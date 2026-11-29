// clock_readable.c - editable C source for ЧАСЫ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/clock.lst
// SHA256 LST : 6e0d6e9b2d7521c241498aae7889a90d20e84a975089452d48fc1d049994ad81
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/clock.be
// SHA256 BE  : c76f482727c5401c17db6ca7cc75392866db839071a7e8b9450a1b3a3cb2954e
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/clock.be.tab
// SHA256 TAB : bf51077603ec21c0eef8abbd1ad5e685d39b5b3946ed16bccb7c8a5da5878373
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/clock.from_nano.bin
// SHA256 REF : 6fa5c61bb3064c79ff7c0efd5033e9ba5f68c0de3e5de4817e9c60f3c524036c
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/clock.etalon.bin
// SHA256 ETALON:
// 6fa5c61bb3064c79ff7c0efd5033e9ba5f68c0de3e5de4817e9c60f3c524036c
// ЗОНА зонгп 430574 (0574, cache G0574-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real clock.be lines are tagged
// COMMENT-SOURCE clock.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00400 (256 words, 1536 bytes), base 050000(8), src 'clock'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: clock.lst / clock.be; owner/address from clock.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-w2/clock.readable.c.bin";
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; clock.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; clock.be ВНЕШ
static const char *SYM_VYZNP = "ВЫЗНП"; // owner ХЛАМ; clock.be ВНЕШ
static const char *SYM_VYKHNP = "ВЫХНП"; // owner ХЛАМ; clock.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; clock.be ВНЕШ
static const char *TEXT_00 = ". _ _ _ _ _";
// N_GEN 0081 clock.lst:22 OBJECT 0340000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ _ 8";
// N_GEN 0084 clock.lst:25 OBJECT 0000000000000010 [PROVED]
static const char *TEXT_02 = "_ _ _ 3 ]^ Д^";
// N_GEN 0085 clock.lst:26 OBJECT 0000000000714244 [PROVED]
static const char *TEXT_03 = "_ _ _ _ 0^ _";
// N_GEN 0087 clock.lst:28 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0088 clock.lst:29 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_05 = "_ 4^ ⊃ 2 _ 1";
// N_GEN 0094 clock.lst:35 OBJECT 0010212200400001 [TESTED]
static const char *TEXT_06 = "⏨ 0^ Д 2 _ .";
// N_GEN 0096 clock.lst:37 OBJECT 0410004400400016 [PROVED]
static const char *TEXT_07 = ", 0^ _ 9 _ _";
// N_GEN 0106 clock.lst:47 OBJECT 0330000002200000 [PROVED]
static const char *TEXT_08 = "␤ _ Ц 9 _ _";
// N_GEN 0126 clock.lst:69 OBJECT 3700006602200000 [PROVED]
static const char *TEXT_09 = "_ 4^ А _ ⏨^ W";
// N_GEN 0128 clock.lst:72 OBJECT 0010204000110113 [TESTED]
static const char *TEXT_10 = "Ы^ _ _ 9 _ _";
// N_GEN 0132 clock.lst:76 OBJECT 5640000002200000 [PROVED]
static const char *TEXT_11 = "Я^ 0^ _ Ы^ _ 1";
// N_GEN 0145 clock.lst:92 OBJECT 5750000056400001 [PROVED]
static const char *TEXT_12 = "⊃^ F ‘ _ 0^ \"";
// N_GEN 0151 clock.lst:98 OBJECT 6444003200100134 [PROVED]
static const char *TEXT_13 = "/ 9 В 9 _ _";
// N_GEN 0153 clock.lst:100 OBJECT 0300444202200000 [TESTED]
static const char *TEXT_14 = "␤ _ ÷ 9 _ _";
// N_GEN 0158 clock.lst:106 OBJECT 3700012402200000 [PROVED]
static const char *TEXT_15 = "V^ _ _ 9 _ _";
// N_GEN 0173 clock.lst:124 OBJECT 6240000002200000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: clock.lst КОМАНДА/N ГЕН; clock.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=00400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; clock.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; clock.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; clock.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; clock.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; clock.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; clock.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; clock.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; clock.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; clock.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; clock.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; clock.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; clock.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; clock.be ВНЕШ
static const int A_067531_VYZNP = 28505;
// 0067531(8) ВЫЗНП owner ХЛАМ; clock.be ВНЕШ
static const int A_067577_VYKHNP = 28543;
// 0067577(8) ВЫХНП owner ХЛАМ; clock.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; clock.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0001 = 15393162788864;
// N_GEN 0081 clock.lst:22 OBJECT 0340000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0024 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0025 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 8;
// N_GEN 0084 clock.lst:25 OBJECT 0000000000000010 [PROVED]
static const long long W_0030 = 235684;
// N_GEN 0085 clock.lst:26 OBJECT 0000000000714244 [PROVED]
static const long long W_0031 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 32768;
// N_GEN 0087 clock.lst:28 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0088 clock.lst:29 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 123147315654656;
// N_GEN 0090 clock.lst:31 OBJECT 3400017000230000 [PROVED]
static const long long W_0041 = 123145729703961;
// N_GEN 0092 clock.lst:33 OBJECT 3400003136300031 [PROVED]
static const long long W_0042 = 568311545857;
// N_GEN 0094 clock.lst:35 OBJECT 0010212200400001 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0043 = 18142545969166;
// N_GEN 0096 clock.lst:37 OBJECT 0410004400400016 [PROVED]
static const long long W_0044 = 133041493770240;
// N_GEN 0098 clock.lst:39 OBJECT 3620004276400000 [PROVED]
static const long long W_0045 = 258385156571197;
// N_GEN 0100 clock.lst:41 OBJECT 7257777336200075 [PROVED]
static const long long W_0046 = 261683782811647;
// N_GEN 0102 clock.lst:43 OBJECT 7340000072577777 [PROVED]
static const long long W_0047 = 133041744642048;
// N_GEN 0104 clock.lst:45 OBJECT 3620006173400000 [PROVED]
static const long long W_0048 = 14843407564800;
// N_GEN 0106 clock.lst:47 OBJECT 0330000002200000 [PROVED]
static const long long W_0049 = 18141949198438;
// N_GEN 0107 clock.lst:49 OBJECT 0410000034000146 [PROVED]
static const long long W_0050 = 2063329263630;
// N_GEN 0109 clock.lst:51 OBJECT 0036015000400016 [PROVED]
static const long long W_0051 = 345484492907;
// N_GEN 0111 clock.lst:53 OBJECT 0005016036600153 [PROVED]
static const long long W_0052 = 258385223680056;
// N_GEN 0113 clock.lst:55 OBJECT 7257777736200070 [PROVED]
static const long long W_0053 = 261683768000512;
// N_GEN 0115 clock.lst:57 OBJECT 7340000002200000 [PROVED]
static const long long W_0054 = 133042650349568;
// N_GEN 0116 clock.lst:59 OBJECT 3620014772400000 [PROVED]
static const long long W_0055 = 123696065572697;
// N_GEN 0118 clock.lst:61 OBJECT 3410007403067531 [TESTED] N2 R:
// +ХЛАМ/ВЫЗНП=067531 +extra 00000
static const long long W_0056 = 18141949235366;
// N_GEN 0120 clock.lst:63 OBJECT 0410000034110246 [PROVED]
static const long long W_0057 = 123351880294449;
// N_GEN 0122 clock.lst:65 OBJECT 3403003100360061 [PROVED]
static const long long W_0058 = 264776144912384;
// N_GEN 0124 clock.lst:67 OBJECT 7415000004000000 [PROVED]
static const long long W_0059 = 136340348403712;
// N_GEN 0126 clock.lst:69 OBJECT 3700006602200000 [PROVED]
static const long long W_0060 = 5497558925408;
// N_GEN 0127 clock.lst:71 OBJECT 0120000003000140 [PROVED]
static const long long W_0061 = 567472590923;
// N_GEN 0128 clock.lst:72 OBJECT 0010204000110113 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0062 = 135241352773625;
// N_GEN 0130 clock.lst:74 OBJECT 3660012462477771 [PROVED]
static const long long W_0063 = 204509163356160;
// N_GEN 0132 clock.lst:76 OBJECT 5640000002200000 [PROVED]
static const long long W_0064 = 1891571335289;
// N_GEN 0133 clock.lst:78 OBJECT 0033415234000171 [PROVED]
static const long long W_0065 = 1891580895276;
// N_GEN 0135 clock.lst:82 OBJECT 0033415300360054 [PROVED]
static const long long W_0066 = 124040692891769;
// N_GEN 0137 clock.lst:84 OBJECT 3415017134000171 [PROVED]
static const long long W_0067 = 620060442688;
// N_GEN 0139 clock.lst:86 OBJECT 0011013636700100 [PROVED]
static const long long W_0068 = 123697088204893;
// N_GEN 0141 clock.lst:88 OBJECT 3410017100110135 [PROVED]
static const long long W_0069 = 135241246769227;
// N_GEN 0143 clock.lst:90 OBJECT 3660011636200113 [PROVED]
static const long long W_0070 = 209456977281025;
// N_GEN 0145 clock.lst:92 OBJECT 5750000056400001 [PROVED]
static const long long W_0071 = 133042885230592;
// N_GEN 0147 clock.lst:94 OBJECT 3620016572400000 [PROVED]
static const long long W_0072 = 133042179538944;
// N_GEN 0149 clock.lst:96 OBJECT 3620011366400000 [PROVED]
static const long long W_0073 = 231172755980380;
// N_GEN 0151 clock.lst:98 OBJECT 6444003200100134 [PROVED]
static const long long W_0074 = 13233365254144;
// N_GEN 0153 clock.lst:100 OBJECT 0300444202200000 [TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0075 = 551682869319;
// N_GEN 0154 clock.lst:102 OBJECT 0010016267104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0076 = 133041994301440;
// N_GEN 0156 clock.lst:104 OBJECT 3620010063700000 [PROVED]
static const long long W_0077 = 136340851720192;
// N_GEN 0158 clock.lst:106 OBJECT 3700012402200000 [PROVED]
static const long long W_0078 = 123697095573671;
// N_GEN 0159 clock.lst:108 OBJECT 3410017134200247 [PROVED]
static const long long W_0079 = 124316352577536;
// N_GEN 0161 clock.lst:110 OBJECT 3421025002200000 [PROVED]
static const long long W_0080 = 17592193417241;
// N_GEN 0162 clock.lst:112 OBJECT 0400000034100031 [PROVED]
static const long long W_0081 = 620312100971;
// N_GEN 0164 clock.lst:114 OBJECT 0011015536700153 [PROVED]
static const long long W_0082 = 123697894522885;
// N_GEN 0166 clock.lst:116 OBJECT 3410025104000005 [PROVED]
static const long long W_0083 = 136341237596160;
// N_GEN 0168 clock.lst:118 OBJECT 3700015302200000 [PROVED]
static const long long W_0084 = 549763154035;
// N_GEN 0169 clock.lst:120 OBJECT 0010000034000163 [PROVED]
static const long long W_0085 = 562199953406;
// N_GEN 0171 clock.lst:122 OBJECT 0010134556477776 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0086 = 222101349400576;
// N_GEN 0173 clock.lst:124 OBJECT 6240000002200000 [PROVED]
static const long long W_0087 = 123147256397938;
// N_GEN 0174 clock.lst:126 OBJECT 3400016436200162 [PROVED]
static const long long W_0088 = 193857651966042;
// N_GEN 0176 clock.lst:128 OBJECT 5405000036700132 [PROVED]
static const long long W_0089 = 222651129528407;
// N_GEN 0178 clock.lst:130 OBJECT 6250000137000127 [PROVED]
static const long long W_0090 = 123696987627568;
// N_GEN 0180 clock.lst:132 OBJECT 3410016300360060 [PROVED]
static const long long W_0091 = 123147231830028;
// N_GEN 0182 clock.lst:134 OBJECT 3400016300420014 [PROVED]
static const long long W_0092 = 222101363263900;
// N_GEN 0184 clock.lst:136 OBJECT 6240000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0093 = 124040592228467;
// N_GEN 0186 clock.lst:138 OBJECT 3415016334000163 [PROVED]
static const long long W_0094 = 123697012211799;
// N_GEN 0188 clock.lst:140 OBJECT 3410016436200127 [PROVED]
static const long long W_0095 = 210556484092019;
// N_GEN 0190 clock.lst:142 OBJECT 5770000034100163 [PROVED]
static const long long W_0096 = 5559902396496;
// N_GEN 0192 clock.lst:146 OBJECT 0120720400360120 [TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 00000
static const long long W_0097 = 208591249459;
// N_GEN 0194 clock.lst:148 OBJECT 0003022100360063 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 30000
static const long long W_0098 = 124316401324032;
// N_GEN 0196 clock.lst:150 OBJECT 3421025274150000 [PROVED]
static const long long W_0099 = 208591249453;
// N_GEN 0198 clock.lst:152 OBJECT 0003022100360055 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 30000
static const long long W_0100 = 124316418101248;
// N_GEN 0200 clock.lst:154 OBJECT 3421025374150000 [PROVED]
static const long long W_0101 = 136340784611328;
// N_GEN 0202 clock.lst:156 OBJECT 3700012002200000 [PROVED]
static const long long W_0102 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0103 = 123696769437771;
// N_GEN 0204 clock.lst:159 OBJECT 3410014600110113 [PROVED]
static const long long W_0104 = 135241726459972;
// N_GEN 0206 clock.lst:161 OBJECT 3660015304100104 [PROVED]
static const long long W_0105 = 124041548570796;
// N_GEN 0208 clock.lst:163 OBJECT 3415025434120254 [PROVED]
static const long long W_0106 = 17593327484928;
// N_GEN 0210 clock.lst:165 OBJECT 0400010402200000 [PROVED]
static const long long W_0107 = 123697072047107;
// N_GEN 0211 clock.lst:167 OBJECT 3410017002402003 [PROVED]
static const long long W_0108 = 898252144932;
// N_GEN 0213 clock.lst:169 OBJECT 0015044400000444 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 50000
static const long long W_0109 = 123695611813955;
// N_GEN 0215 clock.lst:171 OBJECT 3410004100120103 [PROVED]
static const long long W_0110 = 18348654985249;
// N_GEN 0217 clock.lst:173 OBJECT 0413004104000041 [PROVED]
static const long long W_0111 = 551602096456;
// N_GEN 0219 clock.lst:175 OBJECT 0010015603004510 [TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0112 = 180000;
// N_GEN 0221 clock.lst:177 OBJECT 0000000000537440 [PROVED]
static const long long W_0113 = 3000;
// N_GEN 0222 clock.lst:178 OBJECT 0000000000005670 [PROVED]
static const long long W_0114 = 50;
// N_GEN 0223 clock.lst:179 OBJECT 0000000000000062 [PROVED]
static const long long W_0115 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 2397532273707;
// N_GEN 0226 clock.lst:182 OBJECT 0042707003636053 [PROVED]
static const long long W_0118 = 16729437711906;
// N_GEN 0227 clock.lst:183 OBJECT 0363344014227042 [PROVED]
static const long long W_0119 = 18756374826767;
// N_GEN 0228 clock.lst:184 OBJECT 0420741703607417 [PROVED]
static const long long W_0120 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 18141941989388;
// N_GEN 0233 clock.lst:189 OBJECT 0410000000400014 [PROVED]
static const long long W_0123 = 133596453666816;
// N_GEN 0235 clock.lst:191 OBJECT 3630053112400000 [PROVED]
static const long long W_0124 = 18142025875459;
// N_GEN 0237 clock.lst:193 OBJECT 0410000500400003 [PROVED]
static const long long W_0125 = 551682869582;
// N_GEN 0239 clock.lst:195 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0126 = 2062523957252;
// N_GEN 0241 clock.lst:197 OBJECT 0036007000400004 [PROVED]
static const long long W_0127 = 2062624543107;
// N_GEN 0243 clock.lst:199 OBJECT 0036007600150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0128 = 17594921832609;
// N_GEN 0245 clock.lst:201 OBJECT 0400024304150241 [PROVED]
static const long long W_0129 = 17594887766016;
// N_GEN 0247 clock.lst:203 OBJECT 0400024102200000 [PROVED]
static const long long W_0130 = 18144658492030;
// N_GEN 0249 clock.lst:206 OBJECT 0410024173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0131 = 10995166736391;
// N_GEN 0251 clock.lst:208 OBJECT 0240000300370007 [PROVED]
static const long long W_0132 = 29688999772160;
// N_GEN 0253 clock.lst:212 OBJECT 0660020222200000 [PROVED]
static const long long W_0133 = 35735202693284;
// N_GEN 0255 clock.lst:214 OBJECT 1010010004000244 [PROVED]
static const long long W_0134 = 80264350957648;
// N_GEN 0257 clock.lst:216 OBJECT 2220000010100120 [PROVED]
static const long long W_0135 = 17594955366563;
// N_GEN 0259 clock.lst:218 OBJECT 0400024504100243 [PROVED]
static const long long W_0136 = 18488224645280;
// N_GEN 0261 clock.lst:220 OBJECT 0415024004000240 [PROVED]
static const long long W_0137 = 18144641714814;
// N_GEN 0263 clock.lst:222 OBJECT 0410024073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0138 = 10995166736391;
// N_GEN 0265 clock.lst:224 OBJECT 0240000300370007 [PROVED]
static const long long W_0139 = 29689116655871;
// N_GEN 0267 clock.lst:226 OBJECT 0660021120100377 [PROVED]
static const long long W_0140 = 18282100490390;
// N_GEN 0269 clock.lst:228 OBJECT 0412024206600226 [PROVED]
static const long long W_0141 = 257833350348815;
// N_GEN 0271 clock.lst:230 OBJECT 7247760120440017 [PROVED]
static const long long W_0142 = 549756403712;
// N_GEN 0273 clock.lst:232 OBJECT 0010000002200000 [PROVED]
static const long long W_0143 = 263882792304783;
// N_GEN 0275 clock.lst:235 OBJECT 7400000006200217 [PROVED]
static const long long W_0144 = 263333035933858;
// N_GEN 0277 clock.lst:237 OBJECT 7370000004100242 [PROVED]
static const long long W_0145 = 70373022957568;
// N_GEN 0279 clock.lst:239 OBJECT 2000037702200000 [PROVED]
static const long long W_0146 = 18144626253921;
// N_GEN 0281 clock.lst:242 OBJECT 0410024000120141 [PROVED]
static const long long W_0147 = 9895620151934;
// N_GEN 0283 clock.lst:244 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0148 = 10995166736391;
// N_GEN 0285 clock.lst:246 OBJECT 0240000300370007 [PROVED]
static const long long W_0149 = 29689264013312;
// N_GEN 0287 clock.lst:248 OBJECT 0660022202200000 [PROVED]
static const long long W_0150 = 2336495800606;
// N_GEN 0289 clock.lst:251 OBJECT 0042000200110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0151 = 2062607843330;
// N_GEN 0291 clock.lst:253 OBJECT 0036007500400002 [PROVED]
static const long long W_0152 = 72911411101711;
// N_GEN 0293 clock.lst:255 OBJECT 2045000260440017 [PROVED]
static const long long W_0153 = 275444608827556;
// N_GEN 0295 clock.lst:257 OBJECT 7650176204100244 [PROVED]
static const long long W_0154 = 17801115873343;
// N_GEN 0297 clock.lst:259 OBJECT 0403024514030077 [PROVED]
static const long long W_0155 = 257835359862784;
// N_GEN 0299 clock.lst:261 OBJECT 7247777102200000 [PROVED]
static const long long W_0156 = 45079991431175;
// N_GEN 0301 clock.lst:264 OBJECT 1220000070030007 [PROVED]
static const long long W_0157 = 27490423635968;
// N_GEN 0303 clock.lst:266 OBJECT 0620023473700000 [PROVED]
static const long long W_0158 = 17801043282254;
// N_GEN 0305 clock.lst:268 OBJECT 0403024067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0159 = 10995167424383;
// N_GEN 0307 clock.lst:270 OBJECT 0240000303067577 [TESTED] N2 R:
// +ХЛАМ/ВЫХНП=067577 +extra 00000
static const long long W_0160 = 131092;
// N_GEN 0309 clock.lst:272 OBJECT 0000000000400024 [PROVED]
static const long long W_0161 = 131096;
// N_GEN 0310 clock.lst:273 OBJECT 0000000000400030 [PROVED]
static const long long W_0162 = 46365198983985;
// N_GEN 0311 clock.lst:276 OBJECT 1242547515621461 [PROVED]
static const long long W_0163 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0165 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 280375465099263;
// N_GEN clock.lst:0 OBJECT 7760000000037777 [PROVED]
static const long long W_0167 = 1098975805439;
// N_GEN clock.lst:0 OBJECT 0017774003777777 [PROVED]
static const long long W_0168 = 34356508720896;
// N_GEN clock.lst:0 OBJECT 0763747737677400 [PROVED]
static const long long W_0169 = 33914887;
// N_GEN clock.lst:0 OBJECT 0000000201300007 [PROVED]
static const long long W_0170 = 270582939648;
// N_GEN clock.lst:0 OBJECT 0003740000000000 [PROVED]
static const long long W_0171 = 34084860461056;
// N_GEN clock.lst:0 OBJECT 0760000000000000 [PROVED]
static const long long W_0172 = 2684354560;
// N_GEN clock.lst:0 OBJECT 0000024000000000 [PROVED]
static const long long W_0173 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0253 = 0;
// N_GEN clock.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 1835133;
// N_GEN 0317 clock.lst:289 OBJECT 0000000007000175 [PROVED]
static const long long W_0255 = 1835130;
// N_GEN 0318 clock.lst:290 OBJECT 0000000007000172 [PROVED]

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
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Ц")) return 0x36;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Я^")) return 0xbe;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⊃^")) return 0xd2;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // --- WORD 0000 @ 050000 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 050001 ---
// GENERATED/FROM-LST clock.lst:22 N_GEN 0081 КОМАНДА 0340000000 000000 КОНД
// П’.00000’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340000000000000
    // TEXT . _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 050002 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 050003 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 050004 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 050005 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 050006 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 050007 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 050010 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 050011 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 050012 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 050013 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 050014 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 050015 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 050016 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 050017 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 050020 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 050021 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 050022 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 050023 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 050024 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 050025 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 050026 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 050027 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 050030 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // === SECTION: D50031 ===
    // --- WORD 0025 @ 050031 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 050032 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 050033 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 050034 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 050035 ---
