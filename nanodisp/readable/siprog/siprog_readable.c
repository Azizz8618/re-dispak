// siprog_readable.c - editable C source for СИПРОГ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/siprog.lst
// SHA256 LST : a35beb45577c311974e9aed2ed477bfe79b1f2257ae603ab01b8a1cdae4ba3cb
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/siprog.be
// SHA256 BE  : cb3f6066a387d61e0b0ff2b1a2788836cff49ffa63df4b6a97a0d775e26b454a
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/siprog.be.tab
// SHA256 TAB : 9cce391ca88b638d12b2de5e66697e8eeb46295d11d01164e2567aeebe19a3f3
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/siprog.from_nano.bin
// SHA256 REF : ce87fc86c9f6d3d5c6cc3d66da01f60e0685aaefc3d7e5cf79967ea7f794632a
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/siprog.etalon.bin
// SHA256 ETALON:
// 325a03d6b3ff7544ba41bbdebfe7a503b71a083f9163fda6719aef090aa4cc72
// ЗОНА зонгп 430454 (0454, cache G0454-L2, offset 0o1).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real siprog.be lines are tagged
// COMMENT-SOURCE siprog.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=02034 (1052 words, 6312 bytes), base 000001(8), src 'siprog'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: siprog.lst / siprog.be; owner/address from siprog.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchB-port/siprog.readable.c.bin";
static const char *TEXT_00 = "9 _ _ / 0^ !";
// N_GEN 0033 siprog.lst:23 OBJECT 0220000003100133 [PROVED]
static const char *TEXT_01 = "0^ _ _ _ _ _";
// N_GEN 0038 siprog.lst:32 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_02 = "F _ _ _ _ _";
// N_GEN 0039 siprog.lst:33 OBJECT 2000000000000000 [PROVED]
static const char *TEXT_03 = "А _ _ _ _ _";
// N_GEN 0040 siprog.lst:34 OBJECT 1000000000000000 [PROVED]
static const char *TEXT_04 = "⏨ _ _ _ _ _";
// N_GEN 0041 siprog.lst:35 OBJECT 0400000000000000 [PROVED]
static const char *TEXT_05 = "8 _ _ _ _ _";
// N_GEN 0042 siprog.lst:36 OBJECT 0200000000000000 [PROVED]
static const char *TEXT_06 = "4 _ _ _ _ _";
// N_GEN 0043 siprog.lst:37 OBJECT 0100000000000000 [PROVED]
static const char *TEXT_07 = "2 _ _ _ _ _";
// N_GEN 0044 siprog.lst:38 OBJECT 0040000000000000 [PROVED]
static const char *TEXT_08 = "1 _ _ _ _ _";
// N_GEN 0045 siprog.lst:39 OBJECT 0020000000000000 [PROVED]
static const char *TEXT_09 = "_ 0^ _ _ _ _";
// N_GEN 0046 siprog.lst:40 OBJECT 0010000000000000 [PROVED]
static const char *TEXT_10 = "_ F _ _ _ _";
// N_GEN 0047 siprog.lst:41 OBJECT 0004000000000000 [PROVED]
static const char *TEXT_11 = "_ А _ _ _ _";
// N_GEN 0048 siprog.lst:42 OBJECT 0002000000000000 [PROVED]
static const char *TEXT_12 = "_ ⏨ _ _ _ _";
// N_GEN 0049 siprog.lst:43 OBJECT 0001000000000000 [PROVED]
static const char *TEXT_13 = "_ 8 _ _ _ _";
// N_GEN 0050 siprog.lst:44 OBJECT 0000400000000000 [PROVED]
static const char *TEXT_14 = "_ 4 _ _ _ _";
// N_GEN 0051 siprog.lst:45 OBJECT 0000200000000000 [PROVED]
static const char *TEXT_15 = "_ 2 _ _ _ _";
// N_GEN 0052 siprog.lst:46 OBJECT 0000100000000000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: siprog.lst КОМАНДА/N ГЕН; siprog.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1052 // ДЛИНА ПРОГ=02034
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const long long W_0000 = 2130422038740;
// N_GEN 0030 siprog.lst:19 OBJECT 0037000703100324 [PROVED]
static const long long W_0001 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0002 = 9895605469275;
// N_GEN 0033 siprog.lst:23 OBJECT 0220000003100133 [PROVED]
static const long long W_0003 = 9895605469291;
// N_GEN 0034 siprog.lst:25 OBJECT 0220000003100153 [PROVED]
static const long long W_0004 = 9895605469311;
// N_GEN 0035 siprog.lst:27 OBJECT 0220000003100177 [PROVED]
static const long long W_0005 = 9895605469307;
// N_GEN 0036 siprog.lst:29 OBJECT 0220000003100173 [PROVED]
static const long long W_0006 = 9895605469309;
// N_GEN 0037 siprog.lst:31 OBJECT 0220000003100175 [PROVED]
static const long long W_0007 = 140737488355328;
// N_GEN 0038 siprog.lst:32 OBJECT 4000000000000000 [PROVED]
static const long long W_0008 = 70368744177664;
// N_GEN 0039 siprog.lst:33 OBJECT 2000000000000000 [PROVED]
static const long long W_0009 = 35184372088832;
// N_GEN 0040 siprog.lst:34 OBJECT 1000000000000000 [PROVED]
static const long long W_0010 = 17592186044416;
// N_GEN 0041 siprog.lst:35 OBJECT 0400000000000000 [PROVED]
static const long long W_0011 = 8796093022208;
// N_GEN 0042 siprog.lst:36 OBJECT 0200000000000000 [PROVED]
static const long long W_0012 = 4398046511104;
// N_GEN 0043 siprog.lst:37 OBJECT 0100000000000000 [PROVED]
static const long long W_0013 = 2199023255552;
// N_GEN 0044 siprog.lst:38 OBJECT 0040000000000000 [PROVED]
static const long long W_0014 = 1099511627776;
// N_GEN 0045 siprog.lst:39 OBJECT 0020000000000000 [PROVED]
static const long long W_0015 = 549755813888;
// N_GEN 0046 siprog.lst:40 OBJECT 0010000000000000 [PROVED]
static const long long W_0016 = 274877906944;
// N_GEN 0047 siprog.lst:41 OBJECT 0004000000000000 [PROVED]
static const long long W_0017 = 137438953472;
// N_GEN 0048 siprog.lst:42 OBJECT 0002000000000000 [PROVED]
static const long long W_0018 = 68719476736;
// N_GEN 0049 siprog.lst:43 OBJECT 0001000000000000 [PROVED]
static const long long W_0019 = 34359738368;
// N_GEN 0050 siprog.lst:44 OBJECT 0000400000000000 [PROVED]
static const long long W_0020 = 17179869184;
// N_GEN 0051 siprog.lst:45 OBJECT 0000200000000000 [PROVED]
static const long long W_0021 = 8589934592;
// N_GEN 0052 siprog.lst:46 OBJECT 0000100000000000 [PROVED]
static const long long W_0022 = 4294967296;
// N_GEN 0053 siprog.lst:47 OBJECT 0000040000000000 [PROVED]
static const long long W_0023 = 2147483648;
// N_GEN 0054 siprog.lst:48 OBJECT 0000020000000000 [PROVED]
static const long long W_0024 = 1073741824;
// N_GEN 0055 siprog.lst:49 OBJECT 0000010000000000 [PROVED]
static const long long W_0025 = 536870912;
// N_GEN 0056 siprog.lst:50 OBJECT 0000004000000000 [PROVED]
static const long long W_0026 = 268435456;
// N_GEN 0057 siprog.lst:51 OBJECT 0000002000000000 [PROVED]
static const long long W_0027 = 134217728;
// N_GEN 0058 siprog.lst:52 OBJECT 0000001000000000 [PROVED]
static const long long W_0028 = 67108864;
// N_GEN 0059 siprog.lst:53 OBJECT 0000000400000000 [PROVED]
static const long long W_0029 = 33554432;
// N_GEN 0060 siprog.lst:54 OBJECT 0000000200000000 [PROVED]
static const long long W_0030 = 16777216;
// N_GEN 0061 siprog.lst:55 OBJECT 0000000100000000 [PROVED]
static const long long W_0031 = 8388608;
// N_GEN 0062 siprog.lst:56 OBJECT 0000000040000000 [PROVED]
static const long long W_0032 = 4194304;
// N_GEN 0063 siprog.lst:57 OBJECT 0000000020000000 [PROVED]
static const long long W_0033 = 2097152;
// N_GEN 0064 siprog.lst:58 OBJECT 0000000010000000 [PROVED]
static const long long W_0034 = 1048576;
// N_GEN 0065 siprog.lst:59 OBJECT 0000000004000000 [PROVED]
static const long long W_0035 = 524288;
// N_GEN 0066 siprog.lst:60 OBJECT 0000000002000000 [PROVED]
static const long long W_0036 = 262144;
// N_GEN 0067 siprog.lst:61 OBJECT 0000000001000000 [PROVED]
static const long long W_0037 = 131072;
// N_GEN 0068 siprog.lst:62 OBJECT 0000000000400000 [PROVED]
static const long long W_0038 = 65536;
// N_GEN 0069 siprog.lst:63 OBJECT 0000000000200000 [PROVED]
static const long long W_0039 = 32768;
// N_GEN 0070 siprog.lst:64 OBJECT 0000000000100000 [PROVED]
static const long long W_0040 = 16384;
// N_GEN 0071 siprog.lst:65 OBJECT 0000000000040000 [PROVED]
static const long long W_0041 = 8192;
// N_GEN 0072 siprog.lst:66 OBJECT 0000000000020000 [PROVED]
static const long long W_0042 = 4096;
// N_GEN 0073 siprog.lst:67 OBJECT 0000000000010000 [PROVED]
static const long long W_0043 = 2048;
// N_GEN 0074 siprog.lst:68 OBJECT 0000000000004000 [PROVED]
static const long long W_0044 = 1024;
// N_GEN 0075 siprog.lst:69 OBJECT 0000000000002000 [PROVED]
static const long long W_0045 = 512;
// N_GEN 0076 siprog.lst:70 OBJECT 0000000000001000 [PROVED]
static const long long W_0046 = 256;
// N_GEN 0077 siprog.lst:71 OBJECT 0000000000000400 [PROVED]
static const long long W_0047 = 128;
// N_GEN 0078 siprog.lst:72 OBJECT 0000000000000200 [PROVED]
static const long long W_0048 = 64;
// N_GEN 0079 siprog.lst:73 OBJECT 0000000000000100 [PROVED]
static const long long W_0049 = 32;
// N_GEN 0080 siprog.lst:74 OBJECT 0000000000000040 [PROVED]
static const long long W_0050 = 16;
// N_GEN 0081 siprog.lst:75 OBJECT 0000000000000020 [PROVED]
static const long long W_0051 = 8;
// N_GEN 0082 siprog.lst:76 OBJECT 0000000000000010 [PROVED]
static const long long W_0052 = 4;
// N_GEN 0083 siprog.lst:77 OBJECT 0000000000000004 [PROVED]
static const long long W_0053 = 2;
// N_GEN 0084 siprog.lst:78 OBJECT 0000000000000002 [PROVED]
static const long long W_0054 = 1;
// N_GEN 0085 siprog.lst:81 OBJECT 0000000000000001 [PROVED]
static const long long W_0055 = 281474976710655;
// N_GEN 0087 siprog.lst:83 OBJECT 7777777777777777 [PROVED]
static const long long W_0056 = 281406257233920;
// N_GEN 0088 siprog.lst:84 OBJECT 7777000000000000 [PROVED]
static const long long W_0057 = 68702699520;
// N_GEN 0089 siprog.lst:85 OBJECT 0000777700000000 [PROVED]
static const long long W_0058 = 16773120;
// N_GEN 0090 siprog.lst:86 OBJECT 0000000077770000 [PROVED]
static const long long W_0059 = 4095;
// N_GEN 0091 siprog.lst:87 OBJECT 0000000000007777 [PROVED]
static const long long W_0060 = 281474959933440;
// N_GEN 0092 siprog.lst:88 OBJECT 7777777700000000 [PROVED]
static const long long W_0061 = 16777215;
// N_GEN 0093 siprog.lst:89 OBJECT 0000000077777777 [PROVED]
static const long long W_0062 = 281470681743360;
// N_GEN 0094 siprog.lst:90 OBJECT 7777740000000000 [PROVED]
static const long long W_0063 = 4294901760;
// N_GEN 0095 siprog.lst:91 OBJECT 0000037777600000 [PROVED]
static const long long W_0064 = 65535;
// N_GEN 0096 siprog.lst:92 OBJECT 0000000000177777 [PROVED]
static const long long W_0065 = 280375465082880;
// N_GEN 0097 siprog.lst:93 OBJECT 7760000000000000 [PROVED]
static const long long W_0066 = 1095216660480;
// N_GEN 0098 siprog.lst:94 OBJECT 0017740000000000 [PROVED]
static const long long W_0067 = 4278190080;
// N_GEN 0099 siprog.lst:95 OBJECT 0000037700000000 [PROVED]
static const long long W_0068 = 16711680;
// N_GEN 0100 siprog.lst:96 OBJECT 0000000077600000 [PROVED]
static const long long W_0069 = 65280;
// N_GEN 0101 siprog.lst:97 OBJECT 0000000000177400 [PROVED]
static const long long W_0070 = 255;
// N_GEN 0102 siprog.lst:98 OBJECT 0000000000000377 [PROVED]
static const long long W_0071 = 277076930199552;
// N_GEN 0103 siprog.lst:99 OBJECT 7700000000000000 [PROVED]
static const long long W_0072 = 4329327034368;
// N_GEN 0104 siprog.lst:100 OBJECT 0077000000000000 [PROVED]
static const long long W_0073 = 67645734912;
// N_GEN 0105 siprog.lst:101 OBJECT 0000770000000000 [PROVED]
static const long long W_0074 = 1056964608;
// N_GEN 0106 siprog.lst:102 OBJECT 0000007700000000 [PROVED]
static const long long W_0075 = 16515072;
// N_GEN 0107 siprog.lst:103 OBJECT 0000000077000000 [PROVED]
static const long long W_0076 = 258048;
// N_GEN 0108 siprog.lst:104 OBJECT 0000000000770000 [PROVED]
static const long long W_0077 = 4032;
// N_GEN 0109 siprog.lst:105 OBJECT 0000000000007700 [PROVED]
static const long long W_0078 = 63;
// N_GEN 0110 siprog.lst:106 OBJECT 0000000000000077 [PROVED]
static const long long W_0079 = 16557351571215;
// N_GEN 0111 siprog.lst:107 OBJECT 0360741703607417 [PROVED]
static const long long W_0080 = 7726764066567;
// N_GEN 0112 siprog.lst:108 OBJECT 0160340701603407 [PROVED]
static const long long W_0081 = 252645135;
// N_GEN 0113 siprog.lst:109 OBJECT 0000001703607417 [PROVED]
static const long long W_0082 = 16557098926080;
// N_GEN 0114 siprog.lst:110 OBJECT 0360740000000000 [PROVED]
static const long long W_0083 = 32767;
// N_GEN 0115 siprog.lst:111 OBJECT 0000000000077777 [PROVED]
static const long long W_0084 = 7;
// N_GEN 0116 siprog.lst:112 OBJECT 0000000000000007 [PROVED]
static const long long W_0085 = 3;
// N_GEN 0117 siprog.lst:113 OBJECT 0000000000000003 [PROVED]
static const long long W_0086 = 1023;
// N_GEN 0118 siprog.lst:114 OBJECT 0000000000001777 [PROVED]
static const long long W_0087 = 31744;
// N_GEN 0119 siprog.lst:115 OBJECT 0000000000076000 [PROVED]
static const long long W_0088 = 31;
// N_GEN 0120 siprog.lst:116 OBJECT 0000000000000037 [PROVED]
static const long long W_0089 = 65528;
// N_GEN 0121 siprog.lst:117 OBJECT 0000000000177770 [PROVED]
static const long long W_0090 = 619431645186;
// N_GEN 0122 siprog.lst:118 OBJECT 0011007100150002 [PROVED]
static const long long W_0091 = 263882791288834;
// N_GEN 0124 siprog.lst:120 OBJECT 7400000002300002 [PROVED]
static const long long W_0092 = 5016488284217;
// N_GEN 0126 siprog.lst:122 OBJECT 0110777600110071 [PROVED]
static const long long W_0093 = 264776159592448;
// N_GEN 0128 siprog.lst:124 OBJECT 7415000074000000 [PROVED]
static const long long W_0094 = 229316893904953;
// N_GEN 0130 siprog.lst:126 OBJECT 6411000000110071 [PROVED]
static const long long W_0095 = 263882806702078;
// N_GEN 0132 siprog.lst:128 OBJECT 7400000075127776 [PROVED]
static const long long W_0096 = 268349523238927;
// N_GEN 0134 siprog.lst:130 OBJECT 7500777600420017 [PROVED]
static const long long W_0097 = 269242893074434;
// N_GEN 0136 siprog.lst:132 OBJECT 7515777700000002 [PROVED]
static const long long W_0098 = 2336712871936;
// N_GEN 0138 siprog.lst:134 OBJECT 0042001674150000 [PROVED]
static const long long W_0099 = 2405399912497;
// N_GEN 0140 siprog.lst:136 OBJECT 0043001500360061 [PROVED]
static const long long W_0100 = 264776144453632;
// N_GEN 0142 siprog.lst:138 OBJECT 7415000002200000 [PROVED]
static const long long W_0101 = 206192021561;
// N_GEN 0143 siprog.lst:140 OBJECT 0003000200110071 [PROVED]
static const long long W_0102 = 240793063337984;
// N_GEN 0145 siprog.lst:142 OBJECT 6660000100230000 [PROVED]
static const long long W_0103 = 2199272849415;
// N_GEN 0147 siprog.lst:146 OBJECT 0040001670100007 [PROVED]
static const long long W_0104 = 687228321794;
// N_GEN 0149 siprog.lst:148 OBJECT 0012000200000002 [PROVED]
static const long long W_0105 = 248627067617382;
// N_GEN 0151 siprog.lst:150 OBJECT 7042000003000146 [PROVED]
static const long long W_0106 = 2405416579074;
// N_GEN 0153 siprog.lst:152 OBJECT 0043001600030002 [PROVED]
static const long long W_0107 = 2199255289855;
// N_GEN 0155 siprog.lst:154 OBJECT 0040001565107777 [PROVED]
static const long long W_0108 = 263882790703161;
// N_GEN 0157 siprog.lst:156 OBJECT 7400000000110071 [PROVED]
static const long long W_0109 = 12096557363200;
// N_GEN 0159 siprog.lst:158 OBJECT 0260016300230000 [PROVED]
static const long long W_0110 = 2199271800832;
// N_GEN 0161 siprog.lst:160 OBJECT 0040001664100000 [PROVED]
static const long long W_0111 = 248489642196993;
// N_GEN 0163 siprog.lst:162 OBJECT 7040000066500001 [PROVED]
static const long long W_0112 = 246840493645824;
// N_GEN 0165 siprog.lst:164 OBJECT 7010000774120000 [PROVED]
static const long long W_0113 = 13195968839680;
// N_GEN 0167 siprog.lst:166 OBJECT 0300015502200000 [PROVED]
static const long long W_0114 = 274877888724992;
// N_GEN 0168 siprog.lst:168 OBJECT 7637777672400000 [PROVED]
static const long long W_0115 = 274877904453632;
// N_GEN 0170 siprog.lst:170 OBJECT 7637777766400000 [PROVED]
static const long long W_0116 = 268899262758914;
// N_GEN 0172 siprog.lst:172 OBJECT 7510777502300002 [PROVED]
static const long long W_0117 = 274877922938879;
// N_GEN 0174 siprog.lst:174 OBJECT 7640000075007777 [PROVED]
static const long long W_0118 = 268899279036468;
// N_GEN 0176 siprog.lst:176 OBJECT 7510777600360064 [PROVED]
static const long long W_0119 = 2062859370498;
// N_GEN 0178 siprog.lst:178 OBJECT 0036011400000002 [PROVED]
static const long long W_0120 = 264432562929663;
// N_GEN 0180 siprog.lst:180 OBJECT 7410000076577777 [PROVED]
static const long long W_0121 = 241892558700544;
// N_GEN 0182 siprog.lst:182 OBJECT 6700000002200000 [PROVED]
static const long long W_0122 = 9895605239808;
// N_GEN 0183 siprog.lst:184 OBJECT 0220000002200000 [PROVED]
static const long long W_0123 = 2336712589501;
// N_GEN 0185 siprog.lst:187 OBJECT 0042001673100275 [PROVED]
static const long long W_0124 = 9895605239808;
// N_GEN 0187 siprog.lst:189 OBJECT 0220000002200000 [PROVED]
static const long long W_0125 = 2336712589501;
// N_GEN 0189 siprog.lst:192 OBJECT 0042001673100275 [PROVED]
static const long long W_0126 = 9895605239808;
// N_GEN 0191 siprog.lst:194 OBJECT 0220000002200000 [PROVED]
static const long long W_0127 = 2336712589501;
// N_GEN 0193 siprog.lst:197 OBJECT 0042001673100275 [PROVED]
static const long long W_0128 = 2336478986445;
// N_GEN 0195 siprog.lst:199 OBJECT 0042000100000315 [PROVED]
static const long long W_0129 = 248764522774734;
// N_GEN 0197 siprog.lst:201 OBJECT 7044000100640316 [PROVED]
static const long long W_0130 = 10448801497088;
// N_GEN 0199 siprog.lst:203 OBJECT 0230031506400000 [PROVED]
static const long long W_0131 = 257287985963022;
// N_GEN 0201 siprog.lst:205 OBJECT 7240020700420016 [PROVED]
static const long long W_0132 = 9895604813891;
// N_GEN 0203 siprog.lst:208 OBJECT 0220000000500103 [PROVED]
static const long long W_0133 = 257783115079680;
// N_GEN 0204 siprog.lst:211 OBJECT 7247171700160000 [PROVED]
static const long long W_0134 = 9895604863158;
// N_GEN 0206 siprog.lst:214 OBJECT 0220000000640266 [PROVED]
static const long long W_0135 = 10445397819392;
// N_GEN 0207 siprog.lst:215 OBJECT 0230000216400000 [PROVED]
static const long long W_0136 = 274328139202560;
// N_GEN 0209 siprog.lst:217 OBJECT 7627777722400000 [PROVED]
static const long long W_0137 = 68172442632190;
// N_GEN 0211 siprog.lst:219 OBJECT 1740024216377776 [PROVED]
static const long long W_0138 = 98956050268157;
// N_GEN 0213 siprog.lst:221 OBJECT 2640000016277775 [PROVED]
static const long long W_0139 = 116548235988991;
// N_GEN 0215 siprog.lst:223 OBJECT 3240000015107777 [PROVED]
static const long long W_0140 = 619431592141;
// N_GEN 0217 siprog.lst:225 OBJECT 0011007100000315 [PROVED]
static const long long W_0141 = 57793066569726;
// N_GEN 0219 siprog.lst:227 OBJECT 1510777715007776 [PROVED]
static const long long W_0142 = 2062913114111;
// N_GEN 0221 siprog.lst:229 OBJECT 0036011715007777 [PROVED]
static const long long W_0143 = 222101349400576;
// N_GEN 0223 siprog.lst:231 OBJECT 6240000002200000 [PROVED]
static const long long W_0144 = 553195864216;
// N_GEN 0224 siprog.lst:233 OBJECT 0010031502600230 [PROVED]
static const long long W_0145 = 1305670189070;
// N_GEN 0226 siprog.lst:235 OBJECT 0023000000400016 [PROVED]
static const long long W_0146 = 2061953470672;
// N_GEN 0228 siprog.lst:237 OBJECT 0036002600210320 [PROVED]
static const long long W_0147 = 896872218791;
// N_GEN 0230 siprog.lst:239 OBJECT 0015032160000247 [PROVED]
static const long long W_0148 = 222651121434829;
// N_GEN 0232 siprog.lst:241 OBJECT 6250000100100315 [PROVED]
static const long long W_0149 = 246977916829901;
// N_GEN 0234 siprog.lst:243 OBJECT 7012000700000315 [PROVED]
static const long long W_0150 = 13196572819456;
// N_GEN 0236 siprog.lst:245 OBJECT 0300022102200000 [PROVED]
static const long long W_0151 = 550875693223;
// N_GEN 0237 siprog.lst:247 OBJECT 0010010260000247 [PROVED]
static const long long W_0152 = 28590053998798;
// N_GEN 0239 siprog.lst:249 OBJECT 0640024400640316 [PROVED]
static const long long W_0153 = 63221897232384;
// N_GEN 0241 siprog.lst:251 OBJECT 1627777656400000 [PROVED]
static const long long W_0154 = 63221915090944;
// N_GEN 0243 siprog.lst:253 OBJECT 1627777762500000 [PROVED]
static const long long W_0155 = 9895604863156;
// N_GEN 0245 siprog.lst:256 OBJECT 0220000000640264 [PROVED]
static const long long W_0156 = 2336663535821;
// N_GEN 0246 siprog.lst:257 OBJECT 0042001400000315 [PROVED]
static const long long W_0157 = 2336529359053;
// N_GEN 0248 siprog.lst:259 OBJECT 0042000400120315 [PROVED]
static const long long W_0158 = 12097312473270;
// N_GEN 0250 siprog.lst:261 OBJECT 0260024000640266 [PROVED]
static const long long W_0159 = 90434888155140;
// N_GEN 0252 siprog.lst:263 OBJECT 2444000330440004 [PROVED]
static const long long W_0160 = 13196455378944;
// N_GEN 0254 siprog.lst:265 OBJECT 0300021202200000 [PROVED]
static const long long W_0161 = 28590389543118;
// N_GEN 0255 siprog.lst:267 OBJECT 0640027000640316 [PROVED]
static const long long W_0162 = 9895604895744;
// N_GEN 0257 siprog.lst:270 OBJECT 0220000000740000 [PROVED]
static const long long W_0163 = 17094222483215;
// N_GEN 0258 siprog.lst:271 OBJECT 0370601703607417 [PROVED]
static const long long W_0164 = 16557772574479;
// N_GEN 0259 siprog.lst:272 OBJECT 0360745011607417 [PROVED]
static const long long W_0165 = 16639595521039;
// N_GEN siprog.lst:0 OBJECT 0362106513422017 [PROVED]
static const long long W_0166 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0167 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0169 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0170 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0171 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0173 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 193514059071488;
// N_GEN 0261 siprog.lst:277 OBJECT 5400000060000000 [PROVED]
static const long long W_0180 = 35459343343630;
// N_GEN 0262 siprog.lst:278 OBJECT 1004000544060016 [PROVED]
static const long long W_0181 = 211106253504512;
// N_GEN 0263 siprog.lst:279 OBJECT 6000000120000000 [PROVED]
static const long long W_0182 = 35871844802564;
// N_GEN 0264 siprog.lst:280 OBJECT 1012002044220004 [PROVED]
static const long long W_0183 = 46377814275599;
// N_GEN 0265 siprog.lst:281 OBJECT 1242705511233017 [PROVED]
static const long long W_0184 = 44174614081580;
// N_GEN siprog.lst:0 OBJECT 1202646413430054 [PROVED]
static const long long W_0185 = 35416974036770;
// N_GEN siprog.lst:0 OBJECT 1003305012007442 [PROVED]
static const long long W_0186 = 16703969110565;
// N_GEN siprog.lst:0 OBJECT 0363046211225045 [PROVED]
static const long long W_0187 = 280375465082880;
// N_GEN 0266 siprog.lst:285 OBJECT 7760000000000000 [PROVED]
static const long long W_0188 = 2062104465618;
// N_GEN 0267 siprog.lst:286 OBJECT 0036003700210322 [PROVED]
static const long long W_0189 = 894544380108;
// N_GEN 0269 siprog.lst:288 OBJECT 0015010700000314 [PROVED]
static const long long W_0190 = 2336697212959;
// N_GEN 0271 siprog.lst:290 OBJECT 0042001600360037 [PROVED]
static const long long W_0191 = 1171754373331;
// N_GEN 0273 siprog.lst:292 OBJECT 0021032200150323 [PROVED]
static const long long W_0192 = 3421110467;
// N_GEN 0275 siprog.lst:294 OBJECT 0000031372400303 [PROVED]
static const long long W_0193 = 13196304384000;
// N_GEN 0277 siprog.lst:296 OBJECT 0300020102200000 [PROVED]
static const long long W_0194 = 50818726308384;
// N_GEN 0278 siprog.lst:298 OBJECT 1343405010225040 [PROVED]
static const long long W_0195 = 34150110080545;
// N_GEN siprog.lst:0 OBJECT 0760746113427041 [PROVED]
static const long long W_0196 = 62844802764592;
// N_GEN siprog.lst:0 OBJECT 1622406211207460 [PROVED]
static const long long W_0197 = 35352683225390;
// N_GEN siprog.lst:0 OBJECT 1002346010020456 [PROVED]
static const long long W_0198 = 55212478439468;
// N_GEN siprog.lst:0 OBJECT 1443345012420054 [PROVED]
static const long long W_0199 = 15458008373519;
// N_GEN siprog.lst:0 OBJECT 0340743106214417 [PROVED]
static const long long W_0200 = 50818726308384;
// N_GEN 0279 siprog.lst:304 OBJECT 1343405010225040 [PROVED]
static const long long W_0201 = 16600469671695;
// N_GEN siprog.lst:0 OBJECT 0361443106207417 [PROVED]
static const long long W_0202 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 17592187092992;
// N_GEN 0283 siprog.lst:309 OBJECT 0400000004000000 [PROVED]
static const long long W_0206 = 8388608;
// N_GEN 0284 siprog.lst:310 OBJECT 0000000040000000 [PROVED]
static const long long W_0207 = 117899264;
// N_GEN 0285 siprog.lst:311 OBJECT 0000000701600000 [PROVED]
static const long long W_0208 = 16557098929935;
// N_GEN 0286 siprog.lst:312 OBJECT 0360740000007417 [PROVED]
static const long long W_0209 = 7726764066560;
// N_GEN 0287 siprog.lst:313 OBJECT 0160340701603400 [PROVED]
static const long long W_0210 = 15;
// N_GEN 0288 siprog.lst:314 OBJECT 0000000000000017 [PROVED]
static const long long W_0211 = 8104476680;
// N_GEN 0289 siprog.lst:315 OBJECT 0000074304100010 [PROVED]
static const long long W_0212 = 8152285454;
// N_GEN 0291 siprog.lst:317 OBJECT 0000074572400416 [PROVED]
static const long long W_0213 = 2336697253955;
// N_GEN 0293 siprog.lst:319 OBJECT 0042001600500103 [PROVED]
static const long long W_0214 = 275324598878480;
// N_GEN 0295 siprog.lst:321 OBJECT 7646400072400420 [PROVED]
static const long long W_0215 = 549755957262;
// N_GEN 0297 siprog.lst:323 OBJECT 0010000000430016 [PROVED]
static const long long W_0216 = 894024429583;
// N_GEN 0299 siprog.lst:325 OBJECT 0015005000430017 [PROVED]
static const long long W_0217 = 41549856;
// N_GEN 0301 siprog.lst:327 OBJECT 0000000236400040 [PROVED]
static const long long W_0218 = 240242800604159;
// N_GEN 0303 siprog.lst:329 OBJECT 6647774262431777 [PROVED]
static const long long W_0219 = 9895617437696;
// N_GEN 0305 siprog.lst:332 OBJECT 0220000060620000 [PROVED]
static const long long W_0220 = 222659709206748;
// N_GEN 0306 siprog.lst:333 OBJECT 6250100067700334 [PROVED]
static const long long W_0221 = 4947802620928;
// N_GEN 0308 siprog.lst:335 OBJECT 0110000001102000 [PROVED]
static const long long W_0222 = 4982162361344;
// N_GEN 0310 siprog.lst:337 OBJECT 0110400001106000 [PROVED]
static const long long W_0223 = 566935921037;
// N_GEN 0312 siprog.lst:341 OBJECT 0010200000720615 [PROVED]
static const long long W_0224 = 557873496064;
// N_GEN 0314 siprog.lst:343 OBJECT 0010074366400000 [PROVED]
static const long long W_0225 = 762624081920;
// N_GEN 0316 siprog.lst:345 OBJECT 0013061774000000 [PROVED]
static const long long W_0226 = 9895620874239;
// N_GEN 0318 siprog.lst:348 OBJECT 0220000075707777 [PROVED]
static const long long W_0227 = 264432561127650;
// N_GEN 0319 siprog.lst:349 OBJECT 7410000067700342 [PROVED]
static const long long W_0228 = 549769052593;
// N_GEN 0321 siprog.lst:351 OBJECT 0010000062400661 [PROVED]
static const long long W_0229 = 239698331860995;
// N_GEN 0323 siprog.lst:353 OBJECT 6640043573100003 [PROVED]
static const long long W_0230 = 205058579501056;
// N_GEN 0325 siprog.lst:355 OBJECT 5647775362410000 [PROVED]
static const long long W_0231 = 2336663699584;
// N_GEN 0327 siprog.lst:357 OBJECT 0042001400500200 [PROVED]
static const long long W_0232 = 688621551851;
// N_GEN 0329 siprog.lst:359 OBJECT 0012012502600353 [PROVED]
static const long long W_0233 = 211655989133548;
// N_GEN 0331 siprog.lst:361 OBJECT 6010000003000354 [PROVED]
static const long long W_0234 = 550695338409;
// N_GEN 0333 siprog.lst:363 OBJECT 0010007000000651 [PROVED]
static const long long W_0235 = 222668297044200;
// N_GEN 0335 siprog.lst:365 OBJECT 6250200057700350 [PROVED]
static const long long W_0236 = 134140956067327;
// N_GEN 0337 siprog.lst:367 OBJECT 3640004002242777 [PROVED]
static const long long W_0237 = 9895604854784;
// N_GEN 0339 siprog.lst:370 OBJECT 0220000000620000 [PROVED]
static const long long W_0238 = 9895604854873;
// N_GEN 0340 siprog.lst:372 OBJECT 0220000000620131 [PROVED]
static const long long W_0239 = 1100887482464;
// N_GEN 0341 siprog.lst:373 OBJECT 0020012200360140 [PROVED]
static const long long W_0240 = 900030529934;
// N_GEN 0343 siprog.lst:375 OBJECT 0015061600000616 [PROVED]
static const long long W_0241 = 9895604813913;
// N_GEN 0345 siprog.lst:378 OBJECT 0220000000500131 [PROVED]
static const long long W_0242 = 12098789244928;
// N_GEN 0346 siprog.lst:379 OBJECT 0260037002200000 [PROVED]
static const long long W_0243 = 9895605239808;
// N_GEN 0348 siprog.lst:382 OBJECT 0220000002200000 [PROVED]
static const long long W_0244 = 2336712589501;
// N_GEN 0350 siprog.lst:385 OBJECT 0042001673100275 [PROVED]
static const long long W_0245 = 549769052593;
// N_GEN 0352 siprog.lst:387 OBJECT 0010000062400661 [PROVED]
static const long long W_0246 = 239698331860995;
// N_GEN 0354 siprog.lst:389 OBJECT 6640043573100003 [PROVED]
static const long long W_0247 = 549769052600;
// N_GEN 0356 siprog.lst:391 OBJECT 0010000062400670 [PROVED]
static const long long W_0248 = 239698331860995;
// N_GEN 0358 siprog.lst:393 OBJECT 6640043573100003 [PROVED]
static const long long W_0249 = 549769052605;
// N_GEN 0360 siprog.lst:395 OBJECT 0010000062400675 [PROVED]
static const long long W_0250 = 239698164088835;
// N_GEN 0362 siprog.lst:397 OBJECT 6640042373100003 [PROVED]
static const long long W_0251 = 12098769420287;
// N_GEN 0364 siprog.lst:399 OBJECT 0260036666477777 [PROVED]
static const long long W_0252 = 557235347725;
// N_GEN 0366 siprog.lst:401 OBJECT 0010067564120415 [PROVED]
static const long long W_0253 = 619499421954;
// N_GEN 0368 siprog.lst:403 OBJECT 0011007502600402 [PROVED]
static const long long W_0254 = 245745093476352;
// N_GEN 0370 siprog.lst:407 OBJECT 6770037500100000 [PROVED]
static const long long W_0255 = 222109516824861;
// N_GEN 0372 siprog.lst:409 OBJECT 6240074666400435 [PROVED]
static const long long W_0256 = 257289882435587;
// N_GEN 0374 siprog.lst:411 OBJECT 7240037003000003 [PROVED]
static const long long W_0257 = 229252687585359;
// N_GEN 0376 siprog.lst:413 OBJECT 6410041500360117 [PROVED]
static const long long W_0258 = 619969184009;
// N_GEN 0378 siprog.lst:415 OBJECT 0011013102600411 [PROVED]
static const long long W_0259 = 764017693104;
// N_GEN 0380 siprog.lst:417 OBJECT 0013074300150660 [PROVED]
static const long long W_0260 = 263882806890495;
// N_GEN 0382 siprog.lst:419 OBJECT 7400000075707777 [PROVED]
static const long long W_0261 = 264432546525583;
// N_GEN 0384 siprog.lst:421 OBJECT 7410000000130617 [PROVED]
static const long long W_0262 = 263882806890495;
// N_GEN 0386 siprog.lst:423 OBJECT 7400000075707777 [PROVED]
static const long long W_0263 = 275977402384384;
// N_GEN 0388 siprog.lst:425 OBJECT 7657777702200000 [PROVED]
static const long long W_0264 = 229252687499348;
// N_GEN 0389 siprog.lst:427 OBJECT 6410041500110124 [PROVED]
static const long long W_0265 = 2199241392128;
// N_GEN 0391 siprog.lst:429 OBJECT 0040001500100000 [PROVED]
static const long long W_0266 = 257289882435587;
// N_GEN 0393 siprog.lst:431 OBJECT 7240037003000003 [PROVED]
static const long long W_0267 = 46377811837200;
// N_GEN 0395 siprog.lst:433 OBJECT 1242705500000420 [PROVED]
static const long long W_0268 = 38642575929344;
// N_GEN 0397 siprog.lst:435 OBJECT 1062245500570000 [TESTED] N2 R: NO OWNER for
// ГЕН
static const long long W_0269 = 567153787081;
// N_GEN 0399 siprog.lst:437 OBJECT 0010201500000311 [PROVED]
static const long long W_0270 = 2336712589501;
// N_GEN 0401 siprog.lst:439 OBJECT 0042001673100275 [PROVED]
static const long long W_0271 = 0;
// N_GEN 0403 siprog.lst:441 OBJECT 0000000000000000 [PROVED]
static const long long W_0272 = 28595305267406;
// N_GEN 0405 siprog.lst:443 OBJECT 0640073500640316 [PROVED]
static const long long W_0273 = 9895604895744;
// N_GEN 0407 siprog.lst:446 OBJECT 0220000000740000 [PROVED]
static const long long W_0274 = 140737488355328;
// N_GEN 0408 siprog.lst:447 OBJECT 4000000000000000 [PROVED]
static const long long W_0275 = 257285720932352;
// N_GEN 0409 siprog.lst:448 OBJECT 7240000000100000 [PROVED]
static const long long W_0276 = 215572981776866;
// N_GEN 0411 siprog.lst:450 OBJECT 6100777700100742 [PROVED]
static const long long W_0277 = 211106233122816;
// N_GEN 0413 siprog.lst:452 OBJECT 6000000002200000 [PROVED]
static const long long W_0278 = 213580164759659;
// N_GEN 0414 siprog.lst:454 OBJECT 6044000166400153 [PROVED]
static const long long W_0279 = 13208669192192;
// N_GEN 0416 siprog.lst:456 OBJECT 0300154202200000 [TESTED] N2 L: NO OWNER for
// INРUТ
static const long long W_0280 = 140806207832064;
// N_GEN 0417 siprog.lst:458 OBJECT 4001000000000000 [PROVED]
static const long long W_0281 = 221551625109504;
// N_GEN 0418 siprog.lst:459 OBJECT 6230000172400000 [PROVED]
static const long long W_0282 = 221551606235136;
// N_GEN 0420 siprog.lst:461 OBJECT 6230000062400000 [PROVED]
static const long long W_0283 = 13198820966400;
// N_GEN 0422 siprog.lst:463 OBJECT 0300042702200000 [PROVED]
static const long long W_0284 = 140737488355328;
// N_GEN 0423 siprog.lst:465 OBJECT 4000000000000000 [PROVED]
static const long long W_0285 = 257285733629953;
// N_GEN 0424 siprog.lst:466 OBJECT 7240000060440001 [PROVED]
static const long long W_0286 = 239695330804579;
// N_GEN 0426 siprog.lst:468 OBJECT 6640015303001543 [TESTED] N2 R: NO OWNER for
// ОUТРUТ
static const long long W_0287 = 481036337152;
// N_GEN 0428 siprog.lst:472 OBJECT 0007000000000000 [PROVED]
static const long long W_0288 = 187466347249664;
// N_GEN 0429 siprog.lst:473 OBJECT 5247775102200000 [PROVED]
static const long long W_0289 = 176478713741606;
// N_GEN 0430 siprog.lst:475 OBJECT 5010064702600446 [PROVED]
static const long long W_0290 = 192969156657152;
// N_GEN 0432 siprog.lst:477 OBJECT 5370044202200000 [PROVED]
static const long long W_0291 = 9895605239808;
// N_GEN 0434 siprog.lst:480 OBJECT 0220000002200000 [PROVED]
static const long long W_0292 = 2336712589501;
// N_GEN 0436 siprog.lst:483 OBJECT 0042001673100275 [PROVED]
static const long long W_0293 = 557892841472;
// N_GEN 0438 siprog.lst:485 OBJECT 0010074500230000 [PROVED]
static const long long W_0294 = 2199207825716;
// N_GEN 0440 siprog.lst:487 OBJECT 0040001300050464 [PROVED]
static const long long W_0295 = 12649400696832;
// N_GEN 0442 siprog.lst:489 OBJECT 0270045302200000 [PROVED]
static const long long W_0296 = 9895605239808;
// N_GEN 0444 siprog.lst:492 OBJECT 0220000002200000 [PROVED]
static const long long W_0297 = 2336712589501;
// N_GEN 0446 siprog.lst:495 OBJECT 0042001673100275 [PROVED]
static const long long W_0298 = 187467118551050;
// N_GEN 0448 siprog.lst:497 OBJECT 5250002700420012 [PROVED]
static const long long W_0299 = 2062490402826;
// N_GEN 0450 siprog.lst:499 OBJECT 0036006600400012 [PROVED]
static const long long W_0300 = 206713253330944;
// N_GEN 0452 siprog.lst:501 OBJECT 5700045602200000 [PROVED]
static const long long W_0301 = 9895604895744;
// N_GEN 0453 siprog.lst:504 OBJECT 0220000000740000 [PROVED]
static const long long W_0302 = 9895605469493;
// N_GEN 0454 siprog.lst:506 OBJECT 0220000003100465 [PROVED]
static const long long W_0303 = 9895605469515;
// N_GEN 0455 siprog.lst:508 OBJECT 0220000003100513 [PROVED]
static const long long W_0304 = 9895605469532;
// N_GEN 0456 siprog.lst:510 OBJECT 0220000003100534 [PROVED]
static const long long W_0305 = 9895605469541;
// N_GEN 0457 siprog.lst:512 OBJECT 0220000003100545 [PROVED]
static const long long W_0306 = 9895605469540;
// N_GEN 0458 siprog.lst:514 OBJECT 0220000003100544 [PROVED]
static const long long W_0307 = 6;
// N_GEN 0459 siprog.lst:515 OBJECT 0000000000000006 [PROVED]
static const long long W_0308 = 2336630104108;
// N_GEN 0460 siprog.lst:516 OBJECT 0042001200360054 [PROVED]
static const long long W_0309 = 899611304020;
// N_GEN 0462 siprog.lst:518 OBJECT 0015056500620124 [PROVED]
static const long long W_0310 = 176473897996352;
// N_GEN 0464 siprog.lst:520 OBJECT 5010021000110100 [PROVED]
static const long long W_0311 = 12100836065280;
// N_GEN 0466 siprog.lst:522 OBJECT 0260056202200000 [PROVED]
static const long long W_0312 = 2336630104138;
// N_GEN 0467 siprog.lst:524 OBJECT 0042001200360112 [PROVED]
static const long long W_0313 = 2199241392184;
// N_GEN 0469 siprog.lst:526 OBJECT 0040001500100070 [PROVED]
static const long long W_0314 = 228705139982472;
// N_GEN 0471 siprog.lst:528 OBJECT 6400062050100210 [PROVED]
static const long long W_0315 = 2063194968439;
// N_GEN 0473 siprog.lst:530 OBJECT 0036014000150567 [PROVED]
static const long long W_0316 = 266356893167633;
// N_GEN 0475 siprog.lst:532 OBJECT 7444001400030021 [PROVED]
static const long long W_0317 = 239705697058819;
// N_GEN 0477 siprog.lst:536 OBJECT 6640132473100003 [PROVED]
static const long long W_0318 = 275977402548594;
// N_GEN 0479 siprog.lst:538 OBJECT 7657777702700562 [PROVED]
static const long long W_0319 = 176473898082384;
// N_GEN 0481 siprog.lst:540 OBJECT 5010021000360120 [PROVED]
static const long long W_0320 = 619566530886;
// N_GEN 0483 siprog.lst:542 OBJECT 0011010102600506 [PROVED]
static const long long W_0321 = 899677306892;
// N_GEN 0485 siprog.lst:544 OBJECT 0015057074440014 [PROVED]
static const long long W_0322 = 206457930452;
// N_GEN 0487 siprog.lst:546 OBJECT 0003002166401324 [PROVED]
static const long long W_0323 = 9895620149251;
// N_GEN 0489 siprog.lst:549 OBJECT 0220000073100003 [PROVED]
static const long long W_0324 = 275977402548594;
// N_GEN 0490 siprog.lst:550 OBJECT 7657777702700562 [PROVED]
static const long long W_0325 = 2336630104108;
// N_GEN 0492 siprog.lst:552 OBJECT 0042001200360054 [PROVED]
static const long long W_0326 = 899643604992;
// N_GEN 0494 siprog.lst:554 OBJECT 0015056674000000 [PROVED]
static const long long W_0327 = 9895620874239;
// N_GEN 0496 siprog.lst:557 OBJECT 0220000075707777 [PROVED]
static const long long W_0328 = 187466783006730;
// N_GEN 0497 siprog.lst:558 OBJECT 5250000300420012 [PROVED]
static const long long W_0329 = 8120959083;
// N_GEN 0499 siprog.lst:560 OBJECT 0000074403000153 [PROVED]
static const long long W_0330 = 550054265209;
// N_GEN 0501 siprog.lst:562 OBJECT 0010002162400571 [PROVED]
static const long long W_0331 = 239698331860995;
// N_GEN 0503 siprog.lst:564 OBJECT 6640043573100003 [PROVED]
static const long long W_0332 = 550054265277;
// N_GEN 0505 siprog.lst:566 OBJECT 0010002162400675 [PROVED]
static const long long W_0333 = 239698164088835;
// N_GEN 0507 siprog.lst:568 OBJECT 6640042373100003 [PROVED]
static const long long W_0334 = 550054264832;
// N_GEN 0509 siprog.lst:570 OBJECT 0010002162400000 [PROVED]
static const long long W_0335 = 239707173453827;
// N_GEN 0511 siprog.lst:572 OBJECT 6640145473100003 [PROVED]
static const long long W_0336 = 12100181286944;
// N_GEN 0513 siprog.lst:574 OBJECT 0260051300360040 [PROVED]
static const long long W_0337 = 175924142735360;
// N_GEN 0515 siprog.lst:576 OBJECT 5000021002200000 [PROVED]
static const long long W_0338 = 550054265215;
// N_GEN 0516 siprog.lst:578 OBJECT 0010002162400577 [PROVED]
static const long long W_0339 = 239698331860995;
// N_GEN 0518 siprog.lst:580 OBJECT 6640043573100003 [PROVED]
static const long long W_0340 = 550054265277;
// N_GEN 0520 siprog.lst:582 OBJECT 0010002162400675 [PROVED]
static const long long W_0341 = 239698164088835;
// N_GEN 0522 siprog.lst:584 OBJECT 6640042373100003 [PROVED]
static const long long W_0342 = 550054264832;
// N_GEN 0524 siprog.lst:586 OBJECT 0010002162400000 [PROVED]
static const long long W_0343 = 239707173453827;
// N_GEN 0526 siprog.lst:588 OBJECT 6640145473100003 [PROVED]
static const long long W_0344 = 12100315504688;
// N_GEN 0528 siprog.lst:590 OBJECT 0260052300360060 [PROVED]
static const long long W_0345 = 176817505829000;
// N_GEN 0530 siprog.lst:592 OBJECT 5015021050000210 [PROVED]
static const long long W_0346 = 13199391391744;
// N_GEN 0532 siprog.lst:594 OBJECT 0300047102200000 [PROVED]
static const long long W_0347 = 550054265209;
// N_GEN 0533 siprog.lst:596 OBJECT 0010002162400571 [PROVED]
static const long long W_0348 = 239698331860995;
// N_GEN 0535 siprog.lst:598 OBJECT 6640043573100003 [PROVED]
static const long long W_0349 = 550054265277;
// N_GEN 0537 siprog.lst:602 OBJECT 0010002162400675 [PROVED]
static const long long W_0350 = 239698164088835;
// N_GEN 0539 siprog.lst:604 OBJECT 6640042373100003 [PROVED]
static const long long W_0351 = 550054264832;
// N_GEN 0541 siprog.lst:606 OBJECT 0010002162400000 [PROVED]
static const long long W_0352 = 239707173453827;
// N_GEN 0543 siprog.lst:608 OBJECT 6640145473100003 [PROVED]
static const long long W_0353 = 12100466499616;
// N_GEN 0545 siprog.lst:610 OBJECT 0260053400360040 [PROVED]
static const long long W_0354 = 175924142932281;
// N_GEN 0547 siprog.lst:612 OBJECT 5000021003000471 [PROVED]
static const long long W_0355 = 13199978594304;
// N_GEN 0549 siprog.lst:614 OBJECT 0300053402200000 [PROVED]
static const long long W_0356 = 549769052548;
// N_GEN 0550 siprog.lst:616 OBJECT 0010000062400604 [PROVED]
static const long long W_0357 = 239698331860995;
// N_GEN 0552 siprog.lst:618 OBJECT 6640043573100003 [PROVED]
static const long long W_0358 = 550054265326;
// N_GEN 0554 siprog.lst:620 OBJECT 0010002162400756 [PROVED]
static const long long W_0359 = 239698264752131;
// N_GEN 0556 siprog.lst:622 OBJECT 6640043173100003 [PROVED]
static const long long W_0360 = 12100617404861;
// N_GEN 0558 siprog.lst:624 OBJECT 0260054500100675 [PROVED]
static const long long W_0361 = 8237830144;
// N_GEN 0560 siprog.lst:626 OBJECT 0000075300650000 [PROVED]
static const long long W_0362 = 2063345946703;
// N_GEN 0562 siprog.lst:628 OBJECT 0036015100110117 [PROVED]
static const long long W_0363 = 688034382191;
// N_GEN 0564 siprog.lst:630 OBJECT 0012006202700557 [PROVED]
static const long long W_0364 = 567170564297;
// N_GEN 0566 siprog.lst:632 OBJECT 0010201600000311 [PROVED]
static const long long W_0365 = 2336712589501;
// N_GEN 0568 siprog.lst:634 OBJECT 0042001673100275 [PROVED]
static const long long W_0366 = 558010245120;
// N_GEN 0570 siprog.lst:636 OBJECT 0010075400120000 [PROVED]
static const long long W_0367 = 558027190762;
// N_GEN 0572 siprog.lst:638 OBJECT 0010075500630752 [PROVED]
static const long long W_0368 = 13195935285248;
// N_GEN 0574 siprog.lst:640 OBJECT 0300015302200000 [PROVED]
static const long long W_0369 = 549769052553;
// N_GEN 0575 siprog.lst:642 OBJECT 0010000062400611 [PROVED]
static const long long W_0370 = 239698331860995;
// N_GEN 0577 siprog.lst:644 OBJECT 6640043573100003 [PROVED]
static const long long W_0371 = 9895604895744;
// N_GEN 0579 siprog.lst:647 OBJECT 0220000000740000 [PROVED]
static const long long W_0372 = 549755953641;
// N_GEN 0580 siprog.lst:648 OBJECT 0010000000420751 [PROVED]
static const long long W_0373 = 549755944967;
// N_GEN 0581 siprog.lst:649 OBJECT 0010000000400007 [PROVED]
static const long long W_0374 = 145066815389696;
// N_GEN 0582 siprog.lst:650 OBJECT 4077000000000000 [PROVED]
static const long long W_0375 = 149464861900800;
// N_GEN 0583 siprog.lst:651 OBJECT 4177000000000000 [PROVED]
static const long long W_0376 = 49676332380175;
// N_GEN 0584 siprog.lst:652 OBJECT 1322705411230017 [PROVED]
static const long long W_0377 = 50788744178724;
// N_GEN siprog.lst:0 OBJECT 1343045503426044 [PROVED]
static const long long W_0378 = 16703382233138;
// N_GEN siprog.lst:0 OBJECT 0363041712420062 [PROVED]
static const long long W_0379 = 35369829736492;
// N_GEN siprog.lst:0 OBJECT 1002545610620054 [PROVED]
static const long long W_0380 = 44045429650728;
// N_GEN siprog.lst:0 OBJECT 1200744014032450 [PROVED]
static const long long W_0381 = 37522428067840;
// N_GEN 0585 siprog.lst:657 OBJECT 1042013677600000 [PROVED]
static const long long W_0382 = 49676332380175;
// N_GEN 0586 siprog.lst:658 OBJECT 1322705411230017 [PROVED]
static const long long W_0383 = 48533385318180;
// N_GEN siprog.lst:0 OBJECT 1302201714207444 [PROVED]
static const long long W_0384 = 56217552432168;
// N_GEN siprog.lst:0 OBJECT 1462045317426050 [PROVED]
static const long long W_0385 = 16673603199019;
// N_GEN siprog.lst:0 OBJECT 0362504014420053 [PROVED]
static const long long W_0386 = 50728632737535;
// N_GEN 0587 siprog.lst:662 OBJECT 1342145610457377 [PROVED]
static const long long W_0387 = 46365198978848;
// N_GEN 0588 siprog.lst:663 OBJECT 1242547515607440 [PROVED]
static const long long W_0388 = 39772071209009;
// N_GEN siprog.lst:0 OBJECT 1102605013224061 [PROVED]
static const long long W_0389 = 55182279978544;
// N_GEN siprog.lst:0 OBJECT 1443004014427060 [PROVED]
static const long long W_0390 = 35249336628520;
// N_GEN siprog.lst:0 OBJECT 1000744014032450 [PROVED]
static const long long W_0391 = 37522428067840;
// N_GEN 0589 siprog.lst:669 OBJECT 1042013677600000 [PROVED]
static const long long W_0392 = 49637509902381;
// N_GEN 0590 siprog.lst:670 OBJECT 1322244211230055 [PROVED]
static const long long W_0393 = 50642615804960;
// N_GEN siprog.lst:0 OBJECT 1340744710022040 [PROVED]
static const long long W_0394 = 49543188320032;
// N_GEN siprog.lst:0 OBJECT 1320745411007440 [PROVED]
static const long long W_0395 = 53004864725247;
// N_GEN 0591 siprog.lst:673 OBJECT 1403245010420377 [PROVED]
static const long long W_0396 = 35354082013184;
// N_GEN 0592 siprog.lst:674 OBJECT 1002360337770000 [PROVED]
static const long long W_0397 = 153862908477440;
// N_GEN 0593 siprog.lst:675 OBJECT 4277000000200000 [PROVED]
static const long long W_0398 = 1073741825;
// N_GEN 0594 siprog.lst:676 OBJECT 0000010000000001 [PROVED]
static const long long W_0399 = 0;
// N_GEN 0595 siprog.lst:677 OBJECT 0000000000000000 [PROVED]
static const long long W_0400 = 281474976710655;
// N_GEN 0596 siprog.lst:678 OBJECT 7777777777777777 [PROVED]
static const long long W_0401 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0402 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0403 = 0;
// N_GEN 0597 siprog.lst:679 OBJECT 0000000000000000 [PROVED]
static const long long W_0404 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0405 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0406 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0407 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0408 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0409 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0410 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0411 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0412 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0413 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0414 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0415 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0416 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0417 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0418 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0419 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0420 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0421 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0422 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0423 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0424 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0425 = 281474976710655;
// N_GEN 0598 siprog.lst:680 OBJECT 7777777777777777 [PROVED]
static const long long W_0426 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0427 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0428 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0429 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0430 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0431 = 30064771072;
// N_GEN 0599 siprog.lst:681 OBJECT 0000340000000000 [PROVED]
static const long long W_0432 = 54035791095857;
// N_GEN 0600 siprog.lst:682 OBJECT 1422246010424061 [PROVED]
static const long long W_0433 = 16630922160162;
// N_GEN siprog.lst:0 OBJECT 0362006015224042 [PROVED]
static const long long W_0434 = 35317769970992;
// N_GEN siprog.lst:0 OBJECT 1001741710422460 [PROVED]
static const long long W_0435 = 54048909623300;
// N_GEN siprog.lst:0 OBJECT 1422407603600004 [PROVED]
static const long long W_0436 = 15393163783730;
// N_GEN siprog.lst:0 OBJECT 0340000003627062 [PROVED]
static const long long W_0437 = 16492725665794;
// N_GEN siprog.lst:0 OBJECT 0360000303400002 [PROVED]
static const long long W_0438 = 15427624173312;
// N_GEN 0601 siprog.lst:688 OBJECT 0340400603577400 [PROVED]
static const long long W_0439 = 44170484854576;
// N_GEN 0602 siprog.lst:689 OBJECT 1202607603627460 [PROVED]
static const long long W_0440 = 50728666147884;
// N_GEN siprog.lst:0 OBJECT 1342146010026054 [PROVED]
static const long long W_0441 = 64179679526912;
// N_GEN 0603 siprog.lst:691 OBJECT 1645737700000000 [PROVED]
static const long long W_0442 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0443 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0444 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0445 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0446 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0447 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0448 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0449 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0450 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0451 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0452 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0453 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0454 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0455 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0456 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0457 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0458 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0459 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0460 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0461 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0462 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0463 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0464 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0465 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0466 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0467 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0468 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0469 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0470 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0471 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0472 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0473 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0474 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0475 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0476 = 154533343464203;
// N_GEN 0606 siprog.lst:694 OBJECT 4310603102605413 [PROVED]
static const long long W_0477 = 12142126968365;
// N_GEN 0607 siprog.lst:695 OBJECT 0260541712427055 [PROVED]
static const long long W_0478 = 40914113273889;
// N_GEN siprog.lst:0 OBJECT 1123301714020041 [PROVED]
static const long long W_0479 = 50793257306891;
// N_GEN siprog.lst:0 OBJECT 1343107203605413 [PROVED]
static const long long W_0480 = 12142058798848;
// N_GEN 0608 siprog.lst:698 OBJECT 0260541306377400 [PROVED]
static const long long W_0481 = 33427713687552;
// N_GEN 0609 siprog.lst:699 OBJECT 0746337700000000 [PROVED]
static const long long W_0482 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0483 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0484 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0485 = 49637776896544;
// N_GEN 0613 siprog.lst:703 OBJECT 1322246203631040 [PROVED]
static const long long W_0486 = 46377745723184;
// N_GEN siprog.lst:0 OBJECT 1242705103627460 [PROVED]
static const long long W_0487 = 50728666147884;
// N_GEN siprog.lst:0 OBJECT 1342146010026054 [PROVED]
static const long long W_0488 = 64166794625024;
// N_GEN 0614 siprog.lst:706 OBJECT 1645577700000000 [PROVED]
static const long long W_0489 = 61572651155456;
// N_GEN 0615 siprog.lst:707 OBJECT 1600000000000000 [PROVED]
static const long long W_0490 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0491 = 262709962604544;
// N_GEN 0617 siprog.lst:709 OBJECT 7356735600000000 [PROVED]
static const long long W_0492 = 46365198983216;
// N_GEN 0618 siprog.lst:710 OBJECT 1242547515620060 [PROVED]
static const long long W_0493 = 445;
// N_GEN 0619 siprog.lst:711 OBJECT 0000000000000675 [PROVED]
static const long long W_0494 = 2;
// N_GEN 0621 siprog.lst:713 OBJECT 0000000000000002 [PROVED]
static const long long W_0495 = 0;
// N_GEN 0622 siprog.lst:714 OBJECT 0000000000000000 [PROVED]
static const long long W_0496 = 549768409088;
// N_GEN 0623 siprog.lst:715 OBJECT 0010000060030000 [PROVED]
static const long long W_0497 = 2062136901632;
// N_GEN 0625 siprog.lst:717 OBJECT 0036004074000000 [PROVED]
static const long long W_0498 = 257835426971648;
// N_GEN 0627 siprog.lst:719 OBJECT 7247777502200000 [PROVED]
static const long long W_0499 = 264432546603068;
// N_GEN 0628 siprog.lst:721 OBJECT 7410000000360074 [PROVED]
static const long long W_0500 = 263882790768640;
// N_GEN 0630 siprog.lst:723 OBJECT 7400000000310000 [PROVED]
static const long long W_0501 = 268555664814586;
// N_GEN 0632 siprog.lst:725 OBJECT 7503777500170772 [PROVED]
static const long long W_0502 = 1719076433920;
// N_GEN 0634 siprog.lst:727 OBJECT 0031010074130000 [PROVED]
static const long long W_0503 = 268349538796020;
// N_GEN 0636 siprog.lst:731 OBJECT 7500777673700764 [PROVED]
static const long long W_0504 = 275977385803883;
// N_GEN 0638 siprog.lst:733 OBJECT 7657777603000153 [PROVED]
static const long long W_0505 = 140737488355338;
// N_GEN 0640 siprog.lst:735 OBJECT 4000000000000012 [PROVED]
static const long long W_0506 = 0;
// N_GEN 0641 siprog.lst:736 OBJECT 0000000000000000 [PROVED]
static const long long W_0507 = 211655989068293;
// N_GEN 0642 siprog.lst:737 OBJECT 6010000002601005 [PROVED]
static const long long W_0508 = 1169589010432;
// N_GEN 0644 siprog.lst:739 OBJECT 0021012074000000 [PROVED]
static const long long W_0509 = 764621656584;
// N_GEN 0646 siprog.lst:741 OBJECT 0013100700111010 [PROVED]
static const long long W_0510 = 263882790789185;
// N_GEN 0648 siprog.lst:743 OBJECT 7400000000360101 [PROVED]
static const long long W_0511 = 264776159592448;
// N_GEN 0650 siprog.lst:745 OBJECT 7415000074000000 [PROVED]
static const long long W_0512 = 2062707380224;
// N_GEN 0652 siprog.lst:747 OBJECT 0036010274150000 [PROVED]
static const long long W_0513 = 2062741159934;
// N_GEN 0654 siprog.lst:749 OBJECT 0036010475037776 [PROVED]
static const long long W_0514 = 695901396991;
// N_GEN 0656 siprog.lst:751 OBJECT 0012100675117777 [PROVED]
static const long long W_0515 = 13195935285248;
// N_GEN 0658 siprog.lst:753 OBJECT 0300015302200000 [PROVED]
static const long long W_0516 = 550679347307;
// N_GEN 0659 siprog.lst:755 OBJECT 0010006703000153 [PROVED]
static const long long W_0517 = 15453528133134;
// N_GEN 0661 siprog.lst:757 OBJECT 0340701603407016 [PROVED]
static const long long W_0518 = 130251165693558;
// N_GEN 0662 siprog.lst:758 OBJECT 3547316635473166 [PROVED]
static const long long W_0519 = 141289400074368;
// N_GEN 0663 siprog.lst:759 OBJECT 4010020040100200 [PROVED]
static const long long W_0520 = 0;
// N_GEN 0664 siprog.lst:760 OBJECT 0000000000000000 [PROVED]
static const long long W_0521 = 211656005193808;
// N_GEN 0665 siprog.lst:761 OBJECT 6010000100210120 [PROVED]
static const long long W_0522 = 263882790711815;
// N_GEN 0667 siprog.lst:763 OBJECT 7400000000131007 [PROVED]
static const long long W_0523 = 627199484424;
// N_GEN 0669 siprog.lst:765 OBJECT 0011101000121010 [PROVED]
static const long long W_0524 = 263882790789185;
// N_GEN 0671 siprog.lst:767 OBJECT 7400000000360101 [PROVED]
static const long long W_0525 = 264776159592448;
// N_GEN 0673 siprog.lst:769 OBJECT 7415000074000000 [PROVED]
static const long long W_0526 = 2062707380224;
// N_GEN 0675 siprog.lst:771 OBJECT 0036010274150000 [PROVED]
static const long long W_0527 = 2062737747968;
// N_GEN 0677 siprog.lst:773 OBJECT 0036010460030000 [PROVED]
static const long long W_0528 = 1169589317630;
// N_GEN 0679 siprog.lst:775 OBJECT 0021012075127776 [PROVED]
static const long long W_0529 = 264501266743403;
// N_GEN 0681 siprog.lst:777 OBJECT 7411000003000153 [PROVED]
static const long long W_0530 = 0;
// N_GEN 0683 siprog.lst:779 OBJECT 0000000000000000 [PROVED]
static const long long W_0531 = 557221797992;
// N_GEN 0684 siprog.lst:780 OBJECT 0010067500360150 [PROVED]
static const long long W_0532 = 688398680078;
// N_GEN 0686 siprog.lst:782 OBJECT 0012010760440016 [PROVED]
static const long long W_0533 = 12096423109647;
// N_GEN 0688 siprog.lst:784 OBJECT 0260015300122017 [PROVED]
static const long long W_0534 = 257285738397803;
// N_GEN 0690 siprog.lst:786 OBJECT 7240000102600153 [PROVED]
static const long long W_0535 = 704658407424;
// N_GEN 0692 siprog.lst:788 OBJECT 0012202072400000 [PROVED]
static const long long W_0536 = 13195935285248;
// N_GEN 0694 siprog.lst:790 OBJECT 0300015302200000 [PROVED]
static const long long W_0537 = 0;
// N_GEN 0695 siprog.lst:792 OBJECT 0000000000000000 [PROVED]
static const long long W_0538 = 216122737594453;
// N_GEN 0696 siprog.lst:793 OBJECT 6110777700110125 [PROVED]
static const long long W_0539 = 12103838638165;
// N_GEN 0698 siprog.lst:797 OBJECT 0260104500120125 [PROVED]
static const long long W_0540 = 12103855407159;
// N_GEN 0700 siprog.lst:799 OBJECT 0260104600100067 [PROVED]
static const long long W_0541 = 216328908836863;
// N_GEN 0702 siprog.lst:801 OBJECT 6113777761007777 [PROVED]
static const long long W_0542 = 619901485070;
// N_GEN 0704 siprog.lst:803 OBJECT 0011012500400016 [PROVED]
static const long long W_0543 = 216122737680451;
// N_GEN 0706 siprog.lst:805 OBJECT 6110777700360103 [PROVED]
static const long long W_0544 = 2199255580672;
// N_GEN 0708 siprog.lst:807 OBJECT 0040001566200000 [PROVED]
static const long long W_0545 = 211656003092544;
// N_GEN 0710 siprog.lst:809 OBJECT 6010000070200100 [PROVED]
static const long long W_0546 = 2063341981694;
// N_GEN 0712 siprog.lst:811 OBJECT 0036015061007776 [PROVED]
static const long long W_0547 = 2199258923115;
// N_GEN 0714 siprog.lst:813 OBJECT 0040001603000153 [PROVED]
static const long long W_0548 = 550662570526;
// N_GEN 0716 siprog.lst:815 OBJECT 0010006603001036 [PROVED]
static const long long W_0549 = 551199441438;
// N_GEN 0718 siprog.lst:817 OBJECT 0010012603001036 [PROVED]
static const long long W_0550 = 0;
// N_GEN 0720 siprog.lst:819 OBJECT 0000000000000000 [PROVED]
static const long long W_0551 = 216122737594453;
// N_GEN 0721 siprog.lst:820 OBJECT 6110777700110125 [PROVED]
static const long long W_0552 = 12104073519189;
// N_GEN 0723 siprog.lst:822 OBJECT 0260106300120125 [PROVED]
static const long long W_0553 = 12104090288183;
// N_GEN 0725 siprog.lst:824 OBJECT 0260106400100067 [PROVED]
static const long long W_0554 = 216328908836863;
// N_GEN 0727 siprog.lst:826 OBJECT 6113777761007777 [PROVED]
static const long long W_0555 = 619901485070;
// N_GEN 0729 siprog.lst:828 OBJECT 0011012500400016 [PROVED]
static const long long W_0556 = 216122737680451;
// N_GEN 0731 siprog.lst:830 OBJECT 6110777700360103 [PROVED]
static const long long W_0557 = 2199254093837;
// N_GEN 0733 siprog.lst:832 OBJECT 0040001560450015 [PROVED]
static const long long W_0558 = 216122735530048;
// N_GEN 0735 siprog.lst:834 OBJECT 6110777670210100 [PROVED]
static const long long W_0559 = 229385628061760;
// N_GEN 0737 siprog.lst:836 OBJECT 6412000070110100 [PROVED]
static const long long W_0560 = 229385626976256;
// N_GEN 0739 siprog.lst:838 OBJECT 6412000064000000 [PROVED]
static const long long W_0561 = 13195935285248;
// N_GEN 0741 siprog.lst:840 OBJECT 0300015302200000 [PROVED]
static const long long W_0562 = 550662570539;
// N_GEN 0742 siprog.lst:842 OBJECT 0010006603001053 [PROVED]
static const long long W_0563 = 551199441451;
// N_GEN 0744 siprog.lst:844 OBJECT 0010012603001053 [PROVED]
static const long long W_0564 = 140737488355328;
// N_GEN 0746 siprog.lst:846 OBJECT 4000000000000000 [PROVED]
static const long long W_0565 = 28596815790657;
// N_GEN 0747 siprog.lst:847 OBJECT 0640106703001101 [PROVED]
static const long long W_0566 = 8;
// N_GEN 0749 siprog.lst:849 OBJECT 0000000000000010 [PROVED]
static const long long W_0567 = 281474976710653;
// N_GEN 0750 siprog.lst:850 OBJECT 7777777777777775 [PROVED]
static const long long W_0568 = 140737488355328;
// N_GEN 0751 siprog.lst:851 OBJECT 4000000000000000 [PROVED]
static const long long W_0569 = 28596882899521;
// N_GEN 0752 siprog.lst:852 OBJECT 0640107303001101 [PROVED]
static const long long W_0570 = 10;
// N_GEN 0754 siprog.lst:854 OBJECT 0000000000000012 [PROVED]
static const long long W_0571 = 281474976710652;
// N_GEN 0755 siprog.lst:855 OBJECT 7777777777777774 [PROVED]
static const long long W_0572 = 140737488355328;
// N_GEN 0756 siprog.lst:856 OBJECT 4000000000000000 [PROVED]
static const long long W_0573 = 28596950008385;
// N_GEN 0757 siprog.lst:857 OBJECT 0640107703001101 [PROVED]
static const long long W_0574 = 15;
// N_GEN 0759 siprog.lst:861 OBJECT 0000000000000017 [PROVED]
static const long long W_0575 = 281474976710652;
// N_GEN 0760 siprog.lst:862 OBJECT 7777777777777774 [PROVED]
static const long long W_0576 = 549755826176;
// N_GEN 0761 siprog.lst:863 OBJECT 0010000000030000 [PROVED]
static const long long W_0577 = 263882790700049;
// N_GEN 0763 siprog.lst:865 OBJECT 7400000000102021 [PROVED]
static const long long W_0578 = 239702576496643;
// N_GEN 0765 siprog.lst:867 OBJECT 6640103273100003 [PROVED]
static const long long W_0579 = 17935784149577;
// N_GEN 0767 siprog.lst:869 OBJECT 0405000002601111 [PROVED]
static const long long W_0580 = 550694600702;
// N_GEN 0769 siprog.lst:871 OBJECT 0010006775137776 [PROVED]
static const long long W_0581 = 268418244247553;
// N_GEN 0771 siprog.lst:873 OBJECT 7501777606300001 [PROVED]
static const long long W_0582 = 2062670946302;
// N_GEN 0773 siprog.lst:875 OBJECT 0036010061157776 [PROVED]
static const long long W_0583 = 13203837353984;
// N_GEN 0775 siprog.lst:877 OBJECT 0300110202200000 [PROVED]
static const long long W_0584 = 274877888724992;
// N_GEN 0776 siprog.lst:879 OBJECT 7637777672400000 [PROVED]
static const long long W_0585 = 264432547266667;
// N_GEN 0778 siprog.lst:881 OBJECT 7410000003000153 [PROVED]
static const long long W_0586 = 0;
// N_GEN 0780 siprog.lst:883 OBJECT 0000000000000000 [PROVED]
static const long long W_0587 = 216122720821967;
// N_GEN 0781 siprog.lst:884 OBJECT 6110777600121317 [PROVED]
static const long long W_0588 = 12646178914323;
// N_GEN 0783 siprog.lst:886 OBJECT 0270015300100023 [PROVED]
static const long long W_0589 = 239702576333388;
// N_GEN 0785 siprog.lst:888 OBJECT 6640103272401114 [PROVED]
static const long long W_0590 = 13194190454784;
// N_GEN 0787 siprog.lst:890 OBJECT 0300000302200000 [PROVED]
static const long long W_0591 = 0;
// N_GEN 0788 siprog.lst:892 OBJECT 0000000000000000 [PROVED]
static const long long W_0592 = 216122736115713;
// N_GEN 0789 siprog.lst:893 OBJECT 6110777672400001 [PROVED]
static const long long W_0593 = 355677732971;
// N_GEN 0791 siprog.lst:895 OBJECT 0005132002700153 [PROVED]
static const long long W_0594 = 216122720821319;
// N_GEN 0793 siprog.lst:897 OBJECT 6110777600120107 [PROVED]
static const long long W_0595 = 257285721620587;
// N_GEN 0795 siprog.lst:899 OBJECT 7240000002600153 [PROVED]
static const long long W_0596 = 550088868378;
// N_GEN 0797 siprog.lst:901 OBJECT 0010002366401032 [PROVED]
static const long long W_0597 = 257295670575107;
// N_GEN 0799 siprog.lst:903 OBJECT 7240112103000003 [PROVED]
static const long long W_0598 = 0;
// N_GEN 0801 siprog.lst:905 OBJECT 0000000000000000 [PROVED]
static const long long W_0599 = 216122737602622;
// N_GEN 0802 siprog.lst:906 OBJECT 6110777700130076 [PROVED]
static const long long W_0600 = 619528327167;
// N_GEN 0804 siprog.lst:908 OBJECT 0011007661007777 [PROVED]
static const long long W_0601 = 13195935285248;
// N_GEN 0806 siprog.lst:910 OBJECT 0300015302200000 [PROVED]
static const long long W_0602 = 0;
// N_GEN 0807 siprog.lst:912 OBJECT 0000000000000000 [PROVED]
static const long long W_0603 = 550088868409;
// N_GEN 0808 siprog.lst:913 OBJECT 0010002366401071 [PROVED]
static const long long W_0604 = 9895620149251;
// N_GEN 0810 siprog.lst:916 OBJECT 0220000073100003 [PROVED]
static const long long W_0605 = 2405417288299;
// N_GEN 0811 siprog.lst:917 OBJECT 0043001602601153 [PROVED]
static const long long W_0606 = 216122720821969;
// N_GEN 0813 siprog.lst:919 OBJECT 6110777600121321 [PROVED]
static const long long W_0607 = 12654785626131;
// N_GEN 0815 siprog.lst:921 OBJECT 0270115400100023 [PROVED]
static const long long W_0608 = 239703096590339;
// N_GEN 0817 siprog.lst:923 OBJECT 6640107173100003 [PROVED]
static const long long W_0609 = 2405417288299;
// N_GEN 0819 siprog.lst:927 OBJECT 0043001602601153 [PROVED]
static const long long W_0610 = 345040945771;
// N_GEN 0821 siprog.lst:929 OBJECT 0005012602601153 [PROVED]
static const long long W_0611 = 216122720821969;
// N_GEN 0823 siprog.lst:931 OBJECT 6110777600121321 [PROVED]
static const long long W_0612 = 12654768848915;
// N_GEN 0825 siprog.lst:933 OBJECT 0270115300100023 [PROVED]
static const long long W_0613 = 239703096590339;
// N_GEN 0827 siprog.lst:935 OBJECT 6640107173100003 [PROVED]
static const long long W_0614 = 2405417288299;
// N_GEN 0829 siprog.lst:937 OBJECT 0043001602601153 [PROVED]
static const long long W_0615 = 345040945771;
// N_GEN 0831 siprog.lst:939 OBJECT 0005012602601153 [PROVED]
static const long long W_0616 = 216122720821319;
// N_GEN 0833 siprog.lst:941 OBJECT 6110777600120107 [PROVED]
static const long long W_0617 = 12105584017408;
// N_GEN 0835 siprog.lst:943 OBJECT 0260121502200000 [PROVED]
static const long long W_0618 = 549756600427;
// N_GEN 0836 siprog.lst:945 OBJECT 0010000003000153 [PROVED]
static const long long W_0619 = 550088868427;
// N_GEN 0838 siprog.lst:947 OBJECT 0010002366401113 [PROVED]
static const long long W_0620 = 9895620149251;
// N_GEN 0840 siprog.lst:950 OBJECT 0220000073100003 [PROVED]
static const long long W_0621 = 216122720822290;
// N_GEN 0841 siprog.lst:951 OBJECT 6110777600122022 [PROVED]
static const long long W_0622 = 12105146470399;
// N_GEN 0843 siprog.lst:953 OBJECT 0260116275107777 [PROVED]
static const long long W_0623 = 206174425086;
// N_GEN 0845 siprog.lst:955 OBJECT 0003000075007776 [PROVED]
static const long long W_0624 = 13204776878080;
// N_GEN 0847 siprog.lst:957 OBJECT 0300117202200000 [PROVED]
static const long long W_0625 = 550088868432;
// N_GEN 0848 siprog.lst:959 OBJECT 0010002366401120 [PROVED]
static const long long W_0626 = 9895620149251;
// N_GEN 0850 siprog.lst:962 OBJECT 0220000073100003 [PROVED]
static const long long W_0627 = 261694471307283;
// N_GEN 0851 siprog.lst:963 OBJECT 7340117600100023 [PROVED]
static const long long W_0628 = 239703599906819;
// N_GEN 0853 siprog.lst:965 OBJECT 6640112773100003 [PROVED]
static const long long W_0629 = 550088868409;
// N_GEN 0855 siprog.lst:967 OBJECT 0010002366401071 [PROVED]
static const long long W_0630 = 9895620149251;
// N_GEN 0857 siprog.lst:970 OBJECT 0220000073100003 [PROVED]
static const long long W_0631 = 263882790699027;
// N_GEN 0858 siprog.lst:971 OBJECT 7400000000100023 [PROVED]
static const long long W_0632 = 239703398580227;
// N_GEN 0860 siprog.lst:973 OBJECT 6640111373100003 [PROVED]
static const long long W_0633 = 216122720822291;
// N_GEN 0862 siprog.lst:975 OBJECT 6110777600122023 [PROVED]
static const long long W_0634 = 12105381351423;
// N_GEN 0864 siprog.lst:977 OBJECT 0260120075107777 [PROVED]
static const long long W_0635 = 206174425086;
// N_GEN 0866 siprog.lst:979 OBJECT 0003000075007776 [PROVED]
static const long long W_0636 = 13205011759104;
// N_GEN 0868 siprog.lst:981 OBJECT 0300121002200000 [PROVED]
static const long long W_0637 = 549771542528;
// N_GEN 0869 siprog.lst:983 OBJECT 0010000074000000 [PROVED]
static const long long W_0638 = 263882791453325;
// N_GEN 0871 siprog.lst:985 OBJECT 7400000003001215 [PROVED]
static const long long W_0639 = 550088868432;
// N_GEN 0873 siprog.lst:987 OBJECT 0010002366401120 [PROVED]
static const long long W_0640 = 9895620149251;
// N_GEN 0875 siprog.lst:992 OBJECT 0220000073100003 [PROVED]
static const long long W_0641 = 261694706188307;
// N_GEN 0876 siprog.lst:993 OBJECT 7340121400100023 [PROVED]
static const long long W_0642 = 239703599906819;
// N_GEN 0878 siprog.lst:995 OBJECT 6640112773100003 [PROVED]
static const long long W_0643 = 550088868409;
// N_GEN 0880 siprog.lst:997 OBJECT 0010002366401071 [PROVED]
static const long long W_0644 = 9895620149251;
// N_GEN 0882 siprog.lst:1000 OBJECT 0220000073100003 [PROVED]
static const long long W_0645 = 263882790699027;
// N_GEN 0883 siprog.lst:1001 OBJECT 7400000000100023 [PROVED]
static const long long W_0646 = 239703398580227;
// N_GEN 0885 siprog.lst:1003 OBJECT 6640111373100003 [PROVED]
static const long long W_0647 = 216122720822292;
// N_GEN 0887 siprog.lst:1005 OBJECT 6110777600122024 [PROVED]
static const long long W_0648 = 12654768848915;
// N_GEN 0889 siprog.lst:1007 OBJECT 0270115300100023 [PROVED]
static const long long W_0649 = 239703482466307;
// N_GEN 0891 siprog.lst:1009 OBJECT 6640112073100003 [PROVED]
static const long long W_0650 = 262243909108365;
// N_GEN 0893 siprog.lst:1011 OBJECT 7350115303001215 [PROVED]
static const long long W_0651 = 549771542528;
// N_GEN 0895 siprog.lst:1013 OBJECT 0010000074000000 [PROVED]
static const long long W_0652 = 268899262279692;
// N_GEN 0897 siprog.lst:1015 OBJECT 7510777500430014 [PROVED]
static const long long W_0653 = 206174781438;
// N_GEN 0899 siprog.lst:1017 OBJECT 0003000076277776 [PROVED]
static const long long W_0654 = 222101363098096;
// N_GEN 0901 siprog.lst:1019 OBJECT 6240000066400760 [PROVED]
static const long long W_0655 = 9895620149251;
// N_GEN 0903 siprog.lst:1022 OBJECT 0220000073100003 [PROVED]
static const long long W_0656 = 274328164368384;
// N_GEN 0904 siprog.lst:1023 OBJECT 7630000062400000 [PROVED]
static const long long W_0657 = 275977417789437;
// N_GEN 0906 siprog.lst:1025 OBJECT 7657777775007775 [PROVED]
static const long long W_0658 = 268899279056908;
// N_GEN 0908 siprog.lst:1027 OBJECT 7510777600430014 [PROVED]
static const long long W_0659 = 206174781438;
// N_GEN 0910 siprog.lst:1029 OBJECT 0003000076277776 [PROVED]
static const long long W_0660 = 222101363098096;
// N_GEN 0912 siprog.lst:1031 OBJECT 6240000066400760 [PROVED]
static const long long W_0661 = 9895620149251;
// N_GEN 0914 siprog.lst:1034 OBJECT 0220000073100003 [PROVED]
static const long long W_0662 = 274328164368384;
// N_GEN 0915 siprog.lst:1035 OBJECT 7630000062400000 [PROVED]
static const long long W_0663 = 275977417789438;
// N_GEN 0917 siprog.lst:1037 OBJECT 7657777775007776 [PROVED]
static const long long W_0664 = 355644146283;
// N_GEN 0919 siprog.lst:1039 OBJECT 0005131602601153 [PROVED]
static const long long W_0665 = 268899295834124;
// N_GEN 0921 siprog.lst:1041 OBJECT 7510777700430014 [PROVED]
static const long long W_0666 = 206174781438;
// N_GEN 0923 siprog.lst:1043 OBJECT 0003000076277776 [PROVED]
static const long long W_0667 = 222101363098096;
// N_GEN 0925 siprog.lst:1045 OBJECT 6240000066400760 [PROVED]
static const long long W_0668 = 9895620149251;
// N_GEN 0927 siprog.lst:1048 OBJECT 0220000073100003 [PROVED]
static const long long W_0669 = 274328164368384;
// N_GEN 0928 siprog.lst:1049 OBJECT 7630000062400000 [PROVED]
static const long long W_0670 = 275977417789439;
// N_GEN 0930 siprog.lst:1051 OBJECT 7657777775007777 [PROVED]
static const long long W_0671 = 355644146283;
// N_GEN 0932 siprog.lst:1053 OBJECT 0005131602601153 [PROVED]
static const long long W_0672 = 268899262198477;
// N_GEN 0934 siprog.lst:1057 OBJECT 7510777500171315 [PROVED]
static const long long W_0673 = 1719076700158;
// N_GEN 0936 siprog.lst:1059 OBJECT 0031010075137776 [PROVED]
static const long long W_0674 = 1042821517376;
// N_GEN 0938 siprog.lst:1061 OBJECT 0017131500310100 [PROVED]
static const long long W_0675 = 269105454183106;
// N_GEN 0940 siprog.lst:1063 OBJECT 7513777700171302 [PROVED]
static const long long W_0676 = 1719061446763;
// N_GEN 0942 siprog.lst:1065 OBJECT 0031010003000153 [PROVED]
static const long long W_0677 = 0;
// N_GEN 0944 siprog.lst:1067 OBJECT 0000000000000000 [PROVED]
static const long long W_0678 = 211656003682344;
// N_GEN 0945 siprog.lst:1068 OBJECT 6010000072400050 [PROVED]
static const long long W_0679 = 12106086821972;
// N_GEN 0947 siprog.lst:1070 OBJECT 0260125300230124 [PROVED]
static const long long W_0680 = 2062708498493;
// N_GEN 0949 siprog.lst:1072 OBJECT 0036010300360075 [PROVED]
static const long long W_0681 = 2199258726400;
// N_GEN 0951 siprog.lst:1074 OBJECT 0040001602200000 [PROVED]
static const long long W_0682 = 550710140992;
// N_GEN 0952 siprog.lst:1076 OBJECT 0010007070360100 [PROVED]
static const long long W_0683 = 688134329036;
// N_GEN 0954 siprog.lst:1078 OBJECT 0012007000111314 [PROVED]
static const long long W_0684 = 211999586517099;
// N_GEN 0956 siprog.lst:1080 OBJECT 6015000003000153 [PROVED]
static const long long W_0685 = 0;
// N_GEN 0958 siprog.lst:1082 OBJECT 0000000000000000 [PROVED]
static const long long W_0686 = 211655988359168;
// N_GEN 0959 siprog.lst:1083 OBJECT 6010000000030000 [PROVED]
static const long long W_0687 = 240243207372800;
// N_GEN 0961 siprog.lst:1085 OBJECT 6647777302200000 [PROVED]
static const long long W_0688 = 268555695223484;
// N_GEN 0962 siprog.lst:1087 OBJECT 7503777664171274 [PROVED]
static const long long W_0689 = 263882790768704;
// N_GEN 0964 siprog.lst:1089 OBJECT 7400000000310100 [PROVED]
static const long long W_0690 = 229741071441917;
// N_GEN 0966 siprog.lst:1091 OBJECT 6417130275017775 [PROVED]
static const long long W_0691 = 264776143986748;
// N_GEN 0968 siprog.lst:1093 OBJECT 7415000000360074 [PROVED]
static const long long W_0692 = 245752408432684;
// N_GEN 0970 siprog.lst:1095 OBJECT 6770126100360054 [PROVED]
static const long long W_0693 = 13195935285248;
// N_GEN 0972 siprog.lst:1097 OBJECT 0300015302200000 [PROVED]
static const long long W_0694 = 140737488966168;
// N_GEN 0973 siprog.lst:1099 OBJECT 4000000002251030 [PROVED]
static const long long W_0695 = 140737494463726;
// N_GEN 0974 siprog.lst:1100 OBJECT 4000000027232356 [PROVED]
static const long long W_0696 = 140737525005716;
// N_GEN 0975 siprog.lst:1101 OBJECT 4000000213636624 [PROVED]
static const long long W_0697 = 140737854859204;
// N_GEN 0976 siprog.lst:1102 OBJECT 4000002566063704 [PROVED]
static const long long W_0698 = 140739687378584;
// N_GEN 0977 siprog.lst:1103 OBJECT 4000020304467230 [PROVED]
static const long long W_0699 = 140759478587884;
// N_GEN 0978 siprog.lst:1104 OBJECT 4000243656050754 [PROVED]
static const long long W_0700 = 140737490155328;
// N_GEN 0979 siprog.lst:1105 OBJECT 4000000006673500 [PROVED]
static const long long W_0701 = 140737488535328;
// N_GEN 0980 siprog.lst:1106 OBJECT 4000000000537440 [PROVED]
static const long long W_0702 = 140737488385328;
// N_GEN 0981 siprog.lst:1107 OBJECT 4000000000072460 [PROVED]
static const long long W_0703 = 140737488358328;
// N_GEN 0982 siprog.lst:1108 OBJECT 4000000000005670 [PROVED]
static const long long W_0704 = 140737488355828;
// N_GEN 0983 siprog.lst:1109 OBJECT 4000000000000764 [PROVED]
static const long long W_0705 = 140737488355378;
// N_GEN 0984 siprog.lst:1110 OBJECT 4000000000000062 [PROVED]
static const long long W_0706 = 0;
// N_GEN 0985 siprog.lst:1111 OBJECT 0000000000000000 [PROVED]
static const long long W_0707 = 211655988359168;
// N_GEN 0986 siprog.lst:1112 OBJECT 6010000000030000 [PROVED]
static const long long W_0708 = 257285721489408;
// N_GEN 0988 siprog.lst:1114 OBJECT 7240000002200000 [PROVED]
static const long long W_0709 = 268555682251467;
// N_GEN 0989 siprog.lst:1116 OBJECT 7503777602601313 [PROVED]
static const long long W_0710 = 1042938073086;
// N_GEN 0991 siprog.lst:1118 OBJECT 0017132375007776 [PROVED]
static const long long W_0711 = 1719060722386;
// N_GEN 0993 siprog.lst:1122 OBJECT 0031010000171322 [PROVED]
static const long long W_0712 = 248353278066684;
// N_GEN 0995 siprog.lst:1124 OBJECT 7036010072577774 [PROVED]
static const long long W_0713 = 264776144650950;
// N_GEN 0997 siprog.lst:1126 OBJECT 7415000003001306 [PROVED]
static const long long W_0714 = 264432547266667;
// N_GEN 0999 siprog.lst:1128 OBJECT 7410000003000153 [PROVED]
static const long long W_0715 = 109278520370019;
// N_GEN 1001 siprog.lst:1130 OBJECT 3066154330661543 [PROVED]
static const long long W_0716 = 140737488355388;
// N_GEN 1002 siprog.lst:1131 OBJECT 4000000000000074 [PROVED]
static const long long W_0717 = 60;
// N_GEN 1003 siprog.lst:1132 OBJECT 0000000000000074 [PROVED]
static const long long W_0718 = 15;
// N_GEN 1004 siprog.lst:1133 OBJECT 0000000000000017 [PROVED]
static const long long W_0719 = 10;
// N_GEN 1005 siprog.lst:1134 OBJECT 0000000000000012 [PROVED]
static const long long W_0720 = 14;
// N_GEN 1006 siprog.lst:1135 OBJECT 0000000000000016 [PROVED]
static const long long W_0721 = 140737488355338;
// N_GEN 1007 siprog.lst:1136 OBJECT 4000000000000012 [PROVED]
static const long long W_0722 = 140847439518106;
// N_GEN 1008 siprog.lst:1137 OBJECT 4001463146314632 [PROVED]
static const long long W_0723 = 2199023255552;
// N_GEN 1009 siprog.lst:1138 OBJECT 0040000000000000 [PROVED]
static const long long W_0724 = 211655988383816;
// N_GEN 1010 siprog.lst:1139 OBJECT 6010000000110110 [PROVED]
static const long long W_0725 = 2063211823118;
// N_GEN 1012 siprog.lst:1141 OBJECT 0036014100400016 [PROVED]
static const long long W_0726 = 134140970344959;
// N_GEN 1014 siprog.lst:1143 OBJECT 3640004070620777 [PROVED]
static const long long W_0727 = 257834973986816;
// N_GEN 1016 siprog.lst:1145 OBJECT 7247774202200000 [PROVED]
static const long long W_0728 = 246847591538722;
// N_GEN 1017 siprog.lst:1147 OBJECT 7010065700360042 [PROVED]
static const long long W_0729 = 211793427337288;
// N_GEN 1019 siprog.lst:1149 OBJECT 6012000000110110 [PROVED]
static const long long W_0730 = 12656746463663;
// N_GEN 1021 siprog.lst:1151 OBJECT 0270134070100657 [PROVED]
static const long long W_0731 = 619683971807;
// N_GEN 1023 siprog.lst:1153 OBJECT 0011011002601337 [PROVED]
static const long long W_0732 = 567288004809;
// N_GEN 1025 siprog.lst:1155 OBJECT 0010202500000311 [PROVED]
static const long long W_0733 = 2336712589501;
// N_GEN 1027 siprog.lst:1157 OBJECT 0042001673100275 [PROVED]
static const long long W_0734 = 549770494383;
// N_GEN 1029 siprog.lst:1159 OBJECT 0010000070000657 [PROVED]
static const long long W_0735 = 263345278058496;
// N_GEN 1031 siprog.lst:1161 OBJECT 7370133160100000 [PROVED]
static const long long W_0736 = 9895604813913;
// N_GEN 1033 siprog.lst:1164 OBJECT 0220000000500131 [PROVED]
static const long long W_0737 = 12107307319296;
// N_GEN 1034 siprog.lst:1165 OBJECT 0260136360100000 [PROVED]
static const long long W_0738 = 2062121242704;
// N_GEN 1036 siprog.lst:1167 OBJECT 0036004000210120 [PROVED]
static const long long W_0739 = 910902166302;
// N_GEN 1038 siprog.lst:1169 OBJECT 0015202600001436 [PROVED]
static const long long W_0740 = 2336663547904;
// N_GEN 1040 siprog.lst:1171 OBJECT 0042001400030000 [PROVED]
static const long long W_0741 = 222114717761821;
// N_GEN 1042 siprog.lst:1173 OBJECT 6240143466400435 [PROVED]
static const long long W_0742 = 9895620149251;
// N_GEN 1044 siprog.lst:1176 OBJECT 0220000073100003 [PROVED]
static const long long W_0743 = 274328164368384;
// N_GEN 1045 siprog.lst:1177 OBJECT 7630000062400000 [PROVED]
static const long long W_0744 = 2336663547904;
// N_GEN 1047 siprog.lst:1179 OBJECT 0042001400030000 [PROVED]
static const long long W_0745 = 222108828958995;
// N_GEN 1049 siprog.lst:1181 OBJECT 6240067566400423 [PROVED]
static const long long W_0746 = 9895620149251;
// N_GEN 1051 siprog.lst:1186 OBJECT 0220000073100003 [PROVED]
static const long long W_0747 = 274328164368384;
// N_GEN 1052 siprog.lst:1187 OBJECT 7630000062400000 [PROVED]
static const long long W_0748 = 2336663547904;
// N_GEN 1054 siprog.lst:1189 OBJECT 0042001400030000 [PROVED]
static const long long W_0749 = 222101379875347;
// N_GEN 1056 siprog.lst:1191 OBJECT 6240000166401023 [PROVED]
static const long long W_0750 = 9895620149251;
// N_GEN 1058 siprog.lst:1194 OBJECT 0220000073100003 [PROVED]
static const long long W_0751 = 274328164368384;
// N_GEN 1059 siprog.lst:1195 OBJECT 7630000062400000 [PROVED]
static const long long W_0752 = 12646179020814;
// N_GEN 1061 siprog.lst:1197 OBJECT 0270015300420016 [PROVED]
static const long long W_0753 = 12106792173675;
// N_GEN 1063 siprog.lst:1199 OBJECT 0260132503000153 [PROVED]
static const long long W_0754 = 9895604867072;
// N_GEN 1065 siprog.lst:1202 OBJECT 0220000000650000 [PROVED]
static const long long W_0755 = 2063345946703;
// N_GEN 1066 siprog.lst:1203 OBJECT 0036015100110117 [PROVED]
static const long long W_0756 = 688034349163;
// N_GEN 1068 siprog.lst:1205 OBJECT 0012006202600153 [PROVED]
static const long long W_0757 = 211655988469792;
// N_GEN 1070 siprog.lst:1207 OBJECT 6010000000360040 [PROVED]
static const long long W_0758 = 1169606889555;
// N_GEN 1072 siprog.lst:1209 OBJECT 0021012200150123 [PROVED]
static const long long W_0759 = 13505659690;
// N_GEN 1074 siprog.lst:1211 OBJECT 0000144500001452 [PROVED]
static const long long W_0760 = 211655988510807;
// N_GEN 1076 siprog.lst:1213 OBJECT 6010000000500127 [PROVED]
static const long long W_0761 = 263882790703159;
// N_GEN 1078 siprog.lst:1215 OBJECT 7400000000110067 [PROVED]
static const long long W_0762 = 263882791387911;
// N_GEN 1080 siprog.lst:1217 OBJECT 7400000002601407 [PROVED]
static const long long W_0763 = 2336663547904;
// N_GEN 1082 siprog.lst:1219 OBJECT 0042001400030000 [PROVED]
static const long long W_0764 = 222114818425117;
// N_GEN 1084 siprog.lst:1221 OBJECT 6240144266400435 [PROVED]
static const long long W_0765 = 9895620149251;
// N_GEN 1086 siprog.lst:1224 OBJECT 0220000073100003 [PROVED]
static const long long W_0766 = 274328164368384;
// N_GEN 1087 siprog.lst:1225 OBJECT 7630000062400000 [PROVED]
static const long long W_0767 = 2336663547904;
// N_GEN 1089 siprog.lst:1227 OBJECT 0042001400030000 [PROVED]
static const long long W_0768 = 222109651042585;
// N_GEN 1091 siprog.lst:1229 OBJECT 6240075666400431 [PROVED]
static const long long W_0769 = 9895620149251;
// N_GEN 1093 siprog.lst:1232 OBJECT 0220000073100003 [PROVED]
static const long long W_0770 = 274328164368384;
// N_GEN 1094 siprog.lst:1233 OBJECT 7630000062400000 [PROVED]
static const long long W_0771 = 12107445731773;
// N_GEN 1096 siprog.lst:1235 OBJECT 0260137400100675 [PROVED]
static const long long W_0772 = 1100870705252;
// N_GEN 1098 siprog.lst:1237 OBJECT 0020012100360144 [PROVED]
static const long long W_0773 = 268349540466688;
// N_GEN 1100 siprog.lst:1239 OBJECT 7500777702200000 [PROVED]
static const long long W_0774 = 274328165433344;
// N_GEN 1101 siprog.lst:1241 OBJECT 7630000066440000 [PROVED]
static const long long W_0775 = 211655988510801;
// N_GEN 1103 siprog.lst:1243 OBJECT 6010000000500121 [PROVED]
static const long long W_0776 = 211655988383783;
// N_GEN 1105 siprog.lst:1245 OBJECT 6010000000110047 [PROVED]
static const long long W_0777 = 12107714166784;
// N_GEN 1107 siprog.lst:1247 OBJECT 0260141400100000 [PROVED]
static const long long W_0778 = 13195935285248;
// N_GEN 1109 siprog.lst:1251 OBJECT 0300015302200000 [PROVED]
static const long long W_0779 = 264432546517046;
// N_GEN 1110 siprog.lst:1253 OBJECT 7410000000110066 [PROVED]
static const long long W_0780 = 263882791387929;
// N_GEN 1112 siprog.lst:1255 OBJECT 7400000002601431 [PROVED]
static const long long W_0781 = 2336663547904;
// N_GEN 1114 siprog.lst:1257 OBJECT 0042001400030000 [PROVED]
static const long long W_0782 = 222114902311197;
// N_GEN 1116 siprog.lst:1259 OBJECT 6240144766400435 [PROVED]
static const long long W_0783 = 9895620149251;
// N_GEN 1118 siprog.lst:1262 OBJECT 0220000073100003 [PROVED]
static const long long W_0784 = 274328164368384;
// N_GEN 1119 siprog.lst:1263 OBJECT 7630000062400000 [PROVED]
static const long long W_0785 = 2336663547904;
// N_GEN 1121 siprog.lst:1265 OBJECT 0042001400030000 [PROVED]
static const long long W_0786 = 222109651042585;
// N_GEN 1123 siprog.lst:1267 OBJECT 6240075666400431 [PROVED]
static const long long W_0787 = 9895620149251;
// N_GEN 1125 siprog.lst:1270 OBJECT 0220000073100003 [PROVED]
static const long long W_0788 = 274328164368384;
// N_GEN 1126 siprog.lst:1271 OBJECT 7630000062400000 [PROVED]
static const long long W_0789 = 12107747721661;
// N_GEN 1128 siprog.lst:1273 OBJECT 0260141600100675 [PROVED]
static const long long W_0790 = 1100870705252;
// N_GEN 1130 siprog.lst:1275 OBJECT 0020012100360144 [PROVED]
static const long long W_0791 = 268349540466688;
// N_GEN 1132 siprog.lst:1277 OBJECT 7500777702200000 [PROVED]
static const long long W_0792 = 274328165416960;
// N_GEN 1133 siprog.lst:1279 OBJECT 7630000066400000 [PROVED]
static const long long W_0793 = 211655988510801;
// N_GEN 1135 siprog.lst:1281 OBJECT 6010000000500121 [PROVED]
static const long long W_0794 = 549756600427;
// N_GEN 1137 siprog.lst:1283 OBJECT 0010000003000153 [PROVED]
static const long long W_0795 = 49637192053042;
// N_GEN 1139 siprog.lst:1285 OBJECT 1322241714630462 [PROVED]
static const long long W_0796 = 15608685793039;
// N_GEN siprog.lst:0 OBJECT 0343105613007417 [PROVED]
static const long long W_0797 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 51875188715056;
// N_GEN 1141 siprog.lst:1288 OBJECT 1362704214427060 [PROVED]
static const long long W_0799 = 68385460135712;
// N_GEN siprog.lst:0 OBJECT 1743107303623440 [PROVED]
static const long long W_0800 = 46317587857152;
// N_GEN 1142 siprog.lst:1290 OBJECT 1242004727577400 [PROVED]
static const long long W_0801 = 51815293791035;
// N_GEN 1143 siprog.lst:1291 OBJECT 1362006013425473 [PROVED]
static const long long W_0802 = 16729738915112;
// N_GEN siprog.lst:0 OBJECT 0363346211226450 [PROVED]
static const long long W_0803 = 68234987318304;
// N_GEN siprog.lst:0 OBJECT 1740746213426040 [PROVED]
static const long long W_0804 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 280375465082880;
// N_GEN 1145 siprog.lst:1295 OBJECT 7760000000000000 [PROVED]
static const long long W_0806 = 51815293791035;
// N_GEN 1146 siprog.lst:1296 OBJECT 1362006013425473 [PROVED]
static const long long W_0807 = 16660718102577;
// N_GEN siprog.lst:0 OBJECT 0362344013624061 [PROVED]
static const long long W_0808 = 44045731507232;
// N_GEN siprog.lst:0 OBJECT 1200746213426040 [PROVED]
static const long long W_0809 = 0;
// N_GEN siprog.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0810 = 280375465082880;
// N_GEN 1148 siprog.lst:1300 OBJECT 7760000000000000 [PROVED]
static const long long W_0811 = 68719476736;
// N_GEN 1149 siprog.lst:1301 OBJECT 0001000000000000 [PROVED]
static const long long W_0812 = 2336663547904;
// N_GEN 1150 siprog.lst:1302 OBJECT 0042001400030000 [PROVED]
static const long long W_0813 = 222108828959289;
// N_GEN 1152 siprog.lst:1304 OBJECT 6240067566401071 [PROVED]
static const long long W_0814 = 9895620149251;
// N_GEN 1154 siprog.lst:1307 OBJECT 0220000073100003 [PROVED]
static const long long W_0815 = 274328164368384;
// N_GEN 1155 siprog.lst:1308 OBJECT 7630000062400000 [PROVED]
static const long long W_0816 = 263882791387964;
// N_GEN 1157 siprog.lst:1310 OBJECT 7400000002601474 [PROVED]
static const long long W_0817 = 361163850556;
// N_GEN 1159 siprog.lst:1312 OBJECT 0005202702601474 [PROVED]
static const long long W_0818 = 557188161607;
// N_GEN 1161 siprog.lst:1316 OBJECT 0010067300120107 [PROVED]
static const long long W_0819 = 12658287869952;
// N_GEN 1163 siprog.lst:1318 OBJECT 0270147460100000 [PROVED]
static const long long W_0820 = 12658207129600;
// N_GEN 1165 siprog.lst:1320 OBJECT 0270146774100000 [PROVED]
static const long long W_0821 = 13195935285248;
// N_GEN 1167 siprog.lst:1322 OBJECT 0300015302200000 [PROVED]
static const long long W_0822 = 264776159592448;
// N_GEN 1168 siprog.lst:1324 OBJECT 7415000074000000 [PROVED]
static const long long W_0823 = 266356893167616;
// N_GEN 1170 siprog.lst:1326 OBJECT 7444001400030000 [PROVED]
static const long long W_0824 = 239705697058819;
// N_GEN 1172 siprog.lst:1328 OBJECT 6640132473100003 [PROVED]
static const long long W_0825 = 275977402549052;
// N_GEN 1174 siprog.lst:1330 OBJECT 7657777702701474 [PROVED]
static const long long W_0826 = 264432547266667;
// N_GEN 1176 siprog.lst:1332 OBJECT 7410000003000153 [PROVED]
static const long long W_0827 = 549769052991;
// N_GEN 1178 siprog.lst:1334 OBJECT 0010000062401477 [PROVED]
static const long long W_0828 = 239698331860995;
// N_GEN 1180 siprog.lst:1336 OBJECT 6640043573100003 [PROVED]
static const long long W_0829 = 549756600427;
// N_GEN 1182 siprog.lst:1338 OBJECT 0010000003000153 [PROVED]
static const long long W_0830 = 49637509902381;
// N_GEN 1184 siprog.lst:1340 OBJECT 1322244211230055 [PROVED]
static const long long W_0831 = 50642615804960;
// N_GEN siprog.lst:0 OBJECT 1340744710022040 [PROVED]
static const long long W_0832 = 49543289646335;
// N_GEN 1185 siprog.lst:1342 OBJECT 1320746213426377 [PROVED]
static const long long W_0833 = 68719476736;
// N_GEN 1186 siprog.lst:1343 OBJECT 0001000000000000 [PROVED]
static const long long W_0834 = 549973971342;
// N_GEN 1187 siprog.lst:1344 OBJECT 0010001500150616 [PROVED]
static const long long W_0835 = 226513454682151;
// N_GEN 1189 siprog.lst:1346 OBJECT 6340150600150047 [PROVED]
static const long long W_0836 = 687849668608;
// N_GEN 1191 siprog.lst:1348 OBJECT 0012004702200000 [PROVED]
static const long long W_0837 = 266356893167616;
// N_GEN 1192 siprog.lst:1350 OBJECT 7444001400030000 [PROVED]
static const long long W_0838 = 239705697058819;
// N_GEN 1194 siprog.lst:1352 OBJECT 6640132473100003 [PROVED]
static const long long W_0839 = 275977402516299;
// N_GEN 1196 siprog.lst:1354 OBJECT 7657777702601513 [PROVED]
static const long long W_0840 = 9895605239808;
// N_GEN 1198 siprog.lst:1356 OBJECT 0220000002200000 [PROVED]
static const long long W_0841 = 2336712589501;
// N_GEN 1200 siprog.lst:1359 OBJECT 0042001673100275 [PROVED]
static const long long W_0842 = 13195935285248;
// N_GEN 1202 siprog.lst:1361 OBJECT 0300015302200000 [PROVED]
static const long long W_0843 = 0;
// N_GEN 1203 siprog.lst:1363 OBJECT 0000000000000000 [PROVED]
static const long long W_0844 = 211655988383806;
// N_GEN 1204 siprog.lst:1364 OBJECT 6010000000110076 [PROVED]
static const long long W_0845 = 211106247901154;
// N_GEN 1206 siprog.lst:1366 OBJECT 6000000072477742 [PROVED]
static const long long W_0846 = 246847604039680;
// N_GEN 1208 siprog.lst:1368 OBJECT 7010065760120000 [PROVED]
static const long long W_0847 = 619516199823;
// N_GEN 1210 siprog.lst:1370 OBJECT 0011007602601617 [PROVED]
static const long long W_0848 = 263347260882944;
// N_GEN 1212 siprog.lst:1372 OBJECT 7370151774000000 [PROVED]
static const long long W_0849 = 556466745399;
// N_GEN 1214 siprog.lst:1374 OBJECT 0010062000130067 [PROVED]
static const long long W_0850 = 6710923314;
// N_GEN 1216 siprog.lst:1376 OBJECT 0000062000110062 [PROVED]
static const long long W_0851 = 12109038784511;
// N_GEN 1218 siprog.lst:1378 OBJECT 0260153275107777 [PROVED]
static const long long W_0852 = 12658745606144;
// N_GEN 1220 siprog.lst:1382 OBJECT 0270153002200000 [PROVED]
static const long long W_0853 = 567338336457;
// N_GEN 1222 siprog.lst:1385 OBJECT 0010203000000311 [PROVED]
static const long long W_0854 = 2336712589501;
// N_GEN 1224 siprog.lst:1387 OBJECT 0042001673100275 [PROVED]
static const long long W_0855 = 550678561168;
// N_GEN 1226 siprog.lst:1389 OBJECT 0010006700000620 [PROVED]
static const long long W_0856 = 549771808767;
// N_GEN 1228 siprog.lst:1391 OBJECT 0010000075007777 [PROVED]
static const long long W_0857 = 10452071383440;
// N_GEN 1230 siprog.lst:1393 OBJECT 0230062000100620 [PROVED]
static const long long W_0858 = 619684004690;
// N_GEN 1232 siprog.lst:1395 OBJECT 0011011002701522 [PROVED]
static const long long W_0859 = 556466823202;
// N_GEN 1234 siprog.lst:1397 OBJECT 0010062000360042 [PROVED]
static const long long W_0860 = 893634269184;
// N_GEN 1236 siprog.lst:1399 OBJECT 0015002060150000 [PROVED]
static const long long W_0861 = 211106248261632;
// N_GEN 1238 siprog.lst:1401 OBJECT 6000000074000000 [PROVED]
static const long long W_0862 = 619515531277;
// N_GEN 1240 siprog.lst:1403 OBJECT 0011007600150015 [PROVED]
static const long long W_0863 = 10452071350672;
// N_GEN 1242 siprog.lst:1405 OBJECT 0230062000000620 [PROVED]
static const long long W_0864 = 619767858060;
// N_GEN 1244 siprog.lst:1407 OBJECT 0011011502601614 [PROVED]
static const long long W_0865 = 687833056134;
// N_GEN 1246 siprog.lst:1409 OBJECT 0012004602701606 [PROVED]
static const long long W_0866 = 557892841472;
// N_GEN 1248 siprog.lst:1411 OBJECT 0010074500230000 [PROVED]
static const long long W_0867 = 2199273603941;
// N_GEN 1250 siprog.lst:1413 OBJECT 0040001673001545 [PROVED]
static const long long W_0868 = 9895605470090;
// N_GEN 1252 siprog.lst:1416 OBJECT 0220000003101612 [PROVED]
static const long long W_0869 = 9895605470059;
// N_GEN 1253 siprog.lst:1418 OBJECT 0220000003101553 [PROVED]
static const long long W_0870 = 9895605470059;
// N_GEN 1254 siprog.lst:1420 OBJECT 0220000003101553 [PROVED]
static const long long W_0871 = 9895605470059;
// N_GEN 1255 siprog.lst:1422 OBJECT 0220000003101553 [PROVED]
static const long long W_0872 = 9895605470070;
// N_GEN 1256 siprog.lst:1424 OBJECT 0220000003101566 [PROVED]
static const long long W_0873 = 9895605470078;
// N_GEN 1257 siprog.lst:1426 OBJECT 0220000003101576 [PROVED]
static const long long W_0874 = 239708735602688;
// N_GEN 1258 siprog.lst:1427 OBJECT 6640161202200000 [PROVED]
static const long long W_0875 = 10453495971840;
// N_GEN 1259 siprog.lst:1429 OBJECT 0230074472400000 [PROVED]
static const long long W_0876 = 211655988413360;
// N_GEN 1261 siprog.lst:1431 OBJECT 6010000000201660 [PROVED]
static const long long W_0877 = 263882791256064;
// N_GEN 1263 siprog.lst:1433 OBJECT 7400000002200000 [PROVED]
static const long long W_0878 = 246840361190258;
// N_GEN 1264 siprog.lst:1435 OBJECT 7010000002701562 [PROVED]
static const long long W_0879 = 9895605239808;
// N_GEN 1266 siprog.lst:1437 OBJECT 0220000002200000 [PROVED]
static const long long W_0880 = 2336712589501;
// N_GEN 1267 siprog.lst:1439 OBJECT 0042001673100275 [PROVED]
static const long long W_0881 = 269036734681151;
// N_GEN 1269 siprog.lst:1441 OBJECT 7512777700110077 [PROVED]
static const long long W_0882 = 12109491109889;
// N_GEN 1272 siprog.lst:1446 OBJECT 0260156572500001 [PROVED]
static const long long W_0883 = 13208887296000;
// N_GEN 1274 siprog.lst:1448 OBJECT 0300155702200000 [PROVED]
static const long long W_0884 = 275977416212480;
// N_GEN 1275 siprog.lst:1450 OBJECT 7657777767000000 [PROVED]
static const long long W_0885 = 268899295744925;
// N_GEN 1277 siprog.lst:1452 OBJECT 7510777700151635 [PROVED]
static const long long W_0886 = 702713746334;
// N_GEN 1279 siprog.lst:1454 OBJECT 0012163500151636 [PROVED]
static const long long W_0887 = 268349539909632;
// N_GEN 1281 siprog.lst:1456 OBJECT 7500777700100000 [PROVED]
static const long long W_0888 = 687194800621;
// N_GEN 1283 siprog.lst:1458 OBJECT 0012000000100755 [PROVED]
static const long long W_0889 = 9895620853759;
// N_GEN 1285 siprog.lst:1461 OBJECT 0220000075637777 [PROVED]
static const long long W_0890 = 261699001712640;
// N_GEN 1286 siprog.lst:1462 OBJECT 7340161402200000 [PROVED]
static const long long W_0891 = 9895605239808;
// N_GEN 1288 siprog.lst:1465 OBJECT 0220000002200000 [PROVED]
static const long long W_0892 = 2336712589501;
// N_GEN 1290 siprog.lst:1468 OBJECT 0042001673100275 [PROVED]
static const long long W_0893 = 9895619101548;
// N_GEN 1292 siprog.lst:1471 OBJECT 0220000067101554 [PROVED]
static const long long W_0894 = 2336697111012;
// N_GEN 1293 siprog.lst:1472 OBJECT 0042001600050744 [PROVED]
static const long long W_0895 = 263882790789160;
// N_GEN 1295 siprog.lst:1474 OBJECT 7400000000360050 [PROVED]
static const long long W_0896 = 10452071403920;
// N_GEN 1297 siprog.lst:1476 OBJECT 0230062000150620 [PROVED]
static const long long W_0897 = 10452071350672;
// N_GEN 1299 siprog.lst:1478 OBJECT 0230062000000620 [PROVED]
static const long long W_0898 = 264432562515967;
// N_GEN 1301 siprog.lst:1480 OBJECT 7410000075127777 [PROVED]
static const long long W_0899 = 634329018367;
// N_GEN 1303 siprog.lst:1482 OBJECT 0011166075127777 [PROVED]
static const long long W_0900 = 268349540664202;
// N_GEN 1305 siprog.lst:1484 OBJECT 7500777703001612 [PROVED]
static const long long W_0901 = 687900165002;
// N_GEN 1307 siprog.lst:1486 OBJECT 0012005202701612 [PROVED]
static const long long W_0902 = 268899295728543;
// N_GEN 1309 siprog.lst:1488 OBJECT 7510777700111637 [PROVED]
static const long long W_0903 = 9895604854868;
// N_GEN 1311 siprog.lst:1491 OBJECT 0220000000620124 [PROVED]
static const long long W_0904 = 13209373835264;
// N_GEN 1312 siprog.lst:1492 OBJECT 0300161402200000 [PROVED]
static const long long W_0905 = 268899295728543;
// N_GEN 1313 siprog.lst:1494 OBJECT 7510777700111637 [PROVED]
static const long long W_0906 = 268349555377046;
// N_GEN 1315 siprog.lst:1496 OBJECT 7500777773101626 [PROVED]
static const long long W_0907 = 556466823222;
// N_GEN 1317 siprog.lst:1498 OBJECT 0010062000360066 [PROVED]
static const long long W_0908 = 2199270752256;
// N_GEN 1319 siprog.lst:1500 OBJECT 0040001660100000 [PROVED]
static const long long W_0909 = 13195935285248;
// N_GEN 1321 siprog.lst:1502 OBJECT 0300015302200000 [PROVED]
static const long long W_0910 = 257836011520400;
// N_GEN 1322 siprog.lst:1504 OBJECT 7250003770100620 [PROVED]
static const long long W_0911 = 756147028368;
// N_GEN 1324 siprog.lst:1506 OBJECT 0013001570000620 [PROVED]
static const long long W_0912 = 2336697090448;
// N_GEN 1326 siprog.lst:1508 OBJECT 0042001600000620 [PROVED]
static const long long W_0913 = 2062490402830;
// N_GEN 1328 siprog.lst:1512 OBJECT 0036006600400016 [PROVED]
static const long long W_0914 = 2062322552848;
// N_GEN 1330 siprog.lst:1514 OBJECT 0036005400150020 [PROVED]
static const long long W_0915 = 211999598313472;
// N_GEN 1332 siprog.lst:1516 OBJECT 6015000060000000 [PROVED]
static const long long W_0916 = 13195935285248;
// N_GEN 1334 siprog.lst:1518 OBJECT 0300015302200000 [PROVED]
static const long long W_0917 = 2336713097214;
// N_GEN 1335 siprog.lst:1520 OBJECT 0042001675037776 [PROVED]
static const long long W_0918 = 1115349390240;
// N_GEN 1337 siprog.lst:1522 OBJECT 0020166000211640 [PROVED]
static const long long W_0919 = 268555664806832;
// N_GEN 1339 siprog.lst:1524 OBJECT 7503777500151660 [PROVED]
static const long long W_0920 = 703048241152;
// N_GEN 1341 siprog.lst:1526 OBJECT 0012166074150000 [PROVED]
static const long long W_0921 = 263882806890495;
// N_GEN 1343 siprog.lst:1528 OBJECT 7400000075707777 [PROVED]
static const long long W_0922 = 275977418145792;
// N_GEN 1345 siprog.lst:1530 OBJECT 7657777776300000 [PROVED]
static const long long W_0923 = 13194140123136;
// N_GEN 1347 siprog.lst:1532 OBJECT 0300000002200000 [PROVED]
static const long long W_0924 = 281441690710016;
// N_GEN 1348 siprog.lst:1534 OBJECT 7777407777770000 [PROVED]
static const long long W_0925 = 233096465088512;
// N_GEN 1349 siprog.lst:1535 OBJECT 6500000000000000 [PROVED]
static const long long W_0926 = 583046004735;
// N_GEN 1350 siprog.lst:1536 OBJECT 0010370017777777 [PROVED]
static const long long W_0927 = 16492674420735;
// N_GEN 1351 siprog.lst:1537 OBJECT 0360000000007777 [PROVED]
static const long long W_0928 = 0;
// N_GEN 1352 siprog.lst:1538 OBJECT 0000000000000000 [PROVED]
static const long long W_0929 = 211655988469854;
// N_GEN 1353 siprog.lst:1539 OBJECT 6010000000360136 [PROVED]
static const long long W_0930 = 619968593934;
// N_GEN 1355 siprog.lst:1541 OBJECT 0011013100400016 [PROVED]
static const long long W_0931 = 246847071367240;
// N_GEN 1357 siprog.lst:1543 OBJECT 7010062000130110 [PROVED]
static const long long W_0932 = 246984510312520;
// N_GEN 1359 siprog.lst:1545 OBJECT 7012062000110110 [PROVED]
static const long long W_0933 = 246984524956048;
// N_GEN 1361 siprog.lst:1547 OBJECT 7012062070000620 [PROVED]
static const long long W_0934 = 13195935285248;
// N_GEN 1363 siprog.lst:1549 OBJECT 0300015302200000 [PROVED]
static const long long W_0935 = 137438953472;
// N_GEN 1364 siprog.lst:1551 OBJECT 0002000000000000 [PROVED]
static const long long W_0936 = 550088868684;
// N_GEN 1365 siprog.lst:1552 OBJECT 0010002366401514 [PROVED]
static const long long W_0937 = 9895620149251;
// N_GEN 1367 siprog.lst:1555 OBJECT 0220000073100003 [PROVED]
static const long long W_0938 = 12096437895179;
// N_GEN 1368 siprog.lst:1556 OBJECT 0260015370440013 [PROVED]
static const long long W_0939 = 567369401249;
// N_GEN 1370 siprog.lst:1558 OBJECT 0010203166401641 [PROVED]
static const long long W_0940 = 9895620149251;
// N_GEN 1372 siprog.lst:1561 OBJECT 0220000073100003 [PROVED]
static const long long W_0941 = 195988195147776;
// N_GEN 1373 siprog.lst:1562 OBJECT 5444001660100000 [PROVED]
static const long long W_0942 = 13195935285248;
// N_GEN 1375 siprog.lst:1564 OBJECT 0300015302200000 [PROVED]
static const long long W_0943 = 3936255;
// N_GEN 1376 siprog.lst:1566 OBJECT 0000000017007777 [PROVED]
static const long long W_0944 = 0;
// N_GEN 1377 siprog.lst:1567 OBJECT 0000000000000000 [PROVED]
static const long long W_0945 = 211655988384671;
// N_GEN 1378 siprog.lst:1568 OBJECT 6010000000111637 [PROVED]
static const long long W_0946 = 893621674000;
// N_GEN 1380 siprog.lst:1570 OBJECT 0015002000120020 [PROVED]
static const long long W_0947 = 263882790707238;
// N_GEN 1382 siprog.lst:1572 OBJECT 7400000000120046 [PROVED]
static const long long W_0948 = 619767890895;
// N_GEN 1384 siprog.lst:1576 OBJECT 0011011502701717 [PROVED]
static const long long W_0949 = 557892841472;
// N_GEN 1386 siprog.lst:1578 OBJECT 0010074500230000 [PROVED]
static const long long W_0950 = 2199273604024;
// N_GEN 1388 siprog.lst:1580 OBJECT 0040001673001670 [PROVED]
static const long long W_0951 = 9895605470159;
// N_GEN 1390 siprog.lst:1583 OBJECT 0220000003101717 [PROVED]
static const long long W_0952 = 9895605470142;
// N_GEN 1391 siprog.lst:1585 OBJECT 0220000003101676 [PROVED]
static const long long W_0953 = 9895605470142;
// N_GEN 1392 siprog.lst:1587 OBJECT 0220000003101676 [PROVED]
static const long long W_0954 = 9895605470159;
// N_GEN 1393 siprog.lst:1589 OBJECT 0220000003101717 [PROVED]
static const long long W_0955 = 9895605470159;
// N_GEN 1394 siprog.lst:1591 OBJECT 0220000003101717 [PROVED]
static const long long W_0956 = 9895605470154;
// N_GEN 1395 siprog.lst:1593 OBJECT 0220000003101712 [PROVED]
static const long long W_0957 = 9895620150166;
// N_GEN 1396 siprog.lst:1595 OBJECT 0220000073101626 [PROVED]
static const long long W_0958 = 268899295813716;
// N_GEN 1397 siprog.lst:1596 OBJECT 7510777700360124 [PROVED]
static const long long W_0959 = 619951816718;
// N_GEN 1399 siprog.lst:1598 OBJECT 0011013000400016 [PROVED]
static const long long W_0960 = 246840360477654;
// N_GEN 1401 siprog.lst:1600 OBJECT 7010000000121726 [PROVED]
static const long long W_0961 = 619985961925;
// N_GEN 1403 siprog.lst:1602 OBJECT 0011013202601705 [PROVED]
static const long long W_0962 = 567371890889;
// N_GEN 1405 siprog.lst:1604 OBJECT 0010203200000311 [PROVED]
static const long long W_0963 = 2336712589501;
// N_GEN 1407 siprog.lst:1606 OBJECT 0042001673100275 [PROVED]
static const long long W_0964 = 246840360558640;
// N_GEN 1410 siprog.lst:1609 OBJECT 7010000000360060 [PROVED]
static const long long W_0965 = 1184084832255;
// N_GEN 1412 siprog.lst:1611 OBJECT 0021166075127777 [PROVED]
static const long long W_0966 = 634329018367;
// N_GEN 1414 siprog.lst:1613 OBJECT 0011166075127777 [PROVED]
static const long long W_0967 = 894090612735;
// N_GEN 1416 siprog.lst:1615 OBJECT 0015005375007777 [PROVED]
static const long long W_0968 = 13210497908736;
// N_GEN 1418 siprog.lst:1617 OBJECT 0300171702200000 [PROVED]
static const long long W_0969 = 268899295813726;
// N_GEN 1419 siprog.lst:1619 OBJECT 7510777700360136 [PROVED]
static const long long W_0970 = 2199272849808;
// N_GEN 1421 siprog.lst:1621 OBJECT 0040001670100620 [PROVED]
static const long long W_0971 = 2063060734039;
// N_GEN 1423 siprog.lst:1623 OBJECT 0036013000110127 [PROVED]
static const long long W_0972 = 269036734682032;
// N_GEN 1425 siprog.lst:1625 OBJECT 7512777700111660 [PROVED]
static const long long W_0973 = 269036750639103;
// N_GEN 1427 siprog.lst:1627 OBJECT 7512777775007777 [PROVED]
static const long long W_0974 = 9895620150166;
// N_GEN 1429 siprog.lst:1630 OBJECT 0220000073101626 [PROVED]
static const long long W_0975 = 13195935285248;
// N_GEN 1430 siprog.lst:1631 OBJECT 0300015302200000 [PROVED]
static const long long W_0976 = 0;
// N_GEN 1431 siprog.lst:1633 OBJECT 0000000000000000 [PROVED]
static const long long W_0977 = 550088868785;
// N_GEN 1432 siprog.lst:1634 OBJECT 0010002366401661 [PROVED]
static const long long W_0978 = 9895620149251;
// N_GEN 1434 siprog.lst:1637 OBJECT 0220000073100003 [PROVED]
static const long long W_0979 = 550088868769;
// N_GEN 1435 siprog.lst:1638 OBJECT 0010002366401641 [PROVED]
static const long long W_0980 = 257287516848131;
// N_GEN 1437 siprog.lst:1642 OBJECT 7240015303000003 [PROVED]
static const long long W_0981 = 43680;
// N_GEN 1439 siprog.lst:1644 OBJECT 0000000000125240 [PROVED]
static const long long W_0982 = 211656003149888;
// N_GEN 1440 siprog.lst:1645 OBJECT 6010000070360100 [PROVED]
static const long long W_0983 = 263882790789160;
// N_GEN 1442 siprog.lst:1647 OBJECT 7400000000360050 [PROVED]
static const long long W_0984 = 1184068849702;
// N_GEN 1444 siprog.lst:1649 OBJECT 0021166000150046 [PROVED]
static const long long W_0985 = 208923834597388;
// N_GEN 1446 siprog.lst:1651 OBJECT 5740173674440014 [PROVED]
static const long long W_0986 = 206474707880;
// N_GEN 1448 siprog.lst:1653 OBJECT 0003002266401650 [PROVED]
static const long long W_0987 = 9895620149251;
// N_GEN 1450 siprog.lst:1656 OBJECT 0220000073100003 [PROVED]
static const long long W_0988 = 275977402581985;
// N_GEN 1451 siprog.lst:1657 OBJECT 7657777703001741 [PROVED]
static const long long W_0989 = 266356893167634;
// N_GEN 1453 siprog.lst:1659 OBJECT 7444001400030022 [PROVED]
static const long long W_0990 = 239707710324739;
// N_GEN 1455 siprog.lst:1661 OBJECT 6640151473100003 [PROVED]
static const long long W_0991 = 275977402384384;
// N_GEN 1457 siprog.lst:1663 OBJECT 7657777702200000 [PROVED]
static const long long W_0992 = 12661094416384;
// N_GEN 1458 siprog.lst:1665 OBJECT 0270174402200000 [PROVED]
static const long long W_0993 = 567388668105;
// N_GEN 1460 siprog.lst:1668 OBJECT 0010203300000311 [PROVED]
static const long long W_0994 = 2336712589501;
// N_GEN 1462 siprog.lst:1670 OBJECT 0042001673100275 [PROVED]
static const long long W_0995 = 263882806693886;
// N_GEN 1464 siprog.lst:1672 OBJECT 7400000075107776 [PROVED]
static const long long W_0996 = 619968525311;
// N_GEN 1466 siprog.lst:1674 OBJECT 0011013100171777 [PROVED]
static const long long W_0997 = 1719060791308;
// N_GEN 1468 siprog.lst:1676 OBJECT 0031010000400014 [PROVED]
static const long long W_0998 = 268899279036485;
// N_GEN 1470 siprog.lst:1678 OBJECT 7510777600360105 [PROVED]
static const long long W_0999 = 619918172246;
// N_GEN 1472 siprog.lst:1680 OBJECT 0011012600120126 [PROVED]
static const long long W_1000 = 12661228634112;
// N_GEN 1474 siprog.lst:1682 OBJECT 0270175402200000 [PROVED]
static const long long W_1001 = 567388668105;
// N_GEN 1476 siprog.lst:1685 OBJECT 0010203300000311 [PROVED]
static const long long W_1002 = 2336712589501;
// N_GEN 1478 siprog.lst:1687 OBJECT 0042001673100275 [PROVED]
static const long long W_1003 = 688637670400;
// N_GEN 1480 siprog.lst:1689 OBJECT 0012012600172000 [PROVED]
static const long long W_1004 = 1719076388864;
// N_GEN 1482 siprog.lst:1691 OBJECT 0031010074000000 [PROVED]
static const long long W_1005 = 274328164401176;
// N_GEN 1484 siprog.lst:1693 OBJECT 7630000062500030 [PROVED]
static const long long W_1006 = 2336663658570;
// N_GEN 1486 siprog.lst:1695 OBJECT 0042001400360112 [PROVED]
static const long long W_1007 = 12111590260736;
// N_GEN 1488 siprog.lst:1697 OBJECT 0260176302200000 [PROVED]
static const long long W_1008 = 567388668105;
// N_GEN 1490 siprog.lst:1700 OBJECT 0010203300000311 [PROVED]
static const long long W_1009 = 2336712589501;
// N_GEN 1492 siprog.lst:1702 OBJECT 0042001673100275 [PROVED]
static const long long W_1010 = 213649088192526;
// N_GEN 1494 siprog.lst:1706 OBJECT 6045001600420016 [PROVED]
static const long long W_1011 = 13195935285248;
// N_GEN 1496 siprog.lst:1708 OBJECT 0300015302200000 [PROVED]
static const long long W_1012 = 206158430208;
// N_GEN 1497 siprog.lst:1710 OBJECT 0003000000000000 [PROVED]
static const long long W_1013 = 204509163356160;
// N_GEN 1498 siprog.lst:1711 OBJECT 5640000002200000 [PROVED]
static const long long W_1014 = 257285721686999;
// N_GEN 1499 siprog.lst:1713 OBJECT 7240000003001727 [PROVED]
static const long long W_1015 = 206158430208;
// N_GEN 1501 siprog.lst:1715 OBJECT 0003000000000000 [PROVED]
static const long long W_1016 = 204509180330999;
// N_GEN 1502 siprog.lst:1716 OBJECT 5640000103001767 [PROVED]
static const long long W_1017 = 206158430208;
// N_GEN 1504 siprog.lst:1718 OBJECT 0003000000000000 [PROVED]
static const long long W_1018 = 204509163356160;
// N_GEN 1505 siprog.lst:1719 OBJECT 5640000002200000 [PROVED]
static const long long W_1019 = 257286124340183;
// N_GEN 1506 siprog.lst:1721 OBJECT 7240003003001727 [PROVED]
static const long long W_1020 = 206158430208;
// N_GEN 1508 siprog.lst:1723 OBJECT 0003000000000000 [PROVED]
static const long long W_1021 = 204509180331004;
// N_GEN 1509 siprog.lst:1724 OBJECT 5640000103001774 [PROVED]
static const long long W_1022 = 140737488355368;
// N_GEN 1511 siprog.lst:1726 OBJECT 4000000000000050 [PROVED]
static const long long W_1023 = 140737488355341;
// N_GEN 1512 siprog.lst:1727 OBJECT 4000000000000015 [PROVED]
static const long long W_1024 = 0;
// N_GEN 1513 siprog.lst:1728 OBJECT 0000000000000000 [PROVED]
static const long long W_1025 = 211655988417548;
// N_GEN 1514 siprog.lst:1729 OBJECT 6010000000212014 [PROVED]
static const long long W_1026 = 246290634014720;
// N_GEN 1516 siprog.lst:1731 OBJECT 7000000160100000 [PROVED]
static const long long W_1027 = 635823054897;
// N_GEN 1518 siprog.lst:1733 OBJECT 0011201200360061 [PROVED]
static const long long W_1028 = 1169604739074;
// N_GEN 1520 siprog.lst:1735 OBJECT 0021012170000002 [PROVED]
static const long long W_1029 = 211655988469845;
// N_GEN 1522 siprog.lst:1737 OBJECT 6010000000360125 [PROVED]
static const long long W_1030 = 635839763484;
// N_GEN 1524 siprog.lst:1739 OBJECT 0011201300152034 [PROVED]
static const long long W_1031 = 247184006053890;
// N_GEN 1526 siprog.lst:1741 OBJECT 7015000270000002 [PROVED]
static const long long W_1032 = 13195935285248;
// N_GEN 1528 siprog.lst:1743 OBJECT 0300015302200000 [PROVED]
static const long long W_1033 = 520093696;
// N_GEN 1529 siprog.lst:1745 OBJECT 0000003700000000 [PROVED]
static const long long W_1034 = 768;
// N_GEN 1530 siprog.lst:1746 OBJECT 0000000000001400 [PROVED]
static const long long W_1035 = 1129694299911;
// N_GEN 1531 siprog.lst:1747 OBJECT 0020340701603407 [PROVED]
static const long long W_1036 = 35331175952987;
// N_GEN 1532 siprog.lst:1748 OBJECT 1002105614231133 [PROVED]
static const long long W_1037 = 4398400942133;
// N_GEN 1533 siprog.lst:1749 OBJECT 0100002510030065 [PROVED]
static const long long W_1038 = 219;
// N_GEN 1534 siprog.lst:1750 OBJECT 0000000000000333 [PROVED]
static const long long W_1039 = 9;
// N_GEN 1535 siprog.lst:1751 OBJECT 0000000000000011 [PROVED]
static const long long W_1040 = 140806207832064;
// N_GEN 1536 siprog.lst:1752 OBJECT 4001000000000000 [PROVED]
static const long long W_1041 = 55;
// N_GEN 1537 siprog.lst:1753 OBJECT 0000000000000067 [PROVED]
static const long long W_1042 = 44;
// N_GEN 1538 siprog.lst:1754 OBJECT 0000000000000054 [PROVED]
static const long long W_1043 = 49;
// N_GEN 1539 siprog.lst:1755 OBJECT 0000000000000061 [PROVED]
static const long long W_1044 = 43019150239793;
// N_GEN 1540 siprog.lst:1756 OBJECT 1162005512624061 [PROVED]
static const long long W_1045 = 23311;
// N_GEN 1541 siprog.lst:1757 OBJECT 0000000000055417 [PROVED]
static const long long W_1046 = 16534;
// N_GEN 1542 siprog.lst:1758 OBJECT 0000000000040226 [PROVED]
static const long long W_1047 = 47451624061455;
// N_GEN 1543 siprog.lst:1759 OBJECT 1262406114435017 [PROVED]
static const long long W_1048 = 206158430208;
// N_GEN 1544 siprog.lst:1760 OBJECT 0003000000000000 [PROVED]
static const long long W_1049 = 49659137308431;
// N_GEN 1545 siprog.lst:1761 OBJECT 1322505317233417 [PROVED]
static const long long W_1050 = 54087499064106;
// N_GEN 1546 siprog.lst:1762 OBJECT 1423047212621452 [PROVED]
static const long long W_1051 = 12094628691983;
// N_GEN 1547 siprog.lst:1763 OBJECT 0260000003000017 [PROVED]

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
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "⏨")) return 0x10;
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
// GENERATED/FROM-LST siprog.lst:19 N_GEN 0030 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST siprog.lst:20 N_GEN 0031 КОМАНДА 00 31 00324  ПВ    РАСКР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000703100324
    emit_word(W_0000, f);
    // === SECTION: D00002 ===
    // --- WORD 0001 @ 000002 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 000003 ---
// GENERATED/FROM-LST siprog.lst:23 N_GEN 0033 КОМАНДА 00 31 00133 СИПР3 ПВ
// G00133
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100133
    // TEXT 9 _ _ / 0^ !
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 000004 ---
// GENERATED/FROM-LST siprog.lst:25 N_GEN 0034 КОМАНДА 00 31 00153 СИПР4 ПВ
// ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100153
    emit_word(W_0003, f);
    // --- WORD 0004 @ 000005 ---
// GENERATED/FROM-LST siprog.lst:27 N_GEN 0035 КОМАНДА 00 31 00177  ПВ    G00177
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100177
    emit_word(W_0004, f);
    // --- WORD 0005 @ 000006 ---
// GENERATED/FROM-LST siprog.lst:29 N_GEN 0036 КОМАНДА 00 31 00173  ПВ    G00173
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100173
    emit_word(W_0005, f);
    // --- WORD 0006 @ 000007 ---
// GENERATED/FROM-LST siprog.lst:31 N_GEN 0037 КОМАНДА 00 31 00175  ПВ    G00175
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100175
    emit_word(W_0006, f);
    // === SECTION: Е48 ===
    // --- WORD 0007 @ 000010 ---
// GENERATED/FROM-LST siprog.lst:32 N_GEN 0038 КОМАНДА 4000000000 000000 Е48
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: Е47 ===
    // --- WORD 0008 @ 000011 ---
// GENERATED/FROM-LST siprog.lst:33 N_GEN 0039 КОМАНДА 2000000000 000000 Е47
// КОНД П’F00000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2000000000000000
    // TEXT F _ _ _ _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: Е46 ===
    // --- WORD 0009 @ 000012 ---
// GENERATED/FROM-LST siprog.lst:34 N_GEN 0040 КОМАНДА 1000000000 000000 Е46
// КОНД П’А00000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000000000000000
    // TEXT А _ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: Е45 ===
    // --- WORD 0010 @ 000013 ---
// GENERATED/FROM-LST siprog.lst:35 N_GEN 0041 КОМАНДА 0400000000 000000 Е45
// КОНД В’0400000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0400000000000000
    // TEXT ⏨ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: Е44 ===
    // --- WORD 0011 @ 000014 ---
// GENERATED/FROM-LST siprog.lst:36 N_GEN 0042 КОМАНДА 0200000000 000000 Е44
// КОНД П’800000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0200000000000000
    // TEXT 8 _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: Е43 ===
    // --- WORD 0012 @ 000015 ---
// GENERATED/FROM-LST siprog.lst:37 N_GEN 0043 КОМАНДА 0100000000 000000 Е43
// КОНД П’400000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0100000000000000
    // TEXT 4 _ _ _ _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: Е42 ===
    // --- WORD 0013 @ 000016 ---
// GENERATED/FROM-LST siprog.lst:38 N_GEN 0044 КОМАНДА 0040000000 000000 Е42
// КОНД П’200000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040000000000000
    // TEXT 2 _ _ _ _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: Е41 ===
    // --- WORD 0014 @ 000017 ---
// GENERATED/FROM-LST siprog.lst:39 N_GEN 0045 КОМАНДА 0020000000 000000 Е41
// КОНД П’100000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020000000000000
    // TEXT 1 _ _ _ _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: Е40 ===
    // --- WORD 0015 @ 000020 ---
// GENERATED/FROM-LST siprog.lst:40 N_GEN 0046 КОМАНДА 0010000000 000000 Е40
// КОНД В’0010000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000000000
    // TEXT _ 0^ _ _ _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: Е39 ===
    // --- WORD 0016 @ 000021 ---
// GENERATED/FROM-LST siprog.lst:41 N_GEN 0047 КОМАНДА 0004000000 000000 Е39
// КОНД П’0F0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0004000000000000
    // TEXT _ F _ _ _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: Е38 ===
    // --- WORD 0017 @ 000022 ---
// GENERATED/FROM-LST siprog.lst:42 N_GEN 0048 КОМАНДА 0002000000 000000 Е38
// КОНД П’0А0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0002000000000000
    // TEXT _ А _ _ _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: Е37 ===
    // --- WORD 0018 @ 000023 ---
// GENERATED/FROM-LST siprog.lst:43 N_GEN 0049 КОМАНДА 0001000000 000000 Е37
// КОНД В’0001000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0001000000000000
    // TEXT _ ⏨ _ _ _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: Е36 ===
    // --- WORD 0019 @ 000024 ---
// GENERATED/FROM-LST siprog.lst:44 N_GEN 0050 КОМАНДА 0000400000 000000 Е36
// КОНД П’080000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000400000000000
    // TEXT _ 8 _ _ _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: Е35 ===
    // --- WORD 0020 @ 000025 ---
// GENERATED/FROM-LST siprog.lst:45 N_GEN 0051 КОМАНДА 0000200000 000000 Е35
// КОНД П’040000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000200000000000
    // TEXT _ 4 _ _ _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: Е34 ===
    // --- WORD 0021 @ 000026 ---
// GENERATED/FROM-LST siprog.lst:46 N_GEN 0052 КОМАНДА 0000100000 000000 Е34
// КОНД П’020000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000100000000000
    // TEXT _ 2 _ _ _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: Е33 ===
    // --- WORD 0022 @ 000027 ---
// GENERATED/FROM-LST siprog.lst:47 N_GEN 0053 КОМАНДА 0000040000 000000 Е33
// КОНД П’010000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000040000000000
    emit_word(W_0022, f);
    // === SECTION: Е32 ===
    // --- WORD 0023 @ 000030 ---
// GENERATED/FROM-LST siprog.lst:48 N_GEN 0054 КОМАНДА 0000020000 000000 Е32
// КОНД В’0000020000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000020000000000
    emit_word(W_0023, f);
    // === SECTION: Е31 ===
    // --- WORD 0024 @ 000031 ---
// GENERATED/FROM-LST siprog.lst:49 N_GEN 0055 КОМАНДА 0000010000 000000 Е31
// КОНД П’00F000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000010000000000
    emit_word(W_0024, f);
    // === SECTION: Е30 ===
    // --- WORD 0025 @ 000032 ---
// GENERATED/FROM-LST siprog.lst:50 N_GEN 0056 КОМАНДА 0000004000 000000 Е30
// КОНД П’00А000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000004000000000
    emit_word(W_0025, f);
    // === SECTION: Е29 ===
    // --- WORD 0026 @ 000033 ---
// GENERATED/FROM-LST siprog.lst:51 N_GEN 0057 КОМАНДА 0000002000 000000 Е29
// КОНД В’0000002000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000002000000000
    emit_word(W_0026, f);
    // === SECTION: Е28 ===
    // --- WORD 0027 @ 000034 ---
// GENERATED/FROM-LST siprog.lst:52 N_GEN 0058 КОМАНДА 0000001000 000000 Е28
// КОНД П’008000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001000000000
    emit_word(W_0027, f);
    // === SECTION: Е27 ===
    // --- WORD 0028 @ 000035 ---
// GENERATED/FROM-LST siprog.lst:53 N_GEN 0059 КОМАНДА 0000000400 000000 Е27
// КОНД П’004000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000400000000
    emit_word(W_0028, f);
    // === SECTION: Е26 ===
    // --- WORD 0029 @ 000036 ---
// GENERATED/FROM-LST siprog.lst:54 N_GEN 0060 КОМАНДА 0000000200 000000 Е26
// КОНД П’002000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000200000000
    emit_word(W_0029, f);
    // === SECTION: Е25 ===
    // --- WORD 0030 @ 000037 ---
// GENERATED/FROM-LST siprog.lst:55 N_GEN 0061 КОМАНДА 0000000100 000000 Е25
// КОНД П’001000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000100000000
    emit_word(W_0030, f);
    // === SECTION: Е24 ===
    // --- WORD 0031 @ 000040 ---
// GENERATED/FROM-LST siprog.lst:56 N_GEN 0062 КОМАНДА 0000000040 000000 Е24
// КОНД В’0000000040000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0031, f);
    // === SECTION: Е23 ===
    // --- WORD 0032 @ 000041 ---
// GENERATED/FROM-LST siprog.lst:57 N_GEN 0063 КОМАНДА 0000000020 000000 Е23
// КОНД П’000F00’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000020000000
    emit_word(W_0032, f);
    // === SECTION: Е22 ===
    // --- WORD 0033 @ 000042 ---
// GENERATED/FROM-LST siprog.lst:58 N_GEN 0064 КОМАНДА 0000000010 000000 Е22
// КОНД П’000А00’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000010000000
    emit_word(W_0033, f);
    // === SECTION: Е21 ===
    // --- WORD 0034 @ 000043 ---
// GENERATED/FROM-LST siprog.lst:59 N_GEN 0065 КОМАНДА 0000000004 000000 Е21
// КОНД В’0000000004000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000004000000
    emit_word(W_0034, f);
    // === SECTION: Е20 ===
    // --- WORD 0035 @ 000044 ---
// GENERATED/FROM-LST siprog.lst:60 N_GEN 0066 КОМАНДА 0000000002 000000 Е20
// КОНД П’000800’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000002000000
    emit_word(W_0035, f);
    // === SECTION: Е19 ===
    // --- WORD 0036 @ 000045 ---
// GENERATED/FROM-LST siprog.lst:61 N_GEN 0067 КОМАНДА 0000000001 000000 Е19
// КОНД П’000400’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001000000
    emit_word(W_0036, f);
    // === SECTION: Е18 ===
    // --- WORD 0037 @ 000046 ---
// GENERATED/FROM-LST siprog.lst:62 N_GEN 0068 КОМАНДА 0000000000 400000 Е18
// КОНД П’000200’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400000
    emit_word(W_0037, f);
    // === SECTION: Е17 ===
    // --- WORD 0038 @ 000047 ---
// GENERATED/FROM-LST siprog.lst:63 N_GEN 0069 КОМАНДА 0000000000 200000 Е17
// КОНД П’000100’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000200000
    emit_word(W_0038, f);
    // === SECTION: Е16 ===
    // --- WORD 0039 @ 000050 ---
// GENERATED/FROM-LST siprog.lst:64 N_GEN 0070 КОМАНДА 0000000000 100000 Е16
// КОНД В’0000000000100000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    emit_word(W_0039, f);
    // === SECTION: Е15 ===
    // --- WORD 0040 @ 000051 ---
// GENERATED/FROM-LST siprog.lst:65 N_GEN 0071 КОМАНДА 0000000000 040000 Е15
// КОНД П’0000F0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000040000
    emit_word(W_0040, f);
    // === SECTION: Е14 ===
    // --- WORD 0041 @ 000052 ---
// GENERATED/FROM-LST siprog.lst:66 N_GEN 0072 КОМАНДА 0000000000 020000 Е14
// КОНД П’0000А0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000020000
    emit_word(W_0041, f);
    // === SECTION: Е13 ===
    // --- WORD 0042 @ 000053 ---
// GENERATED/FROM-LST siprog.lst:67 N_GEN 0073 КОМАНДА 0000000000 010000 Е13
// КОНД В’0000000000010000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000010000
    emit_word(W_0042, f);
    // === SECTION: Е12 ===
    // --- WORD 0043 @ 000054 ---
// GENERATED/FROM-LST siprog.lst:68 N_GEN 0074 КОМАНДА 0000000000 004000 Е12
// КОНД П’000080’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000004000
    emit_word(W_0043, f);
    // === SECTION: Е11 ===
    // --- WORD 0044 @ 000055 ---
// GENERATED/FROM-LST siprog.lst:69 N_GEN 0075 КОМАНДА 0000000000 002000 Е11
// КОНД П’000040’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000002000
    emit_word(W_0044, f);
    // === SECTION: Е10 ===
    // --- WORD 0045 @ 000056 ---
// GENERATED/FROM-LST siprog.lst:70 N_GEN 0076 КОМАНДА 0000000000 001000 Е10
// КОНД П’000020’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001000
    emit_word(W_0045, f);
    // === SECTION: Е9 ===
    // --- WORD 0046 @ 000057 ---
// GENERATED/FROM-LST siprog.lst:71 N_GEN 0077 КОМАНДА 0000000000 000400 Е9 КОНД
// П’000010’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000400
    emit_word(W_0046, f);
    // === SECTION: Е8 ===
    // --- WORD 0047 @ 000060 ---
// GENERATED/FROM-LST siprog.lst:72 N_GEN 0078 КОМАНДА 0000000000 000200 Е8 КОНД
// В’0000000000000200’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000200
    emit_word(W_0047, f);
    // === SECTION: Е7 ===
    // --- WORD 0048 @ 000061 ---
// GENERATED/FROM-LST siprog.lst:73 N_GEN 0079 КОМАНДА 0000000000 000100 Е7 КОНД
// П’00000F’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000100
    emit_word(W_0048, f);
    // === SECTION: Е6 ===
    // --- WORD 0049 @ 000062 ---
// GENERATED/FROM-LST siprog.lst:74 N_GEN 0080 КОМАНДА 0000000000 000040 Е6 КОНД
// П’00000А’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0049, f);
    // === SECTION: Е5 ===
    // --- WORD 0050 @ 000063 ---
// GENERATED/FROM-LST siprog.lst:75 N_GEN 0081 КОМАНДА 0000000000 000020 Е5 КОНД
// В’0000000000000020’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000020
    emit_word(W_0050, f);
    // === SECTION: Е4 ===
    // --- WORD 0051 @ 000064 ---
// GENERATED/FROM-LST siprog.lst:76 N_GEN 0082 КОМАНДА 0000000000 000010 Е4 КОНД
// П’000008’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    emit_word(W_0051, f);
    // === SECTION: Е3 ===
    // --- WORD 0052 @ 000065 ---
// GENERATED/FROM-LST siprog.lst:77 N_GEN 0083 КОМАНДА 0000000000 000004 Е3 КОНД
// П’000004’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000004
    emit_word(W_0052, f);
    // === SECTION: Е2 ===
    // --- WORD 0053 @ 000066 ---
// GENERATED/FROM-LST siprog.lst:78 N_GEN 0084 КОМАНДА 0000000000 000002 Е2 КОНД
// П’000002’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0053, f);
    // === SECTION: Е1 ===
    // --- WORD 0054 @ 000067 ---
// GENERATED/FROM-LST siprog.lst:81 N_GEN 0085 КОМАНДА 0000000000 000001 Е1 КОНД
// П’000001’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0054, f);
    // === SECTION: Е48П1 ===
    // --- WORD 0055 @ 000070 ---
// GENERATED/FROM-LST siprog.lst:83 N_GEN 0087 КОМАНДА 7777777777 777777 Е48П1
// КОНД В’7777777777777777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0055, f);
    // === SECTION: Е48П37 ===
    // --- WORD 0056 @ 000071 ---
// GENERATED/FROM-LST siprog.lst:84 N_GEN 0088 КОМАНДА 7777000000 000000 Е48П37
// КОНД В’7777000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777000000000000
    emit_word(W_0056, f);
    // === SECTION: Е36П25 ===
    // --- WORD 0057 @ 000072 ---
// GENERATED/FROM-LST siprog.lst:85 N_GEN 0089 КОМАНДА 0000777700 000000 Е36П25
// КОНД В’0000777700000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777700000000
    emit_word(W_0057, f);
    // === SECTION: Е24П13 ===
    // --- WORD 0058 @ 000073 ---
// GENERATED/FROM-LST siprog.lst:86 N_GEN 0090 КОМАНДА 0000000077 770000 Е24П13
// КОНД В’0000000077770000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077770000
    emit_word(W_0058, f);
    // === SECTION: Е12П1 ===
    // --- WORD 0059 @ 000074 ---
// GENERATED/FROM-LST siprog.lst:87 N_GEN 0091 КОМАНДА 0000000000 007777 Е12П1
// КОНД В’0000000000007777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007777
    emit_word(W_0059, f);
    // === SECTION: Е48П25 ===
    // --- WORD 0060 @ 000075 ---
// GENERATED/FROM-LST siprog.lst:88 N_GEN 0092 КОМАНДА 7777777700 000000 Е48П25
// КОНД В’7777777700000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700000000
    emit_word(W_0060, f);
    // === SECTION: Е24П1 ===
    // --- WORD 0061 @ 000076 ---
// GENERATED/FROM-LST siprog.lst:89 N_GEN 0093 КОМАНДА 0000000077 777777 Е24П1
// КОНД В’0000000077777777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777777
    emit_word(W_0061, f);
    // === SECTION: Е48П33 ===
    // --- WORD 0062 @ 000077 ---
// GENERATED/FROM-LST siprog.lst:90 N_GEN 0094 КОМАНДА 7777740000 000000 Е48П33
// КОНД В’7777740000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777740000000000
    emit_word(W_0062, f);
    // === SECTION: Е32П17 ===
    // --- WORD 0063 @ 000100 ---
// GENERATED/FROM-LST siprog.lst:91 N_GEN 0095 КОМАНДА 0000037777 600000 Е32П17
// КОНД В’0000037777600000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777600000
    emit_word(W_0063, f);
    // === SECTION: Е16П1 ===
    // --- WORD 0064 @ 000101 ---
// GENERATED/FROM-LST siprog.lst:92 N_GEN 0096 КОМАНДА 0000000000 177777 Е16П1
// КОНД В’0000000000177777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0064, f);
    // === SECTION: Е48П41 ===
    // --- WORD 0065 @ 000102 ---
// GENERATED/FROM-LST siprog.lst:93 N_GEN 0097 КОМАНДА 7760000000 000000 Е48П41
// КОНД В’7760000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0065, f);
    // === SECTION: Е40П33 ===
    // --- WORD 0066 @ 000103 ---
// GENERATED/FROM-LST siprog.lst:94 N_GEN 0098 КОМАНДА 0017740000 000000 Е40П33
// КОНД В’0017740000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017740000000000
    emit_word(W_0066, f);
    // === SECTION: Е32П25 ===
    // --- WORD 0067 @ 000104 ---
// GENERATED/FROM-LST siprog.lst:95 N_GEN 0099 КОМАНДА 0000037700 000000 Е32П25
// КОНД В’0000037700000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037700000000
    emit_word(W_0067, f);
    // === SECTION: Е24П17 ===
    // --- WORD 0068 @ 000105 ---
// GENERATED/FROM-LST siprog.lst:96 N_GEN 0100 КОМАНДА 0000000077 600000 Е24П17
// КОНД В’0000000077600000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077600000
    emit_word(W_0068, f);
    // === SECTION: Е16П9 ===
    // --- WORD 0069 @ 000106 ---
// GENERATED/FROM-LST siprog.lst:97 N_GEN 0101 КОМАНДА 0000000000 177400 Е16П9
// КОНД В’0000000000177400’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0069, f);
    // === SECTION: Е8П1 ===
    // --- WORD 0070 @ 000107 ---
// GENERATED/FROM-LST siprog.lst:98 N_GEN 0102 КОМАНДА 0000000000 000377 Е8П1
// КОНД В’0000000000000377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0070, f);
    // === SECTION: Е48П43 ===
    // --- WORD 0071 @ 000110 ---
// GENERATED/FROM-LST siprog.lst:99 N_GEN 0103 КОМАНДА 7700000000 000000 Е48П43
// КОНД В’7700000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7700000000000000
    emit_word(W_0071, f);
    // === SECTION: Е42П37 ===
    // --- WORD 0072 @ 000111 ---
// GENERATED/FROM-LST siprog.lst:100 N_GEN 0104 КОМАНДА 0077000000 000000 Е42П37
// КОНД В’0077000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077000000000000
    emit_word(W_0072, f);
    // === SECTION: Е36П31 ===
    // --- WORD 0073 @ 000112 ---
// GENERATED/FROM-LST siprog.lst:101 N_GEN 0105 КОМАНДА 0000770000 000000 Е36П31
// КОНД В’0000770000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000770000000000
    emit_word(W_0073, f);
    // === SECTION: Е30П25 ===
    // --- WORD 0074 @ 000113 ---
// GENERATED/FROM-LST siprog.lst:102 N_GEN 0106 КОМАНДА 0000007700 000000 Е30П25
// КОНД П’00D000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000007700000000
    emit_word(W_0074, f);
    // === SECTION: Е24П19 ===
    // --- WORD 0075 @ 000114 ---
// GENERATED/FROM-LST siprog.lst:103 N_GEN 0107 КОМАНДА 0000000077 000000 Е24П19
// КОНД В’0000000077000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077000000
    emit_word(W_0075, f);
    // === SECTION: Е18П13 ===
    // --- WORD 0076 @ 000115 ---
// GENERATED/FROM-LST siprog.lst:104 N_GEN 0108 КОМАНДА 0000000000 770000 Е18П13
// КОНД В’0000000000770000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000770000
    emit_word(W_0076, f);
    // === SECTION: Е12П7 ===
    // --- WORD 0077 @ 000116 ---
// GENERATED/FROM-LST siprog.lst:105 N_GEN 0109 КОМАНДА 0000000000 007700 Е12П7
// КОНД В’0000000000007700’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007700
    emit_word(W_0077, f);
    // === SECTION: Е6П1 ===
    // --- WORD 0078 @ 000117 ---
// GENERATED/FROM-LST siprog.lst:106 N_GEN 0110 КОМАНДА 0000000000 000077 Е6П1
// КОНД П’00000D’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_0078, f);
    // === SECTION: ПППППП ===
    // --- WORD 0079 @ 000120 ---
// GENERATED/FROM-LST siprog.lst:107 N_GEN 0111 КОМАНДА 0360741703 607417 ПППППП
// КОНД П’ ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0079, f);
    // === SECTION: ВВВВВВ ===
    // --- WORD 0080 @ 000121 ---
// GENERATED/FROM-LST siprog.lst:108 N_GEN 0112 КОМАНДА 0160340701 603407 ВВВВВВ
// КОНД П’777777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_0080, f);
    // === SECTION: ООПППП ===
    // --- WORD 0081 @ 000122 ---
// GENERATED/FROM-LST siprog.lst:109 N_GEN 0113 КОМАНДА 0000001703 607417 ООПППП
// КОНД П’00 ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0081, f);
    // === SECTION: ППОООО ===
    // --- WORD 0082 @ 000123 ---
// GENERATED/FROM-LST siprog.lst:110 N_GEN 0114 КОМАНДА 0360740000 000000 ППОООО
// КОНД П’ 0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0082, f);
    // === SECTION: Е15П1 ===
    // --- WORD 0083 @ 000124 ---
// GENERATED/FROM-LST siprog.lst:111 N_GEN 0115 КОМАНДА 0000000000 077777 Е15П1
// КОНД В’0000000000077777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0083, f);
    // === SECTION: В7 ===
    // --- WORD 0084 @ 000125 ---
// GENERATED/FROM-LST siprog.lst:112 N_GEN 0116 КОМАНДА 0000000000 000007 В7
// КОНД П’000007’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_0084, f);
    // === SECTION: В3 ===
    // --- WORD 0085 @ 000126 ---
// GENERATED/FROM-LST siprog.lst:113 N_GEN 0117 КОМАНДА 0000000000 000003 В3
// КОНД П’000003’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0085, f);
    // === SECTION: Е10П1 ===
    // --- WORD 0086 @ 000127 ---
// GENERATED/FROM-LST siprog.lst:114 N_GEN 0118 КОМАНДА 0000000000 001777 Е10П1
// КОНД В’0000000000001777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001777
    emit_word(W_0086, f);
    // === SECTION: Е15П11 ===
    // --- WORD 0087 @ 000130 ---
// GENERATED/FROM-LST siprog.lst:115 N_GEN 0119 КОМАНДА 0000000000 076000 Е15П11
// КОНД В’0000000000076000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000076000
    emit_word(W_0087, f);
    // === SECTION: Е5П1 ===
    // --- WORD 0088 @ 000131 ---
// GENERATED/FROM-LST siprog.lst:116 N_GEN 0120 КОМАНДА 0000000000 000037 Е5П1
// КОНД В’0000000000000037’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0088, f);
    // === SECTION: Е16П4 ===
    // --- WORD 0089 @ 000132 ---
// GENERATED/FROM-LST siprog.lst:117 N_GEN 0121 КОМАНДА 0000000000 177770 Е16П4
// КОНД В’0000000000177770’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177770
    emit_word(W_0089, f);
    // === SECTION: G00133 ===
    // --- WORD 0090 @ 000133 ---
// GENERATED/FROM-LST siprog.lst:118 N_GEN 0122 КОМАНДА 00 011 0071 G00133 И
// Е48П37
// GENERATED/FROM-LST siprog.lst:119 N_GEN 0123 КОМАНДА 00 015 0002 ИЛИ D00002
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011007100150002
    emit_word(W_0090, f);
    // --- WORD 0091 @ 000134 ---
// GENERATED/FROM-LST siprog.lst:120 N_GEN 0124 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:121 N_GEN 0125 КОМАНДА 00 23 00002 МОД D00002
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000002300002
    emit_word(W_0091, f);
    // --- WORD 0092 @ 000135 ---
// GENERATED/FROM-LST siprog.lst:122 N_GEN 0126 КОМАНДА 00 110 7776  СЧ    -2
// GENERATED/FROM-LST siprog.lst:123 N_GEN 0127 КОМАНДА 00 011 0071 И Е48П37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110777600110071
    emit_word(W_0092, f);
    // --- WORD 0093 @ 000136 ---
// GENERATED/FROM-LST siprog.lst:124 N_GEN 0128 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST siprog.lst:125 N_GEN 0129 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000074000000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 000137 ---
// GENERATED/FROM-LST siprog.lst:126 N_GEN 0130 КОМАНДА 15 011 0000 И 0(М15)
// GENERATED/FROM-LST siprog.lst:127 N_GEN 0131 КОМАНДА 00 011 0071 И Е48П37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6411000000110071
    emit_word(W_0094, f);
    // --- WORD 0095 @ 000140 ---
// GENERATED/FROM-LST siprog.lst:128 N_GEN 0132 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:129 N_GEN 0133 КОМАНДА 17 112 7776 НТЖ -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000075127776
    emit_word(W_0095, f);
    // --- WORD 0096 @ 000141 ---
// GENERATED/FROM-LST siprog.lst:130 N_GEN 0134 КОМАНДА 17 100 7776 ЗП -2(М17)
// GENERATED/FROM-LST siprog.lst:131 N_GEN 0135 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777600420017
    emit_word(W_0096, f);
    // --- WORD 0097 @ 000142 ---
// GENERATED/FROM-LST siprog.lst:132 N_GEN 0136 КОМАНДА 17 115 7777 ИЛИ -1(М17)
// GENERATED/FROM-LST siprog.lst:133 N_GEN 0137 КОМАНДА 00 000 0002 ЗП D00002
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7515777700000002
    emit_word(W_0097, f);
    // --- WORD 0098 @ 000143 ---
// GENERATED/FROM-LST siprog.lst:134 N_GEN 0138 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:135 N_GEN 0139 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001674150000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 000144 ---
// GENERATED/FROM-LST siprog.lst:136 N_GEN 0140 КОМАНДА 00 043 0015  СЧИМ  М15
// GENERATED/FROM-LST siprog.lst:137 N_GEN 0141 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043001500360061
    emit_word(W_0099, f);
    // --- WORD 0100 @ 000145 ---
// GENERATED/FROM-LST siprog.lst:138 N_GEN 0142 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000002200000
    emit_word(W_0100, f);
    // === SECTION: G00146 ===
    // --- WORD 0101 @ 000146 ---
// GENERATED/FROM-LST siprog.lst:140 N_GEN 0143 КОМАНДА 00 003 0002 G00146 СЧМ
// D00002
// GENERATED/FROM-LST siprog.lst:141 N_GEN 0144 КОМАНДА 00 011 0071 И Е48П37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003000200110071
    emit_word(W_0101, f);
    // --- WORD 0102 @ 000147 ---
// GENERATED/FROM-LST siprog.lst:142 N_GEN 0145 КОМАНДА 15 26 00001 ПО 1(М15)
// GENERATED/FROM-LST siprog.lst:143 N_GEN 0146 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000100230000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 000150 ---
// GENERATED/FROM-LST siprog.lst:146 N_GEN 0147 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST siprog.lst:147 N_GEN 0148 КОМАНДА 16 010 0007 СЧ 7(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670100007
    emit_word(W_0103, f);
    // --- WORD 0104 @ 000151 ---
// GENERATED/FROM-LST siprog.lst:148 N_GEN 0149 КОМАНДА 00 012 0002 НТЖ D00002
// GENERATED/FROM-LST siprog.lst:149 N_GEN 0150 КОМАНДА 00 000 0002 ЗП D00002
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000200000002
    emit_word(W_0104, f);
    // --- WORD 0105 @ 000152 ---
// GENERATED/FROM-LST siprog.lst:150 N_GEN 0151 КОМАНДА 16 042 0000  СЧИ   (М16)
// GENERATED/FROM-LST siprog.lst:151 N_GEN 0152 КОМАНДА 00 30 00146 ПБ G00146
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7042000003000146
    emit_word(W_0105, f);
    // === SECTION: ВОЗВР ===
    // --- WORD 0106 @ 000153 ---
// GENERATED/FROM-LST siprog.lst:152 N_GEN 0153 КОМАНДА 00 043 0016 ВОЗВР СЧИМ
// М16
// GENERATED/FROM-LST siprog.lst:153 N_GEN 0154 КОМАНДА 00 003 0002 СЧМ D00002
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043001600030002
    emit_word(W_0106, f);
    // --- WORD 0107 @ 000154 ---
// GENERATED/FROM-LST siprog.lst:154 N_GEN 0155 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST siprog.lst:155 N_GEN 0156 КОМАНДА 15 110 7777 СЧ -1(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001565107777
    emit_word(W_0107, f);
    // === SECTION: G00155 ===
    // --- WORD 0108 @ 000155 ---
// GENERATED/FROM-LST siprog.lst:156 N_GEN 0157 КОМАНДА 17 000 0000 G00155 ЗП
// 0(М17)
// GENERATED/FROM-LST siprog.lst:157 N_GEN 0158 КОМАНДА 00 011 0071 И Е48П37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000110071
    emit_word(W_0108, f);
    // --- WORD 0109 @ 000156 ---
// GENERATED/FROM-LST siprog.lst:158 N_GEN 0159 КОМАНДА 00 26 00163 ПО G00163
// GENERATED/FROM-LST siprog.lst:159 N_GEN 0160 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260016300230000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 000157 ---
// GENERATED/FROM-LST siprog.lst:160 N_GEN 0161 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST siprog.lst:161 N_GEN 0162 КОМАНДА 15 010 0000 СЧ 0(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001664100000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 000160 ---
// GENERATED/FROM-LST siprog.lst:162 N_GEN 0163 КОМАНДА 16 040 0000  УИ    (М16)
// GENERATED/FROM-LST siprog.lst:163 N_GEN 0164 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7040000066500001
    emit_word(W_0111, f);
    // --- WORD 0112 @ 000161 ---
// GENERATED/FROM-LST siprog.lst:164 N_GEN 0165 КОМАНДА 16 010 0007 СЧ 7(М16)
// GENERATED/FROM-LST siprog.lst:165 N_GEN 0166 КОМАНДА 17 012 0000 НТЖ 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000774120000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 000162 ---
// GENERATED/FROM-LST siprog.lst:166 N_GEN 0167 КОМАНДА 00 30 00155 ПБ G00155
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015502200000
    emit_word(W_0113, f);
    // === SECTION: G00163 ===
    // --- WORD 0114 @ 000163 ---
// GENERATED/FROM-LST siprog.lst:168 N_GEN 0168 КОМАНДА 17 23 77776 G00163 МОД
// -2(М17)
// GENERATED/FROM-LST siprog.lst:169 N_GEN 0169 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7637777672400000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 000164 ---
// GENERATED/FROM-LST siprog.lst:170 N_GEN 0170 КОМАНДА 17 23 77777 МОД -1(М17)
// GENERATED/FROM-LST siprog.lst:171 N_GEN 0171 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7637777766400000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 000165 ---
// GENERATED/FROM-LST siprog.lst:172 N_GEN 0172 КОМАНДА 17 110 7775 СЧ -3(М17)
// GENERATED/FROM-LST siprog.lst:173 N_GEN 0173 КОМАНДА 00 23 00002 МОД D00002
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777502300002
    emit_word(W_0116, f);
    // --- WORD 0117 @ 000166 ---
// GENERATED/FROM-LST siprog.lst:174 N_GEN 0174 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST siprog.lst:175 N_GEN 0175 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000075007777
    emit_word(W_0117, f);
    // --- WORD 0118 @ 000167 ---
// GENERATED/FROM-LST siprog.lst:176 N_GEN 0176 КОМАНДА 17 110 7776 СЧ -2(М17)
// GENERATED/FROM-LST siprog.lst:177 N_GEN 0177 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777600360064
    emit_word(W_0118, f);
    // --- WORD 0119 @ 000170 ---
// GENERATED/FROM-LST siprog.lst:178 N_GEN 0178 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST siprog.lst:179 N_GEN 0179 КОМАНДА 00 000 0002 ЗП D00002
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011400000002
    emit_word(W_0119, f);
    // --- WORD 0120 @ 000171 ---
// GENERATED/FROM-LST siprog.lst:180 N_GEN 0180 КОМАНДА 17 010 0000 СЧ 0(М17)
// GENERATED/FROM-LST siprog.lst:181 N_GEN 0181 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000076577777
    emit_word(W_0120, f);
    // --- WORD 0121 @ 000172 ---
// GENERATED/FROM-LST siprog.lst:182 N_GEN 0182 КОМАНДА 15 30 00000 ПБ 0(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0121, f);
    // === SECTION: G00173 ===
    // --- WORD 0122 @ 000173 ---
// GENERATED/FROM-LST siprog.lst:184 N_GEN 0183 КОМАНДА 00 22 00000 G00173 МОДА
// 0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 000174 ---
// GENERATED/FROM-LST siprog.lst:187 N_GEN 0185 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:188 N_GEN 0186 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0123, f);
    // === SECTION: G00175 ===
    // --- WORD 0124 @ 000175 ---
// GENERATED/FROM-LST siprog.lst:189 N_GEN 0187 КОМАНДА 00 22 00000 G00175 МОДА
// 0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 000176 ---
// GENERATED/FROM-LST siprog.lst:192 N_GEN 0189 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:193 N_GEN 0190 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0125, f);
    // === SECTION: G00177 ===
    // --- WORD 0126 @ 000177 ---
// GENERATED/FROM-LST siprog.lst:194 N_GEN 0191 КОМАНДА 00 22 00000 G00177 МОДА
// 0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 000200 ---
// GENERATED/FROM-LST siprog.lst:197 N_GEN 0193 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:198 N_GEN 0194 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0127, f);
    // === SECTION: DUМР ===
    // --- WORD 0128 @ 000201 ---
// GENERATED/FROM-LST siprog.lst:199 N_GEN 0195 КОМАНДА 00 042 0001 DUМР СЧИ М1
// GENERATED/FROM-LST siprog.lst:200 N_GEN 0196 КОМАНДА 00 000 0315 ЗП D00315
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100000315
    emit_word(W_0128, f);
    // --- WORD 0129 @ 000202 ---
// GENERATED/FROM-LST siprog.lst:201 N_GEN 0197 КОМАНДА 16 044 0001 УИИ М1(М16)
// GENERATED/FROM-LST siprog.lst:202 N_GEN 0198 КОМАНДА 00 064 0316  Э64   ПЧ1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044000100640316
    emit_word(W_0129, f);
    // --- WORD 0130 @ 000203 ---
// GENERATED/FROM-LST siprog.lst:203 N_GEN 0199 КОМАНДА 00 23 00315 МОД D00315
// GENERATED/FROM-LST siprog.lst:204 N_GEN 0200 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230031506400000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 000204 ---
// GENERATED/FROM-LST siprog.lst:205 N_GEN 0201 КОМАНДА 16 24 00207 УИА
// G00207(М16)
// GENERATED/FROM-LST siprog.lst:206 N_GEN 0202 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240020700420016
    emit_word(W_0131, f);
    // --- WORD 0132 @ 000205 ---
// GENERATED/FROM-LST siprog.lst:208 N_GEN 0203 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500103
    emit_word(W_0132, f);
    // --- WORD 0133 @ 000206 ---
// GENERATED/FROM-LST siprog.lst:211 N_GEN 0204 КОМАНДА 16 24 71717 УИА
// ’71717’(М16)
// GENERATED/FROM-LST siprog.lst:212 N_GEN 0205 КОМАНДА 00 016 0000  ДЕЛ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247171700160000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 000207 ---
// GENERATED/FROM-LST siprog.lst:214 N_GEN 0206 КОМАНДА 00 064 0266 G00207 Э64
// D00266
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000640266
    emit_word(W_0134, f);
    // --- WORD 0135 @ 000210 ---
// GENERATED/FROM-LST siprog.lst:215 N_GEN 0207 КОМАНДА 00 23 00002 МОД D00002
// GENERATED/FROM-LST siprog.lst:216 N_GEN 0208 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230000216400000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 000211 ---
// GENERATED/FROM-LST siprog.lst:217 N_GEN 0209 КОМАНДА 17 22 77777 МОДА -1(М17)
// GENERATED/FROM-LST siprog.lst:218 N_GEN 0210 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7627777722400000
    emit_word(W_0136, f);
    // === SECTION: G00212 ===
    // --- WORD 0137 @ 000212 ---
// GENERATED/FROM-LST siprog.lst:219 N_GEN 0211 КОМАНДА 03 34 00242 G00212 ПИО
// G00242(М3)
// GENERATED/FROM-LST siprog.lst:220 N_GEN 0212 КОМАНДА 03 23 77776 МОД -2(М3)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1740024216377776
    emit_word(W_0137, f);
    // --- WORD 0138 @ 000213 ---
// GENERATED/FROM-LST siprog.lst:221 N_GEN 0213 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST siprog.lst:222 N_GEN 0214 КОМАНДА 03 22 77775 МОДА -3(М3)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000016277775
    emit_word(W_0138, f);
    // --- WORD 0139 @ 000214 ---
// GENERATED/FROM-LST siprog.lst:223 N_GEN 0215 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST siprog.lst:224 N_GEN 0216 КОМАНДА 03 110 7777 СЧ -1(М3)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000015107777
    emit_word(W_0139, f);
    // --- WORD 0140 @ 000215 ---
// GENERATED/FROM-LST siprog.lst:225 N_GEN 0217 КОМАНДА 00 011 0071 И Е48П37
// GENERATED/FROM-LST siprog.lst:226 N_GEN 0218 КОМАНДА 00 000 0315 ЗП D00315
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011007100000315
    emit_word(W_0140, f);
    // --- WORD 0141 @ 000216 ---
// GENERATED/FROM-LST siprog.lst:227 N_GEN 0219 КОМАНДА 03 110 7777 СЧ -1(М3)
// GENERATED/FROM-LST siprog.lst:228 N_GEN 0220 КОМАНДА 03 100 7776 ЗП -2(М3)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1510777715007776
    emit_word(W_0141, f);
    // --- WORD 0142 @ 000217 ---
// GENERATED/FROM-LST siprog.lst:229 N_GEN 0221 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST siprog.lst:230 N_GEN 0222 КОМАНДА 03 100 7777 ЗП -1(М3)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011715007777
    emit_word(W_0142, f);
    // --- WORD 0143 @ 000220 ---
// GENERATED/FROM-LST siprog.lst:231 N_GEN 0223 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000002200000
    emit_word(W_0143, f);
    // === SECTION: G00221 ===
    // --- WORD 0144 @ 000221 ---
// GENERATED/FROM-LST siprog.lst:233 N_GEN 0224 КОМАНДА 00 010 0315 G00221 СЧ
// D00315
// GENERATED/FROM-LST siprog.lst:234 N_GEN 0225 КОМАНДА 00 26 00230 ПО G00230
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010031502600230
    emit_word(W_0144, f);
    // --- WORD 0145 @ 000222 ---
// GENERATED/FROM-LST siprog.lst:235 N_GEN 0226 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST siprog.lst:236 N_GEN 0227 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400016
    emit_word(W_0145, f);
    // --- WORD 0146 @ 000223 ---
// GENERATED/FROM-LST siprog.lst:237 N_GEN 0228 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST siprog.lst:238 N_GEN 0229 КОМАНДА 00 021 0320 РЗБ D00320
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002600210320
    emit_word(W_0146, f);
    // --- WORD 0147 @ 000224 ---
// GENERATED/FROM-LST siprog.lst:239 N_GEN 0230 КОМАНДА 00 015 0321 ИЛИ D00321
// GENERATED/FROM-LST siprog.lst:240 N_GEN 0231 КОМАНДА 14 000 0247 ЗП
// D00247(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015032160000247
    emit_word(W_0147, f);
    // --- WORD 0148 @ 000225 ---
// GENERATED/FROM-LST siprog.lst:241 N_GEN 0232 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST siprog.lst:242 N_GEN 0233 КОМАНДА 00 010 0315 СЧ D00315
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000100100315
    emit_word(W_0148, f);
    // --- WORD 0149 @ 000226 ---
// GENERATED/FROM-LST siprog.lst:243 N_GEN 0234 КОМАНДА 16 012 0007 НТЖ 7(М16)
// GENERATED/FROM-LST siprog.lst:244 N_GEN 0235 КОМАНДА 00 000 0315 ЗП D00315
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012000700000315
    emit_word(W_0149, f);
    // --- WORD 0150 @ 000227 ---
// GENERATED/FROM-LST siprog.lst:245 N_GEN 0236 КОМАНДА 00 30 00221 ПБ G00221
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300022102200000
    emit_word(W_0150, f);
    // === SECTION: G00230 ===
    // --- WORD 0151 @ 000230 ---
// GENERATED/FROM-LST siprog.lst:247 N_GEN 0237 КОМАНДА 00 010 0102 G00230 СЧ
// Е48П41
// GENERATED/FROM-LST siprog.lst:248 N_GEN 0238 КОМАНДА 14 000 0247 ЗП
// D00247(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010260000247
    emit_word(W_0151, f);
    // --- WORD 0152 @ 000231 ---
// GENERATED/FROM-LST siprog.lst:249 N_GEN 0239 КОМАНДА 01 24 00244 УИА
// ТИЗВХО(М1)
// GENERATED/FROM-LST siprog.lst:250 N_GEN 0240 КОМАНДА 00 064 0316  Э64   ПЧ1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640024400640316
    emit_word(W_0152, f);
    // --- WORD 0153 @ 000232 ---
// GENERATED/FROM-LST siprog.lst:251 N_GEN 0241 КОМАНДА 03 22 77776 МОДА -2(М3)
// GENERATED/FROM-LST siprog.lst:252 N_GEN 0242 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1627777656400000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 000233 ---
// GENERATED/FROM-LST siprog.lst:253 N_GEN 0243 КОМАНДА 03 22 77777 МОДА -1(М3)
// GENERATED/FROM-LST siprog.lst:254 N_GEN 0244 КОМАНДА 14 25 00000 СЛИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1627777762500000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 000234 ---
// GENERATED/FROM-LST siprog.lst:256 N_GEN 0245 КОМАНДА 00 064 0264 Э64 D00264
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000640264
    emit_word(W_0155, f);
    // --- WORD 0156 @ 000235 ---
// GENERATED/FROM-LST siprog.lst:257 N_GEN 0246 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST siprog.lst:258 N_GEN 0247 КОМАНДА 00 000 0315 ЗП D00315
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400000315
    emit_word(W_0156, f);
    // --- WORD 0157 @ 000236 ---
// GENERATED/FROM-LST siprog.lst:259 N_GEN 0248 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST siprog.lst:260 N_GEN 0249 КОМАНДА 00 012 0315 НТЖ D00315
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400120315
    emit_word(W_0157, f);
    // --- WORD 0158 @ 000237 ---
// GENERATED/FROM-LST siprog.lst:261 N_GEN 0250 КОМАНДА 00 26 00240 ПО G00240
// GENERATED/FROM-LST siprog.lst:262 N_GEN 0251 КОМАНДА 00 064 0266 Э64 D00266
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260024000640266
    emit_word(W_0158, f);
    // === SECTION: G00240 ===
    // --- WORD 0159 @ 000240 ---
// GENERATED/FROM-LST siprog.lst:263 N_GEN 0252 КОМАНДА 05 044 0003 G00240 УИИ
// М3(М5)
// GENERATED/FROM-LST siprog.lst:264 N_GEN 0253 КОМАНДА 06 044 0004 УИИ М4(М6)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444000330440004
    emit_word(W_0159, f);
    // --- WORD 0160 @ 000241 ---
// GENERATED/FROM-LST siprog.lst:265 N_GEN 0254 КОМАНДА 00 30 00212 ПБ G00212
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300021202200000
    emit_word(W_0160, f);
    // === SECTION: G00242 ===
    // --- WORD 0161 @ 000242 ---
// GENERATED/FROM-LST siprog.lst:267 N_GEN 0255 КОМАНДА 01 24 00270 G00242 УИА
// ТКОНЕЦ(М1)
// GENERATED/FROM-LST siprog.lst:268 N_GEN 0256 КОМАНДА 00 064 0316  Э64   ПЧ1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640027000640316
    emit_word(W_0161, f);
    // --- WORD 0162 @ 000243 ---
// GENERATED/FROM-LST siprog.lst:270 N_GEN 0257 КОМАНДА 00 074 0000  Э74   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0162, f);
    // === SECTION: ТИЗВХО ===
    // --- WORD 0163 @ 000244 ---
// GENERATED/FROM-LST siprog.lst:271 N_GEN 0258 КОМАНДА 0370601703 607417 ТИЗВХО
// КОНД П’ 0 ’М32В’214’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0370601703607417
    emit_word(W_0163, f);
    // --- WORD 0164 @ 000245 ---
// GENERATED/FROM-LST siprog.lst:272 N_GEN 0259 КОМАНДА 0360745011 607417 ТЕКСТ
// П’ ИЗ ВХОД ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745011607417
    emit_word(W_0164, f);
    // --- WORD 0165 @ 000246 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362106513422017
    emit_word(W_0165, f);
    // === SECTION: D00247 ===
    // --- WORD 0166 @ 000247 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 000250 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 000251 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 000252 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 000253 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 000254 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 000255 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 000256 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 000257 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 000260 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 000261 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 000262 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 000263 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // === SECTION: D00264 ===
    // --- WORD 0179 @ 000264 ---
// GENERATED/FROM-LST siprog.lst:277 N_GEN 0261 КОМАНДА 5400000060 000000 D00264
// КОНД В’5400000060000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5400000060000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 000265 ---
// GENERATED/FROM-LST siprog.lst:278 N_GEN 0262 КОМАНДА 1004000544 060016 КОНД
// В’1004000544060016’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1004000544060016
    emit_word(W_0180, f);
    // === SECTION: D00266 ===
    // --- WORD 0181 @ 000266 ---
// GENERATED/FROM-LST siprog.lst:279 N_GEN 0263 КОМАНДА 6000000120 000000 D00266
// КОНД В’6000000120000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6000000120000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 000267 ---
// GENERATED/FROM-LST siprog.lst:280 N_GEN 0264 КОМАНДА 1012002044 220004 КОНД
// В’1012002044220004’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1012002044220004
    emit_word(W_0182, f);
    // === SECTION: ТКОНЕЦ ===
    // --- WORD 0183 @ 000270 ---
// GENERATED/FROM-LST siprog.lst:281 N_GEN 0265 КОМАНДА 1242705511 233017 ТКОНЕЦ
// ТЕКСТ П’КОНЕЦ ИНФОРМАЦИИ В СТЕКЕ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705511233017
    emit_word(W_0183, f);
    // --- WORD 0184 @ 000271 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202646413430054
    emit_word(W_0184, f);
    // --- WORD 0185 @ 000272 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003305012007442
    emit_word(W_0185, f);
    // --- WORD 0186 @ 000273 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363046211225045
    emit_word(W_0186, f);
    // --- WORD 0187 @ 000274 ---
// GENERATED/FROM-LST siprog.lst:285 N_GEN 0266 КОМАНДА 7760000000 000000 КОНД
// В’7760000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0187, f);
    // === SECTION: DUМРОШ ===
    // --- WORD 0188 @ 000275 ---
// GENERATED/FROM-LST siprog.lst:286 N_GEN 0267 КОМАНДА 00 036 0037 DUМРОШ СДА
// 64-33
// GENERATED/FROM-LST siprog.lst:287 N_GEN 0268 КОМАНДА 00 021 0322 РЗБ D00322
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003700210322
    emit_word(W_0188, f);
    // --- WORD 0189 @ 000276 ---
// GENERATED/FROM-LST siprog.lst:288 N_GEN 0269 КОМАНДА 00 015 0107  ИЛИ   Е8П1
// GENERATED/FROM-LST siprog.lst:289 N_GEN 0270 КОМАНДА 00 000 0314 ЗП D00314
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010700000314
    emit_word(W_0189, f);
    // --- WORD 0190 @ 000277 ---
// GENERATED/FROM-LST siprog.lst:290 N_GEN 0271 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:291 N_GEN 0272 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360037
    emit_word(W_0190, f);
    // --- WORD 0191 @ 000300 ---
// GENERATED/FROM-LST siprog.lst:292 N_GEN 0273 КОМАНДА 00 021 0322 РЗБ D00322
// GENERATED/FROM-LST siprog.lst:293 N_GEN 0274 КОМАНДА 00 015 0323 ИЛИ D00323
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021032200150323
    emit_word(W_0191, f);
    // --- WORD 0192 @ 000301 ---
// GENERATED/FROM-LST siprog.lst:294 N_GEN 0275 КОМАНДА 00 000 0313 ЗП D00313
// GENERATED/FROM-LST siprog.lst:295 N_GEN 0276 КОМАНДА 16 24 00303 УИА
// ТОШИБК(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000031372400303
    emit_word(W_0192, f);
    // --- WORD 0193 @ 000302 ---
// GENERATED/FROM-LST siprog.lst:296 N_GEN 0277 КОМАНДА 00 30 00201  ПБ    DUМР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300020102200000
    emit_word(W_0193, f);
    // === SECTION: ТОШИБК ===
    // --- WORD 0194 @ 000303 ---
// GENERATED/FROM-LST siprog.lst:298 N_GEN 0278 КОМАНДА 1343405010 225040 ТОШИБК
// ТЕКСТ П’ОШИБКА: СООБЩИТЕ РАЗРАБОТЧИКАМ. *** ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010225040
    emit_word(W_0194, f);
    // --- WORD 0195 @ 000304 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760746113427041
    emit_word(W_0195, f);
    // --- WORD 0196 @ 000305 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1622406211207460
    emit_word(W_0196, f);
    // --- WORD 0197 @ 000306 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002346010020456
    emit_word(W_0197, f);
    // --- WORD 0198 @ 000307 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443345012420054
    emit_word(W_0198, f);
    // --- WORD 0199 @ 000310 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340743106214417
    emit_word(W_0199, f);
    // === SECTION: ТИПОШ ===
    // --- WORD 0200 @ 000311 ---
// GENERATED/FROM-LST siprog.lst:304 N_GEN 0279 КОМАНДА 1343405010 225040 ТИПОШ
// ТЕКСТ П’ОШИБКА *** ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010225040
    emit_word(W_0200, f);
    // --- WORD 0201 @ 000312 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361443106207417
    emit_word(W_0201, f);
    // === SECTION: D00313 ===
    // --- WORD 0202 @ 000313 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // === SECTION: D00314 ===
    // --- WORD 0203 @ 000314 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // === SECTION: D00315 ===
    // --- WORD 0204 @ 000315 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // === SECTION: ПЧ1 ===
    // --- WORD 0205 @ 000316 ---
// GENERATED/FROM-LST siprog.lst:309 N_GEN 0283 КОМАНДА 0400000004 000000 ПЧ1
// КОНД В’0400000004000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0400000004000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 000317 ---
// GENERATED/FROM-LST siprog.lst:310 N_GEN 0284 КОМАНДА 0000000040 000000 КОНД
// В’0000000040000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0206, f);
    // === SECTION: D00320 ===
    // --- WORD 0207 @ 000320 ---
// GENERATED/FROM-LST siprog.lst:311 N_GEN 0285 КОМАНДА 0000000701 600000 D00320
// КОНД П’007700’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000701600000
    emit_word(W_0207, f);
    // === SECTION: D00321 ===
    // --- WORD 0208 @ 000321 ---
// GENERATED/FROM-LST siprog.lst:312 N_GEN 0286 КОМАНДА 0360740000 007417 D00321
// КОНД П’ 00 ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360740000007417
    emit_word(W_0208, f);
    // === SECTION: D00322 ===
    // --- WORD 0209 @ 000322 ---
// GENERATED/FROM-LST siprog.lst:313 N_GEN 0287 КОМАНДА 0160340701 603400 D00322
// КОНД П’777770’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340701603400
    emit_word(W_0209, f);
    // === SECTION: D00323 ===
    // --- WORD 0210 @ 000323 ---
// GENERATED/FROM-LST siprog.lst:314 N_GEN 0288 КОМАНДА 0000000000 000017 D00323
// КОНД П’00000 ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0210, f);
    // === SECTION: РАСКР ===
    // --- WORD 0211 @ 000324 ---
// GENERATED/FROM-LST siprog.lst:315 N_GEN 0289 КОМАНДА 00 000 0743 РАСКР ЗП КУС
// GENERATED/FROM-LST siprog.lst:316 N_GEN 0290 КОМАНДА 01 010 0010 СЧ Е48(М1)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000074304100010
    emit_word(W_0211, f);
    // --- WORD 0212 @ 000325 ---
// GENERATED/FROM-LST siprog.lst:317 N_GEN 0291 КОМАНДА 00 000 0745 ЗП РЕЖОБМ
// GENERATED/FROM-LST siprog.lst:318 N_GEN 0292 КОМАНДА 16 24 00416 УИА
// АВОСТ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000074572400416
    emit_word(W_0212, f);
    // --- WORD 0213 @ 000326 ---
// GENERATED/FROM-LST siprog.lst:319 N_GEN 0293 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:320 N_GEN 0294 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600500103
    emit_word(W_0213, f);
    // --- WORD 0214 @ 000327 ---
// GENERATED/FROM-LST siprog.lst:321 N_GEN 0295 КОМАНДА 17 24 64000 УИА
// ’64000’(М17)
// GENERATED/FROM-LST siprog.lst:322 N_GEN 0296 КОМАНДА 16 24 00420 УИА
// КОНРАБ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7646400072400420
    emit_word(W_0214, f);
    // --- WORD 0215 @ 000330 ---
// GENERATED/FROM-LST siprog.lst:323 N_GEN 0297 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST siprog.lst:324 N_GEN 0298 КОМАНДА 00 043 0016  СЧИМ  М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000430016
    emit_word(W_0215, f);
    // --- WORD 0216 @ 000331 ---
// GENERATED/FROM-LST siprog.lst:325 N_GEN 0299 КОМАНДА 00 015 0050  ИЛИ   Е16
// GENERATED/FROM-LST siprog.lst:326 N_GEN 0300 КОМАНДА 00 043 0017  СЧИМ  М17
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015005000430017
    emit_word(W_0216, f);
    // --- WORD 0217 @ 000332 ---
// GENERATED/FROM-LST siprog.lst:327 N_GEN 0301 КОМАНДА 00 000 0002 ЗП D00002
// GENERATED/FROM-LST siprog.lst:328 N_GEN 0302 КОМАНДА 07 24 00040 УИА 32(М7)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000236400040
    emit_word(W_0217, f);
    // --- WORD 0218 @ 000333 ---
// GENERATED/FROM-LST siprog.lst:329 N_GEN 0303 КОМАНДА 15 24 77742 УИА -30(М15)
// GENERATED/FROM-LST siprog.lst:330 N_GEN 0304 КОМАНДА 14 24 31777 УИА
// ’31777’(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647774262431777
    emit_word(W_0218, f);
    // --- WORD 0219 @ 000334 ---
// GENERATED/FROM-LST siprog.lst:332 N_GEN 0305 КОМАНДА 14 062 0000 ЦОТКАЗ Э62
// (М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000060620000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 000335 ---
// GENERATED/FROM-LST siprog.lst:333 N_GEN 0306 КОМАНДА 14 25 01000 СЛИА
// ’1000’(М14)
// GENERATED/FROM-LST siprog.lst:334 N_GEN 0307 КОМАНДА 15 37 00334 ЦИКЛ
// ЦОТКАЗ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250100067700334
    emit_word(W_0220, f);
    // --- WORD 0221 @ 000336 ---
// GENERATED/FROM-LST siprog.lst:335 N_GEN 0308 КОМАНДА 00 110 0000 СЧ ’70000’
// GENERATED/FROM-LST siprog.lst:336 N_GEN 0309 КОМАНДА 00 110 2000 СЧ ’72000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110000001102000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 000337 ---
// GENERATED/FROM-LST siprog.lst:337 N_GEN 0310 КОМАНДА 00 110 4000 СЧ ’74000’
// GENERATED/FROM-LST siprog.lst:338 N_GEN 0311 КОМАНДА 00 110 6000 СЧ ’76000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110400001106000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 000340 ---
// GENERATED/FROM-LST siprog.lst:341 N_GEN 0312 КОМАНДА 00 010 2000 СЧ ’2000’
// GENERATED/FROM-LST siprog.lst:342 N_GEN 0313 КОМАНДА 00 072 0615 Э72 ОСВОЗУ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010200000720615
    emit_word(W_0223, f);
    // --- WORD 0224 @ 000341 ---
// GENERATED/FROM-LST siprog.lst:343 N_GEN 0314 КОМАНДА 00 010 0743  СЧ    КУС
// GENERATED/FROM-LST siprog.lst:344 N_GEN 0315 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010074366400000
    emit_word(W_0224, f);
    // === SECTION: ЦЗАГР ===
    // --- WORD 0225 @ 000342 ---
// GENERATED/FROM-LST siprog.lst:345 N_GEN 0316 КОМАНДА 00 013 0617 ЦЗАГР СЛЦ
// Е31Е1
// GENERATED/FROM-LST siprog.lst:346 N_GEN 0317 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013061774000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 000343 ---
// GENERATED/FROM-LST siprog.lst:348 N_GEN 0318 КОМАНДА 17 170 7777 Э70 -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000075707777
    emit_word(W_0226, f);
    // --- WORD 0227 @ 000344 ---
// GENERATED/FROM-LST siprog.lst:349 N_GEN 0319 КОМАНДА 17 010 0000 СЧ 0(М17)
// GENERATED/FROM-LST siprog.lst:350 N_GEN 0320 КОМАНДА 15 37 00342 ЦИКЛ
// ЦЗАГР(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000067700342
    emit_word(W_0227, f);
    // --- WORD 0228 @ 000345 ---
// GENERATED/FROM-LST siprog.lst:351 N_GEN 0321 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST siprog.lst:352 N_GEN 0322 КОМАНДА 14 24 00661 УИА
// ЗАГЛВК(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000062400661
    emit_word(W_0228, f);
    // --- WORD 0229 @ 000346 ---
// GENERATED/FROM-LST siprog.lst:353 N_GEN 0323 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:354 N_GEN 0324 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0229, f);
    // --- WORD 0230 @ 000347 ---
// GENERATED/FROM-LST siprog.lst:355 N_GEN 0325 КОМАНДА 13 24 77753 УИА -21(М13)
// GENERATED/FROM-LST siprog.lst:356 N_GEN 0326 КОМАНДА 14 24 10000 УИА
// ’10000’(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647775362410000
    emit_word(W_0230, f);
    // === SECTION: G00350 ===
    // --- WORD 0231 @ 000350 ---
// GENERATED/FROM-LST siprog.lst:357 N_GEN 0327 КОМАНДА 00 042 0014 G00350 СЧИ
// М14
// GENERATED/FROM-LST siprog.lst:358 N_GEN 0328 КОМАНДА 00 050 0200  Э50   ’200’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400500200
    emit_word(W_0231, f);
    // --- WORD 0232 @ 000351 ---
// GENERATED/FROM-LST siprog.lst:359 N_GEN 0329 КОМАНДА 00 012 0125  НТЖ   В7
// GENERATED/FROM-LST siprog.lst:360 N_GEN 0330 КОМАНДА 00 26 00353 ПО G00353
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012012502600353
    emit_word(W_0232, f);
    // --- WORD 0233 @ 000352 ---
// GENERATED/FROM-LST siprog.lst:361 N_GEN 0331 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:362 N_GEN 0332 КОМАНДА 00 30 00354 ПБ G00354
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000003000354
    emit_word(W_0233, f);
    // === SECTION: G00353 ===
    // --- WORD 0234 @ 000353 ---
// GENERATED/FROM-LST siprog.lst:363 N_GEN 0333 КОМАНДА 00 010 0070 G00353 СЧ
// ВСЕЕД
// GENERATED/FROM-LST siprog.lst:364 N_GEN 0334 КОМАНДА 00 000 0651 ЗП ТАБЛИС+25
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010007000000651
    emit_word(W_0234, f);
    // === SECTION: G00354 ===
    // --- WORD 0235 @ 000354 ---
// GENERATED/FROM-LST siprog.lst:365 N_GEN 0335 КОМАНДА 14 25 02000 G00354 СЛИА
// ’2000’(М14)
// GENERATED/FROM-LST siprog.lst:366 N_GEN 0336 КОМАНДА 13 37 00350 ЦИКЛ
// G00350(М13)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250200057700350
    emit_word(W_0235, f);
    // --- WORD 0236 @ 000355 ---
// GENERATED/FROM-LST siprog.lst:367 N_GEN 0337 КОМАНДА 07 24 00040 УИА 32(М7)
// GENERATED/FROM-LST siprog.lst:368 N_GEN 0338 КОМАНДА 00 22 42777 МОДА ’42777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640004002242777
    emit_word(W_0236, f);
    // --- WORD 0237 @ 000356 ---
// GENERATED/FROM-LST siprog.lst:370 N_GEN 0339 КОМАНДА 00 062 0000  Э62
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 000357 ---
// GENERATED/FROM-LST siprog.lst:372 N_GEN 0340 КОМАНДА 00 062 0131  Э62   ’131’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620131
    emit_word(W_0238, f);
    // --- WORD 0239 @ 000360 ---
// GENERATED/FROM-LST siprog.lst:373 N_GEN 0341 КОМАНДА 00 020 0122 СБР ООПППП
// GENERATED/FROM-LST siprog.lst:374 N_GEN 0342 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020012200360140
    emit_word(W_0239, f);
    // --- WORD 0240 @ 000361 ---
// GENERATED/FROM-LST siprog.lst:375 N_GEN 0343 КОМАНДА 00 015 0616 ИЛИ ДЗКСИС
// GENERATED/FROM-LST siprog.lst:376 N_GEN 0344 КОМАНДА 00 000 0616 ЗП ДЗКСИС
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015061600000616
    emit_word(W_0240, f);
    // --- WORD 0241 @ 000362 ---
// GENERATED/FROM-LST siprog.lst:378 N_GEN 0345 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500131
    emit_word(W_0241, f);
    // --- WORD 0242 @ 000363 ---
// GENERATED/FROM-LST siprog.lst:379 N_GEN 0346 КОМАНДА 00 26 00370 ПО G00370
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260037002200000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 000364 ---
// GENERATED/FROM-LST siprog.lst:382 N_GEN 0348 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 000365 ---
// GENERATED/FROM-LST siprog.lst:385 N_GEN 0350 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:386 N_GEN 0351 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0244, f);
    // === SECTION: G00366 ===
    // --- WORD 0245 @ 000366 ---
// GENERATED/FROM-LST siprog.lst:387 N_GEN 0352 КОМАНДА 00 010 0000 G00366 СЧ 0
// GENERATED/FROM-LST siprog.lst:388 N_GEN 0353 КОМАНДА 14 24 00661 УИА
// ЗАГЛВК(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000062400661
    emit_word(W_0245, f);
    // --- WORD 0246 @ 000367 ---
// GENERATED/FROM-LST siprog.lst:389 N_GEN 0354 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:390 N_GEN 0355 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0246, f);
    // === SECTION: G00370 ===
    // --- WORD 0247 @ 000370 ---
// GENERATED/FROM-LST siprog.lst:391 N_GEN 0356 КОМАНДА 00 010 0000 G00370 СЧ 0
// GENERATED/FROM-LST siprog.lst:392 N_GEN 0357 КОМАНДА 14 24 00670 УИА
// ТИМЯПР(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000062400670
    emit_word(W_0247, f);
    // --- WORD 0248 @ 000371 ---
// GENERATED/FROM-LST siprog.lst:393 N_GEN 0358 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:394 N_GEN 0359 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0248, f);
    // --- WORD 0249 @ 000372 ---
// GENERATED/FROM-LST siprog.lst:395 N_GEN 0360 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST siprog.lst:396 N_GEN 0361 КОМАНДА 14 24 00675 УИА
// БУФЕР(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000062400675
    emit_word(W_0249, f);
    // --- WORD 0250 @ 000373 ---
// GENERATED/FROM-LST siprog.lst:397 N_GEN 0362 КОМАНДА 15 24 00423 УИА INР(М15)
// GENERATED/FROM-LST siprog.lst:398 N_GEN 0363 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640042373100003
    emit_word(W_0250, f);
    // --- WORD 0251 @ 000374 ---
// GENERATED/FROM-LST siprog.lst:399 N_GEN 0364 КОМАНДА 00 26 00366 ПО G00366
// GENERATED/FROM-LST siprog.lst:400 N_GEN 0365 КОМАНДА 15 24 77777 УИА -1(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260036666477777
    emit_word(W_0251, f);
    // === SECTION: G00375 ===
    // --- WORD 0252 @ 000375 ---
// GENERATED/FROM-LST siprog.lst:401 N_GEN 0366 КОМАНДА 00 010 0675 G00375 СЧ
// БУФЕР
// GENERATED/FROM-LST siprog.lst:402 N_GEN 0367 КОМАНДА 15 012 0415 НТЖ
// ПРИКАЗ+1(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010067564120415
    emit_word(W_0252, f);
    // --- WORD 0253 @ 000376 ---
// GENERATED/FROM-LST siprog.lst:403 N_GEN 0368 КОМАНДА 00 011 0075 И Е48П25
// GENERATED/FROM-LST siprog.lst:406 N_GEN 0369 КОМАНДА 00 26 00402 ПО G00402
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011007502600402
    emit_word(W_0253, f);
    // --- WORD 0254 @ 000377 ---
// GENERATED/FROM-LST siprog.lst:407 N_GEN 0370 КОМАНДА 15 37 00375 ЦИКЛ
// G00375(М15)
// GENERATED/FROM-LST siprog.lst:408 N_GEN 0371 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770037500100000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 000400 ---
// GENERATED/FROM-LST siprog.lst:409 N_GEN 0372 КОМАНДА 14 24 00746 УИА
// РЕЖОБМ+1(М14)
// GENERATED/FROM-LST siprog.lst:410 N_GEN 0373 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240074666400435
    emit_word(W_0255, f);
    // --- WORD 0256 @ 000401 ---
// GENERATED/FROM-LST siprog.lst:411 N_GEN 0374 КОМАНДА 16 24 00370 УИА
// G00370(М16)
// GENERATED/FROM-LST siprog.lst:412 N_GEN 0375 КОМАНДА 00 30 00003  ПБ    СИПР3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240037003000003
    emit_word(W_0256, f);
    // === SECTION: G00402 ===
    // --- WORD 0257 @ 000402 ---
// GENERATED/FROM-LST siprog.lst:413 N_GEN 0376 КОМАНДА 15 010 0415 G00402 СЧ
// ПРИКАЗ+1(М15)
// GENERATED/FROM-LST siprog.lst:414 N_GEN 0377 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410041500360117
    emit_word(W_0257, f);
    // --- WORD 0258 @ 000403 ---
// GENERATED/FROM-LST siprog.lst:415 N_GEN 0378 КОМАНДА 00 011 0131  И     Е5П1
// GENERATED/FROM-LST siprog.lst:416 N_GEN 0379 КОМАНДА 00 26 00411 ПО G00411
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013102600411
    emit_word(W_0258, f);
    // --- WORD 0259 @ 000404 ---
// GENERATED/FROM-LST siprog.lst:417 N_GEN 0380 КОМАНДА 00 013 0743  СЛЦ   КУС
// GENERATED/FROM-LST siprog.lst:418 N_GEN 0381 КОМАНДА 00 015 0660 ИЛИ D00660
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013074300150660
    emit_word(W_0259, f);
    // --- WORD 0260 @ 000405 ---
// GENERATED/FROM-LST siprog.lst:419 N_GEN 0382 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:420 N_GEN 0383 КОМАНДА 17 170 7777 Э70 -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000075707777
    emit_word(W_0260, f);
    // --- WORD 0261 @ 000406 ---
// GENERATED/FROM-LST siprog.lst:421 N_GEN 0384 КОМАНДА 17 010 0000 СЧ 0(М17)
// GENERATED/FROM-LST siprog.lst:422 N_GEN 0385 КОМАНДА 00 013 0617  СЛЦ   Е31Е1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000000130617
    emit_word(W_0261, f);
    // --- WORD 0262 @ 000407 ---
// GENERATED/FROM-LST siprog.lst:423 N_GEN 0386 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:424 N_GEN 0387 КОМАНДА 17 170 7777 Э70 -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000075707777
    emit_word(W_0262, f);
    // --- WORD 0263 @ 000410 ---
// GENERATED/FROM-LST siprog.lst:425 N_GEN 0388 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777702200000
    emit_word(W_0263, f);
    // === SECTION: G00411 ===
    // --- WORD 0264 @ 000411 ---
// GENERATED/FROM-LST siprog.lst:427 N_GEN 0389 КОМАНДА 15 010 0415 G00411 СЧ
// ПРИКАЗ+1(М15)
// GENERATED/FROM-LST siprog.lst:428 N_GEN 0390 КОМАНДА 00 011 0124  И     Е15П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410041500110124
    emit_word(W_0264, f);
    // --- WORD 0265 @ 000412 ---
// GENERATED/FROM-LST siprog.lst:429 N_GEN 0391 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST siprog.lst:430 N_GEN 0392 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500100000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 000413 ---
// GENERATED/FROM-LST siprog.lst:431 N_GEN 0393 КОМАНДА 16 24 00370 УИА
// G00370(М16)
// GENERATED/FROM-LST siprog.lst:432 N_GEN 0394 КОМАНДА 00 30 00003  ПБ    СИПР3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240037003000003
    emit_word(W_0266, f);
    // === SECTION: ПРИКАЗ ===
    // --- WORD 0267 @ 000414 ---
// GENERATED/FROM-LST siprog.lst:433 N_GEN 0395 КОМАНДА 02 24 27055 ПРИКАЗ КОНК
// П’КОН’
// GENERATED/FROM-LST siprog.lst:434 N_GEN 0396 КОМАНДА 00 00 00420 ДК
// ’0’,КОНРАБ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1242705500000420
    emit_word(W_0267, f);
    // --- WORD 0268 @ 000415 ---
// GENERATED/FROM-LST siprog.lst:435 N_GEN 0397 КОМАНДА 02 06 22455 КОНК П’ГЕН’
// GENERATED/FROM-LST siprog.lst:436 N_GEN 0398 КОМАНДА 00 05 0000 ДК ’5’,ГЕН
// GENERATED/N2 R: NO OWNER for ГЕН
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1062245500570000
    emit_word(W_0268, f);
    // === SECTION: АВОСТ ===
    // --- WORD 0269 @ 000416 ---
// GENERATED/FROM-LST siprog.lst:437 N_GEN 0399 КОМАНДА 00 010 2015 АВОСТ СЧ
// ТАВОСТ
// GENERATED/FROM-LST siprog.lst:438 N_GEN 0400 КОМАНДА 00 000 0311  ЗП    ТИПОШ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010201500000311
    emit_word(W_0269, f);
    // --- WORD 0270 @ 000417 ---
// GENERATED/FROM-LST siprog.lst:439 N_GEN 0401 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:440 N_GEN 0402 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0270, f);
    // === SECTION: КОНРАБ ===
    // --- WORD 0271 @ 000420 ---
// GENERATED/FROM-LST siprog.lst:441 N_GEN 0403 КОМАНДА 00 000 0000 КОНРАБ ЗП 0
// GENERATED/FROM-LST siprog.lst:442 N_GEN 0404 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000000000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 000421 ---
// GENERATED/FROM-LST siprog.lst:443 N_GEN 0405 КОМАНДА 01 24 00735 УИА
// ТКОНРА(М1)
// GENERATED/FROM-LST siprog.lst:444 N_GEN 0406 КОМАНДА 00 064 0316  Э64   ПЧ1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640073500640316
    emit_word(W_0272, f);
    // --- WORD 0273 @ 000422 ---
// GENERATED/FROM-LST siprog.lst:446 N_GEN 0407 КОМАНДА 00 074 0000  Э74   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0273, f);
    // === SECTION: INР ===
    // --- WORD 0274 @ 000423 ---
// GENERATED/FROM-LST siprog.lst:447 N_GEN 0408 КОМАНДА 4000000000 000000 INР
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 000424 ---
// GENERATED/FROM-LST siprog.lst:448 N_GEN 0409 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST siprog.lst:449 N_GEN 0410 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000000100000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 000425 ---
// GENERATED/FROM-LST siprog.lst:450 N_GEN 0411 КОМАНДА 14 100 7777 ЗП -1(М14)
// GENERATED/FROM-LST siprog.lst:451 N_GEN 0412 КОМАНДА 00 010 0742 СЧ D00742
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6100777700100742
    emit_word(W_0276, f);
    // --- WORD 0277 @ 000426 ---
// GENERATED/FROM-LST siprog.lst:452 N_GEN 0413 КОМАНДА 14 000 0000 ЗП 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000002200000
    emit_word(W_0277, f);
    // === SECTION: G00427 ===
    // --- WORD 0278 @ 000427 ---
// GENERATED/FROM-LST siprog.lst:454 N_GEN 0414 КОМАНДА 14 044 0001 G00427 УИИ
// М1(М14)
// GENERATED/FROM-LST siprog.lst:455 N_GEN 0415 КОМАНДА 15 24 00153 УИА
// ВОЗВР(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044000166400153
    emit_word(W_0278, f);
    // --- WORD 0279 @ 000430 ---
// GENERATED/FROM-LST siprog.lst:456 N_GEN 0416 КОМАНДА 00 30  0000  ПБ    INРUТ
// GENERATED/N2 L: NO OWNER for INРUТ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300154202200000
    emit_word(W_0279, f);
    // === SECTION: INРХ ===
    // --- WORD 0280 @ 000431 ---
// GENERATED/FROM-LST siprog.lst:458 N_GEN 0417 КОМАНДА 4001000000 000000 INРХ
// КОНД В’4001000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4001000000000000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 000432 ---
// GENERATED/FROM-LST siprog.lst:459 N_GEN 0418 КОМАНДА 14 23 00001 МОД 1(М14)
// GENERATED/FROM-LST siprog.lst:460 N_GEN 0419 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6230000172400000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 000433 ---
// GENERATED/FROM-LST siprog.lst:461 N_GEN 0420 КОМАНДА 14 23 00000 МОД 0(М14)
// GENERATED/FROM-LST siprog.lst:462 N_GEN 0421 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6230000062400000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 000434 ---
// GENERATED/FROM-LST siprog.lst:463 N_GEN 0422 КОМАНДА 00 30 00427 ПБ G00427
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300042702200000
    emit_word(W_0283, f);
    // === SECTION: ОUТ ===
    // --- WORD 0284 @ 000435 ---
// GENERATED/FROM-LST siprog.lst:465 N_GEN 0423 КОМАНДА 4000000000 000000 ОUТ
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 000436 ---
// GENERATED/FROM-LST siprog.lst:466 N_GEN 0424 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST siprog.lst:467 N_GEN 0425 КОМАНДА 14 044 0001 УИИ М1(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000060440001
    emit_word(W_0285, f);
    // --- WORD 0286 @ 000437 ---
// GENERATED/FROM-LST siprog.lst:468 N_GEN 0426 КОМАНДА 15 24 00153 УИА
// ВОЗВР(М15)
// GENERATED/FROM-LST siprog.lst:471 N_GEN 0427 КОМАНДА 00 30 0000 ПБ ОUТРUТ
// GENERATED/N2 R: NO OWNER for ОUТРUТ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640015303001543
    emit_word(W_0286, f);
    // === SECTION: УСТРЕЖ ===
    // --- WORD 0287 @ 000440 ---
// GENERATED/FROM-LST siprog.lst:472 N_GEN 0428 КОМАНДА 0007000000 000000 УСТРЕЖ
// КОНД В’0007000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0007000000000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 000441 ---
// GENERATED/FROM-LST siprog.lst:473 N_GEN 0429 КОМАНДА 12 24 77751 УИА -23(М12)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247775102200000
    emit_word(W_0288, f);
    // === SECTION: G00442 ===
    // --- WORD 0289 @ 000442 ---
// GENERATED/FROM-LST siprog.lst:475 N_GEN 0430 КОМАНДА 12 010 0647 G00442 СЧ
// ТАБЛИС+23(М12)
// GENERATED/FROM-LST siprog.lst:476 N_GEN 0431 КОМАНДА 00 26 00446 ПО G00446
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010064702600446
    emit_word(W_0289, f);
    // --- WORD 0290 @ 000443 ---
// GENERATED/FROM-LST siprog.lst:477 N_GEN 0432 КОМАНДА 12 37 00442 ЦИКЛ
// G00442(М12)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370044202200000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 000444 ---
// GENERATED/FROM-LST siprog.lst:480 N_GEN 0434 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 000445 ---
// GENERATED/FROM-LST siprog.lst:483 N_GEN 0436 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:484 N_GEN 0437 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0292, f);
    // === SECTION: G00446 ===
    // --- WORD 0293 @ 000446 ---
// GENERATED/FROM-LST siprog.lst:485 N_GEN 0438 КОМАНДА 00 010 0745 G00446 СЧ
// РЕЖОБМ
// GENERATED/FROM-LST siprog.lst:486 N_GEN 0439 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010074500230000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 000447 ---
// GENERATED/FROM-LST siprog.lst:487 N_GEN 0440 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST siprog.lst:488 N_GEN 0441 КОМАНДА 00 005 0464 ВЧ D00464
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001300050464
    emit_word(W_0294, f);
    // --- WORD 0295 @ 000450 ---
// GENERATED/FROM-LST siprog.lst:489 N_GEN 0442 КОМАНДА 00 27 00453 ПЕ G00453
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270045302200000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 000451 ---
// GENERATED/FROM-LST siprog.lst:492 N_GEN 0444 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 000452 ---
// GENERATED/FROM-LST siprog.lst:495 N_GEN 0446 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:496 N_GEN 0447 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0297, f);
    // === SECTION: G00453 ===
    // --- WORD 0298 @ 000453 ---
// GENERATED/FROM-LST siprog.lst:497 N_GEN 0448 КОМАНДА 12 25 00027 G00453 СЛИА
// 23(М12)
// GENERATED/FROM-LST siprog.lst:498 N_GEN 0449 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250002700420012
    emit_word(W_0298, f);
    // --- WORD 0299 @ 000454 ---
// GENERATED/FROM-LST siprog.lst:499 N_GEN 0450 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST siprog.lst:500 N_GEN 0451 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006600400012
    emit_word(W_0299, f);
    // --- WORD 0300 @ 000455 ---
// GENERATED/FROM-LST siprog.lst:501 N_GEN 0452 КОМАНДА 13 30 00456 ПБ
// G00456(М13)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700045602200000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 000456 ---
// GENERATED/FROM-LST siprog.lst:504 N_GEN 0453 КОМАНДА 00 074 0000 G00456 Э74 0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 000457 ---
// GENERATED/FROM-LST siprog.lst:506 N_GEN 0454 КОМАНДА 00 31 00465 G00457 ПВ
// G00465
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100465
    emit_word(W_0302, f);
    // --- WORD 0303 @ 000460 ---
// GENERATED/FROM-LST siprog.lst:508 N_GEN 0455 КОМАНДА 00 31 00513 ПВ G00513
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100513
    emit_word(W_0303, f);
    // --- WORD 0304 @ 000461 ---
// GENERATED/FROM-LST siprog.lst:510 N_GEN 0456 КОМАНДА 00 31 00534 ПВ G00534
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100534
    emit_word(W_0304, f);
    // --- WORD 0305 @ 000462 ---
// GENERATED/FROM-LST siprog.lst:512 N_GEN 0457 КОМАНДА 00 31 00545 ПВ G00545
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100545
    emit_word(W_0305, f);
    // --- WORD 0306 @ 000463 ---
// GENERATED/FROM-LST siprog.lst:514 N_GEN 0458 КОМАНДА 00 31 00544 ПВ G00544
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100544
    emit_word(W_0306, f);
    // === SECTION: D00464 ===
    // --- WORD 0307 @ 000464 ---
// GENERATED/FROM-LST siprog.lst:515 N_GEN 0459 КОМАНДА 0000000000 000006 D00464
// КОНД П’000006’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000006
    emit_word(W_0307, f);
    // === SECTION: G00465 ===
    // --- WORD 0308 @ 000465 ---
// GENERATED/FROM-LST siprog.lst:516 N_GEN 0460 КОМАНДА 00 042 0012 G00465 СЧИ
// М12
// GENERATED/FROM-LST siprog.lst:517 N_GEN 0461 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200360054
    emit_word(W_0308, f);
    // --- WORD 0309 @ 000466 ---
// GENERATED/FROM-LST siprog.lst:518 N_GEN 0462 КОМАНДА 00 015 0565  ИЛИ   ИСЭ70
// GENERATED/FROM-LST siprog.lst:519 N_GEN 0463 КОМАНДА 00 062 0124  Э62   ’124’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015056500620124
    emit_word(W_0309, f);
    // --- WORD 0310 @ 000467 ---
// GENERATED/FROM-LST siprog.lst:520 N_GEN 0464 КОМАНДА 12 010 0210 СЧ
// ’210’(М12)
// GENERATED/FROM-LST siprog.lst:521 N_GEN 0465 КОМАНДА 00 011 0100 И Е32П17
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010021000110100
    emit_word(W_0310, f);
    // --- WORD 0311 @ 000470 ---
// GENERATED/FROM-LST siprog.lst:522 N_GEN 0466 КОМАНДА 00 26 00562 ПО G00562
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260056202200000
    emit_word(W_0311, f);
    // === SECTION: G00471 ===
    // --- WORD 0312 @ 000471 ---
// GENERATED/FROM-LST siprog.lst:524 N_GEN 0467 КОМАНДА 00 042 0012 G00471 СЧИ
// М12
// GENERATED/FROM-LST siprog.lst:525 N_GEN 0468 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200360112
    emit_word(W_0312, f);
    // --- WORD 0313 @ 000472 ---
// GENERATED/FROM-LST siprog.lst:526 N_GEN 0469 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST siprog.lst:527 N_GEN 0470 КОМАНДА 00 010 0070  СЧ    ВСЕЕД
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500100070
    emit_word(W_0313, f);
    // --- WORD 0314 @ 000473 ---
// GENERATED/FROM-LST siprog.lst:528 N_GEN 0471 КОМАНДА 15 000 0620 ЗП
// ТАБЛИС(М15)
// GENERATED/FROM-LST siprog.lst:529 N_GEN 0472 КОМАНДА 12 010 0210 СЧ
// ’210’(М12)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400062050100210
    emit_word(W_0314, f);
    // --- WORD 0315 @ 000474 ---
// GENERATED/FROM-LST siprog.lst:530 N_GEN 0473 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST siprog.lst:531 N_GEN 0474 КОМАНДА 00 015 0567 ИЛИ D00567
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014000150567
    emit_word(W_0315, f);
    // --- WORD 0316 @ 000475 ---
// GENERATED/FROM-LST siprog.lst:532 N_GEN 0475 КОМАНДА 17 044 0014 УИИ М14(М17)
// GENERATED/FROM-LST siprog.lst:533 N_GEN 0476 КОМАНДА 00 003 0021  СЧМ   Е39
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444001400030021
    emit_word(W_0316, f);
    // --- WORD 0317 @ 000476 ---
// GENERATED/FROM-LST siprog.lst:536 N_GEN 0477 КОМАНДА 15 24 01324 УИА
// ДАЙМД(М15)
// GENERATED/FROM-LST siprog.lst:537 N_GEN 0478 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640132473100003
    emit_word(W_0317, f);
    // --- WORD 0318 @ 000477 ---
// GENERATED/FROM-LST siprog.lst:538 N_GEN 0479 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST siprog.lst:539 N_GEN 0480 КОМАНДА 00 27 00562 ПЕ G00562
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777702700562
    emit_word(W_0318, f);
    // --- WORD 0319 @ 000500 ---
// GENERATED/FROM-LST siprog.lst:540 N_GEN 0481 КОМАНДА 12 010 0210 СЧ
// ’210’(М12)
// GENERATED/FROM-LST siprog.lst:541 N_GEN 0482 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010021000360120
    emit_word(W_0319, f);
    // --- WORD 0320 @ 000501 ---
// GENERATED/FROM-LST siprog.lst:542 N_GEN 0483 КОМАНДА 00 011 0101  И     Е16П1
// GENERATED/FROM-LST siprog.lst:543 N_GEN 0484 КОМАНДА 00 26 00506 ПО G00506
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010102600506
    emit_word(W_0320, f);
    // --- WORD 0321 @ 000502 ---
// GENERATED/FROM-LST siprog.lst:544 N_GEN 0485 КОМАНДА 00 015 0570 ИЛИ D00570
// GENERATED/FROM-LST siprog.lst:545 N_GEN 0486 КОМАНДА 17 044 0014 УИИ М14(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015057074440014
    emit_word(W_0321, f);
    // --- WORD 0322 @ 000503 ---
// GENERATED/FROM-LST siprog.lst:546 N_GEN 0487 КОМАНДА 00 003 0021  СЧМ   Е39
// GENERATED/FROM-LST siprog.lst:547 N_GEN 0488 КОМАНДА 15 24 01324 УИА
// ДАЙМД(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003002166401324
    emit_word(W_0322, f);
    // --- WORD 0323 @ 000504 ---
// GENERATED/FROM-LST siprog.lst:549 N_GEN 0489 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0323, f);
    // --- WORD 0324 @ 000505 ---
// GENERATED/FROM-LST siprog.lst:550 N_GEN 0490 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST siprog.lst:551 N_GEN 0491 КОМАНДА 00 27 00562 ПЕ G00562
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777702700562
    emit_word(W_0324, f);
    // === SECTION: G00506 ===
    // --- WORD 0325 @ 000506 ---
// GENERATED/FROM-LST siprog.lst:552 N_GEN 0492 КОМАНДА 00 042 0012 G00506 СЧИ
// М12
// GENERATED/FROM-LST siprog.lst:553 N_GEN 0493 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200360054
    emit_word(W_0325, f);
    // --- WORD 0326 @ 000507 ---
// GENERATED/FROM-LST siprog.lst:554 N_GEN 0494 КОМАНДА 00 015 0566 ИЛИ D00566
// GENERATED/FROM-LST siprog.lst:555 N_GEN 0495 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015056674000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 000510 ---
// GENERATED/FROM-LST siprog.lst:557 N_GEN 0496 КОМАНДА 17 170 7777 Э70 -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000075707777
    emit_word(W_0327, f);
    // --- WORD 0328 @ 000511 ---
// GENERATED/FROM-LST siprog.lst:558 N_GEN 0497 КОМАНДА 12 25 00003 СЛИА 3(М12)
// GENERATED/FROM-LST siprog.lst:559 N_GEN 0498 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000300420012
    emit_word(W_0328, f);
    // --- WORD 0329 @ 000512 ---
// GENERATED/FROM-LST siprog.lst:560 N_GEN 0499 КОМАНДА 00 000 0744  ЗП    АТЗАМ
// GENERATED/FROM-LST siprog.lst:561 N_GEN 0500 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000074403000153
    emit_word(W_0329, f);
    // === SECTION: G00513 ===
    // --- WORD 0330 @ 000513 ---
// GENERATED/FROM-LST siprog.lst:562 N_GEN 0501 КОМАНДА 00 010 0021 G00513 СЧ
// Е39
// GENERATED/FROM-LST siprog.lst:563 N_GEN 0502 КОМАНДА 14 24 00571 УИА
// ДАРХ(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400571
    emit_word(W_0330, f);
    // --- WORD 0331 @ 000514 ---
// GENERATED/FROM-LST siprog.lst:564 N_GEN 0503 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:565 N_GEN 0504 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0331, f);
    // --- WORD 0332 @ 000515 ---
// GENERATED/FROM-LST siprog.lst:566 N_GEN 0505 КОМАНДА 00 010 0021  СЧ    Е39
// GENERATED/FROM-LST siprog.lst:567 N_GEN 0506 КОМАНДА 14 24 00675 УИА
// БУФЕР(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400675
    emit_word(W_0332, f);
    // --- WORD 0333 @ 000516 ---
// GENERATED/FROM-LST siprog.lst:568 N_GEN 0507 КОМАНДА 15 24 00423 УИА INР(М15)
// GENERATED/FROM-LST siprog.lst:569 N_GEN 0508 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640042373100003
    emit_word(W_0333, f);
    // --- WORD 0334 @ 000517 ---
// GENERATED/FROM-LST siprog.lst:570 N_GEN 0509 КОМАНДА 00 010 0021  СЧ    Е39
// GENERATED/FROM-LST siprog.lst:571 N_GEN 0510 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 000520 ---
// GENERATED/FROM-LST siprog.lst:572 N_GEN 0511 КОМАНДА 15 24 01454 УИА
// ВВТОМ(М15)
// GENERATED/FROM-LST siprog.lst:573 N_GEN 0512 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640145473100003
    emit_word(W_0335, f);
    // --- WORD 0336 @ 000521 ---
// GENERATED/FROM-LST siprog.lst:574 N_GEN 0513 КОМАНДА 00 26 00513 ПО G00513
// GENERATED/FROM-LST siprog.lst:575 N_GEN 0514 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260051300360040
    emit_word(W_0336, f);
    // --- WORD 0337 @ 000522 ---
// GENERATED/FROM-LST siprog.lst:576 N_GEN 0515 КОМАНДА 12 000 0210 ЗП
// ’210’(М12)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000021002200000
    emit_word(W_0337, f);
    // === SECTION: G00523 ===
    // --- WORD 0338 @ 000523 ---
// GENERATED/FROM-LST siprog.lst:578 N_GEN 0516 КОМАНДА 00 010 0021 G00523 СЧ
// Е39
// GENERATED/FROM-LST siprog.lst:579 N_GEN 0517 КОМАНДА 14 24 00577 УИА
// ДДУБ(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400577
    emit_word(W_0338, f);
    // --- WORD 0339 @ 000524 ---
// GENERATED/FROM-LST siprog.lst:580 N_GEN 0518 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:581 N_GEN 0519 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0339, f);
    // --- WORD 0340 @ 000525 ---
// GENERATED/FROM-LST siprog.lst:582 N_GEN 0520 КОМАНДА 00 010 0021  СЧ    Е39
// GENERATED/FROM-LST siprog.lst:583 N_GEN 0521 КОМАНДА 14 24 00675 УИА
// БУФЕР(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400675
    emit_word(W_0340, f);
    // --- WORD 0341 @ 000526 ---
// GENERATED/FROM-LST siprog.lst:584 N_GEN 0522 КОМАНДА 15 24 00423 УИА INР(М15)
// GENERATED/FROM-LST siprog.lst:585 N_GEN 0523 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640042373100003
    emit_word(W_0341, f);
    // --- WORD 0342 @ 000527 ---
// GENERATED/FROM-LST siprog.lst:586 N_GEN 0524 КОМАНДА 00 010 0021  СЧ    Е39
// GENERATED/FROM-LST siprog.lst:587 N_GEN 0525 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 000530 ---
// GENERATED/FROM-LST siprog.lst:588 N_GEN 0526 КОМАНДА 15 24 01454 УИА
// ВВТОМ(М15)
// GENERATED/FROM-LST siprog.lst:589 N_GEN 0527 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640145473100003
    emit_word(W_0343, f);
    // --- WORD 0344 @ 000531 ---
// GENERATED/FROM-LST siprog.lst:590 N_GEN 0528 КОМАНДА 00 26 00523 ПО G00523
// GENERATED/FROM-LST siprog.lst:591 N_GEN 0529 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260052300360060
    emit_word(W_0344, f);
    // --- WORD 0345 @ 000532 ---
// GENERATED/FROM-LST siprog.lst:592 N_GEN 0530 КОМАНДА 12 015 0210 ИЛИ
// ’210’(М12)
// GENERATED/FROM-LST siprog.lst:593 N_GEN 0531 КОМАНДА 12 000 0210 ЗП
// ’210’(М12)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015021050000210
    emit_word(W_0345, f);
    // --- WORD 0346 @ 000533 ---
// GENERATED/FROM-LST siprog.lst:594 N_GEN 0532 КОМАНДА 00 30 00471 ПБ G00471
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300047102200000
    emit_word(W_0346, f);
    // === SECTION: G00534 ===
    // --- WORD 0347 @ 000534 ---
// GENERATED/FROM-LST siprog.lst:596 N_GEN 0533 КОМАНДА 00 010 0021 G00534 СЧ
// Е39
// GENERATED/FROM-LST siprog.lst:597 N_GEN 0534 КОМАНДА 14 24 00571 УИА
// ДАРХ(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400571
    emit_word(W_0347, f);
    // --- WORD 0348 @ 000535 ---
// GENERATED/FROM-LST siprog.lst:598 N_GEN 0535 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:601 N_GEN 0536 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0348, f);
    // --- WORD 0349 @ 000536 ---
// GENERATED/FROM-LST siprog.lst:602 N_GEN 0537 КОМАНДА 00 010 0021  СЧ    Е39
// GENERATED/FROM-LST siprog.lst:603 N_GEN 0538 КОМАНДА 14 24 00675 УИА
// БУФЕР(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400675
    emit_word(W_0349, f);
    // --- WORD 0350 @ 000537 ---
// GENERATED/FROM-LST siprog.lst:604 N_GEN 0539 КОМАНДА 15 24 00423 УИА INР(М15)
// GENERATED/FROM-LST siprog.lst:605 N_GEN 0540 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640042373100003
    emit_word(W_0350, f);
    // --- WORD 0351 @ 000540 ---
// GENERATED/FROM-LST siprog.lst:606 N_GEN 0541 КОМАНДА 00 010 0021  СЧ    Е39
// GENERATED/FROM-LST siprog.lst:607 N_GEN 0542 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 000541 ---
// GENERATED/FROM-LST siprog.lst:608 N_GEN 0543 КОМАНДА 15 24 01454 УИА
// ВВТОМ(М15)
// GENERATED/FROM-LST siprog.lst:609 N_GEN 0544 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640145473100003
    emit_word(W_0352, f);
    // --- WORD 0353 @ 000542 ---
// GENERATED/FROM-LST siprog.lst:610 N_GEN 0545 КОМАНДА 00 26 00534 ПО G00534
// GENERATED/FROM-LST siprog.lst:611 N_GEN 0546 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260053400360040
    emit_word(W_0353, f);
    // --- WORD 0354 @ 000543 ---
// GENERATED/FROM-LST siprog.lst:612 N_GEN 0547 КОМАНДА 12 000 0210 ЗП
// ’210’(М12)
// GENERATED/FROM-LST siprog.lst:613 N_GEN 0548 КОМАНДА 00 30 00471 ПБ G00471
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000021003000471
    emit_word(W_0354, f);
    // === SECTION: G00544 ===
    // --- WORD 0355 @ 000544 ---
// GENERATED/FROM-LST siprog.lst:614 N_GEN 0549 КОМАНДА 00 30 00534 G00544 ПБ
// G00534
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300053402200000
    emit_word(W_0355, f);
    // === SECTION: G00545 ===
    // --- WORD 0356 @ 000545 ---
// GENERATED/FROM-LST siprog.lst:616 N_GEN 0550 КОМАНДА 00 010 0000 G00545 СЧ 0
// GENERATED/FROM-LST siprog.lst:617 N_GEN 0551 КОМАНДА 14 24 00604 УИА
// ТКЛЮЧА(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000062400604
    emit_word(W_0356, f);
    // --- WORD 0357 @ 000546 ---
// GENERATED/FROM-LST siprog.lst:618 N_GEN 0552 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:619 N_GEN 0553 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0357, f);
    // --- WORD 0358 @ 000547 ---
// GENERATED/FROM-LST siprog.lst:620 N_GEN 0554 КОМАНДА 00 010 0021  СЧ    Е39
// GENERATED/FROM-LST siprog.lst:621 N_GEN 0555 КОМАНДА 14 24 00756 УИА
// INРСЕК(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002162400756
    emit_word(W_0358, f);
    // --- WORD 0359 @ 000550 ---
// GENERATED/FROM-LST siprog.lst:622 N_GEN 0556 КОМАНДА 15 24 00431 УИА
// INРХ(М15)
// GENERATED/FROM-LST siprog.lst:623 N_GEN 0557 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043173100003
    emit_word(W_0359, f);
    // --- WORD 0360 @ 000551 ---
// GENERATED/FROM-LST siprog.lst:624 N_GEN 0558 КОМАНДА 00 26 00545 ПО G00545
// GENERATED/FROM-LST siprog.lst:625 N_GEN 0559 КОМАНДА 00 010 0675  СЧ    БУФЕР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260054500100675
    emit_word(W_0360, f);
    // --- WORD 0361 @ 000552 ---
// GENERATED/FROM-LST siprog.lst:626 N_GEN 0560 КОМАНДА 00 000 0753 ЗП D00753
// GENERATED/FROM-LST siprog.lst:627 N_GEN 0561 КОМАНДА 00 065 0000  Э65   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000075300650000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 000553 ---
// GENERATED/FROM-LST siprog.lst:628 N_GEN 0562 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST siprog.lst:629 N_GEN 0563 КОМАНДА 00 011 0117  И     Е6П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015100110117
    emit_word(W_0362, f);
    // --- WORD 0363 @ 000554 ---
// GENERATED/FROM-LST siprog.lst:630 N_GEN 0564 КОМАНДА 00 012 0062  НТЖ   Е6
// GENERATED/FROM-LST siprog.lst:631 N_GEN 0565 КОМАНДА 00 27 00557 ПЕ G00557
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012006202700557
    emit_word(W_0363, f);
    // --- WORD 0364 @ 000555 ---
// GENERATED/FROM-LST siprog.lst:632 N_GEN 0566 КОМАНДА 00 010 2016 СЧ D02016
// GENERATED/FROM-LST siprog.lst:633 N_GEN 0567 КОМАНДА 00 000 0311  ЗП    ТИПОШ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010201600000311
    emit_word(W_0364, f);
    // --- WORD 0365 @ 000556 ---
// GENERATED/FROM-LST siprog.lst:634 N_GEN 0568 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:635 N_GEN 0569 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0365, f);
    // === SECTION: G00557 ===
    // --- WORD 0366 @ 000557 ---
// GENERATED/FROM-LST siprog.lst:636 N_GEN 0570 КОМАНДА 00 010 0754 G00557 СЧ
// ТОЧКИ
// GENERATED/FROM-LST siprog.lst:637 N_GEN 0571 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010075400120000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 000560 ---
// GENERATED/FROM-LST siprog.lst:638 N_GEN 0572 КОМАНДА 00 010 0755 СЧ КЛЮЧАР
// GENERATED/FROM-LST siprog.lst:639 N_GEN 0573 КОМАНДА 00 063 0752  Э63   ’752’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010075500630752
    emit_word(W_0367, f);
    // --- WORD 0368 @ 000561 ---
// GENERATED/FROM-LST siprog.lst:640 N_GEN 0574 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0368, f);
    // === SECTION: G00562 ===
    // --- WORD 0369 @ 000562 ---
// GENERATED/FROM-LST siprog.lst:642 N_GEN 0575 КОМАНДА 00 010 0000 G00562 СЧ 0
// GENERATED/FROM-LST siprog.lst:643 N_GEN 0576 КОМАНДА 14 24 00611 УИА
// ТНЕВМД(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000062400611
    emit_word(W_0369, f);
    // --- WORD 0370 @ 000563 ---
// GENERATED/FROM-LST siprog.lst:644 N_GEN 0577 КОМАНДА 15 24 00435 УИА ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:645 N_GEN 0578 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0370, f);
    // --- WORD 0371 @ 000564 ---
// GENERATED/FROM-LST siprog.lst:647 N_GEN 0579 КОМАНДА 00 074 0000  Э74   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0371, f);
    // === SECTION: ИСЭ70 ===
    // --- WORD 0372 @ 000565 ---
// GENERATED/FROM-LST siprog.lst:648 N_GEN 0580 КОМАНДА 0010000000 420751 ИСЭ70
// КОНД В’0010000000420751’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000420751
    emit_word(W_0372, f);
    // === SECTION: D00566 ===
    // --- WORD 0373 @ 000566 ---
// GENERATED/FROM-LST siprog.lst:649 N_GEN 0581 КОМАНДА 0010000000 400007 D00566
// КОНД В’0010000000400007’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000400007
    emit_word(W_0373, f);
    // === SECTION: D00567 ===
    // --- WORD 0374 @ 000567 ---
// GENERATED/FROM-LST siprog.lst:650 N_GEN 0582 КОМАНДА 4077000000 000000 D00567
// КОНД В’4077000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4077000000000000
    emit_word(W_0374, f);
    // === SECTION: D00570 ===
    // --- WORD 0375 @ 000570 ---
// GENERATED/FROM-LST siprog.lst:651 N_GEN 0583 КОМАНДА 4177000000 000000 D00570
// КОНД В’4177000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4177000000000000
    emit_word(W_0375, f);
    // === SECTION: ДАРХ ===
    // --- WORD 0376 @ 000571 ---
// GENERATED/FROM-LST siprog.lst:652 N_GEN 0584 КОМАНДА 1322705411 230017 ДАРХ
// ТЕКСТ П’НОМЕР ОСН.МД С КАТАЛОГАМИ АРХИ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705411230017
    emit_word(W_0376, f);
    // --- WORD 0377 @ 000572 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343045503426044
    emit_word(W_0377, f);
    // --- WORD 0378 @ 000573 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363041712420062
    emit_word(W_0378, f);
    // --- WORD 0379 @ 000574 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002545610620054
    emit_word(W_0379, f);
    // --- WORD 0380 @ 000575 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200744014032450
    emit_word(W_0380, f);
    // --- WORD 0381 @ 000576 ---
// GENERATED/FROM-LST siprog.lst:657 N_GEN 0585 КОМАНДА 1042013677 600000 КОНД
// П’ВА0000’М24В’136’М16В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042013677600000
    emit_word(W_0381, f);
    // === SECTION: ДДУБ ===
    // --- WORD 0382 @ 000577 ---
// GENERATED/FROM-LST siprog.lst:658 N_GEN 0586 КОМАНДА 1322705411 230017 ДДУБ
// ТЕКСТ П’НОМЕР МД С ДУБЛЯМИ КАТАЛ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705411230017
    emit_word(W_0382, f);
    // --- WORD 0383 @ 000600 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302201714207444
    emit_word(W_0383, f);
    // --- WORD 0384 @ 000601 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462045317426050
    emit_word(W_0384, f);
    // --- WORD 0385 @ 000602 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362504014420053
    emit_word(W_0385, f);
    // --- WORD 0386 @ 000603 ---
// GENERATED/FROM-LST siprog.lst:662 N_GEN 0587 КОМАНДА 1342145610 457377 КОНД
// П’ОГОВ00’М8В’136’В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342145610457377
    emit_word(W_0386, f);
    // === SECTION: ТКЛЮЧА ===
    // --- WORD 0387 @ 000604 ---
// GENERATED/FROM-LST siprog.lst:663 N_GEN 0588 КОМАНДА 1242547515 607440 ТКЛЮЧА
// ТЕКСТ П’КЛЮЧ АДМИНИСТРАТОРА АРХИ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242547515607440
    emit_word(W_0387, f);
    // --- WORD 0388 @ 000605 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102605013224061
    emit_word(W_0388, f);
    // --- WORD 0389 @ 000606 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443004014427060
    emit_word(W_0389, f);
    // --- WORD 0390 @ 000607 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000744014032450
    emit_word(W_0390, f);
    // --- WORD 0391 @ 000610 ---
// GENERATED/FROM-LST siprog.lst:669 N_GEN 0589 КОМАНДА 1042013677 600000 КОНД
// П’ВА0000’М24В’136’М16В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042013677600000
    emit_word(W_0391, f);
    // === SECTION: ТНЕВМД ===
    // --- WORD 0392 @ 000611 ---
// GENERATED/FROM-LST siprog.lst:670 N_GEN 0590 КОМАНДА 1322244211 230055 ТНЕВМД
// ТЕКСТ П’НЕВЕРНО ЗАДАН МД А’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322244211230055
    emit_word(W_0392, f);
    // --- WORD 0393 @ 000612 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340744710022040
    emit_word(W_0393, f);
    // --- WORD 0394 @ 000613 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320745411007440
    emit_word(W_0394, f);
    // --- WORD 0395 @ 000614 ---
// GENERATED/FROM-LST siprog.lst:673 N_GEN 0591 КОМАНДА 1403245010 420377 КОНД
// П’РХИВА0’В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403245010420377
    emit_word(W_0395, f);
    // === SECTION: ОСВОЗУ ===
    // --- WORD 0396 @ 000615 ---
// GENERATED/FROM-LST siprog.lst:674 N_GEN 0592 КОМАНДА 1002360337 770000 ОСВОЗУ
// КОНД В’1002360337770000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002360337770000
    emit_word(W_0396, f);
    // === SECTION: ДЗКСИС ===
    // --- WORD 0397 @ 000616 ---
// GENERATED/FROM-LST siprog.lst:675 N_GEN 0593 КОМАНДА 4277000000 200000 ДЗКСИС
// КОНД В’4277000000200000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4277000000200000
    emit_word(W_0397, f);
    // === SECTION: Е31Е1 ===
    // --- WORD 0398 @ 000617 ---
// GENERATED/FROM-LST siprog.lst:676 N_GEN 0594 КОМАНДА 0000010000 000001 Е31Е1
// КОНД П’00F001’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000010000000001
    emit_word(W_0398, f);
    // === SECTION: ТАБЛИС ===
    // --- WORD 0399 @ 000620 ---
// GENERATED/FROM-LST siprog.lst:677 N_GEN 0595 КОМАНДА 0000000000 000000 ТАБЛИС
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 000621 ---
// GENERATED/FROM-LST siprog.lst:678 N_GEN 0596 КОМАНДА 7777777777 777777 КОНД
// (3)В’7777777777777777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0400, f);
    // --- WORD 0401 @ 000622 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 000623 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 000624 ---
// GENERATED/FROM-LST siprog.lst:679 N_GEN 0597 КОМАНДА 0000000000 000000 КОНД
// (22)В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 000625 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0404, f);
    // --- WORD 0405 @ 000626 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 000627 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 000630 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 000631 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 000632 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 000633 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 000634 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 000635 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 000636 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 000637 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 000640 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0415, f);
    // --- WORD 0416 @ 000641 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0416, f);
    // --- WORD 0417 @ 000642 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 000643 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 000644 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 000645 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 000646 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 000647 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 000650 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 000651 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 000652 ---
// GENERATED/FROM-LST siprog.lst:680 N_GEN 0598 КОМАНДА 7777777777 777777 КОНД
// (6)В’7777777777777777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0425, f);
    // --- WORD 0426 @ 000653 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 000654 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 000655 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 000656 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0429, f);
    // --- WORD 0430 @ 000657 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0430, f);
    // === SECTION: D00660 ===
    // --- WORD 0431 @ 000660 ---
// GENERATED/FROM-LST siprog.lst:681 N_GEN 0599 КОМАНДА 0000340000 000000 D00660
// КОНД П’070000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340000000000
    emit_word(W_0431, f);
    // === SECTION: ЗАГЛВК ===
    // --- WORD 0432 @ 000661 ---
// GENERATED/FROM-LST siprog.lst:682 N_GEN 0600 КОМАНДА 1422246010 424061 ЗАГЛВК
// ТЕКСТ П’СЕРВИС АРХИВА: ВЕРСИЯ 04.00 ОТ 03.02’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422246010424061
    emit_word(W_0432, f);
    // --- WORD 0433 @ 000662 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362006015224042
    emit_word(W_0433, f);
    // --- WORD 0434 @ 000663 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1001741710422460
    emit_word(W_0434, f);
    // --- WORD 0435 @ 000664 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422407603600004
    emit_word(W_0435, f);
    // --- WORD 0436 @ 000665 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340000003627062
    emit_word(W_0436, f);
    // --- WORD 0437 @ 000666 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000303400002
    emit_word(W_0437, f);
    // --- WORD 0438 @ 000667 ---
// GENERATED/FROM-LST siprog.lst:688 N_GEN 0601 КОМАНДА 0340400603 577400 КОНД
// П’.86.00’М8В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340400603577400
    emit_word(W_0438, f);
    // === SECTION: ТИМЯПР ===
    // --- WORD 0439 @ 000670 ---
// GENERATED/FROM-LST siprog.lst:689 N_GEN 0602 КОМАНДА 1202607603 627460 ТИМЯПР
// ТЕКСТ П’ИМЯ ПРОГРАММ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202607603627460
    emit_word(W_0439, f);
    // --- WORD 0440 @ 000671 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342146010026054
    emit_word(W_0440, f);
    // --- WORD 0441 @ 000672 ---
// GENERATED/FROM-LST siprog.lst:691 N_GEN 0603 КОМАНДА 1645737700 000000 КОНД
// П’Ы00000’М32В’136’М24В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1645737700000000
    emit_word(W_0441, f);
    // === SECTION: D00673 ===
    // --- WORD 0442 @ 000673 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 000674 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0443, f);
    // === SECTION: БУФЕР ===
    // --- WORD 0444 @ 000675 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 000676 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 000677 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0446, f);
    // --- WORD 0447 @ 000700 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 000701 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0448, f);
    // --- WORD 0449 @ 000702 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 000703 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 000704 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 000705 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 000706 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 000707 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 000710 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 000711 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 000712 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 000713 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 000714 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0459, f);
    // --- WORD 0460 @ 000715 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0460, f);
    // --- WORD 0461 @ 000716 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0461, f);
    // --- WORD 0462 @ 000717 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 000720 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0463, f);
    // --- WORD 0464 @ 000721 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 000722 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0465, f);
    // --- WORD 0466 @ 000723 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 000724 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 000725 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0468, f);
    // --- WORD 0469 @ 000726 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0469, f);
    // --- WORD 0470 @ 000727 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 000730 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 000731 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 000732 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 000733 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0474, f);
    // --- WORD 0475 @ 000734 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0475, f);
    // === SECTION: ТКОНРА ===
    // --- WORD 0476 @ 000735 ---
// GENERATED/FROM-LST siprog.lst:694 N_GEN 0606 КОМАНДА 4310603102 605413 ТКОНРА
// КОНД П’00*---’М40В’214’М32В’214’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4310603102605413
    emit_word(W_0476, f);
    // --- WORD 0477 @ 000736 ---
// GENERATED/FROM-LST siprog.lst:695 N_GEN 0607 КОМАНДА 0260541712 427055 ТЕКСТ
// П’-- КОНЕЦ РАБОТЫ --’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541712427055
    emit_word(W_0477, f);
    // --- WORD 0478 @ 000737 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123301714020041
    emit_word(W_0478, f);
    // --- WORD 0479 @ 000740 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343107203605413
    emit_word(W_0479, f);
    // --- WORD 0480 @ 000741 ---
// GENERATED/FROM-LST siprog.lst:698 N_GEN 0608 КОМАНДА 0260541306 377400 КОНД
// П’---*00’М8В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541306377400
    emit_word(W_0480, f);
    // === SECTION: D00742 ===
    // --- WORD 0481 @ 000742 ---
// GENERATED/FROM-LST siprog.lst:699 N_GEN 0609 КОМАНДА 0746337700 000000 D00742
// КОНД В’0746337700000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0746337700000000
    emit_word(W_0481, f);
    // === SECTION: КУС ===
    // --- WORD 0482 @ 000743 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0482, f);
    // === SECTION: АТЗАМ ===
    // --- WORD 0483 @ 000744 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0483, f);
    // === SECTION: РЕЖОБМ ===
    // --- WORD 0484 @ 000745 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 000746 ---
// GENERATED/FROM-LST siprog.lst:703 N_GEN 0613 КОМАНДА 1322246203 631040 ТЕКСТ
// П’НЕТ ТАКОЙ ПРОГРАММ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203631040
    emit_word(W_0485, f);
    // --- WORD 0486 @ 000747 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705103627460
    emit_word(W_0486, f);
    // --- WORD 0487 @ 000750 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342146010026054
    emit_word(W_0487, f);
    // --- WORD 0488 @ 000751 ---
// GENERATED/FROM-LST siprog.lst:706 N_GEN 0614 КОМАНДА 1645577700 000000 КОНД
// П’Ы!0000’М24В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1645577700000000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 000752 ---
// GENERATED/FROM-LST siprog.lst:707 N_GEN 0615 КОМАНДА 1600000000 000000 КОНД
// П’Ш00000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1600000000000000
    emit_word(W_0489, f);
    // === SECTION: D00753 ===
    // --- WORD 0490 @ 000753 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0490, f);
    // === SECTION: ТОЧКИ ===
    // --- WORD 0491 @ 000754 ---
// GENERATED/FROM-LST siprog.lst:709 N_GEN 0617 КОМАНДА 7356735600 000000 ТОЧКИ
// КОНД М40В’356’М32В’356’М24В’356’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7356735600000000
    emit_word(W_0491, f);
    // === SECTION: КЛЮЧАР ===
    // --- WORD 0492 @ 000755 ---
// GENERATED/FROM-LST siprog.lst:710 N_GEN 0618 КОМАНДА 1242547515 620060 КЛЮЧАР
// КОНД П’КЛЮЧАР’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242547515620060
    emit_word(W_0492, f);
    // === SECTION: INРСЕК ===
    // --- WORD 0493 @ 000756 ---
// GENERATED/FROM-LST siprog.lst:711 N_GEN 0619 КОМАНДА 00 00 00000 INРСЕК КОНК
// В’00000000’
// GENERATED/FROM-LST siprog.lst:712 N_GEN 0620 КОМАНДА 00 00 00675 ДК ’0’,БУФЕР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000000675
    emit_word(W_0493, f);
    // --- WORD 0494 @ 000757 ---
// GENERATED/FROM-LST siprog.lst:713 N_GEN 0621 КОМАНДА 0000000000 000002 КОНД
// П’000002’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0494, f);
    // === SECTION: ИЗ10В8 ===
    // --- WORD 0495 @ 000760 ---
// GENERATED/FROM-LST siprog.lst:714 N_GEN 0622 КОМАНДА 0000000000 000000 ИЗ10В8
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 000761 ---
// GENERATED/FROM-LST siprog.lst:715 N_GEN 0623 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST siprog.lst:716 N_GEN 0624 КОМАНДА 14 003 0000 СЧМ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000060030000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 000762 ---
// GENERATED/FROM-LST siprog.lst:717 N_GEN 0625 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST siprog.lst:718 N_GEN 0626 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004074000000
    emit_word(W_0497, f);
    // --- WORD 0498 @ 000763 ---
// GENERATED/FROM-LST siprog.lst:719 N_GEN 0627 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777502200000
    emit_word(W_0498, f);
    // === SECTION: G00764 ===
    // --- WORD 0499 @ 000764 ---
// GENERATED/FROM-LST siprog.lst:721 N_GEN 0628 КОМАНДА 17 010 0000 G00764 СЧ
// 0(М17)
// GENERATED/FROM-LST siprog.lst:722 N_GEN 0629 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000000360074
    emit_word(W_0499, f);
    // --- WORD 0500 @ 000765 ---
// GENERATED/FROM-LST siprog.lst:723 N_GEN 0630 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:724 N_GEN 0631 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000310000
    emit_word(W_0500, f);
    // --- WORD 0501 @ 000766 ---
// GENERATED/FROM-LST siprog.lst:725 N_GEN 0632 КОМАНДА 17 103 7775 СЧМ -3(М17)
// GENERATED/FROM-LST siprog.lst:726 N_GEN 0633 КОМАНДА 00 017 0772  УМН   Д10
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7503777500170772
    emit_word(W_0501, f);
    // --- WORD 0502 @ 000767 ---
// GENERATED/FROM-LST siprog.lst:727 N_GEN 0634 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST siprog.lst:728 N_GEN 0635 КОМАНДА 17 013 0000 СЛЦ 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010074130000
    emit_word(W_0502, f);
    // --- WORD 0503 @ 000770 ---
// GENERATED/FROM-LST siprog.lst:731 N_GEN 0636 КОМАНДА 17 100 7776 ЗП -2(М17)
// GENERATED/FROM-LST siprog.lst:732 N_GEN 0637 КОМАНДА 16 37 00764 ЦИКЛ
// G00764(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777673700764
    emit_word(W_0503, f);
    // --- WORD 0504 @ 000771 ---
// GENERATED/FROM-LST siprog.lst:733 N_GEN 0638 КОМАНДА 17 25 77776 СЛИА -2(М17)
// GENERATED/FROM-LST siprog.lst:734 N_GEN 0639 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777603000153
    emit_word(W_0504, f);
    // === SECTION: Д10 ===
    // --- WORD 0505 @ 000772 ---
// GENERATED/FROM-LST siprog.lst:735 N_GEN 0640 КОМАНДА 4000000000 000012 Д10
// КОНД В’4000000000000012’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000012
    emit_word(W_0505, f);
    // === SECTION: ВЕРШИФ ===
    // --- WORD 0506 @ 000773 ---
// GENERATED/FROM-LST siprog.lst:736 N_GEN 0641 КОМАНДА 0000000000 000000 ВЕРШИФ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0506, f);
    // --- WORD 0507 @ 000774 ---
// GENERATED/FROM-LST siprog.lst:737 N_GEN 0642 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:738 N_GEN 0643 КОМАНДА 00 26 01005 ПО G01005
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000002601005
    emit_word(W_0507, f);
    // --- WORD 0508 @ 000775 ---
// GENERATED/FROM-LST siprog.lst:739 N_GEN 0644 КОМАНДА 00 021 0120 РЗБ ПППППП
// GENERATED/FROM-LST siprog.lst:740 N_GEN 0645 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021012074000000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 000776 ---
// GENERATED/FROM-LST siprog.lst:741 N_GEN 0646 КОМАНДА 00 013 1007 СЛЦ D01007
// GENERATED/FROM-LST siprog.lst:742 N_GEN 0647 КОМАНДА 00 011 1010 И D01010
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013100700111010
    emit_word(W_0509, f);
    // --- WORD 0510 @ 000777 ---
// GENERATED/FROM-LST siprog.lst:743 N_GEN 0648 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:744 N_GEN 0649 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000360101
    emit_word(W_0510, f);
    // --- WORD 0511 @ 001000 ---
// GENERATED/FROM-LST siprog.lst:745 N_GEN 0650 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST siprog.lst:746 N_GEN 0651 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000074000000
    emit_word(W_0511, f);
    // --- WORD 0512 @ 001001 ---
// GENERATED/FROM-LST siprog.lst:747 N_GEN 0652 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST siprog.lst:748 N_GEN 0653 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010274150000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 001002 ---
// GENERATED/FROM-LST siprog.lst:749 N_GEN 0654 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST siprog.lst:750 N_GEN 0655 КОМАНДА 17 103 7776 СЧМ -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010475037776
    emit_word(W_0513, f);
    // --- WORD 0514 @ 001003 ---
// GENERATED/FROM-LST siprog.lst:751 N_GEN 0656 КОМАНДА 00 012 1006 НТЖ D01006
// GENERATED/FROM-LST siprog.lst:752 N_GEN 0657 КОМАНДА 17 111 7777 И -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012100675117777
    emit_word(W_0514, f);
    // --- WORD 0515 @ 001004 ---
// GENERATED/FROM-LST siprog.lst:753 N_GEN 0658 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0515, f);
    // === SECTION: G01005 ===
    // --- WORD 0516 @ 001005 ---
// GENERATED/FROM-LST siprog.lst:755 N_GEN 0659 КОМАНДА 00 010 0067 G01005 СЧ Е1
// GENERATED/FROM-LST siprog.lst:756 N_GEN 0660 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010006703000153
    emit_word(W_0516, f);
    // === SECTION: D01006 ===
    // --- WORD 0517 @ 001006 ---
// GENERATED/FROM-LST siprog.lst:757 N_GEN 0661 КОМАНДА 0340701603 407016 D01006
// КОНД П’......’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340701603407016
    emit_word(W_0517, f);
    // === SECTION: D01007 ===
    // --- WORD 0518 @ 001007 ---
// GENERATED/FROM-LST siprog.lst:758 N_GEN 0662 КОМАНДА 3547316635 473166 D01007
// КОНД В’3547316635473166’ ISО ’ЖЖЖЖЖЖ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3547316635473166
    emit_word(W_0518, f);
    // === SECTION: D01010 ===
    // --- WORD 0519 @ 001010 ---
// GENERATED/FROM-LST siprog.lst:759 N_GEN 0663 КОМАНДА 4010020040 100200 D01010
// КОНД В’4010020040100200’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4010020040100200
    emit_word(W_0519, f);
    // === SECTION: ПРОШИФ ===
    // --- WORD 0520 @ 001011 ---
// GENERATED/FROM-LST siprog.lst:760 N_GEN 0664 КОМАНДА 0000000000 000000 ПРОШИФ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 001012 ---
// GENERATED/FROM-LST siprog.lst:761 N_GEN 0665 КОМАНДА 14 010 0001 СЧ 1(М14)
// GENERATED/FROM-LST siprog.lst:762 N_GEN 0666 КОМАНДА 00 021 0120 РЗБ ПППППП
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000100210120
    emit_word(W_0521, f);
    // --- WORD 0522 @ 001013 ---
// GENERATED/FROM-LST siprog.lst:763 N_GEN 0667 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:764 N_GEN 0668 КОМАНДА 00 013 1007 СЛЦ D01007
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000131007
    emit_word(W_0522, f);
    // --- WORD 0523 @ 001014 ---
// GENERATED/FROM-LST siprog.lst:765 N_GEN 0669 КОМАНДА 00 011 1010 И D01010
// GENERATED/FROM-LST siprog.lst:766 N_GEN 0670 КОМАНДА 00 012 1010 НТЖ D01010
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011101000121010
    emit_word(W_0523, f);
    // --- WORD 0524 @ 001015 ---
// GENERATED/FROM-LST siprog.lst:767 N_GEN 0671 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:768 N_GEN 0672 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000360101
    emit_word(W_0524, f);
    // --- WORD 0525 @ 001016 ---
// GENERATED/FROM-LST siprog.lst:769 N_GEN 0673 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST siprog.lst:770 N_GEN 0674 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000074000000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 001017 ---
// GENERATED/FROM-LST siprog.lst:771 N_GEN 0675 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST siprog.lst:772 N_GEN 0676 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010274150000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 001020 ---
// GENERATED/FROM-LST siprog.lst:773 N_GEN 0677 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST siprog.lst:774 N_GEN 0678 КОМАНДА 14 003 0000 СЧМ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010460030000
    emit_word(W_0527, f);
    // --- WORD 0528 @ 001021 ---
// GENERATED/FROM-LST siprog.lst:775 N_GEN 0679 КОМАНДА 00 021 0120 РЗБ ПППППП
// GENERATED/FROM-LST siprog.lst:776 N_GEN 0680 КОМАНДА 17 112 7776 НТЖ -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021012075127776
    emit_word(W_0528, f);
    // --- WORD 0529 @ 001022 ---
// GENERATED/FROM-LST siprog.lst:777 N_GEN 0681 КОМАНДА 17 011 0000 И 0(М17)
// GENERATED/FROM-LST siprog.lst:778 N_GEN 0682 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7411000003000153
    emit_word(W_0529, f);
    // === SECTION: ДАНЕТ ===
    // --- WORD 0530 @ 001023 ---
// GENERATED/FROM-LST siprog.lst:779 N_GEN 0683 КОМАНДА 0000000000 000000 ДАНЕТ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0530, f);
    // --- WORD 0531 @ 001024 ---
// GENERATED/FROM-LST siprog.lst:780 N_GEN 0684 КОМАНДА 00 010 0675  СЧ    БУФЕР
// GENERATED/FROM-LST siprog.lst:781 N_GEN 0685 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010067500360150
    emit_word(W_0531, f);
    // --- WORD 0532 @ 001025 ---
// GENERATED/FROM-LST siprog.lst:782 N_GEN 0686 КОМАНДА 00 012 0107  НТЖ   Е8П1
// GENERATED/FROM-LST siprog.lst:783 N_GEN 0687 КОМАНДА 14 044 0016 УИИ М16(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012010760440016
    emit_word(W_0532, f);
    // --- WORD 0533 @ 001026 ---
// GENERATED/FROM-LST siprog.lst:784 N_GEN 0688 КОМАНДА 00 26 00153  ПО    ВОЗВР
// GENERATED/FROM-LST siprog.lst:785 N_GEN 0689 КОМАНДА 00 012 2017 НТЖ D02017
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260015300122017
    emit_word(W_0533, f);
    // --- WORD 0534 @ 001027 ---
// GENERATED/FROM-LST siprog.lst:786 N_GEN 0690 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST siprog.lst:787 N_GEN 0691 КОМАНДА 00 26 00153  ПО    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000102600153
    emit_word(W_0534, f);
    // --- WORD 0535 @ 001030 ---
// GENERATED/FROM-LST siprog.lst:788 N_GEN 0692 КОМАНДА 00 012 2020 НТЖ D02020
// GENERATED/FROM-LST siprog.lst:789 N_GEN 0693 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012202072400000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 001031 ---
// GENERATED/FROM-LST siprog.lst:790 N_GEN 0694 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0536, f);
    // === SECTION: СЧСИМВ ===
    // --- WORD 0537 @ 001032 ---
// GENERATED/FROM-LST siprog.lst:792 N_GEN 0695 КОМАНДА 0000000000 000000 СЧСИМВ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 001033 ---
// GENERATED/FROM-LST siprog.lst:793 N_GEN 0696 КОМАНДА 14 110 7777 СЧ -1(М14)
// GENERATED/FROM-LST siprog.lst:796 N_GEN 0697 КОМАНДА 00 011 0125  И     В7
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777700110125
    emit_word(W_0538, f);
    // --- WORD 0539 @ 001034 ---
// GENERATED/FROM-LST siprog.lst:797 N_GEN 0698 КОМАНДА 00 26 01045 ПО G01045
// GENERATED/FROM-LST siprog.lst:798 N_GEN 0699 КОМАНДА 00 012 0125  НТЖ   В7
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260104500120125
    emit_word(W_0539, f);
    // --- WORD 0540 @ 001035 ---
// GENERATED/FROM-LST siprog.lst:799 N_GEN 0700 КОМАНДА 00 26 01046 ПО G01046
// GENERATED/FROM-LST siprog.lst:800 N_GEN 0701 КОМАНДА 00 010 0067  СЧ    Е1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260104600100067
    emit_word(W_0540, f);
    // === SECTION: G01036 ===
    // --- WORD 0541 @ 001036 ---
// GENERATED/FROM-LST siprog.lst:801 N_GEN 0702 КОМАНДА 14 113 7777 G01036 СЛЦ
// -1(М14)
// GENERATED/FROM-LST siprog.lst:802 N_GEN 0703 КОМАНДА 14 100 7777 ЗП -1(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6113777761007777
    emit_word(W_0541, f);
    // --- WORD 0542 @ 001037 ---
// GENERATED/FROM-LST siprog.lst:803 N_GEN 0704 КОМАНДА 00 011 0125  И     В7
// GENERATED/FROM-LST siprog.lst:804 N_GEN 0705 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012500400016
    emit_word(W_0542, f);
    // --- WORD 0543 @ 001040 ---
// GENERATED/FROM-LST siprog.lst:805 N_GEN 0706 КОМАНДА 14 110 7777 СЧ -1(М14)
// GENERATED/FROM-LST siprog.lst:806 N_GEN 0707 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777700360103
    emit_word(W_0543, f);
    // --- WORD 0544 @ 001041 ---
// GENERATED/FROM-LST siprog.lst:807 N_GEN 0708 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST siprog.lst:808 N_GEN 0709 КОМАНДА 15 22 00000 МОДА 0(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001566200000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 001042 ---
// GENERATED/FROM-LST siprog.lst:809 N_GEN 0710 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:810 N_GEN 0711 КОМАНДА 16 020 0100 СБР
// Е32П17(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000070200100
    emit_word(W_0545, f);
    // --- WORD 0546 @ 001043 ---
// GENERATED/FROM-LST siprog.lst:811 N_GEN 0712 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST siprog.lst:812 N_GEN 0713 КОМАНДА 14 100 7776 ЗП -2(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015061007776
    emit_word(W_0546, f);
    // --- WORD 0547 @ 001044 ---
// GENERATED/FROM-LST siprog.lst:813 N_GEN 0714 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST siprog.lst:814 N_GEN 0715 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001603000153
    emit_word(W_0547, f);
    // === SECTION: G01045 ===
    // --- WORD 0548 @ 001045 ---
// GENERATED/FROM-LST siprog.lst:815 N_GEN 0716 КОМАНДА 00 010 0066 G01045 СЧ Е2
// GENERATED/FROM-LST siprog.lst:816 N_GEN 0717 КОМАНДА 00 30 01036 ПБ G01036
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010006603001036
    emit_word(W_0548, f);
    // === SECTION: G01046 ===
    // --- WORD 0549 @ 001046 ---
// GENERATED/FROM-LST siprog.lst:817 N_GEN 0718 КОМАНДА 00 010 0126 G01046 СЧ В3
// GENERATED/FROM-LST siprog.lst:818 N_GEN 0719 КОМАНДА 00 30 01036 ПБ G01036
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010012603001036
    emit_word(W_0549, f);
    // === SECTION: ЗПСИМВ ===
    // --- WORD 0550 @ 001047 ---
// GENERATED/FROM-LST siprog.lst:819 N_GEN 0720 КОМАНДА 0000000000 000000 ЗПСИМВ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0550, f);
    // --- WORD 0551 @ 001050 ---
// GENERATED/FROM-LST siprog.lst:820 N_GEN 0721 КОМАНДА 14 110 7777 СЧ -1(М14)
// GENERATED/FROM-LST siprog.lst:821 N_GEN 0722 КОМАНДА 00 011 0125  И     В7
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777700110125
    emit_word(W_0551, f);
    // --- WORD 0552 @ 001051 ---
// GENERATED/FROM-LST siprog.lst:822 N_GEN 0723 КОМАНДА 00 26 01063 ПО G01063
// GENERATED/FROM-LST siprog.lst:823 N_GEN 0724 КОМАНДА 00 012 0125  НТЖ   В7
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260106300120125
    emit_word(W_0552, f);
    // --- WORD 0553 @ 001052 ---
// GENERATED/FROM-LST siprog.lst:824 N_GEN 0725 КОМАНДА 00 26 01064 ПО G01064
// GENERATED/FROM-LST siprog.lst:825 N_GEN 0726 КОМАНДА 00 010 0067  СЧ    Е1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260106400100067
    emit_word(W_0553, f);
    // === SECTION: G01053 ===
    // --- WORD 0554 @ 001053 ---
// GENERATED/FROM-LST siprog.lst:826 N_GEN 0727 КОМАНДА 14 113 7777 G01053 СЛЦ
// -1(М14)
// GENERATED/FROM-LST siprog.lst:827 N_GEN 0728 КОМАНДА 14 100 7777 ЗП -1(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6113777761007777
    emit_word(W_0554, f);
    // --- WORD 0555 @ 001054 ---
// GENERATED/FROM-LST siprog.lst:828 N_GEN 0729 КОМАНДА 00 011 0125  И     В7
// GENERATED/FROM-LST siprog.lst:829 N_GEN 0730 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012500400016
    emit_word(W_0555, f);
    // --- WORD 0556 @ 001055 ---
// GENERATED/FROM-LST siprog.lst:830 N_GEN 0731 КОМАНДА 14 110 7777 СЧ -1(М14)
// GENERATED/FROM-LST siprog.lst:831 N_GEN 0732 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777700360103
    emit_word(W_0556, f);
    // --- WORD 0557 @ 001056 ---
// GENERATED/FROM-LST siprog.lst:832 N_GEN 0733 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST siprog.lst:833 N_GEN 0734 КОМАНДА 14 045 0015 СЛИ М15(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001560450015
    emit_word(W_0557, f);
    // --- WORD 0558 @ 001057 ---
// GENERATED/FROM-LST siprog.lst:834 N_GEN 0735 КОМАНДА 14 110 7776 СЧ -2(М14)
// GENERATED/FROM-LST siprog.lst:835 N_GEN 0736 КОМАНДА 16 021 0100 РЗБ
// Е32П17(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777670210100
    emit_word(W_0558, f);
    // --- WORD 0559 @ 001060 ---
// GENERATED/FROM-LST siprog.lst:836 N_GEN 0737 КОМАНДА 15 012 0000 НТЖ 0(М15)
// GENERATED/FROM-LST siprog.lst:837 N_GEN 0738 КОМАНДА 16 011 0100 И
// Е32П17(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6412000070110100
    emit_word(W_0559, f);
    // --- WORD 0560 @ 001061 ---
// GENERATED/FROM-LST siprog.lst:838 N_GEN 0739 КОМАНДА 15 012 0000 НТЖ 0(М15)
// GENERATED/FROM-LST siprog.lst:839 N_GEN 0740 КОМАНДА 15 000 0000 ЗП 0(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6412000064000000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 001062 ---
// GENERATED/FROM-LST siprog.lst:840 N_GEN 0741 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0561, f);
    // === SECTION: G01063 ===
    // --- WORD 0562 @ 001063 ---
// GENERATED/FROM-LST siprog.lst:842 N_GEN 0742 КОМАНДА 00 010 0066 G01063 СЧ Е2
// GENERATED/FROM-LST siprog.lst:843 N_GEN 0743 КОМАНДА 00 30 01053 ПБ G01053
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010006603001053
    emit_word(W_0562, f);
    // === SECTION: G01064 ===
    // --- WORD 0563 @ 001064 ---
// GENERATED/FROM-LST siprog.lst:844 N_GEN 0744 КОМАНДА 00 010 0126 G01064 СЧ В3
// GENERATED/FROM-LST siprog.lst:845 N_GEN 0745 КОМАНДА 00 30 01053 ПБ G01053
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010012603001053
    emit_word(W_0563, f);
    // === SECTION: ВВОД8 ===
    // --- WORD 0564 @ 001065 ---
// GENERATED/FROM-LST siprog.lst:846 N_GEN 0746 КОМАНДА 4000000000 000000 ВВОД8
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0564, f);
    // --- WORD 0565 @ 001066 ---
// GENERATED/FROM-LST siprog.lst:847 N_GEN 0747 КОМАНДА 01 24 01067 УИА ОСН8(М1)
// GENERATED/FROM-LST siprog.lst:848 N_GEN 0748 КОМАНДА 00 30 01101 ПБ G01101
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640106703001101
    emit_word(W_0565, f);
    // === SECTION: ОСН8 ===
    // --- WORD 0566 @ 001067 ---
// GENERATED/FROM-LST siprog.lst:849 N_GEN 0749 КОМАНДА 0000000000 000010 ОСН8
// КОНД П’000008’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    emit_word(W_0566, f);
    // --- WORD 0567 @ 001070 ---
// GENERATED/FROM-LST siprog.lst:850 N_GEN 0750 КОМАНДА 7777777777 777775 КОНД
// В’7777777777777775’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777775
    emit_word(W_0567, f);
    // === SECTION: ВВОД10 ===
    // --- WORD 0568 @ 001071 ---
// GENERATED/FROM-LST siprog.lst:851 N_GEN 0751 КОМАНДА 4000000000 000000 ВВОД10
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0568, f);
    // --- WORD 0569 @ 001072 ---
// GENERATED/FROM-LST siprog.lst:852 N_GEN 0752 КОМАНДА 01 24 01073 УИА
// ОСН10(М1)
// GENERATED/FROM-LST siprog.lst:853 N_GEN 0753 КОМАНДА 00 30 01101 ПБ G01101
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640107303001101
    emit_word(W_0569, f);
    // === SECTION: ОСН10 ===
    // --- WORD 0570 @ 001073 ---
// GENERATED/FROM-LST siprog.lst:854 N_GEN 0754 КОМАНДА 0000000000 000012 ОСН10
// КОНД П’00000+’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    emit_word(W_0570, f);
    // --- WORD 0571 @ 001074 ---
// GENERATED/FROM-LST siprog.lst:855 N_GEN 0755 КОМАНДА 7777777777 777774 КОНД
// В’7777777777777774’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777774
    emit_word(W_0571, f);
    // === SECTION: ВВОДШ ===
    // --- WORD 0572 @ 001075 ---
// GENERATED/FROM-LST siprog.lst:856 N_GEN 0756 КОМАНДА 4000000000 000000 ВВОДШ
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0572, f);
    // --- WORD 0573 @ 001076 ---
// GENERATED/FROM-LST siprog.lst:857 N_GEN 0757 КОМАНДА 01 24 01077 УИА
// ОСН16(М1)
// GENERATED/FROM-LST siprog.lst:858 N_GEN 0758 КОМАНДА 00 30 01101 ПБ G01101
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640107703001101
    emit_word(W_0573, f);
    // === SECTION: ОСН16 ===
    // --- WORD 0574 @ 001077 ---
// GENERATED/FROM-LST siprog.lst:861 N_GEN 0759 КОМАНДА 0000000000 000017 ОСН16
// КОНД П’00000 ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0574, f);
    // === SECTION: D01100 ===
    // --- WORD 0575 @ 001100 ---
// GENERATED/FROM-LST siprog.lst:862 N_GEN 0760 КОМАНДА 7777777777 777774 D01100
// КОНД В’7777777777777774’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777774
    emit_word(W_0575, f);
    // === SECTION: G01101 ===
    // --- WORD 0576 @ 001101 ---
// GENERATED/FROM-LST siprog.lst:863 N_GEN 0761 КОМАНДА 00 010 0000 G01101 СЧ 0
// GENERATED/FROM-LST siprog.lst:864 N_GEN 0762 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000030000
    emit_word(W_0576, f);
    // === SECTION: G01102 ===
    // --- WORD 0577 @ 001102 ---
// GENERATED/FROM-LST siprog.lst:865 N_GEN 0763 КОМАНДА 17 000 0000 G01102 ЗП
// 0(М17)
// GENERATED/FROM-LST siprog.lst:866 N_GEN 0764 КОМАНДА 00 010 2021 СЧ D02021
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000102021
    emit_word(W_0577, f);
    // --- WORD 0578 @ 001103 ---
// GENERATED/FROM-LST siprog.lst:867 N_GEN 0765 КОМАНДА 15 24 01032 УИА
// СЧСИМВ(М15)
// GENERATED/FROM-LST siprog.lst:868 N_GEN 0766 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640103273100003
    emit_word(W_0578, f);
    // --- WORD 0579 @ 001104 ---
// GENERATED/FROM-LST siprog.lst:869 N_GEN 0767 КОМАНДА 01 005 0000  ВЧ    0(М1)
// GENERATED/FROM-LST siprog.lst:870 N_GEN 0768 КОМАНДА 00 26 01111 ПО G01111
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0405000002601111
    emit_word(W_0579, f);
    // --- WORD 0580 @ 001105 ---
// GENERATED/FROM-LST siprog.lst:871 N_GEN 0769 КОМАНДА 00 010 0067  СЧ    Е1
// GENERATED/FROM-LST siprog.lst:872 N_GEN 0770 КОМАНДА 17 113 7776 СЛЦ -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010006775137776
    emit_word(W_0580, f);
    // --- WORD 0581 @ 001106 ---
// GENERATED/FROM-LST siprog.lst:873 N_GEN 0771 КОМАНДА 17 101 7776 ЗПМ -2(М17)
// GENERATED/FROM-LST siprog.lst:874 N_GEN 0772 КОМАНДА 01 23 00001  МОД   1(М1)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7501777606300001
    emit_word(W_0581, f);
    // --- WORD 0582 @ 001107 ---
// GENERATED/FROM-LST siprog.lst:875 N_GEN 0773 КОМАНДА 00 036 0100  СДА   64
// GENERATED/FROM-LST siprog.lst:876 N_GEN 0774 КОМАНДА 14 115 7776 ИЛИ -2(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010061157776
    emit_word(W_0582, f);
    // --- WORD 0583 @ 001110 ---
// GENERATED/FROM-LST siprog.lst:877 N_GEN 0775 КОМАНДА 00 30 01102 ПБ G01102
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300110202200000
    emit_word(W_0583, f);
    // === SECTION: G01111 ===
    // --- WORD 0584 @ 001111 ---
// GENERATED/FROM-LST siprog.lst:879 N_GEN 0776 КОМАНДА 17 23 77776 G01111 МОД
// -2(М17)
// GENERATED/FROM-LST siprog.lst:880 N_GEN 0777 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7637777672400000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 001112 ---
// GENERATED/FROM-LST siprog.lst:881 N_GEN 0778 КОМАНДА 17 010 0000 СЧ 0(М17)
// GENERATED/FROM-LST siprog.lst:882 N_GEN 0779 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000003000153
    emit_word(W_0585, f);
    // === SECTION: ПРПРОБ ===
    // --- WORD 0586 @ 001113 ---
// GENERATED/FROM-LST siprog.lst:883 N_GEN 0780 КОМАНДА 0000000000 000000 ПРПРОБ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 001114 ---
// GENERATED/FROM-LST siprog.lst:884 N_GEN 0781 КОМАНДА 14 110 7776 СЧ -2(М14)
// GENERATED/FROM-LST siprog.lst:885 N_GEN 0782 КОМАНДА 00 012 1317  НТЖ   П17
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777600121317
    emit_word(W_0587, f);
    // --- WORD 0588 @ 001115 ---
// GENERATED/FROM-LST siprog.lst:886 N_GEN 0783 КОМАНДА 00 27 00153  ПЕ    ВОЗВР
// GENERATED/FROM-LST siprog.lst:887 N_GEN 0784 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270015300100023
    emit_word(W_0588, f);
    // --- WORD 0589 @ 001116 ---
// GENERATED/FROM-LST siprog.lst:888 N_GEN 0785 КОМАНДА 15 24 01032 УИА
// СЧСИМВ(М15)
// GENERATED/FROM-LST siprog.lst:889 N_GEN 0786 КОМАНДА 16 24 01114 УИА
// ПРПРОБ+1(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640103272401114
    emit_word(W_0589, f);
    // --- WORD 0590 @ 001117 ---
// GENERATED/FROM-LST siprog.lst:890 N_GEN 0787 КОМАНДА 00 30 00003  ПБ    СИПР3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300000302200000
    emit_word(W_0590, f);
    // === SECTION: ЖДУЦ ===
    // --- WORD 0591 @ 001120 ---
// GENERATED/FROM-LST siprog.lst:892 N_GEN 0788 КОМАНДА 0000000000 000000 ЖДУЦ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0591, f);
    // --- WORD 0592 @ 001121 ---
// GENERATED/FROM-LST siprog.lst:893 N_GEN 0789 КОМАНДА 14 110 7776 СЧ -2(М14)
// GENERATED/FROM-LST siprog.lst:894 N_GEN 0790 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777672400001
    emit_word(W_0592, f);
    // --- WORD 0593 @ 001122 ---
// GENERATED/FROM-LST siprog.lst:895 N_GEN 0791 КОМАНДА 00 005 1320 ВЧ D01320
// GENERATED/FROM-LST siprog.lst:896 N_GEN 0792 КОМАНДА 00 27 00153  ПЕ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005132002700153
    emit_word(W_0593, f);
    // --- WORD 0594 @ 001123 ---
// GENERATED/FROM-LST siprog.lst:897 N_GEN 0793 КОМАНДА 14 110 7776 СЧ -2(М14)
// GENERATED/FROM-LST siprog.lst:898 N_GEN 0794 КОМАНДА 00 012 0107  НТЖ   Е8П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777600120107
    emit_word(W_0594, f);
    // --- WORD 0595 @ 001124 ---
// GENERATED/FROM-LST siprog.lst:899 N_GEN 0795 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST siprog.lst:900 N_GEN 0796 КОМАНДА 00 26 00153  ПО    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000002600153
    emit_word(W_0595, f);
    // --- WORD 0596 @ 001125 ---
// GENERATED/FROM-LST siprog.lst:901 N_GEN 0797 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST siprog.lst:902 N_GEN 0798 КОМАНДА 15 24 01032 УИА
// СЧСИМВ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401032
    emit_word(W_0596, f);
    // --- WORD 0597 @ 001126 ---
// GENERATED/FROM-LST siprog.lst:903 N_GEN 0799 КОМАНДА 16 24 01121 УИА
// ЖДУЦ+1(М16)
// GENERATED/FROM-LST siprog.lst:904 N_GEN 0800 КОМАНДА 00 30 00003  ПБ    СИПР3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240112103000003
    emit_word(W_0597, f);
    // === SECTION: ВЕРНИ ===
    // --- WORD 0598 @ 001127 ---
// GENERATED/FROM-LST siprog.lst:905 N_GEN 0801 КОМАНДА 0000000000 000000 ВЕРНИ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0598, f);
    // --- WORD 0599 @ 001130 ---
// GENERATED/FROM-LST siprog.lst:906 N_GEN 0802 КОМАНДА 14 110 7777 СЧ -1(М14)
// GENERATED/FROM-LST siprog.lst:907 N_GEN 0803 КОМАНДА 00 013 0076  СЛЦ   Е24П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777700130076
    emit_word(W_0599, f);
    // --- WORD 0600 @ 001131 ---
// GENERATED/FROM-LST siprog.lst:908 N_GEN 0804 КОМАНДА 00 011 0076  И     Е24П1
// GENERATED/FROM-LST siprog.lst:909 N_GEN 0805 КОМАНДА 14 100 7777 ЗП -1(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011007661007777
    emit_word(W_0600, f);
    // --- WORD 0601 @ 001132 ---
// GENERATED/FROM-LST siprog.lst:910 N_GEN 0806 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0601, f);
    // === SECTION: ВРЕМЯ ===
    // --- WORD 0602 @ 001133 ---
// GENERATED/FROM-LST siprog.lst:912 N_GEN 0807 КОМАНДА 0000000000 000000 ВРЕМЯ
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0602, f);
    // --- WORD 0603 @ 001134 ---
// GENERATED/FROM-LST siprog.lst:913 N_GEN 0808 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST siprog.lst:914 N_GEN 0809 КОМАНДА 15 24 01071 УИА
// ВВОД10(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401071
    emit_word(W_0603, f);
    // --- WORD 0604 @ 001135 ---
// GENERATED/FROM-LST siprog.lst:916 N_GEN 0810 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0604, f);
    // --- WORD 0605 @ 001136 ---
// GENERATED/FROM-LST siprog.lst:917 N_GEN 0811 КОМАНДА 00 043 0016  СЧИМ  М16
// GENERATED/FROM-LST siprog.lst:918 N_GEN 0812 КОМАНДА 00 26 01153 ПО G01153
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043001602601153
    emit_word(W_0605, f);
    // --- WORD 0606 @ 001137 ---
// GENERATED/FROM-LST siprog.lst:919 N_GEN 0813 КОМАНДА 14 110 7776 СЧ -2(М14)
// GENERATED/FROM-LST siprog.lst:920 N_GEN 0814 КОМАНДА 00 012 1321 НТЖ D01321
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777600121321
    emit_word(W_0606, f);
    // --- WORD 0607 @ 001140 ---
// GENERATED/FROM-LST siprog.lst:921 N_GEN 0815 КОМАНДА 00 27 01154 ПЕ G01154
// GENERATED/FROM-LST siprog.lst:922 N_GEN 0816 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270115400100023
    emit_word(W_0607, f);
    // --- WORD 0608 @ 001141 ---
// GENERATED/FROM-LST siprog.lst:923 N_GEN 0817 КОМАНДА 15 24 01071 УИА
// ВВОД10(М15)
// GENERATED/FROM-LST siprog.lst:926 N_GEN 0818 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640107173100003
    emit_word(W_0608, f);
    // --- WORD 0609 @ 001142 ---
// GENERATED/FROM-LST siprog.lst:927 N_GEN 0819 КОМАНДА 00 043 0016  СЧИМ  М16
// GENERATED/FROM-LST siprog.lst:928 N_GEN 0820 КОМАНДА 00 26 01153 ПО G01153
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043001602601153
    emit_word(W_0609, f);
    // --- WORD 0610 @ 001143 ---
// GENERATED/FROM-LST siprog.lst:929 N_GEN 0821 КОМАНДА 00 005 0126  ВЧ    В3
// GENERATED/FROM-LST siprog.lst:930 N_GEN 0822 КОМАНДА 00 26 01153 ПО G01153
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005012602601153
    emit_word(W_0610, f);
    // --- WORD 0611 @ 001144 ---
// GENERATED/FROM-LST siprog.lst:931 N_GEN 0823 КОМАНДА 14 110 7776 СЧ -2(М14)
// GENERATED/FROM-LST siprog.lst:932 N_GEN 0824 КОМАНДА 00 012 1321 НТЖ D01321
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777600121321
    emit_word(W_0611, f);
    // --- WORD 0612 @ 001145 ---
// GENERATED/FROM-LST siprog.lst:933 N_GEN 0825 КОМАНДА 00 27 01153 ПЕ G01153
// GENERATED/FROM-LST siprog.lst:934 N_GEN 0826 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270115300100023
    emit_word(W_0612, f);
    // --- WORD 0613 @ 001146 ---
// GENERATED/FROM-LST siprog.lst:935 N_GEN 0827 КОМАНДА 15 24 01071 УИА
// ВВОД10(М15)
// GENERATED/FROM-LST siprog.lst:936 N_GEN 0828 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640107173100003
    emit_word(W_0613, f);
    // --- WORD 0614 @ 001147 ---
// GENERATED/FROM-LST siprog.lst:937 N_GEN 0829 КОМАНДА 00 043 0016  СЧИМ  М16
// GENERATED/FROM-LST siprog.lst:938 N_GEN 0830 КОМАНДА 00 26 01153 ПО G01153
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043001602601153
    emit_word(W_0614, f);
    // --- WORD 0615 @ 001150 ---
// GENERATED/FROM-LST siprog.lst:939 N_GEN 0831 КОМАНДА 00 005 0126  ВЧ    В3
// GENERATED/FROM-LST siprog.lst:940 N_GEN 0832 КОМАНДА 00 26 01153 ПО G01153
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005012602601153
    emit_word(W_0615, f);
    // --- WORD 0616 @ 001151 ---
// GENERATED/FROM-LST siprog.lst:941 N_GEN 0833 КОМАНДА 14 110 7776 СЧ -2(М14)
// GENERATED/FROM-LST siprog.lst:942 N_GEN 0834 КОМАНДА 00 012 0107  НТЖ   Е8П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777600120107
    emit_word(W_0616, f);
    // --- WORD 0617 @ 001152 ---
// GENERATED/FROM-LST siprog.lst:943 N_GEN 0835 КОМАНДА 00 26 01215 ПО G01215
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260121502200000
    emit_word(W_0617, f);
    // === SECTION: G01153 ===
    // --- WORD 0618 @ 001153 ---
// GENERATED/FROM-LST siprog.lst:945 N_GEN 0836 КОМАНДА 00 010 0000 G01153 СЧ 0
// GENERATED/FROM-LST siprog.lst:946 N_GEN 0837 КОМАНДА 00 30 00153  ПБ    ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000003000153
    emit_word(W_0618, f);
    // === SECTION: G01154 ===
    // --- WORD 0619 @ 001154 ---
// GENERATED/FROM-LST siprog.lst:947 N_GEN 0838 КОМАНДА 00 010 0023 G01154 СЧ
// Е37
// GENERATED/FROM-LST siprog.lst:948 N_GEN 0839 КОМАНДА 15 24 01113 УИА
// ПРПРОБ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401113
    emit_word(W_0619, f);
    // --- WORD 0620 @ 001155 ---
// GENERATED/FROM-LST siprog.lst:950 N_GEN 0840 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0620, f);
    // --- WORD 0621 @ 001156 ---
// GENERATED/FROM-LST siprog.lst:951 N_GEN 0841 КОМАНДА 14 110 7776 СЧ -2(М14)
// GENERATED/FROM-LST siprog.lst:952 N_GEN 0842 КОМАНДА 00 012 2022 НТЖ D02022
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777600122022
    emit_word(W_0621, f);
    // --- WORD 0622 @ 001157 ---
// GENERATED/FROM-LST siprog.lst:953 N_GEN 0843 КОМАНДА 00 26 01162 ПО G01162
// GENERATED/FROM-LST siprog.lst:954 N_GEN 0844 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260116275107777
    emit_word(W_0622, f);
    // --- WORD 0623 @ 001160 ---
// GENERATED/FROM-LST siprog.lst:955 N_GEN 0845 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST siprog.lst:956 N_GEN 0846 КОМАНДА 17 100 7776 ЗП -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003000075007776
    emit_word(W_0623, f);
    // --- WORD 0624 @ 001161 ---
// GENERATED/FROM-LST siprog.lst:957 N_GEN 0847 КОМАНДА 00 30 01172 ПБ G01172
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300117202200000
    emit_word(W_0624, f);
    // === SECTION: G01162 ===
    // --- WORD 0625 @ 001162 ---
// GENERATED/FROM-LST siprog.lst:959 N_GEN 0848 КОМАНДА 00 010 0023 G01162 СЧ
// Е37
// GENERATED/FROM-LST siprog.lst:960 N_GEN 0849 КОМАНДА 15 24 01120 УИА
// ЖДУЦ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401120
    emit_word(W_0625, f);
    // --- WORD 0626 @ 001163 ---
// GENERATED/FROM-LST siprog.lst:962 N_GEN 0850 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0626, f);
    // --- WORD 0627 @ 001164 ---
// GENERATED/FROM-LST siprog.lst:963 N_GEN 0851 КОМАНДА 16 34 01176 ПИО
// G01176(М16)
// GENERATED/FROM-LST siprog.lst:964 N_GEN 0852 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340117600100023
    emit_word(W_0627, f);
    // --- WORD 0628 @ 001165 ---
// GENERATED/FROM-LST siprog.lst:965 N_GEN 0853 КОМАНДА 15 24 01127 УИА
// ВЕРНИ(М15)
// GENERATED/FROM-LST siprog.lst:966 N_GEN 0854 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640112773100003
    emit_word(W_0628, f);
    // --- WORD 0629 @ 001166 ---
// GENERATED/FROM-LST siprog.lst:967 N_GEN 0855 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST siprog.lst:968 N_GEN 0856 КОМАНДА 15 24 01071 УИА
// ВВОД10(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401071
    emit_word(W_0629, f);
    // --- WORD 0630 @ 001167 ---
// GENERATED/FROM-LST siprog.lst:970 N_GEN 0857 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0630, f);
    // --- WORD 0631 @ 001170 ---
// GENERATED/FROM-LST siprog.lst:971 N_GEN 0858 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:972 N_GEN 0859 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000100023
    emit_word(W_0631, f);
    // --- WORD 0632 @ 001171 ---
// GENERATED/FROM-LST siprog.lst:973 N_GEN 0860 КОМАНДА 15 24 01113 УИА
// ПРПРОБ(М15)
// GENERATED/FROM-LST siprog.lst:974 N_GEN 0861 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640111373100003
    emit_word(W_0632, f);
    // === SECTION: G01172 ===
    // --- WORD 0633 @ 001172 ---
// GENERATED/FROM-LST siprog.lst:975 N_GEN 0862 КОМАНДА 14 110 7776 G01172 СЧ
// -2(М14)
// GENERATED/FROM-LST siprog.lst:976 N_GEN 0863 КОМАНДА 00 012 2023 НТЖ D02023
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777600122023
    emit_word(W_0633, f);
    // --- WORD 0634 @ 001173 ---
// GENERATED/FROM-LST siprog.lst:977 N_GEN 0864 КОМАНДА 00 26 01200 ПО G01200
// GENERATED/FROM-LST siprog.lst:978 N_GEN 0865 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260120075107777
    emit_word(W_0634, f);
    // --- WORD 0635 @ 001174 ---
// GENERATED/FROM-LST siprog.lst:979 N_GEN 0866 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST siprog.lst:980 N_GEN 0867 КОМАНДА 17 100 7776 ЗП -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003000075007776
    emit_word(W_0635, f);
    // --- WORD 0636 @ 001175 ---
// GENERATED/FROM-LST siprog.lst:981 N_GEN 0868 КОМАНДА 00 30 01210 ПБ G01210
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300121002200000
    emit_word(W_0636, f);
    // === SECTION: G01176 ===
    // --- WORD 0637 @ 001176 ---
// GENERATED/FROM-LST siprog.lst:983 N_GEN 0869 КОМАНДА 00 010 0000 G01176 СЧ 0
// GENERATED/FROM-LST siprog.lst:984 N_GEN 0870 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 001177 ---
// GENERATED/FROM-LST siprog.lst:985 N_GEN 0871 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:986 N_GEN 0872 КОМАНДА 00 30 01215 ПБ G01215
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000003001215
    emit_word(W_0638, f);
    // === SECTION: G01200 ===
    // --- WORD 0639 @ 001200 ---
// GENERATED/FROM-LST siprog.lst:987 N_GEN 0873 КОМАНДА 00 010 0023 G01200 СЧ
// Е37
// GENERATED/FROM-LST siprog.lst:988 N_GEN 0874 КОМАНДА 15 24 01120 УИА
// ЖДУЦ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401120
    emit_word(W_0639, f);
    // --- WORD 0640 @ 001201 ---
// GENERATED/FROM-LST siprog.lst:992 N_GEN 0875 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0640, f);
    // --- WORD 0641 @ 001202 ---
// GENERATED/FROM-LST siprog.lst:993 N_GEN 0876 КОМАНДА 16 34 01214 ПИО
// G01214(М16)
// GENERATED/FROM-LST siprog.lst:994 N_GEN 0877 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340121400100023
    emit_word(W_0641, f);
    // --- WORD 0642 @ 001203 ---
// GENERATED/FROM-LST siprog.lst:995 N_GEN 0878 КОМАНДА 15 24 01127 УИА
// ВЕРНИ(М15)
// GENERATED/FROM-LST siprog.lst:996 N_GEN 0879 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640112773100003
    emit_word(W_0642, f);
    // --- WORD 0643 @ 001204 ---
// GENERATED/FROM-LST siprog.lst:997 N_GEN 0880 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST siprog.lst:998 N_GEN 0881 КОМАНДА 15 24 01071 УИА
// ВВОД10(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401071
    emit_word(W_0643, f);
    // --- WORD 0644 @ 001205 ---
// GENERATED/FROM-LST siprog.lst:1000 N_GEN 0882 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0644, f);
    // --- WORD 0645 @ 001206 ---
// GENERATED/FROM-LST siprog.lst:1001 N_GEN 0883 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1002 N_GEN 0884 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000100023
    emit_word(W_0645, f);
    // --- WORD 0646 @ 001207 ---
// GENERATED/FROM-LST siprog.lst:1003 N_GEN 0885 КОМАНДА 15 24 01113 УИА
// ПРПРОБ(М15)
// GENERATED/FROM-LST siprog.lst:1004 N_GEN 0886 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640111373100003
    emit_word(W_0646, f);
    // === SECTION: G01210 ===
    // --- WORD 0647 @ 001210 ---
// GENERATED/FROM-LST siprog.lst:1005 N_GEN 0887 КОМАНДА 14 110 7776 G01210 СЧ
// -2(М14)
// GENERATED/FROM-LST siprog.lst:1006 N_GEN 0888 КОМАНДА 00 012 2024 НТЖ D02024
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6110777600122024
    emit_word(W_0647, f);
    // --- WORD 0648 @ 001211 ---
// GENERATED/FROM-LST siprog.lst:1007 N_GEN 0889 КОМАНДА 00 27 01153 ПЕ G01153
// GENERATED/FROM-LST siprog.lst:1008 N_GEN 0890 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270115300100023
    emit_word(W_0648, f);
    // --- WORD 0649 @ 001212 ---
// GENERATED/FROM-LST siprog.lst:1009 N_GEN 0891 КОМАНДА 15 24 01120 УИА
// ЖДУЦ(М15)
// GENERATED/FROM-LST siprog.lst:1010 N_GEN 0892 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640112073100003
    emit_word(W_0649, f);
    // --- WORD 0650 @ 001213 ---
// GENERATED/FROM-LST siprog.lst:1011 N_GEN 0893 КОМАНДА 16 35 01153 ПИНО
// G01153(М16)
// GENERATED/FROM-LST siprog.lst:1012 N_GEN 0894 КОМАНДА 00 30 01215 ПБ G01215
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350115303001215
    emit_word(W_0650, f);
    // === SECTION: G01214 ===
    // --- WORD 0651 @ 001214 ---
// GENERATED/FROM-LST siprog.lst:1013 N_GEN 0895 КОМАНДА 00 010 0000 G01214 СЧ 0
// GENERATED/FROM-LST siprog.lst:1014 N_GEN 0896 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000000
    emit_word(W_0651, f);
    // === SECTION: G01215 ===
    // --- WORD 0652 @ 001215 ---
// GENERATED/FROM-LST siprog.lst:1015 N_GEN 0897 КОМАНДА 17 110 7775 G01215 СЧ
// -3(М17)
// GENERATED/FROM-LST siprog.lst:1016 N_GEN 0898 КОМАНДА 00 043 0014  СЧИМ  М14
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777500430014
    emit_word(W_0652, f);
    // --- WORD 0653 @ 001216 ---
// GENERATED/FROM-LST siprog.lst:1017 N_GEN 0899 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST siprog.lst:1018 N_GEN 0900 КОМАНДА 17 22 77776 МОДА
// -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003000076277776
    emit_word(W_0653, f);
    // --- WORD 0654 @ 001217 ---
// GENERATED/FROM-LST siprog.lst:1019 N_GEN 0901 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST siprog.lst:1020 N_GEN 0902 КОМАНДА 15 24 00760 УИА
// ИЗ10В8(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000066400760
    emit_word(W_0654, f);
    // --- WORD 0655 @ 001220 ---
// GENERATED/FROM-LST siprog.lst:1022 N_GEN 0903 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0655, f);
    // --- WORD 0656 @ 001221 ---
// GENERATED/FROM-LST siprog.lst:1023 N_GEN 0904 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1024 N_GEN 0905 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 001222 ---
// GENERATED/FROM-LST siprog.lst:1025 N_GEN 0906 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1026 N_GEN 0907 КОМАНДА 17 100 7775 ЗП -3(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777775007775
    emit_word(W_0657, f);
    // --- WORD 0658 @ 001223 ---
// GENERATED/FROM-LST siprog.lst:1027 N_GEN 0908 КОМАНДА 17 110 7776 СЧ -2(М17)
// GENERATED/FROM-LST siprog.lst:1028 N_GEN 0909 КОМАНДА 00 043 0014  СЧИМ  М14
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777600430014
    emit_word(W_0658, f);
    // --- WORD 0659 @ 001224 ---
// GENERATED/FROM-LST siprog.lst:1029 N_GEN 0910 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST siprog.lst:1030 N_GEN 0911 КОМАНДА 17 22 77776 МОДА
// -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003000076277776
    emit_word(W_0659, f);
    // --- WORD 0660 @ 001225 ---
// GENERATED/FROM-LST siprog.lst:1031 N_GEN 0912 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST siprog.lst:1032 N_GEN 0913 КОМАНДА 15 24 00760 УИА
// ИЗ10В8(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000066400760
    emit_word(W_0660, f);
    // --- WORD 0661 @ 001226 ---
// GENERATED/FROM-LST siprog.lst:1034 N_GEN 0914 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0661, f);
    // --- WORD 0662 @ 001227 ---
// GENERATED/FROM-LST siprog.lst:1035 N_GEN 0915 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1036 N_GEN 0916 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 001230 ---
// GENERATED/FROM-LST siprog.lst:1037 N_GEN 0917 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1038 N_GEN 0918 КОМАНДА 17 100 7776 ЗП -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777775007776
    emit_word(W_0663, f);
    // --- WORD 0664 @ 001231 ---
// GENERATED/FROM-LST siprog.lst:1039 N_GEN 0919 КОМАНДА 00 005 1316 ВЧ D01316
// GENERATED/FROM-LST siprog.lst:1040 N_GEN 0920 КОМАНДА 00 26 01153 ПО G01153
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005131602601153
    emit_word(W_0664, f);
    // --- WORD 0665 @ 001232 ---
// GENERATED/FROM-LST siprog.lst:1041 N_GEN 0921 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST siprog.lst:1042 N_GEN 0922 КОМАНДА 00 043 0014  СЧИМ  М14
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777700430014
    emit_word(W_0665, f);
    // --- WORD 0666 @ 001233 ---
// GENERATED/FROM-LST siprog.lst:1043 N_GEN 0923 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST siprog.lst:1044 N_GEN 0924 КОМАНДА 17 22 77776 МОДА
// -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003000076277776
    emit_word(W_0666, f);
    // --- WORD 0667 @ 001234 ---
// GENERATED/FROM-LST siprog.lst:1045 N_GEN 0925 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST siprog.lst:1046 N_GEN 0926 КОМАНДА 15 24 00760 УИА
// ИЗ10В8(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000066400760
    emit_word(W_0667, f);
    // --- WORD 0668 @ 001235 ---
// GENERATED/FROM-LST siprog.lst:1048 N_GEN 0927 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0668, f);
    // --- WORD 0669 @ 001236 ---
// GENERATED/FROM-LST siprog.lst:1049 N_GEN 0928 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1050 N_GEN 0929 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 001237 ---
// GENERATED/FROM-LST siprog.lst:1051 N_GEN 0930 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1052 N_GEN 0931 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777775007777
    emit_word(W_0670, f);
    // --- WORD 0671 @ 001240 ---
// GENERATED/FROM-LST siprog.lst:1053 N_GEN 0932 КОМАНДА 00 005 1316 ВЧ D01316
// GENERATED/FROM-LST siprog.lst:1056 N_GEN 0933 КОМАНДА 00 26 01153 ПО G01153
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005131602601153
    emit_word(W_0671, f);
    // --- WORD 0672 @ 001241 ---
// GENERATED/FROM-LST siprog.lst:1057 N_GEN 0934 КОМАНДА 17 110 7775 СЧ -3(М17)
// GENERATED/FROM-LST siprog.lst:1058 N_GEN 0935 КОМАНДА 00 017 1315 УМН D01315
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777500171315
    emit_word(W_0672, f);
    // --- WORD 0673 @ 001242 ---
// GENERATED/FROM-LST siprog.lst:1059 N_GEN 0936 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST siprog.lst:1060 N_GEN 0937 КОМАНДА 17 113 7776 СЛЦ -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010075137776
    emit_word(W_0673, f);
    // --- WORD 0674 @ 001243 ---
// GENERATED/FROM-LST siprog.lst:1061 N_GEN 0938 КОМАНДА 00 017 1315 УМН D01315
// GENERATED/FROM-LST siprog.lst:1062 N_GEN 0939 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017131500310100
    emit_word(W_0674, f);
    // --- WORD 0675 @ 001244 ---
// GENERATED/FROM-LST siprog.lst:1063 N_GEN 0940 КОМАНДА 17 113 7777 СЛЦ -1(М17)
// GENERATED/FROM-LST siprog.lst:1064 N_GEN 0941 КОМАНДА 00 017 1302 УМН D01302
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7513777700171302
    emit_word(W_0675, f);
    // --- WORD 0676 @ 001245 ---
// GENERATED/FROM-LST siprog.lst:1065 N_GEN 0942 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST siprog.lst:1066 N_GEN 0943 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010003000153
    emit_word(W_0676, f);
    // === SECTION: ДОП143 ===
    // --- WORD 0677 @ 001246 ---
// GENERATED/FROM-LST siprog.lst:1067 N_GEN 0944 КОМАНДА 0000000000 000000
// ДОП143 КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 001247 ---
// GENERATED/FROM-LST siprog.lst:1068 N_GEN 0945 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1069 N_GEN 0946 КОМАНДА 16 24 00050 УИА 40(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000072400050
    emit_word(W_0678, f);
    // --- WORD 0679 @ 001250 ---
// GENERATED/FROM-LST siprog.lst:1070 N_GEN 0947 КОМАНДА 00 26 01253 ПО G01253
// GENERATED/FROM-LST siprog.lst:1071 N_GEN 0948 КОМАНДА 00 023 0124 НЕД Е15П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260125300230124
    emit_word(W_0679, f);
    // --- WORD 0680 @ 001251 ---
// GENERATED/FROM-LST siprog.lst:1072 N_GEN 0949 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST siprog.lst:1073 N_GEN 0950 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010300360075
    emit_word(W_0680, f);
    // --- WORD 0681 @ 001252 ---
// GENERATED/FROM-LST siprog.lst:1074 N_GEN 0951 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0681, f);
    // === SECTION: G01253 ===
    // --- WORD 0682 @ 001253 ---
// GENERATED/FROM-LST siprog.lst:1076 N_GEN 0952 КОМАНДА 00 010 0070 G01253 СЧ
// ВСЕЕД
// GENERATED/FROM-LST siprog.lst:1077 N_GEN 0953 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010007070360100
    emit_word(W_0682, f);
    // --- WORD 0683 @ 001254 ---
// GENERATED/FROM-LST siprog.lst:1078 N_GEN 0954 КОМАНДА 00 012 0070 НТЖ ВСЕЕД
// GENERATED/FROM-LST siprog.lst:1079 N_GEN 0955 КОМАНДА 00 011 1314 И П143Х6
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012007000111314
    emit_word(W_0683, f);
    // --- WORD 0684 @ 001255 ---
// GENERATED/FROM-LST siprog.lst:1080 N_GEN 0956 КОМАНДА 14 015 0000 ИЛИ 0(М14)
// GENERATED/FROM-LST siprog.lst:1081 N_GEN 0957 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6015000003000153
    emit_word(W_0684, f);
    // === SECTION: ПЕРЕВР ===
    // --- WORD 0685 @ 001256 ---
// GENERATED/FROM-LST siprog.lst:1082 N_GEN 0958 КОМАНДА 0000000000 000000
// ПЕРЕВР КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 001257 ---
// GENERATED/FROM-LST siprog.lst:1083 N_GEN 0959 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1084 N_GEN 0960 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000030000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 001260 ---
// GENERATED/FROM-LST siprog.lst:1085 N_GEN 0961 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777302200000
    emit_word(W_0687, f);
    // === SECTION: G01261 ===
    // --- WORD 0688 @ 001261 ---
// GENERATED/FROM-LST siprog.lst:1087 N_GEN 0962 КОМАНДА 17 103 7776 G01261 СЧМ
// -2(М17)
// GENERATED/FROM-LST siprog.lst:1088 N_GEN 0963 КОМАНДА 15 017 1274 УМН
// D01267+5(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7503777664171274
    emit_word(W_0688, f);
    // --- WORD 0689 @ 001262 ---
// GENERATED/FROM-LST siprog.lst:1089 N_GEN 0964 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1090 N_GEN 0965 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000310100
    emit_word(W_0689, f);
    // --- WORD 0690 @ 001263 ---
// GENERATED/FROM-LST siprog.lst:1091 N_GEN 0966 КОМАНДА 15 017 1302 УМН
// D01302(М15)
// GENERATED/FROM-LST siprog.lst:1092 N_GEN 0967 КОМАНДА 17 101 7775 ЗПМ -3(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6417130275017775
    emit_word(W_0690, f);
    // --- WORD 0691 @ 001264 ---
// GENERATED/FROM-LST siprog.lst:1093 N_GEN 0968 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST siprog.lst:1094 N_GEN 0969 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000000360074
    emit_word(W_0691, f);
    // --- WORD 0692 @ 001265 ---
// GENERATED/FROM-LST siprog.lst:1095 N_GEN 0970 КОМАНДА 15 37 01261 ЦИКЛ
// G01261(М15)
// GENERATED/FROM-LST siprog.lst:1096 N_GEN 0971 КОМАНДА 00 036 0054 СДА 64-20
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770126100360054
    emit_word(W_0692, f);
    // --- WORD 0693 @ 001266 ---
// GENERATED/FROM-LST siprog.lst:1097 N_GEN 0972 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0693, f);
    // === SECTION: D01267 ===
    // --- WORD 0694 @ 001267 ---
// GENERATED/FROM-LST siprog.lst:1099 N_GEN 0973 КОМАНДА 4000000002 251030
// D01267 КОНД В’4000000002251030’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000002251030
    emit_word(W_0694, f);
    // --- WORD 0695 @ 001270 ---
// GENERATED/FROM-LST siprog.lst:1100 N_GEN 0974 КОМАНДА 4000000027 232356 КОНД
// В’4000000027232356’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000027232356
    emit_word(W_0695, f);
    // --- WORD 0696 @ 001271 ---
// GENERATED/FROM-LST siprog.lst:1101 N_GEN 0975 КОМАНДА 4000000213 636624 КОНД
// В’4000000213636624’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000213636624
    emit_word(W_0696, f);
    // --- WORD 0697 @ 001272 ---
// GENERATED/FROM-LST siprog.lst:1102 N_GEN 0976 КОМАНДА 4000002566 063704 КОНД
// В’4000002566063704’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000002566063704
    emit_word(W_0697, f);
    // --- WORD 0698 @ 001273 ---
// GENERATED/FROM-LST siprog.lst:1103 N_GEN 0977 КОМАНДА 4000020304 467230 КОНД
// В’4000020304467230’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000020304467230
    emit_word(W_0698, f);
    // --- WORD 0699 @ 001274 ---
// GENERATED/FROM-LST siprog.lst:1104 N_GEN 0978 КОМАНДА 4000243656 050754 КОНД
// В’4000243656050754’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000243656050754
    emit_word(W_0699, f);
    // === SECTION: D01275 ===
    // --- WORD 0700 @ 001275 ---
// GENERATED/FROM-LST siprog.lst:1105 N_GEN 0979 КОМАНДА 4000000006 673500
// D01275 КОНД В’4000000006673500’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000006673500
    emit_word(W_0700, f);
    // --- WORD 0701 @ 001276 ---
// GENERATED/FROM-LST siprog.lst:1106 N_GEN 0980 КОМАНДА 4000000000 537440 КОНД
// В’4000000000537440’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000537440
    emit_word(W_0701, f);
    // --- WORD 0702 @ 001277 ---
// GENERATED/FROM-LST siprog.lst:1107 N_GEN 0981 КОМАНДА 4000000000 072460 КОНД
// В’4000000000072460’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000072460
    emit_word(W_0702, f);
    // --- WORD 0703 @ 001300 ---
// GENERATED/FROM-LST siprog.lst:1108 N_GEN 0982 КОМАНДА 4000000000 005670 КОНД
// В’4000000000005670’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000005670
    emit_word(W_0703, f);
    // --- WORD 0704 @ 001301 ---
// GENERATED/FROM-LST siprog.lst:1109 N_GEN 0983 КОМАНДА 4000000000 000764 КОНД
// В’4000000000000764’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000764
    emit_word(W_0704, f);
    // === SECTION: D01302 ===
    // --- WORD 0705 @ 001302 ---
// GENERATED/FROM-LST siprog.lst:1110 N_GEN 0984 КОМАНДА 4000000000 000062
// D01302 КОНД В’4000000000000062’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000062
    emit_word(W_0705, f);
    // === SECTION: ИЗ8В10 ===
    // --- WORD 0706 @ 001303 ---
// GENERATED/FROM-LST siprog.lst:1111 N_GEN 0985 КОМАНДА 0000000000 000000
// ИЗ8В10 КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 001304 ---
// GENERATED/FROM-LST siprog.lst:1112 N_GEN 0986 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1113 N_GEN 0987 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000030000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 001305 ---
// GENERATED/FROM-LST siprog.lst:1114 N_GEN 0988 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000002200000
    emit_word(W_0708, f);
    // === SECTION: G01306 ===
    // --- WORD 0709 @ 001306 ---
// GENERATED/FROM-LST siprog.lst:1116 N_GEN 0989 КОМАНДА 17 103 7776 G01306 СЧМ
// -2(М17)
// GENERATED/FROM-LST siprog.lst:1117 N_GEN 0990 КОМАНДА 00 26 01313 ПО G01313
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7503777602601313
    emit_word(W_0709, f);
    // --- WORD 0710 @ 001307 ---
// GENERATED/FROM-LST siprog.lst:1118 N_GEN 0991 КОМАНДА 00 017 1323 УМН D01323
// GENERATED/FROM-LST siprog.lst:1121 N_GEN 0992 КОМАНДА 17 100 7776 ЗП -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017132375007776
    emit_word(W_0710, f);
    // --- WORD 0711 @ 001310 ---
// GENERATED/FROM-LST siprog.lst:1122 N_GEN 0993 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST siprog.lst:1123 N_GEN 0994 КОМАНДА 00 017 1322 УМН D01322
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010000171322
    emit_word(W_0711, f);
    // --- WORD 0712 @ 001311 ---
// GENERATED/FROM-LST siprog.lst:1124 N_GEN 0995 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST siprog.lst:1125 N_GEN 0996 КОМАНДА 16 25 77774 СЛИА
// -4(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7036010072577774
    emit_word(W_0712, f);
    // --- WORD 0713 @ 001312 ---
// GENERATED/FROM-LST siprog.lst:1126 N_GEN 0997 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST siprog.lst:1127 N_GEN 0998 КОМАНДА 00 30 01306 ПБ G01306
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000003001306
    emit_word(W_0713, f);
    // === SECTION: G01313 ===
    // --- WORD 0714 @ 001313 ---
// GENERATED/FROM-LST siprog.lst:1128 N_GEN 0999 КОМАНДА 17 010 0000 G01313 СЧ
// 0(М17)
// GENERATED/FROM-LST siprog.lst:1129 N_GEN 1000 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000003000153
    emit_word(W_0714, f);
    // === SECTION: П143Х6 ===
    // --- WORD 0715 @ 001314 ---
// GENERATED/FROM-LST siprog.lst:1130 N_GEN 1001 КОМАНДА 3066154330 661543
// П143Х6 КОНД М40В’143’М32В’143’М24В’143’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154330661543
    emit_word(W_0715, f);
    // === SECTION: D01315 ===
    // --- WORD 0716 @ 001315 ---
// GENERATED/FROM-LST siprog.lst:1131 N_GEN 1002 КОМАНДА 4000000000 000074
// D01315 КОНД В’4000000000000074’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000074
    emit_word(W_0716, f);
    // === SECTION: D01316 ===
    // --- WORD 0717 @ 001316 ---
// GENERATED/FROM-LST siprog.lst:1132 N_GEN 1003 КОМАНДА 0000000000 000074
// D01316 КОНД П’00000Э’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000074
    emit_word(W_0717, f);
    // === SECTION: П17 ===
    // --- WORD 0718 @ 001317 ---
// GENERATED/FROM-LST siprog.lst:1133 N_GEN 1004 КОМАНДА 0000000000 000017 П17
// КОНД П’00000 ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0718, f);
    // === SECTION: D01320 ===
    // --- WORD 0719 @ 001320 ---
// GENERATED/FROM-LST siprog.lst:1134 N_GEN 1005 КОМАНДА 0000000000 000012
// D01320 КОНД П’00000+’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    emit_word(W_0719, f);
    // === SECTION: D01321 ===
    // --- WORD 0720 @ 001321 ---
// GENERATED/FROM-LST siprog.lst:1135 N_GEN 1006 КОМАНДА 0000000000 000016
// D01321 КОНД П’00000.’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000016
    emit_word(W_0720, f);
    // === SECTION: D01322 ===
    // --- WORD 0721 @ 001322 ---
// GENERATED/FROM-LST siprog.lst:1136 N_GEN 1007 КОМАНДА 4000000000 000012
// D01322 КОНД В’4000000000000012’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000012
    emit_word(W_0721, f);
    // === SECTION: D01323 ===
    // --- WORD 0722 @ 001323 ---
// GENERATED/FROM-LST siprog.lst:1137 N_GEN 1008 КОМАНДА 4001463146 314632
// D01323 КОНД В’4001463146314632’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4001463146314632
    emit_word(W_0722, f);
    // === SECTION: ДАЙМД ===
    // --- WORD 0723 @ 001324 ---
// GENERATED/FROM-LST siprog.lst:1138 N_GEN 1009 КОМАНДА 0040000000 000000 ДАЙМД
// КОНД П’200000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040000000000000
    emit_word(W_0723, f);
    // === SECTION: G01325 ===
    // --- WORD 0724 @ 001325 ---
// GENERATED/FROM-LST siprog.lst:1139 N_GEN 1010 КОМАНДА 14 010 0000 G01325 СЧ
// 0(М14)
// GENERATED/FROM-LST siprog.lst:1140 N_GEN 1011 КОМАНДА 00 011 0110 И Е48П43
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000110110
    emit_word(W_0724, f);
    // --- WORD 0725 @ 001326 ---
// GENERATED/FROM-LST siprog.lst:1141 N_GEN 1012 КОМАНДА 00 036 0141 СДА 64+33
// GENERATED/FROM-LST siprog.lst:1142 N_GEN 1013 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014100400016
    emit_word(W_0725, f);
    // --- WORD 0726 @ 001327 ---
// GENERATED/FROM-LST siprog.lst:1143 N_GEN 1014 КОМАНДА 07 24 00040 УИА 32(М7)
// GENERATED/FROM-LST siprog.lst:1144 N_GEN 1015 КОМАНДА 16 062 0777 Э62
// ’777’(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640004070620777
    emit_word(W_0726, f);
    // --- WORD 0727 @ 001330 ---
// GENERATED/FROM-LST siprog.lst:1145 N_GEN 1016 КОМАНДА 16 24 77742 УИА
// -30(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247774202200000
    emit_word(W_0727, f);
    // === SECTION: G01331 ===
    // --- WORD 0728 @ 001331 ---
// GENERATED/FROM-LST siprog.lst:1147 N_GEN 1017 КОМАНДА 16 010 0657 G01331 СЧ
// ТАБЛИС+31(М16)
// GENERATED/FROM-LST siprog.lst:1148 N_GEN 1018 КОМАНДА 00 036 0042 СДА 64-30
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010065700360042
    emit_word(W_0728, f);
    // --- WORD 0729 @ 001332 ---
// GENERATED/FROM-LST siprog.lst:1149 N_GEN 1019 КОМАНДА 14 012 0000 НТЖ 0(М14)
// GENERATED/FROM-LST siprog.lst:1150 N_GEN 1020 КОМАНДА 00 011 0110 И Е48П43
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6012000000110110
    emit_word(W_0729, f);
    // --- WORD 0730 @ 001333 ---
// GENERATED/FROM-LST siprog.lst:1151 N_GEN 1021 КОМАНДА 00 27 01340 ПЕ G01340
// GENERATED/FROM-LST siprog.lst:1152 N_GEN 1022 КОМАНДА 16 010 0657 СЧ
// ТАБЛИС+31(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270134070100657
    emit_word(W_0730, f);
    // --- WORD 0731 @ 001334 ---
// GENERATED/FROM-LST siprog.lst:1153 N_GEN 1023 КОМАНДА 00 011 0110 И Е48П43
// GENERATED/FROM-LST siprog.lst:1154 N_GEN 1024 КОМАНДА 00 26 01337 ПО G01337
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011002601337
    emit_word(W_0731, f);
    // --- WORD 0732 @ 001335 ---
// GENERATED/FROM-LST siprog.lst:1155 N_GEN 1025 КОМАНДА 00 010 2025 СЧ ЗАНЛИС
// GENERATED/FROM-LST siprog.lst:1156 N_GEN 1026 КОМАНДА 00 000 0311 ЗП ТИПОШ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010202500000311
    emit_word(W_0732, f);
    // --- WORD 0733 @ 001336 ---
// GENERATED/FROM-LST siprog.lst:1157 N_GEN 1027 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1158 N_GEN 1028 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0733, f);
    // === SECTION: G01337 ===
    // --- WORD 0734 @ 001337 ---
// GENERATED/FROM-LST siprog.lst:1159 N_GEN 1029 КОМАНДА 00 010 0000 G01337 СЧ 0
// GENERATED/FROM-LST siprog.lst:1160 N_GEN 1030 КОМАНДА 16 000 0657 ЗП
// ТАБЛИС+31(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000070000657
    emit_word(W_0734, f);
    // === SECTION: G01340 ===
    // --- WORD 0735 @ 001340 ---
// GENERATED/FROM-LST siprog.lst:1161 N_GEN 1031 КОМАНДА 16 37 01331 G01340 ЦИКЛ
// G01331(М16)
// GENERATED/FROM-LST siprog.lst:1162 N_GEN 1032 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370133160100000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 001341 ---
// GENERATED/FROM-LST siprog.lst:1164 N_GEN 1033 КОМАНДА 00 050 0131 Э50 ’131’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500131
    emit_word(W_0736, f);
    // --- WORD 0737 @ 001342 ---
// GENERATED/FROM-LST siprog.lst:1165 N_GEN 1034 КОМАНДА 00 26 01363 ПО G01363
// GENERATED/FROM-LST siprog.lst:1166 N_GEN 1035 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260136360100000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 001343 ---
// GENERATED/FROM-LST siprog.lst:1167 N_GEN 1036 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST siprog.lst:1168 N_GEN 1037 КОМАНДА 00 021 0120 РЗБ ПППППП
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004000210120
    emit_word(W_0738, f);
    // --- WORD 0739 @ 001344 ---
// GENERATED/FROM-LST siprog.lst:1169 N_GEN 1038 КОМАНДА 00 015 2026 ИЛИ D02026
// GENERATED/FROM-LST siprog.lst:1170 N_GEN 1039 КОМАНДА 00 000 1436 ЗП D01436
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015202600001436
    emit_word(W_0739, f);
    // --- WORD 0740 @ 001345 ---
// GENERATED/FROM-LST siprog.lst:1171 N_GEN 1040 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST siprog.lst:1172 N_GEN 1041 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400030000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 001346 ---
// GENERATED/FROM-LST siprog.lst:1173 N_GEN 1042 КОМАНДА 14 24 01434 УИА
// ТНЕУСТ(М14)
// GENERATED/FROM-LST siprog.lst:1174 N_GEN 1043 КОМАНДА 15 24 00435 УИА
// ОUТ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240143466400435
    emit_word(W_0741, f);
    // --- WORD 0742 @ 001347 ---
// GENERATED/FROM-LST siprog.lst:1176 N_GEN 1044 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0742, f);
    // --- WORD 0743 @ 001350 ---
// GENERATED/FROM-LST siprog.lst:1177 N_GEN 1045 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1178 N_GEN 1046 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 001351 ---
// GENERATED/FROM-LST siprog.lst:1179 N_GEN 1047 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST siprog.lst:1180 N_GEN 1048 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400030000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 001352 ---
// GENERATED/FROM-LST siprog.lst:1181 N_GEN 1049 КОМАНДА 14 24 00675 УИА
// БУФЕР(М14)
// GENERATED/FROM-LST siprog.lst:1182 N_GEN 1050 КОМАНДА 15 24 00423 УИА
// INР(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240067566400423
    emit_word(W_0745, f);
    // --- WORD 0746 @ 001353 ---
// GENERATED/FROM-LST siprog.lst:1186 N_GEN 1051 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0746, f);
    // --- WORD 0747 @ 001354 ---
// GENERATED/FROM-LST siprog.lst:1187 N_GEN 1052 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1188 N_GEN 1053 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 001355 ---
// GENERATED/FROM-LST siprog.lst:1189 N_GEN 1054 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST siprog.lst:1190 N_GEN 1055 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400030000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 001356 ---
// GENERATED/FROM-LST siprog.lst:1191 N_GEN 1056 КОМАНДА 14 24 00001 УИА 1(М14)
// GENERATED/FROM-LST siprog.lst:1192 N_GEN 1057 КОМАНДА 15 24 01023 УИА
// ДАНЕТ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000166401023
    emit_word(W_0749, f);
    // --- WORD 0750 @ 001357 ---
// GENERATED/FROM-LST siprog.lst:1194 N_GEN 1058 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0750, f);
    // --- WORD 0751 @ 001360 ---
// GENERATED/FROM-LST siprog.lst:1195 N_GEN 1059 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1196 N_GEN 1060 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 001361 ---
// GENERATED/FROM-LST siprog.lst:1197 N_GEN 1061 КОМАНДА 00 27 00153 ПЕ ВОЗВР
// GENERATED/FROM-LST siprog.lst:1198 N_GEN 1062 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270015300420016
    emit_word(W_0752, f);
    // --- WORD 0753 @ 001362 ---
// GENERATED/FROM-LST siprog.lst:1199 N_GEN 1063 КОМАНДА 00 26 01325 ПО G01325
// GENERATED/FROM-LST siprog.lst:1200 N_GEN 1064 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260132503000153
    emit_word(W_0753, f);
    // --- WORD 0754 @ 001363 ---
// GENERATED/FROM-LST siprog.lst:1202 N_GEN 1065 КОМАНДА 00 065 0000 G01363 Э65
// 0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000650000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 001364 ---
// GENERATED/FROM-LST siprog.lst:1203 N_GEN 1066 КОМАНДА 00 036 0151 СДА 64+41
// GENERATED/FROM-LST siprog.lst:1204 N_GEN 1067 КОМАНДА 00 011 0117  И     Е6П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015100110117
    emit_word(W_0755, f);
    // --- WORD 0756 @ 001365 ---
// GENERATED/FROM-LST siprog.lst:1205 N_GEN 1068 КОМАНДА 00 012 0062  НТЖ   Е6
// GENERATED/FROM-LST siprog.lst:1206 N_GEN 1069 КОМАНДА 00 26 00153 ПО ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012006202600153
    emit_word(W_0756, f);
    // --- WORD 0757 @ 001366 ---
// GENERATED/FROM-LST siprog.lst:1207 N_GEN 1070 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1208 N_GEN 1071 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000360040
    emit_word(W_0757, f);
    // --- WORD 0758 @ 001367 ---
// GENERATED/FROM-LST siprog.lst:1209 N_GEN 1072 КОМАНДА 00 021 0122 РЗБ ООПППП
// GENERATED/FROM-LST siprog.lst:1210 N_GEN 1073 КОМАНДА 00 015 0123 ИЛИ ППОООО
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021012200150123
    emit_word(W_0758, f);
    // --- WORD 0759 @ 001370 ---
// GENERATED/FROM-LST siprog.lst:1211 N_GEN 1074 КОМАНДА 00 000 1445 ЗП D01445
// GENERATED/FROM-LST siprog.lst:1212 N_GEN 1075 КОМАНДА 00 000 1452 ЗП D01452
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000144500001452
    emit_word(W_0759, f);
    // --- WORD 0760 @ 001371 ---
// GENERATED/FROM-LST siprog.lst:1213 N_GEN 1076 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1214 N_GEN 1077 КОМАНДА 00 050 0127 Э50 ’127’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000500127
    emit_word(W_0760, f);
    // --- WORD 0761 @ 001372 ---
// GENERATED/FROM-LST siprog.lst:1215 N_GEN 1078 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1216 N_GEN 1079 КОМАНДА 00 011 0067  И     Е1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000110067
    emit_word(W_0761, f);
    // --- WORD 0762 @ 001373 ---
// GENERATED/FROM-LST siprog.lst:1217 N_GEN 1080 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1218 N_GEN 1081 КОМАНДА 00 26 01407 ПО G01407
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000002601407
    emit_word(W_0762, f);
    // === SECTION: G01374 ===
    // --- WORD 0763 @ 001374 ---
// GENERATED/FROM-LST siprog.lst:1219 N_GEN 1082 КОМАНДА 00 042 0014 G01374 СЧИ
// М14
// GENERATED/FROM-LST siprog.lst:1220 N_GEN 1083 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400030000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 001375 ---
// GENERATED/FROM-LST siprog.lst:1221 N_GEN 1084 КОМАНДА 14 24 01442 УИА
// ТПАРЧТ(М14)
// GENERATED/FROM-LST siprog.lst:1222 N_GEN 1085 КОМАНДА 15 24 00435 УИА
// ОUТ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240144266400435
    emit_word(W_0764, f);
    // --- WORD 0765 @ 001376 ---
// GENERATED/FROM-LST siprog.lst:1224 N_GEN 1086 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0765, f);
    // --- WORD 0766 @ 001377 ---
// GENERATED/FROM-LST siprog.lst:1225 N_GEN 1087 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1226 N_GEN 1088 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 001400 ---
// GENERATED/FROM-LST siprog.lst:1227 N_GEN 1089 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST siprog.lst:1228 N_GEN 1090 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400030000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 001401 ---
// GENERATED/FROM-LST siprog.lst:1229 N_GEN 1091 КОМАНДА 14 24 00756 УИА
// INРСЕК(М14)
// GENERATED/FROM-LST siprog.lst:1230 N_GEN 1092 КОМАНДА 15 24 00431 УИА
// INРХ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240075666400431
    emit_word(W_0768, f);
    // --- WORD 0769 @ 001402 ---
// GENERATED/FROM-LST siprog.lst:1232 N_GEN 1093 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0769, f);
    // --- WORD 0770 @ 001403 ---
// GENERATED/FROM-LST siprog.lst:1233 N_GEN 1094 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1234 N_GEN 1095 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 001404 ---
// GENERATED/FROM-LST siprog.lst:1235 N_GEN 1096 КОМАНДА 00 26 01374 ПО G01374
// GENERATED/FROM-LST siprog.lst:1236 N_GEN 1097 КОМАНДА 00 010 0675 СЧ БУФЕР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260137400100675
    emit_word(W_0771, f);
    // --- WORD 0772 @ 001405 ---
// GENERATED/FROM-LST siprog.lst:1237 N_GEN 1098 КОМАНДА 00 020 0121 СБР ВВВВВВ
// GENERATED/FROM-LST siprog.lst:1238 N_GEN 1099 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020012100360144
    emit_word(W_0772, f);
    // --- WORD 0773 @ 001406 ---
// GENERATED/FROM-LST siprog.lst:1239 N_GEN 1100 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777702200000
    emit_word(W_0773, f);
    // === SECTION: G01407 ===
    // --- WORD 0774 @ 001407 ---
// GENERATED/FROM-LST siprog.lst:1241 N_GEN 1101 КОМАНДА 17 23 00000 G01407 МОД
// 0(М17)
// GENERATED/FROM-LST siprog.lst:1242 N_GEN 1102 КОМАНДА 15 24 40000 УИА
// ’40000’(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000066440000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 001410 ---
// GENERATED/FROM-LST siprog.lst:1243 N_GEN 1103 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1244 N_GEN 1104 КОМАНДА 00 050 0121 Э50 ’121’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000500121
    emit_word(W_0775, f);
    // --- WORD 0776 @ 001411 ---
// GENERATED/FROM-LST siprog.lst:1245 N_GEN 1105 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1246 N_GEN 1106 КОМАНДА 00 011 0047  И     Е17
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000110047
    emit_word(W_0776, f);
    // --- WORD 0777 @ 001412 ---
// GENERATED/FROM-LST siprog.lst:1247 N_GEN 1107 КОМАНДА 00 26 01414 ПО G01414
// GENERATED/FROM-LST siprog.lst:1248 N_GEN 1108 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260141400100000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 001413 ---
// GENERATED/FROM-LST siprog.lst:1251 N_GEN 1109 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0778, f);
    // === SECTION: G01414 ===
    // --- WORD 0779 @ 001414 ---
// GENERATED/FROM-LST siprog.lst:1253 N_GEN 1110 КОМАНДА 17 010 0000 G01414 СЧ
// 0(М17)
// GENERATED/FROM-LST siprog.lst:1254 N_GEN 1111 КОМАНДА 00 011 0066  И     Е2
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000000110066
    emit_word(W_0779, f);
    // --- WORD 0780 @ 001415 ---
// GENERATED/FROM-LST siprog.lst:1255 N_GEN 1112 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1256 N_GEN 1113 КОМАНДА 00 26 01431 ПО G01431
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000002601431
    emit_word(W_0780, f);
    // === SECTION: G01416 ===
    // --- WORD 0781 @ 001416 ---
// GENERATED/FROM-LST siprog.lst:1257 N_GEN 1114 КОМАНДА 00 042 0014 G01416 СЧИ
// М14
// GENERATED/FROM-LST siprog.lst:1258 N_GEN 1115 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400030000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 001417 ---
// GENERATED/FROM-LST siprog.lst:1259 N_GEN 1116 КОМАНДА 14 24 01447 УИА
// ТПАРЗП(М14)
// GENERATED/FROM-LST siprog.lst:1260 N_GEN 1117 КОМАНДА 15 24 00435 УИА
// ОUТ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240144766400435
    emit_word(W_0782, f);
    // --- WORD 0783 @ 001420 ---
// GENERATED/FROM-LST siprog.lst:1262 N_GEN 1118 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0783, f);
    // --- WORD 0784 @ 001421 ---
// GENERATED/FROM-LST siprog.lst:1263 N_GEN 1119 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1264 N_GEN 1120 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 001422 ---
// GENERATED/FROM-LST siprog.lst:1265 N_GEN 1121 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST siprog.lst:1266 N_GEN 1122 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400030000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 001423 ---
// GENERATED/FROM-LST siprog.lst:1267 N_GEN 1123 КОМАНДА 14 24 00756 УИА
// INРСЕК(М14)
// GENERATED/FROM-LST siprog.lst:1268 N_GEN 1124 КОМАНДА 15 24 00431 УИА
// INРХ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240075666400431
    emit_word(W_0786, f);
    // --- WORD 0787 @ 001424 ---
// GENERATED/FROM-LST siprog.lst:1270 N_GEN 1125 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0787, f);
    // --- WORD 0788 @ 001425 ---
// GENERATED/FROM-LST siprog.lst:1271 N_GEN 1126 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1272 N_GEN 1127 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 001426 ---
// GENERATED/FROM-LST siprog.lst:1273 N_GEN 1128 КОМАНДА 00 26 01416 ПО G01416
// GENERATED/FROM-LST siprog.lst:1274 N_GEN 1129 КОМАНДА 00 010 0675 СЧ БУФЕР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260141600100675
    emit_word(W_0789, f);
    // --- WORD 0790 @ 001427 ---
// GENERATED/FROM-LST siprog.lst:1275 N_GEN 1130 КОМАНДА 00 020 0121 СБР ВВВВВВ
// GENERATED/FROM-LST siprog.lst:1276 N_GEN 1131 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020012100360144
    emit_word(W_0790, f);
    // --- WORD 0791 @ 001430 ---
// GENERATED/FROM-LST siprog.lst:1277 N_GEN 1132 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777702200000
    emit_word(W_0791, f);
    // === SECTION: G01431 ===
    // --- WORD 0792 @ 001431 ---
// GENERATED/FROM-LST siprog.lst:1279 N_GEN 1133 КОМАНДА 17 23 00000 G01431 МОД
// 0(М17)
// GENERATED/FROM-LST siprog.lst:1280 N_GEN 1134 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000066400000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 001432 ---
// GENERATED/FROM-LST siprog.lst:1281 N_GEN 1135 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1282 N_GEN 1136 КОМАНДА 00 050 0121 Э50 ’121’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000500121
    emit_word(W_0793, f);
    // --- WORD 0794 @ 001433 ---
// GENERATED/FROM-LST siprog.lst:1283 N_GEN 1137 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST siprog.lst:1284 N_GEN 1138 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000003000153
    emit_word(W_0794, f);
    // === SECTION: ТНЕУСТ ===
    // --- WORD 0795 @ 001434 ---
// GENERATED/FROM-LST siprog.lst:1285 N_GEN 1139 КОМАНДА 1322241714 630462
// ТНЕУСТ ТЕКСТ П’НЕ УСТ.ТОМ ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241714630462
    emit_word(W_0795, f);
    // --- WORD 0796 @ 001435 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0343105613007417
    emit_word(W_0796, f);
    // === SECTION: D01436 ===
    // --- WORD 0797 @ 001436 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 001437 ---
// GENERATED/FROM-LST siprog.lst:1288 N_GEN 1141 КОМАНДА 1362704214 427060 ТЕКСТ
// П’ПОВТОРЯТЬ ЗА’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362704214427060
    emit_word(W_0798, f);
    // --- WORD 0799 @ 001440 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1743107303623440
    emit_word(W_0799, f);
    // --- WORD 0800 @ 001441 ---
// GENERATED/FROM-LST siprog.lst:1290 N_GEN 1142 КОМАНДА 1242004727 577400 КОНД
// П’КАЗ000’М16В’136’М8В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242004727577400
    emit_word(W_0800, f);
    // === SECTION: ТПАРЧТ ===
    // --- WORD 0801 @ 001442 ---
// GENERATED/FROM-LST siprog.lst:1291 N_GEN 1143 КОМАНДА 1362006013 425473
// ТПАРЧТ ТЕКСТ П’ПАРОЛЬ ЧТЕНИЯ ТОМА’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362006013425473
    emit_word(W_0801, f);
    // --- WORD 0802 @ 001443 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363346211226450
    emit_word(W_0802, f);
    // --- WORD 0803 @ 001444 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1740746213426040
    emit_word(W_0803, f);
    // === SECTION: D01445 ===
    // --- WORD 0804 @ 001445 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 001446 ---
// GENERATED/FROM-LST siprog.lst:1295 N_GEN 1145 КОМАНДА 7760000000 000000 КОНД
// В’7760000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0805, f);
    // === SECTION: ТПАРЗП ===
    // --- WORD 0806 @ 001447 ---
// GENERATED/FROM-LST siprog.lst:1296 N_GEN 1146 КОМАНДА 1362006013 425473
// ТПАРЗП ТЕКСТ П’ПАРОЛЬ ЗАПИСИ ТОМА’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362006013425473
    emit_word(W_0806, f);
    // --- WORD 0807 @ 001450 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344013624061
    emit_word(W_0807, f);
    // --- WORD 0808 @ 001451 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200746213426040
    emit_word(W_0808, f);
    // === SECTION: D01452 ===
    // --- WORD 0809 @ 001452 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 001453 ---
// GENERATED/FROM-LST siprog.lst:1300 N_GEN 1148 КОМАНДА 7760000000 000000 КОНД
// В’7760000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0810, f);
    // === SECTION: ВВТОМ ===
    // --- WORD 0811 @ 001454 ---
// GENERATED/FROM-LST siprog.lst:1301 N_GEN 1149 КОМАНДА 0001000000 000000 ВВТОМ
// КОНД В’0001000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0001000000000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 001455 ---
// GENERATED/FROM-LST siprog.lst:1302 N_GEN 1150 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST siprog.lst:1303 N_GEN 1151 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400030000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 001456 ---
// GENERATED/FROM-LST siprog.lst:1304 N_GEN 1152 КОМАНДА 14 24 00675 УИА
// БУФЕР(М14)
// GENERATED/FROM-LST siprog.lst:1305 N_GEN 1153 КОМАНДА 15 24 01071 УИА
// ВВОД10(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240067566401071
    emit_word(W_0813, f);
    // --- WORD 0814 @ 001457 ---
// GENERATED/FROM-LST siprog.lst:1307 N_GEN 1154 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0814, f);
    // --- WORD 0815 @ 001460 ---
// GENERATED/FROM-LST siprog.lst:1308 N_GEN 1155 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1309 N_GEN 1156 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062400000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 001461 ---
// GENERATED/FROM-LST siprog.lst:1310 N_GEN 1157 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1311 N_GEN 1158 КОМАНДА 00 26 01474 ПО G01474
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000002601474
    emit_word(W_0816, f);
    // --- WORD 0817 @ 001462 ---
// GENERATED/FROM-LST siprog.lst:1312 N_GEN 1159 КОМАНДА 00 005 2027 ВЧ D02027
// GENERATED/FROM-LST siprog.lst:1313 N_GEN 1160 КОМАНДА 00 26 01474 ПО G01474
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005202702601474
    emit_word(W_0817, f);
    // --- WORD 0818 @ 001463 ---
// GENERATED/FROM-LST siprog.lst:1316 N_GEN 1161 КОМАНДА 00 010 0673 СЧ D00673
// GENERATED/FROM-LST siprog.lst:1317 N_GEN 1162 КОМАНДА 00 012 0107  НТЖ   Е8П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010067300120107
    emit_word(W_0818, f);
    // --- WORD 0819 @ 001464 ---
// GENERATED/FROM-LST siprog.lst:1318 N_GEN 1163 КОМАНДА 00 27 01474 ПЕ G01474
// GENERATED/FROM-LST siprog.lst:1319 N_GEN 1164 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270147460100000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 001465 ---
// GENERATED/FROM-LST siprog.lst:1320 N_GEN 1165 КОМАНДА 00 27 01467 ПЕ G01467
// GENERATED/FROM-LST siprog.lst:1321 N_GEN 1166 КОМАНДА 17 010 0000 СЧ 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270146774100000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 001466 ---
// GENERATED/FROM-LST siprog.lst:1322 N_GEN 1167 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0821, f);
    // === SECTION: G01467 ===
    // --- WORD 0822 @ 001467 ---
// GENERATED/FROM-LST siprog.lst:1324 N_GEN 1168 КОМАНДА 17 015 0000 G01467 ИЛИ
// 0(М17)
// GENERATED/FROM-LST siprog.lst:1325 N_GEN 1169 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000074000000
    emit_word(W_0822, f);
    // --- WORD 0823 @ 001470 ---
// GENERATED/FROM-LST siprog.lst:1326 N_GEN 1170 КОМАНДА 17 044 0014 УИИ
// М14(М17)
// GENERATED/FROM-LST siprog.lst:1327 N_GEN 1171 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444001400030000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 001471 ---
// GENERATED/FROM-LST siprog.lst:1328 N_GEN 1172 КОМАНДА 15 24 01324 УИА
// ДАЙМД(М15)
// GENERATED/FROM-LST siprog.lst:1329 N_GEN 1173 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640132473100003
    emit_word(W_0824, f);
    // --- WORD 0825 @ 001472 ---
// GENERATED/FROM-LST siprog.lst:1330 N_GEN 1174 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1331 N_GEN 1175 КОМАНДА 00 27 01474 ПЕ G01474
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777702701474
    emit_word(W_0825, f);
    // --- WORD 0826 @ 001473 ---
// GENERATED/FROM-LST siprog.lst:1332 N_GEN 1176 КОМАНДА 17 010 0000 СЧ 0(М17)
// GENERATED/FROM-LST siprog.lst:1333 N_GEN 1177 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000003000153
    emit_word(W_0826, f);
    // === SECTION: G01474 ===
    // --- WORD 0827 @ 001474 ---
// GENERATED/FROM-LST siprog.lst:1334 N_GEN 1178 КОМАНДА 00 010 0000 G01474 СЧ 0
// GENERATED/FROM-LST siprog.lst:1335 N_GEN 1179 КОМАНДА 14 24 01477 УИА
// ТНЕТОМ(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000062401477
    emit_word(W_0827, f);
    // --- WORD 0828 @ 001475 ---
// GENERATED/FROM-LST siprog.lst:1336 N_GEN 1180 КОМАНДА 15 24 00435 УИА
// ОUТ(М15)
// GENERATED/FROM-LST siprog.lst:1337 N_GEN 1181 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640043573100003
    emit_word(W_0828, f);
    // --- WORD 0829 @ 001476 ---
// GENERATED/FROM-LST siprog.lst:1338 N_GEN 1182 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST siprog.lst:1339 N_GEN 1183 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000003000153
    emit_word(W_0829, f);
    // === SECTION: ТНЕТОМ ===
    // --- WORD 0830 @ 001477 ---
// GENERATED/FROM-LST siprog.lst:1340 N_GEN 1184 КОМАНДА 1322244211 230055
// ТНЕТОМ ТЕКСТ П’НЕВЕРНО ЗАДА’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322244211230055
    emit_word(W_0830, f);
    // --- WORD 0831 @ 001500 ---
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340744710022040
    emit_word(W_0831, f);
    // --- WORD 0832 @ 001501 ---
// GENERATED/FROM-LST siprog.lst:1342 N_GEN 1185 КОМАНДА 1320746213 426377 КОНД
// П’Н ТОМ0’В’377’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320746213426377
    emit_word(W_0832, f);
    // === SECTION: ДАЙСИС ===
    // --- WORD 0833 @ 001502 ---
// GENERATED/FROM-LST siprog.lst:1343 N_GEN 1186 КОМАНДА 0001000000 000000
// ДАЙСИС КОНД В’0001000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0001000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 001503 ---
// GENERATED/FROM-LST siprog.lst:1344 N_GEN 1187 КОМАНДА 00 010 0015  СЧ    Е43
// GENERATED/FROM-LST siprog.lst:1345 N_GEN 1188 КОМАНДА 00 015 0616 ИЛИ ДЗКСИС
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010001500150616
    emit_word(W_0834, f);
    // --- WORD 0835 @ 001504 ---
// GENERATED/FROM-LST siprog.lst:1346 N_GEN 1189 КОМАНДА 14 34 01506 ПИО
// G01506(М14)
// GENERATED/FROM-LST siprog.lst:1347 N_GEN 1190 КОМАНДА 00 015 0047  ИЛИ   Е17
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6340150600150047
    emit_word(W_0835, f);
    // --- WORD 0836 @ 001505 ---
// GENERATED/FROM-LST siprog.lst:1348 N_GEN 1191 КОМАНДА 00 012 0047  НТЖ   Е17
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012004702200000
    emit_word(W_0836, f);
    // === SECTION: G01506 ===
    // --- WORD 0837 @ 001506 ---
// GENERATED/FROM-LST siprog.lst:1350 N_GEN 1192 КОМАНДА 17 044 0014 G01506 УИИ
// М14(М17)
// GENERATED/FROM-LST siprog.lst:1351 N_GEN 1193 КОМАНДА 00 003 0000  СЧМ   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444001400030000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 001507 ---
// GENERATED/FROM-LST siprog.lst:1352 N_GEN 1194 КОМАНДА 15 24 01324 УИА
// ДАЙМД(М15)
// GENERATED/FROM-LST siprog.lst:1353 N_GEN 1195 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640132473100003
    emit_word(W_0838, f);
    // --- WORD 0839 @ 001510 ---
// GENERATED/FROM-LST siprog.lst:1354 N_GEN 1196 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1355 N_GEN 1197 КОМАНДА 00 26 01513 ПО G01513
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777702601513
    emit_word(W_0839, f);
    // --- WORD 0840 @ 001511 ---
// GENERATED/FROM-LST siprog.lst:1356 N_GEN 1198 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 001512 ---
// GENERATED/FROM-LST siprog.lst:1359 N_GEN 1200 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1360 N_GEN 1201 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0841, f);
    // === SECTION: G01513 ===
    // --- WORD 0842 @ 001513 ---
// GENERATED/FROM-LST siprog.lst:1361 N_GEN 1202 КОМАНДА 00 30 00153 G01513 ПБ
// ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0842, f);
    // === SECTION: ОБМЕН ===
    // --- WORD 0843 @ 001514 ---
// GENERATED/FROM-LST siprog.lst:1363 N_GEN 1203 КОМАНДА 0000000000 000000 ОБМЕН
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 001515 ---
// GENERATED/FROM-LST siprog.lst:1364 N_GEN 1204 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1365 N_GEN 1205 КОМАНДА 00 011 0076 И Е24П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000110076
    emit_word(W_0844, f);
    // --- WORD 0845 @ 001516 ---
// GENERATED/FROM-LST siprog.lst:1366 N_GEN 1206 КОМАНДА 14 000 0000 ЗП 0(М14)
// GENERATED/FROM-LST siprog.lst:1367 N_GEN 1207 КОМАНДА 16 24 77742 УИА
// -30(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000072477742
    emit_word(W_0845, f);
    // === SECTION: G01517 ===
    // --- WORD 0846 @ 001517 ---
// GENERATED/FROM-LST siprog.lst:1368 N_GEN 1208 КОМАНДА 16 010 0657 G01517 СЧ
// ТАБЛИС+31(М16)
// GENERATED/FROM-LST siprog.lst:1369 N_GEN 1209 КОМАНДА 14 012 0000 НТЖ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010065760120000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 001520 ---
// GENERATED/FROM-LST siprog.lst:1370 N_GEN 1210 КОМАНДА 00 011 0076 И Е24П1
// GENERATED/FROM-LST siprog.lst:1371 N_GEN 1211 КОМАНДА 00 26 01617 ПО G01617
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011007602601617
    emit_word(W_0847, f);
    // --- WORD 0848 @ 001521 ---
// GENERATED/FROM-LST siprog.lst:1372 N_GEN 1212 КОМАНДА 16 37 01517 ЦИКЛ
// G01517(М16)
// GENERATED/FROM-LST siprog.lst:1373 N_GEN 1213 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370151774000000
    emit_word(W_0848, f);
    // === SECTION: G01522 ===
    // --- WORD 0849 @ 001522 ---
// GENERATED/FROM-LST siprog.lst:1374 N_GEN 1214 КОМАНДА 00 010 0620 G01522 СЧ
// ТАБЛИС
// GENERATED/FROM-LST siprog.lst:1375 N_GEN 1215 КОМАНДА 00 013 0067  СЛЦ   Е1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010062000130067
    emit_word(W_0849, f);
    // --- WORD 0850 @ 001523 ---
// GENERATED/FROM-LST siprog.lst:1376 N_GEN 1216 КОМАНДА 00 000 0620 ЗП ТАБЛИС
// GENERATED/FROM-LST siprog.lst:1377 N_GEN 1217 КОМАНДА 00 011 0062  И     Е6
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000062000110062
    emit_word(W_0850, f);
    // --- WORD 0851 @ 001524 ---
// GENERATED/FROM-LST siprog.lst:1378 N_GEN 1218 КОМАНДА 00 26 01532 ПО G01532
// GENERATED/FROM-LST siprog.lst:1381 N_GEN 1219 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260153275107777
    emit_word(W_0851, f);
    // --- WORD 0852 @ 001525 ---
// GENERATED/FROM-LST siprog.lst:1382 N_GEN 1220 КОМАНДА 00 27 01530 ПЕ G01530
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270153002200000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 001526 ---
// GENERATED/FROM-LST siprog.lst:1385 N_GEN 1222 КОМАНДА 00 010 2030 СЧ ЛИСТЫ
// GENERATED/FROM-LST siprog.lst:1386 N_GEN 1223 КОМАНДА 00 000 0311 ЗП ТИПОШ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010203000000311
    emit_word(W_0853, f);
    // --- WORD 0854 @ 001527 ---
// GENERATED/FROM-LST siprog.lst:1387 N_GEN 1224 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1388 N_GEN 1225 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0854, f);
    // === SECTION: G01530 ===
    // --- WORD 0855 @ 001530 ---
// GENERATED/FROM-LST siprog.lst:1389 N_GEN 1226 КОМАНДА 00 010 0067 G01530 СЧ
// Е1
// GENERATED/FROM-LST siprog.lst:1390 N_GEN 1227 КОМАНДА 00 000 0620 ЗП ТАБЛИС
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010006700000620
    emit_word(W_0855, f);
    // --- WORD 0856 @ 001531 ---
// GENERATED/FROM-LST siprog.lst:1391 N_GEN 1228 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST siprog.lst:1392 N_GEN 1229 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000075007777
    emit_word(W_0856, f);
    // === SECTION: G01532 ===
    // --- WORD 0857 @ 001532 ---
// GENERATED/FROM-LST siprog.lst:1393 N_GEN 1230 КОМАНДА 00 23 00620 G01532 МОД
// ТАБЛИС
// GENERATED/FROM-LST siprog.lst:1394 N_GEN 1231 КОМАНДА 00 010 0620 СЧ ТАБЛИС
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230062000100620
    emit_word(W_0857, f);
    // --- WORD 0858 @ 001533 ---
// GENERATED/FROM-LST siprog.lst:1395 N_GEN 1232 КОМАНДА 00 011 0110 И Е48П43
// GENERATED/FROM-LST siprog.lst:1396 N_GEN 1233 КОМАНДА 00 27 01522 ПЕ G01522
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011002701522
    emit_word(W_0858, f);
    // --- WORD 0859 @ 001534 ---
// GENERATED/FROM-LST siprog.lst:1397 N_GEN 1234 КОМАНДА 00 010 0620 СЧ ТАБЛИС
// GENERATED/FROM-LST siprog.lst:1398 N_GEN 1235 КОМАНДА 00 036 0042 СДА 64-30
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010062000360042
    emit_word(W_0859, f);
    // --- WORD 0860 @ 001535 ---
// GENERATED/FROM-LST siprog.lst:1399 N_GEN 1236 КОМАНДА 00 015 0020  ИЛИ   Е40
// GENERATED/FROM-LST siprog.lst:1400 N_GEN 1237 КОМАНДА 14 015 0000 ИЛИ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015002060150000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 001536 ---
// GENERATED/FROM-LST siprog.lst:1401 N_GEN 1238 КОМАНДА 14 000 0000 ЗП 0(М14)
// GENERATED/FROM-LST siprog.lst:1402 N_GEN 1239 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000074000000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 001537 ---
// GENERATED/FROM-LST siprog.lst:1403 N_GEN 1240 КОМАНДА 00 011 0076 И Е24П1
// GENERATED/FROM-LST siprog.lst:1404 N_GEN 1241 КОМАНДА 00 015 0015  ИЛИ   Е43
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011007600150015
    emit_word(W_0862, f);
    // --- WORD 0863 @ 001540 ---
// GENERATED/FROM-LST siprog.lst:1405 N_GEN 1242 КОМАНДА 00 23 00620 МОД ТАБЛИС
// GENERATED/FROM-LST siprog.lst:1406 N_GEN 1243 КОМАНДА 00 000 0620 ЗП ТАБЛИС
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230062000000620
    emit_word(W_0863, f);
    // --- WORD 0864 @ 001541 ---
// GENERATED/FROM-LST siprog.lst:1407 N_GEN 1244 КОМАНДА 00 011 0115 И Е18П13
// GENERATED/FROM-LST siprog.lst:1408 N_GEN 1245 КОМАНДА 00 26 01614 ПО G01614
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011502601614
    emit_word(W_0864, f);
    // --- WORD 0865 @ 001542 ---
// GENERATED/FROM-LST siprog.lst:1409 N_GEN 1246 КОМАНДА 00 012 0046  НТЖ   Е18
// GENERATED/FROM-LST siprog.lst:1410 N_GEN 1247 КОМАНДА 00 27 01606 ПЕ G01606
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012004602701606
    emit_word(W_0865, f);
    // --- WORD 0866 @ 001543 ---
// GENERATED/FROM-LST siprog.lst:1411 N_GEN 1248 КОМАНДА 00 010 0745 СЧ РЕЖОБМ
// GENERATED/FROM-LST siprog.lst:1412 N_GEN 1249 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010074500230000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 001544 ---
// GENERATED/FROM-LST siprog.lst:1413 N_GEN 1250 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST siprog.lst:1414 N_GEN 1251 КОМАНДА 16 30 01545 ПБ
// G01545(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001673001545
    emit_word(W_0867, f);
    // --- WORD 0868 @ 001545 ---
// GENERATED/FROM-LST siprog.lst:1416 N_GEN 1252 КОМАНДА 00 31 01612 G01545 ПВ
// G01612
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101612
    emit_word(W_0868, f);
    // --- WORD 0869 @ 001546 ---
// GENERATED/FROM-LST siprog.lst:1418 N_GEN 1253 КОМАНДА 00 31 01553 ПВ G01553
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101553
    emit_word(W_0869, f);
    // --- WORD 0870 @ 001547 ---
// GENERATED/FROM-LST siprog.lst:1420 N_GEN 1254 КОМАНДА 00 31 01553 ПВ G01553
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101553
    emit_word(W_0870, f);
    // --- WORD 0871 @ 001550 ---
// GENERATED/FROM-LST siprog.lst:1422 N_GEN 1255 КОМАНДА 00 31 01553 ПВ G01553
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101553
    emit_word(W_0871, f);
    // --- WORD 0872 @ 001551 ---
// GENERATED/FROM-LST siprog.lst:1424 N_GEN 1256 КОМАНДА 00 31 01566 ПВ G01566
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101566
    emit_word(W_0872, f);
    // --- WORD 0873 @ 001552 ---
// GENERATED/FROM-LST siprog.lst:1426 N_GEN 1257 КОМАНДА 00 31 01576 ПВ G01576
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101576
    emit_word(W_0873, f);
    // === SECTION: G01553 ===
    // --- WORD 0874 @ 001553 ---
// GENERATED/FROM-LST siprog.lst:1427 N_GEN 1258 КОМАНДА 15 24 01612 G01553 УИА
// G01612(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640161202200000
    emit_word(W_0874, f);
    // === SECTION: G01554 ===
    // --- WORD 0875 @ 001554 ---
// GENERATED/FROM-LST siprog.lst:1429 N_GEN 1259 КОМАНДА 00 23 00744 G01554 МОД
// АТЗАМ
// GENERATED/FROM-LST siprog.lst:1430 N_GEN 1260 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230074472400000
    emit_word(W_0875, f);
    // --- WORD 0876 @ 001555 ---
// GENERATED/FROM-LST siprog.lst:1431 N_GEN 1261 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1432 N_GEN 1262 КОМАНДА 00 020 1660 СБР МАСКАЗ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000201660
    emit_word(W_0876, f);
    // --- WORD 0877 @ 001556 ---
// GENERATED/FROM-LST siprog.lst:1433 N_GEN 1263 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000002200000
    emit_word(W_0877, f);
    // === SECTION: G01557 ===
    // --- WORD 0878 @ 001557 ---
// GENERATED/FROM-LST siprog.lst:1435 N_GEN 1264 КОМАНДА 16 010 0000 G01557 СЧ
// 0(М16)
// GENERATED/FROM-LST siprog.lst:1436 N_GEN 1265 КОМАНДА 00 27 01562 ПЕ G01562
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000002701562
    emit_word(W_0878, f);
    // --- WORD 0879 @ 001560 ---
// GENERATED/FROM-LST siprog.lst:1437 N_GEN 1266 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0879, f);
    // === SECTION: G01561 ===
    // --- WORD 0880 @ 001561 ---
// GENERATED/FROM-LST siprog.lst:1439 N_GEN 1267 КОМАНДА 00 042 0016 G01561 СЧИ
// М16
// GENERATED/FROM-LST siprog.lst:1440 N_GEN 1268 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0880, f);
    // === SECTION: G01562 ===
    // --- WORD 0881 @ 001562 ---
// GENERATED/FROM-LST siprog.lst:1441 N_GEN 1269 КОМАНДА 17 112 7777 G01562 НТЖ
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1442 N_GEN 1270 КОМАНДА 00 011 0077 И Е48П33
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7512777700110077
    emit_word(W_0881, f);
    // === SECTION: D01563 ===
    // --- WORD 0882 @ 001563 ---
// GENERATED/FROM-LST siprog.lst:1446 N_GEN 1272 КОМАНДА 00 26 01565 D01563 ПО
// G01565
// GENERATED/FROM-LST siprog.lst:1447 N_GEN 1273 КОМАНДА 16 25 00001 СЛИА 1(М16)
// COMMENT-SOURCE siprog.be:1245 next insn used as data
// PROVENANCE lst-code PROVED  OBJECT 0260156572500001
    emit_word(W_0882, f);
    // --- WORD 0883 @ 001564 ---
// GENERATED/FROM-LST siprog.lst:1448 N_GEN 1274 КОМАНДА 00 30 01557 ПБ G01557
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300155702200000
    emit_word(W_0883, f);
    // === SECTION: G01565 ===
    // --- WORD 0884 @ 001565 ---
// GENERATED/FROM-LST siprog.lst:1450 N_GEN 1275 КОМАНДА 17 25 77777 G01565 СЛИА
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1451 N_GEN 1276 КОМАНДА 15 30 00000 ПБ 0(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777767000000
    emit_word(W_0884, f);
    // === SECTION: G01566 ===
    // --- WORD 0885 @ 001566 ---
// GENERATED/FROM-LST siprog.lst:1452 N_GEN 1277 КОМАНДА 17 110 7777 G01566 СЧ
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1453 N_GEN 1278 КОМАНДА 00 015 1635 ИЛИ D01635
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777700151635
    emit_word(W_0885, f);
    // --- WORD 0886 @ 001567 ---
// GENERATED/FROM-LST siprog.lst:1454 N_GEN 1279 КОМАНДА 00 012 1635 НТЖ D01635
// GENERATED/FROM-LST siprog.lst:1455 N_GEN 1280 КОМАНДА 00 015 1636 ИЛИ D01636
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012163500151636
    emit_word(W_0886, f);
    // --- WORD 0887 @ 001570 ---
// GENERATED/FROM-LST siprog.lst:1456 N_GEN 1281 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST siprog.lst:1457 N_GEN 1282 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777700100000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 001571 ---
// GENERATED/FROM-LST siprog.lst:1458 N_GEN 1283 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST siprog.lst:1459 N_GEN 1284 КОМАНДА 00 010 0755 СЧ КЛЮЧАР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000000100755
    emit_word(W_0888, f);
    // --- WORD 0889 @ 001572 ---
// GENERATED/FROM-LST siprog.lst:1461 N_GEN 1285 КОМАНДА 17 163 7777 Э63 -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000075637777
    emit_word(W_0889, f);
    // --- WORD 0890 @ 001573 ---
// GENERATED/FROM-LST siprog.lst:1462 N_GEN 1286 КОМАНДА 16 34 01614 ПИО
// G01614(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340161402200000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 001574 ---
// GENERATED/FROM-LST siprog.lst:1465 N_GEN 1288 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 001575 ---
// GENERATED/FROM-LST siprog.lst:1468 N_GEN 1290 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1469 N_GEN 1291 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0892, f);
    // --- WORD 0893 @ 001576 ---
// GENERATED/FROM-LST siprog.lst:1471 N_GEN 1292 КОМАНДА 15 31 01554 G01576 ПВ
// G01554(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067101554
    emit_word(W_0893, f);
    // --- WORD 0894 @ 001577 ---
// GENERATED/FROM-LST siprog.lst:1472 N_GEN 1293 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1473 N_GEN 1294 КОМАНДА 00 005 0744 ВЧ АТЗАМ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600050744
    emit_word(W_0894, f);
    // --- WORD 0895 @ 001600 ---
// GENERATED/FROM-LST siprog.lst:1474 N_GEN 1295 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1475 N_GEN 1296 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000360050
    emit_word(W_0895, f);
    // --- WORD 0896 @ 001601 ---
// GENERATED/FROM-LST siprog.lst:1476 N_GEN 1297 КОМАНДА 00 23 00620 МОД ТАБЛИС
// GENERATED/FROM-LST siprog.lst:1477 N_GEN 1298 КОМАНДА 00 015 0620 ИЛИ ТАБЛИС
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230062000150620
    emit_word(W_0896, f);
    // --- WORD 0897 @ 001602 ---
// GENERATED/FROM-LST siprog.lst:1478 N_GEN 1299 КОМАНДА 00 23 00620 МОД ТАБЛИС
// GENERATED/FROM-LST siprog.lst:1479 N_GEN 1300 КОМАНДА 00 000 0620 ЗП ТАБЛИС
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230062000000620
    emit_word(W_0897, f);
    // --- WORD 0898 @ 001603 ---
// GENERATED/FROM-LST siprog.lst:1480 N_GEN 1301 КОМАНДА 17 010 0000 СЧ 0(М17)
// GENERATED/FROM-LST siprog.lst:1481 N_GEN 1302 КОМАНДА 17 112 7777 НТЖ -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000075127777
    emit_word(W_0898, f);
    // --- WORD 0899 @ 001604 ---
// GENERATED/FROM-LST siprog.lst:1482 N_GEN 1303 КОМАНДА 00 011 1660 И МАСКАЗ
// GENERATED/FROM-LST siprog.lst:1483 N_GEN 1304 КОМАНДА 17 112 7777 НТЖ -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011166075127777
    emit_word(W_0899, f);
    // --- WORD 0900 @ 001605 ---
// GENERATED/FROM-LST siprog.lst:1484 N_GEN 1305 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST siprog.lst:1485 N_GEN 1306 КОМАНДА 00 30 01612 ПБ G01612
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777703001612
    emit_word(W_0900, f);
    // === SECTION: G01606 ===
    // --- WORD 0901 @ 001606 ---
// GENERATED/FROM-LST siprog.lst:1486 N_GEN 1307 КОМАНДА 00 012 0052 G01606 НТЖ
// Е14
// GENERATED/FROM-LST siprog.lst:1487 N_GEN 1308 КОМАНДА 00 27 01612 ПЕ G01612
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012005202701612
    emit_word(W_0901, f);
    // --- WORD 0902 @ 001607 ---
// GENERATED/FROM-LST siprog.lst:1488 N_GEN 1309 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST siprog.lst:1489 N_GEN 1310 КОМАНДА 00 011 1637 И D01637
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777700111637
    emit_word(W_0902, f);
    // --- WORD 0903 @ 001610 ---
// GENERATED/FROM-LST siprog.lst:1491 N_GEN 1311 КОМАНДА 00 062 0124 Э62 ’124’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620124
    emit_word(W_0903, f);
    // --- WORD 0904 @ 001611 ---
// GENERATED/FROM-LST siprog.lst:1492 N_GEN 1312 КОМАНДА 00 30 01614 ПБ G01614
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300161402200000
    emit_word(W_0904, f);
    // === SECTION: G01612 ===
    // --- WORD 0905 @ 001612 ---
// GENERATED/FROM-LST siprog.lst:1494 N_GEN 1313 КОМАНДА 17 110 7777 G01612 СЧ
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1495 N_GEN 1314 КОМАНДА 00 011 1637 И D01637
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777700111637
    emit_word(W_0905, f);
    // --- WORD 0906 @ 001613 ---
// GENERATED/FROM-LST siprog.lst:1496 N_GEN 1315 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST siprog.lst:1497 N_GEN 1316 КОМАНДА 16 31 01626 ПВ
// G01626(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777773101626
    emit_word(W_0906, f);
    // === SECTION: G01614 ===
    // --- WORD 0907 @ 001614 ---
// GENERATED/FROM-LST siprog.lst:1498 N_GEN 1317 КОМАНДА 00 010 0620 G01614 СЧ
// ТАБЛИС
// GENERATED/FROM-LST siprog.lst:1499 N_GEN 1318 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010062000360066
    emit_word(W_0907, f);
    // --- WORD 0908 @ 001615 ---
// GENERATED/FROM-LST siprog.lst:1500 N_GEN 1319 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST siprog.lst:1501 N_GEN 1320 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001660100000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 001616 ---
// GENERATED/FROM-LST siprog.lst:1502 N_GEN 1321 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0909, f);
    // === SECTION: G01617 ===
    // --- WORD 0910 @ 001617 ---
// GENERATED/FROM-LST siprog.lst:1504 N_GEN 1322 КОМАНДА 16 25 00037 G01617 СЛИА
// 31(М16)
// GENERATED/FROM-LST siprog.lst:1505 N_GEN 1323 КОМАНДА 16 010 0620 СЧ
// ТАБЛИС(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250003770100620
    emit_word(W_0910, f);
    // --- WORD 0911 @ 001620 ---
// GENERATED/FROM-LST siprog.lst:1506 N_GEN 1324 КОМАНДА 00 013 0015  СЛЦ   Е43
// GENERATED/FROM-LST siprog.lst:1507 N_GEN 1325 КОМАНДА 16 000 0620 ЗП
// ТАБЛИС(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013001570000620
    emit_word(W_0911, f);
    // --- WORD 0912 @ 001621 ---
// GENERATED/FROM-LST siprog.lst:1508 N_GEN 1326 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1511 N_GEN 1327 КОМАНДА 00 000 0620 ЗП ТАБЛИС
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600000620
    emit_word(W_0912, f);
    // --- WORD 0913 @ 001622 ---
// GENERATED/FROM-LST siprog.lst:1512 N_GEN 1328 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST siprog.lst:1513 N_GEN 1329 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006600400016
    emit_word(W_0913, f);
    // --- WORD 0914 @ 001623 ---
// GENERATED/FROM-LST siprog.lst:1514 N_GEN 1330 КОМАНДА 00 036 0054 СДА 64-20
// GENERATED/FROM-LST siprog.lst:1515 N_GEN 1331 КОМАНДА 00 015 0020  ИЛИ   Е40
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005400150020
    emit_word(W_0914, f);
    // --- WORD 0915 @ 001624 ---
// GENERATED/FROM-LST siprog.lst:1516 N_GEN 1332 КОМАНДА 14 015 0000 ИЛИ 0(М14)
// GENERATED/FROM-LST siprog.lst:1517 N_GEN 1333 КОМАНДА 14 000 0000 ЗП 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6015000060000000
    emit_word(W_0915, f);
    // --- WORD 0916 @ 001625 ---
// GENERATED/FROM-LST siprog.lst:1518 N_GEN 1334 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0916, f);
    // === SECTION: G01626 ===
    // --- WORD 0917 @ 001626 ---
// GENERATED/FROM-LST siprog.lst:1520 N_GEN 1335 КОМАНДА 00 042 0016 G01626 СЧИ
// М16
// GENERATED/FROM-LST siprog.lst:1521 N_GEN 1336 КОМАНДА 17 103 7776 СЧМ -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001675037776
    emit_word(W_0917, f);
    // --- WORD 0918 @ 001627 ---
// GENERATED/FROM-LST siprog.lst:1522 N_GEN 1337 КОМАНДА 00 020 1660 СБР МАСКАЗ
// GENERATED/FROM-LST siprog.lst:1523 N_GEN 1338 КОМАНДА 00 021 1640 РЗБ D01640
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020166000211640
    emit_word(W_0918, f);
    // --- WORD 0919 @ 001630 ---
// GENERATED/FROM-LST siprog.lst:1524 N_GEN 1339 КОМАНДА 17 103 7775 СЧМ -3(М17)
// GENERATED/FROM-LST siprog.lst:1525 N_GEN 1340 КОМАНДА 00 015 1660 ИЛИ МАСКАЗ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7503777500151660
    emit_word(W_0919, f);
    // --- WORD 0920 @ 001631 ---
// GENERATED/FROM-LST siprog.lst:1526 N_GEN 1341 КОМАНДА 00 012 1660 НТЖ МАСКАЗ
// GENERATED/FROM-LST siprog.lst:1527 N_GEN 1342 КОМАНДА 17 015 0000 ИЛИ 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012166074150000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 001632 ---
// GENERATED/FROM-LST siprog.lst:1528 N_GEN 1343 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1529 N_GEN 1344 КОМАНДА 17 170 7777 Э70 -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000075707777
    emit_word(W_0921, f);
    // --- WORD 0922 @ 001633 ---
// GENERATED/FROM-LST siprog.lst:1530 N_GEN 1345 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1531 N_GEN 1346 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777776300000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 001634 ---
// GENERATED/FROM-LST siprog.lst:1532 N_GEN 1347 КОМАНДА 00 30 00000  ПБ    0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0923, f);
    // === SECTION: D01635 ===
    // --- WORD 0924 @ 001635 ---
// GENERATED/FROM-LST siprog.lst:1534 N_GEN 1348 КОМАНДА 7777407777 770000
// D01635 КОНД В’7777407777770000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777407777770000
    emit_word(W_0924, f);
    // === SECTION: D01636 ===
    // --- WORD 0925 @ 001636 ---
// GENERATED/FROM-LST siprog.lst:1535 N_GEN 1349 КОМАНДА 6500000000 000000
// D01636 КОНД В’6500000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6500000000000000
    emit_word(W_0925, f);
    // === SECTION: D01637 ===
    // --- WORD 0926 @ 001637 ---
// GENERATED/FROM-LST siprog.lst:1536 N_GEN 1350 КОМАНДА 0010370017 777777
// D01637 КОНД В’0010370017777777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370017777777
    emit_word(W_0926, f);
    // === SECTION: D01640 ===
    // --- WORD 0927 @ 001640 ---
// GENERATED/FROM-LST siprog.lst:1537 N_GEN 1351 КОМАНДА 0360000000 007777
// D01640 КОНД В’0360000000007777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000007777
    emit_word(W_0927, f);
    // === SECTION: ОСВЛИС ===
    // --- WORD 0928 @ 001641 ---
// GENERATED/FROM-LST siprog.lst:1538 N_GEN 1352 КОМАНДА 0000000000 000000
// ОСВЛИС КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 001642 ---
// GENERATED/FROM-LST siprog.lst:1539 N_GEN 1353 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1540 N_GEN 1354 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000360136
    emit_word(W_0929, f);
    // --- WORD 0930 @ 001643 ---
// GENERATED/FROM-LST siprog.lst:1541 N_GEN 1355 КОМАНДА 00 011 0131  И     Е5П1
// GENERATED/FROM-LST siprog.lst:1542 N_GEN 1356 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013100400016
    emit_word(W_0930, f);
    // --- WORD 0931 @ 001644 ---
// GENERATED/FROM-LST siprog.lst:1543 N_GEN 1357 КОМАНДА 16 010 0620 СЧ
// ТАБЛИС(М16)
// GENERATED/FROM-LST siprog.lst:1544 N_GEN 1358 КОМАНДА 00 013 0110 СЛЦ Е48П43
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010062000130110
    emit_word(W_0931, f);
    // --- WORD 0932 @ 001645 ---
// GENERATED/FROM-LST siprog.lst:1545 N_GEN 1359 КОМАНДА 16 012 0620 НТЖ
// ТАБЛИС(М16)
// GENERATED/FROM-LST siprog.lst:1546 N_GEN 1360 КОМАНДА 00 011 0110 И Е48П43
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012062000110110
    emit_word(W_0932, f);
    // --- WORD 0933 @ 001646 ---
// GENERATED/FROM-LST siprog.lst:1547 N_GEN 1361 КОМАНДА 16 012 0620 НТЖ
// ТАБЛИС(М16)
// GENERATED/FROM-LST siprog.lst:1548 N_GEN 1362 КОМАНДА 16 000 0620 ЗП
// ТАБЛИС(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012062070000620
    emit_word(W_0933, f);
    // --- WORD 0934 @ 001647 ---
// GENERATED/FROM-LST siprog.lst:1549 N_GEN 1363 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0934, f);
    // === SECTION: ОБМАН ===
    // --- WORD 0935 @ 001650 ---
// GENERATED/FROM-LST siprog.lst:1551 N_GEN 1364 КОМАНДА 0002000000 000000 ОБМАН
// КОНД П’0А0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0002000000000000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 001651 ---
// GENERATED/FROM-LST siprog.lst:1552 N_GEN 1365 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST siprog.lst:1553 N_GEN 1366 КОМАНДА 15 24 01514 УИА
// ОБМЕН(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401514
    emit_word(W_0936, f);
    // --- WORD 0937 @ 001652 ---
// GENERATED/FROM-LST siprog.lst:1555 N_GEN 1367 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0937, f);
    // --- WORD 0938 @ 001653 ---
// GENERATED/FROM-LST siprog.lst:1556 N_GEN 1368 КОМАНДА 00 26 00153 ПО ВОЗВР
// GENERATED/FROM-LST siprog.lst:1557 N_GEN 1369 КОМАНДА 16 044 0013 УИИ
// М13(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260015370440013
    emit_word(W_0938, f);
    // --- WORD 0939 @ 001654 ---
// GENERATED/FROM-LST siprog.lst:1558 N_GEN 1370 КОМАНДА 00 010 2031 СЧ D02031
// GENERATED/FROM-LST siprog.lst:1559 N_GEN 1371 КОМАНДА 15 24 01641 УИА
// ОСВЛИС(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010203166401641
    emit_word(W_0939, f);
    // --- WORD 0940 @ 001655 ---
// GENERATED/FROM-LST siprog.lst:1561 N_GEN 1372 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0940, f);
    // --- WORD 0941 @ 001656 ---
// GENERATED/FROM-LST siprog.lst:1562 N_GEN 1373 КОМАНДА 13 044 0016 УИИ
// М16(М13)
// GENERATED/FROM-LST siprog.lst:1563 N_GEN 1374 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001660100000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 001657 ---
// GENERATED/FROM-LST siprog.lst:1564 N_GEN 1375 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0942, f);
    // === SECTION: МАСКАЗ ===
    // --- WORD 0943 @ 001660 ---
// GENERATED/FROM-LST siprog.lst:1566 N_GEN 1376 КОМАНДА 0000000017 007777
// МАСКАЗ КОНД В’0000000017007777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000017007777
    emit_word(W_0943, f);
    // === SECTION: ЗАПИСЬ ===
    // --- WORD 0944 @ 001661 ---
// GENERATED/FROM-LST siprog.lst:1567 N_GEN 1377 КОМАНДА 0000000000 000000
// ЗАПИСЬ КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 001662 ---
// GENERATED/FROM-LST siprog.lst:1568 N_GEN 1378 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1569 N_GEN 1379 КОМАНДА 00 011 1637 И D01637
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000111637
    emit_word(W_0945, f);
    // --- WORD 0946 @ 001663 ---
// GENERATED/FROM-LST siprog.lst:1570 N_GEN 1380 КОМАНДА 00 015 0020  ИЛИ   Е40
// GENERATED/FROM-LST siprog.lst:1571 N_GEN 1381 КОМАНДА 00 012 0020  НТЖ   Е40
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015002000120020
    emit_word(W_0946, f);
    // --- WORD 0947 @ 001664 ---
// GENERATED/FROM-LST siprog.lst:1572 N_GEN 1382 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1573 N_GEN 1383 КОМАНДА 00 012 0046  НТЖ   Е18
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000120046
    emit_word(W_0947, f);
    // --- WORD 0948 @ 001665 ---
// GENERATED/FROM-LST siprog.lst:1576 N_GEN 1384 КОМАНДА 00 011 0115 И Е18П13
// GENERATED/FROM-LST siprog.lst:1577 N_GEN 1385 КОМАНДА 00 27 01717 ПЕ G01717
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011502701717
    emit_word(W_0948, f);
    // --- WORD 0949 @ 001666 ---
// GENERATED/FROM-LST siprog.lst:1578 N_GEN 1386 КОМАНДА 00 010 0745 СЧ РЕЖОБМ
// GENERATED/FROM-LST siprog.lst:1579 N_GEN 1387 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010074500230000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 001667 ---
// GENERATED/FROM-LST siprog.lst:1580 N_GEN 1388 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST siprog.lst:1581 N_GEN 1389 КОМАНДА 16 30 01670 ПБ
// G01670(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001673001670
    emit_word(W_0950, f);
    // --- WORD 0951 @ 001670 ---
// GENERATED/FROM-LST siprog.lst:1583 N_GEN 1390 КОМАНДА 00 31 01717 G01670 ПВ
// G01717
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101717
    emit_word(W_0951, f);
    // --- WORD 0952 @ 001671 ---
// GENERATED/FROM-LST siprog.lst:1585 N_GEN 1391 КОМАНДА 00 31 01676 ПВ G01676
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101676
    emit_word(W_0952, f);
    // --- WORD 0953 @ 001672 ---
// GENERATED/FROM-LST siprog.lst:1587 N_GEN 1392 КОМАНДА 00 31 01676 ПВ G01676
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101676
    emit_word(W_0953, f);
    // --- WORD 0954 @ 001673 ---
// GENERATED/FROM-LST siprog.lst:1589 N_GEN 1393 КОМАНДА 00 31 01717 ПВ G01717
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101717
    emit_word(W_0954, f);
    // --- WORD 0955 @ 001674 ---
// GENERATED/FROM-LST siprog.lst:1591 N_GEN 1394 КОМАНДА 00 31 01717 ПВ G01717
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101717
    emit_word(W_0955, f);
    // --- WORD 0956 @ 001675 ---
// GENERATED/FROM-LST siprog.lst:1593 N_GEN 1395 КОМАНДА 00 31 01712 ПВ G01712
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003101712
    emit_word(W_0956, f);
    // --- WORD 0957 @ 001676 ---
// GENERATED/FROM-LST siprog.lst:1595 N_GEN 1396 КОМАНДА 16 31 01626 G01676 ПВ
// G01626(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073101626
    emit_word(W_0957, f);
    // --- WORD 0958 @ 001677 ---
// GENERATED/FROM-LST siprog.lst:1596 N_GEN 1397 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST siprog.lst:1597 N_GEN 1398 КОМАНДА 00 036 0124 СДА 64+20
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777700360124
    emit_word(W_0958, f);
    // --- WORD 0959 @ 001700 ---
// GENERATED/FROM-LST siprog.lst:1598 N_GEN 1399 КОМАНДА 00 011 0130 И Е15П11
// GENERATED/FROM-LST siprog.lst:1599 N_GEN 1400 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013000400016
    emit_word(W_0959, f);
    // --- WORD 0960 @ 001701 ---
// GENERATED/FROM-LST siprog.lst:1600 N_GEN 1401 КОМАНДА 16 010 0000 СЧ 0(М16)
// GENERATED/FROM-LST siprog.lst:1601 N_GEN 1402 КОМАНДА 00 012 1726  НТЖ   КЛЮЧ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000121726
    emit_word(W_0960, f);
    // --- WORD 0961 @ 001702 ---
// GENERATED/FROM-LST siprog.lst:1602 N_GEN 1403 КОМАНДА 00 011 0132 И Е16П4
// GENERATED/FROM-LST siprog.lst:1603 N_GEN 1404 КОМАНДА 00 26 01705 ПО G01705
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013202601705
    emit_word(W_0961, f);
    // --- WORD 0962 @ 001703 ---
// GENERATED/FROM-LST siprog.lst:1604 N_GEN 1405 КОМАНДА 00 010 2032 СЧ НКЛЮЧ
// GENERATED/FROM-LST siprog.lst:1605 N_GEN 1406 КОМАНДА 00 000 0311 ЗП ТИПОШ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010203200000311
    emit_word(W_0962, f);
    // --- WORD 0963 @ 001704 ---
// GENERATED/FROM-LST siprog.lst:1606 N_GEN 1407 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1607 N_GEN 1408 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0963, f);
    // === SECTION: G01705 ===
    // --- WORD 0964 @ 001705 ---
// GENERATED/FROM-LST siprog.lst:1609 N_GEN 1410 КОМАНДА 16 010 0000 G01705 СЧ
// 0(М16)
// GENERATED/FROM-LST siprog.lst:1610 N_GEN 1411 КОМАНДА 00 036 0060 СДА 64-16
// COMMENT-SOURCE siprog.be:1383 next insn used as data
// PROVENANCE lst-code PROVED  OBJECT 7010000000360060
    emit_word(W_0964, f);
    // --- WORD 0965 @ 001706 ---
// GENERATED/FROM-LST siprog.lst:1611 N_GEN 1412 КОМАНДА 00 021 1660 РЗБ МАСКАЗ
// GENERATED/FROM-LST siprog.lst:1612 N_GEN 1413 КОМАНДА 17 112 7777 НТЖ -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021166075127777
    emit_word(W_0965, f);
    // --- WORD 0966 @ 001707 ---
// GENERATED/FROM-LST siprog.lst:1613 N_GEN 1414 КОМАНДА 00 011 1660 И МАСКАЗ
// GENERATED/FROM-LST siprog.lst:1614 N_GEN 1415 КОМАНДА 17 112 7777 НТЖ -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011166075127777
    emit_word(W_0966, f);
    // --- WORD 0967 @ 001710 ---
// GENERATED/FROM-LST siprog.lst:1615 N_GEN 1416 КОМАНДА 00 015 0053  ИЛИ   Е13
// GENERATED/FROM-LST siprog.lst:1616 N_GEN 1417 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015005375007777
    emit_word(W_0967, f);
    // --- WORD 0968 @ 001711 ---
// GENERATED/FROM-LST siprog.lst:1617 N_GEN 1418 КОМАНДА 00 30 01717 ПБ G01717
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300171702200000
    emit_word(W_0968, f);
    // === SECTION: G01712 ===
    // --- WORD 0969 @ 001712 ---
// GENERATED/FROM-LST siprog.lst:1619 N_GEN 1419 КОМАНДА 17 110 7777 G01712 СЧ
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1620 N_GEN 1420 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777700360136
    emit_word(W_0969, f);
    // --- WORD 0970 @ 001713 ---
// GENERATED/FROM-LST siprog.lst:1621 N_GEN 1421 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST siprog.lst:1622 N_GEN 1422 КОМАНДА 16 010 0620 СЧ
// ТАБЛИС(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670100620
    emit_word(W_0970, f);
    // --- WORD 0971 @ 001714 ---
// GENERATED/FROM-LST siprog.lst:1623 N_GEN 1423 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST siprog.lst:1624 N_GEN 1424 КОМАНДА 00 011 0127 И Е10П1
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000110127
    emit_word(W_0971, f);
    // --- WORD 0972 @ 001715 ---
// GENERATED/FROM-LST siprog.lst:1625 N_GEN 1425 КОМАНДА 17 112 7777 НТЖ -1(М17)
// GENERATED/FROM-LST siprog.lst:1626 N_GEN 1426 КОМАНДА 00 011 1660 И МАСКАЗ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7512777700111660
    emit_word(W_0972, f);
    // --- WORD 0973 @ 001716 ---
// GENERATED/FROM-LST siprog.lst:1627 N_GEN 1427 КОМАНДА 17 112 7777 НТЖ -1(М17)
// GENERATED/FROM-LST siprog.lst:1628 N_GEN 1428 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7512777775007777
    emit_word(W_0973, f);
    // --- WORD 0974 @ 001717 ---
// GENERATED/FROM-LST siprog.lst:1630 N_GEN 1429 КОМАНДА 16 31 01626 G01717 ПВ
// G01626(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073101626
    emit_word(W_0974, f);
    // --- WORD 0975 @ 001720 ---
// GENERATED/FROM-LST siprog.lst:1631 N_GEN 1430 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_0975, f);
    // === SECTION: ЗАПОСВ ===
    // --- WORD 0976 @ 001721 ---
// GENERATED/FROM-LST siprog.lst:1633 N_GEN 1431 КОМАНДА 0000000000 000000
// ЗАПОСВ КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0976, f);
    // --- WORD 0977 @ 001722 ---
// GENERATED/FROM-LST siprog.lst:1634 N_GEN 1432 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST siprog.lst:1635 N_GEN 1433 КОМАНДА 15 24 01661 УИА
// ЗАПИСЬ(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401661
    emit_word(W_0977, f);
    // --- WORD 0978 @ 001723 ---
// GENERATED/FROM-LST siprog.lst:1637 N_GEN 1434 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0978, f);
    // --- WORD 0979 @ 001724 ---
// GENERATED/FROM-LST siprog.lst:1638 N_GEN 1435 КОМАНДА 00 010 0023  СЧ    Е37
// GENERATED/FROM-LST siprog.lst:1641 N_GEN 1436 КОМАНДА 15 24 01641 УИА
// ОСВЛИС(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002366401641
    emit_word(W_0979, f);
    // --- WORD 0980 @ 001725 ---
// GENERATED/FROM-LST siprog.lst:1642 N_GEN 1437 КОМАНДА 16 24 00153 УИА
// ВОЗВР(М16)
// GENERATED/FROM-LST siprog.lst:1643 N_GEN 1438 КОМАНДА 00 30 00003 ПБ СИПР3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240015303000003
    emit_word(W_0980, f);
    // === SECTION: КЛЮЧ ===
    // --- WORD 0981 @ 001726 ---
// GENERATED/FROM-LST siprog.lst:1644 N_GEN 1439 КОМАНДА 0000000000 125240 КЛЮЧ
// КОНД В’0000000000125240’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000125240
    emit_word(W_0981, f);
    // === SECTION: G01727 ===
    // --- WORD 0982 @ 001727 ---
// GENERATED/FROM-LST siprog.lst:1645 N_GEN 1440 КОМАНДА 14 010 0000 G01727 СЧ
// 0(М14)
// GENERATED/FROM-LST siprog.lst:1646 N_GEN 1441 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000070360100
    emit_word(W_0982, f);
    // --- WORD 0983 @ 001730 ---
// GENERATED/FROM-LST siprog.lst:1647 N_GEN 1442 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST siprog.lst:1648 N_GEN 1443 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000360050
    emit_word(W_0983, f);
    // --- WORD 0984 @ 001731 ---
// GENERATED/FROM-LST siprog.lst:1649 N_GEN 1444 КОМАНДА 00 021 1660 РЗБ МАСКАЗ
// GENERATED/FROM-LST siprog.lst:1650 N_GEN 1445 КОМАНДА 00 015 0046  ИЛИ   Е18
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021166000150046
    emit_word(W_0984, f);
    // --- WORD 0985 @ 001732 ---
// GENERATED/FROM-LST siprog.lst:1651 N_GEN 1446 КОМАНДА 13 34 01736 ПИО
// G01736(М13)
// GENERATED/FROM-LST siprog.lst:1652 N_GEN 1447 КОМАНДА 17 044 0014 УИИ
// М14(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740173674440014
    emit_word(W_0985, f);
    // --- WORD 0986 @ 001733 ---
// GENERATED/FROM-LST siprog.lst:1653 N_GEN 1448 КОМАНДА 00 003 0022  СЧМ   Е38
// GENERATED/FROM-LST siprog.lst:1654 N_GEN 1449 КОМАНДА 15 24 01650 УИА
// ОБМАН(М15)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003002266401650
    emit_word(W_0986, f);
    // --- WORD 0987 @ 001734 ---
// GENERATED/FROM-LST siprog.lst:1656 N_GEN 1450 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100003
    emit_word(W_0987, f);
    // --- WORD 0988 @ 001735 ---
// GENERATED/FROM-LST siprog.lst:1657 N_GEN 1451 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST siprog.lst:1658 N_GEN 1452 КОМАНДА 00 30 01741 ПБ G01741
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777703001741
    emit_word(W_0988, f);
    // === SECTION: G01736 ===
    // --- WORD 0989 @ 001736 ---
// GENERATED/FROM-LST siprog.lst:1659 N_GEN 1453 КОМАНДА 17 044 0014 G01736 УИИ
// М14(М17)
// GENERATED/FROM-LST siprog.lst:1660 N_GEN 1454 КОМАНДА 00 003 0022  СЧМ   Е38
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444001400030022
    emit_word(W_0989, f);
    // --- WORD 0990 @ 001737 ---
// GENERATED/FROM-LST siprog.lst:1661 N_GEN 1455 КОМАНДА 15 24 01514 УИА
// ОБМЕН(М15)
// GENERATED/FROM-LST siprog.lst:1662 N_GEN 1456 КОМАНДА 16 31 00003 ПВ
// СИПР3(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640151473100003
    emit_word(W_0990, f);
    // --- WORD 0991 @ 001740 ---
// GENERATED/FROM-LST siprog.lst:1663 N_GEN 1457 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777702200000
    emit_word(W_0991, f);
    // === SECTION: G01741 ===
    // --- WORD 0992 @ 001741 ---
// GENERATED/FROM-LST siprog.lst:1665 N_GEN 1458 КОМАНДА 00 27 01744 G01741 ПЕ
// G01744
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270174402200000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 001742 ---
// GENERATED/FROM-LST siprog.lst:1668 N_GEN 1460 КОМАНДА 00 010 2033 СЧ D02033
// GENERATED/FROM-LST siprog.lst:1669 N_GEN 1461 КОМАНДА 00 000 0311 ЗП ТИПОШ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010203300000311
    emit_word(W_0993, f);
    // --- WORD 0994 @ 001743 ---
// GENERATED/FROM-LST siprog.lst:1670 N_GEN 1462 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1671 N_GEN 1463 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_0994, f);
    // === SECTION: G01744 ===
    // --- WORD 0995 @ 001744 ---
// GENERATED/FROM-LST siprog.lst:1672 N_GEN 1464 КОМАНДА 17 000 0000 G01744 ЗП
// 0(М17)
// GENERATED/FROM-LST siprog.lst:1673 N_GEN 1465 КОМАНДА 17 110 7776 СЧ -2(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000075107776
    emit_word(W_0995, f);
    // --- WORD 0996 @ 001745 ---
// GENERATED/FROM-LST siprog.lst:1674 N_GEN 1466 КОМАНДА 00 011 0131  И     Е5П1
// GENERATED/FROM-LST siprog.lst:1675 N_GEN 1467 КОМАНДА 00 017 1777 УМН D01777
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013100171777
    emit_word(W_0996, f);
    // --- WORD 0997 @ 001746 ---
// GENERATED/FROM-LST siprog.lst:1676 N_GEN 1468 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST siprog.lst:1677 N_GEN 1469 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010000400014
    emit_word(W_0997, f);
    // --- WORD 0998 @ 001747 ---
// GENERATED/FROM-LST siprog.lst:1678 N_GEN 1470 КОМАНДА 17 110 7776 СЧ -2(М17)
// GENERATED/FROM-LST siprog.lst:1679 N_GEN 1471 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510777600360105
    emit_word(W_0998, f);
    // --- WORD 0999 @ 001750 ---
// GENERATED/FROM-LST siprog.lst:1680 N_GEN 1472 КОМАНДА 00 011 0126  И     В3
// GENERATED/FROM-LST siprog.lst:1681 N_GEN 1473 КОМАНДА 00 012 0126  НТЖ   В3
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012600120126
    emit_word(W_0999, f);
    // --- WORD 1000 @ 001751 ---
// GENERATED/FROM-LST siprog.lst:1682 N_GEN 1474 КОМАНДА 00 27 01754 ПЕ G01754
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270175402200000
    emit_word(W_1000, f);
    // --- WORD 1001 @ 001752 ---
// GENERATED/FROM-LST siprog.lst:1685 N_GEN 1476 КОМАНДА 00 010 2033 СЧ D02033
// GENERATED/FROM-LST siprog.lst:1686 N_GEN 1477 КОМАНДА 00 000 0311 ЗП ТИПОШ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010203300000311
    emit_word(W_1001, f);
    // --- WORD 1002 @ 001753 ---
// GENERATED/FROM-LST siprog.lst:1687 N_GEN 1478 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1688 N_GEN 1479 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_1002, f);
    // === SECTION: G01754 ===
    // --- WORD 1003 @ 001754 ---
// GENERATED/FROM-LST siprog.lst:1689 N_GEN 1480 КОМАНДА 00 012 0126 G01754 НТЖ
// В3
// GENERATED/FROM-LST siprog.lst:1690 N_GEN 1481 КОМАНДА 00 017 2000 УМН D02000
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012012600172000
    emit_word(W_1003, f);
    // --- WORD 1004 @ 001755 ---
// GENERATED/FROM-LST siprog.lst:1691 N_GEN 1482 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST siprog.lst:1692 N_GEN 1483 КОМАНДА 17 000 0000 ЗП 0(М17)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010074000000
    emit_word(W_1004, f);
    // --- WORD 1005 @ 001756 ---
// GENERATED/FROM-LST siprog.lst:1693 N_GEN 1484 КОМАНДА 17 23 00000 МОД 0(М17)
// GENERATED/FROM-LST siprog.lst:1694 N_GEN 1485 КОМАНДА 14 25 00030 СЛИА
// 24(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630000062500030
    emit_word(W_1005, f);
    // --- WORD 1006 @ 001757 ---
// GENERATED/FROM-LST siprog.lst:1695 N_GEN 1486 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST siprog.lst:1696 N_GEN 1487 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360112
    emit_word(W_1006, f);
    // --- WORD 1007 @ 001760 ---
// GENERATED/FROM-LST siprog.lst:1697 N_GEN 1488 КОМАНДА 00 26 01763 ПО G01763
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260176302200000
    emit_word(W_1007, f);
    // --- WORD 1008 @ 001761 ---
// GENERATED/FROM-LST siprog.lst:1700 N_GEN 1490 КОМАНДА 00 010 2033 СЧ D02033
// GENERATED/FROM-LST siprog.lst:1701 N_GEN 1491 КОМАНДА 00 000 0311 ЗП ТИПОШ
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010203300000311
    emit_word(W_1008, f);
    // --- WORD 1009 @ 001762 ---
// GENERATED/FROM-LST siprog.lst:1702 N_GEN 1492 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST siprog.lst:1703 N_GEN 1493 КОМАНДА 16 31 00275 ПВ
// DUМРОШ(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001673100275
    emit_word(W_1009, f);
    // === SECTION: G01763 ===
    // --- WORD 1010 @ 001763 ---
// GENERATED/FROM-LST siprog.lst:1706 N_GEN 1494 КОМАНДА 14 045 0016 G01763 СЛИ
// М16(М14)
// GENERATED/FROM-LST siprog.lst:1707 N_GEN 1495 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6045001600420016
    emit_word(W_1010, f);
    // --- WORD 1011 @ 001764 ---
// GENERATED/FROM-LST siprog.lst:1708 N_GEN 1496 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_1011, f);
    // === SECTION: ЧГКП ===
    // --- WORD 1012 @ 001765 ---
// GENERATED/FROM-LST siprog.lst:1710 N_GEN 1497 КОМАНДА 0003000000 000000 ЧГКП
// КОНД П’0Р0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003000000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 001766 ---
// GENERATED/FROM-LST siprog.lst:1711 N_GEN 1498 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000002200000
    emit_word(W_1013, f);
    // === SECTION: G01767 ===
    // --- WORD 1014 @ 001767 ---
// GENERATED/FROM-LST siprog.lst:1713 N_GEN 1499 КОМАНДА 16 24 00000 G01767 УИА
// 0(М16)
// GENERATED/FROM-LST siprog.lst:1714 N_GEN 1500 КОМАНДА 00 30 01727 ПБ G01727
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000003001727
    emit_word(W_1014, f);
    // === SECTION: ЧГКПО ===
    // --- WORD 1015 @ 001770 ---
// GENERATED/FROM-LST siprog.lst:1715 N_GEN 1501 КОМАНДА 0003000000 000000 ЧГКПО
// КОНД П’0Р0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003000000000000
    emit_word(W_1015, f);
    // --- WORD 1016 @ 001771 ---
// GENERATED/FROM-LST siprog.lst:1716 N_GEN 1502 КОМАНДА 13 24 00001 УИА 1(М13)
// GENERATED/FROM-LST siprog.lst:1717 N_GEN 1503 КОМАНДА 00 30 01767 ПБ G01767
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000103001767
    emit_word(W_1016, f);
    // === SECTION: ЧГКЛ ===
    // --- WORD 1017 @ 001772 ---
// GENERATED/FROM-LST siprog.lst:1718 N_GEN 1504 КОМАНДА 0003000000 000000 ЧГКЛ
// КОНД П’0Р0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003000000000000
    emit_word(W_1017, f);
    // --- WORD 1018 @ 001773 ---
// GENERATED/FROM-LST siprog.lst:1719 N_GEN 1505 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000002200000
    emit_word(W_1018, f);
    // === SECTION: G01774 ===
    // --- WORD 1019 @ 001774 ---
// GENERATED/FROM-LST siprog.lst:1721 N_GEN 1506 КОМАНДА 16 24 00030 G01774 УИА
// 24(М16)
// GENERATED/FROM-LST siprog.lst:1722 N_GEN 1507 КОМАНДА 00 30 01727 ПБ G01727
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240003003001727
    emit_word(W_1019, f);
    // === SECTION: ЧГКЛО ===
    // --- WORD 1020 @ 001775 ---
// GENERATED/FROM-LST siprog.lst:1723 N_GEN 1508 КОМАНДА 0003000000 000000 ЧГКЛО
// КОНД П’0Р0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003000000000000
    emit_word(W_1020, f);
    // --- WORD 1021 @ 001776 ---
// GENERATED/FROM-LST siprog.lst:1724 N_GEN 1509 КОМАНДА 13 24 00001 УИА 1(М13)
// GENERATED/FROM-LST siprog.lst:1725 N_GEN 1510 КОМАНДА 00 30 01774 ПБ G01774
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000103001774
    emit_word(W_1021, f);
    // === SECTION: D01777 ===
    // --- WORD 1022 @ 001777 ---
// GENERATED/FROM-LST siprog.lst:1726 N_GEN 1511 КОМАНДА 4000000000 000050
// D01777 КОНД В’4000000000000050’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000050
    emit_word(W_1022, f);
    // === SECTION: D02000 ===
    // --- WORD 1023 @ 002000 ---
// GENERATED/FROM-LST siprog.lst:1727 N_GEN 1512 КОМАНДА 4000000000 000015
// D02000 КОНД В’4000000000000015’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000015
    emit_word(W_1023, f);
    // === SECTION: ПЕЧГК ===
    // --- WORD 1024 @ 002001 ---
// GENERATED/FROM-LST siprog.lst:1728 N_GEN 1513 КОМАНДА 0000000000 000000 ПЕЧГК
// КОНД В’0’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1024, f);
    // --- WORD 1025 @ 002002 ---
// GENERATED/FROM-LST siprog.lst:1729 N_GEN 1514 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1730 N_GEN 1515 КОМАНДА 00 021 2014 РЗБ D02014
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000212014
    emit_word(W_1025, f);
    // --- WORD 1026 @ 002003 ---
// GENERATED/FROM-LST siprog.lst:1731 N_GEN 1516 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/FROM-LST siprog.lst:1732 N_GEN 1517 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000160100000
    emit_word(W_1026, f);
    // --- WORD 1027 @ 002004 ---
// GENERATED/FROM-LST siprog.lst:1733 N_GEN 1518 КОМАНДА 00 011 2012 И D02012
// GENERATED/FROM-LST siprog.lst:1734 N_GEN 1519 КОМАНДА 00 036 0061 СДА 64-15
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011201200360061
    emit_word(W_1027, f);
    // --- WORD 1028 @ 002005 ---
// GENERATED/FROM-LST siprog.lst:1735 N_GEN 1520 КОМАНДА 00 021 0121 РЗБ ВВВВВВ
// GENERATED/FROM-LST siprog.lst:1736 N_GEN 1521 КОМАНДА 16 000 0002 ЗП 2(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021012170000002
    emit_word(W_1028, f);
    // --- WORD 1029 @ 002006 ---
// GENERATED/FROM-LST siprog.lst:1737 N_GEN 1522 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST siprog.lst:1738 N_GEN 1523 КОМАНДА 00 036 0125 СДА 64+21
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000360125
    emit_word(W_1029, f);
    // --- WORD 1030 @ 002007 ---
// GENERATED/FROM-LST siprog.lst:1739 N_GEN 1524 КОМАНДА 00 011 2013 И D02013
// GENERATED/FROM-LST siprog.lst:1740 N_GEN 1525 КОМАНДА 00 015 2034 ИЛИ D02034
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011201300152034
    emit_word(W_1030, f);
    // --- WORD 1031 @ 002010 ---
// GENERATED/FROM-LST siprog.lst:1741 N_GEN 1526 КОМАНДА 16 015 0002 ИЛИ 2(М16)
// GENERATED/FROM-LST siprog.lst:1742 N_GEN 1527 КОМАНДА 16 000 0002 ЗП 2(М16)
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015000270000002
    emit_word(W_1031, f);
    // --- WORD 1032 @ 002011 ---
// GENERATED/FROM-LST siprog.lst:1743 N_GEN 1528 КОМАНДА 00 30 00153 ПБ ВОЗВР
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300015302200000
    emit_word(W_1032, f);
    // === SECTION: D02012 ===
    // --- WORD 1033 @ 002012 ---
// GENERATED/FROM-LST siprog.lst:1745 N_GEN 1529 КОМАНДА 0000003700 000000
// D02012 КОНД В’0000003700000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000003700000000
    emit_word(W_1033, f);
    // === SECTION: D02013 ===
    // --- WORD 1034 @ 002013 ---
// GENERATED/FROM-LST siprog.lst:1746 N_GEN 1530 КОМАНДА 0000000000 001400
// D02013 КОНД П’000030’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001400
    emit_word(W_1034, f);
    // === SECTION: D02014 ===
    // --- WORD 1035 @ 002014 ---
// GENERATED/FROM-LST siprog.lst:1747 N_GEN 1531 КОМАНДА 0020340701 603407
// D02014 КОНД П’177777’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020340701603407
    emit_word(W_1035, f);
    // === SECTION: ТАВОСТ ===
    // --- WORD 1036 @ 002015 ---
// GENERATED/FROM-LST siprog.lst:1748 N_GEN 1532 КОМАНДА 1002105614 231133
// ТАВОСТ КОНД П’АВОСТ!’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002105614231133
    emit_word(W_1036, f);
    // === SECTION: D02016 ===
    // --- WORD 1037 @ 002016 ---
// GENERATED/FROM-LST siprog.lst:1749 N_GEN 1533 КОМАНДА 0100002510 030065
// D02016 КОНД П’40=АРХ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0100002510030065
    emit_word(W_1037, f);
    // === SECTION: D02017 ===
    // --- WORD 1038 @ 002017 ---
// GENERATED/FROM-LST siprog.lst:1750 N_GEN 1534 КОМАНДА 0000000000 000333
// D02017 КОНД В’333’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000333
    emit_word(W_1038, f);
    // === SECTION: D02020 ===
    // --- WORD 1039 @ 002020 ---
// GENERATED/FROM-LST siprog.lst:1751 N_GEN 1535 КОМАНДА 0000000000 000011
// D02020 КОНД П’000009’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    emit_word(W_1039, f);
    // === SECTION: D02021 ===
    // --- WORD 1040 @ 002021 ---
// GENERATED/FROM-LST siprog.lst:1752 N_GEN 1536 КОМАНДА 4001000000 000000
// D02021 КОНД В’4001000000000000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4001000000000000
    emit_word(W_1040, f);
    // === SECTION: D02022 ===
    // --- WORD 1041 @ 002022 ---
// GENERATED/FROM-LST siprog.lst:1753 N_GEN 1537 КОМАНДА 0000000000 000067
// D02022 КОНД П’00000Ч’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000067
    emit_word(W_1041, f);
    // === SECTION: D02023 ===
    // --- WORD 1042 @ 002023 ---
// GENERATED/FROM-LST siprog.lst:1754 N_GEN 1538 КОМАНДА 0000000000 000054
// D02023 КОНД П’00000М’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000054
    emit_word(W_1042, f);
    // === SECTION: D02024 ===
    // --- WORD 1043 @ 002024 ---
// GENERATED/FROM-LST siprog.lst:1755 N_GEN 1539 КОМАНДА 0000000000 000061
// D02024 КОНД П’00000С’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000061
    emit_word(W_1043, f);
    // === SECTION: ЗАНЛИС ===
    // --- WORD 1044 @ 002025 ---
// GENERATED/FROM-LST siprog.lst:1756 N_GEN 1540 КОМАНДА 1162005512 624061
// ЗАНЛИС КОНД П’ЗАНЛИС’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005512624061
    emit_word(W_1044, f);
    // === SECTION: D02026 ===
    // --- WORD 1045 @ 002026 ---
// GENERATED/FROM-LST siprog.lst:1757 N_GEN 1541 КОМАНДА 0000000000 055417
// D02026 КОНД П’! ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000055417
    emit_word(W_1045, f);
    // === SECTION: D02027 ===
    // --- WORD 1046 @ 002027 ---
// GENERATED/FROM-LST siprog.lst:1758 N_GEN 1542 КОМАНДА 0000000000 040226
// D02027 КОНД Х’4096’ МАКС НОМЕР ДИСКА
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000040226
    emit_word(W_1046, f);
    // === SECTION: ЛИСТЫ ===
    // --- WORD 1047 @ 002030 ---
// GENERATED/FROM-LST siprog.lst:1759 N_GEN 1543 КОМАНДА 1262406114 435017 ЛИСТЫ
// КОНД П’ЛИСТЫ ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262406114435017
    emit_word(W_1047, f);
    // === SECTION: D02031 ===
    // --- WORD 1048 @ 002031 ---
// GENERATED/FROM-LST siprog.lst:1760 N_GEN 1544 КОМАНДА 0003000000 000000
// D02031 КОНД П’0Р0000’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003000000000000
    emit_word(W_1048, f);
    // === SECTION: НКЛЮЧ ===
    // --- WORD 1049 @ 002032 ---
// GENERATED/FROM-LST siprog.lst:1761 N_GEN 1545 КОМАНДА 1322505317 233417 НКЛЮЧ
// КОНД П’НКЛЮЧ ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322505317233417
    emit_word(W_1049, f);
    // === SECTION: D02033 ===
    // --- WORD 1050 @ 002033 ---
// GENERATED/FROM-LST siprog.lst:1762 N_GEN 1546 КОМАНДА 1423047212 621452
// D02033 КОНД П’ССЫЛГК’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423047212621452
    emit_word(W_1050, f);
    // === SECTION: D02034 ===
    // --- WORD 1051 @ 002034 ---
// GENERATED/FROM-LST siprog.lst:1763 N_GEN 1547 КОМАНДА 0260000003 000017
// D02034 КОНД П’-00/0 ’
// GENERATED/FROM-LST: no siprog.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260000003000017
    emit_word(W_1051, f);
    fclose(f);
    return 0;
}
