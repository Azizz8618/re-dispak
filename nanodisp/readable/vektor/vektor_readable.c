// vektor_readable.c - editable C source for ВЕКТОР (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/vektor.lst
// SHA256 LST : 9a424603f6716f1e00aa6e23bae1a6ad1607f34fad31402684e1e9e93a15982e
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/vektor.be
// SHA256 BE  : d6a31e15dc497269db93d401a43d6e48e3b944134884b75b81b14692a19f76b2
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/vektor.be.tab
// SHA256 TAB : 3f4ba713c07edfe3b2e18f0dd9e70b3c2824e3306e967b60c31bd50c57b7a700
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vektor.from_nano.bin
// SHA256 REF : e589f324d1f6abc5723322924557f290696f6f079150859c7481ffa5c4c3d4d0
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vektor.etalon.bin
// SHA256 ETALON:
// e589f324d1f6abc5723322924557f290696f6f079150859c7481ffa5c4c3d4d0
// ЗОНА зонгп 430500 (0500, cache G0500-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// vektor.be has no real author comments.
// ДЛИНА ПРОГ=00350 (232 words, 1392 bytes), base 002000(8), src 'vektor'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: vektor.lst / vektor.be; owner/address from vektor.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-data/vektor.readable.c.bin";
static const char *TEXT_00 = "Н О М М Б 1";
// N_GEN 0005 vektor.lst:20 OBJECT 1322705413020401 [PROVED]
static const char *TEXT_01 = "Н О М М Б 2";
// N_GEN 0012 vektor.lst:27 OBJECT 1322705413020402 [PROVED]
static const char *TEXT_02 = "Н О М М Л 1";
// N_GEN 0014 vektor.lst:29 OBJECT 1322705413025401 [PROVED]
static const char *TEXT_03 = "Н О М М Л 3";
// N_GEN 0015 vektor.lst:30 OBJECT 1322705413025403 [PROVED]
static const char *TEXT_04 = "П Р Е Д Е Л";
// N_GEN 0018 vektor.lst:33 OBJECT 1363004511022453 [PROVED]
static const char *TEXT_05 = "Т З Ф С Т Р";
// N_GEN 0021 vektor.lst:36 OBJECT 1442346414231060 [PROVED]
static const char *TEXT_06 = "П О Т Е Р И";
// N_GEN 0032 vektor.lst:47 OBJECT 1362706211230050 [PROVED]
static const char *TEXT_07 = "С Ч З А К Д";
// N_GEN 0039 vektor.lst:54 OBJECT 1423344710025044 [PROVED]
static const char *TEXT_08 = "О Ч К У С Д";
// N_GEN 0041 vektor.lst:56 OBJECT 1343345214630444 [PROVED]
static const char *TEXT_09 = "Ш О Ч Н А П";
// N_GEN 0044 vektor.lst:59 OBJECT 1602706713220057 [PROVED]
static const char *TEXT_10 = "Ш З Н М Б О";
// N_GEN 0048 vektor.lst:63 OBJECT 1602345513020456 [PROVED]
static const char *TEXT_11 = "С Ч З К М Б";
// N_GEN 0055 vektor.lst:70 OBJECT 1423344712426041 [PROVED]
static const char *TEXT_12 = "З А Н Я Т А";
// N_GEN 0057 vektor.lst:72 OBJECT 1162005517431040 [PROVED]
static const char *TEXT_13 = "Т З О Н М Л";
// N_GEN 0064 vektor.lst:81 OBJECT 1442345613226053 [PROVED]
static const char *TEXT_14 = "К В Н З А Д";
// N_GEN 0066 vektor.lst:83 OBJECT 1242105511620044 [PROVED]
static const char *TEXT_15 = "Я Ч Р Ж П Л";
// N_GEN 0068 vektor.lst:85 OBJECT 1743346011427453 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: vektor.lst КОМАНДА/N ГЕН; vektor.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 232 // ДЛИНА ПРОГ=00350
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const long long W_0000 = 38702773374735;
// N_GEN 0002 vektor.lst:17 OBJECT 1063146103607417 [PROVED]
static const long long W_0001 = 55195447791375;
// N_GEN 0003 vektor.lst:18 OBJECT 1443146103607417 [PROVED]
static const long long W_0002 = 61723227655951;
// N_GEN 0004 vektor.lst:19 OBJECT 1602141703607417 [PROVED]
static const long long W_0003 = 49676332835073;
// N_GEN 0005 vektor.lst:20 OBJECT 1322705413020401 [PROVED]
static const long long W_0004 = 38681080434447;
// N_GEN 0006 vektor.lst:21 OBJECT 1062704403607417 [PROVED]
static const long long W_0005 = 50745895227151;
// N_GEN 0007 vektor.lst:22 OBJECT 1342346303607417 [PROVED]
static const long long W_0006 = 55165114584847;
// N_GEN 0008 vektor.lst:23 OBJECT 1442604103607417 [PROVED]
static const long long W_0007 = 55173704519439;
// N_GEN 0009 vektor.lst:24 OBJECT 1442704103607417 [PROVED]
static const long long W_0008 = 48529643867919;
// N_GEN 0010 vektor.lst:25 OBJECT 1302146013607417 [PROVED]
static const long long W_0009 = 48619617980175;
// N_GEN 0011 vektor.lst:26 OBJECT 1303404303607417 [PROVED]
static const long long W_0010 = 49676332835074;
// N_GEN 0012 vektor.lst:27 OBJECT 1322705413020402 [PROVED]
static const long long W_0011 = 49676332835087;
// N_GEN 0013 vektor.lst:28 OBJECT 1322705413020417 [PROVED]
static const long long W_0012 = 49676332837633;
// N_GEN 0014 vektor.lst:29 OBJECT 1322705413025401 [PROVED]
static const long long W_0013 = 49676332837635;
// N_GEN 0015 vektor.lst:30 OBJECT 1322705413025403 [PROVED]
static const long long W_0014 = 49676332837647;
// N_GEN 0016 vektor.lst:31 OBJECT 1322705413025417 [PROVED]
static const long long W_0015 = 50788779828239;
// N_GEN 0017 vektor.lst:32 OBJECT 1343045713422017 [PROVED]
static const long long W_0016 = 51883828061483;
// N_GEN 0018 vektor.lst:33 OBJECT 1363004511022453 [PROVED]
static const long long W_0017 = 61753847648015;
// N_GEN 0019 vektor.lst:34 OBJECT 1602506011607417 [PROVED]
static const long long W_0018 = 53043637856015;
// N_GEN 0020 vektor.lst:35 OBJECT 1403705714223417 [PROVED]
static const long long W_0019 = 55143960752688;
// N_GEN 0021 vektor.lst:36 OBJECT 1442346414231060 [PROVED]
static const long long W_0020 = 48593915285263;
// N_GEN 0022 vektor.lst:37 OBJECT 1303104703607417 [PROVED]
static const long long W_0021 = 48581030383375;
// N_GEN 0023 vektor.lst:38 OBJECT 1302744703607417 [PROVED]
static const long long W_0022 = 46399356545039;
// N_GEN 0024 vektor.lst:39 OBJECT 1243146112424017 [PROVED]
static const long long W_0023 = 54091475463439;
// N_GEN 0025 vektor.lst:40 OBJECT 1423104713426417 [PROVED]
static const long long W_0024 = 61753696653071;
// N_GEN 0026 vektor.lst:41 OBJECT 1602504711607417 [PROVED]
static const long long W_0025 = 60675777105679;
// N_GEN 0027 vektor.lst:42 OBJECT 1562745611007417 [PROVED]
static const long long W_0026 = 52966259101455;
// N_GEN 0028 vektor.lst:43 OBJECT 1402605303607417 [PROVED]
static const long long W_0027 = 55040258543375;
// N_GEN 0029 vektor.lst:44 OBJECT 1440741703607417 [PROVED]
static const long long W_0028 = 44182985388559;
// N_GEN 0030 vektor.lst:45 OBJECT 1202744711431017 [PROVED]
static const long long W_0029 = 41953897885967;
// N_GEN 0031 vektor.lst:46 OBJECT 1142404713430417 [PROVED]
static const long long W_0030 = 51875456299048;
// N_GEN 0032 vektor.lst:47 OBJECT 1362706211230050 [PROVED]
static const long long W_0031 = 38689636814607;
// N_GEN 0033 vektor.lst:48 OBJECT 1063004203607417 [PROVED]
static const long long W_0032 = 38689821363983;
// N_GEN 0034 vektor.lst:49 OBJECT 1063005503607417 [PROVED]
static const long long W_0033 = 60645727735567;
// N_GEN 0035 vektor.lst:50 OBJECT 1562405703607417 [PROVED]
static const long long W_0034 = 55143842982671;
// N_GEN 0036 vektor.lst:51 OBJECT 1442345513025417 [PROVED]
static const long long W_0035 = 55143842980879;
// N_GEN 0037 vektor.lst:52 OBJECT 1442345513022017 [PROVED]
static const long long W_0036 = 54112949381647;
// N_GEN 0038 vektor.lst:53 OBJECT 1423344710025017 [PROVED]
static const long long W_0037 = 54112949381668;
// N_GEN 0039 vektor.lst:54 OBJECT 1423344710025044 [PROVED]
static const long long W_0038 = 50814466076943;
// N_GEN 0040 vektor.lst:55 OBJECT 1343345214630417 [PROVED]
static const long long W_0039 = 50814466076964;
// N_GEN 0041 vektor.lst:56 OBJECT 1343345214630444 [PROVED]
static const long long W_0040 = 61771145290511;
// N_GEN 0042 vektor.lst:57 OBJECT 1602706713021417 [PROVED]
static const long long W_0041 = 61771145290767;
// N_GEN 0043 vektor.lst:58 OBJECT 1602706713022017 [PROVED]
static const long long W_0042 = 61771145355311;
// N_GEN 0044 vektor.lst:59 OBJECT 1602706713220057 [PROVED]
static const long long W_0043 = 46399353917199;
// N_GEN 0045 vektor.lst:60 OBJECT 1243146100407417 [PROVED]
static const long long W_0044 = 50784280579855;
// N_GEN 0046 vektor.lst:61 OBJECT 1343004300207417 [PROVED]
static const long long W_0045 = 46347009855247;
// N_GEN 0047 vektor.lst:62 OBJECT 1242340103607417 [PROVED]
static const long long W_0046 = 61740912746798;
// N_GEN 0048 vektor.lst:63 OBJECT 1602345513020456 [PROVED]
static const long long W_0047 = 35391270883087;
// N_GEN 0049 vektor.lst:64 OBJECT 1003005410207417 [PROVED]
static const long long W_0048 = 52914553627663;
// N_GEN 0050 vektor.lst:65 OBJECT 1402004113022017 [PROVED]
static const long long W_0049 = 48533215317775;
// N_GEN 0051 vektor.lst:66 OBJECT 1302200503607417 [PROVED]
static const long long W_0050 = 37590294082063;
// N_GEN 0052 vektor.lst:67 OBJECT 1043005410031017 [PROVED]
static const long long W_0051 = 61753864105231;
// N_GEN 0053 vektor.lst:68 OBJECT 1602506110426417 [PROVED]
static const long long W_0052 = 46369140969231;
// N_GEN 0054 vektor.lst:69 OBJECT 1242605013207417 [PROVED]
static const long long W_0053 = 54112950037537;
// N_GEN 0055 vektor.lst:70 OBJECT 1423344712426041 [PROVED]
static const long long W_0054 = 50814498443023;
// N_GEN 0056 vektor.lst:71 OBJECT 1343345410207417 [PROVED]
static const long long W_0055 = 43019151487520;
// N_GEN 0057 vektor.lst:72 OBJECT 1162005517431040 [PROVED]
static const long long W_0056 = 51875222589199;
// N_GEN 0058 vektor.lst:73 OBJECT 1362704415607417 [PROVED]
static const long long W_0057 = 61754046873871;
// N_GEN 0059 vektor.lst:74 OBJECT 1602507401600417 [PROVED]
static const long long W_0058 = 55165164916495;
// N_GEN 0060 vektor.lst:75 OBJECT 1442604403607417 [PROVED]
static const long long W_0059 = 48520953540879;
// N_GEN 0061 vektor.lst:76 OBJECT 1302045214630417 [PROVED]
static const long long W_0060 = 49684803424015;
// N_GEN 0062 vektor.lst:77 OBJECT 1323004503607417 [PROVED]
static const long long W_0061 = 61740912620047;
// N_GEN 0063 vektor.lst:78 OBJECT 1602345512431017 [PROVED]
static const long long W_0062 = 55143859825707;
// N_GEN 0064 vektor.lst:81 OBJECT 1442345613226053 [PROVED]
static const long long W_0063 = 55186757193487;
// N_GEN 0065 vektor.lst:82 OBJECT 1443045303607417 [PROVED]
static const long long W_0064 = 46326274793508;
// N_GEN 0066 vektor.lst:83 OBJECT 1242105511620044 [PROVED]
static const long long W_0065 = 38689924124431;
// N_GEN 0067 vektor.lst:84 OBJECT 1063006313607417 [PROVED]
static const long long W_0066 = 68406751932203;
// N_GEN 0068 vektor.lst:85 OBJECT 1743346011427453 [PROVED]
static const long long W_0067 = 56312023887119;
// N_GEN 0069 vektor.lst:86 OBJECT 1463345213426417 [PROVED]
static const long long W_0068 = 51883945700909;
// N_GEN 0070 vektor.lst:87 OBJECT 1363005411627055 [PROVED]
static const long long W_0069 = 61753814626866;
// N_GEN 0071 vektor.lst:88 OBJECT 1602505613631062 [PROVED]
static const long long W_0070 = 39823644438322;
// N_GEN 0072 vektor.lst:89 OBJECT 1103405213427462 [PROVED]
static const long long W_0071 = 55117920276239;
// N_GEN 0073 vektor.lst:90 OBJECT 1442044403607417 [PROVED]
static const long long W_0072 = 56311940263970;
// N_GEN 0074 vektor.lst:91 OBJECT 1463344514430042 [PROVED]
static const long long W_0073 = 35339800151815;
// N_GEN 0075 vektor.lst:92 OBJECT 1002206017003407 [PROVED]
static const long long W_0074 = 48533164600335;
// N_GEN 0076 vektor.lst:93 OBJECT 1302200202226017 [PROVED]
static const long long W_0075 = 52966258183951;
// N_GEN 0077 vektor.lst:94 OBJECT 1402605300207417 [PROVED]
static const long long W_0076 = 52966140743439;
// N_GEN 0078 vektor.lst:95 OBJECT 1402604400207417 [PROVED]
static const long long W_0077 = 61891535766272;
// N_GEN 0079 vektor.lst:96 OBJECT 1604507700201400 [PROVED]
static const long long W_0078 = 55195447791375;
// N_GEN 0080 vektor.lst:97 OBJECT 1443146103607417 [PROVED]
static const long long W_0079 = 61723227655951;
// N_GEN 0081 vektor.lst:98 OBJECT 1602141703607417 [PROVED]
static const long long W_0080 = 48619617980175;
// N_GEN 0082 vektor.lst:99 OBJECT 1303404303607417 [PROVED]
static const long long W_0081 = 76008758644495;
// N_GEN 0083 vektor.lst:100 OBJECT 2122045303607417 [PROVED]
static const long long W_0082 = 61745325416502;
// N_GEN 0084 vektor.lst:101 OBJECT 1602406414020066 [PROVED]
static const long long W_0083 = 49676333100068;
// N_GEN 0085 vektor.lst:102 OBJECT 1322705414026044 [PROVED]
static const long long W_0084 = 40892467511559;
// N_GEN 0086 vektor.lst:103 OBJECT 1123040500000407 [PROVED]
static const long long W_0085 = 61753814290191;
// N_GEN 0087 vektor.lst:104 OBJECT 1602505612407417 [PROVED]
static const long long W_0086 = 61753864104975;
// N_GEN 0088 vektor.lst:105 OBJECT 1602506110426017 [PROVED]
static const long long W_0087 = 44183102499855;
// N_GEN 0089 vektor.lst:106 OBJECT 1202745610226017 [PROVED]
static const long long W_0088 = 43100702445327;
// N_GEN 0090 vektor.lst:107 OBJECT 1163145203607417 [PROVED]
static const long long W_0089 = 61753864105231;
// N_GEN 0091 vektor.lst:108 OBJECT 1602506110426417 [PROVED]
static const long long W_0090 = 52914654290703;
// N_GEN 0092 vektor.lst:109 OBJECT 1402004713021417 [PROVED]
static const long long W_0091 = 48529592887345;
// N_GEN 0093 vektor.lst:110 OBJECT 1302145511224061 [PROVED]
static const long long W_0092 = 49676332837633;
// N_GEN 0094 vektor.lst:111 OBJECT 1322705413025401 [PROVED]
static const long long W_0093 = 49676332837635;
// N_GEN 0095 vektor.lst:112 OBJECT 1322705413025403 [PROVED]
static const long long W_0094 = 61753831137325;
// N_GEN 0096 vektor.lst:113 OBJECT 1602505712620055 [PROVED]
static const long long W_0095 = 44174614276924;
// N_GEN 0097 vektor.lst:114 OBJECT 1202646414225474 [PROVED]
static const long long W_0096 = 44174613946639;
// N_GEN 0098 vektor.lst:115 OBJECT 1202646413020417 [PROVED]
static const long long W_0097 = 53043618844431;
// N_GEN 0099 vektor.lst:116 OBJECT 1403705603607417 [PROVED]
static const long long W_0098 = 53043620749583;
// N_GEN 0100 vektor.lst:117 OBJECT 1403705613020417 [PROVED]
static const long long W_0099 = 57355852123919;
// N_GEN 0101 vektor.lst:118 OBJECT 1502506314207417 [PROVED]
static const long long W_0100 = 57355852131361;
// N_GEN 0102 vektor.lst:119 OBJECT 1502506314226041 [PROVED]
static const long long W_0101 = 57355852128527;
// N_GEN 0103 vektor.lst:120 OBJECT 1502506314220417 [PROVED]
static const long long W_0102 = 55143842982671;
// N_GEN 0104 vektor.lst:121 OBJECT 1442345513025417 [PROVED]
static const long long W_0103 = 56256022126633;
// N_GEN 0105 vektor.lst:122 OBJECT 1462504015620051 [PROVED]
static const long long W_0104 = 55143960752688;
// N_GEN 0106 vektor.lst:123 OBJECT 1442346414231060 [PROVED]
static const long long W_0105 = 48581183475471;
// N_GEN 0107 vektor.lst:124 OBJECT 1302746013607417 [PROVED]
static const long long W_0106 = 50814465946412;
// N_GEN 0108 vektor.lst:125 OBJECT 1343345214231454 [PROVED]
static const long long W_0107 = 43079444860687;
// N_GEN 0109 vektor.lst:126 OBJECT 1162706700407417 [PROVED]
static const long long W_0108 = 61753696661263;
// N_GEN 0110 vektor.lst:127 OBJECT 1602504711627417 [PROVED]
static const long long W_0109 = 54057181914127;
// N_GEN 0111 vektor.lst:128 OBJECT 1422505310022017 [PROVED]
static const long long W_0110 = 61753796867855;
// N_GEN 0112 vektor.lst:129 OBJECT 1602505510033417 [PROVED]
static const long long W_0111 = 43079444799759;
// N_GEN 0113 vektor.lst:130 OBJECT 1162706700220417 [PROVED]
static const long long W_0112 = 68350968401679;
// N_GEN 0114 vektor.lst:131 OBJECT 1742506314207417 [PROVED]
static const long long W_0113 = 68350968409121;
// N_GEN 0115 vektor.lst:132 OBJECT 1742506314226041 [PROVED]
static const long long W_0114 = 61740812284215;
// N_GEN 0116 vektor.lst:133 OBJECT 1602344713630467 [PROVED]
static const long long W_0115 = 53043618057999;
// N_GEN 0117 vektor.lst:134 OBJECT 1403705600607417 [PROVED]
static const long long W_0116 = 68358716657423;
// N_GEN 0118 vektor.lst:135 OBJECT 1742600101407417 [PROVED]
static const long long W_0117 = 50758529722406;
// N_GEN 0119 vektor.lst:136 OBJECT 1342504410424046 [PROVED]
static const long long W_0118 = 53043618189071;
// N_GEN 0120 vektor.lst:137 OBJECT 1403705601207417 [PROVED]
static const long long W_0119 = 50818794065679;
// N_GEN 0121 vektor.lst:138 OBJECT 1343405412607417 [PROVED]
static const long long W_0120 = 55122415652623;
// N_GEN 0122 vektor.lst:139 OBJECT 1442106000207417 [PROVED]
static const long long W_0121 = 61753696201999;
// N_GEN 0123 vektor.lst:140 OBJECT 1602504710026417 [PROVED]
static const long long W_0122 = 43079279063600;
// N_GEN 0124 vektor.lst:141 OBJECT 1162705510031060 [PROVED]
static const long long W_0123 = 43079279062059;
// N_GEN 0125 vektor.lst:142 OBJECT 1162705510026053 [PROVED]
static const long long W_0124 = 54074360663823;
// N_GEN 0126 vektor.lst:143 OBJECT 1422705303607417 [PROVED]
static const long long W_0125 = 48581183213327;
// N_GEN 0127 vektor.lst:146 OBJECT 1302746012607417 [PROVED]
static const long long W_0126 = 68358716591887;
// N_GEN 0128 vektor.lst:147 OBJECT 1742600101207417 [PROVED]
static const long long W_0127 = 36482006847247;
// N_GEN 0129 vektor.lst:148 OBJECT 1022704103607417 [PROVED]
static const long long W_0128 = 44182985779983;
// N_GEN 0130 vektor.lst:149 OBJECT 1202744713025417 [PROVED]
static const long long W_0129 = 61753814814479;
// N_GEN 0131 vektor.lst:150 OBJECT 1602505614407417 [PROVED]
static const long long W_0130 = 61740962293548;
// N_GEN 0132 vektor.lst:151 OBJECT 1602346010023454 [PROVED]
static const long long W_0131 = 61740910841615;
// N_GEN 0133 vektor.lst:152 OBJECT 1602345503607417 [PROVED]
static const long long W_0132 = 61753713102607;
// N_GEN 0134 vektor.lst:153 OBJECT 1602505010407417 [PROVED]
static const long long W_0133 = 53017733566223;
// N_GEN 0135 vektor.lst:154 OBJECT 1403404713207417 [PROVED]
static const long long W_0134 = 53017783575055;
// N_GEN 0136 vektor.lst:155 OBJECT 1403405212021017 [PROVED]
static const long long W_0135 = 46399353856271;
// N_GEN 0137 vektor.lst:156 OBJECT 1243146100220417 [PROVED]
static const long long W_0136 = 57347058634511;
// N_GEN 0138 vektor.lst:157 OBJECT 1502404703607417 [PROVED]
static const long long W_0137 = 53034273935119;
// N_GEN 0139 vektor.lst:158 OBJECT 1403600103607417 [PROVED]
static const long long W_0138 = 53034290712335;
// N_GEN 0140 vektor.lst:159 OBJECT 1403600203607417 [PROVED]
static const long long W_0139 = 53034307489551;
// N_GEN 0141 vektor.lst:160 OBJECT 1403600303607417 [PROVED]
static const long long W_0140 = 53034324266767;
// N_GEN 0142 vektor.lst:161 OBJECT 1403600403607417 [PROVED]
static const long long W_0141 = 53034341043983;
// N_GEN 0143 vektor.lst:162 OBJECT 1403600503607417 [PROVED]
static const long long W_0142 = 53034357821199;
// N_GEN 0144 vektor.lst:163 OBJECT 1403600603607417 [PROVED]
static const long long W_0143 = 53034374598415;
// N_GEN 0145 vektor.lst:164 OBJECT 1403600703607417 [PROVED]
static const long long W_0144 = 54065300967183;
// N_GEN 0146 vektor.lst:165 OBJECT 1422601703607417 [PROVED]
static const long long W_0145 = 52957199404815;
// N_GEN 0147 vektor.lst:166 OBJECT 1402501703607417 [PROVED]
static const long long W_0146 = 52966342987535;
// N_GEN 0148 vektor.lst:167 OBJECT 1402606003607417 [PROVED]
static const long long W_0147 = 43984844951311;
// N_GEN 0149 vektor.lst:168 OBJECT 1200040503607417 [PROVED]
static const long long W_0148 = 49646066208527;
// N_GEN 0150 vektor.lst:169 OBJECT 1322344011007417 [PROVED]
static const long long W_0149 = 47438739148559;
// N_GEN 0151 vektor.lst:170 OBJECT 1262246114407417 [PROVED]
static const long long W_0150 = 54065990151951;
// N_GEN 0152 vektor.lst:171 OBJECT 1422607010627417 [PROVED]
static const long long W_0151 = 61753746984719;
// N_GEN 0153 vektor.lst:172 OBJECT 1602505211607417 [PROVED]
static const long long W_0152 = 55182546112271;
// N_GEN 0154 vektor.lst:173 OBJECT 1443006003607417 [PROVED]
static const long long W_0153 = 55182545194767;
// N_GEN 0155 vektor.lst:174 OBJECT 1443006000207417 [PROVED]
static const long long W_0154 = 55118037716751;
// N_GEN 0156 vektor.lst:175 OBJECT 1442045303607417 [PROVED]
static const long long W_0155 = 37586050551567;
// N_GEN 0157 vektor.lst:176 OBJECT 1042745714207417 [PROVED]
static const long long W_0156 = 55113843412751;
// N_GEN 0158 vektor.lst:177 OBJECT 1442006103607417 [PROVED]
static const long long W_0157 = 61740810178319;
// N_GEN 0159 vektor.lst:178 OBJECT 1602344703607417 [PROVED]
static const long long W_0158 = 61753813707791;
// N_GEN 0160 vektor.lst:179 OBJECT 1602505610226017 [PROVED]
static const long long W_0159 = 66151643292687;
// N_GEN 0161 vektor.lst:180 OBJECT 1702504114622017 [PROVED]
static const long long W_0160 = 50780239834127;
// N_GEN 0162 vektor.lst:181 OBJECT 1342746212026017 [PROVED]
static const long long W_0161 = 36503533331504;
// N_GEN 0163 vektor.lst:182 OBJECT 1023144410622060 [PROVED]
static const long long W_0162 = 54065990143759;
// N_GEN 0164 vektor.lst:183 OBJECT 1422607010607417 [PROVED]
static const long long W_0163 = 61577198767887;
// N_GEN 0165 vektor.lst:184 OBJECT 1600041703607417 [PROVED]
static const long long W_0164 = 61710898636849;
// N_GEN 0166 vektor.lst:185 OBJECT 1602006014224061 [PROVED]
static const long long W_0165 = 61710898177807;
// N_GEN 0167 vektor.lst:186 OBJECT 1602006012423417 [PROVED]
static const long long W_0166 = 61710897589807;
// N_GEN 0168 vektor.lst:187 OBJECT 1602006010227057 [PROVED]
static const long long W_0167 = 61581493735183;
// N_GEN 0169 vektor.lst:188 OBJECT 1600101703607417 [PROVED]
static const long long W_0168 = 61585788702479;
// N_GEN 0170 vektor.lst:189 OBJECT 1600141703607417 [PROVED]
static const long long W_0169 = 61740694842929;
// N_GEN 0171 vektor.lst:190 OBJECT 1602344013627061 [PROVED]
static const long long W_0170 = 61771011467308;
// N_GEN 0172 vektor.lst:191 OBJECT 1602705714424054 [PROVED]
static const long long W_0171 = 61753831466255;
// N_GEN 0173 vektor.lst:192 OBJECT 1602505714022417 [PROVED]
static const long long W_0172 = 61740693988658;
// N_GEN 0174 vektor.lst:193 OBJECT 1602344010422462 [PROVED]
static const long long W_0173 = 48529409712399;
// N_GEN 0175 vektor.lst:194 OBJECT 1302144216420417 [PROVED]
static const long long W_0174 = 56277765861903;
// N_GEN 0176 vektor.lst:195 OBJECT 1462746017431017 [PROVED]
static const long long W_0175 = 61753613234447;
// N_GEN 0177 vektor.lst:196 OBJECT 1602504213430417 [PROVED]
static const long long W_0176 = 57355852128271;
// N_GEN 0178 vektor.lst:197 OBJECT 1502506314220017 [PROVED]
static const long long W_0177 = 57355852128289;
// N_GEN 0179 vektor.lst:198 OBJECT 1502506314220041 [PROVED]
static const long long W_0178 = 57355852128292;
// N_GEN 0180 vektor.lst:199 OBJECT 1502506314220044 [PROVED]
static const long long W_0179 = 50814482133263;
// N_GEN 0181 vektor.lst:200 OBJECT 1343345312030417 [PROVED]
static const long long W_0180 = 50814482133284;
// N_GEN 0182 vektor.lst:201 OBJECT 1343345312030444 [PROVED]
static const long long W_0181 = 47451620904719;
// N_GEN 0183 vektor.lst:202 OBJECT 1262406100407417 [PROVED]
static const long long W_0182 = 68355078819599;
// N_GEN 0184 vektor.lst:203 OBJECT 1742545014207417 [PROVED]
static const long long W_0183 = 68355078827041;
// N_GEN 0185 vektor.lst:204 OBJECT 1742545014226041 [PROVED]
static const long long W_0184 = 48520969597199;
// N_GEN 0186 vektor.lst:205 OBJECT 1302045312030417 [PROVED]
static const long long W_0185 = 47451620843791;
// N_GEN 0187 vektor.lst:206 OBJECT 1262406100220417 [PROVED]
static const long long W_0186 = 43079279196687;
// N_GEN 0188 vektor.lst:207 OBJECT 1162705510435017 [PROVED]
static const long long W_0187 = 44126746644239;
// N_GEN 0189 vektor.lst:208 OBJECT 1202101703607417 [PROVED]
static const long long W_0188 = 39802167561999;
// N_GEN 0190 vektor.lst:211 OBJECT 1103145203607417 [PROVED]
static const long long W_0189 = 61741013610511;
// N_GEN 0191 vektor.lst:212 OBJECT 1602346313630017 [PROVED]
static const long long W_0190 = 66186304761871;
// N_GEN 0192 vektor.lst:213 OBJECT 1703106313630017 [PROVED]
static const long long W_0191 = 36503534382896;
// N_GEN 0193 vektor.lst:214 OBJECT 1023144414627460 [PROVED]
static const long long W_0192 = 79474698826299;
// N_GEN 0194 vektor.lst:215 OBJECT 2204404514231073 [PROVED]
static const long long W_0193 = 61740711879729;
// N_GEN 0195 vektor.lst:216 OBJECT 1602344114622061 [PROVED]
static const long long W_0194 = 61740711879727;
// N_GEN 0196 vektor.lst:217 OBJECT 1602344114622057 [PROVED]
static const long long W_0195 = 61753647042319;
// N_GEN 0197 vektor.lst:218 OBJECT 1602504414407417 [PROVED]
static const long long W_0196 = 61753647050511;
// N_GEN 0198 vektor.lst:219 OBJECT 1602504414427417 [PROVED]
static const long long W_0197 = 61753696659983;
// N_GEN 0199 vektor.lst:220 OBJECT 1602504711625017 [PROVED]
static const long long W_0198 = 61762169745679;
// N_GEN 0200 vektor.lst:221 OBJECT 1602604014030417 [PROVED]
static const long long W_0199 = 61753780145935;
// N_GEN 0201 vektor.lst:222 OBJECT 1602505410207417 [PROVED]
static const long long W_0200 = 61753814425871;
// N_GEN 0202 vektor.lst:223 OBJECT 1602505613020417 [PROVED]
static const long long W_0201 = 61753780342543;
// N_GEN 0203 vektor.lst:224 OBJECT 1602505411007417 [PROVED]
static const long long W_0202 = 61753814426639;
// N_GEN 0204 vektor.lst:225 OBJECT 1602505613022017 [PROVED]
static const long long W_0203 = 61753814428431;
// N_GEN 0205 vektor.lst:226 OBJECT 1602505613025417 [PROVED]
static const long long W_0204 = 61753780801295;
// N_GEN 0206 vektor.lst:227 OBJECT 1602505412607417 [PROVED]
static const long long W_0205 = 61753813831439;
// N_GEN 0207 vektor.lst:228 OBJECT 1602505610607417 [PROVED]
static const long long W_0206 = 61753815207695;
// N_GEN 0208 vektor.lst:229 OBJECT 1602505616007417 [PROVED]
static const long long W_0207 = 61753696201265;
// N_GEN 0209 vektor.lst:230 OBJECT 1602504710025061 [PROVED]
static const long long W_0208 = 61753696201255;
// N_GEN 0210 vektor.lst:231 OBJECT 1602504710025047 [PROVED]
static const long long W_0209 = 61740946435108;
// N_GEN 0211 vektor.lst:232 OBJECT 1602345713426044 [PROVED]
static const long long W_0210 = 61740946435105;
// N_GEN 0212 vektor.lst:233 OBJECT 1602345713426041 [PROVED]
static const long long W_0211 = 61740812214572;
// N_GEN 0213 vektor.lst:234 OBJECT 1602344713420454 [PROVED]
static const long long W_0212 = 37555781304591;
// N_GEN 0214 vektor.lst:235 OBJECT 1042404300200417 [PROVED]
static const long long W_0213 = 50741518606863;
// N_GEN 0215 vektor.lst:236 OBJECT 1342305614221017 [PROVED]
static const long long W_0214 = 61771145358372;
// N_GEN 0216 vektor.lst:237 OBJECT 1602706713226044 [PROVED]
static const long long W_0215 = 61771145219855;
// N_GEN 0217 vektor.lst:238 OBJECT 1602706712607417 [PROVED]
static const long long W_0216 = 54048693817103;
// N_GEN 0218 vektor.lst:239 OBJECT 1422406114407417 [PROVED]
static const long long W_0217 = 55113845712655;
// N_GEN 0219 vektor.lst:240 OBJECT 1442006114423417 [PROVED]
static const long long W_0218 = 39793713884943;
// N_GEN 0220 vektor.lst:241 OBJECT 1103046213427417 [PROVED]
static const long long W_0219 = 51836768027151;
// N_GEN 0221 vektor.lst:242 OBJECT 1362246011201017 [PROVED]
static const long long W_0220 = 43019099186959;
// N_GEN 0222 vektor.lst:243 OBJECT 1162005210023417 [PROVED]
static const long long W_0221 = 61753814683407;
// N_GEN 0223 vektor.lst:244 OBJECT 1602505614007417 [PROVED]
static const long long W_0222 = 61753695080207;
// N_GEN 0224 vektor.lst:245 OBJECT 1602504703607417 [PROVED]
static const long long W_0223 = 61753613101583;
// N_GEN 0225 vektor.lst:246 OBJECT 1602504213025017 [PROVED]
static const long long W_0224 = 48581182951183;
// N_GEN 0226 vektor.lst:247 OBJECT 1302746011607417 [PROVED]
static const long long W_0225 = 48581032611599;
// N_GEN 0227 vektor.lst:248 OBJECT 1302744714207417 [PROVED]
static const long long W_0226 = 61753579867919;
// N_GEN 0228 vektor.lst:249 OBJECT 1602504014207417 [PROVED]
static const long long W_0227 = 61740946565164;
// N_GEN 0229 vektor.lst:250 OBJECT 1602345714024054 [PROVED]
static const long long W_0228 = 61779483627279;
// N_GEN 0230 vektor.lst:251 OBJECT 1603005013207417 [PROVED]
static const long long W_0229 = 61766730977039;
// N_GEN 0231 vektor.lst:252 OBJECT 1602646003607417 [PROVED]
static const long long W_0230 = 61753579474703;
// N_GEN 0232 vektor.lst:253 OBJECT 1602504012607417 [PROVED]
static const long long W_0231 = 61753579736847;
// N_GEN 0233 vektor.lst:254 OBJECT 1602504013607417 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Я")) return 0x3e;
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
    // --- WORD 0000 @ 002000 ---
