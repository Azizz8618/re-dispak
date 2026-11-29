// io_readable.c - editable C source for IО (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/io.lst
// SHA256 LST : 6b4c3da7b8061b6d4cd83a27ac505ae31928aa83f628f30b48c1ebf4bcfa6358
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/io.be
// SHA256 BE  : 71cac3a641662d9666d40edffa20b0cfa02f96261d2d605e0e5d6aa83cfe3b04
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/io.be.tab
// SHA256 TAB : dce92cd4de8ac1d6d500fbbe77492e93018a8712d0f92757c695ecd3d6900ff4
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/io.from_nano.bin
// SHA256 REF : 7ca8c5f7fb29ab9b4091874377a12f9719acaecc11f5e61f79adcc6a05c185da
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// io.be has no real author comments.
// ДЛИНА ПРОГ=000237 (159 words, 954 bytes), base 001540(8), src 'io'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: io.lst / io.be; owner/address from io.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/io.readable.c.bin";
static const char *TEXT_00 = "_ _ _ _ _ .";
// N_GEN 0031 io.lst:20 OBJECT 0000000000000016 [LST-PROVED]
static const char *TEXT_01 = "2 А , / 3 N^";
// N_GEN 0032 io.lst:21 OBJECT 0042001503001705 [LST-PROVED]
static const char *TEXT_02 = "2 А , / 3 .^";
// N_GEN 0034 io.lst:23 OBJECT 0042001503001616 [LST-PROVED]
static const char *TEXT_03 = "↑ 0^ _ ⏨ _ 9";
// N_GEN 0036 io.lst:25 OBJECT 0430000004000011 [LST-PROVED]
static const char *TEXT_04 = "↑ _ _ ⏨ _ 9";
// N_GEN 0038 io.lst:27 OBJECT 0420000004000011 [LST-PROVED]
static const char *TEXT_05 = "5 _ _ _ _ _";
// N_GEN 0039 io.lst:28 OBJECT 0120000000000000 [LST-PROVED]
static const char *TEXT_06 = "5 _ _ _ _ _";
// N_GEN 0042 io.lst:31 OBJECT 0120000000000000 [LST-PROVED]
static const char *TEXT_07 = "↑ _ _ ⏨ _ ¬^";
// N_GEN 0043 io.lst:32 OBJECT 0420000004000323 [LST-PROVED]
static const char *TEXT_08 = "1 J^ ␤ _ 3 ␤";
// N_GEN 0045 io.lst:34 OBJECT 0034157400001574 [LST-PROVED]
static const char *TEXT_09 = "5 _ _ _ _ _";
// N_GEN 0047 io.lst:36 OBJECT 0120000000000000 [LST-PROVED]
static const char *TEXT_10 = "⏨ _ _ ⏨ _ _";
// N_GEN 0054 io.lst:43 OBJECT 0400000004000000 [LST-PROVED]
static const char *TEXT_11 = "_ _ _ 0^ _ _";
// N_GEN 0055 io.lst:44 OBJECT 0000000040000000 [LST-PROVED]
static const char *TEXT_12 = "⏨ _ _ ⏨ _ _";
// N_GEN 0056 io.lst:45 OBJECT 0400000004000000 [LST-PROVED]
static const char *TEXT_13 = "_ ∨ _ 0^ _ _";
// N_GEN 0057 io.lst:46 OBJECT 0005000040000000 [LST-PROVED]
static const char *TEXT_14 = "⏨ _ _ ⏨ _ _";
// N_GEN 0058 io.lst:47 OBJECT 0400000004000000 [LST-PROVED]
static const char *TEXT_15 = "_ А^ _ 0^ _ _";
// N_GEN 0059 io.lst:48 OBJECT 0012000040000000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: io.lst КОМАНДА/N ГЕН; io.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 159 // ДЛИНА ПРОГ=000237
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const long long W_0000 = 0;
// N_GEN io.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0001 = 14;
// N_GEN 0031 io.lst:20 OBJECT 0000000000000016 [LST-PROVED]
static const long long W_0002 = 2336681100229;
// N_GEN 0032 io.lst:21 OBJECT 0042001503001705 [LST-PROVED]
static const long long W_0003 = 2336681100174;
// N_GEN 0034 io.lst:23 OBJECT 0042001503001616 [LST-PROVED]
static const long long W_0004 = 19241454534665;
// N_GEN 0036 io.lst:25 OBJECT 0430000004000011 [LST-PROVED]
static const long long W_0005 = 0;
// N_GEN io.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 18691698720777;
// N_GEN 0038 io.lst:27 OBJECT 0420000004000011 [LST-PROVED]
static const long long W_0007 = 5497558138880;
// N_GEN 0039 io.lst:28 OBJECT 0120000000000000 [LST-PROVED]
static const long long W_0008 = 1183028609906;
// N_GEN 0040 io.lst:29 OBJECT 0021156200001562 [LST-PROVED]
static const long long W_0009 = 5497558138880;
// N_GEN 0042 io.lst:31 OBJECT 0120000000000000 [LST-PROVED]
static const long long W_0010 = 18691698720979;
// N_GEN 0043 io.lst:32 OBJECT 0420000004000323 [LST-PROVED]
static const long long W_0011 = 0;
// N_GEN io.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 1939110626172;
// N_GEN 0045 io.lst:34 OBJECT 0034157400001574 [LST-PROVED]
static const long long W_0013 = 5497558138880;
// N_GEN 0047 io.lst:36 OBJECT 0120000000000000 [LST-PROVED]
static const long long W_0014 = 16712543112803;
// N_GEN 0048 io.lst:37 OBJECT 0363146114407143 [LST-PROVED]
static const long long W_0015 = 16691084660323;
// N_GEN 0049 io.lst:38 OBJECT 0362706213007143 [LST-PROVED]
static const long long W_0016 = 16686569697583;
// N_GEN 0050 io.lst:39 OBJECT 0362644503630457 [LST-PROVED]
static const long long W_0017 = 35400116338447;
// N_GEN 0051 io.lst:40 OBJECT 1003107326777417 [LST-PROVED]
static const long long W_0018 = 168358406258688;
// N_GEN 0052 io.lst:41 OBJECT 4621737700000000 [LST-PROVED]
static const long long W_0019 = 44135925440255;
// N_GEN 0053 io.lst:42 OBJECT 1202206212057377 [LST-PROVED]
static const long long W_0020 = 17592187092992;
// N_GEN 0054 io.lst:43 OBJECT 0400000004000000 [LST-PROVED]
static const long long W_0021 = 8388608;
// N_GEN 0055 io.lst:44 OBJECT 0000000040000000 [LST-PROVED]
static const long long W_0022 = 17592187092992;
// N_GEN 0056 io.lst:45 OBJECT 0400000004000000 [LST-PROVED]
static const long long W_0023 = 343605772288;
// N_GEN 0057 io.lst:46 OBJECT 0005000040000000 [LST-PROVED]
static const long long W_0024 = 17592187092992;
// N_GEN 0058 io.lst:47 OBJECT 0400000004000000 [LST-PROVED]
static const long long W_0025 = 687203155968;
// N_GEN 0059 io.lst:48 OBJECT 0012000040000000 [LST-PROVED]
static const long long W_0026 = 0;
// N_GEN io.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0027 = 0;
// N_GEN io.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0028 = 0;
// N_GEN io.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0029 = 5497558138880;
// N_GEN 0063 io.lst:52 OBJECT 0120000000000000 [LST-PROVED]
static const long long W_0030 = 16777216;
// N_GEN 0064 io.lst:53 OBJECT 0000000100000000 [LST-PROVED]
static const long long W_0031 = 262144;
// N_GEN 0065 io.lst:54 OBJECT 0000000001000000 [LST-PROVED]
static const long long W_0032 = 4;
// N_GEN 0066 io.lst:55 OBJECT 0000000000000004 [LST-PROVED]
static const long long W_0033 = 2;
// N_GEN 0067 io.lst:56 OBJECT 0000000000000002 [LST-PROVED]
static const long long W_0034 = 1;
// N_GEN 0068 io.lst:57 OBJECT 0000000000000001 [LST-PROVED]
static const long long W_0035 = 281474976710655;
// N_GEN 0069 io.lst:58 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0036 = 281474959933440;
// N_GEN 0070 io.lst:59 OBJECT 7777777700000000 [LST-PROVED]
static const long long W_0037 = 16711680;
// N_GEN 0071 io.lst:60 OBJECT 0000000077600000 [LST-PROVED]
static const long long W_0038 = 255;
// N_GEN 0072 io.lst:61 OBJECT 0000000000000377 [LST-PROVED]
static const long long W_0039 = 280375465082880;
// N_GEN 0073 io.lst:62 OBJECT 7760000000000000 [LST-PROVED]
static const long long W_0040 = 263882790666240;
// N_GEN 0074 io.lst:63 OBJECT 7400000000000000 [LST-PROVED]
static const long long W_0041 = 274877906944;
// N_GEN 0075 io.lst:64 OBJECT 0004000000000000 [LST-PROVED]
static const long long W_0042 = 68719476736;
// N_GEN 0076 io.lst:65 OBJECT 0001000000000000 [LST-PROVED]
static const long long W_0043 = 1799;
// N_GEN 0077 io.lst:66 OBJECT 0000000000003407 [LST-PROVED]
static const long long W_0044 = 137438953472;
// N_GEN 0078 io.lst:67 OBJECT 0002000000000000 [LST-PROVED]
static const long long W_0045 = 3;
// N_GEN 0079 io.lst:68 OBJECT 0000000000000003 [LST-PROVED]
static const long long W_0046 = 14931861518;
// N_GEN 0080 io.lst:69 OBJECT 0000157200420016 [LST-PROVED]
static const long long W_0047 = 2062054118250;
// N_GEN 0082 io.lst:71 OBJECT 0036003400151552 [LST-PROVED]
static const long long W_0048 = 14965310304;
// N_GEN 0084 io.lst:73 OBJECT 0000157400101540 [LST-PROVED]
static const long long W_0049 = 12659835769731;
// N_GEN 0086 io.lst:75 OBJECT 0270163100711603 [LST-PROVED]
static const long long W_0050 = 1305670180916;
// N_GEN 0088 io.lst:77 OBJECT 0023000000360064 [LST-PROVED]
static const long long W_0051 = 14495568764;
// N_GEN 0090 io.lst:81 OBJECT 0000154000151574 [LST-PROVED]
static const long long W_0052 = 14980644854;
// N_GEN 0092 io.lst:83 OBJECT 0000157472477766 [LST-PROVED]
static const long long W_0053 = 564266062702;
// N_GEN 0094 io.lst:85 OBJECT 0010154070151556 [LST-PROVED]
static const long long W_0054 = 246305350385666;
// N_GEN 0096 io.lst:87 OBJECT 7000155672500002 [LST-PROVED]
static const long long W_0055 = 262248907965313;
// N_GEN 0098 io.lst:89 OBJECT 7350162500101601 [LST-PROVED]
static const long long W_0056 = 908368806752;
// N_GEN 0100 io.lst:91 OBJECT 0015157700001540 [LST-PROVED]
static const long long W_0057 = 239693534892929;
// N_GEN 0102 io.lst:93 OBJECT 6640000000111601 [LST-PROVED]
static const long long W_0058 = 12110700512124;
// N_GEN 0104 io.lst:95 OBJECT 0260167600101574 [LST-PROVED]
static const long long W_0059 = 633676202929;
// N_GEN 0106 io.lst:97 OBJECT 0011161202701661 [LST-PROVED]
static const long long W_0060 = 240239733932032;
// N_GEN 0108 io.lst:99 OBJECT 6647745400100000 [LST-PROVED]
static const long long W_0061 = 14680653824;
// N_GEN 0110 io.lst:101 OBJECT 0000155302200000 [LST-PROVED]
static const long long W_0062 = 240246878470143;
// N_GEN 0111 io.lst:103 OBJECT 6650032566277777 [LST-PROVED]
static const long long W_0063 = 18141957226491;
// N_GEN 0113 io.lst:105 OBJECT 0410000072477773 [LST-PROVED]
static const long long W_0064 = 14579438471;
// N_GEN 0115 io.lst:107 OBJECT 0000154500111607 [LST-PROVED]
static const long long W_0065 = 702345315241;
// N_GEN 0117 io.lst:109 OBJECT 0012160702601651 [LST-PROVED]
static const long long W_0066 = 702362092454;
// N_GEN 0119 io.lst:111 OBJECT 0012161002601646 [LST-PROVED]
static const long long W_0067 = 2336680435761;
// N_GEN 0121 io.lst:113 OBJECT 0042001500360061 [LST-PROVED]
static const long long W_0068 = 14680203278;
// N_GEN 0123 io.lst:115 OBJECT 0000155300420016 [LST-PROVED]
static const long long W_0069 = 908033262443;
// N_GEN 0125 io.lst:117 OBJECT 0015155300001553 [LST-PROVED]
static const long long W_0070 = 564335337528;
// N_GEN 0127 io.lst:119 OBJECT 0010154500360070 [LST-PROVED]
static const long long W_0071 = 263348618460972;
// N_GEN 0129 io.lst:121 OBJECT 7370164066577454 [LST-PROVED]
static const long long W_0072 = 244656873472000;
// N_GEN 0131 io.lst:123 OBJECT 6750163602200000 [LST-PROVED]
static const long long W_0073 = 564450164736;
// N_GEN 0132 io.lst:125 OBJECT 0010155366400000 [LST-PROVED]
static const long long W_0074 = 12110482497597;
// N_GEN 0134 io.lst:127 OBJECT 0260166100360075 [LST-PROVED]
static const long long W_0075 = 2199258259538;
// N_GEN 0136 io.lst:129 OBJECT 0040001600360122 [LST-PROVED]
static const long long W_0076 = 2199256957890;
// N_GEN 0138 io.lst:131 OBJECT 0040001573401702 [LST-PROVED]
static const long long W_0077 = 28037544050688;
// N_GEN 0140 io.lst:133 OBJECT 0627777766500000 [LST-PROVED]
static const long long W_0078 = 229248174392165;
// N_GEN 0142 io.lst:135 OBJECT 6410000000001545 [LST-PROVED]
static const long long W_0079 = 564903665736;
// N_GEN 0144 io.lst:137 OBJECT 0010160670360110 [LST-PROVED]
static const long long W_0080 = 229591785406464;
// N_GEN 0146 io.lst:139 OBJECT 6415000064000000 [LST-PROVED]
static const long long W_0081 = 9895604884348;
// N_GEN 0148 io.lst:142 OBJECT 0220000000711574 [LST-PROVED]
static const long long W_0082 = 244107502945148;
// N_GEN 0149 io.lst:143 OBJECT 6740166500001574 [LST-PROVED]
static const long long W_0083 = 564348846080;
// N_GEN 0151 io.lst:147 OBJECT 0010154564000000 [LST-PROVED]
static const long long W_0084 = 239693534888828;
// N_GEN 0153 io.lst:149 OBJECT 6640000000101574 [LST-PROVED]
static const long long W_0085 = 633474876379;
// N_GEN 0155 io.lst:151 OBJECT 0011157602701733 [LST-PROVED]
static const long long W_0086 = 564704359298;
// N_GEN 0157 io.lst:153 OBJECT 0010157300131602 [LST-PROVED]
static const long long W_0087 = 14948541281;
// N_GEN 0159 io.lst:155 OBJECT 0000157300121541 [LST-PROVED]
static const long long W_0088 = 12660456293243;
// N_GEN 0161 io.lst:157 OBJECT 0270167600001573 [LST-PROVED]
static const long long W_0089 = 564570096508;
// N_GEN 0163 io.lst:159 OBJECT 0010156300001574 [LST-PROVED]
static const long long W_0090 = 9895604884332;
// N_GEN 0165 io.lst:162 OBJECT 0220000000711554 [LST-PROVED]
static const long long W_0091 = 564721213544;
// N_GEN 0166 io.lst:163 OBJECT 0010157400360150 [LST-PROVED]
static const long long W_0092 = 702328538046;
// N_GEN 0168 io.lst:165 OBJECT 0012160602601676 [LST-PROVED]
static const long long W_0093 = 239693552222208;
// N_GEN 0170 io.lst:167 OBJECT 6640000102200000 [LST-PROVED]
static const long long W_0094 = 564821807999;
// N_GEN 0171 io.lst:169 OBJECT 0010160200151577 [LST-PROVED]
static const long long W_0095 = 632971527105;
// N_GEN 0173 io.lst:171 OBJECT 0011154002601701 [LST-PROVED]
static const long long W_0096 = 9895604863864;
// N_GEN 0175 io.lst:174 OBJECT 0220000000641570 [LST-PROVED]
static const long long W_0097 = 2336681100251;
// N_GEN 0176 io.lst:175 OBJECT 0042001503001733 [LST-PROVED]
static const long long W_0098 = 240789504263089;
// N_GEN 0178 io.lst:177 OBJECT 6657745467401661 [LST-PROVED]
static const long long W_0099 = 27491361783808;
// N_GEN 0180 io.lst:179 OBJECT 0620032466500000 [LST-PROVED]
static const long long W_0100 = 257834672194478;
// N_GEN 0182 io.lst:181 OBJECT 7247772003001656 [LST-PROVED]
static const long long W_0101 = 14931755008;
// N_GEN 0184 io.lst:183 OBJECT 0000157200100000 [LST-PROVED]
static const long long W_0102 = 14948638734;
// N_GEN 0186 io.lst:185 OBJECT 0000157300420016 [LST-PROVED]
static const long long W_0103 = 2062054653952;
// N_GEN 0188 io.lst:187 OBJECT 0036003402200000 [LST-PROVED]
static const long long W_0104 = 907915821948;
// N_GEN 0189 io.lst:189 OBJECT 0015154400001574 [LST-PROVED]
static const long long W_0105 = 633659392972;
// N_GEN 0191 io.lst:191 OBJECT 0011161102601714 [LST-PROVED]
static const long long W_0106 = 564251366274;
// N_GEN 0193 io.lst:193 OBJECT 0010154000111602 [LST-PROVED]
static const long long W_0107 = 12110935573364;
// N_GEN 0195 io.lst:195 OBJECT 0260171400641564 [LST-PROVED]
static const long long W_0108 = 9895604884348;
// N_GEN 0197 io.lst:198 OBJECT 0220000000711574 [LST-PROVED]
static const long long W_0109 = 633474876403;
// N_GEN 0198 io.lst:199 OBJECT 0011157602701763 [LST-PROVED]
static const long long W_0110 = 564721128332;
// N_GEN 0200 io.lst:201 OBJECT 0010157400111614 [LST-PROVED]
static const long long W_0111 = 12111019479912;
// N_GEN 0202 io.lst:203 OBJECT 0260172100711550 [LST-PROVED]
static const long long W_0112 = 13210598572032;
// N_GEN 0204 io.lst:205 OBJECT 0300172502200000 [LST-PROVED]
static const long long W_0113 = 564251366272;
// N_GEN 0205 io.lst:207 OBJECT 0010154000111600 [LST-PROVED]
static const long long W_0114 = 12111053034342;
// N_GEN 0207 io.lst:211 OBJECT 0260172300711546 [LST-PROVED]
static const long long W_0115 = 564251366274;
// N_GEN 0209 io.lst:213 OBJECT 0010154000111602 [LST-PROVED]
static const long long W_0116 = 12111086568310;
// N_GEN 0211 io.lst:215 OBJECT 0260172500641566 [LST-PROVED]
static const long long W_0117 = 564754699135;
// N_GEN 0213 io.lst:217 OBJECT 0010157600151577 [LST-PROVED]
static const long long W_0118 = 632970847072;
// N_GEN 0215 io.lst:219 OBJECT 0011154000121540 [LST-PROVED]
static const long long W_0119 = 14509834231;
// N_GEN 0217 io.lst:221 OBJECT 0000154066477767 [LST-PROVED]
static const long long W_0120 = 18141955531749;
// N_GEN 0219 io.lst:223 OBJECT 0410000064121745 [LST-PROVED]
static const long long W_0121 = 633589040101;
// N_GEN 0221 io.lst:225 OBJECT 0011160466301745 [LST-PROVED]
static const long long W_0122 = 12094642553816;
// N_GEN 0223 io.lst:227 OBJECT 0260000067701730 [LST-PROVED]
static const long long W_0123 = 10460292972544;
// N_GEN 0225 io.lst:229 OBJECT 0230157203000000 [LST-PROVED]
static const long long W_0124 = 49616384950484;
// N_GEN 0227 io.lst:231 OBJECT 1322006700000324 [LST-TESTED] N2 R: NO OWNER for
// РАСКР
static const long long W_0125 = 280375465083867;
// N_GEN 0229 io.lst:233 OBJECT 7760000000001733 [LST-PROVED]
static const long long W_0126 = 13245880468472;
// N_GEN 0231 io.lst:235 OBJECT 0300601400001770 [LST-PROVED]
static const long long W_0127 = 61710677312505;
// N_GEN 0233 io.lst:237 OBJECT 1602004300001771 [LST-PROVED]
static const long long W_0128 = 46373667865591;
// N_GEN 0235 io.lst:239 OBJECT 1242646600001767 [LST-PROVED]
static const long long W_0129 = 54018608989180;
// N_GEN 0237 io.lst:241 OBJECT 1422046000001774 [LST-PROVED]
static const long long W_0130 = 35417088852976;
// N_GEN 0239 io.lst:243 OBJECT 1003305700001760 [LST-PROVED]
static const long long W_0131 = 66199102686182;
// N_GEN 0241 io.lst:245 OBJECT 1703245600001746 [LST-PROVED]
static const long long W_0132 = 66151891600358;
// N_GEN 0243 io.lst:247 OBJECT 1702506000001746 [LST-PROVED]
static const long long W_0133 = 51836883043302;
// N_GEN 0245 io.lst:249 OBJECT 1362246700001746 [LST-PROVED]
static const long long W_0134 = 244658097823806;
// N_GEN 0247 io.lst:251 OBJECT 6750174700620076 [LST-PROVED]
static const long long W_0135 = 229264901329797;
// N_GEN 0249 io.lst:253 OBJECT 6410174500151605 [LST-PROVED]
static const long long W_0136 = 17592216486786;
// N_GEN 0251 io.lst:255 OBJECT 0400000164101602 [LST-PROVED]
static const long long W_0137 = 701690282848;
// N_GEN 0253 io.lst:257 OBJECT 0012154000001540 [LST-PROVED]
static const long long W_0138 = 229331960562674;
// N_GEN 0255 io.lst:259 OBJECT 6411160202701762 [LST-PROVED]
static const long long W_0139 = 2336680354691;
// N_GEN 0257 io.lst:261 OBJECT 0042001500121603 [LST-PROVED]
static const long long W_0140 = 2199241393007;
// N_GEN 0259 io.lst:263 OBJECT 0040001500101557 [LST-PROVED]
static const long long W_0141 = 17592186278758;
// N_GEN 0261 io.lst:265 OBJECT 0400000000711546 [LST-PROVED]
static const long long W_0142 = 564251366285;
// N_GEN 0263 io.lst:267 OBJECT 0010154000111615 [LST-PROVED]
static const long long W_0143 = 12111372354545;
// N_GEN 0265 io.lst:269 OBJECT 0260174603001761 [LST-PROVED]
static const long long W_0144 = 9895604854818;
// N_GEN 0267 io.lst:272 OBJECT 0220000000620042 [LST-PROVED]
static const long long W_0145 = 549756601288;
// N_GEN 0268 io.lst:273 OBJECT 0010000003001710 [LST-PROVED]
static const long long W_0146 = 564486996973;
// N_GEN 0270 io.lst:277 OBJECT 0010155603001755 [LST-PROVED]
static const long long W_0147 = 701690282848;
// N_GEN 0272 io.lst:279 OBJECT 0012154000001540 [LST-PROVED]
static const long long W_0148 = 633474843639;
// N_GEN 0274 io.lst:281 OBJECT 0011157602601767 [LST-PROVED]
static const long long W_0149 = 564537589761;
// N_GEN 0276 io.lst:283 OBJECT 0010156104000001 [LST-PROVED]
static const long long W_0150 = 564520551405;
// N_GEN 0278 io.lst:285 OBJECT 0010156003001755 [LST-PROVED]
static const long long W_0151 = 9895604895744;
// N_GEN 0280 io.lst:288 OBJECT 0220000000740000 [LST-PROVED]
static const long long W_0152 = 564990313416;
// N_GEN 0281 io.lst:289 OBJECT 0010161403001710 [LST-PROVED]
static const long long W_0153 = 18141941924747;
// N_GEN 0283 io.lst:291 OBJECT 0410000000201613 [LST-PROVED]
static const long long W_0154 = 2063362687841;
// N_GEN 0285 io.lst:293 OBJECT 0036015200001541 [LST-PROVED]
static const long long W_0155 = 13211068334080;
// N_GEN 0287 io.lst:295 OBJECT 0300176102200000 [LST-PROVED]
static const long long W_0156 = 2336516371407;
// N_GEN 0288 io.lst:297 OBJECT 0042000316471717 [LST-PROVED]
static const long long W_0157 = 9895604814474;
// N_GEN 0290 io.lst:300 OBJECT 0220000000501212 [LST-PROVED]
static const long long W_0158 = 2199074374641;
// N_GEN 0291 io.lst:301 OBJECT 0040000303001761 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "J^")) return 0xc3;
    if (!strcmp(tok, "N^")) return 0xc5;
    if (!strcmp(tok, "¬^")) return 0xd3;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "∨")) return 0x50;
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
    // --- WORD 0000 @ 001540 ---
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // === SECTION: ДЛИНА ===
    // --- WORD 0001 @ 001541 ---
