// tupr_readable.c - editable C source for ТУПР (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/tupr.lst
// SHA256 LST : 1407a28a485fa20bbb0c7bb8807b7ce49b0e95efa86d587af231cdc7f4a9a518
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/tupr.be
// SHA256 BE  : 8f525a53b28f6997d0e74a7473eaa960d798c592b4522d2dbf2a1b836b6cb446
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/tupr.be.tab
// SHA256 TAB : c7601ea019de7e43f56dcfb803a4f28fc6c8157ac9108761ffb5b4d0b01ab512
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/tupr.from_nano.bin
// SHA256 REF : 21440c98fa1b202b84bfc682964802b77d669a2c380b6cce267eb6828836c15d
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/tupr.etalon.bin
// SHA256 ETALON:
// 21440c98fa1b202b84bfc682964802b77d669a2c380b6cce267eb6828836c15d
// ЗОНА зонгп 430520 (0520, cache G0520-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real tupr.be lines are tagged
// COMMENT-SOURCE tupr.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00225 (149 words, 894 bytes), base 024000(8), src 'tupr'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: tupr.lst / tupr.be; owner/address from tupr.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-w2/tupr.readable.c.bin";
static const char *SYM_P77 = "П77"; // owner ДИСП70; tupr.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; tupr.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; tupr.be ВНЕШ
static const char *SYM_UPRYAT = "УПРЯТ"; // owner ДИСП70; tupr.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; tupr.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; tupr.be ВНЕШ
static const char *SYM_KOTARH = "КОТАРХ"; // owner УПРЯЧЬ; tupr.be ВНЕШ
static const char *SYM_RYAUPR = "РЯУПР"; // owner УПРЯЧЬ; tupr.be ВНЕШ
static const char *TEXT_00 = "Ь 0^ 3 _ 0^ U";
// N_GEN 0081 tupr.lst:26 OBJECT 1670000300100111 [PROVED]
static const char *TEXT_01 = "Э _ 4 9 _ _";
// N_GEN 0083 tupr.lst:28 OBJECT 1700000402200000 [PROVED]
static const char *TEXT_02 = "Р ∨^ ’ Р _ ’";
// N_GEN 0086 tupr.lst:32 OBJECT 1415003314000033 [PROVED]
static const char *TEXT_03 = "Т^ F / Т^ F +";
// N_GEN 0090 tupr.lst:36 OBJECT 5444001454440012 [PROVED]
static const char *TEXT_04 = "Щ _ - ⩽^ 0^ _";
// N_GEN 0094 tupr.lst:40 OBJECT 1620001363500000 [PROVED]
static const char *TEXT_05 = "Т ∨ . В^ ∨ .";
// N_GEN 0100 tupr.lst:46 OBJECT 1445001650450016 [PROVED]
static const char *TEXT_06 = "В^ ∨ + В^ ∨ .";
// N_GEN 0102 tupr.lst:48 OBJECT 5045001250450016 [PROVED]
static const char *TEXT_07 = "Р ∨^ < Р _ <";
// N_GEN 0110 tupr.lst:56 OBJECT 1415003514000035 [PROVED]
static const char *TEXT_08 = "_ 1^ > 9 _ _";
// N_GEN 0114 tupr.lst:60 OBJECT 0010043602200000 [TESTED]
static const char *TEXT_09 = "_ 0^ \" / 9 В";
// N_GEN 0127 tupr.lst:74 OBJECT 0010013403004442 [TESTED]
static const char *TEXT_10 = "П Р / В О С";
// N_GEN 0133 tupr.lst:82 OBJECT 1363001410427061 [PROVED]
static const char *TEXT_11 = "↑ _ _ _ _ _";
// N_GEN 0136 tupr.lst:85 OBJECT 0420000000000000 [PROVED]
static const char *TEXT_12 = "↑ _ _ _ _ _";
// N_GEN tupr.lst:0 OBJECT 0420000000000000 [ASSUMED]
static const char *TEXT_13 = "↑ _ _ _ _ _";
// N_GEN tupr.lst:0 OBJECT 0420000000000000 [ASSUMED]
static const char *TEXT_14 = "↑ _ _ _ _ _";
// N_GEN tupr.lst:0 OBJECT 0420000000000000 [ASSUMED]
static const char *TEXT_15 = "З А Д А Ч А";
// N_GEN tupr.lst:0 OBJECT 1162004410033440 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: tupr.lst КОМАНДА/N ГЕН; tupr.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 149 // ДЛИНА ПРОГ=00225
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; tupr.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; tupr.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; tupr.be ВНЕШ
static const int A_003442_UPRYAT = 1826;
// 0003442(8) УПРЯТ owner ДИСП70; tupr.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; tupr.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; tupr.be ВНЕШ
static const int A_010043_KOTARH = 4131;
// 0010043(8) КОТАРХ owner УПРЯЧЬ; tupr.be ВНЕШ
static const int A_010374_RYAUPR = 4348;
// 0010374(8) РЯУПР owner УПРЯЧЬ; tupr.be ВНЕШ
static const long long W_0000 = 580391047290;
// N_GEN 0079 tupr.lst:24 OBJECT 0010344200110172 [TESTED] N2 L:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0001 = 65420992217161;
// N_GEN 0081 tupr.lst:26 OBJECT 1670000300100111 [PROVED]
static const long long W_0002 = 65970765365248;
// N_GEN 0083 tupr.lst:28 OBJECT 1700000402200000 [PROVED]
static const long long W_0003 = 761903833112;
// N_GEN 0084 tupr.lst:30 OBJECT 0013054500360030 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 30000
static const long long W_0004 = 53670367461403;
// N_GEN 0086 tupr.lst:32 OBJECT 1415003314000033 [PROVED]
static const long long W_0005 = 274878425595939;
// N_GEN 0088 tupr.lst:34 OBJECT 7640003672400043 [PROVED]
static const long long W_0006 = 195988160659466;
// N_GEN 0090 tupr.lst:36 OBJECT 5444001454440012 [PROVED]
static const long long W_0007 = 188016468099071;
// N_GEN 0092 tupr.lst:38 OBJECT 5257777662577777 [PROVED]
static const long long W_0008 = 62672360865792;
// N_GEN 0094 tupr.lst:40 OBJECT 1620001363500000 [PROVED]
static const long long W_0009 = 133591261118464;
// N_GEN 0096 tupr.lst:42 OBJECT 3630004352400000 [TESTED] N2 L:
// +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/У=010000 +extra 00000
static const long long W_0010 = 275427694870593;
// N_GEN 0098 tupr.lst:44 OBJECT 7650000172400101 [PROVED]
static const long long W_0011 = 55319424290830;
// N_GEN 0100 tupr.lst:46 OBJECT 1445001650450016 [PROVED]
static const long long W_0012 = 178464659492878;
// N_GEN 0102 tupr.lst:48 OBJECT 5045001250450016 [PROVED]
static const long long W_0013 = 55319430569985;
// N_GEN 0104 tupr.lst:50 OBJECT 1445001700420001 [PROVED]
static const long long W_0014 = 2062715715619;
// N_GEN 0106 tupr.lst:52 OBJECT 0036010334000043 [TESTED] N2 R:
// +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/У=010000 +extra 00000
static const long long W_0015 = 1717987041389;
// N_GEN 0108 tupr.lst:54 OBJECT 0031000000360155 [PROVED]
static const long long W_0016 = 53670401015837;
// N_GEN 0110 tupr.lst:56 OBJECT 1415003514000035 [PROVED]
static const long long W_0017 = 123695649226771;
// N_GEN 0112 tupr.lst:58 OBJECT 3410004316700023 [TESTED] N2 L:
// +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/У=010000 +extra 00000
static const long long W_0018 = 554554687488;
// N_GEN 0114 tupr.lst:60 OBJECT 0010043602200000 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0019 = 2062527025181;
// N_GEN 0115 tupr.lst:62 OBJECT 0036007014150035 [PROVED]
static const long long W_0020 = 52777059385344;
// N_GEN 0117 tupr.lst:64 OBJECT 1400003570100000 [PROVED]
static const long long W_0021 = 246496794521602;
// N_GEN 0119 tupr.lst:66 OBJECT 7003000170030002 [PROVED]
static const long long W_0022 = 263882794401819;
// N_GEN 0121 tupr.lst:68 OBJECT 7400000016200033 [PROVED]
static const long long W_0023 = 257285724635162;
// N_GEN 0123 tupr.lst:70 OBJECT 7240000016200032 [PROVED]
static const long long W_0024 = 274877922820122;
// N_GEN 0125 tupr.lst:72 OBJECT 7640000074440032 [PROVED]
static const long long W_0025 = 551300106530;
// N_GEN 0127 tupr.lst:74 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0026 = 123699286772046;
// N_GEN 0129 tupr.lst:76 OBJECT 3410037403004516 [TESTED] N2 L:
// +УПРЯЧЬ/РЯУПР=010374 -УПРЯЧЬ/У=010000 +extra 00000
static const long long W_0027 = 193897566003;
// N_GEN 0132 tupr.lst:81 OBJECT 0002644514407463 [PROVED]
static const long long W_0028 = 51883408502321;
// N_GEN 0133 tupr.lst:82 OBJECT 1363001410427061 [PROVED]
static const long long W_0029 = 109277107322880;
// N_GEN 0134 tupr.lst:83 OBJECT 3066141712400000 [PROVED]
static const long long W_0030 = 108985335166239;
// N_GEN 0135 tupr.lst:84 OBJECT 3061744014032437 [PROVED]
static const long long W_0031 = 18691697672192;
// N_GEN 0136 tupr.lst:85 OBJECT 0420000000000000 [PROVED]
static const long long W_0032 = 18691697672192;
// N_GEN tupr.lst:0 OBJECT 0420000000000000 [ASSUMED]
static const long long W_0033 = 18691697672192;
// N_GEN tupr.lst:0 OBJECT 0420000000000000 [ASSUMED]
static const long long W_0034 = 18691697672192;
// N_GEN tupr.lst:0 OBJECT 0420000000000000 [ASSUMED]
static const long long W_0035 = 34278758027040;
// N_GEN 0140 tupr.lst:89 OBJECT 0762644514407440 [PROVED]
static const long long W_0036 = 53004864725007;
// N_GEN tupr.lst:0 OBJECT 1403245010420017 [PROVED]
static const long long W_0037 = 16565941505807;
// N_GEN tupr.lst:0 OBJECT 0361041703607417 [PROVED]
static const long long W_0038 = 34300232410383;
// N_GEN 0141 tupr.lst:92 OBJECT 0763104512622417 [PROVED]
static const long long W_0039 = 43018998527776;
// N_GEN tupr.lst:0 OBJECT 1162004410033440 [PROVED]
static const long long W_0040 = 18756374826767;
// N_GEN tupr.lst:0 OBJECT 0420741703607417 [PROVED]
static const long long W_0041 = 34235907842574;
// N_GEN 0142 tupr.lst:95 OBJECT 0762145310021016 [PROVED]
static const long long W_0042 = 43018998527776;
// N_GEN tupr.lst:0 OBJECT 1162004410033440 [PROVED]
static const long long W_0043 = 18756374826767;
// N_GEN tupr.lst:0 OBJECT 0420741703607417 [PROVED]
static const long long W_0044 = 34287498049294;
// N_GEN 0143 tupr.lst:98 OBJECT 0762745611033416 [PROVED]
static const long long W_0045 = 43018998527776;
// N_GEN tupr.lst:0 OBJECT 1162004410033440 [PROVED]
static const long long W_0046 = 18756374826767;
// N_GEN tupr.lst:0 OBJECT 0420741703607417 [PROVED]
static const long long W_0047 = 34252904538656;
// N_GEN 0144 tupr.lst:101 OBJECT 0762344015221040 [PROVED]
static const long long W_0048 = 55040797450766;
// N_GEN tupr.lst:0 OBJECT 1440745713421016 [PROVED]
static const long long W_0049 = 39755023520015;
// N_GEN tupr.lst:0 OBJECT 1102406003410417 [PROVED]
static const long long W_0050 = 34283035569423;
// N_GEN 0145 tupr.lst:104 OBJECT 0762704412026417 [PROVED]
static const long long W_0051 = 47451624050478;
// N_GEN tupr.lst:0 OBJECT 1262406114407456 [PROVED]
static const long long W_0052 = 43100283014927;
// N_GEN tupr.lst:0 OBJECT 1163142103607417 [PROVED]
static const long long W_0053 = 34252903424055;
// N_GEN 0147 tupr.lst:108 OBJECT 0762344011020067 [PROVED]
static const long long W_0054 = 35249453017648;
// N_GEN tupr.lst:0 OBJECT 1000744710025060 [PROVED]
static const long long W_0055 = 63986960764687;
// N_GEN tupr.lst:0 OBJECT 1643104004207417 [PROVED]
static const long long W_0056 = 34295870531855;
// N_GEN 0148 tupr.lst:111 OBJECT 0763044113424417 [PROVED]
static const long long W_0057 = 37529662205455;
// N_GEN tupr.lst:0 OBJECT 1042101613627017 [PROVED]
static const long long W_0058 = 44174561644815;
// N_GEN tupr.lst:0 OBJECT 1202646103410417 [PROVED]
static const long long W_0059 = 34274379370295;
// N_GEN 0149 tupr.lst:114 OBJECT 0762604015207467 [PROVED]
static const long long W_0060 = 44191642947362;
// N_GEN tupr.lst:0 OBJECT 1203045313407442 [PROVED]
static const long long W_0061 = 15586672316175;
// N_GEN tupr.lst:0 OBJECT 0342641604207417 [PROVED]
static const long long W_0062 = 34278758027047;
// N_GEN 0150 tupr.lst:117 OBJECT 0762644514407447 [PROVED]
static const long long W_0063 = 35339531397135;
// N_GEN tupr.lst:0 OBJECT 1002204015624017 [PROVED]
static const long long W_0064 = 16565941505807;
// N_GEN tupr.lst:0 OBJECT 0361041703607417 [PROVED]
static const long long W_0065 = 37633295002413;
// N_GEN 0167 tupr.lst:125 OBJECT 1043505713425455 [PROVED]
static const long long W_0066 = 40875976494863;
// N_GEN tupr.lst:0 OBJECT 1122645603607417 [PROVED]
static const long long W_0067 = 16557351571215;
// N_GEN tupr.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0068 = 55113728009006;
// N_GEN 0168 tupr.lst:128 OBJECT 1442005213421456 [PROVED]
static const long long W_0069 = 16665213742376;
// N_GEN tupr.lst:0 OBJECT 0362405411226450 [PROVED]
static const long long W_0070 = 16686571982607;
// N_GEN tupr.lst:0 OBJECT 0362644514407417 [PROVED]
static const long long W_0071 = 49637509902381;
// N_GEN 0169 tupr.lst:131 OBJECT 1322244211230055 [PROVED]
static const long long W_0072 = 50736702958654;
// N_GEN tupr.lst:0 OBJECT 1342241712026076 [PROVED]
static const long long W_0073 = 16690799382031;
// N_GEN tupr.lst:0 OBJECT 0362704112607017 [PROVED]
static const long long W_0074 = 55173889078054;
// N_GEN 0170 tupr.lst:134 OBJECT 1442705403631446 [PROVED]
static const long long W_0075 = 40746926153776;
// N_GEN tupr.lst:0 OBJECT 1120744203620060 [PROVED]
static const long long W_0076 = 58446487817999;
// N_GEN tupr.lst:0 OBJECT 1522404211207417 [PROVED]
static const long long W_0077 = 49637776892456;
// N_GEN 0171 tupr.lst:137 OBJECT 1322246203621050 [PROVED]
static const long long W_0078 = 52991544734002;
// N_GEN tupr.lst:0 OBJECT 1403101614630462 [PROVED]
static const long long W_0079 = 52824375299855;
// N_GEN tupr.lst:0 OBJECT 1400544210007417 [PROVED]
static const long long W_0080 = 50818726308384;
// N_GEN 0172 tupr.lst:140 OBJECT 1343405010225040 [PROVED]
static const long long W_0081 = 16638958643252;
// N_GEN tupr.lst:0 OBJECT 0362101716024064 [PROVED]
static const long long W_0082 = 52935724568335;
// N_GEN tupr.lst:0 OBJECT 1402241703607417 [PROVED]
static const long long W_0083 = 50719992328498;
// N_GEN 0173 tupr.lst:143 OBJECT 1342045310030462 [PROVED]
static const long long W_0084 = 64936468686095;
// N_GEN tupr.lst:0 OBJECT 1660746311422417 [PROVED]
static const long long W_0085 = 40893226356495;
// N_GEN tupr.lst:0 OBJECT 1123046216607417 [PROVED]
static const long long W_0086 = 49637776892221;
// N_GEN 0174 tupr.lst:148 OBJECT 1322246203620475 [PROVED]
static const long long W_0087 = 39746251399183;
// N_GEN tupr.lst:0 OBJECT 1102304514420017 [PROVED]
static const long long W_0088 = 16557351571215;
// N_GEN tupr.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0089 = 50719992328498;
// N_GEN 0175 tupr.lst:151 OBJECT 1342045310030462 [PROVED]
static const long long W_0090 = 64936266968382;
// N_GEN tupr.lst:0 OBJECT 1660744710026476 [PROVED]
static const long long W_0091 = 55113272987407;
// N_GEN tupr.lst:0 OBJECT 1442001703607417 [PROVED]
static const long long W_0092 = 49637776895013;
// N_GEN 0176 tupr.lst:154 OBJECT 1322246203626045 [PROVED]
static const long long W_0093 = 54091355988495;
// N_GEN tupr.lst:0 OBJECT 1423104003621017 [PROVED]
static const long long W_0094 = 46317767102223;
// N_GEN tupr.lst:0 OBJECT 1242006203407417 [PROVED]
static const long long W_0095 = 49637192053042;
// N_GEN 0177 tupr.lst:157 OBJECT 1322241714630462 [PROVED]
static const long long W_0096 = 35378419608357;
// N_GEN tupr.lst:0 OBJECT 1002645610425445 [PROVED]
static const long long W_0097 = 49543289646095;
// N_GEN tupr.lst:0 OBJECT 1320746213426017 [PROVED]
static const long long W_0098 = 37556002623027;
// N_GEN 0178 tupr.lst:160 OBJECT 1042406014407063 [PROVED]
static const long long W_0099 = 54091624161807;
// N_GEN tupr.lst:0 OBJECT 1423106002621017 [PROVED]
static const long long W_0100 = 33049790254863;
// N_GEN tupr.lst:0 OBJECT 0740740100407417 [PROVED]
static const long long W_0101 = 50818726308384;
// N_GEN 0179 tupr.lst:163 OBJECT 1343405010225040 [PROVED]
static const long long W_0102 = 16638957330482;
// N_GEN tupr.lst:0 OBJECT 0362101711020062 [PROVED]
static const long long W_0103 = 40746607382287;
// N_GEN tupr.lst:0 OBJECT 1120741703607417 [PROVED]
static const long long W_0104 = 39767776239631;
// N_GEN 0180 tupr.lst:166 OBJECT 1102545013220017 [PROVED]
static const long long W_0105 = 50719991143951;
// N_GEN tupr.lst:0 OBJECT 1342045303417017 [PROVED]
static const long long W_0106 = 52914654547471;
// N_GEN tupr.lst:0 OBJECT 1402004714007017 [PROVED]
static const long long W_0107 = 50818290159405;
// N_GEN 0181 tupr.lst:169 OBJECT 1343401610407455 [PROVED]
static const long long W_0108 = 50767137350927;
// N_GEN tupr.lst:0 OBJECT 1342604514022417 [PROVED]
static const long long W_0109 = 55173890182927;
// N_GEN tupr.lst:0 OBJECT 1442705410007417 [PROVED]
static const long long W_0110 = 36546483201330;
// N_GEN 0182 tupr.lst:172 OBJECT 1023644411422462 [PROVED]
static const long long W_0111 = 16660717977138;
// N_GEN tupr.lst:0 OBJECT 0362344013237062 [PROVED]
static const long long W_0112 = 16557351571215;
// N_GEN tupr.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0113 = 49616270866469;
// N_GEN 0183 tupr.lst:175 OBJECT 1322006014634045 [PROVED]
static const long long W_0114 = 49615716492592;
// N_GEN tupr.lst:0 OBJECT 1322001712022460 [PROVED]
static const long long W_0115 = 35391422348815;
// N_GEN tupr.lst:0 OBJECT 1003006512037017 [PROVED]
static const long long W_0116 = 49637776896037;
// N_GEN 0184 tupr.lst:178 OBJECT 1322246203630045 [PROVED]
static const long long W_0117 = 54095921622562;
// N_GEN tupr.lst:0 OBJECT 1423146014227042 [PROVED]
static const long long W_0118 = 16557351571215;
// N_GEN tupr.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0119 = 49637776895013;
// N_GEN 0185 tupr.lst:181 OBJECT 1322246203626045 [PROVED]
static const long long W_0120 = 54091355991328;
// N_GEN tupr.lst:0 OBJECT 1423104003626440 [PROVED]
static const long long W_0121 = 16708197426447;
// N_GEN tupr.lst:0 OBJECT 0363105613022417 [PROVED]
static const long long W_0122 = 49637776895790;
// N_GEN 0186 tupr.lst:184 OBJECT 1322246203627456 [PROVED]
static const long long W_0123 = 47473048170039;
// N_GEN tupr.lst:0 OBJECT 1262645613027067 [PROVED]
static const long long W_0124 = 44156811415311;
// N_GEN tupr.lst:0 OBJECT 1202441703607417 [PROVED]
static const long long W_0125 = 50719992328498;
// N_GEN 0187 tupr.lst:187 OBJECT 1342045310030462 [PROVED]
static const long long W_0126 = 64935812868640;
// N_GEN tupr.lst:0 OBJECT 1660741403625040 [PROVED]
static const long long W_0127 = 55113744786191;
// N_GEN tupr.lst:0 OBJECT 1442005313421417 [PROVED]
static const long long W_0128 = 43019184121145;
// N_GEN 0188 tupr.lst:190 OBJECT 1162005714022471 [PROVED]
static const long long W_0129 = 15544295305007;
// N_GEN tupr.lst:0 OBJECT 0342146014627457 [PROVED]
static const long long W_0130 = 35249049243407;
// N_GEN tupr.lst:0 OBJECT 1000741703607417 [PROVED]
static const long long W_0131 = 44135707971362;
// N_GEN 0189 tupr.lst:193 OBJECT 1202204514407442 [PROVED]
static const long long W_0132 = 55113744525346;
// N_GEN tupr.lst:0 OBJECT 1442005312424042 [PROVED]
static const long long W_0133 = 35378319134479;
// N_GEN tupr.lst:0 OBJECT 1002645011207417 [PROVED]
static const long long W_0134 = 50818726308384;
// N_GEN 0190 tupr.lst:196 OBJECT 1343405010225040 [PROVED]
static const long long W_0135 = 16639376760847;
// N_GEN tupr.lst:0 OBJECT 0362105011020017 [PROVED]
static const long long W_0136 = 16557351571215;
// N_GEN tupr.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0137 = 36546483201330;
// N_GEN 0191 tupr.lst:199 OBJECT 1023644411422462 [PROVED]
static const long long W_0138 = 16630922160162;
// N_GEN tupr.lst:0 OBJECT 0362006015224042 [PROVED]
static const long long W_0139 = 35249049243407;
// N_GEN tupr.lst:0 OBJECT 1000741703607417 [PROVED]
static const long long W_0140 = 51875222266405;
// N_GEN 0192 tupr.lst:202 OBJECT 1362704414421045 [PROVED]
static const long long W_0141 = 52931849039648;
// N_GEN tupr.lst:0 OBJECT 1402205003627440 [PROVED]
static const long long W_0142 = 52974851919631;
// N_GEN tupr.lst:0 OBJECT 1402705316607417 [PROVED]
static const long long W_0143 = 37556002623021;
// N_GEN 0193 tupr.lst:205 OBJECT 1042406014407055 [PROVED]
static const long long W_0144 = 50767137345319;
// N_GEN tupr.lst:0 OBJECT 1342604514007447 [PROVED]
static const long long W_0145 = 35378689085199;
// N_GEN tupr.lst:0 OBJECT 1002647614407417 [PROVED]
static const long long W_0146 = 47451624050466;
// N_GEN 0194 tupr.lst:208 OBJECT 1262406114407442 [PROVED]
static const long long W_0147 = 16690799453485;
// N_GEN tupr.lst:0 OBJECT 0362704113022455 [PROVED]
static const long long W_0148 = 40746607382287;
// N_GEN tupr.lst:0 OBJECT 1120741703607417 [PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⩽^")) return 0xce;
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
    // --- WORD 0000 @ 024000 ---