// GENERATED/FROM-LST vektor.lst:17 N_GEN 0002 КОМАНДА 1063146103 607417 КОНД
// П’ГУС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1063146103607417
    emit_word(W_0000, f);
    // --- WORD 0001 @ 002001 ---
// GENERATED/FROM-LST vektor.lst:18 N_GEN 0003 КОМАНДА 1443146103 607417 КОНД
// П’ТУС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443146103607417
    emit_word(W_0001, f);
    // --- WORD 0002 @ 002002 ---
// GENERATED/FROM-LST vektor.lst:19 N_GEN 0004 КОМАНДА 1602141703 607417 КОНД
// П’ШГ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602141703607417
    emit_word(W_0002, f);
    // --- WORD 0003 @ 002003 ---
// GENERATED/FROM-LST vektor.lst:20 N_GEN 0005 КОМАНДА 1322705413 020401 КОНД
// П’НОММБ1’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705413020401
    // TEXT Н О М М Б 1
    emit_text_word(TEXT_00, f);
    // --- WORD 0004 @ 002004 ---
// GENERATED/FROM-LST vektor.lst:21 N_GEN 0006 КОМАНДА 1062704403 607417 КОНД
// П’ГОД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1062704403607417
    emit_word(W_0004, f);
    // --- WORD 0005 @ 002005 ---