// GENERATED/FROM-LST clock.lst:25 N_GEN 0084 КОМАНДА 0000000000 000010 КОНД
// П’000008’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    // TEXT _ _ _ _ _ 8
    emit_text_word(TEXT_01, f);
    // --- WORD 0030 @ 050036 ---
// GENERATED/FROM-LST clock.lst:26 N_GEN 0085 КОМАНДА 0000000000 714244 КОНД
// В’0000000000714244’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000714244
    // TEXT _ _ _ 3 ]^ Д^
    emit_text_word(TEXT_02, f);
    // --- WORD 0031 @ 050037 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 050040 ---
// GENERATED/FROM-LST clock.lst:28 N_GEN 0087 КОМАНДА 0000000000 100000 КОНД
// В’0000000000100000’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_03, f);
    // === SECTION: D50041 ===
    // --- WORD 0033 @ 050041 ---
// GENERATED/FROM-LST clock.lst:29 N_GEN 0088 КОМАНДА 4000000000 000000 D50041
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: D50042 ===
    // --- WORD 0034 @ 050042 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 050043 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 050044 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 050045 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 050046 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 050047 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0040 @ 050050 ---
// GENERATED/FROM-LST clock.lst:31 N_GEN 0090 КОМАНДА 07 000 0170 50170 НАЧАЛО
// ЗП D50170
// GENERATED/FROM-LST clock.lst:32 N_GEN 0091 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400017000230000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 050051 ---
// GENERATED/FROM-LST clock.lst:33 N_GEN 0092 КОМАНДА 07 000 0031 50031 ЗП
// D50031
// GENERATED/FROM-LST clock.lst:34 N_GEN 0093 КОМАНДА 07 23 00031 50031 МОД
// D50031
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003136300031
    emit_word(W_0041, f);
    // --- WORD 0042 @ 050052 ---