// GENERATED/FROM-LST io.lst:20 N_GEN 0031 КОМАНДА 0000000000 000016 ДЛИНА КОНД
// П’00000.’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000016
    // TEXT _ _ _ _ _ .
    emit_text_word(TEXT_00, f);
    // === SECTION: INРUТ ===
    // --- WORD 0002 @ 001542 ---
// GENERATED/FROM-LST io.lst:21 N_GEN 0032 КОМАНДА 00 042 0015  INРUТ  СЧИ   М15
// GENERATED/FROM-LST io.lst:22 N_GEN 0033 КОМАНДА 00 30 01705  ПБ    ВВОД
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001503001705
    // TEXT 2 А , / 3 N^
    emit_text_word(TEXT_01, f);
    // === SECTION: ОUТРUТ ===
    // --- WORD 0003 @ 001543 ---
// GENERATED/FROM-LST io.lst:23 N_GEN 0034 КОМАНДА 00 042 0015  ОUТРUТ СЧИ   М15
// GENERATED/FROM-LST io.lst:24 N_GEN 0035 КОМАНДА 00 30 01616  ПБ    ВЫВОД
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001503001616
    // TEXT 2 А , / 3 .^
    emit_text_word(TEXT_02, f);
    // === SECTION: ПРИЕМ ===
    // --- WORD 0004 @ 001544 ---