// GENERATED/FROM-LST vektor.lst:22 N_GEN 0007 КОМАНДА 1342346303 607417 КОНД
// П’ОЗУ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342346303607417
    emit_word(W_0005, f);
    // --- WORD 0006 @ 002006 ---
// GENERATED/FROM-LST vektor.lst:23 N_GEN 0008 КОМАНДА 1442604103 607417 КОНД
// П’ТМБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442604103607417
    emit_word(W_0006, f);
    // --- WORD 0007 @ 002007 ---
// GENERATED/FROM-LST vektor.lst:24 N_GEN 0009 КОМАНДА 1442704103 607417 КОНД
// П’ТОБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442704103607417
    emit_word(W_0007, f);
    // --- WORD 0008 @ 002010 ---
// GENERATED/FROM-LST vektor.lst:25 N_GEN 0010 КОМАНДА 1302146013 607417 КОНД
// П’МГРП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302146013607417
    emit_word(W_0008, f);
    // --- WORD 0009 @ 002011 ---
// GENERATED/FROM-LST vektor.lst:26 N_GEN 0011 КОМАНДА 1303404303 607417 КОНД
// П’МШГ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1303404303607417
    emit_word(W_0009, f);
    // --- WORD 0010 @ 002012 ---
// GENERATED/FROM-LST vektor.lst:27 N_GEN 0012 КОМАНДА 1322705413 020402 КОНД
// П’НОММБ2’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705413020402
    // TEXT Н О М М Б 2
    emit_text_word(TEXT_01, f);
    // --- WORD 0011 @ 002013 ---