// GENERATED/FROM-LST tupr.lst:24 N_GEN 0079 КОМАНДА 00 010 0000  СЧ    УПРЯТ
// GENERATED/FROM-LST tupr.lst:25 N_GEN 0080 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ДИСП70/УПРЯТ=003442 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE tupr.be:3 ТЕКСТ УПРЯТЫВАНИЯ
// COMMENT-SOURCE tupr.be:4 УПРЯТ. ЗАДАЧ ПО ДИРЕКТИВЕ "УПР"
// PROVENANCE lst-reloc TESTED  OBJECT 0010344200110172
    emit_word(W_0000, f);
    // --- WORD 0001 @ 024001 ---
// GENERATED/FROM-LST tupr.lst:26 N_GEN 0081 КОМАНДА 03 27 00003 24003 ПЕ НЕАР
// GENERATED/FROM-LST tupr.lst:27 N_GEN 0082 КОМАНДА 00 010 0111 СЧ Е42 ВТОРОЙ
// ЛОГ.МАРШРУТ
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670000300100111
    // TEXT Ь 0^ 3 _ 0^ U
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 024002 ---
// GENERATED/FROM-LST tupr.lst:28 N_GEN 0083 КОМАНДА 03 30 00004 24004 ПБ ЗВОТУ
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700000402200000
    // TEXT Э _ 4 9 _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: НЕАР ===
    // --- WORD 0003 @ 024003 ---