// GENERATED/FROM-LST io.lst:25 N_GEN 0036 КОМАНДА 0430000004 000011 ПРИЕМ КОНД
// В’0430000004000011’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0430000004000011
    // TEXT ↑ 0^ _ ⏨ _ 9
    emit_text_word(TEXT_03, f);
    // === SECTION: СИМ ===
    // --- WORD 0005 @ 001545 ---
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // === SECTION: ВЫДСТР ===
    // --- WORD 0006 @ 001546 ---
// GENERATED/FROM-LST io.lst:27 N_GEN 0038 КОМАНДА 0420000004 000011 ВЫДСТР КОНД
// В’0420000004000011’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0420000004000011
    // TEXT ↑ _ _ ⏨ _ 9
    emit_text_word(TEXT_04, f);
    // --- WORD 0007 @ 001547 ---
// GENERATED/FROM-LST io.lst:28 N_GEN 0039 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0120000000000000
    // TEXT 5 _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: ИСЭ71 ===
    // --- WORD 0008 @ 001550 ---
// GENERATED/FROM-LST io.lst:29 N_GEN 0040 КОМАНДА 00 021 1562 ИСЭ71 КК
// ’21’,ПРИГЛ
// GENERATED/FROM-LST io.lst:30 N_GEN 0041 КОМАНДА 00 000 1562  КК    ’0’,ПРИГЛ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0021156200001562
    emit_word(W_0008, f);
    // --- WORD 0009 @ 001551 ---
// GENERATED/FROM-LST io.lst:31 N_GEN 0042 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0120000000000000
    // TEXT 5 _ _ _ _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: ДЛЯЭ71 ===
    // --- WORD 0010 @ 001552 ---
// GENERATED/FROM-LST io.lst:32 N_GEN 0043 КОМАНДА 0420000004 000323 ДЛЯЭ71 КОНД
// В’0420000004000323’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0420000004000323
    // TEXT ↑ _ _ ⏨ _ ¬^
    emit_text_word(TEXT_07, f);
    // === SECTION: И15И16 ===
    // --- WORD 0011 @ 001553 ---
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // === SECTION: ИСВВОД ===
    // --- WORD 0012 @ 001554 ---