// GENERATED/FROM-LST vektor.lst:28 N_GEN 0013 КОМАНДА 1322705413 020417 КОНД
// П’НОММБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705413020417
    emit_word(W_0011, f);
    // --- WORD 0012 @ 002014 ---
// GENERATED/FROM-LST vektor.lst:29 N_GEN 0014 КОМАНДА 1322705413 025401 КОНД
// П’НОММЛ1’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705413025401
    // TEXT Н О М М Л 1
    emit_text_word(TEXT_02, f);
    // --- WORD 0013 @ 002015 ---
// GENERATED/FROM-LST vektor.lst:30 N_GEN 0015 КОМАНДА 1322705413 025403 КОНД
// П’НОММЛ3’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705413025403
    // TEXT Н О М М Л 3
    emit_text_word(TEXT_03, f);
    // --- WORD 0014 @ 002016 ---
// GENERATED/FROM-LST vektor.lst:31 N_GEN 0016 КОМАНДА 1322705413 025417 КОНД
// П’НОММЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705413025417
    emit_word(W_0014, f);
    // --- WORD 0015 @ 002017 ---
// GENERATED/FROM-LST vektor.lst:32 N_GEN 0017 КОМАНДА 1343045713 422017 КОНД
// П’ОСПОД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343045713422017
    emit_word(W_0015, f);
    // --- WORD 0016 @ 002020 ---
// GENERATED/FROM-LST vektor.lst:33 N_GEN 0018 КОМАНДА 1363004511 022453 КОНД
// П’ПРЕДЕЛ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363004511022453
    // TEXT П Р Е Д Е Л
    emit_text_word(TEXT_04, f);
    // --- WORD 0017 @ 002021 ---
// GENERATED/FROM-LST vektor.lst:34 N_GEN 0019 КОМАНДА 1602506011 607417 КОНД
// П’ШКРЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602506011607417
    emit_word(W_0017, f);
    // --- WORD 0018 @ 002022 ---
// GENERATED/FROM-LST vektor.lst:35 N_GEN 0020 КОМАНДА 1403705714 223417 КОНД
// П’РЯПСЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403705714223417
    emit_word(W_0018, f);
    // --- WORD 0019 @ 002023 ---
// GENERATED/FROM-LST vektor.lst:36 N_GEN 0021 КОМАНДА 1442346414 231060 КОНД
// П’ТЗФСТР’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442346414231060
    // TEXT Т З Ф С Т Р
    emit_text_word(TEXT_05, f);
    // --- WORD 0020 @ 002024 ---
// GENERATED/FROM-LST vektor.lst:37 N_GEN 0022 КОМАНДА 1303104703 607417 КОНД
// П’МТЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1303104703607417
    emit_word(W_0020, f);
    // --- WORD 0021 @ 002025 ---
// GENERATED/FROM-LST vektor.lst:38 N_GEN 0023 КОМАНДА 1302744703 607417 КОНД
// П’МПЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302744703607417
    emit_word(W_0021, f);
    // --- WORD 0022 @ 002026 ---
// GENERATED/FROM-LST vektor.lst:39 N_GEN 0024 КОМАНДА 1243146112 424017 КОНД
// П’КУСКИ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1243146112424017
    emit_word(W_0022, f);
    // --- WORD 0023 @ 002027 ---
// GENERATED/FROM-LST vektor.lst:40 N_GEN 0025 КОМАНДА 1423104713 426417 КОНД
// П’СТЗОН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423104713426417
    emit_word(W_0023, f);
    // --- WORD 0024 @ 002030 ---
// GENERATED/FROM-LST vektor.lst:41 N_GEN 0026 КОМАНДА 1602504711 607417 КОНД
// П’ШКЗЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504711607417
    emit_word(W_0024, f);
    // --- WORD 0025 @ 002031 ---
// GENERATED/FROM-LST vektor.lst:42 N_GEN 0027 КОМАНДА 1562745611 007417 КОНД
// П’ЧПОД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562745611007417
    emit_word(W_0025, f);
    // --- WORD 0026 @ 002032 ---
// GENERATED/FROM-LST vektor.lst:43 N_GEN 0028 КОМАНДА 1402605303 607417 КОНД
// П’РМЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402605303607417
    emit_word(W_0026, f);
    // --- WORD 0027 @ 002033 ---
// GENERATED/FROM-LST vektor.lst:44 N_GEN 0029 КОМАНДА 1440741703 607417 КОНД
// П’Т ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440741703607417
    emit_word(W_0027, f);
    // --- WORD 0028 @ 002034 ---
// GENERATED/FROM-LST vektor.lst:45 N_GEN 0030 КОМАНДА 1202744711 431017 КОНД
// П’ИПЗЖТ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202744711431017
    emit_word(W_0028, f);
    // --- WORD 0029 @ 002035 ---
// GENERATED/FROM-LST vektor.lst:46 N_GEN 0031 КОМАНДА 1142404713 430417 КОНД
// П’ЖИЗОС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1142404713430417
    emit_word(W_0029, f);
    // --- WORD 0030 @ 002036 ---
// GENERATED/FROM-LST vektor.lst:47 N_GEN 0032 КОМАНДА 1362706211 230050 КОНД
// П’ПОТЕРИ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362706211230050
    // TEXT П О Т Е Р И
    emit_text_word(TEXT_06, f);
    // --- WORD 0031 @ 002037 ---
// GENERATED/FROM-LST vektor.lst:48 N_GEN 0033 КОМАНДА 1063004203 607417 КОНД
// П’ГРВ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1063004203607417
    emit_word(W_0031, f);
    // --- WORD 0032 @ 002040 ---
// GENERATED/FROM-LST vektor.lst:49 N_GEN 0034 КОМАНДА 1063005503 607417 КОНД
// П’ГРН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1063005503607417
    emit_word(W_0032, f);
    // --- WORD 0033 @ 002041 ---
// GENERATED/FROM-LST vektor.lst:50 N_GEN 0035 КОМАНДА 1562405703 607417 КОНД
// П’ЧИП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562405703607417
    emit_word(W_0033, f);
    // --- WORD 0034 @ 002042 ---
// GENERATED/FROM-LST vektor.lst:51 N_GEN 0036 КОМАНДА 1442345513 025417 КОНД
// П’ТЗНМЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442345513025417
    emit_word(W_0034, f);
    // --- WORD 0035 @ 002043 ---
// GENERATED/FROM-LST vektor.lst:52 N_GEN 0037 КОМАНДА 1442345513 022017 КОНД
// П’ТЗНМД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442345513022017
    emit_word(W_0035, f);
    // --- WORD 0036 @ 002044 ---
// GENERATED/FROM-LST vektor.lst:53 N_GEN 0038 КОМАНДА 1423344710 025017 КОНД
// П’СЧЗАК ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423344710025017
    emit_word(W_0036, f);
    // --- WORD 0037 @ 002045 ---
// GENERATED/FROM-LST vektor.lst:54 N_GEN 0039 КОМАНДА 1423344710 025044 КОНД
// П’СЧЗАКД’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423344710025044
    // TEXT С Ч З А К Д
    emit_text_word(TEXT_07, f);
    // --- WORD 0038 @ 002046 ---
// GENERATED/FROM-LST vektor.lst:55 N_GEN 0040 КОМАНДА 1343345214 630417 КОНД
// П’ОЧКУС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343345214630417
    emit_word(W_0038, f);
    // --- WORD 0039 @ 002047 ---
// GENERATED/FROM-LST vektor.lst:56 N_GEN 0041 КОМАНДА 1343345214 630444 КОНД
// П’ОЧКУСД’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343345214630444
    // TEXT О Ч К У С Д
    emit_text_word(TEXT_08, f);
    // --- WORD 0040 @ 002050 ---
// GENERATED/FROM-LST vektor.lst:57 N_GEN 0042 КОМАНДА 1602706713 021417 КОНД
// П’ШОЧМГ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602706713021417
    emit_word(W_0040, f);
    // --- WORD 0041 @ 002051 ---
// GENERATED/FROM-LST vektor.lst:58 N_GEN 0043 КОМАНДА 1602706713 022017 КОНД
// П’ШОЧМД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602706713022017
    emit_word(W_0041, f);
    // --- WORD 0042 @ 002052 ---
// GENERATED/FROM-LST vektor.lst:59 N_GEN 0044 КОМАНДА 1602706713 220057 КОНД
// П’ШОЧНАП’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602706713220057
    // TEXT Ш О Ч Н А П
    emit_text_word(TEXT_09, f);
    // --- WORD 0043 @ 002053 ---
// GENERATED/FROM-LST vektor.lst:60 N_GEN 0045 КОМАНДА 1243146100 407417 КОНД
// П’КУС2 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1243146100407417
    emit_word(W_0043, f);
    // --- WORD 0044 @ 002054 ---