// GENERATED/FROM-LST clock.lst:35 N_GEN 0094 КОМАНДА 00 010 0000  СЧ    ТУС-1
// GENERATED/FROM-LST clock.lst:36 N_GEN 0095 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010212200400001
    // TEXT _ 4^ ⊃ 2 _ 1
    emit_text_word(TEXT_05, f);
    // --- WORD 0043 @ 050053 ---
// GENERATED/FROM-LST clock.lst:37 N_GEN 0096 КОМАНДА 01 010 0044 СЧ ’44’(М1)
// GENERATED/FROM-LST clock.lst:38 N_GEN 0097 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004400400016
    // TEXT ⏨ 0^ Д 2 _ .
    emit_text_word(TEXT_06, f);
    // --- WORD 0044 @ 050054 ---
// GENERATED/FROM-LST clock.lst:39 N_GEN 0098 КОМАНДА 07 22 00042 50042 МОДА
// D50042
// GENERATED/FROM-LST clock.lst:40 N_GEN 0099 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620004276400000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 050055 ---
// GENERATED/FROM-LST clock.lst:41 N_GEN 0100 КОМАНДА 16 25 77773  СЛИА  -5(М16)
// GENERATED/FROM-LST clock.lst:42 N_GEN 0101 КОМАНДА 07 22 00075 50075 МОДА
// G50075
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777336200075
    emit_word(W_0045, f);
    // --- WORD 0046 @ 050056 ---