// GENERATED/FROM-LST io.lst:34 N_GEN 0045 КОМАНДА 00 034 1574 ИСВВОД КК ’34’,РЯ
// GENERATED/FROM-LST io.lst:35 N_GEN 0046 КОМАНДА 00 000 1574  КК    ’0’,РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0034157400001574
    // TEXT 1 J^ ␤ _ 3 ␤
    emit_text_word(TEXT_08, f);
    // --- WORD 0013 @ 001555 ---
// GENERATED/FROM-LST io.lst:36 N_GEN 0047 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0120000000000000
    // TEXT 5 _ _ _ _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: УСТ ===
    // --- WORD 0014 @ 001556 ---
// GENERATED/FROM-LST io.lst:37 N_GEN 0048 КОМАНДА 0363146114 407143 УСТ КОНД П’
// УСТ.0’В’143’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0363146114407143
    emit_word(W_0014, f);
    // === SECTION: ОТМ ===
    // --- WORD 0015 @ 001557 ---
// GENERATED/FROM-LST io.lst:38 N_GEN 0049 КОМАНДА 0362706213 007143 ОТМ КОНД П’
// ОТМ.0’В’143’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362706213007143
    emit_word(W_0015, f);
    // === SECTION: НЕСПАТ ===
    // --- WORD 0016 @ 001560 ---
// GENERATED/FROM-LST io.lst:39 N_GEN 0050 КОМАНДА 0362644503 630457 НЕСПАТ КОНД
// П’ НЕ СП’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362644503630457
    emit_word(W_0016, f);
    // --- WORD 0017 @ 001561 ---
// GENERATED/FROM-LST io.lst:40 N_GEN 0051 КОМАНДА 1003107326 777417 КОНД
// П’АТЬ!0 ’М8В’377’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1003107326777417
    emit_word(W_0017, f);
    // === SECTION: ПРИГЛ ===
    // --- WORD 0018 @ 001562 ---
// GENERATED/FROM-LST io.lst:41 N_GEN 0052 КОМАНДА 4621737700 000000 ПРИГЛ КОНД
// П’0>0000’М40В’231’М24В’377’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4621737700000000
    emit_word(W_0018, f);
    // === SECTION: ИДТИ ===
    // --- WORD 0019 @ 001563 ---
// GENERATED/FROM-LST io.lst:42 N_GEN 0053 КОМАНДА 1202206212 057377 ИДТИ КОНД
// П’ИДТИ00’М8В’136’В’377’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1202206212057377
    emit_word(W_0019, f);
    // === SECTION: ИСЭ64 ===
    // --- WORD 0020 @ 001564 ---
// GENERATED/FROM-LST io.lst:43 N_GEN 0054 КОМАНДА 0400000004 000000 ИСЭ64 КОНД
// В’0400000004000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0400000004000000
    // TEXT ⏨ _ _ ⏨ _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0021 @ 001565 ---
// GENERATED/FROM-LST io.lst:44 N_GEN 0055 КОМАНДА 0000000040 000000 КОНД
// В’0000000040000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000040000000
    // TEXT _ _ _ 0^ _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: ИСЭ64А ===
    // --- WORD 0022 @ 001566 ---
// GENERATED/FROM-LST io.lst:45 N_GEN 0056 КОМАНДА 0400000004 000000 ИСЭ64А КОНД
// В’0400000004000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0400000004000000
    // TEXT ⏨ _ _ ⏨ _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0023 @ 001567 ---
// GENERATED/FROM-LST io.lst:46 N_GEN 0057 КОМАНДА 0005000040 000000 КОНД
// В’0005000040000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0005000040000000
    // TEXT _ ∨ _ 0^ _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: ИСЭ64Б ===
    // --- WORD 0024 @ 001570 ---
// GENERATED/FROM-LST io.lst:47 N_GEN 0058 КОМАНДА 0400000004 000000 ИСЭ64Б КОНД
// В’0400000004000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0400000004000000
    // TEXT ⏨ _ _ ⏨ _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0025 @ 001571 ---
// GENERATED/FROM-LST io.lst:48 N_GEN 0059 КОМАНДА 0012000040 000000 КОНД
// В’0012000040000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0012000040000000
    // TEXT _ А^ _ 0^ _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: RЕТURN ===
    // --- WORD 0026 @ 001572 ---
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: СЧЕТСТ ===
    // --- WORD 0027 @ 001573 ---
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: РЯ ===
    // --- WORD 0028 @ 001574 ---
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 001575 ---
// GENERATED/FROM-LST io.lst:52 N_GEN 0063 КОМАНДА 0120000000 000000 КОНД
// П’500000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0120000000000000
    emit_word(W_0029, f);
    // === SECTION: Е25 ===
    // --- WORD 0030 @ 001576 ---
// GENERATED/FROM-LST io.lst:53 N_GEN 0064 КОМАНДА 0000000100 000000 Е25 КОНД
// П’001000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000100000000
    emit_word(W_0030, f);
    // === SECTION: Е19 ===
    // --- WORD 0031 @ 001577 ---
// GENERATED/FROM-LST io.lst:54 N_GEN 0065 КОМАНДА 0000000001 000000 Е19 КОНД
// П’000400’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001000000
    emit_word(W_0031, f);
    // === SECTION: Е3 ===
    // --- WORD 0032 @ 001600 ---
// GENERATED/FROM-LST io.lst:55 N_GEN 0066 КОМАНДА 0000000000 000004 Е3 КОНД
// П’000004’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000004
    emit_word(W_0032, f);
    // === SECTION: Е2 ===
    // --- WORD 0033 @ 001601 ---
// GENERATED/FROM-LST io.lst:56 N_GEN 0067 КОМАНДА 0000000000 000002 Е2 КОНД
// П’000002’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000002
    emit_word(W_0033, f);
    // === SECTION: Е1 ===
    // --- WORD 0034 @ 001602 ---
// GENERATED/FROM-LST io.lst:57 N_GEN 0068 КОМАНДА 0000000000 000001 Е1 КОНД
// П’000001’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000001
    emit_word(W_0034, f);
    // === SECTION: ВСЕЕД ===
    // --- WORD 0035 @ 001603 ---
// GENERATED/FROM-LST io.lst:58 N_GEN 0069 КОМАНДА 7777777777 777777 ВСЕЕД КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0035, f);
    // === SECTION: Е48П25 ===
    // --- WORD 0036 @ 001604 ---
// GENERATED/FROM-LST io.lst:59 N_GEN 0070 КОМАНДА 7777777700 000000 Е48П25 КОНД
// В’7777777700000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777700000000
    emit_word(W_0036, f);
    // === SECTION: М16ЕТХ ===
    // --- WORD 0037 @ 001605 ---
// GENERATED/FROM-LST io.lst:60 N_GEN 0071 КОМАНДА 0000000077 600000 М16ЕТХ КОНД
// В’0000000077600000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077600000
    emit_word(W_0037, f);
    // === SECTION: ЕТХ ===
    // --- WORD 0038 @ 001606 ---
// GENERATED/FROM-LST io.lst:61 N_GEN 0072 КОМАНДА 0000000000 000377 ЕТХ КОНД
// В’0000000000000377’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000377
    emit_word(W_0038, f);
    // === SECTION: М40ЕТХ ===
    // --- WORD 0039 @ 001607 ---
// GENERATED/FROM-LST io.lst:62 N_GEN 0073 КОМАНДА 7760000000 000000 М40ЕТХ КОНД
// В’7760000000000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7760000000000000
    emit_word(W_0039, f);
    // === SECTION: D01610 ===
    // --- WORD 0040 @ 001610 ---
// GENERATED/FROM-LST io.lst:63 N_GEN 0074 КОМАНДА 7400000000 000000 D01610 КОНД
// В’7400000000000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7400000000000000
    emit_word(W_0040, f);
    // === SECTION: Е39 ===
    // --- WORD 0041 @ 001611 ---
// GENERATED/FROM-LST io.lst:64 N_GEN 0075 КОМАНДА 0004000000 000000 Е39 КОНД
// П’0F0000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0004000000000000
    emit_word(W_0041, f);
    // === SECTION: Е37 ===
    // --- WORD 0042 @ 001612 ---
// GENERATED/FROM-LST io.lst:65 N_GEN 0076 КОМАНДА 0001000000 000000 Е37 КОНД
// В’0001000000000000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0001000000000000
    emit_word(W_0042, f);
    // === SECTION: СЕМСЕМ ===
    // --- WORD 0043 @ 001613 ---
// GENERATED/FROM-LST io.lst:66 N_GEN 0077 КОМАНДА 0000000000 003407 СЕМСЕМ КОНД
// П’000077’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000003407
    emit_word(W_0043, f);
    // === SECTION: Е38 ===
    // --- WORD 0044 @ 001614 ---
// GENERATED/FROM-LST io.lst:67 N_GEN 0078 КОМАНДА 0002000000 000000 Е38 КОНД
// П’0А0000’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0002000000000000
    emit_word(W_0044, f);
    // === SECTION: Е2Е1 ===
    // --- WORD 0045 @ 001615 ---
// GENERATED/FROM-LST io.lst:68 N_GEN 0079 КОМАНДА 0000000000 000003 Е2Е1 КОНД
// П’000003’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000003
    emit_word(W_0045, f);
    // === SECTION: ВЫВОД ===
    // --- WORD 0046 @ 001616 ---
// GENERATED/FROM-LST io.lst:69 N_GEN 0080 КОМАНДА 00 000 1572 ВЫВОД ЗП RЕТURN
// GENERATED/FROM-LST io.lst:70 N_GEN 0081 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000157200420016
    emit_word(W_0046, f);
    // --- WORD 0047 @ 001617 ---
// GENERATED/FROM-LST io.lst:71 N_GEN 0082 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST io.lst:72 N_GEN 0083 КОМАНДА 00 015 1552  ИЛИ   ДЛЯЭ71
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036003400151552
    emit_word(W_0047, f);
    // --- WORD 0048 @ 001620 ---
