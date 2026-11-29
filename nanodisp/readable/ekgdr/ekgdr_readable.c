// ekgdr_readable.c - editable C source for ЭКГДР (batchF).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ekgdr.lst
// SHA256 LST : d81f9cfec7a49971fc21b3a90973b5e88cddf038ec7fbf80ddce89bc23874753
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ekgdr.be
// SHA256 BE  : 8214477e3f4057a80f15d0a3ec827ea7b4c94dce057f9ca69bf10840acd1a15f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ekgdr.be.tab
// SHA256 TAB : 21be46a69070eef4749475435ad8e07177196afdbf5ad47a12003e0a958dba4e
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ekgdr.from_nano.bin
// SHA256 REF : d245e066c7963f49230e7a9913e9ff084497ff2e31b701d5509c5d0074dc6a23
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ekgdr.etalon.bin
// SHA256 ETALON:
// d245e066c7963f49230e7a9913e9ff084497ff2e31b701d5509c5d0074dc6a23
// ЗОНА зонгп 430601 (0601, cache G0601-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01733 (987 words, 5922 bytes), base 010000(8), src 'ekgdr'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ekgdr.lst / ekgdr.be; owner/address from ekgdr.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/ekgdr.readable.c.bin";
static const char *SYM_SP = "СП"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_YACHATSPU = "ЯЧАЦПУ"; // owner СОСТАВ; ekgdr.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_YACHEK = "ЯЧЭК"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_YACHNOM = "ЯЧНОМ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_ZONY = "ЗОНЫ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_YACHINKO = "ЯЧИНКО"; // owner СОСТАВ; ekgdr.be ВНЕШ
static const char *SYM_DATSPU = "ДАЦПУ"; // owner СОСТАВ; ekgdr.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_EINKO = "ЕИНКО"; // owner СОСТАВ; ekgdr.be ВНЕШ
static const char *SYM_ESTOP = "ЕСТОП"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_EVAMOS = "ЕВАМОS"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_K2013 = "К2013"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_E44P42 = "Е44П42"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_E44E43 = "Е44Е43"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_KNAPR = "КНАПР"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P50 = "П50"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_NOMML3 = "НОММЛ3"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_SPR = "СПR"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_KSP = "КСП"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_STREL = "СТРЕЛ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_OPTIM = "ОПТИМ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_BUDGDR = "БУДГДР"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_E47P1 = "Е47П1"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_SHKZL = "ШКЗЛ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ekgdr.be ВНЕШ
static const char *SYM_FIZUR = "ФИЗУР"; // owner ВЗУ; ekgdr.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner РЕСУРС; ekgdr.be.tab:248
static const char *SYM_K300 = "К300"; // owner РЕСУРС; ekgdr.be ВНЕШ
static const char *SYM_KP25 = "КП25"; // owner РЕСУРС; ekgdr.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner РЕСУРС; ekgdr.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ekgdr.be ВНЕШ
static const char *SYM_KAN = "КАН"; // owner КАНАЛ; ekgdr.be ВНЕШ
static const char *SYM_SPNOM = "СПНОМ"; // owner ДИСП70; ekgdr.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; ekgdr.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ekgdr.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; ekgdr.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; ekgdr.be ВНЕШ
static const char *SYM_GLGRUP = "ГЛГРУП"; // owner ГРУППА; ekgdr.be ВНЕШ
static const char *SYM_SHKGR = "ШКГР"; // owner ГРУППА; ekgdr.be ВНЕШ
static const char *SYM_ZAGRUP = "ЗАГРУП"; // owner ГРУППА; ekgdr.be ВНЕШ
static const char *SYM_P11 = "П11"; // owner ДИСКИ; ekgdr.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; ekgdr.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; ekgdr.be ВНЕШ
static const char *SYM_KOT = "КОТ"; // owner МОТТ; ekgdr.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; ekgdr.be ВНЕШ
static const char *SYM_SHKE71 = "ШКЭ71"; // owner МОТТ; ekgdr.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; ekgdr.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; ekgdr.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; ekgdr.be ВНЕШ
static const char *TEXT_00 = "’ _ , 0^ 0^ Д";
// N_GEN 0084 ekgdr.lst:25 OBJECT 0660001540100044 [PROVED]
static const char *TEXT_01 = "2 _ 3 _ ∧ ―";
// N_GEN 0094 ekgdr.lst:35 OBJECT 0040000300050531 [TESTED]
static const char *TEXT_02 = "’ _ - ⏨ 3^ Z^";
// N_GEN 0096 ekgdr.lst:37 OBJECT 0660001304101714 [PROVED]
static const char *TEXT_03 = "Р ⏨^ J ’ _ -";
// N_GEN 0098 ekgdr.lst:39 OBJECT 1411010306600013 [PROVED]
static const char *TEXT_04 = "* _ ⩾ ␤^ 0^ _";
// N_GEN 0100 ekgdr.lst:41 OBJECT 0620011777100000 [PROVED]
static const char *TEXT_05 = "’ _ = 9 _ _";
// N_GEN 0104 ekgdr.lst:45 OBJECT 0660002502200000 [PROVED]
static const char *TEXT_06 = "’ 0^ × \"^ 9^ ⩽";
// N_GEN 0107 ekgdr.lst:49 OBJECT 0670002467104516 [TESTED]
static const char *TEXT_07 = "_ ≡^ Н^ _ 5 Н^";
// N_GEN 0111 ekgdr.lst:53 OBJECT 0015265500002655 [TESTED]
static const char *TEXT_08 = "⏨ ∨^ Ж^ _ С^ 6^";
// N_GEN 0115 ekgdr.lst:57 OBJECT 0415024600130606 [TESTED]
static const char *TEXT_09 = "2 А 7 ⏨ 1 ′^";
// N_GEN 0120 ekgdr.lst:63 OBJECT 0042000704000737 [PROVED]
static const char *TEXT_10 = "9 _ _ \"^ ’^ ⩾^";
// N_GEN 0136 ekgdr.lst:82 OBJECT 0220000067115717 [TESTED]
static const char *TEXT_11 = "0^ 0^ _ 9^ 0^ Д";
// N_GEN 0137 ekgdr.lst:83 OBJECT 4010000042300044 [PROVED]
static const char *TEXT_12 = "≠ _ : 9 _ _";
// N_GEN 0139 ekgdr.lst:85 OBJECT 0700003702200000 [PROVED]
static const char *TEXT_13 = "_ 0^ _ ≠ 3 Д^";
// N_GEN 0140 ekgdr.lst:87 OBJECT 0010000007001644 [PROVED]
static const char *TEXT_14 = "0^ 0^ _ ≠ 3 Д^";
// N_GEN 0142 ekgdr.lst:89 OBJECT 4010000007001644 [PROVED]
static const char *TEXT_15 = "0^ 0^ _ ≠ 3 Д^";
// N_GEN 0144 ekgdr.lst:91 OBJECT 4010000007001644 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ekgdr.lst КОМАНДА/N ГЕН; ekgdr.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 987 // ДЛИНА ПРОГ=01733
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000040_SP = 32; // 0000040(8) СП owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000040_YACHATSPU = 32;
// 0000040(8) ЯЧАЦПУ owner СОСТАВ; ekgdr.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000066_YACHEK = 54;
// 0000066(8) ЯЧЭК owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000070_YACHNOM = 56;
// 0000070(8) ЯЧНОМ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000102_ZONY = 66;
// 0000102(8) ЗОНЫ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000104_YACHINKO = 68;
// 0000104(8) ЯЧИНКО owner СОСТАВ; ekgdr.be ВНЕШ
static const int A_000110_DATSPU = 72;
// 0000110(8) ДАЦПУ owner СОСТАВ; ekgdr.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000123_EINKO = 83;
// 0000123(8) ЕИНКО owner СОСТАВ; ekgdr.be ВНЕШ
static const int A_000136_ESTOP = 94;
// 0000136(8) ЕСТОП owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000137_EVAMOS = 95;
// 0000137(8) ЕВАМОS owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000373_P6 = 251; // 0000373(8) П6 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000437_K2013 = 287;
// 0000437(8) К2013 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000470_E44P42 = 312;
// 0000470(8) Е44П42 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000471_E44E43 = 313;
// 0000471(8) Е44Е43 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000524_KNAPR = 340;
// 0000524(8) КНАПР owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000530_P50 = 344;
// 0000530(8) П50 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000607_NOMML3 = 391;
// 0000607(8) НОММЛ3 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; ekgdr.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; ekgdr.be ВНЕШ
static const int A_001461_SPR = 817;
// 0001461(8) СПR owner ДИСП70; ekgdr.be ВНЕШ
static const int A_001522_KSP = 850;
// 0001522(8) КСП owner ДИСП70; ekgdr.be ВНЕШ
static const int A_001523_STREL = 851;
// 0001523(8) СТРЕЛ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; ekgdr.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; ekgdr.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; ekgdr.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_002654_OPTIM = 1452;
// 0002654(8) ОПТИМ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_002656_BUDGDR = 1454;
// 0002656(8) БУДГДР owner ДИСП70; ekgdr.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_003053_E47P1 = 1579;
// 0003053(8) Е47П1 owner ДИСП70; ekgdr.be ВНЕШ
static const int A_003066_KSO = 1590;
// 0003066(8) КСО owner ДИСП70; ekgdr.be ВНЕШ
static const int A_003074_SHKZL = 1596;
// 0003074(8) ШКЗЛ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; ekgdr.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; ekgdr.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; ekgdr.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ekgdr.be ВНЕШ
static const int A_005203_FIZUR = 2691;
// 0005203(8) ФИЗУР owner ВЗУ; ekgdr.be ВНЕШ
static const int A_010031_RYA1 = 4121;
// 0010031(8) РЯ1 owner РЕСУРС; ekgdr.be.tab:248
static const int A_010051_K300 = 4137;
// 0010051(8) К300 owner РЕСУРС; ekgdr.be ВНЕШ
static const int A_010130_KP25 = 4184;
// 0010130(8) КП25 owner РЕСУРС; ekgdr.be ВНЕШ
static const int A_011274_NZAD = 4796;
// 0011274(8) НЗАД owner РЕСУРС; ekgdr.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ekgdr.be ВНЕШ
static const int A_020565_KAN = 8565;
// 0020565(8) КАН owner КАНАЛ; ekgdr.be ВНЕШ
static const int A_057740_SPNOM = 24544;
// 0057740(8) СПНОМ owner ДИСП70; ekgdr.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; ekgdr.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ekgdr.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; ekgdr.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; ekgdr.be ВНЕШ
static const int A_073012_GLGRUP = 30218;
// 0073012(8) ГЛГРУП owner ГРУППА; ekgdr.be ВНЕШ
static const int A_073032_SHKGR = 30234;
// 0073032(8) ШКГР owner ГРУППА; ekgdr.be ВНЕШ
static const int A_073053_ZAGRUP = 30251;
// 0073053(8) ЗАГРУП owner ГРУППА; ekgdr.be ВНЕШ
static const int A_073445_P11 = 30501;
// 0073445(8) П11 owner ДИСКИ; ekgdr.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; ekgdr.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; ekgdr.be ВНЕШ
static const int A_076767_KOT = 32247;
// 0076767(8) КОТ owner МОТТ; ekgdr.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; ekgdr.be ВНЕШ
static const int A_077005_SHKE71 = 32261;
// 0077005(8) ШКЭ71 owner МОТТ; ekgdr.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; ekgdr.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; ekgdr.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; ekgdr.be ВНЕШ
static const long long W_0000 = 10995166642917;
// N_GEN 0080 ekgdr.lst:21 OBJECT 0240000300101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0001 = 24401444889;
// N_GEN 0082 ekgdr.lst:23 OBJECT 0000265634100031 [TESTED] N2 L:
// +ДИСП70/БУДГДР=002656 +extra 00000
static const long long W_0002 = 29687040475172;
// N_GEN 0084 ekgdr.lst:25 OBJECT 0660001540100044 [PROVED]
static const long long W_0003 = 620456051167;
// N_GEN 0086 ekgdr.lst:27 OBJECT 0011016604000737 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0004 = 18012492660772;
// N_GEN 0088 ekgdr.lst:29 OBJECT 0406073416400044 [PROVED]
static const long long W_0005 = 135791163507167;
// N_GEN 0090 ekgdr.lst:31 OBJECT 3670013004100737 [TESTED] N2 L:
// +РЕСУРС/КП25=010130 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0006 = 345427902485;
// N_GEN 0092 ekgdr.lst:33 OBJECT 0005015506700025 [PROVED]
static const long long W_0007 = 2199073608025;
// N_GEN 0094 ekgdr.lst:35 OBJECT 0040000300050531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0008 = 29686999581644;
// N_GEN 0096 ekgdr.lst:37 OBJECT 0660001304101714 [PROVED]
static const long long W_0009 = 53396159266827;
// N_GEN 0098 ekgdr.lst:39 OBJECT 1411010306600013 [PROVED]
static const long long W_0010 = 27489132642304;
// N_GEN 0100 ekgdr.lst:41 OBJECT 0620011777100000 [PROVED]
static const long long W_0011 = 18149978169688;
// N_GEN 0102 ekgdr.lst:43 OBJECT 0410073700060530 [TESTED] N2 R:
// +ДИСП70/П50=000530 +extra 60000
static const long long W_0012 = 29687166861312;
// N_GEN 0104 ekgdr.lst:45 OBJECT 0660002502200000 [PROVED]
static const long long W_0013 = 574133145718;
// N_GEN 0105 ekgdr.lst:47 OBJECT 0010265500110166 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
static const long long W_0014 = 30236919761230;
// N_GEN 0107 ekgdr.lst:49 OBJECT 0670002467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0015 = 2062524875231;
// N_GEN 0109 ekgdr.lst:51 OBJECT 0036007004000737 [PROVED]
static const long long W_0016 = 917730493869;
// N_GEN 0111 ekgdr.lst:53 OBJECT 0015265500002655 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 50000
static const long long W_0017 = 18149978267710;
// N_GEN 0113 ekgdr.lst:55 OBJECT 0410073700360076 [PROVED]
static const long long W_0018 = 18488324305286;
// N_GEN 0115 ekgdr.lst:57 OBJECT 0415024600130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0019 = 9895620151934;
// N_GEN 0117 ekgdr.lst:60 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0020 = 10469743656960;
// N_GEN 0118 ekgdr.lst:61 OBJECT 0230265526400000 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
static const long long W_0021 = 2336580698591;
// N_GEN 0120 ekgdr.lst:63 OBJECT 0042000704000737 [PROVED]
static const long long W_0022 = 18150247629292;
// N_GEN 0122 ekgdr.lst:65 OBJECT 0410075704000754 [PROVED]
static const long long W_0023 = 17608627761242;
// N_GEN 0124 ekgdr.lst:67 OBJECT 0400172400130132 [PROVED]
static const long long W_0024 = 17608618311705;
// N_GEN 0126 ekgdr.lst:69 OBJECT 0400172334100031 [TESTED] N2 R:
// +РЕСУРС/РЯ1=010031 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0025 = 100061824450596;
// N_GEN 0128 ekgdr.lst:71 OBJECT 2660056540100044 [TESTED] N2 L:
// +КАНАЛ/КАН=020565 -КАНАЛ/КАНАЛ=020000 +extra 00000
static const long long W_0026 = 620455022937;
// N_GEN 0130 ekgdr.lst:73 OBJECT 0011016600050531 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0027 = 100061817668415;
// N_GEN 0132 ekgdr.lst:75 OBJECT 2660056506201477 [TESTED] N2 L:
// +КАНАЛ/КАН=020565 -КАНАЛ/КАНАЛ=020000 +extra 00000
static const long long W_0028 = 239693534994445;
// N_GEN 0134 ekgdr.lst:77 OBJECT 6640000000420015 [PROVED]
static const long long W_0029 = 9895619107791;
// N_GEN 0136 ekgdr.lst:82 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0030 = 141287253180452;
// N_GEN 0137 ekgdr.lst:83 OBJECT 4010000042300044 [PROVED]
static const long long W_0031 = 30786846261248;
// N_GEN 0139 ekgdr.lst:85 OBJECT 0700003702200000 [PROVED]
static const long long W_0032 = 549757649828;
// N_GEN 0140 ekgdr.lst:87 OBJECT 0010000007001644 [PROVED]
static const long long W_0033 = 141287246005156;
// N_GEN 0142 ekgdr.lst:89 OBJECT 4010000007001644 [PROVED]
static const long long W_0034 = 141287246005156;
// N_GEN 0144 ekgdr.lst:91 OBJECT 4010000007001644 [PROVED]
static const long long W_0035 = 141287246005156;
// N_GEN 0146 ekgdr.lst:93 OBJECT 4010000007001644 [PROVED]
static const long long W_0036 = 141287396999373;
// N_GEN 0148 ekgdr.lst:95 OBJECT 4010001107000315 [PROVED]
static const long long W_0037 = 141287396999562;
// N_GEN 0150 ekgdr.lst:97 OBJECT 4010001107000612 [PROVED]
static const long long W_0038 = 141287396999336;
// N_GEN 0152 ekgdr.lst:99 OBJECT 4010001107000250 [PROVED]
static const long long W_0039 = 141287246004412;
// N_GEN 0154 ekgdr.lst:101 OBJECT 4010000007000274 [PROVED]
static const long long W_0040 = 141287246004350;
// N_GEN 0156 ekgdr.lst:103 OBJECT 4010000007000176 [PROVED]
static const long long W_0041 = 141287246005156;
// N_GEN 0158 ekgdr.lst:105 OBJECT 4010000007001644 [PROVED]
static const long long W_0042 = 18149946426276;
// N_GEN 0160 ekgdr.lst:107 OBJECT 0410073507001644 [PROVED]
static const long long W_0043 = 141287246005156;
// N_GEN 0162 ekgdr.lst:109 OBJECT 4010000007001644 [PROVED]
static const long long W_0044 = 141287246005156;
// N_GEN 0164 ekgdr.lst:111 OBJECT 4010000007001644 [PROVED]
static const long long W_0045 = 141287833206923;
// N_GEN 0166 ekgdr.lst:113 OBJECT 4010004307000213 [PROVED]
static const long long W_0046 = 141287246005156;
// N_GEN 0168 ekgdr.lst:115 OBJECT 4010000007001644 [PROVED]
static const long long W_0047 = 141287246005156;
// N_GEN 0170 ekgdr.lst:117 OBJECT 4010000007001644 [PROVED]
static const long long W_0048 = 141287246005156;
// N_GEN 0172 ekgdr.lst:119 OBJECT 4010000007001644 [PROVED]
static const long long W_0049 = 141287799652499;
// N_GEN 0174 ekgdr.lst:121 OBJECT 4010004107000223 [PROVED]
static const long long W_0050 = 141287246005156;
// N_GEN 0176 ekgdr.lst:123 OBJECT 4010000007001644 [PROVED]
static const long long W_0051 = 141287246005156;
// N_GEN 0178 ekgdr.lst:125 OBJECT 4010000007001644 [PROVED]
static const long long W_0052 = 141287246005156;
// N_GEN 0180 ekgdr.lst:127 OBJECT 4010000007001644 [PROVED]
static const long long W_0053 = 141287246005156;
// N_GEN 0182 ekgdr.lst:129 OBJECT 4010000007001644 [PROVED]
static const long long W_0054 = 141287246005156;
// N_GEN 0184 ekgdr.lst:131 OBJECT 4010000007001644 [PROVED]
static const long long W_0055 = 141287246004330;
// N_GEN 0186 ekgdr.lst:133 OBJECT 4010000007000152 [PROVED]
static const long long W_0056 = 549757649025;
// N_GEN 0188 ekgdr.lst:135 OBJECT 0010000007000201 [PROVED]
static const long long W_0057 = 141287246004403;
// N_GEN 0190 ekgdr.lst:137 OBJECT 4010000007000263 [PROVED]
static const long long W_0058 = 141287246005156;
// N_GEN 0192 ekgdr.lst:139 OBJECT 4010000007001644 [PROVED]
static const long long W_0059 = 141287246005156;
// N_GEN 0194 ekgdr.lst:141 OBJECT 4010000007001644 [PROVED]
static const long long W_0060 = 141287246005156;
// N_GEN 0196 ekgdr.lst:143 OBJECT 4010000007001644 [PROVED]
static const long long W_0061 = 141287246005156;
// N_GEN 0198 ekgdr.lst:147 OBJECT 4010000007001644 [PROVED]
static const long long W_0062 = 549757649084;
// N_GEN 0200 ekgdr.lst:149 OBJECT 0010000007000274 [PROVED]
static const long long W_0063 = 240243275727089;
// N_GEN 0202 ekgdr.lst:151 OBJECT 6647777707000361 [PROVED]
static const long long W_0064 = 549757649394;
// N_GEN 0204 ekgdr.lst:153 OBJECT 0010000007000762 [PROVED]
static const long long W_0065 = 2336564707443;
// N_GEN 0206 ekgdr.lst:155 OBJECT 0042000607000163 [PROVED]
static const long long W_0066 = 551737360887;
// N_GEN 0208 ekgdr.lst:157 OBJECT 0010016607000767 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 00000
static const long long W_0067 = 550881723061;
// N_GEN 0210 ekgdr.lst:159 OBJECT 0010010307001265 [PROVED]
static const long long W_0068 = 10995168445112;
// N_GEN 0212 ekgdr.lst:161 OBJECT 0240000307001270 [PROVED]
static const long long W_0069 = 141287396999917;
// N_GEN 0214 ekgdr.lst:163 OBJECT 4010001107001355 [PROVED]
static const long long W_0070 = 141287396999966;
// N_GEN 0216 ekgdr.lst:165 OBJECT 4010001107001436 [PROVED]
static const long long W_0071 = 141287397000006;
// N_GEN 0218 ekgdr.lst:167 OBJECT 4010001107001506 [PROVED]
static const long long W_0072 = 141287397000032;
// N_GEN 0220 ekgdr.lst:169 OBJECT 4010001107001540 [PROVED]
static const long long W_0073 = 141287397000054;
// N_GEN 0222 ekgdr.lst:171 OBJECT 4010001107001566 [PROVED]
static const long long W_0074 = 143211559125910;
// N_GEN 0224 ekgdr.lst:173 OBJECT 4044001207001626 [PROVED]
static const long long W_0075 = 176472222073757;
// N_GEN 0226 ekgdr.lst:175 OBJECT 5010004407001635 [PROVED]
static const long long W_0076 = 29700187227039;
// N_GEN 0228 ekgdr.lst:177 OBJECT 0660143507001637 [PROVED]
static const long long W_0077 = 5007984034724;
// N_GEN 0230 ekgdr.lst:179 OBJECT 0110700307001644 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0078 = 141287246005158;
// N_GEN 0232 ekgdr.lst:181 OBJECT 4010000007001646 [PROVED]
static const long long W_0079 = 10995175030784;
// N_GEN 0234 ekgdr.lst:183 OBJECT 0240000340100000 [PROVED]
static const long long W_0080 = 2062760509539;
// N_GEN 0236 ekgdr.lst:185 OBJECT 0036010606700143 [PROVED]
static const long long W_0081 = 141287244300297;
// N_GEN 0238 ekgdr.lst:187 OBJECT 4010000000400011 [PROVED]
static const long long W_0082 = 29688273588569;
// N_GEN 0240 ekgdr.lst:189 OBJECT 0660012700050531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0083 = 29688279892034;
// N_GEN 0242 ekgdr.lst:191 OBJECT 0660012730100102 [PROVED]
static const long long W_0084 = 688840736856;
// N_GEN 0244 ekgdr.lst:193 OBJECT 0012014206700130 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0085 = 575602200642;
// N_GEN 0246 ekgdr.lst:195 OBJECT 0010300444110102 [TESTED] N2 L:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0086 = 30238197743616;
// N_GEN 0248 ekgdr.lst:197 OBJECT 0670014102200000 [PROVED]
static const long long W_0087 = 549757649828;
// N_GEN 0249 ekgdr.lst:199 OBJECT 0010000007001644 [PROVED]
static const long long W_0088 = 141288511934530;
// N_GEN 0252 ekgdr.lst:202 OBJECT 4010011344110102 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0089 = 30238197450266;
// N_GEN 0254 ekgdr.lst:204 OBJECT 0670014101103032 [TESTED] N2 R:
// +ГРУППА/ШКГР=073032 +extra 00000
static const long long W_0090 = 106172700622935;
// N_GEN 0256 ekgdr.lst:206 OBJECT 3011010206600127 [PROVED]
static const long long W_0091 = 187466481467392;
// N_GEN 0258 ekgdr.lst:208 OBJECT 5247776102200000 [PROVED]
static const long long W_0092 = 180895858331714;
// N_GEN 0259 ekgdr.lst:212 OBJECT 5110303130110102 [TESTED] N2 L:
// +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
static const long long W_0093 = 29688418567738;
// N_GEN 0261 ekgdr.lst:214 OBJECT 0660013751103072 [TESTED] N2 R:
// +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 00000
static const long long W_0094 = 158949258788961;
// N_GEN 0263 ekgdr.lst:216 OBJECT 4411010206700141 [PROVED]
static const long long W_0095 = 27489345699840;
// N_GEN 0265 ekgdr.lst:218 OBJECT 0620013453700000 [PROVED]
static const long long W_0096 = 30787785785344;
// N_GEN 0267 ekgdr.lst:220 OBJECT 0700012702200000 [PROVED]
static const long long W_0097 = 168794675347456;
// N_GEN 0269 ekgdr.lst:223 OBJECT 4630222252400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0098 = 277076930789376;
// N_GEN 0271 ekgdr.lst:225 OBJECT 7700000002200000 [PROVED]
static const long long W_0099 = 141288503050240;
// N_GEN 0272 ekgdr.lst:227 OBJECT 4010011302200000 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0100 = 29688274616487;
// N_GEN 0273 ekgdr.lst:229 OBJECT 0660012704000247 [PROVED]
static const long long W_0101 = 1305670189065;
// N_GEN 0275 ekgdr.lst:231 OBJECT 0023000000400011 [PROVED]
static const long long W_0102 = 168794675347456;
// N_GEN 0277 ekgdr.lst:233 OBJECT 4630222252400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0103 = 176472681652224;
// N_GEN 0279 ekgdr.lst:235 OBJECT 5010007740120000 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0104 = 275977419653287;
// N_GEN 0281 ekgdr.lst:237 OBJECT 7660000004100247 [PROVED]
static const long long W_0105 = 159017978298468;
// N_GEN 0283 ekgdr.lst:239 OBJECT 4412010207000144 [PROVED]
static const long long W_0106 = 27490344796160;
// N_GEN 0285 ekgdr.lst:241 OBJECT 0620023017100000 [PROVED]
static const long long W_0107 = 108095778881536;
// N_GEN 0287 ekgdr.lst:243 OBJECT 3045000240100000 [PROVED]
static const long long W_0108 = 624062234638;
// N_GEN 0289 ekgdr.lst:245 OBJECT 0011051500400016 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0109 = 246841486643392;
// N_GEN 0291 ekgdr.lst:247 OBJECT 7010010310110300 [PROVED]
static const long long W_0110 = 30238450942144;
// N_GEN 0293 ekgdr.lst:249 OBJECT 0670016010100300 [PROVED]
static const long long W_0111 = 247185083990208;
// N_GEN 0295 ekgdr.lst:251 OBJECT 7015010310000300 [PROVED]
static const long long W_0112 = 549756862631;
// N_GEN 0297 ekgdr.lst:253 OBJECT 0010000004000247 [PROVED]
static const long long W_0113 = 28045590790144;
// N_GEN 0299 ekgdr.lst:255 OBJECT 0630073736400000 [PROVED]
static const long long W_0114 = 18144745489316;
// N_GEN 0301 ekgdr.lst:257 OBJECT 0410024707001644 [PROVED]
static const long long W_0115 = 123145721954304;
// N_GEN 0303 ekgdr.lst:259 OBJECT 3400003100640000 [PROVED]
static const long long W_0116 = 141288385056851;
// N_GEN 0305 ekgdr.lst:261 OBJECT 4010010400110123 [TESTED] N2 L:
// +СОСТАВ/ЯЧИНКО=000104 +extra 00000
static const long long W_0117 = 29702467748867;
// N_GEN 0307 ekgdr.lst:263 OBJECT 0660164502402003 [PROVED]
static const long long W_0118 = 141287781340200;
// N_GEN 0309 ekgdr.lst:265 OBJECT 4010004001112050 [TESTED] N2 L:
// +СОСТАВ/ЯЧАЦПУ=000040 +extra 00000
static const long long W_0119 = 140738033647688;
// N_GEN 0311 ekgdr.lst:267 OBJECT 4000004040100110 [TESTED] N2 L:
// +СОСТАВ/ЯЧАЦПУ=000040 +extra 00000
static const long long W_0120 = 2063203356704;
// N_GEN 0313 ekgdr.lst:269 OBJECT 0036014040150040 [TESTED] N2 R:
// +СОСТАВ/ЯЧАЦПУ=000040 +extra 50000
static const long long W_0121 = 140738027062181;
// N_GEN 0315 ekgdr.lst:271 OBJECT 4000004007001645 [TESTED] N2 L:
// +СОСТАВ/ЯЧАЦПУ=000040 +extra 00000
static const long long W_0122 = 141287244300301;
// N_GEN 0317 ekgdr.lst:273 OBJECT 4010000000400015 [PROVED]
static const long long W_0123 = 18144744309760;
// N_GEN 0319 ekgdr.lst:277 OBJECT 0410024702402000 [PROVED]
static const long long W_0124 = 228698486341635;
// N_GEN 0321 ekgdr.lst:279 OBJECT 6400000402400003 [PROVED]
static const long long W_0125 = 30801962532864;
// N_GEN 0323 ekgdr.lst:281 OBJECT 0700164402200000 [PROVED]
static const long long W_0126 = 2062356177002;
// N_GEN 0324 ekgdr.lst:283 OBJECT 0036005600360152 [PROVED]
static const long long W_0127 = 30238719083428;
// N_GEN 0326 ekgdr.lst:285 OBJECT 0670020007001644 [PROVED]
static const long long W_0128 = 550898500516;
// N_GEN 0328 ekgdr.lst:287 OBJECT 0010010407001644 [PROVED]
static const long long W_0129 = 27490344796160;
// N_GEN 0330 ekgdr.lst:289 OBJECT 0620023017100000 [PROVED]
static const long long W_0130 = 10995181944864;
// N_GEN 0332 ekgdr.lst:291 OBJECT 0240000372400040 [PROVED]
static const long long W_0131 = 45079983063232;
// N_GEN 0334 ekgdr.lst:293 OBJECT 1220000030100300 [PROVED]
static const long long W_0132 = 246910202609663;
// N_GEN 0336 ekgdr.lst:295 OBJECT 7011010272577777 [PROVED]
static const long long W_0133 = 29689080512643;
// N_GEN 0338 ekgdr.lst:297 OBJECT 0660020706200203 [PROVED]
static const long long W_0134 = 262233525059696;
// N_GEN 0340 ekgdr.lst:299 OBJECT 7350000007000160 [PROVED]
static const long long W_0135 = 45079983063232;
// N_GEN 0342 ekgdr.lst:301 OBJECT 1220000030100300 [PROVED]
static const long long W_0136 = 247185084579840;
// N_GEN 0344 ekgdr.lst:303 OBJECT 7015010312200000 [PROVED]
static const long long W_0137 = 105556337631246;
// N_GEN 0346 ekgdr.lst:305 OBJECT 3000030000420016 [PROVED]
static const long long W_0138 = 17594989674609;
// N_GEN 0348 ekgdr.lst:307 OBJECT 0400024707000161 [PROVED]
static const long long W_0139 = 2063195963559;
// N_GEN 0350 ekgdr.lst:309 OBJECT 0036014004000247 [PROVED]
static const long long W_0140 = 141287680499815;
// N_GEN 0352 ekgdr.lst:311 OBJECT 4010003200360147 [PROVED]
static const long long W_0141 = 2062390710439;
// N_GEN 0354 ekgdr.lst:313 OBJECT 0036006004150247 [PROVED]
static const long long W_0142 = 17594996260897;
// N_GEN 0356 ekgdr.lst:315 OBJECT 0400024740100041 [PROVED]
static const long long W_0143 = 700281118807;
// N_GEN 0358 ekgdr.lst:317 OBJECT 0012141400360127 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 20000
static const long long W_0144 = 18007305748647;
// N_GEN 0360 ekgdr.lst:319 OBJECT 0406024704000247 [PROVED]
static const long long W_0145 = 2062256492711;
// N_GEN 0362 ekgdr.lst:321 OBJECT 0036005004150247 [PROVED]
static const long long W_0146 = 17594989674618;
// N_GEN 0364 ekgdr.lst:323 OBJECT 0400024707000172 [PROVED]
static const long long W_0147 = 700281118807;
// N_GEN 0366 ekgdr.lst:325 OBJECT 0012141400360127 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 20000
static const long long W_0148 = 895551669251;
// N_GEN 0368 ekgdr.lst:327 OBJECT 0015020302402003 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0149 = 2130304889816;
// N_GEN 0370 ekgdr.lst:329 OBJECT 0037000004171730 [PROVED]
static const long long W_0150 = 2130354765827;
// N_GEN 0372 ekgdr.lst:331 OBJECT 0037000302400003 [PROVED]
static const long long W_0151 = 17594989675428;
// N_GEN 0374 ekgdr.lst:333 OBJECT 0400024707001644 [PROVED]
static const long long W_0152 = 106103979499601;
// N_GEN 0376 ekgdr.lst:335 OBJECT 3010010200360121 [PROVED]
static const long long W_0153 = 30238448846252;
// N_GEN 0378 ekgdr.lst:337 OBJECT 0670016000102654 [TESTED] N2 R:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0154 = 2062909833218;
// N_GEN 0380 ekgdr.lst:341 OBJECT 0036011700400002 [PROVED]
static const long long W_0155 = 30239270928498;
// N_GEN 0382 ekgdr.lst:343 OBJECT 0670024100100162 [PROVED]
static const long long W_0156 = 9895619103054;
// N_GEN 0384 ekgdr.lst:346 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0157 = 2062523957250;
// N_GEN 0385 ekgdr.lst:347 OBJECT 0036007000400002 [PROVED]
static const long long W_0158 = 240239012511744;
// N_GEN 0387 ekgdr.lst:349 OBJECT 6647740100100000 [PROVED]
static const long long W_0159 = 45079990370559;
// N_GEN 0389 ekgdr.lst:351 OBJECT 1220000064000377 [PROVED]
static const long long W_0160 = 27490472919040;
// N_GEN 0391 ekgdr.lst:353 OBJECT 0620023767700000 [PROVED]
static const long long W_0161 = 2336495886385;
// N_GEN 0393 ekgdr.lst:355 OBJECT 0042000200360061 [PROVED]
static const long long W_0162 = 106447056721324;
// N_GEN 0395 ekgdr.lst:357 OBJECT 3015004300152654 [TESTED] N2 R:
// +ДИСП70/ОПТИМ=002654 +extra 50000
static const long long W_0163 = 24361172995;
// N_GEN 0397 ekgdr.lst:359 OBJECT 0000265402400003 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0164 = 65970698256384;
// N_GEN 0399 ekgdr.lst:361 OBJECT 1700000002200000 [PROVED]
static const long long W_0165 = 0;
// N_GEN 0400 ekgdr.lst:363 OBJECT 0000000000000000 [PROVED]
static const long long W_0166 = 7180779520;
// N_GEN 0402 ekgdr.lst:365 OBJECT 0000065400400000 [PROVED]
static const long long W_0167 = 0;
// N_GEN 0403 ekgdr.lst:366 OBJECT 0000000000000000 [PROVED]
static const long long W_0168 = 2199174275412;
// N_GEN 0404 ekgdr.lst:367 OBJECT 0040001100060524 [TESTED] N2 R:
// +ДИСП70/КНАПР=000524 +extra 60000
static const long long W_0169 = 30252207767704;
// N_GEN 0406 ekgdr.lst:369 OBJECT 0670164406200230 [PROVED]
static const long long W_0170 = 9895608614912;
// N_GEN 0408 ekgdr.lst:372 OBJECT 0220000017100000 [PROVED]
static const long long W_0171 = 10995166748678;
// N_GEN 0409 ekgdr.lst:373 OBJECT 0240000300420006 [PROVED]
static const long long W_0172 = 894477596453;
// N_GEN 0411 ekgdr.lst:375 OBJECT 0015010301173445 [TESTED] N2 R:
// +ДИСКИ/П11=073445 +extra 70000
static const long long W_0173 = 1719060791299;
// N_GEN 0413 ekgdr.lst:377 OBJECT 0031010000400003 [PROVED]
static const long long W_0174 = 168225282785280;
// N_GEN 0415 ekgdr.lst:379 OBJECT 4620000016200000 [PROVED]
static const long long W_0175 = 40196063101095;
// N_GEN 0417 ekgdr.lst:381 OBJECT 1110734004000247 [PROVED]
static const long long W_0176 = 619601133681;
// N_GEN 0419 ekgdr.lst:383 OBJECT 0011010306600161 [PROVED]
static const long long W_0177 = 18144743784457;
// N_GEN 0421 ekgdr.lst:385 OBJECT 0410024700400011 [PROVED]
static const long long W_0178 = 30789245403136;
// N_GEN 0423 ekgdr.lst:387 OBJECT 0700025602200000 [PROVED]
static const long long W_0179 = 29702451953816;
// N_GEN 0424 ekgdr.lst:389 OBJECT 0660164406200230 [PROVED]
static const long long W_0180 = 9895608614912;
// N_GEN 0426 ekgdr.lst:392 OBJECT 0220000017100000 [PROVED]
static const long long W_0181 = 10995175030784;
// N_GEN 0427 ekgdr.lst:393 OBJECT 0240000340100000 [PROVED]
static const long long W_0182 = 624062234638;
// N_GEN 0429 ekgdr.lst:395 OBJECT 0011051500400016 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0183 = 17594990526464;
// N_GEN 0431 ekgdr.lst:397 OBJECT 0400024712200000 [PROVED]
static const long long W_0184 = 106106108022851;
// N_GEN 0433 ekgdr.lst:399 OBJECT 3010030070110103 [PROVED]
static const long long W_0185 = 29688712462336;
// N_GEN 0435 ekgdr.lst:401 OBJECT 0660016112200000 [PROVED]
static const long long W_0186 = 106243534946304;
// N_GEN 0437 ekgdr.lst:403 OBJECT 3012030012200000 [PROVED]
static const long long W_0187 = 105556339327089;
// N_GEN 0439 ekgdr.lst:407 OBJECT 3000030007000161 [PROVED]
static const long long W_0188 = 27490344796160;
// N_GEN 0441 ekgdr.lst:409 OBJECT 0620023017100000 [PROVED]
static const long long W_0189 = 11012354900022;
// N_GEN 0443 ekgdr.lst:411 OBJECT 0240200340100066 [TESTED] N2 R:
// +ДИСП70/ЯЧЭК=000066 +extra 00000
static const long long W_0190 = 620070928577;
// N_GEN 0445 ekgdr.lst:413 OBJECT 0011013706700301 [TESTED] N2 L:
// +ДИСП70/ЕВАМОS=000137 +extra 10000
static const long long W_0191 = 550879940706;
// N_GEN 0447 ekgdr.lst:415 OBJECT 0010010300150142 [PROVED]
static const long long W_0192 = 45079983030464;
// N_GEN 0449 ekgdr.lst:417 OBJECT 1220000030000300 [PROVED]
static const long long W_0193 = 141288150192223;
// N_GEN 0451 ekgdr.lst:419 OBJECT 4010006600150137 [TESTED] N2 L:
// +ДИСП70/ЯЧЭК=000066 +extra 00000
static const long long W_0194 = 140738394980355;
// N_GEN 0453 ekgdr.lst:421 OBJECT 4000006602400003 [TESTED] N2 L:
// +ДИСП70/ЯЧЭК=000066 +extra 00000
static const long long W_0195 = 45079983063248;
// N_GEN 0455 ekgdr.lst:423 OBJECT 1220000030100320 [PROVED]
static const long long W_0196 = 894477312067;
// N_GEN 0457 ekgdr.lst:425 OBJECT 0015010300120103 [PROVED]
static const long long W_0197 = 45079983030480;
// N_GEN 0459 ekgdr.lst:427 OBJECT 1220000030000320 [PROVED]
static const long long W_0198 = 2336562925635;
// N_GEN 0461 ekgdr.lst:429 OBJECT 0042000600150103 [PROVED]
static const long long W_0199 = 5459524292672;
// N_GEN 0463 ekgdr.lst:431 OBJECT 0117344500310100 [TESTED] N2 L:
// +ДИСКИ/П11=073445 +extra 70000
static const long long W_0200 = 2199088955384;
// N_GEN 0465 ekgdr.lst:433 OBJECT 0040000372477770 [PROVED]
static const long long W_0201 = 549756403712;
// N_GEN 0467 ekgdr.lst:435 OBJECT 0010000002200000 [PROVED]
static const long long W_0202 = 45079992008712;
// N_GEN 0468 ekgdr.lst:437 OBJECT 1220000072200010 [PROVED]
static const long long W_0203 = 57238493921482;
// N_GEN 0470 ekgdr.lst:439 OBJECT 1500734006200312 [PROVED]
static const long long W_0204 = 263333036687498;
// N_GEN 0472 ekgdr.lst:441 OBJECT 7370000007000212 [PROVED]
static const long long W_0205 = 414180934564;
// N_GEN 0474 ekgdr.lst:443 OBJECT 0006015706701644 [PROVED]
static const long long W_0206 = 27490344796160;
// N_GEN 0476 ekgdr.lst:445 OBJECT 0620023017100000 [PROVED]
static const long long W_0207 = 2336562925635;
// N_GEN 0478 ekgdr.lst:447 OBJECT 0042000600150103 [PROVED]
static const long long W_0208 = 5459524292672;
// N_GEN 0480 ekgdr.lst:449 OBJECT 0117344500310100 [TESTED] N2 L:
// +ДИСКИ/П11=073445 +extra 70000
static const long long W_0209 = 2199082008585;
// N_GEN 0482 ekgdr.lst:451 OBJECT 0040000340100011 [PROVED]
static const long long W_0210 = 2199095148544;
// N_GEN 0484 ekgdr.lst:453 OBJECT 0040000422200000 [PROVED]
static const long long W_0211 = 45079980183264;
// N_GEN 0486 ekgdr.lst:455 OBJECT 1220000015107340 [PROVED]
static const long long W_0212 = 17594989609184;
// N_GEN 0488 ekgdr.lst:457 OBJECT 0400024706600340 [PROVED]
static const long long W_0213 = 619601133785;
// N_GEN 0490 ekgdr.lst:459 OBJECT 0011010306600331 [PROVED]
static const long long W_0214 = 18144743784452;
// N_GEN 0492 ekgdr.lst:461 OBJECT 0410024700400004 [PROVED]
static const long long W_0215 = 80264351514624;
// N_GEN 0494 ekgdr.lst:463 OBJECT 2220000012200000 [PROVED]
static const long long W_0216 = 57788249145511;
// N_GEN 0496 ekgdr.lst:465 OBJECT 1510734004000247 [PROVED]
static const long long W_0217 = 18144743776282;
// N_GEN 0498 ekgdr.lst:467 OBJECT 0410024700360032 [PROVED]
static const long long W_0218 = 2063296626855;
// N_GEN 0500 ekgdr.lst:471 OBJECT 0036014604000247 [PROVED]
static const long long W_0219 = 141287244292170;
// N_GEN 0502 ekgdr.lst:473 OBJECT 4010000000360112 [PROVED]
static const long long W_0220 = 2062491373735;
// N_GEN 0504 ekgdr.lst:475 OBJECT 0036006604150247 [PROVED]
static const long long W_0221 = 80264351514624;
// N_GEN 0506 ekgdr.lst:477 OBJECT 2220000012200000 [PROVED]
static const long long W_0222 = 57238500704256;
// N_GEN 0508 ekgdr.lst:479 OBJECT 1500734040100000 [PROVED]
static const long long W_0223 = 17594989674609;
// N_GEN 0510 ekgdr.lst:481 OBJECT 0400024707000161 [PROVED]
static const long long W_0224 = 99505668685824;
// N_GEN 0512 ekgdr.lst:483 OBJECT 2647777002200000 [PROVED]
static const long long W_0225 = 141287246856192;
// N_GEN 0513 ekgdr.lst:485 OBJECT 4010000012200000 [PROVED]
static const long long W_0226 = 97856672542432;
// N_GEN 0515 ekgdr.lst:487 OBJECT 2620001015127340 [PROVED]
static const long long W_0227 = 18214689636590;
// N_GEN 0517 ekgdr.lst:489 OBJECT 0411036006600356 [PROVED]
static const long long W_0228 = 27491571826688;
// N_GEN 0519 ekgdr.lst:491 OBJECT 0620034127700000 [PROVED]
static const long long W_0229 = 45079983063248;
// N_GEN 0521 ekgdr.lst:493 OBJECT 1220000030100320 [PROVED]
static const long long W_0230 = 17594996850697;
// N_GEN 0523 ekgdr.lst:495 OBJECT 0400024742300011 [PROVED]
static const long long W_0231 = 18158099419303;
// N_GEN 0525 ekgdr.lst:497 OBJECT 0410170304150247 [PROVED]
static const long long W_0232 = 151183000904643;
// N_GEN 0527 ekgdr.lst:499 OBJECT 4230001104121703 [PROVED]
static const long long W_0233 = 17594996260864;
// N_GEN 0529 ekgdr.lst:501 OBJECT 0400024740100000 [PROVED]
static const long long W_0234 = 18707863142409;
// N_GEN 0531 ekgdr.lst:503 OBJECT 0420170342300011 [PROVED]
static const long long W_0235 = 18776574709927;
// N_GEN 0533 ekgdr.lst:505 OBJECT 0421170304150247 [PROVED]
static const long long W_0236 = 45079983030480;
// N_GEN 0535 ekgdr.lst:507 OBJECT 1220000030000320 [PROVED]
static const long long W_0237 = 549757649114;
// N_GEN 0537 ekgdr.lst:509 OBJECT 0010000007000332 [PROVED]
static const long long W_0238 = 99505936670725;
// N_GEN 0539 ekgdr.lst:511 OBJECT 2650001000420005 [PROVED]
static const long long W_0239 = 894479106269;
// N_GEN 0541 ekgdr.lst:513 OBJECT 0015010307000335 [PROVED]
static const long long W_0240 = 1073709056;
// N_GEN 0543 ekgdr.lst:515 OBJECT 0000007777700000 [PROVED]
static const long long W_0241 = 27493928665088;
// N_GEN 0544 ekgdr.lst:516 OBJECT 0620055566400000 [PROVED]
static const long long W_0242 = 2336694770639;
// N_GEN 0546 ekgdr.lst:518 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0243 = 141287395295244;
// N_GEN 0548 ekgdr.lst:520 OBJECT 4010001100400014 [PROVED]
static const long long W_0244 = 10995128893440;
// N_GEN 0550 ekgdr.lst:522 OBJECT 0240000060100000 [PROVED]
static const long long W_0245 = 211656123219971;
// N_GEN 0552 ekgdr.lst:524 OBJECT 6010001002400003 [PROVED]
static const long long W_0246 = 549770266958;
// N_GEN 0554 ekgdr.lst:526 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0247 = 2062523957250;
// N_GEN 0556 ekgdr.lst:528 OBJECT 0036007000400002 [PROVED]
static const long long W_0248 = 64321419378432;
// N_GEN 0558 ekgdr.lst:530 OBJECT 1647777726477400 [PROVED]
static const long long W_0249 = 27492064296960;
// N_GEN 0560 ekgdr.lst:532 OBJECT 0620037656400000 [PROVED]
static const long long W_0250 = 2336495886398;
// N_GEN 0563 ekgdr.lst:537 OBJECT 0042000200360076 [PROVED]
static const long long W_0251 = 899897405932;
// N_GEN 0565 ekgdr.lst:539 OBJECT 0015060604130754 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0252 = 17600455936638;
// N_GEN 0567 ekgdr.lst:541 OBJECT 0400075473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0253 = 10995178930176;
// N_GEN 0569 ekgdr.lst:543 OBJECT 0240000357000000 [PROVED]
static const long long W_0254 = 141287245939050;
// N_GEN 0571 ekgdr.lst:545 OBJECT 4010000006600552 [PROVED]
static const long long W_0255 = 2062794064133;
// N_GEN 0573 ekgdr.lst:547 OBJECT 0036011006700405 [PROVED]
static const long long W_0256 = 141287250067456;
// N_GEN 0576 ekgdr.lst:550 OBJECT 4010000026400000 [PROVED]
static const long long W_0257 = 345392676868;
// N_GEN 0578 ekgdr.lst:552 OBJECT 0005015300400004 [PROVED]
static const long long W_0258 = 81913634849036;
// N_GEN 0580 ekgdr.lst:554 OBJECT 2250000106700414 [PROVED]
static const long long W_0259 = 63771679326080;
// N_GEN 0582 ekgdr.lst:556 OBJECT 1640000022577600 [PROVED]
static const long long W_0260 = 98960343302412;
// N_GEN 0584 ekgdr.lst:558 OBJECT 2640040007000414 [PROVED]
static const long long W_0261 = 81911508271360;
// N_GEN 0586 ekgdr.lst:560 OBJECT 2247760226500400 [PROVED]
static const long long W_0262 = 45079982571520;
// N_GEN 0588 ekgdr.lst:562 OBJECT 1220000026200000 [PROVED]
static const long long W_0263 = 70920639127552;
// N_GEN 0590 ekgdr.lst:564 OBJECT 2010017740120000 [PROVED]
static const long long W_0264 = 29691345436934;
// N_GEN 0592 ekgdr.lst:566 OBJECT 0660041606200406 [PROVED]
static const long long W_0265 = 87411176046853;
// N_GEN 0594 ekgdr.lst:568 OBJECT 2370000006200405 [PROVED]
static const long long W_0266 = 69818988396544;
// N_GEN 0596 ekgdr.lst:570 OBJECT 1770000000100000 [PROVED]
static const long long W_0267 = 140737490190698;
// N_GEN 0598 ekgdr.lst:572 OBJECT 4000000007000552 [PROVED]
static const long long W_0268 = 45079982571520;
// N_GEN 0600 ekgdr.lst:574 OBJECT 1220000026200000 [PROVED]
static const long long W_0269 = 70920632467723;
// N_GEN 0602 ekgdr.lst:576 OBJECT 2010017706600413 [PROVED]
static const long long W_0270 = 62672180642285;
// N_GEN 0604 ekgdr.lst:578 OBJECT 1620000104100755 [PROVED]
static const long long W_0271 = 17600443121664;
// N_GEN 0606 ekgdr.lst:580 OBJECT 0400075412200000 [PROVED]
static const long long W_0272 = 97856539099391;
// N_GEN 0609 ekgdr.lst:583 OBJECT 2620000020100377 [PROVED]
static const long long W_0273 = 10995128860673;
// N_GEN 0611 ekgdr.lst:585 OBJECT 0240000060000001 [PROVED]
static const long long W_0274 = 10995168248058;
// N_GEN 0613 ekgdr.lst:587 OBJECT 0240000306200372 [PROVED]
static const long long W_0275 = 9895617003520;
// N_GEN 0615 ekgdr.lst:590 OBJECT 0220000057100000 [PROVED]
static const long long W_0276 = 81915747115012;
// N_GEN 0616 ekgdr.lst:591 OBJECT 2250017700420004 [PROVED]
static const long long W_0277 = 2062607843339;
// N_GEN 0618 ekgdr.lst:593 OBJECT 0036007500400013 [PROVED]
static const long long W_0278 = 17594989478168;
// N_GEN 0620 ekgdr.lst:595 OBJECT 0400024706200430 [PROVED]
static const long long W_0279 = 103354097893504;
// N_GEN 0622 ekgdr.lst:597 OBJECT 2740000022500200 [PROVED]
static const long long W_0280 = 2336537706496;
// N_GEN 0624 ekgdr.lst:601 OBJECT 0042000440000000 [PROVED]
static const long long W_0281 = 37727188844550;
// N_GEN 0626 ekgdr.lst:603 OBJECT 1045001354100006 [PROVED]
static const long long W_0282 = 619886379346;
// N_GEN 0628 ekgdr.lst:605 OBJECT 0011012406700522 [PROVED]
static const long long W_0283 = 194063919780152;
// N_GEN 0630 ekgdr.lst:607 OBJECT 5410000700110470 [TESTED] N2 R:
// +ДИСП70/Е44П42=000470 +extra 10000
static const long long W_0284 = 2063094304836;
// N_GEN 0633 ekgdr.lst:610 OBJECT 0036013200150104 [PROVED]
static const long long W_0285 = 141630849941504;
// N_GEN 0635 ekgdr.lst:612 OBJECT 4015000040000000 [PROVED]
static const long long W_0286 = 98956065521678;
// N_GEN 0637 ekgdr.lst:614 OBJECT 2640000110440016 [PROVED]
static const long long W_0287 = 246840477913241;
// N_GEN 0639 ekgdr.lst:616 OBJECT 7010000700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0288 = 2199259906384;
// N_GEN 0641 ekgdr.lst:618 OBJECT 0040001606600520 [PROVED]
static const long long W_0289 = 18282184376615;
// N_GEN 0643 ekgdr.lst:620 OBJECT 0412024706600447 [PROVED]
static const long long W_0290 = 37727242321927;
// N_GEN 0645 ekgdr.lst:622 OBJECT 1045001670100007 [PROVED]
static const long long W_0291 = 194201358733624;
// N_GEN 0647 ekgdr.lst:624 OBJECT 5412000700110470 [TESTED] N2 R:
// +ДИСП70/Е44П42=000470 +extra 10000
static const long long W_0292 = 30241399537670;
// N_GEN 0649 ekgdr.lst:626 OBJECT 0670043770100006 [PROVED]
static const long long W_0293 = 619869602079;
// N_GEN 0651 ekgdr.lst:628 OBJECT 0011012306700437 [PROVED]
static const long long W_0294 = 99505820926239;
// N_GEN 0653 ekgdr.lst:630 OBJECT 2650000107000437 [PROVED]
static const long long W_0295 = 2336546751488;
// N_GEN 0656 ekgdr.lst:633 OBJECT 0042000502402000 [PROVED]
static const long long W_0296 = 211106233188355;
// N_GEN 0658 ekgdr.lst:635 OBJECT 6000000002400003 [PROVED]
static const long long W_0297 = 169324802244614;
// N_GEN 0660 ekgdr.lst:637 OBJECT 4640000054100006 [PROVED]
static const long long W_0298 = 619869602150;
// N_GEN 0663 ekgdr.lst:640 OBJECT 0011012306700546 [PROVED]
static const long long W_0299 = 257835359862784;
// N_GEN 0665 ekgdr.lst:642 OBJECT 7247777102200000 [PROVED]
static const long long W_0300 = 11012311416840;
// N_GEN 0666 ekgdr.lst:644 OBJECT 0240200072200010 [PROVED]
static const long long W_0301 = 211106233188355;
// N_GEN 0668 ekgdr.lst:646 OBJECT 6000000002400003 [PROVED]
static const long long W_0302 = 27492839555072;
// N_GEN 0670 ekgdr.lst:648 OBJECT 0620045473700000 [PROVED]
static const long long W_0303 = 64321385791536;
// N_GEN 0672 ekgdr.lst:650 OBJECT 1647777526400060 [PROVED]
static const long long W_0304 = 81912035164170;
// N_GEN 0674 ekgdr.lst:652 OBJECT 2247764160440012 [PROVED]
static const long long W_0305 = 100055293427715;
// N_GEN 0676 ekgdr.lst:654 OBJECT 2657776016200003 [PROVED]
static const long long W_0306 = 194063824445504;
// N_GEN 0678 ekgdr.lst:656 OBJECT 5410000124360100 [PROVED]
static const long long W_0307 = 17594954322022;
// N_GEN 0680 ekgdr.lst:658 OBJECT 0400024500110146 [PROVED]
static const long long W_0308 = 29692250357760;
// N_GEN 0682 ekgdr.lst:660 OBJECT 0660050402200000 [PROVED]
static const long long W_0309 = 18144714334706;
// N_GEN 0683 ekgdr.lst:662 OBJECT 0410024520120762 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 20000
static const long long W_0310 = 621027197260;
// N_GEN 0685 ekgdr.lst:666 OBJECT 0011023006600514 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0311 = 27492980064256;
// N_GEN 0687 ekgdr.lst:668 OBJECT 0620046523700000 [PROVED]
static const long long W_0312 = 169359161589764;
// N_GEN 0689 ekgdr.lst:670 OBJECT 4640400052500004 [PROVED]
static const long long W_0313 = 71064294588416;
// N_GEN 0691 ekgdr.lst:672 OBJECT 2012076202200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 20000
static const long long W_0314 = 17594988920997;
// N_GEN 0692 ekgdr.lst:674 OBJECT 0400024704100245 [PROVED]
static const long long W_0315 = 620171592015;
// N_GEN 0694 ekgdr.lst:676 OBJECT 0011014506700517 [PROVED]
static const long long W_0316 = 18144743690392;
// N_GEN 0696 ekgdr.lst:678 OBJECT 0410024700110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0317 = 9895619103132;
// N_GEN 0698 ekgdr.lst:681 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0318 = 18708228595776;
// N_GEN 0700 ekgdr.lst:683 OBJECT 0420173124360100 [PROVED]
static const long long W_0319 = 11012299882499;
// N_GEN 0702 ekgdr.lst:685 OBJECT 0240200016200003 [PROVED]
static const long long W_0320 = 176815234154499;
// N_GEN 0704 ekgdr.lst:687 OBJECT 5015000116200003 [PROVED]
static const long long W_0321 = 175921877876739;
// N_GEN 0706 ekgdr.lst:689 OBJECT 5000000102400003 [PROVED]
static const long long W_0322 = 2336621645824;
// N_GEN 0708 ekgdr.lst:691 OBJECT 0042001140150000 [PROVED]
static const long long W_0323 = 140737488945152;
// N_GEN 0710 ekgdr.lst:693 OBJECT 4000000002200000 [PROVED]
static const long long W_0324 = 27492897161216;
// N_GEN 0711 ekgdr.lst:695 OBJECT 0620046027500000 [PROVED]
static const long long W_0325 = 98956853444912;
// N_GEN 0713 ekgdr.lst:697 OBJECT 2640006006200460 [PROVED]
static const long long W_0326 = 69818988397357;
// N_GEN 0715 ekgdr.lst:699 OBJECT 1770000000101455 [TESTED] N2 R:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0327 = 620060790784;
// N_GEN 0717 ekgdr.lst:701 OBJECT 0011013640150000 [TESTED] N2 L:
// +ДИСП70/ЕСТОП=000136 +extra 10000
static const long long W_0328 = 140737499922434;
// N_GEN 0719 ekgdr.lst:703 OBJECT 4000000054100002 [PROVED]
static const long long W_0329 = 18226786042220;
// N_GEN 0721 ekgdr.lst:705 OBJECT 0411170106700554 [PROVED]
static const long long W_0330 = 27493874434048;
// N_GEN 0723 ekgdr.lst:707 OBJECT 0620055247500000 [PROVED]
static const long long W_0331 = 551452148073;
// N_GEN 0725 ekgdr.lst:709 OBJECT 0010014507000551 [PROVED]
static const long long W_0332 = 70926855082051;
// N_GEN 0727 ekgdr.lst:711 OBJECT 2010076200110103 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
static const long long W_0333 = 29692253995506;
// N_GEN 0729 ekgdr.lst:713 OBJECT 0660050420100762 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
static const long long W_0334 = 169341972382010;
// N_GEN 0731 ekgdr.lst:715 OBJECT 4640200007000472 [PROVED]
static const long long W_0335 = 18158418919742;
// N_GEN 0733 ekgdr.lst:717 OBJECT 0410172607000476 [PROVED]
static const long long W_0336 = 551400034372;
// N_GEN 0736 ekgdr.lst:720 OBJECT 0010014200150104 [PROVED]
static const long long W_0337 = 140737490190698;
// N_GEN 0738 ekgdr.lst:722 OBJECT 4000000007000552 [PROVED]
static const long long W_0338 = 194063919865937;
// N_GEN 0741 ekgdr.lst:725 OBJECT 5410000700360121 [PROVED]
static const long long W_0339 = 620522242053;
// N_GEN 0743 ekgdr.lst:727 OBJECT 0011017200400005 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0340 = 2062406438979;
// N_GEN 0745 ekgdr.lst:731 OBJECT 0036006100150103 [PROVED]
static const long long W_0341 = 141630849941504;
// N_GEN 0747 ekgdr.lst:733 OBJECT 4015000040000000 [PROVED]
static const long long W_0342 = 194063919865965;
// N_GEN 0749 ekgdr.lst:735 OBJECT 5410000700360155 [PROVED]
static const long long W_0343 = 689627501171;
// N_GEN 0751 ekgdr.lst:737 OBJECT 0012022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0344 = 30242598651026;
// N_GEN 0753 ekgdr.lst:739 OBJECT 0670054726302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0345 = 257285735612479;
// N_GEN 0755 ekgdr.lst:741 OBJECT 7240000070100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0346 = 29692465807414;
// N_GEN 0757 ekgdr.lst:743 OBJECT 0660052070100066 [PROVED]
static const long long W_0347 = 2063312478256;
// N_GEN 0759 ekgdr.lst:745 OBJECT 0036014700360060 [PROVED]
static const long long W_0348 = 17595002552355;
// N_GEN 0761 ekgdr.lst:747 OBJECT 0400024770100043 [PROVED]
static const long long W_0349 = 2063196016807;
// N_GEN 0763 ekgdr.lst:749 OBJECT 0036014004150247 [PROVED]
static const long long W_0350 = 17595002552359;
// N_GEN 0765 ekgdr.lst:751 OBJECT 0400024770100047 [PROVED]
static const long long W_0351 = 2062253338663;
// N_GEN 0767 ekgdr.lst:753 OBJECT 0036004770130047 [PROVED]
static const long long W_0352 = 247047072637015;
// N_GEN 0769 ekgdr.lst:755 OBJECT 7013004100360127 [PROVED]
static const long long W_0353 = 18350902383699;
// N_GEN 0771 ekgdr.lst:757 OBJECT 0413024701112123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0354 = 11012308729856;
// N_GEN 0773 ekgdr.lst:759 OBJECT 0240200060000000 [PROVED]
static const long long W_0355 = 10995167682727;
// N_GEN 0775 ekgdr.lst:761 OBJECT 0240000304060247 [PROVED]
static const long long W_0356 = 11012308729857;
// N_GEN 0777 ekgdr.lst:763 OBJECT 0240200060000001 [PROVED]
static const long long W_0357 = 10995168444778;
// N_GEN 0779 ekgdr.lst:765 OBJECT 0240000307000552 [PROVED]
static const long long W_0358 = 551435370857;
// N_GEN 0782 ekgdr.lst:768 OBJECT 0010014407000551 [PROVED]
static const long long W_0359 = 689627501171;
// N_GEN 0784 ekgdr.lst:770 OBJECT 0012022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0360 = 29692451217463;
// N_GEN 0786 ekgdr.lst:772 OBJECT 0660052000360067 [PROVED]
static const long long W_0361 = 141630849941504;
// N_GEN 0788 ekgdr.lst:774 OBJECT 4015000040000000 [PROVED]
static const long long W_0362 = 18150197887909;
// N_GEN 0790 ekgdr.lst:776 OBJECT 0410075406201645 [PROVED]
static const long long W_0363 = 239693535643982;
// N_GEN 0792 ekgdr.lst:778 OBJECT 6640000003004516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0364 = 551468925289;
// N_GEN 0794 ekgdr.lst:780 OBJECT 0010014607000551 [PROVED]
static const long long W_0365 = 63772655616088;
// N_GEN 0796 ekgdr.lst:782 OBJECT 1640007237000130 [TESTED] N2 R:
// +РЕСУРС/КП25=010130 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0366 = 141287311409164;
// N_GEN 0798 ekgdr.lst:784 OBJECT 4010000400400014 [PROVED]
static const long long W_0367 = 2336562925635;
// N_GEN 0800 ekgdr.lst:786 OBJECT 0042000600150103 [PROVED]
static const long long W_0368 = 1035036889152;
// N_GEN 0802 ekgdr.lst:788 OBJECT 0017037500310100 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 70000
static const long long W_0369 = 2199102586876;
// N_GEN 0804 ekgdr.lst:790 OBJECT 0040000456477774 [PROVED]
static const long long W_0370 = 45082397474656;
// N_GEN 0806 ekgdr.lst:792 OBJECT 1220022022277540 [PROVED]
static const long long W_0371 = 194063870067712;
// N_GEN 0808 ekgdr.lst:796 OBJECT 5410000402402000 [PROVED]
static const long long W_0372 = 138542645248;
// N_GEN 0810 ekgdr.lst:798 OBJECT 0002010162200000 [PROVED]
static const long long W_0373 = 193514063921155;
// N_GEN 0812 ekgdr.lst:800 OBJECT 5400000102400003 [PROVED]
static const long long W_0374 = 27494010814464;
// N_GEN 0814 ekgdr.lst:802 OBJECT 0620056257700000 [PROVED]
static const long long W_0375 = 45079983063248;
// N_GEN 0816 ekgdr.lst:804 OBJECT 1220000030100320 [PROVED]
static const long long W_0376 = 894477312067;
// N_GEN 0818 ekgdr.lst:806 OBJECT 0015010300120103 [PROVED]
static const long long W_0377 = 45079983030480;
// N_GEN 0820 ekgdr.lst:808 OBJECT 1220000030000320 [PROVED]
static const long long W_0378 = 141287312372698;
// N_GEN 0822 ekgdr.lst:810 OBJECT 4010000404131732 [PROVED]
static const long long W_0379 = 620463390724;
// N_GEN 0824 ekgdr.lst:812 OBJECT 0011016640000004 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0380 = 140737548713984;
// N_GEN 0826 ekgdr.lst:814 OBJECT 4000000346200000 [PROVED]
static const long long W_0381 = 18158099366055;
// N_GEN 0828 ekgdr.lst:816 OBJECT 0410170304000247 [PROVED]
static const long long W_0382 = 45079983067344;
// N_GEN 0830 ekgdr.lst:818 OBJECT 1220000030110320 [PROVED]
static const long long W_0383 = 18350903169191;
// N_GEN 0832 ekgdr.lst:820 OBJECT 0413024704110247 [PROVED]
static const long long W_0384 = 17594990526464;
// N_GEN 0834 ekgdr.lst:822 OBJECT 0400024712200000 [PROVED]
static const long long W_0385 = 106106371768320;
// N_GEN 0836 ekgdr.lst:824 OBJECT 3010032046200000 [PROVED]
static const long long W_0386 = 18501705728000;
// N_GEN 0838 ekgdr.lst:826 OBJECT 0415170346200000 [PROVED]
static const long long W_0387 = 18295538372775;
// N_GEN 0840 ekgdr.lst:828 OBJECT 0412170304150247 [PROVED]
static const long long W_0388 = 45079983030480;
// N_GEN 0842 ekgdr.lst:830 OBJECT 1220000030000320 [PROVED]
static const long long W_0389 = 141287245217959;
// N_GEN 0844 ekgdr.lst:832 OBJECT 4010000004000247 [PROVED]
static const long long W_0390 = 2063061786791;
// N_GEN 0846 ekgdr.lst:834 OBJECT 0036013004120247 [PROVED]
static const long long W_0391 = 620456771697;
// N_GEN 0848 ekgdr.lst:836 OBJECT 0011016606600161 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0392 = 141287244214362;
// N_GEN 0850 ekgdr.lst:838 OBJECT 4010000000130132 [PROVED]
static const long long W_0393 = 140737490190735;
// N_GEN 0852 ekgdr.lst:840 OBJECT 4000000007000617 [PROVED]
static const long long W_0394 = 2199174275412;
// N_GEN 0854 ekgdr.lst:842 OBJECT 0040001100060524 [TESTED] N2 R:
// +ДИСП70/КНАПР=000524 +extra 60000
static const long long W_0395 = 30252207767704;
// N_GEN 0856 ekgdr.lst:844 OBJECT 0670164406200230 [PROVED]
static const long long W_0396 = 9895608614912;
// N_GEN 0858 ekgdr.lst:847 OBJECT 0220000017100000 [PROVED]
static const long long W_0397 = 45079983063248;
// N_GEN 0859 ekgdr.lst:848 OBJECT 1220000030100320 [PROVED]
static const long long W_0398 = 619601166702;
// N_GEN 0861 ekgdr.lst:850 OBJECT 0011010306700556 [PROVED]
static const long long W_0399 = 2336562925635;
// N_GEN 0863 ekgdr.lst:852 OBJECT 0042000600150103 [PROVED]
static const long long W_0400 = 5459524292672;
// N_GEN 0865 ekgdr.lst:854 OBJECT 0117344500310100 [TESTED] N2 L:
// +ДИСКИ/П11=073445 +extra 70000
static const long long W_0401 = 2199074177024;
// N_GEN 0867 ekgdr.lst:856 OBJECT 0040000302200000 [PROVED]
static const long long W_0402 = 168225282785280;
// N_GEN 0868 ekgdr.lst:858 OBJECT 4620000016200000 [PROVED]
static const long long W_0403 = 40196063101095;
// N_GEN 0870 ekgdr.lst:862 OBJECT 1110734004000247 [PROVED]
static const long long W_0404 = 2199274950723;
// N_GEN 0872 ekgdr.lst:864 OBJECT 0040001700110103 [PROVED]
static const long long W_0405 = 29693643358375;
// N_GEN 0874 ekgdr.lst:866 OBJECT 0660062704100247 [PROVED]
static const long long W_0406 = 2199176085906;
// N_GEN 0876 ekgdr.lst:868 OBJECT 0040001107000622 [PROVED]
static const long long W_0407 = 45079983063248;
// N_GEN 0878 ekgdr.lst:870 OBJECT 1220000030100320 [PROVED]
static const long long W_0408 = 168225280136131;
// N_GEN 0880 ekgdr.lst:872 OBJECT 4620000004111703 [PROVED]
static const long long W_0409 = 29688710856871;
// N_GEN 0882 ekgdr.lst:874 OBJECT 0660016104100247 [PROVED]
static const long long W_0410 = 2063111066227;
// N_GEN 0884 ekgdr.lst:876 OBJECT 0036013300111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0411 = 757832744961;
// N_GEN 0886 ekgdr.lst:878 OBJECT 0013016226400001 [PROVED]
static const long long W_0412 = 620356141470;
// N_GEN 0888 ekgdr.lst:880 OBJECT 0011016006700636 [PROVED]
static const long long W_0413 = 98956047089664;
// N_GEN 0890 ekgdr.lst:882 OBJECT 2640000002200000 [PROVED]
static const long long W_0414 = 18144744853509;
// N_GEN 0891 ekgdr.lst:884 OBJECT 0410024704450005 [PROVED]
static const long long W_0415 = 89068495962594;
// N_GEN 0893 ekgdr.lst:886 OBJECT 2420074004000742 [PROVED]
static const long long W_0416 = 141287244206198;
// N_GEN 0895 ekgdr.lst:888 OBJECT 4010000000110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0417 = 17600297861120;
// N_GEN 0897 ekgdr.lst:890 OBJECT 0400074340100000 [PROVED]
static const long long W_0418 = 2063060828167;
// N_GEN 0899 ekgdr.lst:892 OBJECT 0036013000400007 [PROVED]
static const long long W_0419 = 18012606345330;
// N_GEN 0901 ekgdr.lst:894 OBJECT 0406074300130162 [PROVED]
static const long long W_0420 = 89480879976930;
// N_GEN 0903 ekgdr.lst:896 OBJECT 2426074404130742 [PROVED]
static const long long W_0421 = 88656283996646;
// N_GEN 0905 ekgdr.lst:898 OBJECT 2412074624110746 [PROVED]
static const long long W_0422 = 29688710365184;
// N_GEN 0907 ekgdr.lst:900 OBJECT 0660016102200000 [PROVED]
static const long long W_0423 = 11012303519744;
// N_GEN 0908 ekgdr.lst:902 OBJECT 0240200034100000 [PROVED]
static const long long W_0424 = 263882791321603;
// N_GEN 0910 ekgdr.lst:904 OBJECT 7400000002400003 [PROVED]
static const long long W_0425 = 2336713904281;
// N_GEN 0912 ekgdr.lst:906 OBJECT 0042001700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0426 = 29694011514887;
// N_GEN 0914 ekgdr.lst:908 OBJECT 0660065500420007 [PROVED]
static const long long W_0427 = 18287485977016;
// N_GEN 0916 ekgdr.lst:910 OBJECT 0412074306600670 [PROVED]
static const long long W_0428 = 134690193015207;
// N_GEN 0918 ekgdr.lst:912 OBJECT 3650000107000647 [PROVED]
static const long long W_0429 = 18150033789416;
// N_GEN 0920 ekgdr.lst:914 OBJECT 0410074224210750 [PROVED]
static const long long W_0430 = 17599787204775;
// N_GEN 0922 ekgdr.lst:916 OBJECT 0400070504100247 [PROVED]
static const long long W_0431 = 2062825853261;
// N_GEN 0924 ekgdr.lst:918 OBJECT 0036011200110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0432 = 2062490402831;
// N_GEN 0926 ekgdr.lst:920 OBJECT 0036006600400017 [PROVED]
static const long long W_0433 = 2062323601861;
// N_GEN 0928 ekgdr.lst:922 OBJECT 0036005404150705 [PROVED]
static const long long W_0434 = 17599787205090;
// N_GEN 0930 ekgdr.lst:926 OBJECT 0400070504100742 [PROVED]
static const long long W_0435 = 88725066351074;
// N_GEN 0932 ekgdr.lst:928 OBJECT 2413075204000742 [PROVED]
static const long long W_0436 = 27495435632640;
// N_GEN 0934 ekgdr.lst:930 OBJECT 0620070753100000 [PROVED]
static const long long W_0437 = 45079983063248;
// N_GEN 0936 ekgdr.lst:932 OBJECT 1220000030100320 [PROVED]
static const long long W_0438 = 894479958016;
// N_GEN 0938 ekgdr.lst:934 OBJECT 0015010312200000 [PROVED]
static const long long W_0439 = 105556606517248;
// N_GEN 0940 ekgdr.lst:936 OBJECT 3000032002200000 [PROVED]
static const long long W_0440 = 18144744739294;
// N_GEN 0941 ekgdr.lst:938 OBJECT 0410024704110736 [PROVED]
static const long long W_0441 = 17594988921314;
// N_GEN 0943 ekgdr.lst:940 OBJECT 0400024704100742 [PROVED]
static const long long W_0442 = 89137214513226;
// N_GEN 0945 ekgdr.lst:942 OBJECT 2421074000360112 [PROVED]
static const long long W_0443 = 2062491373735;
// N_GEN 0947 ekgdr.lst:944 OBJECT 0036006604150247 [PROVED]
static const long long W_0444 = 17594987978767;
// N_GEN 0949 ekgdr.lst:946 OBJECT 0400024700420017 [PROVED]
static const long long W_0445 = 18488351064064;
// N_GEN 0951 ekgdr.lst:948 OBJECT 0415024746200000 [PROVED]
static const long long W_0446 = 62672165146336;
// N_GEN 0953 ekgdr.lst:950 OBJECT 1620000011007340 [PROVED]
static const long long W_0447 = 17594989674609;
// N_GEN 0955 ekgdr.lst:952 OBJECT 0400024707000161 [PROVED]
static const long long W_0448 = 9895604879360;
// N_GEN 0957 ekgdr.lst:954 OBJECT 0220000000700000 [PROVED]
static const long long W_0449 = 9895604682752;
// N_GEN 0959 ekgdr.lst:956 OBJECT 0220000000100000 [PROVED]
static const long long W_0450 = 9895604879360;
// N_GEN 0961 ekgdr.lst:958 OBJECT 0220000000700000 [PROVED]
static const long long W_0451 = 9895604682752;
// N_GEN 0963 ekgdr.lst:960 OBJECT 0220000000100000 [PROVED]
static const long long W_0452 = 9895604854790;
// N_GEN 0965 ekgdr.lst:963 OBJECT 0220000000620006 [PROVED]
static const long long W_0453 = 589824;
// N_GEN 0966 ekgdr.lst:964 OBJECT 0000000002200000 [PROVED]
static const long long W_0454 = 0;
// N_GEN 0967 ekgdr.lst:966 OBJECT 0000000000000000 [PROVED]
static const long long W_0455 = 141287311409164;
// N_GEN 0968 ekgdr.lst:967 OBJECT 4010000400400014 [PROVED]
static const long long W_0456 = 761467625512;
// N_GEN 0970 ekgdr.lst:969 OBJECT 0013051300360050 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0457 = 18493056483778;
// N_GEN 0972 ekgdr.lst:971 OBJECT 0415070004000702 [PROVED]
static const long long W_0458 = 141287311323248;
// N_GEN 0974 ekgdr.lst:973 OBJECT 4010000400130160 [PROVED]
static const long long W_0459 = 2062256492993;
// N_GEN 0976 ekgdr.lst:975 OBJECT 0036005004150701 [PROVED]
static const long long W_0460 = 17599764791292;
// N_GEN 0978 ekgdr.lst:977 OBJECT 0400070356477774 [PROVED]
static const long long W_0461 = 2336562925635;
// N_GEN 0980 ekgdr.lst:979 OBJECT 0042000600150103 [PROVED]
static const long long W_0462 = 1035036889152;
// N_GEN 0982 ekgdr.lst:981 OBJECT 0017037500310100 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 70000
static const long long W_0463 = 2199090954240;
// N_GEN 0984 ekgdr.lst:983 OBJECT 0040000402200000 [PROVED]
static const long long W_0464 = 11012308271104;
// N_GEN 0985 ekgdr.lst:985 OBJECT 0240200056200000 [PROVED]
static const long long W_0465 = 211656056111107;
// N_GEN 0987 ekgdr.lst:987 OBJECT 6010000402400003 [PROVED]
static const long long W_0466 = 45082397474656;
// N_GEN 0989 ekgdr.lst:991 OBJECT 1220022022277540 [PROVED]
static const long long W_0467 = 193514115236304;
// N_GEN 0991 ekgdr.lst:993 OBJECT 5400000406200720 [PROVED]
static const long long W_0468 = 210556476858375;
// N_GEN 0993 ekgdr.lst:995 OBJECT 5770000000420007 [PROVED]
static const long long W_0469 = 2062256493027;
// N_GEN 0995 ekgdr.lst:997 OBJECT 0036005004150743 [PROVED]
static const long long W_0470 = 17599815122940;
// N_GEN 0997 ekgdr.lst:999 OBJECT 0400070656477774 [PROVED]
static const long long W_0471 = 27495419117568;
// N_GEN 0999 ekgdr.lst:1001 OBJECT 0620070654100000 [PROVED]
static const long long W_0472 = 11012296155201;
// N_GEN 1001 ekgdr.lst:1003 OBJECT 0240200000020101 [PROVED]
static const long long W_0473 = 203409730830336;
// N_GEN 1003 ekgdr.lst:1005 OBJECT 5620000460000000 [PROVED]
static const long long W_0474 = 10995168248279;
// N_GEN 1005 ekgdr.lst:1007 OBJECT 0240000306200727 [PROVED]
static const long long W_0475 = 210556487991296;
// N_GEN 1007 ekgdr.lst:1009 OBJECT 5770000053000000 [PROVED]
static const long long W_0476 = 94;
// N_GEN 1009 ekgdr.lst:1011 OBJECT 0000000000000136 [PROVED]
static const long long W_0477 = 741114;
// N_GEN 1010 ekgdr.lst:1012 OBJECT 0000000002647372 [PROVED]
static const long long W_0478 = 140736414613504;
// N_GEN 1011 ekgdr.lst:1013 OBJECT 3777770000000000 [PROVED]
static const long long W_0479 = 0;
// N_GEN 1012 ekgdr.lst:1014 OBJECT 0000000000000000 [PROVED]
static const long long W_0480 = 521110527;
// N_GEN 1013 ekgdr.lst:1015 OBJECT 0000003703701777 [PROVED]
static const long long W_0481 = 1073710079;
// N_GEN 1014 ekgdr.lst:1016 OBJECT 0000007777701777 [PROVED]
static const long long W_0482 = 0;
// N_GEN 1015 ekgdr.lst:1017 OBJECT 0000000000000000 [PROVED]
static const long long W_0483 = 0;
// N_GEN 1016 ekgdr.lst:1018 OBJECT 0000000000000000 [PROVED]
static const long long W_0484 = 79164837199872;
// N_GEN 1017 ekgdr.lst:1019 OBJECT 2200000000000000 [PROVED]
static const long long W_0485 = 90159953477632;
// N_GEN 1018 ekgdr.lst:1020 OBJECT 2440000000000000 [PROVED]
static const long long W_0486 = 211106232532992;
// N_GEN 1019 ekgdr.lst:1021 OBJECT 6000000000000000 [PROVED]
static const long long W_0487 = 246290604621824;
// N_GEN 1020 ekgdr.lst:1022 OBJECT 7000000000000000 [PROVED]
static const long long W_0488 = 127007;
// N_GEN 1021 ekgdr.lst:1023 OBJECT 0000000000370037 [PROVED]
static const long long W_0489 = 258559;
// N_GEN 1022 ekgdr.lst:1024 OBJECT 0000000000770777 [PROVED]
static const long long W_0490 = 274877906944;
// N_GEN 1023 ekgdr.lst:1025 OBJECT 0004000000000000 [PROVED]
static const long long W_0491 = 8589934592;
// N_GEN 1024 ekgdr.lst:1026 OBJECT 0000100000000000 [PROVED]
static const long long W_0492 = 4915855360;
// N_GEN 1025 ekgdr.lst:1027 OBJECT 0000044500400000 [PROVED]
static const long long W_0493 = 4932632576;
// N_GEN 1026 ekgdr.lst:1028 OBJECT 0000044600400000 [PROVED]
static const long long W_0494 = 4949409792;
// N_GEN 1027 ekgdr.lst:1029 OBJECT 0000044700400000 [PROVED]
static const long long W_0495 = 4915855360;
// N_GEN 1028 ekgdr.lst:1030 OBJECT 0000044500400000 [PROVED]
static const long long W_0496 = 131096;
// N_GEN 1029 ekgdr.lst:1031 OBJECT 0000000000400030 [PROVED]
static const long long W_0497 = 0;
// N_GEN 1030 ekgdr.lst:1032 OBJECT 0000000000000000 [PROVED]
static const long long W_0498 = 17603846799360;
// N_GEN 1031 ekgdr.lst:1033 OBJECT 0400126702200000 [PROVED]
static const long long W_0499 = 17600532742144;
// N_GEN 1032 ekgdr.lst:1035 OBJECT 0400076140100000 [PROVED]
static const long long W_0500 = 2063060734310;
// N_GEN 1034 ekgdr.lst:1037 OBJECT 0036013000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0501 = 29695303352322;
// N_GEN 1036 ekgdr.lst:1039 OBJECT 0660077200400002 [PROVED]
static const long long W_0502 = 30794848993280;
// N_GEN 1038 ekgdr.lst:1041 OBJECT 0700077402200000 [PROVED]
static const long long W_0503 = 17600524353643;
// N_GEN 1039 ekgdr.lst:1043 OBJECT 0400076100100153 [PROVED]
static const long long W_0504 = 9895619103123;
// N_GEN 1041 ekgdr.lst:1046 OBJECT 0220000067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0505 = 556313410117;
// N_GEN 1042 ekgdr.lst:1047 OBJECT 0010060667175105 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0506 = 141288183816295;
// N_GEN 1044 ekgdr.lst:1049 OBJECT 4010007000360147 [TESTED] N2 L:
// +ДИСП70/ЯЧНОМ=000070 +extra 00000
static const long long W_0507 = 624481665026;
// N_GEN 1046 ekgdr.lst:1051 OBJECT 0011054600400002 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0508 = 18150281904651;
// N_GEN 1049 ekgdr.lst:1056 OBJECT 0410076106601013 [PROVED]
static const long long W_0509 = 27499193565184;
// N_GEN 1051 ekgdr.lst:1058 OBJECT 0620124752400000 [PROVED]
static const long long W_0510 = 37658357276674;
// N_GEN 1053 ekgdr.lst:1060 OBJECT 1044000500420002 [PROVED]
static const long long W_0511 = 2062777254402;
// N_GEN 1055 ekgdr.lst:1062 OBJECT 0036010706601002 [PROVED]
static const long long W_0512 = 18158366797914;
// N_GEN 1057 ekgdr.lst:1064 OBJECT 0410172300130132 [PROVED]
static const long long W_0513 = 17608616870016;
// N_GEN 1059 ekgdr.lst:1066 OBJECT 0400172326500200 [PROVED]
static const long long W_0514 = 549770266958;
// N_GEN 1061 ekgdr.lst:1068 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0515 = 2062523957252;
// N_GEN 1063 ekgdr.lst:1070 OBJECT 0036007000400004 [PROVED]
static const long long W_0516 = 2062624543110;
// N_GEN 1065 ekgdr.lst:1072 OBJECT 0036007600150606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0517 = 28045885879252;
// N_GEN 1067 ekgdr.lst:1074 OBJECT 0630076104131724 [PROVED]
static const long long W_0518 = 17595003341438;
// N_GEN 1069 ekgdr.lst:1076 OBJECT 0400024773105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0519 = 10995177881600;
// N_GEN 1071 ekgdr.lst:1078 OBJECT 0240000353000000 [PROVED]
static const long long W_0520 = 551670252452;
// N_GEN 1074 ekgdr.lst:1081 OBJECT 0010016207001644 [PROVED]
static const long long W_0521 = 205058936996377;
// N_GEN 1076 ekgdr.lst:1083 OBJECT 5650000106201031 [PROVED]
static const long long W_0522 = 192964292510216;
// N_GEN 1078 ekgdr.lst:1085 OBJECT 5370000007001010 [PROVED]
static const long long W_0523 = 18153603826198;
// N_GEN 1081 ekgdr.lst:1088 OBJECT 0410126706701026 [PROVED]
static const long long W_0524 = 141287244292162;
// N_GEN 1083 ekgdr.lst:1090 OBJECT 4010000000360102 [PROVED]
static const long long W_0525 = 623642804229;
// N_GEN 1085 ekgdr.lst:1092 OBJECT 0011046400400005 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0526 = 27493928665088;
// N_GEN 1087 ekgdr.lst:1094 OBJECT 0620055566400000 [PROVED]
static const long long W_0527 = 2336694770639;
// N_GEN 1089 ekgdr.lst:1096 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0528 = 133602423209984;
// N_GEN 1091 ekgdr.lst:1098 OBJECT 3630127476400000 [TESTED] N2 L:
// +РЕСУРС/НЗАД=011274 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0529 = 9895619102932;
// N_GEN 1093 ekgdr.lst:1101 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0530 = 10995121553428;
// N_GEN 1094 ekgdr.lst:1102 OBJECT 0240000024100024 [PROVED]
static const long long W_0531 = 10995166748677;
// N_GEN 1096 ekgdr.lst:1104 OBJECT 0240000300420005 [PROVED]
static const long long W_0532 = 2062825857357;
// N_GEN 1098 ekgdr.lst:1106 OBJECT 0036011200120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0533 = 2199107731456;
// N_GEN 1100 ekgdr.lst:1108 OBJECT 0040000502200000 [PROVED]
static const long long W_0534 = 187465960923138;
// N_GEN 1101 ekgdr.lst:1110 OBJECT 5247772200420002 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0535 = 2061988004005;
// N_GEN 1103 ekgdr.lst:1112 OBJECT 0036003004000245 [PROVED]
static const long long W_0536 = 204509180133376;
// N_GEN 1105 ekgdr.lst:1114 OBJECT 5640000102200000 [PROVED]
static const long long W_0537 = 4966117838914;
// N_GEN 1106 ekgdr.lst:1116 OBJECT 0110210354110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0538 = 29695567037586;
// N_GEN 1108 ekgdr.lst:1118 OBJECT 0660101156302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0539 = 550695460927;
// N_GEN 1110 ekgdr.lst:1122 OBJECT 0010007000360077 [TESTED] N2 L:
// +ДИСП70/ЯЧНОМ=000070 +extra 00000
static const long long W_0540 = 18282149352526;
// N_GEN 1112 ekgdr.lst:1124 OBJECT 0412024501112116 [TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0541 = 30245310832648;
// N_GEN 1114 ekgdr.lst:1126 OBJECT 0670101100420010 [PROVED]
static const long long W_0542 = 194220870635638;
// N_GEN 1116 ekgdr.lst:1128 OBJECT 5412222200110166 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
static const long long W_0543 = 29695982731339;
// N_GEN 1118 ekgdr.lst:1130 OBJECT 0660104240100113 [TESTED] N2 R:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0544 = 194133629112613;
// N_GEN 1120 ekgdr.lst:1132 OBJECT 5411010200110445 [TESTED] N2 R:
// +ДИСП70/ШГП=000445 +extra 10000
static const long long W_0545 = 631076749832;
// N_GEN 1122 ekgdr.lst:1134 OBJECT 0011135706601010 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 10000
static const long long W_0546 = 141287244292178;
// N_GEN 1124 ekgdr.lst:1136 OBJECT 4010000000360122 [PROVED]
static const long long W_0547 = 620522242062;
// N_GEN 1126 ekgdr.lst:1138 OBJECT 0011017200400016 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0548 = 414197711480;
// N_GEN 1128 ekgdr.lst:1140 OBJECT 0006016006701170 [PROVED]
static const long long W_0549 = 2336698892888;
// N_GEN 1130 ekgdr.lst:1142 OBJECT 0042001606701130 [PROVED]
static const long long W_0550 = 18153603826296;
// N_GEN 1132 ekgdr.lst:1144 OBJECT 0410126706701170 [PROVED]
static const long long W_0551 = 18158367802324;
// N_GEN 1134 ekgdr.lst:1146 OBJECT 0410172304001724 [PROVED]
static const long long W_0552 = 27496425488384;
// N_GEN 1136 ekgdr.lst:1148 OBJECT 0620100253100000 [PROVED]
static const long long W_0553 = 2336495800677;
// N_GEN 1138 ekgdr.lst:1150 OBJECT 0042000200110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0554 = 2062607843338;
// N_GEN 1140 ekgdr.lst:1152 OBJECT 0036007500400012 [PROVED]
static const long long W_0555 = 80264359346181;
// N_GEN 1142 ekgdr.lst:1154 OBJECT 2220000050100005 [PROVED]
static const long long W_0556 = 621042335753;
// N_GEN 1144 ekgdr.lst:1156 OBJECT 0011023100400011 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0557 = 18150197298132;
// N_GEN 1146 ekgdr.lst:1158 OBJECT 0410075404001724 [PROVED]
static const long long W_0558 = 2336530956804;
// N_GEN 1148 ekgdr.lst:1160 OBJECT 0042000406201004 [PROVED]
static const long long W_0559 = 9895615954944;
// N_GEN 1150 ekgdr.lst:1163 OBJECT 0220000053100000 [PROVED]
static const long long W_0560 = 141287244206233;
// N_GEN 1151 ekgdr.lst:1164 OBJECT 4010000000110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0561 = 2199273504769;
// N_GEN 1153 ekgdr.lst:1166 OBJECT 0040001672500001 [PROVED]
static const long long W_0562 = 2336613240946;
// N_GEN 1155 ekgdr.lst:1168 OBJECT 0042001100110162 [PROVED]
static const long long W_0563 = 2199191166985;
// N_GEN 1157 ekgdr.lst:1170 OBJECT 0040001200420011 [PROVED]
static const long long W_0564 = 2062674952205;
// N_GEN 1159 ekgdr.lst:1172 OBJECT 0036010100400015 [PROVED]
static const long long W_0565 = 72911596585472;
// N_GEN 1161 ekgdr.lst:1174 OBJECT 2045001564101000 [PROVED]
static const long long W_0566 = 177460364742809;
// N_GEN 1163 ekgdr.lst:1176 OBJECT 5026306600110231 [TESTED] N2 L:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0567 = 258385217520210;
// N_GEN 1165 ekgdr.lst:1178 OBJECT 7257777706601122 [PROVED]
static const long long W_0568 = 27497369305088;
// N_GEN 1167 ekgdr.lst:1180 OBJECT 0620107273400000 [PROVED]
static const long long W_0569 = 2199176086066;
// N_GEN 1169 ekgdr.lst:1182 OBJECT 0040001107001062 [PROVED]
static const long long W_0570 = 2336613326888;
// N_GEN 1171 ekgdr.lst:1186 OBJECT 0042001100360050 [PROVED]
static const long long W_0571 = 762475971133;
// N_GEN 1173 ekgdr.lst:1188 OBJECT 0013060707001075 [TESTED] N2 L:
// +ДИСП70/НОММЛ2=000607 +extra 30000
static const long long W_0572 = 18158316466567;
// N_GEN 1175 ekgdr.lst:1190 OBJECT 0410172000130607 [TESTED] N2 R:
// +ДИСП70/НОММЛ3=000607 +extra 30000
static const long long W_0573 = 17594955366567;
// N_GEN 1177 ekgdr.lst:1192 OBJECT 0400024504100247 [PROVED]
static const long long W_0574 = 9895619103054;
// N_GEN 1179 ekgdr.lst:1195 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0575 = 133602423209984;
// N_GEN 1180 ekgdr.lst:1196 OBJECT 3630127476400000 [TESTED] N2 L:
// +РЕСУРС/НЗАД=011274 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0576 = 9895619102932;
// N_GEN 1182 ekgdr.lst:1199 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0577 = 2336546136397;
// N_GEN 1183 ekgdr.lst:1200 OBJECT 0042000500120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0578 = 2199258259522;
// N_GEN 1185 ekgdr.lst:1202 OBJECT 0040001600360102 [PROVED]
static const long long W_0579 = 697714212874;
// N_GEN 1187 ekgdr.lst:1204 OBJECT 0012116300400012 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0580 = 2336697127243;
// N_GEN 1189 ekgdr.lst:1206 OBJECT 0042001600110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0581 = 2199241498638;
// N_GEN 1191 ekgdr.lst:1208 OBJECT 0040001500420016 [PROVED]
static const long long W_0582 = 2062490402831;
// N_GEN 1193 ekgdr.lst:1210 OBJECT 0036006600400017 [PROVED]
static const long long W_0583 = 11012311908392;
// N_GEN 1195 ekgdr.lst:1212 OBJECT 0240200074100050 [PROVED]
static const long long W_0584 = 11012355457024;
// N_GEN 1197 ekgdr.lst:1214 OBJECT 0240200342200000 [PROVED]
static const long long W_0585 = 176472032609307;
// N_GEN 1199 ekgdr.lst:1216 OBJECT 5010003064202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0586 = 2062691599501;
// N_GEN 1201 ekgdr.lst:1218 OBJECT 0036010200002215 [TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0587 = 141287786336323;
// N_GEN 1203 ekgdr.lst:1220 OBJECT 4010004024150103 [PROVED]
static const long long W_0588 = 140738026307749;
// N_GEN 1205 ekgdr.lst:1222 OBJECT 4000004004100245 [PROVED]
static const long long W_0589 = 894981636263;
// N_GEN 1207 ekgdr.lst:1224 OBJECT 0015014104000247 [PROVED]
static const long long W_0590 = 9895620151939;
// N_GEN 1209 ekgdr.lst:1227 OBJECT 0220000073105203 [TESTED] N2 R:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0591 = 11012354900000;
// N_GEN 1210 ekgdr.lst:1228 OBJECT 0240200340100040 [PROVED]
static const long long W_0592 = 88649257451552;
// N_GEN 1212 ekgdr.lst:1230 OBJECT 2412010340000040 [PROVED]
static const long long W_0593 = 551737361316;
// N_GEN 1214 ekgdr.lst:1232 OBJECT 0010016607001644 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 00000
static const long long W_0594 = 27497822322688;
// N_GEN 1216 ekgdr.lst:1234 OBJECT 0620112573500000 [PROVED]
static const long long W_0595 = 229256774903350;
// N_GEN 1218 ekgdr.lst:1236 OBJECT 6410100050263066 [TESTED] N2 R:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0596 = 620138037818;
// N_GEN 1220 ekgdr.lst:1238 OBJECT 0011014306701072 [PROVED]
static const long long W_0597 = 549764202496;
// N_GEN 1222 ekgdr.lst:1240 OBJECT 0010000040000000 [PROVED]
static const long long W_0598 = 18144745292709;
// N_GEN 1224 ekgdr.lst:1242 OBJECT 0410024706201645 [PROVED]
static const long long W_0599 = 239693535643982;
// N_GEN 1226 ekgdr.lst:1244 OBJECT 6640000003004516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0600 = 17608594284572;
// N_GEN 1228 ekgdr.lst:1246 OBJECT 0400172200360034 [PROVED]
static const long long W_0601 = 17608578466487;
// N_GEN 1230 ekgdr.lst:1248 OBJECT 0400172104101267 [PROVED]
static const long long W_0602 = 29697065911249;
// N_GEN 1232 ekgdr.lst:1252 OBJECT 0660114304101721 [PROVED]
static const long long W_0603 = 688505160288;
// N_GEN 1234 ekgdr.lst:1254 OBJECT 0012011606601140 [PROVED]
static const long long W_0604 = 688503513148;
// N_GEN 1236 ekgdr.lst:1256 OBJECT 0012011600360074 [PROVED]
static const long long W_0605 = 203979036348482;
// N_GEN 1238 ekgdr.lst:1258 OBJECT 5630222200150102 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0606 = 203979036295234;
// N_GEN 1240 ekgdr.lst:1260 OBJECT 5630222200000102 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0607 = 30796275056640;
// N_GEN 1242 ekgdr.lst:1262 OBJECT 0700112102200000 [PROVED]
static const long long W_0608 = 203979036328004;
// N_GEN 1243 ekgdr.lst:1264 OBJECT 5630222200100104 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0609 = 894757864594;
// N_GEN 1245 ekgdr.lst:1266 OBJECT 0015012356302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0610 = 1142686289;
// N_GEN 1247 ekgdr.lst:1268 OBJECT 0000010407001121 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0611 = 18158350098494;
// N_GEN 1249 ekgdr.lst:1270 OBJECT 0410172200360076 [PROVED]
static const long long W_0612 = 18501947482175;
// N_GEN 1251 ekgdr.lst:1272 OBJECT 0415172200360077 [PROVED]
static const long long W_0613 = 2199203185810;
// N_GEN 1253 ekgdr.lst:1274 OBJECT 0040001256302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0614 = 550873718838;
// N_GEN 1255 ekgdr.lst:1276 OBJECT 0010010250360066 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0615 = 621043974776;
// N_GEN 1257 ekgdr.lst:1278 OBJECT 0011023106601170 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0616 = 2199174389771;
// N_GEN 1259 ekgdr.lst:1280 OBJECT 0040001100420013 [PROVED]
static const long long W_0617 = 2061954503633;
// N_GEN 1261 ekgdr.lst:1282 OBJECT 0036002604151721 [PROVED]
static const long long W_0618 = 17608578466773;
// N_GEN 1263 ekgdr.lst:1284 OBJECT 0400172104101725 [PROVED]
static const long long W_0619 = 17608629355010;
// N_GEN 1265 ekgdr.lst:1286 OBJECT 0400172406201002 [PROVED]
static const long long W_0620 = 9895615954944;
// N_GEN 1267 ekgdr.lst:1289 OBJECT 0220000053100000 [PROVED]
static const long long W_0621 = 80264358297600;
// N_GEN 1268 ekgdr.lst:1290 OBJECT 2220000044100000 [PROVED]
static const long long W_0622 = 623726682194;
// N_GEN 1270 ekgdr.lst:1292 OBJECT 0011047100360122 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0623 = 80264358309888;
// N_GEN 1272 ekgdr.lst:1294 OBJECT 2220000044130000 [PROVED]
static const long long W_0624 = 620992922578;
// N_GEN 1274 ekgdr.lst:1296 OBJECT 0011022604001722 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0625 = 141287253753866;
// N_GEN 1276 ekgdr.lst:1298 OBJECT 4010000044440012 [PROVED]
static const long long W_0626 = 621042335753;
// N_GEN 1278 ekgdr.lst:1300 OBJECT 0011023100400011 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0627 = 80264359346176;
// N_GEN 1280 ekgdr.lst:1302 OBJECT 2220000050100000 [PROVED]
static const long long W_0628 = 2062842630260;
// N_GEN 1282 ekgdr.lst:1304 OBJECT 0036011300110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0629 = 2199209443967;
// N_GEN 1284 ekgdr.lst:1306 OBJECT 0040001306201177 [PROVED]
static const long long W_0630 = 208907220959242;
// N_GEN 1286 ekgdr.lst:1308 OBJECT 5740000054440012 [PROVED]
static const long long W_0631 = 30796845481984;
// N_GEN 1288 ekgdr.lst:1310 OBJECT 0700116302200000 [PROVED]
static const long long W_0632 = 551653475236;
// N_GEN 1289 ekgdr.lst:1312 OBJECT 0010016107001644 [PROVED]
static const long long W_0633 = 27498493378560;
// N_GEN 1291 ekgdr.lst:1316 OBJECT 0620117573400000 [PROVED]
static const long long W_0634 = 258385216832464;
// N_GEN 1293 ekgdr.lst:1318 OBJECT 7257777704101720 [PROVED]
static const long long W_0635 = 757425243088;
// N_GEN 1295 ekgdr.lst:1320 OBJECT 0013013204001720 [PROVED]
static const long long W_0636 = 170424287363717;
// N_GEN 1297 ekgdr.lst:1322 OBJECT 4657777707001205 [PROVED]
static const long long W_0637 = 27497810755584;
// N_GEN 1299 ekgdr.lst:1324 OBJECT 0620112517400000 [PROVED]
static const long long W_0638 = 55250637225983;
// N_GEN 1301 ekgdr.lst:1326 OBJECT 1444001246577777 [PROVED]
static const long long W_0639 = 80264359346176;
// N_GEN 1303 ekgdr.lst:1328 OBJECT 2220000050100000 [PROVED]
static const long long W_0640 = 17608543867030;
// N_GEN 1305 ekgdr.lst:1330 OBJECT 0400171700110226 [TESTED] N2 R:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0641 = 17608561689551;
// N_GEN 1307 ekgdr.lst:1332 OBJECT 0400172004101717 [PROVED]
static const long long W_0642 = 620421578755;
// N_GEN 1309 ekgdr.lst:1334 OBJECT 0011016400400003 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0643 = 18158299766890;
// N_GEN 1311 ekgdr.lst:1336 OBJECT 0410171700360152 [PROVED]
static const long long W_0644 = 624028680206;
// N_GEN 1313 ekgdr.lst:1338 OBJECT 0011051300400016 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0645 = 27498421059584;
// N_GEN 1315 ekgdr.lst:1340 OBJECT 0620117147500000 [PROVED]
static const long long W_0646 = 27497402892288;
// N_GEN 1317 ekgdr.lst:1342 OBJECT 0620107473500000 [PROVED]
static const long long W_0647 = 27497391357952;
// N_GEN 1319 ekgdr.lst:1344 OBJECT 0620107417500000 [PROVED]
static const long long W_0648 = 18158333321316;
// N_GEN 1321 ekgdr.lst:1346 OBJECT 0410172100360144 [PROVED]
static const long long W_0649 = 628995653797;
// N_GEN 1323 ekgdr.lst:1348 OBJECT 0011116304000245 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0650 = 689109172876;
// N_GEN 1325 ekgdr.lst:1350 OBJECT 0012016206701214 [PROVED]
static const long long W_0651 = 17594954874880;
// N_GEN 1327 ekgdr.lst:1352 OBJECT 0400024502200000 [PROVED]
static const long long W_0652 = 10995167691729;
// N_GEN 1329 ekgdr.lst:1355 OBJECT 0240000304101721 [PROVED]
static const long long W_0653 = 2063263109811;
// N_GEN 1331 ekgdr.lst:1357 OBJECT 0036014404111263 [PROVED]
static const long long W_0654 = 895183016101;
// N_GEN 1333 ekgdr.lst:1359 OBJECT 0015015504150245 [PROVED]
static const long long W_0655 = 9895619103054;
// N_GEN 1335 ekgdr.lst:1362 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0656 = 10995166732344;
// N_GEN 1336 ekgdr.lst:1363 OBJECT 0240000300360070 [PROVED]
static const long long W_0657 = 2199237197824;
// N_GEN 1338 ekgdr.lst:1365 OBJECT 0040001460100000 [PROVED]
static const long long W_0658 = 186916978492063;
// N_GEN 1340 ekgdr.lst:1367 OBJECT 5240000006601237 [PROVED]
static const long long W_0659 = 186916994580647;
// N_GEN 1342 ekgdr.lst:1369 OBJECT 5240000104100247 [PROVED]
static const long long W_0660 = 9895619103054;
// N_GEN 1344 ekgdr.lst:1372 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0661 = 133602423209984;
// N_GEN 1345 ekgdr.lst:1373 OBJECT 3630127476400000 [TESTED] N2 L:
// +РЕСУРС/НЗАД=011274 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0662 = 9895619102932;
// N_GEN 1347 ekgdr.lst:1376 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0663 = 141287244292162;
// N_GEN 1348 ekgdr.lst:1377 OBJECT 4010000000360102 [PROVED]
static const long long W_0664 = 623642804235;
// N_GEN 1350 ekgdr.lst:1381 OBJECT 0011046400400013 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0665 = 11012307714088;
// N_GEN 1352 ekgdr.lst:1383 OBJECT 0240200054100050 [PROVED]
static const long long W_0666 = 11012360797185;
// N_GEN 1354 ekgdr.lst:1385 OBJECT 0240200366476001 [PROVED]
static const long long W_0667 = 238594035844095;
// N_GEN 1356 ekgdr.lst:1387 OBJECT 6620000060101777 [PROVED]
static const long long W_0668 = 10995130499072;
// N_GEN 1358 ekgdr.lst:1389 OBJECT 0240000066200000 [PROVED]
static const long long W_0669 = 193531210235907;
// N_GEN 1360 ekgdr.lst:1391 OBJECT 5400177702400003 [PROVED]
static const long long W_0670 = 27498995744768;
// N_GEN 1362 ekgdr.lst:1393 OBJECT 0620123367700000 [PROVED]
static const long long W_0671 = 18158350020999;
// N_GEN 1364 ekgdr.lst:1395 OBJECT 0410172200130607 [TESTED] N2 R:
// +ДИСП70/НОММЛ3=000607 +extra 30000
static const long long W_0672 = 17594954424332;
// N_GEN 1366 ekgdr.lst:1397 OBJECT 0400024500420014 [PROVED]
static const long long W_0673 = 2062625583269;
// N_GEN 1368 ekgdr.lst:1399 OBJECT 0036007604130245 [PROVED]
static const long long W_0674 = 17594955367377;
// N_GEN 1370 ekgdr.lst:1401 OBJECT 0400024504101721 [PROVED]
static const long long W_0675 = 624130314405;
// N_GEN 1372 ekgdr.lst:1403 OBJECT 0011052104150245 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0676 = 9895619103054;
// N_GEN 1374 ekgdr.lst:1406 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0677 = 2336631751228;
// N_GEN 1375 ekgdr.lst:1407 OBJECT 0042001206601074 [PROVED]
static const long long W_0678 = 30796241502208;
// N_GEN 1377 ekgdr.lst:1409 OBJECT 0700111702200000 [PROVED]
static const long long W_0679 = 2336495800677;
// N_GEN 1379 ekgdr.lst:1412 OBJECT 0042000200110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0680 = 2062607843330;
// N_GEN 1381 ekgdr.lst:1414 OBJECT 0036007500400002 [PROVED]
static const long long W_0681 = 72911406792744;
// N_GEN 1383 ekgdr.lst:1416 OBJECT 2045000240100050 [TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0682 = 619852792496;
// N_GEN 1385 ekgdr.lst:1418 OBJECT 0011012206601260 [PROVED]
static const long long W_0683 = 11012354900036;
// N_GEN 1387 ekgdr.lst:1420 OBJECT 0240200340100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0684 = 894737317956;
// N_GEN 1389 ekgdr.lst:1422 OBJECT 0015012240000104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0685 = 35734228619347;
// N_GEN 1391 ekgdr.lst:1424 OBJECT 1010000600150123 [PROVED]
static const long long W_0686 = 35184473833639;
// N_GEN 1393 ekgdr.lst:1426 OBJECT 1000000604100247 [PROVED]
static const long long W_0687 = 688837659262;
// N_GEN 1395 ekgdr.lst:1428 OBJECT 0012014173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0688 = 551565429127;
// N_GEN 1397 ekgdr.lst:1430 OBJECT 0010015367104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0689 = 18144758135400;
// N_GEN 1399 ekgdr.lst:1432 OBJECT 0410024767175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0690 = 30796358942720;
// N_GEN 1401 ekgdr.lst:1434 OBJECT 0700112602200000 [PROVED]
static const long long W_0691 = 4032;
// N_GEN 1402 ekgdr.lst:1436 OBJECT 0000000000007700 [PROVED]
static const long long W_0692 = 481036337152;
// N_GEN 1403 ekgdr.lst:1437 OBJECT 0007000000000000 [PROVED]
static const long long W_0693 = 17603846242304;
// N_GEN 1404 ekgdr.lst:1438 OBJECT 0400126700100000 [PROVED]
static const long long W_0694 = 30794697998336;
// N_GEN 1406 ekgdr.lst:1440 OBJECT 0700076302200000 [PROVED]
static const long long W_0695 = 0;
// N_GEN 1407 ekgdr.lst:1442 OBJECT 0000000000000000 [PROVED]
static const long long W_0696 = 551666092435;
// N_GEN 1408 ekgdr.lst:1443 OBJECT 0010016167104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0697 = 169324801818624;
// N_GEN 1410 ekgdr.lst:1447 OBJECT 4640000052400000 [PROVED]
static const long long W_0698 = 81913571868641;
// N_GEN 1412 ekgdr.lst:1449 OBJECT 2247777526477741 [TESTED] N2 R:
// -ДИСП70/СП=000040 +literal 00001 +extra 00000
static const long long W_0699 = 563462824786;
// N_GEN 1414 ekgdr.lst:1451 OBJECT 0010146100061522 [TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0700 = 29698675475249;
// N_GEN 1416 ekgdr.lst:1453 OBJECT 0660130300101461 [TESTED] N2 R:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0701 = 357858148362;
// N_GEN 1418 ekgdr.lst:1455 OBJECT 0005152200400012 [TESTED] N2 L:
// +ДИСП70/КСП=001522 +extra 50000
static const long long W_0702 = 551682869582;
// N_GEN 1420 ekgdr.lst:1457 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0703 = 10995166732344;
// N_GEN 1422 ekgdr.lst:1459 OBJECT 0240000300360070 [PROVED]
static const long long W_0704 = 2199174373438;
// N_GEN 1424 ekgdr.lst:1461 OBJECT 0040001100360076 [PROVED]
static const long long W_0705 = 18501880304003;
// N_GEN 1426 ekgdr.lst:1463 OBJECT 0415171600150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0706 = 17595003341438;
// N_GEN 1428 ekgdr.lst:1465 OBJECT 0400024773105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0707 = 10995167223776;
// N_GEN 1430 ekgdr.lst:1467 OBJECT 0240000302257740 [TESTED] N2 R:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0708 = 88511206252609;
// N_GEN 1432 ekgdr.lst:1469 OBJECT 2410003700360101 [TESTED] N2 L:
// +ДИСП70/СП=000040 -literal 00001 +extra 00000
static const long long W_0709 = 106259941462999;
// N_GEN 1434 ekgdr.lst:1471 OBJECT 3012222204111727 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
static const long long W_0710 = 30248633196512;
// N_GEN 1436 ekgdr.lst:1473 OBJECT 0670131702257740 [TESTED] N2 R:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0711 = 87961450316627;
// N_GEN 1438 ekgdr.lst:1475 OBJECT 2400003700001523 [TESTED] N2 L:
// +ДИСП70/СП=000040 -literal 00001 +extra 00000
static const long long W_0712 = 563462819954;
// N_GEN 1440 ekgdr.lst:1477 OBJECT 0010146100050162 [TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0713 = 13708624591;
// N_GEN 1442 ekgdr.lst:1479 OBJECT 0000146106201317 [TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0714 = 191315034439679;
// N_GEN 1444 ekgdr.lst:1481 OBJECT 5340000052577777 [PROVED]
static const long long W_0715 = 185817474564096;
// N_GEN 1446 ekgdr.lst:1483 OBJECT 5220000044100000 [PROVED]
static const long long W_0716 = 10307389882399;
// N_GEN 1448 ekgdr.lst:1485 OBJECT 0225774024000037 [TESTED] N2 L:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0717 = 549766889472;
// N_GEN 1450 ekgdr.lst:1487 OBJECT 0010000052200000 [PROVED]
static const long long W_0718 = 158329676235459;
// N_GEN 1452 ekgdr.lst:1489 OBJECT 4400000007001303 [PROVED]
static const long long W_0719 = 27499658444800;
// N_GEN 1454 ekgdr.lst:1491 OBJECT 0620130327700000 [PROVED]
static const long long W_0720 = 27500115525632;
// N_GEN 1456 ekgdr.lst:1493 OBJECT 0620133647400000 [PROVED]
static const long long W_0721 = 160872463400960;
// N_GEN 1458 ekgdr.lst:1495 OBJECT 4445001202200000 [PROVED]
static const long long W_0722 = 158879431983835;
// N_GEN 1459 ekgdr.lst:1497 OBJECT 4410000006601333 [PROVED]
static const long long W_0723 = 2062681154706;
// N_GEN 1461 ekgdr.lst:1499 OBJECT 0036010130122222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
static const long long W_0724 = 18227155141338;
// N_GEN 1463 ekgdr.lst:1501 OBJECT 0411172706701332 [PROVED]
static const long long W_0725 = 563462819954;
// N_GEN 1465 ekgdr.lst:1503 OBJECT 0010146100050162 [TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0726 = 13717770239;
// N_GEN 1467 ekgdr.lst:1505 OBJECT 0000146151107777 [TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0727 = 158329674432512;
// N_GEN 1469 ekgdr.lst:1507 OBJECT 4400000000100000 [PROVED]
static const long long W_0728 = 180388620861439;
// N_GEN 1471 ekgdr.lst:1511 OBJECT 5100777752577777 [PROVED]
static const long long W_0729 = 30798439317504;
// N_GEN 1473 ekgdr.lst:1513 OBJECT 0700132202200000 [PROVED]
static const long long W_0730 = 169874565104338;
// N_GEN 1474 ekgdr.lst:1515 OBJECT 4650000107001322 [PROVED]
static const long long W_0731 = 18144743694433;
// N_GEN 1476 ekgdr.lst:1517 OBJECT 0410024700120141 [PROVED]
static const long long W_0732 = 17595003341438;
// N_GEN 1478 ekgdr.lst:1519 OBJECT 0400024773105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0733 = 18144758106446;
// N_GEN 1480 ekgdr.lst:1521 OBJECT 0410024767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0734 = 551666092423;
// N_GEN 1482 ekgdr.lst:1523 OBJECT 0010016167104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0735 = 30801962532864;
// N_GEN 1484 ekgdr.lst:1525 OBJECT 0700164402200000 [PROVED]
static const long long W_0736 = 176472874602563;
// N_GEN 1485 ekgdr.lst:1527 OBJECT 5010011300150103 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0737 = 140737488393771;
// N_GEN 1487 ekgdr.lst:1529 OBJECT 4000000000113053 [TESTED] N2 R:
// +ДИСП70/Е47П1=003053 +extra 10000
static const long long W_0738 = 17594989609047;
// N_GEN 1489 ekgdr.lst:1531 OBJECT 0400024706600127 [PROVED]
static const long long W_0739 = 18226802787237;
// N_GEN 1491 ekgdr.lst:1533 OBJECT 0411170206601645 [PROVED]
static const long long W_0740 = 1307649900559;
// N_GEN 1493 ekgdr.lst:1535 OBJECT 0023016600400017 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0741 = 4966122033219;
// N_GEN 1495 ekgdr.lst:1537 OBJECT 0110210374110103 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0742 = 29699311961235;
// N_GEN 1497 ekgdr.lst:1539 OBJECT 0660135074102223 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_0743 = 2199255023679;
// N_GEN 1499 ekgdr.lst:1541 OBJECT 0040001564100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0744 = 10995132628946;
// N_GEN 1501 ekgdr.lst:1543 OBJECT 0240000076277722 [PROVED]
static const long long W_0745 = 246290605277187;
// N_GEN 1503 ekgdr.lst:1545 OBJECT 7000000002400003 [PROVED]
static const long long W_0746 = 18144759423043;
// N_GEN 1505 ekgdr.lst:1547 OBJECT 0410024774120103 [PROVED]
static const long long W_0747 = 17594989642468;
// N_GEN 1507 ekgdr.lst:1549 OBJECT 0400024706701344 [PROVED]
static const long long W_0748 = 30801979310080;
// N_GEN 1509 ekgdr.lst:1551 OBJECT 0700164502200000 [PROVED]
static const long long W_0749 = 620522242050;
// N_GEN 1510 ekgdr.lst:1553 OBJECT 0011017200400002 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0750 = 418106802808;
// N_GEN 1512 ekgdr.lst:1555 OBJECT 0006053106701170 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0751 = 141287395287116;
// N_GEN 1514 ekgdr.lst:1557 OBJECT 4010001100360114 [PROVED]
static const long long W_0752 = 689091249155;
// N_GEN 1516 ekgdr.lst:1559 OBJECT 0012016102402003 [PROVED]
static const long long W_0753 = 29699782779131;
// N_GEN 1518 ekgdr.lst:1561 OBJECT 0660140500120373 [TESTED] N2 R:
// +ДИСП70/П6=000373 +extra 20000
static const long long W_0754 = 29699532718712;
// N_GEN 1520 ekgdr.lst:1563 OBJECT 0660136606201170 [PROVED]
static const long long W_0755 = 50577534918909;
// N_GEN 1522 ekgdr.lst:1565 OBJECT 1340000000120375 [TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0756 = 29699866665073;
// N_GEN 1524 ekgdr.lst:1567 OBJECT 0660141200120161 [PROVED]
static const long long W_0757 = 29699969122936;
// N_GEN 1526 ekgdr.lst:1569 OBJECT 0660142007001170 [PROVED]
static const long long W_0758 = 176472641438216;
// N_GEN 1529 ekgdr.lst:1572 OBJECT 5010007506601010 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0759 = 5076737033023;
// N_GEN 1531 ekgdr.lst:1576 OBJECT 0111700506701477 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 10000
static const long long W_0760 = 176472648110141;
// N_GEN 1533 ekgdr.lst:1578 OBJECT 5010007540150075 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0761 = 140738518204425;
// N_GEN 1535 ekgdr.lst:1580 OBJECT 4000007530440011 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0762 = 2336613326892;
// N_GEN 1537 ekgdr.lst:1582 OBJECT 0042001100360054 [PROVED]
static const long long W_0763 = 17594954874880;
// N_GEN 1539 ekgdr.lst:1584 OBJECT 0400024502200000 [PROVED]
static const long long W_0764 = 176472641438289;
// N_GEN 1540 ekgdr.lst:1586 OBJECT 5010007506601121 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0765 = 1307649900557;
// N_GEN 1542 ekgdr.lst:1588 OBJECT 0023016600400015 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0766 = 229249308991549;
// N_GEN 1544 ekgdr.lst:1590 OBJECT 6410010350120075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 20000
static const long long W_0767 = 175922897519861;
// N_GEN 1546 ekgdr.lst:1592 OBJECT 5000007564102365 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0768 = 18223614447781;
// N_GEN 1548 ekgdr.lst:1594 OBJECT 0411140404150245 [PROVED]
static const long long W_0769 = 5351378562551;
// N_GEN 1550 ekgdr.lst:1596 OBJECT 0115676701126767 [TESTED] N2 L:
// +МОТТ/КОТ=076767 +extra 50000
static const long long W_0770 = 894960665845;
// N_GEN 1552 ekgdr.lst:1598 OBJECT 0015013764002365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0771 = 30799143960576;
// N_GEN 1554 ekgdr.lst:1600 OBJECT 0700137402200000 [PROVED]
static const long long W_0772 = 281474910650367;
// N_GEN 1555 ekgdr.lst:1602 OBJECT 7777777403777777 [PROVED]
static const long long W_0773 = 141288269349384;
// N_GEN 1556 ekgdr.lst:1603 OBJECT 4010007506601010 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0774 = 5076737033023;
// N_GEN 1558 ekgdr.lst:1605 OBJECT 0111700506701477 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 10000
static const long long W_0775 = 141288278118461;
// N_GEN 1560 ekgdr.lst:1607 OBJECT 4010007550150075 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0776 = 175922892390410;
// N_GEN 1562 ekgdr.lst:1609 OBJECT 5000007540440012 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0777 = 30799110406144;
// N_GEN 1564 ekgdr.lst:1611 OBJECT 0700137202200000 [PROVED]
static const long long W_0778 = 35735243624509;
// N_GEN 1565 ekgdr.lst:1613 OBJECT 1010010240110075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 10000
static const long long W_0779 = 29695538404869;
// N_GEN 1567 ekgdr.lst:1615 OBJECT 0660101001117005 [TESTED] N2 R:
// +МОТТ/ШКЭ71=077005 +extra 10000
static const long long W_0780 = 30250513760322;
// N_GEN 1569 ekgdr.lst:1617 OBJECT 0670147710100102 [PROVED]
static const long long W_0781 = 141425714921533;
// N_GEN 1571 ekgdr.lst:1619 OBJECT 4012007540000075 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 20000
static const long long W_0782 = 35735245738045;
// N_GEN 1573 ekgdr.lst:1621 OBJECT 1010010250150075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 50000
static const long long W_0783 = 175922885690135;
// N_GEN 1575 ekgdr.lst:1623 OBJECT 5000007507001427 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0784 = 35735245721661;
// N_GEN 1577 ekgdr.lst:1625 OBJECT 1010010250110075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 10000
static const long long W_0785 = 29695538404869;
// N_GEN 1579 ekgdr.lst:1627 OBJECT 0660101001117005 [TESTED] N2 R:
// +МОТТ/ШКЭ71=077005 +extra 10000
static const long long W_0786 = 30250513760322;
// N_GEN 1581 ekgdr.lst:1629 OBJECT 0670147710100102 [PROVED]
static const long long W_0787 = 176610089107517;
// N_GEN 1583 ekgdr.lst:1631 OBJECT 5012007550000075 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 20000
static const long long W_0788 = 35735243640893;
// N_GEN 1585 ekgdr.lst:1633 OBJECT 1010010240150075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 50000
static const long long W_0789 = 140738512355328;
// N_GEN 1587 ekgdr.lst:1635 OBJECT 4000007502200000 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0790 = 108027169013760;
// N_GEN 1588 ekgdr.lst:1637 OBJECT 3044001102200000 [PROVED]
static const long long W_0791 = 2336613326892;
// N_GEN 1590 ekgdr.lst:1642 OBJECT 0042001100360054 [PROVED]
static const long long W_0792 = 17594956416244;
// N_GEN 1592 ekgdr.lst:1644 OBJECT 0400024510102364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0793 = 18223614447781;
// N_GEN 1594 ekgdr.lst:1646 OBJECT 0411140404150245 [PROVED]
static const long long W_0794 = 5351378562551;
// N_GEN 1596 ekgdr.lst:1648 OBJECT 0115676701126767 [TESTED] N2 L:
// +МОТТ/КОТ=076767 +extra 50000
static const long long W_0795 = 894949131508;
// N_GEN 1598 ekgdr.lst:1650 OBJECT 0015013710002364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0796 = 30796275056640;
// N_GEN 1600 ekgdr.lst:1652 OBJECT 0700112102200000 [PROVED]
static const long long W_0797 = 143211559125920;
// N_GEN 1601 ekgdr.lst:1654 OBJECT 4044001207001640 [PROVED]
static const long long W_0798 = 27501753303040;
// N_GEN 1603 ekgdr.lst:1656 OBJECT 0620150017100000 [PROVED]
static const long long W_0799 = 2336497533730;
// N_GEN 1605 ekgdr.lst:1658 OBJECT 0042000206601442 [PROVED]
static const long long W_0800 = 549756470272;
// N_GEN 1607 ekgdr.lst:1660 OBJECT 0010000002402000 [PROVED]
static const long long W_0801 = 158329675055107;
// N_GEN 1609 ekgdr.lst:1662 OBJECT 4400000002400003 [PROVED]
static const long long W_0802 = 204509163847845;
// N_GEN 1611 ekgdr.lst:1664 OBJECT 5640000004100245 [PROVED]
static const long long W_0803 = 2062909739635;
// N_GEN 1613 ekgdr.lst:1666 OBJECT 0036011700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0804 = 689109140272;
// N_GEN 1615 ekgdr.lst:1668 OBJECT 0012016206601460 [PROVED]
static const long long W_0805 = 692749796156;
// N_GEN 1617 ekgdr.lst:1670 OBJECT 0012051306601474 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0806 = 691407651448;
// N_GEN 1619 ekgdr.lst:1672 OBJECT 0012037306701170 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 20000
static const long long W_0807 = 27501634912256;
// N_GEN 1621 ekgdr.lst:1674 OBJECT 0620147113400000 [PROVED]
static const long long W_0808 = 11012356997125;
// N_GEN 1623 ekgdr.lst:1676 OBJECT 0240200350100005 [PROVED]
static const long long W_0809 = 2062188318787;
// N_GEN 1625 ekgdr.lst:1678 OBJECT 0036004400110103 [PROVED]
static const long long W_0810 = 11012305584128;
// N_GEN 1627 ekgdr.lst:1680 OBJECT 0240200044000000 [PROVED]
static const long long W_0811 = 11012358602752;
// N_GEN 1629 ekgdr.lst:1682 OBJECT 0240200356200000 [PROVED]
static const long long W_0812 = 176472002170998;
// N_GEN 1631 ekgdr.lst:1684 OBJECT 5010002700110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0813 = 11012305637376;
// N_GEN 1633 ekgdr.lst:1686 OBJECT 0240200044150000 [PROVED]
static const long long W_0814 = 158329675055107;
// N_GEN 1635 ekgdr.lst:1688 OBJECT 4400000002400003 [PROVED]
static const long long W_0815 = 30796275056640;
// N_GEN 1637 ekgdr.lst:1690 OBJECT 0700112102200000 [PROVED]
static const long long W_0816 = 205058903442219;
// N_GEN 1638 ekgdr.lst:1692 OBJECT 5647777706201453 [PROVED]
static const long long W_0817 = 51127291281408;
// N_GEN 1640 ekgdr.lst:1694 OBJECT 1350000002200000 [PROVED]
static const long long W_0818 = 11012358602752;
// N_GEN 1641 ekgdr.lst:1696 OBJECT 0240200356200000 [PROVED]
static const long long W_0819 = 176472002171660;
// N_GEN 1643 ekgdr.lst:1698 OBJECT 5010002700111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0820 = 203409661624343;
// N_GEN 1645 ekgdr.lst:1700 OBJECT 5620000050000027 [PROVED]
static const long long W_0821 = 18144710135926;
// N_GEN 1647 ekgdr.lst:1702 OBJECT 0410024500110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0822 = 203409661677591;
// N_GEN 1649 ekgdr.lst:1706 OBJECT 5620000050150027 [PROVED]
static const long long W_0823 = 203409661624343;
// N_GEN 1651 ekgdr.lst:1708 OBJECT 5620000050000027 [PROVED]
static const long long W_0824 = 30796275056640;
// N_GEN 1653 ekgdr.lst:1710 OBJECT 0700112102200000 [PROVED]
static const long long W_0825 = 11012356997125;
// N_GEN 1654 ekgdr.lst:1712 OBJECT 0240200350100005 [PROVED]
static const long long W_0826 = 894947074143;
// N_GEN 1656 ekgdr.lst:1714 OBJECT 0015013700120137 [PROVED]
static const long long W_0827 = 175921946166066;
// N_GEN 1658 ekgdr.lst:1716 OBJECT 5000000507001462 [PROVED]
static const long long W_0828 = 27501349732352;
// N_GEN 1660 ekgdr.lst:1718 OBJECT 0620145013500000 [PROVED]
static const long long W_0829 = 11012356997125;
// N_GEN 1662 ekgdr.lst:1720 OBJECT 0240200350100005 [PROVED]
static const long long W_0830 = 894948868923;
// N_GEN 1664 ekgdr.lst:1722 OBJECT 0015013707001473 [PROVED]
static const long long W_0831 = 551636698020;
// N_GEN 1666 ekgdr.lst:1724 OBJECT 0010016007001644 [PROVED]
static const long long W_0832 = 2199174283264;
// N_GEN 1668 ekgdr.lst:1726 OBJECT 0040001100100000 [PROVED]
static const long long W_0833 = 140737489011712;
// N_GEN 1670 ekgdr.lst:1728 OBJECT 4000000002402000 [PROVED]
static const long long W_0834 = 158879430868995;
// N_GEN 1672 ekgdr.lst:1730 OBJECT 4410000002400003 [PROVED]
static const long long W_0835 = 17594954408047;
// N_GEN 1674 ekgdr.lst:1732 OBJECT 0400024500360157 [PROVED]
static const long long W_0836 = 2199057891493;
// N_GEN 1676 ekgdr.lst:1734 OBJECT 0040000204100245 [PROVED]
static const long long W_0837 = 65970698256384;
// N_GEN 1678 ekgdr.lst:1736 OBJECT 1700000002200000 [PROVED]
static const long long W_0838 = 27501753303040;
// N_GEN 1679 ekgdr.lst:1738 OBJECT 0620150017100000 [PROVED]
static const long long W_0839 = 623273705477;
// N_GEN 1682 ekgdr.lst:1741 OBJECT 0011043600400005 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0840 = 29697418231973;
// N_GEN 1684 ekgdr.lst:1743 OBJECT 0660117004100245 [PROVED]
static const long long W_0841 = 2062758744350;
// N_GEN 1686 ekgdr.lst:1745 OBJECT 0036010600110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0842 = 2199092134520;
// N_GEN 1688 ekgdr.lst:1747 OBJECT 0040000406601170 [PROVED]
static const long long W_0843 = 2199258267663;
// N_GEN 1690 ekgdr.lst:1749 OBJECT 0040001600400017 [PROVED]
static const long long W_0844 = 90503802658831;
// N_GEN 1692 ekgdr.lst:1751 OBJECT 2445001700420017 [PROVED]
static const long long W_0845 = 414164157048;
// N_GEN 1694 ekgdr.lst:1753 OBJECT 0006015606701170 [PROVED]
static const long long W_0846 = 248833376395269;
// N_GEN 1696 ekgdr.lst:1755 OBJECT 7045001100420005 [PROVED]
static const long long W_0847 = 412316991493;
// N_GEN 1698 ekgdr.lst:1757 OBJECT 0006000000400005 [PROVED]
static const long long W_0848 = 82463355445252;
// N_GEN 1700 ekgdr.lst:1759 OBJECT 2257777700420004 [PROVED]
static const long long W_0849 = 204509162790912;
// N_GEN 1702 ekgdr.lst:1761 OBJECT 5640000000060000 [PROVED]
static const long long W_0850 = 2199091020803;
// N_GEN 1704 ekgdr.lst:1763 OBJECT 0040000402402003 [PROVED]
static const long long W_0851 = 27502188560384;
// N_GEN 1706 ekgdr.lst:1765 OBJECT 0620153213400000 [PROVED]
static const long long W_0852 = 97856539656192;
// N_GEN 1708 ekgdr.lst:1767 OBJECT 2620000022200000 [PROVED]
static const long long W_0853 = 176471986013184;
// N_GEN 1710 ekgdr.lst:1771 OBJECT 5010002602402000 [PROVED]
static const long long W_0854 = 203409660575744;
// N_GEN 1712 ekgdr.lst:1773 OBJECT 5620000044000000 [PROVED]
static const long long W_0855 = 10995178864639;
// N_GEN 1714 ekgdr.lst:1775 OBJECT 0240000356577777 [PROVED]
static const long long W_0856 = 27502090092544;
// N_GEN 1716 ekgdr.lst:1777 OBJECT 0620152423700000 [PROVED]
static const long long W_0857 = 30796275056640;
// N_GEN 1718 ekgdr.lst:1779 OBJECT 0700112102200000 [PROVED]
static const long long W_0858 = 11012308271104;
// N_GEN 1719 ekgdr.lst:1781 OBJECT 0240200056200000 [PROVED]
static const long long W_0859 = 158879430868995;
// N_GEN 1721 ekgdr.lst:1783 OBJECT 4410000002400003 [PROVED]
static const long long W_0860 = 97856539656192;
// N_GEN 1723 ekgdr.lst:1785 OBJECT 2620000022200000 [PROVED]
static const long long W_0861 = 175922241798143;
// N_GEN 1725 ekgdr.lst:1787 OBJECT 5000002656577777 [PROVED]
static const long long W_0862 = 27502190755840;
// N_GEN 1727 ekgdr.lst:1789 OBJECT 0620153223700000 [PROVED]
static const long long W_0863 = 30796275056640;
// N_GEN 1729 ekgdr.lst:1791 OBJECT 0700112102200000 [PROVED]
static const long long W_0864 = 27501753303040;
// N_GEN 1730 ekgdr.lst:1793 OBJECT 0620150017100000 [PROVED]
static const long long W_0865 = 2199108780904;
// N_GEN 1732 ekgdr.lst:1795 OBJECT 0040000506201550 [PROVED]
static const long long W_0866 = 50577547100154;
// N_GEN 1734 ekgdr.lst:1797 OBJECT 1340000056477772 [PROVED]
static const long long W_0867 = 203409762320384;
// N_GEN 1736 ekgdr.lst:1799 OBJECT 5620000650100000 [PROVED]
static const long long W_0868 = 11012308271110;
// N_GEN 1738 ekgdr.lst:1801 OBJECT 0240200056200006 [PROVED]
static const long long W_0869 = 87960930877443;
// N_GEN 1740 ekgdr.lst:1803 OBJECT 2400000002400003 [PROVED]
static const long long W_0870 = 27502349090816;
// N_GEN 1742 ekgdr.lst:1805 OBJECT 0620154357700000 [PROVED]
static const long long W_0871 = 30796275056640;
// N_GEN 1744 ekgdr.lst:1807 OBJECT 0700112102200000 [PROVED]
static const long long W_0872 = 11012301422597;
// N_GEN 1745 ekgdr.lst:1809 OBJECT 0240200024100005 [PROVED]
static const long long W_0873 = 11012346515574;
// N_GEN 1747 ekgdr.lst:1811 OBJECT 0240200300110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0874 = 140737488392478;
// N_GEN 1749 ekgdr.lst:1813 OBJECT 4000000000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0875 = 30247183482885;
// N_GEN 1751 ekgdr.lst:1815 OBJECT 0670117050100005 [PROVED]
static const long long W_0876 = 2062909825073;
// N_GEN 1753 ekgdr.lst:1817 OBJECT 0036011700360061 [PROVED]
static const long long W_0877 = 141630849941504;
// N_GEN 1755 ekgdr.lst:1819 OBJECT 4015000040000000 [PROVED]
static const long long W_0878 = 205058818506752;
// N_GEN 1757 ekgdr.lst:1821 OBJECT 5647777202200000 [PROVED]
static const long long W_0879 = 11012308271110;
// N_GEN 1758 ekgdr.lst:1823 OBJECT 0240200056200006 [PROVED]
static const long long W_0880 = 88510686692355;
// N_GEN 1760 ekgdr.lst:1825 OBJECT 2410000002402003 [PROVED]
static const long long W_0881 = 203409762287616;
// N_GEN 1762 ekgdr.lst:1827 OBJECT 5620000650000000 [PROVED]
static const long long W_0882 = 27502550417408;
// N_GEN 1764 ekgdr.lst:1829 OBJECT 0620155757700000 [PROVED]
static const long long W_0883 = 141287254654981;
// N_GEN 1766 ekgdr.lst:1831 OBJECT 4010000050000005 [PROVED]
static const long long W_0884 = 30796275056640;
// N_GEN 1768 ekgdr.lst:1833 OBJECT 0700112102200000 [PROVED]
static const long long W_0885 = 551619920804;
// N_GEN 1769 ekgdr.lst:1837 OBJECT 0010015707001644 [PROVED]
static const long long W_0886 = 160803761750848;
// N_GEN 1771 ekgdr.lst:1839 OBJECT 4444001306201500 [PROVED]
static const long long W_0887 = 9895608614912;
// N_GEN 1773 ekgdr.lst:1842 OBJECT 0220000017100000 [PROVED]
static const long long W_0888 = 2199107264591;
// N_GEN 1774 ekgdr.lst:1843 OBJECT 0040000500360117 [PROVED]
static const long long W_0889 = 2199090487375;
// N_GEN 1776 ekgdr.lst:1845 OBJECT 0040000400360117 [PROVED]
static const long long W_0890 = 620388024323;
// N_GEN 1778 ekgdr.lst:1847 OBJECT 0011016200400003 [PROVED]
static const long long W_0891 = 2336546218058;
// N_GEN 1780 ekgdr.lst:1849 OBJECT 0042000500360112 [PROVED]
static const long long W_0892 = 692781711373;
// N_GEN 1782 ekgdr.lst:1851 OBJECT 0012051500400015 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0893 = 176472163655702;
// N_GEN 1784 ekgdr.lst:1853 OBJECT 5010004050120026 [PROVED]
static const long long W_0894 = 229318019744676;
// N_GEN 1786 ekgdr.lst:1855 OBJECT 6411010306701644 [PROVED]
static const long long W_0895 = 27503172911104;
// N_GEN 1788 ekgdr.lst:1857 OBJECT 0620162466400000 [PROVED]
static const long long W_0896 = 2336694770639;
// N_GEN 1790 ekgdr.lst:1859 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0897 = 27503094562816;
// N_GEN 1792 ekgdr.lst:1861 OBJECT 0620162013500000 [PROVED]
static const long long W_0898 = 46179522510848;
// N_GEN 1794 ekgdr.lst:1863 OBJECT 1240000202200000 [PROVED]
static const long long W_0899 = 549756862631;
// N_GEN 1795 ekgdr.lst:1865 OBJECT 0010000004000247 [PROVED]
static const long long W_0900 = 11012300374016;
// N_GEN 1797 ekgdr.lst:1867 OBJECT 0240200020100000 [PROVED]
static const long long W_0901 = 10995167658149;
// N_GEN 1799 ekgdr.lst:1869 OBJECT 0240000304000245 [PROVED]
static const long long W_0902 = 195988213762260;
// N_GEN 1801 ekgdr.lst:1871 OBJECT 5444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0903 = 555779883175;
// N_GEN 1803 ekgdr.lst:1873 OBJECT 0010054704000247 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 00000
static const long long W_0904 = 18144710755328;
// N_GEN 1805 ekgdr.lst:1875 OBJECT 0410024502402000 [PROVED]
static const long long W_0905 = 27503062056960;
// N_GEN 1807 ekgdr.lst:1877 OBJECT 0620161617500000 [PROVED]
static const long long W_0906 = 11012346486849;
// N_GEN 1809 ekgdr.lst:1879 OBJECT 0240200300020101 [PROVED]
static const long long W_0907 = 11012301389824;
// N_GEN 1811 ekgdr.lst:1881 OBJECT 0240200024000000 [PROVED]
static const long long W_0908 = 11012346486849;
// N_GEN 1813 ekgdr.lst:1883 OBJECT 0240200300020101 [PROVED]
static const long long W_0909 = 11012296736768;
// N_GEN 1815 ekgdr.lst:1885 OBJECT 0240200002200000 [PROVED]
static const long long W_0910 = 87960930877443;
// N_GEN 1816 ekgdr.lst:1887 OBJECT 2400000002400003 [PROVED]
static const long long W_0911 = 138631971409;
// N_GEN 1818 ekgdr.lst:1889 OBJECT 0002010707001121 [PROVED]
static const long long W_0912 = 2336534708228;
// N_GEN 1820 ekgdr.lst:1891 OBJECT 0042000424440004 [PROVED]
static const long long W_0913 = 2199118823439;
// N_GEN 1822 ekgdr.lst:1893 OBJECT 0040000554440017 [PROVED]
static const long long W_0914 = 46179637037268;
// N_GEN 1824 ekgdr.lst:1895 OBJECT 1240001067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0915 = 108027203814275;
// N_GEN 1826 ekgdr.lst:1897 OBJECT 3044001307001603 [PROVED]
static const long long W_0916 = 2336496853159;
// N_GEN 1828 ekgdr.lst:1901 OBJECT 0042000204120247 [PROVED]
static const long long W_0917 = 30801962532864;
// N_GEN 1830 ekgdr.lst:1903 OBJECT 0700164402200000 [PROVED]
static const long long W_0918 = 141287245939608;
// N_GEN 1831 ekgdr.lst:1905 OBJECT 4010000006601630 [PROVED]
static const long long W_0919 = 27489132642304;
// N_GEN 1833 ekgdr.lst:1907 OBJECT 0620011777100000 [PROVED]
static const long long W_0920 = 11012356997153;
// N_GEN 1835 ekgdr.lst:1909 OBJECT 0240200350100041 [PROVED]
static const long long W_0921 = 18226996052001;
// N_GEN 1837 ekgdr.lst:1911 OBJECT 0411171550000041 [PROVED]
static const long long W_0922 = 141287395201140;
// N_GEN 1839 ekgdr.lst:1913 OBJECT 4010001100110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0923 = 2062500810785;
// N_GEN 1841 ekgdr.lst:1915 OBJECT 0036006650150041 [PROVED]
static const long long W_0924 = 175922415927889;
// N_GEN 1843 ekgdr.lst:1917 OBJECT 5000004107001121 [PROVED]
static const long long W_0925 = 2063345963075;
// N_GEN 1845 ekgdr.lst:1919 OBJECT 0036015100150103 [PROVED]
static const long long W_0926 = 30801962532864;
// N_GEN 1847 ekgdr.lst:1921 OBJECT 0700164402200000 [PROVED]
static const long long W_0927 = 27489132642304;
// N_GEN 1848 ekgdr.lst:1923 OBJECT 0620011777100000 [PROVED]
static const long long W_0928 = 176472186720374;
// N_GEN 1850 ekgdr.lst:1925 OBJECT 5010004200110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0929 = 140737498873926;
// N_GEN 1852 ekgdr.lst:1927 OBJECT 4000000050100106 [PROVED]
static const long long W_0930 = 2063211814952;
// N_GEN 1854 ekgdr.lst:1929 OBJECT 0036014100360050 [PROVED]
static const long long W_0931 = 141630841606235;
// N_GEN 1856 ekgdr.lst:1931 OBJECT 4015000000150133 [PROVED]
static const long long W_0932 = 11012354867200;
// N_GEN 1858 ekgdr.lst:1933 OBJECT 0240200340000000 [PROVED]
static const long long W_0933 = 136340130299904;
// N_GEN 1861 ekgdr.lst:1936 OBJECT 3700005102200000 [TESTED] N2 L:
// +РЕСУРС/К300=010051 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0934 = 29695538180096;
// N_GEN 1862 ekgdr.lst:1938 OBJECT 0660101000230000 [PROVED]
static const long long W_0935 = 2199258435075;
// N_GEN 1864 ekgdr.lst:1940 OBJECT 0040001601107003 [TESTED] N2 R:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0936 = 246910189011576;
// N_GEN 1866 ekgdr.lst:1942 OBJECT 7011010206701170 [PROVED]
static const long long W_0937 = 5008349237314;
// N_GEN 1868 ekgdr.lst:1944 OBJECT 0110703070110102 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0938 = 29702590857282;
// N_GEN 1870 ekgdr.lst:1946 OBJECT 0660165430100102 [PROVED]
static const long long W_0939 = 688840737599;
// N_GEN 1872 ekgdr.lst:1948 OBJECT 0012014206701477 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0940 = 5008318062099;
// N_GEN 1875 ekgdr.lst:1951 OBJECT 0110702701157023 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0941 = 246910188978696;
// N_GEN 1877 ekgdr.lst:1953 OBJECT 7011010206601010 [PROVED]
static const long long W_0942 = 11012354920509;
// N_GEN 1879 ekgdr.lst:1955 OBJECT 0240200340150075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 50000
static const long long W_0943 = 140738526478402;
// N_GEN 1881 ekgdr.lst:1957 OBJECT 4000007570100102 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0944 = 5351579848195;
// N_GEN 1883 ekgdr.lst:1959 OBJECT 0115700301007003 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 50000
static const long long W_0945 = 248764541174550;
// N_GEN 1885 ekgdr.lst:1961 OBJECT 7044000207001426 [PROVED]
static const long long W_0946 = 2336697212995;
// N_GEN 1888 ekgdr.lst:1966 OBJECT 0042001600360103 [PROVED]
static const long long W_0947 = 29702886645827;
// N_GEN 1890 ekgdr.lst:1968 OBJECT 0660167600360103 [PROVED]
static const long long W_0948 = 29702450454542;
// N_GEN 1892 ekgdr.lst:1970 OBJECT 0660164400420016 [PROVED]
static const long long W_0949 = 2062825947149;
// N_GEN 1894 ekgdr.lst:1972 OBJECT 0036011200400015 [PROVED]
static const long long W_0950 = 576545919043;
// N_GEN 1896 ekgdr.lst:1974 OBJECT 0010307464110103 [TESTED] N2 L:
// +ДИСП70/ШКЗЛ=003074 +extra 00000
static const long long W_0951 = 30252650758205;
// N_GEN 1898 ekgdr.lst:1976 OBJECT 0670167640100075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0952 = 17594989609892;
// N_GEN 1900 ekgdr.lst:1978 OBJECT 0400024706601644 [PROVED]
static const long long W_0953 = 1305670189069;
// N_GEN 1902 ekgdr.lst:1980 OBJECT 0023000000400015 [PROVED]
static const long long W_0954 = 2336710763764;
// N_GEN 1904 ekgdr.lst:1982 OBJECT 0042001664122364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
static const long long W_0955 = 2062741967001;
// N_GEN 1906 ekgdr.lst:1984 OBJECT 0036010500110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0956 = 29702887604391;
// N_GEN 1908 ekgdr.lst:1986 OBJECT 0660167604100247 [PROVED]
static const long long W_0957 = 229386722476984;
// N_GEN 1910 ekgdr.lst:1988 OBJECT 6412010207001670 [PROVED]
static const long long W_0958 = 554571531267;
// N_GEN 1912 ekgdr.lst:1990 OBJECT 0010043702402003 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 00000
static const long long W_0959 = 2199323181056;
// N_GEN 1914 ekgdr.lst:1992 OBJECT 0040002170100000 [PROVED]
static const long long W_0960 = 30801962532864;
// N_GEN 1916 ekgdr.lst:1994 OBJECT 0700164402200000 [PROVED]
static const long long W_0961 = 70369817935872;
// N_GEN 1917 ekgdr.lst:1996 OBJECT 2000010000040000 [PROVED]
static const long long W_0962 = 131071;
// N_GEN 1918 ekgdr.lst:1997 OBJECT 0000000000377777 [PROVED]
static const long long W_0963 = 31;
// N_GEN 1919 ekgdr.lst:1998 OBJECT 0000000000000037 [PROVED]
static const long long W_0964 = 992;
// N_GEN 1920 ekgdr.lst:1999 OBJECT 0000000000001740 [PROVED]
static const long long W_0965 = 31744;
// N_GEN 1921 ekgdr.lst:2000 OBJECT 0000000000076000 [PROVED]
static const long long W_0966 = 1015808;
// N_GEN 1922 ekgdr.lst:2001 OBJECT 0000000003700000 [PROVED]
static const long long W_0967 = 32505856;
// N_GEN 1923 ekgdr.lst:2002 OBJECT 0000000174000000 [PROVED]
static const long long W_0968 = 1040187392;
// N_GEN 1924 ekgdr.lst:2003 OBJECT 0000007600000000 [PROVED]
static const long long W_0969 = 33285996544;
// N_GEN 1925 ekgdr.lst:2004 OBJECT 0000370000000000 [PROVED]
static const long long W_0970 = 1065151889408;
// N_GEN 1926 ekgdr.lst:2005 OBJECT 0017400000000000 [PROVED]
static const long long W_0971 = 34084860461056;
// N_GEN 1927 ekgdr.lst:2006 OBJECT 0760000000000000 [PROVED]
static const long long W_0972 = 4295495516261;
// N_GEN 1928 ekgdr.lst:2007 OBJECT 0076403737000145 [PROVED]
static const long long W_0973 = 281474974614527;
// N_GEN 1930 ekgdr.lst:2009 OBJECT 7777777770001777 [PROVED]
static const long long W_0974 = 131192;
// N_GEN 1931 ekgdr.lst:2010 OBJECT 0000000000400170 [PROVED]
static const long long W_0975 = 0;
// N_GEN ekgdr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0976 = 0;
// N_GEN ekgdr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0977 = 0;
// N_GEN ekgdr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0978 = 0;
// N_GEN ekgdr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0979 = 4932632576;
// N_GEN 1936 ekgdr.lst:2015 OBJECT 0000044600400000 [PROVED]
static const long long W_0980 = 4915855360;
// N_GEN 1937 ekgdr.lst:2016 OBJECT 0000044500400000 [PROVED]
static const long long W_0981 = 4966187008;
// N_GEN 1938 ekgdr.lst:2017 OBJECT 0000045000400000 [PROVED]
static const long long W_0982 = 151587081;
// N_GEN 1939 ekgdr.lst:2018 OBJECT 0000001102204411 [PROVED]
static const long long W_0983 = 138538465099776;
// N_GEN 1940 ekgdr.lst:2019 OBJECT 3740000000000000 [PROVED]
static const long long W_0984 = 130446059519345;
// N_GEN ekgdr.lst:0 OBJECT 3552172702436561 [PROVED]
static const long long W_0985 = 252645135;
// N_GEN ekgdr.lst:0 OBJECT 0000001703607417 [PROVED]
static const long long W_0986 = 32765;
// N_GEN ekgdr.lst:0 OBJECT 0000000000077775 [PROVED]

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
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "×")) return 0x14;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Ж^")) return 0xa6;
    if (!strcmp(tok, "Н^")) return 0xad;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С^")) return 0xb1;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "≡^")) return 0xd5;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤^")) return 0xfc;
    if (!strcmp(tok, "⩽")) return 0x4e;
    if (!strcmp(tok, "⩾")) return 0x4f;
    if (!strcmp(tok, "⩾^")) return 0xcf;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST ekgdr.lst:21 N_GEN 0080 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:22 N_GEN 0081 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000300101345
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST ekgdr.lst:23 N_GEN 0082 КОМАНДА 00 000 0000  ЗП    БУДГДР
// GENERATED/FROM-LST ekgdr.lst:24 N_GEN 0083 КОМАНДА 07 010 0000  СЧ    П-Р(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/БУДГДР=002656 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/РЯ1=010031 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000265634100031
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST ekgdr.lst:25 N_GEN 0084 КОМАНДА 01 26 00015 10015 ПО ПП
// GENERATED/FROM-LST ekgdr.lst:26 N_GEN 0085 КОМАНДА 10 010 0044  СЧ    36(М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660001540100044
    // TEXT ’ _ , 0^ 0^ Д
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST ekgdr.lst:27 N_GEN 0086 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST ekgdr.lst:28 N_GEN 0087 КОМАНДА 01 000 0737 10737 ЗП ДМ7
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016604000737
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST ekgdr.lst:29 N_GEN 0088 КОМАНДА 01 006 0734 10734 ВЧОБ ЧЭК
// GENERATED/FROM-LST ekgdr.lst:30 N_GEN 0089 КОМАНДА 03 24 00044  УИА   36(М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0406073416400044
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST ekgdr.lst:31 N_GEN 0090 КОМАНДА 07 27 0000 ПЕ КП25-Р(М7)
// GENERATED/FROM-LST ekgdr.lst:32 N_GEN 0091 КОМАНДА 01 010 0737 10737 СЧ ДМ7
// GENERATED/FROM-LST/N2 L: +РЕСУРС/КП25=010130 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670013004100737
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST ekgdr.lst:33 N_GEN 0092 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST ekgdr.lst:34 N_GEN 0093 КОМАНДА 01 27 00025 10025 ПЕ ТГДР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005015506700025
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST ekgdr.lst:35 N_GEN 0094 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST ekgdr.lst:36 N_GEN 0095 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040000300050531
    // TEXT 2 _ 3 _ ∧ ―
    emit_text_word(TEXT_01, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST ekgdr.lst:37 N_GEN 0096 КОМАНДА 01 26 00013 10013 ПО ТГД
// GENERATED/FROM-LST ekgdr.lst:38 N_GEN 0097 КОМАНДА 01 010 1714 11714 СЧ ШКАЛА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660001304101714
    // TEXT ’ _ - ⏨ 3^ Z^
    emit_text_word(TEXT_02, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST ekgdr.lst:39 N_GEN 0098 КОМАНДА 03 011 0103  И     Е48(М3)
// GENERATED/FROM-LST ekgdr.lst:40 N_GEN 0099 КОМАНДА 01 26 00013 10013 ПО ТГД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1411010306600013
    // TEXT Р ⏨^ J ’ _ -
    emit_text_word(TEXT_03, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST ekgdr.lst:41 N_GEN 0100 КОМАНДА 01 22 00117 10117 МОДА
// ЕСПОД
// GENERATED/FROM-LST ekgdr.lst:42 N_GEN 0101 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620011777100000
    // TEXT * _ ⩾ ␤^ 0^ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ТГД ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST ekgdr.lst:43 N_GEN 0102 КОМАНДА 01 010 0737 10737 ТГД СЧ
// ДМ7
// GENERATED/FROM-LST ekgdr.lst:44 N_GEN 0103 КОМАНДА 00 006 0000  ВЧОБ  П50
// GENERATED/FROM-LST/N2 R: +ДИСП70/П50=000530 +extra 60000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410073700060530
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST ekgdr.lst:45 N_GEN 0104 КОМАНДА 01 26 00025 10025 ПО ТГДР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660002502200000
    // TEXT ’ _ = 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: ПП ===
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST ekgdr.lst:47 N_GEN 0105 КОМАНДА 00 010 0000 ПП СЧ ОПТИМ+1
// GENERATED/FROM-LST ekgdr.lst:48 N_GEN 0106 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010265500110166
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST ekgdr.lst:49 N_GEN 0107 КОМАНДА 01 27 00024 10024 ПЕ НЭКС
// GENERATED/FROM-LST ekgdr.lst:50 N_GEN 0108 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670002467104516
    // TEXT ’ 0^ × "^ 9^ ⩽
    emit_text_word(TEXT_06, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST ekgdr.lst:51 N_GEN 0109 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekgdr.lst:52 N_GEN 0110 КОМАНДА 01 000 0737 10737 ЗП ДМ7
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007004000737
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST ekgdr.lst:53 N_GEN 0111 КОМАНДА 00 015 0000  ИЛИ   ОПТИМ+1
// GENERATED/FROM-LST ekgdr.lst:54 N_GEN 0112 КОМАНДА 00 000 0000  ЗП    ОПТИМ+1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015265500002655
    // TEXT _ ≡^ Н^ _ 5 Н^
    emit_text_word(TEXT_07, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST ekgdr.lst:55 N_GEN 0113 КОМАНДА 01 010 0737 10737 СЧ ДМ7
// GENERATED/FROM-LST ekgdr.lst:56 N_GEN 0114 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410073700360076
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST ekgdr.lst:57 N_GEN 0115 КОМАНДА 01 015 0246 10246 ИЛИ КС
// GENERATED/FROM-LST ekgdr.lst:58 N_GEN 0116 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// СВС: НОММБ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415024600130606
    // TEXT ⏨ ∨^ Ж^ _ С^ 6^
    emit_text_word(TEXT_08, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST ekgdr.lst:60 N_GEN 0117 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0019, f);
    // === SECTION: НЭКС ===
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST ekgdr.lst:61 N_GEN 0118 КОМАНДА 00 23 0000 НЭКС МОД
// ОПТИМ+1
// GENERATED/FROM-LST ekgdr.lst:62 N_GEN 0119 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230265526400000
    emit_word(W_0020, f);
    // === SECTION: ТГДР ===
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST ekgdr.lst:63 N_GEN 0120 КОМАНДА 00 042 0007 ТГДР СЧИ М7
// GENERATED/FROM-LST ekgdr.lst:64 N_GEN 0121 КОМАНДА 01 000 0737 10737 ЗП ДМ7
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000704000737
    // TEXT 2 А 7 ⏨ 1 ′^
    emit_text_word(TEXT_09, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST ekgdr.lst:65 N_GEN 0122 КОМАНДА 01 010 0757 10757 СЧ ККШ
// GENERATED/FROM-LST ekgdr.lst:66 N_GEN 0123 КОМАНДА 01 000 0754 10754 ЗП КШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410075704000754
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST ekgdr.lst:67 N_GEN 0124 КОМАНДА 01 000 1724 11724 ЗП ЗШ
// GENERATED/FROM-LST ekgdr.lst:68 N_GEN 0125 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172400130132
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST ekgdr.lst:69 N_GEN 0126 КОМАНДА 01 000 1723 11723 ЗП БК
// GENERATED/FROM-LST ekgdr.lst:70 N_GEN 0127 КОМАНДА 07 010 0000  СЧ    П-Р(М7)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/РЯ1=010031 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400172334100031
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST ekgdr.lst:71 N_GEN 0128 КОМАНДА 05 26 0000 ПО КАН-К(М5)
// GENERATED/FROM-LST ekgdr.lst:72 N_GEN 0129 КОМАНДА 10 010 0044  СЧ    36(М10)
// GENERATED/FROM-LST/N2 L: +КАНАЛ/КАН=020565 -КАНАЛ/КАНАЛ=020000 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660056540100044
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST ekgdr.lst:73 N_GEN 0130 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST ekgdr.lst:74 N_GEN 0131 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016600050531
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST ekgdr.lst:75 N_GEN 0132 КОМАНДА 05 26 0000 ПО КАН-К(М5)
// GENERATED/FROM-LST ekgdr.lst:76 N_GEN 0133 КОМАНДА 01 22 01477 11477 МОДА
// НЕТЛ
// GENERATED/FROM-LST/N2 L: +КАНАЛ/КАН=020565 -КАНАЛ/КАНАЛ=020000 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660056506201477
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST ekgdr.lst:77 N_GEN 0134 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ekgdr.lst:78 N_GEN 0135 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST ekgdr.lst:82 N_GEN 0136 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    // TEXT 9 _ _ "^ ’^ ⩾^
    emit_text_word(TEXT_10, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST ekgdr.lst:83 N_GEN 0137 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:84 N_GEN 0138 КОМАНДА 10 23 00044  МОД   36(М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000042300044
    // TEXT 0^ 0^ _ 9^ 0^ Д
    emit_text_word(TEXT_11, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST ekgdr.lst:85 N_GEN 0139 КОМАНДА 01 30 00037 10037 ПБ
// ЭКСТ-1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700003702200000
    // TEXT ≠ _ : 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ЭКСТ ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST ekgdr.lst:87 N_GEN 0140 КОМАНДА 00 010 0000 ЭКСТ СЧ 0
// GENERATED/FROM-LST ekgdr.lst:88 N_GEN 0141 КОМАНДА 01 30 01644 11644 ПБ ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000007001644
    // TEXT _ 0^ _ ≠ 3 Д^
    emit_text_word(TEXT_13, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST ekgdr.lst:89 N_GEN 0142 КОМАНДА 10 010 0000 СЧ (М10) СМ
// ПОЛЬЗ
// GENERATED/FROM-LST ekgdr.lst:90 N_GEN 0143 КОМАНДА 01 30 01644 11644 ПБ ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    // TEXT 0^ 0^ _ ≠ 3 Д^
    emit_text_word(TEXT_14, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST ekgdr.lst:91 N_GEN 0144 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:92 N_GEN 0145 КОМАНДА 01 30 01644 11644 ПБ ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    // TEXT 0^ 0^ _ ≠ 3 Д^
    emit_text_word(TEXT_15, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST ekgdr.lst:93 N_GEN 0146 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:94 N_GEN 0147 КОМАНДА 01 30 01644 11644 ПБ ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST ekgdr.lst:95 N_GEN 0148 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST ekgdr.lst:96 N_GEN 0149 КОМАНДА 01 30 00315 10315 ПБ
// ЗАБКАН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001107000315
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST ekgdr.lst:97 N_GEN 0150 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST ekgdr.lst:98 N_GEN 0151 КОМАНДА 01 30 00612 10612 ПБ ОБМАН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001107000612
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST ekgdr.lst:99 N_GEN 0152 КОМАНДА 10 010 0011 СЧ 9(М10) М15
// GENERATED/FROM-LST ekgdr.lst:100 N_GEN 0153 КОМАНДА 01 30 00250 10250 ПБ
// ОАБКАН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001107000250
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST ekgdr.lst:101 N_GEN 0154 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:102 N_GEN 0155 КОМАНДА 01 30 00274 10274 ПБ
// ПЕРВХ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007000274
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST ekgdr.lst:103 N_GEN 0156 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:104 N_GEN 0157 КОМАНДА 01 30 00176 10176 ПБ
// ЗАКЛНТ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007000176
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST ekgdr.lst:105 N_GEN 0158 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:106 N_GEN 0159 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST ekgdr.lst:107 N_GEN 0160 КОМАНДА 01 010 0735 10735 СЧ
// ВЕРСИЯ
// GENERATED/FROM-LST ekgdr.lst:108 N_GEN 0161 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410073507001644
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST ekgdr.lst:109 N_GEN 0162 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:110 N_GEN 0163 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST ekgdr.lst:111 N_GEN 0164 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:112 N_GEN 0165 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST ekgdr.lst:113 N_GEN 0166 КОМАНДА 10 010 0043 СЧ 35(М10)
// GENERATED/FROM-LST ekgdr.lst:114 N_GEN 0167 КОМАНДА 01 30 00213 10213 ПБ
// ЭКВРЕ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004307000213
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST ekgdr.lst:115 N_GEN 0168 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:116 N_GEN 0169 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST ekgdr.lst:117 N_GEN 0170 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:118 N_GEN 0171 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST ekgdr.lst:119 N_GEN 0172 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:120 N_GEN 0173 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST ekgdr.lst:121 N_GEN 0174 КОМАНДА 10 010 0041 СЧ 33(М10)
// GENERATED/FROM-LST ekgdr.lst:122 N_GEN 0175 КОМАНДА 01 30 00223 10223 ПБ ЭКВР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004107000223
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST ekgdr.lst:123 N_GEN 0176 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:124 N_GEN 0177 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST ekgdr.lst:125 N_GEN 0178 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:126 N_GEN 0179 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST ekgdr.lst:127 N_GEN 0180 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:128 N_GEN 0181 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST ekgdr.lst:129 N_GEN 0182 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:130 N_GEN 0183 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST ekgdr.lst:131 N_GEN 0184 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:132 N_GEN 0185 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST ekgdr.lst:133 N_GEN 0186 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:134 N_GEN 0187 КОМАНДА 01 30 00152 10152 ПБ
// Э6230
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007000152
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST ekgdr.lst:135 N_GEN 0188 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekgdr.lst:136 N_GEN 0189 КОМАНДА 01 30 00201 10201 ПБ ДАЙБ
// ЗАКАЗ БУФ. СТРАНИЦЫ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000007000201
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST ekgdr.lst:137 N_GEN 0190 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:138 N_GEN 0191 КОМАНДА 01 30 00263 10263 ПБ ОСВЛ
// ОСВОБОЖ.СТРАНИЦЫ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007000263
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST ekgdr.lst:139 N_GEN 0192 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:140 N_GEN 0193 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST ekgdr.lst:141 N_GEN 0194 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:142 N_GEN 0195 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST ekgdr.lst:143 N_GEN 0196 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:146 N_GEN 0197 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST ekgdr.lst:147 N_GEN 0198 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:148 N_GEN 0199 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001644
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST ekgdr.lst:149 N_GEN 0200 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekgdr.lst:150 N_GEN 0201 КОМАНДА 01 30 00274 10274 ПБ
// ПЕРВХ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000007000274
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST ekgdr.lst:151 N_GEN 0202 КОМАНДА 15 24 77777 УИА -1(М15)
// GENERATED/FROM-LST ekgdr.lst:152 N_GEN 0203 КОМАНДА 01 30 00361 10361 ПБ ЭКСЗ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777707000361
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST ekgdr.lst:153 N_GEN 0204 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekgdr.lst:154 N_GEN 0205 КОМАНДА 01 30 00762 10762 ПБ НАЧ
// 41 ПОТОК ВВОДА-ВЫВОДА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000007000762
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST ekgdr.lst:155 N_GEN 0206 КОМАНДА 00 042 0006 СЧИ М6 ВЫДАЧА
// НА РЕАЛ. УСТР.
// GENERATED/FROM-LST ekgdr.lst:156 N_GEN 0207 КОМАНДА 01 30 00163 10163 ПБ
// Э6442
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000607000163
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST ekgdr.lst:157 N_GEN 0208 КОМАНДА 00 010 0000  СЧ    П77777
// GENERATED/FROM-LST ekgdr.lst:158 N_GEN 0209 КОМАНДА 01 30 00767 10767 ПБ Э43
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016607000767
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST ekgdr.lst:159 N_GEN 0210 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST ekgdr.lst:160 N_GEN 0211 КОМАНДА 01 30 01265 11265 ПБ Э44
// ПРОПУСК ВЫВОДА 44
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010307001265
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST ekgdr.lst:161 N_GEN 0212 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:162 N_GEN 0213 КОМАНДА 01 30 01270 11270 ПБ Э45
// ОТКАЗ ОТ СП 45
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000307001270
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST ekgdr.lst:163 N_GEN 0214 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST ekgdr.lst:164 N_GEN 0215 КОМАНДА 01 30 01355 11355 ПБ Э462
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001107001355
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST ekgdr.lst:165 N_GEN 0216 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST ekgdr.lst:166 N_GEN 0217 КОМАНДА 01 30 01436 11436 ПБ К47
// М34 М35
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001107001436
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST ekgdr.lst:167 N_GEN 0218 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST ekgdr.lst:168 N_GEN 0219 КОМАНДА 01 30 01506 11506 ПБ Э50
// ИР1-17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001107001506
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST ekgdr.lst:169 N_GEN 0220 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST ekgdr.lst:170 N_GEN 0221 КОМАНДА 01 30 01540 11540 ПБ Э51
// М20 М27 М33
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001107001540
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST ekgdr.lst:171 N_GEN 0222 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST ekgdr.lst:172 N_GEN 0223 КОМАНДА 01 30 01566 11566 ПБ Э52
// ОЗУ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001107001566
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST ekgdr.lst:173 N_GEN 0224 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/FROM-LST ekgdr.lst:174 N_GEN 0225 КОМАНДА 01 30 01626 11626 ПБ
// Э6253 Э62 ’53’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001207001626
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST ekgdr.lst:175 N_GEN 0226 КОМАНДА 12 010 0044 СЧ 36(М12)
// GENERATED/FROM-LST ekgdr.lst:176 N_GEN 0227 КОМАНДА 01 30 01635 11635 ПБ
// Э6254 54
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010004407001635
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST ekgdr.lst:177 N_GEN 0228 КОМАНДА 01 26 01435 11435 ПО
// ДЛГЛАВ
// GENERATED/FROM-LST ekgdr.lst:178 N_GEN 0229 КОМАНДА 01 30 01637 11637 ПБ Э55
// 55
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660143507001637
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST ekgdr.lst:179 N_GEN 0230 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST ekgdr.lst:180 N_GEN 0231 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700307001644
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST ekgdr.lst:181 N_GEN 0232 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:182 N_GEN 0233 КОМАНДА 01 30 01646 11646 ПБ Э57
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000007001646
    emit_word(W_0078, f);
    // === SECTION: ЕСПОД ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST ekgdr.lst:183 N_GEN 0234 КОМАНДА 00 24 00003 ЕСПОД УИА 3
// GENERATED/FROM-LST ekgdr.lst:184 N_GEN 0235 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000340100000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST ekgdr.lst:185 N_GEN 0236 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST ekgdr.lst:186 N_GEN 0237 КОМАНДА 01 27 00143 10143 ПЕ МСП
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010606700143
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST ekgdr.lst:187 N_GEN 0238 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:188 N_GEN 0239 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000400011
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST ekgdr.lst:189 N_GEN 0240 КОМАНДА 01 26 00127 10127 ПО
// НЕТЗАД
// GENERATED/FROM-LST ekgdr.lst:190 N_GEN 0241 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660012700050531
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST ekgdr.lst:191 N_GEN 0242 КОМАНДА 01 26 00127 10127 ПО
// НЕТЗАД
// GENERATED/FROM-LST ekgdr.lst:192 N_GEN 0243 КОМАНДА 06 010 0102 СЧ Е48-1(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660012730100102
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST ekgdr.lst:193 N_GEN 0244 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST ekgdr.lst:194 N_GEN 0245 КОМАНДА 01 27 00130 10130 ПЕ
// НЕАРХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012014206700130
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST ekgdr.lst:195 N_GEN 0246 КОМАНДА 00 010 0000  СЧ    Ш1
// GENERATED/FROM-LST ekgdr.lst:196 N_GEN 0247 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Ш1=003004 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010300444110102
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST ekgdr.lst:197 N_GEN 0248 КОМАНДА 01 27 00141 10141 ПЕ АРХ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670014102200000
    emit_word(W_0086, f);
    // === SECTION: НЕТЗАД ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST ekgdr.lst:199 N_GEN 0249 КОМАНДА 00 010 0000 НЕТЗАД СЧ 0
// GENERATED/FROM-LST ekgdr.lst:200 N_GEN 0250 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000007001644
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST ekgdr.lst:202 N_GEN 0252 КОМАНДА 10 010 0000 СЧ ПОДЧ(М10)
// GENERATED/FROM-LST ekgdr.lst:203 N_GEN 0253 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010011344110102
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST ekgdr.lst:204 N_GEN 0254 КОМАНДА 01 27 00141 10141 ПЕ АРХ
// GENERATED/FROM-LST ekgdr.lst:205 N_GEN 0255 КОМАНДА 00 010 0000  СЧ    ШКГР
// GENERATED/FROM-LST/N2 R: +ГРУППА/ШКГР=073032 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670014101103032
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST ekgdr.lst:206 N_GEN 0256 КОМАНДА 06 011 0102 И Е48-1(М6)
// GENERATED/FROM-LST ekgdr.lst:207 N_GEN 0257 КОМАНДА 01 26 00127 10127 ПО
// НЕТЗАД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3011010206600127
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST ekgdr.lst:208 N_GEN 0258 КОМАНДА 12 24 77761 УИА -15(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247776102200000
    emit_word(W_0091, f);
    // === SECTION: СЛГРУ ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST ekgdr.lst:212 N_GEN 0259 КОМАНДА 12 010 0000 СЛГРУ СЧ
// ГЛГРУП+15(М12)
// GENERATED/FROM-LST ekgdr.lst:213 N_GEN 0260 КОМАНДА 06 011 0102 И Е48-1(М6)
// GENERATED/FROM-LST/N2 L: +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5110303130110102
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST ekgdr.lst:214 N_GEN 0261 КОМАНДА 01 26 00137 10137 ПО НЕТТ
// GENERATED/FROM-LST ekgdr.lst:215 N_GEN 0262 КОМАНДА 12 010 0000 СЧ
// ЗАГРУП+15(М12)
// GENERATED/FROM-LST/N2 R: +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660013751103072
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST ekgdr.lst:216 N_GEN 0263 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST ekgdr.lst:217 N_GEN 0264 КОМАНДА 01 27 00141 10141 ПЕ АРХ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4411010206700141
    emit_word(W_0094, f);
    // === SECTION: НЕТТ ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST ekgdr.lst:218 N_GEN 0265 КОМАНДА 01 22 00134 10134 НЕТТ
// МОДА СЛГРУ
// GENERATED/FROM-LST ekgdr.lst:219 N_GEN 0266 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620013453700000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST ekgdr.lst:220 N_GEN 0267 КОМАНДА 01 30 00127 10127 ПБ
// НЕТЗАД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700012702200000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST ekgdr.lst:223 N_GEN 0269 КОМАНДА 11 23 0000 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST ekgdr.lst:224 N_GEN 0270 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4630222252400000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST ekgdr.lst:225 N_GEN 0271 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0098, f);
    // === SECTION: МСП ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST ekgdr.lst:227 N_GEN 0272 КОМАНДА 10 010 0000 МСП СЧ
// ПОДЧ(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010011302200000
    emit_word(W_0099, f);
    // === SECTION: НЕЧЕТ ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST ekgdr.lst:229 N_GEN 0273 КОМАНДА 01 26 00127 10127 НЕЧЕТ
// ПО НЕТЗАД
// GENERATED/FROM-LST ekgdr.lst:230 N_GEN 0274 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660012704000247
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST ekgdr.lst:231 N_GEN 0275 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST ekgdr.lst:232 N_GEN 0276 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000400011
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST ekgdr.lst:233 N_GEN 0277 КОМАНДА 11 23 0000 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST ekgdr.lst:234 N_GEN 0278 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4630222252400000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST ekgdr.lst:235 N_GEN 0279 КОМАНДА 12 010 0000 СЧ ШИФРМ(М12)
// GENERATED/FROM-LST ekgdr.lst:236 N_GEN 0280 КОМАНДА 10 012 0000  НТЖ   (М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010007740120000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST ekgdr.lst:237 N_GEN 0281 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST ekgdr.lst:238 N_GEN 0282 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7660000004100247
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST ekgdr.lst:239 N_GEN 0283 КОМАНДА 11 012 0102 НТЖ
// Е48-1(М11)
// GENERATED/FROM-LST ekgdr.lst:240 N_GEN 0284 КОМАНДА 01 30 00144 10144 ПБ
// НЕЧЕТ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4412010207000144
    emit_word(W_0105, f);
    // === SECTION: Э6230 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST ekgdr.lst:241 N_GEN 0285 КОМАНДА 01 22 00230 10230 Э6230
// МОДА БУФЕР
// GENERATED/FROM-LST ekgdr.lst:242 N_GEN 0286 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620023017100000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST ekgdr.lst:243 N_GEN 0287 КОМАНДА 06 045 0002  СЛИ   М2(М6)
// GENERATED/FROM-LST ekgdr.lst:244 N_GEN 0288 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3045000240100000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST ekgdr.lst:245 N_GEN 0289 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ekgdr.lst:246 N_GEN 0290 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400016
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST ekgdr.lst:247 N_GEN 0291 КОМАНДА 16 010 0103 СЧ Е48(М16)
// GENERATED/FROM-LST ekgdr.lst:248 N_GEN 0292 КОМАНДА 02 011 0300 И 224-32(М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010010310110300
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST ekgdr.lst:249 N_GEN 0293 КОМАНДА 01 27 00160 10160 ПЕ
// ПЛОХО
// GENERATED/FROM-LST ekgdr.lst:250 N_GEN 0294 КОМАНДА 02 010 0300 СЧ 224-32(М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670016010100300
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST ekgdr.lst:251 N_GEN 0295 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/FROM-LST ekgdr.lst:252 N_GEN 0296 КОМАНДА 02 000 0300 ЗП 224-32(М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7015010310000300
    emit_word(W_0111, f);
    // === SECTION: Э301 ===
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST ekgdr.lst:253 N_GEN 0297 КОМАНДА 00 010 0000 Э301 СЧ 0
// GENERATED/FROM-LST ekgdr.lst:254 N_GEN 0298 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000004000247
    emit_word(W_0112, f);
    // === SECTION: ПИШИ1 ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST ekgdr.lst:255 N_GEN 0299 КОМАНДА 01 23 00737 10737 ПИШИ1
// МОД ДМ7
// GENERATED/FROM-LST ekgdr.lst:256 N_GEN 0300 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0630073736400000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST ekgdr.lst:257 N_GEN 0301 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST ekgdr.lst:258 N_GEN 0302 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024707001644
    emit_word(W_0114, f);
    // === SECTION: Э6442 ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST ekgdr.lst:259 N_GEN 0303 КОМАНДА 07 000 0031 Э6442 ЗП
// 25(М7)
// GENERATED/FROM-LST ekgdr.lst:260 N_GEN 0304 КОМАНДА 00 064 0000  Э64
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003100640000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST ekgdr.lst:261 N_GEN 0305 КОМАНДА 10 010 0000 СЧ
// ЯЧИНКО(М10)
// GENERATED/FROM-LST ekgdr.lst:262 N_GEN 0306 КОМАНДА 00 011 0000  И     ЕИНКО
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧИНКО=000104 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕИНКО=000123 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010010400110123
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST ekgdr.lst:263 N_GEN 0307 КОМАНДА 01 26 01645 11645 ПО
// G11645 БЫЛО К300-Р(М7)
// GENERATED/FROM-LST ekgdr.lst:264 N_GEN 0308 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660164502402003
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST ekgdr.lst:265 N_GEN 0309 КОМАНДА 10 010 0000 СЧ
// ЯЧАЦПУ(М10)
// GENERATED/FROM-LST ekgdr.lst:266 N_GEN 0310 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧАЦПУ=000040 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004001112050
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST ekgdr.lst:267 N_GEN 0311 КОМАНДА 10 000 0000 ЗП
// ЯЧАЦПУ(М10)
// GENERATED/FROM-LST ekgdr.lst:268 N_GEN 0312 КОМАНДА 10 010 0000 СЧ ДАЦПУ(М10)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧАЦПУ=000040 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ДАЦПУ=000110 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000004040100110
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST ekgdr.lst:269 N_GEN 0313 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST ekgdr.lst:270 N_GEN 0314 КОМАНДА 10 015 0000 ИЛИ
// ЯЧАЦПУ(М10)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧАЦПУ=000040 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036014040150040
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST ekgdr.lst:271 N_GEN 0315 КОМАНДА 10 000 0000 ЗП
// ЯЧАЦПУ(М10)
// GENERATED/FROM-LST ekgdr.lst:272 N_GEN 0316 КОМАНДА 01 30 01645 11645 ПБ
// G11645 БЫЛО К300-Р(М7)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧАЦПУ=000040 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000004007001645
    emit_word(W_0121, f);
    // === SECTION: МОГБ ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST ekgdr.lst:273 N_GEN 0317 КОМАНДА 10 010 0000 МОГБ СЧ (М10)
// GENERATED/FROM-LST ekgdr.lst:276 N_GEN 0318 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000400015
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST ekgdr.lst:277 N_GEN 0319 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST ekgdr.lst:278 N_GEN 0320 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024702402000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST ekgdr.lst:279 N_GEN 0321 КОМАНДА 15 000 0004  ЗП    4(М15)
// GENERATED/FROM-LST ekgdr.lst:280 N_GEN 0322 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000402400003
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST ekgdr.lst:281 N_GEN 0323 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700164402200000
    emit_word(W_0125, f);
    // === SECTION: ЗАКЛНТ ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST ekgdr.lst:283 N_GEN 0324 КОМАНДА 00 036 0056 ЗАКЛНТ СДА
// 64-18
// GENERATED/FROM-LST ekgdr.lst:284 N_GEN 0325 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005600360152
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST ekgdr.lst:285 N_GEN 0326 КОМАНДА 01 27 00200 10200 ПЕ ДСК
// GENERATED/FROM-LST ekgdr.lst:286 N_GEN 0327 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670020007001644
    emit_word(W_0127, f);
    // === SECTION: ДСК ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST ekgdr.lst:287 N_GEN 0328 КОМАНДА 00 010 0104 ДСК СЧ Е47
// GENERATED/FROM-LST ekgdr.lst:288 N_GEN 0329 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010407001644
    emit_word(W_0128, f);
    // === SECTION: ДАЙБ ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST ekgdr.lst:289 N_GEN 0330 КОМАНДА 01 22 00230 10230 ДАЙБ
// МОДА БУФЕР
// GENERATED/FROM-LST ekgdr.lst:290 N_GEN 0331 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620023017100000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST ekgdr.lst:291 N_GEN 0332 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:292 N_GEN 0333 КОМАНДА 16 24 00040 УИА 32(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000372400040
    emit_word(W_0130, f);
    // === SECTION: ВЫБОР ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST ekgdr.lst:293 N_GEN 0334 КОМАНДА 02 22 00000 ВЫБОР МОДА
// (М2)
// GENERATED/FROM-LST ekgdr.lst:294 N_GEN 0335 КОМАНДА 06 010 0300 СЧ 224-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030100300
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST ekgdr.lst:295 N_GEN 0336 КОМАНДА 16 011 0102 И Е17-32(М16)
// GENERATED/FROM-LST ekgdr.lst:296 N_GEN 0337 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011010272577777
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST ekgdr.lst:297 N_GEN 0338 КОМАНДА 01 26 00207 10207 ПО ЗАК
// GENERATED/FROM-LST ekgdr.lst:298 N_GEN 0339 КОМАНДА 01 22 00203 10203 МОДА
// ВЫБОР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660020706200203
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST ekgdr.lst:299 N_GEN 0340 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST ekgdr.lst:300 N_GEN 0341 КОМАНДА 01 30 00160 10160 ПБ Э301
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7350000007000160
    emit_word(W_0134, f);
    // === SECTION: ЗАК ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST ekgdr.lst:301 N_GEN 0342 КОМАНДА 02 22 00000 ЗАК МОДА (М2)
// GENERATED/FROM-LST ekgdr.lst:302 N_GEN 0343 КОМАНДА 06 010 0300 СЧ 224-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030100300
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST ekgdr.lst:303 N_GEN 0344 КОМАНДА 16 015 0103 ИЛИ
// Е17-31(М16)
// GENERATED/FROM-LST ekgdr.lst:304 N_GEN 0345 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7015010312200000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST ekgdr.lst:305 N_GEN 0346 КОМАНДА 06 000 0300 ЗП 224-32(М6)
// GENERATED/FROM-LST ekgdr.lst:306 N_GEN 0347 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000030000420016
    emit_word(W_0137, f);
    // === SECTION: ЗАКИ ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST ekgdr.lst:307 N_GEN 0348 КОМАНДА 01 000 0247 10247 ЗАКИ ЗП
// РАБ
// GENERATED/FROM-LST ekgdr.lst:308 N_GEN 0349 КОМАНДА 01 30 00161 10161 ПБ ПИШИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024707000161
    emit_word(W_0138, f);
    // === SECTION: ЭКВРЕ ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST ekgdr.lst:309 N_GEN 0350 КОМАНДА 00 036 0140 ЭКВРЕ СДА
// 64+32
// GENERATED/FROM-LST ekgdr.lst:310 N_GEN 0351 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014004000247
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST ekgdr.lst:311 N_GEN 0352 КОМАНДА 10 010 0032 СЧ 26(М10)
// GENERATED/FROM-LST ekgdr.lst:312 N_GEN 0353 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010003200360147
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST ekgdr.lst:313 N_GEN 0354 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST ekgdr.lst:314 N_GEN 0355 КОМАНДА 01 015 0247 10247 ИЛИ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006004150247
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST ekgdr.lst:315 N_GEN 0356 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:316 N_GEN 0357 КОМАНДА 10 010 0041 СЧ 33(М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024740100041
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST ekgdr.lst:317 N_GEN 0358 КОМАНДА 00 012 0000  НТЖ   Е48П16
// GENERATED/FROM-LST ekgdr.lst:318 N_GEN 0359 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012141400360127
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST ekgdr.lst:319 N_GEN 0360 КОМАНДА 01 006 0247 10247 ВЧОБ
// РАБ
// GENERATED/FROM-LST ekgdr.lst:320 N_GEN 0361 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0406024704000247
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST ekgdr.lst:321 N_GEN 0362 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ekgdr.lst:322 N_GEN 0363 КОМАНДА 01 015 0247 10247 ИЛИ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005004150247
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST ekgdr.lst:323 N_GEN 0364 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:324 N_GEN 0365 КОМАНДА 01 30 00172 10172 ПБ МОГБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024707000172
    emit_word(W_0146, f);
    // === SECTION: ЭКВР ===
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST ekgdr.lst:325 N_GEN 0366 КОМАНДА 00 012 0000 ЭКВР НТЖ
// Е48П16
// GENERATED/FROM-LST ekgdr.lst:326 N_GEN 0367 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012141400360127
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST ekgdr.lst:327 N_GEN 0368 КОМАНДА 00 015 0000  ИЛИ   ПОРЧ
// GENERATED/FROM-LST ekgdr.lst:328 N_GEN 0369 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015020302402003
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST ekgdr.lst:329 N_GEN 0370 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST ekgdr.lst:330 N_GEN 0371 КОМАНДА 01 017 1730 11730 УМН
// =Е’0.02’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000004171730
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST ekgdr.lst:331 N_GEN 0372 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST ekgdr.lst:332 N_GEN 0373 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000302400003
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST ekgdr.lst:333 N_GEN 0374 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:334 N_GEN 0375 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024707001644
    emit_word(W_0151, f);
    // === SECTION: БУФЕР ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST ekgdr.lst:335 N_GEN 0376 КОМАНДА 06 010 0102 БУФЕР СЧ
// Е48-1(М6)
// GENERATED/FROM-LST ekgdr.lst:336 N_GEN 0377 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010010200360121
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST ekgdr.lst:337 N_GEN 0378 КОМАНДА 01 27 00160 10160 ПЕ
// ПЛОХО
// GENERATED/FROM-LST ekgdr.lst:338 N_GEN 0379 КОМАНДА 00 010 0000  СЧ    ОПТИМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670016000102654
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST ekgdr.lst:341 N_GEN 0380 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST ekgdr.lst:342 N_GEN 0381 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011700400002
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST ekgdr.lst:343 N_GEN 0382 КОМАНДА 01 27 00241 10241 ПЕ СТАР
// GENERATED/FROM-LST ekgdr.lst:344 N_GEN 0383 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670024100100162
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST ekgdr.lst:346 N_GEN 0384 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST ekgdr.lst:347 N_GEN 0385 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekgdr.lst:348 N_GEN 0386 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400002
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST ekgdr.lst:349 N_GEN 0387 КОМАНДА 15 24 77401 УИА -255(М15)
// GENERATED/FROM-LST ekgdr.lst:350 N_GEN 0388 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647740100100000
    emit_word(W_0158, f);
    // === SECTION: РИСП ===
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST ekgdr.lst:351 N_GEN 0389 КОМАНДА 02 22 00000 РИСП МОДА
// (М2)
// GENERATED/FROM-LST ekgdr.lst:352 N_GEN 0390 КОМАНДА 15 000 0377 ЗП 255(М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000064000377
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST ekgdr.lst:353 N_GEN 0391 КОМАНДА 01 22 00237 10237 МОДА
// РИСП
// GENERATED/FROM-LST ekgdr.lst:354 N_GEN 0392 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620023767700000
    emit_word(W_0160, f);
    // === SECTION: СТАР ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST ekgdr.lst:355 N_GEN 0393 КОМАНДА 00 042 0002 СТАР СЧИ М2
// GENERATED/FROM-LST ekgdr.lst:356 N_GEN 0394 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000200360061
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST ekgdr.lst:357 N_GEN 0395 КОМАНДА 06 015 0043 ИЛИ
// Е48-32(М6)
// GENERATED/FROM-LST ekgdr.lst:358 N_GEN 0396 КОМАНДА 00 015 0000  ИЛИ   ОПТИМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОПТИМ=002654 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3015004300152654
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST ekgdr.lst:359 N_GEN 0397 КОМАНДА 00 000 0000  ЗП    ОПТИМ
// GENERATED/FROM-LST ekgdr.lst:360 N_GEN 0398 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000265402400003
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST ekgdr.lst:361 N_GEN 0399 КОМАНДА 03 30 00000  ПБ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1700000002200000
    emit_word(W_0164, f);
    // === SECTION: РМ ===
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST ekgdr.lst:363 N_GEN 0400 КОМАНДА 0000000000 000000 РМ КОНД
// В’0’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // === SECTION: КС ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST ekgdr.lst:365 N_GEN 0402 КОМАНДА 0000065400 400000 КС КОНД
// М17В’1’М24В’654’
// COMMENT-SOURCE ekgdr.be:327 КС КОНД М17В’3’М2В’34’ КУС ЧТЕНИЯ КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000065400400000
    emit_word(W_0166, f);
    // === SECTION: РАБ ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST ekgdr.lst:366 N_GEN 0403 КОМАНДА 0000000000 000000 РАБ
// КОНД В’0’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // === SECTION: ОАБКАН ===
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST ekgdr.lst:367 N_GEN 0404 КОМАНДА 00 040 0011 ОАБКАН УИ М11
// GENERATED/FROM-LST ekgdr.lst:368 N_GEN 0405 КОМАНДА 00 006 0000 ВЧОБ КНАПР
// СВС: Е4
// GENERATED/FROM-LST/N2 R: +ДИСП70/КНАПР=000524 +extra 60000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001100060524
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST ekgdr.lst:369 N_GEN 0406 КОМАНДА 01 27 01644 11644 ПЕ
// ВЫХОД
// GENERATED/FROM-LST ekgdr.lst:370 N_GEN 0407 КОМАНДА 01 22 00230 10230 МОДА
// БУФЕР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670164406200230
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST ekgdr.lst:372 N_GEN 0408 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000017100000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST ekgdr.lst:373 N_GEN 0409 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:374 N_GEN 0410 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420006
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST ekgdr.lst:375 N_GEN 0411 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ekgdr.lst:376 N_GEN 0412 КОМАНДА 00 017 0000  УМН   П11
// GENERATED/FROM-LST/N2 R: +ДИСКИ/П11=073445 +extra 70000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010301173445
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST ekgdr.lst:377 N_GEN 0413 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST ekgdr.lst:378 N_GEN 0414 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031010000400003
    emit_word(W_0173, f);
    // === SECTION: ДАЙКА ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST ekgdr.lst:379 N_GEN 0415 КОМАНДА 11 22 00000 ДАЙКА МОДА
// (М11)
// GENERATED/FROM-LST ekgdr.lst:380 N_GEN 0416 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4620000016200000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST ekgdr.lst:381 N_GEN 0417 КОМАНДА 02 110 7340 СЧ -288(М2)
// GENERATED/FROM-LST ekgdr.lst:382 N_GEN 0418 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1110734004000247
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST ekgdr.lst:383 N_GEN 0419 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST ekgdr.lst:384 N_GEN 0420 КОМАНДА 01 26 00161 10161 ПО ПИШИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010306600161
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST ekgdr.lst:385 N_GEN 0421 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST ekgdr.lst:386 N_GEN 0422 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024700400011
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST ekgdr.lst:387 N_GEN 0423 КОМАНДА 01 30 00256 10256 ПБ
// ДАЙКА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700025602200000
    emit_word(W_0178, f);
    // === SECTION: ОСВЛ ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST ekgdr.lst:389 N_GEN 0424 КОМАНДА 01 26 01644 11644 ОСВЛ ПО
// ВЫХОД
// GENERATED/FROM-LST ekgdr.lst:390 N_GEN 0425 КОМАНДА 01 22 00230 10230 МОДА
// БУФЕР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660164406200230
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST ekgdr.lst:392 N_GEN 0426 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000017100000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST ekgdr.lst:393 N_GEN 0427 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:394 N_GEN 0428 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000340100000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST ekgdr.lst:395 N_GEN 0429 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ekgdr.lst:396 N_GEN 0430 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400016
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST ekgdr.lst:397 N_GEN 0431 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:398 N_GEN 0432 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024712200000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST ekgdr.lst:399 N_GEN 0433 КОМАНДА 06 010 0300 СЧ 224-32(М6)
// GENERATED/FROM-LST ekgdr.lst:400 N_GEN 0434 КОМАНДА 16 011 0103 И Е48(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010030070110103
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST ekgdr.lst:401 N_GEN 0435 КОМАНДА 01 26 00161 10161 ПО
// ПИШИ1
// GENERATED/FROM-LST ekgdr.lst:402 N_GEN 0436 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660016112200000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST ekgdr.lst:403 N_GEN 0437 КОМАНДА 06 012 0300 НТЖ
// 224-32(М6)
// GENERATED/FROM-LST ekgdr.lst:406 N_GEN 0438 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012030012200000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST ekgdr.lst:407 N_GEN 0439 КОМАНДА 06 000 0300 ЗП 224-32(М6)
// GENERATED/FROM-LST ekgdr.lst:408 N_GEN 0440 КОМАНДА 01 30 00161 10161 ПБ ПИШИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000030007000161
    emit_word(W_0187, f);
    // === SECTION: ПЕРВХ ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST ekgdr.lst:409 N_GEN 0441 КОМАНДА 01 22 00230 10230 ПЕРВХ
// МОДА БУФЕР
// GENERATED/FROM-LST ekgdr.lst:410 N_GEN 0442 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620023017100000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST ekgdr.lst:411 N_GEN 0443 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ekgdr.lst:412 N_GEN 0444 КОМАНДА 10 010 0000 СЧ ЯЧЭК(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧЭК=000066 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200340100066
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST ekgdr.lst:413 N_GEN 0445 КОМАНДА 00 011 0000  И     ЕВАМОS
// GENERATED/FROM-LST ekgdr.lst:414 N_GEN 0446 КОМАНДА 01 27 00301 10301 ПЕ
// Э6210
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕВАМОS=000137 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013706700301
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST ekgdr.lst:415 N_GEN 0447 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST ekgdr.lst:416 N_GEN 0448 КОМАНДА 00 015 0142  ИЛИ   Е17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010300150142
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST ekgdr.lst:417 N_GEN 0449 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:418 N_GEN 0450 КОМАНДА 06 000 0300 ЗП 224-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030000300
    emit_word(W_0192, f);
    // === SECTION: Э6210 ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST ekgdr.lst:419 N_GEN 0451 КОМАНДА 10 010 0000 Э6210 СЧ
// ЯЧЭК(М10)
// GENERATED/FROM-LST ekgdr.lst:420 N_GEN 0452 КОМАНДА 00 015 0000  ИЛИ   ЕВАМОS
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧЭК=000066 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕВАМОS=000137 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010006600150137
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST ekgdr.lst:421 N_GEN 0453 КОМАНДА 10 000 0000 ЗП ЯЧЭК(М10)
// GENERATED/FROM-LST ekgdr.lst:422 N_GEN 0454 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧЭК=000066 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000006602400003
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST ekgdr.lst:423 N_GEN 0455 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:424 N_GEN 0456 КОМАНДА 06 010 0320 СЧ 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030100320
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST ekgdr.lst:425 N_GEN 0457 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ekgdr.lst:426 N_GEN 0458 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010300120103
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST ekgdr.lst:427 N_GEN 0459 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:428 N_GEN 0460 КОМАНДА 06 000 0320 ЗП 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030000320
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST ekgdr.lst:429 N_GEN 0461 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST ekgdr.lst:430 N_GEN 0462 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600150103
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST ekgdr.lst:431 N_GEN 0463 КОМАНДА 00 017 0000  УМН   П11
// GENERATED/FROM-LST ekgdr.lst:432 N_GEN 0464 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСКИ/П11=073445 +extra 70000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0117344500310100
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST ekgdr.lst:433 N_GEN 0465 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST ekgdr.lst:434 N_GEN 0466 КОМАНДА 16 24 77770 УИА -8(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000372477770
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST ekgdr.lst:435 N_GEN 0467 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0201, f);
    // === SECTION: ОЧИ ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST ekgdr.lst:437 N_GEN 0468 КОМАНДА 02 22 00000 ОЧИ МОДА (М2)
// GENERATED/FROM-LST ekgdr.lst:438 N_GEN 0469 КОМАНДА 16 22 00010  МОДА  8(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000072200010
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST ekgdr.lst:439 N_GEN 0470 КОМАНДА 03 100 7340 ЗП -288(М3)
// GENERATED/FROM-LST ekgdr.lst:440 N_GEN 0471 КОМАНДА 01 22 00312 10312 МОДА
// ОЧИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1500734006200312
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST ekgdr.lst:441 N_GEN 0472 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST ekgdr.lst:442 N_GEN 0473 КОМАНДА 01 30 00212 10212 ПБ ЗАКИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000007000212
    emit_word(W_0204, f);
    // === SECTION: ЗАБКАН ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST ekgdr.lst:443 N_GEN 0474 КОМАНДА 00 006 0157 ЗАБКАН ВЧОБ
// Е4 СВС: СДА 64+4
// GENERATED/FROM-LST ekgdr.lst:444 N_GEN 0475 КОМАНДА 01 27 01644 11644 ПЕ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006015706701644
    emit_word(W_0205, f);
    // === SECTION: МОЖНО ===
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST ekgdr.lst:445 N_GEN 0476 КОМАНДА 01 22 00230 10230 МОЖНО
// МОДА БУФЕР
// GENERATED/FROM-LST ekgdr.lst:446 N_GEN 0477 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620023017100000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST ekgdr.lst:447 N_GEN 0478 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST ekgdr.lst:448 N_GEN 0479 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600150103
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST ekgdr.lst:449 N_GEN 0480 КОМАНДА 00 017 0000  УМН   П11
// GENERATED/FROM-LST ekgdr.lst:450 N_GEN 0481 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСКИ/П11=073445 +extra 70000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0117344500310100
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST ekgdr.lst:451 N_GEN 0482 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST ekgdr.lst:452 N_GEN 0483 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000340100011
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST ekgdr.lst:453 N_GEN 0484 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ekgdr.lst:454 N_GEN 0485 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000422200000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST ekgdr.lst:455 N_GEN 0486 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:456 N_GEN 0487 КОМАНДА 03 110 7340 СЧ -288(М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000015107340
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST ekgdr.lst:457 N_GEN 0488 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:458 N_GEN 0489 КОМАНДА 01 26 00340 10340 ПО
// ПУСТО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024706600340
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST ekgdr.lst:459 N_GEN 0490 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST ekgdr.lst:460 N_GEN 0491 КОМАНДА 01 26 00331 10331 ПО ПРД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010306600331
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST ekgdr.lst:461 N_GEN 0492 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST ekgdr.lst:462 N_GEN 0493 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024700400004
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST ekgdr.lst:463 N_GEN 0494 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST ekgdr.lst:464 N_GEN 0495 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000012200000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST ekgdr.lst:465 N_GEN 0496 КОМАНДА 03 110 7340 СЧ -288(М3)
// GENERATED/FROM-LST ekgdr.lst:466 N_GEN 0497 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1510734004000247
    emit_word(W_0216, f);
    // === SECTION: ПРД ===
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST ekgdr.lst:467 N_GEN 0498 КОМАНДА 01 010 0247 10247 ПРД СЧ
// РАБ
// GENERATED/FROM-LST ekgdr.lst:468 N_GEN 0499 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024700360032
    emit_word(W_0217, f);
    // === SECTION: Д1 ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST ekgdr.lst:471 N_GEN 0500 КОМАНДА 00 036 0146 Д1 СДА 64+38
// GENERATED/FROM-LST ekgdr.lst:472 N_GEN 0501 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014604000247
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST ekgdr.lst:473 N_GEN 0502 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:474 N_GEN 0503 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000360112
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST ekgdr.lst:475 N_GEN 0504 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST ekgdr.lst:476 N_GEN 0505 КОМАНДА 01 015 0247 10247 ИЛИ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006604150247
    emit_word(W_0220, f);
    // === SECTION: ЗПС ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST ekgdr.lst:477 N_GEN 0506 КОМАНДА 04 22 00000 ЗПС МОДА (М4)
// GENERATED/FROM-LST ekgdr.lst:478 N_GEN 0507 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000012200000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST ekgdr.lst:479 N_GEN 0508 КОМАНДА 03 100 7340 ЗП -288(М3)
// GENERATED/FROM-LST ekgdr.lst:480 N_GEN 0509 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1500734040100000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST ekgdr.lst:481 N_GEN 0510 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:482 N_GEN 0511 КОМАНДА 01 30 00161 10161 ПБ ПИШИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024707000161
    emit_word(W_0223, f);
    // === SECTION: ПУСТО ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST ekgdr.lst:483 N_GEN 0512 КОМАНДА 05 24 77770 ПУСТО УИА
// -8(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2647777002200000
    emit_word(W_0224, f);
    // === SECTION: МУН ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST ekgdr.lst:485 N_GEN 0513 КОМАНДА 10 010 0000 МУН СЧ (М10)
// GENERATED/FROM-LST ekgdr.lst:486 N_GEN 0514 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000012200000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST ekgdr.lst:487 N_GEN 0515 КОМАНДА 05 22 00010  МОДА  8(М5)
// GENERATED/FROM-LST ekgdr.lst:488 N_GEN 0516 КОМАНДА 03 112 7340 НТЖ -288(М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620001015127340
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST ekgdr.lst:489 N_GEN 0517 КОМАНДА 01 011 0360 10360 И КОНСТ
// GENERATED/FROM-LST ekgdr.lst:490 N_GEN 0518 КОМАНДА 01 26 00356 10356 ПО НШЛИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411036006600356
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST ekgdr.lst:491 N_GEN 0519 КОМАНДА 01 22 00341 10341 МОДА
// МУН
// GENERATED/FROM-LST ekgdr.lst:492 N_GEN 0520 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620034127700000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST ekgdr.lst:493 N_GEN 0521 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:494 N_GEN 0522 КОМАНДА 06 010 0320 СЧ 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030100320
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST ekgdr.lst:495 N_GEN 0523 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:496 N_GEN 0524 КОМАНДА 10 23 00011  МОД   9(М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024742300011
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST ekgdr.lst:497 N_GEN 0525 КОМАНДА 01 010 1703 11703 СЧ
// РАЗ37
// GENERATED/FROM-LST ekgdr.lst:498 N_GEN 0526 КОМАНДА 01 015 0247 10247 ИЛИ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410170304150247
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST ekgdr.lst:499 N_GEN 0527 КОМАНДА 10 23 00011  МОД   9(М10)
// GENERATED/FROM-LST ekgdr.lst:500 N_GEN 0528 КОМАНДА 01 012 1703 11703 НТЖ
// РАЗ37
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4230001104121703
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST ekgdr.lst:501 N_GEN 0529 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:502 N_GEN 0530 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024740100000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST ekgdr.lst:503 N_GEN 0531 КОМАНДА 01 020 1703 11703 СБР
// РАЗ37
// GENERATED/FROM-LST ekgdr.lst:504 N_GEN 0532 КОМАНДА 10 23 00011  МОД   9(М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0420170342300011
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST ekgdr.lst:505 N_GEN 0533 КОМАНДА 01 021 1703 11703 РЗБ
// РАЗ37
// GENERATED/FROM-LST ekgdr.lst:506 N_GEN 0534 КОМАНДА 01 015 0247 10247 ИЛИ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0421170304150247
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST ekgdr.lst:507 N_GEN 0535 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:508 N_GEN 0536 КОМАНДА 06 000 0320 ЗП 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030000320
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST ekgdr.lst:509 N_GEN 0537 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekgdr.lst:510 N_GEN 0538 КОМАНДА 01 30 00332 10332 ПБ Д1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000007000332
    emit_word(W_0237, f);
    // === SECTION: НШЛИ ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST ekgdr.lst:511 N_GEN 0539 КОМАНДА 05 25 00010 НШЛИ СЛИА
// 8(М5)
// GENERATED/FROM-LST ekgdr.lst:512 N_GEN 0540 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650001000420005
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST ekgdr.lst:513 N_GEN 0541 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ekgdr.lst:514 N_GEN 0542 КОМАНДА 01 30 00335 10335 ПБ ЗПС
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010307000335
    emit_word(W_0239, f);
    // === SECTION: КОНСТ ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST ekgdr.lst:515 N_GEN 0543 КОМАНДА 0000007777 700000 КОНСТ
// КОНД М15В’77777’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000007777700000
    emit_word(W_0240, f);
    // === SECTION: ЭКСЗ ===
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST ekgdr.lst:516 N_GEN 0544 КОМАНДА 01 22 00555 10555 ЭКСЗ
// МОДА ЧЛ1
// GENERATED/FROM-LST ekgdr.lst:517 N_GEN 0545 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620055566400000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST ekgdr.lst:518 N_GEN 0546 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekgdr.lst:519 N_GEN 0547 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST ekgdr.lst:520 N_GEN 0548 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST ekgdr.lst:521 N_GEN 0549 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001100400014
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST ekgdr.lst:522 N_GEN 0550 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST ekgdr.lst:523 N_GEN 0551 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000060100000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST ekgdr.lst:524 N_GEN 0552 КОМАНДА 14 010 0010  СЧ    8(М14)
// GENERATED/FROM-LST ekgdr.lst:525 N_GEN 0553 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010001002400003
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST ekgdr.lst:526 N_GEN 0554 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekgdr.lst:527 N_GEN 0555 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST ekgdr.lst:528 N_GEN 0556 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekgdr.lst:529 N_GEN 0557 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400002
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST ekgdr.lst:530 N_GEN 0558 КОМАНДА 03 24 77777  УИА   -1(М3)
// GENERATED/FROM-LST ekgdr.lst:531 N_GEN 0559 КОМАНДА 05 24 77400 УИА -256(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1647777726477400
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST ekgdr.lst:532 N_GEN 0560 КОМАНДА 01 22 00376 10376 МОДА
// ВШИ
// GENERATED/FROM-LST ekgdr.lst:533 N_GEN 0561 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620037656400000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST ekgdr.lst:537 N_GEN 0563 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST ekgdr.lst:538 N_GEN 0564 КОМАНДА 00 036 0076 СДА 64-2
// ЧТЕНИЕ КАТАЛОГА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000200360076
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST ekgdr.lst:539 N_GEN 0565 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST ekgdr.lst:540 N_GEN 0566 КОМАНДА 01 013 0754 10754 СЛЦ КШ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060604130754
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST ekgdr.lst:541 N_GEN 0567 КОМАНДА 01 000 0754 10754 ЗП КШ
// GENERATED/FROM-LST ekgdr.lst:542 N_GEN 0568 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400075473105176
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST ekgdr.lst:543 N_GEN 0569 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:544 N_GEN 0570 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000357000000
    emit_word(W_0253, f);
    // === SECTION: ВШИ ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST ekgdr.lst:545 N_GEN 0571 КОМАНДА 10 010 0000 ВШИ СЧ (М10)
// GENERATED/FROM-LST ekgdr.lst:546 N_GEN 0572 КОМАНДА 01 26 00552 10552 ПО КОНЭ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000006600552
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST ekgdr.lst:547 N_GEN 0573 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST ekgdr.lst:548 N_GEN 0574 КОМАНДА 01 27 00405 10405 ПЕ ПШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011006700405
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST ekgdr.lst:550 N_GEN 0576 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:551 N_GEN 0577 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE ekgdr.be:501 УИА -1(М3)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000026400000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST ekgdr.lst:552 N_GEN 0578 КОМАНДА 00 005 0153  ВЧ    Е8
// GENERATED/FROM-LST ekgdr.lst:553 N_GEN 0579 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005015300400004
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST ekgdr.lst:554 N_GEN 0580 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST ekgdr.lst:555 N_GEN 0581 КОМАНДА 01 27 00414 10414 ПЕ ПЕРВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250000106700414
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST ekgdr.lst:556 N_GEN 0582 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST ekgdr.lst:557 N_GEN 0583 КОМАНДА 04 25 77600 СЛИА -128(М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000022577600
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST ekgdr.lst:558 N_GEN 0584 КОМАНДА 05 24 00400 УИА 256(М5)
// GENERATED/FROM-LST ekgdr.lst:559 N_GEN 0585 КОМАНДА 01 30 00414 10414 ПБ ПЕРВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640040007000414
    emit_word(W_0260, f);
    // === SECTION: ПШ ===
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST ekgdr.lst:560 N_GEN 0586 КОМАНДА 04 24 77602 ПШ УИА
// -126(М4) ПОИСК ШИФРА
// GENERATED/FROM-LST ekgdr.lst:561 N_GEN 0587 КОМАНДА 05 25 00400 СЛИА 256(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247760226500400
    emit_word(W_0261, f);
    // === SECTION: ПШ1 ===
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST ekgdr.lst:562 N_GEN 0588 КОМАНДА 02 22 00000 ПШ1 МОДА (М2)
// GENERATED/FROM-LST ekgdr.lst:563 N_GEN 0589 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000026200000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST ekgdr.lst:564 N_GEN 0590 КОМАНДА 04 010 0177 СЧ 127(М4)
// GENERATED/FROM-LST ekgdr.lst:565 N_GEN 0591 КОМАНДА 10 012 0000  НТЖ   (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010017740120000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST ekgdr.lst:566 N_GEN 0592 КОМАНДА 01 26 00416 10416 ПО ЕСТЬ
// 3АДАЧУ НАШЛИ
// GENERATED/FROM-LST ekgdr.lst:567 N_GEN 0593 КОМАНДА 01 22 00406 10406 МОДА
// ПШ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660041606200406
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST ekgdr.lst:568 N_GEN 0594 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST ekgdr.lst:569 N_GEN 0595 КОМАНДА 01 22 00405 10405 МОДА ПШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000006200405
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST ekgdr.lst:570 N_GEN 0596 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST ekgdr.lst:571 N_GEN 0597 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1770000000100000
    emit_word(W_0266, f);
    // === SECTION: ШН ===
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST ekgdr.lst:572 N_GEN 0598 КОМАНДА 10 000 0000 ШН ЗП (М10)
// GENERATED/FROM-LST ekgdr.lst:573 N_GEN 0599 КОМАНДА 01 30 00552 10552 ПБ КОНЭ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000007000552
    emit_word(W_0267, f);
    // === SECTION: ПЕРВ ===
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST ekgdr.lst:574 N_GEN 0600 КОМАНДА 02 22 00000 ПЕРВ МОДА
// (М2)
// GENERATED/FROM-LST ekgdr.lst:575 N_GEN 0601 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000026200000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST ekgdr.lst:576 N_GEN 0602 КОМАНДА 04 010 0177 СЧ 127(М4)
// GENERATED/FROM-LST ekgdr.lst:577 N_GEN 0603 КОМАНДА 01 26 00413 10413 ПО ШН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010017706600413
    emit_word(W_0269, f);
    // === SECTION: ЕСТЬ ===
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST ekgdr.lst:578 N_GEN 0604 КОМАНДА 03 22 00001 ЕСТЬ МОДА
// 1(М3)
// GENERATED/FROM-LST ekgdr.lst:579 N_GEN 0605 КОМАНДА 01 010 0755 10755 СЧ КАТ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000104100755
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST ekgdr.lst:580 N_GEN 0606 КОМАНДА 01 000 0754 10754 ЗП КШ
// GENERATED/FROM-LST ekgdr.lst:582 N_GEN 0608 КОМАНДА 02 22 00000  МОДА  (М2)
// COMMENT-SOURCE ekgdr.be:533 СЧИ М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400075412200000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST ekgdr.lst:583 N_GEN 0609 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST ekgdr.lst:584 N_GEN 0610 КОМАНДА 04 010 0377 СЧ 255(М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000020100377
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST ekgdr.lst:585 N_GEN 0611 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST ekgdr.lst:586 N_GEN 0612 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000060000001
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST ekgdr.lst:587 N_GEN 0613 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:588 N_GEN 0614 КОМАНДА 01 22 00372 10372 МОДА
// ЧТК
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000306200372
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST ekgdr.lst:590 N_GEN 0615 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000057100000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST ekgdr.lst:591 N_GEN 0616 КОМАНДА 04 25 00177 СЛИА 127(М4)
// GENERATED/FROM-LST ekgdr.lst:592 N_GEN 0617 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250017700420004
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST ekgdr.lst:593 N_GEN 0618 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST ekgdr.lst:594 N_GEN 0619 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500400013
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST ekgdr.lst:595 N_GEN 0620 КОМАНДА 01 000 0247 10247 ЗП РЯ
// GENERATED/FROM-LST ekgdr.lst:596 N_GEN 0621 КОМАНДА 01 22 00430 10430 МОДА
// КАТ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024706200430
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST ekgdr.lst:597 N_GEN 0622 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST ekgdr.lst:598 N_GEN 0623 КОМАНДА 04 25 00200 СЛИА 128(М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2740000022500200
    emit_word(W_0279, f);
    // === SECTION: КАТ1 ===
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST ekgdr.lst:601 N_GEN 0624 КОМАНДА 00 042 0004 КАТ1 СЧИ М4
// GENERATED/FROM-LST ekgdr.lst:602 N_GEN 0625 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000440000000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST ekgdr.lst:603 N_GEN 0626 КОМАНДА 02 045 0013 СЛИ М13(М2)
// GENERATED/FROM-LST ekgdr.lst:604 N_GEN 0627 КОМАНДА 13 010 0006  СЧ    6(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1045001354100006
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST ekgdr.lst:605 N_GEN 0628 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST ekgdr.lst:606 N_GEN 0629 КОМАНДА 01 27 00522 10522 ПЕ ВРЕШ
// ЗАДАЧА В РЕШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012406700522
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST ekgdr.lst:607 N_GEN 0630 КОМАНДА 13 010 0007  СЧ    7(М13)
// GENERATED/FROM-LST ekgdr.lst:608 N_GEN 0631 КОМАНДА 00 011 0000  И     Е44П42
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е44П42=000470 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5410000700110470
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST ekgdr.lst:610 N_GEN 0633 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST ekgdr.lst:611 N_GEN 0634 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013200150104
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST ekgdr.lst:612 N_GEN 0635 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST ekgdr.lst:613 N_GEN 0636 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015000040000000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST ekgdr.lst:614 N_GEN 0637 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST ekgdr.lst:615 N_GEN 0638 КОМАНДА 02 044 0016 УИИ М16(М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000110440016
    emit_word(W_0286, f);
    // === SECTION: ОЧЕР1 ===
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST ekgdr.lst:616 N_GEN 0639 КОМАНДА 16 010 0007 ОЧЕР1 СЧ
// 7(М16)
// GENERATED/FROM-LST ekgdr.lst:617 N_GEN 0640 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010000700110231
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST ekgdr.lst:618 N_GEN 0641 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekgdr.lst:619 N_GEN 0642 КОМАНДА 01 26 00520 10520 ПО НЕИЗ
// ЗАДАЧИ НЕТ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001606600520
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST ekgdr.lst:620 N_GEN 0643 КОМАНДА 01 012 0247 10247 НТЖ РЯ
// GENERATED/FROM-LST ekgdr.lst:621 N_GEN 0644 КОМАНДА 01 26 00447 10447 ПО
// G10447
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412024706600447
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST ekgdr.lst:622 N_GEN 0645 КОМАНДА 02 045 0016 СЛИ М16(М2)
// GENERATED/FROM-LST ekgdr.lst:623 N_GEN 0646 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1045001670100007
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST ekgdr.lst:624 N_GEN 0647 КОМАНДА 13 012 0007  НТЖ   7(М13)
// GENERATED/FROM-LST ekgdr.lst:625 N_GEN 0648 КОМАНДА 00 011 0000  И     Е44П42
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е44П42=000470 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5412000700110470
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST ekgdr.lst:626 N_GEN 0649 КОМАНДА 01 27 00437 10437 ПЕ
// ОЧЕР1
// GENERATED/FROM-LST ekgdr.lst:627 N_GEN 0650 КОМАНДА 16 010 0006  СЧ    6(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670043770100006
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST ekgdr.lst:628 N_GEN 0651 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST ekgdr.lst:629 N_GEN 0652 КОМАНДА 01 27 00437 10437 ПЕ
// ОЧЕР1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012306700437
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST ekgdr.lst:630 N_GEN 0653 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST ekgdr.lst:631 N_GEN 0654 КОМАНДА 01 30 00437 10437 ПБ
// ОЧЕР1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650000107000437
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST ekgdr.lst:633 N_GEN 0656 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ekgdr.lst:634 N_GEN 0657 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000502402000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST ekgdr.lst:635 N_GEN 0658 КОМАНДА 14 000 0000 ЗП (М14) НОМ
// ОЧЕРЕДИ
// GENERATED/FROM-LST ekgdr.lst:636 N_GEN 0659 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000002400003
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST ekgdr.lst:637 N_GEN 0660 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST ekgdr.lst:638 N_GEN 0661 КОМАНДА 13 010 0006  СЧ    6(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000054100006
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST ekgdr.lst:640 N_GEN 0663 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST ekgdr.lst:641 N_GEN 0664 КОМАНДА 01 27 00546 10546 ПЕ ЖДУЩ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012306700546
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST ekgdr.lst:642 N_GEN 0665 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777102200000
    emit_word(W_0299, f);
    // === SECTION: РОСП ===
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST ekgdr.lst:644 N_GEN 0666 КОМАНДА 00 24 02000 РОСП УИА
// ’2000’
// GENERATED/FROM-LST ekgdr.lst:645 N_GEN 0667 КОМАНДА 16 22 00010  МОДА  8(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200072200010
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST ekgdr.lst:646 N_GEN 0668 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST ekgdr.lst:647 N_GEN 0669 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000002400003
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST ekgdr.lst:648 N_GEN 0670 КОМАНДА 01 22 00454 10454 МОДА
// РОСП
// GENERATED/FROM-LST ekgdr.lst:649 N_GEN 0671 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620045473700000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST ekgdr.lst:650 N_GEN 0672 КОМАНДА 03 24 77775  УИА   -3(М3)
// GENERATED/FROM-LST ekgdr.lst:651 N_GEN 0673 КОМАНДА 05 24 00060  УИА   48(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1647777526400060
    emit_word(W_0303, f);
    // === SECTION: ПОМЛ ===
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST ekgdr.lst:652 N_GEN 0674 КОМАНДА 04 24 77641 ПОМЛ УИА
// -Б(М4)
// GENERATED/FROM-LST ekgdr.lst:653 N_GEN 0675 КОМАНДА 14 044 0012 УИИ М12(М14)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247764160440012
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST ekgdr.lst:654 N_GEN 0676 КОМАНДА 05 25 77760 СЛИА -16(М5)
// GENERATED/FROM-LST ekgdr.lst:655 N_GEN 0677 КОМАНДА 03 22 00003  МОДА  3(М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2657776016200003
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST ekgdr.lst:656 N_GEN 0678 КОМАНДА 13 010 0001  СЧ    1(М13)
// GENERATED/FROM-LST ekgdr.lst:657 N_GEN 0679 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410000124360100
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST ekgdr.lst:658 N_GEN 0680 КОМАНДА 01 000 0245 10245 ЗП РЯ1
// GENERATED/FROM-LST ekgdr.lst:659 N_GEN 0681 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024500110146
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST ekgdr.lst:660 N_GEN 0682 КОМАНДА 01 26 00504 10504 ПО
// ПОМЛ2 КУСОК
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660050402200000
    emit_word(W_0308, f);
    // === SECTION: ПОМЛ1 ===
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST ekgdr.lst:662 N_GEN 0683 КОМАНДА 01 010 0245 10245 ПОМЛ1
// СЧ РЯ1
// GENERATED/FROM-LST ekgdr.lst:663 N_GEN 0684 КОМАНДА 04 012 0000 НТЖ
// ТЗНМЛ+Б(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410024520120762
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST ekgdr.lst:666 N_GEN 0685 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST ekgdr.lst:667 N_GEN 0686 КОМАНДА 01 26 00514 10514 ПО БУСТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023006600514
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST ekgdr.lst:668 N_GEN 0687 КОМАНДА 01 22 00465 10465 МОДА
// ПОМЛ1
// GENERATED/FROM-LST ekgdr.lst:669 N_GEN 0688 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620046523700000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST ekgdr.lst:670 N_GEN 0689 КОМАНДА 11 24 04000 УИА 2048(М11)
// GENERATED/FROM-LST ekgdr.lst:671 N_GEN 0690 КОМАНДА 12 25 00004  СЛИА  4(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640400052500004
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST ekgdr.lst:672 N_GEN 0691 КОМАНДА 04 012 0000 НТЖ
// ТЗНМЛ+Б(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2012076202200000
    emit_word(W_0313, f);
    // === SECTION: ТЕКП ===
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST ekgdr.lst:674 N_GEN 0692 КОМАНДА 01 000 0247 10247 ТЕКП ЗП
// РЯ
// GENERATED/FROM-LST ekgdr.lst:675 N_GEN 0693 КОМАНДА 01 010 0245 10245 СЧ РЯ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024704100245
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST ekgdr.lst:676 N_GEN 0694 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST ekgdr.lst:677 N_GEN 0695 КОМАНДА 01 27 00517 10517 ПЕ
// БОБАРХ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014506700517
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST ekgdr.lst:678 N_GEN 0696 КОМАНДА 01 010 0247 10247 СЧ РЯ
// GENERATED/FROM-LST ekgdr.lst:679 N_GEN 0697 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410024700110230
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST ekgdr.lst:681 N_GEN 0698 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST ekgdr.lst:683 N_GEN 0700 КОМАНДА 01 020 1731 11731 СБР
// =П’00 ’
// GENERATED/FROM-LST ekgdr.lst:684 N_GEN 0701 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0420173124360100
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST ekgdr.lst:685 N_GEN 0702 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ekgdr.lst:686 N_GEN 0703 КОМАНДА 03 22 00003  МОДА  3(М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200016200003
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST ekgdr.lst:687 N_GEN 0704 КОМАНДА 12 015 0001  ИЛИ   1(М12)
// GENERATED/FROM-LST ekgdr.lst:688 N_GEN 0705 КОМАНДА 03 22 00003  МОДА  3(М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015000116200003
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST ekgdr.lst:689 N_GEN 0706 КОМАНДА 12 000 0001 ЗП 1(М12) НОМ
// ЗАНЯТЫХ БОБ В (А+1)-(А+4)
// GENERATED/FROM-LST ekgdr.lst:690 N_GEN 0707 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000000102400003
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST ekgdr.lst:691 N_GEN 0708 КОМАНДА 00 042 0011 СЧИ М11 НОМ
// НЕ УСТ БОБ В А+5-А+8
// GENERATED/FROM-LST ekgdr.lst:692 N_GEN 0709 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001140150000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST ekgdr.lst:693 N_GEN 0710 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000002200000
    emit_word(W_0323, f);
    // === SECTION: ПОМЛ2 ===
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST ekgdr.lst:695 N_GEN 0711 КОМАНДА 01 22 00460 10460 ПОМЛ2
// МОДА ПОМЛ
// GENERATED/FROM-LST ekgdr.lst:696 N_GEN 0712 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620046027500000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST ekgdr.lst:697 N_GEN 0713 КОМАНДА 05 24 00060  УИА   48(М5)
// GENERATED/FROM-LST ekgdr.lst:698 N_GEN 0714 КОМАНДА 01 22 00460 10460 МОДА
// ПОМЛ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640006006200460
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST ekgdr.lst:699 N_GEN 0715 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST ekgdr.lst:700 N_GEN 0716 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1770000000101455
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST ekgdr.lst:701 N_GEN 0717 КОМАНДА 00 011 0000  И     ЕСТОП
// GENERATED/FROM-LST ekgdr.lst:702 N_GEN 0718 КОМАНДА 10 015 0000 ИЛИ (М10)
// ПР’СТОП’-Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕСТОП=000136 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013640150000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST ekgdr.lst:703 N_GEN 0719 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ekgdr.lst:704 N_GEN 0720 КОМАНДА 13 010 0002  СЧ    2(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000054100002
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST ekgdr.lst:705 N_GEN 0721 КОМАНДА 01 011 1701 11701 И
// F0F0F0
// GENERATED/FROM-LST ekgdr.lst:706 N_GEN 0722 КОМАНДА 01 27 00554 10554 ПЕ НЕТР
// НЕТ КУСКОВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411170106700554
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST ekgdr.lst:707 N_GEN 0723 КОМАНДА 01 22 00552 10552 МОДА
// КОНЭ
// GENERATED/FROM-LST ekgdr.lst:708 N_GEN 0724 КОМАНДА 11 35 00000 ПИНО (М11)
// НЕТ Б ИЛИ ЗАНЯТЫ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620055247500000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST ekgdr.lst:709 N_GEN 0725 КОМАНДА 00 010 0145  СЧ    Е14
// GENERATED/FROM-LST ekgdr.lst:710 N_GEN 0726 КОМАНДА 01 30 00551 10551 ПБ
// КОНЭ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010014507000551
    emit_word(W_0331, f);
    // === SECTION: БУСТ ===
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST ekgdr.lst:711 N_GEN 0727 КОМАНДА 04 010 0000 БУСТ СЧ
// ТЗНМЛ+Б(М4)
// GENERATED/FROM-LST ekgdr.lst:712 N_GEN 0728 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010076200110103
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST ekgdr.lst:713 N_GEN 0729 КОМАНДА 01 26 00504 10504 ПО
// ПОМЛ2
// GENERATED/FROM-LST ekgdr.lst:714 N_GEN 0730 КОМАНДА 04 010 0000 СЧ
// ТЗНМЛ+Б(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660050420100762
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST ekgdr.lst:715 N_GEN 0731 КОМАНДА 11 24 02000 УИА 1024(М11)
// GENERATED/FROM-LST ekgdr.lst:716 N_GEN 0732 КОМАНДА 01 30 00472 10472 ПБ ТЕКП
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640200007000472
    emit_word(W_0334, f);
    // === SECTION: БОБАРХ ===
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST ekgdr.lst:717 N_GEN 0733 КОМАНДА 01 010 1726 11726 БОБАРХ
// СЧ Б9999
// GENERATED/FROM-LST ekgdr.lst:718 N_GEN 0734 КОМАНДА 01 30 00476 10476 ПБ
// ТЕКП1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172607000476
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST ekgdr.lst:720 N_GEN 0736 КОМАНДА 00 010 0142  СЧ    Е17
// GENERATED/FROM-LST ekgdr.lst:721 N_GEN 0737 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010014200150104
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST ekgdr.lst:722 N_GEN 0738 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ekgdr.lst:723 N_GEN 0739 КОМАНДА 01 30 00552 10552 ПБ КОНЭ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000007000552
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST ekgdr.lst:725 N_GEN 0741 КОМАНДА 13 010 0007  СЧ    7(М13)
// GENERATED/FROM-LST ekgdr.lst:726 N_GEN 0742 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410000700360121
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST ekgdr.lst:727 N_GEN 0743 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ekgdr.lst:728 N_GEN 0744 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400005
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST ekgdr.lst:731 N_GEN 0745 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST ekgdr.lst:732 N_GEN 0746 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006100150103
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST ekgdr.lst:733 N_GEN 0747 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST ekgdr.lst:734 N_GEN 0748 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015000040000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST ekgdr.lst:735 N_GEN 0749 КОМАНДА 13 010 0007  СЧ    7(М13)
// GENERATED/FROM-LST ekgdr.lst:736 N_GEN 0750 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410000700360155
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST ekgdr.lst:737 N_GEN 0751 КОМАНДА 00 012 0000 НТЖ ГОД НОМ
// БЭСМ
// GENERATED/FROM-LST ekgdr.lst:738 N_GEN 0752 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012022100111163
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST ekgdr.lst:739 N_GEN 0753 КОМАНДА 01 27 00547 10547 ПЕ
// КОНЭ2 НА ДР8БЭСМ
// GENERATED/FROM-LST ekgdr.lst:740 N_GEN 0754 КОМАНДА 05 23 0000 МОД ТУСП-1(М5)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670054726302222
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST ekgdr.lst:741 N_GEN 0755 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST ekgdr.lst:742 N_GEN 0756 КОМАНДА 16 010 0000 СЧ ШИФРМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000070100077
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST ekgdr.lst:743 N_GEN 0757 КОМАНДА 01 26 00520 10520 ПО НЕИЗ
// GENERATED/FROM-LST ekgdr.lst:744 N_GEN 0758 КОМАНДА 16 010 0066 СЧ 54(М16)
// СВС: 26
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660052070100066
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST ekgdr.lst:745 N_GEN 0759 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST ekgdr.lst:746 N_GEN 0760 КОМАНДА 00 036 0060 СДА 64-16 9СТ
// РАЗР ВРЕМЕНИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014700360060
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST ekgdr.lst:747 N_GEN 0761 КОМАНДА 01 000 0247 10247 ЗП РЯ
// GENERATED/FROM-LST ekgdr.lst:748 N_GEN 0762 КОМАНДА 16 010 0043 СЧ 35(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024770100043
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST ekgdr.lst:749 N_GEN 0763 КОМАНДА 00 036 0140 СДА 64+32 МЛ
// 16 РАЗР
// GENERATED/FROM-LST ekgdr.lst:750 N_GEN 0764 КОМАНДА 01 015 0247 10247 ИЛИ РЯ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014004150247
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST ekgdr.lst:751 N_GEN 0765 КОМАНДА 01 000 0247 10247 ЗП РЯ
// ЗАКАЗ ВРЕМЯ
// GENERATED/FROM-LST ekgdr.lst:752 N_GEN 0766 КОМАНДА 16 010 0047 СЧ 39(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024770100047
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST ekgdr.lst:753 N_GEN 0767 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST ekgdr.lst:754 N_GEN 0768 КОМАНДА 16 013 0047 СЛЦ 39(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004770130047
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST ekgdr.lst:755 N_GEN 0769 КОМАНДА 16 013 0041 СЛЦ 33(М16)
// GENERATED/FROM-LST ekgdr.lst:756 N_GEN 0770 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7013004100360127
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST ekgdr.lst:757 N_GEN 0771 КОМАНДА 01 013 0247 10247 СЛЦ РЯ
// GENERATED/FROM-LST ekgdr.lst:758 N_GEN 0772 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST/N2 R: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0413024701112123
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST ekgdr.lst:759 N_GEN 0773 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ekgdr.lst:760 N_GEN 0774 КОМАНДА 14 000 0000 ЗП (М14)
// ВРЕМЯ РЕШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200060000000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST ekgdr.lst:761 N_GEN 0775 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:762 N_GEN 0776 КОМАНДА 01 006 0247 10247 ВЧОБ РЯ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000304060247
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST ekgdr.lst:763 N_GEN 0777 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ekgdr.lst:764 N_GEN 0778 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200060000001
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST ekgdr.lst:765 N_GEN 0779 КОМАНДА 00 24 00003 УИА 3 Т ДО
// КОНЦА СЧЕТА
// GENERATED/FROM-LST ekgdr.lst:766 N_GEN 0780 КОМАНДА 01 30 00552 10552 ПБ КОНЭ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000307000552
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST ekgdr.lst:768 N_GEN 0782 КОМАНДА 00 010 0144  СЧ    Е15
// GENERATED/FROM-LST ekgdr.lst:769 N_GEN 0783 КОМАНДА 01 30 00551 10551 ПБ
// КОНЭ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010014407000551
    emit_word(W_0358, f);
    // === SECTION: КОНЭ2 ===
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST ekgdr.lst:770 N_GEN 0784 КОМАНДА 00 012 0000 КОНЭ2 НТЖ ГОД
// GENERATED/FROM-LST ekgdr.lst:771 N_GEN 0785 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012022100111163
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST ekgdr.lst:772 N_GEN 0786 КОМАНДА 01 26 00520 10520 ПО НЕИЗ
// GENERATED/FROM-LST ekgdr.lst:773 N_GEN 0787 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660052000360067
    emit_word(W_0360, f);
    // === SECTION: КОНЭ1 ===
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST ekgdr.lst:774 N_GEN 0788 КОМАНДА 10 015 0000 КОНЭ1 ИЛИ
// (М10)
// GENERATED/FROM-LST ekgdr.lst:775 N_GEN 0789 КОМАНДА 10 000 0000 ЗП (М10) ПР
// ЗАНЯТ КАНАЛ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015000040000000
    emit_word(W_0361, f);
    // === SECTION: КОНЭ ===
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST ekgdr.lst:776 N_GEN 0790 КОМАНДА 01 010 0754 10754 КОНЭ СЧ
// КШ
// GENERATED/FROM-LST ekgdr.lst:777 N_GEN 0791 КОМАНДА 01 22 01645 11645 МОДА
// G11645 СВС: К300-Р(М7)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410075406201645
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST ekgdr.lst:778 N_GEN 0792 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ekgdr.lst:779 N_GEN 0793 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000003004516
    emit_word(W_0363, f);
    // === SECTION: НЕТР ===
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST ekgdr.lst:780 N_GEN 0794 КОМАНДА 00 010 0146 НЕТР СЧ Е13
// GENERATED/FROM-LST ekgdr.lst:781 N_GEN 0795 КОМАНДА 01 30 00551 10551 ПБ
// КОНЭ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010014607000551
    emit_word(W_0364, f);
    // === SECTION: ЧЛ1 ===
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST ekgdr.lst:782 N_GEN 0796 КОМАНДА 03 24 00072 ЧЛ1 УИА
// 58(М3)
// GENERATED/FROM-LST ekgdr.lst:783 N_GEN 0797 КОМАНДА 07 30 0000 ПБ КП25-Р(М7)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/КП25=010130 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1640007237000130
    emit_word(W_0365, f);
    // === SECTION: АПЕН ===
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST ekgdr.lst:784 N_GEN 0798 КОМАНДА 10 010 0004 АПЕН СЧ
// 4(М10)
// GENERATED/FROM-LST ekgdr.lst:785 N_GEN 0799 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000400400014
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST ekgdr.lst:786 N_GEN 0800 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST ekgdr.lst:787 N_GEN 0801 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600150103
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST ekgdr.lst:788 N_GEN 0802 КОМАНДА 00 017 0000  УМН   П5
// GENERATED/FROM-LST ekgdr.lst:789 N_GEN 0803 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 70000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0017037500310100
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST ekgdr.lst:790 N_GEN 0804 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ekgdr.lst:791 N_GEN 0805 КОМАНДА 13 24 77774 УИА -4(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000456477774
    emit_word(W_0369, f);
    // === SECTION: ВОСС ===
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST ekgdr.lst:792 N_GEN 0806 КОМАНДА 02 22 00220 ВОСС МОДА
// 144(М2)
// GENERATED/FROM-LST ekgdr.lst:793 N_GEN 0807 КОМАНДА 04 22 77540 МОДА -160(М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220022022277540
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST ekgdr.lst:796 N_GEN 0808 КОМАНДА 13 010 0004  СЧ    4(М13)
// GENERATED/FROM-LST ekgdr.lst:797 N_GEN 0809 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410000402402000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST ekgdr.lst:798 N_GEN 0810 КОМАНДА 00 002 0101  РЕГ   65
// GENERATED/FROM-LST ekgdr.lst:799 N_GEN 0811 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0002010162200000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST ekgdr.lst:800 N_GEN 0812 КОМАНДА 13 000 0001  ЗП    1(М13)
// GENERATED/FROM-LST ekgdr.lst:801 N_GEN 0813 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5400000102400003
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST ekgdr.lst:802 N_GEN 0814 КОМАНДА 01 22 00562 10562 МОДА
// ВОСС
// GENERATED/FROM-LST ekgdr.lst:803 N_GEN 0815 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620056257700000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST ekgdr.lst:804 N_GEN 0816 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:805 N_GEN 0817 КОМАНДА 06 010 0320 СЧ 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030100320
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST ekgdr.lst:806 N_GEN 0818 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ekgdr.lst:807 N_GEN 0819 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010300120103
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST ekgdr.lst:808 N_GEN 0820 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:809 N_GEN 0821 КОМАНДА 06 000 0320 ЗП 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030000320
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST ekgdr.lst:810 N_GEN 0822 КОМАНДА 10 010 0004  СЧ    4(М10)
// GENERATED/FROM-LST ekgdr.lst:811 N_GEN 0823 КОМАНДА 01 013 1732 11732 СЛЦ
// =В’77775’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000404131732
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST ekgdr.lst:812 N_GEN 0824 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST ekgdr.lst:813 N_GEN 0825 КОМАНДА 10 000 0004  ЗП    4(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016640000004
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST ekgdr.lst:814 N_GEN 0826 КОМАНДА 10 000 0003  ЗП    3(М10)
// GENERATED/FROM-LST ekgdr.lst:815 N_GEN 0827 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000346200000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST ekgdr.lst:816 N_GEN 0828 КОМАНДА 01 010 1703 11703 СЧ
// РАЗ37
// GENERATED/FROM-LST ekgdr.lst:817 N_GEN 0829 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410170304000247
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST ekgdr.lst:818 N_GEN 0830 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:819 N_GEN 0831 КОМАНДА 06 011 0320 И 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030110320
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST ekgdr.lst:820 N_GEN 0832 КОМАНДА 01 013 0247 10247 СЛЦ РАБ
// GENERATED/FROM-LST ekgdr.lst:821 N_GEN 0833 КОМАНДА 01 011 0247 10247 И РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0413024704110247
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST ekgdr.lst:822 N_GEN 0834 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:823 N_GEN 0835 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024712200000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST ekgdr.lst:824 N_GEN 0836 КОМАНДА 06 010 0320 СЧ 240-32(М6)
// GENERATED/FROM-LST ekgdr.lst:825 N_GEN 0837 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010032046200000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST ekgdr.lst:826 N_GEN 0838 КОМАНДА 01 015 1703 11703 ИЛИ
// РАЗ37
// GENERATED/FROM-LST ekgdr.lst:827 N_GEN 0839 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415170346200000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST ekgdr.lst:828 N_GEN 0840 КОМАНДА 01 012 1703 11703 НТЖ
// РАЗ37
// GENERATED/FROM-LST ekgdr.lst:829 N_GEN 0841 КОМАНДА 01 015 0247 10247 ИЛИ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412170304150247
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST ekgdr.lst:830 N_GEN 0842 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:831 N_GEN 0843 КОМАНДА 06 000 0320 ЗП 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030000320
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST ekgdr.lst:832 N_GEN 0844 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:833 N_GEN 0845 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000004000247
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST ekgdr.lst:834 N_GEN 0846 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST ekgdr.lst:835 N_GEN 0847 КОМАНДА 01 012 0247 10247 НТЖ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013004120247
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST ekgdr.lst:836 N_GEN 0848 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST ekgdr.lst:837 N_GEN 0849 КОМАНДА 01 26 00161 10161 ПО ПИШИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016606600161
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST ekgdr.lst:838 N_GEN 0850 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:839 N_GEN 0851 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000130132
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST ekgdr.lst:840 N_GEN 0852 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ekgdr.lst:841 N_GEN 0853 КОМАНДА 01 30 00617 10617 ПБ БЭСМ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000007000617
    emit_word(W_0393, f);
    // === SECTION: ОБМАН ===
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST ekgdr.lst:842 N_GEN 0854 КОМАНДА 00 040 0011 ОБМАН УИ М11
// GENERATED/FROM-LST ekgdr.lst:843 N_GEN 0855 КОМАНДА 00 006 0000 ВЧОБ КНАПР
// СВС: Е4
// GENERATED/FROM-LST/N2 R: +ДИСП70/КНАПР=000524 +extra 60000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001100060524
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST ekgdr.lst:844 N_GEN 0856 КОМАНДА 01 27 01644 11644 ПЕ
// ВЫХОД
// GENERATED/FROM-LST ekgdr.lst:845 N_GEN 0857 КОМАНДА 01 22 00230 10230 МОДА
// БУФЕР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670164406200230
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST ekgdr.lst:847 N_GEN 0858 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000017100000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST ekgdr.lst:848 N_GEN 0859 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:849 N_GEN 0860 КОМАНДА 06 010 0320 СЧ 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030100320
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST ekgdr.lst:850 N_GEN 0861 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST ekgdr.lst:851 N_GEN 0862 КОМАНДА 01 27 00556 10556 ПЕ АПЕН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010306700556
    emit_word(W_0398, f);
    // === SECTION: БЭСМ ===
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST ekgdr.lst:852 N_GEN 0863 КОМАНДА 00 042 0006 БЭСМ СЧИ М6
// GENERATED/FROM-LST ekgdr.lst:853 N_GEN 0864 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600150103
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST ekgdr.lst:854 N_GEN 0865 КОМАНДА 00 017 0000  УМН   П11
// GENERATED/FROM-LST ekgdr.lst:855 N_GEN 0866 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСКИ/П11=073445 +extra 70000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0117344500310100
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST ekgdr.lst:856 N_GEN 0867 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000302200000
    emit_word(W_0401, f);
    // === SECTION: НАКА ===
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST ekgdr.lst:858 N_GEN 0868 КОМАНДА 11 22 00000 НАКА МОДА
// (М11)
// GENERATED/FROM-LST ekgdr.lst:861 N_GEN 0869 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4620000016200000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST ekgdr.lst:862 N_GEN 0870 КОМАНДА 02 110 7340 СЧ -288(М2)
// GENERATED/FROM-LST ekgdr.lst:863 N_GEN 0871 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1110734004000247
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST ekgdr.lst:864 N_GEN 0872 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST ekgdr.lst:865 N_GEN 0873 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001700110103
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST ekgdr.lst:866 N_GEN 0874 КОМАНДА 01 26 00627 10627 ПО
// ПРБУФ
// GENERATED/FROM-LST ekgdr.lst:867 N_GEN 0875 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660062704100247
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST ekgdr.lst:868 N_GEN 0876 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ekgdr.lst:869 N_GEN 0877 КОМАНДА 01 30 00622 10622 ПБ НАКА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001107000622
    emit_word(W_0406, f);
    // === SECTION: ПРБУФ ===
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST ekgdr.lst:870 N_GEN 0878 КОМАНДА 02 22 00000 ПРБУФ МОДА
// (М2)
// GENERATED/FROM-LST ekgdr.lst:871 N_GEN 0879 КОМАНДА 06 010 0320 СЧ 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030100320
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST ekgdr.lst:872 N_GEN 0880 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST ekgdr.lst:873 N_GEN 0881 КОМАНДА 01 011 1703 11703 И РАЗ37
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4620000004111703
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST ekgdr.lst:874 N_GEN 0882 КОМАНДА 01 26 00161 10161 ПО ПИШИ
// GENERATED/FROM-LST ekgdr.lst:875 N_GEN 0883 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660016104100247
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST ekgdr.lst:876 N_GEN 0884 КОМАНДА 00 036 0133  СДА   64+27
// GENERATED/FROM-LST ekgdr.lst:877 N_GEN 0885 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013300111163
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST ekgdr.lst:878 N_GEN 0886 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST ekgdr.lst:879 N_GEN 0887 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016226400001
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST ekgdr.lst:880 N_GEN 0888 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST ekgdr.lst:881 N_GEN 0889 КОМАНДА 01 27 00636 10636 ПЕ ПРМБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016006700636
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST ekgdr.lst:882 N_GEN 0890 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0413, f);
    // === SECTION: ПРМБ ===
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST ekgdr.lst:884 N_GEN 0891 КОМАНДА 01 010 0247 10247 ПРМБ СЧ
// РАБ
// GENERATED/FROM-LST ekgdr.lst:885 N_GEN 0892 КОМАНДА 01 045 0005  СЛИ   М5(М1)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024704450005
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST ekgdr.lst:886 N_GEN 0893 КОМАНДА 05 020 0740 СБР
// МАСМБ-Э(М5)
// GENERATED/FROM-LST ekgdr.lst:887 N_GEN 0894 КОМАНДА 01 000 0742 10742 ЗП
// АДРЗА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2420074004000742
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST ekgdr.lst:888 N_GEN 0895 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:889 N_GEN 0896 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000000110166
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST ekgdr.lst:890 N_GEN 0897 КОМАНДА 01 000 0743 10743 ЗП ЕНД
// GENERATED/FROM-LST ekgdr.lst:891 N_GEN 0898 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400074340100000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST ekgdr.lst:892 N_GEN 0899 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST ekgdr.lst:893 N_GEN 0900 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013000400007
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST ekgdr.lst:894 N_GEN 0901 КОМАНДА 01 006 0743 10743 ВЧОБ
// ЕНД
// GENERATED/FROM-LST ekgdr.lst:895 N_GEN 0902 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0406074300130162
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST ekgdr.lst:896 N_GEN 0903 КОМАНДА 05 026 0744 СД СДМБ-Э(М5)
// GENERATED/FROM-LST ekgdr.lst:897 N_GEN 0904 КОМАНДА 01 013 0742 10742 СЛЦ
// АДРЗА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2426074404130742
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST ekgdr.lst:898 N_GEN 0905 КОМАНДА 05 012 0746 НТЖ
// ПЫРМБ-Э(М5)
// GENERATED/FROM-LST ekgdr.lst:899 N_GEN 0906 КОМАНДА 05 011 0746 И ПЫРМБ-Э(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2412074624110746
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST ekgdr.lst:900 N_GEN 0907 КОМАНДА 01 26 00161 10161 ПО ПИШИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660016102200000
    emit_word(W_0422, f);
    // === SECTION: ПЕРЕПЕ ===
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST ekgdr.lst:902 N_GEN 0908 КОМАНДА 00 24 02000 ПЕРЕПЕ УИА
// ’2000’
// GENERATED/FROM-LST ekgdr.lst:903 N_GEN 0909 КОМАНДА 07 010 0000  СЧ    (М7)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200034100000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST ekgdr.lst:904 N_GEN 0910 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST ekgdr.lst:905 N_GEN 0911 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000002400003
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST ekgdr.lst:906 N_GEN 0912 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST ekgdr.lst:907 N_GEN 0913 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001700110231
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST ekgdr.lst:908 N_GEN 0914 КОМАНДА 01 26 00655 10655 ПО
// ЗПБУФ
// GENERATED/FROM-LST ekgdr.lst:909 N_GEN 0915 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660065500420007
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST ekgdr.lst:910 N_GEN 0916 КОМАНДА 01 012 0743 10743 НТЖ ЕНД
// GENERATED/FROM-LST ekgdr.lst:911 N_GEN 0917 КОМАНДА 01 26 00670 10670 ПО
// ВЫПНОШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412074306600670
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST ekgdr.lst:912 N_GEN 0918 КОМАНДА 07 25 00001  СЛИА  1(М7)
// GENERATED/FROM-LST ekgdr.lst:913 N_GEN 0919 КОМАНДА 01 30 00647 10647 ПБ
// ПЕРЕПЕ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3650000107000647
    emit_word(W_0428, f);
    // === SECTION: ЗПБУФ ===
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST ekgdr.lst:914 N_GEN 0920 КОМАНДА 01 010 0742 10742 ЗПБУФ
// СЧ АДРЗА
// GENERATED/FROM-LST ekgdr.lst:915 N_GEN 0921 КОМАНДА 05 021 0750 РЗБ
// МСКМБ-Э(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410074224210750
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST ekgdr.lst:916 N_GEN 0922 КОМАНДА 01 000 0705 10705 ЗП ИНФ
// GENERATED/FROM-LST ekgdr.lst:917 N_GEN 0923 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400070504100247
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST ekgdr.lst:918 N_GEN 0924 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST ekgdr.lst:919 N_GEN 0925 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011200110515
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST ekgdr.lst:920 N_GEN 0926 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST ekgdr.lst:921 N_GEN 0927 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006600400017
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST ekgdr.lst:922 N_GEN 0928 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST ekgdr.lst:923 N_GEN 0929 КОМАНДА 01 015 0705 10705 ИЛИ ИНФ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005404150705
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST ekgdr.lst:926 N_GEN 0930 КОМАНДА 01 000 0705 10705 ЗП ИНФ
// GENERATED/FROM-LST ekgdr.lst:927 N_GEN 0931 КОМАНДА 01 010 0742 10742 СЧ
// АДРЗА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400070504100742
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST ekgdr.lst:928 N_GEN 0932 КОМАНДА 05 013 0752 СЛЦ ЕМБ-Э(М5)
// GENERATED/FROM-LST ekgdr.lst:929 N_GEN 0933 КОМАНДА 01 000 0742 10742 ЗП
// АДРЗА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413075204000742
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST ekgdr.lst:930 N_GEN 0934 КОМАНДА 01 22 00707 10707 МОДА
// ОБЭ70
// GENERATED/FROM-LST ekgdr.lst:931 N_GEN 0935 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620070753100000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST ekgdr.lst:932 N_GEN 0936 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST ekgdr.lst:933 N_GEN 0937 КОМАНДА 06 010 0320 СЧ 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000030100320
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST ekgdr.lst:934 N_GEN 0938 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ekgdr.lst:935 N_GEN 0939 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010312200000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST ekgdr.lst:936 N_GEN 0940 КОМАНДА 06 000 0320 ЗП 240-32(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000032002200000
    emit_word(W_0439, f);
    // === SECTION: ВЫПНОШ ===
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST ekgdr.lst:938 N_GEN 0941 КОМАНДА 01 010 0247 10247 ВЫПНОШ
// СЧ РАБ
// GENERATED/FROM-LST ekgdr.lst:939 N_GEN 0942 КОМАНДА 01 011 0736 10736 И П3147
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024704110736
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST ekgdr.lst:940 N_GEN 0943 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:941 N_GEN 0944 КОМАНДА 01 010 0742 10742 СЧ
// АДРЗА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024704100742
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST ekgdr.lst:942 N_GEN 0945 КОМАНДА 05 021 0740 РЗБ
// МАСМБ-Э(М5)
// GENERATED/FROM-LST ekgdr.lst:943 N_GEN 0946 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421074000360112
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST ekgdr.lst:944 N_GEN 0947 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST ekgdr.lst:945 N_GEN 0948 КОМАНДА 01 015 0247 10247 ИЛИ РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006604150247
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST ekgdr.lst:946 N_GEN 0949 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:947 N_GEN 0950 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024700420017
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST ekgdr.lst:948 N_GEN 0951 КОМАНДА 01 015 0247 10247 ИЛИ РАБ
// GENERATED/FROM-LST ekgdr.lst:949 N_GEN 0952 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415024746200000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST ekgdr.lst:950 N_GEN 0953 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST ekgdr.lst:951 N_GEN 0954 КОМАНДА 02 100 7340 ЗП -288(М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000011007340
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST ekgdr.lst:952 N_GEN 0955 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:953 N_GEN 0956 КОМАНДА 01 30 00161 10161 ПБ ПИШИ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024707000161
    emit_word(W_0447, f);
    // === SECTION: МИР ===
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST ekgdr.lst:954 N_GEN 0957 КОМАНДА 00 22 00000 МИР МОДА 0
// GENERATED/FROM-LST ekgdr.lst:955 N_GEN 0958 КОМАНДА 00 070 0000  Э70   0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000700000
    emit_word(W_0448, f);
    // === SECTION: МИР1 ===
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST ekgdr.lst:956 N_GEN 0959 КОМАНДА 00 22 00000 МИР1 МОДА 0
// GENERATED/FROM-LST ekgdr.lst:957 N_GEN 0960 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000100000
    emit_word(W_0449, f);
    // === SECTION: ФОРМ ===
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST ekgdr.lst:958 N_GEN 0961 КОМАНДА 00 22 00000  ФОРМ   МОДА
// GENERATED/FROM-LST ekgdr.lst:959 N_GEN 0962 КОМАНДА 00 070 0000  Э70
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000700000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST ekgdr.lst:960 N_GEN 0963 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST ekgdr.lst:961 N_GEN 0964 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000100000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST ekgdr.lst:963 N_GEN 0965 КОМАНДА 00 062 0006  Э62   6
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000620006
    emit_word(W_0452, f);
    // === SECTION: ИНФ ===
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST ekgdr.lst:964 N_GEN 0966 КОМАНДА 00 000 0000  ИНФ    ЗП
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000002200000
    emit_word(W_0453, f);
    // === SECTION: ИНФ2 ===
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST ekgdr.lst:966 N_GEN 0967 КОМАНДА 0000000000 000000 ИНФ2
// КОНД В’0’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0454, f);
    // === SECTION: ОБЭ70 ===
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST ekgdr.lst:967 N_GEN 0968 КОМАНДА 10 010 0004 ОБЭ70 СЧ
// 4(М10)
// GENERATED/FROM-LST ekgdr.lst:968 N_GEN 0969 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000400400014
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST ekgdr.lst:969 N_GEN 0970 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST ekgdr.lst:970 N_GEN 0971 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 30000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013051300360050
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST ekgdr.lst:971 N_GEN 0972 КОМАНДА 01 015 0700 10700 ИЛИ МИР
// GENERATED/FROM-LST ekgdr.lst:972 N_GEN 0973 КОМАНДА 01 000 0702 10702 ЗП ФОРМ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415070004000702
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST ekgdr.lst:973 N_GEN 0974 КОМАНДА 10 010 0004  СЧ    4(М10)
// GENERATED/FROM-LST ekgdr.lst:974 N_GEN 0975 КОМАНДА 00 013 0160  СЛЦ   Е3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000400130160
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST ekgdr.lst:975 N_GEN 0976 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ekgdr.lst:976 N_GEN 0977 КОМАНДА 01 015 0701 10701 ИЛИ
// МИР1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005004150701
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST ekgdr.lst:977 N_GEN 0978 КОМАНДА 01 000 0703 10703 ЗП
// ФОРМ+1
// GENERATED/FROM-LST ekgdr.lst:978 N_GEN 0979 КОМАНДА 13 24 77774 УИА -4(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400070356477774
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST ekgdr.lst:979 N_GEN 0980 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST ekgdr.lst:980 N_GEN 0981 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600150103
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST ekgdr.lst:981 N_GEN 0982 КОМАНДА 00 017 0000  УМН   П5
// GENERATED/FROM-LST ekgdr.lst:982 N_GEN 0983 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 70000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0017037500310100
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST ekgdr.lst:983 N_GEN 0984 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000402200000
    emit_word(W_0463, f);
    // === SECTION: ОТМ ===
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST ekgdr.lst:985 N_GEN 0985 КОМАНДА 00 24 02000 ОТМ УИА
// ’2000’
// GENERATED/FROM-LST ekgdr.lst:986 N_GEN 0986 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200056200000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST ekgdr.lst:987 N_GEN 0987 КОМАНДА 14 010 0004  СЧ    4(М14)
// GENERATED/FROM-LST ekgdr.lst:988 N_GEN 0988 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010000402400003
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST ekgdr.lst:991 N_GEN 0989 КОМАНДА 02 22 00220  МОДА  144(2)
// GENERATED/FROM-LST ekgdr.lst:992 N_GEN 0990 КОМАНДА 04 22 77540 МОДА -160(М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220022022277540
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST ekgdr.lst:993 N_GEN 0991 КОМАНДА 13 000 0004  ЗП    4(М13)
// GENERATED/FROM-LST ekgdr.lst:994 N_GEN 0992 КОМАНДА 01 22 00720 10720 МОДА
// ОТМ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5400000406200720
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST ekgdr.lst:995 N_GEN 0993 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST ekgdr.lst:996 N_GEN 0994 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5770000000420007
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST ekgdr.lst:997 N_GEN 0995 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ekgdr.lst:998 N_GEN 0996 КОМАНДА 01 015 0743 10743 ИЛИ ЕНД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005004150743
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST ekgdr.lst:999 N_GEN 0997 КОМАНДА 01 000 0706 10706 ЗП ИНФ2
// GENERATED/FROM-LST ekgdr.lst:1000 N_GEN 0998 КОМАНДА 13 24 77774 УИА -4(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400070656477774
    emit_word(W_0470, f);
    // === SECTION: ОТК ===
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST ekgdr.lst:1001 N_GEN 0999 КОМАНДА 01 22 00706 10706 ОТК
// МОДА ФОРМ+4
// GENERATED/FROM-LST ekgdr.lst:1002 N_GEN 1000 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620070654100000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST ekgdr.lst:1003 N_GEN 1001 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST ekgdr.lst:1004 N_GEN 1002 КОМАНДА 00 002 0101  РЕГ   65
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200000020101
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST ekgdr.lst:1005 N_GEN 1003 КОМАНДА 13 22 00004 МОДА 4(М13)
// GENERATED/FROM-LST ekgdr.lst:1006 N_GEN 1004 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000460000000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST ekgdr.lst:1007 N_GEN 1005 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:1008 N_GEN 1006 КОМАНДА 01 22 00727 10727 МОДА
// ОТК
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000306200727
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST ekgdr.lst:1009 N_GEN 1007 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST ekgdr.lst:1010 N_GEN 1008 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5770000053000000
    emit_word(W_0475, f);
    // === SECTION: ЧЭК ===
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST ekgdr.lst:1011 N_GEN 1009 КОМАНДА 0000000000 000136 ЧЭК
// КОНД В’136’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000136
    emit_word(W_0476, f);
    // === SECTION: ВЕРСИЯ ===
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST ekgdr.lst:1012 N_GEN 1010 КОМАНДА 0000000002 647372 ВЕРСИЯ
// КОНД В’2647372’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000002647372
    emit_word(W_0477, f);
    // === SECTION: П3147 ===
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST ekgdr.lst:1013 N_GEN 1011 КОМАНДА 3777770000 000000 П3147
// КОНД М30В’377777’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3777770000000000
    emit_word(W_0478, f);
    // === SECTION: ДМ7 ===
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST ekgdr.lst:1014 N_GEN 1012 КОМАНДА 0000000000 000000 ДМ7
// КОНД В’0’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0479, f);
    // === SECTION: МАСМБ ===
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST ekgdr.lst:1015 N_GEN 1013 КОМАНДА 0000003703 701777 МАСМБ
// КОНД М24В’37’М15В’37’В’1777’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000003703701777
    emit_word(W_0480, f);
    // === SECTION: МАСМЛ ===
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST ekgdr.lst:1016 N_GEN 1014 КОМАНДА 0000007777 701777 МАСМЛ
// КОНД М24В’77’М15В’777’В’1777’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000007777701777
    emit_word(W_0481, f);
    // === SECTION: АДРЗА ===
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST ekgdr.lst:1017 N_GEN 1015 КОМАНДА 0000000000 000000 АДРЗА
// КОНД В’0’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0482, f);
    // === SECTION: ЕНД ===
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST ekgdr.lst:1018 N_GEN 1016 КОМАНДА 0000000000 000000 ЕНД
// КОНД В’0’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0483, f);
    // === SECTION: СДМБ ===
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST ekgdr.lst:1019 N_GEN 1017 КОМАНДА 2200000000 000000 СДМБ
// КОНД М41В’44’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2200000000000000
    emit_word(W_0484, f);
    // === SECTION: СДМЛ ===
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST ekgdr.lst:1020 N_GEN 1018 КОМАНДА 2440000000 000000 СДМЛ
// КОНД М41В’51’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2440000000000000
    emit_word(W_0485, f);
    // === SECTION: ПЫРМБ ===
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST ekgdr.lst:1021 N_GEN 1019 КОМАНДА 6000000000 000000 ПЫРМБ
// КОНД М46В’3’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6000000000000000
    emit_word(W_0486, f);
    // === SECTION: ПРМЛ ===
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST ekgdr.lst:1022 N_GEN 1020 КОМАНДА 7000000000 000000 ПРМЛ
// КОНД М45В’7’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7000000000000000
    emit_word(W_0487, f);
    // === SECTION: МСКМБ ===
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST ekgdr.lst:1023 N_GEN 1021 КОМАНДА 0000000000 370037 МСКМБ
// КОНД М12В’37’В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000370037
    emit_word(W_0488, f);
    // === SECTION: МСКМЛ ===
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST ekgdr.lst:1024 N_GEN 1022 КОМАНДА 0000000000 770777 МСКМЛ
// КОНД М12В’77’В’777’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000770777
    emit_word(W_0489, f);
    // === SECTION: ЕМБ ===
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST ekgdr.lst:1025 N_GEN 1023 КОМАНДА 0004000000 000000 ЕМБ
// КОНД М38В’1’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0004000000000000
    emit_word(W_0490, f);
    // === SECTION: ЕМЛ ===
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST ekgdr.lst:1026 N_GEN 1024 КОМАНДА 0000100000 000000 ЕМЛ
// КОНД М33В’1’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000100000000000
    emit_word(W_0491, f);
    // === SECTION: КШ ===
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST ekgdr.lst:1027 N_GEN 1025 КОМАНДА 0000044500 400000 КШ
// КОНД М24В’445’М17В’1’ КАТ ШИФРОВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044500400000
    emit_word(W_0492, f);
    // === SECTION: КАТ ===
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST ekgdr.lst:1028 N_GEN 1026 КОМАНДА 0000044600 400000 КАТ
// КОНД М24В’446’М17В’1’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044600400000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST ekgdr.lst:1029 N_GEN 1027 КОМАНДА 0000044700 400000 КОНД
// М24В’447’М17В’1’ НЕ РАЗД С КАТ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044700400000
    emit_word(W_0494, f);
    // === SECTION: ККШ ===
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST ekgdr.lst:1030 N_GEN 1028 КОМАНДА 0000044500 400000 ККШ
// КОНД М24В’445’М17В’1’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044500400000
    emit_word(W_0495, f);
    // === SECTION: КУСМК ===
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST ekgdr.lst:1031 N_GEN 1029 КОМАНДА 0000000000 400030 КУСМК
// КОНД М17В’1’В’30’ МАЛНКАТ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400030
    emit_word(W_0496, f);
    // === SECTION: ПРЭК ===
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST ekgdr.lst:1032 N_GEN 1030 КОМАНДА 0000000000 000000 ПРЭК
// КОНД В’0’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0497, f);
    // === SECTION: НАЧ ===
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST ekgdr.lst:1033 N_GEN 1031 КОМАНДА 01 000 1267 11267 НАЧ ЗП
// R2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400126702200000
    emit_word(W_0498, f);
    // === SECTION: Ч ===
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST ekgdr.lst:1035 N_GEN 1032 КОМАНДА 01 000 0761 10761 Ч ЗП
// ПРЭК
// GENERATED/FROM-LST ekgdr.lst:1036 N_GEN 1033 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400076140100000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST ekgdr.lst:1037 N_GEN 1034 КОМАНДА 00 036 0130 СДА 64+24
// НЗАД
// GENERATED/FROM-LST ekgdr.lst:1038 N_GEN 1035 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013000110546
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST ekgdr.lst:1039 N_GEN 1036 КОМАНДА 01 26 00772 10772 ПО
// ПРОВ3
// GENERATED/FROM-LST ekgdr.lst:1040 N_GEN 1037 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660077200400002
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST ekgdr.lst:1041 N_GEN 1038 КОМАНДА 01 30 00774 10774 ПБ
// G10774 СВС: ПРВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700077402200000
    emit_word(W_0502, f);
    // === SECTION: Э43 ===
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST ekgdr.lst:1043 N_GEN 1039 КОМАНДА 01 000 0761 10761 Э43 ЗП
// ПРЭК
// GENERATED/FROM-LST ekgdr.lst:1044 N_GEN 1040 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400076100100153
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST ekgdr.lst:1046 N_GEN 1041 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104623
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST ekgdr.lst:1047 N_GEN 1042 КОМАНДА 00 010 0000 СЧ НОММЛ1
// GENERATED/FROM-LST ekgdr.lst:1048 N_GEN 1043 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060667175105
    emit_word(W_0505, f);
    // === SECTION: ПРОВ3 ===
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST ekgdr.lst:1049 N_GEN 1044 КОМАНДА 10 010 0000 ПРОВ3 СЧ
// ЯЧНОМ(М10)
// GENERATED/FROM-LST ekgdr.lst:1050 N_GEN 1045 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧНОМ=000070 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010007000360147
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST ekgdr.lst:1051 N_GEN 1046 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST ekgdr.lst:1052 N_GEN 1047 КОМАНДА 00 040 0002 УИ М2 НОМ В
// КАТ ВВОДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054600400002
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST ekgdr.lst:1056 N_GEN 1049 КОМАНДА 01 010 0761 10761 СЧ
// ПРЭК
// GENERATED/FROM-LST ekgdr.lst:1057 N_GEN 1050 КОМАНДА 01 26 01013 11013 ПО
// ПРОВ2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410076106601013
    emit_word(W_0508, f);
    // === SECTION: ПРВ ===
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST ekgdr.lst:1058 N_GEN 1051 КОМАНДА 01 22 01247 11247 ПРВ
// МОДА V
// GENERATED/FROM-LST ekgdr.lst:1059 N_GEN 1052 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620124752400000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST ekgdr.lst:1060 N_GEN 1053 КОМАНДА 02 044 0005 УИИ М5(М2)
// GENERATED/FROM-LST ekgdr.lst:1061 N_GEN 1054 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000500420002
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST ekgdr.lst:1062 N_GEN 1055 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST ekgdr.lst:1063 N_GEN 1056 КОМАНДА 01 26 01002 11002 ПО
// ПРНЗАД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010706601002
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST ekgdr.lst:1064 N_GEN 1057 КОМАНДА 01 010 1723 11723 СЧ БК
// GENERATED/FROM-LST ekgdr.lst:1065 N_GEN 1058 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172300130132
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST ekgdr.lst:1066 N_GEN 1059 КОМАНДА 01 000 1723 11723 ЗП БК
// GENERATED/FROM-LST ekgdr.lst:1067 N_GEN 1060 КОМАНДА 05 25 00200 СЛИА 128(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172326500200
    emit_word(W_0513, f);
    // === SECTION: ПРНЗАД ===
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST ekgdr.lst:1068 N_GEN 1061 КОМАНДА 00 010 0000 ПРНЗАД СЧ 0
// GENERATED/FROM-LST ekgdr.lst:1069 N_GEN 1062 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST ekgdr.lst:1070 N_GEN 1063 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekgdr.lst:1071 N_GEN 1064 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400004
    emit_word(W_0515, f);
    // === SECTION: ПРН ===
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST ekgdr.lst:1072 N_GEN 1065 КОМАНДА 00 036 0076 ПРН СДА 64-2
// GENERATED/FROM-LST ekgdr.lst:1073 N_GEN 1066 КОМАНДА 00 015 0000 ИЛИ НОММЛ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007600150606
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST ekgdr.lst:1074 N_GEN 1067 КОМАНДА 01 23 00761 10761 МОД
// ПРЭК
// GENERATED/FROM-LST ekgdr.lst:1075 N_GEN 1068 КОМАНДА 01 013 1724 11724 СЛЦ ЗШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0630076104131724
    emit_word(W_0517, f);
    // === SECTION: ВСТ1 ===
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST ekgdr.lst:1076 N_GEN 1069 КОМАНДА 01 000 0247 10247 ВСТ1
// ЗП РЯ
// GENERATED/FROM-LST ekgdr.lst:1077 N_GEN 1070 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400024773105176
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST ekgdr.lst:1078 N_GEN 1071 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:1079 N_GEN 1072 КОМАНДА 12 30 00000 ПБ (М12)
// ЧТЕН. ШИФРОВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000353000000
    emit_word(W_0519, f);
    // === SECTION: ОШ1 ===
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST ekgdr.lst:1081 N_GEN 1074 КОМАНДА 00 010 0162 ОШ1 СЧ Е1
// GENERATED/FROM-LST ekgdr.lst:1082 N_GEN 1075 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016207001644
    emit_word(W_0520, f);
    // === SECTION: ПЗА ===
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST ekgdr.lst:1083 N_GEN 1076 КОМАНДА 13 25 00001 ПЗА СЛИА
// 1(М13)
// GENERATED/FROM-LST ekgdr.lst:1084 N_GEN 1077 КОМАНДА 01 22 01031 11031 МОДА
// ПОИСЗ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000106201031
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST ekgdr.lst:1085 N_GEN 1078 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST ekgdr.lst:1086 N_GEN 1079 КОМАНДА 01 30 01010 11010 ПБ ОШ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5370000007001010
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST ekgdr.lst:1088 N_GEN 1081 КОМАНДА 01 010 1267 11267 СЧ R2
// GENERATED/FROM-LST ekgdr.lst:1089 N_GEN 1082 КОМАНДА 01 27 01026 11026 ПЕ ЭЭ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410126706701026
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST ekgdr.lst:1090 N_GEN 1083 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:1091 N_GEN 1084 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000360102
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST ekgdr.lst:1092 N_GEN 1085 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/FROM-LST ekgdr.lst:1093 N_GEN 1086 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011046400400005
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST ekgdr.lst:1094 N_GEN 1087 КОМАНДА 01 22 00555 10555 МОДА
// ЧЛ1
// GENERATED/FROM-LST ekgdr.lst:1095 N_GEN 1088 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620055566400000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST ekgdr.lst:1096 N_GEN 1089 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekgdr.lst:1097 N_GEN 1090 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST ekgdr.lst:1098 N_GEN 1091 КОМАНДА 07 23 0000 МОД
// НЗАД-Р(М7)
// GENERATED/FROM-LST ekgdr.lst:1099 N_GEN 1092 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/НЗАД=011274 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630127476400000
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST ekgdr.lst:1101 N_GEN 1093 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST ekgdr.lst:1102 N_GEN 1094 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST ekgdr.lst:1103 N_GEN 1095 КОМАНДА 05 010 0024 СЧ 20(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000024100024
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST ekgdr.lst:1104 N_GEN 1096 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:1105 N_GEN 1097 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420005
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST ekgdr.lst:1106 N_GEN 1098 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST ekgdr.lst:1107 N_GEN 1099 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011200120515
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST ekgdr.lst:1108 N_GEN 1100 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000502200000
    emit_word(W_0533, f);
    // === SECTION: ЭЭ ===
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST ekgdr.lst:1110 N_GEN 1101 КОМАНДА 12 24 0000 ЭЭ УИА
// -МЧПЗ(М12)
// GENERATED/FROM-LST ekgdr.lst:1111 N_GEN 1102 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST/N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5247772200420002
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST ekgdr.lst:1112 N_GEN 1103 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST ekgdr.lst:1113 N_GEN 1104 КОМАНДА 01 000 0245 10245 ЗП R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003004000245
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST ekgdr.lst:1114 N_GEN 1105 КОМАНДА 13 24 00001 УИА 1(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000102200000
    emit_word(W_0536, f);
    // === SECTION: ПОИСЗ ===
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST ekgdr.lst:1116 N_GEN 1106 КОМАНДА 00 010 0000 ПОИСЗ СЧ
// ШКРЗ
// GENERATED/FROM-LST ekgdr.lst:1117 N_GEN 1107 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210354110102
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST ekgdr.lst:1118 N_GEN 1108 КОМАНДА 01 26 01011 11011 ПО ПЗА
// GENERATED/FROM-LST ekgdr.lst:1121 N_GEN 1109 КОМАНДА 13 23 0000 МОД
// ТУСП-1(М13)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660101156302222
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST ekgdr.lst:1122 N_GEN 1110 КОМАНДА 00 010 0000  СЧ    ЯЧНОМ
// GENERATED/FROM-LST ekgdr.lst:1123 N_GEN 1111 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧНОМ=000070 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010007000360077
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST ekgdr.lst:1124 N_GEN 1112 КОМАНДА 01 012 0245 10245 НТЖ R1
// GENERATED/FROM-LST ekgdr.lst:1125 N_GEN 1113 КОМАНДА 00 011 0000 И Е48П41
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0412024501112116
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST ekgdr.lst:1126 N_GEN 1114 КОМАНДА 01 27 01011 11011 ПЕ ПЗА
// НЕ ТА
// GENERATED/FROM-LST ekgdr.lst:1127 N_GEN 1115 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670101100420010
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST ekgdr.lst:1128 N_GEN 1116 КОМАНДА 13 012 0000 НТЖ
// ТУСП-1(М13)
// GENERATED/FROM-LST ekgdr.lst:1129 N_GEN 1117 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5412222200110166
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST ekgdr.lst:1130 N_GEN 1118 КОМАНДА 01 26 01042 11042 ПО СС
// GENERATED/FROM-LST ekgdr.lst:1131 N_GEN 1119 КОМАНДА 10 010 0000 СЧ ПОДЧ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660104240100113
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST ekgdr.lst:1132 N_GEN 1120 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST ekgdr.lst:1133 N_GEN 1121 КОМАНДА 00 011 0000  И     ШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШГП=000445 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5411010200110445
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST ekgdr.lst:1134 N_GEN 1122 КОМАНДА 00 011 0000  И     ОСПОД
// GENERATED/FROM-LST ekgdr.lst:1135 N_GEN 1123 КОМАНДА 01 26 01010 11010 ПО ОШ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011135706601010
    emit_word(W_0545, f);
    // === SECTION: СС ===
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST ekgdr.lst:1136 N_GEN 1124 КОМАНДА 10 010 0000 СС СЧ (М10)
// GENERATED/FROM-LST ekgdr.lst:1137 N_GEN 1125 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000360122
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST ekgdr.lst:1138 N_GEN 1126 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ekgdr.lst:1139 N_GEN 1127 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400016
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST ekgdr.lst:1140 N_GEN 1128 КОМАНДА 00 006 0160  ВЧОБ  Е3
// GENERATED/FROM-LST ekgdr.lst:1141 N_GEN 1129 КОМАНДА 01 27 01170 11170 ПЕ
// ПРОВ5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006016006701170
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST ekgdr.lst:1142 N_GEN 1130 КОМАНДА 00 042 0016 СЧИ М16
// 0-ВВОД, 1-АЦПУ, 2-ПИ, 3-ГП, 4-ПЛ
// GENERATED/FROM-LST ekgdr.lst:1143 N_GEN 1131 КОМАНДА 01 27 01130 11130 ПЕ ВЫА
// COMMENT-SOURCE ekgdr.be:1056 4-ПЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001606701130
    emit_word(W_0549, f);
    // === SECTION: ВВД ===
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST ekgdr.lst:1144 N_GEN 1132 КОМАНДА 01 010 1267 11267 ВВД СЧ
// R2
// GENERATED/FROM-LST ekgdr.lst:1145 N_GEN 1133 КОМАНДА 01 27 01170 11170 ПЕ
// ПРОВ5 НЕВЕРНЫЙ ВИД РАБОТЫ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410126706701170
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST ekgdr.lst:1146 N_GEN 1134 КОМАНДА 01 010 1723 11723 СЧ БК
// GENERATED/FROM-LST ekgdr.lst:1147 N_GEN 1135 КОМАНДА 01 000 1724 11724 ЗП ЗШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172304001724
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST ekgdr.lst:1148 N_GEN 1136 КОМАНДА 01 22 01002 11002 МОДА
// ПРНЗАД
// GENERATED/FROM-LST ekgdr.lst:1149 N_GEN 1137 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620100253100000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST ekgdr.lst:1150 N_GEN 1138 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST ekgdr.lst:1151 N_GEN 1139 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000200110545
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST ekgdr.lst:1152 N_GEN 1140 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST ekgdr.lst:1153 N_GEN 1141 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500400012
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST ekgdr.lst:1154 N_GEN 1142 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST ekgdr.lst:1155 N_GEN 1143 КОМАНДА 12 010 0005 СЧ 5(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000050100005
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST ekgdr.lst:1156 N_GEN 1144 КОМАНДА 00 011 0000 И П1777 А
// СЛ.С НОМЕРАМИ ЩОН
// GENERATED/FROM-LST ekgdr.lst:1157 N_GEN 1145 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023100400011
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST ekgdr.lst:1158 N_GEN 1146 КОМАНДА 01 010 0754 10754 СЧ КШ
// GENERATED/FROM-LST ekgdr.lst:1159 N_GEN 1147 КОМАНДА 01 000 1724 11724 ЗП ЗШ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410075404001724
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST ekgdr.lst:1160 N_GEN 1148 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ekgdr.lst:1161 N_GEN 1149 КОМАНДА 01 22 01004 11004 МОДА
// ПРН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000406201004
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST ekgdr.lst:1163 N_GEN 1150 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST ekgdr.lst:1164 N_GEN 1151 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:1165 N_GEN 1152 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000000110231
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST ekgdr.lst:1166 N_GEN 1153 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekgdr.lst:1167 N_GEN 1154 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001672500001
    emit_word(W_0561, f);
    // === SECTION: ИЩУЗВ1 ===
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST ekgdr.lst:1168 N_GEN 1155 КОМАНДА 00 042 0011 ИЩУЗВ1 СЧИ
// М11
// GENERATED/FROM-LST ekgdr.lst:1169 N_GEN 1156 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100110162
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST ekgdr.lst:1170 N_GEN 1157 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST ekgdr.lst:1171 N_GEN 1158 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001200420011
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST ekgdr.lst:1172 N_GEN 1159 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ekgdr.lst:1173 N_GEN 1160 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010100400015
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST ekgdr.lst:1174 N_GEN 1161 КОМАНДА 04 045 0015 СЛИ М15(М4)
// GENERATED/FROM-LST ekgdr.lst:1175 N_GEN 1162 КОМАНДА 15 010 1000 СЧ 512(М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2045001564101000
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST ekgdr.lst:1176 N_GEN 1163 КОМАНДА 12 026 0000 СД КСО(М12)
// GENERATED/FROM-LST ekgdr.lst:1177 N_GEN 1164 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 L: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5026306600110231
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST ekgdr.lst:1178 N_GEN 1165 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST ekgdr.lst:1179 N_GEN 1166 КОМАНДА 01 26 01122 11122 ПО
// НЕТИНФ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777706601122
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST ekgdr.lst:1180 N_GEN 1167 КОМАНДА 01 22 01072 11072 МОДА
// ИЩУЗВ2
// GENERATED/FROM-LST ekgdr.lst:1181 N_GEN 1168 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620107273400000
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST ekgdr.lst:1182 N_GEN 1169 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ekgdr.lst:1183 N_GEN 1170 КОМАНДА 01 30 01062 11062 ПБ
// ИЩУЗВ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001107001062
    emit_word(W_0569, f);
    // === SECTION: ИЩУЗВ2 ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST ekgdr.lst:1186 N_GEN 1171 КОМАНДА 00 042 0011 ИЩУЗВ2 СЧИ
// М11
// GENERATED/FROM-LST ekgdr.lst:1187 N_GEN 1172 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100360050
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST ekgdr.lst:1188 N_GEN 1173 КОМАНДА 00 013 0000 СЛЦ НОММЛ2
// GENERATED/FROM-LST ekgdr.lst:1189 N_GEN 1174 КОМАНДА 01 30 01075 11075 ПБ ЗА
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ2=000607 +extra 30000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060707001075
    emit_word(W_0571, f);
    // === SECTION: МЗ ===
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST ekgdr.lst:1190 N_GEN 1175 КОМАНДА 01 010 1720 11720 МЗ СЧ
// РИБ
// GENERATED/FROM-LST ekgdr.lst:1191 N_GEN 1176 КОМАНДА 00 013 0000 СЛЦ НОММЛ3
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ3=000607 +extra 30000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172000130607
    emit_word(W_0572, f);
    // === SECTION: ЗА ===
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST ekgdr.lst:1192 N_GEN 1177 КОМАНДА 01 000 0245 10245 ЗА ЗП
// R1
// GENERATED/FROM-LST ekgdr.lst:1193 N_GEN 1178 КОМАНДА 01 010 0247 10247 СЧ РЯ
// ОТДАТЬ КАТ.ЗОН ВВОДА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024504100247
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST ekgdr.lst:1195 N_GEN 1179 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST ekgdr.lst:1196 N_GEN 1180 КОМАНДА 07 23 0000 МОД
// НЗАД-Р(М7)
// GENERATED/FROM-LST ekgdr.lst:1197 N_GEN 1181 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/НЗАД=011274 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630127476400000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST ekgdr.lst:1199 N_GEN 1182 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST ekgdr.lst:1200 N_GEN 1183 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ekgdr.lst:1201 N_GEN 1184 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000500120515
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST ekgdr.lst:1202 N_GEN 1185 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekgdr.lst:1203 N_GEN 1186 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600360102
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST ekgdr.lst:1204 N_GEN 1187 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST ekgdr.lst:1205 N_GEN 1188 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012116300400012
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST ekgdr.lst:1206 N_GEN 1189 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ekgdr.lst:1207 N_GEN 1190 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001600110513
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST ekgdr.lst:1208 N_GEN 1191 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ekgdr.lst:1209 N_GEN 1192 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500420016
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST ekgdr.lst:1210 N_GEN 1193 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST ekgdr.lst:1211 N_GEN 1194 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006600400017
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST ekgdr.lst:1212 N_GEN 1195 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST ekgdr.lst:1213 N_GEN 1196 КОМАНДА 17 010 0050 СЧ 40(М17)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200074100050
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST ekgdr.lst:1214 N_GEN 1197 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ekgdr.lst:1215 N_GEN 1198 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200342200000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST ekgdr.lst:1216 N_GEN 1199 КОМАНДА 12 010 0030 СЧ 24(М12)
// GENERATED/FROM-LST ekgdr.lst:1217 N_GEN 1200 КОМАНДА 15 020 0000 СБР
// ПРИП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010003064202033
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST ekgdr.lst:1218 N_GEN 1201 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST ekgdr.lst:1219 N_GEN 1202 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010200002215
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST ekgdr.lst:1220 N_GEN 1203 КОМАНДА 10 010 0040 СЧ 32(М10)
// GENERATED/FROM-LST ekgdr.lst:1221 N_GEN 1204 КОМАНДА 05 015 0103 ИЛИ Е48(М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004024150103
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST ekgdr.lst:1222 N_GEN 1205 КОМАНДА 10 000 0040 ЗП 32(М10)
// GENERATED/FROM-LST ekgdr.lst:1223 N_GEN 1206 КОМАНДА 01 010 0245 10245 СЧ R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004004100245
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST ekgdr.lst:1224 N_GEN 1207 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST ekgdr.lst:1225 N_GEN 1208 КОМАНДА 01 000 0247 10247 ЗП РЯ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014104000247
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST ekgdr.lst:1227 N_GEN 1209 КОМАНДА 16 31 0000 ПВ ФИЗУР(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗУР=005203 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105203
    emit_word(W_0590, f);
    // === SECTION: ХОР ===
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST ekgdr.lst:1228 N_GEN 1210 КОМАНДА 00 24 02003 ХОР УИА
// ’2003’
// GENERATED/FROM-LST ekgdr.lst:1229 N_GEN 1211 КОМАНДА 10 010 0040 СЧ 32(М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200340100040
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST ekgdr.lst:1230 N_GEN 1212 КОМАНДА 05 012 0103 НТЖ Е48(М5)
// GENERATED/FROM-LST ekgdr.lst:1231 N_GEN 1213 КОМАНДА 10 000 0040 ЗП 32(М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2412010340000040
    emit_word(W_0592, f);
    // === SECTION: ХОРОШО ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST ekgdr.lst:1232 N_GEN 1214 КОМАНДА 00 010 0000 ХОРОШО СЧ
// П77777
// GENERATED/FROM-LST ekgdr.lst:1233 N_GEN 1215 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016607001644
    emit_word(W_0593, f);
    // === SECTION: НЕТИНФ ===
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST ekgdr.lst:1234 N_GEN 1216 КОМАНДА 01 22 01125 11125 НЕТИНФ
// МОДА НЕТИН1
// GENERATED/FROM-LST ekgdr.lst:1235 N_GEN 1217 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620112573500000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST ekgdr.lst:1236 N_GEN 1218 КОМАНДА 15 010 1000 СЧ 512(М15)
// GENERATED/FROM-LST ekgdr.lst:1237 N_GEN 1219 КОМАНДА 12 026 0000 СД КСО(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410100050263066
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST ekgdr.lst:1238 N_GEN 1220 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST ekgdr.lst:1239 N_GEN 1221 КОМАНДА 01 27 01072 11072 ПЕ
// ИЩУЗВ2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014306701072
    emit_word(W_0596, f);
    // === SECTION: НЕТИН1 ===
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST ekgdr.lst:1240 N_GEN 1222 КОМАНДА 00 010 0000 НЕТИН1 СЧ 0
// GENERATED/FROM-LST ekgdr.lst:1241 N_GEN 1223 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000040000000
    emit_word(W_0597, f);
    // === SECTION: ВЫХ2 ===
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST ekgdr.lst:1242 N_GEN 1224 КОМАНДА 01 010 0247 10247 ВЫХ2
// СЧ РЯ
// GENERATED/FROM-LST ekgdr.lst:1243 N_GEN 1225 КОМАНДА 01 22 01645 11645 МОДА
// G11645 СВС: К300-Р(М7)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024706201645
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST ekgdr.lst:1244 N_GEN 1226 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ekgdr.lst:1245 N_GEN 1227 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000003004516
    emit_word(W_0599, f);
    // === SECTION: ВЫА ===
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST ekgdr.lst:1246 N_GEN 1228 КОМАНДА 01 000 1722 11722 ВЫА ЗП
// RR
// GENERATED/FROM-LST ekgdr.lst:1247 N_GEN 1229 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172200360034
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST ekgdr.lst:1248 N_GEN 1230 КОМАНДА 01 000 1721 11721 ЗП КВ
// GENERATED/FROM-LST ekgdr.lst:1251 N_GEN 1231 КОМАНДА 01 010 1267 11267 СЧ R2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172104101267
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST ekgdr.lst:1252 N_GEN 1232 КОМАНДА 01 26 01143 11143 ПО ИЗ2
// GENERATED/FROM-LST ekgdr.lst:1253 N_GEN 1233 КОМАНДА 01 010 1721 11721 СЧ КВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660114304101721
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST ekgdr.lst:1254 N_GEN 1234 КОМАНДА 00 012 0116  НТЖ   Е37
// GENERATED/FROM-LST ekgdr.lst:1255 N_GEN 1235 КОМАНДА 01 26 01140 11140 ПО
// АЦПУ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012011606601140
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST ekgdr.lst:1256 N_GEN 1236 КОМАНДА 00 012 0116  НТЖ   Е37
// GENERATED/FROM-LST ekgdr.lst:1257 N_GEN 1237 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012011600360074
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST ekgdr.lst:1258 N_GEN 1238 КОМАНДА 13 23 0000 МОД
// ТУСП-1(М13)
// GENERATED/FROM-LST ekgdr.lst:1259 N_GEN 1239 КОМАНДА 00 015 0000  ИЛИ   ЗОНЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5630222200150102
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST ekgdr.lst:1260 N_GEN 1240 КОМАНДА 13 23 0000 МОД
// ТУСП-1(М13)
// GENERATED/FROM-LST ekgdr.lst:1261 N_GEN 1241 КОМАНДА 00 000 0000  ЗП    ЗОНЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5630222200000102
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST ekgdr.lst:1262 N_GEN 1242 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112102200000
    emit_word(W_0607, f);
    // === SECTION: АЦПУ ===
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST ekgdr.lst:1264 N_GEN 1243 КОМАНДА 13 23 0000 АЦПУ МОД
// ТУСП-1(М13)
// GENERATED/FROM-LST ekgdr.lst:1265 N_GEN 1244 КОМАНДА 00 010 0000  СЧ    АВОС
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5630222200100104
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST ekgdr.lst:1266 N_GEN 1245 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST ekgdr.lst:1267 N_GEN 1246 КОМАНДА 13 23 0000 МОД
// ТУСП-1(М13)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012356302222
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST ekgdr.lst:1268 N_GEN 1247 КОМАНДА 00 000 0000  ЗП    АВОС
// GENERATED/FROM-LST ekgdr.lst:1269 N_GEN 1248 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000010407001121
    emit_word(W_0610, f);
    // === SECTION: ИЗ2 ===
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST ekgdr.lst:1270 N_GEN 1249 КОМАНДА 01 010 1722 11722 ИЗ2 СЧ
// RR
// GENERATED/FROM-LST ekgdr.lst:1271 N_GEN 1250 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172200360076
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST ekgdr.lst:1272 N_GEN 1251 КОМАНДА 01 015 1722 11722 ИЛИ RR
// GENERATED/FROM-LST ekgdr.lst:1273 N_GEN 1252 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415172200360077
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST ekgdr.lst:1274 N_GEN 1253 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST ekgdr.lst:1275 N_GEN 1254 КОМАНДА 13 23 0000 МОД
// ТУСП-1(М13)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001256302222
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST ekgdr.lst:1276 N_GEN 1255 КОМАНДА 00 010 0000  СЧ    ЗОНЫ
// GENERATED/FROM-LST ekgdr.lst:1277 N_GEN 1256 КОМАНДА 12 036 0066 СДА
// 64-10(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010250360066
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST ekgdr.lst:1278 N_GEN 1257 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST ekgdr.lst:1279 N_GEN 1258 КОМАНДА 01 26 01170 11170 ПО
// ПРОВ5 НЕТ ИН-ЦИИ ВЫВОДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023106601170
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST ekgdr.lst:1280 N_GEN 1259 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ekgdr.lst:1281 N_GEN 1260 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001100420013
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST ekgdr.lst:1282 N_GEN 1261 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST ekgdr.lst:1283 N_GEN 1262 КОМАНДА 01 015 1721 11721 ИЛИ КВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002604151721
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST ekgdr.lst:1284 N_GEN 1263 КОМАНДА 01 000 1721 11721 ЗП КВ
// GENERATED/FROM-LST ekgdr.lst:1285 N_GEN 1264 КОМАНДА 01 010 1725 11725 СЧ КВЫ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172104101725
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST ekgdr.lst:1286 N_GEN 1265 КОМАНДА 01 000 1724 11724 ЗП ЗШ
// GENERATED/FROM-LST ekgdr.lst:1287 N_GEN 1266 КОМАНДА 01 22 01002 11002 МОДА
// ПРНЗАД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172406201002
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST ekgdr.lst:1289 N_GEN 1267 КОМАНДА 12 31 00000 ПВ (М12)
// ЧТЕН.КАТ.ВЫВОДА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST ekgdr.lst:1290 N_GEN 1268 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST ekgdr.lst:1291 N_GEN 1269 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000044100000
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST ekgdr.lst:1292 N_GEN 1270 КОМАНДА 00 011 0000 И Е44Е43
// GENERATED/FROM-LST ekgdr.lst:1293 N_GEN 1271 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011047100360122
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST ekgdr.lst:1294 N_GEN 1272 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST ekgdr.lst:1295 N_GEN 1273 КОМАНДА 11 013 0000  СЛЦ   (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000044130000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST ekgdr.lst:1296 N_GEN 1274 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST ekgdr.lst:1297 N_GEN 1275 КОМАНДА 01 000 1722 11722 ЗП RR
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022604001722
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST ekgdr.lst:1298 N_GEN 1276 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:1299 N_GEN 1277 КОМАНДА 11 044 0012 УИИ М12(М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000044440012
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST ekgdr.lst:1300 N_GEN 1278 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST ekgdr.lst:1301 N_GEN 1279 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023100400011
    emit_word(W_0626, f);
    // === SECTION: ИЩУЗОН ===
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST ekgdr.lst:1302 N_GEN 1280 КОМАНДА 04 22 00000 ИЩУЗОН МОДА
// (М4)
// GENERATED/FROM-LST ekgdr.lst:1303 N_GEN 1281 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000050100000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST ekgdr.lst:1304 N_GEN 1282 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST ekgdr.lst:1305 N_GEN 1283 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011300110164
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST ekgdr.lst:1306 N_GEN 1284 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST ekgdr.lst:1307 N_GEN 1285 КОМАНДА 01 22 01177 11177 МОДА
// ИЩ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001306201177
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST ekgdr.lst:1308 N_GEN 1286 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST ekgdr.lst:1309 N_GEN 1287 КОМАНДА 13 044 0012 УИИ М12(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5740000054440012
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST ekgdr.lst:1310 N_GEN 1288 КОМАНДА 01 30 01163 11163 ПБ
// ИЩУЗОН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700116302200000
    emit_word(W_0631, f);
    // === SECTION: ПРОВ5 ===
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST ekgdr.lst:1312 N_GEN 1289 КОМАНДА 00 010 0161 ПРОВ5 СЧ Е2
// GENERATED/FROM-LST ekgdr.lst:1313 N_GEN 1290 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016107001644
    emit_word(W_0632, f);
    // === SECTION: НЕН ===
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST ekgdr.lst:1316 N_GEN 1291 КОМАНДА 01 22 01175 11175 НЕН
// МОДА КСС
// GENERATED/FROM-LST ekgdr.lst:1317 N_GEN 1292 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620117573400000
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST ekgdr.lst:1318 N_GEN 1293 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST ekgdr.lst:1319 N_GEN 1294 КОМАНДА 01 010 1720 11720 СЧ РИБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777704101720
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST ekgdr.lst:1320 N_GEN 1295 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST ekgdr.lst:1321 N_GEN 1296 КОМАНДА 01 000 1720 11720 ЗП РИБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013013204001720
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST ekgdr.lst:1322 N_GEN 1297 КОМАНДА 11 25 77777 СЛИА -1(М11)
// GENERATED/FROM-LST ekgdr.lst:1323 N_GEN 1298 КОМАНДА 01 30 01205 11205 ПБ МИК
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4657777707001205
    emit_word(W_0636, f);
    // === SECTION: КСС ===
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST ekgdr.lst:1324 N_GEN 1299 КОМАНДА 01 22 01125 11125 КСС
// МОДА НЕТИН1
// GENERATED/FROM-LST ekgdr.lst:1325 N_GEN 1300 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620112517400000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST ekgdr.lst:1326 N_GEN 1301 КОМАНДА 03 044 0012 УИИ М12(М3)
// GENERATED/FROM-LST ekgdr.lst:1327 N_GEN 1302 КОМАНДА 11 25 77777 СЛИА -1(М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1444001246577777
    emit_word(W_0638, f);
    // === SECTION: ИЩ ===
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST ekgdr.lst:1328 N_GEN 1303 КОМАНДА 04 22 00000 ИЩ МОДА (М4)
// GENERATED/FROM-LST ekgdr.lst:1329 N_GEN 1304 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000050100000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST ekgdr.lst:1330 N_GEN 1305 КОМАНДА 01 000 1717 11717 ЗП РБ
// GENERATED/FROM-LST ekgdr.lst:1331 N_GEN 1306 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400171700110226
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST ekgdr.lst:1332 N_GEN 1307 КОМАНДА 01 000 1720 11720 ЗП РИБ
// GENERATED/FROM-LST ekgdr.lst:1333 N_GEN 1308 КОМАНДА 01 010 1717 11717 СЧ РБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172004101717
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST ekgdr.lst:1334 N_GEN 1309 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST ekgdr.lst:1335 N_GEN 1310 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016400400003
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST ekgdr.lst:1336 N_GEN 1311 КОМАНДА 01 010 1717 11717 СЧ РБ
// GENERATED/FROM-LST ekgdr.lst:1337 N_GEN 1312 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410171700360152
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST ekgdr.lst:1338 N_GEN 1313 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ekgdr.lst:1339 N_GEN 1314 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051300400016
    emit_word(W_0644, f);
    // === SECTION: МИК ===
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST ekgdr.lst:1340 N_GEN 1315 КОМАНДА 01 22 01171 11171 МИК
// МОДА НЕН
// GENERATED/FROM-LST ekgdr.lst:1341 N_GEN 1316 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620117147500000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST ekgdr.lst:1342 N_GEN 1317 КОМАНДА 01 22 01074 11074 МОДА
// МЗ
// GENERATED/FROM-LST ekgdr.lst:1343 N_GEN 1318 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620107473500000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST ekgdr.lst:1344 N_GEN 1319 КОМАНДА 01 22 01074 11074 МОДА
// МЗ
// GENERATED/FROM-LST ekgdr.lst:1345 N_GEN 1320 КОМАНДА 03 35 00000  ПИНО  (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620107417500000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST ekgdr.lst:1346 N_GEN 1321 КОМАНДА 01 010 1721 11721 СЧ КВ
// GENERATED/FROM-LST ekgdr.lst:1347 N_GEN 1322 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172100360144
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST ekgdr.lst:1348 N_GEN 1323 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST ekgdr.lst:1349 N_GEN 1324 КОМАНДА 01 000 0245 10245 ЗП R1
// 1-АЦПУ, 2-ПИ, 3-ГП, 4-ПЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116304000245
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST ekgdr.lst:1350 N_GEN 1325 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST ekgdr.lst:1351 N_GEN 1326 КОМАНДА 01 27 01214 11214 ПЕ
// НЕТИН3 ДЛЯ АЦПУ ОБНУЛИТЬ
// COMMENT-SOURCE ekgdr.be:1250 4-ПЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016206701214
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST ekgdr.lst:1352 N_GEN 1327 КОМАНДА 01 000 0245 10245 ЗП R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024502200000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST ekgdr.lst:1355 N_GEN 1329 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:1356 N_GEN 1330 КОМАНДА 01 010 1721 11721 СЧ КВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000304101721
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST ekgdr.lst:1357 N_GEN 1331 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST ekgdr.lst:1358 N_GEN 1332 КОМАНДА 01 011 1263 11263 И
// П12Е7
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014404111263
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST ekgdr.lst:1359 N_GEN 1333 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/FROM-LST ekgdr.lst:1360 N_GEN 1334 КОМАНДА 01 015 0245 10245 ИЛИ R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015015504150245
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST ekgdr.lst:1362 N_GEN 1335 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST ekgdr.lst:1363 N_GEN 1336 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:1364 N_GEN 1337 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST ekgdr.lst:1365 N_GEN 1338 КОМАНДА 00 040 0014 УИ М14 А
// БУФЕРА ВЫВОДА
// GENERATED/FROM-LST ekgdr.lst:1366 N_GEN 1339 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001460100000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST ekgdr.lst:1367 N_GEN 1340 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST ekgdr.lst:1368 N_GEN 1341 КОМАНДА 01 26 01237 11237 ПО МЗ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000006601237
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST ekgdr.lst:1369 N_GEN 1342 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/FROM-LST ekgdr.lst:1370 N_GEN 1343 КОМАНДА 01 010 0247 10247 СЧ РЯ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000104100247
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST ekgdr.lst:1372 N_GEN 1344 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST ekgdr.lst:1373 N_GEN 1345 КОМАНДА 07 23 0000 МОД
// НЗАД-Р(М7)
// GENERATED/FROM-LST ekgdr.lst:1374 N_GEN 1346 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/НЗАД=011274 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630127476400000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST ekgdr.lst:1376 N_GEN 1347 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST ekgdr.lst:1377 N_GEN 1348 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:1378 N_GEN 1349 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000360102
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST ekgdr.lst:1381 N_GEN 1350 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/FROM-LST ekgdr.lst:1382 N_GEN 1351 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011046400400013
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST ekgdr.lst:1383 N_GEN 1352 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST ekgdr.lst:1384 N_GEN 1353 КОМАНДА 13 010 0050 СЧ 40(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200054100050
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST ekgdr.lst:1385 N_GEN 1354 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ekgdr.lst:1386 N_GEN 1355 КОМАНДА 15 24 76001 УИА
// -’1777’(М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200366476001
    emit_word(W_0666, f);
    // === SECTION: ПЕРЕП ===
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST ekgdr.lst:1387 N_GEN 1356 КОМАНДА 15 22 00000 ПЕРЕП МОДА
// (М15)
// GENERATED/FROM-LST ekgdr.lst:1388 N_GEN 1357 КОМАНДА 14 010 1777 СЧ
// ’1777’(М14)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000060101777
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST ekgdr.lst:1389 N_GEN 1358 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST ekgdr.lst:1390 N_GEN 1359 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000066200000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST ekgdr.lst:1391 N_GEN 1360 КОМАНДА 13 000 1777 ЗП
// ’1777’(М13)
// GENERATED/FROM-LST ekgdr.lst:1392 N_GEN 1361 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5400177702400003
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST ekgdr.lst:1393 N_GEN 1362 КОМАНДА 01 22 01233 11233 МОДА
// ПЕРЕП
// GENERATED/FROM-LST ekgdr.lst:1394 N_GEN 1363 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620123367700000
    emit_word(W_0670, f);
    // === SECTION: МЗ1 ===
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST ekgdr.lst:1395 N_GEN 1364 КОМАНДА 01 010 1722 11722 МЗ1 СЧ
// RR
// GENERATED/FROM-LST ekgdr.lst:1396 N_GEN 1365 КОМАНДА 00 013 0000 СЛЦ НОММЛ3
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ3=000607 +extra 30000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172200130607
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST ekgdr.lst:1397 N_GEN 1366 КОМАНДА 01 000 0245 10245 ЗП R1
// GENERATED/FROM-LST ekgdr.lst:1398 N_GEN 1367 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024500420014
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST ekgdr.lst:1399 N_GEN 1368 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ekgdr.lst:1400 N_GEN 1369 КОМАНДА 01 013 0245 10245 СЛЦ R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007604130245
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST ekgdr.lst:1401 N_GEN 1370 КОМАНДА 01 000 0245 10245 ЗП R1
// GENERATED/FROM-LST ekgdr.lst:1402 N_GEN 1371 КОМАНДА 01 010 1721 11721 СЧ КВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024504101721
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST ekgdr.lst:1403 N_GEN 1372 КОМАНДА 00 011 0000 И Е48П43
// GENERATED/FROM-LST ekgdr.lst:1404 N_GEN 1373 КОМАНДА 01 015 0245 10245 ИЛИ R1
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011052104150245
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST ekgdr.lst:1406 N_GEN 1374 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST ekgdr.lst:1407 N_GEN 1375 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST ekgdr.lst:1408 N_GEN 1376 КОМАНДА 01 26 01074 11074 ПО МЗ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001206601074
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST ekgdr.lst:1409 N_GEN 1377 КОМАНДА 01 30 01117 11117 ПБ ХОР
// СВС: ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700111702200000
    emit_word(W_0678, f);
    // === SECTION: СЛЕД ===
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST ekgdr.lst:1412 N_GEN 1379 КОМАНДА 00 042 0002 СЛЕД СЧИ М2
// GENERATED/FROM-LST ekgdr.lst:1413 N_GEN 1380 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000200110545
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST ekgdr.lst:1414 N_GEN 1381 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST ekgdr.lst:1415 N_GEN 1382 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500400002
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST ekgdr.lst:1416 N_GEN 1383 КОМАНДА 04 045 0002 СЛИ М2(М4)
// GENERATED/FROM-LST ekgdr.lst:1417 N_GEN 1384 КОМАНДА 10 010 0000 СЧ
// УКАЗД(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2045000240100050
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST ekgdr.lst:1418 N_GEN 1385 КОМАНДА 00 011 0122  И     ЕТЕЛ
// GENERATED/FROM-LST ekgdr.lst:1419 N_GEN 1386 КОМАНДА 01 26 01260 11260 ПО МУМ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012206601260
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST ekgdr.lst:1420 N_GEN 1387 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ekgdr.lst:1421 N_GEN 1388 КОМАНДА 10 010 0000 СЧ АВОС(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200340100104
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST ekgdr.lst:1422 N_GEN 1389 КОМАНДА 00 015 0122  ИЛИ   Е33
// GENERATED/FROM-LST ekgdr.lst:1423 N_GEN 1390 КОМАНДА 10 000 0000 ЗП АВОС(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012240000104
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST ekgdr.lst:1424 N_GEN 1391 КОМАНДА 02 010 0006  СЧ    6(М2)
// GENERATED/FROM-LST ekgdr.lst:1425 N_GEN 1392 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000600150123
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST ekgdr.lst:1426 N_GEN 1393 КОМАНДА 02 000 0006  ЗП    6(М2)
// GENERATED/FROM-LST ekgdr.lst:1427 N_GEN 1394 КОМАНДА 01 010 0247 10247 СЧ РЯ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000604100247
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST ekgdr.lst:1428 N_GEN 1395 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST ekgdr.lst:1429 N_GEN 1396 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012014173105176
    emit_word(W_0687, f);
    // === SECTION: МУМ ===
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST ekgdr.lst:1430 N_GEN 1397 КОМАНДА 00 010 0153 МУМ СЧ Е8
// GENERATED/FROM-LST ekgdr.lst:1431 N_GEN 1398 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015367104607
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST ekgdr.lst:1432 N_GEN 1399 КОМАНДА 01 010 0247 10247 СЧ РЯ
// GENERATED/FROM-LST ekgdr.lst:1433 N_GEN 1400 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410024767175150
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST ekgdr.lst:1434 N_GEN 1401 КОМАНДА 01 30 01126 11126 ПБ
// ВЫХ2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112602200000
    emit_word(W_0690, f);
    // === SECTION: П12Е7 ===
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST ekgdr.lst:1436 N_GEN 1402 КОМАНДА 0000000000 007700 П12Е7
// КОНД М6В’77’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000007700
    emit_word(W_0691, f);
    // === SECTION: Е37П39 ===
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST ekgdr.lst:1437 N_GEN 1403 КОМАНДА 0007000000 000000 Е37П39
// КОНД М36В’7’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0007000000000000
    emit_word(W_0692, f);
    // === SECTION: Э44 ===
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST ekgdr.lst:1438 N_GEN 1404 КОМАНДА 01 000 1267 11267 Э44 ЗП
// R2
// GENERATED/FROM-LST ekgdr.lst:1439 N_GEN 1405 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400126700100000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST ekgdr.lst:1440 N_GEN 1406 КОМАНДА 01 30 00763 10763 ПБ Ч
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700076302200000
    emit_word(W_0694, f);
    // === SECTION: R2 ===
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST ekgdr.lst:1442 N_GEN 1407 КОМАНДА 0000000000 000000 R2
// КОНД В’0’ ДЛЯ ПРИЗНАКА Э62 ’44’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0695, f);
    // === SECTION: Э45 ===
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST ekgdr.lst:1443 N_GEN 1408 КОМАНДА 00 010 0161 Э45 СЧ Е2
// GENERATED/FROM-LST ekgdr.lst:1446 N_GEN 1409 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15) РАБОТА С СП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016167104623
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST ekgdr.lst:1447 N_GEN 1410 КОМАНДА 11 24 00000 УИА (М11)
// БЭР НЕТ
// GENERATED/FROM-LST ekgdr.lst:1448 N_GEN 1411 КОМАНДА 12 24 00000 УИА (М12)
// НЕТ СП МБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000052400000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST ekgdr.lst:1449 N_GEN 1412 КОМАНДА 04 24 77775 УИА -3(М4)
// GENERATED/FROM-LST ekgdr.lst:1450 N_GEN 1413 КОМАНДА 05 24 0000 УИА -СП+1(М5)
// GENERATED/FROM-LST/N2 R: -ДИСП70/СП=000040 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2247777526477741
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST ekgdr.lst:1451 N_GEN 1414 КОМАНДА 00 010 0000  СЧ    СПR
// GENERATED/FROM-LST ekgdr.lst:1452 N_GEN 1415 КОМАНДА 00 006 0000  ВЧОБ  КСП
// GENERATED/FROM-LST/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/КСП=001522 +extra 60000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010146100061522
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST ekgdr.lst:1453 N_GEN 1416 КОМАНДА 01 26 01303 11303 ПО
// НЕТНАБ В ОЗУ
// GENERATED/FROM-LST ekgdr.lst:1454 N_GEN 1417 КОМАНДА 00 010 0000  СЧ    СПR
// GENERATED/FROM-LST/N2 R: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660130300101461
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST ekgdr.lst:1455 N_GEN 1418 КОМАНДА 00 005 0000  ВЧ    КСП
// GENERATED/FROM-LST ekgdr.lst:1456 N_GEN 1419 КОМАНДА 00 040 0012 УИ М12 ЧИСЛО
// НА МБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/КСП=001522 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005152200400012
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST ekgdr.lst:1457 N_GEN 1420 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST ekgdr.lst:1458 N_GEN 1421 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST ekgdr.lst:1459 N_GEN 1422 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:1460 N_GEN 1423 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST ekgdr.lst:1461 N_GEN 1424 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ekgdr.lst:1462 N_GEN 1425 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001100360076
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST ekgdr.lst:1463 N_GEN 1426 КОМАНДА 01 015 1716 11716 ИЛИ
// НОМСЕК
// GENERATED/FROM-LST ekgdr.lst:1464 N_GEN 1427 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415171600150603
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST ekgdr.lst:1465 N_GEN 1428 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:1466 N_GEN 1429 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400024773105176
    emit_word(W_0706, f);
    // === SECTION: НЕТНАБ ===
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST ekgdr.lst:1467 N_GEN 1430 КОМАНДА 00 24 00003 НЕТНАБ УИА 3
// GENERATED/FROM-LST ekgdr.lst:1468 N_GEN 1431 КОМАНДА 00 22  0000  МОДА  СПНОМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000302257740
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST ekgdr.lst:1469 N_GEN 1432 КОМАНДА 05 010 0000 СЧ СП-1(М5)
// GENERATED/FROM-LST ekgdr.lst:1470 N_GEN 1433 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST/N2 L: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410003700360101
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST ekgdr.lst:1471 N_GEN 1434 КОМАНДА 06 012 0000 НТЖ
// ТУСП-1(М6)
// GENERATED/FROM-LST ekgdr.lst:1472 N_GEN 1435 КОМАНДА 01 011 1727 11727 И
// Е47П42
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3012222204111727
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST ekgdr.lst:1473 N_GEN 1436 КОМАНДА 01 27 01317 11317 ПЕ
// НЕТОЙЗ
// GENERATED/FROM-LST ekgdr.lst:1474 N_GEN 1437 КОМАНДА 00 22  0000  МОДА  СПНОМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670131702257740
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST ekgdr.lst:1475 N_GEN 1438 КОМАНДА 05 000 0000 ЗП СП-1(М5)
// GENERATED/FROM-LST ekgdr.lst:1476 N_GEN 1439 КОМАНДА 00 000 0000  ЗП    СТРЕЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СТРЕЛ=001523 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400003700001523
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST ekgdr.lst:1477 N_GEN 1440 КОМАНДА 00 010 0000  СЧ    СПR
// GENERATED/FROM-LST ekgdr.lst:1478 N_GEN 1441 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010146100050162
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST ekgdr.lst:1479 N_GEN 1442 КОМАНДА 00 000 0000  ЗП    СПR
// GENERATED/FROM-LST ekgdr.lst:1480 N_GEN 1443 КОМАНДА 01 22 01317 11317 МОДА
// НЕТОЙЗ
// GENERATED/FROM-LST/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000146106201317
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST ekgdr.lst:1481 N_GEN 1444 КОМАНДА 12 34 00000 ПИО (М12) СП
// МБ НЕТ
// GENERATED/FROM-LST ekgdr.lst:1482 N_GEN 1445 КОМАНДА 12 25 77777 СЛИА -1(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5340000052577777
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST ekgdr.lst:1483 N_GEN 1446 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST ekgdr.lst:1484 N_GEN 1447 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5220000044100000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST ekgdr.lst:1485 N_GEN 1448 КОМАНДА 00 22  0000  МОДА  СПНОМ
// GENERATED/FROM-LST ekgdr.lst:1486 N_GEN 1449 КОМАНДА 05 000 0000 ЗП СП-1(М5)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0225774024000037
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST ekgdr.lst:1487 N_GEN 1450 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekgdr.lst:1488 N_GEN 1451 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000052200000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST ekgdr.lst:1489 N_GEN 1452 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST ekgdr.lst:1490 N_GEN 1453 КОМАНДА 01 30 01303 11303 ПБ
// НЕТНАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400000007001303
    emit_word(W_0718, f);
    // === SECTION: НЕТОЙЗ ===
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST ekgdr.lst:1491 N_GEN 1454 КОМАНДА 01 22 01303 11303 НЕТОЙЗ
// МОДА НЕТНАБ
// GENERATED/FROM-LST ekgdr.lst:1492 N_GEN 1455 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620130327700000
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST ekgdr.lst:1493 N_GEN 1456 КОМАНДА 01 22 01336 11336 МОДА
// ПУСТМБ
// GENERATED/FROM-LST ekgdr.lst:1494 N_GEN 1457 КОМАНДА 11 34 00000 ПИО (М11) НА
// МБ СП НЕТ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620133647400000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST ekgdr.lst:1495 N_GEN 1458 КОМАНДА 11 045 0012 СЛИ М12(М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4445001202200000
    emit_word(W_0721, f);
    // === SECTION: ОСВМБ ===
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST ekgdr.lst:1497 N_GEN 1459 КОМАНДА 11 010 0000 ОСВМБ СЧ
// (М11)
// GENERATED/FROM-LST ekgdr.lst:1498 N_GEN 1460 КОМАНДА 01 26 01333 11333 ПО
// КОНСП ВСЕ СП
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410000006601333
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST ekgdr.lst:1499 N_GEN 1461 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ekgdr.lst:1500 N_GEN 1462 КОМАНДА 06 012 0000 НТЖ
// ТУСП-1(М6)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010130122222
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST ekgdr.lst:1501 N_GEN 1463 КОМАНДА 01 011 1727 11727 И
// Е47П42
// GENERATED/FROM-LST ekgdr.lst:1502 N_GEN 1464 КОМАНДА 01 27 01332 11332 ПЕ
// ОСВМБ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411172706701332
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST ekgdr.lst:1503 N_GEN 1465 КОМАНДА 00 010 0000  СЧ    СПR
// GENERATED/FROM-LST ekgdr.lst:1504 N_GEN 1466 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010146100050162
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST ekgdr.lst:1505 N_GEN 1467 КОМАНДА 00 000 0000  ЗП    СПR
// GENERATED/FROM-LST ekgdr.lst:1506 N_GEN 1468 КОМАНДА 12 110 7777 СЧ -1(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000146151107777
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST ekgdr.lst:1507 N_GEN 1469 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST ekgdr.lst:1508 N_GEN 1470 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400000000100000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST ekgdr.lst:1511 N_GEN 1471 КОМАНДА 12 100 7777 ЗП -1(М12)
// GENERATED/FROM-LST ekgdr.lst:1512 N_GEN 1472 КОМАНДА 12 25 77777 СЛИА -1(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5100777752577777
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST ekgdr.lst:1513 N_GEN 1473 КОМАНДА 01 30 01322 11322 ПБ
// ОСВМБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700132202200000
    emit_word(W_0729, f);
    // === SECTION: ОСВМБ1 ===
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST ekgdr.lst:1515 N_GEN 1474 КОМАНДА 11 25 00001 ОСВМБ1 СЛИА
// 1(М11)
// GENERATED/FROM-LST ekgdr.lst:1516 N_GEN 1475 КОМАНДА 01 30 01322 11322 ПБ
// ОСВМБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000107001322
    emit_word(W_0730, f);
    // === SECTION: КОНСП ===
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST ekgdr.lst:1517 N_GEN 1476 КОМАНДА 01 010 0247 10247 КОНСП
// СЧ РАБ
// GENERATED/FROM-LST ekgdr.lst:1518 N_GEN 1477 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024700120141
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST ekgdr.lst:1519 N_GEN 1478 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:1520 N_GEN 1479 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400024773105176
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST ekgdr.lst:1521 N_GEN 1480 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST ekgdr.lst:1522 N_GEN 1481 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410024767104516
    emit_word(W_0733, f);
    // === SECTION: ПУСТМБ ===
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST ekgdr.lst:1523 N_GEN 1482 КОМАНДА 00 010 0161 ПУСТМБ СЧ Е2
// GENERATED/FROM-LST ekgdr.lst:1524 N_GEN 1483 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016167104607
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST ekgdr.lst:1525 N_GEN 1484 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700164402200000
    emit_word(W_0735, f);
    // === SECTION: МУЗА ===
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST ekgdr.lst:1527 N_GEN 1485 КОМАНДА 12 010 0000 МУЗА СЧ
// ПОДЧ(М12)
// GENERATED/FROM-LST ekgdr.lst:1528 N_GEN 1486 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010011300150103
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST ekgdr.lst:1529 N_GEN 1487 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ekgdr.lst:1530 N_GEN 1488 КОМАНДА 00 011 0000  И     Е47П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е47П1=003053 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000000000113053
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST ekgdr.lst:1531 N_GEN 1489 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:1532 N_GEN 1490 КОМАНДА 01 26 00127 10127 ПО
// НЕТЗАД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024706600127
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST ekgdr.lst:1533 N_GEN 1491 КОМАНДА 01 011 1702 11702 И
// Е17П1
// GENERATED/FROM-LST ekgdr.lst:1534 N_GEN 1492 КОМАНДА 01 26 01645 11645 ПО
// G11645 СВС: К300-Р(М7)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411170206601645
    emit_word(W_0739, f);
    // === SECTION: ДСЛП ===
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST ekgdr.lst:1535 N_GEN 1493 КОМАНДА 00 023 0000 ДСЛП НЕД
// П77777
// GENERATED/FROM-LST ekgdr.lst:1536 N_GEN 1494 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0023016600400017
    emit_word(W_0740, f);
    // === SECTION: ПОИС ===
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST ekgdr.lst:1537 N_GEN 1495 КОМАНДА 00 010 0000 ПОИС СЧ ШКРЗ
// GENERATED/FROM-LST ekgdr.lst:1538 N_GEN 1496 КОМАНДА 17 011 0103 И Е48(М17)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210374110103
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST ekgdr.lst:1539 N_GEN 1497 КОМАНДА 01 26 01350 11350 ПО НЗА
// GENERATED/FROM-LST ekgdr.lst:1540 N_GEN 1498 КОМАНДА 17 010 0000 СЧ ТУСП(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660135074102223
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST ekgdr.lst:1541 N_GEN 1499 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ekgdr.lst:1542 N_GEN 1500 КОМАНДА 15 010 0000 СЧ
// ШИФРМ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001564100077
    emit_word(W_0743, f);
    // === SECTION: НЗА ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST ekgdr.lst:1543 N_GEN 1501 КОМАНДА 00 24 00000 НЗА УИА 0
// GENERATED/FROM-LST ekgdr.lst:1544 N_GEN 1502 КОМАНДА 17 22 77722 МОДА
// -46(М17) НА 16 ПЗ ВРЕМЕН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000076277722
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST ekgdr.lst:1545 N_GEN 1503 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST ekgdr.lst:1546 N_GEN 1504 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000002400003
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST ekgdr.lst:1547 N_GEN 1505 КОМАНДА 01 010 0247 10247 СЧ РАБ
// GENERATED/FROM-LST ekgdr.lst:1548 N_GEN 1506 КОМАНДА 17 012 0103 НТЖ Е48(М17)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024774120103
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST ekgdr.lst:1549 N_GEN 1507 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST ekgdr.lst:1550 N_GEN 1508 КОМАНДА 01 27 01344 11344 ПЕ
// ДСЛП
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024706701344
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST ekgdr.lst:1551 N_GEN 1509 КОМАНДА 01 30 01645 11645 ПБ
// G11645 СВС: К300-Р(М7)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700164502200000
    emit_word(W_0748, f);
    // === SECTION: Э462 ===
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST ekgdr.lst:1553 N_GEN 1510 КОМАНДА 00 011 0000 Э462 И П77
// GENERATED/FROM-LST ekgdr.lst:1554 N_GEN 1511 КОМАНДА 00 040 0002 УИ М2 N ТЕРМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400002
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST ekgdr.lst:1555 N_GEN 1512 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST ekgdr.lst:1556 N_GEN 1513 КОМАНДА 01 27 01170 11170 ПЕ
// ПРОВ5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006053106701170
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST ekgdr.lst:1557 N_GEN 1514 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST ekgdr.lst:1558 N_GEN 1515 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001100360114
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST ekgdr.lst:1559 N_GEN 1516 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST ekgdr.lst:1560 N_GEN 1517 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016102402003
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST ekgdr.lst:1561 N_GEN 1518 КОМАНДА 01 26 01405 11405 ПО
// ОТДВТ ОТДАТЬ ВСЕ ТЕРМ. ПОДЧ. З-ЧЕ
// GENERATED/FROM-LST ekgdr.lst:1562 N_GEN 1519 КОМАНДА 00 012 0000  НТЖ   П6
// GENERATED/FROM-LST/N2 R: +ДИСП70/П6=000373 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660140500120373
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST ekgdr.lst:1563 N_GEN 1520 КОМАНДА 01 26 01366 11366 ПО
// ВЗВТ ВЗЯТЬ ВСЕ ТЕРМ. У ПОДЧ. З-ЧИ
// GENERATED/FROM-LST ekgdr.lst:1564 N_GEN 1521 КОМАНДА 01 22 01170 11170 МОДА
// ПРОВ5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660136606201170
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST ekgdr.lst:1565 N_GEN 1522 КОМАНДА 02 34 00000 ПИО (М2) N
// ТЕРМ.=0
// GENERATED/FROM-LST ekgdr.lst:1566 N_GEN 1523 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/FROM-LST/N2 R: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1340000000120375
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST ekgdr.lst:1567 N_GEN 1524 КОМАНДА 01 26 01412 11412 ПО
// ОТДNТ
// GENERATED/FROM-LST ekgdr.lst:1568 N_GEN 1525 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660141200120161
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST ekgdr.lst:1569 N_GEN 1526 КОМАНДА 01 26 01420 11420 ПО
// ВЗNТ
// GENERATED/FROM-LST ekgdr.lst:1570 N_GEN 1527 КОМАНДА 01 30 01170 11170 ПБ
// ПРОВ5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660142007001170
    emit_word(W_0757, f);
    // === SECTION: ВЗВТ ===
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST ekgdr.lst:1572 N_GEN 1529 КОМАНДА 12 010 0000 ВЗВТ СЧ
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST ekgdr.lst:1573 N_GEN 1530 КОМАНДА 01 26 01010 11010 ПО
// ЗАДНЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010007506601010
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST ekgdr.lst:1576 N_GEN 1531 КОМАНДА 00 011 0000  И     ШКЭ71
// GENERATED/FROM-LST ekgdr.lst:1577 N_GEN 1532 КОМАНДА 01 27 01477 11477 ПЕ
// НЕТЛ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111700506701477
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST ekgdr.lst:1578 N_GEN 1533 КОМАНДА 12 010 0000 СЧ
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST ekgdr.lst:1579 N_GEN 1534 КОМАНДА 10 015 0000 ИЛИ
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010007540150075
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST ekgdr.lst:1580 N_GEN 1535 КОМАНДА 10 000 0000 ЗП
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST ekgdr.lst:1581 N_GEN 1536 КОМАНДА 06 044 0011 УИИ М11(М6)
// N ДАННОЙ З-ЧИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000007530440011
    emit_word(W_0761, f);
    // === SECTION: О2 ===
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST ekgdr.lst:1582 N_GEN 1537 КОМАНДА 00 042 0011 О2 СЧИ М11
// GENERATED/FROM-LST ekgdr.lst:1583 N_GEN 1538 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100360054
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST ekgdr.lst:1584 N_GEN 1539 КОМАНДА 01 000 0245 10245 ЗП R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024502200000
    emit_word(W_0763, f);
    // === SECTION: О1 ===
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST ekgdr.lst:1586 N_GEN 1540 КОМАНДА 12 010 0000 О1 СЧ
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST ekgdr.lst:1587 N_GEN 1541 КОМАНДА 01 26 01121 11121 ПО
// ХОРОШО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010007506601121
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST ekgdr.lst:1588 N_GEN 1542 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST ekgdr.lst:1589 N_GEN 1543 КОМАНДА 00 040 0015 УИ М15 N
// ТЕРМ.
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0023016600400015
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST ekgdr.lst:1590 N_GEN 1544 КОМАНДА 15 010 0103 СЧ Е48(М15)
// GENERATED/FROM-LST ekgdr.lst:1591 N_GEN 1545 КОМАНДА 12 012 0000 НТЖ
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410010350120075
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST ekgdr.lst:1592 N_GEN 1546 КОМАНДА 12 000 0000 ЗП
// ТЕРЕЗА(М12) ПОГАСИТЬ N ТЕРМ.
// GENERATED/FROM-LST ekgdr.lst:1593 N_GEN 1547 КОМАНДА 15 010 0000 СЧ ТСЛ(М15)
// N З-ЧИ В ТСЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000007564102365
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST ekgdr.lst:1594 N_GEN 1548 КОМАНДА 01 011 1404 11404 И
// NЗТСЛ
// GENERATED/FROM-LST ekgdr.lst:1595 N_GEN 1549 КОМАНДА 01 015 0245 10245 ИЛИ R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411140404150245
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST ekgdr.lst:1596 N_GEN 1550 КОМАНДА 00 015 0000  ИЛИ   КОТ
// GENERATED/FROM-LST ekgdr.lst:1597 N_GEN 1551 КОМАНДА 00 012 0000  НТЖ   КОТ
// GENERATED/FROM-LST/N2 L: +МОТТ/КОТ=076767 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/КОТ=076767 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115676701126767
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST ekgdr.lst:1598 N_GEN 1552 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/FROM-LST ekgdr.lst:1599 N_GEN 1553 КОМАНДА 15 000 0000 ЗП ТСЛ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015013764002365
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST ekgdr.lst:1600 N_GEN 1554 КОМАНДА 01 30 01374 11374 ПБ О1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700137402200000
    emit_word(W_0771, f);
    // === SECTION: NЗТСЛ ===
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST ekgdr.lst:1602 N_GEN 1555 КОМАНДА 7777777403 777777 NЗТСЛ
// КОНД М20В’77’В’-1’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777403777777
    emit_word(W_0772, f);
    // === SECTION: ОТДВТ ===
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST ekgdr.lst:1603 N_GEN 1556 КОМАНДА 10 010 0000 ОТДВТ СЧ
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST ekgdr.lst:1604 N_GEN 1557 КОМАНДА 01 26 01010 11010 ПО
// ЗАДНЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010007506601010
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST ekgdr.lst:1605 N_GEN 1558 КОМАНДА 00 011 0000  И     ШКЭ71
// GENERATED/FROM-LST ekgdr.lst:1606 N_GEN 1559 КОМАНДА 01 27 01477 11477 ПЕ
// НЕТЛ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111700506701477
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST ekgdr.lst:1607 N_GEN 1560 КОМАНДА 10 010 0000 СЧ
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST ekgdr.lst:1608 N_GEN 1561 КОМАНДА 12 015 0000 ИЛИ
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010007550150075
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST ekgdr.lst:1609 N_GEN 1562 КОМАНДА 12 000 0000 ЗП
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST ekgdr.lst:1610 N_GEN 1563 КОМАНДА 10 044 0012 УИИ М12(М10)
// А ИПЗ ДАННОЙ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000007540440012
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST ekgdr.lst:1611 N_GEN 1564 КОМАНДА 01 30 01372 11372 ПБ О2
// М11=N ПОДЧ. З-ЧИ -’40’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700137202200000
    emit_word(W_0777, f);
    // === SECTION: ОТДNТ ===
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST ekgdr.lst:1613 N_GEN 1565 КОМАНДА 02 010 0102 ОТДNТ СЧ
// Е48-1(М2)
// GENERATED/FROM-LST ekgdr.lst:1614 N_GEN 1566 КОМАНДА 10 011 0000 И
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010240110075
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST ekgdr.lst:1615 N_GEN 1567 КОМАНДА 01 26 01010 11010 ПО
// ЗАДНЕТ
// GENERATED/FROM-LST ekgdr.lst:1616 N_GEN 1568 КОМАНДА 00 011 0000  И     ШКЭ71
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЭ71=077005 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660101001117005
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST ekgdr.lst:1617 N_GEN 1569 КОМАНДА 01 27 01477 11477 ПЕ
// НЕТЛ
// GENERATED/FROM-LST ekgdr.lst:1618 N_GEN 1570 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670147710100102
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST ekgdr.lst:1619 N_GEN 1571 КОМАНДА 10 012 0000 НТЖ
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST ekgdr.lst:1620 N_GEN 1572 КОМАНДА 10 000 0000 ЗП
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4012007540000075
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST ekgdr.lst:1621 N_GEN 1573 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST ekgdr.lst:1622 N_GEN 1574 КОМАНДА 12 015 0000 ИЛИ
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010250150075
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST ekgdr.lst:1623 N_GEN 1575 КОМАНДА 12 000 0000 ЗП
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST ekgdr.lst:1624 N_GEN 1576 КОМАНДА 01 30 01427 11427 ПБ О3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000007507001427
    emit_word(W_0783, f);
    // === SECTION: ВЗNТ ===
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST ekgdr.lst:1625 N_GEN 1577 КОМАНДА 02 010 0102 ВЗNТ СЧ
// Е48-1(М2)
// GENERATED/FROM-LST ekgdr.lst:1626 N_GEN 1578 КОМАНДА 12 011 0000 И
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010250110075
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST ekgdr.lst:1627 N_GEN 1579 КОМАНДА 01 26 01010 11010 ПО
// ЗАДНЕТ
// GENERATED/FROM-LST ekgdr.lst:1628 N_GEN 1580 КОМАНДА 00 011 0000  И     ШКЭ71
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЭ71=077005 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660101001117005
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST ekgdr.lst:1629 N_GEN 1581 КОМАНДА 01 27 01477 11477 ПЕ
// НЕТЛ
// GENERATED/FROM-LST ekgdr.lst:1630 N_GEN 1582 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670147710100102
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST ekgdr.lst:1631 N_GEN 1583 КОМАНДА 12 012 0000 НТЖ
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST ekgdr.lst:1632 N_GEN 1584 КОМАНДА 12 000 0000 ЗП
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012007550000075
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST ekgdr.lst:1633 N_GEN 1585 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST ekgdr.lst:1634 N_GEN 1586 КОМАНДА 10 015 0000 ИЛИ
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010240150075
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST ekgdr.lst:1635 N_GEN 1587 КОМАНДА 10 000 0000 ЗП
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000007502200000
    emit_word(W_0789, f);
    // === SECTION: О4 ===
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST ekgdr.lst:1637 N_GEN 1588 КОМАНДА 06 044 0011 О4 УИИ
// М11(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001102200000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST ekgdr.lst:1642 N_GEN 1590 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST ekgdr.lst:1643 N_GEN 1591 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100360054
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST ekgdr.lst:1644 N_GEN 1592 КОМАНДА 01 000 0245 10245 ЗП R1
// GENERATED/FROM-LST ekgdr.lst:1645 N_GEN 1593 КОМАНДА 02 010 0000 СЧ ТСЛ-1(М2)
// М2=N ТЕРМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400024510102364
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST ekgdr.lst:1646 N_GEN 1594 КОМАНДА 01 011 1404 11404 И
// NЗТСЛ
// GENERATED/FROM-LST ekgdr.lst:1647 N_GEN 1595 КОМАНДА 01 015 0245 10245 ИЛИ R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411140404150245
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST ekgdr.lst:1648 N_GEN 1596 КОМАНДА 00 015 0000  ИЛИ   КОТ
// GENERATED/FROM-LST ekgdr.lst:1649 N_GEN 1597 КОМАНДА 00 012 0000  НТЖ   КОТ
// GENERATED/FROM-LST/N2 L: +МОТТ/КОТ=076767 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/КОТ=076767 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115676701126767
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST ekgdr.lst:1650 N_GEN 1598 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/FROM-LST ekgdr.lst:1651 N_GEN 1599 КОМАНДА 02 000 0000 ЗП ТСЛ-1(М2)
// N З-ЧИ В ТСЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015013710002364
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST ekgdr.lst:1652 N_GEN 1600 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112102200000
    emit_word(W_0796, f);
    // === SECTION: ДЛГЛАВ ===
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST ekgdr.lst:1654 N_GEN 1601 КОМАНДА 10 044 0012 ДЛГЛАВ УИИ
// М12(М10)
// GENERATED/FROM-LST ekgdr.lst:1655 N_GEN 1602 КОМАНДА 01 30 01640 11640 ПБ
// ЭКС55
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001207001640
    emit_word(W_0797, f);
    // === SECTION: К47 ===
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST ekgdr.lst:1656 N_GEN 1603 КОМАНДА 01 22 01500 11500 К47
// МОДА ДИНФ
// GENERATED/FROM-LST ekgdr.lst:1657 N_GEN 1604 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620150017100000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST ekgdr.lst:1658 N_GEN 1605 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST ekgdr.lst:1659 N_GEN 1606 КОМАНДА 01 26 01442 11442 ПО МН
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000206601442
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST ekgdr.lst:1660 N_GEN 1607 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekgdr.lst:1661 N_GEN 1608 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000002402000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST ekgdr.lst:1662 N_GEN 1609 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST ekgdr.lst:1663 N_GEN 1610 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400000002400003
    emit_word(W_0801, f);
    // === SECTION: МН ===
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST ekgdr.lst:1664 N_GEN 1611 КОМАНДА 13 24 00000 МН УИА (М13)
// GENERATED/FROM-LST ekgdr.lst:1665 N_GEN 1612 КОМАНДА 01 010 0245 10245 СЧ R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000004100245
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST ekgdr.lst:1666 N_GEN 1613 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST ekgdr.lst:1667 N_GEN 1614 КОМАНДА 00 011 0000 И П7 ВИДЫ
// РАБОТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700111163
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST ekgdr.lst:1668 N_GEN 1615 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST ekgdr.lst:1669 N_GEN 1616 КОМАНДА 01 26 01460 11460 ПО КРА
// Е16
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016206601460
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST ekgdr.lst:1670 N_GEN 1617 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST ekgdr.lst:1671 N_GEN 1618 КОМАНДА 01 26 01474 11474 ПО ЗП
// Е17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051306601474
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST ekgdr.lst:1672 N_GEN 1619 КОМАНДА 00 012 0000  НТЖ   П6
// GENERATED/FROM-LST ekgdr.lst:1673 N_GEN 1620 КОМАНДА 01 27 01170 11170 ПЕ
// ПРОВ5 НЕВЕРН. ВИД РАБОТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П6=000373 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012037306701170
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST ekgdr.lst:1674 N_GEN 1621 КОМАНДА 01 22 01471 11471 МОДА
// СЧ
// GENERATED/FROM-LST ekgdr.lst:1675 N_GEN 1622 КОМАНДА 02 34 00000 ПИО (М2)
// ЗАНЕСТИ В М35
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620147113400000
    emit_word(W_0807, f);
    // === SECTION: ЧТМ21 ===
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST ekgdr.lst:1676 N_GEN 1623 КОМАНДА 00 24 02003 ЧТМ21 УИА
// ’2003’
// GENERATED/FROM-LST ekgdr.lst:1677 N_GEN 1624 КОМАНДА 12 010 0005 СЧ 5(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200350100005
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST ekgdr.lst:1678 N_GEN 1625 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/FROM-LST ekgdr.lst:1679 N_GEN 1626 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004400110103
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST ekgdr.lst:1680 N_GEN 1627 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST ekgdr.lst:1681 N_GEN 1628 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200044000000
    emit_word(W_0810, f);
    // === SECTION: ЧТИР ===
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST ekgdr.lst:1682 N_GEN 1629 КОМАНДА 00 24 02003 ЧТИР УИА
// ’2003’
// GENERATED/FROM-LST ekgdr.lst:1683 N_GEN 1630 КОМАНДА 13 22 00000 МОДА (М13)
// 4ТЕНИЕ ИР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200356200000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST ekgdr.lst:1684 N_GEN 1631 КОМАНДА 12 010 0027 СЧ 23(М12)
// GENERATED/FROM-LST ekgdr.lst:1685 N_GEN 1632 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010002700110166
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST ekgdr.lst:1686 N_GEN 1633 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST ekgdr.lst:1687 N_GEN 1634 КОМАНДА 11 015 0000  ИЛИ   (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200044150000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST ekgdr.lst:1688 N_GEN 1635 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST ekgdr.lst:1689 N_GEN 1636 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400000002400003
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST ekgdr.lst:1690 N_GEN 1637 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112102200000
    emit_word(W_0815, f);
    // === SECTION: КРА ===
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST ekgdr.lst:1692 N_GEN 1638 КОМАНДА 13 24 77777 КРА УИА
// -1(М13)
// GENERATED/FROM-LST ekgdr.lst:1693 N_GEN 1639 КОМАНДА 01 22 01453 11453 МОДА
// ЧТИР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647777706201453
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST ekgdr.lst:1694 N_GEN 1640 КОМАНДА 02 35 00000  ПИНО  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1350000002200000
    emit_word(W_0817, f);
    // === SECTION: ЗПИР ===
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST ekgdr.lst:1696 N_GEN 1641 КОМАНДА 00 24 02003 ЗПИР УИА
// ’2003’ ЗАПИСЬ В ИР
// GENERATED/FROM-LST ekgdr.lst:1697 N_GEN 1642 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200356200000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST ekgdr.lst:1698 N_GEN 1643 КОМАНДА 12 010 0027 СЧ 23(М12)
// GENERATED/FROM-LST ekgdr.lst:1699 N_GEN 1644 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010002700111414
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST ekgdr.lst:1700 N_GEN 1645 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST ekgdr.lst:1701 N_GEN 1646 КОМАНДА 12 000 0027 ЗП 23(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000050000027
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST ekgdr.lst:1702 N_GEN 1647 КОМАНДА 01 010 0245 10245 СЧ R1
// GENERATED/FROM-LST ekgdr.lst:1703 N_GEN 1648 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410024500110166
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST ekgdr.lst:1706 N_GEN 1649 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST ekgdr.lst:1707 N_GEN 1650 КОМАНДА 12 015 0027 ИЛИ 23(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000050150027
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST ekgdr.lst:1708 N_GEN 1651 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST ekgdr.lst:1709 N_GEN 1652 КОМАНДА 12 000 0027 ЗП 23(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000050000027
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST ekgdr.lst:1710 N_GEN 1653 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112102200000
    emit_word(W_0824, f);
    // === SECTION: СЧ ===
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST ekgdr.lst:1712 N_GEN 1654 КОМАНДА 00 24 02003 СЧ УИА
// ’2003’
// GENERATED/FROM-LST ekgdr.lst:1713 N_GEN 1655 КОМАНДА 12 010 0005 СЧ 5(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200350100005
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST ekgdr.lst:1714 N_GEN 1656 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/FROM-LST ekgdr.lst:1715 N_GEN 1657 КОМАНДА 00 012 0137  НТЖ   Е20
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015013700120137
    emit_word(W_0826, f);
    // === SECTION: СЧЧ ===
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST ekgdr.lst:1716 N_GEN 1658 КОМАНДА 12 000 0005 СЧЧ ЗП
// 5(М12)
// GENERATED/FROM-LST ekgdr.lst:1717 N_GEN 1659 КОМАНДА 01 30 01462 11462 ПБ
// ЗПИР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000000507001462
    emit_word(W_0827, f);
    // === SECTION: ЗП ===
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST ekgdr.lst:1718 N_GEN 1660 КОМАНДА 01 22 01450 11450 ЗП
// МОДА ЧТМ21 СЧИТАТЬ
// GENERATED/FROM-LST ekgdr.lst:1719 N_GEN 1661 КОМАНДА 02 35 00000  ПИНО  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620145013500000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST ekgdr.lst:1720 N_GEN 1662 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ekgdr.lst:1721 N_GEN 1663 КОМАНДА 12 010 0005 СЧ 5(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200350100005
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST ekgdr.lst:1722 N_GEN 1664 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/FROM-LST ekgdr.lst:1723 N_GEN 1665 КОМАНДА 01 30 01473 11473 ПБ СЧЧ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015013707001473
    emit_word(W_0830, f);
    // === SECTION: НЕТЛ ===
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST ekgdr.lst:1724 N_GEN 1666 КОМАНДА 00 010 0160 НЕТЛ СЧ Е3
// GENERATED/FROM-LST ekgdr.lst:1725 N_GEN 1667 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016007001644
    emit_word(W_0831, f);
    // === SECTION: ДИНФ ===
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST ekgdr.lst:1726 N_GEN 1668 КОМАНДА 00 040 0011 ДИНФ УИ М11
// GENERATED/FROM-LST ekgdr.lst:1727 N_GEN 1669 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001100100000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST ekgdr.lst:1728 N_GEN 1670 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ekgdr.lst:1729 N_GEN 1671 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000002402000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST ekgdr.lst:1730 N_GEN 1672 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST ekgdr.lst:1731 N_GEN 1673 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410000002400003
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST ekgdr.lst:1732 N_GEN 1674 КОМАНДА 01 000 0245 10245 ЗП R1
// GENERATED/FROM-LST ekgdr.lst:1733 N_GEN 1675 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024500360157
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST ekgdr.lst:1734 N_GEN 1676 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST ekgdr.lst:1735 N_GEN 1677 КОМАНДА 01 010 0245 10245 СЧ R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000204100245
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST ekgdr.lst:1736 N_GEN 1678 КОМАНДА 03 30 00000  ПБ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1700000002200000
    emit_word(W_0837, f);
    // === SECTION: Э50 ===
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST ekgdr.lst:1738 N_GEN 1679 КОМАНДА 01 22 01500 11500 Э50
// МОДА ДИНФ
// GENERATED/FROM-LST ekgdr.lst:1739 N_GEN 1680 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620150017100000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST ekgdr.lst:1741 N_GEN 1682 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ekgdr.lst:1742 N_GEN 1683 КОМАНДА 00 040 0005 УИ М5 N ИР
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE ekgdr.be:1607 СЧ R1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600400005
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST ekgdr.lst:1743 N_GEN 1684 КОМАНДА 01 26 01170 11170 ПО
// ПРОВ5
// GENERATED/FROM-LST ekgdr.lst:1744 N_GEN 1685 КОМАНДА 01 010 0245 10245 СЧ R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660117004100245
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST ekgdr.lst:1745 N_GEN 1686 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST ekgdr.lst:1746 N_GEN 1687 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010600110436
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST ekgdr.lst:1747 N_GEN 1688 КОМАНДА 00 040 0004 УИ М4 КОЛ-ВО
// ИР
// GENERATED/FROM-LST ekgdr.lst:1748 N_GEN 1689 КОМАНДА 01 26 01170 11170 ПО
// ПРОВ5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000406601170
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST ekgdr.lst:1749 N_GEN 1690 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekgdr.lst:1750 N_GEN 1691 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600400017
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST ekgdr.lst:1751 N_GEN 1692 КОМАНДА 05 045 0017 СЛИ М17(М5)
// N ПОСЛ. ИР+1
// GENERATED/FROM-LST ekgdr.lst:1752 N_GEN 1693 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2445001700420017
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST ekgdr.lst:1753 N_GEN 1694 КОМАНДА 00 006 0156  ВЧОБ  Е5
// GENERATED/FROM-LST ekgdr.lst:1754 N_GEN 1695 КОМАНДА 01 27 01170 11170 ПЕ
// ПРОВ5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006015606701170
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST ekgdr.lst:1755 N_GEN 1696 КОМАНДА 16 045 0011 СЛИ М11(М16)
// GENERATED/FROM-LST ekgdr.lst:1756 N_GEN 1697 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7045001100420005
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST ekgdr.lst:1757 N_GEN 1698 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST ekgdr.lst:1758 N_GEN 1699 КОМАНДА 00 040 0005 УИ М5 -N ИР
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006000000400005
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST ekgdr.lst:1759 N_GEN 1700 КОМАНДА 04 25 77777 СЛИА -1(М4)
// GENERATED/FROM-LST ekgdr.lst:1760 N_GEN 1701 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2257777700420004
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST ekgdr.lst:1761 N_GEN 1702 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST ekgdr.lst:1762 N_GEN 1703 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000000060000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST ekgdr.lst:1763 N_GEN 1704 КОМАНДА 00 040 0004 УИ М4 - КОЛ.
// ИР+1
// GENERATED/FROM-LST ekgdr.lst:1764 N_GEN 1705 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000402402003
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST ekgdr.lst:1765 N_GEN 1706 КОМАНДА 01 22 01532 11532 МОДА
// Э502
// GENERATED/FROM-LST ekgdr.lst:1766 N_GEN 1707 КОМАНДА 02 34 00000 ПИО (М2)
// ЗАПИСЬ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620153213400000
    emit_word(W_0851, f);
    // === SECTION: ЧИР ===
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST ekgdr.lst:1767 N_GEN 1708 КОМАНДА 05 22 00000 ЧИР МОДА
// (М5) СЧИТЫВАНИЕ
// GENERATED/FROM-LST ekgdr.lst:1768 N_GEN 1709 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000022200000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST ekgdr.lst:1771 N_GEN 1710 КОМАНДА 12 010 0026 СЧ 22(М12)
// GENERATED/FROM-LST ekgdr.lst:1772 N_GEN 1711 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010002602402000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST ekgdr.lst:1773 N_GEN 1712 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST ekgdr.lst:1774 N_GEN 1713 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000044000000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST ekgdr.lst:1775 N_GEN 1714 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:1776 N_GEN 1715 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000356577777
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST ekgdr.lst:1777 N_GEN 1716 КОМАНДА 01 22 01524 11524 МОДА
// ЧИР
// GENERATED/FROM-LST ekgdr.lst:1778 N_GEN 1717 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620152423700000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST ekgdr.lst:1779 N_GEN 1718 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112102200000
    emit_word(W_0857, f);
    // === SECTION: Э502 ===
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST ekgdr.lst:1781 N_GEN 1719 КОМАНДА 00 24 02000 Э502 УИА
// ’2000’ ЗАПИСЬ
// GENERATED/FROM-LST ekgdr.lst:1782 N_GEN 1720 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200056200000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST ekgdr.lst:1783 N_GEN 1721 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST ekgdr.lst:1784 N_GEN 1722 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410000002400003
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST ekgdr.lst:1785 N_GEN 1723 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST ekgdr.lst:1786 N_GEN 1724 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000022200000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST ekgdr.lst:1787 N_GEN 1725 КОМАНДА 12 000 0026 ЗП 22(М12)
// GENERATED/FROM-LST ekgdr.lst:1788 N_GEN 1726 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000002656577777
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST ekgdr.lst:1789 N_GEN 1727 КОМАНДА 01 22 01532 11532 МОДА
// Э502
// GENERATED/FROM-LST ekgdr.lst:1790 N_GEN 1728 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620153223700000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST ekgdr.lst:1791 N_GEN 1729 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112102200000
    emit_word(W_0863, f);
    // === SECTION: Э51 ===
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST ekgdr.lst:1793 N_GEN 1730 КОМАНДА 01 22 01500 11500 Э51
// МОДА ДИНФ
// GENERATED/FROM-LST ekgdr.lst:1794 N_GEN 1731 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620150017100000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST ekgdr.lst:1795 N_GEN 1732 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ekgdr.lst:1796 N_GEN 1733 КОМАНДА 01 22 01550 11550 МОДА
// Э511
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000506201550
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST ekgdr.lst:1797 N_GEN 1734 КОМАНДА 02 34 00000 ПИО (М2)
// ЗАПИСЬ
// GENERATED/FROM-LST ekgdr.lst:1798 N_GEN 1735 КОМАНДА 13 24 77772 УИА -6(М13)
// СЧИТЫВАНИЕ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1340000056477772
    emit_word(W_0866, f);
    // === SECTION: Ц ===
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST ekgdr.lst:1799 N_GEN 1736 КОМАНДА 13 22 00006 Ц МОДА
// 6(М13)
// GENERATED/FROM-LST ekgdr.lst:1800 N_GEN 1737 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000650100000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST ekgdr.lst:1801 N_GEN 1738 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST ekgdr.lst:1802 N_GEN 1739 КОМАНДА 13 22 00006 МОДА 6(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200056200006
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST ekgdr.lst:1803 N_GEN 1740 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST ekgdr.lst:1804 N_GEN 1741 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400000002400003
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST ekgdr.lst:1805 N_GEN 1742 КОМАНДА 01 22 01543 11543 МОДА Ц
// GENERATED/FROM-LST ekgdr.lst:1806 N_GEN 1743 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620154357700000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST ekgdr.lst:1807 N_GEN 1744 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112102200000
    emit_word(W_0871, f);
    // === SECTION: Э511 ===
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST ekgdr.lst:1809 N_GEN 1745 КОМАНДА 00 24 02000 Э511 УИА
// ’2000’
// GENERATED/FROM-LST ekgdr.lst:1810 N_GEN 1746 КОМАНДА 05 010 0005 СЧ 5(М5) ДЛЯ
// ЗАПИСИ В М33 ИМ27 ДОЛЖНО БЫТЬ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200024100005
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST ekgdr.lst:1811 N_GEN 1747 КОМАНДА 00 24 02003 УИА ’2003’
// СВС: 3
// GENERATED/FROM-LST ekgdr.lst:1812 N_GEN 1748 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300110166
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST ekgdr.lst:1813 N_GEN 1749 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ekgdr.lst:1814 N_GEN 1750 КОМАНДА 00 011 0000 И П17
// Р.1-4=0
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000000000110436
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST ekgdr.lst:1815 N_GEN 1751 КОМАНДА 01 27 01170 11170 ПЕ
// ПРОВ5
// GENERATED/FROM-LST ekgdr.lst:1816 N_GEN 1752 КОМАНДА 12 010 0005 СЧ 5(М12)
// ДОБАВИТЬ М21
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670117050100005
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST ekgdr.lst:1817 N_GEN 1753 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST ekgdr.lst:1818 N_GEN 1754 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011700360061
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST ekgdr.lst:1819 N_GEN 1755 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST ekgdr.lst:1820 N_GEN 1756 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015000040000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST ekgdr.lst:1821 N_GEN 1757 КОМАНДА 13 24 77772 УИА -6(М13)
// ЗАПИСЬ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647777202200000
    emit_word(W_0878, f);
    // === SECTION: Э512 ===
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST ekgdr.lst:1823 N_GEN 1758 КОМАНДА 00 24 02000 Э512 УИА
// ’2000’
// GENERATED/FROM-LST ekgdr.lst:1824 N_GEN 1759 КОМАНДА 13 22 00006 МОДА 6(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200056200006
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST ekgdr.lst:1825 N_GEN 1760 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST ekgdr.lst:1826 N_GEN 1761 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410000002402003
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST ekgdr.lst:1827 N_GEN 1762 КОМАНДА 13 22 00006 МОДА 6(М13)
// GENERATED/FROM-LST ekgdr.lst:1828 N_GEN 1763 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000650000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST ekgdr.lst:1829 N_GEN 1764 КОМАНДА 01 22 01557 11557 МОДА
// Э512
// GENERATED/FROM-LST ekgdr.lst:1830 N_GEN 1765 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620155757700000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST ekgdr.lst:1831 N_GEN 1766 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST ekgdr.lst:1832 N_GEN 1767 КОМАНДА 12 000 0005 ЗП 5(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000050000005
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST ekgdr.lst:1833 N_GEN 1768 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700112102200000
    emit_word(W_0884, f);
    // === SECTION: НЛП ===
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST ekgdr.lst:1837 N_GEN 1769 КОМАНДА 00 010 0157 НЛП СЧ Е4
// GENERATED/FROM-LST ekgdr.lst:1838 N_GEN 1770 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015707001644
    emit_word(W_0885, f);
    // === SECTION: Э52 ===
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST ekgdr.lst:1839 N_GEN 1771 КОМАНДА 11 044 0013 Э52 УИИ
// М13(М11)
// GENERATED/FROM-LST ekgdr.lst:1840 N_GEN 1772 КОМАНДА 01 22 01500 11500 МОДА
// ДИНФ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4444001306201500
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST ekgdr.lst:1842 N_GEN 1773 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000017100000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST ekgdr.lst:1843 N_GEN 1774 КОМАНДА 00 040 0005 УИ М5 А ЯЧ.
// В ПОДЧ.’З-ЧЕ
// GENERATED/FROM-LST ekgdr.lst:1844 N_GEN 1775 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000500360117
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST ekgdr.lst:1845 N_GEN 1776 КОМАНДА 00 040 0004 УИ М4 А ЯЧ.
// В ГЛ. З-444Е
// GENERATED/FROM-LST ekgdr.lst:1846 N_GEN 1777 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000400360117
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST ekgdr.lst:1847 N_GEN 1778 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ekgdr.lst:1848 N_GEN 1779 КОМАНДА 00 040 0003 УИ М3
// 0-КОМАНДА,1-ЧИСЛО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016200400003
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST ekgdr.lst:1849 N_GEN 1780 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ekgdr.lst:1850 N_GEN 1781 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000500360112
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST ekgdr.lst:1851 N_GEN 1782 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST ekgdr.lst:1852 N_GEN 1783 КОМАНДА 00 040 0015 УИ М15 НОМ
// ЛИСТА ПОДЧ ЗАДАЧИ В ОБР КОДЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400015
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST ekgdr.lst:1853 N_GEN 1784 КОМАНДА 12 010 0040 СЧ 32(М12)
// GENERATED/FROM-LST ekgdr.lst:1854 N_GEN 1785 КОМАНДА 12 012 0026 НТЖ 22(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010004050120026
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST ekgdr.lst:1855 N_GEN 1786 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/FROM-LST ekgdr.lst:1856 N_GEN 1787 КОМАНДА 01 27 01644 11644 ПЕ
// ВЫХОД ЛИСТ ПОДЧ ЗАДАЧМ В ОБМЕНЕ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6411010306701644
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST ekgdr.lst:1857 N_GEN 1788 КОМАНДА 01 22 01624 11624 МОДА
// Э52НЕТ
// GENERATED/FROM-LST ekgdr.lst:1858 N_GEN 1789 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620162466400000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST ekgdr.lst:1859 N_GEN 1790 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekgdr.lst:1860 N_GEN 1791 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST ekgdr.lst:1861 N_GEN 1792 КОМАНДА 01 22 01620 11620 МОДА
// СЧЯЧ СЧИТАТЬ ЯЧ.
// GENERATED/FROM-LST ekgdr.lst:1862 N_GEN 1793 КОМАНДА 02 35 00000  ПИНО  (М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620162013500000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST ekgdr.lst:1863 N_GEN 1794 КОМАНДА 02 24 00002  УИА   2(М2)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000202200000
    emit_word(W_0898, f);
    // === SECTION: СЧЯЧ1 ===
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST ekgdr.lst:1865 N_GEN 1795 КОМАНДА 00 010 0000  СЧЯЧ1  СЧ
// GENERATED/FROM-LST ekgdr.lst:1866 N_GEN 1796 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000004000247
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST ekgdr.lst:1867 N_GEN 1797 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST ekgdr.lst:1868 N_GEN 1798 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200020100000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST ekgdr.lst:1869 N_GEN 1799 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekgdr.lst:1870 N_GEN 1800 КОМАНДА 01 000 0245 10245 ЗП R1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000304000245
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST ekgdr.lst:1871 N_GEN 1801 КОМАНДА 13 044 0017 УИИ М17(М13)
// GENERATED/FROM-LST ekgdr.lst:1872 N_GEN 1802 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5444001767104324
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST ekgdr.lst:1873 N_GEN 1803 КОМАНДА 00 010 0000  СЧ    П12
// GENERATED/FROM-LST ekgdr.lst:1874 N_GEN 1804 КОМАНДА 01 000 0247 10247 ЗП РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054704000247
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST ekgdr.lst:1875 N_GEN 1805 КОМАНДА 01 010 0245 10245 СЧ R1
// GENERATED/FROM-LST ekgdr.lst:1876 N_GEN 1806 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410024502402000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST ekgdr.lst:1877 N_GEN 1807 КОМАНДА 01 22 01616 11616 МОДА
// ЗПЧ
// GENERATED/FROM-LST ekgdr.lst:1878 N_GEN 1808 КОМАНДА 03 35 00000  ПИНО  (М3)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620161617500000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST ekgdr.lst:1879 N_GEN 1809 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ekgdr.lst:1880 N_GEN 1810 КОМАНДА 00 002 0101 РЕГ ’101’ ЗП
// КОМАНДОЙ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST ekgdr.lst:1881 N_GEN 1811 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST ekgdr.lst:1882 N_GEN 1812 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200024000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST ekgdr.lst:1883 N_GEN 1813 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ekgdr.lst:1884 N_GEN 1814 КОМАНДА 00 002 0101  РЕГ   65
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST ekgdr.lst:1885 N_GEN 1815 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200002200000
    emit_word(W_0909, f);
    // === SECTION: ЗПЧ ===
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST ekgdr.lst:1887 N_GEN 1816 КОМАНДА 05 000 0000 ЗПЧ ЗП (М5)
// GENERATED/FROM-LST ekgdr.lst:1888 N_GEN 1817 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400000002400003
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST ekgdr.lst:1889 N_GEN 1818 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST ekgdr.lst:1890 N_GEN 1819 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0002010707001121
    emit_word(W_0911, f);
    // === SECTION: СЧЯЧ ===
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST ekgdr.lst:1891 N_GEN 1820 КОМАНДА 00 042 0004 СЧЯЧ СЧИ М4
// GENERATED/FROM-LST ekgdr.lst:1892 N_GEN 1821 КОМАНДА 05 044 0004 УИИ М4(М5) -
// А ЯЧ. В ПОДЧ. З-ЧЕ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000424440004
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST ekgdr.lst:1893 N_GEN 1822 КОМАНДА 00 040 0005 УИ М5 А ЯЧ.
// В ГЛ. З-ЧЕ
// GENERATED/FROM-LST ekgdr.lst:1894 N_GEN 1823 КОМАНДА 13 044 0017 УИИ М17(М13)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000554440017
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST ekgdr.lst:1895 N_GEN 1824 КОМАНДА 02 24 00010  УИА   8(М2)
// GENERATED/FROM-LST ekgdr.lst:1896 N_GEN 1825 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1240001067104324
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST ekgdr.lst:1897 N_GEN 1826 КОМАНДА 06 044 0013 УИИ М13(М6)
// GENERATED/FROM-LST ekgdr.lst:1898 N_GEN 1827 КОМАНДА 01 30 01603 11603 ПБ
// СЧЯЧ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001307001603
    emit_word(W_0915, f);
    // === SECTION: Э52НЕТ ===
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST ekgdr.lst:1901 N_GEN 1828 КОМАНДА 00 042 0002 Э52НЕТ СЧИ
// М2
// GENERATED/FROM-LST ekgdr.lst:1902 N_GEN 1829 КОМАНДА 01 012 0247 10247 НТЖ
// РАБ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000204120247
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST ekgdr.lst:1903 N_GEN 1830 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700164402200000
    emit_word(W_0917, f);
    // === SECTION: Э6253 ===
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST ekgdr.lst:1905 N_GEN 1831 КОМАНДА 10 010 0000 Э6253 СЧ
// (М10)
// GENERATED/FROM-LST ekgdr.lst:1906 N_GEN 1832 КОМАНДА 01 26 01630 11630 ПО
// Э531 ДАННАЯ ЗАДАЧА
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000006601630
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST ekgdr.lst:1907 N_GEN 1833 КОМАНДА 01 22 00117 10117 МОДА
// ЕСПОД
// GENERATED/FROM-LST ekgdr.lst:1908 N_GEN 1834 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620011777100000
    emit_word(W_0919, f);
    // === SECTION: Э531 ===
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST ekgdr.lst:1909 N_GEN 1835 КОМАНДА 00 24 02003 Э531 УИА
// 1027
// GENERATED/FROM-LST ekgdr.lst:1910 N_GEN 1836 КОМАНДА 12 010 0041 СЧ 33(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200350100041
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST ekgdr.lst:1911 N_GEN 1837 КОМАНДА 01 011 1715 11715 И
// П11Е21
// GENERATED/FROM-LST ekgdr.lst:1912 N_GEN 1838 КОМАНДА 12 000 0041 ЗП 33(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411171550000041
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST ekgdr.lst:1913 N_GEN 1839 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST ekgdr.lst:1914 N_GEN 1840 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010001100110164
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST ekgdr.lst:1915 N_GEN 1841 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST ekgdr.lst:1916 N_GEN 1842 КОМАНДА 12 015 0041 ИЛИ 33(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006650150041
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST ekgdr.lst:1917 N_GEN 1843 КОМАНДА 12 000 0041 ЗП 33(М12)
// GENERATED/FROM-LST ekgdr.lst:1918 N_GEN 1844 КОМАНДА 01 30 01121 11121 ПБ
// ХОРОШО
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000004107001121
    emit_word(W_0924, f);
    // === SECTION: Э6254 ===
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST ekgdr.lst:1919 N_GEN 1845 КОМАНДА 00 036 0151 Э6254 СДА
// 64+41
// GENERATED/FROM-LST ekgdr.lst:1920 N_GEN 1846 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015100150103
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST ekgdr.lst:1921 N_GEN 1847 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700164402200000
    emit_word(W_0926, f);
    // === SECTION: Э55 ===
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST ekgdr.lst:1923 N_GEN 1848 КОМАНДА 01 22 00117 10117 Э55
// МОДА ЕСПОД
// GENERATED/FROM-LST ekgdr.lst:1924 N_GEN 1849 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620011777100000
    emit_word(W_0927, f);
    // === SECTION: ЭКС55 ===
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST ekgdr.lst:1925 N_GEN 1850 КОМАНДА 12 010 0042 ЭКС55 СЧ
// 34(М12)
// GENERATED/FROM-LST ekgdr.lst:1926 N_GEN 1851 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010004200110166
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST ekgdr.lst:1927 N_GEN 1852 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ekgdr.lst:1928 N_GEN 1853 КОМАНДА 12 010 0106 СЧ 70(М12)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000050100106
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST ekgdr.lst:1929 N_GEN 1854 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST ekgdr.lst:1930 N_GEN 1855 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014100360050
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST ekgdr.lst:1931 N_GEN 1856 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST ekgdr.lst:1932 N_GEN 1857 КОМАНДА 00 015 0133  ИЛИ   Е24
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015000000150133
    emit_word(W_0931, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST ekgdr.lst:1933 N_GEN 1858 КОМАНДА 00 24 02003 ВЫХОД УИА
// 1027
// GENERATED/FROM-LST ekgdr.lst:1934 N_GEN 1859 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200340000000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST ekgdr.lst:1936 N_GEN 1861 КОМАНДА 07 30 0000 ПБ К300-Р(М7)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/К300=010051 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700005102200000
    emit_word(W_0933, f);
    // === SECTION: Э57 ===
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST ekgdr.lst:1938 N_GEN 1862 КОМАНДА 01 26 01010 11010 Э57 ПО
// ОШ1
// GENERATED/FROM-LST ekgdr.lst:1939 N_GEN 1863 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660101000230000
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST ekgdr.lst:1940 N_GEN 1864 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekgdr.lst:1941 N_GEN 1865 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001601107003
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST ekgdr.lst:1942 N_GEN 1866 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST ekgdr.lst:1943 N_GEN 1867 КОМАНДА 01 27 01170 11170 ПЕ
// ПРОВ5
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011010206701170
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST ekgdr.lst:1944 N_GEN 1868 КОМАНДА 00 010 0000 СЧ ШКОПТТ
// GENERATED/FROM-LST ekgdr.lst:1945 N_GEN 1869 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110703070110102
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST ekgdr.lst:1946 N_GEN 1870 КОМАНДА 01 26 01654 11654 ПО
// АРХТТ
// GENERATED/FROM-LST ekgdr.lst:1947 N_GEN 1871 КОМАНДА 06 010 0102 СЧ Е48-1(М6)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660165430100102
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST ekgdr.lst:1948 N_GEN 1872 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST ekgdr.lst:1949 N_GEN 1873 КОМАНДА 01 27 01477 11477 ПЕ
// ОПЕР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012014206701477
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST ekgdr.lst:1951 N_GEN 1875 КОМАНДА 00 010 0000 СЧ ШКУСТР
// GENERATED/FROM-LST ekgdr.lst:1952 N_GEN 1876 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКАС=077023 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702701157023
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST ekgdr.lst:1953 N_GEN 1877 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST ekgdr.lst:1954 N_GEN 1878 КОМАНДА 01 26 01010 11010 ПО ОШ1
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011010206601010
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST ekgdr.lst:1955 N_GEN 1879 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ekgdr.lst:1956 N_GEN 1880 КОМАНДА 10 015 0000 ИЛИ
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 50000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200340150075
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST ekgdr.lst:1957 N_GEN 1881 КОМАНДА 10 000 0000 ЗП
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST ekgdr.lst:1958 N_GEN 1882 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000007570100102
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST ekgdr.lst:1959 N_GEN 1883 КОМАНДА 00 015 0000  ИЛИ   ШЗНКТ
// GENERATED/FROM-LST ekgdr.lst:1960 N_GEN 1884 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ=077003 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115700301007003
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST ekgdr.lst:1961 N_GEN 1885 КОМАНДА 16 044 0002 УИИ М2(М16)
// N ТЕРМ
// GENERATED/FROM-LST ekgdr.lst:1962 N_GEN 1886 КОМАНДА 01 30 01426 11426 ПБ О4
// ЗАНЕСЕНИЕ N З-ЧИ В ТСЛ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044000207001426
    emit_word(W_0945, f);
    // === SECTION: ЭК63 ===
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST ekgdr.lst:1966 N_GEN 1888 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ekgdr.lst:1967 N_GEN 1889 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360103
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST ekgdr.lst:1968 N_GEN 1890 КОМАНДА 01 26 01676 11676 ПО
// ПОПИ
// GENERATED/FROM-LST ekgdr.lst:1969 N_GEN 1891 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660167600360103
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST ekgdr.lst:1970 N_GEN 1892 КОМАНДА 01 26 01644 11644 ПО
// ВЫХОД
// GENERATED/FROM-LST ekgdr.lst:1971 N_GEN 1893 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660164400420016
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST ekgdr.lst:1972 N_GEN 1894 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST ekgdr.lst:1973 N_GEN 1895 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011200400015
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST ekgdr.lst:1974 N_GEN 1896 КОМАНДА 00 010 0000  СЧ    ШКЗЛ
// GENERATED/FROM-LST ekgdr.lst:1975 N_GEN 1897 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКЗЛ=003074 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010307464110103
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST ekgdr.lst:1976 N_GEN 1898 КОМАНДА 01 27 01676 11676 ПЕ
// ПОПИ
// GENERATED/FROM-LST ekgdr.lst:1977 N_GEN 1899 КОМАНДА 10 010 0000 СЧ
// ТЕРЕЗА(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670167640100075
    emit_word(W_0951, f);
    // === SECTION: ЗС ===
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST ekgdr.lst:1978 N_GEN 1900 КОМАНДА 01 000 0247 10247 ЗС ЗП
// РЯ
// GENERATED/FROM-LST ekgdr.lst:1979 N_GEN 1901 КОМАНДА 01 26 01644 11644 ПО
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400024706601644
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST ekgdr.lst:1980 N_GEN 1902 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST ekgdr.lst:1981 N_GEN 1903 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST ekgdr.lst:1982 N_GEN 1904 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ekgdr.lst:1983 N_GEN 1905 КОМАНДА 15 012 0000 НТЖ
// ТСЛ-1(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001664122364
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST ekgdr.lst:1984 N_GEN 1906 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST ekgdr.lst:1985 N_GEN 1907 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010500110231
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST ekgdr.lst:1986 N_GEN 1908 КОМАНДА 01 26 01676 11676 ПО
// ПОПИ
// GENERATED/FROM-LST ekgdr.lst:1987 N_GEN 1909 КОМАНДА 01 010 0247 10247 СЧ РЯ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660167604100247
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST ekgdr.lst:1988 N_GEN 1910 КОМАНДА 15 012 0102 НТЖ
// Е48-1(М15)
// GENERATED/FROM-LST ekgdr.lst:1989 N_GEN 1911 КОМАНДА 01 30 01670 11670 ПБ ЗС
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6412010207001670
    emit_word(W_0957, f);
    // === SECTION: ПОПИ ===
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST ekgdr.lst:1990 N_GEN 1912 КОМАНДА 00 010 0000 ПОПИ СЧ
// К2013
// GENERATED/FROM-LST ekgdr.lst:1991 N_GEN 1913 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +ДИСП70/К2013=000437 +extra 00000
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043702402003
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST ekgdr.lst:1992 N_GEN 1914 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/FROM-LST ekgdr.lst:1993 N_GEN 1915 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040002170100000
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST ekgdr.lst:1994 N_GEN 1916 КОМАНДА 01 30 01644 11644 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700164402200000
    emit_word(W_0960, f);
    // === SECTION: F0F0F0 ===
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST ekgdr.lst:1996 N_GEN 1917 КОМАНДА 2000010000 040000 F0F0F0
// КОНД П’F0F0F0’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2000010000040000
    emit_word(W_0961, f);
    // === SECTION: Е17П1 ===
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST ekgdr.lst:1997 N_GEN 1918 КОМАНДА 0000000000 377777 Е17П1
// КОНД В’377777’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000377777
    emit_word(W_0962, f);
    // === SECTION: РАЗ37 ===
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST ekgdr.lst:1998 N_GEN 1919 КОМАНДА 0000000000 000037 РАЗ37
// КОНД В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST ekgdr.lst:1999 N_GEN 1920 КОМАНДА 0000000000 001740 КОНД
// М5В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000001740
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST ekgdr.lst:2000 N_GEN 1921 КОМАНДА 0000000000 076000 КОНД
// М10В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000076000
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST ekgdr.lst:2001 N_GEN 1922 КОМАНДА 0000000003 700000 КОНД
// М15В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000003700000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST ekgdr.lst:2002 N_GEN 1923 КОМАНДА 0000000174 000000 КОНД
// М20В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000174000000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST ekgdr.lst:2003 N_GEN 1924 КОМАНДА 0000007600 000000 КОНД
// М25В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000007600000000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST ekgdr.lst:2004 N_GEN 1925 КОМАНДА 0000370000 000000 КОНД
// М30В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000370000000000
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST ekgdr.lst:2005 N_GEN 1926 КОМАНДА 0017400000 000000 КОНД
// М35В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0017400000000000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST ekgdr.lst:2006 N_GEN 1927 КОМАНДА 0760000000 000000 КОНД
// М40В’37’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0760000000000000
    emit_word(W_0971, f);
    // === SECTION: ШКАЛА ===
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST ekgdr.lst:2007 N_GEN 1928 КОМАНДА 0076403737 000145 ШКАЛА
// КОНД М24В’764037’М18В’37’В’145’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0076403737000145
    emit_word(W_0972, f);
    // === SECTION: П11Е21 ===
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST ekgdr.lst:2009 N_GEN 1930 КОМАНДА 7777777770 001777 П11Е21
// КОНД В’-1’М10В’3777’
// COMMENT-SOURCE ekgdr.be:1855 48Р - А40,47Р-А41 И Т.Д.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777770001777
    emit_word(W_0973, f);
    // === SECTION: НОМСЕК ===
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST ekgdr.lst:2010 N_GEN 1931 КОМАНДА 0000000000 400170 НОМСЕК
// КОНД М17В’1’В’170’ 36Т УС
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400170
    emit_word(W_0974, f);
    // === SECTION: РБ ===
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0975, f);
    // === SECTION: РИБ ===
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0976, f);
    // === SECTION: КВ ===
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0977, f);
    // === SECTION: RR ===
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0978, f);
    // === SECTION: БК ===
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST ekgdr.lst:2015 N_GEN 1936 КОМАНДА 0000044600 400000 БК
// КОНД М17В’1’М24В’446’ БОЛ. ’КАТАЛОГ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044600400000
    emit_word(W_0979, f);
    // === SECTION: ЗШ ===
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST ekgdr.lst:2016 N_GEN 1937 КОМАНДА 0000044500 400000 ЗШ
// КОНД М17В’1’М24В’445’ ЗОНА ШИФРОВ
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044500400000
    emit_word(W_0980, f);
    // === SECTION: КВЫ ===
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST ekgdr.lst:2017 N_GEN 1938 КОМАНДА 0000045000 400000 КВЫ
// КОНД М17В’1’М24В’450’ ВЫВОД
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000045000400000
    emit_word(W_0981, f);
    // === SECTION: Б9999 ===
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST ekgdr.lst:2018 N_GEN 1939 КОМАНДА 0000001102 204411 Б9999
// КОНД П’009999’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001102204411
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST ekgdr.lst:2019 N_GEN 1940 КОМАНДА 3740000000 000000 Е47П42
// КОНД М41В’77’
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3740000000000000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 011730 ---
// COMMENT-SOURCE ekgdr.be:1889 БОП1 ВНЕШ ЕТЕЛ
// COMMENT-SOURCE ekgdr.be:1897 КОНЕЦ ЧАСТИ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3552172702436561
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST: no ekgdr.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077775
    emit_word(W_0986, f);
    fclose(f);
    return 0;
}