// GENERATED/FROM-LST tupr.lst:30 N_GEN 0084 КОМАНДА 00 013 0000 НЕАР СЛЦ П177
// GENERATED/FROM-LST tupr.lst:31 N_GEN 0085 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 30000
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013054500360030
    emit_word(W_0003, f);
    // === SECTION: ЗВОТУ ===
    // --- WORD 0004 @ 024004 ---
// GENERATED/FROM-LST tupr.lst:32 N_GEN 0086 КОМАНДА 03 015 0033 24033 ЗВОТУ ИЛИ
// ВОТУПР
// GENERATED/FROM-LST tupr.lst:33 N_GEN 0087 КОМАНДА 03 000 0033 24033 ЗП ВОТУПР
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003314000033
    // TEXT Р ∨^ ’ Р _ ’
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 024005 ---
// GENERATED/FROM-LST tupr.lst:34 N_GEN 0088 КОМАНДА 17 24 00036 УИА ПОЛЕ-Т(М17)
// GENERATED/FROM-LST tupr.lst:35 N_GEN 0089 КОМАНДА 16 24 00043 УИА
// ТЕКУПР-Т(М16)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640003672400043
    emit_word(W_0005, f);
    // --- WORD 0006 @ 024006 ---
// GENERATED/FROM-LST tupr.lst:36 N_GEN 0090 КОМАНДА 13 044 0014  УИИ   М14(М13)
// GENERATED/FROM-LST tupr.lst:37 N_GEN 0091 КОМАНДА 13 044 0012  УИИ   М12(М13)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001454440012
    // TEXT Т^ F / Т^ F +
    emit_text_word(TEXT_03, f);
    // --- WORD 0007 @ 024007 ---