// GENERATED/FROM-LST io.lst:73 N_GEN 0084 КОМАНДА 00 000 1574  ЗП    РЯ
// GENERATED/FROM-LST io.lst:74 N_GEN 0085 КОМАНДА 00 010 1540  СЧ    IО
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000157400101540
    emit_word(W_0048, f);
    // --- WORD 0049 @ 001621 ---
// GENERATED/FROM-LST io.lst:75 N_GEN 0086 КОМАНДА 00 27 01631  ПЕ    ЗНАЕМ
// GENERATED/FROM-LST io.lst:76 N_GEN 0087 КОМАНДА 00 071 1603  Э71   ВСЕЕД
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0270163100711603
    emit_word(W_0049, f);
    // --- WORD 0050 @ 001622 ---
// GENERATED/FROM-LST io.lst:77 N_GEN 0088 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST io.lst:78 N_GEN 0089 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000360064
    emit_word(W_0050, f);
    // --- WORD 0051 @ 001623 ---
// GENERATED/FROM-LST io.lst:81 N_GEN 0090 КОМАНДА 00 000 1540  ЗП    IО
// GENERATED/FROM-LST io.lst:82 N_GEN 0091 КОМАНДА 00 015 1574  ИЛИ   РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000154000151574
    emit_word(W_0051, f);
    // --- WORD 0052 @ 001624 ---
// GENERATED/FROM-LST io.lst:83 N_GEN 0092 КОМАНДА 00 000 1574  ЗП    РЯ
// GENERATED/FROM-LST io.lst:84 N_GEN 0093 КОМАНДА 16 24 77766  УИА   -10(М16)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000157472477766
    emit_word(W_0052, f);
    // === SECTION: Ц1 ===
    // --- WORD 0053 @ 001625 ---
// GENERATED/FROM-LST io.lst:85 N_GEN 0094 КОМАНДА 00 010 1540  Ц1     СЧ    IО
// GENERATED/FROM-LST io.lst:86 N_GEN 0095 КОМАНДА 16 015 1556  ИЛИ   УСТ(М16)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010154070151556
    emit_word(W_0053, f);
    // --- WORD 0054 @ 001626 ---
// GENERATED/FROM-LST io.lst:87 N_GEN 0096 КОМАНДА 16 000 1556  ЗП    УСТ(М16)
// GENERATED/FROM-LST io.lst:88 N_GEN 0097 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000155672500002
    emit_word(W_0054, f);
    // --- WORD 0055 @ 001627 ---
// GENERATED/FROM-LST io.lst:89 N_GEN 0098 КОМАНДА 16 35 01625  ПИНО  Ц1(М16)
// GENERATED/FROM-LST io.lst:90 N_GEN 0099 КОМАНДА 00 010 1601  СЧ    Е2
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7350162500101601
    emit_word(W_0055, f);
    // --- WORD 0056 @ 001630 ---
// GENERATED/FROM-LST io.lst:91 N_GEN 0100 КОМАНДА 00 015 1577  ИЛИ   Е19
// GENERATED/FROM-LST io.lst:92 N_GEN 0101 КОМАНДА 00 000 1540  ЗП    IО
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015157700001540
    emit_word(W_0056, f);
    // === SECTION: ЗНАЕМ ===
    // --- WORD 0057 @ 001631 ---
// GENERATED/FROM-LST io.lst:93 N_GEN 0102 КОМАНДА 15 24 00000 ЗНАЕМ УИА 0(М15)
// GENERATED/FROM-LST io.lst:94 N_GEN 0103 КОМАНДА 00 011 1601  И     Е2
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000000111601
    emit_word(W_0057, f);
    // --- WORD 0058 @ 001632 ---
// GENERATED/FROM-LST io.lst:95 N_GEN 0104 КОМАНДА 00 26 01676  ПО    НЕЭКР
// GENERATED/FROM-LST io.lst:96 N_GEN 0105 КОМАНДА 00 010 1574  СЧ    РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0260167600101574
    emit_word(W_0058, f);
    // --- WORD 0059 @ 001633 ---
// GENERATED/FROM-LST io.lst:97 N_GEN 0106 КОМАНДА 00 011 1612  И     Е37
// GENERATED/FROM-LST io.lst:98 N_GEN 0107 КОМАНДА 00 27 01661  ПЕ    G01661
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011161202701661
    emit_word(W_0059, f);
    // --- WORD 0060 @ 001634 ---
// GENERATED/FROM-LST io.lst:99 N_GEN 0108 КОМАНДА 15 24 77454 УИА ’77454’(М15)
// GENERATED/FROM-LST io.lst:100 N_GEN 0109 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647745400100000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 001635 ---
// GENERATED/FROM-LST io.lst:101 N_GEN 0110 КОМАНДА 00 000 1553  ЗП    И15И16
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000155302200000
    emit_word(W_0061, f);
    // === SECTION: Ц2 ===
    // --- WORD 0062 @ 001636 ---
// GENERATED/FROM-LST io.lst:103 N_GEN 0111 КОМАНДА 15 25 00325 Ц2 СЛИА
// ’325’(М15)
// GENERATED/FROM-LST io.lst:104 N_GEN 0112 КОМАНДА 15 22 77777  МОДА  -1(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6650032566277777
    emit_word(W_0062, f);
    // --- WORD 0063 @ 001637 ---
// GENERATED/FROM-LST io.lst:105 N_GEN 0113 КОМАНДА 01 010 0000  СЧ    0(М1)
// GENERATED/FROM-LST io.lst:106 N_GEN 0114 КОМАНДА 16 24 77773  УИА   -5(М16)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000072477773
    emit_word(W_0063, f);
    // === SECTION: Ц3 ===
    // --- WORD 0064 @ 001640 ---
// GENERATED/FROM-LST io.lst:107 N_GEN 0115 КОМАНДА 00 000 1545 Ц3 ЗП СИМ
// GENERATED/FROM-LST io.lst:108 N_GEN 0116 КОМАНДА 00 011 1607  И     М40ЕТХ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000154500111607
    emit_word(W_0064, f);
    // --- WORD 0065 @ 001641 ---
// GENERATED/FROM-LST io.lst:109 N_GEN 0117 КОМАНДА 00 012 1607  НТЖ   М40ЕТХ
// GENERATED/FROM-LST io.lst:110 N_GEN 0118 КОМАНДА 00 26 01651  ПО    ПОЕТХ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012160702601651
    emit_word(W_0065, f);
    // --- WORD 0066 @ 001642 ---
// GENERATED/FROM-LST io.lst:111 N_GEN 0119 КОМАНДА 00 012 1610  НТЖ   D01610
// GENERATED/FROM-LST io.lst:112 N_GEN 0120 КОМАНДА 00 26 01646  ПО    ПОПРОБ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012161002601646
    emit_word(W_0066, f);
    // --- WORD 0067 @ 001643 ---
// GENERATED/FROM-LST io.lst:113 N_GEN 0121 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST io.lst:114 N_GEN 0122 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360061
    emit_word(W_0067, f);
    // --- WORD 0068 @ 001644 ---
// GENERATED/FROM-LST io.lst:115 N_GEN 0123 КОМАНДА 00 000 1553  ЗП    И15И16
// GENERATED/FROM-LST io.lst:116 N_GEN 0124 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000155300420016
    emit_word(W_0068, f);
    // --- WORD 0069 @ 001645 ---
// GENERATED/FROM-LST io.lst:117 N_GEN 0125 КОМАНДА 00 015 1553  ИЛИ   И15И16
// GENERATED/FROM-LST io.lst:118 N_GEN 0126 КОМАНДА 00 000 1553  ЗП    И15И16
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015155300001553
    emit_word(W_0069, f);
    // === SECTION: ПОПРОБ ===
    // --- WORD 0070 @ 001646 ---
// GENERATED/FROM-LST io.lst:119 N_GEN 0127 КОМАНДА 00 010 1545 ПОПРОБ СЧ СИМ
// GENERATED/FROM-LST io.lst:120 N_GEN 0128 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010154500360070
    emit_word(W_0070, f);
    // --- WORD 0071 @ 001647 ---
// GENERATED/FROM-LST io.lst:121 N_GEN 0129 КОМАНДА 16 37 01640  ЦИКЛ  Ц3(М16)
// GENERATED/FROM-LST io.lst:122 N_GEN 0130 КОМАНДА 15 25 77454 СЛИА
// ’77454’(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7370164066577454
    emit_word(W_0071, f);
    // --- WORD 0072 @ 001650 ---
// GENERATED/FROM-LST io.lst:123 N_GEN 0131 КОМАНДА 15 35 01636  ПИНО  Ц2(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6750163602200000
    emit_word(W_0072, f);
    // === SECTION: ПОЕТХ ===
    // --- WORD 0073 @ 001651 ---
// GENERATED/FROM-LST io.lst:125 N_GEN 0132 КОМАНДА 00 010 1553 ПОЕТХ СЧ И15И16
// GENERATED/FROM-LST io.lst:126 N_GEN 0133 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010155366400000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 001652 ---
// GENERATED/FROM-LST io.lst:127 N_GEN 0134 КОМАНДА 00 26 01661  ПО    G01661
// GENERATED/FROM-LST io.lst:128 N_GEN 0135 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0260166100360075
    emit_word(W_0074, f);
    // --- WORD 0075 @ 001653 ---
// GENERATED/FROM-LST io.lst:129 N_GEN 0136 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST io.lst:130 N_GEN 0137 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001600360122
    emit_word(W_0075, f);
    // --- WORD 0076 @ 001654 ---
// GENERATED/FROM-LST io.lst:131 N_GEN 0138 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST io.lst:132 N_GEN 0139 КОМАНДА 16 34 01702 ПИО G01702(М16)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001573401702
    emit_word(W_0076, f);
    // --- WORD 0077 @ 001655 ---