// GENERATED/FROM-LST clock.lst:43 N_GEN 0102 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST clock.lst:44 N_GEN 0103 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340000072577777
    emit_word(W_0046, f);
    // --- WORD 0047 @ 050057 ---
// GENERATED/FROM-LST clock.lst:45 N_GEN 0104 КОМАНДА 07 22 00061 50061 МОДА
// G50061
// GENERATED/FROM-LST clock.lst:46 N_GEN 0105 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620006173400000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 050060 ---
// GENERATED/FROM-LST clock.lst:47 N_GEN 0106 КОМАНДА 00 33 00000  СТОП
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0330000002200000
    // TEXT , 0^ _ 9 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: G50061 ===
    // --- WORD 0049 @ 050061 ---
// GENERATED/FROM-LST clock.lst:49 N_GEN 0107 КОМАНДА 01 010 0000 G50061 СЧ (М1)
// GENERATED/FROM-LST clock.lst:50 N_GEN 0108 КОМАНДА 07 000 0146 50146 ЗП
// D50146
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000034000146
    emit_word(W_0049, f);
    // --- WORD 0050 @ 050062 ---
// GENERATED/FROM-LST clock.lst:51 N_GEN 0109 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST clock.lst:52 N_GEN 0110 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015000400016
    emit_word(W_0050, f);
    // --- WORD 0051 @ 050063 ---
// GENERATED/FROM-LST clock.lst:53 N_GEN 0111 КОМАНДА 00 005 0160  ВЧ    Е3
// GENERATED/FROM-LST clock.lst:54 N_GEN 0112 КОМАНДА 07 26 00153 50153 ПО
// G50153
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016036600153
    emit_word(W_0051, f);
    // --- WORD 0052 @ 050064 ---
// GENERATED/FROM-LST clock.lst:55 N_GEN 0113 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST clock.lst:56 N_GEN 0114 КОМАНДА 07 22 00070 50070 МОДА
// G50070
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777736200070
    emit_word(W_0052, f);
    // --- WORD 0053 @ 050065 ---
// GENERATED/FROM-LST clock.lst:57 N_GEN 0115 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340000002200000
    emit_word(W_0053, f);
    // === SECTION: G50066 ===
    // --- WORD 0054 @ 050066 ---
// GENERATED/FROM-LST clock.lst:59 N_GEN 0116 КОМАНДА 07 22 00147 50147 G50066
// МОДА G50147
// GENERATED/FROM-LST clock.lst:60 N_GEN 0117 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620014772400000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 050067 ---
// GENERATED/FROM-LST clock.lst:61 N_GEN 0118 КОМАНДА 07 010 0074 50074 СЧ
// D50074
// GENERATED/FROM-LST clock.lst:62 N_GEN 0119 КОМАНДА 00 30  0000  ПБ    ВЫЗНП
// GENERATED/N2 R: +ХЛАМ/ВЫЗНП=067531 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410007403067531
    emit_word(W_0055, f);
    // === SECTION: G50070 ===
    // --- WORD 0056 @ 050070 ---
// GENERATED/FROM-LST clock.lst:63 N_GEN 0120 КОМАНДА 01 010 0000 G50070 СЧ (М1)
// GENERATED/FROM-LST clock.lst:64 N_GEN 0121 КОМАНДА 07 011 0246 50246 И
// =В’7760000000037777’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000034110246
    emit_word(W_0056, f);
    // --- WORD 0057 @ 050071 ---
// GENERATED/FROM-LST clock.lst:65 N_GEN 0122 КОМАНДА 07 003 0031 50031 СЧМ
// D50031
// GENERATED/FROM-LST clock.lst:66 N_GEN 0123 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3403003100360061
    emit_word(W_0057, f);
    // --- WORD 0058 @ 050072 ---
// GENERATED/FROM-LST clock.lst:67 N_GEN 0124 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST clock.lst:68 N_GEN 0125 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000004000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 050073 ---
// GENERATED/FROM-LST clock.lst:69 N_GEN 0126 КОМАНДА 07 30 00066 50066 ПБ
// G50066
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700006602200000
    // TEXT ␤ _ Ц 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: D50074 ===
    // --- WORD 0060 @ 050074 ---
// GENERATED/FROM-LST clock.lst:71 N_GEN 0127 КОМАНДА 0120000003 000140 D50074
// КОНД В’0120000003000140’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000003000140
    emit_word(W_0060, f);
    // === SECTION: G50075 ===
    // --- WORD 0061 @ 050075 ---
// GENERATED/FROM-LST clock.lst:72 N_GEN 0128 КОМАНДА 00 010 0000 G50075 СЧ
// ПРЕДЕЛ
// GENERATED/FROM-LST clock.lst:73 N_GEN 0129 КОМАНДА 00 011 0113  И     Е40
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204000110113
    // TEXT _ 4^ А _ ⏨^ W
    emit_text_word(TEXT_09, f);
    // --- WORD 0062 @ 050076 ---
// GENERATED/FROM-LST clock.lst:74 N_GEN 0130 КОМАНДА 07 26 00124 50124 ПО
// G50124
// GENERATED/FROM-LST clock.lst:75 N_GEN 0131 КОМАНДА 14 24 77771  УИА   -7(М14)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660012462477771
    emit_word(W_0062, f);
    // --- WORD 0063 @ 050077 ---
// GENERATED/FROM-LST clock.lst:76 N_GEN 0132 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000002200000
    // TEXT Ы^ _ _ 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: G50100 ===
    // --- WORD 0064 @ 050100 ---
// GENERATED/FROM-LST clock.lst:78 N_GEN 0133 КОМАНДА 00 033 4152 G50100 УВВ
// ’4152’
// GENERATED/FROM-LST clock.lst:81 N_GEN 0134 КОМАНДА 07 000 0171 50171 ЗП
// D50171
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033415234000171
    emit_word(W_0064, f);
    // --- WORD 0065 @ 050101 ---