// GENERATED/FROM-LST tupr.lst:38 N_GEN 0092 КОМАНДА 12 25 77776 СЛИА -2(М12) N
// ПРИЧ := N ПРИЧ - 2
// GENERATED/FROM-LST tupr.lst:39 N_GEN 0093 КОМАНДА 14 25 77777 СЛИА -АРХ(М14)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257777662577777
    emit_word(W_0007, f);
    // --- WORD 0008 @ 024010 ---
// GENERATED/FROM-LST tupr.lst:40 N_GEN 0094 КОМАНДА 03 22 00013 24013 МОДА
// НЕАРХ
// GENERATED/FROM-LST tupr.lst:41 N_GEN 0095 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620001363500000
    // TEXT Щ _ - ⩽^ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0009 @ 024011 ---
// GENERATED/FROM-LST tupr.lst:42 N_GEN 0096 КОМАНДА 07 23 0000 МОД КОТАРХ-У(М7)
// GENERATED/FROM-LST tupr.lst:43 N_GEN 0097 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/N2 L: +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/У=010000 +extra 00000
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630004352400000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 024012 ---
// GENERATED/FROM-LST tupr.lst:44 N_GEN 0098 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST tupr.lst:45 N_GEN 0099 КОМАНДА 16 24 00101 УИА
// ТЕКАРХ-Т(М16)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650000172400101
    emit_word(W_0010, f);
    // === SECTION: НЕАРХ ===
    // --- WORD 0011 @ 024013 ---
