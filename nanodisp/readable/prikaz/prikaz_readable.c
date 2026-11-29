// prikaz_readable.c - editable C source for ПРИКАЗ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prikaz.lst
// SHA256 LST : 74e3ed9473b16b2e3894eb15872e9a68f10111a4e0c614c870077a8fbe5885b4
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prikaz.be
// SHA256 BE  : 4bfe839cd92f1a7685f10e9a8d90fd74ec1d8f0dbe71d1c20d081cb880d203ee
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prikaz.be.tab
// SHA256 TAB : 85f42e4d2cf6c61f47ca0e55f8d76c0c072d9f42c3d5b8ca544bdcf917267712
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prikaz.from_nano.bin
// SHA256 REF : f397ac7c386104b9cfd9486abe716c4a3daf76a16d4ab71f608b5f455ffa7be5
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prikaz.etalon.bin
// SHA256 ETALON:
// f397ac7c386104b9cfd9486abe716c4a3daf76a16d4ab71f608b5f455ffa7be5
// ЗОНА зонгп 430427 (0427, cache G0427-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real prikaz.be lines are tagged
// COMMENT-SOURCE prikaz.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01756 (1006 words, 6036 bytes), base 010000(8), src 'prikaz'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prikaz.lst / prikaz.be; owner/address from prikaz.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prikaz.readable.c.bin";
static const char *SYM_N = "Н"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_KLMK = "КЛМК"; // owner КИТ; prikaz.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SDT = "СДТ"; // owner СОСТАВ; prikaz.be ВНЕШ
static const char *SYM_AT = "АТ"; // owner СОСТАВ; prikaz.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_YACHLIS = "ЯЧЛИС"; // owner СОСТАВ; prikaz.be ВНЕШ
static const char *SYM_LISOST = "ЛИСОСТ"; // owner СОСТАВ; prikaz.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_FIO = "ФИО"; // owner ПЛАН2; prikaz.be ВНЕШ
static const char *SYM_EF = "ЕФ"; // owner ВЗУ; prikaz.be ВНЕШ
static const char *SYM_SHKSPETS = "ШКСПЕЦ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_FIO1 = "ФИО1"; // owner ПЛАН2; prikaz.be ВНЕШ
static const char *SYM_MINZ = "МИНЗ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_RMD = "РМД"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SHKZAKZ = "ШКЗАКЗ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_E44P42 = "Е44П42"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TZONML = "ТЗОНМЛ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SHPRIK = "ШПРИК"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ДИСП70; prikaz.be.tab:260
static const char *SYM_TR5 = "ТР5"; // owner ДИСП70; prikaz.be.tab:262
static const char *SYM_TUMB6 = "ТУМБ6"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SHZN = "ШЗН"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_RSHZN = "РШЗН"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SMSHGP = "СМШГП"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_EKBUD = "ЭКБУД"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SHARKZ = "ШАРКЗ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_SHARBOP = "ШАРБОП"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_OCHKUSD = "ОЧКУСД"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_KUS545 = "КУС545"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_MAKZ = "МАКЗ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_E48P24 = "Е48П24"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_PRSVL = "ПРСВЛ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; prikaz.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; prikaz.be ВНЕШ
static const char *SYM_SHSOST7 = "ШСОСТ7"; // owner КОНФУС; prikaz.be ВНЕШ
static const char *SYM_P16 = "П16"; // owner КАЧКА; prikaz.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; prikaz.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; prikaz.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; prikaz.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; prikaz.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; prikaz.be ВНЕШ
static const char *SYM_SHKE70A = "ШКЭ70А"; // owner РЕЗАРХ; prikaz.be ВНЕШ
static const char *SYM_SHKOTL = "ШКОТЛ"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_NOMUS1 = "НОМУС1"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_SHNR = "ШНР"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_SHRIN = "ШРИН"; // owner МОТТ; prikaz.be ВНЕШ
static const char *SYM_SHVD130 = "ШVD130"; // owner МОТТ; prikaz.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0177 prikaz.lst:120 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ 7 7";
// N_GEN 0185 prikaz.lst:128 OBJECT 0000000000003407 [PROVED]
static const char *TEXT_02 = "_ _ _ _ _ Т";
// N_GEN 0187 prikaz.lst:130 OBJECT 0000000000000062 [PROVED]
static const char *TEXT_03 = "_ _ _ _ - Ш^";
// N_GEN 0189 prikaz.lst:132 OBJECT 0000000000005670 [PROVED]
static const char *TEXT_04 = "_ _ _ 2 D^ А";
// N_GEN 0191 prikaz.lst:134 OBJECT 0000000000537440 [PROVED]
static const char *TEXT_05 = "_ _ _ _ _ >";
// N_GEN 0195 prikaz.lst:138 OBJECT 0000000000000036 [PROVED]
static const char *TEXT_06 = "0^ _ _ _ _ _";
// N_GEN 0196 prikaz.lst:139 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_07 = "_ _ . _ _ .";
// N_GEN 0198 prikaz.lst:141 OBJECT 0000001600000016 [PROVED]
static const char *TEXT_08 = "+ 4 3 _ 3^ ≡";
// N_GEN 0220 prikaz.lst:165 OBJECT 0240200300101525 [TESTED]
static const char *TEXT_09 = "4 . < _ 3^ ≡";
// N_GEN 0226 prikaz.lst:171 OBJECT 0100703500101525 [TESTED]
static const char *TEXT_10 = "А А^ I _ 3 ≡";
// N_GEN 0228 prikaz.lst:173 OBJECT 1012010200001525 [TESTED]
static const char *TEXT_11 = "М^ _ _ 9 _ _";
// N_GEN 0272 prikaz.lst:219 OBJECT 5300000002200000 [PROVED]
static const char *TEXT_12 = "␤ 1 S^ 9 _ _";
// N_GEN 0302 prikaz.lst:251 OBJECT 3700071002200000 [PROVED]
static const char *TEXT_13 = "Б 1^ _ _ _ _";
// N_GEN 0312 prikaz.lst:262 OBJECT 1030040000000000 [PROVED]
static const char *TEXT_14 = "; 4 _ 2 F ⏨";
// N_GEN 0315 prikaz.lst:265 OBJECT 0540200000440020 [PROVED]
static const char *TEXT_15 = "F F L _ _ _";
// N_GEN 0318 prikaz.lst:268 OBJECT 2004010400000000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prikaz.lst КОМАНДА/N ГЕН; prikaz.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1006 // ДЛИНА ПРОГ=01756
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000011_N = 9; // 0000011(8) Н owner МОТТ; prikaz.be ВНЕШ
static const int A_000020_KLMK = 16;
// 0000020(8) КЛМК owner КИТ; prikaz.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; prikaz.be ВНЕШ
static const int A_000037_SDT = 31;
// 0000037(8) СДТ owner СОСТАВ; prikaz.be ВНЕШ
static const int A_000050_AT = 40; // 0000050(8) АТ owner СОСТАВ; prikaz.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner ДИСП70; prikaz.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; prikaz.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; prikaz.be ВНЕШ
static const int A_000106_YACHLIS = 70;
// 0000106(8) ЯЧЛИС owner СОСТАВ; prikaz.be ВНЕШ
static const int A_000112_LISOST = 74;
// 0000112(8) ЛИСОСТ owner СОСТАВ; prikaz.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; prikaz.be ВНЕШ
static const int A_000140_FIO = 96;
// 0000140(8) ФИО owner ПЛАН2; prikaz.be ВНЕШ
static const int A_000142_EF = 98; // 0000142(8) ЕФ owner ВЗУ; prikaz.be ВНЕШ
static const int A_000142_SHKSPETS = 98;
// 0000142(8) ШКСПЕЦ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000160_FIO1 = 112;
// 0000160(8) ФИО1 owner ПЛАН2; prikaz.be ВНЕШ
static const int A_000162_MINZ = 114;
// 0000162(8) МИНЗ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; prikaz.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; prikaz.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000332_RMD = 218;
// 0000332(8) РМД owner ДИСП70; prikaz.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; prikaz.be ВНЕШ
static const int A_000443_SHKZAKZ = 291;
// 0000443(8) ШКЗАКЗ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; prikaz.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000470_E44P42 = 312;
// 0000470(8) Е44П42 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; prikaz.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; prikaz.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; prikaz.be ВНЕШ
static const int A_000763_TZONML = 499;
// 0000763(8) ТЗОНМЛ owner ДИСП70; prikaz.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; prikaz.be ВНЕШ
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; prikaz.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; prikaz.be ВНЕШ
static const int A_001525_SHPRIK = 853;
// 0001525(8) ШПРИК owner ДИСП70; prikaz.be ВНЕШ
static const int A_002057_TR4 = 1071;
// 0002057(8) ТР4 owner ДИСП70; prikaz.be.tab:260
static const int A_002060_TR5 = 1072;
// 0002060(8) ТР5 owner ДИСП70; prikaz.be.tab:262
static const int A_002061_TUMB6 = 1073;
// 0002061(8) ТУМБ6 owner ДИСП70; prikaz.be ВНЕШ
static const int A_002075_SHZN = 1085;
// 0002075(8) ШЗН owner ДИСП70; prikaz.be ВНЕШ
static const int A_002100_RSHZN = 1088;
// 0002100(8) РШЗН owner ДИСП70; prikaz.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; prikaz.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; prikaz.be ВНЕШ
static const int A_002337_SMSHGP = 1247;
// 0002337(8) СМШГП owner ДИСП70; prikaz.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; prikaz.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; prikaz.be ВНЕШ
static const int A_002653_EKBUD = 1451;
// 0002653(8) ЭКБУД owner ДИСП70; prikaz.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; prikaz.be ВНЕШ
static const int A_003006_SHARKZ = 1542;
// 0003006(8) ШАРКЗ owner ДИСП70; prikaz.be ВНЕШ
static const int A_003007_SHARBOP = 1543;
// 0003007(8) ШАРБОП owner ДИСП70; prikaz.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; prikaz.be ВНЕШ
static const int A_003031_OCHKUSD = 1561;
// 0003031(8) ОЧКУСД owner ДИСП70; prikaz.be ВНЕШ
static const int A_003100_KUS545 = 1600;
// 0003100(8) КУС545 owner ДИСП70; prikaz.be ВНЕШ
static const int A_003101_KUSBK = 1601;
// 0003101(8) КУСБК owner ДИСП70; prikaz.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; prikaz.be ВНЕШ
static const int A_003273_MAKZ = 1723;
// 0003273(8) МАКЗ owner ДИСП70; prikaz.be ВНЕШ
static const int A_003310_E48P24 = 1736;
// 0003310(8) Е48П24 owner ДИСП70; prikaz.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; prikaz.be ВНЕШ
static const int A_003360_PRSVL = 1776;
// 0003360(8) ПРСВЛ owner ДИСП70; prikaz.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; prikaz.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; prikaz.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; prikaz.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; prikaz.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; prikaz.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; prikaz.be ВНЕШ
static const int A_071664_SHSOST7 = 29620;
// 0071664(8) ШСОСТ7 owner КОНФУС; prikaz.be ВНЕШ
static const int A_072027_P16 = 29719;
// 0072027(8) П16 owner КАЧКА; prikaz.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; prikaz.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; prikaz.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; prikaz.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; prikaz.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; prikaz.be ВНЕШ
static const int A_075565_SHKE70A = 31605;
// 0075565(8) ШКЭ70А owner РЕЗАРХ; prikaz.be ВНЕШ
static const int A_077002_SHKOTL = 32258;
// 0077002(8) ШКОТЛ owner МОТТ; prikaz.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; prikaz.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; prikaz.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; prikaz.be ВНЕШ
static const int A_077035_NOMUS1 = 32285;
// 0077035(8) НОМУС1 owner МОТТ; prikaz.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; prikaz.be ВНЕШ
static const int A_077207_SHNR = 32391;
// 0077207(8) ШНР owner МОТТ; prikaz.be ВНЕШ
static const int A_077210_SHRIN = 32392;
// 0077210(8) ШРИН owner МОТТ; prikaz.be ВНЕШ
static const int A_077211_SHVD130 = 32393;
// 0077211(8) ШVD130 owner МОТТ; prikaz.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0176 prikaz.lst:119 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0177 prikaz.lst:120 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0178 prikaz.lst:121 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 32763;
// N_GEN 0179 prikaz.lst:122 OBJECT 0000000000077773 [PROVED]
static const long long W_0015 = 0;
// N_GEN 0180 prikaz.lst:123 OBJECT 0000000000000000 [PROVED]
static const long long W_0016 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 1799;
// N_GEN 0185 prikaz.lst:128 OBJECT 0000000000003407 [PROVED]
static const long long W_0023 = 3848290698239;
// N_GEN 0186 prikaz.lst:129 OBJECT 0070000000001777 [PROVED]
static const long long W_0024 = 50;
// N_GEN 0187 prikaz.lst:130 OBJECT 0000000000000062 [PROVED]
static const long long W_0025 = 500;
// N_GEN 0188 prikaz.lst:131 OBJECT 0000000000000764 [PROVED]
static const long long W_0026 = 3000;
// N_GEN 0189 prikaz.lst:132 OBJECT 0000000000005670 [PROVED]
static const long long W_0027 = 30000;
// N_GEN 0190 prikaz.lst:133 OBJECT 0000000000072460 [PROVED]
static const long long W_0028 = 180000;
// N_GEN 0191 prikaz.lst:134 OBJECT 0000000000537440 [PROVED]
static const long long W_0029 = 1800000;
// N_GEN 0192 prikaz.lst:135 OBJECT 0000000006673500 [PROVED]
static const long long W_0030 = 4161407;
// N_GEN 0193 prikaz.lst:136 OBJECT 0000000017677577 [PROVED]
static const long long W_0031 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 30;
// N_GEN 0195 prikaz.lst:138 OBJECT 0000000000000036 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0196 prikaz.lst:139 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 281470698520320;
// N_GEN 0197 prikaz.lst:140 OBJECT 7777740077777400 [PROVED]
static const long long W_0035 = 234881038;
// N_GEN 0198 prikaz.lst:141 OBJECT 0000001600000016 [PROVED]
static const long long W_0036 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN 0201 prikaz.lst:146 OBJECT 0000000000000000 [PROVED]
static const long long W_0039 = 0;
// N_GEN 0202 prikaz.lst:147 OBJECT 0000000000000000 [PROVED]
static const long long W_0040 = 567765860403;
// N_GEN 0211 prikaz.lst:156 OBJECT 0010206136700063 [TESTED] N2 L:
// +ДИСП70/ТУМБ6=002061 +extra 00000
static const long long W_0041 = 11012346512213;
// N_GEN 0220 prikaz.lst:165 OBJECT 0240200300101525 [TESTED] N2 R:
// +ДИСП70/ШПРИК=001525 +extra 00000
static const long long W_0042 = 135245533884416;
// N_GEN 0222 prikaz.lst:167 OBJECT 3660051600230000 [PROVED]
static const long long W_0043 = 624464887810;
// N_GEN 0224 prikaz.lst:169 OBJECT 0011054500400002 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0044 = 4458662626133;
// N_GEN 0226 prikaz.lst:171 OBJECT 0100703500101525 [TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0045 = 35872674153301;
// N_GEN 0228 prikaz.lst:173 OBJECT 1012010200001525 [TESTED] N2 R:
// +ДИСП70/ШПРИК=001525 +extra 00000
static const long long W_0046 = 35755401543682;
// N_GEN 0230 prikaz.lst:175 OBJECT 1010236400400002 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0047 = 35734437233365;
// N_GEN 0234 prikaz.lst:179 OBJECT 1010002234001325 [TESTED] N2 L:
// +МОТТ/Н=000011 +literal 00011 +extra 00000
static const long long W_0048 = 35734420456150;
// N_GEN 0236 prikaz.lst:181 OBJECT 1010002134001326 [TESTED] N2 L:
// +МОТТ/Н=000011 +literal 00010 +extra 00000
static const long long W_0049 = 35734403678935;
// N_GEN 0238 prikaz.lst:183 OBJECT 1010002034001327 [TESTED] N2 L:
// +МОТТ/Н=000011 +literal 00007 +extra 00000
static const long long W_0050 = 35734387687478;
// N_GEN 0240 prikaz.lst:185 OBJECT 1010001737000066 [TESTED] N2 L:
// +МОТТ/Н=000011 +literal 00006 +extra 00000
static const long long W_0051 = 567731552982;
// N_GEN 0247 prikaz.lst:192 OBJECT 0010205734001326 [TESTED] N2 L:
// +ДИСП70/ТР4=002057 +extra 00000
static const long long W_0052 = 567748330199;
// N_GEN 0249 prikaz.lst:194 OBJECT 0010206034001327 [TESTED] N2 L:
// +ДИСП70/ТР5=002060 +extra 00000
static const long long W_0053 = 567757803642;
// N_GEN 0251 prikaz.lst:196 OBJECT 0010206100110172 [TESTED] N2 L:
// +ДИСП70/ТУМБ6=002061 +extra 00000
static const long long W_0054 = 123157516255233;
// N_GEN 0253 prikaz.lst:198 OBJECT 3400133000400001 [PROVED]
static const long long W_0055 = 2199215145337;
// N_GEN 0255 prikaz.lst:200 OBJECT 0040001334000571 [PROVED]
static const long long W_0056 = 554621333507;
// N_GEN 0258 prikaz.lst:203 OBJECT 0010044200370003 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0057 = 81363867402240;
// N_GEN 0260 prikaz.lst:205 OBJECT 2240000032400000 [PROVED]
static const long long W_0058 = 619624202325;
// N_GEN 0262 prikaz.lst:207 OBJECT 0011010436600125 [PROVED]
static const long long W_0059 = 133041991843840;
// N_GEN 0264 prikaz.lst:211 OBJECT 3620010052400000 [PROVED]
static const long long W_0060 = 240243072598131;
// N_GEN 0266 prikaz.lst:213 OBJECT 6647776300100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0061 = 238594030567835;
// N_GEN 0268 prikaz.lst:215 OBJECT 6620000034000633 [PROVED]
static const long long W_0062 = 133041945018368;
// N_GEN 0270 prikaz.lst:217 OBJECT 3620007567700000 [PROVED]
static const long long W_0063 = 189116000567296;
// N_GEN 0272 prikaz.lst:219 OBJECT 5300000002200000 [PROVED]
static const long long W_0064 = 205058758181319;
// N_GEN 0281 prikaz.lst:229 OBJECT 5647776634100707 [PROVED]
static const long long W_0065 = 18211793502276;
// N_GEN 0283 prikaz.lst:231 OBJECT 0411010336700104 [PROVED]
static const long long W_0066 = 554621243500;
// N_GEN 0285 prikaz.lst:233 OBJECT 0010044200110154 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0067 = 135241356869632;
// N_GEN 0287 prikaz.lst:235 OBJECT 3660012502200000 [PROVED]
static const long long W_0068 = 18143073861706;
// N_GEN 0289 prikaz.lst:238 OBJECT 0410010336200112 [PROVED]
static const long long W_0069 = 194132697645142;
// N_GEN 0291 prikaz.lst:240 OBJECT 5411001236700126 [PROVED]
static const long long W_0070 = 133042060361728;
// N_GEN 0293 prikaz.lst:242 OBJECT 3620010457700000 [PROVED]
static const long long W_0071 = 20066279129814;
// N_GEN 0298 prikaz.lst:247 OBJECT 0444001334101326 [PROVED]
static const long long W_0072 = 133042580357120;
// N_GEN 0300 prikaz.lst:249 OBJECT 3620014357400000 [PROVED]
static const long long W_0073 = 136347092844544;
// N_GEN 0302 prikaz.lst:251 OBJECT 3700071002200000 [PROVED]
static const long long W_0074 = 36837934497792;
// N_GEN 0312 prikaz.lst:262 OBJECT 1030040000000000 [PROVED]
static const long long W_0075 = 24206435827728;
// N_GEN 0315 prikaz.lst:265 OBJECT 0540200000440020 [PROVED]
static const long long W_0076 = 70644762935296;
// N_GEN 0318 prikaz.lst:268 OBJECT 2004010400000000 [PROVED]
static const long long W_0077 = 176160768;
// N_GEN 0321 prikaz.lst:271 OBJECT 0000001240000000 [PROVED]
static const long long W_0078 = 8909932724224;
// N_GEN 0324 prikaz.lst:276 OBJECT 0201520130000000 [PROVED]
static const long long W_0079 = 137438956544;
// N_GEN 0327 prikaz.lst:279 OBJECT 0002000000006000 [PROVED]
static const long long W_0080 = 110592;
// N_GEN 0330 prikaz.lst:282 OBJECT 0000000000330000 [PROVED]
static const long long W_0081 = 536870912;
// N_GEN 0333 prikaz.lst:285 OBJECT 0000004000000000 [PROVED]
static const long long W_0082 = 1048576;
// N_GEN 0336 prikaz.lst:288 OBJECT 0000000004000000 [PROVED]
static const long long W_0083 = 640;
// N_GEN 0339 prikaz.lst:291 OBJECT 0000000000001200 [PROVED]
static const long long W_0084 = 268435456;
// N_GEN 0342 prikaz.lst:294 OBJECT 0000002000000000 [PROVED]
static const long long W_0085 = 257292104368588;
// N_GEN 0347 prikaz.lst:299 OBJECT 7240057437000714 [PROVED]
static const long long W_0086 = 203415552131072;
// N_GEN 0355 prikaz.lst:307 OBJECT 5620053756400000 [PROVED]
static const long long W_0087 = 2336579772478;
// N_GEN 0357 prikaz.lst:309 OBJECT 0042000700360076 [PROVED]
static const long long W_0088 = 125688119087104;
// N_GEN 0359 prikaz.lst:311 OBJECT 3445001354150000 [PROVED]
static const long long W_0089 = 762424999938;
// N_GEN 0361 prikaz.lst:313 OBJECT 0013060404440002 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 30000
static const long long W_0090 = 125619221988096;
// N_GEN 0363 prikaz.lst:315 OBJECT 3444000106501400 [PROVED]
static const long long W_0091 = 123155342462999;
// N_GEN 0365 prikaz.lst:317 OBJECT 3400112634110027 [PROVED]
static const long long W_0092 = 123839796936704;
// N_GEN 0367 prikaz.lst:319 OBJECT 3412066306600000 [PROVED]
static const long long W_0093 = 123839802507699;
// N_GEN 0369 prikaz.lst:321 OBJECT 3412066334000663 [PROVED]
static const long long W_0094 = 123705092096014;
// N_GEN 0371 prikaz.lst:323 OBJECT 3410112604440016 [PROVED]
static const long long W_0095 = 13239203725312;
// N_GEN 0373 prikaz.lst:325 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0096 = 2199107731456;
// N_GEN 0380 prikaz.lst:333 OBJECT 0040000502200000 [PROVED]
static const long long W_0097 = 549763154647;
// N_GEN 0381 prikaz.lst:335 OBJECT 0010000034001327 [PROVED]
static const long long W_0098 = 28587310448755;
// N_GEN 0383 prikaz.lst:337 OBJECT 0640000037000163 [PROVED]
static const long long W_0099 = 28587309695702;
// N_GEN 0386 prikaz.lst:342 OBJECT 0640000034101326 [PROVED]
static const long long W_0100 = 123844752539750;
// N_GEN 0388 prikaz.lst:344 OBJECT 3412133236700146 [PROVED]
static const long long W_0101 = 551408107628;
// N_GEN 0390 prikaz.lst:346 OBJECT 0010014237000154 [TESTED] N2 L:
// +ДИСП70/ШКСПЕЦ=000142 +extra 00000
static const long long W_0102 = 123707238424934;
// N_GEN 0393 prikaz.lst:349 OBJECT 3410132600120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0103 = 135791472345709;
// N_GEN 0395 prikaz.lst:351 OBJECT 3670015236201155 [PROVED]
static const long long W_0104 = 9895621197824;
// N_GEN 0398 prikaz.lst:355 OBJECT 0220000077100000 [PROVED]
static const long long W_0105 = 2199115268211;
// N_GEN 0399 prikaz.lst:356 OBJECT 0040000537000163 [PROVED]
static const long long W_0106 = 123707263254636;
// N_GEN 0402 prikaz.lst:359 OBJECT 3410132736700154 [PROVED]
static const long long W_0107 = 551685234786;
// N_GEN 0404 prikaz.lst:361 OBJECT 0010016300120142 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0108 = 5034826060724;
// N_GEN 0406 prikaz.lst:363 OBJECT 0111210301151664 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 10000
static const long long W_0109 = 5101154140444;
// N_GEN 0411 prikaz.lst:368 OBJECT 0112166436600434 [TESTED] N2 L:
// +КОНФУС/ШСОСТ7=071664 +extra 20000
static const long long W_0110 = 123157499936768;
// N_GEN 0415 prikaz.lst:372 OBJECT 3400132702200000 [PROVED]
static const long long W_0111 = 1305670189061;
// N_GEN 0416 prikaz.lst:374 OBJECT 0023000000400005 [PROVED]
static const long long W_0112 = 123707260444738;
// N_GEN 0418 prikaz.lst:376 OBJECT 3410132724120102 [PROVED]
static const long long W_0113 = 123157506720470;
// N_GEN 0420 prikaz.lst:378 OBJECT 3400132734101326 [PROVED]
static const long long W_0114 = 692001144953;
// N_GEN 0423 prikaz.lst:381 OBJECT 0012043636700171 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0115 = 133042948145152;
// N_GEN 0427 prikaz.lst:385 OBJECT 3620017152400000 [PROVED]
static const long long W_0116 = 133048909463552;
// N_GEN 0429 prikaz.lst:387 OBJECT 3620073477100000 [PROVED]
static const long long W_0117 = 133047830315008;
// N_GEN 0431 prikaz.lst:389 OBJECT 3620063452400000 [PROVED]
static const long long W_0118 = 133049194676224;
// N_GEN 0433 prikaz.lst:391 OBJECT 3620075577100000 [PROVED]
static const long long W_0119 = 257292641042893;
// N_GEN 0435 prikaz.lst:393 OBJECT 7240063436200715 [PROVED]
static const long long W_0120 = 9895621197824;
// N_GEN 0437 prikaz.lst:396 OBJECT 0220000077100000 [PROVED]
static const long long W_0121 = 123700971045261;
// N_GEN 0441 prikaz.lst:400 OBJECT 3410054034000615 [PROVED]
static const long long W_0122 = 123152219800722;
// N_GEN 0443 prikaz.lst:402 OBJECT 3400063424102222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0123 = 2199231955670;
// N_GEN 0445 prikaz.lst:406 OBJECT 0040001434101326 [PROVED]
static const long long W_0124 = 123844769317011;
// N_GEN 0447 prikaz.lst:408 OBJECT 3412133336700223 [PROVED]
static const long long W_0125 = 5007990259996;
// N_GEN 0449 prikaz.lst:410 OBJECT 0110700336600434 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0126 = 211657019818264;
// N_GEN 0453 prikaz.lst:414 OBJECT 6010007536600430 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0127 = 123145956700160;
// N_GEN 0455 prikaz.lst:416 OBJECT 3400004700230000 [PROVED]
static const long long W_0128 = 2199164846119;
// N_GEN 0457 prikaz.lst:418 OBJECT 0040001034100047 [PROVED]
static const long long W_0129 = 141425797759015;
// N_GEN 0459 prikaz.lst:420 OBJECT 4012010234000047 [PROVED]
static const long long W_0130 = 135242397057024;
// N_GEN 0461 prikaz.lst:422 OBJECT 3660022302200000 [PROVED]
static const long long W_0131 = 123701507916188;
// N_GEN 0462 prikaz.lst:424 OBJECT 3410060034000634 [PROVED]
static const long long W_0132 = 204509172858892;
// N_GEN 0464 prikaz.lst:426 OBJECT 5640000046400014 [PROVED]
static const long long W_0133 = 123707346387665;
// N_GEN 0466 prikaz.lst:428 OBJECT 3410133434001321 [PROVED]
static const long long W_0134 = 123695720497296;
// N_GEN 0469 prikaz.lst:431 OBJECT 3410004736600220 [PROVED]
static const long long W_0135 = 133052653928448;
// N_GEN 0471 prikaz.lst:433 OBJECT 3620127413100000 [PROVED]
static const long long W_0136 = 203409658479005;
// N_GEN 0473 prikaz.lst:435 OBJECT 5620000034000635 [PROVED]
static const long long W_0137 = 551697317888;
// N_GEN 0476 prikaz.lst:438 OBJECT 0010016356200000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0138 = 123152260300801;
// N_GEN 0478 prikaz.lst:440 OBJECT 3400063656500001 [PROVED]
static const long long W_0139 = 170424293458061;
// N_GEN 0480 prikaz.lst:442 OBJECT 4657777736200215 [PROVED]
static const long long W_0140 = 173722845315206;
// N_GEN 0482 prikaz.lst:444 OBJECT 4740000037000206 [PROVED]
static const long long W_0141 = 257292641042893;
// N_GEN 0484 prikaz.lst:446 OBJECT 7240063436200715 [PROVED]
static const long long W_0142 = 9895621197824;
// N_GEN 0486 prikaz.lst:449 OBJECT 0220000077100000 [PROVED]
static const long long W_0143 = 136341640249344;
// N_GEN 0487 prikaz.lst:450 OBJECT 3700020302200000 [PROVED]
static const long long W_0144 = 133043385663488;
// N_GEN 0488 prikaz.lst:452 OBJECT 3620022357400000 [PROVED]
static const long long W_0145 = 257292641042893;
// N_GEN 0490 prikaz.lst:454 OBJECT 7240063436200715 [PROVED]
static const long long W_0146 = 9895621197824;
// N_GEN 0492 prikaz.lst:457 OBJECT 0220000077100000 [PROVED]
static const long long W_0147 = 2336546218006;
// N_GEN 0496 prikaz.lst:461 OBJECT 0042000500360026 [PROVED]
static const long long W_0148 = 124320989893330;
// N_GEN 0498 prikaz.lst:463 OBJECT 3421067434151322 [PROVED]
static const long long W_0149 = 123152013495940;
// N_GEN 0500 prikaz.lst:465 OBJECT 3400062001107204 [TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 00000
static const long long W_0150 = 647607878033;
// N_GEN 0502 prikaz.lst:467 OBJECT 0011331034000621 [TESTED] N2 L:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0151 = 211656441454677;
// N_GEN 0504 prikaz.lst:471 OBJECT 6010003300360125 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0152 = 620522242063;
// N_GEN 0506 prikaz.lst:473 OBJECT 0011017200400017 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0153 = 135242596778050;
// N_GEN 0511 prikaz.lst:478 OBJECT 3660023674100102 [PROVED]
static const long long W_0154 = 5101154140318;
// N_GEN 0513 prikaz.lst:480 OBJECT 0112166436600236 [TESTED] N2 L:
// +КОНФУС/ШСОСТ7=071664 +extra 20000
static const long long W_0155 = 2336713990166;
// N_GEN 0517 prikaz.lst:484 OBJECT 0042001700360026 [PROVED]
static const long long W_0156 = 124325838508766;
// N_GEN 0519 prikaz.lst:486 OBJECT 3421133534151336 [PROVED]
static const long long W_0157 = 123152030564352;
// N_GEN 0521 prikaz.lst:488 OBJECT 3400062102200000 [PROVED]
static const long long W_0158 = 211657045646980;
// N_GEN 0525 prikaz.lst:493 OBJECT 6010007701217204 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0159 = 123151992258623;
// N_GEN 0527 prikaz.lst:495 OBJECT 3400061660100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0160 = 2062255726212;
// N_GEN 0529 prikaz.lst:497 OBJECT 0036005001217204 [TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0161 = 123151997009920;
// N_GEN 0531 prikaz.lst:499 OBJECT 3400061702200000 [PROVED]
static const long long W_0162 = 123707396719313;
// N_GEN 0535 prikaz.lst:504 OBJECT 3410133734001321 [PROVED]
static const long long W_0163 = 211657019818151;
// N_GEN 0537 prikaz.lst:506 OBJECT 6010007536600247 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0164 = 123145964552892;
// N_GEN 0539 prikaz.lst:508 OBJECT 3400004736201274 [PROVED]
static const long long W_0165 = 9895607566336;
// N_GEN 0541 prikaz.lst:511 OBJECT 0220000013100000 [PROVED]
static const long long W_0166 = 123151963455488;
// N_GEN 0542 prikaz.lst:512 OBJECT 3400061502200000 [PROVED]
static const long long W_0167 = 133043979943936;
// N_GEN 0544 prikaz.lst:515 OBJECT 3620026712400000 [PROVED]
static const long long W_0168 = 123707245765344;
// N_GEN 0546 prikaz.lst:517 OBJECT 3410132634121340 [PROVED]
static const long long W_0169 = 135245026328630;
// N_GEN 0548 prikaz.lst:519 OBJECT 3660045760100066 [TESTED] N2 R:
// +ДИСП70/ЯЧВР=000066 +extra 00000
static const long long W_0170 = 2063312478256;
// N_GEN 0553 prikaz.lst:524 OBJECT 0036014700360060 [PROVED]
static const long long W_0171 = 123145969238051;
// N_GEN 0555 prikaz.lst:526 OBJECT 3400004760100043 [PROVED]
static const long long W_0172 = 2063202308135;
// N_GEN 0557 prikaz.lst:528 OBJECT 0036014034150047 [PROVED]
static const long long W_0173 = 123145969238055;
// N_GEN 0559 prikaz.lst:530 OBJECT 3400004760100047 [PROVED]
static const long long W_0174 = 2062251241511;
// N_GEN 0561 prikaz.lst:532 OBJECT 0036004760130047 [PROVED]
static const long long W_0175 = 211862700548183;
// N_GEN 0563 prikaz.lst:536 OBJECT 6013004100360127 [PROVED]
static const long long W_0176 = 123901871166547;
// N_GEN 0565 prikaz.lst:538 OBJECT 3413004701112123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0177 = 133043912048640;
// N_GEN 0567 prikaz.lst:540 OBJECT 3620026307400000 [PROVED]
static const long long W_0178 = 123558274072576;
// N_GEN 0569 prikaz.lst:542 OBJECT 3406004702200000 [PROVED]
static const long long W_0179 = 151732715388928;
// N_GEN 0570 prikaz.lst:544 OBJECT 4240000646400000 [PROVED]
static const long long W_0180 = 123145947774998;
// N_GEN 0572 prikaz.lst:546 OBJECT 3400004636200026 [PROVED]
static const long long W_0181 = 141081093832989;
// N_GEN 0574 prikaz.lst:548 OBJECT 4005000036700435 [PROVED]
static const long long W_0182 = 169874571395252;
// N_GEN 0576 prikaz.lst:550 OBJECT 4650000137000264 [PROVED]
static const long long W_0183 = 123701685248088;
// N_GEN 0578 prikaz.lst:552 OBJECT 3410061300360130 [PROVED]
static const long long W_0184 = 898151522414;
// N_GEN 0580 prikaz.lst:554 OBJECT 0015043600120156 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0185 = 123152054124938;
// N_GEN 0582 prikaz.lst:556 OBJECT 3400062234100612 [PROVED]
static const long long W_0186 = 2063068037514;
// N_GEN 0585 prikaz.lst:559 OBJECT 0036013034000612 [PROVED]
static const long long W_0187 = 1717994312082;
// N_GEN 0587 prikaz.lst:561 OBJECT 0031000034150622 [PROVED]
static const long long W_0188 = 123152054124938;
// N_GEN 0589 prikaz.lst:563 OBJECT 3400062234100612 [PROVED]
static const long long W_0189 = 124045390512529;
// N_GEN 0592 prikaz.lst:566 OBJECT 3415062134000621 [PROVED]
static const long long W_0190 = 28587327029416;
// N_GEN 0594 prikaz.lst:568 OBJECT 0640000136200250 [PROVED]
static const long long W_0191 = 9895607566336;
// N_GEN 0596 prikaz.lst:571 OBJECT 0220000013100000 [PROVED]
static const long long W_0192 = 123152070902155;
// N_GEN 0597 prikaz.lst:572 OBJECT 3400062334100613 [PROVED]
static const long long W_0193 = 123152087679702;
// N_GEN 0599 prikaz.lst:574 OBJECT 3400062434101326 [PROVED]
static const long long W_0194 = 123844869947607;
// N_GEN 0601 prikaz.lst:576 OBJECT 3412134136600327 [PROVED]
static const long long W_0195 = 123707245765346;
// N_GEN 0603 prikaz.lst:578 OBJECT 3410132634121342 [PROVED]
static const long long W_0196 = 135793473519686;
// N_GEN 0605 prikaz.lst:580 OBJECT 3670034160100106 [TESTED] N2 R:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0197 = 621032767526;
// N_GEN 0610 prikaz.lst:585 OBJECT 0011023034000046 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0198 = 9895619103132;
// N_GEN 0612 prikaz.lst:588 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0199 = 2062531220195;
// N_GEN 0613 prikaz.lst:589 OBJECT 0036007034151343 [PROVED]
static const long long W_0200 = 123152121233446;
// N_GEN 0615 prikaz.lst:591 OBJECT 3400062634100046 [PROVED]
static const long long W_0201 = 211863388328088;
// N_GEN 0618 prikaz.lst:594 OBJECT 6013011200110230 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 30000
static const long long W_0202 = 9895619103132;
// N_GEN 0620 prikaz.lst:597 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0203 = 124048511074711;
// N_GEN 0621 prikaz.lst:598 OBJECT 3415111334000627 [PROVED]
static const long long W_0204 = 123702447440277;
// N_GEN 0623 prikaz.lst:602 OBJECT 3410067034000625 [PROVED]
static const long long W_0205 = 211656676335711;
// N_GEN 0626 prikaz.lst:605 OBJECT 6010005100360137 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0206 = 624086220838;
// N_GEN 0628 prikaz.lst:607 OBJECT 0011051634000046 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0207 = 9895619103132;
// N_GEN 0630 prikaz.lst:610 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0208 = 124051077988760;
// N_GEN 0631 prikaz.lst:611 OBJECT 3415134434000630 [PROVED]
static const long long W_0209 = 211656693112927;
// N_GEN 0634 prikaz.lst:614 OBJECT 6010005200360137 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
static const long long W_0210 = 624086941908;
// N_GEN 0636 prikaz.lst:616 OBJECT 0011051636600324 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0211 = 692798402674;
// N_GEN 0638 prikaz.lst:618 OBJECT 0012051600130162 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 20000
static const long long W_0212 = 123558271158684;
// N_GEN 0640 prikaz.lst:620 OBJECT 3406004667104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0213 = 642776093413;
// N_GEN 0642 prikaz.lst:622 OBJECT 0011265034151345 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0214 = 123152172318995;
// N_GEN 0644 prikaz.lst:624 OBJECT 3400063137000423 [PROVED]
static const long long W_0215 = 211656407814232;
// N_GEN 0647 prikaz.lst:627 OBJECT 6010003100110130 [PROVED]
static const long long W_0216 = 135244551881109;
// N_GEN 0649 prikaz.lst:629 OBJECT 3660042336200625 [PROVED]
static const long long W_0217 = 186916983668736;
// N_GEN 0651 prikaz.lst:631 OBJECT 5240000032400000 [PROVED]
static const long long W_0218 = 257293031604249;
// N_GEN 0653 prikaz.lst:633 OBJECT 7240066360100031 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0219 = 2063001518573;
// N_GEN 0655 prikaz.lst:635 OBJECT 0036012436200755 [PROVED]
static const long long W_0220 = 9895621197824;
// N_GEN 0657 prikaz.lst:637 OBJECT 0220000077100000 [PROVED]
static const long long W_0221 = 554554220568;
// N_GEN 0659 prikaz.lst:639 OBJECT 0010043600360030 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0222 = 124045457621397;
// N_GEN 0661 prikaz.lst:641 OBJECT 3415062534000625 [PROVED]
static const long long W_0223 = 551692534167;
// N_GEN 0663 prikaz.lst:643 OBJECT 0010016334000627 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0224 = 136344056168448;
// N_GEN 0665 prikaz.lst:645 OBJECT 3700042302200000 [PROVED]
static const long long W_0225 = 5010146582584;
// N_GEN 0667 prikaz.lst:648 OBJECT 0110720400360070 [TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 00000
static const long long W_0226 = 124045877051798;
// N_GEN 0669 prikaz.lst:650 OBJECT 3415065634000626 [PROVED]
static const long long W_0227 = 133046857236480;
// N_GEN 0671 prikaz.lst:652 OBJECT 3620054252400000 [PROVED]
static const long long W_0228 = 554676817986;
// N_GEN 0673 prikaz.lst:654 OBJECT 0010044524110102 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0229 = 135243889672943;
// N_GEN 0675 prikaz.lst:656 OBJECT 3660035400101357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0230 = 88580520902913;
// N_GEN 0680 prikaz.lst:661 OBJECT 2411010236700401 [PROVED]
static const long long W_0231 = 569122000962;
// N_GEN 0682 prikaz.lst:663 OBJECT 0010220224110102 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0232 = 187466757374209;
// N_GEN 0684 prikaz.lst:667 OBJECT 5250000136600401 [PROVED]
static const long long W_0233 = 570682282050;
// N_GEN 0686 prikaz.lst:669 OBJECT 0010233724110102 [TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0234 = 187466757374209;
// N_GEN 0688 prikaz.lst:671 OBJECT 5250000136600401 [PROVED]
static const long long W_0235 = 136343770955776;
// N_GEN 0690 prikaz.lst:673 OBJECT 3700040202200000 [PROVED]
static const long long W_0236 = 575643112964;
// N_GEN 0693 prikaz.lst:677 OBJECT 0010300700153004 [TESTED] N2 L:
// +ДИСП70/ШАРБОП=003007 +extra 00000
static const long long W_0237 = 919228944450;
// N_GEN 0695 prikaz.lst:679 OBJECT 0015300624110102 [TESTED] N2 L:
// +ДИСП70/ШАРКЗ=003006 +extra 50000
static const long long W_0238 = 187466790961409;
// N_GEN 0697 prikaz.lst:681 OBJECT 5250000336700401 [PROVED]
static const long long W_0239 = 4997015179330;
// N_GEN 0699 prikaz.lst:683 OBJECT 0110556524110102 [TESTED] N2 L:
// +РЕЗАРХ/ШКЭ70А=075565 +extra 00000
static const long long W_0240 = 187466757406977;
// N_GEN 0701 prikaz.lst:685 OBJECT 5250000136700401 [PROVED]
static const long long W_0241 = 88530315415631;
// N_GEN 0703 prikaz.lst:687 OBJECT 2410222200110117 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0242 = 187466757406977;
// N_GEN 0705 prikaz.lst:689 OBJECT 5250000136700401 [PROVED]
static const long long W_0243 = 567959147584;
// N_GEN 0707 prikaz.lst:691 OBJECT 0010207500152100 [TESTED] N2 L:
// +ДИСП70/ШЗН=002075 +extra 00000
static const long long W_0244 = 88580523982849;
// N_GEN 0709 prikaz.lst:693 OBJECT 2411010252500001 [PROVED]
static const long long W_0245 = 135794010390553;
// N_GEN 0711 prikaz.lst:695 OBJECT 3670040160100031 [PROVED]
static const long long W_0246 = 90023923851555;
// N_GEN 0713 prikaz.lst:697 OBJECT 2436012400120443 [TESTED] N2 R:
// +ДИСП70/ШКЗАКЗ=000443 +extra 20000
static const long long W_0247 = 88580523982849;
// N_GEN 0715 prikaz.lst:699 OBJECT 2411010252500001 [PROVED]
static const long long W_0248 = 135793997809067;
// N_GEN 0717 prikaz.lst:701 OBJECT 3670040100102653 [TESTED] N2 R:
// +ДИСП70/ЭКБУД=002653 +extra 00000
static const long long W_0249 = 88580523982849;
// N_GEN 0719 prikaz.lst:703 OBJECT 2411010252500001 [PROVED]
static const long long W_0250 = 135794010390582;
// N_GEN 0721 prikaz.lst:705 OBJECT 3670040160100066 [PROVED]
static const long long W_0251 = 619946082305;
// N_GEN 0723 prikaz.lst:707 OBJECT 0011012752500001 [PROVED]
static const long long W_0252 = 135794003051666;
// N_GEN 0725 prikaz.lst:709 OBJECT 3670040124102222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0253 = 619795087361;
// N_GEN 0727 prikaz.lst:711 OBJECT 0011011652500001 [PROVED]
static const long long W_0254 = 135794010390589;
// N_GEN 0729 prikaz.lst:713 OBJECT 3670040160100075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0255 = 5076696072193;
// N_GEN 0731 prikaz.lst:715 OBJECT 0111700252500001 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 10000
static const long long W_0256 = 135794008948737;
// N_GEN 0734 prikaz.lst:718 OBJECT 3670040152500001 [PROVED]
static const long long W_0257 = 176471623598486;
// N_GEN 0737 prikaz.lst:721 OBJECT 5010000034000626 [PROVED]
static const long long W_0258 = 123702447440277;
// N_GEN 0741 prikaz.lst:725 OBJECT 3410067034000625 [PROVED]
static const long long W_0259 = 211657313869852;
// N_GEN 0743 prikaz.lst:727 OBJECT 6010011700360034 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0260 = 124320738234806;
// N_GEN 0745 prikaz.lst:731 OBJECT 3421065534150666 [PROVED]
static const long long W_0261 = 123152104456918;
// N_GEN 0747 prikaz.lst:733 OBJECT 3400062534101326 [PROVED]
static const long long W_0262 = 123844953866515;
// N_GEN 0749 prikaz.lst:735 OBJECT 3412134636700423 [PROVED]
static const long long W_0263 = 133045515059200;
// N_GEN 0751 prikaz.lst:737 OBJECT 3620042252400000 [PROVED]
static const long long W_0264 = 133048909463552;
// N_GEN 0753 prikaz.lst:739 OBJECT 3620073477100000 [PROVED]
static const long long W_0265 = 133047729651712;
// N_GEN 0755 prikaz.lst:741 OBJECT 3620062652400000 [PROVED]
static const long long W_0266 = 133049194676224;
// N_GEN 0757 prikaz.lst:743 OBJECT 3620075577100000 [PROVED]
static const long long W_0267 = 123701869712920;
// N_GEN 0759 prikaz.lst:745 OBJECT 3410062600113030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0268 = 124046078378390;
// N_GEN 0761 prikaz.lst:747 OBJECT 3415067234000626 [PROVED]
static const long long W_0269 = 123701936824435;
// N_GEN 0763 prikaz.lst:749 OBJECT 3410063200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0270 = 135244527214707;
// N_GEN 0765 prikaz.lst:751 OBJECT 3660042200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0271 = 135244534514071;
// N_GEN 0767 prikaz.lst:753 OBJECT 3660042234000627 [PROVED]
static const long long W_0272 = 123701960901016;
// N_GEN 0769 prikaz.lst:755 OBJECT 3410063334000630 [PROVED]
static const long long W_0273 = 136344056168448;
// N_GEN 0771 prikaz.lst:757 OBJECT 3700042302200000 [PROVED]
static const long long W_0274 = 551692534168;
// N_GEN 0772 prikaz.lst:759 OBJECT 0010016334000630 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0275 = 123701843497387;
// N_GEN 0774 prikaz.lst:761 OBJECT 3410062434110653 [PROVED]
static const long long W_0276 = 124045843497364;
// N_GEN 0776 prikaz.lst:763 OBJECT 3415065434000624 [PROVED]
static const long long W_0277 = 257292383158272;
// N_GEN 0778 prikaz.lst:765 OBJECT 7240061506400000 [PROVED]
static const long long W_0278 = 133048657805312;
// N_GEN 0780 prikaz.lst:767 OBJECT 3620071577100000 [PROVED]
static const long long W_0279 = 133041924898816;
// N_GEN 0782 prikaz.lst:769 OBJECT 3620007453100000 [PROVED]
static const long long W_0280 = 123707263254639;
// N_GEN 0784 prikaz.lst:771 OBJECT 3410132736700157 [PROVED]
static const long long W_0281 = 123707245765344;
// N_GEN 0787 prikaz.lst:774 OBJECT 3410132634121340 [PROVED]
static const long long W_0282 = 135795256098930;
// N_GEN 0789 prikaz.lst:776 OBJECT 3670051400100162 [PROVED]
static const long long W_0283 = 123152608526668;
// N_GEN 0791 prikaz.lst:778 OBJECT 3400066337000514 [PROVED]
static const long long W_0284 = 257291970150860;
// N_GEN 0794 prikaz.lst:781 OBJECT 7240056437000714 [PROVED]
static const long long W_0285 = 123701668470832;
// N_GEN 0800 prikaz.lst:787 OBJECT 3410061200360060 [PROVED]
static const long long W_0286 = 123151912673289;
// N_GEN 0802 prikaz.lst:789 OBJECT 3400061200420011 [PROVED]
static const long long W_0287 = 169324805130652;
// N_GEN 0804 prikaz.lst:791 OBJECT 4640000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0288 = 124045273072010;
// N_GEN 0806 prikaz.lst:793 OBJECT 3415061234000612 [PROVED]
static const long long W_0289 = 152832090079585;
// N_GEN 0808 prikaz.lst:797 OBJECT 4257777634100541 [PROVED]
static const long long W_0290 = 135244854476813;
// N_GEN 0810 prikaz.lst:799 OBJECT 3660044540440015 [PROVED]
static const long long W_0291 = 240793020858663;
// N_GEN 0812 prikaz.lst:801 OBJECT 6657777636200447 [PROVED]
static const long long W_0292 = 244091581956096;
// N_GEN 0814 prikaz.lst:803 OBJECT 6740000002200000 [PROVED]
static const long long W_0293 = 123695703589044;
// N_GEN 0815 prikaz.lst:805 OBJECT 3410004636200264 [PROVED]
static const long long W_0294 = 156680407547904;
// N_GEN 0817 prikaz.lst:807 OBJECT 4350000002200000 [PROVED]
static const long long W_0295 = 123701668470816;
// N_GEN 0818 prikaz.lst:809 OBJECT 3410061200360040 [PROVED]
static const long long W_0296 = 124046028046731;
// N_GEN 0820 prikaz.lst:811 OBJECT 3415066734000613 [PROVED]
static const long long W_0297 = 123700988543276;
// N_GEN 0822 prikaz.lst:813 OBJECT 3410054136600454 [PROVED]
static const long long W_0298 = 123701668647976;
// N_GEN 0824 prikaz.lst:815 OBJECT 3410061201112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0299 = 124051129106734;
// N_GEN 0826 prikaz.lst:817 OBJECT 3415134737000456 [PROVED]
static const long long W_0300 = 123701675757602;
// N_GEN 0828 prikaz.lst:819 OBJECT 3410061234210042 [PROVED]
static const long long W_0301 = 124039243300864;
// N_GEN 0830 prikaz.lst:821 OBJECT 3415004302200000 [PROVED]
static const long long W_0302 = 123151915417600;
// N_GEN 0831 prikaz.lst:823 OBJECT 3400061213000000 [PROVED]
static const long long W_0303 = 123702447440276;
// N_GEN 0838 prikaz.lst:830 OBJECT 3410067034000624 [PROVED]
static const long long W_0304 = 133050972012544;
// N_GEN 0841 prikaz.lst:833 OBJECT 3620112773100000 [PROVED]
static const long long W_0305 = 10995168858120;
// N_GEN 0844 prikaz.lst:836 OBJECT 0240000310450010 [PROVED]
static const long long W_0306 = 141288862122385;
// N_GEN 0846 prikaz.lst:838 OBJECT 4010014034000621 [TESTED] N2 L:
// +ПЛАН2/ФИО=000140 +extra 00000
static const long long W_0307 = 141289130557842;
// N_GEN 0848 prikaz.lst:840 OBJECT 4010016034000622 [TESTED] N2 L:
// +ПЛАН2/ФИО1=000160 +extra 00000
static const long long W_0308 = 141287244470043;
// N_GEN 0850 prikaz.lst:842 OBJECT 4010000001113433 [TESTED] N2 L: NO ADDRESS
// for КИТ/СТПМК
static const long long W_0309 = 135245198385200;
// N_GEN 0852 prikaz.lst:844 OBJECT 3660047200360060 [PROVED]
static const long long W_0310 = 123844979916800;
// N_GEN 0854 prikaz.lst:846 OBJECT 3412135002200000 [PROVED]
static const long long W_0311 = 123152071950352;
// N_GEN 0855 prikaz.lst:848 OBJECT 3400062340100020 [TESTED] N2 R:
// +КИТ/КЛМК=000020 +extra 00000
static const long long W_0312 = 135244584845716;
// N_GEN 0857 prikaz.lst:850 OBJECT 3660042534000624 [PROVED]
static const long long W_0313 = 136344089722880;
// N_GEN 0859 prikaz.lst:852 OBJECT 3700042502200000 [PROVED]
static const long long W_0314 = 5010154586423;
// N_GEN 0860 prikaz.lst:854 OBJECT 0110720437000467 [TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 00000
static const long long W_0315 = 2062782824834;
// N_GEN 0868 prikaz.lst:864 OBJECT 0036010734000602 [PROVED]
static const long long W_0316 = 133597138814529;
// N_GEN 0870 prikaz.lst:866 OBJECT 3630060200103101 [TESTED] N2 R:
// +ДИСП70/КУСБК=003101 +extra 00000
static const long long W_0317 = 123151946190848;
// N_GEN 0872 prikaz.lst:868 OBJECT 3400061400310000 [PROVED]
static const long long W_0318 = 2063295709195;
// N_GEN 0874 prikaz.lst:870 OBJECT 0036014600400013 [PROVED]
static const long long W_0319 = 123145923100672;
// N_GEN 0876 prikaz.lst:872 OBJECT 3400004500100000 [PROVED]
static const long long W_0320 = 9895619103054;
// N_GEN 0878 prikaz.lst:875 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0321 = 2062523957250;
// N_GEN 0879 prikaz.lst:876 OBJECT 0036007000400002 [PROVED]
static const long long W_0322 = 37727177400382;
// N_GEN 0881 prikaz.lst:878 OBJECT 1045001300360076 [PROVED]
static const long long W_0323 = 899904438600;
// N_GEN 0883 prikaz.lst:880 OBJECT 0015060637000510 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0324 = 28587331289475;
// N_GEN 0886 prikaz.lst:883 OBJECT 0640000156400603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 00000
static const long long W_0325 = 2336493439310;
// N_GEN 0888 prikaz.lst:885 OBJECT 0042000167104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0326 = 2062523957249;
// N_GEN 0890 prikaz.lst:887 OBJECT 0036007000400001 [PROVED]
static const long long W_0327 = 2062636077056;
// N_GEN 0892 prikaz.lst:889 OBJECT 0036007654150000 [PROVED]
static const long long W_0328 = 123907868459338;
// N_GEN 0894 prikaz.lst:891 OBJECT 3413061437000512 [PROVED]
static const long long W_0329 = 123701701943393;
// N_GEN 0897 prikaz.lst:894 OBJECT 3410061400120141 [PROVED]
static const long long W_0330 = 123151961590398;
// N_GEN 0899 prikaz.lst:896 OBJECT 3400061473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0331 = 10995177881600;
// N_GEN 0901 prikaz.lst:898 OBJECT 0240000353000000 [PROVED]
static const long long W_0332 = 549763153958;
// N_GEN 0908 prikaz.lst:905 OBJECT 0010000034000046 [PROVED]
static const long long W_0333 = 18010079273;
// N_GEN 0910 prikaz.lst:907 OBJECT 0000206137000051 [TESTED] N2 L:
// +ДИСП70/ТУМБ6=002061 +extra 00000
static const long long W_0334 = 5008426467667;
// N_GEN 0913 prikaz.lst:910 OBJECT 0110703536600523 [TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0335 = 2199057108489;
// N_GEN 0915 prikaz.lst:912 OBJECT 0040000201107011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0336 = 36078834720834;
// N_GEN 0917 prikaz.lst:914 OBJECT 1015010210120102 [PROVED]
static const long long W_0337 = 4458327080960;
// N_GEN 0919 prikaz.lst:916 OBJECT 0100701100100000 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0338 = 4458663182336;
// N_GEN 0921 prikaz.lst:918 OBJECT 0100703502200000 [TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0339 = 9895620151683;
// N_GEN 0923 prikaz.lst:922 OBJECT 0220000073104603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0340 = 551266551602;
// N_GEN 0924 prikaz.lst:923 OBJECT 0010013203003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0341 = 134268;
// N_GEN 0935 prikaz.lst:936 OBJECT 0000000000406174 [PROVED]
static const long long W_0342 = 134269;
// N_GEN 0936 prikaz.lst:937 OBJECT 0000000000406175 [PROVED]
static const long long W_0343 = 134270;
// N_GEN 0937 prikaz.lst:938 OBJECT 0000000000406176 [PROVED]
static const long long W_0344 = 134271;
// N_GEN 0938 prikaz.lst:939 OBJECT 0000000000406177 [PROVED]
static const long long W_0345 = 134264;
// N_GEN 0939 prikaz.lst:940 OBJECT 0000000000406170 [PROVED]
static const long long W_0346 = 134265;
// N_GEN 0940 prikaz.lst:941 OBJECT 0000000000406171 [PROVED]
static const long long W_0347 = 134266;
// N_GEN 0941 prikaz.lst:942 OBJECT 0000000000406172 [PROVED]
static const long long W_0348 = 134267;
// N_GEN 0942 prikaz.lst:943 OBJECT 0000000000406173 [PROVED]
static const long long W_0349 = 134161;
// N_GEN 0943 prikaz.lst:944 OBJECT 0000000000406021 [PROVED]
static const long long W_0350 = 134250;
// N_GEN 0944 prikaz.lst:945 OBJECT 0000000000406152 [PROVED]
static const long long W_0351 = 134166;
// N_GEN 0945 prikaz.lst:946 OBJECT 0000000000406026 [PROVED]
static const long long W_0352 = 7761258549007;
// N_GEN 0947 prikaz.lst:948 OBJECT 0160741703607417 [PROVED]
static const long long W_0353 = 0;
// N_GEN 0948 prikaz.lst:949 OBJECT 0000000000000000 [PROVED]
static const long long W_0354 = 38668129668881;
// N_GEN 0955 prikaz.lst:956 OBJECT 1062544010407421 [PROVED]
static const long long W_0355 = 41936917303057;
// N_GEN 0956 prikaz.lst:957 OBJECT 1142206303607421 [PROVED]
static const long long W_0356 = 55182279455249;
// N_GEN 0957 prikaz.lst:958 OBJECT 1443004012431021 [PROVED]
static const long long W_0357 = 35391420632849;
// N_GEN 0958 prikaz.lst:959 OBJECT 1003006503407421 [PROVED]
static const long long W_0358 = 66000764538641;
// N_GEN 0959 prikaz.lst:960 OBJECT 1700340010007421 [PROVED]
static const long long W_0359 = 50720009432337;
// N_GEN 0960 prikaz.lst:961 OBJECT 1342045411226421 [PROVED]
static const long long W_0360 = 37556019203857;
// N_GEN 0961 prikaz.lst:962 OBJECT 1042406113607421 [PROVED]
static const long long W_0361 = 40979458363153;
// N_GEN 0962 prikaz.lst:963 OBJECT 1124250603607421 [PROVED]
static const long long W_0362 = 51815343661073;
// N_GEN 0963 prikaz.lst:964 OBJECT 1362006311620021 [PROVED]
static const long long W_0363 = 66000780201745;
// N_GEN 0964 prikaz.lst:965 OBJECT 1700340103607421 [PROVED]
static const long long W_0364 = 46317852827665;
// N_GEN 0965 prikaz.lst:966 OBJECT 1242006712420021 [PROVED]
static const long long W_0365 = 50793005584145;
// N_GEN 0966 prikaz.lst:967 OBJECT 1343105303407421 [PROVED]
static const long long W_0366 = 66151338938129;
// N_GEN 0967 prikaz.lst:968 OBJECT 1702501703607421 [PROVED]
static const long long W_0367 = 7864625082382;
// N_GEN 0972 prikaz.lst:973 OBJECT 0162344013630016 [PROVED]
static const long long W_0368 = 35391420633359;
// N_GEN 0973 prikaz.lst:974 OBJECT 1003006503410417 [PROVED]
static const long long W_0369 = 2354181661455;
// N_GEN 0974 prikaz.lst:975 OBJECT 0042204012261417 [PROVED]
static const long long W_0370 = 7864943849489;
// N_GEN 0975 prikaz.lst:976 OBJECT 0162346313630021 [PROVED]
static const long long W_0371 = 7856320559889;
// N_GEN 0976 prikaz.lst:977 OBJECT 0162246114435421 [PROVED]
static const long long W_0372 = 7890478960896;
// N_GEN 0977 prikaz.lst:978 OBJECT 0162644514410400 [PROVED]
static const long long W_0373 = 7864842531345;
// N_GEN 0978 prikaz.lst:979 OBJECT 0162345511231021 [PROVED]
static const long long W_0374 = 2397533905169;
// N_GEN 0979 prikaz.lst:980 OBJECT 0042707012020421 [PROVED]
static const long long W_0375 = 2397533515793;
// N_GEN 0980 prikaz.lst:981 OBJECT 0042707010430021 [PROVED]
static const long long W_0376 = 2410267620895;
// N_GEN 0981 prikaz.lst:982 OBJECT 0043045711233037 [PROVED]
static const long long W_0377 = 0;
// N_GEN 0982 prikaz.lst:983 OBJECT 0000000000000000 [PROVED]
static const long long W_0378 = 4367;
// N_GEN 0983 prikaz.lst:984 OBJECT 0000000000010417 [PROVED]
static const long long W_0379 = 7726764066567;
// N_GEN 0984 prikaz.lst:985 OBJECT 0160340701603407 [PROVED]
static const long long W_0380 = 2379666694177;
// N_GEN 0985 prikaz.lst:986 OBJECT 0042501714020041 [PROVED]
static const long long W_0381 = 15587058066226;
// N_GEN 0986 prikaz.lst:987 OBJECT 0342644503621462 [PROVED]
static const long long W_0382 = 16565941505807;
// N_GEN 0987 prikaz.lst:988 OBJECT 0361041703607417 [PROVED]
static const long long W_0383 = 11;
// N_GEN 0988 prikaz.lst:991 OBJECT 0000000000000013 [PROVED]
static const long long W_0384 = 8123450614627;
// N_GEN 0989 prikaz.lst:992 OBJECT 0166154330661543 [PROVED]
static const long long W_0385 = 31;
// N_GEN 0990 prikaz.lst:993 OBJECT 0000000000000037 [PROVED]
static const long long W_0386 = 0;
// N_GEN 0991 prikaz.lst:994 OBJECT 0000000000000000 [PROVED]
static const long long W_0387 = 0;
// N_GEN 0992 prikaz.lst:995 OBJECT 0000000000000000 [PROVED]
static const long long W_0388 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0389 = 0;
// N_GEN 0993 prikaz.lst:996 OBJECT 0000000000000000 [PROVED]
static const long long W_0390 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0391 = 0;
// N_GEN 0994 prikaz.lst:997 OBJECT 0000000000000000 [PROVED]
static const long long W_0392 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0393 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0394 = 0;
// N_GEN 0995 prikaz.lst:998 OBJECT 0000000000000000 [PROVED]
static const long long W_0395 = 286199567;
// N_GEN 0996 prikaz.lst:999 OBJECT 0000002103607417 [PROVED]
static const long long W_0396 = 0;
// N_GEN 0997 prikaz.lst:1000 OBJECT 0000000000000000 [PROVED]
static const long long W_0397 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0398 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0399 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0400 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0401 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0402 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0403 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0404 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0405 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0406 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0407 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0408 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0409 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0410 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0411 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0412 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0413 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0414 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0415 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0416 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0417 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0418 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0419 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0420 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0421 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0422 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0423 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0424 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0425 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0426 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0427 = 281470681743360;
// N_GEN 1000 prikaz.lst:1003 OBJECT 7777740000000000 [PROVED]
static const long long W_0428 = 252666723;
// N_GEN 1001 prikaz.lst:1004 OBJECT 0000001703661543 [PROVED]
static const long long W_0429 = 16492725208832;
// N_GEN 1002 prikaz.lst:1005 OBJECT 0360000301603400 [PROVED]
static const long long W_0430 = 17;
// N_GEN 1003 prikaz.lst:1006 OBJECT 0000000000000021 [PROVED]
static const long long W_0431 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0432 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0433 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0434 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0435 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0436 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0437 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0438 = 64424509455;
// N_GEN 1011 prikaz.lst:1014 OBJECT 0000740000000017 [PROVED]
static const long long W_0439 = 286199567;
// N_GEN 1012 prikaz.lst:1015 OBJECT 0000002103607417 [PROVED]
static const long long W_0440 = 109278520370019;
// N_GEN 1013 prikaz.lst:1016 OBJECT 3066154330661543 [PROVED]
static const long long W_0441 = 99;
// N_GEN 1014 prikaz.lst:1017 OBJECT 0000000000000143 [PROVED]
static const long long W_0442 = 108851651149824;
// N_GEN 1015 prikaz.lst:1018 OBJECT 3060000000000000 [PROVED]
static const long long W_0443 = 108916075659264;
// N_GEN 1016 prikaz.lst:1019 OBJECT 3060740000000000 [PROVED]
static const long long W_0444 = 117899264;
// N_GEN 1017 prikaz.lst:1020 OBJECT 0000000701600000 [PROVED]
static const long long W_0445 = 261120;
// N_GEN 1018 prikaz.lst:1021 OBJECT 0000000000776000 [PROVED]
static const long long W_0446 = 13;
// N_GEN 1019 prikaz.lst:1022 OBJECT 0000000000000015 [PROVED]
static const long long W_0447 = 43084484404067;
// N_GEN 1025 prikaz.lst:1028 OBJECT 1162754330661543 [PROVED]
static const long long W_0448 = 60689555350371;
// N_GEN 1026 prikaz.lst:1029 OBJECT 1563114330661543 [PROVED]
static const long long W_0449 = 43079279054370;
// N_GEN 1027 prikaz.lst:1030 OBJECT 1162705510007042 [PROVED]
static const long long W_0450 = 43079279054381;
// N_GEN 1028 prikaz.lst:1031 OBJECT 1162705510007055 [PROVED]
static const long long W_0451 = 57312734285346;
// N_GEN 1029 prikaz.lst:1032 OBJECT 1502005112607042 [PROVED]
static const long long W_0452 = 57312734285357;
// N_GEN 1030 prikaz.lst:1033 OBJECT 1502005112607055 [PROVED]
static const long long W_0453 = 51836768037902;
// N_GEN 1031 prikaz.lst:1034 OBJECT 1362246011226016 [PROVED]
static const long long W_0454 = 43083054719783;
// N_GEN 1032 prikaz.lst:1035 OBJECT 1162741613021447 [PROVED]
static const long long W_0455 = 558367542016;
// N_GEN 1039 prikaz.lst:1042 OBJECT 0010100123105400 [PROVED]
static const long long W_0456 = 257292003705292;
// N_GEN 1045 prikaz.lst:1048 OBJECT 7240056637000714 [PROVED]
static const long long W_0457 = 257291953373644;
// N_GEN 1047 prikaz.lst:1050 OBJECT 7240056337000714 [PROVED]
static const long long W_0458 = 257291986928076;
// N_GEN 1049 prikaz.lst:1052 OBJECT 7240056537000714 [PROVED]
static const long long W_0459 = 257292137923020;
// N_GEN 1051 prikaz.lst:1056 OBJECT 7240057637000714 [PROVED]
static const long long W_0460 = 133046493380608;
// N_GEN 1060 prikaz.lst:1065 OBJECT 3620051476400000 [PROVED]
static const long long W_0461 = 266357135527950;
// N_GEN 1062 prikaz.lst:1067 OBJECT 7444003234450016 [PROVED]
static const long long W_0462 = 551300106530;
// N_GEN 1064 prikaz.lst:1069 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0463 = 133046493380608;
// N_GEN 1072 prikaz.lst:1077 OBJECT 3620051476400000 [PROVED]
static const long long W_0464 = 266357129236494;
// N_GEN 1074 prikaz.lst:1079 OBJECT 7444003204450016 [PROVED]
static const long long W_0465 = 551300106530;
// N_GEN 1076 prikaz.lst:1081 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0466 = 576604241665;
// N_GEN 1083 prikaz.lst:1088 OBJECT 0010310022477401 [TESTED] N2 L:
// +ДИСП70/КУС545=003100 +extra 00000
static const long long W_0467 = 123151947792384;
// N_GEN 1085 prikaz.lst:1090 OBJECT 3400061406400000 [PROVED]
static const long long W_0468 = 204515714007365;
// N_GEN 1087 prikaz.lst:1092 OBJECT 5640060637000505 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0469 = 81370125730169;
// N_GEN 1094 prikaz.lst:1099 OBJECT 2240056534100571 [PROVED]
static const long long W_0470 = 123833042043352;
// N_GEN 1096 prikaz.lst:1101 OBJECT 3412004036700730 [PROVED]
static const long long W_0471 = 556313410152;
// N_GEN 1098 prikaz.lst:1103 OBJECT 0010060667175150 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0472 = 123701716355406;
// N_GEN 1100 prikaz.lst:1105 OBJECT 3410061467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0473 = 72842888151500;
// N_GEN 1102 prikaz.lst:1107 OBJECT 2044001636200714 [PROVED]
static const long long W_0474 = 86311670907337;
// N_GEN 1104 prikaz.lst:1109 OBJECT 2350000037000711 [PROVED]
static const long long W_0475 = 81370277478872;
// N_GEN 1106 prikaz.lst:1111 OBJECT 2240057637000730 [PROVED]
static const long long W_0476 = 88530315501631;
// N_GEN 1116 prikaz.lst:1123 OBJECT 2410222200360077 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0477 = 624136552486;
// N_GEN 1118 prikaz.lst:1125 OBJECT 0011052134000046 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0478 = 116548252074638;
// N_GEN 1120 prikaz.lst:1127 OBJECT 3240000112401216 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0479 = 257292080054272;
// N_GEN 1122 prikaz.lst:1129 OBJECT 7240057302200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0480 = 81913365200896;
// N_GEN 1123 prikaz.lst:1131 OBJECT 2247776102200000 [PROVED]
static const long long W_0481 = 80264350957568;
// N_GEN 1125 prikaz.lst:1134 OBJECT 2220000010100000 [PROVED]
static const long long W_0482 = 135248158433318;
// N_GEN 1127 prikaz.lst:1136 OBJECT 3660075234120046 [PROVED]
static const long long W_0483 = 624137306601;
// N_GEN 1129 prikaz.lst:1138 OBJECT 0011052136700751 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0484 = 80264350957568;
// N_GEN 1131 prikaz.lst:1140 OBJECT 2220000010100000 [PROVED]
static const long long W_0485 = 620127551977;
// N_GEN 1133 prikaz.lst:1142 OBJECT 0011014236700751 [TESTED] N2 L:
// +ВЗУ/ЕФ=000142 +extra 10000
static const long long W_0486 = 80264350957568;
// N_GEN 1135 prikaz.lst:1144 OBJECT 2220000010100000 [PROVED]
static const long long W_0487 = 123145956688028;
// N_GEN 1137 prikaz.lst:1146 OBJECT 3400004700200234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0488 = 2063379202048;
// N_GEN 1139 prikaz.lst:1148 OBJECT 0036015277000000 [PROVED]
static const long long W_0489 = 133048982011904;
// N_GEN 1141 prikaz.lst:1150 OBJECT 3620074123700000 [PROVED]
static const long long W_0490 = 46205944594867;
// N_GEN 1143 prikaz.lst:1152 OBJECT 1240305072400663 [TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 +literal 00017 +extra 00000
static const long long W_0491 = 185817472303104;
// N_GEN 1145 prikaz.lst:1154 OBJECT 5220000033400000 [PROVED]
static const long long W_0492 = 117647735521760;
// N_GEN 1147 prikaz.lst:1156 OBJECT 3257777737000740 [PROVED]
static const long long W_0493 = 620529451046;
// N_GEN 1159 prikaz.lst:1168 OBJECT 0011017234000046 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0494 = 2061960810518;
// N_GEN 1161 prikaz.lst:1170 OBJECT 0036002634210026 [PROVED]
static const long long W_0495 = 124048561996273;
// N_GEN 1163 prikaz.lst:1172 OBJECT 3415111636200761 [PROVED]
static const long long W_0496 = 121496034914394;
// N_GEN 1165 prikaz.lst:1174 OBJECT 3350000000130132 [PROVED]
static const long long W_0497 = 175921868406822;
// N_GEN 1167 prikaz.lst:1176 OBJECT 5000000036300046 [PROVED]
static const long long W_0498 = 246840367775781;
// N_GEN 1169 prikaz.lst:1178 OBJECT 7010000034000045 [PROVED]
static const long long W_0499 = 621039880604;
// N_GEN 1171 prikaz.lst:1180 OBJECT 0011023067104634 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0500 = 2062531220047;
// N_GEN 1173 prikaz.lst:1182 OBJECT 0036007034151117 [PROVED]
static const long long W_0501 = 898161967105;
// N_GEN 1175 prikaz.lst:1186 OBJECT 0015043650000001 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0502 = 123695678918750;
// N_GEN 1177 prikaz.lst:1188 OBJECT 3410004500110136 [PROVED]
static const long long W_0503 = 2062993719310;
// N_GEN 1179 prikaz.lst:1190 OBJECT 0036012400400016 [PROVED]
static const long long W_0504 = 689107501069;
// N_GEN 1181 prikaz.lst:1192 OBJECT 0012016200400015 [PROVED]
static const long long W_0505 = 123695712559192;
// N_GEN 1183 prikaz.lst:1194 OBJECT 3410004700360130 [PROVED]
static const long long W_0506 = 621025448048;
// N_GEN 1185 prikaz.lst:1196 OBJECT 0011023000050160 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0507 = 2062061474537;
// N_GEN 1187 prikaz.lst:1198 OBJECT 0036003434211351 [PROVED]
static const long long W_0508 = 124048547774466;
// N_GEN 1189 prikaz.lst:1200 OBJECT 3415111550000002 [PROVED]
static const long long W_0509 = 549766299652;
// N_GEN 1191 prikaz.lst:1202 OBJECT 0010000050000004 [PROVED]
static const long long W_0510 = 123695678918731;
// N_GEN 1194 prikaz.lst:1205 OBJECT 3410004500110113 [PROVED]
static const long long W_0511 = 123152641327142;
// N_GEN 1196 prikaz.lst:1207 OBJECT 3400066534100046 [PROVED]
static const long long W_0512 = 697714212868;
// N_GEN 1199 prikaz.lst:1210 OBJECT 0012116300400004 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0513 = 133050309410816;
// N_GEN 1201 prikaz.lst:1212 OBJECT 3620106033400000 [PROVED]
static const long long W_0514 = 123695712473183;
// N_GEN 1203 prikaz.lst:1214 OBJECT 3410004700110137 [PROVED]
static const long long W_0515 = 135249040384015;
// N_GEN 1205 prikaz.lst:1216 OBJECT 3660103700420017 [PROVED]
static const long long W_0516 = 123157465825280;
// N_GEN 1207 prikaz.lst:1218 OBJECT 3400132500100000 [PROVED]
static const long long W_0517 = 9895619103054;
// N_GEN 1209 prikaz.lst:1220 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0518 = 2062523957256;
// N_GEN 1211 prikaz.lst:1222 OBJECT 0036007000400010 [PROVED]
static const long long W_0519 = 2062631883475;
// N_GEN 1213 prikaz.lst:1224 OBJECT 0036007634151323 [PROVED]
static const long long W_0520 = 762464698405;
// N_GEN 1215 prikaz.lst:1226 OBJECT 0013060634000045 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0521 = 9895620151934;
// N_GEN 1217 prikaz.lst:1228 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0522 = 123695712559172;
// N_GEN 1219 prikaz.lst:1230 OBJECT 3410004700360104 [PROVED]
static const long long W_0523 = 628994736134;
// N_GEN 1221 prikaz.lst:1232 OBJECT 0011116300400006 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0524 = 143280209780795;
// N_GEN 1223 prikaz.lst:1234 OBJECT 4045000600360073 [PROVED]
static const long long W_0525 = 2199233122316;
// N_GEN 1225 prikaz.lst:1236 OBJECT 0040001440450014 [PROVED]
static const long long W_0526 = 2062615106132;
// N_GEN 1227 prikaz.lst:1238 OBJECT 0036007534151124 [PROVED]
static const long long W_0527 = 175921918738470;
// N_GEN 1229 prikaz.lst:1240 OBJECT 5000000336300046 [PROVED]
static const long long W_0528 = 216121814847640;
// N_GEN 1231 prikaz.lst:1242 OBJECT 6110771000110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0529 = 9895619103132;
// N_GEN 1233 prikaz.lst:1244 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0530 = 2062531220047;
// N_GEN 1235 prikaz.lst:1246 OBJECT 0036007034151117 [PROVED]
static const long long W_0531 = 898161967105;
// N_GEN 1237 prikaz.lst:1248 OBJECT 0015043650000001 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0532 = 106106634407995;
// N_GEN 1239 prikaz.lst:1252 OBJECT 3010034020110073 [PROVED]
static const long long W_0533 = 135248963732182;
// N_GEN 1241 prikaz.lst:1254 OBJECT 3660103234101326 [PROVED]
static const long long W_0534 = 620522152058;
// N_GEN 1243 prikaz.lst:1256 OBJECT 0011017200120172 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0535 = 135248997286481;
// N_GEN 1245 prikaz.lst:1258 OBJECT 3660103434101121 [PROVED]
static const long long W_0536 = 175921938071555;
// N_GEN 1247 prikaz.lst:1260 OBJECT 5000000450100003 [PROVED]
static const long long W_0537 = 123833044434947;
// N_GEN 1249 prikaz.lst:1262 OBJECT 3412004050000003 [PROVED]
static const long long W_0538 = 123695686845141;
// N_GEN 1251 prikaz.lst:1264 OBJECT 3410004536301325 [PROVED]
static const long long W_0539 = 239693535643982;
// N_GEN 1253 prikaz.lst:1266 OBJECT 6640000003004516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0540 = 176471666712648;
// N_GEN 1255 prikaz.lst:1268 OBJECT 5010000300360110 [PROVED]
static const long long W_0541 = 2062128566869;
// N_GEN 1257 prikaz.lst:1270 OBJECT 0036004034151125 [PROVED]
static const long long W_0542 = 136348435021824;
// N_GEN 1259 prikaz.lst:1272 OBJECT 3700103002200000 [PROVED]
static const long long W_0543 = 133591300342235;
// N_GEN 1261 prikaz.lst:1275 OBJECT 3630004600100733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0544 = 621040128111;
// N_GEN 1263 prikaz.lst:1277 OBJECT 0011023070050157 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0545 = 230760480051945;
// N_GEN 1265 prikaz.lst:1279 OBJECT 6436003434211351 [PROVED]
static const long long W_0546 = 124048598106115;
// N_GEN 1267 prikaz.lst:1281 OBJECT 3415112050000003 [PROVED]
static const long long W_0547 = 553400700987;
// N_GEN 1269 prikaz.lst:1283 OBJECT 0010033120110073 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0548 = 135249252089859;
// N_GEN 1271 prikaz.lst:1285 OBJECT 3660105350100003 [PROVED]
static const long long W_0549 = 123833044434947;
// N_GEN 1273 prikaz.lst:1287 OBJECT 3412004050000003 [PROVED]
static const long long W_0550 = 123705007603712;
// N_GEN 1275 prikaz.lst:1289 OBJECT 3410112102200000 [PROVED]
static const long long W_0551 = 175921943871488;
// N_GEN 1276 prikaz.lst:1291 OBJECT 5000000476200000 [PROVED]
static const long long W_0552 = 120946279645184;
// N_GEN 1278 prikaz.lst:1293 OBJECT 3340000002200000 [PROVED]
static const long long W_0553 = 123695678918758;
// N_GEN 1279 prikaz.lst:1295 OBJECT 3410004500110146 [PROVED]
static const long long W_0554 = 135799248781312;
// N_GEN 1281 prikaz.lst:1297 OBJECT 3670107177000000 [PROVED]
static const long long W_0555 = 123702397829673;
// N_GEN 1283 prikaz.lst:1299 OBJECT 3410066536601051 [PROVED]
static const long long W_0556 = 176471673970720;
// N_GEN 1286 prikaz.lst:1302 OBJECT 5010000334120040 [PROVED]
static const long long W_0557 = 175921918149203;
// N_GEN 1288 prikaz.lst:1304 OBJECT 5000000334101123 [PROVED]
static const long long W_0558 = 175921951703634;
// N_GEN 1290 prikaz.lst:1306 OBJECT 5000000534101122 [PROVED]
static const long long W_0559 = 136348686680064;
// N_GEN 1292 prikaz.lst:1308 OBJECT 3700104702200000 [PROVED]
static const long long W_0560 = 624062234628;
// N_GEN 1294 prikaz.lst:1311 OBJECT 0011051500400004 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0561 = 123695695781957;
// N_GEN 1296 prikaz.lst:1313 OBJECT 3410004600360105 [PROVED]
static const long long W_0562 = 2199058940122;
// N_GEN 1298 prikaz.lst:1317 OBJECT 0040000210100332 [TESTED] N2 R:
// +ДИСП70/РМД=000332 +extra 00000
static const long long W_0563 = 70988620038710;
// N_GEN 1300 prikaz.lst:1319 OBJECT 2011012336601066 [PROVED]
static const long long W_0564 = 123702450585603;
// N_GEN 1302 prikaz.lst:1321 OBJECT 3410067050000003 [PROVED]
static const long long W_0565 = 136348669902848;
// N_GEN 1304 prikaz.lst:1323 OBJECT 3700104602200000 [PROVED]
static const long long W_0566 = 176471657193504;
// N_GEN 1305 prikaz.lst:1325 OBJECT 5010000234120040 [PROVED]
static const long long W_0567 = 692758511618;
// N_GEN 1307 prikaz.lst:1327 OBJECT 0012051350000002 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0568 = 277076930789376;
// N_GEN 1309 prikaz.lst:1329 OBJECT 7700000002200000 [PROVED]
static const long long W_0569 = 211657112543335;
// N_GEN 1311 prikaz.lst:1332 OBJECT 6010010300360147 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0570 = 628994736141;
// N_GEN 1313 prikaz.lst:1334 OBJECT 0011116300400015 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0571 = 238594030600639;
// N_GEN 1315 prikaz.lst:1336 OBJECT 6620000034100677 [PROVED]
static const long long W_0572 = 175921918149354;
// N_GEN 1317 prikaz.lst:1338 OBJECT 5000000334101352 [PROVED]
static const long long W_0573 = 175921904517124;
// N_GEN 1319 prikaz.lst:1340 OBJECT 5000000250100004 [PROVED]
static const long long W_0574 = 276527174426739;
// N_GEN 1321 prikaz.lst:1342 OBJECT 7670000000120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0575 = 175921944068096;
// N_GEN 1323 prikaz.lst:1344 OBJECT 5000000477000000 [PROVED]
static const long long W_0576 = 194063919780152;
// N_GEN 1334 prikaz.lst:1355 OBJECT 5410000700110470 [TESTED] N2 R:
// +ДИСП70/Е44П42=000470 +extra 10000
static const long long W_0577 = 123145970909185;
// N_GEN 1336 prikaz.lst:1357 OBJECT 3400004766400001 [PROVED]
static const long long W_0578 = 37658508722176;
// N_GEN 1338 prikaz.lst:1359 OBJECT 1044001602200000 [PROVED]
static const long long W_0579 = 246840477913241;
// N_GEN 1339 prikaz.lst:1361 OBJECT 7010000700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0580 = 135247798861838;
// N_GEN 1341 prikaz.lst:1363 OBJECT 3660072500400016 [PROVED]
static const long long W_0581 = 123833129041920;
// N_GEN 1343 prikaz.lst:1365 OBJECT 3412004552600000 [PROVED]
static const long long W_0582 = 37727242321926;
// N_GEN 1345 prikaz.lst:1367 OBJECT 1045001670100006 [PROVED]
static const long long W_0583 = 619875893827;
// N_GEN 1347 prikaz.lst:1369 OBJECT 0011012336701103 [PROVED]
static const long long W_0584 = 246840477913400;
// N_GEN 1349 prikaz.lst:1371 OBJECT 7010000700110470 [TESTED] N2 R:
// +ДИСП70/Е44П42=000470 +extra 10000
static const long long W_0585 = 123833159483971;
// N_GEN 1351 prikaz.lst:1373 OBJECT 3412004736701103 [PROVED]
static const long long W_0586 = 240243315573315;
// N_GEN 1353 prikaz.lst:1375 OBJECT 6650000137001103 [PROVED]
static const long long W_0587 = 109276852912128;
// N_GEN 1359 prikaz.lst:1383 OBJECT 3066140000000000 [PROVED]
static const long long W_0588 = 7907876679441;
// N_GEN 1360 prikaz.lst:1384 OBJECT 0163046213427421 [PROVED]
static const long long W_0589 = 16492674416652;
// N_GEN 1361 prikaz.lst:1385 OBJECT 0360000000000014 [PROVED]
static const long long W_0590 = 7886148141056;
// N_GEN 1362 prikaz.lst:1386 OBJECT 0162604303600000 [PROVED]
static const long long W_0591 = 12094627905553;
// N_GEN 1363 prikaz.lst:1387 OBJECT 0260000000000021 [PROVED]
static const long long W_0592 = 16492674416657;
// N_GEN 1364 prikaz.lst:1388 OBJECT 0360000000000021 [PROVED]
static const long long W_0593 = 16639679146769;
// N_GEN 1365 prikaz.lst:1389 OBJECT 0362107212425421 [PROVED]
static const long long W_0594 = 16703868448040;
// N_GEN 1366 prikaz.lst:1390 OBJECT 0363045411226450 [PROVED]
static const long long W_0595 = 16682241294336;
// N_GEN 1367 prikaz.lst:1391 OBJECT 0362604304200000 [PROVED]
static const long long W_0596 = 49615717793809;
// N_GEN 1368 prikaz.lst:1392 OBJECT 1322001717000021 [PROVED]
static const long long W_0597 = 574237201;
// N_GEN 1369 prikaz.lst:1393 OBJECT 0000004216425021 [PROVED]
static const long long W_0598 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0599 = 125619239813888;
// N_GEN 1378 prikaz.lst:1402 OBJECT 3444000212501400 [PROVED]
static const long long W_0600 = 2336546132254;
// N_GEN 1380 prikaz.lst:1404 OBJECT 0042000500110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0601 = 2199157612549;
// N_GEN 1382 prikaz.lst:1406 OBJECT 0040001000420005 [PROVED]
static const long long W_0602 = 2062725177457;
// N_GEN 1384 prikaz.lst:1408 OBJECT 0036010400060161 [PROVED]
static const long long W_0603 = 920271228951;
// N_GEN 1386 prikaz.lst:1410 OBJECT 0015310434110027 [TESTED] N2 L:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0604 = 123839810568192;
// N_GEN 1388 prikaz.lst:1412 OBJECT 3412066372600000 [PROVED]
static const long long W_0605 = 123839802507699;
// N_GEN 1390 prikaz.lst:1414 OBJECT 3412066334000663 [PROVED]
static const long long W_0606 = 2336495886398;
// N_GEN 1392 prikaz.lst:1416 OBJECT 0042000200360076 [PROVED]
static const long long W_0607 = 124045953652292;
// N_GEN 1394 prikaz.lst:1418 OBJECT 3415066300153104 [TESTED] N2 R:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0608 = 13239203725312;
// N_GEN 1396 prikaz.lst:1420 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0609 = 141308517802088;
// N_GEN 1403 prikaz.lst:1428 OBJECT 4010236400360150 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0610 = 123152625271396;
// N_GEN 1405 prikaz.lst:1430 OBJECT 3400066436701144 [PROVED]
static const long long W_0611 = 2336597016576;
// N_GEN 1407 prikaz.lst:1432 OBJECT 0042001002200000 [PROVED]
static const long long W_0612 = 2062003470336;
// N_GEN 1408 prikaz.lst:1434 OBJECT 0036003077000000 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/АТ=000050 +extra 60000
static const long long W_0613 = 123707255197818;
// N_GEN 1416 prikaz.lst:1442 OBJECT 3410132700110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0614 = 345518080284;
// N_GEN 1418 prikaz.lst:1446 OBJECT 0005016236700434 [TESTED] N2 L:
// +ДИСП70/МИНЗ=000162 +extra 50000
static const long long W_0615 = 372512588060;
// N_GEN 1420 prikaz.lst:1448 OBJECT 0005327336600434 [TESTED] N2 L:
// +ДИСП70/МАКЗ=003273 +extra 50000
static const long long W_0616 = 123707255197818;
// N_GEN 1422 prikaz.lst:1450 OBJECT 3410132700110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0617 = 2199107437635;
// N_GEN 1424 prikaz.lst:1452 OBJECT 0040000501102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0618 = 88580520870172;
// N_GEN 1426 prikaz.lst:1454 OBJECT 2411010236600434 [PROVED]
static const long long W_0619 = 98425933266944;
// N_GEN 1428 prikaz.lst:1456 OBJECT 2630222262400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0620 = 2336562610176;
// N_GEN 1430 prikaz.lst:1458 OBJECT 0042000577000000 [PROVED]
static const long long W_0621 = 5008418537475;
// N_GEN 1438 prikaz.lst:1466 OBJECT 0110703500400003 [TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0622 = 5007985381442;
// N_GEN 1440 prikaz.lst:1468 OBJECT 0110700314110102 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0623 = 135247617361140;
// N_GEN 1442 prikaz.lst:1470 OBJECT 3660071214102364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0624 = 2062993625210;
// N_GEN 1444 prikaz.lst:1472 OBJECT 0036012400110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0625 = 135247630696448;
// N_GEN 1446 prikaz.lst:1474 OBJECT 3660071277000000 [PROVED]
static const long long W_0626 = 5008335175197;
// N_GEN 1454 prikaz.lst:1482 OBJECT 0110703002377035 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0627 = 619593859072;
// N_GEN 1456 prikaz.lst:1484 OBJECT 0011010253000000 [PROVED]
static const long long W_0628 = 97856548536320;
// N_GEN 1463 prikaz.lst:1491 OBJECT 2620000064100000 [PROVED]
static const long long W_0629 = 123844694152616;
// N_GEN 1465 prikaz.lst:1493 OBJECT 3412132700112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0630 = 135250541347444;
// N_GEN 1467 prikaz.lst:1495 OBJECT 3660117036201164 [PROVED]
static const long long W_0631 = 245740856934684;
// N_GEN 1469 prikaz.lst:1497 OBJECT 6770000037000434 [PROVED]
static const long long W_0632 = 97856548536320;
// N_GEN 1472 prikaz.lst:1500 OBJECT 2620000064100000 [PROVED]
static const long long W_0633 = 2063068037847;
// N_GEN 1474 prikaz.lst:1502 OBJECT 0036013034001327 [PROVED]
static const long long W_0634 = 277076930789376;
// N_GEN 1476 prikaz.lst:1504 OBJECT 7700000002200000 [PROVED]
static const long long W_0635 = 63771696070653;
// N_GEN 1482 prikaz.lst:1513 OBJECT 1640000122477775 [PROVED]
static const long long W_0636 = 194063886311485;
// N_GEN 1484 prikaz.lst:1515 OBJECT 5410000500360075 [PROVED]
static const long long W_0637 = 620085944416;
// N_GEN 1486 prikaz.lst:1517 OBJECT 0011014000120140 [PROVED]
static const long long W_0638 = 923156873627;
// N_GEN 1488 prikaz.lst:1519 OBJECT 0015336034000633 [TESTED] N2 L:
// +ДИСП70/ПРСВЛ=003360 +extra 50000
static const long long W_0639 = 80264410726401;
// N_GEN 1490 prikaz.lst:1521 OBJECT 2220000354100001 [PROVED]
static const long long W_0640 = 123155335675904;
// N_GEN 1492 prikaz.lst:1523 OBJECT 3400112602200000 [PROVED]
static const long long W_0641 = 123705098961543;
// N_GEN 1493 prikaz.lst:1525 OBJECT 3410112636601207 [PROVED]
static const long long W_0642 = 2062396949078;
// N_GEN 1495 prikaz.lst:1527 OBJECT 0036006034001126 [PROVED]
static const long long W_0643 = 1717990653952;
// N_GEN 1497 prikaz.lst:1529 OBJECT 0031000016200000 [PROVED]
static const long long W_0644 = 123151962902630;
// N_GEN 1499 prikaz.lst:1531 OBJECT 3400061500110146 [PROVED]
static const long long W_0645 = 135250688245761;
// N_GEN 1501 prikaz.lst:1533 OBJECT 3660120116500001 [PROVED]
static const long long W_0646 = 136350196629504;
// N_GEN 1503 prikaz.lst:1535 OBJECT 3700120102200000 [PROVED]
static const long long W_0647 = 133051632812032;
// N_GEN 1504 prikaz.lst:1537 OBJECT 3620117723700000 [PROVED]
static const long long W_0648 = 551688929280;
// N_GEN 1506 prikaz.lst:1539 OBJECT 0010016316200000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0649 = 123151966666752;
// N_GEN 1508 prikaz.lst:1541 OBJECT 3400061516400000 [PROVED]
static const long long W_0650 = 98956047089664;
// N_GEN 1511 prikaz.lst:1544 OBJECT 2640000002200000 [PROVED]
static const long long W_0651 = 81912026267649;
// N_GEN 1512 prikaz.lst:1546 OBJECT 2247764116500001 [PROVED]
static const long long W_0652 = 62672170156429;
// N_GEN 1514 prikaz.lst:1548 OBJECT 1620000034100615 [PROVED]
static const long long W_0653 = 689132208823;
// N_GEN 1516 prikaz.lst:1550 OBJECT 0012016336601267 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0654 = 689131487830;
// N_GEN 1518 prikaz.lst:1552 OBJECT 0012016334001126 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0655 = 549763153958;
// N_GEN 1520 prikaz.lst:1554 OBJECT 0010000034000046 [PROVED]
static const long long W_0656 = 123705095135730;
// N_GEN 1522 prikaz.lst:1556 OBJECT 3410112620120762 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 20000
static const long long W_0657 = 621033521814;
// N_GEN 1524 prikaz.lst:1558 OBJECT 0011023036701226 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0658 = 70926855172115;
// N_GEN 1526 prikaz.lst:1560 OBJECT 2010076200370023 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
static const long long W_0659 = 135801246121984;
// N_GEN 1528 prikaz.lst:1562 OBJECT 3670126102200000 [PROVED]
static const long long W_0660 = 123770680377382;
// N_GEN 1529 prikaz.lst:1564 OBJECT 3411063334000046 [PROVED]
static const long long W_0661 = 135251557416960;
// N_GEN 1531 prikaz.lst:1566 OBJECT 3660126502200000 [PROVED]
static const long long W_0662 = 133051918024704;
// N_GEN 1532 prikaz.lst:1568 OBJECT 3620122023700000 [PROVED]
static const long long W_0663 = 123705090936935;
// N_GEN 1536 prikaz.lst:1572 OBJECT 3410112600110147 [PROVED]
static const long long W_0664 = 135251127992918;
// N_GEN 1538 prikaz.lst:1576 OBJECT 3660123334101126 [PROVED]
static const long long W_0665 = 621025453807;
// N_GEN 1541 prikaz.lst:1579 OBJECT 0011023000063357 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0666 = 135251389644800;
// N_GEN 1543 prikaz.lst:1581 OBJECT 3660125302200000 [PROVED]
static const long long W_0667 = 552188547216;
// N_GEN 1544 prikaz.lst:1583 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0668 = 135800918114987;
// N_GEN 1546 prikaz.lst:1585 OBJECT 3670123537001253 [PROVED]
static const long long W_0669 = 2063329263620;
// N_GEN 1548 prikaz.lst:1587 OBJECT 0036015000400004 [PROVED]
static const long long W_0670 = 123707188088988;
// N_GEN 1550 prikaz.lst:1589 OBJECT 3410132300110234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0671 = 135801025104206;
// N_GEN 1552 prikaz.lst:1591 OBJECT 3670124367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0672 = 2062497665747;
// N_GEN 1554 prikaz.lst:1593 OBJECT 0036006634151323 [PROVED]
static const long long W_0673 = 762464699091;
// N_GEN 1556 prikaz.lst:1595 OBJECT 0013060634001323 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0674 = 9895620151934;
// N_GEN 1558 prikaz.lst:1597 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0675 = 123707188174914;
// N_GEN 1560 prikaz.lst:1599 OBJECT 3410132300360102 [PROVED]
static const long long W_0676 = 623642804232;
// N_GEN 1562 prikaz.lst:1601 OBJECT 0011046400400010 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0677 = 123705099329536;
// N_GEN 1564 prikaz.lst:1603 OBJECT 3410112640120000 [PROVED]
static const long long W_0678 = 621033521833;
// N_GEN 1566 prikaz.lst:1605 OBJECT 0011023036701251 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0679 = 141287251546523;
// N_GEN 1568 prikaz.lst:1607 OBJECT 4010000034110633 [PROVED]
static const long long W_0680 = 123145947906741;
// N_GEN 1570 prikaz.lst:1609 OBJECT 3400004636601265 [PROVED]
static const long long W_0681 = 82463364382721;
// N_GEN 1572 prikaz.lst:1611 OBJECT 2257777742500001 [PROVED]
static const long long W_0682 = 133052270280704;
// N_GEN 1574 prikaz.lst:1613 OBJECT 3620124523500000 [PROVED]
static const long long W_0683 = 123695703720624;
// N_GEN 1576 prikaz.lst:1615 OBJECT 3410004636601260 [PROVED]
static const long long W_0684 = 1101122363458;
// N_GEN 1578 prikaz.lst:1617 OBJECT 0020014000360102 [PROVED]
static const long long W_0685 = 894477860864;
// N_GEN 1580 prikaz.lst:1619 OBJECT 0015010302200000 [PROVED]
static const long long W_0686 = 124048692019200;
// N_GEN 1581 prikaz.lst:1621 OBJECT 3415112616200000 [PROVED]
static const long long W_0687 = 123151970992779;
// N_GEN 1583 prikaz.lst:1623 OBJECT 3400061537001213 [PROVED]
static const long long W_0688 = 99505827218059;
// N_GEN 1585 prikaz.lst:1625 OBJECT 2650000137001213 [PROVED]
static const long long W_0689 = 81914673373188;
// N_GEN 1588 prikaz.lst:1628 OBJECT 2250007700420004 [PROVED]
static const long long W_0690 = 82462315155556;
// N_GEN 1590 prikaz.lst:1630 OBJECT 2257770100110144 [PROVED]
static const long long W_0691 = 135251561054706;
// N_GEN 1592 prikaz.lst:1632 OBJECT 3660126520100762 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
static const long long W_0692 = 136350515396608;
// N_GEN 1594 prikaz.lst:1634 OBJECT 3700122402200000 [PROVED]
static const long long W_0693 = 2336529440816;
// N_GEN 1595 prikaz.lst:1636 OBJECT 0042000400360060 [PROVED]
static const long long W_0694 = 894502175406;
// N_GEN 1597 prikaz.lst:1638 OBJECT 0015010437001256 [PROVED]
static const long long W_0695 = 123707188088988;
// N_GEN 1603 prikaz.lst:1646 OBJECT 3410132300110234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0696 = 81363871662080;
// N_GEN 1605 prikaz.lst:1648 OBJECT 2240000052600000 [PROVED]
static const long long W_0697 = 123707202505038;
// N_GEN 1607 prikaz.lst:1650 OBJECT 3410132367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0698 = 123707212169939;
// N_GEN 1609 prikaz.lst:1652 OBJECT 3410132434001323 [PROVED]
static const long long W_0699 = 189116000567296;
// N_GEN 1611 prikaz.lst:1654 OBJECT 5300000002200000 [PROVED]
static const long long W_0700 = 1305670189064;
// N_GEN 1618 prikaz.lst:1662 OBJECT 0023000000400010 [PROVED]
static const long long W_0701 = 133051140833280;
// N_GEN 1620 prikaz.lst:1664 OBJECT 3620114177100000 [PROVED]
static const long long W_0702 = 124326073336406;
// N_GEN 1622 prikaz.lst:1666 OBJECT 3421135334001126 [PROVED]
static const long long W_0703 = 1307566006339;
// N_GEN 1624 prikaz.lst:1668 OBJECT 0023016100360103 [PROVED]
static const long long W_0704 = 2062607843343;
// N_GEN 1626 prikaz.lst:1670 OBJECT 0036007500400017 [PROVED]
static const long long W_0705 = 123695720865858;
// N_GEN 1629 prikaz.lst:1673 OBJECT 3410004740120102 [PROVED]
static const long long W_0706 = 123145956920968;
// N_GEN 1631 prikaz.lst:1675 OBJECT 3400004701107210 [TESTED] N2 R:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_0707 = 141357086277745;
// N_GEN 1634 prikaz.lst:1678 OBJECT 4011010272400161 [PROVED]
static const long long W_0708 = 135801648483977;
// N_GEN 1636 prikaz.lst:1680 OBJECT 3670131101107211 [TESTED] N2 R:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_0709 = 141357078872510;
// N_GEN 1638 prikaz.lst:1682 OBJECT 4011010236200676 [PROVED]
static const long long W_0710 = 257285728993993;
// N_GEN 1640 prikaz.lst:1684 OBJECT 7240000036701311 [PROVED]
static const long long W_0711 = 5010205216834;
// N_GEN 1642 prikaz.lst:1686 OBJECT 0110720740110102 [TESTED] N2 L:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_0712 = 135251924513815;
// N_GEN 1644 prikaz.lst:1688 OBJECT 3660131272472027 [TESTED] N2 R:
// +КАЧКА/П16=072027 +extra 00000
static const long long W_0713 = 246840360558648;
// N_GEN 1646 prikaz.lst:1690 OBJECT 7010000000360070 [PROVED]
static const long long W_0714 = 123845062287424;
// N_GEN 1648 prikaz.lst:1692 OBJECT 3412135474360100 [PROVED]
static const long long W_0715 = 1717994312278;
// N_GEN 1650 prikaz.lst:1694 OBJECT 0031000034151126 [PROVED]
static const long long W_0716 = 123845070607057;
// N_GEN 1652 prikaz.lst:1696 OBJECT 3412135534151321 [PROVED]
static const long long W_0717 = 123155342459316;
// N_GEN 1654 prikaz.lst:1698 OBJECT 3400112634100664 [PROVED]
static const long long W_0718 = 135801772999254;
// N_GEN 1656 prikaz.lst:1700 OBJECT 3670132034101126 [PROVED]
static const long long W_0719 = 898158821974;
// N_GEN 1658 prikaz.lst:1702 OBJECT 0015043634001126 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0720 = 123705093783552;
// N_GEN 1661 prikaz.lst:1707 OBJECT 3410112613000000 [PROVED]
static const long long W_0721 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0722 = 108916075663203;
// N_GEN 1668 prikaz.lst:1714 OBJECT 3060740000007543 [PROVED]
static const long long W_0723 = 68585390080;
// N_GEN 1670 prikaz.lst:1716 OBJECT 0000777000400000 [PROVED]
static const long long W_0724 = 68585390080;
// N_GEN 1671 prikaz.lst:1717 OBJECT 0000777000400000 [PROVED]
static const long long W_0725 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0726 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0727 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0730 = 32;
// N_GEN prikaz.lst:0 OBJECT 0000000000000040 [PROVED]
static const long long W_0731 = 50;
// N_GEN prikaz.lst:0 OBJECT 0000000000000062 [PROVED]
static const long long W_0732 = 16492674416640;
// N_GEN prikaz.lst:0 OBJECT 0360000000000000 [PROVED]
static const long long W_0733 = 7726646165504;
// N_GEN prikaz.lst:0 OBJECT 0160340000000000 [PROVED]
static const long long W_0734 = 251658240;
// N_GEN prikaz.lst:0 OBJECT 0000001700000000 [PROVED]
static const long long W_0735 = 7696581394432;
// N_GEN prikaz.lst:0 OBJECT 0160000000000000 [PROVED]
static const long long W_0736 = 42;
// N_GEN prikaz.lst:0 OBJECT 0000000000000052 [PROVED]
static const long long W_0737 = 39;
// N_GEN prikaz.lst:0 OBJECT 0000000000000047 [PROVED]
static const long long W_0738 = 48;
// N_GEN prikaz.lst:0 OBJECT 0000000000000060 [PROVED]
static const long long W_0739 = 16492674416671;
// N_GEN prikaz.lst:0 OBJECT 0360000000000037 [PROVED]
static const long long W_0740 = 16557350584320;
// N_GEN prikaz.lst:0 OBJECT 0360741700000000 [PROVED]
static const long long W_0741 = 34511723167744;
// N_GEN prikaz.lst:0 OBJECT 0766154300000000 [PROVED]
static const long long W_0742 = 47;
// N_GEN prikaz.lst:0 OBJECT 0000000000000057 [PROVED]
static const long long W_0743 = 108851651175182;
// N_GEN prikaz.lst:0 OBJECT 3060000000061416 [PROVED]
static const long long W_0744 = 16660178145039;
// N_GEN prikaz.lst:0 OBJECT 0362340000007417 [PROVED]
static const long long W_0745 = 30182672128;
// N_GEN prikaz.lst:0 OBJECT 0000340701603400 [PROVED]
static const long long W_0746 = 109278516293900;
// N_GEN prikaz.lst:0 OBJECT 3066154311230414 [PROVED]
static const long long W_0747 = 50792192;
// N_GEN prikaz.lst:0 OBJECT 0000000301603400 [PROVED]
static const long long W_0748 = 16557351580160;
// N_GEN prikaz.lst:0 OBJECT 0360741703631000 [PROVED]
static const long long W_0749 = 16492674416654;
// N_GEN prikaz.lst:0 OBJECT 0360000000000016 [PROVED]
static const long long W_0750 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0762 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0763 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0764 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0765 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0770 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0773 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0774 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0799 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0802 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0806 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0807 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0808 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0809 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0810 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0811 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0812 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0813 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0814 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0815 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0816 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0817 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0819 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0820 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0821 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0822 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0823 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0824 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0825 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0826 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0827 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0828 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0829 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0830 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0831 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0832 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0833 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0834 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0835 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0836 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0837 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0838 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0839 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0840 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0841 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0842 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0843 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0844 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0845 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0846 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0847 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0848 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0849 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0850 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0851 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0852 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0853 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0854 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0855 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0856 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0857 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0858 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0859 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0860 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0861 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0862 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0864 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0865 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0866 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0867 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0868 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0869 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0870 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0871 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0872 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0877 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0878 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0909 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0910 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0911 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0912 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0913 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0915 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0916 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0917 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0918 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0919 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0920 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0921 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0922 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0923 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0924 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0925 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0926 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0927 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0928 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0929 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0930 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0931 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0932 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0933 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0934 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0936 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0937 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0938 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0939 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0940 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0941 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0942 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0943 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0945 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0946 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0947 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0948 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0949 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0950 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0951 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0952 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0953 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0954 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0955 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0956 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0957 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0958 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0959 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0960 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0961 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0962 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0963 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0964 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0965 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0966 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0967 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0968 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0969 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0970 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0971 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0972 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0973 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0974 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0975 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0976 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0977 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0978 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0979 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0980 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0981 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0982 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0983 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0984 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0985 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0986 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0987 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0988 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0989 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0990 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0991 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0992 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0993 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0994 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0995 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0996 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0997 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0998 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0999 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1000 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1001 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1002 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1003 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1004 = 0;
// N_GEN prikaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1005 = 0;
// N_GEN 2011 prikaz.lst:1817 OBJECT 0000000000000000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D^")) return 0xbf;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "S^")) return 0xc8;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ш^")) return 0xb8;
    if (!strcmp(tok, "≡")) return 0x55;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST prikaz.lst:119 N_GEN 0176 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE prikaz.be:78 НАЧАЛО МОДУЛЯ ПРИКАЗ                            *
// COMMENT-SOURCE prikaz.be:80 НАЗНАЧЕНИЕ: ОБЕСПЕЧИВАЕТ ПРИЁМ И ВЫПОЛНЕНИЕ     *
// COMMENT-SOURCE prikaz.be:81 ДИРЕКТИВ ОПЕРАТОРА С ПУЛЬТА И С ТЕРМИНАЛОВ.     *
// COMMENT-SOURCE prikaz.be:83 ЗАГРУЗКА: АДРЕС 10000₈ (НЕРЕЗИДЕНТ) *
// COMMENT-SOURCE prikaz.be:86 НАЧАЛО МОДУЛЯ
// COMMENT-SOURCE prikaz.be:87 ДИРЕКТИВА БЛОКА
// COMMENT-SOURCE prikaz.be:88 ДИРЕКТИВА
// COMMENT-SOURCE prikaz.be:89 ДИРЕКТИВА
// COMMENT-SOURCE prikaz.be:91 ГЛОБАЛЬНАЯ ПЕРЕМЕННАЯ
// COMMENT-SOURCE prikaz.be:92 УСТАНОВКА ПРИЗНАКА К-71
// COMMENT-SOURCE prikaz.be:94 ИСПОЛЬЗОВАНИЕ БАЗЫ ПРИКАЗ
// COMMENT-SOURCE prikaz.be:97 ИПЗ ПРИКАЗА (НАЧАЛО)
// COMMENT-SOURCE prikaz.be:98 0 – СМ, 1 – РК, 2-13 – РМР, М33-М24,
// COMMENT-SOURCE prikaz.be:99 14 – М10 (ЗНАЧЕНИЕ -5 ДЛЯ ПРОЦЕДУРЫ ВРЕ)
// COMMENT-SOURCE prikaz.be:100 15-21 – М9-М3
// COMMENT-SOURCE prikaz.be:102 СЛОВО 0: СМ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST prikaz.lst:120 N_GEN 0177 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖА 3
// COMMENT-SOURCE prikaz.be:103 СЛОВО 1: РК
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST prikaz.lst:121 N_GEN 0178 КОМАНДА 0000000000 000000 КОНД
// (12)В’0’
// COMMENT-SOURCE prikaz.be:104 М33-М24
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST prikaz.lst:122 N_GEN 0179 КОМАНДА 0000000000 077773 КОНД
// В’77773’ М10=-5 ДЛЯ 16 ПР. , СЛОВО 14: М10
// COMMENT-SOURCE prikaz.be:105 СЛОВО 14: М10
// PROVENANCE lst-data PROVED  OBJECT 0000000000077773
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST prikaz.lst:123 N_GEN 0180 КОМАНДА 0000000000 000000 КОНД
// (7)В’0’
// COMMENT-SOURCE prikaz.be:106 СЛОВА 15-21: М9-М3
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: Б77 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST prikaz.lst:128 N_GEN 0185 КОМАНДА 0000000000 003407 Б77
// КОНД П’000077’
// COMMENT-SOURCE prikaz.be:109 КОНСТАНТЫ И РАБОЧИЕ ЯЧЕЙКИ ПРИКАЗА
// COMMENT-SOURCE prikaz.be:111 МАСКА ДЛЯ РАЗБОРКИ БИТОВ 1-6
// PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    // TEXT _ _ _ _ 7 7
    emit_text_word(TEXT_01, f);
    // === SECTION: КВЫД ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST prikaz.lst:129 N_GEN 0186 КОМАНДА 0070000000 001777 КВЫД
// КОНД М39В’7’В’1777’
// COMMENT-SOURCE prikaz.be:112 МАСКА ДЛЯ ПРОВЕРКИ СЕКТОРА
// PROVENANCE lst-data PROVED  OBJECT 0070000000001777
    emit_word(W_0023, f);
    // === SECTION: ВРЕМПР ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST prikaz.lst:130 N_GEN 0187 КОМАНДА 0000000000 000062 ВРЕМПР
// КОНД В’62’
// COMMENT-SOURCE prikaz.be:113 КОНСТАНТЫ ВРЕМЕНИ (ПРЕДЕЛЫ)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    // TEXT _ _ _ _ _ Т
    emit_text_word(TEXT_02, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST prikaz.lst:131 N_GEN 0188 КОМАНДА 0000000000 000764 КОНД
// В’764’
// COMMENT-SOURCE prikaz.be:114 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000764
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST prikaz.lst:132 N_GEN 0189 КОМАНДА 0000000000 005670 КОНД
// В’5670’
// COMMENT-SOURCE prikaz.be:115 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    // TEXT _ _ _ _ - Ш^
    emit_text_word(TEXT_03, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST prikaz.lst:133 N_GEN 0190 КОМАНДА 0000000000 072460 КОНД
// В’72460’
// COMMENT-SOURCE prikaz.be:116 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0000000000072460
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST prikaz.lst:134 N_GEN 0191 КОМАНДА 0000000000 537440 КОНД
// В’537440’
// COMMENT-SOURCE prikaz.be:117 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    // TEXT _ _ _ 2 D^ А
    emit_text_word(TEXT_04, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST prikaz.lst:135 N_GEN 0192 КОМАНДА 0000000006 673500 КОНД
// В’6673500’
// COMMENT-SOURCE prikaz.be:118 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0000000006673500
    emit_word(W_0029, f);
    // === SECTION: МСК ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST prikaz.lst:136 N_GEN 0193 КОМАНДА 0000000017 677577 МСК
// КОНД В’17677577’
// COMMENT-SOURCE prikaz.be:119 МАСКА ДЛЯ ВЫДЕЛЕНИЯ СИМВОЛОВ
// PROVENANCE lst-data PROVED  OBJECT 0000000017677577
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// COMMENT-SOURCE prikaz.be:120 ПРИПИСКА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: П36 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST prikaz.lst:138 N_GEN 0195 КОМАНДА 0000000000 000036 П36
// КОНД В’36’
// COMMENT-SOURCE prikaz.be:121 КОНСТАНТА 36 (КОД ПРИКАЗА)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000036
    // TEXT _ _ _ _ _ >
    emit_text_word(TEXT_05, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST prikaz.lst:139 N_GEN 0196 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE prikaz.be:122 КОНСТАНТА (БИТ 47)
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: К ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST prikaz.lst:140 N_GEN 0197 КОМАНДА 7777740077 777400 К КОНД
// В’7777740077777400’
// COMMENT-SOURCE prikaz.be:123 МАСКА ДЛЯ ФОРМАТИРОВАНИЯ ВРЕМЕНИ
// PROVENANCE lst-data PROVED  OBJECT 7777740077777400
    emit_word(W_0034, f);
    // === SECTION: К3 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST prikaz.lst:141 N_GEN 0198 КОМАНДА 0000001600 000016 К3
// КОНД М25В’7’В’16’
// COMMENT-SOURCE prikaz.be:124 МАСКА ДЛЯ ВЫДЕЛЕНИЯ РАЗРЯДОВ
// PROVENANCE lst-data PROVED  OBJECT 0000001600000016
    // TEXT _ _ . _ _ .
    emit_text_word(TEXT_07, f);
    // --- WORD 0036 @ 010044 ---
// COMMENT-SOURCE prikaz.be:125 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: R3 ===
    // --- WORD 0037 @ 010045 ---
// COMMENT-SOURCE prikaz.be:126 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: R1 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST prikaz.lst:146 N_GEN 0201 КОМАНДА 0000000000 000000 R1
// КОНД В’0’
// COMMENT-SOURCE prikaz.be:127 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: R2 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST prikaz.lst:147 N_GEN 0202 КОМАНДА 0000000000 000000 R2
// КОНД В’0’
// COMMENT-SOURCE prikaz.be:128 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST prikaz.lst:156 N_GEN 0211 КОМАНДА 00 010 0000  СЧ    ТУМБ6
// GENERATED/FROM-LST prikaz.lst:157 N_GEN 0212 КОМАНДА 07 27 00063 10063 ПЕ
// ЭТОПР ЭТО КНОПКА ’ЗАПРОС’ , ЕСЛИ НЕ 0 ЭТО Р
// GENERATED/N2 L: +ДИСП70/ТУМБ6=002061 +extra 00000
// COMMENT-SOURCE prikaz.be:131 ВХОД В ПРИКАЗ
// COMMENT-SOURCE prikaz.be:132 -------------
// COMMENT-SOURCE prikaz.be:133 ПРОВЕРЯЕТ ТУМБ6 (КНОПКА "ЗАПРОС") И ШПРИК
// (БОНБОТ)
// COMMENT-SOURCE prikaz.be:134 ЕСЛИ ТУМБ6 НЕ 0 – ЭТО ЗАПРОС С ПУЛЬТА (ЭТОПР)
// COMMENT-SOURCE prikaz.be:135 ИНАЧЕ – ПРОВЕРКА ОЧЕРЕДИ ЗАПРОСОВ БОНБОТА
// (ВХОДБ)
// COMMENT-SOURCE prikaz.be:137 ЗАГРУЗИТЬ ТУМБ6
// PROVENANCE lst-reloc TESTED  OBJECT 0010206136700063
    emit_word(W_0040, f);
    // === SECTION: ВХОДБ ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST prikaz.lst:165 N_GEN 0220 КОМАНДА 00 24 02003 ВХОДБ УИА
// 1027
// GENERATED/FROM-LST prikaz.lst:166 N_GEN 0221 КОМАНДА 00 010 0000  СЧ    ШПРИК
// GENERATED/N2 R: +ДИСП70/ШПРИК=001525 +extra 00000
// COMMENT-SOURCE prikaz.be:138 ЕСЛИ НЕ 0 – ЭТОПР
// COMMENT-SOURCE prikaz.be:141 ВХОДБ – ПРОВЕРКА НА БОНБОТ
// COMMENT-SOURCE prikaz.be:142 ЧИТАЕТ ШПРИК (ШКАЛУ ЗАПРОСОВ), ИЗВЛЕКАЕТ НОМЕР
// COMMENT-SOURCE prikaz.be:143 КАНАЛА, СБРАСЫВАЕТ БИТ, ПЕРЕПИСЫВАЕТ ТР3-ТР6
// COMMENT-SOURCE prikaz.be:144 ИЗ БУФЕРА Н (СООБЩЕНИЕ ОПЕРАТОРА)
// COMMENT-SOURCE prikaz.be:146 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300101525
    // TEXT + 4 3 _ 3^ ≡
    emit_text_word(TEXT_08, f);
    // === SECTION: ПО ЕND ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST prikaz.lst:167 N_GEN 0222 КОМАНДА 07 26 00516 10516 ПО ЕND
// ВЫХОД ИЗ ПРИКАЗА , ЕСЛИ 0 ЕND (НЕТ ЗАПРОСОВ)
// GENERATED/FROM-LST prikaz.lst:168 N_GEN 0223 КОМАНДА 00 023 0000  НЕД   0
// COMMENT-SOURCE prikaz.be:147 ЗАГРУЗИТЬ ШПРИК
// COMMENT-SOURCE prikaz.be:148 ЕСЛИ 0 – ЕND (НЕТ ЗАПРОСОВ)
// PROVENANCE lst-code PROVED  OBJECT 3660051600230000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST prikaz.lst:169 N_GEN 0224 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST prikaz.lst:170 N_GEN 0225 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE prikaz.be:149 НАЙТИ СТАРШИЙ УСТАНОВЛЕННЫЙ БИТ
// COMMENT-SOURCE prikaz.be:150 ВЫДЕЛИТЬ НОМЕР КАНАЛА (0-37)
// PROVENANCE lst-reloc TESTED  OBJECT 0011054500400002
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST prikaz.lst:171 N_GEN 0226 КОМАНДА 00 000 0000 ЗП НОМУС1
// GENERATED/FROM-LST prikaz.lst:172 N_GEN 0227 КОМАНДА 00 010 0000  СЧ    ШПРИК
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШПРИК=001525 +extra 00000
// COMMENT-SOURCE prikaz.be:151 СОХРАНИТЬ В М2
// COMMENT-SOURCE prikaz.be:152 СОХРАНИТЬ НОМЕР КАНАЛА
// PROVENANCE lst-reloc TESTED  OBJECT 0100703500101525
    // TEXT 4 . < _ 3^ ≡
    emit_text_word(TEXT_09, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST prikaz.lst:173 N_GEN 0228 КОМАНДА 02 012 0102 НТЖ
// Е48-1(М2)
// GENERATED/FROM-LST prikaz.lst:174 N_GEN 0229 КОМАНДА 00 000 0000  ЗП    ШПРИК
// GENERATED/N2 R: +ДИСП70/ШПРИК=001525 +extra 00000
// COMMENT-SOURCE prikaz.be:153 ЗАГРУЗИТЬ ШПРИК
// COMMENT-SOURCE prikaz.be:154 СБРОСИТЬ БИТ ЭТОГО КАНАЛА
// PROVENANCE lst-reloc TESTED  OBJECT 1012010200001525
    // TEXT А А^ I _ 3 ≡
    emit_text_word(TEXT_10, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST prikaz.lst:175 N_GEN 0230 КОМАНДА 02 010 0000 СЧ ТСЛ-1(М2)
// GENERATED/FROM-LST prikaz.lst:176 N_GEN 0231 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE prikaz.be:155 ОБНОВИТЬ ШКАЛУ ЗАПРОСОВ
// COMMENT-SOURCE prikaz.be:156 ЗАГРУЗИТЬ ТСЛ (ТАБЛИЦУ СОСТОЯНИЯ)
// PROVENANCE lst-reloc TESTED  OBJECT 1010236400400002
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST prikaz.lst:179 N_GEN 0234 КОМАНДА 02 010 0000 СЧ Н+9(М2)
// GENERATED/FROM-LST prikaz.lst:180 N_GEN 0235 КОМАНДА 07 000 1325 11325 ЗП ТР3
// GENERATED/N2 L: +МОТТ/Н=000011 +literal 00011 +extra 00000
// COMMENT-SOURCE prikaz.be:157 М2 := АДРЕС БУФЕРА Н
// COMMENT-SOURCE prikaz.be:159 ПЕРЕПИСЬ ТР3-ТР6 ИЗ БУФЕРА Н
// COMMENT-SOURCE prikaz.be:160 ЗАГРУЗИТЬ Н+9 -> ТР3
// PROVENANCE lst-reloc TESTED  OBJECT 1010002234001325
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST prikaz.lst:181 N_GEN 0236 КОМАНДА 02 010 0000 СЧ Н+8(М2)
// GENERATED/FROM-LST prikaz.lst:182 N_GEN 0237 КОМАНДА 07 000 1326 11326 ЗП ТР4
// GENERATED/N2 L: +МОТТ/Н=000011 +literal 00010 +extra 00000
// COMMENT-SOURCE prikaz.be:162 Н+8 -> ТР4
// PROVENANCE lst-reloc TESTED  OBJECT 1010002134001326
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST prikaz.lst:183 N_GEN 0238 КОМАНДА 02 010 0000 СЧ Н+7(М2)
// GENERATED/FROM-LST prikaz.lst:184 N_GEN 0239 КОМАНДА 07 000 1327 11327 ЗП ТР5
// GENERATED/N2 L: +МОТТ/Н=000011 +literal 00007 +extra 00000
// COMMENT-SOURCE prikaz.be:164 Н+7 -> ТР5
// PROVENANCE lst-reloc TESTED  OBJECT 1010002034001327
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST prikaz.lst:185 N_GEN 0240 КОМАНДА 02 010 0000 СЧ Н+6(М2)
// GENERATED/FROM-LST prikaz.lst:186 N_GEN 0241 КОМАНДА 07 30 00066 10066 ПБ
// ВХОД1
// GENERATED/N2 L: +МОТТ/Н=000011 +literal 00006 +extra 00000
// COMMENT-SOURCE prikaz.be:166 Н+6 -> ВХОД1 (ЧЕРЕЗ ПБ)
// PROVENANCE lst-reloc TESTED  OBJECT 1010001737000066
    emit_word(W_0050, f);
    // === SECTION: ЭТОПР ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST prikaz.lst:192 N_GEN 0247 КОМАНДА 00 010 0000 ЭТОПР СЧ
// ТИР4
// GENERATED/FROM-LST prikaz.lst:193 N_GEN 0248 КОМАНДА 07 000 1326 11326 ЗП ТР4
// GENERATED/N2 L: +ДИСП70/ТР4=002057 +extra 00000
// COMMENT-SOURCE prikaz.be:170 ЭТОПР – ОБРАБОТКА КНОПКИ "ЗАПРОС" НА ПУЛЬТЕ
// COMMENT-SOURCE prikaz.be:171 ТИР4, ТИР5 – ТУМБЛЕРНЫЕ РЕГИСТРЫ, ЗАДАННЫЕ
// ОПЕРАТОРОМ
// COMMENT-SOURCE prikaz.be:173 ЗАГРУЗИТЬ ТИР4
// PROVENANCE lst-reloc TESTED  OBJECT 0010205734001326
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST prikaz.lst:194 N_GEN 0249 КОМАНДА 00 010 0000  СЧ    ТИР5
// GENERATED/FROM-LST prikaz.lst:195 N_GEN 0250 КОМАНДА 07 000 1327 11327 ЗП ТР5
// GENERATED/N2 L: +ДИСП70/ТР5=002060 +extra 00000
// COMMENT-SOURCE prikaz.be:174 СОХРАНИТЬ В ТР4
// COMMENT-SOURCE prikaz.be:175 ЗАГРУЗИТЬ ТИР5
// PROVENANCE lst-reloc TESTED  OBJECT 0010206034001327
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST prikaz.lst:196 N_GEN 0251 КОМАНДА 00 010 0000  СЧ    ТУМБ6
// GENERATED/FROM-LST prikaz.lst:197 N_GEN 0252 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ДИСП70/ТУМБ6=002061 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE prikaz.be:176 СОХРАНИТЬ В ТР5
// COMMENT-SOURCE prikaz.be:177 ЗАГРУЗИТЬ ТУМБ6
// PROVENANCE lst-reloc TESTED  OBJECT 0010206100110172
    emit_word(W_0053, f);
    // === SECTION: ВХОД1 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST prikaz.lst:198 N_GEN 0253 КОМАНДА 07 000 1330 11330 ВХОД1
// ЗП ТР6
// GENERATED/FROM-LST prikaz.lst:199 N_GEN 0254 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE prikaz.be:178 ВЫДЕЛИТЬ НОМЕР ДИРЕКТИВЫ (1-6)
// COMMENT-SOURCE prikaz.be:179 СОХРАНИТЬ В ТР6
// PROVENANCE lst-code PROVED  OBJECT 3400133000400001
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST prikaz.lst:200 N_GEN 0255 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST prikaz.lst:201 N_GEN 0256 КОМАНДА 07 000 0571 10571 ЗП
// НАЧП
// COMMENT-SOURCE prikaz.be:180 М1=НОМЕР ДИРЕКТИВЫ
// COMMENT-SOURCE prikaz.be:181 М13=НОМЕР ДИРЕКТИВЫ (ДЛЯ ПОИСКА)
// PROVENANCE lst-code PROVED  OBJECT 0040001334000571
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST prikaz.lst:203 N_GEN 0258 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST prikaz.lst:204 N_GEN 0259 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE prikaz.be:182 СОХРАНИТЬ В НАЧП (ПРИЗНАК НАЧАЛА)
// COMMENT-SOURCE prikaz.be:184 ЗАГРУЗИТЬ ШКАЛУ ЗАНЯТОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010044200370003
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST prikaz.lst:205 N_GEN 0260 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST prikaz.lst:206 N_GEN 0261 КОМАНДА 06 24 00000  УИА   (М6)
// COMMENT-SOURCE prikaz.be:185 СБРОС РАУ
// COMMENT-SOURCE prikaz.be:186 СБРОС М4
// PROVENANCE lst-code PROVED  OBJECT 2240000032400000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST prikaz.lst:207 N_GEN 0262 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST prikaz.lst:208 N_GEN 0263 КОМАНДА 07 26 00125 10125 ПО ЗВР
// COMMENT-SOURCE prikaz.be:187 СБРОС М6
// COMMENT-SOURCE prikaz.be:188 ПРОВЕРИТЬ БИТ 47 (ПРИКАЗ УЖЕ ВЫПОЛНЯЕТСЯ?)
// PROVENANCE lst-code PROVED  OBJECT 0011010436600125
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST prikaz.lst:211 N_GEN 0264 КОМАНДА 07 22 00100 10100 МОДА
// ДЕШИФ
// GENERATED/FROM-LST prikaz.lst:212 N_GEN 0265 КОМАНДА 12 24 00000  УИА   (М12)
// COMMENT-SOURCE prikaz.be:189 ЕСЛИ 0 – ЗВР (ОШИБКА "К РАБ")
// COMMENT-SOURCE prikaz.be:190 АДРЕС ДЕШИФРАТОРА
// PROVENANCE lst-code PROVED  OBJECT 3620010052400000
    emit_word(W_0059, f);
    // === SECTION: ЗАПЕТХ ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST prikaz.lst:213 N_GEN 0266 КОМАНДА 15 24 77763 ЗАПЕТХ УИА
// -13(М15)
// GENERATED/FROM-LST prikaz.lst:214 N_GEN 0267 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE prikaz.be:191 М12=АДРЕС ДЕШИФ
// COMMENT-SOURCE prikaz.be:192 СЧЁТЧИК ЦИКЛА НА 14 ИТЕРАЦИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 6647776300100163
    emit_word(W_0060, f);
    // === SECTION: ЕТХ ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST prikaz.lst:215 N_GEN 0268 КОМАНДА 15 22 00000 ЕТХ МОДА
// (М15)
// GENERATED/FROM-LST prikaz.lst:216 N_GEN 0269 КОМАНДА 07 000 0633 10633 ЗП
// ПОЛЕ+14
// COMMENT-SOURCE prikaz.be:193 ЗАГРУЗИТЬ ВСЕЕД (ЕТХ)
// COMMENT-SOURCE prikaz.be:194 МОДИФИКАЦИЯ АДРЕСА
// PROVENANCE lst-code PROVED  OBJECT 6620000034000633
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST prikaz.lst:217 N_GEN 0270 КОМАНДА 07 22 00075 10075 МОДА
// ЕТХ
// GENERATED/FROM-LST prikaz.lst:218 N_GEN 0271 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// COMMENT-SOURCE prikaz.be:195 ЗАПИСАТЬ ЕТХ В ПОЛЕ+14 (МАССИВ)
// COMMENT-SOURCE prikaz.be:196 ПОВТОРИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3620007567700000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST prikaz.lst:219 N_GEN 0272 КОМАНДА 12 30 00000  ПБ    (М12)
// COMMENT-SOURCE prikaz.be:197 ЦИКЛ (ЗАПОЛНЯЕМ ПОЛЕ ЕТХ)
// COMMENT-SOURCE prikaz.be:198 ПЕРЕХОД К ДЕШИФ
// COMMENT-SOURCE prikaz.be:201 ДЕШИФ – ДЕШИФРАТОР ПРИКАЗОВ
// COMMENT-SOURCE prikaz.be:202 ОПРЕДЕЛЯЕТ, К КАКОЙ ГРУППЕ ПРИКАЗОВ ОТНОСИТСЯ
// COMMENT-SOURCE prikaz.be:203 НОМЕР ДИРЕКТИВЫ (1-53), И ЗАГРУЖАЕТ
// СООТВЕТСТВУЮЩИЙ
// COMMENT-SOURCE prikaz.be:204 МОДУЛЬ ПРИК1-ПРИК4 ИЛИ ЦИРКУЛ.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    // TEXT М^ _ _ 9 _ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST prikaz.lst:229 N_GEN 0281 КОМАНДА 13 24 77766 УИА
// -КОЛПР(М13) 8 ПРИКОВ
// GENERATED/FROM-LST prikaz.lst:230 N_GEN 0282 КОМАНДА 07 010 0707 10707 СЧ
// ДОВРЕМ
// COMMENT-SOURCE prikaz.be:206 МЕТКА
// COMMENT-SOURCE prikaz.be:207 СЧЁТЧИК ПО КОЛИЧЕСТВУ ГРУПП
// PROVENANCE lst-code PROVED  OBJECT 5647776634100707
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST prikaz.lst:231 N_GEN 0283 КОМАНДА 01 011 0103 И Е48(М1)
// GENERATED/FROM-LST prikaz.lst:232 N_GEN 0284 КОМАНДА 07 27 00104 10104 ПЕ
// ПРКЛЧ ПРИКАЗЫ РАЗРЕШЕННЫЕ ДО ВРЕМ , ЕСЛИ РАЗРЕШЕНА ДО ВРЕМЕН
// COMMENT-SOURCE prikaz.be:208 ЗАГРУЗИТЬ ШКАЛУ ДОВРЕМ
// COMMENT-SOURCE prikaz.be:209 ПРОВЕРИТЬ БИТ ДИРЕКТИВЫ
// PROVENANCE lst-code PROVED  OBJECT 0411010336700104
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST prikaz.lst:233 N_GEN 0285 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST prikaz.lst:234 N_GEN 0286 КОМАНДА 00 011 0154  И     Е7
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE prikaz.be:210 ЕСЛИ РАЗРЕШЕНА ДО ВРЕМЕНИ
// COMMENT-SOURCE prikaz.be:211 ЗАГРУЗИТЬ ЗАНЯТА
// PROVENANCE lst-reloc TESTED  OBJECT 0010044200110154
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST prikaz.lst:235 N_GEN 0287 КОМАНДА 07 26 00125 10125 ПО ЗВР
// COMMENT-SOURCE prikaz.be:212 ПРОВЕРИТЬ БИТ 7 (ЗАПРЕТ ДО ВРЕМЕНИ)
// COMMENT-SOURCE prikaz.be:213 ЕСЛИ 0 – ЗВР (ОШИБКА)
// PROVENANCE lst-code PROVED  OBJECT 3660012502200000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST prikaz.lst:238 N_GEN 0289 КОМАНДА 01 010 0103 СЧ Е48(М1)
// GENERATED/FROM-LST prikaz.lst:239 N_GEN 0290 КОМАНДА 07 22 00112 10112 МОДА
// ТПРИК
// COMMENT-SOURCE prikaz.be:214 МЕТКА ЦИКЛА
// COMMENT-SOURCE prikaz.be:215 ЗАГРУЗИТЬ МАСКУ НОМЕРА ДИРЕКТИВЫ
// PROVENANCE lst-code PROVED  OBJECT 0410010336200112
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST prikaz.lst:240 N_GEN 0291 КОМАНДА 13 011 0012 И КОЛПР(М13)
// GENERATED/FROM-LST prikaz.lst:241 N_GEN 0292 КОМАНДА 07 27 00126 10126 ПЕ
// ЕСТЬП НАШЛИ ПРИКАЗ
// COMMENT-SOURCE prikaz.be:216 АДРЕС ТАБЛИЦЫ МАСОК ГРУПП
// COMMENT-SOURCE prikaz.be:217 ПРИМЕНИТЬ МАСКУ ГРУППЫ
// PROVENANCE lst-code PROVED  OBJECT 5411001236700126
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST prikaz.lst:242 N_GEN 0293 КОМАНДА 07 22 00104 10104 МОДА
// ПРКЛЧ
// GENERATED/FROM-LST prikaz.lst:243 N_GEN 0294 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// COMMENT-SOURCE prikaz.be:218 ЕСЛИ НЕ 0 – ЕСТЬП (НАШЛИ)
// COMMENT-SOURCE prikaz.be:219 ПОВТОРИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3620010457700000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST prikaz.lst:247 N_GEN 0298 КОМАНДА 01 044 0013 УИИ М13(М1)
// GENERATED/FROM-LST prikaz.lst:248 N_GEN 0299 КОМАНДА 07 010 1326 11326 СЧ ТР4
// COMMENT-SOURCE prikaz.be:220 ЦИКЛ ПО ГРУППАМ
// COMMENT-SOURCE prikaz.be:222 ЕСЛИ НЕ НАШЛИ В ТАБЛИЦЕ, ПРОВЕРЯЕМ СПЕЦИАЛЬНЫЕ
// СЛУЧАИ:
// COMMENT-SOURCE prikaz.be:223 ТР4=0 – ЭТО ВЦПП (ВЫЗОВ С ПУЛЬТА)
// COMMENT-SOURCE prikaz.be:224 М13=М1 (НОМЕР ДИРЕКТИВЫ)
// PROVENANCE lst-code PROVED  OBJECT 0444001334101326
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST prikaz.lst:249 N_GEN 0300 КОМАНДА 07 22 00143 10143 МОДА
// ВЗ
// GENERATED/FROM-LST prikaz.lst:250 N_GEN 0301 КОМАНДА 13 34 00000 ПИО (М13)
// ВЦПП
// COMMENT-SOURCE prikaz.be:225 ЗАГРУЗИТЬ ТР4
// COMMENT-SOURCE prikaz.be:226 АДРЕС ВЗ (ВЦП)
// PROVENANCE lst-code PROVED  OBJECT 3620014357400000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST prikaz.lst:251 N_GEN 0302 КОМАНДА 07 30 00710 10710 ПБ
// ТНЕТ2 БЫЛО ТНЕТ
// COMMENT-SOURCE prikaz.be:227 ЕСЛИ М13=0 – ВЗ
// COMMENT-SOURCE prikaz.be:228 ИНАЧЕ – ОШИБКА "НЕТ"
// COMMENT-SOURCE prikaz.be:231 ТПРИК – ТАБЛИЦА МАСОК ГРУПП ПРИКАЗОВ
// COMMENT-SOURCE prikaz.be:232 КАЖДАЯ СТРОКА СООТВЕТСТВУЕТ ОДНОЙ ГРУППЕ:
// COMMENT-SOURCE prikaz.be:233 ЦИРКУЛ, ПРИК1..ПРИК9, ПРИСКВ
// PROVENANCE lst-code PROVED  OBJECT 3700071002200000
    // TEXT ␤ 1 S^ 9 _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST prikaz.lst:262 N_GEN 0312 КОМАНДА 1030040000 000000 КОНД
// М45В’1’М39В’3’М32В’1’
// COMMENT-SOURCE prikaz.be:235 МЕТКА
// COMMENT-SOURCE prikaz.be:237 ЦИРКУЛ: 2, 7/10, 17
// COMMENT-SOURCE prikaz.be:238 БИТЫ 45,39-40,32
// PROVENANCE lst-data PROVED  OBJECT 1030040000000000
    // TEXT Б 1^ _ _ _ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST prikaz.lst:265 N_GEN 0315 КОМАНДА 0540200000 440020 КОНД
// М44В’1’М42В’1’М41В’1’М34В’1’М17В’1’М14В’1’М4В’1’
// COMMENT-SOURCE prikaz.be:240 ПРИК1: 3, 5, 6, 15, 36, 41, 53
// PROVENANCE lst-data PROVED  OBJECT 0540200000440020
    // TEXT ; 4 _ 2 F ⏨
    emit_text_word(TEXT_14, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST prikaz.lst:268 N_GEN 0318 КОМАНДА 2004010400 000000 КОНД
// М46В’1’М38В’1’М30В’1’М26В’1’
// COMMENT-SOURCE prikaz.be:243 ПРИК2: 1, 11, 21, 25
// PROVENANCE lst-data PROVED  OBJECT 2004010400000000
    // TEXT F F L _ _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST prikaz.lst:271 N_GEN 0321 КОМАНДА 0000001240 000000 КОНД
// М27В’1’М25В’1’М23В’1’
// COMMENT-SOURCE prikaz.be:246 ПРИК3: 24, 26, 30
// PROVENANCE lst-data PROVED  OBJECT 0000001240000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST prikaz.lst:276 N_GEN 0324 КОМАНДА 0201520130 000000 КОНД
// М43В’1’М33В’15’М31В’1’М24В’1’М21В’3’
// COMMENT-SOURCE prikaz.be:249 ПРИК4: 4, 13, 14, 16, 20, 27, 31, 32
// PROVENANCE lst-data PROVED  OBJECT 0201520130000000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST prikaz.lst:279 N_GEN 0327 КОМАНДА 0002000000 006000 КОНД
// М37В’1’М11В’1’М10В’1’
// COMMENT-SOURCE prikaz.be:252 ПРИК5: 12, 44, 45
// PROVENANCE lst-data PROVED  OBJECT 0002000000006000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST prikaz.lst:282 N_GEN 0330 КОМАНДА 0000000000 330000 КОНД
// М16В’1’М15В’1’М13В’1’М12В’1’
// COMMENT-SOURCE prikaz.be:255 ПРИК6: 37, 40, 42, 43
// PROVENANCE lst-data PROVED  OBJECT 0000000000330000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST prikaz.lst:285 N_GEN 0333 КОМАНДА 0000004000 000000 КОНД
// М29В’1’
// COMMENT-SOURCE prikaz.be:258 ПРИК7: 22
// PROVENANCE lst-data PROVED  OBJECT 0000004000000000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST prikaz.lst:288 N_GEN 0336 КОМАНДА 0000000004 000000 КОНД
// М20В’1’
// COMMENT-SOURCE prikaz.be:261 ПРИК8: 33
// PROVENANCE lst-data PROVED  OBJECT 0000000004000000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST prikaz.lst:291 N_GEN 0339 КОМАНДА 0000000000 001200 КОНД
// М9В’1’М7В’1’
// COMMENT-SOURCE prikaz.be:264 ПРИК9: 46, 50
// PROVENANCE lst-data PROVED  OBJECT 0000000000001200
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST prikaz.lst:294 N_GEN 0342 КОМАНДА 0000002000 000000 КОНД
// М28В’1’
// COMMENT-SOURCE prikaz.be:267 ПРИСКВ (СКВ)
// PROVENANCE lst-data PROVED  OBJECT 0000002000000000
    emit_word(W_0084, f);
    // === SECTION: ЗВР ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST prikaz.lst:299 N_GEN 0347 КОМАНДА 16 24 00574 ЗВР УИА
// ЗВР1-П(М16)
// GENERATED/FROM-LST prikaz.lst:300 N_GEN 0348 КОМАНДА 07 30 00714 10714 ПБ
// ЗВРА
// COMMENT-SOURCE prikaz.be:271 ЗВР – ПЕРЕХОД К ЗВРА С СООБЩЕНИЕМ "К РАБ"
// COMMENT-SOURCE prikaz.be:273 АДРЕС СООБЩЕНИЯ "2К РАБ"
// PROVENANCE lst-code PROVED  OBJECT 7240057437000714
    emit_word(W_0085, f);
    // === SECTION: ЕСТЬП ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST prikaz.lst:307 N_GEN 0355 КОМАНДА 13 22 00537 ЕСТЬП МОДА
// КУСПР-П+КОЛПР(М13)
// GENERATED/FROM-LST prikaz.lst:308 N_GEN 0356 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE prikaz.be:274 ПЕРЕХОД К ЗВРА (ПЕЧАТЬ)
// COMMENT-SOURCE prikaz.be:277 ЕСТЬП – НАЙДЕНА ГРУППА ПРИКАЗА
// COMMENT-SOURCE prikaz.be:278 ЗАГРУЖАЕТ КУС СООТВЕТСТВУЮЩЕГО МОДУЛЯ ПРИК И
// COMMENT-SOURCE prikaz.be:279 ВЫЗЫВАЕТ ЕГО ИЗ ПАМЯТИ (ФИЗОБМ)
// COMMENT-SOURCE prikaz.be:281 ВЫЧИСЛЕНИЕ АДРЕСА КУСА ГРУППЫ
// PROVENANCE lst-code PROVED  OBJECT 5620053756400000
    emit_word(W_0086, f);
    // === SECTION: ВЫЗОВ ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST prikaz.lst:309 N_GEN 0357 КОМАНДА 00 042 0007 ВЫЗОВ СЧИ М7
// GENERATED/FROM-LST prikaz.lst:310 N_GEN 0358 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE prikaz.be:282 М13=АДРЕС КУСА
// COMMENT-SOURCE prikaz.be:283 СЧИТАТЬ БАЗУ МОДУЛЯ
// PROVENANCE lst-code PROVED  OBJECT 0042000700360076
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST prikaz.lst:311 N_GEN 0359 КОМАНДА 07 045 0013 СЛИ М13(М7)
// GENERATED/FROM-LST prikaz.lst:312 N_GEN 0360 КОМАНДА 13 015 0000  ИЛИ   (М13)
// COMMENT-SOURCE prikaz.be:284 СДВИГ (ДЛЯ ФОРМИРОВАНИЯ КУСА)
// COMMENT-SOURCE prikaz.be:285 М13=М13+М7
// PROVENANCE lst-code PROVED  OBJECT 3445001354150000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST prikaz.lst:313 N_GEN 0361 КОМАНДА 00 013 0000 СЛЦ НОММБ1
// GENERATED/FROM-LST prikaz.lst:314 N_GEN 0362 КОМАНДА 01 044 0002 УИИ М2(М1)
// ЗАПОМНИЛИ N ДИРЕКТИВЫ , М2=М1
// GENERATED/N2 L: +ДИСП70/НОММБ1=000604 +extra 30000
// COMMENT-SOURCE prikaz.be:286 ОБЪЕДИНИТЬ С КУСОМ
// COMMENT-SOURCE prikaz.be:287 ДОБАВИТЬ НОМЕР ПРОГРАММНОГО МБ
// PROVENANCE lst-reloc TESTED  OBJECT 0013060404440002
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST prikaz.lst:315 N_GEN 0363 КОМАНДА 07 044 0001 УИИ М1(М7)
// GENERATED/FROM-LST prikaz.lst:316 N_GEN 0364 КОМАНДА 01 25 01400 СЛИА 768(М1)
// COMMENT-SOURCE prikaz.be:288 М2=М1
// COMMENT-SOURCE prikaz.be:289 М1=БАЗА
// PROVENANCE lst-code PROVED  OBJECT 3444000106501400
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST prikaz.lst:317 N_GEN 0365 КОМАНДА 07 000 1126 11126 ЗП РЯ
// GENERATED/FROM-LST prikaz.lst:318 N_GEN 0366 КОМАНДА 07 011 0027 10027 И КВЫД
// COMMENT-SOURCE prikaz.be:290 М1=М1+768 (СМЕЩЕНИЕ)
// COMMENT-SOURCE prikaz.be:291 СОХРАНИТЬ В РЯ
// PROVENANCE lst-code PROVED  OBJECT 3400112634110027
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST prikaz.lst:319 N_GEN 0367 КОМАНДА 07 012 0663 10663 НТЖ
// NСЕКТ
// GENERATED/FROM-LST prikaz.lst:320 N_GEN 0368 КОМАНДА 01 26 00000  ПО    (М1)
// COMMENT-SOURCE prikaz.be:292 ПРОВЕРИТЬ СЕКТОР
// COMMENT-SOURCE prikaz.be:293 СРАВНИТЬ С NСЕКТ
// PROVENANCE lst-code PROVED  OBJECT 3412066306600000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST prikaz.lst:321 N_GEN 0369 КОМАНДА 07 012 0663 10663 НТЖ
// NСЕКТ
// GENERATED/FROM-LST prikaz.lst:322 N_GEN 0370 КОМАНДА 07 000 0663 10663 ЗП
// NСЕКТ
// COMMENT-SOURCE prikaz.be:294 СОВПАЛО – УЖЕ ЗАГРУЖЕН
// COMMENT-SOURCE prikaz.be:295 ВОССТАНОВИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3412066334000663
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST prikaz.lst:323 N_GEN 0371 КОМАНДА 07 010 1126 11126 СЧ РЯ
// GENERATED/FROM-LST prikaz.lst:324 N_GEN 0372 КОМАНДА 01 044 0016 УИИ М16(М1)
// COMMENT-SOURCE prikaz.be:296 ОБНОВИТЬ NСЕКТ
// COMMENT-SOURCE prikaz.be:297 ЗАГРУЗИТЬ РЯ
// PROVENANCE lst-code PROVED  OBJECT 3410112604440016
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST prikaz.lst:325 N_GEN 0373 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE prikaz.be:298 М16=М1
// COMMENT-SOURCE prikaz.be:299 ЧТЕНИЕ МОДУЛЯ С МБ
// COMMENT-SOURCE prikaz.be:302 ДИРЕКТИВА N0: ВЦПП, ВЦПТ, ВЦП
// COMMENT-SOURCE prikaz.be:303 ВЦПП – ТР4=77; ВЦПТ – 44Р ТР4=1; ВЦП – ТР4=0;
// COMMENT-SOURCE prikaz.be:304 ВЦП <N ПРОГР.КАНАЛА> – ТР4=<N КАНАЛА>.
// PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0095, f);
    // === SECTION: ВЦП ===
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST prikaz.lst:333 N_GEN 0380 КОМАНДА 00 040 0005 ВЦП УИ М5
// COMMENT-SOURCE prikaz.be:306 М5=НОМЕР ЗАДАЧИ (ИЗ ТР5)
// PROVENANCE lst-code PROVED  OBJECT 0040000502200000
    emit_word(W_0096, f);
    // === SECTION: НАВЦП ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST prikaz.lst:335 N_GEN 0381 КОМАНДА 00 010 0000  НАВЦП  СЧ
// GENERATED/FROM-LST prikaz.lst:336 N_GEN 0382 КОМАНДА 07 000 1327 11327 ЗП ТР5
// COMMENT-SOURCE prikaz.be:307 ОЧИСТИТЬ СМ
// PROVENANCE lst-code PROVED  OBJECT 0010000034001327
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST prikaz.lst:337 N_GEN 0383 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST prikaz.lst:338 N_GEN 0384 КОМАНДА 07 30 00163 10163 ПБ
// НАВЦП1
// COMMENT-SOURCE prikaz.be:308 СБРОСИТЬ ТР5
// COMMENT-SOURCE prikaz.be:309 СБРОС М1
// PROVENANCE lst-code PROVED  OBJECT 0640000037000163
    emit_word(W_0098, f);
    // === SECTION: ВЗ ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST prikaz.lst:342 N_GEN 0386 КОМАНДА 01 24 00000 ВЗ УИА (М1)
// ДЛЯ ВРЕМЕНИ
// GENERATED/FROM-LST prikaz.lst:343 N_GEN 0387 КОМАНДА 07 010 1326 11326 СЧ ТР4
// COMMENT-SOURCE prikaz.be:310 ПЕРЕХОД К НАВЦП1
// COMMENT-SOURCE prikaz.be:312 СБРОС М1
// PROVENANCE lst-code PROVED  OBJECT 0640000034101326
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST prikaz.lst:344 N_GEN 0388 КОМАНДА 07 012 1332 11332 НТЖ
// =П’А’
// GENERATED/FROM-LST prikaz.lst:345 N_GEN 0389 КОМАНДА 07 27 00146 10146 ПЕ ВЗ1
// НЕ ВЦПА
// COMMENT-SOURCE prikaz.be:313 ЗАГРУЗИТЬ ТР4
// COMMENT-SOURCE prikaz.be:314 СРАВНИТЬ С "А"
// PROVENANCE lst-code PROVED  OBJECT 3412133236700146
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST prikaz.lst:346 N_GEN 0390 КОМАНДА 00 010 0000 СЧ ШКСПЕЦ
// GENERATED/FROM-LST prikaz.lst:347 N_GEN 0391 КОМАНДА 07 30 00154 10154 ПБ ВЦ2
// GENERATED/N2 L: +ДИСП70/ШКСПЕЦ=000142 +extra 00000
// COMMENT-SOURCE prikaz.be:315 НЕ СОВПАЛО – ВЗ1
// COMMENT-SOURCE prikaz.be:316 ЗАГРУЗИТЬ ШКСПЕЦ (ШКАЛА СПЕЦ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010014237000154
    emit_word(W_0101, f);
    // === SECTION: ВЗ1 ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST prikaz.lst:349 N_GEN 0393 КОМАНДА 07 010 1326 11326 ВЗ1 СЧ
// ТР4
// GENERATED/FROM-LST prikaz.lst:350 N_GEN 0394 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 20000
// COMMENT-SOURCE prikaz.be:317 ПЕРЕХОД К ВЦ2
// COMMENT-SOURCE prikaz.be:319 ЗАГРУЗИТЬ ТР4
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600120546
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST prikaz.lst:351 N_GEN 0395 КОМАНДА 07 27 00152 10152 ПЕ ВЦ1
// GENERATED/FROM-LST prikaz.lst:353 N_GEN 0397 КОМАНДА 07 22 01155 11155 МОДА
// NКТСЛ
// COMMENT-SOURCE prikaz.be:320 СРАВНИТЬ С 377
// COMMENT-SOURCE prikaz.be:321 НЕ СОВПАЛО – ВЦ1
// COMMENT-SOURCE prikaz.be:322 == ЭТО СТRL/О ==
// PROVENANCE lst-code PROVED  OBJECT 3670015236201155
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST prikaz.lst:355 N_GEN 0398 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST prikaz.lst:356 N_GEN 0399 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST prikaz.lst:357 N_GEN 0400 КОМАНДА 07 30 00163 10163 ПБ
// НАВЦП1
// COMMENT-SOURCE prikaz.be:323 АДРЕС ПРОЦЕДУРЫ NКТСЛ
// COMMENT-SOURCE prikaz.be:324 ВЫЗОВ NКТСЛ
// COMMENT-SOURCE prikaz.be:325 М5=НОМЕР КАНАЛА
// PROVENANCE lst-code PROVED  OBJECT 0040000537000163
    emit_word(W_0105, f);
    // === SECTION: ВЦ1 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST prikaz.lst:359 N_GEN 0402 КОМАНДА 07 010 1327 11327 ВЦ1 СЧ
// ТР5
// GENERATED/FROM-LST prikaz.lst:360 N_GEN 0403 КОМАНДА 07 27 00154 10154 ПЕ ВЦ2
// COMMENT-SOURCE prikaz.be:326 ПЕРЕХОД К НАВЦП1
// COMMENT-SOURCE prikaz.be:328 ЗАГРУЗИТЬ ТР5
// PROVENANCE lst-code PROVED  OBJECT 3410132736700154
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST prikaz.lst:361 N_GEN 0404 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST prikaz.lst:362 N_GEN 0405 КОМАНДА 00 012 0000 НТЖ ШКСПЕЦ
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКСПЕЦ=000142 +extra 20000
// COMMENT-SOURCE prikaz.be:329 ЕСЛИ НЕ 0 – ВЦ2
// COMMENT-SOURCE prikaz.be:330 ЗАГРУЗИТЬ ВСЕЕД
// PROVENANCE lst-reloc TESTED  OBJECT 0010016300120142
    emit_word(W_0107, f);
    // === SECTION: .ДА ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST prikaz.lst:363 N_GEN 0406 КОМАНДА 00 011 0000 ВЦ2 И ШКРЗ
// GENERATED/FROM-LST prikaz.lst:367 N_GEN 0410 КОМАНДА 00 015 0000 ИЛИ ШСОСТ7
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 10000
// GENERATED/N2 R: +КОНФУС/ШСОСТ7=071664 +extra 50000
// COMMENT-SOURCE prikaz.be:331 СБРОСИТЬ ШКСПЕЦ
// COMMENT-SOURCE prikaz.be:332 ПРИМЕНИТЬ К ШКРЗ (ШКАЛА ЗАКРЫТЫХ)
// COMMENT-SOURCE prikaz.be:334 УСЛОВНАЯ КОМПИЛЯЦИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0111210301151664
    emit_word(W_0108, f);
    // === SECTION: .ОБЩ ===
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST prikaz.lst:368 N_GEN 0411 КОМАНДА 00 012 0000 НТЖ ШСОСТ7
// GENERATED/FROM-LST prikaz.lst:371 N_GEN 0414 КОМАНДА 07 26 00434 10434 ПО
// ТНЕТ
// GENERATED/N2 L: +КОНФУС/ШСОСТ7=071664 +extra 20000
// COMMENT-SOURCE prikaz.be:338 ОБЪЕДИНИТЬ С ШСОСТ7 (ДЛЯ К-71)
// COMMENT-SOURCE prikaz.be:339 СБРОСИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0112166436600434
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST prikaz.lst:372 N_GEN 0415 КОМАНДА 07 000 1327 11327 ЗП ТР5
// COMMENT-SOURCE prikaz.be:342 ЕСЛИ 0 – ТНЕТ (НЕТ ЗАДАЧ)
// COMMENT-SOURCE prikaz.be:343 СОХРАНИТЬ ОТФИЛЬТРОВАННУЮ ШКАЛУ
// PROVENANCE lst-code PROVED  OBJECT 3400132702200000
    emit_word(W_0110, f);
    // === SECTION: ПОИСКЗ ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST prikaz.lst:374 N_GEN 0416 КОМАНДА 00 023 0000  ПОИСКЗ НЕД
// GENERATED/FROM-LST prikaz.lst:375 N_GEN 0417 КОМАНДА 00 040 0005  УИ    М5
// COMMENT-SOURCE prikaz.be:344 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0023000000400005
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST prikaz.lst:376 N_GEN 0418 КОМАНДА 07 010 1327 11327 СЧ ТР5
// GENERATED/FROM-LST prikaz.lst:377 N_GEN 0419 КОМАНДА 05 012 0102 НТЖ
// Е48-1(М5)
// COMMENT-SOURCE prikaz.be:345 М5=НОМЕР ЗАДАЧИ
// COMMENT-SOURCE prikaz.be:346 ЗАГРУЗИТЬ ТР5
// PROVENANCE lst-code PROVED  OBJECT 3410132724120102
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST prikaz.lst:378 N_GEN 0420 КОМАНДА 07 000 1327 11327 ЗП ТР5
// GENERATED/FROM-LST prikaz.lst:380 N_GEN 0422 КОМАНДА 07 010 1326 11326 СЧ ТР4
// COMMENT-SOURCE prikaz.be:347 СБРОСИТЬ БИТ
// COMMENT-SOURCE prikaz.be:348 ОБНОВИТЬ
// COMMENT-SOURCE prikaz.be:349 == ВЦП <ПАР-Р> ==
// PROVENANCE lst-code PROVED  OBJECT 3400132734101326
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST prikaz.lst:381 N_GEN 0423 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST prikaz.lst:382 N_GEN 0424 КОМАНДА 07 27 00171 10171 ПЕ
// ВРЗА НЕТ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// COMMENT-SOURCE prikaz.be:350 ЗАГРУЗИТЬ ТР4
// COMMENT-SOURCE prikaz.be:351 СРАВНИТЬ С ПРОБЕЛОМ
// PROVENANCE lst-reloc TESTED  OBJECT 0012043636700171
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST prikaz.lst:385 N_GEN 0427 КОМАНДА 07 22 00171 10171 МОДА
// НЕТОБМ
// GENERATED/FROM-LST prikaz.lst:386 N_GEN 0428 КОМАНДА 12 24 00000  УИА   (М12)
// COMMENT-SOURCE prikaz.be:352 НЕ СОВПАЛО – ВРЗА
// COMMENT-SOURCE prikaz.be:354 МЕТКА
// COMMENT-SOURCE prikaz.be:355 АДРЕС ВОЗВРАТА (ЕСЛИ НЕТ ОБМЕНА)
// PROVENANCE lst-code PROVED  OBJECT 3620017152400000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST prikaz.lst:387 N_GEN 0429 КОМАНДА 07 22 00734 10734 МОДА
// NНNУ
// GENERATED/FROM-LST prikaz.lst:388 N_GEN 0430 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE prikaz.be:356 М12=АДРЕС НЕТОБМ
// COMMENT-SOURCE prikaz.be:357 АДРЕС ПРОЦЕДУРЫ NНNУ
// PROVENANCE lst-code PROVED  OBJECT 3620073477100000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST prikaz.lst:389 N_GEN 0431 КОМАНДА 07 22 00634 10634 МОДА
// ДПОЛЕ
// GENERATED/FROM-LST prikaz.lst:390 N_GEN 0432 КОМАНДА 12 24 00000  УИА   (М12)
// COMMENT-SOURCE prikaz.be:358 ВЫЗОВ NНNУ (ПОИСК НОМЕРА УСТРОЙСТВА)
// COMMENT-SOURCE prikaz.be:359 АДРЕС ДОПОЛНИТЕЛЬНОГО ПОЛЯ
// PROVENANCE lst-code PROVED  OBJECT 3620063452400000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST prikaz.lst:391 N_GEN 0433 КОМАНДА 07 22 00755 10755 МОДА
// ПЕЧОБМ
// GENERATED/FROM-LST prikaz.lst:392 N_GEN 0434 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE prikaz.be:360 М12=АДРЕС ДПОЛЕ
// COMMENT-SOURCE prikaz.be:361 АДРЕС ПЕЧОБМ
// PROVENANCE lst-code PROVED  OBJECT 3620075577100000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST prikaz.lst:393 N_GEN 0435 КОМАНДА 16 24 00634 УИА
// ДПОЛЕ-П(М16)
// GENERATED/FROM-LST prikaz.lst:394 N_GEN 0436 КОМАНДА 07 22 00715 10715 МОДА
// ЗВР2
// COMMENT-SOURCE prikaz.be:362 ВЫЗОВ ПЕЧОБМ (ПЕЧАТЬ ОБМЕНА)
// COMMENT-SOURCE prikaz.be:363 АДРЕС ДПОЛЕ
// PROVENANCE lst-code PROVED  OBJECT 7240063436200715
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST prikaz.lst:396 N_GEN 0437 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0120, f);
    // === SECTION: ВРЗА ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST prikaz.lst:400 N_GEN 0441 КОМАНДА 07 010 0540 10540 ВРЗА
// СЧ КОПР1
// GENERATED/FROM-LST prikaz.lst:401 N_GEN 0442 КОМАНДА 07 000 0615 10615 ЗП
// ПОЛЕ
// COMMENT-SOURCE prikaz.be:364 АДРЕС ЗВР2
// COMMENT-SOURCE prikaz.be:365 ВЫЗОВ ЗВР2 (ПЕЧАТЬ)
// COMMENT-SOURCE prikaz.be:367 МЕТКА (ПРИ ОТСУТСТВИИ ОБМЕНА)
// COMMENT-SOURCE prikaz.be:369 ЗАГРУЗИТЬ КОПР1 (ШАБЛОН)
// PROVENANCE lst-code PROVED  OBJECT 3410054034000615
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST prikaz.lst:402 N_GEN 0443 КОМАНДА 07 000 0634 10634 ЗП
// ДПОЛЕ
// GENERATED/FROM-LST prikaz.lst:403 N_GEN 0444 КОМАНДА 05 010 0000 СЧ
// ТУСП-1(М5)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prikaz.be:370 ЗАПИСАТЬ В ПОЛЕ
// COMMENT-SOURCE prikaz.be:371 ЗАПИСАТЬ В ДПОЛЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3400063424102222
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST prikaz.lst:406 N_GEN 0445 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST prikaz.lst:407 N_GEN 0446 КОМАНДА 07 010 1326 11326 СЧ ТР4
// COMMENT-SOURCE prikaz.be:372 АДРЕС ИПЗ ЗАДАЧИ
// COMMENT-SOURCE prikaz.be:373 М14=АДРЕС ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 0040001434101326
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST prikaz.lst:408 N_GEN 0447 КОМАНДА 07 012 1333 11333 НТЖ
// =П’Т’
// GENERATED/FROM-LST prikaz.lst:409 N_GEN 0448 КОМАНДА 07 27 00223 10223 ПЕ
// НЕВЦПТ
// COMMENT-SOURCE prikaz.be:374 ЗАГРУЗИТЬ ТР4
// COMMENT-SOURCE prikaz.be:375 СРАВНИТЬ С "Т"
// PROVENANCE lst-code PROVED  OBJECT 3412133336700223
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST prikaz.lst:410 N_GEN 0449 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST prikaz.lst:411 N_GEN 0450 КОМАНДА 07 26 00434 10434 ПО
// ТНЕТ НЕТ ДИАЛ.ЗАДАЧИ , ЕСЛИ 0 ТНЕТ
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// COMMENT-SOURCE prikaz.be:376 НЕ СОВПАЛО – НЕВЦПТ
// COMMENT-SOURCE prikaz.be:377 ЗАГРУЗИТЬ ШЗНКТ (ШКАЛА ЗАДАЧ С ТЕРМ)
// PROVENANCE lst-reloc TESTED  OBJECT 0110700336600434
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST prikaz.lst:414 N_GEN 0453 КОМАНДА 14 010 0000 СЧ
// ТЕРЕЗА(М14)
// GENERATED/FROM-LST prikaz.lst:415 N_GEN 0454 КОМАНДА 07 26 00430 10430 ПО
// ПОИСК1
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE prikaz.be:378 ЕСЛИ 0 – ТНЕТ
// COMMENT-SOURCE prikaz.be:380 ВЫДАЧА ПЕРЕЧНЯ ТЕРМИНАЛОВ ЗАДАЧИ
// COMMENT-SOURCE prikaz.be:381 ЗАГРУЗИТЬ ТЕРЕЗА (ТЕРМИНАЛЫ ЗАДАЧИ)
// PROVENANCE lst-reloc TESTED  OBJECT 6010007536600430
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST prikaz.lst:416 N_GEN 0455 КОМАНДА 07 000 0047 10047 ЗП
// ДТЕРЕЗ
// GENERATED/FROM-LST prikaz.lst:417 N_GEN 0456 КОМАНДА 00 023 0000  НЕД
// COMMENT-SOURCE prikaz.be:382 ЕСЛИ 0 – ПОИСК1 (НЕТ ТЕРМИНАЛОВ)
// COMMENT-SOURCE prikaz.be:383 СОХРАНИТЬ В ДТЕРЕЗ
// PROVENANCE lst-code PROVED  OBJECT 3400004700230000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST prikaz.lst:418 N_GEN 0457 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST prikaz.lst:419 N_GEN 0458 КОМАНДА 07 010 0047 10047 СЧ
// ДТЕРЕЗ
// COMMENT-SOURCE prikaz.be:384 НАЙТИ СТАРШИЙ БИТ
// COMMENT-SOURCE prikaz.be:385 М10=НОМЕР ТЕРМИНАЛА
// PROVENANCE lst-code PROVED  OBJECT 0040001034100047
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST prikaz.lst:420 N_GEN 0459 КОМАНДА 10 012 0102 НТЖ
// Е48-1(М10)
// GENERATED/FROM-LST prikaz.lst:421 N_GEN 0460 КОМАНДА 07 000 0047 10047 ЗП
// ДТЕРЕЗ СТ.НОМЕР НЕ ВЫДАВАТЬ , СОХРАНИТЬ
// COMMENT-SOURCE prikaz.be:386 ЗАГРУЗИТЬ ДТЕРЕЗ
// COMMENT-SOURCE prikaz.be:387 СБРОСИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 4012010234000047
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST prikaz.lst:422 N_GEN 0461 КОМАНДА 07 26 00223 10223 ПО
// НЕВЦПТ
// COMMENT-SOURCE prikaz.be:388 СОХРАНИТЬ
// COMMENT-SOURCE prikaz.be:389 ЕСЛИ 0 – НЕВЦПТ
// PROVENANCE lst-code PROVED  OBJECT 3660022302200000
    emit_word(W_0130, f);
    // === SECTION: ВЦПТ0 ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST prikaz.lst:424 N_GEN 0462 КОМАНДА 07 010 0600 10600 ВЦПТ0
// СЧ КОПР
// GENERATED/FROM-LST prikaz.lst:425 N_GEN 0463 КОМАНДА 07 000 0634 10634 ЗП
// ДПОЛЕ
// COMMENT-SOURCE prikaz.be:390 ЗАГРУЗИТЬ КОПР (ШАБЛОН "Т")
// PROVENANCE lst-code PROVED  OBJECT 3410060034000634
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST prikaz.lst:426 N_GEN 0464 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST prikaz.lst:427 N_GEN 0465 КОМАНДА 11 24 00014 УИА 12(М11)
// COMMENT-SOURCE prikaz.be:391 ЗАПИСАТЬ В ДПОЛЕ
// COMMENT-SOURCE prikaz.be:392 СБРОС М13 (СЧЁТЧИК ТЕРМИНАЛОВ)
// PROVENANCE lst-code PROVED  OBJECT 5640000046400014
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST prikaz.lst:428 N_GEN 0466 КОМАНДА 07 010 1334 11334 СЧ
// =М40П’ ’
// GENERATED/FROM-LST prikaz.lst:429 N_GEN 0467 КОМАНДА 07 000 1321 11321 ЗП
// МАРШ
// COMMENT-SOURCE prikaz.be:393 М11=12 (МАКС. ТЕРМИНАЛОВ)
// COMMENT-SOURCE prikaz.be:394 ЗАГРУЗИТЬ ПРОБЕЛ
// PROVENANCE lst-code PROVED  OBJECT 3410133434001321
    emit_word(W_0133, f);
    // === SECTION: ВЦПТ1 ===
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST prikaz.lst:431 N_GEN 0469 КОМАНДА 07 010 0047 10047 ВЦПТ1
// СЧ ДТЕРЕЗ
// GENERATED/FROM-LST prikaz.lst:432 N_GEN 0470 КОМАНДА 07 26 00220 10220 ПО
// ВЦПТТ
// COMMENT-SOURCE prikaz.be:395 СОХРАНИТЬ В МАРШ (ПРИЗНАК)
// COMMENT-SOURCE prikaz.be:397 ЗАГРУЗИТЬ ДТЕРЕЗ
// PROVENANCE lst-code PROVED  OBJECT 3410004736600220
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST prikaz.lst:433 N_GEN 0471 КОМАНДА 07 22 01274 11274 МОДА
// ТТТЕРМ
// GENERATED/FROM-LST prikaz.lst:434 N_GEN 0472 КОМАНДА 02 31 00000  ПВ    (М2)
// COMMENT-SOURCE prikaz.be:398 ЕСЛИ 0 – ВЦПТТ (ВСЕ ВЫВЕДЕНЫ)
// COMMENT-SOURCE prikaz.be:399 АДРЕС ПРОЦЕДУРЫ ТТТЕРМ
// PROVENANCE lst-code PROVED  OBJECT 3620127413100000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST prikaz.lst:435 N_GEN 0473 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST prikaz.lst:436 N_GEN 0474 КОМАНДА 07 000 0635 10635 ЗП
// ДПОЛЕ+1
// COMMENT-SOURCE prikaz.be:400 ВЫЗОВ ТТТЕРМ
// COMMENT-SOURCE prikaz.be:401 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 5620000034000635
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST prikaz.lst:438 N_GEN 0476 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST prikaz.lst:439 N_GEN 0477 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE prikaz.be:402 ЗАПИСАТЬ НОМЕР ТЕРМИНАЛА
// COMMENT-SOURCE prikaz.be:403 МЕТКА
// COMMENT-SOURCE prikaz.be:404 ЗАГРУЗИТЬ ВСЕЕД (РАЗДЕЛИТЕЛЬ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010016356200000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST prikaz.lst:440 N_GEN 0478 КОМАНДА 07 000 0636 10636 ЗП
// ДПОЛЕ+2
// GENERATED/FROM-LST prikaz.lst:441 N_GEN 0479 КОМАНДА 13 25 00001 СЛИА 1(М13)
// COMMENT-SOURCE prikaz.be:405 АДРЕС
// COMMENT-SOURCE prikaz.be:406 ЗАПИСАТЬ РАЗДЕЛИТЕЛЬ
// PROVENANCE lst-code PROVED  OBJECT 3400063656500001
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST prikaz.lst:442 N_GEN 0480 КОМАНДА 11 25 77777 СЛИА -1(М11)
// GENERATED/FROM-LST prikaz.lst:443 N_GEN 0481 КОМАНДА 07 22 00215 10215 МОДА
// ВЦПТ4
// COMMENT-SOURCE prikaz.be:407 М13=М13+1
// COMMENT-SOURCE prikaz.be:408 М11=М11-1
// PROVENANCE lst-code PROVED  OBJECT 4657777736200215
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST prikaz.lst:444 N_GEN 0482 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/FROM-LST prikaz.lst:445 N_GEN 0483 КОМАНДА 07 30 00206 10206 ПБ
// ВЦПТ1
// COMMENT-SOURCE prikaz.be:409 АДРЕС
// COMMENT-SOURCE prikaz.be:410 ЕСЛИ М11=0 – ВЦПТ4
// PROVENANCE lst-code PROVED  OBJECT 4740000037000206
    emit_word(W_0140, f);
    // === SECTION: ВЦПТ4 ===
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST prikaz.lst:446 N_GEN 0484 КОМАНДА 16 24 00634 ВЦПТ4 УИА
// ДПОЛЕ-П(М16)
// GENERATED/FROM-LST prikaz.lst:447 N_GEN 0485 КОМАНДА 07 22 00715 10715 МОДА
// ЗВР2
// COMMENT-SOURCE prikaz.be:411 ПЕРЕХОД К ВЦПТ1
// COMMENT-SOURCE prikaz.be:412 АДРЕС ДПОЛЕ
// PROVENANCE lst-code PROVED  OBJECT 7240063436200715
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST prikaz.lst:449 N_GEN 0486 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST prikaz.lst:450 N_GEN 0487 КОМАНДА 07 30 00203 10203 ПБ
// ВЦПТ0
// COMMENT-SOURCE prikaz.be:413 АДРЕС
// COMMENT-SOURCE prikaz.be:414 ПЕЧАТЬ
// COMMENT-SOURCE prikaz.be:415 ПОВТОРИТЬ (СЛЕД. ПОРЦИЯ)
// PROVENANCE lst-code PROVED  OBJECT 3700020302200000
    emit_word(W_0143, f);
    // === SECTION: ВЦПТТ ===
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST prikaz.lst:452 N_GEN 0488 КОМАНДА 07 22 00223 10223 ВЦПТТ
// МОДА НЕВЦПТ
// GENERATED/FROM-LST prikaz.lst:453 N_GEN 0489 КОМАНДА 13 34 00000  ПИО   (М13)
// COMMENT-SOURCE prikaz.be:416 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620022357400000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST prikaz.lst:454 N_GEN 0490 КОМАНДА 16 24 00634 УИА
// ДПОЛЕ-П(М16)
// GENERATED/FROM-LST prikaz.lst:455 N_GEN 0491 КОМАНДА 07 22 00715 10715 МОДА
// ЗВР2 С: ПЕРЕЧ.ФИЗ.N ТЕРМ. , ПЕЧАТЬ
// COMMENT-SOURCE prikaz.be:417 ЕСЛИ М13=0 – НЕВЦПТ
// COMMENT-SOURCE prikaz.be:418 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 7240063436200715
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST prikaz.lst:457 N_GEN 0492 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0146, f);
    // === SECTION: НЕВЦПТ ===
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST prikaz.lst:461 N_GEN 0496 КОМАНДА 00 042 0005 НЕВЦПТ СЧИ
// М5
// GENERATED/FROM-LST prikaz.lst:462 N_GEN 0497 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE prikaz.be:419 ПЕЧАТЬ
// COMMENT-SOURCE prikaz.be:422 ------ N ПРОГР.КАНАЛА ------*
// COMMENT-SOURCE prikaz.be:424 СЧИТАТЬ М5 (НОМЕР ЗАДАЧИ)
// PROVENANCE lst-code PROVED  OBJECT 0042000500360026
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST prikaz.lst:463 N_GEN 0498 КОМАНДА 07 021 0674 10674 РЗБ
// НН77НН
// GENERATED/FROM-LST prikaz.lst:464 N_GEN 0499 КОМАНДА 07 015 1322 11322 ИЛИ
// УР00РУ
// COMMENT-SOURCE prikaz.be:425 СДВИГ ВЛЕВО НА 42
// COMMENT-SOURCE prikaz.be:426 РАЗОБРАТЬ ПО МАСКЕ
// PROVENANCE lst-code PROVED  OBJECT 3421067434151322
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST prikaz.lst:465 N_GEN 0500 КОМАНДА 07 000 0620 10620 ЗП
// ПОЛЕ+3
// GENERATED/FROM-LST prikaz.lst:466 N_GEN 0501 КОМАНДА 00 010 0000  СЧ    МСК1
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 00000
// COMMENT-SOURCE prikaz.be:427 ОБЪЕДИНИТЬ С ШАБЛОНОМ
// COMMENT-SOURCE prikaz.be:428 ЗАПИСАТЬ В ПОЛЕ+3
// PROVENANCE lst-reloc TESTED  OBJECT 3400062001107204
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST prikaz.lst:467 N_GEN 0502 КОМАНДА 00 011 0000 И Е48П24
// GENERATED/FROM-LST prikaz.lst:468 N_GEN 0503 КОМАНДА 07 000 0621 10621 ЗП
// ПОЛЕ+4 РРР000 ИЛИ УУУ000 , ЗАПИСАТЬ В ПОЛЕ+4
// GENERATED/N2 L: +ДИСП70/Е48П24=003310 +extra 10000
// COMMENT-SOURCE prikaz.be:429 ЗАГРУЗИТЬ МСК1 (МАСКА)
// COMMENT-SOURCE prikaz.be:430 ВЫДЕЛИТЬ СТАРШИЕ БИТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011331034000621
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST prikaz.lst:471 N_GEN 0504 КОМАНДА 14 010 0000 СЧ И(М14)
// GENERATED/FROM-LST prikaz.lst:472 N_GEN 0505 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE prikaz.be:431 ЗАПИСАТЬ В ПОЛЕ+4
// COMMENT-SOURCE prikaz.be:432 ЗАГРУЗИТЬ И(М14) (ИНФ. О ГЛАВНОЙ)
// PROVENANCE lst-reloc TESTED  OBJECT 6010003300360125
    emit_word(W_0151, f);
    // === SECTION: .ДА1 ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST prikaz.lst:473 N_GEN 0506 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST prikaz.lst:477 N_GEN 0510 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE prikaz.be:433 СДВИГ
// COMMENT-SOURCE prikaz.be:434 ВЫДЕЛИТЬ НОМЕР ГЛАВНОЙ ЗАДАЧИ
// COMMENT-SOURCE prikaz.be:436 УСЛОВНАЯ КОМПИЛЯЦИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200400017
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST prikaz.lst:478 N_GEN 0511 КОМАНДА 07 26 00236 10236 ПО
// ШИФР
// GENERATED/FROM-LST prikaz.lst:479 N_GEN 0512 КОМАНДА 17 010 0102 СЧ
// Е48-1(М17)
// COMMENT-SOURCE prikaz.be:440 СОХРАНИТЬ В М17
// COMMENT-SOURCE prikaz.be:441 ЕСЛИ 0 – ШИФР
// PROVENANCE lst-code PROVED  OBJECT 3660023674100102
    emit_word(W_0153, f);
    // === SECTION: .ОБЩ1 ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST prikaz.lst:480 N_GEN 0513 КОМАНДА 00 012 0000 НТЖ ШСОСТ7
// GENERATED/FROM-LST prikaz.lst:483 N_GEN 0516 КОМАНДА 07 26 00236 10236 ПО
// ШИФР
// GENERATED/N2 L: +КОНФУС/ШСОСТ7=071664 +extra 20000
// COMMENT-SOURCE prikaz.be:442 ЗАГРУЗИТЬ МАСКУ ГЛАВНОЙ
// COMMENT-SOURCE prikaz.be:443 СБРОСИТЬ БИТЫ СОСТОЯНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0112166436600236
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST prikaz.lst:484 N_GEN 0517 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST prikaz.lst:485 N_GEN 0518 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE prikaz.be:446 ЕСЛИ 0 – ШИФР
// COMMENT-SOURCE prikaz.be:447 СЧИТАТЬ М17
// PROVENANCE lst-code PROVED  OBJECT 0042001700360026
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST prikaz.lst:486 N_GEN 0519 КОМАНДА 07 021 1335 11335 РЗБ
// =П’770000’
// GENERATED/FROM-LST prikaz.lst:487 N_GEN 0520 КОМАНДА 07 015 1336 11336 ИЛИ
// =П’00 000’
// COMMENT-SOURCE prikaz.be:448 СДВИГ
// COMMENT-SOURCE prikaz.be:449 РАЗОБРАТЬ
// PROVENANCE lst-code PROVED  OBJECT 3421133534151336
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST prikaz.lst:488 N_GEN 0521 КОМАНДА 07 000 0621 10621 ЗП
// ПОЛЕ+4 <ПРОГР.КАНАЛ ГЛ.З-ЧИ> 000 , ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:450 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:451 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:453 ------ ШИФР МАТЕМАТИКА ------*
// PROVENANCE lst-code PROVED  OBJECT 3400062102200000
    emit_word(W_0157, f);
    // === SECTION: ШИФР ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST prikaz.lst:493 N_GEN 0525 КОМАНДА 14 010 0000 ШИФР СЧ
// ШИФРМ(М14)
// GENERATED/FROM-LST prikaz.lst:494 N_GEN 0526 КОМАНДА 00 021 0000  РЗБ   МСК1
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// COMMENT-SOURCE prikaz.be:455 ЗАГРУЗИТЬ ШИФРМ (ШИФР ЗАДАЧИ)
// PROVENANCE lst-reloc TESTED  OBJECT 6010007701217204
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST prikaz.lst:495 N_GEN 0527 КОМАНДА 07 000 0616 10616 ЗП
// ПОЛЕ+1 НАЧАЛО ШИФРА
// GENERATED/FROM-LST prikaz.lst:496 N_GEN 0528 КОМАНДА 14 010 0000 СЧ
// ШИФРМ(М14)
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE prikaz.be:456 РАЗОБРАТЬ ПЕРВУЮ ПОЛОВИНУ
// COMMENT-SOURCE prikaz.be:457 ЗАПИСАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400061660100077
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST prikaz.lst:497 N_GEN 0529 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST prikaz.lst:498 N_GEN 0530 КОМАНДА 00 021 0000  РЗБ   МСК1
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// COMMENT-SOURCE prikaz.be:458 ЗАГРУЗИТЬ ШИФРМ
// COMMENT-SOURCE prikaz.be:459 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036005001217204
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST prikaz.lst:499 N_GEN 0531 КОМАНДА 07 000 0617 10617 ЗП
// ПОЛЕ+2 КОНЕЦ ШИФРА
// COMMENT-SOURCE prikaz.be:460 РАЗОБРАТЬ ВТОРУЮ ПОЛОВИНУ
// COMMENT-SOURCE prikaz.be:461 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:463 ------ ДАЙ N ТЕРМ ------*
// PROVENANCE lst-code PROVED  OBJECT 3400061702200000
    emit_word(W_0161, f);
    // === SECTION: ТЕРМ ===
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST prikaz.lst:504 N_GEN 0535 КОМАНДА 07 010 1337 11337 ТЕРМ
// СЧ =М40В’7’
// GENERATED/FROM-LST prikaz.lst:505 N_GEN 0536 КОМАНДА 07 000 1321 11321 ЗП
// МАРШ
// COMMENT-SOURCE prikaz.be:465 ЗАГРУЗИТЬ МАСКУ (7 ТЕРМИНАЛОВ)
// PROVENANCE lst-code PROVED  OBJECT 3410133734001321
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST prikaz.lst:506 N_GEN 0537 КОМАНДА 14 010 0000 СЧ
// ТЕРЕЗА(М14)
// GENERATED/FROM-LST prikaz.lst:507 N_GEN 0538 КОМАНДА 07 26 00247 10247 ПО
// ПОРИ
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE prikaz.be:466 СОХРАНИТЬ В МАРШ
// COMMENT-SOURCE prikaz.be:467 ЗАГРУЗИТЬ ТЕРЕЗА
// PROVENANCE lst-reloc TESTED  OBJECT 6010007536600247
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST prikaz.lst:508 N_GEN 0539 КОМАНДА 07 000 0047 10047 ЗП
// ДТЕРЕЗ
// GENERATED/FROM-LST prikaz.lst:509 N_GEN 0540 КОМАНДА 07 22 01274 11274 МОДА
// ТТТЕРМ
// COMMENT-SOURCE prikaz.be:468 ЕСЛИ 0 – ПОРИ
// COMMENT-SOURCE prikaz.be:469 СОХРАНИТЬ В ДТЕРЕЗ
// PROVENANCE lst-code PROVED  OBJECT 3400004736201274
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST prikaz.lst:511 N_GEN 0541 КОМАНДА 02 31 00000  ПВ    (М2)
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000013100000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST prikaz.lst:512 N_GEN 0542 КОМАНДА 07 000 0615 10615 ЗП
// ПОЛЕ
// COMMENT-SOURCE prikaz.be:470 АДРЕС
// COMMENT-SOURCE prikaz.be:471 ВЫЗОВ ТТТЕРМ
// COMMENT-SOURCE prikaz.be:472 ЗАПИСАТЬ В ПОЛЕ
// PROVENANCE lst-code PROVED  OBJECT 3400061502200000
    emit_word(W_0166, f);
    // === SECTION: ПОРИ ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST prikaz.lst:515 N_GEN 0544 КОМАНДА 07 22 00267 10267 ПОРИ
// МОДА ВРЗ
// GENERATED/FROM-LST prikaz.lst:516 N_GEN 0545 КОМАНДА 02 24 00000  УИА   (М2)
// COMMENT-SOURCE prikaz.be:474 АДРЕС ВОЗВРАТА
// PROVENANCE lst-code PROVED  OBJECT 3620026712400000
    emit_word(W_0167, f);
    // === SECTION: НЕТТЕР ===
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST prikaz.lst:517 N_GEN 0546 КОМАНДА 07 010 1326 11326 НЕТТЕР
// СЧ ТР4
// GENERATED/FROM-LST prikaz.lst:518 N_GEN 0547 КОМАНДА 07 012 1340 11340 НТЖ
// =П’К’
// COMMENT-SOURCE prikaz.be:475 М2=АДРЕС ВРЗ
// COMMENT-SOURCE prikaz.be:476 ЗАГРУЗИТЬ ТР4
// PROVENANCE lst-code PROVED  OBJECT 3410132634121340
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST prikaz.lst:519 N_GEN 0548 КОМАНДА 07 26 00457 10457 ПО КТО
// GENERATED/FROM-LST prikaz.lst:523 N_GEN 0552 КОМАНДА 14 010 0000 СЧ ЯЧВР(М14)
// GENERATED/N2 R: +ДИСП70/ЯЧВР=000066 +extra 00000
// COMMENT-SOURCE prikaz.be:477 СРАВНИТЬ С "К"
// COMMENT-SOURCE prikaz.be:478 СОВПАЛО – КТО (ЗАПРОС ФИО)
// COMMENT-SOURCE prikaz.be:480 ------ ВРЕМЯ СЧЕТА ------*
// PROVENANCE lst-reloc TESTED  OBJECT 3660045760100066
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST prikaz.lst:524 N_GEN 0553 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST prikaz.lst:525 N_GEN 0554 КОМАНДА 00 036 0060 СДА 64-16 9
// СТАРШ.РАЗР.ВРЕМЕНИ , СДВИГ ОБРАТНО
// COMMENT-SOURCE prikaz.be:482 ЗАГРУЗИТЬ ЯЧВР (ЗАКАЗАННОЕ ВРЕМЯ)
// COMMENT-SOURCE prikaz.be:483 СДВИГ ВПРАВО НА 39
// PROVENANCE lst-code PROVED  OBJECT 0036014700360060
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST prikaz.lst:526 N_GEN 0555 КОМАНДА 07 000 0047 10047 ЗП R2
// GENERATED/FROM-LST prikaz.lst:527 N_GEN 0556 КОМАНДА 14 010 0043 СЧ 35(М14)
// COMMENT-SOURCE prikaz.be:484 СДВИГ ОБРАТНО
// COMMENT-SOURCE prikaz.be:485 СОХРАНИТЬ В R2
// PROVENANCE lst-code PROVED  OBJECT 3400004760100043
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST prikaz.lst:528 N_GEN 0557 КОМАНДА 00 036 0140 СДА 64+32
// МЛАДШ.16 РАЗР. , СДВИГ
// GENERATED/FROM-LST prikaz.lst:529 N_GEN 0558 КОМАНДА 07 015 0047 10047 ИЛИ R2
// COMMENT-SOURCE prikaz.be:486 ЗАГРУЗИТЬ 35-Е СЛОВО (ВРЕМЯ СЧЕТА)
// COMMENT-SOURCE prikaz.be:487 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036014034150047
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST prikaz.lst:530 N_GEN 0559 КОМАНДА 07 000 0047 10047 ЗП R2
// ЗАКАЗ.ВРЕМЯ СЧЕТА , СОХРАНИТЬ
// GENERATED/FROM-LST prikaz.lst:531 N_GEN 0560 КОМАНДА 14 010 0047 СЧ 39(М14)
// COMMENT-SOURCE prikaz.be:488 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:489 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3400004760100047
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST prikaz.lst:532 N_GEN 0561 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST prikaz.lst:533 N_GEN 0562 КОМАНДА 14 013 0047 СЛЦ 39(М14)
// COMMENT-SOURCE prikaz.be:490 ЗАГРУЗИТЬ 39-Е (ВРЕМЯ ПРОЦЕССОРА)
// COMMENT-SOURCE prikaz.be:491 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036004760130047
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST prikaz.lst:536 N_GEN 0563 КОМАНДА 14 013 0041 СЛЦ 33(М14)
// GENERATED/FROM-LST prikaz.lst:537 N_GEN 0564 КОМАНДА 00 036 0127  СДА   64+23
// COMMENT-SOURCE prikaz.be:492 СЛОЖИТЬ
// COMMENT-SOURCE prikaz.be:493 СЛОЖИТЬ С 33-М
// PROVENANCE lst-code PROVED  OBJECT 6013004100360127
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST prikaz.lst:538 N_GEN 0565 КОМАНДА 07 013 0047 10047 СЛЦ R2
// ВРЕМЯ СЧЕТА ЗАДАЧИ , СЛОЖИТЬ
// GENERATED/FROM-LST prikaz.lst:539 N_GEN 0566 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/N2 R: +КИТ/Е1П25=072123 +extra 10000
// COMMENT-SOURCE prikaz.be:494 СДВИГ
// COMMENT-SOURCE prikaz.be:495 СЛОЖИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3413004701112123
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST prikaz.lst:540 N_GEN 0567 КОМАНДА 07 22 00263 10263 МОДА
// ВР1А РЕШ
// GENERATED/FROM-LST prikaz.lst:541 N_GEN 0568 КОМАНДА 01 34 00000  ПИО   (М1)
// COMMENT-SOURCE prikaz.be:496 ВЫДЕЛИТЬ 25 БИТ
// COMMENT-SOURCE prikaz.be:497 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620026307400000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST prikaz.lst:542 N_GEN 0569 КОМАНДА 07 006 0047 10047 ВЧОБ
// R2 ВРЕМЯ ДО КОНЦА СЧЕТА , ВЫЧЕСТЬ
// COMMENT-SOURCE prikaz.be:498 ЕСЛИ М1=0 – ВР1А (РЕШ)
// COMMENT-SOURCE prikaz.be:499 ВЫЧЕСТЬ
// PROVENANCE lst-code PROVED  OBJECT 3406004702200000
    emit_word(W_0178, f);
    // === SECTION: ВР1А ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST prikaz.lst:544 N_GEN 0570 КОМАНДА 10 24 00006 ВР1А УИА
// 6(М10)
// GENERATED/FROM-LST prikaz.lst:545 N_GEN 0571 КОМАНДА 11 24 00000  УИА   (М11)
// COMMENT-SOURCE prikaz.be:500 М10=6 (КОЛИЧЕСТВО РАЗРЯДОВ ВРЕМЕНИ)
// PROVENANCE lst-code PROVED  OBJECT 4240000646400000
    emit_word(W_0179, f);
    // === SECTION: ВР1 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST prikaz.lst:546 N_GEN 0572 КОМАНДА 07 000 0046 10046 ВР1 ЗП
// R1
// GENERATED/FROM-LST prikaz.lst:547 N_GEN 0573 КОМАНДА 07 22 00026 10026 МОДА
// ВРЕМПР-2
// COMMENT-SOURCE prikaz.be:501 СБРОС М11 (СЧЁТЧИК ЕДИНИЦ)
// COMMENT-SOURCE prikaz.be:502 СОХРАНИТЬ ОСТАТОК В R1
// PROVENANCE lst-code PROVED  OBJECT 3400004636200026
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST prikaz.lst:548 N_GEN 0574 КОМАНДА 10 005 0000  ВЧ    (М10)
// GENERATED/FROM-LST prikaz.lst:549 N_GEN 0575 КОМАНДА 07 27 00435 10435 ПЕ ВР2
// COMMENT-SOURCE prikaz.be:503 АДРЕС ТАБЛИЦЫ ПРЕДЕЛОВ
// COMMENT-SOURCE prikaz.be:504 ВЫЧЕСТЬ ПРЕДЕЛ
// PROVENANCE lst-code PROVED  OBJECT 4005000036700435
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST prikaz.lst:550 N_GEN 0576 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST prikaz.lst:551 N_GEN 0577 КОМАНДА 07 30 00264 10264 ПБ ВР1
// COMMENT-SOURCE prikaz.be:505 ЕСЛИ НЕ РАВНО – ВР2
// COMMENT-SOURCE prikaz.be:506 М11=М11+1
// PROVENANCE lst-code PROVED  OBJECT 4650000137000264
    emit_word(W_0182, f);
    // === SECTION: ВРЗ ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST prikaz.lst:552 N_GEN 0578 КОМАНДА 07 010 0613 10613 ВРЗ СЧ
// ТВР1+1
// GENERATED/FROM-LST prikaz.lst:553 N_GEN 0579 КОМАНДА 00 036 0130  СДА   64+24
// COMMENT-SOURCE prikaz.be:507 ПОВТОРИТЬ
// COMMENT-SOURCE prikaz.be:508 ЗАГРУЗИТЬ ТВР1+1 (СЕКУНДЫ)
// PROVENANCE lst-code PROVED  OBJECT 3410061300360130
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST prikaz.lst:554 N_GEN 0580 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/FROM-LST prikaz.lst:555 N_GEN 0581 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 50000
// COMMENT-SOURCE prikaz.be:509 СДВИГ
// COMMENT-SOURCE prikaz.be:510 УСТАНОВИТЬ БИТ ПРОБЕЛА
// PROVENANCE lst-reloc TESTED  OBJECT 0015043600120156
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST prikaz.lst:556 N_GEN 0582 КОМАНДА 07 000 0622 10622 ЗП
// ПОЛЕ+5
// GENERATED/FROM-LST prikaz.lst:558 N_GEN 0584 КОМАНДА 07 010 0612 10612 СЧ
// ТВР1
// COMMENT-SOURCE prikaz.be:511 СБРОСИТЬ БИТ
// COMMENT-SOURCE prikaz.be:512 ЗАПИСАТЬ В ПОЛЕ+5
// PROVENANCE lst-code PROVED  OBJECT 3400062234100612
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST prikaz.lst:559 N_GEN 0585 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST prikaz.lst:560 N_GEN 0586 КОМАНДА 07 000 0612 10612 ЗП
// ТВР1
// COMMENT-SOURCE prikaz.be:514 ЗАГРУЗИТЬ ТВР1 (ЧЧ.ММ)
// COMMENT-SOURCE prikaz.be:515 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036013034000612
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST prikaz.lst:561 N_GEN 0587 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST prikaz.lst:562 N_GEN 0588 КОМАНДА 07 015 0622 10622 ИЛИ
// ПОЛЕ+5
// COMMENT-SOURCE prikaz.be:516 СОХРАНИТЬ
// COMMENT-SOURCE prikaz.be:517 ПЕРЕСЛАТЬ РМР
// PROVENANCE lst-code PROVED  OBJECT 0031000034150622
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST prikaz.lst:563 N_GEN 0589 КОМАНДА 07 000 0622 10622 ЗП
// ПОЛЕ+5 ММ.СС.Р
// GENERATED/FROM-LST prikaz.lst:565 N_GEN 0591 КОМАНДА 07 010 0612 10612 СЧ
// ТВР1
// COMMENT-SOURCE prikaz.be:518 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:519 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 3400062234100612
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST prikaz.lst:566 N_GEN 0592 КОМАНДА 07 015 0621 10621 ИЛИ
// ПОЛЕ+4
// GENERATED/FROM-LST prikaz.lst:567 N_GEN 0593 КОМАНДА 07 000 0621 10621 ЗП
// ПОЛЕ+4 УУУЧЧ. ИЛИ РРРЧЧ. , ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:521 ЗАГРУЗИТЬ ТВР1
// COMMENT-SOURCE prikaz.be:522 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415062134000621
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST prikaz.lst:568 N_GEN 0594 КОМАНДА 01 24 00001  УИА   1(М1)
// GENERATED/FROM-LST prikaz.lst:569 N_GEN 0595 КОМАНДА 07 22 00250 10250 МОДА
// НЕТТЕР
// COMMENT-SOURCE prikaz.be:523 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:524 М1=1
// PROVENANCE lst-code PROVED  OBJECT 0640000136200250
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST prikaz.lst:571 N_GEN 0596 КОМАНДА 02 31 00000  ПВ    (М2)
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000013100000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST prikaz.lst:572 N_GEN 0597 КОМАНДА 07 000 0623 10623 ЗП
// ПОЛЕ+6
// GENERATED/FROM-LST prikaz.lst:573 N_GEN 0598 КОМАНДА 07 010 0613 10613 СЧ
// ТВР1+1
// COMMENT-SOURCE prikaz.be:525 АДРЕС
// COMMENT-SOURCE prikaz.be:526 ВЫЗОВ НЕТТЕР
// COMMENT-SOURCE prikaz.be:527 ЗАПИСАТЬ В ПОЛЕ+6
// PROVENANCE lst-code PROVED  OBJECT 3400062334100613
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST prikaz.lst:574 N_GEN 0599 КОМАНДА 07 000 0624 10624 ЗП
// ПОЛЕ+7
// GENERATED/FROM-LST prikaz.lst:575 N_GEN 0600 КОМАНДА 07 010 1326 11326 СЧ ТР4
// COMMENT-SOURCE prikaz.be:528 ЗАГРУЗИТЬ ТВР1+1
// COMMENT-SOURCE prikaz.be:529 ЗАПИСАТЬ В ПОЛЕ+7
// PROVENANCE lst-code PROVED  OBJECT 3400062434101326
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST prikaz.lst:576 N_GEN 0601 КОМАНДА 07 012 1341 11341 НТЖ
// =П’З’
// GENERATED/FROM-LST prikaz.lst:577 N_GEN 0602 КОМАНДА 07 26 00327 10327 ПО
// G10327
// COMMENT-SOURCE prikaz.be:530 ЗАГРУЗИТЬ ТР4
// COMMENT-SOURCE prikaz.be:531 СРАВНИТЬ С "З"
// PROVENANCE lst-code PROVED  OBJECT 3412134136600327
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST prikaz.lst:578 N_GEN 0603 КОМАНДА 07 010 1326 11326 СЧ ТР4
// GENERATED/FROM-LST prikaz.lst:579 N_GEN 0604 КОМАНДА 07 012 1342 11342 НТЖ
// =П’Р’
// COMMENT-SOURCE prikaz.be:532 СОВПАЛО – G10327 (ЗАПРОС ЗАДАЧ)
// COMMENT-SOURCE prikaz.be:533 ЗАГРУЗИТЬ ТР4
// PROVENANCE lst-code PROVED  OBJECT 3410132634121342
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST prikaz.lst:580 N_GEN 0605 КОМАНДА 07 27 00341 10341 ПЕ
// НЕВЦПР
// GENERATED/FROM-LST prikaz.lst:584 N_GEN 0609 КОМАНДА 14 010 0000 СЧ
// ЯЧЛИС(М14)
// GENERATED/N2 R: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// COMMENT-SOURCE prikaz.be:534 СРАВНИТЬ С "Р"
// COMMENT-SOURCE prikaz.be:535 НЕ СОВПАЛО – НЕВЦПР (НЕ ВЦПР)
// COMMENT-SOURCE prikaz.be:537 ------ В Ц П Р ------*
// PROVENANCE lst-reloc TESTED  OBJECT 3670034160100106
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST prikaz.lst:585 N_GEN 0610 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST prikaz.lst:586 N_GEN 0611 КОМАНДА 07 000 0046 10046 ЗП РЯ1
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE prikaz.be:539 ЗАГРУЗИТЬ ЯЧЛИС (ЗАКАЗАННЫЕ ЛИСТЫ)
// COMMENT-SOURCE prikaz.be:540 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023034000046
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST prikaz.lst:588 N_GEN 0612 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST prikaz.lst:589 N_GEN 0613 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prikaz.lst:590 N_GEN 0614 КОМАНДА 07 015 1343 11343 ИЛИ
// =П’ 0000:’
// COMMENT-SOURCE prikaz.be:541 СОХРАНИТЬ В РЯ1
// COMMENT-SOURCE prikaz.be:542 ПЕРЕВОД В 8-Ю СИСТЕМУ
// COMMENT-SOURCE prikaz.be:543 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007034151343
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST prikaz.lst:591 N_GEN 0615 КОМАНДА 07 000 0626 10626 ЗП
// ПОЛЕ+9 ЗАКАЗ.ЛИСТОВ ОЗУ , ЗАПИСАТЬ
// GENERATED/FROM-LST prikaz.lst:593 N_GEN 0617 КОМАНДА 07 010 0046 10046 СЧ РЯ1
// COMMENT-SOURCE prikaz.be:544 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:545 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:546 *-- СЧЕТ РЕАЛЬНО ИСП.ОЗУ --*
// PROVENANCE lst-code PROVED  OBJECT 3400062634100046
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST prikaz.lst:594 N_GEN 0618 КОМАНДА 14 013 0000 СЛЦ
// ЛИСОСТ(М14)
// GENERATED/FROM-LST prikaz.lst:595 N_GEN 0619 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 30000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE prikaz.be:547 ЗАГРУЗИТЬ РЯ1
// COMMENT-SOURCE prikaz.be:548 СЛОЖИТЬ С ЛИСОСТ (ОСТАВШИЕСЯ)
// PROVENANCE lst-reloc TESTED  OBJECT 6013011200110230
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST prikaz.lst:597 N_GEN 0620 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST prikaz.lst:598 N_GEN 0621 КОМАНДА 07 015 1113 11113 ИЛИ
// ПРОБ1
// GENERATED/FROM-LST prikaz.lst:601 N_GEN 0622 КОМАНДА 07 000 0627 10627 ЗП
// ПОЛЕ+10 ИСП.ЛИСТЫ
// COMMENT-SOURCE prikaz.be:549 ВЫДЕЛИТЬ
// COMMENT-SOURCE prikaz.be:550 ПЕРЕВОД
// COMMENT-SOURCE prikaz.be:551 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415111334000627
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST prikaz.lst:602 N_GEN 0623 КОМАНДА 07 010 0670 10670 СЧ
// ПУСТО ПРОЗАПАС
// GENERATED/FROM-LST prikaz.lst:603 N_GEN 0624 КОМАНДА 07 000 0625 10625 ЗП
// ПОЛЕ+8 ДЛЯ СИММЕТРИИ
// COMMENT-SOURCE prikaz.be:552 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:553 ЗАГРУЗИТЬ ПУСТО
// PROVENANCE lst-code PROVED  OBJECT 3410067034000625
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST prikaz.lst:605 N_GEN 0626 КОМАНДА 14 010 0000 СЧ
// ШЗНМБ(М14)
// GENERATED/FROM-LST prikaz.lst:606 N_GEN 0627 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE prikaz.be:554 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:555 *-- СЧЕТ ЗАКАЗ-ЫХ ТРАКТОВ --*
// COMMENT-SOURCE prikaz.be:556 ЗАГРУЗИТЬ ШЗНМБ
// PROVENANCE lst-reloc TESTED  OBJECT 6010005100360137
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST prikaz.lst:607 N_GEN 0628 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST prikaz.lst:608 N_GEN 0629 КОМАНДА 07 000 0046 10046 ЗП РЯ1
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE prikaz.be:557 СДВИГ
// COMMENT-SOURCE prikaz.be:558 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011051634000046
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST prikaz.lst:610 N_GEN 0630 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST prikaz.lst:611 N_GEN 0631 КОМАНДА 07 015 1344 11344 ИЛИ
// =П’ 000’
// GENERATED/FROM-LST prikaz.lst:612 N_GEN 0632 КОМАНДА 07 000 0630 10630 ЗП
// ПОЛЕ+11
// COMMENT-SOURCE prikaz.be:559 СОХРАНИТЬ В РЯ1
// COMMENT-SOURCE prikaz.be:560 ПЕРЕВОД
// COMMENT-SOURCE prikaz.be:561 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415134434000630
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST prikaz.lst:614 N_GEN 0634 КОМАНДА 14 010 0000 СЧ
// ШЗНМБ+1(М14)
// GENERATED/FROM-LST prikaz.lst:615 N_GEN 0635 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE prikaz.be:562 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:563 *-- СЧЕТ РЕАЛЬНО ИСП.ТРАКТОВ --*
// COMMENT-SOURCE prikaz.be:564 ЗАГРУЗИТЬ ШЗНМБ+1
// PROVENANCE lst-reloc TESTED  OBJECT 6010005200360137
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST prikaz.lst:616 N_GEN 0636 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST prikaz.lst:617 N_GEN 0637 КОМАНДА 07 26 00324 10324 ПО
// НЕТТР ТРАКТЫ НЕ ЗАКАЗАНЫ , ЕСЛИ 0 НЕТТР
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE prikaz.be:565 СДВИГ
// COMMENT-SOURCE prikaz.be:566 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011051636600324
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST prikaz.lst:618 N_GEN 0638 КОМАНДА 00 012 0000  НТЖ   П777
// GENERATED/FROM-LST prikaz.lst:619 N_GEN 0639 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 20000
// COMMENT-SOURCE prikaz.be:567 ЕСЛИ 0 – НЕТТР
// COMMENT-SOURCE prikaz.be:568 ИНВЕРТИРОВАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0012051600130162
    emit_word(W_0211, f);
    // === SECTION: НЕТТР ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST prikaz.lst:620 N_GEN 0640 КОМАНДА 07 006 0046 10046 НЕТТР
// ВЧОБ РЯ1
// GENERATED/FROM-LST prikaz.lst:621 N_GEN 0641 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE prikaz.be:569 +1
// COMMENT-SOURCE prikaz.be:570 ВЫЧЕСТЬ РЯ1
// PROVENANCE lst-reloc TESTED  OBJECT 3406004667104634
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST prikaz.lst:622 N_GEN 0642 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST prikaz.lst:623 N_GEN 0643 КОМАНДА 07 015 1345 11345 ИЛИ
// =М40В’037’М32В’143’М24В’143’ , ОБ
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE prikaz.be:571 ПЕРЕВОД
// COMMENT-SOURCE prikaz.be:572 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011265034151345
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST prikaz.lst:624 N_GEN 0644 КОМАНДА 07 000 0631 10631 ЗП
// ПОЛЕ+12
// GENERATED/FROM-LST prikaz.lst:625 N_GEN 0645 КОМАНДА 07 30 00423 10423 ПБ
// УМЕН
// COMMENT-SOURCE prikaz.be:573 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:574 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 3400063137000423
    emit_word(W_0214, f);
    // === SECTION: G10327 ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST prikaz.lst:627 N_GEN 0647 КОМАНДА 14 010 0031 G10327 СЧ
// 25(М14)
// GENERATED/FROM-LST prikaz.lst:628 N_GEN 0648 КОМАНДА 00 011 0130  И     Е27
// COMMENT-SOURCE prikaz.be:575 ПЕРЕХОД К УМЕН
// COMMENT-SOURCE prikaz.be:577 ЗАГРУЗИТЬ 25-Е СЛОВО ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 6010003100110130
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST prikaz.lst:629 N_GEN 0649 КОМАНДА 07 26 00423 10423 ПО
// УМЕН
// GENERATED/FROM-LST prikaz.lst:630 N_GEN 0650 КОМАНДА 07 22 00625 10625 МОДА
// ПОЛЕ+8
// COMMENT-SOURCE prikaz.be:578 ПРОВЕРИТЬ БИТ 27 (ПРИЗНАК ЗАПРОСА)
// COMMENT-SOURCE prikaz.be:579 ЕСЛИ 0 – УМЕН
// PROVENANCE lst-code PROVED  OBJECT 3660042336200625
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST prikaz.lst:631 N_GEN 0651 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST prikaz.lst:632 N_GEN 0652 КОМАНДА 06 24 00000  УИА   0(М6)
// COMMENT-SOURCE prikaz.be:580 АДРЕС
// COMMENT-SOURCE prikaz.be:581 М12=0
// PROVENANCE lst-code PROVED  OBJECT 5240000032400000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST prikaz.lst:633 N_GEN 0653 КОМАНДА 16 24 0000 УИА
// ТЗНМД(М16)
// GENERATED/FROM-LST prikaz.lst:634 N_GEN 0654 КОМАНДА 14 010 0031 СЧ 25(М14)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE prikaz.be:582 М6=0
// COMMENT-SOURCE prikaz.be:583 М16=АДРЕС ТЗНМД
// PROVENANCE lst-reloc TESTED  OBJECT 7240066360100031
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST prikaz.lst:635 N_GEN 0655 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST prikaz.lst:636 N_GEN 0656 КОМАНДА 07 22 00755 10755 МОДА
// ПЕЧОБМ
// COMMENT-SOURCE prikaz.be:584 ЗАГРУЗИТЬ 25-Е
// COMMENT-SOURCE prikaz.be:585 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036012436200755
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST prikaz.lst:637 N_GEN 0657 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST prikaz.lst:638 N_GEN 0658 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE prikaz.be:586 АДРЕС
// COMMENT-SOURCE prikaz.be:587 МОДИФИКАЦИЯ
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST prikaz.lst:639 N_GEN 0659 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST prikaz.lst:640 N_GEN 0660 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// COMMENT-SOURCE prikaz.be:588 ВЫЗОВ ПЕЧОБМ
// COMMENT-SOURCE prikaz.be:589 ЗАГРУЗИТЬ П17 (ПРОБЕЛ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010043600360030
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST prikaz.lst:641 N_GEN 0661 КОМАНДА 07 015 0625 10625 ИЛИ
// ПОЛЕ+8
// GENERATED/FROM-LST prikaz.lst:642 N_GEN 0662 КОМАНДА 07 000 0625 10625 ЗП
// ПОЛЕ+8
// COMMENT-SOURCE prikaz.be:590 СДВИГ
// COMMENT-SOURCE prikaz.be:591 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415062534000625
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST prikaz.lst:643 N_GEN 0663 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST prikaz.lst:644 N_GEN 0664 КОМАНДА 07 000 0627 10627 ЗП
// ПОЛЕ+10
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE prikaz.be:592 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:593 ЗАГРУЗИТЬ ВСЕЕД
// PROVENANCE lst-reloc TESTED  OBJECT 0010016334000627
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST prikaz.lst:645 N_GEN 0665 КОМАНДА 07 30 00423 10423 ПБ
// УМЕН
// COMMENT-SOURCE prikaz.be:594 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:595 ПЕРЕХОД К УМЕН
// PROVENANCE lst-code PROVED  OBJECT 3700042302200000
    emit_word(W_0224, f);
    // === SECTION: НЕВЦПР ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST prikaz.lst:648 N_GEN 0667 КОМАНДА 00 010 0000 НЕВЦПР СЧ
// ПРОБ6
// GENERATED/FROM-LST prikaz.lst:649 N_GEN 0668 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 00000
// COMMENT-SOURCE prikaz.be:597 ЗАГРУЗИТЬ ПРОБ6 (МАСКА)
// PROVENANCE lst-reloc TESTED  OBJECT 0110720400360070
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST prikaz.lst:650 N_GEN 0669 КОМАНДА 07 015 0656 10656 ИЛИ
// П21
// GENERATED/FROM-LST prikaz.lst:651 N_GEN 0670 КОМАНДА 07 000 0626 10626 ЗП
// ПОЛЕ+9
// COMMENT-SOURCE prikaz.be:598 СДВИГ
// COMMENT-SOURCE prikaz.be:599 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415065634000626
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST prikaz.lst:652 N_GEN 0671 КОМАНДА 07 22 00542 10542 МОДА
// ТПРИЧ
// GENERATED/FROM-LST prikaz.lst:653 N_GEN 0672 КОМАНДА 12 24 00000  УИА   (М12)
// COMMENT-SOURCE prikaz.be:600 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:601 АДРЕС ТАБЛИЦЫ ПРИЧИН
// PROVENANCE lst-code PROVED  OBJECT 3620054252400000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST prikaz.lst:654 N_GEN 0673 КОМАНДА 00 010 0000  СЧ    ШГП
// GENERATED/FROM-LST prikaz.lst:655 N_GEN 0674 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШГП=000445 +extra 00000
// COMMENT-SOURCE prikaz.be:602 М12=АДРЕС ТПРИЧ
// COMMENT-SOURCE prikaz.be:603 ЗАГРУЗИТЬ ШГП (ШКАЛА ГОТОВЫХ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010044524110102
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST prikaz.lst:656 N_GEN 0675 КОМАНДА 07 26 00354 10354 ПО
// G10354
// GENERATED/FROM-LST prikaz.lst:660 N_GEN 0679 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE prikaz.be:604 ПРОВЕРИТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE prikaz.be:605 ЕСЛИ 0 – G10354
// COMMENT-SOURCE prikaz.be:607 *-- СОСТОЯНИЕ ЗАДАЧИ --*
// PROVENANCE lst-reloc TESTED  OBJECT 3660035400101357
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST prikaz.lst:661 N_GEN 0680 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST prikaz.lst:662 N_GEN 0681 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ ОСТАНОВЛЕННАЯ ПЗ , ЕСЛИ УСТАНОВЛЕН ЗППРИЧ ЗП РИ
// COMMENT-SOURCE prikaz.be:609 ЗАГРУЗИТЬ ОСПОД (ШКАЛА ОСТАНОВЛЕННЫХ)
// COMMENT-SOURCE prikaz.be:610 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 2411010236700401
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST prikaz.lst:663 N_GEN 0682 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST prikaz.lst:666 N_GEN 0683 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE prikaz.be:611 ЕСЛИ УСТАНОВЛЕН – ЗППРИЧ
// COMMENT-SOURCE prikaz.be:612 ЗАГРУЗИТЬ МШГП (МАСКА ГОТОВЫХ ПОЛЬЗ.)
// PROVENANCE lst-reloc TESTED  OBJECT 0010220224110102
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST prikaz.lst:667 N_GEN 0684 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST prikaz.lst:668 N_GEN 0685 КОМАНДА 07 26 00401 10401 ПО
// ЗППРИЧ ЖДУ СОБЫТИЙ
// COMMENT-SOURCE prikaz.be:613 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:614 М12=М12+1
// PROVENANCE lst-code PROVED  OBJECT 5250000136600401
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST prikaz.lst:669 N_GEN 0686 КОМАНДА 00 010 0000 СЧ СМШГП
// БЫЛО И ШГП
// GENERATED/FROM-LST prikaz.lst:670 N_GEN 0687 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE prikaz.be:615 ЕСЛИ 0 – ЗППРИЧ
// COMMENT-SOURCE prikaz.be:616 ЗАГРУЗИТЬ СМШГП
// PROVENANCE lst-reloc TESTED  OBJECT 0010233724110102
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST prikaz.lst:671 N_GEN 0688 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST prikaz.lst:672 N_GEN 0689 КОМАНДА 07 26 00401 10401 ПО
// ЗППРИЧ
// COMMENT-SOURCE prikaz.be:617 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:618 М12=М12+1
// PROVENANCE lst-code PROVED  OBJECT 5250000136600401
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST prikaz.lst:673 N_GEN 0690 КОМАНДА 07 30 00402 10402 ПБ
// НЕТПРИ
// COMMENT-SOURCE prikaz.be:619 ЕСЛИ 0 – ЗППРИЧ
// COMMENT-SOURCE prikaz.be:620 ПЕРЕХОД К НЕТПРИ
// PROVENANCE lst-code PROVED  OBJECT 3700040202200000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST prikaz.lst:677 N_GEN 0693 КОМАНДА 00 010 0000 СЧ ШАРБОП
// GENERATED/FROM-LST prikaz.lst:678 N_GEN 0694 КОМАНДА 00 015 0000  ИЛИ   Ш1
// GENERATED/N2 L: +ДИСП70/ШАРБОП=003007 +extra 00000
// GENERATED/N2 R: +ДИСП70/Ш1=003004 +extra 50000
// COMMENT-SOURCE prikaz.be:622 МЕТКА
// COMMENT-SOURCE prikaz.be:623 ЗАГРУЗИТЬ ШАРБОП (ШКАЛА АРХИВА)
// PROVENANCE lst-reloc TESTED  OBJECT 0010300700153004
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST prikaz.lst:679 N_GEN 0695 КОМАНДА 00 015 0000  ИЛИ   ШАРКЗ
// GENERATED/FROM-LST prikaz.lst:680 N_GEN 0696 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШАРКЗ=003006 +extra 50000
// COMMENT-SOURCE prikaz.be:624 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:625 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0015300624110102
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST prikaz.lst:681 N_GEN 0697 КОМАНДА 12 25 00003 СЛИА 3(М12)
// GENERATED/FROM-LST prikaz.lst:682 N_GEN 0698 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ ЗАДАЧА ОБРАТИЛАСЬ К АРХИВУ , ЕСЛИ НЕ 0 ЗППРИЧ
// COMMENT-SOURCE prikaz.be:626 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:627 М12=М12+3
// PROVENANCE lst-code PROVED  OBJECT 5250000336700401
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST prikaz.lst:683 N_GEN 0699 КОМАНДА 00 010 0000 СЧ ШКЭ70А
// GENERATED/FROM-LST prikaz.lst:684 N_GEN 0700 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +РЕЗАРХ/ШКЭ70А=075565 +extra 00000
// COMMENT-SOURCE prikaz.be:628 ЕСЛИ НЕ 0 – ЗППРИЧ
// COMMENT-SOURCE prikaz.be:629 ЗАГРУЗИТЬ ШКЭ70А
// PROVENANCE lst-reloc TESTED  OBJECT 0110556524110102
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST prikaz.lst:685 N_GEN 0701 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST prikaz.lst:686 N_GEN 0702 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ ОБРАБОТКА АРХИВНОГО Э70 , ЕСЛИ НЕ 0 ЗППРИЧ З ПР
// COMMENT-SOURCE prikaz.be:630 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:631 М12=М12+1
// PROVENANCE lst-code PROVED  OBJECT 5250000136700401
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST prikaz.lst:687 N_GEN 0703 КОМАНДА 05 010 0000 СЧ
// ТУСП-1(М5)
// GENERATED/FROM-LST prikaz.lst:688 N_GEN 0704 КОМАНДА 00 011 0117  И     Е36
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prikaz.be:632 ЕСЛИ НЕ 0 – ЗППРИЧ
// COMMENT-SOURCE prikaz.be:633 ЗАГРУЗИТЬ ТУСП-1
// PROVENANCE lst-reloc TESTED  OBJECT 2410222200110117
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST prikaz.lst:689 N_GEN 0705 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST prikaz.lst:690 N_GEN 0706 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ ЛИСТ В ОБМЕНЕ
// COMMENT-SOURCE prikaz.be:634 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:635 М12=М12+1
// PROVENANCE lst-code PROVED  OBJECT 5250000136700401
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST prikaz.lst:691 N_GEN 0707 КОМАНДА 00 010 0000  СЧ    ШЗН
// GENERATED/FROM-LST prikaz.lst:692 N_GEN 0708 КОМАНДА 00 015 0000  ИЛИ   РШЗН
// GENERATED/N2 L: +ДИСП70/ШЗН=002075 +extra 00000
// GENERATED/N2 R: +ДИСП70/РШЗН=002100 +extra 50000
// COMMENT-SOURCE prikaz.be:636 ЕСЛИ НЕ 0 – ЗППРИЧ
// COMMENT-SOURCE prikaz.be:637 ЗАГРУЗИТЬ ШЗН
// PROVENANCE lst-reloc TESTED  OBJECT 0010207500152100
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST prikaz.lst:693 N_GEN 0709 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST prikaz.lst:694 N_GEN 0710 КОМАНДА 12 25 00001 СЛИА 1(М12)
// COMMENT-SOURCE prikaz.be:638 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:639 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 2411010252500001
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST prikaz.lst:695 N_GEN 0711 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ ВЫЗОВ НЕРЕЗИДЕНТА , ЕСЛИ НЕ 0 ЗППРИЧ
// GENERATED/FROM-LST prikaz.lst:696 N_GEN 0712 КОМАНДА 14 010 0031 СЧ 25(М14)
// COMMENT-SOURCE prikaz.be:640 М12=М12+1
// COMMENT-SOURCE prikaz.be:641 ЕСЛИ НЕ 0 – ЗППРИЧ
// PROVENANCE lst-code PROVED  OBJECT 3670040160100031
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST prikaz.lst:697 N_GEN 0713 КОМАНДА 05 036 0124 СДА
// 64+20(М5)
// GENERATED/FROM-LST prikaz.lst:698 N_GEN 0714 КОМАНДА 00 012 0000 НТЖ ШКЗАКЗ
// GENERATED/N2 R: +ДИСП70/ШКЗАКЗ=000443 +extra 20000
// COMMENT-SOURCE prikaz.be:642 ЗАГРУЗИТЬ 25-Е
// COMMENT-SOURCE prikaz.be:643 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 2436012400120443
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST prikaz.lst:699 N_GEN 0715 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST prikaz.lst:700 N_GEN 0716 КОМАНДА 12 25 00001 СЛИА 1(М12)
// COMMENT-SOURCE prikaz.be:644 СРАВНИТЬ
// COMMENT-SOURCE prikaz.be:645 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 2411010252500001
    emit_word(W_0247, f);
    // === SECTION: ПЕ ЗПП ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST prikaz.lst:701 N_GEN 0717 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ ЖДЕТ ОСВОБОЖДЕНИЯ ТОМА , ЕСЛИ НЕ 0 ЗППРИЧ ЗП РИ
// GENERATED/FROM-LST prikaz.lst:702 N_GEN 0718 КОМАНДА 00 010 0000  СЧ    ЭКБУД
// GENERATED/N2 R: +ДИСП70/ЭКБУД=002653 +extra 00000
// COMMENT-SOURCE prikaz.be:646 М12=М12+1
// COMMENT-SOURCE prikaz.be:647 ЕСЛИ НЕ 0 – ЗППРИЧ
// PROVENANCE lst-reloc TESTED  OBJECT 3670040100102653
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST prikaz.lst:703 N_GEN 0719 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST prikaz.lst:704 N_GEN 0720 КОМАНДА 12 25 00001 СЛИА 1(М12)
// COMMENT-SOURCE prikaz.be:648 ЗАГРУЗИТЬ ЭКБУД
// COMMENT-SOURCE prikaz.be:649 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 2411010252500001
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST prikaz.lst:705 N_GEN 0721 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ ЗАДАЧА НА ПАУЗЕ
// GENERATED/FROM-LST prikaz.lst:706 N_GEN 0722 КОМАНДА 14 010 0066 СЧ 54(М14)
// COMMENT-SOURCE prikaz.be:650 М12=М12+1
// COMMENT-SOURCE prikaz.be:651 ЕСЛИ НЕ 0 – ЗППРИЧ
// PROVENANCE lst-code PROVED  OBJECT 3670040160100066
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST prikaz.lst:707 N_GEN 0723 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST prikaz.lst:708 N_GEN 0724 КОМАНДА 12 25 00001 СЛИА 1(М12)
// COMMENT-SOURCE prikaz.be:652 ЗАГРУЗИТЬ 54-Е
// COMMENT-SOURCE prikaz.be:653 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0011012752500001
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST prikaz.lst:709 N_GEN 0725 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ
// GENERATED/FROM-LST prikaz.lst:710 N_GEN 0726 КОМАНДА 05 010 0000 СЧ
// ТУСП-1(М5)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prikaz.be:654 М12=М12+1
// COMMENT-SOURCE prikaz.be:655 ЕСЛИ НЕ 0 – ЗППРИЧ
// PROVENANCE lst-reloc TESTED  OBJECT 3670040124102222
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST prikaz.lst:711 N_GEN 0727 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST prikaz.lst:712 N_GEN 0728 КОМАНДА 12 25 00001 СЛИА 1(М12)
// COMMENT-SOURCE prikaz.be:656 ЗАГРУЗИТЬ ТУСП-1
// COMMENT-SOURCE prikaz.be:657 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0011011652500001
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST prikaz.lst:713 N_GEN 0729 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ ПОДКАЧКА ЛИСТА , ЕСЛИ НЕ 0 ЗППРИЧ
// GENERATED/FROM-LST prikaz.lst:714 N_GEN 0730 КОМАНДА 14 010 0000 СЧ
// ТЕРЕЗА(М14)
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE prikaz.be:658 М12=М12+1
// COMMENT-SOURCE prikaz.be:659 ЕСЛИ НЕ 0 – ЗППРИЧ
// PROVENANCE lst-reloc TESTED  OBJECT 3670040160100075
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST prikaz.lst:715 N_GEN 0731 КОМАНДА 00 011 0000  И     ШКОТЛ
// GENERATED/FROM-LST prikaz.lst:716 N_GEN 0732 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/N2 L: +МОТТ/ШКОТЛ=077002 +extra 10000
// COMMENT-SOURCE prikaz.be:660 ЗАГРУЗИТЬ ТЕРЕЗА
// COMMENT-SOURCE prikaz.be:661 ПРИМЕНИТЬ ШКОТЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0111700252500001
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST prikaz.lst:718 N_GEN 0734 КОМАНДА 07 27 00401 10401 ПЕ
// ЗППРИЧ
// GENERATED/FROM-LST prikaz.lst:719 N_GEN 0735 КОМАНДА 12 25 00001 СЛИА 1(М12)
// COMMENT-SOURCE prikaz.be:662 М12=М12+1
// COMMENT-SOURCE prikaz.be:663 МЕТКА
// COMMENT-SOURCE prikaz.be:664 ЕСЛИ НЕ 0 – ЗППРИЧ
// PROVENANCE lst-code PROVED  OBJECT 3670040152500001
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST prikaz.lst:721 N_GEN 0737 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST prikaz.lst:722 N_GEN 0738 КОМАНДА 07 000 0626 10626 ЗП
// ПОЛЕ+9
// COMMENT-SOURCE prikaz.be:665 М12=М12+1
// COMMENT-SOURCE prikaz.be:666 МЕТКА
// COMMENT-SOURCE prikaz.be:667 ЗАГРУЗИТЬ ПРИЧИНУ
// PROVENANCE lst-code PROVED  OBJECT 5010000034000626
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST prikaz.lst:725 N_GEN 0741 КОМАНДА 07 010 0670 10670 СЧ
// ПУСТО
// GENERATED/FROM-LST prikaz.lst:726 N_GEN 0742 КОМАНДА 07 000 0625 10625 ЗП
// ПОЛЕ+8 ЗАБЬЕМ КЛ И КВАНТ ДЛЯ ПОЛЬЗ , ЗАПИСАТ
// COMMENT-SOURCE prikaz.be:668 ЗАПИСАТЬ В ПОЛЕ+9
// COMMENT-SOURCE prikaz.be:670 МЕТКА
// COMMENT-SOURCE prikaz.be:671 ЗАГРУЗИТЬ ПУСТО
// PROVENANCE lst-code PROVED  OBJECT 3410067034000625
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST prikaz.lst:727 N_GEN 0743 КОМАНДА 14 010 0000 СЧ
// КВНЗАД(М14)
// GENERATED/FROM-LST prikaz.lst:728 N_GEN 0744 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// COMMENT-SOURCE prikaz.be:672 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:673 ЗАГРУЗИТЬ КВНЗАД
// PROVENANCE lst-reloc TESTED  OBJECT 6010011700360034
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST prikaz.lst:731 N_GEN 0745 КОМАНДА 07 021 0655 10655 РЗБ
// КОНС
// GENERATED/FROM-LST prikaz.lst:732 N_GEN 0746 КОМАНДА 07 015 0666 10666 ИЛИ
// КНС
// COMMENT-SOURCE prikaz.be:674 СДВИГ
// COMMENT-SOURCE prikaz.be:675 РАЗОБРАТЬ
// PROVENANCE lst-code PROVED  OBJECT 3421065534150666
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST prikaz.lst:733 N_GEN 0747 КОМАНДА 07 000 0625 10625 ЗП
// ПОЛЕ+8
// GENERATED/FROM-LST prikaz.lst:734 N_GEN 0748 КОМАНДА 07 010 1326 11326 СЧ ТР4
// COMMENT-SOURCE prikaz.be:676 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:677 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 3400062534101326
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST prikaz.lst:735 N_GEN 0749 КОМАНДА 07 012 1346 11346 НТЖ
// =П’П’
// GENERATED/FROM-LST prikaz.lst:736 N_GEN 0750 КОМАНДА 07 27 00423 10423 ПЕ
// УМЕН
// COMMENT-SOURCE prikaz.be:678 ЗАГРУЗИТЬ ТР4
// COMMENT-SOURCE prikaz.be:679 СРАВНИТЬ С "П"
// PROVENANCE lst-code PROVED  OBJECT 3412134636700423
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST prikaz.lst:737 N_GEN 0751 КОМАНДА 07 22 00422 10422 МОДА
// УМЕН1
// GENERATED/FROM-LST prikaz.lst:738 N_GEN 0752 КОМАНДА 12 24 00000 УИА (М12)
// ВЫХ.,ЕСЛИ НЕТ ОБМЕНА , М12=АДРЕС УМЕН
// COMMENT-SOURCE prikaz.be:680 НЕ СОВПАЛО – УМЕН
// COMMENT-SOURCE prikaz.be:681 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620042252400000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST prikaz.lst:739 N_GEN 0753 КОМАНДА 07 22 00734 10734 МОДА
// NНNУ
// GENERATED/FROM-LST prikaz.lst:740 N_GEN 0754 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE prikaz.be:682 М12=АДРЕС УМЕН1
// COMMENT-SOURCE prikaz.be:683 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620073477100000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST prikaz.lst:741 N_GEN 0755 КОМАНДА 07 22 00626 10626 МОДА
// ПОЛЕ+9
// GENERATED/FROM-LST prikaz.lst:742 N_GEN 0756 КОМАНДА 12 24 00000 УИА (М12)
// ДЛЯ ПЕЧОБМ
// COMMENT-SOURCE prikaz.be:684 ВЫЗОВ NНNУ
// COMMENT-SOURCE prikaz.be:685 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620062652400000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST prikaz.lst:743 N_GEN 0757 КОМАНДА 07 22 00755 10755 МОДА
// ПЕЧОБМ
// GENERATED/FROM-LST prikaz.lst:744 N_GEN 0758 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE prikaz.be:686 М12=АДРЕС ПОЛЕ+9
// COMMENT-SOURCE prikaz.be:687 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620075577100000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST prikaz.lst:745 N_GEN 0759 КОМАНДА 07 010 0626 10626 СЧ
// ПОЛЕ+9
// GENERATED/FROM-LST prikaz.lst:746 N_GEN 0760 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 10000
// COMMENT-SOURCE prikaz.be:688 ВЫЗОВ ПЕЧОБМ
// COMMENT-SOURCE prikaz.be:689 ЗАГРУЗИТЬ ПОЛЕ+9
// PROVENANCE lst-reloc TESTED  OBJECT 3410062600113030
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST prikaz.lst:747 N_GEN 0761 КОМАНДА 07 015 0672 10672 ИЛИ
// ПУСТО1+1
// GENERATED/FROM-LST prikaz.lst:748 N_GEN 0762 КОМАНДА 07 000 0626 10626 ЗП
// ПОЛЕ+9
// COMMENT-SOURCE prikaz.be:690 ВЫДЕЛИТЬ
// COMMENT-SOURCE prikaz.be:691 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415067234000626
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST prikaz.lst:749 N_GEN 0763 КОМАНДА 07 010 0632 10632 СЧ
// ПОЛЕ+13
// GENERATED/FROM-LST prikaz.lst:750 N_GEN 0764 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prikaz.be:692 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:693 ЗАГРУЗИТЬ ПОЛЕ+13
// PROVENANCE lst-reloc TESTED  OBJECT 3410063200120163
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST prikaz.lst:751 N_GEN 0765 КОМАНДА 07 26 00422 10422 ПО
// УМЕН1 ОБМЕН С ЕС
// GENERATED/FROM-LST prikaz.lst:752 N_GEN 0766 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prikaz.be:694 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prikaz.be:695 ЕСЛИ 0 – УМЕН1
// PROVENANCE lst-reloc TESTED  OBJECT 3660042200120163
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST prikaz.lst:753 N_GEN 0767 КОМАНДА 07 26 00422 10422 ПО
// УМЕН1
// GENERATED/FROM-LST prikaz.lst:754 N_GEN 0768 КОМАНДА 07 000 0627 10627 ЗП
// ПОЛЕ+10 <ВЫКЛ↑> --> ВМЕСТО <N БОБ> , ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:696 ВОССТАНОВИТЬ
// COMMENT-SOURCE prikaz.be:697 ЕСЛИ 0 – УМЕН1
// PROVENANCE lst-code PROVED  OBJECT 3660042234000627
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST prikaz.lst:755 N_GEN 0769 КОМАНДА 07 010 0633 10633 СЧ
// ПОЛЕ+14 Т: МГ↑(ДЛЯ"СМЕНИ") , ЗАГРУЗИТЬ
// GENERATED/FROM-LST prikaz.lst:756 N_GEN 0770 КОМАНДА 07 000 0630 10630 ЗП
// ПОЛЕ+11
// COMMENT-SOURCE prikaz.be:698 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:699 ЗАГРУЗИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3410063334000630
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST prikaz.lst:757 N_GEN 0771 КОМАНДА 07 30 00423 10423 ПБ
// УМЕН
// COMMENT-SOURCE prikaz.be:700 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:701 ПЕРЕХОД К УМЕН
// PROVENANCE lst-code PROVED  OBJECT 3700042302200000
    emit_word(W_0273, f);
    // === SECTION: УМЕН1 ===
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST prikaz.lst:759 N_GEN 0772 КОМАНДА 00 010 0000 УМЕН1 СЧ
// ВСЕЕД
// GENERATED/FROM-LST prikaz.lst:760 N_GEN 0773 КОМАНДА 07 000 0630 10630 ЗП
// ПОЛЕ+11
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE prikaz.be:702 ЗАГРУЗИТЬ ВСЕЕД
// PROVENANCE lst-reloc TESTED  OBJECT 0010016334000630
    emit_word(W_0274, f);
    // === SECTION: УМЕН ===
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST prikaz.lst:761 N_GEN 0774 КОМАНДА 07 010 0624 10624 УМЕН
// СЧ ПОЛЕ+7 УБР СТР
// GENERATED/FROM-LST prikaz.lst:762 N_GEN 0775 КОМАНДА 07 011 0653 10653 И
// КОНСТ2
// COMMENT-SOURCE prikaz.be:703 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:704 ЗАГРУЗИТЬ ПОЛЕ+7
// PROVENANCE lst-code PROVED  OBJECT 3410062434110653
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST prikaz.lst:763 N_GEN 0776 КОМАНДА 07 015 0654 10654 ИЛИ
// КОНСТ1
// GENERATED/FROM-LST prikaz.lst:764 N_GEN 0777 КОМАНДА 07 000 0624 10624 ЗП
// ПОЛЕ+7
// COMMENT-SOURCE prikaz.be:705 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE prikaz.be:706 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415065434000624
    emit_word(W_0276, f);
    // === SECTION: СТАН ===
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST prikaz.lst:765 N_GEN 0778 КОМАНДА 16 24 00615 СТАН УИА
// ПОЛЕ-П(М16)
// GENERATED/FROM-LST prikaz.lst:766 N_GEN 0779 КОМАНДА 01 24 00000  УИА   (М1)
// COMMENT-SOURCE prikaz.be:707 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:708 АДРЕС ПОЛЕ
// PROVENANCE lst-code PROVED  OBJECT 7240061506400000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST prikaz.lst:767 N_GEN 0780 КОМАНДА 07 22 00715 10715 МОДА
// ЗВР2
// GENERATED/FROM-LST prikaz.lst:768 N_GEN 0781 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE prikaz.be:709 СБРОС М1
// COMMENT-SOURCE prikaz.be:710 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620071577100000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST prikaz.lst:769 N_GEN 0782 КОМАНДА 07 22 00074 10074 МОДА
// ЗАПЕТХ
// GENERATED/FROM-LST prikaz.lst:770 N_GEN 0783 КОМАНДА 12 31 00000  ПВ    (М12)
// COMMENT-SOURCE prikaz.be:711 ПЕЧАТЬ
// COMMENT-SOURCE prikaz.be:712 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620007453100000
    emit_word(W_0279, f);
    // === SECTION: ПОИСК1 ===
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST prikaz.lst:771 N_GEN 0784 КОМАНДА 07 010 1327 11327 ПОИСК1
// СЧ ТР5
// GENERATED/FROM-LST prikaz.lst:772 N_GEN 0785 КОМАНДА 07 27 00157 10157 ПЕ
// ПОИСКЗ
// COMMENT-SOURCE prikaz.be:713 ВЫЗОВ ЗАПЕТХ (ПРОВЕРКА СЛЕД. ЗАПРОСА)
// COMMENT-SOURCE prikaz.be:714 ЗАГРУЗИТЬ ТР5
// PROVENANCE lst-code PROVED  OBJECT 3410132736700157
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST prikaz.lst:774 N_GEN 0787 КОМАНДА 07 010 1326 11326 СЧ ТР4
// GENERATED/FROM-LST prikaz.lst:775 N_GEN 0788 КОМАНДА 07 012 1340 11340 НТЖ
// =П’К’
// COMMENT-SOURCE prikaz.be:715 ЕСЛИ НЕ 0 – ПОИСКЗ
// COMMENT-SOURCE prikaz.be:717 ЗАГРУЗИТЬ ТР4
// PROVENANCE lst-code PROVED  OBJECT 3410132634121340
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST prikaz.lst:776 N_GEN 0789 КОМАНДА 07 27 00514 10514 ПЕ
// ПР1А
// GENERATED/FROM-LST prikaz.lst:777 N_GEN 0790 КОМАНДА 00 010 0162  СЧ    Е1
// COMMENT-SOURCE prikaz.be:718 СРАВНИТЬ С "К"
// COMMENT-SOURCE prikaz.be:719 НЕ СОВПАЛО – ПР1А
// PROVENANCE lst-code PROVED  OBJECT 3670051400100162
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST prikaz.lst:778 N_GEN 0791 КОМАНДА 07 000 0663 10663 ЗП
// NСЕКТ
// GENERATED/FROM-LST prikaz.lst:779 N_GEN 0792 КОМАНДА 07 30 00514 10514 ПБ
// ПР1А
// COMMENT-SOURCE prikaz.be:720 ЗАГРУЗИТЬ БИТ
// COMMENT-SOURCE prikaz.be:721 СОХРАНИТЬ В NСЕКТ
// PROVENANCE lst-code PROVED  OBJECT 3400066337000514
    emit_word(W_0283, f);
    // === SECTION: ТНЕТ ===
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST prikaz.lst:781 N_GEN 0794 КОМАНДА 16 24 00564 ТНЕТ УИА
// ТЕК-ПРИКАЗ(М16)
// GENERATED/FROM-LST prikaz.lst:782 N_GEN 0795 КОМАНДА 07 30 00714 10714 ПБ
// ЗВРА
// COMMENT-SOURCE prikaz.be:722 ПЕРЕХОД К ПР1А
// COMMENT-SOURCE prikaz.be:724 АДРЕС СООБЩЕНИЯ "НЕТ"
// PROVENANCE lst-code PROVED  OBJECT 7240056437000714
    emit_word(W_0284, f);
    // === SECTION: ВР2 ===
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST prikaz.lst:787 N_GEN 0800 КОМАНДА 07 010 0612 10612 ВР2 СЧ
// ТВР1
// GENERATED/FROM-LST prikaz.lst:788 N_GEN 0801 КОМАНДА 00 036 0060  СДА   64-16
// COMMENT-SOURCE prikaz.be:725 ПЕРЕХОД К ЗВРА
// COMMENT-SOURCE prikaz.be:727 СТАРИННЫЕ ЧАСЫ ЕЩЕ ИДУТ...
// COMMENT-SOURCE prikaz.be:728 ФОРМИРОВАНИЕ ВРЕМЕНИ ДЛЯ ПЕЧАТИ
// COMMENT-SOURCE prikaz.be:730 ЗАГРУЗИТЬ ТВР1
// PROVENANCE lst-code PROVED  OBJECT 3410061200360060
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST prikaz.lst:789 N_GEN 0802 КОМАНДА 07 000 0612 10612 ЗП
// ТВР1
// GENERATED/FROM-LST prikaz.lst:790 N_GEN 0803 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE prikaz.be:731 СДВИГ
// COMMENT-SOURCE prikaz.be:732 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3400061200420011
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST prikaz.lst:791 N_GEN 0804 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST prikaz.lst:792 N_GEN 0805 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE prikaz.be:733 СЧИТАТЬ М11
// COMMENT-SOURCE prikaz.be:734 СБРОС
// PROVENANCE lst-reloc TESTED  OBJECT 4640000067104634
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST prikaz.lst:793 N_GEN 0806 КОМАНДА 07 015 0612 10612 ИЛИ
// ТВР1
// GENERATED/FROM-LST prikaz.lst:796 N_GEN 0807 КОМАНДА 07 000 0612 10612 ЗП
// ТВР1
// COMMENT-SOURCE prikaz.be:735 ПЕРЕВОД В 8-Ю
// COMMENT-SOURCE prikaz.be:736 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415061234000612
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST prikaz.lst:797 N_GEN 0808 КОМАНДА 10 25 77776 СЛИА -2(М10)
// GENERATED/FROM-LST prikaz.lst:798 N_GEN 0809 КОМАНДА 07 010 0541 10541 СЧ
// ПРИЗН4
// COMMENT-SOURCE prikaz.be:737 СОХРАНИТЬ
// COMMENT-SOURCE prikaz.be:738 М10=М10-2
// PROVENANCE lst-code PROVED  OBJECT 4257777634100541
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST prikaz.lst:799 N_GEN 0810 КОМАНДА 07 26 00445 10445 ПО
// ВР20
// GENERATED/FROM-LST prikaz.lst:800 N_GEN 0811 КОМАНДА 10 044 0015 УИИ М15(М10)
// COMMENT-SOURCE prikaz.be:739 ЗАГРУЗИТЬ ПРИЗН4
// COMMENT-SOURCE prikaz.be:740 ЕСЛИ 0 – ВР20
// PROVENANCE lst-code PROVED  OBJECT 3660044540440015
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST prikaz.lst:801 N_GEN 0812 КОМАНДА 15 25 77776 СЛИА -2(М15)
// GENERATED/FROM-LST prikaz.lst:802 N_GEN 0813 КОМАНДА 07 22 00447 10447 МОДА
// ВР2А
// COMMENT-SOURCE prikaz.be:741 М15=М10
// COMMENT-SOURCE prikaz.be:742 М15=М15-2
// PROVENANCE lst-code PROVED  OBJECT 6657777636200447
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST prikaz.lst:803 N_GEN 0814 КОМАНДА 15 34 00000  ПИО   (М15)
// COMMENT-SOURCE prikaz.be:743 АДРЕС
// COMMENT-SOURCE prikaz.be:744 ЕСЛИ М15=0 – ВР2А
// PROVENANCE lst-code PROVED  OBJECT 6740000002200000
    emit_word(W_0292, f);
    // === SECTION: ВР20 ===
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST prikaz.lst:805 N_GEN 0815 КОМАНДА 07 010 0046 10046 ВР20
// СЧ R1
// GENERATED/FROM-LST prikaz.lst:806 N_GEN 0816 КОМАНДА 07 22 00264 10264 МОДА
// ВР1
// COMMENT-SOURCE prikaz.be:745 ЗАГРУЗИТЬ R1
// PROVENANCE lst-code PROVED  OBJECT 3410004636200264
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST prikaz.lst:807 N_GEN 0817 КОМАНДА 10 35 00000  ПИНО  (М10)
// COMMENT-SOURCE prikaz.be:746 АДРЕС
// COMMENT-SOURCE prikaz.be:747 ЕСЛИ М10>0 – ВР1
// PROVENANCE lst-code PROVED  OBJECT 4350000002200000
    emit_word(W_0294, f);
    // === SECTION: ВР2А ===
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST prikaz.lst:809 N_GEN 0818 КОМАНДА 07 010 0612 10612 ВР2А
// СЧ ТВР1
// GENERATED/FROM-LST prikaz.lst:810 N_GEN 0819 КОМАНДА 00 036 0040  СДА   64-32
// COMMENT-SOURCE prikaz.be:748 ЗАГРУЗИТЬ ТВР1
// PROVENANCE lst-code PROVED  OBJECT 3410061200360040
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST prikaz.lst:811 N_GEN 0820 КОМАНДА 07 015 0667 10667 ИЛИ ТВ
// GENERATED/FROM-LST prikaz.lst:812 N_GEN 0821 КОМАНДА 07 000 0613 10613 ЗП
// ТВР1+1
// COMMENT-SOURCE prikaz.be:749 СДВИГ
// COMMENT-SOURCE prikaz.be:750 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415066734000613
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST prikaz.lst:813 N_GEN 0822 КОМАНДА 07 010 0541 10541 СЧ
// ПРИЗН4
// GENERATED/FROM-LST prikaz.lst:814 N_GEN 0823 КОМАНДА 07 26 00454 10454 ПО ВР3
// COMMENT-SOURCE prikaz.be:751 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:752 ЗАГРУЗИТЬ ПРИЗН4
// PROVENANCE lst-code PROVED  OBJECT 3410054136600454
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST prikaz.lst:815 N_GEN 0824 КОМАНДА 07 010 0612 10612 СЧ
// ТВР1
// GENERATED/FROM-LST prikaz.lst:816 N_GEN 0825 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE prikaz.be:753 ЕСЛИ 0 – ВР3
// COMMENT-SOURCE prikaz.be:754 ЗАГРУЗИТЬ ТВР1
// PROVENANCE lst-reloc TESTED  OBJECT 3410061201112050
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST prikaz.lst:817 N_GEN 0826 КОМАНДА 07 015 1347 11347 ИЛИ
// =В’16’М8В’143’М40В’143’
// GENERATED/FROM-LST prikaz.lst:818 N_GEN 0827 КОМАНДА 07 30 00456 10456 ПБ
// ВР3А
// COMMENT-SOURCE prikaz.be:755 ВЫДЕЛИТЬ
// COMMENT-SOURCE prikaz.be:756 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415134737000456
    emit_word(W_0299, f);
    // === SECTION: ВР3 ===
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST prikaz.lst:819 N_GEN 0828 КОМАНДА 07 010 0612 10612 ВР3 СЧ
// ТВР1
// GENERATED/FROM-LST prikaz.lst:820 N_GEN 0829 КОМАНДА 07 021 0042 10042 РЗБ К
// COMMENT-SOURCE prikaz.be:757 ПЕРЕХОД К ВР3А
// COMMENT-SOURCE prikaz.be:758 ЗАГРУЗИТЬ ТВР1
// PROVENANCE lst-code PROVED  OBJECT 3410061234210042
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST prikaz.lst:821 N_GEN 0830 КОМАНДА 07 015 0043 10043 ИЛИ К3
// COMMENT-SOURCE prikaz.be:759 РАЗОБРАТЬ
// COMMENT-SOURCE prikaz.be:760 ОБЪЕДИНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3415004302200000
    emit_word(W_0301, f);
    // === SECTION: ВР3А ===
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST prikaz.lst:823 N_GEN 0831 КОМАНДА 07 000 0612 10612 ВР3А
// ЗП ТВР1
// GENERATED/FROM-LST prikaz.lst:824 N_GEN 0832 КОМАНДА 02 30 00000  ПБ    (М2)
// COMMENT-SOURCE prikaz.be:761 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3400061213000000
    emit_word(W_0302, f);
    // === SECTION: КТО СЧ ===
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST prikaz.lst:830 N_GEN 0838 КОМАНДА 07 010 0670 10670 КТО СЧ
// ПУСТО НЕ ЗАБУДЬ ПРО ЕТХ ! ! ! , ЗАГРУЗИТЬ ПУСТО
// GENERATED/FROM-LST prikaz.lst:831 N_GEN 0839 КОМАНДА 07 000 0624 10624 ЗП
// ПОЛЕ+7
// COMMENT-SOURCE prikaz.be:762 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:764 К Т О
// COMMENT-SOURCE prikaz.be:765 -----
// COMMENT-SOURCE prikaz.be:766 ЗАПРОС ФИО ПОЛЬЗОВАТЕЛЯ ПО КЛЮЧУ
// COMMENT-SOURCE prikaz.be:768 ЗАГРУЗИТЬ ПУСТО
// PROVENANCE lst-code PROVED  OBJECT 3410067034000624
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST prikaz.lst:833 N_GEN 0841 КОМАНДА 07 22 01127 11127 МОДА
// МКВ3АБ
// GENERATED/FROM-LST prikaz.lst:834 N_GEN 0842 КОМАНДА 16 31 00000  ПВ    (М16)
// COMMENT-SOURCE prikaz.be:769 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:771 АДРЕС ПРОЦЕДУРЫ МКВ3АБ
// PROVENANCE lst-code PROVED  OBJECT 3620112773100000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST prikaz.lst:836 N_GEN 0844 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prikaz.lst:837 N_GEN 0845 КОМАНДА 02 045 0010 СЛИ М10(М2)
// COMMENT-SOURCE prikaz.be:772 ВЫЗОВ (ЧТЕНИЕ МАЛОГО КАТАЛОГА)
// COMMENT-SOURCE prikaz.be:774 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000310450010
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST prikaz.lst:838 N_GEN 0846 КОМАНДА 10 010 0000 СЧ ФИО(М10)
// GENERATED/FROM-LST prikaz.lst:839 N_GEN 0847 КОМАНДА 07 000 0621 10621 ЗП
// ПОЛЕ+4 < 1 ПОЛОВ.ФИО> , ЗАПИСАТЬ
// GENERATED/N2 L: +ПЛАН2/ФИО=000140 +extra 00000
// COMMENT-SOURCE prikaz.be:775 М10=М10+М2
// COMMENT-SOURCE prikaz.be:776 ЗАГРУЗИТЬ ФИО (1-Я ПОЛОВИНА)
// PROVENANCE lst-reloc TESTED  OBJECT 4010014034000621
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST prikaz.lst:840 N_GEN 0848 КОМАНДА 10 010 0000 СЧ ФИО1(М10)
// GENERATED/FROM-LST prikaz.lst:841 N_GEN 0849 КОМАНДА 07 000 0622 10622 ЗП
// ПОЛЕ+5 < 2 ПОЛОВ.ФИО> , ЗАПИСАТЬ
// GENERATED/N2 L: +ПЛАН2/ФИО1=000160 +extra 00000
// COMMENT-SOURCE prikaz.be:777 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:778 ЗАГРУЗИТЬ ФИО1 (2-Я ПОЛОВИНА)
// PROVENANCE lst-reloc TESTED  OBJECT 4010016034000622
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST prikaz.lst:842 N_GEN 0850 КОМАНДА 10 010 0000 СЧ
// СТПМК(М10)
// GENERATED/FROM-LST prikaz.lst:843 N_GEN 0851 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: NO ADDRESS for КИТ/СТПМК
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// COMMENT-SOURCE prikaz.be:779 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:780 ЗАГРУЗИТЬ СТПМК (СТАНД. ПАСПОРТ)
// PROVENANCE lst-reloc TESTED  OBJECT 4010000001113433
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST prikaz.lst:844 N_GEN 0852 КОМАНДА 07 26 00472 10472 ПО
// КТО2
// GENERATED/FROM-LST prikaz.lst:845 N_GEN 0853 КОМАНДА 00 036 0060  СДА   64-16
// COMMENT-SOURCE prikaz.be:781 ВЫДЕЛИТЬ
// COMMENT-SOURCE prikaz.be:782 ЕСЛИ 0 – КТО2
// PROVENANCE lst-code PROVED  OBJECT 3660047200360060
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST prikaz.lst:846 N_GEN 0854 КОМАНДА 07 012 1350 11350 НТЖ
// =П’ З00 ’
// COMMENT-SOURCE prikaz.be:783 СДВИГ
// COMMENT-SOURCE prikaz.be:784 СРАВНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3412135002200000
    emit_word(W_0310, f);
    // === SECTION: КТО1 ===
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST prikaz.lst:848 N_GEN 0855 КОМАНДА 07 000 0623 10623 КТО1
// ЗП ПОЛЕ+6 З<N СТАНД.ПАСПОРТА> , ЗАПИСАТЬ
// GENERATED/FROM-LST prikaz.lst:849 N_GEN 0856 КОМАНДА 10 010 0000 СЧ КЛМК(М10)
// GENERATED/N2 R: +КИТ/КЛМК=000020 +extra 00000
// COMMENT-SOURCE prikaz.be:785 ЗАПИСАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400062340100020
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST prikaz.lst:850 N_GEN 0857 КОМАНДА 07 26 00425 10425 ПО
// СТАН
// GENERATED/FROM-LST prikaz.lst:851 N_GEN 0858 КОМАНДА 07 000 0624 10624 ЗП
// ПОЛЕ+7 КЛЮЧ
// COMMENT-SOURCE prikaz.be:786 ЗАГРУЗИТЬ КЛМК (КЛЮЧ)
// COMMENT-SOURCE prikaz.be:787 ЕСЛИ 0 – СТАН
// PROVENANCE lst-code PROVED  OBJECT 3660042534000624
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST prikaz.lst:852 N_GEN 0859 КОМАНДА 07 30 00425 10425 ПБ
// СТАН
// COMMENT-SOURCE prikaz.be:788 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:789 ПЕРЕХОД К СТАН
// PROVENANCE lst-code PROVED  OBJECT 3700042502200000
    emit_word(W_0313, f);
    // === SECTION: КТО2 ===
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST prikaz.lst:854 N_GEN 0860 КОМАНДА 00 010 0000 КТО2 СЧ
// ПРОБ6 ВЫРАВНИТЬ ФОРМАТ , ЗАГРУЗИТЬ ПРОБ6
// GENERATED/FROM-LST prikaz.lst:855 N_GEN 0861 КОМАНДА 07 30 00467 10467 ПБ
// КТО1
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 00000
// COMMENT-SOURCE prikaz.be:790 ЗАГРУЗИТЬ ПРОБ6
// PROVENANCE lst-reloc TESTED  OBJECT 0110720437000467
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST prikaz.lst:864 N_GEN 0868 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST prikaz.lst:865 N_GEN 0869 КОМАНДА 07 000 0602 10602 ЗП РЯ4
// COMMENT-SOURCE prikaz.be:791 ПЕРЕХОД К КТО1
// COMMENT-SOURCE prikaz.be:793 *---- Е N D ----*
// COMMENT-SOURCE prikaz.be:795 БЛОК ЧТ И ЗП С МД И МБ
// COMMENT-SOURCE prikaz.be:797 МЕТКА (ЧТЕНИЕ БОЛЬШОГО КАТАЛОГА)
// COMMENT-SOURCE prikaz.be:798 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036010734000602
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST prikaz.lst:866 N_GEN 0870 КОМАНДА 07 23 00602 10602 МОД
// РЯ4
// GENERATED/FROM-LST prikaz.lst:867 N_GEN 0871 КОМАНДА 00 010 0000  СЧ    КУСБК
// GENERATED/N2 R: +ДИСП70/КУСБК=003101 +extra 00000
// COMMENT-SOURCE prikaz.be:799 СОХРАНИТЬ В РЯ4
// COMMENT-SOURCE prikaz.be:800 АДРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 3630060200103101
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST prikaz.lst:868 N_GEN 0872 КОМАНДА 07 000 0614 10614 ЗП КУС
// GENERATED/FROM-LST prikaz.lst:869 N_GEN 0873 КОМАНДА 00 031 0000  СЧМР
// COMMENT-SOURCE prikaz.be:801 ЗАГРУЗИТЬ КУСБК
// COMMENT-SOURCE prikaz.be:802 СОХРАНИТЬ В КУС
// PROVENANCE lst-code PROVED  OBJECT 3400061400310000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST prikaz.lst:870 N_GEN 0874 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST prikaz.lst:871 N_GEN 0875 КОМАНДА 00 040 0013  УИ    М13
// COMMENT-SOURCE prikaz.be:803 ПЕРЕСЛАТЬ РМР
// COMMENT-SOURCE prikaz.be:804 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036014600400013
    emit_word(W_0318, f);
    // === SECTION: ЧТКАТ2 ===
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST prikaz.lst:872 N_GEN 0876 КОМАНДА 07 000 0045 10045 ЧТКАТ2
// ЗП РЯ3
// GENERATED/FROM-LST prikaz.lst:873 N_GEN 0877 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE prikaz.be:805 СОХРАНИТЬ В М13 (СМЕЩЕНИЕ)
// COMMENT-SOURCE prikaz.be:806 СОХРАНИТЬ В РЯ3
// PROVENANCE lst-code PROVED  OBJECT 3400004500100000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST prikaz.lst:875 N_GEN 0878 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST prikaz.lst:876 N_GEN 0879 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prikaz.lst:877 N_GEN 0880 КОМАНДА 00 040 0002 УИ М2 БАЗА
// БК
// COMMENT-SOURCE prikaz.be:807 ОЧИСТИТЬ
// COMMENT-SOURCE prikaz.be:808 ПОЛУЧИТЬ ЛИСТ
// COMMENT-SOURCE prikaz.be:809 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007000400002
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST prikaz.lst:878 N_GEN 0881 КОМАНДА 02 045 0013 СЛИ М13(М2)
// ФИЗ.АДР.З-ЧИ
// GENERATED/FROM-LST prikaz.lst:879 N_GEN 0882 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE prikaz.be:810 СОХРАНИТЬ В М2
// COMMENT-SOURCE prikaz.be:811 М13=М13+М2
// PROVENANCE lst-code PROVED  OBJECT 1045001300360076
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST prikaz.lst:880 N_GEN 0883 КОМАНДА 00 015 0000 ИЛИ НОММЛ1
// GENERATED/FROM-LST prikaz.lst:881 N_GEN 0884 КОМАНДА 07 30 00510 10510 ПБ
// ДЛЯБК
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// COMMENT-SOURCE prikaz.be:812 СДВИГ
// COMMENT-SOURCE prikaz.be:813 ДОБАВИТЬ НОМЕР МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0015060637000510
    emit_word(W_0323, f);
    // === SECTION: ПРКАТ ===
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST prikaz.lst:883 N_GEN 0886 КОМАНДА 01 24 00001 ПРКАТ УИА
// 1(М1) ДАЙ БУФЕР , М1=1
// GENERATED/FROM-LST prikaz.lst:884 N_GEN 0887 КОМАНДА 13 24 0000 УИА
// НОММБ(М13)
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 00000
// COMMENT-SOURCE prikaz.be:814 ПЕРЕХОД К ДЛЯБК
// COMMENT-SOURCE prikaz.be:816 М1=1
// PROVENANCE lst-reloc TESTED  OBJECT 0640000156400603
    emit_word(W_0324, f);
    // === SECTION: ЧТКАТ ===
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST prikaz.lst:885 N_GEN 0888 КОМАНДА 00 042 0001 ЧТКАТ СЧИ М1
// ЗАПРОС БУФЕРА , СЧИТАТЬ М1
// GENERATED/FROM-LST prikaz.lst:886 N_GEN 0889 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ БУФЕР
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE prikaz.be:817 М13=АДРЕС НОММБ
// COMMENT-SOURCE prikaz.be:818 СЧИТАТЬ М1
// PROVENANCE lst-reloc TESTED  OBJECT 0042000167104516
    emit_word(W_0325, f);
    // === SECTION: ЧКАТ ===
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST prikaz.lst:887 N_GEN 0890 КОМАНДА 00 036 0070 ЧКАТ СДА
// 64-8
// GENERATED/FROM-LST prikaz.lst:888 N_GEN 0891 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE prikaz.be:819 ВЫЗОВ ТБУФ
// COMMENT-SOURCE prikaz.be:820 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007000400001
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST prikaz.lst:889 N_GEN 0892 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST prikaz.lst:890 N_GEN 0893 КОМАНДА 13 015 0000  ИЛИ   (М13)
// COMMENT-SOURCE prikaz.be:821 СОХРАНИТЬ В М1
// COMMENT-SOURCE prikaz.be:822 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007654150000
    emit_word(W_0327, f);
    // === SECTION: ДЛЯБК ===
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST prikaz.lst:891 N_GEN 0894 КОМАНДА 07 013 0614 10614 ДЛЯБК
// СЛЦ КУС
// GENERATED/FROM-LST prikaz.lst:892 N_GEN 0895 КОМАНДА 07 30 00512 10512 ПБ ЧТК
// COMMENT-SOURCE prikaz.be:823 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:824 СЛОЖИТЬ С КУС
// PROVENANCE lst-code PROVED  OBJECT 3413061437000512
    emit_word(W_0328, f);
    // === SECTION: КОНЦ1А ===
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST prikaz.lst:894 N_GEN 0897 КОМАНДА 07 010 0614 10614 КОНЦ1А
// СЧ КУС
// GENERATED/FROM-LST prikaz.lst:895 N_GEN 0898 КОМАНДА 00 012 0141  НТЖ   Е18
// COMMENT-SOURCE prikaz.be:825 ПЕРЕХОД К ЧТК
// COMMENT-SOURCE prikaz.be:827 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-code PROVED  OBJECT 3410061400120141
    emit_word(W_0329, f);
    // === SECTION: ЧТК ===
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST prikaz.lst:896 N_GEN 0899 КОМАНДА 07 000 0614 10614 ЧТК ЗП
// КУС
// GENERATED/FROM-LST prikaz.lst:897 N_GEN 0900 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЧТЕНИЕ КАТАЛОГА , ВЫЗОВ ФИЗОБМ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE prikaz.be:828 УСТАНОВИТЬ БИТ ЗАПИСИ
// COMMENT-SOURCE prikaz.be:829 СОХРАНИТЬ В КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3400061473105176
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST prikaz.lst:898 N_GEN 0901 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prikaz.lst:899 N_GEN 0902 КОМАНДА 12 30 00000  ПБ    (М12)
// COMMENT-SOURCE prikaz.be:830 ВЫЗОВ ФИЗОБМ
// COMMENT-SOURCE prikaz.be:831 РАЗРЕШИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0240000353000000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST prikaz.lst:905 N_GEN 0908 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prikaz.lst:906 N_GEN 0909 КОМАНДА 07 000 0046 10046 ЗП РЯ1
// COMMENT-SOURCE prikaz.be:832 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:834 ******* ВЫХОД ИЗ ПРИКАЗА *********
// COMMENT-SOURCE prikaz.be:836 МЕТКА (ВЫХОД ИЗ ПРИКАЗА)
// COMMENT-SOURCE prikaz.be:837 МЕТКА
// COMMENT-SOURCE prikaz.be:838 ОЧИСТИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0010000034000046
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST prikaz.lst:907 N_GEN 0910 КОМАНДА 00 000 0000  ЗП    ТУМБ6
// GENERATED/FROM-LST prikaz.lst:908 N_GEN 0911 КОМАНДА 07 30 00051 10051 ПБ
// ВХОДБ ЕСТЬ ЗАЯВКА БОНБОТУ , ПЕРЕХОД К ВХОДБ
// GENERATED/N2 L: +ДИСП70/ТУМБ6=002061 +extra 00000
// COMMENT-SOURCE prikaz.be:839 СБРОСИТЬ РЯ1
// COMMENT-SOURCE prikaz.be:840 СБРОСИТЬ ТУМБ6
// PROVENANCE lst-reloc TESTED  OBJECT 0000206137000051
    emit_word(W_0333, f);
    // === SECTION: ЕND ===
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST prikaz.lst:910 N_GEN 0913 КОМАНДА 00 010 0000 ЕND СЧ
// НОМУС1
// GENERATED/FROM-LST prikaz.lst:911 N_GEN 0914 КОМАНДА 07 26 00523 10523 ПО
// ЕND1
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// COMMENT-SOURCE prikaz.be:841 ПЕРЕХОД К ВХОДБ
// COMMENT-SOURCE prikaz.be:843 ЗАГРУЗИТЬ НОМУС1
// PROVENANCE lst-reloc TESTED  OBJECT 0110703536600523
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST prikaz.lst:912 N_GEN 0915 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST prikaz.lst:913 N_GEN 0916 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE prikaz.be:844 ЕСЛИ 0 – ЕND1
// COMMENT-SOURCE prikaz.be:845 СОХРАНИТЬ В М2
// PROVENANCE lst-reloc TESTED  OBJECT 0040000201107011
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST prikaz.lst:914 N_GEN 0917 КОМАНДА 02 015 0102 ИЛИ
// Е48-1(М2)
// GENERATED/FROM-LST prikaz.lst:915 N_GEN 0918 КОМАНДА 02 012 0102 НТЖ
// Е48-1(М2)
// COMMENT-SOURCE prikaz.be:846 ЗАГРУЗИТЬ ШЗПРИМ
// COMMENT-SOURCE prikaz.be:847 УСТАНОВИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 1015010210120102
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST prikaz.lst:916 N_GEN 0919 КОМАНДА 00 000 0000 ЗП ШЗПРИМ
// GENERATED/FROM-LST prikaz.lst:917 N_GEN 0920 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE prikaz.be:848 СБРОСИТЬ
// COMMENT-SOURCE prikaz.be:849 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0100701100100000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST prikaz.lst:918 N_GEN 0921 КОМАНДА 00 000 0000 ЗП НОМУС1
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// COMMENT-SOURCE prikaz.be:850 ОЧИСТИТЬ
// COMMENT-SOURCE prikaz.be:851 СБРОСИТЬ НОМУС1
// PROVENANCE lst-reloc TESTED  OBJECT 0100703502200000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST prikaz.lst:922 N_GEN 0923 КОМАНДА 16 31 0000 ПВ
// ЗАНОСС(М16)
// GENERATED/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104603
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST prikaz.lst:923 N_GEN 0924 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST prikaz.lst:926 N_GEN 0925 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE prikaz.be:852 МЕТКА
// COMMENT-SOURCE prikaz.be:853 ВЫЗОВ ЗАНОСС (СОХРАНЕНИЕ СОСТОЯНИЯ)
// COMMENT-SOURCE prikaz.be:854 ЗАГРУЗИТЬ КОД ОТКАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 0010013203003462
    emit_word(W_0340, f);
    // === SECTION: КУСПР ===
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST prikaz.lst:936 N_GEN 0935 КОМАНДА 0000000000 406174 КУСПР
// КОНД М17В’1’М2В’37’М10В’3’ ЦИРКУЛ , КУС
// COMMENT-SOURCE prikaz.be:855 ОТКАЗ ОТ НЕРЕЗИДЕНТА
// COMMENT-SOURCE prikaz.be:858 КОНСТАНТЫ КУСОВ ДЛЯ ЗАГРУЗКИ МОДУЛЕЙ ПРИК1-ПРИК9
// *
// COMMENT-SOURCE prikaz.be:859 И ЦИРКУЛА. КАЖДЫЙ КУС СОДЕРЖИТ НОМЕР ЗОНЫ НА *
// COMMENT-SOURCE prikaz.be:860 ПРОГРАММНОМ МБ (НОММБ1) И СМЕЩЕНИЕ В ЗОНЕ. *
// COMMENT-SOURCE prikaz.be:861 КУСПР – ЦИРКУЛ, КУСПР1-3 – ЦИРКУЛ (ВАРИАНТЫ), *
// COMMENT-SOURCE prikaz.be:862 КУСПР4-7 – ПРИК1-ПРИК4, КУСПР8 – ПРИК5-ПРИК8, *
// COMMENT-SOURCE prikaz.be:863 ПРИК9, ПРИСКВ. *
// COMMENT-SOURCE prikaz.be:865 КУС
// PROVENANCE lst-data PROVED  OBJECT 0000000000406174
    emit_word(W_0341, f);
    // === SECTION: КУСПР1 ===
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST prikaz.lst:937 N_GEN 0936 КОМАНДА 0000000000 406175 КУСПР1
// КОНД М17В’1’М2В’37’М10В’3’В’1’ , КУС
// COMMENT-SOURCE prikaz.be:866 КУС
// PROVENANCE lst-data PROVED  OBJECT 0000000000406175
    emit_word(W_0342, f);
    // === SECTION: КУСПР2 ===
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST prikaz.lst:938 N_GEN 0937 КОМАНДА 0000000000 406176 КУСПР2
// КОНД М17В’1’М2В’37’М10В’3’В’2’ , КУС
// COMMENT-SOURCE prikaz.be:867 КУС
// PROVENANCE lst-data PROVED  OBJECT 0000000000406176
    emit_word(W_0343, f);
    // === SECTION: КУСПР3 ===
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST prikaz.lst:939 N_GEN 0938 КОМАНДА 0000000000 406177 КУСПР3
// КОНД М17В’1’М2В’37’М10В’3’В’3’ , КУС
// COMMENT-SOURCE prikaz.be:868 КУС
// PROVENANCE lst-data PROVED  OBJECT 0000000000406177
    emit_word(W_0344, f);
    // === SECTION: КУСПР4 ===
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST prikaz.lst:940 N_GEN 0939 КОМАНДА 0000000000 406170 КУСПР4
// КОНД М17В’1’М10В’3’М2В’36’
// COMMENT-SOURCE prikaz.be:869 КУС ПРИК1
// PROVENANCE lst-data PROVED  OBJECT 0000000000406170
    emit_word(W_0345, f);
    // === SECTION: КУСПР5 ===
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST prikaz.lst:941 N_GEN 0940 КОМАНДА 0000000000 406171 КУСПР5
// КОНД М17В’1’М10В’3’М2В’36’В’1’ , КУС ПРИК2
// COMMENT-SOURCE prikaz.be:870 КУС ПРИК2
// PROVENANCE lst-data PROVED  OBJECT 0000000000406171
    emit_word(W_0346, f);
    // === SECTION: КУСПР6 ===
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST prikaz.lst:942 N_GEN 0941 КОМАНДА 0000000000 406172 КУСПР6
// КОНД М17В’1’М10В’3’М2В’36’В’2’ , КУС ПРИК3
// COMMENT-SOURCE prikaz.be:871 КУС ПРИК3
// PROVENANCE lst-data PROVED  OBJECT 0000000000406172
    emit_word(W_0347, f);
    // === SECTION: КУСПР7 ===
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST prikaz.lst:943 N_GEN 0942 КОМАНДА 0000000000 406173 КУСПР7
// КОНД М17В’1’М10В’3’М2В’36’В’3’ , КУС ПРИК4
// COMMENT-SOURCE prikaz.be:872 КУС ПРИК4
// PROVENANCE lst-data PROVED  OBJECT 0000000000406173
    emit_word(W_0348, f);
    // === SECTION: КУСПР8 ===
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST prikaz.lst:944 N_GEN 0943 КОМАНДА 0000000000 406021 КУСПР8
// КОНД М17В’1’М10В’3’В’21’
// COMMENT-SOURCE prikaz.be:873 КУС ПРИК5-ПРИК8
// PROVENANCE lst-data PROVED  OBJECT 0000000000406021
    emit_word(W_0349, f);
    // === SECTION: ПРИК9 ===
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST prikaz.lst:945 N_GEN 0944 КОМАНДА 0000000000 406152 ПРИК9
// КОНД М17В’1’М10В’3’М2В’32’В’2’ ДЛЯ СВС , КУС ПРИК9
// COMMENT-SOURCE prikaz.be:874 КУС ПРИК9
// PROVENANCE lst-data PROVED  OBJECT 0000000000406152
    emit_word(W_0350, f);
    // === SECTION: ПРИСКВ ===
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST prikaz.lst:946 N_GEN 0945 КОМАНДА 0000000000 406026 ПРИСКВ
// КОНД М17В’1’М10В’3’М2В’5’В’2’
// COMMENT-SOURCE prikaz.be:875 КУС ПРИСКВ
// PROVENANCE lst-data PROVED  OBJECT 0000000000406026
    emit_word(W_0351, f);
    // === SECTION: КОПР1 ===
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST prikaz.lst:948 N_GEN 0947 КОМАНДА 0160741703 607417 КОПР1
// КОНД П’7 ’
// COMMENT-SOURCE prikaz.be:876 КОЛИЧЕСТВО ГРУПП ПРИКАЗОВ
// COMMENT-SOURCE prikaz.be:877 ШАБЛОН "7     "
// PROVENANCE lst-data PROVED  OBJECT 0160741703607417
    emit_word(W_0352, f);
    // === SECTION: ПРИЗН4 ===
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST prikaz.lst:949 N_GEN 0948 КОМАНДА 0000000000 000000 ПРИЗН4
// КОНД В’0’
// COMMENT-SOURCE prikaz.be:878 ПРИЗНАК (ДЛЯ ФОРМАТА ВРЕМЕНИ)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0353, f);
    // === SECTION: ТПРИЧ ===
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST prikaz.lst:956 N_GEN 0955 КОМАНДА 1062544010 407421 ТПРИЧ
// КОНД П’ГЛАВ ↑’
// COMMENT-SOURCE prikaz.be:881 ТЕКСТЫ ПРИЧИН СОСТОЯНИЯ ЗАДАЧИ (ТПРИЧ) *
// COMMENT-SOURCE prikaz.be:882 ИСПОЛЬЗУЮТСЯ В ВЦПР ДЛЯ ВЫВОДА ПРИЧИНЫ ОЖИДАНИЯ
// *
// COMMENT-SOURCE prikaz.be:883 ИЛИ ОСТАНОВА. *
// COMMENT-SOURCE prikaz.be:885 0: ГЛАВНАЯ ЗАДАЧА
// PROVENANCE lst-data PROVED  OBJECT 1062544010407421
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST prikaz.lst:957 N_GEN 0956 КОМАНДА 1142206303 607421 КОНД
// П’ЖДУ ↑’
// COMMENT-SOURCE prikaz.be:886 1: ЖДУ СОБЫТИЙ
// PROVENANCE lst-data PROVED  OBJECT 1142206303607421
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST prikaz.lst:958 N_GEN 0957 КОМАНДА 1443004012 431021 КОНД
// П’ТРАКТ↑’
// COMMENT-SOURCE prikaz.be:887 2: ЖДЕТ ТРАКТ
// PROVENANCE lst-data PROVED  OBJECT 1443004012431021
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST prikaz.lst:959 N_GEN 0958 КОМАНДА 1003006503 407421 КОНД
// П’АРХ. ↑’
// COMMENT-SOURCE prikaz.be:888 3: АРХИВ
// PROVENANCE lst-data PROVED  OBJECT 1003006503407421
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST prikaz.lst:960 N_GEN 0959 КОМАНДА 1700340010 007421 КОНД
// П’Э70А ↑’
// COMMENT-SOURCE prikaz.be:889 4: Э70А
// PROVENANCE lst-data PROVED  OBJECT 1700340010007421
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST prikaz.lst:961 N_GEN 0960 КОМАНДА 1342045411 226421 КОНД
// П’ОБМЕН↑’
// COMMENT-SOURCE prikaz.be:890 5: ЛИСТ В ОБМЕНЕ
// PROVENANCE lst-data PROVED  OBJECT 1342045411226421
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST prikaz.lst:962 N_GEN 0961 КОМАНДА 1042406113 607421 КОНД
// П’ВИСП ↑’
// COMMENT-SOURCE prikaz.be:891 6: ВИСП
// PROVENANCE lst-data PROVED  OBJECT 1042406113607421
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST prikaz.lst:963 N_GEN 0962 КОМАНДА 1124250603 607421 КОНД
// П’ЕNQ ↑’
// COMMENT-SOURCE prikaz.be:892 7: ЖДЕТ ОСВОБОЖДЕНИЯ ТОМА
// PROVENANCE lst-data PROVED  OBJECT 1124250603607421
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST prikaz.lst:964 N_GEN 0963 КОМАНДА 1362006311 620021 КОНД
// П’ПАУЗА↑’
// COMMENT-SOURCE prikaz.be:893 8: ПАУЗА
// PROVENANCE lst-data PROVED  OBJECT 1362006311620021
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST prikaz.lst:965 N_GEN 0964 КОМАНДА 1700340103 607421 КОНД
// П’Э71 ↑’
// COMMENT-SOURCE prikaz.be:894 9: Э71
// PROVENANCE lst-data PROVED  OBJECT 1700340103607421
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST prikaz.lst:966 N_GEN 0965 КОМАНДА 1242006712 420021 КОНД
// П’КАЧКА↑’
// COMMENT-SOURCE prikaz.be:895 10: КАЧКА
// PROVENANCE lst-data PROVED  OBJECT 1242006712420021
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST prikaz.lst:967 N_GEN 0966 КОМАНДА 1343105303 407421 КОНД
// П’ОТЛ. ↑’
// COMMENT-SOURCE prikaz.be:896 11: ОТЛАДКА
// PROVENANCE lst-data PROVED  OBJECT 1343105303407421
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST prikaz.lst:968 N_GEN 0967 КОМАНДА 1702501703 607421 КОНД
// П’ЭК ↑’
// COMMENT-SOURCE prikaz.be:897 12: ЭКСТРАКОД
// PROVENANCE lst-data PROVED  OBJECT 1702501703607421
    emit_word(W_0366, f);
    // === SECTION: АРХ ===
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST prikaz.lst:973 N_GEN 0972 КОМАНДА 0162344013 630016 АРХ
// КОНД П’7ЗАПР.’
// COMMENT-SOURCE prikaz.be:900 ТЕКСТЫ СООБЩЕНИЙ ПРИКАЗА *
// COMMENT-SOURCE prikaz.be:902 "ЗАПР."
// PROVENANCE lst-data PROVED  OBJECT 0162344013630016
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST prikaz.lst:974 N_GEN 0973 КОМАНДА 1003006503 410417 КОНД
// П’АРХ.↑ ’
// COMMENT-SOURCE prikaz.be:903 "АРХ."
// PROVENANCE lst-data PROVED  OBJECT 1003006503410417
    emit_word(W_0368, f);
    // === SECTION: ТДАЙ ===
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST prikaz.lst:975 N_GEN 0974 КОМАНДА 0042204012 261417 ТДАЙ
// КОНД П’2ДАЙ0 ’М8В’143’
// COMMENT-SOURCE prikaz.be:904 "ДАЙ "
// PROVENANCE lst-data PROVED  OBJECT 0042204012261417
    emit_word(W_0369, f);
    // === SECTION: ТУПР ===
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST prikaz.lst:976 N_GEN 0975 КОМАНДА 0162346313 630021 ТУПР
// КОНД П’7ЗУПР↑’
// COMMENT-SOURCE prikaz.be:905 "ЗУПР"
// PROVENANCE lst-data PROVED  OBJECT 0162346313630021
    emit_word(W_0370, f);
    // === SECTION: ЕСТЬ ===
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST prikaz.lst:977 N_GEN 0976 КОМАНДА 0162246114 435421 ЕСТЬ
// КОНД П’7ЕСТЬ↑’
// COMMENT-SOURCE prikaz.be:906 "ЕСТЬ"
// PROVENANCE lst-data PROVED  OBJECT 0162246114435421
    emit_word(W_0371, f);
    // === SECTION: ТЕК ===
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST prikaz.lst:978 N_GEN 0977 КОМАНДА 0162644514 410400 ТЕК
// КОНД П’7НЕТ↑0’
// COMMENT-SOURCE prikaz.be:907 "НЕТ"
// PROVENANCE lst-data PROVED  OBJECT 0162644514410400
    emit_word(W_0372, f);
    // === SECTION: ТЕК3 ===
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST prikaz.lst:979 N_GEN 0978 КОМАНДА 0162345511 231021 ТЕК3
// КОНД П’7ЗНЕТ↑’
// COMMENT-SOURCE prikaz.be:908 "ЗНЕТ"
// PROVENANCE lst-data PROVED  OBJECT 0162345511231021
    emit_word(W_0373, f);
    // === SECTION: ТОШ ===
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST prikaz.lst:980 N_GEN 0979 КОМАНДА 0042707012 020421 ТОШ
// КОНД П’2ОШИБ↑’
// COMMENT-SOURCE prikaz.be:909 "ОШИБ"
// PROVENANCE lst-data PROVED  OBJECT 0042707012020421
    emit_word(W_0374, f);
    // === SECTION: ТНВР ===
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST prikaz.lst:981 N_GEN 0980 КОМАНДА 0042707010 430021 ТНВР
// КОНД П’2ОШВР↑’
// COMMENT-SOURCE prikaz.be:910 "ОШВР"
// PROVENANCE lst-data PROVED  OBJECT 0042707010430021
    emit_word(W_0375, f);
    // === SECTION: СПЕЦСТ ===
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST prikaz.lst:982 N_GEN 0981 КОМАНДА 0043045711 233037 СПЕЦСТ
// КОНД П’2СПЕЦ:’
// COMMENT-SOURCE prikaz.be:911 "СПЕЦ:"
// PROVENANCE lst-data PROVED  OBJECT 0043045711233037
    emit_word(W_0376, f);
    // === SECTION: НАЧП ===
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST prikaz.lst:983 N_GEN 0982 КОМАНДА 0000000000 000000 НАЧП
// КОНД В’0’
// COMMENT-SOURCE prikaz.be:912 ПРИЗНАК НАЧАЛА (ДЛЯ КОНЦ4)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0377, f);
    // === SECTION: К2 ===
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST prikaz.lst:984 N_GEN 0983 КОМАНДА 0000000000 010417 К2
// КОНД П’0000↑ ’
// COMMENT-SOURCE prikaz.be:913 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 0000000000010417
    emit_word(W_0378, f);
    // === SECTION: К1 ===
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST prikaz.lst:985 N_GEN 0984 КОМАНДА 0160340701 603407 К1
// КОНД В’0160340701603407’
// COMMENT-SOURCE prikaz.be:914 МАСКА ДЛЯ РАЗБОРКИ АДРЕСА
// PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_0379, f);
    // === SECTION: ЗВР1 ===
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST prikaz.lst:986 N_GEN 0985 КОМАНДА 0042501714 020041 ЗВР1
// КОНД П’2К РАБ’
// COMMENT-SOURCE prikaz.be:915 "К РАБ"
// PROVENANCE lst-data PROVED  OBJECT 0042501714020041
    emit_word(W_0380, f);
    // === SECTION: ТВР3 ===
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST prikaz.lst:987 N_GEN 0986 КОМАНДА 0342644503 621462 ТВР3
// КОНД П’.НЕ ГТ’
// COMMENT-SOURCE prikaz.be:916 ".НЕ ГТ"
// PROVENANCE lst-data PROVED  OBJECT 0342644503621462
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST prikaz.lst:988 N_GEN 0987 КОМАНДА 0361041703 607417 КОНД
// П’ ↑ ’
// COMMENT-SOURCE prikaz.be:917 "↑"
// PROVENANCE lst-data PROVED  OBJECT 0361041703607417
    emit_word(W_0382, f);
    // === SECTION: ТМИНУС ===
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST prikaz.lst:991 N_GEN 0988 КОМАНДА 0000000000 000013 ТМИНУС
// КОНД П’00000-’
// COMMENT-SOURCE prikaz.be:918 ШАБЛОН ДЛЯ ОТРИЦАТЕЛЬНОГО
// PROVENANCE lst-data PROVED  OBJECT 0000000000000013
    emit_word(W_0383, f);
    // === SECTION: ПР3Г ===
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST prikaz.lst:992 N_GEN 0989 КОМАНДА 0166154330 661543 ПР3Г
// КОНД М40П’7’М32В’143’М24В’143’М16В’143’М8В’143’В’143’ ,БША
// COMMENT-SOURCE prikaz.be:919 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 0166154330661543
    emit_word(W_0384, f);
    // === SECTION: ПР3А ===
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST prikaz.lst:993 N_GEN 0990 КОМАНДА 0000000000 000037 ПР3А
// КОНД П’00000:’
// COMMENT-SOURCE prikaz.be:920 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0385, f);
    // === SECTION: ТПР21 ===
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST prikaz.lst:994 N_GEN 0991 КОМАНДА 0000000000 000000 ТПР21
// КОНД В’0’
// COMMENT-SOURCE prikaz.be:921 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST prikaz.lst:995 N_GEN 0992 КОМАНДА 0000000000 000000 КОНД
// (2)В’0’
// COMMENT-SOURCE prikaz.be:922 РЕЗЕРВ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST prikaz.lst:996 N_GEN 0993 КОМАНДА 0000000000 000000 КОНД
// (2)В’0’
// COMMENT-SOURCE prikaz.be:923 РЕЗЕРВ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0390, f);
    // === SECTION: ТВР ===
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST prikaz.lst:997 N_GEN 0994 КОМАНДА 0000000000 000000 ТВР
// КОНД (3)В’0’
// COMMENT-SOURCE prikaz.be:924 РАБОЧИЕ ЯЧЕЙКИ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0393, f);
    // === SECTION: ТВР1 ===
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST prikaz.lst:998 N_GEN 0995 КОМАНДА 0000000000 000000 ТВР1
// КОНД В’0’
// COMMENT-SOURCE prikaz.be:925 РАБОЧАЯ ЯЧЕЙКА (ЧЧ.ММ)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST prikaz.lst:999 N_GEN 0996 КОМАНДА 0000002103 607417 КОНД
// П’00↑ ’
// COMMENT-SOURCE prikaz.be:926 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 0000002103607417
    emit_word(W_0395, f);
    // === SECTION: КУС ===
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST prikaz.lst:1000 N_GEN 0997 КОМАНДА 0000000000 000000 КУС
// КОНД В’0’
// COMMENT-SOURCE prikaz.be:927 ТЕКУЩИЙ КУС ОБМЕНА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0396, f);
    // === SECTION: ПОЛЕ ===
    // --- WORD 0397 @ 010615 ---
// COMMENT-SOURCE prikaz.be:928 ОСНОВНОЕ ПОЛЕ ДЛЯ ПЕЧАТИ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0411, f);
    // === SECTION: ДПОЛЕ ===
    // --- WORD 0412 @ 010634 ---
// COMMENT-SOURCE prikaz.be:929 ДОПОЛНИТЕЛЬНОЕ ПОЛЕ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0426, f);
    // === SECTION: КОНСТ2 ===
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST prikaz.lst:1003 N_GEN 1000 КОМАНДА 7777740000 000000
// КОНСТ2 КОНД М32В’177777’
// COMMENT-SOURCE prikaz.be:930 МАСКА
// PROVENANCE lst-data PROVED  OBJECT 7777740000000000
    emit_word(W_0427, f);
    // === SECTION: КОНСТ1 ===
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST prikaz.lst:1004 N_GEN 1001 КОМАНДА 0000001703 661543
// КОНСТ1 КОНД М16П’00 ’М8В’143’В’143’ , МАСКА
// COMMENT-SOURCE prikaz.be:931 МАСКА
// PROVENANCE lst-data PROVED  OBJECT 0000001703661543
    emit_word(W_0428, f);
    // === SECTION: КОНС ===
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST prikaz.lst:1005 N_GEN 1002 КОМАНДА 0360000301 603400 КОНС
// КОНД В’360000301603400’
// COMMENT-SOURCE prikaz.be:932 КОНСТАНТА
// PROVENANCE lst-data PROVED  OBJECT 0360000301603400
    emit_word(W_0429, f);
    // === SECTION: П21 ===
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST prikaz.lst:1006 N_GEN 1003 КОМАНДА 0000000000 000021 П21
// КОНД В’21’
// COMMENT-SOURCE prikaz.be:933 КОНСТАНТА 21 (КОД ПРИКАЗА)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000021
    emit_word(W_0430, f);
    // === SECTION: ЛNТЕР ===
    // --- WORD 0431 @ 010657 ---
// COMMENT-SOURCE prikaz.be:934 ЛОГ. НОМЕР ТЕРМИНАЛА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0431, f);
    // === SECTION: ЛNТЕР1 ===
    // --- WORD 0432 @ 010660 ---
// COMMENT-SOURCE prikaz.be:935 ЛОГ. НОМЕР ТЕРМИНАЛА 1
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0432, f);
    // === SECTION: ВРСТОП ===
    // --- WORD 0433 @ 010661 ---
// COMMENT-SOURCE prikaz.be:936 ВРЕМЯ СТОП (ДЛЯ РЕЖИМА)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0433, f);
    // === SECTION: ВРСПЕЦ ===
    // --- WORD 0434 @ 010662 ---
// COMMENT-SOURCE prikaz.be:937 ВРЕМЯ СПЕЦ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0434, f);
    // === SECTION: NСЕКТ ===
    // --- WORD 0435 @ 010663 ---
// COMMENT-SOURCE prikaz.be:938 НОМЕР СЕКТОРА (ДЛЯ КЭША)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0435, f);
    // === SECTION: ПРИЗАС ===
    // --- WORD 0436 @ 010664 ---
// COMMENT-SOURCE prikaz.be:939 ПРИЗНАК АС
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0436, f);
    // === SECTION: ПСМЕНИ ===
    // --- WORD 0437 @ 010665 ---
// COMMENT-SOURCE prikaz.be:940 ПРИЗНАК СМЕНИ МГ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0437, f);
    // === SECTION: КНС ===
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST prikaz.lst:1014 N_GEN 1011 КОМАНДА 0000740000 000017 КНС
// КОНД П’0 000 ’
// COMMENT-SOURCE prikaz.be:941 ШАБЛОН "0 000 "
// PROVENANCE lst-data PROVED  OBJECT 0000740000000017
    emit_word(W_0438, f);
    // === SECTION: ТВ ===
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST prikaz.lst:1015 N_GEN 1012 КОМАНДА 0000002103 607417 ТВ
// КОНД П’00↑ ’
// COMMENT-SOURCE prikaz.be:942 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 0000002103607417
    emit_word(W_0439, f);
    // === SECTION: ПУСТО ===
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST prikaz.lst:1016 N_GEN 1013 КОМАНДА 3066154330 661543 ПУСТО
// КОНД М40В’143’М32В’143’М24В’143’М16В’143’М8В’143’В’143’ ,
// COMMENT-SOURCE prikaz.be:943 ПУСТО
// PROVENANCE lst-data PROVED  OBJECT 3066154330661543
    emit_word(W_0440, f);
    // === SECTION: ПУСТО1 ===
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST prikaz.lst:1017 N_GEN 1014 КОМАНДА 0000000000 000143
// ПУСТО1 КОНД В’143’
// COMMENT-SOURCE prikaz.be:944 ПУСТО
// PROVENANCE lst-data PROVED  OBJECT 0000000000000143
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST prikaz.lst:1018 N_GEN 1015 КОМАНДА 3060000000 000000 КОНД
// М40В’143’
// COMMENT-SOURCE prikaz.be:945 ПУСТО
// PROVENANCE lst-data PROVED  OBJECT 3060000000000000
    emit_word(W_0442, f);
    // === SECTION: МАСКБ ===
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST prikaz.lst:1019 N_GEN 1016 КОМАНДА 3060740000 000000 МАСКБ
// КОНД М40В’143’П’ 0000’
// COMMENT-SOURCE prikaz.be:946 МАСКА
// PROVENANCE lst-data PROVED  OBJECT 3060740000000000
    emit_word(W_0443, f);
    // === SECTION: НН77НН ===
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST prikaz.lst:1020 N_GEN 1017 КОМАНДА 0000000701 600000
// НН77НН КОНД П’007700’
// COMMENT-SOURCE prikaz.be:947 МАСКА
// PROVENANCE lst-data PROVED  OBJECT 0000000701600000
    emit_word(W_0444, f);
    // === SECTION: Е18П11 ===
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST prikaz.lst:1021 N_GEN 1018 КОМАНДА 0000000000 776000
// Е18П11 КОНД М10В’377’
// COMMENT-SOURCE prikaz.be:948 МАСКА (БИТЫ 18-11)
// PROVENANCE lst-data PROVED  OBJECT 0000000000776000
    emit_word(W_0445, f);
    // === SECTION: П15 ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST prikaz.lst:1022 N_GEN 1019 КОМАНДА 0000000000 000015 П15
// КОНД В’15’
// COMMENT-SOURCE prikaz.be:949 КОНСТАНТА 15
// PROVENANCE lst-data PROVED  OBJECT 0000000000000015
    emit_word(W_0446, f);
    // === SECTION: ОБЕС ===
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST prikaz.lst:1028 N_GEN 1025 КОМАНДА 1162754330 661543 ОБЕС
// КОНД М32П’ЗП’М24В’143’М16В’143’М8В’143’В’143’ , "ЗП"
// COMMENT-SOURCE prikaz.be:952 ОБЕС – ТАБЛИЦА СООБЩЕНИЙ ОБ ОБМЕНЕ С ЕС *
// COMMENT-SOURCE prikaz.be:953 ИСПОЛЬЗУЕТСЯ В ПЕЧОБМ ДЛЯ ВЫВОДА ТИПА ОБМЕНА *
// COMMENT-SOURCE prikaz.be:955 "ЗП"
// PROVENANCE lst-data PROVED  OBJECT 1162754330661543
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST prikaz.lst:1029 N_GEN 1026 КОМАНДА 1563114330 661543 КОНД
// М32П’ЧТ’М24В’143’М16В’143’М8В’143’В’143’ , "ЧТ"
// COMMENT-SOURCE prikaz.be:956 "ЧТ"
// PROVENANCE lst-data PROVED  OBJECT 1563114330661543
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST prikaz.lst:1030 N_GEN 1027 КОМАНДА 1162705510 007042 КОНД
// П’ЗОНА.В’ 2
// COMMENT-SOURCE prikaz.be:957 "ЗОНА.В"
// PROVENANCE lst-data PROVED  OBJECT 1162705510007042
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST prikaz.lst:1031 N_GEN 1028 КОМАНДА 1162705510 007055 КОНД
// П’ЗОНА.Н’ 3
// COMMENT-SOURCE prikaz.be:958 "ЗОНА.Н"
// PROVENANCE lst-data PROVED  OBJECT 1162705510007055
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST prikaz.lst:1032 N_GEN 1029 КОМАНДА 1502005112 607042 КОНД
// П’ФАЙЛ.В’ 4
// COMMENT-SOURCE prikaz.be:959 "ФАЙЛ.В"
// PROVENANCE lst-data PROVED  OBJECT 1502005112607042
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST prikaz.lst:1033 N_GEN 1030 КОМАНДА 1502005112 607055 КОНД
// П’ФАЙЛ.Н’ 5
// COMMENT-SOURCE prikaz.be:960 "ФАЙЛ.Н"
// PROVENANCE lst-data PROVED  OBJECT 1502005112607055
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST prikaz.lst:1034 N_GEN 1031 КОМАНДА 1362246011 226016 КОНД
// П’ПЕРЕМ.’
// COMMENT-SOURCE prikaz.be:961 "ПЕРЕМ."
// PROVENANCE lst-data PROVED  OBJECT 1362246011226016
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST prikaz.lst:1035 N_GEN 1032 КОМАНДА 1162741613 021447 КОНД
// П’ЗП.МГЗ’ 7
// COMMENT-SOURCE prikaz.be:962 "ЗП.МГЗ"
// PROVENANCE lst-data PROVED  OBJECT 1162741613021447
    emit_word(W_0454, f);
    // === SECTION: ДОВРЕМ ===
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST prikaz.lst:1042 N_GEN 1039 КОМАНДА 0010100123 105400
// ДОВРЕМ КОНД В’0010100123105400’ , ШКАЛА
// COMMENT-SOURCE prikaz.be:965 ДОВРЕМ – ШКАЛА РАЗРЕШЁННЫХ ДО ВРЕМЕНИ ПРИКАЗОВ *
// COMMENT-SOURCE prikaz.be:966 БИТЫ: 9,15,24,26,29-30,33,37,39-40 *
// COMMENT-SOURCE prikaz.be:967 ЭТИ ПРИКАЗЫ МОГУТ ВЫПОЛНЯТЬСЯ ДО УСТАНОВКИ
// ВРЕМЕНИ*
// COMMENT-SOURCE prikaz.be:969 ШКАЛА
// PROVENANCE lst-data PROVED  OBJECT 0010100123105400
    emit_word(W_0455, f);
    // === SECTION: ТНЕТ2 ===
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST prikaz.lst:1048 N_GEN 1045 КОМАНДА 16 24 00566 ТНЕТ2 УИА
// ТОШ-П(М16)
// GENERATED/FROM-LST prikaz.lst:1049 N_GEN 1046 КОМАНДА 07 30 00714 10714 ПБ
// ЗВРА
// COMMENT-SOURCE prikaz.be:972 ПРОЦЕДУРЫ ВЫДАЧИ СООБЩЕНИЙ *
// COMMENT-SOURCE prikaz.be:973 ТНЕТ2, ТВЫП, ТЗНЕТ, ПСН3, ЗВРА, ЗВР2, КОНВЫД *
// COMMENT-SOURCE prikaz.be:975 АДРЕС "ОШИБ"
// PROVENANCE lst-code PROVED  OBJECT 7240056637000714
    emit_word(W_0456, f);
    // === SECTION: ТВЫП ===
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST prikaz.lst:1050 N_GEN 1047 КОМАНДА 16 24 00563 ТВЫП УИА
// ЕСТЬ-П(М16)
// GENERATED/FROM-LST prikaz.lst:1051 N_GEN 1048 КОМАНДА 07 30 00714 10714 ПБ
// ЗВРА
// COMMENT-SOURCE prikaz.be:976 ПЕЧАТЬ
// COMMENT-SOURCE prikaz.be:977 АДРЕС "ЕСТЬ"
// PROVENANCE lst-code PROVED  OBJECT 7240056337000714
    emit_word(W_0457, f);
    // === SECTION: ТЗНЕТ ===
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST prikaz.lst:1052 N_GEN 1049 КОМАНДА 16 24 00565 ТЗНЕТ УИА
// ТЕК3-П(М16)
// GENERATED/FROM-LST prikaz.lst:1053 N_GEN 1050 КОМАНДА 07 30 00714 10714 ПБ
// ЗВРА С:7ЗНЕТ
// COMMENT-SOURCE prikaz.be:978 ПЕЧАТЬ
// COMMENT-SOURCE prikaz.be:979 АДРЕС "ЗНЕТ"
// PROVENANCE lst-code PROVED  OBJECT 7240056537000714
    emit_word(W_0458, f);
    // === SECTION: ПСН3 ===
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST prikaz.lst:1056 N_GEN 1051 КОМАНДА 16 24 00576 ПСН3 УИА
// ЗВР1+2-П(М16)
// GENERATED/FROM-LST prikaz.lst:1057 N_GEN 1052 КОМАНДА 07 30 00714 10714 ПБ
// ЗВРА
// COMMENT-SOURCE prikaz.be:980 ПЕЧАТЬ
// COMMENT-SOURCE prikaz.be:981 АДРЕС "К РАБ" (ЧАСТЬ)
// PROVENANCE lst-code PROVED  OBJECT 7240057637000714
    emit_word(W_0459, f);
    // === SECTION: ЗВРА ===
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST prikaz.lst:1065 N_GEN 1060 КОМАНДА 07 22 00514 10514 ЗВРА
// МОДА ПР1А
// GENERATED/FROM-LST prikaz.lst:1066 N_GEN 1061 КОМАНДА 17 24 00000 УИА (М17)
// COMMENT-SOURCE prikaz.be:982 ПЕЧАТЬ
// COMMENT-SOURCE prikaz.be:985 ЗВРА – ПЕЧАТЬ СООБЩЕНИЯ С ВОЗВРАТОМ В ПР1А *
// COMMENT-SOURCE prikaz.be:986 ВХОД: М16 – АДРЕС ТЕКСТА (СМЕЩЕНИЕ) *
// COMMENT-SOURCE prikaz.be:987 М7  – БАЗА ПРИКАЗА                         *
// COMMENT-SOURCE prikaz.be:988 ВЫХОД: ПЕРЕХОД К ПР1А ПОСЛЕ ПЕЧАТИ *
// COMMENT-SOURCE prikaz.be:990 АДРЕС ВОЗВРАТА
// PROVENANCE lst-code PROVED  OBJECT 3620051476400000
    emit_word(W_0460, f);
    // === SECTION: ЗВР2 ===
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST prikaz.lst:1067 N_GEN 1062 КОМАНДА 17 044 0032 ЗВР2 УИИ
// ’32’(М17)
// GENERATED/FROM-LST prikaz.lst:1068 N_GEN 1063 КОМАНДА 07 045 0016 СЛИ М16(М7)
// COMMENT-SOURCE prikaz.be:991 М17=АДРЕС ПР1А
// COMMENT-SOURCE prikaz.be:992 М32=М17 (ДЛЯ ТВ40)
// PROVENANCE lst-code PROVED  OBJECT 7444003234450016
    emit_word(W_0461, f);
    // === SECTION: ВР2Б ===
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST prikaz.lst:1069 N_GEN 1064 КОМАНДА 00 010 0134 ВР2Б СЧ Е23
// ПЕЧАТЬ НА ТТ , КОД ПЕЧАТИ
// GENERATED/FROM-LST prikaz.lst:1070 N_GEN 1065 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE prikaz.be:993 М16=АБСОЛЮТНЫЙ АДРЕС ТЕКСТА
// COMMENT-SOURCE prikaz.be:994 КОД ПЕЧАТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0462, f);
    // === SECTION: КОНВЫД ===
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST prikaz.lst:1077 N_GEN 1072 КОМАНДА 07 22 00514 10514
// КОНВЫД МОДА ПР1А
// GENERATED/FROM-LST prikaz.lst:1078 N_GEN 1073 КОМАНДА 17 24 00000 УИА (М17)
// COMMENT-SOURCE prikaz.be:995 ПЕРЕХОД К ТВ40
// COMMENT-SOURCE prikaz.be:998 КОНВЫД/ВЫДАЧА – ПЕЧАТЬ С ВОЗВРАТОМ В ПР1А *
// COMMENT-SOURCE prikaz.be:999 КОНВЫД: М16 – СМЕЩЕНИЕ ТЕКСТА ОТНОСИТЕЛЬНО БАЗЫ
// *
// COMMENT-SOURCE prikaz.be:1000 ВЫДАЧА: М16 – СМЕЩЕНИЕ, М1 – БАЗА ДРУГОГО
// МОДУЛЯ *
// COMMENT-SOURCE prikaz.be:1002 АДРЕС ВОЗВРАТА
// PROVENANCE lst-code PROVED  OBJECT 3620051476400000
    emit_word(W_0463, f);
    // === SECTION: ВЫДАЧА ===
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST prikaz.lst:1079 N_GEN 1074 КОМАНДА 17 044 0032 ВЫДАЧА УИИ
// М32(М17)
// GENERATED/FROM-LST prikaz.lst:1080 N_GEN 1075 КОМАНДА 01 045 0016 СЛИ М16(М1)
// COMMENT-SOURCE prikaz.be:1003 М17=АДРЕС ПР1А
// COMMENT-SOURCE prikaz.be:1004 М32=М17
// PROVENANCE lst-code PROVED  OBJECT 7444003204450016
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST prikaz.lst:1081 N_GEN 1076 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST prikaz.lst:1082 N_GEN 1077 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE prikaz.be:1005 М16=АБСОЛЮТНЫЙ АДРЕС
// COMMENT-SOURCE prikaz.be:1006 КОД ПЕЧАТИ НА ТТ
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0465, f);
    // === SECTION: ЧТЕН1 ===
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST prikaz.lst:1088 N_GEN 1083 КОМАНДА 00 010 0000 ЧТЕН1 СЧ
// КУС545
// GENERATED/FROM-LST prikaz.lst:1089 N_GEN 1084 КОМАНДА 04 24 77401 УИА
// -255(М4)
// GENERATED/N2 L: +ДИСП70/КУС545=003100 +extra 00000
// COMMENT-SOURCE prikaz.be:1007 ПЕРЕХОД К ТВ40
// COMMENT-SOURCE prikaz.be:1010 ЧТЕН1/ЧТЕН – ЧТЕНИЕ КАТАЛОГА ШИФРОВ (ЗОНА 545)
// *
// COMMENT-SOURCE prikaz.be:1011 ИСПОЛЬЗУЕТСЯ ДЛЯ ПОЛУЧЕНИЯ ДОСТУПА К БК *
// COMMENT-SOURCE prikaz.be:1013 КУС ЗОНЫ 545
// PROVENANCE lst-reloc TESTED  OBJECT 0010310022477401
    emit_word(W_0466, f);
    // === SECTION: ЧТЕН ===
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST prikaz.lst:1090 N_GEN 1085 КОМАНДА 07 000 0614 10614 ЧТЕН
// ЗП КУС
// GENERATED/FROM-LST prikaz.lst:1091 N_GEN 1086 КОМАНДА 01 24 00000  УИА   (М1)
// COMMENT-SOURCE prikaz.be:1014 СЧЁТЧИК НА 256 СЛОВ
// COMMENT-SOURCE prikaz.be:1015 СОХРАНИТЬ В КУС
// PROVENANCE lst-code PROVED  OBJECT 3400061406400000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST prikaz.lst:1092 N_GEN 1087 КОМАНДА 13 24 0000 УИА
// НОММЛ1(М13)
// GENERATED/FROM-LST prikaz.lst:1093 N_GEN 1088 КОМАНДА 07 30 00505 10505 ПБ
// ЧТКАТ ЧТ.КШ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// COMMENT-SOURCE prikaz.be:1016 СБРОС М1
// COMMENT-SOURCE prikaz.be:1017 М13=НОММЛ1
// PROVENANCE lst-reloc TESTED  OBJECT 5640060637000505
    emit_word(W_0468, f);
    // === SECTION: ВОЗБУ1 ===
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST prikaz.lst:1099 N_GEN 1094 КОМАНДА 04 24 00565 ВОЗБУ1 УИА
// ТЕК3-П(М4)
// GENERATED/FROM-LST prikaz.lst:1100 N_GEN 1095 КОМАНДА 07 010 0571 10571 СЧ
// НАЧП
// COMMENT-SOURCE prikaz.be:1018 ПЕРЕХОД К ЧТКАТ
// COMMENT-SOURCE prikaz.be:1021 ВОЗБУ1/КОНDЕQ/КОНЦ4 – ЗАВЕРШЕНИЕ ОБМЕНА С
// КАТАЛОГОМ*
// COMMENT-SOURCE prikaz.be:1022 ВОЗВРАЩАЕТ БУФЕР, ОСВОБОЖДАЕТ МЛ, ПЕЧАТАЕТ
// РЕЗУЛЬТАТ*
// COMMENT-SOURCE prikaz.be:1024 АДРЕС "ЗНЕТ"
// PROVENANCE lst-code PROVED  OBJECT 2240056534100571
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST prikaz.lst:1101 N_GEN 1096 КОМАНДА 07 012 0040 10040 НТЖ
// П36
// GENERATED/FROM-LST prikaz.lst:1102 N_GEN 1097 КОМАНДА 07 27 00730 10730 ПЕ
// КОНЦ4
// COMMENT-SOURCE prikaz.be:1025 ПРОВЕРИТЬ ПРИЗНАК НАЧАЛА
// COMMENT-SOURCE prikaz.be:1026 СРАВНИТЬ С КОДОМ ПРИКАЗА
// PROVENANCE lst-code PROVED  OBJECT 3412004036700730
    emit_word(W_0470, f);
    // === SECTION: КОНDЕQ ===
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST prikaz.lst:1103 N_GEN 1098 КОМАНДА 00 010 0000 КОНDЕQ СЧ
// НОММЛ1
// GENERATED/FROM-LST prikaz.lst:1104 N_GEN 1099 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// COMMENT-SOURCE prikaz.be:1027 ЕСЛИ НЕ СОВПАЛО – КОНЦ4
// COMMENT-SOURCE prikaz.be:1028 НОМЕР МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0010060667175150
    emit_word(W_0471, f);
    // === SECTION: КОНЦ4 ===
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST prikaz.lst:1105 N_GEN 1100 КОМАНДА 07 010 0614 10614 КОНЦ4
// СЧ КУС
// GENERATED/FROM-LST prikaz.lst:1106 N_GEN 1101 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗВР.БУФЕР
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE prikaz.be:1029 ОСВОБОДИТЬ МЛ
// COMMENT-SOURCE prikaz.be:1030 КУС ОБМЕНА
// PROVENANCE lst-reloc TESTED  OBJECT 3410061467104516
    emit_word(W_0472, f);
    // === SECTION: КОНЦ4А ===
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST prikaz.lst:1107 N_GEN 1102 КОМАНДА 04 044 0016 КОНЦ4А УИИ
// М16(М4)
// GENERATED/FROM-LST prikaz.lst:1108 N_GEN 1103 КОМАНДА 07 22 00714 10714 МОДА
// ЗВРА
// COMMENT-SOURCE prikaz.be:1031 ВЕРНУТЬ БУФЕР
// COMMENT-SOURCE prikaz.be:1032 М16=АДРЕС ТЕКСТА (ИЗ М4)
// PROVENANCE lst-code PROVED  OBJECT 2044001636200714
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST prikaz.lst:1109 N_GEN 1104 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST prikaz.lst:1110 N_GEN 1105 КОМАНДА 07 30 00711 10711 ПБ
// ТВЫП ПРИКАЗ ВЫПОЛН. , ИНАЧЕ "ЕСТЬ"
// COMMENT-SOURCE prikaz.be:1033 АДРЕС ПЕЧАТИ
// COMMENT-SOURCE prikaz.be:1034 ЕСЛИ М4>0 – ЗВРА
// PROVENANCE lst-code PROVED  OBJECT 2350000037000711
    emit_word(W_0474, f);
    // === SECTION: ВОЗБУФ ===
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST prikaz.lst:1111 N_GEN 1106 КОМАНДА 04 24 00576 ВОЗБУФ УИА
// ЗВР1+2-П(М4)
// GENERATED/FROM-LST prikaz.lst:1112 N_GEN 1107 КОМАНДА 07 30 00730 10730 ПБ
// КОНЦ4
// COMMENT-SOURCE prikaz.be:1035 ИНАЧЕ "ЕСТЬ"
// COMMENT-SOURCE prikaz.be:1036 АДРЕС "К РАБ" (ЧАСТЬ)
// PROVENANCE lst-code PROVED  OBJECT 2240057637000730
    emit_word(W_0475, f);
    // === SECTION: NНNУ ===
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST prikaz.lst:1123 N_GEN 1116 КОМАНДА 05 010 0000 NНNУ СЧ
// ТУСП-1(М5)
// GENERATED/FROM-LST prikaz.lst:1124 N_GEN 1117 КОМАНДА 00 036 0000 СДА 64-ПП
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 -ВЗУ/П=000001 +extra 60000
// COMMENT-SOURCE prikaz.be:1037 ПЕРЕХОД К КОНЦ4
// COMMENT-SOURCE prikaz.be:1040 NНNУ – ОПРЕДЕЛЕНИЕ НОМЕРА УСТРОЙСТВА (МЛ/МД) *
// COMMENT-SOURCE prikaz.be:1041 ПО НОМЕРУ ЗАДАЧИ И АНАЛИЗУ ОЧЕРЕДЕЙ ОБМЕНА *
// COMMENT-SOURCE prikaz.be:1042 ВХОД: М5 – НОМЕР ЗАДАЧИ *
// COMMENT-SOURCE prikaz.be:1043 ВЫХОД: М2 – АДРЕС ОЧКУС/ОЧКУСД, М16 – АДРЕС
// ТЗНМЛ/ТЗНМД*
// COMMENT-SOURCE prikaz.be:1044 СМ – НОМЕР УСТРОЙСТВА (ИЛИ 0, ЕСЛИ НЕТ)     *
// COMMENT-SOURCE prikaz.be:1046 АДРЕС ИПЗ ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 2410222200360077
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST prikaz.lst:1125 N_GEN 1118 КОМАНДА 00 011 0000 И Е48П43
// GENERATED/FROM-LST prikaz.lst:1126 N_GEN 1119 КОМАНДА 07 000 0046 10046 ЗП
// РЯ1 НЗАД
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE prikaz.be:1047 СДВИГ
// COMMENT-SOURCE prikaz.be:1048 ВЫДЕЛИТЬ НЗАД
// PROVENANCE lst-reloc TESTED  OBJECT 0011052134000046
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST prikaz.lst:1127 N_GEN 1120 КОМАНДА 06 24 00001 УИА 1(М6)
// GENERATED/FROM-LST prikaz.lst:1128 N_GEN 1121 КОМАНДА 02 24 0000 УИА
// ОЧКУС+15(М2)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE prikaz.be:1049 СОХРАНИТЬ В РЯ1
// COMMENT-SOURCE prikaz.be:1050 М6=1 (ПРИЗНАК МЛ)
// PROVENANCE lst-reloc TESTED  OBJECT 3240000112401216
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST prikaz.lst:1129 N_GEN 1122 КОМАНДА 16 24 0000 УИА
// ТЗНМЛ-24(М16)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE prikaz.be:1051 М2=АДРЕС ОЧКУС+15 (МЛ)
// COMMENT-SOURCE prikaz.be:1052 М16=АДРЕС ТЗНМЛ-24
// PROVENANCE lst-reloc TESTED  OBJECT 7240057302200000
    emit_word(W_0479, f);
    // === SECTION: ОБМ ===
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST prikaz.lst:1131 N_GEN 1123 КОМАНДА 04 24 77761 ОБМ УИА
// -15(М4)
// COMMENT-SOURCE prikaz.be:1053 СЧЁТЧИК НА 16 ЗАПИСЕЙ
// PROVENANCE lst-code PROVED  OBJECT 2247776102200000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST prikaz.lst:1134 N_GEN 1125 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST prikaz.lst:1135 N_GEN 1126 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE prikaz.be:1054 МЕТКА ЦИКЛА
// COMMENT-SOURCE prikaz.be:1055 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 2220000010100000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST prikaz.lst:1136 N_GEN 1127 КОМАНДА 07 26 00752 10752 ПО
// ОБМ11
// GENERATED/FROM-LST prikaz.lst:1137 N_GEN 1128 КОМАНДА 07 012 0046 10046 НТЖ
// РЯ1
// COMMENT-SOURCE prikaz.be:1056 ЧИТАЕМ ЭЛЕМЕНТ ОЧЕРЕДИ
// COMMENT-SOURCE prikaz.be:1057 ЕСЛИ 0 – К СЛЕД. ТИПУ (МД)
// PROVENANCE lst-code PROVED  OBJECT 3660075234120046
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST prikaz.lst:1138 N_GEN 1129 КОМАНДА 00 011 0000 И Е48П43
// GENERATED/FROM-LST prikaz.lst:1139 N_GEN 1130 КОМАНДА 07 27 00751 10751 ПЕ
// ОБМ1А
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE prikaz.be:1058 СРАВНИВАЕМ С НЗАД
// COMMENT-SOURCE prikaz.be:1059 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 0011052136700751
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST prikaz.lst:1140 N_GEN 1131 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST prikaz.lst:1141 N_GEN 1132 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE prikaz.be:1060 НЕ СОВПАЛО – ДАЛЬШЕ
// COMMENT-SOURCE prikaz.be:1061 ПРОВЕРЯЕМ ПРИЗНАК ОБМЕНА
// PROVENANCE lst-code PROVED  OBJECT 2220000010100000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST prikaz.lst:1142 N_GEN 1133 КОМАНДА 00 011 0000  И     ЕФ
// GENERATED/FROM-LST prikaz.lst:1143 N_GEN 1134 КОМАНДА 07 27 00751 10751 ПЕ
// ОБМ1А
// GENERATED/N2 L: +ВЗУ/ЕФ=000142 +extra 10000
// COMMENT-SOURCE prikaz.be:1063 БИТ "ФИЗОБМЕН"
// PROVENANCE lst-reloc TESTED  OBJECT 0011014236700751
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST prikaz.lst:1144 N_GEN 1135 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST prikaz.lst:1145 N_GEN 1136 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE prikaz.be:1064 ЕСЛИ УСТАНОВЛЕН – ДАЛЬШЕ
// COMMENT-SOURCE prikaz.be:1065 ЗАПИСЬ НОМЕРА УСТРОЙСТВА
// PROVENANCE lst-code PROVED  OBJECT 2220000010100000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST prikaz.lst:1146 N_GEN 1137 КОМАНДА 07 000 0047 10047 ЗП
// РЯ2
// GENERATED/FROM-LST prikaz.lst:1147 N_GEN 1138 КОМАНДА 00 020 0000 СБР НАПРМГ
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 00000
// COMMENT-SOURCE prikaz.be:1067 СОХРАНИТЬ В РЯ2
// PROVENANCE lst-reloc TESTED  OBJECT 3400004700200234
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST prikaz.lst:1148 N_GEN 1139 КОМАНДА 00 036 0152 СДА 64+42
// GENERATED/FROM-LST prikaz.lst:1149 N_GEN 1140 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE prikaz.be:1068 СБРОСИТЬ НАПРАВЛЕНИЕ
// COMMENT-SOURCE prikaz.be:1069 ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА
// PROVENANCE lst-code PROVED  OBJECT 0036015277000000
    emit_word(W_0488, f);
    // === SECTION: ОБМ1А ===
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST prikaz.lst:1150 N_GEN 1141 КОМАНДА 07 22 00741 10741 ОБМ1А
// МОДА ОБМ1
// GENERATED/FROM-LST prikaz.lst:1151 N_GEN 1142 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// COMMENT-SOURCE prikaz.be:1070 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1071 ПОВТОРИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3620074123700000
    emit_word(W_0489, f);
    // === SECTION: ОБМ11 ===
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST prikaz.lst:1152 N_GEN 1143 КОМАНДА 02 24 0000 ОБМ11 УИА
// ОЧКУСД+15(М2)
// GENERATED/FROM-LST prikaz.lst:1153 N_GEN 1144 КОМАНДА 16 24 0000 УИА
// ТЗНМД(М16)
// GENERATED/N2 L: +ДИСП70/ОЧКУСД=003031 +literal 00017 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE prikaz.be:1072 ЦИКЛ
// COMMENT-SOURCE prikaz.be:1073 ПЕРЕКЛЮЧАЕМСЯ НА МД
// PROVENANCE lst-reloc TESTED  OBJECT 1240305072400663
    emit_word(W_0490, f);
    // === SECTION: МОДА ( ===
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST prikaz.lst:1154 N_GEN 1145 КОМАНДА 12 22 00000 МОДА (М12)
// ВЫХОД, ЕСЛИ ЗАДАЧА НЕ В ОБМЕНЕ , АДРЕС ВОЗВРА
// GENERATED/FROM-LST prikaz.lst:1155 N_GEN 1146 КОМАНДА 06 34 00000  ПИО   (М6)
// COMMENT-SOURCE prikaz.be:1074 ТЗНМД
// COMMENT-SOURCE prikaz.be:1075 АДРЕС ВОЗВРАТА
// PROVENANCE lst-code PROVED  OBJECT 5220000033400000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST prikaz.lst:1156 N_GEN 1147 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST prikaz.lst:1157 N_GEN 1148 КОМАНДА 07 30 00740 10740 ПБ
// ОБМ
// COMMENT-SOURCE prikaz.be:1076 ЕСЛИ М6=0 – ВЫХОД (НЕТ ОБМЕНА)
// COMMENT-SOURCE prikaz.be:1077 М6=0
// PROVENANCE lst-code PROVED  OBJECT 3257777737000740
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST prikaz.lst:1168 N_GEN 1159 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST prikaz.lst:1169 N_GEN 1160 КОМАНДА 07 000 0046 10046 ЗП
// РЯ1
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE prikaz.be:1078 ПОВТОРИТЬ ДЛЯ МД
// COMMENT-SOURCE prikaz.be:1081 ПЕЧОБМ – ФОРМИРОВАНИЕ СТРОКИ ИНФОРМАЦИИ ОБ
// ОБМЕНЕ *
// COMMENT-SOURCE prikaz.be:1082 ВХОД: М6 – ПРИЗНАК (0 – МЛ, 1 – МД) *
// COMMENT-SOURCE prikaz.be:1083 М12 – АДРЕС ПОЛЯ ДЛЯ ЗАПИСИ                  *
// COMMENT-SOURCE prikaz.be:1084 М16 – АДРЕС ТЗНМЛ/ТЗНМД                     *
// COMMENT-SOURCE prikaz.be:1085 РЯ1 – НОМЕР УСТРОЙСТВА (1-7)                 *
// COMMENT-SOURCE prikaz.be:1086 ВЫХОД: ЗАПОЛНЯЕТ ПОЛЕ ДАННЫМИ ДЛЯ ПЕЧАТИ *
// COMMENT-SOURCE prikaz.be:1088 МЕТКА
// COMMENT-SOURCE prikaz.be:1089 ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА (1-7)
// PROVENANCE lst-reloc TESTED  OBJECT 0011017234000046
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST prikaz.lst:1170 N_GEN 1161 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST prikaz.lst:1171 N_GEN 1162 КОМАНДА 07 021 0026 10026 РЗБ
// Б77
// COMMENT-SOURCE prikaz.be:1090 СОХРАНИТЬ В РЯ1
// COMMENT-SOURCE prikaz.be:1091 СДВИГ ДЛЯ ФОРМИРОВАНИЯ БУКВЫ
// PROVENANCE lst-code PROVED  OBJECT 0036002634210026
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST prikaz.lst:1172 N_GEN 1163 КОМАНДА 07 015 1116 11116 ИЛИ
// ТПР7
// GENERATED/FROM-LST prikaz.lst:1173 N_GEN 1164 КОМАНДА 07 22 00761 10761 МОДА
// ОБМ4 Г ИЛИ Д
// COMMENT-SOURCE prikaz.be:1092 РАЗОБРАТЬ (ВЫДЕЛИТЬ 6 БИТ)
// COMMENT-SOURCE prikaz.be:1093 ДОБАВИТЬ "7МГ"
// PROVENANCE lst-code PROVED  OBJECT 3415111636200761
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST prikaz.lst:1174 N_GEN 1165 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST prikaz.lst:1175 N_GEN 1166 КОМАНДА 00 013 0132  СЛЦ   Е25
// COMMENT-SOURCE prikaz.be:1094 ПЕРЕХОД К ОБМ4
// COMMENT-SOURCE prikaz.be:1095 ЕСЛИ М6>0 (МД) – ОБМ4
// PROVENANCE lst-code PROVED  OBJECT 3350000000130132
    emit_word(W_0496, f);
    // === SECTION: ОБМ4 ЗП ===
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST prikaz.lst:1176 N_GEN 1167 КОМАНДА 12 000 0000 ОБМ4 ЗП
// (М12) 7МГ(Д) <N УСТ-ВА> , ЗАПИСАТЬ ПЕРВОЕ СЛОВО
// GENERATED/FROM-LST prikaz.lst:1177 N_GEN 1168 КОМАНДА 07 23 00046 10046 МОД
// РЯ1
// COMMENT-SOURCE prikaz.be:1096 ДОБАВИТЬ СМЕЩЕНИЕ ДЛЯ "Д"
// COMMENT-SOURCE prikaz.be:1097 ЗАПИСАТЬ ПЕРВОЕ СЛОВО
// PROVENANCE lst-code PROVED  OBJECT 5000000036300046
    emit_word(W_0497, f);
    // === SECTION: СЧ (М1 ===
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST prikaz.lst:1178 N_GEN 1169 КОМАНДА 16 010 0000 СЧ (М16)
// ТЗНМЛ ИЛИ ТЗНМД ИЗ NНNУ , ЧИТАЕМ СЛОВО СОСТОЯНИ
// GENERATED/FROM-LST prikaz.lst:1179 N_GEN 1170 КОМАНДА 07 000 0045 10045 ЗП
// РЯ3
// COMMENT-SOURCE prikaz.be:1098 АДРЕС ТЗНМЛ/ТЗНМД
// COMMENT-SOURCE prikaz.be:1099 ЧИТАЕМ СЛОВО СОСТОЯНИЯ
// PROVENANCE lst-code PROVED  OBJECT 7010000034000045
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST prikaz.lst:1180 N_GEN 1171 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST prikaz.lst:1181 N_GEN 1172 КОМАНДА 15 31 0000 ПВ
// ПЕРЕВ(М15)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE prikaz.be:1100 СОХРАНИТЬ В РЯ3
// COMMENT-SOURCE prikaz.be:1101 ВЫДЕЛИТЬ НОМЕР БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023067104634
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST prikaz.lst:1182 N_GEN 1173 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prikaz.lst:1183 N_GEN 1174 КОМАНДА 07 015 1117 11117 ИЛИ
// ТПР7+1
// COMMENT-SOURCE prikaz.be:1102 ПЕРЕВОД В 8-Ю СИСТЕМУ
// COMMENT-SOURCE prikaz.be:1103 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007034151117
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST prikaz.lst:1186 N_GEN 1175 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/FROM-LST prikaz.lst:1187 N_GEN 1176 КОМАНДА 12 000 0001 ЗП 1(М12)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 50000
// COMMENT-SOURCE prikaz.be:1104 ДОБАВИТЬ ШАБЛОН
// COMMENT-SOURCE prikaz.be:1105 УСТАНОВИТЬ ПРОБЕЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0015043650000001
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST prikaz.lst:1188 N_GEN 1177 КОМАНДА 07 010 0045 10045 СЧ
// РЯ3
// GENERATED/FROM-LST prikaz.lst:1189 N_GEN 1178 КОМАНДА 00 011 0136 И Е21 ЕСЛИ
// ТОЛЬКО БЕЗДУБ,УПНОВ=Е21,Е20 , ПРОВЕРИТЬ ИП
// COMMENT-SOURCE prikaz.be:1106 ЗАПИСАТЬ ВТОРОЕ СЛОВО
// COMMENT-SOURCE prikaz.be:1107 ЗАГРУЗИТЬ РЯ3
// PROVENANCE lst-code PROVED  OBJECT 3410004500110136
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST prikaz.lst:1190 N_GEN 1179 КОМАНДА 00 036 0124 СДА 64+20
// GENERATED/FROM-LST prikaz.lst:1191 N_GEN 1180 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE prikaz.be:1108 ПРОВЕРИТЬ ТИП
// COMMENT-SOURCE prikaz.be:1109 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036012400400016
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST prikaz.lst:1192 N_GEN 1181 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST prikaz.lst:1193 N_GEN 1182 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE prikaz.be:1110 СОХРАНИТЬ В М16
// COMMENT-SOURCE prikaz.be:1111 СБРОСИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0012016200400015
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST prikaz.lst:1194 N_GEN 1183 КОМАНДА 07 010 0047 10047 СЧ
// РЯ2
// GENERATED/FROM-LST prikaz.lst:1195 N_GEN 1184 КОМАНДА 00 036 0130 СДА 64+24
// COMMENT-SOURCE prikaz.be:1112 СОХРАНИТЬ В М15
// COMMENT-SOURCE prikaz.be:1113 ЗАГРУЗИТЬ РЯ2 (КОНЕЧНАЯ ЗОНА)
// PROVENANCE lst-code PROVED  OBJECT 3410004700360130
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST prikaz.lst:1196 N_GEN 1185 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST prikaz.lst:1197 N_GEN 1186 КОМАНДА 00 005 0160  ВЧ    Е3
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE prikaz.be:1114 СДВИГ
// COMMENT-SOURCE prikaz.be:1115 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000050160
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST prikaz.lst:1198 N_GEN 1187 КОМАНДА 00 036 0034 СДА 64-36
// БЫЛО -34
// GENERATED/FROM-LST prikaz.lst:1199 N_GEN 1188 КОМАНДА 07 021 1351 11351 РЗБ
// =П’077770’
// COMMENT-SOURCE prikaz.be:1116 ВЫЧЕСТЬ 3 (ПОПРАВКА)
// COMMENT-SOURCE prikaz.be:1117 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036003434211351
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST prikaz.lst:1200 N_GEN 1189 КОМАНДА 07 015 1115 11115 ИЛИ
// ТПР7-1 =П’00000/’
// GENERATED/FROM-LST prikaz.lst:1201 N_GEN 1190 КОМАНДА 12 000 0002 ЗП 2(М12)
// <N КОНЕЧ.ЗОНЫ>↑ , ЗАПИСАТЬ ТРЕТЬЕ СЛО О
// COMMENT-SOURCE prikaz.be:1118 РАЗОБРАТЬ
// COMMENT-SOURCE prikaz.be:1119 ДОБАВИТЬ ШАБЛОН
// PROVENANCE lst-code PROVED  OBJECT 3415111550000002
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST prikaz.lst:1202 N_GEN 1191 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prikaz.lst:1203 N_GEN 1192 КОМАНДА 12 000 0004 ЗП 4(М12)
// ПРИЗН: НМЛ ИЛИ НМД - ВЫКЛ. , СБРОСИТЬ ПРИЗНАК
// COMMENT-SOURCE prikaz.be:1120 ЗАПИСАТЬ ТРЕТЬЕ СЛОВО
// COMMENT-SOURCE prikaz.be:1121 ОЧИСТИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0010000050000004
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST prikaz.lst:1205 N_GEN 1194 КОМАНДА 07 010 0045 10045 СЧ
// РЯ3
// GENERATED/FROM-LST prikaz.lst:1206 N_GEN 1195 КОМАНДА 00 011 0113 И ЕСМЕНИ
// COMMENT-SOURCE prikaz.be:1122 СБРОСИТЬ ПРИЗНАК
// COMMENT-SOURCE prikaz.be:1123 == ФОРМ.ПРИЗН."СМЕНИ МГ" ==
// COMMENT-SOURCE prikaz.be:1124 ЗАГРУЗИТЬ РЯ3
// PROVENANCE lst-code PROVED  OBJECT 3410004500110113
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST prikaz.lst:1207 N_GEN 1196 КОМАНДА 07 000 0665 10665 ЗП
// ПСМЕНИ
// GENERATED/FROM-LST prikaz.lst:1209 N_GEN 1198 КОМАНДА 07 010 0046 10046 СЧ
// РЯ1
// COMMENT-SOURCE prikaz.be:1125 ПРОВЕРИТЬ БИТ "СМЕНИ"
// COMMENT-SOURCE prikaz.be:1126 СОХРАНИТЬ В ПСМЕНИ
// PROVENANCE lst-code PROVED  OBJECT 3400066534100046
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST prikaz.lst:1210 N_GEN 1199 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST prikaz.lst:1211 N_GEN 1200 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE prikaz.be:1128 ЗАГРУЗИТЬ НОМЕР УСТРОЙСТВА
// COMMENT-SOURCE prikaz.be:1129 ПРОВЕРИТЬ НА 0
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400004
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST prikaz.lst:1212 N_GEN 1201 КОМАНДА 07 22 01060 11060 МОДА
// ОБМ4А
// GENERATED/FROM-LST prikaz.lst:1213 N_GEN 1202 КОМАНДА 06 34 00000  ПИО   (М6)
// COMMENT-SOURCE prikaz.be:1130 СОХРАНИТЬ В М4
// COMMENT-SOURCE prikaz.be:1131 АДРЕС ОБМ4А
// PROVENANCE lst-code PROVED  OBJECT 3620106033400000
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST prikaz.lst:1214 N_GEN 1203 КОМАНДА 07 010 0047 10047 СЧ
// ДТЕРЕЗ
// GENERATED/FROM-LST prikaz.lst:1215 N_GEN 1204 КОМАНДА 00 011 0137  И     Б
// COMMENT-SOURCE prikaz.be:1132 ЕСЛИ М6=0 (МЛ) – ОБМ4А
// COMMENT-SOURCE prikaz.be:1133 ЗАГРУЗИТЬ ДТЕРЕЗ (ДЛЯ МД)
// PROVENANCE lst-code PROVED  OBJECT 3410004700110137
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST prikaz.lst:1216 N_GEN 1205 КОМАНДА 07 26 01037 11037 ПО
// G11037
// GENERATED/FROM-LST prikaz.lst:1217 N_GEN 1206 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE prikaz.be:1134 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE prikaz.be:1135 ЕСЛИ 0 – G11037 (НЕТ ДАННЫХ)
// PROVENANCE lst-code PROVED  OBJECT 3660103700420017
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST prikaz.lst:1218 N_GEN 1207 КОМАНДА 07 000 1325 11325 ЗП
// ТР3
// GENERATED/FROM-LST prikaz.lst:1219 N_GEN 1208 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE prikaz.be:1136 СОХРАНИТЬ М17
// COMMENT-SOURCE prikaz.be:1137 В ТР3
// PROVENANCE lst-code PROVED  OBJECT 3400132500100000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST prikaz.lst:1220 N_GEN 1209 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST prikaz.lst:1221 N_GEN 1210 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE prikaz.be:1138 ОЧИСТИТЬ
// COMMENT-SOURCE prikaz.be:1139 АДРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST prikaz.lst:1222 N_GEN 1211 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prikaz.lst:1223 N_GEN 1212 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE prikaz.be:1140 ПОЛУЧИТЬ ЛИСТ ДЛЯ ЧТЕНИЯ ТЗНМД
// COMMENT-SOURCE prikaz.be:1141 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007000400010
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST prikaz.lst:1224 N_GEN 1213 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST prikaz.lst:1225 N_GEN 1214 КОМАНДА 07 015 1323 11323 ИЛИ
// ТР4Х
// COMMENT-SOURCE prikaz.be:1142 СОХРАНИТЬ БАЗУ
// COMMENT-SOURCE prikaz.be:1143 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007634151323
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST prikaz.lst:1226 N_GEN 1215 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST prikaz.lst:1227 N_GEN 1216 КОМАНДА 07 000 0045 10045 ЗП
// РЯ3
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE prikaz.be:1144 ДОБАВИТЬ КУС
// COMMENT-SOURCE prikaz.be:1145 ДОБАВИТЬ НОМЕР МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0013060634000045
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST prikaz.lst:1228 N_GEN 1217 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST prikaz.lst:1229 N_GEN 1218 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE prikaz.be:1146 СОХРАНИТЬ В РЯ3
// COMMENT-SOURCE prikaz.be:1147 АДРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST prikaz.lst:1230 N_GEN 1219 КОМАНДА 07 010 0047 10047 СЧ
// ДТЕРЕЗ
// GENERATED/FROM-LST prikaz.lst:1231 N_GEN 1220 КОМАНДА 00 036 0104  СДА   64+4
// COMMENT-SOURCE prikaz.be:1148 ЧТЕНИЕ
// COMMENT-SOURCE prikaz.be:1149 ЗАГРУЗИТЬ ДТЕРЕЗ
// PROVENANCE lst-code PROVED  OBJECT 3410004700360104
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST prikaz.lst:1232 N_GEN 1221 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST prikaz.lst:1233 N_GEN 1222 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE prikaz.be:1150 СДВИГ
// COMMENT-SOURCE prikaz.be:1151 ВЫДЕЛИТЬ НОМЕР ЛИНИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400006
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST prikaz.lst:1234 N_GEN 1223 КОМАНДА 10 045 0006 СЛИ М6(М10)
// GENERATED/FROM-LST prikaz.lst:1235 N_GEN 1224 КОМАНДА 00 036 0073  СДА   64-5
// COMMENT-SOURCE prikaz.be:1152 СОХРАНИТЬ В М6
// COMMENT-SOURCE prikaz.be:1153 АДРЕС В ЛИСТЕ
// PROVENANCE lst-code PROVED  OBJECT 4045000600360073
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST prikaz.lst:1236 N_GEN 1225 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST prikaz.lst:1237 N_GEN 1226 КОМАНДА 10 045 0014 СЛИ
// М14(М10)
// COMMENT-SOURCE prikaz.be:1154 СДВИГ
// COMMENT-SOURCE prikaz.be:1155 СОХРАНИТЬ В М14
// PROVENANCE lst-code PROVED  OBJECT 0040001440450014
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST prikaz.lst:1238 N_GEN 1227 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST prikaz.lst:1239 N_GEN 1228 КОМАНДА 07 015 1124 11124 ИЛИ
// D11124
// COMMENT-SOURCE prikaz.be:1156 АДРЕС В ЛИСТЕ
// COMMENT-SOURCE prikaz.be:1157 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007534151124
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST prikaz.lst:1240 N_GEN 1229 КОМАНДА 12 000 0003 ЗП 3(М12)
// GENERATED/FROM-LST prikaz.lst:1241 N_GEN 1230 КОМАНДА 07 23 00046 10046 МОД
// РЯ1
// COMMENT-SOURCE prikaz.be:1158 ДОБАВИТЬ "НА Э0"
// COMMENT-SOURCE prikaz.be:1159 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 5000000336300046
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST prikaz.lst:1242 N_GEN 1231 КОМАНДА 14 110 7710 СЧ -56(М14)
// GENERATED/FROM-LST prikaz.lst:1243 N_GEN 1232 КОМАНДА 00 011 0000 И П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE prikaz.be:1160 АДРЕС
// COMMENT-SOURCE prikaz.be:1161 ЧИТАЕМ НОМЕР ЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 6110771000110230
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST prikaz.lst:1244 N_GEN 1233 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST prikaz.lst:1245 N_GEN 1234 КОМАНДА 15 31 0000 ПВ
// ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE prikaz.be:1162 ВЫДЕЛИТЬ
// COMMENT-SOURCE prikaz.be:1163 АДРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST prikaz.lst:1246 N_GEN 1235 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prikaz.lst:1247 N_GEN 1236 КОМАНДА 07 015 1117 11117 ИЛИ
// D11117
// COMMENT-SOURCE prikaz.be:1164 ПЕРЕВОД
// COMMENT-SOURCE prikaz.be:1165 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007034151117
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST prikaz.lst:1248 N_GEN 1237 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/FROM-LST prikaz.lst:1251 N_GEN 1238 КОМАНДА 12 000 0001 ЗП 1(М12)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 50000
// COMMENT-SOURCE prikaz.be:1166 ДОБАВИТЬ ШАБЛОН
// COMMENT-SOURCE prikaz.be:1167 ПРОБЕЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0015043650000001
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST prikaz.lst:1252 N_GEN 1239 КОМАНДА 06 010 0340 СЧ
// ’340’(М6)
// GENERATED/FROM-LST prikaz.lst:1253 N_GEN 1240 КОМАНДА 04 011 0073 И ’73’(М4)
// COMMENT-SOURCE prikaz.be:1168 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:1169 ЧИТАЕМ ПРИЗНАК
// PROVENANCE lst-code PROVED  OBJECT 3010034020110073
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST prikaz.lst:1254 N_GEN 1241 КОМАНДА 07 26 01032 11032 ПО
// G11032
// GENERATED/FROM-LST prikaz.lst:1255 N_GEN 1242 КОМАНДА 07 010 1326 11326 СЧ
// ТР4
// COMMENT-SOURCE prikaz.be:1170 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE prikaz.be:1171 ЕСЛИ 0 – G11032
// PROVENANCE lst-code PROVED  OBJECT 3660103234101326
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST prikaz.lst:1256 N_GEN 1243 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST prikaz.lst:1257 N_GEN 1244 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// COMMENT-SOURCE prikaz.be:1172 ЗАГРУЗИТЬ ТР4
// COMMENT-SOURCE prikaz.be:1173 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200120172
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST prikaz.lst:1258 N_GEN 1245 КОМАНДА 07 26 01034 11034 ПО
// G11034
// GENERATED/FROM-LST prikaz.lst:1259 N_GEN 1246 КОМАНДА 07 010 1121 11121 СЧ
// D11121
// COMMENT-SOURCE prikaz.be:1174 ПРОВЕРИТЬ НА 0
// COMMENT-SOURCE prikaz.be:1175 ЕСЛИ 0 – G11034
// PROVENANCE lst-code PROVED  OBJECT 3660103434101121
    emit_word(W_0535, f);
    // === SECTION: G11030 ===
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST prikaz.lst:1260 N_GEN 1247 КОМАНДА 12 000 0004 G11030 ЗП
// 4(М12)
// GENERATED/FROM-LST prikaz.lst:1261 N_GEN 1248 КОМАНДА 12 010 0003 СЧ 3(М12)
// COMMENT-SOURCE prikaz.be:1176 ЗАГРУЗИТЬ " ВЫКЛ"
// COMMENT-SOURCE prikaz.be:1177 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 5000000450100003
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST prikaz.lst:1262 N_GEN 1249 КОМАНДА 07 012 0040 10040 НТЖ
// П36
// GENERATED/FROM-LST prikaz.lst:1263 N_GEN 1250 КОМАНДА 12 000 0003 ЗП 3(М12)
// COMMENT-SOURCE prikaz.be:1178 ЗАГРУЗИТЬ 3-Е СЛОВО
// COMMENT-SOURCE prikaz.be:1179 СБРОСИТЬ БИТ 36
// PROVENANCE lst-code PROVED  OBJECT 3412004050000003
    emit_word(W_0537, f);
    // === SECTION: G11032 ===
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST prikaz.lst:1264 N_GEN 1251 КОМАНДА 07 010 0045 10045
// G11032 СЧ РЯ3
// GENERATED/FROM-LST prikaz.lst:1265 N_GEN 1252 КОМАНДА 07 23 01325 11325 МОД
// ТР3
// COMMENT-SOURCE prikaz.be:1180 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:1181 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-code PROVED  OBJECT 3410004536301325
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST prikaz.lst:1266 N_GEN 1253 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST prikaz.lst:1267 N_GEN 1254 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE prikaz.be:1182 ВОССТАНОВИТЬ М17
// COMMENT-SOURCE prikaz.be:1183 СБРОС М15
// PROVENANCE lst-reloc TESTED  OBJECT 6640000003004516
    emit_word(W_0539, f);
    // === SECTION: G11034 ===
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST prikaz.lst:1268 N_GEN 1255 КОМАНДА 12 010 0003 G11034 СЧ
// 3(М12)
// GENERATED/FROM-LST prikaz.lst:1269 N_GEN 1256 КОМАНДА 00 036 0110  СДА   64+8
// COMMENT-SOURCE prikaz.be:1184 ВЕРНУТЬ ЛИСТ
// COMMENT-SOURCE prikaz.be:1185 ЗАГРУЗИТЬ 3-Е СЛОВО
// PROVENANCE lst-code PROVED  OBJECT 5010000300360110
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST prikaz.lst:1270 N_GEN 1257 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST prikaz.lst:1271 N_GEN 1258 КОМАНДА 07 015 1125 11125 ИЛИ
// D11125
// COMMENT-SOURCE prikaz.be:1186 СДВИГ
// COMMENT-SOURCE prikaz.be:1187 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036004034151125
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST prikaz.lst:1272 N_GEN 1259 КОМАНДА 07 30 01030 11030 ПБ
// G11030
// COMMENT-SOURCE prikaz.be:1188 ДОБАВИТЬ "00ВЫК"
// COMMENT-SOURCE prikaz.be:1189 ПЕРЕХОД К G11030
// PROVENANCE lst-code PROVED  OBJECT 3700103002200000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST prikaz.lst:1275 N_GEN 1261 КОМАНДА 07 23 00046 10046 МОД
// РЯ1
// GENERATED/FROM-LST prikaz.lst:1276 N_GEN 1262 КОМАНДА 00 010 0000 СЧ
// ТЗОНМЛ-24
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE prikaz.be:1190 МЕТКА (ДЛЯ МЛ)
// COMMENT-SOURCE prikaz.be:1191 АДРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 3630004600100733
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST prikaz.lst:1277 N_GEN 1263 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST prikaz.lst:1278 N_GEN 1264 КОМАНДА 16 005 0157 ВЧ Е4(М16)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE prikaz.be:1192 ЧИТАЕМ ТЗОНМЛ
// COMMENT-SOURCE prikaz.be:1193 ВЫДЕЛИТЬ ТЕКУЩУЮ ЗОНУ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023070050157
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST prikaz.lst:1279 N_GEN 1265 КОМАНДА 15 036 0034 СДА
// 64-36(М15)
// GENERATED/FROM-LST prikaz.lst:1280 N_GEN 1266 КОМАНДА 07 021 1351 11351 РЗБ
// =П’077770’
// COMMENT-SOURCE prikaz.be:1194 ВЫЧИТАЕМ СМЕЩЕНИЕ
// COMMENT-SOURCE prikaz.be:1195 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 6436003434211351
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST prikaz.lst:1281 N_GEN 1267 КОМАНДА 07 015 1120 11120 ИЛИ
// ТПР7+2
// GENERATED/FROM-LST prikaz.lst:1282 N_GEN 1268 КОМАНДА 12 000 0003 ЗП 3(М12)
// <N ТЕК.ЗОНЫ>↑ , ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:1196 РАЗОБРАТЬ
// COMMENT-SOURCE prikaz.be:1197 ДОБАВИТЬ ШАБЛОН
// PROVENANCE lst-code PROVED  OBJECT 3415112050000003
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST prikaz.lst:1283 N_GEN 1269 КОМАНДА 00 010 0000  СЧ    РМЛ
// GENERATED/FROM-LST prikaz.lst:1284 N_GEN 1270 КОМАНДА 04 011 0073 И Е48-8(М4)
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE prikaz.be:1198 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:1199 ЗАГРУЗИТЬ РМЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0010033120110073
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST prikaz.lst:1285 N_GEN 1271 КОМАНДА 07 26 01053 11053 ПО
// ОБМ4В0
// GENERATED/FROM-LST prikaz.lst:1286 N_GEN 1272 КОМАНДА 12 010 0003 СЧ 3(М12)
// ВМЕСТО ↑ СДЕЛАЕМ " " , ЗАГРУЗИТЬ
// COMMENT-SOURCE prikaz.be:1200 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:1201 ЕСЛИ 0 – ОБМ4В0
// PROVENANCE lst-code PROVED  OBJECT 3660105350100003
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST prikaz.lst:1287 N_GEN 1273 КОМАНДА 07 012 0040 10040 НТЖ
// П36
// GENERATED/FROM-LST prikaz.lst:1288 N_GEN 1274 КОМАНДА 12 000 0003 ЗП 3(М12)
// COMMENT-SOURCE prikaz.be:1202 ЗАГРУЗИТЬ
// COMMENT-SOURCE prikaz.be:1203 СБРОСИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 3412004050000003
    emit_word(W_0549, f);
    // === SECTION: ОБМ4Б ===
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST prikaz.lst:1289 N_GEN 1275 КОМАНДА 07 010 1121 11121 ОБМ4Б
// СЧ ТПР7+3
// COMMENT-SOURCE prikaz.be:1204 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:1205 ЗАГРУЗИТЬ ШАБЛОН
// PROVENANCE lst-code PROVED  OBJECT 3410112102200000
    emit_word(W_0550, f);
    // === SECTION: ОБМ4Б0 ===
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST prikaz.lst:1291 N_GEN 1276 КОМАНДА 12 000 0004 ОБМ4Б0 ЗП
// 4(М12)
// GENERATED/FROM-LST prikaz.lst:1292 N_GEN 1277 КОМАНДА 17 22 00000 МОДА (М17)
// COMMENT-SOURCE prikaz.be:1206 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 5000000476200000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST prikaz.lst:1293 N_GEN 1278 КОМАНДА 06 34 00000 ПИО (М6)
// ВЫХ.ДЛЯ МД
// COMMENT-SOURCE prikaz.be:1207 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE prikaz.be:1208 ЕСЛИ М6=0 (МД) – ВОЗВРАТ
// PROVENANCE lst-code PROVED  OBJECT 3340000002200000
    emit_word(W_0552, f);
    // === SECTION: ОБМ4В ===
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST prikaz.lst:1295 N_GEN 1279 КОМАНДА 07 010 0045 10045 ОБМ4В
// СЧ РЯ3
// GENERATED/FROM-LST prikaz.lst:1296 N_GEN 1280 КОМАНДА 00 011 0146  И     Е13
// COMMENT-SOURCE prikaz.be:1209 ЗАГРУЗИТЬ РЯ3
// PROVENANCE lst-code PROVED  OBJECT 3410004500110146
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST prikaz.lst:1297 N_GEN 1281 КОМАНДА 07 27 01071 11071 ПЕ
// ОБМ6 ЕС
// GENERATED/FROM-LST prikaz.lst:1298 N_GEN 1282 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE prikaz.be:1210 ПРОВЕРИТЬ БИТ ЕС
// COMMENT-SOURCE prikaz.be:1211 ЕСЛИ УСТАНОВЛЕН – ОБМ6
// PROVENANCE lst-code PROVED  OBJECT 3670107177000000
    emit_word(W_0554, f);
    // === SECTION: ОБМ4В0 ===
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST prikaz.lst:1299 N_GEN 1283 КОМАНДА 07 010 0665 10665
// ОБМ4В0 СЧ ПСМЕНИ
// GENERATED/FROM-LST prikaz.lst:1300 N_GEN 1284 КОМАНДА 07 26 01051 11051 ПО
// ОБМ4В МГ РАБ-ЕТ НОРМ-НО , ЕСЛИ 0 ОБМ4В
// COMMENT-SOURCE prikaz.be:1212 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1213 ЗАГРУЗИТЬ ПСМЕНИ
// PROVENANCE lst-code PROVED  OBJECT 3410066536601051
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST prikaz.lst:1302 N_GEN 1286 КОМАНДА 12 010 0003 СЧ 3(М12)
// GENERATED/FROM-LST prikaz.lst:1303 N_GEN 1287 КОМАНДА 07 012 0040 10040 НТЖ
// П36
// COMMENT-SOURCE prikaz.be:1214 ЕСЛИ 0 – ОБМ4В
// COMMENT-SOURCE prikaz.be:1216 ЗАГРУЗИТЬ 3-Е СЛОВО
// PROVENANCE lst-code PROVED  OBJECT 5010000334120040
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST prikaz.lst:1304 N_GEN 1288 КОМАНДА 12 000 0003 ЗП 3(М12)
// GENERATED/FROM-LST prikaz.lst:1305 N_GEN 1289 КОМАНДА 07 010 1123 11123 СЧ
// ТСМЕНИ+1 Т:МГ↑
// COMMENT-SOURCE prikaz.be:1217 СБРОСИТЬ БИТ
// COMMENT-SOURCE prikaz.be:1218 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 5000000334101123
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST prikaz.lst:1306 N_GEN 1290 КОМАНДА 12 000 0005 ЗП 5(М12)
// GENERATED/FROM-LST prikaz.lst:1307 N_GEN 1291 КОМАНДА 07 010 1122 11122 СЧ
// ТСМЕНИ
// COMMENT-SOURCE prikaz.be:1219 ЗАГРУЗИТЬ "МГ↑"
// COMMENT-SOURCE prikaz.be:1220 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 5000000534101122
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST prikaz.lst:1308 N_GEN 1292 КОМАНДА 07 30 01047 11047 ПБ
// ОБМ4Б0
// COMMENT-SOURCE prikaz.be:1221 ЗАГРУЗИТЬ " СМЕНИ"
// COMMENT-SOURCE prikaz.be:1222 ПЕРЕХОД К ОБМ4Б0
// PROVENANCE lst-code PROVED  OBJECT 3700104702200000
    emit_word(W_0559, f);
    // === SECTION: ОБМ4А ===
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST prikaz.lst:1311 N_GEN 1294 КОМАНДА 00 011 0000 ОБМ4А И П37
// GENERATED/FROM-LST prikaz.lst:1312 N_GEN 1295 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE prikaz.be:1224 ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА (МД)
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400004
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST prikaz.lst:1313 N_GEN 1296 КОМАНДА 07 010 0046 10046 СЧ
// РЯ1
// GENERATED/FROM-LST prikaz.lst:1316 N_GEN 1297 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE prikaz.be:1225 СОХРАНИТЬ В М4
// COMMENT-SOURCE prikaz.be:1226 ЗАГРУЗИТЬ НОМЕР УСТРОЙСТВА
// PROVENANCE lst-code PROVED  OBJECT 3410004600360105
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST prikaz.lst:1317 N_GEN 1298 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST prikaz.lst:1318 N_GEN 1299 КОМАНДА 02 010 0000 СЧ РМД(М2)
// ВКЛ.ЛИ НМД
// GENERATED/N2 R: +ДИСП70/РМД=000332 +extra 00000
// COMMENT-SOURCE prikaz.be:1227 СДВИГ
// COMMENT-SOURCE prikaz.be:1228 СОХРАНИТЬ В М2 (НОМЕР НАПРАВЛЕНИЯ)
// PROVENANCE lst-reloc TESTED  OBJECT 0040000210100332
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST prikaz.lst:1319 N_GEN 1300 КОМАНДА 04 011 0123 И
// Е48+16(М4)
// GENERATED/FROM-LST prikaz.lst:1320 N_GEN 1301 КОМАНДА 07 26 01066 11066 ПО
// ОБМ5А
// COMMENT-SOURCE prikaz.be:1229 ЗАГРУЗИТЬ РМД
// COMMENT-SOURCE prikaz.be:1230 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 2011012336601066
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST prikaz.lst:1321 N_GEN 1302 КОМАНДА 07 010 0670 10670 СЧ
// ПУСТО
// GENERATED/FROM-LST prikaz.lst:1322 N_GEN 1303 КОМАНДА 12 000 0003 ЗП 3(М12)
// COMMENT-SOURCE prikaz.be:1231 ЕСЛИ 0 – ОБМ5А
// COMMENT-SOURCE prikaz.be:1232 ЗАГРУЗИТЬ ПУСТО
// PROVENANCE lst-code PROVED  OBJECT 3410067050000003
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST prikaz.lst:1323 N_GEN 1304 КОМАНДА 07 30 01046 11046 ПБ
// ОБМ4Б
// COMMENT-SOURCE prikaz.be:1233 ЗАПИСАТЬ В 3-Е
// COMMENT-SOURCE prikaz.be:1234 ПЕРЕХОД К ОБМ4Б
// PROVENANCE lst-code PROVED  OBJECT 3700104602200000
    emit_word(W_0565, f);
    // === SECTION: ОБМ5А ===
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST prikaz.lst:1325 N_GEN 1305 КОМАНДА 12 010 0002 ОБМ5А СЧ
// 2(М12)
// GENERATED/FROM-LST prikaz.lst:1326 N_GEN 1306 КОМАНДА 07 012 0040 10040 НТЖ
// П36
// COMMENT-SOURCE prikaz.be:1235 ЗАГРУЗИТЬ 2-Е СЛОВО
// PROVENANCE lst-code PROVED  OBJECT 5010000234120040
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST prikaz.lst:1327 N_GEN 1307 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST prikaz.lst:1328 N_GEN 1308 КОМАНДА 12 000 0002 ЗП 2(М12)
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 20000
// COMMENT-SOURCE prikaz.be:1236 СБРОСИТЬ БИТ
// COMMENT-SOURCE prikaz.be:1237 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0012051350000002
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST prikaz.lst:1329 N_GEN 1309 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE prikaz.be:1238 ЗАПИСАТЬ
// COMMENT-SOURCE prikaz.be:1239 ВОЗВРАТ
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0568, f);
    // === SECTION: ОБМ6 ===
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST prikaz.lst:1332 N_GEN 1311 КОМАНДА 14 010 0000 ОБМ6 СЧ
// ИНФСЛП(М14)
// GENERATED/FROM-LST prikaz.lst:1333 N_GEN 1312 КОМАНДА 00 036 0147 СДА 64+39
// GENERATED/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// COMMENT-SOURCE prikaz.be:1241 ЗАГРУЗИТЬ ИНФСЛП (ДЛЯ ЕС)
// PROVENANCE lst-reloc TESTED  OBJECT 6010010300360147
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST prikaz.lst:1334 N_GEN 1313 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST prikaz.lst:1335 N_GEN 1314 КОМАНДА 00 040 0015 УИ М15
// НОМЕР РАБОТЫ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE prikaz.be:1242 СДВИГ
// COMMENT-SOURCE prikaz.be:1243 ВЫДЕЛИТЬ НОМЕР РАБОТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400015
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST prikaz.lst:1336 N_GEN 1315 КОМАНДА 15 22 00000 МОДА (М15)
// GENERATED/FROM-LST prikaz.lst:1337 N_GEN 1316 КОМАНДА 07 010 0677 10677 СЧ
// ОБЕС
// COMMENT-SOURCE prikaz.be:1244 СОХРАНИТЬ В М15
// COMMENT-SOURCE prikaz.be:1245 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 6620000034100677
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST prikaz.lst:1338 N_GEN 1317 КОМАНДА 12 000 0003 ЗП 3(М12)
// <СООБЩ.О ОБМЕНЕ ЕС> , ЗАПИСАТЬ
// GENERATED/FROM-LST prikaz.lst:1339 N_GEN 1318 КОМАНДА 07 010 1352 11352 СЧ
// =М40В’143’М32В’143’М24В’143’П’ЕС/’ , ЗАГРУЗИТЬ "ЕС "
// COMMENT-SOURCE prikaz.be:1246 ЗАГРУЗИТЬ ТЕКСТ ИЗ ТАБЛИЦЫ
// COMMENT-SOURCE prikaz.be:1247 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 5000000334101352
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST prikaz.lst:1340 N_GEN 1319 КОМАНДА 12 000 0002 ЗП 2(М12)
// ЕС/
// GENERATED/FROM-LST prikaz.lst:1341 N_GEN 1320 КОМАНДА 12 010 0004 СЧ 4(М12)
// COMMENT-SOURCE prikaz.be:1248 ЗАГРУЗИТЬ "ЕС/"
// COMMENT-SOURCE prikaz.be:1249 ЗАПИСАТЬ
// PROVENANCE lst-code PROVED  OBJECT 5000000250100004
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST prikaz.lst:1342 N_GEN 1321 КОМАНДА 17 27 00000 ПЕ (М17)
// GENERATED/FROM-LST prikaz.lst:1343 N_GEN 1322 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prikaz.be:1250 ЗАГРУЗИТЬ 4-Е СЛОВО
// COMMENT-SOURCE prikaz.be:1251 ЕСЛИ НЕ 0 – ВОЗВРАТ
// PROVENANCE lst-reloc TESTED  OBJECT 7670000000120163
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST prikaz.lst:1344 N_GEN 1323 КОМАНДА 12 000 0004 ЗП 4(М12)
// ЕТХ ДЛЯ ЕС
// GENERATED/FROM-LST prikaz.lst:1345 N_GEN 1324 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE prikaz.be:1252 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prikaz.be:1253 ЗАПИСАТЬ ЕТХ
// PROVENANCE lst-code PROVED  OBJECT 5000000477000000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST prikaz.lst:1355 N_GEN 1334 КОМАНДА 13 010 0007 СЧ 7(М13)
// GENERATED/FROM-LST prikaz.lst:1356 N_GEN 1335 КОМАНДА 00 011 0000 И Е42П44
// GENERATED/N2 R: +ДИСП70/Е44П42=000470 +extra 10000
// COMMENT-SOURCE prikaz.be:1254 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1257 ЕСТЬЛИ – ПРОВЕРКА НАЛИЧИЯ ЗАДАЧИ В КАТАЛОГЕ *
// COMMENT-SOURCE prikaz.be:1258 ВХОД: М13 – АДРЕС ЗАПИСИ В КАТАЛОГЕ *
// COMMENT-SOURCE prikaz.be:1259 М2  – БАЗА КАТАЛОГА (ПОСЛЕ ЧТЕНИЯ)           *
// COMMENT-SOURCE prikaz.be:1260 R3  – НОМЕР ЗАДАЧИ (ДЛЯ СРАВНЕНИЯ)           *
// COMMENT-SOURCE prikaz.be:1261 ВЫХОД: М16 – АДРЕС НАЙДЕННОЙ ЗАПИСИ ИЛИ 0 *
// COMMENT-SOURCE prikaz.be:1263 М16=М13 (ТЕКУЩАЯ ЗАПИСЬ)
// COMMENT-SOURCE prikaz.be:1264 ЗАГРУЗИТЬ 7-Е СЛОВО (ССЫЛКА)
// PROVENANCE lst-reloc TESTED  OBJECT 5410000700110470
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST prikaz.lst:1357 N_GEN 1336 КОМАНДА 07 000 0047 10047 ЗП R2
// GENERATED/FROM-LST prikaz.lst:1358 N_GEN 1337 КОМАНДА 15 24 00001 УИА 1(М15)
// COMMENT-SOURCE prikaz.be:1265 ВЫДЕЛИТЬ БИТЫ 42-44
// COMMENT-SOURCE prikaz.be:1266 СОХРАНИТЬ В R2
// PROVENANCE lst-code PROVED  OBJECT 3400004766400001
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST prikaz.lst:1359 N_GEN 1338 КОМАНДА 02 044 0016 УИИ М16(М2)
// COMMENT-SOURCE prikaz.be:1267 СЧЁТЧИК НАЙДЕННЫХ = 1
// COMMENT-SOURCE prikaz.be:1268 М16=БАЗА КАТАЛОГА
// PROVENANCE lst-code PROVED  OBJECT 1044001602200000
    emit_word(W_0578, f);
    // === SECTION: ОЧЕР1 ===
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST prikaz.lst:1361 N_GEN 1339 КОМАНДА 16 010 0007 ОЧЕР1 СЧ
// 7(М16)
// GENERATED/FROM-LST prikaz.lst:1362 N_GEN 1340 КОМАНДА 00 011 0000 И П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE prikaz.be:1269 ЗАГРУЗИТЬ 7-Е СЛОВО ЗАПИСИ
// PROVENANCE lst-reloc TESTED  OBJECT 7010000700110231
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST prikaz.lst:1363 N_GEN 1341 КОМАНДА 07 26 00725 10725 ПО
// ВОЗБУ1 НЕТ ЗАДАЧИ
// GENERATED/FROM-LST prikaz.lst:1364 N_GEN 1342 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE prikaz.be:1270 ВЫДЕЛИТЬ ССЫЛКУ
// COMMENT-SOURCE prikaz.be:1271 ЕСЛИ 0 – ВОЗБУ1 (НЕТ)
// PROVENANCE lst-code PROVED  OBJECT 3660072500400016
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST prikaz.lst:1365 N_GEN 1343 КОМАНДА 07 012 0045 10045 НТЖ
// R3
// GENERATED/FROM-LST prikaz.lst:1366 N_GEN 1344 КОМАНДА 12 26 00000 ПО (М12)
// COMMENT-SOURCE prikaz.be:1272 М16=ССЫЛКА
// COMMENT-SOURCE prikaz.be:1273 СРАВНИТЬ С ИСКОМОЙ
// PROVENANCE lst-code PROVED  OBJECT 3412004552600000
    emit_word(W_0581, f);
    // === SECTION: ОЧЕР ===
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST prikaz.lst:1367 N_GEN 1345 КОМАНДА 02 045 0016 ОЧЕР СЛИ
// М16(М2)
// GENERATED/FROM-LST prikaz.lst:1368 N_GEN 1346 КОМАНДА 16 010 0006 СЧ 6(М16)
// COMMENT-SOURCE prikaz.be:1274 СОВПАЛО – ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1275 М16=АБСОЛЮТНЫЙ АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 1045001670100006
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST prikaz.lst:1369 N_GEN 1347 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST prikaz.lst:1370 N_GEN 1348 КОМАНДА 07 27 01103 11103 ПЕ
// ОЧЕР1 СО ЖДЕМ
// COMMENT-SOURCE prikaz.be:1276 ЗАГРУЗИТЬ 6-Е (ПРИЗНАКИ)
// COMMENT-SOURCE prikaz.be:1277 ПРОВЕРИТЬ БИТ "ЖДУ"
// PROVENANCE lst-code PROVED  OBJECT 0011012336701103
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST prikaz.lst:1371 N_GEN 1349 КОМАНДА 16 010 0007 СЧ 7(М16)
// GENERATED/FROM-LST prikaz.lst:1372 N_GEN 1350 КОМАНДА 00 011 0000 И Е42П44
// GENERATED/N2 R: +ДИСП70/Е44П42=000470 +extra 10000
// COMMENT-SOURCE prikaz.be:1278 ЕСЛИ УСТАНОВЛЕН – ПРОПУСТИТЬ
// COMMENT-SOURCE prikaz.be:1279 ЗАГРУЗИТЬ 7-Е
// PROVENANCE lst-reloc TESTED  OBJECT 7010000700110470
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST prikaz.lst:1373 N_GEN 1351 КОМАНДА 07 012 0047 10047 НТЖ
// R2
// GENERATED/FROM-LST prikaz.lst:1374 N_GEN 1352 КОМАНДА 07 27 01103 11103 ПЕ
// ОЧЕР1
// COMMENT-SOURCE prikaz.be:1280 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE prikaz.be:1281 СРАВНИТЬ С ЭТАЛОНОМ
// PROVENANCE lst-code PROVED  OBJECT 3412004736701103
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST prikaz.lst:1375 N_GEN 1353 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST prikaz.lst:1376 N_GEN 1354 КОМАНДА 07 30 01103 11103 ПБ
// ОЧЕР1
// COMMENT-SOURCE prikaz.be:1282 НЕ СОВПАЛО – ДАЛЬШЕ
// COMMENT-SOURCE prikaz.be:1283 УВЕЛИЧИТЬ СЧЁТЧИК
// PROVENANCE lst-code PROVED  OBJECT 6650000137001103
    emit_word(W_0586, f);
    // === SECTION: ПРОБ1 ===
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST prikaz.lst:1383 N_GEN 1359 КОМАНДА 3066140000 000000 ПРОБ1
// КОНД М40В’143’М32В’143’
// COMMENT-SOURCE prikaz.be:1284 ПРОДОЛЖИТЬ
// COMMENT-SOURCE prikaz.be:1287 КОНСТАНТЫ И ШАБЛОНЫ ДЛЯ ПЕЧАТИ ОБМЕНА *
// COMMENT-SOURCE prikaz.be:1289 ШАБЛОН "  "
// PROVENANCE lst-data PROVED  OBJECT 3066140000000000
    emit_word(W_0587, f);
    // === SECTION: БСТОП ===
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST prikaz.lst:1384 N_GEN 1360 КОМАНДА 0163046213 427421 БСТОП
// КОНД П’7СТОП↑’
// COMMENT-SOURCE prikaz.be:1290 "СТОП"
// PROVENANCE lst-data PROVED  OBJECT 0163046213427421
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST prikaz.lst:1385 N_GEN 1361 КОМАНДА 0360000000 000014 КОНД
// П’ 0000/’
// COMMENT-SOURCE prikaz.be:1291 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 0360000000000014
    emit_word(W_0589, f);
    // === SECTION: ТПР7 ===
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST prikaz.lst:1386 N_GEN 1362 КОМАНДА 0162604303 600000 ТПР7
// КОНД П’7МГ 00’
// COMMENT-SOURCE prikaz.be:1292 ШАБЛОН "7МГ 00"
// PROVENANCE lst-data PROVED  OBJECT 0162604303600000
    emit_word(W_0590, f);
    // === SECTION: D11117 ===
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST prikaz.lst:1387 N_GEN 1363 КОМАНДА 0260000000 000021
// D11117 КОНД П’-0000↑’
// COMMENT-SOURCE prikaz.be:1293 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 0260000000000021
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST prikaz.lst:1388 N_GEN 1364 КОМАНДА 0360000000 000021 КОНД
// П’ 0000↑’
// COMMENT-SOURCE prikaz.be:1294 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 0360000000000021
    emit_word(W_0592, f);
    // === SECTION: D11121 ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST prikaz.lst:1389 N_GEN 1365 КОМАНДА 0362107212 425421
// D11121 КОНД П’ ВЫКЛ↑’
// COMMENT-SOURCE prikaz.be:1295 ШАБЛОН " ВЫКЛ"
// PROVENANCE lst-data PROVED  OBJECT 0362107212425421
    emit_word(W_0593, f);
    // === SECTION: ТСМЕНИ ===
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST prikaz.lst:1390 N_GEN 1366 КОМАНДА 0363045411 226450
// ТСМЕНИ КОНД П’ СМЕНИ’
// COMMENT-SOURCE prikaz.be:1296 ШАБЛОН " СМЕНИ"
// PROVENANCE lst-data PROVED  OBJECT 0363045411226450
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST prikaz.lst:1391 N_GEN 1367 КОМАНДА 0362604304 200000 КОНД
// П’ МГ↑00’
// COMMENT-SOURCE prikaz.be:1297 ШАБЛОН " МГ↑00"
// PROVENANCE lst-data PROVED  OBJECT 0362604304200000
    emit_word(W_0595, f);
    // === SECTION: D11124 ===
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST prikaz.lst:1392 N_GEN 1368 КОМАНДА 1322001717 000021
// D11124 КОНД П’НА Э0↑’
// COMMENT-SOURCE prikaz.be:1298 ШАБЛОН "НА Э0"
// PROVENANCE lst-data PROVED  OBJECT 1322001717000021
    emit_word(W_0596, f);
    // === SECTION: D11125 ===
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST prikaz.lst:1393 N_GEN 1369 КОМАНДА 0000004216 425021
// D11125 КОНД П’00ВЫК↑’
// COMMENT-SOURCE prikaz.be:1299 ШАБЛОН "00ВЫК"
// PROVENANCE lst-data PROVED  OBJECT 0000004216425021
    emit_word(W_0597, f);
    // === SECTION: R ===
    // --- WORD 0598 @ 011126 ---
// COMMENT-SOURCE prikaz.be:1300 РАБОЧАЯ ЯЧЕЙКА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0598, f);
    // === SECTION: МКВ3АБ ===
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST prikaz.lst:1402 N_GEN 1378 КОМАНДА 07 044 0002 МКВ3АБ УИИ
// М2(М7)
// GENERATED/FROM-LST prikaz.lst:1403 N_GEN 1379 КОМАНДА 02 25 01400 СЛИА
// 768(М2)
// COMMENT-SOURCE prikaz.be:1303 МКВ3АБ – ЧТЕНИЕ МАЛОГО КАТАЛОГА (3 АБЗАЦА) *
// COMMENT-SOURCE prikaz.be:1304 ИСПОЛЬЗУЕТСЯ ДЛЯ ПОЛУЧЕНИЯ ДАННЫХ О ЗАДАЧЕ *
// COMMENT-SOURCE prikaz.be:1305 ВХОД: М5 – НОМЕР КАНАЛА *
// COMMENT-SOURCE prikaz.be:1306 ВЫХОД: М2 – БАЗА ПРОЧИТАННОГО КАТАЛОГА *
// COMMENT-SOURCE prikaz.be:1308 М2=БАЗА ПРИКАЗА
// PROVENANCE lst-code PROVED  OBJECT 3444000212501400
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST prikaz.lst:1404 N_GEN 1380 КОМАНДА 00 042 0005 СЧИ М5 НОМ
// КАНАЛА
// GENERATED/FROM-LST prikaz.lst:1405 N_GEN 1381 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE prikaz.be:1309 М2=М2+768 (СМЕЩЕНИЕ)
// COMMENT-SOURCE prikaz.be:1310 ЗАГРУЗИТЬ НОМЕР КАНАЛА
// PROVENANCE lst-reloc TESTED  OBJECT 0042000500110436
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST prikaz.lst:1406 N_GEN 1382 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST prikaz.lst:1407 N_GEN 1383 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE prikaz.be:1311 ВЫДЕЛИТЬ МЛАДШИЕ 4 БИТА
// COMMENT-SOURCE prikaz.be:1312 СОХРАНИТЬ В М10
// PROVENANCE lst-code PROVED  OBJECT 0040001000420005
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST prikaz.lst:1408 N_GEN 1384 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST prikaz.lst:1409 N_GEN 1385 КОМАНДА 00 006 0161  ВЧОБ  Е2
// COMMENT-SOURCE prikaz.be:1313 ЗАГРУЗИТЬ НОМЕР КАНАЛА
// COMMENT-SOURCE prikaz.be:1314 СДВИГ ВПРАВО НА 4
// PROVENANCE lst-code PROVED  OBJECT 0036010400060161
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST prikaz.lst:1410 N_GEN 1386 КОМАНДА 00 015 0000 ИЛИ МАЛКАТ
// СЕКТОР МАЛ КАТ
// GENERATED/FROM-LST prikaz.lst:1411 N_GEN 1387 КОМАНДА 07 011 0027 10027 И
// КВЫД
// GENERATED/N2 L: +ДИСП70/МАЛКАТ=003104 +extra 50000
// COMMENT-SOURCE prikaz.be:1315 ВЫЧЕСТЬ 2 (КОРРЕКЦИЯ)
// COMMENT-SOURCE prikaz.be:1316 ДОБАВИТЬ СЕКТОР МАЛОГО КАТАЛОГА
// PROVENANCE lst-reloc TESTED  OBJECT 0015310434110027
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST prikaz.lst:1412 N_GEN 1388 КОМАНДА 07 012 0663 10663 НТЖ
// NСЕКТ
// GENERATED/FROM-LST prikaz.lst:1413 N_GEN 1389 КОМАНДА 16 26 00000 ПО (М16)
// COMMENT-SOURCE prikaz.be:1317 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE prikaz.be:1318 СРАВНИТЬ С NСЕКТ
// PROVENANCE lst-code PROVED  OBJECT 3412066372600000
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST prikaz.lst:1414 N_GEN 1390 КОМАНДА 07 012 0663 10663 НТЖ
// NСЕКТ
// GENERATED/FROM-LST prikaz.lst:1415 N_GEN 1391 КОМАНДА 07 000 0663 10663 ЗП
// NСЕКТ ПРИЗН: МК --> В 3 АБЗ. , СОХРАНИТЬ NС КТ
// COMMENT-SOURCE prikaz.be:1319 ЕСЛИ СОВПАЛО – УЖЕ ЗАГРУЖЕН
// COMMENT-SOURCE prikaz.be:1320 ВОССТАНОВИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3412066334000663
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST prikaz.lst:1416 N_GEN 1392 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST prikaz.lst:1417 N_GEN 1393 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE prikaz.be:1321 СОХРАНИТЬ NСЕКТ
// COMMENT-SOURCE prikaz.be:1322 ЗАГРУЗИТЬ БАЗУ
// PROVENANCE lst-code PROVED  OBJECT 0042000200360076
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST prikaz.lst:1418 N_GEN 1394 КОМАНДА 07 015 0663 10663 ИЛИ
// NСЕКТ
// GENERATED/FROM-LST prikaz.lst:1419 N_GEN 1395 КОМАНДА 00 015 0000 ИЛИ МАЛКАТ
// GENERATED/N2 R: +ДИСП70/МАЛКАТ=003104 +extra 50000
// COMMENT-SOURCE prikaz.be:1323 СДВИГ
// COMMENT-SOURCE prikaz.be:1324 ОБЪЕДИНИТЬ С СЕКТОРОМ
// PROVENANCE lst-reloc TESTED  OBJECT 3415066300153104
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST prikaz.lst:1420 N_GEN 1396 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE prikaz.be:1325 ДОБАВИТЬ ПРИЗНАК МАЛОГО КАТАЛОГА
// COMMENT-SOURCE prikaz.be:1326 ЧТЕНИЕ
// COMMENT-SOURCE prikaz.be:1329 NТЕР – ПОЛУЧЕНИЕ НОМЕРА ТЕРМИНАЛА *
// COMMENT-SOURCE prikaz.be:1330 ВХОД: М10 – НОМЕР ЛИНИИ *
// COMMENT-SOURCE prikaz.be:1331 ВЫХОД: СМ – НОМЕР ТЕРМИНАЛА (С УЧЁТОМ АС) *
// PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0608, f);
    // === SECTION: NТЕР ===
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST prikaz.lst:1428 N_GEN 1403 КОМАНДА 10 010 0000 NТЕР СЧ
// ТСЛ-1(М10)
// GENERATED/FROM-LST prikaz.lst:1429 N_GEN 1404 КОМАНДА 00 036 0000 СДА 64+АТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// COMMENT-SOURCE prikaz.be:1333 ЗАГРУЗИТЬ ТСЛ (ТАБЛИЦУ СОСТОЯНИЯ)
// PROVENANCE lst-reloc TESTED  OBJECT 4010236400360150
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST prikaz.lst:1430 N_GEN 1405 КОМАНДА 07 000 0664 10664 ЗП
// ПРИЗАС
// GENERATED/FROM-LST prikaz.lst:1431 N_GEN 1406 КОМАНДА 07 27 01144 11144 ПЕ АС
// COMMENT-SOURCE prikaz.be:1334 СДВИГ ДЛЯ ВЫДЕЛЕНИЯ ПРИЗНАКА АС
// COMMENT-SOURCE prikaz.be:1335 СОХРАНИТЬ ПРИЗНАК АС
// PROVENANCE lst-code PROVED  OBJECT 3400066436701144
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST prikaz.lst:1432 N_GEN 1407 КОМАНДА 00 042 0010  СЧИ   М10
// COMMENT-SOURCE prikaz.be:1336 ЕСЛИ НЕ 0 – АС
// COMMENT-SOURCE prikaz.be:1337 ИНАЧЕ НОМЕР ЛИНИИ
// PROVENANCE lst-code PROVED  OBJECT 0042001002200000
    emit_word(W_0611, f);
    // === SECTION: АС ===
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST prikaz.lst:1434 N_GEN 1408 КОМАНДА 00 036 0000 АС СДА
// 64-АТ
// GENERATED/FROM-LST prikaz.lst:1435 N_GEN 1409 КОМАНДА 17 30 00000 ПБ (М17)
// GENERATED/N2 L: +literal 00100 -СОСТАВ/АТ=000050 +extra 60000
// COMMENT-SOURCE prikaz.be:1338 ВОССТАНОВИТЬ СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036003077000000
    emit_word(W_0612, f);
    // === SECTION: NПРКАН ===
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST prikaz.lst:1442 N_GEN 1416 КОМАНДА 07 010 1327 11327
// NПРКАН СЧ ТР5
// GENERATED/FROM-LST prikaz.lst:1443 N_GEN 1417 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE prikaz.be:1339 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1342 NПРКАН – ПРОВЕРКА НОМЕРА ПРОГРАММНОГО КАНАЛА *
// COMMENT-SOURCE prikaz.be:1343 ВХОД: ТР5 – НОМЕР КАНАЛА *
// COMMENT-SOURCE prikaz.be:1344 ВЫХОД: М5 – НОМЕР КАНАЛА, М14 – АДРЕС ИПЗ *
// COMMENT-SOURCE prikaz.be:1346 ЗАГРУЗИТЬ ТР5
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700110172
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST prikaz.lst:1446 N_GEN 1418 КОМАНДА 00 005 0000  ВЧ    МИНЗ
// GENERATED/FROM-LST prikaz.lst:1447 N_GEN 1419 КОМАНДА 07 27 00434 10434 ПЕ
// ТНЕТ
// GENERATED/N2 L: +ДИСП70/МИНЗ=000162 +extra 50000
// COMMENT-SOURCE prikaz.be:1347 ВЫДЕЛИТЬ НОМЕР КАНАЛА (1-37)
// COMMENT-SOURCE prikaz.be:1348 СРАВНИТЬ С МИН
// PROVENANCE lst-reloc TESTED  OBJECT 0005016236700434
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST prikaz.lst:1448 N_GEN 1420 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/FROM-LST prikaz.lst:1449 N_GEN 1421 КОМАНДА 07 26 00434 10434 ПО
// ТНЕТ
// GENERATED/N2 L: +ДИСП70/МАКЗ=003273 +extra 50000
// COMMENT-SOURCE prikaz.be:1349 МЕНЬШЕ – ТНЕТ
// COMMENT-SOURCE prikaz.be:1350 СРАВНИТЬ С МАКС
// PROVENANCE lst-reloc TESTED  OBJECT 0005327336600434
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST prikaz.lst:1450 N_GEN 1422 КОМАНДА 07 010 1327 11327 СЧ
// ТР5
// GENERATED/FROM-LST prikaz.lst:1451 N_GEN 1423 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE prikaz.be:1351 БОЛЬШЕ – ТНЕТ
// COMMENT-SOURCE prikaz.be:1352 ЗАГРУЗИТЬ ТР5
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700110172
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST prikaz.lst:1452 N_GEN 1424 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST prikaz.lst:1453 N_GEN 1425 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE prikaz.be:1353 ВЫДЕЛИТЬ НОМЕР
// COMMENT-SOURCE prikaz.be:1354 СОХРАНИТЬ В М5
// PROVENANCE lst-reloc TESTED  OBJECT 0040000501102103
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST prikaz.lst:1454 N_GEN 1426 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST prikaz.lst:1455 N_GEN 1427 КОМАНДА 07 26 00434 10434 ПО
// ТНЕТ
// COMMENT-SOURCE prikaz.be:1355 ЗАГРУЗИТЬ ШКРЗ (ЗАКРЫТЫЕ)
// COMMENT-SOURCE prikaz.be:1356 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 2411010236600434
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST prikaz.lst:1456 N_GEN 1428 КОМАНДА 05 23 0000 МОД
// ТУСП-1(М5)
// GENERATED/FROM-LST prikaz.lst:1457 N_GEN 1429 КОМАНДА 14 24 00000 УИА (М14)
// АДР.ИПЗ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prikaz.be:1357 ЕСЛИ 0 – ТНЕТ (НЕТ ЗАДАЧИ)
// COMMENT-SOURCE prikaz.be:1358 АДРЕС ИПЗ
// PROVENANCE lst-reloc TESTED  OBJECT 2630222262400000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST prikaz.lst:1458 N_GEN 1430 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST prikaz.lst:1459 N_GEN 1431 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE prikaz.be:1359 М14=АДРЕС ИПЗ
// COMMENT-SOURCE prikaz.be:1360 ВОЗВРАТ НОМЕРА КАНАЛА
// PROVENANCE lst-code PROVED  OBJECT 0042000577000000
    emit_word(W_0620, f);
    // === SECTION: NКТСЛ ===
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST prikaz.lst:1466 N_GEN 1438 КОМАНДА 00 010 0000 NКТСЛ СЧ
// НОМУС1
// GENERATED/FROM-LST prikaz.lst:1467 N_GEN 1439 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// COMMENT-SOURCE prikaz.be:1361 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1364 NКТСЛ – ПОЛУЧЕНИЕ НОМЕРА КАНАЛА ИЗ ТСЛ (СТRLО)
// *
// COMMENT-SOURCE prikaz.be:1365 ВХОД: НОМУС1 – НОМЕР КАНАЛА *
// COMMENT-SOURCE prikaz.be:1366 ВЫХОД: СМ – НОМЕР ПРОГРАММНОГО КАНАЛА *
// COMMENT-SOURCE prikaz.be:1368 ЗАГРУЗИТЬ НОМУС1
// PROVENANCE lst-reloc TESTED  OBJECT 0110703500400003
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST prikaz.lst:1468 N_GEN 1440 КОМАНДА 00 010 0000 СЧ ШЗНКТ
// GENERATED/FROM-LST prikaz.lst:1469 N_GEN 1441 КОМАНДА 03 011 0102 И Е48-1(М3)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// COMMENT-SOURCE prikaz.be:1369 СОХРАНИТЬ В М3
// COMMENT-SOURCE prikaz.be:1370 ЗАГРУЗИТЬ ШЗНКТ (ДИАЛОГОВЫЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 0110700314110102
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST prikaz.lst:1470 N_GEN 1442 КОМАНДА 07 26 00712 10712 ПО
// ТЗНЕТ С: ЗНЕТ
// GENERATED/FROM-LST prikaz.lst:1471 N_GEN 1443 КОМАНДА 03 010 0000 СЧ
// ТСЛ-1(М3)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE prikaz.be:1371 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:1372 ЕСЛИ 0 – ТЗНЕТ
// PROVENANCE lst-reloc TESTED  OBJECT 3660071214102364
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST prikaz.lst:1472 N_GEN 1444 КОМАНДА 00 036 0124 СДА 64+20
// GENERATED/FROM-LST prikaz.lst:1473 N_GEN 1445 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE prikaz.be:1373 ЗАГРУЗИТЬ ТСЛ
// COMMENT-SOURCE prikaz.be:1374 СДВИГ
// PROVENANCE lst-reloc TESTED  OBJECT 0036012400110172
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST prikaz.lst:1474 N_GEN 1446 КОМАНДА 07 26 00712 10712 ПО
// ТЗНЕТ
// GENERATED/FROM-LST prikaz.lst:1475 N_GEN 1447 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE prikaz.be:1375 ВЫДЕЛИТЬ НОМЕР КАНАЛА
// COMMENT-SOURCE prikaz.be:1376 ЕСЛИ 0 – ТЗНЕТ
// PROVENANCE lst-code PROVED  OBJECT 3660071277000000
    emit_word(W_0625, f);
    // === SECTION: СТАТУС ===
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST prikaz.lst:1482 N_GEN 1454 КОМАНДА 00 010 0000 СТАТУС СЧ
// ШКОПТТ
// GENERATED/FROM-LST prikaz.lst:1483 N_GEN 1455 КОМАНДА 00 23 0000 МОД НОМУС1
// GENERATED/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/N2 R: +МОТТ/НОМУС1=077035 +extra 00000
// COMMENT-SOURCE prikaz.be:1377 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1380 СТАТУС – ПРОВЕРКА СТАТУСА ТЕРМИНАЛА *
// COMMENT-SOURCE prikaz.be:1381 ВХОД: НОМУС1 – НОМЕР КАНАЛА *
// COMMENT-SOURCE prikaz.be:1382 ВЫХОД: СМ – 0, ЕСЛИ ТЕРМИНАЛ НЕ ОПЕРАТОРСКИЙ *
// COMMENT-SOURCE prikaz.be:1384 ЗАГРУЗИТЬ ШКОПТТ (ОПЕРАТОРСКИЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 0110703002377035
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST prikaz.lst:1484 N_GEN 1456 КОМАНДА 00 011 0102 И Е48-1
// GENERATED/FROM-LST prikaz.lst:1485 N_GEN 1457 КОМАНДА 12 30 00000 ПБ (М12)
// COMMENT-SOURCE prikaz.be:1385 АДРЕС
// COMMENT-SOURCE prikaz.be:1386 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0011010253000000
    emit_word(W_0627, f);
    // === SECTION: ПОИСК ===
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST prikaz.lst:1491 N_GEN 1463 КОМАНДА 05 22 00000 ПОИСК МОДА
// (М5)
// GENERATED/FROM-LST prikaz.lst:1492 N_GEN 1464 КОМАНДА 15 010 0000 СЧ (М15)
// COMMENT-SOURCE prikaz.be:1387 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1390 ПОИСК – ПОИСК ТЕКСТА ИЗ ТР5 В ТАБЛИЦЕ ДЕШ *
// COMMENT-SOURCE prikaz.be:1391 ИСПОЛЬЗУЕТСЯ ДЛЯ ДИРЕКТИВ С ПАРАМЕТРАМИ *
// COMMENT-SOURCE prikaz.be:1393 АДРЕС ТАБЛИЦЫ
// PROVENANCE lst-code PROVED  OBJECT 2620000064100000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST prikaz.lst:1493 N_GEN 1465 КОМАНДА 07 012 1327 11327 НТЖ
// ТР5
// GENERATED/FROM-LST prikaz.lst:1494 N_GEN 1466 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE prikaz.be:1394 ЧИТАЕМ ЭЛЕМЕНТ
// COMMENT-SOURCE prikaz.be:1395 СРАВНИВАЕМ С ТР5
// PROVENANCE lst-reloc TESTED  OBJECT 3412132700112650
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST prikaz.lst:1495 N_GEN 1467 КОМАНДА 07 26 01170 11170 ПО
// СОВП
// GENERATED/FROM-LST prikaz.lst:1496 N_GEN 1468 КОМАНДА 07 22 01164 11164 МОДА
// ПОИСК
// COMMENT-SOURCE prikaz.be:1396 ВЫДЕЛИТЬ МЛАДШИЕ 24 БИТА
// COMMENT-SOURCE prikaz.be:1397 СОВПАЛО – СОВП
// PROVENANCE lst-code PROVED  OBJECT 3660117036201164
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST prikaz.lst:1497 N_GEN 1469 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST prikaz.lst:1498 N_GEN 1470 КОМАНДА 07 30 00434 10434 ПБ
// ТНЕТ
// COMMENT-SOURCE prikaz.be:1398 ПОВТОРИТЬ
// COMMENT-SOURCE prikaz.be:1399 ЦИКЛ
// PROVENANCE lst-code PROVED  OBJECT 6770000037000434
    emit_word(W_0631, f);
    // === SECTION: СОВП ===
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST prikaz.lst:1500 N_GEN 1472 КОМАНДА 05 22 00000 СОВП МОДА
// (М5)
// GENERATED/FROM-LST prikaz.lst:1501 N_GEN 1473 КОМАНДА 15 010 0000 СЧ (М15)
// COMMENT-SOURCE prikaz.be:1400 НЕ НАШЛИ – ТНЕТ
// COMMENT-SOURCE prikaz.be:1402 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 2620000064100000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST prikaz.lst:1502 N_GEN 1474 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST prikaz.lst:1503 N_GEN 1475 КОМАНДА 07 000 1327 11327 ЗП
// ТР5
// COMMENT-SOURCE prikaz.be:1403 ЧИТАЕМ
// COMMENT-SOURCE prikaz.be:1404 ВЫДЕЛИТЬ СТАРШИЕ 24 БИТА
// PROVENANCE lst-code PROVED  OBJECT 0036013034001327
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST prikaz.lst:1504 N_GEN 1476 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE prikaz.be:1405 СОХРАНИТЬ В ТР5
// COMMENT-SOURCE prikaz.be:1406 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1409 ИЩУБОБ – ПЕРЕПИСЬ И ПОИСК БОБИН ИЗ БОЛЬШОГО
// КАТАЛОГА*
// COMMENT-SOURCE prikaz.be:1410 ИСПОЛЬЗУЕТСЯ В ДИРЕКТИВАХ СМЕ, ВЫД И Т.Д. *
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0634, f);
    // === SECTION: ИЩУБОБ ===
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST prikaz.lst:1513 N_GEN 1482 КОМАНДА 03 24 00001 ИЩУБОБ УИА
// 1(М3) МОДИФ.’ПОЛЕ’ , М3=1 (ИНДЕКС В ПОЛЕ)
// GENERATED/FROM-LST prikaz.lst:1514 N_GEN 1483 КОМАНДА 04 24 77775 УИА -3(М4)
// COMMENT-SOURCE prikaz.be:1412 М3=1 (ИНДЕКС В ПОЛЕ)
// PROVENANCE lst-code PROVED  OBJECT 1640000122477775
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST prikaz.lst:1515 N_GEN 1484 КОМАНДА 13 010 0005 СЧ 5(М13)
// GENERATED/FROM-LST prikaz.lst:1516 N_GEN 1485 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE prikaz.be:1413 СЧЁТЧИК НА 4 СЛОВА
// COMMENT-SOURCE prikaz.be:1414 ЗАГРУЗИТЬ 5-Е СЛОВО ЗАПИСИ
// PROVENANCE lst-code PROVED  OBJECT 5410000500360075
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST prikaz.lst:1517 N_GEN 1486 КОМАНДА 00 011 0140  И     Е19
// GENERATED/FROM-LST prikaz.lst:1518 N_GEN 1487 КОМАНДА 00 012 0140  НТЖ   Е19
// COMMENT-SOURCE prikaz.be:1415 СДВИГ
// COMMENT-SOURCE prikaz.be:1416 ВЫДЕЛИТЬ БИТ 19
// PROVENANCE lst-code PROVED  OBJECT 0011014000120140
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST prikaz.lst:1519 N_GEN 1488 КОМАНДА 00 015 0000 ИЛИ ПРСВЛ
// GENERATED/FROM-LST prikaz.lst:1520 N_GEN 1489 КОМАНДА 07 000 0633 10633 ЗП
// ПОЛЕ+14
// GENERATED/N2 L: +ДИСП70/ПРСВЛ=003360 +extra 50000
// COMMENT-SOURCE prikaz.be:1417 СБРОСИТЬ
// COMMENT-SOURCE prikaz.be:1418 УСТАНОВИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 0015336034000633
    emit_word(W_0638, f);
    // === SECTION: ИЩУ ===
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST prikaz.lst:1521 N_GEN 1490 КОМАНДА 04 22 00003 ИЩУ МОДА
// 3(М4)
// GENERATED/FROM-LST prikaz.lst:1522 N_GEN 1491 КОМАНДА 13 010 0001 СЧ 1(М13)
// COMMENT-SOURCE prikaz.be:1419 ЗАПИСАТЬ В ПОЛЕ+14
// COMMENT-SOURCE prikaz.be:1420 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 2220000354100001
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST prikaz.lst:1523 N_GEN 1492 КОМАНДА 07 000 1126 11126 ЗП РЯ
// COMMENT-SOURCE prikaz.be:1421 ЧИТАЕМ 1-Е СЛОВО (ССЫЛКИ)
// COMMENT-SOURCE prikaz.be:1422 СОХРАНИТЬ В РЯ
// PROVENANCE lst-code PROVED  OBJECT 3400112602200000
    emit_word(W_0640, f);
    // === SECTION: ИЩУ1 ===
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST prikaz.lst:1525 N_GEN 1493 КОМАНДА 07 010 1126 11126 ИЩУ1
// СЧ РЯ
// GENERATED/FROM-LST prikaz.lst:1526 N_GEN 1494 КОМАНДА 07 26 01207 11207 ПО
// ИЩУ2
// COMMENT-SOURCE prikaz.be:1423 ЗАГРУЗИТЬ РЯ
// PROVENANCE lst-code PROVED  OBJECT 3410112636601207
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST prikaz.lst:1527 N_GEN 1495 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST prikaz.lst:1528 N_GEN 1496 КОМАНДА 07 000 1126 11126 ЗП РЯ
// COMMENT-SOURCE prikaz.be:1424 ЕСЛИ 0 – ИЩУ2
// COMMENT-SOURCE prikaz.be:1425 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036006034001126
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST prikaz.lst:1529 N_GEN 1497 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST prikaz.lst:1530 N_GEN 1498 КОМАНДА 03 22 00000  МОДА  (М3)
// COMMENT-SOURCE prikaz.be:1426 СОХРАНИТЬ
// COMMENT-SOURCE prikaz.be:1427 ПЕРЕСЛАТЬ РМР
// PROVENANCE lst-code PROVED  OBJECT 0031000016200000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST prikaz.lst:1531 N_GEN 1499 КОМАНДА 07 000 0615 10615 ЗП
// ПОЛЕ
// GENERATED/FROM-LST prikaz.lst:1532 N_GEN 1500 КОМАНДА 00 011 0146  И     Е13
// COMMENT-SOURCE prikaz.be:1428 АДРЕС
// COMMENT-SOURCE prikaz.be:1429 ЗАПИСАТЬ В ПОЛЕ
// PROVENANCE lst-code PROVED  OBJECT 3400061500110146
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST prikaz.lst:1533 N_GEN 1501 КОМАНДА 07 26 01201 11201 ПО
// ИЩУ1
// GENERATED/FROM-LST prikaz.lst:1534 N_GEN 1502 КОМАНДА 03 25 00001 СЛИА 1(М3)
// COMMENT-SOURCE prikaz.be:1430 ПРОВЕРИТЬ БИТ 13 (ПРИЗНАК ЕС)
// COMMENT-SOURCE prikaz.be:1431 ЕСЛИ 0 – ИЩУ1
// PROVENANCE lst-code PROVED  OBJECT 3660120116500001
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST prikaz.lst:1535 N_GEN 1503 КОМАНДА 07 30 01201 11201 ПБ
// ИЩУ1
// COMMENT-SOURCE prikaz.be:1432 М3=М3+1
// COMMENT-SOURCE prikaz.be:1433 ПЕРЕХОД К ИЩУ1
// PROVENANCE lst-code PROVED  OBJECT 3700120102200000
    emit_word(W_0646, f);
    // === SECTION: ИЩУ2 ===
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST prikaz.lst:1537 N_GEN 1504 КОМАНДА 07 22 01177 11177 ИЩУ2
// МОДА ИЩУ
// GENERATED/FROM-LST prikaz.lst:1538 N_GEN 1505 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// COMMENT-SOURCE prikaz.be:1434 ПОВТОРИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3620117723700000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST prikaz.lst:1539 N_GEN 1506 КОМАНДА 00 010 0000 СЧ ВСЕЕД
// GENERATED/FROM-LST prikaz.lst:1540 N_GEN 1507 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE prikaz.be:1435 ЦИКЛ
// COMMENT-SOURCE prikaz.be:1436 ЗАГРУЗИТЬ ВСЕЕД
// PROVENANCE lst-reloc TESTED  OBJECT 0010016316200000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST prikaz.lst:1541 N_GEN 1508 КОМАНДА 07 000 0615 10615 ЗП
// ПОЛЕ
// GENERATED/FROM-LST prikaz.lst:1543 N_GEN 1510 КОМАНДА 03 24 00000  УИА   (М3)
// COMMENT-SOURCE prikaz.be:1437 АДРЕС
// COMMENT-SOURCE prikaz.be:1438 ЗАПИСАТЬ ЕТХ
// PROVENANCE lst-code PROVED  OBJECT 3400061516400000
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST prikaz.lst:1544 N_GEN 1511 КОМАНДА 05 24 00000 УИА (М5)
// ПРИЗН.ВЫД НА ТТ , СБРОС М5
// COMMENT-SOURCE prikaz.be:1440 СБРОС М3
// COMMENT-SOURCE prikaz.be:1441 СБРОС М5
// PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0650, f);
    // === SECTION: ИЩУ3 ===
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST prikaz.lst:1546 N_GEN 1512 КОМАНДА 04 24 77641 ИЩУ3 УИА
// -95(М4)
// GENERATED/FROM-LST prikaz.lst:1547 N_GEN 1513 КОМАНДА 03 25 00001 СЛИА 1(М3)
// COMMENT-SOURCE prikaz.be:1442 СЧЁТЧИК НА 96 ЗАПИСЕЙ
// PROVENANCE lst-code PROVED  OBJECT 2247764116500001
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST prikaz.lst:1548 N_GEN 1514 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST prikaz.lst:1549 N_GEN 1515 КОМАНДА 07 010 0615 10615 СЧ
// ПОЛЕ
// COMMENT-SOURCE prikaz.be:1443 М3=М3+1
// COMMENT-SOURCE prikaz.be:1444 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 1620000034100615
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST prikaz.lst:1550 N_GEN 1516 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST prikaz.lst:1551 N_GEN 1517 КОМАНДА 07 26 01267 11267 ПО
// КОНБОБ
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prikaz.be:1445 ЧИТАЕМ ПОЛЕ
// COMMENT-SOURCE prikaz.be:1446 ИНВЕРТИРУЕМ
// PROVENANCE lst-reloc TESTED  OBJECT 0012016336601267
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST prikaz.lst:1552 N_GEN 1518 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST prikaz.lst:1553 N_GEN 1519 КОМАНДА 07 000 1126 11126 ЗП РЯ
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prikaz.be:1447 ЕСЛИ 0 – КОНБОБ (ПУСТО)
// COMMENT-SOURCE prikaz.be:1448 ВОССТАНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0012016334001126
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST prikaz.lst:1554 N_GEN 1520 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST prikaz.lst:1555 N_GEN 1521 КОМАНДА 07 000 0046 10046 ЗП
// РЯ1
// COMMENT-SOURCE prikaz.be:1449 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE prikaz.be:1450 ОЧИСТИТЬ
// PROVENANCE lst-code PROVED  OBJECT 0010000034000046
    emit_word(W_0655, f);
    // === SECTION: ИЩУ4 ===
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST prikaz.lst:1556 N_GEN 1522 КОМАНДА 07 010 1126 11126 ИЩУ4
// СЧ РЯ
// GENERATED/FROM-LST prikaz.lst:1557 N_GEN 1523 КОМАНДА 04 012 0000 НТЖ
// ТЗНМЛ+95(М4)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 20000
// COMMENT-SOURCE prikaz.be:1451 СБРОСИТЬ РЯ1
// COMMENT-SOURCE prikaz.be:1452 ЗАГРУЗИТЬ РЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3410112620120762
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST prikaz.lst:1558 N_GEN 1524 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST prikaz.lst:1559 N_GEN 1525 КОМАНДА 07 27 01226 11226 ПЕ
// ИЩУ4А
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE prikaz.be:1453 СРАВНИТЬ С ТЗНМЛ
// COMMENT-SOURCE prikaz.be:1454 ВЫДЕЛИТЬ НОМЕР БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036701226
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST prikaz.lst:1560 N_GEN 1526 КОМАНДА 04 010 0000 СЧ
// ТЗНМЛ+95(М4)
// GENERATED/FROM-LST prikaz.lst:1561 N_GEN 1527 КОМАНДА 00 037 0023  РЖА   ’23’
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
// COMMENT-SOURCE prikaz.be:1455 НЕ СОВПАЛО – ИЩУ4А
// COMMENT-SOURCE prikaz.be:1456 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 2010076200370023
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST prikaz.lst:1562 N_GEN 1528 КОМАНДА 07 27 01261 11261 ПЕ
// ИЩУ12А
// COMMENT-SOURCE prikaz.be:1457 СБРОС РАУ
// COMMENT-SOURCE prikaz.be:1458 ЕСЛИ НЕ 0 – ИЩУ12А
// PROVENANCE lst-code PROVED  OBJECT 3670126102200000
    emit_word(W_0659, f);
    // === SECTION: G11224 ===
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST prikaz.lst:1564 N_GEN 1529 КОМАНДА 07 011 0633 10633
// G11224 И ПОЛЕ+14
// GENERATED/FROM-LST prikaz.lst:1565 N_GEN 1530 КОМАНДА 07 000 0046 10046 ЗП
// РЯ1
// COMMENT-SOURCE prikaz.be:1459 ПРИМЕНИТЬ МАСКУ
// PROVENANCE lst-code PROVED  OBJECT 3411063334000046
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST prikaz.lst:1566 N_GEN 1531 КОМАНДА 07 26 01265 11265 ПО
// G11265
// COMMENT-SOURCE prikaz.be:1460 СОХРАНИТЬ В РЯ1
// COMMENT-SOURCE prikaz.be:1461 ЕСЛИ 0 – G11265
// PROVENANCE lst-code PROVED  OBJECT 3660126502200000
    emit_word(W_0661, f);
    // === SECTION: ИЩУ4А ===
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST prikaz.lst:1568 N_GEN 1532 КОМАНДА 07 22 01220 11220 ИЩУ4А
// МОДА ИЩУ4
// GENERATED/FROM-LST prikaz.lst:1569 N_GEN 1533 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// COMMENT-SOURCE prikaz.be:1462 ПОВТОРИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3620122023700000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST prikaz.lst:1572 N_GEN 1536 КОМАНДА 07 010 1126 11126 СЧ РЯ
// GENERATED/FROM-LST prikaz.lst:1573 N_GEN 1537 КОМАНДА 00 011 0147  И     Е12
// COMMENT-SOURCE prikaz.be:1463 ЦИКЛ
// COMMENT-SOURCE prikaz.be:1465 НЕТ БОБИНЫ
// COMMENT-SOURCE prikaz.be:1466 ЗАГРУЗИТЬ РЯ
// PROVENANCE lst-code PROVED  OBJECT 3410112600110147
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST prikaz.lst:1576 N_GEN 1538 КОМАНДА 07 26 01233 11233 ПО
// G11233
// GENERATED/FROM-LST prikaz.lst:1577 N_GEN 1539 КОМАНДА 07 010 1126 11126 СЧ РЯ
// COMMENT-SOURCE prikaz.be:1467 ПРОВЕРИТЬ БИТ 12
// COMMENT-SOURCE prikaz.be:1468 ЕСЛИ 0 – G11233
// PROVENANCE lst-code PROVED  OBJECT 3660123334101126
    emit_word(W_0664, f);
    // === SECTION: НАШБОБ ===
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST prikaz.lst:1579 N_GEN 1541 КОМАНДА 00 011 0000 НАШБОБ И
// П7777
// GENERATED/FROM-LST prikaz.lst:1580 N_GEN 1542 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/NБЛ=003357 +extra 60000
// COMMENT-SOURCE prikaz.be:1469 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE prikaz.be:1470 *------------* ЗП.ПРИЗНАКА
// COMMENT-SOURCE prikaz.be:1471 ВЫДЕЛИТЬ НОМЕР БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000063357
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST prikaz.lst:1581 N_GEN 1543 КОМАНДА 07 26 01253 11253 ПО
// G11253
// COMMENT-SOURCE prikaz.be:1472 СРАВНИТЬ С МАКС
// COMMENT-SOURCE prikaz.be:1473 ЕСЛИ 0 – G11253
// PROVENANCE lst-code PROVED  OBJECT 3660125302200000
    emit_word(W_0666, f);
    // === SECTION: G11233 ===
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST prikaz.lst:1583 N_GEN 1544 КОМАНДА 00 010 0000 G11233 СЧ
// ГОД
// GENERATED/FROM-LST prikaz.lst:1584 N_GEN 1545 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE prikaz.be:1474 ЗАГРУЗИТЬ ГОД
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST prikaz.lst:1585 N_GEN 1546 КОМАНДА 07 27 01235 11235 ПЕ
// G11235
// GENERATED/FROM-LST prikaz.lst:1586 N_GEN 1547 КОМАНДА 07 30 01253 11253 ПБ
// G11253
// COMMENT-SOURCE prikaz.be:1475 ВЫДЕЛИТЬ НОМЕР ЭВМ
// COMMENT-SOURCE prikaz.be:1476 ЕСЛИ НЕ 0 – G11235
// PROVENANCE lst-code PROVED  OBJECT 3670123537001253
    emit_word(W_0668, f);
    // === SECTION: G11235 ===
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST prikaz.lst:1587 N_GEN 1548 КОМАНДА 00 036 0150 G11235 СДА
// 64+40
// GENERATED/FROM-LST prikaz.lst:1588 N_GEN 1549 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE prikaz.be:1477 ПЕРЕХОД К G11253
// COMMENT-SOURCE prikaz.be:1478 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036015000400004
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST prikaz.lst:1589 N_GEN 1550 КОМАНДА 07 010 1323 11323 СЧ
// ТР4Х
// GENERATED/FROM-LST prikaz.lst:1590 N_GEN 1551 КОМАНДА 00 011 0000 И НАПРМГ
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE prikaz.be:1479 СОХРАНИТЬ В М4
// COMMENT-SOURCE prikaz.be:1480 ЗАГРУЗИТЬ ТР4Х
// PROVENANCE lst-reloc TESTED  OBJECT 3410132300110234
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST prikaz.lst:1591 N_GEN 1552 КОМАНДА 07 27 01243 11243 ПЕ
// G11243
// GENERATED/FROM-LST prikaz.lst:1592 N_GEN 1553 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE prikaz.be:1481 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// COMMENT-SOURCE prikaz.be:1482 ЕСЛИ НЕ 0 – G11243
// PROVENANCE lst-reloc TESTED  OBJECT 3670124367104516
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST prikaz.lst:1593 N_GEN 1554 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST prikaz.lst:1594 N_GEN 1555 КОМАНДА 07 015 1323 11323 ИЛИ
// ТР4Х
// COMMENT-SOURCE prikaz.be:1483 ПОЛУЧИТЬ ЛИСТ
// COMMENT-SOURCE prikaz.be:1484 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036006634151323
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST prikaz.lst:1595 N_GEN 1556 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST prikaz.lst:1596 N_GEN 1557 КОМАНДА 07 000 1323 11323 ЗП
// ТР4Х
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE prikaz.be:1485 ДОБАВИТЬ КУС
// COMMENT-SOURCE prikaz.be:1486 ДОБАВИТЬ НОМЕР МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0013060634001323
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST prikaz.lst:1597 N_GEN 1558 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST prikaz.lst:1598 N_GEN 1559 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE prikaz.be:1487 СОХРАНИТЬ
// COMMENT-SOURCE prikaz.be:1488 АДРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0674, f);
    // === SECTION: G11243 ===
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST prikaz.lst:1599 N_GEN 1560 КОМАНДА 07 010 1323 11323
// G11243 СЧ ТР4Х
// GENERATED/FROM-LST prikaz.lst:1600 N_GEN 1561 КОМАНДА 00 036 0102  СДА   64+2
// COMMENT-SOURCE prikaz.be:1489 ЧТЕНИЕ
// COMMENT-SOURCE prikaz.be:1490 ЗАГРУЗИТЬ ТР4Х
// PROVENANCE lst-code PROVED  OBJECT 3410132300360102
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST prikaz.lst:1601 N_GEN 1562 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/FROM-LST prikaz.lst:1602 N_GEN 1563 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// COMMENT-SOURCE prikaz.be:1491 СДВИГ
// COMMENT-SOURCE prikaz.be:1492 ВЫДЕЛИТЬ НОМЕР ЛИСТА
// PROVENANCE lst-reloc TESTED  OBJECT 0011046400400010
    emit_word(W_0676, f);
    // === SECTION: G11245 ===
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST prikaz.lst:1603 N_GEN 1564 КОМАНДА 07 010 1126 11126
// G11245 СЧ РЯ
// GENERATED/FROM-LST prikaz.lst:1604 N_GEN 1565 КОМАНДА 10 012 0000 НТЖ (М10)
// COMMENT-SOURCE prikaz.be:1493 СОХРАНИТЬ В М10
// COMMENT-SOURCE prikaz.be:1494 ЗАГРУЗИТЬ РЯ
// PROVENANCE lst-code PROVED  OBJECT 3410112640120000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST prikaz.lst:1605 N_GEN 1566 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST prikaz.lst:1606 N_GEN 1567 КОМАНДА 07 27 01251 11251 ПЕ
// ИЩУ11А
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE prikaz.be:1495 СРАВНИТЬ С ЗАПИСЬЮ
// COMMENT-SOURCE prikaz.be:1496 ВЫДЕЛИТЬ НОМЕР БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036701251
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST prikaz.lst:1607 N_GEN 1568 КОМАНДА 10 010 0000 СЧ (М10)
// GENERATED/FROM-LST prikaz.lst:1608 N_GEN 1569 КОМАНДА 07 011 0633 10633 И
// ПОЛЕ+14
// COMMENT-SOURCE prikaz.be:1497 НЕ СОВПАЛО – ИЩУ11А
// COMMENT-SOURCE prikaz.be:1498 ЧИТАЕМ ЗАПИСЬ
// PROVENANCE lst-code PROVED  OBJECT 4010000034110633
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST prikaz.lst:1609 N_GEN 1570 КОМАНДА 07 000 0046 10046 ЗП
// РЯ1
// GENERATED/FROM-LST prikaz.lst:1610 N_GEN 1571 КОМАНДА 07 26 01265 11265 ПО
// G11265
// COMMENT-SOURCE prikaz.be:1499 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE prikaz.be:1500 СОХРАНИТЬ В РЯ1
// PROVENANCE lst-code PROVED  OBJECT 3400004636601265
    emit_word(W_0680, f);
    // === SECTION: ИЩУ11А ===
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST prikaz.lst:1611 N_GEN 1572 КОМАНДА 04 25 77777 ИЩУ11А СЛИА
// -1(М4)
// GENERATED/FROM-LST prikaz.lst:1612 N_GEN 1573 КОМАНДА 10 25 00001 СЛИА 1(М10)
// COMMENT-SOURCE prikaz.be:1501 ЕСЛИ 0 – G11265
// COMMENT-SOURCE prikaz.be:1502 М4=М4-1
// PROVENANCE lst-code PROVED  OBJECT 2257777742500001
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST prikaz.lst:1613 N_GEN 1574 КОМАНДА 07 22 01245 11245 МОДА
// G11245
// GENERATED/FROM-LST prikaz.lst:1614 N_GEN 1575 КОМАНДА 04 35 00000  ПИНО  (М4)
// COMMENT-SOURCE prikaz.be:1503 М10=М10+1
// COMMENT-SOURCE prikaz.be:1504 ПОВТОРИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3620124523500000
    emit_word(W_0682, f);
    // === SECTION: G11253 ===
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST prikaz.lst:1615 N_GEN 1576 КОМАНДА 07 010 0046 10046
// G11253 СЧ РЯ1
// GENERATED/FROM-LST prikaz.lst:1616 N_GEN 1577 КОМАНДА 07 26 01260 11260 ПО
// G11260
// COMMENT-SOURCE prikaz.be:1505 ЕСЛИ М4>0 – G11245
// COMMENT-SOURCE prikaz.be:1506 ЗАГРУЗИТЬ РЯ1
// PROVENANCE lst-code PROVED  OBJECT 3410004636601260
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST prikaz.lst:1617 N_GEN 1578 КОМАНДА 00 020 0140  СБР   Е19
// GENERATED/FROM-LST prikaz.lst:1618 N_GEN 1579 КОМАНДА 00 036 0102  СДА   64+2
// COMMENT-SOURCE prikaz.be:1507 ЕСЛИ 0 – G11260
// COMMENT-SOURCE prikaz.be:1508 СБРОСИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0020014000360102
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST prikaz.lst:1619 N_GEN 1580 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE prikaz.be:1509 СДВИГ
// COMMENT-SOURCE prikaz.be:1510 УСТАНОВИТЬ БИТ (ПРИЗНАК ЗАНЯТОСТИ)
// PROVENANCE lst-code PROVED  OBJECT 0015010302200000
    emit_word(W_0685, f);
    // === SECTION: ИЩУ12 ===
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST prikaz.lst:1621 N_GEN 1581 КОМАНДА 07 015 1126 11126 ИЩУ12
// ИЛИ РЯ
// GENERATED/FROM-LST prikaz.lst:1622 N_GEN 1582 КОМАНДА 03 22 00000  МОДА  (М3)
// COMMENT-SOURCE prikaz.be:1511 ОБЪЕДИНИТЬ С РЯ
// PROVENANCE lst-code PROVED  OBJECT 3415112616200000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST prikaz.lst:1623 N_GEN 1583 КОМАНДА 07 000 0615 10615 ЗП
// ПОЛЕ
// GENERATED/FROM-LST prikaz.lst:1624 N_GEN 1584 КОМАНДА 07 30 01213 11213 ПБ
// ИЩУ3
// COMMENT-SOURCE prikaz.be:1512 АДРЕС
// COMMENT-SOURCE prikaz.be:1513 ЗАПИСАТЬ В ПОЛЕ
// PROVENANCE lst-code PROVED  OBJECT 3400061537001213
    emit_word(W_0687, f);
    // === SECTION: G11260 ===
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST prikaz.lst:1625 N_GEN 1585 КОМАНДА 05 25 00001 G11260 СЛИА
// 1(М5)
// GENERATED/FROM-LST prikaz.lst:1626 N_GEN 1586 КОМАНДА 07 30 01213 11213 ПБ
// ИЩУ3
// COMMENT-SOURCE prikaz.be:1514 ПЕРЕХОД К ИЩУ3
// COMMENT-SOURCE prikaz.be:1515 М5=М5+1
// PROVENANCE lst-code PROVED  OBJECT 2650000137001213
    emit_word(W_0688, f);
    // === SECTION: ИЩУ12А ===
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST prikaz.lst:1628 N_GEN 1588 КОМАНДА 04 25 00077 ИЩУ12А СЛИА
// ’77’(М4)
// GENERATED/FROM-LST prikaz.lst:1629 N_GEN 1589 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE prikaz.be:1516 ПЕРЕХОД К ИЩУ3
// COMMENT-SOURCE prikaz.be:1518 М4=М4+77
// PROVENANCE lst-code PROVED  OBJECT 2250007700420004
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST prikaz.lst:1630 N_GEN 1590 КОМАНДА 04 25 77701 СЛИА
// -63(М4)
// GENERATED/FROM-LST prikaz.lst:1631 N_GEN 1591 КОМАНДА 00 011 0144  И     Е15
// COMMENT-SOURCE prikaz.be:1519 СЧИТАТЬ М4
// COMMENT-SOURCE prikaz.be:1520 М4=М4-63
// PROVENANCE lst-code PROVED  OBJECT 2257770100110144
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST prikaz.lst:1632 N_GEN 1592 КОМАНДА 07 26 01265 11265 ПО
// G11265
// GENERATED/FROM-LST prikaz.lst:1633 N_GEN 1593 КОМАНДА 04 010 0000 СЧ
// ТЗНМЛ+95(М4)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
// COMMENT-SOURCE prikaz.be:1521 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:1522 ЕСЛИ 0 – G11265
// PROVENANCE lst-reloc TESTED  OBJECT 3660126520100762
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST prikaz.lst:1634 N_GEN 1594 КОМАНДА 07 30 01224 11224 ПБ
// G11224
// COMMENT-SOURCE prikaz.be:1523 ЗАГРУЗИТЬ ТЗНМЛ
// COMMENT-SOURCE prikaz.be:1524 ПЕРЕХОД К G11224
// PROVENANCE lst-code PROVED  OBJECT 3700122402200000
    emit_word(W_0692, f);
    // === SECTION: G11265 ===
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST prikaz.lst:1636 N_GEN 1595 КОМАНДА 00 042 0004 G11265 СЧИ
// М4
// GENERATED/FROM-LST prikaz.lst:1637 N_GEN 1596 КОМАНДА 00 036 0060 СДА 64-16
// COMMENT-SOURCE prikaz.be:1525 СЧИТАТЬ М4
// PROVENANCE lst-code PROVED  OBJECT 0042000400360060
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST prikaz.lst:1638 N_GEN 1597 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST prikaz.lst:1641 N_GEN 1598 КОМАНДА 07 30 01256 11256 ПБ
// ИЩУ12
// COMMENT-SOURCE prikaz.be:1526 СДВИГ
// COMMENT-SOURCE prikaz.be:1527 УСТАНОВИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0015010437001256
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST prikaz.lst:1646 N_GEN 1603 КОМАНДА 07 010 1323 11323 СЧ
// ТР4Х
// GENERATED/FROM-LST prikaz.lst:1647 N_GEN 1604 КОМАНДА 00 011 0000 И НАПРМГ
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE prikaz.be:1528 ПЕРЕХОД К ИЩУ12
// COMMENT-SOURCE prikaz.be:1530 *------------*
// COMMENT-SOURCE prikaz.be:1532 МЕТКА
// COMMENT-SOURCE prikaz.be:1533 ЗАГРУЗИТЬ ТР4Х
// PROVENANCE lst-reloc TESTED  OBJECT 3410132300110234
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST prikaz.lst:1648 N_GEN 1605 КОМАНДА 04 24 00000 УИА 0(М4)
// ДЛЯ СКВ (БОБ) , М4=0
// GENERATED/FROM-LST prikaz.lst:1649 N_GEN 1606 КОМАНДА 12 26 00000 ПО (М12)
// COMMENT-SOURCE prikaz.be:1534 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
// COMMENT-SOURCE prikaz.be:1535 М4=0
// PROVENANCE lst-code PROVED  OBJECT 2240000052600000
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST prikaz.lst:1650 N_GEN 1607 КОМАНДА 07 010 1323 11323 СЧ
// ТР4Х
// GENERATED/FROM-LST prikaz.lst:1651 N_GEN 1608 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE prikaz.be:1536 ЕСЛИ 0 – ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1537 ЗАГРУЗИТЬ ТР4Х
// PROVENANCE lst-reloc TESTED  OBJECT 3410132367104516
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST prikaz.lst:1652 N_GEN 1609 КОМАНДА 07 010 1324 11324 СЧ
// ТР5Х
// GENERATED/FROM-LST prikaz.lst:1653 N_GEN 1610 КОМАНДА 07 000 1323 11323 ЗП
// ТР4Х
// COMMENT-SOURCE prikaz.be:1538 ВЕРНУТЬ ЛИСТ
// COMMENT-SOURCE prikaz.be:1539 ЗАГРУЗИТЬ ТР5Х
// PROVENANCE lst-code PROVED  OBJECT 3410132434001323
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST prikaz.lst:1654 N_GEN 1611 КОМАНДА 12 30 00000 ПБ (М12)
// COMMENT-SOURCE prikaz.be:1540 СОХРАНИТЬ В ТР4Х
// COMMENT-SOURCE prikaz.be:1541 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1544 ТТТЕРМ – ФОРМИРОВАНИЕ НОМЕРА ТЕРМИНАЛА ДЛЯ ВЦПТ
// *
// COMMENT-SOURCE prikaz.be:1545 ВХОД: ДТЕРЕЗ – ШКАЛА ТЕРМИНАЛОВ ЗАДАЧИ *
// COMMENT-SOURCE prikaz.be:1546 ВЫХОД: СМ – СФОРМАТИРОВАННЫЙ НОМЕР ТЕРМИНАЛА *
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0699, f);
    // === SECTION: ТТТЕРМ ===
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST prikaz.lst:1662 N_GEN 1618 КОМАНДА 00 023 0000  ТТТЕРМ НЕД
// GENERATED/FROM-LST prikaz.lst:1663 N_GEN 1619 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE prikaz.be:1548 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code PROVED  OBJECT 0023000000400010
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST prikaz.lst:1664 N_GEN 1620 КОМАНДА 07 22 01141 11141 МОДА
// NТЕР
// GENERATED/FROM-LST prikaz.lst:1665 N_GEN 1621 КОМАНДА 17 31 00000 ПВ (М17)
// COMMENT-SOURCE prikaz.be:1549 СОХРАНИТЬ В М10 (НОМЕР ТЕРМИНАЛА)
// COMMENT-SOURCE prikaz.be:1550 АДРЕС
// PROVENANCE lst-code PROVED  OBJECT 3620114177100000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST prikaz.lst:1666 N_GEN 1622 КОМАНДА 07 021 1353 11353 РЗБ
// =П’003770’
// GENERATED/FROM-LST prikaz.lst:1667 N_GEN 1623 КОМАНДА 07 000 1126 11126 ЗП РЯ
// N ТЕРМ
// COMMENT-SOURCE prikaz.be:1551 ВЫЗОВ NТЕР
// COMMENT-SOURCE prikaz.be:1552 РАЗОБРАТЬ
// PROVENANCE lst-code PROVED  OBJECT 3421135334001126
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST prikaz.lst:1668 N_GEN 1624 КОМАНДА 00 023 0161  НЕД   Е2
// GENERATED/FROM-LST prikaz.lst:1669 N_GEN 1625 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE prikaz.be:1553 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE prikaz.be:1554 НАЙТИ БИТ ДЛЯ СДВИГА
// PROVENANCE lst-code PROVED  OBJECT 0023016100360103
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST prikaz.lst:1670 N_GEN 1626 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST prikaz.lst:1671 N_GEN 1627 КОМАНДА 00 040 0017 УИ М17
// СДВИГ
// COMMENT-SOURCE prikaz.be:1555 СДВИГ
// COMMENT-SOURCE prikaz.be:1556 СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0036007500400017
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST prikaz.lst:1673 N_GEN 1629 КОМАНДА 07 010 0047 10047 СЧ
// ДТЕРЕЗ
// GENERATED/FROM-LST prikaz.lst:1674 N_GEN 1630 КОМАНДА 10 012 0102 НТЖ
// Е48-1(М10)
// COMMENT-SOURCE prikaz.be:1557 СОХРАНИТЬ В М17
// COMMENT-SOURCE prikaz.be:1559 ЗАГРУЗИТЬ ДТЕРЕЗ
// PROVENANCE lst-code PROVED  OBJECT 3410004740120102
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST prikaz.lst:1675 N_GEN 1631 КОМАНДА 07 000 0047 10047 ЗП
// ДТЕРЕЗ
// GENERATED/FROM-LST prikaz.lst:1677 N_GEN 1633 КОМАНДА 00 010 0000  СЧ    ШРИН
// GENERATED/N2 R: +МОТТ/ШРИН=077210 +extra 00000
// COMMENT-SOURCE prikaz.be:1560 СБРОСИТЬ БИТ
// COMMENT-SOURCE prikaz.be:1561 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400004701107210
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST prikaz.lst:1678 N_GEN 1634 КОМАНДА 10 011 0102 И
// Е48-1(М10)
// GENERATED/FROM-LST prikaz.lst:1679 N_GEN 1635 КОМАНДА 16 24 00161 УИА Е2(М16)
// COMMENT-SOURCE prikaz.be:1563 ЗАГРУЗИТЬ ШРИН (ШИРОКИЙ)
// COMMENT-SOURCE prikaz.be:1564 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 4011010272400161
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST prikaz.lst:1680 N_GEN 1636 КОМАНДА 07 27 01311 11311 ПЕ
// ТТТ1
// GENERATED/FROM-LST prikaz.lst:1681 N_GEN 1637 КОМАНДА 00 010 0000 СЧ ШVD130
// GENERATED/N2 R: +МОТТ/ШVD130=077211 +extra 00000
// COMMENT-SOURCE prikaz.be:1565 М16=Е2 (ТИП ТЕРМИНАЛА)
// COMMENT-SOURCE prikaz.be:1566 ЕСЛИ УСТАНОВЛЕН – ТТТ1
// PROVENANCE lst-reloc TESTED  OBJECT 3670131101107211
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST prikaz.lst:1682 N_GEN 1638 КОМАНДА 10 011 0102 И
// Е48-1(М10)
// GENERATED/FROM-LST prikaz.lst:1683 N_GEN 1639 КОМАНДА 07 22 00676 10676 МОДА
// П15
// COMMENT-SOURCE prikaz.be:1567 ЗАГРУЗИТЬ ШVD130
// COMMENT-SOURCE prikaz.be:1568 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code PROVED  OBJECT 4011010236200676
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST prikaz.lst:1684 N_GEN 1640 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST prikaz.lst:1685 N_GEN 1641 КОМАНДА 07 27 01311 11311 ПЕ
// ТТТ1
// COMMENT-SOURCE prikaz.be:1569 АДРЕС П15
// COMMENT-SOURCE prikaz.be:1570 М16=П15
// PROVENANCE lst-code PROVED  OBJECT 7240000036701311
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST prikaz.lst:1686 N_GEN 1642 КОМАНДА 00 010 0000  СЧ    ШНР
// GENERATED/FROM-LST prikaz.lst:1687 N_GEN 1643 КОМАНДА 10 011 0102 И
// Е48-1(М10)
// GENERATED/N2 L: +МОТТ/ШНР=077207 +extra 00000
// COMMENT-SOURCE prikaz.be:1571 ЕСЛИ УСТАНОВЛЕН – ТТТ1
// COMMENT-SOURCE prikaz.be:1572 ЗАГРУЗИТЬ ШНР (УЗКИЙ)
// PROVENANCE lst-reloc TESTED  OBJECT 0110720740110102
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST prikaz.lst:1688 N_GEN 1644 КОМАНДА 07 26 01312 11312 ПО
// ТТТ2
// GENERATED/FROM-LST prikaz.lst:1689 N_GEN 1645 КОМАНДА 16 24 0000 УИА П16(М16)
// GENERATED/N2 R: +КАЧКА/П16=072027 +extra 00000
// COMMENT-SOURCE prikaz.be:1573 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prikaz.be:1574 ЕСЛИ 0 – ТТТ2
// PROVENANCE lst-reloc TESTED  OBJECT 3660131272472027
    emit_word(W_0712, f);
    // === SECTION: ТТТ1 ===
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST prikaz.lst:1690 N_GEN 1646 КОМАНДА 16 010 0000 ТТТ1 СЧ
// (М16)
// GENERATED/FROM-LST prikaz.lst:1691 N_GEN 1647 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE prikaz.be:1575 М16=П16
// COMMENT-SOURCE prikaz.be:1576 ЧИТАЕМ ТИП
// PROVENANCE lst-code PROVED  OBJECT 7010000000360070
    emit_word(W_0713, f);
    // === SECTION: ТТТ2 ===
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST prikaz.lst:1692 N_GEN 1648 КОМАНДА 07 012 1354 11354 ТТТ2
// НТЖ =П’ Т0’
// GENERATED/FROM-LST prikaz.lst:1693 N_GEN 1649 КОМАНДА 17 036 0100 СДА 64(М17)
// COMMENT-SOURCE prikaz.be:1577 СДВИГ
// COMMENT-SOURCE prikaz.be:1578 СРАВНИТЬ С ШАБЛОНОМ
// PROVENANCE lst-code PROVED  OBJECT 3412135474360100
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST prikaz.lst:1694 N_GEN 1650 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST prikaz.lst:1695 N_GEN 1651 КОМАНДА 07 015 1126 11126 ИЛИ
// РЯ
// COMMENT-SOURCE prikaz.be:1579 СДВИГ
// COMMENT-SOURCE prikaz.be:1580 ПЕРЕСЛАТЬ РМР
// PROVENANCE lst-code PROVED  OBJECT 0031000034151126
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST prikaz.lst:1696 N_GEN 1652 КОМАНДА 07 012 1355 11355 НТЖ
// =П’ 0000.’
// GENERATED/FROM-LST prikaz.lst:1697 N_GEN 1653 КОМАНДА 07 015 1321 11321 ИЛИ
// МАРШ
// COMMENT-SOURCE prikaz.be:1581 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prikaz.be:1582 СРАВНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3412135534151321
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST prikaz.lst:1698 N_GEN 1654 КОМАНДА 07 000 1126 11126 ЗП РЯ
// GENERATED/FROM-LST prikaz.lst:1699 N_GEN 1655 КОМАНДА 07 010 0664 10664 СЧ
// ПРИЗАС
// COMMENT-SOURCE prikaz.be:1583 ДОБАВИТЬ ПРИЗНАК
// COMMENT-SOURCE prikaz.be:1584 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3400112634100664
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST prikaz.lst:1700 N_GEN 1656 КОМАНДА 07 27 01320 11320 ПЕ
// СПОСОБ
// GENERATED/FROM-LST prikaz.lst:1701 N_GEN 1657 КОМАНДА 07 010 1126 11126 СЧ РЯ
// COMMENT-SOURCE prikaz.be:1585 ЗАГРУЗИТЬ ПРИЗАС
// COMMENT-SOURCE prikaz.be:1586 ЕСЛИ НЕ 0 – СПОСОБ (АС)
// PROVENANCE lst-code PROVED  OBJECT 3670132034101126
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST prikaz.lst:1702 N_GEN 1658 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/FROM-LST prikaz.lst:1703 N_GEN 1659 КОМАНДА 07 000 1126 11126 ЗП РЯ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 50000
// COMMENT-SOURCE prikaz.be:1587 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE prikaz.be:1588 УСТАНОВИТЬ ПРОБЕЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0015043634001126
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST prikaz.lst:1707 N_GEN 1661 КОМАНДА 07 010 1126 11126 СЧ РЯ
// GENERATED/FROM-LST prikaz.lst:1708 N_GEN 1662 КОМАНДА 02 30 00000  ПБ    (М2)
// COMMENT-SOURCE prikaz.be:1589 СОХРАНИТЬ
// COMMENT-SOURCE prikaz.be:1590 МЕТКА
// COMMENT-SOURCE prikaz.be:1591 ЗАГРУЗИТЬ РЯ
// PROVENANCE lst-code PROVED  OBJECT 3410112613000000
    emit_word(W_0720, f);
    // === SECTION: МАРШ ===
    // --- WORD 0721 @ 011321 ---
// COMMENT-SOURCE prikaz.be:1592 ВОЗВРАТ
// COMMENT-SOURCE prikaz.be:1595 РАБОЧИЕ ЯЧЕЙКИ И КОНСТАНТЫ ПРИКАЗА
// (ПРОДОЛЖЕНИЕ) *
// COMMENT-SOURCE prikaz.be:1597 ПРИЗНАК ВЫВОДА (ДЛЯ ТТТЕРМ)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0721, f);
    // === SECTION: УР00РУ ===
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST prikaz.lst:1714 N_GEN 1668 КОМАНДА 3060740000 007543
// УР00РУ КОНД М40В’143’М8П’ 00 ’В’143’ , ШАБЛОН
// COMMENT-SOURCE prikaz.be:1598 ШАБЛОН
// PROVENANCE lst-data PROVED  OBJECT 3060740000007543
    emit_word(W_0722, f);
    // === SECTION: ТР4Х ===
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST prikaz.lst:1716 N_GEN 1670 КОМАНДА 0000777000 400000 ТР4Х
// КОНД В’0000777000400000’ , КУС ДЛЯ ЧТЕНИЯ БОБИН
// COMMENT-SOURCE prikaz.be:1600 КУС ДЛЯ ЧТЕНИЯ БОБИН
// PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0723, f);
    // === SECTION: ТР5Х ===
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST prikaz.lst:1717 N_GEN 1671 КОМАНДА 0000777000 400000 ТР5Х
// КОНД В’0000777000400000’ , КУС ДЛЯ ЧТЕНИЯ БОБИН
// COMMENT-SOURCE prikaz.be:1601 КУС ДЛЯ ЧТЕНИЯ БОБИН
// PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0724, f);
    // === SECTION: ТР3 ===
    // --- WORD 0725 @ 011325 ---
// COMMENT-SOURCE prikaz.be:1602 ТУМБЛЕРНЫЙ РЕГИСТР 3
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0725, f);
    // === SECTION: ТР4 ===
    // --- WORD 0726 @ 011326 ---
// COMMENT-SOURCE prikaz.be:1603 ТУМБЛЕРНЫЙ РЕГИСТР 4
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0726, f);
    // === SECTION: ТР5 ===
    // --- WORD 0727 @ 011327 ---
// COMMENT-SOURCE prikaz.be:1604 ТУМБЛЕРНЫЙ РЕГИСТР 5
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0727, f);
    // === SECTION: ТР6 ===
    // --- WORD 0728 @ 011330 ---
// COMMENT-SOURCE prikaz.be:1605 ТУМБЛЕРНЫЙ РЕГИСТР 6
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0728, f);
    // === SECTION: ЗПРИ ===
    // --- WORD 0729 @ 011331 ---
// COMMENT-SOURCE prikaz.be:1606 ЗАПРОС ПРИКАЗА
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0729, f);
    // === SECTION: .ОБЩ2 ===
    // --- WORD 0730 @ 011332 ---
// COMMENT-SOURCE prikaz.be:1608 ЭКВИВАЛЕНТНОСТИ
// COMMENT-SOURCE prikaz.be:1609 ЭКВИВАЛЕНТНОСТИ
// COMMENT-SOURCE prikaz.be:1610 ЭКВИВАЛЕНТНОСТИ
// COMMENT-SOURCE prikaz.be:1611 ЭКВИВАЛЕНТНОСТИ
// COMMENT-SOURCE prikaz.be:1612 ЭКВИВАЛЕНТНОСТИ
// COMMENT-SOURCE prikaz.be:1613 ЭКВИВАЛЕНТНОСТЬ
// COMMENT-SOURCE prikaz.be:1615 === ВНЕШНИЕ ССЫЛКИ: СОСТАВ,МОТТ,ДИСП70,ВЗУ ===
// COMMENT-SOURCE prikaz.be:1616 ДИСП70-ОСНОВНОЙ (ШПРИК,ТУСП,ТЗНМЛ,ШКЗАКЗ...);
// COMMENT-SOURCE prikaz.be:1617 ВЗУ-ФИЗОБМ/ЕФ; ДИСКИ-ENQ/DEQ; КИТ-СТПМК/КЛМК;
// COMMENT-SOURCE prikaz.be:1618 КАЧКА-ШКРЗ; ПЛАН2-ФИО; РЕЗАРХ-ШКЭ70А
// COMMENT-SOURCE prikaz.be:1653 === ВХОД: СПИСОК ЛОКАЛЬНЫХ МЕТОК МОДУЛЯ ===
// COMMENT-SOURCE prikaz.be:1674 ********************** ВХОД И ВНЕШ ДЛЯ К-71
// ********************
// PROVENANCE lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340000000000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001700000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000052
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000047
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000060
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000037
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741700000000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0766154300000000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000057
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3060000000061416
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362340000007417
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340701603400
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154311230414
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000301603400
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703631000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000016
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0962, f);
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0971, f);
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0977, f);
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0979, f);
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0980, f);
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0981, f);
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0986, f);
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0989, f);
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0990, f);
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0998, f);
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0999, f);
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1000, f);
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1001, f);
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1002, f);
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1003, f);
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1004, f);
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST prikaz.lst:1817 N_GEN 2011 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no prikaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1005, f);
    fclose(f);
    return 0;
}