// GENERATED/FROM-LST io.lst:133 N_GEN 0140 КОМАНДА 01 22 77777  МОДА  -1(М1)
// GENERATED/FROM-LST io.lst:134 N_GEN 0141 КОМАНДА 15 25 00000  СЛИА  0(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0627777766500000
    emit_word(W_0077, f);
    // === SECTION: G01656 ===
    // --- WORD 0078 @ 001656 ---
// GENERATED/FROM-LST io.lst:135 N_GEN 0142 КОМАНДА 15 010 0000 G01656 СЧ 0(М15)
// GENERATED/FROM-LST io.lst:136 N_GEN 0143 КОМАНДА 00 000 1545  ЗП    СИМ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000000001545
    emit_word(W_0078, f);
    // --- WORD 0079 @ 001657 ---
// GENERATED/FROM-LST io.lst:137 N_GEN 0144 КОМАНДА 00 010 1606  СЧ    ЕТХ
// GENERATED/FROM-LST io.lst:138 N_GEN 0145 КОМАНДА 16 036 0110  СДА   64+8(М16)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010160670360110
    emit_word(W_0079, f);
    // --- WORD 0080 @ 001660 ---
// GENERATED/FROM-LST io.lst:139 N_GEN 0146 КОМАНДА 15 015 0000  ИЛИ   0(М15)
// GENERATED/FROM-LST io.lst:140 N_GEN 0147 КОМАНДА 15 000 0000  ЗП    0(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6415000064000000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 001661 ---
// GENERATED/FROM-LST io.lst:142 N_GEN 0148 КОМАНДА 00 071 1574  G01661 Э71   РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000711574
    emit_word(W_0081, f);
    // --- WORD 0082 @ 001662 ---
// GENERATED/FROM-LST io.lst:143 N_GEN 0149 КОМАНДА 15 34 01665 ПИО G01665(М15)
// GENERATED/FROM-LST io.lst:146 N_GEN 0150 КОМАНДА 00 000 1574  ЗП    РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6740166500001574
    emit_word(W_0082, f);
    // --- WORD 0083 @ 001663 ---
// GENERATED/FROM-LST io.lst:147 N_GEN 0151 КОМАНДА 00 010 1545  СЧ    СИМ
// GENERATED/FROM-LST io.lst:148 N_GEN 0152 КОМАНДА 15 000 0000  ЗП    0(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010154564000000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 001664 ---
// GENERATED/FROM-LST io.lst:149 N_GEN 0153 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST io.lst:150 N_GEN 0154 КОМАНДА 00 010 1574  СЧ    РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000000101574
    emit_word(W_0084, f);
    // === SECTION: G01665 ===
    // --- WORD 0085 @ 001665 ---
// GENERATED/FROM-LST io.lst:151 N_GEN 0155 КОМАНДА 00 011 1576 G01665 И Е25
// GENERATED/FROM-LST io.lst:152 N_GEN 0156 КОМАНДА 00 27 01733  ПЕ    ВЫХОД
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011157602701733
    emit_word(W_0085, f);
    // --- WORD 0086 @ 001666 ---
// GENERATED/FROM-LST io.lst:153 N_GEN 0157 КОМАНДА 00 010 1573  СЧ    СЧЕТСТ
// GENERATED/FROM-LST io.lst:154 N_GEN 0158 КОМАНДА 00 013 1602  СЛЦ   Е1
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010157300131602
    emit_word(W_0086, f);
    // --- WORD 0087 @ 001667 ---
// GENERATED/FROM-LST io.lst:155 N_GEN 0159 КОМАНДА 00 000 1573  ЗП    СЧЕТСТ
// GENERATED/FROM-LST io.lst:156 N_GEN 0160 КОМАНДА 00 012 1541  НТЖ   ДЛИНА
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000157300121541
    emit_word(W_0087, f);
    // --- WORD 0088 @ 001670 ---
// GENERATED/FROM-LST io.lst:157 N_GEN 0161 КОМАНДА 00 27 01676  ПЕ    НЕЭКР
// GENERATED/FROM-LST io.lst:158 N_GEN 0162 КОМАНДА 00 000 1573  ЗП    СЧЕТСТ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0270167600001573
    emit_word(W_0088, f);
    // --- WORD 0089 @ 001671 ---
// GENERATED/FROM-LST io.lst:159 N_GEN 0163 КОМАНДА 00 010 1563  СЧ    ИДТИ
// GENERATED/FROM-LST io.lst:160 N_GEN 0164 КОМАНДА 00 000 1574  ЗП    РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010156300001574
    emit_word(W_0089, f);
    // --- WORD 0090 @ 001672 ---
// GENERATED/FROM-LST io.lst:162 N_GEN 0165 КОМАНДА 00 071 1554  Э71   ИСВВОД
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000711554
    emit_word(W_0090, f);
    // --- WORD 0091 @ 001673 ---
// GENERATED/FROM-LST io.lst:163 N_GEN 0166 КОМАНДА 00 010 1574  СЧ    РЯ
// GENERATED/FROM-LST io.lst:164 N_GEN 0167 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010157400360150
    emit_word(W_0091, f);
    // --- WORD 0092 @ 001674 ---
// GENERATED/FROM-LST io.lst:165 N_GEN 0168 КОМАНДА 00 012 1606  НТЖ   ЕТХ
// GENERATED/FROM-LST io.lst:166 N_GEN 0169 КОМАНДА 00 26 01676  ПО    НЕЭКР
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012160602601676
    emit_word(W_0092, f);
    // --- WORD 0093 @ 001675 ---
// GENERATED/FROM-LST io.lst:167 N_GEN 0170 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000102200000
    emit_word(W_0093, f);
    // === SECTION: НЕЭКР ===
    // --- WORD 0094 @ 001676 ---
// GENERATED/FROM-LST io.lst:169 N_GEN 0171 КОМАНДА 00 010 1602  НЕЭКР  СЧ    Е1
// GENERATED/FROM-LST io.lst:170 N_GEN 0172 КОМАНДА 00 015 1577  ИЛИ   Е19
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010160200151577
    emit_word(W_0094, f);
    // --- WORD 0095 @ 001677 ---
// GENERATED/FROM-LST io.lst:171 N_GEN 0173 КОМАНДА 00 011 1540  И     IО
// GENERATED/FROM-LST io.lst:172 N_GEN 0174 КОМАНДА 00 26 01701  ПО    G01701
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011154002601701
    emit_word(W_0095, f);
    // --- WORD 0096 @ 001700 ---
// GENERATED/FROM-LST io.lst:174 N_GEN 0175 КОМАНДА 00 064 1570  Э64   ИСЭ64Б
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000641570
    emit_word(W_0096, f);
    // === SECTION: G01701 ===
    // --- WORD 0097 @ 001701 ---
// GENERATED/FROM-LST io.lst:175 N_GEN 0176 КОМАНДА 00 042 0015 G01701 СЧИ М15
// GENERATED/FROM-LST io.lst:176 N_GEN 0177 КОМАНДА 00 30 01733  ПБ    ВЫХОД
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001503001733
    emit_word(W_0097, f);
    // === SECTION: G01702 ===
    // --- WORD 0098 @ 001702 ---
// GENERATED/FROM-LST io.lst:177 N_GEN 0178 КОМАНДА 15 25 77454 G01702 СЛИА
// ’77454’(М15)
// GENERATED/FROM-LST io.lst:178 N_GEN 0179 КОМАНДА 15 34 01661 ПИО G01661(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6657745467401661
    emit_word(W_0098, f);
    // --- WORD 0099 @ 001703 ---
// GENERATED/FROM-LST io.lst:179 N_GEN 0180 КОМАНДА 01 22 00324  МОДА  ’324’(М1)
// GENERATED/FROM-LST io.lst:180 N_GEN 0181 КОМАНДА 15 25 00000  СЛИА  0(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620032466500000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 001704 ---
// GENERATED/FROM-LST io.lst:181 N_GEN 0182 КОМАНДА 16 24 77720  УИА   -48(М16)
// GENERATED/FROM-LST io.lst:182 N_GEN 0183 КОМАНДА 00 30 01656  ПБ    G01656
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247772003001656
    emit_word(W_0100, f);
    // === SECTION: ВВОД ===
    // --- WORD 0101 @ 001705 ---
// GENERATED/FROM-LST io.lst:183 N_GEN 0184 КОМАНДА 00 000 1572 ВВОД ЗП RЕТURN
// GENERATED/FROM-LST io.lst:184 N_GEN 0185 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000157200100000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 001706 ---
// GENERATED/FROM-LST io.lst:185 N_GEN 0186 КОМАНДА 00 000 1573  ЗП    СЧЕТСТ
// GENERATED/FROM-LST io.lst:186 N_GEN 0187 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000157300420016
    emit_word(W_0102, f);
    // --- WORD 0103 @ 001707 ---
// GENERATED/FROM-LST io.lst:187 N_GEN 0188 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036003402200000
    emit_word(W_0103, f);
    // === SECTION: ЕЩЕРАЗ ===
    // --- WORD 0104 @ 001710 ---
// GENERATED/FROM-LST io.lst:189 N_GEN 0189 КОМАНДА 00 015 1544 ЕЩЕРАЗ ИЛИ ПРИЕМ
// GENERATED/FROM-LST io.lst:190 N_GEN 0190 КОМАНДА 00 000 1574  ЗП    РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015154400001574
    emit_word(W_0104, f);
    // --- WORD 0105 @ 001711 ---
// GENERATED/FROM-LST io.lst:191 N_GEN 0191 КОМАНДА 00 011 1611  И     Е39
// GENERATED/FROM-LST io.lst:192 N_GEN 0192 КОМАНДА 00 26 01714  ПО    НЕАЦП1
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011161102601714
    emit_word(W_0105, f);
    // --- WORD 0106 @ 001712 ---