// GENERATED/FROM-LST clock.lst:82 N_GEN 0135 КОМАНДА 00 033 4153  УВВ   ’4153’
// GENERATED/FROM-LST clock.lst:83 N_GEN 0136 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033415300360054
    emit_word(W_0065, f);
    // --- WORD 0066 @ 050102 ---
// GENERATED/FROM-LST clock.lst:84 N_GEN 0137 КОМАНДА 07 015 0171 50171 ИЛИ
// D50171
// GENERATED/FROM-LST clock.lst:85 N_GEN 0138 КОМАНДА 07 000 0171 50171 ЗП
// D50171
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415017134000171
    emit_word(W_0066, f);
    // --- WORD 0067 @ 050103 ---
// GENERATED/FROM-LST clock.lst:86 N_GEN 0139 КОМАНДА 00 011 0136  И     Е21
// GENERATED/FROM-LST clock.lst:87 N_GEN 0140 КОМАНДА 07 27 00100 50100 ПЕ
// G50100
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013636700100
    emit_word(W_0067, f);
    // --- WORD 0068 @ 050104 ---
// GENERATED/FROM-LST clock.lst:88 N_GEN 0141 КОМАНДА 07 010 0171 50171 СЧ
// D50171
// GENERATED/FROM-LST clock.lst:89 N_GEN 0142 КОМАНДА 00 011 0135  И     Е22
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410017100110135
    emit_word(W_0068, f);
    // --- WORD 0069 @ 050105 ---
// GENERATED/FROM-LST clock.lst:90 N_GEN 0143 КОМАНДА 07 26 00116 50116 ПО
// G50116
// GENERATED/FROM-LST clock.lst:91 N_GEN 0144 КОМАНДА 07 22 00113 50113 МОДА
// G50113
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660011636200113
    emit_word(W_0069, f);
    // --- WORD 0070 @ 050106 ---
// GENERATED/FROM-LST clock.lst:92 N_GEN 0145 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST clock.lst:93 N_GEN 0146 КОМАНДА 13 24 00001  УИА   1(М13)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5750000056400001
    // TEXT Я^ 0^ _ Ы^ _ 1
    emit_text_word(TEXT_11, f);
    // --- WORD 0071 @ 050107 ---
// GENERATED/FROM-LST clock.lst:94 N_GEN 0147 КОМАНДА 07 22 00165 50165 МОДА
// ОШЭЧАС
// GENERATED/FROM-LST clock.lst:95 N_GEN 0148 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620016572400000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 050110 ---
// GENERATED/FROM-LST clock.lst:96 N_GEN 0149 КОМАНДА 07 22 00113 50113 МОДА
// G50113
// GENERATED/FROM-LST clock.lst:97 N_GEN 0150 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011366400000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 050111 ---
// GENERATED/FROM-LST clock.lst:98 N_GEN 0151 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST clock.lst:99 N_GEN 0152 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444003200100134
    // TEXT ⊃^ F ‘ _ 0^ "
    emit_text_word(TEXT_12, f);
    // --- WORD 0074 @ 050112 ---
// GENERATED/FROM-LST clock.lst:100 N_GEN 0153 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300444202200000
    // TEXT / 9 В 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: G50113 ===
    // --- WORD 0075 @ 050113 ---
// GENERATED/FROM-LST clock.lst:102 N_GEN 0154 КОМАНДА 00 010 0162 G50113 СЧ Е1
// GENERATED/FROM-LST clock.lst:103 N_GEN 0155 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104107
    emit_word(W_0075, f);
    // --- WORD 0076 @ 050114 ---
// GENERATED/FROM-LST clock.lst:104 N_GEN 0156 КОМАНДА 07 22 00100 50100 МОДА
// G50100
// GENERATED/FROM-LST clock.lst:105 N_GEN 0157 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620010063700000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 050115 ---
// GENERATED/FROM-LST clock.lst:106 N_GEN 0158 КОМАНДА 07 30 00124 50124 ПБ
// G50124
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700012402200000
    // TEXT ␤ _ ÷ 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: G50116 ===
    // --- WORD 0078 @ 050116 ---
// GENERATED/FROM-LST clock.lst:108 N_GEN 0159 КОМАНДА 07 010 0171 50171 G50116
// СЧ D50171
// GENERATED/FROM-LST clock.lst:109 N_GEN 0160 КОМАНДА 07 020 0247 50247 СБР
// =В’0017774003777777’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410017134200247
    emit_word(W_0078, f);
    // --- WORD 0079 @ 050117 ---
// GENERATED/FROM-LST clock.lst:110 N_GEN 0161 КОМАНДА 07 021 0250 50250 РЗБ
// =М40В’037’М32В’077’М24В’077’М16В’177’М8В’177’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421025002200000
    emit_word(W_0079, f);
    // === SECTION: G50120 ===
    // --- WORD 0080 @ 050120 ---
// GENERATED/FROM-LST clock.lst:112 N_GEN 0162 КОМАНДА 01 000 0000 G50120 ЗП
// (М1)
// GENERATED/FROM-LST clock.lst:113 N_GEN 0163 КОМАНДА 07 010 0031 50031 СЧ
// D50031
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000034100031
    emit_word(W_0080, f);
    // --- WORD 0081 @ 050121 ---
// GENERATED/FROM-LST clock.lst:114 N_GEN 0164 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST clock.lst:115 N_GEN 0165 КОМАНДА 07 27 00153 50153 ПЕ
// G50153
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015536700153
    emit_word(W_0081, f);
    // --- WORD 0082 @ 050122 ---
// GENERATED/FROM-LST clock.lst:116 N_GEN 0166 КОМАНДА 07 010 0251 50251 СЧ
// =В’0000000201300007’
// GENERATED/FROM-LST clock.lst:117 N_GEN 0167 КОМАНДА 01 000 0005  ЗП    5(М1)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410025104000005
    emit_word(W_0082, f);
    // --- WORD 0083 @ 050123 ---
// GENERATED/FROM-LST clock.lst:118 N_GEN 0168 КОМАНДА 07 30 00153 50153 ПБ
// G50153
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700015302200000
    emit_word(W_0083, f);
    // === SECTION: G50124 ===
    // --- WORD 0084 @ 050124 ---
// GENERATED/FROM-LST clock.lst:120 N_GEN 0169 КОМАНДА 00 010 0000  G50124 СЧ
// GENERATED/FROM-LST clock.lst:121 N_GEN 0170 КОМАНДА 07 000 0163 50163 ЗП
// D50163
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034000163
    emit_word(W_0084, f);
    // --- WORD 0085 @ 050125 ---
// GENERATED/FROM-LST clock.lst:122 N_GEN 0171 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST clock.lst:123 N_GEN 0172 КОМАНДА 13 24 77776 УИА -2(М13)
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134556477776
    emit_word(W_0085, f);
    // --- WORD 0086 @ 050126 ---
// GENERATED/FROM-LST clock.lst:124 N_GEN 0173 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000002200000
    // TEXT V^ _ _ 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: G50127 ===
    // --- WORD 0087 @ 050127 ---
// GENERATED/FROM-LST clock.lst:126 N_GEN 0174 КОМАНДА 07 000 0164 50164 G50127
// ЗП D50164
// GENERATED/FROM-LST clock.lst:127 N_GEN 0175 КОМАНДА 07 22 00162 50162 МОДА
// ЧАС+2
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400016436200162
    emit_word(W_0087, f);
    // --- WORD 0088 @ 050130 ---
// GENERATED/FROM-LST clock.lst:128 N_GEN 0176 КОМАНДА 13 005 0000  ВЧ    (М13)
// GENERATED/FROM-LST clock.lst:129 N_GEN 0177 КОМАНДА 07 27 00132 50132 ПЕ
// G50132
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5405000036700132
    emit_word(W_0088, f);
    // --- WORD 0089 @ 050131 ---
