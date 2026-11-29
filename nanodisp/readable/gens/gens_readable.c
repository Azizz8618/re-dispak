// gens_readable.c - human-editable C mirror of gens_readable.nano.
// Same block order; every function has a shadow in the NanoLang source.
// === BLOCK: PROVENANCE (immutable header; re-freeze SHA before edits) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gens.lst
// SHA256 LST : f5c2e3406f256feff39d4c06bf61d234d576fc3db114e5396336466bda412f21
// SOURCE BE  : /home/azizz/Yandex.Disk/re-dispak/gens.be
// SHA256 BE  : dd7c47b7f5a127dc29d557fd85f8fbd4e4c8bc950425123ce1ed7c210460249a
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gens.be.tab
// SHA256 TAB : f3a90e6ad3ae8ddd1cfc223334bfe8320632d93a28389708b7fa7a1cc4a3a21f
// SOURCE RVS : /home/azizz/Yandex.Disk/re-dispak/rvs.src
// SHA256 RVS : 1c6e8a31c53dc3fa7c067cb11915bb0d8e52f5055f32bb093957e3424a9305e1
// SOURCE ZONE CACHE : /home/azizz/Yandex.Disk/re-dispak/G0551-L1
//  SHA256 ZONE CACHE:
// 03334abdf00a91c1fd0a1fe29a063b5f44689c4a936d5e86ec3b206aa8a3cc8b
//  SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gens.etalon.bin
//  SHA256 ETALON:
// 2ef328041922ce588aa4a79e96fec14d4d581ea3ae639b7a627c9c53b4db03f9
//  SOURCE REFERENCE :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gens.from_nano.bin
//  SHA256 REFERENCE:
// 2ef328041922ce588aa4a79e96fec14d4d581ea3ae639b7a627c9c53b4db03f9
// ДЛИНА ПРОГ=01715 (973 object words, 5838 bytes), ЗОНА 0551, base 0070000(8).
// Word = 48 bits = 6 bytes, most significant byte first; int64 packing /256.
// Editing ONE TEXT_* or W_XXXX entry changes EXACTLY ONE output word.
// COMMENT PROVENANCE: verbatim БЕМШ inline comments from the .be.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: every string literal (paths, symbol names, GOST text words).
// Source: gens.be / gens.lst (П’…’ literals, ВНЕШ, *МЕТ*), W3R1 N2 map.
// Invariant: only strings here; each TEXT_* has exactly six tokens.
// Allowed tokens: GOST glyph; trailing ^ sets bit 7; @ is zero.
// ~ is the GOST space (0x0f); xHH is a raw byte with no glyph.
// COMMENT PROVENANCE: verbatim .be inline comments
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/"
    "readable-boot1/gens.readable.c.bin";
// SYM_R owner ДИСП70; avrasp.be.tab:275; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_R = "R";
// SYM_KLYUMK owner КИТ; kit.be.tab:92; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KLYUMK = "КЛЮМК";
// SYM_SHKSVN owner ДИСП70; disp70.be.tab:839; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKSVN = "ШКСВН";
// SYM_NOMML owner ДИСП70; disp70.be.tab:456; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMML = "НОММЛ";
// SYM_UKACHP owner ДИСП70; disp70.be.tab:734; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_UKACHP = "УКАЧП";
// SYM_TZFSTR owner ДИСП70; disp70.be.tab:707; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TZFSTR = "ТЗФСТР";
// SYM_STMG owner ДИСП70; disp70.be.tab:638; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_STMG = "СТМГ";
// SYM_BRAKTR owner КИТ; kit.be.tab:3; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_BRAKTR = "БРАКТР";
// SYM_SHOCH owner РОБОТ; ek3.be.tab:117; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHOCH = "ШОЧ";
// SYM_TUS owner ДИСП70; disp70.be.tab:728; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TUS = "ТУС";
// SYM_BUDGRA owner ДИСП70; disp70.be.tab:46; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_BUDGRA = "БУДГРА";
// SYM_BMV owner ДИСП70; disp70.be.tab:38; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_BMV = "БМВ";
// SYM_TBD owner СОСТАВ; sostav.be.tab:158; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TBD = "ТБД";
// SYM_NAGP owner ДИСП70; disp70.be.tab:429; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NAGP = "НАГП";
// SYM_FIZOBM owner ВЗУ; disp70.be.tab:746; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_FIZOBM = "ФИЗОБМ";
// SYM_KRAKHML owner ВЗУ; vzu.be.tab:152; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KRAKHML = "КРАХМЛ";
// SYM_KZ1 owner КЗ1; kz1.be.tab:110; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KZ1 = "КЗ1";
// SYM_NACH owner НОМБОБ; avrasp.be.tab:194; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NACH = "НАЧ";
// SYM_VLI owner ЭКСТ; ekst.be.tab:6; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VLI = "ВЛИ";
// SYM_VE1 owner ЭКСТ; ekst.be.tab:1; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VE1 = "ВЕ1";
// SYM_VE owner ПЧКЗ; pchkz.be.tab:13; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VE = "ВЕ";
// SYM_ORG1 owner ПЧКЗ; pchkz.be.tab:182; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ORG1 = "ОРГ1";
// SYM_GOD owner ПЧКЗ; disp70.be.tab:82; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GOD = "ГОД";
// SYM_ALISTY owner ГЕНС1; gens1.be.tab:6; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ALISTY = "АЛИСТЫ";
// SYM_VAV1 owner ГЕНС1; gens1.be.tab:14; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VAV1 = "ВАВ1";
// SYM_AOBSCH1 owner ГЕНС1; gens1.be.tab:7; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_AOBSCH1 = "АОБЩ1";
// SYM_AOBSCHG owner ГЕНС1; gens1.be.tab:8; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_AOBSCHG = "АОБЩГ";
// SYM_POISKS owner ГЕНС1; gens1.be.tab:238; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_POISKS = "ПОИСКС";
// SYM_KACHKA owner КАЧКА; kachka.be.tab:3; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KACHKA = "КАЧКА";
// SYM_RABMD owner ДИСКИ; diski.be.tab:331; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RABMD = "РАБМД";
// SYM_NOMSV owner ДИСКИ; diski.be.tab:196; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMSV = "НОМСВ";
// SYM_NOMLD owner ДИСКИ; diski.be.tab:194; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMLD = "НОМЛД";
// SYM_TIP1 owner МОТТ; mott.be.tab:335; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TIP1 = "ТИП1";
//  N_GEN 2130 gens.lst:2219 КОМАНДА 0320641503 206415 ЗАП КОНД П’,,,,,,’ OBJECT
// 0320641503206415 [PROVED lst-data] COMMENT SOURCE gens.be:2056 ALLOWED SYMBOL
// (none) ALLOWED CHAR ","=0x0d ","=0x0d ","=0x0d ","=0x0d ","=0x0d ","=0x0d
static const char *TEXT_0812 = ", , , , , ,";
//  N_GEN 2136 gens.lst:2227 КОМАНДА 0000000000 002400 Е19Е11 КОНД П’000050’
// OBJECT 0000000000002400 [PROVED lst-data] COMMENT SOURCE gens.be:2062 ALLOWED
// SYMBOL (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "5"=0x05
// "@"=0x00
static const char *TEXT_0818 = "@ @ @ @ 5 @";
//  N_GEN 2296 gens.lst:2393 КОМАНДА 0000000000 000007 П7 КОНД П’7’ OBJECT
// 0000000000000007 [PROVED lst-data] COMMENT SOURCE gens.be:2222 ALLOWED SYMBOL
// (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "7"=0x07
static const char *TEXT_0909 = "@ @ @ @ @ 7";
//  N_GEN 2297 gens.lst:2394 КОМАНДА 0000000000 000017 П17 КОНД П’00000 ’ OBJECT
// 0000000000000017 [PROVED lst-data] COMMENT SOURCE gens.be:2223 ALLOWED SYMBOL
// (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "~"=0x0f
static const char *TEXT_0910 = "@ @ @ @ @ ~";
//  N_GEN 2299 gens.lst:2396 КОМАНДА 0000000000 000077 КОНД П’00000D’ OBJECT
// 0000000000000077 [PROVED lst-data] COMMENT SOURCE gens.be:2225 ALLOWED SYMBOL
// (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "D"=0x3f
static const char *TEXT_0912 = "@ @ @ @ @ D";
//  N_GEN 2315 gens.lst:2412 КОМАНДА 1600000000 000000 КСД1 КОНД П’Ш00000’
// OBJECT 1600000000000000 [PROVED lst-data] COMMENT SOURCE gens.be:2241 ALLOWED
// SYMBOL (none) ALLOWED CHAR "Ш"=0x38 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00
// "@"=0x00
static const char *TEXT_0920 = "Ш @ @ @ @ @";
//  N_GEN 2343 gens.lst:2442 КОМАНДА 0000000000 020000 КОНД П’0000А0’ OBJECT
// 0000000000020000 [PROVED lst-data] COMMENT SOURCE gens.be:2269 ALLOWED SYMBOL
// (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "А"=0x20 "@"=0x00
static const char *TEXT_0946 = "@ @ @ @ А @";
//  N_GEN 2344 gens.lst:2443 КОМАНДА 0000000000 000001 КРОСП КОНД П’000001’
// OBJECT 0000000000000001 [PROVED lst-data] COMMENT SOURCE gens.be:2270 ALLOWED
// SYMBOL (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00
// "1"=0x01
static const char *TEXT_0947 = "@ @ @ @ @ 1";
//  N_GEN 2358 gens.lst:2457 КОМАНДА 0000000000 001406 КОНД П’000036’ OBJECT
// 0000000000001406 [PROVED lst-data] COMMENT SOURCE gens.be:2284 ALLOWED SYMBOL
// (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "3"=0x03 "6"=0x06
static const char *TEXT_0963 = "@ @ @ @ 3 6";
//  N_GEN 2364 gens.lst:2463 КОМАНДА 0000000000 040110 КОНД П’0000FS’ OBJECT
// 0000000000040110 [PROVED lst-data] COMMENT SOURCE gens.be:2290 ALLOWED SYMBOL
// (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "F"=0x40 "S"=0x48
static const char *TEXT_0969 = "@ @ @ @ F S";

// === BLOCK: NUMERIC TABLE ===
// Purpose: every numeric/object value (lengths, addresses, object words).
// Source: gens.lst КОМАНДА/А ИСП/N ГЕН; gens.be.tab via the N2 map.
// Invariant: only numbers here; W_XXXX equals OBJECT octal in the comment.
// W_XXXX for a text word is a shadow oracle; emission uses TEXT_XXXX.
// COMMENT PROVENANCE: verbatim .be inline comments
#define TOTAL_WORDS 973 // ДЛИНА ПРОГ=01715
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // zero word / shadow oracle
//  0000327(8) R owner ДИСП70; avrasp.be.tab:275; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000327_R = 215;
// 0000346(8) КЛЮМК owner КИТ; kit.be.tab:92; COMMENT SOURCE GENERATED/FROM-LST
static const int A_000346_KLYUMK = 230;
//  0000446(8) ШКСВН owner ДИСП70; disp70.be.tab:839; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000446_SHKSVN = 294;
//  0000605(8) НОММЛ owner ДИСП70; disp70.be.tab:456; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000605_NOMML = 389;
//  0001027(8) УКАЧП owner ДИСП70; disp70.be.tab:734; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001027_UKACHP = 535;
//  0001030(8) ТЗФСТР owner ДИСП70; disp70.be.tab:707; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001030_TZFSTR = 536;
//  0001531(8) СТМГ owner ДИСП70; disp70.be.tab:638; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001531_STMG = 857;
// 0001600(8) БРАКТР owner КИТ; kit.be.tab:3; COMMENT SOURCE GENERATED/FROM-LST
static const int A_001600_BRAKTR = 896;
// 0001675(8) ШОЧ owner РОБОТ; ek3.be.tab:117; COMMENT SOURCE GENERATED/FROM-LST
static const int A_001675_SHOCH = 957;
//  0002123(8) ТУС owner ДИСП70; disp70.be.tab:728; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002123_TUS = 1107;
//  0002771(8) БУДГРА owner ДИСП70; disp70.be.tab:46; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002771_BUDGRA = 1529;
//  0003750(8) БМВ owner ДИСП70; disp70.be.tab:38; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003750_BMV = 2024;
//  0004000(8) ТБД owner СОСТАВ; sostav.be.tab:158; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004000_TBD = 2048;
//  0004064(8) НАГП owner ДИСП70; disp70.be.tab:429; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004064_NAGP = 2100;
//  0005176(8) ФИЗОБМ owner ВЗУ; disp70.be.tab:746; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_005176_FIZOBM = 2686;
//  0005774(8) КРАХМЛ owner ВЗУ; vzu.be.tab:152; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_005774_KRAKHML = 3068;
// 0010000(8) КЗ1 owner КЗ1; kz1.be.tab:110; COMMENT SOURCE GENERATED/FROM-LST
static const int A_010000_KZ1 = 4096;
//  0010060(8) НАЧ owner НОМБОБ; avrasp.be.tab:194; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_010060_NACH = 4144;
// 0010342(8) ВЛИ owner ЭКСТ; ekst.be.tab:6; COMMENT SOURCE GENERATED/FROM-LST
static const int A_010342_VLI = 4322;
// 0010344(8) ВЕ1 owner ЭКСТ; ekst.be.tab:1; COMMENT SOURCE GENERATED/FROM-LST
static const int A_010344_VE1 = 4324;
// 0010764(8) ВЕ owner ПЧКЗ; pchkz.be.tab:13; COMMENT SOURCE GENERATED/FROM-LST
static const int A_010764_VE = 4596;
//  0011031(8) ОРГ1 owner ПЧКЗ; pchkz.be.tab:182; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011031_ORG1 = 4633;
//  0011055(8) ГОД owner ПЧКЗ; disp70.be.tab:82; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011055_GOD = 4653;
//  0061110(8) АЛИСТЫ owner ГЕНС1; gens1.be.tab:6; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_061110_ALISTY = 25160;
//  0061157(8) ВАВ1 owner ГЕНС1; gens1.be.tab:14; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_061157_VAV1 = 25199;
//  0061165(8) АОБЩ1 owner ГЕНС1; gens1.be.tab:7; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_061165_AOBSCH1 = 25205;
//  0061267(8) АОБЩГ owner ГЕНС1; gens1.be.tab:8; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_061267_AOBSCHG = 25271;
//  0061277(8) ПОИСКС owner ГЕНС1; gens1.be.tab:238; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_061277_POISKS = 25279;
//  0072000(8) КАЧКА owner КАЧКА; kachka.be.tab:3; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_072000_KACHKA = 29696;
//  0073430(8) РАБМД owner ДИСКИ; diski.be.tab:331; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073430_RABMD = 30488;
//  0073431(8) НОМСВ owner ДИСКИ; diski.be.tab:196; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073431_NOMSV = 30489;
//  0073432(8) НОМЛД owner ДИСКИ; diski.be.tab:194; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073432_NOMLD = 30490;
//  0077526(8) ТИП1 owner МОТТ; mott.be.tab:335; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077526_TIP1 = 32598;
//  N_GEN 0150 gens.lst:93 КОМАНДА 00 002 0101 РЕГ ’101’ OBJECT 0002010100370003
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0000 = 138529599491;
//  N_GEN 0154 gens.lst:97 КОМАНДА 16 24 00001 УИА 1(М16) OBJECT
// 7240000100420016 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0001 = 257285737816078;
//  N_GEN 0156 gens.lst:99 КОМАНДА 00 036 0021 СДА 64-47 OBJECT 0036002172477721
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0002 = 2061884882897;
//  N_GEN 0158 gens.lst:101 КОМАНДА 16 000 0162 ИИ ЗП Е1(М16) OBJECT
// 7000016200360101 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0003 = 246292517347393;
//  N_GEN 0160 gens.lst:103 КОМАНДА 16 37 70003 ЦИКЛ ИИ(М16) OBJECT
// 7377000302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0004 = 263814122110976;
//  N_GEN 0162 gens.lst:106 КОМАНДА 03 24 70012 УИА ФК1МЫ(М3) OBJECT
// 1647001200100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0005 = 64252878553088;
//  N_GEN 0164 gens.lst:108 КОМАНДА 00 002 0037 РЕГ ’37’ OBJECT 0002003700100113
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0006 = 137959080011;
//  N_GEN 0166 gens.lst:110 КОМАНДА 00 002 0036 РЕГ ’36’ OBJECT 0002003600400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0007 = 137942401024;
//  N_GEN 0168 gens.lst:112 КОМАНДА 00 24 00003 АД УИА ’3’ OBJECT
// 0240000301131573 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0008 = 10995166917499;
//  N_GEN 0170 gens.lst:114 КОМАНДА 00 100 1663 ЗП КРОСП OBJECT 0100166303070010
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0009 = 4413935349768;
//  N_GEN 0172 gens.lst:116 КОМАНДА 00 010 0000 ФК1МЫ СЧ OBJECT 0010000000020036
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0010 = 549755822110;
//  N_GEN 0174 gens.lst:118 КОМАНДА 00 010 0003 СЧ 3 OBJECT 0010000301111465
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0011 = 549806445365;
//  N_GEN 0176 gens.lst:120 КОМАНДА 00 100 1455 ЗП КОДТР OBJECT 0100145572477776
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0012 = 4411701755902;
//  N_GEN 0178 gens.lst:122 КОМАНДА 16 010 0000 ФКУС СЧ ТЗФСТР+1(М16), ЗАГРУЗКА
// МАСКИ ЗАНЯТОСТИ ЛИСТОВ OBJECT 7010103101111453 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal
// 00001 +extra 00000
static const long long W_0013 = 246849370100523;
//  N_GEN 0180 gens.lst:124 КОМАНДА 16 100 0002 ЗП ГЕНС+2(М16) , СОХРАНЕНИЕ В
// КУС ЧТЕНИЯ С МБ OBJECT 7100000273770015 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0014 = 250688700411917;
//  N_GEN 0182 gens.lst:126 КОМАНДА 13 34 70030 ПИО РОСМБ(М13) OBJECT
// 5747003001101763 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0015 = 209388648563699;
//  N_GEN 0184 gens.lst:128 КОМАНДА 00 036 0103 СДА 64+3 OBJECT 0036010301111615
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0016 = 2062708675469;
//  N_GEN 0186 gens.lst:130 КОМАНДА 00 040 0016 УИ М16 OBJECT 0040001601101763
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0017 = 2199258432499;
//  N_GEN 0188 gens.lst:132 КОМАНДА 00 111 1615 И П7 OBJECT 0111161500360071
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0018 = 5031772414009;
//  N_GEN 0190 gens.lst:134 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНЕНИЕ
// НОМЕРА МБ В КУС OBJECT 7100165301101763 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0019 = 250704405234675;
//  N_GEN 0192 gens.lst:136 КОМАНДА 00 036 0106 СДА 64+6 OBJECT 0036010601111617
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0020 = 2062759007119;
//  N_GEN 0194 gens.lst:138 КОМАНДА 00 036 0076 СДА 64-2 OBJECT 0036007600150146
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0021 = 2062624542822;
//  N_GEN 0196 gens.lst:140 КОМАНДА 00 015 0140 ИЛИ Е19 OBJECT 0015014071151653
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0022 = 894978806699;
//  N_GEN 0198 gens.lst:142 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , ПОЛНЫЙ КУС
// ЗАПИСИ НА МБ OBJECT 7100165347171235 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0023 = 250704415224477;
//  N_GEN 0200 gens.lst:146 КОМАНДА 00 010 0001 РОСМБ СЧ 1 OBJECT
// 0010000100110103 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0024 = 549772628035;
//  N_GEN 0202 gens.lst:148 КОМАНДА 00 26 70154 ПО РОСМБ1 OBJECT
// 0267015401000134 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0025 = 12577476444252;
//  N_GEN 0204 gens.lst:150 КОМАНДА 01 24 66001 УИА -5120+1(М1) , 5120 = 5
// ЛИСТОВ OBJECT 0646600106474001 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0026 = 29051177302017;
//  N_GEN 0206 gens.lst:152 КОМАНДА 00 110 0146 СЧ ДБ OBJECT 0110014602200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0027 = 4949514190848;
//  N_GEN 0207 gens.lst:154 КОМАНДА 01 000 7777 РОСЛИ ЗП ’7777’(М1) OBJECT
// 0400777707770034 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0028 = 17660890837020;
//  N_GEN 0209 gens.lst:156 КОМАНДА 01 24 76001 УИА -1023(М1) OBJECT
// 0647600101100145 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0029 = 29119895339109;
//  N_GEN 0211 gens.lst:158 КОМАНДА 00 22 0000 РЛС МОДА КЗ1 OBJECT
// 0221000004001777 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +КЗ1/КЗ1=010000 +extra 00000
static const long long W_0030 = 9964325176319;
//  N_GEN 0213 gens.lst:160 КОМАНДА 01 37 70036 ЦИКЛ РЛС(М1) OBJECT
// 0777003616400010 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0031 = 35116159729672;
//  N_GEN 0215 gens.lst:162 КОМАНДА 02 24 0000 УИА ТБД(М2) OBJECT
// 1240400022470047 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0032 = 46213852983335;
//  N_GEN 0217 gens.lst:164 КОМАНДА 01 24 76001 ЗЗ УИА -1023(М1) OBJECT
// 0647600100100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0033 = 29119895076864;
//  N_GEN 0219 gens.lst:166 КОМАНДА 02 22 00000 ЗЗ1 МОДА (М2) OBJECT
// 1220000004131777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0034 = 45079977833471;
//  N_GEN 0221 gens.lst:168 КОМАНДА 01 37 70042 ЦИКЛ ЗЗ1(М1) OBJECT
// 0777004206477771 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0035 = 35116224774137;
//  N_GEN 0223 gens.lst:170 КОМАНДА 01 22 00007 ЗПЗ МОДА 7(М1) OBJECT
// 0620000714000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0036 = 27487911280640;
//  N_GEN 0225 gens.lst:172 КОМАНДА 00 013 0162 СЛЦ Е1 OBJECT 0013016207770044
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0037 = 757828939812;
//  N_GEN 0227 gens.lst:174 КОМАНДА 04 30 00000 ПБ (М4) OBJECT 2300000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0038 = 83562884300800;
//  N_GEN 0228 gens.lst:176 КОМАНДА 03 24 00020 ЗЗ8 УИА 16(М3) OBJECT
// 1640002012406000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ВЗУ/КРАХМЛ=005774 +literal 00004 +extra 00000
static const long long W_0039 = 63771945602048;
//  N_GEN 0230 gens.lst:179 КОМАНДА 04 31 70041 ПВ ЗЗ(М4) OBJECT
// 0220000023170041 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0040 = 9895609692193;
//  N_GEN 0231 gens.lst:180 КОМАНДА 03 24 00070 УИА ’70’(М3) OBJECT
// 1640007012410000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +КЗ1/КЗ1=010000 +extra 00000
static const long long W_0041 = 63772616691712;
//  N_GEN 0233 gens.lst:183 КОМАНДА 04 31 70041 ПВ ЗЗ(М4) OBJECT
// 0220000023170041 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0042 = 9895609692193;
//  N_GEN 0234 gens.lst:184 КОМАНДА 01 24 77771 УИА -7(М1) OBJECT
// 0647777102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0043 = 29136941285376;
//  N_GEN 0235 gens.lst:186 КОМАНДА 00 000 0002 ВЫБТЗ ЗП 2 OBJECT
// 0000000207770054 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0044 = 35647532;
//  N_GEN 0237 gens.lst:188 КОМАНДА 00 110 0137 СЧ К1 OBJECT 0110013700330001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0045 = 4949396271105;
//  N_GEN 0239 gens.lst:190 КОМАНДА 00 040 0000 УИ OBJECT 0040000001100140
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0046 = 2199023550560;
//  N_GEN 0241 gens.lst:192 КОМАНДА 00 033 0002 УВВ ’2’ OBJECT 0033000200400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0047 = 1855459557376;
//  N_GEN 0243 gens.lst:194 КОМАНДА 00 010 0006 СЧ 6 OBJECT 0010000600330022
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0048 = 549856587794;
//  N_GEN 0246 gens.lst:197 КОМАНДА 00 040 0000 УИ OBJECT 0040000001100141
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0049 = 2199023550561;
//  N_GEN 0248 gens.lst:199 КОМАНДА 00 033 0007 УВВ ’7’ OBJECT 0033000700400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0050 = 1855543443456;
//  N_GEN 0251 gens.lst:202 КОМАНДА 00 002 0237 ПУПИ РЕГ ’237’ OBJECT
// 0002023700110105 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0051 = 140106567749;
//  N_GEN 0253 gens.lst:204 КОМАНДА 00 26 70063 ПО ПУПИ OBJECT 0267006300020237
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0052 = 12576519889055;
//  N_GEN 0255 gens.lst:206 КОМАНДА 00 011 0106 И Е45 OBJECT 0011010602670063
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0053 = 619650445363;
//  N_GEN 0257 gens.lst:208 КОМАНДА 00 002 0237 РЕГ ’237’ OBJECT
// 0002023700110132 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0054 = 140106567770;
//  N_GEN 0259 gens.lst:212 КОМАНДА 00 26 70063 ПО ПУПИ OBJECT 0267006302200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0055 = 12576520470528;
//  N_GEN 0260 gens.lst:214 КОМАНДА 01 24 77711 КУКК УИА -55(М1) OBJECT
// 0647771100100156 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0056 = 29136135422062;
//  N_GEN 0262 gens.lst:216 КОМАНДА 01 000 0077 РОСИН ЗП ’77’(М1) OBJECT
// 0400007707770071 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0057 = 17593245102137;
//  N_GEN 0264 gens.lst:218 КОМАНДА 01 24 66001 УИА -5120+1(М1) , 5 ЛИСТОВ
// OBJECT 0646600100100147 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0058 = 29051175600231;
//  N_GEN 0266 gens.lst:220 КОМАНДА 01 22 11777 РОСЭ МОДА 5120-1(М1) OBJECT
// 0621177700004000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0059 = 27573673265152;
//  N_GEN 0268 gens.lst:222 КОМАНДА 01 37 70073 ЦИКЛ РОСЭ(М1) OBJECT
// 0777007306477771 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0060 = 35116644204537;
//  N_GEN 0270 gens.lst:224 КОМАНДА 00 000 0002 РОСЭ1 ЗП 2 OBJECT
// 0000000207770075 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0061 = 35647549;
//  N_GEN 0272 gens.lst:226 КОМАНДА 00 010 0000 СЧ OBJECT 0010000000020037
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0062 = 549755822111;
//  N_GEN 0274 gens.lst:228 КОМАНДА 00 040 0000 УИ OBJECT 0040000001100135
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0063 = 2199023550557;
//  N_GEN 0276 gens.lst:231 КОМАНДА 11 31 70371 ПВ ЧТМД1(М11) OBJECT
// 0220000047170371 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0064 = 9895614935289;
//  N_GEN 0277 gens.lst:232 КОМАНДА 00 010 0127 СЧ Е28 OBJECT 0010012701121640
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0065 = 551215735712;
//  N_GEN 0279 gens.lst:234 КОМАНДА 00 002 0037 РЕГ ’37’ OBJECT 0002003700400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0066 = 137959178240;
//  N_GEN 0281 gens.lst:236 КОМАНДА 00 110 0136 СЧ ВКУ1 OBJECT 0110013600150004
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0067 = 4949379436548;
//  N_GEN 0283 gens.lst:239 КОМАНДА 11 31 70371 ПВ ЧТМД1(М11) OBJECT
// 0220000047170371 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0068 = 9895614935289;
//  N_GEN 0284 gens.lst:240 КОМАНДА 00 010 0126 ПОВ8 СЧ Е29 OBJECT
// 0010012601121640 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0069 = 551198958496;
//  N_GEN 0286 gens.lst:242 КОМАНДА 00 040 0000 УИ OBJECT 0040000000020037
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0070 = 2199023263775;
//  N_GEN 0288 gens.lst:244 КОМАНДА 00 110 0137 СЧ К1 OBJECT 0110013700330001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0071 = 4949396271105;
//  N_GEN 0290 gens.lst:246 КОМАНДА 00 040 0000 УИ OBJECT 0040000001100140
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0072 = 2199023550560;
//  N_GEN 0292 gens.lst:248 КОМАНДА 00 033 0002 УВВ ’2’ OBJECT 0033000200400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0073 = 1855459557376;
//  N_GEN 0294 gens.lst:250 КОМАНДА 00 010 0006 СЧ 6 OBJECT 0010000600330022
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0074 = 549856587794;
//  N_GEN 0297 gens.lst:253 КОМАНДА 00 040 0000 УИ OBJECT 0040000001100144
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0075 = 2199023550564;
//  N_GEN 0299 gens.lst:255 КОМАНДА 00 033 0007 УВВ ’7’ OBJECT 0033000700400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0076 = 1855543443456;
//  N_GEN 0302 gens.lst:258 КОМАНДА 00 002 0237 ЖДУПРЕ РЕГ ’237’ OBJECT
// 0002023700110105 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0077 = 140106567749;
//  N_GEN 0304 gens.lst:260 КОМАНДА 00 26 70115 ПО ЖДУПРЕ OBJECT
// 0267011500020237 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0078 = 12576956096671;
//  N_GEN 0306 gens.lst:262 КОМАНДА 00 011 0106 И Е45 OBJECT 0011010602670115
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0079 = 619650445389;
//  N_GEN 0308 gens.lst:264 КОМАНДА 00 002 0237 РЕГ ’237’ OBJECT
// 0002023700110132 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0080 = 140106567770;
//  N_GEN 0310 gens.lst:266 КОМАНДА 00 26 70115 ПО ЖДУПРЕ OBJECT
// 0267011500020237 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0081 = 12576956096671;
//  N_GEN 0312 gens.lst:268 КОМАНДА 00 011 0126 И Е29 OBJECT 0011012602670115
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0082 = 619918880845;
//  N_GEN 0314 gens.lst:270 КОМАНДА 00 002 0237 РЕГ ’237’ OBJECT
// 0002023700110127 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0083 = 140106567767;
//  N_GEN 0316 gens.lst:272 КОМАНДА 00 26 70115 ПО ЖДУПРЕ OBJECT
// 0267011572400004 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0084 = 12576971423748;
//  N_GEN 0318 gens.lst:276 КОМАНДА 00 110 0135 СЧ ВКУ OBJECT 0110013501001642
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0085 = 4949362869154;
//  N_GEN 0320 gens.lst:279 КОМАНДА 01 31 70535 ПВ ПРЕР(М1) OBJECT
// 0220000007170535 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0086 = 9895606546781;
//  N_GEN 0321 gens.lst:280 КОМАНДА 16 24 00003 УИА 3(М16) OBJECT
// 7240000301100136 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0087 = 257285771526238;
//  N_GEN 0323 gens.lst:282 КОМАНДА 00 100 1642 ЗП КУСД1 OBJECT 0100164207170535
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0088 = 4413651218781;
//  N_GEN 0325 gens.lst:284 КОМАНДА 03 24 00070 ЖДУПР1 УИА ’70’(М3) OBJECT
// 1640007012410000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +КЗ1/КЗ1=010000 +extra 00000
static const long long W_0089 = 63772616691712;
//  N_GEN 0327 gens.lst:287 КОМАНДА 04 31 70147 ПВ КС9(М4) OBJECT
// 0220000023170147 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0090 = 9895609692263;
//  N_GEN 0328 gens.lst:288 КОМАНДА 00 30 70070 ЖДУПР2 ПБ КУКК OBJECT
// 0307007002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0091 = 13676115984384;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0092 = 0;
//  N_GEN 0331 gens.lst:292 КОМАНДА 0040050001 450000 ВКУ КОНД В’40050001450000’
// , КУС ЧТЕНИЯ ЗАПИСИ С МД ЗАГР У OBJECT 0040050001450000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0093 = 2204392378368;
//  N_GEN 0332 gens.lst:293 КОМАНДА 0000002001 460000 ВКУ1 КОНД В’2001460000’
// OBJECT 0000002001460000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0094 = 268853248;
//  N_GEN 0333 gens.lst:294 КОМАНДА 0000000001 020400 К1 КОНД В’1020400’ OBJECT
// 0000000001020400 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0095 = 270592;
//  N_GEN 0334 gens.lst:295 КОМАНДА 0000000001 030600 К2 КОНД В’1030600’ OBJECT
// 0000000001030600 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0096 = 274816;
//  N_GEN 0335 gens.lst:296 КОМАНДА 0000000001 041600 К4 КОНД В’1041600’ OBJECT
// 0000000001041600 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0097 = 279424;
//  N_GEN 0336 gens.lst:297 КОМАНДА 0000000001 420400 КОНД В’1420400’ OBJECT
// 0000000001420400 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0098 = 401664;
//  N_GEN 0337 gens.lst:298 КОМАНДА 0000000001 430600 КОНД В’1430600’ OBJECT
// 0000000001430600 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0099 = 405888;
//  N_GEN 0338 gens.lst:299 КОМАНДА 0000000001 441600 К17 КОНД В’1441600’ OBJECT
// 0000000001441600 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0100 = 410496;
//  N_GEN 0339 gens.lst:300 КОМАНДА 1111111111 111111 ВСЕ1 КОНД
// В’1111111111111111’ , КОНСТАНТА "ВСЕ ЕДИНИЦЫ" OBJECT 1111111111111111 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0101 = 40210710958665;
//  N_GEN 0340 gens.lst:301 КОМАНДА 4102041020 410204 ДБ КОНД
// В’4102041020410204’ , КОД ЗАПОЛНЕНИЯ OBJECT 4102041020410204 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0102 = 145277407334532;
//  N_GEN 0342 gens.lst:303 КОМАНДА 01 24 76001 КС9 УИА -1023(М1) OBJECT
// 0647600100100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0103 = 29119895076864;
//  N_GEN 0344 gens.lst:305 КОМАНДА 02 22 00000 КС1 МОДА (М2) OBJECT
// 1220000004131777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0104 = 45079977833471;
//  N_GEN 0346 gens.lst:307 КОМАНДА 01 37 70150 ЦИКЛ КС1(М1) OBJECT
// 0777015014120000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0105 = 35117400629248;
//  N_GEN 0348 gens.lst:309 КОМАНДА 04 26 00000 ПО (М4) OBJECT 2260000003300001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0106 = 82463372967937;
//  N_GEN 0350 gens.lst:311 КОМАНДА 04 30 00000 ПБ (М4) OBJECT 2300000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0107 = 83562884300800;
//  N_GEN 0357 gens.lst:319 КОМАНДА 03 24 77761 РОСМБ1 УИА -15(М3) OBJECT
// 1647776153170716 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0108 = 64321189900750;
//  N_GEN 0360 gens.lst:322 КОМАНДА 14 24 00000 УИА (М14) OBJECT
// 6240000052470157 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0109 = 222101359980655;
//  N_GEN 0362 gens.lst:324 КОМАНДА 00 010 0000 СЧ OBJECT 0010000003071511
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0110 = 549756629833;
//  N_GEN 0366 gens.lst:328 КОМАНДА 04 24 00000 СТАТИ УИА 0(М4) OBJECT
// 2240000006400013 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0111 = 81363862159371;
//  N_GEN 0368 gens.lst:331 КОМАНДА 11 31 70367 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0112 = 9895614935287;
//  N_GEN 0369 gens.lst:332 КОМАНДА 01 24 00006 УИА КУСОСА-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ОСА OBJECT 0640000667171173 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0113 = 28587417465467;
//  N_GEN 0371 gens.lst:334 КОМАНДА 01 24 00016 УИА КАВМЛ-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ЗОНЫ 725 (АВМЛ ) OBJECT 0640001647170367 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0114 = 28587547488503;
//  N_GEN 0373 gens.lst:336 КОМАНДА 01 24 00012 УИА КХЛАМ-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ХЛАМ OBJECT 0640001267171173 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0115 = 28587484574331;
//  N_GEN 0376 gens.lst:341 КОМАНДА 04 24 77751 УИА -23(М4) OBJECT
// 2247775106400002 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0116 = 81913232097282;
//  N_GEN 0378 gens.lst:344 КОМАНДА 11 31 70367 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0117 = 9895614935287;
//  N_GEN 0379 gens.lst:345 КОМАНДА 00 010 0107 СЧ Е44 OBJECT 0010010700150106
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0118 = 550947049542;
//  N_GEN 0381 gens.lst:347 КОМАНДА 00 111 1741 И МДС OBJECT 0111174102670322
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0119 = 5033182326994;
//  N_GEN 0383 gens.lst:349 КОМАНДА 00 010 0162 СЧ Е1 OBJECT 0010016201001706
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0120 = 551668679622;
//  N_GEN 0385 gens.lst:351 КОМАНДА 16 24 00003 УИА 3(М16) OBJECT
// 7240000303070241 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0121 = 257285772046497;
//  N_GEN 0387 gens.lst:353 КОМАНДА 01 24 00000 АЦП УИА 0(М1) OBJECT
// 0640000067171222 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0122 = 28587316802194;
//  N_GEN 0390 gens.lst:356 КОМАНДА 04 24 77772 УИА -6(М4) OBJECT
// 2247777206400001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0123 = 81913517309953;
//  N_GEN 0392 gens.lst:359 КОМАНДА 11 31 70367 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0124 = 9895614935287;
//  N_GEN 0408 gens.lst:375 КОМАНДА 01 24 00026 УИА КУСГ1-КУСЧТЗ(М1), М1 :=
// СМЕЩЕНИЕ КУС 1-ГО НЕРЕЗ И OBJECT 0640002602200000 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0125 = 28587672010752;
//  N_GEN 0409 gens.lst:377 КОМАНДА 04 24 00000 М244 УИА (М4) OBJECT
// 2240000001101650 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0126 = 81363860751272;
//  N_GEN 0411 gens.lst:379 КОМАНДА 00 036 0076 СДА 64-2 OBJECT 0036007605150376
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0127 = 2062625853694;
//  N_GEN 0413 gens.lst:381 КОМАНДА 01 100 0376 ЗП КУСЧТЗ(М1) , СОХРАНЕНИЕ
// ПОЛНОГО КУС OBJECT 0500037600420007 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0128 = 21994494107655;
//  N_GEN 0415 gens.lst:383 КОМАНДА 00 100 1651 ЗП ЗАПМ7 OBJECT 0100165147170367
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0129 = 4413777047799;
//  N_GEN 0417 gens.lst:385 КОМАНДА 00 110 1651 СЧ ЗАПМ7 OBJECT 0110165100400007
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0130 = 4963522707463;
//  N_GEN 0419 gens.lst:387 КОМАНДА 00 110 1650 СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0131 = 4963505930246;
//  N_GEN 0421 gens.lst:389 КОМАНДА 06 30 00000 ПБ (М6) OBJECT 3300000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0132 = 118747256389632;
//  N_GEN 0422 gens.lst:391 КОМАНДА 00 110 1650 КОН1 СЧ ЛСТБАЗ OBJECT
// 0110165000360076 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0133 = 4963505922110;
//  N_GEN 0424 gens.lst:393 КОМАНДА 00 115 0425 ИЛИ КУСГ2 OBJECT
// 0115042500130605 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/НОММЛ=000605 +extra 30000
static const long long W_0134 = 5296047042949;
//  N_GEN 0426 gens.lst:395 КОМАНДА 06 044 0016 УИИ М16(М6) OBJECT
// 3044001603005176 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0135 = 108027253099134;
//  N_GEN 0428 gens.lst:397 КОМАНДА 01 24 00030 КОН2 УИА 24(М1) OBJECT
// 0640003003070176 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0136 = 28587705790590;
//  N_GEN 0431 gens.lst:400 КОМАНДА 00 110 1650 ВЫХ777 СЧ ЛСТБАЗ OBJECT
// 0110165000360112 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0137 = 4963505922122;
//  N_GEN 0433 gens.lst:402 КОМАНДА 00 040 0006 УИ М6 OBJECT 0040000602402003
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0138 = 2199124575235;
//  N_GEN 0435 gens.lst:406 КОМАНДА 00 010 0000 СЧ ТЗФСТР OBJECT
// 0010103030120103 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0139 = 558754734147;
//  N_GEN 0437 gens.lst:408 КОМАНДА 00 112 1543 НТЖ ЛИСТА3 OBJECT
// 0112154301151647 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0140 = 5099787441063;
//  N_GEN 0439 gens.lst:410 КОМАНДА 00 000 0000 ЗП ТЗФСТР OBJECT
// 0000103037000060 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0141 = 9000714288;
//  N_GEN 0444 gens.lst:415 КОМАНДА 00 110 1650 А СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0142 = 4963505930246;
//  N_GEN 0446 gens.lst:417 КОМАНДА 06 30 0000 ПБ АЛИСТЫ-ГЕНС1(М6), ПЕРЕХОД К
// АЛИСТЫ OBJECT 3300111002200000 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС1/АЛИСТЫ=061110 -ГЕНС1/ГЕНС1=060000
// +extra 00000
static const long long W_0143 = 118757054283776;
//  N_GEN 0447 gens.lst:419 КОМАНДА 00 110 1650 ПОИСК СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0144 = 4963505930246;
//  N_GEN 0449 gens.lst:421 КОМАНДА 06 30 0000 ПБ ПОИСКС-ГЕНС1(М6) OBJECT
// 3300127702200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ГЕНС1/ПОИСКС=061277 -ГЕНС1/ГЕНС1=060000 +extra 00000
static const long long W_0145 = 118759050772480;
//  N_GEN 0450 gens.lst:423 КОМАНДА 00 110 1650 ОБЩГ СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0146 = 4963505930246;
//  N_GEN 0452 gens.lst:425 КОМАНДА 06 30 0000 ПБ АОБЩГ-ГЕНС1(М6) OBJECT
// 3300126702200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ГЕНС1/АОБЩГ=061267 -ГЕНС1/ГЕНС1=060000 +extra 00000
static const long long W_0147 = 118758916554752;
//  N_GEN 0453 gens.lst:427 КОМАНДА 00 110 1650 ОБЩ1 СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0148 = 4963505930246;
//  N_GEN 0455 gens.lst:429 КОМАНДА 06 30 0000 ПБ АОБЩ1-ГЕНС1(М6) OBJECT
// 3300116502200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ГЕНС1/АОБЩ1=061165 -ГЕНС1/ГЕНС1=060000 +extra 00000
static const long long W_0149 = 118757809258496;
//  N_GEN 0456 gens.lst:431 КОМАНДА 00 042 0006 ВАВ СЧИ М6 OBJECT
// 0042000601000231 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0150 = 2336563134617;
//  N_GEN 0458 gens.lst:433 КОМАНДА 00 110 1650 СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0151 = 4963505930246;
//  N_GEN 0460 gens.lst:435 КОМАНДА 06 30 0000 ПБ ВАВ1-ГЕНС1(М6), ПЕРЕХОД К ВАВ1
// OBJECT 3300115702200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ГЕНС1/ВАВ1=061157 -ГЕНС1/ГЕНС1=060000 +extra 00000
static const long long W_0152 = 118757708595200;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0153 = 0;
//  N_GEN 0468 gens.lst:444 КОМАНДА 17 24 76001 ПЕРЕПС УИА -1023(М17) , СЧ ТЧИК
// СЛОВ В СТРАНИЦЕ (1024) OBJECT 7647600102200000 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0154 = 275410500255744;
//  N_GEN 0469 gens.lst:446 КОМАНДА 17 22 01777 Б2 МОДА 1023(М17) OBJECT
// 7620177704100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0155 = 273795559489536;
//  N_GEN 0471 gens.lst:448 КОМАНДА 17 22 01777 МОДА 1023(М17) OBJECT
// 7620177710000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0156 = 273795560505344;
//  N_GEN 0473 gens.lst:450 КОМАНДА 17 37 70233 ЦИКЛ Б2(М17) OBJECT
// 7777023306502000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0157 = 281408859440128;
//  N_GEN 0475 gens.lst:452 КОМАНДА 02 25 02000 СЛИА 1024(М2) OBJECT
// 1250200023770232 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0158 = 46746429288602;
//  N_GEN 0477 gens.lst:454 КОМАНДА 15 30 00000 ПБ (М15) OBJECT 6700000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0159 = 241892558700544;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0160 = 0;
//  N_GEN 0479 gens.lst:457 КОМАНДА 01 24 77775 ЗУ11 УИА -3(М1) OBJECT
// 0647777501101741 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0161 = 29137008100321;
//  N_GEN 0481 gens.lst:459 КОМАНДА 16 011 0103 И Е48(М16) OBJECT
// 7011010302670316 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0162 = 246910204735694;
//  N_GEN 0483 gens.lst:461 КОМАНДА 00 010 0000 СЧ OBJECT 0010000001001700
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0163 = 549756076992;
//  N_GEN 0485 gens.lst:463 КОМАНДА 16 22 77775 ЗУР МОДА -3(М16) OBJECT
// 7227777501101762 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0164 = 256735915049970;
//  N_GEN 0487 gens.lst:465 КОМАНДА 00 036 0120 СДА 64+16 OBJECT
// 0036012005111501 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0165 = 2062927827777;
//  N_GEN 0489 gens.lst:467 КОМАНДА 00 26 70315 ПО ЗУСТ OBJECT 0267031504440006
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0166 = 12579104768006;
//  N_GEN 0491 gens.lst:471 КОМАНДА 06 25 00003 СЛИА 3(М6) OBJECT
// 3250000300420006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0167 = 117098038829062;
//  N_GEN 0493 gens.lst:473 КОМАНДА 00 036 0033 СДА 64-37 OBJECT
// 0036003301001642 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0168 = 2062037549986;
//  N_GEN 0495 gens.lst:475 КОМАНДА 00 30 70434 ПБ ЗАПР OBJECT 0307043402200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0169 = 13679941189632;
//  N_GEN 0496 gens.lst:477 КОМАНДА 06 24 77777 ЗУ1 УИА -1(М6) OBJECT
// 3247777746400003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0170 = 117097981673475;
//  N_GEN 0498 gens.lst:479 КОМАНДА 06 044 0004 ЗУС УИИ М4(М6) OBJECT
// 3044000422500021 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0171 = 108027089420305;
//  N_GEN 0500 gens.lst:481 КОМАНДА 00 042 0004 СЧИ М4 OBJECT 0042000470330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0172 = 2336544108560;
//  N_GEN 0502 gens.lst:483 КОМАНДА 00 040 0000 УИ OBJECT 0040000070334000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0173 = 2199038048256;
//  N_GEN 0504 gens.lst:485 КОМАНДА 00 040 0000 УИ OBJECT 0040000001001646
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0174 = 2199023518630;
//  N_GEN 0506 gens.lst:487 КОМАНДА 00 010 0000 СЧ OBJECT 0010000070330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0175 = 549770604560;
//  N_GEN 0508 gens.lst:489 КОМАНДА 00 040 0000 УИ OBJECT 0040000022477764
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0176 = 2199028137972;
//  N_GEN 0510 gens.lst:491 КОМАНДА 04 25 00003 ЗУ2 СЛИА 3(М4) OBJECT
// 2250000301101615 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0177 = 81913666896781;
//  N_GEN 0512 gens.lst:493 КОМАНДА 04 036 0100 СДА 64(М4) OBJECT
// 2036010001001645 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0178 = 72431402484645;
//  N_GEN 0514 gens.lst:495 КОМАНДА 00 111 1646 И РЯ2 OBJECT 0111164602670271
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0179 = 5032192471225;
//  N_GEN 0516 gens.lst:497 КОМАНДА 00 110 1756 СЧ NБЭСМ OBJECT 0110175601111615
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0180 = 4964680504205;
//  N_GEN 0518 gens.lst:499 КОМАНДА 04 036 0100 СДА 64(М4) OBJECT
// 2036010001121646 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0181 = 72431402525606;
//  N_GEN 0520 gens.lst:501 КОМАНДА 00 111 1645 И РЯ1 OBJECT 0111164502770273
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0182 = 5032175726779;
//  N_GEN 0522 gens.lst:503 КОМАНДА 00 110 1645 СЧ РЯ1 OBJECT 0110164501121640
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0183 = 4963455771552;
//  N_GEN 0524 gens.lst:505 КОМАНДА 00 111 1646 И РЯ2 OBJECT 0111164601001646
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0184 = 5032191984550;
//  N_GEN 0533 gens.lst:514 КОМАНДА 00 110 1700 ЗУВ СЧ РЯ3 OBJECT
// 0110170044150147 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0185 = 4963917942887;
//  N_GEN 0536 gens.lst:517 КОМАНДА 00 100 1700 ЗП РЯ3 OBJECT 0100170002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0186 = 4414153228288;
//  N_GEN 0537 gens.lst:519 КОМАНДА 11 25 77777 ЗУ3 СЛИА -1(М11) OBJECT
// 4657777723570261 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0187 = 170424290701489;
//  N_GEN 0540 gens.lst:522 КОМАНДА 06 044 0004 УИИ М4(М6) OBJECT
// 3044000422500017 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0188 = 108027089420303;
//  N_GEN 0543 gens.lst:525 КОМАНДА 00 042 0004 СЧИ М4 OBJECT 0042000470330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0189 = 2336544108560;
//  N_GEN 0546 gens.lst:528 КОМАНДА 00 040 0000 УИ OBJECT 0040000001101646
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0190 = 2199023551398;
//  N_GEN 0548 gens.lst:530 КОМАНДА 16 033 0020 УВВ ’20’(М16) OBJECT
// 7033002000400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0191 = 248146299060224;
//  N_GEN 0550 gens.lst:532 КОМАНДА 00 010 0000 СЧ OBJECT 0010000070330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0192 = 549770604560;
//  N_GEN 0552 gens.lst:536 КОМАНДА 00 040 0000 УИ OBJECT 0040000046400007
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0193 = 2199033348103;
//  N_GEN 0555 gens.lst:539 КОМАНДА 06 37 70253 ЦИКЛ ЗУС(М6) OBJECT
// 3377025322400061 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0194 = 123079456587825;
//  N_GEN 0557 gens.lst:541 КОМАНДА 00 042 0004 СЧИ М4 OBJECT 0042000470330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0195 = 2336544108560;
//  N_GEN 0559 gens.lst:543 КОМАНДА 00 040 0000 УИ OBJECT 0040000070334000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0196 = 2199038048256;
//  N_GEN 0561 gens.lst:545 КОМАНДА 00 040 0000 УИ OBJECT 0040000001151700
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0197 = 2199023571904;
//  N_GEN 0563 gens.lst:547 КОМАНДА 00 112 1700 НТЖ РЯ3 OBJECT 0112170001001700
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0198 = 5101347668928;
//  N_GEN 0565 gens.lst:549 КОМАНДА 04 24 00057 УИА ’57’(М4) OBJECT
// 2240005700420004 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0199 = 81364649123844;
//  N_GEN 0567 gens.lst:551 КОМАНДА 16 033 0020 УВВ ’20’(М16) OBJECT
// 7033002000400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0200 = 248146299060224;
//  N_GEN 0569 gens.lst:553 КОМАНДА 00 110 1700 СЧ РЯ3 OBJECT 0110170070330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0201 = 4963923243024;
//  N_GEN 0571 gens.lst:555 КОМАНДА 00 040 0000 УИ OBJECT 0040000000100000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0202 = 2199023288320;
//  N_GEN 0573 gens.lst:557 КОМАНДА 16 033 0020 УВВ ’20’(М16) OBJECT
// 7033002000400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0203 = 248146299060224;
//  N_GEN 0575 gens.lst:560 КОМАНДА 06 31 70572 ПВ ОСВКМД(М6) , ОСВОБОДИТЬ КМД
// (СНЯТЬ ЗАНЯТОСТЬ) OBJECT 0220000033170572 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0204 = 9895611789690;
//  N_GEN 0576 gens.lst:561 КОМАНДА 01 37 70244 ЗУСТ ЦИКЛ ЗУР(М1) OBJECT
// 0777024402200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0205 = 35118404665344;
//  N_GEN 0577 gens.lst:563 КОМАНДА 00 042 0016 ЗУН СЧИ М16 OBJECT
// 0042001600110160 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0206 = 2336697127024;
//  N_GEN 0579 gens.lst:565 КОМАНДА 00 27 70321 ПЕ ЗУ4 OBJECT 0277032172400004
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0207 = 13128941830148;
//  N_GEN 0581 gens.lst:567 КОМАНДА 00 30 70241 ПБ ЗУ11 OBJECT 0307024102200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0208 = 13677877592064;
//  N_GEN 0582 gens.lst:569 КОМАНДА 00 010 0000 ЗУ4 СЧ OBJECT 0010000001001706
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0209 = 549756076998;
//  N_GEN 0593 gens.lst:580 КОМАНДА 17 24 50000 УИА ’50000’(М17), М17 := БАЗА
// МОДУЛЯ ПЧКЗ OBJECT 7645000001101760 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0210 = 275221504623600;
//  N_GEN 0595 gens.lst:582 КОМАНДА 17 000 0000 ЗП ВЛАД-ПЧКЗ(М17), ЗАПИСАТЬ В
// ПОЛЕ ВЛАД OBJECT 7400103175006342 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ПЧКЗ/ОРГ1=011031 -ПЧКЗ/ПЧКЗ=010000
// +extra 00000
static const long long W_0211 = 263891816025314;
//  N_GEN 0597 gens.lst:584 КОМАНДА 00 110 1765 СЧ ВЛА1 OBJECT 0110176574001032
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ПЧКЗ/ОРГ1=011031 +literal 00001 +extra
// 00000
static const long long W_0212 = 4964813373978;
//  N_GEN 0599 gens.lst:586 КОМАНДА 17-00001777 ЗП ВЛИ-ЭКСТ-1023(М17), ЗАПИСАТЬ
// В ЭКСТ OBJECT 7500634374100764 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ЭКСТ/ВЛИ=010342 -ЭКСТ/ЭКСТ=010000
// +extra 00000
static const long long W_0213 = 268336200974836;
//  N_GEN 0601 gens.lst:588 КОМАНДА 17-00002000 ЗП ВЕ1-ЭКСТ-1024(М17), ЗАПИСАТЬ
// В ВЕ1 OBJECT 7500634401101616 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ЭКСТ/ВЕ1=010344 -ЭКСТ/ЭКСТ=010000
// +extra 00000
static const long long W_0214 = 268336202285966;
//  N_GEN 0603 gens.lst:590 КОМАНДА 00 036 0054 СДА 64-20 OBJECT
// 0036005401111757 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0215 = 2062322799599;
//  N_GEN 0605 gens.lst:592 КОМАНДА 00 036 0074 СДА 64-4 OBJECT 0036007401001700
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0216 = 2062591198144;
//  N_GEN 0607 gens.lst:594 КОМАНДА 00 110 1616 СЧ П17 OBJECT 0110161600360060
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0217 = 4963069714480;
//  N_GEN 0609 gens.lst:596 КОМАНДА 00 111 1757 И КГОД OBJECT 0111175700360060
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0218 = 5033416581168;
//  N_GEN 0611 gens.lst:598 КОМАНДА 00 115 1700 ИЛИ РЯ3 OBJECT 0115170074151055
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ПЧКЗ/ГОД=011055 -ПЧКЗ/ПЧКЗ=010000 +extra 50000
static const long long W_0219 = 5307521618477;
//  N_GEN 0613 gens.lst:602 КОМАНДА 17 000 0000 ЗП ПЧГОД-ПЧКЗ(М17), ЗАПИСАТЬ ГОД
// В ПЧГОД OBJECT 7400105522477751 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ПЧКЗ/ГОД=011055 -ПЧКЗ/ПЧКЗ=010000
// +extra 00000
static const long long W_0220 = 263892140457961;
//  N_GEN 0615 gens.lst:604 КОМАНДА 01 24 00000 УИА 0(М1) OBJECT
// 0640000067171173 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0221 = 28587316802171;
//  N_GEN 0617 gens.lst:606 КОМАНДА 01 24 00017 УИА КЦИРК-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ЦИРКУЛ OBJECT 0640001747170367 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0222 = 28587564265719;
//  N_GEN 0619 gens.lst:608 КОМАНДА 01 24 00013 УИА КУСПГС-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ПГС OBJECT 0640001367171173 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0223 = 28587501351547;
//  N_GEN 0621 gens.lst:610 КОМАНДА 01 24 00021 УИА КПРИК4-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ПРИК4 OBJECT 0640002147170367 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0224 = 28587597820151;
//  N_GEN 0623 gens.lst:612 КОМАНДА 01 24 00015 УИА КНЕИЗВ-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ НЕИЗВЕСТНЫХ OBJECT 0640001567171173 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0225 = 28587534905979;
//  N_GEN 0626 gens.lst:615 КОМАНДА 00 110 1755 СЧ ТРАКТЫ OBJECT
// 0110175500110117 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0226 = 4964663464015;
//  N_GEN 0628 gens.lst:617 КОМАНДА 00 26 70350 ПО УСТРЕС OBJECT
// 0267035000020101 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0227 = 12579556565057;
//  N_GEN 0631 gens.lst:620 КОМАНДА 00 110 1714 СЧ РПГ OBJECT 0110171400006045
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0228 = 4964109782053;
//  N_GEN 0633 gens.lst:622 КОМАНДА 01 24 00014 УИА КУСГП-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ГП1/ГП4 OBJECT 0640001447170367 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0229 = 28587513934071;
//  N_GEN 0635 gens.lst:624 КОМАНДА 01 24 00007 УИА КУСЕС-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ЕС (ОСА) OBJECT 0640000767171173 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0230 = 28587434242683;
//  N_GEN 0637 gens.lst:626 КОМАНДА 01 24 00010 УИА КУССВ7-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ СВЯЗЬ7 OBJECT 0640001067171173 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0231 = 28587451019899;
//  N_GEN 0646 gens.lst:635 КОМАНДА 00 110 1745 УСТРЕС СЧ СЛОЙК OBJECT
// 0110174500360147 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0232 = 4964529332327;
//  N_GEN 0648 gens.lst:637 КОМАНДА 00 111 1616 И П17 OBJECT 0111161602670172
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0233 = 5031789817978;
//  N_GEN 0650 gens.lst:639 КОМАНДА 01 24 00007 УИА КУСЕС-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ЕСПИ/ЕСПЛ OBJECT 0640000747170367 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0234 = 28587430047991;
//  N_GEN 0652 gens.lst:641 КОМАНДА 14 24 77777 УИА -1(М14) OBJECT
// 6247777702200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0235 = 222651088437248;
//  N_GEN 0653 gens.lst:643 КОМАНДА 00 110 1745 ЦИКЛЕС СЧ СЛОЙК OBJECT
// 0110174560110113 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0236 = 4964541829195;
//  N_GEN 0656 gens.lst:646 КОМАНДА 00 26 70357 ПО НЕТУСТ OBJECT
// 0267035762200004 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0237 = 12579687170052;
//  N_GEN 0658 gens.lst:648 КОМАНДА 01 24 00000 УИА 0(М1) OBJECT
// 0640000067171173 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0238 = 28587316802171;
//  N_GEN 0660 gens.lst:650 КОМАНДА 14 37 70354 НЕТУСТ ЦИКЛ ЦИКЛЕС(М14), ЦИКЛ ПО
// УСТРОЙСТВАМ ЕС OBJECT 6377035403070172 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0239 = 228633659338874;
//  N_GEN 0672 gens.lst:662 КОМАНДА 00 002 0237 ПОДГ4 РЕГ ’237’ OBJECT
// 0002023700110113 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0240 = 140106567755;
//  N_GEN 0674 gens.lst:666 КОМАНДА 00 26 70774 ПО РОСПМБ OBJECT
// 0267077401121640 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0241 = 12584187372448;
//  N_GEN 0676 gens.lst:668 КОМАНДА 00 040 0000 УИ OBJECT 0040000000020037
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0242 = 2199023263775;
//  N_GEN 0678 gens.lst:670 КОМАНДА 00 110 1676 СЧ СЧВЫД OBJECT 0110167600130162
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0243 = 4963874943090;
//  N_GEN 0680 gens.lst:672 КОМАНДА 00 100 1676 ЗП СЧВЫД OBJECT 0100167600360102
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0244 = 4414119206978;
//  N_GEN 0682 gens.lst:674 КОМАНДА 00 100 1652 ЗП СЧВРЕМ OBJECT
// 0100165203070774 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0245 = 4413784355324;
//  N_GEN 0693 gens.lst:685 КОМАНДА 06 24 70001 ЧТМДВ УИА ГЕНС+1(М6) , М6 :=
// АДРЕС ГЕНС+1 (ВАРИАНТ ДЛЯ OBJECT 3247000103070370 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0246 = 117029286473976;
//  N_GEN 0696 gens.lst:688 КОМАНДА 06 24 70000 ЧТГП УИА ГЕНС(М6) OBJECT
// 3247000003070370 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0247 = 117029269696760;
//  N_GEN 0699 gens.lst:691 КОМАНДА 06 010 0000 ЧТСМД СЧ (М6) OBJECT
// 3010000005150376 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0248 = 106102873444606;
//  N_GEN 0702 gens.lst:694 КОМАНДА 00 100 1642 ЧТМД1 ЗП КУСД1 OBJECT
// 0100164207170427 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0249 = 4413651218711;
//  N_GEN 0704 gens.lst:696 КОМАНДА 00 110 1642 СЧ КУСД1 OBJECT 0110164200130146
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0250 = 4963405181030;
//  N_GEN 0706 gens.lst:698 КОМАНДА 00 013 0132 СЛЦ Е25 OBJECT 0013013223770371
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0251 = 757429432569;
//  N_GEN 0709 gens.lst:701 КОМАНДА 00 110 1650 СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0252 = 4963505930246;
//  N_GEN 0711 gens.lst:703 КОМАНДА 11 30 00000 ПБ (М11) OBJECT 4700000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0253 = 171523814522880;
//  N_GEN 0724 gens.lst:717 КОМАНДА 0000054601 600000 КУСЧТЗ КОНД
// М24В’546’М17В’3’М12В’20’ , КУС ЧТЕНИЯ БОЛЬШ. OBJECT 0000054601600000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0254 = 6006702080;
//  N_GEN 0726 gens.lst:719 КОМАНДА 0000062101 410000 КДИСП КОНД
// М24В’621’М17В’3’М12В’1’ OBJECT 0000062101410000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0255 = 6728060928;
//  N_GEN 0728 gens.lst:721 КОМАНДА 0000056101 410000 КНРЕЗ КОНД
// М24В’561’М17В’3’М12В’01’ , КУС ЧТЕНИЯ ЗОН 561-6 0 OBJECT 0000056101410000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0256 = 6191190016;
//  N_GEN 0730 gens.lst:723 КОМАНДА 0000054501 620000 КШИФ КОНД
// М24В’545’М17В’3’М12В’22’ , КУС ЧТЕНИЯ ЗОНЫ 545 OBJECT 0000054501620000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0257 = 5989933056;
//  N_GEN 0732 gens.lst:725 КОМАНДА 0000054001 640000 КУСФИО КОНД
// М24В’540’М17В’3’М12В’24’ , КУС ЧТЕНИЯ ЗОНЫ 540 OBJECT 0000054001640000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0258 = 5906055168;
//  N_GEN 0734 gens.lst:727 КОМАНДА 0000075501 720000 КДМЛМБ КОНД
// М24В’755’М17В’3’М12В’32’ , КУС ЧТЕНИЯ ЗОНЫ 755 OBJECT 0000075501720000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0259 = 8271667200;
//  N_GEN 0736 gens.lst:731 КОМАНДА 0000070601 600000 КУСОСА КОНД
// М24В’706’М17В’3’М12В’20’ , КУС ЧТЕНИЯ ЗОНЫ 706 OBJECT 0000070601600000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0260 = 7617314816;
//  N_GEN 0738 gens.lst:733 КОМАНДА 0000071701 700000 КУСЕС КОНД
// М24В’717’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 717 OBJECT 0000071701700000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0261 = 7768342528;
//  N_GEN 0740 gens.lst:735 КОМАНДА 0000067701 700000 КУССВ7 КОНД
// М24В’677’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 677 OBJECT 0000067701700000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0262 = 7499907072;
//  N_GEN 0742 gens.lst:737 КОМАНДА 0000067101 710000 КЕСМЛГ КОНД
// М24В’671’М17В’3’М12В’31’ , КУС ЧТЕНИЯ ЗОНЫ 671 OBJECT 0000067101710000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0263 = 7399247872;
//  N_GEN 0744 gens.lst:739 КОМАНДА 0000075601 730000 КХЛАМ КОНД
// М24В’756’М17В’3’М12В’33’ , КУС ЧТЕНИЯ ЗОНЫ 756 OBJECT 0000075601730000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0264 = 8288448512;
//  N_GEN 0746 gens.lst:741 КОМАНДА 0000061101 410000 КУСПГС КОНД
// М24В’611’М17В’3’М12В’1’ OBJECT 0000061101410000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0265 = 6593843200;
//  N_GEN 0748 gens.lst:743 КОМАНДА 0000073001 700000 КУСГП КОНД
// М24В’730’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 730 OBJECT 0000073001700000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0266 = 7919337472;
//  N_GEN 0750 gens.lst:745 КОМАНДА 0000072601 540000 КНЕИЗВ КОНД
// М24В’726’М17В’3’М12В’14’ , КУС ЧТЕНИЯ ЗОНЫ 726 OBJECT 0000072601540000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0267 = 7885733888;
//  N_GEN 0752 gens.lst:747 КОМАНДА 0000072501 410000 КАВМЛ КОНД
// М24В’725’М17В’3’М12В’1’ OBJECT 0000072501410000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0268 = 7868911616;
//  N_GEN 0754 gens.lst:749 КОМАНДА 0000053101 700000 КЦИРК КОНД
// М24В’531’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 531 OBJECT 0000053101700000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0269 = 5788631040;
//  N_GEN 0756 gens.lst:751 КОМАНДА 0000071201 410000 КУСПАК КОНД
// М24В’712’М17В’3’М12В’1’ OBJECT 0000071201410000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0270 = 7684362240;
//  N_GEN 0758 gens.lst:753 КОМАНДА 0000053401 700000 КПРИК4 КОНД
// М24В’534’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 534 OBJECT 0000053401700000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0271 = 5838962688;
//  N_GEN 0760 gens.lst:755 КОМАНДА 0000055001 600000 КОНД
// М24В’550’М17В’3’М12В’20’ , КУС ЧТЕНИЯ ЗОНЫ 550 OBJECT 0000055001600000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0272 = 6040256512;
//  N_GEN 0762 gens.lst:757 КОМАНДА 0000052001 720000 КТУПР КОНД
// М24В’520’М17В’3’М12В’32’ , КУС ЧТЕНИЯ ЗОНЫ 520 OBJECT 0000052001720000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0273 = 5637644288;
//  N_GEN 0764 gens.lst:759 КОМАНДА 0000047501 460000 КБОЭК1 КОНД
// М24В’475’М17В’3’М12В’6’ OBJECT 0000047501460000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0274 = 5318795264;
//  N_GEN 0766 gens.lst:761 КОМАНДА 0000075101 610000 КАРФА КОНД
// М24В’751’М17В’3’М12В’21’ , КУС ЧТЕНИЯ ЗОНЫ 751 OBJECT 0000075101610000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0275 = 8204521472;
//  N_GEN 0768 gens.lst:763 КОМАНДА 0000055201 400000 КУСГ1 КОНД
// М24В’552’М17В’3’ OBJECT 0000055201400000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0276 = 6073745408;
//  N_GEN 0770 gens.lst:765 КОМАНДА 0000047100 400000 КУСГ2 КОНД
// М24В’471’М17В’1’ OBJECT 0000047100400000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0277 = 5251399680;
//  N_GEN 0772 gens.lst:767 КОМАНДА 0000041401 600000 КТМГУ КОНД
// М24В’414’М17В’3’М12В’20’ , КУС ЧТЕНИЯ ЗОНЫ 414 OBJECT 0000041401600000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0278 = 4496752640;
//  N_GEN 0783 gens.lst:778 КОМАНДА 00 110 1642 ЧТМД СЧ КУСД1 OBJECT
// 0110164200360107 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0279 = 4963405258823;
//  N_GEN 0785 gens.lst:780 КОМАНДА 00 111 1615 И П7 OBJECT 0111161500400017
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0280 = 5031772422159;
//  N_GEN 0787 gens.lst:782 КОМАНДА 00 112 1615 НТЖ П7 OBJECT 0112161500400015
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0281 = 5100491898893;
//  N_GEN 0789 gens.lst:784 КОМАНДА 00 110 1642 СЧ КУСД1 OBJECT 0110164200360147
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0282 = 4963405258855;
//  N_GEN 0791 gens.lst:786 КОМАНДА 00 111 1615 И П7 OBJECT 0111161500400016
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0283 = 5031772422158;
//  N_GEN 0794 gens.lst:789 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000000020037
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0284 = 549755822111;
//  N_GEN 0796 gens.lst:791 КОМАНДА 00 110 1461 СЧ КОСВ OBJECT 0110146170330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0285 = 4961524101136;
//  N_GEN 0798 gens.lst:793 КОМАНДА 00 040 0000 УИ OBJECT 0040000001101642
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0286 = 2199023551394;
//  N_GEN 0800 gens.lst:797 КОМАНДА 00 036 0145 СДА 64+37 OBJECT
// 0036014501111614 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0287 = 2063279100812;
//  N_GEN 0802 gens.lst:799 КОМАНДА 00 015 0146 ИЛИ Е13 OBJECT 0015014600150151
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0288 = 895064526953;
//  N_GEN 0804 gens.lst:801 КОМАНДА 00 015 0152 ИЛИ Е9 OBJECT 0015015270330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0289 = 895146373136;
//  N_GEN 0806 gens.lst:803 КОМАНДА 00 040 0000 УИ OBJECT 0040000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0290 = 2199023845376;
//  N_GEN 0807 gens.lst:805 КОМАНДА 00 002 0237 ЗАПР1 РЕГ ’237’ OBJECT
// 0002023770110123 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0291 = 140121247827;
//  N_GEN 0809 gens.lst:807 КОМАНДА 00 26 70443 ПО ЗАПР1 OBJECT 0267044301101706
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0292 = 12580546708422;
//  N_GEN 0811 gens.lst:809 КОМАНДА 00 27 70252 ПЕ ЗУ1 OBJECT 0277025270440006
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0293 = 13128287010822;
//  N_GEN 0813 gens.lst:811 КОМАНДА 00 010 0000 СЧ КАЧКА OBJECT 0110200001000240
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +КАЧКА/КАЧКА=072000 +extra 00000
static const long long W_0294 = 4964982456480;
//  N_GEN 0815 gens.lst:813 КОМАНДА 00 27 70454 ПЕ Д31 OBJECT 0277045401101642
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0295 = 13130453517218;
//  N_GEN 0817 gens.lst:815 КОМАНДА 00 036 0145 СДА 64+37 OBJECT
// 0036014501111614 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0296 = 2063279100812;
//  N_GEN 0819 gens.lst:817 КОМАНДА 00 036 0075 СДА 64-3 OBJECT 0036007500400006
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0297 = 2062607843334;
//  N_GEN 0821 gens.lst:819 КОМАНДА 17 045 0006 СЛИ М6(М17) OBJECT
// 7445000670101027 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/УКАЧП=001027 +extra 00000
static const long long W_0298 = 266425526682135;
//  N_GEN 0823 gens.lst:821 КОМАНДА 06 011 0123 И Е32(М6) OBJECT
// 3011012303070457 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0299 = 106172984881455;
//  N_GEN 0825 gens.lst:823 КОМАНДА 06 25 77775 Д31 СЛИА -3(М6) OBJECT
// 3257777501101762 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0300 = 117647694136306;
//  N_GEN 0827 gens.lst:825 КОМАНДА 06 35 70456 ПИНО М(М6) OBJECT
// 3357045600360110 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0301 = 121982138048584;
//  N_GEN 0829 gens.lst:827 КОМАНДА 17 011 0153 М И Е8(М17) OBJECT
// 7411015302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0302 = 264503061708800;
//  N_GEN 0830 gens.lst:829 КОМАНДА 07 24 00000 Д32 УИА 0(М7) OBJECT
// 3640000002670461 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0303 = 134140419338545;
//  N_GEN 0832 gens.lst:831 КОМАНДА 07 24 00001 УИА 1(М7) OBJECT
// 3640000102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0304 = 134140435955712;
//  N_GEN 0833 gens.lst:833 КОМАНДА 00 010 0157 З СЧ Е4 OBJECT 0010015770330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0305 = 551632875536;
//  N_GEN 0835 gens.lst:835 КОМАНДА 00 040 0000 УИ OBJECT 0040000000020037
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0306 = 2199023263775;
//  N_GEN 0837 gens.lst:837 КОМАНДА 00 110 1642 СЧ КУСД1 OBJECT 0110164200360130
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0307 = 4963405258840;
//  N_GEN 0839 gens.lst:839 КОМАНДА 00 013 0160 СЛЦ Е3 OBJECT 0013016001111704
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0308 = 757793592260;
//  N_GEN 0841 gens.lst:841 КОМАНДА 07 036 0077 СДА 64-1(М7) OBJECT
// 3436007701001646 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0309 = 125207943840678;
//  N_GEN 0843 gens.lst:843 КОМАНДА 07 34 70472 ПИО З1(М7) OBJECT
// 3747047200110162 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0310 = 139024769519730;
//  N_GEN 0845 gens.lst:845 КОМАНДА 00 036 0067 СДА 64-9 OBJECT 0036006701001645
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0311 = 2062507312037;
//  N_GEN 0847 gens.lst:847 КОМАНДА 00 110 1646 СЧ РЯ2 OBJECT 0110164600360101
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0312 = 4963472367681;
//  N_GEN 0849 gens.lst:849 КОМАНДА 00 100 1646 ЗП РЯ2 OBJECT 0100164602200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0313 = 4413717020672;
//  N_GEN 0850 gens.lst:851 КОМАНДА 06 24 70502 З1 УИА ОПРГД(М6) OBJECT
// 3247050212400011 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0314 = 117034673897481;
//  N_GEN 0852 gens.lst:853 КОМАНДА 15 010 0153 СЧ Е8(М15) OBJECT
// 6410015337470475 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0315 = 229249977839933;
//  N_GEN 0854 gens.lst:855 КОМАНДА 00 115 1645 ИЛИ РЯ1 OBJECT 0115164502200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0316 = 5307053441024;
//  N_GEN 0855 gens.lst:857 КОМАНДА 00 115 1462 З2 ИЛИ Е19Е11 OBJECT
// 0115146270330020 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0317 = 5305138262032;
//  N_GEN 0857 gens.lst:861 КОМАНДА 00 040 0000 ЧТРС УИ OBJECT 0040000000420002
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0318 = 2199023394818;
//  N_GEN 0859 gens.lst:863 КОМАНДА 00 040 0000 УИ 0 OBJECT 0040000070330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0319 = 2199038046224;
//  N_GEN 0861 gens.lst:865 КОМАНДА 00 040 0000 УИ OBJECT 0040000070334000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0320 = 2199038048256;
//  N_GEN 0863 gens.lst:867 КОМАНДА 06 30 00000 ПБ (М6) OBJECT 3300000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0321 = 118747256389632;
//  N_GEN 0864 gens.lst:869 КОМАНДА 00 011 0152 ОПРГД И Е9 OBJECT
// 0011015226470642 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0322 = 620259602850;
//  N_GEN 0866 gens.lst:871 КОМАНДА 00 26 70617 ПО АВОСТ OBJECT 0267061732477771
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0323 = 12582365331449;
//  N_GEN 0868 gens.lst:873 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0324 = 549756403712;
//  N_GEN 0869 gens.lst:875 КОМАНДА 16 23 71666 ОЧСЛ МОД КНАПР-1(М16),
// МОДИФИКАЦИЯ ПО НОМЕРУ НАПРАВЛЕНИЯ OBJECT 7237166630000007 [PROVED lst-code]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0325 = 257232946069511;
//  N_GEN 0871 gens.lst:877 КОМАНДА 06 37 70505 ЦИКЛ ОЧСЛ(М6) OBJECT
// 3377050532477771 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0326 = 123082042408953;
//  N_GEN 0873 gens.lst:879 КОМАНДА 00 000 0001 ВБРЗ ЗП 1 OBJECT
// 0000000133770507 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0327 = 24113479;
//  N_GEN 0875 gens.lst:881 КОМАНДА 00 110 1642 СЧ КУСД1 OBJECT 0110164200360050
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0328 = 4963405258792;
//  N_GEN 0877 gens.lst:883 КОМАНДА 00 121 1444 РЗБ ДЛЯКУС OBJECT
// 0121144470330000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0329 = 5579781287936;
//  N_GEN 0879 gens.lst:885 КОМАНДА 00 110 1614 СЧ Е2Е1 OBJECT 0110161401151464
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0330 = 4963036353332;
//  N_GEN 0881 gens.lst:887 КОМАНДА 16 033 0020 УВВ ’20’(М16) OBJECT
// 7033002000400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0331 = 248146299060224;
//  N_GEN 0883 gens.lst:889 КОМАНДА 00 110 1646 СЧ РЯ2 OBJECT 0110164600150147
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0332 = 4963472298087;
//  N_GEN 0885 gens.lst:891 КОМАНДА 00 040 0000 УИ OBJECT 0040000070330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0333 = 2199038046224;
//  N_GEN 0887 gens.lst:893 КОМАНДА 00 040 0000 УИ OBJECT 0040000000330000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0334 = 2199023366144;
//  N_GEN 0889 gens.lst:895 КОМАНДА 00 110 0134 СЧ ВЖ OBJECT 0110013446700000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0335 = 4949356019712;
//  N_GEN 0891 gens.lst:897 КОМАНДА 06 24 77730 УИА -40(М6) OBJECT
// 3247773002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0336 = 117097317859328;
//  N_GEN 0892 gens.lst:899 КОМАНДА 00 000 0001 ВЫД ЗП 1 OBJECT 0000000133770521
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0337 = 24113489;
//  N_GEN 0894 gens.lst:901 КОМАНДА 00 010 0000 СЧ OBJECT 0010000000400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0338 = 549755944960;
//  N_GEN 0896 gens.lst:903 КОМАНДА 00 002 0037 РЕГ ’37’ OBJECT 0002003732476030
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0339 = 137966025752;
//  N_GEN 0898 gens.lst:905 КОМАНДА 10 24 77540 ОЖПР1 УИА -160(М10) OBJECT
// 4247754002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0340 = 152279676682240;
//  N_GEN 0899 gens.lst:907 КОМАНДА 00 020 0000 ОЖПР СБР OBJECT 0020000000020237
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0341 = 1099511636127;
//  N_GEN 0901 gens.lst:909 КОМАНДА 16 011 0123 И Е32(М16) OBJECT
// 7011012302770535 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0342 = 246910473204061;
//  N_GEN 0903 gens.lst:911 КОМАНДА 10 37 70525 ЦИКЛ ОЖПР(М10) OBJECT
// 4377052533770524 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0343 = 158266683289940;
//  N_GEN 0905 gens.lst:913 КОМАНДА 00 33 00000 СТОП OBJECT 0330000036470434
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0344 = 14843414999324;
//  N_GEN 0907 gens.lst:915 КОМАНДА 05 24 71573 УИА НЕТОБМ(М5) OBJECT
// 2647157303070617 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0345 = 99452032151951;
//  N_GEN 0909 gens.lst:917 КОМАНДА 00 110 1435 ЧТСЛ СЧ К2003 OBJECT
// 0110143500400021 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0346 = 4961173897233;
//  N_GEN 0911 gens.lst:919 КОМАНДА 16 23 71666 МОД КНАПР-1(М16), МОДИФИКАЦИЯ
// OBJECT 7237166640100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0347 = 257232948199424;
//  N_GEN 0913 gens.lst:921 КОМАНДА 00 040 0000 УИ 0 OBJECT 0040000033000000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0348 = 2199030333440;
//  N_GEN 0916 gens.lst:926 КОМАНДА 02 24 00011 УИА 9(М2) OBJECT
// 1240001133170476 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0349 = 46179646501182;
//  N_GEN 0918 gens.lst:928 КОМАНДА 00 100 1646 ЗП РЯ2 OBJECT 0100164600110147
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0350 = 4413716467815;
//  N_GEN 0920 gens.lst:930 КОМАНДА 00 27 70604 ПЕ АВОС OBJECT 0277060400334035
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0351 = 13131929729053;
//  N_GEN 0922 gens.lst:932 КОМАНДА 16 011 0153 И Е8(М16) OBJECT
// 7011015326470650 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0352 = 246910881001896;
//  N_GEN 0924 gens.lst:934 КОМАНДА 00 27 70617 ПЕ АВОСТ OBJECT 0277061701101646
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0353 = 13132114461606;
//  N_GEN 0926 gens.lst:936 КОМАНДА 00 011 0150 И Е11 OBJECT 0011015026470656
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0354 = 620226048430;
//  N_GEN 0928 gens.lst:938 КОМАНДА 00 27 70617 ПЕ АВОСТ OBJECT 0277061712477775
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0355 = 13132116951037;
//  N_GEN 0930 gens.lst:940 КОМАНДА 00 110 1642 СЧ КУСД1 OBJECT 0110164200360050
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0356 = 4963405258792;
//  N_GEN 0932 gens.lst:942 КОМАНДА 00 121 1445 РЗБ ПРИП OBJECT 0121144552477771
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0357 = 5579794448377;
//  N_GEN 0934 gens.lst:944 КОМАНДА 00 000 0001 В ЗП 1 OBJECT 0000000153770546
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0358 = 28307814;
//  N_GEN 0936 gens.lst:946 КОМАНДА 00 002 0020 РЕГ ’20’ OBJECT 0002002016470551
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0359 = 137711219049;
//  N_GEN 0938 gens.lst:948 КОМАНДА 10 24 00001 УИА 1(М10) OBJECT
// 4240000133170532 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0360 = 151732628549978;
//  N_GEN 0940 gens.lst:950 КОМАНДА 00 100 1646 КССС ЗП РЯ2 OBJECT
// 0100164601121517 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0361 = 4413716734799;
//  N_GEN 0942 gens.lst:952 КОМАНДА 00 111 1440 И Е39П25 OBJECT 0111144002770617
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0362 = 5029944357263;
//  N_GEN 0944 gens.lst:954 КОМАНДА 00 110 1646 СЧ РЯ2 OBJECT 0110164600110112
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0363 = 4963472281674;
//  N_GEN 0946 gens.lst:956 КОМАНДА 00 27 70627 ПЕ НОВС OBJECT 0277062742477777
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0364 = 13132257460223;
//  N_GEN 0948 gens.lst:958 КОМАНДА 03 24 70641 КСС1 УИА ПОВТД(М3) OBJECT
// 1647064100100150 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0365 = 64259706880104;
//  N_GEN 0950 gens.lst:960 КОМАНДА 00 040 0021 УИ ’21’ OBJECT 0040002132477401
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0366 = 2199315447553;
//  N_GEN 0952 gens.lst:962 КОМАНДА 10 25 00002 СЛИА 2(М10) OBJECT
// 4250000200100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0367 = 152282394034176;
//  N_GEN 0954 gens.lst:964 КОМАНДА 12 22 00000 КСС МОДА (М12) OBJECT
// 5220000030132377 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0368 = 185817471431935;
//  N_GEN 0956 gens.lst:966 КОМАНДА 06 37 70560 ЦИКЛ КСС(М6) OBJECT
// 3377056002402003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0369 = 123082757506051;
//  N_GEN 0958 gens.lst:968 КОМАНДА 00 100 1645 ЗП РЯ1 OBJECT 0100164516470564
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0370 = 4413703483764;
//  N_GEN 0960 gens.lst:971 КОМАНДА 06 31 70532 ПВ ЧТСЛ(М6) OBJECT
// 0220000033170532 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0371 = 9895611789658;
//  N_GEN 0961 gens.lst:972 КОМАНДА 00 100 1646 КСС2 ЗП РЯ2 OBJECT
// 0100164601121645 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0372 = 4413716734885;
//  N_GEN 0963 gens.lst:974 КОМАНДА 00 111 1624 И П7777 OBJECT 0111162426470656
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0373 = 5031895658926;
//  N_GEN 0965 gens.lst:976 КОМАНДА 00 27 70577 ПЕ ОШК OBJECT 0277057701101646
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0374 = 13131846026150;
//  N_GEN 0967 gens.lst:978 КОМАНДА 00 011 0113 И Е40 OBJECT 0011011302670577
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0375 = 619734331775;
//  N_GEN 0969 gens.lst:980 КОМАНДА 12 25 00400 СЛИА 256(М12) OBJECT
// 5250040002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0376 = 187471028092928;
//  N_GEN 0970 gens.lst:982 КОМАНДА 02 37 70555 КС ЦИКЛ КСС1(М2) OBJECT
// 1377055532470575 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0377 = 52713969316221;
//  N_GEN 0972 gens.lst:984 КОМАНДА 00 110 1436 ОСВКМД СЧ К2013 OBJECT
// 0110143600400021 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0378 = 4961190674449;
//  N_GEN 0974 gens.lst:986 КОМАНДА 00 110 1461 СЧ КОСВ OBJECT 0110146170330020
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0379 = 4961524101136;
//  N_GEN 0976 gens.lst:988 КОМАНДА 00 040 0000 УИ OBJECT 0040000033000000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0380 = 2199030333440;
//  N_GEN 0978 gens.lst:992 КОМАНДА 00 010 0000 ГАШ СЧ 0 OBJECT 0010000000400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0381 = 549755944960;
//  N_GEN 0980 gens.lst:994 КОМАНДА 00 002 0037 РЕГ ’37’ OBJECT 0002003707000000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0382 = 137960882176;
//  N_GEN 0982 gens.lst:996 КОМАНДА 10 25 77777 ОШК СЛИА -1(М10) OBJECT
// 4257777716470601 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0383 = 152832103313793;
//  N_GEN 0984 gens.lst:999 КОМАНДА 06 31 70532 ПВ ЧТСЛ(М6) OBJECT
// 0220000033170532 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0384 = 9895611789658;
//  N_GEN 0985 gens.lst:1000 КОМАНДА 00 112 1645 ОШК1 НТЖ РЯ1 OBJECT
// 0112164501111624 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0385 = 5100894720916;
//  N_GEN 0987 gens.lst:1002 КОМАНДА 00 27 70617 ПЕ АВОСТ OBJECT
// 0277061742500001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0386 = 13132123242497;
//  N_GEN 0989 gens.lst:1004 КОМАНДА 12 25 00400 СЛИА 256(М12) OBJECT
// 5250040003070571 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0387 = 187471028318585;
//  N_GEN 0991 gens.lst:1006 КОМАНДА 02 24 00031 АВОС УИА 25(М2) OBJECT
// 1240003133170476 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0388 = 46179914936638;
//  N_GEN 0993 gens.lst:1008 КОМАНДА 00 100 1645 ЗП РЯ1 OBJECT 0100164501101646
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0389 = 4413699949478;
//  N_GEN 0995 gens.lst:1010 КОМАНДА 00 011 0152 И Е9 OBJECT 0011015202670621
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0390 = 620254425489;
//  N_GEN 0997 gens.lst:1012 КОМАНДА 00 110 1645 СЧ РЯ1 OBJECT 0110164500110160
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0391 = 4963455504496;
//  N_GEN 0999 gens.lst:1014 КОМАНДА 05 24 70672 УИА СПА(М5) OBJECT
// 2647067202770623 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0392 = 99444499149203;
//  N_GEN 1001 gens.lst:1016 КОМАНДА 00 110 1645 СЧ РЯ1 OBJECT 0110164500110156
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0393 = 4963455504494;
//  N_GEN 1003 gens.lst:1018 КОМАНДА 05 24 70706 УИА КА(М5) OBJECT
// 2647070602770617 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0394 = 99444700475791;
//  N_GEN 1005 gens.lst:1020 КОМАНДА 00 110 1645 СЧ РЯ1 OBJECT 0110164500110157
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0395 = 4963455504495;
//  N_GEN 1007 gens.lst:1022 КОМАНДА 00 27 70640 ПЕ НЕТДИС OBJECT
// 0277064001101645 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0396 = 13132399674277;
//  N_GEN 1009 gens.lst:1024 КОМАНДА 00 011 0150 И Е11 OBJECT 0011015026470700
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0397 = 620226048448;
//  N_GEN 1011 gens.lst:1026 КОМАНДА 00 27 70617 ПЕ АВОСТ OBJECT
// 0277061726470664 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0398 = 13132120093108;
//  N_GEN 1013 gens.lst:1028 КОМАНДА 07 24 70434 АВОСТ УИА ЗАПР(М7) OBJECT
// 3647043433170572 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0399 = 134626226794874;
//  N_GEN 1015 gens.lst:1030 КОМАНДА 05 044 0006 ОШ2 УИИ М6(М5) OBJECT
// 2444000603071421 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0400 = 90434932863761;
//  N_GEN 1017 gens.lst:1032 КОМАНДА 00 110 1646 РАСНГД СЧ РЯ2 OBJECT
// 0110164626470642 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0401 = 4963478172066;
//  N_GEN 1019 gens.lst:1034 КОМАНДА 00 011 0151 И Е10 OBJECT 0011015102670617
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0402 = 620237648271;
//  N_GEN 1021 gens.lst:1036 КОМАНДА 02 24 00001 ОШ1 УИА 1(М2) OBJECT
// 1240000133170476 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0403 = 46179512283454;
//  N_GEN 1023 gens.lst:1039 КОМАНДА 06 31 70572 ПВ ОСВКМД(М6) OBJECT
// 0220000033170572 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0404 = 9895611789690;
//  N_GEN 1024 gens.lst:1040 КОМАНДА 10 24 76030 УИА -1000(М10) OBJECT
// 4247603037171431 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0405 = 152265591419673;
//  N_GEN 1026 gens.lst:1042 КОМАНДА 07 24 70434 УИА ЗАПР(М7) OBJECT
// 3647043403070620 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0406 = 134626220470672;
//  N_GEN 1028 gens.lst:1044 КОМАНДА 06 24 76001 НОВС УИА -1023(М6) OBJECT
// 3247600116470641 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0407 = 117080829096353;
//  N_GEN 1030 gens.lst:1046 КОМАНДА 00 010 0150 СЧ Е11 OBJECT 0010015000400021
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0408 = 551500775441;
//  N_GEN 1032 gens.lst:1048 КОМАНДА 00 010 0000 СЧ OBJECT 0010000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0409 = 549756403712;
//  N_GEN 1033 gens.lst:1050 КОМАНДА 06 013 3777 КСН СЛЦ ’3777’(М6) OBJECT
// 3013377733770632 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0410 = 106343380808090;
//  N_GEN 1035 gens.lst:1052 КОМАНДА 00 24 02003 УИА ’2003’ OBJECT
// 0240200301001645 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0411 = 11012346741669;
//  N_GEN 1037 gens.lst:1056 КОМАНДА 03 24 70636 УИА КСН+4(М3) OBJECT
// 1647063642400003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0412 = 64259665559555;
//  N_GEN 1039 gens.lst:1059 КОМАНДА 06 31 70532 ПВ ЧТСЛ(М6) OBJECT
// 0220000033170532 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0413 = 9895611789658;
//  N_GEN 1040 gens.lst:1060 КОМАНДА 00 112 1645 НТЖ РЯ1 OBJECT 0112164502770617
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0414 = 5100895203727;
//  N_GEN 1042 gens.lst:1062 КОМАНДА 06 24 70575 УИА ГАШ(М6) OBJECT
// 3247057503070572 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0415 = 117035661816186;
//  N_GEN 1044 gens.lst:1064 КОМАНДА 05 24 70664 НЕТДИС УИА АВ(М5) OBJECT
// 2647066403070617 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0416 = 99444398518671;
//  N_GEN 1046 gens.lst:1066 КОМАНДА 06 24 70434 ПОВТД УИА ЗАПР(М6) OBJECT
// 3247043403070572 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0417 = 117034034426234;
//  N_GEN 1061 gens.lst:1081 КОМАНДА 2236040041 762000 НЕТГД КОНД
// В’2236040041762000’ , НЕТ ГД OBJECT 2236040041762000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0418 = 81230725374976;
//  N_GEN 1062 gens.lst:1082 КОМАНДА 2220040040 440000 КОНД В’2220040040440000’
// OBJECT 2220040040440000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0419 = 80268652331008;
//  N_GEN 1063 gens.lst:1083 КОМАНДА 2220040040 440000 КОНД В’2220040040440000’
// OBJECT 2220040040440000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0420 = 80268652331008;
//  N_GEN 1064 gens.lst:1084 КОМАНДА 3636040040 440000 КОНД В’3636040040440000’
// OBJECT 3636040040440000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0421 = 134007283138560;
//  N_GEN 1065 gens.lst:1085 КОМАНДА 2220040040 440000 КОНД В’2220040040440000’
// OBJECT 2220040040440000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0422 = 80268652331008;
//  N_GEN 1066 gens.lst:1086 КОМАНДА 2236370074 340000 КОНД В’2236370074340000’
// OBJECT 2236370074340000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0423 = 81259723341824;
//  N_GEN 1071 gens.lst:1091 КОМАНДА 0003437620 220000 ОШМ КОНД
// В’0003437620220000’ , ОШМ OBJECT 0003437620220000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0424 = 244783849472;
//  N_GEN 1072 gens.lst:1092 КОМАНДА 0004222222 200000 КОНД В’0004222222200000’
// OBJECT 0004222222200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0425 = 294512033792;
//  N_GEN 1073 gens.lst:1093 КОМАНДА 0004222222 200000 КОНД В’0004222222200000’
// OBJECT 0004222222200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0426 = 294512033792;
//  N_GEN 1074 gens.lst:1094 КОМАНДА 0004222222 200000 КОНД В’0004222222200000’
// OBJECT 0004222222200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0427 = 294512033792;
//  N_GEN 1075 gens.lst:1095 КОМАНДА 0004222225 200000 КОНД В’0004222225200000’
// OBJECT 0004222225200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0428 = 294512820224;
//  N_GEN 1076 gens.lst:1096 КОМАНДА 0003422230 600000 КОНД В’0003422230600000’
// OBJECT 0003422230600000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0429 = 242974130176;
//  N_GEN 1080 gens.lst:1100 КОМАНДА 3476204634 404000 ОШКСМ КОНД
// В’3476204634404000’ , ОШКСМ OBJECT 3476204634404000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0430 = 127423734745088;
//  N_GEN 1081 gens.lst:1101 КОМАНДА 4252004442 444000 КОНД В’4252004442444000’
// OBJECT 4252004442444000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0431 = 152420412442624;
//  N_GEN 1082 gens.lst:1102 КОМАНДА 4252004440 444000 КОНД В’4252004440444000’
// OBJECT 4252004440444000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0432 = 152420411918336;
//  N_GEN 1083 gens.lst:1103 КОМАНДА 4252007040 444000 КОНД В’4252007040444000’
// OBJECT 4252007040444000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0433 = 152420747462656;
//  N_GEN 1084 gens.lst:1104 КОМАНДА 4252004442 524000 КОНД В’4252004442524000’
// OBJECT 4252004442524000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0434 = 152420412467200;
//  N_GEN 1085 gens.lst:1105 КОМАНДА 3452004634 614000 КОНД В’3452004634614000’
// OBJECT 3452004634614000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0435 = 126032165410816;
//  N_GEN 1090 gens.lst:1110 КОМАНДА 0000002107 400000 АВ КОНД
// В’0000002107400000’ , АВ OBJECT 0000002107400000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0436 = 287178752;
//  N_GEN 1091 gens.lst:1111 КОМАНДА 0000002104 200000 КОНД В’0000002104200000’
// OBJECT 0000002104200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0437 = 286326784;
//  N_GEN 1092 gens.lst:1112 КОМАНДА 0000003704 200000 КОНД В’0000003704200000’
// OBJECT 0000003704200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0438 = 521207808;
//  N_GEN 1093 gens.lst:1113 КОМАНДА 0000002107 400000 КОНД В’0000002107400000’
// OBJECT 0000002107400000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0439 = 287178752;
//  N_GEN 1094 gens.lst:1114 КОМАНДА 0000002104 200000 КОНД В’0000002104200000’
// OBJECT 0000002104200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0440 = 286326784;
//  N_GEN 1095 gens.lst:1115 КОМАНДА 0000001707 400000 КОНД В’0000001707400000’
// OBJECT 0000001707400000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0441 = 253624320;
//  N_GEN 1099 gens.lst:1121 КОМАНДА 0000016104 420000 СПА КОНД
// В’0000016104420000’ , СПА OBJECT 0000016104420000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0442 = 1897013248;
//  N_GEN 1100 gens.lst:1122 КОМАНДА 0000021104 420000 КОНД В’0000021104420000’
// OBJECT 0000021104420000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0443 = 2299666432;
//  N_GEN 1101 gens.lst:1123 КОМАНДА 0000020104 760000 КОНД В’0000020104760000’
// OBJECT 0000020104760000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0444 = 2165563392;
//  N_GEN 1102 gens.lst:1124 КОМАНДА 0000020104 420000 КОНД В’0000020104420000’
// OBJECT 0000020104420000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0445 = 2165448704;
//  N_GEN 1103 gens.lst:1125 КОМАНДА 0000021104 420000 КОНД В’0000021104420000’
// OBJECT 0000021104420000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0446 = 2299666432;
//  N_GEN 1104 gens.lst:1126 КОМАНДА 0000016174 360000 КОНД В’0000016174360000’
// OBJECT 0000016174360000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0447 = 1911676928;
//  N_GEN 1108 gens.lst:1130 КОМАНДА 0000343763 600000 ОШИБ КОНД
// В’0000343763600000’ , ОШИБ OBJECT 0000343763600000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0448 = 30598430720;
//  N_GEN 1109 gens.lst:1131 КОМАНДА 0000422222 100000 КОНД В’0000422222100000’
// OBJECT 0000422222100000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0449 = 36813963264;
//  N_GEN 1110 gens.lst:1132 КОМАНДА 0000422222 100000 КОНД В’0000422222100000’
// OBJECT 0000422222100000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0450 = 36813963264;
//  N_GEN 1111 gens.lst:1133 КОМАНДА 0000422223 600000 КОНД В’0000422223600000’
// OBJECT 0000422223600000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0451 = 36814389248;
//  N_GEN 1112 gens.lst:1134 КОМАНДА 0000422222 000000 КОНД В’0000422222000000’
// OBJECT 0000422222000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0452 = 36813930496;
//  N_GEN 1113 gens.lst:1135 КОМАНДА 0000342223 700000 КОНД В’0000342223700000’
// OBJECT 0000342223700000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0453 = 30371971072;
//  N_GEN 1117 gens.lst:1139 КОМАНДА 0000001144 200000 КА КОНД
// В’0000001144200000’ , 17Р. КА OBJECT 0000001144200000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0454 = 160497664;
//  N_GEN 1118 gens.lst:1140 КОМАНДА 0000001104 200000 КОНД В’0000001104200000’
// OBJECT 0000001104200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0455 = 152109056;
//  N_GEN 1119 gens.lst:1141 КОМАНДА 0000001107 600000 КОНД В’0000001107600000’
// OBJECT 0000001107600000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0456 = 153026560;
//  N_GEN 1120 gens.lst:1142 КОМАНДА 0000001604 200000 КОНД В’0000001604200000’
// OBJECT 0000001604200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0457 = 235995136;
//  N_GEN 1121 gens.lst:1143 КОМАНДА 0000001104 200000 КОНД В’0000001104200000’
// OBJECT 0000001104200000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0458 = 152109056;
//  N_GEN 1122 gens.lst:1144 КОМАНДА 0000001143 600000 КОНД В’0000001143600000’
// OBJECT 0000001143600000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0459 = 160366592;
//  N_GEN 1123 gens.lst:1145 КОМАНДА 0110165000 400006 КОНД В’0110165000400006’
// , ДОПОЛНИТЕЛЬНЫЕ СЛОВА OBJECT 0110165000400006 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0460 = 4963505930246;
//  N_GEN 1124 gens.lst:1146 КОМАНДА 0010000047 000000 КОНД В’0010000047000000’
// , (ВОЗМОЖНО, ДЛЯ ТАБЛО) OBJECT 0010000047000000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0461 = 549766037504;
//  N_GEN 1145 gens.lst:1167 КОМАНДА 01 24 00000 РБ УИА 0(М1) OBJECT
// 0640000022400000 [PROVED lst-code] COMMENT SOURCE gens.be:1071 ALLOWED SYMBOL
// (none)
static const long long W_0462 = 28587307171840;
//  N_GEN 1147 gens.lst:1169 КОМАНДА 00 010 0162 СЧ Е1 OBJECT 0010016201001463
// [PROVED lst-code] COMMENT SOURCE gens.be:1073 ALLOWED SYMBOL (none)
static const long long W_0463 = 551668679475;
//  N_GEN 1149 gens.lst:1171 КОМАНДА 00 010 0003 СЧ 3 OBJECT 0010000300110157
// [PROVED lst-code] COMMENT SOURCE gens.be:1075 ALLOWED SYMBOL (none)
static const long long W_0464 = 549806182511;
//  N_GEN 1151 gens.lst:1173 КОМАНДА 00 26 70725 ПО РБ2 OBJECT 0267072566476001
// [PROVED lst-code] COMMENT SOURCE gens.be:1077 ALLOWED SYMBOL (none)
static const long long W_0465 = 12583547075585;
//  N_GEN 1156 gens.lst:1178 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000002200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1082 ALLOWED SYMBOL (none)
static const long long W_0466 = 549756403712;
//  N_GEN 1157 gens.lst:1180 КОМАНДА 00 22 46000 ОБМК МОДА ’46000’ OBJECT
// 0224600064001777 [PROVED lst-code] COMMENT SOURCE gens.be:1083 ALLOWED SYMBOL
// (none)
static const long long W_0467 = 10222035796991;
//  N_GEN 1160 gens.lst:1183 КОМАНДА 15 37 70723 ЦИКЛ ОБМК(М15) OBJECT
// 6777072306400002 [PROVED lst-code] COMMENT SOURCE gens.be:1086 ALLOWED SYMBOL
// (none)
static const long long W_0468 = 246229721808898;
//  N_GEN 1164 gens.lst:1190 КОМАНДА 15 31 71222 РБ2 ПВ ОБМИМБ(М15) , ОБМЕН С
// ИНФОРМАЦИОННЫМ МБ: OBJECT 0220000067171222 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0469 = 9895619130002;
//  N_GEN 1167 gens.lst:1193 КОМАНДА 00 010 0000 РБ1А СЧ OBJECT 0010000001001463
// [PROVED lst-code] COMMENT SOURCE gens.be:1093 ALLOWED SYMBOL (none)
static const long long W_0470 = 549756076851;
//  N_GEN 1169 gens.lst:1195 КОМАНДА 01 24 77761 УИА -15(М1) OBJECT
// 0647776116477701 [PROVED lst-code] COMMENT SOURCE gens.be:1095 ALLOWED SYMBOL
// (none)
static const long long W_0471 = 29136810311617;
//  N_GEN 1171 gens.lst:1197 КОМАНДА 00 110 1442 РОСС СЧ Е48П17 OBJECT
// 0110144214001677 [TESTED lst-reloc] COMMENT SOURCE gens.be:1097 ALLOWED
// SYMBOL R: +РОБОТ/ШОЧ=001675 +literal 00002 +extra 00000
static const long long W_0472 = 4961260798911;
//  N_GEN 1173 gens.lst:1199 КОМАНДА 03 37 70730 ЦИКЛ РОСС(М3) OBJECT
// 1777073002246000 [PROVED lst-code] COMMENT SOURCE gens.be:1099 ALLOWED SYMBOL
// (none)
static const long long W_0473 = 70307944156160;
//  N_GEN 1176 gens.lst:1202 КОМАНДА 00 010 0000 СЧ КЛЮМК OBJECT
// 0010034601121742 [TESTED lst-reloc] COMMENT SOURCE gens.be:1102 ALLOWED
// SYMBOL L: +КИТ/КЛЮМК=000346 +extra 00000
static const long long W_0474 = 553614877666;
//  N_GEN 1178 gens.lst:1204 КОМАНДА 00 26 70771 ПО РБАР OBJECT 0267077102200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1104 ALLOWED SYMBOL (none)
static const long long W_0475 = 12584137326592;
//  N_GEN 1181 gens.lst:1208 КОМАНДА 00 010 0157 РОСМК СЧ Е4 OBJECT
// 0010015701001455 [PROVED lst-code] COMMENT SOURCE gens.be:1107 ALLOWED SYMBOL
// (none)
static const long long W_0476 = 551618347821;
//  N_GEN 1183 gens.lst:1210 КОМАНДА 00 110 1763 РБ1 СЧ МБС5 OBJECT
// 0110176301111617 [PROVED lst-code] COMMENT SOURCE gens.be:1109 ALLOWED SYMBOL
// (none)
static const long long W_0477 = 4964764390287;
//  N_GEN 1185 gens.lst:1212 КОМАНДА 00 040 0003 УИ М3 OBJECT 0040000301101763
// [PROVED lst-code] COMMENT SOURCE gens.be:1111 ALLOWED SYMBOL (none)
static const long long W_0478 = 2199073883123;
//  N_GEN 1187 gens.lst:1214 КОМАНДА 00 036 0106 СДА 64+6 OBJECT
// 0036010601111617 [PROVED lst-code] COMMENT SOURCE gens.be:1113 ALLOWED SYMBOL
// (none)
static const long long W_0479 = 2062759007119;
//  N_GEN 1189 gens.lst:1216 КОМАНДА 00 040 0002 УИ М2 OBJECT 0040000210100103
// [PROVED lst-code] COMMENT SOURCE gens.be:1115 ALLOWED SYMBOL (none)
static const long long W_0480 = 2199058939971;
//  N_GEN 1191 gens.lst:1218 КОМАНДА 03 012 0000 НТЖ СТМГ+31(М3) , ИНВЕРТИРОВАТЬ
// БИТ В ТАБЛИЦЕ СТМГ OBJECT 1412157014001570 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037
// +extra 20000
static const long long W_0481 = 53478654215032;
//  N_GEN 1193 gens.lst:1220 КОМАНДА 00 042 0001 СЧИ М1 OBJECT 0042000102770747
// [PROVED lst-code] COMMENT SOURCE gens.be:1119 ALLOWED SYMBOL (none)
static const long long W_0482 = 2336479769063;
//  N_GEN 1196 gens.lst:1223 КОМАНДА 00 110 1747 СЧ NМБ OBJECT 0110174701111617
// [PROVED lst-code] COMMENT SOURCE gens.be:1122 ALLOWED SYMBOL (none)
static const long long W_0483 = 4964563063695;
//  N_GEN 1198 gens.lst:1225 КОМАНДА 00 040 0002 УИ М2 OBJECT 0040000210101570
// [TESTED lst-reloc] COMMENT SOURCE gens.be:1124 ALLOWED SYMBOL R:
// +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0484 = 2199058940792;
//  N_GEN 1200 gens.lst:1227 КОМАНДА 00 115 1456 ИЛИ ТРСОХР OBJECT
// 0115145601121456 [PROVED lst-code] COMMENT SOURCE gens.be:1126 ALLOWED SYMBOL
// (none)
static const long long W_0485 = 5305056666414;
//  N_GEN 1202 gens.lst:1229 КОМАНДА 02 000 0000 ЗП СТМГ+31(М2) , СОХРАНИТЬ
// OBJECT 1000157002200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0486 = 35199270846464;
//  N_GEN 1204 gens.lst:1232 КОМАНДА 00 010 0162 НМГРА СЧ Е1 OBJECT
// 0010016201001657 [PROVED lst-code] COMMENT SOURCE gens.be:1130 ALLOWED SYMBOL
// (none)
static const long long W_0487 = 551668679599;
//  N_GEN 1206 gens.lst:1234 КОМАНДА 05 24 00000 УИА 0(М5) OBJECT
// 2640000000100003 [PROVED lst-code] COMMENT SOURCE gens.be:1132 ALLOWED SYMBOL
// (none)
static const long long W_0488 = 98956046532611;
//  N_GEN 1208 gens.lst:1236 КОМАНДА 00 011 0147 И Е12 OBJECT 0011014752600000
// [PROVED lst-code] COMMENT SOURCE gens.be:1134 ALLOWED SYMBOL (none)
static const long long W_0489 = 620214550528;
//  N_GEN 1211 gens.lst:1239 КОМАНДА 00 010 0004 СЧ 4 OBJECT 0010000401111617
// [PROVED lst-code] COMMENT SOURCE gens.be:1137 ALLOWED SYMBOL (none)
static const long long W_0490 = 549823222671;
//  N_GEN 1213 gens.lst:1241 КОМАНДА 00 040 0002 УИ М2 OBJECT 0040000200100004
// [PROVED lst-code] COMMENT SOURCE gens.be:1139 ALLOWED SYMBOL (none)
static const long long W_0491 = 2199056842756;
//  N_GEN 1215 gens.lst:1243 КОМАНДА 00 111 1442 И Е48П17 OBJECT
// 0111144201121442 [PROVED lst-code] COMMENT SOURCE gens.be:1141 ALLOWED SYMBOL
// (none)
static const long long W_0492 = 5029977432866;
//  N_GEN 1218 gens.lst:1246 КОМАНДА 02 011 0000 И СТМГ+31(М2) , СБРОСИТЬ
// ДЕФЕКТНЫЕ ТРАКТЫ OBJECT 1011157010001570 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037
// +extra 10000
static const long long W_0493 = 35817747645304;
//  N_GEN 1220 gens.lst:1248 КОМАНДА 00 042 0002 СЧИ М2 OBJECT 0042000201121747
// [PROVED lst-code] COMMENT SOURCE gens.be:1146 ALLOWED SYMBOL (none)
static const long long W_0494 = 2336496067559;
//  N_GEN 1222 gens.lst:1252 КОМАНДА 00 111 1615 И П7 OBJECT 0111161552700000
// [PROVED lst-code] COMMENT SOURCE gens.be:1148 ALLOWED SYMBOL (none)
static const long long W_0495 = 5031783530496;
//  N_GEN 1224 gens.lst:1254 КОМАНДА 02 010 0000 СЧ СТМГ+31(М2) , ЗАГРУЗИТЬ
// ШКАЛУ OBJECT 1010157001111457 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037
// +extra 00000
static const long long W_0496 = 35749026370351;
//  N_GEN 1226 gens.lst:1256 КОМАНДА 00 100 1701 ЗП ОТБРТР OBJECT
// 0100170153000000 [PROVED lst-code] COMMENT SOURCE gens.be:1152 ALLOWED SYMBOL
// (none)
static const long long W_0497 = 4414180687872;
//  N_GEN 1230 gens.lst:1260 КОМАНДА 00 22 46000 РБА МОДА МК OBJECT
// 0224600004100327 [TESTED lst-reloc] COMMENT SOURCE gens.be:1156 ALLOWED
// SYMBOL R: +ДИСП70/R=000327 +extra 00000
static const long long W_0498 = 10222023246039;
//  N_GEN 1233 gens.lst:1263 КОМАНДА 01 000 0000 ЗП БРАКТР+15(М1), СОХРАНИТЬ В
// БРАКТР СО СМЕЩЕНИЕМ OBJECT 0400161707770762 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +КИТ/БРАКТР=001600 +literal 00017 +extra
// 00000
static const long long W_0499 = 17607472181746;
//  N_GEN 1236 gens.lst:1266 КОМАНДА 00 110 1747 СЧ NМБ OBJECT 0110174701111617
// [PROVED lst-code] COMMENT SOURCE gens.be:1162 ALLOWED SYMBOL (none)
static const long long W_0500 = 4964563063695;
//  N_GEN 1238 gens.lst:1268 КОМАНДА 00 040 0002 УИ М2 OBJECT 0040000210101570
// [TESTED lst-reloc] COMMENT SOURCE gens.be:1164 ALLOWED SYMBOL R:
// +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0501 = 2199058940792;
//  N_GEN 1240 gens.lst:1270 КОМАНДА 00 112 1457 НТЖ ТРСИСТ OBJECT
// 0112145701001701 [PROVED lst-code] COMMENT SOURCE gens.be:1166 ALLOWED SYMBOL
// (none)
static const long long W_0502 = 5098914972609;
//  N_GEN 1242 gens.lst:1272 КОМАНДА 00 115 1456 ИЛИ ТРСОХР OBJECT
// 0115145601121442 [PROVED lst-code] COMMENT SOURCE gens.be:1168 ALLOWED SYMBOL
// (none)
static const long long W_0503 = 5305056666402;
//  N_GEN 1244 gens.lst:1274 КОМАНДА 02 000 0000 ЗП СТМГ+31(М2) , СОХРАНИТЬ
// OBJECT 1000157003070747 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0504 = 35199271072231;
//  N_GEN 1247 gens.lst:1277 КОМАНДА 00 110 1455 РБАР СЧ КОДТР OBJECT
// 0110145500110157 [PROVED lst-code] COMMENT SOURCE gens.be:1173 ALLOWED SYMBOL
// (none)
static const long long W_0505 = 4961442238575;
//  N_GEN 1249 gens.lst:1279 КОМАНДА 00 26 70762 ПО РБА OBJECT 0267076206400000
// [PROVED lst-code] COMMENT SOURCE gens.be:1175 ALLOWED SYMBOL (none)
static const long long W_0506 = 12584021000192;
//  N_GEN 1252 gens.lst:1282 КОМАНДА 00 30 70735 ПБ РБ1 OBJECT 0307073502200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1178 ALLOWED SYMBOL (none)
static const long long W_0507 = 13683179192320;
//  N_GEN 1261 gens.lst:1292 КОМАНДА 05 35 71021 РОСПМБ ПИНО РОСБ2(М5) OBJECT
// 2757102100420014 [PROVED lst-code] COMMENT SOURCE gens.be:1187 ALLOWED SYMBOL
// (none)
static const long long W_0508 = 104393760448524;
//  N_GEN 1263 gens.lst:1294 КОМАНДА 00 011 0162 И Е1 OBJECT 0011016200130162
// [PROVED lst-code] COMMENT SOURCE gens.be:1189 ALLOWED SYMBOL (none)
static const long long W_0509 = 620387938418;
//  N_GEN 1265 gens.lst:1296 КОМАНДА 00 040 0016 УИ М16 OBJECT 0040001671101653
// [PROVED lst-code] COMMENT SOURCE gens.be:1191 ALLOWED SYMBOL (none)
static const long long W_0510 = 2199273112491;
//  N_GEN 1268 gens.lst:1299 КОМАНДА 00 011 0103 И Е48 OBJECT 0011010302771021
// [PROVED lst-code] COMMENT SOURCE gens.be:1194 ALLOWED SYMBOL (none)
static const long long W_0511 = 619600146961;
//  N_GEN 1270 gens.lst:1301 КОМАНДА 00 042 0014 СЧИ М14 OBJECT 0042001400360101
// [PROVED lst-code] COMMENT SOURCE gens.be:1196 ALLOWED SYMBOL (none)
static const long long W_0512 = 2336663658561;
//  N_GEN 1272 gens.lst:1303 КОМАНДА 00 036 0076 СДА 64-2 OBJECT
// 0036007600150140 [PROVED lst-code] COMMENT SOURCE gens.be:1198 ALLOWED SYMBOL
// (none)
static const long long W_0513 = 2062624542816;
//  N_GEN 1275 gens.lst:1306 КОМАНДА 16 015 0142 ИЛИ Е17(М16) OBJECT
// 7015014271001653 [PROVED lst-code] COMMENT SOURCE gens.be:1201 ALLOWED SYMBOL
// (none)
static const long long W_0514 = 247185616929707;
//  N_GEN 1277 gens.lst:1309 КОМАНДА 01 31 71164 ПВ НОМСЧ(М1) OBJECT
// 0220000007171164 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0515 = 9895606547060;
//  N_GEN 1278 gens.lst:1310 КОМАНДА 01 24 76001 УИА -1023(М1) OBJECT
// 0647600100420010 [PROVED lst-code] COMMENT SOURCE gens.be:1204 ALLOWED SYMBOL
// (none)
static const long long W_0516 = 29119895183368;
//  N_GEN 1280 gens.lst:1312 КОМАНДА 00 112 1747 НТЖ NМБ OBJECT 0112174701111617
// [PROVED lst-code] COMMENT SOURCE gens.be:1206 ALLOWED SYMBOL (none)
static const long long W_0517 = 5102002017167;
//  N_GEN 1282 gens.lst:1316 КОМАНДА 00 27 71014 ПЕ РОСБ OBJECT 0277101440101570
// [TESTED lst-reloc] COMMENT SOURCE gens.be:1208 ALLOWED SYMBOL R:
// +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0518 = 13134219740024;
//  N_GEN 1284 gens.lst:1318 КОМАНДА 13 011 0103 И Е48(М13) OBJECT
// 5411010302671161 [PROVED lst-code] COMMENT SOURCE gens.be:1210 ALLOWED SYMBOL
// (none)
static const long long W_0519 = 194133646602865;
//  N_GEN 1286 gens.lst:1320 КОМАНДА 00 110 1516 СЧ ДЕФ OBJECT 0110151602771016
// [PROVED lst-code] COMMENT SOURCE gens.be:1212 ALLOWED SYMBOL (none)
static const long long W_0520 = 4961996632590;
//  N_GEN 1289 gens.lst:1323 КОМАНДА 00 010 0000 СЧ OBJECT 0010000002200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1215 ALLOWED SYMBOL (none)
static const long long W_0521 = 549756403712;
//  N_GEN 1290 gens.lst:1325 КОМАНДА 16 23 00144 РОСБА МОД Е15(М16) OBJECT
// 7230014404001777 [PROVED lst-code] COMMENT SOURCE gens.be:1216 ALLOWED SYMBOL
// (none)
static const long long W_0522 = 256737643856895;
//  N_GEN 1292 gens.lst:1327 КОМАНДА 01 37 71012 ЦИКЛ РОСБА(М1) OBJECT
// 0777101203071021 [PROVED lst-code] COMMENT SOURCE gens.be:1218 ALLOWED SYMBOL
// (none)
static const long long W_0523 = 35124411134481;
//  N_GEN 1295 gens.lst:1330 КОМАНДА 10 010 0000 РОСБ СЧ СТМГ+31(М10), ЗАГРУЗИТЬ
// ШКАЛУ ТРАКТОВ OBJECT 4010157054110103 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037
// +extra 00000
static const long long W_0524 = 141302153908291;
//  N_GEN 1297 gens.lst:1332 КОМАНДА 00 26 71161 ПО РОСБ12 OBJECT
// 0267116102200000 [PROVED lst-code] COMMENT SOURCE gens.be:1223 ALLOWED SYMBOL
// (none)
static const long long W_0525 = 12586150592512;
//  N_GEN 1298 gens.lst:1334 КОМАНДА 00 110 1663 РОСБ1 СЧ КРОСП OBJECT
// 0110166301131663 [PROVED lst-code] COMMENT SOURCE gens.be:1224 ALLOWED SYMBOL
// (none)
static const long long W_0526 = 4963690656691;
//  N_GEN 1300 gens.lst:1336 КОМАНДА 00 100 1663 ЗП КРОСП OBJECT
// 0100166372300144 [PROVED lst-code] COMMENT SOURCE gens.be:1226 ALLOWED SYMBOL
// (none)
static const long long W_0527 = 4413949837412;
//  N_GEN 1302 gens.lst:1338 КОМАНДА 01 000 1777 ЗП 1023(М1) OBJECT
// 0400177707771016 [PROVED lst-code] COMMENT SOURCE gens.be:1228 ALLOWED SYMBOL
// (none)
static const long long W_0528 = 17609351229966;
//  N_GEN 1304 gens.lst:1340 КОМАНДА 16 24 77777 РОСБ2 УИА -1(М16) OBJECT
// 7247777702200000 [PROVED lst-code] COMMENT SOURCE gens.be:1230 ALLOWED SYMBOL
// (none)
static const long long W_0529 = 257835460526080;
//  N_GEN 1313 gens.lst:1350 КОМАНДА 16 110 1655 РОСБ2А СЧ КУСБ+1(М16) ,
// ЗАГРУЗИТЬ КУС НАПРАВЛЕНИЯ OBJECT 7110165500110103 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0530 = 251254194344003;
//  N_GEN 1316 gens.lst:1353 КОМАНДА 00 26 71146 ПО РОСБ10 OBJECT
// 0267114671101655 [PROVED lst-code] COMMENT SOURCE gens.be:1242 ALLOWED SYMBOL
// (none)
static const long long W_0531 = 12585980429229;
//  N_GEN 1319 gens.lst:1356 КОМАНДА 00 011 0104 И Е47 OBJECT 0011010402771037
// [PROVED lst-code] COMMENT SOURCE gens.be:1245 ALLOWED SYMBOL (none)
static const long long W_0532 = 619616924191;
//  N_GEN 1321 gens.lst:1358 КОМАНДА 00 002 0237 РЕГ ’237’ OBJECT
// 0002023770110106 [PROVED lst-code] COMMENT SOURCE gens.be:1247 ALLOWED SYMBOL
// (none)
static const long long W_0533 = 140121247814;
//  N_GEN 1324 gens.lst:1361 КОМАНДА 00 27 71042 ПЕ РОСБ6 OBJECT
// 0277104272500002 [PROVED lst-code] COMMENT SOURCE gens.be:1250 ALLOWED SYMBOL
// (none)
static const long long W_0534 = 13134595784706;
//  N_GEN 1327 gens.lst:1365 КОМАНДА 01 31 71164 ПВ НОМСЧ(М1) OBJECT
// 0220000007171164 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0535 = 9895606547060;
//  N_GEN 1328 gens.lst:1366 КОМАНДА 10 010 0000 СЧ СТМГ+31(М10), ЗАГРУЗИТЬ
// ШКАЛУ СОСТОЯНИЯ ТРАКТОВ OBJECT 4010157001111625 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal
// 00037 +extra 00000
static const long long W_0536 = 141302142636949;
//  N_GEN 1330 gens.lst:1368 КОМАНДА 00 100 1645 ЗП РЯ1 OBJECT 0100164501101652
// [PROVED lst-code] COMMENT SOURCE gens.be:1256 ALLOWED SYMBOL (none)
static const long long W_0537 = 4413699949482;
//  N_GEN 1332 gens.lst:1370 КОМАНДА 00 105 1645 ВЧ РЯ1 OBJECT 0105164501051614
// [PROVED lst-code] COMMENT SOURCE gens.be:1258 ALLOWED SYMBOL (none)
static const long long W_0538 = 4757297320844;
//  N_GEN 1334 gens.lst:1372 КОМАНДА 16 25 77776 СЛИА -2(М16) OBJECT
// 7257777602771041 [PROVED lst-code] COMMENT SOURCE gens.be:1260 ALLOWED SYMBOL
// (none)
static const long long W_0539 = 258385199755809;
//  N_GEN 1336 gens.lst:1374 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000040001570
// [TESTED lst-reloc] COMMENT SOURCE gens.be:1262 ALLOWED SYMBOL R:
// +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0540 = 549764203384;
//  N_GEN 1338 gens.lst:1376 КОМАНДА 16 110 1655 СЧ КУСБ+1(М16) , ЗАГРУЗИТЬ КУС
// OBJECT 7110165500150106 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0541 = 251254194360390;
//  N_GEN 1340 gens.lst:1378 КОМАНДА 00 015 0104 ИЛИ Е47 OBJECT 0015010471001655
// [PROVED lst-code] COMMENT SOURCE gens.be:1266 ALLOWED SYMBOL (none)
static const long long W_0542 = 894508991405;
//  N_GEN 1348 gens.lst:1388 КОМАНДА 16 37 71022 РОСБ5А ЦИКЛ РОСБ2А(М16) ,
// УВЕЛИЧИТЬ М16 НА 1 И ПЕРЕЙТИ OBJECT 7377102272500002 [PROVED lst-code]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0543 = 263822978482178;
//  N_GEN 1356 gens.lst:1396 КОМАНДА 00 30 71050 ПБ РОСБ7 OBJECT
// 0307105002200000 [PROVED lst-code] COMMENT SOURCE gens.be:1282 ALLOWED SYMBOL
// (none)
static const long long W_0544 = 13684437483520;
//  N_GEN 1363 gens.lst:1404 КОМАНДА 16 37 71022 РОСБ4 ЦИКЛ РОСБ2А(М16) ,
// УВЕЛИЧИТЬ М16 И ПОВТОРИТЬ ПРОВЕРК У OBJECT 7377102203070360 [PROVED lst-code]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0545 = 263822963929328;
//  N_GEN 1373 gens.lst:1414 КОМАНДА 00 112 1640 РОСБ6 НТЖ ВСЕЕД OBJECT
// 0112164000020037 [PROVED lst-code] COMMENT SOURCE gens.be:1299 ALLOWED SYMBOL
// (none)
static const long long W_0546 = 5100810543135;
//  N_GEN 1377 gens.lst:1418 КОМАНДА 16 25 00002 СЛИА 2(М16) OBJECT
// 7250000247171271 [PROVED lst-code] COMMENT SOURCE gens.be:1303 ALLOWED SYMBOL
// (none)
static const long long W_0547 = 257835520553657;
//  N_GEN 1381 gens.lst:1422 КОМАНДА 05 34 71050 ПИО РОСБ7(М5) OBJECT
// 2747105001101656 [PROVED lst-code] COMMENT SOURCE gens.be:1307 ALLOWED SYMBOL
// (none)
static const long long W_0548 = 103844390667182;
//  N_GEN 1384 gens.lst:1425 КОМАНДА 00 26 71050 ПО РОСБ7 OBJECT
// 0267105007171164 [PROVED lst-code] COMMENT SOURCE gens.be:1310 ALLOWED SYMBOL
// (none)
static const long long W_0549 = 12584927162996;
//  N_GEN 1391 gens.lst:1432 КОМАНДА 10 010 0000 РОСБ6В СЧ СТМГ+31(М10),
// ЗАГРУЗИТЬ ШКАЛУ СОСТОЯНИЯ ТРАКТОВ OBJECT 4010157054150103 [TESTED lst-reloc]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531
// +literal 00037 +extra 00000
static const long long W_0550 = 141302153924675;
//  N_GEN 1395 gens.lst:1436 КОМАНДА 13 012 0103 НТЖ Е48(М13) OBJECT
// 5412010340001570 [TESTED lst-reloc] COMMENT SOURCE gens.be:1321 ALLOWED
// SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0551 = 194202373718904;
//  N_GEN 1404 gens.lst:1447 КОМАНДА 16 110 1653 РОСБ7 СЧ КУСБ-1(М16) ,
// ЗАГРУЗИТЬ КУС ТЕКУЩЕГО НАПРАВЛЕНИ Я OBJECT 7110165300150104 [PROVED lst-code]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0552 = 251254160805956;
//  N_GEN 1406 gens.lst:1449 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ.
// OBJECT 7100165301111654 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0553 = 250704405238700;
//  N_GEN 1408 gens.lst:1451 КОМАНДА 00 111 1655 И КУСБ+1 OBJECT
// 0111165500110104 [PROVED lst-code] COMMENT SOURCE gens.be:1334 ALLOWED SYMBOL
// (none)
static const long long W_0554 = 5032309198916;
//  N_GEN 1411 gens.lst:1454 КОМАНДА 00 26 70360 ПО ПОДГ4 OBJECT
// 0267036027571060 [PROVED lst-code] COMMENT SOURCE gens.be:1337 ALLOWED SYMBOL
// (none)
static const long long W_0555 = 12579696996912;
//  N_GEN 1414 gens.lst:1457 КОМАНДА 05 24 00001 УИА 1(М5) OBJECT
// 2640000172477777 [PROVED lst-code] COMMENT SOURCE gens.be:1340 ALLOWED SYMBOL
// (none)
static const long long W_0556 = 98956078645247;
//  N_GEN 1421 gens.lst:1464 КОМАНДА 16 110 1655 РОСБ8 СЧ КУСБ+1(М16) ,
// ЗАГРУЗИТЬ КУС НАПРАВЛЕНИЯ. OBJECT 7110165501111627 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0557 = 251254194606999;
//  N_GEN 1424 gens.lst:1467 КОМАНДА 00 115 1451 ИЛИ Е22Е18 OBJECT
// 0115145171001655 [PROVED lst-code] COMMENT SOURCE gens.be:1350 ALLOWED SYMBOL
// (none)
static const long long W_0558 = 5304987419565;
//  N_GEN 1427 gens.lst:1470 КОМАНДА 16 37 71055 ЦИКЛ РОСБ8(М16) OBJECT
// 7377105503070360 [PROVED lst-code] COMMENT SOURCE gens.be:1353 ALLOWED SYMBOL
// (none)
static const long long W_0559 = 263823416914160;
//  N_GEN 1434 gens.lst:1477 КОМАНДА 00 010 0000 РОСБ9 СЧ 0 OBJECT
// 0010000001001654 [PROVED lst-code] COMMENT SOURCE gens.be:1360 ALLOWED SYMBOL
// (none)
static const long long W_0560 = 549756076972;
//  N_GEN 1436 gens.lst:1479 КОМАНДА 00 100 1655 ЗП КУСБ+1 OBJECT
// 0100165526400000 [PROVED lst-code] COMMENT SOURCE gens.be:1362 ALLOWED SYMBOL
// (none)
static const long long W_0561 = 4413839769600;
//  N_GEN 1438 gens.lst:1481 КОМАНДА 00 042 0014 СЧИ М14 OBJECT 0042001400120151
// [PROVED lst-code] COMMENT SOURCE gens.be:1364 ALLOWED SYMBOL (none)
static const long long W_0562 = 2336663576681;
//  N_GEN 1441 gens.lst:1484 КОМАНДА 00 27 70360 ПЕ ПОДГ4 OBJECT
// 0277036001101755 [PROVED lst-code] COMMENT SOURCE gens.be:1367 ALLOWED SYMBOL
// (none)
static const long long W_0563 = 13129446884333;
//  N_GEN 1447 gens.lst:1490 КОМАНДА 00 011 0113 И Е40 OBJECT 0011011302671143
// [PROVED lst-code] COMMENT SOURCE gens.be:1373 ALLOWED SYMBOL (none)
static const long long W_0564 = 619734332003;
//  N_GEN 1450 gens.lst:1493 КОМАНДА 00 100 1665 ЗП ПРЭ256 OBJECT
// 0100166500100137 [PROVED lst-code] COMMENT SOURCE gens.be:1376 ALLOWED SYMBOL
// (none)
static const long long W_0565 = 4413968121951;
//  N_GEN 1452 gens.lst:1495 КОМАНДА 00 015 0145 ИЛИ Е14 OBJECT 0015014500150140
// [PROVED lst-code] COMMENT SOURCE gens.be:1378 ALLOWED SYMBOL (none)
static const long long W_0566 = 895047749728;
//  N_GEN 1454 gens.lst:1497 КОМАНДА 00 100 1654 ЗП КУСБ OBJECT 0100165401001655
// [PROVED lst-code] COMMENT SOURCE gens.be:1380 ALLOWED SYMBOL (none)
static const long long W_0567 = 4413817357229;
//  N_GEN 1456 gens.lst:1499 КОМАНДА 12 24 77771 УИА -7(М12) OBJECT
// 5247777162400020 [PROVED lst-code] COMMENT SOURCE gens.be:1382 ALLOWED SYMBOL
// (none)
static const long long W_0568 = 187466628333584;
//  N_GEN 1459 gens.lst:1502 КОМАНДА 16 24 00001 УИА 1(М16) OBJECT
// 7240000102200000 [PROVED lst-code] COMMENT SOURCE gens.be:1385 ALLOWED SYMBOL
// (none)
static const long long W_0569 = 257285738266624;
//  N_GEN 1464 gens.lst:1508 КОМАНДА 13 24 77741 ОБМБ УИА -31(М13) OBJECT
// 5647774102200000 [PROVED lst-code] COMMENT SOURCE gens.be:1390 ALLOWED SYMBOL
// (none)
static const long long W_0570 = 205058399076352;
//  N_GEN 1465 gens.lst:1512 КОМАНДА 04 24 77775 ОБТР УИА -3(М4) OBJECT
// 2247777526400000 [PROVED lst-code] COMMENT SOURCE gens.be:1391 ALLOWED SYMBOL
// (none)
static const long long W_0571 = 81913571835904;
//  N_GEN 1467 gens.lst:1514 КОМАНДА 01 24 76001 УИА -1023(М1) OBJECT
// 0647600102200000 [PROVED lst-code] COMMENT SOURCE gens.be:1393 ALLOWED SYMBOL
// (none)
static const long long W_0572 = 29119895633920;
//  N_GEN 1472 gens.lst:1520 КОМАНДА 00 110 1663 РСП СЧ КРОСП OBJECT
// 0110166301131663 [PROVED lst-code] COMMENT SOURCE gens.be:1398 ALLOWED SYMBOL
// (none)
static const long long W_0573 = 4963690656691;
//  N_GEN 1474 gens.lst:1522 КОМАНДА 00 100 1663 ЗП КРОСП OBJECT
// 0100166304005777 [TESTED lst-reloc] COMMENT SOURCE gens.be:1400 ALLOWED
// SYMBOL R: +ВЗУ/КРАХМЛ=005774 +literal 00003 +extra 00000
static const long long W_0574 = 4413935586303;
//  N_GEN 1477 gens.lst:1525 КОМАНДА 01 37 71075 ЦИКЛ РСП(М1) OBJECT
// 0777107502200000 [PROVED lst-code] COMMENT SOURCE gens.be:1403 ALLOWED SYMBOL
// (none)
static const long long W_0575 = 35125266546688;
//  N_GEN 1482 gens.lst:1532 КОМАНДА 11 31 71235 ОБМЧ ПВ ЗКМБ(М11) OBJECT
// 0220000047171235 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0576 = 9895614935709;
//  N_GEN 1483 gens.lst:1533 КОМАНДА 01 24 77771 УИА -7(М1) OBJECT
// 0647777132400001 [PROVED lst-code] COMMENT SOURCE gens.be:1409 ALLOWED SYMBOL
// (none)
static const long long W_0577 = 29136947642369;
//  N_GEN 1485 gens.lst:1535 КОМАНДА 00 000 0001 ВБР ЗП 1 OBJECT
// 0000000107771102 [PROVED lst-code] COMMENT SOURCE gens.be:1411 ALLOWED SYMBOL
// (none)
static const long long W_0578 = 18870850;
//  N_GEN 1492 gens.lst:1542 КОМАНДА 00 002 0237 ОК РЕГ ’237’ OBJECT
// 0002023700400000 [PROVED lst-code] COMMENT SOURCE gens.be:1418 ALLOWED SYMBOL
// (none)
static const long long W_0579 = 140106661888;
//  N_GEN 1494 gens.lst:1544 КОМАНДА 16 011 0104 И Е47(М16) OBJECT
// 7011010402771106 [PROVED lst-code] COMMENT SOURCE gens.be:1420 ALLOWED SYMBOL
// (none)
static const long long W_0580 = 246910221546054;
//  N_GEN 1497 gens.lst:1547 КОМАНДА 06 37 71103 ЦИКЛ ОК(М6) OBJECT
// 3377110303071126 [PROVED lst-code] COMMENT SOURCE gens.be:1423 ALLOWED SYMBOL
// (none)
static const long long W_0581 = 123086297657942;
//  N_GEN 1503 gens.lst:1553 КОМАНДА 00 010 0000 ОБОК СЧ OBJECT 0010000000020037
// [PROVED lst-code] COMMENT SOURCE gens.be:1429 ALLOWED SYMBOL (none)
static const long long W_0582 = 549755822111;
//  N_GEN 1505 gens.lst:1555 КОМАНДА 00 040 0000 УИ OBJECT 0040000071101653
// [PROVED lst-code] COMMENT SOURCE gens.be:1431 ALLOWED SYMBOL (none)
static const long long W_0583 = 2199038231467;
//  N_GEN 1507 gens.lst:1557 КОМАНДА 00 011 0141 И Е18 OBJECT 0011014102771116
// [PROVED lst-code] COMMENT SOURCE gens.be:1433 ALLOWED SYMBOL (none)
static const long long W_0584 = 620103463502;
//  N_GEN 1509 gens.lst:1559 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ИНАЧЕ ЭТО БЫЛА
// ЗАПИСЬ. OBJECT 7110165300150141 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0585 = 251254160805985;
//  N_GEN 1511 gens.lst:1561 КОМАНДА 00 015 0133 ИЛИ Е24 OBJECT 0015013371001653
// [PROVED lst-code] COMMENT SOURCE gens.be:1437 ALLOWED SYMBOL (none)
static const long long W_0586 = 894894867371;
//  N_GEN 1513 gens.lst:1563 КОМАНДА 01 24 76001 УИА -1023(М1) OBJECT
// 0647600100100000 [PROVED lst-code] COMMENT SOURCE gens.be:1439 ALLOWED SYMBOL
// (none)
static const long long W_0587 = 29119895076864;
//  N_GEN 1515 gens.lst:1565 КОМАНДА 01 000 0000 РЛИ ЗП КРАХМЛ+3(М1), ОЧИСТИТЬ
// СТРАНИЦУ. OBJECT 0400577707771114 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ВЗУ/КРАХМЛ=005774 +literal 00003 +extra
// 00000
static const long long W_0588 = 17643710968396;
//  N_GEN 1517 gens.lst:1567 КОМАНДА 00 30 71100 ПБ ОБМЧ OBJECT 0307110002200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1443 ALLOWED SYMBOL (none)
static const long long W_0589 = 13684840136704;
//  N_GEN 1523 gens.lst:1576 КОМАНДА 00 110 1435 ОКЧТ СЧ К2003 OBJECT
// 0110143500400021 [PROVED lst-code] COMMENT SOURCE gens.be:1449 ALLOWED SYMBOL
// (none)
static const long long W_0590 = 4961173897233;
//  N_GEN 1525 gens.lst:1578 КОМАНДА 03 24 71126 УИА ТРНЕТ(М3) OBJECT
// 1647112671101653 [PROVED lst-code] COMMENT SOURCE gens.be:1451 ALLOWED SYMBOL
// (none)
static const long long W_0591 = 64262758499243;
//  N_GEN 1527 gens.lst:1581 КОМАНДА 10 31 71362 ПВ КСМБ(М10) OBJECT
// 0220000043171362 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0592 = 9895613887218;
//  N_GEN 1528 gens.lst:1582 КОМАНДА 02 24 00000 ОКЧТ1 УИА 0(М2) OBJECT
// 1240000020440006 [PROVED lst-code] COMMENT SOURCE gens.be:1454 ALLOWED SYMBOL
// (none)
static const long long W_0593 = 46179492708358;
//  N_GEN 1530 gens.lst:1584 КОМАНДА 06 25 00003 СЛИА 3(М6) OBJECT
// 3250000306400000 [PROVED lst-code] COMMENT SOURCE gens.be:1456 ALLOWED SYMBOL
// (none)
static const long long W_0594 = 117098040393728;
//  N_GEN 1532 gens.lst:1587 КОМАНДА 11 31 71307 ПВ ПРБ3(М11) OBJECT
// 0220000047171307 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0595 = 9895614935751;
//  N_GEN 1533 gens.lst:1588 КОМАНДА 00 042 0014 ОКЧТ2 СЧИ М14 OBJECT
// 0042001400130162 [PROVED lst-code] COMMENT SOURCE gens.be:1459 ALLOWED SYMBOL
// (none)
static const long long W_0596 = 2336663580786;
//  N_GEN 1535 gens.lst:1590 КОМАНДА 00 100 1707 ЗП ГРАНБ OBJECT
// 0100170703071130 [PROVED lst-code] COMMENT SOURCE gens.be:1461 ALLOWED SYMBOL
// (none)
static const long long W_0597 = 4414270894680;
//  N_GEN 1541 gens.lst:1596 КОМАНДА 14 010 0000 ТРНЕТ СЧ БРАКТР(М14) ,
// ЗАГРУЗИТЬ ШКАЛУ ОТБРАКОВКИ МБ. OBJECT 6010160054150142 [TESTED lst-reloc]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +КИТ/БРАКТР=001600 +extra
// 00000
static const long long W_0598 = 211671032320098;
//  N_GEN 1544 gens.lst:1599 КОМАНДА 13 012 0142 НТЖ Е17(М13) OBJECT
// 5412014260001600 [TESTED lst-reloc] COMMENT SOURCE gens.be:1470 ALLOWED
// SYMBOL R: +КИТ/БРАКТР=001600 +extra 00000
static const long long W_0599 = 194202898006912;
//  N_GEN 1554 gens.lst:1609 КОМАНДА 16 110 1653 ОБОК1 СЧ КУСБ-1(М16) ,
// ЗАГРУЗИТЬ КУС. OBJECT 7110165300130160 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0600 = 251254160797808;
//  N_GEN 1556 gens.lst:1611 КОМАНДА 00 115 1524 ИЛИ Е18Е24 OBJECT
// 0115152401121524 [PROVED lst-code] COMMENT SOURCE gens.be:1482 ALLOWED SYMBOL
// (none)
static const long long W_0601 = 5305694200660;
//  N_GEN 1558 gens.lst:1613 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ.
// OBJECT 7100165357771073 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0602 = 250704417518139;
//  N_GEN 1560 gens.lst:1615 КОМАНДА 14 25 00001 СЛИА 1(М14) OBJECT
// 6250000153771072 [PROVED lst-code] COMMENT SOURCE gens.be:1486 ALLOWED SYMBOL
// (none)
static const long long W_0603 = 222651132932666;
//  N_GEN 1562 gens.lst:1617 КОМАНДА 00 042 0016 СЧИ М16 OBJECT 0042001600120161
// [PROVED lst-code] COMMENT SOURCE gens.be:1488 ALLOWED SYMBOL (none)
static const long long W_0604 = 2336697131121;
//  N_GEN 1564 gens.lst:1619 КОМАНДА 00 26 71137 ПО РОВСЕ OBJECT
// 0267113772400002 [PROVED lst-code] COMMENT SOURCE gens.be:1490 ALLOWED SYMBOL
// (none)
static const long long W_0605 = 12585863348226;
//  N_GEN 1566 gens.lst:1621 КОМАНДА 12 24 77771 УИА -7(М12) OBJECT
// 5247777103071072 [PROVED lst-code] COMMENT SOURCE gens.be:1492 ALLOWED SYMBOL
// (none)
static const long long W_0606 = 187466615910970;
//  N_GEN 1572 gens.lst:1627 КОМАНДА 14 010 0000 РОВСЕ СЧ БРАКТР(М14) ,
// АНАЛОГИЧНО ТРНЕТ ОТМЕТИТЬ ТРАКТ . OBJECT 6010160054150142 [TESTED lst-reloc]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +КИТ/БРАКТР=001600 +extra
// 00000
static const long long W_0607 = 211671032320098;
//  N_GEN 1574 gens.lst:1629 КОМАНДА 13 012 0142 НТЖ Е17(М13) OBJECT
// 5412014260001600 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +КИТ/БРАКТР=001600 +extra 00000
static const long long W_0608 = 194202898006912;
//  N_GEN 1576 gens.lst:1631 КОМАНДА 13 37 71137 ЦИКЛ РОВСЕ(М13) OBJECT
// 5777113756477741 [PROVED lst-code] COMMENT SOURCE gens.be:1502 ALLOWED SYMBOL
// (none)
static const long long W_0609 = 211047709048801;
//  N_GEN 1578 gens.lst:1633 КОМАНДА 14 25 00001 СЛИА 1(М14) OBJECT
// 6250000153771137 [PROVED lst-code] COMMENT SOURCE gens.be:1504 ALLOWED SYMBOL
// (none)
static const long long W_0610 = 222651132932703;
//  N_GEN 1584 gens.lst:1641 КОМАНДА 00 010 0000 РРР СЧ OBJECT 0010000001001657
// [PROVED lst-code] COMMENT SOURCE gens.be:1510 ALLOWED SYMBOL (none)
static const long long W_0611 = 549756076975;
//  N_GEN 1586 gens.lst:1643 КОМАНДА 00 100 1665 ЗП ПРЭ256 OBJECT
// 0100166523771507 [PROVED lst-code] COMMENT SOURCE gens.be:1512 ALLOWED SYMBOL
// (none)
static const long long W_0612 = 4413973328711;
//  N_GEN 1588 gens.lst:1645 КОМАНДА 00 30 70157 ПБ СТАТИ OBJECT
// 0307015702200000 [PROVED lst-code] COMMENT SOURCE gens.be:1514 ALLOWED SYMBOL
// (none)
static const long long W_0613 = 13677038731264;
//  N_GEN 1593 gens.lst:1651 КОМАНДА 16 25 00002 РОСБ10 СЛИА 2(М16) OBJECT
// 7250000207171164 [PROVED lst-code] COMMENT SOURCE gens.be:1519 ALLOWED SYMBOL
// (none)
static const long long W_0614 = 257835512164980;
//  N_GEN 1595 gens.lst:1653 КОМАНДА 10 010 0000 СЧ СТМГ+31(М10), ЗАГРУЗИТЬ
// ШКАЛУ СОСТОЯНИЯ. OBJECT 4010157001111442 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037
// +extra 00000
static const long long W_0615 = 141302142636834;
//  N_GEN 1597 gens.lst:1655 КОМАНДА 10 000 0000 ЗП СТМГ+31(М10), СОХРАНИТЬ
// (СБРОСИТЬ ОСТАЛЬНЫЕ БИТ Ы OBJECT 4000157001101652 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal
// 00037 +extra 00000
static const long long W_0616 = 140752386818986;
//  N_GEN 1599 gens.lst:1657 КОМАНДА 00 111 1625 И П77777 OBJECT
// 0111162540151570 [TESTED lst-reloc] COMMENT SOURCE gens.be:1525 ALLOWED
// SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 50000
static const long long W_0617 = 5031914951544;
//  N_GEN 1601 gens.lst:1659 КОМАНДА 10 000 0000 ЗП СТМГ+31(М10), СОХРАНИТЬ.
// OBJECT 4000157071101653 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0618 = 140752401499051;
//  N_GEN 1603 gens.lst:1661 КОМАНДА 00 015 0103 ИЛИ Е48 OBJECT 0015010371001653
// [PROVED lst-code] COMMENT SOURCE gens.be:1529 ALLOWED SYMBOL (none)
static const long long W_0619 = 894492214187;
//  N_GEN 1605 gens.lst:1663 КОМАНДА 05 34 71156 ПИО РОСБ11(М5) OBJECT
// 2747115671101653 [PROVED lst-code] COMMENT SOURCE gens.be:1531 ALLOWED SYMBOL
// (none)
static const long long W_0620 = 103845579752363;
//  N_GEN 1607 gens.lst:1665 КОМАНДА 00 011 0106 И Е45 OBJECT 0011010602771046
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0621 = 619650478630;
//  N_GEN 1609 gens.lst:1668 КОМАНДА 11 31 71235 РОСБ11 ПВ ЗКМБ(М11) OBJECT
// 0220000047171235 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0622 = 9895614935709;
//  N_GEN 1610 gens.lst:1669 КОМАНДА 05 35 70360 ПИНО ПОДГ4(М5) OBJECT
// 2757036062500001 [PROVED lst-code] COMMENT SOURCE gens.be:1536 ALLOWED SYMBOL
// (none)
static const long long W_0623 = 104388924964865;
//  N_GEN 1612 gens.lst:1671 КОМАНДА 00 30 70360 ПБ ПОДГ4 OBJECT
// 0307036002200000 [PROVED lst-code] COMMENT SOURCE gens.be:1538 ALLOWED SYMBOL
// (none)
static const long long W_0624 = 13679202992128;
//  N_GEN 1617 gens.lst:1677 КОМАНДА 16 110 1653 РОСБ12 СЧ КУСБ-1(М16) ,
// ЗАГРУЗИТЬ КУС. OBJECT 7110165300150103 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0625 = 251254160805955;
//  N_GEN 1619 gens.lst:1679 КОМАНДА 00 015 0106 ИЛИ Е45 OBJECT 0015010671001653
// [PROVED lst-code] COMMENT SOURCE gens.be:1545 ALLOWED SYMBOL (none)
static const long long W_0626 = 894542545835;
//  N_GEN 1621 gens.lst:1681 КОМАНДА 14 25 00001 СЛИА 1(М14) OBJECT
// 6250000103071050 [PROVED lst-code] COMMENT SOURCE gens.be:1547 ALLOWED SYMBOL
// (none)
static const long long W_0627 = 222651122217512;
//  N_GEN 1632 gens.lst:1692 КОМАНДА 00 042 0016 НОМСЧ СЧИ М16 OBJECT
// 0042001600360075 [PROVED lst-code] COMMENT SOURCE gens.be:1558 ALLOWED SYMBOL
// (none)
static const long long W_0628 = 2336697212989;
//  N_GEN 1634 gens.lst:1694 КОМАНДА 00 040 0010 УИ М10 OBJECT 0040001071101653
// [PROVED lst-code] COMMENT SOURCE gens.be:1560 ALLOWED SYMBOL (none)
static const long long W_0629 = 2199172449195;
//  N_GEN 1636 gens.lst:1696 КОМАНДА 00 036 0107 СДА 64+7 OBJECT
// 0036010701111615 [PROVED lst-code] COMMENT SOURCE gens.be:1562 ALLOWED SYMBOL
// (none)
static const long long W_0630 = 2062775784333;
//  N_GEN 1639 gens.lst:1699 КОМАНДА 00 040 0013 УИ М13 OBJECT 0040001354450010
// [PROVED lst-code] COMMENT SOURCE gens.be:1565 ALLOWED SYMBOL (none)
static const long long W_0631 = 2199219490824;
//  N_GEN 1641 gens.lst:1701 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , СНОВА
// ЗАГРУЗИТЬ КУС. OBJECT 7110165300360102 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0632 = 251254160875586;
//  N_GEN 1644 gens.lst:1706 КОМАНДА 00 111 1617 И П37 OBJECT 0111161700400013
// [PROVED lst-code] COMMENT SOURCE gens.be:1570 ALLOWED SYMBOL (none)
static const long long W_0633 = 5031805976587;
//  N_GEN 1646 gens.lst:1708 КОМАНДА 01 30 00000 ПБ (М1) OBJECT 0700000002200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1572 ALLOWED SYMBOL (none)
static const long long W_0634 = 30786326167552;
//  N_GEN 1656 gens.lst:1719 КОМАНДА 00 110 1750 ОБМПМБ СЧ NМБ+1 OBJECT
// 0110175000360103 [PROVED lst-code] COMMENT SOURCE gens.be:1582 ALLOWED SYMBOL
// (none)
static const long long W_0635 = 4964579663939;
//  N_GEN 1658 gens.lst:1721 КОМАНДА 00 111 1615 И Е3П1 OBJECT 0111161500400016
// [PROVED lst-code] COMMENT SOURCE gens.be:1584 ALLOWED SYMBOL (none)
static const long long W_0636 = 5031772422158;
//  N_GEN 1660 gens.lst:1723 КОМАНДА 00 110 1750 СЧ NМБ+1 OBJECT
// 0110175001111615 [PROVED lst-code] COMMENT SOURCE gens.be:1586 ALLOWED SYMBOL
// (none)
static const long long W_0637 = 4964579840909;
//  N_GEN 1662 gens.lst:1725 КОМАНДА 00 036 0071 СДА 64-7 OBJECT
// 0036007105151204 [PROVED lst-code] COMMENT SOURCE gens.be:1588 ALLOWED SYMBOL
// (none)
static const long long W_0638 = 2062541968004;
//  N_GEN 1664 gens.lst:1727 КОМАНДА 16 100 1653 Б1 ЗП КУСБ-1(М16) , СОХРАНИТЬ
// СФОРМИРОВАННЫЙ КУС OBJECT 7100165347171235 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0639 = 250704415224477;
//  N_GEN 1666 gens.lst:1729 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
// ИСПОЛЬЗОВАННЫЙ КУС OBJECT 7110165300130146 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0640 = 251254160797798;
//  N_GEN 1668 gens.lst:1731 КОМАНДА 00 013 0160 СЛЦ Е3 OBJECT 0013016023771177
// [PROVED lst-code] COMMENT SOURCE gens.be:1594 ALLOWED SYMBOL (none)
static const long long W_0641 = 757798531711;
//  N_GEN 1670 gens.lst:1733 КОМАНДА 00 110 1650 СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [PROVED lst-code] COMMENT SOURCE gens.be:1596 ALLOWED SYMBOL
// (none)
static const long long W_0642 = 4963505930246;
//  N_GEN 1672 gens.lst:1735 КОМАНДА 15 30 00000 ПБ (М15) OBJECT
// 6700000002200000 [PROVED lst-code] COMMENT SOURCE gens.be:1598 ALLOWED SYMBOL
// (none)
static const long long W_0643 = 241892558700544;
//  N_GEN 1680 gens.lst:1744 КОМАНДА 0000000001 010000 КУСПМБ КОНД
// В’0000000001010000’ , БАЗОВЫЙ КУС OBJECT 0000000001010000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0644 = 266240;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:1607 ALLOWED SYMBOL (none)
static const long long W_0645 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0646 = 0;
//  N_GEN 1682 gens.lst:1746 КОМАНДА 0000000000 304037 КОНД М10В’2’М12В’30’В’37’
// , ЕСПИ80 OBJECT 0000000000304037 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0647 = 100383;
//  N_GEN 1683 gens.lst:1747 КОМАНДА 0000000000 306033 КОНД М10В’3’М12В’30’В’33’
// , ЕСПЛ OBJECT 0000000000306033 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0648 = 101403;
//  N_GEN 1684 gens.lst:1748 КОМАНДА 0000000000 460024 КОНД М17В’1’М12В’6’В’24’
// OBJECT 0000000000460024 [PROVED lst-data] COMMENT SOURCE gens.be:1610 ALLOWED
// SYMBOL (none)
static const long long W_0649 = 155668;
//  N_GEN 1685 gens.lst:1749 КОМАНДА 0000000001 010140 КОНД М18В’1’М12В’1’В’140’
// , ПГС OBJECT 0000000001010140 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0650 = 266336;
//  N_GEN 1686 gens.lst:1750 КОМАНДА 0000000000 300055 КОНД М12В’30’М2В’13’В’1’
// OBJECT 0000000000300055 [PROVED lst-data] COMMENT SOURCE gens.be:1612 ALLOWED
// SYMBOL (none)
static const long long W_0651 = 98349;
//  N_GEN 1687 gens.lst:1751 КОМАНДА 0000000000 302132 КОНД
// М12В’30’М10В’1’В’132’ , ГП4 OBJECT 0000000000302132 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0652 = 99418;
//  N_GEN 1688 gens.lst:1752 КОМАНДА 0000000001 470070 КОНД
// М12В’7’М17В’3’М2В’16’ , БОЭК OBJECT 0000000001470070 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0653 = 421944;
//  N_GEN 1689 gens.lst:1753 КОМАНДА 0000000001 010144 КОНД
// М12В’1’М18В’1’М2В’31’ , OBJECT 0000000001010144 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0654 = 266340;
//  N_GEN 1690 gens.lst:1754 КОМАНДА 0000000001 300174 КОНД
// М12В’30’М18В’1’М2В’37’ , ЦИРКУЛ OBJECT 0000000001300174 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0655 = 360572;
//  N_GEN 1691 gens.lst:1755 КОМАНДА 0000000001 010150 КОНД
// М18В’1’М12В’1’М2В’32’ OBJECT 0000000001010150 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0656 = 266344;
//  N_GEN 1692 gens.lst:1756 КОМАНДА 0000000001 300170 КОНД
// М18В’1’М12В’30’М2В’36’ , OBJECT 0000000001300170 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0657 = 360568;
//  N_GEN 1698 gens.lst:1762 КОМАНДА 00 110 1747 ОБМИМБ СЧ NМБ OBJECT
// 0110174700360103 [PROVED lst-code] COMMENT SOURCE gens.be:1624 ALLOWED SYMBOL
// (none)
static const long long W_0658 = 4964562886723;
//  N_GEN 1700 gens.lst:1764 КОМАНДА 00 111 1615 И Е3П1 OBJECT 0111161500400016
// [PROVED lst-code] COMMENT SOURCE gens.be:1626 ALLOWED SYMBOL (none)
static const long long W_0659 = 5031772422158;
//  N_GEN 1702 gens.lst:1766 КОМАНДА 00 110 1747 СЧ NМБ OBJECT 0110174701111615
// [PROVED lst-code] COMMENT SOURCE gens.be:1628 ALLOWED SYMBOL (none)
static const long long W_0660 = 4964563063693;
//  N_GEN 1704 gens.lst:1768 КОМАНДА 00 036 0071 СДА 64-7 OBJECT
// 0036007105151227 [PROVED lst-code] COMMENT SOURCE gens.be:1630 ALLOWED SYMBOL
// (none)
static const long long W_0661 = 2062541968023;
//  N_GEN 1706 gens.lst:1772 КОМАНДА 00 30 71177 ПБ Б1 OBJECT 0307117702200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1632 ALLOWED SYMBOL (none)
static const long long W_0662 = 13685897101312;
//  N_GEN 1711 gens.lst:1778 КОМАНДА 0000000001 630030 КУСИМБ КОНД В’1630030’ ,
// КУС ЧТЕНИЯ 0-ГО ТРАКТА OBJECT 0000000001630030 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0663 = 471064;
//  N_GEN 1712 gens.lst:1779 КОМАНДА 0000000001 600000 КОНД В’1600000’ , КУС
// ЗАПИСИ OBJECT 0000000001600000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0664 = 458752;
//  N_GEN 1713 gens.lst:1780 КОМАНДА 0000000001 230030 КОНД В’1230030’ , OBJECT
// 0000000001230030 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0665 = 339992;
//  N_GEN 1714 gens.lst:1781 КОМАНДА 0000000001 010030 КОНД В’1010030’ , OBJECT
// 0000000001010030 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0666 = 266264;
//  N_GEN 1715 gens.lst:1782 КОМАНДА 0000000001 230024 КОНД В’1230024’ , OBJECT
// 0000000001230024 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0667 = 339988;
//  N_GEN 1716 gens.lst:1783 КОМАНДА 0000000001 320014 КОНД В’1320014’ , ТУПР
// OBJECT 0000000001320014 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0668 = 368652;
//  N_GEN 1728 gens.lst:1795 КОМАНДА 00 110 1657 СЧ РОСПБ OBJECT
// 0110165702771240 [PROVED lst-code] COMMENT SOURCE gens.be:1654 ALLOWED SYMBOL
// (none)
static const long long W_0669 = 4963624022688;
//  N_GEN 1731 gens.lst:1798 КОМАНДА 00 042 0016 СЧИ М16 OBJECT 0042001600360031
// [PROVED lst-code] COMMENT SOURCE gens.be:1657 ALLOWED SYMBOL (none)
static const long long W_0670 = 2336697212953;
//  N_GEN 1734 gens.lst:1801 КОМАНДА 16 115 1653 ИЛИ КУСБ-1(М16) , ОБ OBJECT
// 7115165371001653 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0671 = 251597773079467;
//  N_GEN 1736 gens.lst:1803 КОМАНДА 16 110 1653 РПБ СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
// КУС OBJECT 7110165300110141 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0672 = 251254160789601;
//  N_GEN 1738 gens.lst:1805 КОМАНДА 00 26 71245 ПО МБ5 OBJECT 0267124506477771
// [PROVED lst-code] COMMENT SOURCE gens.be:1664 ALLOWED SYMBOL (none)
static const long long W_0673 = 12587024154617;
//  N_GEN 1740 gens.lst:1807 КОМАНДА 10 24 77771 УИА -7(М10) OBJECT
// 4247777100100000 [PROVED lst-code] COMMENT SOURCE gens.be:1666 ALLOWED SYMBOL
// (none)
static const long long W_0674 = 152282243039232;
//  N_GEN 1742 gens.lst:1809 КОМАНДА 16 23 71666 МБ4 МОД КНАПР-1(М16),
// МОДИФИЦИРОВАТЬ АДРЕС ПО НАПРАВЛЕН И OBJECT 7237166604000007 [PROVED lst-code]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0675 = 257232940826631;
//  N_GEN 1744 gens.lst:1811 КОМАНДА 01 37 71243 ЦИКЛ МБ4(М1) OBJECT
// 0777124303071257 [PROVED lst-code] COMMENT SOURCE gens.be:1670 ALLOWED SYMBOL
// (none)
static const long long W_0676 = 35126978048687;
//  N_GEN 1747 gens.lst:1814 КОМАНДА 16 110 1653 МБ5 СЧ КУСБ-1(М16) , ЗАПИСЬ:
// ПОДСЧИТАТЬ КОНТРОЛЬНУЮ СУ М OBJECT 7110165343171362 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0677 = 251254169989874;
//  N_GEN 1749 gens.lst:1816 КОМАНДА 01 24 77770 УИА -8(М1) OBJECT
// 0647777071101653 [PROVED lst-code] COMMENT SOURCE gens.be:1675 ALLOWED SYMBOL
// (none)
static const long long W_0678 = 29136938894251;
//  N_GEN 1751 gens.lst:1818 КОМАНДА 00 120 1446 СБР БТС OBJECT 0120144602200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1677 ALLOWED SYMBOL (none)
static const long long W_0679 = 5511081164800;
//  N_GEN 1752 gens.lst:1820 КОМАНДА 16 23 71666 МБ6 МОД КНАПР-1(М16),
// МОДИФИКАЦИЯ ПО НАПРАВЛЕНИЮ OBJECT 7237166604000010 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0680 = 257232940826632;
//  N_GEN 1754 gens.lst:1822 КОМАНДА 00 013 0117 СЛЦ Е36 OBJECT 0013011701001646
// [PROVED lst-code] COMMENT SOURCE gens.be:1680 ALLOWED SYMBOL (none)
static const long long W_0681 = 757239907238;
//  N_GEN 1756 gens.lst:1824 КОМАНДА 00 110 1645 СЧ РЯ1 OBJECT 0110164500360064
// [PROVED lst-code] COMMENT SOURCE gens.be:1682 ALLOWED SYMBOL (none)
static const long long W_0682 = 4963455590452;
//  N_GEN 1758 gens.lst:1826 КОМАНДА 00 100 1645 ЗП РЯ1 OBJECT 0100164500310000
// [PROVED lst-code] COMMENT SOURCE gens.be:1684 ALLOWED SYMBOL (none)
static const long long W_0683 = 4413699756032;
//  N_GEN 1760 gens.lst:1828 КОМАНДА 16 23 71666 МОД КНАПР-1(М16), МОДИФИКАЦИЯ
// OBJECT 7237166604000011 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0684 = 257232940826633;
//  N_GEN 1762 gens.lst:1830 КОМАНДА 01 25 00002 СЛИА 2(М1) OBJECT
// 0650000201101646 [PROVED lst-code] COMMENT SOURCE gens.be:1688 ALLOWED SYMBOL
// (none)
static const long long W_0685 = 29137091986342;
//  N_GEN 1764 gens.lst:1832 КОМАНДА 01 35 71250 ПИНО МБ6(М1) OBJECT
// 0757125042477771 [PROVED lst-code] COMMENT SOURCE gens.be:1690 ALLOWED SYMBOL
// (none)
static const long long W_0686 = 34027558567929;
//  N_GEN 1766 gens.lst:1836 КОМАНДА 00 000 0001 МБ7 ЗП 1 OBJECT
// 0000000143771257 [PROVED lst-code] COMMENT SOURCE gens.be:1692 ALLOWED SYMBOL
// (none)
static const long long W_0687 = 26210991;
//  N_GEN 1768 gens.lst:1838 КОМАНДА 16 010 0134 СЧ Е23(М16) OBJECT
// 7010013400330031 [PROVED lst-code] COMMENT SOURCE gens.be:1694 ALLOWED SYMBOL
// (none)
static const long long W_0688 = 246841904050201;
//  N_GEN 1770 gens.lst:1840 КОМАНДА 00 040 0000 УИ OBJECT 0040000071101653
// [PROVED lst-code] COMMENT SOURCE gens.be:1696 ALLOWED SYMBOL (none)
static const long long W_0689 = 2199038231467;
//  N_GEN 1772 gens.lst:1842 КОМАНДА 00 111 1626 И Е23П1 OBJECT 0111162670330000
// [PROVED lst-code] COMMENT SOURCE gens.be:1698 ALLOWED SYMBOL (none)
static const long long W_0690 = 5031938076672;
//  N_GEN 1774 gens.lst:1844 КОМАНДА 00 110 1657 СЧ РОСПБ OBJECT
// 0110165746700000 [PROVED lst-code] COMMENT SOURCE gens.be:1700 ALLOWED SYMBOL
// (none)
static const long long W_0691 = 4963633430528;
//  N_GEN 1776 gens.lst:1846 КОМАНДА 01 24 17130 УИА -25000(М1) , СЧ ТЧИК
// ОЖИДАНИЯ OBJECT 0641713032471573 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0692 = 28717634712443;
//  N_GEN 1778 gens.lst:1848 КОМАНДА 00 002 0237 МБ8 РЕГ ’237’ OBJECT
// 0002023770110104 [PROVED lst-code] COMMENT SOURCE gens.be:1704 ALLOWED SYMBOL
// (none)
static const long long W_0693 = 140121247812;
//  N_GEN 1780 gens.lst:1850 КОМАНДА 00 27 71271 ПЕ ПРБ OBJECT 0277127107771265
// [PROVED lst-code] COMMENT SOURCE gens.be:1706 ALLOWED SYMBOL (none)
static const long long W_0694 = 13137115869877;
//  N_GEN 1782 gens.lst:1852 КОМАНДА 07 24 71235 ПОВТОБ УИА ЗКМБ(М7) OBJECT
// 3647123501101522 [PROVED lst-code] COMMENT SOURCE gens.be:1708 ALLOWED SYMBOL
// (none)
static const long long W_0695 = 134632679179090;
//  N_GEN 1784 gens.lst:1854 КОМАНДА 11 27 00000 ПЕ (М11) OBJECT
// 4670000003071421 [PROVED lst-code] COMMENT SOURCE gens.be:1710 ALLOWED SYMBOL
// (none)
static const long long W_0696 = 170974058935057;
//  N_GEN 1805 gens.lst:1875 КОМАНДА 00 033 4035 ПРБ УВВ ’4035’ OBJECT
// 0033403570110153 [PROVED lst-code] COMMENT SOURCE gens.be:1731 ALLOWED SYMBOL
// (none)
static const long long W_0697 = 1890286866539;
//  N_GEN 1807 gens.lst:1877 КОМАНДА 00 26 71275 ПО ПРБ1 OBJECT 0267127571101653
// [PROVED lst-code] COMMENT SOURCE gens.be:1733 ALLOWED SYMBOL (none)
static const long long W_0698 = 12587440047019;
//  N_GEN 1809 gens.lst:1879 КОМАНДА 00 011 0141 И Е18 OBJECT 0011014102771342
// [PROVED lst-code] COMMENT SOURCE gens.be:1735 ALLOWED SYMBOL (none)
static const long long W_0699 = 620103463650;
//  N_GEN 1812 gens.lst:1882 КОМАНДА 06 24 70650 УИА ОШМ(М6) OBJECT
// 3247065003071267 [PROVED lst-code] COMMENT SOURCE gens.be:1738 ALLOWED SYMBOL
// (none)
static const long long W_0700 = 117036383236791;
//  N_GEN 1818 gens.lst:1888 КОМАНДА 16 110 1653 ПРБ1 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
// КУС OBJECT 7110165300110141 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0701 = 251254160789601;
//  N_GEN 1820 gens.lst:1890 КОМАНДА 00 26 71330 ПО ПРБ6 OBJECT 0267133016471342
// [PROVED lst-code] COMMENT SOURCE gens.be:1746 ALLOWED SYMBOL (none)
static const long long W_0702 = 12587881886434;
//  N_GEN 1823 gens.lst:1893 КОМАНДА 00 110 1435 СЧ К2003 OBJECT
// 0110143500400021 [PROVED lst-code] COMMENT SOURCE gens.be:1749 ALLOWED SYMBOL
// (none)
static const long long W_0703 = 4961173897233;
//  N_GEN 1825 gens.lst:1895 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ КУС
// OBJECT 7110165343171362 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0704 = 251254169989874;
//  N_GEN 1828 gens.lst:1898 КОМАНДА 02 24 00000 УИА 0(М2) OBJECT
// 1240000032400000 [PROVED lst-code] COMMENT SOURCE gens.be:1754 ALLOWED SYMBOL
// (none)
static const long long W_0705 = 46179495313408;
//  N_GEN 1830 gens.lst:1902 КОМАНДА 01 24 77775 УИА -3(М1) OBJECT
// 0647777571101653 [PROVED lst-code] COMMENT SOURCE gens.be:1756 ALLOWED SYMBOL
// (none)
static const long long W_0706 = 29137022780331;
//  N_GEN 1832 gens.lst:1904 КОМАНДА 00 011 0140 И Е19 OBJECT 0011014002771307
// [PROVED lst-code] COMMENT SOURCE gens.be:1758 ALLOWED SYMBOL (none)
static const long long W_0707 = 620086686407;
//  N_GEN 1835 gens.lst:1907 КОМАНДА 01 24 00000 УИА 0(М1) OBJECT
// 0640000071101653 [PROVED lst-code] COMMENT SOURCE gens.be:1761 ALLOWED SYMBOL
// (none)
static const long long W_0708 = 28587317298091;
//  N_GEN 1837 gens.lst:1909 КОМАНДА 00 111 1614 И Е2Е1 OBJECT 0111161400400006
// [PROVED lst-code] COMMENT SOURCE gens.be:1763 ALLOWED SYMBOL (none)
static const long long W_0709 = 5031755644934;
//  N_GEN 1839 gens.lst:1911 КОМАНДА 00 036 0077 СДА 64-1 OBJECT
// 0036007700400002 [PROVED lst-code] COMMENT SOURCE gens.be:1765 ALLOWED SYMBOL
// (none)
static const long long W_0710 = 2062641397762;
//  N_GEN 1846 gens.lst:1918 КОМАНДА 16 110 1653 ПРБ3 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
// КУС OBJECT 7110165301201446 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0711 = 251254161081126;
//  N_GEN 1849 gens.lst:1921 КОМАНДА 00 100 1646 ЗП РЯ2 OBJECT 0100164600420006
// [PROVED lst-code] COMMENT SOURCE gens.be:1775 ALLOWED SYMBOL (none)
static const long long W_0712 = 4413716570118;
//  N_GEN 1851 gens.lst:1923 КОМАНДА 00 036 0035 СДА 64-35 OBJECT
// 0036003501151646 [PROVED lst-code] COMMENT SOURCE gens.be:1777 ALLOWED SYMBOL
// (none)
static const long long W_0713 = 2062071157670;
//  N_GEN 1853 gens.lst:1925 КОМАНДА 16 23 71666 МОД КНАПР-1(М16),
// МОДИФИЦИРОВАТЬ ПО НОМЕРУ НАПРАВЛЕ Н OBJECT 7237166610120000 [PROVED lst-code]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0714 = 257232941916160;
//  N_GEN 1855 gens.lst:1927 КОМАНДА 00 036 0075 СДА 64-3 OBJECT
// 0036007502771342 [PROVED lst-code] COMMENT SOURCE gens.be:1781 ALLOWED SYMBOL
// (none)
static const long long W_0715 = 2062608495330;
//  N_GEN 1858 gens.lst:1930 КОМАНДА 17 24 77777 УИА -1(М17) OBJECT
// 7647777701101645 [PROVED lst-code] COMMENT SOURCE gens.be:1784 ALLOWED SYMBOL
// (none)
static const long long W_0716 = 275427646276517;
//  N_GEN 1860 gens.lst:1932 КОМАНДА 06 126 1634 ПРБ4 СД КСД2(М6) OBJECT
// 3126163401111624 [PROVED lst-code] COMMENT SOURCE gens.be:1786 ALLOWED SYMBOL
// (none)
static const long long W_0717 = 111478493713300;
//  N_GEN 1863 gens.lst:1935 КОМАНДА 16 23 71666 МОД КНАПР-1(М16), АДРЕС
// ПРОЧИТАННОЙ КОНТРОЛЬНОЙ СУМ М OBJECT 7237166610120001 [PROVED lst-code]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0718 = 257232941916161;
//  N_GEN 1865 gens.lst:1937 КОМАНДА 00 26 71323 ПО ПРБ4А OBJECT
// 0267132377571342 [PROVED lst-code] COMMENT SOURCE gens.be:1791 ALLOWED SYMBOL
// (none)
static const long long W_0719 = 12587810878178;
//  N_GEN 1868 gens.lst:1940 КОМАНДА 00 110 1657 СЧ РОСПБ OBJECT
// 0110165702771342 [PROVED lst-code] COMMENT SOURCE gens.be:1794 ALLOWED SYMBOL
// (none)
static const long long W_0720 = 4963624022754;
//  N_GEN 1872 gens.lst:1944 КОМАНДА 06 24 71601 УИА ЗАКРЫТ(М6) , ИНАЧЕ ВЫБРАТЬ
// ТЕКСТ "ЗАКРЫТ" OBJECT 3247160137171422 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0721 = 117044326232850;
//  N_GEN 1874 gens.lst:1946 КОМАНДА 00 33 00000 СТОП 0 OBJECT 0330000003071342
// [PROVED lst-code] COMMENT SOURCE gens.be:1800 ALLOWED SYMBOL (none)
static const long long W_0722 = 14843407790818;
//  N_GEN 1880 gens.lst:1952 КОМАНДА 16 110 1653 ПРБ4А СЧ КУСБ-1(М16) ,
// ЗАГРУЗИТЬ КУС OBJECT 7110165300110133 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0723 = 251254160789595;
//  N_GEN 1883 gens.lst:1955 КОМАНДА 00 26 71326 ПО ПРБ4Б OBJECT
// 0267132671101657 [PROVED lst-code] COMMENT SOURCE gens.be:1809 ALLOWED SYMBOL
// (none)
static const long long W_0724 = 12587859477423;
//  N_GEN 1886 gens.lst:1958 КОМАНДА 17 37 71315 ЦИКЛ ПРБ4(М17) OBJECT
// 7777131502200000 [PROVED lst-code] COMMENT SOURCE gens.be:1812 ALLOWED SYMBOL
// (none)
static const long long W_0725 = 281418287087616;
//  N_GEN 1888 gens.lst:1961 КОМАНДА 02 25 00002 ПРБ4Б СЛИА 2(М2) OBJECT
// 1250000232500001 [PROVED lst-code] COMMENT SOURCE gens.be:1814 ALLOWED SYMBOL
// (none)
static const long long W_0726 = 46729284714497;
//  N_GEN 1890 gens.lst:1963 КОМАНДА 01 37 71307 ЦИКЛ ПРБ3(М1) OBJECT
// 0777130700100000 [PROVED lst-code] COMMENT SOURCE gens.be:1816 ALLOWED SYMBOL
// (none)
static const long long W_0727 = 35127581245440;
//  N_GEN 1896 gens.lst:1971 КОМАНДА 00 100 1656 ПРБ6 ЗП ОШБ OBJECT
// 0100165601101436 [PROVED lst-code] COMMENT SOURCE gens.be:1822 ALLOWED SYMBOL
// (none)
static const long long W_0728 = 4413850944286;
//  N_GEN 1898 gens.lst:1973 КОМАНДА 00 040 0021 УИ ’21’ OBJECT 0040002171101653
// [PROVED lst-code] COMMENT SOURCE gens.be:1824 ALLOWED SYMBOL (none)
static const long long W_0729 = 2199323444139;
//  N_GEN 1900 gens.lst:1975 КОМАНДА 00 011 0141 И Е18 OBJECT 0011014102771346
// [PROVED lst-code] COMMENT SOURCE gens.be:1826 ALLOWED SYMBOL (none)
static const long long W_0730 = 620103463654;
//  N_GEN 1902 gens.lst:1977 КОМАНДА 00 110 1657 СЧ РОСПБ OBJECT
// 0110165746700000 [PROVED lst-code] COMMENT SOURCE gens.be:1828 ALLOWED SYMBOL
// (none)
static const long long W_0731 = 4963633430528;
//  N_GEN 1905 gens.lst:1980 КОМАНДА 00 110 1522 СЧ ПРВОС OBJECT
// 0110152246700000 [PROVED lst-code] COMMENT SOURCE gens.be:1831 ALLOWED SYMBOL
// (none)
static const long long W_0732 = 4962073149440;
//  N_GEN 1907 gens.lst:1982 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ИНАЧЕ
// ПОДГОТОВИТЬ КОНТРОЛЬНОЕ ЧТЕ Н OBJECT 7110165301111437 [PROVED lst-code]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0733 = 251254161052447;
//  N_GEN 1910 gens.lst:1985 КОМАНДА 16 100 1642 ЗП СТРЗП-1(М16) , СОХРАНИТЬ В
// СТРЗП OBJECT 7100164201101640 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0734 = 250704254239648;
//  N_GEN 1912 gens.lst:1987 КОМАНДА 00 112 1437 НТЖ КСТР OBJECT
// 0112143771111653 [PROVED lst-code] COMMENT SOURCE gens.be:1838 ALLOWED SYMBOL
// (none)
static const long long W_0735 = 5098661254059;
//  N_GEN 1914 gens.lst:1989 КОМАНДА 16 115 1446 ИЛИ СТРЧТ-1(М16) , УСТАНОВИТЬ
// СТРАНИЦУ КОНТРОЛЬНОГО OBJECT 7115144601151451 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0736 = 251595527082793;
//  N_GEN 1919 gens.lst:1994 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ
// НОВЫЙ КУС OBJECT 7100165303071235 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0737 = 250704405754525;
//  N_GEN 1925 gens.lst:2000 КОМАНДА 00 110 1665 ПРБ7 СЧ ПРЭ256 OBJECT
// 0110166502771126 [PROVED lst-code] COMMENT SOURCE gens.be:1851 ALLOWED SYMBOL
// (none)
static const long long W_0738 = 4963724685910;
//  N_GEN 1928 gens.lst:2003 КОМАНДА 00 010 0162 СЧ Е1 OBJECT 0010016201131656
// [PROVED lst-code] COMMENT SOURCE gens.be:1854 ALLOWED SYMBOL (none)
static const long long W_0739 = 551668724654;
//  N_GEN 1930 gens.lst:2005 КОМАНДА 00 100 1656 ЗП ОШБ OBJECT 0100165601101436
// [PROVED lst-code] COMMENT SOURCE gens.be:1856 ALLOWED SYMBOL (none)
static const long long W_0740 = 4413850944286;
//  N_GEN 1932 gens.lst:2007 КОМАНДА 00 040 0021 УИ ’21’ OBJECT 0040002102200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0741 = 2199309058048;
//  N_GEN 1933 gens.lst:2009 КОМАНДА 00 110 1657 ПРБ7А СЧ РОСПБ OBJECT
// 0110165746700000 [PROVED lst-code] COMMENT SOURCE gens.be:1859 ALLOWED SYMBOL
// (none)
static const long long W_0742 = 4963633430528;
//  N_GEN 1935 gens.lst:2011 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ПРОВЕРИТЬ,
// БЫЛО ЛИ КОНТРОЛЬНОЕ ЧТ Е OBJECT 7110165300110133 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0743 = 251254160789595;
//  N_GEN 1937 gens.lst:2013 КОМАНДА 00 26 71354 ПО ПРБ8 OBJECT 0267135401101640
// [PROVED lst-code] COMMENT SOURCE gens.be:1863 ALLOWED SYMBOL (none)
static const long long W_0744 = 12588213896096;
//  N_GEN 1939 gens.lst:2015 КОМАНДА 00 112 1437 НТЖ КСТР OBJECT
// 0112143701121451 [PROVED lst-code] COMMENT SOURCE gens.be:1865 ALLOWED SYMBOL
// (none)
static const long long W_0745 = 5098646577961;
//  N_GEN 1941 gens.lst:2017 КОМАНДА 16 111 1653 И КУСБ-1(М16) , ОЧИСТИТЬ
// СООТВЕТСТВУЮЩИЕ БИТЫ OBJECT 7111165371151642 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0746 = 251322895225762;
//  N_GEN 1943 gens.lst:2019 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ
// OBJECT 7100165302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0747 = 250704405528576;
//  N_GEN 1944 gens.lst:2021 КОМАНДА 00 110 1656 ПРБ8 СЧ ОШБ OBJECT
// 0110165646600000 [PROVED lst-code] COMMENT SOURCE gens.be:1870 ALLOWED SYMBOL
// (none)
static const long long W_0748 = 4963616620544;
//  N_GEN 1946 gens.lst:2023 КОМАНДА 06 24 70656 УИА ОШКСМ(М6) OBJECT
// 3247065600120156 [PROVED lst-code] COMMENT SOURCE gens.be:1872 ALLOWED SYMBOL
// (none)
static const long long W_0749 = 117036483125358;
//  N_GEN 1948 gens.lst:2025 КОМАНДА 00 27 71267 ПЕ ПОВТОБ OBJECT
// 0277126701101463 [PROVED lst-code] COMMENT SOURCE gens.be:1874 ALLOWED SYMBOL
// (none)
static const long long W_0750 = 13137080517427;
//  N_GEN 1950 gens.lst:2027 КОМАНДА 00 26 71267 ПО ПОВТОБ OBJECT
// 0267126701121463 [PROVED lst-code] COMMENT SOURCE gens.be:1876 ALLOWED SYMBOL
// (none)
static const long long W_0751 = 12587324711731;
//  N_GEN 1952 gens.lst:2031 КОМАНДА 00 100 1463 ЗП ПРМК OBJECT 0100146306477761
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0752 = 4411788787697;
//  N_GEN 1954 gens.lst:2033 КОМАНДА 03 24 77761 УИА -15(М3) OBJECT
// 1647776103070734 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0753 = 64321179382236;
//  N_GEN 1980 gens.lst:2059 КОМАНДА 00 100 1645 КСМБ ЗП РЯ1 OBJECT
// 0100164500110141 [PROVED lst-code] COMMENT SOURCE gens.be:1906 ALLOWED SYMBOL
// (none)
static const long long W_0754 = 4413699690593;
//  N_GEN 1982 gens.lst:2061 КОМАНДА 00 100 1653 ЗП КУСБ-1 OBJECT
// 0100165301101645 [PROVED lst-code] COMMENT SOURCE gens.be:1908 ALLOWED SYMBOL
// (none)
static const long long W_0755 = 4413800612773;
//  N_GEN 1984 gens.lst:2063 КОМАНДА 00 111 1437 И КСТР OBJECT 0111143700360102
// [PROVED lst-code] COMMENT SOURCE gens.be:1910 ALLOWED SYMBOL (none)
static const long long W_0756 = 5029926920258;
//  N_GEN 1986 gens.lst:2065 КОМАНДА 00 040 0006 УИ М6 OBJECT 0040000612400000
// [PROVED lst-code] COMMENT SOURCE gens.be:1912 ALLOWED SYMBOL (none)
static const long long W_0757 = 2199126671360;
//  N_GEN 1988 gens.lst:2067 КОМАНДА 01 24 77775 УИА -3(М1) OBJECT
// 0647777501101645 [PROVED lst-code] COMMENT SOURCE gens.be:1914 ALLOWED SYMBOL
// (none)
static const long long W_0758 = 29137008100261;
//  N_GEN 1990 gens.lst:2069 КОМАНДА 00 011 0140 И Е19 OBJECT 0011014002771376
// [PROVED lst-code] COMMENT SOURCE gens.be:1916 ALLOWED SYMBOL (none)
static const long long W_0759 = 620086686462;
//  N_GEN 1992 gens.lst:2071 КОМАНДА 01 24 00000 УИА 0(М1) OBJECT
// 0640000001101645 [PROVED lst-code] COMMENT SOURCE gens.be:1918 ALLOWED SYMBOL
// (none)
static const long long W_0760 = 28587302618021;
//  N_GEN 1994 gens.lst:2073 КОМАНДА 00 111 1452 И КАБЗ OBJECT 0111145200360102
// [PROVED lst-code] COMMENT SOURCE gens.be:1920 ALLOWED SYMBOL (none)
static const long long W_0761 = 5030111469634;
//  N_GEN 1996 gens.lst:2075 КОМАНДА 00 100 1646 ЗП РЯ2 OBJECT 0100164600420006
// [PROVED lst-code] COMMENT SOURCE gens.be:1922 ALLOWED SYMBOL (none)
static const long long W_0762 = 4413716570118;
//  N_GEN 1998 gens.lst:2077 КОМАНДА 00 115 1646 ИЛИ РЯ2 OBJECT 0115164600400006
// [PROVED lst-code] COMMENT SOURCE gens.be:1924 ALLOWED SYMBOL (none)
static const long long W_0763 = 5307069759494;
//  N_GEN 2000 gens.lst:2079 КОМАНДА 00 110 1645 СЧ РЯ1 OBJECT 0110164501111614
// [PROVED lst-code] COMMENT SOURCE gens.be:1926 ALLOWED SYMBOL (none)
static const long long W_0764 = 4963455767436;
//  N_GEN 2002 gens.lst:2081 КОМАНДА 00 040 0002 УИ М2 OBJECT 0040000202200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1928 ALLOWED SYMBOL (none)
static const long long W_0765 = 2199057399808;
//  N_GEN 2004 gens.lst:2084 КОМАНДА 00 010 0000 КСМБ1 СЧ 0 OBJECT
// 0010000001001645 [PROVED lst-code] COMMENT SOURCE gens.be:1930 ALLOWED SYMBOL
// (none)
static const long long W_0766 = 549756076965;
//  N_GEN 2007 gens.lst:2087 КОМАНДА 00 010 0000 КСМБ2 СЧ 0 OBJECT
// 0010000036477401 [PROVED lst-code] COMMENT SOURCE gens.be:1933 ALLOWED SYMBOL
// (none)
static const long long W_0767 = 549763841793;
//  N_GEN 2009 gens.lst:2089 КОМАНДА 00 100 1646 ЗП РЯ2 OBJECT 0100164602200000
// [PROVED lst-code] COMMENT SOURCE gens.be:1935 ALLOWED SYMBOL (none)
static const long long W_0768 = 4413717020672;
//  N_GEN 2011 gens.lst:2092 КОМАНДА 06 22 00000 КСМБ3 МОДА (М6) OBJECT
// 3220000034130377 [PROVED lst-code] COMMENT SOURCE gens.be:1937 ALLOWED SYMBOL
// (none)
static const long long W_0769 = 115448728301823;
//  N_GEN 2013 gens.lst:2096 КОМАНДА 07 37 71401 ЦИКЛ КСМБ3(М7) OBJECT
// 3777140102200000 [PROVED lst-code] COMMENT SOURCE gens.be:1939 ALLOWED SYMBOL
// (none)
static const long long W_0770 = 140681671147520;
//  N_GEN 2016 gens.lst:2100 КОМАНДА 00 100 1700 КСМБ4 ЗП РЯ3 OBJECT
// 0100170001111624 [PROVED lst-code] COMMENT SOURCE gens.be:1942 ALLOWED SYMBOL
// (none)
static const long long W_0771 = 4414152938388;
//  N_GEN 2018 gens.lst:2102 КОМАНДА 00 113 1646 СЛЦ РЯ2 OBJECT 0113164601001646
// [PROVED lst-code] COMMENT SOURCE gens.be:1944 ALLOWED SYMBOL (none)
static const long long W_0772 = 5169630938022;
//  N_GEN 2020 gens.lst:2104 КОМАНДА 00 110 1700 СЧ РЯ3 OBJECT 0110170000360114
// [PROVED lst-code] COMMENT SOURCE gens.be:1946 ALLOWED SYMBOL (none)
static const long long W_0773 = 4963908575308;
//  N_GEN 2022 gens.lst:2106 КОМАНДА 00 27 71403 ПЕ КСМБ4 OBJECT
// 0277140301101646 [PROVED lst-code] COMMENT SOURCE gens.be:1948 ALLOWED SYMBOL
// (none)
static const long long W_0774 = 13138355585958;
//  N_GEN 2026 gens.lst:2110 КОМАНДА 00 100 1700 ЗП РЯ3 OBJECT 0100170000360114
// [PROVED lst-code] COMMENT SOURCE gens.be:1952 ALLOWED SYMBOL (none)
static const long long W_0775 = 4414152761420;
//  N_GEN 2028 gens.lst:2112 КОМАНДА 00 27 71417 ПЕ КСМБ4А OBJECT
// 0277141701101646 [PROVED lst-code] COMMENT SOURCE gens.be:1954 ALLOWED SYMBOL
// (none)
static const long long W_0776 = 13138556912550;
//  N_GEN 2030 gens.lst:2114 КОМАНДА 02 126 1630 СД КСД1(М2) OBJECT
// 1126163001151645 [PROVED lst-code] COMMENT SOURCE gens.be:1956 ALLOWED SYMBOL
// (none)
static const long long W_0777 = 41109682443173;
//  N_GEN 2032 gens.lst:2116 КОМАНДА 00 100 1645 ЗП РЯ1 OBJECT 0100164532500400
// [PROVED lst-code] COMMENT SOURCE gens.be:1958 ALLOWED SYMBOL (none)
static const long long W_0778 = 4413706633472;
//  N_GEN 2034 gens.lst:2118 КОМАНДА 02 25 00001 СЛИА 1(М2) OBJECT
// 1250000107771377 [PROVED lst-code] COMMENT SOURCE gens.be:1960 ALLOWED SYMBOL
// (none)
static const long long W_0779 = 46729263051519;
//  N_GEN 2036 gens.lst:2120 КОМАНДА 00 110 1653 СЧ ПРЧТМБ OBJECT
// 0110165342700000 [PROVED lst-code] COMMENT SOURCE gens.be:1962 ALLOWED SYMBOL
// (none)
static const long long W_0780 = 4963565273088;
//  N_GEN 2038 gens.lst:2122 КОМАНДА 00 110 1645 СЧ РЯ1 OBJECT 0110164571001657
// [PROVED lst-code] COMMENT SOURCE gens.be:1964 ALLOWED SYMBOL (none)
static const long long W_0781 = 4963470410671;
//  N_GEN 2040 gens.lst:2124 КОМАНДА 10 30 00000 ПБ (М10) OBJECT
// 4300000002200000 [PROVED lst-code] COMMENT SOURCE gens.be:1966 ALLOWED SYMBOL
// (none)
static const long long W_0782 = 153931628478464;
//  N_GEN 2042 gens.lst:2127 КОМАНДА 00 100 1646 КСМБ4А ЗП РЯ2 OBJECT
// 0100164601101700 [PROVED lst-code] COMMENT SOURCE gens.be:1968 ALLOWED SYMBOL
// (none)
static const long long W_0783 = 4413716726720;
//  N_GEN 2044 gens.lst:2129 КОМАНДА 00 111 1624 И Е12П1 OBJECT 0111162403071403
// [PROVED lst-code] COMMENT SOURCE gens.be:1970 ALLOWED SYMBOL (none)
static const long long W_0784 = 5031890547459;
//  N_GEN 2058 gens.lst:2143 КОМАНДА 00 110 1463 И СЧ ПРМК OBJECT
// 0110146302770726 [PROVED lst-code] COMMENT SOURCE gens.be:1984 ALLOWED SYMBOL
// (none)
static const long long W_0785 = 4961543647702;
//  N_GEN 2061 gens.lst:2146 КОМАНДА 10 24 77770 НАБРЗ УИА -8(М10) OBJECT
// 4247777000100000 [PROVED lst-code] COMMENT SOURCE gens.be:1987 ALLOWED SYMBOL
// (none)
static const long long W_0786 = 152282226262016;
//  N_GEN 2063 gens.lst:2148 КОМАНДА 00 000 0001 И1 ЗП 1 OBJECT 0000000143771423
// [PROVED lst-code] COMMENT SOURCE gens.be:1989 ALLOWED SYMBOL (none)
static const long long W_0787 = 26211091;
//  N_GEN 2065 gens.lst:2150 КОМАНДА 00 002 0000 РЕГ OBJECT 0002000042477773
// [PROVED lst-code] COMMENT SOURCE gens.be:1991 ALLOWED SYMBOL (none)
static const long long W_0788 = 137448030203;
//  N_GEN 2067 gens.lst:2152 КОМАНДА 06 22 00000 И2 МОДА (М6) OBJECT
// 3220000040100005 [PROVED lst-code] COMMENT SOURCE gens.be:1993 ALLOWED SYMBOL
// (none)
static const long long W_0789 = 115448729337861;
//  N_GEN 2069 gens.lst:2154 КОМАНДА 10 002 0006 РЕГ ’6’(М10) OBJECT
// 4002000643771425 [PROVED lst-code] COMMENT SOURCE gens.be:1995 ALLOWED SYMBOL
// (none)
static const long long W_0790 = 140875037405973;
//  N_GEN 2071 gens.lst:2156 КОМАНДА 00 010 0000 СЧ OBJECT 0010000000020007
// [PROVED lst-code] COMMENT SOURCE gens.be:1997 ALLOWED SYMBOL (none)
static const long long W_0791 = 549755822087;
//  N_GEN 2073 gens.lst:2158 КОМАНДА 10 24 76030 УИА -1000(М10) OBJECT
// 4247603002200000 [PROVED lst-code] COMMENT SOURCE gens.be:1999 ALLOWED SYMBOL
// (none)
static const long long W_0792 = 152265583820800;
//  N_GEN 2074 gens.lst:2162 КОМАНДА 03 24 0000 И3 УИА ТИП1(М3) OBJECT
// 1647752602200000 [TESTED lst-reloc] COMMENT SOURCE gens.be:2000 ALLOWED
// SYMBOL L: +МОТТ/ТИП1=077526 +extra 00000
static const long long W_0793 = 64318578688000;
//  N_GEN 2075 gens.lst:2164 КОМАНДА 00 020 0000 И4 СБР OBJECT 0020000017771432
// [PROVED lst-code] COMMENT SOURCE gens.be:2001 ALLOWED SYMBOL (none)
static const long long W_0794 = 1099515818778;
//  N_GEN 2077 gens.lst:2166 КОМАНДА 10 37 71431 ЦИКЛ И3(М10) OBJECT
// 4377143137000000 [PROVED lst-code] COMMENT SOURCE gens.be:2003 ALLOWED SYMBOL
// (none)
static const long long W_0795 = 158274267381760;
//  N_GEN 2114 gens.lst:2203 КОМАНДА 0000000003 000000 Е19Е20 КОНД М18В’3’
// OBJECT 0000000003000000 [PROVED lst-data] COMMENT SOURCE gens.be:2040 ALLOWED
// SYMBOL (none)
static const long long W_0796 = 786432;
//  N_GEN 2115 gens.lst:2204 КОМАНДА 0000000000 002003 К2003 КОНД В’2003’ OBJECT
// 0000000000002003 [PROVED lst-data] COMMENT SOURCE gens.be:2041 ALLOWED SYMBOL
// (none)
static const long long W_0797 = 1027;
//  N_GEN 2116 gens.lst:2205 КОМАНДА 0000000000 002013 К2013 КОНД В’2013’ OBJECT
// 0000000000002013 [PROVED lst-data] COMMENT SOURCE gens.be:2042 ALLOWED SYMBOL
// (none)
static const long long W_0798 = 1035;
//  N_GEN 2117 gens.lst:2206 КОМАНДА 0000000000 370000 КСТР КОНД М12В’37’ OBJECT
// 0000000000370000 [PROVED lst-data] COMMENT SOURCE gens.be:2043 ALLOWED SYMBOL
// (none)
static const long long W_0799 = 126976;
//  N_GEN 2118 gens.lst:2207 КОМАНДА 0007777700 000000 Е39П25 КОНД М24В’77777’ ,
// МАСКА ДЛЯ ПРОВЕРКИ КЛЮЧА (39-25) OBJECT 0007777700000000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0800 = 549739036672;
//  N_GEN 2119 gens.lst:2208 КОМАНДА 0000000000 001735 П1735 КОНД В’1735’ OBJECT
// 0000000000001735 [PROVED lst-data] COMMENT SOURCE gens.be:2045 ALLOWED SYMBOL
// (none)
static const long long W_0801 = 989;
//  N_GEN 2120 gens.lst:2209 КОМАНДА 7777777777 600000 Е48П17 КОНД
// М16В’37777777777’ , МАСКА 48-17 РАЗРЯДОВ OBJECT 7777777777600000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0802 = 281474976645120;
//  N_GEN 2121 gens.lst:2210 КОМАНДА 0000000000 000013 П13 КОНД В’13’ OBJECT
// 0000000000000013 [PROVED lst-data] COMMENT SOURCE gens.be:2047 ALLOWED SYMBOL
// (none)
static const long long W_0803 = 11;
//  N_GEN 2122 gens.lst:2211 КОМАНДА 0000000157 777777 ДЛЯКУС КОНД
// В’0000000157777777’ , МАСКА ДЛЯ ФОРМИРОВАНИЯ КУ С OBJECT 0000000157777777
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0804 = 29360127;
//  N_GEN 2123 gens.lst:2212 КОМАНДА 0000104000 077740 ПРИП КОНД
// М33В’1’М29В’1’М5В’1777’ , МАСКА ПРИПИСКИ OBJECT 0000104000077740 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0805 = 9126838240;
//  N_GEN 2124 gens.lst:2213 КОМАНДА 0000000700 001774 БТС КОНД М24В’7’М2В’377’
// , МАСКА ФИЗ.АДРЕСА СЕКТОРА МБ OBJECT 0000000700001774 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0806 = 117441532;
//  N_GEN 2125 gens.lst:2214 КОМАНДА 0000000000 310000 СТРЧТ КОНД
// В’0000000000310000’ , СТРАНИЦА 31 (КОНТР. ЧТЕНИ Е OBJECT 0000000000310000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0807 = 102400;
//  N_GEN 2126 gens.lst:2215 КОМАНДА 0000000000 320000 КОНД В’0000000000320000’
// , СТРАНИЦА 32 (КОНТР. ЧТЕНИ Е OBJECT 0000000000320000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0808 = 106496;
//  N_GEN 2127 gens.lst:2216 КОМАНДА 0000000050 400000 Е22Е18 КОНД
// М23В’1’М21В’1’М17В’1’ , ПРИЗНАКИ КОНТР. ЧТЕНИЯ OBJECT 0000000050400000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0809 = 10616832;
//  N_GEN 2128 gens.lst:2217 КОМАНДА 0000000000 006000 КАБЗ КОНД М10В’3’ OBJECT
// 0000000000006000 [PROVED lst-data] COMMENT SOURCE gens.be:2054 ALLOWED SYMBOL
// (none)
static const long long W_0810 = 3072;
//  N_GEN 2129 gens.lst:2218 КОМАНДА 0076000000 001600 НАПД КОНД М37В’37’М7В’7’
// , МАСКА НАПРАВЛЕНИЙ МБ OBJECT 0076000000001600 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0811 = 4260607558528;
//  N_GEN 2130 gens.lst:2219 КОМАНДА 0320641503 206415 ЗАП КОНД П’,,,,,,’ OBJECT
// 0320641503206415 [PROVED lst-data] COMMENT SOURCE gens.be:2056 ALLOWED SYMBOL
// (none) SHADOW ORACLE for TEXT_0812
static const long long W_0812 = 14349704695053;
//  N_GEN 2131 gens.lst:2220 КОМАНДА 0000000000 000000 КОДТР КОНД В’0’ OBJECT
// 0000000000000000 [PROVED lst-data] COMMENT SOURCE gens.be:2057 ALLOWED SYMBOL
// (none)
static const long long W_0813 = 0;
//  N_GEN 2132 gens.lst:2221 КОМАНДА 0340000000 000000 ТРСОХР КОНД М41В’7’
// OBJECT 0340000000000000 [PROVED lst-data] COMMENT SOURCE gens.be:2058 ALLOWED
// SYMBOL (none)
static const long long W_0814 = 15393162788864;
//  N_GEN 2133 gens.lst:2222 КОМАНДА 3003740377 000000 ТРСИСТ КОНД
// М18В’3003740377’ , СИСТЕМНЫЕ ТРАКТЫ OBJECT 3003740377000000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0815 = 105823766052864;
//  N_GEN 2134 gens.lst:2223 КОМАНДА 0000000000 000000 КОНД В’0’ OBJECT
// 0000000000000000 [PROVED lst-data] COMMENT SOURCE gens.be:2060 ALLOWED SYMBOL
// (none)
static const long long W_0816 = 0;
//  N_GEN 2135 gens.lst:2226 КОМАНДА 0000000000 011050 КОСВ КОНД
// В’0000000000011050’ , СЛОВО ОСВОБОЖДЕНИЯ КМД OBJECT 0000000000011050 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0817 = 4648;
//  N_GEN 2136 gens.lst:2227 КОМАНДА 0000000000 002400 Е19Е11 КОНД П’000050’
// OBJECT 0000000000002400 [PROVED lst-data] COMMENT SOURCE gens.be:2062 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0818
static const long long W_0818 = 1280;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2063 ALLOWED SYMBOL (none)
static const long long W_0819 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2064 ALLOWED SYMBOL (none)
static const long long W_0820 = 0;
//  N_GEN 2139 gens.lst:2230 КОМАНДА 0000000000 000016 П16 КОНД В’16’ OBJECT
// 0000000000000016 [PROVED lst-data] COMMENT SOURCE gens.be:2065 ALLOWED SYMBOL
// (none)
static const long long W_0821 = 14;
//  N_GEN 2140 gens.lst:2231 КОМАНДА 0000000000 000000 ИСКАТ КОНД В’0’ OBJECT
// 0000000000000000 [PROVED lst-data] COMMENT SOURCE gens.be:2066 ALLOWED SYMBOL
// (none)
static const long long W_0822 = 0;
//  N_GEN 2141 gens.lst:2232 КОМАНДА 0004000401 000000 К КОНД
// М38В’1’М18В’1’М26В’1’ , МАСКА (БИТЫ 38,18,26) OBJECT 0004000401000000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0823 = 274945277952;
//  N_GEN 2142 gens.lst:2233 КОМАНДА 00 00 0000 КОНД А(РАБМД) OBJECT
// 0000000000073430 [ASSUMED etalon-override:HALF-MISMATCH] COMMENT SOURCE
// gens.be:2068 ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra 00000
static const long long W_0824 = 30488;
//  N_GEN 2143 gens.lst:2234 КОМАНДА 00 00 0000 КОНД А(НОМСВ) OBJECT
// 0000000000073431 [ASSUMED etalon-override:HALF-MISMATCH] COMMENT SOURCE
// gens.be:2069 ALLOWED SYMBOL L: +ДИСКИ/НОМСВ=073431 +extra 00000
static const long long W_0825 = 30489;
//  N_GEN 2144 gens.lst:2235 КОМАНДА 00 00 0000 СБ КОНД А(НОМЛД) OBJECT
// 0000000000073432 [ASSUMED etalon-override:HALF-MISMATCH] COMMENT SOURCE
// gens.be:2070 ALLOWED SYMBOL L: +ДИСКИ/НОМЛД=073432 +extra 00000
static const long long W_0826 = 30490;
//  N_GEN 2145 gens.lst:2236 КОМАНДА 00 00 0000 КОНД А(НОММЛ) OBJECT
// 0000000000000605 [ASSUMED etalon-override:HALF-MISMATCH] COMMENT SOURCE
// gens.be:2071 ALLOWED SYMBOL L: +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0827 = 389;
//  N_GEN 2146 gens.lst:2237 КОМАНДА 0000000000 000001 ПРРО КОНД В’1’ OBJECT
// 0000000000000001 [PROVED lst-data] COMMENT SOURCE gens.be:2072 ALLOWED SYMBOL
// (none)
static const long long W_0828 = 1;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2073 ALLOWED SYMBOL (none)
static const long long W_0829 = 0;
//  N_GEN 2148 gens.lst:2239 КОМАНДА 0000037700 000000 Е32П25 КОНД
// В’0000037700000000’ , МАСКИ ДЛЯ МД 29М OBJECT 0000037700000000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0830 = 4278190080;
//  N_GEN 2149 gens.lst:2240 КОМАНДА 0000000077 600000 КОНД В’0000000077600000’
// OBJECT 0000000077600000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0831 = 16711680;
//  N_GEN 2150 gens.lst:2241 КОМАНДА 0000000000 177400 КОНД В’0000000000177400’
// OBJECT 0000000000177400 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0832 = 65280;
//  N_GEN 2151 gens.lst:2242 КОМАНДА 0000000000 000377 КОНД В’0000000000000377’
// OBJECT 0000000000000377 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0833 = 255;
//  N_GEN 2167 gens.lst:2258 КОМАНДА 00 010 0003 ВСТАВ1 СЧ 3 OBJECT
// 0010000300110126 [PROVED lst-code] COMMENT SOURCE gens.be:2093 ALLOWED SYMBOL
// (none)
static const long long W_0834 = 549806182486;
//  N_GEN 2170 gens.lst:2261 КОМАНДА 00 27 70774 ПЕ РОСПМБ OBJECT
// 0277077402200000 [PROVED lst-code] COMMENT SOURCE gens.be:2096 ALLOWED SYMBOL
// (none)
static const long long W_0835 = 13133943472128;
//  N_GEN 2173 gens.lst:2265 КОМАНДА 00 010 0003 СЧ 3 OBJECT 0010000300360127
// [PROVED lst-code] COMMENT SOURCE gens.be:2098 ALLOWED SYMBOL (none)
static const long long W_0836 = 549806268503;
//  N_GEN 2176 gens.lst:2268 КОМАНДА 00 111 1465 И П16 OBJECT 0111146500130162
// [PROVED lst-code] COMMENT SOURCE gens.be:2102 ALLOWED SYMBOL (none)
static const long long W_0837 = 5030295941234;
//  N_GEN 2178 gens.lst:2270 КОМАНДА 00 112 1625 НТЖ Е15П1 OBJECT
// 0112162500400004 [PROVED lst-code] COMMENT SOURCE gens.be:2104 ALLOWED SYMBOL
// (none)
static const long long W_0838 = 5100626116612;
//  N_GEN 2180 gens.lst:2272 КОМАНДА 00 042 0004 ОТБР СЧИ М4 OBJECT
// 0042000402671511 [PROVED lst-code] COMMENT SOURCE gens.be:2106 ALLOWED SYMBOL
// (none)
static const long long W_0839 = 2336530068297;
//  N_GEN 2182 gens.lst:2274 КОМАНДА 00 110 1516 СЧ ДЕФ OBJECT 0110151601121520
// [PROVED lst-code] COMMENT SOURCE gens.be:2108 ALLOWED SYMBOL (none)
static const long long W_0840 = 4961996153680;
//  N_GEN 2185 gens.lst:2277 КОМАНДА 00 100 1516 ЗПД ЗП ДЕФ OBJECT
// 0100151600330147 [PROVED lst-code] COMMENT SOURCE gens.be:2111 ALLOWED SYMBOL
// (none)
static const long long W_0841 = 4412240146535;
//  N_GEN 2187 gens.lst:2279 КОМАНДА 05 24 00001 УИА 1(М5) OBJECT
// 2640000100100000 [PROVED lst-code] COMMENT SOURCE gens.be:2113 ALLOWED SYMBOL
// (none)
static const long long W_0842 = 98956063309824;
//  N_GEN 2189 gens.lst:2281 КОМАНДА 00 040 0014 РЕЛЕ УИ М14 OBJECT
// 0040001427771513 [PROVED lst-code] COMMENT SOURCE gens.be:2115 ALLOWED SYMBOL
// (none)
static const long long W_0843 = 2199230870347;
//  N_GEN 2191 gens.lst:2283 КОМАНДА 00 010 0162 СЧ Е1 OBJECT 0010016201001657
// [PROVED lst-code] COMMENT SOURCE gens.be:2117 ALLOWED SYMBOL (none)
static const long long W_0844 = 551668679599;
//  N_GEN 2193 gens.lst:2285 КОМАНДА 00 30 70774 ПБ РОСПМБ OBJECT
// 0307077402200000 [PROVED lst-code] COMMENT SOURCE gens.be:2119 ALLOWED SYMBOL
// (none)
static const long long W_0845 = 13683699286016;
//  N_GEN 2194 gens.lst:2287 КОМАНДА 0000000000 001771 ДЕФ КОНД В’1771’ OBJECT
// 0000000000001771 [PROVED lst-data] COMMENT SOURCE gens.be:2120 ALLOWED SYMBOL
// (none)
static const long long W_0846 = 1017;
//  N_GEN 2202 gens.lst:2297 КОМАНДА 0007070700 000000 КЛЮЧ КОНД М24В’70707’ ,
// КЛЮЧ ДЛЯ СЛУЖЕБНЫХ СЛОВ (70707 ) OBJECT 0007070700000000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0847 = 488669970432;
//  N_GEN 2203 gens.lst:2298 КОМАНДА 0000000000 001001 Е10Е1 КОНД М9В’1’В’1’
// OBJECT 0000000000001001 [PROVED lst-data] COMMENT SOURCE gens.be:2129 ALLOWED
// SYMBOL (none)
static const long long W_0848 = 513;
//  N_GEN 2204 gens.lst:2299 КОМАНДА 00 23 0000 УХСАLС МОД ТУС OBJECT
// 0230212300000000 [TESTED lst-reloc] COMMENT SOURCE gens.be:2130 ALLOWED
// SYMBOL L: +ДИСП70/ТУС=002123 +extra 00000
static const long long W_0849 = 10463932841984;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2134 ALLOWED SYMBOL (none)
static const long long W_0850 = 0;
//  N_GEN 2209 gens.lst:2304 КОМАНДА 0036005001 117000 КОНД В’0036005001117000’
// , КОНСТАНТА (НЕ ИСПОЛЬЗУЕТС Я OBJECT 0036005001117000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0851 = 2062255693312;
//  N_GEN 2210 gens.lst:2305 КОМАНДА 0000000040 400000 Е18Е24 КОНД
// В’0000000040400000’ , МАСКА БИТОВ 18 И 24 OBJECT 0000000040400000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0852 = 8519680;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2142 ALLOWED SYMBOL (none)
static const long long W_0853 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0854 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0855 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0856 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2143 ALLOWED SYMBOL (none)
static const long long W_0857 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0858 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0859 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0860 = 0;
//  N_GEN 2219 gens.lst:2314 КОМАНДА 0000044500 620000 КУС КОНД
// М17В’1’М24В’445’М12В’22’ OBJECT 0000044500620000 [PROVED lst-data] COMMENT
// SOURCE gens.be:2145 ALLOWED SYMBOL (none)
static const long long W_0861 = 4915929088;
//  N_GEN 2221 gens.lst:2316 КОМАНДА 0000044600 630000 КУСТ КОНД
// М17В’1’М24В’446’М12В’23’ OBJECT 0000044600630000 [PROVED lst-data] COMMENT
// SOURCE gens.be:2147 ALLOWED SYMBOL (none)
static const long long W_0862 = 4932710400;
//  N_GEN 2223 gens.lst:2318 КОМАНДА 0000044700 630000 КУС1 КОНД
// М17В’1’М24В’447’М12В’23’ OBJECT 0000044700630000 [PROVED lst-data] COMMENT
// SOURCE gens.be:2149 ALLOWED SYMBOL (none)
static const long long W_0863 = 4949487616;
//  N_GEN 2225 gens.lst:2320 КОМАНДА 0000045000 630000 КАТР КОНД
// М17В’1’М24В’450’М12В’23’ OBJECT 0000045000630000 [PROVED lst-data] COMMENT
// SOURCE gens.be:2151 ALLOWED SYMBOL (none)
static const long long W_0864 = 4966264832;
//  N_GEN 2227 gens.lst:2322 КОМАНДА 0000065100 630000 КУСП КОНД
// М17В’1’М24В’651’М12В’23’ OBJECT 0000065100630000 [PROVED lst-data] COMMENT
// SOURCE gens.be:2153 ALLOWED SYMBOL (none)
static const long long W_0865 = 7130525696;
//  N_GEN 2229 gens.lst:2324 КОМАНДА 0000043500 620000 ККИЕВ КОНД
// М17В’1’М24В’435’М12В’22’ OBJECT 0000043500620000 [PROVED lst-data] COMMENT
// SOURCE gens.be:2155 ALLOWED SYMBOL (none)
static const long long W_0866 = 4781711360;
//  N_GEN 2232 gens.lst:2327 КОМАНДА 0000006002 000000 ЛИСТА3 КОНД
// М28В’3’М19В’1’ , МАСКА ДЛЯ ЛИСТОВ 22,23,34 (БИТ Ы OBJECT 0000006002000000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0867 = 805830656;
//  N_GEN 2233 gens.lst:2328 КОМАНДА 3777777737 777777 ОУПР КОНД
// М47В’1’М23В’1’В’-1’ , МАСКА УПРАВЛЕНИЯ (БИТЫ 47 , OBJECT 3777777737777777
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0868 = 140737479966719;
//  N_GEN 2234 gens.lst:2329 КОМАНДА 0000060000 400000 КУСПА КОНД
// М24В’600’М17В’1’ , КУС ЧТЕНИЯ ЗОНЫ 600 НА ЛИСТ OBJECT 0000060000400000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0869 = 6442582016;
//  N_GEN 2237 gens.lst:2332 КОМАНДА 0000000000 006063 НОМЛИС КОНД В’006063’
// OBJECT 0000000000006063 [PROVED lst-data] COMMENT SOURCE gens.be:2163 ALLOWED
// SYMBOL (none)
static const long long W_0870 = 3123;
//  N_GEN 2238 gens.lst:2333 КОМАНДА 0000000000 006075 КОНД В’006075’ OBJECT
// 0000000000006075 [PROVED lst-data] COMMENT SOURCE gens.be:2164 ALLOWED SYMBOL
// (none)
static const long long W_0871 = 3133;
//  N_GEN 2239 gens.lst:2334 КОМАНДА 0000000000 006060 КОНД В’006060’ OBJECT
// 0000000000006060 [PROVED lst-data] COMMENT SOURCE gens.be:2165 ALLOWED SYMBOL
// (none)
static const long long W_0872 = 3120;
//  N_GEN 2240 gens.lst:2335 КОМАНДА 0000000000 006046 КОНД В’006046’ OBJECT
// 0000000000006046 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0873 = 3110;
//  N_GEN 2241 gens.lst:2336 КОМАНДА 0000000000 006055 КОНД В’006055’ OBJECT
// 0000000000006055 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0874 = 3117;
//  N_GEN 2242 gens.lst:2337 КОМАНДА 0000000000 006065 КОНД В’006065’ OBJECT
// 0000000000006065 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0875 = 3125;
//  N_GEN 2243 gens.lst:2338 КОМАНДА 0000000000 006062 КОНД В’006062’ OBJECT
// 0000000000006062 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0876 = 3122;
//  N_GEN 2244 gens.lst:2339 КОМАНДА 0000000000 006070 КОНД В’006070’ OBJECT
// 0000000000006070 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0877 = 3128;
//  N_GEN 2245 gens.lst:2340 КОМАНДА 0000000000 006066 КОНД В’006066’ OBJECT
// 0000000000006066 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0878 = 3126;
//  N_GEN 2246 gens.lst:2341 КОМАНДА 0000000000 006064 КОНД В’006064’ OBJECT
// 0000000000006064 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0879 = 3124;
//  N_GEN 2247 gens.lst:2342 КОМАНДА 0000000000 006074 КОНД В’006074’ OBJECT
// 0000000000006074 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0880 = 3132;
//  N_GEN 2255 gens.lst:2350 КОМАНДА 0004047401 400000 КОНД В’4047401400000’ ,
// КУС ДЛЯ ПУСКАЧ (ЗОНА 740 OBJECT 0004047401400000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0881 = 280179900416;
//  N_GEN 2256 gens.lst:2351 КОМАНДА 0004050301 400000 КОНД В’0004050301400000’
// , OBJECT 0004050301400000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0882 = 280297340928;
//  N_GEN 2257 gens.lst:2352 КОМАНДА 0004047301 400000 КОНД В’0004047301400000’
// , OBJECT 0004047301400000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0883 = 280163123200;
//  N_GEN 2258 gens.lst:2353 КОМАНДА 0004051601 400000 КОНД В’4051601400000’ ,
// КУС ДЛЯ ПЕЧАТЬ (ЗОНА 516 OBJECT 0004051601400000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0884 = 280481890304;
//  N_GEN 2259 gens.lst:2356 КОМАНДА 0004052101 400000 КОНД В’4052101400000’ ,
// КУС ДЛЯ РОБОТ (ЗОНА 521 OBJECT 0004052101400000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0885 = 280532221952;
//  N_GEN 2260 gens.lst:2357 КОМАНДА 0004053301 400000 КОНД В’4053301400000’ ,
// КУС ДЛЯ ЭКВВОД (ЗОНА 533 OBJECT 0004053301400000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0886 = 280699994112;
//  N_GEN 2261 gens.lst:2358 КОМАНДА 0004056001 400000 КОНД В’4056001400000’ ,
// КУС (ЗОНА 560 OBJECT 0004056001400000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0887 = 281052315648;
//  N_GEN 2262 gens.lst:2359 КОМАНДА 0004067701 400000 КОНД В’4067701400000’ ,
// КУС (ЗОНА 677 OBJECT 0004067701400000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0888 = 282377715712;
//  N_GEN 2263 gens.lst:2360 КОМАНДА 0004055701 400000 КОНД В’4055701400000’ ,
// КУС (ЗОНА 557 OBJECT 0004055701400000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0889 = 281035538432;
//  N_GEN 2264 gens.lst:2361 КОМАНДА 0000000000 006077 КОНД В’006077’ OBJECT
// 0000000000006077 [PROVED lst-data] COMMENT SOURCE gens.be:2190 ALLOWED SYMBOL
// (none)
static const long long W_0890 = 3135;
//  N_GEN 2271 gens.lst:2368 КОМАНДА 2236040034 704044 НЕТОБМ КОНД
// В’2236040034704044’ , НЕТ ОБМ OBJECT 2236040034704044 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0891 = 81230724040740;
//  N_GEN 2272 gens.lst:2369 КОМАНДА 2220040042 444440 КОНД В’2220040042444440’
// OBJECT 2220040042444440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0892 = 80268652857632;
//  N_GEN 2273 gens.lst:2370 КОМАНДА 2220040042 444440 КОНД В’2220040042444440’
// OBJECT 2220040042444440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0893 = 80268652857632;
//  N_GEN 2274 gens.lst:2371 КОМАНДА 3636040042 704440 КОНД В’3636040042704440’
// OBJECT 3636040042704440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0894 = 134007283747104;
//  N_GEN 2275 gens.lst:2372 КОМАНДА 2220040042 405240 КОНД В’2220040042405240’
// OBJECT 2220040042405240 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0895 = 80268652841632;
//  N_GEN 2276 gens.lst:2373 КОМАНДА 2236370034 746140 КОНД В’2236370034746140’
// OBJECT 2236370034746140 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0896 = 81259715087456;
//  N_GEN 2278 gens.lst:2375 КОМАНДА 3125216442 134306 ЗАКРЫТ КОНД
// В’3125216442134306’ , ЗАКРЫТ OBJECT 3125216442134306 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0897 = 111413406775494;
//  N_GEN 2279 gens.lst:2376 КОМАНДА 4525212442 124451 КОНД В’4525212442124451’
// OBJECT 4525212442124451 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0898 = 164189428033833;
//  N_GEN 2280 gens.lst:2377 КОМАНДА 0565352442 524450 КОНД В’0565352442524450’
// OBJECT 0565352442524450 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0899 = 25663847967016;
//  N_GEN 2281 gens.lst:2378 КОМАНДА 1126256442 534450 КОНД В’1126256442534450’
// OBJECT 1126256442534450 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0900 = 41117677173032;
//  N_GEN 2282 gens.lst:2379 КОМАНДА 4525250442 520451 КОНД В’4525250442520451’
// OBJECT 4525250442520451 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0901 = 164193454694697;
//  N_GEN 2283 gens.lst:2380 КОМАНДА 3065350563 334306 КОНД В’3065350563334306’
// OBJECT 3065350563334306 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0902 = 109226484414662;
//  N_GEN 2285 gens.lst:2382 КОМАНДА 2112404444 410442 ОШМБОС КОНД
// В’2112404444410442’ , ОШ МБ ОС OBJECT 2112404444410442 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0903 = 75488958746914;
//  N_GEN 2286 gens.lst:2383 КОМАНДА 2112404444 410440 КОНД В’2112404444410440’
// OBJECT 2112404444410440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0904 = 75488958746912;
//  N_GEN 2287 gens.lst:2384 КОМАНДА 2112404447 410440 КОНД В’2112404447410440’
// OBJECT 2112404447410440 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0905 = 75488959533344;
//  N_GEN 2288 gens.lst:2385 КОМАНДА 2112405244 010442 КОНД В’2112405244010442’
// OBJECT 2112405244010442 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0906 = 75489059279138;
//  N_GEN 2289 gens.lst:2386 КОМАНДА 1612406147 407034 КОНД В’1612406147407034’
// OBJECT 1612406147407034 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0907 = 62295038103068;
//  N_GEN 2294 gens.lst:2391 КОМАНДА 0000000000 000003 Е2Е1 КОНД В’3’ OBJECT
// 0000000000000003 [PROVED lst-data] COMMENT SOURCE gens.be:2220 ALLOWED SYMBOL
// (none)
static const long long W_0908 = 3;
//  N_GEN 2296 gens.lst:2393 КОМАНДА 0000000000 000007 П7 КОНД П’7’ OBJECT
// 0000000000000007 [PROVED lst-data] COMMENT SOURCE gens.be:2222 ALLOWED SYMBOL
// (none) SHADOW ORACLE for TEXT_0909
static const long long W_0909 = 7;
//  N_GEN 2297 gens.lst:2394 КОМАНДА 0000000000 000017 П17 КОНД П’00000 ’ OBJECT
// 0000000000000017 [PROVED lst-data] COMMENT SOURCE gens.be:2223 ALLOWED SYMBOL
// (none) SHADOW ORACLE for TEXT_0910
static const long long W_0910 = 15;
//  N_GEN 2298 gens.lst:2395 КОМАНДА 0000000000 000037 П37 КОНД
// В’0000000000000037’ , КОНСТАНТА 37 OBJECT 0000000000000037 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0911 = 31;
//  N_GEN 2299 gens.lst:2396 КОМАНДА 0000000000 000077 КОНД П’00000D’ OBJECT
// 0000000000000077 [PROVED lst-data] COMMENT SOURCE gens.be:2225 ALLOWED SYMBOL
// (none) SHADOW ORACLE for TEXT_0912
static const long long W_0912 = 63;
//  N_GEN 2300 gens.lst:2397 КОМАНДА 0000000000 000177 КОНД В’0000000000000177’
// , 177 OBJECT 0000000000000177 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0913 = 127;
//  N_GEN 2301 gens.lst:2398 КОМАНДА 0000000000 000777 КОНД В’0000000000000777’
// , 777 OBJECT 0000000000000777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0914 = 511;
//  N_GEN 2302 gens.lst:2399 КОМАНДА 0000000000 001777 П1777 КОНД
// В’0000000000001777’ , 1777 OBJECT 0000000000001777 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0915 = 1023;
//  N_GEN 2303 gens.lst:2400 КОМАНДА 0000000000 007777 Е12П1 КОНД
// В’0000000000007777’ , МАСКА МЛАДШИХ 12 РАЗРЯДОВ OBJECT 0000000000007777
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0916 = 4095;
//  N_GEN 2305 gens.lst:2402 КОМАНДА 0000000000 077777 Е15П1 КОНД
// В’0000000000077777’ , МАСКА МЛАДШИХ 15 РАЗРЯДОВ OBJECT 0000000000077777
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0917 = 32767;
//  N_GEN 2306 gens.lst:2403 КОМАНДА 0000000037 777777 Е23П1 КОНД
// В’0000000037777777’ , МАСКА БИТОВ 23-1 OBJECT 0000000037777777 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0918 = 8388607;
//  N_GEN 2307 gens.lst:2404 КОМАНДА 1777777777 777777 Е46П1 КОНД
// В’1777777777777777’ , МАСКА БИТОВ 46-1 (ВСЕ 1 OBJECT 1777777777777777 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0919 = 70368744177663;
//  N_GEN 2315 gens.lst:2412 КОМАНДА 1600000000 000000 КСД1 КОНД П’Ш00000’
// OBJECT 1600000000000000 [PROVED lst-data] COMMENT SOURCE gens.be:2241 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0920
static const long long W_0920 = 61572651155456;
//  N_GEN 2316 gens.lst:2413 КОМАНДА 2400000000 000000 КОНД В’2400000000000000’
// , СДВИГ 1 OBJECT 2400000000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0921 = 87960930222080;
//  N_GEN 2317 gens.lst:2414 КОМАНДА 3200000000 000000 КОНД В’3200000000000000’
// , СДВИГ 2 OBJECT 3200000000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0922 = 114349209288704;
//  N_GEN 2318 gens.lst:2415 КОМАНДА 4000000000 000000 КОНД В’4000000000000000’
// , СДВИГ 3 OBJECT 4000000000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0923 = 140737488355328;
//  N_GEN 2320 gens.lst:2417 КОМАНДА 6200000000 000000 КСД2 КОНД
// В’6200000000000000’ , СДВИГ 0 OBJECT 6200000000000000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0924 = 219902325555200;
//  N_GEN 2321 gens.lst:2418 КОМАНДА 5400000000 000000 КОНД В’5400000000000000’
// , СДВИГ 1 OBJECT 5400000000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0925 = 193514046488576;
//  N_GEN 2322 gens.lst:2421 КОМАНДА 4600000000 000000 КОНД В’4600000000000000’
// , СДВИГ 2 OBJECT 4600000000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0926 = 167125767421952;
//  N_GEN 2323 gens.lst:2422 КОМАНДА 4000000000 000000 КОНД В’4000000000000000’
// , СДВИГ 3 OBJECT 4000000000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0927 = 140737488355328;
//  N_GEN 2328 gens.lst:2427 КОМАНДА 7777777777 777777 ВСЕЕД КОНД
// В’7777777777777777’ , ВСЕ РАЗРЯДЫ = 1 OBJECT 7777777777777777 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0928 = 281474976710655;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2255 ALLOWED SYMBOL (none)
static const long long W_0929 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2256 ALLOWED SYMBOL (none)
static const long long W_0930 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2257 ALLOWED SYMBOL (none)
static const long long W_0931 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0932 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2258 ALLOWED SYMBOL (none)
static const long long W_0933 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2259 ALLOWED SYMBOL (none)
static const long long W_0934 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2260 ALLOWED SYMBOL (none)
static const long long W_0935 = 0;
//  N_GEN 2335 gens.lst:2434 КОМАНДА 0000000000 060000 ЛСТБАЗ КОНД
// В’0000000000060000’ , БАЗОВЫЙ АДРЕС ГЕНС1 (6000 ) OBJECT 0000000000060000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0936 = 24576;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2262 ALLOWED SYMBOL (none)
static const long long W_0937 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2263 ALLOWED SYMBOL (none)
static const long long W_0938 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2264 ALLOWED SYMBOL (none)
static const long long W_0939 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2265 ALLOWED SYMBOL (none)
static const long long W_0940 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0941 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2266 ALLOWED SYMBOL (none)
static const long long W_0942 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2267 ALLOWED SYMBOL (none)
static const long long W_0943 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2268 ALLOWED SYMBOL (none)
static const long long W_0944 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0945 = 0;
//  N_GEN 2343 gens.lst:2442 КОМАНДА 0000000000 020000 КОНД П’0000А0’ OBJECT
// 0000000000020000 [PROVED lst-data] COMMENT SOURCE gens.be:2269 ALLOWED SYMBOL
// (none) SHADOW ORACLE for TEXT_0946
static const long long W_0946 = 8192;
//  N_GEN 2344 gens.lst:2443 КОМАНДА 0000000000 000001 КРОСП КОНД П’000001’
// OBJECT 0000000000000001 [PROVED lst-data] COMMENT SOURCE gens.be:2270 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0947
static const long long W_0947 = 1;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2271 ALLOWED SYMBOL (none)
static const long long W_0948 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2272 ALLOWED SYMBOL (none)
static const long long W_0949 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0950 = 0;
//  N_GEN 2347 gens.lst:2446 КОМАНДА 0000000000 000010 КНАПР КОНД В’10’ OBJECT
// 0000000000000010 [PROVED lst-data] COMMENT SOURCE gens.be:2273 ALLOWED SYMBOL
// (none)
static const long long W_0951 = 8;
//  N_GEN 2348 gens.lst:2447 КОМАНДА 0000000000 000020 КОНД В’20’ OBJECT
// 0000000000000020 [PROVED lst-data] COMMENT SOURCE gens.be:2274 ALLOWED SYMBOL
// (none)
static const long long W_0952 = 16;
//  N_GEN 2349 gens.lst:2448 КОМАНДА 0000000000 000030 КОНД В’30’ OBJECT
// 0000000000000030 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0953 = 24;
//  N_GEN 2350 gens.lst:2449 КОМАНДА 0000000000 000040 КОНД В’40’ OBJECT
// 0000000000000040 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0954 = 32;
//  N_GEN 2351 gens.lst:2450 КОМАНДА 0000000000 000050 КОНД В’50’ OBJECT
// 0000000000000050 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0955 = 40;
//  N_GEN 2352 gens.lst:2451 КОМАНДА 0000000000 000060 КОНД В’60’ OBJECT
// 0000000000000060 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0956 = 48;
//  N_GEN 2353 gens.lst:2452 КОМАНДА 0000000000 000070 КОНД В’70’ OBJECT
// 0000000000000070 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0957 = 56;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2280 ALLOWED SYMBOL (none)
static const long long W_0958 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0959 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2281 ALLOWED SYMBOL (none)
static const long long W_0960 = 0;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2282 ALLOWED SYMBOL (none)
static const long long W_0961 = 0;
//  N_GEN 2357 gens.lst:2456 КОМАНДА 0070000000 371777 КОНД В’0070000000371777’
// , МАСКА ТРАКТОВ OBJECT 0070000000371777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0962 = 3848290825215;
//  N_GEN 2358 gens.lst:2457 КОМАНДА 0000000000 001406 КОНД П’000036’ OBJECT
// 0000000000001406 [PROVED lst-data] COMMENT SOURCE gens.be:2284 ALLOWED SYMBOL
// (none) SHADOW ORACLE for TEXT_0963
static const long long W_0963 = 774;
//  N_GEN 2359 gens.lst:2458 КОМАНДА 0000000000 017777 П17777 КОНД
// В’0000000000017777’ , МАСКА МЛАДШИХ 14 РАЗРЯДОВ OBJECT 0000000000017777
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0964 = 8191;
//  N_GEN 2360 gens.lst:2459 КОМАНДА 0000072000 000000 КОНД В’0000072000000000’
// , КОНСТАНТА OBJECT 0000072000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0965 = 7784628224;
//  N_GEN gens.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens.be:2287 ALLOWED SYMBOL (none)
static const long long W_0966 = 0;
//  N_GEN 2362 gens.lst:2461 КОМАНДА 0000000000 000020 ГРАНБ КОНД
// В’0000000000000020’ , ГРАНИЦА МБ (ЛИСТ 20 OBJECT 0000000000000020 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0967 = 16;
//  N_GEN 2363 gens.lst:2462 КОМАНДА 0000000000 000060 LШЗНМБ КОНД В’60’ OBJECT
// 0000000000000060 [PROVED lst-data] COMMENT SOURCE gens.be:2289 ALLOWED SYMBOL
// (none)
static const long long W_0968 = 48;
//  N_GEN 2364 gens.lst:2463 КОМАНДА 0000000000 040110 КОНД П’0000FS’ OBJECT
// 0000000000040110 [PROVED lst-data] COMMENT SOURCE gens.be:2290 ALLOWED SYMBOL
// (none) SHADOW ORACLE for TEXT_0969
static const long long W_0969 = 16456;
//  N_GEN 2369 gens.lst:2468 КОМАНДА 00 036 0070 ВГ СДА 64-8 OBJECT
// 0036007002302771 [TESTED lst-reloc] COMMENT SOURCE gens.be:2295 ALLOWED
// SYMBOL R: +ДИСП70/БУДГРА=002771 +extra 00000
static const long long W_0970 = 2062524450297;
//  N_GEN 2371 gens.lst:2470 КОМАНДА 00 27 0000 ВГУ ПЕ БМВ OBJECT
// 0270375000100155 [TESTED lst-reloc] COMMENT SOURCE gens.be:2297 ALLOWED
// SYMBOL L: +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0971 = 12678340837485;
//  N_GEN 2373 gens.lst:2472 КОМАНДА 00 010 0000 РПГ СЧ ШКСВН OBJECT
// 0010044603004064 [TESTED lst-reloc] COMMENT SOURCE gens.be:2299 ALLOWED
// SYMBOL L: +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0972 = 554689103924;

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never inside the two tables.
// Invariant: encode_text_word uses buf/tok/w/n; emit_word div/j; main f.
// Each function declares its own mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Encoding: GOST low 7 bits; ^ sets bit 7; @ zero; ~ space; xHH raw.
// Source: gens.lst lines with П’…’ literals; bytes checked vs the etalon.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "@")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "~")) return 0x0f;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Ш")) return 0x38;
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
    // One call writes exactly one word; labels come from gens.lst.
    // PROVED listing/literal; TESTED N2 relocation; ASSUMED etalon/reference.
// BLOCKED: unresolved symbols keep REF word; PASS not claimed.
    // === SECTION: PROVED ===
    // --- WORD 0000 @ 070000 ---
    // N_GEN 0150 gens.lst:93  КОМАНДА 00 002 0101  РЕГ   ’101’
    // N_GEN 0153 gens.lst:96  КОМАНДА 00 037 0003  РЖА   ’3’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002010100370003
    emit_word(W_0000, f);
    // === SECTION: PROVED ===
    // --- WORD 0001 @ 070001 ---
    // N_GEN 0154 gens.lst:97  КОМАНДА 16 24 00001  УИА   1(М16)
    // N_GEN 0155 gens.lst:98  КОМАНДА 00 042 0016  СЧИ   М16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240000100420016
    emit_word(W_0001, f);
    // === SECTION: PROVED ===
    // --- WORD 0002 @ 070002 ---
    // N_GEN 0156 gens.lst:99  КОМАНДА 00 036 0021  СДА   64-47
    // N_GEN 0157 gens.lst:100  КОМАНДА 16 24 77721  УИА   -47(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036002172477721
    emit_word(W_0002, f);
    // === SECTION: PROVED ===
    // --- WORD 0003 @ 070003 ---
    // N_GEN 0158 gens.lst:101  КОМАНДА 16 000 0162  ИИ     ЗП    Е1(М16)
    // N_GEN 0159 gens.lst:102  КОМАНДА 00 036 0101  СДА   64+1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000016200360101
    emit_word(W_0003, f);
    // === SECTION: PROVED ===
    // --- WORD 0004 @ 070004 ---
    // N_GEN 0160 gens.lst:103  КОМАНДА 16 37 70003  ЦИКЛ  ИИ(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7377000302200000
    emit_word(W_0004, f);
    // === SECTION: PROVED ===
    // --- WORD 0005 @ 070005 ---
    // N_GEN 0162 gens.lst:106  КОМАНДА 03 24 70012  УИА   ФК1МЫ(М3)
    // N_GEN 0163 gens.lst:107  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647001200100000
    emit_word(W_0005, f);
    // === SECTION: PROVED ===
    // --- WORD 0006 @ 070006 ---
    // N_GEN 0164 gens.lst:108  КОМАНДА 00 002 0037  РЕГ   ’37’
    // N_GEN 0165 gens.lst:109  КОМАНДА 00 010 0113  СЧ    Е40
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002003700100113
    emit_word(W_0006, f);
    // === SECTION: PROVED ===
    // --- WORD 0007 @ 070007 ---
    // N_GEN 0166 gens.lst:110  КОМАНДА 00 002 0036  РЕГ   ’36’
    // N_GEN 0167 gens.lst:111  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002003600400000
    emit_word(W_0007, f);
    // === SECTION: PROVED ===
    // --- WORD 0008 @ 070010 ---
    // N_GEN 0168 gens.lst:112  КОМАНДА 00 24 00003  АД     УИА   ’3’
    // N_GEN 0169 gens.lst:113  КОМАНДА 00 113 1573  СЛЦ   НЕТОБМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0240000301131573
    emit_word(W_0008, f);
    // === SECTION: PROVED ===
    // --- WORD 0009 @ 070011 ---
    // N_GEN 0170 gens.lst:114  КОМАНДА 00 100 1663  ЗП    КРОСП
    // N_GEN 0171 gens.lst:115  КОМАНДА 00 30 70010  ПБ    АД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100166303070010
    emit_word(W_0009, f);
    // === SECTION: PROVED ===
    // --- WORD 0010 @ 070012 ---
    // N_GEN 0172 gens.lst:116  КОМАНДА 00 010 0000  ФК1МЫ  СЧ
    // N_GEN 0173 gens.lst:117  КОМАНДА 00 002 0036  РЕГ   ’36’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000020036
    emit_word(W_0010, f);
    // === SECTION: PROVED ===
    // --- WORD 0011 @ 070013 ---
    // N_GEN 0174 gens.lst:118  КОМАНДА 00 010 0003  СЧ    3
    // N_GEN 0175 gens.lst:119  КОМАНДА 00 111 1465  И     П16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000301111465
    emit_word(W_0011, f);
    // === SECTION: PROVED ===
    // --- WORD 0012 @ 070014 ---
    // N_GEN 0176 gens.lst:120  КОМАНДА 00 100 1455  ЗП    КОДТР
    // N_GEN 0177 gens.lst:121  КОМАНДА 16 24 77776  УИА   -2(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100145572477776
    emit_word(W_0012, f);
    // === SECTION: TESTED ===
    // --- WORD 0013 @ 070015 ---
    //  N_GEN 0178 gens.lst:122 КОМАНДА 16 010 0000 ФКУС СЧ ТЗФСТР+1(М16),
    // ЗАГРУЗКА МАСКИ ЗАНЯТОСТИ ЛИСТОВ
    // N_GEN 0179 gens.lst:123  КОМАНДА 00 111 1453  И     НАПД
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7010103101111453
    emit_word(W_0013, f);
    // === SECTION: PROVED ===
    // --- WORD 0014 @ 070016 ---
    //  N_GEN 0180 gens.lst:124 КОМАНДА 16 100 0002 ЗП ГЕНС+2(М16) , СОХРАНЕНИЕ
    // В КУС ЧТЕНИЯ С МБ
    // N_GEN 0181 gens.lst:125  КОМАНДА 16 37 70015  ЦИКЛ  ФКУС(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100000273770015
    emit_word(W_0014, f);
    // === SECTION: PROVED ===
    // --- WORD 0015 @ 070017 ---
    // N_GEN 0182 gens.lst:126  КОМАНДА 13 34 70030  ПИО   РОСМБ(М13)
    // N_GEN 0183 gens.lst:127  КОМАНДА 00 110 1763  СЧ    МБС5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5747003001101763
    emit_word(W_0015, f);
    // === SECTION: PROVED ===
    // --- WORD 0016 @ 070020 ---
    // N_GEN 0184 gens.lst:128  КОМАНДА 00 036 0103  СДА   64+3
    // N_GEN 0185 gens.lst:129  КОМАНДА 00 111 1615  И     П7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010301111615
    emit_word(W_0016, f);
    // === SECTION: PROVED ===
    // --- WORD 0017 @ 070021 ---
    // N_GEN 0186 gens.lst:130  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 0187 gens.lst:131  КОМАНДА 00 110 1763  СЧ    МБС5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001601101763
    emit_word(W_0017, f);
    // === SECTION: PROVED ===
    // --- WORD 0018 @ 070022 ---
    // N_GEN 0188 gens.lst:132  КОМАНДА 00 111 1615  И     П7
    // N_GEN 0189 gens.lst:133  КОМАНДА 00 036 0071  СДА   64-7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111161500360071
    emit_word(W_0018, f);
    // === SECTION: PROVED ===
    // --- WORD 0019 @ 070023 ---
    //  N_GEN 0190 gens.lst:134 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНЕНИЕ
    // НОМЕРА МБ В КУС
    // N_GEN 0191 gens.lst:135  КОМАНДА 00 110 1763  СЧ    МБС5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100165301101763
    emit_word(W_0019, f);
    // === SECTION: PROVED ===
    // --- WORD 0020 @ 070024 ---
    // N_GEN 0192 gens.lst:136  КОМАНДА 00 036 0106  СДА   64+6
    // N_GEN 0193 gens.lst:137  КОМАНДА 00 111 1617  И     П37
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010601111617
    emit_word(W_0020, f);
    // === SECTION: PROVED ===
    // --- WORD 0021 @ 070025 ---
    // N_GEN 0194 gens.lst:138  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 0195 gens.lst:139  КОМАНДА 00 015 0146  ИЛИ   Е13
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007600150146
    emit_word(W_0021, f);
    // === SECTION: PROVED ===
    // --- WORD 0022 @ 070026 ---
    // N_GEN 0196 gens.lst:140  КОМАНДА 00 015 0140  ИЛИ   Е19
    // N_GEN 0197 gens.lst:141  КОМАНДА 16 115 1653  ИЛИ   КУСБ-1(М16) , ОБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015014071151653
    emit_word(W_0022, f);
    // === SECTION: PROVED ===
    // --- WORD 0023 @ 070027 ---
    //  N_GEN 0198 gens.lst:142 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , ПОЛНЫЙ КУС
    // ЗАПИСИ НА МБ
    // N_GEN 0199 gens.lst:143  КОМАНДА 11 31 71235  ПВ    ЗКМБ(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100165347171235
    emit_word(W_0023, f);
    // === SECTION: PROVED ===
    // --- WORD 0024 @ 070030 ---
    // N_GEN 0200 gens.lst:146  КОМАНДА 00 010 0001  РОСМБ  СЧ    1
    // N_GEN 0201 gens.lst:147  КОМАНДА 00 011 0103  И     Е48
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000100110103
    emit_word(W_0024, f);
    // === SECTION: PROVED ===
    // --- WORD 0025 @ 070031 ---
    // N_GEN 0202 gens.lst:148  КОМАНДА 00 26 70154  ПО    РОСМБ1
    // N_GEN 0203 gens.lst:149  КОМАНДА 00 100 0134  ЗП    ВЖ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267015401000134
    emit_word(W_0025, f);
    // === SECTION: PROVED ===
    // --- WORD 0026 @ 070032 ---
    //  N_GEN 0204 gens.lst:150 КОМАНДА 01 24 66001 УИА -5120+1(М1) , 5120 = 5
    // ЛИСТОВ
    //  N_GEN 0205 gens.lst:151 КОМАНДА 01 24 74001 УИА -2048+1(М1) , ОТСТАВИТЬ,
    // 2 ЛИСТА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0646600106474001
    emit_word(W_0026, f);
    // === SECTION: PROVED ===
    // --- WORD 0027 @ 070033 ---
    // N_GEN 0206 gens.lst:152  КОМАНДА 00 110 0146  СЧ    ДБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110014602200000
    emit_word(W_0027, f);
    // === SECTION: PROVED ===
    // --- WORD 0028 @ 070034 ---
    // N_GEN 0207 gens.lst:154  КОМАНДА 01 000 7777  РОСЛИ  ЗП    ’7777’(М1)
    // N_GEN 0208 gens.lst:155  КОМАНДА 01 37 70034  ЦИКЛ  РОСЛИ(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0400777707770034
    emit_word(W_0028, f);
    // === SECTION: PROVED ===
    // --- WORD 0029 @ 070035 ---
    // N_GEN 0209 gens.lst:156  КОМАНДА 01 24 76001  УИА   -1023(М1)
    // N_GEN 0210 gens.lst:157  КОМАНДА 00 110 0145  СЧ    ВСЕ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0647600101100145
    emit_word(W_0029, f);
    // === SECTION: TESTED ===
    // --- WORD 0030 @ 070036 ---
    // N_GEN 0211 gens.lst:158  КОМАНДА 00 22  0000  РЛС    МОДА  КЗ1
    // N_GEN 0212 gens.lst:159  КОМАНДА 01 000 1777  ЗП    ’1777’(М1)
    // ALLOWED SYMBOL L: +КЗ1/КЗ1=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0221000004001777
    emit_word(W_0030, f);
    // === SECTION: PROVED ===
    // --- WORD 0031 @ 070037 ---
    // N_GEN 0213 gens.lst:160  КОМАНДА 01 37 70036  ЦИКЛ  РЛС(М1)
    // N_GEN 0214 gens.lst:161  КОМАНДА 03 24 00010  УИА   8(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0777003616400010
    emit_word(W_0031, f);
    // === SECTION: TESTED ===
    // --- WORD 0032 @ 070040 ---
    // N_GEN 0215 gens.lst:162  КОМАНДА 02 24  0000  УИА   ТБД(М2)
    // N_GEN 0216 gens.lst:163  КОМАНДА 04 24 70047  УИА   ЗЗ8(М4)
    // ALLOWED SYMBOL L: +СОСТАВ/ТБД=004000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1240400022470047
    emit_word(W_0032, f);
    // === SECTION: PROVED ===
    // --- WORD 0033 @ 070041 ---
    // N_GEN 0217 gens.lst:164  КОМАНДА 01 24 76001  ЗЗ     УИА   -1023(М1)
    // N_GEN 0218 gens.lst:165  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0647600100100000
    emit_word(W_0033, f);
    // === SECTION: PROVED ===
    // --- WORD 0034 @ 070042 ---
    // N_GEN 0219 gens.lst:166  КОМАНДА 02 22 00000  ЗЗ1    МОДА  (М2)
    // N_GEN 0220 gens.lst:167  КОМАНДА 01 013 1777  СЛЦ   ’1777’(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1220000004131777
    emit_word(W_0034, f);
    // === SECTION: PROVED ===
    // --- WORD 0035 @ 070043 ---
    // N_GEN 0221 gens.lst:168  КОМАНДА 01 37 70042  ЦИКЛ  ЗЗ1(М1)
    // N_GEN 0222 gens.lst:169  КОМАНДА 01 24 77771  УИА   -7(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0777004206477771
    emit_word(W_0035, f);
    // === SECTION: PROVED ===
    // --- WORD 0036 @ 070044 ---
    // N_GEN 0223 gens.lst:170  КОМАНДА 01 22 00007  ЗПЗ    МОДА  7(М1)
    // N_GEN 0224 gens.lst:171  КОМАНДА 03 000 0000  ЗП    (М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0620000714000000
    emit_word(W_0036, f);
    // === SECTION: PROVED ===
    // --- WORD 0037 @ 070045 ---
    // N_GEN 0225 gens.lst:172  КОМАНДА 00 013 0162  СЛЦ   Е1
    // N_GEN 0226 gens.lst:173  КОМАНДА 01 37 70044  ЦИКЛ  ЗПЗ(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0013016207770044
    emit_word(W_0037, f);
    // === SECTION: PROVED ===
    // --- WORD 0038 @ 070046 ---
    // N_GEN 0227 gens.lst:174  КОМАНДА 04 30 00000  ПБ    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2300000002200000
    emit_word(W_0038, f);
    // === SECTION: TESTED ===
    // --- WORD 0039 @ 070047 ---
    // N_GEN 0228 gens.lst:176  КОМАНДА 03 24 00020  ЗЗ8    УИА   16(М3)
    //  N_GEN 0229 gens.lst:177 КОМАНДА 02 24 0000 УИА КРАХМЛ+4(М2), М2 := АДРЕС
    // КРАХМЛ+4
    // ALLOWED SYMBOL R: +ВЗУ/КРАХМЛ=005774 +literal 00004 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1640002012406000
    emit_word(W_0039, f);
    // === SECTION: PROVED ===
    // --- WORD 0040 @ 070050 ---
    // N_GEN 0230 gens.lst:179  КОМАНДА 04 31 70041  ПВ    ЗЗ(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000023170041
    emit_word(W_0040, f);
    // === SECTION: TESTED ===
    // --- WORD 0041 @ 070051 ---
    // N_GEN 0231 gens.lst:180  КОМАНДА 03 24 00070  УИА   ’70’(М3)
    // N_GEN 0232 gens.lst:181  КОМАНДА 02 24  0000  УИА   КЗ1(М2)
    // ALLOWED SYMBOL R: +КЗ1/КЗ1=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1640007012410000
    emit_word(W_0041, f);
    // === SECTION: PROVED ===
    // --- WORD 0042 @ 070052 ---
    // N_GEN 0233 gens.lst:183  КОМАНДА 04 31 70041  ПВ    ЗЗ(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000023170041
    emit_word(W_0042, f);
    // === SECTION: PROVED ===
    // --- WORD 0043 @ 070053 ---
    // N_GEN 0234 gens.lst:184  КОМАНДА 01 24 77771  УИА   -7(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0647777102200000
    emit_word(W_0043, f);
    // === SECTION: PROVED ===
    // --- WORD 0044 @ 070054 ---
    // N_GEN 0235 gens.lst:186  КОМАНДА 00 000 0002  ВЫБТЗ  ЗП    2
    // N_GEN 0236 gens.lst:187  КОМАНДА 01 37 70054  ЦИКЛ  ВЫБТЗ(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000000207770054
    emit_word(W_0044, f);
    // === SECTION: PROVED ===
    // --- WORD 0045 @ 070055 ---
    // N_GEN 0237 gens.lst:188  КОМАНДА 00 110 0137  СЧ    К1
    // N_GEN 0238 gens.lst:189  КОМАНДА 00 033 0001  УВВ   ’1’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110013700330001
    emit_word(W_0045, f);
    // === SECTION: PROVED ===
    // --- WORD 0046 @ 070056 ---
    // N_GEN 0239 gens.lst:190  КОМАНДА 00 040 0000  УИ
    // N_GEN 0240 gens.lst:191  КОМАНДА 00 110 0140  СЧ    К2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001100140
    emit_word(W_0046, f);
    // === SECTION: PROVED ===
    // --- WORD 0047 @ 070057 ---
    // N_GEN 0241 gens.lst:192  КОМАНДА 00 033 0002  УВВ   ’2’
    // N_GEN 0242 gens.lst:193  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0033000200400000
    emit_word(W_0047, f);
    // === SECTION: PROVED ===
    // --- WORD 0048 @ 070060 ---
    // N_GEN 0243 gens.lst:194  КОМАНДА 00 010 0006  СЧ    6
    // N_GEN 0244 gens.lst:195  КОМАНДА 00 033 0022  УВВ   ’22’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000600330022
    emit_word(W_0048, f);
    // === SECTION: PROVED ===
    // --- WORD 0049 @ 070061 ---
    // N_GEN 0246 gens.lst:197  КОМАНДА 00 040 0000  УИ
    // N_GEN 0247 gens.lst:198  КОМАНДА 00 110 0141  СЧ    К4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001100141
    emit_word(W_0049, f);
    // === SECTION: PROVED ===
    // --- WORD 0050 @ 070062 ---
    // N_GEN 0248 gens.lst:199  КОМАНДА 00 033 0007  УВВ   ’7’
    // N_GEN 0250 gens.lst:201  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0033000700400000
    emit_word(W_0050, f);
    // === SECTION: PROVED ===
    // --- WORD 0051 @ 070063 ---
    // N_GEN 0251 gens.lst:202  КОМАНДА 00 002 0237  ПУПИ   РЕГ   ’237’
    // N_GEN 0252 gens.lst:203  КОМАНДА 00 011 0105  И     Е46
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002023700110105
    emit_word(W_0051, f);
    // === SECTION: PROVED ===
    // --- WORD 0052 @ 070064 ---
    // N_GEN 0253 gens.lst:204  КОМАНДА 00 26 70063  ПО    ПУПИ
    // N_GEN 0254 gens.lst:205  КОМАНДА 00 002 0237  РЕГ   ’237’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267006300020237
    emit_word(W_0052, f);
    // === SECTION: PROVED ===
    // --- WORD 0053 @ 070065 ---
    // N_GEN 0255 gens.lst:206  КОМАНДА 00 011 0106  И     Е45
    // N_GEN 0256 gens.lst:207  КОМАНДА 00 26 70063  ПО    ПУПИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011010602670063
    emit_word(W_0053, f);
    // === SECTION: PROVED ===
    // --- WORD 0054 @ 070066 ---
    // N_GEN 0257 gens.lst:208  КОМАНДА 00 002 0237  РЕГ   ’237’
    // N_GEN 0258 gens.lst:211  КОМАНДА 00 011 0132  И     Е25
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002023700110132
    emit_word(W_0054, f);
    // === SECTION: PROVED ===
    // --- WORD 0055 @ 070067 ---
    // N_GEN 0259 gens.lst:212  КОМАНДА 00 26 70063  ПО    ПУПИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267006302200000
    emit_word(W_0055, f);
    // === SECTION: PROVED ===
    // --- WORD 0056 @ 070070 ---
    // N_GEN 0260 gens.lst:214  КОМАНДА 01 24 77711  КУКК   УИА   -55(М1)
    // N_GEN 0261 gens.lst:215  КОМАНДА 00 010 0156  СЧ    Е5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0647771100100156
    emit_word(W_0056, f);
    // === SECTION: PROVED ===
    // --- WORD 0057 @ 070071 ---
    // N_GEN 0262 gens.lst:216  КОМАНДА 01 000 0077  РОСИН  ЗП    ’77’(М1)
    // N_GEN 0263 gens.lst:217  КОМАНДА 01 37 70071  ЦИКЛ  РОСИН(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0400007707770071
    emit_word(W_0057, f);
    // === SECTION: PROVED ===
    // --- WORD 0058 @ 070072 ---
    //  N_GEN 0264 gens.lst:218 КОМАНДА 01 24 66001 УИА -5120+1(М1) , 5 ЛИСТОВ
    // N_GEN 0265 gens.lst:219  КОМАНДА 00 010 0147  СЧ    Е12
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0646600100100147
    emit_word(W_0058, f);
    // === SECTION: TESTED ===
    // --- WORD 0059 @ 070073 ---
    // N_GEN 0266 gens.lst:220  КОМАНДА 01 22 11777  РОСЭ   МОДА  5120-1(М1)
    // N_GEN 0267 gens.lst:221  КОМАНДА 00 000 0000  ЗП    ТБД
    // ALLOWED SYMBOL R: +СОСТАВ/ТБД=004000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0621177700004000
    emit_word(W_0059, f);
    // === SECTION: PROVED ===
    // --- WORD 0060 @ 070074 ---
    // N_GEN 0268 gens.lst:222  КОМАНДА 01 37 70073  ЦИКЛ  РОСЭ(М1)
    // N_GEN 0269 gens.lst:223  КОМАНДА 01 24 77771  УИА   -7(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0777007306477771
    emit_word(W_0060, f);
    // === SECTION: PROVED ===
    // --- WORD 0061 @ 070075 ---
    // N_GEN 0270 gens.lst:224  КОМАНДА 00 000 0002  РОСЭ1  ЗП    2
    // N_GEN 0271 gens.lst:225  КОМАНДА 01 37 70075  ЦИКЛ  РОСЭ1(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000000207770075
    emit_word(W_0061, f);
    // === SECTION: PROVED ===
    // --- WORD 0062 @ 070076 ---
    // N_GEN 0272 gens.lst:226  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0273 gens.lst:227  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000020037
    emit_word(W_0062, f);
    // === SECTION: PROVED ===
    // --- WORD 0063 @ 070077 ---
    // N_GEN 0274 gens.lst:228  КОМАНДА 00 040 0000  УИ
    // N_GEN 0275 gens.lst:229  КОМАНДА 00 110 0135  СЧ    ВКУ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001100135
    emit_word(W_0063, f);
    // === SECTION: PROVED ===
    // --- WORD 0064 @ 070100 ---
    // N_GEN 0276 gens.lst:231  КОМАНДА 11 31 70371  ПВ    ЧТМД1(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047170371
    emit_word(W_0064, f);
    // === SECTION: PROVED ===
    // --- WORD 0065 @ 070101 ---
    // N_GEN 0277 gens.lst:232  КОМАНДА 00 010 0127  СЧ    Е28
    // N_GEN 0278 gens.lst:233  КОМАНДА 00 112 1640  НТЖ   ВСЕЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010012701121640
    emit_word(W_0065, f);
    // === SECTION: PROVED ===
    // --- WORD 0066 @ 070102 ---
    // N_GEN 0279 gens.lst:234  КОМАНДА 00 002 0037  РЕГ   ’37’
    // N_GEN 0280 gens.lst:235  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002003700400000
    emit_word(W_0066, f);
    // === SECTION: PROVED ===
    // --- WORD 0067 @ 070103 ---
    // N_GEN 0281 gens.lst:236  КОМАНДА 00 110 0136  СЧ    ВКУ1
    // N_GEN 0282 gens.lst:237  КОМАНДА 00 015 0004  ИЛИ   4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110013600150004
    emit_word(W_0067, f);
    // === SECTION: PROVED ===
    // --- WORD 0068 @ 070104 ---
    // N_GEN 0283 gens.lst:239  КОМАНДА 11 31 70371  ПВ    ЧТМД1(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047170371
    emit_word(W_0068, f);
    // === SECTION: PROVED ===
    // --- WORD 0069 @ 070105 ---
    // N_GEN 0284 gens.lst:240  КОМАНДА 00 010 0126  ПОВ8   СЧ    Е29
    // N_GEN 0285 gens.lst:241  КОМАНДА 00 112 1640  НТЖ   ВСЕЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010012601121640
    emit_word(W_0069, f);
    // === SECTION: PROVED ===
    // --- WORD 0070 @ 070106 ---
    // N_GEN 0286 gens.lst:242  КОМАНДА 00 040 0000  УИ
    // N_GEN 0287 gens.lst:243  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000020037
    emit_word(W_0070, f);
    // === SECTION: PROVED ===
    // --- WORD 0071 @ 070107 ---
    // N_GEN 0288 gens.lst:244  КОМАНДА 00 110 0137  СЧ    К1
    // N_GEN 0289 gens.lst:245  КОМАНДА 00 033 0001  УВВ   ’1’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110013700330001
    emit_word(W_0071, f);
    // === SECTION: PROVED ===
    // --- WORD 0072 @ 070110 ---
    // N_GEN 0290 gens.lst:246  КОМАНДА 00 040 0000  УИ
    // N_GEN 0291 gens.lst:247  КОМАНДА 00 110 0140  СЧ    К2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001100140
    emit_word(W_0072, f);
    // === SECTION: PROVED ===
    // --- WORD 0073 @ 070111 ---
    // N_GEN 0292 gens.lst:248  КОМАНДА 00 033 0002  УВВ   ’2’
    // N_GEN 0293 gens.lst:249  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0033000200400000
    emit_word(W_0073, f);
    // === SECTION: PROVED ===
    // --- WORD 0074 @ 070112 ---
    // N_GEN 0294 gens.lst:250  КОМАНДА 00 010 0006  СЧ    6
    // N_GEN 0295 gens.lst:251  КОМАНДА 00 033 0022  УВВ   ’22’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000600330022
    emit_word(W_0074, f);
    // === SECTION: PROVED ===
    // --- WORD 0075 @ 070113 ---
    // N_GEN 0297 gens.lst:253  КОМАНДА 00 040 0000  УИ
    // N_GEN 0298 gens.lst:254  КОМАНДА 00 110 0144  СЧ    К17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001100144
    emit_word(W_0075, f);
    // === SECTION: PROVED ===
    // --- WORD 0076 @ 070114 ---
    // N_GEN 0299 gens.lst:255  КОМАНДА 00 033 0007  УВВ   ’7’
    // N_GEN 0301 gens.lst:257  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0033000700400000
    emit_word(W_0076, f);
    // === SECTION: PROVED ===
    // --- WORD 0077 @ 070115 ---
    // N_GEN 0302 gens.lst:258  КОМАНДА 00 002 0237  ЖДУПРЕ РЕГ   ’237’
    // N_GEN 0303 gens.lst:259  КОМАНДА 00 011 0105  И     Е46
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002023700110105
    emit_word(W_0077, f);
    // === SECTION: PROVED ===
    // --- WORD 0078 @ 070116 ---
    // N_GEN 0304 gens.lst:260  КОМАНДА 00 26 70115  ПО    ЖДУПРЕ
    // N_GEN 0305 gens.lst:261  КОМАНДА 00 002 0237  РЕГ   ’237’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267011500020237
    emit_word(W_0078, f);
    // === SECTION: PROVED ===
    // --- WORD 0079 @ 070117 ---
    // N_GEN 0306 gens.lst:262  КОМАНДА 00 011 0106  И     Е45
    // N_GEN 0307 gens.lst:263  КОМАНДА 00 26 70115  ПО    ЖДУПРЕ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011010602670115
    emit_word(W_0079, f);
    // === SECTION: PROVED ===
    // --- WORD 0080 @ 070120 ---
    // N_GEN 0308 gens.lst:264  КОМАНДА 00 002 0237  РЕГ   ’237’
    // N_GEN 0309 gens.lst:265  КОМАНДА 00 011 0132  И     Е25
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002023700110132
    emit_word(W_0080, f);
    // === SECTION: PROVED ===
    // --- WORD 0081 @ 070121 ---
    // N_GEN 0310 gens.lst:266  КОМАНДА 00 26 70115  ПО    ЖДУПРЕ
    // N_GEN 0311 gens.lst:267  КОМАНДА 00 002 0237  РЕГ   ’237’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267011500020237
    emit_word(W_0081, f);
    // === SECTION: PROVED ===
    // --- WORD 0082 @ 070122 ---
    // N_GEN 0312 gens.lst:268  КОМАНДА 00 011 0126  И     Е29
    // N_GEN 0313 gens.lst:269  КОМАНДА 00 26 70115  ПО    ЖДУПРЕ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011012602670115
    emit_word(W_0082, f);
    // === SECTION: PROVED ===
    // --- WORD 0083 @ 070123 ---
    // N_GEN 0314 gens.lst:270  КОМАНДА 00 002 0237  РЕГ   ’237’
    // N_GEN 0315 gens.lst:271  КОМАНДА 00 011 0127  И     Е28
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002023700110127
    emit_word(W_0083, f);
    // === SECTION: PROVED ===
    // --- WORD 0084 @ 070124 ---
    // N_GEN 0316 gens.lst:272  КОМАНДА 00 26 70115  ПО    ЖДУПРЕ
    // N_GEN 0317 gens.lst:273  КОМАНДА 16 24 00004  УИА   4(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267011572400004
    emit_word(W_0084, f);
    // === SECTION: PROVED ===
    // --- WORD 0085 @ 070125 ---
    // N_GEN 0318 gens.lst:276  КОМАНДА 00 110 0135  СЧ    ВКУ
    // N_GEN 0319 gens.lst:277  КОМАНДА 00 100 1642  ЗП    КУСД1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110013501001642
    emit_word(W_0085, f);
    // === SECTION: PROVED ===
    // --- WORD 0086 @ 070126 ---
    // N_GEN 0320 gens.lst:279  КОМАНДА 01 31 70535  ПВ    ПРЕР(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000007170535
    emit_word(W_0086, f);
    // === SECTION: PROVED ===
    // --- WORD 0087 @ 070127 ---
    // N_GEN 0321 gens.lst:280  КОМАНДА 16 24 00003  УИА   3(М16)
    // N_GEN 0322 gens.lst:281  КОМАНДА 00 110 0136  СЧ    ВКУ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240000301100136
    emit_word(W_0087, f);
    // === SECTION: PROVED ===
    // --- WORD 0088 @ 070130 ---
    // N_GEN 0323 gens.lst:282  КОМАНДА 00 100 1642  ЗП    КУСД1
    // N_GEN 0324 gens.lst:283  КОМАНДА 01 31 70535  ПВ    ПРЕР(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100164207170535
    emit_word(W_0088, f);
    // === SECTION: TESTED ===
    // --- WORD 0089 @ 070131 ---
    // N_GEN 0325 gens.lst:284  КОМАНДА 03 24 00070  ЖДУПР1 УИА   ’70’(М3)
    // N_GEN 0326 gens.lst:285  КОМАНДА 02 24  0000  УИА   КЗ1(М2)
    // ALLOWED SYMBOL R: +КЗ1/КЗ1=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1640007012410000
    emit_word(W_0089, f);
    // === SECTION: PROVED ===
    // --- WORD 0090 @ 070132 ---
    // N_GEN 0327 gens.lst:287  КОМАНДА 04 31 70147  ПВ    КС9(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000023170147
    emit_word(W_0090, f);
    // === SECTION: PROVED ===
    // --- WORD 0091 @ 070133 ---
    // N_GEN 0328 gens.lst:288  КОМАНДА 00 30 70070  ЖДУПР2 ПБ    КУКК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0307007002200000
    emit_word(W_0091, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0092 @ 070134 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // === SECTION: PROVED ===
    // --- WORD 0093 @ 070135 ---
    //  N_GEN 0331 gens.lst:292 КОМАНДА 0040050001 450000 ВКУ КОНД
    // В’40050001450000’ , КУС ЧТЕНИЯ ЗАПИСИ С МД ЗАГР У
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0040050001450000
    emit_word(W_0093, f);
    // === SECTION: PROVED ===
    // --- WORD 0094 @ 070136 ---
    //  N_GEN 0332 gens.lst:293 КОМАНДА 0000002001 460000 ВКУ1 КОНД
    // В’2001460000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002001460000
    emit_word(W_0094, f);
    // === SECTION: PROVED ===
    // --- WORD 0095 @ 070137 ---
    //  N_GEN 0333 gens.lst:294 КОМАНДА 0000000001 020400 К1 КОНД В’1020400’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001020400
    emit_word(W_0095, f);
    // === SECTION: PROVED ===
    // --- WORD 0096 @ 070140 ---
    //  N_GEN 0334 gens.lst:295 КОМАНДА 0000000001 030600 К2 КОНД В’1030600’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001030600
    emit_word(W_0096, f);
    // === SECTION: PROVED ===
    // --- WORD 0097 @ 070141 ---
    //  N_GEN 0335 gens.lst:296 КОМАНДА 0000000001 041600 К4 КОНД В’1041600’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001041600
    emit_word(W_0097, f);
    // === SECTION: PROVED ===
    // --- WORD 0098 @ 070142 ---
    // N_GEN 0336 gens.lst:297  КОМАНДА 0000000001 420400  КОНД  В’1420400’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001420400
    emit_word(W_0098, f);
    // === SECTION: PROVED ===
    // --- WORD 0099 @ 070143 ---
    // N_GEN 0337 gens.lst:298  КОМАНДА 0000000001 430600  КОНД  В’1430600’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001430600
    emit_word(W_0099, f);
    // === SECTION: PROVED ===
    // --- WORD 0100 @ 070144 ---
    //  N_GEN 0338 gens.lst:299 КОМАНДА 0000000001 441600 К17 КОНД В’1441600’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001441600
    emit_word(W_0100, f);
    // === SECTION: PROVED ===
    // --- WORD 0101 @ 070145 ---
    //  N_GEN 0339 gens.lst:300 КОМАНДА 1111111111 111111 ВСЕ1 КОНД
    // В’1111111111111111’ , КОНСТАНТА "ВСЕ ЕДИНИЦЫ"
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 1111111111111111
    emit_word(W_0101, f);
    // === SECTION: PROVED ===
    // --- WORD 0102 @ 070146 ---
    //  N_GEN 0340 gens.lst:301 КОМАНДА 4102041020 410204 ДБ КОНД
    // В’4102041020410204’ , КОД ЗАПОЛНЕНИЯ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4102041020410204
    emit_word(W_0102, f);
    // === SECTION: PROVED ===
    // --- WORD 0103 @ 070147 ---
    // N_GEN 0342 gens.lst:303  КОМАНДА 01 24 76001  КС9    УИА   -1023(М1)
    // N_GEN 0343 gens.lst:304  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0647600100100000
    emit_word(W_0103, f);
    // === SECTION: PROVED ===
    // --- WORD 0104 @ 070150 ---
    // N_GEN 0344 gens.lst:305  КОМАНДА 02 22 00000  КС1    МОДА  (М2)
    // N_GEN 0345 gens.lst:306  КОМАНДА 01 013 1777  СЛЦ   ’1777’(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1220000004131777
    emit_word(W_0104, f);
    // === SECTION: PROVED ===
    // --- WORD 0105 @ 070151 ---
    // N_GEN 0346 gens.lst:307  КОМАНДА 01 37 70150  ЦИКЛ  КС1(М1)
    // N_GEN 0347 gens.lst:308  КОМАНДА 03 012 0000  НТЖ   (М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0777015014120000
    emit_word(W_0105, f);
    // === SECTION: PROVED ===
    // --- WORD 0106 @ 070152 ---
    // N_GEN 0348 gens.lst:309  КОМАНДА 04 26 00000  ПО    (М4)
    // N_GEN 0349 gens.lst:310  КОМАНДА 00 33 00001  СТОП  1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2260000003300001
    emit_word(W_0106, f);
    // === SECTION: PROVED ===
    // --- WORD 0107 @ 070153 ---
    // N_GEN 0350 gens.lst:311  КОМАНДА 04 30 00000  ПБ    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2300000002200000
    emit_word(W_0107, f);
    // === SECTION: PROVED ===
    // --- WORD 0108 @ 070154 ---
    // N_GEN 0357 gens.lst:319  КОМАНДА 03 24 77761  РОСМБ1 УИА   -15(М3)
    // N_GEN 0358 gens.lst:320  КОМАНДА 12 31 70716  ПВ    РБ(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647776153170716
    emit_word(W_0108, f);
    // === SECTION: PROVED ===
    // --- WORD 0109 @ 070155 ---
    // N_GEN 0360 gens.lst:322  КОМАНДА 14 24 00000  УИА   (М14)
    // N_GEN 0361 gens.lst:323  КОМАНДА 12 24 70157  УИА   СТАТИ(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6240000052470157
    emit_word(W_0109, f);
    // === SECTION: PROVED ===
    // --- WORD 0110 @ 070156 ---
    // N_GEN 0362 gens.lst:324  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0363 gens.lst:325  КОМАНДА 00 30 71511  ПБ    ЗПД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000003071511
    emit_word(W_0110, f);
    // === SECTION: PROVED ===
    // --- WORD 0111 @ 070157 ---
    // N_GEN 0366 gens.lst:328  КОМАНДА 04 24 00000  СТАТИ  УИА   0(М4)
    //  N_GEN 0367 gens.lst:329 КОМАНДА 01 24 00013 УИА КУСПГС-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ЗОНЫ 611 (ПГС )
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240000006400013
    emit_word(W_0111, f);
    // === SECTION: PROVED ===
    // --- WORD 0112 @ 070160 ---
    // N_GEN 0368 gens.lst:331  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047170367
    emit_word(W_0112, f);
    // === SECTION: PROVED ===
    // --- WORD 0113 @ 070161 ---
    //  N_GEN 0369 gens.lst:332 КОМАНДА 01 24 00006 УИА КУСОСА-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ОСА
    //  N_GEN 0370 gens.lst:333 КОМАНДА 15 31 71173 ПВ ОБМПМБ(М15) , ОБМЕН С
    // ПРОГРАММНЫМ МБ (ОСА)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640000667171173
    emit_word(W_0113, f);
    // === SECTION: PROVED ===
    // --- WORD 0114 @ 070162 ---
    //  N_GEN 0371 gens.lst:334 КОМАНДА 01 24 00016 УИА КАВМЛ-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ЗОНЫ 725 (АВМЛ )
    // N_GEN 0372 gens.lst:335  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640001647170367
    emit_word(W_0114, f);
    // === SECTION: PROVED ===
    // --- WORD 0115 @ 070163 ---
    //  N_GEN 0373 gens.lst:336 КОМАНДА 01 24 00012 УИА КХЛАМ-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ХЛАМ
    //  N_GEN 0374 gens.lst:337 КОМАНДА 15 31 71173 ПВ ОБМПМБ(М15) , ОБМЕН С
    // ПРОГРАММНЫМ МБ (ХЛАМ)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640001267171173
    emit_word(W_0115, f);
    // === SECTION: PROVED ===
    // --- WORD 0116 @ 070164 ---
    // N_GEN 0376 gens.lst:341  КОМАНДА 04 24 77751  УИА   -23(М4)
    // N_GEN 0377 gens.lst:342  КОМАНДА 01 24 00002  УИА   2(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2247775106400002
    emit_word(W_0116, f);
    // === SECTION: PROVED ===
    // --- WORD 0117 @ 070165 ---
    // N_GEN 0378 gens.lst:344  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047170367
    emit_word(W_0117, f);
    // === SECTION: PROVED ===
    // --- WORD 0118 @ 070166 ---
    // N_GEN 0379 gens.lst:345  КОМАНДА 00 010 0107  СЧ    Е44
    // N_GEN 0380 gens.lst:346  КОМАНДА 00 015 0106  ИЛИ   Е45
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010010700150106
    emit_word(W_0118, f);
    // === SECTION: PROVED ===
    // --- WORD 0119 @ 070167 ---
    // N_GEN 0381 gens.lst:347  КОМАНДА 00 111 1741  И     МДС
    // N_GEN 0382 gens.lst:348  КОМАНДА 00 26 70322  ПО    ЗУ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111174102670322
    emit_word(W_0119, f);
    // === SECTION: PROVED ===
    // --- WORD 0120 @ 070170 ---
    // N_GEN 0383 gens.lst:349  КОМАНДА 00 010 0162  СЧ    Е1
    // N_GEN 0384 gens.lst:350  КОМАНДА 00 100 1706  ЗП    ПРПЕ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010016201001706
    emit_word(W_0120, f);
    // === SECTION: PROVED ===
    // --- WORD 0121 @ 070171 ---
    // N_GEN 0385 gens.lst:351  КОМАНДА 16 24 00003  УИА   3(М16)
    // N_GEN 0386 gens.lst:352  КОМАНДА 00 30 70241  ПБ    ЗУ11
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240000303070241
    emit_word(W_0121, f);
    // === SECTION: PROVED ===
    // --- WORD 0122 @ 070172 ---
    // N_GEN 0387 gens.lst:353  КОМАНДА 01 24 00000  АЦП    УИА   0(М1)
    //  N_GEN 0388 gens.lst:354 КОМАНДА 15 31 71222 ПВ ОБМИМБ(М15) , ОБМЕН С
    // ИНФОРМАЦИОННЫМ МБ (ЧТЕНИЕ )
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640000067171222
    emit_word(W_0122, f);
    // === SECTION: PROVED ===
    // --- WORD 0123 @ 070173 ---
    // N_GEN 0390 gens.lst:356  КОМАНДА 04 24 77772  УИА   -6(М4)
    //  N_GEN 0391 gens.lst:357 КОМАНДА 01 24 00001 УИА КДИСП-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ДИСП70 И ДР.
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2247777206400001
    emit_word(W_0123, f);
    // === SECTION: PROVED ===
    // --- WORD 0124 @ 070174 ---
    // N_GEN 0392 gens.lst:359  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047170367
    emit_word(W_0124, f);
    // === SECTION: PROVED ===
    // --- WORD 0125 @ 070175 ---
    //  N_GEN 0408 gens.lst:375 КОМАНДА 01 24 00026 УИА КУСГ1-КУСЧТЗ(М1), М1 :=
    // СМЕЩЕНИЕ КУС 1-ГО НЕРЕЗ И
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640002602200000
    emit_word(W_0125, f);
    // === SECTION: PROVED ===
    // --- WORD 0126 @ 070176 ---
    // N_GEN 0409 gens.lst:377  КОМАНДА 04 24 00000  М244   УИА   (М4)
    // N_GEN 0410 gens.lst:378  КОМАНДА 00 110 1650  СЧ    ЛСТБАЗ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240000001101650
    emit_word(W_0126, f);
    // === SECTION: PROVED ===
    // --- WORD 0127 @ 070177 ---
    // N_GEN 0411 gens.lst:379  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 0412 gens.lst:380  КОМАНДА 01 115 0376  ИЛИ   КУСЧТЗ(М1) , ОБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007605150376
    emit_word(W_0127, f);
    // === SECTION: PROVED ===
    // --- WORD 0128 @ 070200 ---
    //  N_GEN 0413 gens.lst:381 КОМАНДА 01 100 0376 ЗП КУСЧТЗ(М1) , СОХРАНЕНИЕ
    // ПОЛНОГО КУС
    // N_GEN 0414 gens.lst:382  КОМАНДА 00 042 0007  СЧИ   М7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0500037600420007
    emit_word(W_0128, f);
    // === SECTION: PROVED ===
    // --- WORD 0129 @ 070201 ---
    // N_GEN 0415 gens.lst:383  КОМАНДА 00 100 1651  ЗП    ЗАПМ7
    // N_GEN 0416 gens.lst:384  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100165147170367
    emit_word(W_0129, f);
    // === SECTION: PROVED ===
    // --- WORD 0130 @ 070202 ---
    // N_GEN 0417 gens.lst:385  КОМАНДА 00 110 1651  СЧ    ЗАПМ7
    // N_GEN 0418 gens.lst:386  КОМАНДА 00 040 0007  УИ    М7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165100400007
    emit_word(W_0130, f);
    // === SECTION: PROVED ===
    // --- WORD 0131 @ 070203 ---
    // N_GEN 0419 gens.lst:387  КОМАНДА 00 110 1650  СЧ    ЛСТБАЗ
    // N_GEN 0420 gens.lst:388  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000400006
    emit_word(W_0131, f);
    // === SECTION: PROVED ===
    // --- WORD 0132 @ 070204 ---
    // N_GEN 0421 gens.lst:389  КОМАНДА 06 30 00000  ПБ    (М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300000002200000
    emit_word(W_0132, f);
    // === SECTION: PROVED ===
    // --- WORD 0133 @ 070205 ---
    // N_GEN 0422 gens.lst:391  КОМАНДА 00 110 1650  КОН1   СЧ    ЛСТБАЗ
    // N_GEN 0423 gens.lst:392  КОМАНДА 00 036 0076  СДА   64-2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000360076
    emit_word(W_0133, f);
    // === SECTION: TESTED ===
    // --- WORD 0134 @ 070206 ---
    // N_GEN 0424 gens.lst:393  КОМАНДА 00 115 0425  ИЛИ   КУСГ2
    // N_GEN 0425 gens.lst:394  КОМАНДА 00 013 0000  СЛЦ   НОММЛ
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ=000605 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0115042500130605
    emit_word(W_0134, f);
    // === SECTION: TESTED ===
    // --- WORD 0135 @ 070207 ---
    // N_GEN 0426 gens.lst:395  КОМАНДА 06 044 0016  УИИ   М16(М6)
    // N_GEN 0427 gens.lst:396  КОМАНДА 00 30  0000  ПБ    ФИЗОБМ
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3044001603005176
    emit_word(W_0135, f);
    // === SECTION: PROVED ===
    // --- WORD 0136 @ 070210 ---
    // N_GEN 0428 gens.lst:397  КОМАНДА 01 24 00030  КОН2   УИА   24(М1)
    // N_GEN 0429 gens.lst:398  КОМАНДА 00 30 70176  ПБ    М244
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640003003070176
    emit_word(W_0136, f);
    // === SECTION: PROVED ===
    // --- WORD 0137 @ 070211 ---
    // N_GEN 0431 gens.lst:400  КОМАНДА 00 110 1650  ВЫХ777 СЧ    ЛСТБАЗ
    // N_GEN 0432 gens.lst:401  КОМАНДА 00 036 0112  СДА   64+10
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000360112
    emit_word(W_0137, f);
    // === SECTION: PROVED ===
    // --- WORD 0138 @ 070212 ---
    // N_GEN 0433 gens.lst:402  КОМАНДА 00 040 0006  УИ    М6
    // N_GEN 0434 gens.lst:403  КОМАНДА 00 24 02003  УИА   ’2003’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000602402003
    emit_word(W_0138, f);
    // === SECTION: TESTED ===
    // --- WORD 0139 @ 070213 ---
    // N_GEN 0435 gens.lst:406  КОМАНДА 00 010 0000  СЧ    ТЗФСТР
    // N_GEN 0436 gens.lst:407  КОМАНДА 06 012 0103  НТЖ   Е48(М6)
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010103030120103
    emit_word(W_0139, f);
    // === SECTION: PROVED ===
    // --- WORD 0140 @ 070214 ---
    // N_GEN 0437 gens.lst:408  КОМАНДА 00 112 1543  НТЖ   ЛИСТА3
    // N_GEN 0438 gens.lst:409  КОМАНДА 00 115 1647  ИЛИ   ЗАП20Р
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0112154301151647
    emit_word(W_0140, f);
    // === SECTION: TESTED ===
    // --- WORD 0141 @ 070215 ---
    // N_GEN 0439 gens.lst:410  КОМАНДА 00 000 0000  ЗП    ТЗФСТР
    //  N_GEN 0440 gens.lst:411 КОМАНДА 07 30 0000 ПБ НАЧ-НОМБОБ(М7), ПЕРЕХОД К
    // НАЧ (НОМБОБ)
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
    // ALLOWED SYMBOL R: +НОМБОБ/НАЧ=010060 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000103037000060
    emit_word(W_0141, f);
    // === SECTION: PROVED ===
    // --- WORD 0142 @ 070216 ---
    // N_GEN 0444 gens.lst:415  КОМАНДА 00 110 1650  А      СЧ    ЛСТБАЗ
    // N_GEN 0445 gens.lst:416  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000400006
    emit_word(W_0142, f);
    // === SECTION: TESTED ===
    // --- WORD 0143 @ 070217 ---
    //  N_GEN 0446 gens.lst:417 КОМАНДА 06 30 0000 ПБ АЛИСТЫ-ГЕНС1(М6), ПЕРЕХОД
    // К АЛИСТЫ
    // ALLOWED SYMBOL L: +ГЕНС1/АЛИСТЫ=061110 -ГЕНС1/ГЕНС1=060000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3300111002200000
    emit_word(W_0143, f);
    // === SECTION: PROVED ===
    // --- WORD 0144 @ 070220 ---
    // N_GEN 0447 gens.lst:419  КОМАНДА 00 110 1650  ПОИСК  СЧ    ЛСТБАЗ
    // N_GEN 0448 gens.lst:420  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000400006
    emit_word(W_0144, f);
    // === SECTION: TESTED ===
    // --- WORD 0145 @ 070221 ---
    // N_GEN 0449 gens.lst:421  КОМАНДА 06 30  0000  ПБ    ПОИСКС-ГЕНС1(М6)
    // ALLOWED SYMBOL L: +ГЕНС1/ПОИСКС=061277 -ГЕНС1/ГЕНС1=060000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3300127702200000
    emit_word(W_0145, f);
    // === SECTION: PROVED ===
    // --- WORD 0146 @ 070222 ---
    // N_GEN 0450 gens.lst:423  КОМАНДА 00 110 1650  ОБЩГ   СЧ    ЛСТБАЗ
    // N_GEN 0451 gens.lst:424  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000400006
    emit_word(W_0146, f);
    // === SECTION: TESTED ===
    // --- WORD 0147 @ 070223 ---
    // N_GEN 0452 gens.lst:425  КОМАНДА 06 30  0000  ПБ    АОБЩГ-ГЕНС1(М6)
    // ALLOWED SYMBOL L: +ГЕНС1/АОБЩГ=061267 -ГЕНС1/ГЕНС1=060000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3300126702200000
    emit_word(W_0147, f);
    // === SECTION: PROVED ===
    // --- WORD 0148 @ 070224 ---
    // N_GEN 0453 gens.lst:427  КОМАНДА 00 110 1650  ОБЩ1   СЧ    ЛСТБАЗ
    // N_GEN 0454 gens.lst:428  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000400006
    emit_word(W_0148, f);
    // === SECTION: TESTED ===
    // --- WORD 0149 @ 070225 ---
    // N_GEN 0455 gens.lst:429  КОМАНДА 06 30  0000  ПБ    АОБЩ1-ГЕНС1(М6)
    // ALLOWED SYMBOL L: +ГЕНС1/АОБЩ1=061165 -ГЕНС1/ГЕНС1=060000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3300116502200000
    emit_word(W_0149, f);
    // === SECTION: PROVED ===
    // --- WORD 0150 @ 070226 ---
    // N_GEN 0456 gens.lst:431  КОМАНДА 00 042 0006  ВАВ    СЧИ   М6
    // N_GEN 0457 gens.lst:432  КОМАНДА 00 100 0231  ЗП    ЗАПМ6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042000601000231
    emit_word(W_0150, f);
    // === SECTION: PROVED ===
    // --- WORD 0151 @ 070227 ---
    // N_GEN 0458 gens.lst:433  КОМАНДА 00 110 1650  СЧ    ЛСТБАЗ
    // N_GEN 0459 gens.lst:434  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000400006
    emit_word(W_0151, f);
    // === SECTION: TESTED ===
    // --- WORD 0152 @ 070230 ---
    //  N_GEN 0460 gens.lst:435 КОМАНДА 06 30 0000 ПБ ВАВ1-ГЕНС1(М6), ПЕРЕХОД К
    // ВАВ1
    // ALLOWED SYMBOL L: +ГЕНС1/ВАВ1=061157 -ГЕНС1/ГЕНС1=060000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3300115702200000
    emit_word(W_0152, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0153 @ 070231 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // === SECTION: PROVED ===
    // --- WORD 0154 @ 070232 ---
    //  N_GEN 0468 gens.lst:444 КОМАНДА 17 24 76001 ПЕРЕПС УИА -1023(М17) , СЧ
    // ТЧИК СЛОВ В СТРАНИЦЕ (1024)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7647600102200000
    emit_word(W_0154, f);
    // === SECTION: PROVED ===
    // --- WORD 0155 @ 070233 ---
    // N_GEN 0469 gens.lst:446  КОМАНДА 17 22 01777  Б2     МОДА  1023(М17)
    // N_GEN 0470 gens.lst:447  КОМАНДА 01 010 0000  СЧ    (М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7620177704100000
    emit_word(W_0155, f);
    // === SECTION: PROVED ===
    // --- WORD 0156 @ 070234 ---
    // N_GEN 0471 gens.lst:448  КОМАНДА 17 22 01777  МОДА  1023(М17)
    // N_GEN 0472 gens.lst:449  КОМАНДА 02 000 0000  ЗП    (М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7620177710000000
    emit_word(W_0156, f);
    // === SECTION: PROVED ===
    // --- WORD 0157 @ 070235 ---
    // N_GEN 0473 gens.lst:450  КОМАНДА 17 37 70233  ЦИКЛ  Б2(М17)
    // N_GEN 0474 gens.lst:451  КОМАНДА 01 25 02000  СЛИА  1024(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7777023306502000
    emit_word(W_0157, f);
    // === SECTION: PROVED ===
    // --- WORD 0158 @ 070236 ---
    // N_GEN 0475 gens.lst:452  КОМАНДА 02 25 02000  СЛИА  1024(М2)
    //  N_GEN 0476 gens.lst:453 КОМАНДА 04 37 70232 ЦИКЛ ПЕРЕПС(М4) , ЦИКЛ ПО
    // ЧИСЛУ СТРАНИЦ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1250200023770232
    emit_word(W_0158, f);
    // === SECTION: PROVED ===
    // --- WORD 0159 @ 070237 ---
    // N_GEN 0477 gens.lst:454  КОМАНДА 15 30 00000  ПБ    (М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6700000002200000
    emit_word(W_0159, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0160 @ 070240 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // === SECTION: PROVED ===
    // --- WORD 0161 @ 070241 ---
    // N_GEN 0479 gens.lst:457  КОМАНДА 01 24 77775  ЗУ11   УИА   -3(М1)
    // N_GEN 0480 gens.lst:458  КОМАНДА 00 110 1741  СЧ    МДС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0647777501101741
    emit_word(W_0161, f);
    // === SECTION: PROVED ===
    // --- WORD 0162 @ 070242 ---
    // N_GEN 0481 gens.lst:459  КОМАНДА 16 011 0103  И     Е48(М16)
    // N_GEN 0482 gens.lst:460  КОМАНДА 00 26 70316  ПО    ЗУН
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7011010302670316
    emit_word(W_0162, f);
    // === SECTION: PROVED ===
    // --- WORD 0163 @ 070243 ---
    // N_GEN 0483 gens.lst:461  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0484 gens.lst:462  КОМАНДА 00 100 1700  ЗП    РЯ3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000001001700
    emit_word(W_0163, f);
    // === SECTION: PROVED ===
    // --- WORD 0164 @ 070244 ---
    // N_GEN 0485 gens.lst:463  КОМАНДА 16 22 77775  ЗУР    МОДА  -3(М16)
    // N_GEN 0486 gens.lst:464  КОМАНДА 00 110 1762  СЧ    УСТРМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7227777501101762
    emit_word(W_0164, f);
    // === SECTION: PROVED ===
    // --- WORD 0165 @ 070245 ---
    // N_GEN 0487 gens.lst:465  КОМАНДА 00 036 0120  СДА   64+16
    //  N_GEN 0488 gens.lst:466 КОМАНДА 01 111 1501 И Е32П25+3(М1), МАСКА ДЛЯ
    // КОНКРЕТНОГО УСТРОЙСТВА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036012005111501
    emit_word(W_0165, f);
    // === SECTION: PROVED ===
    // --- WORD 0166 @ 070246 ---
    // N_GEN 0489 gens.lst:467  КОМАНДА 00 26 70315  ПО    ЗУСТ
    // N_GEN 0490 gens.lst:468  КОМАНДА 01 044 0006  УИИ   М6(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267031504440006
    emit_word(W_0166, f);
    // === SECTION: PROVED ===
    // --- WORD 0167 @ 070247 ---
    // N_GEN 0491 gens.lst:471  КОМАНДА 06 25 00003  СЛИА  3(М6)
    // N_GEN 0492 gens.lst:472  КОМАНДА 00 042 0006  СЧИ   М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3250000300420006
    emit_word(W_0167, f);
    // === SECTION: PROVED ===
    // --- WORD 0168 @ 070250 ---
    // N_GEN 0493 gens.lst:473  КОМАНДА 00 036 0033  СДА   64-37
    // N_GEN 0494 gens.lst:474  КОМАНДА 00 100 1642  ЗП    КУСД1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036003301001642
    emit_word(W_0168, f);
    // === SECTION: PROVED ===
    // --- WORD 0169 @ 070251 ---
    // N_GEN 0495 gens.lst:475  КОМАНДА 00 30 70434  ПБ    ЗАПР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0307043402200000
    emit_word(W_0169, f);
    // === SECTION: PROVED ===
    // --- WORD 0170 @ 070252 ---
    // N_GEN 0496 gens.lst:477  КОМАНДА 06 24 77777  ЗУ1    УИА   -1(М6)
    // N_GEN 0497 gens.lst:478  КОМАНДА 11 24 00003  УИА   3(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247777746400003
    emit_word(W_0170, f);
    // === SECTION: PROVED ===
    // --- WORD 0171 @ 070253 ---
    // N_GEN 0498 gens.lst:479  КОМАНДА 06 044 0004  ЗУС    УИИ   М4(М6)
    // N_GEN 0499 gens.lst:480  КОМАНДА 04 25 00021  СЛИА  17(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3044000422500021
    emit_word(W_0171, f);
    // === SECTION: PROVED ===
    // --- WORD 0172 @ 070254 ---
    // N_GEN 0500 gens.lst:481  КОМАНДА 00 042 0004  СЧИ   М4
    // N_GEN 0501 gens.lst:482  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042000470330020
    emit_word(W_0172, f);
    // === SECTION: PROVED ===
    // --- WORD 0173 @ 070255 ---
    // N_GEN 0502 gens.lst:483  КОМАНДА 00 040 0000  УИ
    //  N_GEN 0503 gens.lst:484 КОМАНДА 16 033 4000 УВВ ’4000’(М16), ЧТЕНИЕ
    // РЕГИСТРА КМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000070334000
    emit_word(W_0173, f);
    // === SECTION: PROVED ===
    // --- WORD 0174 @ 070256 ---
    // N_GEN 0504 gens.lst:485  КОМАНДА 00 040 0000  УИ
    // N_GEN 0505 gens.lst:486  КОМАНДА 00 100 1646  ЗП    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001001646
    emit_word(W_0174, f);
    // === SECTION: PROVED ===
    // --- WORD 0175 @ 070257 ---
    // N_GEN 0506 gens.lst:487  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0507 gens.lst:488  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000070330020
    emit_word(W_0175, f);
    // === SECTION: PROVED ===
    // --- WORD 0176 @ 070260 ---
    // N_GEN 0508 gens.lst:489  КОМАНДА 00 040 0000  УИ
    // N_GEN 0509 gens.lst:490  КОМАНДА 04 24 77764  УИА   -12(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000022477764
    emit_word(W_0176, f);
    // === SECTION: PROVED ===
    // --- WORD 0177 @ 070261 ---
    // N_GEN 0510 gens.lst:491  КОМАНДА 04 25 00003  ЗУ2    СЛИА  3(М4)
    // N_GEN 0511 gens.lst:492  КОМАНДА 00 110 1615  СЧ    П7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2250000301101615
    emit_word(W_0177, f);
    // === SECTION: PROVED ===
    // --- WORD 0178 @ 070262 ---
    // N_GEN 0512 gens.lst:493  КОМАНДА 04 036 0100  СДА   64(М4)
    // N_GEN 0513 gens.lst:494  КОМАНДА 00 100 1645  ЗП    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2036010001001645
    emit_word(W_0178, f);
    // === SECTION: PROVED ===
    // --- WORD 0179 @ 070263 ---
    // N_GEN 0514 gens.lst:495  КОМАНДА 00 111 1646  И     РЯ2
    // N_GEN 0515 gens.lst:496  КОМАНДА 00 26 70271  ПО    ЗУВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111164602670271
    emit_word(W_0179, f);
    // === SECTION: PROVED ===
    // --- WORD 0180 @ 070264 ---
    // N_GEN 0516 gens.lst:497  КОМАНДА 00 110 1756  СЧ    NБЭСМ
    // N_GEN 0517 gens.lst:498  КОМАНДА 00 111 1615  И     П7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110175601111615
    emit_word(W_0180, f);
    // === SECTION: PROVED ===
    // --- WORD 0181 @ 070265 ---
    // N_GEN 0518 gens.lst:499  КОМАНДА 04 036 0100  СДА   64(М4)
    // N_GEN 0519 gens.lst:500  КОМАНДА 00 112 1646  НТЖ   РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2036010001121646
    emit_word(W_0181, f);
    // === SECTION: PROVED ===
    // --- WORD 0182 @ 070266 ---
    // N_GEN 0520 gens.lst:501  КОМАНДА 00 111 1645  И     РЯ1
    // N_GEN 0521 gens.lst:502  КОМАНДА 00 27 70273  ПЕ    ЗУ3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111164502770273
    emit_word(W_0182, f);
    // === SECTION: PROVED ===
    // --- WORD 0183 @ 070267 ---
    // N_GEN 0522 gens.lst:503  КОМАНДА 00 110 1645  СЧ    РЯ1
    // N_GEN 0523 gens.lst:504  КОМАНДА 00 112 1640  НТЖ   ВСЕЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164501121640
    emit_word(W_0183, f);
    // === SECTION: PROVED ===
    // --- WORD 0184 @ 070270 ---
    // N_GEN 0524 gens.lst:505  КОМАНДА 00 111 1646  И     РЯ2
    // N_GEN 0525 gens.lst:506  КОМАНДА 00 100 1646  ЗП    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111164601001646
    emit_word(W_0184, f);
    // === SECTION: PROVED ===
    // --- WORD 0185 @ 070271 ---
    // N_GEN 0533 gens.lst:514  КОМАНДА 00 110 1700  ЗУВ    СЧ    РЯ3
    // N_GEN 0534 gens.lst:515  КОМАНДА 11 015 0147  ИЛИ   Е12(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110170044150147
    emit_word(W_0185, f);
    // === SECTION: PROVED ===
    // --- WORD 0186 @ 070272 ---
    // N_GEN 0536 gens.lst:517  КОМАНДА 00 100 1700  ЗП    РЯ3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100170002200000
    emit_word(W_0186, f);
    // === SECTION: PROVED ===
    // --- WORD 0187 @ 070273 ---
    // N_GEN 0537 gens.lst:519  КОМАНДА 11 25 77777  ЗУ3    СЛИА  -1(М11)
    // N_GEN 0538 gens.lst:520  КОМАНДА 04 35 70261  ПИНО  ЗУ2(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4657777723570261
    emit_word(W_0187, f);
    // === SECTION: PROVED ===
    // --- WORD 0188 @ 070274 ---
    // N_GEN 0540 gens.lst:522  КОМАНДА 06 044 0004  УИИ   М4(М6)
    // N_GEN 0541 gens.lst:523  КОМАНДА 04 25 00017  СЛИА  15(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3044000422500017
    emit_word(W_0188, f);
    // === SECTION: PROVED ===
    // --- WORD 0189 @ 070275 ---
    // N_GEN 0543 gens.lst:525  КОМАНДА 00 042 0004  СЧИ   М4
    // N_GEN 0544 gens.lst:526  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042000470330020
    emit_word(W_0189, f);
    // === SECTION: PROVED ===
    // --- WORD 0190 @ 070276 ---
    // N_GEN 0546 gens.lst:528  КОМАНДА 00 040 0000  УИ
    // N_GEN 0547 gens.lst:529  КОМАНДА 00 110 1646  СЧ    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001101646
    emit_word(W_0190, f);
    // === SECTION: PROVED ===
    // --- WORD 0191 @ 070277 ---
    // N_GEN 0548 gens.lst:530  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // N_GEN 0549 gens.lst:531  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7033002000400000
    emit_word(W_0191, f);
    // === SECTION: PROVED ===
    // --- WORD 0192 @ 070300 ---
    // N_GEN 0550 gens.lst:532  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0551 gens.lst:533  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000070330020
    emit_word(W_0192, f);
    // === SECTION: PROVED ===
    // --- WORD 0193 @ 070301 ---
    // N_GEN 0552 gens.lst:536  КОМАНДА 00 040 0000  УИ
    // N_GEN 0553 gens.lst:537  КОМАНДА 11 24 00007  УИА   7(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000046400007
    emit_word(W_0193, f);
    // === SECTION: PROVED ===
    // --- WORD 0194 @ 070302 ---
    // N_GEN 0555 gens.lst:539  КОМАНДА 06 37 70253  ЦИКЛ  ЗУС(М6)
    // N_GEN 0556 gens.lst:540  КОМАНДА 04 24 00061  УИА   ’61’(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3377025322400061
    emit_word(W_0194, f);
    // === SECTION: PROVED ===
    // --- WORD 0195 @ 070303 ---
    // N_GEN 0557 gens.lst:541  КОМАНДА 00 042 0004  СЧИ   М4
    // N_GEN 0558 gens.lst:542  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042000470330020
    emit_word(W_0195, f);
    // === SECTION: PROVED ===
    // --- WORD 0196 @ 070304 ---
    // N_GEN 0559 gens.lst:543  КОМАНДА 00 040 0000  УИ
    //  N_GEN 0560 gens.lst:544 КОМАНДА 16 033 4000 УВВ ’4000’(М16), ПРОЧИТАТЬ
    // СОДЕРЖИМОЕ РЕГИСТРА КМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000070334000
    emit_word(W_0196, f);
    // === SECTION: PROVED ===
    // --- WORD 0197 @ 070305 ---
    // N_GEN 0561 gens.lst:545  КОМАНДА 00 040 0000  УИ
    // N_GEN 0562 gens.lst:546  КОМАНДА 00 115 1700  ИЛИ   РЯ3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001151700
    emit_word(W_0197, f);
    // === SECTION: PROVED ===
    // --- WORD 0198 @ 070306 ---
    // N_GEN 0563 gens.lst:547  КОМАНДА 00 112 1700  НТЖ   РЯ3
    // N_GEN 0564 gens.lst:548  КОМАНДА 00 100 1700  ЗП    РЯ3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0112170001001700
    emit_word(W_0198, f);
    // === SECTION: PROVED ===
    // --- WORD 0199 @ 070307 ---
    // N_GEN 0565 gens.lst:549  КОМАНДА 04 24 00057  УИА   ’57’(М4)
    // N_GEN 0566 gens.lst:550  КОМАНДА 00 042 0004  СЧИ   М4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240005700420004
    emit_word(W_0199, f);
    // === SECTION: PROVED ===
    // --- WORD 0200 @ 070310 ---
    // N_GEN 0567 gens.lst:551  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // N_GEN 0568 gens.lst:552  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7033002000400000
    emit_word(W_0200, f);
    // === SECTION: PROVED ===
    // --- WORD 0201 @ 070311 ---
    // N_GEN 0569 gens.lst:553  КОМАНДА 00 110 1700  СЧ    РЯ3
    // N_GEN 0570 gens.lst:554  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110170070330020
    emit_word(W_0201, f);
    // === SECTION: PROVED ===
    // --- WORD 0202 @ 070312 ---
    // N_GEN 0571 gens.lst:555  КОМАНДА 00 040 0000  УИ
    // N_GEN 0572 gens.lst:556  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000100000
    emit_word(W_0202, f);
    // === SECTION: PROVED ===
    // --- WORD 0203 @ 070313 ---
    // N_GEN 0573 gens.lst:557  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // N_GEN 0574 gens.lst:558  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7033002000400000
    emit_word(W_0203, f);
    // === SECTION: PROVED ===
    // --- WORD 0204 @ 070314 ---
    //  N_GEN 0575 gens.lst:560 КОМАНДА 06 31 70572 ПВ ОСВКМД(М6) , ОСВОБОДИТЬ
    // КМД (СНЯТЬ ЗАНЯТОСТЬ)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033170572
    emit_word(W_0204, f);
    // === SECTION: PROVED ===
    // --- WORD 0205 @ 070315 ---
    // N_GEN 0576 gens.lst:561  КОМАНДА 01 37 70244  ЗУСТ   ЦИКЛ  ЗУР(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0777024402200000
    emit_word(W_0205, f);
    // === SECTION: PROVED ===
    // --- WORD 0206 @ 070316 ---
    // N_GEN 0577 gens.lst:563  КОМАНДА 00 042 0016  ЗУН    СЧИ   М16
    // N_GEN 0578 gens.lst:564  КОМАНДА 00 011 0160  И     Е3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001600110160
    emit_word(W_0206, f);
    // === SECTION: PROVED ===
    // --- WORD 0207 @ 070317 ---
    // N_GEN 0579 gens.lst:565  КОМАНДА 00 27 70321  ПЕ    ЗУ4
    // N_GEN 0580 gens.lst:566  КОМАНДА 16 24 00004  УИА   4(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277032172400004
    emit_word(W_0207, f);
    // === SECTION: PROVED ===
    // --- WORD 0208 @ 070320 ---
    // N_GEN 0581 gens.lst:567  КОМАНДА 00 30 70241  ПБ    ЗУ11
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0307024102200000
    emit_word(W_0208, f);
    // === SECTION: PROVED ===
    // --- WORD 0209 @ 070321 ---
    // N_GEN 0582 gens.lst:569  КОМАНДА 00 010 0000  ЗУ4    СЧ
    // N_GEN 0583 gens.lst:570  КОМАНДА 00 100 1706  ЗП    ПРПЕ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000001001706
    emit_word(W_0209, f);
    // === SECTION: PROVED ===
    // --- WORD 0210 @ 070322 ---
    //  N_GEN 0593 gens.lst:580 КОМАНДА 17 24 50000 УИА ’50000’(М17), М17 :=
    // БАЗА МОДУЛЯ ПЧКЗ
    // N_GEN 0594 gens.lst:581  КОМАНДА 00 110 1760  СЧ    ВЛА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7645000001101760
    emit_word(W_0210, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0211 @ 070323 ---
    //  N_GEN 0595 gens.lst:582 КОМАНДА 17 000 0000 ЗП ВЛАД-ПЧКЗ(М17), ЗАПИСАТЬ
    // В ПОЛЕ ВЛАД
    //  N_GEN 0596 gens.lst:583 КОМАНДА 17-00002000 ЗП ВЛИ-ЭКСТ-1024(М17),
    // ЗАПИСАТЬ В ПОЛЕ ВЛИ
    // ALLOWED SYMBOL L: +ПЧКЗ/ОРГ1=011031 -ПЧКЗ/ПЧКЗ=010000 +extra 00000
    // ALLOWED SYMBOL R: +ЭКСТ/ВЛИ=010342 -ЭКСТ/ЭКСТ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7400103175006342
    emit_word(W_0211, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0212 @ 070324 ---
    // N_GEN 0597 gens.lst:584  КОМАНДА 00 110 1765  СЧ    ВЛА1
    //  N_GEN 0598 gens.lst:585 КОМАНДА 17-000 0003 ЗП ВЛАД+1-ПЧКЗ(М17),
    // ЗАПИСАТЬ ВО ВТОРУЮ ЯЧЕЙКУ
    // ALLOWED SYMBOL R: +ПЧКЗ/ОРГ1=011031 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176574001032
    emit_word(W_0212, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0213 @ 070325 ---
    //  N_GEN 0599 gens.lst:586 КОМАНДА 17-00001777 ЗП ВЛИ-ЭКСТ-1023(М17),
    // ЗАПИСАТЬ В ЭКСТ
    //  N_GEN 0600 gens.lst:587 КОМАНДА 17 010 0000 СЧ ВЕ-ПЧКЗ(М17), СМ :=
    // ПРИЗНАК ВЕ
    // ALLOWED SYMBOL L: +ЭКСТ/ВЛИ=010342 -ЭКСТ/ЭКСТ=010000 +extra 00000
    // ALLOWED SYMBOL R: +ПЧКЗ/ВЕ=010764 -ПЧКЗ/ПЧКЗ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7500634374100764
    emit_word(W_0213, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0214 @ 070326 ---
    //  N_GEN 0601 gens.lst:588 КОМАНДА 17-00002000 ЗП ВЕ1-ЭКСТ-1024(М17),
    // ЗАПИСАТЬ В ВЕ1
    // N_GEN 0602 gens.lst:589  КОМАНДА 00 110 1616  СЧ    П17
    // ALLOWED SYMBOL L: +ЭКСТ/ВЕ1=010344 -ЭКСТ/ЭКСТ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7500634401101616
    emit_word(W_0214, f);
    // === SECTION: PROVED ===
    // --- WORD 0215 @ 070327 ---
    // N_GEN 0603 gens.lst:590  КОМАНДА 00 036 0054  СДА   64-20
    // N_GEN 0604 gens.lst:591  КОМАНДА 00 111 1757  И     КГОД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036005401111757
    emit_word(W_0215, f);
    // === SECTION: PROVED ===
    // --- WORD 0216 @ 070330 ---
    // N_GEN 0605 gens.lst:592  КОМАНДА 00 036 0074  СДА   64-4
    // N_GEN 0606 gens.lst:593  КОМАНДА 00 100 1700  ЗП    РЯ3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007401001700
    emit_word(W_0216, f);
    // === SECTION: PROVED ===
    // --- WORD 0217 @ 070331 ---
    // N_GEN 0607 gens.lst:594  КОМАНДА 00 110 1616  СЧ    П17
    // N_GEN 0608 gens.lst:595  КОМАНДА 00 036 0060  СДА   64-16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110161600360060
    emit_word(W_0217, f);
    // === SECTION: PROVED ===
    // --- WORD 0218 @ 070332 ---
    // N_GEN 0609 gens.lst:596  КОМАНДА 00 111 1757  И     КГОД
    // N_GEN 0610 gens.lst:597  КОМАНДА 00 036 0060  СДА   64-16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111175700360060
    emit_word(W_0218, f);
    // === SECTION: TESTED ===
    // --- WORD 0219 @ 070333 ---
    // N_GEN 0611 gens.lst:598  КОМАНДА 00 115 1700  ИЛИ   РЯ3
    //  N_GEN 0612 gens.lst:601 КОМАНДА 17 015 0000 ИЛИ ПЧГОД-ПЧКЗ(М17),
    // ДОБАВИТЬ К СУЩЕСТВУЮЩЕМУ
    // ALLOWED SYMBOL R: +ПЧКЗ/ГОД=011055 -ПЧКЗ/ПЧКЗ=010000 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0115170074151055
    emit_word(W_0219, f);
    // === SECTION: TESTED ===
    // --- WORD 0220 @ 070334 ---
    //  N_GEN 0613 gens.lst:602 КОМАНДА 17 000 0000 ЗП ПЧГОД-ПЧКЗ(М17), ЗАПИСАТЬ
    // ГОД В ПЧГОД
    // N_GEN 0614 gens.lst:603  КОМАНДА 04 24 77751  УИА   -23(М4)
    // ALLOWED SYMBOL L: +ПЧКЗ/ГОД=011055 -ПЧКЗ/ПЧКЗ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7400105522477751
    emit_word(W_0220, f);
    // === SECTION: PROVED ===
    // --- WORD 0221 @ 070335 ---
    // N_GEN 0615 gens.lst:604  КОМАНДА 01 24 00000  УИА   0(М1)
    //  N_GEN 0616 gens.lst:605 КОМАНДА 15 31 71173 ПВ ОБМПМБ(М15) , ЗАПИСЬ 1-30
    // СТРАНИЦ НА 0-27 ТРАКТ Ы
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640000067171173
    emit_word(W_0221, f);
    // === SECTION: PROVED ===
    // --- WORD 0222 @ 070336 ---
    //  N_GEN 0617 gens.lst:606 КОМАНДА 01 24 00017 УИА КЦИРК-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ЦИРКУЛ
    // N_GEN 0618 gens.lst:607  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640001747170367
    emit_word(W_0222, f);
    // === SECTION: PROVED ===
    // --- WORD 0223 @ 070337 ---
    //  N_GEN 0619 gens.lst:608 КОМАНДА 01 24 00013 УИА КУСПГС-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ПГС
    //  N_GEN 0620 gens.lst:609 КОМАНДА 15 31 71173 ПВ ОБМПМБ(М15) , ЗАПИСЬ ПГС
    // НА ПРОГРАММНЫЙ МБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640001367171173
    emit_word(W_0223, f);
    // === SECTION: PROVED ===
    // --- WORD 0224 @ 070340 ---
    //  N_GEN 0621 gens.lst:610 КОМАНДА 01 24 00021 УИА КПРИК4-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ПРИК4
    // N_GEN 0622 gens.lst:611  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640002147170367
    emit_word(W_0224, f);
    // === SECTION: PROVED ===
    // --- WORD 0225 @ 070341 ---
    //  N_GEN 0623 gens.lst:612 КОМАНДА 01 24 00015 УИА КНЕИЗВ-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ НЕИЗВЕСТНЫХ
    //  N_GEN 0625 gens.lst:614 КОМАНДА 15 31 71173 ПВ ОБМПМБ(М15) , ЗАПИСЬ НА
    // ПРОГРАММНЫЙ МБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640001567171173
    emit_word(W_0225, f);
    // === SECTION: PROVED ===
    // --- WORD 0226 @ 070342 ---
    // N_GEN 0626 gens.lst:615  КОМАНДА 00 110 1755  СЧ    ТРАКТЫ
    // N_GEN 0627 gens.lst:616  КОМАНДА 00 011 0117  И     Е36
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110175500110117
    emit_word(W_0226, f);
    // === SECTION: PROVED ===
    // --- WORD 0227 @ 070343 ---
    // N_GEN 0628 gens.lst:617  КОМАНДА 00 26 70350  ПО    УСТРЕС
    // N_GEN 0630 gens.lst:619  КОМАНДА 00 002 0101  РЕГ   ’101’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267035000020101
    emit_word(W_0227, f);
    // === SECTION: PROVED ===
    // --- WORD 0228 @ 070344 ---
    // N_GEN 0631 gens.lst:620  КОМАНДА 00 110 1714  СЧ    РПГ
    //  N_GEN 0632 gens.lst:621 КОМАНДА 00 000 6045 ЗП ’4045’+1024 , ЗАПИСАТЬ В
    // ЯЧЕЙКУ (15 РАЗРЯД ПРП)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110171400006045
    emit_word(W_0228, f);
    // === SECTION: PROVED ===
    // --- WORD 0229 @ 070345 ---
    //  N_GEN 0633 gens.lst:622 КОМАНДА 01 24 00014 УИА КУСГП-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ГП1/ГП4
    // N_GEN 0634 gens.lst:623  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640001447170367
    emit_word(W_0229, f);
    // === SECTION: PROVED ===
    // --- WORD 0230 @ 070346 ---
    //  N_GEN 0635 gens.lst:624 КОМАНДА 01 24 00007 УИА КУСЕС-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ЕС (ОСА)
    //  N_GEN 0636 gens.lst:625 КОМАНДА 15 31 71173 ПВ ОБМПМБ(М15) , ЗАПИСЬ НА
    // ПРОГРАММНЫЙ МБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640000767171173
    emit_word(W_0230, f);
    // === SECTION: PROVED ===
    // --- WORD 0231 @ 070347 ---
    //  N_GEN 0637 gens.lst:626 КОМАНДА 01 24 00010 УИА КУССВ7-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ СВЯЗЬ7
    //  N_GEN 0638 gens.lst:627 КОМАНДА 15 31 71173 ПВ ОБМПМБ(М15) , ЗАПИСЬ
    // СВЯЗЬ7 НА МБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640001067171173
    emit_word(W_0231, f);
    // === SECTION: PROVED ===
    // --- WORD 0232 @ 070350 ---
    // N_GEN 0646 gens.lst:635  КОМАНДА 00 110 1745  УСТРЕС СЧ    СЛОЙК
    // N_GEN 0647 gens.lst:636  КОМАНДА 00 036 0147  СДА   64+39
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110174500360147
    emit_word(W_0232, f);
    // === SECTION: PROVED ===
    // --- WORD 0233 @ 070351 ---
    // N_GEN 0648 gens.lst:637  КОМАНДА 00 111 1616  И     П17
    // N_GEN 0649 gens.lst:638  КОМАНДА 00 26 70172  ПО    АЦП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111161602670172
    emit_word(W_0233, f);
    // === SECTION: PROVED ===
    // --- WORD 0234 @ 070352 ---
    //  N_GEN 0650 gens.lst:639 КОМАНДА 01 24 00007 УИА КУСЕС-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ЕСПИ/ЕСПЛ
    // N_GEN 0651 gens.lst:640  КОМАНДА 11 31 70367  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640000747170367
    emit_word(W_0234, f);
    // === SECTION: PROVED ===
    // --- WORD 0235 @ 070353 ---
    // N_GEN 0652 gens.lst:641  КОМАНДА 14 24 77777  УИА   -1(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6247777702200000
    emit_word(W_0235, f);
    // === SECTION: PROVED ===
    // --- WORD 0236 @ 070354 ---
    // N_GEN 0653 gens.lst:643  КОМАНДА 00 110 1745  ЦИКЛЕС СЧ    СЛОЙК
    // N_GEN 0654 gens.lst:644  КОМАНДА 14 011 0113  И     Е40(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110174560110113
    emit_word(W_0236, f);
    // === SECTION: PROVED ===
    // --- WORD 0237 @ 070355 ---
    // N_GEN 0656 gens.lst:646  КОМАНДА 00 26 70357  ПО    НЕТУСТ
    // N_GEN 0657 gens.lst:647  КОМАНДА 14 22 00004  МОДА  4(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267035762200004
    emit_word(W_0237, f);
    // === SECTION: PROVED ===
    // --- WORD 0238 @ 070356 ---
    // N_GEN 0658 gens.lst:648  КОМАНДА 01 24 00000  УИА   0(М1)
    //  N_GEN 0659 gens.lst:649 КОМАНДА 15 31 71173 ПВ ОБМПМБ(М15) , ЗАПИСЬ НА
    // ПРОГРАММНЫЙ МБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640000067171173
    emit_word(W_0238, f);
    // === SECTION: PROVED ===
    // --- WORD 0239 @ 070357 ---
    //  N_GEN 0660 gens.lst:650 КОМАНДА 14 37 70354 НЕТУСТ ЦИКЛ ЦИКЛЕС(М14),
    // ЦИКЛ ПО УСТРОЙСТВАМ ЕС
    // N_GEN 0661 gens.lst:651  КОМАНДА 00 30 70172  ПБ    АЦП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6377035403070172
    emit_word(W_0239, f);
    // === SECTION: PROVED ===
    // --- WORD 0240 @ 070360 ---
    // N_GEN 0672 gens.lst:662  КОМАНДА 00 002 0237  ПОДГ4  РЕГ   ’237’
    // N_GEN 0673 gens.lst:663  КОМАНДА 00 011 0113  И     Е40
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002023700110113
    emit_word(W_0240, f);
    // === SECTION: PROVED ===
    // --- WORD 0241 @ 070361 ---
    // N_GEN 0674 gens.lst:666  КОМАНДА 00 26 70774  ПО    РОСПМБ
    // N_GEN 0675 gens.lst:667  КОМАНДА 00 112 1640  НТЖ   ВСЕЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267077401121640
    emit_word(W_0241, f);
    // === SECTION: PROVED ===
    // --- WORD 0242 @ 070362 ---
    // N_GEN 0676 gens.lst:668  КОМАНДА 00 040 0000  УИ
    // N_GEN 0677 gens.lst:669  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000020037
    emit_word(W_0242, f);
    // === SECTION: PROVED ===
    // --- WORD 0243 @ 070363 ---
    // N_GEN 0678 gens.lst:670  КОМАНДА 00 110 1676  СЧ    СЧВЫД
    // N_GEN 0679 gens.lst:671  КОМАНДА 00 013 0162  СЛЦ   Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110167600130162
    emit_word(W_0243, f);
    // === SECTION: PROVED ===
    // --- WORD 0244 @ 070364 ---
    // N_GEN 0680 gens.lst:672  КОМАНДА 00 100 1676  ЗП    СЧВЫД
    // N_GEN 0681 gens.lst:673  КОМАНДА 00 036 0102  СДА   64+2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100167600360102
    emit_word(W_0244, f);
    // === SECTION: PROVED ===
    // --- WORD 0245 @ 070365 ---
    // N_GEN 0682 gens.lst:674  КОМАНДА 00 100 1652  ЗП    СЧВРЕМ
    // N_GEN 0683 gens.lst:675  КОМАНДА 00 30 70774  ПБ    РОСПМБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100165203070774
    emit_word(W_0245, f);
    // === SECTION: PROVED ===
    // --- WORD 0246 @ 070366 ---
    //  N_GEN 0693 gens.lst:685 КОМАНДА 06 24 70001 ЧТМДВ УИА ГЕНС+1(М6) , М6 :=
    // АДРЕС ГЕНС+1 (ВАРИАНТ ДЛЯ
    // N_GEN 0695 gens.lst:687  КОМАНДА 00 30 70370  ПБ    ЧТСМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247000103070370
    emit_word(W_0246, f);
    // === SECTION: PROVED ===
    // --- WORD 0247 @ 070367 ---
    // N_GEN 0696 gens.lst:688  КОМАНДА 06 24 70000  ЧТГП   УИА   ГЕНС(М6)
    // N_GEN 0698 gens.lst:690  КОМАНДА 00 30 70370  ПБ    ЧТСМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247000003070370
    emit_word(W_0247, f);
    // === SECTION: PROVED ===
    // --- WORD 0248 @ 070370 ---
    // N_GEN 0699 gens.lst:691  КОМАНДА 06 010 0000  ЧТСМД  СЧ    (М6)
    // N_GEN 0700 gens.lst:692  КОМАНДА 01 115 0376  ИЛИ   КУСЧТЗ(М1) , ОБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010000005150376
    emit_word(W_0248, f);
    // === SECTION: PROVED ===
    // --- WORD 0249 @ 070371 ---
    // N_GEN 0702 gens.lst:694  КОМАНДА 00 100 1642  ЧТМД1  ЗП    КУСД1
    // N_GEN 0703 gens.lst:695  КОМАНДА 01 31 70427  ПВ    ЧТМД(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100164207170427
    emit_word(W_0249, f);
    // === SECTION: PROVED ===
    // --- WORD 0250 @ 070372 ---
    // N_GEN 0704 gens.lst:696  КОМАНДА 00 110 1642  СЧ    КУСД1
    // N_GEN 0705 gens.lst:697  КОМАНДА 00 013 0146  СЛЦ   Е13
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164200130146
    emit_word(W_0250, f);
    // === SECTION: PROVED ===
    // --- WORD 0251 @ 070373 ---
    // N_GEN 0706 gens.lst:698  КОМАНДА 00 013 0132  СЛЦ   Е25
    // N_GEN 0708 gens.lst:700  КОМАНДА 04 37 70371  ЦИКЛ  ЧТМД1(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0013013223770371
    emit_word(W_0251, f);
    // === SECTION: PROVED ===
    // --- WORD 0252 @ 070374 ---
    // N_GEN 0709 gens.lst:701  КОМАНДА 00 110 1650  СЧ    ЛСТБАЗ
    // N_GEN 0710 gens.lst:702  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110165000400006
    emit_word(W_0252, f);
    // === SECTION: PROVED ===
    // --- WORD 0253 @ 070375 ---
    // N_GEN 0711 gens.lst:703  КОМАНДА 11 30 00000  ПБ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4700000002200000
    emit_word(W_0253, f);
    // === SECTION: PROVED ===
    // --- WORD 0254 @ 070376 ---
    //  N_GEN 0724 gens.lst:717 КОМАНДА 0000054601 600000 КУСЧТЗ КОНД
    // М24В’546’М17В’3’М12В’20’ , КУС ЧТЕНИЯ БОЛЬШ.
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000054601600000
    emit_word(W_0254, f);
    // === SECTION: PROVED ===
    // --- WORD 0255 @ 070377 ---
    //  N_GEN 0726 gens.lst:719 КОМАНДА 0000062101 410000 КДИСП КОНД
    // М24В’621’М17В’3’М12В’1’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000062101410000
    emit_word(W_0255, f);
    // === SECTION: PROVED ===
    // --- WORD 0256 @ 070400 ---
    //  N_GEN 0728 gens.lst:721 КОМАНДА 0000056101 410000 КНРЕЗ КОНД
    // М24В’561’М17В’3’М12В’01’ , КУС ЧТЕНИЯ ЗОН 561-6 0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000056101410000
    emit_word(W_0256, f);
    // === SECTION: PROVED ===
    // --- WORD 0257 @ 070401 ---
    //  N_GEN 0730 gens.lst:723 КОМАНДА 0000054501 620000 КШИФ КОНД
    // М24В’545’М17В’3’М12В’22’ , КУС ЧТЕНИЯ ЗОНЫ 545
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000054501620000
    emit_word(W_0257, f);
    // === SECTION: PROVED ===
    // --- WORD 0258 @ 070402 ---
    //  N_GEN 0732 gens.lst:725 КОМАНДА 0000054001 640000 КУСФИО КОНД
    // М24В’540’М17В’3’М12В’24’ , КУС ЧТЕНИЯ ЗОНЫ 540
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000054001640000
    emit_word(W_0258, f);
    // === SECTION: PROVED ===
    // --- WORD 0259 @ 070403 ---
    //  N_GEN 0734 gens.lst:727 КОМАНДА 0000075501 720000 КДМЛМБ КОНД
    // М24В’755’М17В’3’М12В’32’ , КУС ЧТЕНИЯ ЗОНЫ 755
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000075501720000
    emit_word(W_0259, f);
    // === SECTION: PROVED ===
    // --- WORD 0260 @ 070404 ---
    //  N_GEN 0736 gens.lst:731 КОМАНДА 0000070601 600000 КУСОСА КОНД
    // М24В’706’М17В’3’М12В’20’ , КУС ЧТЕНИЯ ЗОНЫ 706
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000070601600000
    emit_word(W_0260, f);
    // === SECTION: PROVED ===
    // --- WORD 0261 @ 070405 ---
    //  N_GEN 0738 gens.lst:733 КОМАНДА 0000071701 700000 КУСЕС КОНД
    // М24В’717’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 717
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000071701700000
    emit_word(W_0261, f);
    // === SECTION: PROVED ===
    // --- WORD 0262 @ 070406 ---
    //  N_GEN 0740 gens.lst:735 КОМАНДА 0000067701 700000 КУССВ7 КОНД
    // М24В’677’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 677
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000067701700000
    emit_word(W_0262, f);
    // === SECTION: PROVED ===
    // --- WORD 0263 @ 070407 ---
    //  N_GEN 0742 gens.lst:737 КОМАНДА 0000067101 710000 КЕСМЛГ КОНД
    // М24В’671’М17В’3’М12В’31’ , КУС ЧТЕНИЯ ЗОНЫ 671
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000067101710000
    emit_word(W_0263, f);
    // === SECTION: PROVED ===
    // --- WORD 0264 @ 070410 ---
    //  N_GEN 0744 gens.lst:739 КОМАНДА 0000075601 730000 КХЛАМ КОНД
    // М24В’756’М17В’3’М12В’33’ , КУС ЧТЕНИЯ ЗОНЫ 756
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000075601730000
    emit_word(W_0264, f);
    // === SECTION: PROVED ===
    // --- WORD 0265 @ 070411 ---
    //  N_GEN 0746 gens.lst:741 КОМАНДА 0000061101 410000 КУСПГС КОНД
    // М24В’611’М17В’3’М12В’1’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000061101410000
    emit_word(W_0265, f);
    // === SECTION: PROVED ===
    // --- WORD 0266 @ 070412 ---
    //  N_GEN 0748 gens.lst:743 КОМАНДА 0000073001 700000 КУСГП КОНД
    // М24В’730’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 730
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000073001700000
    emit_word(W_0266, f);
    // === SECTION: PROVED ===
    // --- WORD 0267 @ 070413 ---
    //  N_GEN 0750 gens.lst:745 КОМАНДА 0000072601 540000 КНЕИЗВ КОНД
    // М24В’726’М17В’3’М12В’14’ , КУС ЧТЕНИЯ ЗОНЫ 726
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000072601540000
    emit_word(W_0267, f);
    // === SECTION: PROVED ===
    // --- WORD 0268 @ 070414 ---
    //  N_GEN 0752 gens.lst:747 КОМАНДА 0000072501 410000 КАВМЛ КОНД
    // М24В’725’М17В’3’М12В’1’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000072501410000
    emit_word(W_0268, f);
    // === SECTION: PROVED ===
    // --- WORD 0269 @ 070415 ---
    //  N_GEN 0754 gens.lst:749 КОМАНДА 0000053101 700000 КЦИРК КОНД
    // М24В’531’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 531
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000053101700000
    emit_word(W_0269, f);
    // === SECTION: PROVED ===
    // --- WORD 0270 @ 070416 ---
    //  N_GEN 0756 gens.lst:751 КОМАНДА 0000071201 410000 КУСПАК КОНД
    // М24В’712’М17В’3’М12В’1’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000071201410000
    emit_word(W_0270, f);
    // === SECTION: PROVED ===
    // --- WORD 0271 @ 070417 ---
    //  N_GEN 0758 gens.lst:753 КОМАНДА 0000053401 700000 КПРИК4 КОНД
    // М24В’534’М17В’3’М12В’30’ , КУС ЧТЕНИЯ ЗОНЫ 534
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000053401700000
    emit_word(W_0271, f);
    // === SECTION: PROVED ===
    // --- WORD 0272 @ 070420 ---
    //  N_GEN 0760 gens.lst:755 КОМАНДА 0000055001 600000 КОНД
    // М24В’550’М17В’3’М12В’20’ , КУС ЧТЕНИЯ ЗОНЫ 550
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000055001600000
    emit_word(W_0272, f);
    // === SECTION: PROVED ===
    // --- WORD 0273 @ 070421 ---
    //  N_GEN 0762 gens.lst:757 КОМАНДА 0000052001 720000 КТУПР КОНД
    // М24В’520’М17В’3’М12В’32’ , КУС ЧТЕНИЯ ЗОНЫ 520
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000052001720000
    emit_word(W_0273, f);
    // === SECTION: PROVED ===
    // --- WORD 0274 @ 070422 ---
    //  N_GEN 0764 gens.lst:759 КОМАНДА 0000047501 460000 КБОЭК1 КОНД
    // М24В’475’М17В’3’М12В’6’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000047501460000
    emit_word(W_0274, f);
    // === SECTION: PROVED ===
    // --- WORD 0275 @ 070423 ---
    //  N_GEN 0766 gens.lst:761 КОМАНДА 0000075101 610000 КАРФА КОНД
    // М24В’751’М17В’3’М12В’21’ , КУС ЧТЕНИЯ ЗОНЫ 751
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000075101610000
    emit_word(W_0275, f);
    // === SECTION: PROVED ===
    // --- WORD 0276 @ 070424 ---
    //  N_GEN 0768 gens.lst:763 КОМАНДА 0000055201 400000 КУСГ1 КОНД
    // М24В’552’М17В’3’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000055201400000
    emit_word(W_0276, f);
    // === SECTION: PROVED ===
    // --- WORD 0277 @ 070425 ---
    //  N_GEN 0770 gens.lst:765 КОМАНДА 0000047100 400000 КУСГ2 КОНД
    // М24В’471’М17В’1’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000047100400000
    emit_word(W_0277, f);
    // === SECTION: PROVED ===
    // --- WORD 0278 @ 070426 ---
    //  N_GEN 0772 gens.lst:767 КОМАНДА 0000041401 600000 КТМГУ КОНД
    // М24В’414’М17В’3’М12В’20’ , КУС ЧТЕНИЯ ЗОНЫ 414
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000041401600000
    emit_word(W_0278, f);
    // === SECTION: PROVED ===
    // --- WORD 0279 @ 070427 ---
    // N_GEN 0783 gens.lst:778  КОМАНДА 00 110 1642  ЧТМД   СЧ    КУСД1
    // N_GEN 0784 gens.lst:779  КОМАНДА 00 036 0107  СДА   64+7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164200360107
    emit_word(W_0279, f);
    // === SECTION: PROVED ===
    // --- WORD 0280 @ 070430 ---
    // N_GEN 0785 gens.lst:780  КОМАНДА 00 111 1615  И     П7
    // N_GEN 0786 gens.lst:781  КОМАНДА 00 040 0017  УИ    М17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111161500400017
    emit_word(W_0280, f);
    // === SECTION: PROVED ===
    // --- WORD 0281 @ 070431 ---
    // N_GEN 0787 gens.lst:782  КОМАНДА 00 112 1615  НТЖ   П7
    // N_GEN 0788 gens.lst:783  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0112161500400015
    emit_word(W_0281, f);
    // === SECTION: PROVED ===
    // --- WORD 0282 @ 070432 ---
    // N_GEN 0789 gens.lst:784  КОМАНДА 00 110 1642  СЧ    КУСД1
    // N_GEN 0790 gens.lst:785  КОМАНДА 00 036 0147  СДА   64+39
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164200360147
    emit_word(W_0282, f);
    // === SECTION: PROVED ===
    // --- WORD 0283 @ 070433 ---
    // N_GEN 0791 gens.lst:786  КОМАНДА 00 111 1615  И     П7
    // N_GEN 0792 gens.lst:787  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111161500400016
    emit_word(W_0283, f);
    // === SECTION: PROVED ===
    // --- WORD 0284 @ 070434 ---
    // N_GEN 0794 gens.lst:789  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 0795 gens.lst:790  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000020037
    emit_word(W_0284, f);
    // === SECTION: PROVED ===
    // --- WORD 0285 @ 070435 ---
    // N_GEN 0796 gens.lst:791  КОМАНДА 00 110 1461  СЧ    КОСВ
    // N_GEN 0797 gens.lst:792  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110146170330020
    emit_word(W_0285, f);
    // === SECTION: PROVED ===
    // --- WORD 0286 @ 070436 ---
    // N_GEN 0798 gens.lst:793  КОМАНДА 00 040 0000  УИ
    // N_GEN 0799 gens.lst:796  КОМАНДА 00 110 1642  СЧ    КУСД1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000001101642
    emit_word(W_0286, f);
    // === SECTION: PROVED ===
    // --- WORD 0287 @ 070437 ---
    // N_GEN 0800 gens.lst:797  КОМАНДА 00 036 0145  СДА   64+37
    // N_GEN 0801 gens.lst:798  КОМАНДА 00 111 1614  И     Е2Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036014501111614
    emit_word(W_0287, f);
    // === SECTION: PROVED ===
    // --- WORD 0288 @ 070440 ---
    // N_GEN 0802 gens.lst:799  КОМАНДА 00 015 0146  ИЛИ   Е13
    // N_GEN 0803 gens.lst:800  КОМАНДА 00 015 0151  ИЛИ   Е10
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015014600150151
    emit_word(W_0288, f);
    // === SECTION: PROVED ===
    // --- WORD 0289 @ 070441 ---
    // N_GEN 0804 gens.lst:801  КОМАНДА 00 015 0152  ИЛИ   Е9
    // N_GEN 0805 gens.lst:802  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015015270330020
    emit_word(W_0289, f);
    // === SECTION: PROVED ===
    // --- WORD 0290 @ 070442 ---
    // N_GEN 0806 gens.lst:803  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000002200000
    emit_word(W_0290, f);
    // === SECTION: PROVED ===
    // --- WORD 0291 @ 070443 ---
    // N_GEN 0807 gens.lst:805  КОМАНДА 00 002 0237  ЗАПР1  РЕГ   ’237’
    // N_GEN 0808 gens.lst:806  КОМАНДА 16 011 0123  И     Е32(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002023770110123
    emit_word(W_0291, f);
    // === SECTION: PROVED ===
    // --- WORD 0292 @ 070444 ---
    // N_GEN 0809 gens.lst:807  КОМАНДА 00 26 70443  ПО    ЗАПР1
    // N_GEN 0810 gens.lst:808  КОМАНДА 00 110 1706  СЧ    ПРПЕ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267044301101706
    emit_word(W_0292, f);
    // === SECTION: PROVED ===
    // --- WORD 0293 @ 070445 ---
    // N_GEN 0811 gens.lst:809  КОМАНДА 00 27 70252  ПЕ    ЗУ1
    // N_GEN 0812 gens.lst:810  КОМАНДА 16 044 0006  УИИ   М6(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277025270440006
    emit_word(W_0293, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0294 @ 070446 ---
    // N_GEN 0813 gens.lst:811  КОМАНДА 00 010 0000  СЧ    КАЧКА
    // N_GEN 0814 gens.lst:812  КОМАНДА 00 100 0240  ЗП    НПК
    // ALLOWED SYMBOL L: +КАЧКА/КАЧКА=072000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110200001000240
    emit_word(W_0294, f);
    // === SECTION: PROVED ===
    // --- WORD 0295 @ 070447 ---
    // N_GEN 0815 gens.lst:813  КОМАНДА 00 27 70454  ПЕ    Д31
    // N_GEN 0816 gens.lst:814  КОМАНДА 00 110 1642  СЧ    КУСД1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277045401101642
    emit_word(W_0295, f);
    // === SECTION: PROVED ===
    // --- WORD 0296 @ 070450 ---
    // N_GEN 0817 gens.lst:815  КОМАНДА 00 036 0145  СДА   64+37
    // N_GEN 0818 gens.lst:816  КОМАНДА 00 111 1614  И     Е2Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036014501111614
    emit_word(W_0296, f);
    // === SECTION: PROVED ===
    // --- WORD 0297 @ 070451 ---
    // N_GEN 0819 gens.lst:817  КОМАНДА 00 036 0075  СДА   64-3
    // N_GEN 0820 gens.lst:818  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007500400006
    emit_word(W_0297, f);
    // === SECTION: TESTED ===
    // --- WORD 0298 @ 070452 ---
    // N_GEN 0821 gens.lst:819  КОМАНДА 17 045 0006  СЛИ   М6(М17)
    // N_GEN 0822 gens.lst:820  КОМАНДА 16 010 0000  СЧ    УКАЧП(М16)
    // ALLOWED SYMBOL R: +ДИСП70/УКАЧП=001027 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7445000670101027
    emit_word(W_0298, f);
    // === SECTION: PROVED ===
    // --- WORD 0299 @ 070453 ---
    // N_GEN 0823 gens.lst:821  КОМАНДА 06 011 0123  И     Е32(М6)
    // N_GEN 0824 gens.lst:822  КОМАНДА 00 30 70457  ПБ    Д32
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011012303070457
    emit_word(W_0299, f);
    // === SECTION: PROVED ===
    // --- WORD 0300 @ 070454 ---
    // N_GEN 0825 gens.lst:823  КОМАНДА 06 25 77775  Д31    СЛИА  -3(М6)
    // N_GEN 0826 gens.lst:824  КОМАНДА 00 110 1762  СЧ    УСТРМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3257777501101762
    emit_word(W_0300, f);
    // === SECTION: PROVED ===
    // --- WORD 0301 @ 070455 ---
    // N_GEN 0827 gens.lst:825  КОМАНДА 06 35 70456  ПИНО  М(М6)
    // N_GEN 0828 gens.lst:826  КОМАНДА 00 036 0110  СДА   64+8
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3357045600360110
    emit_word(W_0301, f);
    // === SECTION: PROVED ===
    // --- WORD 0302 @ 070456 ---
    // N_GEN 0829 gens.lst:827  КОМАНДА 17 011 0153  М      И     Е8(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7411015302200000
    emit_word(W_0302, f);
    // === SECTION: PROVED ===
    // --- WORD 0303 @ 070457 ---
    // N_GEN 0830 gens.lst:829  КОМАНДА 07 24 00000  Д32    УИА   0(М7)
    // N_GEN 0831 gens.lst:830  КОМАНДА 00 26 70461  ПО    З
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3640000002670461
    emit_word(W_0303, f);
    // === SECTION: PROVED ===
    // --- WORD 0304 @ 070460 ---
    // N_GEN 0832 gens.lst:831  КОМАНДА 07 24 00001  УИА   1(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3640000102200000
    emit_word(W_0304, f);
    // === SECTION: PROVED ===
    // --- WORD 0305 @ 070461 ---
    // N_GEN 0833 gens.lst:833  КОМАНДА 00 010 0157  З      СЧ    Е4
    // N_GEN 0834 gens.lst:834  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010015770330020
    emit_word(W_0305, f);
    // === SECTION: PROVED ===
    // --- WORD 0306 @ 070462 ---
    // N_GEN 0835 gens.lst:835  КОМАНДА 00 040 0000  УИ
    // N_GEN 0836 gens.lst:836  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000020037
    emit_word(W_0306, f);
    // === SECTION: PROVED ===
    // --- WORD 0307 @ 070463 ---
    // N_GEN 0837 gens.lst:837  КОМАНДА 00 110 1642  СЧ    КУСД1
    // N_GEN 0838 gens.lst:838  КОМАНДА 00 036 0130  СДА   64+24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164200360130
    emit_word(W_0307, f);
    // === SECTION: PROVED ===
    // --- WORD 0308 @ 070464 ---
    // N_GEN 0839 gens.lst:839  КОМАНДА 00 013 0160  СЛЦ   Е3
    // N_GEN 0840 gens.lst:840  КОМАНДА 00 111 1704  И     П17777
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0013016001111704
    emit_word(W_0308, f);
    // === SECTION: PROVED ===
    // --- WORD 0309 @ 070465 ---
    // N_GEN 0841 gens.lst:841  КОМАНДА 07 036 0077  СДА   64-1(М7)
    // N_GEN 0842 gens.lst:842  КОМАНДА 00 100 1646  ЗП    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3436007701001646
    emit_word(W_0309, f);
    // === SECTION: PROVED ===
    // --- WORD 0310 @ 070466 ---
    // N_GEN 0843 gens.lst:843  КОМАНДА 07 34 70472  ПИО   З1(М7)
    // N_GEN 0844 gens.lst:844  КОМАНДА 00 011 0162  И     Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3747047200110162
    emit_word(W_0310, f);
    // === SECTION: PROVED ===
    // --- WORD 0311 @ 070467 ---
    // N_GEN 0845 gens.lst:845  КОМАНДА 00 036 0067  СДА   64-9
    // N_GEN 0846 gens.lst:846  КОМАНДА 00 100 1645  ЗП    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036006701001645
    emit_word(W_0311, f);
    // === SECTION: PROVED ===
    // --- WORD 0312 @ 070470 ---
    // N_GEN 0847 gens.lst:847  КОМАНДА 00 110 1646  СЧ    РЯ2
    // N_GEN 0848 gens.lst:848  КОМАНДА 00 036 0101  СДА   64+1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164600360101
    emit_word(W_0312, f);
    // === SECTION: PROVED ===
    // --- WORD 0313 @ 070471 ---
    // N_GEN 0849 gens.lst:849  КОМАНДА 00 100 1646  ЗП    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100164602200000
    emit_word(W_0313, f);
    // === SECTION: PROVED ===
    // --- WORD 0314 @ 070472 ---
    // N_GEN 0850 gens.lst:851  КОМАНДА 06 24 70502  З1     УИА   ОПРГД(М6)
    // N_GEN 0851 gens.lst:852  КОМАНДА 02 24 00011  УИА   9(М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247050212400011
    emit_word(W_0314, f);
    // === SECTION: PROVED ===
    // --- WORD 0315 @ 070473 ---
    // N_GEN 0852 gens.lst:853  КОМАНДА 15 010 0153  СЧ    Е8(М15)
    // N_GEN 0853 gens.lst:854  КОМАНДА 07 34 70475  ПИО   З2(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6410015337470475
    emit_word(W_0315, f);
    // === SECTION: PROVED ===
    // --- WORD 0316 @ 070474 ---
    // N_GEN 0854 gens.lst:855  КОМАНДА 00 115 1645  ИЛИ   РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0115164502200000
    emit_word(W_0316, f);
    // === SECTION: PROVED ===
    // --- WORD 0317 @ 070475 ---
    // N_GEN 0855 gens.lst:857  КОМАНДА 00 115 1462  З2     ИЛИ   Е19Е11
    // N_GEN 0856 gens.lst:858  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0115146270330020
    emit_word(W_0317, f);
    // === SECTION: PROVED ===
    // --- WORD 0318 @ 070476 ---
    // N_GEN 0857 gens.lst:861  КОМАНДА 00 040 0000  ЧТРС   УИ
    // N_GEN 0858 gens.lst:862  КОМАНДА 00 042 0002  СЧИ   М2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000420002
    emit_word(W_0318, f);
    // === SECTION: PROVED ===
    // --- WORD 0319 @ 070477 ---
    // N_GEN 0859 gens.lst:863  КОМАНДА 00 040 0000  УИ    0
    // N_GEN 0860 gens.lst:864  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000070330020
    emit_word(W_0319, f);
    // === SECTION: PROVED ===
    // --- WORD 0320 @ 070500 ---
    // N_GEN 0861 gens.lst:865  КОМАНДА 00 040 0000  УИ
    //  N_GEN 0862 gens.lst:866 КОМАНДА 16 033 4000 УВВ ’4000’(М16) , ЧТЕНИЕ РС
    // НА СУММАТОР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000070334000
    emit_word(W_0320, f);
    // === SECTION: PROVED ===
    // --- WORD 0321 @ 070501 ---
    // N_GEN 0863 gens.lst:867  КОМАНДА 06 30 00000  ПБ    (М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300000002200000
    emit_word(W_0321, f);
    // === SECTION: PROVED ===
    // --- WORD 0322 @ 070502 ---
    // N_GEN 0864 gens.lst:869  КОМАНДА 00 011 0152  ОПРГД  И     Е9
    // N_GEN 0865 gens.lst:870  КОМАНДА 05 24 70642  УИА   НЕТГД(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011015226470642
    emit_word(W_0322, f);
    // === SECTION: PROVED ===
    // --- WORD 0323 @ 070503 ---
    // N_GEN 0866 gens.lst:871  КОМАНДА 00 26 70617  ПО    АВОСТ
    // N_GEN 0867 gens.lst:872  КОМАНДА 06 24 77771  УИА   -7(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0267061732477771
    emit_word(W_0323, f);
    // === SECTION: PROVED ===
    // --- WORD 0324 @ 070504 ---
    // N_GEN 0868 gens.lst:873  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000002200000
    emit_word(W_0324, f);
    // === SECTION: PROVED ===
    // --- WORD 0325 @ 070505 ---
    //  N_GEN 0869 gens.lst:875 КОМАНДА 16 23 71666 ОЧСЛ МОД КНАПР-1(М16),
    // МОДИФИКАЦИЯ ПО НОМЕРУ НАПРАВЛЕНИЯ
    // N_GEN 0870 gens.lst:876  КОМАНДА 06 000 0007  ЗП    7(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7237166630000007
    emit_word(W_0325, f);
    // === SECTION: PROVED ===
    // --- WORD 0326 @ 070506 ---
    // N_GEN 0871 gens.lst:877  КОМАНДА 06 37 70505  ЦИКЛ  ОЧСЛ(М6)
    // N_GEN 0872 gens.lst:878  КОМАНДА 06 24 77771  УИА   -7(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3377050532477771
    emit_word(W_0326, f);
    // === SECTION: PROVED ===
    // --- WORD 0327 @ 070507 ---
    // N_GEN 0873 gens.lst:879  КОМАНДА 00 000 0001  ВБРЗ   ЗП    1
    // N_GEN 0874 gens.lst:880  КОМАНДА 06 37 70507  ЦИКЛ  ВБРЗ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000000133770507
    emit_word(W_0327, f);
    // === SECTION: PROVED ===
    // --- WORD 0328 @ 070510 ---
    // N_GEN 0875 gens.lst:881  КОМАНДА 00 110 1642  СЧ    КУСД1
    // N_GEN 0876 gens.lst:882  КОМАНДА 00 036 0050  СДА   64-24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164200360050
    emit_word(W_0328, f);
    // === SECTION: PROVED ===
    // --- WORD 0329 @ 070511 ---
    // N_GEN 0877 gens.lst:883  КОМАНДА 00 121 1444  РЗБ   ДЛЯКУС
    // N_GEN 0878 gens.lst:884  КОМАНДА 16 033 0000  УВВ   (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0121144470330000
    emit_word(W_0329, f);
    // === SECTION: PROVED ===
    // --- WORD 0330 @ 070512 ---
    // N_GEN 0879 gens.lst:885  КОМАНДА 00 110 1614  СЧ    Е2Е1
    // N_GEN 0880 gens.lst:886  КОМАНДА 00 115 1464  ИЛИ   ИД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110161401151464
    emit_word(W_0330, f);
    // === SECTION: PROVED ===
    // --- WORD 0331 @ 070513 ---
    // N_GEN 0881 gens.lst:887  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // N_GEN 0882 gens.lst:888  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7033002000400000
    emit_word(W_0331, f);
    // === SECTION: PROVED ===
    // --- WORD 0332 @ 070514 ---
    // N_GEN 0883 gens.lst:889  КОМАНДА 00 110 1646  СЧ    РЯ2
    // N_GEN 0884 gens.lst:890  КОМАНДА 00 015 0147  ИЛИ   Е12
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164600150147
    emit_word(W_0332, f);
    // === SECTION: PROVED ===
    // --- WORD 0333 @ 070515 ---
    // N_GEN 0885 gens.lst:891  КОМАНДА 00 040 0000  УИ
    // N_GEN 0886 gens.lst:892  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000070330020
    emit_word(W_0333, f);
    // === SECTION: PROVED ===
    // --- WORD 0334 @ 070516 ---
    // N_GEN 0887 gens.lst:893  КОМАНДА 00 040 0000  УИ
    // N_GEN 0888 gens.lst:894  КОМАНДА 00 033 0000  УВВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000000330000
    emit_word(W_0334, f);
    // === SECTION: PROVED ===
    // --- WORD 0335 @ 070517 ---
    // N_GEN 0889 gens.lst:895  КОМАНДА 00 110 0134  СЧ    ВЖ
    // N_GEN 0890 gens.lst:896  КОМАНДА 11 27 00000  ПЕ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110013446700000
    emit_word(W_0335, f);
    // === SECTION: PROVED ===
    // --- WORD 0336 @ 070520 ---
    // N_GEN 0891 gens.lst:897  КОМАНДА 06 24 77730  УИА   -40(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247773002200000
    emit_word(W_0336, f);
    // === SECTION: PROVED ===
    // --- WORD 0337 @ 070521 ---
    // N_GEN 0892 gens.lst:899  КОМАНДА 00 000 0001  ВЫД    ЗП    1
    // N_GEN 0893 gens.lst:900  КОМАНДА 06 37 70521  ЦИКЛ  ВЫД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000000133770521
    emit_word(W_0337, f);
    // === SECTION: PROVED ===
    // --- WORD 0338 @ 070522 ---
    // N_GEN 0894 gens.lst:901  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0895 gens.lst:902  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000400000
    emit_word(W_0338, f);
    // === SECTION: PROVED ===
    // --- WORD 0339 @ 070523 ---
    // N_GEN 0896 gens.lst:903  КОМАНДА 00 002 0037  РЕГ   ’37’
    // N_GEN 0897 gens.lst:904  КОМАНДА 06 24 76030  УИА   -1000(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002003732476030
    emit_word(W_0339, f);
    // === SECTION: PROVED ===
    // --- WORD 0340 @ 070524 ---
    // N_GEN 0898 gens.lst:905  КОМАНДА 10 24 77540  ОЖПР1  УИА   -160(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4247754002200000
    emit_word(W_0340, f);
    // === SECTION: PROVED ===
    // --- WORD 0341 @ 070525 ---
    // N_GEN 0899 gens.lst:907  КОМАНДА 00 020 0000  ОЖПР   СБР
    // N_GEN 0900 gens.lst:908  КОМАНДА 00 002 0237  РЕГ   ’237’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0020000000020237
    emit_word(W_0341, f);
    // === SECTION: PROVED ===
    // --- WORD 0342 @ 070526 ---
    // N_GEN 0901 gens.lst:909  КОМАНДА 16 011 0123  И     Е32(М16)
    // N_GEN 0902 gens.lst:910  КОМАНДА 00 27 70535  ПЕ    ПРЕР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7011012302770535
    emit_word(W_0342, f);
    // === SECTION: PROVED ===
    // --- WORD 0343 @ 070527 ---
    // N_GEN 0903 gens.lst:911  КОМАНДА 10 37 70525  ЦИКЛ  ОЖПР(М10)
    // N_GEN 0904 gens.lst:912  КОМАНДА 06 37 70524  ЦИКЛ  ОЖПР1(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4377052533770524
    emit_word(W_0343, f);
    // === SECTION: PROVED ===
    // --- WORD 0344 @ 070530 ---
    // N_GEN 0905 gens.lst:913  КОМАНДА 00 33 00000  СТОП
    // N_GEN 0906 gens.lst:914  КОМАНДА 07 24 70434  УИА   ЗАПР(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0330000036470434
    emit_word(W_0344, f);
    // === SECTION: PROVED ===
    // --- WORD 0345 @ 070531 ---
    // N_GEN 0907 gens.lst:915  КОМАНДА 05 24 71573  УИА   НЕТОБМ(М5)
    // N_GEN 0908 gens.lst:916  КОМАНДА 00 30 70617  ПБ    АВОСТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2647157303070617
    emit_word(W_0345, f);
    // === SECTION: PROVED ===
    // --- WORD 0346 @ 070532 ---
    // N_GEN 0909 gens.lst:917  КОМАНДА 00 110 1435  ЧТСЛ   СЧ    К2003
    // N_GEN 0910 gens.lst:918  КОМАНДА 00 040 0021  УИ    ’21’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110143500400021
    emit_word(W_0346, f);
    // === SECTION: PROVED ===
    // --- WORD 0347 @ 070533 ---
    //  N_GEN 0911 gens.lst:919 КОМАНДА 16 23 71666 МОД КНАПР-1(М16),
    // МОДИФИКАЦИЯ
    // N_GEN 0912 gens.lst:920  КОМАНДА 10 010 0000  СЧ    (М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7237166640100000
    emit_word(W_0347, f);
    // === SECTION: PROVED ===
    // --- WORD 0348 @ 070534 ---
    // N_GEN 0913 gens.lst:921  КОМАНДА 00 040 0000  УИ    0
    // N_GEN 0914 gens.lst:922  КОМАНДА 06 30 00000  ПБ    (М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000033000000
    emit_word(W_0348, f);
    // === SECTION: PROVED ===
    // --- WORD 0349 @ 070535 ---
    // N_GEN 0916 gens.lst:926  КОМАНДА 02 24 00011  УИА   9(М2)
    // N_GEN 0917 gens.lst:927  КОМАНДА 06 31 70476  ПВ    ЧТРС(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1240001133170476
    emit_word(W_0349, f);
    // === SECTION: PROVED ===
    // --- WORD 0350 @ 070536 ---
    // N_GEN 0918 gens.lst:928  КОМАНДА 00 100 1646  ЗП    РЯ2
    // N_GEN 0919 gens.lst:929  КОМАНДА 00 011 0147  И     Е12
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100164600110147
    emit_word(W_0350, f);
    // === SECTION: PROVED ===
    // --- WORD 0351 @ 070537 ---
    // N_GEN 0920 gens.lst:930  КОМАНДА 00 27 70604  ПЕ    АВОС
    // N_GEN 0921 gens.lst:931  КОМАНДА 00 033 4035  УВВ   ’4035’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277060400334035
    emit_word(W_0351, f);
    // === SECTION: PROVED ===
    // --- WORD 0352 @ 070540 ---
    // N_GEN 0922 gens.lst:932  КОМАНДА 16 011 0153  И     Е8(М16)
    // N_GEN 0923 gens.lst:933  КОМАНДА 05 24 70650  УИА   ОШМ(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7011015326470650
    emit_word(W_0352, f);
    // === SECTION: PROVED ===
    // --- WORD 0353 @ 070541 ---
    // N_GEN 0924 gens.lst:934  КОМАНДА 00 27 70617  ПЕ    АВОСТ
    // N_GEN 0925 gens.lst:935  КОМАНДА 00 110 1646  СЧ    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277061701101646
    emit_word(W_0353, f);
    // === SECTION: PROVED ===
    // --- WORD 0354 @ 070542 ---
    // N_GEN 0926 gens.lst:936  КОМАНДА 00 011 0150  И     Е11
    // N_GEN 0927 gens.lst:937  КОМАНДА 05 24 70656  УИА   ОШКСМ(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011015026470656
    emit_word(W_0354, f);
    // === SECTION: PROVED ===
    // --- WORD 0355 @ 070543 ---
    // N_GEN 0928 gens.lst:938  КОМАНДА 00 27 70617  ПЕ    АВОСТ
    // N_GEN 0929 gens.lst:939  КОМАНДА 02 24 77775  УИА   -3(М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277061712477775
    emit_word(W_0355, f);
    // === SECTION: PROVED ===
    // --- WORD 0356 @ 070544 ---
    // N_GEN 0930 gens.lst:940  КОМАНДА 00 110 1642  СЧ    КУСД1
    // N_GEN 0931 gens.lst:941  КОМАНДА 00 036 0050  СДА   64-24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164200360050
    emit_word(W_0356, f);
    // === SECTION: PROVED ===
    // --- WORD 0357 @ 070545 ---
    // N_GEN 0932 gens.lst:942  КОМАНДА 00 121 1445  РЗБ   ПРИП
    // N_GEN 0933 gens.lst:943  КОМАНДА 12 24 77771  УИА   -7(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0121144552477771
    emit_word(W_0357, f);
    // === SECTION: PROVED ===
    // --- WORD 0358 @ 070546 ---
    // N_GEN 0934 gens.lst:944  КОМАНДА 00 000 0001  В      ЗП    1
    // N_GEN 0935 gens.lst:945  КОМАНДА 12 37 70546  ЦИКЛ  В(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0000000153770546
    emit_word(W_0358, f);
    // === SECTION: PROVED ===
    // --- WORD 0359 @ 070547 ---
    // N_GEN 0936 gens.lst:946  КОМАНДА 00 002 0020  РЕГ   ’20’
    // N_GEN 0937 gens.lst:947  КОМАНДА 03 24 70551  УИА   КССС(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002002016470551
    emit_word(W_0359, f);
    // === SECTION: PROVED ===
    // --- WORD 0360 @ 070550 ---
    // N_GEN 0938 gens.lst:948  КОМАНДА 10 24 00001  УИА   1(М10)
    // N_GEN 0939 gens.lst:949  КОМАНДА 06 31 70532  ПВ    ЧТСЛ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4240000133170532
    emit_word(W_0360, f);
    // === SECTION: PROVED ===
    // --- WORD 0361 @ 070551 ---
    // N_GEN 0940 gens.lst:950  КОМАНДА 00 100 1646  КССС   ЗП    РЯ2
    // N_GEN 0941 gens.lst:951  КОМАНДА 00 112 1517  НТЖ   КЛЮЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100164601121517
    emit_word(W_0361, f);
    // === SECTION: PROVED ===
    // --- WORD 0362 @ 070552 ---
    // N_GEN 0942 gens.lst:952  КОМАНДА 00 111 1440  И     Е39П25
    // N_GEN 0943 gens.lst:953  КОМАНДА 00 27 70617  ПЕ    АВОСТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111144002770617
    emit_word(W_0362, f);
    // === SECTION: PROVED ===
    // --- WORD 0363 @ 070553 ---
    // N_GEN 0944 gens.lst:954  КОМАНДА 00 110 1646  СЧ    РЯ2
    // N_GEN 0945 gens.lst:955  КОМАНДА 00 011 0112  И     Е41
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164600110112
    emit_word(W_0363, f);
    // === SECTION: PROVED ===
    // --- WORD 0364 @ 070554 ---
    // N_GEN 0946 gens.lst:956  КОМАНДА 00 27 70627  ПЕ    НОВС
    // N_GEN 0947 gens.lst:957  КОМАНДА 10 24 77777  УИА   -1(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277062742477777
    emit_word(W_0364, f);
    // === SECTION: PROVED ===
    // --- WORD 0365 @ 070555 ---
    // N_GEN 0948 gens.lst:958  КОМАНДА 03 24 70641  КСС1   УИА   ПОВТД(М3)
    // N_GEN 0949 gens.lst:959  КОМАНДА 00 010 0150  СЧ    Е11
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647064100100150
    emit_word(W_0365, f);
    // === SECTION: PROVED ===
    // --- WORD 0366 @ 070556 ---
    // N_GEN 0950 gens.lst:960  КОМАНДА 00 040 0021  УИ    ’21’
    // N_GEN 0951 gens.lst:961  КОМАНДА 06 24 77401  УИА   -255(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040002132477401
    emit_word(W_0366, f);
    // === SECTION: PROVED ===
    // --- WORD 0367 @ 070557 ---
    // N_GEN 0952 gens.lst:962  КОМАНДА 10 25 00002  СЛИА  2(М10)
    // N_GEN 0953 gens.lst:963  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4250000200100000
    emit_word(W_0367, f);
    // === SECTION: PROVED ===
    // --- WORD 0368 @ 070560 ---
    // N_GEN 0954 gens.lst:964  КОМАНДА 12 22 00000  КСС    МОДА  (М12)
    // N_GEN 0955 gens.lst:965  КОМАНДА 06 013 2377  СЛЦ   1279(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5220000030132377
    emit_word(W_0368, f);
    // === SECTION: PROVED ===
    // --- WORD 0369 @ 070561 ---
    // N_GEN 0956 gens.lst:966  КОМАНДА 06 37 70560  ЦИКЛ  КСС(М6)
    // N_GEN 0957 gens.lst:967  КОМАНДА 00 24 02003  УИА   ’2003’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3377056002402003
    emit_word(W_0369, f);
    // === SECTION: PROVED ===
    // --- WORD 0370 @ 070562 ---
    // N_GEN 0958 gens.lst:968  КОМАНДА 00 100 1645  ЗП    РЯ1
    // N_GEN 0959 gens.lst:969  КОМАНДА 03 24 70564  УИА   КСС2(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100164516470564
    emit_word(W_0370, f);
    // === SECTION: PROVED ===
    // --- WORD 0371 @ 070563 ---
    // N_GEN 0960 gens.lst:971  КОМАНДА 06 31 70532  ПВ    ЧТСЛ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033170532
    emit_word(W_0371, f);
    // === SECTION: PROVED ===
    // --- WORD 0372 @ 070564 ---
    // N_GEN 0961 gens.lst:972  КОМАНДА 00 100 1646  КСС2   ЗП    РЯ2
    // N_GEN 0962 gens.lst:973  КОМАНДА 00 112 1645  НТЖ   РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100164601121645
    emit_word(W_0372, f);
    // === SECTION: PROVED ===
    // --- WORD 0373 @ 070565 ---
    // N_GEN 0963 gens.lst:974  КОМАНДА 00 111 1624  И     П7777
    // N_GEN 0964 gens.lst:975  КОМАНДА 05 24 70656  УИА   ОШКСМ(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0111162426470656
    emit_word(W_0373, f);
    // === SECTION: PROVED ===
    // --- WORD 0374 @ 070566 ---
    // N_GEN 0965 gens.lst:976  КОМАНДА 00 27 70577  ПЕ    ОШК
    // N_GEN 0966 gens.lst:977  КОМАНДА 00 110 1646  СЧ    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277057701101646
    emit_word(W_0374, f);
    // === SECTION: PROVED ===
    // --- WORD 0375 @ 070567 ---
    // N_GEN 0967 gens.lst:978  КОМАНДА 00 011 0113  И     Е40
    // N_GEN 0968 gens.lst:979  КОМАНДА 00 26 70577  ПО    ОШК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011011302670577
    emit_word(W_0375, f);
    // === SECTION: PROVED ===
    // --- WORD 0376 @ 070570 ---
    // N_GEN 0969 gens.lst:980  КОМАНДА 12 25 00400  СЛИА  256(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5250040002200000
    emit_word(W_0376, f);
    // === SECTION: PROVED ===
    // --- WORD 0377 @ 070571 ---
    // N_GEN 0970 gens.lst:982  КОМАНДА 02 37 70555  КС     ЦИКЛ  КСС1(М2)
    // N_GEN 0971 gens.lst:983  КОМАНДА 06 24 70575  УИА   ГАШ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1377055532470575
    emit_word(W_0377, f);
    // === SECTION: PROVED ===
    // --- WORD 0378 @ 070572 ---
    // N_GEN 0972 gens.lst:984  КОМАНДА 00 110 1436  ОСВКМД СЧ    К2013
    // N_GEN 0973 gens.lst:985  КОМАНДА 00 040 0021  УИ    ’21’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110143600400021
    emit_word(W_0378, f);
    // === SECTION: PROVED ===
    // --- WORD 0379 @ 070573 ---
    // N_GEN 0974 gens.lst:986  КОМАНДА 00 110 1461  СЧ    КОСВ
    // N_GEN 0975 gens.lst:987  КОМАНДА 16 033 0020  УВВ   ’20’(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110146170330020
    emit_word(W_0379, f);
    // === SECTION: PROVED ===
    // --- WORD 0380 @ 070574 ---
    // N_GEN 0976 gens.lst:988  КОМАНДА 00 040 0000  УИ
    // N_GEN 0977 gens.lst:991  КОМАНДА 06 30 00000  ПБ    (М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000033000000
    emit_word(W_0380, f);
    // === SECTION: PROVED ===
    // --- WORD 0381 @ 070575 ---
    // N_GEN 0978 gens.lst:992  КОМАНДА 00 010 0000  ГАШ    СЧ    0
    // N_GEN 0979 gens.lst:993  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000000400000
    emit_word(W_0381, f);
    // === SECTION: PROVED ===
    // --- WORD 0382 @ 070576 ---
    // N_GEN 0980 gens.lst:994  КОМАНДА 00 002 0037  РЕГ   ’37’
    // N_GEN 0981 gens.lst:995  КОМАНДА 01 30 00000  ПБ    (М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0002003707000000
    emit_word(W_0382, f);
    // === SECTION: PROVED ===
    // --- WORD 0383 @ 070577 ---
    // N_GEN 0982 gens.lst:996  КОМАНДА 10 25 77777  ОШК    СЛИА  -1(М10)
    // N_GEN 0983 gens.lst:997  КОМАНДА 03 24 70601  УИА   ОШК1(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4257777716470601
    emit_word(W_0383, f);
    // === SECTION: PROVED ===
    // --- WORD 0384 @ 070600 ---
    // N_GEN 0984 gens.lst:999  КОМАНДА 06 31 70532  ПВ    ЧТСЛ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033170532
    emit_word(W_0384, f);
    // === SECTION: PROVED ===
    // --- WORD 0385 @ 070601 ---
    // N_GEN 0985 gens.lst:1000  КОМАНДА 00 112 1645  ОШК1   НТЖ   РЯ1
    // N_GEN 0986 gens.lst:1001  КОМАНДА 00 111 1624  И     П7777
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0112164501111624
    emit_word(W_0385, f);
    // === SECTION: PROVED ===
    // --- WORD 0386 @ 070602 ---
    // N_GEN 0987 gens.lst:1002  КОМАНДА 00 27 70617  ПЕ    АВОСТ
    // N_GEN 0988 gens.lst:1003  КОМАНДА 10 25 00001  СЛИА  1(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277061742500001
    emit_word(W_0386, f);
    // === SECTION: PROVED ===
    // --- WORD 0387 @ 070603 ---
    // N_GEN 0989 gens.lst:1004  КОМАНДА 12 25 00400  СЛИА  256(М12)
    // N_GEN 0990 gens.lst:1005  КОМАНДА 00 30 70571  ПБ    КС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5250040003070571
    emit_word(W_0387, f);
    // === SECTION: PROVED ===
    // --- WORD 0388 @ 070604 ---
    // N_GEN 0991 gens.lst:1006  КОМАНДА 02 24 00031  АВОС   УИА   25(М2)
    // N_GEN 0992 gens.lst:1007  КОМАНДА 06 31 70476  ПВ    ЧТРС(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1240003133170476
    emit_word(W_0388, f);
    // === SECTION: PROVED ===
    // --- WORD 0389 @ 070605 ---
    // N_GEN 0993 gens.lst:1008  КОМАНДА 00 100 1645  ЗП    РЯ1
    // N_GEN 0994 gens.lst:1009  КОМАНДА 00 110 1646  СЧ    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100164501101646
    emit_word(W_0389, f);
    // === SECTION: PROVED ===
    // --- WORD 0390 @ 070606 ---
    // N_GEN 0995 gens.lst:1010  КОМАНДА 00 011 0152  И     Е9
    // N_GEN 0996 gens.lst:1011  КОМАНДА 00 26 70621  ПО    РАСНГД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011015202670621
    emit_word(W_0390, f);
    // === SECTION: PROVED ===
    // --- WORD 0391 @ 070607 ---
    // N_GEN 0997 gens.lst:1012  КОМАНДА 00 110 1645  СЧ    РЯ1
    // N_GEN 0998 gens.lst:1013  КОМАНДА 00 011 0160  И     Е3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164500110160
    emit_word(W_0391, f);
    // === SECTION: PROVED ===
    // --- WORD 0392 @ 070610 ---
    // N_GEN 0999 gens.lst:1014  КОМАНДА 05 24 70672  УИА   СПА(М5)
    // N_GEN 1000 gens.lst:1015  КОМАНДА 00 27 70623  ПЕ    ОШ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2647067202770623
    emit_word(W_0392, f);
    // === SECTION: PROVED ===
    // --- WORD 0393 @ 070611 ---
    // N_GEN 1001 gens.lst:1016  КОМАНДА 00 110 1645  СЧ    РЯ1
    // N_GEN 1002 gens.lst:1017  КОМАНДА 00 011 0156  И     Е5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164500110156
    emit_word(W_0393, f);
    // === SECTION: PROVED ===
    // --- WORD 0394 @ 070612 ---
    // N_GEN 1003 gens.lst:1018  КОМАНДА 05 24 70706  УИА   КА(М5)
    // N_GEN 1004 gens.lst:1019  КОМАНДА 00 27 70617  ПЕ    АВОСТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2647070602770617
    emit_word(W_0394, f);
    // === SECTION: PROVED ===
    // --- WORD 0395 @ 070613 ---
    // N_GEN 1005 gens.lst:1020  КОМАНДА 00 110 1645  СЧ    РЯ1
    // N_GEN 1006 gens.lst:1021  КОМАНДА 00 011 0157  И     Е4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164500110157
    emit_word(W_0395, f);
    // === SECTION: PROVED ===
    // --- WORD 0396 @ 070614 ---
    // N_GEN 1007 gens.lst:1022  КОМАНДА 00 27 70640  ПЕ    НЕТДИС
    // N_GEN 1008 gens.lst:1023  КОМАНДА 00 110 1645  СЧ    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277064001101645
    emit_word(W_0396, f);
    // === SECTION: PROVED ===
    // --- WORD 0397 @ 070615 ---
    // N_GEN 1009 gens.lst:1024  КОМАНДА 00 011 0150  И     Е11
    // N_GEN 1010 gens.lst:1025  КОМАНДА 05 24 70700  УИА   ОШИБ(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011015026470700
    emit_word(W_0397, f);
    // === SECTION: PROVED ===
    // --- WORD 0398 @ 070616 ---
    // N_GEN 1011 gens.lst:1026  КОМАНДА 00 27 70617  ПЕ    АВОСТ
    // N_GEN 1012 gens.lst:1027  КОМАНДА 05 24 70664  УИА   АВ(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0277061726470664
    emit_word(W_0398, f);
    // === SECTION: PROVED ===
    // --- WORD 0399 @ 070617 ---
    // N_GEN 1013 gens.lst:1028  КОМАНДА 07 24 70434  АВОСТ  УИА   ЗАПР(М7)
    // N_GEN 1014 gens.lst:1029  КОМАНДА 06 31 70572  ПВ    ОСВКМД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3647043433170572
    emit_word(W_0399, f);
    // === SECTION: PROVED ===
    // --- WORD 0400 @ 070620 ---
    // N_GEN 1015 gens.lst:1030  КОМАНДА 05 044 0006  ОШ2    УИИ   М6(М5)
    // N_GEN 1016 gens.lst:1031  КОМАНДА 00 30 71421  ПБ    И
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2444000603071421
    emit_word(W_0400, f);
    // === SECTION: PROVED ===
    // --- WORD 0401 @ 070621 ---
    // N_GEN 1017 gens.lst:1032  КОМАНДА 00 110 1646  РАСНГД СЧ    РЯ2
    // N_GEN 1018 gens.lst:1033  КОМАНДА 05 24 70642  УИА   НЕТГД(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0110164626470642
    emit_word(W_0401, f);
    // === SECTION: PROVED ===
    // --- WORD 0402 @ 070622 ---
    // N_GEN 1019 gens.lst:1034  КОМАНДА 00 011 0151  И     Е10
    // N_GEN 1020 gens.lst:1035  КОМАНДА 00 26 70617  ПО    АВОСТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011015102670617
    emit_word(W_0402, f);
    // === SECTION: PROVED ===
    // --- WORD 0403 @ 070623 ---
    // N_GEN 1021 gens.lst:1036  КОМАНДА 02 24 00001  ОШ1    УИА   1(М2)
    // N_GEN 1022 gens.lst:1037  КОМАНДА 06 31 70476  ПВ    ЧТРС(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1240000133170476
    emit_word(W_0403, f);
    // === SECTION: PROVED ===
    // --- WORD 0404 @ 070624 ---
    // N_GEN 1023 gens.lst:1039  КОМАНДА 06 31 70572  ПВ    ОСВКМД(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033170572
    emit_word(W_0404, f);
    // === SECTION: PROVED ===
    // --- WORD 0405 @ 070625 ---
    // N_GEN 1024 gens.lst:1040  КОМАНДА 10 24 76030  УИА   -1000(М10)
    // N_GEN 1025 gens.lst:1041  КОМАНДА 07 31 71431  ПВ    И3(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4247603037171431
    emit_word(W_0405, f);
    // === SECTION: PROVED ===
    // --- WORD 0406 @ 070626 ---
    // N_GEN 1026 gens.lst:1042  КОМАНДА 07 24 70434  УИА   ЗАПР(М7)
    // N_GEN 1027 gens.lst:1043  КОМАНДА 00 30 70620  ПБ    ОШ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3647043403070620
    emit_word(W_0406, f);
    // === SECTION: PROVED ===
    // --- WORD 0407 @ 070627 ---
    // N_GEN 1028 gens.lst:1044  КОМАНДА 06 24 76001  НОВС   УИА   -1023(М6)
    // N_GEN 1029 gens.lst:1045  КОМАНДА 03 24 70641  УИА   ПОВТД(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247600116470641
    emit_word(W_0407, f);
    // === SECTION: PROVED ===
    // --- WORD 0408 @ 070630 ---
    // N_GEN 1030 gens.lst:1046  КОМАНДА 00 010 0150  СЧ    Е11
    // N_GEN 1031 gens.lst:1047  КОМАНДА 00 040 0021  УИ    М21
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010015000400021
    emit_word(W_0408, f);
    // === SECTION: PROVED ===
    // --- WORD 0409 @ 070631 ---
    // N_GEN 1032 gens.lst:1048  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000002200000
    emit_word(W_0409, f);
    // === SECTION: PROVED ===
    // --- WORD 0410 @ 070632 ---
    // N_GEN 1033 gens.lst:1050  КОМАНДА 06 013 3777  КСН    СЛЦ   ’3777’(М6)
    // N_GEN 1034 gens.lst:1051  КОМАНДА 06 37 70632  ЦИКЛ  КСН(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3013377733770632
    emit_word(W_0410, f);
    // === SECTION: PROVED ===
    // --- WORD 0411 @ 070633 ---
    // N_GEN 1035 gens.lst:1052  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1036 gens.lst:1053  КОМАНДА 00 100 1645  ЗП    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0240200301001645
    emit_word(W_0411, f);
    // === SECTION: PROVED ===
    // --- WORD 0412 @ 070634 ---
    // N_GEN 1037 gens.lst:1056  КОМАНДА 03 24 70636  УИА   КСН+4(М3)
    // N_GEN 1038 gens.lst:1057  КОМАНДА 10 24 00003  УИА   3(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647063642400003
    emit_word(W_0412, f);
    // === SECTION: PROVED ===
    // --- WORD 0413 @ 070635 ---
    // N_GEN 1039 gens.lst:1059  КОМАНДА 06 31 70532  ПВ    ЧТСЛ(М6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000033170532
    emit_word(W_0413, f);
    // === SECTION: PROVED ===
    // --- WORD 0414 @ 070636 ---
    // N_GEN 1040 gens.lst:1060  КОМАНДА 00 112 1645  НТЖ   РЯ1
    // N_GEN 1041 gens.lst:1061  КОМАНДА 00 27 70617  ПЕ    АВОСТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0112164502770617
    emit_word(W_0414, f);
    // === SECTION: PROVED ===
    // --- WORD 0415 @ 070637 ---
    // N_GEN 1042 gens.lst:1062  КОМАНДА 06 24 70575  УИА   ГАШ(М6)
    // N_GEN 1043 gens.lst:1063  КОМАНДА 00 30 70572  ПБ    ОСВКМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247057503070572
    emit_word(W_0415, f);
    // === SECTION: PROVED ===
    // --- WORD 0416 @ 070640 ---
    // N_GEN 1044 gens.lst:1064  КОМАНДА 05 24 70664  НЕТДИС УИА   АВ(М5)
    // N_GEN 1045 gens.lst:1065  КОМАНДА 00 30 70617  ПБ    АВОСТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2647066403070617
    emit_word(W_0416, f);
    // === SECTION: PROVED ===
    // --- WORD 0417 @ 070641 ---
    // N_GEN 1046 gens.lst:1066  КОМАНДА 06 24 70434  ПОВТД  УИА   ЗАПР(М6)
    // N_GEN 1047 gens.lst:1067  КОМАНДА 00 30 70572  ПБ    ОСВКМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247043403070572
    emit_word(W_0417, f);
    // === SECTION: PROVED ===
    // --- WORD 0418 @ 070642 ---
    //  N_GEN 1061 gens.lst:1081 КОМАНДА 2236040041 762000 НЕТГД КОНД
    // В’2236040041762000’ , НЕТ ГД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236040041762000
    emit_word(W_0418, f);
    // === SECTION: PROVED ===
    // --- WORD 0419 @ 070643 ---
    //  N_GEN 1062 gens.lst:1082 КОМАНДА 2220040040 440000 КОНД
    // В’2220040040440000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040040440000
    emit_word(W_0419, f);
    // === SECTION: PROVED ===
    // --- WORD 0420 @ 070644 ---
    //  N_GEN 1063 gens.lst:1083 КОМАНДА 2220040040 440000 КОНД
    // В’2220040040440000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040040440000
    emit_word(W_0420, f);
    // === SECTION: PROVED ===
    // --- WORD 0421 @ 070645 ---
    //  N_GEN 1064 gens.lst:1084 КОМАНДА 3636040040 440000 КОНД
    // В’3636040040440000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3636040040440000
    emit_word(W_0421, f);
    // === SECTION: PROVED ===
    // --- WORD 0422 @ 070646 ---
    //  N_GEN 1065 gens.lst:1085 КОМАНДА 2220040040 440000 КОНД
    // В’2220040040440000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040040440000
    emit_word(W_0422, f);
    // === SECTION: PROVED ===
    // --- WORD 0423 @ 070647 ---
    //  N_GEN 1066 gens.lst:1086 КОМАНДА 2236370074 340000 КОНД
    // В’2236370074340000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236370074340000
    emit_word(W_0423, f);
    // === SECTION: PROVED ===
    // --- WORD 0424 @ 070650 ---
    //  N_GEN 1071 gens.lst:1091 КОМАНДА 0003437620 220000 ОШМ КОНД
    // В’0003437620220000’ , ОШМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0003437620220000
    emit_word(W_0424, f);
    // === SECTION: PROVED ===
    // --- WORD 0425 @ 070651 ---
    //  N_GEN 1072 gens.lst:1092 КОМАНДА 0004222222 200000 КОНД
    // В’0004222222200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004222222200000
    emit_word(W_0425, f);
    // === SECTION: PROVED ===
    // --- WORD 0426 @ 070652 ---
    //  N_GEN 1073 gens.lst:1093 КОМАНДА 0004222222 200000 КОНД
    // В’0004222222200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004222222200000
    emit_word(W_0426, f);
    // === SECTION: PROVED ===
    // --- WORD 0427 @ 070653 ---
    //  N_GEN 1074 gens.lst:1094 КОМАНДА 0004222222 200000 КОНД
    // В’0004222222200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004222222200000
    emit_word(W_0427, f);
    // === SECTION: PROVED ===
    // --- WORD 0428 @ 070654 ---
    //  N_GEN 1075 gens.lst:1095 КОМАНДА 0004222225 200000 КОНД
    // В’0004222225200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004222225200000
    emit_word(W_0428, f);
    // === SECTION: PROVED ===
    // --- WORD 0429 @ 070655 ---
    //  N_GEN 1076 gens.lst:1096 КОМАНДА 0003422230 600000 КОНД
    // В’0003422230600000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0003422230600000
    emit_word(W_0429, f);
    // === SECTION: PROVED ===
    // --- WORD 0430 @ 070656 ---
    //  N_GEN 1080 gens.lst:1100 КОМАНДА 3476204634 404000 ОШКСМ КОНД
    // В’3476204634404000’ , ОШКСМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3476204634404000
    emit_word(W_0430, f);
    // === SECTION: PROVED ===
    // --- WORD 0431 @ 070657 ---
    //  N_GEN 1081 gens.lst:1101 КОМАНДА 4252004442 444000 КОНД
    // В’4252004442444000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4252004442444000
    emit_word(W_0431, f);
    // === SECTION: PROVED ===
    // --- WORD 0432 @ 070660 ---
    //  N_GEN 1082 gens.lst:1102 КОМАНДА 4252004440 444000 КОНД
    // В’4252004440444000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4252004440444000
    emit_word(W_0432, f);
    // === SECTION: PROVED ===
    // --- WORD 0433 @ 070661 ---
    //  N_GEN 1083 gens.lst:1103 КОМАНДА 4252007040 444000 КОНД
    // В’4252007040444000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4252007040444000
    emit_word(W_0433, f);
    // === SECTION: PROVED ===
    // --- WORD 0434 @ 070662 ---
    //  N_GEN 1084 gens.lst:1104 КОМАНДА 4252004442 524000 КОНД
    // В’4252004442524000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4252004442524000
    emit_word(W_0434, f);
    // === SECTION: PROVED ===
    // --- WORD 0435 @ 070663 ---
    //  N_GEN 1085 gens.lst:1105 КОМАНДА 3452004634 614000 КОНД
    // В’3452004634614000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3452004634614000
    emit_word(W_0435, f);
    // === SECTION: PROVED ===
    // --- WORD 0436 @ 070664 ---
    //  N_GEN 1090 gens.lst:1110 КОМАНДА 0000002107 400000 АВ КОНД
    // В’0000002107400000’ , АВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002107400000
    emit_word(W_0436, f);
    // === SECTION: PROVED ===
    // --- WORD 0437 @ 070665 ---
    //  N_GEN 1091 gens.lst:1111 КОМАНДА 0000002104 200000 КОНД
    // В’0000002104200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002104200000
    emit_word(W_0437, f);
    // === SECTION: PROVED ===
    // --- WORD 0438 @ 070666 ---
    //  N_GEN 1092 gens.lst:1112 КОМАНДА 0000003704 200000 КОНД
    // В’0000003704200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000003704200000
    emit_word(W_0438, f);
    // === SECTION: PROVED ===
    // --- WORD 0439 @ 070667 ---
    //  N_GEN 1093 gens.lst:1113 КОМАНДА 0000002107 400000 КОНД
    // В’0000002107400000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002107400000
    emit_word(W_0439, f);
    // === SECTION: PROVED ===
    // --- WORD 0440 @ 070670 ---
    //  N_GEN 1094 gens.lst:1114 КОМАНДА 0000002104 200000 КОНД
    // В’0000002104200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002104200000
    emit_word(W_0440, f);
    // === SECTION: PROVED ===
    // --- WORD 0441 @ 070671 ---
    //  N_GEN 1095 gens.lst:1115 КОМАНДА 0000001707 400000 КОНД
    // В’0000001707400000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001707400000
    emit_word(W_0441, f);
    // === SECTION: PROVED ===
    // --- WORD 0442 @ 070672 ---
    //  N_GEN 1099 gens.lst:1121 КОМАНДА 0000016104 420000 СПА КОНД
    // В’0000016104420000’ , СПА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000016104420000
    emit_word(W_0442, f);
    // === SECTION: PROVED ===
    // --- WORD 0443 @ 070673 ---
    //  N_GEN 1100 gens.lst:1122 КОМАНДА 0000021104 420000 КОНД
    // В’0000021104420000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000021104420000
    emit_word(W_0443, f);
    // === SECTION: PROVED ===
    // --- WORD 0444 @ 070674 ---
    //  N_GEN 1101 gens.lst:1123 КОМАНДА 0000020104 760000 КОНД
    // В’0000020104760000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000020104760000
    emit_word(W_0444, f);
    // === SECTION: PROVED ===
    // --- WORD 0445 @ 070675 ---
    //  N_GEN 1102 gens.lst:1124 КОМАНДА 0000020104 420000 КОНД
    // В’0000020104420000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000020104420000
    emit_word(W_0445, f);
    // === SECTION: PROVED ===
    // --- WORD 0446 @ 070676 ---
    //  N_GEN 1103 gens.lst:1125 КОМАНДА 0000021104 420000 КОНД
    // В’0000021104420000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000021104420000
    emit_word(W_0446, f);
    // === SECTION: PROVED ===
    // --- WORD 0447 @ 070677 ---
    //  N_GEN 1104 gens.lst:1126 КОМАНДА 0000016174 360000 КОНД
    // В’0000016174360000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000016174360000
    emit_word(W_0447, f);
    // === SECTION: PROVED ===
    // --- WORD 0448 @ 070700 ---
    //  N_GEN 1108 gens.lst:1130 КОМАНДА 0000343763 600000 ОШИБ КОНД
    // В’0000343763600000’ , ОШИБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000343763600000
    emit_word(W_0448, f);
    // === SECTION: PROVED ===
    // --- WORD 0449 @ 070701 ---
    //  N_GEN 1109 gens.lst:1131 КОМАНДА 0000422222 100000 КОНД
    // В’0000422222100000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000422222100000
    emit_word(W_0449, f);
    // === SECTION: PROVED ===
    // --- WORD 0450 @ 070702 ---
    //  N_GEN 1110 gens.lst:1132 КОМАНДА 0000422222 100000 КОНД
    // В’0000422222100000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000422222100000
    emit_word(W_0450, f);
    // === SECTION: PROVED ===
    // --- WORD 0451 @ 070703 ---
    //  N_GEN 1111 gens.lst:1133 КОМАНДА 0000422223 600000 КОНД
    // В’0000422223600000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000422223600000
    emit_word(W_0451, f);
    // === SECTION: PROVED ===
    // --- WORD 0452 @ 070704 ---
    //  N_GEN 1112 gens.lst:1134 КОМАНДА 0000422222 000000 КОНД
    // В’0000422222000000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000422222000000
    emit_word(W_0452, f);
    // === SECTION: PROVED ===
    // --- WORD 0453 @ 070705 ---
    //  N_GEN 1113 gens.lst:1135 КОМАНДА 0000342223 700000 КОНД
    // В’0000342223700000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000342223700000
    emit_word(W_0453, f);
    // === SECTION: PROVED ===
    // --- WORD 0454 @ 070706 ---
    //  N_GEN 1117 gens.lst:1139 КОМАНДА 0000001144 200000 КА КОНД
    // В’0000001144200000’ , 17Р. КА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001144200000
    emit_word(W_0454, f);
    // === SECTION: PROVED ===
    // --- WORD 0455 @ 070707 ---
    //  N_GEN 1118 gens.lst:1140 КОМАНДА 0000001104 200000 КОНД
    // В’0000001104200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001104200000
    emit_word(W_0455, f);
    // === SECTION: PROVED ===
    // --- WORD 0456 @ 070710 ---
    //  N_GEN 1119 gens.lst:1141 КОМАНДА 0000001107 600000 КОНД
    // В’0000001107600000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001107600000
    emit_word(W_0456, f);
    // === SECTION: PROVED ===
    // --- WORD 0457 @ 070711 ---
    //  N_GEN 1120 gens.lst:1142 КОМАНДА 0000001604 200000 КОНД
    // В’0000001604200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001604200000
    emit_word(W_0457, f);
    // === SECTION: PROVED ===
    // --- WORD 0458 @ 070712 ---
    //  N_GEN 1121 gens.lst:1143 КОМАНДА 0000001104 200000 КОНД
    // В’0000001104200000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001104200000
    emit_word(W_0458, f);
    // === SECTION: PROVED ===
    // --- WORD 0459 @ 070713 ---
    //  N_GEN 1122 gens.lst:1144 КОМАНДА 0000001143 600000 КОНД
    // В’0000001143600000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001143600000
    emit_word(W_0459, f);
    // === SECTION: PROVED ===
    // --- WORD 0460 @ 070714 ---
    //  N_GEN 1123 gens.lst:1145 КОМАНДА 0110165000 400006 КОНД
    // В’0110165000400006’ , ДОПОЛНИТЕЛЬНЫЕ СЛОВА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0110165000400006
    emit_word(W_0460, f);
    // === SECTION: PROVED ===
    // --- WORD 0461 @ 070715 ---
    //  N_GEN 1124 gens.lst:1146 КОМАНДА 0010000047 000000 КОНД
    // В’0010000047000000’ , (ВОЗМОЖНО, ДЛЯ ТАБЛО)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0010000047000000
    emit_word(W_0461, f);
    // === SECTION: PROVED ===
    // --- WORD 0462 @ 070716 ---
    // N_GEN 1145 gens.lst:1167  КОМАНДА 01 24 00000  РБ     УИА   0(М1)
    // N_GEN 1146 gens.lst:1168  КОМАНДА 04 24 00000  УИА   0(М4)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1071: М1 := 0 (инициализация)
    // COMMENT SOURCE gens.be:1071
    // PROVENANCE PROVED lst-code  OBJECT 0640000022400000
    emit_word(W_0462, f);
    // === SECTION: PROVED ===
    // --- WORD 0463 @ 070717 ---
    // N_GEN 1147 gens.lst:1169  КОМАНДА 00 010 0162  СЧ    Е1
    // N_GEN 1148 gens.lst:1170  КОМАНДА 00 100 1463  ЗП    ПРМК
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1073: СМ := E1 (маска 1-го разряда)
    // COMMENT SOURCE gens.be:1073
    // PROVENANCE PROVED lst-code  OBJECT 0010016201001463
    emit_word(W_0463, f);
    // === SECTION: PROVED ===
    // --- WORD 0464 @ 070720 ---
    // N_GEN 1149 gens.lst:1171  КОМАНДА 00 010 0003  СЧ    3
    // N_GEN 1150 gens.lst:1172  КОМАНДА 00 011 0157  И     Е4
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1075: загрузить тумблерный регистр ТР3
    // COMMENT SOURCE gens.be:1075
    // PROVENANCE PROVED lst-code  OBJECT 0010000300110157
    emit_word(W_0464, f);
    // === SECTION: PROVED ===
    // --- WORD 0465 @ 070721 ---
    // N_GEN 1151 gens.lst:1173  КОМАНДА 00 26 70725  ПО    РБ2
    // N_GEN 1155 gens.lst:1177  КОМАНДА 15 24 76001  УИА   -1023(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1077: если бит не установлен – переход
    // COMMENT SOURCE gens.be:1077
    // PROVENANCE PROVED lst-code  OBJECT 0267072566476001
    emit_word(W_0465, f);
    // === SECTION: PROVED ===
    // --- WORD 0466 @ 070722 ---
    // N_GEN 1156 gens.lst:1178  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1082: СМ := 0
    // COMMENT SOURCE gens.be:1082
    // PROVENANCE PROVED lst-code  OBJECT 0010000002200000
    emit_word(W_0466, f);
    // === SECTION: PROVED ===
    // --- WORD 0467 @ 070723 ---
    // N_GEN 1157 gens.lst:1180  КОМАНДА 00 22 46000  ОБМК   МОДА  ’46000’
    //  N_GEN 1158 gens.lst:1181 КОМАНДА 15 000 1777 ЗП ’1777’(М15) , ЗАПИСАТЬ 0
    // ПО АДРЕСУ 46000 + 0177 7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1083: добавить к адресу 46000₈ (лист 23)
    // COMMENT SOURCE gens.be:1083
    // PROVENANCE PROVED lst-code  OBJECT 0224600064001777
    emit_word(W_0467, f);
    // === SECTION: PROVED ===
    // --- WORD 0468 @ 070724 ---
    // N_GEN 1160 gens.lst:1183  КОМАНДА 15 37 70723  ЦИКЛ  ОБМК(М15)
    //  N_GEN 1161 gens.lst:1186 КОМАНДА 01 24 00002 УИА КНРЕЗ-КУСЧТЗ(М1), М1 :=
    // СМЕЩЕНИЕ КУС ДЛЯ ЗАПИСИ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1086: повторить 1024 раза
    // COMMENT SOURCE gens.be:1086
    // PROVENANCE PROVED lst-code  OBJECT 6777072306400002
    emit_word(W_0468, f);
    // === SECTION: PROVED ===
    // --- WORD 0469 @ 070725 ---
    //  N_GEN 1164 gens.lst:1190 КОМАНДА 15 31 71222 РБ2 ПВ ОБМИМБ(М15) , ОБМЕН
    // С ИНФОРМАЦИОННЫМ МБ:
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000067171222
    emit_word(W_0469, f);
    // === SECTION: PROVED ===
    // --- WORD 0470 @ 070726 ---
    // N_GEN 1167 gens.lst:1193  КОМАНДА 00 010 0000  РБ1А   СЧ
    // N_GEN 1168 gens.lst:1194  КОМАНДА 00 100 1463  ЗП    ПРМК
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1093: СМ := 0
    // COMMENT SOURCE gens.be:1093
    // PROVENANCE PROVED lst-code  OBJECT 0010000001001463
    emit_word(W_0470, f);
    // === SECTION: PROVED ===
    // --- WORD 0471 @ 070727 ---
    // N_GEN 1169 gens.lst:1195  КОМАНДА 01 24 77761  УИА   -15(М1)
    // N_GEN 1170 gens.lst:1196  КОМАНДА 03 24 77701  УИА   -63(М3)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1095: М1 := -15 (цикл по 16 элементам)
    // COMMENT SOURCE gens.be:1095
    // PROVENANCE PROVED lst-code  OBJECT 0647776116477701
    emit_word(W_0471, f);
    // === SECTION: TESTED ===
    // --- WORD 0472 @ 070730 ---
    // N_GEN 1171 gens.lst:1197  КОМАНДА 00 110 1442  РОСС   СЧ    Е48П17
    // N_GEN 1172 gens.lst:1198  КОМАНДА 03 000 0000  ЗП    ШОЧ+2(М3)
    // ALLOWED SYMBOL R: +РОБОТ/ШОЧ=001675 +literal 00002 +extra 00000
    // AUTOCODE COMMENT gens.be:1097: загрузить маску «не расп. тракт ГЕНС»
    // COMMENT SOURCE gens.be:1097
    // PROVENANCE TESTED lst-reloc  OBJECT 0110144214001677
    emit_word(W_0472, f);
    // === SECTION: PROVED ===
    // --- WORD 0473 @ 070731 ---
    // N_GEN 1173 gens.lst:1199  КОМАНДА 03 37 70730  ЦИКЛ  РОСС(М3)
    // N_GEN 1175 gens.lst:1201  КОМАНДА 00 22 46000  МОДА  ’46000’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1099: цикл по 64 элементам
    // COMMENT SOURCE gens.be:1099
    // PROVENANCE PROVED lst-code  OBJECT 1777073002246000
    emit_word(W_0473, f);
    // === SECTION: TESTED ===
    // --- WORD 0474 @ 070732 ---
    // N_GEN 1176 gens.lst:1202  КОМАНДА 00 010 0000  СЧ    КЛЮМК
    // N_GEN 1177 gens.lst:1203  КОМАНДА 00 112 1742  НТЖ   МВВ
    // ALLOWED SYMBOL L: +КИТ/КЛЮМК=000346 +extra 00000
    // AUTOCODE COMMENT gens.be:1102: прочитать ключ малого каталога
    // COMMENT SOURCE gens.be:1102
    // PROVENANCE TESTED lst-reloc  OBJECT 0010034601121742
    emit_word(W_0474, f);
    // === SECTION: PROVED ===
    // --- WORD 0475 @ 070733 ---
    // N_GEN 1178 gens.lst:1204  КОМАНДА 00 26 70771  ПО    РБАР
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1104: если совпадает – ключ верен,
    // COMMENT SOURCE gens.be:1104
    // PROVENANCE PROVED lst-code  OBJECT 0267077102200000
    emit_word(W_0475, f);
    // === SECTION: PROVED ===
    // --- WORD 0476 @ 070734 ---
    // N_GEN 1181 gens.lst:1208  КОМАНДА 00 010 0157  РОСМК  СЧ    Е4
    // N_GEN 1182 gens.lst:1209  КОМАНДА 00 100 1455  ЗП    КОДТР
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1107: СМ := E4 (признак кода)
    // COMMENT SOURCE gens.be:1107
    // PROVENANCE PROVED lst-code  OBJECT 0010015701001455
    emit_word(W_0476, f);
    // === SECTION: PROVED ===
    // --- WORD 0477 @ 070735 ---
    // N_GEN 1183 gens.lst:1210  КОМАНДА 00 110 1763  РБ1    СЧ    МБС5
    // N_GEN 1184 gens.lst:1211  КОМАНДА 00 111 1617  И     П37
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1109: загрузить параметры МБС5
    // COMMENT SOURCE gens.be:1109
    // PROVENANCE PROVED lst-code  OBJECT 0110176301111617
    emit_word(W_0477, f);
    // === SECTION: PROVED ===
    // --- WORD 0478 @ 070736 ---
    // N_GEN 1185 gens.lst:1212  КОМАНДА 00 040 0003  УИ    М3
    // N_GEN 1186 gens.lst:1213  КОМАНДА 00 110 1763  СЧ    МБС5
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1111: М3 := номер тракта
    // COMMENT SOURCE gens.be:1111
    // PROVENANCE PROVED lst-code  OBJECT 0040000301101763
    emit_word(W_0478, f);
    // === SECTION: PROVED ===
    // --- WORD 0479 @ 070737 ---
    // N_GEN 1187 gens.lst:1214  КОМАНДА 00 036 0106  СДА   64+6
    // N_GEN 1188 gens.lst:1215  КОМАНДА 00 111 1617  И     П37
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1113: сдвиг вправо на 6
    // COMMENT SOURCE gens.be:1113
    // PROVENANCE PROVED lst-code  OBJECT 0036010601111617
    emit_word(W_0479, f);
    // === SECTION: PROVED ===
    // --- WORD 0480 @ 070740 ---
    // N_GEN 1189 gens.lst:1216  КОМАНДА 00 040 0002  УИ    М2
    // N_GEN 1190 gens.lst:1217  КОМАНДА 02 010 0103  СЧ    Е48(М2)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1115: М2 := номер МБ
    // COMMENT SOURCE gens.be:1115
    // PROVENANCE PROVED lst-code  OBJECT 0040000210100103
    emit_word(W_0480, f);
    // === SECTION: TESTED ===
    // --- WORD 0481 @ 070741 ---
    //  N_GEN 1191 gens.lst:1218 КОМАНДА 03 012 0000 НТЖ СТМГ+31(М3) ,
    // ИНВЕРТИРОВАТЬ БИТ В ТАБЛИЦЕ СТМГ
    //  N_GEN 1192 gens.lst:1219 КОМАНДА 03 000 0000 ЗП СТМГ+31(М3) , СОХРАНИТЬ
    // (ТРАКТ ПОМЕЧЕН СВОБОДНЫ М
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 20000
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1412157014001570
    emit_word(W_0481, f);
    // === SECTION: PROVED ===
    // --- WORD 0482 @ 070742 ---
    // N_GEN 1193 gens.lst:1220  КОМАНДА 00 042 0001  СЧИ   М1
    // N_GEN 1194 gens.lst:1221  КОМАНДА 00 27 70747  ПЕ    НМГРА
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1119: проверить индекс М1
    // COMMENT SOURCE gens.be:1119
    // PROVENANCE PROVED lst-code  OBJECT 0042000102770747
    emit_word(W_0482, f);
    // === SECTION: PROVED ===
    // --- WORD 0483 @ 070743 ---
    // N_GEN 1196 gens.lst:1223  КОМАНДА 00 110 1747  СЧ    NМБ
    // N_GEN 1197 gens.lst:1224  КОМАНДА 00 111 1617  И     П37
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1122: загрузить номер программного МБ
    // COMMENT SOURCE gens.be:1122
    // PROVENANCE PROVED lst-code  OBJECT 0110174701111617
    emit_word(W_0483, f);
    // === SECTION: TESTED ===
    // --- WORD 0484 @ 070744 ---
    // N_GEN 1198 gens.lst:1225  КОМАНДА 00 040 0002  УИ    М2
    //  N_GEN 1199 gens.lst:1226 КОМАНДА 02 010 0000 СЧ СТМГ+31(М2) , ЗАГРУЗИТЬ
    // ШКАЛУ ТРАКТОВ
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens.be:1124: М2 := номер МБ
    // COMMENT SOURCE gens.be:1124
    // PROVENANCE TESTED lst-reloc  OBJECT 0040000210101570
    emit_word(W_0484, f);
    // === SECTION: PROVED ===
    // --- WORD 0485 @ 070745 ---
    // N_GEN 1200 gens.lst:1227  КОМАНДА 00 115 1456  ИЛИ   ТРСОХР
    // N_GEN 1201 gens.lst:1228  КОМАНДА 00 112 1456  НТЖ   ТРСОХР
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1126: добавить признак сохраняемых трактов
    // COMMENT SOURCE gens.be:1126
    // PROVENANCE PROVED lst-code  OBJECT 0115145601121456
    emit_word(W_0485, f);
    // === SECTION: TESTED ===
    // --- WORD 0486 @ 070746 ---
    //  N_GEN 1202 gens.lst:1229 КОМАНДА 02 000 0000 ЗП СТМГ+31(М2) , СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1000157002200000
    emit_word(W_0486, f);
    // === SECTION: PROVED ===
    // --- WORD 0487 @ 070747 ---
    // N_GEN 1204 gens.lst:1232  КОМАНДА 00 010 0162  НМГРА  СЧ    Е1
    // N_GEN 1205 gens.lst:1233  КОМАНДА 00 100 1657  ЗП    РОСПБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1130: СМ := E1
    // COMMENT SOURCE gens.be:1130
    // PROVENANCE PROVED lst-code  OBJECT 0010016201001657
    emit_word(W_0487, f);
    // === SECTION: PROVED ===
    // --- WORD 0488 @ 070750 ---
    // N_GEN 1206 gens.lst:1234  КОМАНДА 05 24 00000  УИА   0(М5)
    // N_GEN 1207 gens.lst:1235  КОМАНДА 00 010 0003  СЧ    3
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1132: М5 := 0 (режим записи)
    // COMMENT SOURCE gens.be:1132
    // PROVENANCE PROVED lst-code  OBJECT 2640000000100003
    emit_word(W_0488, f);
    // === SECTION: PROVED ===
    // --- WORD 0489 @ 070751 ---
    // N_GEN 1208 gens.lst:1236  КОМАНДА 00 011 0147  И     Е12
    // N_GEN 1209 gens.lst:1237  КОМАНДА 12 26 00000  ПО    (М12)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1134: бит E12 (признак исключения МБ)
    // COMMENT SOURCE gens.be:1134
    // PROVENANCE PROVED lst-code  OBJECT 0011014752600000
    emit_word(W_0489, f);
    // === SECTION: PROVED ===
    // --- WORD 0490 @ 070752 ---
    // N_GEN 1211 gens.lst:1239  КОМАНДА 00 010 0004  СЧ    4
    // N_GEN 1212 gens.lst:1240  КОМАНДА 00 111 1617  И     П37
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1137: загрузить ТР4
    // COMMENT SOURCE gens.be:1137
    // PROVENANCE PROVED lst-code  OBJECT 0010000401111617
    emit_word(W_0490, f);
    // === SECTION: PROVED ===
    // --- WORD 0491 @ 070753 ---
    // N_GEN 1213 gens.lst:1241  КОМАНДА 00 040 0002  УИ    М2
    // N_GEN 1214 gens.lst:1242  КОМАНДА 00 010 0004  СЧ    4
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1139: М2 := номер МБ
    // COMMENT SOURCE gens.be:1139
    // PROVENANCE PROVED lst-code  OBJECT 0040000200100004
    emit_word(W_0491, f);
    // === SECTION: PROVED ===
    // --- WORD 0492 @ 070754 ---
    // N_GEN 1215 gens.lst:1243  КОМАНДА 00 111 1442  И     Е48П17
    // N_GEN 1216 gens.lst:1244  КОМАНДА 00 112 1442  НТЖ   Е48П17
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1141: выделить тракты (48-17 разряды)
    // COMMENT SOURCE gens.be:1141
    // PROVENANCE PROVED lst-code  OBJECT 0111144201121442
    emit_word(W_0492, f);
    // === SECTION: TESTED ===
    // --- WORD 0493 @ 070755 ---
    //  N_GEN 1218 gens.lst:1246 КОМАНДА 02 011 0000 И СТМГ+31(М2) , СБРОСИТЬ
    // ДЕФЕКТНЫЕ ТРАКТЫ
    //  N_GEN 1219 gens.lst:1247 КОМАНДА 02 000 0000 ЗП СТМГ+31(М2) , СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 10000
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1011157010001570
    emit_word(W_0493, f);
    // === SECTION: PROVED ===
    // --- WORD 0494 @ 070756 ---
    // N_GEN 1220 gens.lst:1248  КОМАНДА 00 042 0002  СЧИ   М2
    // N_GEN 1221 gens.lst:1251  КОМАНДА 00 112 1747  НТЖ   NМБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1146: проверить номер МБ
    // COMMENT SOURCE gens.be:1146
    // PROVENANCE PROVED lst-code  OBJECT 0042000201121747
    emit_word(W_0494, f);
    // === SECTION: PROVED ===
    // --- WORD 0495 @ 070757 ---
    // N_GEN 1222 gens.lst:1252  КОМАНДА 00 111 1615  И     П7
    // N_GEN 1223 gens.lst:1253  КОМАНДА 12 27 00000  ПЕ    (М12)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1148: маска
    // COMMENT SOURCE gens.be:1148
    // PROVENANCE PROVED lst-code  OBJECT 0111161552700000
    emit_word(W_0495, f);
    // === SECTION: TESTED ===
    // --- WORD 0496 @ 070760 ---
    //  N_GEN 1224 gens.lst:1254 КОМАНДА 02 010 0000 СЧ СТМГ+31(М2) , ЗАГРУЗИТЬ
    // ШКАЛУ
    // N_GEN 1225 gens.lst:1255  КОМАНДА 00 111 1457  И     ТРСИСТ
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1010157001111457
    emit_word(W_0496, f);
    // === SECTION: PROVED ===
    // --- WORD 0497 @ 070761 ---
    // N_GEN 1226 gens.lst:1256  КОМАНДА 00 100 1701  ЗП    ОТБРТР
    // N_GEN 1227 gens.lst:1257  КОМАНДА 12 30 00000  ПБ    (М12)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1152: сохранить отбракованные тракты
    // COMMENT SOURCE gens.be:1152
    // PROVENANCE PROVED lst-code  OBJECT 0100170153000000
    emit_word(W_0497, f);
    // === SECTION: TESTED ===
    // --- WORD 0498 @ 070762 ---
    // N_GEN 1230 gens.lst:1260  КОМАНДА 00 22 46000  РБА    МОДА  МК
    // N_GEN 1231 gens.lst:1261  КОМАНДА 01 010 0000  СЧ    R(М1)
    // ALLOWED SYMBOL R: +ДИСП70/R=000327 +extra 00000
    // AUTOCODE COMMENT gens.be:1156: добавить адрес МК (46000) к след. ком.
    // COMMENT SOURCE gens.be:1156
    // PROVENANCE TESTED lst-reloc  OBJECT 0224600004100327
    emit_word(W_0498, f);
    // === SECTION: TESTED ===
    // --- WORD 0499 @ 070763 ---
    //  N_GEN 1233 gens.lst:1263 КОМАНДА 01 000 0000 ЗП БРАКТР+15(М1), СОХРАНИТЬ
    // В БРАКТР СО СМЕЩЕНИЕМ
    // N_GEN 1235 gens.lst:1265  КОМАНДА 01 37 70762  ЦИКЛ  РБА(М1)
    // ALLOWED SYMBOL L: +КИТ/БРАКТР=001600 +literal 00017 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0400161707770762
    emit_word(W_0499, f);
    // === SECTION: PROVED ===
    // --- WORD 0500 @ 070764 ---
    // N_GEN 1236 gens.lst:1266  КОМАНДА 00 110 1747  СЧ    NМБ
    // N_GEN 1237 gens.lst:1267  КОМАНДА 00 111 1617  И     П37
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1162: загрузить номер программного МБ
    // COMMENT SOURCE gens.be:1162
    // PROVENANCE PROVED lst-code  OBJECT 0110174701111617
    emit_word(W_0500, f);
    // === SECTION: TESTED ===
    // --- WORD 0501 @ 070765 ---
    // N_GEN 1238 gens.lst:1268  КОМАНДА 00 040 0002  УИ    М2
    //  N_GEN 1239 gens.lst:1269 КОМАНДА 02 010 0000 СЧ СТМГ+31(М2) , ЗАГРУЗИТЬ
    // ШКАЛУ
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens.be:1164: М2 := номер информационного МБ
    // COMMENT SOURCE gens.be:1164
    // PROVENANCE TESTED lst-reloc  OBJECT 0040000210101570
    emit_word(W_0501, f);
    // === SECTION: PROVED ===
    // --- WORD 0502 @ 070766 ---
    // N_GEN 1240 gens.lst:1270  КОМАНДА 00 112 1457  НТЖ   ТРСИСТ
    // N_GEN 1241 gens.lst:1271  КОМАНДА 00 100 1701  ЗП    ОТБРТР
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1166: инверсия системных трактов
    // COMMENT SOURCE gens.be:1166
    // PROVENANCE PROVED lst-code  OBJECT 0112145701001701
    emit_word(W_0502, f);
    // === SECTION: PROVED ===
    // --- WORD 0503 @ 070767 ---
    // N_GEN 1242 gens.lst:1272  КОМАНДА 00 115 1456  ИЛИ   ТРСОХР
    // N_GEN 1243 gens.lst:1273  КОМАНДА 00 112 1442  НТЖ   Е48П17
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1168: добавить сохраняемые тракты
    // COMMENT SOURCE gens.be:1168
    // PROVENANCE PROVED lst-code  OBJECT 0115145601121442
    emit_word(W_0503, f);
    // === SECTION: TESTED ===
    // --- WORD 0504 @ 070770 ---
    //  N_GEN 1244 gens.lst:1274 КОМАНДА 02 000 0000 ЗП СТМГ+31(М2) , СОХРАНИТЬ
    // N_GEN 1245 gens.lst:1275  КОМАНДА 00 30 70747  ПБ    НМГРА
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1000157003070747
    emit_word(W_0504, f);
    // === SECTION: PROVED ===
    // --- WORD 0505 @ 070771 ---
    // N_GEN 1247 gens.lst:1277  КОМАНДА 00 110 1455  РБАР   СЧ    КОДТР
    // N_GEN 1248 gens.lst:1278  КОМАНДА 00 011 0157  И     Е4
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1173: загрузить КОДТР
    // COMMENT SOURCE gens.be:1173
    // PROVENANCE PROVED lst-code  OBJECT 0110145500110157
    emit_word(W_0505, f);
    // === SECTION: PROVED ===
    // --- WORD 0506 @ 070772 ---
    // N_GEN 1249 gens.lst:1279  КОМАНДА 00 26 70762  ПО    РБА
    // N_GEN 1251 gens.lst:1281  КОМАНДА 01 24 00000  УИА   0(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1175: если 0 – отбраковка не требуется,
    // COMMENT SOURCE gens.be:1175
    // PROVENANCE PROVED lst-code  OBJECT 0267076206400000
    emit_word(W_0506, f);
    // === SECTION: PROVED ===
    // --- WORD 0507 @ 070773 ---
    // N_GEN 1252 gens.lst:1282  КОМАНДА 00 30 70735  ПБ    РБ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1178: вернуться к РБ1 (принудительная
    // COMMENT SOURCE gens.be:1178
    // PROVENANCE PROVED lst-code  OBJECT 0307073502200000
    emit_word(W_0507, f);
    // === SECTION: PROVED ===
    // --- WORD 0508 @ 070774 ---
    // N_GEN 1261 gens.lst:1292  КОМАНДА 05 35 71021  РОСПМБ ПИНО  РОСБ2(М5)
    // N_GEN 1262 gens.lst:1293  КОМАНДА 00 042 0014  СЧИ   М14
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1187: если М5 ≠ 0 (контр. чтение) – к РОСБ2
    // COMMENT SOURCE gens.be:1187
    // PROVENANCE PROVED lst-code  OBJECT 2757102100420014
    emit_word(W_0508, f);
    // === SECTION: PROVED ===
    // --- WORD 0509 @ 070775 ---
    // N_GEN 1263 gens.lst:1294  КОМАНДА 00 011 0162  И     Е1
    // N_GEN 1264 gens.lst:1295  КОМАНДА 00 013 0162  СЛЦ   Е1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1189: проверить младший бит
    // COMMENT SOURCE gens.be:1189
    // PROVENANCE PROVED lst-code  OBJECT 0011016200130162
    emit_word(W_0509, f);
    // === SECTION: PROVED ===
    // --- WORD 0510 @ 070776 ---
    // N_GEN 1265 gens.lst:1296  КОМАНДА 00 040 0016  УИ    М16
    //  N_GEN 1267 gens.lst:1298 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС ВЫБРАННОГО НАПРАВЛЕ Н
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1191: М16 := номер направления (0 или 1)
    // COMMENT SOURCE gens.be:1191
    // PROVENANCE PROVED lst-code  OBJECT 0040001671101653
    emit_word(W_0510, f);
    // === SECTION: PROVED ===
    // --- WORD 0511 @ 070777 ---
    // N_GEN 1268 gens.lst:1299  КОМАНДА 00 011 0103  И     Е48
    // N_GEN 1269 gens.lst:1300  КОМАНДА 00 27 71021  ПЕ    РОСБ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1194: проверить бит 48 (заказ выдан)
    // COMMENT SOURCE gens.be:1194
    // PROVENANCE PROVED lst-code  OBJECT 0011010302771021
    emit_word(W_0511, f);
    // === SECTION: PROVED ===
    // --- WORD 0512 @ 071000 ---
    // N_GEN 1270 gens.lst:1301  КОМАНДА 00 042 0014  СЧИ   М14
    // N_GEN 1271 gens.lst:1302  КОМАНДА 00 036 0101  СДА   64+1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1196: снова номер заказа
    // COMMENT SOURCE gens.be:1196
    // PROVENANCE PROVED lst-code  OBJECT 0042001400360101
    emit_word(W_0512, f);
    // === SECTION: PROVED ===
    // --- WORD 0513 @ 071001 ---
    // N_GEN 1272 gens.lst:1303  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 1274 gens.lst:1305  КОМАНДА 00 015 0140  ИЛИ   Е19
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1198: сдвиг влево на 2 (формирование номера
    // COMMENT SOURCE gens.be:1198
    // PROVENANCE PROVED lst-code  OBJECT 0036007600150140
    emit_word(W_0513, f);
    // === SECTION: PROVED ===
    // --- WORD 0514 @ 071002 ---
    // N_GEN 1275 gens.lst:1306  КОМАНДА 16 015 0142  ИЛИ   Е17(М16)
    //  N_GEN 1276 gens.lst:1307 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) ,
    // СФОРМИРОВАТЬ КУС ЗАПИСИ НА МБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1201: добавить признак направления
    // COMMENT SOURCE gens.be:1201
    // PROVENANCE PROVED lst-code  OBJECT 7015014271001653
    emit_word(W_0514, f);
    // === SECTION: PROVED ===
    // --- WORD 0515 @ 071003 ---
    // N_GEN 1277 gens.lst:1309  КОМАНДА 01 31 71164  ПВ    НОМСЧ(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000007171164
    emit_word(W_0515, f);
    // === SECTION: PROVED ===
    // --- WORD 0516 @ 071004 ---
    // N_GEN 1278 gens.lst:1310  КОМАНДА 01 24 76001  УИА   -1023(М1)
    // N_GEN 1279 gens.lst:1311  КОМАНДА 00 042 0010  СЧИ   М10
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1204: цикл по 1024 словам страницы
    // COMMENT SOURCE gens.be:1204
    // PROVENANCE PROVED lst-code  OBJECT 0647600100420010
    emit_word(W_0516, f);
    // === SECTION: PROVED ===
    // --- WORD 0517 @ 071005 ---
    // N_GEN 1280 gens.lst:1312  КОМАНДА 00 112 1747  НТЖ   NМБ
    // N_GEN 1281 gens.lst:1313  КОМАНДА 00 111 1617  И     П37
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1206: сравнить с номером инф. МБ
    // COMMENT SOURCE gens.be:1206
    // PROVENANCE PROVED lst-code  OBJECT 0112174701111617
    emit_word(W_0517, f);
    // === SECTION: TESTED ===
    // --- WORD 0518 @ 071006 ---
    // N_GEN 1282 gens.lst:1316  КОМАНДА 00 27 71014  ПЕ    РОСБ
    //  N_GEN 1283 gens.lst:1317 КОМАНДА 10 010 0000 СЧ СТМГ+31(М10), ЗАГРУЗИТЬ
    // ШКАЛУ ТРАКТОВ ЭТОГО МБ
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens.be:1208: если не информационный МБ – к РОСБ
    // COMMENT SOURCE gens.be:1208
    // PROVENANCE TESTED lst-reloc  OBJECT 0277101440101570
    emit_word(W_0518, f);
    // === SECTION: PROVED ===
    // --- WORD 0519 @ 071007 ---
    // N_GEN 1284 gens.lst:1318  КОМАНДА 13 011 0103  И     Е48(М13)
    // N_GEN 1285 gens.lst:1319  КОМАНДА 00 26 71161  ПО    РОСБ12
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1210: проверить бит конкретного тракта
    // COMMENT SOURCE gens.be:1210
    // PROVENANCE PROVED lst-code  OBJECT 5411010302671161
    emit_word(W_0519, f);
    // === SECTION: PROVED ===
    // --- WORD 0520 @ 071010 ---
    // N_GEN 1286 gens.lst:1320  КОМАНДА 00 110 1516  СЧ    ДЕФ
    // N_GEN 1287 gens.lst:1321  КОМАНДА 00 27 71016  ПЕ    РОСБ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1212: загрузить признак дефекта (деф)
    // COMMENT SOURCE gens.be:1212
    // PROVENANCE PROVED lst-code  OBJECT 0110151602771016
    emit_word(W_0520, f);
    // === SECTION: PROVED ===
    // --- WORD 0521 @ 071011 ---
    // N_GEN 1289 gens.lst:1323  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1215: СМ := 0
    // COMMENT SOURCE gens.be:1215
    // PROVENANCE PROVED lst-code  OBJECT 0010000002200000
    emit_word(W_0521, f);
    // === SECTION: PROVED ===
    // --- WORD 0522 @ 071012 ---
    // N_GEN 1290 gens.lst:1325  КОМАНДА 16 23 00144  РОСБА  МОД   Е15(М16)
    // N_GEN 1291 gens.lst:1326  КОМАНДА 01 000 1777  ЗП    1023(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1216: модификация адреса на маску направления
    // COMMENT SOURCE gens.be:1216
    // PROVENANCE PROVED lst-code  OBJECT 7230014404001777
    emit_word(W_0522, f);
    // === SECTION: PROVED ===
    // --- WORD 0523 @ 071013 ---
    // N_GEN 1292 gens.lst:1327  КОМАНДА 01 37 71012  ЦИКЛ  РОСБА(М1)
    // N_GEN 1293 gens.lst:1328  КОМАНДА 00 30 71021  ПБ    РОСБ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1218: цикл по 1024 словам
    // COMMENT SOURCE gens.be:1218
    // PROVENANCE PROVED lst-code  OBJECT 0777101203071021
    emit_word(W_0523, f);
    // === SECTION: TESTED ===
    // --- WORD 0524 @ 071014 ---
    //  N_GEN 1295 gens.lst:1330 КОМАНДА 10 010 0000 РОСБ СЧ СТМГ+31(М10),
    // ЗАГРУЗИТЬ ШКАЛУ ТРАКТОВ
    // N_GEN 1296 gens.lst:1331  КОМАНДА 13 011 0103  И     Е48(М13)
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010157054110103
    emit_word(W_0524, f);
    // === SECTION: PROVED ===
    // --- WORD 0525 @ 071015 ---
    // N_GEN 1297 gens.lst:1332  КОМАНДА 00 26 71161  ПО    РОСБ12
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1223: если тракт не расписан – к РОСБ12
    // COMMENT SOURCE gens.be:1223
    // PROVENANCE PROVED lst-code  OBJECT 0267116102200000
    emit_word(W_0525, f);
    // === SECTION: PROVED ===
    // --- WORD 0526 @ 071016 ---
    // N_GEN 1298 gens.lst:1334  КОМАНДА 00 110 1663  РОСБ1  СЧ    КРОСП
    // N_GEN 1299 gens.lst:1335  КОМАНДА 00 113 1663  СЛЦ   КРОСП
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1224: загрузить код росписи
    // COMMENT SOURCE gens.be:1224
    // PROVENANCE PROVED lst-code  OBJECT 0110166301131663
    emit_word(W_0526, f);
    // === SECTION: PROVED ===
    // --- WORD 0527 @ 071017 ---
    // N_GEN 1300 gens.lst:1336  КОМАНДА 00 100 1663  ЗП    КРОСП
    // N_GEN 1301 gens.lst:1337  КОМАНДА 16 23 00144  МОД   Е15(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1226: сохранить
    // COMMENT SOURCE gens.be:1226
    // PROVENANCE PROVED lst-code  OBJECT 0100166372300144
    emit_word(W_0527, f);
    // === SECTION: PROVED ===
    // --- WORD 0528 @ 071020 ---
    // N_GEN 1302 gens.lst:1338  КОМАНДА 01 000 1777  ЗП    1023(М1)
    // N_GEN 1303 gens.lst:1339  КОМАНДА 01 37 71016  ЦИКЛ  РОСБ1(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1228: записать код росписи в страницу
    // COMMENT SOURCE gens.be:1228
    // PROVENANCE PROVED lst-code  OBJECT 0400177707771016
    emit_word(W_0528, f);
    // === SECTION: PROVED ===
    // --- WORD 0529 @ 071021 ---
    // N_GEN 1304 gens.lst:1340  КОМАНДА 16 24 77777  РОСБ2  УИА   -1(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1230: начать цикл проверки направлений
    // COMMENT SOURCE gens.be:1230
    // PROVENANCE PROVED lst-code  OBJECT 7247777702200000
    emit_word(W_0529, f);
    // === SECTION: PROVED ===
    // --- WORD 0530 @ 071022 ---
    //  N_GEN 1313 gens.lst:1350 КОМАНДА 16 110 1655 РОСБ2А СЧ КУСБ+1(М16) ,
    // ЗАГРУЗИТЬ КУС НАПРАВЛЕНИЯ
    // N_GEN 1314 gens.lst:1351  КОМАНДА 00 011 0103  И     Е48
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165500110103
    emit_word(W_0530, f);
    // === SECTION: PROVED ===
    // --- WORD 0531 @ 071023 ---
    // N_GEN 1316 gens.lst:1353  КОМАНДА 00 26 71146  ПО    РОСБ10
    //  N_GEN 1318 gens.lst:1355 КОМАНДА 16 110 1655 СЧ КУСБ+1(М16) , ИНАЧЕ
    // ЗАГРУЗИТЬ КУС СНОВА
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1242: если бит 48 не установлен – заказ
    // COMMENT SOURCE gens.be:1242
    // PROVENANCE PROVED lst-code  OBJECT 0267114671101655
    emit_word(W_0531, f);
    // === SECTION: PROVED ===
    // --- WORD 0532 @ 071024 ---
    // N_GEN 1319 gens.lst:1356  КОМАНДА 00 011 0104  И     Е47
    // N_GEN 1320 gens.lst:1357  КОМАНДА 00 27 71037  ПЕ    РОСБ5А
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1245: проверить бит 47 – признак выполнения
    // COMMENT SOURCE gens.be:1245
    // PROVENANCE PROVED lst-code  OBJECT 0011010402771037
    emit_word(W_0532, f);
    // === SECTION: PROVED ===
    // --- WORD 0533 @ 071025 ---
    // N_GEN 1321 gens.lst:1358  КОМАНДА 00 002 0237  РЕГ   ’237’
    // N_GEN 1322 gens.lst:1359  КОМАНДА 16 011 0106  И     Е45(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1247: иначе читать ГРП
    // COMMENT SOURCE gens.be:1247
    // PROVENANCE PROVED lst-code  OBJECT 0002023770110106
    emit_word(W_0533, f);
    // === SECTION: PROVED ===
    // --- WORD 0534 @ 071026 ---
    // N_GEN 1324 gens.lst:1361  КОМАНДА 00 27 71042  ПЕ    РОСБ6
    // N_GEN 1325 gens.lst:1362  КОМАНДА 16 25 00002  СЛИА  2(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1250: если прерывание есть – перейти к РОСБ6
    // COMMENT SOURCE gens.be:1250
    // PROVENANCE PROVED lst-code  OBJECT 0277104272500002
    emit_word(W_0534, f);
    // === SECTION: PROVED ===
    // --- WORD 0535 @ 071027 ---
    // N_GEN 1327 gens.lst:1365  КОМАНДА 01 31 71164  ПВ    НОМСЧ(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000007171164
    emit_word(W_0535, f);
    // === SECTION: TESTED ===
    // --- WORD 0536 @ 071030 ---
    //  N_GEN 1328 gens.lst:1366 КОМАНДА 10 010 0000 СЧ СТМГ+31(М10), ЗАГРУЗИТЬ
    // ШКАЛУ СОСТОЯНИЯ ТРАКТОВ
    // N_GEN 1329 gens.lst:1367  КОМАНДА 00 111 1625  И     Е15П1
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010157001111625
    emit_word(W_0536, f);
    // === SECTION: PROVED ===
    // --- WORD 0537 @ 071031 ---
    // N_GEN 1330 gens.lst:1368  КОМАНДА 00 100 1645  ЗП    РЯ1
    // N_GEN 1331 gens.lst:1369  КОМАНДА 00 110 1652  СЧ    СЧВРЕМ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1256: сохранить в РЯ1
    // COMMENT SOURCE gens.be:1256
    // PROVENANCE PROVED lst-code  OBJECT 0100164501101652
    emit_word(W_0537, f);
    // === SECTION: PROVED ===
    // --- WORD 0538 @ 071032 ---
    // N_GEN 1332 gens.lst:1370  КОМАНДА 00 105 1645  ВЧ    РЯ1
    // N_GEN 1333 gens.lst:1371  КОМАНДА 00 105 1614  ВЧ    Е2Е1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1258: вычесть время выдачи
    // COMMENT SOURCE gens.be:1258
    // PROVENANCE PROVED lst-code  OBJECT 0105164501051614
    emit_word(W_0538, f);
    // === SECTION: PROVED ===
    // --- WORD 0539 @ 071033 ---
    // N_GEN 1334 gens.lst:1372  КОМАНДА 16 25 77776  СЛИА  -2(М16)
    // N_GEN 1335 gens.lst:1373  КОМАНДА 00 27 71041  ПЕ    РОСБ4
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1260: вернуть М16 к исходному значению
    // COMMENT SOURCE gens.be:1260
    // PROVENANCE PROVED lst-code  OBJECT 7257777602771041
    emit_word(W_0539, f);
    // === SECTION: TESTED ===
    // --- WORD 0540 @ 071034 ---
    // N_GEN 1336 gens.lst:1374  КОМАНДА 00 010 0000  СЧ    0
    //  N_GEN 1337 gens.lst:1375 КОМАНДА 10 000 0000 ЗП СТМГ+31(М10), ПОМЕТИТЬ
    // МБ КАК ОТСУТСТВУЮЩИЙ
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens.be:1262: время истекло: СМ := 0
    // COMMENT SOURCE gens.be:1262
    // PROVENANCE TESTED lst-reloc  OBJECT 0010000040001570
    emit_word(W_0540, f);
    // === SECTION: PROVED ===
    // --- WORD 0541 @ 071035 ---
    //  N_GEN 1338 gens.lst:1376 КОМАНДА 16 110 1655 СЧ КУСБ+1(М16) , ЗАГРУЗИТЬ
    // КУС
    // N_GEN 1339 gens.lst:1377  КОМАНДА 00 015 0106  ИЛИ   Е45
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165500150106
    emit_word(W_0541, f);
    // === SECTION: PROVED ===
    // --- WORD 0542 @ 071036 ---
    // N_GEN 1340 gens.lst:1378  КОМАНДА 00 015 0104  ИЛИ   Е47
    //  N_GEN 1341 gens.lst:1381 КОМАНДА 16 100 1655 ЗП КУСБ+1(М16) , СОХРАНИТЬ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1266: и бит выполнения (заказ обработан)
    // COMMENT SOURCE gens.be:1266
    // PROVENANCE PROVED lst-code  OBJECT 0015010471001655
    emit_word(W_0542, f);
    // === SECTION: PROVED ===
    // --- WORD 0543 @ 071037 ---
    //  N_GEN 1348 gens.lst:1388 КОМАНДА 16 37 71022 РОСБ5А ЦИКЛ РОСБ2А(М16) ,
    // УВЕЛИЧИТЬ М16 НА 1 И ПЕРЕЙТИ
    // N_GEN 1352 gens.lst:1392  КОМАНДА 16 25 00002  СЛИА  2(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7377102272500002
    emit_word(W_0543, f);
    // === SECTION: PROVED ===
    // --- WORD 0544 @ 071040 ---
    // N_GEN 1356 gens.lst:1396  КОМАНДА 00 30 71050  ПБ    РОСБ7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1282: безусловный переход к РОСБ7.
    // COMMENT SOURCE gens.be:1282
    // PROVENANCE PROVED lst-code  OBJECT 0307105002200000
    emit_word(W_0544, f);
    // === SECTION: PROVED ===
    // --- WORD 0545 @ 071041 ---
    //  N_GEN 1363 gens.lst:1404 КОМАНДА 16 37 71022 РОСБ4 ЦИКЛ РОСБ2А(М16) ,
    // УВЕЛИЧИТЬ М16 И ПОВТОРИТЬ ПРОВЕРК У
    // N_GEN 1365 gens.lst:1406  КОМАНДА 00 30 70360  ПБ    ПОДГ4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7377102203070360
    emit_word(W_0545, f);
    // === SECTION: PROVED ===
    // --- WORD 0546 @ 071042 ---
    // N_GEN 1373 gens.lst:1414  КОМАНДА 00 112 1640  РОСБ6  НТЖ   ВСЕЕД
    // N_GEN 1375 gens.lst:1416  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1299: инвертировать текущее значение
    // COMMENT SOURCE gens.be:1299
    // PROVENANCE PROVED lst-code  OBJECT 0112164000020037
    emit_word(W_0546, f);
    // === SECTION: PROVED ===
    // --- WORD 0547 @ 071043 ---
    // N_GEN 1377 gens.lst:1418  КОМАНДА 16 25 00002  СЛИА  2(М16)
    // N_GEN 1379 gens.lst:1420  КОМАНДА 11 31 71271  ПВ    ПРБ(М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1303: М16 := М16+2 (переход к следующему
    // COMMENT SOURCE gens.be:1303
    // PROVENANCE PROVED lst-code  OBJECT 7250000247171271
    emit_word(W_0547, f);
    // === SECTION: PROVED ===
    // --- WORD 0548 @ 071044 ---
    // N_GEN 1381 gens.lst:1422  КОМАНДА 05 34 71050  ПИО   РОСБ7(М5)
    // N_GEN 1383 gens.lst:1424  КОМАНДА 00 110 1656  СЧ    ОШБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1307: если М5=0 (была запись), переход
    // COMMENT SOURCE gens.be:1307
    // PROVENANCE PROVED lst-code  OBJECT 2747105001101656
    emit_word(W_0548, f);
    // === SECTION: PROVED ===
    // --- WORD 0549 @ 071045 ---
    // N_GEN 1384 gens.lst:1425  КОМАНДА 00 26 71050  ПО    РОСБ7
    // N_GEN 1385 gens.lst:1426  КОМАНДА 01 31 71164  ПВ    НОМСЧ(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1310: если ошибок нет, переход к РОСБ7.
    // COMMENT SOURCE gens.be:1310
    // PROVENANCE PROVED lst-code  OBJECT 0267105007171164
    emit_word(W_0549, f);
    // === SECTION: TESTED ===
    // --- WORD 0550 @ 071046 ---
    //  N_GEN 1391 gens.lst:1432 КОМАНДА 10 010 0000 РОСБ6В СЧ СТМГ+31(М10),
    // ЗАГРУЗИТЬ ШКАЛУ СОСТОЯНИЯ ТРАКТОВ
    // N_GEN 1393 gens.lst:1434  КОМАНДА 13 015 0103  ИЛИ   Е48(М13)
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010157054150103
    emit_word(W_0550, f);
    // === SECTION: TESTED ===
    // --- WORD 0551 @ 071047 ---
    // N_GEN 1395 gens.lst:1436  КОМАНДА 13 012 0103  НТЖ   Е48(М13)
    //  N_GEN 1397 gens.lst:1438 КОМАНДА 10 000 0000 ЗП СТМГ+31(М10), СОХРАНИТЬ
    // ОБНОВЛ ННУЮ ШКАЛУ.
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens.be:1321: сбросить этот же бит.
    // COMMENT SOURCE gens.be:1321
    // PROVENANCE TESTED lst-reloc  OBJECT 5412010340001570
    emit_word(W_0551, f);
    // === SECTION: PROVED ===
    // --- WORD 0552 @ 071050 ---
    //  N_GEN 1404 gens.lst:1447 КОМАНДА 16 110 1653 РОСБ7 СЧ КУСБ-1(М16) ,
    // ЗАГРУЗИТЬ КУС ТЕКУЩЕГО НАПРАВЛЕНИ Я
    // N_GEN 1405 gens.lst:1448  КОМАНДА 00 015 0104  ИЛИ   Е47
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300150104
    emit_word(W_0552, f);
    // === SECTION: PROVED ===
    // --- WORD 0553 @ 071051 ---
    //  N_GEN 1406 gens.lst:1449 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ.
    // N_GEN 1407 gens.lst:1450  КОМАНДА 00 111 1654  И     КУСБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100165301111654
    emit_word(W_0553, f);
    // === SECTION: PROVED ===
    // --- WORD 0554 @ 071052 ---
    // N_GEN 1408 gens.lst:1451  КОМАНДА 00 111 1655  И     КУСБ+1
    // N_GEN 1409 gens.lst:1452  КОМАНДА 00 011 0104  И     Е47
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1334: выделить общие биты с КУСБ+1.
    // COMMENT SOURCE gens.be:1334
    // PROVENANCE PROVED lst-code  OBJECT 0111165500110104
    emit_word(W_0554, f);
    // === SECTION: PROVED ===
    // --- WORD 0555 @ 071053 ---
    // N_GEN 1411 gens.lst:1454  КОМАНДА 00 26 70360  ПО    ПОДГ4
    // N_GEN 1412 gens.lst:1455  КОМАНДА 05 35 71060  ПИНО  РОСБ9(М5)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1337: если не все – вернуться в цикл.
    // COMMENT SOURCE gens.be:1337
    // PROVENANCE PROVED lst-code  OBJECT 0267036027571060
    emit_word(W_0555, f);
    // === SECTION: PROVED ===
    // --- WORD 0556 @ 071054 ---
    // N_GEN 1414 gens.lst:1457  КОМАНДА 05 24 00001  УИА   1(М5)
    // N_GEN 1416 gens.lst:1459  КОМАНДА 16 24 77777  УИА   -1(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1340: М5 := 1 – переход в режим
    // COMMENT SOURCE gens.be:1340
    // PROVENANCE PROVED lst-code  OBJECT 2640000172477777
    emit_word(W_0556, f);
    // === SECTION: PROVED ===
    // --- WORD 0557 @ 071055 ---
    //  N_GEN 1421 gens.lst:1464 КОМАНДА 16 110 1655 РОСБ8 СЧ КУСБ+1(М16) ,
    // ЗАГРУЗИТЬ КУС НАПРАВЛЕНИЯ.
    // N_GEN 1422 gens.lst:1465  КОМАНДА 00 111 1627  И     Е46П1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165501111627
    emit_word(W_0557, f);
    // === SECTION: PROVED ===
    // --- WORD 0558 @ 071056 ---
    // N_GEN 1424 gens.lst:1467  КОМАНДА 00 115 1451  ИЛИ   Е22Е18
    //  N_GEN 1426 gens.lst:1469 КОМАНДА 16 100 1655 ЗП КУСБ+1(М16) , СОХРАНИТЬ
    // НОВЫЙ КУС.
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1350: добавить признаки контрольного
    // COMMENT SOURCE gens.be:1350
    // PROVENANCE PROVED lst-code  OBJECT 0115145171001655
    emit_word(W_0558, f);
    // === SECTION: PROVED ===
    // --- WORD 0559 @ 071057 ---
    // N_GEN 1427 gens.lst:1470  КОМАНДА 16 37 71055  ЦИКЛ  РОСБ8(М16)
    // N_GEN 1428 gens.lst:1471  КОМАНДА 00 30 70360  ПБ    ПОДГ4
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1353: перейти к следующему направлению.
    // COMMENT SOURCE gens.be:1353
    // PROVENANCE PROVED lst-code  OBJECT 7377105503070360
    emit_word(W_0559, f);
    // === SECTION: PROVED ===
    // --- WORD 0560 @ 071060 ---
    // N_GEN 1434 gens.lst:1477  КОМАНДА 00 010 0000  РОСБ9  СЧ    0
    // N_GEN 1435 gens.lst:1478  КОМАНДА 00 100 1654  ЗП    КУСБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1360: СМ := 0.
    // COMMENT SOURCE gens.be:1360
    // PROVENANCE PROVED lst-code  OBJECT 0010000001001654
    emit_word(W_0560, f);
    // === SECTION: PROVED ===
    // --- WORD 0561 @ 071061 ---
    // N_GEN 1436 gens.lst:1479  КОМАНДА 00 100 1655  ЗП    КУСБ+1
    // N_GEN 1437 gens.lst:1480  КОМАНДА 05 24 00000  УИА   0(М5)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1362: очистить КУСБ+1.
    // COMMENT SOURCE gens.be:1362
    // PROVENANCE PROVED lst-code  OBJECT 0100165526400000
    emit_word(W_0561, f);
    // === SECTION: PROVED ===
    // --- WORD 0562 @ 071062 ---
    // N_GEN 1438 gens.lst:1481  КОМАНДА 00 042 0014  СЧИ   М14
    // N_GEN 1439 gens.lst:1482  КОМАНДА 00 012 0151  НТЖ   Е10
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1364: загрузить номер МБ (счётчик).
    // COMMENT SOURCE gens.be:1364
    // PROVENANCE PROVED lst-code  OBJECT 0042001400120151
    emit_word(W_0562, f);
    // === SECTION: PROVED ===
    // --- WORD 0563 @ 071063 ---
    // N_GEN 1441 gens.lst:1484  КОМАНДА 00 27 70360  ПЕ    ПОДГ4
    // N_GEN 1446 gens.lst:1489  КОМАНДА 00 110 1755  СЧ    ТРАКТЫ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1367: если не все МБ обработаны – вернуться.
    // COMMENT SOURCE gens.be:1367
    // PROVENANCE PROVED lst-code  OBJECT 0277036001101755
    emit_word(W_0563, f);
    // === SECTION: PROVED ===
    // --- WORD 0564 @ 071064 ---
    // N_GEN 1447 gens.lst:1490  КОМАНДА 00 011 0113  И     Е40
    // N_GEN 1448 gens.lst:1491  КОМАНДА 00 26 71143  ПО    РРР
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1373: проверить бит 40 (признак Э256К).
    // COMMENT SOURCE gens.be:1373
    // PROVENANCE PROVED lst-code  OBJECT 0011011302671143
    emit_word(W_0564, f);
    // === SECTION: PROVED ===
    // --- WORD 0565 @ 071065 ---
    // N_GEN 1450 gens.lst:1493  КОМАНДА 00 100 1665  ЗП    ПРЭ256
    // N_GEN 1451 gens.lst:1494  КОМАНДА 00 010 0137  СЧ    Е20
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1376: установить признак прэ256.
    // COMMENT SOURCE gens.be:1376
    // PROVENANCE PROVED lst-code  OBJECT 0100166500100137
    emit_word(W_0565, f);
    // === SECTION: PROVED ===
    // --- WORD 0566 @ 071066 ---
    // N_GEN 1452 gens.lst:1495  КОМАНДА 00 015 0145  ИЛИ   Е14
    // N_GEN 1453 gens.lst:1496  КОМАНДА 00 015 0140  ИЛИ   Е19
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1378: бит 14.
    // COMMENT SOURCE gens.be:1378
    // PROVENANCE PROVED lst-code  OBJECT 0015014500150140
    emit_word(W_0566, f);
    // === SECTION: PROVED ===
    // --- WORD 0567 @ 071067 ---
    // N_GEN 1454 gens.lst:1497  КОМАНДА 00 100 1654  ЗП    КУСБ
    // N_GEN 1455 gens.lst:1498  КОМАНДА 00 100 1655  ЗП    КУСБ+1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1380: сохранить в КУСБ.
    // COMMENT SOURCE gens.be:1380
    // PROVENANCE PROVED lst-code  OBJECT 0100165401001655
    emit_word(W_0567, f);
    // === SECTION: PROVED ===
    // --- WORD 0568 @ 071070 ---
    // N_GEN 1456 gens.lst:1499  КОМАНДА 12 24 77771  УИА   -7(М12)
    // N_GEN 1457 gens.lst:1500  КОМАНДА 14 24 00020  УИА   16(М14)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1382: М12 := -7 (цикл по 8 МБ).
    // COMMENT SOURCE gens.be:1382
    // PROVENANCE PROVED lst-code  OBJECT 5247777162400020
    emit_word(W_0568, f);
    // === SECTION: PROVED ===
    // --- WORD 0569 @ 071071 ---
    // N_GEN 1459 gens.lst:1502  КОМАНДА 16 24 00001  УИА   1(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1385: М16 := 1 (второе направление).
    // COMMENT SOURCE gens.be:1385
    // PROVENANCE PROVED lst-code  OBJECT 7240000102200000
    emit_word(W_0569, f);
    // === SECTION: PROVED ===
    // --- WORD 0570 @ 071072 ---
    // N_GEN 1464 gens.lst:1508  КОМАНДА 13 24 77741  ОБМБ   УИА   -31(М13)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1390: М13 := -31 (цикл по 32 трактам).
    // COMMENT SOURCE gens.be:1390
    // PROVENANCE PROVED lst-code  OBJECT 5647774102200000
    emit_word(W_0570, f);
    // === SECTION: PROVED ===
    // --- WORD 0571 @ 071073 ---
    // N_GEN 1465 gens.lst:1512  КОМАНДА 04 24 77775  ОБТР   УИА   -3(М4)
    // N_GEN 1466 gens.lst:1513  КОМАНДА 05 24 00000  УИА   0(М5)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1391: М4 := -3 (цикл по 4 попыткам).
    // COMMENT SOURCE gens.be:1391
    // PROVENANCE PROVED lst-code  OBJECT 2247777526400000
    emit_word(W_0571, f);
    // === SECTION: PROVED ===
    // --- WORD 0572 @ 071074 ---
    // N_GEN 1467 gens.lst:1514  КОМАНДА 01 24 76001  УИА   -1023(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1393: М1 := -1023 (цикл по 1024 словам).
    // COMMENT SOURCE gens.be:1393
    // PROVENANCE PROVED lst-code  OBJECT 0647600102200000
    emit_word(W_0572, f);
    // === SECTION: PROVED ===
    // --- WORD 0573 @ 071075 ---
    // N_GEN 1472 gens.lst:1520  КОМАНДА 00 110 1663  РСП    СЧ    КРОСП
    // N_GEN 1473 gens.lst:1521  КОМАНДА 00 113 1663  СЛЦ   КРОСП
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1398: загрузить код росписи.
    // COMMENT SOURCE gens.be:1398
    // PROVENANCE PROVED lst-code  OBJECT 0110166301131663
    emit_word(W_0573, f);
    // === SECTION: TESTED ===
    // --- WORD 0574 @ 071076 ---
    // N_GEN 1474 gens.lst:1522  КОМАНДА 00 100 1663  ЗП    КРОСП
    //  N_GEN 1475 gens.lst:1523 КОМАНДА 01 000 0000 ЗП КРАХМЛ+3(М1), ЗАПИСАТЬ В
    // СТРАНИЦУ ОБМЕНА (КРАХМ Л
    // ALLOWED SYMBOL R: +ВЗУ/КРАХМЛ=005774 +literal 00003 +extra 00000
    // AUTOCODE COMMENT gens.be:1400: сохранить.
    // COMMENT SOURCE gens.be:1400
    // PROVENANCE TESTED lst-reloc  OBJECT 0100166304005777
    emit_word(W_0574, f);
    // === SECTION: PROVED ===
    // --- WORD 0575 @ 071077 ---
    // N_GEN 1477 gens.lst:1525  КОМАНДА 01 37 71075  ЦИКЛ  РСП(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1403: повторить для всех 1024 слов.
    // COMMENT SOURCE gens.be:1403
    // PROVENANCE PROVED lst-code  OBJECT 0777107502200000
    emit_word(W_0575, f);
    // === SECTION: PROVED ===
    // --- WORD 0576 @ 071100 ---
    // N_GEN 1482 gens.lst:1532  КОМАНДА 11 31 71235  ОБМЧ   ПВ    ЗКМБ(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047171235
    emit_word(W_0576, f);
    // === SECTION: PROVED ===
    // --- WORD 0577 @ 071101 ---
    // N_GEN 1483 gens.lst:1533  КОМАНДА 01 24 77771  УИА   -7(М1)
    // N_GEN 1484 gens.lst:1534  КОМАНДА 06 24 00001  УИА   1(М6)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1409: цикл по 8 регистрам.
    // COMMENT SOURCE gens.be:1409
    // PROVENANCE PROVED lst-code  OBJECT 0647777132400001
    emit_word(W_0577, f);
    // === SECTION: PROVED ===
    // --- WORD 0578 @ 071102 ---
    // N_GEN 1485 gens.lst:1535  КОМАНДА 00 000 0001  ВБР    ЗП    1
    // N_GEN 1487 gens.lst:1537  КОМАНДА 01 37 71102  ЦИКЛ  ВБР(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1411: выталкивание содержимого БРЗ (запись
    // COMMENT SOURCE gens.be:1411
    // PROVENANCE PROVED lst-code  OBJECT 0000000107771102
    emit_word(W_0578, f);
    // === SECTION: PROVED ===
    // --- WORD 0579 @ 071103 ---
    // N_GEN 1492 gens.lst:1542  КОМАНДА 00 002 0237  ОК     РЕГ   ’237’
    // N_GEN 1493 gens.lst:1543  КОМАНДА 00 040 0000  УИ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1418: чтение ГРП.
    // COMMENT SOURCE gens.be:1418
    // PROVENANCE PROVED lst-code  OBJECT 0002023700400000
    emit_word(W_0579, f);
    // === SECTION: PROVED ===
    // --- WORD 0580 @ 071104 ---
    // N_GEN 1494 gens.lst:1544  КОМАНДА 16 011 0104  И     Е47(М16)
    // N_GEN 1496 gens.lst:1546  КОМАНДА 00 27 71106  ПЕ    ОБОК
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1420: проверка бита окончания обмена для
    // COMMENT SOURCE gens.be:1420
    // PROVENANCE PROVED lst-code  OBJECT 7011010402771106
    emit_word(W_0580, f);
    // === SECTION: PROVED ===
    // --- WORD 0581 @ 071105 ---
    // N_GEN 1497 gens.lst:1547  КОМАНДА 06 37 71103  ЦИКЛ  ОК(М6)
    // N_GEN 1498 gens.lst:1548  КОМАНДА 00 30 71126  ПБ    ТРНЕТ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1423: внутренний цикл ожидания (М6 раз).
    // COMMENT SOURCE gens.be:1423
    // PROVENANCE PROVED lst-code  OBJECT 3377110303071126
    emit_word(W_0581, f);
    // === SECTION: PROVED ===
    // --- WORD 0582 @ 071106 ---
    // N_GEN 1503 gens.lst:1553  КОМАНДА 00 010 0000  ОБОК   СЧ
    // N_GEN 1504 gens.lst:1554  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1429: СМ := 0.
    // COMMENT SOURCE gens.be:1429
    // PROVENANCE PROVED lst-code  OBJECT 0010000000020037
    emit_word(W_0582, f);
    // === SECTION: PROVED ===
    // --- WORD 0583 @ 071107 ---
    // N_GEN 1505 gens.lst:1555  КОМАНДА 00 040 0000  УИ
    //  N_GEN 1506 gens.lst:1556 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС.
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1431: сброс.
    // COMMENT SOURCE gens.be:1431
    // PROVENANCE PROVED lst-code  OBJECT 0040000071101653
    emit_word(W_0583, f);
    // === SECTION: PROVED ===
    // --- WORD 0584 @ 071110 ---
    // N_GEN 1507 gens.lst:1557  КОМАНДА 00 011 0141  И     Е18
    // N_GEN 1508 gens.lst:1558  КОМАНДА 00 27 71116  ПЕ    ОКЧТ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1433: проверить бит 18 (признак чтения).
    // COMMENT SOURCE gens.be:1433
    // PROVENANCE PROVED lst-code  OBJECT 0011014102771116
    emit_word(W_0584, f);
    // === SECTION: PROVED ===
    // --- WORD 0585 @ 071111 ---
    //  N_GEN 1509 gens.lst:1559 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ИНАЧЕ ЭТО
    // БЫЛА ЗАПИСЬ.
    // N_GEN 1510 gens.lst:1560  КОМАНДА 00 015 0141  ИЛИ   Е18
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300150141
    emit_word(W_0585, f);
    // === SECTION: PROVED ===
    // --- WORD 0586 @ 071112 ---
    // N_GEN 1511 gens.lst:1561  КОМАНДА 00 015 0133  ИЛИ   Е24
    //  N_GEN 1512 gens.lst:1562 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ.
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1437: установить признак контрольного чтения.
    // COMMENT SOURCE gens.be:1437
    // PROVENANCE PROVED lst-code  OBJECT 0015013371001653
    emit_word(W_0586, f);
    // === SECTION: PROVED ===
    // --- WORD 0587 @ 071113 ---
    // N_GEN 1513 gens.lst:1563  КОМАНДА 01 24 76001  УИА   -1023(М1)
    // N_GEN 1514 gens.lst:1564  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1439: счётчик слов.
    // COMMENT SOURCE gens.be:1439
    // PROVENANCE PROVED lst-code  OBJECT 0647600100100000
    emit_word(W_0587, f);
    // === SECTION: TESTED ===
    // --- WORD 0588 @ 071114 ---
    //  N_GEN 1515 gens.lst:1565 КОМАНДА 01 000 0000 РЛИ ЗП КРАХМЛ+3(М1),
    // ОЧИСТИТЬ СТРАНИЦУ.
    // N_GEN 1516 gens.lst:1566  КОМАНДА 01 37 71114  ЦИКЛ  РЛИ(М1)
    // ALLOWED SYMBOL L: +ВЗУ/КРАХМЛ=005774 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0400577707771114
    emit_word(W_0588, f);
    // === SECTION: PROVED ===
    // --- WORD 0589 @ 071115 ---
    // N_GEN 1517 gens.lst:1567  КОМАНДА 00 30 71100  ПБ    ОБМЧ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1443: повторить обмен (теперь контрольное
    // COMMENT SOURCE gens.be:1443
    // PROVENANCE PROVED lst-code  OBJECT 0307110002200000
    emit_word(W_0589, f);
    // === SECTION: PROVED ===
    // --- WORD 0590 @ 071116 ---
    // N_GEN 1523 gens.lst:1576  КОМАНДА 00 110 1435  ОКЧТ   СЧ    К2003
    // N_GEN 1524 gens.lst:1577  КОМАНДА 00 040 0021  УИ    М21
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1449: загрузить маску (разрешить прерывания).
    // COMMENT SOURCE gens.be:1449
    // PROVENANCE PROVED lst-code  OBJECT 0110143500400021
    emit_word(W_0590, f);
    // === SECTION: PROVED ===
    // --- WORD 0591 @ 071117 ---
    // N_GEN 1525 gens.lst:1578  КОМАНДА 03 24 71126  УИА   ТРНЕТ(М3)
    //  N_GEN 1526 gens.lst:1579 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС.
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1451: адрес обработчика при ошибке КЧ.
    // COMMENT SOURCE gens.be:1451
    // PROVENANCE PROVED lst-code  OBJECT 1647112671101653
    emit_word(W_0591, f);
    // === SECTION: PROVED ===
    // --- WORD 0592 @ 071120 ---
    // N_GEN 1527 gens.lst:1581  КОМАНДА 10 31 71362  ПВ    КСМБ(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000043171362
    emit_word(W_0592, f);
    // === SECTION: PROVED ===
    // --- WORD 0593 @ 071121 ---
    // N_GEN 1528 gens.lst:1582  КОМАНДА 02 24 00000  ОКЧТ1  УИА   0(М2)
    // N_GEN 1529 gens.lst:1583  КОМАНДА 04 044 0006  УИИ   М6(М4)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1454: М2 := 0 (номер СС?).
    // COMMENT SOURCE gens.be:1454
    // PROVENANCE PROVED lst-code  OBJECT 1240000020440006
    emit_word(W_0593, f);
    // === SECTION: PROVED ===
    // --- WORD 0594 @ 071122 ---
    // N_GEN 1530 gens.lst:1584  КОМАНДА 06 25 00003  СЛИА  3(М6)
    // N_GEN 1531 gens.lst:1585  КОМАНДА 01 24 00000  УИА   0(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1456: М6 := М6+3 (для адресации?).
    // COMMENT SOURCE gens.be:1456
    // PROVENANCE PROVED lst-code  OBJECT 3250000306400000
    emit_word(W_0594, f);
    // === SECTION: PROVED ===
    // --- WORD 0595 @ 071123 ---
    // N_GEN 1532 gens.lst:1587  КОМАНДА 11 31 71307  ПВ    ПРБ3(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047171307
    emit_word(W_0595, f);
    // === SECTION: PROVED ===
    // --- WORD 0596 @ 071124 ---
    // N_GEN 1533 gens.lst:1588  КОМАНДА 00 042 0014  ОКЧТ2  СЧИ   М14
    // N_GEN 1534 gens.lst:1589  КОМАНДА 00 013 0162  СЛЦ   Е1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1459: загрузить номер МБ.
    // COMMENT SOURCE gens.be:1459
    // PROVENANCE PROVED lst-code  OBJECT 0042001400130162
    emit_word(W_0596, f);
    // === SECTION: PROVED ===
    // --- WORD 0597 @ 071125 ---
    // N_GEN 1535 gens.lst:1590  КОМАНДА 00 100 1707  ЗП    ГРАНБ
    // N_GEN 1536 gens.lst:1591  КОМАНДА 00 30 71130  ПБ    ОБОК1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1461: сохранить в ГРАНБ (счётчик МБ?).
    // COMMENT SOURCE gens.be:1461
    // PROVENANCE PROVED lst-code  OBJECT 0100170703071130
    emit_word(W_0597, f);
    // === SECTION: TESTED ===
    // --- WORD 0598 @ 071126 ---
    //  N_GEN 1541 gens.lst:1596 КОМАНДА 14 010 0000 ТРНЕТ СЧ БРАКТР(М14) ,
    // ЗАГРУЗИТЬ ШКАЛУ ОТБРАКОВКИ МБ.
    // N_GEN 1542 gens.lst:1597  КОМАНДА 13 015 0142  ИЛИ   Е17(М13)
    // ALLOWED SYMBOL L: +КИТ/БРАКТР=001600 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6010160054150142
    emit_word(W_0598, f);
    // === SECTION: TESTED ===
    // --- WORD 0599 @ 071127 ---
    // N_GEN 1544 gens.lst:1599  КОМАНДА 13 012 0142  НТЖ   Е17(М13)
    //  N_GEN 1545 gens.lst:1600 КОМАНДА 14 000 0000 ЗП БРАКТР(М14) , СОХРАНИТЬ.
    // В РЕЗУЛЬТАТЕ БИТ ОСТА Т
    // ALLOWED SYMBOL R: +КИТ/БРАКТР=001600 +extra 00000
    // AUTOCODE COMMENT gens.be:1470: снять этот бит (временная операция?).
    // COMMENT SOURCE gens.be:1470
    // PROVENANCE TESTED lst-reloc  OBJECT 5412014260001600
    emit_word(W_0599, f);
    // === SECTION: PROVED ===
    // --- WORD 0600 @ 071130 ---
    //  N_GEN 1554 gens.lst:1609 КОМАНДА 16 110 1653 ОБОК1 СЧ КУСБ-1(М16) ,
    // ЗАГРУЗИТЬ КУС.
    // N_GEN 1555 gens.lst:1610  КОМАНДА 00 013 0160  СЛЦ   Е3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300130160
    emit_word(W_0600, f);
    // === SECTION: PROVED ===
    // --- WORD 0601 @ 071131 ---
    // N_GEN 1556 gens.lst:1611  КОМАНДА 00 115 1524  ИЛИ   Е18Е24
    // N_GEN 1557 gens.lst:1612  КОМАНДА 00 112 1524  НТЖ   Е18Е24
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1482: сбросить признаки чтения и КЧ.
    // COMMENT SOURCE gens.be:1482
    // PROVENANCE PROVED lst-code  OBJECT 0115152401121524
    emit_word(W_0601, f);
    // === SECTION: PROVED ===
    // --- WORD 0602 @ 071132 ---
    //  N_GEN 1558 gens.lst:1613 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ.
    // N_GEN 1559 gens.lst:1614  КОМАНДА 13 37 71073  ЦИКЛ  ОБТР(М13)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100165357771073
    emit_word(W_0602, f);
    // === SECTION: PROVED ===
    // --- WORD 0603 @ 071133 ---
    // N_GEN 1560 gens.lst:1615  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // N_GEN 1561 gens.lst:1616  КОМАНДА 12 37 71072  ЦИКЛ  ОБМБ(М12)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1486: следующий МБ.
    // COMMENT SOURCE gens.be:1486
    // PROVENANCE PROVED lst-code  OBJECT 6250000153771072
    emit_word(W_0603, f);
    // === SECTION: PROVED ===
    // --- WORD 0604 @ 071134 ---
    // N_GEN 1562 gens.lst:1617  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 1563 gens.lst:1618  КОМАНДА 00 012 0161  НТЖ   Е2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1488: проверить направление.
    // COMMENT SOURCE gens.be:1488
    // PROVENANCE PROVED lst-code  OBJECT 0042001600120161
    emit_word(W_0604, f);
    // === SECTION: PROVED ===
    // --- WORD 0605 @ 071135 ---
    // N_GEN 1564 gens.lst:1619  КОМАНДА 00 26 71137  ПО    РОВСЕ
    // N_GEN 1565 gens.lst:1620  КОМАНДА 16 24 00002  УИА   2(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1490: если равно – завершение отбраковки.
    // COMMENT SOURCE gens.be:1490
    // PROVENANCE PROVED lst-code  OBJECT 0267113772400002
    emit_word(W_0605, f);
    // === SECTION: PROVED ===
    // --- WORD 0606 @ 071136 ---
    // N_GEN 1566 gens.lst:1621  КОМАНДА 12 24 77771  УИА   -7(М12)
    // N_GEN 1567 gens.lst:1622  КОМАНДА 00 30 71072  ПБ    ОБМБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1492: сброс счётчика МБ.
    // COMMENT SOURCE gens.be:1492
    // PROVENANCE PROVED lst-code  OBJECT 5247777103071072
    emit_word(W_0606, f);
    // === SECTION: TESTED ===
    // --- WORD 0607 @ 071137 ---
    //  N_GEN 1572 gens.lst:1627 КОМАНДА 14 010 0000 РОВСЕ СЧ БРАКТР(М14) ,
    // АНАЛОГИЧНО ТРНЕТ ОТМЕТИТЬ ТРАКТ .
    // N_GEN 1573 gens.lst:1628  КОМАНДА 13 015 0142  ИЛИ   Е17(М13)
    // ALLOWED SYMBOL L: +КИТ/БРАКТР=001600 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6010160054150142
    emit_word(W_0607, f);
    // === SECTION: TESTED ===
    // --- WORD 0608 @ 071140 ---
    // N_GEN 1574 gens.lst:1629  КОМАНДА 13 012 0142  НТЖ   Е17(М13)
    // N_GEN 1575 gens.lst:1630  КОМАНДА 14 000 0000  ЗП    БРАКТР(М14) ,
    // ALLOWED SYMBOL R: +КИТ/БРАКТР=001600 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 5412014260001600
    emit_word(W_0608, f);
    // === SECTION: PROVED ===
    // --- WORD 0609 @ 071141 ---
    // N_GEN 1576 gens.lst:1631  КОМАНДА 13 37 71137  ЦИКЛ  РОВСЕ(М13)
    // N_GEN 1577 gens.lst:1632  КОМАНДА 13 24 77741  УИА   -31(М13)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1502: по трактам.
    // COMMENT SOURCE gens.be:1502
    // PROVENANCE PROVED lst-code  OBJECT 5777113756477741
    emit_word(W_0609, f);
    // === SECTION: PROVED ===
    // --- WORD 0610 @ 071142 ---
    // N_GEN 1578 gens.lst:1633  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // N_GEN 1579 gens.lst:1634  КОМАНДА 12 37 71137  ЦИКЛ  РОВСЕ(М12)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1504: следующий МБ.
    // COMMENT SOURCE gens.be:1504
    // PROVENANCE PROVED lst-code  OBJECT 6250000153771137
    emit_word(W_0610, f);
    // === SECTION: PROVED ===
    // --- WORD 0611 @ 071143 ---
    // N_GEN 1584 gens.lst:1641  КОМАНДА 00 010 0000  РРР    СЧ
    // N_GEN 1585 gens.lst:1642  КОМАНДА 00 100 1657  ЗП    РОСПБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1510: СМ := 0.
    // COMMENT SOURCE gens.be:1510
    // PROVENANCE PROVED lst-code  OBJECT 0010000001001657
    emit_word(W_0611, f);
    // === SECTION: PROVED ===
    // --- WORD 0612 @ 071144 ---
    // N_GEN 1586 gens.lst:1643  КОМАНДА 00 100 1665  ЗП    ПРЭ256
    // N_GEN 1587 gens.lst:1644  КОМАНДА 04 37 71507  ЦИКЛ  ОТБР(М4)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1512: сброс признака Э256К.
    // COMMENT SOURCE gens.be:1512
    // PROVENANCE PROVED lst-code  OBJECT 0100166523771507
    emit_word(W_0612, f);
    // === SECTION: PROVED ===
    // --- WORD 0613 @ 071145 ---
    // N_GEN 1588 gens.lst:1645  КОМАНДА 00 30 70157  ПБ    СТАТИ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1514: переход к статистике.
    // COMMENT SOURCE gens.be:1514
    // PROVENANCE PROVED lst-code  OBJECT 0307015702200000
    emit_word(W_0613, f);
    // === SECTION: PROVED ===
    // --- WORD 0614 @ 071146 ---
    // N_GEN 1593 gens.lst:1651  КОМАНДА 16 25 00002  РОСБ10 СЛИА  2(М16)
    // N_GEN 1594 gens.lst:1652  КОМАНДА 01 31 71164  ПВ    НОМСЧ(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1519: М16 := М16+2 (к следующему направл.).
    // COMMENT SOURCE gens.be:1519
    // PROVENANCE PROVED lst-code  OBJECT 7250000207171164
    emit_word(W_0614, f);
    // === SECTION: TESTED ===
    // --- WORD 0615 @ 071147 ---
    //  N_GEN 1595 gens.lst:1653 КОМАНДА 10 010 0000 СЧ СТМГ+31(М10), ЗАГРУЗИТЬ
    // ШКАЛУ СОСТОЯНИЯ.
    // N_GEN 1596 gens.lst:1654  КОМАНДА 00 111 1442  И     Е48П17
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010157001111442
    emit_word(W_0615, f);
    // === SECTION: TESTED ===
    // --- WORD 0616 @ 071150 ---
    //  N_GEN 1597 gens.lst:1655 КОМАНДА 10 000 0000 ЗП СТМГ+31(М10), СОХРАНИТЬ
    // (СБРОСИТЬ ОСТАЛЬНЫЕ БИТ Ы
    // N_GEN 1598 gens.lst:1656  КОМАНДА 00 110 1652  СЧ    СЧВРЕМ
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000157001101652
    emit_word(W_0616, f);
    // === SECTION: TESTED ===
    // --- WORD 0617 @ 071151 ---
    // N_GEN 1599 gens.lst:1657  КОМАНДА 00 111 1625  И     П77777
    // N_GEN 1600 gens.lst:1658  КОМАНДА 10 015 0000  ИЛИ   СТМГ+31(М10), ОБ
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 50000
    // AUTOCODE COMMENT gens.be:1525: маска младших 15 бит.
    // COMMENT SOURCE gens.be:1525
    // PROVENANCE TESTED lst-reloc  OBJECT 0111162540151570
    emit_word(W_0617, f);
    // === SECTION: TESTED ===
    // --- WORD 0618 @ 071152 ---
    //  N_GEN 1601 gens.lst:1659 КОМАНДА 10 000 0000 ЗП СТМГ+31(М10), СОХРАНИТЬ.
    //  N_GEN 1602 gens.lst:1660 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС.
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000157071101653
    emit_word(W_0618, f);
    // === SECTION: PROVED ===
    // --- WORD 0619 @ 071153 ---
    // N_GEN 1603 gens.lst:1661  КОМАНДА 00 015 0103  ИЛИ   Е48
    //  N_GEN 1604 gens.lst:1662 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ.
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1529: установить бит 48 (заказ выдан).
    // COMMENT SOURCE gens.be:1529
    // PROVENANCE PROVED lst-code  OBJECT 0015010371001653
    emit_word(W_0619, f);
    // === SECTION: PROVED ===
    // --- WORD 0620 @ 071154 ---
    // N_GEN 1605 gens.lst:1663  КОМАНДА 05 34 71156  ПИО   РОСБ11(М5)
    //  N_GEN 1606 gens.lst:1664 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ИНАЧЕ
    // ПРОВЕРИТЬ БИТ Е45 (БЛОКИРОВ К
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1531: если М5=0 (запись) – переход к выдаче.
    // COMMENT SOURCE gens.be:1531
    // PROVENANCE PROVED lst-code  OBJECT 2747115671101653
    emit_word(W_0620, f);
    // === SECTION: PROVED ===
    // --- WORD 0621 @ 071155 ---
    // N_GEN 1607 gens.lst:1665  КОМАНДА 00 011 0106  И     Е45
    // N_GEN 1608 gens.lst:1666  КОМАНДА 00 27 71046  ПЕ    РОСБ6В
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011010602771046
    emit_word(W_0621, f);
    // === SECTION: PROVED ===
    // --- WORD 0622 @ 071156 ---
    // N_GEN 1609 gens.lst:1668  КОМАНДА 11 31 71235  РОСБ11 ПВ    ЗКМБ(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047171235
    emit_word(W_0622, f);
    // === SECTION: PROVED ===
    // --- WORD 0623 @ 071157 ---
    // N_GEN 1610 gens.lst:1669  КОМАНДА 05 35 70360  ПИНО  ПОДГ4(М5)
    // N_GEN 1611 gens.lst:1670  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // ALLOWED SYMBOL (no external relocation)
    //  AUTOCODE COMMENT gens.be:1536: если М5≠0 (контрольное чтение) –
    // вернуться.
    // COMMENT SOURCE gens.be:1536
    // PROVENANCE PROVED lst-code  OBJECT 2757036062500001
    emit_word(W_0623, f);
    // === SECTION: PROVED ===
    // --- WORD 0624 @ 071160 ---
    // N_GEN 1612 gens.lst:1671  КОМАНДА 00 30 70360  ПБ    ПОДГ4
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1538: вернуться в основной цикл.
    // COMMENT SOURCE gens.be:1538
    // PROVENANCE PROVED lst-code  OBJECT 0307036002200000
    emit_word(W_0624, f);
    // === SECTION: PROVED ===
    // --- WORD 0625 @ 071161 ---
    //  N_GEN 1617 gens.lst:1677 КОМАНДА 16 110 1653 РОСБ12 СЧ КУСБ-1(М16) ,
    // ЗАГРУЗИТЬ КУС.
    // N_GEN 1618 gens.lst:1678  КОМАНДА 00 015 0103  ИЛИ   Е48
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300150103
    emit_word(W_0625, f);
    // === SECTION: PROVED ===
    // --- WORD 0626 @ 071162 ---
    // N_GEN 1619 gens.lst:1679  КОМАНДА 00 015 0106  ИЛИ   Е45
    //  N_GEN 1620 gens.lst:1680 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ.
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1545: установить признак блокировки.
    // COMMENT SOURCE gens.be:1545
    // PROVENANCE PROVED lst-code  OBJECT 0015010671001653
    emit_word(W_0626, f);
    // === SECTION: PROVED ===
    // --- WORD 0627 @ 071163 ---
    // N_GEN 1621 gens.lst:1681  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // N_GEN 1622 gens.lst:1682  КОМАНДА 00 30 71050  ПБ    РОСБ7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1547: увеличить счётчик заказов.
    // COMMENT SOURCE gens.be:1547
    // PROVENANCE PROVED lst-code  OBJECT 6250000103071050
    emit_word(W_0627, f);
    // === SECTION: PROVED ===
    // --- WORD 0628 @ 071164 ---
    // N_GEN 1632 gens.lst:1692  КОМАНДА 00 042 0016  НОМСЧ  СЧИ   М16
    // N_GEN 1633 gens.lst:1693  КОМАНДА 00 036 0075  СДА   64-3
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1558: СМ := номер направления.
    // COMMENT SOURCE gens.be:1558
    // PROVENANCE PROVED lst-code  OBJECT 0042001600360075
    emit_word(W_0628, f);
    // === SECTION: PROVED ===
    // --- WORD 0629 @ 071165 ---
    // N_GEN 1634 gens.lst:1694  КОМАНДА 00 040 0010  УИ    М10
    //  N_GEN 1635 gens.lst:1695 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС.
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1560: М10 := индекс (учёт 8 направлений?).
    // COMMENT SOURCE gens.be:1560
    // PROVENANCE PROVED lst-code  OBJECT 0040001071101653
    emit_word(W_0629, f);
    // === SECTION: PROVED ===
    // --- WORD 0630 @ 071166 ---
    // N_GEN 1636 gens.lst:1696  КОМАНДА 00 036 0107  СДА   64+7
    // N_GEN 1638 gens.lst:1698  КОМАНДА 00 111 1615  И     П7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1562: сдвиг вправо на 7 – выделить номер
    // COMMENT SOURCE gens.be:1562
    // PROVENANCE PROVED lst-code  OBJECT 0036010701111615
    emit_word(W_0630, f);
    // === SECTION: PROVED ===
    // --- WORD 0631 @ 071167 ---
    // N_GEN 1639 gens.lst:1699  КОМАНДА 00 040 0013  УИ    М13
    // N_GEN 1640 gens.lst:1700  КОМАНДА 13 045 0010  СЛИ   М10(М13)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1565: М13 := номер МБ.
    // COMMENT SOURCE gens.be:1565
    // PROVENANCE PROVED lst-code  OBJECT 0040001354450010
    emit_word(W_0631, f);
    // === SECTION: PROVED ===
    // --- WORD 0632 @ 071170 ---
    //  N_GEN 1641 gens.lst:1701 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , СНОВА
    // ЗАГРУЗИТЬ КУС.
    // N_GEN 1642 gens.lst:1702  КОМАНДА 00 036 0102  СДА   64+2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300360102
    emit_word(W_0632, f);
    // === SECTION: PROVED ===
    // --- WORD 0633 @ 071171 ---
    // N_GEN 1644 gens.lst:1706  КОМАНДА 00 111 1617  И     П37
    // N_GEN 1645 gens.lst:1707  КОМАНДА 00 040 0013  УИ    М13
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1570: маска 37₈ (5 бит).
    // COMMENT SOURCE gens.be:1570
    // PROVENANCE PROVED lst-code  OBJECT 0111161700400013
    emit_word(W_0633, f);
    // === SECTION: PROVED ===
    // --- WORD 0634 @ 071172 ---
    // N_GEN 1646 gens.lst:1708  КОМАНДА 01 30 00000  ПБ    (М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1572: возврат по адресу в М1.
    // COMMENT SOURCE gens.be:1572
    // PROVENANCE PROVED lst-code  OBJECT 0700000002200000
    emit_word(W_0634, f);
    // === SECTION: PROVED ===
    // --- WORD 0635 @ 071173 ---
    // N_GEN 1656 gens.lst:1719  КОМАНДА 00 110 1750  ОБМПМБ СЧ    NМБ+1
    // N_GEN 1657 gens.lst:1720  КОМАНДА 00 036 0103  СДА   64+3
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1582: загрузить параметр программного МБ
    // COMMENT SOURCE gens.be:1582
    // PROVENANCE PROVED lst-code  OBJECT 0110175000360103
    emit_word(W_0635, f);
    // === SECTION: PROVED ===
    // --- WORD 0636 @ 071174 ---
    // N_GEN 1658 gens.lst:1721  КОМАНДА 00 111 1615  И     Е3П1
    // N_GEN 1659 gens.lst:1722  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1584: маска Е3П1 (7₈)
    // COMMENT SOURCE gens.be:1584
    // PROVENANCE PROVED lst-code  OBJECT 0111161500400016
    emit_word(W_0636, f);
    // === SECTION: PROVED ===
    // --- WORD 0637 @ 071175 ---
    // N_GEN 1660 gens.lst:1723  КОМАНДА 00 110 1750  СЧ    NМБ+1
    // N_GEN 1661 gens.lst:1724  КОМАНДА 00 111 1615  И     Е3П1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1586: загрузить снова
    // COMMENT SOURCE gens.be:1586
    // PROVENANCE PROVED lst-code  OBJECT 0110175001111615
    emit_word(W_0637, f);
    // === SECTION: PROVED ===
    // --- WORD 0638 @ 071176 ---
    // N_GEN 1662 gens.lst:1725  КОМАНДА 00 036 0071  СДА   64-7
    //  N_GEN 1663 gens.lst:1726 КОМАНДА 01 115 1204 ИЛИ КУСПМБ(М1) , ДОБАВИТЬ
    // ИСХОДНЫЙ КУС ИЗ ТАБЛИЦЫ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1588: сдвиг влево на 7 разрядов
    // COMMENT SOURCE gens.be:1588
    // PROVENANCE PROVED lst-code  OBJECT 0036007105151204
    emit_word(W_0638, f);
    // === SECTION: PROVED ===
    // --- WORD 0639 @ 071177 ---
    //  N_GEN 1664 gens.lst:1727 КОМАНДА 16 100 1653 Б1 ЗП КУСБ-1(М16) ,
    // СОХРАНИТЬ СФОРМИРОВАННЫЙ КУС
    // N_GEN 1665 gens.lst:1728  КОМАНДА 11 31 71235  ПВ    ЗКМБ(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100165347171235
    emit_word(W_0639, f);
    // === SECTION: PROVED ===
    // --- WORD 0640 @ 071200 ---
    //  N_GEN 1666 gens.lst:1729 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // ИСПОЛЬЗОВАННЫЙ КУС
    // N_GEN 1667 gens.lst:1730  КОМАНДА 00 013 0146  СЛЦ   Е13
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300130146
    emit_word(W_0640, f);
    // === SECTION: PROVED ===
    // --- WORD 0641 @ 071201 ---
    // N_GEN 1668 gens.lst:1731  КОМАНДА 00 013 0160  СЛЦ   Е3
    // N_GEN 1669 gens.lst:1732  КОМАНДА 04 37 71177  ЦИКЛ  Б1(М4)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1594: +1 к номеру тракта
    // COMMENT SOURCE gens.be:1594
    // PROVENANCE PROVED lst-code  OBJECT 0013016023771177
    emit_word(W_0641, f);
    // === SECTION: PROVED ===
    // --- WORD 0642 @ 071202 ---
    // N_GEN 1670 gens.lst:1733  КОМАНДА 00 110 1650  СЧ    ЛСТБАЗ
    // N_GEN 1671 gens.lst:1734  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1596: восстановить базовый адрес
    // COMMENT SOURCE gens.be:1596
    // PROVENANCE PROVED lst-code  OBJECT 0110165000400006
    emit_word(W_0642, f);
    // === SECTION: PROVED ===
    // --- WORD 0643 @ 071203 ---
    // N_GEN 1672 gens.lst:1735  КОМАНДА 15 30 00000  ПБ    (М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1598: возврат по адресу в М15
    // COMMENT SOURCE gens.be:1598
    // PROVENANCE PROVED lst-code  OBJECT 6700000002200000
    emit_word(W_0643, f);
    // === SECTION: PROVED ===
    // --- WORD 0644 @ 071204 ---
    //  N_GEN 1680 gens.lst:1744 КОМАНДА 0000000001 010000 КУСПМБ КОНД
    // В’0000000001010000’ , БАЗОВЫЙ КУС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001010000
    emit_word(W_0644, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0645 @ 071205 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1607: свободные ячейки
    // COMMENT SOURCE gens.be:1607
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0645, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0646 @ 071206 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0646, f);
    // === SECTION: PROVED ===
    // --- WORD 0647 @ 071207 ---
    //  N_GEN 1682 gens.lst:1746 КОМАНДА 0000000000 304037 КОНД
    // М10В’2’М12В’30’В’37’ , ЕСПИ80
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000304037
    emit_word(W_0647, f);
    // === SECTION: PROVED ===
    // --- WORD 0648 @ 071210 ---
    //  N_GEN 1683 gens.lst:1747 КОМАНДА 0000000000 306033 КОНД
    // М10В’3’М12В’30’В’33’ , ЕСПЛ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000306033
    emit_word(W_0648, f);
    // === SECTION: PROVED ===
    // --- WORD 0649 @ 071211 ---
    //  N_GEN 1684 gens.lst:1748 КОМАНДА 0000000000 460024 КОНД
    // М17В’1’М12В’6’В’24’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1610: 5 тракт 0С- ИПЗ,ХЛАМ
    // COMMENT SOURCE gens.be:1610
    // PROVENANCE PROVED lst-data  OBJECT 0000000000460024
    emit_word(W_0649, f);
    // === SECTION: PROVED ===
    // --- WORD 0650 @ 071212 ---
    //  N_GEN 1685 gens.lst:1749 КОМАНДА 0000000001 010140 КОНД
    // М18В’1’М12В’1’В’140’ , ПГС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001010140
    emit_word(W_0650, f);
    // === SECTION: PROVED ===
    // --- WORD 0651 @ 071213 ---
    //  N_GEN 1686 gens.lst:1750 КОМАНДА 0000000000 300055 КОНД
    // М12В’30’М2В’13’В’1’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1612: ГП1
    // COMMENT SOURCE gens.be:1612
    // PROVENANCE PROVED lst-data  OBJECT 0000000000300055
    emit_word(W_0651, f);
    // === SECTION: PROVED ===
    // --- WORD 0652 @ 071214 ---
    //  N_GEN 1687 gens.lst:1751 КОМАНДА 0000000000 302132 КОНД
    // М12В’30’М10В’1’В’132’ , ГП4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000302132
    emit_word(W_0652, f);
    // === SECTION: PROVED ===
    // --- WORD 0653 @ 071215 ---
    //  N_GEN 1688 gens.lst:1752 КОМАНДА 0000000001 470070 КОНД
    // М12В’7’М17В’3’М2В’16’ , БОЭК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001470070
    emit_word(W_0653, f);
    // === SECTION: PROVED ===
    // --- WORD 0654 @ 071216 ---
    //  N_GEN 1689 gens.lst:1753 КОМАНДА 0000000001 010144 КОНД
    // М12В’1’М18В’1’М2В’31’ ,
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001010144
    emit_word(W_0654, f);
    // === SECTION: PROVED ===
    // --- WORD 0655 @ 071217 ---
    //  N_GEN 1690 gens.lst:1754 КОМАНДА 0000000001 300174 КОНД
    // М12В’30’М18В’1’М2В’37’ , ЦИРКУЛ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001300174
    emit_word(W_0655, f);
    // === SECTION: PROVED ===
    // --- WORD 0656 @ 071220 ---
    //  N_GEN 1691 gens.lst:1755 КОМАНДА 0000000001 010150 КОНД
    // М18В’1’М12В’1’М2В’32’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001010150
    emit_word(W_0656, f);
    // === SECTION: PROVED ===
    // --- WORD 0657 @ 071221 ---
    //  N_GEN 1692 gens.lst:1756 КОМАНДА 0000000001 300170 КОНД
    // М18В’1’М12В’30’М2В’36’ ,
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001300170
    emit_word(W_0657, f);
    // === SECTION: PROVED ===
    // --- WORD 0658 @ 071222 ---
    // N_GEN 1698 gens.lst:1762  КОМАНДА 00 110 1747  ОБМИМБ СЧ    NМБ
    // N_GEN 1699 gens.lst:1763  КОМАНДА 00 036 0103  СДА   64+3
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1624: загрузить параметр информационного МБ
    // COMMENT SOURCE gens.be:1624
    // PROVENANCE PROVED lst-code  OBJECT 0110174700360103
    emit_word(W_0658, f);
    // === SECTION: PROVED ===
    // --- WORD 0659 @ 071223 ---
    // N_GEN 1700 gens.lst:1764  КОМАНДА 00 111 1615  И     Е3П1
    // N_GEN 1701 gens.lst:1765  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1626: маска
    // COMMENT SOURCE gens.be:1626
    // PROVENANCE PROVED lst-code  OBJECT 0111161500400016
    emit_word(W_0659, f);
    // === SECTION: PROVED ===
    // --- WORD 0660 @ 071224 ---
    // N_GEN 1702 gens.lst:1766  КОМАНДА 00 110 1747  СЧ    NМБ
    // N_GEN 1703 gens.lst:1767  КОМАНДА 00 111 1615  И     Е3П1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1628: загрузить снова
    // COMMENT SOURCE gens.be:1628
    // PROVENANCE PROVED lst-code  OBJECT 0110174701111615
    emit_word(W_0660, f);
    // === SECTION: PROVED ===
    // --- WORD 0661 @ 071225 ---
    // N_GEN 1704 gens.lst:1768  КОМАНДА 00 036 0071  СДА   64-7
    //  N_GEN 1705 gens.lst:1771 КОМАНДА 01 115 1227 ИЛИ КУСИМБ(М1) , ДОБАВИТЬ
    // ИСХОДНЫЙ КУС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1630: сдвиг влево на 7
    // COMMENT SOURCE gens.be:1630
    // PROVENANCE PROVED lst-code  OBJECT 0036007105151227
    emit_word(W_0661, f);
    // === SECTION: PROVED ===
    // --- WORD 0662 @ 071226 ---
    // N_GEN 1706 gens.lst:1772  КОМАНДА 00 30 71177  ПБ    Б1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1632: перейти к общему коду (Б1)
    // COMMENT SOURCE gens.be:1632
    // PROVENANCE PROVED lst-code  OBJECT 0307117702200000
    emit_word(W_0662, f);
    // === SECTION: PROVED ===
    // --- WORD 0663 @ 071227 ---
    //  N_GEN 1711 gens.lst:1778 КОМАНДА 0000000001 630030 КУСИМБ КОНД
    // В’1630030’ , КУС ЧТЕНИЯ 0-ГО ТРАКТА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001630030
    emit_word(W_0663, f);
    // === SECTION: PROVED ===
    // --- WORD 0664 @ 071230 ---
    //  N_GEN 1712 gens.lst:1779 КОМАНДА 0000000001 600000 КОНД В’1600000’ , КУС
    // ЗАПИСИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001600000
    emit_word(W_0664, f);
    // === SECTION: PROVED ===
    // --- WORD 0665 @ 071231 ---
    // N_GEN 1713 gens.lst:1780  КОМАНДА 0000000001 230030  КОНД  В’1230030’ ,
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001230030
    emit_word(W_0665, f);
    // === SECTION: PROVED ===
    // --- WORD 0666 @ 071232 ---
    // N_GEN 1714 gens.lst:1781  КОМАНДА 0000000001 010030  КОНД  В’1010030’ ,
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001010030
    emit_word(W_0666, f);
    // === SECTION: PROVED ===
    // --- WORD 0667 @ 071233 ---
    // N_GEN 1715 gens.lst:1782  КОМАНДА 0000000001 230024  КОНД  В’1230024’ ,
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001230024
    emit_word(W_0667, f);
    // === SECTION: PROVED ===
    // --- WORD 0668 @ 071234 ---
    //  N_GEN 1716 gens.lst:1783 КОМАНДА 0000000001 320014 КОНД В’1320014’ ,
    // ТУПР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001320014
    emit_word(W_0668, f);
    // === SECTION: PROVED ===
    // --- WORD 0669 @ 071235 ---
    // N_GEN 1728 gens.lst:1795  КОМАНДА 00 110 1657  СЧ    РОСПБ
    // N_GEN 1729 gens.lst:1796  КОМАНДА 00 27 71240  ПЕ    РПБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1654: проверить режим росписи
    // COMMENT SOURCE gens.be:1654
    // PROVENANCE PROVED lst-code  OBJECT 0110165702771240
    emit_word(W_0669, f);
    // === SECTION: PROVED ===
    // --- WORD 0670 @ 071236 ---
    // N_GEN 1731 gens.lst:1798  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 1733 gens.lst:1800  КОМАНДА 00 036 0031  СДА   64-39
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1657: иначе сформировать полный КУС:
    // COMMENT SOURCE gens.be:1657
    // PROVENANCE PROVED lst-code  OBJECT 0042001600360031
    emit_word(W_0670, f);
    // === SECTION: PROVED ===
    // --- WORD 0671 @ 071237 ---
    // N_GEN 1734 gens.lst:1801  КОМАНДА 16 115 1653  ИЛИ   КУСБ-1(М16) , ОБ
    //  N_GEN 1735 gens.lst:1802 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7115165371001653
    emit_word(W_0671, f);
    // === SECTION: PROVED ===
    // --- WORD 0672 @ 071240 ---
    //  N_GEN 1736 gens.lst:1803 КОМАНДА 16 110 1653 РПБ СЧ КУСБ-1(М16) ,
    // ЗАГРУЗИТЬ КУС
    // N_GEN 1737 gens.lst:1804  КОМАНДА 00 011 0141  И     Е18
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300110141
    emit_word(W_0672, f);
    // === SECTION: PROVED ===
    // --- WORD 0673 @ 071241 ---
    // N_GEN 1738 gens.lst:1805  КОМАНДА 00 26 71245  ПО    МБ5
    // N_GEN 1739 gens.lst:1806  КОМАНДА 01 24 77771  УИА   -7(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1664: если 0 – это запись, перейти к МБ5
    // COMMENT SOURCE gens.be:1664
    // PROVENANCE PROVED lst-code  OBJECT 0267124506477771
    emit_word(W_0673, f);
    // === SECTION: PROVED ===
    // --- WORD 0674 @ 071242 ---
    // N_GEN 1740 gens.lst:1807  КОМАНДА 10 24 77771  УИА   -7(М10)
    // N_GEN 1741 gens.lst:1808  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1666: слова
    // COMMENT SOURCE gens.be:1666
    // PROVENANCE PROVED lst-code  OBJECT 4247777100100000
    emit_word(W_0674, f);
    // === SECTION: PROVED ===
    // --- WORD 0675 @ 071243 ---
    //  N_GEN 1742 gens.lst:1809 КОМАНДА 16 23 71666 МБ4 МОД КНАПР-1(М16),
    // МОДИФИЦИРОВАТЬ АДРЕС ПО НАПРАВЛЕН И
    // N_GEN 1743 gens.lst:1810  КОМАНДА 01 000 0007  ЗП    7(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7237166604000007
    emit_word(W_0675, f);
    // === SECTION: PROVED ===
    // --- WORD 0676 @ 071244 ---
    // N_GEN 1744 gens.lst:1811  КОМАНДА 01 37 71243  ЦИКЛ  МБ4(М1)
    // N_GEN 1745 gens.lst:1812  КОМАНДА 00 30 71257  ПБ    МБ7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1670: цикл
    // COMMENT SOURCE gens.be:1670
    // PROVENANCE PROVED lst-code  OBJECT 0777124303071257
    emit_word(W_0676, f);
    // === SECTION: PROVED ===
    // --- WORD 0677 @ 071245 ---
    //  N_GEN 1747 gens.lst:1814 КОМАНДА 16 110 1653 МБ5 СЧ КУСБ-1(М16) ,
    // ЗАПИСЬ: ПОДСЧИТАТЬ КОНТРОЛЬНУЮ СУ М
    // N_GEN 1748 gens.lst:1815  КОМАНДА 10 31 71362  ПВ    КСМБ(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165343171362
    emit_word(W_0677, f);
    // === SECTION: PROVED ===
    // --- WORD 0678 @ 071246 ---
    // N_GEN 1749 gens.lst:1816  КОМАНДА 01 24 77770  УИА   -8(М1)
    //  N_GEN 1750 gens.lst:1817 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1675: цикл по 8 служебным словам
    // COMMENT SOURCE gens.be:1675
    // PROVENANCE PROVED lst-code  OBJECT 0647777071101653
    emit_word(W_0678, f);
    // === SECTION: PROVED ===
    // --- WORD 0679 @ 071247 ---
    // N_GEN 1751 gens.lst:1818  КОМАНДА 00 120 1446  СБР   БТС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1677: выделить физический адрес сектора
    // COMMENT SOURCE gens.be:1677
    // PROVENANCE PROVED lst-code  OBJECT 0120144602200000
    emit_word(W_0679, f);
    // === SECTION: PROVED ===
    // --- WORD 0680 @ 071250 ---
    //  N_GEN 1752 gens.lst:1820 КОМАНДА 16 23 71666 МБ6 МОД КНАПР-1(М16),
    // МОДИФИКАЦИЯ ПО НАПРАВЛЕНИЮ
    // N_GEN 1753 gens.lst:1821  КОМАНДА 01 000 0010  ЗП    8(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7237166604000010
    emit_word(W_0680, f);
    // === SECTION: PROVED ===
    // --- WORD 0681 @ 071251 ---
    // N_GEN 1754 gens.lst:1822  КОМАНДА 00 013 0117  СЛЦ   Е36
    // N_GEN 1755 gens.lst:1823  КОМАНДА 00 100 1646  ЗП    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1680: +1 к номеру сектора
    // COMMENT SOURCE gens.be:1680
    // PROVENANCE PROVED lst-code  OBJECT 0013011701001646
    emit_word(W_0681, f);
    // === SECTION: PROVED ===
    // --- WORD 0682 @ 071252 ---
    // N_GEN 1756 gens.lst:1824  КОМАНДА 00 110 1645  СЧ    РЯ1
    // N_GEN 1757 gens.lst:1825  КОМАНДА 00 036 0064  СДА   64-12
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1682: загрузить контрольную сумму
    // COMMENT SOURCE gens.be:1682
    // PROVENANCE PROVED lst-code  OBJECT 0110164500360064
    emit_word(W_0682, f);
    // === SECTION: PROVED ===
    // --- WORD 0683 @ 071253 ---
    // N_GEN 1758 gens.lst:1826  КОМАНДА 00 100 1645  ЗП    РЯ1
    // N_GEN 1759 gens.lst:1827  КОМАНДА 00 031 0000  СЧМР  0
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1684: сохранить
    // COMMENT SOURCE gens.be:1684
    // PROVENANCE PROVED lst-code  OBJECT 0100164500310000
    emit_word(W_0683, f);
    // === SECTION: PROVED ===
    // --- WORD 0684 @ 071254 ---
    //  N_GEN 1760 gens.lst:1828 КОМАНДА 16 23 71666 МОД КНАПР-1(М16),
    // МОДИФИКАЦИЯ
    // N_GEN 1761 gens.lst:1829  КОМАНДА 01 000 0011  ЗП    9(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7237166604000011
    emit_word(W_0684, f);
    // === SECTION: PROVED ===
    // --- WORD 0685 @ 071255 ---
    // N_GEN 1762 gens.lst:1830  КОМАНДА 01 25 00002  СЛИА  2(М1)
    // N_GEN 1763 gens.lst:1831  КОМАНДА 00 110 1646  СЧ    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1688: перейти к следующему сектору
    // COMMENT SOURCE gens.be:1688
    // PROVENANCE PROVED lst-code  OBJECT 0650000201101646
    emit_word(W_0685, f);
    // === SECTION: PROVED ===
    // --- WORD 0686 @ 071256 ---
    // N_GEN 1764 gens.lst:1832  КОМАНДА 01 35 71250  ПИНО  МБ6(М1)
    // N_GEN 1765 gens.lst:1833  КОМАНДА 10 24 77771  УИА   -7(М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1690: продолжить, если не все 4
    // COMMENT SOURCE gens.be:1690
    // PROVENANCE PROVED lst-code  OBJECT 0757125042477771
    emit_word(W_0686, f);
    // === SECTION: PROVED ===
    // --- WORD 0687 @ 071257 ---
    // N_GEN 1766 gens.lst:1836  КОМАНДА 00 000 0001  МБ7    ЗП    1
    // N_GEN 1767 gens.lst:1837  КОМАНДА 10 37 71257  ЦИКЛ  МБ7(М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1692: выталкивание БРЗ (запись 0)
    // COMMENT SOURCE gens.be:1692
    // PROVENANCE PROVED lst-code  OBJECT 0000000143771257
    emit_word(W_0687, f);
    // === SECTION: PROVED ===
    // --- WORD 0688 @ 071260 ---
    // N_GEN 1768 gens.lst:1838  КОМАНДА 16 010 0134  СЧ    Е23(М16)
    // N_GEN 1769 gens.lst:1839  КОМАНДА 00 033 0031  УВВ   ’31’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1694: установка бита РБУС
    // COMMENT SOURCE gens.be:1694
    // PROVENANCE PROVED lst-code  OBJECT 7010013400330031
    emit_word(W_0688, f);
    // === SECTION: PROVED ===
    // --- WORD 0689 @ 071261 ---
    // N_GEN 1770 gens.lst:1840  КОМАНДА 00 040 0000  УИ
    //  N_GEN 1771 gens.lst:1841 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1696: сброс
    // COMMENT SOURCE gens.be:1696
    // PROVENANCE PROVED lst-code  OBJECT 0040000071101653
    emit_word(W_0689, f);
    // === SECTION: PROVED ===
    // --- WORD 0690 @ 071262 ---
    // N_GEN 1772 gens.lst:1842  КОМАНДА 00 111 1626  И     Е23П1
    // N_GEN 1773 gens.lst:1843  КОМАНДА 16 033 0000  УВВ   (М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1698: маска
    // COMMENT SOURCE gens.be:1698
    // PROVENANCE PROVED lst-code  OBJECT 0111162670330000
    emit_word(W_0690, f);
    // === SECTION: PROVED ===
    // --- WORD 0691 @ 071263 ---
    // N_GEN 1774 gens.lst:1844  КОМАНДА 00 110 1657  СЧ    РОСПБ
    // N_GEN 1775 gens.lst:1845  КОМАНДА 11 27 00000  ПЕ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1700: проверить режим росписи
    // COMMENT SOURCE gens.be:1700
    // PROVENANCE PROVED lst-code  OBJECT 0110165746700000
    emit_word(W_0691, f);
    // === SECTION: PROVED ===
    // --- WORD 0692 @ 071264 ---
    //  N_GEN 1776 gens.lst:1846 КОМАНДА 01 24 17130 УИА -25000(М1) , СЧ ТЧИК
    // ОЖИДАНИЯ
    //  N_GEN 1777 gens.lst:1847 КОМАНДА 06 24 71573 УИА НЕТОБМ(М6) , КОД ОШИБКИ
    // "НЕТ ОБМЕНА"
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0641713032471573
    emit_word(W_0692, f);
    // === SECTION: PROVED ===
    // --- WORD 0693 @ 071265 ---
    // N_GEN 1778 gens.lst:1848  КОМАНДА 00 002 0237  МБ8    РЕГ   ’237’
    // N_GEN 1779 gens.lst:1849  КОМАНДА 16 011 0104  И     Е47(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1704: чтение ГРП
    // COMMENT SOURCE gens.be:1704
    // PROVENANCE PROVED lst-code  OBJECT 0002023770110104
    emit_word(W_0693, f);
    // === SECTION: PROVED ===
    // --- WORD 0694 @ 071266 ---
    // N_GEN 1780 gens.lst:1850  КОМАНДА 00 27 71271  ПЕ    ПРБ
    // N_GEN 1781 gens.lst:1851  КОМАНДА 01 37 71265  ЦИКЛ  МБ8(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1706: если есть – переход к обработке
    // COMMENT SOURCE gens.be:1706
    // PROVENANCE PROVED lst-code  OBJECT 0277127107771265
    emit_word(W_0694, f);
    // === SECTION: PROVED ===
    // --- WORD 0695 @ 071267 ---
    // N_GEN 1782 gens.lst:1852  КОМАНДА 07 24 71235  ПОВТОБ УИА   ЗКМБ(М7)
    // N_GEN 1783 gens.lst:1853  КОМАНДА 00 110 1522  СЧ    ПРВОС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1708: адрес повторной попытки
    // COMMENT SOURCE gens.be:1708
    // PROVENANCE PROVED lst-code  OBJECT 3647123501101522
    emit_word(W_0695, f);
    // === SECTION: PROVED ===
    // --- WORD 0696 @ 071270 ---
    // N_GEN 1784 gens.lst:1854  КОМАНДА 11 27 00000  ПЕ    (М11)
    // N_GEN 1785 gens.lst:1855  КОМАНДА 00 30 71421  ПБ    И
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1710: если восстановление – выход
    // COMMENT SOURCE gens.be:1710
    // PROVENANCE PROVED lst-code  OBJECT 4670000003071421
    emit_word(W_0696, f);
    // === SECTION: PROVED ===
    // --- WORD 0697 @ 071271 ---
    // N_GEN 1805 gens.lst:1875  КОМАНДА 00 033 4035  ПРБ    УВВ   ’4035’
    // N_GEN 1806 gens.lst:1876  КОМАНДА 16 011 0153  И     Е8(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1731: опрос триггера ОШМ (ошибки обмена)
    // COMMENT SOURCE gens.be:1731
    // PROVENANCE PROVED lst-code  OBJECT 0033403570110153
    emit_word(W_0697, f);
    // === SECTION: PROVED ===
    // --- WORD 0698 @ 071272 ---
    // N_GEN 1807 gens.lst:1877  КОМАНДА 00 26 71275  ПО    ПРБ1
    //  N_GEN 1808 gens.lst:1878 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ИНАЧЕ
    // ЗАГРУЗИТЬ КУС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1733: если ошибок нет – перейти к ПРБ1
    // COMMENT SOURCE gens.be:1733
    // PROVENANCE PROVED lst-code  OBJECT 0267127571101653
    emit_word(W_0698, f);
    // === SECTION: PROVED ===
    // --- WORD 0699 @ 071273 ---
    // N_GEN 1809 gens.lst:1879  КОМАНДА 00 011 0141  И     Е18
    // N_GEN 1810 gens.lst:1880  КОМАНДА 00 27 71342  ПЕ    ПРБ7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1735: проверить 18-й разряд (признак чтения)
    // COMMENT SOURCE gens.be:1735
    // PROVENANCE PROVED lst-code  OBJECT 0011014102771342
    emit_word(W_0699, f);
    // === SECTION: PROVED ===
    // --- WORD 0700 @ 071274 ---
    // N_GEN 1812 gens.lst:1882  КОМАНДА 06 24 70650  УИА   ОШМ(М6)
    // N_GEN 1813 gens.lst:1883  КОМАНДА 00 30 71267  ПБ    ПОВТОБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1738: иначе (запись) выбрать текст "ОШМ"
    // COMMENT SOURCE gens.be:1738
    // PROVENANCE PROVED lst-code  OBJECT 3247065003071267
    emit_word(W_0700, f);
    // === SECTION: PROVED ===
    // --- WORD 0701 @ 071275 ---
    //  N_GEN 1818 gens.lst:1888 КОМАНДА 16 110 1653 ПРБ1 СЧ КУСБ-1(М16) ,
    // ЗАГРУЗИТЬ КУС
    // N_GEN 1819 gens.lst:1889  КОМАНДА 00 011 0141  И     Е18
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300110141
    emit_word(W_0701, f);
    // === SECTION: PROVED ===
    // --- WORD 0702 @ 071276 ---
    // N_GEN 1820 gens.lst:1890  КОМАНДА 00 26 71330  ПО    ПРБ6
    // N_GEN 1821 gens.lst:1891  КОМАНДА 03 24 71342  УИА   ПРБ7(М3)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1746: если 0 – была запись, перейти к ПРБ6
    // COMMENT SOURCE gens.be:1746
    // PROVENANCE PROVED lst-code  OBJECT 0267133016471342
    emit_word(W_0702, f);
    // === SECTION: PROVED ===
    // --- WORD 0703 @ 071277 ---
    // N_GEN 1823 gens.lst:1893  КОМАНДА 00 110 1435  СЧ    К2003
    // N_GEN 1824 gens.lst:1894  КОМАНДА 00 040 0021  УИ    ’21’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1749: разрешить прерывания
    // COMMENT SOURCE gens.be:1749
    // PROVENANCE PROVED lst-code  OBJECT 0110143500400021
    emit_word(W_0703, f);
    // === SECTION: PROVED ===
    // --- WORD 0704 @ 071300 ---
    //  N_GEN 1825 gens.lst:1895 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС
    // N_GEN 1826 gens.lst:1896  КОМАНДА 10 31 71362  ПВ    КСМБ(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165343171362
    emit_word(W_0704, f);
    // === SECTION: PROVED ===
    // --- WORD 0705 @ 071301 ---
    // N_GEN 1828 gens.lst:1898  КОМАНДА 02 24 00000  УИА   0(М2)
    // N_GEN 1829 gens.lst:1901  КОМАНДА 06 24 00000  УИА   0(М6)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1754: М2 := 0 (номер служебного слова)
    // COMMENT SOURCE gens.be:1754
    // PROVENANCE PROVED lst-code  OBJECT 1240000032400000
    emit_word(W_0705, f);
    // === SECTION: PROVED ===
    // --- WORD 0706 @ 071302 ---
    // N_GEN 1830 gens.lst:1902  КОМАНДА 01 24 77775  УИА   -3(М1)
    //  N_GEN 1831 gens.lst:1903 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1756: М1 := -3 (4 абзаца по 256 слов)
    // COMMENT SOURCE gens.be:1756
    // PROVENANCE PROVED lst-code  OBJECT 0647777571101653
    emit_word(W_0706, f);
    // === SECTION: PROVED ===
    // --- WORD 0707 @ 071303 ---
    // N_GEN 1832 gens.lst:1904  КОМАНДА 00 011 0140  И     Е19
    // N_GEN 1833 gens.lst:1905  КОМАНДА 00 27 71307  ПЕ    ПРБ3
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1758: проверить 19-й разряд (обмен листом?)
    // COMMENT SOURCE gens.be:1758
    // PROVENANCE PROVED lst-code  OBJECT 0011014002771307
    emit_word(W_0707, f);
    // === SECTION: PROVED ===
    // --- WORD 0708 @ 071304 ---
    // N_GEN 1835 gens.lst:1907  КОМАНДА 01 24 00000  УИА   0(М1)
    //  N_GEN 1836 gens.lst:1908 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ВЫДЕЛИТЬ
    // НОМЕР СЕКТОРА
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1761: иначе только один абзац: М1 := 0
    // COMMENT SOURCE gens.be:1761
    // PROVENANCE PROVED lst-code  OBJECT 0640000071101653
    emit_word(W_0708, f);
    // === SECTION: PROVED ===
    // --- WORD 0709 @ 071305 ---
    // N_GEN 1837 gens.lst:1909  КОМАНДА 00 111 1614  И     Е2Е1
    // N_GEN 1838 gens.lst:1910  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1763: маска 2-1 разрядов
    // COMMENT SOURCE gens.be:1763
    // PROVENANCE PROVED lst-code  OBJECT 0111161400400006
    emit_word(W_0709, f);
    // === SECTION: PROVED ===
    // --- WORD 0710 @ 071306 ---
    // N_GEN 1839 gens.lst:1911  КОМАНДА 00 036 0077  СДА   64-1
    // N_GEN 1840 gens.lst:1912  КОМАНДА 00 040 0002  УИ    М2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1765: сдвиг для получения номера СС
    // COMMENT SOURCE gens.be:1765
    // PROVENANCE PROVED lst-code  OBJECT 0036007700400002
    emit_word(W_0710, f);
    // === SECTION: PROVED ===
    // --- WORD 0711 @ 071307 ---
    //  N_GEN 1846 gens.lst:1918 КОМАНДА 16 110 1653 ПРБ3 СЧ КУСБ-1(М16) ,
    // ЗАГРУЗИТЬ КУС
    // N_GEN 1847 gens.lst:1919  КОМАНДА 00 120 1446  СБР   БТС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165301201446
    emit_word(W_0711, f);
    // === SECTION: PROVED ===
    // --- WORD 0712 @ 071310 ---
    // N_GEN 1849 gens.lst:1921  КОМАНДА 00 100 1646  ЗП    РЯ2
    // N_GEN 1850 gens.lst:1922  КОМАНДА 00 042 0006  СЧИ   М6
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1775: сохранить в РЯ2
    // COMMENT SOURCE gens.be:1775
    // PROVENANCE PROVED lst-code  OBJECT 0100164600420006
    emit_word(W_0712, f);
    // === SECTION: PROVED ===
    // --- WORD 0713 @ 071311 ---
    // N_GEN 1851 gens.lst:1923  КОМАНДА 00 036 0035  СДА   64-35
    // N_GEN 1852 gens.lst:1924  КОМАНДА 00 115 1646  ИЛИ   РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1777: сдвинуть для помещения в нужное поле
    // COMMENT SOURCE gens.be:1777
    // PROVENANCE PROVED lst-code  OBJECT 0036003501151646
    emit_word(W_0713, f);
    // === SECTION: PROVED ===
    // --- WORD 0714 @ 071312 ---
    //  N_GEN 1853 gens.lst:1925 КОМАНДА 16 23 71666 МОД КНАПР-1(М16),
    // МОДИФИЦИРОВАТЬ ПО НОМЕРУ НАПРАВЛЕ Н
    // N_GEN 1854 gens.lst:1926  КОМАНДА 02 012 0000  НТЖ   (М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7237166610120000
    emit_word(W_0714, f);
    // === SECTION: PROVED ===
    // --- WORD 0715 @ 071313 ---
    // N_GEN 1855 gens.lst:1927  КОМАНДА 00 036 0075  СДА   64-3
    // N_GEN 1856 gens.lst:1928  КОМАНДА 00 27 71342  ПЕ    ПРБ7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1781: оставить только значащие биты
    // COMMENT SOURCE gens.be:1781
    // PROVENANCE PROVED lst-code  OBJECT 0036007502771342
    emit_word(W_0715, f);
    // === SECTION: PROVED ===
    // --- WORD 0716 @ 071314 ---
    // N_GEN 1858 gens.lst:1930  КОМАНДА 17 24 77777  УИА   -1(М17)
    // N_GEN 1859 gens.lst:1931  КОМАНДА 00 110 1645  СЧ    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1784: цикл по 2 словам контрольной суммы
    // COMMENT SOURCE gens.be:1784
    // PROVENANCE PROVED lst-code  OBJECT 7647777701101645
    emit_word(W_0716, f);
    // === SECTION: PROVED ===
    // --- WORD 0717 @ 071315 ---
    // N_GEN 1860 gens.lst:1932  КОМАНДА 06 126 1634  ПРБ4   СД    КСД2(М6)
    // N_GEN 1862 gens.lst:1934  КОМАНДА 00 111 1624  И     Е12П1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1786: циклический сдвиг суммы в зависимости
    // COMMENT SOURCE gens.be:1786
    // PROVENANCE PROVED lst-code  OBJECT 3126163401111624
    emit_word(W_0717, f);
    // === SECTION: PROVED ===
    // --- WORD 0718 @ 071316 ---
    //  N_GEN 1863 gens.lst:1935 КОМАНДА 16 23 71666 МОД КНАПР-1(М16), АДРЕС
    // ПРОЧИТАННОЙ КОНТРОЛЬНОЙ СУМ М
    // N_GEN 1864 gens.lst:1936  КОМАНДА 02 012 0001  НТЖ   1(М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7237166610120001
    emit_word(W_0718, f);
    // === SECTION: PROVED ===
    // --- WORD 0719 @ 071317 ---
    // N_GEN 1865 gens.lst:1937  КОМАНДА 00 26 71323  ПО    ПРБ4А
    // N_GEN 1866 gens.lst:1938  КОМАНДА 17 35 71342  ПИНО  ПРБ7(М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1791: если совпадает – перейти к ПРБ4А
    // COMMENT SOURCE gens.be:1791
    // PROVENANCE PROVED lst-code  OBJECT 0267132377571342
    emit_word(W_0719, f);
    // === SECTION: PROVED ===
    // --- WORD 0720 @ 071320 ---
    // N_GEN 1868 gens.lst:1940  КОМАНДА 00 110 1657  СЧ    РОСПБ
    // N_GEN 1870 gens.lst:1942  КОМАНДА 00 27 71342  ПЕ    ПРБ7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1794: если оба слова не совпали: проверить
    // COMMENT SOURCE gens.be:1794
    // PROVENANCE PROVED lst-code  OBJECT 0110165702771342
    emit_word(W_0720, f);
    // === SECTION: PROVED ===
    // --- WORD 0721 @ 071321 ---
    //  N_GEN 1872 gens.lst:1944 КОМАНДА 06 24 71601 УИА ЗАКРЫТ(М6) , ИНАЧЕ
    // ВЫБРАТЬ ТЕКСТ "ЗАКРЫТ"
    // N_GEN 1873 gens.lst:1945  КОМАНДА 07 31 71422  ПВ    НАБРЗ(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247160137171422
    emit_word(W_0721, f);
    // === SECTION: PROVED ===
    // --- WORD 0722 @ 071322 ---
    // N_GEN 1874 gens.lst:1946  КОМАНДА 00 33 00000  СТОП  0
    // N_GEN 1875 gens.lst:1947  КОМАНДА 00 30 71342  ПБ    ПРБ7
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1800: останов (для отладки)
    // COMMENT SOURCE gens.be:1800
    // PROVENANCE PROVED lst-code  OBJECT 0330000003071342
    emit_word(W_0722, f);
    // === SECTION: PROVED ===
    // --- WORD 0723 @ 071323 ---
    //  N_GEN 1880 gens.lst:1952 КОМАНДА 16 110 1653 ПРБ4А СЧ КУСБ-1(М16) ,
    // ЗАГРУЗИТЬ КУС
    // N_GEN 1881 gens.lst:1953  КОМАНДА 00 011 0133  И     Е24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300110133
    emit_word(W_0723, f);
    // === SECTION: PROVED ===
    // --- WORD 0724 @ 071324 ---
    // N_GEN 1883 gens.lst:1955  КОМАНДА 00 26 71326  ПО    ПРБ4Б
    //  N_GEN 1884 gens.lst:1956 КОМАНДА 16 110 1657 СЧ КСУМБ-1(М16) , ИНАЧЕ
    // ВЗЯТЬ СОХРАН ННУЮ ПРИ ЗАПИ С
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1809: если не контрольное чтение – к ПРБ4Б
    // COMMENT SOURCE gens.be:1809
    // PROVENANCE PROVED lst-code  OBJECT 0267132671101657
    emit_word(W_0724, f);
    // === SECTION: PROVED ===
    // --- WORD 0725 @ 071325 ---
    // N_GEN 1886 gens.lst:1958  КОМАНДА 17 37 71315  ЦИКЛ  ПРБ4(М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1812: продолжить сравнение со вторым словом
    // COMMENT SOURCE gens.be:1812
    // PROVENANCE PROVED lst-code  OBJECT 7777131502200000
    emit_word(W_0725, f);
    // === SECTION: PROVED ===
    // --- WORD 0726 @ 071326 ---
    // N_GEN 1888 gens.lst:1961  КОМАНДА 02 25 00002  ПРБ4Б  СЛИА  2(М2)
    // N_GEN 1889 gens.lst:1962  КОМАНДА 06 25 00001  СЛИА  1(М6)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1814: перейти к следующему служебному слову
    // COMMENT SOURCE gens.be:1814
    // PROVENANCE PROVED lst-code  OBJECT 1250000232500001
    emit_word(W_0726, f);
    // === SECTION: PROVED ===
    // --- WORD 0727 @ 071327 ---
    // N_GEN 1890 gens.lst:1963  КОМАНДА 01 37 71307  ЦИКЛ  ПРБ3(М1)
    // N_GEN 1891 gens.lst:1966  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1816: цикл по всем абзацам
    // COMMENT SOURCE gens.be:1816
    // PROVENANCE PROVED lst-code  OBJECT 0777130700100000
    emit_word(W_0727, f);
    // === SECTION: PROVED ===
    // --- WORD 0728 @ 071330 ---
    // N_GEN 1896 gens.lst:1971  КОМАНДА 00 100 1656  ПРБ6   ЗП    ОШБ
    // N_GEN 1897 gens.lst:1972  КОМАНДА 00 110 1436  СЧ    К2013
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1822: сбросить слово ошибок (ОШБ := 0)
    // COMMENT SOURCE gens.be:1822
    // PROVENANCE PROVED lst-code  OBJECT 0100165601101436
    emit_word(W_0728, f);
    // === SECTION: PROVED ===
    // --- WORD 0729 @ 071331 ---
    // N_GEN 1898 gens.lst:1973  КОМАНДА 00 040 0021  УИ    ’21’
    //  N_GEN 1899 gens.lst:1974 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ЗАГРУЗИТЬ
    // КУС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1824: записать в М21
    // COMMENT SOURCE gens.be:1824
    // PROVENANCE PROVED lst-code  OBJECT 0040002171101653
    emit_word(W_0729, f);
    // === SECTION: PROVED ===
    // --- WORD 0730 @ 071332 ---
    // N_GEN 1900 gens.lst:1975  КОМАНДА 00 011 0141  И     Е18
    // N_GEN 1901 gens.lst:1976  КОМАНДА 00 27 71346  ПЕ    ПРБ7А
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1826: проверить 18-й разряд (чтение/запись)
    // COMMENT SOURCE gens.be:1826
    // PROVENANCE PROVED lst-code  OBJECT 0011014102771346
    emit_word(W_0730, f);
    // === SECTION: PROVED ===
    // --- WORD 0731 @ 071333 ---
    // N_GEN 1902 gens.lst:1977  КОМАНДА 00 110 1657  СЧ    РОСПБ
    // N_GEN 1903 gens.lst:1978  КОМАНДА 11 27 00000  ПЕ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1828: проверить режим росписи
    // COMMENT SOURCE gens.be:1828
    // PROVENANCE PROVED lst-code  OBJECT 0110165746700000
    emit_word(W_0731, f);
    // === SECTION: PROVED ===
    // --- WORD 0732 @ 071334 ---
    // N_GEN 1905 gens.lst:1980  КОМАНДА 00 110 1522  СЧ    ПРВОС
    // N_GEN 1906 gens.lst:1981  КОМАНДА 11 27 00000  ПЕ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1831: проверить режим восстановления
    // COMMENT SOURCE gens.be:1831
    // PROVENANCE PROVED lst-code  OBJECT 0110152246700000
    emit_word(W_0732, f);
    // === SECTION: PROVED ===
    // --- WORD 0733 @ 071335 ---
    //  N_GEN 1907 gens.lst:1982 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ИНАЧЕ
    // ПОДГОТОВИТЬ КОНТРОЛЬНОЕ ЧТЕ Н
    // N_GEN 1909 gens.lst:1984  КОМАНДА 00 111 1437  И     КСТР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165301111437
    emit_word(W_0733, f);
    // === SECTION: PROVED ===
    // --- WORD 0734 @ 071336 ---
    //  N_GEN 1910 gens.lst:1985 КОМАНДА 16 100 1642 ЗП СТРЗП-1(М16) , СОХРАНИТЬ
    // В СТРЗП
    // N_GEN 1911 gens.lst:1986  КОМАНДА 00 110 1640  СЧ    ВСЕЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100164201101640
    emit_word(W_0734, f);
    // === SECTION: PROVED ===
    // --- WORD 0735 @ 071337 ---
    // N_GEN 1912 gens.lst:1987  КОМАНДА 00 112 1437  НТЖ   КСТР
    //  N_GEN 1913 gens.lst:1988 КОМАНДА 16 111 1653 И КУСБ-1(М16) , ОЧИСТИТЬ
    // СТРАНИЦУ ЗАПИСИ В КУС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1838: инвертировать поле страницы
    // COMMENT SOURCE gens.be:1838
    // PROVENANCE PROVED lst-code  OBJECT 0112143771111653
    emit_word(W_0735, f);
    // === SECTION: PROVED ===
    // --- WORD 0736 @ 071340 ---
    //  N_GEN 1914 gens.lst:1989 КОМАНДА 16 115 1446 ИЛИ СТРЧТ-1(М16) ,
    // УСТАНОВИТЬ СТРАНИЦУ КОНТРОЛЬНОГО
    // N_GEN 1916 gens.lst:1991  КОМАНДА 00 115 1451  ИЛИ   Е22Е18
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7115144601151451
    emit_word(W_0736, f);
    // === SECTION: PROVED ===
    // --- WORD 0737 @ 071341 ---
    //  N_GEN 1919 gens.lst:1994 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ
    // НОВЫЙ КУС
    // N_GEN 1920 gens.lst:1995  КОМАНДА 00 30 71235  ПБ    ЗКМБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100165303071235
    emit_word(W_0737, f);
    // === SECTION: PROVED ===
    // --- WORD 0738 @ 071342 ---
    // N_GEN 1925 gens.lst:2000  КОМАНДА 00 110 1665  ПРБ7   СЧ    ПРЭ256
    // N_GEN 1926 gens.lst:2001  КОМАНДА 00 27 71126  ПЕ    ТРНЕТ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1851: проверить признак Э256К
    // COMMENT SOURCE gens.be:1851
    // PROVENANCE PROVED lst-code  OBJECT 0110166502771126
    emit_word(W_0738, f);
    // === SECTION: PROVED ===
    // --- WORD 0739 @ 071343 ---
    // N_GEN 1928 gens.lst:2003  КОМАНДА 00 010 0162  СЧ    Е1
    // N_GEN 1929 gens.lst:2004  КОМАНДА 00 113 1656  СЛЦ   ОШБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1854: иначе зафиксировать ошибку:
    // COMMENT SOURCE gens.be:1854
    // PROVENANCE PROVED lst-code  OBJECT 0010016201131656
    emit_word(W_0739, f);
    // === SECTION: PROVED ===
    // --- WORD 0740 @ 071344 ---
    // N_GEN 1930 gens.lst:2005  КОМАНДА 00 100 1656  ЗП    ОШБ
    // N_GEN 1931 gens.lst:2006  КОМАНДА 00 110 1436  СЧ    К2013
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1856: сохранить обновлённое слово
    // COMMENT SOURCE gens.be:1856
    // PROVENANCE PROVED lst-code  OBJECT 0100165601101436
    emit_word(W_0740, f);
    // === SECTION: PROVED ===
    // --- WORD 0741 @ 071345 ---
    // N_GEN 1932 gens.lst:2007  КОМАНДА 00 040 0021  УИ    ’21’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040002102200000
    emit_word(W_0741, f);
    // === SECTION: PROVED ===
    // --- WORD 0742 @ 071346 ---
    // N_GEN 1933 gens.lst:2009  КОМАНДА 00 110 1657  ПРБ7А  СЧ    РОСПБ
    // N_GEN 1934 gens.lst:2010  КОМАНДА 11 27 00000  ПЕ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1859: проверить режим росписи
    // COMMENT SOURCE gens.be:1859
    // PROVENANCE PROVED lst-code  OBJECT 0110165746700000
    emit_word(W_0742, f);
    // === SECTION: PROVED ===
    // --- WORD 0743 @ 071347 ---
    //  N_GEN 1935 gens.lst:2011 КОМАНДА 16 110 1653 СЧ КУСБ-1(М16) , ПРОВЕРИТЬ,
    // БЫЛО ЛИ КОНТРОЛЬНОЕ ЧТ Е
    // N_GEN 1936 gens.lst:2012  КОМАНДА 00 011 0133  И     Е24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7110165300110133
    emit_word(W_0743, f);
    // === SECTION: PROVED ===
    // --- WORD 0744 @ 071350 ---
    // N_GEN 1937 gens.lst:2013  КОМАНДА 00 26 71354  ПО    ПРБ8
    // N_GEN 1938 gens.lst:2014  КОМАНДА 00 110 1640  СЧ    ВСЕЕД
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1863: если нет – перейти к ПРБ8
    // COMMENT SOURCE gens.be:1863
    // PROVENANCE PROVED lst-code  OBJECT 0267135401101640
    emit_word(W_0744, f);
    // === SECTION: PROVED ===
    // --- WORD 0745 @ 071351 ---
    // N_GEN 1939 gens.lst:2015  КОМАНДА 00 112 1437  НТЖ   КСТР
    // N_GEN 1940 gens.lst:2016  КОМАНДА 00 112 1451  НТЖ   Е22Е18
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1865: инвертировать поле страницы
    // COMMENT SOURCE gens.be:1865
    // PROVENANCE PROVED lst-code  OBJECT 0112143701121451
    emit_word(W_0745, f);
    // === SECTION: PROVED ===
    // --- WORD 0746 @ 071352 ---
    //  N_GEN 1941 gens.lst:2017 КОМАНДА 16 111 1653 И КУСБ-1(М16) , ОЧИСТИТЬ
    // СООТВЕТСТВУЮЩИЕ БИТЫ
    //  N_GEN 1942 gens.lst:2018 КОМАНДА 16 115 1642 ИЛИ СТРЗП-1(М16) , ВЕРНУТЬ
    // СТРАНИЦУ ЗАПИСИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7111165371151642
    emit_word(W_0746, f);
    // === SECTION: PROVED ===
    // --- WORD 0747 @ 071353 ---
    //  N_GEN 1943 gens.lst:2019 КОМАНДА 16 100 1653 ЗП КУСБ-1(М16) , СОХРАНИТЬ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7100165302200000
    emit_word(W_0747, f);
    // === SECTION: PROVED ===
    // --- WORD 0748 @ 071354 ---
    // N_GEN 1944 gens.lst:2021  КОМАНДА 00 110 1656  ПРБ8   СЧ    ОШБ
    // N_GEN 1945 gens.lst:2022  КОМАНДА 11 26 00000  ПО    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1870: загрузить счётчик ошибок
    // COMMENT SOURCE gens.be:1870
    // PROVENANCE PROVED lst-code  OBJECT 0110165646600000
    emit_word(W_0748, f);
    // === SECTION: PROVED ===
    // --- WORD 0749 @ 071355 ---
    // N_GEN 1946 gens.lst:2023  КОМАНДА 06 24 70656  УИА   ОШКСМ(М6)
    // N_GEN 1947 gens.lst:2024  КОМАНДА 00 012 0156  НТЖ   Е5
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1872: иначе выбрать текст "ОШКСМ"
    // COMMENT SOURCE gens.be:1872
    // PROVENANCE PROVED lst-code  OBJECT 3247065600120156
    emit_word(W_0749, f);
    // === SECTION: PROVED ===
    // --- WORD 0750 @ 071356 ---
    // N_GEN 1948 gens.lst:2025  КОМАНДА 00 27 71267  ПЕ    ПОВТОБ
    // N_GEN 1949 gens.lst:2026  КОМАНДА 00 110 1463  СЧ    ПРМК
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1874: если не та ошибка – повторить попытку
    // COMMENT SOURCE gens.be:1874
    // PROVENANCE PROVED lst-code  OBJECT 0277126701101463
    emit_word(W_0750, f);
    // === SECTION: PROVED ===
    // --- WORD 0751 @ 071357 ---
    // N_GEN 1950 gens.lst:2027  КОМАНДА 00 26 71267  ПО    ПОВТОБ
    // N_GEN 1951 gens.lst:2028  КОМАНДА 00 112 1463  НТЖ   ПРМК
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1876: если нет – повторить
    // COMMENT SOURCE gens.be:1876
    // PROVENANCE PROVED lst-code  OBJECT 0267126701121463
    emit_word(W_0751, f);
    // === SECTION: PROVED ===
    // --- WORD 0752 @ 071360 ---
    // N_GEN 1952 gens.lst:2031  КОМАНДА 00 100 1463  ЗП    ПРМК
    // N_GEN 1953 gens.lst:2032  КОМАНДА 01 24 77761  УИА   -15(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0100146306477761
    emit_word(W_0752, f);
    // === SECTION: PROVED ===
    // --- WORD 0753 @ 071361 ---
    // N_GEN 1954 gens.lst:2033  КОМАНДА 03 24 77761  УИА   -15(М3)
    // N_GEN 1955 gens.lst:2034  КОМАНДА 00 30 70734  ПБ    РОСМК
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647776103070734
    emit_word(W_0753, f);
    // === SECTION: PROVED ===
    // --- WORD 0754 @ 071362 ---
    // N_GEN 1980 gens.lst:2059  КОМАНДА 00 100 1645  КСМБ   ЗП    РЯ1
    // N_GEN 1981 gens.lst:2060  КОМАНДА 00 011 0141  И     Е18
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1906: сохранить КУС обмена в РЯ1
    // COMMENT SOURCE gens.be:1906
    // PROVENANCE PROVED lst-code  OBJECT 0100164500110141
    emit_word(W_0754, f);
    // === SECTION: PROVED ===
    // --- WORD 0755 @ 071363 ---
    // N_GEN 1982 gens.lst:2061  КОМАНДА 00 100 1653  ЗП    КУСБ-1
    // N_GEN 1983 gens.lst:2062  КОМАНДА 00 110 1645  СЧ    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1908: сохранить признак операции в КУСБ-1
    // COMMENT SOURCE gens.be:1908
    // PROVENANCE PROVED lst-code  OBJECT 0100165301101645
    emit_word(W_0755, f);
    // === SECTION: PROVED ===
    // --- WORD 0756 @ 071364 ---
    // N_GEN 1984 gens.lst:2063  КОМАНДА 00 111 1437  И     КСТР
    // N_GEN 1985 gens.lst:2064  КОМАНДА 00 036 0102  СДА   64+2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1910: выделить поле номера страницы
    // COMMENT SOURCE gens.be:1910
    // PROVENANCE PROVED lst-code  OBJECT 0111143700360102
    emit_word(W_0756, f);
    // === SECTION: PROVED ===
    // --- WORD 0757 @ 071365 ---
    // N_GEN 1986 gens.lst:2065  КОМАНДА 00 040 0006  УИ    М6
    // N_GEN 1987 gens.lst:2066  КОМАНДА 02 24 00000  УИА   0(М2)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1912: М6 := начальный адрес страницы
    // COMMENT SOURCE gens.be:1912
    // PROVENANCE PROVED lst-code  OBJECT 0040000612400000
    emit_word(W_0757, f);
    // === SECTION: PROVED ===
    // --- WORD 0758 @ 071366 ---
    // N_GEN 1988 gens.lst:2067  КОМАНДА 01 24 77775  УИА   -3(М1)
    // N_GEN 1989 gens.lst:2068  КОМАНДА 00 110 1645  СЧ    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1914: М1 := -3 (4 абзаца по 256 слов)
    // COMMENT SOURCE gens.be:1914
    // PROVENANCE PROVED lst-code  OBJECT 0647777501101645
    emit_word(W_0758, f);
    // === SECTION: PROVED ===
    // --- WORD 0759 @ 071367 ---
    // N_GEN 1990 gens.lst:2069  КОМАНДА 00 011 0140  И     Е19
    // N_GEN 1991 gens.lst:2070  КОМАНДА 00 27 71376  ПЕ    КСМБ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1916: проверить 19-й разряд (обмен листом?)
    // COMMENT SOURCE gens.be:1916
    // PROVENANCE PROVED lst-code  OBJECT 0011014002771376
    emit_word(W_0759, f);
    // === SECTION: PROVED ===
    // --- WORD 0760 @ 071370 ---
    // N_GEN 1992 gens.lst:2071  КОМАНДА 01 24 00000  УИА   0(М1)
    // N_GEN 1993 gens.lst:2072  КОМАНДА 00 110 1645  СЧ    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1918: иначе только один абзац: М1 := 0
    // COMMENT SOURCE gens.be:1918
    // PROVENANCE PROVED lst-code  OBJECT 0640000001101645
    emit_word(W_0760, f);
    // === SECTION: PROVED ===
    // --- WORD 0761 @ 071371 ---
    // N_GEN 1994 gens.lst:2073  КОМАНДА 00 111 1452  И     КАБЗ
    // N_GEN 1995 gens.lst:2074  КОМАНДА 00 036 0102  СДА   64+2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1920: выделить поле абзаца
    // COMMENT SOURCE gens.be:1920
    // PROVENANCE PROVED lst-code  OBJECT 0111145200360102
    emit_word(W_0761, f);
    // === SECTION: PROVED ===
    // --- WORD 0762 @ 071372 ---
    // N_GEN 1996 gens.lst:2075  КОМАНДА 00 100 1646  ЗП    РЯ2
    // N_GEN 1997 gens.lst:2076  КОМАНДА 00 042 0006  СЧИ   М6
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1922: сохранить смещение абзаца
    // COMMENT SOURCE gens.be:1922
    // PROVENANCE PROVED lst-code  OBJECT 0100164600420006
    emit_word(W_0762, f);
    // === SECTION: PROVED ===
    // --- WORD 0763 @ 071373 ---
    // N_GEN 1998 gens.lst:2077  КОМАНДА 00 115 1646  ИЛИ   РЯ2
    // N_GEN 1999 gens.lst:2078  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1924: добавить смещение
    // COMMENT SOURCE gens.be:1924
    // PROVENANCE PROVED lst-code  OBJECT 0115164600400006
    emit_word(W_0763, f);
    // === SECTION: PROVED ===
    // --- WORD 0764 @ 071374 ---
    // N_GEN 2000 gens.lst:2079  КОМАНДА 00 110 1645  СЧ    РЯ1
    // N_GEN 2001 gens.lst:2080  КОМАНДА 00 111 1614  И     Е2Е1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1926: загрузить КУС
    // COMMENT SOURCE gens.be:1926
    // PROVENANCE PROVED lst-code  OBJECT 0110164501111614
    emit_word(W_0764, f);
    // === SECTION: PROVED ===
    // --- WORD 0765 @ 071375 ---
    // N_GEN 2002 gens.lst:2081  КОМАНДА 00 040 0002  УИ    М2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1928: М2 := номер сектора
    // COMMENT SOURCE gens.be:1928
    // PROVENANCE PROVED lst-code  OBJECT 0040000202200000
    emit_word(W_0765, f);
    // === SECTION: PROVED ===
    // --- WORD 0766 @ 071376 ---
    // N_GEN 2004 gens.lst:2084  КОМАНДА 00 010 0000  КСМБ1  СЧ    0
    // N_GEN 2005 gens.lst:2085  КОМАНДА 00 100 1645  ЗП    РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1930: очистить сумматор
    // COMMENT SOURCE gens.be:1930
    // PROVENANCE PROVED lst-code  OBJECT 0010000001001645
    emit_word(W_0766, f);
    // === SECTION: PROVED ===
    // --- WORD 0767 @ 071377 ---
    // N_GEN 2007 gens.lst:2087  КОМАНДА 00 010 0000  КСМБ2  СЧ    0
    // N_GEN 2008 gens.lst:2088  КОМАНДА 07 24 77401  УИА   -255(М7)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1933: начало обработки абзаца
    // COMMENT SOURCE gens.be:1933
    // PROVENANCE PROVED lst-code  OBJECT 0010000036477401
    emit_word(W_0767, f);
    // === SECTION: PROVED ===
    // --- WORD 0768 @ 071400 ---
    // N_GEN 2009 gens.lst:2089  КОМАНДА 00 100 1646  ЗП    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1935: обнулить свёртку абзаца
    // COMMENT SOURCE gens.be:1935
    // PROVENANCE PROVED lst-code  OBJECT 0100164602200000
    emit_word(W_0768, f);
    // === SECTION: PROVED ===
    // --- WORD 0769 @ 071401 ---
    // N_GEN 2011 gens.lst:2092  КОМАНДА 06 22 00000  КСМБ3  МОДА  (М6)
    // N_GEN 2012 gens.lst:2093  КОМАНДА 07 013 0377  СЛЦ   ’377’(М7)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1937: модифицировать адрес по М6
    // COMMENT SOURCE gens.be:1937
    // PROVENANCE PROVED lst-code  OBJECT 3220000034130377
    emit_word(W_0769, f);
    // === SECTION: PROVED ===
    // --- WORD 0770 @ 071402 ---
    // N_GEN 2013 gens.lst:2096  КОМАНДА 07 37 71401  ЦИКЛ  КСМБ3(М7)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1939: цикл по всем 256 словам
    // COMMENT SOURCE gens.be:1939
    // PROVENANCE PROVED lst-code  OBJECT 3777140102200000
    emit_word(W_0770, f);
    // === SECTION: PROVED ===
    // --- WORD 0771 @ 071403 ---
    // N_GEN 2016 gens.lst:2100  КОМАНДА 00 100 1700  КСМБ4  ЗП    РЯ3
    // N_GEN 2017 gens.lst:2101  КОМАНДА 00 111 1624  И     Е12П1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1942: сохранить сумму абзаца в РЯ3
    // COMMENT SOURCE gens.be:1942
    // PROVENANCE PROVED lst-code  OBJECT 0100170001111624
    emit_word(W_0771, f);
    // === SECTION: PROVED ===
    // --- WORD 0772 @ 071404 ---
    // N_GEN 2018 gens.lst:2102  КОМАНДА 00 113 1646  СЛЦ   РЯ2
    // N_GEN 2019 gens.lst:2103  КОМАНДА 00 100 1646  ЗП    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1944: добавить к свёртке
    // COMMENT SOURCE gens.be:1944
    // PROVENANCE PROVED lst-code  OBJECT 0113164601001646
    emit_word(W_0772, f);
    // === SECTION: PROVED ===
    // --- WORD 0773 @ 071405 ---
    // N_GEN 2020 gens.lst:2104  КОМАНДА 00 110 1700  СЧ    РЯ3
    // N_GEN 2021 gens.lst:2105  КОМАНДА 00 036 0114  СДА   64+12
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1946: загрузить полную сумму абзаца
    // COMMENT SOURCE gens.be:1946
    // PROVENANCE PROVED lst-code  OBJECT 0110170000360114
    emit_word(W_0773, f);
    // === SECTION: PROVED ===
    // --- WORD 0774 @ 071406 ---
    // N_GEN 2022 gens.lst:2106  КОМАНДА 00 27 71403  ПЕ    КСМБ4
    // N_GEN 2025 gens.lst:2109  КОМАНДА 00 110 1646  СЧ    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1948: если остаток не нулевой, повторить
    // COMMENT SOURCE gens.be:1948
    // PROVENANCE PROVED lst-code  OBJECT 0277140301101646
    emit_word(W_0774, f);
    // === SECTION: PROVED ===
    // --- WORD 0775 @ 071407 ---
    // N_GEN 2026 gens.lst:2110  КОМАНДА 00 100 1700  ЗП    РЯ3
    // N_GEN 2027 gens.lst:2111  КОМАНДА 00 036 0114  СДА   64+12
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1952: временно сохранить
    // COMMENT SOURCE gens.be:1952
    // PROVENANCE PROVED lst-code  OBJECT 0100170000360114
    emit_word(W_0775, f);
    // === SECTION: PROVED ===
    // --- WORD 0776 @ 071410 ---
    // N_GEN 2028 gens.lst:2112  КОМАНДА 00 27 71417  ПЕ    КСМБ4А
    // N_GEN 2029 gens.lst:2113  КОМАНДА 00 110 1646  СЧ    РЯ2
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1954: если есть – выполнить ещё одну свёртку
    // COMMENT SOURCE gens.be:1954
    // PROVENANCE PROVED lst-code  OBJECT 0277141701101646
    emit_word(W_0776, f);
    // === SECTION: PROVED ===
    // --- WORD 0777 @ 071411 ---
    // N_GEN 2030 gens.lst:2114  КОМАНДА 02 126 1630  СД    КСД1(М2)
    // N_GEN 2031 gens.lst:2115  КОМАНДА 00 115 1645  ИЛИ   РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1956: циклически сдвинуть по номеру сектора
    // COMMENT SOURCE gens.be:1956
    // PROVENANCE PROVED lst-code  OBJECT 1126163001151645
    emit_word(W_0777, f);
    // === SECTION: PROVED ===
    // --- WORD 0778 @ 071412 ---
    // N_GEN 2032 gens.lst:2116  КОМАНДА 00 100 1645  ЗП    РЯ1
    // N_GEN 2033 gens.lst:2117  КОМАНДА 06 25 00400  СЛИА  256(М6)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1958: обновить накопленную КС
    // COMMENT SOURCE gens.be:1958
    // PROVENANCE PROVED lst-code  OBJECT 0100164532500400
    emit_word(W_0778, f);
    // === SECTION: PROVED ===
    // --- WORD 0779 @ 071413 ---
    // N_GEN 2034 gens.lst:2118  КОМАНДА 02 25 00001  СЛИА  1(М2)
    // N_GEN 2035 gens.lst:2119  КОМАНДА 01 37 71377  ЦИКЛ  КСМБ2(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1960: увеличить номер сектора
    // COMMENT SOURCE gens.be:1960
    // PROVENANCE PROVED lst-code  OBJECT 1250000107771377
    emit_word(W_0779, f);
    // === SECTION: PROVED ===
    // --- WORD 0780 @ 071414 ---
    // N_GEN 2036 gens.lst:2120  КОМАНДА 00 110 1653  СЧ    ПРЧТМБ
    // N_GEN 2037 gens.lst:2121  КОМАНДА 10 27 00000  ПЕ    (М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1962: проверить признак (для СВС?)
    // COMMENT SOURCE gens.be:1962
    // PROVENANCE PROVED lst-code  OBJECT 0110165342700000
    emit_word(W_0780, f);
    // === SECTION: PROVED ===
    // --- WORD 0781 @ 071415 ---
    // N_GEN 2038 gens.lst:2122  КОМАНДА 00 110 1645  СЧ    РЯ1
    //  N_GEN 2039 gens.lst:2123 КОМАНДА 16 100 1657 ЗП КСУМБ-1(М16), СОХРАНИТЬ
    // В КСУМБ ДЛЯ ДАННОГО НАП Р
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1964: загрузить итоговую контрольную сумму
    // COMMENT SOURCE gens.be:1964
    // PROVENANCE PROVED lst-code  OBJECT 0110164571001657
    emit_word(W_0781, f);
    // === SECTION: PROVED ===
    // --- WORD 0782 @ 071416 ---
    // N_GEN 2040 gens.lst:2124  КОМАНДА 10 30 00000  ПБ    (М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1966: возврат по М10
    // COMMENT SOURCE gens.be:1966
    // PROVENANCE PROVED lst-code  OBJECT 4300000002200000
    emit_word(W_0782, f);
    // === SECTION: PROVED ===
    // --- WORD 0783 @ 071417 ---
    // N_GEN 2042 gens.lst:2127  КОМАНДА 00 100 1646  КСМБ4А ЗП    РЯ2
    // N_GEN 2043 gens.lst:2128  КОМАНДА 00 110 1700  СЧ    РЯ3
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1968: дополнительная свёртка: сохранить
    // COMMENT SOURCE gens.be:1968
    // PROVENANCE PROVED lst-code  OBJECT 0100164601101700
    emit_word(W_0783, f);
    // === SECTION: PROVED ===
    // --- WORD 0784 @ 071420 ---
    // N_GEN 2044 gens.lst:2129  КОМАНДА 00 111 1624  И     Е12П1
    // N_GEN 2045 gens.lst:2130  КОМАНДА 00 30 71403  ПБ    КСМБ4
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1970: выделить младшие 12 бит
    // COMMENT SOURCE gens.be:1970
    // PROVENANCE PROVED lst-code  OBJECT 0111162403071403
    emit_word(W_0784, f);
    // === SECTION: PROVED ===
    // --- WORD 0785 @ 071421 ---
    // N_GEN 2058 gens.lst:2143  КОМАНДА 00 110 1463  И      СЧ    ПРМК
    // N_GEN 2059 gens.lst:2144  КОМАНДА 00 27 70726  ПЕ    РБ1А
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1984: проверить признак повторного цикла
    // COMMENT SOURCE gens.be:1984
    // PROVENANCE PROVED lst-code  OBJECT 0110146302770726
    emit_word(W_0785, f);
    // === SECTION: PROVED ===
    // --- WORD 0786 @ 071422 ---
    // N_GEN 2061 gens.lst:2146  КОМАНДА 10 24 77770  НАБРЗ  УИА   -8(М10)
    // N_GEN 2062 gens.lst:2147  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1987: цикл по 8 регистрам БРЗ
    // COMMENT SOURCE gens.be:1987
    // PROVENANCE PROVED lst-code  OBJECT 4247777000100000
    emit_word(W_0786, f);
    // === SECTION: PROVED ===
    // --- WORD 0787 @ 071423 ---
    // N_GEN 2063 gens.lst:2148  КОМАНДА 00 000 0001  И1     ЗП    1
    // N_GEN 2064 gens.lst:2149  КОМАНДА 10 37 71423  ЦИКЛ  И1(М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1989: очистить БРЗ
    // COMMENT SOURCE gens.be:1989
    // PROVENANCE PROVED lst-code  OBJECT 0000000143771423
    emit_word(W_0787, f);
    // === SECTION: PROVED ===
    // --- WORD 0788 @ 071424 ---
    // N_GEN 2065 gens.lst:2150  КОМАНДА 00 002 0000  РЕГ
    // N_GEN 2066 gens.lst:2151  КОМАНДА 10 24 77773  УИА   -5(М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1991: сбросить РАУ
    // COMMENT SOURCE gens.be:1991
    // PROVENANCE PROVED lst-code  OBJECT 0002000042477773
    emit_word(W_0788, f);
    // === SECTION: PROVED ===
    // --- WORD 0789 @ 071425 ---
    // N_GEN 2067 gens.lst:2152  КОМАНДА 06 22 00000  И2     МОДА  (М6)
    // N_GEN 2068 gens.lst:2153  КОМАНДА 10 010 0005  СЧ    5(М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1993: модифицировать адрес по М6
    // COMMENT SOURCE gens.be:1993
    // PROVENANCE PROVED lst-code  OBJECT 3220000040100005
    emit_word(W_0789, f);
    // === SECTION: PROVED ===
    // --- WORD 0790 @ 071426 ---
    // N_GEN 2069 gens.lst:2154  КОМАНДА 10 002 0006  РЕГ   ’6’(М10)
    // N_GEN 2070 gens.lst:2155  КОМАНДА 10 37 71425  ЦИКЛ  И2(М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1995: записать в БРЗ с номером 6+М10
    // COMMENT SOURCE gens.be:1995
    // PROVENANCE PROVED lst-code  OBJECT 4002000643771425
    emit_word(W_0790, f);
    // === SECTION: PROVED ===
    // --- WORD 0791 @ 071427 ---
    // N_GEN 2071 gens.lst:2156  КОМАНДА 00 010 0000  СЧ
    // N_GEN 2072 gens.lst:2157  КОМАНДА 00 002 0007  РЕГ   ’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1997: СМ := 0
    // COMMENT SOURCE gens.be:1997
    // PROVENANCE PROVED lst-code  OBJECT 0010000000020007
    emit_word(W_0791, f);
    // === SECTION: PROVED ===
    // --- WORD 0792 @ 071430 ---
    // N_GEN 2073 gens.lst:2158  КОМАНДА 10 24 76030  УИА   -1000(М10)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:1999: внешний цикл задержки
    // COMMENT SOURCE gens.be:1999
    // PROVENANCE PROVED lst-code  OBJECT 4247603002200000
    emit_word(W_0792, f);
    // === SECTION: TESTED ===
    // --- WORD 0793 @ 071431 ---
    // N_GEN 2074 gens.lst:2162  КОМАНДА 03 24  0000  И3     УИА   ТИП1(М3)
    // ALLOWED SYMBOL L: +МОТТ/ТИП1=077526 +extra 00000
    // AUTOCODE COMMENT gens.be:2000: внутренний цикл задержки
    // COMMENT SOURCE gens.be:2000
    // PROVENANCE TESTED lst-reloc  OBJECT 1647752602200000
    emit_word(W_0793, f);
    // === SECTION: PROVED ===
    // --- WORD 0794 @ 071432 ---
    // N_GEN 2075 gens.lst:2164  КОМАНДА 00 020 0000  И4     СБР
    // N_GEN 2076 gens.lst:2165  КОМАНДА 03 37 71432  ЦИКЛ  И4(М3)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2001: сброс РАУ (холостая команда)
    // COMMENT SOURCE gens.be:2001
    // PROVENANCE PROVED lst-code  OBJECT 0020000017771432
    emit_word(W_0794, f);
    // === SECTION: PROVED ===
    // --- WORD 0795 @ 071433 ---
    // N_GEN 2077 gens.lst:2166  КОМАНДА 10 37 71431  ЦИКЛ  И3(М10)
    // N_GEN 2078 gens.lst:2167  КОМАНДА 07 30 00000  ПБ    (М7)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2003: повторить 1000 раз (около 1 сек)
    // COMMENT SOURCE gens.be:2003
    // PROVENANCE PROVED lst-code  OBJECT 4377143137000000
    emit_word(W_0795, f);
    // === SECTION: PROVED ===
    // --- WORD 0796 @ 071434 ---
    // N_GEN 2114 gens.lst:2203  КОМАНДА 0000000003 000000  Е19Е20 КОНД  М18В’3’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2040: биты 19-20 (обмен листом/абзацем)
    // COMMENT SOURCE gens.be:2040
    // PROVENANCE PROVED lst-data  OBJECT 0000000003000000
    emit_word(W_0796, f);
    // === SECTION: PROVED ===
    // --- WORD 0797 @ 071435 ---
    // N_GEN 2115 gens.lst:2204  КОМАНДА 0000000000 002003  К2003  КОНД  В’2003’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2041: разрешение прерываний (маска ГРП)
    // COMMENT SOURCE gens.be:2041
    // PROVENANCE PROVED lst-data  OBJECT 0000000000002003
    emit_word(W_0797, f);
    // === SECTION: PROVED ===
    // --- WORD 0798 @ 071436 ---
    // N_GEN 2116 gens.lst:2205  КОМАНДА 0000000000 002013  К2013  КОНД  В’2013’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2042: запрет прерываний (маска ГРП)
    // COMMENT SOURCE gens.be:2042
    // PROVENANCE PROVED lst-data  OBJECT 0000000000002013
    emit_word(W_0798, f);
    // === SECTION: PROVED ===
    // --- WORD 0799 @ 071437 ---
    //  N_GEN 2117 gens.lst:2206 КОМАНДА 0000000000 370000 КСТР КОНД М12В’37’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2043: маска номера страницы (биты 12-? 37)
    // COMMENT SOURCE gens.be:2043
    // PROVENANCE PROVED lst-data  OBJECT 0000000000370000
    emit_word(W_0799, f);
    // === SECTION: PROVED ===
    // --- WORD 0800 @ 071440 ---
    //  N_GEN 2118 gens.lst:2207 КОМАНДА 0007777700 000000 Е39П25 КОНД
    // М24В’77777’ , МАСКА ДЛЯ ПРОВЕРКИ КЛЮЧА (39-25)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0007777700000000
    emit_word(W_0800, f);
    // === SECTION: PROVED ===
    // --- WORD 0801 @ 071441 ---
    // N_GEN 2119 gens.lst:2208  КОМАНДА 0000000000 001735  П1735  КОНД  В’1735’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2045: константа 1735₈
    // COMMENT SOURCE gens.be:2045
    // PROVENANCE PROVED lst-data  OBJECT 0000000000001735
    emit_word(W_0801, f);
    // === SECTION: PROVED ===
    // --- WORD 0802 @ 071442 ---
    //  N_GEN 2120 gens.lst:2209 КОМАНДА 7777777777 600000 Е48П17 КОНД
    // М16В’37777777777’ , МАСКА 48-17 РАЗРЯДОВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 7777777777600000
    emit_word(W_0802, f);
    // === SECTION: PROVED ===
    // --- WORD 0803 @ 071443 ---
    // N_GEN 2121 gens.lst:2210  КОМАНДА 0000000000 000013  П13    КОНД  В’13’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2047: константа 13₈
    // COMMENT SOURCE gens.be:2047
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000013
    emit_word(W_0803, f);
    // === SECTION: PROVED ===
    // --- WORD 0804 @ 071444 ---
    //  N_GEN 2122 gens.lst:2211 КОМАНДА 0000000157 777777 ДЛЯКУС КОНД
    // В’0000000157777777’ , МАСКА ДЛЯ ФОРМИРОВАНИЯ КУ С
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000157777777
    emit_word(W_0804, f);
    // === SECTION: PROVED ===
    // --- WORD 0805 @ 071445 ---
    //  N_GEN 2123 gens.lst:2212 КОМАНДА 0000104000 077740 ПРИП КОНД
    // М33В’1’М29В’1’М5В’1777’ , МАСКА ПРИПИСКИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000104000077740
    emit_word(W_0805, f);
    // === SECTION: PROVED ===
    // --- WORD 0806 @ 071446 ---
    //  N_GEN 2124 gens.lst:2213 КОМАНДА 0000000700 001774 БТС КОНД
    // М24В’7’М2В’377’ , МАСКА ФИЗ.АДРЕСА СЕКТОРА МБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000700001774
    emit_word(W_0806, f);
    // === SECTION: PROVED ===
    // --- WORD 0807 @ 071447 ---
    //  N_GEN 2125 gens.lst:2214 КОМАНДА 0000000000 310000 СТРЧТ КОНД
    // В’0000000000310000’ , СТРАНИЦА 31 (КОНТР. ЧТЕНИ Е
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000310000
    emit_word(W_0807, f);
    // === SECTION: PROVED ===
    // --- WORD 0808 @ 071450 ---
    //  N_GEN 2126 gens.lst:2215 КОМАНДА 0000000000 320000 КОНД
    // В’0000000000320000’ , СТРАНИЦА 32 (КОНТР. ЧТЕНИ Е
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000320000
    emit_word(W_0808, f);
    // === SECTION: PROVED ===
    // --- WORD 0809 @ 071451 ---
    //  N_GEN 2127 gens.lst:2216 КОМАНДА 0000000050 400000 Е22Е18 КОНД
    // М23В’1’М21В’1’М17В’1’ , ПРИЗНАКИ КОНТР. ЧТЕНИЯ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000050400000
    emit_word(W_0809, f);
    // === SECTION: PROVED ===
    // --- WORD 0810 @ 071452 ---
    // N_GEN 2128 gens.lst:2217  КОМАНДА 0000000000 006000  КАБЗ   КОНД  М10В’3’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2054: маска поля абзаца
    // COMMENT SOURCE gens.be:2054
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006000
    emit_word(W_0810, f);
    // === SECTION: PROVED ===
    // --- WORD 0811 @ 071453 ---
    //  N_GEN 2129 gens.lst:2218 КОМАНДА 0076000000 001600 НАПД КОНД
    // М37В’37’М7В’7’ , МАСКА НАПРАВЛЕНИЙ МБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0076000000001600
    emit_word(W_0811, f);
    // === SECTION: PROVED ===
    // --- WORD 0812 @ 071454 ---
    //  N_GEN 2130 gens.lst:2219 КОМАНДА 0320641503 206415 ЗАП КОНД П’,,,,,,’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR ","=0x0d ","=0x0d ","=0x0d ","=0x0d ","=0x0d ","=0x0d
    // AUTOCODE COMMENT gens.be:2056: текст из запятых (для вывода)
    // COMMENT SOURCE gens.be:2056
    // PROVENANCE PROVED lst-data  OBJECT 0320641503206415
    // TEXT , , , , , ,
    emit_text_word(TEXT_0812, f);
    // === SECTION: PROVED ===
    // --- WORD 0813 @ 071455 ---
    // N_GEN 2131 gens.lst:2220  КОМАНДА 0000000000 000000  КОДТР  КОНД  В’0’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2057: код тракта ГЕНС (заполняется)
    // COMMENT SOURCE gens.be:2057
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000000
    emit_word(W_0813, f);
    // === SECTION: PROVED ===
    // --- WORD 0814 @ 071456 ---
    // N_GEN 2132 gens.lst:2221  КОМАНДА 0340000000 000000  ТРСОХР КОНД  М41В’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2058: сохраняемые тракты (1-7)
    // COMMENT SOURCE gens.be:2058
    // PROVENANCE PROVED lst-data  OBJECT 0340000000000000
    emit_word(W_0814, f);
    // === SECTION: PROVED ===
    // --- WORD 0815 @ 071457 ---
    //  N_GEN 2133 gens.lst:2222 КОМАНДА 3003740377 000000 ТРСИСТ КОНД
    // М18В’3003740377’ , СИСТЕМНЫЕ ТРАКТЫ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3003740377000000
    emit_word(W_0815, f);
    // === SECTION: PROVED ===
    // --- WORD 0816 @ 071460 ---
    // N_GEN 2134 gens.lst:2223  КОМАНДА 0000000000 000000  КОНД  В’0’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2060: запасное слово
    // COMMENT SOURCE gens.be:2060
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000000
    emit_word(W_0816, f);
    // === SECTION: PROVED ===
    // --- WORD 0817 @ 071461 ---
    //  N_GEN 2135 gens.lst:2226 КОМАНДА 0000000000 011050 КОСВ КОНД
    // В’0000000000011050’ , СЛОВО ОСВОБОЖДЕНИЯ КМД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000011050
    emit_word(W_0817, f);
    // === SECTION: PROVED ===
    // --- WORD 0818 @ 071462 ---
    //  N_GEN 2136 gens.lst:2227 КОМАНДА 0000000000 002400 Е19Е11 КОНД П’000050’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "5"=0x05 "@"=0x00
    // AUTOCODE COMMENT gens.be:2062: маска битов 19-11
    // COMMENT SOURCE gens.be:2062
    // PROVENANCE PROVED lst-data  OBJECT 0000000000002400
    // TEXT @ @ @ @ 5 @
    emit_text_word(TEXT_0818, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0819 @ 071463 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2063: признак повторного цикла
    // COMMENT SOURCE gens.be:2063
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0819, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0820 @ 071464 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2064: идентификатор обмена МД
    // COMMENT SOURCE gens.be:2064
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0820, f);
    // === SECTION: PROVED ===
    // --- WORD 0821 @ 071465 ---
    // N_GEN 2139 gens.lst:2230  КОМАНДА 0000000000 000016  П16    КОНД  В’16’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2065: константа 16₈
    // COMMENT SOURCE gens.be:2065
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000016
    emit_word(W_0821, f);
    // === SECTION: PROVED ===
    // --- WORD 0822 @ 071466 ---
    // N_GEN 2140 gens.lst:2231  КОМАНДА 0000000000 000000  ИСКАТ  КОНД  В’0’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2066: признак испорченного каталога
    // COMMENT SOURCE gens.be:2066
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000000
    emit_word(W_0822, f);
    // === SECTION: PROVED ===
    // --- WORD 0823 @ 071467 ---
    //  N_GEN 2141 gens.lst:2232 КОМАНДА 0004000401 000000 К КОНД
    // М38В’1’М18В’1’М26В’1’ , МАСКА (БИТЫ 38,18,26)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004000401000000
    emit_word(W_0823, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0824 @ 071470 ---
    // N_GEN 2142 gens.lst:2233  КОМАНДА 00 00  0000  КОНД  А(РАБМД)
    // ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra 00000
    // AUTOCODE COMMENT gens.be:2068: адрес РАБМД
    // COMMENT SOURCE gens.be:2068
    //  NOTE etalon-override:HALF-MISMATCH: word taken from the etalon; listing
    // does not fully render it
    // PROVENANCE ASSUMED etalon-override:HALF-MISMATCH  OBJECT 0000000000073430
    emit_word(W_0824, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0825 @ 071471 ---
    // N_GEN 2143 gens.lst:2234  КОМАНДА 00 00  0000  КОНД  А(НОМСВ)
    // ALLOWED SYMBOL L: +ДИСКИ/НОМСВ=073431 +extra 00000
    // AUTOCODE COMMENT gens.be:2069: адрес НОМСВ
    // COMMENT SOURCE gens.be:2069
    //  NOTE etalon-override:HALF-MISMATCH: word taken from the etalon; listing
    // does not fully render it
    // PROVENANCE ASSUMED etalon-override:HALF-MISMATCH  OBJECT 0000000000073431
    emit_word(W_0825, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0826 @ 071472 ---
    // N_GEN 2144 gens.lst:2235  КОМАНДА 00 00  0000  СБ     КОНД  А(НОМЛД)
    // ALLOWED SYMBOL L: +ДИСКИ/НОМЛД=073432 +extra 00000
    // AUTOCODE COMMENT gens.be:2070: адрес НОМЛД
    // COMMENT SOURCE gens.be:2070
    //  NOTE etalon-override:HALF-MISMATCH: word taken from the etalon; listing
    // does not fully render it
    // PROVENANCE ASSUMED etalon-override:HALF-MISMATCH  OBJECT 0000000000073432
    emit_word(W_0826, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0827 @ 071473 ---
    // N_GEN 2145 gens.lst:2236  КОМАНДА 00 00  0000  КОНД  А(НОММЛ)
    // ALLOWED SYMBOL L: +ДИСП70/НОММЛ=000605 +extra 00000
    // AUTOCODE COMMENT gens.be:2071: адрес НОММЛ
    // COMMENT SOURCE gens.be:2071
    //  NOTE etalon-override:HALF-MISMATCH: word taken from the etalon; listing
    // does not fully render it
    // PROVENANCE ASSUMED etalon-override:HALF-MISMATCH  OBJECT 0000000000000605
    emit_word(W_0827, f);
    // === SECTION: PROVED ===
    // --- WORD 0828 @ 071474 ---
    // N_GEN 2146 gens.lst:2237  КОМАНДА 0000000000 000001  ПРРО   КОНД  В’1’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2072: признак разрешения росписи
    // COMMENT SOURCE gens.be:2072
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000001
    emit_word(W_0828, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0829 @ 071475 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2073: рабочая ячейка
    // COMMENT SOURCE gens.be:2073
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0829, f);
    // === SECTION: PROVED ===
    // --- WORD 0830 @ 071476 ---
    //  N_GEN 2148 gens.lst:2239 КОМАНДА 0000037700 000000 Е32П25 КОНД
    // В’0000037700000000’ , МАСКИ ДЛЯ МД 29М
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000037700000000
    emit_word(W_0830, f);
    // === SECTION: PROVED ===
    // --- WORD 0831 @ 071477 ---
    //  N_GEN 2149 gens.lst:2240 КОМАНДА 0000000077 600000 КОНД
    // В’0000000077600000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000077600000
    emit_word(W_0831, f);
    // === SECTION: PROVED ===
    // --- WORD 0832 @ 071500 ---
    //  N_GEN 2150 gens.lst:2241 КОМАНДА 0000000000 177400 КОНД
    // В’0000000000177400’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000177400
    emit_word(W_0832, f);
    // === SECTION: PROVED ===
    // --- WORD 0833 @ 071501 ---
    //  N_GEN 2151 gens.lst:2242 КОМАНДА 0000000000 000377 КОНД
    // В’0000000000000377’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000377
    emit_word(W_0833, f);
    // === SECTION: PROVED ===
    // --- WORD 0834 @ 071502 ---
    // N_GEN 2167 gens.lst:2258  КОМАНДА 00 010 0003  ВСТАВ1 СЧ    3
    // N_GEN 2168 gens.lst:2259  КОМАНДА 00 011 0126  И     Е29
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2093: загрузить ТР3
    // COMMENT SOURCE gens.be:2093
    // PROVENANCE PROVED lst-code  OBJECT 0010000300110126
    emit_word(W_0834, f);
    // === SECTION: PROVED ===
    // --- WORD 0835 @ 071503 ---
    // N_GEN 2170 gens.lst:2261  КОМАНДА 00 27 70774  ПЕ    РОСПМБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2096: если установлен, стандартный цикл
    // COMMENT SOURCE gens.be:2096
    // PROVENANCE PROVED lst-code  OBJECT 0277077402200000
    emit_word(W_0835, f);
    // === SECTION: PROVED ===
    // --- WORD 0836 @ 071504 ---
    // N_GEN 2173 gens.lst:2265  КОМАНДА 00 010 0003  СЧ    3
    // N_GEN 2174 gens.lst:2266  КОМАНДА 00 036 0127  СДА   64+23
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2098: выравнивание
    // AUTOCODE COMMENT gens.be:2099: снова ТР3
    // COMMENT SOURCE gens.be:2098
    // PROVENANCE PROVED lst-code  OBJECT 0010000300360127
    emit_word(W_0836, f);
    // === SECTION: PROVED ===
    // --- WORD 0837 @ 071505 ---
    // N_GEN 2176 gens.lst:2268  КОМАНДА 00 111 1465  И     П16
    // N_GEN 2177 gens.lst:2269  КОМАНДА 00 013 0162  СЛЦ   Е1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2102: маска 16₈ (4 бита)
    // COMMENT SOURCE gens.be:2102
    // PROVENANCE PROVED lst-code  OBJECT 0111146500130162
    emit_word(W_0837, f);
    // === SECTION: PROVED ===
    // --- WORD 0838 @ 071506 ---
    // N_GEN 2178 gens.lst:2270  КОМАНДА 00 112 1625  НТЖ   Е15П1
    // N_GEN 2179 gens.lst:2271  КОМАНДА 00 040 0004  УИ    М4
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2104: инвертировать (для обратного счёта)
    // COMMENT SOURCE gens.be:2104
    // PROVENANCE PROVED lst-code  OBJECT 0112162500400004
    emit_word(W_0838, f);
    // === SECTION: PROVED ===
    // --- WORD 0839 @ 071507 ---
    // N_GEN 2180 gens.lst:2272  КОМАНДА 00 042 0004  ОТБР   СЧИ   М4
    // N_GEN 2181 gens.lst:2273  КОМАНДА 00 26 71511  ПО    ЗПД
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2106: проверить счётчик шагов
    // COMMENT SOURCE gens.be:2106
    // PROVENANCE PROVED lst-code  OBJECT 0042000402671511
    emit_word(W_0839, f);
    // === SECTION: PROVED ===
    // --- WORD 0840 @ 071510 ---
    // N_GEN 2182 gens.lst:2274  КОМАНДА 00 110 1516  СЧ    ДЕФ
    // N_GEN 2183 gens.lst:2275  КОМАНДА 00 112 1520  НТЖ   Е10Е1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2108: загрузить текущее значение деф
    // COMMENT SOURCE gens.be:2108
    // PROVENANCE PROVED lst-code  OBJECT 0110151601121520
    emit_word(W_0840, f);
    // === SECTION: PROVED ===
    // --- WORD 0841 @ 071511 ---
    // N_GEN 2185 gens.lst:2277  КОМАНДА 00 100 1516  ЗПД    ЗП    ДЕФ
    // N_GEN 2186 gens.lst:2278  КОМАНДА 00 033 0147  УВВ   ’147’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2111: сохранить новое значение деф
    // COMMENT SOURCE gens.be:2111
    // PROVENANCE PROVED lst-code  OBJECT 0100151600330147
    emit_word(W_0841, f);
    // === SECTION: PROVED ===
    // --- WORD 0842 @ 071512 ---
    // N_GEN 2187 gens.lst:2279  КОМАНДА 05 24 00001  УИА   1(М5)
    // N_GEN 2188 gens.lst:2280  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2113: М5 := 1 (задержка)
    // COMMENT SOURCE gens.be:2113
    // PROVENANCE PROVED lst-code  OBJECT 2640000100100000
    emit_word(W_0842, f);
    // === SECTION: PROVED ===
    // --- WORD 0843 @ 071513 ---
    // N_GEN 2189 gens.lst:2281  КОМАНДА 00 040 0014  РЕЛЕ   УИ    М14
    // N_GEN 2190 gens.lst:2282  КОМАНДА 05 37 71513  ЦИКЛ  РЕЛЕ(М5)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2115: задержка для включения реле
    // COMMENT SOURCE gens.be:2115
    // PROVENANCE PROVED lst-code  OBJECT 0040001427771513
    emit_word(W_0843, f);
    // === SECTION: PROVED ===
    // --- WORD 0844 @ 071514 ---
    // N_GEN 2191 gens.lst:2283  КОМАНДА 00 010 0162  СЧ    Е1
    // N_GEN 2192 gens.lst:2284  КОМАНДА 00 100 1657  ЗП    РОСПБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2117: СМ := E1
    // COMMENT SOURCE gens.be:2117
    // PROVENANCE PROVED lst-code  OBJECT 0010016201001657
    emit_word(W_0844, f);
    // === SECTION: PROVED ===
    // --- WORD 0845 @ 071515 ---
    // N_GEN 2193 gens.lst:2285  КОМАНДА 00 30 70774  ПБ    РОСПМБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2119: перейти к повторному циклу отбраковки
    // COMMENT SOURCE gens.be:2119
    // PROVENANCE PROVED lst-code  OBJECT 0307077402200000
    emit_word(W_0845, f);
    // === SECTION: PROVED ===
    // --- WORD 0846 @ 071516 ---
    // N_GEN 2194 gens.lst:2287  КОМАНДА 0000000000 001771  ДЕФ    КОНД  В’1771’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2120: код КМБ 1,2 - управление дефектным
    // AUTOCODE COMMENT gens.be:2126: переход к литерным константам
    // COMMENT SOURCE gens.be:2120
    // PROVENANCE PROVED lst-data  OBJECT 0000000000001771
    emit_word(W_0846, f);
    // === SECTION: PROVED ===
    // --- WORD 0847 @ 071517 ---
    //  N_GEN 2202 gens.lst:2297 КОМАНДА 0007070700 000000 КЛЮЧ КОНД М24В’70707’
    // , КЛЮЧ ДЛЯ СЛУЖЕБНЫХ СЛОВ (70707 )
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0007070700000000
    emit_word(W_0847, f);
    // === SECTION: PROVED ===
    // --- WORD 0848 @ 071520 ---
    //  N_GEN 2203 gens.lst:2298 КОМАНДА 0000000000 001001 Е10Е1 КОНД М9В’1’В’1’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2129: маска битов 10 и 1
    // COMMENT SOURCE gens.be:2129
    // PROVENANCE PROVED lst-data  OBJECT 0000000000001001
    emit_word(W_0848, f);
    // === SECTION: TESTED ===
    // --- WORD 0849 @ 071521 ---
    // N_GEN 2204 gens.lst:2299  КОМАНДА 00 23  0000  УХСАLС МОД   ТУС
    // N_GEN 2206 gens.lst:2301  КОМАНДА 00 000 0000  ЗП
    // ALLOWED SYMBOL L: +ДИСП70/ТУС=002123 +extra 00000
    // AUTOCODE COMMENT gens.be:2130: команда модификации адреса (заглушка
    // COMMENT SOURCE gens.be:2130
    // PROVENANCE TESTED lst-reloc  OBJECT 0230212300000000
    emit_word(W_0849, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0850 @ 071522 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2134: признак восстановления (ПРВОС)
    // COMMENT SOURCE gens.be:2134
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0850, f);
    // === SECTION: PROVED ===
    // --- WORD 0851 @ 071523 ---
    //  N_GEN 2209 gens.lst:2304 КОМАНДА 0036005001 117000 КОНД
    // В’0036005001117000’ , КОНСТАНТА (НЕ ИСПОЛЬЗУЕТС Я
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0036005001117000
    emit_word(W_0851, f);
    // === SECTION: PROVED ===
    // --- WORD 0852 @ 071524 ---
    //  N_GEN 2210 gens.lst:2305 КОМАНДА 0000000040 400000 Е18Е24 КОНД
    // В’0000000040400000’ , МАСКА БИТОВ 18 И 24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000040400000
    emit_word(W_0852, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0853 @ 071525 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2142: шкала 1 (4 слова)
    // COMMENT SOURCE gens.be:2142
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0853, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0854 @ 071526 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0854, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0855 @ 071527 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0855, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0856 @ 071530 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0856, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0857 @ 071531 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2143: шкала (4 слова)
    // COMMENT SOURCE gens.be:2143
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0857, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0858 @ 071532 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0858, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0859 @ 071533 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0859, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0860 @ 071534 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0860, f);
    // === SECTION: PROVED ===
    // --- WORD 0861 @ 071535 ---
    //  N_GEN 2219 gens.lst:2314 КОМАНДА 0000044500 620000 КУС КОНД
    // М17В’1’М24В’445’М12В’22’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2145: КУС чтения зоны 445
    // COMMENT SOURCE gens.be:2145
    // PROVENANCE PROVED lst-data  OBJECT 0000044500620000
    emit_word(W_0861, f);
    // === SECTION: PROVED ===
    // --- WORD 0862 @ 071536 ---
    //  N_GEN 2221 gens.lst:2316 КОМАНДА 0000044600 630000 КУСТ КОНД
    // М17В’1’М24В’446’М12В’23’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2147: КУС чтения зоны 446
    // COMMENT SOURCE gens.be:2147
    // PROVENANCE PROVED lst-data  OBJECT 0000044600630000
    emit_word(W_0862, f);
    // === SECTION: PROVED ===
    // --- WORD 0863 @ 071537 ---
    //  N_GEN 2223 gens.lst:2318 КОМАНДА 0000044700 630000 КУС1 КОНД
    // М17В’1’М24В’447’М12В’23’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2149: КУС чтения зоны 447
    // COMMENT SOURCE gens.be:2149
    // PROVENANCE PROVED lst-data  OBJECT 0000044700630000
    emit_word(W_0863, f);
    // === SECTION: PROVED ===
    // --- WORD 0864 @ 071540 ---
    //  N_GEN 2225 gens.lst:2320 КОМАНДА 0000045000 630000 КАТР КОНД
    // М17В’1’М24В’450’М12В’23’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2151: КУС чтения зоны 450
    // COMMENT SOURCE gens.be:2151
    // PROVENANCE PROVED lst-data  OBJECT 0000045000630000
    emit_word(W_0864, f);
    // === SECTION: PROVED ===
    // --- WORD 0865 @ 071541 ---
    //  N_GEN 2227 gens.lst:2322 КОМАНДА 0000065100 630000 КУСП КОНД
    // М17В’1’М24В’651’М12В’23’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2153: КУС чтения зоны 651
    // COMMENT SOURCE gens.be:2153
    // PROVENANCE PROVED lst-data  OBJECT 0000065100630000
    emit_word(W_0865, f);
    // === SECTION: PROVED ===
    // --- WORD 0866 @ 071542 ---
    //  N_GEN 2229 gens.lst:2324 КОМАНДА 0000043500 620000 ККИЕВ КОНД
    // М17В’1’М24В’435’М12В’22’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2155: КУС чтения зоны 435
    // COMMENT SOURCE gens.be:2155
    // PROVENANCE PROVED lst-data  OBJECT 0000043500620000
    emit_word(W_0866, f);
    // === SECTION: PROVED ===
    // --- WORD 0867 @ 071543 ---
    //  N_GEN 2232 gens.lst:2327 КОМАНДА 0000006002 000000 ЛИСТА3 КОНД
    // М28В’3’М19В’1’ , МАСКА ДЛЯ ЛИСТОВ 22,23,34 (БИТ Ы
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000006002000000
    emit_word(W_0867, f);
    // === SECTION: PROVED ===
    // --- WORD 0868 @ 071544 ---
    //  N_GEN 2233 gens.lst:2328 КОМАНДА 3777777737 777777 ОУПР КОНД
    // М47В’1’М23В’1’В’-1’ , МАСКА УПРАВЛЕНИЯ (БИТЫ 47 ,
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3777777737777777
    emit_word(W_0868, f);
    // === SECTION: PROVED ===
    // --- WORD 0869 @ 071545 ---
    //  N_GEN 2234 gens.lst:2329 КОМАНДА 0000060000 400000 КУСПА КОНД
    // М24В’600’М17В’1’ , КУС ЧТЕНИЯ ЗОНЫ 600 НА ЛИСТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000060000400000
    emit_word(W_0869, f);
    // === SECTION: PROVED ===
    // --- WORD 0870 @ 071546 ---
    //  N_GEN 2237 gens.lst:2332 КОМАНДА 0000000000 006063 НОМЛИС КОНД В’006063’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2163: список номеров листов для нерезидентов
    // COMMENT SOURCE gens.be:2163
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006063
    emit_word(W_0870, f);
    // === SECTION: PROVED ===
    // --- WORD 0871 @ 071547 ---
    // N_GEN 2238 gens.lst:2333  КОМАНДА 0000000000 006075  КОНД  В’006075’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2164: (6 слов на лист, 11 листов)
    // COMMENT SOURCE gens.be:2164
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006075
    emit_word(W_0871, f);
    // === SECTION: PROVED ===
    // --- WORD 0872 @ 071550 ---
    // N_GEN 2239 gens.lst:2334  КОМАНДА 0000000000 006060  КОНД  В’006060’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2165: листы 23, 24, 30, 31, 32, 33, 34
    // COMMENT SOURCE gens.be:2165
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006060
    emit_word(W_0872, f);
    // === SECTION: PROVED ===
    // --- WORD 0873 @ 071551 ---
    // N_GEN 2240 gens.lst:2335  КОМАНДА 0000000000 006046  КОНД  В’006046’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006046
    emit_word(W_0873, f);
    // === SECTION: PROVED ===
    // --- WORD 0874 @ 071552 ---
    // N_GEN 2241 gens.lst:2336  КОМАНДА 0000000000 006055  КОНД  В’006055’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006055
    emit_word(W_0874, f);
    // === SECTION: PROVED ===
    // --- WORD 0875 @ 071553 ---
    // N_GEN 2242 gens.lst:2337  КОМАНДА 0000000000 006065  КОНД  В’006065’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006065
    emit_word(W_0875, f);
    // === SECTION: PROVED ===
    // --- WORD 0876 @ 071554 ---
    // N_GEN 2243 gens.lst:2338  КОМАНДА 0000000000 006062  КОНД  В’006062’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006062
    emit_word(W_0876, f);
    // === SECTION: PROVED ===
    // --- WORD 0877 @ 071555 ---
    // N_GEN 2244 gens.lst:2339  КОМАНДА 0000000000 006070  КОНД  В’006070’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006070
    emit_word(W_0877, f);
    // === SECTION: PROVED ===
    // --- WORD 0878 @ 071556 ---
    // N_GEN 2245 gens.lst:2340  КОМАНДА 0000000000 006066  КОНД  В’006066’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006066
    emit_word(W_0878, f);
    // === SECTION: PROVED ===
    // --- WORD 0879 @ 071557 ---
    // N_GEN 2246 gens.lst:2341  КОМАНДА 0000000000 006064  КОНД  В’006064’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006064
    emit_word(W_0879, f);
    // === SECTION: PROVED ===
    // --- WORD 0880 @ 071560 ---
    // N_GEN 2247 gens.lst:2342  КОМАНДА 0000000000 006074  КОНД  В’006074’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006074
    emit_word(W_0880, f);
    // === SECTION: PROVED ===
    // --- WORD 0881 @ 071561 ---
    //  N_GEN 2255 gens.lst:2350 КОМАНДА 0004047401 400000 КОНД В’4047401400000’
    // , КУС ДЛЯ ПУСКАЧ (ЗОНА 740
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004047401400000
    emit_word(W_0881, f);
    // === SECTION: PROVED ===
    // --- WORD 0882 @ 071562 ---
    //  N_GEN 2256 gens.lst:2351 КОМАНДА 0004050301 400000 КОНД
    // В’0004050301400000’ ,
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004050301400000
    emit_word(W_0882, f);
    // === SECTION: PROVED ===
    // --- WORD 0883 @ 071563 ---
    //  N_GEN 2257 gens.lst:2352 КОМАНДА 0004047301 400000 КОНД
    // В’0004047301400000’ ,
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004047301400000
    emit_word(W_0883, f);
    // === SECTION: PROVED ===
    // --- WORD 0884 @ 071564 ---
    //  N_GEN 2258 gens.lst:2353 КОМАНДА 0004051601 400000 КОНД В’4051601400000’
    // , КУС ДЛЯ ПЕЧАТЬ (ЗОНА 516
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004051601400000
    emit_word(W_0884, f);
    // === SECTION: PROVED ===
    // --- WORD 0885 @ 071565 ---
    //  N_GEN 2259 gens.lst:2356 КОМАНДА 0004052101 400000 КОНД В’4052101400000’
    // , КУС ДЛЯ РОБОТ (ЗОНА 521
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004052101400000
    emit_word(W_0885, f);
    // === SECTION: PROVED ===
    // --- WORD 0886 @ 071566 ---
    //  N_GEN 2260 gens.lst:2357 КОМАНДА 0004053301 400000 КОНД В’4053301400000’
    // , КУС ДЛЯ ЭКВВОД (ЗОНА 533
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004053301400000
    emit_word(W_0886, f);
    // === SECTION: PROVED ===
    // --- WORD 0887 @ 071567 ---
    //  N_GEN 2261 gens.lst:2358 КОМАНДА 0004056001 400000 КОНД В’4056001400000’
    // , КУС (ЗОНА 560
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004056001400000
    emit_word(W_0887, f);
    // === SECTION: PROVED ===
    // --- WORD 0888 @ 071570 ---
    //  N_GEN 2262 gens.lst:2359 КОМАНДА 0004067701 400000 КОНД В’4067701400000’
    // , КУС (ЗОНА 677
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004067701400000
    emit_word(W_0888, f);
    // === SECTION: PROVED ===
    // --- WORD 0889 @ 071571 ---
    //  N_GEN 2263 gens.lst:2360 КОМАНДА 0004055701 400000 КОНД В’4055701400000’
    // , КУС (ЗОНА 557
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004055701400000
    emit_word(W_0889, f);
    // === SECTION: PROVED ===
    // --- WORD 0890 @ 071572 ---
    // N_GEN 2264 gens.lst:2361  КОМАНДА 0000000000 006077  КОНД  В’006077’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2190: лист 077? (возможно, смещение)
    // COMMENT SOURCE gens.be:2190
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006077
    emit_word(W_0890, f);
    // === SECTION: PROVED ===
    // --- WORD 0891 @ 071573 ---
    //  N_GEN 2271 gens.lst:2368 КОМАНДА 2236040034 704044 НЕТОБМ КОНД
    // В’2236040034704044’ , НЕТ ОБМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236040034704044
    emit_word(W_0891, f);
    // === SECTION: PROVED ===
    // --- WORD 0892 @ 071574 ---
    //  N_GEN 2272 gens.lst:2369 КОМАНДА 2220040042 444440 КОНД
    // В’2220040042444440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040042444440
    emit_word(W_0892, f);
    // === SECTION: PROVED ===
    // --- WORD 0893 @ 071575 ---
    //  N_GEN 2273 gens.lst:2370 КОМАНДА 2220040042 444440 КОНД
    // В’2220040042444440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040042444440
    emit_word(W_0893, f);
    // === SECTION: PROVED ===
    // --- WORD 0894 @ 071576 ---
    //  N_GEN 2274 gens.lst:2371 КОМАНДА 3636040042 704440 КОНД
    // В’3636040042704440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3636040042704440
    emit_word(W_0894, f);
    // === SECTION: PROVED ===
    // --- WORD 0895 @ 071577 ---
    //  N_GEN 2275 gens.lst:2372 КОМАНДА 2220040042 405240 КОНД
    // В’2220040042405240’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2220040042405240
    emit_word(W_0895, f);
    // === SECTION: PROVED ===
    // --- WORD 0896 @ 071600 ---
    //  N_GEN 2276 gens.lst:2373 КОМАНДА 2236370034 746140 КОНД
    // В’2236370034746140’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2236370034746140
    emit_word(W_0896, f);
    // === SECTION: PROVED ===
    // --- WORD 0897 @ 071601 ---
    //  N_GEN 2278 gens.lst:2375 КОМАНДА 3125216442 134306 ЗАКРЫТ КОНД
    // В’3125216442134306’ , ЗАКРЫТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3125216442134306
    emit_word(W_0897, f);
    // === SECTION: PROVED ===
    // --- WORD 0898 @ 071602 ---
    //  N_GEN 2279 gens.lst:2376 КОМАНДА 4525212442 124451 КОНД
    // В’4525212442124451’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4525212442124451
    emit_word(W_0898, f);
    // === SECTION: PROVED ===
    // --- WORD 0899 @ 071603 ---
    //  N_GEN 2280 gens.lst:2377 КОМАНДА 0565352442 524450 КОНД
    // В’0565352442524450’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0565352442524450
    emit_word(W_0899, f);
    // === SECTION: PROVED ===
    // --- WORD 0900 @ 071604 ---
    //  N_GEN 2281 gens.lst:2378 КОМАНДА 1126256442 534450 КОНД
    // В’1126256442534450’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 1126256442534450
    emit_word(W_0900, f);
    // === SECTION: PROVED ===
    // --- WORD 0901 @ 071605 ---
    //  N_GEN 2282 gens.lst:2379 КОМАНДА 4525250442 520451 КОНД
    // В’4525250442520451’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4525250442520451
    emit_word(W_0901, f);
    // === SECTION: PROVED ===
    // --- WORD 0902 @ 071606 ---
    //  N_GEN 2283 gens.lst:2380 КОМАНДА 3065350563 334306 КОНД
    // В’3065350563334306’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3065350563334306
    emit_word(W_0902, f);
    // === SECTION: PROVED ===
    // --- WORD 0903 @ 071607 ---
    //  N_GEN 2285 gens.lst:2382 КОМАНДА 2112404444 410442 ОШМБОС КОНД
    // В’2112404444410442’ , ОШ МБ ОС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2112404444410442
    emit_word(W_0903, f);
    // === SECTION: PROVED ===
    // --- WORD 0904 @ 071610 ---
    //  N_GEN 2286 gens.lst:2383 КОМАНДА 2112404444 410440 КОНД
    // В’2112404444410440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2112404444410440
    emit_word(W_0904, f);
    // === SECTION: PROVED ===
    // --- WORD 0905 @ 071611 ---
    //  N_GEN 2287 gens.lst:2384 КОМАНДА 2112404447 410440 КОНД
    // В’2112404447410440’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2112404447410440
    emit_word(W_0905, f);
    // === SECTION: PROVED ===
    // --- WORD 0906 @ 071612 ---
    //  N_GEN 2288 gens.lst:2385 КОМАНДА 2112405244 010442 КОНД
    // В’2112405244010442’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2112405244010442
    emit_word(W_0906, f);
    // === SECTION: PROVED ===
    // --- WORD 0907 @ 071613 ---
    //  N_GEN 2289 gens.lst:2386 КОМАНДА 1612406147 407034 КОНД
    // В’1612406147407034’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 1612406147407034
    emit_word(W_0907, f);
    // === SECTION: PROVED ===
    // --- WORD 0908 @ 071614 ---
    // N_GEN 2294 gens.lst:2391  КОМАНДА 0000000000 000003  Е2Е1   КОНД  В’3’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2220: маска битов 2-1 (номер сектора)
    // COMMENT SOURCE gens.be:2220
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000003
    emit_word(W_0908, f);
    // === SECTION: PROVED ===
    // --- WORD 0909 @ 071615 ---
    // N_GEN 2296 gens.lst:2393  КОМАНДА 0000000000 000007  П7     КОНД  П’7’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "7"=0x07
    // AUTOCODE COMMENT gens.be:2222: константа 7₈
    // COMMENT SOURCE gens.be:2222
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000007
    // TEXT @ @ @ @ @ 7
    emit_text_word(TEXT_0909, f);
    // === SECTION: PROVED ===
    // --- WORD 0910 @ 071616 ---
    //  N_GEN 2297 gens.lst:2394 КОМАНДА 0000000000 000017 П17 КОНД П’00000 ’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "~"=0x0f
    // AUTOCODE COMMENT gens.be:2223: константа 17₈
    // COMMENT SOURCE gens.be:2223
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000017
    // TEXT @ @ @ @ @ ~
    emit_text_word(TEXT_0910, f);
    // === SECTION: PROVED ===
    // --- WORD 0911 @ 071617 ---
    //  N_GEN 2298 gens.lst:2395 КОМАНДА 0000000000 000037 П37 КОНД
    // В’0000000000000037’ , КОНСТАНТА 37
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000037
    emit_word(W_0911, f);
    // === SECTION: PROVED ===
    // --- WORD 0912 @ 071620 ---
    // N_GEN 2299 gens.lst:2396  КОМАНДА 0000000000 000077  КОНД  П’00000D’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "D"=0x3f
    // AUTOCODE COMMENT gens.be:2225: символ перевода строки?
    // COMMENT SOURCE gens.be:2225
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000077
    // TEXT @ @ @ @ @ D
    emit_text_word(TEXT_0912, f);
    // === SECTION: PROVED ===
    // --- WORD 0913 @ 071621 ---
    //  N_GEN 2300 gens.lst:2397 КОМАНДА 0000000000 000177 КОНД
    // В’0000000000000177’ , 177
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000177
    emit_word(W_0913, f);
    // === SECTION: PROVED ===
    // --- WORD 0914 @ 071622 ---
    //  N_GEN 2301 gens.lst:2398 КОМАНДА 0000000000 000777 КОНД
    // В’0000000000000777’ , 777
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000777
    emit_word(W_0914, f);
    // === SECTION: PROVED ===
    // --- WORD 0915 @ 071623 ---
    //  N_GEN 2302 gens.lst:2399 КОМАНДА 0000000000 001777 П1777 КОНД
    // В’0000000000001777’ , 1777
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000001777
    emit_word(W_0915, f);
    // === SECTION: PROVED ===
    // --- WORD 0916 @ 071624 ---
    //  N_GEN 2303 gens.lst:2400 КОМАНДА 0000000000 007777 Е12П1 КОНД
    // В’0000000000007777’ , МАСКА МЛАДШИХ 12 РАЗРЯДОВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000007777
    emit_word(W_0916, f);
    // === SECTION: PROVED ===
    // --- WORD 0917 @ 071625 ---
    //  N_GEN 2305 gens.lst:2402 КОМАНДА 0000000000 077777 Е15П1 КОНД
    // В’0000000000077777’ , МАСКА МЛАДШИХ 15 РАЗРЯДОВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000077777
    emit_word(W_0917, f);
    // === SECTION: PROVED ===
    // --- WORD 0918 @ 071626 ---
    //  N_GEN 2306 gens.lst:2403 КОМАНДА 0000000037 777777 Е23П1 КОНД
    // В’0000000037777777’ , МАСКА БИТОВ 23-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000037777777
    emit_word(W_0918, f);
    // === SECTION: PROVED ===
    // --- WORD 0919 @ 071627 ---
    //  N_GEN 2307 gens.lst:2404 КОМАНДА 1777777777 777777 Е46П1 КОНД
    // В’1777777777777777’ , МАСКА БИТОВ 46-1 (ВСЕ 1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 1777777777777777
    emit_word(W_0919, f);
    // === SECTION: PROVED ===
    // --- WORD 0920 @ 071630 ---
    //  N_GEN 2315 gens.lst:2412 КОМАНДА 1600000000 000000 КСД1 КОНД П’Ш00000’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "Ш"=0x38 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00
    // AUTOCODE COMMENT gens.be:2241: сдвиг 0 (для чётных СС)
    // COMMENT SOURCE gens.be:2241
    // PROVENANCE PROVED lst-data  OBJECT 1600000000000000
    // TEXT Ш @ @ @ @ @
    emit_text_word(TEXT_0920, f);
    // === SECTION: PROVED ===
    // --- WORD 0921 @ 071631 ---
    //  N_GEN 2316 gens.lst:2413 КОМАНДА 2400000000 000000 КОНД
    // В’2400000000000000’ , СДВИГ 1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 2400000000000000
    emit_word(W_0921, f);
    // === SECTION: PROVED ===
    // --- WORD 0922 @ 071632 ---
    //  N_GEN 2317 gens.lst:2414 КОМАНДА 3200000000 000000 КОНД
    // В’3200000000000000’ , СДВИГ 2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 3200000000000000
    emit_word(W_0922, f);
    // === SECTION: PROVED ===
    // --- WORD 0923 @ 071633 ---
    //  N_GEN 2318 gens.lst:2415 КОМАНДА 4000000000 000000 КОНД
    // В’4000000000000000’ , СДВИГ 3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4000000000000000
    emit_word(W_0923, f);
    // === SECTION: PROVED ===
    // --- WORD 0924 @ 071634 ---
    //  N_GEN 2320 gens.lst:2417 КОМАНДА 6200000000 000000 КСД2 КОНД
    // В’6200000000000000’ , СДВИГ 0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 6200000000000000
    emit_word(W_0924, f);
    // === SECTION: PROVED ===
    // --- WORD 0925 @ 071635 ---
    //  N_GEN 2321 gens.lst:2418 КОМАНДА 5400000000 000000 КОНД
    // В’5400000000000000’ , СДВИГ 1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 5400000000000000
    emit_word(W_0925, f);
    // === SECTION: PROVED ===
    // --- WORD 0926 @ 071636 ---
    //  N_GEN 2322 gens.lst:2421 КОМАНДА 4600000000 000000 КОНД
    // В’4600000000000000’ , СДВИГ 2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4600000000000000
    emit_word(W_0926, f);
    // === SECTION: PROVED ===
    // --- WORD 0927 @ 071637 ---
    //  N_GEN 2323 gens.lst:2422 КОМАНДА 4000000000 000000 КОНД
    // В’4000000000000000’ , СДВИГ 3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4000000000000000
    emit_word(W_0927, f);
    // === SECTION: PROVED ===
    // --- WORD 0928 @ 071640 ---
    //  N_GEN 2328 gens.lst:2427 КОМАНДА 7777777777 777777 ВСЕЕД КОНД
    // В’7777777777777777’ , ВСЕ РАЗРЯДЫ = 1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 7777777777777777
    emit_word(W_0928, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0929 @ 071641 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2255: свободная ячейка
    // COMMENT SOURCE gens.be:2255
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0929, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0930 @ 071642 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2256: КУС для обмена с МД
    // COMMENT SOURCE gens.be:2256
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0930, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0931 @ 071643 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2257: страницы записи (для контр. чтения)
    // COMMENT SOURCE gens.be:2257
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0931, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0932 @ 071644 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0932, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0933 @ 071645 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2258: рабочая ячейка 1
    // COMMENT SOURCE gens.be:2258
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0933, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0934 @ 071646 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2259: рабочая ячейка 2
    // COMMENT SOURCE gens.be:2259
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0934, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0935 @ 071647 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2260: признак листа под ГЕНС
    // COMMENT SOURCE gens.be:2260
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0935, f);
    // === SECTION: PROVED ===
    // --- WORD 0936 @ 071650 ---
    //  N_GEN 2335 gens.lst:2434 КОМАНДА 0000000000 060000 ЛСТБАЗ КОНД
    // В’0000000000060000’ , БАЗОВЫЙ АДРЕС ГЕНС1 (6000 )
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000060000
    emit_word(W_0936, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0937 @ 071651 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2262: сохранение М7
    // COMMENT SOURCE gens.be:2262
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0937, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0938 @ 071652 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2263: счётчик времени (для отбраковки)
    // COMMENT SOURCE gens.be:2263
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0938, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0939 @ 071653 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2264: признак чтения/записи МБ
    // COMMENT SOURCE gens.be:2264
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0939, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0940 @ 071654 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2265: КУС обмена с МБ (2 направления)
    // COMMENT SOURCE gens.be:2265
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0940, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0941 @ 071655 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0941, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0942 @ 071656 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2266: слово ошибок МБ
    // COMMENT SOURCE gens.be:2266
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0942, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0943 @ 071657 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2267: режим росписи МБ
    // COMMENT SOURCE gens.be:2267
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0943, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0944 @ 071660 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2268: контрольные суммы МБ (2 напр.)
    // COMMENT SOURCE gens.be:2268
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0944, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0945 @ 071661 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0945, f);
    // === SECTION: PROVED ===
    // --- WORD 0946 @ 071662 ---
    // N_GEN 2343 gens.lst:2442  КОМАНДА 0000000000 020000  КОНД  П’0000А0’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "А"=0x20 "@"=0x00
    // AUTOCODE COMMENT gens.be:2269: константа для табло
    // COMMENT SOURCE gens.be:2269
    // PROVENANCE PROVED lst-data  OBJECT 0000000000020000
    // TEXT @ @ @ @ А @
    emit_text_word(TEXT_0946, f);
    // === SECTION: PROVED ===
    // --- WORD 0947 @ 071663 ---
    //  N_GEN 2344 gens.lst:2443 КОМАНДА 0000000000 000001 КРОСП КОНД П’000001’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "1"=0x01
    // AUTOCODE COMMENT gens.be:2270: начальный код росписи
    // COMMENT SOURCE gens.be:2270
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000001
    // TEXT @ @ @ @ @ 1
    emit_text_word(TEXT_0947, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0948 @ 071664 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2271: свободная ячейка
    // COMMENT SOURCE gens.be:2271
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0948, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0949 @ 071665 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2272: признак Э256К (2 слова)
    // COMMENT SOURCE gens.be:2272
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0949, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0950 @ 071666 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0950, f);
    // === SECTION: PROVED ===
    // --- WORD 0951 @ 071667 ---
    // N_GEN 2347 gens.lst:2446  КОМАНДА 0000000000 000010  КНАПР  КОНД  В’10’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2273: адреса КНАПР (смещения для УВВ МБ)
    // COMMENT SOURCE gens.be:2273
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000010
    emit_word(W_0951, f);
    // === SECTION: PROVED ===
    // --- WORD 0952 @ 071670 ---
    // N_GEN 2348 gens.lst:2447  КОМАНДА 0000000000 000020  КОНД  В’20’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2274: направление 0..7
    // COMMENT SOURCE gens.be:2274
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000020
    emit_word(W_0952, f);
    // === SECTION: PROVED ===
    // --- WORD 0953 @ 071671 ---
    // N_GEN 2349 gens.lst:2448  КОМАНДА 0000000000 000030  КОНД  В’30’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000030
    emit_word(W_0953, f);
    // === SECTION: PROVED ===
    // --- WORD 0954 @ 071672 ---
    // N_GEN 2350 gens.lst:2449  КОМАНДА 0000000000 000040  КОНД  В’40’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000040
    emit_word(W_0954, f);
    // === SECTION: PROVED ===
    // --- WORD 0955 @ 071673 ---
    // N_GEN 2351 gens.lst:2450  КОМАНДА 0000000000 000050  КОНД  В’50’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000050
    emit_word(W_0955, f);
    // === SECTION: PROVED ===
    // --- WORD 0956 @ 071674 ---
    // N_GEN 2352 gens.lst:2451  КОМАНДА 0000000000 000060  КОНД  В’60’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000060
    emit_word(W_0956, f);
    // === SECTION: PROVED ===
    // --- WORD 0957 @ 071675 ---
    // N_GEN 2353 gens.lst:2452  КОМАНДА 0000000000 000070  КОНД  В’70’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000070
    emit_word(W_0957, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0958 @ 071676 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2280: счётчик выданных подгонов
    // COMMENT SOURCE gens.be:2280
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0958, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0959 @ 071677 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0959, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0960 @ 071700 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2281: рабочая ячейка 3
    // COMMENT SOURCE gens.be:2281
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0960, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0961 @ 071701 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2282: отбракованные тракты
    // COMMENT SOURCE gens.be:2282
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0961, f);
    // === SECTION: PROVED ===
    // --- WORD 0962 @ 071702 ---
    //  N_GEN 2357 gens.lst:2456 КОМАНДА 0070000000 371777 КОНД
    // В’0070000000371777’ , МАСКА ТРАКТОВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0070000000371777
    emit_word(W_0962, f);
    // === SECTION: PROVED ===
    // --- WORD 0963 @ 071703 ---
    // N_GEN 2358 gens.lst:2457  КОМАНДА 0000000000 001406  КОНД  П’000036’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "3"=0x03 "6"=0x06
    // AUTOCODE COMMENT gens.be:2284: константа 36₈
    // COMMENT SOURCE gens.be:2284
    // PROVENANCE PROVED lst-data  OBJECT 0000000000001406
    // TEXT @ @ @ @ 3 6
    emit_text_word(TEXT_0963, f);
    // === SECTION: PROVED ===
    // --- WORD 0964 @ 071704 ---
    //  N_GEN 2359 gens.lst:2458 КОМАНДА 0000000000 017777 П17777 КОНД
    // В’0000000000017777’ , МАСКА МЛАДШИХ 14 РАЗРЯДОВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000017777
    emit_word(W_0964, f);
    // === SECTION: PROVED ===
    // --- WORD 0965 @ 071705 ---
    //  N_GEN 2360 gens.lst:2459 КОМАНДА 0000072000 000000 КОНД
    // В’0000072000000000’ , КОНСТАНТА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000072000000000
    emit_word(W_0965, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0966 @ 071706 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2287: признак прерывания по приписке
    // COMMENT SOURCE gens.be:2287
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0966, f);
    // === SECTION: PROVED ===
    // --- WORD 0967 @ 071707 ---
    //  N_GEN 2362 gens.lst:2461 КОМАНДА 0000000000 000020 ГРАНБ КОНД
    // В’0000000000000020’ , ГРАНИЦА МБ (ЛИСТ 20
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000020
    emit_word(W_0967, f);
    // === SECTION: PROVED ===
    // --- WORD 0968 @ 071710 ---
    // N_GEN 2363 gens.lst:2462  КОМАНДА 0000000000 000060  LШЗНМБ КОНД  В’60’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens.be:2289: размер ШЗНМБ
    // COMMENT SOURCE gens.be:2289
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000060
    emit_word(W_0968, f);
    // === SECTION: PROVED ===
    // --- WORD 0969 @ 071711 ---
    // N_GEN 2364 gens.lst:2463  КОМАНДА 0000000000 040110  КОНД  П’0000FS’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 "F"=0x40 "S"=0x48
    // AUTOCODE COMMENT gens.be:2290: константа
    // COMMENT SOURCE gens.be:2290
    // PROVENANCE PROVED lst-data  OBJECT 0000000000040110
    // TEXT @ @ @ @ F S
    emit_text_word(TEXT_0969, f);
    // === SECTION: TESTED ===
    // --- WORD 0970 @ 071712 ---
    // N_GEN 2369 gens.lst:2468  КОМАНДА 00 036 0070  ВГ     СДА   64-8
    // N_GEN 2370 gens.lst:2469  КОМАНДА 00 23  0000  МОД   БУДГРА
    // ALLOWED SYMBOL R: +ДИСП70/БУДГРА=002771 +extra 00000
    // AUTOCODE COMMENT gens.be:2295: сдвиг влево на 8
    // COMMENT SOURCE gens.be:2295
    // PROVENANCE TESTED lst-reloc  OBJECT 0036007002302771
    emit_word(W_0970, f);
    // === SECTION: TESTED ===
    // --- WORD 0971 @ 071713 ---
    // N_GEN 2371 gens.lst:2470  КОМАНДА 00 27  0000  ВГУ    ПЕ    БМВ
    // N_GEN 2372 gens.lst:2471  КОМАНДА 00 010 0155  СЧ    Е6
    // ALLOWED SYMBOL L: +ДИСП70/БМВ=003750 +extra 00000
    // AUTOCODE COMMENT gens.be:2297: переход по адресу в БУДГРА
    // COMMENT SOURCE gens.be:2297
    // PROVENANCE TESTED lst-reloc  OBJECT 0270375000100155
    emit_word(W_0971, f);
    // === SECTION: TESTED ===
    // --- WORD 0972 @ 071714 ---
    // N_GEN 2373 gens.lst:2472  КОМАНДА 00 010 0000  РПГ    СЧ    ШКСВН
    // N_GEN 2374 gens.lst:2473  КОМАНДА 00 30  0000  ПБ    НАГП
    // ALLOWED SYMBOL L: +ДИСП70/ШКСВН=000446 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НАГП=004064 +extra 00000
    // AUTOCODE COMMENT gens.be:2299: загрузка ШКСВН
    // COMMENT SOURCE gens.be:2299
    // PROVENANCE TESTED lst-reloc  OBJECT 0010044603004064
    emit_word(W_0972, f);
    fclose(f);
    return 0;
}