// GENERATED/FROM-LST vektor.lst:61 N_GEN 0046 КОМАНДА 1343004300 207417 КОНД
// П’ОРГ1 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343004300207417
    emit_word(W_0044, f);
    // --- WORD 0045 @ 002055 ---
// GENERATED/FROM-LST vektor.lst:62 N_GEN 0047 КОМАНДА 1242340103 607417 КОНД
// П’КЗ1 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242340103607417
    emit_word(W_0045, f);
    // --- WORD 0046 @ 002056 ---
// GENERATED/FROM-LST vektor.lst:63 N_GEN 0048 КОМАНДА 1602345513 020456 КОНД
// П’ШЗНМБО’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602345513020456
    // TEXT Ш З Н М Б О
    emit_text_word(TEXT_10, f);
    // --- WORD 0047 @ 002057 ---
// GENERATED/FROM-LST vektor.lst:64 N_GEN 0049 КОМАНДА 1003005410 207417 КОНД
// П’АРМБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003005410207417
    emit_word(W_0047, f);
    // --- WORD 0048 @ 002060 ---
// GENERATED/FROM-LST vektor.lst:65 N_GEN 0050 КОМАНДА 1402004113 022017 КОНД
// П’РАБМД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402004113022017
    emit_word(W_0048, f);
    // --- WORD 0049 @ 002061 ---
// GENERATED/FROM-LST vektor.lst:66 N_GEN 0051 КОМАНДА 1302200503 607417 КОНД
// П’МД5 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302200503607417
    emit_word(W_0049, f);
    // --- WORD 0050 @ 002062 ---
// GENERATED/FROM-LST vektor.lst:67 N_GEN 0052 КОМАНДА 1043005410 031017 КОНД
// П’ВРМАТ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043005410031017
    emit_word(W_0050, f);
    // --- WORD 0051 @ 002063 ---
// GENERATED/FROM-LST vektor.lst:68 N_GEN 0053 КОМАНДА 1602506110 426417 КОНД
// П’ШКСВН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602506110426417
    emit_word(W_0051, f);
    // --- WORD 0052 @ 002064 ---
// GENERATED/FROM-LST vektor.lst:69 N_GEN 0054 КОМАНДА 1242605013 207417 КОНД
// П’КМИН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242605013207417
    emit_word(W_0052, f);
    // --- WORD 0053 @ 002065 ---
// GENERATED/FROM-LST vektor.lst:70 N_GEN 0055 КОМАНДА 1423344712 426041 КОНД
// П’СЧЗКМБ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423344712426041
    // TEXT С Ч З К М Б
    emit_text_word(TEXT_11, f);
    // --- WORD 0054 @ 002066 ---
// GENERATED/FROM-LST vektor.lst:71 N_GEN 0056 КОМАНДА 1343345410 207417 КОНД
// П’ОЧМБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343345410207417
    emit_word(W_0054, f);
    // --- WORD 0055 @ 002067 ---
// GENERATED/FROM-LST vektor.lst:72 N_GEN 0057 КОМАНДА 1162005517 431040 КОНД
// П’ЗАНЯТА’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005517431040
    // TEXT З А Н Я Т А
    emit_text_word(TEXT_12, f);
    // --- WORD 0056 @ 002070 ---
// GENERATED/FROM-LST vektor.lst:73 N_GEN 0058 КОМАНДА 1362704415 607417 КОНД
// П’ПОДЧ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362704415607417
    emit_word(W_0056, f);
    // --- WORD 0057 @ 002071 ---
// GENERATED/FROM-LST vektor.lst:74 N_GEN 0059 КОМАНДА 1602507401 600417 КОНД
// П’ШКЭ71 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602507401600417
    emit_word(W_0057, f);
    // --- WORD 0058 @ 002072 ---
// GENERATED/FROM-LST vektor.lst:75 N_GEN 0060 КОМАНДА 1442604403 607417 КОНД
// П’ТМД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442604403607417
    emit_word(W_0058, f);
    // --- WORD 0059 @ 002073 ---
// GENERATED/FROM-LST vektor.lst:76 N_GEN 0061 КОМАНДА 1302045214 630417 КОНД
// П’МБКУС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302045214630417
    emit_word(W_0059, f);
    // --- WORD 0060 @ 002074 ---
// GENERATED/FROM-LST vektor.lst:77 N_GEN 0062 КОМАНДА 1323004503 607417 КОНД
// П’НРЕ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323004503607417
    emit_word(W_0060, f);
    // --- WORD 0061 @ 002075 ---
// GENERATED/FROM-LST vektor.lst:78 N_GEN 0063 КОМАНДА 1602345512 431017 КОНД
// П’ШЗНКТ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602345512431017
    emit_word(W_0061, f);
    // --- WORD 0062 @ 002076 ---
// GENERATED/FROM-LST vektor.lst:81 N_GEN 0064 КОМАНДА 1442345613 226053 КОНД
// П’ТЗОНМЛ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442345613226053
    // TEXT Т З О Н М Л
    emit_text_word(TEXT_13, f);
    // --- WORD 0063 @ 002077 ---
// GENERATED/FROM-LST vektor.lst:82 N_GEN 0065 КОМАНДА 1443045303 607417 КОНД
// П’ТСЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443045303607417
    emit_word(W_0063, f);
    // --- WORD 0064 @ 002100 ---
// GENERATED/FROM-LST vektor.lst:83 N_GEN 0066 КОМАНДА 1242105511 620044 КОНД
// П’КВНЗАД’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242105511620044
    // TEXT К В Н З А Д
    emit_text_word(TEXT_14, f);
    // --- WORD 0065 @ 002101 ---
// GENERATED/FROM-LST vektor.lst:84 N_GEN 0067 КОМАНДА 1063006313 607417 КОНД
// П’ГРУП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1063006313607417
    emit_word(W_0065, f);
    // --- WORD 0066 @ 002102 ---
// GENERATED/FROM-LST vektor.lst:85 N_GEN 0068 КОМАНДА 1743346011 427453 КОНД
// П’ЯЧРЖПЛ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1743346011427453
    // TEXT Я Ч Р Ж П Л
    emit_text_word(TEXT_15, f);
    // --- WORD 0067 @ 002103 ---
// GENERATED/FROM-LST vektor.lst:86 N_GEN 0069 КОМАНДА 1463345213 426417 КОНД
// П’УЧКОН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1463345213426417
    emit_word(W_0067, f);
    // --- WORD 0068 @ 002104 ---
// GENERATED/FROM-LST vektor.lst:87 N_GEN 0070 КОМАНДА 1363005411 627055 КОНД
// П’ПРМЗОН’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005411627055
    emit_word(W_0068, f);
    // --- WORD 0069 @ 002105 ---
// GENERATED/FROM-LST vektor.lst:88 N_GEN 0071 КОМАНДА 1602505613 631062 КОНД
// П’ШКОПТТ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505613631062
    emit_word(W_0069, f);
    // --- WORD 0070 @ 002106 ---
// GENERATED/FROM-LST vektor.lst:89 N_GEN 0072 КОМАНДА 1103405213 427462 КОНД
// П’ДШКОПТ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1103405213427462
    emit_word(W_0070, f);
    // --- WORD 0071 @ 002107 ---
// GENERATED/FROM-LST vektor.lst:90 N_GEN 0073 КОМАНДА 1442044403 607417 КОНД
// П’ТБД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442044403607417
    emit_word(W_0071, f);
    // --- WORD 0072 @ 002110 ---
// GENERATED/FROM-LST vektor.lst:91 N_GEN 0074 КОМАНДА 1463344514 430042 КОНД
// П’УЧЕТРВ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1463344514430042
    emit_word(W_0072, f);
    // --- WORD 0073 @ 002111 ---
// GENERATED/FROM-LST vektor.lst:92 N_GEN 0075 КОМАНДА 1002206017 003407 КОНД
// П’АДРЭ77’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002206017003407
    emit_word(W_0073, f);
    // --- WORD 0074 @ 002112 ---
// GENERATED/FROM-LST vektor.lst:93 N_GEN 0076 КОМАНДА 1302200202 226017 КОНД
// П’МД29М ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302200202226017
    emit_word(W_0074, f);
    // --- WORD 0075 @ 002113 ---
// GENERATED/FROM-LST vektor.lst:94 N_GEN 0077 КОМАНДА 1402605300 207417 КОНД
// П’РМЛ1 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402605300207417
    emit_word(W_0075, f);
    // --- WORD 0076 @ 002114 ---
// GENERATED/FROM-LST vektor.lst:95 N_GEN 0078 КОМАНДА 1402604400 207417 КОНД
// П’РМД1 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402604400207417
    emit_word(W_0076, f);
    // --- WORD 0077 @ 002115 ---
// GENERATED/FROM-LST vektor.lst:96 N_GEN 0079 КОМАНДА 1604507700 201400 КОНД
// П’ШVD130’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1604507700201400
    emit_word(W_0077, f);
    // --- WORD 0078 @ 002116 ---
// GENERATED/FROM-LST vektor.lst:97 N_GEN 0080 КОМАНДА 1443146103 607417 КОНД
// П’ТУС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443146103607417
    emit_word(W_0078, f);
    // --- WORD 0079 @ 002117 ---
// GENERATED/FROM-LST vektor.lst:98 N_GEN 0081 КОМАНДА 1602141703 607417 КОНД
// П’ШГ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602141703607417
    emit_word(W_0079, f);
    // --- WORD 0080 @ 002120 ---
// GENERATED/FROM-LST vektor.lst:99 N_GEN 0082 КОМАНДА 1303404303 607417 КОНД
// П’МШГ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1303404303607417
    emit_word(W_0080, f);
    // --- WORD 0081 @ 002121 ---
// GENERATED/FROM-LST vektor.lst:100 N_GEN 0083 КОМАНДА 2122045303 607417 КОНД
// П’NБЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2122045303607417
    emit_word(W_0081, f);
    // --- WORD 0082 @ 002122 ---
// GENERATED/FROM-LST vektor.lst:101 N_GEN 0084 КОМАНДА 1602406414 020066 КОНД
// П’ШИФРАЦ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414020066
    emit_word(W_0082, f);
    // --- WORD 0083 @ 002123 ---
// GENERATED/FROM-LST vektor.lst:102 N_GEN 0085 КОМАНДА 1322705414 026044 КОНД
// П’НОМРМД’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705414026044
    emit_word(W_0083, f);
    // --- WORD 0084 @ 002124 ---
// GENERATED/FROM-LST vektor.lst:103 N_GEN 0086 КОМАНДА 1123040500 000407 КОНД
// П’ЕС5017’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123040500000407
    emit_word(W_0084, f);
    // --- WORD 0085 @ 002125 ---
// GENERATED/FROM-LST vektor.lst:104 N_GEN 0087 КОМАНДА 1602505612 407417 КОНД
// П’ШКОК ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505612407417
    emit_word(W_0085, f);
    // --- WORD 0086 @ 002126 ---
// GENERATED/FROM-LST vektor.lst:105 N_GEN 0088 КОМАНДА 1602506110 426017 КОНД
// П’ШКСВМ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602506110426017
    emit_word(W_0086, f);
    // --- WORD 0087 @ 002127 ---
// GENERATED/FROM-LST vektor.lst:106 N_GEN 0089 КОМАНДА 1202745610 226017 КОНД
// П’ИПОБМ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202745610226017
    emit_word(W_0087, f);
    // --- WORD 0088 @ 002130 ---
// GENERATED/FROM-LST vektor.lst:107 N_GEN 0090 КОМАНДА 1163145203 607417 КОНД
// П’ЗУК ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1163145203607417
    emit_word(W_0088, f);
    // --- WORD 0089 @ 002131 ---
// GENERATED/FROM-LST vektor.lst:108 N_GEN 0091 КОМАНДА 1602506110 426417 КОНД
// П’ШКСВН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602506110426417
    emit_word(W_0089, f);
    // --- WORD 0090 @ 002132 ---
