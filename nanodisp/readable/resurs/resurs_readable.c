// resurs_readable.c - editable C source for РЕСУРС (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/resurs.lst
// SHA256 LST : 889bbdeb2da6bea41c776918d84c9e2779878d8c302ba462d9d09dd7c5ac0ec3
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/resurs.be
// SHA256 BE  : 583c9083625fb4c5c5bbd3d32c20337c0637f795ea4ba0b0489a8a0316d8f31d
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/resurs.be.tab
// SHA256 TAB : 4182ee18a4923845d93d29eec8a3e4f1ec89a28525e1f7b58588406dbc3e18b5
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/resurs.from_nano.bin
// SHA256 REF : a02b7609397b479ff03548727c5e7afb365f611964e466e3bff8fdf1a24ab3d2
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/resurs.etalon.bin
// SHA256 ETALON:
// a02b7609397b479ff03548727c5e7afb365f611964e466e3bff8fdf1a24ab3d2
// ЗОНА зонгп 430421 (0421, cache G0421-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=02000 (1024 words, 6144 bytes), base 010000(8), src 'resurs'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: resurs.lst / resurs.be; owner/address from resurs.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/resurs.readable.c.bin";
static const char *SYM_SSTBD = "ССТБД"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_TBDTR = "ТБДТР"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_SDT = "СДТ"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_YACHTR = "ЯЧТР"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_YACHCHTR = "ЯЧЧТР"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner БОЭК1; resurs.be ВНЕШ
static const char *SYM_YACHEK = "ЯЧЭК"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner БОЭК1; resurs.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_EOTKD = "ЕОТКД"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_SUMMAV = "СУММАВ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_YACHLIS = "ЯЧЛИС"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_EOTMD = "ЕОТМД"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_ETR = "ЕТР"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_NZARKH = "НЗАРХ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_MINZ = "МИНЗ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_K2003 = "К2003"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_PR13 = "ПР13"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_APSCHB = "АПСЧБ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_IPOBM = "ИПОБМ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_PR14 = "ПР14"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P23 = "П23"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_E34P25 = "Е34П25"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TZFSTR = "ТЗФСТР"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_SHZNMBO = "ШЗНМБО"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TMD = "ТМД"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_OZU = "ОЗУ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TOB = "ТОБ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_P32 = "П32"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_E48P9 = "Е48П9"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_E35P31 = "Е35П31"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_IPZML = "ИПЗМЛ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_KUS1B = "КУС1Б"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_I16 = "И16"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_OPTIM = "ОПТИМ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_MIN = "МИН"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_SH2 = "Ш2"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_OCHKUSD = "ОЧКУСД"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_BMB = "БМБ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_LIS1B = "ЛИС1Б"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_GRANB = "ГРАНЬБ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_MAKZ = "МАКЗ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_KDD = "КДД"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; resurs.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; resurs.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; resurs.be ВНЕШ
static const char *SYM_FIZUR = "ФИЗУР"; // owner ВЗУ; resurs.be ВНЕШ
static const char *SYM_ANVO1E = "АНВО1Е"; // owner ВЗУ; resurs.be ВНЕШ
static const char *SYM_PRIP1S = "ПРИП1С"; // owner ВЗУ; resurs.be ВНЕШ
static const char *SYM_POK = "ПОК"; // owner ВЗУ; resurs.be ВНЕШ
static const char *SYM_ISKLIS = "ИСКЛИС"; // owner БОЭК1; resurs.be ВНЕШ
static const char *SYM_SI2 = "СИ2"; // owner БОЭК1; resurs.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; resurs.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; resurs.be ВНЕШ
static const char *SYM_VIKH = "ВИХ"; // owner ОСА; resurs.be ВНЕШ
static const char *SYM_KSCHB4 = "КСЧБ4"; // owner ДМЛМБ; resurs.be ВНЕШ
static const char *SYM_SNMB = "СНМБ"; // owner ДМЛМБ; resurs.be ВНЕШ
static const char *SYM_PRLSCHA = "ПРЛСЧА"; // owner ДМЛМБ; resurs.be ВНЕШ
static const char *SYM_PRLSCHB = "ПРЛСЧБ"; // owner ДМЛМБ; resurs.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; resurs.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; resurs.be ВНЕШ
static const char *SYM_TRTEST = "ТРТЕСТ"; // owner КИТ; resurs.be ВНЕШ
static const char *SYM_TOPLIS = "ТОПЛИС"; // owner КИТ; resurs.be ВНЕШ
static const char *SYM_AKTBD = "АКТБД"; // owner КИТ; resurs.be ВНЕШ
static const char *SYM_E48P2 = "Е48П2"; // owner КИТ; resurs.be ВНЕШ
static const char *SYM_ENQMDS = "ЕNQМДС"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_SHZMD = "ШЗМД"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_ZUS = "ЗУС"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_KUSKI = "КУСКИ"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_OSVKMD = "ОСВКМД"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; resurs.be ВНЕШ
static const char *SYM_ISKUS = "ИСКУС"; // owner МОТТ; resurs.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0279 resurs.lst:226 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ _ 1";
// N_GEN 0284 resurs.lst:231 OBJECT 0000000000000001 [PROVED]
static const char *TEXT_02 = "_ _ _ _ 0^ _";
// N_GEN 0301 resurs.lst:248 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_03 = "0^ _ _ _ _ _";
// N_GEN 0302 resurs.lst:249 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_04 = "+^ _ _ 0^ 0^ ;";
// N_GEN 0357 resurs.lst:308 OBJECT 4240000040100026 [PROVED]
static const char *TEXT_05 = "4 7^ ’ 0^ ⏨^ А";
// N_GEN 0361 resurs.lst:312 OBJECT 0110343340110040 [TESTED]
static const char *TEXT_06 = "+^ _ _ 0^ Р^ Б";
// N_GEN 0369 resurs.lst:320 OBJECT 4240000040130041 [PROVED]
static const char *TEXT_07 = "0^ _ Б _ 0^ J";
// N_GEN 0371 resurs.lst:322 OBJECT 4000004100100103 [PROVED]
static const char *TEXT_08 = "_ 0^ ÷ / 7 Т";
// N_GEN 0383 resurs.lst:334 OBJECT 0010012403003462 [TESTED]
static const char *TEXT_09 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0403 resurs.lst:356 OBJECT 0042001567115717 [TESTED]
static const char *TEXT_10 = "⏨^ 0^ _ + _ 3";
// N_GEN 0407 resurs.lst:360 OBJECT 4410000002400003 [PROVED]
static const char *TEXT_11 = "␤ _ ¬ 9 _ _";
// N_GEN 0411 resurs.lst:364 OBJECT 3700012302200000 [PROVED]
static const char *TEXT_12 = "_ ↑^ ∧ Z^ _ _";
// N_GEN 0416 resurs.lst:370 OBJECT 0011052163000000 [TESTED]
static const char *TEXT_13 = "Ы _ О ␤ 2 3^";
// N_GEN 0429 resurs.lst:383 OBJECT 1640005637001203 [PROVED]
static const char *TEXT_14 = "Ы _ Щ ␤ 2 3^";
// N_GEN 0431 resurs.lst:385 OBJECT 1640007137001203 [PROVED]
static const char *TEXT_15 = "Ы _ Ы ␤ 2 3^";
// N_GEN 0433 resurs.lst:387 OBJECT 1640007237001203 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: resurs.lst КОМАНДА/N ГЕН; resurs.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1024 // ДЛИНА ПРОГ=02000
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000020_SSTBD = 16;
// 0000020(8) ССТБД owner СОСТАВ; resurs.be ВНЕШ
static const int A_000024_TBDTR = 20;
// 0000024(8) ТБДТР owner СОСТАВ; resurs.be ВНЕШ
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; resurs.be ВНЕШ
static const int A_000037_SDT = 31;
// 0000037(8) СДТ owner СОСТАВ; resurs.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; resurs.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; resurs.be ВНЕШ
static const int A_000051_YACHTR = 41;
// 0000051(8) ЯЧТР owner СОСТАВ; resurs.be ВНЕШ
static const int A_000052_YACHCHTR = 42;
// 0000052(8) ЯЧЧТР owner СОСТАВ; resurs.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner БОЭК1; resurs.be ВНЕШ
static const int A_000066_YACHEK = 54;
// 0000066(8) ЯЧЭК owner ДИСП70; resurs.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; resurs.be ВНЕШ
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner БОЭК1; resurs.be ВНЕШ
static const int A_000101_MDR = 65;
// 0000101(8) МДР owner СОСТАВ; resurs.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; resurs.be ВНЕШ
static const int A_000106_EOTKD = 70;
// 0000106(8) ЕОТКД owner СОСТАВ; resurs.be ВНЕШ
static const int A_000106_SUMMAV = 70;
// 0000106(8) СУММАВ owner ДИСП70; resurs.be ВНЕШ
static const int A_000106_YACHLIS = 70;
// 0000106(8) ЯЧЛИС owner СОСТАВ; resurs.be ВНЕШ
static const int A_000110_EOTMD = 72;
// 0000110(8) ЕОТМД owner СОСТАВ; resurs.be ВНЕШ
static const int A_000112_ETR = 74;
// 0000112(8) ЕТР owner СОСТАВ; resurs.be ВНЕШ
static const int A_000115_INF = 77;
// 0000115(8) ИНФ owner ДИСП70; resurs.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; resurs.be ВНЕШ
static const int A_000155_NZARKH = 109;
// 0000155(8) НЗАРХ owner ДИСП70; resurs.be ВНЕШ
static const int A_000162_MINZ = 114;
// 0000162(8) МИНЗ owner ДИСП70; resurs.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; resurs.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; resurs.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; resurs.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; resurs.be ВНЕШ
static const int A_000216_K2003 = 142;
// 0000216(8) К2003 owner ДИСП70; resurs.be ВНЕШ
static const int A_000217_PR13 = 143;
// 0000217(8) ПР13 owner ДИСП70; resurs.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; resurs.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; resurs.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; resurs.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; resurs.be ВНЕШ
static const int A_000232_APSCHB = 154;
// 0000232(8) АПСЧБ owner ДИСП70; resurs.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; resurs.be ВНЕШ
static const int A_000337_IPOBM = 223;
// 0000337(8) ИПОБМ owner ДИСП70; resurs.be ВНЕШ
static const int A_000372_PR14 = 250;
// 0000372(8) ПР14 owner ДИСП70; resurs.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; resurs.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; resurs.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; resurs.be ВНЕШ
static const int A_000450_P23 = 296;
// 0000450(8) П23 owner ДИСП70; resurs.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; resurs.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; resurs.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; resurs.be ВНЕШ
static const int A_000517_E34P25 = 335;
// 0000517(8) Е34П25 owner ДИСП70; resurs.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; resurs.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; resurs.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; resurs.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; resurs.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; resurs.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; resurs.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; resurs.be ВНЕШ
static const int A_001030_TZFSTR = 536;
// 0001030(8) ТЗФСТР owner ДИСП70; resurs.be ВНЕШ
static const int A_001050_SHZNMBO = 552;
// 0001050(8) ШЗНМБО owner ДИСП70; resurs.be ВНЕШ
static const int A_001130_TMB = 600;
// 0001130(8) ТМБ owner ДИСП70; resurs.be ВНЕШ
static const int A_001131_TMD = 601;
// 0001131(8) ТМД owner ДИСП70; resurs.be ВНЕШ
static const int A_001132_OZU = 602;
// 0001132(8) ОЗУ owner ДИСП70; resurs.be ВНЕШ
static const int A_001133_TOB = 603;
// 0001133(8) ТОБ owner ДИСП70; resurs.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; resurs.be ВНЕШ
static const int A_001166_P32 = 630;
// 0001166(8) П32 owner ДИСП70; resurs.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; resurs.be ВНЕШ
static const int A_001415_E48P9 = 781;
// 0001415(8) Е48П9 owner ДИСП70; resurs.be ВНЕШ
static const int A_001422_E35P31 = 786;
// 0001422(8) Е35П31 owner ДИСП70; resurs.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; resurs.be ВНЕШ
static const int A_002003_IPZML = 1027;
// 0002003(8) ИПЗМЛ owner ДИСП70; resurs.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; resurs.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; resurs.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; resurs.be ВНЕШ
static const int A_002103_KUS1B = 1091;
// 0002103(8) КУС1Б owner ДИСП70; resurs.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; resurs.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; resurs.be ВНЕШ
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; resurs.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; resurs.be ВНЕШ
static const int A_002654_OPTIM = 1452;
// 0002654(8) ОПТИМ owner ДИСП70; resurs.be ВНЕШ
static const int A_003000_MIN = 1536;
// 0003000(8) МИН owner ДИСП70; resurs.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; resurs.be ВНЕШ
static const int A_003010_SH2 = 1544;
// 0003010(8) Ш2 owner ДИСП70; resurs.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; resurs.be ВНЕШ
static const int A_003031_OCHKUSD = 1561;
// 0003031(8) ОЧКУСД owner ДИСП70; resurs.be ВНЕШ
static const int A_003116_BMB = 1614;
// 0003116(8) БМБ owner ДИСП70; resurs.be ВНЕШ
static const int A_003224_LIS1B = 1684;
// 0003224(8) ЛИС1Б owner ДИСП70; resurs.be ВНЕШ
static const int A_003232_GRANB = 1690;
// 0003232(8) ГРАНЬБ owner ДИСП70; resurs.be ВНЕШ
static const int A_003273_MAKZ = 1723;
// 0003273(8) МАКЗ owner ДИСП70; resurs.be ВНЕШ
static const int A_003363_KDD = 1779;
// 0003363(8) КДД owner ДИСП70; resurs.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; resurs.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; resurs.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; resurs.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; resurs.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; resurs.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; resurs.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; resurs.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; resurs.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; resurs.be ВНЕШ
static const int A_005203_FIZUR = 2691;
// 0005203(8) ФИЗУР owner ВЗУ; resurs.be ВНЕШ
static const int A_005420_ANVO1E = 2832;
// 0005420(8) АНВО1Е owner ВЗУ; resurs.be ВНЕШ
static const int A_006347_PRIP1S = 3303;
// 0006347(8) ПРИП1С owner ВЗУ; resurs.be ВНЕШ
static const int A_006406_POK = 3334;
// 0006406(8) ПОК owner ВЗУ; resurs.be ВНЕШ
static const int A_015401_ISKLIS = 6913;
// 0015401(8) ИСКЛИС owner БОЭК1; resurs.be ВНЕШ
static const int A_015451_SI2 = 6953;
// 0015451(8) СИ2 owner БОЭК1; resurs.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; resurs.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; resurs.be ВНЕШ
static const int A_042344_VIKH = 17636;
// 0042344(8) ВИХ owner ОСА; resurs.be ВНЕШ
static const int A_064264_KSCHB4 = 26804;
// 0064264(8) КСЧБ4 owner ДМЛМБ; resurs.be ВНЕШ
static const int A_064265_SNMB = 26805;
// 0064265(8) СНМБ owner ДМЛМБ; resurs.be ВНЕШ
static const int A_065432_PRLSCHA = 27418;
// 0065432(8) ПРЛСЧА owner ДМЛМБ; resurs.be ВНЕШ
static const int A_065437_PRLSCHB = 27423;
// 0065437(8) ПРЛСЧБ owner ДМЛМБ; resurs.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; resurs.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; resurs.be ВНЕШ
static const int A_072121_TRTEST = 29777;
// 0072121(8) ТРТЕСТ owner КИТ; resurs.be ВНЕШ
static const int A_072353_TOPLIS = 29931;
// 0072353(8) ТОПЛИС owner КИТ; resurs.be ВНЕШ
static const int A_072354_AKTBD = 29932;
// 0072354(8) АКТБД owner КИТ; resurs.be ВНЕШ
static const int A_072716_E48P2 = 30158;
// 0072716(8) Е48П2 owner КИТ; resurs.be ВНЕШ
static const int A_073414_ENQMDS = 30476;
// 0073414(8) ЕNQМДС owner ДИСКИ; resurs.be ВНЕШ
static const int A_073416_SHZMD = 30478;
// 0073416(8) ШЗМД owner ДИСКИ; resurs.be ВНЕШ
static const int A_073420_ZUS = 30480;
// 0073420(8) ЗУС owner ДИСКИ; resurs.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; resurs.be ВНЕШ
static const int A_073434_KUSKI = 30492;
// 0073434(8) КУСКИ owner ДИСКИ; resurs.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; resurs.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; resurs.be ВНЕШ
static const int A_074120_OSVKMD = 30800;
// 0074120(8) ОСВКМД owner ДИСКИ; resurs.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; resurs.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; resurs.be ВНЕШ
static const int A_077175_ISKUS = 32381;
// 0077175(8) ИСКУС owner МОТТ; resurs.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0278 resurs.lst:225 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0279 resurs.lst:226 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0280 resurs.lst:227 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 460081594368;
// N_GEN 0281 resurs.lst:228 OBJECT 0006543700000000 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧБ=065437 +extra 00000
static const long long W_0005 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 1;
// N_GEN 0284 resurs.lst:231 OBJECT 0000000000000001 [PROVED]
static const long long W_0013 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 32761;
// N_GEN 0286 resurs.lst:233 OBJECT 0000000000077771 [PROVED]
static const long long W_0021 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0288 resurs.lst:235 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 0;
// N_GEN 0293 resurs.lst:240 OBJECT 0000000000000000 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0294 resurs.lst:241 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 0;
// N_GEN 0295 resurs.lst:242 OBJECT 0000000000000000 [PROVED]
static const long long W_0027 = 0;
// N_GEN 0296 resurs.lst:243 OBJECT 0000000000000000 [PROVED]
static const long long W_0028 = 0;
// N_GEN 0297 resurs.lst:244 OBJECT 0000000000000000 [PROVED]
static const long long W_0029 = 0;
// N_GEN 0298 resurs.lst:245 OBJECT 0000000000000000 [PROVED]
static const long long W_0030 = 0;
// N_GEN 0299 resurs.lst:246 OBJECT 0000000000000000 [PROVED]
static const long long W_0031 = 0;
// N_GEN 0300 resurs.lst:247 OBJECT 0000000000000000 [PROVED]
static const long long W_0032 = 32768;
// N_GEN 0301 resurs.lst:248 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0302 resurs.lst:249 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 29647;
// N_GEN 0303 resurs.lst:250 OBJECT 0000000000071717 [PROVED]
static const long long W_0035 = 0;
// N_GEN 0304 resurs.lst:251 OBJECT 0000000000000000 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0305 resurs.lst:252 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 0;
// N_GEN 0306 resurs.lst:253 OBJECT 0000000000000000 [PROVED]
static const long long W_0038 = 281337539854335;
// N_GEN 0307 resurs.lst:254 OBJECT 7776000007777777 [PROVED]
static const long long W_0039 = 0;
// N_GEN 0308 resurs.lst:255 OBJECT 0000000000000000 [PROVED]
static const long long W_0040 = 620530237537;
// N_GEN 0313 resurs.lst:260 OBJECT 0011017237000141 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0041 = 11012353852371;
// N_GEN 0320 resurs.lst:267 OBJECT 0240200334101723 [PROVED]
static const long long W_0042 = 135240836309076;
// N_GEN 0322 resurs.lst:269 OBJECT 3660006600360124 [PROVED]
static const long long W_0043 = 624062234639;
// N_GEN 0324 resurs.lst:271 OBJECT 0011051500400017 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0044 = 123711483056217;
// N_GEN 0326 resurs.lst:273 OBJECT 3410172300110131 [PROVED]
static const long long W_0045 = 2063077605390;
// N_GEN 0328 resurs.lst:277 OBJECT 0036013100400016 [PROVED]
static const long long W_0046 = 549763154899;
// N_GEN 0330 resurs.lst:279 OBJECT 0010000034001723 [PROVED]
static const long long W_0047 = 264433953974028;
// N_GEN 0332 resurs.lst:281 OBJECT 7410012371123414 [TESTED] N2 R:
// +ДИСКИ/ЕNQМДС=073414 +extra 20000
static const long long W_0048 = 250718932598787;
// N_GEN 0334 resurs.lst:283 OBJECT 7100341472500003 [TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +extra 00000
static const long long W_0049 = 251268672032851;
// N_GEN 0336 resurs.lst:285 OBJECT 7110341374110123 [TESTED] N2 L:
// +ДИСКИ/ШЗМД=073416 -literal 00003 +extra 00000
static const long long W_0050 = 135790607761491;
// N_GEN 0338 resurs.lst:287 OBJECT 3670006674100123 [PROVED]
static const long long W_0051 = 689139128077;
// N_GEN 0340 resurs.lst:289 OBJECT 0012016371113415 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0052 = 250718949769299;
// N_GEN 0342 resurs.lst:291 OBJECT 7100341574100123 [TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
static const long long W_0053 = 9895611791440;
// N_GEN 0344 resurs.lst:294 OBJECT 0220000033174120 [TESTED] N2 R:
// +ДИСКИ/ОСВКМД=074120 +extra 00000
static const long long W_0054 = 133602406858818;
// N_GEN 0346 resurs.lst:296 OBJECT 3630127400100102 [PROVED]
static const long long W_0055 = 9895619108850;
// N_GEN 0348 resurs.lst:299 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0056 = 133602407449746;
// N_GEN 0355 resurs.lst:306 OBJECT 3630127402302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0057 = 151732613054486;
// N_GEN 0357 resurs.lst:308 OBJECT 4240000040100026 [PROVED]
static const long long W_0058 = 5034380099623;
// N_GEN 0359 resurs.lst:310 OBJECT 0111205034000047 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0059 = 4978328506400;
// N_GEN 0361 resurs.lst:312 OBJECT 0110343340110040 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 00000
static const long long W_0060 = 124039318208544;
// N_GEN 0363 resurs.lst:314 OBJECT 3415004740000040 [PROVED]
static const long long W_0061 = 123695611813955;
// N_GEN 0365 resurs.lst:316 OBJECT 3410004100120103 [PROVED]
static const long long W_0062 = 133602407449746;
// N_GEN 0367 resurs.lst:318 OBJECT 3630127402302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0063 = 151732613066785;
// N_GEN 0369 resurs.lst:320 OBJECT 4240000040130041 [PROVED]
static const long long W_0064 = 140738042036291;
// N_GEN 0371 resurs.lst:322 OBJECT 4000004100100103 [PROVED]
static const long long W_0065 = 123145855991808;
// N_GEN 0373 resurs.lst:324 OBJECT 3400004100100000 [PROVED]
static const long long W_0066 = 123145913630744;
// N_GEN 0375 resurs.lst:326 OBJECT 3400004434000030 [PROVED]
static const long long W_0067 = 123146493526306;
// N_GEN 0377 resurs.lst:328 OBJECT 3400010700100442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0068 = 620312068166;
// N_GEN 0379 resurs.lst:330 OBJECT 0011015536600106 [PROVED]
static const long long W_0069 = 895213144455;
// N_GEN 0381 resurs.lst:332 OBJECT 0015015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0070 = 551165888306;
// N_GEN 0383 resurs.lst:334 OBJECT 0010012403003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0071 = 0;
// N_GEN 0389 resurs.lst:342 OBJECT 0000000000000000 [PROVED]
static const long long W_0072 = 0;
// N_GEN 0390 resurs.lst:343 OBJECT 0000000000000000 [PROVED]
static const long long W_0073 = 66000796985389;
// N_GEN 0391 resurs.lst:344 OBJECT 1700340203624055 [PROVED]
static const long long W_0074 = 57235559096186;
// N_GEN 0392 resurs.lst:345 OBJECT 1500706112617572 [PROVED]
static const long long W_0075 = 0;
// N_GEN 0393 resurs.lst:346 OBJECT 0000000000000000 [PROVED]
static const long long W_0076 = 133042397642752;
// N_GEN 0401 resurs.lst:354 OBJECT 3620013066400000 [PROVED]
static const long long W_0077 = 2336694770639;
// N_GEN 0403 resurs.lst:356 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0078 = 46729127396352;
// N_GEN 0405 resurs.lst:358 OBJECT 1247777102402000 [PROVED]
static const long long W_0079 = 158879430868995;
// N_GEN 0407 resurs.lst:360 OBJECT 4410000002400003 [PROVED]
static const long long W_0080 = 123145963962443;
// N_GEN 0409 resurs.lst:362 OBJECT 3400004734000113 [PROVED]
static const long long W_0081 = 136340834942976;
// N_GEN 0411 resurs.lst:364 OBJECT 3700012302200000 [PROVED]
static const long long W_0082 = 123695477678138;
// N_GEN 0412 resurs.lst:366 OBJECT 3410003100360072 [PROVED]
static const long long W_0083 = 123145722396675;
// N_GEN 0414 resurs.lst:368 OBJECT 3400003102400003 [PROVED]
static const long long W_0084 = 624142581760;
// N_GEN 0416 resurs.lst:370 OBJECT 0011052163000000 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0085 = 8589934591;
// N_GEN 0422 resurs.lst:376 OBJECT 0000077777777777 [PROVED]
static const long long W_0086 = 133042285805568;
// N_GEN 0427 resurs.lst:381 OBJECT 3620012213700000 [PROVED]
static const long long W_0087 = 63772454290051;
// N_GEN 0429 resurs.lst:383 OBJECT 1640005637001203 [PROVED]
static const long long W_0088 = 63772638839427;
// N_GEN 0431 resurs.lst:385 OBJECT 1640007137001203 [PROVED]
static const long long W_0089 = 63772655616643;
// N_GEN 0433 resurs.lst:387 OBJECT 1640007237001203 [PROVED]
static const long long W_0090 = 63772420735619;
// N_GEN 0435 resurs.lst:389 OBJECT 1640005437001203 [PROVED]
static const long long W_0091 = 2336570212377;
// N_GEN 0441 resurs.lst:395 OBJECT 0042000634000031 [PROVED]
static const long long W_0092 = 141287848185974;
// N_GEN 0443 resurs.lst:397 OBJECT 4010004400110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0093 = 135801698123776;
// N_GEN 0445 resurs.lst:399 OBJECT 3670131376400000 [PROVED]
static const long long W_0094 = 11012353851477;
// N_GEN 0447 resurs.lst:401 OBJECT 0240200334100125 [PROVED]
static const long long W_0095 = 141357146439750;
// N_GEN 0449 resurs.lst:403 OBJECT 4011010640000106 [TESTED] N2 L:
// +ДИСП70/СУММАВ=000106 +extra 10000
static const long long W_0096 = 143211615748744;
// N_GEN 0451 resurs.lst:407 OBJECT 4044001537001210 [PROVED]
static const long long W_0097 = 2199131259580;
// N_GEN 0459 resurs.lst:415 OBJECT 0040000634001274 [PROVED]
static const long long W_0098 = 549763153991;
// N_GEN 0461 resurs.lst:417 OBJECT 0010000034000107 [PROVED]
static const long long W_0099 = 46729137881089;
// N_GEN 0463 resurs.lst:419 OBJECT 1247777152400001 [PROVED]
static const long long W_0100 = 106122501554184;
// N_GEN 0465 resurs.lst:421 OBJECT 3010222200400010 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0101 = 141287260987688;
// N_GEN 0467 resurs.lst:423 OBJECT 4010000100120450 [TESTED] N2 R:
// +ДИСП70/П23=000450 +extra 20000
static const long long W_0102 = 624070164602;
// N_GEN 0469 resurs.lst:425 OBJECT 0011051536600172 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0103 = 689115431003;
// N_GEN 0471 resurs.lst:427 OBJECT 0012016236600133 [PROVED]
static const long long W_0104 = 620328879053;
// N_GEN 0473 resurs.lst:429 OBJECT 0011015636701715 [PROVED]
static const long long W_0105 = 151183462891520;
// N_GEN 0475 resurs.lst:431 OBJECT 4230004446400000 [PROVED]
static const long long W_0106 = 141287251550499;
// N_GEN 0477 resurs.lst:433 OBJECT 4010000034120443 [PROVED]
static const long long W_0107 = 135241800908854;
// N_GEN 0479 resurs.lst:435 OBJECT 3660015740100066 [TESTED] N2 R:
// +ДИСП70/ЯЧЭК=000066 +extra 00000
static const long long W_0108 = 620077187199;
// N_GEN 0481 resurs.lst:437 OBJECT 0011013736600177 [TESTED] N2 L: NO OWNER for
// ЕВАМОS
static const long long W_0109 = 141287848185974;
// N_GEN 0483 resurs.lst:439 OBJECT 4010004400110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0110 = 140738066907177;
// N_GEN 0485 resurs.lst:441 OBJECT 4000004237000051 [PROVED]
static const long long W_0111 = 133042195431424;
// N_GEN 0491 resurs.lst:447 OBJECT 3620011463100000 [PROVED]
static const long long W_0112 = 2063362728563;
// N_GEN 0493 resurs.lst:449 OBJECT 0036015200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0113 = 135791757000993;
// N_GEN 0495 resurs.lst:451 OBJECT 3670017334100441 [PROVED]
static const long long W_0114 = 141356525682721;
// N_GEN 0497 resurs.lst:453 OBJECT 4011004140000041 [PROVED]
static const long long W_0115 = 123695477592180;
// N_GEN 0499 resurs.lst:455 OBJECT 3410003100110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0116 = 2062498713633;
// N_GEN 0501 resurs.lst:457 OBJECT 0036006640150041 [PROVED]
static const long long W_0117 = 140738042037004;
// N_GEN 0503 resurs.lst:459 OBJECT 4000004100101414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 00000
static const long long W_0118 = 141357112885316;
// N_GEN 0505 resurs.lst:461 OBJECT 4011010440000104 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 10000
static const long long W_0119 = 123695477678168;
// N_GEN 0507 resurs.lst:463 OBJECT 3410003100360130 [PROVED]
static const long long W_0120 = 620463444036;
// N_GEN 0509 resurs.lst:465 OBJECT 0011016640150104 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0121 = 140738637332521;
// N_GEN 0511 resurs.lst:467 OBJECT 4000010437000051 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0122 = 123145729868536;
// N_GEN 0517 resurs.lst:475 OBJECT 3400003137001370 [PROVED]
static const long long W_0123 = 123696492613702;
// N_GEN 0523 resurs.lst:481 OBJECT 3410012540110106 [TESTED] N2 R:
// +ДИСП70/СУММАВ=000106 +extra 10000
static const long long W_0124 = 140738662899721;
// N_GEN 0525 resurs.lst:483 OBJECT 4000010600420011 [TESTED] N2 L:
// +ДИСП70/СУММАВ=000106 +extra 00000
static const long long W_0125 = 2062112837702;
// N_GEN 0527 resurs.lst:485 OBJECT 0036003740150106 [TESTED] N2 R:
// +ДИСП70/СУММАВ=000106 +extra 50000
static const long long W_0126 = 140738670886953;
// N_GEN 0529 resurs.lst:487 OBJECT 4000010637000051 [TESTED] N2 L:
// +ДИСП70/СУММАВ=000106 +extra 00000
static const long long W_0127 = 133042195431424;
// N_GEN 0535 resurs.lst:493 OBJECT 3620011463100000 [PROVED]
static const long long W_0128 = 2063429926915;
// N_GEN 0537 resurs.lst:495 OBJECT 0036015600400003 [PROVED]
static const long long W_0129 = 62672170909826;
// N_GEN 0539 resurs.lst:497 OBJECT 1620000037000202 [PROVED]
static const long long W_0130 = 123695485681818;
// N_GEN 0545 resurs.lst:503 OBJECT 3410003137000232 [PROVED]
static const long long W_0131 = 81363868582349;
// N_GEN 0547 resurs.lst:505 OBJECT 2240000037000715 [PROVED]
static const long long W_0132 = 63771699314834;
// N_GEN 0549 resurs.lst:507 OBJECT 1640000137000222 [PROVED]
static const long long W_0133 = 123695477592133;
// N_GEN 0551 resurs.lst:509 OBJECT 3410003100110105 [PROVED]
static const long long W_0134 = 135792008658969;
// N_GEN 0553 resurs.lst:511 OBJECT 3670021234100031 [PROVED]
static const long long W_0135 = 2063362724171;
// N_GEN 0555 resurs.lst:513 OBJECT 0036015200110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0136 = 689098687174;
// N_GEN 0557 resurs.lst:515 OBJECT 0012016136701306 [PROVED]
static const long long W_0137 = 123695485682138;
// N_GEN 0559 resurs.lst:517 OBJECT 3410003137000732 [PROVED]
static const long long W_0138 = 123695477678186;
// N_GEN 0561 resurs.lst:519 OBJECT 3410003100360152 [PROVED]
static const long long W_0139 = 620388024323;
// N_GEN 0563 resurs.lst:521 OBJECT 0011016200400003 [PROVED]
static const long long W_0140 = 135254299934739;
// N_GEN 0565 resurs.lst:523 OBJECT 3660153040100023 [PROVED]
static const long long W_0141 = 123833075598022;
// N_GEN 0567 resurs.lst:525 OBJECT 3412004236701306 [PROVED]
static const long long W_0142 = 123161801687065;
// N_GEN 0569 resurs.lst:527 OBJECT 3400172734100031 [PROVED]
static const long long W_0143 = 620210684886;
// N_GEN 0571 resurs.lst:529 OBJECT 0011014734001726 [PROVED]
static const long long W_0144 = 136352612548608;
// N_GEN 0573 resurs.lst:531 OBJECT 3700142102200000 [PROVED]
static const long long W_0145 = 272678883688448;
// N_GEN 0576 resurs.lst:537 OBJECT 7600000000000000 [PROVED]
static const long long W_0146 = 555558406547;
// N_GEN 0581 resurs.lst:542 OBJECT 0010053167104623 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0147 = 123695477678189;
// N_GEN 0583 resurs.lst:544 OBJECT 3410003100360155 [PROVED]
static const long long W_0148 = 689081909544;
// N_GEN 0585 resurs.lst:546 OBJECT 0012016036700450 [PROVED]
static const long long W_0149 = 123695477678141;
// N_GEN 0587 resurs.lst:548 OBJECT 3410003100360075 [PROVED]
static const long long W_0150 = 620891250832;
// N_GEN 0589 resurs.lst:550 OBJECT 0011022000120220 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0151 = 135794680004608;
// N_GEN 0591 resurs.lst:552 OBJECT 3670045152400000 [PROVED]
static const long long W_0152 = 123695477592398;
// N_GEN 0593 resurs.lst:554 OBJECT 3410003100110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0153 = 123145746645446;
// N_GEN 0595 resurs.lst:556 OBJECT 3400003237000706 [PROVED]
static const long long W_0154 = 2063420358680;
// N_GEN 0601 resurs.lst:562 OBJECT 0036015534000030 [PROVED]
static const long long W_0155 = 133042363203584;
// N_GEN 0603 resurs.lst:564 OBJECT 3620012663100000 [PROVED]
static const long long W_0156 = 692856750721;
// N_GEN 0605 resurs.lst:566 OBJECT 0012052136601201 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 20000
static const long long W_0157 = 123695477678186;
// N_GEN 0607 resurs.lst:568 OBJECT 3410003100360152 [PROVED]
static const long long W_0158 = 624069443611;
// N_GEN 0609 resurs.lst:570 OBJECT 0011051534000033 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0159 = 2199080927269;
// N_GEN 0611 resurs.lst:572 OBJECT 0040000334000045 [PROVED]
static const long long W_0160 = 123695460814962;
// N_GEN 0613 resurs.lst:574 OBJECT 3410003000110162 [PROVED]
static const long long W_0161 = 135792545529881;
// N_GEN 0615 resurs.lst:576 OBJECT 3670025234100031 [PROVED]
static const long long W_0162 = 619607425201;
// N_GEN 0617 resurs.lst:578 OBJECT 0011010336600261 [PROVED]
static const long long W_0163 = 133042363203584;
// N_GEN 0619 resurs.lst:580 OBJECT 3620012663100000 [PROVED]
static const long long W_0164 = 2063362724173;
// N_GEN 0621 resurs.lst:582 OBJECT 0036015200110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0165 = 11012346609667;
// N_GEN 0623 resurs.lst:584 OBJECT 0240200300400003 [PROVED]
static const long long W_0166 = 123489360773207;
// N_GEN 0625 resurs.lst:586 OBJECT 3405003336700127 [PROVED]
static const long long W_0167 = 123695477592401;
// N_GEN 0627 resurs.lst:588 OBJECT 3410003100110521 [TESTED] N2 R:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0168 = 692856750167;
// N_GEN 0629 resurs.lst:590 OBJECT 0012052136600127 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 20000
static const long long W_0169 = 10995174736049;
// N_GEN 0631 resurs.lst:592 OBJECT 0240000337000261 [PROVED]
static const long long W_0170 = 133042363203584;
// N_GEN 0637 resurs.lst:598 OBJECT 3620012663100000 [PROVED]
static const long long W_0171 = 2063362724173;
// N_GEN 0639 resurs.lst:602 OBJECT 0036015200110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0172 = 123145896894491;
// N_GEN 0641 resurs.lst:604 OBJECT 3400004334120033 [PROVED]
static const long long W_0173 = 135242538057753;
// N_GEN 0643 resurs.lst:606 OBJECT 3660023334100031 [PROVED]
static const long long W_0174 = 624129253713;
// N_GEN 0645 resurs.lst:608 OBJECT 0011052100120521 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0175 = 135241397207064;
// N_GEN 0647 resurs.lst:610 OBJECT 3660012734100030 [PROVED]
static const long long W_0176 = 895239585816;
// N_GEN 0649 resurs.lst:612 OBJECT 0015016034000030 [PROVED]
static const long long W_0177 = 123695511146827;
// N_GEN 0655 resurs.lst:618 OBJECT 3410003300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0178 = 2199098785828;
// N_GEN 0657 resurs.lst:620 OBJECT 0040000440100044 [PROVED]
static const long long W_0179 = 619791974592;
// N_GEN 0659 resurs.lst:622 OBJECT 0011011636600300 [PROVED]
static const long long W_0180 = 141287848271957;
// N_GEN 0661 resurs.lst:624 OBJECT 4010004400360125 [PROVED]
static const long long W_0181 = 2199273537502;
// N_GEN 0663 resurs.lst:626 OBJECT 0040001672577736 [PROVED]
static const long long W_0182 = 2336697213002;
// N_GEN 0665 resurs.lst:628 OBJECT 0042001600360112 [PROVED]
static const long long W_0183 = 123832958124218;
// N_GEN 0667 resurs.lst:630 OBJECT 3412003336600272 [PROVED]
static const long long W_0184 = 257844050010126;
// N_GEN 0669 resurs.lst:632 OBJECT 7250077700420016 [PROVED]
static const long long W_0185 = 2062833197083;
// N_GEN 0671 resurs.lst:634 OBJECT 0036011234120033 [PROVED]
static const long long W_0186 = 135792907289356;
// N_GEN 0673 resurs.lst:636 OBJECT 3670030000101414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 00000
static const long long W_0187 = 11012354904086;
// N_GEN 0675 resurs.lst:638 OBJECT 0240200340110026 [PROVED]
static const long long W_0188 = 140737857487628;
// N_GEN 0677 resurs.lst:640 OBJECT 4000002600101414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 00000
static const long long W_0189 = 141356357910551;
// N_GEN 0679 resurs.lst:642 OBJECT 4011002740000027 [PROVED]
static const long long W_0190 = 123695704084516;
// N_GEN 0681 resurs.lst:644 OBJECT 3410004640110044 [PROVED]
static const long long W_0191 = 140738092924928;
// N_GEN 0683 resurs.lst:646 OBJECT 4000004402200000 [PROVED]
static const long long W_0192 = 123695511150925;
// N_GEN 0684 resurs.lst:648 OBJECT 3410003300120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0193 = 2199198400539;
// N_GEN 0686 resurs.lst:650 OBJECT 0040001234100033 [PROVED]
static const long long W_0194 = 2062691639923;
// N_GEN 0688 resurs.lst:652 OBJECT 0036010200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0195 = 2199115681797;
// N_GEN 0690 resurs.lst:654 OBJECT 0040000540450005 [PROVED]
static const long long W_0196 = 133045333655552;
// N_GEN 0692 resurs.lst:656 OBJECT 3620040766400000 [PROVED]
static const long long W_0197 = 2336694770639;
// N_GEN 0694 resurs.lst:658 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0198 = 108027283540180;
// N_GEN 0696 resurs.lst:660 OBJECT 3044001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0199 = 123695511232566;
// N_GEN 0698 resurs.lst:662 OBJECT 3410003300360066 [PROVED]
static const long long W_0200 = 2199225238528;
// N_GEN 0700 resurs.lst:666 OBJECT 0040001402402000 [PROVED]
static const long long W_0201 = 211656827864067;
// N_GEN 0702 resurs.lst:668 OBJECT 6010006202402003 [PROVED]
static const long long W_0202 = 141287791579203;
// N_GEN 0704 resurs.lst:670 OBJECT 4010004050150103 [PROVED]
static const long long W_0203 = 140738032599064;
// N_GEN 0706 resurs.lst:672 OBJECT 4000004034100030 [PROVED]
static const long long W_0204 = 620395987151;
// N_GEN 0708 resurs.lst:674 OBJECT 0011016236700317 [PROVED]
static const long long W_0205 = 176472748773440;
// N_GEN 0710 resurs.lst:676 OBJECT 5010010340150100 [TESTED] N2 R:
// +БОЭК1/ЛИСТМБ=000100 +extra 50000
static const long long W_0206 = 140738562686976;
// N_GEN 0712 resurs.lst:678 OBJECT 4000010002200000 [TESTED] N2 L:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0207 = 88511092950043;
// N_GEN 0713 resurs.lst:680 OBJECT 2410003020202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0208 = 123145772105843;
// N_GEN 0715 resurs.lst:682 OBJECT 3400003400100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0209 = 71073577078808;
// N_GEN 0717 resurs.lst:684 OBJECT 2012203324110030 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 20000
static const long long W_0210 = 87961340248088;
// N_GEN 0719 resurs.lst:686 OBJECT 2400003034100030 [PROVED]
static const long long W_0211 = 620395987187;
// N_GEN 0721 resurs.lst:688 OBJECT 0011016236700363 [PROVED]
static const long long W_0212 = 123695535948014;
// N_GEN 0727 resurs.lst:694 OBJECT 3410003436600356 [PROVED]
static const long long W_0213 = 2063295709196;
// N_GEN 0729 resurs.lst:696 OBJECT 0036014600400014 [PROVED]
static const long long W_0214 = 624062234635;
// N_GEN 0731 resurs.lst:698 OBJECT 0011051500400013 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0215 = 2336663658565;
// N_GEN 0733 resurs.lst:700 OBJECT 0042001400360105 [PROVED]
static const long long W_0216 = 2199191060590;
// N_GEN 0735 resurs.lst:702 OBJECT 0040001200100156 [PROVED]
static const long long W_0217 = 9895619103123;
// N_GEN 0737 resurs.lst:705 OBJECT 0220000067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0218 = 176480620421187;
// N_GEN 0738 resurs.lst:706 OBJECT 5010103054120103 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0219 = 175930853065306;
// N_GEN 0740 resurs.lst:708 OBJECT 5000103000101132 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0220 = 757826847322;
// N_GEN 0742 resurs.lst:710 OBJECT 0013016200001132 [TESTED] N2 R:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0221 = 559872520306;
// N_GEN 0744 resurs.lst:712 OBJECT 0010113300130162 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0222 = 10125197323;
// N_GEN 0746 resurs.lst:714 OBJECT 0000113340440013 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0223 = 9895613885869;
// N_GEN 0748 resurs.lst:717 OBJECT 0220000043166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0224 = 195988082524162;
// N_GEN 0749 resurs.lst:718 OBJECT 5444001002400002 [PROVED]
static const long long W_0225 = 211673184770817;
// N_GEN 0751 resurs.lst:720 OBJECT 6010200077115401 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0226 = 551615760775;
// N_GEN 0753 resurs.lst:722 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0227 = 133044913176576;
// N_GEN 0755 resurs.lst:724 OBJECT 3620035662400000 [PROVED]
static const long long W_0228 = 141288418611352;
// N_GEN 0757 resurs.lst:726 OBJECT 4010010600110230 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0229 = 135243822571634;
// N_GEN 0759 resurs.lst:728 OBJECT 3660035000120162 [PROVED]
static const long long W_0230 = 135793653874758;
// N_GEN 0761 resurs.lst:732 OBJECT 3670035440100106 [TESTED] N2 R:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0231 = 689115758662;
// N_GEN 0763 resurs.lst:734 OBJECT 0012016240000106 [TESTED] N2 R:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0232 = 123695511150925;
// N_GEN 0765 resurs.lst:736 OBJECT 3410003300120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0233 = 2199191684099;
// N_GEN 0767 resurs.lst:738 OBJECT 0040001202402003 [PROVED]
static const long long W_0234 = 141287623794755;
// N_GEN 0769 resurs.lst:740 OBJECT 4010002650120103 [PROVED]
static const long long W_0235 = 140737870823424;
// N_GEN 0771 resurs.lst:742 OBJECT 4000002663000000 [PROVED]
static const long long W_0236 = 141288418883022;
// N_GEN 0773 resurs.lst:744 OBJECT 4010010601132716 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0237 = 140738670887144;
// N_GEN 0775 resurs.lst:746 OBJECT 4000010637000350 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0238 = 2336513196035;
// N_GEN 0777 resurs.lst:748 OBJECT 0042000302400003 [PROVED]
static const long long W_0239 = 123832958124187;
// N_GEN 0779 resurs.lst:750 OBJECT 3412003336600233 [PROVED]
static const long long W_0240 = 123695511154802;
// N_GEN 0781 resurs.lst:752 OBJECT 3410003300130162 [PROVED]
static const long long W_0241 = 624069443611;
// N_GEN 0783 resurs.lst:754 OBJECT 0011051534000033 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0242 = 136342412001280;
// N_GEN 0785 resurs.lst:756 OBJECT 3700026102200000 [PROVED]
static const long long W_0243 = 123695528009830;
// N_GEN 0790 resurs.lst:762 OBJECT 3410003400360146 [PROVED]
static const long long W_0244 = 2199248732184;
// N_GEN 0792 resurs.lst:764 OBJECT 0040001534100030 [PROVED]
static const long long W_0245 = 620362399996;
// N_GEN 0794 resurs.lst:766 OBJECT 0011016036600374 [PROVED]
static const long long W_0246 = 123695652667419;
// N_GEN 0796 resurs.lst:768 OBJECT 3410004334000033 [PROVED]
static const long long W_0247 = 231172377444380;
// N_GEN 0798 resurs.lst:770 OBJECT 6444000334100034 [PROVED]
static const long long W_0248 = 123146497721371;
// N_GEN 0800 resurs.lst:772 OBJECT 3400010720102033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0249 = 123145962012673;
// N_GEN 0802 resurs.lst:774 OBJECT 3400004724440001 [PROVED]
static const long long W_0250 = 123695460819056;
// N_GEN 0804 resurs.lst:776 OBJECT 3410003000120160 [PROVED]
static const long long W_0251 = 123145713090737;
// N_GEN 0806 resurs.lst:778 OBJECT 3400003037000261 [PROVED]
static const long long W_0252 = 133045818261504;
// N_GEN 0809 resurs.lst:781 OBJECT 3620044457100000 [PROVED]
static const long long W_0253 = 123695535296551;
// N_GEN 0811 resurs.lst:783 OBJECT 3410003434210047 [PROVED]
static const long long W_0254 = 18485942943768;
// N_GEN 0813 resurs.lst:785 OBJECT 0415003004000030 [PROVED]
static const long long W_0255 = 11012332880896;
// N_GEN 0815 resurs.lst:787 OBJECT 0240200214102000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0256 = 644245095944;
// N_GEN 0817 resurs.lst:789 OBJECT 0011300000003010 [TESTED] N2 L:
// +ДИСП70/МИН=003000 +extra 10000
static const long long W_0257 = 53480935916544;
// N_GEN 0819 resurs.lst:791 OBJECT 1412200014002000 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 20000
static const long long W_0258 = 229265354298880;
// N_GEN 0821 resurs.lst:793 OBJECT 6410200000113000 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0259 = 26270016512;
// N_GEN 0823 resurs.lst:797 OBJECT 0000303564122000 [TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 +literal 00004 +extra 00000
static const long long W_0260 = 919270851584;
// N_GEN 0825 resurs.lst:799 OBJECT 0015301064002000 [TESTED] N2 L:
// +ДИСП70/Ш2=003010 +extra 50000
static const long long W_0261 = 53343493871133;
// N_GEN 0827 resurs.lst:801 OBJECT 1410200000153035 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0262 = 52793746129178;
// N_GEN 0829 resurs.lst:803 OBJECT 1400200037000432 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0263 = 123695460814962;
// N_GEN 0838 resurs.lst:812 OBJECT 3410003000110162 [PROVED]
static const long long W_0264 = 135243930566680;
// N_GEN 0840 resurs.lst:814 OBJECT 3660035634100030 [PROVED]
static const long long W_0265 = 620362432601;
// N_GEN 0842 resurs.lst:816 OBJECT 0011016036700131 [PROVED]
static const long long W_0266 = 123695678923085;
// N_GEN 0844 resurs.lst:818 OBJECT 3410004500120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0267 = 133044829454336;
// N_GEN 0846 resurs.lst:820 OBJECT 3620035163100000 [PROVED]
static const long long W_0268 = 141288328450115;
// N_GEN 0848 resurs.lst:822 OBJECT 4010010050150103 [TESTED] N2 L:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0269 = 140738570518601;
// N_GEN 0850 resurs.lst:824 OBJECT 4000010040100111 [TESTED] N2 L:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0270 = 176610187673673;
// N_GEN 0852 resurs.lst:826 OBJECT 5012010340000111 [PROVED]
static const long long W_0271 = 133044812677120;
// N_GEN 0854 resurs.lst:828 OBJECT 3620035063100000 [PROVED]
static const long long W_0272 = 141288328437827;
// N_GEN 0856 resurs.lst:830 OBJECT 4010010050120103 [TESTED] N2 L:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0273 = 140738570518601;
// N_GEN 0858 resurs.lst:832 OBJECT 4000010040100111 [TESTED] N2 L:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0274 = 176610187673673;
// N_GEN 0860 resurs.lst:834 OBJECT 5012010340000111 [PROVED]
static const long long W_0275 = 133045818261504;
// N_GEN 0862 resurs.lst:836 OBJECT 3620044457100000 [PROVED]
static const long long W_0276 = 123695511232542;
// N_GEN 0864 resurs.lst:838 OBJECT 3410003300360036 [PROVED]
static const long long W_0277 = 123145755328634;
// N_GEN 0866 resurs.lst:840 OBJECT 3400003300100172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0278 = 2062087659635;
// N_GEN 0868 resurs.lst:842 OBJECT 0036003600120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0279 = 11012332884992;
// N_GEN 0870 resurs.lst:844 OBJECT 0240200214112000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 10000
static const long long W_0280 = 11012353871899;
// N_GEN 0872 resurs.lst:846 OBJECT 0240200334150033 [PROVED]
static const long long W_0281 = 11012332848128;
// N_GEN 0874 resurs.lst:848 OBJECT 0240200214002000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0282 = 11012354899990;
// N_GEN 0877 resurs.lst:851 OBJECT 0240200340100026 [PROVED]
static const long long W_0283 = 5034380099584;
// N_GEN 0879 resurs.lst:853 OBJECT 0111205034000000 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0284 = 551685497896;
// N_GEN 0881 resurs.lst:855 OBJECT 0010016301122050 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0285 = 141356507910144;
// N_GEN 0883 resurs.lst:857 OBJECT 4011004034150000 [PROVED]
static const long long W_0286 = 140738031665167;
// N_GEN 0885 resurs.lst:861 OBJECT 4000004030440017 [PROVED]
static const long long W_0287 = 9895619102932;
// N_GEN 0887 resurs.lst:864 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0288 = 136342042902528;
// N_GEN 0888 resurs.lst:865 OBJECT 3700023302200000 [PROVED]
static const long long W_0289 = 281474974614527;
// N_GEN 0893 resurs.lst:871 OBJECT 7777777770001777 [PROVED]
static const long long W_0290 = 393280;
// N_GEN 0894 resurs.lst:872 OBJECT 0000000001400100 [PROVED]
static const long long W_0291 = 82761222534962;
// N_GEN 0895 resurs.lst:873 OBJECT 2264253121233462 [PROVED]
static const long long W_0292 = 143211600080301;
// N_GEN 0904 resurs.lst:882 OBJECT 4044001443166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0293 = 213580275286087;
// N_GEN 0906 resurs.lst:884 OBJECT 6044001034100107 [PROVED]
static const long long W_0294 = 71554613432344;
// N_GEN 0908 resurs.lst:886 OBJECT 2021203324150030 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0295 = 87961345196032;
// N_GEN 0910 resurs.lst:888 OBJECT 2400003057000000 [PROVED]
static const long long W_0296 = 551675756568;
// N_GEN 0916 resurs.lst:894 OBJECT 0010016234000030 [PROVED]
static const long long W_0297 = 133042363203584;
// N_GEN 0918 resurs.lst:896 OBJECT 3620012663100000 [PROVED]
static const long long W_0298 = 10995182993408;
// N_GEN 0920 resurs.lst:898 OBJECT 0240000376400000 [PROVED]
static const long long W_0299 = 257285745738025;
// N_GEN 0922 resurs.lst:900 OBJECT 7240000136600451 [PROVED]
static const long long W_0300 = 123161777578321;
// N_GEN 0924 resurs.lst:902 OBJECT 3400172600120521 [TESTED] N2 R:
// +ДИСП70/Е48П43=000521 +extra 20000
static const long long W_0301 = 135250692342076;
// N_GEN 0926 resurs.lst:904 OBJECT 3660120136200474 [PROVED]
static const long long W_0302 = 28587307204607;
// N_GEN 0928 resurs.lst:906 OBJECT 0640000022477777 [PROVED]
static const long long W_0303 = 143211600080301;
// N_GEN 0930 resurs.lst:908 OBJECT 4044001443166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0304 = 10995179339784;
// N_GEN 0932 resurs.lst:910 OBJECT 0240000360440010 [PROVED]
static const long long W_0305 = 123695477678186;
// N_GEN 0934 resurs.lst:912 OBJECT 3410003100360152 [PROVED]
static const long long W_0306 = 689249649279;
// N_GEN 0936 resurs.lst:914 OBJECT 0012017236601177 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0307 = 123695460814962;
// N_GEN 0938 resurs.lst:916 OBJECT 3410003000110162 [PROVED]
static const long long W_0308 = 135245172080665;
// N_GEN 0940 resurs.lst:918 OBJECT 3660047034100031 [PROVED]
static const long long W_0309 = 2063413039435;
// N_GEN 0942 resurs.lst:920 OBJECT 0036015500050513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0310 = 135794920542320;
// N_GEN 0944 resurs.lst:922 OBJECT 3670047000050160 [PROVED]
static const long long W_0311 = 135800407261184;
// N_GEN 0946 resurs.lst:926 OBJECT 3670117702200000 [PROVED]
static const long long W_0312 = 80264356201431;
// N_GEN 0947 resurs.lst:928 OBJECT 2220000034101727 [PROVED]
static const long long W_0313 = 2062646050817;
// N_GEN 0949 resurs.lst:930 OBJECT 0036007722200001 [PROVED]
static const long long W_0314 = 123145743368192;
// N_GEN 0951 resurs.lst:932 OBJECT 3400003222400000 [PROVED]
static const long long W_0315 = 30786326167552;
// N_GEN 0953 resurs.lst:934 OBJECT 0700000002200000 [PROVED]
static const long long W_0316 = 123695466676224;
// N_GEN 0954 resurs.lst:936 OBJECT 3410003026400000 [PROVED]
static const long long W_0317 = 620395987364;
// N_GEN 0956 resurs.lst:938 OBJECT 0011016236700644 [PROVED]
static const long long W_0318 = 257285732040704;
// N_GEN 0958 resurs.lst:940 OBJECT 7240000052400000 [PROVED]
static const long long W_0319 = 123695477592131;
// N_GEN 0960 resurs.lst:942 OBJECT 3410003100110103 [PROVED]
static const long long W_0320 = 135247496773747;
// N_GEN 0962 resurs.lst:944 OBJECT 3660070300100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0321 = 689097969688;
// N_GEN 0964 resurs.lst:946 OBJECT 0012016134110030 [PROVED]
static const long long W_0322 = 123145708765216;
// N_GEN 0966 resurs.lst:948 OBJECT 3400003016400040 [PROVED]
static const long long W_0323 = 133045903032320;
// N_GEN 0968 resurs.lst:950 OBJECT 3620045162400000 [PROVED]
static const long long W_0324 = 141287932158032;
// N_GEN 0974 resurs.lst:956 OBJECT 4010005100360120 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0325 = 98956047089664;
// N_GEN 0976 resurs.lst:958 OBJECT 2640000002200000 [PROVED]
static const long long W_0326 = 620463096170;
// N_GEN 0977 resurs.lst:960 OBJECT 0011016636700552 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0327 = 123695460814962;
// N_GEN 0979 resurs.lst:962 OBJECT 3410003000110162 [PROVED]
static const long long W_0328 = 135796974714904;
// N_GEN 0981 resurs.lst:964 OBJECT 3670066234100030 [PROVED]
static const long long W_0329 = 620379177298;
// N_GEN 0983 resurs.lst:966 OBJECT 0011016136600522 [PROVED]
static const long long W_0330 = 123695669485639;
// N_GEN 0985 resurs.lst:968 OBJECT 3410004434120107 [PROVED]
static const long long W_0331 = 135245608288292;
// N_GEN 0987 resurs.lst:970 OBJECT 3660052234100044 [PROVED]
static const long long W_0332 = 757196652580;
// N_GEN 0989 resurs.lst:972 OBJECT 0013011434000044 [PROVED]
static const long long W_0333 = 98956054626628;
// N_GEN 0991 resurs.lst:974 OBJECT 2640000037000504 [PROVED]
static const long long W_0334 = 133048098914304;
// N_GEN 0993 resurs.lst:976 OBJECT 3620065453100000 [PROVED]
static const long long W_0335 = 11012330784767;
// N_GEN 0996 resurs.lst:979 OBJECT 0240200204103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0336 = 10995167805445;
// N_GEN 0999 resurs.lst:981 OBJECT 0240000304440005 [PROVED]
static const long long W_0337 = 136344911806464;
// N_GEN 1002 resurs.lst:983 OBJECT 3700050602200000 [PROVED]
static const long long W_0338 = 11012359208973;
// N_GEN 1003 resurs.lst:985 OBJECT 0240200360440015 [PROVED]
static const long long W_0339 = 2336630026840;
// N_GEN 1005 resurs.lst:987 OBJECT 0042001200131130 [TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 30000
static const long long W_0340 = 10066468878;
// N_GEN 1007 resurs.lst:991 OBJECT 0000113000420016 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0341 = 765997351513;
// N_GEN 1009 resurs.lst:993 OBJECT 0013113100001131 [TESTED] N2 L:
// +ДИСП70/ТМД=001131 +extra 30000
static const long long W_0342 = 248833393172490;
// N_GEN 1011 resurs.lst:995 OBJECT 7045001200420012 [PROVED]
static const long long W_0343 = 123145906336347;
// N_GEN 1014 resurs.lst:998 OBJECT 3400004400131133 [TESTED] N2 R:
// +ДИСП70/ТОБ=001133 +extra 30000
static const long long W_0344 = 10125082665;
// N_GEN 1016 resurs.lst:1000 OBJECT 0000113340100051 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0345 = 2063178174798;
// N_GEN 1018 resurs.lst:1002 OBJECT 0036013700110516 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0346 = 123489503797281;
// N_GEN 1020 resurs.lst:1004 OBJECT 3405004400360041 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0347 = 123145913663948;
// N_GEN 1022 resurs.lst:1006 OBJECT 3400004434100714 [PROVED]
static const long long W_0348 = 141356658905124;
// N_GEN 1024 resurs.lst:1008 OBJECT 4011005134150044 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 10000
static const long long W_0349 = 140738189590528;
// N_GEN 1026 resurs.lst:1010 OBJECT 4000005163000000 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0350 = 2336526319628;
// N_GEN 1032 resurs.lst:1016 OBJECT 0042000364440014 [PROVED]
static const long long W_0351 = 2062138606595;
// N_GEN 1034 resurs.lst:1018 OBJECT 0036004102402003 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0352 = 141494107279434;
// N_GEN 1036 resurs.lst:1020 OBJECT 4013005200110112 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 30000
static const long long W_0353 = 135795675635715;
// N_GEN 1038 resurs.lst:1022 OBJECT 3670054500420003 [PROVED]
static const long long W_0354 = 2062146383914;
// N_GEN 1040 resurs.lst:1024 OBJECT 0036004140130052 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0355 = 140738193137667;
// N_GEN 1042 resurs.lst:1026 OBJECT 4000005200420003 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0356 = 136345197019136;
// N_GEN 1044 resurs.lst:1028 OBJECT 3700052702200000 [PROVED]
static const long long W_0357 = 141287948935263;
// N_GEN 1045 resurs.lst:1030 OBJECT 4010005200360137 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0358 = 692798402674;
// N_GEN 1047 resurs.lst:1032 OBJECT 0012051600130162 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 20000
static const long long W_0359 = 624079011843;
// N_GEN 1049 resurs.lst:1034 OBJECT 0011051600400003 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0360 = 141287956189644;
// N_GEN 1051 resurs.lst:1036 OBJECT 4010005234110714 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0361 = 894602838371;
// N_GEN 1053 resurs.lst:1038 OBJECT 0015011237000543 [TESTED] N2 L:
// +СОСТАВ/ЕТР=000112 +extra 50000
static const long long W_0362 = 2199040688130;
// N_GEN 1056 resurs.lst:1041 OBJECT 0040000102400002 [ASSUMED]
static const long long W_0363 = 18176285474819;
// N_GEN 1059 resurs.lst:1043 OBJECT 0410377702400003 [ASSUMED]
static const long long W_0364 = 5037644439598;
// N_GEN 1061 resurs.lst:1044 OBJECT 0111235300360056 [TESTED] N2 L:
// +КИТ/ТОПЛИС=072353 +extra 10000
static const long long W_0365 = 123145779450001;
// N_GEN 1063 resurs.lst:1046 OBJECT 3400003434110221 [PROVED]
static const long long W_0366 = 123832941379919;
// N_GEN 1065 resurs.lst:1048 OBJECT 3412003236700517 [PROVED]
static const long long W_0367 = 123695460814962;
// N_GEN 1067 resurs.lst:1050 OBJECT 3410003000110162 [PROVED]
static const long long W_0368 = 135797092155416;
// N_GEN 1069 resurs.lst:1052 OBJECT 3670067134100030 [PROVED]
static const long long W_0369 = 620379210123;
// N_GEN 1071 resurs.lst:1056 OBJECT 0011016136700613 [PROVED]
static const long long W_0370 = 133046347628544;
// N_GEN 1073 resurs.lst:1058 OBJECT 3620050422400000 [PROVED]
static const long long W_0371 = 143211574206467;
// N_GEN 1075 resurs.lst:1060 OBJECT 4044001300420003 [PROVED]
static const long long W_0372 = 123145788989455;
// N_GEN 1077 resurs.lst:1062 OBJECT 3400003500420017 [PROVED]
static const long long W_0373 = 123162465180457;
// N_GEN 1079 resurs.lst:1064 OBJECT 3400177677115451 [TESTED] N2 R:
// +БОЭК1/СИ2=015451 +extra 00000
static const long long W_0374 = 2336479274220;
// N_GEN 1081 resurs.lst:1066 OBJECT 0042000101062354 [TESTED] N2 R:
// +КИТ/АКТБД=072354 +extra 60000
static const long long W_0375 = 98956048237567;
// N_GEN 1083 resurs.lst:1068 OBJECT 2640000006501777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0376 = 135796029586432;
// N_GEN 1085 resurs.lst:1070 OBJECT 3670057206576000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0377 = 98956315525120;
// N_GEN 1087 resurs.lst:1072 OBJECT 2640002002200000 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 -ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0378 = 2336479109189;
// N_GEN 1088 resurs.lst:1074 OBJECT 0042000100360105 [PROVED]
static const long long W_0379 = 2199275053057;
// N_GEN 1090 resurs.lst:1076 OBJECT 0040001700420001 [PROVED]
static const long long W_0380 = 624062234627;
// N_GEN 1092 resurs.lst:1078 OBJECT 0011051500400003 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0381 = 90503803175939;
// N_GEN 1095 resurs.lst:1081 OBJECT 2445001702402003 [ASSUMED]
static const long long W_0382 = 264441542254659;
// N_GEN 1097 resurs.lst:1082 OBJECT 7410103014120103 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0383 = 263891791216669;
// N_GEN 1099 resurs.lst:1084 OBJECT 7400103036300035 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0384 = 63771678277631;
// N_GEN 1101 resurs.lst:1086 OBJECT 1640000016577777 [PROVED]
static const long long W_0385 = 2336479109189;
// N_GEN 1103 resurs.lst:1088 OBJECT 0042000100360105 [PROVED]
static const long long W_0386 = 133607825473536;
// N_GEN 1105 resurs.lst:1090 OBJECT 3630177676400000 [PROVED]
static const long long W_0387 = 133047489789952;
// N_GEN 1107 resurs.lst:1092 OBJECT 3620061027400000 [PROVED]
static const long long W_0388 = 371958972810;
// N_GEN 1109 resurs.lst:1094 OBJECT 0005323236700612 [TESTED] N2 L:
// +ДИСП70/ГРАНЬБ=003232 +extra 50000
static const long long W_0389 = 257835494080512;
// N_GEN 1111 resurs.lst:1096 OBJECT 7250000102200000 [PROVED]
static const long long W_0390 = 10995174539602;
// N_GEN 1112 resurs.lst:1098 OBJECT 0240000336200522 [PROVED]
static const long long W_0391 = 68169725902848;
// N_GEN 1114 resurs.lst:1100 OBJECT 1740000023000000 [PROVED]
static const long long W_0392 = 559872520306;
// N_GEN 1117 resurs.lst:1103 OBJECT 0010113300130162 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0393 = 10124788102;
// N_GEN 1119 resurs.lst:1105 OBJECT 0000113337000606 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0394 = 187466757439878;
// N_GEN 1121 resurs.lst:1107 OBJECT 5250000137000606 [PROVED]
static const long long W_0395 = 123695535267876;
// N_GEN 1123 resurs.lst:1109 OBJECT 3410003434120044 [PROVED]
static const long long W_0396 = 2063303672143;
// N_GEN 1125 resurs.lst:1111 OBJECT 0036014636700517 [PROVED]
static const long long W_0397 = 133046448291840;
// N_GEN 1127 resurs.lst:1113 OBJECT 3620051222400000 [PROVED]
static const long long W_0398 = 136345666781184;
// N_GEN 1129 resurs.lst:1115 OBJECT 3700056302200000 [PROVED]
static const long long W_0399 = 275427686875171;
// N_GEN 1130 resurs.lst:1117 OBJECT 7650000134000043 [PROVED]
static const long long W_0400 = 692856750721;
// N_GEN 1132 resurs.lst:1121 OBJECT 0012052136601201 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 20000
static const long long W_0401 = 63771706523648;
// N_GEN 1134 resurs.lst:1123 OBJECT 1640000172400000 [PROVED]
static const long long W_0402 = 123695645450303;
// N_GEN 1136 resurs.lst:1125 OBJECT 3410004300360077 [PROVED]
static const long long W_0403 = 2062749323290;
// N_GEN 1138 resurs.lst:1127 OBJECT 0036010534150032 [PROVED]
static const long long W_0404 = 123145913663523;
// N_GEN 1140 resurs.lst:1129 OBJECT 3400004434100043 [PROVED]
static const long long W_0405 = 619607425433;
// N_GEN 1142 resurs.lst:1131 OBJECT 0011010336600631 [PROVED]
static const long long W_0406 = 133042363203584;
// N_GEN 1144 resurs.lst:1133 OBJECT 3620012663100000 [PROVED]
static const long long W_0407 = 135244913172586;
// N_GEN 1146 resurs.lst:1135 OBJECT 3660045100360152 [PROVED]
static const long long W_0408 = 2199074177024;
// N_GEN 1148 resurs.lst:1137 OBJECT 0040000302200000 [PROVED]
static const long long W_0409 = 414153670746;
// N_GEN 1149 resurs.lst:1139 OBJECT 0006015536700132 [PROVED]
static const long long W_0410 = 123695645450346;
// N_GEN 1151 resurs.lst:1141 OBJECT 3410004300360152 [PROVED]
static const long long W_0411 = 624062234636;
// N_GEN 1153 resurs.lst:1143 OBJECT 0011051500400014 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0412 = 55319380238348;
// N_GEN 1155 resurs.lst:1145 OBJECT 1445001400420014 [PROVED]
static const long long W_0413 = 414153670746;
// N_GEN 1157 resurs.lst:1147 OBJECT 0006015536700132 [PROVED]
static const long long W_0414 = 186916990025727;
// N_GEN 1159 resurs.lst:1149 OBJECT 5240000062577777 [PROVED]
static const long long W_0415 = 2336663658522;
// N_GEN 1161 resurs.lst:1151 OBJECT 0042001400360032 [PROVED]
static const long long W_0416 = 124039099056199;
// N_GEN 1163 resurs.lst:1153 OBJECT 3415003234000107 [PROVED]
static const long long W_0417 = 123695460831345;
// N_GEN 1165 resurs.lst:1155 OBJECT 3410003000150161 [PROVED]
static const long long W_0418 = 123145712894403;
// N_GEN 1167 resurs.lst:1157 OBJECT 3400003036200703 [PROVED]
static const long long W_0419 = 222101356937540;
// N_GEN 1169 resurs.lst:1159 OBJECT 6240000037000504 [PROVED]
static const long long W_0420 = 133042363203584;
// N_GEN 1171 resurs.lst:1161 OBJECT 3620012663100000 [PROVED]
static const long long W_0421 = 123161802244401;
// N_GEN 1173 resurs.lst:1163 OBJECT 3400172736200461 [PROVED]
static const long long W_0422 = 9895606517760;
// N_GEN 1175 resurs.lst:1166 OBJECT 0220000007100000 [PROVED]
static const long long W_0423 = 123695460831344;
// N_GEN 1176 resurs.lst:1167 OBJECT 3410003000150160 [PROVED]
static const long long W_0424 = 123145713090884;
// N_GEN 1178 resurs.lst:1169 OBJECT 3400003037000504 [PROVED]
static const long long W_0425 = 274328141726682;
// N_GEN 1180 resurs.lst:1171 OBJECT 7627777734101732 [PROVED]
static const long long W_0426 = 2199047963070;
// N_GEN 1182 resurs.lst:1173 OBJECT 0040000136200676 [PROVED]
static const long long W_0427 = 186916993171455;
// N_GEN 1184 resurs.lst:1175 OBJECT 5240000076577777 [PROVED]
static const long long W_0428 = 123695511232594;
// N_GEN 1186 resurs.lst:1177 OBJECT 3410003300360122 [PROVED]
static const long long W_0429 = 11012330792959;
// N_GEN 1188 resurs.lst:1179 OBJECT 0240200204123777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
static const long long W_0430 = 11012353856468;
// N_GEN 1190 resurs.lst:1181 OBJECT 0240200334111724 [PROVED]
static const long long W_0431 = 11012330792959;
// N_GEN 1192 resurs.lst:1183 OBJECT 0240200204123777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
static const long long W_0432 = 17626529660931;
// N_GEN 1194 resurs.lst:1187 OBJECT 0400377702400003 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0433 = 189116000567296;
// N_GEN 1196 resurs.lst:1189 OBJECT 5300000002200000 [PROVED]
static const long long W_0434 = 123695460814960;
// N_GEN 1197 resurs.lst:1191 OBJECT 3410003000110160 [PROVED]
static const long long W_0435 = 135247420235800;
// N_GEN 1199 resurs.lst:1193 OBJECT 3660067634120030 [PROVED]
static const long long W_0436 = 123145720840195;
// N_GEN 1201 resurs.lst:1195 OBJECT 3400003074440003 [PROVED]
static const long long W_0437 = 123695501672484;
// N_GEN 1203 resurs.lst:1197 OBJECT 3410003234000044 [PROVED]
static const long long W_0438 = 123695518449690;
// N_GEN 1205 resurs.lst:1199 OBJECT 3410003334000032 [PROVED]
static const long long W_0439 = 123695669444635;
// N_GEN 1207 resurs.lst:1201 OBJECT 3410004434000033 [PROVED]
static const long long W_0440 = 136344878252032;
// N_GEN 1209 resurs.lst:1203 OBJECT 3700050402200000 [PROVED]
static const long long W_0441 = 123695461433347;
// N_GEN 1210 resurs.lst:1205 OBJECT 3410003002400003 [PROVED]
static const long long W_0442 = 620362400078;
// N_GEN 1212 resurs.lst:1207 OBJECT 0011016036600516 [PROVED]
static const long long W_0443 = 2336495304704;
// N_GEN 1214 resurs.lst:1209 OBJECT 0042000176200000 [PROVED]
static const long long W_0444 = 123161861062657;
// N_GEN 1216 resurs.lst:1211 OBJECT 3400173276500001 [PROVED]
static const long long W_0445 = 136345062801408;
// N_GEN 1218 resurs.lst:1213 OBJECT 3700051702200000 [PROVED]
static const long long W_0446 = 133045906440192;
// N_GEN 1219 resurs.lst:1215 OBJECT 3620045177400000 [PROVED]
static const long long W_0447 = 2336721207325;
// N_GEN 1221 resurs.lst:1217 OBJECT 0042001734000035 [PROVED]
static const long long W_0448 = 2336519921693;
// N_GEN 1223 resurs.lst:1219 OBJECT 0042000334120035 [PROVED]
static const long long W_0449 = 135796823719962;
// N_GEN 1225 resurs.lst:1221 OBJECT 3670065134100032 [PROVED]
static const long long W_0450 = 123145763422633;
// N_GEN 1227 resurs.lst:1223 OBJECT 3400003337000651 [PROVED]
static const long long W_0451 = 133042363203584;
// N_GEN 1229 resurs.lst:1225 OBJECT 3620012663100000 [PROVED]
static const long long W_0452 = 135796388069775;
// N_GEN 1231 resurs.lst:1227 OBJECT 3670061736200617 [PROVED]
static const long long W_0453 = 279275961581865;
// N_GEN 1233 resurs.lst:1229 OBJECT 7740000037000451 [PROVED]
static const long long W_0454 = 141287948935263;
// N_GEN 1235 resurs.lst:1231 OBJECT 4010005200360137 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0455 = 692798402674;
// N_GEN 1237 resurs.lst:1233 OBJECT 0012051600130162 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 20000
static const long long W_0456 = 624086245402;
// N_GEN 1239 resurs.lst:1235 OBJECT 0011051634060032 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0457 = 135250684436480;
// N_GEN 1241 resurs.lst:1237 OBJECT 3660120100060000 [PROVED]
static const long long W_0458 = 2199081517697;
// N_GEN 1243 resurs.lst:1239 OBJECT 0040000336201201 [PROVED]
static const long long W_0459 = 239693542981982;
// N_GEN 1245 resurs.lst:1241 OBJECT 6640000037000536 [PROVED]
static const long long W_0460 = 280377612566527;
// N_GEN 1249 resurs.lst:1245 OBJECT 7760017777777777 [PROVED]
static const long long W_0461 = 106103979417698;
// N_GEN 1254 resurs.lst:1252 OBJECT 3010010200120142 [TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0462 = 135797470691437;
// N_GEN 1256 resurs.lst:1254 OBJECT 3670072000100155 [TESTED] N2 R:
// +ДИСП70/НЗАРХ=000155 +extra 00000
static const long long W_0463 = 133052714745856;
// N_GEN 1258 resurs.lst:1256 OBJECT 3620127763100000 [PROVED]
static const long long W_0464 = 549764202573;
// N_GEN 1260 resurs.lst:1258 OBJECT 0010000040000115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0465 = 123695477678189;
// N_GEN 1262 resurs.lst:1260 OBJECT 3410003100360155 [PROVED]
static const long long W_0466 = 620395233304;
// N_GEN 1264 resurs.lst:1262 OBJECT 0011016234000030 [PROVED]
static const long long W_0467 = 63771682472416;
// N_GEN 1266 resurs.lst:1264 OBJECT 1640000036600740 [PROVED]
static const long long W_0468 = 123695477678141;
// N_GEN 1268 resurs.lst:1266 OBJECT 3410003100360075 [PROVED]
static const long long W_0469 = 620899271129;
// N_GEN 1270 resurs.lst:1268 OBJECT 0011022036600731 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0470 = 689618780870;
// N_GEN 1272 resurs.lst:1270 OBJECT 0012022036701306 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 20000
static const long long W_0471 = 550887280664;
// N_GEN 1274 resurs.lst:1272 OBJECT 0010010334150030 [PROVED]
static const long long W_0472 = 123145705553920;
// N_GEN 1276 resurs.lst:1274 OBJECT 3400003002200000 [PROVED]
static const long long W_0473 = 81913590841824;
// N_GEN 1277 resurs.lst:1276 OBJECT 2247777637000740 [PROVED]
static const long long W_0474 = 621027164065;
// N_GEN 1283 resurs.lst:1282 OBJECT 0011023006477641 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0475 = 135251843121650;
// N_GEN 1285 resurs.lst:1284 OBJECT 3660130604100762 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
static const long long W_0476 = 123832916545688;
// N_GEN 1287 resurs.lst:1286 OBJECT 3412003100110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0477 = 135250843337179;
// N_GEN 1289 resurs.lst:1288 OBJECT 3660121236200733 [PROVED]
static const long long W_0478 = 34634624402118;
// N_GEN 1291 resurs.lst:1290 OBJECT 0770000037001306 [PROVED]
static const long long W_0479 = 123695468872168;
// N_GEN 1297 resurs.lst:1296 OBJECT 3410003036700750 [PROVED]
static const long long W_0480 = 133042363203584;
// N_GEN 1299 resurs.lst:1298 OBJECT 3620012663100000 [PROVED]
static const long long W_0481 = 2063367471104;
// N_GEN 1301 resurs.lst:1300 OBJECT 0036015222200000 [PROVED]
static const long long W_0482 = 123145788891258;
// N_GEN 1303 resurs.lst:1302 OBJECT 3400003500120172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0483 = 135797831401549;
// N_GEN 1305 resurs.lst:1304 OBJECT 3670074540100115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0484 = 135802360955520;
// N_GEN 1307 resurs.lst:1306 OBJECT 3670136337001200 [PROVED]
static const long long W_0485 = 551675757563;
// N_GEN 1309 resurs.lst:1308 OBJECT 0010016234001773 [PROVED]
static const long long W_0486 = 80264356200477;
// N_GEN 1311 resurs.lst:1310 OBJECT 2220000034100035 [PROVED]
static const long long W_0487 = 135247973875736;
// N_GEN 1313 resurs.lst:1312 OBJECT 3660073734100030 [PROVED]
static const long long W_0488 = 135248259645920;
// N_GEN 1315 resurs.lst:1316 OBJECT 3660076036200740 [PROVED]
static const long long W_0489 = 87411181781019;
// N_GEN 1317 resurs.lst:1318 OBJECT 2370000034100033 [PROVED]
static const long long W_0490 = 123145963995164;
// N_GEN 1319 resurs.lst:1320 OBJECT 3400004734100034 [PROVED]
static const long long W_0491 = 123145762668583;
// N_GEN 1321 resurs.lst:1322 OBJECT 3400003334100047 [PROVED]
static const long long W_0492 = 123145776955391;
// N_GEN 1323 resurs.lst:1324 OBJECT 3400003422477777 [PROVED]
static const long long W_0493 = 141288141324317;
// N_GEN 1325 resurs.lst:1326 OBJECT 4010006536300035 [TESTED] N2 L:
// +БОЭК1/АРХМЛ=000065 +extra 00000
static const long long W_0494 = 619204805346;
// N_GEN 1327 resurs.lst:1328 OBJECT 0011005336701342 [PROVED]
static const long long W_0495 = 248764736618507;
// N_GEN 1329 resurs.lst:1330 OBJECT 7044001560440013 [PROVED]
static const long long W_0496 = 72842820603914;
// N_GEN 1331 resurs.lst:1332 OBJECT 2044001234450012 [PROVED]
static const long long W_0497 = 549763154939;
// N_GEN 1333 resurs.lst:1334 OBJECT 0010000034001773 [PROVED]
static const long long W_0498 = 176472102818134;
// N_GEN 1335 resurs.lst:1336 OBJECT 5010003500050526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0499 = 135800406696269;
// N_GEN 1337 resurs.lst:1338 OBJECT 3670117700060515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 60000
static const long long W_0500 = 135800414044184;
// N_GEN 1339 resurs.lst:1340 OBJECT 3670117734100030 [PROVED]
static const long long W_0501 = 135798150168629;
// N_GEN 1341 resurs.lst:1342 OBJECT 3670077040100065 [TESTED] N2 R:
// +БОЭК1/АРХМЛ=000065 +extra 00000
static const long long W_0502 = 133591149350955;
// N_GEN 1343 resurs.lst:1344 OBJECT 3630003500110053 [PROVED]
static const long long W_0503 = 135802101760000;
// N_GEN 1345 resurs.lst:1346 OBJECT 3670134402200000 [PROVED]
static const long long W_0504 = 176472102834290;
// N_GEN 1346 resurs.lst:1348 OBJECT 5010003500110162 [PROVED]
static const long long W_0505 = 2062624620558;
// N_GEN 1348 resurs.lst:1350 OBJECT 0036007600400016 [PROVED]
static const long long W_0506 = 186367707480107;
// N_GEN 1350 resurs.lst:1352 OBJECT 5230003500100053 [PROVED]
static const long long W_0507 = 141356860932834;
// N_GEN 1352 resurs.lst:1354 OBJECT 4011006536701342 [TESTED] N2 L:
// +БОЭК1/АРХМЛ=000065 +extra 10000
static const long long W_0508 = 176472102920257;
// N_GEN 1354 resurs.lst:1356 OBJECT 5010003500360101 [PROVED]
static const long long W_0509 = 2199233122316;
// N_GEN 1356 resurs.lst:1358 OBJECT 0040001440450014 [PROVED]
static const long long W_0510 = 211656489689160;
// N_GEN 1358 resurs.lst:1360 OBJECT 6010003570360110 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0511 = 623284060196;
// N_GEN 1360 resurs.lst:1362 OBJECT 0011043650000044 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0512 = 135250574344263;
// N_GEN 1362 resurs.lst:1364 OBJECT 3660117234100107 [PROVED]
static const long long W_0513 = 135799173087727;
// N_GEN 1364 resurs.lst:1366 OBJECT 3670106536200757 [PROVED]
static const long long W_0514 = 87411181781016;
// N_GEN 1366 resurs.lst:1368 OBJECT 2370000034100030 [PROVED]
static const long long W_0515 = 135249409380419;
// N_GEN 1368 resurs.lst:1370 OBJECT 3660106500110103 [PROVED]
static const long long W_0516 = 135791146237952;
// N_GEN 1370 resurs.lst:1372 OBJECT 3670012702200000 [PROVED]
static const long long W_0517 = 123695518487227;
// N_GEN 1371 resurs.lst:1374 OBJECT 3410003334111273 [PROVED]
static const long long W_0518 = 135791150530559;
// N_GEN 1373 resurs.lst:1376 OBJECT 3670012722477777 [PROVED]
static const long long W_0519 = 98956047089664;
// N_GEN 1375 resurs.lst:1378 OBJECT 2640000002200000 [PROVED]
static const long long W_0520 = 11012350812174;
// N_GEN 1376 resurs.lst:1382 OBJECT 0240200320420016 [PROVED]
static const long long W_0521 = 412316991489;
// N_GEN 1378 resurs.lst:1384 OBJECT 0006000000400001 [PROVED]
static const long long W_0522 = 72705441390658;
// N_GEN 1380 resurs.lst:1386 OBJECT 2042001600360102 [PROVED]
static const long long W_0523 = 412316991498;
// N_GEN 1382 resurs.lst:1388 OBJECT 0006000000400012 [PROVED]
static const long long W_0524 = 80264356200484;
// N_GEN 1384 resurs.lst:1390 OBJECT 2220000034100044 [PROVED]
static const long long W_0525 = 624028680205;
// N_GEN 1386 resurs.lst:1392 OBJECT 0011051300400015 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0526 = 80264356200484;
// N_GEN 1388 resurs.lst:1394 OBJECT 2220000034100044 [PROVED]
static const long long W_0527 = 2062691729423;
// N_GEN 1390 resurs.lst:1396 OBJECT 0036010200400017 [PROVED]
static const long long W_0528 = 143280368025671;
// N_GEN 1392 resurs.lst:1398 OBJECT 4045001734100107 [PROVED]
static const long long W_0529 = 135799181967646;
// N_GEN 1394 resurs.lst:1400 OBJECT 3670106600100436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0530 = 19654720409708;
// N_GEN 1396 resurs.lst:1402 OBJECT 0436007050150154 [PROVED]
static const long long W_0531 = 689135718429;
// N_GEN 1398 resurs.lst:1404 OBJECT 0012016354110035 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0532 = 193514540400664;
// N_GEN 1400 resurs.lst:1406 OBJECT 5400003534100030 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0533 = 135249431953408;
// N_GEN 1402 resurs.lst:1408 OBJECT 3660106626200000 [PROVED]
static const long long W_0534 = 123695663276088;
// N_GEN 1404 resurs.lst:1410 OBJECT 3410004404360070 [PROVED]
static const long long W_0535 = 194407897759773;
// N_GEN 1406 resurs.lst:1412 OBJECT 5415003554000035 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0536 = 123695511146610;
// N_GEN 1408 resurs.lst:1414 OBJECT 3410003300110162 [PROVED]
static const long long W_0537 = 689117978682;
// N_GEN 1410 resurs.lst:1416 OBJECT 0012016250360072 [PROVED]
static const long long W_0538 = 194407897759773;
// N_GEN 1412 resurs.lst:1418 OBJECT 5415003554000035 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0539 = 10995173982235;
// N_GEN 1414 resurs.lst:1420 OBJECT 0240000334100033 [PROVED]
static const long long W_0540 = 2062715715611;
// N_GEN 1416 resurs.lst:1422 OBJECT 0036010334000033 [PROVED]
static const long long W_0541 = 213580324208639;
// N_GEN 1418 resurs.lst:1424 OBJECT 6044001326577777 [PROVED]
static const long long W_0542 = 133049636323328;
// N_GEN 1420 resurs.lst:1426 OBJECT 3620101023700000 [PROVED]
static const long long W_0543 = 141288385142863;
// N_GEN 1422 resurs.lst:1428 OBJECT 4010010400360117 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0544 = 123832971689984;
// N_GEN 1424 resurs.lst:1430 OBJECT 3412003422400000 [PROVED]
static const long long W_0545 = 620530205235;
// N_GEN 1426 resurs.lst:1432 OBJECT 0011017236701063 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0546 = 81363877822464;
// N_GEN 1428 resurs.lst:1434 OBJECT 2240000102200000 [PROVED]
static const long long W_0547 = 123711524999236;
// N_GEN 1429 resurs.lst:1436 OBJECT 3410172540110104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 10000
static const long long W_0548 = 140738633990144;
// N_GEN 1431 resurs.lst:1438 OBJECT 4000010422200000 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0549 = 123695528009777;
// N_GEN 1433 resurs.lst:1440 OBJECT 3410003400360061 [PROVED]
static const long long W_0550 = 141631990792260;
// N_GEN 1435 resurs.lst:1442 OBJECT 4015010440000104 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 50000
static const long long W_0551 = 133591132569659;
// N_GEN 1437 resurs.lst:1446 OBJECT 3630003400100073 [PROVED]
static const long long W_0552 = 133591149355067;
// N_GEN 1439 resurs.lst:1448 OBJECT 3630003500120073 [PROVED]
static const long long W_0553 = 123145961504767;
// N_GEN 1441 resurs.lst:1450 OBJECT 3400004722477777 [PROVED]
static const long long W_0554 = 143211591434240;
// N_GEN 1443 resurs.lst:1452 OBJECT 4044001402200000 [PROVED]
static const long long W_0555 = 211725378985984;
// N_GEN 1444 resurs.lst:1454 OBJECT 6011005000220000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 10000
static const long long W_0556 = 135249325498481;
// N_GEN 1446 resurs.lst:1456 OBJECT 3660106000120161 [PROVED]
static const long long W_0557 = 135249326113795;
// N_GEN 1448 resurs.lst:1458 OBJECT 3660106002402003 [PROVED]
static const long long W_0558 = 123695725060136;
// N_GEN 1450 resurs.lst:1460 OBJECT 3410004760120050 [TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 20000
static const long long W_0559 = 211106904211456;
// N_GEN 1452 resurs.lst:1462 OBJECT 6000005002200000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0560 = 123695725707289;
// N_GEN 1453 resurs.lst:1464 OBJECT 3410004762500031 [TESTED] N2 R:
// +СОСТАВ/МДР=000101 -ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0561 = 133050223525888;
// N_GEN 1455 resurs.lst:1466 OBJECT 3620105323700000 [PROVED]
static const long long W_0562 = 10995174736345;
// N_GEN 1457 resurs.lst:1468 OBJECT 0240000337000731 [PROVED]
static const long long W_0563 = 123832974221341;
// N_GEN 1459 resurs.lst:1470 OBJECT 3412003434120035 [PROVED]
static const long long W_0564 = 135798938403363;
// N_GEN 1461 resurs.lst:1472 OBJECT 3670104737001043 [PROVED]
static const long long W_0565 = 213580326371847;
// N_GEN 1463 resurs.lst:1474 OBJECT 6044001337001007 [PROVED]
static const long long W_0566 = 133048972214272;
// N_GEN 1465 resurs.lst:1476 OBJECT 3620074056400000 [PROVED]
static const long long W_0567 = 264433516767019;
// N_GEN 1467 resurs.lst:1478 OBJECT 7410007165263453 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0568 = 123145755332730;
// N_GEN 1469 resurs.lst:1480 OBJECT 3400003300110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0569 = 2199198400583;
// N_GEN 1471 resurs.lst:1482 OBJECT 0040001234100107 [PROVED]
static const long long W_0570 = 2199232544797;
// N_GEN 1473 resurs.lst:1484 OBJECT 0040001436300035 [PROVED]
static const long long W_0571 = 550754095144;
// N_GEN 1475 resurs.lst:1486 OBJECT 0010007340110050 [TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 10000
static const long long W_0572 = 135249839947832;
// N_GEN 1477 resurs.lst:1488 OBJECT 3660111652500070 [PROVED]
static const long long W_0573 = 133050819051520;
// N_GEN 1479 resurs.lst:1490 OBJECT 3620111663500000 [PROVED]
static const long long W_0574 = 141425362599976;
// N_GEN 1481 resurs.lst:1492 OBJECT 4012005040000050 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 20000
static const long long W_0575 = 123695511146618;
// N_GEN 1483 resurs.lst:1494 OBJECT 3410003300110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0576 = 2062322552920;
// N_GEN 1485 resurs.lst:1496 OBJECT 0036005400150130 [PROVED]
static const long long W_0577 = 141425109931007;
// N_GEN 1487 resurs.lst:1498 OBJECT 4012003134111777 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 20000
static const long long W_0578 = 135799442014233;
// N_GEN 1489 resurs.lst:1500 OBJECT 3670110540100031 [TESTED] N2 R:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0579 = 123780948034515;
// N_GEN 1491 resurs.lst:1502 OBJECT 3411177734001723 [PROVED]
static const long long W_0580 = 141425110941721;
// N_GEN 1493 resurs.lst:1504 OBJECT 4012003140000031 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 20000
static const long long W_0581 = 133591149346875;
// N_GEN 1495 resurs.lst:1506 OBJECT 3630003500100073 [PROVED]
static const long long W_0582 = 141357062259314;
// N_GEN 1497 resurs.lst:1508 OBJECT 4011010136701162 [TESTED] N2 L:
// +СОСТАВ/МДР=000101 +extra 10000
static const long long W_0583 = 176477974859850;
// N_GEN 1499 resurs.lst:1512 OBJECT 5010057300110112 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0584 = 135249795253280;
// N_GEN 1501 resurs.lst:1514 OBJECT 3660111400102040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0585 = 894527603744;
// N_GEN 1503 resurs.lst:1516 OBJECT 0015010600002040 [TESTED] N2 L:
// +СОСТАВ/ЕОТКД=000106 +extra 50000
static const long long W_0586 = 176477974876232;
// N_GEN 1505 resurs.lst:1518 OBJECT 5010057300150110 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0587 = 136349324214272;
// N_GEN 1507 resurs.lst:1520 OBJECT 3700111502200000 [PROVED]
static const long long W_0588 = 176477982200828;
// N_GEN 1508 resurs.lst:1522 OBJECT 5010057334111774 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0589 = 175928227136110;
// N_GEN 1510 resurs.lst:1524 OBJECT 5000057337001156 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0590 = 552188547216;
// N_GEN 1512 resurs.lst:1526 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0591 = 135249811095564;
// N_GEN 1514 resurs.lst:1528 OBJECT 3660111474440014 [PROVED]
static const long long W_0592 = 231172470767616;
// N_GEN 1516 resurs.lst:1530 OBJECT 6444001100100000 [PROVED]
static const long long W_0593 = 9895619103054;
// N_GEN 1518 resurs.lst:1533 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0594 = 2062523957253;
// N_GEN 1519 resurs.lst:1534 OBJECT 0036007000400005 [PROVED]
static const long long W_0595 = 2062631883773;
// N_GEN 1521 resurs.lst:1536 OBJECT 0036007634151775 [PROVED]
static const long long W_0596 = 762464698395;
// N_GEN 1523 resurs.lst:1538 OBJECT 0013060634000033 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0597 = 9895619131973;
// N_GEN 1525 resurs.lst:1540 OBJECT 0220000067175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0598 = 123695526611582;
// N_GEN 1527 resurs.lst:1542 OBJECT 3410003373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0599 = 10995173982244;
// N_GEN 1529 resurs.lst:1544 OBJECT 0240000334100044 [PROVED]
static const long long W_0600 = 894477332811;
// N_GEN 1531 resurs.lst:1546 OBJECT 0015010300170513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0601 = 1719060791310;
// N_GEN 1533 resurs.lst:1548 OBJECT 0031010000400016 [PROVED]
static const long long W_0602 = 412316991501;
// N_GEN 1535 resurs.lst:1550 OBJECT 0006000000400015 [PROVED]
static const long long W_0603 = 141288532992064;
// N_GEN 1537 resurs.lst:1552 OBJECT 4010011464360100 [PROVED]
static const long long W_0604 = 620899271267;
// N_GEN 1539 resurs.lst:1554 OBJECT 0011022036601143 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0605 = 2063329263631;
// N_GEN 1541 resurs.lst:1556 OBJECT 0036015000400017 [PROVED]
static const long long W_0606 = 248352600006732;
// N_GEN 1543 resurs.lst:1558 OBJECT 7036003040120114 [PROVED]
static const long long W_0607 = 140738768818191;
// N_GEN 1545 resurs.lst:1560 OBJECT 4000011424450017 [PROVED]
static const long long W_0608 = 178464740115452;
// N_GEN 1547 resurs.lst:1562 OBJECT 5045001734101774 [PROVED]
static const long long W_0609 = 268967092473925;
// N_GEN 1549 resurs.lst:1564 OBJECT 7511771000150105 [PROVED]
static const long long W_0610 = 894502175337;
// N_GEN 1551 resurs.lst:1566 OBJECT 0015010437001151 [PROVED]
static const long long W_0611 = 552188547699;
// N_GEN 1553 resurs.lst:1568 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0612 = 2062574288911;
// N_GEN 1555 resurs.lst:1570 OBJECT 0036007300400017 [PROVED]
static const long long W_0613 = 176477982200828;
// N_GEN 1557 resurs.lst:1572 OBJECT 5010057334111774 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0614 = 175928224403471;
// N_GEN 1559 resurs.lst:1576 OBJECT 5000057324450017 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0615 = 178464740115452;
// N_GEN 1561 resurs.lst:1578 OBJECT 5045001734101774 [PROVED]
static const long long W_0616 = 268967093010432;
// N_GEN 1563 resurs.lst:1580 OBJECT 7511771002200000 [PROVED]
static const long long W_0617 = 268348624502811;
// N_GEN 1564 resurs.lst:1582 OBJECT 7500771034100033 [PROVED]
static const long long W_0618 = 688837659262;
// N_GEN 1566 resurs.lst:1584 OBJECT 0012014173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0619 = 123695525591656;
// N_GEN 1568 resurs.lst:1586 OBJECT 3410003367175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0620 = 123695525562702;
// N_GEN 1570 resurs.lst:1588 OBJECT 3410003367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0621 = 213580394938381;
// N_GEN 1572 resurs.lst:1590 OBJECT 6044001744440015 [PROVED]
static const long long W_0622 = 4978334066478;
// N_GEN 1575 resurs.lst:1593 OBJECT 0110343365263456 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 00000
static const long long W_0623 = 689139912761;
// N_GEN 1577 resurs.lst:1595 OBJECT 0012016374110071 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0624 = 263883747622915;
// N_GEN 1579 resurs.lst:1597 OBJECT 7400007102400003 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0625 = 206708186611712;
// N_GEN 1581 resurs.lst:1599 OBJECT 5700000002200000 [PROVED]
static const long long W_0626 = 141425782030401;
// N_GEN 1582 resurs.lst:1601 OBJECT 4012010140000101 [TESTED] N2 L:
// +СОСТАВ/МДР=000101 +extra 20000
static const long long W_0627 = 123695511232588;
// N_GEN 1584 resurs.lst:1603 OBJECT 3410003300360114 [PROVED]
static const long long W_0628 = 623273705484;
// N_GEN 1586 resurs.lst:1605 OBJECT 0011043600400014 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0629 = 551697899536;
// N_GEN 1588 resurs.lst:1607 OBJECT 0010016360360020 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0630 = 177983579268892;
// N_GEN 1590 resurs.lst:1609 OBJECT 5036001001123434 [TESTED] N2 R:
// +ДИСКИ/КУСКИ=073434 +extra 20000
static const long long W_0631 = 4428581085299;
// N_GEN 1592 resurs.lst:1611 OBJECT 0100343400120163 [TESTED] N2 L:
// +ДИСКИ/КУСКИ=073434 +extra 00000
static const long long W_0632 = 5078748761725;
// N_GEN 1594 resurs.lst:1613 OBJECT 0111717501007175 [TESTED] N2 L:
// +МОТТ/ИСКУС=077175 +extra 10000
static const long long W_0633 = 136349877862400;
// N_GEN 1596 resurs.lst:1615 OBJECT 3700115602200000 [PROVED]
static const long long W_0634 = 123696257401470;
// N_GEN 1597 resurs.lst:1617 OBJECT 3410010736701176 [PROVED]
static const long long W_0635 = 123695468839392;
// N_GEN 1599 resurs.lst:1619 OBJECT 3410003036600740 [PROVED]
static const long long W_0636 = 619607425662;
// N_GEN 1601 resurs.lst:1621 OBJECT 0011010336601176 [PROVED]
static const long long W_0637 = 133049585893376;
// N_GEN 1603 resurs.lst:1623 OBJECT 3620100523400000 [PROVED]
static const long long W_0638 = 63772403958403;
// N_GEN 1605 resurs.lst:1625 OBJECT 1640005337001203 [PROVED]
static const long long W_0639 = 63772471067267;
// N_GEN 1607 resurs.lst:1627 OBJECT 1640005737001203 [PROVED]
static const long long W_0640 = 123712162201687;
// N_GEN 1609 resurs.lst:1629 OBJECT 3410177336700127 [PROVED]
static const long long W_0641 = 123695468871721;
// N_GEN 1611 resurs.lst:1631 OBJECT 3410003036700051 [PROVED]
static const long long W_0642 = 11012354605839;
// N_GEN 1613 resurs.lst:1633 OBJECT 0240200337001417 [PROVED]
static const long long W_0643 = 11012346511650;
// N_GEN 1615 resurs.lst:1635 OBJECT 0240200300100442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0644 = 620312068742;
// N_GEN 1617 resurs.lst:1637 OBJECT 0011015536601206 [PROVED]
static const long long W_0645 = 895213144455;
// N_GEN 1619 resurs.lst:1641 OBJECT 0015015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0646 = 55250718917308;
// N_GEN 1621 resurs.lst:1643 OBJECT 1444001736301274 [PROVED]
static const long long W_0647 = 10465004093440;
// N_GEN 1623 resurs.lst:1645 OBJECT 0230222266400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0648 = 133041610162176;
// N_GEN 1625 resurs.lst:1647 OBJECT 3620005172400000 [PROVED]
static const long long W_0649 = 13226285268992;
// N_GEN 1627 resurs.lst:1649 OBJECT 0300357402200000 [TESTED] N2 L:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0650 = 29139055280131;
// N_GEN 1628 resurs.lst:1651 OBJECT 0650016702400003 [PROVED]
static const long long W_0651 = 2336479007066;
// N_GEN 1630 resurs.lst:1653 OBJECT 0042000100050532 [TESTED] N2 R:
// +ДИСП70/П60=000531 +literal 00001 +extra 50000
static const long long W_0652 = 46179513238158;
// N_GEN 1632 resurs.lst:1655 OBJECT 1240000136701216 [PROVED]
static const long long W_0653 = 46179490136008;
// N_GEN 1634 resurs.lst:1657 OBJECT 1240000006577710 [PROVED]
static const long long W_0654 = 2336486326296;
// N_GEN 1636 resurs.lst:1659 OBJECT 0042000134000030 [PROVED]
static const long long W_0655 = 275427626745854;
// N_GEN 1638 resurs.lst:1661 OBJECT 7647777566477776 [PROVED]
static const long long W_0656 = 150633108766780;
// N_GEN 1640 resurs.lst:1663 OBJECT 4220000074100074 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0657 = 234639130222662;
// N_GEN 1642 resurs.lst:1665 OBJECT 6526345600360106 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0658 = 621050299042;
// N_GEN 1644 resurs.lst:1667 OBJECT 0011023136701242 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0659 = 150633108766780;
// N_GEN 1646 resurs.lst:1669 OBJECT 4220000074100074 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0660 = 234639137480728;
// N_GEN 1648 resurs.lst:1671 OBJECT 6526345634120030 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0661 = 620530205346;
// N_GEN 1650 resurs.lst:1673 OBJECT 0011017236701242 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0662 = 2336713912651;
// N_GEN 1652 resurs.lst:1675 OBJECT 0042001700130513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0663 = 2062631829532;
// N_GEN 1654 resurs.lst:1677 OBJECT 0036007634000034 [PROVED]
static const long long W_0664 = 2336680358219;
// N_GEN 1656 resurs.lst:1679 OBJECT 0042001500130513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0665 = 124039132610588;
// N_GEN 1658 resurs.lst:1681 OBJECT 3415003434000034 [PROVED]
static const long long W_0666 = 81913365200896;
// N_GEN 1660 resurs.lst:1683 OBJECT 2247776102200000 [PROVED]
static const long long W_0667 = 186917044420608;
// N_GEN 1661 resurs.lst:1685 OBJECT 5240000402200000 [PROVED]
static const long long W_0668 = 150633097232440;
// N_GEN 1662 resurs.lst:1687 OBJECT 4220000020100070 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0669 = 177984660086812;
// N_GEN 1664 resurs.lst:1689 OBJECT 5036011034120034 [PROVED]
static const long long W_0670 = 623281636005;
// N_GEN 1666 resurs.lst:1691 OBJECT 0011043636601245 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0671 = 133052209430528;
// N_GEN 1668 resurs.lst:1693 OBJECT 3620124153400000 [PROVED]
static const long long W_0672 = 186916984849052;
// N_GEN 1670 resurs.lst:1695 OBJECT 5240000037001234 [PROVED]
static const long long W_0673 = 133052102574080;
// N_GEN 1672 resurs.lst:1697 OBJECT 3620123323700000 [PROVED]
static const long long W_0674 = 133051927461888;
// N_GEN 1674 resurs.lst:1699 OBJECT 3620122067700000 [PROVED]
static const long long W_0675 = 240243265045136;
// N_GEN 1676 resurs.lst:1701 OBJECT 6647777636201220 [PROVED]
static const long long W_0676 = 280925229023942;
// N_GEN 1678 resurs.lst:1703 OBJECT 7770000037001306 [PROVED]
static const long long W_0677 = 81913872273412;
// N_GEN 1680 resurs.lst:1707 OBJECT 2250001720450004 [PROVED]
static const long long W_0678 = 81914026853032;
// N_GEN 1682 resurs.lst:1709 OBJECT 2250003036201250 [PROVED]
static const long long W_0679 = 191315028115457;
// N_GEN 1684 resurs.lst:1711 OBJECT 5340000022500001 [PROVED]
static const long long W_0680 = 141287919489083;
// N_GEN 1686 resurs.lst:1713 OBJECT 4010005020110073 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0681 = 135251396985506;
// N_GEN 1688 resurs.lst:1715 OBJECT 3660125336201242 [PROVED]
static const long long W_0682 = 51127298818732;
// N_GEN 1690 resurs.lst:1717 OBJECT 1350000037001254 [PROVED]
static const long long W_0683 = 133052217819136;
// N_GEN 1692 resurs.lst:1719 OBJECT 3620124213400000 [PROVED]
static const long long W_0684 = 141288137592875;
// N_GEN 1695 resurs.lst:1722 OBJECT 4010006520110053 [PROVED]
static const long long W_0685 = 135801001246745;
// N_GEN 1697 resurs.lst:1724 OBJECT 3670124234100031 [PROVED]
static const long long W_0686 = 619784036413;
// N_GEN 1699 resurs.lst:1726 OBJECT 0011011600360075 [PROVED]
static const long long W_0687 = 123145705103364;
// N_GEN 1701 resurs.lst:1728 OBJECT 3400003000420004 [PROVED]
static const long long W_0688 = 2062464110616;
// N_GEN 1703 resurs.lst:1730 OBJECT 0036006434150030 [PROVED]
static const long long W_0689 = 123145712336921;
// N_GEN 1705 resurs.lst:1732 OBJECT 3400003034100031 [PROVED]
static const long long W_0690 = 2063060734104;
// N_GEN 1707 resurs.lst:1734 OBJECT 0036013000110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0691 = 124039065501720;
// N_GEN 1709 resurs.lst:1736 OBJECT 3415003034000030 [PROVED]
static const long long W_0692 = 123695477678132;
// N_GEN 1711 resurs.lst:1738 OBJECT 3410003100360064 [PROVED]
static const long long W_0693 = 631669575704;
// N_GEN 1713 resurs.lst:1740 OBJECT 0011142234150030 [TESTED] N2 L:
// +ДИСП70/Е35П31=001422 +extra 10000
static const long long W_0694 = 140737502645008;
// N_GEN 1715 resurs.lst:1742 OBJECT 4000000066405420 [TESTED] N2 R:
// +ВЗУ/АНВО1Е=005420 +extra 00000
static const long long W_0695 = 2336688701443;
// N_GEN 1717 resurs.lst:1744 OBJECT 0042001540000003 [PROVED]
static const long long W_0696 = 141287328092940;
// N_GEN 1719 resurs.lst:1746 OBJECT 4010000500111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0697 = 898109538309;
// N_GEN 1721 resurs.lst:1748 OBJECT 0015043340000005 [TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 50000
static const long long W_0698 = 136340130299904;
// N_GEN 1723 resurs.lst:1750 OBJECT 3700005102200000 [PROVED]
static const long long W_0699 = 54;
// N_GEN 1728 resurs.lst:1756 OBJECT 0000000000000066 [PROVED]
static const long long W_0700 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0701 = 133052848799744;
// N_GEN 1734 resurs.lst:1762 OBJECT 3620130762400000 [PROVED]
static const long long W_0702 = 141287848185974;
// N_GEN 1736 resurs.lst:1764 OBJECT 4010004400110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0703 = 123157054783503;
// N_GEN 1738 resurs.lst:1766 OBJECT 3400127440100017 [PROVED]
static const long long W_0704 = 345518080709;
// N_GEN 1740 resurs.lst:1768 OBJECT 0005016236701305 [TESTED] N2 L:
// +ДИСП70/МИНЗ=000162 +extra 50000
static const long long W_0705 = 372512588485;
// N_GEN 1742 resurs.lst:1772 OBJECT 0005327336601305 [TESTED] N2 L:
// +ДИСП70/МАКЗ=003273 +extra 50000
static const long long W_0706 = 151183107424256;
// N_GEN 1744 resurs.lst:1774 OBJECT 4230001732400000 [PROVED]
static const long long W_0707 = 116018115117056;
// N_GEN 1746 resurs.lst:1776 OBJECT 3230222242400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0708 = 224300372656128;
// N_GEN 1748 resurs.lst:1778 OBJECT 6300000002200000 [PROVED]
static const long long W_0709 = 551591871164;
// N_GEN 1749 resurs.lst:1780 OBJECT 0010015534001274 [TESTED] N2 L:
// +ДИСП70/НЗАРХ=000155 +extra 00000
static const long long W_0710 = 63772286517891;
// N_GEN 1751 resurs.lst:1782 OBJECT 1640004437001203 [PROVED]
static const long long W_0711 = 141287848186636;
// N_GEN 1753 resurs.lst:1784 OBJECT 4010004400111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0712 = 124050407948324;
// N_GEN 1755 resurs.lst:1786 OBJECT 3415127440000044 [PROVED]
static const long long W_0713 = 551591871164;
// N_GEN 1757 resurs.lst:1788 OBJECT 0010015534001274 [TESTED] N2 L:
// +ДИСП70/НЗАРХ=000155 +extra 00000
static const long long W_0714 = 136351589138432;
// N_GEN 1759 resurs.lst:1790 OBJECT 3700132402200000 [PROVED]
static const long long W_0715 = 123145738641479;
// N_GEN 1764 resurs.lst:1796 OBJECT 3400003200360107 [PROVED]
static const long long W_0716 = 135252688273434;
// N_GEN 1766 resurs.lst:1798 OBJECT 3660137034100032 [PROVED]
static const long long W_0717 = 2062809169925;
// N_GEN 1768 resurs.lst:1800 OBJECT 0036011100400005 [PROVED]
static const long long W_0718 = 2062674952196;
// N_GEN 1770 resurs.lst:1802 OBJECT 0036010100400004 [PROVED]
static const long long W_0719 = 347799781417;
// N_GEN 1772 resurs.lst:1804 OBJECT 0005037236700051 [TESTED] N2 L:
// +ДИСП70/ПР14=000372 +extra 50000
static const long long W_0720 = 345450938409;
// N_GEN 1774 resurs.lst:1806 OBJECT 0005015636600051 [PROVED]
static const long long W_0721 = 106103979417698;
// N_GEN 1776 resurs.lst:1808 OBJECT 3010010200120142 [TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0722 = 135251699466293;
// N_GEN 1778 resurs.lst:1810 OBJECT 3660127540100065 [TESTED] N2 R:
// +БОЭК1/АРХМЛ=000065 +extra 00000
static const long long W_0723 = 88580135027436;
// N_GEN 1780 resurs.lst:1812 OBJECT 2411005336701354 [PROVED]
static const long long W_0724 = 141287848185961;
// N_GEN 1783 resurs.lst:1815 OBJECT 4010004400110151 [PROVED]
static const long long W_0725 = 2062783415141;
// N_GEN 1785 resurs.lst:1817 OBJECT 0036010736201545 [PROVED]
static const long long W_0726 = 9895615954944;
// N_GEN 1787 resurs.lst:1820 OBJECT 0220000053100000 [PROVED]
static const long long W_0727 = 135252160446520;
// N_GEN 1789 resurs.lst:1822 OBJECT 3660133076500070 [PROVED]
static const long long W_0728 = 141287848186190;
// N_GEN 1792 resurs.lst:1825 OBJECT 4010004400110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0729 = 692806419201;
// N_GEN 1794 resurs.lst:1827 OBJECT 0012051636601401 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 20000
static const long long W_0730 = 692798480442;
// N_GEN 1796 resurs.lst:1829 OBJECT 0012051600360072 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 20000
static const long long W_0731 = 234639137439770;
// N_GEN 1800 resurs.lst:1833 OBJECT 6526345634000032 [TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0732 = 141288339968059;
// N_GEN 1802 resurs.lst:1837 OBJECT 4010010124110073 [TESTED] N2 L:
// +СОСТАВ/МДР=000101 +extra 00000
static const long long W_0733 = 135790373929113;
// N_GEN 1804 resurs.lst:1839 OBJECT 3670005100100231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 00000
static const long long W_0734 = 2062571366190;
// N_GEN 1806 resurs.lst:1841 OBJECT 0036007265263456 [TESTED] N2 R:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0735 = 689126281273;
// N_GEN 1808 resurs.lst:1843 OBJECT 0012016310110071 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0736 = 124039093813305;
// N_GEN 1810 resurs.lst:1845 OBJECT 3415003210000071 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0737 = 136340130299904;
// N_GEN 1812 resurs.lst:1847 OBJECT 3700005102200000 [PROVED]
static const long long W_0738 = 187466706911705;
// N_GEN 1817 resurs.lst:1853 OBJECT 5247777636200731 [PROVED]
static const long long W_0739 = 222101356937958;
// N_GEN 1819 resurs.lst:1855 OBJECT 6240000037001346 [PROVED]
static const long long W_0740 = 186916984652256;
// N_GEN 1821 resurs.lst:1857 OBJECT 5240000036200740 [PROVED]
static const long long W_0741 = 222101349400576;
// N_GEN 1823 resurs.lst:1859 OBJECT 6240000002200000 [PROVED]
static const long long W_0742 = 141288536137786;
// N_GEN 1824 resurs.lst:1861 OBJECT 4010011500360072 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0743 = 185817472487453;
// N_GEN 1826 resurs.lst:1863 OBJECT 5220000034150035 [PROVED]
static const long long W_0744 = 140738788131558;
// N_GEN 1828 resurs.lst:1865 OBJECT 4000011536201346 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0745 = 192964304044032;
// N_GEN 1830 resurs.lst:1867 OBJECT 5370000063000000 [PROVED]
static const long long W_0746 = 141287252557901;
// N_GEN 1836 resurs.lst:1873 OBJECT 4010000040000115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0747 = 136352008568832;
// N_GEN 1838 resurs.lst:1875 OBJECT 3700135502200000 [PROVED]
static const long long W_0748 = 141287856537677;
// N_GEN 1839 resurs.lst:1877 OBJECT 4010004440000115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0749 = 141287260984077;
// N_GEN 1842 resurs.lst:1880 OBJECT 4010000100111415 [TESTED] N2 R:
// +ДИСП70/Е48П9=001415 +extra 10000
static const long long W_0750 = 898319294578;
// N_GEN 1844 resurs.lst:1882 OBJECT 0015045000120162 [TESTED] N2 L:
// +ДИСП70/П23=000450 +extra 50000
static const long long W_0751 = 140737505166860;
// N_GEN 1846 resurs.lst:1884 OBJECT 4000000100103014 [TESTED] N2 R:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0752 = 9895620151757;
// N_GEN 1848 resurs.lst:1887 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0753 = 106103979431428;
// N_GEN 1849 resurs.lst:1888 OBJECT 3010010200153004 [TESTED] N2 R:
// +ДИСП70/Ш1=003004 +extra 50000
static const long long W_0754 = 25845039160;
// N_GEN 1851 resurs.lst:1890 OBJECT 0000300437000070 [TESTED] N2 L:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0755 = 123695460851712;
// N_GEN 1857 resurs.lst:1896 OBJECT 3410003000220000 [PROVED]
static const long long W_0756 = 2061911511117;
// N_GEN 1859 resurs.lst:1898 OBJECT 0036002340150115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 50000
static const long long W_0757 = 140738788622337;
// N_GEN 1861 resurs.lst:1902 OBJECT 4000011540100001 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0758 = 631578350198;
// N_GEN 1863 resurs.lst:1904 OBJECT 0011141500151166 [TESTED] N2 L:
// +ДИСП70/Е48П9=001415 +extra 10000
static const long long W_0759 = 136352042123264;
// N_GEN 1865 resurs.lst:1906 OBJECT 3700135702200000 [PROVED]
static const long long W_0760 = 574116368502;
// N_GEN 1870 resurs.lst:1912 OBJECT 0010265400110166 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0761 = 2199041835008;
// N_GEN 1872 resurs.lst:1914 OBJECT 0040000106700000 [PROVED]
static const long long W_0762 = 9895619103054;
// N_GEN 1874 resurs.lst:1917 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0763 = 2062523957249;
// N_GEN 1875 resurs.lst:1918 OBJECT 0036007000400001 [PROVED]
static const long long W_0764 = 20066329428039;
// N_GEN 1877 resurs.lst:1920 OBJECT 0444001634000107 [PROVED]
static const long long W_0765 = 917713716652;
// N_GEN 1879 resurs.lst:1922 OBJECT 0015265400002654 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +extra 50000
static const long long W_0766 = 123696249430078;
// N_GEN 1881 resurs.lst:1924 OBJECT 3410010700360076 [PROVED]
static const long long W_0767 = 124043520954756;
// N_GEN 1883 resurs.lst:1926 OBJECT 3415044200150604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0768 = 123146494282366;
// N_GEN 1885 resurs.lst:1928 OBJECT 3400010703005176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0769 = 2336697114624;
// N_GEN 1892 resurs.lst:1935 OBJECT 0042001600060000 [PROVED]
static const long long W_0770 = 2199265509402;
// N_GEN 1894 resurs.lst:1937 OBJECT 0040001634100032 [PROVED]
static const long long W_0771 = 2062691639627;
// N_GEN 1896 resurs.lst:1939 OBJECT 0036010200120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0772 = 2199274946891;
// N_GEN 1898 resurs.lst:1941 OBJECT 0040001700100513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0773 = 273778411167782;
// N_GEN 1900 resurs.lst:1943 OBJECT 7620000074360046 [PROVED]
static const long long W_0774 = 689133125632;
// N_GEN 1902 resurs.lst:1945 OBJECT 0012016342200000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0775 = 229317355831296;
// N_GEN 1904 resurs.lst:1947 OBJECT 6411003342200000 [PROVED]
static const long long W_0776 = 228698871595294;
// N_GEN 1906 resurs.lst:1949 OBJECT 6400003300100436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0777 = 11012361281592;
// N_GEN 1908 resurs.lst:1951 OBJECT 0240200370360070 [PROVED]
static const long long W_0778 = 689128378397;
// N_GEN 1910 resurs.lst:1953 OBJECT 0012016320110035 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0779 = 70369232961551;
// N_GEN 1912 resurs.lst:1955 OBJECT 2000003510440017 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0780 = 2336553435165;
// N_GEN 1914 resurs.lst:1957 OBJECT 0042000534000035 [PROVED]
static const long long W_0781 = 123695501672484;
// N_GEN 1916 resurs.lst:1959 OBJECT 3410003234000044 [PROVED]
static const long long W_0782 = 133050431995904;
// N_GEN 1918 resurs.lst:1961 OBJECT 3620106757100000 [PROVED]
static const long long W_0783 = 551081268287;
// N_GEN 1920 resurs.lst:1963 OBJECT 0010011700152077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0784 = 18244960297;
// N_GEN 1922 resurs.lst:1967 OBJECT 0000207737000051 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0785 = 123695478210563;
// N_GEN 1928 resurs.lst:1973 OBJECT 3410003102400003 [PROVED]
static const long long W_0786 = 620136357955;
// N_GEN 1930 resurs.lst:1975 OBJECT 0011014300360103 [PROVED]
static const long long W_0787 = 124039082278937;
// N_GEN 1932 resurs.lst:1977 OBJECT 3415003134000031 [PROVED]
static const long long W_0788 = 2062859407482;
// N_GEN 1934 resurs.lst:1979 OBJECT 0036011400110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0789 = 2062380171291;
// N_GEN 1936 resurs.lst:1981 OBJECT 0036005734000033 [PROVED]
static const long long W_0790 = 123695477678180;
// N_GEN 1938 resurs.lst:1983 OBJECT 3410003100360144 [PROVED]
static const long long W_0791 = 620522242063;
// N_GEN 1940 resurs.lst:1985 OBJECT 0011017200400017 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0792 = 2062716437190;
// N_GEN 1942 resurs.lst:1987 OBJECT 0036010336601306 [PROVED]
static const long long W_0793 = 757826969667;
// N_GEN 1944 resurs.lst:1989 OBJECT 0013016200360103 [PROVED]
static const long long W_0794 = 135801597992975;
// N_GEN 1946 resurs.lst:1991 OBJECT 3670130600420017 [PROVED]
static const long long W_0795 = 349343253341;
// N_GEN 1948 resurs.lst:1993 OBJECT 0005052636601535 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0796 = 123695477678168;
// N_GEN 1950 resurs.lst:1995 OBJECT 3410003100360130 [PROVED]
static const long long W_0797 = 624062234628;
// N_GEN 1952 resurs.lst:1997 OBJECT 0011051500400004 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0798 = 123695477678101;
// N_GEN 1954 resurs.lst:1999 OBJECT 3410003100360025 [PROVED]
static const long long W_0799 = 894510866501;
// N_GEN 1956 resurs.lst:2001 OBJECT 0015010500120105 [PROVED]
static const long long W_0800 = 124330620014619;
// N_GEN 1958 resurs.lst:2003 OBJECT 3421177234150033 [PROVED]
static const long long W_0801 = 123145762668569;
// N_GEN 1960 resurs.lst:2005 OBJECT 3400003334100031 [PROVED]
static const long long W_0802 = 620220244014;
// N_GEN 1962 resurs.lst:2007 OBJECT 0011015000360056 [PROVED]
static const long long W_0803 = 124039115833371;
// N_GEN 1964 resurs.lst:2009 OBJECT 3415003334000033 [PROVED]
static const long long W_0804 = 123695477608600;
// N_GEN 1966 resurs.lst:2011 OBJECT 3410003100150230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 50000
static const long long W_0805 = 689752244249;
// N_GEN 1968 resurs.lst:2013 OBJECT 0012023034000031 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 20000
static const long long W_0806 = 2336529440817;
// N_GEN 1970 resurs.lst:2015 OBJECT 0042000400360061 [PROVED]
static const long long W_0807 = 123145705103375;
// N_GEN 1972 resurs.lst:2017 OBJECT 3400003000420017 [PROVED]
static const long long W_0808 = 124039065501720;
// N_GEN 1974 resurs.lst:2019 OBJECT 3415003034000030 [PROVED]
static const long long W_0809 = 2336596549663;
// N_GEN 1976 resurs.lst:2021 OBJECT 0042001000360037 [PROVED]
static const long long W_0810 = 124039065501720;
// N_GEN 1978 resurs.lst:2023 OBJECT 3415003034000030 [PROVED]
static const long long W_0811 = 123695712473193;
// N_GEN 1980 resurs.lst:2025 OBJECT 3410004700110151 [PROVED]
static const long long W_0812 = 135803920482331;
// N_GEN 1982 resurs.lst:2027 OBJECT 3670152034100033 [PROVED]
static const long long W_0813 = 620110775097;
// N_GEN 1984 resurs.lst:2031 OBJECT 0011014136701471 [PROVED]
static const long long W_0814 = 11012346774609;
// N_GEN 1986 resurs.lst:2033 OBJECT 0240200301102121 [TESTED] N2 R:
// +КИТ/ТРТЕСТ=072121 +extra 00000
static const long long W_0815 = 135253762023448;
// N_GEN 1988 resurs.lst:2035 OBJECT 3660147034120030 [PROVED]
static const long long W_0816 = 2063203009222;
// N_GEN 1990 resurs.lst:2037 OBJECT 0036014036701306 [PROVED]
static const long long W_0817 = 123695461082193;
// N_GEN 1992 resurs.lst:2039 OBJECT 3410003001122121 [TESTED] N2 R:
// +КИТ/ТРТЕСТ=072121 +extra 20000
static const long long W_0818 = 2062364115792;
// N_GEN 1994 resurs.lst:2041 OBJECT 0036005636601520 [PROVED]
static const long long W_0819 = 4966341279758;
// N_GEN 1996 resurs.lst:2043 OBJECT 0110212100400016 [TESTED] N2 L:
// +КИТ/ТРТЕСТ=072121 +extra 00000
static const long long W_0820 = 133054746984448;
// N_GEN 1998 resurs.lst:2045 OBJECT 3620147073400000 [PROVED]
static const long long W_0821 = 2062909833229;
// N_GEN 2000 resurs.lst:2047 OBJECT 0036011700400015 [PROVED]
static const long long W_0822 = 246849500913731;
// N_GEN 2002 resurs.lst:2049 OBJECT 7010104064120103 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0823 = 246299732017152;
// N_GEN 2004 resurs.lst:2051 OBJECT 7000104002200000 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0824 = 549756077137;
// N_GEN 2005 resurs.lst:2053 OBJECT 0010000001002121 [TESTED] N2 R:
// +КИТ/ТРТЕСТ=072121 +extra 00000
static const long long W_0825 = 2336713904755;
// N_GEN 2007 resurs.lst:2055 OBJECT 0042001700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0826 = 2199242015747;
// N_GEN 2009 resurs.lst:2057 OBJECT 0040001502402003 [PROVED]
static const long long W_0827 = 264441677516867;
// N_GEN 2011 resurs.lst:2059 OBJECT 7410104020110103 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0828 = 135803861876737;
// N_GEN 2013 resurs.lst:2061 OBJECT 3670151474440001 [PROVED]
static const long long W_0829 = 29686688268301;
// N_GEN 2015 resurs.lst:2063 OBJECT 0657777040440015 [PROVED]
static const long long W_0830 = 9895613885869;
// N_GEN 2017 resurs.lst:2066 OBJECT 0220000043166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0831 = 231172454096897;
// N_GEN 2018 resurs.lst:2067 OBJECT 6444001000420001 [PROVED]
static const long long W_0832 = 2062574288909;
// N_GEN 2020 resurs.lst:2069 OBJECT 0036007300400015 [PROVED]
static const long long W_0833 = 72911583577090;
// N_GEN 2023 resurs.lst:2072 OBJECT 2045001502402002 [ASSUMED]
static const long long W_0834 = 229282534786051;
// N_GEN 2026 resurs.lst:2074 OBJECT 6410400002402003 [ASSUMED]
static const long long W_0835 = 648330052438;
// N_GEN 2028 resurs.lst:2075 OBJECT 0011336336701526 [TESTED] N2 L:
// +ДИСП70/КДД=003363 +extra 10000
static const long long W_0836 = 266356783678140;
// N_GEN 2030 resurs.lst:2077 OBJECT 7444000536301274 [PROVED]
static const long long W_0837 = 274877921396948;
// N_GEN 2032 resurs.lst:2079 OBJECT 7640000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0838 = 90435097362431;
// N_GEN 2034 resurs.lst:2081 OBJECT 2444001766477777 [PROVED]
static const long long W_0839 = 229254684016796;
// N_GEN 2036 resurs.lst:2083 OBJECT 6410060400200234 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +literal 00001 +extra 00000
static const long long W_0840 = 2063370027034;
// N_GEN 2038 resurs.lst:2085 OBJECT 0036015234000032 [PROVED]
static const long long W_0841 = 2336721248282;
// N_GEN 2040 resurs.lst:2087 OBJECT 0042001734120032 [PROVED]
static const long long W_0842 = 135254232335175;
// N_GEN 2042 resurs.lst:2089 OBJECT 3660152436201507 [PROVED]
static const long long W_0843 = 245740856935248;
// N_GEN 2044 resurs.lst:2091 OBJECT 6770000037001520 [PROVED]
static const long long W_0844 = 123695511146593;
// N_GEN 2046 resurs.lst:2093 OBJECT 3410003300110141 [PROVED]
static const long long W_0845 = 135803917336643;
// N_GEN 2048 resurs.lst:2097 OBJECT 3670152020100103 [PROVED]
static const long long W_0846 = 264579127968288;
// N_GEN 2050 resurs.lst:2099 OBJECT 7412104074001040 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 20000
static const long long W_0847 = 123695461041233;
// N_GEN 2052 resurs.lst:2101 OBJECT 3410003001002121 [TESTED] N2 R:
// +КИТ/ТРТЕСТ=072121 +extra 00000
static const long long W_0848 = 2336529440830;
// N_GEN 2054 resurs.lst:2103 OBJECT 0042000400360076 [PROVED]
static const long long W_0849 = 894812868702;
// N_GEN 2056 resurs.lst:2105 OBJECT 0015012700150136 [PROVED]
static const long long W_0850 = 688787161092;
// N_GEN 2058 resurs.lst:2107 OBJECT 0012013672400004 [PROVED]
static const long long W_0851 = 136354223161344;
// N_GEN 2060 resurs.lst:2109 OBJECT 3700156102200000 [PROVED]
static const long long W_0852 = 2336529440830;
// N_GEN 2061 resurs.lst:2111 OBJECT 0042000400360076 [PROVED]
static const long long W_0853 = 894988714833;
// N_GEN 2063 resurs.lst:2113 OBJECT 0015014137001521 [PROVED]
static const long long W_0854 = 549756469251;
// N_GEN 2065 resurs.lst:2115 OBJECT 0010000002400003 [PROVED]
static const long long W_0855 = 140737496481833;
// N_GEN 2067 resurs.lst:2117 OBJECT 4000000037000051 [PROVED]
static const long long W_0856 = 123145762668569;
// N_GEN 2069 resurs.lst:2119 OBJECT 3400003334100031 [PROVED]
static const long long W_0857 = 2063262060666;
// N_GEN 2071 resurs.lst:2121 OBJECT 0036014400110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0858 = 2199107162454;
// N_GEN 2073 resurs.lst:2123 OBJECT 0040000500050526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0859 = 135801597976645;
// N_GEN 2075 resurs.lst:2125 OBJECT 3670130600360105 [PROVED]
static const long long W_0860 = 135801605981023;
// N_GEN 2077 resurs.lst:2127 OBJECT 3670130637001537 [PROVED]
static const long long W_0861 = 123695477592178;
// N_GEN 2079 resurs.lst:2129 OBJECT 3410003100110162 [PROVED]
static const long long W_0862 = 135251857915909;
// N_GEN 2081 resurs.lst:2131 OBJECT 3660130674440005 [PROVED]
static const long long W_0863 = 141288138641451;
// N_GEN 2083 resurs.lst:2133 OBJECT 4010006524110053 [TESTED] N2 L:
// +БОЭК1/АРХМЛ=000065 +extra 00000
static const long long W_0864 = 135790374035461;
// N_GEN 2085 resurs.lst:2135 OBJECT 3670005100420005 [PROVED]
static const long long W_0865 = 2062674952196;
// N_GEN 2087 resurs.lst:2137 OBJECT 0036010100400004 [PROVED]
static const long long W_0866 = 2336546132082;
// N_GEN 2089 resurs.lst:2139 OBJECT 0042000500110162 [PROVED]
static const long long W_0867 = 2062632420207;
// N_GEN 2091 resurs.lst:2141 OBJECT 0036007636201557 [PROVED]
static const long long W_0868 = 186916977311744;
// N_GEN 2093 resurs.lst:2143 OBJECT 5240000002200000 [PROVED]
static const long long W_0869 = 2199266676740;
// N_GEN 2094 resurs.lst:2145 OBJECT 0040001640450004 [PROVED]
static const long long W_0870 = 70919001333832;
// N_GEN 2096 resurs.lst:2147 OBJECT 2010003570360110 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0871 = 623281635369;
// N_GEN 2098 resurs.lst:2149 OBJECT 0011043636600051 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0872 = 123145738555723;
// N_GEN 2100 resurs.lst:2151 OBJECT 3400003200110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0873 = 2199248732186;
// N_GEN 2102 resurs.lst:2153 OBJECT 0040001534100032 [PROVED]
static const long long W_0874 = 2062691729410;
// N_GEN 2104 resurs.lst:2155 OBJECT 0036010200400002 [PROVED]
static const long long W_0875 = 143280144678969;
// N_GEN 2106 resurs.lst:2157 OBJECT 4045000210100071 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0876 = 234639079805050;
// N_GEN 2108 resurs.lst:2161 OBJECT 6526345300110172 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0877 = 2199280189499;
// N_GEN 2110 resurs.lst:2163 OBJECT 0040001724100073 [PROVED]
static const long long W_0878 = 141356646006784;
// N_GEN 2112 resurs.lst:2165 OBJECT 4011005053000000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 10000
static const long long W_0879 = 135790381269017;
// N_GEN 2114 resurs.lst:2167 OBJECT 3670005134100031 [PROVED]
static const long long W_0880 = 757390676303;
// N_GEN 2116 resurs.lst:2169 OBJECT 0013013000110517 [TESTED] N2 R:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_0881 = 124039115833371;
// N_GEN 2118 resurs.lst:2171 OBJECT 3415003334000033 [PROVED]
static const long long W_0882 = 2336714522627;
// N_GEN 2120 resurs.lst:2173 OBJECT 0042001702400003 [PROVED]
static const long long W_0883 = 2061953470620;
// N_GEN 2122 resurs.lst:2175 OBJECT 0036002600210234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0884 = 124039108546637;
// N_GEN 2124 resurs.lst:2177 OBJECT 3415003300150115 [PROVED]
static const long long W_0885 = 123145763226557;
// N_GEN 2126 resurs.lst:2179 OBJECT 3400003336201675 [PROVED]
static const long long W_0886 = 68169728294937;
// N_GEN 2128 resurs.lst:2181 OBJECT 1740000034100031 [PROVED]
static const long long W_0887 = 620395987912;
// N_GEN 2130 resurs.lst:2183 OBJECT 0011016236701710 [PROVED]
static const long long W_0888 = 133056092045312;
// N_GEN 2132 resurs.lst:2185 OBJECT 3620161106400000 [PROVED]
static const long long W_0889 = 123695477678162;
// N_GEN 2135 resurs.lst:2188 OBJECT 3410003100360122 [PROVED]
static const long long W_0890 = 624069443608;
// N_GEN 2138 resurs.lst:2191 OBJECT 0011051534000030 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0891 = 692781711365;
// N_GEN 2140 resurs.lst:2193 OBJECT 0012051500400005 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0892 = 133042414419968;
// N_GEN 2142 resurs.lst:2195 OBJECT 3620013166400000 [PROVED]
static const long long W_0893 = 2336694770639;
// N_GEN 2144 resurs.lst:2197 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0894 = 108027283540180;
// N_GEN 2146 resurs.lst:2199 OBJECT 3044001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0895 = 123695460900918;
// N_GEN 2148 resurs.lst:2201 OBJECT 3410003000360066 [PROVED]
static const long long W_0896 = 2199242015744;
// N_GEN 2150 resurs.lst:2203 OBJECT 0040001502402000 [PROVED]
static const long long W_0897 = 229249013908483;
// N_GEN 2152 resurs.lst:2205 OBJECT 6410006202402003 [PROVED]
static const long long W_0898 = 141287786336323;
// N_GEN 2154 resurs.lst:2207 OBJECT 4010004024150103 [PROVED]
static const long long W_0899 = 140738032599064;
// N_GEN 2156 resurs.lst:2209 OBJECT 4000004034100030 [PROVED]
static const long long W_0900 = 624028680196;
// N_GEN 2158 resurs.lst:2211 OBJECT 0011051300400004 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0901 = 123695460900930;
// N_GEN 2160 resurs.lst:2213 OBJECT 3410003000360102 [PROVED]
static const long long W_0902 = 697714212874;
// N_GEN 2162 resurs.lst:2215 OBJECT 0012116300400012 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0903 = 143280287285272;
// N_GEN 2164 resurs.lst:2217 OBJECT 4045001250100030 [PROVED]
static const long long W_0904 = 71485890494464;
// N_GEN 2166 resurs.lst:2219 OBJECT 2020203307000000 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0905 = 2062692254723;
// N_GEN 2169 resurs.lst:2222 OBJECT 0036010202402003 [PROVED]
static const long long W_0906 = 19552829467;
// N_GEN 2171 resurs.lst:2226 OBJECT 0000221534100033 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0907 = 9895620151939;
// N_GEN 2173 resurs.lst:2229 OBJECT 0220000073105203 [TESTED] N2 R:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0908 = 123711558222746;
// N_GEN 2174 resurs.lst:2230 OBJECT 3410172736701632 [PROVED]
static const long long W_0909 = 123695511146593;
// N_GEN 2176 resurs.lst:2232 OBJECT 3410003300110141 [PROVED]
static const long long W_0910 = 135255389406166;
// N_GEN 2178 resurs.lst:2234 OBJECT 3660163134101726 [PROVED]
static const long long W_0911 = 135805146267680;
// N_GEN 2180 resurs.lst:2236 OBJECT 3670163140100040 [PROVED]
static const long long W_0912 = 88649257451552;
// N_GEN 2182 resurs.lst:2238 OBJECT 2412010340000040 [PROVED]
static const long long W_0913 = 123695460823154;
// N_GEN 2185 resurs.lst:2241 OBJECT 3410003000130162 [PROVED]
static const long long W_0914 = 133055840550912;
// N_GEN 2187 resurs.lst:2243 OBJECT 3620157207100000 [PROVED]
static const long long W_0915 = 123695460900918;
// N_GEN 2189 resurs.lst:2245 OBJECT 3410003000360066 [PROVED]
static const long long W_0916 = 2199092101113;
// N_GEN 2191 resurs.lst:2247 OBJECT 0040000406477771 [PROVED]
static const long long W_0917 = 133057433600007;
// N_GEN 2193 resurs.lst:2249 OBJECT 3620173104100007 [PROVED]
static const long long W_0918 = 11012334485504;
// N_GEN 2195 resurs.lst:2251 OBJECT 0240200222200000 [PROVED]
static const long long W_0919 = 17592304140291;
// N_GEN 2197 resurs.lst:2253 OBJECT 0400000702400003 [PROVED]
static const long long W_0920 = 133056293732352;
// N_GEN 2199 resurs.lst:2255 OBJECT 3620162507700000 [PROVED]
static const long long W_0921 = 550888014679;
// N_GEN 2201 resurs.lst:2257 OBJECT 0010010337001527 [PROVED]
static const long long W_0922 = 551676543831;
// N_GEN 2203 resurs.lst:2259 OBJECT 0010016237001527 [PROVED]
static const long long W_0923 = 246858652483329;
// N_GEN 2209 resurs.lst:2265 OBJECT 7010210222477401 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0924 = 624036676515;
// N_GEN 2211 resurs.lst:2267 OBJECT 0011051337001643 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0925 = 274877938435138;
// N_GEN 2217 resurs.lst:2273 OBJECT 7640000170102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0926 = 619918911668;
// N_GEN 2219 resurs.lst:2275 OBJECT 0011012602764264 [TESTED] N2 R:
// +ДМЛМБ/КСЧБ4=064264 +extra 00000
static const long long W_0927 = 10464226050048;
// N_GEN 2221 resurs.lst:2277 OBJECT 0230214436400000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0928 = 11012361192514;
// N_GEN 2223 resurs.lst:2279 OBJECT 0240200370102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0929 = 620093965211;
// N_GEN 2225 resurs.lst:2281 OBJECT 0011014036601633 [PROVED]
static const long long W_0930 = 81896453210443;
// N_GEN 2227 resurs.lst:2283 OBJECT 2247600100100513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0931 = 2062523834433;
// N_GEN 2229 resurs.lst:2285 OBJECT 0036007000020101 [PROVED]
static const long long W_0932 = 123917632013232;
// N_GEN 2231 resurs.lst:2287 OBJECT 3413172234001660 [PROVED]
static const long long W_0933 = 688536985699;
// N_GEN 2233 resurs.lst:2291 OBJECT 0012012000120143 [PROVED]
static const long long W_0934 = 123161322489421;
// N_GEN 2235 resurs.lst:2293 OBJECT 3400167270103115 [TESTED] N2 R:
// +ДИСП70/БМБ=003116 -literal 00001 +extra 00000
static const long long W_0935 = 246910949524439;
// N_GEN 2237 resurs.lst:2295 OBJECT 7011015734001727 [PROVED]
static const long long W_0936 = 549770495565;
// N_GEN 2239 resurs.lst:2297 OBJECT 0010000070003115 [TESTED] N2 R:
// +ДИСП70/БМБ=003116 -literal 00001 +extra 00000
static const long long W_0937 = 123711550908596;
// N_GEN 2241 resurs.lst:2299 OBJECT 3410172702764264 [TESTED] N2 R:
// +ДМЛМБ/КСЧБ4=064264 +extra 00000
static const long long W_0938 = 246858647638113;
// N_GEN 2243 resurs.lst:2301 OBJECT 7010210200110141 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0939 = 12544341214215;
// N_GEN 2245 resurs.lst:2303 OBJECT 0266426500102007 [TESTED] N2 L:
// +ДМЛМБ/СНМБ=064265 +extra 00000
static const long long W_0940 = 3823142547;
// N_GEN 2247 resurs.lst:2305 OBJECT 0000034370103223 [TESTED] N2 L:
// +ДИСП70/ИПОБМ=000337 +literal 00004 +extra 00000
static const long long W_0941 = 9895613861095;
// N_GEN 2249 resurs.lst:2308 OBJECT 0220000043106347 [TESTED] N2 R:
// +ВЗУ/ПРИП1С=006347 +extra 00000
static const long long W_0942 = 133056918323200;
// N_GEN 2250 resurs.lst:2309 OBJECT 3620167226400000 [PROVED]
static const long long W_0943 = 552150535430;
// N_GEN 2252 resurs.lst:2311 OBJECT 0010021657106406 [TESTED] N2 L:
// +ДИСП70/К2003=000216 +extra 00000
static const long long W_0944 = 10995154061311;
// N_GEN 2254 resurs.lst:2313 OBJECT 0240000220103777 [PROVED]
static const long long W_0945 = 2199031186352;
// N_GEN 2256 resurs.lst:2315 OBJECT 0040000036201660 [PROVED]
static const long long W_0946 = 87411175063555;
// N_GEN 2258 resurs.lst:2317 OBJECT 2370000002400003 [PROVED]
static const long long W_0947 = 151732753678338;
// N_GEN 2260 resurs.lst:2319 OBJECT 4240001070440002 [PROVED]
static const long long W_0948 = 152832105573146;
// N_GEN 2262 resurs.lst:2321 OBJECT 4257777727165432 [TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
static const long long W_0949 = 133040915350489;
// N_GEN 2264 resurs.lst:2323 OBJECT 3620000040001731 [PROVED]
static const long long W_0950 = 133040916300724;
// N_GEN 2266 resurs.lst:2325 OBJECT 3620000043501664 [PROVED]
static const long long W_0951 = 552167312646;
// N_GEN 2268 resurs.lst:2327 OBJECT 0010021757106406 [TESTED] N2 L:
// +ДИСП70/ПР13=000217 +extra 00000
static const long long W_0952 = 552339505379;
// N_GEN 2270 resurs.lst:2329 OBJECT 0010023200000343 [TESTED] N2 L:
// +ДИСП70/АПСЧБ=000232 +extra 00000
static const long long W_0953 = 13643836620800;
// N_GEN 2272 resurs.lst:2331 OBJECT 0306426402200000 [TESTED] N2 L:
// +ДМЛМБ/КСЧБ4=064264 +extra 00000
static const long long W_0954 = 11012333897727;
// N_GEN 2273 resurs.lst:2333 OBJECT 0240200220003777 [PROVED]
static const long long W_0955 = 11012347102351;
// N_GEN 2275 resurs.lst:2335 OBJECT 0240200302302217 [TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0956 = 257285729026991;
// N_GEN 2277 resurs.lst:2337 OBJECT 7240000037001657 [PROVED]
static const long long W_0957 = 123695494385731;
// N_GEN 2284 resurs.lst:2344 OBJECT 3410003200150103 [PROVED]
static const long long W_0958 = 1036345512000;
// N_GEN 2286 resurs.lst:2346 OBJECT 0017051300310100 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0959 = 412316991502;
// N_GEN 2288 resurs.lst:2348 OBJECT 0006000000400016 [PROVED]
static const long long W_0960 = 141288534040640;
// N_GEN 2290 resurs.lst:2350 OBJECT 4010011470360100 [PROVED]
static const long long W_0961 = 620899303465;
// N_GEN 2292 resurs.lst:2352 OBJECT 0011022036700051 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0962 = 35735098189611;
// N_GEN 2295 resurs.lst:2357 OBJECT 1010007165263453 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0963 = 2062363439131;
// N_GEN 2297 resurs.lst:2359 OBJECT 0036005634130033 [PROVED]
static const long long W_0964 = 624102998042;
// N_GEN 2299 resurs.lst:2361 OBJECT 0011051734000032 [TESTED] N2 L:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_0965 = 551685235023;
// N_GEN 2301 resurs.lst:2363 OBJECT 0010016300120517 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0966 = 123764237979674;
// N_GEN 2303 resurs.lst:2365 OBJECT 3411003334150032 [PROVED]
static const long long W_0967 = 895257150409;
// N_GEN 2305 resurs.lst:2367 OBJECT 0015016137001711 [PROVED]
static const long long W_0968 = 894987980827;
// N_GEN 2307 resurs.lst:2369 OBJECT 0015014134150033 [PROVED]
static const long long W_0969 = 123145770797694;
// N_GEN 2309 resurs.lst:2371 OBJECT 3400003373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0970 = 123145745891355;
// N_GEN 2311 resurs.lst:2373 OBJECT 3400003234100033 [PROVED]
static const long long W_0971 = 620395954217;
// N_GEN 2313 resurs.lst:2375 OBJECT 0011016236600051 [PROVED]
static const long long W_0972 = 123695502459735;
// N_GEN 2315 resurs.lst:2377 OBJECT 3410003237001527 [PROVED]
static const long long W_0973 = 141287848280073;
// N_GEN 2321 resurs.lst:2383 OBJECT 4010004400400011 [PROVED]
static const long long W_0974 = 567472590932;
// N_GEN 2324 resurs.lst:2386 OBJECT 0010204000110124 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0975 = 10464339296256;
// N_GEN 2326 resurs.lst:2388 OBJECT 0230215316400000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0976 = 65441950728228;
// N_GEN 2328 resurs.lst:2390 OBJECT 1670234416400044 [TESTED] N2 L:
// +ОСА/ВИХ=042344 -ОСА/ОСА=040000 +extra 00000
static const long long W_0977 = 136350280515584;
// N_GEN 2330 resurs.lst:2392 OBJECT 3700120602200000 [PROVED]
static const long long W_0978 = 10995154060543;
// N_GEN 2335 resurs.lst:2398 OBJECT 0240000220102377 [PROVED]
static const long long W_0979 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0980 = 274844352512;
// N_GEN 2342 resurs.lst:2405 OBJECT 0003777600000000 [PROVED]
static const long long W_0981 = 281474974646271;
// N_GEN 2343 resurs.lst:2406 OBJECT 7777777770077777 [PROVED]
static const long long W_0982 = 0;
// N_GEN 2344 resurs.lst:2407 OBJECT 0000000000000000 [PROVED]
static const long long W_0983 = 0;
// N_GEN 2345 resurs.lst:2408 OBJECT 0000000000000000 [PROVED]
static const long long W_0984 = 1;
// N_GEN 2346 resurs.lst:2409 OBJECT 0000000000000001 [PROVED]
static const long long W_0985 = 0;
// N_GEN 2347 resurs.lst:2410 OBJECT 0000000000000000 [PROVED]
static const long long W_0986 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0987 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0988 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0989 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0990 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0991 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0992 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0993 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0994 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0995 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0996 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0997 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0998 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0999 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1000 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1001 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1002 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1003 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1004 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1005 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1006 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1007 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1008 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1010 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1011 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1012 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1013 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1014 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1015 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1016 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1017 = 0;
// N_GEN resurs.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1018 = 3079;
// N_GEN 2350 resurs.lst:2413 OBJECT 0000000000006007 [PROVED]
static const long long W_1019 = 0;
// N_GEN 2351 resurs.lst:2414 OBJECT 0000000000000000 [PROVED]
static const long long W_1020 = 79164837724159;
// N_GEN resurs.lst:0 OBJECT 2200000001777777 [ASSUMED]
static const long long W_1021 = 68585390080;
// N_GEN 2355 resurs.lst:2417 OBJECT 0000777000400000 [PROVED]
static const long long W_1022 = 0;
// N_GEN 2356 resurs.lst:2418 OBJECT 0000000000000000 [PROVED]
static const long long W_1023 = 133169152;
// N_GEN 2357 resurs.lst:2421 OBJECT 0000000774000000 [PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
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
// GENERATED/FROM-LST resurs.lst:225 N_GEN 0278 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE resurs.be:185 М17 – НОМЕР УСТРОЙСТВА
// COMMENT-SOURCE resurs.be:186 РС  – СОСТОЯНИЕ МД
// COMMENT-SOURCE resurs.be:188 ВЫХОД (ЗАВЕРШЕНИЕ РАБОТЫ):
// COMMENT-SOURCE resurs.be:189 М10 – АДРЕС ИПЗ ЗАДАЧИ
// COMMENT-SOURCE resurs.be:190 М15 – АДРЕС ВОЗВРАТА (ГАШЗАН)
// COMMENT-SOURCE resurs.be:191 R   – РАБОЧАЯ ЯЧЕЙКА
// COMMENT-SOURCE resurs.be:202 ИПЗ РЕСУРСА – ИНДИВИДУАЛЬНОЕ ПОЛЕ ЗАДАЧИ
// COMMENT-SOURCE resurs.be:204 СЛОВО 0: СМ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST resurs.lst:226 N_GEN 0279 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖА 3
// COMMENT-SOURCE resurs.be:205 СЛОВО 1: РК
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST resurs.lst:227 N_GEN 0280 КОМАНДА 0000000000 000000 КОНД
// (2)В’0’
// COMMENT-SOURCE resurs.be:206 М33
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST resurs.lst:228 N_GEN 0281 КОМАНДА 00 00 0000 КОНК
// А(ПРЛСЧБ)
// GENERATED/FROM-LST resurs.lst:229 N_GEN 0282 КОМАНДА 00 00 00000  КОНК  В’0’
// GENERATED/FROM-LST/N2 L: +ДМЛМБ/ПРЛСЧБ=065437 +extra 00000
// COMMENT-SOURCE resurs.be:207 СЛОВО 4: М32
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006543700000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// COMMENT-SOURCE resurs.be:208 СЛОВО 5: М27/М21
// COMMENT-SOURCE resurs.be:209 СЛОВА 6-12: М20-М14
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST resurs.lst:231 N_GEN 0284 КОМАНДА 0000000000 000001 КОНД
// В’1’
// COMMENT-SOURCE resurs.be:210 СЛОВО 13: М13
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    // TEXT _ _ _ _ _ 1
    emit_text_word(TEXT_01, f);
    // --- WORD 0013 @ 010015 ---
// COMMENT-SOURCE resurs.be:211 СЛОВА 14-20: М12-М6
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST resurs.lst:233 N_GEN 0286 КОМАНДА 0000000000 077771 КОНД
// В’77771’
// COMMENT-SOURCE resurs.be:212 СЛОВО 21: М5
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077771
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// COMMENT-SOURCE resurs.be:213 СЛОВА 22-23: М4-М3
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST resurs.lst:235 N_GEN 0288 КОМАНДА 0000000000 000000 КОНД
// В’0’ НЕ ЗАНИМАТЬ
// COMMENT-SOURCE resurs.be:214 СЛОВО 24: НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: РЯ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST resurs.lst:240 N_GEN 0293 КОМАНДА 0000000000 000000 РЯ
// КОНД В’0’
// COMMENT-SOURCE resurs.be:217 РАБОЧИЕ ЯЧЕЙКИ РЕСУРСА
// COMMENT-SOURCE resurs.be:219 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST resurs.lst:241 N_GEN 0294 КОМАНДА 0000000000 000000 РЯ1
// КОНД В’0’
// COMMENT-SOURCE resurs.be:220 РАБОЧАЯ ЯЧЕЙКА (ИНФ. СЛОВО)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: РЯ2 ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST resurs.lst:242 N_GEN 0295 КОМАНДА 0000000000 000000 РЯ2
// КОНД В’0’
// COMMENT-SOURCE resurs.be:221 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: РЯ3 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST resurs.lst:243 N_GEN 0296 КОМАНДА 0000000000 000000 РЯ3
// КОНД В’0’
// COMMENT-SOURCE resurs.be:222 N ЛИСТА (МАТЕМ)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: РЯ4 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST resurs.lst:244 N_GEN 0297 КОМАНДА 0000000000 000000 РЯ4
// КОНД В’0’
// COMMENT-SOURCE resurs.be:223 ФИЗ. ЛИСТ В СТ. РАЗР.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: РЯ5 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST resurs.lst:245 N_GEN 0298 КОМАНДА 0000000000 000000 РЯ5
// КОНД В’0’ РЯ3,РЯ4,РЯ5 НЕ РАЗДЕЛ. , N МЛ (МАТ) 2-Я
// COMMENT-SOURCE resurs.be:224 N МЛ (МАТ) 2-Я
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST resurs.lst:246 N_GEN 0299 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE resurs.be:225 РЕЗЕРВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // === SECTION: РП ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST resurs.lst:247 N_GEN 0300 КОМАНДА 0000000000 000000 РП
// КОНД В’0’
// COMMENT-SOURCE resurs.be:226 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST resurs.lst:248 N_GEN 0301 КОМАНДА 0000000000 100000 КОНД
// М15В’1’
// COMMENT-SOURCE resurs.be:227 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST resurs.lst:249 N_GEN 0302 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE resurs.be:228 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: КР ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST resurs.lst:250 N_GEN 0303 КОМАНДА 0000000000 071717 КР
// КОНД В’71717’
// COMMENT-SOURCE resurs.be:229 КЛЮЧ РЕСУРСА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000071717
    emit_word(W_0034, f);
    // === SECTION: РЯ7 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST resurs.lst:251 N_GEN 0304 КОМАНДА 0000000000 000000 РЯ7
// КОНД В’0’
// COMMENT-SOURCE resurs.be:230 N ЛИСТА (2 МАТ.)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: РЯ10 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST resurs.lst:252 N_GEN 0305 КОМАНДА 0000000000 000000 РЯ10
// КОНД В’0’
// COMMENT-SOURCE resurs.be:231 N ТРАКТА + 1
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ЛИСТ1 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST resurs.lst:253 N_GEN 0306 КОМАНДА 0000000000 000000 ЛИСТ1
// КОНД В’0’
// COMMENT-SOURCE resurs.be:232 N ЛИСТА (1-ГО МАТЕМ.)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: КОНСТ ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST resurs.lst:254 N_GEN 0307 КОМАНДА 7776000007 777777 КОНСТ
// КОНД М37В’3777’В’7777777’ , МАСКА ДЛЯ 44-ГО СЛОВА
// COMMENT-SOURCE resurs.be:233 МАСКА ДЛЯ 44-ГО СЛОВА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7776000007777777
    emit_word(W_0038, f);
    // === SECTION: R ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST resurs.lst:255 N_GEN 0308 КОМАНДА 0000000000 000000 R КОНД
// В’0’
// COMMENT-SOURCE resurs.be:234 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST resurs.lst:260 N_GEN 0313 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST resurs.lst:261 N_GEN 0314 КОМАНДА 07 30 00141 10141 ПБ К1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:237 ВХОД В МОДУЛЬ: ДИСПЕТЧЕРИЗАЦИЯ ПО КОДУ ОПЕРАЦИИ
// COMMENT-SOURCE resurs.be:239 ВЫДЕЛИТЬ КОД ОПЕРАЦИИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017237000141
    emit_word(W_0040, f);
    // === SECTION: К300 ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST resurs.lst:267 N_GEN 0320 КОМАНДА 00 24 02003 К300 УИА
// ’2003’
// GENERATED/FROM-LST resurs.lst:268 N_GEN 0321 КОМАНДА 07 010 1723 11723 СЧ РС
// COMMENT-SOURCE resurs.be:240 ПЕРЕХОД К К1
// COMMENT-SOURCE resurs.be:243 К300 – ОСВОБОЖДЕНИЕ МД ПОСЛЕ ЗАВЕРШЕНИЯ РАБОТЫ
// COMMENT-SOURCE resurs.be:244 ПРОВЕРЯЕТ РС И ОСВОБОЖДАЕТ ЗАХВАЧЕННЫЙ МД
// COMMENT-SOURCE resurs.be:246 БЛОКИРОВКА ПРЕРЫВАНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334101723
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST resurs.lst:269 N_GEN 0322 КОМАНДА 07 26 00066 10066 ПО
// НЗАХМД
// GENERATED/FROM-LST resurs.lst:270 N_GEN 0323 КОМАНДА 00 036 0124  СДА   64+20
// COMMENT-SOURCE resurs.be:247 ЗАГРУЗИТЬ РС
// COMMENT-SOURCE resurs.be:248 ЕСЛИ 0 – НЗАХМД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660006600360124
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST resurs.lst:271 N_GEN 0324 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST resurs.lst:272 N_GEN 0325 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:249 СДВИГ
// COMMENT-SOURCE resurs.be:250 ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400017
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST resurs.lst:273 N_GEN 0326 КОМАНДА 07 010 1723 11723 СЧ РС
// GENERATED/FROM-LST resurs.lst:276 N_GEN 0327 КОМАНДА 00 011 0131  И     Е26
// COMMENT-SOURCE resurs.be:251 СОХРАНИТЬ В М17
// COMMENT-SOURCE resurs.be:252 ЗАГРУЗИТЬ РС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410172300110131
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST resurs.lst:277 N_GEN 0328 КОМАНДА 00 036 0131  СДА   64+25
// GENERATED/FROM-LST resurs.lst:278 N_GEN 0329 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE resurs.be:253 ВЫДЕЛИТЬ БИТ 26
// COMMENT-SOURCE resurs.be:254 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013100400016
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST resurs.lst:279 N_GEN 0330 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST resurs.lst:280 N_GEN 0331 КОМАНДА 07 000 1723 11723 ЗП РС
// COMMENT-SOURCE resurs.be:255 СОХРАНИТЬ В М16
// COMMENT-SOURCE resurs.be:256 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001723
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST resurs.lst:281 N_GEN 0332 КОМАНДА 17 010 0123 СЧ Е32(М17)
// GENERATED/FROM-LST resurs.lst:282 N_GEN 0333 КОМАНДА 16 012 0000 НТЖ
// ЕNQМДС(М16)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQМДС=073414 +extra 20000
// COMMENT-SOURCE resurs.be:257 СБРОСИТЬ РС
// COMMENT-SOURCE resurs.be:258 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410012371123414
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST resurs.lst:283 N_GEN 0334 КОМАНДА 16 000 0000 ЗП
// ЕNQМДС(М16)
// GENERATED/FROM-LST resurs.lst:284 N_GEN 0335 КОМАНДА 16 25 00003 СЛИА 3(М16)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/ЕNQМДС=073414 +extra 00000
// COMMENT-SOURCE resurs.be:259 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:260 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7100341472500003
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST resurs.lst:285 N_GEN 0336 КОМАНДА 16 010 0000 СЧ
// ШЗМД-3(М16)
// GENERATED/FROM-LST resurs.lst:286 N_GEN 0337 КОМАНДА 17 011 0123 И Е32(М17)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/ШЗМД=073416 -literal 00003 +extra 00000
// COMMENT-SOURCE resurs.be:261 М16=М16+3
// COMMENT-SOURCE resurs.be:262 ЗАГРУЗИТЬ ШЗМД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7110341374110123
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST resurs.lst:287 N_GEN 0338 КОМАНДА 07 27 00066 10066 ПЕ
// НЗАХМД ДИСК ЗАХВАЧЕН О С , ЕСЛИ ЗАХВАЧЕН
// GENERATED/FROM-LST resurs.lst:288 N_GEN 0339 КОМАНДА 17 010 0123 СЧ Е32(М17)
// COMMENT-SOURCE resurs.be:263 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:264 ЕСЛИ ЗАХВАЧЕН
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670006674100123
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST resurs.lst:289 N_GEN 0340 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST resurs.lst:290 N_GEN 0341 КОМАНДА 16 011 0000 И ЗУС-3(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 10000
// COMMENT-SOURCE resurs.be:265 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:266 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016371113415
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST resurs.lst:291 N_GEN 0342 КОМАНДА 16 000 0000 ЗП
// ЗУС-3(М16)
// GENERATED/FROM-LST resurs.lst:292 N_GEN 0343 КОМАНДА 17 010 0123 СЧ Е32(М17)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
// COMMENT-SOURCE resurs.be:267 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:268 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7100341574100123
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST resurs.lst:294 N_GEN 0344 КОМАНДА 06 31 0000 ПВ ОСВКМД(М6)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ОСВКМД=074120 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000033174120
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST resurs.lst:296 N_GEN 0346 КОМАНДА 07 23 01274 11274 МОД
// НЗАД
// GENERATED/FROM-LST resurs.lst:297 N_GEN 0347 КОМАНДА 00 010 0102  СЧ    Е48-1
// COMMENT-SOURCE resurs.be:269 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:270 ОСВОБОДИТЬ МД
// COMMENT-SOURCE resurs.be:271 МЕТКА
// COMMENT-SOURCE resurs.be:272 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630127400100102
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST resurs.lst:299 N_GEN 0348 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST resurs.lst:306 N_GEN 0355 КОМАНДА 07 23 01274 11274 МОД
// НЗАД
// GENERATED/FROM-LST resurs.lst:307 N_GEN 0356 КОМАНДА 00 23 0000 МОД ТУСП-1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:273 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:274 ВЕРНУТЬ ЗАДАЧУ В ГОТОВНОСТЬ
// COMMENT-SOURCE resurs.be:277 ВЫХОД – ЗАВЕРШЕНИЕ РАБОТЫ РЕСУРСА
// COMMENT-SOURCE resurs.be:278 ВОССТАНАВЛИВАЕТ ПРИПИСКУ И ВРЕМЯ
// COMMENT-SOURCE resurs.be:280 МЕТКА
// COMMENT-SOURCE resurs.be:281 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630127402302222
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST resurs.lst:308 N_GEN 0357 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST resurs.lst:309 N_GEN 0358 КОМАНДА 10 010 0026 СЧ 22(М10)
// COMMENT-SOURCE resurs.be:282 АДРЕС ИПЗ ЗАДАЧИ
// COMMENT-SOURCE resurs.be:283 М10=АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000040100026
    // TEXT +^ _ _ 0^ 0^ ;
    emit_text_word(TEXT_04, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST resurs.lst:310 N_GEN 0359 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST resurs.lst:311 N_GEN 0360 КОМАНДА 07 000 0047 10047 ЗП R
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE resurs.be:284 ЗАГРУЗИТЬ 22-Е СЛОВО
// COMMENT-SOURCE resurs.be:285 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205034000047
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST resurs.lst:312 N_GEN 0361 КОМАНДА 00 010 0000  СЧ    Е16П1
// GENERATED/FROM-LST resurs.lst:313 N_GEN 0362 КОМАНДА 10 011 0040 И ’40’(М10)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/Е16П1=073433 +extra 00000
// COMMENT-SOURCE resurs.be:286 СОХРАНИТЬ В R
// COMMENT-SOURCE resurs.be:287 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110343340110040
    // TEXT 4 7^ ’ 0^ ⏨^ А
    emit_text_word(TEXT_05, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST resurs.lst:314 N_GEN 0363 КОМАНДА 07 015 0047 10047 ИЛИ R
// GENERATED/FROM-LST resurs.lst:315 N_GEN 0364 КОМАНДА 10 000 0040 ЗП ’40’(М10)
// COMMENT-SOURCE resurs.be:288 ПРИМЕНИТЬ К 40-МУ
// COMMENT-SOURCE resurs.be:289 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415004740000040
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST resurs.lst:316 N_GEN 0365 КОМАНДА 07 010 0041 СЧ 33(М7)
// GENERATED/FROM-LST resurs.lst:317 N_GEN 0366 КОМАНДА 00 012 0103 НТЖ Е48
// ДОБАВИТЬ ВРЕМЯ РАБ.Э72 , СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:290 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:291 ЗАГРУЗИТЬ 33-Е СЛОВО ИПЗ РЕСУРСА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST resurs.lst:318 N_GEN 0367 КОМАНДА 07 23 01274 11274 МОД
// НЗАД
// GENERATED/FROM-LST resurs.lst:319 N_GEN 0368 КОМАНДА 00 23 0000 МОД ТУСП-1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:292 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:293 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630127402302222
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST resurs.lst:320 N_GEN 0369 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST resurs.lst:321 N_GEN 0370 КОМАНДА 10 013 0041 СЛЦ 33(М10)
// COMMENT-SOURCE resurs.be:294 АДРЕС ИПЗ
// COMMENT-SOURCE resurs.be:295 М10=АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000040130041
    // TEXT +^ _ _ 0^ Р^ Б
    emit_text_word(TEXT_06, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST resurs.lst:322 N_GEN 0371 КОМАНДА 10 000 0041 ЗП 33(М10)
// GENERATED/FROM-LST resurs.lst:323 N_GEN 0372 КОМАНДА 00 010 0103  СЧ    Е48
// COMMENT-SOURCE resurs.be:296 СЛОЖИТЬ С 33-М ЗАДАЧИ
// COMMENT-SOURCE resurs.be:297 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004100100103
    // TEXT 0^ _ Б _ 0^ J
    emit_text_word(TEXT_07, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST resurs.lst:324 N_GEN 0373 КОМАНДА 07 000 0041 ЗП 33(М7)
// GENERATED/FROM-LST resurs.lst:325 N_GEN 0374 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE resurs.be:298 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:299 В 33-Е РЕСУРСА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004100100000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST resurs.lst:326 N_GEN 0375 КОМАНДА 07 000 0044 10044 ЗП
// РЯ10
// GENERATED/FROM-LST resurs.lst:327 N_GEN 0376 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:300 ОЧИСТИТЬ
// COMMENT-SOURCE resurs.be:301 СБРОСИТЬ РЯ10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004434000030
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST resurs.lst:328 N_GEN 0377 КОМАНДА 07 000 0107 10107 ЗП РЯ6
// GENERATED/FROM-LST resurs.lst:329 N_GEN 0378 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE resurs.be:302 СБРОСИТЬ РЯ
// COMMENT-SOURCE resurs.be:303 СБРОСИТЬ РЯ6
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400010700100442
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST resurs.lst:330 N_GEN 0379 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST resurs.lst:331 N_GEN 0380 КОМАНДА 07 26 00106 10106 ПО
// НЕБРА
// COMMENT-SOURCE resurs.be:304 ЗАГРУЗИТЬ ЗАНЯТА
// COMMENT-SOURCE resurs.be:305 ПРОВЕРИТЬ БИТ 6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015536600106
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST resurs.lst:332 N_GEN 0381 КОМАНДА 00 015 0156  ИЛИ   Е5
// GENERATED/FROM-LST resurs.lst:333 N_GEN 0382 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE resurs.be:306 ЕСЛИ 0 – НЕБРА
// COMMENT-SOURCE resurs.be:307 УСТАНОВИТЬ БИТ 5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015015667104607
    emit_word(W_0069, f);
    // === SECTION: НЕБРА ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST resurs.lst:334 N_GEN 0383 КОМАНДА 00 010 0124 НЕБРА СЧ Е31
// GENERATED/FROM-LST resurs.lst:335 N_GEN 0384 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE resurs.be:308 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE resurs.be:309 ЗАГРУЗИТЬ КОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010012403003462
    // TEXT _ 0^ ÷ / 7 Т
    emit_text_word(TEXT_08, f);
    // === SECTION: РЯ6 ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST resurs.lst:342 N_GEN 0389 КОМАНДА 0000000000 000000 РЯ6
// КОНД В’0’
// COMMENT-SOURCE resurs.be:310 ОТКАЗАТЬСЯ ОТ НЕРЕЗИДЕНТА
// COMMENT-SOURCE resurs.be:313 РАБОЧИЕ ЯЧЕЙКИ (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE resurs.be:315 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // === SECTION: ФФ ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST resurs.lst:343 N_GEN 0390 КОМАНДА 0000000000 000000 ФФ
// КОНД В’0’ РАБ
// COMMENT-SOURCE resurs.be:316 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // === SECTION: ПЧ ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST resurs.lst:344 N_GEN 0391 КОМАНДА 1700340203 624055 ПЧ
// ТЕКСТ П’Э72 ИН’
// COMMENT-SOURCE resurs.be:317 СООБЩЕНИЕ "Э72 ИН"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1700340203624055
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST resurs.lst:345 N_GEN 0392 КОМАНДА 1500706112 617572 КОНД
// В’1500706112617572’ Ф.СЛ:(КОНЕЦ ПЕЧАТИ) , КОНСТАНТ
// COMMENT-SOURCE resurs.be:318 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1500706112617572
    emit_word(W_0074, f);
    // === SECTION: ПЧ1 ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST resurs.lst:346 N_GEN 0393 КОМАНДА 0000000000 000000 ПЧ1
// КОНД В’0’
// COMMENT-SOURCE resurs.be:319 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0075, f);
    // === SECTION: ПК6В ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST resurs.lst:354 N_GEN 0401 КОМАНДА 07 22 00130 10130 ПК6В
// МОДА КП25
// GENERATED/FROM-LST resurs.lst:355 N_GEN 0402 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE resurs.be:322 ПК6В – БЛОК ВЫБОРКИ ИНФОРМАЦИИ
// COMMENT-SOURCE resurs.be:323 ЧИТАЕТ ИНФОРМАЦИОННЫЕ СЛОВА ИЗ ПАМЯТИ ЗАДАЧИ
// COMMENT-SOURCE resurs.be:324 ВХОД: М10 – АДРЕС ИПЗ, М11 – АДРЕС СЛОВА
// COMMENT-SOURCE resurs.be:325 ИСПОЛЬЗУЕТ: М2, М14, М15, Р, РЯ1
// COMMENT-SOURCE resurs.be:327 АДРЕС ОБРАБОТЧИКА ОШИБОК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620013066400000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST resurs.lst:356 N_GEN 0403 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST resurs.lst:357 N_GEN 0404 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE resurs.be:328 М15=АДРЕС КП25
// COMMENT-SOURCE resurs.be:329 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_09, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST resurs.lst:358 N_GEN 0405 КОМАНДА 02 24 77771 УИА -7(М2)
// GENERATED/FROM-LST resurs.lst:359 N_GEN 0406 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE resurs.be:330 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE resurs.be:331 СЧЁТЧИК ЦИКЛА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1247777102402000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST resurs.lst:360 N_GEN 0407 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST resurs.lst:361 N_GEN 0408 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:332 РЕЖИМ
// COMMENT-SOURCE resurs.be:333 ЧТЕНИЕ СЛОВА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410000002400003
    // TEXT ⏨^ 0^ _ + _ 3
    emit_text_word(TEXT_10, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST resurs.lst:362 N_GEN 0409 КОМАНДА 07 000 0047 10047 ЗП R
// ИНФ.СЛОВО
// GENERATED/FROM-LST resurs.lst:363 N_GEN 0410 КОМАНДА 07 000 0113 10113 ЗП
// ПЧ+2
// COMMENT-SOURCE resurs.be:334 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:335 СОХРАНИТЬ В R
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004734000113
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST resurs.lst:364 N_GEN 0411 КОМАНДА 07 30 00123 10123 ПБ К7
// COMMENT-SOURCE resurs.be:336 СОХРАНИТЬ В ПЧ+2
// COMMENT-SOURCE resurs.be:337 ПЕРЕХОД К К7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700012302200000
    // TEXT ␤ _ ¬ 9 _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: К6Б ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST resurs.lst:366 N_GEN 0412 КОМАНДА 07 010 0031 10031 К6Б СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:367 N_GEN 0413 КОМАНДА 00 036 0072  СДА   64-6
// COMMENT-SOURCE resurs.be:338 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360072
    emit_word(W_0082, f);
    // === SECTION: К7 ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST resurs.lst:368 N_GEN 0414 КОМАНДА 07 000 0031 10031 К7 ЗП
// РЯ1
// GENERATED/FROM-LST resurs.lst:369 N_GEN 0415 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:339 СДВИГ
// COMMENT-SOURCE resurs.be:340 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003102400003
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST resurs.lst:370 N_GEN 0416 КОМАНДА 00 011 0000 И Е77С43
// GENERATED/FROM-LST resurs.lst:371 N_GEN 0417 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE resurs.be:341 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:342 ПРОВЕРИТЬ КОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011052163000000
    // TEXT _ ↑^ ∧ Z^ _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: О48П34 ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST resurs.lst:376 N_GEN 0422 КОМАНДА 0000077777 777777 О48П34
// КОНД М33В’77777’В’-1’
// COMMENT-SOURCE resurs.be:343 ПЕРЕХОД ПО М14
// COMMENT-SOURCE resurs.be:346 О48П34 – КОНСТАНТА
// COMMENT-SOURCE resurs.be:348 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000077777777777
    emit_word(W_0085, f);
    // === SECTION: К6А ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST resurs.lst:381 N_GEN 0427 КОМАНДА 07 22 00122 10122 К6А
// МОДА К6Б
// GENERATED/FROM-LST resurs.lst:382 N_GEN 0428 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// COMMENT-SOURCE resurs.be:351 К6А – ЦИКЛ ВЫБОРКИ ИНФОРМАЦИИ
// COMMENT-SOURCE resurs.be:353 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012213700000
    emit_word(W_0086, f);
    // === SECTION: КП23 ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST resurs.lst:383 N_GEN 0429 КОМАНДА 03 24 00056 КП23 УИА
// 46(М3) ОШ.РАБОТ
// GENERATED/FROM-LST resurs.lst:384 N_GEN 0430 КОМАНДА 07 30 01203 11203 ПБ ПА
// COMMENT-SOURCE resurs.be:354 ЦИКЛ
// COMMENT-SOURCE resurs.be:355 КОД ОШИБКИ 46
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640005637001203
    // TEXT Ы _ О ␤ 2 3^
    emit_text_word(TEXT_13, f);
    // === SECTION: КП25 ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST resurs.lst:385 N_GEN 0431 КОМАНДА 03 24 00071 КП25 УИА
// 57(М3)
// GENERATED/FROM-LST resurs.lst:386 N_GEN 0432 КОМАНДА 07 30 01203 11203 ПБ ПА
// COMMENT-SOURCE resurs.be:356 ПЕРЕХОД К ПА
// COMMENT-SOURCE resurs.be:357 КОД ОШИБКИ 57
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640007137001203
    // TEXT Ы _ Щ ␤ 2 3^
    emit_text_word(TEXT_14, f);
    // === SECTION: К121 ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST resurs.lst:387 N_GEN 0433 КОМАНДА 03 24 00072 К121 УИА
// 58(М3)
// GENERATED/FROM-LST resurs.lst:388 N_GEN 0434 КОМАНДА 07 30 01203 11203 ПБ ПА
// COMMENT-SOURCE resurs.be:358 ПЕРЕХОД К ПА
// COMMENT-SOURCE resurs.be:359 КОД ОШИБКИ 58
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640007237001203
    // TEXT Ы _ Ы ␤ 2 3^
    emit_text_word(TEXT_15, f);
    // === SECTION: К120 ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST resurs.lst:389 N_GEN 0435 КОМАНДА 03 24 00054 К120 УИА
// 44(М3)
// GENERATED/FROM-LST resurs.lst:390 N_GEN 0436 КОМАНДА 07 30 01203 11203 ПБ ПА
// COMMENT-SOURCE resurs.be:360 ПЕРЕХОД К ПА
// COMMENT-SOURCE resurs.be:361 КОД ОШИБКИ 44
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640005437001203
    emit_word(W_0090, f);
    // === SECTION: Э62 ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST resurs.lst:395 N_GEN 0441 КОМАНДА 00 042 0006 Э62 СЧИ М6
// GENERATED/FROM-LST resurs.lst:396 N_GEN 0442 КОМАНДА 07 000 0031 ЗП 25(М7) 25
// ЯЧ.ИПЗ(РЯ1)≠0 - Э62 ДЛЯ ЭКГДР,КАНАЛ , СОХРА
// COMMENT-SOURCE resurs.be:362 ПЕРЕХОД К ПА
// COMMENT-SOURCE resurs.be:365 Э62 – ОБРАБОТКА Э62 (КОНЕЦ ЗАДАЧИ)
// COMMENT-SOURCE resurs.be:367 СЧИТАТЬ М6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000634000031
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST resurs.lst:397 N_GEN 0443 КОМАНДА 10 010 0044 СЧ 36(М10)
// GENERATED/FROM-LST resurs.lst:398 N_GEN 0444 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE resurs.be:368 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:369 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004400110166
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST resurs.lst:399 N_GEN 0445 КОМАНДА 07 27 01313 11313 ПЕ СДВ
// GENERATED/FROM-LST resurs.lst:400 N_GEN 0446 КОМАНДА 17 24 00000 УИА (М17)
// КОНЕЦ ЗАДАЧИ
// COMMENT-SOURCE resurs.be:370 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:371 ЕСЛИ НЕ 0 – СДВ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670131376400000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST resurs.lst:401 N_GEN 0447 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST resurs.lst:402 N_GEN 0448 КОМАНДА 07 010 0125 10125 СЧ
// О48П34
// COMMENT-SOURCE resurs.be:372 КОД
// COMMENT-SOURCE resurs.be:373 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334100125
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST resurs.lst:403 N_GEN 0449 КОМАНДА 10 011 0000 И
// СУММАВ(М10)
// GENERATED/FROM-LST resurs.lst:406 N_GEN 0450 КОМАНДА 10 000 0000 ЗП
// СУММАВ(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СУММАВ=000106 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СУММАВ=000106 +extra 00000
// COMMENT-SOURCE resurs.be:374 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:375 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4011010640000106
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST resurs.lst:407 N_GEN 0451 КОМАНДА 10 044 0015 УИИ М15(М10)
// GENERATED/FROM-LST resurs.lst:408 N_GEN 0452 КОМАНДА 07 30 01210 11210 ПБ
// ВЫХОШ1
// COMMENT-SOURCE resurs.be:376 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:377 М15=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001537001210
    emit_word(W_0096, f);
    // === SECTION: К1 ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST resurs.lst:415 N_GEN 0459 КОМАНДА 00 040 0006 К1 УИ М6
// GENERATED/FROM-LST resurs.lst:416 N_GEN 0460 КОМАНДА 07 000 1274 11274 ЗП
// НЗАД
// COMMENT-SOURCE resurs.be:378 ПЕРЕХОД К ВЫХОШ1
// COMMENT-SOURCE resurs.be:381 К1 – ОСНОВНАЯ ТОЧКА ВХОДА
// COMMENT-SOURCE resurs.be:382 ДИСПЕТЧЕРИЗАЦИЯ ПО КОДУ ОПЕРАЦИИ
// COMMENT-SOURCE resurs.be:383 ВХОД: СМ – КОД ОПЕРАЦИИ
// COMMENT-SOURCE resurs.be:385 М6=НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000634001274
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST resurs.lst:417 N_GEN 0461 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST resurs.lst:418 N_GEN 0462 КОМАНДА 07 000 0107 10107 ЗП РЯ6
// COMMENT-SOURCE resurs.be:386 СОХРАНИТЬ В НЗАД
// COMMENT-SOURCE resurs.be:387 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034000107
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST resurs.lst:419 N_GEN 0463 КОМАНДА 02 24 77771 УИА -7(М2)
// GENERATED/FROM-LST resurs.lst:420 N_GEN 0464 КОМАНДА 12 24 00001 УИА 1(М12)
// COMMENT-SOURCE resurs.be:388 СБРОСИТЬ РЯ6
// COMMENT-SOURCE resurs.be:389 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1247777152400001
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST resurs.lst:421 N_GEN 0465 КОМАНДА 06 010 0000 СЧ
// ТУСП-1(М6)
// GENERATED/FROM-LST resurs.lst:422 N_GEN 0466 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:390 М12=1
// COMMENT-SOURCE resurs.be:391 АДРЕС ИПЗ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010222200400010
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST resurs.lst:423 N_GEN 0467 КОМАНДА 10 010 0001 СЧ 1(М10)
// GENERATED/FROM-LST resurs.lst:424 N_GEN 0468 КОМАНДА 00 012 0000  НТЖ   П23
// GENERATED/FROM-LST/N2 R: +ДИСП70/П23=000450 +extra 20000
// COMMENT-SOURCE resurs.be:392 СОХРАНИТЬ В М10
// COMMENT-SOURCE resurs.be:393 ЗАГРУЗИТЬ 1-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000100120450
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST resurs.lst:425 N_GEN 0469 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST resurs.lst:426 N_GEN 0470 КОМАНДА 07 26 00172 10172 ПО ЭК
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:394 СРАВНИТЬ С П23
// COMMENT-SOURCE resurs.be:395 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051536600172
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST resurs.lst:427 N_GEN 0471 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST resurs.lst:428 N_GEN 0472 КОМАНДА 07 26 00133 10133 ПО Э62
// COMMENT-SOURCE resurs.be:396 ЕСЛИ 0 – ЭК
// COMMENT-SOURCE resurs.be:397 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016236600133
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST resurs.lst:429 N_GEN 0473 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST resurs.lst:430 N_GEN 0474 КОМАНДА 07 27 01715 11715 ПЕ Э52
// COMMENT-SOURCE resurs.be:398 ЕСЛИ 0 – Э62
// COMMENT-SOURCE resurs.be:399 ПРОВЕРИТЬ БИТ 5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015636701715
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST resurs.lst:431 N_GEN 0475 КОМАНДА 10 23 00044 МОД 36(М10)
// GENERATED/FROM-LST resurs.lst:432 N_GEN 0476 КОМАНДА 11 24 00000  УИА   (М11)
// COMMENT-SOURCE resurs.be:400 ЕСЛИ УСТАНОВЛЕН – Э52
// COMMENT-SOURCE resurs.be:401 АДРЕС 36-ГО
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4230004446400000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST resurs.lst:433 N_GEN 0477 КОМАНДА 10 010 0000 СЧ (М10) СМ
// GENERATED/FROM-LST resurs.lst:434 N_GEN 0478 КОМАНДА 07 012 0443 10443 НТЖ
// КОНС
// COMMENT-SOURCE resurs.be:402 М11=АДРЕС
// COMMENT-SOURCE resurs.be:403 ЗАГРУЗИТЬ СМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000034120443
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST resurs.lst:435 N_GEN 0479 КОМАНДА 07 26 00157 10157 ПО ЕМ
// GENERATED/FROM-LST resurs.lst:436 N_GEN 0480 КОМАНДА 10 010 0000 СЧ ЯЧЭК(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧЭК=000066 +extra 00000
// COMMENT-SOURCE resurs.be:404 СРАВНИТЬ С КОНС
// COMMENT-SOURCE resurs.be:405 СОВПАЛО – ЕМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660015740100066
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST resurs.lst:437 N_GEN 0481 КОМАНДА 00 011 0000 И ЕВАМОS
// GENERATED/FROM-LST resurs.lst:438 N_GEN 0482 КОМАНДА 07 26 00177 10177 ПО К1Б
// GENERATED/FROM-LST/N2 L: NO OWNER for ЕВАМОS
// COMMENT-SOURCE resurs.be:406 ЗАГРУЗИТЬ ЯЧЭК
// COMMENT-SOURCE resurs.be:407 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013736600177
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST resurs.lst:439 N_GEN 0483 КОМАНДА 10 010 0044 СЧ 36(М10)
// GENERATED/FROM-LST resurs.lst:440 N_GEN 0484 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE resurs.be:408 ЕСЛИ 0 – К1Б
// COMMENT-SOURCE resurs.be:409 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004400110166
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST resurs.lst:441 N_GEN 0485 КОМАНДА 10 000 0042 ЗП 34(М10)
// GENERATED/FROM-LST resurs.lst:442 N_GEN 0486 КОМАНДА 07 30 00051 10051 ПБ
// К300
// COMMENT-SOURCE resurs.be:410 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:411 СОХРАНИТЬ В 34-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004237000051
    emit_word(W_0110, f);
    // === SECTION: ЕМ ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST resurs.lst:447 N_GEN 0491 КОМАНДА 07 22 00114 10114 ЕМ
// МОДА ПК6В
// GENERATED/FROM-LST resurs.lst:448 N_GEN 0492 КОМАНДА 14 31 00000  ПВ    (М14)
// COMMENT-SOURCE resurs.be:412 ПЕРЕХОД К К300
// COMMENT-SOURCE resurs.be:415 ЕМ – ОБРАБОТКА Э50 (РАБОТА С РЕСУРСАМИ)
// COMMENT-SOURCE resurs.be:417 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620011463100000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST resurs.lst:449 N_GEN 0493 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST resurs.lst:450 N_GEN 0494 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE resurs.be:418 ВЫЗОВ ПК6В
// COMMENT-SOURCE resurs.be:419 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015200121163
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST resurs.lst:451 N_GEN 0495 КОМАНДА 07 27 00173 10173 ПЕ
// АДРУХ
// GENERATED/FROM-LST resurs.lst:452 N_GEN 0496 КОМАНДА 07 010 0441 10441 СЧ
// О21П11
// COMMENT-SOURCE resurs.be:420 СРАВНИТЬ С П7
// COMMENT-SOURCE resurs.be:421 НЕ СОВПАЛО – АДРУХ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670017334100441
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST resurs.lst:453 N_GEN 0497 КОМАНДА 10 011 0041 И 33(М10)
// GENERATED/FROM-LST resurs.lst:454 N_GEN 0498 КОМАНДА 10 000 0041 ЗП 33(М10)
// COMMENT-SOURCE resurs.be:422 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:423 ПРИМЕНИТЬ К 33-МУ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4011004140000041
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST resurs.lst:455 N_GEN 0499 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:456 N_GEN 0500 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3777=000164 +extra 10000
// COMMENT-SOURCE resurs.be:424 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:425 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003100110164
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST resurs.lst:457 N_GEN 0501 КОМАНДА 00 036 0066 СДА 64-10
// РЕАКЦИЯ НА ЭКСТРАКОДЫ , СДВИГ
// GENERATED/FROM-LST resurs.lst:458 N_GEN 0502 КОМАНДА 10 015 0041 ИЛИ 33(М10)
// COMMENT-SOURCE resurs.be:426 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:427 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006640150041
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST resurs.lst:459 N_GEN 0503 КОМАНДА 10 000 0041 ЗП 33(М10)
// GENERATED/FROM-LST resurs.lst:460 N_GEN 0504 КОМАНДА 00 010 0000 СЧ Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 00000
// COMMENT-SOURCE resurs.be:428 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:429 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000004100101414
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST resurs.lst:461 N_GEN 0505 КОМАНДА 10 011 0000 И АВОС(М10)
// GENERATED/FROM-LST resurs.lst:462 N_GEN 0506 КОМАНДА 10 000 0000 ЗП АВОС(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE resurs.be:430 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:431 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4011010440000104
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST resurs.lst:463 N_GEN 0507 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:464 N_GEN 0508 КОМАНДА 00 036 0130  СДА   64+24
// COMMENT-SOURCE resurs.be:432 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:433 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360130
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST resurs.lst:465 N_GEN 0509 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST resurs.lst:466 N_GEN 0510 КОМАНДА 10 015 0000 ИЛИ
// АВОС(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 50000
// COMMENT-SOURCE resurs.be:434 СДВИГ
// COMMENT-SOURCE resurs.be:435 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016640150104
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST resurs.lst:467 N_GEN 0511 КОМАНДА 10 000 0000 ЗП АВОС(М10)
// GENERATED/FROM-LST resurs.lst:468 N_GEN 0512 КОМАНДА 07 30 00051 10051 ПБ
// К300
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE resurs.be:436 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:437 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000010437000051
    emit_word(W_0121, f);
    // === SECTION: ЭК ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST resurs.lst:475 N_GEN 0517 КОМАНДА 07 000 0031 10031 ЭК ЗП
// РЯ1
// GENERATED/FROM-LST resurs.lst:476 N_GEN 0518 КОМАНДА 07 30 01370 11370 ПБ
// ЭКГД
// COMMENT-SOURCE resurs.be:438 ПЕРЕХОД К К300
// COMMENT-SOURCE resurs.be:441 ЭК – ОБРАБОТКА ЭКГД
// COMMENT-SOURCE resurs.be:443 СОХРАНИТЬ В РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003137001370
    emit_word(W_0122, f);
    // === SECTION: АДРУХ ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST resurs.lst:481 N_GEN 0523 КОМАНДА 07 010 0125 10125 АДРУХ
// СЧ О48П34
// GENERATED/FROM-LST resurs.lst:482 N_GEN 0524 КОМАНДА 10 011 0000 И
// СУММАВ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СУММАВ=000106 +extra 10000
// COMMENT-SOURCE resurs.be:444 ПЕРЕХОД К ЭКГД
// COMMENT-SOURCE resurs.be:447 АДРУХ – ОБРАБОТКА ОШИБКИ АДРЕСА
// COMMENT-SOURCE resurs.be:449 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410012540110106
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST resurs.lst:483 N_GEN 0525 КОМАНДА 10 000 0000 ЗП
// СУММАВ(М10)
// GENERATED/FROM-LST resurs.lst:484 N_GEN 0526 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST/N2 L: +ДИСП70/СУММАВ=000106 +extra 00000
// COMMENT-SOURCE resurs.be:450 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:451 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000010600420011
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST resurs.lst:485 N_GEN 0527 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST resurs.lst:486 N_GEN 0528 КОМАНДА 10 015 0000 ИЛИ
// СУММАВ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СУММАВ=000106 +extra 50000
// COMMENT-SOURCE resurs.be:452 СЧИТАТЬ М11
// COMMENT-SOURCE resurs.be:453 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036003740150106
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST resurs.lst:487 N_GEN 0529 КОМАНДА 10 000 0000 ЗП
// СУММАВ(М10)
// GENERATED/FROM-LST resurs.lst:488 N_GEN 0530 КОМАНДА 07 30 00051 10051 ПБ
// К300
// GENERATED/FROM-LST/N2 L: +ДИСП70/СУММАВ=000106 +extra 00000
// COMMENT-SOURCE resurs.be:454 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:455 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000010637000051
    emit_word(W_0126, f);
    // === SECTION: К1Б ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST resurs.lst:493 N_GEN 0535 КОМАНДА 07 22 00114 10114 К1Б
// МОДА ПК6В
// GENERATED/FROM-LST resurs.lst:494 N_GEN 0536 КОМАНДА 14 31 00000  ПВ    (М14)
// COMMENT-SOURCE resurs.be:456 ПЕРЕХОД К К300
// COMMENT-SOURCE resurs.be:459 К1Б – ОБРАБОТКА ПО КОДУ В 36-М СЛОВЕ
// COMMENT-SOURCE resurs.be:461 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620011463100000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST resurs.lst:495 N_GEN 0537 КОМАНДА 00 036 0156  СДА   64+46
// GENERATED/FROM-LST resurs.lst:496 N_GEN 0538 КОМАНДА 00 040 0003  УИ    М3
// COMMENT-SOURCE resurs.be:462 ВЫЗОВ ПК6В
// COMMENT-SOURCE resurs.be:463 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015600400003
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST resurs.lst:497 N_GEN 0539 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST resurs.lst:498 N_GEN 0540 КОМАНДА 07 30 00202 10202 ПБ
// ПЕРЕКЛ
// COMMENT-SOURCE resurs.be:464 СОХРАНИТЬ В М3
// COMMENT-SOURCE resurs.be:465 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000037000202
    emit_word(W_0129, f);
    // === SECTION: ПЕРЕКЛ ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST resurs.lst:503 N_GEN 0545 КОМАНДА 07 010 0031 10031 ПЕРЕКЛ
// СЧ РЯ1 ПЕРЕК.РАБОТ
// GENERATED/FROM-LST resurs.lst:504 N_GEN 0546 КОМАНДА 07 30 00232 10232 ПБ
// СОЗУ
// COMMENT-SOURCE resurs.be:466 ПЕРЕХОД К ПЕРЕКЛ
// COMMENT-SOURCE resurs.be:469 ПЕРЕКЛ – ТАБЛИЦА ПЕРЕКЛЮЧЕНИЯ ПО КОДУ РАБОТЫ
// COMMENT-SOURCE resurs.be:471 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003137000232
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST resurs.lst:505 N_GEN 0547 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST resurs.lst:506 N_GEN 0548 КОМАНДА 07 30 00715 10715 ПБ МЛ
// С 20,30,37
// COMMENT-SOURCE resurs.be:472 ПЕРЕХОД К СОЗУ
// COMMENT-SOURCE resurs.be:473 СБРОС М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000037000715
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST resurs.lst:507 N_GEN 0549 КОМАНДА 03 24 00001  УИА   1(М3)
// GENERATED/FROM-LST resurs.lst:508 N_GEN 0550 КОМАНДА 07 30 00222 10222 ПБ М
// 40,47,50
// COMMENT-SOURCE resurs.be:474 ПЕРЕХОД К МЛ
// COMMENT-SOURCE resurs.be:475 М3=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000137000222
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST resurs.lst:509 N_GEN 0551 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:510 N_GEN 0552 КОМАНДА 00 011 0105  И     Е46
// COMMENT-SOURCE resurs.be:476 ПЕРЕХОД К М
// COMMENT-SOURCE resurs.be:477 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100110105
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST resurs.lst:511 N_GEN 0553 КОМАНДА 07 27 00212 10212 ПЕ С7Х
// GENERATED/FROM-LST resurs.lst:512 N_GEN 0554 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// COMMENT-SOURCE resurs.be:478 ПРОВЕРИТЬ БИТ 46
// COMMENT-SOURCE resurs.be:479 ЕСЛИ УСТАНОВЛЕН – С7Х
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670021234100031
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST resurs.lst:513 N_GEN 0555 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST resurs.lst:514 N_GEN 0556 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE resurs.be:480 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:481 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015200110513
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST resurs.lst:515 N_GEN 0557 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST resurs.lst:516 N_GEN 0558 КОМАНДА 07 27 01306 11306 ПЕ
// ЗАПР
// COMMENT-SOURCE resurs.be:482 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:483 СРАВНИТЬ С Е2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016136701306
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST resurs.lst:517 N_GEN 0559 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:518 N_GEN 0560 КОМАНДА 07 30 00732 10732 ПБ С62
// С 62 ЧТ(ЗП) НА МЛ
// COMMENT-SOURCE resurs.be:484 НЕ СОВПАЛО – ЗАПР
// COMMENT-SOURCE resurs.be:485 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003137000732
    emit_word(W_0137, f);
    // === SECTION: С7Х ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST resurs.lst:519 N_GEN 0561 КОМАНДА 07 010 0031 10031 С7Х СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:520 N_GEN 0562 КОМАНДА 00 036 0152  СДА   64+42
// COMMENT-SOURCE resurs.be:486 ПЕРЕХОД К С62
// COMMENT-SOURCE resurs.be:487 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360152
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST resurs.lst:521 N_GEN 0563 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST resurs.lst:522 N_GEN 0564 КОМАНДА 00 040 0003  УИ    М3
// COMMENT-SOURCE resurs.be:488 СДВИГ
// COMMENT-SOURCE resurs.be:489 ВЫДЕЛИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016200400003
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST resurs.lst:523 N_GEN 0565 КОМАНДА 07 26 01530 11530 ПО
// ПОДВОД 70-ПОДВОД
// GENERATED/FROM-LST resurs.lst:524 N_GEN 0566 КОМАНДА 10 010 0023 СЧ 19(М10)
// COMMENT-SOURCE resurs.be:490 СОХРАНИТЬ В М3
// COMMENT-SOURCE resurs.be:491 ЕСЛИ 0 – ПОДВОД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660153040100023
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST resurs.lst:525 N_GEN 0567 КОМАНДА 07 012 0042 10042 НТЖ КР
// GENERATED/FROM-LST resurs.lst:526 N_GEN 0568 КОМАНДА 07 27 01306 11306 ПЕ
// ЗАПР
// COMMENT-SOURCE resurs.be:492 ЗАГРУЗИТЬ 19-Е
// COMMENT-SOURCE resurs.be:493 СРАВНИТЬ С КР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412004236701306
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST resurs.lst:527 N_GEN 0569 КОМАНДА 07 000 1727 11727 ЗП
// КОБМ
// GENERATED/FROM-LST resurs.lst:528 N_GEN 0570 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// COMMENT-SOURCE resurs.be:494 НЕ СОВПАЛО – ЗАПР
// COMMENT-SOURCE resurs.be:495 СОХРАНИТЬ В КОБМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400172734100031
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST resurs.lst:529 N_GEN 0571 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST resurs.lst:530 N_GEN 0572 КОМАНДА 07 000 1726 11726 ЗП
// НЕЧСЛ
// COMMENT-SOURCE resurs.be:496 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:497 ВЫДЕЛИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014734001726
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST resurs.lst:531 N_GEN 0573 КОМАНДА 07 30 01421 11421 ПБ С63
// COMMENT-SOURCE resurs.be:498 СОХРАНИТЬ В НЕЧСЛ
// COMMENT-SOURCE resurs.be:499 ПЕРЕХОД К С63
// COMMENT-SOURCE resurs.be:501 Е17С45 – КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700142102200000
    emit_word(W_0144, f);
    // === SECTION: Е17С45 ===
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST resurs.lst:537 N_GEN 0576 КОМАНДА 7600000000 000000 Е17С45
// КОНД М43В’37’
// COMMENT-SOURCE resurs.be:502 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7600000000000000
    emit_word(W_0145, f);
    // === SECTION: М ===
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST resurs.lst:542 N_GEN 0581 КОМАНДА 00 010 0000 М СЧ П60
// GENERATED/FROM-LST resurs.lst:543 N_GEN 0582 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE resurs.be:505 М – ОБРАБОТКА ОТКАЗА ОТ ТРАКТОВ МБ (40,47,50)
// COMMENT-SOURCE resurs.be:507 ЗАГРУЗИТЬ КОД РЕСУРСА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010053167104623
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST resurs.lst:544 N_GEN 0583 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:545 N_GEN 0584 КОМАНДА 00 036 0155  СДА   64+45
// COMMENT-SOURCE resurs.be:508 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE resurs.be:509 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360155
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST resurs.lst:546 N_GEN 0585 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST resurs.lst:547 N_GEN 0586 КОМАНДА 07 27 00450 10450 ПЕ ПМБ
// COMMENT-SOURCE resurs.be:510 СДВИГ
// COMMENT-SOURCE resurs.be:511 СРАВНИТЬ С Е3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016036700450
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST resurs.lst:548 N_GEN 0587 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:549 N_GEN 0588 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE resurs.be:512 НЕ СОВПАЛО – ПМБ
// COMMENT-SOURCE resurs.be:513 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360075
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST resurs.lst:550 N_GEN 0589 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST resurs.lst:551 N_GEN 0590 КОМАНДА 00 012 0000 НТЖ Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 20000
// COMMENT-SOURCE resurs.be:514 СДВИГ
// COMMENT-SOURCE resurs.be:515 ВЫДЕЛИТЬ НОМЕР ЭВМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022000120220
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST resurs.lst:552 N_GEN 0591 КОМАНДА 07 27 00451 10451 ПЕ К6
// ОТКАЗ НЕ ОТ ВСЕХ ТРАКТОВ , НЕ ОТ ВСЕХ
// GENERATED/FROM-LST resurs.lst:553 N_GEN 0592 КОМАНДА 12 24 00000  УИА   (М12)
// COMMENT-SOURCE resurs.be:516 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:517 НЕ ОТ ВСЕХ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670045152400000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST resurs.lst:554 N_GEN 0593 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:555 N_GEN 0594 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE resurs.be:518 СБРОС М12
// COMMENT-SOURCE resurs.be:519 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003100110516
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST resurs.lst:556 N_GEN 0595 КОМАНДА 07 000 0032 10032 ЗП РЯ2
// СКОЛЬКО ТРАКТОВ ОСТАВИТЬ (N) , СОХРАНИТЬ
// GENERATED/FROM-LST resurs.lst:557 N_GEN 0596 КОМАНДА 07 30 00706 10706 ПБ
// К122
// COMMENT-SOURCE resurs.be:520 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:521 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003237000706
    emit_word(W_0153, f);
    // === SECTION: СОЗУ ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST resurs.lst:562 N_GEN 0601 КОМАНДА 00 036 0155 СОЗУ СДА
// 64+45
// GENERATED/FROM-LST resurs.lst:563 N_GEN 0602 КОМАНДА 07 000 0030 10030 ЗП РЯ
// 0-ОТКАЗ,Е1-ПЕРЕИМ.
// COMMENT-SOURCE resurs.be:522 ПЕРЕХОД К К122
// COMMENT-SOURCE resurs.be:525 СОЗУ – ОБРАБОТКА ОТКАЗА/ПЕРЕИМЕНОВАНИЯ ОЗУ
// COMMENT-SOURCE resurs.be:527 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015534000030
    emit_word(W_0154, f);
    // === SECTION: К70А ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST resurs.lst:564 N_GEN 0603 КОМАНДА 07 22 00126 10126 К70А
// МОДА К6А
// GENERATED/FROM-LST resurs.lst:565 N_GEN 0604 КОМАНДА 14 31 00000 ПВ (М14) НА
// ВЫДЕЛ-Е ИНФ-ИИ
// COMMENT-SOURCE resurs.be:528 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE resurs.be:529 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012663100000
    emit_word(W_0155, f);
    // === SECTION: К71 ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST resurs.lst:566 N_GEN 0605 КОМАНДА 00 012 0000 К71 НТЖ
// Е77С43
// GENERATED/FROM-LST resurs.lst:567 N_GEN 0606 КОМАНДА 07 26 01201 11201 ПО КНЦ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П43=000521 +extra 20000
// COMMENT-SOURCE resurs.be:530 ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:531 СРАВНИТЬ С КОДОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012052136601201
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST resurs.lst:568 N_GEN 0607 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:569 N_GEN 0608 КОМАНДА 00 036 0152  СДА   64+42
// COMMENT-SOURCE resurs.be:532 СОВПАЛО – КНЦ
// COMMENT-SOURCE resurs.be:533 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360152
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST resurs.lst:570 N_GEN 0609 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST resurs.lst:571 N_GEN 0610 КОМАНДА 07 000 0033 10033 ЗП РЯ3
// N ЛИСТА (МАТЕМ)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:534 СДВИГ
// COMMENT-SOURCE resurs.be:535 ВЫДЕЛИТЬ N ЛИСТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051534000033
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST resurs.lst:572 N_GEN 0611 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST resurs.lst:573 N_GEN 0612 КОМАНДА 07 000 0045 10045 ЗП
// ЛИСТ1 N ЛИСТА (1-ГО МАТЕМ.) , СОХРАНИТЬ В ЛИСТ1
// COMMENT-SOURCE resurs.be:536 СОХРАНИТЬ В РЯ3
// COMMENT-SOURCE resurs.be:537 СОХРАНИТЬ В М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000334000045
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST resurs.lst:574 N_GEN 0613 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:575 N_GEN 0614 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE resurs.be:538 СОХРАНИТЬ В ЛИСТ1
// COMMENT-SOURCE resurs.be:539 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000110162
    emit_word(W_0160, f);
    // === SECTION: ПЕ К10 ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST resurs.lst:576 N_GEN 0615 КОМАНДА 07 27 00252 10252 ПЕ
// К103 ПЕРЕН. ЛИСТА, ИНАЧЕ ОТКАЗ , ЕСЛИ УСТАНОВЛЕН К103 Н К1
// GENERATED/FROM-LST resurs.lst:577 N_GEN 0616 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// COMMENT-SOURCE resurs.be:540 ПРОВЕРИТЬ БИТ 1
// COMMENT-SOURCE resurs.be:541 ЕСЛИ УСТАНОВЛЕН – К103
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670025234100031
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST resurs.lst:578 N_GEN 0617 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST resurs.lst:579 N_GEN 0618 КОМАНДА 07 26 00261 10261 ПО К73
// ОТКАЗ ОТ ОТД. ЛИСТОВ
// COMMENT-SOURCE resurs.be:542 ЗАГРУЗИТЬ РЯ1
// COMMENT-SOURCE resurs.be:543 ПРОВЕРИТЬ БИТ 48
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010336600261
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST resurs.lst:580 N_GEN 0619 КОМАНДА 07 22 00126 10126 МОДА
// К6А
// GENERATED/FROM-LST resurs.lst:581 N_GEN 0620 КОМАНДА 14 31 00000  ПВ    (М14)
// COMMENT-SOURCE resurs.be:544 ЕСЛИ 0 – К73
// COMMENT-SOURCE resurs.be:545 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012663100000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST resurs.lst:582 N_GEN 0621 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST resurs.lst:583 N_GEN 0622 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:546 ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:547 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015200110515
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST resurs.lst:584 N_GEN 0623 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST resurs.lst:585 N_GEN 0624 КОМАНДА 00 040 0003 УИ М3
// ПОСЛЕД.ЛИСТ,ОТ КОТ.ОТКАЗ , СОХРАНИТЬ В М3
// COMMENT-SOURCE resurs.be:548 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:549 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300400003
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST resurs.lst:586 N_GEN 0625 КОМАНДА 07 005 0033 10033 ВЧ РЯ3
// GENERATED/FROM-LST resurs.lst:587 N_GEN 0626 КОМАНДА 07 27 00127 10127 ПЕ
// КП23 ПОСЛЕД.ЛИСТ<НАЧАЛЬНОГО , ЕСЛИ МЕНЬШЕ КП23
// COMMENT-SOURCE resurs.be:550 СОХРАНИТЬ В М3
// COMMENT-SOURCE resurs.be:551 СРАВНИТЬ С РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3405003336700127
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST resurs.lst:588 N_GEN 0627 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:589 N_GEN 0628 КОМАНДА 00 011 0000 И Е77С43
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE resurs.be:552 ЕСЛИ МЕНЬШЕ – КП23
// COMMENT-SOURCE resurs.be:553 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003100110521
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST resurs.lst:590 N_GEN 0629 КОМАНДА 00 012 0000 НТЖ Е77С43
// GENERATED/FROM-LST resurs.lst:591 N_GEN 0630 КОМАНДА 07 26 00127 10127 ПО
// КП23 ДАЙ РАБОТУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П43=000521 +extra 20000
// COMMENT-SOURCE resurs.be:554 ВЫДЕЛИТЬ КОД
// COMMENT-SOURCE resurs.be:555 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012052136600127
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST resurs.lst:592 N_GEN 0631 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST resurs.lst:593 N_GEN 0632 КОМАНДА 07 30 00261 10261 ПБ К73
// COMMENT-SOURCE resurs.be:556 ЕСЛИ 0 – КП23
// COMMENT-SOURCE resurs.be:557 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000337000261
    emit_word(W_0169, f);
    // === SECTION: К103 ===
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST resurs.lst:598 N_GEN 0637 КОМАНДА 07 22 00126 10126 К103
// МОДА К6А НА ВЫБОРКУ СЛЕД. ИНФ. , АДРЕС
// GENERATED/FROM-LST resurs.lst:601 N_GEN 0638 КОМАНДА 14 31 00000  ПВ    (М14)
// COMMENT-SOURCE resurs.be:558 ПЕРЕХОД К К73
// COMMENT-SOURCE resurs.be:561 К103 – ПЕРЕИМЕНОВАНИЕ ЛИСТОВ
// COMMENT-SOURCE resurs.be:563 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012663100000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST resurs.lst:602 N_GEN 0639 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST resurs.lst:603 N_GEN 0640 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:564 ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:565 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015200110515
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST resurs.lst:604 N_GEN 0641 КОМАНДА 07 000 0043 10043 ЗП РЯ7
// N ЛИСТА (2 МАТ.)
// GENERATED/FROM-LST resurs.lst:605 N_GEN 0642 КОМАНДА 07 012 0033 10033 НТЖ
// РЯ3
// COMMENT-SOURCE resurs.be:566 ВЫДЕЛИТЬ N ЛИСТА
// COMMENT-SOURCE resurs.be:567 СОХРАНИТЬ В РЯ7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004334120033
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST resurs.lst:606 N_GEN 0643 КОМАНДА 07 26 00233 10233 ПО
// К70А
// GENERATED/FROM-LST resurs.lst:607 N_GEN 0644 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// COMMENT-SOURCE resurs.be:568 СРАВНИТЬ С РЯ3
// COMMENT-SOURCE resurs.be:569 СОВПАЛО – К70А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660023334100031
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST resurs.lst:608 N_GEN 0645 КОМАНДА 00 011 0000 И Е77С43
// GENERATED/FROM-LST resurs.lst:609 N_GEN 0646 КОМАНДА 00 012 0000 НТЖ Е77С43
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П43=000521 +extra 20000
// COMMENT-SOURCE resurs.be:570 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:571 ВЫДЕЛИТЬ КОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011052100120521
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST resurs.lst:610 N_GEN 0647 КОМАНДА 07 26 00127 10127 ПО
// КП23 ДАЙ РАБОТУ
// GENERATED/FROM-LST resurs.lst:611 N_GEN 0648 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:572 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:573 ЕСЛИ 0 – КП23
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660012734100030
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST resurs.lst:612 N_GEN 0649 КОМАНДА 00 015 0160  ИЛИ   Е3
// GENERATED/FROM-LST resurs.lst:613 N_GEN 0650 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:574 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:575 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015016034000030
    emit_word(W_0176, f);
    // === SECTION: К73 ===
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST resurs.lst:618 N_GEN 0655 КОМАНДА 07 010 0033 10033 К73 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:619 N_GEN 0656 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE resurs.be:576 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:579 К73 – ПОИСК ЛИСТА В ИПЗ
// COMMENT-SOURCE resurs.be:581 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300110513
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST resurs.lst:620 N_GEN 0657 КОМАНДА 00 040 0004 УИ М4 N
// СТОЛБЦА В ТАБЛ. ИПЗ
// GENERATED/FROM-LST resurs.lst:621 N_GEN 0658 КОМАНДА 10 010 0044 СЧ ’44’(М10)
// COMMENT-SOURCE resurs.be:582 ВЫДЕЛИТЬ N СТОЛБЦА
// COMMENT-SOURCE resurs.be:583 СОХРАНИТЬ В М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000440100044
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST resurs.lst:622 N_GEN 0659 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST resurs.lst:623 N_GEN 0660 КОМАНДА 07 26 00300 10300 ПО
// К73А НЕТ СПО
// COMMENT-SOURCE resurs.be:584 ЗАГРУЗИТЬ 44-Е
// COMMENT-SOURCE resurs.be:585 ПРОВЕРИТЬ БИТ 37
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011636600300
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST resurs.lst:624 N_GEN 0661 КОМАНДА 10 010 0044 СЧ ’44’(М10)
// GENERATED/FROM-LST resurs.lst:625 N_GEN 0662 КОМАНДА 00 036 0125  СДА   64+21
// COMMENT-SOURCE resurs.be:586 ЕСЛИ 0 – К73А
// COMMENT-SOURCE resurs.be:587 ЗАГРУЗИТЬ 44-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004400360125
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST resurs.lst:626 N_GEN 0663 КОМАНДА 00 040 0016 УИ М16 АДРЕС
// ВХОДА В СПО
// GENERATED/FROM-LST resurs.lst:627 N_GEN 0664 КОМАНДА 16 25 77736 СЛИА
// -’42’(М16)
// COMMENT-SOURCE resurs.be:588 СДВИГ
// COMMENT-SOURCE resurs.be:589 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001672577736
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST resurs.lst:628 N_GEN 0665 КОМАНДА 00 042 0016 СЧИ М16
// НАЧАЛО СПО
// GENERATED/FROM-LST resurs.lst:629 N_GEN 0666 КОМАНДА 00 036 0112  СДА   64+10
// COMMENT-SOURCE resurs.be:590 -42
// COMMENT-SOURCE resurs.be:591 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360112
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST resurs.lst:630 N_GEN 0667 КОМАНДА 07 012 0033 10033 НТЖ
// РЯ3
// GENERATED/FROM-LST resurs.lst:631 N_GEN 0668 КОМАНДА 07 26 00272 10272 ПО ГСП
// СПО НАХ-СЯ В ЭТОМ ЛИСТЕ , СОВПАЛО ГСП
// COMMENT-SOURCE resurs.be:592 СДВИГ
// COMMENT-SOURCE resurs.be:593 СРАВНИТЬ С РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412003336600272
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST resurs.lst:632 N_GEN 0669 КОМАНДА 16 25 00777 СЛИА
// ’777’(М16)
// GENERATED/FROM-LST resurs.lst:633 N_GEN 0670 КОМАНДА 00 042 0016 СЧИ М16
// КОНЕЦ СПО
// COMMENT-SOURCE resurs.be:594 СОВПАЛО – ГСП
// COMMENT-SOURCE resurs.be:595 +777
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250077700420016
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST resurs.lst:634 N_GEN 0671 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST resurs.lst:635 N_GEN 0672 КОМАНДА 07 012 0033 10033 НТЖ
// РЯ3
// COMMENT-SOURCE resurs.be:596 СЧИТАТЬ
// COMMENT-SOURCE resurs.be:597 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011234120033
    emit_word(W_0185, f);
    // === SECTION: ГСП ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST resurs.lst:636 N_GEN 0673 КОМАНДА 07 27 00300 10300 ГСП ПЕ
// К73А
// GENERATED/FROM-LST resurs.lst:637 N_GEN 0674 КОМАНДА 00 010 0000 СЧ Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 00000
// COMMENT-SOURCE resurs.be:598 СРАВНИТЬ
// COMMENT-SOURCE resurs.be:599 НЕ СОВПАЛО – К73А
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670030000101414
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST resurs.lst:638 N_GEN 0675 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST resurs.lst:639 N_GEN 0676 КОМАНДА 10 011 0026 И ’26’(М10)
// ГАШЕНИЕ М34
// COMMENT-SOURCE resurs.be:600 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:601 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200340110026
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST resurs.lst:640 N_GEN 0677 КОМАНДА 10 000 0026 ЗП ’26’(М10)
// GENERATED/FROM-LST resurs.lst:641 N_GEN 0678 КОМАНДА 00 010 0000 СЧ Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 00000
// COMMENT-SOURCE resurs.be:602 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:603 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000002600101414
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST resurs.lst:642 N_GEN 0679 КОМАНДА 10 011 0027 И ’27’(М10)
// ГАШЕНИЕ М35
// GENERATED/FROM-LST resurs.lst:643 N_GEN 0680 КОМАНДА 10 000 0027 ЗП ’27’(М10)
// COMMENT-SOURCE resurs.be:604 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:605 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4011002740000027
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST resurs.lst:644 N_GEN 0681 КОМАНДА 07 010 0046 10046 СЧ
// КОНСТ
// GENERATED/FROM-LST resurs.lst:645 N_GEN 0682 КОМАНДА 10 011 0044 И ’44’(М10)
// ГАШ. АДРЕСА ВХОДА В СПО И ПРИЗН. СПО , ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:606 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:607 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004640110044
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST resurs.lst:646 N_GEN 0683 КОМАНДА 10 000 0044 ЗП ’44’(М10)
// COMMENT-SOURCE resurs.be:608 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:609 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004402200000
    emit_word(W_0191, f);
    // === SECTION: К73А ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST resurs.lst:648 N_GEN 0684 КОМАНДА 07 010 0033 10033 К73А
// СЧ РЯ3
// GENERATED/FROM-LST resurs.lst:649 N_GEN 0685 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE resurs.be:610 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300120515
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST resurs.lst:650 N_GEN 0686 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST resurs.lst:651 N_GEN 0687 КОМАНДА 07 010 0033 10033 СЧ РЯ3
// COMMENT-SOURCE resurs.be:611 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:612 СОХРАНИТЬ В М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001234100033
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST resurs.lst:652 N_GEN 0688 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST resurs.lst:653 N_GEN 0689 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE resurs.be:613 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:614 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010200121163
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST resurs.lst:654 N_GEN 0690 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST resurs.lst:655 N_GEN 0691 КОМАНДА 10 045 0005 СЛИ М5(М10)
// А СТРОКИ ИПЗ
// COMMENT-SOURCE resurs.be:615 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:616 СОХРАНИТЬ В М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000540450005
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST resurs.lst:656 N_GEN 0692 КОМАНДА 07 22 00407 10407 МОДА
// НЕТЛИС
// GENERATED/FROM-LST resurs.lst:657 N_GEN 0693 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE resurs.be:617 М5=М5+М10
// COMMENT-SOURCE resurs.be:618 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620040766400000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST resurs.lst:658 N_GEN 0694 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST resurs.lst:659 N_GEN 0695 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE resurs.be:619 М15=АДРЕС НЕТЛИС
// COMMENT-SOURCE resurs.be:620 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST resurs.lst:660 N_GEN 0696 КОМАНДА 06 044 0017 УИИ М17(М6)
// GENERATED/FROM-LST resurs.lst:661 N_GEN 0697 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) 84.05.03
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE resurs.be:621 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE resurs.be:622 М17=М6
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3044001767104324
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST resurs.lst:662 N_GEN 0698 КОМАНДА 07 010 0033 10033 СЧ РЯ3
// GENERATED/FROM-LST resurs.lst:663 N_GEN 0699 КОМАНДА 00 036 0066  СДА   64-10
// COMMENT-SOURCE resurs.be:623 ВЫЗОВ ЗАНПРП
// COMMENT-SOURCE resurs.be:624 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300360066
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST resurs.lst:666 N_GEN 0700 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST resurs.lst:667 N_GEN 0701 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE resurs.be:625 СДВИГ
// COMMENT-SOURCE resurs.be:626 СОХРАНИТЬ В М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001402402000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST resurs.lst:668 N_GEN 0702 КОМАНДА 14 010 0062 СЧ 50(М14)
// GENERATED/FROM-LST resurs.lst:669 N_GEN 0703 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE resurs.be:627 РЕЖИМ
// COMMENT-SOURCE resurs.be:628 ЧТЕНИЕ 50-ГО
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010006202402003
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST resurs.lst:670 N_GEN 0704 КОМАНДА 10 010 0040 СЧ 32(М10)
// GENERATED/FROM-LST resurs.lst:671 N_GEN 0705 КОМАНДА 12 015 0103 ИЛИ Е48(М12)
// COMMENT-SOURCE resurs.be:629 БЛОКИРОВКА
// COMMENT-SOURCE resurs.be:630 ЗАГРУЗИТЬ 32-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004050150103
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST resurs.lst:672 N_GEN 0706 КОМАНДА 10 000 0040 ЗП 32(М10)
// ПР:ЛИСТ ЗАНЯТ
// GENERATED/FROM-LST resurs.lst:673 N_GEN 0707 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:631 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:632 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004034100030
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST resurs.lst:674 N_GEN 0708 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST resurs.lst:675 N_GEN 0709 КОМАНДА 07 27 00317 10317 ПЕ ПЛИ
// ПЕРЕИМ.ЛИСТОВ
// COMMENT-SOURCE resurs.be:633 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:634 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016236700317
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST resurs.lst:676 N_GEN 0710 КОМАНДА 12 010 0103 СЧ Е48(М12)
// GENERATED/FROM-LST resurs.lst:677 N_GEN 0711 КОМАНДА 10 015 0000 ИЛИ
// ЛИСТМ(М10)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЛИСТМБ=000100 +extra 50000
// COMMENT-SOURCE resurs.be:635 ЕСЛИ УСТАНОВЛЕН – ПЛИ
// COMMENT-SOURCE resurs.be:636 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010010340150100
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST resurs.lst:678 N_GEN 0712 КОМАНДА 10 000 0000 ЗП
// ЛИСТМ(М10)
// GENERATED/FROM-LST/N2 L: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE resurs.be:637 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:638 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000010002200000
    emit_word(W_0206, f);
    // === SECTION: ПЛИ ===
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST resurs.lst:680 N_GEN 0713 КОМАНДА 05 010 0030 ПЛИ СЧ
// 24(М5)
// GENERATED/FROM-LST resurs.lst:681 N_GEN 0714 КОМАНДА 04 020 0000 СБР ПРИП(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE resurs.be:639 ЗАГРУЗИТЬ 24-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410003020202033
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST resurs.lst:682 N_GEN 0715 КОМАНДА 07 000 0034 10034 ЗП РЯ4
// ФИЗ.ЛИСТ В СТ.РАЗР.
// GENERATED/FROM-LST resurs.lst:683 N_GEN 0716 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE resurs.be:640 СБРОСИТЬ ПРИПИСКУ
// COMMENT-SOURCE resurs.be:641 СОХРАНИТЬ В РЯ4
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003400100163
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST resurs.lst:684 N_GEN 0717 КОМАНДА 04 012 0000 НТЖ ПРИП(М4)
// GENERATED/FROM-LST resurs.lst:685 N_GEN 0718 КОМАНДА 05 011 0030 И 24(М5)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +extra 20000
// COMMENT-SOURCE resurs.be:642 ЗАГРУЗИТЬ ВСЕЕД
// COMMENT-SOURCE resurs.be:643 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2012203324110030
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST resurs.lst:686 N_GEN 0719 КОМАНДА 05 000 0030 ЗП 24(М5)
// ПОЧИСТ.МЕСТО В ИПЗ.
// GENERATED/FROM-LST resurs.lst:687 N_GEN 0720 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:644 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:645 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400003034100030
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST resurs.lst:688 N_GEN 0721 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST resurs.lst:689 N_GEN 0722 КОМАНДА 07 27 00363 10363 ПЕ
// К105 ПЕРЕН. ЛИСТА
// COMMENT-SOURCE resurs.be:646 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:647 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016236700363
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST resurs.lst:694 N_GEN 0727 КОМАНДА 07 010 0034 10034 СЧ РЯ4
// GENERATED/FROM-LST resurs.lst:695 N_GEN 0728 КОМАНДА 07 26 00356 10356 ПО
// К101
// COMMENT-SOURCE resurs.be:648 ЕСЛИ УСТАНОВЛЕН – К105
// COMMENT-SOURCE resurs.be:651 ОТКАЗ ОТ ЛИСТА
// COMMENT-SOURCE resurs.be:653 ЗАГРУЗИТЬ РЯ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003436600356
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST resurs.lst:696 N_GEN 0729 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST resurs.lst:697 N_GEN 0730 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE resurs.be:654 ЕСЛИ 0 – К101
// COMMENT-SOURCE resurs.be:655 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014600400014
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST resurs.lst:698 N_GEN 0731 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST resurs.lst:699 N_GEN 0732 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:656 СОХРАНИТЬ В М14
// COMMENT-SOURCE resurs.be:657 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400013
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST resurs.lst:700 N_GEN 0733 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST resurs.lst:701 N_GEN 0734 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE resurs.be:658 СОХРАНИТЬ В М13
// COMMENT-SOURCE resurs.be:659 СЧИТАТЬ М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360105
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST resurs.lst:702 N_GEN 0735 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST resurs.lst:703 N_GEN 0736 КОМАНДА 00 010 0156  СЧ    Е5
// COMMENT-SOURCE resurs.be:660 СДВИГ
// COMMENT-SOURCE resurs.be:661 СОХРАНИТЬ В М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001200100156
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST resurs.lst:705 N_GEN 0737 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104623
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST resurs.lst:706 N_GEN 0738 КОМАНДА 12 010 0000 СЧ
// ТЗФСТР(М12)
// GENERATED/FROM-LST resurs.lst:707 N_GEN 0739 КОМАНДА 13 012 0103 НТЖ Е48(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// COMMENT-SOURCE resurs.be:662 ЗАГРУЗИТЬ БИТ 5
// COMMENT-SOURCE resurs.be:663 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE resurs.be:664 ЗАГРУЗИТЬ ТЗФСТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010103054120103
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST resurs.lst:708 N_GEN 0740 КОМАНДА 12 000 0000 ЗП
// ТЗФСТР(М12)
// GENERATED/FROM-LST resurs.lst:709 N_GEN 0741 КОМАНДА 00 010 0000  СЧ    ОЗУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// COMMENT-SOURCE resurs.be:665 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:666 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000103000101132
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST resurs.lst:710 N_GEN 0742 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST resurs.lst:711 N_GEN 0743 КОМАНДА 00 000 0000  ЗП    ОЗУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// COMMENT-SOURCE resurs.be:667 ЗАГРУЗИТЬ ОЗУ
// COMMENT-SOURCE resurs.be:668 +1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013016200001132
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST resurs.lst:712 N_GEN 0744 КОМАНДА 00 010 0000  СЧ    ТОБ
// GENERATED/FROM-LST resurs.lst:713 N_GEN 0745 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// COMMENT-SOURCE resurs.be:669 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:670 ЗАГРУЗИТЬ ТОБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010113300130162
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST resurs.lst:714 N_GEN 0746 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST resurs.lst:715 N_GEN 0747 КОМАНДА 10 044 0013 УИИ М13(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// COMMENT-SOURCE resurs.be:671 +1
// COMMENT-SOURCE resurs.be:672 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000113340440013
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST resurs.lst:717 N_GEN 0748 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000043166655
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST resurs.lst:718 N_GEN 0749 КОМАНДА 13 044 0010 УИИ М10(М13)
// GENERATED/FROM-LST resurs.lst:719 N_GEN 0750 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE resurs.be:673 М13=М10
// COMMENT-SOURCE resurs.be:674 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE resurs.be:675 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5444001002400002
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST resurs.lst:720 N_GEN 0751 КОМАНДА 14 010 0000 СЧ ТОП(М14)
// GENERATED/FROM-LST resurs.lst:721 N_GEN 0752 КОМАНДА 17 31 0000 ПВ
// ИСКЛИС(М17) ИСКЛЮЧЕНИЕ ЛИСТА ИЗ ЦЕП.ЛИСТ.ЗАДАЧИ , ВЫЗОВ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST/N2 R: +БОЭК1/ИСКЛИС=015401 +extra 00000
// COMMENT-SOURCE resurs.be:676 РЕЖИМ
// COMMENT-SOURCE resurs.be:677 ЧТЕНИЕ ТОП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6010200077115401
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST resurs.lst:722 N_GEN 0753 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST resurs.lst:723 N_GEN 0754 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE resurs.be:678 ВЫЗОВ
// COMMENT-SOURCE resurs.be:679 ЗАГРУЗИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST resurs.lst:724 N_GEN 0755 КОМАНДА 07 22 00356 10356 МОДА
// К101
// GENERATED/FROM-LST resurs.lst:725 N_GEN 0756 КОМАНДА 14 24 00000  УИА   (М14)
// COMMENT-SOURCE resurs.be:680 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE resurs.be:681 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620035662400000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST resurs.lst:726 N_GEN 0757 КОМАНДА 10 010 0000 СЧ
// ЯЧЛИС(М10)
// GENERATED/FROM-LST resurs.lst:727 N_GEN 0758 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE resurs.be:682 М14=АДРЕС К101
// COMMENT-SOURCE resurs.be:683 ЗАГРУЗИТЬ ЯЧЛИС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010010600110230
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST resurs.lst:728 N_GEN 0759 КОМАНДА 07 26 00350 10350 ПО
// РЗ1А
// GENERATED/FROM-LST resurs.lst:731 N_GEN 0760 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE resurs.be:684 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:685 ЕСЛИ 0 – РЗ1А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660035000120162
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST resurs.lst:732 N_GEN 0761 КОМАНДА 07 27 00354 10354 ПЕ Л2
// GENERATED/FROM-LST resurs.lst:733 N_GEN 0762 КОМАНДА 10 010 0000 СЧ
// ЯЧЛИС(М10)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// COMMENT-SOURCE resurs.be:686 СРАВНИТЬ С Е1
// COMMENT-SOURCE resurs.be:687 НЕ СОВПАЛО – Л2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670035440100106
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST resurs.lst:734 N_GEN 0763 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST resurs.lst:735 N_GEN 0764 КОМАНДА 10 000 0000 ЗП
// ЯЧЛИС(М10)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// COMMENT-SOURCE resurs.be:688 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:689 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016240000106
    emit_word(W_0231, f);
    // === SECTION: РЗ1А ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST resurs.lst:736 N_GEN 0765 КОМАНДА 07 010 0033 10033 РЗ1А
// СЧ РЯ3
// GENERATED/FROM-LST resurs.lst:737 N_GEN 0766 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE resurs.be:690 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:691 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300120515
    emit_word(W_0232, f);
    // === SECTION: РЗ1 ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST resurs.lst:738 N_GEN 0767 КОМАНДА 00 040 0012 РЗ1 УИ М12
// GENERATED/FROM-LST resurs.lst:739 N_GEN 0768 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE resurs.be:692 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:693 СОХРАНИТЬ В М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001202402003
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST resurs.lst:740 N_GEN 0769 КОМАНДА 10 010 0026 СЧ ’26’(М10)
// GENERATED/FROM-LST resurs.lst:741 N_GEN 0770 КОМАНДА 12 012 0103 НТЖ Е48(М12)
// COMMENT-SOURCE resurs.be:694 БЛОКИРОВКА
// COMMENT-SOURCE resurs.be:695 ЗАГРУЗИТЬ 26-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010002650120103
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST resurs.lst:742 N_GEN 0771 КОМАНДА 10 000 0026 ЗП ’26’(М10)
// GENERATED/FROM-LST resurs.lst:743 N_GEN 0772 КОМАНДА 14 30 00000  ПБ    (М14)
// COMMENT-SOURCE resurs.be:696 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:697 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000002663000000
    emit_word(W_0235, f);
    // === SECTION: Л2 ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST resurs.lst:744 N_GEN 0773 КОМАНДА 10 010 0000 Л2 СЧ
// ЯЧЛИС(М10)
// GENERATED/FROM-LST resurs.lst:745 N_GEN 0774 КОМАНДА 00 013 0000  СЛЦ   Е48П2
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П2=072716 +extra 30000
// COMMENT-SOURCE resurs.be:698 ВОЗВРАТ
// COMMENT-SOURCE resurs.be:699 ЗАГРУЗИТЬ ЯЧЛИС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010010601132716
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST resurs.lst:746 N_GEN 0775 КОМАНДА 10 000 0000 ЗП
// ЯЧЛИС(М10)
// GENERATED/FROM-LST resurs.lst:747 N_GEN 0776 КОМАНДА 07 30 00350 10350 ПБ
// РЗ1А
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// COMMENT-SOURCE resurs.be:700 СЛОЖИТЬ
// COMMENT-SOURCE resurs.be:701 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000010637000350
    emit_word(W_0237, f);
    // === SECTION: К101 ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST resurs.lst:748 N_GEN 0777 КОМАНДА 00 042 0003 К101 СЧИ М3
// GENERATED/FROM-LST resurs.lst:749 N_GEN 0778 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:702 ПЕРЕХОД К РЗ1А
// COMMENT-SOURCE resurs.be:703 СЧИТАТЬ М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000302400003
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST resurs.lst:750 N_GEN 0779 КОМАНДА 07 012 0033 10033 НТЖ
// РЯ3
// GENERATED/FROM-LST resurs.lst:751 N_GEN 0780 КОМАНДА 07 26 00233 10233 ПО
// К70А ВСЕ ЛИСТЫ НАЙДЕНЫ
// COMMENT-SOURCE resurs.be:704 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:705 СРАВНИТЬ С РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412003336600233
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST resurs.lst:752 N_GEN 0781 КОМАНДА 07 010 0033 10033 СЧ РЯ3
// GENERATED/FROM-LST resurs.lst:753 N_GEN 0782 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE resurs.be:706 СОВПАЛО – К70А
// COMMENT-SOURCE resurs.be:707 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300130162
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST resurs.lst:754 N_GEN 0783 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST resurs.lst:755 N_GEN 0784 КОМАНДА 07 000 0033 10033 ЗП РЯ3
// N ЛИСТА + 1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:708 +1
// COMMENT-SOURCE resurs.be:709 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051534000033
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST resurs.lst:756 N_GEN 0785 КОМАНДА 07 30 00261 10261 ПБ К73
// COMMENT-SOURCE resurs.be:710 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:711 ПЕРЕХОД К К73
// COMMENT-SOURCE resurs.be:714 К105 – ПЕРЕИМЕНОВАНИЕ ЛИСТОВ (ПРОДОЛЖЕНИЕ)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700026102200000
    emit_word(W_0242, f);
    // === SECTION: К105 ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST resurs.lst:762 N_GEN 0790 КОМАНДА 07 010 0034 10034 К105
// СЧ РЯ4
// GENERATED/FROM-LST resurs.lst:763 N_GEN 0791 КОМАНДА 00 036 0146  СДА   64+38
// COMMENT-SOURCE resurs.be:716 ЗАГРУЗИТЬ РЯ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003400360146
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST resurs.lst:764 N_GEN 0792 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST resurs.lst:765 N_GEN 0793 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:717 СДВИГ
// COMMENT-SOURCE resurs.be:718 СОХРАНИТЬ В М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001534100030
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST resurs.lst:766 N_GEN 0794 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST resurs.lst:767 N_GEN 0795 КОМАНДА 07 26 00374 10374 ПО
// ЕСТЬ2Л
// COMMENT-SOURCE resurs.be:719 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:720 ПРОВЕРИТЬ БИТ 3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016036600374
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST resurs.lst:768 N_GEN 0796 КОМАНДА 07 010 0043 10043 СЧ РЯ7
// GENERATED/FROM-LST resurs.lst:769 N_GEN 0797 КОМАНДА 07 000 0033 10033 ЗП РЯ3
// ЛИСТ МАТ.2
// COMMENT-SOURCE resurs.be:721 ЕСЛИ 0 – ЕСТЬ2Л
// COMMENT-SOURCE resurs.be:722 ЗАГРУЗИТЬ РЯ7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004334000033
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST resurs.lst:770 N_GEN 0798 КОМАНДА 15 044 0003 УИИ М3(М15)
// GENERATED/FROM-LST resurs.lst:771 N_GEN 0799 КОМАНДА 07 010 0034 10034 СЧ РЯ4
// COMMENT-SOURCE resurs.be:723 СОХРАНИТЬ В РЯ3
// COMMENT-SOURCE resurs.be:724 М3=М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444000334100034
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST resurs.lst:772 N_GEN 0800 КОМАНДА 07 000 0107 10107 ЗП РЯ6
// N ФИЗ. ЛИСТА 1 (В СТ. РАЗР) , СОХРАНИТЬ
// GENERATED/FROM-LST resurs.lst:773 N_GEN 0801 КОМАНДА 04 010 0000 СЧ ПРИП(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE resurs.be:725 ЗАГРУЗИТЬ РЯ4
// COMMENT-SOURCE resurs.be:726 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400010720102033
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST resurs.lst:774 N_GEN 0802 КОМАНДА 07 000 0047 10047 ЗП R
// GENERATED/FROM-LST resurs.lst:775 N_GEN 0803 КОМАНДА 05 044 0001 УИИ М1(М5)
// COMMENT-SOURCE resurs.be:727 ЗАГРУЗИТЬ ПРИП(М4)
// COMMENT-SOURCE resurs.be:728 СОХРАНИТЬ В R
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004724440001
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST resurs.lst:776 N_GEN 0804 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:777 N_GEN 0805 КОМАНДА 00 012 0160  НТЖ   Е3
// COMMENT-SOURCE resurs.be:729 М1=М5
// COMMENT-SOURCE resurs.be:730 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000120160
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST resurs.lst:778 N_GEN 0806 КОМАНДА 07 000 0030 10030 ЗП РЯ
// ПРИЗН. 2-ГО ОБРАЩ.-Я
// GENERATED/FROM-LST resurs.lst:779 N_GEN 0807 КОМАНДА 07 30 00261 10261 ПБ К73
// COMMENT-SOURCE resurs.be:731 СБРОСИТЬ БИТ 3
// COMMENT-SOURCE resurs.be:732 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003037000261
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST resurs.lst:781 N_GEN 0809 КОМАНДА 07 22 00444 10444 МОДА
// ПРИТОП
// GENERATED/FROM-LST resurs.lst:782 N_GEN 0810 КОМАНДА 13 31 00000  ПВ    (М13)
// COMMENT-SOURCE resurs.be:733 ПЕРЕХОД К К73
// COMMENT-SOURCE resurs.be:734 МЕТКА
// COMMENT-SOURCE resurs.be:735 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620044457100000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST resurs.lst:783 N_GEN 0811 КОМАНДА 07 010 0034 10034 СЧ РЯ4
// ФИЗ.ЛИСТ 2-ОГ0 ЛИСТА , ЗАГРУЗИТЬ
// GENERATED/FROM-LST resurs.lst:784 N_GEN 0812 КОМАНДА 07 021 0047 10047 РЗБ R
// COMMENT-SOURCE resurs.be:736 ВЫЗОВ ПРИТОП
// COMMENT-SOURCE resurs.be:737 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003434210047
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST resurs.lst:785 N_GEN 0813 КОМАНДА 01 015 0030 ИЛИ 24(М1)
// СТАВИМ НА ПРИПИСКУ 1-ОГО ЛИСТА , ОБ
// GENERATED/FROM-LST resurs.lst:786 N_GEN 0814 КОМАНДА 01 000 0030 ЗП 24(М1)
// COMMENT-SOURCE resurs.be:738 РАЗОБРАТЬ
// COMMENT-SOURCE resurs.be:739 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415003004000030
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST resurs.lst:787 N_GEN 0815 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST resurs.lst:788 N_GEN 0816 КОМАНДА 03 010 0000 СЧ ТОП(М3)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE resurs.be:740 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:741 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200214102000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST resurs.lst:789 N_GEN 0817 КОМАНДА 00 011 0000 И МИН СВС:
// ВИОЛПМ
// GENERATED/FROM-LST resurs.lst:790 N_GEN 0818 КОМАНДА 00 000 0000 ЗП Ш2 СВС:
// РАБ1РМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/МИН=003000 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ш2=003010 +extra 00000
// COMMENT-SOURCE resurs.be:742 ЧТЕНИЕ ТОП
// COMMENT-SOURCE resurs.be:743 ПРИМЕНИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011300000003010
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST resurs.lst:791 N_GEN 0819 КОМАНДА 03 012 0000 НТЖ ТОП(М3)
// GENERATED/FROM-LST resurs.lst:792 N_GEN 0820 КОМАНДА 03 000 0000 ЗП ТОП(М3)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE resurs.be:744 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:745 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1412200014002000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST resurs.lst:793 N_GEN 0821 КОМАНДА 15 010 0000 СЧ ТОП(М15)
// GENERATED/FROM-LST resurs.lst:796 N_GEN 0822 КОМАНДА 00 011 0000 И МИН БЫЛО
// ВИОЛПМ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МИН=003000 +extra 10000
// COMMENT-SOURCE resurs.be:746 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:747 ЗАГРУЗИТЬ ТОП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410200000113000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST resurs.lst:797 N_GEN 0823 КОМАНДА 00 000 0000 ЗП ОЧКУСД+4
// GENERATED/FROM-LST resurs.lst:798 N_GEN 0824 КОМАНДА 15 012 0000 НТЖ ТОП(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУСД=003031 +literal 00004 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 20000
// COMMENT-SOURCE resurs.be:748 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:749 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000303564122000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST resurs.lst:799 N_GEN 0825 КОМАНДА 00 015 0000 ИЛИ Ш2 БЫЛО
// РАБ1РМ
// GENERATED/FROM-LST resurs.lst:800 N_GEN 0826 КОМАНДА 15 000 0000 ЗП ТОП(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Ш2=003010 +extra 50000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE resurs.be:750 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:751 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015301064002000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST resurs.lst:801 N_GEN 0827 КОМАНДА 03 010 0000 СЧ ТОП(М3)
// GENERATED/FROM-LST resurs.lst:802 N_GEN 0828 КОМАНДА 00 015 0000 ИЛИ ОЧКУСД+4
// БЫЛО РАБ2РМ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОЧКУСД=003031 +literal 00004 +extra 50000
// COMMENT-SOURCE resurs.be:752 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:753 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410200000153035
    emit_word(W_0261, f);
    // === SECTION: .КОNРL ===
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST resurs.lst:803 N_GEN 0829 КОМАНДА 03 000 0000 ЗП ТОП(М3)
// GENERATED/FROM-LST resurs.lst:806 N_GEN 0832 КОМАНДА 07 30 00432 10432 ПБ
// КОНПЛ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE resurs.be:754 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:755 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:756 УСЛОВНАЯ КОМПИЛЯЦИЯ
// COMMENT-SOURCE resurs.be:757 БЛОКИРОВКА
// COMMENT-SOURCE resurs.be:758 ЗАГРУЗИТЬ ЛИСТ1
// COMMENT-SOURCE resurs.be:759 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:760 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:761 ЗАГРУЗИТЬ 32-Е
// COMMENT-SOURCE resurs.be:762 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:763 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:764 ЗАГРУЗИТЬ РЯ3
// COMMENT-SOURCE resurs.be:765 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:766 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:767 МЕТКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400200037000432
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST resurs.lst:812 N_GEN 0838 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:813 N_GEN 0839 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE resurs.be:768 ПЕРЕХОД К КОНПЛ
// COMMENT-SOURCE resurs.be:771 НЕТЛИС – У ЗАДАЧИ НЕТ ЛИСТА
// COMMENT-SOURCE resurs.be:773 МЕТКА
// COMMENT-SOURCE resurs.be:774 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000110162
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST resurs.lst:814 N_GEN 0840 КОМАНДА 07 26 00356 10356 ПО
// К101 ОТКАЗ ОТ ЛИСТОВ
// GENERATED/FROM-LST resurs.lst:815 N_GEN 0841 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:775 ПРОВЕРИТЬ БИТ 1
// COMMENT-SOURCE resurs.be:776 ЕСЛИ 0 – К101
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660035634100030
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST resurs.lst:816 N_GEN 0842 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST resurs.lst:817 N_GEN 0843 КОМАНДА 07 27 00131 10131 ПЕ
// К121 ЛИСТА НЕТ,ОШИБКА
// COMMENT-SOURCE resurs.be:777 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:778 ПРОВЕРИТЬ БИТ 3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016036700131
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST resurs.lst:818 N_GEN 0844 КОМАНДА 07 010 0045 10045 СЧ
// ЛИСТ1
// GENERATED/FROM-LST resurs.lst:819 N_GEN 0845 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE resurs.be:779 ЕСЛИ УСТАНОВЛЕН – К121
// COMMENT-SOURCE resurs.be:780 ЗАГРУЗИТЬ ЛИСТ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004500120515
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST resurs.lst:820 N_GEN 0846 КОМАНДА 07 22 00351 10351 МОДА
// РЗ1
// GENERATED/FROM-LST resurs.lst:821 N_GEN 0847 КОМАНДА 14 31 00000 ПВ (М14)
// ЗАКРЫВАЕМ 1-ЫЙ ЛИСТ В 26 ЯЧ.ИПЗ , ВЫ ОВ
// COMMENT-SOURCE resurs.be:781 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:782 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620035163100000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST resurs.lst:822 N_GEN 0848 КОМАНДА 10 010 0000 СЧ
// ЛИСТМ(М10)
// GENERATED/FROM-LST resurs.lst:823 N_GEN 0849 КОМАНДА 12 015 0103 ИЛИ Е48(М12)
// GENERATED/FROM-LST/N2 L: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE resurs.be:783 ВЫЗОВ
// COMMENT-SOURCE resurs.be:784 ЗАГРУЗИТЬ ЛИСТМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010010050150103
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST resurs.lst:824 N_GEN 0850 КОМАНДА 10 000 0000 ЗП
// ЛИСТМ(М10) ЗАКРАЛИ 1-ЫЙ ЛИСТ В ЛИСТМБ , СОХРАНИ Ь
// GENERATED/FROM-LST resurs.lst:825 N_GEN 0851 КОМАНДА 10 010 0111 СЧ
// ’111’(М10)
// GENERATED/FROM-LST/N2 L: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE resurs.be:785 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:786 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000010040100111
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST resurs.lst:826 N_GEN 0852 КОМАНДА 12 012 0103 НТЖ Е48(М12)
// GENERATED/FROM-LST resurs.lst:827 N_GEN 0853 КОМАНДА 10 000 0111 ЗП
// ’111’(М10)
// COMMENT-SOURCE resurs.be:787 ЗАГРУЗИТЬ 111-Е
// COMMENT-SOURCE resurs.be:788 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5012010340000111
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST resurs.lst:828 N_GEN 0854 КОМАНДА 07 22 00350 10350 МОДА
// РЗ1А
// GENERATED/FROM-LST resurs.lst:829 N_GEN 0855 КОМАНДА 14 31 00000 ПВ (М14)
// ОТКРЫВЫЕМ 2-ОЙ ЛИСТ В 26 ЯЧ.ИПЗ , ВЫ ОВ
// COMMENT-SOURCE resurs.be:789 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:790 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620035063100000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST resurs.lst:830 N_GEN 0856 КОМАНДА 10 010 0000 СЧ
// ЛИСТМ(М10)
// GENERATED/FROM-LST resurs.lst:831 N_GEN 0857 КОМАНДА 12 012 0103 НТЖ Е48(М12)
// GENERATED/FROM-LST/N2 L: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE resurs.be:791 ВЫЗОВ
// COMMENT-SOURCE resurs.be:792 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010010050120103
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST resurs.lst:832 N_GEN 0858 КОМАНДА 10 000 0000 ЗП
// ЛИСТМ(М10) ОТКРЫЛИ 2-ОЙ ЛИСТ В ЛИСТМБ , СОХРАНИ Ь
// GENERATED/FROM-LST resurs.lst:833 N_GEN 0859 КОМАНДА 10 010 0111 СЧ
// ’111’(М10)
// GENERATED/FROM-LST/N2 L: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE resurs.be:793 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:794 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000010040100111
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST resurs.lst:834 N_GEN 0860 КОМАНДА 12 012 0103 НТЖ Е48(М12)
// GENERATED/FROM-LST resurs.lst:835 N_GEN 0861 КОМАНДА 10 000 0111 ЗП
// ’111’(М10)
// COMMENT-SOURCE resurs.be:795 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:796 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5012010340000111
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST resurs.lst:836 N_GEN 0862 КОМАНДА 07 22 00444 10444 МОДА
// ПРИТОП
// GENERATED/FROM-LST resurs.lst:837 N_GEN 0863 КОМАНДА 13 31 00000  ПВ    (М13)
// COMMENT-SOURCE resurs.be:797 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:798 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620044457100000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST resurs.lst:838 N_GEN 0864 КОМАНДА 07 010 0033 10033 СЧ РЯ3
// N 2-ОГО МАТ.ЛИСТА , ЗАГРУЗИТЬ
// GENERATED/FROM-LST resurs.lst:839 N_GEN 0865 КОМАНДА 00 036 0036 СДА 64-34 Д.
// Б. 64-СДВМЛ+ТБДТР , СДВИГ
// COMMENT-SOURCE resurs.be:799 ВЫЗОВ ПРИТОП
// COMMENT-SOURCE resurs.be:800 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300360036
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST resurs.lst:840 N_GEN 0866 КОМАНДА 07 000 0033 10033 ЗП РЯ3
// GENERATED/FROM-LST resurs.lst:841 N_GEN 0867 КОМАНДА 00 010 0000  СЧ    П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 00000
// COMMENT-SOURCE resurs.be:801 СДВИГ
// COMMENT-SOURCE resurs.be:802 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003300100172
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST resurs.lst:842 N_GEN 0868 КОМАНДА 00 036 0036  СДА   64-34
// GENERATED/FROM-LST resurs.lst:843 N_GEN 0869 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE resurs.be:803 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:804 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036003600120163
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST resurs.lst:844 N_GEN 0870 КОМАНДА 00 24 02002 УИА ’2002’
// GENERATED/FROM-LST resurs.lst:845 N_GEN 0871 КОМАНДА 03 011 0000 И ТОП(М3)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 10000
// COMMENT-SOURCE resurs.be:805 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:806 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200214112000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST resurs.lst:846 N_GEN 0872 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST resurs.lst:847 N_GEN 0873 КОМАНДА 07 015 0033 10033 ИЛИ
// РЯ3
// COMMENT-SOURCE resurs.be:807 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:808 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334150033
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST resurs.lst:848 N_GEN 0874 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST resurs.lst:849 N_GEN 0875 КОМАНДА 03 000 0000 ЗП ТОП(М3)
// ЗАМЕНИЛ НОМЕР ЛИСТА , СОХРАНИТЬ
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE resurs.be:809 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:810 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200214002000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST resurs.lst:851 N_GEN 0877 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST resurs.lst:852 N_GEN 0878 КОМАНДА 10 010 0026 СЧ 22(М10)
// БЫЛО 32
// COMMENT-SOURCE resurs.be:811 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:812 МЕТКА
// COMMENT-SOURCE resurs.be:813 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200340100026
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST resurs.lst:853 N_GEN 0879 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST resurs.lst:854 N_GEN 0880 КОМАНДА 07 000 0000 10000 ЗП
// РЕСУРС
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE resurs.be:814 ЗАГРУЗИТЬ 22-Е
// COMMENT-SOURCE resurs.be:815 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205034000000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST resurs.lst:855 N_GEN 0881 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST resurs.lst:856 N_GEN 0882 КОМАНДА 00 012 0000 НТЖ Е48П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 20000
// COMMENT-SOURCE resurs.be:816 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:817 ЗАГРУЗИТЬ ВСЕЕД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016301122050
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST resurs.lst:857 N_GEN 0883 КОМАНДА 10 011 0040 И 32(М10)
// GENERATED/FROM-LST resurs.lst:858 N_GEN 0884 КОМАНДА 07 015 0000 10000 ИЛИ
// РЕСУРС
// COMMENT-SOURCE resurs.be:818 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:819 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4011004034150000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST resurs.lst:861 N_GEN 0885 КОМАНДА 10 000 0040 ЗП 32(М10)
// ОТКРЫЛИ ВТОРОЙ ЛИСТ , СОХРАНИТЬ
// GENERATED/FROM-LST resurs.lst:862 N_GEN 0886 КОМАНДА 06 044 0017 УИИ М17(М6)
// COMMENT-SOURCE resurs.be:820 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:821 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004030440017
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST resurs.lst:864 N_GEN 0887 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST resurs.lst:865 N_GEN 0888 КОМАНДА 07 30 00233 10233 ПБ
// К70А
// COMMENT-SOURCE resurs.be:822 М17=М6
// COMMENT-SOURCE resurs.be:823 ВЫЗОВ ЗАНПРП
// COMMENT-SOURCE resurs.be:824 ПЕРЕХОД К К70А
// COMMENT-SOURCE resurs.be:827 КОНСТАНТЫ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700023302200000
    emit_word(W_0288, f);
    // === SECTION: О21П11 ===
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST resurs.lst:871 N_GEN 0893 КОМАНДА 7777777770 001777 О21П11
// КОНД М10В’3777’В’-1’
// COMMENT-SOURCE resurs.be:829 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777770001777
    emit_word(W_0289, f);
    // === SECTION: ЭКГ ===
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST resurs.lst:872 N_GEN 0894 КОМАНДА 0000000001 400100 ЭКГ
// КОНД М17В’3’В’100’
// COMMENT-SOURCE resurs.be:830 КУС ДЛЯ ЭКГ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001400100
    emit_word(W_0290, f);
    // === SECTION: КОНС ===
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST resurs.lst:873 N_GEN 0895 КОМАНДА 2264253121 233462 КОНС
// КОНД В’2264253121233462’
// COMMENT-SOURCE resurs.be:831 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2264253121233462
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST resurs.lst:882 N_GEN 0904 КОМАНДА 10 044 0014 УИИ М14(М10)
// GENERATED/FROM-LST resurs.lst:883 N_GEN 0905 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// COMMENT-SOURCE resurs.be:835 ПРИТОП – УСТАНОВКА ПРИПИСКИ ТОП
// COMMENT-SOURCE resurs.be:836 ВХОД: М4 – N СТОЛБЦА, М5 – АДРЕС СТРОКИ,
// COMMENT-SOURCE resurs.be:837 РЯ6 – ФИЗ. ЛИСТ 1-ГО ЛИСТА
// COMMENT-SOURCE resurs.be:839 МЕТКА
// COMMENT-SOURCE resurs.be:840 М14=М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4044001443166655
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST resurs.lst:884 N_GEN 0906 КОМАНДА 14 044 0010 УИИ М10(М14)
// GENERATED/FROM-LST resurs.lst:885 N_GEN 0907 КОМАНДА 07 010 0107 10107 СЧ РЯ6
// ФИЗ.ЛИСТ 1-ОГО ЛИСТА , ЗАГРУЗИТЬ РЯ6
// COMMENT-SOURCE resurs.be:841 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE resurs.be:842 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6044001034100107
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST resurs.lst:886 N_GEN 0908 КОМАНДА 04 021 0000 РЗБ ПРИП(М4)
// GENERATED/FROM-LST resurs.lst:887 N_GEN 0909 КОМАНДА 05 015 0030 ИЛИ 24(М5)
// СТАВИМ НА ПРИПИСКУ 2-ОГО ЛИСТА , ОБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE resurs.be:843 ЗАГРУЗИТЬ РЯ6
// COMMENT-SOURCE resurs.be:844 РАЗОБРАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2021203324150030
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST resurs.lst:888 N_GEN 0910 КОМАНДА 05 000 0030 ЗП 24(М5)
// GENERATED/FROM-LST resurs.lst:889 N_GEN 0911 КОМАНДА 13 30 00000  ПБ    (М13)
// COMMENT-SOURCE resurs.be:845 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:846 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400003057000000
    emit_word(W_0295, f);
    // === SECTION: ПМБ ===
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST resurs.lst:894 N_GEN 0916 КОМАНДА 00 010 0162 ПМБ СЧ Е1
// GENERATED/FROM-LST resurs.lst:895 N_GEN 0917 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:847 ВОЗВРАТ
// COMMENT-SOURCE resurs.be:850 ПМБ – ОТКАЗ ОТ ЧАСТИ ТРАКТОВ МБ
// COMMENT-SOURCE resurs.be:852 ЗАГРУЗИТЬ БИТ 1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234000030
    emit_word(W_0296, f);
    // === SECTION: К6 ===
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST resurs.lst:896 N_GEN 0918 КОМАНДА 07 22 00126 10126 К6
// МОДА К6А
// GENERATED/FROM-LST resurs.lst:897 N_GEN 0919 КОМАНДА 14 31 00000 ПВ (М14) НА
// БЛОК ВЫБОРКИ ИНФ-ИИ , ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:853 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE resurs.be:854 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012663100000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST resurs.lst:898 N_GEN 0920 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST resurs.lst:899 N_GEN 0921 КОМАНДА 17 24 00000  УИА   (М17)
// COMMENT-SOURCE resurs.be:855 ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:856 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000376400000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST resurs.lst:900 N_GEN 0922 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST resurs.lst:901 N_GEN 0923 КОМАНДА 07 26 00451 10451 ПО К6
// COMMENT-SOURCE resurs.be:857 СБРОС М17
// COMMENT-SOURCE resurs.be:858 М16=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000136600451
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST resurs.lst:902 N_GEN 0924 КОМАНДА 07 000 1726 11726 ЗП
// НЕЧСЛ
// GENERATED/FROM-LST resurs.lst:903 N_GEN 0925 КОМАНДА 00 012 0000 НТЖ Е77С43
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П43=000521 +extra 20000
// COMMENT-SOURCE resurs.be:859 ЕСЛИ 0 – К6
// COMMENT-SOURCE resurs.be:860 СОХРАНИТЬ В НЕЧСЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400172600120521
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST resurs.lst:904 N_GEN 0926 КОМАНДА 07 26 01201 11201 ПО КНЦ
// GENERATED/FROM-LST resurs.lst:905 N_GEN 0927 КОМАНДА 07 22 00474 10474 МОДА
// ПМБ1
// COMMENT-SOURCE resurs.be:861 СРАВНИТЬ С КОДОМ
// COMMENT-SOURCE resurs.be:862 СОВПАЛО – КНЦ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660120136200474
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST resurs.lst:906 N_GEN 0928 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST resurs.lst:907 N_GEN 0929 КОМАНДА 04 24 77777 УИА -1(М4)
// COMMENT-SOURCE resurs.be:863 АДРЕС
// COMMENT-SOURCE resurs.be:864 М1=АДРЕС ПМБ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0640000022477777
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST resurs.lst:908 N_GEN 0930 КОМАНДА 10 044 0014 УИИ М14(М10)
// GENERATED/FROM-LST resurs.lst:909 N_GEN 0931 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// COMMENT-SOURCE resurs.be:865 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:866 М14=М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4044001443166655
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST resurs.lst:910 N_GEN 0932 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST resurs.lst:911 N_GEN 0933 КОМАНДА 14 044 0010 УИИ М10(М14)
// COMMENT-SOURCE resurs.be:867 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE resurs.be:868 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000360440010
    emit_word(W_0304, f);
    // === SECTION: МБ2 ===
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST resurs.lst:912 N_GEN 0934 КОМАНДА 07 010 0031 10031 МБ2 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:913 N_GEN 0935 КОМАНДА 00 036 0152  СДА   64+42
// COMMENT-SOURCE resurs.be:869 ВОССТАНОВИТЬ
// COMMENT-SOURCE resurs.be:870 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360152
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST resurs.lst:914 N_GEN 0936 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/FROM-LST resurs.lst:915 N_GEN 0937 КОМАНДА 07 26 01177 11177 ПО ЗН
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 20000
// COMMENT-SOURCE resurs.be:871 СДВИГ
// COMMENT-SOURCE resurs.be:872 СРАВНИТЬ С П77
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012017236601177
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST resurs.lst:916 N_GEN 0938 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:917 N_GEN 0939 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE resurs.be:873 СОВПАЛО – ЗН
// COMMENT-SOURCE resurs.be:874 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000110162
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST resurs.lst:918 N_GEN 0940 КОМАНДА 07 26 00470 10470 ПО
// ПМБ0
// GENERATED/FROM-LST resurs.lst:919 N_GEN 0941 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// COMMENT-SOURCE resurs.be:875 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:876 ЕСЛИ 0 – ПМБ0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660047034100031
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST resurs.lst:920 N_GEN 0942 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST resurs.lst:921 N_GEN 0943 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 50000
// COMMENT-SOURCE resurs.be:877 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:878 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015500050513
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST resurs.lst:922 N_GEN 0944 КОМАНДА 07 27 00470 10470 ПЕ
// ПМБ0
// GENERATED/FROM-LST resurs.lst:923 N_GEN 0945 КОМАНДА 00 005 0160  ВЧ    Е3
// COMMENT-SOURCE resurs.be:879 ВЫЧЕСТЬ П3
// COMMENT-SOURCE resurs.be:880 НЕ СОВПАЛО – ПМБ0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670047000050160
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST resurs.lst:926 N_GEN 0946 КОМАНДА 07 27 01177 11177 ПЕ ЗН
// COMMENT-SOURCE resurs.be:881 ВЫЧЕСТЬ Е3
// COMMENT-SOURCE resurs.be:882 НЕ СОВПАЛО – ЗН
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670117702200000
    emit_word(W_0311, f);
    // === SECTION: ПМБ0 ===
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST resurs.lst:928 N_GEN 0947 КОМАНДА 04 22 00000 ПМБ0 МОДА
// (М4)
// GENERATED/FROM-LST resurs.lst:929 N_GEN 0948 КОМАНДА 07 010 1727 11727 СЧ
// НЕЧСЛ+1
// COMMENT-SOURCE resurs.be:883 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000034101727
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST resurs.lst:930 N_GEN 0949 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST resurs.lst:931 N_GEN 0950 КОМАНДА 04 22 00001  МОДА  1(М4)
// COMMENT-SOURCE resurs.be:884 ЗАГРУЗИТЬ НЕЧСЛ+1
// COMMENT-SOURCE resurs.be:885 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007722200001
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST resurs.lst:932 N_GEN 0951 КОМАНДА 07 000 0032 10032 ЗП РЯ2
// GENERATED/FROM-LST resurs.lst:933 N_GEN 0952 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE resurs.be:886 АДРЕС
// COMMENT-SOURCE resurs.be:887 СОХРАНИТЬ В РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003222400000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST resurs.lst:934 N_GEN 0953 КОМАНДА 01 30 00000  ПБ    (М1)
// COMMENT-SOURCE resurs.be:888 СБРОС М4
// COMMENT-SOURCE resurs.be:889 ПЕРЕХОД ПО М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700000002200000
    emit_word(W_0315, f);
    // === SECTION: ПМБ1 ===
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST resurs.lst:936 N_GEN 0954 КОМАНДА 07 010 0030 10030 ПМБ1
// СЧ РЯ
// GENERATED/FROM-LST resurs.lst:937 N_GEN 0955 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE resurs.be:890 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003026400000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST resurs.lst:938 N_GEN 0956 КОМАНДА 00 011 0162 И Е1 ОТКАЗ
// ИЛИ ПЕРЕН.
// GENERATED/FROM-LST resurs.lst:939 N_GEN 0957 КОМАНДА 07 27 00644 10644 ПЕ К35
// ПЕРЕИМ.МБ
// COMMENT-SOURCE resurs.be:891 СБРОС М5
// COMMENT-SOURCE resurs.be:892 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016236700644
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST resurs.lst:940 N_GEN 0958 КОМАНДА 16 24 00000 УИА (М16) МД
// GENERATED/FROM-LST resurs.lst:941 N_GEN 0959 КОМАНДА 12 24 00000 УИА (М12) МБ
// COMMENT-SOURCE resurs.be:893 ЕСЛИ УСТАНОВЛЕН – К35
// COMMENT-SOURCE resurs.be:894 М16=0 (МД)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000052400000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST resurs.lst:942 N_GEN 0960 КОМАНДА 07 010 0031 10031 СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:943 N_GEN 0961 КОМАНДА 00 011 0103  И     Е48
// COMMENT-SOURCE resurs.be:895 М12=0 (МБ)
// COMMENT-SOURCE resurs.be:896 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100110103
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST resurs.lst:944 N_GEN 0962 КОМАНДА 07 26 00703 10703 ПО К31
// ОТКАЗ ОТ ОТД. ТРАКТОВ, ИНАЧЕ , ЕСЛИ 0 К31
// GENERATED/FROM-LST resurs.lst:945 N_GEN 0963 КОМАНДА 00 010 0000 СЧ ВСЕЕД
// ГАШ. ПРИЗН. ОТКАЗА ОТ ОТД. ТРАКТОВ , ЗАГРУЗИ Ь
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE resurs.be:897 ПРОВЕРИТЬ БИТ 48
// COMMENT-SOURCE resurs.be:898 ЕСЛИ 0 – К31
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660070300100163
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST resurs.lst:946 N_GEN 0964 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST resurs.lst:947 N_GEN 0965 КОМАНДА 07 011 0030 10030 И РЯ
// COMMENT-SOURCE resurs.be:899 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:900 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016134110030
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST resurs.lst:948 N_GEN 0966 КОМАНДА 07 000 0030 10030 ЗП РЯ
// GENERATED/FROM-LST resurs.lst:949 N_GEN 0967 КОМАНДА 03 24 00040 УИА ’40’(М3)
// COMMENT-SOURCE resurs.be:901 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:902 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003016400040
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST resurs.lst:950 N_GEN 0968 КОМАНДА 07 22 00451 10451 МОДА
// К6
// GENERATED/FROM-LST resurs.lst:951 N_GEN 0969 КОМАНДА 14 24 00000  УИА   (М14)
// COMMENT-SOURCE resurs.be:903 М3=40
// COMMENT-SOURCE resurs.be:904 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620045162400000
    emit_word(W_0323, f);
    // === SECTION: Т1 ===
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST resurs.lst:956 N_GEN 0974 КОМАНДА 10 010 0000 Т1 СЧ
// ШЗНМБ(М10)
// GENERATED/FROM-LST resurs.lst:957 N_GEN 0975 КОМАНДА 00 036 0000 СДА 64+ССТБД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE resurs.be:905 М14=АДРЕС К6
// COMMENT-SOURCE resurs.be:908 Т1 – БЛОК ПРОСМОТРА ШКАЛ ЗАНЯТОСТИ ТРАКТОВ МБ
// COMMENT-SOURCE resurs.be:910 ЗАГРУЗИТЬ ШЗНМБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010005100360120
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST resurs.lst:958 N_GEN 0976 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE resurs.be:911 СДВИГ
// COMMENT-SOURCE resurs.be:912 СБРОС М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0325, f);
    // === SECTION: Т1А ===
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST resurs.lst:960 N_GEN 0977 КОМАНДА 00 011 0000 Т1А И П77777
// GENERATED/FROM-LST resurs.lst:961 N_GEN 0978 КОМАНДА 07 27 00552 10552 ПЕ Т20
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE resurs.be:913 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016636700552
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST resurs.lst:962 N_GEN 0979 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:963 N_GEN 0980 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE resurs.be:914 ЕСЛИ НЕ 0 – Т20
// COMMENT-SOURCE resurs.be:915 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000110162
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST resurs.lst:964 N_GEN 0981 КОМАНДА 07 27 00662 10662 ПЕ К40
// ЕСЛИ ПЕРЕН.
// GENERATED/FROM-LST resurs.lst:965 N_GEN 0982 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:916 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:917 ЕСЛИ УСТАНОВЛЕН – К40
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670066234100030
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST resurs.lst:966 N_GEN 0983 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST resurs.lst:967 N_GEN 0984 КОМАНДА 07 26 00522 10522 ПО
// ВСЕПР ОТКАЗ ОТ ВСЕГО МБ
// COMMENT-SOURCE resurs.be:918 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:919 ПРОВЕРИТЬ БИТ 2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016136600522
    emit_word(W_0329, f);
    // === SECTION: К13А ===
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST resurs.lst:968 N_GEN 0985 КОМАНДА 07 010 0044 10044 К13А
// СЧ РЯ10
// GENERATED/FROM-LST resurs.lst:969 N_GEN 0986 КОМАНДА 07 012 0107 10107 НТЖ
// РЯ6
// COMMENT-SOURCE resurs.be:920 ЕСЛИ 0 – ВСЕПР
// COMMENT-SOURCE resurs.be:921 ЗАГРУЗИТЬ РЯ10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004434120107
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST resurs.lst:970 N_GEN 0987 КОМАНДА 07 26 00522 10522 ПО
// ВСЕПР
// GENERATED/FROM-LST resurs.lst:971 N_GEN 0988 КОМАНДА 07 010 0044 10044 СЧ
// РЯ10
// COMMENT-SOURCE resurs.be:922 СРАВНИТЬ С РЯ6
// COMMENT-SOURCE resurs.be:923 СОВПАЛО – ВСЕПР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660052234100044
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST resurs.lst:972 N_GEN 0989 КОМАНДА 00 013 0114 СЛЦ Е39 N
// ТР+1
// GENERATED/FROM-LST resurs.lst:973 N_GEN 0990 КОМАНДА 07 000 0044 10044 ЗП
// РЯ10
// COMMENT-SOURCE resurs.be:924 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:925 +1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013011434000044
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST resurs.lst:974 N_GEN 0991 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST resurs.lst:975 N_GEN 0992 КОМАНДА 07 30 00504 10504 ПБ Т1
// COMMENT-SOURCE resurs.be:926 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:927 СБРОС М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000037000504
    emit_word(W_0333, f);
    // === SECTION: МБ5 ===
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST resurs.lst:976 N_GEN 0993 КОМАНДА 07 22 00654 10654 МБ5
// МОДА К37
// GENERATED/FROM-LST resurs.lst:977 N_GEN 0994 КОМАНДА 12 31 00000  ПВ    (М12)
// COMMENT-SOURCE resurs.be:928 ПЕРЕХОД К Т1
// COMMENT-SOURCE resurs.be:929 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620065453100000
    emit_word(W_0334, f);
    // === SECTION: Т13 ===
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST resurs.lst:979 N_GEN 0996 КОМАНДА -  ПРЕ   1026
// GENERATED/FROM-LST resurs.lst:980 N_GEN 0998 КОМАНДА 01 010 0000 СЧ ТБД-1(М1)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:930 ВЫЗОВ К37
// COMMENT-SOURCE resurs.be:931 МЕТКА
// COMMENT-SOURCE resurs.be:932 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200204103777
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST resurs.lst:981 N_GEN 0999 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST resurs.lst:982 N_GEN 1001 КОМАНДА 01 044 0005 УИИ М5(М1)
// COMMENT-SOURCE resurs.be:933 ЧТЕНИЕ ТБД
// COMMENT-SOURCE resurs.be:934 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000304440005
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST resurs.lst:983 N_GEN 1002 КОМАНДА 07 30 00506 10506 ПБ Т1А
// COMMENT-SOURCE resurs.be:935 М5=М1
// COMMENT-SOURCE resurs.be:936 ПЕРЕХОД К Т1А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700050602200000
    emit_word(W_0337, f);
    // === SECTION: ВСЕПР ===
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST resurs.lst:985 N_GEN 1003 КОМАНДА 00 24 02003 ВСЕПР УИА
// ’2003’
// GENERATED/FROM-LST resurs.lst:986 N_GEN 1004 КОМАНДА 14 044 0015 УИИ М15(М14)
// COMMENT-SOURCE resurs.be:937 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200360440015
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST resurs.lst:987 N_GEN 1005 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST resurs.lst:988 N_GEN 1006 КОМАНДА 00 013 0000  СЛЦ   ТМБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 30000
// COMMENT-SOURCE resurs.be:938 М15=М14
// COMMENT-SOURCE resurs.be:939 СЧИТАТЬ М12
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001200131130
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST resurs.lst:991 N_GEN 1007 КОМАНДА 00 000 0000  ЗП    ТМБ
// GENERATED/FROM-LST resurs.lst:992 N_GEN 1008 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE resurs.be:940 СЛОЖИТЬ С ТМБ
// COMMENT-SOURCE resurs.be:941 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000113000420016
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST resurs.lst:993 N_GEN 1009 КОМАНДА 00 013 0000  СЛЦ   ТМД
// GENERATED/FROM-LST resurs.lst:994 N_GEN 1010 КОМАНДА 00 000 0000  ЗП    ТМД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТМД=001131 +extra 30000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМД=001131 +extra 00000
// COMMENT-SOURCE resurs.be:942 СЧИТАТЬ М16
// COMMENT-SOURCE resurs.be:943 СЛОЖИТЬ С ТМД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013113100001131
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST resurs.lst:995 N_GEN 1011 КОМАНДА 16 045 0012 СЛИ М12(М16)
// GENERATED/FROM-LST resurs.lst:996 N_GEN 1012 КОМАНДА 00 042 0012  СЧИ   М12
// COMMENT-SOURCE resurs.be:944 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:945 М12=М12+М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7045001200420012
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST resurs.lst:998 N_GEN 1014 КОМАНДА 07 000 0044 10044 ЗП
// РЯ10
// GENERATED/FROM-LST resurs.lst:999 N_GEN 1015 КОМАНДА 00 013 0000  СЛЦ   ТОБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТОБ=001133 +extra 30000
// COMMENT-SOURCE resurs.be:946 СЧИТАТЬ
// COMMENT-SOURCE resurs.be:947 МЕТКА
// COMMENT-SOURCE resurs.be:948 СОХРАНИТЬ В РЯ10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400004400131133
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST resurs.lst:1000 N_GEN 1016 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST resurs.lst:1001 N_GEN 1017 КОМАНДА 10 010 0000 СЧ
// ЯЧТР(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE resurs.be:949 СЛОЖИТЬ С ТОБ
// COMMENT-SOURCE resurs.be:950 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000113340100051
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST resurs.lst:1002 N_GEN 1018 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/FROM-LST resurs.lst:1003 N_GEN 1019 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE resurs.be:951 ЗАГРУЗИТЬ ЯЧТР
// COMMENT-SOURCE resurs.be:952 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013700110516
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST resurs.lst:1004 N_GEN 1020 КОМАНДА 07 005 0044 10044 ВЧ
// РЯ10
// GENERATED/FROM-LST resurs.lst:1005 N_GEN 1021 КОМАНДА 00 036 0000 СДА 64-СДТ
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE resurs.be:953 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:954 ВЫЧЕСТЬ РЯ10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3405004400360041
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST resurs.lst:1006 N_GEN 1022 КОМАНДА 07 000 0044 10044 ЗП
// РЯ10
// GENERATED/FROM-LST resurs.lst:1007 N_GEN 1023 КОМАНДА 07 010 0714 10714 СЧ
// ОТР
// COMMENT-SOURCE resurs.be:955 СДВИГ
// COMMENT-SOURCE resurs.be:956 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004434100714
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST resurs.lst:1008 N_GEN 1024 КОМАНДА 10 011 0000 И ЯЧТР(М10)
// GENERATED/FROM-LST resurs.lst:1009 N_GEN 1025 КОМАНДА 07 015 0044 10044 ИЛИ
// РЯ10
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 10000
// COMMENT-SOURCE resurs.be:957 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:958 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4011005134150044
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST resurs.lst:1010 N_GEN 1026 КОМАНДА 10 000 0000 ЗП
// ЯЧТР(М10)
// GENERATED/FROM-LST resurs.lst:1011 N_GEN 1027 КОМАНДА 14 30 00000 ПБ (М14)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE resurs.be:959 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:960 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000005163000000
    emit_word(W_0349, f);
    // === SECTION: НЕИС ===
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST resurs.lst:1016 N_GEN 1032 КОМАНДА 00 042 0003 НЕИС СЧИ М3
// ОТКАЗ ОТ НЕИСПОЛЬЗ.ТРАКТОВ , СЧИТАТЬ М3
// GENERATED/FROM-LST resurs.lst:1017 N_GEN 1033 КОМАНДА 15 044 0014 УИИ
// М14(М15)
// COMMENT-SOURCE resurs.be:961 ВОЗВРАТ
// COMMENT-SOURCE resurs.be:964 НЕИС – ОТКАЗ ОТ НЕИСПОЛЬЗУЕМЫХ ТРАКТОВ
// COMMENT-SOURCE resurs.be:966 СЧИТАТЬ М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000364440014
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST resurs.lst:1018 N_GEN 1034 КОМАНДА 00 036 0000 СДА 64-СДТ
// GENERATED/FROM-LST resurs.lst:1019 N_GEN 1035 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE resurs.be:967 М14=М15
// COMMENT-SOURCE resurs.be:968 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036004102402003
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST resurs.lst:1020 N_GEN 1036 КОМАНДА 10 013 0000 СЛЦ
// ЯЧЧТР(М10)
// GENERATED/FROM-LST resurs.lst:1021 N_GEN 1037 КОМАНДА 00 011 0000  И     ЕТР
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 30000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕТР=000112 +extra 10000
// COMMENT-SOURCE resurs.be:969 БЛОКИРОВКА
// COMMENT-SOURCE resurs.be:970 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4013005200110112
    emit_word(W_0352, f);
    // === SECTION: ПЕ НЕИ ===
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST resurs.lst:1022 N_GEN 1038 КОМАНДА 07 27 00545 10545 ПЕ
// НЕИСТР ЧИСЛО ОТКАЗ.ТР>ЧИСЛА ИМЕЮЩИХСЯ , ЕСЛИ УСТАНОВЛЕН ТАН ВЛ
// GENERATED/FROM-LST resurs.lst:1023 N_GEN 1039 КОМАНДА 00 042 0003  СЧИ   М3
// COMMENT-SOURCE resurs.be:971 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:972 ЕСЛИ УСТАНОВЛЕН
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670054500420003
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST resurs.lst:1024 N_GEN 1040 КОМАНДА 00 036 0000 СДА 64-СДТ
// GENERATED/FROM-LST resurs.lst:1025 N_GEN 1041 КОМАНДА 10 013 0000 СЛЦ
// ЯЧЧТР(М10)
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧЧТР=000052 +extra 30000
// COMMENT-SOURCE resurs.be:973 СЧИТАТЬ М3
// COMMENT-SOURCE resurs.be:974 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036004140130052
    emit_word(W_0354, f);
    // === SECTION: НЕИСТ ===
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST resurs.lst:1026 N_GEN 1042 КОМАНДА 10 000 0000 НЕИСТ ЗП
// ЯЧЧТР(М10)
// GENERATED/FROM-LST resurs.lst:1027 N_GEN 1043 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// COMMENT-SOURCE resurs.be:975 СЛОЖИТЬ
// COMMENT-SOURCE resurs.be:976 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000005200420003
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST resurs.lst:1028 N_GEN 1044 КОМАНДА 07 30 00527 10527 ПБ
// ВЫЧТРА
// COMMENT-SOURCE resurs.be:977 СЧИТАТЬ М3
// COMMENT-SOURCE resurs.be:978 ПЕРЕХОД К ВЫЧТРА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700052702200000
    emit_word(W_0356, f);
    // === SECTION: НЕИСТР ===
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST resurs.lst:1030 N_GEN 1045 КОМАНДА 10 010 0000 НЕИСТР СЧ
// ЯЧЧТР(М10)
// GENERATED/FROM-LST resurs.lst:1031 N_GEN 1046 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE resurs.be:979 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010005200360137
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST resurs.lst:1032 N_GEN 1047 КОМАНДА 00 012 0000  НТЖ   П777
// GENERATED/FROM-LST resurs.lst:1033 N_GEN 1048 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 20000
// COMMENT-SOURCE resurs.be:980 СДВИГ
// COMMENT-SOURCE resurs.be:981 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051600130162
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST resurs.lst:1034 N_GEN 1049 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST resurs.lst:1035 N_GEN 1050 КОМАНДА 00 040 0003 УИ М3 ЧИСЛО
// ТРАКТОВ,РАЗРЕШ.МАТЕМ , СОХРАНИТЬ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE resurs.be:982 +1
// COMMENT-SOURCE resurs.be:983 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051600400003
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST resurs.lst:1036 N_GEN 1051 КОМАНДА 10 010 0000 СЧ
// ЯЧЧТР(М10)
// GENERATED/FROM-LST resurs.lst:1037 N_GEN 1052 КОМАНДА 07 011 0714 10714 И ОТР
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// COMMENT-SOURCE resurs.be:984 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:985 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010005234110714
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST resurs.lst:1038 N_GEN 1053 КОМАНДА 00 015 0000 ИЛИ ЕТР ТР
// БОЛЬШЕ НЕТ
// GENERATED/FROM-LST resurs.lst:1039 N_GEN 1054 КОМАНДА 07 30 00543 10543 ПБ
// НЕИСТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕТР=000112 +extra 50000
// COMMENT-SOURCE resurs.be:986 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:987 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015011237000543
    emit_word(W_0361, f);
    // === SECTION: Т20 ===
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST resurs.lst:1041 N_GEN 1056 КОМАНДА -  ПРЕ   2
// COMMENT-SOURCE resurs.be:988 ПЕРЕХОД К НЕИСТ
// COMMENT-SOURCE resurs.be:989 СОХРАНИТЬ В М1
// COMMENT-SOURCE resurs.be:990 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 0040000102400002
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST resurs.lst:1043 N_GEN 1059 КОМАНДА -  ПРЕ   3
// COMMENT-SOURCE resurs.be:991 ЧТЕНИЕ ТБД
// COMMENT-SOURCE resurs.be:992 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 0410377702400003
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST resurs.lst:1044 N_GEN 1061 КОМАНДА 00 011 0000 И ТОПЛИС
// GENERATED/FROM-LST resurs.lst:1045 N_GEN 1062 КОМАНДА 00-03600046 СДА
// 64+ТБДТР-38
// GENERATED/FROM-LST/N2 L: +КИТ/ТОПЛИС=072353 +extra 10000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
// COMMENT-SOURCE resurs.be:993 ПРИМЕНИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111235300360056
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST resurs.lst:1046 N_GEN 1063 КОМАНДА 07 000 0034 10034 ЗП
// РЯ4
// GENERATED/FROM-LST resurs.lst:1047 N_GEN 1064 КОМАНДА 07 011 0221 10221 И
// Е17С45
// COMMENT-SOURCE resurs.be:994 СДВИГ
// COMMENT-SOURCE resurs.be:995 СОХРАНИТЬ В РЯ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003434110221
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST resurs.lst:1048 N_GEN 1065 КОМАНДА 07 012 0032 10032 НТЖ
// РЯ2
// GENERATED/FROM-LST resurs.lst:1049 N_GEN 1066 КОМАНДА 07 27 00517 10517 ПЕ
// Т13
// COMMENT-SOURCE resurs.be:996 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:997 СРАВНИТЬ С РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412003236700517
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST resurs.lst:1050 N_GEN 1067 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1051 N_GEN 1068 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE resurs.be:998 НЕ СОВПАЛО – Т13
// COMMENT-SOURCE resurs.be:999 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000110162
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST resurs.lst:1052 N_GEN 1069 КОМАНДА 07 27 00671 10671 ПЕ
// К41 ПЕРЕН. МБ
// GENERATED/FROM-LST resurs.lst:1053 N_GEN 1070 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:1000 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1001 ЕСЛИ УСТАНОВЛЕН – К41
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670067134100030
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST resurs.lst:1056 N_GEN 1071 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST resurs.lst:1057 N_GEN 1072 КОМАНДА 07 27 00613 10613 ПЕ
// К25 ОТКАЗ ОТ ОТД. ТРАКТОВ,
// COMMENT-SOURCE resurs.be:1002 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1003 ПРОВЕРИТЬ БИТ 2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016136700613
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST resurs.lst:1058 N_GEN 1073 КОМАНДА 07 22 00504 10504 МОДА
// Т1
// GENERATED/FROM-LST resurs.lst:1059 N_GEN 1074 КОМАНДА 04 24 00000 УИА (М4) В
// ТАБЛИЦАХ
// COMMENT-SOURCE resurs.be:1004 ЕСЛИ УСТАНОВЛЕН – К25
// COMMENT-SOURCE resurs.be:1005 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620050422400000
    emit_word(W_0370, f);
    // === SECTION: К24 ===
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST resurs.lst:1060 N_GEN 1075 КОМАНДА 10 044 0013 К24 УИИ
// М13(М10)
// GENERATED/FROM-LST resurs.lst:1061 N_GEN 1076 КОМАНДА 00 042 0003  СЧИ   М3
// COMMENT-SOURCE resurs.be:1006 М4=АДРЕС Т1
// COMMENT-SOURCE resurs.be:1007 М13=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001300420003
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST resurs.lst:1062 N_GEN 1077 КОМАНДА 07 000 0035 10035 ЗП
// РЯ5
// GENERATED/FROM-LST resurs.lst:1063 N_GEN 1078 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE resurs.be:1008 СЧИТАТЬ М3
// COMMENT-SOURCE resurs.be:1009 СОХРАНИТЬ В РЯ5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003500420017
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST resurs.lst:1064 N_GEN 1079 КОМАНДА 07 000 1776 11776 ЗП
// С17
// GENERATED/FROM-LST resurs.lst:1065 N_GEN 1080 КОМАНДА 17 31 0000 ПВ СИ2(М17)
// GENERATED/FROM-LST/N2 R: +БОЭК1/СИ2=015451 +extra 00000
// COMMENT-SOURCE resurs.be:1010 СЧИТАТЬ М17
// COMMENT-SOURCE resurs.be:1011 СОХРАНИТЬ В С17
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400177677115451
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST resurs.lst:1066 N_GEN 1081 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST resurs.lst:1067 N_GEN 1082 КОМАНДА 00 006 0000 ВЧОБ АКТБД
// GENERATED/FROM-LST/N2 R: +КИТ/АКТБД=072354 +extra 60000
// COMMENT-SOURCE resurs.be:1012 ВЫЗОВ СИ2
// COMMENT-SOURCE resurs.be:1013 СЧИТАТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000101062354
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST resurs.lst:1068 N_GEN 1083 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST resurs.lst:1069 N_GEN 1084 КОМАНДА 01-25 00001 СЛИА
// ТБД-ТОП-1(М1)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE resurs.be:1014 ВЫЧЕСТЬ АКТБД
// COMMENT-SOURCE resurs.be:1015 СБРОС М5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2640000006501777
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST resurs.lst:1070 N_GEN 1085 КОМАНДА 07 27 00572 10572 ПЕ
// ВОП1
// GENERATED/FROM-LST resurs.lst:1071 N_GEN 1086 КОМАНДА 01 25 0000 СЛИА
// ТОП-ТБД(М1)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
// COMMENT-SOURCE resurs.be:1016 +СМЕЩЕНИЕ
// COMMENT-SOURCE resurs.be:1017 ЕСЛИ НЕ 0 – ВОП1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670057206576000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST resurs.lst:1072 N_GEN 1087 КОМАНДА 05 24 0000 УИА
// ШЗНМБО-ТЗФСТР(М5)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 -ДИСП70/ТЗФСТР=001030 +extra
// 00000
// COMMENT-SOURCE resurs.be:1018 +СМЕЩЕНИЕ
// COMMENT-SOURCE resurs.be:1019 +СМЕЩЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2640002002200000
    emit_word(W_0377, f);
    // === SECTION: ВОП1 ===
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST resurs.lst:1074 N_GEN 1088 КОМАНДА 00 042 0001 ВОП1 СЧИ М1
// GENERATED/FROM-LST resurs.lst:1075 N_GEN 1089 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE resurs.be:1020 СЧИТАТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100360105
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST resurs.lst:1076 N_GEN 1090 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST resurs.lst:1077 N_GEN 1091 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE resurs.be:1021 СДВИГ
// COMMENT-SOURCE resurs.be:1022 СОХРАНИТЬ В М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001700420001
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST resurs.lst:1078 N_GEN 1092 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST resurs.lst:1079 N_GEN 1093 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:1023 СЧИТАТЬ
// COMMENT-SOURCE resurs.be:1024 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400003
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST resurs.lst:1081 N_GEN 1095 КОМАНДА -  ПРЕ   1027
// COMMENT-SOURCE resurs.be:1025 СОХРАНИТЬ В М3
// COMMENT-SOURCE resurs.be:1026 М17=М17+М5
// COMMENT-SOURCE resurs.be:1027 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 2445001702402003
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST resurs.lst:1082 N_GEN 1097 КОМАНДА 17 010 0000 СЧ
// ТЗФСТР(М17)
// GENERATED/FROM-LST resurs.lst:1083 N_GEN 1098 КОМАНДА 03 012 0103 НТЖ Е48(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// COMMENT-SOURCE resurs.be:1028 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410103014120103
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST resurs.lst:1084 N_GEN 1099 КОМАНДА 17 000 0000 ЗП
// ТЗФСТР(М17)
// GENERATED/FROM-LST resurs.lst:1085 N_GEN 1100 КОМАНДА 07 23 00035 10035 МОД
// РЯ5
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// COMMENT-SOURCE resurs.be:1029 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:1030 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400103036300035
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST resurs.lst:1086 N_GEN 1101 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST resurs.lst:1087 N_GEN 1102 КОМАНДА 03 25 77777 СЛИА -1(М3)
// -1 ОТ ЧИСЛА ОТКАЗЫВ.ТРАКТОВ , М3=М3-1
// COMMENT-SOURCE resurs.be:1031 АДРЕС
// COMMENT-SOURCE resurs.be:1032 М3=РЯ5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000016577777
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST resurs.lst:1088 N_GEN 1103 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST resurs.lst:1089 N_GEN 1104 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE resurs.be:1033 М3=М3-1
// COMMENT-SOURCE resurs.be:1034 СЧИТАТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100360105
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST resurs.lst:1090 N_GEN 1105 КОМАНДА 07 23 01776 11776 МОД
// С17
// GENERATED/FROM-LST resurs.lst:1091 N_GEN 1106 КОМАНДА 17 24 00000 УИА (М17)
// COMMENT-SOURCE resurs.be:1035 СДВИГ
// COMMENT-SOURCE resurs.be:1036 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630177676400000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST resurs.lst:1092 N_GEN 1107 КОМАНДА 07 22 00610 10610 МОДА
// ВОП2 ТР В ОП
// GENERATED/FROM-LST resurs.lst:1093 N_GEN 1108 КОМАНДА 05 34 00000  ПИО   (М5)
// COMMENT-SOURCE resurs.be:1037 М17=С17
// COMMENT-SOURCE resurs.be:1038 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620061027400000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST resurs.lst:1094 N_GEN 1109 КОМАНДА 00 005 0000 ВЧ ГРАНЬБ
// GENERATED/FROM-LST resurs.lst:1095 N_GEN 1110 КОМАНДА 07 27 00612 10612 ПЕ
// НАМБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРАНЬБ=003232 +extra 50000
// COMMENT-SOURCE resurs.be:1039 ЕСЛИ М5=0 – ВОП2
// COMMENT-SOURCE resurs.be:1040 ВЫЧЕСТЬ ГРАНЬБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005323236700612
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST resurs.lst:1096 N_GEN 1111 КОМАНДА 16 25 00001 СЛИА 1(М16)
// +1 К ТРАКТАМ,НАЙДЕН.НА МД , М16=М16+1
// COMMENT-SOURCE resurs.be:1041 НЕ СОВПАЛО – НАМБ
// COMMENT-SOURCE resurs.be:1042 М16=М16+1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000102200000
    emit_word(W_0389, f);
    // === SECTION: ТРНАШЛ ===
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST resurs.lst:1098 N_GEN 1112 КОМАНДА 00 24 00003 ТРНАШЛ УИА
// 3
// GENERATED/FROM-LST resurs.lst:1099 N_GEN 1113 КОМАНДА 07 22 00522 10522 МОДА
// ВСЕПР
// COMMENT-SOURCE resurs.be:1043 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336200522
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST resurs.lst:1100 N_GEN 1114 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/FROM-LST resurs.lst:1101 N_GEN 1115 КОМАНДА 04 30 00000  ПБ    (М4)
// COMMENT-SOURCE resurs.be:1044 АДРЕС
// COMMENT-SOURCE resurs.be:1045 ЕСЛИ М3=0 – ВСЕПР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1740000023000000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST resurs.lst:1103 N_GEN 1117 КОМАНДА 00 010 0000  СЧ    ТОБ
// GENERATED/FROM-LST resurs.lst:1104 N_GEN 1118 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// COMMENT-SOURCE resurs.be:1046 ВОЗВРАТ ПО М4
// COMMENT-SOURCE resurs.be:1047 МЕТКА
// COMMENT-SOURCE resurs.be:1048 ЗАГРУЗИТЬ ТОБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010113300130162
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST resurs.lst:1105 N_GEN 1119 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST resurs.lst:1106 N_GEN 1120 КОМАНДА 07 30 00606 10606 ПБ
// ТРНАШЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// COMMENT-SOURCE resurs.be:1049 +1
// COMMENT-SOURCE resurs.be:1050 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000113337000606
    emit_word(W_0393, f);
    // === SECTION: НАМБ ===
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST resurs.lst:1107 N_GEN 1121 КОМАНДА 12 25 00001 НАМБ СЛИА
// 1(М12) +1 ТР.НА МБ НАЙДЕН , М12=М12+1
// GENERATED/FROM-LST resurs.lst:1108 N_GEN 1122 КОМАНДА 07 30 00606 10606 ПБ
// ТРНАШЛ
// COMMENT-SOURCE resurs.be:1051 ПЕРЕХОД К ТРНАШЛ
// COMMENT-SOURCE resurs.be:1052 М12=М12+1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000137000606
    emit_word(W_0394, f);
    // === SECTION: К25 ===
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST resurs.lst:1109 N_GEN 1123 КОМАНДА 07 010 0034 10034 К25
// СЧ РЯ4
// GENERATED/FROM-LST resurs.lst:1110 N_GEN 1124 КОМАНДА 07 012 0044 10044 НТЖ
// РЯ10
// COMMENT-SOURCE resurs.be:1053 ПЕРЕХОД К ТРНАШЛ
// COMMENT-SOURCE resurs.be:1054 ЗАГРУЗИТЬ РЯ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003434120044
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST resurs.lst:1111 N_GEN 1125 КОМАНДА 00 036 0146 СДА 64+38
// GENERATED/FROM-LST resurs.lst:1112 N_GEN 1126 КОМАНДА 07 27 00517 10517 ПЕ
// Т13
// COMMENT-SOURCE resurs.be:1055 СРАВНИТЬ С РЯ10
// COMMENT-SOURCE resurs.be:1056 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014636700517
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST resurs.lst:1113 N_GEN 1127 КОМАНДА 07 22 00512 10512 МОДА
// К13А
// GENERATED/FROM-LST resurs.lst:1114 N_GEN 1128 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE resurs.be:1057 НЕ СОВПАЛО – Т13
// COMMENT-SOURCE resurs.be:1058 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620051222400000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST resurs.lst:1115 N_GEN 1129 КОМАНДА 07 30 00563 10563 ПБ
// К24 ГАШЕН.ЗАН.ТРАКТА
// COMMENT-SOURCE resurs.be:1059 М4=АДРЕС К13А
// COMMENT-SOURCE resurs.be:1060 ПЕРЕХОД К К24
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700056302200000
    emit_word(W_0398, f);
    // === SECTION: К32А ===
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST resurs.lst:1117 N_GEN 1130 КОМАНДА 17 25 00001 К32А СЛИА
// 1(М17)
// GENERATED/FROM-LST resurs.lst:1118 N_GEN 1131 КОМАНДА 07 000 0043 10043 ЗП
// РЯ7
// COMMENT-SOURCE resurs.be:1061 М17=М17+1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650000134000043
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST resurs.lst:1121 N_GEN 1132 КОМАНДА 00 012 0000 НТЖ Е77С43
// GENERATED/FROM-LST resurs.lst:1122 N_GEN 1133 КОМАНДА 07 26 01201 11201 ПО
// КНЦ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П43=000521 +extra 20000
// COMMENT-SOURCE resurs.be:1062 СОХРАНИТЬ В РЯ7
// COMMENT-SOURCE resurs.be:1063 СРАВНИТЬ С КОДОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012052136601201
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST resurs.lst:1123 N_GEN 1134 КОМАНДА 03 24 00001 УИА 1(М3)
// GENERATED/FROM-LST resurs.lst:1124 N_GEN 1135 КОМАНДА 16 24 00000 УИА (М16)
// COMMENT-SOURCE resurs.be:1064 СОВПАЛО – КНЦ
// COMMENT-SOURCE resurs.be:1065 М3=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000172400000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST resurs.lst:1125 N_GEN 1136 КОМАНДА 07 010 0043 10043 СЧ
// РЯ7
// GENERATED/FROM-LST resurs.lst:1126 N_GEN 1137 КОМАНДА 00 036 0077 СДА 64-1 N
// ТРАКТА
// COMMENT-SOURCE resurs.be:1066 СБРОС М16
// COMMENT-SOURCE resurs.be:1067 ЗАГРУЗИТЬ РЯ7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004300360077
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST resurs.lst:1127 N_GEN 1138 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST resurs.lst:1128 N_GEN 1139 КОМАНДА 07 015 0032 10032 ИЛИ
// РЯ2
// COMMENT-SOURCE resurs.be:1068 СДВИГ
// COMMENT-SOURCE resurs.be:1069 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010534150032
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST resurs.lst:1129 N_GEN 1140 КОМАНДА 07 000 0044 10044 ЗП
// РЯ10
// GENERATED/FROM-LST resurs.lst:1130 N_GEN 1141 КОМАНДА 07 010 0043 10043 СЧ
// РЯ7
// COMMENT-SOURCE resurs.be:1070 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1071 СОХРАНИТЬ В РЯ10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004434100043
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST resurs.lst:1131 N_GEN 1142 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST resurs.lst:1132 N_GEN 1143 КОМАНДА 07 26 00631 10631 ПО
// К34
// COMMENT-SOURCE resurs.be:1072 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1073 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010336600631
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST resurs.lst:1133 N_GEN 1144 КОМАНДА 07 22 00126 10126 МОДА
// К6А
// GENERATED/FROM-LST resurs.lst:1134 N_GEN 1145 КОМАНДА 14 31 00000 ПВ (М14)
// COMMENT-SOURCE resurs.be:1074 ЕСЛИ 0 – К34
// COMMENT-SOURCE resurs.be:1075 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012663100000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST resurs.lst:1135 N_GEN 1146 КОМАНДА 07 26 00451 10451 ПО К6
// GENERATED/FROM-LST resurs.lst:1136 N_GEN 1147 КОМАНДА 00 036 0152 СДА 64+42
// COMMENT-SOURCE resurs.be:1076 ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:1077 ЕСЛИ 0 – К6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660045100360152
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST resurs.lst:1137 N_GEN 1148 КОМАНДА 00 040 0003 УИ М3 ЧИСЛО
// ТР.,ОТ КОТ. ОТКАЗ
// COMMENT-SOURCE resurs.be:1078 СДВИГ
// COMMENT-SOURCE resurs.be:1079 СОХРАНИТЬ В М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000302200000
    emit_word(W_0408, f);
    // === SECTION: К34 ===
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST resurs.lst:1139 N_GEN 1149 КОМАНДА 00 006 0155 К34 ВЧОБ Е6
// GENERATED/FROM-LST resurs.lst:1140 N_GEN 1150 КОМАНДА 07 27 00132 10132 ПЕ
// К120 ЧИСЛО ТР, ОТ КОТ. ОТКАЗ, > 37 , ЕСЛИ БОЛЬШЕ К120 Е К1
// COMMENT-SOURCE resurs.be:1080 СРАВНИТЬ С Е6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006015536700132
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST resurs.lst:1141 N_GEN 1151 КОМАНДА 07 010 0043 10043 СЧ
// РЯ7
// GENERATED/FROM-LST resurs.lst:1142 N_GEN 1152 КОМАНДА 00 036 0152 СДА 64+42
// COMMENT-SOURCE resurs.be:1081 ЕСЛИ БОЛЬШЕ – К120
// COMMENT-SOURCE resurs.be:1082 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004300360152
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST resurs.lst:1143 N_GEN 1153 КОМАНДА 00 011 0000 И П37
// НАЧ.ТРАКТ
// GENERATED/FROM-LST resurs.lst:1144 N_GEN 1154 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:1083 СДВИГ
// COMMENT-SOURCE resurs.be:1084 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400014
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST resurs.lst:1145 N_GEN 1155 КОМАНДА 03 045 0014 СЛИ М14(М3)
// GENERATED/FROM-LST resurs.lst:1146 N_GEN 1156 КОМАНДА 00 042 0014  СЧИ   М14
// COMMENT-SOURCE resurs.be:1085 СОХРАНИТЬ В М14
// COMMENT-SOURCE resurs.be:1086 М14=М14+М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1445001400420014
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST resurs.lst:1147 N_GEN 1157 КОМАНДА 00 006 0155  ВЧОБ  Е6
// GENERATED/FROM-LST resurs.lst:1148 N_GEN 1158 КОМАНДА 07 27 00132 10132 ПЕ
// К120 ПОСЛЕДН.ТР.≥40
// COMMENT-SOURCE resurs.be:1087 СЧИТАТЬ
// COMMENT-SOURCE resurs.be:1088 СРАВНИТЬ С Е6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006015536700132
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST resurs.lst:1149 N_GEN 1159 КОМАНДА 12 24 00000 УИА (М12)
// GENERATED/FROM-LST resurs.lst:1150 N_GEN 1160 КОМАНДА 14 25 77777 СЛИА
// -1(М14)
// COMMENT-SOURCE resurs.be:1089 ЕСЛИ БОЛЬШЕ – К120
// COMMENT-SOURCE resurs.be:1090 СБРОС М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000062577777
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST resurs.lst:1151 N_GEN 1161 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST resurs.lst:1152 N_GEN 1162 КОМАНДА 00 036 0032 СДА 64-38
// COMMENT-SOURCE resurs.be:1091 М14=М14-1
// COMMENT-SOURCE resurs.be:1092 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360032
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST resurs.lst:1153 N_GEN 1163 КОМАНДА 07 015 0032 10032 ИЛИ
// РЯ2
// GENERATED/FROM-LST resurs.lst:1154 N_GEN 1164 КОМАНДА 07 000 0107 10107 ЗП
// РЯ6
// COMMENT-SOURCE resurs.be:1093 СДВИГ
// COMMENT-SOURCE resurs.be:1094 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003234000107
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST resurs.lst:1155 N_GEN 1165 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1156 N_GEN 1166 КОМАНДА 00 015 0161  ИЛИ   Е2
// COMMENT-SOURCE resurs.be:1095 СОХРАНИТЬ В РЯ6
// COMMENT-SOURCE resurs.be:1096 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000150161
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST resurs.lst:1157 N_GEN 1167 КОМАНДА 07 000 0030 10030 ЗП РЯ
// ОТК.ОТ ОСТ.ТР
// GENERATED/FROM-LST resurs.lst:1158 N_GEN 1168 КОМАНДА 07 22 00703 10703 МОДА
// К31
// COMMENT-SOURCE resurs.be:1097 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:1098 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003036200703
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST resurs.lst:1159 N_GEN 1169 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST resurs.lst:1160 N_GEN 1170 КОМАНДА 07 30 00504 10504 ПБ Т1
// COMMENT-SOURCE resurs.be:1099 АДРЕС
// COMMENT-SOURCE resurs.be:1100 М14=АДРЕС К31
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000037000504
    emit_word(W_0419, f);
    // === SECTION: К35 ===
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST resurs.lst:1161 N_GEN 1171 КОМАНДА 07 22 00126 10126 К35
// МОДА К6А
// GENERATED/FROM-LST resurs.lst:1162 N_GEN 1172 КОМАНДА 14 31 00000 ПВ (М14)
// COMMENT-SOURCE resurs.be:1101 ПЕРЕХОД К Т1
// COMMENT-SOURCE resurs.be:1102 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012663100000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST resurs.lst:1163 N_GEN 1173 КОМАНДА 07 000 1727 11727 ЗП
// НЕЧСЛ+1 NН,МБ 2-ГО МАТЕМ(СТ.РАЗР) , СОХРАНИТЬ
// GENERATED/FROM-LST resurs.lst:1164 N_GEN 1174 КОМАНДА 07 22 00461 10461 МОДА
// МБ2
// COMMENT-SOURCE resurs.be:1103 ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:1104 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400172736200461
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST resurs.lst:1166 N_GEN 1175 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000007100000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST resurs.lst:1167 N_GEN 1176 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1168 N_GEN 1177 КОМАНДА 00 015 0160  ИЛИ   Е3
// COMMENT-SOURCE resurs.be:1105 АДРЕС
// COMMENT-SOURCE resurs.be:1106 ВЫЗОВ МБ2
// COMMENT-SOURCE resurs.be:1107 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000150160
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST resurs.lst:1169 N_GEN 1178 КОМАНДА 07 000 0030 10030 ЗП РЯ
// GENERATED/FROM-LST resurs.lst:1170 N_GEN 1179 КОМАНДА 07 30 00504 10504 ПБ Т1
// COMMENT-SOURCE resurs.be:1108 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:1109 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003037000504
    emit_word(W_0424, f);
    // === SECTION: К42А ===
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST resurs.lst:1171 N_GEN 1180 КОМАНДА 17 22 77777 К42А МОДА
// -1(М17)
// GENERATED/FROM-LST resurs.lst:1172 N_GEN 1181 КОМАНДА 07 010 1732 11732 СЧ
// ВХ+2
// COMMENT-SOURCE resurs.be:1110 ПЕРЕХОД К Т1
// COMMENT-SOURCE resurs.be:1111 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7627777734101732
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST resurs.lst:1173 N_GEN 1182 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST resurs.lst:1174 N_GEN 1183 КОМАНДА 07 22 00676 10676 МОДА
// К42
// COMMENT-SOURCE resurs.be:1112 ЗАГРУЗИТЬ ВХ+2
// COMMENT-SOURCE resurs.be:1113 СОХРАНИТЬ В М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000136200676
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST resurs.lst:1175 N_GEN 1184 КОМАНДА 12 24 00000 УИА (М12)
// GENERATED/FROM-LST resurs.lst:1176 N_GEN 1185 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// COMMENT-SOURCE resurs.be:1114 АДРЕС
// COMMENT-SOURCE resurs.be:1115 М12=АДРЕС К42
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000076577777
    emit_word(W_0427, f);
    // === SECTION: К37 ===
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST resurs.lst:1177 N_GEN 1186 КОМАНДА 07 010 0033 10033 К37
// СЧ РЯ3
// GENERATED/FROM-LST resurs.lst:1178 N_GEN 1187 КОМАНДА 00 036 0122 СДА 64+18
// COMMENT-SOURCE resurs.be:1116 М17=М17-1
// COMMENT-SOURCE resurs.be:1117 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300360122
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST resurs.lst:1179 N_GEN 1188 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST resurs.lst:1180 N_GEN 1189 КОМАНДА 01 012 0000 НТЖ
// ТБД-1(М1)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
// COMMENT-SOURCE resurs.be:1118 СДВИГ
// COMMENT-SOURCE resurs.be:1119 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200204123777
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST resurs.lst:1181 N_GEN 1190 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST resurs.lst:1182 N_GEN 1191 КОМАНДА 07 011 1724 11724 И НМБ
// COMMENT-SOURCE resurs.be:1120 СРАВНИТЬ
// COMMENT-SOURCE resurs.be:1121 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334111724
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST resurs.lst:1183 N_GEN 1192 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST resurs.lst:1186 N_GEN 1193 КОМАНДА 01 012 0000 НТЖ
// ТБД-1(М1)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
// COMMENT-SOURCE resurs.be:1122 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1123 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200204123777
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST resurs.lst:1187 N_GEN 1194 КОМАНДА 01 000 0000 ЗП
// ТБД-1(М1)
// GENERATED/FROM-LST resurs.lst:1188 N_GEN 1195 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:1124 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1125 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400377702400003
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST resurs.lst:1189 N_GEN 1196 КОМАНДА 12 30 00000 ПБ (М12)
// COMMENT-SOURCE resurs.be:1126 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:1127 ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0433, f);
    // === SECTION: К40 ===
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST resurs.lst:1191 N_GEN 1197 КОМАНДА 07 010 0030 10030 К40
// СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1192 N_GEN 1198 КОМАНДА 00 011 0160  И     Е3
// COMMENT-SOURCE resurs.be:1128 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000110160
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST resurs.lst:1193 N_GEN 1199 КОМАНДА 07 26 00676 10676 ПО
// К42
// GENERATED/FROM-LST resurs.lst:1194 N_GEN 1200 КОМАНДА 07 012 0030 10030 НТЖ
// РЯ
// COMMENT-SOURCE resurs.be:1129 ПРОВЕРИТЬ БИТ 3
// COMMENT-SOURCE resurs.be:1130 ЕСЛИ 0 – К42
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660067634120030
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST resurs.lst:1195 N_GEN 1201 КОМАНДА 07 000 0030 10030 ЗП РЯ
// GENERATED/FROM-LST resurs.lst:1196 N_GEN 1202 КОМАНДА 17 044 0003 УИИ М3(М17)
// COMMENT-SOURCE resurs.be:1131 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1132 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003074440003
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST resurs.lst:1197 N_GEN 1203 КОМАНДА 07 010 0032 10032 СЧ
// РЯ2
// GENERATED/FROM-LST resurs.lst:1198 N_GEN 1204 КОМАНДА 07 000 0044 10044 ЗП
// РЯ10
// COMMENT-SOURCE resurs.be:1133 М3=М17
// COMMENT-SOURCE resurs.be:1134 ЗАГРУЗИТЬ РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003234000044
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST resurs.lst:1199 N_GEN 1205 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:1200 N_GEN 1206 КОМАНДА 07 000 0032 10032 ЗП
// РЯ2
// COMMENT-SOURCE resurs.be:1135 СОХРАНИТЬ В РЯ10
// COMMENT-SOURCE resurs.be:1136 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003334000032
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST resurs.lst:1201 N_GEN 1207 КОМАНДА 07 010 0044 10044 СЧ
// РЯ10
// GENERATED/FROM-LST resurs.lst:1202 N_GEN 1208 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// COMMENT-SOURCE resurs.be:1137 СОХРАНИТЬ В РЯ2
// COMMENT-SOURCE resurs.be:1138 ЗАГРУЗИТЬ РЯ10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004434000033
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST resurs.lst:1203 N_GEN 1209 КОМАНДА 07 30 00504 10504 ПБ Т1
// COMMENT-SOURCE resurs.be:1139 СОХРАНИТЬ В РЯ3
// COMMENT-SOURCE resurs.be:1140 ПЕРЕХОД К Т1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700050402200000
    emit_word(W_0440, f);
    // === SECTION: К41 ===
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST resurs.lst:1205 N_GEN 1210 КОМАНДА 07 010 0030 10030 К41
// СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1206 N_GEN 1211 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:1141 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003002400003
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST resurs.lst:1207 N_GEN 1212 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST resurs.lst:1208 N_GEN 1213 КОМАНДА 07 26 00516 10516 ПО
// МБ5
// COMMENT-SOURCE resurs.be:1142 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:1143 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016036600516
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST resurs.lst:1209 N_GEN 1214 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST resurs.lst:1210 N_GEN 1215 КОМАНДА 17 22 00000 МОДА (М17)
// COMMENT-SOURCE resurs.be:1144 ЕСЛИ 0 – МБ5
// COMMENT-SOURCE resurs.be:1145 СЧИТАТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000176200000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST resurs.lst:1211 N_GEN 1216 КОМАНДА 07 000 1732 11732 ЗП
// ВХ+2
// GENERATED/FROM-LST resurs.lst:1212 N_GEN 1217 КОМАНДА 17 25 00001 СЛИА 1(М17)
// COMMENT-SOURCE resurs.be:1146 АДРЕС
// COMMENT-SOURCE resurs.be:1147 СОХРАНИТЬ В ВХ+2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400173276500001
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST resurs.lst:1213 N_GEN 1218 КОМАНДА 07 30 00517 10517 ПБ
// Т13
// COMMENT-SOURCE resurs.be:1148 М17=М17+1
// COMMENT-SOURCE resurs.be:1149 ПЕРЕХОД К Т13
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700051702200000
    emit_word(W_0445, f);
    // === SECTION: К42 ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST resurs.lst:1215 N_GEN 1219 КОМАНДА 07 22 00451 10451 К42
// МОДА К6
// GENERATED/FROM-LST resurs.lst:1216 N_GEN 1220 КОМАНДА 17 34 00000 ПИО (М17)
// COMMENT-SOURCE resurs.be:1150 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620045177400000
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST resurs.lst:1217 N_GEN 1221 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST resurs.lst:1218 N_GEN 1222 КОМАНДА 07 000 0035 10035 ЗП
// РЯ5
// COMMENT-SOURCE resurs.be:1151 ЕСЛИ М17=0 – К6
// COMMENT-SOURCE resurs.be:1152 СЧИТАТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001734000035
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST resurs.lst:1219 N_GEN 1223 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST resurs.lst:1220 N_GEN 1224 КОМАНДА 07 012 0035 10035 НТЖ
// РЯ5
// COMMENT-SOURCE resurs.be:1153 СОХРАНИТЬ В РЯ5
// COMMENT-SOURCE resurs.be:1154 СЧИТАТЬ М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000334120035
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST resurs.lst:1221 N_GEN 1225 КОМАНДА 07 27 00651 10651 ПЕ
// К42А
// GENERATED/FROM-LST resurs.lst:1222 N_GEN 1226 КОМАНДА 07 010 0032 10032 СЧ
// РЯ2
// COMMENT-SOURCE resurs.be:1155 СРАВНИТЬ
// COMMENT-SOURCE resurs.be:1156 НЕ СОВПАЛО – К42А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670065134100032
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST resurs.lst:1223 N_GEN 1227 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// GENERATED/FROM-LST resurs.lst:1224 N_GEN 1228 КОМАНДА 07 30 00651 10651 ПБ
// К42А
// COMMENT-SOURCE resurs.be:1157 ЗАГРУЗИТЬ РЯ2
// COMMENT-SOURCE resurs.be:1158 СОХРАНИТЬ В РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003337000651
    emit_word(W_0450, f);
    // === SECTION: К31 ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST resurs.lst:1225 N_GEN 1229 КОМАНДА 07 22 00126 10126 К31
// МОДА К6А ОТД.ТР-ТЫ
// GENERATED/FROM-LST resurs.lst:1226 N_GEN 1230 КОМАНДА 14 31 00000 ПВ (М14)
// ИНФ-ИИ
// COMMENT-SOURCE resurs.be:1159 ПЕРЕХОД К К42А
// COMMENT-SOURCE resurs.be:1160 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012663100000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST resurs.lst:1227 N_GEN 1231 КОМАНДА 07 27 00617 10617 ПЕ
// К32А
// GENERATED/FROM-LST resurs.lst:1228 N_GEN 1232 КОМАНДА 07 22 00617 10617 МОДА
// К32А
// COMMENT-SOURCE resurs.be:1161 ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:1162 ЕСЛИ НЕ 0 – К32А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670061736200617
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST resurs.lst:1229 N_GEN 1233 КОМАНДА 17 34 00000 ПИО (М17)
// GENERATED/FROM-LST resurs.lst:1230 N_GEN 1234 КОМАНДА 07 30 00451 10451 ПБ К6
// COMMENT-SOURCE resurs.be:1163 АДРЕС
// COMMENT-SOURCE resurs.be:1164 ЕСЛИ М17=0 – К32А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7740000037000451
    emit_word(W_0453, f);
    // === SECTION: К122 ===
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST resurs.lst:1231 N_GEN 1235 КОМАНДА 10 010 0000 К122 СЧ
// ЯЧЧТР(М10)
// GENERATED/FROM-LST resurs.lst:1232 N_GEN 1236 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE resurs.be:1165 ПЕРЕХОД К К6
// COMMENT-SOURCE resurs.be:1166 ЗАГРУЗИТЬ ЯЧЧТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010005200360137
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST resurs.lst:1233 N_GEN 1237 КОМАНДА 00 012 0000  НТЖ   П777
// GENERATED/FROM-LST resurs.lst:1234 N_GEN 1238 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 20000
// COMMENT-SOURCE resurs.be:1167 СДВИГ
// COMMENT-SOURCE resurs.be:1168 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051600130162
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST resurs.lst:1235 N_GEN 1239 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST resurs.lst:1236 N_GEN 1240 КОМАНДА 07 006 0032 10032 ВЧОБ
// РЯ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE resurs.be:1169 +1
// COMMENT-SOURCE resurs.be:1170 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051634060032
    emit_word(W_0456, f);
    // === SECTION: ПО КНЦ ===
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST resurs.lst:1237 N_GEN 1241 КОМАНДА 07 26 01201 11201 ПО
// КНЦ ТР.В ИПЗ МЕНЬШЕ ИЛИ РАВНО N , ЕСЛИ МЕНЬШЕ КНЦ Е КН
// GENERATED/FROM-LST resurs.lst:1238 N_GEN 1242 КОМАНДА 00 006 0000  ВЧОБ  0
// COMMENT-SOURCE resurs.be:1171 СРАВНИТЬ С РЯ2
// COMMENT-SOURCE resurs.be:1172 ЕСЛИ МЕНЬШЕ – КНЦ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660120100060000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST resurs.lst:1239 N_GEN 1243 КОМАНДА 00 040 0003 УИ М3
// СКОЛЬКО ТРАКТОВ ВЗЯТЬ
// GENERATED/FROM-LST resurs.lst:1240 N_GEN 1244 КОМАНДА 07 22 01201 11201 МОДА
// КНЦ
// COMMENT-SOURCE resurs.be:1173 ВЫЧЕСТЬ 0
// COMMENT-SOURCE resurs.be:1174 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000336201201
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST resurs.lst:1241 N_GEN 1245 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST resurs.lst:1242 N_GEN 1246 КОМАНДА 07 30 00536 10536 ПБ
// НЕИС
// COMMENT-SOURCE resurs.be:1175 АДРЕС
// COMMENT-SOURCE resurs.be:1176 М15=АДРЕС КНЦ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000037000536
    emit_word(W_0459, f);
    // === SECTION: ОТР ===
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST resurs.lst:1245 N_GEN 1249 КОМАНДА 7760017777 777777 ОТР
// КОНД М31В’777’В’-1’
// COMMENT-SOURCE resurs.be:1177 ПЕРЕХОД К НЕИС
// COMMENT-SOURCE resurs.be:1179 ОТР – КОНСТАНТА
// COMMENT-SOURCE resurs.be:1180 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7760017777777777
    emit_word(W_0460, f);
    // === SECTION: МЛ ===
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST resurs.lst:1252 N_GEN 1254 КОМАНДА 06 010 0102 МЛ СЧ
// Е48-1(М6)
// GENERATED/FROM-LST resurs.lst:1253 N_GEN 1255 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// COMMENT-SOURCE resurs.be:1183 МЛ – ОБРАБОТКА ОТКАЗА/ПЕРЕИМЕНОВАНИЯ МЛ
// COMMENT-SOURCE resurs.be:1185 ЗАГРУЗИТЬ МАСКУ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010010200120142
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST resurs.lst:1254 N_GEN 1256 КОМАНДА 07 27 00720 10720 ПЕ
// МЛА1А
// GENERATED/FROM-LST resurs.lst:1255 N_GEN 1257 КОМАНДА 00 010 0000 СЧ НЗАРХ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НЗАРХ=000155 +extra 00000
// COMMENT-SOURCE resurs.be:1186 СРАВНИТЬ С ЕЗАР
// COMMENT-SOURCE resurs.be:1187 НЕ СОВПАЛО – МЛА1А
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670072000100155
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST resurs.lst:1256 N_GEN 1258 КОМАНДА 07 22 01277 11277 МОДА
// Э62АР0
// GENERATED/FROM-LST resurs.lst:1257 N_GEN 1259 КОМАНДА 14 31 00000 ПВ (М14)
// COMMENT-SOURCE resurs.be:1188 ЗАГРУЗИТЬ НЗАРХ
// COMMENT-SOURCE resurs.be:1189 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620127763100000
    emit_word(W_0463, f);
    // === SECTION: МЛА1А ===
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST resurs.lst:1258 N_GEN 1260 КОМАНДА 00 010 0000 МЛА1А СЧ 0
// GENERATED/FROM-LST resurs.lst:1259 N_GEN 1261 КОМАНДА 10 000 0000 ЗП ИНФ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE resurs.be:1190 ВЫЗОВ Э62АР0
// COMMENT-SOURCE resurs.be:1191 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000040000115
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST resurs.lst:1260 N_GEN 1262 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:1261 N_GEN 1263 КОМАНДА 00 036 0155 СДА 64+45
// COMMENT-SOURCE resurs.be:1192 СБРОСИТЬ ИНФ
// COMMENT-SOURCE resurs.be:1193 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360155
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST resurs.lst:1262 N_GEN 1264 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST resurs.lst:1263 N_GEN 1265 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:1194 СДВИГ
// COMMENT-SOURCE resurs.be:1195 ВЫДЕЛИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016234000030
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST resurs.lst:1264 N_GEN 1266 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST resurs.lst:1265 N_GEN 1267 КОМАНДА 07 26 00740 10740 ПО
// МЛ1 ОТКАЗ ОТ МЛ
// COMMENT-SOURCE resurs.be:1196 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE resurs.be:1197 СБРОС М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000036600740
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST resurs.lst:1266 N_GEN 1268 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:1267 N_GEN 1269 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE resurs.be:1198 ЕСЛИ 0 – МЛ1
// COMMENT-SOURCE resurs.be:1199 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360075
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST resurs.lst:1268 N_GEN 1270 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST resurs.lst:1269 N_GEN 1271 КОМАНДА 07 26 00731 10731 ПО
// МЛПЕРЕ ПЕРЕИМЕН МЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE resurs.be:1200 СДВИГ
// COMMENT-SOURCE resurs.be:1201 ВЫДЕЛИТЬ НОМЕР ЭВМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022036600731
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST resurs.lst:1270 N_GEN 1272 КОМАНДА 00 012 0000 НТЖ Е46П48
// GENERATED/FROM-LST resurs.lst:1271 N_GEN 1273 КОМАНДА 07 27 01306 11306 ПЕ
// ЗАПР ЗАПР.ЭКСТРАК.
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 20000
// COMMENT-SOURCE resurs.be:1202 ЕСЛИ 0 – МЛПЕРЕ
// COMMENT-SOURCE resurs.be:1203 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012022036701306
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST resurs.lst:1272 N_GEN 1274 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST resurs.lst:1273 N_GEN 1275 КОМАНДА 07 015 0030 10030 ИЛИ
// РЯ
// COMMENT-SOURCE resurs.be:1204 НЕ СОВПАЛО – ЗАПР
// COMMENT-SOURCE resurs.be:1205 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010334150030
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST resurs.lst:1274 N_GEN 1276 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:1206 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1207 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003002200000
    emit_word(W_0472, f);
    // === SECTION: МЛПЕРЕ ===
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST resurs.lst:1276 N_GEN 1277 КОМАНДА 04 24 77776 МЛПЕРЕ УИА
// -2(М4)
// GENERATED/FROM-LST resurs.lst:1277 N_GEN 1278 КОМАНДА 07 30 00740 10740 ПБ
// МЛ1
// COMMENT-SOURCE resurs.be:1208 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247777637000740
    emit_word(W_0473, f);
    // === SECTION: С62 ===
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST resurs.lst:1282 N_GEN 1283 КОМАНДА 00 011 0000 С62 И П7777
// GENERATED/FROM-LST resurs.lst:1283 N_GEN 1284 КОМАНДА 01 24 77641 УИА -А(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE resurs.be:1209 ПЕРЕХОД К МЛ1
// COMMENT-SOURCE resurs.be:1212 С62 – ПОИСК МЛ ПО НОМЕРУ
// COMMENT-SOURCE resurs.be:1214 ВЫДЕЛИТЬ НОМЕР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023006477641
    emit_word(W_0474, f);
    // === SECTION: НАБ ===
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST resurs.lst:1284 N_GEN 1285 КОМАНДА 07 26 01306 11306 НАБ
// ПО ЗАПР
// GENERATED/FROM-LST resurs.lst:1285 N_GEN 1286 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ+А(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
// COMMENT-SOURCE resurs.be:1215 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:1216 ЕСЛИ 0 – ЗАПР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660130604100762
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST resurs.lst:1286 N_GEN 1287 КОМАНДА 07 012 0031 10031 НТЖ
// РЯ1
// GENERATED/FROM-LST resurs.lst:1287 N_GEN 1288 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE resurs.be:1217 ЗАГРУЗИТЬ ТЗНМЛ
// COMMENT-SOURCE resurs.be:1218 СРАВНИТЬ С РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412003100110230
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST resurs.lst:1288 N_GEN 1289 КОМАНДА 07 26 01212 11212 ПО Ч
// GENERATED/FROM-LST resurs.lst:1289 N_GEN 1290 КОМАНДА 07 22 00733 10733 МОДА
// НАБ
// COMMENT-SOURCE resurs.be:1219 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1220 СОВПАЛО – Ч
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660121236200733
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST resurs.lst:1290 N_GEN 1291 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST resurs.lst:1291 N_GEN 1292 КОМАНДА 07 30 01306 11306 ПБ
// ЗАПР РАСПЕЧ.ОШИБКИ
// COMMENT-SOURCE resurs.be:1221 ПОВТОРИТЬ
// COMMENT-SOURCE resurs.be:1222 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0770000037001306
    emit_word(W_0478, f);
    // === SECTION: МЛ1А ===
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST resurs.lst:1296 N_GEN 1297 КОМАНДА 07 010 0030 10030 МЛ1А
// СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1297 N_GEN 1298 КОМАНДА 07 27 00750 10750 ПЕ
// МЛ2
// COMMENT-SOURCE resurs.be:1223 ПЕРЕХОД К ЗАПР
// COMMENT-SOURCE resurs.be:1226 МЛ1А/МЛ1 – ЦИКЛ ОБРАБОТКИ МЛ
// COMMENT-SOURCE resurs.be:1228 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003036700750
    emit_word(W_0479, f);
    // === SECTION: МЛ1 ===
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST resurs.lst:1298 N_GEN 1299 КОМАНДА 07 22 00126 10126 МЛ1
// МОДА К6А
// GENERATED/FROM-LST resurs.lst:1299 N_GEN 1300 КОМАНДА 14 31 00000 ПВ (М14)
// COMMENT-SOURCE resurs.be:1229 ЕСЛИ НЕ 0 – МЛ2
// COMMENT-SOURCE resurs.be:1230 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012663100000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST resurs.lst:1300 N_GEN 1301 КОМАНДА 00 036 0152 СДА 64+42
// GENERATED/FROM-LST resurs.lst:1301 N_GEN 1302 КОМАНДА 04 22 00000  МОДА  (М4)
// COMMENT-SOURCE resurs.be:1231 ВЫЗОВ К6А
// COMMENT-SOURCE resurs.be:1232 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015222200000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST resurs.lst:1302 N_GEN 1303 КОМАНДА 07 000 0035 10035 ЗП
// РЯ3+2
// GENERATED/FROM-LST resurs.lst:1303 N_GEN 1304 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 20000
// COMMENT-SOURCE resurs.be:1233 АДРЕС
// COMMENT-SOURCE resurs.be:1234 СОХРАНИТЬ В РЯ3+2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003500120172
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST resurs.lst:1304 N_GEN 1305 КОМАНДА 07 27 00745 10745 ПЕ
// МЛ2А
// GENERATED/FROM-LST resurs.lst:1305 N_GEN 1306 КОМАНДА 10 010 0000 СЧ ИНФ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE resurs.be:1235 СРАВНИТЬ С П77
// COMMENT-SOURCE resurs.be:1236 НЕ СОВПАЛО – МЛ2А
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670074540100115
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST resurs.lst:1306 N_GEN 1307 КОМАНДА 07 27 01363 11363 ПЕ
// Э72АРХ
// GENERATED/FROM-LST resurs.lst:1307 N_GEN 1308 КОМАНДА 07 30 01200 11200 ПБ
// ПРАВИЛ КОНЕЦ ИНФОРМАЦИИ , ПЕРЕХОД К ПРАВИЛ К П АВ
// COMMENT-SOURCE resurs.be:1237 ЗАГРУЗИТЬ ИНФ
// COMMENT-SOURCE resurs.be:1238 ЕСЛИ НЕ 0 – Э72АРХ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670136337001200
    emit_word(W_0484, f);
    // === SECTION: МЛ2А ===
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST resurs.lst:1308 N_GEN 1309 КОМАНДА 00 010 0162 МЛ2А СЧ Е1
// GENERATED/FROM-LST resurs.lst:1309 N_GEN 1310 КОМАНДА 07 000 1773 11773 ЗП
// ОШИНФС ПРИЗ.НЕ ПОЛНЛ.ИНФОРМАЦИИ К Э72 , СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1239 ПЕРЕХОД К ПРАВИЛ
// COMMENT-SOURCE resurs.be:1240 ЗАГРУЗИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234001773
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST resurs.lst:1310 N_GEN 1311 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST resurs.lst:1311 N_GEN 1312 КОМАНДА 07 010 0035 10035 СЧ
// РЯ3+2
// COMMENT-SOURCE resurs.be:1241 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1242 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000034100035
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST resurs.lst:1312 N_GEN 1313 КОМАНДА 07 26 00737 10737 ПО
// МЛ1А
// GENERATED/FROM-LST resurs.lst:1313 N_GEN 1314 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:1243 ЗАГРУЗИТЬ РЯ3+2
// COMMENT-SOURCE resurs.be:1244 ЕСЛИ 0 – МЛ1А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660073734100030
    emit_word(W_0487, f);
    // === SECTION: МЛ2 ===
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST resurs.lst:1316 N_GEN 1315 КОМАНДА 07 26 00760 10760 МЛ2
// ПО ПШЗ ОТКАЗ
// GENERATED/FROM-LST resurs.lst:1317 N_GEN 1316 КОМАНДА 07 22 00740 10740 МОДА
// МЛ1
// COMMENT-SOURCE resurs.be:1245 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:1246 ЕСЛИ 0 – ПШЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660076036200740
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST resurs.lst:1318 N_GEN 1317 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST resurs.lst:1319 N_GEN 1318 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// COMMENT-SOURCE resurs.be:1247 ПОВТОРИТЬ
// COMMENT-SOURCE resurs.be:1248 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000034100033
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST resurs.lst:1320 N_GEN 1319 КОМАНДА 07 000 0047 10047 ЗП R
// GENERATED/FROM-LST resurs.lst:1321 N_GEN 1320 КОМАНДА 07 010 0034 10034 СЧ
// РЯ4
// COMMENT-SOURCE resurs.be:1249 ЗАГРУЗИТЬ РЯ3
// COMMENT-SOURCE resurs.be:1250 СОХРАНИТЬ В R
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004734100034
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST resurs.lst:1322 N_GEN 1321 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// GENERATED/FROM-LST resurs.lst:1323 N_GEN 1322 КОМАНДА 07 010 0047 СЧ R-Р1(М7)
// COMMENT-SOURCE resurs.be:1251 ЗАГРУЗИТЬ РЯ4
// COMMENT-SOURCE resurs.be:1252 СОХРАНИТЬ В РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003334100047
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST resurs.lst:1324 N_GEN 1323 КОМАНДА 07 000 0034 ЗП
// РЯ4-Р1(М7) РЯ4-NМЛ(МАТ)1-Й,РЯ5-2-Я МЛ , СОХРАНИТЬ
// GENERATED/FROM-LST resurs.lst:1325 N_GEN 1324 КОМАНДА 04 24 77777 УИА -1(М4)
// COMMENT-SOURCE resurs.be:1253 ЗАГРУЗИТЬ R
// COMMENT-SOURCE resurs.be:1254 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003422477777
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST resurs.lst:1326 N_GEN 1325 КОМАНДА 10 010 0000 СЧ
// АРХМЛ(М10)
// GENERATED/FROM-LST resurs.lst:1327 N_GEN 1326 КОМАНДА 07 23 00035 10035 МОД
// РЯ5
// GENERATED/FROM-LST/N2 L: +БОЭК1/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE resurs.be:1255 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:1256 ЗАГРУЗИТЬ АРХМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010006536300035
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST resurs.lst:1328 N_GEN 1327 КОМАНДА 00 011 0053 И Е48-24
// GENERATED/FROM-LST resurs.lst:1329 N_GEN 1328 КОМАНДА 07 27 01342 11342 ПЕ
// АРХМЕН
// COMMENT-SOURCE resurs.be:1257 АДРЕС
// COMMENT-SOURCE resurs.be:1258 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011005336701342
    emit_word(W_0494, f);
    // === SECTION: ПШЗН ===
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST resurs.lst:1330 N_GEN 1329 КОМАНДА 16 044 0015 ПШЗН УИИ
// М15(М16) ПОИСК ССЫЛКИ НА ОБЩТОМ ПО ШЗНМБ , М15=М16
// GENERATED/FROM-LST resurs.lst:1331 N_GEN 1330 КОМАНДА 14 044 0013 УИИ
// М13(М14)
// COMMENT-SOURCE resurs.be:1259 ЕСЛИ УСТАНОВЛЕН – АРХМЕН
// COMMENT-SOURCE resurs.be:1260 М15=М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044001560440013
    emit_word(W_0495, f);
    // === SECTION: ПШЗ ===
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST resurs.lst:1332 N_GEN 1331 КОМАНДА 04 044 0012 ПШЗ УИИ
// М12(М4)
// GENERATED/FROM-LST resurs.lst:1333 N_GEN 1332 КОМАНДА 07 045 0012 СЛИ М12(М7)
// COMMENT-SOURCE resurs.be:1261 М13=М14
// COMMENT-SOURCE resurs.be:1262 М12=М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044001234450012
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST resurs.lst:1334 N_GEN 1333 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST resurs.lst:1335 N_GEN 1334 КОМАНДА 07 000 1773 11773 ЗП
// ОШИНФС ФОРМАЛЬНО ВЕРНО
// COMMENT-SOURCE resurs.be:1263 М12=М12+М7
// COMMENT-SOURCE resurs.be:1264 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001773
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST resurs.lst:1336 N_GEN 1335 КОМАНДА 12 010 0035 СЧ
// РЯ4+1-Р1(М12)
// GENERATED/FROM-LST resurs.lst:1337 N_GEN 1336 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 50000
// COMMENT-SOURCE resurs.be:1265 СБРОСИТЬ ОШИНФС
// COMMENT-SOURCE resurs.be:1266 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010003500050526
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST resurs.lst:1338 N_GEN 1337 КОМАНДА 07 27 01177 11177 ПЕ ЗН
// ЗАПР НАПР
// GENERATED/FROM-LST resurs.lst:1339 N_GEN 1338 КОМАНДА 00 006 0000  ВЧОБ  П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 60000
// COMMENT-SOURCE resurs.be:1267 СРАВНИТЬ С П30
// COMMENT-SOURCE resurs.be:1268 НЕ СОВПАЛО – ЗН
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670117700060515
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST resurs.lst:1340 N_GEN 1339 КОМАНДА 07 27 01177 11177 ПЕ ЗН
// GENERATED/FROM-LST resurs.lst:1341 N_GEN 1340 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:1269 СРАВНИТЬ С П37
// COMMENT-SOURCE resurs.be:1270 НЕ СОВПАЛО – ЗН
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670117734100030
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST resurs.lst:1342 N_GEN 1341 КОМАНДА 07 27 00770 10770 ПЕ
// НЕОТК
// GENERATED/FROM-LST resurs.lst:1343 N_GEN 1342 КОМАНДА 10 010 0000 СЧ
// АРХМЛ(М10)
// GENERATED/FROM-LST/N2 R: +БОЭК1/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE resurs.be:1271 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:1272 ЕСЛИ НЕ 0 – НЕОТК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670077040100065
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST resurs.lst:1344 N_GEN 1343 КОМАНДА 07 23 00035 10035 МОД
// РЯ5
// GENERATED/FROM-LST resurs.lst:1345 N_GEN 1344 КОМАНДА 00 011 0053 И Е48-24
// COMMENT-SOURCE resurs.be:1273 ЗАГРУЗИТЬ АРХМЛ
// COMMENT-SOURCE resurs.be:1274 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630003500110053
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST resurs.lst:1346 N_GEN 1345 КОМАНДА 07 27 01344 11344 ПЕ
// АРХОТК
// COMMENT-SOURCE resurs.be:1275 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1276 ЕСЛИ УСТАНОВЛЕН – АРХОТК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670134402200000
    emit_word(W_0503, f);
    // === SECTION: НЕОТК ===
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST resurs.lst:1348 N_GEN 1346 КОМАНДА 12 010 0035 НЕОТК СЧ
// РЯ4+1-Р1(М12) N МЛ , ЗАГРУЗИТЬ
// GENERATED/FROM-LST resurs.lst:1349 N_GEN 1347 КОМАНДА 00 011 0162 И Е1 ДЛЯ
// НЕЧЕТ.NМЛ(МАТ)ССЫЛКА С 13Р(13÷16) , ВЫДЕЛИТ
// COMMENT-SOURCE resurs.be:1277 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010003500110162
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST resurs.lst:1350 N_GEN 1348 КОМАНДА 00 036 0076 СДА 64-2
// ДЛЯ ЧЕТН.9÷12
// GENERATED/FROM-LST resurs.lst:1351 N_GEN 1349 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE resurs.be:1278 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1279 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007600400016
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST resurs.lst:1352 N_GEN 1350 КОМАНДА 12 23 00035 МОД
// РЯ4+1-Р1(М12)
// GENERATED/FROM-LST resurs.lst:1353 N_GEN 1351 КОМАНДА 00 010 0053 СЧ Е48-24
// COMMENT-SOURCE resurs.be:1280 СОХРАНИТЬ В М16
// COMMENT-SOURCE resurs.be:1281 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5230003500100053
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST resurs.lst:1354 N_GEN 1352 КОМАНДА 10 011 0000 И
// АРХМЛ(М10)
// GENERATED/FROM-LST resurs.lst:1355 N_GEN 1353 КОМАНДА 07 27 01342 11342 ПЕ
// АРХМЕН НАПР АРХИВНОЕ
// GENERATED/FROM-LST/N2 L: +БОЭК1/АРХМЛ=000065 +extra 10000
// COMMENT-SOURCE resurs.be:1282 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1283 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4011006536701342
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST resurs.lst:1356 N_GEN 1354 КОМАНДА 12 010 0035 СЧ
// РЯ4+1-Р1(М12)
// GENERATED/FROM-LST resurs.lst:1357 N_GEN 1355 КОМАНДА 00 036 0101  СДА   64+1
// COMMENT-SOURCE resurs.be:1284 ЕСЛИ УСТАНОВЛЕН – АРХМЕН
// COMMENT-SOURCE resurs.be:1285 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010003500360101
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST resurs.lst:1358 N_GEN 1356 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST resurs.lst:1359 N_GEN 1357 КОМАНДА 10 045 0014 СЛИ
// М14(М10) N СТРОКИ ШЗНМБ
// COMMENT-SOURCE resurs.be:1286 СДВИГ
// COMMENT-SOURCE resurs.be:1287 СОХРАНИТЬ В М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001440450014
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST resurs.lst:1360 N_GEN 1358 КОМАНДА 14 010 0000 СЧ
// ШЗНМБ-12(М14)
// GENERATED/FROM-LST resurs.lst:1361 N_GEN 1359 КОМАНДА 16 036 0110 СДА
// 64+8(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE resurs.be:1288 М14=М14+М10
// COMMENT-SOURCE resurs.be:1289 ЗАГРУЗИТЬ ШЗНМБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6010003570360110
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST resurs.lst:1362 N_GEN 1360 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST resurs.lst:1363 N_GEN 1361 КОМАНДА 12 000 0044 ЗП
// РЯ10-Р1(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE resurs.be:1290 СДВИГ
// COMMENT-SOURCE resurs.be:1291 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043650000044
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST resurs.lst:1364 N_GEN 1362 КОМАНДА 07 26 01172 11172 ПО
// НЕТ НЕТ МЛ
// GENERATED/FROM-LST resurs.lst:1365 N_GEN 1363 КОМАНДА 07 010 0107 10107 СЧ
// РЯ6
// COMMENT-SOURCE resurs.be:1292 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1293 ЕСЛИ 0 – НЕТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660117234100107
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST resurs.lst:1366 N_GEN 1364 КОМАНДА 07 27 01065 11065 ПЕ
// ОТКАЗ
// GENERATED/FROM-LST resurs.lst:1367 N_GEN 1365 КОМАНДА 07 22 00757 10757 МОДА
// ПШЗН
// COMMENT-SOURCE resurs.be:1294 ЗАГРУЗИТЬ РЯ6
// COMMENT-SOURCE resurs.be:1295 ЕСЛИ НЕ 0 – ОТКАЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670106536200757
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST resurs.lst:1368 N_GEN 1366 КОМАНДА 04 37 00000 ЦИКЛ (М4)
// ОПРЕД.ССЫЛКИ ДЛЯ СЛЕД.МЛ , ЦИКЛ
// GENERATED/FROM-LST resurs.lst:1369 N_GEN 1367 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:1296 ПОВТОРИТЬ
// COMMENT-SOURCE resurs.be:1297 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000034100030
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST resurs.lst:1370 N_GEN 1368 КОМАНДА 07 26 01065 11065 ПО
// ОТКАЗ
// GENERATED/FROM-LST resurs.lst:1371 N_GEN 1369 КОМАНДА 00 011 0103  И     Е48
// COMMENT-SOURCE resurs.be:1298 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:1299 ЕСЛИ 0 – ОТКАЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660106500110103
    emit_word(W_0515, f);
    // === SECTION: ПЕ КП2 ===
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST resurs.lst:1372 N_GEN 1370 КОМАНДА 07 27 00127 10127 ПЕ
// КП23 ЕСТЬ 2-Я МЛ ПРИ ПЕРЕИМ.В ОДНУ СТОРОНУ , ЕСЛИ УСТАНОВЛЕН
// COMMENT-SOURCE resurs.be:1300 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1301 ЕСЛИ УСТАНОВЛЕН
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670012702200000
    emit_word(W_0516, f);
    // === SECTION: ПМЛ ===
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST resurs.lst:1374 N_GEN 1371 КОМАНДА 07 010 0033 10033 ПМЛ
// СЧ РЯ3
// GENERATED/FROM-LST resurs.lst:1375 N_GEN 1372 КОМАНДА 07 011 1273 11273 И П66
// COMMENT-SOURCE resurs.be:1302 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003334111273
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST resurs.lst:1376 N_GEN 1373 КОМАНДА 07 27 00127 10127 ПЕ
// КП23 НЕ ЗАДАНЫ ПР.ЧТ,ЗП
// GENERATED/FROM-LST resurs.lst:1377 N_GEN 1374 КОМАНДА 04 24 77777 УИА -1(М4)
// COMMENT-SOURCE resurs.be:1303 ПРОВЕРИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1304 НЕ СОВПАЛО – КП23
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670012722477777
    emit_word(W_0518, f);
    // === SECTION: ОСВШ ===
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST resurs.lst:1378 N_GEN 1375 КОМАНДА 05 24 00000 ОСВШ УИА
// (М5) ИЗМЕНЕНИЕ(ОСВОБ)ШЗНМБ , СБРОС М5
// COMMENT-SOURCE resurs.be:1305 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:1306 СБРОС М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0519, f);
    // === SECTION: ОСВШЗ ===
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST resurs.lst:1382 N_GEN 1376 КОМАНДА 00 24 02003 ОСВШЗ УИА
// ’2003’
// GENERATED/FROM-LST resurs.lst:1383 N_GEN 1377 КОМАНДА 04 042 0016 СЧИ М16(М4)
// COMMENT-SOURCE resurs.be:1307 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200320420016
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST resurs.lst:1384 N_GEN 1378 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST resurs.lst:1385 N_GEN 1379 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE resurs.be:1308 СЧИТАТЬ М16
// COMMENT-SOURCE resurs.be:1309 ВЫЧЕСТЬ 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006000000400001
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST resurs.lst:1386 N_GEN 1380 КОМАНДА 04 042 0016 СЧИ М16(М4)
// GENERATED/FROM-LST resurs.lst:1387 N_GEN 1381 КОМАНДА 00 036 0102  СДА   64+2
// COMMENT-SOURCE resurs.be:1310 СОХРАНИТЬ В М1
// COMMENT-SOURCE resurs.be:1311 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2042001600360102
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST resurs.lst:1388 N_GEN 1382 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST resurs.lst:1389 N_GEN 1383 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE resurs.be:1312 СДВИГ
// COMMENT-SOURCE resurs.be:1313 ВЫЧЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006000000400012
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST resurs.lst:1390 N_GEN 1384 КОМАНДА 04 22 00000 МОДА (М4)
// ДЛЯ ОТКАЗА М4=0
// GENERATED/FROM-LST resurs.lst:1391 N_GEN 1385 КОМАНДА 07 010 0044 10044 СЧ
// РЯ10
// COMMENT-SOURCE resurs.be:1314 СОХРАНИТЬ В М12
// COMMENT-SOURCE resurs.be:1315 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000034100044
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST resurs.lst:1392 N_GEN 1386 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST resurs.lst:1393 N_GEN 1387 КОМАНДА 00 040 0015 УИ М15 N
// КУСКА В ОБЩТОМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE resurs.be:1316 ЗАГРУЗИТЬ РЯ10
// COMMENT-SOURCE resurs.be:1317 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051300400015
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST resurs.lst:1394 N_GEN 1388 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST resurs.lst:1395 N_GEN 1389 КОМАНДА 07 010 0044 10044 СЧ
// РЯ10
// COMMENT-SOURCE resurs.be:1318 СОХРАНИТЬ В М15
// COMMENT-SOURCE resurs.be:1319 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000034100044
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST resurs.lst:1396 N_GEN 1390 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST resurs.lst:1397 N_GEN 1391 КОМАНДА 00 040 0017 УИ М17 N
// СЛОВА ОБЩТОМ
// COMMENT-SOURCE resurs.be:1320 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1321 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010200400017
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST resurs.lst:1398 N_GEN 1392 КОМАНДА 10 045 0017 СЛИ
// М17(М10)
// GENERATED/FROM-LST resurs.lst:1399 N_GEN 1393 КОМАНДА 07 010 0107 10107 СЧ
// РЯ6
// COMMENT-SOURCE resurs.be:1322 СОХРАНИТЬ В М17
// COMMENT-SOURCE resurs.be:1323 М17=М17+М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4045001734100107
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST resurs.lst:1400 N_GEN 1394 КОМАНДА 07 27 01066 11066 ПЕ
// ОТКАЗ1
// GENERATED/FROM-LST resurs.lst:1401 N_GEN 1395 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 00000
// COMMENT-SOURCE resurs.be:1324 ЗАГРУЗИТЬ РЯ6
// COMMENT-SOURCE resurs.be:1325 ЕСЛИ НЕ 0 – ОТКАЗ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670106600100436
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST resurs.lst:1402 N_GEN 1396 КОМАНДА 01 036 0070 СДА
// 64-8(М1)
// GENERATED/FROM-LST resurs.lst:1403 N_GEN 1397 КОМАНДА 12 015 0154 ИЛИ Е7(М12)
// COMMENT-SOURCE resurs.be:1326 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1327 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0436007050150154
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST resurs.lst:1404 N_GEN 1398 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST resurs.lst:1405 N_GEN 1399 КОМАНДА 13 011 0000 И
// ШЗНМБ-12(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 10000
// COMMENT-SOURCE resurs.be:1328 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:1329 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016354110035
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST resurs.lst:1406 N_GEN 1400 КОМАНДА 13 000 0000 ЗП
// ШЗНМБ-12(М13)
// GENERATED/FROM-LST resurs.lst:1407 N_GEN 1401 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE resurs.be:1330 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:1331 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5400003534100030
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST resurs.lst:1408 N_GEN 1402 КОМАНДА 07 26 01066 11066 ПО
// ОТКАЗ1
// GENERATED/FROM-LST resurs.lst:1409 N_GEN 1403 КОМАНДА 05 22 00000  МОДА  (М5)
// COMMENT-SOURCE resurs.be:1332 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:1333 ЕСЛИ 0 – ОТКАЗ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660106626200000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST resurs.lst:1410 N_GEN 1404 КОМАНДА 07 010 0044 10044 СЧ
// РЯ10
// GENERATED/FROM-LST resurs.lst:1411 N_GEN 1405 КОМАНДА 01 036 0070 СДА
// 64-8(М1)
// COMMENT-SOURCE resurs.be:1334 АДРЕС
// COMMENT-SOURCE resurs.be:1335 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004404360070
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST resurs.lst:1412 N_GEN 1406 КОМАНДА 13 015 0000 ИЛИ
// ШЗНМБ-12(М13)
// GENERATED/FROM-LST resurs.lst:1413 N_GEN 1407 КОМАНДА 13 000 0000 ЗП
// ШЗНМБ-12(М13) НОВАЯ ССЫЛКА , СОХРАНИТЬ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE resurs.be:1336 СДВИГ
// COMMENT-SOURCE resurs.be:1337 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5415003554000035
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST resurs.lst:1414 N_GEN 1408 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:1415 N_GEN 1409 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE resurs.be:1338 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1339 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300110162
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST resurs.lst:1416 N_GEN 1410 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST resurs.lst:1417 N_GEN 1411 КОМАНДА 12 036 0072 СДА
// 64-6(М12)
// COMMENT-SOURCE resurs.be:1340 ВЫДЕЛИТЬ БИТ
// COMMENT-SOURCE resurs.be:1341 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016250360072
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST resurs.lst:1418 N_GEN 1412 КОМАНДА 13 015 0000 ИЛИ
// ШЗНМБ-12(М13)
// GENERATED/FROM-LST resurs.lst:1419 N_GEN 1413 КОМАНДА 13 000 0000 ЗП
// ШЗНМБ-12(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE resurs.be:1342 СДВИГ
// COMMENT-SOURCE resurs.be:1343 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5415003554000035
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST resurs.lst:1420 N_GEN 1414 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST resurs.lst:1421 N_GEN 1415 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// COMMENT-SOURCE resurs.be:1344 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1345 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334100033
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST resurs.lst:1422 N_GEN 1416 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST resurs.lst:1423 N_GEN 1417 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// COMMENT-SOURCE resurs.be:1346 ЗАГРУЗИТЬ РЯ3
// COMMENT-SOURCE resurs.be:1347 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010334000033
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST resurs.lst:1424 N_GEN 1418 КОМАНДА 14 044 0013 УИИ
// М13(М14)
// GENERATED/FROM-LST resurs.lst:1425 N_GEN 1419 КОМАНДА 05 25 77777 СЛИА -1(М5)
// COMMENT-SOURCE resurs.be:1348 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1349 М13=М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6044001326577777
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST resurs.lst:1426 N_GEN 1420 КОМАНДА 07 22 01010 11010 МОДА
// ОСВШЗ
// GENERATED/FROM-LST resurs.lst:1427 N_GEN 1421 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// COMMENT-SOURCE resurs.be:1350 М5=М5-1
// COMMENT-SOURCE resurs.be:1351 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620101023700000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST resurs.lst:1428 N_GEN 1422 КОМАНДА 10 010 0000 СЧ
// АВОС(М10)
// GENERATED/FROM-LST resurs.lst:1429 N_GEN 1423 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE resurs.be:1352 ЦИКЛ
// COMMENT-SOURCE resurs.be:1353 ЗАГРУЗИТЬ АВОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010010400360117
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST resurs.lst:1430 N_GEN 1424 КОМАНДА 07 012 0034 10034 НТЖ
// РЯ4
// GENERATED/FROM-LST resurs.lst:1431 N_GEN 1425 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE resurs.be:1354 СДВИГ
// COMMENT-SOURCE resurs.be:1355 СРАВНИТЬ С РЯ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412003422400000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST resurs.lst:1432 N_GEN 1426 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST resurs.lst:1433 N_GEN 1427 КОМАНДА 07 27 01063 11063 ПЕ Ф1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:1356 СБРОС М4
// COMMENT-SOURCE resurs.be:1357 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017236701063
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST resurs.lst:1434 N_GEN 1428 КОМАНДА 04 24 00001 УИА 1(М4)
// COMMENT-SOURCE resurs.be:1358 НЕ СОВПАЛО – Ф1
// COMMENT-SOURCE resurs.be:1359 М4=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000102200000
    emit_word(W_0546, f);
    // === SECTION: Ф ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST resurs.lst:1436 N_GEN 1429 КОМАНДА 07 010 1725 11725 Ф СЧ
// СК
// GENERATED/FROM-LST resurs.lst:1437 N_GEN 1430 КОМАНДА 10 011 0000 И АВОС(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 10000
// COMMENT-SOURCE resurs.be:1360 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410172540110104
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST resurs.lst:1438 N_GEN 1431 КОМАНДА 10 000 0000 ЗП
// АВОС(М10)
// GENERATED/FROM-LST resurs.lst:1439 N_GEN 1432 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE resurs.be:1361 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:1362 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000010422200000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST resurs.lst:1440 N_GEN 1433 КОМАНДА 07 010 0034 10034 СЧ
// РЯ4
// GENERATED/FROM-LST resurs.lst:1441 N_GEN 1434 КОМАНДА 00 036 0061 СДА 64-15
// COMMENT-SOURCE resurs.be:1363 АДРЕС
// COMMENT-SOURCE resurs.be:1364 ЗАГРУЗИТЬ РЯ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003400360061
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST resurs.lst:1442 N_GEN 1435 КОМАНДА 10 015 0000 ИЛИ
// АВОС(М10)
// GENERATED/FROM-LST resurs.lst:1443 N_GEN 1436 КОМАНДА 10 000 0000 ЗП
// АВОС(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE resurs.be:1365 СДВИГ
// COMMENT-SOURCE resurs.be:1366 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4015010440000104
    emit_word(W_0550, f);
    // === SECTION: ПРИЗД ===
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST resurs.lst:1446 N_GEN 1437 КОМАНДА 07 23 00034 10034 ПРИЗД
// МОД РЯ4
// GENERATED/FROM-LST resurs.lst:1447 N_GEN 1438 КОМАНДА 00 010 0073 СЧ Е48-8
// COMMENT-SOURCE resurs.be:1367 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1368 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630003400100073
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST resurs.lst:1448 N_GEN 1439 КОМАНДА 07 23 00035 10035 МОД
// РЯ5
// GENERATED/FROM-LST resurs.lst:1449 N_GEN 1440 КОМАНДА 00 012 0073 НТЖ Е48-8
// COMMENT-SOURCE resurs.be:1369 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1370 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630003500120073
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST resurs.lst:1450 N_GEN 1441 КОМАНДА 07 000 0047 10047 ЗП R
// GENERATED/FROM-LST resurs.lst:1451 N_GEN 1442 КОМАНДА 04 24 77777 УИА -1(М4)
// COMMENT-SOURCE resurs.be:1371 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1372 СОХРАНИТЬ В R
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004722477777
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST resurs.lst:1452 N_GEN 1443 КОМАНДА 10 044 0014 УИИ
// М14(М10)
// COMMENT-SOURCE resurs.be:1373 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:1374 М14=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001402200000
    emit_word(W_0554, f);
    // === SECTION: ПРИЗН ===
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST resurs.lst:1454 N_GEN 1444 КОМАНДА 14 011 0000 ПРИЗН И
// УКАЗД(М14)
// GENERATED/FROM-LST resurs.lst:1455 N_GEN 1445 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 10000
// COMMENT-SOURCE resurs.be:1375 ПРОВЕРИТЬ УКАЗД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6011005000220000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST resurs.lst:1456 N_GEN 1446 КОМАНДА 07 26 01060 11060 ПО
// ПРИЗН1 ОБЕ МЛ
// GENERATED/FROM-LST resurs.lst:1457 N_GEN 1447 КОМАНДА 00 012 0161  НТЖ   Е2
// COMMENT-SOURCE resurs.be:1376 ПОДСЧЁТ
// COMMENT-SOURCE resurs.be:1377 ЕСЛИ 0 – ПРИЗН1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660106000120161
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST resurs.lst:1458 N_GEN 1448 КОМАНДА 07 26 01060 11060 ПО
// ПРИЗН1 ОБА МД
// GENERATED/FROM-LST resurs.lst:1459 N_GEN 1449 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE resurs.be:1378 СРАВНИТЬ С Е2
// COMMENT-SOURCE resurs.be:1379 СОВПАЛО – ПРИЗН1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660106002402003
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST resurs.lst:1460 N_GEN 1450 КОМАНДА 07 010 0047 10047 СЧ R
// GENERATED/FROM-LST resurs.lst:1461 N_GEN 1451 КОМАНДА 14 012 0000 НТЖ
// УКАЗД(М14)
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 20000
// COMMENT-SOURCE resurs.be:1380 БЛОКИРОВКА
// COMMENT-SOURCE resurs.be:1381 ЗАГРУЗИТЬ R
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004760120050
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST resurs.lst:1462 N_GEN 1452 КОМАНДА 14 000 0000 ЗП
// УКАЗД(М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE resurs.be:1382 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1383 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6000005002200000
    emit_word(W_0559, f);
    // === SECTION: ПРИЗН1 ===
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST resurs.lst:1464 N_GEN 1453 КОМАНДА 07 010 0047 10047
// ПРИЗН1 СЧ R
// GENERATED/FROM-LST resurs.lst:1465 N_GEN 1454 КОМАНДА 14 25 0000 СЛИА
// МДР-УКАЗД(М14)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/МДР=000101 -ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE resurs.be:1384 ЗАГРУЗИТЬ R
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004762500031
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST resurs.lst:1466 N_GEN 1455 КОМАНДА 07 22 01053 11053 МОДА
// ПРИЗН
// GENERATED/FROM-LST resurs.lst:1467 N_GEN 1456 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// COMMENT-SOURCE resurs.be:1385 +СМЕЩЕНИЕ
// COMMENT-SOURCE resurs.be:1386 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620105323700000
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST resurs.lst:1468 N_GEN 1457 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST resurs.lst:1469 N_GEN 1458 КОМАНДА 07 30 00731 10731 ПБ
// МЛПЕРЕ
// COMMENT-SOURCE resurs.be:1387 ЦИКЛ
// COMMENT-SOURCE resurs.be:1388 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000337000731
    emit_word(W_0562, f);
    // === SECTION: Ф1 ===
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST resurs.lst:1470 N_GEN 1459 КОМАНДА 07 012 0034 10034 Ф1
// НТЖ РЯ4
// GENERATED/FROM-LST resurs.lst:1471 N_GEN 1460 КОМАНДА 07 012 0035 10035 НТЖ
// РЯ5
// COMMENT-SOURCE resurs.be:1389 ПЕРЕХОД К МЛПЕРЕ
// COMMENT-SOURCE resurs.be:1390 СРАВНИТЬ С РЯ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412003434120035
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST resurs.lst:1472 N_GEN 1461 КОМАНДА 07 27 01047 11047 ПЕ
// ПРИЗД
// GENERATED/FROM-LST resurs.lst:1473 N_GEN 1462 КОМАНДА 07 30 01043 11043 ПБ Ф
// COMMENT-SOURCE resurs.be:1391 СРАВНИТЬ С РЯ5
// COMMENT-SOURCE resurs.be:1392 НЕ СОВПАЛО – ПРИЗД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670104737001043
    emit_word(W_0564, f);
    // === SECTION: ОТКАЗ ===
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST resurs.lst:1474 N_GEN 1463 КОМАНДА 14 044 0013 ОТКАЗ УИИ
// М13(М14)
// GENERATED/FROM-LST resurs.lst:1475 N_GEN 1464 КОМАНДА 07 30 01007 11007 ПБ
// ОСВШ ОСВОБ.ШЗНМБ
// COMMENT-SOURCE resurs.be:1393 ПЕРЕХОД К Ф
// COMMENT-SOURCE resurs.be:1394 М13=М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6044001337001007
    emit_word(W_0565, f);
    // === SECTION: ОТКАЗ1 ===
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST resurs.lst:1476 N_GEN 1465 КОМАНДА 07 22 00740 10740
// ОТКАЗ1 МОДА МЛ1
// GENERATED/FROM-LST resurs.lst:1477 N_GEN 1466 КОМАНДА 13 24 00000 УИА (М13)
// COMMENT-SOURCE resurs.be:1395 ПЕРЕХОД К ОСВШ
// COMMENT-SOURCE resurs.be:1396 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620074056400000
    emit_word(W_0566, f);
    // === SECTION: ОТК СЧ ===
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST resurs.lst:1478 N_GEN 1467 КОМАНДА 17 010 0000 ОТК СЧ
// ОБЩТОМ(М17) ОСВ УКАЗД,УМЕНЬШ ЧИСЛО ЗАД С МЛ , ЗАГРУЗИТЬ
// GENERATED/FROM-LST resurs.lst:1479 N_GEN 1468 КОМАНДА 15 026 0000 СД
// КТОМ-1(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// COMMENT-SOURCE resurs.be:1397 М13=АДРЕС МЛ1
// COMMENT-SOURCE resurs.be:1398 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410007165263453
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST resurs.lst:1480 N_GEN 1469 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// GENERATED/FROM-LST resurs.lst:1481 N_GEN 1470 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:1399 СДВИГ
// COMMENT-SOURCE resurs.be:1400 СОХРАНИТЬ В РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003300110172
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST resurs.lst:1482 N_GEN 1471 КОМАНДА 00 040 0012 УИ М12
// NМЛ(МД) ФИЗ
// GENERATED/FROM-LST resurs.lst:1483 N_GEN 1472 КОМАНДА 07 010 0107 10107 СЧ
// РЯ6
// COMMENT-SOURCE resurs.be:1401 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1402 СОХРАНИТЬ В М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001234100107
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST resurs.lst:1484 N_GEN 1473 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST resurs.lst:1485 N_GEN 1474 КОМАНДА 07 23 00035 МОД
// РЯ5-Р1(М7)
// COMMENT-SOURCE resurs.be:1403 ЗАГРУЗИТЬ РЯ6
// COMMENT-SOURCE resurs.be:1404 СОХРАНИТЬ В М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001436300035
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST resurs.lst:1486 N_GEN 1475 КОМАНДА 00 010 0073 СЧ Е48-8
// GENERATED/FROM-LST resurs.lst:1487 N_GEN 1476 КОМАНДА 10 011 0000 И
// УКАЗД(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 10000
// COMMENT-SOURCE resurs.be:1405 АДРЕС
// COMMENT-SOURCE resurs.be:1406 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010007340110050
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST resurs.lst:1488 N_GEN 1477 КОМАНДА 07 26 01116 11116 ПО
// ОТКМЛ
// GENERATED/FROM-LST resurs.lst:1489 N_GEN 1478 КОМАНДА 12 25 00070 СЛИА
// 56(М12) МД
// COMMENT-SOURCE resurs.be:1407 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:1408 ЕСЛИ 0 – ОТКМЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660111652500070
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST resurs.lst:1490 N_GEN 1479 КОМАНДА 07 22 01116 11116 МОДА
// ОТКМЛ БЫЛО ОТМД
// GENERATED/FROM-LST resurs.lst:1491 N_GEN 1480 КОМАНДА 14 35 00000 ПИНО (М14)
// COMMENT-SOURCE resurs.be:1409 М12=М12+56
// COMMENT-SOURCE resurs.be:1410 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620111663500000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST resurs.lst:1492 N_GEN 1481 КОМАНДА 10 012 0000 НТЖ
// УКАЗД(М10)
// GENERATED/FROM-LST resurs.lst:1493 N_GEN 1482 КОМАНДА 10 000 0000 ЗП
// УКАЗД(М10) УБРАТЬ ПРИЗН.МД
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE resurs.be:1411 ЕСЛИ М14>0
// COMMENT-SOURCE resurs.be:1412 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4012005040000050
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST resurs.lst:1494 N_GEN 1483 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:1495 N_GEN 1484 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:1413 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1414 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300110172
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST resurs.lst:1496 N_GEN 1485 КОМАНДА 00 036 0054 СДА 64-20
// GENERATED/FROM-LST resurs.lst:1497 N_GEN 1486 КОМАНДА 00 015 0130  ИЛИ   Е27
// COMMENT-SOURCE resurs.be:1415 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1416 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005400150130
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST resurs.lst:1498 N_GEN 1487 КОМАНДА 10 012 0000 НТЖ
// ИЗАХВ(М10)
// GENERATED/FROM-LST resurs.lst:1499 N_GEN 1488 КОМАНДА 07 011 1777 11777 И
// Е27П21
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 20000
// COMMENT-SOURCE resurs.be:1417 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:1418 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4012003134111777
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST resurs.lst:1500 N_GEN 1489 КОМАНДА 07 27 01105 11105 ПЕ
// НЕТО
// GENERATED/FROM-LST resurs.lst:1501 N_GEN 1490 КОМАНДА 10 010 0000 СЧ
// ИЗАХВ(М10)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE resurs.be:1419 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1420 НЕ СОВПАЛО – НЕТО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670110540100031
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST resurs.lst:1502 N_GEN 1491 КОМАНДА 07 011 1777 11777 И
// Е27П21
// GENERATED/FROM-LST resurs.lst:1503 N_GEN 1492 КОМАНДА 07 000 1723 11723 ЗП РС
// COMMENT-SOURCE resurs.be:1421 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1422 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411177734001723
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST resurs.lst:1504 N_GEN 1493 КОМАНДА 10 012 0000 НТЖ
// ИЗАХВ(М10)
// GENERATED/FROM-LST resurs.lst:1505 N_GEN 1494 КОМАНДА 10 000 0000 ЗП
// ИЗАХВ(М10)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE resurs.be:1423 СОХРАНИТЬ В РС
// COMMENT-SOURCE resurs.be:1424 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4012003140000031
    emit_word(W_0580, f);
    // === SECTION: НЕТО ===
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST resurs.lst:1506 N_GEN 1495 КОМАНДА 07 23 00035 10035 НЕТО
// МОД РЯ5
// GENERATED/FROM-LST resurs.lst:1507 N_GEN 1496 КОМАНДА 00 010 0073 СЧ Е48-8
// COMMENT-SOURCE resurs.be:1425 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1426 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630003500100073
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST resurs.lst:1508 N_GEN 1497 КОМАНДА 10 011 0000 И МДР(М10)
// GENERATED/FROM-LST resurs.lst:1511 N_GEN 1498 КОМАНДА 07 27 01162 11162 ПЕ
// КУСК МД РАБ ЗОН
// GENERATED/FROM-LST/N2 L: +СОСТАВ/МДР=000101 +extra 10000
// COMMENT-SOURCE resurs.be:1427 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1428 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4011010136701162
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST resurs.lst:1512 N_GEN 1499 КОМАНДА 12 010 0000 СЧ
// ТЗНМЛ-24(М12)
// GENERATED/FROM-LST resurs.lst:1513 N_GEN 1500 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE resurs.be:1429 ЕСЛИ УСТАНОВЛЕН – КУСК
// COMMENT-SOURCE resurs.be:1430 ЗАГРУЗИТЬ ТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010057300110112
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST resurs.lst:1514 N_GEN 1501 КОМАНДА 07 26 01114 11114 ПО
// ОТМД
// GENERATED/FROM-LST resurs.lst:1515 N_GEN 1502 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE resurs.be:1431 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1432 ЕСЛИ 0 – ОТМД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660111400102040
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST resurs.lst:1516 N_GEN 1503 КОМАНДА 00 015 0000 ИЛИ ЕОТКД
// GENERATED/FROM-LST resurs.lst:1517 N_GEN 1504 КОМАНДА 00 000 0000 ЗП ПРЕДЕЛ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕОТКД=000106 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE resurs.be:1433 ЗАГРУЗИТЬ ПРЕДЕЛ
// COMMENT-SOURCE resurs.be:1434 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010600002040
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST resurs.lst:1518 N_GEN 1505 КОМАНДА 12 010 0000 СЧ
// ТЗНМЛ-24(М12)
// GENERATED/FROM-LST resurs.lst:1519 N_GEN 1506 КОМАНДА 00 015 0000 ИЛИ ЕОТМД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕОТМД=000110 +extra 50000
// COMMENT-SOURCE resurs.be:1435 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1436 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010057300150110
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST resurs.lst:1520 N_GEN 1507 КОМАНДА 07 30 01115 11115 ПБ
// ОТКАЗ3
// COMMENT-SOURCE resurs.be:1437 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:1438 ПЕРЕХОД К ОТКАЗ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700111502200000
    emit_word(W_0587, f);
    // === SECTION: ОТМД ===
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST resurs.lst:1522 N_GEN 1508 КОМАНДА 12 010 0000 ОТМД СЧ
// ТЗНМЛ-24(М12)
// GENERATED/FROM-LST resurs.lst:1523 N_GEN 1509 КОМАНДА 07 011 1774 11774 И КС
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE resurs.be:1439 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010057334111774
    emit_word(W_0588, f);
    // === SECTION: ОТКАЗ3 ===
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST resurs.lst:1524 N_GEN 1510 КОМАНДА 12 000 0000 ОТКАЗ3 ЗП
// ТЗНМЛ-24(М12)
// GENERATED/FROM-LST resurs.lst:1525 N_GEN 1511 КОМАНДА 07 30 01156 11156 ПБ
// НЕСМБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE resurs.be:1440 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1441 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000057337001156
    emit_word(W_0589, f);
    // === SECTION: ОТКМЛ ===
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST resurs.lst:1526 N_GEN 1512 КОМАНДА 00 010 0000 ОТКМЛ СЧ
// ГОД
// GENERATED/FROM-LST resurs.lst:1527 N_GEN 1513 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE resurs.be:1442 ПЕРЕХОД К НЕСМБ
// COMMENT-SOURCE resurs.be:1443 ЗАГРУЗИТЬ ГОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST resurs.lst:1528 N_GEN 1514 КОМАНДА 07 26 01114 11114 ПО
// ОТМД
// GENERATED/FROM-LST resurs.lst:1529 N_GEN 1515 КОМАНДА 17 044 0014 УИИ
// М14(М17)
// COMMENT-SOURCE resurs.be:1444 ВЫДЕЛИТЬ НОМЕР ЭВМ
// COMMENT-SOURCE resurs.be:1445 ЕСЛИ 0 – ОТМД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660111474440014
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST resurs.lst:1530 N_GEN 1516 КОМАНДА 15 044 0011 УИИ
// М11(М15)
// GENERATED/FROM-LST resurs.lst:1531 N_GEN 1517 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE resurs.be:1446 М14=М17
// COMMENT-SOURCE resurs.be:1447 М11=М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444001100100000
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST resurs.lst:1533 N_GEN 1518 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST resurs.lst:1534 N_GEN 1519 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST resurs.lst:1535 N_GEN 1520 КОМАНДА 00 040 0005  УИ    М5
// COMMENT-SOURCE resurs.be:1448 ОЧИСТИТЬ
// COMMENT-SOURCE resurs.be:1449 ПОЛУЧИТЬ ЛИСТ
// COMMENT-SOURCE resurs.be:1450 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400005
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST resurs.lst:1536 N_GEN 1521 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST resurs.lst:1537 N_GEN 1522 КОМАНДА 07 015 1775 11775 ИЛИ
// ЗОН
// COMMENT-SOURCE resurs.be:1451 СОХРАНИТЬ В М5
// COMMENT-SOURCE resurs.be:1452 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007634151775
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST resurs.lst:1538 N_GEN 1523 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST resurs.lst:1539 N_GEN 1524 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE resurs.be:1453 ДОБАВИТЬ КУС
// COMMENT-SOURCE resurs.be:1454 ДОБАВИТЬ НОМЕР МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060634000033
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST resurs.lst:1540 N_GEN 1525 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST resurs.lst:1541 N_GEN 1526 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// COMMENT-SOURCE resurs.be:1455 СОХРАНИТЬ В РЯ3
// COMMENT-SOURCE resurs.be:1456 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067175105
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST resurs.lst:1542 N_GEN 1527 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:1543 N_GEN 1528 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE resurs.be:1457 ЗАХВАТИТЬ МЛ
// COMMENT-SOURCE resurs.be:1458 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003373105176
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST resurs.lst:1544 N_GEN 1529 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST resurs.lst:1545 N_GEN 1530 КОМАНДА 07 010 0044 10044 СЧ
// РЯ10
// COMMENT-SOURCE resurs.be:1459 ЧТЕНИЕ
// COMMENT-SOURCE resurs.be:1460 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334100044
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST resurs.lst:1546 N_GEN 1531 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST resurs.lst:1547 N_GEN 1532 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 70000
// COMMENT-SOURCE resurs.be:1461 ЗАГРУЗИТЬ РЯ10
// COMMENT-SOURCE resurs.be:1462 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010300170513
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST resurs.lst:1548 N_GEN 1533 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST resurs.lst:1549 N_GEN 1534 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE resurs.be:1463 УМНОЖИТЬ НА 3
// COMMENT-SOURCE resurs.be:1464 ПЕРЕСЛАТЬ РМР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031010000400016
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST resurs.lst:1550 N_GEN 1535 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST resurs.lst:1551 N_GEN 1536 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE resurs.be:1465 СОХРАНИТЬ В М16
// COMMENT-SOURCE resurs.be:1466 ВЫЧЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006000000400015
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST resurs.lst:1552 N_GEN 1537 КОМАНДА 10 010 0114 СЧ 76(М10)
// GENERATED/FROM-LST resurs.lst:1553 N_GEN 1538 КОМАНДА 15 036 0100 СДА 64(М15)
// COMMENT-SOURCE resurs.be:1467 СОХРАНИТЬ В М15
// COMMENT-SOURCE resurs.be:1468 ЗАГРУЗИТЬ 76-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010011464360100
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST resurs.lst:1554 N_GEN 1539 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST resurs.lst:1555 N_GEN 1540 КОМАНДА 07 26 01143 11143 ПО
// ОТКМЛ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE resurs.be:1469 СДВИГ
// COMMENT-SOURCE resurs.be:1470 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022036601143
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST resurs.lst:1556 N_GEN 1541 КОМАНДА 00 036 0150 СДА 64+40
// GENERATED/FROM-LST resurs.lst:1557 N_GEN 1542 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE resurs.be:1471 ЕСЛИ 0 – ОТКМЛ1
// COMMENT-SOURCE resurs.be:1472 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015000400017
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST resurs.lst:1558 N_GEN 1543 КОМАНДА 16 036 0030 СДА
// 64-40(М16)
// GENERATED/FROM-LST resurs.lst:1559 N_GEN 1544 КОМАНДА 10 012 0114 НТЖ 76(М10)
// COMMENT-SOURCE resurs.be:1473 СОХРАНИТЬ В М17
// COMMENT-SOURCE resurs.be:1474 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7036003040120114
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST resurs.lst:1560 N_GEN 1545 КОМАНДА 10 000 0114 ЗП 76(М10)
// GENERATED/FROM-LST resurs.lst:1561 N_GEN 1546 КОМАНДА 05 045 0017 СЛИ М17(М5)
// COMMENT-SOURCE resurs.be:1475 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1476 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000011424450017
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST resurs.lst:1562 N_GEN 1547 КОМАНДА 12 045 0017 СЛИ
// М17(М12)
// GENERATED/FROM-LST resurs.lst:1563 N_GEN 1548 КОМАНДА 07 010 1774 11774 СЧ КС
// COMMENT-SOURCE resurs.be:1477 М17=М17+М5
// COMMENT-SOURCE resurs.be:1478 М17=М17+М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5045001734101774
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST resurs.lst:1564 N_GEN 1549 КОМАНДА 17 111 7710 И
// ’77710’(М17) !ОТРИЦ
// GENERATED/FROM-LST resurs.lst:1565 N_GEN 1550 КОМАНДА 00 015 0105  ИЛИ   Е46
// COMMENT-SOURCE resurs.be:1479 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1480 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7511771000150105
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST resurs.lst:1566 N_GEN 1551 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST resurs.lst:1567 N_GEN 1552 КОМАНДА 07 30 01151 11151 ПБ
// ОТКМЛ2
// COMMENT-SOURCE resurs.be:1481 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:1482 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010437001151
    emit_word(W_0610, f);
    // === SECTION: ОТКМЛ1 ===
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST resurs.lst:1568 N_GEN 1553 КОМАНДА 00 010 0000 ОТКМЛ1 СЧ
// ГОД
// GENERATED/FROM-LST resurs.lst:1569 N_GEN 1554 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE resurs.be:1483 ПЕРЕХОД К ОТКМЛ2
// COMMENT-SOURCE resurs.be:1484 ЗАГРУЗИТЬ ГОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST resurs.lst:1570 N_GEN 1555 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST resurs.lst:1571 N_GEN 1556 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE resurs.be:1485 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1486 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007300400017
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST resurs.lst:1572 N_GEN 1557 КОМАНДА 12 010 0000 СЧ
// ТЗНМЛ-24(М12)
// GENERATED/FROM-LST resurs.lst:1573 N_GEN 1558 КОМАНДА 07 011 1774 11774 И КС
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE resurs.be:1487 СОХРАНИТЬ В М17
// COMMENT-SOURCE resurs.be:1488 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010057334111774
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST resurs.lst:1576 N_GEN 1559 КОМАНДА 12 000 0000 ЗП
// ТЗНМЛ-24(М12)
// GENERATED/FROM-LST resurs.lst:1577 N_GEN 1560 КОМАНДА 05 045 0017 СЛИ М17(М5)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE resurs.be:1489 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:1490 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000057324450017
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST resurs.lst:1578 N_GEN 1561 КОМАНДА 12 045 0017 СЛИ
// М17(М12)
// GENERATED/FROM-LST resurs.lst:1579 N_GEN 1562 КОМАНДА 07 010 1774 11774 СЧ КС
// COMMENT-SOURCE resurs.be:1491 М17=М17+М5
// COMMENT-SOURCE resurs.be:1492 М17=М17+М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5045001734101774
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST resurs.lst:1580 N_GEN 1563 КОМАНДА 17 111 7710 И
// ’77710’(М17)
// COMMENT-SOURCE resurs.be:1493 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1494 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7511771002200000
    emit_word(W_0616, f);
    // === SECTION: ОТКМЛ2 ===
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST resurs.lst:1582 N_GEN 1564 КОМАНДА 17 100 7710 ОТКМЛ2 ЗП
// ’77710’(М17)
// GENERATED/FROM-LST resurs.lst:1583 N_GEN 1565 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// COMMENT-SOURCE resurs.be:1495 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7500771034100033
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST resurs.lst:1584 N_GEN 1566 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST resurs.lst:1585 N_GEN 1567 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE resurs.be:1496 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1497 УСТАНОВИТЬ БИТ ЗАПИСИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012014173105176
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST resurs.lst:1586 N_GEN 1568 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:1587 N_GEN 1569 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// COMMENT-SOURCE resurs.be:1498 ЗАПИСЬ
// COMMENT-SOURCE resurs.be:1499 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003367175150
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST resurs.lst:1588 N_GEN 1570 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:1589 N_GEN 1571 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE resurs.be:1500 ОСВОБОДИТЬ
// COMMENT-SOURCE resurs.be:1501 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003367104516
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST resurs.lst:1590 N_GEN 1572 КОМАНДА 14 044 0017 УИИ
// М17(М14)
// GENERATED/FROM-LST resurs.lst:1591 N_GEN 1573 КОМАНДА 11 044 0015 УИИ
// М15(М11)
// COMMENT-SOURCE resurs.be:1502 ВЕРНУТЬ ЛИСТ
// COMMENT-SOURCE resurs.be:1503 ВОССТАНОВИТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6044001744440015
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST resurs.lst:1593 N_GEN 1575 КОМАНДА 00 010 0000 СЧ Е16П1
// GENERATED/FROM-LST resurs.lst:1594 N_GEN 1576 КОМАНДА 15 026 0000 СД
// КТОМЛ-1(М15)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/Е16П1=073433 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// COMMENT-SOURCE resurs.be:1504 ВОССТАНОВИТЬ М15
// COMMENT-SOURCE resurs.be:1505 МЕТКА
// COMMENT-SOURCE resurs.be:1506 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110343365263456
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST resurs.lst:1595 N_GEN 1577 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST resurs.lst:1596 N_GEN 1578 КОМАНДА 17 011 0000 И
// ОБЩТОМ(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 10000
// COMMENT-SOURCE resurs.be:1507 СДВИГ
// COMMENT-SOURCE resurs.be:1508 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016374110071
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST resurs.lst:1597 N_GEN 1579 КОМАНДА 17 000 0000 ЗП
// ОБЩТОМ(М17)
// GENERATED/FROM-LST resurs.lst:1598 N_GEN 1580 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// COMMENT-SOURCE resurs.be:1509 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:1510 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400007102400003
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST resurs.lst:1599 N_GEN 1581 КОМАНДА 13 30 00000 ПБ (М13)
// COMMENT-SOURCE resurs.be:1511 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:1512 ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0625, f);
    // === SECTION: КУСК ===
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST resurs.lst:1601 N_GEN 1582 КОМАНДА 10 012 0000 КУСК НТЖ
// МДР(М10)
// GENERATED/FROM-LST resurs.lst:1602 N_GEN 1583 КОМАНДА 10 000 0000 ЗП МДР(М10)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/МДР=000101 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/МДР=000101 +extra 00000
// COMMENT-SOURCE resurs.be:1513 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4012010140000101
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST resurs.lst:1603 N_GEN 1584 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:1604 N_GEN 1585 КОМАНДА 00 036 0114 СДА 64+12
// COMMENT-SOURCE resurs.be:1514 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1515 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300360114
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST resurs.lst:1605 N_GEN 1586 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST resurs.lst:1606 N_GEN 1587 КОМАНДА 00 040 0014 УИ М14 Ч
// КУСКОВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE resurs.be:1516 СДВИГ
// COMMENT-SOURCE resurs.be:1517 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600400014
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST resurs.lst:1607 N_GEN 1588 КОМАНДА 00 010 0000 СЧ ВСЕЕД
// GENERATED/FROM-LST resurs.lst:1608 N_GEN 1589 КОМАНДА 14 036 0020 СДА
// 64-48(М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE resurs.be:1518 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1519 ЗАГРУЗИТЬ ВСЕЕД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016360360020
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST resurs.lst:1609 N_GEN 1590 КОМАНДА 12 036 0010 СДА
// 64-56(М12) М12-НАЧ КУСОК+56 , СДВИГ
// GENERATED/FROM-LST resurs.lst:1610 N_GEN 1591 КОМАНДА 00 012 0000 НТЖ КУСКИ
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КУСКИ=073434 +extra 20000
// COMMENT-SOURCE resurs.be:1520 СДВИГ
// COMMENT-SOURCE resurs.be:1521 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5036001001123434
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST resurs.lst:1611 N_GEN 1592 КОМАНДА 00 000 0000 ЗП КУСКИ
// ОСВ КУСКИ
// GENERATED/FROM-LST resurs.lst:1612 N_GEN 1593 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КУСКИ=073434 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE resurs.be:1522 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1523 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100343400120163
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST resurs.lst:1613 N_GEN 1594 КОМАНДА 00 011 0000 И ИСКУС
// GENERATED/FROM-LST resurs.lst:1614 N_GEN 1595 КОМАНДА 00 000 0000 ЗП ИСКУС
// GENERATED/FROM-LST/N2 L: +МОТТ/ИСКУС=077175 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ИСКУС=077175 +extra 00000
// COMMENT-SOURCE resurs.be:1524 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:1525 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111717501007175
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST resurs.lst:1615 N_GEN 1596 КОМАНДА 07 30 01156 11156 ПБ
// НЕСМБ
// COMMENT-SOURCE resurs.be:1526 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1527 ПЕРЕХОД К НЕСМБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700115602200000
    emit_word(W_0633, f);
    // === SECTION: НЕТ ===
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST resurs.lst:1617 N_GEN 1597 КОМАНДА 07 010 0107 10107 НЕТ
// СЧ РЯ6 МЛ НЕТ
// GENERATED/FROM-LST resurs.lst:1618 N_GEN 1598 КОМАНДА 07 27 01176 11176 ПЕ
// НЕТМЛ
// COMMENT-SOURCE resurs.be:1528 ЗАГРУЗИТЬ РЯ6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410010736701176
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST resurs.lst:1619 N_GEN 1599 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1620 N_GEN 1600 КОМАНДА 07 26 00740 10740 ПО
// МЛ1 ОТКАЗ ОТ МЛ,ЗА СЛЕД.ИНФОРМ. , ЕСЛИ 0 МЛ1
// COMMENT-SOURCE resurs.be:1529 ЕСЛИ НЕ 0 – НЕТМЛ
// COMMENT-SOURCE resurs.be:1530 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003036600740
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST resurs.lst:1621 N_GEN 1601 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST resurs.lst:1622 N_GEN 1602 КОМАНДА 07 26 01176 11176 ПО
// НЕТМЛ ПЕРЕИМ.В ОБЕ СТОРОНЫ , ЕСЛИ 0 НЕТМЛ
// COMMENT-SOURCE resurs.be:1531 ЕСЛИ 0 – МЛ1
// COMMENT-SOURCE resurs.be:1532 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010336601176
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST resurs.lst:1623 N_GEN 1603 КОМАНДА 07 22 01005 11005 МОДА
// ПМЛ
// GENERATED/FROM-LST resurs.lst:1624 N_GEN 1604 КОМАНДА 04 34 00000 ПИО (М4)
// НЕТ 2-Й МЛ ПРИ ПЕРЕИМ.В ОДНУ СТОР. , ЕСЛИ М4=0 ПМЛ
// COMMENT-SOURCE resurs.be:1533 ЕСЛИ 0 – НЕТМЛ
// COMMENT-SOURCE resurs.be:1534 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620100523400000
    emit_word(W_0637, f);
    // === SECTION: НЕТМЛ ===
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST resurs.lst:1625 N_GEN 1605 КОМАНДА 03 24 00053 НЕТМЛ УИА
// 43(М3) НЕТ МЛ В ЭКСТР.РЕС. , КОД ОШИБКИ 43
// GENERATED/FROM-LST resurs.lst:1626 N_GEN 1606 КОМАНДА 07 30 01203 11203 ПБ ПА
// РАСПЕЧ.ОШИБКИ
// COMMENT-SOURCE resurs.be:1535 ЕСЛИ М4=0 – ПМЛ
// COMMENT-SOURCE resurs.be:1536 КОД ОШИБКИ 43
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640005337001203
    emit_word(W_0638, f);
    // === SECTION: ЗН ===
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST resurs.lst:1627 N_GEN 1607 КОМАНДА 03 24 00057 ЗН УИА
// 47(М3)
// GENERATED/FROM-LST resurs.lst:1628 N_GEN 1608 КОМАНДА 07 30 01203 11203 ПБ ПА
// COMMENT-SOURCE resurs.be:1537 ПЕРЕХОД К ПА
// COMMENT-SOURCE resurs.be:1538 КОД ОШИБКИ 47
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640005737001203
    emit_word(W_0639, f);
    // === SECTION: ПРАВИЛ ===
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST resurs.lst:1629 N_GEN 1609 КОМАНДА 07 010 1773 11773
// ПРАВИЛ СЧ ОШИНФС
// GENERATED/FROM-LST resurs.lst:1630 N_GEN 1610 КОМАНДА 07 27 00127 10127 ПЕ
// КП23 ДАЙ РАБОТУ
// COMMENT-SOURCE resurs.be:1539 ПЕРЕХОД К ПА
// COMMENT-SOURCE resurs.be:1540 ЗАГРУЗИТЬ ОШИНФС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410177336700127
    emit_word(W_0640, f);
    // === SECTION: КНЦ ===
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST resurs.lst:1631 N_GEN 1611 КОМАНДА 07 010 0030 10030 КНЦ
// СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1632 N_GEN 1612 КОМАНДА 07 27 00051 10051 ПЕ
// К300
// COMMENT-SOURCE resurs.be:1541 ЕСЛИ НЕ 0 – КП23
// COMMENT-SOURCE resurs.be:1542 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003036700051
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST resurs.lst:1633 N_GEN 1613 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST resurs.lst:1634 N_GEN 1614 КОМАНДА 07 30 01417 11417 ПБ
// КНЦ1
// COMMENT-SOURCE resurs.be:1543 ЕСЛИ НЕ 0 – К300
// COMMENT-SOURCE resurs.be:1544 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337001417
    emit_word(W_0642, f);
    // === SECTION: ПА ===
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST resurs.lst:1635 N_GEN 1615 КОМАНДА 00 24 02003 ПА УИА
// ’2003’
// GENERATED/FROM-LST resurs.lst:1636 N_GEN 1616 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE resurs.be:1545 ПЕРЕХОД К КНЦ1
// COMMENT-SOURCE resurs.be:1546 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300100442
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST resurs.lst:1637 N_GEN 1617 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST resurs.lst:1638 N_GEN 1618 КОМАНДА 07 26 01206 11206 ПО
// ВЫХОШ
// COMMENT-SOURCE resurs.be:1547 ЗАГРУЗИТЬ ЗАНЯТА
// COMMENT-SOURCE resurs.be:1548 ПРОВЕРИТЬ БИТ 6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015536601206
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST resurs.lst:1641 N_GEN 1619 КОМАНДА 00 015 0156  ИЛИ   Е5
// GENERATED/FROM-LST resurs.lst:1642 N_GEN 1620 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE resurs.be:1549 ЕСЛИ 0 – ВЫХОШ
// COMMENT-SOURCE resurs.be:1550 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015015667104607
    emit_word(W_0645, f);
    // === SECTION: ВЫХОШ ===
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST resurs.lst:1643 N_GEN 1621 КОМАНДА 03 044 0017 ВЫХОШ УИИ
// М17(М3)
// GENERATED/FROM-LST resurs.lst:1644 N_GEN 1622 КОМАНДА 07 23 01274 11274 МОД
// НЗАД
// COMMENT-SOURCE resurs.be:1551 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE resurs.be:1552 М17=М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1444001736301274
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST resurs.lst:1645 N_GEN 1623 КОМАНДА 00 23 0000 МОД ТУСП-1
// GENERATED/FROM-LST resurs.lst:1646 N_GEN 1624 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:1553 АДРЕС
// COMMENT-SOURCE resurs.be:1554 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230222266400000
    emit_word(W_0647, f);
    // === SECTION: ВЫХОШ1 ===
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST resurs.lst:1647 N_GEN 1625 КОМАНДА 07 22 00051 10051
// ВЫХОШ1 МОДА К300
// GENERATED/FROM-LST resurs.lst:1648 N_GEN 1626 КОМАНДА 16 24 00000 УИА (М16)
// COMMENT-SOURCE resurs.be:1555 М15=АДРЕС ИПЗ
// COMMENT-SOURCE resurs.be:1556 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620005172400000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST resurs.lst:1649 N_GEN 1627 КОМАНДА 00 30 0000 ПБ АВОСТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОСТА=003574 +extra 00000
// COMMENT-SOURCE resurs.be:1557 М16=АДРЕС К300
// COMMENT-SOURCE resurs.be:1558 ПЕРЕХОД К АВОСТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300357402200000
    emit_word(W_0649, f);
    // === SECTION: Ч ===
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST resurs.lst:1651 N_GEN 1628 КОМАНДА 01 25 00167 Ч СЛИА
// ’167’(М1)
// GENERATED/FROM-LST resurs.lst:1652 N_GEN 1629 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:1559 М1=М1+167
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0650016702400003
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST resurs.lst:1653 N_GEN 1630 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST resurs.lst:1654 N_GEN 1631 КОМАНДА 00 005 0000 ВЧ П60+1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +literal 00001 +extra 50000
// COMMENT-SOURCE resurs.be:1560 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:1561 СЧИТАТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000100050532
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST resurs.lst:1655 N_GEN 1632 КОМАНДА 02 24 00001 УИА 1(М2)
// GENERATED/FROM-LST resurs.lst:1656 N_GEN 1633 КОМАНДА 07 27 01216 11216 ПЕ МИ
// COMMENT-SOURCE resurs.be:1562 СРАВНИТЬ С П60+1
// COMMENT-SOURCE resurs.be:1563 М2=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000136701216
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST resurs.lst:1657 N_GEN 1634 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST resurs.lst:1658 N_GEN 1635 КОМАНДА 01 25 77710 СЛИА
// -56(М1)
// COMMENT-SOURCE resurs.be:1564 НЕ СОВПАЛО – МИ
// COMMENT-SOURCE resurs.be:1565 СБРОС М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000006577710
    emit_word(W_0653, f);
    // === SECTION: МИ ===
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST resurs.lst:1659 N_GEN 1636 КОМАНДА 00 042 0001 МИ СЧИ М1
// GENERATED/FROM-LST resurs.lst:1660 N_GEN 1637 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:1566 М1=М1-56
// COMMENT-SOURCE resurs.be:1567 СЧИТАТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000134000030
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST resurs.lst:1661 N_GEN 1638 КОМАНДА 17 24 77775 УИА -3(М17)
// GENERATED/FROM-LST resurs.lst:1662 N_GEN 1639 КОМАНДА 15 24 77776 УИА -2(М15)
// COMMENT-SOURCE resurs.be:1568 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE resurs.be:1569 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647777566477776
    emit_word(W_0655, f);
    // === SECTION: П ===
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST resurs.lst:1663 N_GEN 1640 КОМАНДА 10 22 00000 П МОДА
// (М10)
// GENERATED/FROM-LST resurs.lst:1664 N_GEN 1641 КОМАНДА 17 010 0000 СЧ
// ОБЩТОМ+3(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
// COMMENT-SOURCE resurs.be:1570 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:1571 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4220000074100074
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST resurs.lst:1665 N_GEN 1642 КОМАНДА 15 026 0000 СД
// КТОМ+2(М15)
// GENERATED/FROM-LST resurs.lst:1666 N_GEN 1643 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// COMMENT-SOURCE resurs.be:1572 ЗАГРУЗИТЬ ОБЩТОМ
// COMMENT-SOURCE resurs.be:1573 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6526345600360106
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST resurs.lst:1667 N_GEN 1644 КОМАНДА 00 011 0000 И П1777
// GENERATED/FROM-LST resurs.lst:1668 N_GEN 1645 КОМАНДА 07 27 01242 11242 ПЕ
// ПР2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE resurs.be:1574 СДВИГ
// COMMENT-SOURCE resurs.be:1575 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023136701242
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST resurs.lst:1669 N_GEN 1646 КОМАНДА 10 22 00000 МОДА (М10)
// GENERATED/FROM-LST resurs.lst:1670 N_GEN 1647 КОМАНДА 17 010 0000 СЧ
// ОБЩТОМ+3(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
// COMMENT-SOURCE resurs.be:1576 НЕ СОВПАЛО – ПР2
// COMMENT-SOURCE resurs.be:1577 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4220000074100074
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST resurs.lst:1671 N_GEN 1648 КОМАНДА 15 026 0000 СД
// КТОМ+2(М15)
// GENERATED/FROM-LST resurs.lst:1672 N_GEN 1649 КОМАНДА 07 012 0030 10030 НТЖ
// РЯ
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// COMMENT-SOURCE resurs.be:1578 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1579 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6526345634120030
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST resurs.lst:1673 N_GEN 1650 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST resurs.lst:1674 N_GEN 1651 КОМАНДА 07 27 01242 11242 ПЕ
// ПР2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:1580 СРАВНИТЬ С РЯ
// COMMENT-SOURCE resurs.be:1581 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017236701242
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST resurs.lst:1675 N_GEN 1652 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST resurs.lst:1676 N_GEN 1653 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 30000
// COMMENT-SOURCE resurs.be:1582 НЕ СОВПАЛО – ПР2
// COMMENT-SOURCE resurs.be:1583 СЧИТАТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001700130513
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST resurs.lst:1677 N_GEN 1654 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST resurs.lst:1678 N_GEN 1655 КОМАНДА 07 000 0034 10034 ЗП
// РЯ4
// COMMENT-SOURCE resurs.be:1584 +3
// COMMENT-SOURCE resurs.be:1585 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007634000034
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST resurs.lst:1679 N_GEN 1656 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST resurs.lst:1680 N_GEN 1657 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 30000
// COMMENT-SOURCE resurs.be:1586 СОХРАНИТЬ В РЯ4
// COMMENT-SOURCE resurs.be:1587 СЧИТАТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001500130513
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST resurs.lst:1681 N_GEN 1658 КОМАНДА 07 015 0034 10034 ИЛИ
// РЯ4
// GENERATED/FROM-LST resurs.lst:1682 N_GEN 1659 КОМАНДА 07 000 0034 10034 ЗП
// РЯ4
// COMMENT-SOURCE resurs.be:1588 +3
// COMMENT-SOURCE resurs.be:1589 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003434000034
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST resurs.lst:1683 N_GEN 1660 КОМАНДА 04 24 77761 УИА -15(М4)
// COMMENT-SOURCE resurs.be:1590 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1591 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247776102200000
    emit_word(W_0666, f);
    // === SECTION: Э1 ===
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST resurs.lst:1685 N_GEN 1661 КОМАНДА 12 24 00004 Э1 УИА
// 4(М12)
// COMMENT-SOURCE resurs.be:1592 М12=4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000402200000
    emit_word(W_0667, f);
    // === SECTION: Э ===
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST resurs.lst:1687 N_GEN 1662 КОМАНДА 10 22 00000 Э МОДА
// (М10)
// GENERATED/FROM-LST resurs.lst:1688 N_GEN 1663 КОМАНДА 04 010 0000 СЧ
// ШЗНМБ+15(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
// COMMENT-SOURCE resurs.be:1593 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4220000020100070
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST resurs.lst:1689 N_GEN 1664 КОМАНДА 12 036 0110 СДА
// 64+8(М12)
// GENERATED/FROM-LST resurs.lst:1690 N_GEN 1665 КОМАНДА 07 012 0034 10034 НТЖ
// РЯ4
// COMMENT-SOURCE resurs.be:1594 ЗАГРУЗИТЬ ШЗНМБ
// COMMENT-SOURCE resurs.be:1595 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5036011034120034
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST resurs.lst:1691 N_GEN 1666 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST resurs.lst:1692 N_GEN 1667 КОМАНДА 07 26 01245 11245 ПО ЭТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE resurs.be:1596 СРАВНИТЬ С РЯ4
// COMMENT-SOURCE resurs.be:1597 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043636601245
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST resurs.lst:1693 N_GEN 1668 КОМАНДА 07 22 01241 11241 МОДА
// ЭТ1
// GENERATED/FROM-LST resurs.lst:1694 N_GEN 1669 КОМАНДА 12 34 00000 ПИО (М12)
// COMMENT-SOURCE resurs.be:1598 СОВПАЛО – ЭТ
// COMMENT-SOURCE resurs.be:1599 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620124153400000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST resurs.lst:1695 N_GEN 1670 КОМАНДА 12 24 00000 УИА (М12)
// GENERATED/FROM-LST resurs.lst:1696 N_GEN 1671 КОМАНДА 07 30 01234 11234 ПБ Э
// COMMENT-SOURCE resurs.be:1600 ЕСЛИ М12=0 – ЭТ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000037001234
    emit_word(W_0672, f);
    // === SECTION: ЭТ1 ===
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST resurs.lst:1697 N_GEN 1672 КОМАНДА 07 22 01233 11233 ЭТ1
// МОДА Э1
// GENERATED/FROM-LST resurs.lst:1698 N_GEN 1673 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// COMMENT-SOURCE resurs.be:1602 ПЕРЕХОД К Э
// COMMENT-SOURCE resurs.be:1603 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620123323700000
    emit_word(W_0673, f);
    // === SECTION: ПР2 ===
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST resurs.lst:1699 N_GEN 1674 КОМАНДА 07 22 01220 11220 ПР2
// МОДА П
// GENERATED/FROM-LST resurs.lst:1700 N_GEN 1675 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// COMMENT-SOURCE resurs.be:1604 ЦИКЛ
// COMMENT-SOURCE resurs.be:1605 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620122067700000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST resurs.lst:1701 N_GEN 1676 КОМАНДА 15 24 77776 УИА -2(М15)
// GENERATED/FROM-LST resurs.lst:1702 N_GEN 1677 КОМАНДА 07 22 01220 11220 МОДА
// П
// COMMENT-SOURCE resurs.be:1606 ЦИКЛ
// COMMENT-SOURCE resurs.be:1607 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777636201220
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST resurs.lst:1703 N_GEN 1678 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// GENERATED/FROM-LST resurs.lst:1706 N_GEN 1679 КОМАНДА 07 30 01306 11306 ПБ
// ЗАПР
// COMMENT-SOURCE resurs.be:1608 ПОВТОРИТЬ
// COMMENT-SOURCE resurs.be:1609 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7770000037001306
    emit_word(W_0676, f);
    // === SECTION: ЭТ ===
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST resurs.lst:1707 N_GEN 1680 КОМАНДА 04 25 00017 ЭТ СЛИА
// 15(М4)
// GENERATED/FROM-LST resurs.lst:1708 N_GEN 1681 КОМАНДА 04 045 0004 СЛИ М4(М4)
// COMMENT-SOURCE resurs.be:1610 ПЕРЕХОД К ЗАПР
// COMMENT-SOURCE resurs.be:1611 М4=М4+15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250001720450004
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST resurs.lst:1709 N_GEN 1682 КОМАНДА 04 25 00030 СЛИА 24(М4)
// GENERATED/FROM-LST resurs.lst:1710 N_GEN 1683 КОМАНДА 07 22 01250 11250 МОДА
// ЭТ2
// COMMENT-SOURCE resurs.be:1612 М4=2*М4
// COMMENT-SOURCE resurs.be:1613 М4=М4+24
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250003036201250
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST resurs.lst:1711 N_GEN 1684 КОМАНДА 12 34 00000 ПИО (М12)
// GENERATED/FROM-LST resurs.lst:1712 N_GEN 1685 КОМАНДА 04 25 00001 СЛИА 1(М4)
// COMMENT-SOURCE resurs.be:1614 АДРЕС
// COMMENT-SOURCE resurs.be:1615 ЕСЛИ М12=0 – ЭТ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5340000022500001
    emit_word(W_0679, f);
    // === SECTION: ЭТ2 ===
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST resurs.lst:1713 N_GEN 1686 КОМАНДА 10 010 0000 ЭТ2 СЧ
// УКАЗД(М10)
// GENERATED/FROM-LST resurs.lst:1714 N_GEN 1687 КОМАНДА 04 011 0073 И
// Е32-24(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE resurs.be:1616 М4=М4+1
// COMMENT-SOURCE resurs.be:1617 ЗАГРУЗИТЬ УКАЗД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010005020110073
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST resurs.lst:1715 N_GEN 1688 КОМАНДА 07 26 01253 11253 ПО ЛЕ
// МЛ
// GENERATED/FROM-LST resurs.lst:1716 N_GEN 1689 КОМАНДА 07 22 01242 11242 МОДА
// ПР2
// COMMENT-SOURCE resurs.be:1618 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1619 ЕСЛИ 0 – ЛЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660125336201242
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST resurs.lst:1717 N_GEN 1690 КОМАНДА 02 35 00000  ПИНО  (М2)
// GENERATED/FROM-LST resurs.lst:1718 N_GEN 1691 КОМАНДА 07 30 01254 11254 ПБ
// ЭТ3
// COMMENT-SOURCE resurs.be:1620 АДРЕС
// COMMENT-SOURCE resurs.be:1621 ЕСЛИ М2>0 – ПР2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1350000037001254
    emit_word(W_0682, f);
    // === SECTION: ЛЕ ===
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST resurs.lst:1719 N_GEN 1692 КОМАНДА 07 22 01242 11242 ЛЕ
// МОДА ПР2
// GENERATED/FROM-LST resurs.lst:1720 N_GEN 1693 КОМАНДА 02 34 00000 ПИО (М2) МД
// COMMENT-SOURCE resurs.be:1622 ПЕРЕХОД К ЭТ3
// COMMENT-SOURCE resurs.be:1623 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620124213400000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST resurs.lst:1722 N_GEN 1695 КОМАНДА 10 010 0065 СЧ
// ’65’(М10)
// GENERATED/FROM-LST resurs.lst:1723 N_GEN 1696 КОМАНДА 04 011 0053 И ’53’(М4)
// COMMENT-SOURCE resurs.be:1624 ЕСЛИ М2=0 – ПР2
// COMMENT-SOURCE resurs.be:1625 МЕТКА
// COMMENT-SOURCE resurs.be:1626 ЗАГРУЗИТЬ 65-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010006520110053
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST resurs.lst:1724 N_GEN 1697 КОМАНДА 07 27 01242 11242 ПЕ
// ПР2
// GENERATED/FROM-LST resurs.lst:1725 N_GEN 1698 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// COMMENT-SOURCE resurs.be:1627 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:1628 НЕ СОВПАЛО – ПР2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670124234100031
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST resurs.lst:1726 N_GEN 1699 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST resurs.lst:1727 N_GEN 1700 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE resurs.be:1629 ЗАГРУЗИТЬ РЯ1
// COMMENT-SOURCE resurs.be:1630 ВЫДЕЛИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011600360075
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST resurs.lst:1728 N_GEN 1701 КОМАНДА 07 000 0030 10030 ЗП РЯ
// GENERATED/FROM-LST resurs.lst:1729 N_GEN 1702 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE resurs.be:1631 СДВИГ
// COMMENT-SOURCE resurs.be:1632 СОХРАНИТЬ В РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003000420004
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST resurs.lst:1730 N_GEN 1703 КОМАНДА 00 036 0064 СДА 64-12
// GENERATED/FROM-LST resurs.lst:1731 N_GEN 1704 КОМАНДА 07 015 0030 10030 ИЛИ
// РЯ
// COMMENT-SOURCE resurs.be:1633 СЧИТАТЬ М4
// COMMENT-SOURCE resurs.be:1634 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006434150030
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST resurs.lst:1732 N_GEN 1705 КОМАНДА 07 000 0030 10030 ЗП РЯ
// GENERATED/FROM-LST resurs.lst:1733 N_GEN 1706 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// COMMENT-SOURCE resurs.be:1635 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1636 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003034100031
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST resurs.lst:1734 N_GEN 1707 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST resurs.lst:1735 N_GEN 1708 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE resurs.be:1637 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1638 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013000110230
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST resurs.lst:1736 N_GEN 1709 КОМАНДА 07 015 0030 10030 ИЛИ
// РЯ
// GENERATED/FROM-LST resurs.lst:1737 N_GEN 1710 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:1639 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1640 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003034000030
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST resurs.lst:1738 N_GEN 1711 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:1739 N_GEN 1712 КОМАНДА 00 036 0064 СДА 64-12
// COMMENT-SOURCE resurs.be:1641 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1642 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360064
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST resurs.lst:1740 N_GEN 1713 КОМАНДА 00 011 0000 И Е35П31
// GENERATED/FROM-LST resurs.lst:1741 N_GEN 1714 КОМАНДА 07 015 0030 10030 ИЛИ
// РЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е35П31=001422 +extra 10000
// COMMENT-SOURCE resurs.be:1643 СДВИГ
// COMMENT-SOURCE resurs.be:1644 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011142234150030
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST resurs.lst:1742 N_GEN 1715 КОМАНДА 10 000 0000 ЗП (М10)
// GENERATED/FROM-LST resurs.lst:1743 N_GEN 1716 КОМАНДА 15 24 0000 УИА
// АНВО1Е(М15)
// GENERATED/FROM-LST/N2 R: +ВЗУ/АНВО1Е=005420 +extra 00000
// COMMENT-SOURCE resurs.be:1645 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1646 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000000066405420
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST resurs.lst:1744 N_GEN 1717 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST resurs.lst:1745 N_GEN 1718 КОМАНДА 10 000 0003 ЗП 3(М10)
// COMMENT-SOURCE resurs.be:1647 АДРЕС
// COMMENT-SOURCE resurs.be:1648 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001540000003
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST resurs.lst:1746 N_GEN 1719 КОМАНДА 10 010 0005 СЧ 5(М10)
// GENERATED/FROM-LST resurs.lst:1747 N_GEN 1720 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE resurs.be:1649 СОХРАНИТЬ В 3-Е
// COMMENT-SOURCE resurs.be:1650 ЗАГРУЗИТЬ 5-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000500111414
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST resurs.lst:1748 N_GEN 1721 КОМАНДА 00 015 0000 ИЛИ П2007
// GENERATED/FROM-LST resurs.lst:1749 N_GEN 1722 КОМАНДА 10 000 0005 ЗП 5(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П2007=000433 +extra 50000
// COMMENT-SOURCE resurs.be:1651 ОЧИСТИТЬ
// COMMENT-SOURCE resurs.be:1652 УСТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015043340000005
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST resurs.lst:1750 N_GEN 1723 КОМАНДА 07 30 00051 10051 ПБ
// К300
// COMMENT-SOURCE resurs.be:1653 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1654 ПЕРЕХОД К К300
// COMMENT-SOURCE resurs.be:1657 КОНСТАНТЫ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700005102200000
    emit_word(W_0698, f);
    // === SECTION: П66 ===
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST resurs.lst:1756 N_GEN 1728 КОМАНДА 0000000000 000066 П66
// КОНД В’66’
// COMMENT-SOURCE resurs.be:1659 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000066
    emit_word(W_0699, f);
    // === SECTION: НЗАД ===
    // --- WORD 0700 @ 011274 ---
// COMMENT-SOURCE resurs.be:1660 НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0700, f);
    // === SECTION: Э62АРХ ===
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST resurs.lst:1762 N_GEN 1734 КОМАНДА 07 22 01307 11307
// Э62АРХ МОДА Э62АР1
// GENERATED/FROM-LST resurs.lst:1763 N_GEN 1735 КОМАНДА 14 24 00000 УИА (М14)
// COMMENT-SOURCE resurs.be:1663 Э62АРХ – ОБРАБОТКА АРХИВНОЙ ЗАДАЧИ
// COMMENT-SOURCE resurs.be:1665 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620130762400000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST resurs.lst:1764 N_GEN 1736 КОМАНДА 10 010 0044 СЧ 36(М10)
// GENERATED/FROM-LST resurs.lst:1765 N_GEN 1737 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE resurs.be:1666 М14=АДРЕС Э62АР1
// COMMENT-SOURCE resurs.be:1667 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004400110166
    emit_word(W_0702, f);
    // === SECTION: Э62АР0 ===
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST resurs.lst:1766 N_GEN 1738 КОМАНДА 07 000 1274 11274
// Э62АР0 ЗП НЗАД
// GENERATED/FROM-LST resurs.lst:1767 N_GEN 1739 КОМАНДА 10 010 0017 СЧ 15(М10)
// COMMENT-SOURCE resurs.be:1668 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1669 СОХРАНИТЬ В НЗАД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400127440100017
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST resurs.lst:1768 N_GEN 1740 КОМАНДА 00 005 0000  ВЧ    МИНЗ
// GENERATED/FROM-LST resurs.lst:1771 N_GEN 1741 КОМАНДА 07 27 01305 11305 ПЕ
// ОШЭ62А
// GENERATED/FROM-LST/N2 L: +ДИСП70/МИНЗ=000162 +extra 50000
// COMMENT-SOURCE resurs.be:1670 ЗАГРУЗИТЬ 15-Е
// COMMENT-SOURCE resurs.be:1671 ВЫЧЕСТЬ МИНЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005016236701305
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST resurs.lst:1772 N_GEN 1742 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/FROM-LST resurs.lst:1773 N_GEN 1743 КОМАНДА 07 26 01305 11305 ПО
// ОШЭ62А
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАКЗ=003273 +extra 50000
// COMMENT-SOURCE resurs.be:1672 НЕ СОВПАЛО – ОШЭ62А
// COMMENT-SOURCE resurs.be:1673 ВЫЧЕСТЬ МАКЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005327336601305
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST resurs.lst:1774 N_GEN 1744 КОМАНДА 10 23 00017 МОД 15(М10)
// GENERATED/FROM-LST resurs.lst:1775 N_GEN 1745 КОМАНДА 06 24 00000  УИА   (М6)
// COMMENT-SOURCE resurs.be:1674 СОВПАЛО – ОШЭ62А
// COMMENT-SOURCE resurs.be:1675 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4230001732400000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST resurs.lst:1776 N_GEN 1746 КОМАНДА 06 23 0000 МОД
// ТУСП-1(М6)
// GENERATED/FROM-LST resurs.lst:1777 N_GEN 1747 КОМАНДА 10 24 00000 УИА (М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:1676 М6=АДРЕС
// COMMENT-SOURCE resurs.be:1677 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3230222242400000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST resurs.lst:1778 N_GEN 1748 КОМАНДА 14 30 00000 ПБ (М14)
// COMMENT-SOURCE resurs.be:1678 М10=АДРЕС ИПЗ
// COMMENT-SOURCE resurs.be:1679 ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0708, f);
    // === SECTION: ОШЭ62А ===
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST resurs.lst:1780 N_GEN 1749 КОМАНДА 00 010 0000 ОШЭ62А СЧ
// НЗАРХ
// GENERATED/FROM-LST resurs.lst:1781 N_GEN 1750 КОМАНДА 07 000 1274 11274 ЗП
// НЗАД
// GENERATED/FROM-LST/N2 L: +ДИСП70/НЗАРХ=000155 +extra 00000
// COMMENT-SOURCE resurs.be:1680 ЗАГРУЗИТЬ НЗАРХ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015534001274
    emit_word(W_0709, f);
    // === SECTION: ЗАПР ===
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST resurs.lst:1782 N_GEN 1751 КОМАНДА 03 24 00044 ЗАПР УИА
// 36(М3)
// GENERATED/FROM-LST resurs.lst:1783 N_GEN 1752 КОМАНДА 07 30 01203 11203 ПБ ПА
// COMMENT-SOURCE resurs.be:1681 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1682 КОД ОШИБКИ 36
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640004437001203
    emit_word(W_0710, f);
    // === SECTION: Э62АР1 ===
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST resurs.lst:1784 N_GEN 1753 КОМАНДА 10 010 0044 Э62АР1 СЧ
// 36(М10)
// GENERATED/FROM-LST resurs.lst:1785 N_GEN 1754 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE resurs.be:1683 ПЕРЕХОД К ПА
// COMMENT-SOURCE resurs.be:1684 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004400111414
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST resurs.lst:1786 N_GEN 1755 КОМАНДА 07 015 1274 11274 ИЛИ
// НЗАД
// GENERATED/FROM-LST resurs.lst:1787 N_GEN 1756 КОМАНДА 10 000 0044 ЗП 36(М10)
// COMMENT-SOURCE resurs.be:1685 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1686 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415127440000044
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST resurs.lst:1788 N_GEN 1757 КОМАНДА 00 010 0000 СЧ НЗАРХ
// GENERATED/FROM-LST resurs.lst:1789 N_GEN 1758 КОМАНДА 07 000 1274 11274 ЗП
// НЗАД
// GENERATED/FROM-LST/N2 L: +ДИСП70/НЗАРХ=000155 +extra 00000
// COMMENT-SOURCE resurs.be:1687 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1688 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015534001274
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST resurs.lst:1790 N_GEN 1759 КОМАНДА 07 30 01324 11324 ПБ
// ИЗЭ62А
// COMMENT-SOURCE resurs.be:1689 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1690 ПЕРЕХОД К ИЗЭ62А
// COMMENT-SOURCE resurs.be:1693 СДВ – ОБРАБОТКА СДВИГА НА МЛ/МД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700132402200000
    emit_word(W_0714, f);
    // === SECTION: СДВ ===
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST resurs.lst:1796 N_GEN 1764 КОМАНДА 07 000 0032 10032 СДВ
// ЗП РЯ2
// GENERATED/FROM-LST resurs.lst:1797 N_GEN 1765 КОМАНДА 00 036 0107  СДА   64+7
// COMMENT-SOURCE resurs.be:1695 СОХРАНИТЬ В РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003200360107
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST resurs.lst:1798 N_GEN 1766 КОМАНДА 07 26 01370 11370 ПО
// ЭКГД
// GENERATED/FROM-LST resurs.lst:1799 N_GEN 1767 КОМАНДА 07 010 0032 10032 СЧ
// РЯ2
// COMMENT-SOURCE resurs.be:1696 СДВИГ
// COMMENT-SOURCE resurs.be:1697 ЕСЛИ 0 – ЭКГД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660137034100032
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST resurs.lst:1800 N_GEN 1768 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST resurs.lst:1801 N_GEN 1769 КОМАНДА 00 040 0005 УИ М5
// NМД(МАТ)
// COMMENT-SOURCE resurs.be:1698 ЗАГРУЗИТЬ РЯ2
// COMMENT-SOURCE resurs.be:1699 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011100400005
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST resurs.lst:1802 N_GEN 1770 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST resurs.lst:1803 N_GEN 1771 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE resurs.be:1700 СОХРАНИТЬ В М5
// COMMENT-SOURCE resurs.be:1701 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010100400004
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST resurs.lst:1804 N_GEN 1772 КОМАНДА 00 005 0000  ВЧ    П14
// GENERATED/FROM-LST resurs.lst:1805 N_GEN 1773 КОМАНДА 07 27 00051 10051 ПЕ
// К300
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПР14=000372 +extra 50000
// COMMENT-SOURCE resurs.be:1702 СОХРАНИТЬ В М4
// COMMENT-SOURCE resurs.be:1703 СРАВНИТЬ С П14
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005037236700051
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST resurs.lst:1806 N_GEN 1774 КОМАНДА 00 005 0156  ВЧ    Е5
// GENERATED/FROM-LST resurs.lst:1807 N_GEN 1775 КОМАНДА 07 26 00051 10051 ПО
// К300
// COMMENT-SOURCE resurs.be:1704 НЕ СОВПАЛО – К300
// COMMENT-SOURCE resurs.be:1705 СРАВНИТЬ С Е5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005015636600051
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST resurs.lst:1808 N_GEN 1776 КОМАНДА 06 010 0102 СЧ
// Е48-1(М6)
// GENERATED/FROM-LST resurs.lst:1809 N_GEN 1777 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// COMMENT-SOURCE resurs.be:1706 СОВПАЛО – К300
// COMMENT-SOURCE resurs.be:1707 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010010200120142
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST resurs.lst:1810 N_GEN 1778 КОМАНДА 07 26 01275 11275 ПО
// Э62АРХ
// GENERATED/FROM-LST resurs.lst:1811 N_GEN 1779 КОМАНДА 10 010 0000 СЧ
// АРХМЛ(М10)
// GENERATED/FROM-LST/N2 R: +БОЭК1/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE resurs.be:1708 СРАВНИТЬ С ЕЗАР
// COMMENT-SOURCE resurs.be:1709 СОВПАЛО – Э62АРХ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660127540100065
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST resurs.lst:1812 N_GEN 1780 КОМАНДА 05 011 0053 И
// Е48-24(М5)
// GENERATED/FROM-LST resurs.lst:1813 N_GEN 1781 КОМАНДА 07 27 01354 11354 ПЕ
// САР
// COMMENT-SOURCE resurs.be:1710 ЗАГРУЗИТЬ АРХМЛ
// COMMENT-SOURCE resurs.be:1711 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2411005336701354
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST resurs.lst:1815 N_GEN 1783 КОМАНДА 10 010 0044 СЧ 36(М10)
// GENERATED/FROM-LST resurs.lst:1816 N_GEN 1784 КОМАНДА 00 011 0151  И     Е10
// COMMENT-SOURCE resurs.be:1712 ЕСЛИ УСТАНОВЛЕН – САР
// COMMENT-SOURCE resurs.be:1713 МЕТКА
// COMMENT-SOURCE resurs.be:1714 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004400110151
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST resurs.lst:1817 N_GEN 1785 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST resurs.lst:1818 N_GEN 1786 КОМАНДА 07 22 01545 11545 МОДА
// ПОИС ОПРЕД.NМД(Ф)
// COMMENT-SOURCE resurs.be:1715 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1716 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010736201545
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST resurs.lst:1820 N_GEN 1787 КОМАНДА 12 31 00000 ПВ (М12)
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0726, f);
    // === SECTION: .СД4 ===
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST resurs.lst:1822 N_GEN 1789 КОМАНДА 07 26 01330 11330 .СД3
// ПО СД МЛ
// GENERATED/FROM-LST resurs.lst:1824 N_GEN 1791 КОМАНДА 17 25 00070 СЛИА
// 56(М17)
// COMMENT-SOURCE resurs.be:1717 АДРЕС
// COMMENT-SOURCE resurs.be:1718 ВЫЗОВ ПОИС
// COMMENT-SOURCE resurs.be:1719 УСЛОВНАЯ КОМПИЛЯЦИЯ
// COMMENT-SOURCE resurs.be:1720 СБРОС М12
// COMMENT-SOURCE resurs.be:1721 ЕСЛИ 0 – СД
// COMMENT-SOURCE resurs.be:1722 М12=1
// COMMENT-SOURCE resurs.be:1723 ПЕРЕХОД
// COMMENT-SOURCE resurs.be:1724 ЕСЛИ 0 – СД
// COMMENT-SOURCE resurs.be:1725 МЕТКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660133076500070
    emit_word(W_0727, f);
    // === SECTION: СД ===
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST resurs.lst:1825 N_GEN 1792 КОМАНДА 10 010 0044 СД СЧ
// 36(М10)
// GENERATED/FROM-LST resurs.lst:1826 N_GEN 1793 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE resurs.be:1726 М17=М17+56
// COMMENT-SOURCE resurs.be:1727 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004400110516
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST resurs.lst:1827 N_GEN 1794 КОМАНДА 00 012 0000  НТЖ   П777
// GENERATED/FROM-LST resurs.lst:1828 N_GEN 1795 КОМАНДА 07 26 01401 11401 ПО ОТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 20000
// COMMENT-SOURCE resurs.be:1728 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1729 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051636601401
    emit_word(W_0729, f);
    // === SECTION: .СД ===
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST resurs.lst:1829 N_GEN 1796 КОМАНДА 00 012 0000 НТЖ П777
// ДЕЛЬТА
// GENERATED/FROM-LST resurs.lst:1832 N_GEN 1799 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 20000
// COMMENT-SOURCE resurs.be:1730 ЕСЛИ 0 – ОТ
// COMMENT-SOURCE resurs.be:1731 ВОССТАНОВИТЬ
// COMMENT-SOURCE resurs.be:1732 УСЛОВНАЯ КОМПИЛЯЦИЯ
// COMMENT-SOURCE resurs.be:1737 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1738 ЕСЛИ 0 – МЛСДУБ
// COMMENT-SOURCE resurs.be:1739 М12=2
// COMMENT-SOURCE resurs.be:1740 ЗАГРУЗИТЬ РЯ2
// COMMENT-SOURCE resurs.be:1741 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1742 КОД ОШИБКИ 34
// COMMENT-SOURCE resurs.be:1743 НЕ СОВПАЛО – ВЫХОШ
// COMMENT-SOURCE resurs.be:1744 ЗАГРУЗИТЬ РЯ2
// COMMENT-SOURCE resurs.be:1745 СДВИГ
// COMMENT-SOURCE resurs.be:1746 МЕТКА
// COMMENT-SOURCE resurs.be:1747 МЕТКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051600360072
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST resurs.lst:1833 N_GEN 1800 КОМАНДА 15 026 0000 СД
// КТОМЛ-1(М15)
// GENERATED/FROM-LST resurs.lst:1836 N_GEN 1801 КОМАНДА 07 000 0032 ЗП
// РЯ2-Р1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// COMMENT-SOURCE resurs.be:1748 СДВИГ
// COMMENT-SOURCE resurs.be:1749 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6526345634000032
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST resurs.lst:1837 N_GEN 1802 КОМАНДА 10 010 0000 СЧ МДР(М10)
// GENERATED/FROM-LST resurs.lst:1838 N_GEN 1803 КОМАНДА 05 011 0073 И Е48-8(М5)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/МДР=000101 +extra 00000
// COMMENT-SOURCE resurs.be:1750 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1751 ЗАГРУЗИТЬ МДР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010010124110073
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST resurs.lst:1839 N_GEN 1804 КОМАНДА 07 27 00051 10051 ПЕ
// К300
// GENERATED/FROM-LST resurs.lst:1840 N_GEN 1805 КОМАНДА 00 010 0000 СЧ П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 00000
// COMMENT-SOURCE resurs.be:1752 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1753 ЕСЛИ УСТАНОВЛЕН – К300
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670005100100231
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST resurs.lst:1841 N_GEN 1806 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST resurs.lst:1842 N_GEN 1807 КОМАНДА 15 026 0000 СД
// КТОМЛ-1(М15)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// COMMENT-SOURCE resurs.be:1754 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1755 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007265263456
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST resurs.lst:1843 N_GEN 1808 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST resurs.lst:1844 N_GEN 1809 КОМАНДА 02 011 0000 И
// ОБЩТОМ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 10000
// COMMENT-SOURCE resurs.be:1756 СДВИГ
// COMMENT-SOURCE resurs.be:1757 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016310110071
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST resurs.lst:1845 N_GEN 1810 КОМАНДА 07 015 0032 10032 ИЛИ
// РЯ2
// GENERATED/FROM-LST resurs.lst:1846 N_GEN 1811 КОМАНДА 02 000 0000 ЗП
// ОБЩТОМ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// COMMENT-SOURCE resurs.be:1758 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:1759 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415003210000071
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST resurs.lst:1847 N_GEN 1812 КОМАНДА 07 30 00051 10051 ПБ
// К300
// COMMENT-SOURCE resurs.be:1760 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1761 ПЕРЕХОД К К300
// COMMENT-SOURCE resurs.be:1764 АРХМЕН/АРХОТК/ЗИНФ – ОБРАБОТКА АРХИВНЫХ МЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700005102200000
    emit_word(W_0737, f);
    // === SECTION: АРХМЕН ===
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST resurs.lst:1853 N_GEN 1817 КОМАНДА 12 24 77776 АРХМЕН УИА
// -2(М12)
// GENERATED/FROM-LST resurs.lst:1854 N_GEN 1818 КОМАНДА 07 22 00731 10731 МОДА
// МЛПЕРЕ
// COMMENT-SOURCE resurs.be:1766 М12=-2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777636200731
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST resurs.lst:1855 N_GEN 1819 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST resurs.lst:1856 N_GEN 1820 КОМАНДА 07 30 01346 11346 ПБ
// ЗИНФ
// COMMENT-SOURCE resurs.be:1767 АДРЕС
// COMMENT-SOURCE resurs.be:1768 М14=АДРЕС МЛПЕРЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000037001346
    emit_word(W_0739, f);
    // === SECTION: АРХОТК ===
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST resurs.lst:1857 N_GEN 1821 КОМАНДА 12 24 00000 АРХОТК УИА
// 0(М12)
// GENERATED/FROM-LST resurs.lst:1858 N_GEN 1822 КОМАНДА 07 22 00740 10740 МОДА
// МЛ1
// COMMENT-SOURCE resurs.be:1769 ПЕРЕХОД К ЗИНФ
// COMMENT-SOURCE resurs.be:1770 М12=0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000036200740
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST resurs.lst:1859 N_GEN 1823 КОМАНДА 14 24 00000 УИА (М14)
// COMMENT-SOURCE resurs.be:1771 АДРЕС
// COMMENT-SOURCE resurs.be:1772 М14=АДРЕС МЛ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000002200000
    emit_word(W_0741, f);
    // === SECTION: ЗИНФ ===
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST resurs.lst:1861 N_GEN 1824 КОМАНДА 10 010 0000 ЗИНФ СЧ
// ИНФ(М10)
// GENERATED/FROM-LST resurs.lst:1862 N_GEN 1825 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE resurs.be:1773 ЗАГРУЗИТЬ ИНФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010011500360072
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST resurs.lst:1863 N_GEN 1826 КОМАНДА 12 22 00000 МОДА (М12)
// GENERATED/FROM-LST resurs.lst:1864 N_GEN 1827 КОМАНДА 07 015 0035 10035 ИЛИ
// РЯ5
// COMMENT-SOURCE resurs.be:1774 СДВИГ
// COMMENT-SOURCE resurs.be:1775 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5220000034150035
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST resurs.lst:1865 N_GEN 1828 КОМАНДА 10 000 0000 ЗП ИНФ(М10)
// GENERATED/FROM-LST resurs.lst:1866 N_GEN 1829 КОМАНДА 07 22 01346 11346 МОДА
// ЗИНФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE resurs.be:1776 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1777 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000011536201346
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST resurs.lst:1867 N_GEN 1830 КОМАНДА 12 37 00000 ЦИКЛ (М12)
// GENERATED/FROM-LST resurs.lst:1868 N_GEN 1831 КОМАНДА 14 30 00000 ПБ (М14)
// COMMENT-SOURCE resurs.be:1778 ПОВТОРИТЬ
// COMMENT-SOURCE resurs.be:1779 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5370000063000000
    emit_word(W_0745, f);
    // === SECTION: САРСМ ===
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST resurs.lst:1873 N_GEN 1836 КОМАНДА 10 010 0000 САРСМ СЧ
// (М10)
// GENERATED/FROM-LST resurs.lst:1874 N_GEN 1837 КОМАНДА 10 000 0000 ЗП ИНФ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE resurs.be:1780 ВОЗВРАТ
// COMMENT-SOURCE resurs.be:1783 САРСМ/САР – ОБРАБОТКА САР
// COMMENT-SOURCE resurs.be:1785 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000040000115
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST resurs.lst:1875 N_GEN 1838 КОМАНДА 07 30 01355 11355 ПБ
// САР0
// COMMENT-SOURCE resurs.be:1786 СОХРАНИТЬ В ИНФ
// COMMENT-SOURCE resurs.be:1787 ПЕРЕХОД К САР0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700135502200000
    emit_word(W_0747, f);
    // === SECTION: САР ===
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST resurs.lst:1877 N_GEN 1839 КОМАНДА 10 010 0044 САР СЧ
// 36(М10)
// GENERATED/FROM-LST resurs.lst:1878 N_GEN 1840 КОМАНДА 10 000 0000 ЗП ИНФ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE resurs.be:1788 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004440000115
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST resurs.lst:1880 N_GEN 1842 КОМАНДА 10 010 0001 СЧ 1(М10)
// GENERATED/FROM-LST resurs.lst:1881 N_GEN 1843 КОМАНДА 00 011 0000 И Е48П9
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П9=001415 +extra 10000
// COMMENT-SOURCE resurs.be:1789 СОХРАНИТЬ В ИНФ
// COMMENT-SOURCE resurs.be:1790 МЕТКА
// COMMENT-SOURCE resurs.be:1791 ЗАГРУЗИТЬ 1-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000100111415
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST resurs.lst:1882 N_GEN 1844 КОМАНДА 00 015 0000  ИЛИ   П23
// GENERATED/FROM-LST resurs.lst:1883 N_GEN 1845 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П23=000450 +extra 50000
// COMMENT-SOURCE resurs.be:1792 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1793 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015045000120162
    emit_word(W_0750, f);
    // === SECTION: САР1 ===
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST resurs.lst:1884 N_GEN 1846 КОМАНДА 10 000 0001 САР1 ЗП
// 1(М10)
// GENERATED/FROM-LST resurs.lst:1885 N_GEN 1847 КОМАНДА 00 010 0000 СЧ СОБА40
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБА40=003014 +extra 00000
// COMMENT-SOURCE resurs.be:1794 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1795 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000000100103014
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST resurs.lst:1887 N_GEN 1848 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST resurs.lst:1888 N_GEN 1849 КОМАНДА 06 010 0102 СЧ
// Е48-1(М6)
// GENERATED/FROM-LST resurs.lst:1889 N_GEN 1850 КОМАНДА 00 015 0000  ИЛИ   Ш1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ш1=003004 +extra 50000
// COMMENT-SOURCE resurs.be:1796 ЗАГРУЗИТЬ СОБА40
// COMMENT-SOURCE resurs.be:1797 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE resurs.be:1798 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010010200153004
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST resurs.lst:1890 N_GEN 1851 КОМАНДА 00 000 0000  ЗП    Ш1
// GENERATED/FROM-LST resurs.lst:1891 N_GEN 1852 КОМАНДА 07 30 00070 10070 ПБ
// ВЫХОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/Ш1=003004 +extra 00000
// COMMENT-SOURCE resurs.be:1799 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1800 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000300437000070
    emit_word(W_0754, f);
    // === SECTION: Э72АРХ ===
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST resurs.lst:1896 N_GEN 1857 КОМАНДА 07 010 0030 10030
// Э72АРХ СЧ РЯ
// GENERATED/FROM-LST resurs.lst:1897 N_GEN 1858 КОМАНДА 00 022 0000  ЧЕД   0
// COMMENT-SOURCE resurs.be:1801 ПЕРЕХОД К ВЫХОД
// COMMENT-SOURCE resurs.be:1804 Э72АРХ – ОБРАБОТКА Э72 ДЛЯ АРХИВА
// COMMENT-SOURCE resurs.be:1806 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000220000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST resurs.lst:1898 N_GEN 1859 КОМАНДА 00 036 0023 СДА 64-45
// GENERATED/FROM-LST resurs.lst:1901 N_GEN 1860 КОМАНДА 10 015 0000 ИЛИ
// ИНФ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФ=000115 +extra 50000
// COMMENT-SOURCE resurs.be:1807 ПОДСЧЁТ
// COMMENT-SOURCE resurs.be:1808 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036002340150115
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST resurs.lst:1902 N_GEN 1861 КОМАНДА 10 000 0000 ЗП ИНФ(М10)
// GENERATED/FROM-LST resurs.lst:1903 N_GEN 1862 КОМАНДА 10 010 0001 СЧ 1(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE resurs.be:1809 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1810 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000011540100001
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST resurs.lst:1904 N_GEN 1863 КОМАНДА 00 011 0000 И Е48П9
// GENERATED/FROM-LST resurs.lst:1905 N_GEN 1864 КОМАНДА 00 015 0000  ИЛИ   П32
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П9=001415 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П32=001166 +extra 50000
// COMMENT-SOURCE resurs.be:1811 ЗАГРУЗИТЬ 1-Е
// COMMENT-SOURCE resurs.be:1812 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141500151166
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST resurs.lst:1906 N_GEN 1865 КОМАНДА 07 30 01357 11357 ПБ
// САР1
// COMMENT-SOURCE resurs.be:1813 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:1814 ПЕРЕХОД К САР1
// COMMENT-SOURCE resurs.be:1817 ЭКГД – ОБРАБОТКА ЭКГД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700135702200000
    emit_word(W_0759, f);
    // === SECTION: ЭКГД ===
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST resurs.lst:1912 N_GEN 1870 КОМАНДА 00 010 0000 ЭКГД СЧ
// ОПТИМ
// GENERATED/FROM-LST resurs.lst:1913 N_GEN 1871 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE resurs.be:1819 ЗАГРУЗИТЬ ОПТИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010265400110166
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST resurs.lst:1914 N_GEN 1872 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST resurs.lst:1915 N_GEN 1873 КОМАНДА 01 27 00000  ПЕ    (М1)
// COMMENT-SOURCE resurs.be:1820 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1821 СОХРАНИТЬ В М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000106700000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST resurs.lst:1917 N_GEN 1874 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST resurs.lst:1918 N_GEN 1875 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST resurs.lst:1919 N_GEN 1876 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE resurs.be:1822 ЕСЛИ НЕ 0 – ПЕРЕХОД
// COMMENT-SOURCE resurs.be:1823 ПОЛУЧИТЬ ЛИСТ
// COMMENT-SOURCE resurs.be:1824 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400001
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST resurs.lst:1920 N_GEN 1877 КОМАНДА 01 044 0016 УИИ М16(М1)
// GENERATED/FROM-LST resurs.lst:1921 N_GEN 1878 КОМАНДА 07 000 0107 10107 ЗП
// РЯ6
// COMMENT-SOURCE resurs.be:1825 СОХРАНИТЬ В М1
// COMMENT-SOURCE resurs.be:1826 М16=М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0444001634000107
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST resurs.lst:1922 N_GEN 1879 КОМАНДА 00 015 0000 ИЛИ ОПТИМ
// GENERATED/FROM-LST resurs.lst:1923 N_GEN 1880 КОМАНДА 00 000 0000 ЗП ОПТИМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОПТИМ=002654 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОПТИМ=002654 +extra 00000
// COMMENT-SOURCE resurs.be:1827 СОХРАНИТЬ В РЯ6
// COMMENT-SOURCE resurs.be:1828 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015265400002654
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST resurs.lst:1924 N_GEN 1881 КОМАНДА 07 010 0107 10107 СЧ
// РЯ6
// GENERATED/FROM-LST resurs.lst:1925 N_GEN 1882 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE resurs.be:1829 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1830 ЗАГРУЗИТЬ РЯ6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410010700360076
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST resurs.lst:1926 N_GEN 1883 КОМАНДА 07 015 0442 10442 ИЛИ
// ЭКГ
// GENERATED/FROM-LST resurs.lst:1927 N_GEN 1884 КОМАНДА 00 015 0000 ИЛИ НОММБ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// COMMENT-SOURCE resurs.be:1831 СДВИГ
// COMMENT-SOURCE resurs.be:1832 ДОБАВИТЬ КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415044200150604
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST resurs.lst:1928 N_GEN 1885 КОМАНДА 07 000 0107 10107 ЗП
// РЯ6
// GENERATED/FROM-LST resurs.lst:1929 N_GEN 1886 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE resurs.be:1833 ДОБАВИТЬ НОМЕР МБ
// COMMENT-SOURCE resurs.be:1834 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400010703005176
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST resurs.lst:1935 N_GEN 1892 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST resurs.lst:1936 N_GEN 1893 КОМАНДА 00 006 0000  ВЧОБ  0
// COMMENT-SOURCE resurs.be:1835 ПЕРЕХОД К ФИЗОБМ
// COMMENT-SOURCE resurs.be:1838 ОТ – ОБРАБОТКА ОТКАЗА ОТ СДВИГА
// COMMENT-SOURCE resurs.be:1840 МЕТКА
// COMMENT-SOURCE resurs.be:1841 СЧИТАТЬ М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600060000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST resurs.lst:1937 N_GEN 1894 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST resurs.lst:1938 N_GEN 1895 КОМАНДА 07 010 0032 10032 СЧ
// РЯ2
// COMMENT-SOURCE resurs.be:1842 ВЫЧЕСТЬ
// COMMENT-SOURCE resurs.be:1843 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001634100032
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST resurs.lst:1939 N_GEN 1896 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST resurs.lst:1940 N_GEN 1897 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 20000
// COMMENT-SOURCE resurs.be:1844 ЗАГРУЗИТЬ РЯ2
// COMMENT-SOURCE resurs.be:1845 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010200120513
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST resurs.lst:1941 N_GEN 1898 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST resurs.lst:1942 N_GEN 1899 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 00000
// COMMENT-SOURCE resurs.be:1846 СРАВНИТЬ С П3
// COMMENT-SOURCE resurs.be:1847 СОХРАНИТЬ В М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001700100513
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST resurs.lst:1943 N_GEN 1900 КОМАНДА 17 22 00000 МОДА (М17)
// GENERATED/FROM-LST resurs.lst:1944 N_GEN 1901 КОМАНДА 17 036 0046 СДА
// 64-26(М17)
// COMMENT-SOURCE resurs.be:1848 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1849 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7620000074360046
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST resurs.lst:1945 N_GEN 1902 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST resurs.lst:1946 N_GEN 1903 КОМАНДА 10 22 00000 МОДА (М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE resurs.be:1850 СДВИГ
// COMMENT-SOURCE resurs.be:1851 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016342200000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST resurs.lst:1947 N_GEN 1904 КОМАНДА 15 011 0033 И 27(М15)
// GENERATED/FROM-LST resurs.lst:1948 N_GEN 1905 КОМАНДА 10 22 00000 МОДА (М10)
// COMMENT-SOURCE resurs.be:1852 АДРЕС
// COMMENT-SOURCE resurs.be:1853 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6411003342200000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST resurs.lst:1949 N_GEN 1906 КОМАНДА 15 000 0033 ЗП 27(М15)
// GENERATED/FROM-LST resurs.lst:1950 N_GEN 1907 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 00000
// COMMENT-SOURCE resurs.be:1854 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400003300100436
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST resurs.lst:1951 N_GEN 1908 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST resurs.lst:1952 N_GEN 1909 КОМАНДА 16 036 0070 СДА
// 64-8(М16)
// COMMENT-SOURCE resurs.be:1856 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1857 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200370360070
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST resurs.lst:1953 N_GEN 1910 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST resurs.lst:1954 N_GEN 1911 КОМАНДА 04 011 0000 И
// ШЗНМБ-12(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 10000
// COMMENT-SOURCE resurs.be:1858 СДВИГ
// COMMENT-SOURCE resurs.be:1859 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016320110035
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST resurs.lst:1955 N_GEN 1912 КОМАНДА 04 000 0000 ЗП
// ШЗНМБ-12(М4)
// GENERATED/FROM-LST resurs.lst:1956 N_GEN 1913 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE resurs.be:1860 ПРИМЕНИТЬ
// COMMENT-SOURCE resurs.be:1861 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000003510440017
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST resurs.lst:1957 N_GEN 1914 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST resurs.lst:1958 N_GEN 1915 КОМАНДА 07 000 0035 10035 ЗП
// РЯ5
// COMMENT-SOURCE resurs.be:1862 М17=М2
// COMMENT-SOURCE resurs.be:1863 СЧИТАТЬ М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000534000035
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST resurs.lst:1959 N_GEN 1916 КОМАНДА 07 010 0032 10032 СЧ
// РЯ2
// GENERATED/FROM-LST resurs.lst:1960 N_GEN 1917 КОМАНДА 07 000 0044 10044 ЗП
// РЯ10
// COMMENT-SOURCE resurs.be:1864 СОХРАНИТЬ В РЯ5
// COMMENT-SOURCE resurs.be:1865 ЗАГРУЗИТЬ РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003234000044
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST resurs.lst:1961 N_GEN 1918 КОМАНДА 07 22 01067 11067 МОДА
// ОТК
// GENERATED/FROM-LST resurs.lst:1962 N_GEN 1919 КОМАНДА 13 31 00000 ПВ (М13)
// COMMENT-SOURCE resurs.be:1866 СОХРАНИТЬ В РЯ10
// COMMENT-SOURCE resurs.be:1867 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620106757100000
    emit_word(W_0782, f);
    // === SECTION: КНЦ1 ===
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST resurs.lst:1963 N_GEN 1920 КОМАНДА 00 010 0117 КНЦ1 СЧ Е36
// GENERATED/FROM-LST resurs.lst:1966 N_GEN 1921 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// COMMENT-SOURCE resurs.be:1868 ВЫЗОВ ОТК
// COMMENT-SOURCE resurs.be:1869 ЗАГРУЗИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011700152077
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST resurs.lst:1967 N_GEN 1922 КОМАНДА 00 000 0000 ЗП ШКИВ
// РАБ.ПЛАНИРОВЩИКУ
// GENERATED/FROM-LST resurs.lst:1968 N_GEN 1923 КОМАНДА 07 30 00051 10051 ПБ
// К300
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE resurs.be:1870 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1871 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000207737000051
    emit_word(W_0784, f);
    // === SECTION: С63 ===
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST resurs.lst:1973 N_GEN 1928 КОМАНДА 07 010 0031 10031 С63
// СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:1974 N_GEN 1929 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:1872 ПЕРЕХОД К К300
// COMMENT-SOURCE resurs.be:1875 С63 – ОБРАБОТКА С63 (ОБМЕН С МБ)
// COMMENT-SOURCE resurs.be:1877 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003102400003
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST resurs.lst:1975 N_GEN 1930 КОМАНДА 00 011 0143 И Е16
// 18÷13РР=23÷18РР КУС
// GENERATED/FROM-LST resurs.lst:1976 N_GEN 1931 КОМАНДА 00 036 0103 СДА 64+3
// ЕСЛИ ЕСТЬ 21Р(16Р.РЯ1)-ЧТ.СЛ.СЛ, , СДВИГ
// COMMENT-SOURCE resurs.be:1878 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:1879 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014300360103
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST resurs.lst:1977 N_GEN 1932 КОМАНДА 07 015 0031 10031 ИЛИ
// РЯ1
// GENERATED/FROM-LST resurs.lst:1978 N_GEN 1933 КОМАНДА 07 000 0031 10031 ЗП
// РЯ1
// COMMENT-SOURCE resurs.be:1880 СДВИГ
// COMMENT-SOURCE resurs.be:1881 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003134000031
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST resurs.lst:1979 N_GEN 1934 КОМАНДА 00 036 0114 СДА 64+12
// GENERATED/FROM-LST resurs.lst:1980 N_GEN 1935 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:1882 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1883 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011400110172
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST resurs.lst:1981 N_GEN 1936 КОМАНДА 00 036 0057 СДА 64-17
// GENERATED/FROM-LST resurs.lst:1982 N_GEN 1937 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// COMMENT-SOURCE resurs.be:1884 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1885 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005734000033
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST resurs.lst:1983 N_GEN 1938 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:1984 N_GEN 1939 КОМАНДА 00 036 0144 СДА 64+36
// COMMENT-SOURCE resurs.be:1886 СОХРАНИТЬ В РЯ3
// COMMENT-SOURCE resurs.be:1887 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360144
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST resurs.lst:1985 N_GEN 1940 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST resurs.lst:1986 N_GEN 1941 КОМАНДА 00 040 0017 УИ М17
// NН,NУСТР.
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:1888 СДВИГ
// COMMENT-SOURCE resurs.be:1889 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400017
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST resurs.lst:1987 N_GEN 1942 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST resurs.lst:1988 N_GEN 1943 КОМАНДА 07 26 01306 11306 ПО
// ЗАПР ЗАПРЕЩ.НАПРАВЛ.
// COMMENT-SOURCE resurs.be:1890 СОХРАНИТЬ В М17
// COMMENT-SOURCE resurs.be:1891 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010336601306
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST resurs.lst:1989 N_GEN 1944 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST resurs.lst:1990 N_GEN 1945 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE resurs.be:1892 ЕСЛИ 0 – ЗАПР
// COMMENT-SOURCE resurs.be:1893 +1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016200360103
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST resurs.lst:1991 N_GEN 1946 КОМАНДА 07 27 01306 11306 ПЕ
// ЗАПР НАПР.≥7
// GENERATED/FROM-LST resurs.lst:1992 N_GEN 1947 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE resurs.be:1894 СДВИГ
// COMMENT-SOURCE resurs.be:1895 ЕСЛИ НЕ 0 – ЗАПР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670130600420017
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST resurs.lst:1993 N_GEN 1948 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST resurs.lst:1994 N_GEN 1949 КОМАНДА 07 26 01535 11535 ПО
// С63МЛ МЛ,МД
// GENERATED/FROM-LST/N2 L: +ДИСП70/П30=000526 +extra 50000
// COMMENT-SOURCE resurs.be:1896 СЧИТАТЬ М17
// COMMENT-SOURCE resurs.be:1897 СРАВНИТЬ С П30
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005052636601535
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST resurs.lst:1995 N_GEN 1950 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:1996 N_GEN 1951 КОМАНДА 00 036 0130 СДА 64+24
// COMMENT-SOURCE resurs.be:1898 СОВПАЛО – С63МЛ
// COMMENT-SOURCE resurs.be:1899 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360130
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST resurs.lst:1997 N_GEN 1952 КОМАНДА 00 011 0000 И П37 N
// ТРАКТА
// GENERATED/FROM-LST resurs.lst:1998 N_GEN 1953 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:1900 СДВИГ
// COMMENT-SOURCE resurs.be:1901 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400004
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST resurs.lst:1999 N_GEN 1954 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:2000 N_GEN 1955 КОМАНДА 00 036 0025 СДА 64-43
// COMMENT-SOURCE resurs.be:1902 СОХРАНИТЬ В М4
// COMMENT-SOURCE resurs.be:1903 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360025
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST resurs.lst:2001 N_GEN 1956 КОМАНДА 00 015 0105  ИЛИ   Е46
// GENERATED/FROM-LST resurs.lst:2002 N_GEN 1957 КОМАНДА 00 012 0105  НТЖ   Е46
// COMMENT-SOURCE resurs.be:1904 СДВИГ
// COMMENT-SOURCE resurs.be:1905 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010500120105
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST resurs.lst:2003 N_GEN 1958 КОМАНДА 07 021 1772 11772 РЗБ
// АБЗ
// GENERATED/FROM-LST resurs.lst:2004 N_GEN 1959 КОМАНДА 07 015 0033 10033 ИЛИ
// РЯ3
// COMMENT-SOURCE resurs.be:1906 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1907 РАЗОБРАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3421177234150033
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST resurs.lst:2005 N_GEN 1960 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// GENERATED/FROM-LST resurs.lst:2006 N_GEN 1961 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// COMMENT-SOURCE resurs.be:1908 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:1909 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003334100031
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST resurs.lst:2007 N_GEN 1962 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST resurs.lst:2008 N_GEN 1963 КОМАНДА 00 036 0056 СДА 64-18
// COMMENT-SOURCE resurs.be:1910 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:1911 ВЫДЕЛИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015000360056
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST resurs.lst:2009 N_GEN 1964 КОМАНДА 07 015 0033 10033 ИЛИ
// РЯ3
// GENERATED/FROM-LST resurs.lst:2010 N_GEN 1965 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// COMMENT-SOURCE resurs.be:1912 СДВИГ
// COMMENT-SOURCE resurs.be:1913 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003334000033
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST resurs.lst:2011 N_GEN 1966 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:2012 N_GEN 1967 КОМАНДА 00 015 0000 ИЛИ П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 50000
// COMMENT-SOURCE resurs.be:1914 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1915 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003100150230
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST resurs.lst:2013 N_GEN 1968 КОМАНДА 00 012 0000 НТЖ П7777
// GENERATED/FROM-LST resurs.lst:2014 N_GEN 1969 КОМАНДА 07 000 0031 10031 ЗП
// РЯ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 20000
// COMMENT-SOURCE resurs.be:1916 УСТАНОВИТЬ БИТЫ
// COMMENT-SOURCE resurs.be:1917 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012023034000031
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST resurs.lst:2015 N_GEN 1970 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST resurs.lst:2016 N_GEN 1971 КОМАНДА 00 036 0061 СДА 64-15
// COMMENT-SOURCE resurs.be:1918 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1919 СЧИТАТЬ М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000400360061
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST resurs.lst:2017 N_GEN 1972 КОМАНДА 07 000 0030 10030 ЗП РЯ
// GENERATED/FROM-LST resurs.lst:2018 N_GEN 1973 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE resurs.be:1920 СДВИГ
// COMMENT-SOURCE resurs.be:1921 СОХРАНИТЬ В РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003000420017
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST resurs.lst:2019 N_GEN 1974 КОМАНДА 07 015 0030 10030 ИЛИ
// РЯ
// GENERATED/FROM-LST resurs.lst:2020 N_GEN 1975 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:1922 СЧИТАТЬ М17
// COMMENT-SOURCE resurs.be:1923 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003034000030
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST resurs.lst:2021 N_GEN 1976 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST resurs.lst:2022 N_GEN 1977 КОМАНДА 00 036 0037 СДА 64-33
// COMMENT-SOURCE resurs.be:1924 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1925 СЧИТАТЬ М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001000360037
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST resurs.lst:2023 N_GEN 1978 КОМАНДА 07 015 0030 10030 ИЛИ
// РЯ
// GENERATED/FROM-LST resurs.lst:2024 N_GEN 1979 КОМАНДА 07 000 0030 10030 ЗП РЯ
// COMMENT-SOURCE resurs.be:1926 СДВИГ
// COMMENT-SOURCE resurs.be:1927 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003034000030
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST resurs.lst:2025 N_GEN 1980 КОМАНДА 07 010 0047 10047 СЧ R
// GENERATED/FROM-LST resurs.lst:2026 N_GEN 1981 КОМАНДА 00 011 0151  И     Е10
// COMMENT-SOURCE resurs.be:1928 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1929 ЗАГРУЗИТЬ R
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004700110151
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST resurs.lst:2027 N_GEN 1982 КОМАНДА 07 27 01520 11520 ПЕ
// МБ1В
// GENERATED/FROM-LST resurs.lst:2028 N_GEN 1983 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// COMMENT-SOURCE resurs.be:1930 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1931 ЕСЛИ УСТАНОВЛЕН – МБ1В
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670152034100033
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST resurs.lst:2031 N_GEN 1984 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST resurs.lst:2032 N_GEN 1985 КОМАНДА 07 27 01471 11471 ПЕ
// ТЕСТМБ
// COMMENT-SOURCE resurs.be:1932 ЗАГРУЗИТЬ РЯ3
// COMMENT-SOURCE resurs.be:1933 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014136701471
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST resurs.lst:2033 N_GEN 1986 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST resurs.lst:2034 N_GEN 1987 КОМАНДА 00 010 0000 СЧ ТРТЕСТ
// GENERATED/FROM-LST/N2 R: +КИТ/ТРТЕСТ=072121 +extra 00000
// COMMENT-SOURCE resurs.be:1934 ЕСЛИ УСТАНОВЛЕН – ТЕСТМБ
// COMMENT-SOURCE resurs.be:1935 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301102121
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST resurs.lst:2035 N_GEN 1988 КОМАНДА 07 26 01470 11470 ПО
// НЕТТР НЕТ БОЛЬШЕ ЗАДАЧИ С ТЕСТОВ.РЕЖ , ЕСЛИ 0 НЕ ТР
// GENERATED/FROM-LST resurs.lst:2036 N_GEN 1989 КОМАНДА 07 012 0030 10030 НТЖ
// РЯ
// COMMENT-SOURCE resurs.be:1936 ЗАГРУЗИТЬ ТРТЕСТ
// COMMENT-SOURCE resurs.be:1937 ЕСЛИ 0 – НЕТТР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660147034120030
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST resurs.lst:2037 N_GEN 1990 КОМАНДА 00 036 0140 СДА 64+32
// СВС: И Е48П33
// GENERATED/FROM-LST resurs.lst:2038 N_GEN 1991 КОМАНДА 07 27 01306 11306 ПЕ
// ЗАПР В РЕШ.НЕ ≥1 ЗАДАЧИ С ТЕСТ.РЕЖ , НЕ СОВПАЛО ЗАПР АП
// COMMENT-SOURCE resurs.be:1938 СРАВНИТЬ С РЯ
// COMMENT-SOURCE resurs.be:1939 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014036701306
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST resurs.lst:2039 N_GEN 1992 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:2040 N_GEN 1993 КОМАНДА 00 012 0000 НТЖ ТРТЕСТ
// GENERATED/FROM-LST/N2 R: +КИТ/ТРТЕСТ=072121 +extra 20000
// COMMENT-SOURCE resurs.be:1940 НЕ СОВПАЛО – ЗАПР
// COMMENT-SOURCE resurs.be:1941 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003001122121
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST resurs.lst:2041 N_GEN 1994 КОМАНДА 00 036 0056 СДА 64-18
// GENERATED/FROM-LST resurs.lst:2042 N_GEN 1995 КОМАНДА 07 26 01520 11520 ПО
// МБ1В ТРАКТ НЕ НОВЫЙ,НЕ СИСТ.И НЕ ОТБРАК. , ЕСЛИ 0 МБ1В 0 М
// COMMENT-SOURCE resurs.be:1942 СБРОСИТЬ
// COMMENT-SOURCE resurs.be:1943 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005636601520
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST resurs.lst:2043 N_GEN 1996 КОМАНДА 00 010 0000 СЧ ТРТЕСТ
// GENERATED/FROM-LST resurs.lst:2044 N_GEN 1997 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +КИТ/ТРТЕСТ=072121 +extra 00000
// COMMENT-SOURCE resurs.be:1944 ЕСЛИ 0 – МБ1В
// COMMENT-SOURCE resurs.be:1945 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110212100400016
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST resurs.lst:2045 N_GEN 1998 КОМАНДА 07 22 01470 11470 МОДА
// НЕТТР
// GENERATED/FROM-LST resurs.lst:2046 N_GEN 1999 КОМАНДА 16 34 00000 ПИО (М16)
// COMMENT-SOURCE resurs.be:1946 СОХРАНИТЬ В М16
// COMMENT-SOURCE resurs.be:1947 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620147073400000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST resurs.lst:2047 N_GEN 2000 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST resurs.lst:2048 N_GEN 2001 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE resurs.be:1948 ЕСЛИ М16=0 – НЕТТР
// COMMENT-SOURCE resurs.be:1949 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011700400015
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST resurs.lst:2049 N_GEN 2002 КОМАНДА 16 010 0000 СЧ
// ШЗНМБО-8(М16)
// GENERATED/FROM-LST resurs.lst:2050 N_GEN 2003 КОМАНДА 15 012 0103 НТЖ
// Е48(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// COMMENT-SOURCE resurs.be:1950 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1951 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010104064120103
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST resurs.lst:2051 N_GEN 2004 КОМАНДА 16 000 0000 ЗП
// ШЗНМБО-8(М16) ОСВОБ.ЗАНЯТОГО РАНЕЕ ТРАКТА , СОХРАН ТЬ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// COMMENT-SOURCE resurs.be:1952 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:1953 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000104002200000
    emit_word(W_0823, f);
    // === SECTION: НЕТТР ===
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST resurs.lst:2053 N_GEN 2005 КОМАНДА 00 010 0000 НЕТТР СЧ 0
// GENERATED/FROM-LST resurs.lst:2054 N_GEN 2006 КОМАНДА 00 000 0000 ЗП ТРТЕСТ
// GENERATED/FROM-LST/N2 R: +КИТ/ТРТЕСТ=072121 +extra 00000
// COMMENT-SOURCE resurs.be:1954 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000001002121
    emit_word(W_0824, f);
    // === SECTION: ТЕСТМБ ===
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST resurs.lst:2055 N_GEN 2007 КОМАНДА 00 042 0017 ТЕСТМБ СЧИ
// М17
// GENERATED/FROM-LST resurs.lst:2056 N_GEN 2008 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE resurs.be:1955 СБРОСИТЬ ТРТЕСТ
// COMMENT-SOURCE resurs.be:1956 СЧИТАТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001700111163
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST resurs.lst:2057 N_GEN 2009 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST resurs.lst:2058 N_GEN 2010 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE resurs.be:1957 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:1958 СОХРАНИТЬ В М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001502402003
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST resurs.lst:2059 N_GEN 2011 КОМАНДА 17 010 0000 СЧ
// ШЗНМБО-8(М17)
// GENERATED/FROM-LST resurs.lst:2060 N_GEN 2012 КОМАНДА 04 011 0103 И Е48(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// COMMENT-SOURCE resurs.be:1959 БЛОКИРОВКА
// COMMENT-SOURCE resurs.be:1960 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410104020110103
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST resurs.lst:2061 N_GEN 2013 КОМАНДА 07 27 01514 11514 ПЕ
// ТРСВОБ ТРАКТ СВОБОДЕН
// GENERATED/FROM-LST resurs.lst:2062 N_GEN 2014 КОМАНДА 17 044 0001 УИИ М1(М17)
// COMMENT-SOURCE resurs.be:1961 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1962 ЕСЛИ УСТАНОВЛЕН – ТРСВОБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670151474440001
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST resurs.lst:2063 N_GEN 2015 КОМАНДА 01 25 77770 СЛИА -8(М1)
// GENERATED/FROM-LST resurs.lst:2064 N_GEN 2016 КОМАНДА 10 044 0015 УИИ
// М15(М10)
// COMMENT-SOURCE resurs.be:1963 М1=М17
// COMMENT-SOURCE resurs.be:1964 М1=М1-8
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0657777040440015
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST resurs.lst:2066 N_GEN 2017 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000043166655
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST resurs.lst:2067 N_GEN 2018 КОМАНДА 15 044 0010 УИИ
// М10(М15)
// GENERATED/FROM-LST resurs.lst:2068 N_GEN 2019 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE resurs.be:1965 М15=М10
// COMMENT-SOURCE resurs.be:1966 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE resurs.be:1967 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444001000420001
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST resurs.lst:2069 N_GEN 2020 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST resurs.lst:2070 N_GEN 2021 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE resurs.be:1968 СЧИТАТЬ М1
// COMMENT-SOURCE resurs.be:1969 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007300400015
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST resurs.lst:2072 N_GEN 2023 КОМАНДА -  ПРЕ   1026
// COMMENT-SOURCE resurs.be:1970 СОХРАНИТЬ В М15
// COMMENT-SOURCE resurs.be:1971 М15=М15+М4
// COMMENT-SOURCE resurs.be:1972 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 2045001502402002
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST resurs.lst:2074 N_GEN 2026 КОМАНДА -  ПРЕ   1027
// COMMENT-SOURCE resurs.be:1973 ЧТЕНИЕ ТБД
// COMMENT-SOURCE resurs.be:1974 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 6410400002402003
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST resurs.lst:2075 N_GEN 2028 КОМАНДА 00 011 0000  И     КДД
// GENERATED/FROM-LST resurs.lst:2076 N_GEN 2029 КОМАНДА 07 27 01526 11526 ПЕ ОЖ
// GENERATED/FROM-LST/N2 L: +ДИСП70/КДД=003363 +extra 10000
// COMMENT-SOURCE resurs.be:1975 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011336336701526
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST resurs.lst:2077 N_GEN 2030 КОМАНДА 17 044 0005 УИИ М5(М17)
// GENERATED/FROM-LST resurs.lst:2078 N_GEN 2031 КОМАНДА 07 23 01274 11274 МОД
// НЗАД
// COMMENT-SOURCE resurs.be:1976 ЕСЛИ УСТАНОВЛЕН – ОЖ
// COMMENT-SOURCE resurs.be:1977 М5=М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7444000536301274
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST resurs.lst:2079 N_GEN 2032 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST resurs.lst:2080 N_GEN 2033 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE resurs.be:1978 АДРЕС
// COMMENT-SOURCE resurs.be:1979 М17=НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000067104324
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST resurs.lst:2081 N_GEN 2034 КОМАНДА 05 044 0017 УИИ М17(М5)
// GENERATED/FROM-LST resurs.lst:2082 N_GEN 2035 КОМАНДА 15 24 77777 УИА -1(М15)
// COMMENT-SOURCE resurs.be:1980 ВЫЗОВ ЗАНПРП
// COMMENT-SOURCE resurs.be:1981 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2444001766477777
    emit_word(W_0838, f);
    // === SECTION: МБСИСТ ===
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST resurs.lst:2083 N_GEN 2036 КОМАНДА 15 010 0000 МБСИСТ СЧ
// НОММБ+1(М15)
// GENERATED/FROM-LST resurs.lst:2084 N_GEN 2037 КОМАНДА 00 020 0000 СБР НАПРМГ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ=000603 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НАПРМГ=000234 +extra 00000
// COMMENT-SOURCE resurs.be:1982 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:1983 ЗАГРУЗИТЬ НОММБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410060400200234
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST resurs.lst:2085 N_GEN 2038 КОМАНДА 00 036 0152 СДА 64+42
// NН,NМБ НОММБ (НОММБ1) , СДВИГ
// GENERATED/FROM-LST resurs.lst:2086 N_GEN 2039 КОМАНДА 07 000 0032 10032 ЗП
// РЯ2
// COMMENT-SOURCE resurs.be:1984 СБРОСИТЬ НАПРАВЛЕНИЕ
// COMMENT-SOURCE resurs.be:1985 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015234000032
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST resurs.lst:2087 N_GEN 2040 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST resurs.lst:2088 N_GEN 2041 КОМАНДА 07 012 0032 10032 НТЖ
// РЯ2
// COMMENT-SOURCE resurs.be:1986 СОХРАНИТЬ В РЯ2
// COMMENT-SOURCE resurs.be:1987 СЧИТАТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001734120032
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST resurs.lst:2089 N_GEN 2042 КОМАНДА 07 26 01524 11524 ПО
// МБС МБ СИСТЕМНЫЙ
// GENERATED/FROM-LST resurs.lst:2090 N_GEN 2043 КОМАНДА 07 22 01507 11507 МОДА
// МБСИСТ
// COMMENT-SOURCE resurs.be:1988 СРАВНИТЬ С РЯ2
// COMMENT-SOURCE resurs.be:1989 СОВПАЛО – МБС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660152436201507
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST resurs.lst:2091 N_GEN 2044 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST resurs.lst:2092 N_GEN 2045 КОМАНДА 07 30 01520 11520 ПБ
// МБ1В
// COMMENT-SOURCE resurs.be:1990 ПОВТОРИТЬ
// COMMENT-SOURCE resurs.be:1991 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000037001520
    emit_word(W_0843, f);
    // === SECTION: ТРСВОБ ===
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST resurs.lst:2093 N_GEN 2046 КОМАНДА 07 010 0033 10033
// ТРСВОБ СЧ РЯ3
// GENERATED/FROM-LST resurs.lst:2096 N_GEN 2047 КОМАНДА 00 011 0141  И     Е18
// COMMENT-SOURCE resurs.be:1992 ПЕРЕХОД К МБ1В
// COMMENT-SOURCE resurs.be:1993 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300110141
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST resurs.lst:2097 N_GEN 2048 КОМАНДА 07 27 01520 11520 ПЕ
// МБ1В
// GENERATED/FROM-LST resurs.lst:2098 N_GEN 2049 КОМАНДА 04 010 0103 СЧ Е48(М4)
// COMMENT-SOURCE resurs.be:1994 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:1995 ЕСЛИ УСТАНОВЛЕН – МБ1В
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670152020100103
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST resurs.lst:2099 N_GEN 2050 КОМАНДА 17 012 0000 НТЖ
// ШЗНМБО-8(М17)
// GENERATED/FROM-LST resurs.lst:2100 N_GEN 2051 КОМАНДА 17 000 0000 ЗП
// ШЗНМБО-8(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// COMMENT-SOURCE resurs.be:1996 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:1997 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7412104074001040
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST resurs.lst:2101 N_GEN 2052 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:2102 N_GEN 2053 КОМАНДА 00 000 0000 ЗП ТРТЕСТ
// GENERATED/FROM-LST/N2 R: +КИТ/ТРТЕСТ=072121 +extra 00000
// COMMENT-SOURCE resurs.be:1998 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:1999 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003001002121
    emit_word(W_0847, f);
    // === SECTION: МБ1В ===
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST resurs.lst:2103 N_GEN 2054 КОМАНДА 00 042 0004 МБ1В СЧИ М4
// ТРАКТ
// GENERATED/FROM-LST resurs.lst:2104 N_GEN 2055 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE resurs.be:2000 СОХРАНИТЬ В ТРТЕСТ
// COMMENT-SOURCE resurs.be:2001 СЧИТАТЬ М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000400360076
    emit_word(W_0848, f);
    // === SECTION: МБ2А ===
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST resurs.lst:2105 N_GEN 2056 КОМАНДА 00 015 0127 МБ2А ИЛИ
// Е28 ПР.ТЕСТОВОГО РЕЖИМА МБ , УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST resurs.lst:2106 N_GEN 2057 КОМАНДА 00 015 0136  ИЛИ   Е21
// COMMENT-SOURCE resurs.be:2002 СДВИГ
// COMMENT-SOURCE resurs.be:2003 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015012700150136
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST resurs.lst:2107 N_GEN 2058 КОМАНДА 00 012 0136  НТЖ   Е21
// GENERATED/FROM-LST resurs.lst:2108 N_GEN 2059 КОМАНДА 16 24 00004 УИА 4(М16)
// ДЛЯ МБ NКУБА В 24,21 РР КУС , М16=4
// COMMENT-SOURCE resurs.be:2004 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:2005 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012013672400004
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST resurs.lst:2109 N_GEN 2060 КОМАНДА 07 30 01561 11561 ПБ
// БОБН2
// COMMENT-SOURCE resurs.be:2006 М16=4
// COMMENT-SOURCE resurs.be:2007 ПЕРЕХОД К БОБН2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700156102200000
    emit_word(W_0851, f);
    // === SECTION: МБС ===
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST resurs.lst:2111 N_GEN 2061 КОМАНДА 00 042 0004 МБС СЧИ М4
// GENERATED/FROM-LST resurs.lst:2112 N_GEN 2062 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE resurs.be:2008 СЧИТАТЬ М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000400360076
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST resurs.lst:2113 N_GEN 2063 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST resurs.lst:2114 N_GEN 2064 КОМАНДА 07 30 01521 11521 ПБ
// МБ2А С СИСТ.МБ ТОЛЬКО ЧТ
// COMMENT-SOURCE resurs.be:2009 СДВИГ
// COMMENT-SOURCE resurs.be:2010 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014137001521
    emit_word(W_0853, f);
    // === SECTION: ОЖ ===
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST resurs.lst:2115 N_GEN 2065 КОМАНДА 00 010 0000 ОЖ СЧ 0
// GENERATED/FROM-LST resurs.lst:2116 N_GEN 2066 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:2011 ПЕРЕХОД К МБ2А
// COMMENT-SOURCE resurs.be:2012 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000002400003
    emit_word(W_0854, f);
    // === SECTION: ОЖИД1 ===
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST resurs.lst:2117 N_GEN 2067 КОМАНДА 10 000 0000 ОЖИД1 ЗП
// (М10)
// GENERATED/FROM-LST resurs.lst:2118 N_GEN 2068 КОМАНДА 07 30 00051 10051 ПБ
// К300
// COMMENT-SOURCE resurs.be:2013 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:2014 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000037000051
    emit_word(W_0855, f);
    // === SECTION: ПОДВОД ===
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST resurs.lst:2119 N_GEN 2069 КОМАНДА 07 000 0033 10033
// ПОДВОД ЗП РЯ3
// GENERATED/FROM-LST resurs.lst:2120 N_GEN 2070 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// COMMENT-SOURCE resurs.be:2015 ПЕРЕХОД К К300
// COMMENT-SOURCE resurs.be:2016 СОХРАНИТЬ В РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003334100031
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST resurs.lst:2121 N_GEN 2071 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST resurs.lst:2122 N_GEN 2072 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:2017 ЗАГРУЗИТЬ РЯ1
// COMMENT-SOURCE resurs.be:2018 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036014400110172
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST resurs.lst:2123 N_GEN 2073 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST resurs.lst:2124 N_GEN 2074 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 50000
// COMMENT-SOURCE resurs.be:2019 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:2020 СОХРАНИТЬ В М5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040000500050526
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST resurs.lst:2125 N_GEN 2075 КОМАНДА 07 27 01306 11306 ПЕ
// ЗАПР
// GENERATED/FROM-LST resurs.lst:2126 N_GEN 2076 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE resurs.be:2021 СРАВНИТЬ С П30
// COMMENT-SOURCE resurs.be:2022 НЕ СОВПАЛО – ЗАПР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670130600360105
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST resurs.lst:2127 N_GEN 2077 КОМАНДА 07 27 01306 11306 ПЕ
// ЗАПР
// GENERATED/FROM-LST resurs.lst:2128 N_GEN 2078 КОМАНДА 07 30 01537 11537 ПБ
// ПОДВ
// COMMENT-SOURCE resurs.be:2023 СДВИГ
// COMMENT-SOURCE resurs.be:2024 НЕ СОВПАЛО – ЗАПР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670130637001537
    emit_word(W_0860, f);
    // === SECTION: С63МЛ ===
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST resurs.lst:2129 N_GEN 2079 КОМАНДА 07 010 0031 10031 С63МЛ
// СЧ РЯ1
// GENERATED/FROM-LST resurs.lst:2130 N_GEN 2080 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE resurs.be:2025 ПЕРЕХОД К ПОДВ
// COMMENT-SOURCE resurs.be:2026 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100110162
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST resurs.lst:2131 N_GEN 2081 КОМАНДА 07 26 01306 11306 ПО
// ЗАПР
// GENERATED/FROM-LST resurs.lst:2132 N_GEN 2082 КОМАНДА 17 044 0005 УИИ М5(М17)
// COMMENT-SOURCE resurs.be:2027 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:2028 ЕСЛИ 0 – ЗАПР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660130674440005
    emit_word(W_0862, f);
    // === SECTION: ПОДВ ===
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST resurs.lst:2133 N_GEN 2083 КОМАНДА 10 010 0000 ПОДВ СЧ
// АРХМЛ(М10)
// GENERATED/FROM-LST resurs.lst:2134 N_GEN 2084 КОМАНДА 05 011 0053 И
// Е48-24(М5)
// GENERATED/FROM-LST/N2 L: +БОЭК1/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE resurs.be:2029 М5=М17
// COMMENT-SOURCE resurs.be:2030 ЗАГРУЗИТЬ АРХМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010006524110053
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST resurs.lst:2135 N_GEN 2085 КОМАНДА 07 27 00051 10051 ПЕ
// К300
// GENERATED/FROM-LST resurs.lst:2136 N_GEN 2086 КОМАНДА 00 042 0005 СЧИ М5 N
// МЛ(М)
// COMMENT-SOURCE resurs.be:2031 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:2032 ЕСЛИ УСТАНОВЛЕН – К300
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670005100420005
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST resurs.lst:2137 N_GEN 2087 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST resurs.lst:2138 N_GEN 2088 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE resurs.be:2033 СЧИТАТЬ М5
// COMMENT-SOURCE resurs.be:2034 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010100400004
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST resurs.lst:2139 N_GEN 2089 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST resurs.lst:2140 N_GEN 2090 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE resurs.be:2035 СОХРАНИТЬ В М4
// COMMENT-SOURCE resurs.be:2036 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000500110162
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST resurs.lst:2141 N_GEN 2091 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST resurs.lst:2142 N_GEN 2092 КОМАНДА 07 22 01557 11557 МОДА
// НАШЛИ
// COMMENT-SOURCE resurs.be:2037 ВЫДЕЛИТЬ БИТ
// COMMENT-SOURCE resurs.be:2038 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007636201557
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST resurs.lst:2143 N_GEN 2093 КОМАНДА 12 24 00000 УИА (М12)
// COMMENT-SOURCE resurs.be:2039 АДРЕС
// COMMENT-SOURCE resurs.be:2040 М12=АДРЕС НАШЛИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000002200000
    emit_word(W_0868, f);
    // === SECTION: ПОИС ===
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST resurs.lst:2145 N_GEN 2094 КОМАНДА 00 040 0016 ПОИС УИ М16
// ПОИСК ФИЗИЧ.N МЛ(МД) , СОХРАНИТЬ В М16
// GENERATED/FROM-LST resurs.lst:2146 N_GEN 2095 КОМАНДА 10 045 0004 СЛИ М4(М10)
// COMMENT-SOURCE resurs.be:2041 СОХРАНИТЬ В М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001640450004
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST resurs.lst:2147 N_GEN 2096 КОМАНДА 04 010 0000 СЧ
// ШЗНМБ-12(М4)
// GENERATED/FROM-LST resurs.lst:2148 N_GEN 2097 КОМАНДА 16 036 0110 СДА
// 64+8(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE resurs.be:2042 М4=М4+М10
// COMMENT-SOURCE resurs.be:2043 ЗАГРУЗИТЬ ШЗНМБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010003570360110
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST resurs.lst:2149 N_GEN 2098 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST resurs.lst:2150 N_GEN 2099 КОМАНДА 07 26 00051 10051 ПО
// К300 БЫЛО (М13) МЛ(МД) НЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE resurs.be:2044 СДВИГ
// COMMENT-SOURCE resurs.be:2045 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043636600051
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST resurs.lst:2151 N_GEN 2100 КОМАНДА 07 000 0032 10032 ЗП
// РЯ2
// GENERATED/FROM-LST resurs.lst:2152 N_GEN 2101 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE resurs.be:2046 ЕСЛИ 0 – К300
// COMMENT-SOURCE resurs.be:2047 СОХРАНИТЬ В РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003200110513
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST resurs.lst:2153 N_GEN 2102 КОМАНДА 00 040 0015 УИ М15 N
// КУСКА ОБЩТОМ
// GENERATED/FROM-LST resurs.lst:2154 N_GEN 2103 КОМАНДА 07 010 0032 10032 СЧ
// РЯ2
// COMMENT-SOURCE resurs.be:2048 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:2049 СОХРАНИТЬ В М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001534100032
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST resurs.lst:2155 N_GEN 2104 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST resurs.lst:2156 N_GEN 2105 КОМАНДА 00 040 0002 УИ М2 N
// СЛОВА ОБЩТОМ
// COMMENT-SOURCE resurs.be:2050 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:2051 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010200400002
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST resurs.lst:2157 N_GEN 2106 КОМАНДА 10 045 0002 СЛИ М2(М10)
// GENERATED/FROM-LST resurs.lst:2158 N_GEN 2107 КОМАНДА 02 010 0000 СЧ
// ОБЩТОМ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// COMMENT-SOURCE resurs.be:2052 СОХРАНИТЬ В М2
// COMMENT-SOURCE resurs.be:2053 М2=М2+М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4045000210100071
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST resurs.lst:2161 N_GEN 2108 КОМАНДА 15 026 0000 СД
// КТОМ-1(М15)
// GENERATED/FROM-LST resurs.lst:2162 N_GEN 2109 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE resurs.be:2054 ЗАГРУЗИТЬ ОБЩТОМ
// COMMENT-SOURCE resurs.be:2055 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6526345300110172
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST resurs.lst:2163 N_GEN 2110 КОМАНДА 00 040 0017 УИ М17 NМЛ
// ФИЗ
// GENERATED/FROM-LST resurs.lst:2164 N_GEN 2111 КОМАНДА 05 010 0073 СЧ
// Е48-8(М5)
// COMMENT-SOURCE resurs.be:2056 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:2057 СОХРАНИТЬ В М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001724100073
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST resurs.lst:2165 N_GEN 2112 КОМАНДА 10 011 0000 И
// УКАЗД(М10)
// GENERATED/FROM-LST resurs.lst:2166 N_GEN 2113 КОМАНДА 12 30 00000 ПБ (М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 10000
// COMMENT-SOURCE resurs.be:2058 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:2059 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4011005053000000
    emit_word(W_0878, f);
    // === SECTION: НАШЛИ ===
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST resurs.lst:2167 N_GEN 2114 КОМАНДА 07 27 00051 10051 НАШЛИ
// ПЕ К300
// GENERATED/FROM-LST resurs.lst:2168 N_GEN 2115 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// COMMENT-SOURCE resurs.be:2060 ВОЗВРАТ
// COMMENT-SOURCE resurs.be:2061 ЕСЛИ НЕ 0 – К300
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670005134100031
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST resurs.lst:2169 N_GEN 2116 КОМАНДА 00 013 0130  СЛЦ   Е27
// GENERATED/FROM-LST resurs.lst:2170 N_GEN 2117 КОМАНДА 00 011 0000 И Е34П25
// NЗОНЫ+4
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е34П25=000517 +extra 10000
// COMMENT-SOURCE resurs.be:2062 ЗАГРУЗИТЬ РЯ1
// COMMENT-SOURCE resurs.be:2063 СЛОЖИТЬ С Е27
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013013000110517
    emit_word(W_0880, f);
    // === SECTION: БОБН2 ===
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST resurs.lst:2171 N_GEN 2118 КОМАНДА 07 015 0033 10033 БОБН2
// ИЛИ РЯ3
// GENERATED/FROM-LST resurs.lst:2172 N_GEN 2119 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// COMMENT-SOURCE resurs.be:2064 ВЫДЕЛИТЬ
// COMMENT-SOURCE resurs.be:2065 ОБЪЕДИНИТЬ С РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003334000033
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST resurs.lst:2173 N_GEN 2120 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST resurs.lst:2174 N_GEN 2121 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:2066 СОХРАНИТЬ В РЯ3
// COMMENT-SOURCE resurs.be:2067 СЧИТАТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001702400003
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST resurs.lst:2175 N_GEN 2122 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST resurs.lst:2176 N_GEN 2123 КОМАНДА 00 021 0000 РЗБ НАПРМГ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE resurs.be:2068 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:2069 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036002600210234
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST resurs.lst:2177 N_GEN 2124 КОМАНДА 07 015 0033 10033 ИЛИ
// РЯ3
// GENERATED/FROM-LST resurs.lst:2178 N_GEN 2125 КОМАНДА 00 015 0115  ИЛИ   Е38
// COMMENT-SOURCE resurs.be:2070 РАЗОБРАТЬ
// COMMENT-SOURCE resurs.be:2071 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003300150115
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST resurs.lst:2179 N_GEN 2126 КОМАНДА 07 000 0033 10033 ЗП
// РЯ3
// GENERATED/FROM-LST resurs.lst:2180 N_GEN 2127 КОМАНДА 07 22 01675 11675 МОДА
// ПОДВ1
// COMMENT-SOURCE resurs.be:2072 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:2073 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003336201675
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST resurs.lst:2181 N_GEN 2128 КОМАНДА 03 34 00000 ПИО (М3)
// ПОДВОД
// GENERATED/FROM-LST resurs.lst:2182 N_GEN 2129 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// COMMENT-SOURCE resurs.be:2074 АДРЕС
// COMMENT-SOURCE resurs.be:2075 ЕСЛИ М3=0 – ПОДВ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1740000034100031
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST resurs.lst:2183 N_GEN 2130 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST resurs.lst:2184 N_GEN 2131 КОМАНДА 07 27 01710 11710 ПЕ
// ПОДВОТ
// COMMENT-SOURCE resurs.be:2076 ЗАГРУЗИТЬ РЯ1
// COMMENT-SOURCE resurs.be:2077 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016236701710
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST resurs.lst:2185 N_GEN 2132 КОМАНДА 07 22 01611 11611 МОДА
// G11611
// GENERATED/FROM-LST resurs.lst:2186 N_GEN 2133 КОМАНДА 01 24 00000  УИА   (М1)
// COMMENT-SOURCE resurs.be:2078 ЕСЛИ УСТАНОВЛЕН – ПОДВОТ
// COMMENT-SOURCE resurs.be:2079 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620161106400000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST resurs.lst:2188 N_GEN 2135 КОМАНДА 07 010 0031 10031 СЧ
// РЯ1
// GENERATED/FROM-LST resurs.lst:2189 N_GEN 2136 КОМАНДА 00 036 0122 СДА 64+18
// COMMENT-SOURCE resurs.be:2080 М1=АДРЕС G11611
// COMMENT-SOURCE resurs.be:2081 ТЕСТОВЫЙ ОБМЕН С МБ
// COMMENT-SOURCE resurs.be:2082 ЗАГРУЗИТЬ РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003100360122
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST resurs.lst:2191 N_GEN 2138 КОМАНДА 00 011 0000 И П37 N
// ЛИСТА МАТЕМАТИКА , ВЫДЕЛИТЬ
// GENERATED/FROM-LST resurs.lst:2192 N_GEN 2139 КОМАНДА 07 000 0030 10030 ЗП РЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE resurs.be:2083 СДВИГ
// COMMENT-SOURCE resurs.be:2084 МЕТКА
// COMMENT-SOURCE resurs.be:2085 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051534000030
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST resurs.lst:2193 N_GEN 2140 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST resurs.lst:2194 N_GEN 2141 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE resurs.be:2086 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE resurs.be:2087 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400005
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST resurs.lst:2195 N_GEN 2142 КОМАНДА 07 22 00131 10131 МОДА
// К121
// GENERATED/FROM-LST resurs.lst:2196 N_GEN 2143 КОМАНДА 15 24 00000 УИА (М15)
// COMMENT-SOURCE resurs.be:2088 СОХРАНИТЬ В М5
// COMMENT-SOURCE resurs.be:2089 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620013166400000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST resurs.lst:2197 N_GEN 2144 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST resurs.lst:2198 N_GEN 2145 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE resurs.be:2090 М15=АДРЕС К121
// COMMENT-SOURCE resurs.be:2091 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST resurs.lst:2199 N_GEN 2146 КОМАНДА 06 044 0017 УИИ М17(М6)
// GENERATED/FROM-LST resurs.lst:2200 N_GEN 2147 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE resurs.be:2092 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE resurs.be:2093 М17=М6
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3044001767104324
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST resurs.lst:2201 N_GEN 2148 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:2202 N_GEN 2149 КОМАНДА 00 036 0066 СДА 64-10
// COMMENT-SOURCE resurs.be:2094 ВЫЗОВ ЗАНПРП
// COMMENT-SOURCE resurs.be:2095 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000360066
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST resurs.lst:2203 N_GEN 2150 КОМАНДА 00 040 0015 УИ М15 А
// GENERATED/FROM-LST resurs.lst:2204 N_GEN 2151 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE resurs.be:2096 СДВИГ
// COMMENT-SOURCE resurs.be:2097 СОХРАНИТЬ В М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001502402000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST resurs.lst:2205 N_GEN 2152 КОМАНДА 15 010 0062 СЧ 50(М15)
// GENERATED/FROM-LST resurs.lst:2206 N_GEN 2153 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE resurs.be:2098 РЕЖИМ
// COMMENT-SOURCE resurs.be:2099 ЧТЕНИЕ 50-ГО
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410006202402003
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST resurs.lst:2207 N_GEN 2154 КОМАНДА 10 010 0040 СЧ 32(М10)
// GENERATED/FROM-LST resurs.lst:2208 N_GEN 2155 КОМАНДА 05 015 0103 ИЛИ Е48(М5)
// COMMENT-SOURCE resurs.be:2100 БЛОКИРОВКА
// COMMENT-SOURCE resurs.be:2101 ЗАГРУЗИТЬ 32-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004024150103
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST resurs.lst:2209 N_GEN 2156 КОМАНДА 10 000 0040 ЗП 32(М10)
// GENERATED/FROM-LST resurs.lst:2210 N_GEN 2157 КОМАНДА 07 010 0030 10030 СЧ РЯ
// COMMENT-SOURCE resurs.be:2102 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:2103 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004034100030
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST resurs.lst:2211 N_GEN 2158 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST resurs.lst:2212 N_GEN 2159 КОМАНДА 00 040 0004 УИ М4 N
// СТОЛБЦА ИПЗ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE resurs.be:2104 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE resurs.be:2105 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051300400004
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST resurs.lst:2213 N_GEN 2160 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:2214 N_GEN 2161 КОМАНДА 00 036 0102  СДА   64+2
// COMMENT-SOURCE resurs.be:2106 СОХРАНИТЬ В М4
// COMMENT-SOURCE resurs.be:2107 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000360102
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST resurs.lst:2215 N_GEN 2162 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST resurs.lst:2216 N_GEN 2163 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE resurs.be:2108 СДВИГ
// COMMENT-SOURCE resurs.be:2109 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012116300400012
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST resurs.lst:2217 N_GEN 2164 КОМАНДА 10 045 0012 СЛИ
// М12(М10) А СТРОКИ ИПЗ
// GENERATED/FROM-LST resurs.lst:2218 N_GEN 2165 КОМАНДА 12 010 0030 СЧ 24(М12)
// COMMENT-SOURCE resurs.be:2110 СОХРАНИТЬ В М12
// COMMENT-SOURCE resurs.be:2111 М12=М12+М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4045001250100030
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST resurs.lst:2219 N_GEN 2166 КОМАНДА 04 020 0000 СБР
// ПРИП(М4)
// GENERATED/FROM-LST resurs.lst:2220 N_GEN 2167 КОМАНДА 01 30 00000  ПБ    (М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE resurs.be:2112 ЗАГРУЗИТЬ 24-Е
// COMMENT-SOURCE resurs.be:2113 СБРОСИТЬ ПРИПИСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2020203307000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST resurs.lst:2222 N_GEN 2169 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST resurs.lst:2223 N_GEN 2170 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE resurs.be:2114 ВОЗВРАТ ПО М1
// COMMENT-SOURCE resurs.be:2115 МЕТКА
// COMMENT-SOURCE resurs.be:2116 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010202402003
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST resurs.lst:2226 N_GEN 2171 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST resurs.lst:2227 N_GEN 2172 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE resurs.be:2117 БЛОКИРОВКА
// COMMENT-SOURCE resurs.be:2118 СОХРАНИТЬ В РМР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000221534100033
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST resurs.lst:2229 N_GEN 2173 КОМАНДА 16 31 0000 ПВ
// ФИЗУР(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗУР=005203 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105203
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST resurs.lst:2230 N_GEN 2174 КОМАНДА 07 010 1727 11727 СЧ
// КОБМ
// GENERATED/FROM-LST resurs.lst:2231 N_GEN 2175 КОМАНДА 07 27 01632 11632 ПЕ
// НЕТОБ
// COMMENT-SOURCE resurs.be:2119 ЗАГРУЗИТЬ РЯ3
// COMMENT-SOURCE resurs.be:2120 ВЫЗОВ ФИЗУР
// COMMENT-SOURCE resurs.be:2121 ЗАГРУЗИТЬ КОБМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410172736701632
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST resurs.lst:2232 N_GEN 2176 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// GENERATED/FROM-LST resurs.lst:2233 N_GEN 2177 КОМАНДА 00 011 0141  И     Е18
// COMMENT-SOURCE resurs.be:2122 ЕСЛИ НЕ 0 – НЕТОБ
// COMMENT-SOURCE resurs.be:2123 ЗАГРУЗИТЬ РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300110141
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST resurs.lst:2234 N_GEN 2178 КОМАНДА 07 26 01631 11631 ПО
// КОНОБ
// GENERATED/FROM-LST resurs.lst:2235 N_GEN 2179 КОМАНДА 07 010 1726 11726 СЧ
// НЕЧСЛ
// COMMENT-SOURCE resurs.be:2124 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:2125 ЕСЛИ 0 – КОНОБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660163134101726
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST resurs.lst:2236 N_GEN 2180 КОМАНДА 07 27 01631 11631 ПЕ
// КОНОБ
// GENERATED/FROM-LST resurs.lst:2237 N_GEN 2181 КОМАНДА 10 010 0040 СЧ 32(М10)
// COMMENT-SOURCE resurs.be:2126 ЗАГРУЗИТЬ НЕЧСЛ
// COMMENT-SOURCE resurs.be:2127 ЕСЛИ НЕ 0 – КОНОБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670163140100040
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST resurs.lst:2238 N_GEN 2182 КОМАНДА 05 012 0103 НТЖ Е48(М5)
// GENERATED/FROM-LST resurs.lst:2239 N_GEN 2183 КОМАНДА 10 000 0040 ЗП 32(М10)
// ОТКРЫЛИ ЛИСТ
// COMMENT-SOURCE resurs.be:2128 ЗАГРУЗИТЬ 32-Е
// COMMENT-SOURCE resurs.be:2129 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2412010340000040
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST resurs.lst:2241 N_GEN 2185 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:2242 N_GEN 2186 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE resurs.be:2130 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:2131 ПЕРЕПИСЬ СЛУЖЕБНЫХ СЛОВ В СЛЕД. ЛИСТ
// COMMENT-SOURCE resurs.be:2132 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000130162
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST resurs.lst:2243 N_GEN 2187 КОМАНДА 07 22 01572 11572 МОДА
// G11572
// GENERATED/FROM-LST resurs.lst:2244 N_GEN 2188 КОМАНДА 01 31 00000  ПВ    (М1)
// COMMENT-SOURCE resurs.be:2133 +1
// COMMENT-SOURCE resurs.be:2134 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620157207100000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST resurs.lst:2245 N_GEN 2189 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST resurs.lst:2246 N_GEN 2190 КОМАНДА 00 036 0066 СДА 64-10 А
// ЛИСТА
// COMMENT-SOURCE resurs.be:2135 ВЫЗОВ G11572
// COMMENT-SOURCE resurs.be:2136 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003000360066
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST resurs.lst:2247 N_GEN 2191 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST resurs.lst:2248 N_GEN 2192 КОМАНДА 01 24 77771 УИА -7(М1)
// COMMENT-SOURCE resurs.be:2137 СДВИГ
// COMMENT-SOURCE resurs.be:2138 СОХРАНИТЬ В М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000406477771
    emit_word(W_0916, f);
    // === SECTION: ПСЛСЛ ===
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST resurs.lst:2249 N_GEN 2193 КОМАНДА 07 22 01731 11731 ПСЛСЛ
// МОДА ВХ+1
// GENERATED/FROM-LST resurs.lst:2250 N_GEN 2194 КОМАНДА 01 010 0007 СЧ 7(М1)
// COMMENT-SOURCE resurs.be:2139 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:2140 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620173104100007
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST resurs.lst:2251 N_GEN 2195 КОМАНДА 00 24 02002 УИА ’2002’
// GENERATED/FROM-LST resurs.lst:2252 N_GEN 2196 КОМАНДА 04 22 00000 МОДА (М4)
// ПЕРЕНОС СЛ.СЛОВ В МАТЕМ.ЛИСТ , ЗАПИСЬ
// COMMENT-SOURCE resurs.be:2141 ЧТЕНИЕ
// COMMENT-SOURCE resurs.be:2142 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200222200000
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST resurs.lst:2253 N_GEN 2197 КОМАНДА 01 000 0007 ЗП 7(М1)
// GENERATED/FROM-LST resurs.lst:2254 N_GEN 2198 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:2143 ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000702400003
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST resurs.lst:2255 N_GEN 2199 КОМАНДА 07 22 01625 11625 МОДА
// ПСЛСЛ
// GENERATED/FROM-LST resurs.lst:2256 N_GEN 2200 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// COMMENT-SOURCE resurs.be:2145 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:2146 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620162507700000
    emit_word(W_0920, f);
    // === SECTION: КОНОБ ===
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST resurs.lst:2257 N_GEN 2201 КОМАНДА 00 010 0103 КОНОБ СЧ
// Е48
// GENERATED/FROM-LST resurs.lst:2258 N_GEN 2202 КОМАНДА 07 30 01527 11527 ПБ
// ОЖИД1
// COMMENT-SOURCE resurs.be:2147 ЦИКЛ
// COMMENT-SOURCE resurs.be:2148 ЗАГРУЗИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010337001527
    emit_word(W_0921, f);
    // === SECTION: НЕТОБ ===
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST resurs.lst:2259 N_GEN 2203 КОМАНДА 00 010 0162 НЕТОБ СЧ Е1
// GENERATED/FROM-LST resurs.lst:2260 N_GEN 2204 КОМАНДА 07 30 01527 11527 ПБ
// ОЖИД1
// COMMENT-SOURCE resurs.be:2149 ПЕРЕХОД К ОЖИД1
// COMMENT-SOURCE resurs.be:2150 ЗАГРУЗИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016237001527
    emit_word(W_0922, f);
    // === SECTION: СС ===
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST resurs.lst:2265 N_GEN 2209 КОМАНДА 16 010 0000 СС СЧ
// КУС1Б-1(М16)
// GENERATED/FROM-LST resurs.lst:2266 N_GEN 2210 КОМАНДА 04 24 77401 УИА
// -255(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2151 ПЕРЕХОД К ОЖИД1
// COMMENT-SOURCE resurs.be:2154 СС – ОБРАБОТКА СС (СЛУЖЕБНЫЕ СЛОВА МБ)
// COMMENT-SOURCE resurs.be:2156 ЗАГРУЗИТЬ КУС1Б
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010210222477401
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST resurs.lst:2267 N_GEN 2211 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST resurs.lst:2268 N_GEN 2212 КОМАНДА 07 30 01643 11643 ПБ
// ССС
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE resurs.be:2157 СЧЁТЧИК
// COMMENT-SOURCE resurs.be:2158 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051337001643
    emit_word(W_0924, f);
    // === SECTION: ТЕСТ ===
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST resurs.lst:2273 N_GEN 2217 КОМАНДА 17 24 00001 ТЕСТ УИА
// 1(М17) ОБМЕН С МБ
// GENERATED/FROM-LST resurs.lst:2274 N_GEN 2218 КОМАНДА 16 010 0000 СЧ
// КУС1Б-1(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2159 ПЕРЕХОД К ССС
// COMMENT-SOURCE resurs.be:2162 ТЕСТ – ТЕСТОВЫЙ ОБМЕН С МБ
// COMMENT-SOURCE resurs.be:2164 М17=1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000170102102
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST resurs.lst:2275 N_GEN 2219 КОМАНДА 00 011 0126  И     Е29
// GENERATED/FROM-LST resurs.lst:2276 N_GEN 2220 КОМАНДА 00 27 0000 ПЕ КСЧБ4
// GENERATED/FROM-LST/N2 R: +ДМЛМБ/КСЧБ4=064264 +extra 00000
// COMMENT-SOURCE resurs.be:2165 ЗАГРУЗИТЬ КУС1Б
// COMMENT-SOURCE resurs.be:2166 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011012602764264
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST resurs.lst:2277 N_GEN 2221 КОМАНДА 00+23 00022 МОД
// ТУС-1+’22’
// GENERATED/FROM-LST resurs.lst:2278 N_GEN 2222 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2167 ЕСЛИ УСТАНОВЛЕН – КСЧБ4
// COMMENT-SOURCE resurs.be:2168 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230214436400000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST resurs.lst:2279 N_GEN 2223 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST resurs.lst:2280 N_GEN 2224 КОМАНДА 16 010 0000 СЧ
// КУС1Б-1(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2169 М7=АДРЕС
// COMMENT-SOURCE resurs.be:2170 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200370102102
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST resurs.lst:2281 N_GEN 2225 КОМАНДА 00 011 0140  И     Е19
// GENERATED/FROM-LST resurs.lst:2282 N_GEN 2226 КОМАНДА 07 26 01633 11633 ПО СС
// COMMENT-SOURCE resurs.be:2171 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:2172 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014036601633
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST resurs.lst:2283 N_GEN 2227 КОМАНДА 04 24 76001 УИА
// -1023(М4)
// GENERATED/FROM-LST resurs.lst:2284 N_GEN 2228 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 00000
// COMMENT-SOURCE resurs.be:2173 ЕСЛИ 0 – СС
// COMMENT-SOURCE resurs.be:2174 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2247600100100513
    emit_word(W_0930, f);
    // === SECTION: ССС ===
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST resurs.lst:2285 N_GEN 2229 КОМАНДА 00 036 0070 ССС СДА
// 64-8
// GENERATED/FROM-LST resurs.lst:2286 N_GEN 2230 КОМАНДА 00 002 0101  РЕГ   65
// COMMENT-SOURCE resurs.be:2175 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE resurs.be:2176 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000020101
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST resurs.lst:2287 N_GEN 2231 КОМАНДА 07 013 1722 11722 СЛЦ С
// GENERATED/FROM-LST resurs.lst:2288 N_GEN 2232 КОМАНДА 07 000 1660 11660 ЗП ПП
// COMMENT-SOURCE resurs.be:2177 ЧТЕНИЕ РЕГИСТРА
// COMMENT-SOURCE resurs.be:2178 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3413172234001660
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST resurs.lst:2291 N_GEN 2233 КОМАНДА 00 012 0120  НТЖ   Е35
// GENERATED/FROM-LST resurs.lst:2292 N_GEN 2234 КОМАНДА 00 012 0143  НТЖ   Е16
// COMMENT-SOURCE resurs.be:2179 СОХРАНИТЬ В ПП
// COMMENT-SOURCE resurs.be:2180 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012012000120143
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST resurs.lst:2293 N_GEN 2235 КОМАНДА 07 000 1672 11672 ЗП
// ПКЧ
// GENERATED/FROM-LST resurs.lst:2294 N_GEN 2236 КОМАНДА 16 010 0000 СЧ
// БМБ-1(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/БМБ=003116 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2181 СБРОСИТЬ БИТ
// COMMENT-SOURCE resurs.be:2182 СОХРАНИТЬ В ПКЧ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400167270103115
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST resurs.lst:2295 N_GEN 2237 КОМАНДА 16 011 0157 И Е4(М16)
// Е3-НЕТ ОБМ.С1 НАПР.,Е2-СО 2-М , ПРИМЕНИТЬ
// GENERATED/FROM-LST resurs.lst:2296 N_GEN 2238 КОМАНДА 07 000 1727 11727 ЗП
// КОБМ
// COMMENT-SOURCE resurs.be:2183 ЗАГРУЗИТЬ БМБ
// COMMENT-SOURCE resurs.be:2184 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011015734001727
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST resurs.lst:2297 N_GEN 2239 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST resurs.lst:2298 N_GEN 2240 КОМАНДА 16 000 0000 ЗП
// БМБ-1(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/БМБ=003116 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2185 СОХРАНИТЬ В КОБМ
// COMMENT-SOURCE resurs.be:2186 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000070003115
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST resurs.lst:2299 N_GEN 2241 КОМАНДА 07 010 1727 11727 СЧ
// КОБМ
// GENERATED/FROM-LST resurs.lst:2300 N_GEN 2242 КОМАНДА 00 27 0000 ПЕ КСЧБ4
// GENERATED/FROM-LST/N2 R: +ДМЛМБ/КСЧБ4=064264 +extra 00000
// COMMENT-SOURCE resurs.be:2187 СБРОСИТЬ БМБ
// COMMENT-SOURCE resurs.be:2188 ЗАГРУЗИТЬ КОБМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410172702764264
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST resurs.lst:2301 N_GEN 2243 КОМАНДА 16 010 0000 СЧ
// КУС1Б-1(М16) ЭТОТ БЛОК РАБОТ.ОТ ДИСП70 , ЗАГРУЗИТЬ
// GENERATED/FROM-LST resurs.lst:2302 N_GEN 2244 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST/N2 L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2189 ЕСЛИ НЕ 0 – КСЧБ4
// COMMENT-SOURCE resurs.be:2190 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010210200110141
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST resurs.lst:2303 N_GEN 2245 КОМАНДА 00 26 0000 ПО ОПРБ5 ЗП
// GENERATED/FROM-LST resurs.lst:2304 N_GEN 2246 КОМАНДА 00 010 0000 СЧ ИПЗМЛ+4
// GENERATED/FROM-LST/N2 L: +ДМЛМБ/СНМБ=064265 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИПЗМЛ=002003 +literal 00004 +extra 00000
// COMMENT-SOURCE resurs.be:2191 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:2192 ЕСЛИ 0 – ОПРБ5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0266426500102007
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST resurs.lst:2305 N_GEN 2247 КОМАНДА 00 000 0000 ЗП ИПОБМ+4
// GENERATED/FROM-LST resurs.lst:2306 N_GEN 2248 КОМАНДА 16 010 0000 СЧ
// ЛИС1Б-1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИПОБМ=000337 +literal 00004 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2193 ЗАГРУЗИТЬ
// COMMENT-SOURCE resurs.be:2194 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000034370103223
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST resurs.lst:2308 N_GEN 2249 КОМАНДА 10 31 0000 ПВ
// ПРИП1С(М10)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ПРИП1С=006347 +extra 00000
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000043106347
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST resurs.lst:2309 N_GEN 2250 КОМАНДА 07 22 01672 11672 МОДА
// ПКЧ
// GENERATED/FROM-LST resurs.lst:2310 N_GEN 2251 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE resurs.be:2195 ЗАГРУЗИТЬ ЛИС1Б
// COMMENT-SOURCE resurs.be:2196 ВЫЗОВ ПРИП1С
// COMMENT-SOURCE resurs.be:2197 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620167226400000
    emit_word(W_0942, f);
    // === SECTION: ПРКЧ1 ===
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST resurs.lst:2311 N_GEN 2252 КОМАНДА 00 010 0000 ПРКЧ1 СЧ
// К2003
// GENERATED/FROM-LST resurs.lst:2312 N_GEN 2253 КОМАНДА 13 31 0000 ПВ ПОК(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/К2003=000216 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// COMMENT-SOURCE resurs.be:2198 М5=АДРЕС ПКЧ
// COMMENT-SOURCE resurs.be:2199 ЗАГРУЗИТЬ К2003
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010021657106406
    emit_word(W_0943, f);
    // === SECTION: ПП ===
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST resurs.lst:2313 N_GEN 2254 КОМАНДА 00 24 00002 ПП УИА 2
// GENERATED/FROM-LST resurs.lst:2314 N_GEN 2255 КОМАНДА 04 010 3777 СЧ 2047(М4)
// COMMENT-SOURCE resurs.be:2200 ВЫЗОВ ПОК
// COMMENT-SOURCE resurs.be:2201 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000220103777
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST resurs.lst:2315 N_GEN 2256 КОМАНДА 00 040 0000  УИ    0
// GENERATED/FROM-LST resurs.lst:2316 N_GEN 2257 КОМАНДА 07 22 01660 11660 МОДА
// ПП
// COMMENT-SOURCE resurs.be:2202 ЧТЕНИЕ
// COMMENT-SOURCE resurs.be:2203 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000036201660
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST resurs.lst:2317 N_GEN 2258 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST resurs.lst:2318 N_GEN 2259 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE resurs.be:2204 ПОВТОРИТЬ
// COMMENT-SOURCE resurs.be:2205 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000002400003
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST resurs.lst:2319 N_GEN 2260 КОМАНДА 10 24 00010 УИА 8(М10)
// GENERATED/FROM-LST resurs.lst:2320 N_GEN 2261 КОМАНДА 16 044 0002 УИИ М2(М16)
// ДЛЯ МБ
// COMMENT-SOURCE resurs.be:2206 РАЗРЕШИТЬ
// COMMENT-SOURCE resurs.be:2207 М10=8
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240001070440002
    emit_word(W_0947, f);
    // === SECTION: СЛСЛБ ===
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST resurs.lst:2321 N_GEN 2262 КОМАНДА 10 25 77777 СЛСЛБ СЛИА
// -1(М10) ЧТ.СЛ.СЛОВ МБ НА СВОЕ ПОЛЕ , М10=М10-1
// GENERATED/FROM-LST resurs.lst:2322 N_GEN 2263 КОМАНДА 05 31 0000 ПВ
// ПРЛСЧА(М5)
// GENERATED/FROM-LST/N2 R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// COMMENT-SOURCE resurs.be:2208 М2=М16
// COMMENT-SOURCE resurs.be:2209 М10=М10-1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4257777727165432
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST resurs.lst:2323 N_GEN 2264 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST resurs.lst:2324 N_GEN 2265 КОМАНДА 10 000 1731 ЗП
// ВХ+1-Р1(М10)
// COMMENT-SOURCE resurs.be:2210 ВЫЗОВ ПРЛСЧА
// COMMENT-SOURCE resurs.be:2211 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620000040001731
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST resurs.lst:2325 N_GEN 2266 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST resurs.lst:2326 N_GEN 2267 КОМАНДА 10 35 01664 ПИНО
// СЛСЛБ-Р1(М10)
// COMMENT-SOURCE resurs.be:2212 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:2213 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620000043501664
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST resurs.lst:2327 N_GEN 2268 КОМАНДА 00 010 0000  СЧ    ПР13
// GENERATED/FROM-LST resurs.lst:2328 N_GEN 2269 КОМАНДА 13 31 0000 ПВ ПОК(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПР13=000217 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// COMMENT-SOURCE resurs.be:2214 ЕСЛИ НЕ 0 – ПОВТОРИТЬ
// COMMENT-SOURCE resurs.be:2215 ЗАГРУЗИТЬ ПР13
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010021757106406
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST resurs.lst:2329 N_GEN 2270 КОМАНДА 00 010 0000 СЧ АПСЧБ
// GENERATED/FROM-LST resurs.lst:2330 N_GEN 2271 КОМАНДА 00 000 0000 ЗП ИПОБМ+4
// GENERATED/FROM-LST/N2 L: +ДИСП70/АПСЧБ=000232 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИПОБМ=000337 +literal 00004 +extra 00000
// COMMENT-SOURCE resurs.be:2216 ВЫЗОВ ПОК
// COMMENT-SOURCE resurs.be:2217 ЗАГРУЗИТЬ АПСЧБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010023200000343
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST resurs.lst:2331 N_GEN 2272 КОМАНДА 00 30 0000 ПБ КСЧБ4
// GENERATED/FROM-LST/N2 L: +ДМЛМБ/КСЧБ4=064264 +extra 00000
// COMMENT-SOURCE resurs.be:2218 СОХРАНИТЬ
// COMMENT-SOURCE resurs.be:2219 ПЕРЕХОД К КСЧБ4
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0306426402200000
    emit_word(W_0953, f);
    // === SECTION: ПКЧ ===
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST resurs.lst:2333 N_GEN 2273 КОМАНДА 00 24 02002 ПКЧ УИА
// 1026
// GENERATED/FROM-LST resurs.lst:2334 N_GEN 2274 КОМАНДА 04 000 3777 ЗП 2047(М4)
// COMMENT-SOURCE resurs.be:2220 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200220003777
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST resurs.lst:2335 N_GEN 2275 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST resurs.lst:2336 N_GEN 2276 КОМАНДА 00 23  0000  МОД   И16
// GENERATED/FROM-LST/N2 R: +ДИСП70/И16=002217 +extra 00000
// COMMENT-SOURCE resurs.be:2221 ЗАПИСАТЬ
// COMMENT-SOURCE resurs.be:2222 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200302302217
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST resurs.lst:2337 N_GEN 2277 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST resurs.lst:2338 N_GEN 2278 КОМАНДА 07 30 01657 11657 ПБ
// ПРКЧ1
// COMMENT-SOURCE resurs.be:2223 АДРЕС
// COMMENT-SOURCE resurs.be:2224 ВОССТАНОВИТЬ М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000037001657
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST resurs.lst:2344 N_GEN 2284 КОМАНДА 07 010 0032 10032 СЧ
// РЯ2
// GENERATED/FROM-LST resurs.lst:2345 N_GEN 2285 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE resurs.be:2225 ПЕРЕХОД К ПРКЧ1
// COMMENT-SOURCE resurs.be:2228 ПОДВ1 – ЗАВЕРШЕНИЕ ПОДВОДА
// COMMENT-SOURCE resurs.be:2230 МЕТКА
// COMMENT-SOURCE resurs.be:2231 ЗАГРУЗИТЬ РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003200150103
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST resurs.lst:2346 N_GEN 2286 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST resurs.lst:2347 N_GEN 2287 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 70000
// COMMENT-SOURCE resurs.be:2232 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE resurs.be:2233 УМНОЖИТЬ НА 3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0017051300310100
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST resurs.lst:2348 N_GEN 2288 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST resurs.lst:2349 N_GEN 2289 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE resurs.be:2234 ПЕРЕСЛАТЬ РМР
// COMMENT-SOURCE resurs.be:2235 ВЫЧЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006000000400016
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST resurs.lst:2350 N_GEN 2290 КОМАНДА 10 010 0114 СЧ Е39(М10)
// GENERATED/FROM-LST resurs.lst:2351 N_GEN 2291 КОМАНДА 16 036 0100 СДА 64(М16)
// COMMENT-SOURCE resurs.be:2236 СОХРАНИТЬ В М16
// COMMENT-SOURCE resurs.be:2237 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010011470360100
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST resurs.lst:2352 N_GEN 2292 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST resurs.lst:2353 N_GEN 2293 КОМАНДА 07 27 00051 10051 ПЕ
// К300
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE resurs.be:2238 СДВИГ
// COMMENT-SOURCE resurs.be:2239 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022036700051
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST resurs.lst:2357 N_GEN 2295 КОМАНДА 02 010 0000 СЧ
// ОБЩТОМ(М2)
// GENERATED/FROM-LST resurs.lst:2358 N_GEN 2296 КОМАНДА 15 026 0000 СД
// КТОМ-1(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// COMMENT-SOURCE resurs.be:2240 ЕСЛИ НЕ 0 – К300
// COMMENT-SOURCE resurs.be:2241 МЕТКА
// COMMENT-SOURCE resurs.be:2242 ЗАГРУЗИТЬ ОБЩТОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010007165263453
    emit_word(W_0962, f);
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST resurs.lst:2359 N_GEN 2297 КОМАНДА 00 036 0056 СДА 64-18
// БЫЛО (М16)
// GENERATED/FROM-LST resurs.lst:2360 N_GEN 2298 КОМАНДА 07 013 0033 10033 СЛЦ
// РЯ3
// COMMENT-SOURCE resurs.be:2243 СДВИГ
// COMMENT-SOURCE resurs.be:2244 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005634130033
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST resurs.lst:2361 N_GEN 2299 КОМАНДА 00 011 0000 И Е34П25
// GENERATED/FROM-LST resurs.lst:2362 N_GEN 2300 КОМАНДА 07 000 0032 10032 ЗП
// РЯ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е34П25=000517 +extra 10000
// COMMENT-SOURCE resurs.be:2245 СЛОЖИТЬ С РЯ3
// COMMENT-SOURCE resurs.be:2246 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051734000032
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST resurs.lst:2363 N_GEN 2301 КОМАНДА 00 010 0000 СЧ ВСЕЕД
// GENERATED/FROM-LST resurs.lst:2364 N_GEN 2302 КОМАНДА 00 012 0000 НТЖ Е34П25
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е34П25=000517 +extra 20000
// COMMENT-SOURCE resurs.be:2247 СОХРАНИТЬ В РЯ2
// COMMENT-SOURCE resurs.be:2248 ЗАГРУЗИТЬ ВСЕЕД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016300120517
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST resurs.lst:2365 N_GEN 2303 КОМАНДА 07 011 0033 10033 И РЯ3
// GENERATED/FROM-LST resurs.lst:2366 N_GEN 2304 КОМАНДА 07 015 0032 10032 ИЛИ
// РЯ2
// COMMENT-SOURCE resurs.be:2249 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE resurs.be:2250 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411003334150032
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST resurs.lst:2367 N_GEN 2305 КОМАНДА 00 015 0161 ИЛИ Е2
// ПОДВОД БЕЗ ОТВЕТА
// GENERATED/FROM-LST resurs.lst:2368 N_GEN 2306 КОМАНДА 07 30 01711 11711 ПБ
// ПОДВ2
// COMMENT-SOURCE resurs.be:2251 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:2252 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015016137001711
    emit_word(W_0967, f);
    // === SECTION: ПОДВОТ ===
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST resurs.lst:2369 N_GEN 2307 КОМАНДА 00 015 0141 ПОДВОТ ИЛИ
// Е18
// GENERATED/FROM-LST resurs.lst:2370 N_GEN 2308 КОМАНДА 07 015 0033 10033 ИЛИ
// РЯ3
// COMMENT-SOURCE resurs.be:2253 ПЕРЕХОД К ПОДВ2
// COMMENT-SOURCE resurs.be:2254 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014134150033
    emit_word(W_0968, f);
    // === SECTION: ПОДВ2 ===
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST resurs.lst:2371 N_GEN 2309 КОМАНДА 07 000 0033 10033 ПОДВ2
// ЗП РЯ3
// GENERATED/FROM-LST resurs.lst:2372 N_GEN 2310 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE resurs.be:2255 ОБЪЕДИНИТЬ
// COMMENT-SOURCE resurs.be:2256 СОХРАНИТЬ В РЯ3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003373105176
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST resurs.lst:2373 N_GEN 2311 КОМАНДА 07 000 0032 10032 ЗП
// РЯ2
// GENERATED/FROM-LST resurs.lst:2374 N_GEN 2312 КОМАНДА 07 010 0033 10033 СЧ
// РЯ3
// COMMENT-SOURCE resurs.be:2257 ВЫЗОВ ФИЗОБМ
// COMMENT-SOURCE resurs.be:2258 СОХРАНИТЬ В РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003234100033
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST resurs.lst:2375 N_GEN 2313 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST resurs.lst:2376 N_GEN 2314 КОМАНДА 07 26 00051 10051 ПО
// К300
// COMMENT-SOURCE resurs.be:2259 ЗАГРУЗИТЬ РЯ3
// COMMENT-SOURCE resurs.be:2260 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016236600051
    emit_word(W_0971, f);
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST resurs.lst:2377 N_GEN 2315 КОМАНДА 07 010 0032 10032 СЧ
// РЯ2
// GENERATED/FROM-LST resurs.lst:2378 N_GEN 2316 КОМАНДА 07 30 01527 11527 ПБ
// ОЖИД1
// COMMENT-SOURCE resurs.be:2261 ЕСЛИ 0 – К300
// COMMENT-SOURCE resurs.be:2262 ЗАГРУЗИТЬ РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003237001527
    emit_word(W_0972, f);
    // === SECTION: Э52 ===
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST resurs.lst:2383 N_GEN 2321 КОМАНДА 10 010 0044 Э52 СЧ
// 36(М10)
// GENERATED/FROM-LST resurs.lst:2385 N_GEN 2323 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE resurs.be:2263 ПЕРЕХОД К ОЖИД1
// COMMENT-SOURCE resurs.be:2266 Э52 – ОБРАБОТКА Э52
// COMMENT-SOURCE resurs.be:2268 ЗАГРУЗИТЬ 36-Е
// COMMENT-SOURCE resurs.be:2269 УСЛОВНАЯ КОМПИЛЯЦИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004400400011
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST resurs.lst:2386 N_GEN 2324 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST resurs.lst:2387 N_GEN 2325 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE resurs.be:2270 СОХРАНИТЬ В М11
// COMMENT-SOURCE resurs.be:2271 ЗАГРУЗИТЬ ПРЕДЕЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204000110124
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST resurs.lst:2388 N_GEN 2326 КОМАНДА 00+23 00031 МОД
// ТУС-1+’31’ ОСА
// GENERATED/FROM-LST resurs.lst:2389 N_GEN 2327 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE resurs.be:2272 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE resurs.be:2273 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230215316400000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST resurs.lst:2390 N_GEN 2328 КОМАНДА 03 27 0000 ПЕ
// ВИХ-ОСА(М3)
// GENERATED/FROM-LST resurs.lst:2391 N_GEN 2329 КОМАНДА 03 24 00044 УИА 36(М3)
// GENERATED/FROM-LST/N2 L: +ОСА/ВИХ=042344 -ОСА/ОСА=040000 +extra 00000
// COMMENT-SOURCE resurs.be:2274 М3=АДРЕС
// COMMENT-SOURCE resurs.be:2275 ЕСЛИ НЕ 0 – ВИХ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1670234416400044
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST resurs.lst:2392 N_GEN 2330 КОМАНДА 07 30 01206 11206 .Э52
// ПБ ВЫХОШ
// COMMENT-SOURCE resurs.be:2276 КОД ОШИБКИ 36
// COMMENT-SOURCE resurs.be:2277 ПЕРЕХОД К ВЫХОШ
// COMMENT-SOURCE resurs.be:2280 С – КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700120602200000
    emit_word(W_0977, f);
    // === SECTION: С ===
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST resurs.lst:2398 N_GEN 2335 КОМАНДА 00 24 00002 С УИА 2
// GENERATED/FROM-LST resurs.lst:2399 N_GEN 2336 КОМАНДА 04 010 2377 СЧ 1279(М4)
// COMMENT-SOURCE resurs.be:2282 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000220102377
    emit_word(W_0978, f);
    // === SECTION: РС ===
    // --- WORD 0979 @ 011723 ---
// COMMENT-SOURCE resurs.be:2283 ЧТЕНИЕ
// COMMENT-SOURCE resurs.be:2286 РАБОЧИЕ ЯЧЕЙКИ И КОНСТАНТЫ
// COMMENT-SOURCE resurs.be:2288 РАБОЧАЯ ЯЧЕЙКА (СОСТОЯНИЕ МД)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0979, f);
    // === SECTION: НМБ ===
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST resurs.lst:2405 N_GEN 2342 КОМАНДА 0003777600 000000 НМБ
// КОНД М25В’17777’
// COMMENT-SOURCE resurs.be:2289 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003777600000000
    emit_word(W_0980, f);
    // === SECTION: СК ===
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST resurs.lst:2406 N_GEN 2343 КОМАНДА 7777777770 077777 СК
// КОНД В’-1’М15В’77’
// COMMENT-SOURCE resurs.be:2290 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777770077777
    emit_word(W_0981, f);
    // === SECTION: НЕЧСЛ ===
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST resurs.lst:2407 N_GEN 2344 КОМАНДА 0000000000 000000 НЕЧСЛ
// КОНД В’0’
// COMMENT-SOURCE resurs.be:2291 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0982, f);
    // === SECTION: КОБМ ===
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST resurs.lst:2408 N_GEN 2345 КОМАНДА 0000000000 000000 КОБМ
// КОНД В’0’
// COMMENT-SOURCE resurs.be:2292 ПРИЗНАК ОБМЕНА С МБ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0983, f);
    // === SECTION: ВХ ===
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST resurs.lst:2409 N_GEN 2346 КОМАНДА 0000000000 000001 ВХ
// КОНД В’1’
// COMMENT-SOURCE resurs.be:2293 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST resurs.lst:2410 N_GEN 2347 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE resurs.be:2294 РЕЗЕРВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// COMMENT-SOURCE resurs.be:2295 РАБОЧИЕ ЯЧЕЙКИ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0986, f);
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0989, f);
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0990, f);
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// COMMENT-SOURCE resurs.be:2296 РАБОЧИЕ ЯЧЕЙКИ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0998, f);
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0999, f);
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1000, f);
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1001, f);
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1002, f);
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1003, f);
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1004, f);
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1005, f);
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1006, f);
    // --- WORD 1007 @ 011757 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1007, f);
    // --- WORD 1008 @ 011760 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1008, f);
    // --- WORD 1009 @ 011761 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1009, f);
    // --- WORD 1010 @ 011762 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 011763 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 011764 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 011765 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1013, f);
    // --- WORD 1014 @ 011766 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1014, f);
    // --- WORD 1015 @ 011767 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1015, f);
    // --- WORD 1016 @ 011770 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1016, f);
    // --- WORD 1017 @ 011771 ---
// GENERATED/FROM-LST: no resurs.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1017, f);
    // === SECTION: АБЗ ===
    // --- WORD 1018 @ 011772 ---
// GENERATED/FROM-LST resurs.lst:2413 N_GEN 2350 КОМАНДА 0000000000 006007 АБЗ
// КОНД М10В’3’В’7’
// COMMENT-SOURCE resurs.be:2297 МАСКА АБЗАЦА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000006007
    emit_word(W_1018, f);
    // === SECTION: ОШИНФС ===
    // --- WORD 1019 @ 011773 ---
// GENERATED/FROM-LST resurs.lst:2414 N_GEN 2351 КОМАНДА 0000000000 000000
// ОШИНФС КОНД В’0’
// COMMENT-SOURCE resurs.be:2298 ПРИЗНАК ОШИБКИ ИНФ. СЛОВА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1019, f);
    // === SECTION: КС ===
    // --- WORD 1020 @ 011774 ---
// COMMENT-SOURCE resurs.be:2299 МАСКА
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 2200000001777777
    emit_word(W_1020, f);
    // === SECTION: ЗОН ===
    // --- WORD 1021 @ 011775 ---
// GENERATED/FROM-LST resurs.lst:2417 N_GEN 2355 КОМАНДА 0000777000 400000 ЗОН
// КОНД М24В’7770’М17В’1’
// COMMENT-SOURCE resurs.be:2300 МАСКА
// COMMENT-SOURCE resurs.be:2301 КУС ЗОНЫ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_1021, f);
    // === SECTION: С17 ===
    // --- WORD 1022 @ 011776 ---
// GENERATED/FROM-LST resurs.lst:2418 N_GEN 2356 КОМАНДА 0000000000 000000 С17
// КОНД В’0’
// COMMENT-SOURCE resurs.be:2302 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1022, f);
    // === SECTION: Е27П21 ===
    // --- WORD 1023 @ 011777 ---
// GENERATED/FROM-LST resurs.lst:2421 N_GEN 2357 КОМАНДА 0000000774 000000
// Е27П21 КОНД М20В’177’
// COMMENT-SOURCE resurs.be:2303 МАСКА
// COMMENT-SOURCE resurs.be:2343 В ВАШЕМ ФИНИШЕ ОШИБКА ИЛИ ЕГО НЕТ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000774000000
    emit_word(W_1023, f);
    fclose(f);
    return 0;
}