// GENERATED/FROM-LST io.lst:193 N_GEN 0193 КОМАНДА 00 010 1540  СЧ    IО
// GENERATED/FROM-LST io.lst:194 N_GEN 0194 КОМАНДА 00 011 1602  И     Е1
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010154000111602
    emit_word(W_0106, f);
    // --- WORD 0107 @ 001713 ---
// GENERATED/FROM-LST io.lst:195 N_GEN 0195 КОМАНДА 00 26 01714  ПО    НЕАЦП1
// GENERATED/FROM-LST io.lst:196 N_GEN 0196 КОМАНДА 00 064 1564  Э64   ИСЭ64
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0260171400641564
    emit_word(W_0107, f);
    // --- WORD 0108 @ 001714 ---
// GENERATED/FROM-LST io.lst:198 N_GEN 0197 КОМАНДА 00 071 1574  НЕАЦП1 Э71   РЯ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000711574
    emit_word(W_0108, f);
    // --- WORD 0109 @ 001715 ---
// GENERATED/FROM-LST io.lst:199 N_GEN 0198 КОМАНДА 00 011 1576  И     Е25
// GENERATED/FROM-LST io.lst:200 N_GEN 0199 КОМАНДА 00 27 01763  ПЕ    СРЫВ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011157602701763
    emit_word(W_0109, f);
    // --- WORD 0110 @ 001716 ---
// GENERATED/FROM-LST io.lst:201 N_GEN 0200 КОМАНДА 00 010 1574  СЧ    РЯ
// GENERATED/FROM-LST io.lst:202 N_GEN 0201 КОМАНДА 00 011 1614  И     Е38
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010157400111614
    emit_word(W_0110, f);
    // --- WORD 0111 @ 001717 ---
// GENERATED/FROM-LST io.lst:203 N_GEN 0202 КОМАНДА 00 26 01721  ПО    G01721
// GENERATED/FROM-LST io.lst:204 N_GEN 0203 КОМАНДА 00 071 1550  Э71   ИСЭ71
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0260172100711550
    emit_word(W_0111, f);
    // --- WORD 0112 @ 001720 ---
// GENERATED/FROM-LST io.lst:205 N_GEN 0204 КОМАНДА 00 30 01725  ПБ    G01725
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0300172502200000
    emit_word(W_0112, f);
    // === SECTION: G01721 ===
    // --- WORD 0113 @ 001721 ---
// GENERATED/FROM-LST io.lst:207 N_GEN 0205 КОМАНДА 00 010 1540  G01721 СЧ    IО
// GENERATED/FROM-LST io.lst:208 N_GEN 0206 КОМАНДА 00 011 1600  И     Е3
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010154000111600
    emit_word(W_0113, f);
    // --- WORD 0114 @ 001722 ---
// GENERATED/FROM-LST io.lst:211 N_GEN 0207 КОМАНДА 00 26 01723  ПО    G01723
// GENERATED/FROM-LST io.lst:212 N_GEN 0208 КОМАНДА 00 071 1546  Э71   ВЫДСТР
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0260172300711546
    emit_word(W_0114, f);
    // === SECTION: G01723 ===
    // --- WORD 0115 @ 001723 ---
// GENERATED/FROM-LST io.lst:213 N_GEN 0209 КОМАНДА 00 010 1540  G01723 СЧ    IО
// GENERATED/FROM-LST io.lst:214 N_GEN 0210 КОМАНДА 00 011 1602  И     Е1
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010154000111602
    emit_word(W_0115, f);
    // --- WORD 0116 @ 001724 ---
// GENERATED/FROM-LST io.lst:215 N_GEN 0211 КОМАНДА 00 26 01725  ПО    G01725
// GENERATED/FROM-LST io.lst:216 N_GEN 0212 КОМАНДА 00 064 1566  Э64   ИСЭ64А
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0260172500641566
    emit_word(W_0116, f);
    // === SECTION: G01725 ===
    // --- WORD 0117 @ 001725 ---
// GENERATED/FROM-LST io.lst:217 N_GEN 0213 КОМАНДА 00 010 1576 G01725 СЧ Е25
// GENERATED/FROM-LST io.lst:218 N_GEN 0214 КОМАНДА 00 015 1577  ИЛИ   Е19
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010157600151577
    emit_word(W_0117, f);
    // --- WORD 0118 @ 001726 ---
// GENERATED/FROM-LST io.lst:219 N_GEN 0215 КОМАНДА 00 011 1540  И     IО
// GENERATED/FROM-LST io.lst:220 N_GEN 0216 КОМАНДА 00 012 1540  НТЖ   IО
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011154000121540
    emit_word(W_0118, f);
    // --- WORD 0119 @ 001727 ---
// GENERATED/FROM-LST io.lst:221 N_GEN 0217 КОМАНДА 00 000 1540  ЗП    IО
// GENERATED/FROM-LST io.lst:222 N_GEN 0218 КОМАНДА 15 24 77767  УИА   -9(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000154066477767
    emit_word(W_0119, f);
    // === SECTION: G01730 ===
    // --- WORD 0120 @ 001730 ---
// GENERATED/FROM-LST io.lst:223 N_GEN 0219 КОМАНДА 01 010 0000 G01730 СЧ 0(М1)
// GENERATED/FROM-LST io.lst:224 N_GEN 0220 КОМАНДА 15 012 1745 НТЖ
// ПРИКАЗ+9(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000064121745
    emit_word(W_0120, f);
    // --- WORD 0121 @ 001731 ---
// GENERATED/FROM-LST io.lst:225 N_GEN 0221 КОМАНДА 00 011 1604  И     Е48П25
// GENERATED/FROM-LST io.lst:226 N_GEN 0222 КОМАНДА 15 23 01745 МОД
// ПРИКАЗ+9(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011160466301745
    emit_word(W_0121, f);
    // --- WORD 0122 @ 001732 ---