// GENERATED/FROM-LST vektor.lst:109 N_GEN 0092 КОМАНДА 1402004713 021417 КОНД
// П’РАЗМГ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402004713021417
    emit_word(W_0090, f);
    // --- WORD 0091 @ 002133 ---
// GENERATED/FROM-LST vektor.lst:110 N_GEN 0093 КОМАНДА 1302145511 224061 КОНД
// П’МГНЕИС’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302145511224061
    emit_word(W_0091, f);
    // --- WORD 0092 @ 002134 ---
// GENERATED/FROM-LST vektor.lst:111 N_GEN 0094 КОМАНДА 1322705413 025401 КОНД
// П’НОММЛ1’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705413025401
    emit_word(W_0092, f);
    // --- WORD 0093 @ 002135 ---
// GENERATED/FROM-LST vektor.lst:112 N_GEN 0095 КОМАНДА 1322705413 025403 КОНД
// П’НОММЛ3’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705413025403
    emit_word(W_0093, f);
    // --- WORD 0094 @ 002136 ---
// GENERATED/FROM-LST vektor.lst:113 N_GEN 0096 КОМАНДА 1602505712 620055 КОНД
// П’ШКПЛАН’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505712620055
    emit_word(W_0094, f);
    // --- WORD 0095 @ 002137 ---
// GENERATED/FROM-LST vektor.lst:114 N_GEN 0097 КОМАНДА 1202646414 225474 КОНД
// П’ИНФСЛЭ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202646414225474
    emit_word(W_0095, f);
    // --- WORD 0096 @ 002140 ---
// GENERATED/FROM-LST vektor.lst:115 N_GEN 0098 КОМАНДА 1202646413 020417 КОНД
// П’ИНФМБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202646413020417
    emit_word(W_0096, f);
    // --- WORD 0097 @ 002141 ---
// GENERATED/FROM-LST vektor.lst:116 N_GEN 0099 КОМАНДА 1403705603 607417 КОНД
// П’РЯО ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403705603607417
    emit_word(W_0097, f);
    // --- WORD 0098 @ 002142 ---
// GENERATED/FROM-LST vektor.lst:117 N_GEN 0100 КОМАНДА 1403705613 020417 КОНД
// П’РЯОМБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403705613020417
    emit_word(W_0098, f);
    // --- WORD 0099 @ 002143 ---
// GENERATED/FROM-LST vektor.lst:118 N_GEN 0101 КОМАНДА 1502506314 207417 КОНД
// П’ФКУС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502506314207417
    emit_word(W_0099, f);
    // --- WORD 0100 @ 002144 ---
// GENERATED/FROM-LST vektor.lst:119 N_GEN 0102 КОМАНДА 1502506314 226041 КОНД
// П’ФКУСМБ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502506314226041
    emit_word(W_0100, f);
    // --- WORD 0101 @ 002145 ---
// GENERATED/FROM-LST vektor.lst:120 N_GEN 0103 КОМАНДА 1502506314 220417 КОНД
// П’ФКУСБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502506314220417
    emit_word(W_0101, f);
    // --- WORD 0102 @ 002146 ---
// GENERATED/FROM-LST vektor.lst:121 N_GEN 0104 КОМАНДА 1442345513 025417 КОНД
// П’ТЗНМЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442345513025417
    emit_word(W_0102, f);
    // --- WORD 0103 @ 002147 ---
// GENERATED/FROM-LST vektor.lst:122 N_GEN 0105 КОМАНДА 1462504015 620051 КОНД
// П’УКАЧАЙ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462504015620051
    emit_word(W_0103, f);
    // --- WORD 0104 @ 002150 ---
// GENERATED/FROM-LST vektor.lst:123 N_GEN 0106 КОМАНДА 1442346414 231060 КОНД
// П’ТЗФСТР’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442346414231060
    emit_word(W_0104, f);
    // --- WORD 0105 @ 002151 ---
// GENERATED/FROM-LST vektor.lst:124 N_GEN 0107 КОМАНДА 1302746013 607417 КОНД
// П’МПРП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302746013607417
    emit_word(W_0105, f);
    // --- WORD 0106 @ 002152 ---
// GENERATED/FROM-LST vektor.lst:125 N_GEN 0108 КОМАНДА 1343345214 231454 КОНД
// П’ОЧКСУМ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343345214231454
    emit_word(W_0106, f);
    // --- WORD 0107 @ 002153 ---
// GENERATED/FROM-LST vektor.lst:126 N_GEN 0109 КОМАНДА 1162706700 407417 КОНД
// П’ЗОЧ2 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162706700407417
    emit_word(W_0107, f);
    // --- WORD 0108 @ 002154 ---
// GENERATED/FROM-LST vektor.lst:127 N_GEN 0110 КОМАНДА 1602504711 627417 КОНД
// П’ШКЗЗП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504711627417
    emit_word(W_0108, f);
    // --- WORD 0109 @ 002155 ---
// GENERATED/FROM-LST vektor.lst:128 N_GEN 0111 КОМАНДА 1422505310 022017 КОНД
// П’СКЛАД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422505310022017
    emit_word(W_0109, f);
    // --- WORD 0110 @ 002156 ---
// GENERATED/FROM-LST vektor.lst:129 N_GEN 0112 КОМАНДА 1602505510 033417 КОНД
// П’ШКНАЧ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505510033417
    emit_word(W_0110, f);
    // --- WORD 0111 @ 002157 ---
// GENERATED/FROM-LST vektor.lst:130 N_GEN 0113 КОМАНДА 1162706700 220417 КОНД
// П’ЗОЧ1Б ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162706700220417
    emit_word(W_0111, f);
    // --- WORD 0112 @ 002160 ---
// GENERATED/FROM-LST vektor.lst:131 N_GEN 0114 КОМАНДА 1742506314 207417 КОНД
// П’ЯКУС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1742506314207417
    emit_word(W_0112, f);
    // --- WORD 0113 @ 002161 ---
// GENERATED/FROM-LST vektor.lst:132 N_GEN 0115 КОМАНДА 1742506314 226041 КОНД
// П’ЯКУСМБ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1742506314226041
    emit_word(W_0113, f);
    // --- WORD 0114 @ 002162 ---
// GENERATED/FROM-LST vektor.lst:133 N_GEN 0116 КОМАНДА 1602344713 630467 КОНД
// П’ШЗЗПСЧ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602344713630467
    emit_word(W_0114, f);
    // --- WORD 0115 @ 002163 ---
// GENERATED/FROM-LST vektor.lst:134 N_GEN 0117 КОМАНДА 1403705600 607417 КОНД
// П’РЯО3 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403705600607417
    emit_word(W_0115, f);
    // --- WORD 0116 @ 002164 ---
// GENERATED/FROM-LST vektor.lst:135 N_GEN 0118 КОМАНДА 1742600101 407417 КОНД
// П’ЯМ16 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1742600101407417
    emit_word(W_0116, f);
    // --- WORD 0117 @ 002165 ---
// GENERATED/FROM-LST vektor.lst:136 N_GEN 0119 КОМАНДА 1342504410 424046 КОНД
// П’ОКДВИЖ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342504410424046
    emit_word(W_0117, f);
    // --- WORD 0118 @ 002166 ---
// GENERATED/FROM-LST vektor.lst:137 N_GEN 0120 КОМАНДА 1403705601 207417 КОНД
// П’РЯО5 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403705601207417
    emit_word(W_0118, f);
    // --- WORD 0119 @ 002167 ---
// GENERATED/FROM-LST vektor.lst:138 N_GEN 0121 КОМАНДА 1343405412 607417 КОНД
// П’ОШМЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405412607417
    emit_word(W_0119, f);
    // --- WORD 0120 @ 002170 ---
// GENERATED/FROM-LST vektor.lst:139 N_GEN 0122 КОМАНДА 1442106000 207417 КОНД
// П’ТВР1 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442106000207417
    emit_word(W_0120, f);
    // --- WORD 0121 @ 002171 ---
// GENERATED/FROM-LST vektor.lst:140 N_GEN 0123 КОМАНДА 1602504710 026417 КОНД
// П’ШКЗАН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504710026417
    emit_word(W_0121, f);
    // --- WORD 0122 @ 002172 ---
// GENERATED/FROM-LST vektor.lst:141 N_GEN 0124 КОМАНДА 1162705510 031060 КОНД
// П’ЗОНАТР’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162705510031060
    emit_word(W_0122, f);
    // --- WORD 0123 @ 002173 ---
// GENERATED/FROM-LST vektor.lst:142 N_GEN 0125 КОМАНДА 1162705510 026053 КОНД
// П’ЗОНАМЛ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162705510026053
    emit_word(W_0123, f);
    // --- WORD 0124 @ 002174 ---
// GENERATED/FROM-LST vektor.lst:143 N_GEN 0126 КОМАНДА 1422705303 607417 КОНД
// П’СОЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422705303607417
    emit_word(W_0124, f);
    // --- WORD 0125 @ 002175 ---
// GENERATED/FROM-LST vektor.lst:146 N_GEN 0127 КОМАНДА 1302746012 607417 КОНД
// П’МПРЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302746012607417
    emit_word(W_0125, f);
    // --- WORD 0126 @ 002176 ---
// GENERATED/FROM-LST vektor.lst:147 N_GEN 0128 КОМАНДА 1742600101 207417 КОНД
// П’ЯМ15 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1742600101207417
    emit_word(W_0126, f);
    // --- WORD 0127 @ 002177 ---
// GENERATED/FROM-LST vektor.lst:148 N_GEN 0129 КОМАНДА 1022704103 607417 КОНД
// П’БОБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022704103607417
    emit_word(W_0127, f);
    // --- WORD 0128 @ 002200 ---
// GENERATED/FROM-LST vektor.lst:149 N_GEN 0130 КОМАНДА 1202744713 025417 КОНД
// П’ИПЗМЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202744713025417
    emit_word(W_0128, f);
    // --- WORD 0129 @ 002201 ---
// GENERATED/FROM-LST vektor.lst:150 N_GEN 0131 КОМАНДА 1602505614 407417 КОНД
// П’ШКОТ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505614407417
    emit_word(W_0129, f);
    // --- WORD 0130 @ 002202 ---
// GENERATED/FROM-LST vektor.lst:151 N_GEN 0132 КОМАНДА 1602346010 023454 КОНД
// П’ШЗРАЗМ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602346010023454
    emit_word(W_0130, f);
    // --- WORD 0131 @ 002203 ---
// GENERATED/FROM-LST vektor.lst:152 N_GEN 0133 КОМАНДА 1602345503 607417 КОНД
// П’ШЗН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602345503607417
    emit_word(W_0131, f);
    // --- WORD 0132 @ 002204 ---
// GENERATED/FROM-LST vektor.lst:153 N_GEN 0134 КОМАНДА 1602505010 407417 КОНД
// П’ШКИВ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505010407417
    emit_word(W_0132, f);
    // --- WORD 0133 @ 002205 ---
// GENERATED/FROM-LST vektor.lst:154 N_GEN 0135 КОМАНДА 1403404713 207417 КОНД
// П’РШЗН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403404713207417
    emit_word(W_0133, f);
    // --- WORD 0134 @ 002206 ---
// GENERATED/FROM-LST vektor.lst:155 N_GEN 0136 КОМАНДА 1403405212 021017 КОНД
// П’РШКИВ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403405212021017
    emit_word(W_0134, f);
    // --- WORD 0135 @ 002207 ---
// GENERATED/FROM-LST vektor.lst:156 N_GEN 0137 КОМАНДА 1243146100 220417 КОНД
// П’КУС1Б ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1243146100220417
    emit_word(W_0135, f);
    // --- WORD 0136 @ 002210 ---
// GENERATED/FROM-LST vektor.lst:157 N_GEN 0138 КОМАНДА 1502404703 607417 КОНД
// П’ФИЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502404703607417
    emit_word(W_0136, f);
    // --- WORD 0137 @ 002211 ---