// GENERATED/FROM-LST tupr.lst:46 N_GEN 0100 КОМАНДА 03 045 0016 НЕАРХ СЛИ
// М16(М3)
// GENERATED/FROM-LST tupr.lst:47 N_GEN 0101 КОМАНДА 12 045 0016  СЛИ   М16(М12)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001650450016
    // TEXT Т ∨ . В^ ∨ .
    emit_text_word(TEXT_05, f);
    // --- WORD 0012 @ 024014 ---
// GENERATED/FROM-LST tupr.lst:48 N_GEN 0102 КОМАНДА 12 045 0012  СЛИ   М12(М12)
// GENERATED/FROM-LST tupr.lst:49 N_GEN 0103 КОМАНДА 12 045 0016  СЛИ   М16(М12)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5045001250450016
    // TEXT В^ ∨ + В^ ∨ .
    emit_text_word(TEXT_06, f);
    // --- WORD 0013 @ 024015 ---
// GENERATED/FROM-LST tupr.lst:50 N_GEN 0104 КОМАНДА 03 045 0017  СЛИ   М17(М3)
// GENERATED/FROM-LST tupr.lst:51 N_GEN 0105 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001700420001
    emit_word(W_0013, f);
    // --- WORD 0014 @ 024016 ---
// GENERATED/FROM-LST tupr.lst:52 N_GEN 0106 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST tupr.lst:53 N_GEN 0107 КОМАНДА 07 000 0000 ЗП КОТАРХ-У(М7)
// GENERATED/N2 R: +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/У=010000 +extra 00000
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010334000043
    emit_word(W_0014, f);
    // --- WORD 0015 @ 024017 ---
// GENERATED/FROM-LST tupr.lst:54 N_GEN 0108 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST tupr.lst:55 N_GEN 0109 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000360155
    emit_word(W_0015, f);
    // --- WORD 0016 @ 024020 ---
// GENERATED/FROM-LST tupr.lst:56 N_GEN 0110 КОМАНДА 03 015 0035 24035 ИЛИ
// ВОТУПР+2
// GENERATED/FROM-LST tupr.lst:57 N_GEN 0111 КОМАНДА 03 000 0035 24035 ЗП
// ВОТУПР+2
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003514000035
    // TEXT Р ∨^ < Р _ <
    emit_text_word(TEXT_07, f);
    // --- WORD 0017 @ 024021 ---
// GENERATED/FROM-LST tupr.lst:58 N_GEN 0112 КОМАНДА 07 010 0000 СЧ КОТАРХ-У(М7)
// GENERATED/FROM-LST tupr.lst:59 N_GEN 0113 КОМАНДА 03 27 00023 24023 ПЕ БОЛЬШ7
// GENERATED/N2 L: +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/У=010000 +extra 00000
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004316700023
    emit_word(W_0017, f);
    // --- WORD 0018 @ 024022 ---
// GENERATED/FROM-LST tupr.lst:60 N_GEN 0114 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043602200000
    // TEXT _ 1^ > 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: БОЛЬШ7 ===
    // --- WORD 0019 @ 024023 ---
// GENERATED/FROM-LST tupr.lst:62 N_GEN 0115 КОМАНДА 00 036 0070 БОЛЬШ7 СДА 64-8
// GENERATED/FROM-LST tupr.lst:63 N_GEN 0116 КОМАНДА 03 015 0035 24035 ИЛИ
// ВОТУПР+2
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007014150035
    emit_word(W_0019, f);
    // --- WORD 0020 @ 024024 ---
// GENERATED/FROM-LST tupr.lst:64 N_GEN 0117 КОМАНДА 03 000 0035 24035 ЗП
// ВОТУПР+2
// GENERATED/FROM-LST tupr.lst:65 N_GEN 0118 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003570100000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 024025 ---
// GENERATED/FROM-LST tupr.lst:66 N_GEN 0119 КОМАНДА 16 003 0001  СЧМ   1(М16)
// GENERATED/FROM-LST tupr.lst:67 N_GEN 0120 КОМАНДА 16 003 0002  СЧМ   2(М16)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7003000170030002
    emit_word(W_0021, f);
    // --- WORD 0022 @ 024026 ---
// GENERATED/FROM-LST tupr.lst:68 N_GEN 0121 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST tupr.lst:69 N_GEN 0122 КОМАНДА 03 22 00033 24033 МОДА
// ВОТУПР
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000016200033
    emit_word(W_0022, f);
    // --- WORD 0023 @ 024027 ---
// GENERATED/FROM-LST tupr.lst:70 N_GEN 0123 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST tupr.lst:71 N_GEN 0124 КОМАНДА 03 22 00032 24032 МОДА
// ОТДАЙ
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000016200032
    emit_word(W_0023, f);
    // --- WORD 0024 @ 024030 ---
// GENERATED/FROM-LST tupr.lst:72 N_GEN 0125 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST tupr.lst:73 N_GEN 0126 КОМАНДА 17 044 0032  УИИ   М32(М17)
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000074440032
    emit_word(W_0024, f);
    // --- WORD 0025 @ 024031 ---
// GENERATED/FROM-LST tupr.lst:74 N_GEN 0127 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST tupr.lst:75 N_GEN 0128 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    // TEXT _ 0^ " / 9 В
    emit_text_word(TEXT_09, f);
    // === SECTION: ОТДАЙ ===
    // --- WORD 0026 @ 024032 ---
// GENERATED/FROM-LST tupr.lst:76 N_GEN 0129 КОМАНДА 07 010 0000 ОТДАЙ СЧ
// РЯУПР-У(М7)
// GENERATED/FROM-LST tupr.lst:77 N_GEN 0130 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 L: +УПРЯЧЬ/РЯУПР=010374 -УПРЯЧЬ/У=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037403004516
    emit_word(W_0026, f);
    // === SECTION: ВОТУПР ===
    // --- WORD 0027 @ 024033 ---