// GENERATED/FROM-LST io.lst:227 N_GEN 0223 КОМАНДА 00 26 00000  ПО    0
// GENERATED/FROM-LST io.lst:228 N_GEN 0224 КОМАНДА 15 37 01730 ЦИКЛ G01730(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0260000067701730
    emit_word(W_0122, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0123 @ 001733 ---
// GENERATED/FROM-LST io.lst:229 N_GEN 0225 КОМАНДА 00 23 01572 ВЫХОД МОД RЕТURN
// GENERATED/FROM-LST io.lst:230 N_GEN 0226 КОМАНДА 00 30 00000  ПБ    0
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0230157203000000
    emit_word(W_0123, f);
    // === SECTION: ПРИКАЗ ===
    // --- WORD 0124 @ 001734 ---
// GENERATED/FROM-LST io.lst:231 N_GEN 0227 КОМАНДА 02 32 20067 ПРИКАЗ КОНК
// П’НАЧ’
// GENERATED/FROM-LST io.lst:232 N_GEN 0228 КОМАНДА 00 00  0000  ДК    ’0’,РАСКР
// GENERATED/N2 R: NO OWNER for РАСКР
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1322006700000324
    emit_word(W_0124, f);
    // --- WORD 0125 @ 001735 ---
// GENERATED/FROM-LST io.lst:233 N_GEN 0229 КОМАНДА 17 36 00000 КОНК В’77600000’
// GENERATED/FROM-LST io.lst:234 N_GEN 0230 КОМАНДА 00 00 01733  КОНК  А(ВЫХОД)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7760000000001733
    emit_word(W_0125, f);
    // --- WORD 0126 @ 001736 ---
// GENERATED/FROM-LST io.lst:235 N_GEN 0231 КОМАНДА 00 30 06014  КОНК  П’///’
// GENERATED/FROM-LST io.lst:236 N_GEN 0232 КОМАНДА 00 00 01770  КОНК  А(СЛЕШИ)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0300601400001770
    emit_word(W_0126, f);
    // --- WORD 0127 @ 001737 ---
// GENERATED/FROM-LST io.lst:237 N_GEN 0233 КОМАНДА 03 20 20043  КОНК  П’ШАГ’
// GENERATED/FROM-LST io.lst:238 N_GEN 0234 КОМАНДА 00 00 01771  КОНК  А(ШАГ)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1602004300001771
    emit_word(W_0127, f);
    // --- WORD 0128 @ 001740 ---
// GENERATED/FROM-LST io.lst:239 N_GEN 0235 КОМАНДА 02 24 26466  КОНК  П’КНЦ’
// GENERATED/FROM-LST io.lst:240 N_GEN 0236 КОМАНДА 00 00 01767  КОНК  А(КНЦ)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1242646600001767
    emit_word(W_0128, f);
    // --- WORD 0129 @ 001741 ---
// GENERATED/FROM-LST io.lst:241 N_GEN 0237 КОМАНДА 03 02 20460  КОНК  П’СБР’
// GENERATED/FROM-LST io.lst:242 N_GEN 0238 КОМАНДА 00 00 01774  КОНК  А(СБР)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1422046000001774
    emit_word(W_0129, f);
    // --- WORD 0130 @ 001742 ---
// GENERATED/FROM-LST io.lst:243 N_GEN 0239 КОМАНДА 02 00 33057  КОНК  П’АЦП’
// GENERATED/FROM-LST io.lst:244 N_GEN 0240 КОМАНДА 00 00 01760  КОНК  А(АЦП)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1003305700001760
    emit_word(W_0130, f);
    // --- WORD 0131 @ 001743 ---
// GENERATED/FROM-LST io.lst:245 N_GEN 0241 КОМАНДА 03 30 32456  КОНК  П’ЭХО’
// GENERATED/FROM-LST io.lst:246 N_GEN 0242 КОМАНДА 00 00 01746  КОНК  А(РЕЖИМ)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1703245600001746
    emit_word(W_0131, f);
    // --- WORD 0132 @ 001744 ---
// GENERATED/FROM-LST io.lst:247 N_GEN 0243 КОМАНДА 03 30 25060  КОНК  П’ЭКР’
// GENERATED/FROM-LST io.lst:248 N_GEN 0244 КОМАНДА 00 00 01746  КОНК  А(РЕЖИМ)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1702506000001746
    emit_word(W_0132, f);
    // --- WORD 0133 @ 001745 ---
// GENERATED/FROM-LST io.lst:249 N_GEN 0245 КОМАНДА 02 36 22467  КОНК  П’ПЕЧ’
// GENERATED/FROM-LST io.lst:250 N_GEN 0246 КОМАНДА 00 00 01746  КОНК  А(РЕЖИМ)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1362246700001746
    emit_word(W_0133, f);
    // === SECTION: РЕЖИМ ===
    // --- WORD 0134 @ 001746 ---
// GENERATED/FROM-LST io.lst:251 N_GEN 0247 КОМАНДА 15 35 01747 РЕЖИМ ПИНО
// НЕПЕЧ(М15)
// GENERATED/FROM-LST io.lst:252 N_GEN 0248 КОМАНДА 00 062 0076  Э62   ’76’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6750174700620076
    emit_word(W_0134, f);
    // === SECTION: НЕПЕЧ ===
    // --- WORD 0135 @ 001747 ---
// GENERATED/FROM-LST io.lst:253 N_GEN 0249 КОМАНДА 15 010 1745 НЕПЕЧ СЧ
// ПРИКАЗ+9(М15)
// GENERATED/FROM-LST io.lst:254 N_GEN 0250 КОМАНДА 00 015 1605  ИЛИ   М16ЕТХ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410174500151605
    emit_word(W_0135, f);
    // --- WORD 0136 @ 001750 ---
// GENERATED/FROM-LST io.lst:255 N_GEN 0251 КОМАНДА 01 000 0001  ЗП    1(М1)
// GENERATED/FROM-LST io.lst:256 N_GEN 0252 КОМАНДА 15 010 1602  СЧ    Е1(М15)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400000164101602
    emit_word(W_0136, f);
    // --- WORD 0137 @ 001751 ---
// GENERATED/FROM-LST io.lst:257 N_GEN 0253 КОМАНДА 00 012 1540  НТЖ   IО
// GENERATED/FROM-LST io.lst:258 N_GEN 0254 КОМАНДА 00 000 1540  ЗП    IО
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012154000001540
    emit_word(W_0137, f);
    // --- WORD 0138 @ 001752 ---
// GENERATED/FROM-LST io.lst:259 N_GEN 0255 КОМАНДА 15 011 1602  И     Е1(М15)
// GENERATED/FROM-LST io.lst:260 N_GEN 0256 КОМАНДА 00 27 01762  ПЕ    УСТАН
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6411160202701762
    emit_word(W_0138, f);
    // --- WORD 0139 @ 001753 ---
// GENERATED/FROM-LST io.lst:261 N_GEN 0257 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST io.lst:262 N_GEN 0258 КОМАНДА 00 012 1603  НТЖ   ВСЕЕД
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500121603
    emit_word(W_0139, f);
    // --- WORD 0140 @ 001754 ---
// GENERATED/FROM-LST io.lst:263 N_GEN 0259 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST io.lst:264 N_GEN 0260 КОМАНДА 00 010 1557  СЧ    ОТМ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001500101557
    emit_word(W_0140, f);
    // === SECTION: ОТВЕТ ===
    // --- WORD 0141 @ 001755 ---
// GENERATED/FROM-LST io.lst:265 N_GEN 0261 КОМАНДА 01 000 0000 ОТВЕТ ЗП 0(М1)
// GENERATED/FROM-LST io.lst:266 N_GEN 0262 КОМАНДА 00 071 1546  Э71   ВЫДСТР
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400000000711546
    emit_word(W_0141, f);
    // --- WORD 0142 @ 001756 ---
// GENERATED/FROM-LST io.lst:267 N_GEN 0263 КОМАНДА 00 010 1540  СЧ    IО
// GENERATED/FROM-LST io.lst:268 N_GEN 0264 КОМАНДА 00 011 1615  И     Е2Е1
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010154000111615
    emit_word(W_0142, f);
    // --- WORD 0143 @ 001757 ---
// GENERATED/FROM-LST io.lst:269 N_GEN 0265 КОМАНДА 00 26 01746  ПО    РЕЖИМ
// GENERATED/FROM-LST io.lst:270 N_GEN 0266 КОМАНДА 00 30 01761  ПБ    ДАЛЬШЕ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0260174603001761
    emit_word(W_0143, f);
    // --- WORD 0144 @ 001760 ---
// GENERATED/FROM-LST io.lst:272 N_GEN 0267 КОМАНДА 00 062 0042 АЦП Э62 ’42’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000620042
    emit_word(W_0144, f);
    // === SECTION: ДАЛЬШЕ ===
    // --- WORD 0145 @ 001761 ---
// GENERATED/FROM-LST io.lst:273 N_GEN 0268 КОМАНДА 00 010 0000  ДАЛЬШЕ СЧ    0
// GENERATED/FROM-LST io.lst:276 N_GEN 0269 КОМАНДА 00 30 01710  ПБ    ЕЩЕРАЗ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000003001710
    emit_word(W_0145, f);
    // === SECTION: УСТАН ===
    // --- WORD 0146 @ 001762 ---
// GENERATED/FROM-LST io.lst:277 N_GEN 0270 КОМАНДА 00 010 1556 УСТАН СЧ УСТ
// GENERATED/FROM-LST io.lst:278 N_GEN 0271 КОМАНДА 00 30 01755  ПБ    ОТВЕТ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010155603001755
    emit_word(W_0146, f);
    // === SECTION: СРЫВ ===
    // --- WORD 0147 @ 001763 ---
// GENERATED/FROM-LST io.lst:279 N_GEN 0272 КОМАНДА 00 012 1540  СРЫВ   НТЖ   IО
// GENERATED/FROM-LST io.lst:280 N_GEN 0273 КОМАНДА 00 000 1540  ЗП    IО
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012154000001540
    emit_word(W_0147, f);
    // --- WORD 0148 @ 001764 ---
// GENERATED/FROM-LST io.lst:281 N_GEN 0274 КОМАНДА 00 011 1576  И     Е25
// GENERATED/FROM-LST io.lst:282 N_GEN 0275 КОМАНДА 00 26 01767  ПО    КНЦ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011157602601767
    emit_word(W_0148, f);
    // --- WORD 0149 @ 001765 ---
// GENERATED/FROM-LST io.lst:283 N_GEN 0276 КОМАНДА 00 010 1561  СЧ    НЕСПАТ+1
// GENERATED/FROM-LST io.lst:284 N_GEN 0277 КОМАНДА 01 000 0001  ЗП    1(М1)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010156104000001
    emit_word(W_0149, f);
    // --- WORD 0150 @ 001766 ---
// GENERATED/FROM-LST io.lst:285 N_GEN 0278 КОМАНДА 00 010 1560  СЧ    НЕСПАТ
// GENERATED/FROM-LST io.lst:286 N_GEN 0279 КОМАНДА 00 30 01755  ПБ    ОТВЕТ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010156003001755
    emit_word(W_0150, f);
    // --- WORD 0151 @ 001767 ---
// GENERATED/FROM-LST io.lst:288 N_GEN 0280 КОМАНДА 00 074 0000  КНЦ    Э74   0
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000740000
    emit_word(W_0151, f);
    // === SECTION: СЛЕШИ ===
    // --- WORD 0152 @ 001770 ---
// GENERATED/FROM-LST io.lst:289 N_GEN 0281 КОМАНДА 00 010 1614 СЛЕШИ СЧ Е38
// GENERATED/FROM-LST io.lst:290 N_GEN 0282 КОМАНДА 00 30 01710  ПБ    ЕЩЕРАЗ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010161403001710
    emit_word(W_0152, f);
    // === SECTION: ШАГ ===
    // --- WORD 0153 @ 001771 ---
// GENERATED/FROM-LST io.lst:291 N_GEN 0283 КОМАНДА 01 010 0000 ШАГ СЧ 0(М1)
// GENERATED/FROM-LST io.lst:292 N_GEN 0284 КОМАНДА 00 020 1613  СБР   СЕМСЕМ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000000201613
    emit_word(W_0153, f);
    // --- WORD 0154 @ 001772 ---
// GENERATED/FROM-LST io.lst:293 N_GEN 0285 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST io.lst:294 N_GEN 0286 КОМАНДА 00 000 1541  ЗП    ДЛИНА
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015200001541
    emit_word(W_0154, f);
    // --- WORD 0155 @ 001773 ---
// GENERATED/FROM-LST io.lst:295 N_GEN 0287 КОМАНДА 00 30 01761  ПБ    ДАЛЬШЕ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0300176102200000
    emit_word(W_0155, f);
    // === SECTION: СБР ===
    // --- WORD 0156 @ 001774 ---
// GENERATED/FROM-LST io.lst:297 N_GEN 0288 КОМАНДА 00 042 0003  СБР    СЧИ   М3
// GENERATED/FROM-LST io.lst:298 N_GEN 0289 КОМАНДА 03 24 71717 УИА ’71717’(М3)
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000316471717
    emit_word(W_0156, f);
    // --- WORD 0157 @ 001775 ---
// GENERATED/FROM-LST io.lst:300 N_GEN 0290 КОМАНДА 00 050 1212  Э50   ’1212’
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000501212
    emit_word(W_0157, f);
    // --- WORD 0158 @ 001776 ---
// GENERATED/FROM-LST io.lst:301 N_GEN 0291 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST io.lst:302 N_GEN 0292 КОМАНДА 00 30 01761  ПБ    ДАЛЬШЕ
// GENERATED/FROM-LST: no io.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000303001761
    emit_word(W_0158, f);
    fclose(f);
    return 0;
}