// GENERATED/FROM-LST vektor.lst:158 N_GEN 0139 КОМАНДА 1403600103 607417 КОНД
// П’РЭ1 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403600103607417
    emit_word(W_0137, f);
    // --- WORD 0138 @ 002212 ---
// GENERATED/FROM-LST vektor.lst:159 N_GEN 0140 КОМАНДА 1403600203 607417 КОНД
// П’РЭ2 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403600203607417
    emit_word(W_0138, f);
    // --- WORD 0139 @ 002213 ---
// GENERATED/FROM-LST vektor.lst:160 N_GEN 0141 КОМАНДА 1403600303 607417 КОНД
// П’РЭ3 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403600303607417
    emit_word(W_0139, f);
    // --- WORD 0140 @ 002214 ---
// GENERATED/FROM-LST vektor.lst:161 N_GEN 0142 КОМАНДА 1403600403 607417 КОНД
// П’РЭ4 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403600403607417
    emit_word(W_0140, f);
    // --- WORD 0141 @ 002215 ---
// GENERATED/FROM-LST vektor.lst:162 N_GEN 0143 КОМАНДА 1403600503 607417 КОНД
// П’РЭ5 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403600503607417
    emit_word(W_0141, f);
    // --- WORD 0142 @ 002216 ---
// GENERATED/FROM-LST vektor.lst:163 N_GEN 0144 КОМАНДА 1403600603 607417 КОНД
// П’РЭ6 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403600603607417
    emit_word(W_0142, f);
    // --- WORD 0143 @ 002217 ---
// GENERATED/FROM-LST vektor.lst:164 N_GEN 0145 КОМАНДА 1403600703 607417 КОНД
// П’РЭ7 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403600703607417
    emit_word(W_0143, f);
    // --- WORD 0144 @ 002220 ---
// GENERATED/FROM-LST vektor.lst:165 N_GEN 0146 КОМАНДА 1422601703 607417 КОНД
// П’СМ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422601703607417
    emit_word(W_0144, f);
    // --- WORD 0145 @ 002221 ---
// GENERATED/FROM-LST vektor.lst:166 N_GEN 0147 КОМАНДА 1402501703 607417 КОНД
// П’РК ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402501703607417
    emit_word(W_0145, f);
    // --- WORD 0146 @ 002222 ---
// GENERATED/FROM-LST vektor.lst:167 N_GEN 0148 КОМАНДА 1402606003 607417 КОНД
// П’РМР ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402606003607417
    emit_word(W_0146, f);
    // --- WORD 0147 @ 002223 ---
// GENERATED/FROM-LST vektor.lst:168 N_GEN 0149 КОМАНДА 1200040503 607417 КОНД
// П’И15 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200040503607417
    emit_word(W_0147, f);
    // --- WORD 0148 @ 002224 ---
// GENERATED/FROM-LST vektor.lst:169 N_GEN 0150 КОМАНДА 1322344011 007417 КОНД
// П’НЗАД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322344011007417
    emit_word(W_0148, f);
    // --- WORD 0149 @ 002225 ---
// GENERATED/FROM-LST vektor.lst:170 N_GEN 0151 КОМАНДА 1262246114 407417 КОНД
// П’ЛЕСТ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262246114407417
    emit_word(W_0149, f);
    // --- WORD 0150 @ 002226 ---
// GENERATED/FROM-LST vektor.lst:171 N_GEN 0152 КОМАНДА 1422607010 627417 КОНД
// П’СМШГП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422607010627417
    emit_word(W_0150, f);
    // --- WORD 0151 @ 002227 ---
// GENERATED/FROM-LST vektor.lst:172 N_GEN 0153 КОМАНДА 1602505211 607417 КОНД
// П’ШККЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505211607417
    emit_word(W_0151, f);
    // --- WORD 0152 @ 002230 ---
// GENERATED/FROM-LST vektor.lst:173 N_GEN 0154 КОМАНДА 1443006003 607417 КОНД
// П’ТРР ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443006003607417
    emit_word(W_0152, f);
    // --- WORD 0153 @ 002231 ---
// GENERATED/FROM-LST vektor.lst:174 N_GEN 0155 КОМАНДА 1443006000 207417 КОНД
// П’ТРР1 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443006000207417
    emit_word(W_0153, f);
    // --- WORD 0154 @ 002232 ---
// GENERATED/FROM-LST vektor.lst:175 N_GEN 0156 КОМАНДА 1442045303 607417 КОНД
// П’ТБЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442045303607417
    emit_word(W_0154, f);
    // --- WORD 0155 @ 002233 ---
// GENERATED/FROM-LST vektor.lst:176 N_GEN 0157 КОМАНДА 1042745714 207417 КОНД
// П’ВППС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042745714207417
    emit_word(W_0155, f);
    // --- WORD 0156 @ 002234 ---
// GENERATED/FROM-LST vektor.lst:177 N_GEN 0158 КОМАНДА 1442006103 607417 КОНД
// П’ТАС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442006103607417
    emit_word(W_0156, f);
    // --- WORD 0157 @ 002235 ---
// GENERATED/FROM-LST vektor.lst:178 N_GEN 0159 КОМАНДА 1602344703 607417 КОНД
// П’ШЗЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602344703607417
    emit_word(W_0157, f);
    // --- WORD 0158 @ 002236 ---
// GENERATED/FROM-LST vektor.lst:179 N_GEN 0160 КОМАНДА 1602505610 226017 КОНД
// П’ШКОБМ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505610226017
    emit_word(W_0158, f);
    // --- WORD 0159 @ 002237 ---
// GENERATED/FROM-LST vektor.lst:180 N_GEN 0161 КОМАНДА 1702504114 622017 КОНД
// П’ЭКБУД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1702504114622017
    emit_word(W_0159, f);
    // --- WORD 0160 @ 002240 ---
// GENERATED/FROM-LST vektor.lst:181 N_GEN 0162 КОМАНДА 1342746212 026017 КОНД
// П’ОПТИМ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342746212026017
    emit_word(W_0160, f);
    // --- WORD 0161 @ 002241 ---
// GENERATED/FROM-LST vektor.lst:182 N_GEN 0163 КОМАНДА 1023144410 622060 КОНД
// П’БУДГДР’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023144410622060
    emit_word(W_0161, f);
    // --- WORD 0162 @ 002242 ---
// GENERATED/FROM-LST vektor.lst:183 N_GEN 0164 КОМАНДА 1422607010 607417 КОНД
// П’СМШГ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422607010607417
    emit_word(W_0162, f);
    // --- WORD 0163 @ 002243 ---
// GENERATED/FROM-LST vektor.lst:184 N_GEN 0165 КОМАНДА 1600041703 607417 КОНД
// П’Ш1 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1600041703607417
    emit_word(W_0163, f);
    // --- WORD 0164 @ 002244 ---
// GENERATED/FROM-LST vektor.lst:185 N_GEN 0166 КОМАНДА 1602006014 224061 КОНД
// П’ШАРСИС’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602006014224061
    emit_word(W_0164, f);
    // --- WORD 0165 @ 002245 ---
// GENERATED/FROM-LST vektor.lst:186 N_GEN 0167 КОМАНДА 1602006012 423417 КОНД
// П’ШАРКЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602006012423417
    emit_word(W_0165, f);
    // --- WORD 0166 @ 002246 ---
// GENERATED/FROM-LST vektor.lst:187 N_GEN 0168 КОМАНДА 1602006010 227057 КОНД
// П’ШАРБОП’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602006010227057
    emit_word(W_0166, f);
    // --- WORD 0167 @ 002247 ---
// GENERATED/FROM-LST vektor.lst:188 N_GEN 0169 КОМАНДА 1600101703 607417 КОНД
// П’Ш2 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1600101703607417
    emit_word(W_0167, f);
    // --- WORD 0168 @ 002250 ---
// GENERATED/FROM-LST vektor.lst:189 N_GEN 0170 КОМАНДА 1600141703 607417 КОНД
// П’Ш3 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1600141703607417
    emit_word(W_0168, f);
    // --- WORD 0169 @ 002251 ---
// GENERATED/FROM-LST vektor.lst:190 N_GEN 0171 КОМАНДА 1602344013 627061 КОНД
// П’ШЗАПОС’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602344013627061
    emit_word(W_0169, f);
    // --- WORD 0170 @ 002252 ---
// GENERATED/FROM-LST vektor.lst:191 N_GEN 0172 КОМАНДА 1602705714 424054 КОНД
// П’ШОПТИМ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602705714424054
    emit_word(W_0170, f);
    // --- WORD 0171 @ 002253 ---
// GENERATED/FROM-LST vektor.lst:192 N_GEN 0173 КОМАНДА 1602505714 022417 КОНД
// П’ШКПРЕ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505714022417
    emit_word(W_0171, f);
    // --- WORD 0172 @ 002254 ---
// GENERATED/FROM-LST vektor.lst:193 N_GEN 0174 КОМАНДА 1602344010 422462 КОНД
// П’ШЗАВЕТ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602344010422462
    emit_word(W_0172, f);
    // --- WORD 0173 @ 002255 ---
// GENERATED/FROM-LST vektor.lst:194 N_GEN 0175 КОМАНДА 1302144216 420417 КОНД
// П’МГВЫБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302144216420417
    emit_word(W_0173, f);
    // --- WORD 0174 @ 002256 ---
// GENERATED/FROM-LST vektor.lst:195 N_GEN 0176 КОМАНДА 1462746017 431017 КОНД
// П’УПРЯТ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462746017431017
    emit_word(W_0174, f);
    // --- WORD 0175 @ 002257 ---
// GENERATED/FROM-LST vektor.lst:196 N_GEN 0177 КОМАНДА 1602504213 430417 КОНД
// П’ШКВОС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504213430417
    emit_word(W_0175, f);
    // --- WORD 0176 @ 002260 ---
// GENERATED/FROM-LST vektor.lst:197 N_GEN 0178 КОМАНДА 1502506314 220017 КОНД
// П’ФКУСА ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502506314220017
    emit_word(W_0176, f);
    // --- WORD 0177 @ 002261 ---
// GENERATED/FROM-LST vektor.lst:198 N_GEN 0179 КОМАНДА 1502506314 220041 КОНД
// П’ФКУСАБ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502506314220041
    emit_word(W_0177, f);
    // --- WORD 0178 @ 002262 ---
// GENERATED/FROM-LST vektor.lst:199 N_GEN 0180 КОМАНДА 1502506314 220044 КОНД
// П’ФКУСАД’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502506314220044
    emit_word(W_0178, f);
    // --- WORD 0179 @ 002263 ---
// GENERATED/FROM-LST vektor.lst:200 N_GEN 0181 КОМАНДА 1343345312 030417 КОНД
// П’ОЧЛИС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343345312030417
    emit_word(W_0179, f);
    // --- WORD 0180 @ 002264 ---
// GENERATED/FROM-LST vektor.lst:201 N_GEN 0182 КОМАНДА 1343345312 030444 КОНД
// П’ОЧЛИСД’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343345312030444
    emit_word(W_0180, f);
    // --- WORD 0181 @ 002265 ---
// GENERATED/FROM-LST vektor.lst:202 N_GEN 0183 КОМАНДА 1262406100 407417 КОНД
// П’ЛИС2 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262406100407417
    emit_word(W_0181, f);
    // --- WORD 0182 @ 002266 ---
// GENERATED/FROM-LST vektor.lst:203 N_GEN 0184 КОМАНДА 1742545014 207417 КОНД
// П’ЯЛИС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1742545014207417
    emit_word(W_0182, f);
    // --- WORD 0183 @ 002267 ---
// GENERATED/FROM-LST vektor.lst:204 N_GEN 0185 КОМАНДА 1742545014 226041 КОНД
// П’ЯЛИСМБ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1742545014226041
    emit_word(W_0183, f);
    // --- WORD 0184 @ 002270 ---
// GENERATED/FROM-LST vektor.lst:205 N_GEN 0186 КОМАНДА 1302045312 030417 КОНД
// П’МБЛИС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302045312030417
    emit_word(W_0184, f);
    // --- WORD 0185 @ 002271 ---