// GENERATED/FROM-LST tupr.lst:81 N_GEN 0132 КОМАНДА 0002644514 407463 ВОТУПР
// КОНД П’0НЕТ У’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0002644514407463
    emit_word(W_0027, f);
    // --- WORD 0028 @ 024034 ---
// GENERATED/FROM-LST tupr.lst:82 N_GEN 0133 КОМАНДА 1363001410 427061 КОНД
// П’ПР/ВОС’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363001410427061
    // TEXT П Р / В О С
    emit_text_word(TEXT_10, f);
    // --- WORD 0029 @ 024035 ---
// GENERATED/FROM-LST tupr.lst:83 N_GEN 0134 КОМАНДА 3066141712 400000 КОНД
// М40В’143’М32В’143’П’ К00’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066141712400000
    emit_word(W_0029, f);
    // === SECTION: ПОЛЕ ===
    // --- WORD 0030 @ 024036 ---
// GENERATED/FROM-LST tupr.lst:84 N_GEN 0135 КОМАНДА 3061744014 032437 ПОЛЕ КОНД
// М40В’143’П’:АРХ:’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3061744014032437
    emit_word(W_0030, f);
    // --- WORD 0031 @ 024037 ---
// GENERATED/FROM-LST tupr.lst:85 N_GEN 0136 КОМАНДА 0420000000 000000 КОНД
// (4)М40П’↑’ НЕ РАЗДЕЛЯТЬ С ПОЛЕ
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0420000000000000
    // TEXT ↑ _ _ _ _ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0032 @ 024040 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0420000000000000
    // TEXT ↑ _ _ _ _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0033 @ 024041 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0420000000000000
    // TEXT ↑ _ _ _ _ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0034 @ 024042 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0420000000000000
    // TEXT ↑ _ _ _ _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0035 @ 024043 ---
// GENERATED/FROM-LST tupr.lst:89 N_GEN 0140 КОМАНДА 0762644514 407440 ТЕКСТ
// П’:НЕТ АРХИВА ↑’ НЕТАРХ 2
// COMMENT-SOURCE tupr.be:67 ТЕКСТЫ СООБЩЕНИЙ НА ОПЕРАТОРСКИЙ ТЕРМИНАЛ УПРЯЧЬ
// PROVENANCE lst-data PROVED  OBJECT 0762644514407440
    emit_word(W_0035, f);
    // --- WORD 0036 @ 024044 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403245010420017
    emit_word(W_0036, f);
    // --- WORD 0037 @ 024045 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361041703607417
    emit_word(W_0037, f);
    // --- WORD 0038 @ 024046 ---
// GENERATED/FROM-LST tupr.lst:92 N_GEN 0141 КОМАНДА 0763104512 622417 ТЕКСТ
// П’:ТЕЛЕ ЗАДАЧА↑’ ТЕЛЗАД 3
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0763104512622417
    emit_word(W_0038, f);
    // --- WORD 0039 @ 024047 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162004410033440
    // TEXT З А Д А Ч А
    emit_text_word(TEXT_15, f);
    // --- WORD 0040 @ 024050 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0420741703607417
    emit_word(W_0040, f);
    // --- WORD 0041 @ 024051 ---
// GENERATED/FROM-LST tupr.lst:95 N_GEN 0142 КОМАНДА 0762145310 021016 ТЕКСТ
// П’:ГЛАВ.ЗАДАЧА↑’ ГЛЗАД 4
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762145310021016
    emit_word(W_0041, f);
    // --- WORD 0042 @ 024052 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162004410033440
    emit_word(W_0042, f);
    // --- WORD 0043 @ 024053 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0420741703607417
    emit_word(W_0043, f);
    // --- WORD 0044 @ 024054 ---
// GENERATED/FROM-LST tupr.lst:98 N_GEN 0143 КОМАНДА 0762745611 033416 ТЕКСТ
// П’:ПОДЧ.ЗАДАЧА↑’ ПОДЗАД 5
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762745611033416
    emit_word(W_0044, f);
    // --- WORD 0045 @ 024055 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162004410033440
    emit_word(W_0045, f);
    // --- WORD 0046 @ 024056 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0420741703607417
    emit_word(W_0046, f);
    // --- WORD 0047 @ 024057 ---
// GENERATED/FROM-LST tupr.lst:101 N_GEN 0144 КОМАНДА 0762344015 221040 ТЕКСТ
// П’:ЗАХВАТ ПОВ.ДИР.↑’ ТЕКЕNQ 6
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762344015221040
    emit_word(W_0047, f);
    // --- WORD 0048 @ 024060 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440745713421016
    emit_word(W_0048, f);
    // --- WORD 0049 @ 024061 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102406003410417
    emit_word(W_0049, f);
    // --- WORD 0050 @ 024062 ---
// GENERATED/FROM-LST tupr.lst:104 N_GEN 0145 КОМАНДА 0762704412 026417 ТЕКСТ
// П’:ОДИН ЛИСТ ОЗУ↑’ ТЕКЛИС 7
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762704412026417
    emit_word(W_0050, f);
    // --- WORD 0051 @ 024063 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262406114407456
    emit_word(W_0051, f);
    // --- WORD 0052 @ 024064 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1163142103607417
    emit_word(W_0052, f);
    // --- WORD 0053 @ 024065 ---
// GENERATED/FROM-LST tupr.lst:108 N_GEN 0147 КОМАНДА 0762344011 020067 ТЕКСТ
// П’:ЗАДАЧА ЗАКРЫТА↑’ ТЕКЭК 8
// COMMENT-SOURCE tupr.be:76 ТЕКСТ П’:ДИСПАК ПРОТИВ↑’     ТЕКЭК  8
// PROVENANCE lst-data PROVED  OBJECT 0762344011020067
    emit_word(W_0053, f);
    // --- WORD 0054 @ 024066 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000744710025060
    emit_word(W_0054, f);
    // --- WORD 0055 @ 024067 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1643104004207417
    emit_word(W_0055, f);
    // --- WORD 0056 @ 024070 ---
// GENERATED/FROM-LST tupr.lst:111 N_GEN 0148 КОМАНДА 0763044113 424417 ТЕКСТ
// П’:СБОЙ ВВ.ПО ИНС.↑’ ЧПУПР 9
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0763044113424417
    emit_word(W_0056, f);
    // --- WORD 0057 @ 024071 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042101613627017
    emit_word(W_0057, f);
    // --- WORD 0058 @ 024072 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202646103410417
    emit_word(W_0058, f);
    // --- WORD 0059 @ 024073 ---
// GENERATED/FROM-LST tupr.lst:114 N_GEN 0149 КОМАНДА 0762604015 207467 ТЕКСТ
// П’:МАХ ЧИСЛО В.Н.↑’ ВНЗАН 10
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762604015207467
    emit_word(W_0059, f);
    // --- WORD 0060 @ 024074 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203045313407442
    emit_word(W_0060, f);
    // --- WORD 0061 @ 024075 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342641604207417
    emit_word(W_0061, f);
    // --- WORD 0062 @ 024076 ---