// GENERATED/FROM-LST clock.lst:130 N_GEN 0178 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST clock.lst:131 N_GEN 0179 КОМАНДА 07 30 00127 50127 ПБ
// G50127
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000137000127
    emit_word(W_0089, f);
    // === SECTION: G50132 ===
    // --- WORD 0090 @ 050132 ---
// GENERATED/FROM-LST clock.lst:132 N_GEN 0180 КОМАНДА 07 010 0163 50163 G50132
// СЧ D50163
// GENERATED/FROM-LST clock.lst:133 N_GEN 0181 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410016300360060
    emit_word(W_0090, f);
    // --- WORD 0091 @ 050133 ---
// GENERATED/FROM-LST clock.lst:134 N_GEN 0182 КОМАНДА 07 000 0163 50163 ЗП
// D50163
// GENERATED/FROM-LST clock.lst:135 N_GEN 0183 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400016300420014
    emit_word(W_0091, f);
    // --- WORD 0092 @ 050134 ---
// GENERATED/FROM-LST clock.lst:136 N_GEN 0184 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST clock.lst:137 N_GEN 0185 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000067104634
    emit_word(W_0092, f);
    // --- WORD 0093 @ 050135 ---
// GENERATED/FROM-LST clock.lst:138 N_GEN 0186 КОМАНДА 07 015 0163 50163 ИЛИ
// D50163
// GENERATED/FROM-LST clock.lst:139 N_GEN 0187 КОМАНДА 07 000 0163 50163 ЗП
// D50163
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415016334000163
    emit_word(W_0093, f);
    // --- WORD 0094 @ 050136 ---
// GENERATED/FROM-LST clock.lst:140 N_GEN 0188 КОМАНДА 07 010 0164 50164 СЧ
// D50164
// GENERATED/FROM-LST clock.lst:141 N_GEN 0189 КОМАНДА 07 22 00127 50127 МОДА
// G50127
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410016436200127
    emit_word(W_0094, f);
    // --- WORD 0095 @ 050137 ---
// GENERATED/FROM-LST clock.lst:142 N_GEN 0190 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST clock.lst:143 N_GEN 0191 КОМАНДА 07 010 0163 50163 СЧ
// D50163
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5770000034100163
    emit_word(W_0095, f);
    // --- WORD 0096 @ 050140 ---
// GENERATED/FROM-LST clock.lst:146 N_GEN 0192 КОМАНДА 00 020 0000  СБР   ПРОБ6
// GENERATED/FROM-LST clock.lst:147 N_GEN 0193 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0120720400360120
    emit_word(W_0096, f);
    // --- WORD 0097 @ 050141 ---
// GENERATED/FROM-LST clock.lst:148 N_GEN 0194 КОМАНДА 00 003 0000  СЧМ   ГОД
// GENERATED/FROM-LST clock.lst:149 N_GEN 0195 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 30000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0003022100360063
    emit_word(W_0097, f);
    // --- WORD 0098 @ 050142 ---
// GENERATED/FROM-LST clock.lst:150 N_GEN 0196 КОМАНДА 07 021 0252 50252 РЗБ
// =В’0003740000000000’
// GENERATED/FROM-LST clock.lst:151 N_GEN 0197 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421025274150000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 050143 ---
// GENERATED/FROM-LST clock.lst:152 N_GEN 0198 КОМАНДА 00 003 0000  СЧМ   ГОД
// GENERATED/FROM-LST clock.lst:153 N_GEN 0199 КОМАНДА 00 036 0055  СДА   64-19
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 30000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0003022100360055
    emit_word(W_0099, f);
    // --- WORD 0100 @ 050144 ---
// GENERATED/FROM-LST clock.lst:154 N_GEN 0200 КОМАНДА 07 021 0253 50253 РЗБ
// =В’0760000000000000’
// GENERATED/FROM-LST clock.lst:155 N_GEN 0201 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421025374150000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 050145 ---
// GENERATED/FROM-LST clock.lst:156 N_GEN 0202 КОМАНДА 07 30 00120 50120 ПБ
// G50120
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700012002200000
    emit_word(W_0101, f);
    // === SECTION: D50146 ===
    // --- WORD 0102 @ 050146 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // === SECTION: G50147 ===
    // --- WORD 0103 @ 050147 ---
// GENERATED/FROM-LST clock.lst:159 N_GEN 0204 КОМАНДА 07 010 0146 50146 G50147
// СЧ D50146
// GENERATED/FROM-LST clock.lst:160 N_GEN 0205 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410014600110113
    emit_word(W_0103, f);
    // --- WORD 0104 @ 050150 ---
// GENERATED/FROM-LST clock.lst:161 N_GEN 0206 КОМАНДА 07 26 00153 50153 ПО
// G50153
// GENERATED/FROM-LST clock.lst:162 N_GEN 0207 КОМАНДА 01 010 0104 СЧ Е47(М1)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660015304100104
    emit_word(W_0104, f);
    // --- WORD 0105 @ 050151 ---
// GENERATED/FROM-LST clock.lst:163 N_GEN 0208 КОМАНДА 07 015 0254 50254 ИЛИ
// =В’0000024000000000’
// GENERATED/FROM-LST clock.lst:164 N_GEN 0209 КОМАНДА 07 012 0254 50254 НТЖ
// =В’0000024000000000’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415025434120254
    emit_word(W_0105, f);
    // --- WORD 0106 @ 050152 ---
// GENERATED/FROM-LST clock.lst:165 N_GEN 0210 КОМАНДА 01 000 0104 ЗП Е47(М1)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400010402200000
    emit_word(W_0106, f);
    // === SECTION: G50153 ===
    // --- WORD 0107 @ 050153 ---
// GENERATED/FROM-LST clock.lst:167 N_GEN 0211 КОМАНДА 07 010 0170 50170 G50153
// СЧ D50170
// GENERATED/FROM-LST clock.lst:168 N_GEN 0212 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410017002402003
    emit_word(W_0107, f);
    // --- WORD 0108 @ 050154 ---
// GENERATED/FROM-LST clock.lst:169 N_GEN 0213 КОМАНДА 00 015 0000  ИЛИ   ШГ
// GENERATED/FROM-LST clock.lst:170 N_GEN 0214 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015044400000444
    emit_word(W_0108, f);
    // --- WORD 0109 @ 050155 ---
// GENERATED/FROM-LST clock.lst:171 N_GEN 0215 КОМАНДА 07 010 0041 50041 СЧ
// D50041
// GENERATED/FROM-LST clock.lst:172 N_GEN 0216 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0109, f);
    // --- WORD 0110 @ 050156 ---
// GENERATED/FROM-LST clock.lst:173 N_GEN 0217 КОМАНДА 01 013 0041 СЛЦ ’41’(М1)
// GENERATED/FROM-LST clock.lst:174 N_GEN 0218 КОМАНДА 01 000 0041 ЗП ’41’(М1)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0413004104000041
    emit_word(W_0110, f);
    // --- WORD 0111 @ 050157 ---
// GENERATED/FROM-LST clock.lst:175 N_GEN 0219 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST clock.lst:176 N_GEN 0220 КОМАНДА 00 30  0000  ПБ    БЛИСКН
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015603004510
    emit_word(W_0111, f);
    // === SECTION: ЧАС ===
    // --- WORD 0112 @ 050160 ---
// GENERATED/FROM-LST clock.lst:177 N_GEN 0221 КОМАНДА 0000000000 537440 ЧАС
// КОНД Ф’180000’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0112, f);
    // --- WORD 0113 @ 050161 ---
// GENERATED/FROM-LST clock.lst:178 N_GEN 0222 КОМАНДА 0000000000 005670 КОНД
// Ф’3000’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    emit_word(W_0113, f);
    // --- WORD 0114 @ 050162 ---