// GENERATED/FROM-LST vektor.lst:206 N_GEN 0187 КОМАНДА 1262406100 220417 КОНД
// П’ЛИС1Б ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262406100220417
    emit_word(W_0185, f);
    // --- WORD 0186 @ 002272 ---
// GENERATED/FROM-LST vektor.lst:207 N_GEN 0188 КОМАНДА 1162705510 435017 КОНД
// П’ЗОНВЫ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162705510435017
    emit_word(W_0186, f);
    // --- WORD 0187 @ 002273 ---
// GENERATED/FROM-LST vektor.lst:208 N_GEN 0189 КОМАНДА 1202101703 607417 КОНД
// П’ИВ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202101703607417
    emit_word(W_0187, f);
    // --- WORD 0188 @ 002274 ---
// GENERATED/FROM-LST vektor.lst:211 N_GEN 0190 КОМАНДА 1103145203 607417 КОНД
// П’ДУК ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1103145203607417
    emit_word(W_0188, f);
    // --- WORD 0189 @ 002275 ---
// GENERATED/FROM-LST vektor.lst:212 N_GEN 0191 КОМАНДА 1602346313 630017 КОНД
// П’ШЗУПР ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602346313630017
    emit_word(W_0189, f);
    // --- WORD 0190 @ 002276 ---
// GENERATED/FROM-LST vektor.lst:213 N_GEN 0192 КОМАНДА 1703106313 630017 КОНД
// П’ЭТУПР ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1703106313630017
    emit_word(W_0190, f);
    // --- WORD 0191 @ 002277 ---
// GENERATED/FROM-LST vektor.lst:214 N_GEN 0193 КОМАНДА 1023144414 627460 КОНД
// П’БУДУПР’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023144414627460
    emit_word(W_0191, f);
    // --- WORD 0192 @ 002300 ---
// GENERATED/FROM-LST vektor.lst:215 N_GEN 0194 КОМАНДА 2204404514 231073 КОНД
// П’SSЕСТЬ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2204404514231073
    emit_word(W_0192, f);
    // --- WORD 0193 @ 002301 ---
// GENERATED/FROM-LST vektor.lst:216 N_GEN 0195 КОМАНДА 1602344114 622061 КОНД
// П’ШЗБУДС’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602344114622061
    emit_word(W_0193, f);
    // --- WORD 0194 @ 002302 ---
// GENERATED/FROM-LST vektor.lst:217 N_GEN 0196 КОМАНДА 1602344114 622057 КОНД
// П’ШЗБУДП’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602344114622057
    emit_word(W_0194, f);
    // --- WORD 0195 @ 002303 ---
// GENERATED/FROM-LST vektor.lst:218 N_GEN 0197 КОМАНДА 1602504414 407417 КОНД
// П’ШКДТ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504414407417
    emit_word(W_0195, f);
    // --- WORD 0196 @ 002304 ---
// GENERATED/FROM-LST vektor.lst:219 N_GEN 0198 КОМАНДА 1602504414 427417 КОНД
// П’ШКДТП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504414427417
    emit_word(W_0196, f);
    // --- WORD 0197 @ 002305 ---
// GENERATED/FROM-LST vektor.lst:220 N_GEN 0199 КОМАНДА 1602504711 625017 КОНД
// П’ШКЗЗК ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504711625017
    emit_word(W_0197, f);
    // --- WORD 0198 @ 002306 ---
// GENERATED/FROM-LST vektor.lst:221 N_GEN 0200 КОМАНДА 1602604014 030417 КОНД
// П’ШМАРС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602604014030417
    emit_word(W_0198, f);
    // --- WORD 0199 @ 002307 ---
// GENERATED/FROM-LST vektor.lst:222 N_GEN 0201 КОМАНДА 1602505410 207417 КОНД
// П’ШКМБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505410207417
    emit_word(W_0199, f);
    // --- WORD 0200 @ 002310 ---
// GENERATED/FROM-LST vektor.lst:223 N_GEN 0202 КОМАНДА 1602505613 020417 КОНД
// П’ШКОМБ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505613020417
    emit_word(W_0200, f);
    // --- WORD 0201 @ 002311 ---
// GENERATED/FROM-LST vektor.lst:224 N_GEN 0203 КОМАНДА 1602505411 007417 КОНД
// П’ШКМД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505411007417
    emit_word(W_0201, f);
    // --- WORD 0202 @ 002312 ---
// GENERATED/FROM-LST vektor.lst:225 N_GEN 0204 КОМАНДА 1602505613 022017 КОНД
// П’ШКОМД ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505613022017
    emit_word(W_0202, f);
    // --- WORD 0203 @ 002313 ---
// GENERATED/FROM-LST vektor.lst:226 N_GEN 0205 КОМАНДА 1602505613 025417 КОНД
// П’ШКОМЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505613025417
    emit_word(W_0203, f);
    // --- WORD 0204 @ 002314 ---
// GENERATED/FROM-LST vektor.lst:227 N_GEN 0206 КОМАНДА 1602505412 607417 КОНД
// П’ШКМЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505412607417
    emit_word(W_0204, f);
    // --- WORD 0205 @ 002315 ---
// GENERATED/FROM-LST vektor.lst:228 N_GEN 0207 КОМАНДА 1602505610 607417 КОНД
// П’ШКОГ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505610607417
    emit_word(W_0205, f);
    // --- WORD 0206 @ 002316 ---
// GENERATED/FROM-LST vektor.lst:229 N_GEN 0208 КОМАНДА 1602505616 007417 КОНД
// П’ШКОШ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505616007417
    emit_word(W_0206, f);
    // --- WORD 0207 @ 002317 ---
// GENERATED/FROM-LST vektor.lst:230 N_GEN 0209 КОМАНДА 1602504710 025061 КОНД
// П’ШКЗАКС’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504710025061
    emit_word(W_0207, f);
    // --- WORD 0208 @ 002320 ---
// GENERATED/FROM-LST vektor.lst:231 N_GEN 0210 КОМАНДА 1602504710 025047 КОНД
// П’ШКЗАКЗ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504710025047
    emit_word(W_0208, f);
    // --- WORD 0209 @ 002321 ---
// GENERATED/FROM-LST vektor.lst:232 N_GEN 0211 КОМАНДА 1602345713 426044 КОНД
// П’ШЗПОМД’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602345713426044
    emit_word(W_0209, f);
    // --- WORD 0210 @ 002322 ---
// GENERATED/FROM-LST vektor.lst:233 N_GEN 0212 КОМАНДА 1602345713 426041 КОНД
// П’ШЗПОМБ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602345713426041
    emit_word(W_0210, f);
    // --- WORD 0211 @ 002323 ---
// GENERATED/FROM-LST vektor.lst:234 N_GEN 0213 КОМАНДА 1602344713 420454 КОНД
// П’ШЗЗОБМ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602344713420454
    emit_word(W_0211, f);
    // --- WORD 0212 @ 002324 ---
// GENERATED/FROM-LST vektor.lst:235 N_GEN 0214 КОМАНДА 1042404300 200417 КОНД
// П’ВИГ11 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042404300200417
    emit_word(W_0212, f);
    // --- WORD 0213 @ 002325 ---
// GENERATED/FROM-LST vektor.lst:236 N_GEN 0215 КОМАНДА 1342305614 221017 КОНД
// П’ОЖОСВ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342305614221017
    emit_word(W_0213, f);
    // --- WORD 0214 @ 002326 ---
// GENERATED/FROM-LST vektor.lst:237 N_GEN 0216 КОМАНДА 1602706713 226044 КОНД
// П’ШОЧНМД’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602706713226044
    emit_word(W_0214, f);
    // --- WORD 0215 @ 002327 ---
// GENERATED/FROM-LST vektor.lst:238 N_GEN 0217 КОМАНДА 1602706712 607417 КОНД
// П’ШОЧЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602706712607417
    emit_word(W_0215, f);
    // --- WORD 0216 @ 002330 ---
// GENERATED/FROM-LST vektor.lst:239 N_GEN 0218 КОМАНДА 1422406114 407417 КОНД
// П’СИСТ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422406114407417
    emit_word(W_0216, f);
    // --- WORD 0217 @ 002331 ---
// GENERATED/FROM-LST vektor.lst:240 N_GEN 0219 КОМАНДА 1442006114 423417 КОНД
// П’ТАСТЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442006114423417
    emit_word(W_0217, f);
    // --- WORD 0218 @ 002332 ---
// GENERATED/FROM-LST vektor.lst:241 N_GEN 0220 КОМАНДА 1103046213 427417 КОНД
// П’ДСТОП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1103046213427417
    emit_word(W_0218, f);
    // --- WORD 0219 @ 002333 ---
// GENERATED/FROM-LST vektor.lst:242 N_GEN 0221 КОМАНДА 1362246011 201017 КОНД
// П’ПЕРЕ2 ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362246011201017
    emit_word(W_0219, f);
    // --- WORD 0220 @ 002334 ---
// GENERATED/FROM-LST vektor.lst:243 N_GEN 0222 КОМАНДА 1162005210 023417 КОНД
// П’ЗАКАЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005210023417
    emit_word(W_0220, f);
    // --- WORD 0221 @ 002335 ---
// GENERATED/FROM-LST vektor.lst:244 N_GEN 0223 КОМАНДА 1602505614 007417 КОНД
// П’ШКОР ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602505614007417
    emit_word(W_0221, f);
    // --- WORD 0222 @ 002336 ---
// GENERATED/FROM-LST vektor.lst:245 N_GEN 0224 КОМАНДА 1602504703 607417 КОНД
// П’ШКЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504703607417
    emit_word(W_0222, f);
    // --- WORD 0223 @ 002337 ---
// GENERATED/FROM-LST vektor.lst:246 N_GEN 0225 КОМАНДА 1602504213 025017 КОНД
// П’ШКВМК ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504213025017
    emit_word(W_0223, f);
    // --- WORD 0224 @ 002340 ---
// GENERATED/FROM-LST vektor.lst:247 N_GEN 0226 КОМАНДА 1302746011 607417 КОНД
// П’МПРЗ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302746011607417
    emit_word(W_0224, f);
    // --- WORD 0225 @ 002341 ---
// GENERATED/FROM-LST vektor.lst:248 N_GEN 0227 КОМАНДА 1302744714 207417 КОНД
// П’МПЗС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302744714207417
    emit_word(W_0225, f);
    // --- WORD 0226 @ 002342 ---
// GENERATED/FROM-LST vektor.lst:249 N_GEN 0228 КОМАНДА 1602504014 207417 КОНД
// П’ШКАС ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504014207417
    emit_word(W_0226, f);
    // --- WORD 0227 @ 002343 ---
// GENERATED/FROM-LST vektor.lst:250 N_GEN 0229 КОМАНДА 1602345714 024054 КОНД
// П’ШЗПРИМ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602345714024054
    emit_word(W_0227, f);
    // --- WORD 0228 @ 002344 ---
// GENERATED/FROM-LST vektor.lst:251 N_GEN 0230 КОМАНДА 1603005013 207417 КОНД
// П’ШРИН ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1603005013207417
    emit_word(W_0228, f);
    // --- WORD 0229 @ 002345 ---
// GENERATED/FROM-LST vektor.lst:252 N_GEN 0231 КОМАНДА 1602646003 607417 КОНД
// П’ШНР ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602646003607417
    emit_word(W_0229, f);
    // --- WORD 0230 @ 002346 ---
// GENERATED/FROM-LST vektor.lst:253 N_GEN 0232 КОМАНДА 1602504012 607417 КОНД
// П’ШКАЛ ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504012607417
    emit_word(W_0230, f);
    // --- WORD 0231 @ 002347 ---
// GENERATED/FROM-LST vektor.lst:254 N_GEN 0233 КОМАНДА 1602504013 607417 КОНД
// П’ШКАП ’
// GENERATED/FROM-LST: no vektor.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504013607417
    emit_word(W_0231, f);
    fclose(f);
    return 0;
}