// GENERATED/FROM-LST tupr.lst:117 N_GEN 0150 КОМАНДА 0762644514 407447 ТЕКСТ
// П’:НЕТ ЗАДАЧИ ↑’ НЕТЗАД 11
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0762644514407447
    emit_word(W_0062, f);
    // --- WORD 0063 @ 024077 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002204015624017
    emit_word(W_0063, f);
    // --- WORD 0064 @ 024100 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361041703607417
    emit_word(W_0064, f);
    // --- WORD 0065 @ 024101 ---
// GENERATED/FROM-LST tupr.lst:125 N_GEN 0167 КОМАНДА 1043505713 425455 ТЕКСТ
// П’ВЫПОЛНЕНО ’
// COMMENT-SOURCE tupr.be:84 -----------------------
// PROVENANCE lst-data PROVED  OBJECT 1043505713425455
    emit_word(W_0065, f);
    // --- WORD 0066 @ 024102 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122645603607417
    emit_word(W_0066, f);
    // --- WORD 0067 @ 024103 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0067, f);
    // --- WORD 0068 @ 024104 ---
// GENERATED/FROM-LST tupr.lst:128 N_GEN 0168 КОМАНДА 1442005213 421456 ТЕКСТ
// П’ТАКОГО ИМЕНИ НЕТ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442005213421456
    emit_word(W_0068, f);
    // --- WORD 0069 @ 024105 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362405411226450
    emit_word(W_0069, f);
    // --- WORD 0070 @ 024106 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407417
    emit_word(W_0070, f);
    // --- WORD 0071 @ 024107 ---
// GENERATED/FROM-LST tupr.lst:131 N_GEN 0169 КОМАНДА 1322244211 230055 ТЕКСТ
// П’НЕВЕРНОЕ ИМЯ ОБЛ.’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322244211230055
    emit_word(W_0071, f);
    // --- WORD 0072 @ 024110 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342241712026076
    emit_word(W_0072, f);
    // --- WORD 0073 @ 024111 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362704112607017
    emit_word(W_0073, f);
    // --- WORD 0074 @ 024112 ---
// GENERATED/FROM-LST tupr.lst:134 N_GEN 0170 КОМАНДА 1442705403 631446 ТЕКСТ
// П’ТОМ УЖЕ В АРХИВЕ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442705403631446
    emit_word(W_0074, f);
    // --- WORD 0075 @ 024113 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120744203620060
    emit_word(W_0075, f);
    // --- WORD 0076 @ 024114 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1522404211207417
    emit_word(W_0076, f);
    // --- WORD 0077 @ 024115 ---
// GENERATED/FROM-LST tupr.lst:137 N_GEN 0171 КОМАНДА 1322246203 621050 ТЕКСТ
// П’НЕТ ВИРТ.УСТР-ВА’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203621050
    emit_word(W_0077, f);
    // --- WORD 0078 @ 024116 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403101614630462
    emit_word(W_0078, f);
    // --- WORD 0079 @ 024117 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1400544210007417
    emit_word(W_0079, f);
    // --- WORD 0080 @ 024120 ---
// GENERATED/FROM-LST tupr.lst:140 N_GEN 0172 КОМАНДА 1343405010 225040 ТЕКСТ
// П’ОШИБКА В ШИФРЕ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010225040
    emit_word(W_0080, f);
    // --- WORD 0081 @ 024121 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362101716024064
    emit_word(W_0081, f);
    // --- WORD 0082 @ 024122 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402241703607417
    emit_word(W_0082, f);
    // --- WORD 0083 @ 024123 ---
// GENERATED/FROM-LST tupr.lst:143 N_GEN 0173 КОМАНДА 1342045310 030462 ТЕКСТ
// П’ОБЛАСТЬ УЖЕ ЕСТЬ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342045310030462
    emit_word(W_0083, f);
    // --- WORD 0084 @ 024124 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1660746311422417
    emit_word(W_0084, f);
    // --- WORD 0085 @ 024125 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123046216607417
    emit_word(W_0085, f);
    // --- WORD 0086 @ 024126 ---
// GENERATED/FROM-LST tupr.lst:148 N_GEN 0174 КОМАНДА 1322246203 620475 ТЕКСТ
// П’НЕТ БЮДЖЕТА ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203620475
    emit_word(W_0086, f);
    // --- WORD 0087 @ 024127 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102304514420017
    emit_word(W_0087, f);
    // --- WORD 0088 @ 024130 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0088, f);
    // --- WORD 0089 @ 024131 ---
// GENERATED/FROM-LST tupr.lst:151 N_GEN 0175 КОМАНДА 1342045310 030462 ТЕКСТ
// П’ОБЛАСТЬ ЗАНЯТА’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342045310030462
    emit_word(W_0089, f);
    // --- WORD 0090 @ 024132 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1660744710026476
    emit_word(W_0090, f);
    // --- WORD 0091 @ 024133 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442001703607417
    emit_word(W_0091, f);
    // --- WORD 0092 @ 024134 ---
// GENERATED/FROM-LST tupr.lst:154 N_GEN 0176 КОМАНДА 1322246203 626045 ТЕКСТ
// П’НЕТ МЕСТА В КАТ. ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203626045
    emit_word(W_0092, f);
    // --- WORD 0093 @ 024135 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423104003621017
    emit_word(W_0093, f);
    // --- WORD 0094 @ 024136 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242006203407417
    emit_word(W_0094, f);
    // --- WORD 0095 @ 024137 ---
// GENERATED/FROM-LST tupr.lst:157 N_GEN 0177 КОМАНДА 1322241714 630462 ТЕКСТ
// П’НЕ УСТАНОВЛЕН ТОМ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241714630462
    emit_word(W_0095, f);
    // --- WORD 0096 @ 024140 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002645610425445
    emit_word(W_0096, f);
    // --- WORD 0097 @ 024141 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320746213426017
    emit_word(W_0097, f);
    // --- WORD 0098 @ 024142 ---
// GENERATED/FROM-LST tupr.lst:160 N_GEN 0178 КОМАНДА 1042406014 407063 ТЕКСТ
// П’ВИРТ.УСТР-В > 12’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042406014407063
    emit_word(W_0098, f);
    // --- WORD 0099 @ 024143 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423106002621017
    emit_word(W_0099, f);
    // --- WORD 0100 @ 024144 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0740740100407417
    emit_word(W_0100, f);
    // --- WORD 0101 @ 024145 ---
// GENERATED/FROM-LST tupr.lst:163 N_GEN 0179 КОМАНДА 1343405010 225040 ТЕКСТ
// П’ОШИБКА В ДАТЕ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010225040
    emit_word(W_0101, f);
    // --- WORD 0102 @ 024146 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362101711020062
    emit_word(W_0102, f);
    // --- WORD 0103 @ 024147 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120741703607417
    emit_word(W_0103, f);
    // --- WORD 0104 @ 024150 ---