// GENERATED/FROM-LST clock.lst:179 N_GEN 0223 КОМАНДА 0000000000 000062 КОНД
// Ф’50’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    emit_word(W_0114, f);
    // === SECTION: D50163 ===
    // --- WORD 0115 @ 050163 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // === SECTION: D50164 ===
    // --- WORD 0116 @ 050164 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // === SECTION: ОШЭЧАС ===
    // --- WORD 0117 @ 050165 ---
// GENERATED/FROM-LST clock.lst:182 N_GEN 0226 КОМАНДА 0042707003 636053 ОШЭЧАС
// КОНД П’2ОШ ЭЛ’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042707003636053
    emit_word(W_0117, f);
    // --- WORD 0118 @ 050166 ---
// GENERATED/FROM-LST clock.lst:183 N_GEN 0227 КОМАНДА 0363344014 227042 КОНД П’
// ЧАСОВ’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363344014227042
    emit_word(W_0118, f);
    // --- WORD 0119 @ 050167 ---
// GENERATED/FROM-LST clock.lst:184 N_GEN 0228 КОМАНДА 0420741703 607417 КОНД
// П’↑ ’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0420741703607417
    emit_word(W_0119, f);
    // === SECTION: D50170 ===
    // --- WORD 0120 @ 050170 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // === SECTION: D50171 ===
    // --- WORD 0121 @ 050171 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // === SECTION: G50172 ===
    // --- WORD 0122 @ 050172 ---
// GENERATED/FROM-LST clock.lst:189 N_GEN 0233 КОМАНДА 01 010 0000 G50172 СЧ
// (М1)
// GENERATED/FROM-LST clock.lst:190 N_GEN 0234 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000400014
    emit_word(W_0122, f);
    // --- WORD 0123 @ 050173 ---
// GENERATED/FROM-LST clock.lst:191 N_GEN 0235 КОМАНДА 07 23 00531 МОД ’531’(М7)
// НЕЯСНО
// GENERATED/FROM-LST clock.lst:192 N_GEN 0236 КОМАНДА 02 24 00000  УИА   0(М2)
// COMMENT-SOURCE clock.be:161 неясно
// PROVENANCE lst-code PROVED  OBJECT 3630053112400000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 050174 ---
// GENERATED/FROM-LST clock.lst:193 N_GEN 0237 КОМАНДА 01 010 0005 50005 СЧ
// ЧАСЫ+5
// GENERATED/FROM-LST clock.lst:194 N_GEN 0238 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000500400003
    emit_word(W_0124, f);
    // --- WORD 0125 @ 050175 ---
// GENERATED/FROM-LST clock.lst:195 N_GEN 0239 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST clock.lst:196 N_GEN 0240 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0125, f);
    // --- WORD 0126 @ 050176 ---
// GENERATED/FROM-LST clock.lst:197 N_GEN 0241 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST clock.lst:198 N_GEN 0242 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400004
    emit_word(W_0126, f);
    // --- WORD 0127 @ 050177 ---
// GENERATED/FROM-LST clock.lst:199 N_GEN 0243 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST clock.lst:200 N_GEN 0244 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007600150603
    emit_word(W_0127, f);
    // --- WORD 0128 @ 050200 ---
// GENERATED/FROM-LST clock.lst:201 N_GEN 0245 КОМАНДА 01 000 0243 50243 ЗП
// D50243
// GENERATED/FROM-LST clock.lst:202 N_GEN 0246 КОМАНДА 01 015 0241 50241 ИЛИ
// D50241
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400024304150241
    emit_word(W_0128, f);
    // --- WORD 0129 @ 050201 ---
// GENERATED/FROM-LST clock.lst:203 N_GEN 0247 КОМАНДА 01 000 0241 50241 ЗП
// D50241
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400024102200000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 050202 ---
// GENERATED/FROM-LST clock.lst:206 N_GEN 0249 КОМАНДА 01 010 0241 50241 СЧ
// D50241
// GENERATED/FROM-LST clock.lst:207 N_GEN 0250 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410024173105176
    emit_word(W_0130, f);
    // --- WORD 0131 @ 050203 ---
// GENERATED/FROM-LST clock.lst:208 N_GEN 0251 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST clock.lst:211 N_GEN 0252 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300370007
    emit_word(W_0131, f);
    // --- WORD 0132 @ 050204 ---
// GENERATED/FROM-LST clock.lst:212 N_GEN 0253 КОМАНДА 01 26 00202 50202 ПО
// G50202
// GENERATED/FROM-LST clock.lst:213 N_GEN 0254 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660020222200000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 050205 ---
// GENERATED/FROM-LST clock.lst:214 N_GEN 0255 КОМАНДА 02 010 0100 СЧ ’100’(М2)
// GENERATED/FROM-LST clock.lst:215 N_GEN 0256 КОМАНДА 01 000 0244 50244 ЗП
// D50244
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010010004000244
    emit_word(W_0133, f);
    // --- WORD 0134 @ 050206 ---
// GENERATED/FROM-LST clock.lst:216 N_GEN 0257 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST clock.lst:217 N_GEN 0258 КОМАНДА 02 010 0120 СЧ Е35(М2)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000010100120
    emit_word(W_0134, f);
    // --- WORD 0135 @ 050207 ---
// GENERATED/FROM-LST clock.lst:218 N_GEN 0259 КОМАНДА 01 000 0245 50245 ЗП
// D50245
// GENERATED/FROM-LST clock.lst:219 N_GEN 0260 КОМАНДА 01 010 0243 50243 СЧ
// D50243
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400024504100243
    emit_word(W_0135, f);
    // --- WORD 0136 @ 050210 ---
// GENERATED/FROM-LST clock.lst:220 N_GEN 0261 КОМАНДА 01 015 0240 50240 ИЛИ
// D50240
// GENERATED/FROM-LST clock.lst:221 N_GEN 0262 КОМАНДА 01 000 0240 50240 ЗП
// D50240
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415024004000240
    emit_word(W_0136, f);
    // === SECTION: G50211 ===
    // --- WORD 0137 @ 050211 ---
// GENERATED/FROM-LST clock.lst:222 N_GEN 0263 КОМАНДА 01 010 0240 50240 G50211
// СЧ D50240
// GENERATED/FROM-LST clock.lst:223 N_GEN 0264 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410024073105176
    emit_word(W_0137, f);
    // --- WORD 0138 @ 050212 ---
// GENERATED/FROM-LST clock.lst:224 N_GEN 0265 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST clock.lst:225 N_GEN 0266 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300370007
    emit_word(W_0138, f);
    // --- WORD 0139 @ 050213 ---
// GENERATED/FROM-LST clock.lst:226 N_GEN 0267 КОМАНДА 01 26 00211 50211 ПО
// G50211
// GENERATED/FROM-LST clock.lst:227 N_GEN 0268 КОМАНДА 04 010 0377 СЧ ’377’(М4)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660021120100377
    emit_word(W_0139, f);
    // --- WORD 0140 @ 050214 ---
// GENERATED/FROM-LST clock.lst:228 N_GEN 0269 КОМАНДА 01 012 0242 50242 НТЖ
// КЛЮЧГС
// GENERATED/FROM-LST clock.lst:229 N_GEN 0270 КОМАНДА 01 26 00226 50226 ПО
// G50226
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0412024206600226
    emit_word(W_0140, f);
    // --- WORD 0141 @ 050215 ---
// GENERATED/FROM-LST clock.lst:230 N_GEN 0271 КОМАНДА 16 24 77601 УИА
// ’77601’(М16) !ОТРИЦ
// GENERATED/FROM-LST clock.lst:231 N_GEN 0272 КОМАНДА 04 044 0017 УИИ М17(М4)
// COMMENT-SOURCE clock.be:197 !ОТРИЦ?
// PROVENANCE lst-code PROVED  OBJECT 7247760120440017
    emit_word(W_0141, f);
    // --- WORD 0142 @ 050216 ---