// GENERATED/FROM-LST tupr.lst:166 N_GEN 0180 КОМАНДА 1102545013 220017 ТЕКСТ
// П’ДЛИНА ОБЛ.> РАЗР.’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102545013220017
    emit_word(W_0104, f);
    // --- WORD 0105 @ 024151 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342045303417017
    emit_word(W_0105, f);
    // --- WORD 0106 @ 024152 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402004714007017
    emit_word(W_0106, f);
    // --- WORD 0107 @ 024153 ---
// GENERATED/FROM-LST tupr.lst:169 N_GEN 0181 КОМАНДА 1343401610 407455 ТЕКСТ
// П’ОШ.В НОМЕРЕ ТОМА’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401610407455
    emit_word(W_0107, f);
    // --- WORD 0108 @ 024154 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342604514022417
    emit_word(W_0108, f);
    // --- WORD 0109 @ 024155 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442705410007417
    emit_word(W_0109, f);
    // --- WORD 0110 @ 024156 ---
// GENERATED/FROM-LST tupr.lst:172 N_GEN 0182 КОМАНДА 1023644411 422462 ТЕКСТ
// П’БЮДЖЕТ ЗАНЯТ ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023644411422462
    emit_word(W_0110, f);
    // --- WORD 0111 @ 024157 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344013237062
    emit_word(W_0111, f);
    // --- WORD 0112 @ 024160 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0112, f);
    // --- WORD 0113 @ 024161 ---
// GENERATED/FROM-LST tupr.lst:175 N_GEN 0183 КОМАНДА 1322006014 634045 ТЕКСТ
// П’НАРУШЕНА ИЕРАРХИЯ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322006014634045
    emit_word(W_0113, f);
    // --- WORD 0114 @ 024162 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322001712022460
    emit_word(W_0114, f);
    // --- WORD 0115 @ 024163 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003006512037017
    emit_word(W_0115, f);
    // --- WORD 0116 @ 024164 ---
// GENERATED/FROM-LST tupr.lst:178 N_GEN 0184 КОМАНДА 1322246203 630045 ТЕКСТ
// П’НЕТ РЕСУРСОВ ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203630045
    emit_word(W_0116, f);
    // --- WORD 0117 @ 024165 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423146014227042
    emit_word(W_0117, f);
    // --- WORD 0118 @ 024166 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0118, f);
    // --- WORD 0119 @ 024167 ---
// GENERATED/FROM-LST tupr.lst:181 N_GEN 0185 КОМАНДА 1322246203 626045 ТЕКСТ
// П’НЕТ МЕСТА НА ТОМЕ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203626045
    emit_word(W_0119, f);
    // --- WORD 0120 @ 024170 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423104003626440
    emit_word(W_0120, f);
    // --- WORD 0121 @ 024171 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363105613022417
    emit_word(W_0121, f);
    // --- WORD 0122 @ 024172 ---
// GENERATED/FROM-LST tupr.lst:184 N_GEN 0186 КОМАНДА 1322246203 627456 ТЕКСТ
// П’НЕТ ПОЛНОМОЧИЙ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203627456
    emit_word(W_0122, f);
    // --- WORD 0123 @ 024173 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262645613027067
    emit_word(W_0123, f);
    // --- WORD 0124 @ 024174 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202441703607417
    emit_word(W_0124, f);
    // --- WORD 0125 @ 024175 ---
// GENERATED/FROM-LST tupr.lst:187 N_GEN 0187 КОМАНДА 1342045310 030462 ТЕКСТ
// П’ОБЛАСТЬ / КАТАЛОГ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342045310030462
    emit_word(W_0125, f);
    // --- WORD 0126 @ 024176 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1660741403625040
    emit_word(W_0126, f);
    // --- WORD 0127 @ 024177 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442005313421417
    emit_word(W_0127, f);
    // --- WORD 0128 @ 024200 ---
// GENERATED/FROM-LST tupr.lst:190 N_GEN 0188 КОМАНДА 1162005714 022471 ТЕКСТ
// П’ЗАПРЕЩ.ГРУППА’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005714022471
    emit_word(W_0128, f);
    // --- WORD 0129 @ 024201 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342146014627457
    emit_word(W_0129, f);
    // --- WORD 0130 @ 024202 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000741703607417
    emit_word(W_0130, f);
    // --- WORD 0131 @ 024203 ---
// GENERATED/FROM-LST tupr.lst:193 N_GEN 0189 КОМАНДА 1202204514 407442 ТЕКСТ
// П’ИДЕТ ВТАЛКИВАНИЕ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202204514407442
    emit_word(W_0131, f);
    // --- WORD 0132 @ 024204 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442005312424042
    emit_word(W_0132, f);
    // --- WORD 0133 @ 024205 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002645011207417
    emit_word(W_0133, f);
    // --- WORD 0134 @ 024206 ---
// GENERATED/FROM-LST tupr.lst:196 N_GEN 0190 КОМАНДА 1343405010 225040 ТЕКСТ
// П’ОШИБКА ВИДА ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010225040
    emit_word(W_0134, f);
    // --- WORD 0135 @ 024207 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362105011020017
    emit_word(W_0135, f);
    // --- WORD 0136 @ 024210 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0136, f);
    // --- WORD 0137 @ 024211 ---
// GENERATED/FROM-LST tupr.lst:199 N_GEN 0191 КОМАНДА 1023644411 422462 ТЕКСТ
// П’БЮДЖЕТ АРХИВА’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023644411422462
    emit_word(W_0137, f);
    // --- WORD 0138 @ 024212 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362006015224042
    emit_word(W_0138, f);
    // --- WORD 0139 @ 024213 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000741703607417
    emit_word(W_0139, f);
    // --- WORD 0140 @ 024214 ---
// GENERATED/FROM-LST tupr.lst:202 N_GEN 0192 КОМАНДА 1362704414 421045 ТЕКСТ
// П’ПОДТВЕРДИ ПАРОЛЬ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362704414421045
    emit_word(W_0140, f);
    // --- WORD 0141 @ 024215 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402205003627440
    emit_word(W_0141, f);
    // --- WORD 0142 @ 024216 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402705316607417
    emit_word(W_0142, f);
    // --- WORD 0143 @ 024217 ---
// GENERATED/FROM-LST tupr.lst:205 N_GEN 0193 КОМАНДА 1042406014 407055 ТЕКСТ
// П’ВИРТ.НОМЕР ЗАНЯТ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042406014407055
    emit_word(W_0143, f);
    // --- WORD 0144 @ 024220 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342604514007447
    emit_word(W_0144, f);
    // --- WORD 0145 @ 024221 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002647614407417
    emit_word(W_0145, f);
    // --- WORD 0146 @ 024222 ---
// GENERATED/FROM-LST tupr.lst:208 N_GEN 0194 КОМАНДА 1262406114 407442 ТЕКСТ
// П’ЛИСТ В ОБМЕНЕ ’
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262406114407442
    emit_word(W_0146, f);
    // --- WORD 0147 @ 024223 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362704113022455
    emit_word(W_0147, f);
    // --- WORD 0148 @ 024224 ---
// GENERATED/FROM-LST: no tupr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120741703607417
    emit_word(W_0148, f);
    fclose(f);
    return 0;
}