// GENERATED/FROM-LST clock.lst:232 N_GEN 0273 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 050217 ---
// GENERATED/FROM-LST clock.lst:235 N_GEN 0275 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST clock.lst:236 N_GEN 0276 КОМАНДА 01 22 00217 50217 МОДА
// G50217
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000006200217
    emit_word(W_0143, f);
    // --- WORD 0144 @ 050220 ---
// GENERATED/FROM-LST clock.lst:237 N_GEN 0277 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST clock.lst:238 N_GEN 0278 КОМАНДА 01 010 0242 50242 СЧ
// КЛЮЧГС
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370000004100242
    emit_word(W_0144, f);
    // --- WORD 0145 @ 050221 ---
// GENERATED/FROM-LST clock.lst:239 N_GEN 0279 КОМАНДА 04 000 0377 ЗП ’377’(М4)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2000037702200000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 050222 ---
// GENERATED/FROM-LST clock.lst:242 N_GEN 0281 КОМАНДА 01 010 0240 50240 СЧ
// D50240
// GENERATED/FROM-LST clock.lst:243 N_GEN 0282 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410024000120141
    emit_word(W_0146, f);
    // --- WORD 0147 @ 050223 ---
// GENERATED/FROM-LST clock.lst:244 N_GEN 0283 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST clock.lst:245 N_GEN 0284 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0147, f);
    // --- WORD 0148 @ 050224 ---
// GENERATED/FROM-LST clock.lst:246 N_GEN 0285 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST clock.lst:247 N_GEN 0286 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300370007
    emit_word(W_0148, f);
    // --- WORD 0149 @ 050225 ---
// GENERATED/FROM-LST clock.lst:248 N_GEN 0287 КОМАНДА 01 26 00222 50222 ПО
// G50222
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660022202200000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 050226 ---
// GENERATED/FROM-LST clock.lst:251 N_GEN 0289 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST clock.lst:252 N_GEN 0290 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200110436
    emit_word(W_0150, f);
    // --- WORD 0151 @ 050227 ---
// GENERATED/FROM-LST clock.lst:253 N_GEN 0291 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST clock.lst:254 N_GEN 0292 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400002
    emit_word(W_0151, f);
    // --- WORD 0152 @ 050230 ---
// GENERATED/FROM-LST clock.lst:255 N_GEN 0293 КОМАНДА 04 045 0002  СЛИ   М2(М4)
// GENERATED/FROM-LST clock.lst:256 N_GEN 0294 КОМАНДА 14 044 0017 УИИ М17(М14)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2045000260440017
    emit_word(W_0152, f);
    // --- WORD 0153 @ 050231 ---
// GENERATED/FROM-LST clock.lst:257 N_GEN 0295 КОМАНДА 17 25 01762 СЛИА
// ’1762’(М17)
// GENERATED/FROM-LST clock.lst:258 N_GEN 0296 КОМАНДА 01 010 0244 50244 СЧ
// D50244
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650176204100244
    emit_word(W_0153, f);
    // --- WORD 0154 @ 050232 ---
// GENERATED/FROM-LST clock.lst:259 N_GEN 0297 КОМАНДА 01 003 0245 50245 СЧМ
// D50245
// GENERATED/FROM-LST clock.lst:260 N_GEN 0298 КОМАНДА 03 003 0077 СЧМ ’77’(М3)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0403024514030077
    emit_word(W_0154, f);
    // --- WORD 0155 @ 050233 ---
// GENERATED/FROM-LST clock.lst:261 N_GEN 0299 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777102200000
    emit_word(W_0155, f);
    // === SECTION: G50234 ===
    // --- WORD 0156 @ 050234 ---
// GENERATED/FROM-LST clock.lst:264 N_GEN 0301 КОМАНДА 02 22 00000 G50234 МОДА
// (М2)
// GENERATED/FROM-LST clock.lst:265 N_GEN 0302 КОМАНДА 16 003 0007  СЧМ   7(М16)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220000070030007
    emit_word(W_0156, f);
    // --- WORD 0157 @ 050235 ---
// GENERATED/FROM-LST clock.lst:266 N_GEN 0303 КОМАНДА 01 22 00234 50234 МОДА
// G50234
// GENERATED/FROM-LST clock.lst:267 N_GEN 0304 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620023473700000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 050236 ---
// GENERATED/FROM-LST clock.lst:268 N_GEN 0305 КОМАНДА 01 003 0240 50240 СЧМ
// D50240
// GENERATED/FROM-LST clock.lst:269 N_GEN 0306 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0403024067104516
    emit_word(W_0158, f);
    // --- WORD 0159 @ 050237 ---
// GENERATED/FROM-LST clock.lst:270 N_GEN 0307 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST clock.lst:271 N_GEN 0308 КОМАНДА 00 30  0000  ПБ    ВЫХНП
// GENERATED/N2 R: +ХЛАМ/ВЫХНП=067577 +extra 00000
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000303067577
    emit_word(W_0159, f);
    // === SECTION: D50240 ===
    // --- WORD 0160 @ 050240 ---
// GENERATED/FROM-LST clock.lst:272 N_GEN 0309 КОМАНДА 0000000000 400024 D50240
// КОНД В’0000000000400024’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400024
    emit_word(W_0160, f);
    // === SECTION: D50241 ===
    // --- WORD 0161 @ 050241 ---
// GENERATED/FROM-LST clock.lst:273 N_GEN 0310 КОМАНДА 0000000000 400030 D50241
// КОНД В’0000000000400030’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400030
    emit_word(W_0161, f);
    // === SECTION: КЛЮЧГС ===
    // --- WORD 0162 @ 050242 ---
// GENERATED/FROM-LST clock.lst:276 N_GEN 0311 КОМАНДА 1242547515 621461 КЛЮЧГС
// КОНД П’КЛЮЧГС’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242547515621461
    emit_word(W_0162, f);
    // === SECTION: D50243 ===
    // --- WORD 0163 @ 050243 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // === SECTION: D50244 ===
    // --- WORD 0164 @ 050244 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0164, f);
    // === SECTION: D50245 ===
    // --- WORD 0165 @ 050245 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 050246 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000037777
    emit_word(W_0166, f);
    // --- WORD 0167 @ 050247 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017774003777777
    emit_word(W_0167, f);
    // --- WORD 0168 @ 050250 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0763747737677400
    emit_word(W_0168, f);
    // --- WORD 0169 @ 050251 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000201300007
    emit_word(W_0169, f);
    // --- WORD 0170 @ 050252 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003740000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 050253 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 050254 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000024000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 050255 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 050256 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 050257 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 050260 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 050261 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 050262 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 050263 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 050264 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 050265 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 050266 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 050267 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 050270 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 050271 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 050272 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 050273 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 050274 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 050275 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 050276 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 050277 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 050300 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 050301 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 050302 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 050303 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 050304 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 050305 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 050306 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 050307 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 050310 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 050311 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 050312 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 050313 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 050314 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 050315 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 050316 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 050317 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 050320 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 050321 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 050322 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 050323 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 050324 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 050325 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 050326 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 050327 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 050330 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 050331 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 050332 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 050333 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 050334 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 050335 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 050336 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 050337 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 050340 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 050341 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 050342 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 050343 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 050344 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 050345 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 050346 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 050347 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 050350 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 050351 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 050352 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 050353 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 050354 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 050355 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 050356 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 050357 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 050360 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 050361 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 050362 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 050363 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 050364 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 050365 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 050366 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 050367 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 050370 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 050371 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 050372 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 050373 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 050374 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 050375 ---
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 050376 ---
// GENERATED/FROM-LST clock.lst:289 N_GEN 0317 КОМАНДА 0000000007 000175 КОНД
// В’0000000007000175’ КАКОЙ-ТО СТРАННЫЙ МУСОР
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000007000175
    emit_word(W_0254, f);
    // --- WORD 0255 @ 050377 ---
// GENERATED/FROM-LST clock.lst:290 N_GEN 0318 КОМАНДА 0000000007 000172 КОНД
// В’0000000007000172’
// GENERATED/FROM-LST: no clock.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000007000172
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
