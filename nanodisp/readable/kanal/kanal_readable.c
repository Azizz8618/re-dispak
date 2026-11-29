// kanal_readable.c - editable C source for КАНАЛ (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/kanal.lst
// SHA256 LST : de24102343c2256eed4c08d0346f613986fa54b38077f9e561b3952e0298de33
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/kanal.be
// SHA256 BE  : c20e78201c9c16c0fa92fbb773f305070fa13998d7fb591511e146af9515aca1
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/kanal.be.tab
// SHA256 TAB : 7e43e69f309d427a3dc9c150d8075061fde14ffd906cef32b1a0aac49278c3bc
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kanal.from_nano.bin
// SHA256 REF : b2daaa79b45e8a8ddbd1b9b1cc76789ad6ac3fc768c22e8747b4daba14de43c2
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kanal.etalon.bin
// SHA256 ETALON:
// b2daaa79b45e8a8ddbd1b9b1cc76789ad6ac3fc768c22e8747b4daba14de43c2
// ЗОНА зонгп 430754 (0754, cache G0754-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01766 (1014 words, 6084 bytes), base 020000(8), src 'kanal'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: kanal.lst / kanal.be; owner/address from kanal.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/kanal.readable.c.bin";
static const char *SYM_T = "Т"; // owner ХЛАМ; kanal.be ВНЕШ
static const char *SYM_L = "Л"; // owner БОЭК1; kanal.be ВНЕШ
static const char *SYM_SDKA = "СДКА"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_SSTBD = "ССТБД"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_TBDTR = "ТБДТР"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_TBDMB = "ТБДМБ"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHKANU = "ШКАНУ"; // owner В3В4; kanal.be ВНЕШ
static const char *SYM_SDT = "СДТ"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_YACHK = "ЯЧК"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_YACHTR = "ЯЧТР"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_YACHCHTR = "ЯЧЧТР"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_CHPZ = "ЧПЗ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner БОЭК1; kanal.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_YACHZF = "ЯЧЗФ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_YACHOPR = "ЯЧОПР"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_YACHEK = "ЯЧЭК"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner БОЭК1; kanal.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_EZAKP = "ЕЗАКП"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_MASGL = "МАСГЛ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHPEG = "ШПЭГ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_EPI = "ЕПИ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHP = "ШП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_EKA = "ЕКА"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_EOPR = "ЕОПР"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_EZF = "ЕЗФ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_EVAMOS = "ЕВАМОS"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_EMARS = "ЕМАРС"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_MINZ = "МИНЗ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_PAK = "ПАК"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_KLYUCHRZ = "КЛЮЧРЗ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_LISTA = "ЛИСТА"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TZFSTR = "ТЗФСТР"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHZNMBO = "ШЗНМБО"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_KSVZ = "КСВЗ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_NRE = "НРЕ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_KLYUCH = "КЛЮЧ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SH1M = "Ш1М"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TUMB6 = "ТУМБ6"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SHSBROS = "ШСБРОС"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E31P17 = "Е31П17"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_OSSTBD = "ОССТБД"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_KOK = "КОК"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_GRANB = "ГРАНЬБ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_MAKZ = "МАКЗ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E48P24 = "Е48П24"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_E1P23 = "Е1П23"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_KDD = "КДД"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_LPROTS = "ЛПРОЦ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_AVRASP = "АВРАСП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; kanal.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_ZANPR = "ЗАНПР"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; kanal.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; kanal.be ВНЕШ
static const char *SYM_ANVO1E = "АНВО1Е"; // owner ВЗУ; kanal.be ВНЕШ
static const char *SYM_PRKA = "ПРКА"; // owner ВЗУ; kanal.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner РЕСУРС; kanal.be ВНЕШ
static const char *SYM_RP = "РП"; // owner РЕСУРС; kanal.be ВНЕШ
static const char *SYM_VYKHOD = "ВЫХОД"; // owner РЕСУРС; kanal.be ВНЕШ
static const char *SYM_ESPOD = "ЕСПОД"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_NETZAD = "НЕТЗАД"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_CHTK = "ЧТК"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_KONE = "КОНЭ"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_KSH = "КШ"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_KAT = "КАТ"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_OSH1 = "ОШ1"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_KHOROSHO = "ХОРОШО"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_MUZA = "МУЗА"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_SARSM = "САРСМ"; // owner РЕСУРС; kanal.be ВНЕШ
static const char *SYM_NETL = "НЕТЛ"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_NLP = "НЛП"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_EK63 = "ЭК63"; // owner ЭКГДР; kanal.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; kanal.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; kanal.be ВНЕШ
static const char *SYM_UPRI1 = "УПРИ1"; // owner ХЛАМ; kanal.be ВНЕШ
static const char *SYM_PROKAN = "ПРОКАН"; // owner ХЛАМ; kanal.be ВНЕШ
static const char *SYM_ME63 = "МЭ63"; // owner ХЛАМ; kanal.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; kanal.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; kanal.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; kanal.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; kanal.be ВНЕШ
static const char *SYM_AKTBD = "АКТБД"; // owner КИТ; kanal.be ВНЕШ
static const char *SYM_VPPS = "ВППС"; // owner КИТ; kanal.be ВНЕШ
static const char *SYM_SHKGR = "ШКГР"; // owner ГРУППА; kanal.be ВНЕШ
static const char *SYM_RYAOD = "РЯОД"; // owner ДИСКИ; kanal.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; kanal.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; kanal.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; kanal.be ВНЕШ
static const char *SYM_EKO = "ЭКО"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHKE71 = "ШКЭ71"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHKVE71 = "ШКВЭ71"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHKVYD = "ШКВЫД"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHKZAPR = "ШКЗАПР"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; kanal.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; kanal.be ВНЕШ
static const char *TEXT_00 = "2 _ . + _ _";
// N_GEN 0229 kanal.lst:246 OBJECT 0040001602400000 [PROVED]
static const char *TEXT_01 = "А^ 0^ S _ )^ /";
// N_GEN 0233 kanal.lst:250 OBJECT 5010011000111414 [TESTED]
static const char *TEXT_02 = "2 _ . + _ _";
// N_GEN 0249 kanal.lst:266 OBJECT 0040001602400000 [PROVED]
static const char *TEXT_03 = "_ 5^ З^ А^ ⏨^ N";
// N_GEN 0255 kanal.lst:272 OBJECT 0010264750110105 [TESTED]
static const char *TEXT_04 = "А^ _ N + _ 3";
// N_GEN 0259 kanal.lst:278 OBJECT 5000010502400003 [TESTED]
static const char *TEXT_05 = "2 А 9 ― _ 5";
// N_GEN 0261 kanal.lst:280 OBJECT 0042001126200005 [PROVED]
static const char *TEXT_06 = "А^ 0^ N _ =^ И^";
// N_GEN 0271 kanal.lst:290 OBJECT 5010010500112650 [TESTED]
static const char *TEXT_07 = "А^ 0^ И _ ⏨^ ∧";
// N_GEN 0283 kanal.lst:302 OBJECT 5010005000110121 [TESTED]
static const char *TEXT_08 = "2 _ . + _ _";
// N_GEN 0301 kanal.lst:320 OBJECT 0040001602400000 [PROVED]
static const char *TEXT_09 = "_ =^ И^ А^ ⏨^ N";
// N_GEN 0309 kanal.lst:328 OBJECT 0011265050110105 [TESTED]
static const char *TEXT_10 = "А^ А^ N \" _ -";
// N_GEN 0311 kanal.lst:330 OBJECT 5012010527000013 [TESTED]
static const char *TEXT_11 = "А^ ∨^ N \" _ -";
// N_GEN 0315 kanal.lst:334 OBJECT 5015010527000013 [TESTED]
static const char *TEXT_12 = "* _ ⩾ ␤^ 0^ _";
// N_GEN 0335 kanal.lst:356 OBJECT 0620011777100000 [TESTED]
static const char *TEXT_13 = "_ 1^ Е ⏨^ ⏨^ I";
// N_GEN 0337 kanal.lst:358 OBJECT 0010044544110102 [TESTED]
static const char *TEXT_14 = "! 0^ И 9 _ _";
// N_GEN 0341 kanal.lst:362 OBJECT 2670005002200000 [PROVED]
static const char *TEXT_15 = "_ 1^ W ≠ 3 Д^";
// N_GEN 0346 kanal.lst:368 OBJECT 0010051307001644 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: kanal.lst КОМАНДА/N ГЕН; kanal.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1014 // ДЛИНА ПРОГ=01766
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000004_T = 4; // 0000004(8) Т owner ХЛАМ; kanal.be ВНЕШ
static const int A_000012_L = 10; // 0000012(8) Л owner БОЭК1; kanal.be ВНЕШ
static const int A_000012_SDKA = 10;
// 0000012(8) СДКА owner СОСТАВ; kanal.be ВНЕШ
static const int A_000020_SSTBD = 16;
// 0000020(8) ССТБД owner СОСТАВ; kanal.be ВНЕШ
static const int A_000024_TBDTR = 20;
// 0000024(8) ТБДТР owner СОСТАВ; kanal.be ВНЕШ
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; kanal.be ВНЕШ
static const int A_000031_TBDMB = 25;
// 0000031(8) ТБДМБ owner СОСТАВ; kanal.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; kanal.be ВНЕШ
static const int A_000033_SHKANU = 27;
// 0000033(8) ШКАНУ owner В3В4; kanal.be ВНЕШ
static const int A_000037_SDT = 31;
// 0000037(8) СДТ owner СОСТАВ; kanal.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; kanal.be ВНЕШ
static const int A_000050_YACHK = 40;
// 0000050(8) ЯЧК owner СОСТАВ; kanal.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; kanal.be ВНЕШ
static const int A_000051_YACHTR = 41;
// 0000051(8) ЯЧТР owner СОСТАВ; kanal.be ВНЕШ
static const int A_000052_YACHCHTR = 42;
// 0000052(8) ЯЧЧТР owner СОСТАВ; kanal.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; kanal.be ВНЕШ
static const int A_000057_CHPZ = 47;
// 0000057(8) ЧПЗ owner ДИСП70; kanal.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner БОЭК1; kanal.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner ДИСП70; kanal.be ВНЕШ
static const int A_000066_YACHZF = 54;
// 0000066(8) ЯЧЗФ owner ДИСП70; kanal.be ВНЕШ
static const int A_000066_YACHOPR = 54;
// 0000066(8) ЯЧОПР owner ДИСП70; kanal.be ВНЕШ
static const int A_000066_YACHEK = 54;
// 0000066(8) ЯЧЭК owner ДИСП70; kanal.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; kanal.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; kanal.be ВНЕШ
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner БОЭК1; kanal.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; kanal.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; kanal.be ВНЕШ
static const int A_000104_EZAKP = 68;
// 0000104(8) ЕЗАКП owner МОТТ; kanal.be ВНЕШ
static const int A_000105_MASGL = 69;
// 0000105(8) МАСГЛ owner ДИСП70; kanal.be ВНЕШ
static const int A_000110_SHPEG = 72;
// 0000110(8) ШПЭГ owner ДИСП70; kanal.be ВНЕШ
static const int A_000112_EPI = 74;
// 0000112(8) ЕПИ owner ДИСП70; kanal.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; kanal.be ВНЕШ
static const int A_000115_INF = 77;
// 0000115(8) ИНФ owner ДИСП70; kanal.be ВНЕШ
static const int A_000116_SHP = 78; // 0000116(8) ШП owner ДИСП70; kanal.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; kanal.be ВНЕШ
static const int A_000121_EKA = 81;
// 0000121(8) ЕКА owner СОСТАВ; kanal.be ВНЕШ
static const int A_000130_EOPR = 88;
// 0000130(8) ЕОПР owner ДИСП70; kanal.be ВНЕШ
static const int A_000134_EZF = 92;
// 0000134(8) ЕЗФ owner ДИСП70; kanal.be ВНЕШ
static const int A_000137_EVAMOS = 95;
// 0000137(8) ЕВАМОS owner ДИСП70; kanal.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; kanal.be ВНЕШ
static const int A_000157_EMARS = 111;
// 0000157(8) ЕМАРС owner СОСТАВ; kanal.be ВНЕШ
static const int A_000162_MINZ = 114;
// 0000162(8) МИНЗ owner ДИСП70; kanal.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; kanal.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; kanal.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; kanal.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; kanal.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; kanal.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; kanal.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; kanal.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; kanal.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; kanal.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; kanal.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; kanal.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; kanal.be ВНЕШ
static const int A_000323_PAK = 211;
// 0000323(8) ПАК owner ДИСП70; kanal.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; kanal.be ВНЕШ
static const int A_000404_KLYUCHRZ = 260;
// 0000404(8) КЛЮЧРЗ owner ДИСП70; kanal.be ВНЕШ
static const int A_000407_LISTA = 263;
// 0000407(8) ЛИСТА owner ДИСП70; kanal.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; kanal.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; kanal.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; kanal.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; kanal.be ВНЕШ
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; kanal.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; kanal.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; kanal.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; kanal.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; kanal.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; kanal.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; kanal.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; kanal.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; kanal.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; kanal.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; kanal.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; kanal.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; kanal.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; kanal.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; kanal.be ВНЕШ
static const int A_001030_TZFSTR = 536;
// 0001030(8) ТЗФСТР owner ДИСП70; kanal.be ВНЕШ
static const int A_001050_SHZNMBO = 552;
// 0001050(8) ШЗНМБО owner ДИСП70; kanal.be ВНЕШ
static const int A_001130_TMB = 600;
// 0001130(8) ТМБ owner ДИСП70; kanal.be ВНЕШ
static const int A_001151_KSVZ = 617;
// 0001151(8) КСВЗ owner ДИСП70; kanal.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; kanal.be ВНЕШ
static const int A_001165_NRE = 629;
// 0001165(8) НРЕ owner ДИСП70; kanal.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; kanal.be ВНЕШ
static const int A_001410_KLYUCH = 776;
// 0001410(8) КЛЮЧ owner ДИСП70; kanal.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; kanal.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; kanal.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; kanal.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; kanal.be ВНЕШ
static const int A_002041_SH1M = 1057;
// 0002041(8) Ш1М owner ДИСП70; kanal.be ВНЕШ
static const int A_002057_TR4 = 1071;
// 0002057(8) ТР4 owner ДИСП70; kanal.be ВНЕШ
static const int A_002060_TR5 = 1072;
// 0002060(8) ТР5 owner ДИСП70; kanal.be ВНЕШ
static const int A_002061_TUMB6 = 1073;
// 0002061(8) ТУМБ6 owner ДИСП70; kanal.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; kanal.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; kanal.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; kanal.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; kanal.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; kanal.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; kanal.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; kanal.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; kanal.be ВНЕШ
static const int A_003001_SHSBROS = 1537;
// 0003001(8) ШСБРОС owner ДИСП70; kanal.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; kanal.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; kanal.be ВНЕШ
static const int A_003070_E31P17 = 1592;
// 0003070(8) Е31П17 owner ДИСП70; kanal.be ВНЕШ
static const int A_003071_OSSTBD = 1593;
// 0003071(8) ОССТБД owner ДИСП70; kanal.be ВНЕШ
static const int A_003072_KOK = 1594;
// 0003072(8) КОК owner ДИСП70; kanal.be ВНЕШ
static const int A_003232_GRANB = 1690;
// 0003232(8) ГРАНЬБ owner ДИСП70; kanal.be ВНЕШ
static const int A_003273_MAKZ = 1723;
// 0003273(8) МАКЗ owner ДИСП70; kanal.be ВНЕШ
static const int A_003310_E48P24 = 1736;
// 0003310(8) Е48П24 owner ДИСП70; kanal.be ВНЕШ
static const int A_003311_E1P23 = 1737;
// 0003311(8) Е1П23 owner ДИСП70; kanal.be ВНЕШ
static const int A_003363_KDD = 1779;
// 0003363(8) КДД owner ДИСП70; kanal.be ВНЕШ
static const int A_003456_LPROTS = 1838;
// 0003456(8) ЛПРОЦ owner ДИСП70; kanal.be ВНЕШ
static const int A_003573_AVRASP = 1915;
// 0003573(8) АВРАСП owner ДИСП70; kanal.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; kanal.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; kanal.be ВНЕШ
static const int A_004325_ZANPR = 2261;
// 0004325(8) ЗАНПР owner ДИСП70; kanal.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; kanal.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; kanal.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; kanal.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; kanal.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; kanal.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; kanal.be ВНЕШ
static const int A_005420_ANVO1E = 2832;
// 0005420(8) АНВО1Е owner ВЗУ; kanal.be ВНЕШ
static const int A_006527_PRKA = 3415;
// 0006527(8) ПРКА owner ВЗУ; kanal.be ВНЕШ
static const int A_010031_RYA1 = 4121;
// 0010031(8) РЯ1 owner РЕСУРС; kanal.be ВНЕШ
static const int A_010037_RP = 4127;
// 0010037(8) РП owner РЕСУРС; kanal.be ВНЕШ
static const int A_010070_VYKHOD = 4152;
// 0010070(8) ВЫХОД owner РЕСУРС; kanal.be ВНЕШ
static const int A_010117_ESPOD = 4175;
// 0010117(8) ЕСПОД owner ЭКГДР; kanal.be ВНЕШ
static const int A_010127_NETZAD = 4183;
// 0010127(8) НЕТЗАД owner ЭКГДР; kanal.be ВНЕШ
static const int A_010247_RYA = 4263;
// 0010247(8) РЯ owner ЭКГДР; kanal.be ВНЕШ
static const int A_010372_CHTK = 4346;
// 0010372(8) ЧТК owner ЭКГДР; kanal.be ВНЕШ
static const int A_010552_KONE = 4458;
// 0010552(8) КОНЭ owner ЭКГДР; kanal.be ВНЕШ
static const int A_010754_KSH = 4588;
// 0010754(8) КШ owner ЭКГДР; kanal.be ВНЕШ
static const int A_010755_KAT = 4589;
// 0010755(8) КАТ owner ЭКГДР; kanal.be ВНЕШ
static const int A_011010_OSH1 = 4616;
// 0011010(8) ОШ1 owner ЭКГДР; kanal.be ВНЕШ
static const int A_011121_KHOROSHO = 4689;
// 0011121(8) ХОРОШО owner ЭКГДР; kanal.be ВНЕШ
static const int A_011340_MUZA = 4832;
// 0011340(8) МУЗА owner ЭКГДР; kanal.be ВНЕШ
static const int A_011352_SARSM = 4842;
// 0011352(8) САРСМ owner РЕСУРС; kanal.be ВНЕШ
static const int A_011477_NETL = 4927;
// 0011477(8) НЕТЛ owner ЭКГДР; kanal.be ВНЕШ
static const int A_011565_NLP = 4981;
// 0011565(8) НЛП owner ЭКГДР; kanal.be ВНЕШ
static const int A_011662_EK63 = 5042;
// 0011662(8) ЭК63 owner ЭКГДР; kanal.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; kanal.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; kanal.be ВНЕШ
static const int A_066656_UPRI1 = 28078;
// 0066656(8) УПРИ1 owner ХЛАМ; kanal.be ВНЕШ
static const int A_067725_PROKAN = 28629;
// 0067725(8) ПРОКАН owner ХЛАМ; kanal.be ВНЕШ
static const int A_067770_ME63 = 28664;
// 0067770(8) МЭ63 owner ХЛАМ; kanal.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; kanal.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; kanal.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; kanal.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; kanal.be ВНЕШ
static const int A_072354_AKTBD = 29932;
// 0072354(8) АКТБД owner КИТ; kanal.be ВНЕШ
static const int A_072721_VPPS = 30161;
// 0072721(8) ВППС owner КИТ; kanal.be ВНЕШ
static const int A_073032_SHKGR = 30234;
// 0073032(8) ШКГР owner ГРУППА; kanal.be ВНЕШ
static const int A_073427_RYAOD = 30487;
// 0073427(8) РЯОД owner ДИСКИ; kanal.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; kanal.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; kanal.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; kanal.be ВНЕШ
static const int A_076735_EKO = 32221;
// 0076735(8) ЭКО owner МОТТ; kanal.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; kanal.be ВНЕШ
static const int A_077005_SHKE71 = 32261;
// 0077005(8) ШКЭ71 owner МОТТ; kanal.be ВНЕШ
static const int A_077006_SHKVE71 = 32262;
// 0077006(8) ШКВЭ71 owner МОТТ; kanal.be ВНЕШ
static const int A_077010_SHKVYD = 32264;
// 0077010(8) ШКВЫД owner МОТТ; kanal.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; kanal.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; kanal.be ВНЕШ
static const int A_077020_SHKZAPR = 32272;
// 0077020(8) ШКЗАПР owner МОТТ; kanal.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; kanal.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; kanal.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; kanal.be ВНЕШ
static const long long W_0000 = 620460245999;
// N_GEN 0227 kanal.lst:244 OBJECT 0011016624001757 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0001 = 2199258791936;
// N_GEN 0229 kanal.lst:246 OBJECT 0040001602400000 [PROVED]
static const long long W_0002 = 246840361092099;
// N_GEN 0231 kanal.lst:248 OBJECT 7010000002402003 [PROVED]
static const long long W_0003 = 176472824255244;
// N_GEN 0233 kanal.lst:250 OBJECT 5010011000111414 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0004 = 88871188561992;
// N_GEN 0235 kanal.lst:252 OBJECT 2415175750000110 [TESTED] N2 R:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0005 = 551737361316;
// N_GEN 0241 kanal.lst:258 OBJECT 0010016607001644 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 00000
static const long long W_0006 = 2199258791936;
// N_GEN 0249 kanal.lst:266 OBJECT 0040001602400000 [PROVED]
static const long long W_0007 = 246840361092099;
// N_GEN 0251 kanal.lst:268 OBJECT 7010000002402003 [PROVED]
static const long long W_0008 = 2062260634607;
// N_GEN 0253 kanal.lst:270 OBJECT 0036005024001757 [PROVED]
static const long long W_0009 = 574042968133;
// N_GEN 0255 kanal.lst:272 OBJECT 0010264750110105 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 00000
static const long long W_0010 = 176610218136559;
// N_GEN 0257 kanal.lst:276 OBJECT 5012010524151757 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 20000
static const long long W_0011 = 175923018727427;
// N_GEN 0259 kanal.lst:278 OBJECT 5000010502400003 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0012 = 2336619036677;
// N_GEN 0261 kanal.lst:280 OBJECT 0042001126200005 [PROVED]
static const long long W_0013 = 257285721688525;
// N_GEN 0263 kanal.lst:282 OBJECT 7240000003004715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0014 = 176472773924264;
// N_GEN 0271 kanal.lst:290 OBJECT 5010010500112650 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0015 = 87977835405381;
// N_GEN 0273 kanal.lst:292 OBJECT 2400175750120105 [TESTED] N2 R:
// +ДИСП70/МАСГЛ=000105 +extra 20000
static const long long W_0016 = 175923023348719;
// N_GEN 0275 kanal.lst:294 OBJECT 5000010524101757 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0017 = 2062260634607;
// N_GEN 0277 kanal.lst:296 OBJECT 0036005024001757 [PROVED]
static const long long W_0018 = 176472824254582;
// N_GEN 0279 kanal.lst:298 OBJECT 5010011000110166 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0019 = 88871183320047;
// N_GEN 0281 kanal.lst:300 OBJECT 2415175724001757 [PROVED]
static const long long W_0020 = 176472287383633;
// N_GEN 0283 kanal.lst:302 OBJECT 5010005000110121 [TESTED] N2 L:
// +СОСТАВ/ЯЧК=000050 +extra 00000
static const long long W_0021 = 2062831113199;
// N_GEN 0285 kanal.lst:304 OBJECT 0036011224151757 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/СДКА=000012 +extra 60000
static const long long W_0022 = 895015977892;
// N_GEN 0287 kanal.lst:306 OBJECT 0015014307001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0023 = 2063066726417;
// N_GEN 0293 kanal.lst:312 OBJECT 0036013027000021 [PROVED]
static const long long W_0024 = 2199258791936;
// N_GEN 0301 kanal.lst:320 OBJECT 0040001602400000 [PROVED]
static const long long W_0025 = 246840361092099;
// N_GEN 0303 kanal.lst:322 OBJECT 7010000002402003 [PROVED]
static const long long W_0026 = 87977824915523;
// N_GEN 0305 kanal.lst:324 OBJECT 2400175700110103 [PROVED]
static const long long W_0027 = 100056066720751;
// N_GEN 0307 kanal.lst:326 OBJECT 2660003624101757 [PROVED]
static const long long W_0028 = 642779222085;
// N_GEN 0309 kanal.lst:328 OBJECT 0011265050110105 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0029 = 176610218868747;
// N_GEN 0311 kanal.lst:330 OBJECT 5012010527000013 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 20000
static const long long W_0030 = 88527580730792;
// N_GEN 0313 kanal.lst:332 OBJECT 2410175700112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0031 = 176816377298955;
// N_GEN 0315 kanal.lst:334 OBJECT 5015010527000013 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 50000
static const long long W_0032 = 551619920804;
// N_GEN 0322 kanal.lst:343 OBJECT 0010015707001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0033 = 560276964260;
// N_GEN 0328 kanal.lst:349 OBJECT 0010116307001644 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0034 = 27489132642304;
// N_GEN 0335 kanal.lst:356 OBJECT 0620011777100000 [TESTED] N2 L:
// +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0035 = 554681012290;
// N_GEN 0337 kanal.lst:358 OBJECT 0010044544110102 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0036 = 100056095036143;
// N_GEN 0339 kanal.lst:360 OBJECT 2660004000111357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 10000
static const long long W_0037 = 100605985619968;
// N_GEN 0341 kanal.lst:362 OBJECT 2670005002200000 [PROVED]
static const long long W_0038 = 555310908324;
// N_GEN 0346 kanal.lst:368 OBJECT 0010051307001644 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0039 = 108027176960010;
// N_GEN 0353 kanal.lst:375 OBJECT 3044001140440012 [PROVED]
static const long long W_0040 = 151183015149568;
// N_GEN 0355 kanal.lst:377 OBJECT 4230001172400000 [PROVED]
static const long long W_0041 = 10995131256827;
// N_GEN 0357 kanal.lst:379 OBJECT 0240000071107773 [PROVED]
static const long long W_0042 = 11012346515544;
// N_GEN 0359 kanal.lst:381 OBJECT 0240200300110130 [PROVED]
static const long long W_0043 = 100056120311821;
// N_GEN 0361 kanal.lst:383 OBJECT 2660004140440015 [PROVED]
static const long long W_0044 = 580601572782;
// N_GEN 0363 kanal.lst:385 OBJECT 0010345643166656 [TESTED] N2 L:
// +ДИСП70/ЛПРОЦ=003456 +extra 00000
static const long long W_0045 = 231172467196928;
// N_GEN 0365 kanal.lst:387 OBJECT 6444001062402000 [PROVED]
static const long long W_0046 = 2336613257283;
// N_GEN 0367 kanal.lst:389 OBJECT 0042001100150103 [PROVED]
static const long long W_0047 = 1036815274048;
// N_GEN 0369 kanal.lst:391 OBJECT 0017054700310100 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 70000
static const long long W_0048 = 2199270871054;
// N_GEN 0371 kanal.lst:393 OBJECT 0040001660450016 [PROVED]
static const long long W_0049 = 106103988854850;
// N_GEN 0373 kanal.lst:395 OBJECT 3010010244120102 [PROVED]
static const long long W_0050 = 100056445911520;
// N_GEN 0375 kanal.lst:397 OBJECT 2660006472500740 [PROVED]
static const long long W_0051 = 222651121991680;
// N_GEN 0377 kanal.lst:399 OBJECT 6250000102200000 [PROVED]
static const long long W_0052 = 10995162448894;
// N_GEN 0378 kanal.lst:401 OBJECT 0240000260101776 [PROVED]
static const long long W_0053 = 10995176083522;
// N_GEN 0380 kanal.lst:403 OBJECT 0240000344110102 [PROVED]
static const long long W_0054 = 240243263111224;
// N_GEN 0382 kanal.lst:407 OBJECT 6647777626700070 [PROVED]
static const long long W_0055 = 554002285476;
// N_GEN 0388 kanal.lst:413 OBJECT 0010037507001644 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0056 = 178396029026309;
// N_GEN 0394 kanal.lst:419 OBJECT 5044001774100005 [PROVED]
static const long long W_0057 = 631566762993;
// N_GEN 0396 kanal.lst:421 OBJECT 0011141424001761 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0058 = 10995165102080;
// N_GEN 0402 kanal.lst:427 OBJECT 0240000272200000 [PROVED]
static const long long W_0059 = 229248208601091;
// N_GEN 0404 kanal.lst:429 OBJECT 6410000202400003 [PROVED]
static const long long W_0060 = 263882796499002;
// N_GEN 0406 kanal.lst:431 OBJECT 7400000026200072 [PROVED]
static const long long W_0061 = 245740849463298;
// N_GEN 0408 kanal.lst:433 OBJECT 6770000002400002 [PROVED]
static const long long W_0062 = 246840411422723;
// N_GEN 0410 kanal.lst:435 OBJECT 7010000302400003 [PROVED]
static const long long W_0063 = 642784428032;
// N_GEN 0412 kanal.lst:437 OBJECT 0011265074000000 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0064 = 10995164545027;
// N_GEN 0414 kanal.lst:439 OBJECT 0240000270100003 [PROVED]
static const long long W_0065 = 2063061352451;
// N_GEN 0416 kanal.lst:441 OBJECT 0036013002400003 [PROVED]
static const long long W_0066 = 263882804985852;
// N_GEN 0418 kanal.lst:443 OBJECT 7400000066477774 [PROVED]
static const long long W_0067 = 10995165102084;
// N_GEN 0420 kanal.lst:445 OBJECT 0240000272200004 [PROVED]
static const long long W_0068 = 229248242155523;
// N_GEN 0422 kanal.lst:447 OBJECT 6410000402400003 [PROVED]
static const long long W_0069 = 263882796499011;
// N_GEN 0424 kanal.lst:449 OBJECT 7400000026200103 [PROVED]
static const long long W_0070 = 245740854084593;
// N_GEN 0426 kanal.lst:451 OBJECT 6770000024101761 [PROVED]
static const long long W_0071 = 898111635461;
// N_GEN 0428 kanal.lst:453 OBJECT 0015043350000005 [TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 50000
static const long long W_0072 = 176472220360789;
// N_GEN 0430 kanal.lst:455 OBJECT 5010004400360125 [PROVED]
static const long long W_0073 = 2062316208164;
// N_GEN 0432 kanal.lst:457 OBJECT 0036005350000044 [PROVED]
static const long long W_0074 = 176471717044315;
// N_GEN 0434 kanal.lst:459 OBJECT 5010000600360133 [PROVED]
static const long long W_0075 = 176815828107300;
// N_GEN 0436 kanal.lst:461 OBJECT 5015004450000044 [PROVED]
static const long long W_0076 = 10995164545033;
// N_GEN 0438 kanal.lst:463 OBJECT 0240000270100011 [PROVED]
static const long long W_0077 = 11012356964389;
// N_GEN 0440 kanal.lst:465 OBJECT 0240200350000045 [PROVED]
static const long long W_0078 = 176471716958297;
// N_GEN 0442 kanal.lst:467 OBJECT 5010000600110131 [PROVED]
static const long long W_0079 = 2062534365224;
// N_GEN 0444 kanal.lst:471 OBJECT 0036007050150050 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/СДКА=000012 +extra 60000
static const long long W_0080 = 175922532188163;
// N_GEN 0446 kanal.lst:473 OBJECT 5000005002400003 [TESTED] N2 L:
// +СОСТАВ/ЯЧК=000050 +extra 00000
static const long long W_0081 = 176471767291303;
// N_GEN 0448 kanal.lst:475 OBJECT 5010001100112647 [TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0082 = 175922995036167;
// N_GEN 0450 kanal.lst:477 OBJECT 5000010350100007 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0083 = 2063071236163;
// N_GEN 0452 kanal.lst:479 OBJECT 0036013050150103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 50000
static const long long W_0084 = 175922984554614;
// N_GEN 0454 kanal.lst:481 OBJECT 5000010300110166 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0085 = 175921910915081;
// N_GEN 0456 kanal.lst:483 OBJECT 5000000300420011 [PROVED]
static const long long W_0086 = 9895620151757;
// N_GEN 0458 kanal.lst:486 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0087 = 562364977218;
// N_GEN 0459 kanal.lst:487 OBJECT 0010135744110102 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0088 = 100055642055407;
// N_GEN 0461 kanal.lst:489 OBJECT 2660000500121357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 20000
static const long long W_0089 = 12610207780;
// N_GEN 0463 kanal.lst:491 OBJECT 0000135750100044 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0090 = 644658233380;
// N_GEN 0465 kanal.lst:493 OBJECT 0011303050000044 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0091 = 569126211650;
// N_GEN 0467 kanal.lst:495 OBJECT 0010220244150102 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0092 = 19366936581;
// N_GEN 0469 kanal.lst:497 OBJECT 0000220227000005 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0093 = 88527641563208;
// N_GEN 0477 kanal.lst:505 OBJECT 2410176250150110 [TESTED] N2 R:
// +ДИСП70/ШПЭГ=000110 +extra 50000
static const long long W_0094 = 88665080463432;
// N_GEN 0479 kanal.lst:507 OBJECT 2412176250000110 [TESTED] N2 R:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0095 = 141287395201140;
// N_GEN 0481 kanal.lst:509 OBJECT 4010001100110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0096 = 2062416924744;
// N_GEN 0483 kanal.lst:511 OBJECT 0036006150150110 [TESTED] N2 R:
// +ДИСП70/ШПЭГ=000110 +extra 50000
static const long long W_0097 = 175923074433029;
// N_GEN 0485 kanal.lst:513 OBJECT 5000011027000005 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0098 = 2199258791936;
// N_GEN 0493 kanal.lst:521 OBJECT 0040001602400000 [PROVED]
static const long long W_0099 = 246840361092099;
// N_GEN 0495 kanal.lst:523 OBJECT 7010000002402003 [PROVED]
static const long long W_0100 = 87977824912111;
// N_GEN 0497 kanal.lst:525 OBJECT 2400175700101357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0101 = 158949262950438;
// N_GEN 0499 kanal.lst:527 OBJECT 4411010226600046 [PROVED]
static const long long W_0102 = 699794457327;
// N_GEN 0501 kanal.lst:529 OBJECT 0012135700001357 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 20000
static const long long W_0103 = 176472074523635;
// N_GEN 0503 kanal.lst:531 OBJECT 5010003324111763 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0104 = 175922321850443;
// N_GEN 0505 kanal.lst:533 OBJECT 5000003340100113 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0105 = 159017984852043;
// N_GEN 0507 kanal.lst:537 OBJECT 4412010240000113 [TESTED] N2 R:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0106 = 552365772866;
// N_GEN 0509 kanal.lst:539 OBJECT 0010023344150102 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0107 = 2609938498;
// N_GEN 0511 kanal.lst:541 OBJECT 0000023344100102 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0108 = 912714105986;
// N_GEN 0513 kanal.lst:543 OBJECT 0015220200002202 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0109 = 176472220360761;
// N_GEN 0515 kanal.lst:545 OBJECT 5010004400360071 [PROVED]
static const long long W_0110 = 2062785970212;
// N_GEN 0517 kanal.lst:547 OBJECT 0036010750000044 [PROVED]
static const long long W_0111 = 551690478578;
// N_GEN 0519 kanal.lst:549 OBJECT 0010016324121762 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0112 = 689185001544;
// N_GEN 0521 kanal.lst:551 OBJECT 0012016650110110 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0113 = 175923068436480;
// N_GEN 0523 kanal.lst:553 OBJECT 5000011000100000 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0114 = 175923018727427;
// N_GEN 0525 kanal.lst:555 OBJECT 5000010502400003 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0115 = 88527586656261;
// N_GEN 0527 kanal.lst:557 OBJECT 2410175726600005 [PROVED]
static const long long W_0116 = 275426891595776;
// N_GEN 0529 kanal.lst:559 OBJECT 7647772202200000 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0117 = 4966122033265;
// N_GEN 0530 kanal.lst:561 OBJECT 0110210374110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0118 = 100057789072577;
// N_GEN 0532 kanal.lst:563 OBJECT 2660020476302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0119 = 550818063343;
// N_GEN 0534 kanal.lst:565 OBJECT 0010007724121757 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0120 = 100607544950831;
// N_GEN 0536 kanal.lst:567 OBJECT 2670020476500057 [TESTED] N2 R:
// +ДИСП70/ЧПЗ=000057 +extra 00000
static const long long W_0121 = 2336719111151;
// N_GEN 0538 kanal.lst:569 OBJECT 0042001724001757 [PROVED]
static const long long W_0122 = 2336618488815;
// N_GEN 0540 kanal.lst:571 OBJECT 0042001124121757 [PROVED]
static const long long W_0123 = 100057790153731;
// N_GEN 0542 kanal.lst:573 OBJECT 2660020502402003 [PROVED]
static const long long W_0124 = 158880553862290;
// N_GEN 0544 kanal.lst:575 OBJECT 4410010276302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0125 = 894627841170;
// N_GEN 0546 kanal.lst:577 OBJECT 0015011376302222 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 50000
static const long long W_0126 = 1258430479;
// N_GEN 0548 kanal.lst:579 OBJECT 0000011300420017 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0127 = 2062316261403;
// N_GEN 0550 kanal.lst:581 OBJECT 0036005350150033 [TESTED] N2 R:
// +ДИСП70/И=000033 +extra 50000
static const long long W_0128 = 175922313568271;
// N_GEN 0552 kanal.lst:583 OBJECT 5000003300420017 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0129 = 894710876621;
// N_GEN 0554 kanal.lst:585 OBJECT 0015012073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0130 = 552365760578;
// N_GEN 0556 kanal.lst:587 OBJECT 0010023344120102 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0131 = 2606497797;
// N_GEN 0558 kanal.lst:589 OBJECT 0000023327000005 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0132 = 97858514550784;
// N_GEN 0560 kanal.lst:591 OBJECT 2620016577700000 [PROVED]
static const long long W_0133 = 551670252452;
// N_GEN 0562 kanal.lst:593 OBJECT 0010016207001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0134 = 624062144845;
// N_GEN 0571 kanal.lst:604 OBJECT 0011051500120515 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0135 = 2199285432384;
// N_GEN 0573 kanal.lst:606 OBJECT 0040001750100100 [TESTED] N2 R:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0136 = 264502396027020;
// N_GEN 0575 kanal.lst:608 OBJECT 7411010326700214 [PROVED]
static const long long W_0137 = 176471995883552;
// N_GEN 0577 kanal.lst:610 OBJECT 5010002650120040 [PROVED]
static const long long W_0138 = 264502396027013;
// N_GEN 0579 kanal.lst:612 OBJECT 7411010326700205 [PROVED]
static const long long W_0139 = 551653475236;
// N_GEN 0581 kanal.lst:614 OBJECT 0010016107001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0140 = 176472471933015;
// N_GEN 0583 kanal.lst:616 OBJECT 5010006300110127 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +БОЭК1/Л=000012 +extra 00000
static const long long W_0141 = 100056201691169;
// N_GEN 0585 kanal.lst:618 OBJECT 2660004627000041 [PROVED]
static const long long W_0142 = 2062993625445;
// N_GEN 0591 kanal.lst:624 OBJECT 0036012400110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0143 = 87977824915564;
// N_GEN 0593 kanal.lst:626 OBJECT 2400175700110154 [PROVED]
static const long long W_0144 = 100055647290351;
// N_GEN 0595 kanal.lst:628 OBJECT 2660000524101757 [PROVED]
static const long long W_0145 = 30801962532864;
// N_GEN 0597 kanal.lst:630 OBJECT 0700164402200000 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0146 = 2199268655165;
// N_GEN 0602 kanal.lst:636 OBJECT 0040001650100075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0147 = 10995130957824;
// N_GEN 0604 kanal.lst:638 OBJECT 0240000070000000 [PROVED]
static const long long W_0148 = 10995172638725;
// N_GEN 0606 kanal.lst:640 OBJECT 0240000327000005 [PROVED]
static const long long W_0149 = 27489132642304;
// N_GEN 0612 kanal.lst:646 OBJECT 0620011777100000 [TESTED] N2 L:
// +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0150 = 11012356997161;
// N_GEN 0614 kanal.lst:648 OBJECT 0240200350100051 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0151 = 619638915077;
// N_GEN 0616 kanal.lst:650 OBJECT 0011010526700005 [PROVED]
static const long long W_0152 = 176472762405870;
// N_GEN 0618 kanal.lst:652 OBJECT 5010010424151756 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0153 = 88665013354564;
// N_GEN 0620 kanal.lst:654 OBJECT 2412175650000104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0154 = 101155154231296;
// N_GEN 0622 kanal.lst:656 OBJECT 2700000502200000 [PROVED]
static const long long W_0155 = 143211563319446;
// N_GEN 0627 kanal.lst:662 OBJECT 4044001227000226 [PROVED]
static const long long W_0156 = 100619582996489;
// N_GEN 0636 kanal.lst:673 OBJECT 2670152240100011 [PROVED]
static const long long W_0157 = 624482190339;
// N_GEN 0638 kanal.lst:675 OBJECT 0011054602402003 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0158 = 17985314822;
// N_GEN 0640 kanal.lst:677 OBJECT 0000206000420006 [TESTED] N2 L:
// +ДИСП70/ТР5=002060 +extra 00000
static const long long W_0159 = 691556881832;
// N_GEN 0642 kanal.lst:679 OBJECT 0012040400112650 [TESTED] N2 L:
// +ДИСП70/КЛЮЧРЗ=000404 +extra 20000
static const long long W_0160 = 691556844591;
// N_GEN 0644 kanal.lst:681 OBJECT 0012040400002057 [TESTED] N2 L:
// +ДИСП70/КЛЮЧРЗ=000404 +extra 20000
static const long long W_0161 = 567992701018;
// N_GEN 0646 kanal.lst:683 OBJECT 0010207700150132 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0162 = 18242110448;
// N_GEN 0648 kanal.lst:685 OBJECT 0000207724101760 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0163 = 18007982085;
// N_GEN 0650 kanal.lst:687 OBJECT 0000206127000005 [TESTED] N2 L:
// +ДИСП70/ТУМБ6=002061 +extra 00000
static const long long W_0164 = 29702450446347;
// N_GEN 0658 kanal.lst:695 OBJECT 0660164400400013 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0165 = 418106802263;
// N_GEN 0660 kanal.lst:697 OBJECT 0006053106700127 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0166 = 5008024178749;
// N_GEN 0662 kanal.lst:699 OBJECT 0110700540110075 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0167 = 194133630845448;
// N_GEN 0664 kanal.lst:701 OBJECT 5411010206601010 [TESTED] N2 R:
// +ЭКГДР/ОШ1=011010 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0168 = 11012346781192;
// N_GEN 0666 kanal.lst:703 OBJECT 0240200301117010 [TESTED] N2 R:
// +МОТТ/ШКВЫД=077010 +extra 10000
static const long long W_0169 = 100058438599924;
// N_GEN 0668 kanal.lst:705 OBJECT 2660025354102364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0170 = 619852792740;
// N_GEN 0670 kanal.lst:707 OBJECT 0011012206601644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0171 = 575553982530;
// N_GEN 0672 kanal.lst:709 OBJECT 0010300154150102 [TESTED] N2 L:
// +ДИСП70/ШСБРОС=003001 +extra 00000
static const long long W_0172 = 194202348553729;
// N_GEN 0674 kanal.lst:711 OBJECT 5412010200003001 [TESTED] N2 R:
// +ДИСП70/ШСБРОС=003001 +extra 00000
static const long long W_0173 = 195988215758847;
// N_GEN 0676 kanal.lst:713 OBJECT 5444001776577777 [PROVED]
static const long long W_0174 = 550896983567;
// N_GEN 0678 kanal.lst:715 OBJECT 0010010401157017 [TESTED] N2 L:
// +МОТТ/ЕЗАКП=000104 +extra 00000
static const long long W_0175 = 4458443472963;
// N_GEN 0680 kanal.lst:717 OBJECT 0100701774100103 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0176 = 5351797952016;
// N_GEN 0682 kanal.lst:719 OBJECT 0115702001007020 [TESTED] N2 L:
// +МОТТ/ШКЗАПР=077020 +extra 50000
static const long long W_0177 = 5008098644035;
// N_GEN 0684 kanal.lst:721 OBJECT 0110701174150103 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0178 = 4458327080960;
// N_GEN 0686 kanal.lst:723 OBJECT 0100701100100000 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0179 = 268305834214645;
// N_GEN 0688 kanal.lst:725 OBJECT 7500272174102365 [TESTED] N2 L:
// +КИТ/ВППС=072721 +extra 00000
static const long long W_0180 = 894963863636;
// N_GEN 0690 kanal.lst:727 OBJECT 0015014000150124 [PROVED]
static const long long W_0181 = 894812856407;
// N_GEN 0692 kanal.lst:731 OBJECT 0015012700120127 [PROVED]
static const long long W_0182 = 263904081251846;
// N_GEN 0694 kanal.lst:733 OBJECT 7400236501107006 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0183 = 264777283706947;
// N_GEN 0696 kanal.lst:735 OBJECT 7415010374120103 [PROVED]
static const long long W_0184 = 4458278552145;
// N_GEN 0698 kanal.lst:737 OBJECT 0100700607001121 [TESTED] N2 L:
// +МОТТ/ШКВЭ71=077006 +extra 00000
static const long long W_0185 = 5351848324611;
// N_GEN 0705 kanal.lst:744 OBJECT 0115702301127003 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 50000
static const long long W_0186 = 5145775309732;
// N_GEN 0707 kanal.lst:746 OBJECT 0112703007001644 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 20000
static const long long W_0187 = 108027176960010;
// N_GEN 0713 kanal.lst:752 OBJECT 3044001140440012 [PROVED]
static const long long W_0188 = 101158258016256;
// N_GEN 0715 kanal.lst:754 OBJECT 2700027602200000 [PROVED]
static const long long W_0189 = 27489132642304;
// N_GEN 0720 kanal.lst:760 OBJECT 0620011777100000 [TESTED] N2 L:
// +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0190 = 141287395295246;
// N_GEN 0722 kanal.lst:762 OBJECT 4010001100400016 [PROVED]
static const long long W_0191 = 257835730207456;
// N_GEN 0724 kanal.lst:764 OBJECT 7250001707001340 [TESTED] N2 R:
// +ЭКГДР/МУЗА=011340 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0192 = 100608575160329;
// N_GEN 0730 kanal.lst:770 OBJECT 2670030230440011 [PROVED]
static const long long W_0193 = 143211563319496;
// N_GEN 0732 kanal.lst:772 OBJECT 4044001227000310 [PROVED]
static const long long W_0194 = 27489132642304;
// N_GEN 0734 kanal.lst:774 OBJECT 0620011777100000 [TESTED] N2 L:
// +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0195 = 11012346512111;
// N_GEN 0736 kanal.lst:776 OBJECT 0240200300101357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0196 = 158949262950438;
// N_GEN 0738 kanal.lst:778 OBJECT 4411010226600046 [PROVED]
static const long long W_0197 = 699794457327;
// N_GEN 0740 kanal.lst:780 OBJECT 0012135700001357 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 20000
static const long long W_0198 = 569126211650;
// N_GEN 0742 kanal.lst:782 OBJECT 0010220244150102 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0199 = 19361562627;
// N_GEN 0744 kanal.lst:784 OBJECT 0000220202400003 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0200 = 141287277765384;
// N_GEN 0751 kanal.lst:791 OBJECT 4010000200121410 [TESTED] N2 R:
// +ДИСП70/КЛЮЧ=001410 +extra 20000
static const long long W_0201 = 2062781481165;
// N_GEN 0753 kanal.lst:793 OBJECT 0036010726700315 [PROVED]
static const long long W_0202 = 141287277846551;
// N_GEN 0755 kanal.lst:797 OBJECT 4010000200360027 [PROVED]
static const long long W_0203 = 176609659491421;
// N_GEN 0757 kanal.lst:799 OBJECT 5012004401112135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0204 = 176609669677092;
// N_GEN 0759 kanal.lst:801 OBJECT 5012004450000044 [PROVED]
static const long long W_0205 = 274910035451919;
// N_GEN 0761 kanal.lst:803 OBJECT 7640357300420017 [TESTED] N2 L:
// +ДИСП70/АВРАСП=003573 +extra 00000
static const long long W_0206 = 175921921294341;
// N_GEN 0763 kanal.lst:805 OBJECT 5000000350100005 [PROVED]
static const long long W_0207 = 631561572635;
// N_GEN 0765 kanal.lst:807 OBJECT 0011141400150433 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0208 = 175921950359557;
// N_GEN 0767 kanal.lst:809 OBJECT 5000000527000005 [PROVED]
static const long long W_0209 = 100059114934394;
// N_GEN 0774 kanal.lst:816 OBJECT 2660032400110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0210 = 2199241655363;
// N_GEN 0776 kanal.lst:818 OBJECT 0040001501102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0211 = 229318002934692;
// N_GEN 0778 kanal.lst:820 OBJECT 6411010206601644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0212 = 239163408416843;
// N_GEN 0780 kanal.lst:822 OBJECT 6630222200100113 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0213 = 631076815780;
// N_GEN 0782 kanal.lst:824 OBJECT 0011135707001644 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 10000
static const long long W_0214 = 5008252470180;
// N_GEN 0789 kanal.lst:831 OBJECT 0110702307001644 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0215 = 624481665037;
// N_GEN 0795 kanal.lst:837 OBJECT 0011054600400015 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0216 = 229270271820708;
// N_GEN 0797 kanal.lst:839 OBJECT 6410244507001644 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +extra 00000
static const long long W_0217 = 100056195792907;
// N_GEN 0806 kanal.lst:848 OBJECT 2660004600400013 [PROVED]
static const long long W_0218 = 349391487014;
// N_GEN 0808 kanal.lst:850 OBJECT 0005053126600046 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0219 = 549763153951;
// N_GEN 0810 kanal.lst:852 OBJECT 0010000034000037 [TESTED] N2 R:
// +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0220 = 4966117838914;
// N_GEN 0812 kanal.lst:854 OBJECT 0110210354110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0221 = 100056207819922;
// N_GEN 0814 kanal.lst:856 OBJECT 2660004656302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0222 = 46179494690882;
// N_GEN 0816 kanal.lst:858 OBJECT 1240000030100102 [PROVED]
static const long long W_0223 = 692384923874;
// N_GEN 0818 kanal.lst:862 OBJECT 0012046526700342 [TESTED] N2 L:
// +ДИСП70/НОМАРС=000465 +extra 20000
static const long long W_0224 = 567500902466;
// N_GEN 0820 kanal.lst:864 OBJECT 0010204154110102 [TESTED] N2 L:
// +ДИСП70/Ш1М=002041 +extra 00000
static const long long W_0225 = 100056201691365;
// N_GEN 0822 kanal.lst:866 OBJECT 2660004627000345 [PROVED]
static const long long W_0226 = 106103979417698;
// N_GEN 0824 kanal.lst:868 OBJECT 3010010200120142 [TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0227 = 100609810269700;
// N_GEN 0826 kanal.lst:870 OBJECT 2670041400103004 [TESTED] N2 R:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0228 = 194133635039270;
// N_GEN 0828 kanal.lst:872 OBJECT 5411010226600046 [PROVED]
static const long long W_0229 = 141287249449964;
// N_GEN 0830 kanal.lst:874 OBJECT 4010000024111754 [PROVED]
static const long long W_0230 = 87977825001566;
// N_GEN 0832 kanal.lst:876 OBJECT 2400175700360136 [PROVED]
static const long long W_0231 = 758464417908;
// N_GEN 0834 kanal.lst:878 OBJECT 0013023000110164 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 30000
static const long long W_0232 = 87977858555953;
// N_GEN 0836 kanal.lst:880 OBJECT 2400176100360061 [PROVED]
static const long long W_0233 = 88871216919535;
// N_GEN 0838 kanal.lst:882 OBJECT 2415176124131757 [PROVED]
static const long long W_0234 = 88596272611361;
// N_GEN 0840 kanal.lst:884 OBJECT 2411175526700041 [PROVED]
static const long long W_0235 = 141287244292207;
// N_GEN 0842 kanal.lst:886 OBJECT 4010000000360157 [PROVED]
static const long long W_0236 = 2199233003520;
// N_GEN 0844 kanal.lst:888 OBJECT 0040001440100000 [PROVED]
static const long long W_0237 = 2062918238218;
// N_GEN 0846 kanal.lst:890 OBJECT 0036011740440012 [PROVED]
static const long long W_0238 = 97861129502720;
// N_GEN 0848 kanal.lst:892 OBJECT 2620042167100000 [PROVED]
static const long long W_0239 = 72842707353615;
// N_GEN 0850 kanal.lst:894 OBJECT 2044000354440017 [PROVED]
static const long long W_0240 = 37658455476436;
// N_GEN 0852 kanal.lst:896 OBJECT 1044001267104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0241 = 2336663576690;
// N_GEN 0854 kanal.lst:898 OBJECT 0042001400120162 [PROVED]
static const long long W_0242 = 2199233003520;
// N_GEN 0856 kanal.lst:900 OBJECT 0040001440100000 [PROVED]
static const long long W_0243 = 97861129502720;
// N_GEN 0858 kanal.lst:902 OBJECT 2620042167100000 [PROVED]
static const long long W_0244 = 555057537129;
// N_GEN 0860 kanal.lst:904 OBJECT 0010047400360151 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0245 = 2199289366741;
// N_GEN 0862 kanal.lst:906 OBJECT 0040001767104325 [TESTED] N2 R:
// +ДИСП70/ЗАНПР=004325 +extra 00000
static const long long W_0246 = 141287244206233;
// N_GEN 0864 kanal.lst:908 OBJECT 4010000000110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0247 = 97860759486464;
// N_GEN 0866 kanal.lst:910 OBJECT 2620037363500000 [PROVED]
static const long long W_0248 = 2199249780736;
// N_GEN 0868 kanal.lst:912 OBJECT 0040001540100000 [PROVED]
static const long long W_0249 = 2062909739161;
// N_GEN 0870 kanal.lst:914 OBJECT 0036011700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0250 = 2199280943358;
// N_GEN 0872 kanal.lst:916 OBJECT 0040001727000376 [PROVED]
static const long long W_0251 = 2199283335168;
// N_GEN 0874 kanal.lst:918 OBJECT 0040001740100000 [PROVED]
static const long long W_0252 = 2062909739161;
// N_GEN 0876 kanal.lst:920 OBJECT 0036011700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0253 = 2199241949184;
// N_GEN 0878 kanal.lst:922 OBJECT 0040001502200000 [PROVED]
static const long long W_0254 = 275462022529091;
// N_GEN 0879 kanal.lst:926 OBJECT 7650400000100103 [PROVED]
static const long long W_0255 = 124039048724503;
// N_GEN 0881 kanal.lst:928 OBJECT 3415002734000027 [PROVED]
static const long long W_0256 = 141287244292190;
// N_GEN 0883 kanal.lst:930 OBJECT 4010000000360136 [PROVED]
static const long long W_0257 = 138529509492;
// N_GEN 0885 kanal.lst:932 OBJECT 0002010100110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0258 = 2199258791936;
// N_GEN 0887 kanal.lst:934 OBJECT 0040001602400000 [PROVED]
static const long long W_0259 = 229265369989120;
// N_GEN 0889 kanal.lst:936 OBJECT 6410200074000000 [PROVED]
static const long long W_0260 = 240243322847231;
// N_GEN 0891 kanal.lst:938 OBJECT 6650000172577777 [PROVED]
static const long long W_0261 = 97860895801344;
// N_GEN 0893 kanal.lst:940 OBJECT 2620040373500000 [PROVED]
static const long long W_0262 = 11012346511427;
// N_GEN 0895 kanal.lst:942 OBJECT 0240200300100103 [PROVED]
static const long long W_0263 = 123832890294295;
// N_GEN 0897 kanal.lst:944 OBJECT 3412002734000027 [PROVED]
static const long long W_0264 = 176472157364291;
// N_GEN 0899 kanal.lst:946 OBJECT 5010004020120103 [PROVED]
static const long long W_0265 = 175922405736480;
// N_GEN 0901 kanal.lst:948 OBJECT 5000004040100040 [PROVED]
static const long long W_0266 = 53464885362720;
// N_GEN 0903 kanal.lst:950 OBJECT 1412010340000040 [PROVED]
static const long long W_0267 = 101155154231296;
// N_GEN 0905 kanal.lst:952 OBJECT 2700000502200000 [PROVED]
static const long long W_0268 = 4974014664770;
// N_GEN 0910 kanal.lst:958 OBJECT 0110303230110102 [TESTED] N2 L:
// +ГРУППА/ШКГР=073032 +extra 00000
static const long long W_0269 = 100609155957487;
// N_GEN 0912 kanal.lst:960 OBJECT 2670034500101357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0270 = 194133635039270;
// N_GEN 0914 kanal.lst:962 OBJECT 5411010226600046 [PROVED]
static const long long W_0271 = 141357227900983;
// N_GEN 0916 kanal.lst:964 OBJECT 4011011326600067 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 10000
static const long long W_0272 = 101158912327680;
// N_GEN 0918 kanal.lst:966 OBJECT 2700034502200000 [PROVED]
static const long long W_0273 = 623642804233;
// N_GEN 0924 kanal.lst:973 OBJECT 0011046400400011 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0274 = 2062825947151;
// N_GEN 0926 kanal.lst:975 OBJECT 0036011200400017 [PROVED]
static const long long W_0275 = 692781711364;
// N_GEN 0928 kanal.lst:977 OBJECT 0012051500400004 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0276 = 176472163655702;
// N_GEN 0930 kanal.lst:979 OBJECT 5010004050120026 [PROVED]
static const long long W_0277 = 70988345344932;
// N_GEN 0932 kanal.lst:981 OBJECT 2011010306701644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0278 = 2336713904459;
// N_GEN 0934 kanal.lst:983 OBJECT 0042001700110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0279 = 2199258275844;
// N_GEN 0936 kanal.lst:985 OBJECT 0040001600420004 [PROVED]
static const long long W_0280 = 2062691729423;
// N_GEN 0938 kanal.lst:987 OBJECT 0036010200400017 [PROVED]
static const long long W_0281 = 11012305616916;
// N_GEN 0940 kanal.lst:991 OBJECT 0240200044100024 [PROVED]
static const long long W_0282 = 11012356997152;
// N_GEN 0942 kanal.lst:993 OBJECT 0240200350100040 [PROVED]
static const long long W_0283 = 71263231934496;
// N_GEN 0944 kanal.lst:995 OBJECT 2015010350000040 [PROVED]
static const long long W_0284 = 10995182927872;
// N_GEN 0946 kanal.lst:997 OBJECT 0240000376200000 [PROVED]
static const long long W_0285 = 176472033657883;
// N_GEN 0948 kanal.lst:999 OBJECT 5010003070202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0286 = 212292120662047;
// N_GEN 0950 kanal.lst:1001 OBJECT 6021203434150037 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00001 +extra 10000
static const long long W_0287 = 123145836822528;
// N_GEN 0952 kanal.lst:1003 OBJECT 3400003767000000 [TESTED] N2 L:
// +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0288 = 87977833299968;
// N_GEN 0961 kanal.lst:1012 OBJECT 2400175740100000 [PROVED]
static const long long W_0289 = 620522242061;
// N_GEN 0963 kanal.lst:1014 OBJECT 0011017200400015 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0290 = 349341188128;
// N_GEN 0965 kanal.lst:1016 OBJECT 0005052626700040 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0291 = 345432064032;
// N_GEN 0967 kanal.lst:1018 OBJECT 0005015526600040 [PROVED]
static const long long W_0292 = 141288147030059;
// N_GEN 0969 kanal.lst:1020 OBJECT 4010006564110053 [TESTED] N2 L:
// +БОЭК1/АРХМЛ=000065 +extra 00000
static const long long W_0293 = 135802210254848;
// N_GEN 0971 kanal.lst:1022 OBJECT 3670135240100000 [TESTED] N2 L:
// +РЕСУРС/САРСМ=011352 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0294 = 2062674952206;
// N_GEN 0973 kanal.lst:1024 OBJECT 0036010100400016 [PROVED]
static const long long W_0295 = 1717987041389;
// N_GEN 0975 kanal.lst:1026 OBJECT 0031000000360155 [PROVED]
static const long long W_0296 = 2199256629248;
// N_GEN 0977 kanal.lst:1028 OBJECT 0040001572200000 [PROVED]
static const long long W_0297 = 141287744462920;
// N_GEN 0979 kanal.lst:1030 OBJECT 4010003564360110 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0298 = 623279538208;
// N_GEN 0981 kanal.lst:1032 OBJECT 0011043626600040 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0299 = 140737488392523;
// N_GEN 0983 kanal.lst:1034 OBJECT 4000000000110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0300 = 2199249780736;
// N_GEN 0985 kanal.lst:1036 OBJECT 0040001540100000 [PROVED]
static const long long W_0301 = 2062691729422;
// N_GEN 0987 kanal.lst:1038 OBJECT 0036010200400016 [PROVED]
static const long long W_0302 = 412316991503;
// N_GEN 0989 kanal.lst:1040 OBJECT 0006000000400017 [PROVED]
static const long long W_0303 = 266425662996811;
// N_GEN 0991 kanal.lst:1042 OBJECT 7445001700100513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0304 = 265945121554432;
// N_GEN 0993 kanal.lst:1044 OBJECT 7436005440000000 [PROVED]
static const long long W_0305 = 231172479275017;
// N_GEN 0995 kanal.lst:1046 OBJECT 6444001140450011 [PROVED]
static const long long W_0306 = 158948607919089;
// N_GEN 0997 kanal.lst:1048 OBJECT 4411003324001761 [PROVED]
static const long long W_0307 = 11012355956763;
// N_GEN 0999 kanal.lst:1050 OBJECT 0240200344120033 [PROVED]
static const long long W_0308 = 158330128039939;
// N_GEN 1001 kanal.lst:1052 OBJECT 4400003302400003 [PROVED]
static const long long W_0309 = 2336680337522;
// N_GEN 1003 kanal.lst:1056 OBJECT 0042001500060162 [PROVED]
static const long long W_0310 = 2062607843343;
// N_GEN 1005 kanal.lst:1058 OBJECT 0036007500400017 [PROVED]
static const long long W_0311 = 275977021195249;
// N_GEN 1007 kanal.lst:1060 OBJECT 7657775024101761 [PROVED]
static const long long W_0312 = 265945789498353;
// N_GEN 1009 kanal.lst:1062 OBJECT 7436012424001761 [PROVED]
static const long long W_0313 = 141287260020820;
// N_GEN 1011 kanal.lst:1064 OBJECT 4010000074360124 [PROVED]
static const long long W_0314 = 123145830830158;
// N_GEN 1013 kanal.lst:1066 OBJECT 3400003740110116 [TESTED] N2 L:
// +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0315 = 140737489011715;
// N_GEN 1015 kanal.lst:1068 OBJECT 4000000002402003 [PROVED]
static const long long W_0316 = 141426000134222;
// N_GEN 1017 kanal.lst:1070 OBJECT 4012011640000116 [TESTED] N2 L:
// +ДИСП70/ШП=000116 +extra 20000
static const long long W_0317 = 2336697114624;
// N_GEN 1019 kanal.lst:1072 OBJECT 0042001600060000 [PROVED]
static const long long W_0318 = 2199290793999;
// N_GEN 1021 kanal.lst:1074 OBJECT 0040001774450017 [PROVED]
static const long long W_0319 = 141287251574815;
// N_GEN 1023 kanal.lst:1076 OBJECT 4010000034200037 [TESTED] N2 R:
// +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0320 = 265945893306368;
// N_GEN 1025 kanal.lst:1078 OBJECT 7436013240000000 [PROVED]
static const long long W_0321 = 88527586689348;
// N_GEN 1027 kanal.lst:1080 OBJECT 2410175726700504 [PROVED]
static const long long W_0322 = 88527622688846;
// N_GEN 1029 kanal.lst:1082 OBJECT 2410176140150116 [TESTED] N2 R:
// +ДИСП70/ШП=000116 +extra 50000
static const long long W_0323 = 140738803007493;
// N_GEN 1031 kanal.lst:1084 OBJECT 4000011627000005 [TESTED] N2 L:
// +ДИСП70/ШП=000116 +extra 00000
static const long long W_0324 = 141287253659675;
// N_GEN 1033 kanal.lst:1086 OBJECT 4010000044150033 [PROVED]
static const long long W_0325 = 158330133413893;
// N_GEN 1035 kanal.lst:1088 OBJECT 4400003327000005 [PROVED]
static const long long W_0326 = 895003693122;
// N_GEN 1042 kanal.lst:1095 OBJECT 0015014230110102 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 50000
static const long long W_0327 = 100056489295887;
// N_GEN 1044 kanal.lst:1097 OBJECT 2660006740100017 [PROVED]
static const long long W_0328 = 2199180214327;
// N_GEN 1046 kanal.lst:1099 OBJECT 0040001126600067 [PROVED]
static const long long W_0329 = 4966115741762;
// N_GEN 1048 kanal.lst:1101 OBJECT 0110210344110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0330 = 100056489295872;
// N_GEN 1050 kanal.lst:1103 OBJECT 2660006740100000 [PROVED]
static const long long W_0331 = 2062758744397;
// N_GEN 1052 kanal.lst:1105 OBJECT 0036010600110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0332 = 2199073628493;
// N_GEN 1054 kanal.lst:1107 OBJECT 0040000300120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0333 = 2199062642743;
// N_GEN 1056 kanal.lst:1109 OBJECT 0040000226200067 [PROVED]
static const long long W_0334 = 239693534994445;
// N_GEN 1058 kanal.lst:1111 OBJECT 6640000000420015 [PROVED]
static const long long W_0335 = 9895619107791;
// N_GEN 1060 kanal.lst:1114 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0336 = 141287244206413;
// N_GEN 1061 kanal.lst:1115 OBJECT 4010000000110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0337 = 2199090405709;
// N_GEN 1063 kanal.lst:1117 OBJECT 0040000400120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0338 = 2199234643090;
// N_GEN 1065 kanal.lst:1121 OBJECT 0040001446302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0339 = 186916976861188;
// N_GEN 1067 kanal.lst:1123 OBJECT 5240000000420004 [PROVED]
static const long long W_0340 = 2062490402829;
// N_GEN 1069 kanal.lst:1125 OBJECT 0036006600400015 [PROVED]
static const long long W_0341 = 11012309811220;
// N_GEN 1071 kanal.lst:1127 OBJECT 0240200064100024 [PROVED]
static const long long W_0342 = 11012354900000;
// N_GEN 1073 kanal.lst:1129 OBJECT 0240200340100040 [PROVED]
static const long long W_0343 = 212000718192672;
// N_GEN 1075 kanal.lst:1131 OBJECT 6015010340000040 [PROVED]
static const long long W_0344 = 160803841673428;
// N_GEN 1077 kanal.lst:1133 OBJECT 4444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0345 = 10995166748675;
// N_GEN 1079 kanal.lst:1135 OBJECT 0240000300420003 [PROVED]
static const long long W_0346 = 2062490402829;
// N_GEN 1081 kanal.lst:1137 OBJECT 0036006600400015 [PROVED]
static const long long W_0347 = 11012309811220;
// N_GEN 1083 kanal.lst:1139 OBJECT 0240200064100024 [PROVED]
static const long long W_0348 = 11012356997152;
// N_GEN 1085 kanal.lst:1141 OBJECT 0240200350100040 [PROVED]
static const long long W_0349 = 36078859845664;
// N_GEN 1087 kanal.lst:1143 OBJECT 1015010350000040 [PROVED]
static const long long W_0350 = 551615760787;
// N_GEN 1089 kanal.lst:1145 OBJECT 0010015667104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0351 = 2336529355083;
// N_GEN 1091 kanal.lst:1147 OBJECT 0042000400110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0352 = 2199258275852;
// N_GEN 1093 kanal.lst:1149 OBJECT 0040001600420014 [PROVED]
static const long long W_0353 = 2062691729412;
// N_GEN 1095 kanal.lst:1151 OBJECT 0036010200400004 [PROVED]
static const long long W_0354 = 143280180330520;
// N_GEN 1097 kanal.lst:1153 OBJECT 4045000420100030 [PROVED]
static const long long W_0355 = 246926718010351;
// N_GEN 1099 kanal.lst:1155 OBJECT 7011203324001757 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0356 = 71056345792536;
// N_GEN 1101 kanal.lst:1157 OBJECT 2012003020000030 [PROVED]
static const long long W_0357 = 2336512577867;
// N_GEN 1103 kanal.lst:1159 OBJECT 0042000300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0358 = 2199275053058;
// N_GEN 1105 kanal.lst:1161 OBJECT 0040001700420002 [PROVED]
static const long long W_0359 = 2062691729411;
// N_GEN 1107 kanal.lst:1163 OBJECT 0036010200400003 [PROVED]
static const long long W_0360 = 178464534593560;
// N_GEN 1109 kanal.lst:1165 OBJECT 5045000314100030 [PROVED]
static const long long W_0361 = 264518904054769;
// N_GEN 1111 kanal.lst:1167 OBJECT 7411203324001761 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0362 = 53464158699544;
// N_GEN 1113 kanal.lst:1169 OBJECT 1412003014000030 [PROVED]
static const long long W_0363 = 88527595439131;
// N_GEN 1115 kanal.lst:1171 OBJECT 2410175770202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0364 = 87977840677915;
// N_GEN 1117 kanal.lst:1173 OBJECT 2400175774212033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0365 = 53670317129752;
// N_GEN 1119 kanal.lst:1175 OBJECT 1415003014000030 [PROVED]
static const long long W_0366 = 88527630042139;
// N_GEN 1121 kanal.lst:1177 OBJECT 2410176174202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0367 = 87977873183771;
// N_GEN 1123 kanal.lst:1179 OBJECT 2400176170212033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0368 = 71262504222744;
// N_GEN 1125 kanal.lst:1181 OBJECT 2015003020000030 [PROVED]
static const long long W_0369 = 176472155267139;
// N_GEN 1127 kanal.lst:1183 OBJECT 5010004010120103 [PROVED]
static const long long W_0370 = 175922405736480;
// N_GEN 1129 kanal.lst:1187 OBJECT 5000004040100040 [PROVED]
static const long long W_0371 = 211794559762464;
// N_GEN 1131 kanal.lst:1189 OBJECT 6012010340000040 [PROVED]
static const long long W_0372 = 13674455040000;
// N_GEN 1133 kanal.lst:1191 OBJECT 0306772502200000 [TESTED] N2 L:
// +ХЛАМ/ПРОКАН=067725 +extra 00000
static const long long W_0373 = 239707477921805;
// N_GEN 1140 kanal.lst:1199 OBJECT 6640147704450015 [TESTED] N2 L:
// +ЭКГДР/НЕТЛ=011477 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0374 = 2336694770639;
// N_GEN 1142 kanal.lst:1201 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0375 = 123695483519840;
// N_GEN 1144 kanal.lst:1203 OBJECT 3410003126601540 [TESTED] N2 L:
// +РЕСУРС/РЯ1=010031 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0376 = 141287253180452;
// N_GEN 1146 kanal.lst:1205 OBJECT 4010000042300044 [PROVED]
static const long long W_0377 = 101160606826496;
// N_GEN 1148 kanal.lst:1207 OBJECT 2700051202200000 [PROVED]
static const long long W_0378 = 5008323772601;
// N_GEN 1153 kanal.lst:1213 OBJECT 0110702727000271 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0379 = 100058701496509;
// N_GEN 1155 kanal.lst:1215 OBJECT 2660027327000275 [PROVED]
static const long long W_0380 = 549757649828;
// N_GEN 1157 kanal.lst:1217 OBJECT 0010000007001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0381 = 141287401193472;
// N_GEN 1159 kanal.lst:1219 OBJECT 4010001127000000 [PROVED]
static const long long W_0382 = 141287401193478;
// N_GEN 1161 kanal.lst:1221 OBJECT 4010001127000006 [PROVED]
static const long long W_0383 = 11012352507918;
// N_GEN 1163 kanal.lst:1223 OBJECT 0240200327000016 [PROVED]
static const long long W_0384 = 176472779915287;
// N_GEN 1165 kanal.lst:1225 OBJECT 5010010527000027 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0385 = 176471773282328;
// N_GEN 1167 kanal.lst:1227 OBJECT 5010001127000030 [PROVED]
static const long long W_0386 = 100056218468386;
// N_GEN 1169 kanal.lst:1229 OBJECT 2660004727000042 [PROVED]
static const long long W_0387 = 11012352507997;
// N_GEN 1171 kanal.lst:1231 OBJECT 0240200327000135 [PROVED]
static const long long W_0388 = 141287401193570;
// N_GEN 1173 kanal.lst:1233 OBJECT 4010001127000142 [PROVED]
static const long long W_0389 = 141287401193606;
// N_GEN 1175 kanal.lst:1235 OBJECT 4010001127000206 [PROVED]
static const long long W_0390 = 176472041717902;
// N_GEN 1177 kanal.lst:1237 OBJECT 5010003127000216 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0391 = 141287401193618;
// N_GEN 1179 kanal.lst:1239 OBJECT 4010001127000222 [PROVED]
static const long long W_0392 = 100058164625557;
// N_GEN 1181 kanal.lst:1241 OBJECT 2660023327000225 [PROVED]
static const long long W_0393 = 6029504;
// N_GEN 1183 kanal.lst:1243 OBJECT 0000000027000300 [PROVED]
static const long long W_0394 = 692686946460;
// N_GEN 1185 kanal.lst:1245 OBJECT 0012050727000234 [TESTED] N2 L:
// +ДИСП70/Е24П16=000507 +extra 20000
static const long long W_0395 = 108027241562321;
// N_GEN 1187 kanal.lst:1247 OBJECT 3044001527000321 [PROVED]
static const long long W_0396 = 6029476;
// N_GEN 1189 kanal.lst:1251 OBJECT 0000000027000244 [PROVED]
static const long long W_0397 = 100059154481367;
// N_GEN 1191 kanal.lst:1253 OBJECT 2660032627000327 [PROVED]
static const long long W_0398 = 141287501856985;
// N_GEN 1193 kanal.lst:1255 OBJECT 4010001727000331 [PROVED]
static const long long W_0399 = 619605393696;
// N_GEN 1195 kanal.lst:1257 OBJECT 0011010327000440 [PROVED]
static const long long W_0400 = 106103985405957;
// N_GEN 1197 kanal.lst:1259 OBJECT 3010010227000005 [PROVED]
static const long long W_0401 = 554946003270;
// N_GEN 1203 kanal.lst:1265 OBJECT 0010046527000506 [TESTED] N2 L:
// +ДИСП70/НОМАРС=000465 +extra 00000
static const long long W_0402 = 549761843205;
// N_GEN 1205 kanal.lst:1267 OBJECT 0010000027000005 [PROVED]
static const long long W_0403 = 141287401194174;
// N_GEN 1207 kanal.lst:1269 OBJECT 4010001127001276 [PROVED]
static const long long W_0404 = 141287401194188;
// N_GEN 1209 kanal.lst:1271 OBJECT 4010001127001314 [PROVED]
static const long long W_0405 = 222101371617705;
// N_GEN 1211 kanal.lst:1273 OBJECT 6240000127000651 [PROVED]
static const long long W_0406 = 222101354840489;
// N_GEN 1213 kanal.lst:1275 OBJECT 6240000027000651 [PROVED]
static const long long W_0407 = 2336619233999;
// N_GEN 1215 kanal.lst:1277 OBJECT 0042001127001317 [PROVED]
static const long long W_0408 = 9895610680146;
// N_GEN 1217 kanal.lst:1279 OBJECT 0220000027001522 [PROVED]
static const long long W_0409 = 551238238935;
// N_GEN 1219 kanal.lst:1281 OBJECT 0010013027001327 [TESTED] N2 L:
// +ДИСП70/ЕОПР=000130 +extra 00000
static const long long W_0410 = 624487563996;
// N_GEN 1221 kanal.lst:1283 OBJECT 0011054627001334 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0411 = 100068482614021;
// N_GEN 1223 kanal.lst:1285 OBJECT 2660140227001405 [PROVED]
static const long long W_0412 = 100068734272274;
// N_GEN 1225 kanal.lst:1287 OBJECT 2660142127001422 [PROVED]
static const long long W_0413 = 619722834685;
// N_GEN 1227 kanal.lst:1289 OBJECT 0011011227001375 [TESTED] N2 L:
// +ДИСП70/ЕПИ=000112 +extra 10000
static const long long W_0414 = 621031457442;
// N_GEN 1229 kanal.lst:1291 OBJECT 0011023027001242 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0415 = 141287250199179;
// N_GEN 1231 kanal.lst:1293 OBJECT 4010000027001213 [PROVED]
static const long long W_0416 = 567478583798;
// N_GEN 1233 kanal.lst:1295 OBJECT 0010204027000766 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0417 = 140738786231063;
// N_GEN 1235 kanal.lst:1297 OBJECT 4000011527001427 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0418 = 141287250198994;
// N_GEN 1237 kanal.lst:1299 OBJECT 4010000027000722 [PROVED]
static const long long W_0419 = 556321735107;
// N_GEN 1239 kanal.lst:1301 OBJECT 0010060727000703 [TESTED] N2 L:
// +ДИСП70/НОММЛ2=000607 +extra 00000
static const long long W_0420 = 186916982752030;
// N_GEN 1241 kanal.lst:1303 OBJECT 5240000027001436 [PROVED]
static const long long W_0421 = 549757649828;
// N_GEN 1243 kanal.lst:1305 OBJECT 0010000007001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0422 = 186916999529246;
// N_GEN 1245 kanal.lst:1307 OBJECT 5240000127001436 [PROVED]
static const long long W_0423 = 549761843650;
// N_GEN 1247 kanal.lst:1309 OBJECT 0010000027000702 [PROVED]
static const long long W_0424 = 11012352508339;
// N_GEN 1249 kanal.lst:1311 OBJECT 0240200327000663 [PROVED]
static const long long W_0425 = 141287400448434;
// N_GEN 1257 kanal.lst:1321 OBJECT 4010001124120662 [PROVED]
static const long long W_0426 = 30246527074304;
// N_GEN 1259 kanal.lst:1323 OBJECT 0670112140100000 [TESTED] N2 L:
// +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0427 = 100062761386414;
// N_GEN 1261 kanal.lst:1325 OBJECT 2660065526200656 [PROVED]
static const long long W_0428 = 274877908779087;
// N_GEN 1263 kanal.lst:1327 OBJECT 7640000007000117 [TESTED] N2 R:
// +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0429 = 143211563728905;
// N_GEN 1266 kanal.lst:1330 OBJECT 4044001230440011 [PROVED]
static const long long W_0430 = 176472522281052;
// N_GEN 1268 kanal.lst:1332 OBJECT 5010006600150134 [TESTED] N2 L:
// +ДИСП70/ЯЧЗФ=000066 +extra 00000
static const long long W_0431 = 97863812939776;
// N_GEN 1270 kanal.lst:1334 OBJECT 2620066163500000 [PROVED]
static const long long W_0432 = 688738861056;
// N_GEN 1272 kanal.lst:1336 OBJECT 0012013402200000 [TESTED] N2 L:
// +ДИСП70/ЕЗФ=000134 +extra 20000
static const long long W_0433 = 175922772443141;
// N_GEN 1273 kanal.lst:1338 OBJECT 5000006627000005 [TESTED] N2 L:
// +ДИСП70/ЯЧЗФ=000066 +extra 00000
static const long long W_0434 = 29647;
// N_GEN 1277 kanal.lst:1342 OBJECT 0000000000071717 [PROVED]
static const long long W_0435 = 553297576529;
// N_GEN 1282 kanal.lst:1347 OBJECT 0010032306601121 [TESTED] N2 L:
// +ДИСП70/ПАК=000323 +extra 00000
static const long long W_0436 = 87977833320523;
// N_GEN 1284 kanal.lst:1349 OBJECT 2400175740150113 [TESTED] N2 R:
// +ДИСП70/ПОДЧ=000113 +extra 50000
static const long long W_0437 = 140738746679296;
// N_GEN 1286 kanal.lst:1351 OBJECT 4000011300100000 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0438 = 3540025499;
// N_GEN 1288 kanal.lst:1353 OBJECT 0000032300100233 [TESTED] N2 L:
// +ДИСП70/ПАК=000323 +extra 00000
static const long long W_0439 = 88665019646107;
// N_GEN 1290 kanal.lst:1355 OBJECT 2412175700000233 [TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0440 = 562360800239;
// N_GEN 1292 kanal.lst:1357 OBJECT 0010135724151757 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0441 = 12604965871;
// N_GEN 1294 kanal.lst:1359 OBJECT 0000135724101757 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0442 = 87977824956416;
// N_GEN 1296 kanal.lst:1361 OBJECT 2400175700230000 [PROVED]
static const long long W_0443 = 2199241655363;
// N_GEN 1298 kanal.lst:1363 OBJECT 0040001501102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0444 = 229318007128512;
// N_GEN 1300 kanal.lst:1365 OBJECT 6411010226600700 [PROVED]
static const long long W_0445 = 239163424768000;
// N_GEN 1302 kanal.lst:1367 OBJECT 6630222276400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0446 = 2336562995243;
// N_GEN 1304 kanal.lst:1369 OBJECT 0042000600360053 [PROVED]
static const long long W_0447 = 264776612577307;
// N_GEN 1306 kanal.lst:1371 OBJECT 7415003374000033 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 50000
static const long long W_0448 = 88527594364994;
// N_GEN 1308 kanal.lst:1373 OBJECT 2410175764120102 [PROVED]
static const long long W_0449 = 29696768868794;
// N_GEN 1310 kanal.lst:1375 OBJECT 0660112127000672 [TESTED] N2 L:
// +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0450 = 10554704465;
// N_GEN 1316 kanal.lst:1383 OBJECT 0000116507001121 [TESTED] N2 L:
// +ДИСП70/НРЕ=001165 +extra 00000
static const long long W_0451 = 1102130069513;
// N_GEN 1322 kanal.lst:1389 OBJECT 0020023404440011 [TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0452 = 11012346742551;
// N_GEN 1324 kanal.lst:1391 OBJECT 0240200301003427 [TESTED] N2 R:
// +ДИСКИ/РЯОД=073427 +extra 00000
static const long long W_0453 = 9895608618327;
// N_GEN 1326 kanal.lst:1394 OBJECT 0220000017106527 [TESTED] N2 R:
// +ВЗУ/ПРКА=006527 +extra 00000
static const long long W_0454 = 246847658561688;
// N_GEN 1327 kanal.lst:1395 OBJECT 7010066300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0455 = 9895619103132;
// N_GEN 1329 kanal.lst:1398 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0456 = 2130362499074;
// N_GEN 1330 kanal.lst:1399 OBJECT 0037000340000002 [PROVED]
static const long long W_0457 = 556315742358;
// N_GEN 1332 kanal.lst:1401 OBJECT 0010060700110226 [TESTED] N2 L:
// +ДИСП70/НОММЛ2=000607 +extra 00000
static const long long W_0458 = 345073901624;
// N_GEN 1334 kanal.lst:1403 OBJECT 0005013000360070 [PROVED]
static const long long W_0459 = 141630883495938;
// N_GEN 1336 kanal.lst:1405 OBJECT 4015000240000002 [PROVED]
static const long long W_0460 = 11012346511750;
// N_GEN 1338 kanal.lst:1407 OBJECT 0240200300100606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0461 = 1102129137431;
// N_GEN 1340 kanal.lst:1409 OBJECT 0020023401003427 [TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0462 = 9895608618327;
// N_GEN 1342 kanal.lst:1412 OBJECT 0220000017106527 [TESTED] N2 R:
// +ВЗУ/ПРКА=006527 +extra 00000
static const long long W_0463 = 160803607052723;
// N_GEN 1343 kanal.lst:1413 OBJECT 4444000170100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0464 = 621039880604;
// N_GEN 1345 kanal.lst:1415 OBJECT 0011023067104634 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0465 = 30801962532864;
// N_GEN 1347 kanal.lst:1417 OBJECT 0700164402200000 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0466 = 624067347439;
// N_GEN 1352 kanal.lst:1423 OBJECT 0011051524001757 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0467 = 551615760787;
// N_GEN 1354 kanal.lst:1425 OBJECT 0010015667104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0468 = 143211633634733;
// N_GEN 1356 kanal.lst:1427 OBJECT 4044001643166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0469 = 248764640657411;
// N_GEN 1358 kanal.lst:1429 OBJECT 7044001002400003 [PROVED]
static const long long W_0470 = 97866634526720;
// N_GEN 1360 kanal.lst:1431 OBJECT 2620113177100000 [PROVED]
static const long long W_0471 = 88521566060544;
// N_GEN 1362 kanal.lst:1433 OBJECT 2410121040000000 [PROVED]
static const long long W_0472 = 100065205149729;
// N_GEN 1364 kanal.lst:1435 OBJECT 2660107700360041 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0473 = 87971802514435;
// N_GEN 1366 kanal.lst:1437 OBJECT 2400121002402003 [PROVED]
static const long long W_0474 = 141287954096769;
// N_GEN 1368 kanal.lst:1439 OBJECT 4010005224121201 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0475 = 88727721386625;
// N_GEN 1370 kanal.lst:1441 OBJECT 2413121024121201 [PROVED]
static const long long W_0476 = 140738193653763;
// N_GEN 1372 kanal.lst:1443 OBJECT 4000005202400003 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0477 = 88521574486134;
// N_GEN 1374 kanal.lst:1447 OBJECT 2410121100110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0478 = 100065205157897;
// N_GEN 1376 kanal.lst:1449 OBJECT 2660107700400011 [PROVED]
static const long long W_0479 = 11012339173375;
// N_GEN 1378 kanal.lst:1451 OBJECT 0240200244103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0480 = 11012351722121;
// N_GEN 1380 kanal.lst:1453 OBJECT 0240200324001211 [PROVED]
static const long long W_0481 = 551685236467;
// N_GEN 1383 kanal.lst:1455 OBJECT 0010016300123363 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0482 = 11012339177471;
// N_GEN 1385 kanal.lst:1457 OBJECT 0240200244113777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 10000
static const long long W_0483 = 158364018016259;
// N_GEN 1388 kanal.lst:1460 OBJECT 4400377702400003 [ASSUMED]
static const long long W_0484 = 186916976861193;
// N_GEN 1390 kanal.lst:1461 OBJECT 5240000000420011 [PROVED]
static const long long W_0485 = 4831512790015;
// N_GEN 1392 kanal.lst:1463 OBJECT 0106235446501777 [TESTED] N2 L:
// +КИТ/АКТБД=072354 +extra 60000
static const long long W_0486 = 11012352475633;
// N_GEN 1394 kanal.lst:1465 OBJECT 0240200326700761 [PROVED]
static const long long W_0487 = 170407122575369;
// N_GEN 1396 kanal.lst:1467 OBJECT 4657600000420011 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0488 = 87977824915789;
// N_GEN 1398 kanal.lst:1469 OBJECT 2400175700110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0489 = 2199263413231;
// N_GEN 1400 kanal.lst:1471 OBJECT 0040001624101757 [PROVED]
static const long long W_0490 = 2062742061065;
// N_GEN 1402 kanal.lst:1473 OBJECT 0036010500400011 [PROVED]
static const long long W_0491 = 371956875757;
// N_GEN 1406 kanal.lst:1477 OBJECT 0005323226700755 [TESTED] N2 L:
// +ДИСП70/ГРАНЬБ=003232 +extra 50000
static const long long W_0492 = 186916994088960;
// N_GEN 1409 kanal.lst:1480 OBJECT 5240000102200000 [PROVED]
static const long long W_0493 = 246841494000168;
// N_GEN 1410 kanal.lst:1482 OBJECT 7010010344151050 [TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 +extra 50000
static const long long W_0494 = 158338945942104;
// N_GEN 1412 kanal.lst:1484 OBJECT 4400105050101130 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0495 = 757837333080;
// N_GEN 1414 kanal.lst:1486 OBJECT 0013016250001130 [TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0496 = 10995172639197;
// N_GEN 1416 kanal.lst:1488 OBJECT 0240000327000735 [PROVED]
static const long long W_0497 = 2336613241165;
// N_GEN 1418 kanal.lst:1490 OBJECT 0042001100110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0498 = 2199258275849;
// N_GEN 1420 kanal.lst:1492 OBJECT 0040001600420011 [PROVED]
static const long long W_0499 = 2062742061065;
// N_GEN 1422 kanal.lst:1494 OBJECT 0036010500400011 [PROVED]
static const long long W_0500 = 158888437522499;
// N_GEN 1424 kanal.lst:1496 OBJECT 4410103070120103 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0501 = 158338673017328;
// N_GEN 1426 kanal.lst:1498 OBJECT 4400103027000760 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0502 = 624084124290;
// N_GEN 1432 kanal.lst:1504 OBJECT 0011051624001202 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0503 = 27489132642304;
// N_GEN 1434 kanal.lst:1506 OBJECT 0620011777100000 [TESTED] N2 L:
// +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0504 = 158880537547503;
// N_GEN 1436 kanal.lst:1508 OBJECT 4410010200111357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 10000
static const long long W_0505 = 100613820286490;
// N_GEN 1438 kanal.lst:1512 OBJECT 2670077301103032 [TESTED] N2 R:
// +ГРУППА/ШКГР=073032 +extra 00000
static const long long W_0506 = 106172700623780;
// N_GEN 1440 kanal.lst:1514 OBJECT 3011010206601644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0507 = 141287404748811;
// N_GEN 1442 kanal.lst:1516 OBJECT 4010001144440013 [PROVED]
static const long long W_0508 = 620158976533;
// N_GEN 1444 kanal.lst:1518 OBJECT 0011014426601025 [PROVED]
static const long long W_0509 = 141287395201358;
// N_GEN 1447 kanal.lst:1521 OBJECT 4010001100110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0510 = 87977825001505;
// N_GEN 1449 kanal.lst:1523 OBJECT 2400175700360041 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0511 = 87971810394125;
// N_GEN 1451 kanal.lst:1525 OBJECT 2400121040440015 [PROVED]
static const long long W_0512 = 178396004909065;
// N_GEN 1453 kanal.lst:1527 OBJECT 5044001640100011 [PROVED]
static const long long W_0513 = 620175753731;
// N_GEN 1455 kanal.lst:1529 OBJECT 0011014526601003 [PROVED]
static const long long W_0514 = 178395988246542;
// N_GEN 1457 kanal.lst:1531 OBJECT 5044001540440016 [PROVED]
static const long long W_0515 = 229248879157343;
// N_GEN 1459 kanal.lst:1533 OBJECT 6410005200360137 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0516 = 621047493615;
// N_GEN 1461 kanal.lst:1535 OBJECT 0011023124131757 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0517 = 414084432391;
// N_GEN 1463 kanal.lst:1537 OBJECT 0006015126601007 [PROVED]
static const long long W_0518 = 550898500516;
// N_GEN 1465 kanal.lst:1539 OBJECT 0010010407001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0519 = 246841053581952;
// N_GEN 1467 kanal.lst:1541 OBJECT 7010005124111200 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0520 = 88727716225119;
// N_GEN 1469 kanal.lst:1543 OBJECT 2413121000360137 [TESTED] N2 R: +literal
// 00100 +СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0521 = 88384024019467;
// N_GEN 1471 kanal.lst:1545 OBJECT 2406120226601013 [PROVED]
static const long long W_0522 = 550915277732;
// N_GEN 1473 kanal.lst:1547 OBJECT 0010010507001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0523 = 11012360142889;
// N_GEN 1475 kanal.lst:1549 OBJECT 0240200364100051 [TESTED] N2 R:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0524 = 88658867696264;
// N_GEN 1477 kanal.lst:1551 OBJECT 2412120024131210 [PROVED]
static const long long W_0525 = 88658876039209;
// N_GEN 1479 kanal.lst:1553 OBJECT 2412120064000051 [TESTED] N2 R:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0526 = 88521571348522;
// N_GEN 1481 kanal.lst:1555 OBJECT 2410121064130052 [TESTED] N2 R:
// +СОСТАВ/ЯЧЧТР=000052 +extra 30000
static const long long W_0527 = 228699137933353;
// N_GEN 1483 kanal.lst:1557 OBJECT 6400005270100051 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0528 = 88727730782249;
// N_GEN 1485 kanal.lst:1559 OBJECT 2413121070000051 [TESTED] N2 R:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0529 = 246841070363265;
// N_GEN 1487 kanal.lst:1561 OBJECT 7010005224121201 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0530 = 88727721386625;
// N_GEN 1489 kanal.lst:1563 OBJECT 2413121024121201 [PROVED]
static const long long W_0531 = 246291309920259;
// N_GEN 1491 kanal.lst:1565 OBJECT 7000005202400003 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0532 = 550932054948;
// N_GEN 1493 kanal.lst:1567 OBJECT 0010010607001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0533 = 141287395201357;
// N_GEN 1499 kanal.lst:1573 OBJECT 4010001100110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0534 = 87977824911470;
// N_GEN 1501 kanal.lst:1577 OBJECT 2400175700100156 [PROVED]
static const long long W_0535 = 9895619103123;
// N_GEN 1503 kanal.lst:1580 OBJECT 0220000067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0536 = 143211633634733;
// N_GEN 1504 kanal.lst:1581 OBJECT 4044001643166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0537 = 10995181436936;
// N_GEN 1506 kanal.lst:1583 OBJECT 0240000370440010 [PROVED]
static const long long W_0538 = 97866634526720;
// N_GEN 1508 kanal.lst:1585 OBJECT 2620113177100000 [PROVED]
static const long long W_0539 = 88521566060544;
// N_GEN 1510 kanal.lst:1587 OBJECT 2410121040000000 [PROVED]
static const long long W_0540 = 88521579692675;
// N_GEN 1512 kanal.lst:1589 OBJECT 2410121124001203 [PROVED]
static const long long W_0541 = 88521596469892;
// N_GEN 1514 kanal.lst:1591 OBJECT 2410121224001204 [PROVED]
static const long long W_0542 = 178395996614659;
// N_GEN 1516 kanal.lst:1593 OBJECT 5044001600370003 [PROVED]
static const long long W_0543 = 97866634526720;
// N_GEN 1518 kanal.lst:1595 OBJECT 2620113177100000 [PROVED]
static const long long W_0544 = 88521557794874;
// N_GEN 1520 kanal.lst:1597 OBJECT 2410121000360072 [PROVED]
static const long long W_0545 = 894536044544;
// N_GEN 1522 kanal.lst:1599 OBJECT 0015010640150000 [PROVED]
static const long long W_0546 = 140737496891405;
// N_GEN 1524 kanal.lst:1601 OBJECT 4000000040440015 [PROVED]
static const long long W_0547 = 143211540549754;
// N_GEN 1526 kanal.lst:1603 OBJECT 4044001100110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0548 = 88315405206055;
// N_GEN 1528 kanal.lst:1605 OBJECT 2405121026601047 [PROVED]
static const long long W_0549 = 481050116111;
// N_GEN 1530 kanal.lst:1607 OBJECT 0007000064440017 [PROVED]
static const long long W_0550 = 248764739764238;
// N_GEN 1532 kanal.lst:1609 OBJECT 7044001574440016 [PROVED]
static const long long W_0551 = 2062143194095;
// N_GEN 1534 kanal.lst:1611 OBJECT 0036004124001757 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0552 = 246841048957955;
// N_GEN 1536 kanal.lst:1613 OBJECT 7010005102402003 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0553 = 88590148219887;
// N_GEN 1538 kanal.lst:1615 OBJECT 2411120024131757 [PROVED]
static const long long W_0554 = 2063183405698;
// N_GEN 1540 kanal.lst:1617 OBJECT 0036013724061202 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0555 = 100064945012736;
// N_GEN 1542 kanal.lst:1619 OBJECT 2660105740100000 [PROVED]
static const long long W_0556 = 688369225797;
// N_GEN 1544 kanal.lst:1621 OBJECT 0012010600150105 [PROVED]
static const long long W_0557 = 140737498988553;
// N_GEN 1546 kanal.lst:1623 OBJECT 4000000050440011 [PROVED]
static const long long W_0558 = 143211563319859;
// N_GEN 1548 kanal.lst:1625 OBJECT 4044001227001063 [PROVED]
static const long long W_0559 = 229248867541632;
// N_GEN 1550 kanal.lst:1627 OBJECT 6410005124121200 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0560 = 88733744407168;
// N_GEN 1552 kanal.lst:1629 OBJECT 2413175724121200 [PROVED]
static const long long W_0561 = 228699121156137;
// N_GEN 1554 kanal.lst:1631 OBJECT 6400005170100051 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0562 = 88733753802793;
// N_GEN 1556 kanal.lst:1633 OBJECT 2413175770000051 [TESTED] N2 R:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0563 = 10995171885704;
// N_GEN 1558 kanal.lst:1635 OBJECT 0240000324101210 [PROVED]
static const long long W_0564 = 100065097170958;
// N_GEN 1560 kanal.lst:1637 OBJECT 2660107044440016 [PROVED]
static const long long W_0565 = 2336568705604;
// N_GEN 1562 kanal.lst:1641 OBJECT 0042000626201104 [PROVED]
static const long long W_0566 = 9895621197824;
// N_GEN 1564 kanal.lst:1644 OBJECT 0220000077100000 [PROVED]
static const long long W_0567 = 97866433200128;
// N_GEN 1565 kanal.lst:1645 OBJECT 2620111577100000 [PROVED]
static const long long W_0568 = 88521479029385;
// N_GEN 1567 kanal.lst:1647 OBJECT 2410120324001211 [PROVED]
static const long long W_0569 = 88521495806602;
// N_GEN 1569 kanal.lst:1649 OBJECT 2410120424001212 [PROVED]
static const long long W_0570 = 178396004909056;
// N_GEN 1571 kanal.lst:1651 OBJECT 5044001640100000 [PROVED]
static const long long W_0571 = 620528075327;
// N_GEN 1573 kanal.lst:1653 OBJECT 0011017226601077 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0572 = 2336652591684;
// N_GEN 1575 kanal.lst:1655 OBJECT 0042001326201104 [PROVED]
static const long long W_0573 = 9895621197824;
// N_GEN 1577 kanal.lst:1658 OBJECT 0220000077100000 [PROVED]
static const long long W_0574 = 97866433200128;
// N_GEN 1578 kanal.lst:1659 OBJECT 2620111577100000 [PROVED]
static const long long W_0575 = 551615760775;
// N_GEN 1580 kanal.lst:1661 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0576 = 141287948935263;
// N_GEN 1583 kanal.lst:1664 OBJECT 4010005200360137 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0577 = 689761726578;
// N_GEN 1585 kanal.lst:1666 OBJECT 0012023100130162 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 20000
static const long long W_0578 = 621050593288;
// N_GEN 1587 kanal.lst:1668 OBJECT 0011023140000010 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0579 = 141287246005156;
// N_GEN 1589 kanal.lst:1670 OBJECT 4010000007001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0580 = 98417193385984;
// N_GEN 1595 kanal.lst:1676 OBJECT 2630121166400000 [PROVED]
static const long long W_0581 = 2061975421573;
// N_GEN 1597 kanal.lst:1678 OBJECT 0036002724001205 [PROVED]
static const long long W_0582 = 10995163506687;
// N_GEN 1599 kanal.lst:1680 OBJECT 0240000264123777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
static const long long W_0583 = 10995166909533;
// N_GEN 1601 kanal.lst:1682 OBJECT 0240000301112135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0584 = 10995163506687;
// N_GEN 1603 kanal.lst:1684 OBJECT 0240000264123777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
static const long long W_0585 = 228732762193923;
// N_GEN 1605 kanal.lst:1686 OBJECT 6400377702400003 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0586 = 620455133197;
// N_GEN 1607 kanal.lst:1688 OBJECT 0011016600400015 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0587 = 275977423848069;
// N_GEN 1609 kanal.lst:1690 OBJECT 7660000024101205 [PROVED]
static const long long W_0588 = 101164834684928;
// N_GEN 1611 kanal.lst:1692 OBJECT 2700110602200000 [PROVED]
static const long long W_0589 = 246841065201744;
// N_GEN 1618 kanal.lst:1700 OBJECT 7010005200360120 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
static const long long W_0590 = 620455133193;
// N_GEN 1620 kanal.lst:1702 OBJECT 0011016600400011 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0591 = 88521591349296;
// N_GEN 1622 kanal.lst:1706 OBJECT 2410121200360060 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0592 = 11012361199658;
// N_GEN 1624 kanal.lst:1708 OBJECT 0240200370120052 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 20000
static const long long W_0593 = 645199339562;
// N_GEN 1626 kanal.lst:1710 OBJECT 0011307070120052 [TESTED] N2 L:
// +ДИСП70/Е31П17=003070 +extra 10000
static const long long W_0594 = 246291314541193;
// N_GEN 1628 kanal.lst:1712 OBJECT 7000005224101211 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
static const long long W_0595 = 97866594779136;
// N_GEN 1630 kanal.lst:1714 OBJECT 2620112747400000 [PROVED]
static const long long W_0596 = 11012339193855;
// N_GEN 1632 kanal.lst:1716 OBJECT 0240200244153777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
static const long long W_0597 = 158364018017283;
// N_GEN 1635 kanal.lst:1719 OBJECT 4400377702402003 [ASSUMED]
static const long long W_0598 = 277076930789376;
// N_GEN 1637 kanal.lst:1720 OBJECT 7700000002200000 [PROVED]
static const long long W_0599 = 2062404341801;
// N_GEN 1638 kanal.lst:1722 OBJECT 0036006070150051 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0600 = 246291309002752;
// N_GEN 1640 kanal.lst:1724 OBJECT 7000005177000000 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0601 = 549761057413;
// N_GEN 1649 kanal.lst:1733 OBJECT 0010000024001205 [PROVED]
static const long long W_0602 = 87971816570921;
// N_GEN 1651 kanal.lst:1735 OBJECT 2400121070100051 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0603 = 2062926516342;
// N_GEN 1653 kanal.lst:1737 OBJECT 0036012000110166 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0604 = 87971768960003;
// N_GEN 1655 kanal.lst:1739 OBJECT 2400120602402003 [PROVED]
static const long long W_0605 = 246841065117241;
// N_GEN 1657 kanal.lst:1741 OBJECT 7010005200113071 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
static const long long W_0606 = 246291309920259;
// N_GEN 1659 kanal.lst:1743 OBJECT 7000005202400003 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
static const long long W_0607 = 88521540567040;
// N_GEN 1661 kanal.lst:1745 OBJECT 2410120676600000 [PROVED]
static const long long W_0608 = 2199179494023;
// N_GEN 1663 kanal.lst:1747 OBJECT 0040001124001207 [PROVED]
static const long long W_0609 = 10995159304191;
// N_GEN 1665 kanal.lst:1749 OBJECT 0240000244103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0610 = 10995171853218;
// N_GEN 1667 kanal.lst:1751 OBJECT 0240000324001642 [PROVED]
static const long long W_0611 = 620460245638;
// N_GEN 1670 kanal.lst:1753 OBJECT 0011016624001206 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0612 = 88526288969817;
// N_GEN 1672 kanal.lst:1755 OBJECT 2410164200360131 [TESTED] N2 R: +literal
// 00100 +СОСТАВ/ТБДМБ=000031 +extra 60000
static const long long W_0613 = 624067388399;
// N_GEN 1674 kanal.lst:1757 OBJECT 0011051524121757 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0614 = 100065948500615;
// N_GEN 1676 kanal.lst:1759 OBJECT 2660115324101207 [PROVED]
static const long long W_0615 = 87971751649328;
// N_GEN 1679 kanal.lst:1762 OBJECT 2400120500360060 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0616 = 11012361199658;
// N_GEN 1681 kanal.lst:1764 OBJECT 0240200370120052 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 20000
static const long long W_0617 = 645199339562;
// N_GEN 1683 kanal.lst:1766 OBJECT 0011307070120052 [TESTED] N2 L:
// +ДИСП70/Е31П17=003070 +extra 10000
static const long long W_0618 = 101165237338112;
// N_GEN 1685 kanal.lst:1768 OBJECT 2700113602200000 [PROVED]
static const long long W_0619 = 88526288885306;
// N_GEN 1687 kanal.lst:1773 OBJECT 2410164200113072 [TESTED] N2 R:
// +ДИСП70/КОК=003072 +extra 10000
static const long long W_0620 = 10995159271423;
// N_GEN 1689 kanal.lst:1775 OBJECT 0240000244003777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0621 = 10995171885704;
// N_GEN 1691 kanal.lst:1777 OBJECT 0240000324101210 [PROVED]
static const long long W_0622 = 100615788200583;
// N_GEN 1694 kanal.lst:1779 OBJECT 2670116024101207 [PROVED]
static const long long W_0623 = 87971824665203;
// N_GEN 1696 kanal.lst:1781 OBJECT 2400121127001163 [PROVED]
static const long long W_0624 = 88521591357449;
// N_GEN 1698 kanal.lst:1783 OBJECT 2410121200400011 [PROVED]
static const long long W_0625 = 88521541550082;
// N_GEN 1700 kanal.lst:1785 OBJECT 2410120702400002 [PROVED]
static const long long W_0626 = 159257379997695;
// N_GEN 1702 kanal.lst:1787 OBJECT 4415377744003777 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
static const long long W_0627 = 11012351754887;
// N_GEN 1705 kanal.lst:1790 OBJECT 0240200324101207 [PROVED]
static const long long W_0628 = 87971840688776;
// N_GEN 1708 kanal.lst:1792 OBJECT 2400121224101210 [PROVED]
static const long long W_0629 = 757832090248;
// N_GEN 1710 kanal.lst:1794 OBJECT 0013016224001210 [PROVED]
static const long long W_0630 = 88521513337467;
// N_GEN 1713 kanal.lst:1797 OBJECT 2410120526701173 [PROVED]
static const long long W_0631 = 88521524240432;
// N_GEN 1715 kanal.lst:1799 OBJECT 2410120600360060 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0632 = 246978487293496;
// N_GEN 1717 kanal.lst:1801 OBJECT 7012005100113070 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 20000
static const long long W_0633 = 246978501935145;
// N_GEN 1719 kanal.lst:1803 OBJECT 7012005170000051 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 20000
static const long long W_0634 = 10995172639327;
// N_GEN 1721 kanal.lst:1805 OBJECT 0240000327001137 [PROVED]
static const long long W_0635 = 2199174905858;
// N_GEN 1723 kanal.lst:1807 OBJECT 0040001102400002 [ASSUMED]
static const long long W_0636 = 158913773830147;
// N_GEN 1727 kanal.lst:1810 OBJECT 4410377702400003 [ASSUMED]
static const long long W_0637 = 645223469702;
// N_GEN 1729 kanal.lst:1811 OBJECT 0011307224151206 [TESTED] N2 L:
// +ДИСП70/КОК=003072 +extra 10000
static const long long W_0638 = 10995159271423;
// N_GEN 1731 kanal.lst:1813 OBJECT 0240000244003777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0639 = 10995172639327;
// N_GEN 1734 kanal.lst:1815 OBJECT 0240000327001137 [PROVED]
static const long long W_0640 = 1097364144128;
// N_GEN 1741 kanal.lst:1821 OBJECT 0017760000000000 [PROVED]
static const long long W_0641 = 2196875771904;
// N_GEN 1742 kanal.lst:1822 OBJECT 0037760000000000 [PROVED]
static const long long W_0642 = 0;
// N_GEN 1743 kanal.lst:1823 OBJECT 0000000000000000 [PROVED]
static const long long W_0643 = 0;
// N_GEN 1744 kanal.lst:1824 OBJECT 0000000000000000 [PROVED]
static const long long W_0644 = 0;
// N_GEN 1745 kanal.lst:1825 OBJECT 0000000000000000 [PROVED]
static const long long W_0645 = 0;
// N_GEN 1746 kanal.lst:1826 OBJECT 0000000000000000 [PROVED]
static const long long W_0646 = 0;
// N_GEN 1747 kanal.lst:1827 OBJECT 0000000000000000 [PROVED]
static const long long W_0647 = 0;
// N_GEN 1748 kanal.lst:1828 OBJECT 0000000000000000 [PROVED]
static const long long W_0648 = 0;
// N_GEN 1749 kanal.lst:1829 OBJECT 0000000000000000 [PROVED]
static const long long W_0649 = 0;
// N_GEN 1750 kanal.lst:1830 OBJECT 0000000000000000 [PROVED]
static const long long W_0650 = 0;
// N_GEN 1751 kanal.lst:1831 OBJECT 0000000000000000 [PROVED]
static const long long W_0651 = 143211563254419;
// N_GEN 1756 kanal.lst:1838 OBJECT 4044001226601223 [PROVED]
static const long long W_0652 = 2199241392128;
// N_GEN 1758 kanal.lst:1840 OBJECT 0040001500100000 [PROVED]
static const long long W_0653 = 140737488494605;
// N_GEN 1760 kanal.lst:1842 OBJECT 4000000000420015 [PROVED]
static const long long W_0654 = 345515983424;
// N_GEN 1762 kanal.lst:1844 OBJECT 0005016226701100 [TESTED] N2 L:
// +ДИСП70/МИНЗ=000162 +extra 50000
static const long long W_0655 = 372510491200;
// N_GEN 1764 kanal.lst:1846 OBJECT 0005327326601100 [TESTED] N2 L:
// +ДИСП70/МАКЗ=003273 +extra 50000
static const long long W_0656 = 4966119936066;
// N_GEN 1766 kanal.lst:1848 OBJECT 0110210364110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0657 = 100065235469458;
// N_GEN 1768 kanal.lst:1850 OBJECT 2660110064102222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0658 = 2199191617536;
// N_GEN 1770 kanal.lst:1852 OBJECT 0040001202200000 [PROVED]
static const long long W_0659 = 551615760787;
// N_GEN 1771 kanal.lst:1854 OBJECT 0010015667104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0660 = 143211633634733;
// N_GEN 1773 kanal.lst:1856 OBJECT 4044001643166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0661 = 588442124296;
// N_GEN 1775 kanal.lst:1858 OBJECT 0010440170440010 [PROVED]
static const long long W_0662 = 176472304246864;
// N_GEN 1777 kanal.lst:1860 OBJECT 5010005100360120 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0663 = 620455657475;
// N_GEN 1779 kanal.lst:1862 OBJECT 0011016602400003 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0664 = 2199180214847;
// N_GEN 1781 kanal.lst:1864 OBJECT 0040001126601077 [PROVED]
static const long long W_0665 = 2199258791938;
// N_GEN 1783 kanal.lst:1866 OBJECT 0040001602400002 [PROVED]
static const long long W_0666 = 246874704052227;
// N_GEN 1786 kanal.lst:1869 OBJECT 7010377702400003 [ASSUMED]
static const long long W_0667 = 87977825001561;
// N_GEN 1788 kanal.lst:1870 OBJECT 2400175700360131 [TESTED] N2 R: +literal
// 00100 +СОСТАВ/ТБДМБ=000031 +extra 60000
static const long long W_0668 = 141424834154829;
// N_GEN 1790 kanal.lst:1872 OBJECT 4012001100110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0669 = 100616610284527;
// N_GEN 1792 kanal.lst:1874 OBJECT 2670124124101757 [PROVED]
static const long long W_0670 = 2062993625421;
// N_GEN 1794 kanal.lst:1876 OBJECT 0036012400110515 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0671 = 2199283335168;
// N_GEN 1796 kanal.lst:1878 OBJECT 0040001740100000 [PROVED]
static const long long W_0672 = 264777276325888;
// N_GEN 1798 kanal.lst:1880 OBJECT 7415010340000000 [PROVED]
static const long long W_0673 = 88527586722455;
// N_GEN 1800 kanal.lst:1882 OBJECT 2410175727001227 [PROVED]
static const long long W_0674 = 621033816066;
// N_GEN 1806 kanal.lst:1888 OBJECT 0011023040000002 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0675 = 97868021628928;
// N_GEN 1808 kanal.lst:1890 OBJECT 2620125452400000 [PROVED]
static const long long W_0676 = 176471618028452;
// N_GEN 1810 kanal.lst:1892 OBJECT 5010000006601644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0677 = 87977824915608;
// N_GEN 1812 kanal.lst:1894 OBJECT 2400175700110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0678 = 141081125290667;
// N_GEN 1814 kanal.lst:1896 OBJECT 4005000226701253 [PROVED]
static const long long W_0679 = 88527580815436;
// N_GEN 1816 kanal.lst:1898 OBJECT 2410175700360114 [PROVED]
static const long long W_0680 = 621033840642;
// N_GEN 1818 kanal.lst:1902 OBJECT 0011023040060002 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0681 = 100067122906095;
// N_GEN 1820 kanal.lst:1904 OBJECT 2660126124101757 [PROVED]
static const long long W_0682 = 2063066694309;
// N_GEN 1822 kanal.lst:1906 OBJECT 0036013026701245 [PROVED]
static const long long W_0683 = 97867887771648;
// N_GEN 1824 kanal.lst:1908 OBJECT 2620124453700000 [PROVED]
static const long long W_0684 = 924189026;
// N_GEN 1826 kanal.lst:1910 OBJECT 0000006705400542 [PROVED]
static const long long W_0685 = 24538894860746;
// N_GEN 1827 kanal.lst:1911 OBJECT 0545055007100712 [PROVED]
static const long long W_0686 = 32855931388393;
// N_GEN 1828 kanal.lst:1912 OBJECT 0736073607500751 [PROVED]
static const long long W_0687 = 4051939;
// N_GEN 1829 kanal.lst:1913 OBJECT 0000000017351743 [PROVED]
static const long long W_0688 = 0;
// N_GEN kanal.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0689 = 141287244292172;
// N_GEN 1831 kanal.lst:1915 OBJECT 4010000000360114 [PROVED]
static const long long W_0690 = 620522242058;
// N_GEN 1833 kanal.lst:1917 OBJECT 0011017200400012 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0691 = 349336994724;
// N_GEN 1835 kanal.lst:1919 OBJECT 0005052606701644 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0692 = 417905476516;
// N_GEN 1837 kanal.lst:1921 OBJECT 0006051506701644 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 60000
static const long long W_0693 = 141287244206155;
// N_GEN 1839 kanal.lst:1923 OBJECT 4010000000110113 [PROVED]
static const long long W_0694 = 29702458736680;
// N_GEN 1841 kanal.lst:1925 OBJECT 0660164440100050 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0695 = 176541327360932;
// N_GEN 1843 kanal.lst:1927 OBJECT 5011007306601644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0696 = 11012354900009;
// N_GEN 1845 kanal.lst:1929 OBJECT 0240200340100051 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0697 = 894485659689;
// N_GEN 1847 kanal.lst:1931 OBJECT 0015010340000051 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0698 = 239741048070157;
// N_GEN 1849 kanal.lst:1933 OBJECT 6640542000420015 [TESTED] N2 L:
// +ВЗУ/АНВО1Е=005420 +extra 00000
static const long long W_0699 = 140737547108357;
// N_GEN 1851 kanal.lst:1935 OBJECT 4000000340100005 [PROVED]
static const long long W_0700 = 631561572635;
// N_GEN 1853 kanal.lst:1937 OBJECT 0011141400150433 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0701 = 140737578271644;
// N_GEN 1855 kanal.lst:1939 OBJECT 4000000527001634 [PROVED]
static const long long W_0702 = 2199258791936;
// N_GEN 1861 kanal.lst:1945 OBJECT 0040001602400000 [PROVED]
static const long long W_0703 = 246840361091075;
// N_GEN 1863 kanal.lst:1947 OBJECT 7010000002400003 [PROVED]
static const long long W_0704 = 87977825009676;
// N_GEN 1865 kanal.lst:1949 OBJECT 2400175700400014 [PROVED]
static const long long W_0705 = 239708383891469;
// N_GEN 1867 kanal.lst:1951 OBJECT 6640156504450015 [TESTED] N2 L:
// +ЭКГДР/НЛП=011565 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0706 = 2336694770639;
// N_GEN 1869 kanal.lst:1953 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0707 = 160803841673428;
// N_GEN 1871 kanal.lst:1955 OBJECT 4444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0708 = 11012308762624;
// N_GEN 1873 kanal.lst:1957 OBJECT 0240200060100000 [PROVED]
static const long long W_0709 = 11012351722481;
// N_GEN 1875 kanal.lst:1959 OBJECT 0240200324001761 [PROVED]
static const long long W_0710 = 138635412463;
// N_GEN 1877 kanal.lst:1961 OBJECT 0002010724101757 [PROVED]
static const long long W_0711 = 619890574025;
// N_GEN 1879 kanal.lst:1963 OBJECT 0011012426701311 [PROVED]
static const long long W_0712 = 138530062336;
// N_GEN 1881 kanal.lst:1967 OBJECT 0002010102200000 [PROVED]
static const long long W_0713 = 88527614903296;
// N_GEN 1882 kanal.lst:1969 OBJECT 2410176102402000 [PROVED]
static const long long W_0714 = 211106233188355;
// N_GEN 1884 kanal.lst:1971 OBJECT 6000000002400003 [PROVED]
static const long long W_0715 = 30796275056640;
// N_GEN 1886 kanal.lst:1973 OBJECT 0700112102200000 [TESTED] N2 L:
// +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0716 = 620388016159;
// N_GEN 1891 kanal.lst:1979 OBJECT 0011016200360037 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДКА=000012 +extra 60000
static const long long W_0717 = 176815895216168;
// N_GEN 1893 kanal.lst:1981 OBJECT 5015005050000050 [TESTED] N2 L:
// +СОСТАВ/ЯЧК=000050 +extra 50000
static const long long W_0718 = 30796275056640;
// N_GEN 1895 kanal.lst:1983 OBJECT 0700112102200000 [TESTED] N2 L:
// +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0719 = 4457588883456;
// N_GEN 1901 kanal.lst:1990 OBJECT 0100673500100000 [TESTED] N2 L:
// +МОТТ/ЭКО=076735 +extra 00000
static const long long W_0720 = 11012346744286;
// N_GEN 1903 kanal.lst:1992 OBJECT 0240200301006736 [TESTED] N2 R:
// +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
static const long long W_0721 = 176472220276248;
// N_GEN 1905 kanal.lst:1994 OBJECT 5010004400113030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0722 = 175922464457455;
// N_GEN 1907 kanal.lst:1996 OBJECT 5000004400101357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0723 = 158949257041026;
// N_GEN 1909 kanal.lst:1998 OBJECT 4411010200152202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0724 = 19360940147;
// N_GEN 1911 kanal.lst:2000 OBJECT 0000220200100163 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0725 = 159017976500975;
// N_GEN 1913 kanal.lst:2002 OBJECT 4412010200111357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 10000
static const long long W_0726 = 12601524817;
// N_GEN 1915 kanal.lst:2004 OBJECT 0000135707001121 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0727 = 689124803587;
// N_GEN 1921 kanal.lst:2010 OBJECT 0012016302402003 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0728 = 176541252190262;
// N_GEN 1923 kanal.lst:2012 OBJECT 5011006650000066 [TESTED] N2 L:
// +ДИСП70/ЯЧОПР=000066 +extra 10000
static const long long W_0729 = 176471767289970;
// N_GEN 1925 kanal.lst:2014 OBJECT 5010001100110162 [PROVED]
static const long long W_0730 = 2062232375350;
// N_GEN 1927 kanal.lst:2016 OBJECT 0036004650150066 [TESTED] N2 L: +literal
// 00100 -ДИСП70/СДОП=000032 +extra 60000
static const long long W_0731 = 175922768249425;
// N_GEN 1929 kanal.lst:2018 OBJECT 5000006607001121 [TESTED] N2 L:
// +ДИСП70/ЯЧОПР=000066 +extra 00000
static const long long W_0732 = 87977833299968;
// N_GEN 1936 kanal.lst:2025 OBJECT 2400175740100000 [PROVED]
static const long long W_0733 = 2062909739130;
// N_GEN 1938 kanal.lst:2027 OBJECT 0036011700110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0734 = 2199264101202;
// N_GEN 1940 kanal.lst:2031 OBJECT 0040001626601522 [PROVED]
static const long long W_0735 = 349391487826;
// N_GEN 1942 kanal.lst:2033 OBJECT 0005053126601522 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0736 = 246841467773026;
// N_GEN 1944 kanal.lst:2035 OBJECT 7010010200120142 [TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0737 = 100069819057219;
// N_GEN 1946 kanal.lst:2037 OBJECT 2660152201102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0738 = 246910193173330;
// N_GEN 1948 kanal.lst:2039 OBJECT 7011010226601522 [PROVED]
static const long long W_0739 = 256755604520960;
// N_GEN 1950 kanal.lst:2041 OBJECT 7230222246400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0740 = 88527580815431;
// N_GEN 1952 kanal.lst:2043 OBJECT 2410175700360107 [PROVED]
static const long long W_0741 = 100617787834447;
// N_GEN 1954 kanal.lst:2045 OBJECT 2670134740100117 [TESTED] N2 R:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0742 = 620175786729;
// N_GEN 1956 kanal.lst:2047 OBJECT 0011014526701351 [PROVED]
static const long long W_0743 = 158880755650678;
// N_GEN 1958 kanal.lst:2049 OBJECT 4410011700110166 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0744 = 30801962532864;
// N_GEN 1960 kanal.lst:2051 OBJECT 0700164402200000 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0745 = 158880760894204;
// N_GEN 1961 kanal.lst:2053 OBJECT 4410011724111374 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0746 = 88871183320047;
// N_GEN 1963 kanal.lst:2055 OBJECT 2415175724001757 [PROVED]
static const long long W_0747 = 2062792286319;
// N_GEN 1965 kanal.lst:2057 OBJECT 0036011000060157 [PROVED]
static const long long W_0748 = 2199241396324;
// N_GEN 1967 kanal.lst:2059 OBJECT 0040001500110144 [PROVED]
static const long long W_0749 = 30252219794639;
// N_GEN 1969 kanal.lst:2061 OBJECT 0670164464102317 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0750 = 247185079836738;
// N_GEN 1971 kanal.lst:2063 OBJECT 7015010270120102 [PROVED]
static const long long W_0751 = 228719079751680;
// N_GEN 1973 kanal.lst:2065 OBJECT 6400231740100000 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0752 = 158949475127398;
// N_GEN 1975 kanal.lst:2067 OBJECT 4411011700110146 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 10000
static const long long W_0753 = 100068233347072;
// N_GEN 1977 kanal.lst:2069 OBJECT 2660136340100000 [PROVED]
static const long long W_0754 = 621030671343;
// N_GEN 1979 kanal.lst:2071 OBJECT 0011023024001757 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0755 = 88527590170703;
// N_GEN 1981 kanal.lst:2073 OBJECT 2410175744120117 [TESTED] N2 R:
// +ДИСП70/КВНЗАД=000117 +extra 20000
static const long long W_0756 = 621034905679;
// N_GEN 1983 kanal.lst:2075 OBJECT 0011023044120117 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0757 = 158330999837029;
// N_GEN 1985 kanal.lst:2077 OBJECT 4400011700110545 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0758 = 29702455591919;
// N_GEN 1987 kanal.lst:2079 OBJECT 0660164424101757 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0759 = 2062792298782;
// N_GEN 1989 kanal.lst:2081 OBJECT 0036011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0760 = 414179262477;
// N_GEN 1991 kanal.lst:2083 OBJECT 0006015700400015 [PROVED]
static const long long W_0761 = 620154815396;
// N_GEN 1993 kanal.lst:2085 OBJECT 0011014406701644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0762 = 229268841877570;
// N_GEN 1995 kanal.lst:2087 OBJECT 6410231770150102 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0763 = 228719073166244;
// N_GEN 1997 kanal.lst:2089 OBJECT 6400231707001644 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0764 = 3840;
// N_GEN 2001 kanal.lst:2093 OBJECT 0000000000007400 [PROVED]
static const long long W_0765 = 11012354920488;
// N_GEN 2007 kanal.lst:2101 OBJECT 0240200340150050 [TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 50000
static const long long W_0766 = 140738167865344;
// N_GEN 2009 kanal.lst:2103 OBJECT 4000005040100000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0767 = 2062213488712;
// N_GEN 2011 kanal.lst:2105 OBJECT 0036004540120110 [TESTED] N2 R:
// +ДИСП70/ШПЭГ=000110 +extra 20000
static const long long W_0768 = 619725234248;
// N_GEN 2013 kanal.lst:2107 OBJECT 0011011240120110 [TESTED] N2 L:
// +ДИСП70/ЕПИ=000112 +extra 10000
static const long long W_0769 = 140738698150481;
// N_GEN 2015 kanal.lst:2109 OBJECT 4000011007001121 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0770 = 143211565711369;
// N_GEN 2022 kanal.lst:2116 OBJECT 4044001240100011 [PROVED]
static const long long W_0771 = 620377112631;
// N_GEN 2024 kanal.lst:2118 OBJECT 0011016126700067 [PROVED]
static const long long W_0772 = 101168055910400;
// N_GEN 2026 kanal.lst:2120 OBJECT 2700140602200000 [PROVED]
static const long long W_0773 = 27489132642304;
// N_GEN 2032 kanal.lst:2127 OBJECT 0620011777100000 [TESTED] N2 L:
// +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0774 = 141287395201355;
// N_GEN 2034 kanal.lst:2129 OBJECT 4010001100110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0775 = 2199183261703;
// N_GEN 2036 kanal.lst:2131 OBJECT 0040001142300007 [PROVED]
static const long long W_0776 = 257285735187317;
// N_GEN 2038 kanal.lst:2133 OBJECT 7240000066401565 [TESTED] N2 R:
// +ЭКГДР/НЛП=011565 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0777 = 20135024926733;
// N_GEN 2040 kanal.lst:2135 OBJECT 0445001500420015 [PROVED]
static const long long W_0778 = 9895619107791;
// N_GEN 2042 kanal.lst:2138 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0779 = 11012310859776;
// N_GEN 2043 kanal.lst:2139 OBJECT 0240200070100000 [PROVED]
static const long long W_0780 = 11012346778664;
// N_GEN 2045 kanal.lst:2141 OBJECT 0240200301112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0781 = 87977834905600;
// N_GEN 2047 kanal.lst:2143 OBJECT 2400175746200000 [PROVED]
static const long long W_0782 = 176472371533595;
// N_GEN 2049 kanal.lst:2145 OBJECT 5010005501113433 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 00000
static const long long W_0783 = 88871188103168;
// N_GEN 2051 kanal.lst:2147 OBJECT 2415175746200000 [PROVED]
static const long long W_0784 = 175922617254481;
// N_GEN 2053 kanal.lst:2149 OBJECT 5000005507001121 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 00000
static const long long W_0785 = 143211563320083;
// N_GEN 2060 kanal.lst:2156 OBJECT 4044001227001423 [PROVED]
static const long long W_0786 = 27489132642304;
// N_GEN 2066 kanal.lst:2164 OBJECT 0620011777100000 [TESTED] N2 L:
// +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0787 = 141287395201355;
// N_GEN 2068 kanal.lst:2166 OBJECT 4010001100110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0788 = 2199291232256;
// N_GEN 2070 kanal.lst:2168 OBJECT 0040001776200000 [PROVED]
static const long long W_0789 = 176472371532840;
// N_GEN 2072 kanal.lst:2170 OBJECT 5010005501112050 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 00000
static const long long W_0790 = 895166972836;
// N_GEN 2074 kanal.lst:2172 OBJECT 0015015407001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0791 = 4966106304821;
// N_GEN 2080 kanal.lst:2178 OBJECT 0110210300110465 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0792 = 100056195695649;
// N_GEN 2082 kanal.lst:2180 OBJECT 2660004600102041 [TESTED] N2 R:
// +ДИСП70/Ш1М=002041 +extra 00000
static const long long W_0793 = 106447576761377;
// N_GEN 2084 kanal.lst:2182 OBJECT 3015010200002041 [TESTED] N2 R:
// +ДИСП70/Ш1М=002041 +extra 00000
static const long long W_0794 = 554956804171;
// N_GEN 2086 kanal.lst:2184 OBJECT 0010046600150113 [TESTED] N2 L:
// +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
static const long long W_0795 = 9895620151757;
// N_GEN 2088 kanal.lst:2187 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0796 = 141287932088431;
// N_GEN 2089 kanal.lst:2188 OBJECT 4010005100150157 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0797 = 140738184347704;
// N_GEN 2091 kanal.lst:2190 OBJECT 4000005137000070 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0798 = 106103979417698;
// N_GEN 2098 kanal.lst:2197 OBJECT 3010010200120142 [TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0799 = 30252220582222;
// N_GEN 2100 kanal.lst:2199 OBJECT 0670164467104516 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0800 = 2062523957250;
// N_GEN 2102 kanal.lst:2201 OBJECT 0036007000400002 [PROVED]
static const long long W_0801 = 556313410117;
// N_GEN 2104 kanal.lst:2203 OBJECT 0010060667175105 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0802 = 141287411978597;
// N_GEN 2106 kanal.lst:2205 OBJECT 4010001200110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0803 = 2062607843332;
// N_GEN 2108 kanal.lst:2207 OBJECT 0036007500400004 [PROVED]
static const long long W_0804 = 141287412064327;
// N_GEN 2110 kanal.lst:2209 OBJECT 4010001200360107 [PROVED]
static const long long W_0805 = 620388024334;
// N_GEN 2112 kanal.lst:2211 OBJECT 0011016200400016 [PROVED]
static const long long W_0806 = 256186210353645;
// N_GEN 2114 kanal.lst:2213 OBJECT 7220000004100755 [TESTED] N2 R:
// +ЭКГДР/КАТ=010755 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0807 = 17600442073338;
// N_GEN 2116 kanal.lst:2215 OBJECT 0400075406200372 [TESTED] N2 L:
// +ЭКГДР/КШ=010754 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0808 = 9895617003520;
// N_GEN 2118 kanal.lst:2218 OBJECT 0220000057100000 [PROVED]
static const long long W_0809 = 97871011119104;
// N_GEN 2119 kanal.lst:2219 OBJECT 2620153666400000 [PROVED]
static const long long W_0810 = 2336694770639;
// N_GEN 2121 kanal.lst:2221 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0811 = 37727068258311;
// N_GEN 2123 kanal.lst:2223 OBJECT 1045000440100007 [PROVED]
static const long long W_0812 = 2062278001456;
// N_GEN 2125 kanal.lst:2227 OBJECT 0036005126201460 [PROVED]
static const long long W_0813 = 191864787468297;
// N_GEN 2127 kanal.lst:2229 OBJECT 5350000040100011 [PROVED]
static const long long W_0814 = 2199258792960;
// N_GEN 2129 kanal.lst:2231 OBJECT 0040001602402000 [PROVED]
static const long long W_0815 = 246840512086019;
// N_GEN 2131 kanal.lst:2233 OBJECT 7010001102400003 [PROVED]
static const long long W_0816 = 71056056424136;
// N_GEN 2134 kanal.lst:2236 OBJECT 2012000700113310 [TESTED] N2 R:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0817 = 2062496269150;
// N_GEN 2136 kanal.lst:2238 OBJECT 0036006626701536 [PROVED]
static const long long W_0818 = 70918583914649;
// N_GEN 2138 kanal.lst:2240 OBJECT 2010000500110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0819 = 2062256439463;
// N_GEN 2140 kanal.lst:2242 OBJECT 0036005004000247 [TESTED] N2 R:
// +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0820 = 72842838310948;
// N_GEN 2142 kanal.lst:2244 OBJECT 2044001340100044 [PROVED]
static const long long W_0821 = 624034513747;
// N_GEN 2144 kanal.lst:2246 OBJECT 0011051326601523 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0822 = 240243240927232;
// N_GEN 2146 kanal.lst:2248 OBJECT 6647777502200000 [PROVED]
static const long long W_0823 = 10995130990595;
// N_GEN 2147 kanal.lst:2250 OBJECT 0240000070100003 [PROVED]
static const long long W_0824 = 10995170803713;
// N_GEN 2149 kanal.lst:2252 OBJECT 0240000320000001 [PROVED]
static const long long W_0825 = 257835498373121;
// N_GEN 2151 kanal.lst:2254 OBJECT 7250000122500001 [PROVED]
static const long long W_0826 = 97870357168128;
// N_GEN 2153 kanal.lst:2256 OBJECT 2620146767700000 [PROVED]
static const long long W_0827 = 195988020790099;
// N_GEN 2155 kanal.lst:2258 OBJECT 5444000427001523 [PROVED]
static const long long W_0828 = 18150196285703;
// N_GEN 2161 kanal.lst:2264 OBJECT 0410075400110407 [TESTED] N2 L:
// +ЭКГДР/КШ=010754 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0829 = 18488341082503;
// N_GEN 2163 kanal.lst:2266 OBJECT 0415024700130607 [TESTED] N2 L:
// +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 50000
static const long long W_0830 = 17594987892833;
// N_GEN 2165 kanal.lst:2268 OBJECT 0400024700150141 [TESTED] N2 L:
// +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0831 = 81913581439614;
// N_GEN 2167 kanal.lst:2270 OBJECT 2247777573105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0832 = 151183012003840;
// N_GEN 2169 kanal.lst:2272 OBJECT 4230001156400000 [PROVED]
static const long long W_0833 = 10995121061894;
// N_GEN 2171 kanal.lst:2274 OBJECT 0240000022200006 [PROVED]
static const long long W_0834 = 194063802957827;
// N_GEN 2173 kanal.lst:2276 OBJECT 5410000002400003 [PROVED]
static const long long W_0835 = 80264451588096;
// N_GEN 2175 kanal.lst:2278 OBJECT 2220000610000000 [PROVED]
static const long long W_0836 = 97870515503104;
// N_GEN 2177 kanal.lst:2280 OBJECT 2620150123700000 [PROVED]
static const long long W_0837 = 10995127844881;
// N_GEN 2179 kanal.lst:2282 OBJECT 0240000054100021 [PROVED]
static const long long W_0838 = 10995168706577;
// N_GEN 2181 kanal.lst:2284 OBJECT 0240000310000021 [PROVED]
static const long long W_0839 = 35734128025688;
// N_GEN 2183 kanal.lst:2286 OBJECT 1010000000360130 [PROVED]
static const long long W_0840 = 621042335757;
// N_GEN 2185 kanal.lst:2288 OBJECT 0011023100400015 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0841 = 240792610865152;
// N_GEN 2187 kanal.lst:2292 OBJECT 6657774602200000 [TESTED] N2 L: +literal
// 00001 -В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0842 = 240793030362112;
// N_GEN 2188 kanal.lst:2294 OBJECT 6657777702402000 [PROVED]
static const long long W_0843 = 194064255943683;
// N_GEN 2190 kanal.lst:2296 OBJECT 5410003302402003 [TESTED] N2 L:
// +В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0844 = 35184825729027;
// N_GEN 2192 kanal.lst:2298 OBJECT 1000003302400003 [TESTED] N2 L:
// +В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0845 = 205058938142721;
// N_GEN 2194 kanal.lst:2300 OBJECT 5650000112500001 [PROVED]
static const long long W_0846 = 97870675869696;
// N_GEN 2196 kanal.lst:2302 OBJECT 2620151267500000 [PROVED]
static const long long W_0847 = 18144759155326;
// N_GEN 2198 kanal.lst:2304 OBJECT 0410024773105176 [TESTED] N2 L:
// +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0848 = 556313410152;
// N_GEN 2200 kanal.lst:2306 OBJECT 0010060667175150 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0849 = 18144758106446;
// N_GEN 2202 kanal.lst:2308 OBJECT 0410024767104516 [TESTED] N2 L:
// +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0850 = 549757649828;
// N_GEN 2209 kanal.lst:2315 OBJECT 0010000007001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0851 = 11012346512447;
// N_GEN 2215 kanal.lst:2321 OBJECT 0240200300102077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0852 = 894678598719;
// N_GEN 2217 kanal.lst:2323 OBJECT 0015011700002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0853 = 10995175030784;
// N_GEN 2219 kanal.lst:2325 OBJECT 0240000340100000 [PROVED]
static const long long W_0854 = 619985281139;
// N_GEN 2221 kanal.lst:2327 OBJECT 0011013200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0855 = 70987324325894;
// N_GEN 2223 kanal.lst:2329 OBJECT 2011000620000006 [PROVED]
static const long long W_0856 = 141287244206155;
// N_GEN 2225 kanal.lst:2331 OBJECT 4010000000110113 [PROVED]
static const long long W_0857 = 689128378368;
// N_GEN 2227 kanal.lst:2333 OBJECT 0012016320110000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0858 = 70368745259500;
// N_GEN 2229 kanal.lst:2335 OBJECT 2000000004100754 [TESTED] N2 R:
// +ЭКГДР/КШ=010754 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0859 = 688837659262;
// N_GEN 2231 kanal.lst:2337 OBJECT 0012014173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0860 = 549764202496;
// N_GEN 2233 kanal.lst:2339 OBJECT 0010000040000000 [PROVED]
static const long long W_0861 = 97870437810176;
// N_GEN 2235 kanal.lst:2341 OBJECT 2620147453400000 [PROVED]
static const long long W_0862 = 18150210730600;
// N_GEN 2241 kanal.lst:2347 OBJECT 0410075467175150 [TESTED] N2 L:
// +ЭКГДР/КШ=010754 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0863 = 30792399519744;
// N_GEN 2243 kanal.lst:2349 OBJECT 0700055202200000 [TESTED] N2 L:
// +ЭКГДР/КОНЭ=010552 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0864 = 2336570212377;
// N_GEN 2248 kanal.lst:2357 OBJECT 0042000634000031 [PROVED]
static const long long W_0865 = 141287848280078;
// N_GEN 2250 kanal.lst:2359 OBJECT 4010004400400016 [PROVED]
static const long long W_0866 = 620455125059;
// N_GEN 2252 kanal.lst:2361 OBJECT 0011016600360103 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0867 = 87977840148480;
// N_GEN 2254 kanal.lst:2363 OBJECT 2400175772200000 [PROVED]
static const long long W_0868 = 100070154428483;
// N_GEN 2256 kanal.lst:2365 OBJECT 2660154600360103 [PROVED]
static const long long W_0869 = 30252447040390;
// N_GEN 2258 kanal.lst:2367 OBJECT 0670166227001606 [TESTED] N2 L:
// +ЭКГДР/ЭК63=011662 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0870 = 141287837401969;
// N_GEN 2260 kanal.lst:2369 OBJECT 4010004327001561 [PROVED]
static const long long W_0871 = 141287837401969;
// N_GEN 2262 kanal.lst:2371 OBJECT 4010004327001561 [PROVED]
static const long long W_0872 = 141287803847559;
// N_GEN 2264 kanal.lst:2373 OBJECT 4010004127001607 [PROVED]
static const long long W_0873 = 141287250199522;
// N_GEN 2266 kanal.lst:2375 OBJECT 4010000027001742 [PROVED]
static const long long W_0874 = 141287837401967;
// N_GEN 2268 kanal.lst:2377 OBJECT 4010004327001557 [PROVED]
static const long long W_0875 = 257285726929766;
// N_GEN 2270 kanal.lst:2379 OBJECT 7240000027001546 [PROVED]
static const long long W_0876 = 257285726929766;
// N_GEN 2272 kanal.lst:2381 OBJECT 7240000027001546 [PROVED]
static const long long W_0877 = 257285721714680;
// N_GEN 2274 kanal.lst:2383 OBJECT 7240000003067770 [TESTED] N2 R:
// +ХЛАМ/МЭ63=067770 +extra 00000
static const long long W_0878 = 257285743706982;
// N_GEN 2276 kanal.lst:2385 OBJECT 7240000127001546 [PROVED]
static const long long W_0879 = 141288150175839;
// N_GEN 2282 kanal.lst:2391 OBJECT 4010006600110137 [TESTED] N2 L:
// +ДИСП70/ЯЧЭК=000066 +extra 00000
static const long long W_0880 = 100621898252323;
// N_GEN 2284 kanal.lst:2393 OBJECT 2670173440100043 [PROVED]
static const long long W_0881 = 2062814282371;
// N_GEN 2286 kanal.lst:2395 OBJECT 0036011124001203 [PROVED]
static const long long W_0882 = 141288150176361;
// N_GEN 2288 kanal.lst:2397 OBJECT 4010006600111151 [TESTED] N2 L:
// +ДИСП70/ЯЧВР=000066 +extra 00000
static const long long W_0883 = 88865071208136;
// N_GEN 2290 kanal.lst:2399 OBJECT 2415120300113310 [TESTED] N2 R:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0884 = 87971726393383;
// N_GEN 2292 kanal.lst:2401 OBJECT 2400120340100047 [PROVED]
static const long long W_0885 = 100070506665672;
// N_GEN 2294 kanal.lst:2403 OBJECT 2660157300113310 [TESTED] N2 R:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0886 = 88727637459951;
// N_GEN 2296 kanal.lst:2405 OBJECT 2413120324001757 [PROVED]
static const long long W_0887 = 141287898603559;
// N_GEN 2298 kanal.lst:2407 OBJECT 4010004700360047 [PROVED]
static const long long W_0888 = 88733739712512;
// N_GEN 2300 kanal.lst:2409 OBJECT 2413175702200000 [PROVED]
static const long long W_0889 = 141493956370519;
// N_GEN 2301 kanal.lst:2411 OBJECT 4013004100360127 [PROVED]
static const long long W_0890 = 256186215302012;
// N_GEN 2303 kanal.lst:2413 OBJECT 7220000027001574 [PROVED]
static const long long W_0891 = 88521479816057;
// N_GEN 2305 kanal.lst:2415 OBJECT 2410120327001571 [PROVED]
static const long long W_0892 = 140737494385537;
// N_GEN 2311 kanal.lst:2423 OBJECT 4000000027001601 [PROVED]
static const long long W_0893 = 87971726360576;
// N_GEN 2313 kanal.lst:2425 OBJECT 2400120340000000 [PROVED]
static const long long W_0894 = 46179595060105;
// N_GEN 2315 kanal.lst:2427 OBJECT 1240000627001611 [PROVED]
static const long long W_0895 = 0;
// N_GEN 2317 kanal.lst:2429 OBJECT 0000000000000000 [PROVED]
static const long long W_0896 = 140737494385542;
// N_GEN 2319 kanal.lst:2431 OBJECT 4000000027001606 [PROVED]
static const long long W_0897 = 87977830154883;
// N_GEN 2325 kanal.lst:2437 OBJECT 2400175724101203 [PROVED]
static const long long W_0898 = 2063049184239;
// N_GEN 2327 kanal.lst:2439 OBJECT 0036012724051757 [PROVED]
static const long long W_0899 = 11012346531971;
// N_GEN 2329 kanal.lst:2441 OBJECT 0240200300150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0900 = 2130303795200;
// N_GEN 2331 kanal.lst:2443 OBJECT 0037000000040000 [PROVED]
static const long long W_0901 = 88939981565955;
// N_GEN 2333 kanal.lst:2445 OBJECT 2416176400370003 [PROVED]
static const long long W_0902 = 140737490191268;
// N_GEN 2335 kanal.lst:2447 OBJECT 4000000007001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0903 = 619601134500;
// N_GEN 2341 kanal.lst:2453 OBJECT 0011010306601644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0904 = 141287904510943;
// N_GEN 2343 kanal.lst:2455 OBJECT 4010004727001737 [PROVED]
static const long long W_0905 = 549761057412;
// N_GEN 2349 kanal.lst:2461 OBJECT 0010000024001204 [PROVED]
static const long long W_0906 = 47278983806976;
// N_GEN 2351 kanal.lst:2463 OBJECT 1257777702200000 [PROVED]
static const long long W_0907 = 88521473839171;
// N_GEN 2353 kanal.lst:2466 OBJECT 2410120300150103 [PROVED]
static const long long W_0908 = 45079982003174;
// N_GEN 2355 kanal.lst:2468 OBJECT 1220000024051746 [PROVED]
static const long long W_0909 = 100620620006019;
// N_GEN 2357 kanal.lst:2470 OBJECT 2670162024001203 [PROVED]
static const long long W_0910 = 88521490608242;
// N_GEN 2359 kanal.lst:2472 OBJECT 2410120400130162 [PROVED]
static const long long W_0911 = 87971740779403;
// N_GEN 2361 kanal.lst:2474 OBJECT 2400120427001613 [PROVED]
static const long long W_0912 = 88527580815416;
// N_GEN 2363 kanal.lst:2476 OBJECT 2410175700360070 [PROVED]
static const long long W_0913 = 88865093190639;
// N_GEN 2365 kanal.lst:2478 OBJECT 2415120424001757 [PROVED]
static const long long W_0914 = 97871721299968;
// N_GEN 2367 kanal.lst:2480 OBJECT 2620161113500000 [PROVED]
static const long long W_0915 = 89144870097829;
// N_GEN 2369 kanal.lst:2482 OBJECT 2421165024151645 [PROVED]
static const long long W_0916 = 87976533172229;
// N_GEN 2371 kanal.lst:2486 OBJECT 2400164200420005 [PROVED]
static const long long W_0917 = 2062747173796;
// N_GEN 2373 kanal.lst:2488 OBJECT 0036010524001644 [PROVED]
static const long long W_0918 = 552262995999;
// N_GEN 2375 kanal.lst:2490 OBJECT 0010022534110037 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 00000
static const long long W_0919 = 88869927125023;
// N_GEN 2377 kanal.lst:2492 OBJECT 2415164434000037 [PROVED]
static const long long W_0920 = 137712665583;
// N_GEN 2379 kanal.lst:2494 OBJECT 0002002024101757 [PROVED]
static const long long W_0921 = 2062126470054;
// N_GEN 2381 kanal.lst:2496 OBJECT 0036004024151646 [PROVED]
static const long long W_0922 = 87976558231552;
// N_GEN 2383 kanal.lst:2498 OBJECT 2400164340100000 [PROVED]
static const long long W_0923 = 87976566802333;
// N_GEN 2385 kanal.lst:2500 OBJECT 2400164400643635 [PROVED]
static const long long W_0924 = 141287246005156;
// N_GEN 2391 kanal.lst:2506 OBJECT 4010000007001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0925 = 32749127588;
// N_GEN 2397 kanal.lst:2512 OBJECT 0000364000003644 [PROVED]
static const long long W_0926 = 0;
// N_GEN 2399 kanal.lst:2514 OBJECT 0000000000000000 [PROVED]
static const long long W_0927 = 36833917403136;
// N_GEN 2400 kanal.lst:2515 OBJECT 1030002044000000 [PROVED]
static const long long W_0928 = 37590177431055;
// N_GEN 2401 kanal.lst:2516 OBJECT 1043004513037017 [PROVED]
static const long long W_0929 = 54112917004303;
// N_GEN 2402 kanal.lst:2517 OBJECT 1423344514420017 [PROVED]
static const long long W_0930 = 0;
// N_GEN kanal.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0931 = 0;
// N_GEN kanal.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0932 = 0;
// N_GEN kanal.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0933 = 234881038;
// N_GEN 2404 kanal.lst:2519 OBJECT 0000001600000016 [PROVED]
static const long long W_0934 = 252645242;
// N_GEN 2405 kanal.lst:2520 OBJECT 0000001703607572 [PROVED]
static const long long W_0935 = 0;
// N_GEN 2406 kanal.lst:2521 OBJECT 0000000000000000 [PROVED]
static const long long W_0936 = 281470698520320;
// N_GEN 2407 kanal.lst:2522 OBJECT 7777740077777400 [PROVED]
static const long long W_0937 = 88665126273964;
// N_GEN 2412 kanal.lst:2527 OBJECT 2412176526601654 [PROVED]
static const long long W_0938 = 141287904445366;
// N_GEN 2414 kanal.lst:2529 OBJECT 4010004726601666 [PROVED]
static const long long W_0939 = 549757649828;
// N_GEN 2416 kanal.lst:2531 OBJECT 0010000007001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0940 = 141287904445318;
// N_GEN 2418 kanal.lst:2533 OBJECT 4010004726601606 [PROVED]
static const long long W_0941 = 2062624789587;
// N_GEN 2420 kanal.lst:2535 OBJECT 0036007601112123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0942 = 87977866854433;
// N_GEN 2422 kanal.lst:2537 OBJECT 2400176140100041 [PROVED]
static const long long W_0943 = 2063049208817;
// N_GEN 2424 kanal.lst:2539 OBJECT 0036012724131761 [PROVED]
static const long long W_0944 = 2062280601639;
// N_GEN 2426 kanal.lst:2541 OBJECT 0036005140130047 [PROVED]
static const long long W_0945 = 140738148697046;
// N_GEN 2428 kanal.lst:2543 OBJECT 4000004727001726 [PROVED]
static const long long W_0946 = 100621109723169;
// N_GEN 2430 kanal.lst:2545 OBJECT 2670165540100041 [PROVED]
static const long long W_0947 = 647608926247;
// N_GEN 2432 kanal.lst:2547 OBJECT 0011331040000047 [TESTED] N2 L:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0948 = 141287249454069;
// N_GEN 2434 kanal.lst:2551 OBJECT 4010000024121765 [PROVED]
static const long long W_0949 = 100072033386496;
// N_GEN 2436 kanal.lst:2553 OBJECT 2660172600100000 [PROVED]
static const long long W_0950 = 87977827663867;
// N_GEN 2438 kanal.lst:2555 OBJECT 2400175712477773 [PROVED]
static const long long W_0951 = 141287244759040;
// N_GEN 2440 kanal.lst:2557 OBJECT 4010000002200000 [PROVED]
static const long long W_0952 = 87971734786334;
// N_GEN 2441 kanal.lst:2559 OBJECT 2400120400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0953 = 100071599833088;
// N_GEN 2443 kanal.lst:2561 OBJECT 2660167412200000 [PROVED]
static const long long W_0954 = 89008550023232;
// N_GEN 2445 kanal.lst:2563 OBJECT 2417175300310100 [PROVED]
static const long long W_0955 = 88733744366575;
// N_GEN 2447 kanal.lst:2565 OBJECT 2413175724001757 [PROVED]
static const long long W_0956 = 88521490686024;
// N_GEN 2449 kanal.lst:2567 OBJECT 2410120400360110 [PROVED]
static const long long W_0957 = 97872509894656;
// N_GEN 2451 kanal.lst:2569 OBJECT 2620167013700000 [PROVED]
static const long long W_0958 = 88527580737867;
// N_GEN 2453 kanal.lst:2571 OBJECT 2410175700130513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0959 = 898906497355;
// N_GEN 2455 kanal.lst:2573 OBJECT 0015051300120513 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0960 = 87977840279550;
// N_GEN 2457 kanal.lst:2575 OBJECT 2400175772577776 [PROVED]
static const long long W_0961 = 97872807591936;
// N_GEN 2459 kanal.lst:2577 OBJECT 2620171173400000 [PROVED]
static const long long W_0962 = 2062280601633;
// N_GEN 2461 kanal.lst:2579 OBJECT 0036005140130041 [PROVED]
static const long long W_0963 = 87977824915523;
// N_GEN 2463 kanal.lst:2581 OBJECT 2400175700110103 [PROVED]
static const long long W_0964 = 100070699597857;
// N_GEN 2465 kanal.lst:2583 OBJECT 2660160640100041 [PROVED]
static const long long W_0965 = 647608926247;
// N_GEN 2467 kanal.lst:2585 OBJECT 0011331040000047 [TESTED] N2 L:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0966 = 88527589081121;
// N_GEN 2469 kanal.lst:2587 OBJECT 2410175740000041 [PROVED]
static const long long W_0967 = 2063044224083;
// N_GEN 2471 kanal.lst:2589 OBJECT 0036012701122123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 20000
static const long long W_0968 = 761473532883;
// N_GEN 2473 kanal.lst:2591 OBJECT 0013051327001723 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0969 = 88527580996691;
// N_GEN 2475 kanal.lst:2593 OBJECT 2410175701122123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 20000
static const long long W_0970 = 757832090244;
// N_GEN 2477 kanal.lst:2595 OBJECT 0013016224001204 [PROVED]
static const long long W_0971 = 141287797855945;
// N_GEN 2479 kanal.lst:2597 OBJECT 4010004100113311 [TESTED] N2 R:
// +ДИСП70/Е1П23=003311 +extra 10000
static const long long W_0972 = 140738055241728;
// N_GEN 2481 kanal.lst:2599 OBJECT 4000004162400000 [PROVED]
static const long long W_0973 = 141287898603607;
// N_GEN 2483 kanal.lst:2601 OBJECT 4010004700360127 [PROVED]
static const long long W_0974 = 88384057607128;
// N_GEN 2485 kanal.lst:2603 OBJECT 2406120426701730 [PROVED]
static const long long W_0975 = 88521490685993;
// N_GEN 2487 kanal.lst:2605 OBJECT 2410120400360051 [PROVED]
static const long long W_0976 = 141631403589665;
// N_GEN 2489 kanal.lst:2607 OBJECT 4015004140000041 [PROVED]
static const long long W_0977 = 141287898519240;
// N_GEN 2491 kanal.lst:2609 OBJECT 4010004700113310 [TESTED] N2 R:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0978 = 140738147943407;
// N_GEN 2493 kanal.lst:2611 OBJECT 4000004724101757 [PROVED]
static const long long W_0979 = 2062700040231;
// N_GEN 2495 kanal.lst:2613 OBJECT 0036010240150047 [PROVED]
static const long long W_0980 = 140738142701256;
// N_GEN 2497 kanal.lst:2617 OBJECT 4000004700103310 [TESTED] N2 R:
// +ДИСП70/Е48П24=003310 +extra 00000
static const long long W_0981 = 30801962532864;
// N_GEN 2499 kanal.lst:2619 OBJECT 0700164402200000 [TESTED] N2 L:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0982 = 141287797855945;
// N_GEN 2500 kanal.lst:2621 OBJECT 4010004100113311 [TESTED] N2 R:
// +ДИСП70/Е1П23=003311 +extra 10000
static const long long W_0983 = 140738055243464;
// N_GEN 2502 kanal.lst:2623 OBJECT 4000004162403310 [TESTED] N2 R:
// +ДИСП70/Е48П24=003310 +extra 00000
static const long long W_0984 = 141287898519240;
// N_GEN 2504 kanal.lst:2625 OBJECT 4010004700113310 [TESTED] N2 R:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0985 = 141631403589665;
// N_GEN 2506 kanal.lst:2627 OBJECT 4015004140000041 [PROVED]
static const long long W_0986 = 549764202535;
// N_GEN 2508 kanal.lst:2629 OBJECT 0010000040000047 [PROVED]
static const long long W_0987 = 211655990182820;
// N_GEN 2510 kanal.lst:2631 OBJECT 6010000007001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0988 = 552188633139;
// N_GEN 2516 kanal.lst:2637 OBJECT 0010022100360063 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0989 = 89145888264548;
// N_GEN 2518 kanal.lst:2639 OBJECT 2421174500150544 [TESTED] N2 R:
// +ДИСП70/П140=000544 +extra 50000
static const long long W_0990 = 895200527268;
// N_GEN 2520 kanal.lst:2641 OBJECT 0015015607001644 [TESTED] N2 R:
// +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra 00000
static const long long W_0991 = 141288569607881;
// N_GEN 2526 kanal.lst:2647 OBJECT 4010011700113311 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0992 = 894485659727;
// N_GEN 2528 kanal.lst:2649 OBJECT 0015010340000117 [TESTED] N2 R:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0993 = 141287904510898;
// N_GEN 2530 kanal.lst:2651 OBJECT 4010004727001662 [PROVED]
static const long long W_0994 = 141288569607881;
// N_GEN 2536 kanal.lst:2657 OBJECT 4010011700113311 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0995 = 894485659727;
// N_GEN 2538 kanal.lst:2659 OBJECT 0015010340000117 [TESTED] N2 R:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0996 = 141287250199465;
// N_GEN 2540 kanal.lst:2661 OBJECT 4010000027001651 [PROVED]
static const long long W_0997 = 4136719;
// N_GEN 2546 kanal.lst:2667 OBJECT 0000000017617417 [PROVED]
static const long long W_0998 = 140737488355378;
// N_GEN 2551 kanal.lst:2672 OBJECT 4000000000000062 [PROVED]
static const long long W_0999 = 140737488355828;
// N_GEN 2552 kanal.lst:2673 OBJECT 4000000000000764 [PROVED]
static const long long W_1000 = 140737488358328;
// N_GEN 2553 kanal.lst:2674 OBJECT 4000000000005670 [PROVED]
static const long long W_1001 = 140737488385328;
// N_GEN 2554 kanal.lst:2675 OBJECT 4000000000072460 [PROVED]
static const long long W_1002 = 140737488535328;
// N_GEN 2555 kanal.lst:2676 OBJECT 4000000000537440 [PROVED]
static const long long W_1003 = 140737490155328;
// N_GEN 2556 kanal.lst:2677 OBJECT 4000000006673500 [PROVED]
static const long long W_1004 = 142935471391743;
// N_GEN 2561 kanal.lst:2684 OBJECT 4037770177701777 [PROVED]
static const long long W_1005 = 1040219136;
// N_GEN 2562 kanal.lst:2685 OBJECT 0000007600076000 [PROVED]
static const long long W_1006 = 2684354560;
// N_GEN 2567 kanal.lst:2690 OBJECT 0000024000000000 [PROVED]
static const long long W_1007 = 0;
// N_GEN 2572 kanal.lst:2695 OBJECT 0000000000000000 [PROVED]
static const long long W_1008 = 17;
// N_GEN 2573 kanal.lst:2696 OBJECT 0000000000000021 [PROVED]
static const long long W_1009 = 0;
// N_GEN 2574 kanal.lst:2697 OBJECT 0000000000000000 [PROVED]
static const long long W_1010 = 67076096;
// N_GEN 2575 kanal.lst:2698 OBJECT 0000000377700000 [PROVED]
static const long long W_1011 = 281474844590079;
// N_GEN 2576 kanal.lst:2699 OBJECT 7777777007777777 [PROVED]
static const long long W_1012 = 154790621347840;
// N_GEN kanal.lst:0 OBJECT 4314400000000000 [PROVED]
static const long long W_1013 = 7726764066567;
// N_GEN kanal.lst:0 OBJECT 0160340701603407 [PROVED]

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
    if (!strcmp(tok, "\"")) return 0x5c;
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "З^")) return 0xa7;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤^")) return 0xfc;
    if (!strcmp(tok, "⩾")) return 0x4f;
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
    // === SECTION: А63 ===
    // --- WORD 0000 @ 020000 ---
// GENERATED/FROM-LST kanal.lst:244 N_GEN 0227 КОМАНДА 00 011 0000 А63 И П77777
// GENERATED/FROM-LST kanal.lst:245 N_GEN 0228 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:6 МОДУЛЬ КАНАЛ – ОБРАБОТКА ЭКСТРАКОДОВ УПРАВЛЕНИЯ *
// COMMENT-SOURCE kanal.be:7 ЗАДАЧАМИ, ПАМЯТЬЮ, ТЕРМИНАЛАМИ И ПРОЦЕССАМИ     *
// COMMENT-SOURCE kanal.be:9 ЗАГРУЗКА: АДРЕС 20000₈ (ЛИСТ 10 ОЗУ)             *
// COMMENT-SOURCE kanal.be:13 НАЗНАЧЕНИЕ: ОБРАБАТЫВАЕТ ЭКСТРАКОДЫ Э50-Э77,     *
// COMMENT-SOURCE kanal.be:14 УПРАВЛЯЕТ ПОДЧИНЁННЫМИ ЗАДАЧАМИ, СОБЫТИЯМИ,      *
// COMMENT-SOURCE kanal.be:15 ПОРТАМИ, ПЕРЕДАЧЕЙ ЛИСТОВ ОЗУ, ТРАКТАМИ МБ,      *
// COMMENT-SOURCE kanal.be:16 ВЫВОДОМ НА ТЕРМИНАЛЫ, РАБОТОЙ С АРХИВОМ.         *
// COMMENT-SOURCE kanal.be:18 СВЯЗИ: ВЫЗЫВАЕТ ПРОЦЕДУРЫ ИЗ ДИСП70, ВЗУ,        *
// COMMENT-SOURCE kanal.be:19 ДИСКИ, БОЭК1, КАЧКА, КИТ, МОТТ, СОСТАВ, ХЛАМ.    *
// COMMENT-SOURCE kanal.be:24 РАБОЧИЕ РЕГИСТРЫ МОДУЛЯ КАНАЛ
// COMMENT-SOURCE kanal.be:26 ОСНОВНЫЕ РЕГИСТРЫ (ПОСТОЯННОЕ НАЗНАЧЕНИЕ)
// COMMENT-SOURCE kanal.be:28 М1  – НОМЕР ТЕКУЩЕЙ ЗАДАЧИ / АДРЕС ИПЗ / ИНДЕКС
// COMMENT-SOURCE kanal.be:29 М2  – АДРЕС ИПЗ ТЕКУЩЕЙ ЗАДАЧИ / СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE kanal.be:30 М3  – НОМЕР ЛИСТА / НОМЕР ЗАДАЧИ / РАБОЧИЙ ИНДЕКС
// COMMENT-SOURCE kanal.be:31 М4 – АДРЕС ИПЗ ПОДЧИНЁННОЙ / НОМЕР ЛИСТА / СЧЁТЧИК
// COMMENT-SOURCE kanal.be:32 М5  – СЧЁТЧИК ЦИКЛА / НОМЕР ЛИСТА / РАБОЧИЙ
// COMMENT-SOURCE kanal.be:33 М6 – НОМЕР ПОДЧИНЁННОЙ ЗАДАЧИ / НОМЕР ЛИСТА /
// ИНДЕКС
// COMMENT-SOURCE kanal.be:34 М7  – БАЗА МОДУЛЯ КАНАЛ
// COMMENT-SOURCE kanal.be:35 М10 – АДРЕС ИПЗ ЗАДАЧИ / НОМЕР ПОРТА / СЧЁТЧИК
// COMMENT-SOURCE kanal.be:36 М11 – НОМЕР ПОДЧИНЁННОЙ / НОМЕР ЛИСТА / АДРЕС
// COMMENT-SOURCE kanal.be:37 М12 – АДРЕС ИПЗ ПОДЧИНЁННОЙ / НОМЕР ПОРТА / ИНДЕКС
// COMMENT-SOURCE kanal.be:38 М13 – НОМЕР ЗАДАЧИ / АДРЕС ВОЗВРАТА / СЧЁТЧИК
// COMMENT-SOURCE kanal.be:39 М14 – НОМЕР ЛИСТА / СЧЁТЧИК ЦИКЛА / ПРИЗНАК
// COMMENT-SOURCE kanal.be:40 М15 – АДРЕС ВОЗВРАТА / НОМЕР ЛИСТА / СЧЁТЧИК
// COMMENT-SOURCE kanal.be:41 М16 – АДРЕС ЯЧЕЙКИ / НОМЕР ЛИСТА / СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE kanal.be:42 М17 – АДРЕС ИПЗ / НОМЕР ЗАДАЧИ / СМЕЩЕНИЕ / АДРЕС
// ВОЗВРАТА
// COMMENT-SOURCE kanal.be:46 РЕГИСТРЫ В КОНКРЕТНЫХ ПРОЦЕДУРАХ
// COMMENT-SOURCE kanal.be:48 А63 (УСТАНОВКА МАСКИ ПОДЧИНЁННОЙ):
// COMMENT-SOURCE kanal.be:49 М12 – АДРЕС ИПЗ ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:50 М16 – АДРЕС ЯЧЕЙКИ (ИЗ СМ)
// COMMENT-SOURCE kanal.be:51 Р   – МАСКА СОБЫТИЙ
// COMMENT-SOURCE kanal.be:53 А64 (УСТАНОВКА МАСКИ В ПОДЧИНЁННОЙ):
// COMMENT-SOURCE kanal.be:54 М11 – НОМЕР ЗАДАЧИ (ДЛЯ ЗАПВЕТ)
// COMMENT-SOURCE kanal.be:55 М12 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:56 М16 – АДРЕС ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:57 Р   – СДВИНУТАЯ МАСКА
// COMMENT-SOURCE kanal.be:59 А65 (ВЫДАЧА СОБЫТИЙ ДЛЯ ГЛАВНОЙ):
// COMMENT-SOURCE kanal.be:60 М12 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:61 Р   – РАБОЧАЯ ЯЧЕЙКА
// COMMENT-SOURCE kanal.be:63 А67 (ОБЪЯВЛЕНИЕ/ГАШЕНИЕ СОБЫТИЙ):
// COMMENT-SOURCE kanal.be:64 М12 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:65 М16 – АДРЕС ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:66 Р   – РАБОЧАЯ ЯЧЕЙКА
// COMMENT-SOURCE kanal.be:68 А70 (ПРОВЕРКА ПОДЧИНЁННОСТИ):
// COMMENT-SOURCE kanal.be:69 М10 – АДРЕС ИПЗ ГЛАВНОЙ
// COMMENT-SOURCE kanal.be:70 М11 – НОМЕР ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:72 СВЗА (УСТАНОВКА СВЯЗИ):
// COMMENT-SOURCE kanal.be:73 М6  – НОМЕР ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:74 М10 – АДРЕС ИПЗ ГЛАВНОЙ
// COMMENT-SOURCE kanal.be:75 М11 – НОМЕР ПОДЧИНЁННОЙ (ПОСЛЕ УИИ)
// COMMENT-SOURCE kanal.be:76 М12 – АДРЕС ИПЗ (ПОСЛЕ УИИ)
// COMMENT-SOURCE kanal.be:77 М14 – 1024 (СМЕЩЕНИЕ)
// COMMENT-SOURCE kanal.be:78 М15 – ВРЕМЕННЫЙ
// COMMENT-SOURCE kanal.be:79 М16 – АДРЕС В БУФЕРЕ
// COMMENT-SOURCE kanal.be:80 М17 – АДРЕС ИПЗ ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:82 ЕСН (ПРОВЕРКА ШИФРА):
// COMMENT-SOURCE kanal.be:83 М12 – АДРЕС ИПЗ ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:84 М17 – АДРЕС ИПЗ (ВРЕМЕННЫЙ)
// COMMENT-SOURCE kanal.be:85 РФ  – СОХРАНЁННОЕ 5-Е СЛОВО
// COMMENT-SOURCE kanal.be:87 ПЕРС/ПЕ8 (КОПИРОВАНИЕ ИПЗ В БУФЕР):
// COMMENT-SOURCE kanal.be:88 М15 – СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE kanal.be:89 М16 – АДРЕС ИСТОЧНИКА (БУФЕР)
// COMMENT-SOURCE kanal.be:90 М17 – АДРЕС ПРИЁМНИКА (ИПЗ)
// COMMENT-SOURCE kanal.be:92 А71 (УСТАНОВКА ШКАЛЫ ПЕРЕХВАТА):
// COMMENT-SOURCE kanal.be:93 М10 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:94 М12 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:96 А72 (ОТКЛЮЧЕНИЕ ПОДЧИНЁННОЙ):
// COMMENT-SOURCE kanal.be:97 М10 – АДРЕС ИПЗ ГЛАВНОЙ
// COMMENT-SOURCE kanal.be:98 М11 – НОМЕР ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:99 М12 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:100 М17 – СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE kanal.be:101 Р   – ШИФР ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:103 НЗ (ПОИСК ПО ШИФРУ):
// COMMENT-SOURCE kanal.be:104 М17 – СЧЁТЧИК ЦИКЛА (-МЧПЗ)
// COMMENT-SOURCE kanal.be:105 Р   – ИСКОМЫЙ ШИФР
// COMMENT-SOURCE kanal.be:107 А73 (СОСТОЯНИЕ ЛИСТА):
// COMMENT-SOURCE kanal.be:108 М12 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:109 М17 – НОМЕР ЛИСТА (ИНВЕРТИРОВАННЫЙ)
// COMMENT-SOURCE kanal.be:111 А75 (ЗАПРОС ТЕРМИНАЛОВ):
// COMMENT-SOURCE kanal.be:112 М12 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:113 М16 – АДРЕС ДЛЯ ЗАПИСИ
// COMMENT-SOURCE kanal.be:115 А100 (ВЫБРОС ИЗ КАТАЛОГА):
// COMMENT-SOURCE kanal.be:116 М6  – НОМЕР ЗАДАЧИ (ДЛЯ КЛЮЧРЗ)
// COMMENT-SOURCE kanal.be:117 М10 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:119 А102 (ЗАКРЫТИЕ ТЕРМИНАЛА):
// COMMENT-SOURCE kanal.be:120 М10 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:121 М13 – НОМЕР ТЕРМИНАЛА
// COMMENT-SOURCE kanal.be:122 М17 – НОМЕР ТЕРМИНАЛА-1
// COMMENT-SOURCE kanal.be:124 А104 (ПЕРЕДАЧА ЛИСТОВ ОЗУ):
// COMMENT-SOURCE kanal.be:125 М2  – АДРЕС ИПЗ ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:126 М3  – НОМЕР ЛИСТА 2-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:127 М4  – НОМЕР ЛИСТА 1-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:128 М6  – НОМЕР ГЛАВНОЙ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:129 М10 – АДРЕС ИПЗ 1-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:130 М11 – НОМЕР ЛИСТА
// COMMENT-SOURCE kanal.be:131 М12 – АДРЕС ИПЗ 2-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:132 М13 – НОМЕР ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:133 М14 – НОМЕР ЛИСТА / ПРИЗНАК
// COMMENT-SOURCE kanal.be:134 М15 – НОМЕР ЛИСТА
// COMMENT-SOURCE kanal.be:135 М16 – СЧЁТЧИК
// COMMENT-SOURCE kanal.be:136 М17 – НОМЕР ЗАДАЧИ / АДРЕС
// COMMENT-SOURCE kanal.be:137 Р, РФ – РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:139 А105 (ПЕРЕДАЧА ТРАКТОВ МБ):
// COMMENT-SOURCE kanal.be:140 М10 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:141 М11 – ИНДЕКС В 27-М СЛОВЕ
// COMMENT-SOURCE kanal.be:142 М15 – НОМЕР ТРАКТА
// COMMENT-SOURCE kanal.be:143 М16 – НОМЕР СЛОВА
// COMMENT-SOURCE kanal.be:144 М17 – СМЕЩЕНИЕ
// COMMENT-SOURCE kanal.be:145 Р, РФ – РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:147 А107 (ПЕРЕДАЧА ЛИСТОВ ОЗУ ПОДЧИНЁННОЙ):
// COMMENT-SOURCE kanal.be:148 М2  – НОМЕР ЛИСТА 2-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:149 М3  – НОМЕР ЛИСТА 1-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:150 М4  – НОМЕР ЛИСТА 1-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:151 М10 – АДРЕС ИПЗ 1-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:152 М11 – НОМЕР ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:153 М12 – АДРЕС ИПЗ 2-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:154 М14 – НОМЕР ЛИСТА 1-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:155 М15 – АДРЕС ВОЗВРАТА
// COMMENT-SOURCE kanal.be:156 М16 – НОМЕР СТОЛБЦА
// COMMENT-SOURCE kanal.be:157 М17 – НОМЕР СТОЛБЦА / АДРЕС
// COMMENT-SOURCE kanal.be:158 Р, РФ – РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:160 А125 (ВЫДАЧА ТРАКТОВ МБ):
// COMMENT-SOURCE kanal.be:161 М12 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:162 М15 – НОМЕР ЗАДАЧИ
// COMMENT-SOURCE kanal.be:163 М16 – АДРЕС В ТБД
// COMMENT-SOURCE kanal.be:164 М17 – НОМЕР ТРАКТА
// COMMENT-SOURCE kanal.be:165 Р   – РАБОЧАЯ ЯЧЕЙКА
// COMMENT-SOURCE kanal.be:167 А126 (ПРОВЕРКА ПРЕДЕЛА ТРАКТОВ):
// COMMENT-SOURCE kanal.be:168 М6  – НОМЕР ГЛАВНОЙ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:169 М10 – АДРЕС ИПЗ 1-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:170 М11 – НОМЕР ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:171 М12 – АДРЕС ИПЗ 2-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:172 М13 – НОМЕР ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:173 М15 – АДРЕС ИПЗ 1-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:174 М16 – АДРЕС ИПЗ 2-Й ЗАДАЧИ
// COMMENT-SOURCE kanal.be:175 Р, КОЛТР – РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:177 А130 (ПЕРЕДАЧА ТРАКТОВ МБ):
// COMMENT-SOURCE kanal.be:178 М10 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:179 М11 – НОМЕР ТРАКТА
// COMMENT-SOURCE kanal.be:180 М12 – НОМЕР МБ (0/1)
// COMMENT-SOURCE kanal.be:181 М16 – НОМЕР ТРАКТА
// COMMENT-SOURCE kanal.be:182 Р, КОЛТР – РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:184 А132 (ПЕРЕДАЧА ЛИСТОВ ОЗУ):
// COMMENT-SOURCE kanal.be:185 М2  – НОМЕР ЛИСТА
// COMMENT-SOURCE kanal.be:186 М4  – НОМЕР ЛИСТА
// COMMENT-SOURCE kanal.be:187 М12 – ПРИЗНАК (0 – ПЕРЕДАЧА, 1 – ВОЗВРАТ)
// COMMENT-SOURCE kanal.be:188 М13 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:189 М15 – СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE kanal.be:190 М16 – АДРЕС ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:192 АТП (ПОИСК ЭЛЕМЕНТА ТАБЛИЦЫ ПОРТОВ):
// COMMENT-SOURCE kanal.be:193 М2  – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:194 М10 – ОТНОСИТЕЛЬНЫЙ НОМЕР ПОРТА
// COMMENT-SOURCE kanal.be:195 М12 – НАПРАВЛЕНИЕ (1 – ОТПРАВИТЕЛЬ, 0 –
// ПОЛУЧАТЕЛЬ)
// COMMENT-SOURCE kanal.be:196 М15 – НОМЕР ОШИБКИ
// COMMENT-SOURCE kanal.be:197 М16 – АДРЕС ЭЛЕМЕНТА ПОРТА
// COMMENT-SOURCE kanal.be:198 М4  – АДРЕС ТАБЛИЦЫ ПОРТОВ
// COMMENT-SOURCE kanal.be:200 Э5341 (УПРАВЛЕНИЕ ПОРТАМИ):
// COMMENT-SOURCE kanal.be:201 М2  – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:202 М6  – ТИП ОПЕРАЦИИ (0-5)
// COMMENT-SOURCE kanal.be:203 М10 – НОМЕР ПОРТА
// COMMENT-SOURCE kanal.be:204 М12 – НАПРАВЛЕНИЕ
// COMMENT-SOURCE kanal.be:205 М4  – АДРЕС ПОЛЯ ПОРТА
// COMMENT-SOURCE kanal.be:206 М16 – АДРЕС ЭЛЕМЕНТА
// COMMENT-SOURCE kanal.be:208 Э41ОТК (ОТКРЫТИЕ ПОРТА):
// COMMENT-SOURCE kanal.be:209 М4  – АДРЕС ПОЛЯ ПОРТА
// COMMENT-SOURCE kanal.be:210 М10 – НОМЕР ПОРТА
// COMMENT-SOURCE kanal.be:211 М16 – АДРЕС ЭЛЕМЕНТА
// COMMENT-SOURCE kanal.be:212 Р1  – РАБОЧАЯ ЯЧЕЙКА
// COMMENT-SOURCE kanal.be:214 Э41ЗАК (ЗАКРЫТИЕ ПОРТА):
// COMMENT-SOURCE kanal.be:215 М4  – АДРЕС ПОЛЯ ПОРТА
// COMMENT-SOURCE kanal.be:216 М10 – НОМЕР ПОРТА
// COMMENT-SOURCE kanal.be:219 А63 – УСТАНОВКА МАСКИ ПОДЧИНЁННОЙ ДЛЯ ГЛАВНОЙ   *
// COMMENT-SOURCE kanal.be:220 ВХОД: СМ – АРГУМЕНТ (МАСКА) *
// COMMENT-SOURCE kanal.be:221 ИСПОЛЬЗУЕТ: М12, М16, Р *
// COMMENT-SOURCE kanal.be:223 ВЫДЕЛИТЬ МЛАДШИЕ 15 БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016624001757
    emit_word(W_0000, f);
    // --- WORD 0001 @ 020001 ---
// GENERATED/FROM-LST kanal.lst:246 N_GEN 0229 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:247 N_GEN 0230 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE kanal.be:224 СОХРАНИТЬ В Р
// COMMENT-SOURCE kanal.be:225 М16=АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400000
    // TEXT 2 _ . + _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 020002 ---
// GENERATED/FROM-LST kanal.lst:248 N_GEN 0231 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST kanal.lst:249 N_GEN 0232 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE kanal.be:226 СБРОС
// COMMENT-SOURCE kanal.be:227 ЧТЕНИЕ ПО АДРЕСУ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002402003
    emit_word(W_0002, f);
    // --- WORD 0003 @ 020003 ---
// GENERATED/FROM-LST kanal.lst:250 N_GEN 0233 КОМАНДА 12 010 0000 СЧ ШПЭГ(М12)
// GENERATED/FROM-LST kanal.lst:251 N_GEN 0234 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE kanal.be:228 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE kanal.be:229 ЗАГРУЗИТЬ ШПЭГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010011000111414
    // TEXT А^ 0^ S _ )^ /
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 020004 ---
// GENERATED/FROM-LST kanal.lst:252 N_GEN 0235 КОМАНДА 05 015 1757 21757 ИЛИ Р
// GENERATED/FROM-LST kanal.lst:253 N_GEN 0236 КОМАНДА 12 000 0000 ЗП ШПЭГ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПЭГ=000110 +extra 00000
// COMMENT-SOURCE kanal.be:230 ОЧИСТИТЬ БИТЫ
// COMMENT-SOURCE kanal.be:231 ДОБАВИТЬ НОВУЮ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2415175750000110
    emit_word(W_0004, f);
    // === SECTION: НОР ===
    // --- WORD 0005 @ 020005 ---
// GENERATED/FROM-LST kanal.lst:258 N_GEN 0241 КОМАНДА 00 010 0000 НОР СЧ П77777
// GENERATED/FROM-LST kanal.lst:259 N_GEN 0242 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:232 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:235 НОР – ВОЗВРАТ С НУЛЕВЫМ РЕЗУЛЬТАТОМ
// COMMENT-SOURCE kanal.be:237 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016607001644
    emit_word(W_0005, f);
    // === SECTION: А64 ===
    // --- WORD 0006 @ 020006 ---
// GENERATED/FROM-LST kanal.lst:266 N_GEN 0249 КОМАНДА 00 040 0016 А64 УИ М16
// GENERATED/FROM-LST kanal.lst:267 N_GEN 0250 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE kanal.be:238 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:241 А64 – УСТАНОВКА МАСКИ В ПОДЧИНЁННОЙ ДЛЯ ГЛАВНОЙ
// COMMENT-SOURCE kanal.be:242 ВХОД: СМ – АРГУМЕНТ
// COMMENT-SOURCE kanal.be:243 ИСПОЛЬЗУЕТ: М11, М12, М16, Р
// COMMENT-SOURCE kanal.be:245 М16=АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400000
    // TEXT 2 _ . + _ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0007 @ 020007 ---
// GENERATED/FROM-LST kanal.lst:268 N_GEN 0251 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST kanal.lst:269 N_GEN 0252 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE kanal.be:246 СБРОС
// COMMENT-SOURCE kanal.be:247 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002402003
    emit_word(W_0007, f);
    // --- WORD 0008 @ 020010 ---
// GENERATED/FROM-LST kanal.lst:270 N_GEN 0253 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST kanal.lst:271 N_GEN 0254 КОМАНДА 05 000 1757 21757 ЗП Р
// COMMENT-SOURCE kanal.be:248 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:249 СДВИГ ВЛЕВО НА 24
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005024001757
    emit_word(W_0008, f);
    // --- WORD 0009 @ 020011 ---
// GENERATED/FROM-LST kanal.lst:272 N_GEN 0255 КОМАНДА 00 010 0000  СЧ    Е48П25
// GENERATED/FROM-LST kanal.lst:273 N_GEN 0256 КОМАНДА 12 011 0000 И МАСГЛ(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П25=002647 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 10000
// COMMENT-SOURCE kanal.be:250 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:251 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010264750110105
    // TEXT _ 5^ З^ А^ ⏨^ N
    emit_text_word(TEXT_03, f);
    // --- WORD 0010 @ 020012 ---
// GENERATED/FROM-LST kanal.lst:276 N_GEN 0257 КОМАНДА 12 012 0000 НТЖ
// МАСГЛ(М12)
// GENERATED/FROM-LST kanal.lst:277 N_GEN 0258 КОМАНДА 05 015 1757 21757 ИЛИ Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 20000
// COMMENT-SOURCE kanal.be:252 ПРИМЕНИТЬ К МАСГЛ
// COMMENT-SOURCE kanal.be:253 СБРОСИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012010524151757
    emit_word(W_0010, f);
    // === SECTION: ЗАА ===
    // --- WORD 0011 @ 020013 ---
// GENERATED/FROM-LST kanal.lst:278 N_GEN 0259 КОМАНДА 12 000 0000 ЗАА ЗП
// МАСГЛ(М12)
// GENERATED/FROM-LST kanal.lst:279 N_GEN 0260 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE kanal.be:254 ДОБАВИТЬ НОВЫЕ
// COMMENT-SOURCE kanal.be:255 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000010502400003
    // TEXT А^ _ N + _ 3
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 020014 ---
// GENERATED/FROM-LST kanal.lst:280 N_GEN 0261 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST kanal.lst:281 N_GEN 0262 КОМАНДА 05 22 00005 20005 МОДА
// НОР
// COMMENT-SOURCE kanal.be:256 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE kanal.be:257 ЗАГРУЗИТЬ НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001126200005
    // TEXT 2 А 9 ― _ 5
    emit_text_word(TEXT_05, f);
    // --- WORD 0013 @ 020015 ---
// GENERATED/FROM-LST kanal.lst:282 N_GEN 0263 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kanal.lst:283 N_GEN 0264 КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE kanal.be:258 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE kanal.be:259 УСТАНОВИТЬ М16
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000003004715
    emit_word(W_0013, f);
    // === SECTION: А65 ===
    // --- WORD 0014 @ 020016 ---
// GENERATED/FROM-LST kanal.lst:290 N_GEN 0271 КОМАНДА 12 010 0000 А65 СЧ
// МАСГЛ(М12)
// GENERATED/FROM-LST kanal.lst:291 N_GEN 0272 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE kanal.be:260 ПЕРЕХОД К ЗАПВЕТ
// COMMENT-SOURCE kanal.be:263 А65 – ВЫДАЧА СОБЫТИЙ ДЛЯ ГЛАВНОЙ
// COMMENT-SOURCE kanal.be:264 ВХОД: СМ – АРГУМЕНТ
// COMMENT-SOURCE kanal.be:265 ИСПОЛЬЗУЕТ: М12, Р
// COMMENT-SOURCE kanal.be:267 ЗАГРУЗИТЬ МАСГЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010010500112650
    // TEXT А^ 0^ N _ =^ И^
    emit_text_word(TEXT_06, f);
    // --- WORD 0015 @ 020017 ---
// GENERATED/FROM-LST kanal.lst:292 N_GEN 0273 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:293 N_GEN 0274 КОМАНДА 12 012 0000 НТЖ
// МАСГЛ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 20000
// COMMENT-SOURCE kanal.be:268 ВЫДЕЛИТЬ МЛАДШИЕ БИТЫ
// COMMENT-SOURCE kanal.be:269 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400175750120105
    emit_word(W_0015, f);
    // --- WORD 0016 @ 020020 ---
// GENERATED/FROM-LST kanal.lst:294 N_GEN 0275 КОМАНДА 12 000 0000 ЗП МАСГЛ(М12)
// GENERATED/FROM-LST kanal.lst:295 N_GEN 0276 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE kanal.be:270 СБРОСИТЬ ИХ
// COMMENT-SOURCE kanal.be:271 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000010524101757
    emit_word(W_0016, f);
    // === SECTION: ОКО ===
    // --- WORD 0017 @ 020021 ---
// GENERATED/FROM-LST kanal.lst:296 N_GEN 0277 КОМАНДА 00 036 0050 ОКО СДА 64-24
// GENERATED/FROM-LST kanal.lst:297 N_GEN 0278 КОМАНДА 05 000 1757 21757 ЗП Р
// COMMENT-SOURCE kanal.be:272 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:273 СДВИГ ВЛЕВО НА 24
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005024001757
    emit_word(W_0017, f);
    // --- WORD 0018 @ 020022 ---
// GENERATED/FROM-LST kanal.lst:298 N_GEN 0279 КОМАНДА 12 010 0000 СЧ ШПЭГ(М12)
// GENERATED/FROM-LST kanal.lst:299 N_GEN 0280 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:274 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:275 ЗАГРУЗИТЬ ШПЭГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010011000110166
    emit_word(W_0018, f);
    // --- WORD 0019 @ 020023 ---
// GENERATED/FROM-LST kanal.lst:300 N_GEN 0281 КОМАНДА 05 015 1757 21757 ИЛИ Р
// GENERATED/FROM-LST kanal.lst:301 N_GEN 0282 КОМАНДА 05 000 1757 21757 ЗП Р
// COMMENT-SOURCE kanal.be:276 ВЫДЕЛИТЬ АДРЕС
// COMMENT-SOURCE kanal.be:277 ДОБАВИТЬ СОБЫТИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415175724001757
    emit_word(W_0019, f);
    // --- WORD 0020 @ 020024 ---
// GENERATED/FROM-LST kanal.lst:302 N_GEN 0283 КОМАНДА 12 010 0000 СЧ ЯЧК(М12)
// GENERATED/FROM-LST kanal.lst:303 N_GEN 0284 КОМАНДА 00 011 0000  И     ЕКА
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧК=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕКА=000121 +extra 10000
// COMMENT-SOURCE kanal.be:278 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:279 ЗАГРУЗИТЬ ЯЧК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010005000110121
    // TEXT А^ 0^ И _ ⏨^ ∧
    emit_text_word(TEXT_07, f);
    // --- WORD 0021 @ 020025 ---
// GENERATED/FROM-LST kanal.lst:304 N_GEN 0285 КОМАНДА 00 036 0000 СДА 64+СДКА
// GENERATED/FROM-LST kanal.lst:305 N_GEN 0286 КОМАНДА 05 015 1757 21757 ИЛИ Р
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/СДКА=000012 +extra 60000
// COMMENT-SOURCE kanal.be:280 ВЫДЕЛИТЬ БИТ ЕКА
// COMMENT-SOURCE kanal.be:281 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011224151757
    emit_word(W_0021, f);
    // --- WORD 0022 @ 020026 ---
// GENERATED/FROM-LST kanal.lst:306 N_GEN 0287 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST kanal.lst:307 N_GEN 0288 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:282 ДОБАВИТЬ
// COMMENT-SOURCE kanal.be:283 ДОБАВИТЬ БИТ 16
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014307001644
    emit_word(W_0022, f);
    // === SECTION: А66 ===
    // --- WORD 0023 @ 020027 ---
// GENERATED/FROM-LST kanal.lst:312 N_GEN 0293 КОМАНДА 00 036 0130 А66 СДА 64+24
// GENERATED/FROM-LST kanal.lst:313 N_GEN 0294 КОМАНДА 05 30 00021 20021 ПБ ОКО
// COMMENT-SOURCE kanal.be:284 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:287 А66 – ВЫДАЧА МАСКИ ШКАЛЫ СОБЫТИЙ ДЛЯ ГЛАВНОЙ
// COMMENT-SOURCE kanal.be:289 СДВИГ ВПРАВО НА 24
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013027000021
    emit_word(W_0023, f);
    // === SECTION: А67 ===
    // --- WORD 0024 @ 020030 ---
// GENERATED/FROM-LST kanal.lst:320 N_GEN 0301 КОМАНДА 00 040 0016 А67 УИ М16
// GENERATED/FROM-LST kanal.lst:321 N_GEN 0302 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE kanal.be:290 ПЕРЕХОД К ОКО
// COMMENT-SOURCE kanal.be:293 А67 – ОБЪЯВЛЕНИЕ ИЛИ ГАШЕНИЕ СОБЫТИЙ ДЛЯ ГЛАВНОЙ
// COMMENT-SOURCE kanal.be:294 ВХОД: СМ – АРГУМЕНТ
// COMMENT-SOURCE kanal.be:295 ИСПОЛЬЗУЕТ: М12, М16, Р
// COMMENT-SOURCE kanal.be:297 М16=АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400000
    // TEXT 2 _ . + _ _
    emit_text_word(TEXT_08, f);
    // --- WORD 0025 @ 020031 ---
// GENERATED/FROM-LST kanal.lst:322 N_GEN 0303 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST kanal.lst:323 N_GEN 0304 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE kanal.be:298 СБРОС
// COMMENT-SOURCE kanal.be:299 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002402003
    emit_word(W_0025, f);
    // --- WORD 0026 @ 020032 ---
// GENERATED/FROM-LST kanal.lst:324 N_GEN 0305 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:325 N_GEN 0306 КОМАНДА 00 011 0103  И     Е48
// COMMENT-SOURCE kanal.be:300 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:301 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175700110103
    emit_word(W_0026, f);
    // --- WORD 0027 @ 020033 ---
// GENERATED/FROM-LST kanal.lst:326 N_GEN 0307 КОМАНДА 05 26 00036 20036 ПО ААА
// GENERATED/FROM-LST kanal.lst:327 N_GEN 0308 КОМАНДА 05 010 1757 21757 СЧ Р
// COMMENT-SOURCE kanal.be:302 ПРОВЕРИТЬ БИТ 48
// COMMENT-SOURCE kanal.be:303 ЕСЛИ 0 – ААА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660003624101757
    emit_word(W_0027, f);
    // --- WORD 0028 @ 020034 ---
// GENERATED/FROM-LST kanal.lst:328 N_GEN 0309 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST kanal.lst:329 N_GEN 0310 КОМАНДА 12 011 0000 И МАСГЛ(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 10000
// COMMENT-SOURCE kanal.be:304 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:305 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265050110105
    // TEXT _ =^ И^ А^ ⏨^ N
    emit_text_word(TEXT_09, f);
    // --- WORD 0029 @ 020035 ---
// GENERATED/FROM-LST kanal.lst:330 N_GEN 0311 КОМАНДА 12 012 0000 НТЖ
// МАСГЛ(М12)
// GENERATED/FROM-LST kanal.lst:331 N_GEN 0312 КОМАНДА 05 30 00013 20013 ПБ ЗАА
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 20000
// COMMENT-SOURCE kanal.be:306 ПРОВЕРИТЬ МАСГЛ
// COMMENT-SOURCE kanal.be:307 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012010527000013
    // TEXT А^ А^ N " _ -
    emit_text_word(TEXT_10, f);
    // === SECTION: ААА ===
    // --- WORD 0030 @ 020036 ---
// GENERATED/FROM-LST kanal.lst:332 N_GEN 0313 КОМАНДА 05 010 1757 21757 ААА СЧ
// Р
// GENERATED/FROM-LST kanal.lst:333 N_GEN 0314 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE kanal.be:308 ПЕРЕХОД К ЗАА
// COMMENT-SOURCE kanal.be:309 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410175700112650
    emit_word(W_0030, f);
    // --- WORD 0031 @ 020037 ---
// GENERATED/FROM-LST kanal.lst:334 N_GEN 0315 КОМАНДА 12 015 0000 ИЛИ
// МАСГЛ(М12)
// GENERATED/FROM-LST kanal.lst:335 N_GEN 0316 КОМАНДА 05 30 00013 20013 ПБ ЗАА
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 50000
// COMMENT-SOURCE kanal.be:310 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:311 УСТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5015010527000013
    // TEXT А^ ∨^ N " _ -
    emit_text_word(TEXT_11, f);
    // --- WORD 0032 @ 020040 ---
// GENERATED/FROM-LST kanal.lst:343 N_GEN 0322 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST kanal.lst:344 N_GEN 0323 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:312 ПЕРЕХОД К ЗАА
// COMMENT-SOURCE kanal.be:315 G20040 – ПРОВЕРКА НАЛИЧИЯ ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:317 МЕТКА
// COMMENT-SOURCE kanal.be:318 КОД ОШИБКИ 4
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015707001644
    emit_word(W_0032, f);
    // === SECTION: ПЛПЕ ===
    // --- WORD 0033 @ 020041 ---
// GENERATED/FROM-LST kanal.lst:349 N_GEN 0328 КОМАНДА 00 010 0000 ПЛПЕ СЧ П7
// GENERATED/FROM-LST kanal.lst:350 N_GEN 0329 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:319 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:322 ПЛПЕ – ПРОВЕРКА ЛИСТА ПОДЧИНЁННОЙ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:324 КОД ОШИБКИ 7
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010116307001644
    emit_word(W_0033, f);
    // === SECTION: А70 ===
    // --- WORD 0034 @ 020042 ---
// GENERATED/FROM-LST kanal.lst:356 N_GEN 0335 КОМАНДА 01 22 0000 А70 МОДА
// ЕСПОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:357 N_GEN 0336 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:325 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:328 А70 – ПРОВЕРКА ПОДЧИНЁННОСТИ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:329 ВХОД: М10 – АДРЕС ИПЗ, М11 – НОМЕР ЗАДАЧИ
// COMMENT-SOURCE kanal.be:331 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620011777100000
    // TEXT * _ ⩾ ␤^ 0^ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0035 @ 020043 ---
// GENERATED/FROM-LST kanal.lst:358 N_GEN 0337 КОМАНДА 00 010 0000  СЧ    ШГП
// GENERATED/FROM-LST kanal.lst:359 N_GEN 0338 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШГП=000445 +extra 00000
// COMMENT-SOURCE kanal.be:332 ВЫЗОВ ЕСПОД
// COMMENT-SOURCE kanal.be:333 ЗАГРУЗИТЬ ШГП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044544110102
    // TEXT _ 1^ Е ⏨^ ⏨^ I
    emit_text_word(TEXT_13, f);
    // --- WORD 0036 @ 020044 ---
// GENERATED/FROM-LST kanal.lst:360 N_GEN 0339 КОМАНДА 05 26 00040 20040 ПО
// G20040 БЫЛО НЛП-Э(М1)
// GENERATED/FROM-LST kanal.lst:361 N_GEN 0340 КОМАНДА 00 011 0000  И     ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 10000
// COMMENT-SOURCE kanal.be:334 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:335 ЕСЛИ 0 – ОШИБКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660004000111357
    emit_word(W_0036, f);
    // --- WORD 0037 @ 020045 ---
// GENERATED/FROM-LST kanal.lst:362 N_GEN 0341 КОМАНДА 05 27 00050 20050 ПЕ ИИ
// COMMENT-SOURCE kanal.be:336 ПРОВЕРИТЬ ОСПОД
// COMMENT-SOURCE kanal.be:337 ЕСЛИ УСТАНОВЛЕН – ИИ
// COMMENT-SOURCE kanal.be:340 НЕОСТ – ПРОВЕРКА ОСТАНОВА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670005002200000
    // TEXT ! 0^ И 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: НЕОСТ ===
    // --- WORD 0038 @ 020046 ---
// GENERATED/FROM-LST kanal.lst:368 N_GEN 0346 КОМАНДА 00 010 0000 НЕОСТ СЧ П3
// GENERATED/FROM-LST kanal.lst:369 N_GEN 0347 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:342 КОД ОШИБКИ 3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010051307001644
    // TEXT _ 1^ W ≠ 3 Д^
    emit_text_word(TEXT_15, f);
    // === SECTION: СВЗА ===
    // --- WORD 0039 @ 020047 ---
// GENERATED/FROM-LST kanal.lst:375 N_GEN 0353 КОМАНДА 06 044 0011 СВЗА УИИ
// М11(М6)
// GENERATED/FROM-LST kanal.lst:376 N_GEN 0354 КОМАНДА 10 044 0012 УИИ М12(М10)
// COMMENT-SOURCE kanal.be:343 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:346 СВЗА – УСТАНОВКА СВЯЗИ МЕЖДУ ЗАДАЧАМИ
// COMMENT-SOURCE kanal.be:347 ВХОД: М6 – НОМЕР ПОДЧИНЁННОЙ, М10 – АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:349 М11=М6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001140440012
    emit_word(W_0039, f);
    // === SECTION: ИИ ===
    // --- WORD 0040 @ 020050 ---
// GENERATED/FROM-LST kanal.lst:377 N_GEN 0355 КОМАНДА 10 23 00011 ИИ МОД 9(М10)
// GENERATED/FROM-LST kanal.lst:378 N_GEN 0356 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE kanal.be:350 М12=М10
// COMMENT-SOURCE kanal.be:351 АДРЕС 9-ГО СЛОВА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4230001172400000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 020051 ---
// GENERATED/FROM-LST kanal.lst:379 N_GEN 0357 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST kanal.lst:380 N_GEN 0358 КОМАНДА 16 110 7773 СЧ -5(М16)
// COMMENT-SOURCE kanal.be:352 М16=АДРЕС
// COMMENT-SOURCE kanal.be:353 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000071107773
    emit_word(W_0041, f);
    // --- WORD 0042 @ 020052 ---
// GENERATED/FROM-LST kanal.lst:381 N_GEN 0359 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:382 N_GEN 0360 КОМАНДА 00 011 0130  И     Е27
// COMMENT-SOURCE kanal.be:354 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:355 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300110130
    emit_word(W_0042, f);
    // --- WORD 0043 @ 020053 ---
// GENERATED/FROM-LST kanal.lst:383 N_GEN 0361 КОМАНДА 05 26 00041 20041 ПО ПЛПЕ
// GENERATED/FROM-LST kanal.lst:384 N_GEN 0362 КОМАНДА 10 044 0015 УИИ М15(М10)
// COMMENT-SOURCE kanal.be:356 ПРОВЕРИТЬ БИТ 27
// COMMENT-SOURCE kanal.be:357 ЕСЛИ 0 – ПЛПЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660004140440015
    emit_word(W_0043, f);
    // --- WORD 0044 @ 020054 ---
// GENERATED/FROM-LST kanal.lst:385 N_GEN 0363 КОМАНДА 00 010 0000  СЧ    ЛПРОЦ
// GENERATED/FROM-LST kanal.lst:386 N_GEN 0364 КОМАНДА 10 31 0000 ПВ УПРИ1(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЛПРОЦ=003456 +extra 00000
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ1=066656 +extra 00000
// COMMENT-SOURCE kanal.be:358 М15=М10
// COMMENT-SOURCE kanal.be:359 ЗАГРУЗИТЬ ЛПРОЦ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010345643166656
    emit_word(W_0044, f);
    // --- WORD 0045 @ 020055 ---
// GENERATED/FROM-LST kanal.lst:387 N_GEN 0365 КОМАНДА 15 044 0010 УИИ М10(М15)
// GENERATED/FROM-LST kanal.lst:388 N_GEN 0366 КОМАНДА 14 24 02000 УИА 1024(М14)
// COMMENT-SOURCE kanal.be:360 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE kanal.be:361 ВОССТАНОВИТЬ М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444001062402000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 020056 ---
// GENERATED/FROM-LST kanal.lst:389 N_GEN 0367 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST kanal.lst:390 N_GEN 0368 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE kanal.be:362 М14=1024
// COMMENT-SOURCE kanal.be:363 СЧИТАТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100150103
    emit_word(W_0046, f);
    // --- WORD 0047 @ 020057 ---
// GENERATED/FROM-LST kanal.lst:391 N_GEN 0369 КОМАНДА 00 017 0000  УМН   П12
// GENERATED/FROM-LST kanal.lst:392 N_GEN 0370 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 70000
// COMMENT-SOURCE kanal.be:364 ДОБАВИТЬ БИТ 48
// COMMENT-SOURCE kanal.be:365 УМНОЖИТЬ НА 12
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0017054700310100
    emit_word(W_0047, f);
    // --- WORD 0048 @ 020060 ---
// GENERATED/FROM-LST kanal.lst:393 N_GEN 0371 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:394 N_GEN 0372 КОМАНДА 14 045 0016 СЛИ М16(М14)
// COMMENT-SOURCE kanal.be:366 ПЕРЕСЛАТЬ РМР
// COMMENT-SOURCE kanal.be:367 М16=СМЕЩЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001660450016
    emit_word(W_0048, f);
    // --- WORD 0049 @ 020061 ---
// GENERATED/FROM-LST kanal.lst:395 N_GEN 0373 КОМАНДА 06 010 0102 СЧ Е48-1(М6)
// GENERATED/FROM-LST kanal.lst:396 N_GEN 0374 КОМАНДА 11 012 0102 НТЖ
// Е48-1(М11)
// COMMENT-SOURCE kanal.be:368 М16=М16+М14
// COMMENT-SOURCE kanal.be:369 ЗАГРУЗИТЬ МАСКУ ПОДЧ.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010010244120102
    emit_word(W_0049, f);
    // --- WORD 0050 @ 020062 ---
// GENERATED/FROM-LST kanal.lst:397 N_GEN 0375 КОМАНДА 05 26 00064 20064 ПО ВСЕ
// GENERATED/FROM-LST kanal.lst:398 N_GEN 0376 КОМАНДА 16 25 00740 СЛИА 480(М16)
// COMMENT-SOURCE kanal.be:370 СРАВНИТЬ С ГЛАВНОЙ
// COMMENT-SOURCE kanal.be:371 ЕСЛИ СОВПАЛО – ВСЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660006472500740
    emit_word(W_0050, f);
    // --- WORD 0051 @ 020063 ---
// GENERATED/FROM-LST kanal.lst:399 N_GEN 0377 КОМАНДА 14 25 00001  СЛИА  1(М14)
// COMMENT-SOURCE kanal.be:372 ИНАЧЕ СМЕСТИТЬСЯ НА 480
// COMMENT-SOURCE kanal.be:373 М14=М14+1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000102200000
    emit_word(W_0051, f);
    // === SECTION: ВСЕ ===
    // --- WORD 0052 @ 020064 ---
// GENERATED/FROM-LST kanal.lst:401 N_GEN 0378 КОМАНДА 00 24 00002 ВСЕ УИА 2
// GENERATED/FROM-LST kanal.lst:402 N_GEN 0379 КОМАНДА 14 010 1776 СЧ 1022(М14)
// COMMENT-SOURCE kanal.be:374 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000260101776
    emit_word(W_0052, f);
    // --- WORD 0053 @ 020065 ---
// GENERATED/FROM-LST kanal.lst:403 N_GEN 0380 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:406 N_GEN 0381 КОМАНДА 11 011 0102 И Е48-1(М11)
// COMMENT-SOURCE kanal.be:375 ЧТЕНИЕ ИЗ БУФЕРА
// COMMENT-SOURCE kanal.be:376 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000344110102
    emit_word(W_0053, f);
    // --- WORD 0054 @ 020066 ---
// GENERATED/FROM-LST kanal.lst:407 N_GEN 0382 КОМАНДА 15 24 77776 УИА -2(М15)
// GENERATED/FROM-LST kanal.lst:408 N_GEN 0383 КОМАНДА 05 27 00070 20070 ПЕ ЕСН
// COMMENT-SOURCE kanal.be:377 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:378 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777626700070
    emit_word(W_0054, f);
    // === SECTION: ОШП ===
    // --- WORD 0055 @ 020067 ---
// GENERATED/FROM-LST kanal.lst:413 N_GEN 0388 КОМАНДА 00 010 0000 ОШП СЧ П5
// GENERATED/FROM-LST kanal.lst:414 N_GEN 0389 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:379 ЕСЛИ НЕ 0 – ЕСН
// COMMENT-SOURCE kanal.be:382 ОШП – ОШИБКА ПОДЧИНЁННОСТИ
// COMMENT-SOURCE kanal.be:384 КОД ОШИБКИ 5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010037507001644
    emit_word(W_0055, f);
    // === SECTION: ЕСН ===
    // --- WORD 0056 @ 020070 ---
// GENERATED/FROM-LST kanal.lst:419 N_GEN 0394 КОМАНДА 12 044 0017 ЕСН УИИ
// М17(М12)
// GENERATED/FROM-LST kanal.lst:420 N_GEN 0395 КОМАНДА 17 010 0005  СЧ    5(М17)
// COMMENT-SOURCE kanal.be:385 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:388 ЕСН – ПРОВЕРКА ШИФРА ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:390 М17=М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001774100005
    emit_word(W_0056, f);
    // --- WORD 0057 @ 020071 ---
// GENERATED/FROM-LST kanal.lst:421 N_GEN 0396 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST kanal.lst:422 N_GEN 0397 КОМАНДА 05 000 1761 21761 ЗП РФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE kanal.be:391 ЧТЕНИЕ 5-ГО СЛОВА
// COMMENT-SOURCE kanal.be:392 ОЧИСТИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141424001761
    emit_word(W_0057, f);
    // === SECTION: ПЕРС ===
    // --- WORD 0058 @ 020072 ---
// GENERATED/FROM-LST kanal.lst:427 N_GEN 0402 КОМАНДА 00 24 00002 ПЕРС УИА 2
// GENERATED/FROM-LST kanal.lst:428 N_GEN 0403 КОМАНДА 16 22 00000  МОДА  (М16)
// COMMENT-SOURCE kanal.be:393 СОХРАНИТЬ В РФ
// COMMENT-SOURCE kanal.be:396 ПЕРС – КОПИРОВАНИЕ СЛОВ ИЗ ИПЗ В БУФЕР
// COMMENT-SOURCE kanal.be:398 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000272200000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 020073 ---
// GENERATED/FROM-LST kanal.lst:429 N_GEN 0404 КОМАНДА 15 010 0002  СЧ    2(М15)
// GENERATED/FROM-LST kanal.lst:430 N_GEN 0405 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:399 АДРЕС ИСТОЧНИКА
// COMMENT-SOURCE kanal.be:400 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000202400003
    emit_word(W_0059, f);
    // --- WORD 0060 @ 020074 ---
// GENERATED/FROM-LST kanal.lst:431 N_GEN 0406 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST kanal.lst:432 N_GEN 0407 КОМАНДА 05 22 00072 20072 МОДА
// ПЕРС
// COMMENT-SOURCE kanal.be:401 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:402 ЗАПИСЬ В ПРИЁМНИК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000026200072
    emit_word(W_0060, f);
    // --- WORD 0061 @ 020075 ---
// GENERATED/FROM-LST kanal.lst:433 N_GEN 0408 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST kanal.lst:434 N_GEN 0409 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE kanal.be:403 ПОВТОРИТЬ
// COMMENT-SOURCE kanal.be:404 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000002400002
    emit_word(W_0061, f);
    // --- WORD 0062 @ 020076 ---
// GENERATED/FROM-LST kanal.lst:435 N_GEN 0410 КОМАНДА 16 010 0003  СЧ    3(М16)
// GENERATED/FROM-LST kanal.lst:436 N_GEN 0411 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:405 РЕЖИМ
// COMMENT-SOURCE kanal.be:406 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000302400003
    emit_word(W_0062, f);
    // --- WORD 0063 @ 020077 ---
// GENERATED/FROM-LST kanal.lst:437 N_GEN 0412 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST kanal.lst:438 N_GEN 0413 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE kanal.be:407 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:408 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265074000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 020100 ---
// GENERATED/FROM-LST kanal.lst:439 N_GEN 0414 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST kanal.lst:440 N_GEN 0415 КОМАНДА 16 010 0003  СЧ    3(М16)
// COMMENT-SOURCE kanal.be:409 ЗАПИСЬ
// COMMENT-SOURCE kanal.be:410 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000270100003
    emit_word(W_0064, f);
    // --- WORD 0065 @ 020101 ---
// GENERATED/FROM-LST kanal.lst:441 N_GEN 0416 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST kanal.lst:442 N_GEN 0417 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:411 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:412 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013002400003
    emit_word(W_0065, f);
    // --- WORD 0066 @ 020102 ---
// GENERATED/FROM-LST kanal.lst:443 N_GEN 0418 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST kanal.lst:444 N_GEN 0419 КОМАНДА 15 24 77774 УИА -4(М15)
// COMMENT-SOURCE kanal.be:413 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:414 ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000066477774
    emit_word(W_0066, f);
    // === SECTION: ПЕ8 ===
    // --- WORD 0067 @ 020103 ---
// GENERATED/FROM-LST kanal.lst:445 N_GEN 0420 КОМАНДА 00 24 00002 ПЕ8 УИА 2
// GENERATED/FROM-LST kanal.lst:446 N_GEN 0421 КОМАНДА 16 22 00004  МОДА  4(М16)
// COMMENT-SOURCE kanal.be:415 СЧЁТЧИК
// COMMENT-SOURCE kanal.be:416 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000272200004
    emit_word(W_0067, f);
    // --- WORD 0068 @ 020104 ---
// GENERATED/FROM-LST kanal.lst:447 N_GEN 0422 КОМАНДА 15 010 0004  СЧ    4(М15)
// GENERATED/FROM-LST kanal.lst:448 N_GEN 0423 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:417 АДРЕС
// COMMENT-SOURCE kanal.be:418 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000402400003
    emit_word(W_0068, f);
    // --- WORD 0069 @ 020105 ---
// GENERATED/FROM-LST kanal.lst:449 N_GEN 0424 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST kanal.lst:450 N_GEN 0425 КОМАНДА 05 22 00103 20103 МОДА
// ПЕ8
// COMMENT-SOURCE kanal.be:419 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:420 ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000026200103
    emit_word(W_0069, f);
    // --- WORD 0070 @ 020106 ---
// GENERATED/FROM-LST kanal.lst:451 N_GEN 0426 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST kanal.lst:452 N_GEN 0427 КОМАНДА 05 010 1761 21761 СЧ РФ
// COMMENT-SOURCE kanal.be:421 ПОВТОРИТЬ
// COMMENT-SOURCE kanal.be:422 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000024101761
    emit_word(W_0070, f);
    // --- WORD 0071 @ 020107 ---
// GENERATED/FROM-LST kanal.lst:453 N_GEN 0428 КОМАНДА 00 015 0000  ИЛИ   КК
// GENERATED/FROM-LST kanal.lst:454 N_GEN 0429 КОМАНДА 12 000 0005  ЗП    5(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П2007=000433 +extra 50000
// COMMENT-SOURCE kanal.be:423 ЗАГРУЗИТЬ РФ
// COMMENT-SOURCE kanal.be:424 ДОБАВИТЬ КК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015043350000005
    emit_word(W_0071, f);
    // --- WORD 0072 @ 020110 ---
// GENERATED/FROM-LST kanal.lst:455 N_GEN 0430 КОМАНДА 12 010 0044 СЧ 36(М12)
// GENERATED/FROM-LST kanal.lst:456 N_GEN 0431 КОМАНДА 00 036 0125  СДА   64+21
// COMMENT-SOURCE kanal.be:425 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:426 ЗАГРУЗИТЬ 36-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010004400360125
    emit_word(W_0072, f);
    // --- WORD 0073 @ 020111 ---
// GENERATED/FROM-LST kanal.lst:457 N_GEN 0432 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST kanal.lst:458 N_GEN 0433 КОМАНДА 12 000 0044 ЗП 36(М12)
// COMMENT-SOURCE kanal.be:427 СДВИГ
// COMMENT-SOURCE kanal.be:428 ОБРАТНЫЙ СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005350000044
    emit_word(W_0073, f);
    // --- WORD 0074 @ 020112 ---
// GENERATED/FROM-LST kanal.lst:459 N_GEN 0434 КОМАНДА 12 010 0006  СЧ    6(М12)
// GENERATED/FROM-LST kanal.lst:460 N_GEN 0435 КОМАНДА 00 036 0133  СДА   64+27
// COMMENT-SOURCE kanal.be:429 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:430 ЗАГРУЗИТЬ 6-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000600360133
    emit_word(W_0074, f);
    // --- WORD 0075 @ 020113 ---
// GENERATED/FROM-LST kanal.lst:461 N_GEN 0436 КОМАНДА 12 015 0044 ИЛИ 36(М12)
// GENERATED/FROM-LST kanal.lst:462 N_GEN 0437 КОМАНДА 12 000 0044 ЗП 36(М12)
// COMMENT-SOURCE kanal.be:431 СДВИГ
// COMMENT-SOURCE kanal.be:432 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015004450000044
    emit_word(W_0075, f);
    // --- WORD 0076 @ 020114 ---
// GENERATED/FROM-LST kanal.lst:463 N_GEN 0438 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST kanal.lst:464 N_GEN 0439 КОМАНДА 16 010 0011  СЧ    9(М16)
// COMMENT-SOURCE kanal.be:433 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:434 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000270100011
    emit_word(W_0076, f);
    // --- WORD 0077 @ 020115 ---
// GENERATED/FROM-LST kanal.lst:465 N_GEN 0440 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:466 N_GEN 0441 КОМАНДА 12 000 0045 ЗП 37(М12)
// COMMENT-SOURCE kanal.be:435 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:436 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200350000045
    emit_word(W_0077, f);
    // --- WORD 0078 @ 020116 ---
// GENERATED/FROM-LST kanal.lst:467 N_GEN 0442 КОМАНДА 12 010 0006  СЧ    6(М12)
// GENERATED/FROM-LST kanal.lst:468 N_GEN 0443 КОМАНДА 00 011 0131  И     Е26
// COMMENT-SOURCE kanal.be:437 ЗАПИСЬ
// COMMENT-SOURCE kanal.be:438 ЗАГРУЗИТЬ 6-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000600110131
    emit_word(W_0078, f);
    // --- WORD 0079 @ 020117 ---
// GENERATED/FROM-LST kanal.lst:471 N_GEN 0444 КОМАНДА 00+03600002 СДА 64-СДКА+2
// GENERATED/FROM-LST kanal.lst:472 N_GEN 0445 КОМАНДА 12 015 0000 ИЛИ ЯЧК(М12)
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/СДКА=000012 +extra 60000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧК=000050 +extra 50000
// COMMENT-SOURCE kanal.be:439 ВЫДЕЛИТЬ БИТ
// COMMENT-SOURCE kanal.be:440 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007050150050
    emit_word(W_0079, f);
    // --- WORD 0080 @ 020120 ---
// GENERATED/FROM-LST kanal.lst:473 N_GEN 0446 КОМАНДА 12 000 0000 ЗП ЯЧК(М12)
// GENERATED/FROM-LST kanal.lst:474 N_GEN 0447 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧК=000050 +extra 00000
// COMMENT-SOURCE kanal.be:441 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:442 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000005002400003
    emit_word(W_0080, f);
    // --- WORD 0081 @ 020121 ---
// GENERATED/FROM-LST kanal.lst:475 N_GEN 0448 КОМАНДА 12 010 0011  СЧ    9(М12)
// GENERATED/FROM-LST kanal.lst:476 N_GEN 0449 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// COMMENT-SOURCE kanal.be:443 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:444 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010001100112647
    emit_word(W_0081, f);
    // --- WORD 0082 @ 020122 ---
// GENERATED/FROM-LST kanal.lst:477 N_GEN 0450 КОМАНДА 12 000 0000 ЗП
// ИНФСЛП(М12)
// GENERATED/FROM-LST kanal.lst:478 N_GEN 0451 КОМАНДА 12 010 0007  СЧ    7(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// COMMENT-SOURCE kanal.be:445 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE kanal.be:446 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000010350100007
    emit_word(W_0082, f);
    // --- WORD 0083 @ 020123 ---
// GENERATED/FROM-LST kanal.lst:479 N_GEN 0452 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST kanal.lst:480 N_GEN 0453 КОМАНДА 12 015 0000 ИЛИ
// ИНФСЛП(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 50000
// COMMENT-SOURCE kanal.be:447 ЗАГРУЗИТЬ 7-Е
// COMMENT-SOURCE kanal.be:448 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013050150103
    emit_word(W_0083, f);
    // --- WORD 0084 @ 020124 ---
// GENERATED/FROM-LST kanal.lst:481 N_GEN 0454 КОМАНДА 12 000 0000 ЗП
// ИНФСЛП(М12)
// GENERATED/FROM-LST kanal.lst:482 N_GEN 0455 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:449 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:450 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000010300110166
    emit_word(W_0084, f);
    // --- WORD 0085 @ 020125 ---
// GENERATED/FROM-LST kanal.lst:483 N_GEN 0456 КОМАНДА 12 000 0003  ЗП    3(М12)
// GENERATED/FROM-LST kanal.lst:484 N_GEN 0457 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE kanal.be:451 ВЫДЕЛИТЬ АДРЕС
// COMMENT-SOURCE kanal.be:452 СОХРАНИТЬ В 3-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000000300420011
    emit_word(W_0085, f);
    // --- WORD 0086 @ 020126 ---
// GENERATED/FROM-LST kanal.lst:486 N_GEN 0458 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0086, f);
    // --- WORD 0087 @ 020127 ---
// GENERATED/FROM-LST kanal.lst:487 N_GEN 0459 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST kanal.lst:488 N_GEN 0460 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:453 СЧИТАТЬ М11
// COMMENT-SOURCE kanal.be:454 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE kanal.be:455 ЗАГРУЗИТЬ ОСПОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010135744110102
    emit_word(W_0087, f);
    // --- WORD 0088 @ 020130 ---
// GENERATED/FROM-LST kanal.lst:489 N_GEN 0461 КОМАНДА 05 26 00005 20005 ПО НЕО
// GENERATED/FROM-LST kanal.lst:490 N_GEN 0462 КОМАНДА 00 012 0000  НТЖ   ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 20000
// COMMENT-SOURCE kanal.be:456 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:457 ЕСЛИ 0 – НЕО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660000500121357
    emit_word(W_0088, f);
    // --- WORD 0089 @ 020131 ---
// GENERATED/FROM-LST kanal.lst:491 N_GEN 0463 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST kanal.lst:492 N_GEN 0464 КОМАНДА 12 010 0044 СЧ 36(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:458 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:459 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000135750100044
    emit_word(W_0089, f);
    // --- WORD 0090 @ 020132 ---
// GENERATED/FROM-LST kanal.lst:493 N_GEN 0465 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST kanal.lst:494 N_GEN 0466 КОМАНДА 12 000 0044 ЗП 36(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 10000
// COMMENT-SOURCE kanal.be:460 ЗАГРУЗИТЬ 36-Е
// COMMENT-SOURCE kanal.be:461 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011303050000044
    emit_word(W_0090, f);
    // --- WORD 0091 @ 020133 ---
// GENERATED/FROM-LST kanal.lst:495 N_GEN 0467 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST kanal.lst:496 N_GEN 0468 КОМАНДА 11 015 0102 ИЛИ
// Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE kanal.be:462 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:463 ЗАГРУЗИТЬ МШГП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010220244150102
    emit_word(W_0091, f);
    // --- WORD 0092 @ 020134 ---
// GENERATED/FROM-LST kanal.lst:497 N_GEN 0469 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST kanal.lst:498 N_GEN 0470 КОМАНДА 05 30 00005 20005 ПБ НОР
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE kanal.be:464 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:465 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000220227000005
    emit_word(W_0092, f);
    // === SECTION: А71 ===
    // --- WORD 0093 @ 020135 ---
// GENERATED/FROM-LST kanal.lst:505 N_GEN 0477 КОМАНДА 05 010 1762 21762 А71 СЧ
// Е26П16
// GENERATED/FROM-LST kanal.lst:506 N_GEN 0478 КОМАНДА 12 015 0000 ИЛИ ШПЭГ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПЭГ=000110 +extra 50000
// COMMENT-SOURCE kanal.be:466 ПЕРЕХОД К НОР
// COMMENT-SOURCE kanal.be:469 А71 – УСТАНОВКА ШКАЛЫ ПЕРЕХВАТЫВАЕМЫХ ЭКСТРАКОДОВ
// COMMENT-SOURCE kanal.be:470 ВХОД: СМ – АРГУМЕНТ (МАСКА)
// COMMENT-SOURCE kanal.be:471 ИСПОЛЬЗУЕТ: М10, М12
// COMMENT-SOURCE kanal.be:473 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410176250150110
    emit_word(W_0093, f);
    // --- WORD 0094 @ 020136 ---
// GENERATED/FROM-LST kanal.lst:507 N_GEN 0479 КОМАНДА 05 012 1762 21762 НТЖ
// Е26П16
// GENERATED/FROM-LST kanal.lst:508 N_GEN 0480 КОМАНДА 12 000 0000 ЗП ШПЭГ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПЭГ=000110 +extra 00000
// COMMENT-SOURCE kanal.be:474 ОБЪЕДИНИТЬ С ШПЭГ
// COMMENT-SOURCE kanal.be:475 СБРОСИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2412176250000110
    emit_word(W_0094, f);
    // --- WORD 0095 @ 020137 ---
// GENERATED/FROM-LST kanal.lst:509 N_GEN 0481 КОМАНДА 10 010 0011  СЧ    9(М10)
// GENERATED/FROM-LST kanal.lst:510 N_GEN 0482 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3777=000164 +extra 10000
// COMMENT-SOURCE kanal.be:476 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:477 ЗАГРУЗИТЬ 9-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010001100110164
    emit_word(W_0095, f);
    // --- WORD 0096 @ 020140 ---
// GENERATED/FROM-LST kanal.lst:511 N_GEN 0483 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST kanal.lst:512 N_GEN 0484 КОМАНДА 12 015 0000 ИЛИ ШПЭГ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПЭГ=000110 +extra 50000
// COMMENT-SOURCE kanal.be:478 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:479 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036006150150110
    emit_word(W_0096, f);
    // --- WORD 0097 @ 020141 ---
// GENERATED/FROM-LST kanal.lst:513 N_GEN 0485 КОМАНДА 12 000 0000 ЗП ШПЭГ(М12)
// GENERATED/FROM-LST kanal.lst:514 N_GEN 0486 КОМАНДА 05 30 00005 20005 ПБ НЕО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// COMMENT-SOURCE kanal.be:480 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:481 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000011027000005
    emit_word(W_0097, f);
    // === SECTION: А72 ===
    // --- WORD 0098 @ 020142 ---
// GENERATED/FROM-LST kanal.lst:521 N_GEN 0493 КОМАНДА 00 040 0016 А72 УИ М16
// GENERATED/FROM-LST kanal.lst:522 N_GEN 0494 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE kanal.be:482 ПЕРЕХОД К НЕО
// COMMENT-SOURCE kanal.be:485 А72 – ОТКЛЮЧЕНИЕ ПОДЧИНЁННОЙ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:486 ВХОД: СМ – АРГУМЕНТ (ШИФР)
// COMMENT-SOURCE kanal.be:487 ИСПОЛЬЗУЕТ: М10, М11, М12, М17, Р
// COMMENT-SOURCE kanal.be:489 М16=АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 020143 ---
// GENERATED/FROM-LST kanal.lst:523 N_GEN 0495 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST kanal.lst:524 N_GEN 0496 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE kanal.be:490 СБРОС
// COMMENT-SOURCE kanal.be:491 ЧТЕНИЕ ШИФРА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002402003
    emit_word(W_0099, f);
    // --- WORD 0100 @ 020144 ---
// GENERATED/FROM-LST kanal.lst:525 N_GEN 0497 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:526 N_GEN 0498 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:492 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:493 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400175700101357
    emit_word(W_0100, f);
    // --- WORD 0101 @ 020145 ---
// GENERATED/FROM-LST kanal.lst:527 N_GEN 0499 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST kanal.lst:528 N_GEN 0500 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// COMMENT-SOURCE kanal.be:494 ЗАГРУЗИТЬ ОСПОД
// COMMENT-SOURCE kanal.be:495 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4411010226600046
    emit_word(W_0101, f);
    // --- WORD 0102 @ 020146 ---
// GENERATED/FROM-LST kanal.lst:529 N_GEN 0501 КОМАНДА 00 012 0000  НТЖ   ОСПОД
// GENERATED/FROM-LST kanal.lst:530 N_GEN 0502 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:496 ЕСЛИ 0 – НЕОСТ
// COMMENT-SOURCE kanal.be:497 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012135700001357
    emit_word(W_0102, f);
    // --- WORD 0103 @ 020147 ---
// GENERATED/FROM-LST kanal.lst:531 N_GEN 0503 КОМАНДА 12 010 0000  СЧ    И(М12)
// GENERATED/FROM-LST kanal.lst:532 N_GEN 0504 КОМАНДА 05 011 1763 21763 И
// Н22П27
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE kanal.be:498 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:499 ЗАГРУЗИТЬ И
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010003324111763
    emit_word(W_0103, f);
    // --- WORD 0104 @ 020150 ---
// GENERATED/FROM-LST kanal.lst:533 N_GEN 0505 КОМАНДА 12 000 0000  ЗП    И(М12)
// GENERATED/FROM-LST kanal.lst:536 N_GEN 0506 КОМАНДА 10 010 0000 СЧ ПОДЧ(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE kanal.be:500 ОЧИСТИТЬ ПОЛЕ
// COMMENT-SOURCE kanal.be:501 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000003340100113
    emit_word(W_0104, f);
    // --- WORD 0105 @ 020151 ---
// GENERATED/FROM-LST kanal.lst:537 N_GEN 0507 КОМАНДА 11 012 0102 НТЖ
// Е48-1(М11)
// GENERATED/FROM-LST kanal.lst:538 N_GEN 0508 КОМАНДА 10 000 0000 ЗП ПОДЧ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE kanal.be:502 ЗАГРУЗИТЬ ПОДЧ
// COMMENT-SOURCE kanal.be:503 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4412010240000113
    emit_word(W_0105, f);
    // --- WORD 0106 @ 020152 ---
// GENERATED/FROM-LST kanal.lst:539 N_GEN 0509 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST kanal.lst:540 N_GEN 0510 КОМАНДА 11 015 0102 ИЛИ
// Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE kanal.be:504 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:505 ЗАГРУЗИТЬ ШКОК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010023344150102
    emit_word(W_0106, f);
    // --- WORD 0107 @ 020153 ---
// GENERATED/FROM-LST kanal.lst:541 N_GEN 0511 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST kanal.lst:542 N_GEN 0512 КОМАНДА 11 010 0102 СЧ Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE kanal.be:506 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:507 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000023344100102
    emit_word(W_0107, f);
    // --- WORD 0108 @ 020154 ---
// GENERATED/FROM-LST kanal.lst:543 N_GEN 0513 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/FROM-LST kanal.lst:544 N_GEN 0514 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE kanal.be:508 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE kanal.be:509 ОБЪЕДИНИТЬ С МШГП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015220200002202
    emit_word(W_0108, f);
    // --- WORD 0109 @ 020155 ---
// GENERATED/FROM-LST kanal.lst:545 N_GEN 0515 КОМАНДА 12 010 0044 СЧ 36(М12)
// GENERATED/FROM-LST kanal.lst:546 N_GEN 0516 КОМАНДА 00 036 0071  СДА   64-7
// COMMENT-SOURCE kanal.be:510 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:511 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010004400360071
    emit_word(W_0109, f);
    // --- WORD 0110 @ 020156 ---
// GENERATED/FROM-LST kanal.lst:547 N_GEN 0517 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST kanal.lst:548 N_GEN 0518 КОМАНДА 12 000 0044 ЗП 36(М12)
// COMMENT-SOURCE kanal.be:512 СДВИГ
// COMMENT-SOURCE kanal.be:513 ОБРАТНЫЙ СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010750000044
    emit_word(W_0110, f);
    // --- WORD 0111 @ 020157 ---
// GENERATED/FROM-LST kanal.lst:549 N_GEN 0519 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST kanal.lst:550 N_GEN 0520 КОМАНДА 05 012 1762 21762 НТЖ
// Е26П16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE kanal.be:514 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:515 ЗАГРУЗИТЬ ВСЕЕД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016324121762
    emit_word(W_0111, f);
    // --- WORD 0112 @ 020160 ---
// GENERATED/FROM-LST kanal.lst:551 N_GEN 0521 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST kanal.lst:552 N_GEN 0522 КОМАНДА 12 011 0000 И ШПЭГ(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПЭГ=000110 +extra 10000
// COMMENT-SOURCE kanal.be:516 СБРОСИТЬ БИТЫ
// COMMENT-SOURCE kanal.be:517 СБРОСИТЬ АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016650110110
    emit_word(W_0112, f);
    // --- WORD 0113 @ 020161 ---
// GENERATED/FROM-LST kanal.lst:553 N_GEN 0523 КОМАНДА 12 000 0000 ЗП ШПЭГ(М12)
// GENERATED/FROM-LST kanal.lst:554 N_GEN 0524 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// COMMENT-SOURCE kanal.be:518 ПРИМЕНИТЬ
// COMMENT-SOURCE kanal.be:519 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000011000100000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 020162 ---
// GENERATED/FROM-LST kanal.lst:555 N_GEN 0525 КОМАНДА 12 000 0000 ЗП МАСГЛ(М12)
// GENERATED/FROM-LST kanal.lst:556 N_GEN 0526 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE kanal.be:520 ОЧИСТИТЬ
// COMMENT-SOURCE kanal.be:521 СБРОСИТЬ МАСГЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000010502400003
    emit_word(W_0114, f);
    // --- WORD 0115 @ 020163 ---
// GENERATED/FROM-LST kanal.lst:557 N_GEN 0527 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST kanal.lst:558 N_GEN 0528 КОМАНДА 05 26 00005 20005 ПО НЕО
// COMMENT-SOURCE kanal.be:522 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE kanal.be:523 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410175726600005
    emit_word(W_0115, f);
    // --- WORD 0116 @ 020164 ---
// GENERATED/FROM-LST kanal.lst:559 N_GEN 0529 КОМАНДА 17 24 0000 УИА -МЧПЗ(М17)
// GENERATED/FROM-LST/N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE kanal.be:524 ЕСЛИ 0 – НЕО
// COMMENT-SOURCE kanal.be:525 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7647772202200000
    emit_word(W_0116, f);
    // === SECTION: НЗ ===
    // --- WORD 0117 @ 020165 ---
// GENERATED/FROM-LST kanal.lst:561 N_GEN 0530 КОМАНДА 00 010 0000 НЗ СЧ ШКРЗ
// GENERATED/FROM-LST kanal.lst:562 N_GEN 0531 КОМАНДА 17 011 0000 И
// Е48+МЧПЗ(М17)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// COMMENT-SOURCE kanal.be:526 ЗАГРУЗИТЬ ШКРЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210374110161
    emit_word(W_0117, f);
    // --- WORD 0118 @ 020166 ---
// GENERATED/FROM-LST kanal.lst:563 N_GEN 0532 КОМАНДА 05 26 00204 20204 ПО НЗ1
// GENERATED/FROM-LST kanal.lst:564 N_GEN 0533 КОМАНДА 17 23 0000 МОД
// ТУСП+МЧПЗ(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE kanal.be:527 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:528 ЕСЛИ 0 – НЗ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660020476302301
    emit_word(W_0118, f);
    // --- WORD 0119 @ 020167 ---
// GENERATED/FROM-LST kanal.lst:565 N_GEN 0534 КОМАНДА 00 010 0000  СЧ    ШИФРМ
// GENERATED/FROM-LST kanal.lst:566 N_GEN 0535 КОМАНДА 05 012 1757 21757 НТЖ Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE kanal.be:529 АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:530 ЗАГРУЗИТЬ ШИФР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010007724121757
    emit_word(W_0119, f);
    // --- WORD 0120 @ 020170 ---
// GENERATED/FROM-LST kanal.lst:567 N_GEN 0536 КОМАНДА 05 27 00204 20204 ПЕ НЗ1
// GENERATED/FROM-LST kanal.lst:568 N_GEN 0537 КОМАНДА 17 25 0000 СЛИА ЧПЗ(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЧПЗ=000057 +extra 00000
// COMMENT-SOURCE kanal.be:531 СРАВНИТЬ С Р
// COMMENT-SOURCE kanal.be:532 НЕ СОВПАЛО – НЗ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670020476500057
    emit_word(W_0120, f);
    // --- WORD 0121 @ 020171 ---
// GENERATED/FROM-LST kanal.lst:569 N_GEN 0538 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST kanal.lst:570 N_GEN 0539 КОМАНДА 05 000 1757 21757 ЗП Р
// COMMENT-SOURCE kanal.be:533 ДОБАВИТЬ ЧПЗ
// COMMENT-SOURCE kanal.be:534 СЧИТАТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001724001757
    emit_word(W_0121, f);
    // --- WORD 0122 @ 020172 ---
// GENERATED/FROM-LST kanal.lst:571 N_GEN 0540 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST kanal.lst:572 N_GEN 0541 КОМАНДА 05 012 1757 21757 НТЖ Р
// COMMENT-SOURCE kanal.be:535 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:536 СЧИТАТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001124121757
    emit_word(W_0122, f);
    // --- WORD 0123 @ 020173 ---
// GENERATED/FROM-LST kanal.lst:573 N_GEN 0542 КОМАНДА 05 26 00205 20205 ПО ЛКВ
// GENERATED/FROM-LST kanal.lst:574 N_GEN 0543 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE kanal.be:537 СРАВНИТЬ
// COMMENT-SOURCE kanal.be:538 СОВПАЛО – ЛКВ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660020502402003
    emit_word(W_0123, f);
    // --- WORD 0124 @ 020174 ---
// GENERATED/FROM-LST kanal.lst:575 N_GEN 0544 КОМАНДА 11 010 0102 СЧ Е48-1(М11)
// GENERATED/FROM-LST kanal.lst:576 N_GEN 0545 КОМАНДА 17 23 0000 МОД
// ТУСП-1(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:539 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:540 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410010276302222
    emit_word(W_0124, f);
    // --- WORD 0125 @ 020175 ---
// GENERATED/FROM-LST kanal.lst:577 N_GEN 0546 КОМАНДА 00 015 0000  ИЛИ   ПОДЧ
// GENERATED/FROM-LST kanal.lst:578 N_GEN 0547 КОМАНДА 17 23 0000 МОД
// ТУСП-1(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:541 АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:542 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015011376302222
    emit_word(W_0125, f);
    // --- WORD 0126 @ 020176 ---
// GENERATED/FROM-LST kanal.lst:579 N_GEN 0548 КОМАНДА 00 000 0000  ЗП    ПОДЧ
// GENERATED/FROM-LST kanal.lst:580 N_GEN 0549 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE kanal.be:543 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000011300420017
    emit_word(W_0126, f);
    // --- WORD 0127 @ 020177 ---
// GENERATED/FROM-LST kanal.lst:581 N_GEN 0550 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST kanal.lst:582 N_GEN 0551 КОМАНДА 12 015 0000  ИЛИ   И(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/И=000033 +extra 50000
// COMMENT-SOURCE kanal.be:545 СЧИТАТЬ М17
// COMMENT-SOURCE kanal.be:546 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005350150033
    emit_word(W_0127, f);
    // --- WORD 0128 @ 020200 ---
// GENERATED/FROM-LST kanal.lst:583 N_GEN 0552 КОМАНДА 12 000 0000  ЗП    И(М12)
// GENERATED/FROM-LST kanal.lst:584 N_GEN 0553 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE kanal.be:547 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:548 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000003300420017
    emit_word(W_0128, f);
    // --- WORD 0129 @ 020201 ---
// GENERATED/FROM-LST kanal.lst:585 N_GEN 0554 КОМАНДА 00 015 0120  ИЛИ   Е35
// GENERATED/FROM-LST kanal.lst:586 N_GEN 0555 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE kanal.be:549 СЧИТАТЬ М17
// COMMENT-SOURCE kanal.be:550 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012073104715
    emit_word(W_0129, f);
    // --- WORD 0130 @ 020202 ---
// GENERATED/FROM-LST kanal.lst:587 N_GEN 0556 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST kanal.lst:588 N_GEN 0557 КОМАНДА 11 012 0102 НТЖ
// Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE kanal.be:551 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE kanal.be:552 ЗАГРУЗИТЬ ШКОК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010023344120102
    emit_word(W_0130, f);
    // --- WORD 0131 @ 020203 ---
// GENERATED/FROM-LST kanal.lst:589 N_GEN 0558 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST kanal.lst:590 N_GEN 0559 КОМАНДА 05 30 00005 20005 ПБ НОР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE kanal.be:553 СБРОСИТЬ БИТ
// COMMENT-SOURCE kanal.be:554 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000023327000005
    emit_word(W_0131, f);
    // === SECTION: НЗ1 ===
    // --- WORD 0132 @ 020204 ---
// GENERATED/FROM-LST kanal.lst:591 N_GEN 0560 КОМАНДА 05 22 00165 20165 НЗ1
// МОДА НЗ
// GENERATED/FROM-LST kanal.lst:592 N_GEN 0561 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// COMMENT-SOURCE kanal.be:555 ПЕРЕХОД К НОР
// COMMENT-SOURCE kanal.be:556 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620016577700000
    emit_word(W_0132, f);
    // === SECTION: ЛКВ ===
    // --- WORD 0133 @ 020205 ---
// GENERATED/FROM-LST kanal.lst:593 N_GEN 0562 КОМАНДА 00 010 0162 ЛКВ СЧ Е1
// GENERATED/FROM-LST kanal.lst:594 N_GEN 0563 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:557 ЦИКЛ
// COMMENT-SOURCE kanal.be:558 КОД ОШИБКИ 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016207001644
    emit_word(W_0133, f);
    // --- WORD 0134 @ 020206 ---
// GENERATED/FROM-LST kanal.lst:604 N_GEN 0571 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST kanal.lst:605 N_GEN 0572 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE kanal.be:559 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:562 А73 – СОСТОЯНИЕ ЛИСТА ПОДЧИНЁННОЙ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:563 ВХОД: СМ – АРГУМЕНТ (НОМЕР ЛИСТА)
// COMMENT-SOURCE kanal.be:564 ИСПОЛЬЗУЕТ: М12, М17
// COMMENT-SOURCE kanal.be:566 МЕТКА
// COMMENT-SOURCE kanal.be:567 ВЫДЕЛИТЬ НОМЕР ЛИСТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500120515
    emit_word(W_0134, f);
    // --- WORD 0135 @ 020207 ---
// GENERATED/FROM-LST kanal.lst:606 N_GEN 0573 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST kanal.lst:607 N_GEN 0574 КОМАНДА 12 010 0000 СЧ
// ЛИСТМБ(М12)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE kanal.be:568 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE kanal.be:569 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001750100100
    emit_word(W_0135, f);
    // --- WORD 0136 @ 020210 ---
// GENERATED/FROM-LST kanal.lst:608 N_GEN 0575 КОМАНДА 17 011 0103 И Е48(М17)
// GENERATED/FROM-LST kanal.lst:609 N_GEN 0576 КОМАНДА 05 27 00214 20214 ПЕ А73А
// COMMENT-SOURCE kanal.be:570 ЗАГРУЗИТЬ ЛИСТМБ
// COMMENT-SOURCE kanal.be:571 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7411010326700214
    emit_word(W_0136, f);
    // --- WORD 0137 @ 020211 ---
// GENERATED/FROM-LST kanal.lst:610 N_GEN 0577 КОМАНДА 12 010 0026 СЧ 22(М12)
// GENERATED/FROM-LST kanal.lst:611 N_GEN 0578 КОМАНДА 12 012 0040 НТЖ 32(М12)
// COMMENT-SOURCE kanal.be:572 ЕСЛИ УСТАНОВЛЕН – А73А
// COMMENT-SOURCE kanal.be:573 ЗАГРУЗИТЬ 22-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010002650120040
    emit_word(W_0137, f);
    // --- WORD 0138 @ 020212 ---
// GENERATED/FROM-LST kanal.lst:612 N_GEN 0579 КОМАНДА 17 011 0103 И Е48(М17)
// GENERATED/FROM-LST kanal.lst:613 N_GEN 0580 КОМАНДА 05 27 00205 20205 ПЕ ЛКВ
// COMMENT-SOURCE kanal.be:574 СРАВНИТЬ С 32-М
// COMMENT-SOURCE kanal.be:575 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7411010326700205
    emit_word(W_0138, f);
    // --- WORD 0139 @ 020213 ---
// GENERATED/FROM-LST kanal.lst:614 N_GEN 0581 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST kanal.lst:615 N_GEN 0582 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:576 НЕ СОВПАЛО – ЛКВ
// COMMENT-SOURCE kanal.be:577 КОД ОШИБКИ 2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016107001644
    emit_word(W_0139, f);
    // === SECTION: А73А ===
    // --- WORD 0140 @ 020214 ---
// GENERATED/FROM-LST kanal.lst:616 N_GEN 0583 КОМАНДА 12 010 0000 А73А СЧ
// ШЗНМБ+Л(М12)
// GENERATED/FROM-LST kanal.lst:617 N_GEN 0584 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +БОЭК1/Л=000012 +extra 00000
// COMMENT-SOURCE kanal.be:578 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:579 ЗАГРУЗИТЬ ШЗНМБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010006300110127
    emit_word(W_0140, f);
    // --- WORD 0141 @ 020215 ---
// GENERATED/FROM-LST kanal.lst:618 N_GEN 0585 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// GENERATED/FROM-LST kanal.lst:619 N_GEN 0586 КОМАНДА 05 30 00041 20041 ПБ ПЛПЕ
// COMMENT-SOURCE kanal.be:580 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:581 ЕСЛИ 0 – НЕОСТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660004627000041
    emit_word(W_0141, f);
    // === SECTION: А74 ===
    // --- WORD 0142 @ 020216 ---
// GENERATED/FROM-LST kanal.lst:624 N_GEN 0591 КОМАНДА 00 036 0124 А74 СДА 64+20
// GENERATED/FROM-LST kanal.lst:625 N_GEN 0592 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE kanal.be:582 ПЕРЕХОД К ПЛПЕ
// COMMENT-SOURCE kanal.be:585 А74 – ЗАПРОС ИНФОРМАЦИИ О ЗАХВАТЕ ПАКЕТА МД
// COMMENT-SOURCE kanal.be:587 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012400110545
    emit_word(W_0142, f);
    // --- WORD 0143 @ 020217 ---
// GENERATED/FROM-LST kanal.lst:626 N_GEN 0593 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:627 N_GEN 0594 КОМАНДА 00 011 0154  И     Е7
// COMMENT-SOURCE kanal.be:588 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:589 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175700110154
    emit_word(W_0143, f);
    // --- WORD 0144 @ 020220 ---
// GENERATED/FROM-LST kanal.lst:628 N_GEN 0595 КОМАНДА 05 26 00005 20005 ПО НЕО
// GENERATED/FROM-LST kanal.lst:629 N_GEN 0596 КОМАНДА 05 010 1757 21757 СЧ Р
// COMMENT-SOURCE kanal.be:590 ПРОВЕРИТЬ БИТ 7
// COMMENT-SOURCE kanal.be:591 ЕСЛИ 0 – НЕО
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660000524101757
    emit_word(W_0144, f);
    // --- WORD 0145 @ 020221 ---
// GENERATED/FROM-LST kanal.lst:630 N_GEN 0597 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:592 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:593 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:596 А75 – ЗАПРОС ТЕРМИНАЛОВ ПОДЧИНЁННОЙ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0700164402200000
    emit_word(W_0145, f);
    // === SECTION: А75 ===
    // --- WORD 0146 @ 020222 ---
// GENERATED/FROM-LST kanal.lst:636 N_GEN 0602 КОМАНДА 00 040 0016 А75 УИ М16
// GENERATED/FROM-LST kanal.lst:637 N_GEN 0603 КОМАНДА 12 010 0000 СЧ
// ТЕРЕЗА(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE kanal.be:598 М16=АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001650100075
    emit_word(W_0146, f);
    // --- WORD 0147 @ 020223 ---
// GENERATED/FROM-LST kanal.lst:638 N_GEN 0604 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST kanal.lst:639 N_GEN 0605 КОМАНДА 16 000 0000  ЗП    (М16)
// COMMENT-SOURCE kanal.be:599 ЗАГРУЗИТЬ ТЕРЕЗА
// COMMENT-SOURCE kanal.be:600 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000070000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 020224 ---
// GENERATED/FROM-LST kanal.lst:640 N_GEN 0606 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:641 N_GEN 0607 КОМАНДА 05 30 00005 20005 ПБ НЕО
// COMMENT-SOURCE kanal.be:601 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:602 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000327000005
    emit_word(W_0148, f);
    // === SECTION: А76 ===
    // --- WORD 0149 @ 020225 ---
// GENERATED/FROM-LST kanal.lst:646 N_GEN 0612 КОМАНДА 01 22 0000 А76 МОДА
// ЕСПОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:647 N_GEN 0613 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:603 ПЕРЕХОД К НЕО
// COMMENT-SOURCE kanal.be:606 А76 – ЗАПРОС СОСТОЯНИЯ ЛИСТА ПОДЧИНЁННОЙ
// COMMENT-SOURCE kanal.be:608 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620011777100000
    emit_word(W_0149, f);
    // === SECTION: СЛГ ===
    // --- WORD 0150 @ 020226 ---
// GENERATED/FROM-LST kanal.lst:648 N_GEN 0614 КОМАНДА 00 24 02003 СЛГ УИА 1027
// GENERATED/FROM-LST kanal.lst:649 N_GEN 0615 КОМАНДА 12 010 0000 СЧ ШЗНМБ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// COMMENT-SOURCE kanal.be:609 ВЫЗОВ ЕСПОД
// COMMENT-SOURCE kanal.be:610 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200350100051
    emit_word(W_0150, f);
    // --- WORD 0151 @ 020227 ---
// GENERATED/FROM-LST kanal.lst:650 N_GEN 0616 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST kanal.lst:651 N_GEN 0617 КОМАНДА 05 27 00005 20005 ПЕ НОР
// COMMENT-SOURCE kanal.be:611 ЗАГРУЗИТЬ ШЗНМБ
// COMMENT-SOURCE kanal.be:612 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010526700005
    emit_word(W_0151, f);
    // --- WORD 0152 @ 020230 ---
// GENERATED/FROM-LST kanal.lst:652 N_GEN 0618 КОМАНДА 12 010 0000 СЧ АВОС(М12)
// GENERATED/FROM-LST kanal.lst:653 N_GEN 0619 КОМАНДА 05 015 1756 21756 ИЛИ
// Е3230
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE kanal.be:613 ЕСЛИ УСТАНОВЛЕН – НОР
// COMMENT-SOURCE kanal.be:614 ЗАГРУЗИТЬ АВОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010010424151756
    emit_word(W_0152, f);
    // --- WORD 0153 @ 020231 ---
// GENERATED/FROM-LST kanal.lst:654 N_GEN 0620 КОМАНДА 05 012 1756 21756 НТЖ
// Е3230
// GENERATED/FROM-LST kanal.lst:655 N_GEN 0621 КОМАНДА 12 000 0000 ЗП АВОС(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE kanal.be:615 УСТАНОВИТЬ БИТЫ
// COMMENT-SOURCE kanal.be:616 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2412175650000104
    emit_word(W_0153, f);
    // --- WORD 0154 @ 020232 ---
// GENERATED/FROM-LST kanal.lst:656 N_GEN 0622 КОМАНДА 05 30 00005 20005 ПБ НЕО
// COMMENT-SOURCE kanal.be:617 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:618 ПЕРЕХОД К НЕО
// COMMENT-SOURCE kanal.be:621 ТГ – ПЕРЕКЛЮЧЕНИЕ НА ПОДЧИНЁННУЮ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700000502200000
    emit_word(W_0154, f);
    // === SECTION: ТГ ===
    // --- WORD 0155 @ 020233 ---
// GENERATED/FROM-LST kanal.lst:662 N_GEN 0627 КОМАНДА 10 044 0012 ТГ УИИ
// М12(М10)
// GENERATED/FROM-LST kanal.lst:663 N_GEN 0628 КОМАНДА 05 30 00226 20226 ПБ СЛГ
// COMMENT-SOURCE kanal.be:623 М12=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001227000226
    emit_word(W_0155, f);
    // --- WORD 0156 @ 020234 ---
// GENERATED/FROM-LST kanal.lst:673 N_GEN 0636 КОМАНДА 05 27 01522 21522 ПЕ ОШЭК
// GENERATED/FROM-LST kanal.lst:674 N_GEN 0637 КОМАНДА 10 010 0011  СЧ    9(М10)
// COMMENT-SOURCE kanal.be:624 ПЕРЕХОД К СЛГ
// COMMENT-SOURCE kanal.be:627 А100 – ВЫБРОС ЗАДАЧИ ИЗ КАТАЛОГА ВВОДА
// COMMENT-SOURCE kanal.be:628 ВХОД: СМ – АРГУМЕНТ
// COMMENT-SOURCE kanal.be:629 ИСПОЛЬЗУЕТ: М6, М10
// COMMENT-SOURCE kanal.be:631 МЕТКА
// COMMENT-SOURCE kanal.be:632 ЕСЛИ НЕ 0 – ОШЭК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670152240100011
    emit_word(W_0156, f);
    // --- WORD 0157 @ 020235 ---
// GENERATED/FROM-LST kanal.lst:675 N_GEN 0638 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST kanal.lst:676 N_GEN 0639 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE kanal.be:633 ЗАГРУЗИТЬ 9-Е
// COMMENT-SOURCE kanal.be:634 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054602402003
    emit_word(W_0157, f);
    // --- WORD 0158 @ 020236 ---
// GENERATED/FROM-LST kanal.lst:677 N_GEN 0640 КОМАНДА 00 000 0000  ЗП    ТР5
// GENERATED/FROM-LST kanal.lst:678 N_GEN 0641 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТР5=002060 +extra 00000
// COMMENT-SOURCE kanal.be:635 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:636 СОХРАНИТЬ В ТР5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000206000420006
    emit_word(W_0158, f);
    // --- WORD 0159 @ 020237 ---
// GENERATED/FROM-LST kanal.lst:679 N_GEN 0642 КОМАНДА 00 012 0000  НТЖ   КЛЮЧРЗ
// GENERATED/FROM-LST kanal.lst:680 N_GEN 0643 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/КЛЮЧРЗ=000404 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE kanal.be:637 СЧИТАТЬ М6
// COMMENT-SOURCE kanal.be:638 СРАВНИТЬ С КЛЮЧОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012040400112650
    emit_word(W_0159, f);
    // --- WORD 0160 @ 020240 ---
// GENERATED/FROM-LST kanal.lst:681 N_GEN 0644 КОМАНДА 00 012 0000  НТЖ   КЛЮЧРЗ
// GENERATED/FROM-LST kanal.lst:682 N_GEN 0645 КОМАНДА 00 000 0000  ЗП    ТР4
// GENERATED/FROM-LST/N2 L: +ДИСП70/КЛЮЧРЗ=000404 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТР4=002057 +extra 00000
// COMMENT-SOURCE kanal.be:639 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:640 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012040400002057
    emit_word(W_0160, f);
    // --- WORD 0161 @ 020241 ---
// GENERATED/FROM-LST kanal.lst:683 N_GEN 0646 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST kanal.lst:684 N_GEN 0647 КОМАНДА 00 015 0132  ИЛИ   Е25
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE kanal.be:641 СОХРАНИТЬ В ТР4
// COMMENT-SOURCE kanal.be:642 ЗАГРУЗИТЬ ШКИВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010207700150132
    emit_word(W_0161, f);
    // --- WORD 0162 @ 020242 ---
// GENERATED/FROM-LST kanal.lst:685 N_GEN 0648 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST kanal.lst:686 N_GEN 0649 КОМАНДА 05 010 1760 21760 СЧ П21
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE kanal.be:643 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:644 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000207724101760
    emit_word(W_0162, f);
    // --- WORD 0163 @ 020243 ---
// GENERATED/FROM-LST kanal.lst:687 N_GEN 0650 КОМАНДА 00 000 0000  ЗП    ТР6
// GENERATED/FROM-LST kanal.lst:688 N_GEN 0651 КОМАНДА 05 30 00005 20005 ПБ НЕО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУМБ6=002061 +extra 00000
// COMMENT-SOURCE kanal.be:645 ЗАГРУЗИТЬ КОД
// COMMENT-SOURCE kanal.be:646 СОХРАНИТЬ В ТР6
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000206127000005
    emit_word(W_0163, f);
    // === SECTION: А102 ===
    // --- WORD 0164 @ 020244 ---
// GENERATED/FROM-LST kanal.lst:695 N_GEN 0658 КОМАНДА 01 26 0000 А102 ПО
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:696 N_GEN 0659 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:647 ПЕРЕХОД К НЕО
// COMMENT-SOURCE kanal.be:650 А102 – ЗАКРЫТИЕ ТЕРМИНАЛА
// COMMENT-SOURCE kanal.be:651 ВХОД: СМ – АРГУМЕНТ (НОМЕР ТЕРМИНАЛА)
// COMMENT-SOURCE kanal.be:652 ИСПОЛЬЗУЕТ: М10, М13, М17
// COMMENT-SOURCE kanal.be:654 ЕСЛИ 0 – ВЫХОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660164400400013
    emit_word(W_0164, f);
    // --- WORD 0165 @ 020245 ---
// GENERATED/FROM-LST kanal.lst:697 N_GEN 0660 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST kanal.lst:698 N_GEN 0661 КОМАНДА 01 27 0000 ПЕ
// НЕТЗАД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/НЕТЗАД=010127 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:655 М13=НОМЕР ТЕРМИНАЛА
// COMMENT-SOURCE kanal.be:656 СРАВНИТЬ С П60
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006053106700127
    emit_word(W_0165, f);
    // --- WORD 0166 @ 020246 ---
// GENERATED/FROM-LST kanal.lst:699 N_GEN 0662 КОМАНДА 00 010 0000  СЧ    ШКЭ71
// GENERATED/FROM-LST kanal.lst:700 N_GEN 0663 КОМАНДА 10 011 0000 И ТЕРЕЗА(М10)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 10000
// COMMENT-SOURCE kanal.be:657 НЕ СОВПАЛО – ОШИБКА
// COMMENT-SOURCE kanal.be:658 ЗАГРУЗИТЬ ШКЭ71
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700540110075
    emit_word(W_0166, f);
    // --- WORD 0167 @ 020247 ---
// GENERATED/FROM-LST kanal.lst:701 N_GEN 0664 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST kanal.lst:702 N_GEN 0665 КОМАНДА 01 26 0000 ПО ОШ1-Э(М1)
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ОШ1=011010 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:659 ПРОВЕРИТЬ ТЕРЕЗА
// COMMENT-SOURCE kanal.be:660 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5411010206601010
    emit_word(W_0167, f);
    // --- WORD 0168 @ 020250 ---
// GENERATED/FROM-LST kanal.lst:703 N_GEN 0666 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST kanal.lst:704 N_GEN 0667 КОМАНДА 00 011 0000  И     ШКВЫД
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВЫД=077010 +extra 10000
// COMMENT-SOURCE kanal.be:661 ЕСЛИ 0 – ОШИБКА
// COMMENT-SOURCE kanal.be:662 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301117010
    emit_word(W_0168, f);
    // --- WORD 0169 @ 020251 ---
// GENERATED/FROM-LST kanal.lst:705 N_GEN 0668 КОМАНДА 05 26 00253 20253 ПО П
// GENERATED/FROM-LST kanal.lst:706 N_GEN 0669 КОМАНДА 13 010 0000 СЧ ТСЛ-1(М13)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:663 ПРОВЕРИТЬ ШКВЫД
// COMMENT-SOURCE kanal.be:664 ЕСЛИ 0 – П
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660025354102364
    emit_word(W_0169, f);
    // --- WORD 0170 @ 020252 ---
// GENERATED/FROM-LST kanal.lst:707 N_GEN 0670 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST kanal.lst:708 N_GEN 0671 КОМАНДА 01 26 0000 ПО ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:665 ЗАГРУЗИТЬ ТСЛ
// COMMENT-SOURCE kanal.be:666 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011012206601644
    emit_word(W_0170, f);
    // === SECTION: П ===
    // --- WORD 0171 @ 020253 ---
// GENERATED/FROM-LST kanal.lst:709 N_GEN 0672 КОМАНДА 00 010 0000 П СЧ ШСБРОС
// GENERATED/FROM-LST kanal.lst:710 N_GEN 0673 КОМАНДА 13 015 0102 ИЛИ
// Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШСБРОС=003001 +extra 00000
// COMMENT-SOURCE kanal.be:667 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE kanal.be:668 ЗАГРУЗИТЬ ШСБРОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010300154150102
    emit_word(W_0171, f);
    // --- WORD 0172 @ 020254 ---
// GENERATED/FROM-LST kanal.lst:711 N_GEN 0674 КОМАНДА 13 012 0102 НТЖ
// Е48-1(М13)
// GENERATED/FROM-LST kanal.lst:712 N_GEN 0675 КОМАНДА 00 000 0000  ЗП    ШСБРОС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШСБРОС=003001 +extra 00000
// COMMENT-SOURCE kanal.be:669 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:670 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5412010200003001
    emit_word(W_0172, f);
    // --- WORD 0173 @ 020255 ---
// GENERATED/FROM-LST kanal.lst:713 N_GEN 0676 КОМАНДА 13 044 0017 УИИ М17(М13)
// GENERATED/FROM-LST kanal.lst:714 N_GEN 0677 КОМАНДА 17 25 77777 СЛИА -1(М17)
// COMMENT-SOURCE kanal.be:671 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:672 М17=М13
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5444001776577777
    emit_word(W_0173, f);
    // --- WORD 0174 @ 020256 ---
// GENERATED/FROM-LST kanal.lst:715 N_GEN 0678 КОМАНДА 00 010 0000 СЧ ЕЗАКП КНЦ
// ВВОДА
// GENERATED/FROM-LST kanal.lst:716 N_GEN 0679 КОМАНДА 00 015 0000  ИЛИ   ШКОРАБ
// GENERATED/FROM-LST/N2 L: +МОТТ/ЕЗАКП=000104 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОРАБ=077017 +extra 50000
// COMMENT-SOURCE kanal.be:673 М17=М17-1
// COMMENT-SOURCE kanal.be:674 ЗАГРУЗИТЬ ЕЗАКП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010401157017
    emit_word(W_0174, f);
    // --- WORD 0175 @ 020257 ---
// GENERATED/FROM-LST kanal.lst:717 N_GEN 0680 КОМАНДА 00 000 0000  ЗП    ШКОРАБ
// GENERATED/FROM-LST kanal.lst:718 N_GEN 0681 КОМАНДА 17 010 0103 СЧ Е48(М17)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// COMMENT-SOURCE kanal.be:675 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:676 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701774100103
    emit_word(W_0175, f);
    // --- WORD 0176 @ 020260 ---
// GENERATED/FROM-LST kanal.lst:719 N_GEN 0682 КОМАНДА 00 015 0000  ИЛИ   ШКЗАПР
// GENERATED/FROM-LST kanal.lst:720 N_GEN 0683 КОМАНДА 00 000 0000  ЗП    ШКЗАПР
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКЗАПР=077020 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЗАПР=077020 +extra 00000
// COMMENT-SOURCE kanal.be:677 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE kanal.be:678 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115702001007020
    emit_word(W_0176, f);
    // --- WORD 0177 @ 020261 ---
// GENERATED/FROM-LST kanal.lst:721 N_GEN 0684 КОМАНДА 00 010 0000  СЧ    ШЗПРИМ
// GENERATED/FROM-LST kanal.lst:722 N_GEN 0685 КОМАНДА 17 015 0103 ИЛИ Е48(М17)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE kanal.be:679 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:680 ЗАГРУЗИТЬ ШЗПРИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701174150103
    emit_word(W_0177, f);
    // --- WORD 0178 @ 020262 ---
// GENERATED/FROM-LST kanal.lst:723 N_GEN 0686 КОМАНДА 00 000 0000  ЗП    ШЗПРИМ
// GENERATED/FROM-LST kanal.lst:724 N_GEN 0687 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE kanal.be:681 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:682 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701100100000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 020263 ---
// GENERATED/FROM-LST kanal.lst:725 N_GEN 0688 КОМАНДА 17 000 0000 ЗП ВППС(М17)
// ГАШ БУД
// GENERATED/FROM-LST kanal.lst:726 N_GEN 0689 КОМАНДА 17 010 0000 СЧ ТСЛ(М17)
// GENERATED/FROM-LST/N2 L: +КИТ/ВППС=072721 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE kanal.be:683 ОЧИСТИТЬ
// COMMENT-SOURCE kanal.be:684 СБРОСИТЬ БУДИЛЬНИК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7500272174102365
    emit_word(W_0179, f);
    // --- WORD 0180 @ 020264 ---
// GENERATED/FROM-LST kanal.lst:727 N_GEN 0690 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST kanal.lst:728 N_GEN 0691 КОМАНДА 00 015 0124  ИЛИ   Е31
// COMMENT-SOURCE kanal.be:685 ЗАГРУЗИТЬ ТСЛ
// COMMENT-SOURCE kanal.be:686 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014000150124
    emit_word(W_0180, f);
    // --- WORD 0181 @ 020265 ---
// GENERATED/FROM-LST kanal.lst:731 N_GEN 0692 КОМАНДА 00 015 0127  ИЛИ   Е28
// GENERATED/FROM-LST kanal.lst:732 N_GEN 0693 КОМАНДА 00 012 0127  НТЖ   Е28
// COMMENT-SOURCE kanal.be:687 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:688 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015012700120127
    emit_word(W_0181, f);
    // --- WORD 0182 @ 020266 ---
// GENERATED/FROM-LST kanal.lst:733 N_GEN 0694 КОМАНДА 17 000 0000 ЗП ТСЛ(М17)
// GENERATED/FROM-LST kanal.lst:734 N_GEN 0695 КОМАНДА 00 010 0000  СЧ    ШКВЭ71
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВЭ71=077006 +extra 00000
// COMMENT-SOURCE kanal.be:689 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:690 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400236501107006
    emit_word(W_0182, f);
    // --- WORD 0183 @ 020267 ---
// GENERATED/FROM-LST kanal.lst:735 N_GEN 0696 КОМАНДА 17 015 0103 ИЛИ Е48(М17)
// GENERATED/FROM-LST kanal.lst:736 N_GEN 0697 КОМАНДА 17 012 0103 НТЖ Е48(М17)
// COMMENT-SOURCE kanal.be:691 ЗАГРУЗИТЬ ШКВЭ71
// COMMENT-SOURCE kanal.be:692 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7415010374120103
    emit_word(W_0183, f);
    // --- WORD 0184 @ 020270 ---
// GENERATED/FROM-LST kanal.lst:737 N_GEN 0698 КОМАНДА 00 000 0000  ЗП    ШКВЭ71
// GENERATED/FROM-LST kanal.lst:738 N_GEN 0699 КОМАНДА 01 30 0000 ПБ
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКВЭ71=077006 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:693 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:694 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100700607001121
    emit_word(W_0184, f);
    // === SECTION: А60 ===
    // --- WORD 0185 @ 020271 ---
// GENERATED/FROM-LST kanal.lst:744 N_GEN 0705 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// GENERATED/FROM-LST kanal.lst:745 N_GEN 0706 КОМАНДА 00 012 0000  НТЖ   ШЗНКТ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКАС=077023 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 20000
// COMMENT-SOURCE kanal.be:695 ПЕРЕХОД К ХОРОШО
// COMMENT-SOURCE kanal.be:698 А60 – УСТАНОВКА ШКАЛЫ ТЕРМИНАЛОВ
// COMMENT-SOURCE kanal.be:700 МЕТКА
// COMMENT-SOURCE kanal.be:701 ОБЪЕДИНИТЬ СО ШКАС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115702301127003
    emit_word(W_0185, f);
    // --- WORD 0186 @ 020272 ---
// GENERATED/FROM-LST kanal.lst:746 N_GEN 0707 КОМАНДА 00 012 0000  НТЖ   ШКОПТТ
// GENERATED/FROM-LST kanal.lst:747 N_GEN 0708 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОПТТ=077030 +extra 20000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:702 СБРОСИТЬ ШЗНКТ
// COMMENT-SOURCE kanal.be:703 СБРОСИТЬ ШКОПТТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112703007001644
    emit_word(W_0186, f);
    // === SECTION: А600 ===
    // --- WORD 0187 @ 020273 ---
// GENERATED/FROM-LST kanal.lst:752 N_GEN 0713 КОМАНДА 06 044 0011 А600 УИИ
// М11(М6)
// GENERATED/FROM-LST kanal.lst:753 N_GEN 0714 КОМАНДА 10 044 0012 УИИ М12(М10)
// COMMENT-SOURCE kanal.be:704 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:707 А600 – ПОДГОТОВКА К ОБРАБОТКЕ ЭКСТРАКОДА
// COMMENT-SOURCE kanal.be:709 М11=М6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001140440012
    emit_word(W_0187, f);
    // --- WORD 0188 @ 020274 ---
// GENERATED/FROM-LST kanal.lst:754 N_GEN 0715 КОМАНДА 05 30 00276 20276 ПБ ЭЛ
// COMMENT-SOURCE kanal.be:710 М12=М10
// COMMENT-SOURCE kanal.be:711 ПЕРЕХОД К ЭЛ
// COMMENT-SOURCE kanal.be:714 А601 – ВЫЗОВ ЕСПОД И ПЕРЕХОД К ЭЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700027602200000
    emit_word(W_0188, f);
    // === SECTION: А601 ===
    // --- WORD 0189 @ 020275 ---
// GENERATED/FROM-LST kanal.lst:760 N_GEN 0720 КОМАНДА 01 22 0000 А601 МОДА
// ЕСПОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:761 N_GEN 0721 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:716 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620011777100000
    emit_word(W_0189, f);
    // === SECTION: ЭЛ ===
    // --- WORD 0190 @ 020276 ---
// GENERATED/FROM-LST kanal.lst:762 N_GEN 0722 КОМАНДА 10 010 0011 ЭЛ СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:763 N_GEN 0723 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE kanal.be:717 ВЫЗОВ ЕСПОД
// COMMENT-SOURCE kanal.be:718 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001100400016
    emit_word(W_0190, f);
    // --- WORD 0191 @ 020277 ---
// GENERATED/FROM-LST kanal.lst:764 N_GEN 0724 КОМАНДА 16 25 00017 СЛИА 15(М16)
// ВРЕМЕН 16 ПЗ
// GENERATED/FROM-LST kanal.lst:765 N_GEN 0725 КОМАНДА 01 30 0000 ПБ МУЗА-Э(М1)
// GENERATED/FROM-LST/N2 R: +ЭКГДР/МУЗА=011340 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:719 М16=АДРЕС
// COMMENT-SOURCE kanal.be:720 +15
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7250001707001340
    emit_word(W_0191, f);
    // === SECTION: G20300 ===
    // --- WORD 0192 @ 020300 ---
// GENERATED/FROM-LST kanal.lst:770 N_GEN 0730 КОМАНДА 05 27 00302 20302 G20300
// ПЕ МС
// GENERATED/FROM-LST kanal.lst:771 N_GEN 0731 КОМАНДА 06 044 0011 УИИ М11(М6)
// COMMENT-SOURCE kanal.be:721 ПЕРЕХОД К МУЗА
// COMMENT-SOURCE kanal.be:724 G20300 – ПРОВЕРКА ПОДЧИНЁННОСТИ
// COMMENT-SOURCE kanal.be:726 ЕСЛИ НЕ 0 – МС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670030230440011
    emit_word(W_0192, f);
    // --- WORD 0193 @ 020301 ---
// GENERATED/FROM-LST kanal.lst:772 N_GEN 0732 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/FROM-LST kanal.lst:773 N_GEN 0733 КОМАНДА 05 30 00310 20310 ПБ А77
// COMMENT-SOURCE kanal.be:727 М11=М6
// COMMENT-SOURCE kanal.be:728 М12=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001227000310
    emit_word(W_0193, f);
    // === SECTION: МС ===
    // --- WORD 0194 @ 020302 ---
// GENERATED/FROM-LST kanal.lst:774 N_GEN 0734 КОМАНДА 01 22 0000 МС МОДА
// ЕСПОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:775 N_GEN 0735 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:729 ПЕРЕХОД К А77
// COMMENT-SOURCE kanal.be:730 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620011777100000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 020303 ---
// GENERATED/FROM-LST kanal.lst:776 N_GEN 0736 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:777 N_GEN 0737 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:731 ВЫЗОВ ЕСПОД
// COMMENT-SOURCE kanal.be:732 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300101357
    emit_word(W_0195, f);
    // --- WORD 0196 @ 020304 ---
// GENERATED/FROM-LST kanal.lst:778 N_GEN 0738 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST kanal.lst:779 N_GEN 0739 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// COMMENT-SOURCE kanal.be:733 ЗАГРУЗИТЬ ОСПОД
// COMMENT-SOURCE kanal.be:734 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4411010226600046
    emit_word(W_0196, f);
    // --- WORD 0197 @ 020305 ---
// GENERATED/FROM-LST kanal.lst:780 N_GEN 0740 КОМАНДА 00 012 0000  НТЖ   ОСПОД
// GENERATED/FROM-LST kanal.lst:781 N_GEN 0741 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:735 ЕСЛИ 0 – НЕОСТ
// COMMENT-SOURCE kanal.be:736 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012135700001357
    emit_word(W_0197, f);
    // --- WORD 0198 @ 020306 ---
// GENERATED/FROM-LST kanal.lst:782 N_GEN 0742 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST kanal.lst:783 N_GEN 0743 КОМАНДА 11 015 0102 ИЛИ
// Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE kanal.be:737 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:738 ЗАГРУЗИТЬ МШГП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010220244150102
    emit_word(W_0198, f);
    // --- WORD 0199 @ 020307 ---
// GENERATED/FROM-LST kanal.lst:784 N_GEN 0744 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST kanal.lst:785 N_GEN 0745 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE kanal.be:739 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:740 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000220202400003
    emit_word(W_0199, f);
    // --- WORD 0200 @ 020310 ---
// GENERATED/FROM-LST kanal.lst:791 N_GEN 0751 КОМАНДА 10 010 0002  СЧ    2(М10)
// GENERATED/FROM-LST kanal.lst:792 N_GEN 0752 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// GENERATED/FROM-LST/N2 R: +ДИСП70/КЛЮЧ=001410 +extra 20000
// COMMENT-SOURCE kanal.be:741 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE kanal.be:744 А77 – УСТАНОВКА АДРЕСА АВРАСП
// COMMENT-SOURCE kanal.be:746 МЕТКА
// COMMENT-SOURCE kanal.be:747 ЗАГРУЗИТЬ 2-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000200121410
    emit_word(W_0200, f);
    // --- WORD 0201 @ 020311 ---
// GENERATED/FROM-LST kanal.lst:793 N_GEN 0753 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST kanal.lst:796 N_GEN 0754 КОМАНДА 05 27 00315 20315 ПЕ МР
// COMMENT-SOURCE kanal.be:748 СРАВНИТЬ С КЛЮЧОМ
// COMMENT-SOURCE kanal.be:749 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010726700315
    emit_word(W_0201, f);
    // --- WORD 0202 @ 020312 ---
// GENERATED/FROM-LST kanal.lst:797 N_GEN 0755 КОМАНДА 10 010 0002  СЧ    2(М10)
// GENERATED/FROM-LST kanal.lst:798 N_GEN 0756 КОМАНДА 00 036 0027  СДА   64-41
// COMMENT-SOURCE kanal.be:750 НЕ СОВПАЛО – МР
// COMMENT-SOURCE kanal.be:751 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000200360027
    emit_word(W_0202, f);
    // --- WORD 0203 @ 020313 ---
// GENERATED/FROM-LST kanal.lst:799 N_GEN 0757 КОМАНДА 12 012 0044 НТЖ 36(М12)
// GENERATED/FROM-LST kanal.lst:800 N_GEN 0758 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE kanal.be:752 СДВИГ
// COMMENT-SOURCE kanal.be:753 СРАВНИТЬ С 36-М
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012004401112135
    emit_word(W_0203, f);
    // --- WORD 0204 @ 020314 ---
// GENERATED/FROM-LST kanal.lst:801 N_GEN 0759 КОМАНДА 12 012 0044 НТЖ 36(М12)
// GENERATED/FROM-LST kanal.lst:802 N_GEN 0760 КОМАНДА 12 000 0044 ЗП 36(М12)
// COMMENT-SOURCE kanal.be:754 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE kanal.be:755 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5012004450000044
    emit_word(W_0204, f);
    // === SECTION: МР ===
    // --- WORD 0205 @ 020315 ---
// GENERATED/FROM-LST kanal.lst:803 N_GEN 0761 КОМАНДА 17 24 0000 МР УИА
// АВРАСП(М17)
// GENERATED/FROM-LST kanal.lst:804 N_GEN 0762 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВРАСП=003573 +extra 00000
// COMMENT-SOURCE kanal.be:756 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:757 АДРЕС АВРАСП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640357300420017
    emit_word(W_0205, f);
    // --- WORD 0206 @ 020316 ---
// GENERATED/FROM-LST kanal.lst:805 N_GEN 0763 КОМАНДА 12 000 0003  ЗП    3(М12)
// GENERATED/FROM-LST kanal.lst:806 N_GEN 0764 КОМАНДА 12 010 0005  СЧ    5(М12)
// COMMENT-SOURCE kanal.be:758 СЧИТАТЬ
// COMMENT-SOURCE kanal.be:759 СОХРАНИТЬ В 3-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000000350100005
    emit_word(W_0206, f);
    // --- WORD 0207 @ 020317 ---
// GENERATED/FROM-LST kanal.lst:807 N_GEN 0765 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST kanal.lst:808 N_GEN 0766 КОМАНДА 00 015 0000  ИЛИ   КК
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П2007=000433 +extra 50000
// COMMENT-SOURCE kanal.be:760 ЗАГРУЗИТЬ 5-Е
// COMMENT-SOURCE kanal.be:761 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141400150433
    emit_word(W_0207, f);
    // --- WORD 0208 @ 020320 ---
// GENERATED/FROM-LST kanal.lst:809 N_GEN 0767 КОМАНДА 12 000 0005  ЗП    5(М12)
// GENERATED/FROM-LST kanal.lst:810 N_GEN 0768 КОМАНДА 05 30 00005 20005 ПБ НЕО
// COMMENT-SOURCE kanal.be:762 ДОБАВИТЬ КК
// COMMENT-SOURCE kanal.be:763 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000000527000005
    emit_word(W_0208, f);
    // --- WORD 0209 @ 020321 ---
// GENERATED/FROM-LST kanal.lst:816 N_GEN 0774 КОМАНДА 05 26 00324 20324 ПО Ф
// GENERATED/FROM-LST kanal.lst:817 N_GEN 0775 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE kanal.be:764 ПЕРЕХОД К НЕО
// COMMENT-SOURCE kanal.be:767 А101А – ЗАПРОС ОСТАНОВЛЕННЫХ ПОДЧИНЁННЫХ
// COMMENT-SOURCE kanal.be:769 МЕТКА
// COMMENT-SOURCE kanal.be:770 ЕСЛИ 0 – Ф
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660032400110172
    emit_word(W_0209, f);
    // --- WORD 0210 @ 020322 ---
// GENERATED/FROM-LST kanal.lst:818 N_GEN 0776 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kanal.lst:819 N_GEN 0777 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE kanal.be:771 ВЫДЕЛИТЬ НОМЕР
// COMMENT-SOURCE kanal.be:772 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001501102103
    emit_word(W_0210, f);
    // --- WORD 0211 @ 020323 ---
// GENERATED/FROM-LST kanal.lst:820 N_GEN 0778 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST kanal.lst:821 N_GEN 0779 КОМАНДА 01 26 0000 ПО ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:773 ЗАГРУЗИТЬ ШКРЗ
// COMMENT-SOURCE kanal.be:774 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6411010206601644
    emit_word(W_0211, f);
    // === SECTION: Ф ===
    // --- WORD 0212 @ 020324 ---
// GENERATED/FROM-LST kanal.lst:822 N_GEN 0780 КОМАНДА 15 23 0000 Ф МОД
// ТУСП-1(М15)
// GENERATED/FROM-LST kanal.lst:823 N_GEN 0781 КОМАНДА 00 010 0000  СЧ    ПОДЧ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE kanal.be:775 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE kanal.be:776 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6630222200100113
    emit_word(W_0212, f);
    // --- WORD 0213 @ 020325 ---
// GENERATED/FROM-LST kanal.lst:824 N_GEN 0782 КОМАНДА 00 011 0000  И     ОСПОД
// GENERATED/FROM-LST kanal.lst:825 N_GEN 0783 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 10000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:777 ЗАГРУЗИТЬ ПОДЧ
// COMMENT-SOURCE kanal.be:778 ПРОВЕРИТЬ ОСПОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011135707001644
    emit_word(W_0213, f);
    // === SECTION: АМ103 ===
    // --- WORD 0214 @ 020326 ---
// GENERATED/FROM-LST kanal.lst:831 N_GEN 0789 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/FROM-LST kanal.lst:832 N_GEN 0790 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:779 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:782 АМ103 – ЗАПРОС ШКАЛЫ ТЕРМИНАЛОВ
// COMMENT-SOURCE kanal.be:784 МЕТКА
// COMMENT-SOURCE kanal.be:785 ЗАГРУЗИТЬ ШКАС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702307001644
    emit_word(W_0214, f);
    // === SECTION: А103 ===
    // --- WORD 0215 @ 020327 ---
// GENERATED/FROM-LST kanal.lst:837 N_GEN 0795 КОМАНДА 00 011 0000 А103 И П377
// GENERATED/FROM-LST kanal.lst:838 N_GEN 0796 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE kanal.be:786 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:789 А103 – ЗАПРОС НОМЕРА ТЕРМИНАЛА
// COMMENT-SOURCE kanal.be:791 ВЫДЕЛИТЬ НОМЕР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054600400015
    emit_word(W_0215, f);
    // --- WORD 0216 @ 020330 ---
// GENERATED/FROM-LST kanal.lst:839 N_GEN 0797 КОМАНДА 15 010 0000 СЧ ТАС(М15)
// GENERATED/FROM-LST kanal.lst:840 N_GEN 0798 КОМАНДА 01 30 0000 ПБ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТАС=002445 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:792 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:793 ЗАГРУЗИТЬ ТАС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410244507001644
    emit_word(W_0216, f);
    // --- WORD 0217 @ 020331 ---
// GENERATED/FROM-LST kanal.lst:848 N_GEN 0806 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// GENERATED/FROM-LST kanal.lst:849 N_GEN 0807 КОМАНДА 00 040 0013  УИ    М13
// COMMENT-SOURCE kanal.be:794 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:797 А104 – ПЕРЕДАЧА ЛИСТОВ ОЗУ ПОДЧИНЁННОЙ ЗАДАЧЕ
// COMMENT-SOURCE kanal.be:798 ВХОД: СМ – АРГУМЕНТ
// COMMENT-SOURCE kanal.be:799 ИСПОЛЬЗУЕТ: М2, М3, М4, М6, М10-М17, Р, РФ
// COMMENT-SOURCE kanal.be:801 МЕТКА
// COMMENT-SOURCE kanal.be:802 ЕСЛИ 0 – НЕОСТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660004600400013
    emit_word(W_0217, f);
    // --- WORD 0218 @ 020332 ---
// GENERATED/FROM-LST kanal.lst:850 N_GEN 0808 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST kanal.lst:851 N_GEN 0809 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 50000
// COMMENT-SOURCE kanal.be:803 М13=НОМЕР ЗАДАЧИ
// COMMENT-SOURCE kanal.be:804 СРАВНИТЬ С П60
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005053126600046
    emit_word(W_0218, f);
    // --- WORD 0219 @ 020333 ---
// GENERATED/FROM-LST kanal.lst:852 N_GEN 0810 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kanal.lst:853 N_GEN 0811 КОМАНДА 07 000 0000 ЗП РП-РЕ(М7)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 00000
// COMMENT-SOURCE kanal.be:805 ЕСЛИ БОЛЬШЕ – НЕОСТ
// COMMENT-SOURCE kanal.be:806 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034000037
    emit_word(W_0219, f);
    // --- WORD 0220 @ 020334 ---
// GENERATED/FROM-LST kanal.lst:854 N_GEN 0812 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST kanal.lst:855 N_GEN 0813 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE kanal.be:807 СБРОСИТЬ РП
// COMMENT-SOURCE kanal.be:808 ЗАГРУЗИТЬ ШКРЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210354110102
    emit_word(W_0220, f);
    // --- WORD 0221 @ 020335 ---
// GENERATED/FROM-LST kanal.lst:856 N_GEN 0814 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// GENERATED/FROM-LST kanal.lst:857 N_GEN 0815 КОМАНДА 13 23 0000 МОД
// ТУСП-1(М13)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:809 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:810 ЕСЛИ 0 – НЕОСТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660004656302222
    emit_word(W_0221, f);
    // --- WORD 0222 @ 020336 ---
// GENERATED/FROM-LST kanal.lst:858 N_GEN 0816 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST kanal.lst:861 N_GEN 0817 КОМАНДА 06 010 0102 СЧ Е48-1(М6)
// COMMENT-SOURCE kanal.be:811 АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:812 М2=АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000030100102
    emit_word(W_0222, f);
    // --- WORD 0223 @ 020337 ---
// GENERATED/FROM-LST kanal.lst:862 N_GEN 0818 КОМАНДА 00 012 0000  НТЖ   НОМАРС
// GENERATED/FROM-LST kanal.lst:863 N_GEN 0819 КОМАНДА 05 27 00342 20342 ПЕ
// НЕМАР
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОМАРС=000465 +extra 20000
// COMMENT-SOURCE kanal.be:813 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE kanal.be:814 СРАВНИТЬ С НОМАРС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012046526700342
    emit_word(W_0223, f);
    // --- WORD 0224 @ 020340 ---
// GENERATED/FROM-LST kanal.lst:864 N_GEN 0820 КОМАНДА 00 010 0000  СЧ    Ш1М
// GENERATED/FROM-LST kanal.lst:865 N_GEN 0821 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Ш1М=002041 +extra 00000
// COMMENT-SOURCE kanal.be:815 НЕ СОВПАЛО – НЕМАР
// COMMENT-SOURCE kanal.be:816 ЗАГРУЗИТЬ Ш1М
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204154110102
    emit_word(W_0224, f);
    // --- WORD 0225 @ 020341 ---
// GENERATED/FROM-LST kanal.lst:866 N_GEN 0822 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// GENERATED/FROM-LST kanal.lst:867 N_GEN 0823 КОМАНДА 05 30 00345 20345 ПБ СН
// COMMENT-SOURCE kanal.be:817 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:818 ЕСЛИ 0 – НЕОСТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660004627000345
    emit_word(W_0225, f);
    // === SECTION: НЕМАР ===
    // --- WORD 0226 @ 020342 ---
// GENERATED/FROM-LST kanal.lst:868 N_GEN 0824 КОМАНДА 06 010 0102 НЕМАР СЧ
// Е48-1(М6)
// GENERATED/FROM-LST kanal.lst:869 N_GEN 0825 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// COMMENT-SOURCE kanal.be:819 ПЕРЕХОД К СН
// COMMENT-SOURCE kanal.be:820 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010010200120142
    emit_word(W_0226, f);
    // --- WORD 0227 @ 020343 ---
// GENERATED/FROM-LST kanal.lst:870 N_GEN 0826 КОМАНДА 05 27 00414 20414 ПЕ НЕАР
// GENERATED/FROM-LST kanal.lst:871 N_GEN 0827 КОМАНДА 00 010 0000  СЧ    Ш1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ш1=003004 +extra 00000
// COMMENT-SOURCE kanal.be:821 СРАВНИТЬ С ЕЗАР
// COMMENT-SOURCE kanal.be:822 НЕ СОВПАЛО – НЕАР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670041400103004
    emit_word(W_0227, f);
    // --- WORD 0228 @ 020344 ---
// GENERATED/FROM-LST kanal.lst:872 N_GEN 0828 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST kanal.lst:873 N_GEN 0829 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// COMMENT-SOURCE kanal.be:823 ЗАГРУЗИТЬ Ш1
// COMMENT-SOURCE kanal.be:824 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5411010226600046
    emit_word(W_0228, f);
    // === SECTION: СН ===
    // --- WORD 0229 @ 020345 ---
// GENERATED/FROM-LST kanal.lst:874 N_GEN 0830 КОМАНДА 10 010 0000 СН СЧ (М10)
// GENERATED/FROM-LST kanal.lst:875 N_GEN 0831 КОМАНДА 05 011 1754 21754 И ТИГ
// COMMENT-SOURCE kanal.be:825 ЕСЛИ 0 – НЕОСТ
// COMMENT-SOURCE kanal.be:826 ЗАГРУЗИТЬ (М10)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000024111754
    emit_word(W_0229, f);
    // --- WORD 0230 @ 020346 ---
// GENERATED/FROM-LST kanal.lst:876 N_GEN 0832 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:877 N_GEN 0833 КОМАНДА 00 036 0136  СДА   64+30
// COMMENT-SOURCE kanal.be:827 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE kanal.be:828 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175700360136
    emit_word(W_0230, f);
    // --- WORD 0231 @ 020347 ---
// GENERATED/FROM-LST kanal.lst:878 N_GEN 0834 КОМАНДА 00 013 0000  СЛЦ   П7777
// GENERATED/FROM-LST kanal.lst:879 N_GEN 0835 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 30000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3777=000164 +extra 10000
// COMMENT-SOURCE kanal.be:829 СДВИГ
// COMMENT-SOURCE kanal.be:830 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013023000110164
    emit_word(W_0231, f);
    // --- WORD 0232 @ 020350 ---
// GENERATED/FROM-LST kanal.lst:880 N_GEN 0836 КОМАНДА 05 000 1761 21761 ЗП РФ
// GENERATED/FROM-LST kanal.lst:881 N_GEN 0837 КОМАНДА 00 036 0061  СДА   64-15
// COMMENT-SOURCE kanal.be:831 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:832 СОХРАНИТЬ В РФ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400176100360061
    emit_word(W_0232, f);
    // --- WORD 0233 @ 020351 ---
// GENERATED/FROM-LST kanal.lst:882 N_GEN 0838 КОМАНДА 05 015 1761 21761 ИЛИ РФ
// GENERATED/FROM-LST kanal.lst:883 N_GEN 0839 КОМАНДА 05 013 1757 21757 СЛЦ Р
// COMMENT-SOURCE kanal.be:833 СДВИГ
// COMMENT-SOURCE kanal.be:834 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415176124131757
    emit_word(W_0233, f);
    // --- WORD 0234 @ 020352 ---
// GENERATED/FROM-LST kanal.lst:884 N_GEN 0840 КОМАНДА 05 011 1755 21755 И ТУГ
// GENERATED/FROM-LST kanal.lst:885 N_GEN 0841 КОМАНДА 05 27 00041 20041 ПЕ ПЛПЕ
// COMMENT-SOURCE kanal.be:835 СЛОЖИТЬ
// COMMENT-SOURCE kanal.be:836 ПРИМЕНИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2411175526700041
    emit_word(W_0234, f);
    // --- WORD 0235 @ 020353 ---
// GENERATED/FROM-LST kanal.lst:886 N_GEN 0842 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:887 N_GEN 0843 КОМАНДА 00 036 0157  СДА   64+47
// COMMENT-SOURCE kanal.be:837 НЕ СОВПАЛО – ПЛПЕ
// COMMENT-SOURCE kanal.be:838 ЗАГРУЗИТЬ (М10)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000360157
    emit_word(W_0235, f);
    // --- WORD 0236 @ 020354 ---
// GENERATED/FROM-LST kanal.lst:888 N_GEN 0844 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST kanal.lst:889 N_GEN 0845 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:839 СДВИГ
// COMMENT-SOURCE kanal.be:840 СОХРАНИТЬ В М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001440100000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 020355 ---
// GENERATED/FROM-LST kanal.lst:890 N_GEN 0846 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST kanal.lst:891 N_GEN 0847 КОМАНДА 10 044 0012 УИИ М12(М10)
// COMMENT-SOURCE kanal.be:841 ЗАГРУЗИТЬ (М10)
// COMMENT-SOURCE kanal.be:842 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011740440012
    emit_word(W_0237, f);
    // --- WORD 0238 @ 020356 ---
// GENERATED/FROM-LST kanal.lst:892 N_GEN 0848 КОМАНДА 05 22 00421 20421 МОДА КР
// GENERATED/FROM-LST kanal.lst:893 N_GEN 0849 КОМАНДА 15 31 00000  ПВ    (М15)
// COMMENT-SOURCE kanal.be:843 М12=М10
// COMMENT-SOURCE kanal.be:844 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620042167100000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 020357 ---
// GENERATED/FROM-LST kanal.lst:894 N_GEN 0850 КОМАНДА 04 044 0003  УИИ   М3(М4)
// GENERATED/FROM-LST kanal.lst:895 N_GEN 0851 КОМАНДА 13 044 0017 УИИ М17(М13)
// COMMENT-SOURCE kanal.be:845 ВЫЗОВ КР
// COMMENT-SOURCE kanal.be:846 М3=М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044000354440017
    emit_word(W_0239, f);
    // --- WORD 0240 @ 020360 ---
// GENERATED/FROM-LST kanal.lst:896 N_GEN 0852 КОМАНДА 02 044 0012 УИИ М12(М2)
// GENERATED/FROM-LST kanal.lst:897 N_GEN 0853 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE kanal.be:847 М17=М13
// COMMENT-SOURCE kanal.be:848 М12=М2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1044001267104324
    emit_word(W_0240, f);
    // --- WORD 0241 @ 020361 ---
// GENERATED/FROM-LST kanal.lst:898 N_GEN 0854 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST kanal.lst:899 N_GEN 0855 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE kanal.be:849 ВЫЗОВ ЗАНПРП
// COMMENT-SOURCE kanal.be:850 СЧИТАТЬ М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400120162
    emit_word(W_0241, f);
    // --- WORD 0242 @ 020362 ---
// GENERATED/FROM-LST kanal.lst:900 N_GEN 0856 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST kanal.lst:901 N_GEN 0857 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:851 СБРОСИТЬ БИТ
// COMMENT-SOURCE kanal.be:852 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001440100000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 020363 ---
// GENERATED/FROM-LST kanal.lst:902 N_GEN 0858 КОМАНДА 05 22 00421 20421 МОДА КР
// GENERATED/FROM-LST kanal.lst:903 N_GEN 0859 КОМАНДА 15 31 00000  ПВ    (М15))
// COMMENT-SOURCE kanal.be:853 ЗАГРУЗИТЬ (М10)
// COMMENT-SOURCE kanal.be:854 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620042167100000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 020364 ---
// GENERATED/FROM-LST kanal.lst:904 N_GEN 0860 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/FROM-LST kanal.lst:905 N_GEN 0861 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE kanal.be:855 ВЫЗОВ КР
// COMMENT-SOURCE kanal.be:856 ЗАГРУЗИТЬ ГУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010047400360151
    emit_word(W_0244, f);
    // --- WORD 0245 @ 020365 ---
// GENERATED/FROM-LST kanal.lst:906 N_GEN 0862 КОМАНДА 00 040 0017 УИ М17 М17 :=
// АДРЕС ИПЗ РЕСУРС-А , СОХРАНИТ
// GENERATED/FROM-LST kanal.lst:907 N_GEN 0863 КОМАНДА 15 31 0000 ПВ ЗАНПР(М15)
// СВС: БИЗОН1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПР=004325 +extra 00000
// COMMENT-SOURCE kanal.be:857 СДВИГ
// COMMENT-SOURCE kanal.be:858 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001767104325
    emit_word(W_0245, f);
    // --- WORD 0246 @ 020366 ---
// GENERATED/FROM-LST kanal.lst:908 N_GEN 0864 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:909 N_GEN 0865 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kanal.be:859 ВЫЗОВ ЗАНПР
// COMMENT-SOURCE kanal.be:860 ЗАГРУЗИТЬ (М10)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000000110231
    emit_word(W_0246, f);
    // --- WORD 0247 @ 020367 ---
// GENERATED/FROM-LST kanal.lst:910 N_GEN 0866 КОМАНДА 05 22 00373 20373 МОДА
// РОК
// GENERATED/FROM-LST kanal.lst:911 N_GEN 0867 КОМАНДА 14 35 00000  ПИНО  (М14)
// COMMENT-SOURCE kanal.be:861 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:862 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620037363500000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 020370 ---
// GENERATED/FROM-LST kanal.lst:912 N_GEN 0868 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kanal.lst:913 N_GEN 0869 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:863 ЕСЛИ М14>0 – РОК
// COMMENT-SOURCE kanal.be:864 СОХРАНИТЬ В М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001540100000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 020371 ---
// GENERATED/FROM-LST kanal.lst:914 N_GEN 0870 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST kanal.lst:915 N_GEN 0871 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kanal.be:865 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:866 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110231
    emit_word(W_0249, f);
    // --- WORD 0250 @ 020372 ---
// GENERATED/FROM-LST kanal.lst:916 N_GEN 0872 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST kanal.lst:917 N_GEN 0873 КОМАНДА 05 30 00376 20376 ПБ Щ
// COMMENT-SOURCE kanal.be:867 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:868 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001727000376
    emit_word(W_0250, f);
    // === SECTION: РОК ===
    // --- WORD 0251 @ 020373 ---
// GENERATED/FROM-LST kanal.lst:918 N_GEN 0874 КОМАНДА 00 040 0017 РОК УИ М17
// GENERATED/FROM-LST kanal.lst:919 N_GEN 0875 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:869 ПЕРЕХОД К Щ
// COMMENT-SOURCE kanal.be:870 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001740100000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 020374 ---
// GENERATED/FROM-LST kanal.lst:920 N_GEN 0876 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST kanal.lst:921 N_GEN 0877 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kanal.be:871 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:872 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110231
    emit_word(W_0252, f);
    // --- WORD 0253 @ 020375 ---
// GENERATED/FROM-LST kanal.lst:922 N_GEN 0878 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE kanal.be:873 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:874 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001502200000
    emit_word(W_0253, f);
    // === SECTION: Щ ===
    // --- WORD 0254 @ 020376 ---
// GENERATED/FROM-LST kanal.lst:926 N_GEN 0879 КОМАНДА 17 25 04000 Щ СЛИА
// 2048(М17)
// GENERATED/FROM-LST kanal.lst:927 N_GEN 0880 КОМАНДА 00 010 0103  СЧ    Е48
// COMMENT-SOURCE kanal.be:875 +2048
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650400000100103
    emit_word(W_0254, f);
    // --- WORD 0255 @ 020377 ---
// GENERATED/FROM-LST kanal.lst:928 N_GEN 0881 КОМАНДА 07 015 0027  ИЛИ   ФФ(М7)
// GENERATED/FROM-LST kanal.lst:929 N_GEN 0882 КОМАНДА 07 000 0027  ЗП    ФФ(М7)
// COMMENT-SOURCE kanal.be:876 ЗАГРУЗИТЬ БИТ
// COMMENT-SOURCE kanal.be:877 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415002734000027
    emit_word(W_0255, f);
    // --- WORD 0256 @ 020400 ---
// GENERATED/FROM-LST kanal.lst:930 N_GEN 0883 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:931 N_GEN 0884 КОМАНДА 00 036 0136  СДА   64+30
// COMMENT-SOURCE kanal.be:878 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:879 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000360136
    emit_word(W_0256, f);
    // --- WORD 0257 @ 020401 ---
// GENERATED/FROM-LST kanal.lst:932 N_GEN 0885 КОМАНДА 00 002 0101  РЕГ   65
// GENERATED/FROM-LST kanal.lst:933 N_GEN 0886 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3777=000164 +extra 10000
// COMMENT-SOURCE kanal.be:880 СДВИГ
// COMMENT-SOURCE kanal.be:881 ЧТЕНИЕ РЕГИСТРА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0002010100110164
    emit_word(W_0257, f);
    // --- WORD 0258 @ 020402 ---
// GENERATED/FROM-LST kanal.lst:934 N_GEN 0887 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:935 N_GEN 0888 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE kanal.be:882 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:883 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400000
    emit_word(W_0258, f);
    // === SECTION: ЩИ ===
    // --- WORD 0259 @ 020403 ---
// GENERATED/FROM-LST kanal.lst:936 N_GEN 0889 КОМАНДА 15 010 2000 ЩИ СЧ
// 1024(М15)
// GENERATED/FROM-LST kanal.lst:937 N_GEN 0890 КОМАНДА 17 000 0000  ЗП    (М17)
// COMMENT-SOURCE kanal.be:884 СБРОС
// COMMENT-SOURCE kanal.be:885 ЧТЕНИЕ ИЗ ИСТОЧНИКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410200074000000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 020404 ---
// GENERATED/FROM-LST kanal.lst:938 N_GEN 0891 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST kanal.lst:939 N_GEN 0892 КОМАНДА 16 25 77777 СЛИА -1(М16)
// COMMENT-SOURCE kanal.be:886 ЗАПИСЬ В ПРИЁМНИК
// COMMENT-SOURCE kanal.be:887 СЛЕДУЮЩИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000172577777
    emit_word(W_0260, f);
    // --- WORD 0261 @ 020405 ---
// GENERATED/FROM-LST kanal.lst:940 N_GEN 0893 КОМАНДА 05 22 00403 20403 МОДА ЩИ
// GENERATED/FROM-LST kanal.lst:941 N_GEN 0894 КОМАНДА 16 35 00000  ПИНО  (М16)
// COMMENT-SOURCE kanal.be:888 ДЕКРЕМЕНТ
// COMMENT-SOURCE kanal.be:889 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620040373500000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 020406 ---
// GENERATED/FROM-LST kanal.lst:942 N_GEN 0895 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:943 N_GEN 0896 КОМАНДА 00 010 0103  СЧ    Е48
// COMMENT-SOURCE kanal.be:890 ПОКА М16>0
// COMMENT-SOURCE kanal.be:891 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300100103
    emit_word(W_0262, f);
    // --- WORD 0263 @ 020407 ---
// GENERATED/FROM-LST kanal.lst:944 N_GEN 0897 КОМАНДА 07 012 0027  НТЖ   ФФ(М7)
// GENERATED/FROM-LST kanal.lst:945 N_GEN 0898 КОМАНДА 07 000 0027  ЗП    ФФ(М7)
// COMMENT-SOURCE kanal.be:892 ЗАГРУЗИТЬ БИТ
// COMMENT-SOURCE kanal.be:893 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412002734000027
    emit_word(W_0263, f);
    // --- WORD 0264 @ 020410 ---
// GENERATED/FROM-LST kanal.lst:946 N_GEN 0899 КОМАНДА 12 010 0040 СЧ 32(М12)
// GENERATED/FROM-LST kanal.lst:947 N_GEN 0900 КОМАНДА 04 012 0103 НТЖ Е48(М4)
// COMMENT-SOURCE kanal.be:894 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:895 ЗАГРУЗИТЬ 32-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010004020120103
    emit_word(W_0264, f);
    // --- WORD 0265 @ 020411 ---
// GENERATED/FROM-LST kanal.lst:948 N_GEN 0901 КОМАНДА 12 000 0040 ЗП 32(М12)
// GENERATED/FROM-LST kanal.lst:949 N_GEN 0902 КОМАНДА 10 010 0040 СЧ 32(М10)
// COMMENT-SOURCE kanal.be:896 СБРОСИТЬ БИТ
// COMMENT-SOURCE kanal.be:897 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000004040100040
    emit_word(W_0265, f);
    // --- WORD 0266 @ 020412 ---
// GENERATED/FROM-LST kanal.lst:950 N_GEN 0903 КОМАНДА 03 012 0103 НТЖ Е48(М3)
// GENERATED/FROM-LST kanal.lst:951 N_GEN 0904 КОМАНДА 10 000 0040 ЗП 32(М10)
// COMMENT-SOURCE kanal.be:898 ЗАГРУЗИТЬ 32-Е
// COMMENT-SOURCE kanal.be:899 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1412010340000040
    emit_word(W_0266, f);
    // --- WORD 0267 @ 020413 ---
// GENERATED/FROM-LST kanal.lst:952 N_GEN 0905 КОМАНДА 05 30 00005 20005 ПБ НОР
// COMMENT-SOURCE kanal.be:900 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:901 ПЕРЕХОД К НОР
// COMMENT-SOURCE kanal.be:904 НЕАР – ПРОВЕРКА ГРУППЫ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700000502200000
    emit_word(W_0267, f);
    // === SECTION: НЕАР ===
    // --- WORD 0268 @ 020414 ---
// GENERATED/FROM-LST kanal.lst:958 N_GEN 0910 КОМАНДА 00 010 0000 НЕАР СЧ ШКГР
// GENERATED/FROM-LST kanal.lst:959 N_GEN 0911 КОМАНДА 06 011 0102 И Е48-1(М6)
// GENERATED/FROM-LST/N2 L: +ГРУППА/ШКГР=073032 +extra 00000
// COMMENT-SOURCE kanal.be:906 ЗАГРУЗИТЬ ШКГР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110303230110102
    emit_word(W_0268, f);
    // --- WORD 0269 @ 020415 ---
// GENERATED/FROM-LST kanal.lst:960 N_GEN 0912 КОМАНДА 05 27 00345 20345 ПЕ СН
// GENERATED/FROM-LST kanal.lst:961 N_GEN 0913 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:907 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:908 ЕСЛИ УСТАНОВЛЕН – СН
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670034500101357
    emit_word(W_0269, f);
    // --- WORD 0270 @ 020416 ---
// GENERATED/FROM-LST kanal.lst:962 N_GEN 0914 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST kanal.lst:963 N_GEN 0915 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// COMMENT-SOURCE kanal.be:909 ЗАГРУЗИТЬ ОСПОД
// COMMENT-SOURCE kanal.be:910 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5411010226600046
    emit_word(W_0270, f);
    // --- WORD 0271 @ 020417 ---
// GENERATED/FROM-LST kanal.lst:964 N_GEN 0916 КОМАНДА 10 011 0000 И ПОДЧ(М10)
// GENERATED/FROM-LST kanal.lst:965 N_GEN 0917 КОМАНДА 05 26 00067 20067 ПО ОШП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 10000
// COMMENT-SOURCE kanal.be:911 ЕСЛИ 0 – НЕОСТ
// COMMENT-SOURCE kanal.be:912 ПРОВЕРИТЬ ПОДЧ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4011011326600067
    emit_word(W_0271, f);
    // --- WORD 0272 @ 020420 ---
// GENERATED/FROM-LST kanal.lst:966 N_GEN 0918 КОМАНДА 05 30 00345 20345 ПБ СН
// COMMENT-SOURCE kanal.be:913 ЕСЛИ 0 – ОШП
// COMMENT-SOURCE kanal.be:914 ПЕРЕХОД К СН
// COMMENT-SOURCE kanal.be:917 КР – ПРОВЕРКА ЛИСТА ПОДЧИНЁННОЙ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700034502200000
    emit_word(W_0272, f);
    // === SECTION: КР ===
    // --- WORD 0273 @ 020421 ---
// GENERATED/FROM-LST kanal.lst:973 N_GEN 0924 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST kanal.lst:974 N_GEN 0925 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// COMMENT-SOURCE kanal.be:919 МЕТКА
// COMMENT-SOURCE kanal.be:920 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011046400400011
    emit_word(W_0273, f);
    // --- WORD 0274 @ 020422 ---
// GENERATED/FROM-LST kanal.lst:975 N_GEN 0926 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST kanal.lst:976 N_GEN 0927 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE kanal.be:921 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:922 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011200400017
    emit_word(W_0274, f);
    // --- WORD 0275 @ 020423 ---
// GENERATED/FROM-LST kanal.lst:977 N_GEN 0928 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST kanal.lst:978 N_GEN 0929 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE kanal.be:923 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:924 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400004
    emit_word(W_0275, f);
    // --- WORD 0276 @ 020424 ---
// GENERATED/FROM-LST kanal.lst:979 N_GEN 0930 КОМАНДА 12 010 0040 СЧ ’40’(М12)
// GENERATED/FROM-LST kanal.lst:980 N_GEN 0931 КОМАНДА 12 012 0026 НТЖ 22(М12)
// COMMENT-SOURCE kanal.be:925 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:926 ЗАГРУЗИТЬ 40-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010004050120026
    emit_word(W_0276, f);
    // === SECTION: G20425 ===
    // --- WORD 0277 @ 020425 ---
// GENERATED/FROM-LST kanal.lst:981 N_GEN 0932 КОМАНДА 04 011 0103 G20425 И
// Е48(М4)
// GENERATED/FROM-LST kanal.lst:982 N_GEN 0933 КОМАНДА 01 27 0000 ПЕ ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:927 СРАВНИТЬ С 22-М
// COMMENT-SOURCE kanal.be:928 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2011010306701644
    emit_word(W_0277, f);
    // --- WORD 0278 @ 020426 ---
// GENERATED/FROM-LST kanal.lst:983 N_GEN 0934 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST kanal.lst:984 N_GEN 0935 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE kanal.be:929 НЕ СОВПАЛО – ВЫХОД
// COMMENT-SOURCE kanal.be:930 СЧИТАТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001700110513
    emit_word(W_0278, f);
    // --- WORD 0279 @ 020427 ---
// GENERATED/FROM-LST kanal.lst:985 N_GEN 0936 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:986 N_GEN 0937 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE kanal.be:931 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:932 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600420004
    emit_word(W_0279, f);
    // --- WORD 0280 @ 020430 ---
// GENERATED/FROM-LST kanal.lst:987 N_GEN 0938 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST kanal.lst:988 N_GEN 0939 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE kanal.be:933 СЧИТАТЬ М4
// COMMENT-SOURCE kanal.be:934 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010200400017
    emit_word(W_0280, f);
    // --- WORD 0281 @ 020431 ---
// GENERATED/FROM-LST kanal.lst:991 N_GEN 0940 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST kanal.lst:992 N_GEN 0941 КОМАНДА 11 010 0024 СЧ 20(М11)
// COMMENT-SOURCE kanal.be:935 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:936 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200044100024
    emit_word(W_0281, f);
    // --- WORD 0282 @ 020432 ---
// GENERATED/FROM-LST kanal.lst:993 N_GEN 0942 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:994 N_GEN 0943 КОМАНДА 12 010 0040 СЧ 32(М12)
// COMMENT-SOURCE kanal.be:937 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:938 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200350100040
    emit_word(W_0282, f);
    // --- WORD 0283 @ 020433 ---
// GENERATED/FROM-LST kanal.lst:995 N_GEN 0944 КОМАНДА 04 015 0103 ИЛИ Е48(М4)
// GENERATED/FROM-LST kanal.lst:996 N_GEN 0945 КОМАНДА 12 000 0040 ЗП 32(М12)
// COMMENT-SOURCE kanal.be:939 ЗАГРУЗИТЬ 32-Е
// COMMENT-SOURCE kanal.be:940 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2015010350000040
    emit_word(W_0283, f);
    // --- WORD 0284 @ 020434 ---
// GENERATED/FROM-LST kanal.lst:997 N_GEN 0946 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:998 N_GEN 0947 КОМАНДА 17 22 00000  МОДА  (М17)
// COMMENT-SOURCE kanal.be:941 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:942 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000376200000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 020435 ---
// GENERATED/FROM-LST kanal.lst:999 N_GEN 0948 КОМАНДА 12 010 0030 СЧ 24(М12)
// GENERATED/FROM-LST kanal.lst:1000 N_GEN 0949 КОМАНДА 16 020 0000 СБР
// ПРИП(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE kanal.be:943 АДРЕС
// COMMENT-SOURCE kanal.be:944 ЗАГРУЗИТЬ 24-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010003070202033
    emit_word(W_0285, f);
    // --- WORD 0286 @ 020436 ---
// GENERATED/FROM-LST kanal.lst:1001 N_GEN 0950 КОМАНДА 14 021 0000 РЗБ
// ПРИП+1(М14)
// GENERATED/FROM-LST kanal.lst:1002 N_GEN 0951 КОМАНДА 07 015 0000 ИЛИ
// РП-РЕ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +literal 00001 +extra 10000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 50000
// COMMENT-SOURCE kanal.be:945 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:946 РАЗОБРАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6021203434150037
    emit_word(W_0286, f);
    // --- WORD 0287 @ 020437 ---
// GENERATED/FROM-LST kanal.lst:1003 N_GEN 0952 КОМАНДА 07 000 0000 ЗП РП-РЕ(М7)
// GENERATED/FROM-LST kanal.lst:1004 N_GEN 0953 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 00000
// COMMENT-SOURCE kanal.be:947 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:948 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003767000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 020440 ---
// GENERATED/FROM-LST kanal.lst:1012 N_GEN 0961 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:1013 N_GEN 0962 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:949 ВОЗВРАТ
// COMMENT-SOURCE kanal.be:952 А105 – ПЕРЕДАЧА ТРАКТОВ МБ МЕЖДУ ЗАДАЧАМИ
// COMMENT-SOURCE kanal.be:953 ВХОД: СМ – АРГУМЕНТ (НОМЕР ТРАКТА)
// COMMENT-SOURCE kanal.be:954 ИСПОЛЬЗУЕТ: М10, М11, М15, М16, М17, Р, РФ
// COMMENT-SOURCE kanal.be:956 МЕТКА
// COMMENT-SOURCE kanal.be:957 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175740100000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 020441 ---
// GENERATED/FROM-LST kanal.lst:1014 N_GEN 0963 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST kanal.lst:1015 N_GEN 0964 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE kanal.be:958 ЗАГРУЗИТЬ (М10)
// COMMENT-SOURCE kanal.be:959 ВЫДЕЛИТЬ НОМЕР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400015
    emit_word(W_0289, f);
    // --- WORD 0290 @ 020442 ---
// GENERATED/FROM-LST kanal.lst:1016 N_GEN 0965 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST kanal.lst:1017 N_GEN 0966 КОМАНДА 05 27 00040 20040 ПЕ
// G20040 БЫЛО НЛП-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П30=000526 +extra 50000
// COMMENT-SOURCE kanal.be:960 СОХРАНИТЬ В М15
// COMMENT-SOURCE kanal.be:961 СРАВНИТЬ С П30
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005052626700040
    emit_word(W_0290, f);
    // --- WORD 0291 @ 020443 ---
// GENERATED/FROM-LST kanal.lst:1018 N_GEN 0967 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST kanal.lst:1019 N_GEN 0968 КОМАНДА 05 26 00040 20040 ПО
// G20040 БЫЛО НЛП-Э(М1)
// COMMENT-SOURCE kanal.be:962 НЕ СОВПАЛО – ОШИБКА
// COMMENT-SOURCE kanal.be:963 СРАВНИТЬ С Е6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005015526600040
    emit_word(W_0291, f);
    // --- WORD 0292 @ 020444 ---
// GENERATED/FROM-LST kanal.lst:1020 N_GEN 0969 КОМАНДА 10 010 0000 СЧ
// АРХМЛ(М10)
// GENERATED/FROM-LST kanal.lst:1021 N_GEN 0970 КОМАНДА 15 011 0053 И
// Е48-24(М15)
// GENERATED/FROM-LST/N2 L: +БОЭК1/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE kanal.be:964 СОВПАЛО – ОШИБКА
// COMMENT-SOURCE kanal.be:965 ЗАГРУЗИТЬ АРХМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010006564110053
    emit_word(W_0292, f);
    // --- WORD 0293 @ 020445 ---
// GENERATED/FROM-LST kanal.lst:1022 N_GEN 0971 КОМАНДА 07 27 0000 ПЕ
// САРСМ-РЕ(М7)
// GENERATED/FROM-LST kanal.lst:1023 N_GEN 0972 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/САРСМ=011352 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:966 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:967 ЕСЛИ УСТАНОВЛЕН – САРСМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670135240100000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 020446 ---
// GENERATED/FROM-LST kanal.lst:1024 N_GEN 0973 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST kanal.lst:1025 N_GEN 0974 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE kanal.be:968 ЗАГРУЗИТЬ (М10)
// COMMENT-SOURCE kanal.be:969 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010100400016
    emit_word(W_0294, f);
    // --- WORD 0295 @ 020447 ---
// GENERATED/FROM-LST kanal.lst:1026 N_GEN 0975 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST kanal.lst:1027 N_GEN 0976 КОМАНДА 00 036 0155  СДА   64+45
// COMMENT-SOURCE kanal.be:970 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:971 ПЕРЕСЛАТЬ РМР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031000000360155
    emit_word(W_0295, f);
    // --- WORD 0296 @ 020450 ---
// GENERATED/FROM-LST kanal.lst:1028 N_GEN 0977 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kanal.lst:1029 N_GEN 0978 КОМАНДА 16 22 00000  МОДА  (М16)
// COMMENT-SOURCE kanal.be:972 СДВИГ
// COMMENT-SOURCE kanal.be:973 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001572200000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 020451 ---
// GENERATED/FROM-LST kanal.lst:1030 N_GEN 0979 КОМАНДА 10 010 0000 СЧ
// ШЗНМБ-12(М10)
// GENERATED/FROM-LST kanal.lst:1031 N_GEN 0980 КОМАНДА 15 036 0110 СДА
// 64+8(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE kanal.be:974 АДРЕС
// COMMENT-SOURCE kanal.be:975 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010003564360110
    emit_word(W_0297, f);
    // --- WORD 0298 @ 020452 ---
// GENERATED/FROM-LST kanal.lst:1032 N_GEN 0981 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST kanal.lst:1033 N_GEN 0982 КОМАНДА 05 26 00040 20040 ПО
// G20040 БЫЛО НЛП-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE kanal.be:976 СДВИГ
// COMMENT-SOURCE kanal.be:977 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043626600040
    emit_word(W_0298, f);
    // --- WORD 0299 @ 020453 ---
// GENERATED/FROM-LST kanal.lst:1034 N_GEN 0983 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST kanal.lst:1035 N_GEN 0984 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE kanal.be:978 ЕСЛИ 0 – ОШИБКА
// COMMENT-SOURCE kanal.be:979 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000000000110513
    emit_word(W_0299, f);
    // --- WORD 0300 @ 020454 ---
// GENERATED/FROM-LST kanal.lst:1036 N_GEN 0985 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kanal.lst:1037 N_GEN 0986 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:980 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:981 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001540100000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 020455 ---
// GENERATED/FROM-LST kanal.lst:1038 N_GEN 0987 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST kanal.lst:1039 N_GEN 0988 КОМАНДА 00 040 0016 УИ М16 СЛОВО
// COMMENT-SOURCE kanal.be:982 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:983 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010200400016
    emit_word(W_0301, f);
    // --- WORD 0302 @ 020456 ---
// GENERATED/FROM-LST kanal.lst:1040 N_GEN 0989 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST kanal.lst:1041 N_GEN 0990 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE kanal.be:984 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:985 ВЫЧЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006000000400017
    emit_word(W_0302, f);
    // --- WORD 0303 @ 020457 ---
// GENERATED/FROM-LST kanal.lst:1042 N_GEN 0991 КОМАНДА 17 045 0017 СЛИ М17(М17)
// GENERATED/FROM-LST kanal.lst:1043 N_GEN 0992 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 00000
// COMMENT-SOURCE kanal.be:986 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:987 УДВОИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7445001700100513
    emit_word(W_0303, f);
    // --- WORD 0304 @ 020460 ---
// GENERATED/FROM-LST kanal.lst:1044 N_GEN 0993 КОМАНДА 17 036 0054 СДА
// 64-20(М17)
// GENERATED/FROM-LST kanal.lst:1045 N_GEN 0994 КОМАНДА 10 000 0000  ЗП    (М10)
// COMMENT-SOURCE kanal.be:988 ЗАГРУЗИТЬ П3
// COMMENT-SOURCE kanal.be:989 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7436005440000000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 020461 ---
// GENERATED/FROM-LST kanal.lst:1046 N_GEN 0995 КОМАНДА 15 044 0011 УИИ М11(М15)
// GENERATED/FROM-LST kanal.lst:1047 N_GEN 0996 КОМАНДА 10 045 0011 СЛИ М11(М10)
// COMMENT-SOURCE kanal.be:990 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:991 М11=М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444001140450011
    emit_word(W_0305, f);
    // --- WORD 0306 @ 020462 ---
// GENERATED/FROM-LST kanal.lst:1048 N_GEN 0997 КОМАНДА 11 011 0033 И 27(М11)
// GENERATED/FROM-LST kanal.lst:1049 N_GEN 0998 КОМАНДА 05 000 1761 21761 ЗП РФ
// COMMENT-SOURCE kanal.be:992 М11=М11+М10
// COMMENT-SOURCE kanal.be:993 ПРОВЕРИТЬ 27-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4411003324001761
    emit_word(W_0306, f);
    // --- WORD 0307 @ 020463 ---
// GENERATED/FROM-LST kanal.lst:1050 N_GEN 0999 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1051 N_GEN 1000 КОМАНДА 11 012 0033 НТЖ 27(М11)
// COMMENT-SOURCE kanal.be:994 СОХРАНИТЬ В РФ
// COMMENT-SOURCE kanal.be:995 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200344120033
    emit_word(W_0307, f);
    // --- WORD 0308 @ 020464 ---
// GENERATED/FROM-LST kanal.lst:1052 N_GEN 1001 КОМАНДА 11 000 0033 ЗП 27(М11)
// GENERATED/FROM-LST kanal.lst:1053 N_GEN 1002 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:996 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:997 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400003302400003
    emit_word(W_0308, f);
    // --- WORD 0309 @ 020465 ---
// GENERATED/FROM-LST kanal.lst:1056 N_GEN 1003 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST kanal.lst:1057 N_GEN 1004 КОМАНДА 00 006 0162  ВЧОБ  Е1
// COMMENT-SOURCE kanal.be:998 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:999 СЧИТАТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001500060162
    emit_word(W_0309, f);
    // --- WORD 0310 @ 020466 ---
// GENERATED/FROM-LST kanal.lst:1058 N_GEN 1005 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST kanal.lst:1059 N_GEN 1006 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE kanal.be:1000 ВЫЧЕСТЬ
// COMMENT-SOURCE kanal.be:1001 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500400017
    emit_word(W_0310, f);
    // --- WORD 0311 @ 020467 ---
// GENERATED/FROM-LST kanal.lst:1060 N_GEN 1007 КОМАНДА 17 25 77750 СЛИА
// -24(М17)
// GENERATED/FROM-LST kanal.lst:1061 N_GEN 1008 КОМАНДА 05 010 1761 21761 СЧ РФ
// COMMENT-SOURCE kanal.be:1002 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1003 -24
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7657775024101761
    emit_word(W_0311, f);
    // --- WORD 0312 @ 020470 ---
// GENERATED/FROM-LST kanal.lst:1062 N_GEN 1009 КОМАНДА 17 036 0124 СДА
// 64+20(М17)
// GENERATED/FROM-LST kanal.lst:1063 N_GEN 1010 КОМАНДА 05 000 1761 21761 ЗП РФ
// COMMENT-SOURCE kanal.be:1004 ЗАГРУЗИТЬ РФ
// COMMENT-SOURCE kanal.be:1005 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7436012424001761
    emit_word(W_0312, f);
    // --- WORD 0313 @ 020471 ---
// GENERATED/FROM-LST kanal.lst:1064 N_GEN 1011 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:1065 N_GEN 1012 КОМАНДА 17 036 0124 СДА
// 64+20(М17)
// COMMENT-SOURCE kanal.be:1006 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1007 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000074360124
    emit_word(W_0313, f);
    // --- WORD 0314 @ 020472 ---
// GENERATED/FROM-LST kanal.lst:1066 N_GEN 1013 КОМАНДА 07 000 0000 ЗП РП-РЕ(М7)
// GENERATED/FROM-LST kanal.lst:1067 N_GEN 1014 КОМАНДА 10 011 0000 И ШП(М10)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШП=000116 +extra 10000
// COMMENT-SOURCE kanal.be:1008 СДВИГ
// COMMENT-SOURCE kanal.be:1009 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003740110116
    emit_word(W_0314, f);
    // --- WORD 0315 @ 020473 ---
// GENERATED/FROM-LST kanal.lst:1068 N_GEN 1015 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST kanal.lst:1069 N_GEN 1016 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE kanal.be:1010 ПРОВЕРИТЬ ШП
// COMMENT-SOURCE kanal.be:1011 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000002402003
    emit_word(W_0315, f);
    // --- WORD 0316 @ 020474 ---
// GENERATED/FROM-LST kanal.lst:1070 N_GEN 1017 КОМАНДА 10 012 0000 НТЖ ШП(М10)
// GENERATED/FROM-LST kanal.lst:1071 N_GEN 1018 КОМАНДА 10 000 0000 ЗП ШП(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШП=000116 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШП=000116 +extra 00000
// COMMENT-SOURCE kanal.be:1012 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:1013 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4012011640000116
    emit_word(W_0316, f);
    // --- WORD 0317 @ 020475 ---
// GENERATED/FROM-LST kanal.lst:1072 N_GEN 1019 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST kanal.lst:1073 N_GEN 1020 КОМАНДА 00 006 0000  ВЧОБ
// COMMENT-SOURCE kanal.be:1014 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1015 СЧИТАТЬ М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600060000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 020476 ---
// GENERATED/FROM-LST kanal.lst:1074 N_GEN 1021 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST kanal.lst:1075 N_GEN 1022 КОМАНДА 17 045 0017 СЛИ М17(М17)
// COMMENT-SOURCE kanal.be:1016 ВЫЧЕСТЬ
// COMMENT-SOURCE kanal.be:1017 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001774450017
    emit_word(W_0318, f);
    // --- WORD 0319 @ 020477 ---
// GENERATED/FROM-LST kanal.lst:1076 N_GEN 1023 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:1077 N_GEN 1024 КОМАНДА 07 020 0000 СБР
// РП-РЕ(М7)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/РП=010037 -РЕСУРС/РЕСУРС=010000 +extra 00000
// COMMENT-SOURCE kanal.be:1018 УДВОИТЬ
// COMMENT-SOURCE kanal.be:1019 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000034200037
    emit_word(W_0319, f);
    // --- WORD 0320 @ 020500 ---
// GENERATED/FROM-LST kanal.lst:1078 N_GEN 1025 КОМАНДА 17 036 0132 СДА
// 64+26(М17)
// GENERATED/FROM-LST kanal.lst:1079 N_GEN 1026 КОМАНДА 10 000 0000  ЗП    (М10)
// COMMENT-SOURCE kanal.be:1020 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1021 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7436013240000000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 020501 ---
// GENERATED/FROM-LST kanal.lst:1080 N_GEN 1027 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST kanal.lst:1081 N_GEN 1028 КОМАНДА 05 27 00504 20504 ПЕ
// ВОССТ
// COMMENT-SOURCE kanal.be:1022 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:1023 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410175726700504
    emit_word(W_0321, f);
    // --- WORD 0322 @ 020502 ---
// GENERATED/FROM-LST kanal.lst:1082 N_GEN 1029 КОМАНДА 05 010 1761 21761 СЧ РФ
// GENERATED/FROM-LST kanal.lst:1083 N_GEN 1030 КОМАНДА 10 015 0000 ИЛИ ШП(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШП=000116 +extra 50000
// COMMENT-SOURCE kanal.be:1024 ЕСЛИ НЕ 0 – ВОССТ
// COMMENT-SOURCE kanal.be:1025 ЗАГРУЗИТЬ РФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410176140150116
    emit_word(W_0322, f);
    // --- WORD 0323 @ 020503 ---
// GENERATED/FROM-LST kanal.lst:1084 N_GEN 1031 КОМАНДА 10 000 0000 ЗП ШП(М10)
// GENERATED/FROM-LST kanal.lst:1085 N_GEN 1032 КОМАНДА 05 30 00005 20005 ПБ НОР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШП=000116 +extra 00000
// COMMENT-SOURCE kanal.be:1026 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1027 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000011627000005
    emit_word(W_0323, f);
    // === SECTION: ВОССТ ===
    // --- WORD 0324 @ 020504 ---
// GENERATED/FROM-LST kanal.lst:1086 N_GEN 1033 КОМАНДА 10 010 0000 ВОССТ СЧ
// (М10)
// GENERATED/FROM-LST kanal.lst:1087 N_GEN 1034 КОМАНДА 11 015 0033 ИЛИ 27(М11)
// COMMENT-SOURCE kanal.be:1028 ПЕРЕХОД К НОР
// COMMENT-SOURCE kanal.be:1029 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000044150033
    emit_word(W_0324, f);
    // --- WORD 0325 @ 020505 ---
// GENERATED/FROM-LST kanal.lst:1088 N_GEN 1035 КОМАНДА 11 000 0033 ЗП 27(М11)
// GENERATED/FROM-LST kanal.lst:1089 N_GEN 1036 КОМАНДА 05 30 00005 20005 ПБ НОР
// COMMENT-SOURCE kanal.be:1030 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1031 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400003327000005
    emit_word(W_0325, f);
    // === SECTION: А107 ===
    // --- WORD 0326 @ 020506 ---
// GENERATED/FROM-LST kanal.lst:1095 N_GEN 1042 КОМАНДА 00 015 0000 А107 ИЛИ
// ЕЗАР
// GENERATED/FROM-LST kanal.lst:1096 N_GEN 1043 КОМАНДА 06 011 0102 И Е48-1(М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗАР=000142 +extra 50000
// COMMENT-SOURCE kanal.be:1032 ПЕРЕХОД К НОР
// COMMENT-SOURCE kanal.be:1035 А107 – ПЕРЕДАЧА ЛИСТОВ ОЗУ ПОДЧИНЁННОЙ ЗАДАЧЕ
// COMMENT-SOURCE kanal.be:1036 (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE kanal.be:1038 ОБЪЕДИНИТЬ С ЕЗАР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014230110102
    emit_word(W_0326, f);
    // --- WORD 0327 @ 020507 ---
// GENERATED/FROM-LST kanal.lst:1097 N_GEN 1044 КОМАНДА 05 26 00067 20067 ПО ОШП
// GENERATED/FROM-LST kanal.lst:1098 N_GEN 1045 КОМАНДА 10 010 0017 СЧ 15(М10)
// COMMENT-SOURCE kanal.be:1039 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:1040 ЕСЛИ 0 – ОШП
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660006740100017
    emit_word(W_0327, f);
    // --- WORD 0328 @ 020510 ---
// GENERATED/FROM-LST kanal.lst:1099 N_GEN 1046 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST kanal.lst:1100 N_GEN 1047 КОМАНДА 05 26 00067 20067 ПО ОШП
// COMMENT-SOURCE kanal.be:1041 ЗАГРУЗИТЬ 15-Е
// COMMENT-SOURCE kanal.be:1042 СОХРАНИТЬ В М11
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001126600067
    emit_word(W_0328, f);
    // --- WORD 0329 @ 020511 ---
// GENERATED/FROM-LST kanal.lst:1101 N_GEN 1048 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST kanal.lst:1102 N_GEN 1049 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE kanal.be:1043 ЕСЛИ 0 – ОШП
// COMMENT-SOURCE kanal.be:1044 ЗАГРУЗИТЬ ШКРЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210344110102
    emit_word(W_0329, f);
    // --- WORD 0330 @ 020512 ---
// GENERATED/FROM-LST kanal.lst:1103 N_GEN 1050 КОМАНДА 05 26 00067 20067 ПО ОШП
// GENERATED/FROM-LST kanal.lst:1104 N_GEN 1051 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:1045 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:1046 ЕСЛИ 0 – ОШП
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660006740100000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 020513 ---
// GENERATED/FROM-LST kanal.lst:1105 N_GEN 1052 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST kanal.lst:1106 N_GEN 1053 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1047 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1048 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010600110515
    emit_word(W_0331, f);
    // --- WORD 0332 @ 020514 ---
// GENERATED/FROM-LST kanal.lst:1107 N_GEN 1054 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST kanal.lst:1108 N_GEN 1055 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE kanal.be:1049 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1050 СОХРАНИТЬ В М3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040000300120515
    emit_word(W_0332, f);
    // --- WORD 0333 @ 020515 ---
// GENERATED/FROM-LST kanal.lst:1109 N_GEN 1056 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST kanal.lst:1110 N_GEN 1057 КОМАНДА 05 22 00067 20067 МОДА
// ОШП
// COMMENT-SOURCE kanal.be:1051 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE kanal.be:1052 СОХРАНИТЬ В М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000226200067
    emit_word(W_0333, f);
    // --- WORD 0334 @ 020516 ---
// GENERATED/FROM-LST kanal.lst:1111 N_GEN 1058 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST kanal.lst:1112 N_GEN 1059 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE kanal.be:1053 АДРЕС
// COMMENT-SOURCE kanal.be:1054 УСТАНОВИТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0334, f);
    // --- WORD 0335 @ 020517 ---
// GENERATED/FROM-LST kanal.lst:1114 N_GEN 1060 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0335, f);
    // --- WORD 0336 @ 020520 ---
// GENERATED/FROM-LST kanal.lst:1115 N_GEN 1061 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:1116 N_GEN 1062 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1055 СЧИТАТЬ
// COMMENT-SOURCE kanal.be:1056 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE kanal.be:1057 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000000110515
    emit_word(W_0336, f);
    // --- WORD 0337 @ 020521 ---
// GENERATED/FROM-LST kanal.lst:1117 N_GEN 1063 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST kanal.lst:1118 N_GEN 1064 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE kanal.be:1058 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1059 СОХРАНИТЬ В М4
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040000400120515
    emit_word(W_0337, f);
    // --- WORD 0338 @ 020522 ---
// GENERATED/FROM-LST kanal.lst:1121 N_GEN 1065 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST kanal.lst:1122 N_GEN 1066 КОМАНДА 11 23 0000 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1060 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE kanal.be:1061 СОХРАНИТЬ В М14
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001446302222
    emit_word(W_0338, f);
    // --- WORD 0339 @ 020523 ---
// GENERATED/FROM-LST kanal.lst:1123 N_GEN 1067 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST kanal.lst:1124 N_GEN 1068 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE kanal.be:1062 АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:1063 М12=АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000000420004
    emit_word(W_0339, f);
    // --- WORD 0340 @ 020524 ---
// GENERATED/FROM-LST kanal.lst:1125 N_GEN 1069 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST kanal.lst:1126 N_GEN 1070 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE kanal.be:1064 СЧИТАТЬ М4
// COMMENT-SOURCE kanal.be:1065 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006600400015
    emit_word(W_0340, f);
    // --- WORD 0341 @ 020525 ---
// GENERATED/FROM-LST kanal.lst:1127 N_GEN 1071 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST kanal.lst:1128 N_GEN 1072 КОМАНДА 15 010 0024 СЧ 20(М15)
// COMMENT-SOURCE kanal.be:1066 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1067 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200064100024
    emit_word(W_0341, f);
    // --- WORD 0342 @ 020526 ---
// GENERATED/FROM-LST kanal.lst:1129 N_GEN 1073 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1130 N_GEN 1074 КОМАНДА 10 010 0040 СЧ 32(М10)
// COMMENT-SOURCE kanal.be:1068 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:1069 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200340100040
    emit_word(W_0342, f);
    // --- WORD 0343 @ 020527 ---
// GENERATED/FROM-LST kanal.lst:1131 N_GEN 1075 КОМАНДА 14 015 0103 ИЛИ Е48(М14)
// GENERATED/FROM-LST kanal.lst:1132 N_GEN 1076 КОМАНДА 10 000 0040 ЗП 32(М10)
// COMMENT-SOURCE kanal.be:1070 ЗАГРУЗИТЬ 32-Е
// COMMENT-SOURCE kanal.be:1071 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6015010340000040
    emit_word(W_0343, f);
    // --- WORD 0344 @ 020530 ---
// GENERATED/FROM-LST kanal.lst:1133 N_GEN 1077 КОМАНДА 11 044 0017 УИИ М17(М11)
// GENERATED/FROM-LST kanal.lst:1134 N_GEN 1078 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE kanal.be:1072 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1073 М17=М11
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4444001767104324
    emit_word(W_0344, f);
    // --- WORD 0345 @ 020531 ---
// GENERATED/FROM-LST kanal.lst:1135 N_GEN 1079 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:1136 N_GEN 1080 КОМАНДА 00 042 0003  СЧИ   М3
// COMMENT-SOURCE kanal.be:1074 ВЫЗОВ ЗАНПРП
// COMMENT-SOURCE kanal.be:1075 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420003
    emit_word(W_0345, f);
    // --- WORD 0346 @ 020532 ---
// GENERATED/FROM-LST kanal.lst:1137 N_GEN 1081 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST kanal.lst:1138 N_GEN 1082 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE kanal.be:1076 СЧИТАТЬ М3
// COMMENT-SOURCE kanal.be:1077 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006600400015
    emit_word(W_0346, f);
    // --- WORD 0347 @ 020533 ---
// GENERATED/FROM-LST kanal.lst:1139 N_GEN 1083 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST kanal.lst:1140 N_GEN 1084 КОМАНДА 15 010 0024 СЧ 20(М15)
// COMMENT-SOURCE kanal.be:1078 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1079 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200064100024
    emit_word(W_0347, f);
    // --- WORD 0348 @ 020534 ---
// GENERATED/FROM-LST kanal.lst:1141 N_GEN 1085 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1142 N_GEN 1086 КОМАНДА 12 010 0040 СЧ 32(М12)
// COMMENT-SOURCE kanal.be:1080 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:1081 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200350100040
    emit_word(W_0348, f);
    // --- WORD 0349 @ 020535 ---
// GENERATED/FROM-LST kanal.lst:1143 N_GEN 1087 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST kanal.lst:1144 N_GEN 1088 КОМАНДА 12 000 0040 ЗП 32(М12)
// COMMENT-SOURCE kanal.be:1082 ЗАГРУЗИТЬ 32-Е
// COMMENT-SOURCE kanal.be:1083 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015010350000040
    emit_word(W_0349, f);
    // --- WORD 0350 @ 020536 ---
// GENERATED/FROM-LST kanal.lst:1145 N_GEN 1089 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST kanal.lst:1146 N_GEN 1090 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE kanal.be:1084 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1085 ЗАГРУЗИТЬ БИТ 5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015667104623
    emit_word(W_0350, f);
    // --- WORD 0351 @ 020537 ---
// GENERATED/FROM-LST kanal.lst:1147 N_GEN 1091 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST kanal.lst:1148 N_GEN 1092 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE kanal.be:1086 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE kanal.be:1087 СЧИТАТЬ М4
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000400110513
    emit_word(W_0351, f);
    // --- WORD 0352 @ 020540 ---
// GENERATED/FROM-LST kanal.lst:1149 N_GEN 1093 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:1150 N_GEN 1094 КОМАНДА 00 042 0014  СЧИ   М14
// COMMENT-SOURCE kanal.be:1088 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1089 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600420014
    emit_word(W_0352, f);
    // --- WORD 0353 @ 020541 ---
// GENERATED/FROM-LST kanal.lst:1151 N_GEN 1095 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST kanal.lst:1152 N_GEN 1096 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE kanal.be:1090 СЧИТАТЬ М14
// COMMENT-SOURCE kanal.be:1091 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010200400004
    emit_word(W_0353, f);
    // --- WORD 0354 @ 020542 ---
// GENERATED/FROM-LST kanal.lst:1153 N_GEN 1097 КОМАНДА 10 045 0004 СЛИ М4(М10)
// GENERATED/FROM-LST kanal.lst:1154 N_GEN 1098 КОМАНДА 04 010 0030 СЧ 24(М4)
// COMMENT-SOURCE kanal.be:1092 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1093 М4=М4+М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4045000420100030
    emit_word(W_0354, f);
    // --- WORD 0355 @ 020543 ---
// GENERATED/FROM-LST kanal.lst:1155 N_GEN 1099 КОМАНДА 16 011 0000 И ПРИП(М16)
// GENERATED/FROM-LST kanal.lst:1156 N_GEN 1100 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE kanal.be:1094 ЗАГРУЗИТЬ 24-Е
// COMMENT-SOURCE kanal.be:1095 ВЫДЕЛИТЬ ПРИПИСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7011203324001757
    emit_word(W_0355, f);
    // --- WORD 0356 @ 020544 ---
// GENERATED/FROM-LST kanal.lst:1157 N_GEN 1101 КОМАНДА 04 012 0030 НТЖ 24(М4)
// GENERATED/FROM-LST kanal.lst:1158 N_GEN 1102 КОМАНДА 04 000 0030 ЗП 24(М4)
// COMMENT-SOURCE kanal.be:1096 СОХРАНИТЬ В Р
// COMMENT-SOURCE kanal.be:1097 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2012003020000030
    emit_word(W_0356, f);
    // --- WORD 0357 @ 020545 ---
// GENERATED/FROM-LST kanal.lst:1159 N_GEN 1103 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST kanal.lst:1160 N_GEN 1104 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE kanal.be:1098 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1099 СЧИТАТЬ М3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000300110513
    emit_word(W_0357, f);
    // --- WORD 0358 @ 020546 ---
// GENERATED/FROM-LST kanal.lst:1161 N_GEN 1105 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST kanal.lst:1162 N_GEN 1106 КОМАНДА 00 042 0002  СЧИ   М2
// COMMENT-SOURCE kanal.be:1100 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1101 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001700420002
    emit_word(W_0358, f);
    // --- WORD 0359 @ 020547 ---
// GENERATED/FROM-LST kanal.lst:1163 N_GEN 1107 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST kanal.lst:1164 N_GEN 1108 КОМАНДА 00 040 0003  УИ    М3
// COMMENT-SOURCE kanal.be:1102 СЧИТАТЬ М2
// COMMENT-SOURCE kanal.be:1103 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010200400003
    emit_word(W_0359, f);
    // --- WORD 0360 @ 020550 ---
// GENERATED/FROM-LST kanal.lst:1165 N_GEN 1109 КОМАНДА 12 045 0003 СЛИ М3(М12)
// GENERATED/FROM-LST kanal.lst:1166 N_GEN 1110 КОМАНДА 03 010 0030 СЧ 24(М3)
// COMMENT-SOURCE kanal.be:1104 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1105 М3=М3+М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5045000314100030
    emit_word(W_0360, f);
    // --- WORD 0361 @ 020551 ---
// GENERATED/FROM-LST kanal.lst:1167 N_GEN 1111 КОМАНДА 17 011 0000 И ПРИП(М17)
// GENERATED/FROM-LST kanal.lst:1168 N_GEN 1112 КОМАНДА 05 000 1761 21761 ЗП РФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE kanal.be:1106 ЗАГРУЗИТЬ 24-Е
// COMMENT-SOURCE kanal.be:1107 ВЫДЕЛИТЬ ПРИПИСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7411203324001761
    emit_word(W_0361, f);
    // --- WORD 0362 @ 020552 ---
// GENERATED/FROM-LST kanal.lst:1169 N_GEN 1113 КОМАНДА 03 012 0030 НТЖ 24(М3)
// GENERATED/FROM-LST kanal.lst:1170 N_GEN 1114 КОМАНДА 03 000 0030 ЗП 24(М3)
// COMMENT-SOURCE kanal.be:1108 СОХРАНИТЬ В РФ
// COMMENT-SOURCE kanal.be:1109 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1412003014000030
    emit_word(W_0362, f);
    // --- WORD 0363 @ 020553 ---
// GENERATED/FROM-LST kanal.lst:1171 N_GEN 1115 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST kanal.lst:1172 N_GEN 1116 КОМАНДА 16 020 0000 СБР
// ПРИП(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE kanal.be:1110 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1111 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410175770202033
    emit_word(W_0363, f);
    // --- WORD 0364 @ 020554 ---
// GENERATED/FROM-LST kanal.lst:1173 N_GEN 1117 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:1174 N_GEN 1118 КОМАНДА 17 021 0000 РЗБ
// ПРИП(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE kanal.be:1112 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1113 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400175774212033
    emit_word(W_0364, f);
    // --- WORD 0365 @ 020555 ---
// GENERATED/FROM-LST kanal.lst:1175 N_GEN 1119 КОМАНДА 03 015 0030 ИЛИ 24(М3)
// GENERATED/FROM-LST kanal.lst:1176 N_GEN 1120 КОМАНДА 03 000 0030 ЗП 24(М3)
// COMMENT-SOURCE kanal.be:1114 РАЗОБРАТЬ
// COMMENT-SOURCE kanal.be:1115 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1415003014000030
    emit_word(W_0365, f);
    // --- WORD 0366 @ 020556 ---
// GENERATED/FROM-LST kanal.lst:1177 N_GEN 1121 КОМАНДА 05 010 1761 21761 СЧ РФ
// GENERATED/FROM-LST kanal.lst:1178 N_GEN 1122 КОМАНДА 17 020 0000 СБР
// ПРИП(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE kanal.be:1116 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1117 ЗАГРУЗИТЬ РФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410176174202033
    emit_word(W_0366, f);
    // --- WORD 0367 @ 020557 ---
// GENERATED/FROM-LST kanal.lst:1179 N_GEN 1123 КОМАНДА 05 000 1761 21761 ЗП РФ
// GENERATED/FROM-LST kanal.lst:1180 N_GEN 1124 КОМАНДА 16 021 0000 РЗБ
// ПРИП(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE kanal.be:1118 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1119 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400176170212033
    emit_word(W_0367, f);
    // --- WORD 0368 @ 020560 ---
// GENERATED/FROM-LST kanal.lst:1181 N_GEN 1125 КОМАНДА 04 015 0030 ИЛИ 24(М4)
// GENERATED/FROM-LST kanal.lst:1182 N_GEN 1126 КОМАНДА 04 000 0030 ЗП 24(М4)
// COMMENT-SOURCE kanal.be:1120 РАЗОБРАТЬ
// COMMENT-SOURCE kanal.be:1121 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2015003020000030
    emit_word(W_0368, f);
    // --- WORD 0369 @ 020561 ---
// GENERATED/FROM-LST kanal.lst:1183 N_GEN 1127 КОМАНДА 12 010 0040 СЧ 32(М12)
// GENERATED/FROM-LST kanal.lst:1186 N_GEN 1128 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// COMMENT-SOURCE kanal.be:1122 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1123 ЗАГРУЗИТЬ 32-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010004010120103
    emit_word(W_0369, f);
    // --- WORD 0370 @ 020562 ---
// GENERATED/FROM-LST kanal.lst:1187 N_GEN 1129 КОМАНДА 12 000 0040 ЗП 32(М12)
// GENERATED/FROM-LST kanal.lst:1188 N_GEN 1130 КОМАНДА 10 010 0040 СЧ 32(М10)
// COMMENT-SOURCE kanal.be:1124 СБРОСИТЬ БИТ
// COMMENT-SOURCE kanal.be:1125 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000004040100040
    emit_word(W_0370, f);
    // --- WORD 0371 @ 020563 ---
// GENERATED/FROM-LST kanal.lst:1189 N_GEN 1131 КОМАНДА 14 012 0103 НТЖ Е48(М14)
// GENERATED/FROM-LST kanal.lst:1190 N_GEN 1132 КОМАНДА 10 000 0040 ЗП 32(М10)
// COMMENT-SOURCE kanal.be:1126 ЗАГРУЗИТЬ 32-Е
// COMMENT-SOURCE kanal.be:1127 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6012010340000040
    emit_word(W_0371, f);
    // --- WORD 0372 @ 020564 ---
// GENERATED/FROM-LST kanal.lst:1191 N_GEN 1133 КОМАНДА 00 30 0000 ПБ ПРОКАН
// GENERATED/FROM-LST/N2 L: +ХЛАМ/ПРОКАН=067725 +extra 00000
// COMMENT-SOURCE kanal.be:1128 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1129 ПЕРЕХОД К ПРОКАН
// COMMENT-SOURCE kanal.be:1132 КАН – ОСНОВНАЯ ТОЧКА ВХОДА ОБРАБОТКИ ЭКСТРАКОДОВ
// COMMENT-SOURCE kanal.be:1133 ВХОД: СМ – КОД ОПЕРАЦИИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0306772502200000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 020565 ---
// GENERATED/FROM-LST kanal.lst:1199 N_GEN 1140 КОМАНДА 15 24 0000 УИА
// НЕТЛ-Э(М15)
// GENERATED/FROM-LST kanal.lst:1200 N_GEN 1141 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/НЕТЛ=011477 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:1135 МЕТКА
// COMMENT-SOURCE kanal.be:1136 АДРЕС НЕТЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640147704450015
    emit_word(W_0373, f);
    // --- WORD 0374 @ 020566 ---
// GENERATED/FROM-LST kanal.lst:1201 N_GEN 1142 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST kanal.lst:1202 N_GEN 1143 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE kanal.be:1137 М15=М15+М1
// COMMENT-SOURCE kanal.be:1138 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0374, f);
    // --- WORD 0375 @ 020567 ---
// GENERATED/FROM-LST kanal.lst:1203 N_GEN 1144 КОМАНДА 07 010 0000 СЧ ПР-Я(М7)
// GENERATED/FROM-LST kanal.lst:1204 N_GEN 1145 КОМАНДА 05 26 01540 21540 ПО Э63
// GENERATED/FROM-LST/N2 L: +РЕСУРС/РЯ1=010031 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1139 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE kanal.be:1140 ЗАГРУЗИТЬ ПР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003126601540
    emit_word(W_0375, f);
    // --- WORD 0376 @ 020570 ---
// GENERATED/FROM-LST kanal.lst:1205 N_GEN 1146 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:1206 N_GEN 1147 КОМАНДА 10 23 00044 МОД 36(М10)
// COMMENT-SOURCE kanal.be:1141 ЕСЛИ 0 – Э63
// COMMENT-SOURCE kanal.be:1142 ЗАГРУЗИТЬ (М10)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000042300044
    emit_word(W_0376, f);
    // --- WORD 0377 @ 020571 ---
// GENERATED/FROM-LST kanal.lst:1207 N_GEN 1148 КОМАНДА 05 30 00512 20512 ПБ
// З-48
// COMMENT-SOURCE kanal.be:1143 АДРЕС 36-ГО
// COMMENT-SOURCE kanal.be:1144 ПЕРЕХОД К З-48
// COMMENT-SOURCE kanal.be:1147 ТАБЛИЦА ДИСПЕТЧЕРИЗАЦИИ ЭКСТРАКОДОВ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700051202200000
    emit_word(W_0377, f);
    // === SECTION: З ===
    // --- WORD 0378 @ 020572 ---
// GENERATED/FROM-LST kanal.lst:1213 N_GEN 1153 КОМАНДА 00 010 0000 З СЧ ШКУСТР
// GENERATED/FROM-LST kanal.lst:1214 N_GEN 1154 КОМАНДА 05 30 00271 20271 ПБ А60
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// COMMENT-SOURCE kanal.be:1149 Э50: ШКАЛА ТЕРМИНАЛОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702727000271
    emit_word(W_0378, f);
    // --- WORD 0379 @ 020573 ---
// GENERATED/FROM-LST kanal.lst:1215 N_GEN 1155 КОМАНДА 05 26 00273 20273 ПО
// А600
// GENERATED/FROM-LST kanal.lst:1216 N_GEN 1156 КОМАНДА 05 30 00275 20275 ПБ
// А601
// COMMENT-SOURCE kanal.be:1150 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1151 Э51
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660027327000275
    emit_word(W_0379, f);
    // --- WORD 0380 @ 020574 ---
// GENERATED/FROM-LST kanal.lst:1217 N_GEN 1157 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kanal.lst:1218 N_GEN 1158 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1152 Э52
// COMMENT-SOURCE kanal.be:1153 Э53
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000007001644
    emit_word(W_0380, f);
    // --- WORD 0381 @ 020575 ---
// GENERATED/FROM-LST kanal.lst:1219 N_GEN 1159 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1220 N_GEN 1160 КОМАНДА 05 30 00000 20000 ПБ А63
// COMMENT-SOURCE kanal.be:1154 ВЫХОД
// COMMENT-SOURCE kanal.be:1155 Э54
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001127000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 020576 ---
// GENERATED/FROM-LST kanal.lst:1221 N_GEN 1161 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1222 N_GEN 1162 КОМАНДА 05 30 00006 20006 ПБ А64
// COMMENT-SOURCE kanal.be:1156 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1157 Э55
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001127000006
    emit_word(W_0382, f);
    // --- WORD 0383 @ 020577 ---
// GENERATED/FROM-LST kanal.lst:1223 N_GEN 1163 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1224 N_GEN 1164 КОМАНДА 05 30 00016 20016 ПБ А65
// COMMENT-SOURCE kanal.be:1158 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1159 Э56
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200327000016
    emit_word(W_0383, f);
    // --- WORD 0384 @ 020600 ---
// GENERATED/FROM-LST kanal.lst:1225 N_GEN 1165 КОМАНДА 12 010 0000 СЧ
// МАСГЛ(М12)
// GENERATED/FROM-LST kanal.lst:1226 N_GEN 1166 КОМАНДА 05 30 00027 20027 ПБ А66
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE kanal.be:1160 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1161 Э57
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010010527000027
    emit_word(W_0384, f);
    // --- WORD 0385 @ 020601 ---
// GENERATED/FROM-LST kanal.lst:1227 N_GEN 1167 КОМАНДА 12 010 0011 СЧ 9(М12)
// GENERATED/FROM-LST kanal.lst:1228 N_GEN 1168 КОМАНДА 05 30 00030 20030 ПБ А67
// COMMENT-SOURCE kanal.be:1162 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1163 Э60
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001127000030
    emit_word(W_0385, f);
    // --- WORD 0386 @ 020602 ---
// GENERATED/FROM-LST kanal.lst:1229 N_GEN 1169 КОМАНДА 05 26 00047 20047 ПО
// СВЗА
// GENERATED/FROM-LST kanal.lst:1230 N_GEN 1170 КОМАНДА 05 30 00042 20042 ПБ А70
// COMMENT-SOURCE kanal.be:1164 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1165 Э61
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660004727000042
    emit_word(W_0386, f);
    // --- WORD 0387 @ 020603 ---
// GENERATED/FROM-LST kanal.lst:1231 N_GEN 1171 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1232 N_GEN 1172 КОМАНДА 05 30 00135 20135 ПБ А71
// COMMENT-SOURCE kanal.be:1166 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1167 Э62
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200327000135
    emit_word(W_0387, f);
    // --- WORD 0388 @ 020604 ---
// GENERATED/FROM-LST kanal.lst:1233 N_GEN 1173 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1234 N_GEN 1174 КОМАНДА 05 30 00142 20142 ПБ А72
// COMMENT-SOURCE kanal.be:1168 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1169 Э63
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001127000142
    emit_word(W_0388, f);
    // --- WORD 0389 @ 020605 ---
// GENERATED/FROM-LST kanal.lst:1235 N_GEN 1175 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1236 N_GEN 1176 КОМАНДА 05 30 00206 20206 ПБ А73
// COMMENT-SOURCE kanal.be:1170 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1171 Э64
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001127000206
    emit_word(W_0389, f);
    // --- WORD 0390 @ 020606 ---
// GENERATED/FROM-LST kanal.lst:1237 N_GEN 1177 КОМАНДА 12 010 0000 СЧ
// ИЗАХВ(М12)
// GENERATED/FROM-LST kanal.lst:1238 N_GEN 1178 КОМАНДА 05 30 00216 20216 ПБ А74
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE kanal.be:1172 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1173 Э65
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010003127000216
    emit_word(W_0390, f);
    // --- WORD 0391 @ 020607 ---
// GENERATED/FROM-LST kanal.lst:1239 N_GEN 1179 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1240 N_GEN 1180 КОМАНДА 05 30 00222 20222 ПБ А75
// COMMENT-SOURCE kanal.be:1174 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1175 Э66
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001127000222
    emit_word(W_0391, f);
    // --- WORD 0392 @ 020610 ---
// GENERATED/FROM-LST kanal.lst:1241 N_GEN 1181 КОМАНДА 05 26 00233 20233 ПО ТГ
// GENERATED/FROM-LST kanal.lst:1242 N_GEN 1182 КОМАНДА 05 30 00225 20225 ПБ А76
// COMMENT-SOURCE kanal.be:1176 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1177 Э67
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660023327000225
    emit_word(W_0392, f);
    // --- WORD 0393 @ 020611 ---
// GENERATED/FROM-LST kanal.lst:1243 N_GEN 1183 КОМАНДА 00 000 0000 ЗП 0 (ВОЗМ
// ХАК) БЫЛО ПЕ МС
// GENERATED/FROM-LST kanal.lst:1244 N_GEN 1184 КОМАНДА 05 30 00300 20300 ПБ
// G20300 БЫЛО А77
// COMMENT-SOURCE kanal.be:1178 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1179 Э70
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000027000300
    emit_word(W_0393, f);
    // --- WORD 0394 @ 020612 ---
// GENERATED/FROM-LST kanal.lst:1245 N_GEN 1185 КОМАНДА 00 012 0000 НТЖ Е24П16
// GENERATED/FROM-LST kanal.lst:1246 N_GEN 1186 КОМАНДА 05 30 00234 20234 ПБ
// А100
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П16=000507 +extra 20000
// COMMENT-SOURCE kanal.be:1180 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1181 Э71
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012050727000234
    emit_word(W_0394, f);
    // --- WORD 0395 @ 020613 ---
// GENERATED/FROM-LST kanal.lst:1247 N_GEN 1187 КОМАНДА 06 044 0015 УИИ М15(М6)
// GENERATED/FROM-LST kanal.lst:1248 N_GEN 1188 КОМАНДА 05 30 00321 20321 ПБ
// А101А
// COMMENT-SOURCE kanal.be:1182 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1183 Э72
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001527000321
    emit_word(W_0395, f);
    // --- WORD 0396 @ 020614 ---
// GENERATED/FROM-LST kanal.lst:1251 N_GEN 1189 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST kanal.lst:1252 N_GEN 1190 КОМАНДА 05 30 00244 20244 ПБ
// А102
// COMMENT-SOURCE kanal.be:1184 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1185 Э73
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000027000244
    emit_word(W_0396, f);
    // --- WORD 0397 @ 020615 ---
// GENERATED/FROM-LST kanal.lst:1253 N_GEN 1191 КОМАНДА 05 26 00326 20326 ПО
// АМ103
// GENERATED/FROM-LST kanal.lst:1254 N_GEN 1192 КОМАНДА 05 30 00327 20327 ПБ
// А103
// COMMENT-SOURCE kanal.be:1186 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1187 Э74
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660032627000327
    emit_word(W_0397, f);
    // --- WORD 0398 @ 020616 ---
// GENERATED/FROM-LST kanal.lst:1255 N_GEN 1193 КОМАНДА 10 010 0017 СЧ 15(М10)
// М7
// GENERATED/FROM-LST kanal.lst:1256 N_GEN 1194 КОМАНДА 05 30 00331 20331 ПБ
// А104
// COMMENT-SOURCE kanal.be:1188 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1189 Э75
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001727000331
    emit_word(W_0398, f);
    // --- WORD 0399 @ 020617 ---
// GENERATED/FROM-LST kanal.lst:1257 N_GEN 1195 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST kanal.lst:1258 N_GEN 1196 КОМАНДА 05 30 00440 20440 ПБ
// А105
// COMMENT-SOURCE kanal.be:1190 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1191 Э76
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010327000440
    emit_word(W_0399, f);
    // --- WORD 0400 @ 020620 ---
// GENERATED/FROM-LST kanal.lst:1259 N_GEN 1197 КОМАНДА 06 010 0102 СЧ Е48-1(М6)
// GENERATED/FROM-LST kanal.lst:1260 N_GEN 1198 КОМАНДА 05 30 00005 20005 ПБ НОР
// ЭК-КОД СВОБОДЕН , ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1192 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1193 Э77
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010010227000005
    emit_word(W_0400, f);
    // --- WORD 0401 @ 020621 ---
// GENERATED/FROM-LST kanal.lst:1265 N_GEN 1203 КОМАНДА 00 010 0000 СЧ НОМАРС
// GENERATED/FROM-LST kanal.lst:1266 N_GEN 1204 КОМАНДА 05 30 00506 20506 ПБ
// А107
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОМАРС=000465 +extra 00000
// COMMENT-SOURCE kanal.be:1194 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1197 ПРОДОЛЖЕНИЕ ТАБЛИЦЫ (Э100-Э136)
// COMMENT-SOURCE kanal.be:1199 Э100
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010046527000506
    emit_word(W_0401, f);
    // --- WORD 0402 @ 020622 ---
// GENERATED/FROM-LST kanal.lst:1267 N_GEN 1205 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kanal.lst:1268 N_GEN 1206 КОМАНДА 05 30 00005 20005 ПБ НОР
// COMMENT-SOURCE kanal.be:1200 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1201 Э101
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000027000005
    emit_word(W_0402, f);
    // --- WORD 0403 @ 020623 ---
// GENERATED/FROM-LST kanal.lst:1269 N_GEN 1207 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1270 N_GEN 1208 КОМАНДА 05 30 01276 21276 ПБ
// А111
// COMMENT-SOURCE kanal.be:1202 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1203 Э102
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001127001276
    emit_word(W_0403, f);
    // --- WORD 0404 @ 020624 ---
// GENERATED/FROM-LST kanal.lst:1271 N_GEN 1209 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1272 N_GEN 1210 КОМАНДА 05 30 01314 21314 ПБ
// Э112
// COMMENT-SOURCE kanal.be:1204 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1205 Э103
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001127001314
    emit_word(W_0404, f);
    // --- WORD 0405 @ 020625 ---
// GENERATED/FROM-LST kanal.lst:1273 N_GEN 1211 КОМАНДА 14 24 00001 УИА 1(М14)
// GENERATED/FROM-LST kanal.lst:1274 N_GEN 1212 КОМАНДА 05 30 00651 20651 ПБ
// А1134
// COMMENT-SOURCE kanal.be:1206 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1207 Э104
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000127000651
    emit_word(W_0405, f);
    // --- WORD 0406 @ 020626 ---
// GENERATED/FROM-LST kanal.lst:1275 N_GEN 1213 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST kanal.lst:1276 N_GEN 1214 КОМАНДА 05 30 00651 20651 ПБ
// А1134
// COMMENT-SOURCE kanal.be:1208 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1209 Э105
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000027000651
    emit_word(W_0406, f);
    // --- WORD 0407 @ 020627 ---
// GENERATED/FROM-LST kanal.lst:1277 N_GEN 1215 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST kanal.lst:1278 N_GEN 1216 КОМАНДА 05 30 01317 21317 ПБ
// А115
// COMMENT-SOURCE kanal.be:1210 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1211 Э106
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001127001317
    emit_word(W_0407, f);
    // --- WORD 0408 @ 020630 ---
// GENERATED/FROM-LST kanal.lst:1279 N_GEN 1217 КОМАНДА 00 22 00000 МОДА , БЫЛО
// СЧ Е48-1(М6)
// GENERATED/FROM-LST kanal.lst:1280 N_GEN 1218 КОМАНДА 05 30 01522 21522 ПБ
// ОШЭК СВС: НОР ЭК-КОД СВОБОДЕН , ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1212 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1213 Э107
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000027001522
    emit_word(W_0408, f);
    // --- WORD 0409 @ 020631 ---
// GENERATED/FROM-LST kanal.lst:1281 N_GEN 1219 КОМАНДА 00 010 0000  СЧ    ЕОПР
// GENERATED/FROM-LST kanal.lst:1282 N_GEN 1220 КОМАНДА 05 30 01327 21327 ПБ
// А117
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕОПР=000130 +extra 00000
// COMMENT-SOURCE kanal.be:1214 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1215 Э110
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013027001327
    emit_word(W_0409, f);
    // --- WORD 0410 @ 020632 ---
// GENERATED/FROM-LST kanal.lst:1283 N_GEN 1221 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST kanal.lst:1284 N_GEN 1222 КОМАНДА 05 30 01334 21334 ПБ
// ИЗМПРТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE kanal.be:1216 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1217 Э111
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054627001334
    emit_word(W_0410, f);
    // --- WORD 0411 @ 020633 ---
// GENERATED/FROM-LST kanal.lst:1285 N_GEN 1223 КОМАНДА 05 26 01402 21402 ПО
// А121
// GENERATED/FROM-LST kanal.lst:1286 N_GEN 1224 КОМАНДА 05 30 01405 21405 ПБ ПЗ
// COMMENT-SOURCE kanal.be:1218 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1219 Э112
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660140227001405
    emit_word(W_0411, f);
    // --- WORD 0412 @ 020634 ---
// GENERATED/FROM-LST kanal.lst:1287 N_GEN 1225 КОМАНДА 05 26 01421 21421 ПО
// А122
// GENERATED/FROM-LST kanal.lst:1288 N_GEN 1226 КОМАНДА 05 30 01422 21422 ПБ З1
// COMMENT-SOURCE kanal.be:1220 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1221 Э113
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660142127001422
    emit_word(W_0412, f);
    // --- WORD 0413 @ 020635 ---
// GENERATED/FROM-LST kanal.lst:1289 N_GEN 1227 КОМАНДА 00 011 0000  И     ЕПИ
// GENERATED/FROM-LST kanal.lst:1290 N_GEN 1228 КОМАНДА 05 30 01375 21375 ПБ
// А123
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕПИ=000112 +extra 10000
// COMMENT-SOURCE kanal.be:1222 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1223 Э114
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011011227001375
    emit_word(W_0413, f);
    // --- WORD 0414 @ 020636 ---
// GENERATED/FROM-LST kanal.lst:1291 N_GEN 1229 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST kanal.lst:1292 N_GEN 1230 КОМАНДА 05 30 01242 21242 ПБ
// А124
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE kanal.be:1224 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1225 Э115
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023027001242
    emit_word(W_0414, f);
    // --- WORD 0415 @ 020637 ---
// GENERATED/FROM-LST kanal.lst:1293 N_GEN 1231 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:1294 N_GEN 1232 КОМАНДА 05 30 01213 21213 ПБ
// А125
// COMMENT-SOURCE kanal.be:1226 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1227 Э116
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000027001213
    emit_word(W_0415, f);
    // --- WORD 0416 @ 020640 ---
// GENERATED/FROM-LST kanal.lst:1295 N_GEN 1233 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST kanal.lst:1296 N_GEN 1234 КОМАНДА 05 30 00766 20766 ПБ
// А126
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE kanal.be:1228 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1229 Э117
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204027000766
    emit_word(W_0416, f);
    // --- WORD 0417 @ 020641 ---
// GENERATED/FROM-LST kanal.lst:1297 N_GEN 1235 КОМАНДА 10 000 0000 ЗП ИНФ(М10)
// GENERATED/FROM-LST kanal.lst:1298 N_GEN 1236 КОМАНДА 05 30 01427 21427 ПБ
// Э127
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE kanal.be:1230 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1231 Э120
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000011527001427
    emit_word(W_0417, f);
    // --- WORD 0418 @ 020642 ---
// GENERATED/FROM-LST kanal.lst:1299 N_GEN 1237 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:1300 N_GEN 1238 КОМАНДА 05 30 00722 20722 ПБ
// А130
// COMMENT-SOURCE kanal.be:1232 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1233 Э121
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000027000722
    emit_word(W_0418, f);
    // --- WORD 0419 @ 020643 ---
// GENERATED/FROM-LST kanal.lst:1301 N_GEN 1239 КОМАНДА 00 010 0000 СЧ НОММЛ2
// GENERATED/FROM-LST kanal.lst:1302 N_GEN 1240 КОМАНДА 05 30 00703 20703 ПБ
// А131
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ2=000607 +extra 00000
// COMMENT-SOURCE kanal.be:1234 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1235 Э122
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060727000703
    emit_word(W_0419, f);
    // --- WORD 0420 @ 020644 ---
// GENERATED/FROM-LST kanal.lst:1303 N_GEN 1241 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST kanal.lst:1304 N_GEN 1242 КОМАНДА 05 30 01436 21436 ПБ
// А132
// COMMENT-SOURCE kanal.be:1236 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1237 Э123
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000027001436
    emit_word(W_0420, f);
    // --- WORD 0421 @ 020645 ---
// GENERATED/FROM-LST kanal.lst:1305 N_GEN 1243 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kanal.lst:1306 N_GEN 1244 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1238 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1239 Э124
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000007001644
    emit_word(W_0421, f);
    // --- WORD 0422 @ 020646 ---
// GENERATED/FROM-LST kanal.lst:1307 N_GEN 1245 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/FROM-LST kanal.lst:1308 N_GEN 1246 КОМАНДА 05 30 01436 21436 ПБ
// А132
// COMMENT-SOURCE kanal.be:1240 ВЫХОД
// COMMENT-SOURCE kanal.be:1241 Э125
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000127001436
    emit_word(W_0422, f);
    // --- WORD 0423 @ 020647 ---
// GENERATED/FROM-LST kanal.lst:1309 N_GEN 1247 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kanal.lst:1310 N_GEN 1248 КОМАНДА 05 30 00702 20702 ПБ
// А135
// COMMENT-SOURCE kanal.be:1242 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1243 Э126
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000027000702
    emit_word(W_0423, f);
    // --- WORD 0424 @ 020650 ---
// GENERATED/FROM-LST kanal.lst:1311 N_GEN 1249 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1312 N_GEN 1250 КОМАНДА 05 30 00663 20663 ПБ
// А136
// COMMENT-SOURCE kanal.be:1244 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1245 Э127
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200327000663
    emit_word(W_0424, f);
    // --- WORD 0425 @ 020651 ---
// GENERATED/FROM-LST kanal.lst:1321 N_GEN 1257 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1322 N_GEN 1258 КОМАНДА 05 012 0662 20662 НТЖ
// КЛ71
// COMMENT-SOURCE kanal.be:1246 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1249 А1134 – ОБРАБОТКА Э104/Э105 (К-71)
// COMMENT-SOURCE kanal.be:1250 ПРОВЕРЯЕТ КЛ71 И ВЫЗЫВАЕТ ОБЩ134
// COMMENT-SOURCE kanal.be:1252 МЕТКА
// COMMENT-SOURCE kanal.be:1253 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001124120662
    emit_word(W_0425, f);
    // --- WORD 0426 @ 020652 ---
// GENERATED/FROM-LST kanal.lst:1323 N_GEN 1259 КОМАНДА 01 27 0000 ПЕ
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST kanal.lst:1324 N_GEN 1260 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1254 СРАВНИТЬ С КЛ71
// COMMENT-SOURCE kanal.be:1255 НЕ СОВПАЛО – ХОРОШО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670112140100000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 020653 ---
// GENERATED/FROM-LST kanal.lst:1325 N_GEN 1261 КОМАНДА 05 26 00655 20655 ПО
// G20655 СВС: ПЕ МЕТ1
// GENERATED/FROM-LST kanal.lst:1326 N_GEN 1262 КОМАНДА 05 22 00656 20656 МОДА
// ОБЩ134
// COMMENT-SOURCE kanal.be:1256 ЗАГРУЗИТЬ (М10)
// COMMENT-SOURCE kanal.be:1257 ПЕРЕХОД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660065526200656
    emit_word(W_0427, f);
    // --- WORD 0428 @ 020654 ---
// GENERATED/FROM-LST kanal.lst:1327 N_GEN 1263 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST kanal.lst:1328 N_GEN 1264 КОМАНДА 01 30 0000 ПБ
// ЕСПОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:1258 АДРЕС ОБЩ134
// COMMENT-SOURCE kanal.be:1259 УСТАНОВИТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000007000117
    emit_word(W_0428, f);
    // --- WORD 0429 @ 020655 ---
// GENERATED/FROM-LST kanal.lst:1330 N_GEN 1266 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/FROM-LST kanal.lst:1331 N_GEN 1267 КОМАНДА 06 044 0011 УИИ М11(М6)
// COMMENT-SOURCE kanal.be:1260 ПЕРЕХОД К ЕСПОД
// COMMENT-SOURCE kanal.be:1261 МЕТКА
// COMMENT-SOURCE kanal.be:1262 М12=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001230440011
    emit_word(W_0429, f);
    // === SECTION: ОБЩ134 ===
    // --- WORD 0430 @ 020656 ---
// GENERATED/FROM-LST kanal.lst:1332 N_GEN 1268 КОМАНДА 12 010 0000 ОБЩ134 СЧ
// ЯЧЗФ(М12)
// GENERATED/FROM-LST kanal.lst:1333 N_GEN 1269 КОМАНДА 00 015 0000  ИЛИ   ЕЗФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧЗФ=000066 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗФ=000134 +extra 50000
// COMMENT-SOURCE kanal.be:1263 М11=М6
// COMMENT-SOURCE kanal.be:1264 ЗАГРУЗИТЬ ЯЧЗФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010006600150134
    emit_word(W_0430, f);
    // --- WORD 0431 @ 020657 ---
// GENERATED/FROM-LST kanal.lst:1334 N_GEN 1270 КОМАНДА 05 22 00661 20661 МОДА
// ЗПЗФ
// GENERATED/FROM-LST kanal.lst:1335 N_GEN 1271 КОМАНДА 14 35 00000  ПИНО  (М14)
// COMMENT-SOURCE kanal.be:1265 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:1266 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620066163500000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 020660 ---
// GENERATED/FROM-LST kanal.lst:1336 N_GEN 1272 КОМАНДА 00 012 0000  НТЖ   ЕЗФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗФ=000134 +extra 20000
// COMMENT-SOURCE kanal.be:1267 ЕСЛИ М14>0 – ЗПЗФ
// COMMENT-SOURCE kanal.be:1268 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012013402200000
    emit_word(W_0432, f);
    // === SECTION: ЗПЗФ ===
    // --- WORD 0433 @ 020661 ---
// GENERATED/FROM-LST kanal.lst:1338 N_GEN 1273 КОМАНДА 12 000 0000 ЗПЗФ ЗП
// ЯЧЗФ(М12)
// GENERATED/FROM-LST kanal.lst:1339 N_GEN 1274 КОМАНДА 05 30 00005 20005 ПБ НОР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧЗФ=000066 +extra 00000
// COMMENT-SOURCE kanal.be:1269 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000006627000005
    emit_word(W_0433, f);
    // === SECTION: КЛ71 ===
    // --- WORD 0434 @ 020662 ---
// GENERATED/FROM-LST kanal.lst:1342 N_GEN 1277 КОМАНДА 0000000000 071717 КЛ71
// КОНД В’71717’
// COMMENT-SOURCE kanal.be:1270 ПЕРЕХОД К НОР
// COMMENT-SOURCE kanal.be:1272 КЛ71 – КОНСТАНТА ДЛЯ ПРОВЕРКИ К-71
// COMMENT-SOURCE kanal.be:1273 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000071717
    emit_word(W_0434, f);
    // === SECTION: А136 ===
    // --- WORD 0435 @ 020663 ---
// GENERATED/FROM-LST kanal.lst:1347 N_GEN 1282 КОМАНДА 00 010 0000 А136 СЧ ПАК
// GENERATED/FROM-LST kanal.lst:1348 N_GEN 1283 КОМАНДА 01 26 0000 ПО
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПАК=000323 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1276 А136 – ОБРАБОТКА Э127 (ПАК)
// COMMENT-SOURCE kanal.be:1278 ЗАГРУЗИТЬ ПАК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010032306601121
    emit_word(W_0435, f);
    // --- WORD 0436 @ 020664 ---
// GENERATED/FROM-LST kanal.lst:1349 N_GEN 1284 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:1350 N_GEN 1285 КОМАНДА 10 015 0000 ИЛИ
// ПОДЧ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 50000
// COMMENT-SOURCE kanal.be:1279 ЕСЛИ 0 – ХОРОШО
// COMMENT-SOURCE kanal.be:1280 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400175740150113
    emit_word(W_0436, f);
    // --- WORD 0437 @ 020665 ---
// GENERATED/FROM-LST kanal.lst:1351 N_GEN 1286 КОМАНДА 10 000 0000 ЗП ПОДЧ(М10)
// GENERATED/FROM-LST kanal.lst:1352 N_GEN 1287 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE kanal.be:1281 ОБЪЕДИНИТЬ С ПОДЧ
// COMMENT-SOURCE kanal.be:1282 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000011300100000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 020666 ---
// GENERATED/FROM-LST kanal.lst:1353 N_GEN 1288 КОМАНДА 00 000 0000  ЗП    ПАК
// GENERATED/FROM-LST kanal.lst:1354 N_GEN 1289 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПАК=000323 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE kanal.be:1283 ОЧИСТИТЬ
// COMMENT-SOURCE kanal.be:1284 СБРОСИТЬ ПАК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000032300100233
    emit_word(W_0438, f);
    // --- WORD 0439 @ 020667 ---
// GENERATED/FROM-LST kanal.lst:1355 N_GEN 1290 КОМАНДА 05 012 1757 21757 НТЖ Р
// GENERATED/FROM-LST kanal.lst:1356 N_GEN 1291 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE kanal.be:1285 ЗАГРУЗИТЬ ШКОК
// COMMENT-SOURCE kanal.be:1286 СБРОСИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2412175700000233
    emit_word(W_0439, f);
    // --- WORD 0440 @ 020670 ---
// GENERATED/FROM-LST kanal.lst:1357 N_GEN 1292 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST kanal.lst:1358 N_GEN 1293 КОМАНДА 05 015 1757 21757 ИЛИ Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:1287 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1288 ЗАГРУЗИТЬ ОСПОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010135724151757
    emit_word(W_0440, f);
    // --- WORD 0441 @ 020671 ---
// GENERATED/FROM-LST kanal.lst:1359 N_GEN 1294 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST kanal.lst:1360 N_GEN 1295 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:1289 УСТАНОВИТЬ БИТЫ
// COMMENT-SOURCE kanal.be:1290 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000135724101757
    emit_word(W_0441, f);
    // === SECTION: РИР ===
    // --- WORD 0442 @ 020672 ---
// GENERATED/FROM-LST kanal.lst:1361 N_GEN 1296 КОМАНДА 05 000 1757 21757 РИР ЗП
// Р
// GENERATED/FROM-LST kanal.lst:1362 N_GEN 1297 КОМАНДА 00 023 0000  НЕД   0
// COMMENT-SOURCE kanal.be:1291 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:1292 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175700230000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 020673 ---
// GENERATED/FROM-LST kanal.lst:1363 N_GEN 1298 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kanal.lst:1364 N_GEN 1299 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE kanal.be:1293 НАЙТИ СТАРШИЙ БИТ
// COMMENT-SOURCE kanal.be:1294 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001501102103
    emit_word(W_0443, f);
    // --- WORD 0444 @ 020674 ---
// GENERATED/FROM-LST kanal.lst:1365 N_GEN 1300 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST kanal.lst:1366 N_GEN 1301 КОМАНДА 05 26 00700 20700 ПО
// РИР1
// COMMENT-SOURCE kanal.be:1295 ЗАГРУЗИТЬ ШКРЗ
// COMMENT-SOURCE kanal.be:1296 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6411010226600700
    emit_word(W_0444, f);
    // --- WORD 0445 @ 020675 ---
// GENERATED/FROM-LST kanal.lst:1367 N_GEN 1302 КОМАНДА 15 23 0000 МОД
// ТУСП-1(М15)
// GENERATED/FROM-LST kanal.lst:1368 N_GEN 1303 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1297 ЕСЛИ 0 – РИР1
// COMMENT-SOURCE kanal.be:1298 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6630222276400000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 020676 ---
// GENERATED/FROM-LST kanal.lst:1369 N_GEN 1304 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST kanal.lst:1370 N_GEN 1305 КОМАНДА 00 036 0053  СДА   64-21
// COMMENT-SOURCE kanal.be:1299 М17=АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:1300 СЧИТАТЬ М6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600360053
    emit_word(W_0446, f);
    // --- WORD 0447 @ 020677 ---
// GENERATED/FROM-LST kanal.lst:1371 N_GEN 1306 КОМАНДА 17 015 0000 ИЛИ И(М17)
// GENERATED/FROM-LST kanal.lst:1372 N_GEN 1307 КОМАНДА 17 000 0000 ЗП И(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE kanal.be:1301 СДВИГ
// COMMENT-SOURCE kanal.be:1302 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7415003374000033
    emit_word(W_0447, f);
    // === SECTION: РИР1 ===
    // --- WORD 0448 @ 020700 ---
// GENERATED/FROM-LST kanal.lst:1373 N_GEN 1308 КОМАНДА 05 010 1757 21757 РИР1
// СЧ Р
// GENERATED/FROM-LST kanal.lst:1374 N_GEN 1309 КОМАНДА 15 012 0102 НТЖ
// Е48-1(М15)
// COMMENT-SOURCE kanal.be:1303 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1304 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410175764120102
    emit_word(W_0448, f);
    // --- WORD 0449 @ 020701 ---
// GENERATED/FROM-LST kanal.lst:1375 N_GEN 1310 КОМАНДА 01 26 0000 ПО
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST kanal.lst:1376 N_GEN 1311 КОМАНДА 05 30 00672 20672 ПБ РИР
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1305 СБРОСИТЬ БИТ
// COMMENT-SOURCE kanal.be:1306 ЕСЛИ 0 – ХОРОШО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660112127000672
    emit_word(W_0449, f);
    // === SECTION: А135 ===
    // --- WORD 0450 @ 020702 ---
// GENERATED/FROM-LST kanal.lst:1383 N_GEN 1316 КОМАНДА 00 000 0000 А135 ЗП НРЕ
// GENERATED/FROM-LST kanal.lst:1384 N_GEN 1317 КОМАНДА 01 30 0000 ПБ
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НРЕ=001165 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1307 ПОВТОРИТЬ
// COMMENT-SOURCE kanal.be:1310 А135 – ЗАПИСЬ НРЕ
// COMMENT-SOURCE kanal.be:1312 СОХРАНИТЬ В НРЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000116507001121
    emit_word(W_0450, f);
    // === SECTION: А131 ===
    // --- WORD 0451 @ 020703 ---
// GENERATED/FROM-LST kanal.lst:1389 N_GEN 1322 КОМАНДА 00 020 0000 А131 СБР
// НАПРМГ
// GENERATED/FROM-LST kanal.lst:1390 N_GEN 1323 КОМАНДА 01 044 0011 УИИ М11(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НАПРМГ=000234 +extra 00000
// COMMENT-SOURCE kanal.be:1313 ПЕРЕХОД К ХОРОШО
// COMMENT-SOURCE kanal.be:1316 А131 – ПЕРЕИМЕНОВАНИЕ МЛ
// COMMENT-SOURCE kanal.be:1318 СБРОСИТЬ НАПРАВЛЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0020023404440011
    emit_word(W_0451, f);
    // --- WORD 0452 @ 020704 ---
// GENERATED/FROM-LST kanal.lst:1391 N_GEN 1324 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1392 N_GEN 1325 КОМАНДА 00 000 0000  ЗП    РЯОД
// GENERATED/FROM-LST/N2 R: +ДИСКИ/РЯОД=073427 +extra 00000
// COMMENT-SOURCE kanal.be:1319 М11=М1
// COMMENT-SOURCE kanal.be:1320 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301003427
    emit_word(W_0452, f);
    // --- WORD 0453 @ 020705 ---
// GENERATED/FROM-LST kanal.lst:1394 N_GEN 1326 КОМАНДА 03 31 0000 ПВ ПРКА(М3)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ПРКА=006527 +extra 00000
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000017106527
    emit_word(W_0453, f);
    // --- WORD 0454 @ 020706 ---
// GENERATED/FROM-LST kanal.lst:1395 N_GEN 1327 КОМАНДА 16 010 0000 СЧ
// ТЗНМД(М16)
// GENERATED/FROM-LST kanal.lst:1396 N_GEN 1328 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE kanal.be:1321 СОХРАНИТЬ В РЯОД
// COMMENT-SOURCE kanal.be:1322 ВЫЗОВ ПРКА
// COMMENT-SOURCE kanal.be:1323 ЗАГРУЗИТЬ ТЗНМД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010066300110230
    emit_word(W_0454, f);
    // --- WORD 0455 @ 020707 ---
// GENERATED/FROM-LST kanal.lst:1398 N_GEN 1329 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0455, f);
    // --- WORD 0456 @ 020710 ---
// GENERATED/FROM-LST kanal.lst:1399 N_GEN 1330 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST kanal.lst:1400 N_GEN 1331 КОМАНДА 10 000 0002 ЗП 2(М10)
// COMMENT-SOURCE kanal.be:1324 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1325 ПЕРЕВОД
// COMMENT-SOURCE kanal.be:1326 СБРОС РАУ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000340000002
    emit_word(W_0456, f);
    // --- WORD 0457 @ 020711 ---
// GENERATED/FROM-LST kanal.lst:1401 N_GEN 1332 КОМАНДА 00 010 0000 СЧ НОММЛ2
// GENERATED/FROM-LST kanal.lst:1402 N_GEN 1333 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ2=000607 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е36П25=000226 +extra 10000
// COMMENT-SOURCE kanal.be:1327 ЗАПИСАТЬ В 2-Е
// COMMENT-SOURCE kanal.be:1328 ЗАГРУЗИТЬ НОММЛ2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060700110226
    emit_word(W_0457, f);
    // --- WORD 0458 @ 020712 ---
// GENERATED/FROM-LST kanal.lst:1403 N_GEN 1334 КОМАНДА 00 005 0130  ВЧ    Е27
// GENERATED/FROM-LST kanal.lst:1404 N_GEN 1335 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE kanal.be:1329 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1330 ВЫЧЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005013000360070
    emit_word(W_0458, f);
    // --- WORD 0459 @ 020713 ---
// GENERATED/FROM-LST kanal.lst:1405 N_GEN 1336 КОМАНДА 10 015 0002 ИЛИ 2(М10)
// GENERATED/FROM-LST kanal.lst:1406 N_GEN 1337 КОМАНДА 10 000 0002 ЗП 2(М10)
// COMMENT-SOURCE kanal.be:1331 СДВИГ
// COMMENT-SOURCE kanal.be:1332 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015000240000002
    emit_word(W_0459, f);
    // --- WORD 0460 @ 020714 ---
// GENERATED/FROM-LST kanal.lst:1407 N_GEN 1338 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1408 N_GEN 1339 КОМАНДА 00 010 0000 СЧ НОММЛ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 00000
// COMMENT-SOURCE kanal.be:1333 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1334 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300100606
    emit_word(W_0460, f);
    // --- WORD 0461 @ 020715 ---
// GENERATED/FROM-LST kanal.lst:1409 N_GEN 1340 КОМАНДА 00 020 0000 СБР НАПРМГ
// GENERATED/FROM-LST kanal.lst:1410 N_GEN 1341 КОМАНДА 00 000 0000  ЗП    РЯОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/НАПРМГ=000234 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/РЯОД=073427 +extra 00000
// COMMENT-SOURCE kanal.be:1335 ЗАГРУЗИТЬ НОММЛ1
// COMMENT-SOURCE kanal.be:1336 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0020023401003427
    emit_word(W_0461, f);
    // --- WORD 0462 @ 020716 ---
// GENERATED/FROM-LST kanal.lst:1412 N_GEN 1342 КОМАНДА 03 31 0000 ПВ ПРКА(М3)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ПРКА=006527 +extra 00000
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000017106527
    emit_word(W_0462, f);
    // --- WORD 0463 @ 020717 ---
// GENERATED/FROM-LST kanal.lst:1413 N_GEN 1343 КОМАНДА 11 044 0001 УИИ М1(М11)
// GENERATED/FROM-LST kanal.lst:1414 N_GEN 1344 КОМАНДА 16 010 0000 СЧ
// ТЗНМД(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE kanal.be:1337 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1338 ВЫЗОВ ПРКА
// COMMENT-SOURCE kanal.be:1339 ВОССТАНОВИТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4444000170100663
    emit_word(W_0463, f);
    // --- WORD 0464 @ 020720 ---
// GENERATED/FROM-LST kanal.lst:1415 N_GEN 1345 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST kanal.lst:1416 N_GEN 1346 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE kanal.be:1340 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1341 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023067104634
    emit_word(W_0464, f);
    // --- WORD 0465 @ 020721 ---
// GENERATED/FROM-LST kanal.lst:1417 N_GEN 1347 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1342 ПЕРЕВОД
// COMMENT-SOURCE kanal.be:1343 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:1346 А130 – ПЕРЕДАЧА ТРАКТОВ МБ (ОБРАБОТКА Э121)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0700164402200000
    emit_word(W_0465, f);
    // === SECTION: А130 ===
    // --- WORD 0466 @ 020722 ---
// GENERATED/FROM-LST kanal.lst:1423 N_GEN 1352 КОМАНДА 00 011 0000 А130 И П37
// GENERATED/FROM-LST kanal.lst:1424 N_GEN 1353 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1348 ВЫДЕЛИТЬ НОМЕР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051524001757
    emit_word(W_0466, f);
    // --- WORD 0467 @ 020723 ---
// GENERATED/FROM-LST kanal.lst:1425 N_GEN 1354 КОМАНДА 00 010 0156 СЧ Е5
// ЗАХ.ТБД
// GENERATED/FROM-LST kanal.lst:1426 N_GEN 1355 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE kanal.be:1349 СОХРАНИТЬ В Р
// COMMENT-SOURCE kanal.be:1350 ЗАГРУЗИТЬ БИТ 5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015667104623
    emit_word(W_0467, f);
    // --- WORD 0468 @ 020724 ---
// GENERATED/FROM-LST kanal.lst:1427 N_GEN 1356 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST kanal.lst:1428 N_GEN 1357 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// COMMENT-SOURCE kanal.be:1351 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE kanal.be:1352 М16=М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4044001643166655
    emit_word(W_0468, f);
    // --- WORD 0469 @ 020725 ---
// GENERATED/FROM-LST kanal.lst:1429 N_GEN 1358 КОМАНДА 16 044 0010 УИИ М10(М16)
// GENERATED/FROM-LST kanal.lst:1430 N_GEN 1359 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:1353 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE kanal.be:1354 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044001002400003
    emit_word(W_0469, f);
    // --- WORD 0470 @ 020726 ---
// GENERATED/FROM-LST kanal.lst:1431 N_GEN 1360 КОМАНДА 05 22 01131 21131 МОДА
// ВБЦМБ
// GENERATED/FROM-LST kanal.lst:1432 N_GEN 1361 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE kanal.be:1355 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:1356 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620113177100000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 020727 ---
// GENERATED/FROM-LST kanal.lst:1433 N_GEN 1362 КОМАНДА 05 010 1210 21210 СЧ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1434 N_GEN 1363 КОМАНДА 10 000 0000  ЗП    (М10)
// COMMENT-SOURCE kanal.be:1357 ВЫЗОВ ВБЦМБ
// COMMENT-SOURCE kanal.be:1358 ЗАГРУЗИТЬ КОЛТР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410121040000000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 020730 ---
// GENERATED/FROM-LST kanal.lst:1435 N_GEN 1364 КОМАНДА 05 26 01077 21077 ПО
// ПЕРМБ1
// GENERATED/FROM-LST kanal.lst:1436 N_GEN 1365 КОМАНДА 00 036 0000 СДА 64-СДТ
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE kanal.be:1359 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:1360 ЕСЛИ 0 – ПЕРМБ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660107700360041
    emit_word(W_0472, f);
    // --- WORD 0473 @ 020731 ---
// GENERATED/FROM-LST kanal.lst:1437 N_GEN 1366 КОМАНДА 05 000 1210 21210 ЗП
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1438 N_GEN 1367 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE kanal.be:1361 СДВИГ
// COMMENT-SOURCE kanal.be:1362 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400121002402003
    emit_word(W_0473, f);
    // --- WORD 0474 @ 020732 ---
// GENERATED/FROM-LST kanal.lst:1439 N_GEN 1368 КОМАНДА 10 010 0000 СЧ
// ЯЧЧТР(М10)
// GENERATED/FROM-LST kanal.lst:1440 N_GEN 1369 КОМАНДА 05 012 1201 21201 НТЖ ДТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// COMMENT-SOURCE kanal.be:1363 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:1364 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010005224121201
    emit_word(W_0474, f);
    // --- WORD 0475 @ 020733 ---
// GENERATED/FROM-LST kanal.lst:1441 N_GEN 1370 КОМАНДА 05 013 1210 21210 СЛЦ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1442 N_GEN 1371 КОМАНДА 05 012 1201 21201 НТЖ ДТ
// COMMENT-SOURCE kanal.be:1365 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1366 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413121024121201
    emit_word(W_0475, f);
    // --- WORD 0476 @ 020734 ---
// GENERATED/FROM-LST kanal.lst:1443 N_GEN 1372 КОМАНДА 10 000 0000 ЗП
// ЯЧЧТР(М10)
// GENERATED/FROM-LST kanal.lst:1446 N_GEN 1373 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// COMMENT-SOURCE kanal.be:1367 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1368 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000005202400003
    emit_word(W_0476, f);
    // === SECTION: А1301 ===
    // --- WORD 0477 @ 020735 ---
// GENERATED/FROM-LST kanal.lst:1447 N_GEN 1374 КОМАНДА 05 010 1211 21211 А1301
// СЧ НАЧЦМБ
// GENERATED/FROM-LST kanal.lst:1448 N_GEN 1375 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:1369 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:1370 ЗАГРУЗИТЬ НАЧЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410121100110166
    emit_word(W_0477, f);
    // --- WORD 0478 @ 020736 ---
// GENERATED/FROM-LST kanal.lst:1449 N_GEN 1376 КОМАНДА 05 26 01077 21077 ПО
// ПЕРМБ1
// GENERATED/FROM-LST kanal.lst:1450 N_GEN 1377 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE kanal.be:1371 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1372 ЕСЛИ 0 – ПЕРМБ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660107700400011
    emit_word(W_0478, f);
    // --- WORD 0479 @ 020737 ---
// GENERATED/FROM-LST kanal.lst:1451 N_GEN 1378 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST kanal.lst:1452 N_GEN 1379 КОМАНДА 11 010 0000 СЧ
// ТБД-1(М11)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1373 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1374 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200244103777
    emit_word(W_0479, f);
    // --- WORD 0480 @ 020740 ---
// GENERATED/FROM-LST kanal.lst:1453 N_GEN 1380 КОМАНДА -  ПРЕ   1027
// GENERATED/FROM-LST kanal.lst:1454 N_GEN 1382 КОМАНДА 05 000 1211 21211 ЗП
// НАЧЦМБ
// COMMENT-SOURCE kanal.be:1375 ЧТЕНИЕ ТБД
// COMMENT-SOURCE kanal.be:1376 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200324001211
    emit_word(W_0480, f);
    // --- WORD 0481 @ 020741 ---
// GENERATED/FROM-LST kanal.lst:1455 N_GEN 1383 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST kanal.lst:1456 N_GEN 1384 КОМАНДА 00 012 0000  НТЖ   КДД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/КДД=003363 +extra 20000
// COMMENT-SOURCE kanal.be:1377 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1378 ЗАГРУЗИТЬ ВСЕЕД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016300123363
    emit_word(W_0481, f);
    // --- WORD 0482 @ 020742 ---
// GENERATED/FROM-LST kanal.lst:1457 N_GEN 1385 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST kanal.lst:1458 N_GEN 1386 КОМАНДА 11 011 0000 И ТБД-1(М11)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 10000
// COMMENT-SOURCE kanal.be:1379 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1380 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200244113777
    emit_word(W_0482, f);
    // --- WORD 0483 @ 020743 ---
// GENERATED/FROM-LST kanal.lst:1460 N_GEN 1388 КОМАНДА -  ПРЕ   3
// COMMENT-SOURCE kanal.be:1381 ПРИМЕНИТЬ
// COMMENT-SOURCE kanal.be:1382 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1383 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 4400377702400003
    emit_word(W_0483, f);
    // --- WORD 0484 @ 020744 ---
// GENERATED/FROM-LST kanal.lst:1461 N_GEN 1390 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST kanal.lst:1462 N_GEN 1391 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE kanal.be:1384 СБРОС М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000000420011
    emit_word(W_0484, f);
    // --- WORD 0485 @ 020745 ---
// GENERATED/FROM-LST kanal.lst:1463 N_GEN 1392 КОМАНДА 00 006 0000  ВЧОБ  АКТБД
// GENERATED/FROM-LST kanal.lst:1464 N_GEN 1393 КОМАНДА 11-25 00001 СЛИА
// ТБД-ТОП-1(М11)
// GENERATED/FROM-LST/N2 L: +КИТ/АКТБД=072354 +extra 60000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE kanal.be:1385 СЧИТАТЬ М11
// COMMENT-SOURCE kanal.be:1386 ВЫЧЕСТЬ АКТБД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0106235446501777
    emit_word(W_0485, f);
    // --- WORD 0486 @ 020746 ---
// GENERATED/FROM-LST kanal.lst:1465 N_GEN 1394 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1466 N_GEN 1395 КОМАНДА 05 27 00761 20761 ПЕ
// ВОП1
// COMMENT-SOURCE kanal.be:1387 +СМЕЩЕНИЕ
// COMMENT-SOURCE kanal.be:1388 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200326700761
    emit_word(W_0486, f);
    // --- WORD 0487 @ 020747 ---
// GENERATED/FROM-LST kanal.lst:1467 N_GEN 1396 КОМАНДА 11 25 0000 СЛИА
// ТОП-ТБД(М11)
// GENERATED/FROM-LST kanal.lst:1468 N_GEN 1397 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
// COMMENT-SOURCE kanal.be:1389 ЕСЛИ НЕ 0 – ВОП1
// COMMENT-SOURCE kanal.be:1390 +СМЕЩЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4657600000420011
    emit_word(W_0487, f);
    // --- WORD 0488 @ 020750 ---
// GENERATED/FROM-LST kanal.lst:1469 N_GEN 1398 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:1470 N_GEN 1399 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1391 СЧИТАТЬ
// COMMENT-SOURCE kanal.be:1392 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400175700110515
    emit_word(W_0488, f);
    // --- WORD 0489 @ 020751 ---
// GENERATED/FROM-LST kanal.lst:1471 N_GEN 1400 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:1472 N_GEN 1401 КОМАНДА 05 010 1757 21757 СЧ Р
// COMMENT-SOURCE kanal.be:1393 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1394 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001624101757
    emit_word(W_0489, f);
    // --- WORD 0490 @ 020752 ---
// GENERATED/FROM-LST kanal.lst:1473 N_GEN 1402 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST kanal.lst:1474 N_GEN 1403 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE kanal.be:1395 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:1396 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010500400011
    emit_word(W_0490, f);
    // === SECTION: .А1301 ===
    // --- WORD 0491 @ 020753 ---
// GENERATED/FROM-LST kanal.lst:1477 N_GEN 1406 КОМАНДА 00 005 0000 ВЧ ГРАНЬБ
// GENERATED/FROM-LST kanal.lst:1478 N_GEN 1407 КОМАНДА 05 27 00755 20755 ПЕ
// А1302
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРАНЬБ=003232 +extra 50000
// COMMENT-SOURCE kanal.be:1397 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1398 УСЛОВНАЯ КОМПИЛЯЦИЯ
// COMMENT-SOURCE kanal.be:1399 СДВИГ
// COMMENT-SOURCE kanal.be:1400 ЕСЛИ 0 – А1302
// COMMENT-SOURCE kanal.be:1401 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1402 МЕТКА
// COMMENT-SOURCE kanal.be:1403 ВЫЧЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005323226700755
    emit_word(W_0491, f);
    // === SECTION: .А1302 ===
    // --- WORD 0492 @ 020754 ---
// GENERATED/FROM-LST kanal.lst:1480 N_GEN 1409 КОМАНДА 12 24 00001 УИА 1(М12)
// ДИСК
// COMMENT-SOURCE kanal.be:1404 ЕСЛИ НЕ 0 – А1302
// COMMENT-SOURCE kanal.be:1405 МЕТКА
// COMMENT-SOURCE kanal.be:1406 М12=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000102200000
    emit_word(W_0492, f);
    // === SECTION: А1302 ===
    // --- WORD 0493 @ 020755 ---
// GENERATED/FROM-LST kanal.lst:1482 N_GEN 1410 КОМАНДА 16 010 0103 А1302 СЧ
// Е48(М16)
// GENERATED/FROM-LST kanal.lst:1483 N_GEN 1411 КОМАНДА 11 015 0000 ИЛИ
// ШЗНМБО(М11)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБО=001050 +extra 50000
// COMMENT-SOURCE kanal.be:1407 ЗАГРУЗИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010010344151050
    emit_word(W_0493, f);
    // --- WORD 0494 @ 020756 ---
// GENERATED/FROM-LST kanal.lst:1484 N_GEN 1412 КОМАНДА 11 000 0000 ЗП
// ШЗНМБО(М11)
// GENERATED/FROM-LST kanal.lst:1485 N_GEN 1413 КОМАНДА 12 010 0000 СЧ ТМБ(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE kanal.be:1408 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1409 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4400105050101130
    emit_word(W_0494, f);
    // --- WORD 0495 @ 020757 ---
// GENERATED/FROM-LST kanal.lst:1486 N_GEN 1414 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST kanal.lst:1487 N_GEN 1415 КОМАНДА 12 000 0000 ЗП ТМБ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE kanal.be:1410 ЗАГРУЗИТЬ ТМБ
// COMMENT-SOURCE kanal.be:1411 +1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013016250001130
    emit_word(W_0495, f);
    // === SECTION: ВРЕС1 ===
    // --- WORD 0496 @ 020760 ---
// GENERATED/FROM-LST kanal.lst:1488 N_GEN 1416 КОМАНДА 00 24 00003 ВРЕС1 УИА 3
// GENERATED/FROM-LST kanal.lst:1489 N_GEN 1417 КОМАНДА 05 30 00735 20735 ПБ
// А1301
// COMMENT-SOURCE kanal.be:1412 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1413 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000327000735
    emit_word(W_0496, f);
    // === SECTION: ВОП1 ===
    // --- WORD 0497 @ 020761 ---
// GENERATED/FROM-LST kanal.lst:1490 N_GEN 1418 КОМАНДА 00 042 0011 ВОП1 СЧИ М11
// GENERATED/FROM-LST kanal.lst:1491 N_GEN 1419 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1414 ПЕРЕХОД К А1301
// COMMENT-SOURCE kanal.be:1415 СЧИТАТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001100110515
    emit_word(W_0497, f);
    // --- WORD 0498 @ 020762 ---
// GENERATED/FROM-LST kanal.lst:1492 N_GEN 1420 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:1493 N_GEN 1421 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE kanal.be:1416 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1417 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600420011
    emit_word(W_0498, f);
    // --- WORD 0499 @ 020763 ---
// GENERATED/FROM-LST kanal.lst:1494 N_GEN 1422 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST kanal.lst:1495 N_GEN 1423 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE kanal.be:1418 СЧИТАТЬ
// COMMENT-SOURCE kanal.be:1419 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010500400011
    emit_word(W_0499, f);
    // --- WORD 0500 @ 020764 ---
// GENERATED/FROM-LST kanal.lst:1496 N_GEN 1424 КОМАНДА 11 010 0000 СЧ
// ТЗФСТР(М11)
// GENERATED/FROM-LST kanal.lst:1497 N_GEN 1425 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// COMMENT-SOURCE kanal.be:1420 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1421 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410103070120103
    emit_word(W_0500, f);
    // --- WORD 0501 @ 020765 ---
// GENERATED/FROM-LST kanal.lst:1498 N_GEN 1426 КОМАНДА 11 000 0000 ЗП
// ТЗФСТР(М11)
// GENERATED/FROM-LST kanal.lst:1499 N_GEN 1427 КОМАНДА 05 30 00760 20760 ПБ
// ВРЕС1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// COMMENT-SOURCE kanal.be:1422 СБРОСИТЬ БИТ
// COMMENT-SOURCE kanal.be:1423 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4400103027000760
    emit_word(W_0501, f);
    // === SECTION: А126 ===
    // --- WORD 0502 @ 020766 ---
// GENERATED/FROM-LST kanal.lst:1504 N_GEN 1432 КОМАНДА 00 011 0000 А126 И П777
// GENERATED/FROM-LST kanal.lst:1505 N_GEN 1433 КОМАНДА 05 000 1202 21202 ЗП
// ПРЕДТР
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE kanal.be:1424 ПЕРЕХОД К ВРЕС1
// COMMENT-SOURCE kanal.be:1427 А126 – ПРОВЕРКА ПРЕДЕЛА ТРАКТОВ
// COMMENT-SOURCE kanal.be:1429 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051624001202
    emit_word(W_0502, f);
    // --- WORD 0503 @ 020767 ---
// GENERATED/FROM-LST kanal.lst:1506 N_GEN 1434 КОМАНДА 01 22 0000 МОДА
// ЕСПОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:1507 N_GEN 1435 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:1430 СОХРАНИТЬ В ПРЕДТР
// COMMENT-SOURCE kanal.be:1431 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620011777100000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 020770 ---
// GENERATED/FROM-LST kanal.lst:1508 N_GEN 1436 КОМАНДА 11 010 0102 СЧ
// Е48-1(М11)
// GENERATED/FROM-LST kanal.lst:1511 N_GEN 1437 КОМАНДА 00 011 0000  И     ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 10000
// COMMENT-SOURCE kanal.be:1432 ВЫЗОВ ЕСПОД
// COMMENT-SOURCE kanal.be:1433 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410010200111357
    emit_word(W_0504, f);
    // --- WORD 0505 @ 020771 ---
// GENERATED/FROM-LST kanal.lst:1512 N_GEN 1438 КОМАНДА 05 27 00773 20773 ПЕ
// ОКЕЙ
// GENERATED/FROM-LST kanal.lst:1513 N_GEN 1439 КОМАНДА 00 010 0000  СЧ    ШКГР
// GENERATED/FROM-LST/N2 R: +ГРУППА/ШКГР=073032 +extra 00000
// COMMENT-SOURCE kanal.be:1434 ПРОВЕРИТЬ ОСПОД
// COMMENT-SOURCE kanal.be:1435 ЕСЛИ УСТАНОВЛЕН – ОКЕЙ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670077301103032
    emit_word(W_0505, f);
    // --- WORD 0506 @ 020772 ---
// GENERATED/FROM-LST kanal.lst:1514 N_GEN 1440 КОМАНДА 06 011 0102 И Е48-1(М6)
// GENERATED/FROM-LST kanal.lst:1515 N_GEN 1441 КОМАНДА 01 26 0000 ПО
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1436 ЗАГРУЗИТЬ ШКГР
// COMMENT-SOURCE kanal.be:1437 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3011010206601644
    emit_word(W_0506, f);
    // === SECTION: ОКЕЙ ===
    // --- WORD 0507 @ 020773 ---
// GENERATED/FROM-LST kanal.lst:1516 N_GEN 1442 КОМАНДА 10 010 0011 ОКЕЙ СЧ
// 9(М10)
// GENERATED/FROM-LST kanal.lst:1517 N_GEN 1443 КОМАНДА 11 044 0013 УИИ М13(М11)
// COMMENT-SOURCE kanal.be:1438 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE kanal.be:1439 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001144440013
    emit_word(W_0507, f);
    // --- WORD 0508 @ 020774 ---
// GENERATED/FROM-LST kanal.lst:1518 N_GEN 1444 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST kanal.lst:1519 N_GEN 1445 КОМАНДА 05 26 01025 21025 ПО
// ПЕРМБ
// COMMENT-SOURCE kanal.be:1440 М13=М11
// COMMENT-SOURCE kanal.be:1441 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014426601025
    emit_word(W_0508, f);
    // --- WORD 0509 @ 020775 ---
// GENERATED/FROM-LST kanal.lst:1521 N_GEN 1447 КОМАНДА 10 010 0011 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:1522 N_GEN 1448 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE kanal.be:1442 ЕСЛИ 0 – ПЕРМБ
// COMMENT-SOURCE kanal.be:1443 ПЕРЕДАЧА ТРАКТОВ
// COMMENT-SOURCE kanal.be:1444 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010001100110516
    emit_word(W_0509, f);
    // --- WORD 0510 @ 020776 ---
// GENERATED/FROM-LST kanal.lst:1523 N_GEN 1449 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:1524 N_GEN 1450 КОМАНДА 00 036 0000 СДА 64-СДТ
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE kanal.be:1445 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1446 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400175700360041
    emit_word(W_0510, f);
    // --- WORD 0511 @ 020777 ---
// GENERATED/FROM-LST kanal.lst:1525 N_GEN 1451 КОМАНДА 05 000 1210 21210 ЗП
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1526 N_GEN 1452 КОМАНДА 10 044 0015 УИИ М15(М10)
// COMMENT-SOURCE kanal.be:1447 СДВИГ
// COMMENT-SOURCE kanal.be:1448 СОХРАНИТЬ В КОЛТР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400121040440015
    emit_word(W_0511, f);
    // --- WORD 0512 @ 021000 ---
// GENERATED/FROM-LST kanal.lst:1527 N_GEN 1453 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST kanal.lst:1528 N_GEN 1454 КОМАНДА 10 010 0011 СЧ 9(М10)
// COMMENT-SOURCE kanal.be:1449 М15=М10
// COMMENT-SOURCE kanal.be:1450 М16=М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001640100011
    emit_word(W_0512, f);
    // --- WORD 0513 @ 021001 ---
// GENERATED/FROM-LST kanal.lst:1529 N_GEN 1455 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST kanal.lst:1530 N_GEN 1456 КОМАНДА 05 26 01003 21003 ПО
// ПЕРТР
// COMMENT-SOURCE kanal.be:1451 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1452 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014526601003
    emit_word(W_0513, f);
    // --- WORD 0514 @ 021002 ---
// GENERATED/FROM-LST kanal.lst:1531 N_GEN 1457 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/FROM-LST kanal.lst:1532 N_GEN 1458 КОМАНДА 10 044 0016 УИИ М16(М10)
// COMMENT-SOURCE kanal.be:1453 ЕСЛИ 0 – ПЕРТР
// COMMENT-SOURCE kanal.be:1454 М15=М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001540440016
    emit_word(W_0514, f);
    // === SECTION: ПЕРТР ===
    // --- WORD 0515 @ 021003 ---
// GENERATED/FROM-LST kanal.lst:1533 N_GEN 1459 КОМАНДА 15 010 0000 ПЕРТР СЧ
// ЯЧЧТР(М15)
// GENERATED/FROM-LST kanal.lst:1534 N_GEN 1460 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE kanal.be:1455 М16=М10
// COMMENT-SOURCE kanal.be:1456 ЗАГРУЗИТЬ ЯЧЧТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410005200360137
    emit_word(W_0515, f);
    // --- WORD 0516 @ 021004 ---
// GENERATED/FROM-LST kanal.lst:1535 N_GEN 1461 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kanal.lst:1536 N_GEN 1462 КОМАНДА 05 013 1757 21757 СЛЦ Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kanal.be:1457 СДВИГ
// COMMENT-SOURCE kanal.be:1458 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023124131757
    emit_word(W_0516, f);
    // --- WORD 0517 @ 021005 ---
// GENERATED/FROM-LST kanal.lst:1537 N_GEN 1463 КОМАНДА 00 006 0151  ВЧОБ  Е10
// GENERATED/FROM-LST kanal.lst:1538 N_GEN 1464 КОМАНДА 05 26 01007 21007 ПО
// ПЕРТР1
// COMMENT-SOURCE kanal.be:1459 СЛОЖИТЬ
// COMMENT-SOURCE kanal.be:1460 ВЫЧЕСТЬ Е10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006015126601007
    emit_word(W_0517, f);
    // --- WORD 0518 @ 021006 ---
// GENERATED/FROM-LST kanal.lst:1539 N_GEN 1465 КОМАНДА 00 010 0104 СЧ Е47 НЕТ
// НУЖНОГО КОЛ. ТРАКТОВ , КОД ОШИБКИ
// GENERATED/FROM-LST kanal.lst:1540 N_GEN 1466 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1461 ЕСЛИ 0 – ПЕРТР1
// COMMENT-SOURCE kanal.be:1462 КОД ОШИБКИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010407001644
    emit_word(W_0518, f);
    // === SECTION: ПЕРТР1 ===
    // --- WORD 0519 @ 021007 ---
// GENERATED/FROM-LST kanal.lst:1541 N_GEN 1467 КОМАНДА 16 010 0000 ПЕРТР1 СЧ
// ЯЧТР(М16)
// GENERATED/FROM-LST kanal.lst:1542 N_GEN 1468 КОМАНДА 05 011 1200 21200 И
// ДЛЯТР
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1463 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:1464 ЗАГРУЗИТЬ ЯЧТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010005124111200
    emit_word(W_0519, f);
    // --- WORD 0520 @ 021010 ---
// GENERATED/FROM-LST kanal.lst:1543 N_GEN 1469 КОМАНДА 05 013 1210 21210 СЛЦ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1544 N_GEN 1470 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE kanal.be:1465 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1466 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2413121000360137
    emit_word(W_0520, f);
    // --- WORD 0521 @ 021011 ---
// GENERATED/FROM-LST kanal.lst:1545 N_GEN 1471 КОМАНДА 05 006 1202 21202 ВЧОБ
// ПРЕДТР
// GENERATED/FROM-LST kanal.lst:1546 N_GEN 1472 КОМАНДА 05 26 01013 21013 ПО
// ПЕРТР2
// COMMENT-SOURCE kanal.be:1467 СДВИГ
// COMMENT-SOURCE kanal.be:1468 СРАВНИТЬ С ПРЕДЕЛОМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2406120226601013
    emit_word(W_0521, f);
    // --- WORD 0522 @ 021012 ---
// GENERATED/FROM-LST kanal.lst:1547 N_GEN 1473 КОМАНДА 00 010 0105 СЧ Е46 КОЛ.
// ТРАКТОВ >ПРЕДЕЛ , КОД ОШИБКИ
// GENERATED/FROM-LST kanal.lst:1548 N_GEN 1474 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1469 ЕСЛИ 0 – ПЕРТР2
// COMMENT-SOURCE kanal.be:1470 КОД ОШИБКИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010507001644
    emit_word(W_0522, f);
    // === SECTION: ПЕРТР2 ===
    // --- WORD 0523 @ 021013 ---
// GENERATED/FROM-LST kanal.lst:1549 N_GEN 1475 КОМАНДА 00 24 02003 ПЕРТР2 УИА
// 1027
// GENERATED/FROM-LST kanal.lst:1550 N_GEN 1476 КОМАНДА 15 010 0000 СЧ ЯЧТР(М15)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1471 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:1472 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200364100051
    emit_word(W_0523, f);
    // --- WORD 0524 @ 021014 ---
// GENERATED/FROM-LST kanal.lst:1551 N_GEN 1477 КОМАНДА 05 012 1200 21200 НТЖ
// ДЛЯТР
// GENERATED/FROM-LST kanal.lst:1552 N_GEN 1478 КОМАНДА 05 013 1210 21210 СЛЦ
// КОЛТР
// COMMENT-SOURCE kanal.be:1473 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1474 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2412120024131210
    emit_word(W_0524, f);
    // --- WORD 0525 @ 021015 ---
// GENERATED/FROM-LST kanal.lst:1553 N_GEN 1479 КОМАНДА 05 012 1200 21200 НТЖ
// ДЛЯТР
// GENERATED/FROM-LST kanal.lst:1554 N_GEN 1480 КОМАНДА 15 000 0000 ЗП ЯЧТР(М15)
// ТР В ПАСП
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1475 СЛОЖИТЬ
// COMMENT-SOURCE kanal.be:1476 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2412120064000051
    emit_word(W_0525, f);
    // --- WORD 0526 @ 021016 ---
// GENERATED/FROM-LST kanal.lst:1555 N_GEN 1481 КОМАНДА 05 010 1210 21210 СЧ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1556 N_GEN 1482 КОМАНДА 15 013 0000 СЛЦ
// ЯЧЧТР(М15)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧЧТР=000052 +extra 30000
// COMMENT-SOURCE kanal.be:1477 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1478 ЗАГРУЗИТЬ КОЛТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410121064130052
    emit_word(W_0526, f);
    // --- WORD 0527 @ 021017 ---
// GENERATED/FROM-LST kanal.lst:1557 N_GEN 1483 КОМАНДА 15 000 0000 ЗП
// ЯЧЧТР(М15) ОСТ ТРАК В ОБР КОДЕ ОТД З , СОХРАНИТЬ
// GENERATED/FROM-LST kanal.lst:1558 N_GEN 1484 КОМАНДА 16 010 0000 СЧ ЯЧТР(М16)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1479 СЛОЖИТЬ
// COMMENT-SOURCE kanal.be:1480 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400005270100051
    emit_word(W_0527, f);
    // --- WORD 0528 @ 021020 ---
// GENERATED/FROM-LST kanal.lst:1559 N_GEN 1485 КОМАНДА 05 013 1210 21210 СЛЦ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1560 N_GEN 1486 КОМАНДА 16 000 0000 ЗП ЯЧТР(М16)
// +ТРАК В ПАСП ПРИН ЗАД , СОХРАНИТЬ
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1481 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1482 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2413121070000051
    emit_word(W_0528, f);
    // --- WORD 0529 @ 021021 ---
// GENERATED/FROM-LST kanal.lst:1561 N_GEN 1487 КОМАНДА 16 010 0000 СЧ
// ЯЧЧТР(М16)
// GENERATED/FROM-LST kanal.lst:1562 N_GEN 1488 КОМАНДА 05 012 1201 21201 НТЖ ДТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// COMMENT-SOURCE kanal.be:1483 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1484 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010005224121201
    emit_word(W_0529, f);
    // --- WORD 0530 @ 021022 ---
// GENERATED/FROM-LST kanal.lst:1563 N_GEN 1489 КОМАНДА 05 013 1210 21210 СЛЦ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1564 N_GEN 1490 КОМАНДА 05 012 1201 21201 НТЖ ДТ
// COMMENT-SOURCE kanal.be:1485 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1486 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413121024121201
    emit_word(W_0530, f);
    // --- WORD 0531 @ 021023 ---
// GENERATED/FROM-LST kanal.lst:1565 N_GEN 1491 КОМАНДА 16 000 0000 ЗП
// ЯЧЧТР(М16) +ТРАК В ОБР КОДЕ ПРИН З , СОХРАНИТЬ
// GENERATED/FROM-LST kanal.lst:1566 N_GEN 1492 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// COMMENT-SOURCE kanal.be:1487 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1488 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000005202400003
    emit_word(W_0531, f);
    // --- WORD 0532 @ 021024 ---
// GENERATED/FROM-LST kanal.lst:1567 N_GEN 1493 КОМАНДА 00 010 0106  СЧ    Е45
// GENERATED/FROM-LST kanal.lst:1568 N_GEN 1494 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1489 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:1490 КОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010607001644
    emit_word(W_0532, f);
    // === SECTION: ПЕРМБ ===
    // --- WORD 0533 @ 021025 ---
// GENERATED/FROM-LST kanal.lst:1573 N_GEN 1499 КОМАНДА 10 010 0011 ПЕРМБ СЧ
// 9(М10)
// GENERATED/FROM-LST kanal.lst:1576 N_GEN 1500 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1491 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:1494 ПЕРМБ – ПЕРЕДАЧА ТРАКТОВ МБ (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE kanal.be:1496 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010001100110515
    emit_word(W_0533, f);
    // --- WORD 0534 @ 021026 ---
// GENERATED/FROM-LST kanal.lst:1577 N_GEN 1501 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:1578 N_GEN 1502 КОМАНДА 00 010 0156  СЧ    Е5
// COMMENT-SOURCE kanal.be:1497 ВЫДЕЛИТЬ НОМЕР МБ
// COMMENT-SOURCE kanal.be:1498 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175700100156
    emit_word(W_0534, f);
    // --- WORD 0535 @ 021027 ---
// GENERATED/FROM-LST kanal.lst:1580 N_GEN 1503 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104623
    emit_word(W_0535, f);
    // --- WORD 0536 @ 021030 ---
// GENERATED/FROM-LST kanal.lst:1581 N_GEN 1504 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST kanal.lst:1582 N_GEN 1505 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// COMMENT-SOURCE kanal.be:1499 ЗАГРУЗИТЬ БИТ 5
// COMMENT-SOURCE kanal.be:1500 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE kanal.be:1501 М16=М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4044001643166655
    emit_word(W_0536, f);
    // --- WORD 0537 @ 021031 ---
// GENERATED/FROM-LST kanal.lst:1583 N_GEN 1506 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:1584 N_GEN 1507 КОМАНДА 16 044 0010 УИИ М10(М16)
// COMMENT-SOURCE kanal.be:1502 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE kanal.be:1503 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000370440010
    emit_word(W_0537, f);
    // --- WORD 0538 @ 021032 ---
// GENERATED/FROM-LST kanal.lst:1585 N_GEN 1508 КОМАНДА 05 22 01131 21131 МОДА
// ВБЦМБ
// GENERATED/FROM-LST kanal.lst:1586 N_GEN 1509 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE kanal.be:1504 ВОССТАНОВИТЬ
// COMMENT-SOURCE kanal.be:1505 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620113177100000
    emit_word(W_0538, f);
    // --- WORD 0539 @ 021033 ---
// GENERATED/FROM-LST kanal.lst:1587 N_GEN 1510 КОМАНДА 05 010 1210 21210 СЧ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1588 N_GEN 1511 КОМАНДА 10 000 0000  ЗП    (М10)
// COMMENT-SOURCE kanal.be:1506 ВЫЗОВ ВБЦМБ
// COMMENT-SOURCE kanal.be:1507 ЗАГРУЗИТЬ КОЛТР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410121040000000
    emit_word(W_0539, f);
    // --- WORD 0540 @ 021034 ---
// GENERATED/FROM-LST kanal.lst:1589 N_GEN 1512 КОМАНДА 05 010 1211 21211 СЧ
// НАЧЦМБ
// GENERATED/FROM-LST kanal.lst:1590 N_GEN 1513 КОМАНДА 05 000 1203 21203 ЗП РАБ
// COMMENT-SOURCE kanal.be:1508 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:1509 ЗАГРУЗИТЬ НАЧЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410121124001203
    emit_word(W_0540, f);
    // --- WORD 0541 @ 021035 ---
// GENERATED/FROM-LST kanal.lst:1591 N_GEN 1514 КОМАНДА 05 010 1212 21212 СЧ
// КОНЦМБ
// GENERATED/FROM-LST kanal.lst:1592 N_GEN 1515 КОМАНДА 05 000 1204 21204 ЗП
// РАБ1
// COMMENT-SOURCE kanal.be:1510 СОХРАНИТЬ В РАБ
// COMMENT-SOURCE kanal.be:1511 ЗАГРУЗИТЬ КОНЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410121224001204
    emit_word(W_0541, f);
    // --- WORD 0542 @ 021036 ---
// GENERATED/FROM-LST kanal.lst:1593 N_GEN 1516 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST kanal.lst:1594 N_GEN 1517 КОМАНДА 00 037 0003  РЖА   3
// COMMENT-SOURCE kanal.be:1512 СОХРАНИТЬ В РАБ1
// COMMENT-SOURCE kanal.be:1513 М16=М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001600370003
    emit_word(W_0542, f);
    // --- WORD 0543 @ 021037 ---
// GENERATED/FROM-LST kanal.lst:1595 N_GEN 1518 КОМАНДА 05 22 01131 21131 МОДА
// ВБЦМБ
// GENERATED/FROM-LST kanal.lst:1596 N_GEN 1519 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE kanal.be:1514 СБРОС РАУ
// COMMENT-SOURCE kanal.be:1515 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620113177100000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 021040 ---
// GENERATED/FROM-LST kanal.lst:1597 N_GEN 1520 КОМАНДА 05 010 1210 21210 СЧ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1598 N_GEN 1521 КОМАНДА 00 036 0072  СДА   64-6
// COMMENT-SOURCE kanal.be:1516 ВЫЗОВ ВБЦМБ
// COMMENT-SOURCE kanal.be:1517 ЗАГРУЗИТЬ КОЛТР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410121000360072
    emit_word(W_0544, f);
    // --- WORD 0545 @ 021041 ---
// GENERATED/FROM-LST kanal.lst:1599 N_GEN 1522 КОМАНДА 00 015 0106  ИЛИ   Е45
// GENERATED/FROM-LST kanal.lst:1600 N_GEN 1523 КОМАНДА 10 015 0000  ИЛИ   (М10)
// COMMENT-SOURCE kanal.be:1518 СДВИГ
// COMMENT-SOURCE kanal.be:1519 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010640150000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 021042 ---
// GENERATED/FROM-LST kanal.lst:1601 N_GEN 1524 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST kanal.lst:1602 N_GEN 1525 КОМАНДА 10 044 0015 УИИ М15(М10)
// В М16 УЖЕ М12 , М15=М10
// COMMENT-SOURCE kanal.be:1520 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1521 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000040440015
    emit_word(W_0546, f);
    // --- WORD 0547 @ 021043 ---
// GENERATED/FROM-LST kanal.lst:1603 N_GEN 1526 КОМАНДА 10 044 0011 УИИ М11(М10)
// GENERATED/FROM-LST kanal.lst:1604 N_GEN 1527 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE kanal.be:1522 М15=М10
// COMMENT-SOURCE kanal.be:1523 М11=М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4044001100110172
    emit_word(W_0547, f);
    // --- WORD 0548 @ 021044 ---
// GENERATED/FROM-LST kanal.lst:1605 N_GEN 1528 КОМАНДА 05 005 1210 21210 ВЧ
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1606 N_GEN 1529 КОМАНДА 05 26 01047 21047 ПО
// ПЕРГП М10>М15
// COMMENT-SOURCE kanal.be:1524 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1525 ВЫЧЕСТЬ КОЛТР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2405121026601047
    emit_word(W_0548, f);
    // --- WORD 0549 @ 021045 ---
// GENERATED/FROM-LST kanal.lst:1607 N_GEN 1530 КОМАНДА 00 007 0000  ВЧАБ  0
// GENERATED/FROM-LST kanal.lst:1608 N_GEN 1531 КОМАНДА 15 044 0017 УИИ М17(М15)
// COMMENT-SOURCE kanal.be:1526 ЕСЛИ 0 – ПЕРГП
// COMMENT-SOURCE kanal.be:1527 АБСОЛЮТНОЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0007000064440017
    emit_word(W_0549, f);
    // --- WORD 0550 @ 021046 ---
// GENERATED/FROM-LST kanal.lst:1609 N_GEN 1532 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST kanal.lst:1610 N_GEN 1533 КОМАНДА 17 044 0016 УИИ М16(М17)
// COMMENT-SOURCE kanal.be:1528 М17=М15
// COMMENT-SOURCE kanal.be:1529 М15=М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044001574440016
    emit_word(W_0550, f);
    // === SECTION: ПЕРГП ===
    // --- WORD 0551 @ 021047 ---
// GENERATED/FROM-LST kanal.lst:1611 N_GEN 1534 КОМАНДА 00 036 0000 ПЕРГП СДА
// 64-СДТ
// GENERATED/FROM-LST kanal.lst:1612 N_GEN 1535 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE kanal.be:1530 М16=М17
// COMMENT-SOURCE kanal.be:1531 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036004124001757
    emit_word(W_0551, f);
    // --- WORD 0552 @ 021050 ---
// GENERATED/FROM-LST kanal.lst:1613 N_GEN 1536 КОМАНДА 16 010 0000 СЧ ЯЧТР(М16)
// GENERATED/FROM-LST kanal.lst:1614 N_GEN 1537 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1532 СОХРАНИТЬ В Р
// COMMENT-SOURCE kanal.be:1533 ЗАГРУЗИТЬ ЯЧТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010005102402003
    emit_word(W_0552, f);
    // --- WORD 0553 @ 021051 ---
// GENERATED/FROM-LST kanal.lst:1615 N_GEN 1538 КОМАНДА 05 011 1200 21200 И
// ДЛЯТР
// GENERATED/FROM-LST kanal.lst:1616 N_GEN 1539 КОМАНДА 05 013 1757 21757 СЛЦ Р
// COMMENT-SOURCE kanal.be:1534 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:1535 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2411120024131757
    emit_word(W_0553, f);
    // --- WORD 0554 @ 021052 ---
// GENERATED/FROM-LST kanal.lst:1617 N_GEN 1540 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/FROM-LST kanal.lst:1618 N_GEN 1541 КОМАНДА 05 006 1202 21202 ВЧОБ
// ПРЕДТР
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE kanal.be:1536 СЛОЖИТЬ
// COMMENT-SOURCE kanal.be:1537 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013724061202
    emit_word(W_0554, f);
    // --- WORD 0555 @ 021053 ---
// GENERATED/FROM-LST kanal.lst:1619 N_GEN 1542 КОМАНДА 05 26 01057 21057 ПО
// КОРПАС
// GENERATED/FROM-LST kanal.lst:1620 N_GEN 1543 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:1538 СРАВНИТЬ С ПРЕДЕЛОМ
// COMMENT-SOURCE kanal.be:1539 ЕСЛИ 0 – КОРПАС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660105740100000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 021054 ---
// GENERATED/FROM-LST kanal.lst:1621 N_GEN 1544 КОМАНДА 00 012 0106  НТЖ   Е45
// GENERATED/FROM-LST kanal.lst:1622 N_GEN 1545 КОМАНДА 00 015 0105 ИЛИ Е46
// КОЛ.ТР>ПРЕДЕЛ
// COMMENT-SOURCE kanal.be:1540 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1541 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012010600150105
    emit_word(W_0556, f);
    // --- WORD 0557 @ 021055 ---
// GENERATED/FROM-LST kanal.lst:1623 N_GEN 1546 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST kanal.lst:1624 N_GEN 1547 КОМАНДА 12 044 0011 УИИ М11(М12)
// COMMENT-SOURCE kanal.be:1542 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:1543 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000050440011
    emit_word(W_0557, f);
    // --- WORD 0558 @ 021056 ---
// GENERATED/FROM-LST kanal.lst:1625 N_GEN 1548 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/FROM-LST kanal.lst:1626 N_GEN 1549 КОМАНДА 05 30 01063 21063 ПБ
// ПЕРМБО
// COMMENT-SOURCE kanal.be:1544 М11=М12
// COMMENT-SOURCE kanal.be:1545 М12=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001227001063
    emit_word(W_0558, f);
    // === SECTION: КОРПАС ===
    // --- WORD 0559 @ 021057 ---
// GENERATED/FROM-LST kanal.lst:1627 N_GEN 1550 КОМАНДА 15 010 0000 КОРПАС СЧ
// ЯЧТР(М15)
// GENERATED/FROM-LST kanal.lst:1628 N_GEN 1551 КОМАНДА 05 012 1200 21200 НТЖ
// ДЛЯТР
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1546 ПЕРЕХОД К ПЕРМБО
// COMMENT-SOURCE kanal.be:1547 ЗАГРУЗИТЬ ЯЧТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410005124121200
    emit_word(W_0559, f);
    // --- WORD 0560 @ 021060 ---
// GENERATED/FROM-LST kanal.lst:1629 N_GEN 1552 КОМАНДА 05 013 1757 21757 СЛЦ Р
// GENERATED/FROM-LST kanal.lst:1630 N_GEN 1553 КОМАНДА 05 012 1200 21200 НТЖ
// ДЛЯТР
// COMMENT-SOURCE kanal.be:1548 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1549 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413175724121200
    emit_word(W_0560, f);
    // --- WORD 0561 @ 021061 ---
// GENERATED/FROM-LST kanal.lst:1631 N_GEN 1554 КОМАНДА 15 000 0000 ЗП ЯЧТР(М15)
// GENERATED/FROM-LST kanal.lst:1632 N_GEN 1555 КОМАНДА 16 010 0000 СЧ ЯЧТР(М16)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1550 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1551 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400005170100051
    emit_word(W_0561, f);
    // --- WORD 0562 @ 021062 ---
// GENERATED/FROM-LST kanal.lst:1633 N_GEN 1556 КОМАНДА 05 013 1757 21757 СЛЦ Р
// GENERATED/FROM-LST kanal.lst:1634 N_GEN 1557 КОМАНДА 16 000 0000 ЗП ЯЧТР(М16)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1552 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1553 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2413175770000051
    emit_word(W_0562, f);
    // === SECTION: ПЕРМБО ===
    // --- WORD 0563 @ 021063 ---
// GENERATED/FROM-LST kanal.lst:1635 N_GEN 1558 КОМАНДА 00 24 00003 ПЕРМБО УИА 3
// GENERATED/FROM-LST kanal.lst:1636 N_GEN 1559 КОМАНДА 05 010 1210 21210 СЧ
// КОЛТР
// COMMENT-SOURCE kanal.be:1554 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1555 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000324101210
    emit_word(W_0563, f);
    // --- WORD 0564 @ 021064 ---
// GENERATED/FROM-LST kanal.lst:1637 N_GEN 1560 КОМАНДА 05 26 01070 21070 ПО
// ПЕРПЗ
// GENERATED/FROM-LST kanal.lst:1638 N_GEN 1561 КОМАНДА 11 044 0016 УИИ М16(М11)
// COMMENT-SOURCE kanal.be:1556 ЗАГРУЗИТЬ КОЛТР
// COMMENT-SOURCE kanal.be:1557 ЕСЛИ 0 – ПЕРПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660107044440016
    emit_word(W_0564, f);
    // --- WORD 0565 @ 021065 ---
// GENERATED/FROM-LST kanal.lst:1641 N_GEN 1562 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST kanal.lst:1642 N_GEN 1563 КОМАНДА 05 22 01104 21104 МОДА
// ИСПНЗ
// COMMENT-SOURCE kanal.be:1558 М16=М11
// COMMENT-SOURCE kanal.be:1559 СЧИТАТЬ М6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000626201104
    emit_word(W_0565, f);
    // --- WORD 0566 @ 021066 ---
// GENERATED/FROM-LST kanal.lst:1644 N_GEN 1564 КОМАНДА 17 31 00000 ПВ (М17)
// ПЕР.ТР.МБ В ГЗ
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0566, f);
    // --- WORD 0567 @ 021067 ---
// GENERATED/FROM-LST kanal.lst:1645 N_GEN 1565 КОМАНДА 05 22 01115 21115 МОДА
// КОРЦЗД
// GENERATED/FROM-LST kanal.lst:1646 N_GEN 1566 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE kanal.be:1560 АДРЕС
// COMMENT-SOURCE kanal.be:1561 ВЫЗОВ
// COMMENT-SOURCE kanal.be:1562 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620111577100000
    emit_word(W_0567, f);
    // === SECTION: ПЕРПЗ ===
    // --- WORD 0568 @ 021070 ---
// GENERATED/FROM-LST kanal.lst:1647 N_GEN 1567 КОМАНДА 05 010 1203 21203 ПЕРПЗ
// СЧ РАБ
// GENERATED/FROM-LST kanal.lst:1648 N_GEN 1568 КОМАНДА 05 000 1211 21211 ЗП
// НАЧЦМБ
// COMMENT-SOURCE kanal.be:1563 ВЫЗОВ
// COMMENT-SOURCE kanal.be:1564 ЗАГРУЗИТЬ РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120324001211
    emit_word(W_0568, f);
    // --- WORD 0569 @ 021071 ---
// GENERATED/FROM-LST kanal.lst:1649 N_GEN 1569 КОМАНДА 05 010 1204 21204 СЧ
// РАБ1
// GENERATED/FROM-LST kanal.lst:1650 N_GEN 1570 КОМАНДА 05 000 1212 21212 ЗП
// КОНЦМБ
// COMMENT-SOURCE kanal.be:1565 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1566 ЗАГРУЗИТЬ РАБ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120424001212
    emit_word(W_0569, f);
    // --- WORD 0570 @ 021072 ---
// GENERATED/FROM-LST kanal.lst:1651 N_GEN 1571 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST kanal.lst:1652 N_GEN 1572 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:1567 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1568 М16=М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001640100000
    emit_word(W_0570, f);
    // --- WORD 0571 @ 021073 ---
// GENERATED/FROM-LST kanal.lst:1653 N_GEN 1573 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST kanal.lst:1654 N_GEN 1574 КОМАНДА 05 26 01077 21077 ПО
// ПЕРМБ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE kanal.be:1569 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1570 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017226601077
    emit_word(W_0571, f);
    // --- WORD 0572 @ 021074 ---
// GENERATED/FROM-LST kanal.lst:1655 N_GEN 1575 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST kanal.lst:1656 N_GEN 1576 КОМАНДА 05 22 01104 21104 МОДА
// ИСПНЗ
// COMMENT-SOURCE kanal.be:1571 ЕСЛИ 0 – ПЕРМБ1
// COMMENT-SOURCE kanal.be:1572 СЧИТАТЬ М13
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001326201104
    emit_word(W_0572, f);
    // --- WORD 0573 @ 021075 ---
// GENERATED/FROM-LST kanal.lst:1658 N_GEN 1577 КОМАНДА 17 31 00000 ПВ (М17)
// ПЕР.ТР.МБ В ПЗ
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 021076 ---
// GENERATED/FROM-LST kanal.lst:1659 N_GEN 1578 КОМАНДА 05 22 01115 21115 МОДА
// КОРЦЗД
// GENERATED/FROM-LST kanal.lst:1660 N_GEN 1579 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE kanal.be:1573 АДРЕС
// COMMENT-SOURCE kanal.be:1574 ВЫЗОВ
// COMMENT-SOURCE kanal.be:1575 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620111577100000
    emit_word(W_0574, f);
    // === SECTION: ПЕРМБ1 ===
    // --- WORD 0575 @ 021077 ---
// GENERATED/FROM-LST kanal.lst:1661 N_GEN 1580 КОМАНДА 00 010 0156 ПЕРМБ1 СЧ Е5
// GENERATED/FROM-LST kanal.lst:1662 N_GEN 1581 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE kanal.be:1576 ВЫЗОВ
// COMMENT-SOURCE kanal.be:1577 ЗАГРУЗИТЬ БИТ 5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0575, f);
    // --- WORD 0576 @ 021100 ---
// GENERATED/FROM-LST kanal.lst:1664 N_GEN 1583 КОМАНДА 10 010 0000 СЧ
// ЯЧЧТР(М10)
// GENERATED/FROM-LST kanal.lst:1665 N_GEN 1584 КОМАНДА 00 036 0000 СДА 64+СДТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// COMMENT-SOURCE kanal.be:1578 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE kanal.be:1579 МЕТКА
// COMMENT-SOURCE kanal.be:1580 ЗАГРУЗИТЬ ЯЧЧТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010005200360137
    emit_word(W_0576, f);
    // --- WORD 0577 @ 021101 ---
// GENERATED/FROM-LST kanal.lst:1666 N_GEN 1585 КОМАНДА 00 012 0000  НТЖ   П1777
// GENERATED/FROM-LST kanal.lst:1667 N_GEN 1586 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 20000
// COMMENT-SOURCE kanal.be:1581 СДВИГ
// COMMENT-SOURCE kanal.be:1582 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012023100130162
    emit_word(W_0577, f);
    // --- WORD 0578 @ 021102 ---
// GENERATED/FROM-LST kanal.lst:1668 N_GEN 1587 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kanal.lst:1669 N_GEN 1588 КОМАНДА 10 000 0010 ЗП 8(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kanal.be:1583 +1
// COMMENT-SOURCE kanal.be:1584 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023140000010
    emit_word(W_0578, f);
    // --- WORD 0579 @ 021103 ---
// GENERATED/FROM-LST kanal.lst:1670 N_GEN 1589 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:1671 N_GEN 1590 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1585 ЗАПИСАТЬ В 8-Е
// COMMENT-SOURCE kanal.be:1586 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000007001644
    emit_word(W_0579, f);
    // === SECTION: ИСПНЗ ===
    // --- WORD 0580 @ 021104 ---
// GENERATED/FROM-LST kanal.lst:1676 N_GEN 1595 КОМАНДА 05 23 01211 21211 ИСПНЗ
// МОД НАЧЦМБ
// GENERATED/FROM-LST kanal.lst:1677 N_GEN 1596 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE kanal.be:1587 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:1590 ИСПНЗ – ИСПОЛНЕНИЕ ПЕРЕНОСА ТРАКТОВ МБ
// COMMENT-SOURCE kanal.be:1592 АДРЕС НАЧЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2630121166400000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 021105 ---
// GENERATED/FROM-LST kanal.lst:1678 N_GEN 1597 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST kanal.lst:1679 N_GEN 1598 КОМАНДА 05 000 1205 21205 ЗП
// ПОСОСТ
// COMMENT-SOURCE kanal.be:1593 М15=НАЧЦМБ
// COMMENT-SOURCE kanal.be:1594 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002724001205
    emit_word(W_0581, f);
    // === SECTION: ЕСТРА ===
    // --- WORD 0582 @ 021106 ---
// GENERATED/FROM-LST kanal.lst:1680 N_GEN 1599 КОМАНДА 00 24 00002 ЕСТРА УИА 2
// GENERATED/FROM-LST kanal.lst:1681 N_GEN 1600 КОМАНДА 15 012 0000 НТЖ
// ТБД-1(М15)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
// COMMENT-SOURCE kanal.be:1595 СОХРАНИТЬ В ПОСОСТ
// COMMENT-SOURCE kanal.be:1596 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000264123777
    emit_word(W_0582, f);
    // --- WORD 0583 @ 021107 ---
// GENERATED/FROM-LST kanal.lst:1682 N_GEN 1601 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:1683 N_GEN 1602 КОМАНДА 00 011 0000 И Е48П42
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE kanal.be:1597 СРАВНИТЬ С ТБД
// COMMENT-SOURCE kanal.be:1598 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000301112135
    emit_word(W_0583, f);
    // --- WORD 0584 @ 021110 ---
// GENERATED/FROM-LST kanal.lst:1684 N_GEN 1603 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST kanal.lst:1685 N_GEN 1604 КОМАНДА 15 012 0000 НТЖ
// ТБД-1(М15)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
// COMMENT-SOURCE kanal.be:1599 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE kanal.be:1600 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000264123777
    emit_word(W_0584, f);
    // --- WORD 0585 @ 021111 ---
// GENERATED/FROM-LST kanal.lst:1686 N_GEN 1605 КОМАНДА 15 000 0000 ЗП
// ТБД-1(М15)
// GENERATED/FROM-LST kanal.lst:1687 N_GEN 1606 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1601 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1602 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400377702400003
    emit_word(W_0585, f);
    // --- WORD 0586 @ 021112 ---
// GENERATED/FROM-LST kanal.lst:1688 N_GEN 1607 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST kanal.lst:1689 N_GEN 1608 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:1603 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:1604 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016600400015
    emit_word(W_0586, f);
    // --- WORD 0587 @ 021113 ---
// GENERATED/FROM-LST kanal.lst:1690 N_GEN 1609 КОМАНДА 17 26 00000 ПО (М17)
// СВС: КОРЦЗД
// GENERATED/FROM-LST kanal.lst:1691 N_GEN 1610 КОМАНДА 05 010 1205 21205 СЧ
// ПОСОСТ
// COMMENT-SOURCE kanal.be:1605 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1606 ЕСЛИ 0 – ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7660000024101205
    emit_word(W_0587, f);
    // --- WORD 0588 @ 021114 ---
// GENERATED/FROM-LST kanal.lst:1692 N_GEN 1611 КОМАНДА 05 30 01106 21106 ПБ
// ЕСТРА
// COMMENT-SOURCE kanal.be:1607 ЗАГРУЗИТЬ ПОСОСТ
// COMMENT-SOURCE kanal.be:1608 ПОВТОРИТЬ
// COMMENT-SOURCE kanal.be:1611 КОРЦЗД – КОРРЕКЦИЯ ЦЕПОЧКИ ЗАДАЧИ В ТБД
// COMMENT-SOURCE kanal.be:1612 ВХОД: М16 – АДРЕС ИПЗ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:1613 НАЧЦМБ, КОНЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700110602200000
    emit_word(W_0588, f);
    // === SECTION: КОРЦЗД ===
    // --- WORD 0589 @ 021115 ---
// GENERATED/FROM-LST kanal.lst:1700 N_GEN 1618 КОМАНДА 16 010 0000 КОРЦЗД СЧ
// ШЗНМБ+1(М16)
// GENERATED/FROM-LST kanal.lst:1701 N_GEN 1619 КОМАНДА 00 036 0000 СДА 64+ССТБД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE kanal.be:1615 ЗАГРУЗИТЬ ШЗНМБ+1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010005200360120
    emit_word(W_0589, f);
    // --- WORD 0590 @ 021116 ---
// GENERATED/FROM-LST kanal.lst:1702 N_GEN 1620 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST kanal.lst:1703 N_GEN 1621 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:1616 СДВИГ
// COMMENT-SOURCE kanal.be:1617 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016600400011
    emit_word(W_0590, f);
    // --- WORD 0591 @ 021117 ---
// GENERATED/FROM-LST kanal.lst:1706 N_GEN 1622 КОМАНДА 05 010 1212 21212 СЧ
// КОНЦМБ
// GENERATED/FROM-LST kanal.lst:1707 N_GEN 1623 КОМАНДА 00 036 0000 СДА 64-ССТБД
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE kanal.be:1618 СОХРАНИТЬ В М11
// COMMENT-SOURCE kanal.be:1619 ЗАГРУЗИТЬ КОНЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410121200360060
    emit_word(W_0591, f);
    // --- WORD 0592 @ 021120 ---
// GENERATED/FROM-LST kanal.lst:1708 N_GEN 1624 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1709 N_GEN 1625 КОМАНДА 16 012 0000 НТЖ
// ШЗНМБ+1(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 20000
// COMMENT-SOURCE kanal.be:1620 СДВИГ
// COMMENT-SOURCE kanal.be:1621 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200370120052
    emit_word(W_0592, f);
    // --- WORD 0593 @ 021121 ---
// GENERATED/FROM-LST kanal.lst:1710 N_GEN 1626 КОМАНДА 00 011 0000 И Е31П17
// СВС: ОССТБД
// GENERATED/FROM-LST kanal.lst:1711 N_GEN 1627 КОМАНДА 16 012 0000 НТЖ
// ШЗНМБ+1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е31П17=003070 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 20000
// COMMENT-SOURCE kanal.be:1622 СРАВНИТЬ
// COMMENT-SOURCE kanal.be:1623 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011307070120052
    emit_word(W_0593, f);
    // --- WORD 0594 @ 021122 ---
// GENERATED/FROM-LST kanal.lst:1712 N_GEN 1628 КОМАНДА 16 000 0000 ЗП
// ШЗНМБ+1(М16)
// GENERATED/FROM-LST kanal.lst:1713 N_GEN 1629 КОМАНДА 05 010 1211 21211 СЧ
// НАЧЦМБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1624 ВОССТАНОВИТЬ
// COMMENT-SOURCE kanal.be:1625 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000005224101211
    emit_word(W_0594, f);
    // --- WORD 0595 @ 021123 ---
// GENERATED/FROM-LST kanal.lst:1714 N_GEN 1630 КОМАНДА 05 22 01127 21127 МОДА
// КОРЦЗ1
// GENERATED/FROM-LST kanal.lst:1715 N_GEN 1631 КОМАНДА 11 34 00000  ПИО   (М11)
// COMMENT-SOURCE kanal.be:1626 ЗАГРУЗИТЬ НАЧЦМБ
// COMMENT-SOURCE kanal.be:1627 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620112747400000
    emit_word(W_0595, f);
    // --- WORD 0596 @ 021124 ---
// GENERATED/FROM-LST kanal.lst:1716 N_GEN 1632 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST kanal.lst:1717 N_GEN 1633 КОМАНДА 11 015 0000 ИЛИ
// ТБД-1(М11)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
// COMMENT-SOURCE kanal.be:1628 ЕСЛИ М11=0 – КОРЦЗ1
// COMMENT-SOURCE kanal.be:1629 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200244153777
    emit_word(W_0596, f);
    // --- WORD 0597 @ 021125 ---
// GENERATED/FROM-LST kanal.lst:1719 N_GEN 1635 КОМАНДА -  ПРЕ   1027
// COMMENT-SOURCE kanal.be:1630 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1631 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1632 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 4400377702402003
    emit_word(W_0597, f);
    // --- WORD 0598 @ 021126 ---
// GENERATED/FROM-LST kanal.lst:1720 N_GEN 1637 КОМАНДА 17 30 00000  ПБ    (М17)
// COMMENT-SOURCE kanal.be:1633 ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0598, f);
    // === SECTION: КОРЦЗ1 ===
    // --- WORD 0599 @ 021127 ---
// GENERATED/FROM-LST kanal.lst:1722 N_GEN 1638 КОМАНДА 00 036 0000 КОРЦЗ1 СДА
// 64-ССТБД
// GENERATED/FROM-LST kanal.lst:1723 N_GEN 1639 КОМАНДА 16 015 0000 ИЛИ
// ШЗНМБ(М16)
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 50000
// COMMENT-SOURCE kanal.be:1634 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036006070150051
    emit_word(W_0599, f);
    // --- WORD 0600 @ 021130 ---
// GENERATED/FROM-LST kanal.lst:1724 N_GEN 1640 КОМАНДА 16 000 0000 ЗП
// ШЗНМБ(М16)
// GENERATED/FROM-LST kanal.lst:1725 N_GEN 1641 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1635 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1636 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000005177000000
    emit_word(W_0600, f);
    // === SECTION: ВБЦМБ ===
    // --- WORD 0601 @ 021131 ---
// GENERATED/FROM-LST kanal.lst:1733 N_GEN 1649 КОМАНДА 00 010 0000 ВБЦМБ СЧ 0
// GENERATED/FROM-LST kanal.lst:1734 N_GEN 1650 КОМАНДА 05 000 1205 21205 ЗП
// ПОСОСТ
// COMMENT-SOURCE kanal.be:1637 ВОЗВРАТ
// COMMENT-SOURCE kanal.be:1640 ВБЦМБ – ВЫБОР ИЗ ТБД ЗАДАЧИ ЦЕПОЧКИ ТРАКТОВ
// COMMENT-SOURCE kanal.be:1641 ВХОД: М16 – АДРЕС ИПЗ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:1642 Р – НОМЕР МБ
// COMMENT-SOURCE kanal.be:1643 ВЫХОД: НАЧЦМБ, КОНЦМБ, КОЛТР
// COMMENT-SOURCE kanal.be:1645 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000024001205
    emit_word(W_0601, f);
    // --- WORD 0602 @ 021132 ---
// GENERATED/FROM-LST kanal.lst:1735 N_GEN 1651 КОМАНДА 05 000 1210 21210 ЗП
// КОЛТР
// GENERATED/FROM-LST kanal.lst:1736 N_GEN 1652 КОМАНДА 16 010 0000 СЧ
// ШЗНМБ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1646 СБРОСИТЬ ПОСОСТ
// COMMENT-SOURCE kanal.be:1647 СБРОСИТЬ КОЛТР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400121070100051
    emit_word(W_0602, f);
    // --- WORD 0603 @ 021133 ---
// GENERATED/FROM-LST kanal.lst:1737 N_GEN 1653 КОМАНДА 00 036 0000 СДА 64+ССТБД
// GENERATED/FROM-LST kanal.lst:1738 N_GEN 1654 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:1648 ЗАГРУЗИТЬ ШЗНМБ
// COMMENT-SOURCE kanal.be:1649 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012000110166
    emit_word(W_0603, f);
    // --- WORD 0604 @ 021134 ---
// GENERATED/FROM-LST kanal.lst:1739 N_GEN 1655 КОМАНДА 05 000 1206 21206 ЗП
// СЛСВ
// GENERATED/FROM-LST kanal.lst:1740 N_GEN 1656 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE kanal.be:1650 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1651 СОХРАНИТЬ В СЛСВ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400120602402003
    emit_word(W_0604, f);
    // --- WORD 0605 @ 021135 ---
// GENERATED/FROM-LST kanal.lst:1741 N_GEN 1657 КОМАНДА 16 010 0000 СЧ
// ШЗНМБ+1(М16)
// GENERATED/FROM-LST kanal.lst:1742 N_GEN 1658 КОМАНДА 00 011 0000 И ОССТБД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОССТБД=003071 +extra 10000
// COMMENT-SOURCE kanal.be:1652 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:1653 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010005200113071
    emit_word(W_0605, f);
    // === SECTION: ВБ ===
    // --- WORD 0606 @ 021136 ---
// GENERATED/FROM-LST kanal.lst:1743 N_GEN 1659 КОМАНДА 16 000 0000 ВБ ЗП
// ШЗНМБ+1(М16)
// GENERATED/FROM-LST kanal.lst:1744 N_GEN 1660 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1654 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1655 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000005202400003
    emit_word(W_0606, f);
    // === SECTION: ВБЦ1 ===
    // --- WORD 0607 @ 021137 ---
// GENERATED/FROM-LST kanal.lst:1745 N_GEN 1661 КОМАНДА 05 010 1206 21206 ВБЦ1
// СЧ СЛСВ
// GENERATED/FROM-LST kanal.lst:1746 N_GEN 1662 КОМАНДА 17 26 00000  ПО    (М17)
// COMMENT-SOURCE kanal.be:1656 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:1657 ЗАГРУЗИТЬ СЛСВ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120676600000
    emit_word(W_0607, f);
    // --- WORD 0608 @ 021140 ---
// GENERATED/FROM-LST kanal.lst:1747 N_GEN 1663 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST kanal.lst:1748 N_GEN 1664 КОМАНДА 05 000 1207 21207 ЗП
// ВСЛСВ
// COMMENT-SOURCE kanal.be:1658 ЕСЛИ 0 – ВОЗВРАТ
// COMMENT-SOURCE kanal.be:1659 СОХРАНИТЬ В М11
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001124001207
    emit_word(W_0608, f);
    // --- WORD 0609 @ 021141 ---
// GENERATED/FROM-LST kanal.lst:1749 N_GEN 1665 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST kanal.lst:1750 N_GEN 1666 КОМАНДА 11 010 0000 СЧ
// ТБД-1(М11)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1660 СОХРАНИТЬ В ВСЛСВ
// COMMENT-SOURCE kanal.be:1661 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000244103777
    emit_word(W_0609, f);
    // --- WORD 0610 @ 021142 ---
// GENERATED/FROM-LST kanal.lst:1751 N_GEN 1667 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST kanal.lst:1752 N_GEN 1669 КОМАНДА 05 000 1642 21642 ЗП Н
// COMMENT-SOURCE kanal.be:1662 ЧТЕНИЕ ТБД
// COMMENT-SOURCE kanal.be:1663 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000324001642
    emit_word(W_0610, f);
    // --- WORD 0611 @ 021143 ---
// GENERATED/FROM-LST kanal.lst:1753 N_GEN 1670 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST kanal.lst:1754 N_GEN 1671 КОМАНДА 05 000 1206 21206 ЗП
// СЛСВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:1664 СОХРАНИТЬ В Н
// COMMENT-SOURCE kanal.be:1665 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016624001206
    emit_word(W_0611, f);
    // --- WORD 0612 @ 021144 ---
// GENERATED/FROM-LST kanal.lst:1755 N_GEN 1672 КОМАНДА 05 010 1642 21642 СЧ Н
// GENERATED/FROM-LST kanal.lst:1756 N_GEN 1673 КОМАНДА 00 036 0000 СДА 64+ТБДМБ
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/ТБДМБ=000031 +extra 60000
// COMMENT-SOURCE kanal.be:1666 СОХРАНИТЬ В СЛСВ
// COMMENT-SOURCE kanal.be:1667 ЗАГРУЗИТЬ Н
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410164200360131
    emit_word(W_0612, f);
    // --- WORD 0613 @ 021145 ---
// GENERATED/FROM-LST kanal.lst:1757 N_GEN 1674 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST kanal.lst:1758 N_GEN 1675 КОМАНДА 05 012 1757 21757 НТЖ Р
// МБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1668 СДВИГ
// COMMENT-SOURCE kanal.be:1669 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051524121757
    emit_word(W_0613, f);
    // --- WORD 0614 @ 021146 ---
// GENERATED/FROM-LST kanal.lst:1759 N_GEN 1676 КОМАНДА 05 26 01153 21153 ПО
// ВБЦ10
// GENERATED/FROM-LST kanal.lst:1761 N_GEN 1678 КОМАНДА 05 010 1207 21207 СЧ
// ВСЛСВ
// COMMENT-SOURCE kanal.be:1670 СРАВНИТЬ С Р
// COMMENT-SOURCE kanal.be:1671 СОВПАЛО – ВБЦ10
// COMMENT-SOURCE kanal.be:1672 КОРРЕКЦИЯ КОНЦА ЦЕПОЧКИ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660115324101207
    emit_word(W_0614, f);
    // --- WORD 0615 @ 021147 ---
// GENERATED/FROM-LST kanal.lst:1762 N_GEN 1679 КОМАНДА 05 000 1205 21205 ЗП
// ПОСОСТ
// GENERATED/FROM-LST kanal.lst:1763 N_GEN 1680 КОМАНДА 00 036 0000 СДА 64-ССТБД
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE kanal.be:1673 ЗАГРУЗИТЬ ВСЛСВ
// COMMENT-SOURCE kanal.be:1674 СОХРАНИТЬ В ПОСОСТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400120500360060
    emit_word(W_0615, f);
    // --- WORD 0616 @ 021150 ---
// GENERATED/FROM-LST kanal.lst:1764 N_GEN 1681 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1765 N_GEN 1682 КОМАНДА 16 012 0000 НТЖ
// ШЗНМБ+1(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 20000
// COMMENT-SOURCE kanal.be:1675 СДВИГ
// COMMENT-SOURCE kanal.be:1676 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200370120052
    emit_word(W_0616, f);
    // --- WORD 0617 @ 021151 ---
// GENERATED/FROM-LST kanal.lst:1766 N_GEN 1683 КОМАНДА 00 011 0000 И Е31П17
// GENERATED/FROM-LST kanal.lst:1767 N_GEN 1684 КОМАНДА 16 012 0000 НТЖ
// ШЗНМБ+1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е31П17=003070 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00001 +extra 20000
// COMMENT-SOURCE kanal.be:1677 СРАВНИТЬ
// COMMENT-SOURCE kanal.be:1678 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011307070120052
    emit_word(W_0617, f);
    // --- WORD 0618 @ 021152 ---
// GENERATED/FROM-LST kanal.lst:1768 N_GEN 1685 КОМАНДА 05 30 01136 21136 ПБ ВБ
// COMMENT-SOURCE kanal.be:1679 ВОССТАНОВИТЬ
// COMMENT-SOURCE kanal.be:1680 ПЕРЕХОД К ВБ
// COMMENT-SOURCE kanal.be:1681 ТРАКТ НУЖНОГО  М Б
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700113602200000
    emit_word(W_0618, f);
    // === SECTION: ВБЦ10 ===
    // --- WORD 0619 @ 021153 ---
// GENERATED/FROM-LST kanal.lst:1773 N_GEN 1687 КОМАНДА 05 010 1642 21642 ВБЦ10
// СЧ Н
// GENERATED/FROM-LST kanal.lst:1774 N_GEN 1688 КОМАНДА 00 011 0000  И     КОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/КОК=003072 +extra 10000
// COMMENT-SOURCE kanal.be:1682 ЗАГРУЗИТЬ Н
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410164200113072
    emit_word(W_0619, f);
    // --- WORD 0620 @ 021154 ---
// GENERATED/FROM-LST kanal.lst:1775 N_GEN 1689 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST kanal.lst:1776 N_GEN 1690 КОМАНДА 11 000 0000 ЗП
// ТБД-1(М11)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1683 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE kanal.be:1684 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000244003777
    emit_word(W_0620, f);
    // --- WORD 0621 @ 021155 ---
// GENERATED/FROM-LST kanal.lst:1777 N_GEN 1691 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST kanal.lst:1778 N_GEN 1693 КОМАНДА 05 010 1210 21210 СЧ
// КОЛТР
// COMMENT-SOURCE kanal.be:1685 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1686 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000324101210
    emit_word(W_0621, f);
    // --- WORD 0622 @ 021156 ---
// GENERATED/FROM-LST kanal.lst:1779 N_GEN 1694 КОМАНДА 05 27 01160 21160 ПЕ
// ВБЦ2
// GENERATED/FROM-LST kanal.lst:1780 N_GEN 1695 КОМАНДА 05 010 1207 21207 СЧ
// ВСЛСВ
// COMMENT-SOURCE kanal.be:1687 ЗАГРУЗИТЬ КОЛТР
// COMMENT-SOURCE kanal.be:1688 ЕСЛИ НЕ 0 – ВБЦ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670116024101207
    emit_word(W_0622, f);
    // --- WORD 0623 @ 021157 ---
// GENERATED/FROM-LST kanal.lst:1781 N_GEN 1696 КОМАНДА 05 000 1211 21211 ЗП
// НАЧЦМБ
// GENERATED/FROM-LST kanal.lst:1782 N_GEN 1697 КОМАНДА 05 30 01163 21163 ПБ
// ВБЦ3
// COMMENT-SOURCE kanal.be:1689 ЗАГРУЗИТЬ ВСЛСВ
// COMMENT-SOURCE kanal.be:1690 СОХРАНИТЬ В НАЧЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400121127001163
    emit_word(W_0623, f);
    // === SECTION: ВБЦ2 ===
    // --- WORD 0624 @ 021160 ---
// GENERATED/FROM-LST kanal.lst:1783 N_GEN 1698 КОМАНДА 05 010 1212 21212 ВБЦ2
// СЧ КОНЦМБ
// GENERATED/FROM-LST kanal.lst:1784 N_GEN 1699 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE kanal.be:1691 ПЕРЕХОД К ВБЦ3
// COMMENT-SOURCE kanal.be:1692 ЗАГРУЗИТЬ КОНЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410121200400011
    emit_word(W_0624, f);
    // --- WORD 0625 @ 021161 ---
// GENERATED/FROM-LST kanal.lst:1785 N_GEN 1700 КОМАНДА 05 010 1207 21207 СЧ
// ВСЛСВ
// GENERATED/FROM-LST kanal.lst:1786 N_GEN 1701 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE kanal.be:1693 СОХРАНИТЬ В М11
// COMMENT-SOURCE kanal.be:1694 ЗАГРУЗИТЬ ВСЛСВ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120702400002
    emit_word(W_0625, f);
    // --- WORD 0626 @ 021162 ---
// GENERATED/FROM-LST kanal.lst:1787 N_GEN 1702 КОМАНДА 11 015 0000 ИЛИ
// ТБД-1(М11)
// GENERATED/FROM-LST kanal.lst:1788 N_GEN 1703 КОМАНДА 11 000 0000 ЗП
// ТБД-1(М11)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1695 РЕЖИМ
// COMMENT-SOURCE kanal.be:1696 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4415377744003777
    emit_word(W_0626, f);
    // --- WORD 0627 @ 021163 ---
// GENERATED/FROM-LST kanal.lst:1790 N_GEN 1705 КОМАНДА -  ПРЕ   1027 СВС: 3
// GENERATED/FROM-LST kanal.lst:1791 N_GEN 1707 КОМАНДА 05 010 1207 21207 СЧ
// ВСЛСВ
// COMMENT-SOURCE kanal.be:1697 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1698 МЕТКА
// COMMENT-SOURCE kanal.be:1699 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200324101207
    emit_word(W_0627, f);
    // --- WORD 0628 @ 021164 ---
// GENERATED/FROM-LST kanal.lst:1792 N_GEN 1708 КОМАНДА 05 000 1212 21212 ЗП
// КОНЦМБ
// GENERATED/FROM-LST kanal.lst:1793 N_GEN 1709 КОМАНДА 05 010 1210 21210 СЧ
// КОЛТР
// COMMENT-SOURCE kanal.be:1700 ЗАГРУЗИТЬ ВСЛСВ
// COMMENT-SOURCE kanal.be:1701 СОХРАНИТЬ В КОНЦМБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400121224101210
    emit_word(W_0628, f);
    // --- WORD 0629 @ 021165 ---
// GENERATED/FROM-LST kanal.lst:1794 N_GEN 1710 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST kanal.lst:1795 N_GEN 1711 КОМАНДА 05 000 1210 21210 ЗП
// КОЛТР
// COMMENT-SOURCE kanal.be:1702 ЗАГРУЗИТЬ КОЛТР
// COMMENT-SOURCE kanal.be:1703 +1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016224001210
    emit_word(W_0629, f);
    // --- WORD 0630 @ 021166 ---
// GENERATED/FROM-LST kanal.lst:1797 N_GEN 1713 КОМАНДА 05 010 1205 21205 СЧ
// ПОСОСТ
// GENERATED/FROM-LST kanal.lst:1798 N_GEN 1714 КОМАНДА 05 27 01173 21173 ПЕ
// ВБЦЗ1
// COMMENT-SOURCE kanal.be:1704 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1705 ИЗМЕНЕНИЯ ЦЕПОЧКИ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:1706 ЗАГРУЗИТЬ ПОСОСТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120526701173
    emit_word(W_0630, f);
    // --- WORD 0631 @ 021167 ---
// GENERATED/FROM-LST kanal.lst:1799 N_GEN 1715 КОМАНДА 05 010 1206 21206 СЧ
// СЛСВ
// GENERATED/FROM-LST kanal.lst:1800 N_GEN 1716 КОМАНДА 00 036 0000 СДА 64-ССТБД
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE kanal.be:1707 ЕСЛИ НЕ 0 – ВБЦЗ1
// COMMENT-SOURCE kanal.be:1708 ЗАГРУЗИТЬ СЛСВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410120600360060
    emit_word(W_0631, f);
    // --- WORD 0632 @ 021170 ---
// GENERATED/FROM-LST kanal.lst:1801 N_GEN 1717 КОМАНДА 16 012 0000 НТЖ
// ШЗНМБ(М16)
// GENERATED/FROM-LST kanal.lst:1802 N_GEN 1718 КОМАНДА 00 011 0000 И Е31П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е31П17=003070 +extra 10000
// COMMENT-SOURCE kanal.be:1709 СДВИГ
// COMMENT-SOURCE kanal.be:1710 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7012005100113070
    emit_word(W_0632, f);
    // --- WORD 0633 @ 021171 ---
// GENERATED/FROM-LST kanal.lst:1803 N_GEN 1719 КОМАНДА 16 012 0000 НТЖ
// ШЗНМБ(М16)
// GENERATED/FROM-LST kanal.lst:1804 N_GEN 1720 КОМАНДА 16 000 0000 ЗП
// ШЗНМБ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1711 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1712 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7012005170000051
    emit_word(W_0633, f);
    // --- WORD 0634 @ 021172 ---
// GENERATED/FROM-LST kanal.lst:1805 N_GEN 1721 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:1806 N_GEN 1722 КОМАНДА 05 30 01137 21137 ПБ
// ВБЦ1
// COMMENT-SOURCE kanal.be:1713 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1714 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000327001137
    emit_word(W_0634, f);
    // === SECTION: ВБЦЗ1 ===
    // --- WORD 0635 @ 021173 ---
// GENERATED/FROM-LST kanal.lst:1807 N_GEN 1723 КОМАНДА 00 040 0011 ВБЦЗ1 УИ М11
// COMMENT-SOURCE kanal.be:1715 ПЕРЕХОД К ВБЦ1
// COMMENT-SOURCE kanal.be:1716 СОХРАНИТЬ В М11
// COMMENT-SOURCE kanal.be:1717 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 0040001102400002
    emit_word(W_0635, f);
    // --- WORD 0636 @ 021174 ---
// GENERATED/FROM-LST kanal.lst:1810 N_GEN 1727 КОМАНДА -  ПРЕ   3
// COMMENT-SOURCE kanal.be:1718 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:1719 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 4410377702400003
    emit_word(W_0636, f);
    // --- WORD 0637 @ 021175 ---
// GENERATED/FROM-LST kanal.lst:1811 N_GEN 1729 КОМАНДА 00 011 0000  И     КОК
// GENERATED/FROM-LST kanal.lst:1812 N_GEN 1730 КОМАНДА 05 015 1206 21206 ИЛИ
// СЛСВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/КОК=003072 +extra 10000
// COMMENT-SOURCE kanal.be:1720 ПРИМЕНИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011307224151206
    emit_word(W_0637, f);
    // --- WORD 0638 @ 021176 ---
// GENERATED/FROM-LST kanal.lst:1813 N_GEN 1731 КОМАНДА -  ПРЕ   2  СВС: 0
// GENERATED/FROM-LST kanal.lst:1814 N_GEN 1733 КОМАНДА 11 000 0000 ЗП
// ТБД-1(М11)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1721 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1722 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000244003777
    emit_word(W_0638, f);
    // --- WORD 0639 @ 021177 ---
// GENERATED/FROM-LST kanal.lst:1815 N_GEN 1734 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST kanal.lst:1816 N_GEN 1736 КОМАНДА 05 30 01137 21137 ПБ
// ВБЦ1
// COMMENT-SOURCE kanal.be:1723 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1724 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000327001137
    emit_word(W_0639, f);
    // === SECTION: ДЛЯТР ===
    // --- WORD 0640 @ 021200 ---
// GENERATED/FROM-LST kanal.lst:1821 N_GEN 1741 КОМАНДА 0017760000 000000 ДЛЯТР
// КОНД М31В’777’
// COMMENT-SOURCE kanal.be:1725 ПЕРЕХОД К ВБЦ1
// COMMENT-SOURCE kanal.be:1728 КОНСТАНТЫ И РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:1730 МАСКА ДЛЯ ТРАКТОВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0017760000000000
    emit_word(W_0640, f);
    // === SECTION: ДТ ===
    // --- WORD 0641 @ 021201 ---
// GENERATED/FROM-LST kanal.lst:1822 N_GEN 1742 КОМАНДА 0037760000 000000 ДТ
// КОНД М31В’1777’
// COMMENT-SOURCE kanal.be:1731 МАСКА ДЛЯ ТРАКТОВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0037760000000000
    emit_word(W_0641, f);
    // === SECTION: ПРЕДТР ===
    // --- WORD 0642 @ 021202 ---
// GENERATED/FROM-LST kanal.lst:1823 N_GEN 1743 КОМАНДА 0000000000 000000 ПРЕДТР
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1732 ПРЕДЕЛ ТРАКТОВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0642, f);
    // === SECTION: РАБ ===
    // --- WORD 0643 @ 021203 ---
// GENERATED/FROM-LST kanal.lst:1824 N_GEN 1744 КОМАНДА 0000000000 000000 РАБ
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1733 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0643, f);
    // === SECTION: РАБ1 ===
    // --- WORD 0644 @ 021204 ---
// GENERATED/FROM-LST kanal.lst:1825 N_GEN 1745 КОМАНДА 0000000000 000000 РАБ1
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1734 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0644, f);
    // === SECTION: ПОСОСТ ===
    // --- WORD 0645 @ 021205 ---
// GENERATED/FROM-LST kanal.lst:1826 N_GEN 1746 КОМАНДА 0000000000 000000 ПОСОСТ
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1735 ПОСЛЕДНЯЯ ОСТАНОВКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0645, f);
    // === SECTION: СЛСВ ===
    // --- WORD 0646 @ 021206 ---
// GENERATED/FROM-LST kanal.lst:1827 N_GEN 1747 КОМАНДА 0000000000 000000 СЛСВ
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1736 СЛЕДУЮЩАЯ СВЯЗЬ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0646, f);
    // === SECTION: ВСЛСВ ===
    // --- WORD 0647 @ 021207 ---
// GENERATED/FROM-LST kanal.lst:1828 N_GEN 1748 КОМАНДА 0000000000 000000 ВСЛСВ
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1737 ВРЕМЕННАЯ СВЯЗЬ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0647, f);
    // === SECTION: КОЛТР ===
    // --- WORD 0648 @ 021210 ---
// GENERATED/FROM-LST kanal.lst:1829 N_GEN 1749 КОМАНДА 0000000000 000000 КОЛТР
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1738 КОЛИЧЕСТВО ТРАКТОВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0648, f);
    // === SECTION: НАЧЦМБ ===
    // --- WORD 0649 @ 021211 ---
// GENERATED/FROM-LST kanal.lst:1830 N_GEN 1750 КОМАНДА 0000000000 000000 НАЧЦМБ
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1739 НАЧАЛО ЦЕПОЧКИ МБ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0649, f);
    // === SECTION: КОНЦМБ ===
    // --- WORD 0650 @ 021212 ---
// GENERATED/FROM-LST kanal.lst:1831 N_GEN 1751 КОМАНДА 0000000000 000000 КОНЦМБ
// КОНД В’0’
// COMMENT-SOURCE kanal.be:1740 КОНЕЦ ЦЕПОЧКИ МБ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0650, f);
    // === SECTION: А125 ===
    // --- WORD 0651 @ 021213 ---
// GENERATED/FROM-LST kanal.lst:1838 N_GEN 1756 КОМАНДА 10 044 0012 А125 УИИ
// М12(М10)
// GENERATED/FROM-LST kanal.lst:1839 N_GEN 1757 КОМАНДА 05 26 01223 21223 ПО
// ВДТМБ
// COMMENT-SOURCE kanal.be:1743 А125 – ОБРАБОТКА Э116 (ВЫДАЧА ТРАКТОВ МБ)
// COMMENT-SOURCE kanal.be:1745 М12=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001226601223
    emit_word(W_0651, f);
    // --- WORD 0652 @ 021214 ---
// GENERATED/FROM-LST kanal.lst:1840 N_GEN 1758 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kanal.lst:1841 N_GEN 1759 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE kanal.be:1746 ЕСЛИ 0 – ВДТМБ
// COMMENT-SOURCE kanal.be:1747 СОХРАНИТЬ В М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500100000
    emit_word(W_0652, f);
    // --- WORD 0653 @ 021215 ---
// GENERATED/FROM-LST kanal.lst:1842 N_GEN 1760 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST kanal.lst:1843 N_GEN 1761 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE kanal.be:1748 ОЧИСТИТЬ
// COMMENT-SOURCE kanal.be:1749 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000000420015
    emit_word(W_0653, f);
    // --- WORD 0654 @ 021216 ---
// GENERATED/FROM-LST kanal.lst:1844 N_GEN 1762 КОМАНДА 00 005 0000  ВЧ    МИНЗ
// GENERATED/FROM-LST kanal.lst:1845 N_GEN 1763 КОМАНДА 05 27 01100 21100 ПЕ
// ВДТМБ3
// GENERATED/FROM-LST/N2 L: +ДИСП70/МИНЗ=000162 +extra 50000
// COMMENT-SOURCE kanal.be:1750 СЧИТАТЬ М15
// COMMENT-SOURCE kanal.be:1751 ВЫЧЕСТЬ МИНЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005016226701100
    emit_word(W_0654, f);
    // --- WORD 0655 @ 021217 ---
// GENERATED/FROM-LST kanal.lst:1846 N_GEN 1764 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/FROM-LST kanal.lst:1847 N_GEN 1765 КОМАНДА 05 26 01100 21100 ПО
// ВДТМБ3
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАКЗ=003273 +extra 50000
// COMMENT-SOURCE kanal.be:1752 НЕ СОВПАЛО – ВДТМБ3
// COMMENT-SOURCE kanal.be:1753 ВЫЧЕСТЬ МАКЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005327326601100
    emit_word(W_0655, f);
    // --- WORD 0656 @ 021220 ---
// GENERATED/FROM-LST kanal.lst:1848 N_GEN 1766 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST kanal.lst:1849 N_GEN 1767 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE kanal.be:1754 СОВПАЛО – ВДТМБ3
// COMMENT-SOURCE kanal.be:1755 ЗАГРУЗИТЬ ШКРЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210364110102
    emit_word(W_0656, f);
    // --- WORD 0657 @ 021221 ---
// GENERATED/FROM-LST kanal.lst:1850 N_GEN 1768 КОМАНДА 05 26 01100 21100 ПО
// ВДТМБ3
// GENERATED/FROM-LST kanal.lst:1851 N_GEN 1769 КОМАНДА 15 010 0000 СЧ
// ТУСП-1(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1756 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:1757 ЕСЛИ 0 – ВДТМБ3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660110064102222
    emit_word(W_0657, f);
    // --- WORD 0658 @ 021222 ---
// GENERATED/FROM-LST kanal.lst:1852 N_GEN 1770 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE kanal.be:1758 АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:1759 СОХРАНИТЬ В М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001202200000
    emit_word(W_0658, f);
    // === SECTION: ВДТМБ ===
    // --- WORD 0659 @ 021223 ---
// GENERATED/FROM-LST kanal.lst:1854 N_GEN 1771 КОМАНДА 00 010 0156 ВДТМБ СЧ Е5
// GENERATED/FROM-LST kanal.lst:1855 N_GEN 1772 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE kanal.be:1760 ЗАГРУЗИТЬ БИТ 5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015667104623
    emit_word(W_0659, f);
    // --- WORD 0660 @ 021224 ---
// GENERATED/FROM-LST kanal.lst:1856 N_GEN 1773 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST kanal.lst:1857 N_GEN 1774 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// COMMENT-SOURCE kanal.be:1761 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE kanal.be:1762 М16=М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4044001643166655
    emit_word(W_0660, f);
    // --- WORD 0661 @ 021225 ---
// GENERATED/FROM-LST kanal.lst:1858 N_GEN 1775 КОМАНДА 00 010 4401 СЧ ’4401’
// НЕЯСНО
// GENERATED/FROM-LST kanal.lst:1859 N_GEN 1776 КОМАНДА 16 044 0010 УИИ М10(М16)
// COMMENT-SOURCE kanal.be:1763 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE kanal.be:1764 ЗАГРУЗИТЬ КОНСТАНТУ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010440170440010
    emit_word(W_0661, f);
    // --- WORD 0662 @ 021226 ---
// GENERATED/FROM-LST kanal.lst:1860 N_GEN 1777 КОМАНДА 12 010 0000 СЧ
// ШЗНМБ(М12)
// GENERATED/FROM-LST kanal.lst:1861 N_GEN 1778 КОМАНДА 00 036 0000 СДА 64+ССТБД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE kanal.be:1765 ВОССТАНОВИТЬ
// COMMENT-SOURCE kanal.be:1766 ЗАГРУЗИТЬ ШЗНМБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010005100360120
    emit_word(W_0662, f);
    // === SECTION: ВДТМБ1 ===
    // --- WORD 0663 @ 021227 ---
// GENERATED/FROM-LST kanal.lst:1862 N_GEN 1779 КОМАНДА 00 011 0000 ВДТМБ1 И
// П77777
// GENERATED/FROM-LST kanal.lst:1863 N_GEN 1780 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:1767 СДВИГ
// COMMENT-SOURCE kanal.be:1768 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016602400003
    emit_word(W_0663, f);
    // --- WORD 0664 @ 021230 ---
// GENERATED/FROM-LST kanal.lst:1864 N_GEN 1781 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST kanal.lst:1865 N_GEN 1782 КОМАНДА 05 26 01077 21077 ПО
// ПЕРМБ1 СВС: ВДТМБ3
// COMMENT-SOURCE kanal.be:1769 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:1770 СОХРАНИТЬ В М11
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001126601077
    emit_word(W_0664, f);
    // --- WORD 0665 @ 021231 ---
// GENERATED/FROM-LST kanal.lst:1866 N_GEN 1783 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:1867 N_GEN 1784 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE kanal.be:1771 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE kanal.be:1772 СОХРАНИТЬ В М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400002
    emit_word(W_0665, f);
    // --- WORD 0666 @ 021232 ---
// GENERATED/FROM-LST kanal.lst:1869 N_GEN 1786 КОМАНДА -  ПРЕ   3
// COMMENT-SOURCE kanal.be:1773 РЕЖИМ
// COMMENT-SOURCE kanal.be:1774 ЧТЕНИЕ ТБД
// COMMENT-SOURCE kanal.be:1775 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 7010377702400003
    emit_word(W_0666, f);
    // --- WORD 0667 @ 021233 ---
// GENERATED/FROM-LST kanal.lst:1870 N_GEN 1788 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:1871 N_GEN 1789 КОМАНДА 00 036 0000 СДА 64+ТБДМБ
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/ТБДМБ=000031 +extra 60000
// COMMENT-SOURCE kanal.be:1776 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400175700360131
    emit_word(W_0667, f);
    // --- WORD 0668 @ 021234 ---
// GENERATED/FROM-LST kanal.lst:1872 N_GEN 1790 КОМАНДА 10 012 0011 НТЖ 9(М10)
// GENERATED/FROM-LST kanal.lst:1873 N_GEN 1791 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1777 СДВИГ
// COMMENT-SOURCE kanal.be:1778 СРАВНИТЬ С 9-М
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4012001100110515
    emit_word(W_0668, f);
    // --- WORD 0669 @ 021235 ---
// GENERATED/FROM-LST kanal.lst:1874 N_GEN 1792 КОМАНДА 05 27 01241 21241 ПЕ
// ВДТМБ2
// GENERATED/FROM-LST kanal.lst:1875 N_GEN 1793 КОМАНДА 05 010 1757 21757 СЧ Р
// COMMENT-SOURCE kanal.be:1779 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1780 НЕ СОВПАЛО – ВДТМБ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670124124101757
    emit_word(W_0669, f);
    // --- WORD 0670 @ 021236 ---
// GENERATED/FROM-LST kanal.lst:1876 N_GEN 1794 КОМАНДА 00 036 0000 СДА 64+ТБДТР
// GENERATED/FROM-LST kanal.lst:1877 N_GEN 1795 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE kanal.be:1781 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:1782 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012400110515
    emit_word(W_0670, f);
    // --- WORD 0671 @ 021237 ---
// GENERATED/FROM-LST kanal.lst:1878 N_GEN 1796 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST kanal.lst:1879 N_GEN 1797 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:1783 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1784 СОХРАНИТЬ В М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001740100000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 021240 ---
// GENERATED/FROM-LST kanal.lst:1880 N_GEN 1798 КОМАНДА 17 015 0103 ИЛИ Е48(М17)
// GENERATED/FROM-LST kanal.lst:1881 N_GEN 1799 КОМАНДА 10 000 0000  ЗП    (М10)
// COMMENT-SOURCE kanal.be:1785 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1786 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7415010340000000
    emit_word(W_0672, f);
    // === SECTION: ВДТМБ2 ===
    // --- WORD 0673 @ 021241 ---
// GENERATED/FROM-LST kanal.lst:1882 N_GEN 1800 КОМАНДА 05 010 1757 21757 ВДТМБ2
// СЧ Р
// GENERATED/FROM-LST kanal.lst:1883 N_GEN 1801 КОМАНДА 05 30 01227 21227 ПБ
// ВДТМБ1
// COMMENT-SOURCE kanal.be:1787 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1788 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410175727001227
    emit_word(W_0673, f);
    // === SECTION: А124 ===
    // --- WORD 0674 @ 021242 ---
// GENERATED/FROM-LST kanal.lst:1888 N_GEN 1806 КОМАНДА 00 011 0000 А124 И П7777
// GENERATED/FROM-LST kanal.lst:1889 N_GEN 1807 КОМАНДА 10 000 0002 ЗП 2(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE kanal.be:1789 ПЕРЕХОД К ВДТМБ1
// COMMENT-SOURCE kanal.be:1792 А124 – ПРОВЕРКА ЗОНЫ ДЛЯ ЧТЕНИЯ
// COMMENT-SOURCE kanal.be:1794 ВЫДЕЛИТЬ НОМЕР ЗОНЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023040000002
    emit_word(W_0674, f);
    // --- WORD 0675 @ 021243 ---
// GENERATED/FROM-LST kanal.lst:1890 N_GEN 1808 КОМАНДА 05 22 01254 21254 МОДА
// ТЗЧ
// GENERATED/FROM-LST kanal.lst:1891 N_GEN 1809 КОМАНДА 12 24 00000  УИА   (М12)
// COMMENT-SOURCE kanal.be:1795 СОХРАНИТЬ В 2-Е
// COMMENT-SOURCE kanal.be:1796 АДРЕС ТАБЛИЦЫ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620125452400000
    emit_word(W_0675, f);
    // === SECTION: СЛЗ2 ===
    // --- WORD 0676 @ 021244 ---
// GENERATED/FROM-LST kanal.lst:1892 N_GEN 1810 КОМАНДА 12 010 0000 СЛЗ2 СЧ
// (М12)
// GENERATED/FROM-LST kanal.lst:1893 N_GEN 1811 КОМАНДА 01 26 0000 ПО
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1797 М12=АДРЕС ТЗЧ
// COMMENT-SOURCE kanal.be:1798 ЧТЕНИЕ ТАБЛИЦЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010000006601644
    emit_word(W_0676, f);
    // === SECTION: СЛЗ1 ===
    // --- WORD 0677 @ 021245 ---
// GENERATED/FROM-LST kanal.lst:1894 N_GEN 1812 КОМАНДА 05 000 1757 21757 СЛЗ1
// ЗП Р
// GENERATED/FROM-LST kanal.lst:1895 N_GEN 1813 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE kanal.be:1799 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE kanal.be:1800 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400175700110230
    emit_word(W_0677, f);
    // --- WORD 0678 @ 021246 ---
// GENERATED/FROM-LST kanal.lst:1896 N_GEN 1814 КОМАНДА 10 005 0002 ВЧ 2(М10)
// GENERATED/FROM-LST kanal.lst:1897 N_GEN 1815 КОМАНДА 05 27 01253 21253 ПЕ СЛЗ
// COMMENT-SOURCE kanal.be:1801 ВЫДЕЛИТЬ НАЧАЛО
// COMMENT-SOURCE kanal.be:1802 СРАВНИТЬ С ЗОНОЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4005000226701253
    emit_word(W_0678, f);
    // --- WORD 0679 @ 021247 ---
// GENERATED/FROM-LST kanal.lst:1898 N_GEN 1816 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST kanal.lst:1901 N_GEN 1817 КОМАНДА 00 036 0114  СДА   64+12
// COMMENT-SOURCE kanal.be:1803 НЕ СОВПАЛО – СЛЗ
// COMMENT-SOURCE kanal.be:1804 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410175700360114
    emit_word(W_0679, f);
    // --- WORD 0680 @ 021250 ---
// GENERATED/FROM-LST kanal.lst:1902 N_GEN 1818 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST kanal.lst:1903 N_GEN 1819 КОМАНДА 10 006 0002 ВЧОБ 2(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE kanal.be:1805 СДВИГ
// COMMENT-SOURCE kanal.be:1806 ВЫДЕЛИТЬ КОНЕЦ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023040060002
    emit_word(W_0680, f);
    // --- WORD 0681 @ 021251 ---
// GENERATED/FROM-LST kanal.lst:1904 N_GEN 1820 КОМАНДА 05 26 01261 21261 ПО МО
// GENERATED/FROM-LST kanal.lst:1905 N_GEN 1821 КОМАНДА 05 010 1757 21757 СЧ Р
// COMMENT-SOURCE kanal.be:1807 СРАВНИТЬ С ЗОНОЙ
// COMMENT-SOURCE kanal.be:1808 ЕСЛИ ВНУТРИ – МО
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660126124101757
    emit_word(W_0681, f);
    // --- WORD 0682 @ 021252 ---
// GENERATED/FROM-LST kanal.lst:1906 N_GEN 1822 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST kanal.lst:1907 N_GEN 1823 КОМАНДА 05 27 01245 21245 ПЕ
// СЛЗ1
// COMMENT-SOURCE kanal.be:1809 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:1810 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013026701245
    emit_word(W_0682, f);
    // === SECTION: СЛЗ ===
    // --- WORD 0683 @ 021253 ---
// GENERATED/FROM-LST kanal.lst:1908 N_GEN 1824 КОМАНДА 05 22 01244 21244 СЛЗ
// МОДА СЛЗ2
// GENERATED/FROM-LST kanal.lst:1909 N_GEN 1825 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// COMMENT-SOURCE kanal.be:1811 НЕ КОНЕЦ – СЛЗ1
// COMMENT-SOURCE kanal.be:1812 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620124453700000
    emit_word(W_0683, f);
    // === SECTION: ТЗЧ ===
    // --- WORD 0684 @ 021254 ---
// GENERATED/FROM-LST kanal.lst:1910 N_GEN 1826 КОМАНДА 0000006705 400542 ТЗЧ
// КОНД В’6705400542’
// COMMENT-SOURCE kanal.be:1813 ЦИКЛ
// COMMENT-SOURCE kanal.be:1814 ДИАПАЗОНЫ ЗОН
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000006705400542
    emit_word(W_0684, f);
    // --- WORD 0685 @ 021255 ---
// GENERATED/FROM-LST kanal.lst:1911 N_GEN 1827 КОМАНДА 0545055007 100712 КОНД
// В’545055007100712’
// COMMENT-SOURCE kanal.be:1815 ДИАПАЗОНЫ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0545055007100712
    emit_word(W_0685, f);
    // --- WORD 0686 @ 021256 ---
// GENERATED/FROM-LST kanal.lst:1912 N_GEN 1828 КОМАНДА 0736073607 500751 КОНД
// В’0736073607500751’
// COMMENT-SOURCE kanal.be:1816 ДИАПАЗОНЫ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0736073607500751
    emit_word(W_0686, f);
    // --- WORD 0687 @ 021257 ---
// GENERATED/FROM-LST kanal.lst:1913 N_GEN 1829 КОМАНДА 0000000017 351743 КОНД
// В’17351743’ СВС: 500050017351743 , ДИАПАЗОНЫ
// COMMENT-SOURCE kanal.be:1817 ДИАПАЗОНЫ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000017351743
    emit_word(W_0687, f);
    // --- WORD 0688 @ 021260 ---
// COMMENT-SOURCE kanal.be:1818 РЕЗЕРВ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0688, f);
    // === SECTION: МО ===
    // --- WORD 0689 @ 021261 ---
// GENERATED/FROM-LST kanal.lst:1915 N_GEN 1831 КОМАНДА 10 010 0000 МО СЧ (М10)
// GENERATED/FROM-LST kanal.lst:1916 N_GEN 1832 КОМАНДА 00 036 0114  СДА   64+12
// COMMENT-SOURCE kanal.be:1819 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000360114
    emit_word(W_0689, f);
    // --- WORD 0690 @ 021262 ---
// GENERATED/FROM-LST kanal.lst:1917 N_GEN 1833 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST kanal.lst:1918 N_GEN 1834 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE kanal.be:1820 СДВИГ
// COMMENT-SOURCE kanal.be:1821 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400012
    emit_word(W_0690, f);
    // --- WORD 0691 @ 021263 ---
// GENERATED/FROM-LST kanal.lst:1919 N_GEN 1835 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST kanal.lst:1920 N_GEN 1836 КОМАНДА 01 27 0000 ПЕ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1822 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1823 СРАВНИТЬ С П30
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005052606701644
    emit_word(W_0691, f);
    // --- WORD 0692 @ 021264 ---
// GENERATED/FROM-LST kanal.lst:1921 N_GEN 1837 КОМАНДА 00 006 0000  ВЧОБ  П37
// GENERATED/FROM-LST kanal.lst:1922 N_GEN 1838 КОМАНДА 01 27 0000 ПЕ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 60000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1824 НЕ СОВПАЛО – ВЫХОД
// COMMENT-SOURCE kanal.be:1825 СРАВНИТЬ С П37
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006051506701644
    emit_word(W_0692, f);
    // --- WORD 0693 @ 021265 ---
// GENERATED/FROM-LST kanal.lst:1923 N_GEN 1839 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:1924 N_GEN 1840 КОМАНДА 00 011 0113  И     Е40
// COMMENT-SOURCE kanal.be:1826 НЕ СОВПАЛО – ВЫХОД
// COMMENT-SOURCE kanal.be:1827 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000110113
    emit_word(W_0693, f);
    // --- WORD 0694 @ 021266 ---
// GENERATED/FROM-LST kanal.lst:1925 N_GEN 1841 КОМАНДА 01 26 0000 ПО
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:1926 N_GEN 1842 КОМАНДА 10 010 0000 СЧ
// УКАЗД(М10)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE kanal.be:1828 ПРОВЕРИТЬ БИТ 40
// COMMENT-SOURCE kanal.be:1829 ЕСЛИ 0 – ВЫХОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660164440100050
    emit_word(W_0694, f);
    // --- WORD 0695 @ 021267 ---
// GENERATED/FROM-LST kanal.lst:1927 N_GEN 1843 КОМАНДА 12 011 0073 И
// Е32-24(М12)
// GENERATED/FROM-LST kanal.lst:1928 N_GEN 1844 КОМАНДА 01 26 0000 ПО
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1830 ЗАГРУЗИТЬ УКАЗД
// COMMENT-SOURCE kanal.be:1831 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5011007306601644
    emit_word(W_0695, f);
    // --- WORD 0696 @ 021270 ---
// GENERATED/FROM-LST kanal.lst:1929 N_GEN 1845 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1930 N_GEN 1846 КОМАНДА 10 010 0000 СЧ
// ШЗНМБ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1832 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE kanal.be:1833 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200340100051
    emit_word(W_0696, f);
    // --- WORD 0697 @ 021271 ---
// GENERATED/FROM-LST kanal.lst:1931 N_GEN 1847 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST kanal.lst:1932 N_GEN 1848 КОМАНДА 10 000 0000 ЗП
// ШЗНМБ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// COMMENT-SOURCE kanal.be:1834 ЗАГРУЗИТЬ ШЗНМБ
// COMMENT-SOURCE kanal.be:1835 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010340000051
    emit_word(W_0697, f);
    // --- WORD 0698 @ 021272 ---
// GENERATED/FROM-LST kanal.lst:1933 N_GEN 1849 КОМАНДА 15 24 0000 УИА
// АНВО1Е(М15)
// GENERATED/FROM-LST kanal.lst:1934 N_GEN 1850 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST/N2 L: +ВЗУ/АНВО1Е=005420 +extra 00000
// COMMENT-SOURCE kanal.be:1836 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1837 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640542000420015
    emit_word(W_0698, f);
    // --- WORD 0699 @ 021273 ---
// GENERATED/FROM-LST kanal.lst:1935 N_GEN 1851 КОМАНДА 10 000 0003 ЗП 3(М10)
// GENERATED/FROM-LST kanal.lst:1936 N_GEN 1852 КОМАНДА 10 010 0005 СЧ 5(М10)
// COMMENT-SOURCE kanal.be:1838 СЧИТАТЬ
// COMMENT-SOURCE kanal.be:1839 ЗАПИСАТЬ В 3-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000340100005
    emit_word(W_0699, f);
    // --- WORD 0700 @ 021274 ---
// GENERATED/FROM-LST kanal.lst:1937 N_GEN 1853 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST kanal.lst:1938 N_GEN 1854 КОМАНДА 00 015 0000  ИЛИ   П2007
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П2007=000433 +extra 50000
// COMMENT-SOURCE kanal.be:1840 ЗАГРУЗИТЬ 5-Е
// COMMENT-SOURCE kanal.be:1841 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141400150433
    emit_word(W_0700, f);
    // --- WORD 0701 @ 021275 ---
// GENERATED/FROM-LST kanal.lst:1939 N_GEN 1855 КОМАНДА 10 000 0005 ЗП 5(М10)
// GENERATED/FROM-LST kanal.lst:1940 N_GEN 1856 КОМАНДА 05 30 01634 21634 ПБ
// ВЫХСМ
// COMMENT-SOURCE kanal.be:1842 УСТАНОВИТЬ
// COMMENT-SOURCE kanal.be:1843 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000527001634
    emit_word(W_0701, f);
    // === SECTION: А111 ===
    // --- WORD 0702 @ 021276 ---
// GENERATED/FROM-LST kanal.lst:1945 N_GEN 1861 КОМАНДА 00 040 0016 А111 УИ М16
// GENERATED/FROM-LST kanal.lst:1946 N_GEN 1862 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE kanal.be:1844 ПЕРЕХОД К ВЫХСМ
// COMMENT-SOURCE kanal.be:1847 А111 – ЗАПИСЬ В ПАМЯТЬ ПОДЧИНЁННОЙ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:1849 М16=АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 021277 ---
// GENERATED/FROM-LST kanal.lst:1947 N_GEN 1863 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST kanal.lst:1948 N_GEN 1864 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:1850 СБРОС
// COMMENT-SOURCE kanal.be:1851 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0703, f);
    // --- WORD 0704 @ 021300 ---
// GENERATED/FROM-LST kanal.lst:1949 N_GEN 1865 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:1950 N_GEN 1866 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE kanal.be:1852 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:1853 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175700400014
    emit_word(W_0704, f);
    // --- WORD 0705 @ 021301 ---
// GENERATED/FROM-LST kanal.lst:1951 N_GEN 1867 КОМАНДА 15 24 0000 УИА
// НЛП-Э(М15)
// GENERATED/FROM-LST kanal.lst:1952 N_GEN 1868 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/НЛП=011565 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:1854 СОХРАНИТЬ В М14
// COMMENT-SOURCE kanal.be:1855 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640156504450015
    emit_word(W_0705, f);
    // --- WORD 0706 @ 021302 ---
// GENERATED/FROM-LST kanal.lst:1953 N_GEN 1869 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST kanal.lst:1954 N_GEN 1870 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE kanal.be:1856 М15=М15+М1
// COMMENT-SOURCE kanal.be:1857 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0706, f);
    // --- WORD 0707 @ 021303 ---
// GENERATED/FROM-LST kanal.lst:1955 N_GEN 1871 КОМАНДА 11 044 0017 УИИ М17(М11)
// GENERATED/FROM-LST kanal.lst:1956 N_GEN 1872 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE kanal.be:1858 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE kanal.be:1859 М17=М11
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4444001767104324
    emit_word(W_0707, f);
    // --- WORD 0708 @ 021304 ---
// GENERATED/FROM-LST kanal.lst:1957 N_GEN 1873 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST kanal.lst:1958 N_GEN 1874 КОМАНДА 14 010 0000  СЧ    (М14)
// COMMENT-SOURCE kanal.be:1860 ВЫЗОВ ЗАНПРП
// COMMENT-SOURCE kanal.be:1861 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200060100000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 021305 ---
// GENERATED/FROM-LST kanal.lst:1959 N_GEN 1875 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1960 N_GEN 1876 КОМАНДА 05 000 1761 21761 ЗП РФ
// COMMENT-SOURCE kanal.be:1862 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:1863 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200324001761
    emit_word(W_0709, f);
    // --- WORD 0710 @ 021306 ---
// GENERATED/FROM-LST kanal.lst:1961 N_GEN 1877 КОМАНДА 00 002 0107  РЕГ   71
// GENERATED/FROM-LST kanal.lst:1962 N_GEN 1878 КОМАНДА 05 010 1757 21757 СЧ Р
// COMMENT-SOURCE kanal.be:1864 СОХРАНИТЬ В РФ
// COMMENT-SOURCE kanal.be:1865 ЧТЕНИЕ РЕГИСТРА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0002010724101757
    emit_word(W_0710, f);
    // --- WORD 0711 @ 021307 ---
// GENERATED/FROM-LST kanal.lst:1963 N_GEN 1879 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST kanal.lst:1966 N_GEN 1880 КОМАНДА 05 27 01311 21311 ПЕ Е
// COMMENT-SOURCE kanal.be:1866 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:1867 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012426701311
    emit_word(W_0711, f);
    // --- WORD 0712 @ 021310 ---
// GENERATED/FROM-LST kanal.lst:1967 N_GEN 1881 КОМАНДА 00 002 0101  РЕГ   65
// COMMENT-SOURCE kanal.be:1868 ЕСЛИ УСТАНОВЛЕН – Е
// COMMENT-SOURCE kanal.be:1869 ЧТЕНИЕ РЕГИСТРА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0002010102200000
    emit_word(W_0712, f);
    // === SECTION: Е ===
    // --- WORD 0713 @ 021311 ---
// GENERATED/FROM-LST kanal.lst:1969 N_GEN 1882 КОМАНДА 05 010 1761 21761 Е СЧ
// РФ
// GENERATED/FROM-LST kanal.lst:1970 N_GEN 1883 КОМАНДА 00 24 02000  УИА   1024
// COMMENT-SOURCE kanal.be:1870 ЗАГРУЗИТЬ РФ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410176102402000
    emit_word(W_0713, f);
    // --- WORD 0714 @ 021312 ---
// GENERATED/FROM-LST kanal.lst:1971 N_GEN 1884 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST kanal.lst:1972 N_GEN 1885 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:1871 РЕЖИМ
// COMMENT-SOURCE kanal.be:1872 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000002400003
    emit_word(W_0714, f);
    // --- WORD 0715 @ 021313 ---
// GENERATED/FROM-LST kanal.lst:1973 N_GEN 1886 КОМАНДА 01 30 0000 ПБ
// ХОРОШО-Э(М1) СВС: МЕТ2
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1873 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:1874 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1877 Э112 – УСТАНОВКА БИТА В ЯЧК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0700112102200000
    emit_word(W_0715, f);
    // === SECTION: Э112 ===
    // --- WORD 0716 @ 021314 ---
// GENERATED/FROM-LST kanal.lst:1979 N_GEN 1891 КОМАНДА 00 011 0162 Э112 И Е1
// GENERATED/FROM-LST kanal.lst:1980 N_GEN 1892 КОМАНДА 00-03600027 СДА
// 64-СДКА-23
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/СДКА=000012 +extra 60000
// COMMENT-SOURCE kanal.be:1879 ВЫДЕЛИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016200360037
    emit_word(W_0716, f);
    // --- WORD 0717 @ 021315 ---
// GENERATED/FROM-LST kanal.lst:1981 N_GEN 1893 КОМАНДА 12 015 0000 ИЛИ ЯЧК(М12)
// GENERATED/FROM-LST kanal.lst:1982 N_GEN 1894 КОМАНДА 12 000 0000 ЗП ЯЧК(М12)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧК=000050 +extra 50000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧК=000050 +extra 00000
// COMMENT-SOURCE kanal.be:1880 СДВИГ
// COMMENT-SOURCE kanal.be:1881 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5015005050000050
    emit_word(W_0717, f);
    // --- WORD 0718 @ 021316 ---
// GENERATED/FROM-LST kanal.lst:1983 N_GEN 1895 КОМАНДА 01 30 0000 ПБ
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1882 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1883 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1886 А115 – ЗАПИСЬ В ЭКО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0700112102200000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 021317 ---
// GENERATED/FROM-LST kanal.lst:1990 N_GEN 1901 КОМАНДА 00 000 0000  ЗП    ЭКО
// GENERATED/FROM-LST kanal.lst:1991 N_GEN 1902 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +МОТТ/ЭКО=076735 +extra 00000
// COMMENT-SOURCE kanal.be:1888 МЕТКА
// COMMENT-SOURCE kanal.be:1889 СОХРАНИТЬ В ЭКО
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100673500100000
    emit_word(W_0719, f);
    // --- WORD 0720 @ 021320 ---
// GENERATED/FROM-LST kanal.lst:1992 N_GEN 1903 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:1993 N_GEN 1904 КОМАНДА 00 000 0000  ЗП    ЭКО+1
// GENERATED/FROM-LST/N2 R: +МОТТ/ЭКО=076735 +literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1890 ОЧИСТИТЬ
// COMMENT-SOURCE kanal.be:1891 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301006736
    emit_word(W_0720, f);
    // --- WORD 0721 @ 021321 ---
// GENERATED/FROM-LST kanal.lst:1994 N_GEN 1905 КОМАНДА 12 010 0044 СЧ 36(М12)
// GENERATED/FROM-LST kanal.lst:1995 N_GEN 1906 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е41П1=003030 +extra 10000
// COMMENT-SOURCE kanal.be:1892 СБРОСИТЬ ЭКО+1
// COMMENT-SOURCE kanal.be:1893 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010004400113030
    emit_word(W_0721, f);
    // --- WORD 0722 @ 021322 ---
// GENERATED/FROM-LST kanal.lst:1996 N_GEN 1907 КОМАНДА 12 000 0044 ЗП 36(М12)
// GENERATED/FROM-LST kanal.lst:1997 N_GEN 1908 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE kanal.be:1894 ОЧИСТИТЬ
// COMMENT-SOURCE kanal.be:1895 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000004400101357
    emit_word(W_0722, f);
    // --- WORD 0723 @ 021323 ---
// GENERATED/FROM-LST kanal.lst:1998 N_GEN 1909 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST kanal.lst:1999 N_GEN 1910 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 50000
// COMMENT-SOURCE kanal.be:1896 ЗАГРУЗИТЬ ОСПОД
// COMMENT-SOURCE kanal.be:1897 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4411010200152202
    emit_word(W_0723, f);
    // --- WORD 0724 @ 021324 ---
// GENERATED/FROM-LST kanal.lst:2000 N_GEN 1911 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST kanal.lst:2001 N_GEN 1912 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE kanal.be:1898 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1899 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000220200100163
    emit_word(W_0724, f);
    // --- WORD 0725 @ 021325 ---
// GENERATED/FROM-LST kanal.lst:2002 N_GEN 1913 КОМАНДА 11 012 0102 НТЖ
// Е48-1(М11)
// GENERATED/FROM-LST kanal.lst:2003 N_GEN 1914 КОМАНДА 00 011 0000  И     ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 10000
// COMMENT-SOURCE kanal.be:1900 ЗАГРУЗИТЬ ВСЕЕД
// COMMENT-SOURCE kanal.be:1901 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4412010200111357
    emit_word(W_0725, f);
    // --- WORD 0726 @ 021326 ---
// GENERATED/FROM-LST kanal.lst:2004 N_GEN 1915 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST kanal.lst:2005 N_GEN 1916 КОМАНДА 01 30 0000 ПБ
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1902 ПРИМЕНИТЬ
// COMMENT-SOURCE kanal.be:1903 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000135707001121
    emit_word(W_0726, f);
    // === SECTION: А117 ===
    // --- WORD 0727 @ 021327 ---
// GENERATED/FROM-LST kanal.lst:2010 N_GEN 1921 КОМАНДА 00 012 0000 А117 НТЖ
// ВСЕЕД
// GENERATED/FROM-LST kanal.lst:2011 N_GEN 1922 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE kanal.be:1904 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1907 А117 – УСТАНОВКА ОПРОСА
// COMMENT-SOURCE kanal.be:1909 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016302402003
    emit_word(W_0727, f);
    // --- WORD 0728 @ 021330 ---
// GENERATED/FROM-LST kanal.lst:2012 N_GEN 1923 КОМАНДА 12 011 0000 И ЯЧОПР(М12)
// GENERATED/FROM-LST kanal.lst:2013 N_GEN 1924 КОМАНДА 12 000 0000 ЗП
// ЯЧОПР(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧОПР=000066 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧОПР=000066 +extra 00000
// COMMENT-SOURCE kanal.be:1910 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:1911 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5011006650000066
    emit_word(W_0728, f);
    // --- WORD 0729 @ 021331 ---
// GENERATED/FROM-LST kanal.lst:2014 N_GEN 1925 КОМАНДА 12 010 0011 СЧ 9(М12)
// GENERATED/FROM-LST kanal.lst:2015 N_GEN 1926 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE kanal.be:1912 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1913 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001100110162
    emit_word(W_0729, f);
    // --- WORD 0730 @ 021332 ---
// GENERATED/FROM-LST kanal.lst:2016 N_GEN 1927 КОМАНДА 00 036 0000 СДА 64-СДОП
// GENERATED/FROM-LST kanal.lst:2017 N_GEN 1928 КОМАНДА 12 015 0000 ИЛИ
// ЯЧОПР(М12)
// GENERATED/FROM-LST/N2 L: +literal 00100 -ДИСП70/СДОП=000032 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧОПР=000066 +extra 50000
// COMMENT-SOURCE kanal.be:1914 ВЫДЕЛИТЬ БИТ
// COMMENT-SOURCE kanal.be:1915 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036004650150066
    emit_word(W_0730, f);
    // --- WORD 0731 @ 021333 ---
// GENERATED/FROM-LST kanal.lst:2018 N_GEN 1929 КОМАНДА 12 000 0000 ЗП
// ЯЧОПР(М12)
// GENERATED/FROM-LST kanal.lst:2019 N_GEN 1930 КОМАНДА 01 30 0000 ПБ
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧОПР=000066 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1916 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1917 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000006607001121
    emit_word(W_0731, f);
    // === SECTION: ИЗМПРТ ===
    // --- WORD 0732 @ 021334 ---
// GENERATED/FROM-LST kanal.lst:2025 N_GEN 1936 КОМАНДА 05 000 1757 21757 ЗП Р
// КВАНТ
// GENERATED/FROM-LST kanal.lst:2026 N_GEN 1937 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:1918 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:1921 ИЗМПРТ – ИЗМЕНЕНИЕ ПРИОРИТЕТА ЗАДАЧИ
// COMMENT-SOURCE kanal.be:1923 МЕТКА
// COMMENT-SOURCE kanal.be:1924 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175740100000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 021335 ---
// GENERATED/FROM-LST kanal.lst:2027 N_GEN 1938 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST kanal.lst:2028 N_GEN 1939 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE kanal.be:1925 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1926 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110172
    emit_word(W_0733, f);
    // --- WORD 0734 @ 021336 ---
// GENERATED/FROM-LST kanal.lst:2031 N_GEN 1940 КОМАНДА 00 040 0016 УИ М16 НОМЕР
// КАНАЛА
// GENERATED/FROM-LST kanal.lst:2032 N_GEN 1941 КОМАНДА 05 26 01522 21522 ПО
// ОШЭК
// COMMENT-SOURCE kanal.be:1927 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1928 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001626601522
    emit_word(W_0734, f);
    // --- WORD 0735 @ 021337 ---
// GENERATED/FROM-LST kanal.lst:2033 N_GEN 1942 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST kanal.lst:2034 N_GEN 1943 КОМАНДА 05 26 01522 21522 ПО
// ОШЭК МНОГО
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 50000
// COMMENT-SOURCE kanal.be:1929 ЕСЛИ 0 – ОШЭК
// COMMENT-SOURCE kanal.be:1930 СРАВНИТЬ С П60
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005053126601522
    emit_word(W_0735, f);
    // --- WORD 0736 @ 021340 ---
// GENERATED/FROM-LST kanal.lst:2035 N_GEN 1944 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST kanal.lst:2036 N_GEN 1945 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// COMMENT-SOURCE kanal.be:1931 ЕСЛИ БОЛЬШЕ – ОШЭК
// COMMENT-SOURCE kanal.be:1932 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010010200120142
    emit_word(W_0736, f);
    // --- WORD 0737 @ 021341 ---
// GENERATED/FROM-LST kanal.lst:2037 N_GEN 1946 КОМАНДА 05 26 01522 21522 ПО
// ОШЭК АРХИВУ НЕ МЕНЯЕМ
// GENERATED/FROM-LST kanal.lst:2038 N_GEN 1947 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE kanal.be:1933 СРАВНИТЬ С ЕЗАР
// COMMENT-SOURCE kanal.be:1934 ЕСЛИ 0 – ОШЭК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660152201102103
    emit_word(W_0737, f);
    // --- WORD 0738 @ 021342 ---
// GENERATED/FROM-LST kanal.lst:2039 N_GEN 1948 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST kanal.lst:2040 N_GEN 1949 КОМАНДА 05 26 01522 21522 ПО
// ОШЭК
// COMMENT-SOURCE kanal.be:1935 ЗАГРУЗИТЬ ШКРЗ
// COMMENT-SOURCE kanal.be:1936 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011010226601522
    emit_word(W_0738, f);
    // --- WORD 0739 @ 021343 ---
// GENERATED/FROM-LST kanal.lst:2041 N_GEN 1950 КОМАНДА 16 23 0000 МОД
// ТУСП-1(М16)
// GENERATED/FROM-LST kanal.lst:2042 N_GEN 1951 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:1937 ЕСЛИ 0 – ОШЭК
// COMMENT-SOURCE kanal.be:1938 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7230222246400000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 021344 ---
// GENERATED/FROM-LST kanal.lst:2043 N_GEN 1952 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST kanal.lst:2044 N_GEN 1953 КОМАНДА 00 036 0107  СДА   64+7
// COMMENT-SOURCE kanal.be:1939 М11=АДРЕС ИПЗ
// COMMENT-SOURCE kanal.be:1940 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410175700360107
    emit_word(W_0740, f);
    // --- WORD 0741 @ 021345 ---
// GENERATED/FROM-LST kanal.lst:2045 N_GEN 1954 КОМАНДА 05 27 01347 21347 ПЕ
// ОПРОС КВАНТ ВЕЛИК - ОПРОС
// GENERATED/FROM-LST kanal.lst:2046 N_GEN 1955 КОМАНДА 10 010 0000 СЧ
// КВНЗАД(М10) СВС: М11
// GENERATED/FROM-LST/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// COMMENT-SOURCE kanal.be:1941 СДВИГ
// COMMENT-SOURCE kanal.be:1942 ЕСЛИ НЕ 0 – ОПРОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670134740100117
    emit_word(W_0741, f);
    // --- WORD 0742 @ 021346 ---
// GENERATED/FROM-LST kanal.lst:2047 N_GEN 1956 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST kanal.lst:2048 N_GEN 1957 КОМАНДА 05 27 01351 21351 ПЕ
// ИЗМКВ ИЗМЕН КВАНТ
// COMMENT-SOURCE kanal.be:1943 ЗАГРУЗИТЬ КВНЗАД
// COMMENT-SOURCE kanal.be:1944 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014526701351
    emit_word(W_0742, f);
    // === SECTION: ОПРОС ===
    // --- WORD 0743 @ 021347 ---
// GENERATED/FROM-LST kanal.lst:2049 N_GEN 1958 КОМАНДА 11 010 0000 ОПРОС СЧ
// КВНЗАД(М11)
// GENERATED/FROM-LST kanal.lst:2050 N_GEN 1959 КОМАНДА 00 011 0000 И П77777
// РАЗР,ГРУППА,КВАНТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:1945 ЕСЛИ УСТАНОВЛЕН – ИЗМКВ
// COMMENT-SOURCE kanal.be:1946 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410011700110166
    emit_word(W_0743, f);
    // --- WORD 0744 @ 021350 ---
// GENERATED/FROM-LST kanal.lst:2051 N_GEN 1960 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1947 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1948 ПЕРЕХОД К ВЫХОДУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0700164402200000
    emit_word(W_0744, f);
    // === SECTION: ИЗМКВ ===
    // --- WORD 0745 @ 021351 ---
// GENERATED/FROM-LST kanal.lst:2053 N_GEN 1961 КОМАНДА 11 010 0000 ИЗМКВ СЧ
// КВНЗАД(М11)
// GENERATED/FROM-LST kanal.lst:2054 N_GEN 1962 КОМАНДА 05 011 1374 21374 И
// Е12П9
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// COMMENT-SOURCE kanal.be:1949 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410011724111374
    emit_word(W_0745, f);
    // --- WORD 0746 @ 021352 ---
// GENERATED/FROM-LST kanal.lst:2055 N_GEN 1963 КОМАНДА 05 015 1757 21757 ИЛИ Р
// GENERATED/FROM-LST kanal.lst:2056 N_GEN 1964 КОМАНДА 05 000 1757 21757 ЗП Р
// ДОБАВИЛИ N СТАР ГРУППЫ
// COMMENT-SOURCE kanal.be:1950 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1951 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415175724001757
    emit_word(W_0746, f);
    // --- WORD 0747 @ 021353 ---
// GENERATED/FROM-LST kanal.lst:2057 N_GEN 1965 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST kanal.lst:2058 N_GEN 1966 КОМАНДА 00 006 0157  ВЧОБ  Е4
// COMMENT-SOURCE kanal.be:1952 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1953 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011000060157
    emit_word(W_0747, f);
    // --- WORD 0748 @ 021354 ---
// GENERATED/FROM-LST kanal.lst:2059 N_GEN 1967 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kanal.lst:2060 N_GEN 1968 КОМАНДА 00 011 0144  И     Е15
// COMMENT-SOURCE kanal.be:1954 ВЫЧЕСТЬ
// COMMENT-SOURCE kanal.be:1955 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500110144
    emit_word(W_0748, f);
    // --- WORD 0749 @ 021355 ---
// GENERATED/FROM-LST kanal.lst:2061 N_GEN 1969 КОМАНДА 01 27 0000 ПЕ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:2062 N_GEN 1970 КОМАНДА 15 010 0000 СЧ ГРУП(М15)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГРУП=002317 +extra 00000
// COMMENT-SOURCE kanal.be:1956 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:1957 ЕСЛИ УСТАНОВЛЕН – ВЫХОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670164464102317
    emit_word(W_0749, f);
    // --- WORD 0750 @ 021356 ---
// GENERATED/FROM-LST kanal.lst:2063 N_GEN 1971 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/FROM-LST kanal.lst:2064 N_GEN 1972 КОМАНДА 16 012 0102 НТЖ
// Е48-1(М16)
// COMMENT-SOURCE kanal.be:1958 ЗАГРУЗИТЬ ГРУП
// COMMENT-SOURCE kanal.be:1959 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7015010270120102
    emit_word(W_0750, f);
    // --- WORD 0751 @ 021357 ---
// GENERATED/FROM-LST kanal.lst:2065 N_GEN 1973 КОМАНДА 15 000 0000 ЗП ГРУП(М15)
// УДАЛИЛИ
// GENERATED/FROM-LST kanal.lst:2066 N_GEN 1974 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРУП=002317 +extra 00000
// COMMENT-SOURCE kanal.be:1960 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:1961 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400231740100000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 021360 ---
// GENERATED/FROM-LST kanal.lst:2067 N_GEN 1975 КОМАНДА 11 011 0000 И
// КВНЗАД(М11)
// GENERATED/FROM-LST kanal.lst:2068 N_GEN 1976 КОМАНДА 00 011 0146  И     Е14+1
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 10000
// COMMENT-SOURCE kanal.be:1962 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1963 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4411011700110146
    emit_word(W_0752, f);
    // --- WORD 0753 @ 021361 ---
// GENERATED/FROM-LST kanal.lst:2069 N_GEN 1977 КОМАНДА 05 26 01363 21363 ПО
// СТАРГ ГРУППУ НЕ МЕНЯЕМ
// GENERATED/FROM-LST kanal.lst:2070 N_GEN 1978 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:1964 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:1965 ЕСЛИ 0 – СТАРГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660136340100000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 021362 ---
// GENERATED/FROM-LST kanal.lst:2071 N_GEN 1979 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST kanal.lst:2072 N_GEN 1980 КОМАНДА 05 000 1757 21757 ЗП Р N
// НОВ ГРУППЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE kanal.be:1966 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1967 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023024001757
    emit_word(W_0754, f);
    // === SECTION: СТАРГ ===
    // --- WORD 0755 @ 021363 ---
// GENERATED/FROM-LST kanal.lst:2073 N_GEN 1981 КОМАНДА 05 010 1757 21757 СТАРГ
// СЧ Р
// GENERATED/FROM-LST kanal.lst:2074 N_GEN 1982 КОМАНДА 11 012 0000 НТЖ
// КВНЗАД(М11)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КВНЗАД=000117 +extra 20000
// COMMENT-SOURCE kanal.be:1968 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1969 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410175744120117
    emit_word(W_0755, f);
    // --- WORD 0756 @ 021364 ---
// GENERATED/FROM-LST kanal.lst:2075 N_GEN 1983 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST kanal.lst:2076 N_GEN 1984 КОМАНДА 11 012 0000 НТЖ
// КВНЗАД(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/КВНЗАД=000117 +extra 20000
// COMMENT-SOURCE kanal.be:1970 СРАВНИТЬ
// COMMENT-SOURCE kanal.be:1971 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023044120117
    emit_word(W_0756, f);
    // --- WORD 0757 @ 021365 ---
// GENERATED/FROM-LST kanal.lst:2077 N_GEN 1985 КОМАНДА 11 000 0000 ЗП
// КВНЗАД(М11)
// GENERATED/FROM-LST kanal.lst:2078 N_GEN 1986 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE kanal.be:1972 ВОССТАНОВИТЬ
// COMMENT-SOURCE kanal.be:1973 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4400011700110545
    emit_word(W_0757, f);
    // --- WORD 0758 @ 021366 ---
// GENERATED/FROM-LST kanal.lst:2079 N_GEN 1987 КОМАНДА 01 26 0000 ПО
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:2080 N_GEN 1988 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1974 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1975 ЕСЛИ 0 – ВЫХОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660164424101757
    emit_word(W_0758, f);
    // --- WORD 0759 @ 021367 ---
// GENERATED/FROM-LST kanal.lst:2081 N_GEN 1989 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST kanal.lst:2082 N_GEN 1990 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE kanal.be:1976 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:1977 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011000110436
    emit_word(W_0759, f);
    // --- WORD 0760 @ 021370 ---
// GENERATED/FROM-LST kanal.lst:2083 N_GEN 1991 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/FROM-LST kanal.lst:2084 N_GEN 1992 КОМАНДА 00 040 0015 УИ М15 N НОВ
// ГРУППЫ
// COMMENT-SOURCE kanal.be:1978 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:1979 ВЫЧЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006015700400015
    emit_word(W_0760, f);
    // --- WORD 0761 @ 021371 ---
// GENERATED/FROM-LST kanal.lst:2085 N_GEN 1993 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST kanal.lst:2086 N_GEN 1994 КОМАНДА 01 27 0000 ПЕ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1980 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:1981 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011014406701644
    emit_word(W_0761, f);
    // --- WORD 0762 @ 021372 ---
// GENERATED/FROM-LST kanal.lst:2087 N_GEN 1995 КОМАНДА 15 010 0000 СЧ ГРУП(М15)
// GENERATED/FROM-LST kanal.lst:2088 N_GEN 1996 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРУП=002317 +extra 00000
// COMMENT-SOURCE kanal.be:1982 ЕСЛИ УСТАНОВЛЕН – ВЫХОД
// COMMENT-SOURCE kanal.be:1983 ЗАГРУЗИТЬ ГРУП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410231770150102
    emit_word(W_0762, f);
    // --- WORD 0763 @ 021373 ---
// GENERATED/FROM-LST kanal.lst:2089 N_GEN 1997 КОМАНДА 15 000 0000 ЗП ГРУП(М15)
// ВПИСАЛИ В НОВУЮ ГРУППУ , СОХРАНИТЬ
// GENERATED/FROM-LST kanal.lst:2090 N_GEN 1998 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:1984 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:1985 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400231707001644
    emit_word(W_0763, f);
    // === SECTION: Е12П9 ===
    // --- WORD 0764 @ 021374 ---
// GENERATED/FROM-LST kanal.lst:2093 N_GEN 2001 КОМАНДА 0000000000 007400 Е12П9
// КОНД М8В’17’
// COMMENT-SOURCE kanal.be:1986 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:1988 Е12П9 – КОНСТАНТА
// COMMENT-SOURCE kanal.be:1989 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000007400
    emit_word(W_0764, f);
    // === SECTION: А123 ===
    // --- WORD 0765 @ 021375 ---
// GENERATED/FROM-LST kanal.lst:2101 N_GEN 2007 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:2102 N_GEN 2008 КОМАНДА 10 015 0000 ИЛИ
// УКАЗД(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 50000
// COMMENT-SOURCE kanal.be:1992 А123 – УСТАНОВКА ПЕРЕХВАТА
// COMMENT-SOURCE kanal.be:1994 МЕТКА
// COMMENT-SOURCE kanal.be:1995 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200340150050
    emit_word(W_0765, f);
    // --- WORD 0766 @ 021376 ---
// GENERATED/FROM-LST kanal.lst:2103 N_GEN 2009 КОМАНДА 10 000 0000 ЗП
// УКАЗД(М10)
// GENERATED/FROM-LST kanal.lst:2104 N_GEN 2010 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE kanal.be:1996 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:1997 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000005040100000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 021377 ---
// GENERATED/FROM-LST kanal.lst:2105 N_GEN 2011 КОМАНДА 00 036 0045  СДА   64-27
// GENERATED/FROM-LST kanal.lst:2106 N_GEN 2012 КОМАНДА 10 012 0000 НТЖ
// ШПЭГ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПЭГ=000110 +extra 20000
// COMMENT-SOURCE kanal.be:1998 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:1999 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036004540120110
    emit_word(W_0767, f);
    // --- WORD 0768 @ 021400 ---
// GENERATED/FROM-LST kanal.lst:2107 N_GEN 2013 КОМАНДА 00 011 0000  И     ЕПИ
// GENERATED/FROM-LST kanal.lst:2108 N_GEN 2014 КОМАНДА 10 012 0000 НТЖ
// ШПЭГ(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕПИ=000112 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПЭГ=000110 +extra 20000
// COMMENT-SOURCE kanal.be:2000 СРАВНИТЬ
// COMMENT-SOURCE kanal.be:2001 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011011240120110
    emit_word(W_0768, f);
    // --- WORD 0769 @ 021401 ---
// GENERATED/FROM-LST kanal.lst:2109 N_GEN 2015 КОМАНДА 10 000 0000 ЗП ШПЭГ(М10)
// GENERATED/FROM-LST kanal.lst:2110 N_GEN 2016 КОМАНДА 01 30 0000 ПБ
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2002 ВОССТАНОВИТЬ
// COMMENT-SOURCE kanal.be:2003 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000011007001121
    emit_word(W_0769, f);
    // --- WORD 0770 @ 021402 ---
// GENERATED/FROM-LST kanal.lst:2116 N_GEN 2022 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/FROM-LST kanal.lst:2117 N_GEN 2023 КОМАНДА 10 010 0011 СЧ 9(М10)
// COMMENT-SOURCE kanal.be:2004 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:2007 А121 – ЗАПРОС ЛИСТА (Э112)
// COMMENT-SOURCE kanal.be:2009 МЕТКА
// COMMENT-SOURCE kanal.be:2010 М12=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001240100011
    emit_word(W_0770, f);
    // --- WORD 0771 @ 021403 ---
// GENERATED/FROM-LST kanal.lst:2118 N_GEN 2024 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST kanal.lst:2119 N_GEN 2025 КОМАНДА 05 27 00067 20067 ПЕ ОШП
// COMMENT-SOURCE kanal.be:2011 ЗАГРУЗИТЬ 9-Е
// COMMENT-SOURCE kanal.be:2012 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016126700067
    emit_word(W_0771, f);
    // --- WORD 0772 @ 021404 ---
// GENERATED/FROM-LST kanal.lst:2120 N_GEN 2026 КОМАНДА 05 30 01406 21406 ПБ ПИ1
// COMMENT-SOURCE kanal.be:2013 ЕСЛИ УСТАНОВЛЕН – ОШП
// COMMENT-SOURCE kanal.be:2014 ПЕРЕХОД К ПИ1
// COMMENT-SOURCE kanal.be:2017 ПЗ – ПОДГОТОВКА К ЗАПРОСУ ЛИСТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700140602200000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 021405 ---
// GENERATED/FROM-LST kanal.lst:2127 N_GEN 2032 КОМАНДА 01 22 0000 МОДА
// ЕСПОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:2128 N_GEN 2033 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2019 МЕТКА
// COMMENT-SOURCE kanal.be:2020 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620011777100000
    emit_word(W_0773, f);
    // === SECTION: ПИ1 ===
    // --- WORD 0774 @ 021406 ---
// GENERATED/FROM-LST kanal.lst:2129 N_GEN 2034 КОМАНДА 10 010 0011 ПИ1 СЧ
// 9(М10)
// GENERATED/FROM-LST kanal.lst:2130 N_GEN 2035 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE kanal.be:2021 ВЫЗОВ ЕСПОД
// COMMENT-SOURCE kanal.be:2022 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010001100110513
    emit_word(W_0774, f);
    // --- WORD 0775 @ 021407 ---
// GENERATED/FROM-LST kanal.lst:2131 N_GEN 2036 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST kanal.lst:2132 N_GEN 2037 КОМАНДА 10 23 00007 МОД 7(М10)
// COMMENT-SOURCE kanal.be:2023 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2024 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001142300007
    emit_word(W_0775, f);
    // --- WORD 0776 @ 021410 ---
// GENERATED/FROM-LST kanal.lst:2133 N_GEN 2038 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kanal.lst:2134 N_GEN 2039 КОМАНДА 15 24 0000 УИА
// НЛП-Э(М15)
// GENERATED/FROM-LST/N2 R: +ЭКГДР/НЛП=011565 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2025 АДРЕС
// COMMENT-SOURCE kanal.be:2026 М16=АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000066401565
    emit_word(W_0776, f);
    // --- WORD 0777 @ 021411 ---
// GENERATED/FROM-LST kanal.lst:2135 N_GEN 2040 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST kanal.lst:2136 N_GEN 2041 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE kanal.be:2027 АДРЕС
// COMMENT-SOURCE kanal.be:2028 М15=М15+М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0445001500420015
    emit_word(W_0777, f);
    // --- WORD 0778 @ 021412 ---
// GENERATED/FROM-LST kanal.lst:2138 N_GEN 2042 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0778, f);
    // --- WORD 0779 @ 021413 ---
// GENERATED/FROM-LST kanal.lst:2139 N_GEN 2043 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST kanal.lst:2140 N_GEN 2044 КОМАНДА 16 010 0000  СЧ    (М16)
// COMMENT-SOURCE kanal.be:2029 СЧИТАТЬ
// COMMENT-SOURCE kanal.be:2030 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE kanal.be:2031 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070100000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 021414 ---
// GENERATED/FROM-LST kanal.lst:2141 N_GEN 2045 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:2142 N_GEN 2046 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE kanal.be:2032 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:2033 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301112050
    emit_word(W_0780, f);
    // --- WORD 0781 @ 021415 ---
// GENERATED/FROM-LST kanal.lst:2143 N_GEN 2047 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:2144 N_GEN 2048 КОМАНДА 11 22 00000  МОДА  (М11)
// COMMENT-SOURCE kanal.be:2034 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2035 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175746200000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 021416 ---
// GENERATED/FROM-LST kanal.lst:2145 N_GEN 2049 КОМАНДА 12 010 0000 СЧ
// ШЗНМБ+Т(М12)
// GENERATED/FROM-LST kanal.lst:2146 N_GEN 2050 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// COMMENT-SOURCE kanal.be:2036 АДРЕС
// COMMENT-SOURCE kanal.be:2037 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010005501113433
    emit_word(W_0782, f);
    // --- WORD 0783 @ 021417 ---
// GENERATED/FROM-LST kanal.lst:2147 N_GEN 2051 КОМАНДА 05 015 1757 21757 ИЛИ Р
// GENERATED/FROM-LST kanal.lst:2148 N_GEN 2052 КОМАНДА 11 22 00000  МОДА  (М11)
// COMMENT-SOURCE kanal.be:2038 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2039 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415175746200000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 021420 ---
// GENERATED/FROM-LST kanal.lst:2149 N_GEN 2053 КОМАНДА 12 000 0000 ЗП
// ШЗНМБ+Т(М12)
// GENERATED/FROM-LST kanal.lst:2150 N_GEN 2054 КОМАНДА 01 30 0000 ПБ
// ХОРОШО-Э(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ХОРОШО=011121 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2040 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000005507001121
    emit_word(W_0784, f);
    // --- WORD 0785 @ 021421 ---
// GENERATED/FROM-LST kanal.lst:2156 N_GEN 2060 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/FROM-LST kanal.lst:2157 N_GEN 2061 КОМАНДА 05 30 01423 21423 ПБ З7
// COMMENT-SOURCE kanal.be:2042 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:2045 А122 – ЗАПРОС СОСТОЯНИЯ ЛИСТА (Э113)
// COMMENT-SOURCE kanal.be:2047 МЕТКА
// COMMENT-SOURCE kanal.be:2048 М12=М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001227001423
    emit_word(W_0785, f);
    // === SECTION: З1 ===
    // --- WORD 0786 @ 021422 ---
// GENERATED/FROM-LST kanal.lst:2164 N_GEN 2066 КОМАНДА 01 22 0000 З1 МОДА
// ЕСПОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:2165 N_GEN 2067 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ЕСПОД=010117 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2049 ПЕРЕХОД К З7
// COMMENT-SOURCE kanal.be:2052 З1 – ПОДГОТОВКА К ЗАПРОСУ СОСТОЯНИЯ
// COMMENT-SOURCE kanal.be:2054 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620011777100000
    emit_word(W_0786, f);
    // === SECTION: З7 ===
    // --- WORD 0787 @ 021423 ---
// GENERATED/FROM-LST kanal.lst:2166 N_GEN 2068 КОМАНДА 10 010 0011 З7 СЧ 9(М10)
// GENERATED/FROM-LST kanal.lst:2167 N_GEN 2069 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE kanal.be:2055 ВЫЗОВ ЕСПОД
// COMMENT-SOURCE kanal.be:2056 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010001100110513
    emit_word(W_0787, f);
    // --- WORD 0788 @ 021424 ---
// GENERATED/FROM-LST kanal.lst:2168 N_GEN 2070 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST kanal.lst:2169 N_GEN 2071 КОМАНДА 17 22 00000  МОДА  (М17)
// COMMENT-SOURCE kanal.be:2057 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2058 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001776200000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 021425 ---
// GENERATED/FROM-LST kanal.lst:2170 N_GEN 2072 КОМАНДА 12 010 0000 СЧ
// ШЗНМБ+Т(М12)
// GENERATED/FROM-LST kanal.lst:2171 N_GEN 2073 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE kanal.be:2059 АДРЕС
// COMMENT-SOURCE kanal.be:2060 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010005501112050
    emit_word(W_0789, f);
    // --- WORD 0790 @ 021426 ---
// GENERATED/FROM-LST kanal.lst:2172 N_GEN 2074 КОМАНДА 00 015 0154  ИЛИ   Е7
// GENERATED/FROM-LST kanal.lst:2173 N_GEN 2075 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2061 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2062 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015015407001644
    emit_word(W_0790, f);
    // === SECTION: Э127 ===
    // --- WORD 0791 @ 021427 ---
// GENERATED/FROM-LST kanal.lst:2178 N_GEN 2080 КОМАНДА 00 010 0000 Э127 СЧ ШКРЗ
// GENERATED/FROM-LST kanal.lst:2179 N_GEN 2081 КОМАНДА 00 011 0000 И НОМАРС
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОМАРС=000465 +extra 10000
// COMMENT-SOURCE kanal.be:2063 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:2066 Э127 – УСТАНОВКА ПРИЗНАКА МАРС
// COMMENT-SOURCE kanal.be:2068 ЗАГРУЗИТЬ ШКРЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210300110465
    emit_word(W_0791, f);
    // --- WORD 0792 @ 021430 ---
// GENERATED/FROM-LST kanal.lst:2180 N_GEN 2082 КОМАНДА 05 26 00046 20046 ПО
// НЕОСТ
// GENERATED/FROM-LST kanal.lst:2181 N_GEN 2083 КОМАНДА 00 010 0000  СЧ    Ш1М
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ш1М=002041 +extra 00000
// COMMENT-SOURCE kanal.be:2069 ПРИМЕНИТЬ
// COMMENT-SOURCE kanal.be:2070 ЕСЛИ 0 – НЕОСТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660004600102041
    emit_word(W_0792, f);
    // --- WORD 0793 @ 021431 ---
// GENERATED/FROM-LST kanal.lst:2182 N_GEN 2084 КОМАНДА 06 015 0102 ИЛИ
// Е48-1(М6)
// GENERATED/FROM-LST kanal.lst:2183 N_GEN 2085 КОМАНДА 00 000 0000  ЗП    Ш1М
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ш1М=002041 +extra 00000
// COMMENT-SOURCE kanal.be:2071 ЗАГРУЗИТЬ Ш1М
// COMMENT-SOURCE kanal.be:2072 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3015010200002041
    emit_word(W_0793, f);
    // --- WORD 0794 @ 021432 ---
// GENERATED/FROM-LST kanal.lst:2184 N_GEN 2086 КОМАНДА 00 010 0000 СЧ НОМАРС+1
// GENERATED/FROM-LST kanal.lst:2185 N_GEN 2087 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
// COMMENT-SOURCE kanal.be:2073 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2074 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010046600150113
    emit_word(W_0794, f);
    // --- WORD 0795 @ 021433 ---
// GENERATED/FROM-LST kanal.lst:2187 N_GEN 2088 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0795, f);
    // --- WORD 0796 @ 021434 ---
// GENERATED/FROM-LST kanal.lst:2188 N_GEN 2089 КОМАНДА 10 010 0000 СЧ
// ШЗНМБ(М10)
// GENERATED/FROM-LST kanal.lst:2189 N_GEN 2090 КОМАНДА 00 015 0000  ИЛИ   ЕМАРС
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕМАРС=000157 +extra 50000
// COMMENT-SOURCE kanal.be:2075 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:2076 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE kanal.be:2077 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010005100150157
    emit_word(W_0796, f);
    // --- WORD 0797 @ 021435 ---
// GENERATED/FROM-LST kanal.lst:2190 N_GEN 2091 КОМАНДА 10 000 0000 ЗП
// ШЗНМБ(М10)
// GENERATED/FROM-LST kanal.lst:2191 N_GEN 2092 КОМАНДА 07 30 0000 ПБ
// ВЫХРЕС-РЕ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -РЕСУРС/РЕСУРС=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2078 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:2079 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000005137000070
    emit_word(W_0797, f);
    // === SECTION: А132 ===
    // --- WORD 0798 @ 021436 ---
// GENERATED/FROM-LST kanal.lst:2197 N_GEN 2098 КОМАНДА 06 010 0102 А132 СЧ
// Е48-1(М6)
// GENERATED/FROM-LST kanal.lst:2198 N_GEN 2099 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// COMMENT-SOURCE kanal.be:2080 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:2083 А132 – ПЕРЕДАЧА ЛИСТОВ ОЗУ (Э123/Э125)
// COMMENT-SOURCE kanal.be:2084 ВХОД: М12 – ПРИЗНАК (0 – ПЕРЕДАЧА, 1 – ВОЗВРАТ)
// COMMENT-SOURCE kanal.be:2086 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010010200120142
    emit_word(W_0798, f);
    // --- WORD 0799 @ 021437 ---
// GENERATED/FROM-LST kanal.lst:2199 N_GEN 2100 КОМАНДА 01 27 0000 ПЕ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST kanal.lst:2200 N_GEN 2101 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE kanal.be:2087 СРАВНИТЬ С ЕЗАР
// COMMENT-SOURCE kanal.be:2088 НЕ СОВПАЛО – ВЫХОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670164467104516
    emit_word(W_0799, f);
    // --- WORD 0800 @ 021440 ---
// GENERATED/FROM-LST kanal.lst:2201 N_GEN 2102 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST kanal.lst:2202 N_GEN 2103 КОМАНДА 00 040 0002  УИ    М2
// COMMENT-SOURCE kanal.be:2089 ПОЛУЧИТЬ ЛИСТ
// COMMENT-SOURCE kanal.be:2090 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400002
    emit_word(W_0800, f);
    // --- WORD 0801 @ 021441 ---
// GENERATED/FROM-LST kanal.lst:2203 N_GEN 2104 КОМАНДА 00 010 0000 СЧ НОММЛ1
// GENERATED/FROM-LST kanal.lst:2204 N_GEN 2105 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// COMMENT-SOURCE kanal.be:2091 СОХРАНИТЬ В М2
// COMMENT-SOURCE kanal.be:2092 ЗАГРУЗИТЬ НОММЛ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060667175105
    emit_word(W_0801, f);
    // --- WORD 0802 @ 021442 ---
// GENERATED/FROM-LST kanal.lst:2205 N_GEN 2106 КОМАНДА 10 010 0012 СЧ 10(М10)
// GENERATED/FROM-LST kanal.lst:2206 N_GEN 2107 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE kanal.be:2093 ЗАХВАТИТЬ МЛ
// COMMENT-SOURCE kanal.be:2094 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010001200110545
    emit_word(W_0802, f);
    // --- WORD 0803 @ 021443 ---
// GENERATED/FROM-LST kanal.lst:2207 N_GEN 2108 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST kanal.lst:2208 N_GEN 2109 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE kanal.be:2095 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2096 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500400004
    emit_word(W_0803, f);
    // --- WORD 0804 @ 021444 ---
// GENERATED/FROM-LST kanal.lst:2209 N_GEN 2110 КОМАНДА 10 010 0012 СЧ 10(М10)
// GENERATED/FROM-LST kanal.lst:2210 N_GEN 2111 КОМАНДА 00 036 0107  СДА   64+7
// COMMENT-SOURCE kanal.be:2097 СОХРАНИТЬ В М4
// COMMENT-SOURCE kanal.be:2098 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010001200360107
    emit_word(W_0804, f);
    // --- WORD 0805 @ 021445 ---
// GENERATED/FROM-LST kanal.lst:2211 N_GEN 2112 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST kanal.lst:2212 N_GEN 2113 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE kanal.be:2099 СДВИГ
// COMMENT-SOURCE kanal.be:2100 ВЫДЕЛИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016200400016
    emit_word(W_0805, f);
    // --- WORD 0806 @ 021446 ---
// GENERATED/FROM-LST kanal.lst:2213 N_GEN 2114 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST kanal.lst:2214 N_GEN 2115 КОМАНДА 01 010 0000 СЧ КАТ-Э(М1)
// GENERATED/FROM-LST/N2 R: +ЭКГДР/КАТ=010755 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2101 СОХРАНИТЬ В М16
// COMMENT-SOURCE kanal.be:2102 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7220000004100755
    emit_word(W_0806, f);
    // --- WORD 0807 @ 021447 ---
// GENERATED/FROM-LST kanal.lst:2215 N_GEN 2116 КОМАНДА 01 000 0000 ЗП КШ-Э(М1)
// GENERATED/FROM-LST kanal.lst:2216 N_GEN 2117 КОМАНДА 01 22 0000 МОДА
// ЧТК-Э(М1)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/КШ=010754 -ЭКГДР/ЭКГДР=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЭКГДР/ЧТК=010372 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2103 ЗАГРУЗИТЬ КАТ
// COMMENT-SOURCE kanal.be:2104 СОХРАНИТЬ В КШ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400075406200372
    emit_word(W_0807, f);
    // --- WORD 0808 @ 021450 ---
// GENERATED/FROM-LST kanal.lst:2218 N_GEN 2118 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000057100000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 021451 ---
// GENERATED/FROM-LST kanal.lst:2219 N_GEN 2119 КОМАНДА 05 22 01536 21536 МОДА
// НЕТАЗ АДАЧА
// GENERATED/FROM-LST kanal.lst:2220 N_GEN 2120 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE kanal.be:2105 АДРЕС
// COMMENT-SOURCE kanal.be:2106 ВЫЗОВ ЧТК
// COMMENT-SOURCE kanal.be:2107 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620153666400000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 021452 ---
// GENERATED/FROM-LST kanal.lst:2221 N_GEN 2121 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST kanal.lst:2222 N_GEN 2122 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE kanal.be:2108 УСТАНОВИТЬ М15
// COMMENT-SOURCE kanal.be:2109 СЧИТАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0810, f);
    // --- WORD 0811 @ 021453 ---
// GENERATED/FROM-LST kanal.lst:2223 N_GEN 2123 КОМАНДА 02 045 0004 СЛИ М4(М2)
// GENERATED/FROM-LST kanal.lst:2226 N_GEN 2124 КОМАНДА 10 010 0007 СЧ 7(М10)
// COMMENT-SOURCE kanal.be:2110 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE kanal.be:2111 М4=М4+М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1045000440100007
    emit_word(W_0811, f);
    // --- WORD 0812 @ 021454 ---
// GENERATED/FROM-LST kanal.lst:2227 N_GEN 2125 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST kanal.lst:2228 N_GEN 2126 КОМАНДА 05 22 01460 21460 МОДА
// Д134
// COMMENT-SOURCE kanal.be:2112 ЗАГРУЗИТЬ 7-Е
// COMMENT-SOURCE kanal.be:2113 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005126201460
    emit_word(W_0812, f);
    // --- WORD 0813 @ 021455 ---
// GENERATED/FROM-LST kanal.lst:2229 N_GEN 2127 КОМАНДА 12 35 00000  ПИНО  (М12)
// GENERATED/FROM-LST kanal.lst:2230 N_GEN 2128 КОМАНДА 10 010 0011 СЧ 9(М10)
// COMMENT-SOURCE kanal.be:2114 АДРЕС
// COMMENT-SOURCE kanal.be:2115 ЕСЛИ М12>0 – Д134
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5350000040100011
    emit_word(W_0813, f);
    // --- WORD 0814 @ 021456 ---
// GENERATED/FROM-LST kanal.lst:2231 N_GEN 2129 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kanal.lst:2232 N_GEN 2130 КОМАНДА 00 24 02000  УИА   1024
// COMMENT-SOURCE kanal.be:2116 ЗАГРУЗИТЬ 9-Е
// COMMENT-SOURCE kanal.be:2117 СОХРАНИТЬ В М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602402000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 021457 ---
// GENERATED/FROM-LST kanal.lst:2233 N_GEN 2131 КОМАНДА 16 010 0011 СЧ 9(М16)
// GENERATED/FROM-LST kanal.lst:2234 N_GEN 2132 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:2118 РЕЖИМ
// COMMENT-SOURCE kanal.be:2119 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010001102400003
    emit_word(W_0815, f);
    // === SECTION: Д134 ===
    // --- WORD 0816 @ 021460 ---
// GENERATED/FROM-LST kanal.lst:2236 N_GEN 2134 КОМАНДА 04 012 0007  НТЖ   7(М4)
// GENERATED/FROM-LST kanal.lst:2237 N_GEN 2135 КОМАНДА 00 011 0000 И Е24П48
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П24=003310 +extra 10000
// COMMENT-SOURCE kanal.be:2120 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:2121 МЕТКА
// COMMENT-SOURCE kanal.be:2122 СРАВНИТЬ С 7-М
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2012000700113310
    emit_word(W_0816, f);
    // --- WORD 0817 @ 021461 ---
// GENERATED/FROM-LST kanal.lst:2238 N_GEN 2136 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST kanal.lst:2239 N_GEN 2137 КОМАНДА 05 27 01536 21536 ПЕ
// НЕТАЗ АДАЧА
// COMMENT-SOURCE kanal.be:2123 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2124 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006626701536
    emit_word(W_0817, f);
    // --- WORD 0818 @ 021462 ---
// GENERATED/FROM-LST kanal.lst:2240 N_GEN 2138 КОМАНДА 04 010 0005  СЧ    5(М4)
// GENERATED/FROM-LST kanal.lst:2241 N_GEN 2139 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kanal.be:2125 НЕ СОВПАЛО – НЕТАЗ
// COMMENT-SOURCE kanal.be:2126 ЗАГРУЗИТЬ 5-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010000500110231
    emit_word(W_0818, f);
    // --- WORD 0819 @ 021463 ---
// GENERATED/FROM-LST kanal.lst:2242 N_GEN 2140 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST kanal.lst:2243 N_GEN 2141 КОМАНДА 01 000 0000 ЗП РЭ-Э(М1)
// GENERATED/FROM-LST/N2 R: +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2127 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2128 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005004000247
    emit_word(W_0819, f);
    // --- WORD 0820 @ 021464 ---
// GENERATED/FROM-LST kanal.lst:2244 N_GEN 2142 КОМАНДА 04 044 0013 УИИ М13(М4)
// GENERATED/FROM-LST kanal.lst:2245 N_GEN 2143 КОМАНДА 10 010 0044 СЧ 36(М10)
// COMMENT-SOURCE kanal.be:2129 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2130 М13=М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044001340100044
    emit_word(W_0820, f);
    // --- WORD 0821 @ 021465 ---
// GENERATED/FROM-LST kanal.lst:2246 N_GEN 2144 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST kanal.lst:2247 N_GEN 2145 КОМАНДА 05 26 01523 21523 ПО
// А134
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE kanal.be:2131 ЗАГРУЗИТЬ 36-Е
// COMMENT-SOURCE kanal.be:2132 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051326601523
    emit_word(W_0821, f);
    // --- WORD 0822 @ 021466 ---
// GENERATED/FROM-LST kanal.lst:2248 N_GEN 2146 КОМАНДА 15 24 77775 УИА -3(М15)
// COMMENT-SOURCE kanal.be:2133 ЕСЛИ 0 – А134
// COMMENT-SOURCE kanal.be:2134 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777502200000
    emit_word(W_0822, f);
    // === SECTION: ПИ2 ===
    // --- WORD 0823 @ 021467 ---
// GENERATED/FROM-LST kanal.lst:2250 N_GEN 2147 КОМАНДА 00 24 00000 ПИ2 УИА 0
// GENERATED/FROM-LST kanal.lst:2251 N_GEN 2148 КОМАНДА 16 010 0003 СЧ 3(М16)
// COMMENT-SOURCE kanal.be:2135 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000070100003
    emit_word(W_0823, f);
    // --- WORD 0824 @ 021470 ---
// GENERATED/FROM-LST kanal.lst:2252 N_GEN 2149 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:2253 N_GEN 2150 КОМАНДА 04 000 0001  ЗП    1(М4)
// COMMENT-SOURCE kanal.be:2136 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:2137 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000320000001
    emit_word(W_0824, f);
    // --- WORD 0825 @ 021471 ---
// GENERATED/FROM-LST kanal.lst:2254 N_GEN 2151 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST kanal.lst:2255 N_GEN 2152 КОМАНДА 04 25 00001  СЛИА  1(М4)
// COMMENT-SOURCE kanal.be:2138 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:2139 СЛЕДУЮЩИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000122500001
    emit_word(W_0825, f);
    // --- WORD 0826 @ 021472 ---
// GENERATED/FROM-LST kanal.lst:2256 N_GEN 2153 КОМАНДА 05 22 01467 21467 МОДА
// ПИ2
// GENERATED/FROM-LST kanal.lst:2257 N_GEN 2154 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// COMMENT-SOURCE kanal.be:2140 СЛЕДУЮЩИЙ
// COMMENT-SOURCE kanal.be:2141 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620146767700000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 021473 ---
// GENERATED/FROM-LST kanal.lst:2258 N_GEN 2155 КОМАНДА 13 044 0004 УИИ М4(М13)
// GENERATED/FROM-LST kanal.lst:2259 N_GEN 2156 КОМАНДА 05 30 01523 21523 ПБ
// А134
// COMMENT-SOURCE kanal.be:2142 ЦИКЛ
// COMMENT-SOURCE kanal.be:2143 ВОССТАНОВИТЬ М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5444000427001523
    emit_word(W_0827, f);
    // === SECTION: АН ===
    // --- WORD 0828 @ 021474 ---
// GENERATED/FROM-LST kanal.lst:2264 N_GEN 2161 КОМАНДА 01 010 0000 АН СЧ
// КШ-Э(М1)
// GENERATED/FROM-LST kanal.lst:2265 N_GEN 2162 КОМАНДА 00 011 0000  И     ЛИСТА
// GENERATED/FROM-LST/N2 L: +ЭКГДР/КШ=010754 -ЭКГДР/ЭКГДР=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЛИСТА=000407 +extra 10000
// COMMENT-SOURCE kanal.be:2144 ПЕРЕХОД К А134
// COMMENT-SOURCE kanal.be:2147 АН – ЗАПИСЬ НА МЛ
// COMMENT-SOURCE kanal.be:2149 ЗАГРУЗИТЬ КШ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410075400110407
    emit_word(W_0828, f);
    // --- WORD 0829 @ 021475 ---
// GENERATED/FROM-LST kanal.lst:2266 N_GEN 2163 КОМАНДА 01 015 0000 ИЛИ РЭ-Э(М1)
// GENERATED/FROM-LST kanal.lst:2267 N_GEN 2164 КОМАНДА 00 013 0000 СЛЦ НОММЛ2
// GENERATED/FROM-LST/N2 L: +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ2=000607 +extra 30000
// COMMENT-SOURCE kanal.be:2150 ВЫДЕЛИТЬ ЛИСТ
// COMMENT-SOURCE kanal.be:2151 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415024700130607
    emit_word(W_0829, f);
    // --- WORD 0830 @ 021476 ---
// GENERATED/FROM-LST kanal.lst:2268 N_GEN 2165 КОМАНДА 01 000 0000 ЗП РЭ-Э(М1)
// GENERATED/FROM-LST kanal.lst:2269 N_GEN 2166 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST/N2 L: +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2152 ДОБАВИТЬ НОММЛ2
// COMMENT-SOURCE kanal.be:2153 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400024700150141
    emit_word(W_0830, f);
    // --- WORD 0831 @ 021477 ---
// GENERATED/FROM-LST kanal.lst:2270 N_GEN 2167 КОМАНДА 04 24 77775 УИА -3(М4)
// GENERATED/FROM-LST kanal.lst:2271 N_GEN 2168 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE kanal.be:2154 УСТАНОВИТЬ БИТ ЗАПИСИ
// COMMENT-SOURCE kanal.be:2155 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2247777573105176
    emit_word(W_0831, f);
    // --- WORD 0832 @ 021500 ---
// GENERATED/FROM-LST kanal.lst:2272 N_GEN 2169 КОМАНДА 10 23 00011 МОД 9(М10)
// GENERATED/FROM-LST kanal.lst:2273 N_GEN 2170 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE kanal.be:2156 ЗАПИСЬ
// COMMENT-SOURCE kanal.be:2157 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4230001156400000
    emit_word(W_0832, f);
    // === SECTION: ПБОБ ===
    // --- WORD 0833 @ 021501 ---
// GENERATED/FROM-LST kanal.lst:2274 N_GEN 2171 КОМАНДА 00 24 00000 ПБОБ УИА 0
// GENERATED/FROM-LST kanal.lst:2275 N_GEN 2172 КОМАНДА 04 22 00006  МОДА  6(М4)
// COMMENT-SOURCE kanal.be:2158 М13=АДРЕС
// COMMENT-SOURCE kanal.be:2159 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000022200006
    emit_word(W_0833, f);
    // --- WORD 0834 @ 021502 ---
// GENERATED/FROM-LST kanal.lst:2276 N_GEN 2173 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST kanal.lst:2277 N_GEN 2174 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kanal.be:2160 АДРЕС
// COMMENT-SOURCE kanal.be:2161 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410000002400003
    emit_word(W_0834, f);
    // --- WORD 0835 @ 021503 ---
// GENERATED/FROM-LST kanal.lst:2278 N_GEN 2175 КОМАНДА 04 22 00006  МОДА  6(М4)
// GENERATED/FROM-LST kanal.lst:2279 N_GEN 2176 КОМАНДА 02 000 0000  ЗП    (М2)
// COMMENT-SOURCE kanal.be:2162 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:2163 ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000610000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 021504 ---
// GENERATED/FROM-LST kanal.lst:2280 N_GEN 2177 КОМАНДА 05 22 01501 21501 МОДА
// ПБОБ
// GENERATED/FROM-LST kanal.lst:2281 N_GEN 2178 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// COMMENT-SOURCE kanal.be:2165 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620150123700000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 021505 ---
// GENERATED/FROM-LST kanal.lst:2282 N_GEN 2179 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST kanal.lst:2283 N_GEN 2180 КОМАНДА 13 010 0021 СЧ 17(М13)
// COMMENT-SOURCE kanal.be:2166 ЦИКЛ
// COMMENT-SOURCE kanal.be:2167 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000054100021
    emit_word(W_0837, f);
    // --- WORD 0838 @ 021506 ---
// GENERATED/FROM-LST kanal.lst:2284 N_GEN 2181 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:2285 N_GEN 2182 КОМАНДА 02 000 0021 ЗП 17(М2)
// COMMENT-SOURCE kanal.be:2168 ЧТЕНИЕ
// COMMENT-SOURCE kanal.be:2169 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000310000021
    emit_word(W_0838, f);
    // --- WORD 0839 @ 021507 ---
// GENERATED/FROM-LST kanal.lst:2286 N_GEN 2183 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST kanal.lst:2287 N_GEN 2184 КОМАНДА 00 036 0130  СДА   64+24
// COMMENT-SOURCE kanal.be:2170 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:2171 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360130
    emit_word(W_0839, f);
    // --- WORD 0840 @ 021510 ---
// GENERATED/FROM-LST kanal.lst:2288 N_GEN 2185 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kanal.lst:2291 N_GEN 2186 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kanal.be:2172 СДВИГ
// COMMENT-SOURCE kanal.be:2173 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023100400015
    emit_word(W_0840, f);
    // --- WORD 0841 @ 021511 ---
// GENERATED/FROM-LST kanal.lst:2292 N_GEN 2187 КОМАНДА 15 25 0000 СЛИА
// 1-ШКАНУ(М15)
// GENERATED/FROM-LST/N2 L: +literal 00001 -В3В4/ШКАНУ=000033 +extra 00000
// COMMENT-SOURCE kanal.be:2174 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2175 +1-ШКАНУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6657774602200000
    emit_word(W_0841, f);
    // === SECTION: ПОМ ===
    // --- WORD 0842 @ 021512 ---
// GENERATED/FROM-LST kanal.lst:2294 N_GEN 2188 КОМАНДА 15 25 77777 ПОМ СЛИА
// -1(М15)
// GENERATED/FROM-LST kanal.lst:2295 N_GEN 2189 КОМАНДА 00 24 02000  УИА   1024
// COMMENT-SOURCE kanal.be:2176 УМЕНЬШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657777702402000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 021513 ---
// GENERATED/FROM-LST kanal.lst:2296 N_GEN 2190 КОМАНДА 13 010 0000 СЧ
// ШКАНУ(М13)
// GENERATED/FROM-LST kanal.lst:2297 N_GEN 2191 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +В3В4/ШКАНУ=000033 +extra 00000
// COMMENT-SOURCE kanal.be:2177 РЕЖИМ
// COMMENT-SOURCE kanal.be:2178 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5410003302402003
    emit_word(W_0843, f);
    // --- WORD 0844 @ 021514 ---
// GENERATED/FROM-LST kanal.lst:2298 N_GEN 2192 КОМАНДА 02 000 0000 ЗП ШКАНУ(М2)
// GENERATED/FROM-LST kanal.lst:2299 N_GEN 2193 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +В3В4/ШКАНУ=000033 +extra 00000
// COMMENT-SOURCE kanal.be:2179 БЛОКИРОВКА
// COMMENT-SOURCE kanal.be:2180 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000003302400003
    emit_word(W_0844, f);
    // --- WORD 0845 @ 021515 ---
// GENERATED/FROM-LST kanal.lst:2300 N_GEN 2194 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST kanal.lst:2301 N_GEN 2195 КОМАНДА 02 25 00001  СЛИА  1(М2)
// COMMENT-SOURCE kanal.be:2181 РАЗРЕШИТЬ
// COMMENT-SOURCE kanal.be:2182 СЛЕДУЮЩИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000112500001
    emit_word(W_0845, f);
    // --- WORD 0846 @ 021516 ---
// GENERATED/FROM-LST kanal.lst:2302 N_GEN 2196 КОМАНДА 05 22 01512 21512 МОДА
// ПОМ
// GENERATED/FROM-LST kanal.lst:2303 N_GEN 2197 КОМАНДА 15 35 00000  ПИНО  (М15)
// COMMENT-SOURCE kanal.be:2183 СЛЕДУЮЩИЙ
// COMMENT-SOURCE kanal.be:2184 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620151267500000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 021517 ---
// GENERATED/FROM-LST kanal.lst:2304 N_GEN 2198 КОМАНДА 01 010 0000 СЧ РЭ-Э(М1)
// GENERATED/FROM-LST kanal.lst:2305 N_GEN 2199 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE kanal.be:2185 ПОКА М15>0
// COMMENT-SOURCE kanal.be:2186 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410024773105176
    emit_word(W_0847, f);
    // --- WORD 0848 @ 021520 ---
// GENERATED/FROM-LST kanal.lst:2306 N_GEN 2200 КОМАНДА 00 010 0000 СЧ НОММЛ1
// GENERATED/FROM-LST kanal.lst:2307 N_GEN 2201 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// COMMENT-SOURCE kanal.be:2187 ЗАПИСЬ
// COMMENT-SOURCE kanal.be:2188 ЗАГРУЗИТЬ НОММЛ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060667175150
    emit_word(W_0848, f);
    // --- WORD 0849 @ 021521 ---
// GENERATED/FROM-LST kanal.lst:2308 N_GEN 2202 КОМАНДА 01 010 0000 СЧ РЭ-Э(М1)
// GENERATED/FROM-LST kanal.lst:2309 N_GEN 2203 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/РЯ=010247 -ЭКГДР/ЭКГДР=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE kanal.be:2189 ОСВОБОДИТЬ
// COMMENT-SOURCE kanal.be:2190 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410024767104516
    emit_word(W_0849, f);
    // --- WORD 0850 @ 021522 ---
// GENERATED/FROM-LST kanal.lst:2315 N_GEN 2209 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kanal.lst:2316 N_GEN 2210 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2191 ВЕРНУТЬ ЛИСТ
// COMMENT-SOURCE kanal.be:2194 ОШЭК – ОШИБКА ЭКСТРАКОДА
// COMMENT-SOURCE kanal.be:2196 МЕТКА
// COMMENT-SOURCE kanal.be:2197 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000007001644
    emit_word(W_0850, f);
    // === SECTION: А134 ===
    // --- WORD 0851 @ 021523 ---
// GENERATED/FROM-LST kanal.lst:2321 N_GEN 2215 КОМАНДА 00 24 02003 А134 УИА
// 1027
// GENERATED/FROM-LST kanal.lst:2322 N_GEN 2216 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE kanal.be:2198 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:2201 А134 – ЗАВЕРШЕНИЕ ПЕРЕДАЧИ ЛИСТОВ
// COMMENT-SOURCE kanal.be:2203 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300102077
    emit_word(W_0851, f);
    // --- WORD 0852 @ 021524 ---
// GENERATED/FROM-LST kanal.lst:2323 N_GEN 2217 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST kanal.lst:2324 N_GEN 2218 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE kanal.be:2204 ЗАГРУЗИТЬ ШКИВ
// COMMENT-SOURCE kanal.be:2205 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015011700002077
    emit_word(W_0852, f);
    // --- WORD 0853 @ 021525 ---
// GENERATED/FROM-LST kanal.lst:2325 N_GEN 2219 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kanal.lst:2326 N_GEN 2220 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:2206 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2207 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000340100000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 021526 ---
// GENERATED/FROM-LST kanal.lst:2327 N_GEN 2221 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST kanal.lst:2328 N_GEN 2222 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE kanal.be:2208 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:2209 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013200120163
    emit_word(W_0854, f);
    // --- WORD 0855 @ 021527 ---
// GENERATED/FROM-LST kanal.lst:2329 N_GEN 2223 КОМАНДА 04 011 0006  И     6(М4)
// GENERATED/FROM-LST kanal.lst:2330 N_GEN 2224 КОМАНДА 04 000 0006  ЗП    6(М4)
// COMMENT-SOURCE kanal.be:2210 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE kanal.be:2211 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2011000620000006
    emit_word(W_0855, f);
    // --- WORD 0856 @ 021530 ---
// GENERATED/FROM-LST kanal.lst:2331 N_GEN 2225 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:2332 N_GEN 2226 КОМАНДА 00 011 0113  И     Е40
// COMMENT-SOURCE kanal.be:2212 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2213 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000110113
    emit_word(W_0856, f);
    // --- WORD 0857 @ 021531 ---
// GENERATED/FROM-LST kanal.lst:2333 N_GEN 2227 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST kanal.lst:2334 N_GEN 2228 КОМАНДА 04 011 0000  И     (М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE kanal.be:2214 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:2215 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016320110000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 021532 ---
// GENERATED/FROM-LST kanal.lst:2335 N_GEN 2229 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST kanal.lst:2336 N_GEN 2230 КОМАНДА 01 010 0000 СЧ КШ-Э(М1)
// GENERATED/FROM-LST/N2 R: +ЭКГДР/КШ=010754 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2216 ПРИМЕНИТЬ
// COMMENT-SOURCE kanal.be:2217 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000000004100754
    emit_word(W_0858, f);
    // --- WORD 0859 @ 021533 ---
// GENERATED/FROM-LST kanal.lst:2337 N_GEN 2231 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST kanal.lst:2338 N_GEN 2232 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE kanal.be:2218 ЗАГРУЗИТЬ КШ
// COMMENT-SOURCE kanal.be:2219 СБРОСИТЬ БИТ ЗАПИСИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012014173105176
    emit_word(W_0859, f);
    // --- WORD 0860 @ 021534 ---
// GENERATED/FROM-LST kanal.lst:2339 N_GEN 2233 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST kanal.lst:2340 N_GEN 2234 КОМАНДА 10 000 0000  ЗП    (М10)
// COMMENT-SOURCE kanal.be:2220 ЗАПИСЬ
// COMMENT-SOURCE kanal.be:2221 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000040000000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 021535 ---
// GENERATED/FROM-LST kanal.lst:2341 N_GEN 2235 КОМАНДА 05 22 01474 21474 МОДА
// АН
// GENERATED/FROM-LST kanal.lst:2342 N_GEN 2236 КОМАНДА 12 34 00000  ПИО   (М12)
// COMMENT-SOURCE kanal.be:2222 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:2223 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620147453400000
    emit_word(W_0861, f);
    // === SECTION: НЕТАЗ ===
    // --- WORD 0862 @ 021536 ---
// GENERATED/FROM-LST kanal.lst:2347 N_GEN 2241 КОМАНДА 01 010 0000 НЕТАЗ СЧ
// КШ-Э(М1)
// GENERATED/FROM-LST kanal.lst:2348 N_GEN 2242 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/КШ=010754 -ЭКГДР/ЭКГДР=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// COMMENT-SOURCE kanal.be:2224 ЕСЛИ М12=0 – АН
// COMMENT-SOURCE kanal.be:2227 НЕТАЗ – НЕТ АРХИВНОЙ ЗАДАЧИ
// COMMENT-SOURCE kanal.be:2229 ЗАГРУЗИТЬ КШ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410075467175150
    emit_word(W_0862, f);
    // --- WORD 0863 @ 021537 ---
// GENERATED/FROM-LST kanal.lst:2349 N_GEN 2243 КОМАНДА 01 30 0000 ПБ КОНЭ-Э(М1)
// GENERATED/FROM-LST/N2 L: +ЭКГДР/КОНЭ=010552 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2230 ОСВОБОДИТЬ
// COMMENT-SOURCE kanal.be:2231 ПЕРЕХОД К КОНЭ
// COMMENT-SOURCE kanal.be:2234 Э63 – ОБРАБОТКА Э63 (АРХИВ)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0700055202200000
    emit_word(W_0863, f);
    // === SECTION: Э63 ===
    // --- WORD 0864 @ 021540 ---
// GENERATED/FROM-LST kanal.lst:2357 N_GEN 2248 КОМАНДА 00 042 0006 Э63 СЧИ М6
// GENERATED/FROM-LST kanal.lst:2358 N_GEN 2249 КОМАНДА 07 000 0031 ЗП 25(М7)
// COMMENT-SOURCE kanal.be:2236 СЧИТАТЬ М6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000634000031
    emit_word(W_0864, f);
    // --- WORD 0865 @ 021541 ---
// GENERATED/FROM-LST kanal.lst:2359 N_GEN 2250 КОМАНДА 10 010 0044 СЧ 36(М10)
// GENERATED/FROM-LST kanal.lst:2360 N_GEN 2251 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE kanal.be:2237 ЗАПИСАТЬ В 25-Е
// COMMENT-SOURCE kanal.be:2238 ЗАГРУЗИТЬ 36-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004400400016
    emit_word(W_0865, f);
    // --- WORD 0866 @ 021542 ---
// GENERATED/FROM-LST kanal.lst:2361 N_GEN 2252 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST kanal.lst:2362 N_GEN 2253 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE kanal.be:2239 СОХРАНИТЬ В М16
// COMMENT-SOURCE kanal.be:2240 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016600360103
    emit_word(W_0866, f);
    // --- WORD 0867 @ 021543 ---
// GENERATED/FROM-LST kanal.lst:2363 N_GEN 2254 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:2364 N_GEN 2255 КОМАНДА 16 22 00000  МОДА  (М16)
// COMMENT-SOURCE kanal.be:2241 СДВИГ
// COMMENT-SOURCE kanal.be:2242 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175772200000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 021544 ---
// GENERATED/FROM-LST kanal.lst:2365 N_GEN 2256 КОМАНДА 05 26 01546 21546 ПО ВР1
// GENERATED/FROM-LST kanal.lst:2366 N_GEN 2257 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE kanal.be:2243 АДРЕС
// COMMENT-SOURCE kanal.be:2244 ЕСЛИ 0 – ВР1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660154600360103
    emit_word(W_0868, f);
    // --- WORD 0869 @ 021545 ---
// GENERATED/FROM-LST kanal.lst:2367 N_GEN 2258 КОМАНДА 01 27 0000 ПЕ ЭК63-Э(М1)
// GENERATED/FROM-LST kanal.lst:2368 N_GEN 2259 КОМАНДА 05 30 01606 21606 ПБ
// ВР10
// GENERATED/FROM-LST/N2 L: +ЭКГДР/ЭК63=011662 -ЭКГДР/ЭКГДР=010000 +extra 00000
// COMMENT-SOURCE kanal.be:2245 СДВИГ
// COMMENT-SOURCE kanal.be:2246 НЕ СОВПАЛО – ЭК63
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670166227001606
    emit_word(W_0869, f);
    // === SECTION: ВР1 ===
    // --- WORD 0870 @ 021546 ---
// GENERATED/FROM-LST kanal.lst:2369 N_GEN 2260 КОМАНДА 10 010 0043 ВР1 СЧ
// 35(М10) ДО КНЦ РЕШ
// GENERATED/FROM-LST kanal.lst:2370 N_GEN 2261 КОМАНДА 05 30 01561 21561 ПБ ВР2
// COMMENT-SOURCE kanal.be:2247 ПЕРЕХОД К ВР10
// COMMENT-SOURCE kanal.be:2248 ЗАГРУЗИТЬ 35-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004327001561
    emit_word(W_0870, f);
    // --- WORD 0871 @ 021547 ---
// GENERATED/FROM-LST kanal.lst:2371 N_GEN 2262 КОМАНДА 10 010 0043 СЧ 35(М10)
// GENERATED/FROM-LST kanal.lst:2372 N_GEN 2263 КОМАНДА 05 30 01561 21561 ПБ ВР2
// COMMENT-SOURCE kanal.be:2249 ПЕРЕХОД К ВР2
// COMMENT-SOURCE kanal.be:2250 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004327001561
    emit_word(W_0871, f);
    // --- WORD 0872 @ 021550 ---
// GENERATED/FROM-LST kanal.lst:2373 N_GEN 2264 КОМАНДА 10 010 0041 СЧ 33(М10)
// GENERATED/FROM-LST kanal.lst:2374 N_GEN 2265 КОМАНДА 05 30 01607 21607 ПБ ЛЛ
// COMMENT-SOURCE kanal.be:2251 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:2252 ЗАГРУЗИТЬ 33-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004127001607
    emit_word(W_0872, f);
    // --- WORD 0873 @ 021551 ---
// GENERATED/FROM-LST kanal.lst:2375 N_GEN 2266 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:2376 N_GEN 2267 КОМАНДА 05 30 01742 21742 ПБ ЛИ2
// COMMENT-SOURCE kanal.be:2253 ПЕРЕХОД К ЛЛ
// COMMENT-SOURCE kanal.be:2254 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000027001742
    emit_word(W_0873, f);
    // --- WORD 0874 @ 021552 ---
// GENERATED/FROM-LST kanal.lst:2377 N_GEN 2268 КОМАНДА 10 010 0043 СЧ 35(М10)
// GENERATED/FROM-LST kanal.lst:2378 N_GEN 2269 КОМАНДА 05 30 01557 21557 ПБ
// ВР2А
// COMMENT-SOURCE kanal.be:2255 ПЕРЕХОД К ЛИ2
// COMMENT-SOURCE kanal.be:2256 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004327001557
    emit_word(W_0874, f);
    // --- WORD 0875 @ 021553 ---
// GENERATED/FROM-LST kanal.lst:2379 N_GEN 2270 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kanal.lst:2380 N_GEN 2271 КОМАНДА 05 30 01546 21546 ПБ ВР1
// COMMENT-SOURCE kanal.be:2257 ПЕРЕХОД К ВР2А
// COMMENT-SOURCE kanal.be:2258 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000027001546
    emit_word(W_0875, f);
    // --- WORD 0876 @ 021554 ---
// GENERATED/FROM-LST kanal.lst:2381 N_GEN 2272 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kanal.lst:2382 N_GEN 2273 КОМАНДА 05 30 01546 21546 ПБ ВР1
// COMMENT-SOURCE kanal.be:2259 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:2260 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000027001546
    emit_word(W_0876, f);
    // --- WORD 0877 @ 021555 ---
// GENERATED/FROM-LST kanal.lst:2383 N_GEN 2274 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kanal.lst:2384 N_GEN 2275 КОМАНДА 00 30  0000  ПБ    МЭ63
// GENERATED/FROM-LST/N2 R: +ХЛАМ/МЭ63=067770 +extra 00000
// COMMENT-SOURCE kanal.be:2261 ПЕРЕХОД
// COMMENT-SOURCE kanal.be:2262 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000003067770
    emit_word(W_0877, f);
    // === SECTION: ВХД ===
    // --- WORD 0878 @ 021556 ---
// GENERATED/FROM-LST kanal.lst:2385 N_GEN 2276 КОМАНДА 16 24 00001 ВХД УИА
// 1(14)
// GENERATED/FROM-LST kanal.lst:2386 N_GEN 2277 КОМАНДА 05 30 01546 21546 ПБ ВР1
// COMMENT-SOURCE kanal.be:2263 ПЕРЕХОД К МЭ63
// COMMENT-SOURCE kanal.be:2264 М14=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000127001546
    emit_word(W_0878, f);
    // === SECTION: ВР2А ===
    // --- WORD 0879 @ 021557 ---
// GENERATED/FROM-LST kanal.lst:2391 N_GEN 2282 КОМАНДА 10 010 0000 ВР2А СЧ
// ЯЧЭК(М10)
// GENERATED/FROM-LST kanal.lst:2392 N_GEN 2283 КОМАНДА 00 011 0000 И ЕВАМОS
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧЭК=000066 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕВАМОS=000137 +extra 10000
// COMMENT-SOURCE kanal.be:2265 ПЕРЕХОД К ВР1
// COMMENT-SOURCE kanal.be:2268 ВР2А – ВРЕМЯ РЕШЕНИЯ (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE kanal.be:2270 ЗАГРУЗИТЬ ЯЧЭК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010006600110137
    emit_word(W_0879, f);
    // --- WORD 0880 @ 021560 ---
// GENERATED/FROM-LST kanal.lst:2393 N_GEN 2284 КОМАНДА 05 27 01734 21734 ПЕ ГДР
// GENERATED/FROM-LST kanal.lst:2394 N_GEN 2285 КОМАНДА 10 010 0043 СЧ 35(М10)
// COMMENT-SOURCE kanal.be:2271 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE kanal.be:2272 ЕСЛИ УСТАНОВЛЕН – ГДР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670173440100043
    emit_word(W_0880, f);
    // === SECTION: ВР2 ===
    // --- WORD 0881 @ 021561 ---
// GENERATED/FROM-LST kanal.lst:2395 N_GEN 2286 КОМАНДА 00 036 0111 ВР2 СДА 64+9
// GENERATED/FROM-LST kanal.lst:2396 N_GEN 2287 КОМАНДА 05 000 1203 21203 ЗП РАБ
// COMMENT-SOURCE kanal.be:2273 ЗАГРУЗИТЬ 35-Е
// COMMENT-SOURCE kanal.be:2274 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011124001203
    emit_word(W_0881, f);
    // --- WORD 0882 @ 021562 ---
// GENERATED/FROM-LST kanal.lst:2397 N_GEN 2288 КОМАНДА 10 010 0000 СЧ ЯЧВР(М10)
// GENERATED/FROM-LST kanal.lst:2398 N_GEN 2289 КОМАНДА 00 011 0000 И Е40П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/КСВЗ=001151 +extra 10000
// COMMENT-SOURCE kanal.be:2275 СОХРАНИТЬ В РАБ
// COMMENT-SOURCE kanal.be:2276 ЗАГРУЗИТЬ ЯЧВР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010006600111151
    emit_word(W_0882, f);
    // --- WORD 0883 @ 021563 ---
// GENERATED/FROM-LST kanal.lst:2399 N_GEN 2290 КОМАНДА 05 015 1203 21203 ИЛИ
// РАБ
// GENERATED/FROM-LST kanal.lst:2400 N_GEN 2291 КОМАНДА 00 011 0000 И Е24П48
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П24=003310 +extra 10000
// COMMENT-SOURCE kanal.be:2277 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2278 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2415120300113310
    emit_word(W_0883, f);
    // --- WORD 0884 @ 021564 ---
// GENERATED/FROM-LST kanal.lst:2401 N_GEN 2292 КОМАНДА 05 000 1203 21203 ЗП РАБ
// GENERATED/FROM-LST kanal.lst:2402 N_GEN 2293 КОМАНДА 10 010 0047 СЧ 39(М10)
// COMMENT-SOURCE kanal.be:2279 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2280 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400120340100047
    emit_word(W_0884, f);
    // --- WORD 0885 @ 021565 ---
// GENERATED/FROM-LST kanal.lst:2403 N_GEN 2294 КОМАНДА 05 26 01573 21573 ПО ВРБ
// GENERATED/FROM-LST kanal.lst:2404 N_GEN 2295 КОМАНДА 00 011 0000 И Е24П48
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П24=003310 +extra 10000
// COMMENT-SOURCE kanal.be:2281 ЗАГРУЗИТЬ 39-Е
// COMMENT-SOURCE kanal.be:2282 ЕСЛИ 0 – ВРБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660157300113310
    emit_word(W_0885, f);
    // --- WORD 0886 @ 021566 ---
// GENERATED/FROM-LST kanal.lst:2405 N_GEN 2296 КОМАНДА 05 013 1203 21203 СЛЦ
// РАБ
// GENERATED/FROM-LST kanal.lst:2406 N_GEN 2297 КОМАНДА 05 000 1757 21757 ЗП Р
// COMMENT-SOURCE kanal.be:2283 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2284 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413120324001757
    emit_word(W_0886, f);
    // --- WORD 0887 @ 021567 ---
// GENERATED/FROM-LST kanal.lst:2407 N_GEN 2298 КОМАНДА 10 010 0047 СЧ 39(М10)
// GENERATED/FROM-LST kanal.lst:2408 N_GEN 2299 КОМАНДА 00 036 0047  СДА   64-25
// COMMENT-SOURCE kanal.be:2285 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2286 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004700360047
    emit_word(W_0887, f);
    // --- WORD 0888 @ 021570 ---
// GENERATED/FROM-LST kanal.lst:2409 N_GEN 2300 КОМАНДА 05 013 1757 21757 СЛЦ Р
// COMMENT-SOURCE kanal.be:2287 СДВИГ
// COMMENT-SOURCE kanal.be:2288 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413175702200000
    emit_word(W_0888, f);
    // === SECTION: ВРА ===
    // --- WORD 0889 @ 021571 ---
// GENERATED/FROM-LST kanal.lst:2411 N_GEN 2301 КОМАНДА 10 013 0041 ВРА СЛЦ
// 33(М10)
// GENERATED/FROM-LST kanal.lst:2412 N_GEN 2302 КОМАНДА 00 036 0127  СДА   64+23
// COMMENT-SOURCE kanal.be:2289 СЛОЖИТЬ С 33-М
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4013004100360127
    emit_word(W_0889, f);
    // --- WORD 0890 @ 021572 ---
// GENERATED/FROM-LST kanal.lst:2413 N_GEN 2303 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST kanal.lst:2414 N_GEN 2304 КОМАНДА 05 30 01574 21574 ПБ ВР
// COMMENT-SOURCE kanal.be:2290 СДВИГ
// COMMENT-SOURCE kanal.be:2291 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7220000027001574
    emit_word(W_0890, f);
    // === SECTION: ВРБ ===
    // --- WORD 0891 @ 021573 ---
// GENERATED/FROM-LST kanal.lst:2415 N_GEN 2305 КОМАНДА 05 010 1203 21203 ВРБ СЧ
// РАБ
// GENERATED/FROM-LST kanal.lst:2416 N_GEN 2306 КОМАНДА 05 30 01571 21571 ПБ ВРА
// COMMENT-SOURCE kanal.be:2292 ПЕРЕХОД К ВР
// COMMENT-SOURCE kanal.be:2293 ЗАГРУЗИТЬ РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120327001571
    emit_word(W_0891, f);
    // === SECTION: ВР ===
    // --- WORD 0892 @ 021574 ---
// GENERATED/FROM-LST kanal.lst:2423 N_GEN 2311 КОМАНДА 10 000 0000 ВР ЗП (М10)
// GENERATED/FROM-LST kanal.lst:2424 N_GEN 2312 КОМАНДА 05 30 01601 21601 ПБ
// ВРЭ4
// COMMENT-SOURCE kanal.be:2294 ПЕРЕХОД К ВРА
// COMMENT-SOURCE kanal.be:2297 ВР – ЗАПИСЬ ВРЕМЕНИ
// COMMENT-SOURCE kanal.be:2299 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000027001601
    emit_word(W_0892, f);
    // --- WORD 0893 @ 021575 ---
// GENERATED/FROM-LST kanal.lst:2425 N_GEN 2313 КОМАНДА 05 000 1203 21203 ЗП РАБ
// GENERATED/FROM-LST kanal.lst:2426 N_GEN 2314 КОМАНДА 10 000 0000  ЗП    (М10)
// COMMENT-SOURCE kanal.be:2300 ПЕРЕХОД К ВРЭ4
// COMMENT-SOURCE kanal.be:2301 ЗАПИСАТЬ В РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400120340000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 021576 ---
// GENERATED/FROM-LST kanal.lst:2427 N_GEN 2315 КОМАНДА 02 24 00006  УИА   6(М2)
// GENERATED/FROM-LST kanal.lst:2428 N_GEN 2316 КОМАНДА 05 30 01611 21611 ПБ
// РАЗБ2
// COMMENT-SOURCE kanal.be:2302 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:2303 М2=6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000627001611
    emit_word(W_0894, f);
    // --- WORD 0895 @ 021577 ---
// GENERATED/FROM-LST kanal.lst:2429 N_GEN 2317 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST kanal.lst:2430 N_GEN 2318 КОМАНДА 00 000 0000  ЗП    0
// COMMENT-SOURCE kanal.be:2304 ПЕРЕХОД К РАЗБ2
// COMMENT-SOURCE kanal.be:2305 ЗАПИСАТЬ 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 021600 ---
// GENERATED/FROM-LST kanal.lst:2431 N_GEN 2319 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST kanal.lst:2432 N_GEN 2320 КОМАНДА 05 30 01606 21606 ПБ
// ВР10
// COMMENT-SOURCE kanal.be:2306 ЗАПИСАТЬ 0
// COMMENT-SOURCE kanal.be:2307 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000027001606
    emit_word(W_0896, f);
    // === SECTION: ВРЭ4 ===
    // --- WORD 0897 @ 021601 ---
// GENERATED/FROM-LST kanal.lst:2437 N_GEN 2325 КОМАНДА 05 000 1757 21757 ВРЭ4
// ЗП Р
// GENERATED/FROM-LST kanal.lst:2438 N_GEN 2326 КОМАНДА 05 010 1203 21203 СЧ РАБ
// COMMENT-SOURCE kanal.be:2308 ПЕРЕХОД К ВР10
// COMMENT-SOURCE kanal.be:2311 ВРЭ4 – ВРЕМЯ РЕШЕНИЯ (ЗАВЕРШЕНИЕ)
// COMMENT-SOURCE kanal.be:2313 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175724101203
    emit_word(W_0897, f);
    // --- WORD 0898 @ 021602 ---
// GENERATED/FROM-LST kanal.lst:2439 N_GEN 2327 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST kanal.lst:2440 N_GEN 2328 КОМАНДА 05 005 1757 21757 ВЧ Р
// COMMENT-SOURCE kanal.be:2314 ЗАГРУЗИТЬ РАБ
// COMMENT-SOURCE kanal.be:2315 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036012724051757
    emit_word(W_0898, f);
    // --- WORD 0899 @ 021603 ---
// GENERATED/FROM-LST kanal.lst:2441 N_GEN 2329 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kanal.lst:2442 N_GEN 2330 КОМАНДА 00 015 0000  ИЛИ   ЭК9
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// COMMENT-SOURCE kanal.be:2316 ВЫЧЕСТЬ Р
// COMMENT-SOURCE kanal.be:2317 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300150203
    emit_word(W_0899, f);
    // --- WORD 0900 @ 021604 ---
// GENERATED/FROM-LST kanal.lst:2443 N_GEN 2331 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST kanal.lst:2444 N_GEN 2332 КОМАНДА 00 004 0000  СЛ    0
// COMMENT-SOURCE kanal.be:2318 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:2319 СБРОС РАУ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000000040000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 021605 ---
// GENERATED/FROM-LST kanal.lst:2445 N_GEN 2333 КОМАНДА 05 016 1764 21764 ДЕЛ
// =Е’50’
// GENERATED/FROM-LST kanal.lst:2446 N_GEN 2334 КОМАНДА 00 037 0003  РЖА   3
// COMMENT-SOURCE kanal.be:2320 СДВИГ
// COMMENT-SOURCE kanal.be:2321 ДЕЛЕНИЕ НА 50
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2416176400370003
    emit_word(W_0901, f);
    // === SECTION: ВР10 ===
    // --- WORD 0902 @ 021606 ---
// GENERATED/FROM-LST kanal.lst:2447 N_GEN 2335 КОМАНДА 10 000 0000 ВР10 ЗП
// (М10)
// GENERATED/FROM-LST kanal.lst:2448 N_GEN 2336 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2322 СБРОС РАУ
// COMMENT-SOURCE kanal.be:2323 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000000007001644
    emit_word(W_0902, f);
    // === SECTION: ЛЛ ===
    // --- WORD 0903 @ 021607 ---
// GENERATED/FROM-LST kanal.lst:2453 N_GEN 2341 КОМАНДА 00 011 0103 ЛЛ И Е48
// GENERATED/FROM-LST kanal.lst:2454 N_GEN 2342 КОМАНДА 01 26 0000 ПО
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2324 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:2327 ЛЛ – ОБРАБОТКА ЛЛ
// COMMENT-SOURCE kanal.be:2329 ПРОВЕРИТЬ БИТ 48
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011010306601644
    emit_word(W_0903, f);
    // --- WORD 0904 @ 021610 ---
// GENERATED/FROM-LST kanal.lst:2455 N_GEN 2343 КОМАНДА 10 010 0047 СЧ 39(М10)
// GENERATED/FROM-LST kanal.lst:2456 N_GEN 2344 КОМАНДА 05 30 01737 21737 ПБ ЛИ1
// COMMENT-SOURCE kanal.be:2330 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE kanal.be:2331 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004727001737
    emit_word(W_0904, f);
    // === SECTION: РАЗБ2 ===
    // --- WORD 0905 @ 021611 ---
// GENERATED/FROM-LST kanal.lst:2461 N_GEN 2349 КОМАНДА 00 010 0000 РАЗБ2 СЧ 0
// GENERATED/FROM-LST kanal.lst:2462 N_GEN 2350 КОМАНДА 05 000 1204 21204 ЗП
// РАБ1
// COMMENT-SOURCE kanal.be:2332 ПЕРЕХОД К ЛИ1
// COMMENT-SOURCE kanal.be:2335 РАЗБ2 – РАЗБОРКА ВРЕМЕНИ
// COMMENT-SOURCE kanal.be:2337 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000024001204
    emit_word(W_0905, f);
    // --- WORD 0906 @ 021612 ---
// GENERATED/FROM-LST kanal.lst:2463 N_GEN 2351 КОМАНДА 02 25 77777 СЛИА -1(М2)
// COMMENT-SOURCE kanal.be:2338 СБРОСИТЬ РАБ1
// COMMENT-SOURCE kanal.be:2339 М2=М2-1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1257777702200000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 021613 ---
// GENERATED/FROM-LST kanal.lst:2466 N_GEN 2353 КОМАНДА 05 010 1203 21203 СЧ РАБ
// GENERATED/FROM-LST kanal.lst:2467 N_GEN 2354 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE kanal.be:2340 МЕТКА
// COMMENT-SOURCE kanal.be:2341 ЗАГРУЗИТЬ РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120300150103
    emit_word(W_0907, f);
    // --- WORD 0908 @ 021614 ---
// GENERATED/FROM-LST kanal.lst:2468 N_GEN 2355 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST kanal.lst:2469 N_GEN 2356 КОМАНДА 05 005 1746 21746 ВЧ С
// COMMENT-SOURCE kanal.be:2342 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:2343 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000024051746
    emit_word(W_0908, f);
    // --- WORD 0909 @ 021615 ---
// GENERATED/FROM-LST kanal.lst:2470 N_GEN 2357 КОМАНДА 05 27 01620 21620 ПЕ
// РАЗБ1 АЦПУ
// GENERATED/FROM-LST kanal.lst:2471 N_GEN 2358 КОМАНДА 05 000 1203 21203 ЗП РАБ
// COMMENT-SOURCE kanal.be:2344 ВЫЧЕСТЬ
// COMMENT-SOURCE kanal.be:2345 НЕ СОВПАЛО – РАЗБ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670162024001203
    emit_word(W_0909, f);
    // --- WORD 0910 @ 021616 ---
// GENERATED/FROM-LST kanal.lst:2472 N_GEN 2359 КОМАНДА 05 010 1204 21204 СЧ
// РАБ1
// GENERATED/FROM-LST kanal.lst:2473 N_GEN 2360 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE kanal.be:2346 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2347 ЗАГРУЗИТЬ РАБ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120400130162
    emit_word(W_0910, f);
    // --- WORD 0911 @ 021617 ---
// GENERATED/FROM-LST kanal.lst:2474 N_GEN 2361 КОМАНДА 05 000 1204 21204 ЗП
// РАБ1
// GENERATED/FROM-LST kanal.lst:2475 N_GEN 2362 КОМАНДА 05 30 01613 21613 ПБ
// РАЗБ
// COMMENT-SOURCE kanal.be:2348 +1
// COMMENT-SOURCE kanal.be:2349 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400120427001613
    emit_word(W_0911, f);
    // === SECTION: РАЗБ1 ===
    // --- WORD 0912 @ 021620 ---
// GENERATED/FROM-LST kanal.lst:2476 N_GEN 2363 КОМАНДА 05 010 1757 21757 РАЗБ1
// СЧ Р
// GENERATED/FROM-LST kanal.lst:2477 N_GEN 2364 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE kanal.be:2350 ПЕРЕХОД К РАЗБ
// COMMENT-SOURCE kanal.be:2351 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410175700360070
    emit_word(W_0912, f);
    // --- WORD 0913 @ 021621 ---
// GENERATED/FROM-LST kanal.lst:2478 N_GEN 2365 КОМАНДА 05 015 1204 21204 ИЛИ
// РАБ1
// GENERATED/FROM-LST kanal.lst:2479 N_GEN 2366 КОМАНДА 05 000 1757 21757 ЗП Р
// COMMENT-SOURCE kanal.be:2352 СДВИГ
// COMMENT-SOURCE kanal.be:2353 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415120424001757
    emit_word(W_0913, f);
    // --- WORD 0914 @ 021622 ---
// GENERATED/FROM-LST kanal.lst:2480 N_GEN 2367 КОМАНДА 05 22 01611 21611 МОДА
// РАЗБ2
// GENERATED/FROM-LST kanal.lst:2481 N_GEN 2368 КОМАНДА 02 35 00000  ПИНО  (М2)
// COMMENT-SOURCE kanal.be:2354 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2355 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620161113500000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 021623 ---
// GENERATED/FROM-LST kanal.lst:2482 N_GEN 2369 КОМАНДА 05 021 1650 21650 РЗБ
// МАСКА
// GENERATED/FROM-LST kanal.lst:2483 N_GEN 2370 КОМАНДА 05 015 1645 21645 ИЛИ Н1
// COMMENT-SOURCE kanal.be:2356 ПОКА М2>0
// COMMENT-SOURCE kanal.be:2357 РАЗОБРАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421165024151645
    emit_word(W_0915, f);
    // --- WORD 0916 @ 021624 ---
// GENERATED/FROM-LST kanal.lst:2486 N_GEN 2371 КОМАНДА 05 000 1642 21642 ЗП Н
// GENERATED/FROM-LST kanal.lst:2487 N_GEN 2372 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE kanal.be:2358 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:2359 СОХРАНИТЬ В Н
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400164200420005
    emit_word(W_0916, f);
    // --- WORD 0917 @ 021625 ---
// GENERATED/FROM-LST kanal.lst:2488 N_GEN 2373 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST kanal.lst:2489 N_GEN 2374 КОМАНДА 05 000 1644 21644 ЗП Н+2
// COMMENT-SOURCE kanal.be:2360 СЧИТАТЬ М5
// COMMENT-SOURCE kanal.be:2361 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010524001644
    emit_word(W_0917, f);
    // --- WORD 0918 @ 021626 ---
// GENERATED/FROM-LST kanal.lst:2490 N_GEN 2375 КОМАНДА 00 010 0000 СЧ Е48П37
// GENERATED/FROM-LST kanal.lst:2491 N_GEN 2376 КОМАНДА 07 011 0037 И 31(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П37=000225 +extra 00000
// COMMENT-SOURCE kanal.be:2362 СОХРАНИТЬ В Н+2
// COMMENT-SOURCE kanal.be:2363 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022534110037
    emit_word(W_0918, f);
    // --- WORD 0919 @ 021627 ---
// GENERATED/FROM-LST kanal.lst:2492 N_GEN 2377 КОМАНДА 05 015 1644 21644 ИЛИ
// Н+2
// GENERATED/FROM-LST kanal.lst:2493 N_GEN 2378 КОМАНДА 07 000 0037 ЗП 31(М7)
// COMMENT-SOURCE kanal.be:2364 ПРИМЕНИТЬ
// COMMENT-SOURCE kanal.be:2365 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415164434000037
    emit_word(W_0919, f);
    // --- WORD 0920 @ 021630 ---
// GENERATED/FROM-LST kanal.lst:2494 N_GEN 2379 КОМАНДА 00 002 0020  РЕГ   16
// GENERATED/FROM-LST kanal.lst:2495 N_GEN 2380 КОМАНДА 05 010 1757 21757 СЧ Р
// COMMENT-SOURCE kanal.be:2366 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2367 ЧТЕНИЕ РЕГИСТРА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0002002024101757
    emit_word(W_0920, f);
    // --- WORD 0921 @ 021631 ---
// GENERATED/FROM-LST kanal.lst:2496 N_GEN 2381 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST kanal.lst:2497 N_GEN 2382 КОМАНДА 05 015 1646 21646 ИЛИ
// Н1+1
// COMMENT-SOURCE kanal.be:2368 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:2369 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004024151646
    emit_word(W_0921, f);
    // --- WORD 0922 @ 021632 ---
// GENERATED/FROM-LST kanal.lst:2498 N_GEN 2383 КОМАНДА 05 000 1643 21643 ЗП Н+1
// GENERATED/FROM-LST kanal.lst:2499 N_GEN 2384 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:2370 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:2371 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400164340100000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 021633 ---
// GENERATED/FROM-LST kanal.lst:2500 N_GEN 2385 КОМАНДА 05 000 1644 21644 ЗП Н+2
// GENERATED/FROM-LST kanal.lst:2501 N_GEN 2386 КОМАНДА 00 064 3635 Э64
// НФ-КАНАЛ+1024
// COMMENT-SOURCE kanal.be:2372 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:2373 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400164400643635
    emit_word(W_0923, f);
    // === SECTION: ВЫХСМ ===
    // --- WORD 0924 @ 021634 ---
// GENERATED/FROM-LST kanal.lst:2506 N_GEN 2391 КОМАНДА 10 010 0000 ВЫХСМ СЧ
// (М10)
// GENERATED/FROM-LST kanal.lst:2507 N_GEN 2392 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2374 ЭКСТРАКОД
// COMMENT-SOURCE kanal.be:2377 ВЫХСМ – ВЫХОД ИЗ ЭКСТРАКОДА
// COMMENT-SOURCE kanal.be:2379 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000007001644
    emit_word(W_0924, f);
    // === SECTION: НФ ===
    // --- WORD 0925 @ 021635 ---
// GENERATED/FROM-LST kanal.lst:2512 N_GEN 2397 КОМАНДА 00 000 3640 НФ ЗП
// Ц-К+1024
// GENERATED/FROM-LST kanal.lst:2513 N_GEN 2398 КОМАНДА 00 000 3644 ЗП Ц-К+1028
// СВС: 1027
// COMMENT-SOURCE kanal.be:2380 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:2383 НФ – ФОРМИРОВАНИЕ ВЫВОДА
// COMMENT-SOURCE kanal.be:2385 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000364000003644
    emit_word(W_0925, f);
    // --- WORD 0926 @ 021636 ---
// GENERATED/FROM-LST kanal.lst:2514 N_GEN 2399 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE kanal.be:2386 ЗАПИСАТЬ
// COMMENT-SOURCE kanal.be:2387 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 021637 ---
// GENERATED/FROM-LST kanal.lst:2515 N_GEN 2400 КОМАНДА 1030002044 000000 КОНД
// М20В’11’М24В’20’М39В’103’ , КОНСТАНТА
// COMMENT-SOURCE kanal.be:2388 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1030002044000000
    emit_word(W_0927, f);
    // === SECTION: Ц ===
    // --- WORD 0928 @ 021640 ---
// GENERATED/FROM-LST kanal.lst:2516 N_GEN 2401 КОМАНДА 1043004513 037017 Ц КОНД
// П’ВРЕМЯ ’
// COMMENT-SOURCE kanal.be:2389 ТЕКСТ "ВРЕМЯ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1043004513037017
    emit_word(W_0928, f);
    // --- WORD 0929 @ 021641 ---
// GENERATED/FROM-LST kanal.lst:2517 N_GEN 2402 КОМАНДА 1423344514 420017 КОНД
// П’СЧЕТА ’
// COMMENT-SOURCE kanal.be:2390 ТЕКСТ "СЧЕТА"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1423344514420017
    emit_word(W_0929, f);
    // === SECTION: Н ===
    // --- WORD 0930 @ 021642 ---
// COMMENT-SOURCE kanal.be:2391 РАБОЧИЕ ЯЧЕЙКИ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 021643 ---
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 021644 ---
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0932, f);
    // === SECTION: Н1 ===
    // --- WORD 0933 @ 021645 ---
// GENERATED/FROM-LST kanal.lst:2519 N_GEN 2404 КОМАНДА 0000001600 000016 Н1
// КОНД П’00.00.’
// COMMENT-SOURCE kanal.be:2392 ШАБЛОН
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001600000016
    emit_word(W_0933, f);
    // --- WORD 0934 @ 021646 ---
// GENERATED/FROM-LST kanal.lst:2520 N_GEN 2405 КОМАНДА 0000001703 607572 КОНД
// П’00 0’В’172’
// COMMENT-SOURCE kanal.be:2393 ШАБЛОН
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001703607572
    emit_word(W_0934, f);
    // --- WORD 0935 @ 021647 ---
// GENERATED/FROM-LST kanal.lst:2521 N_GEN 2406 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE kanal.be:2394 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0935, f);
    // === SECTION: МАСКА ===
    // --- WORD 0936 @ 021650 ---
// GENERATED/FROM-LST kanal.lst:2522 N_GEN 2407 КОМАНДА 7777740077 777400 МАСКА
// КОНД В’7777740077777400’
// COMMENT-SOURCE kanal.be:2395 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777740077777400
    emit_word(W_0936, f);
    // === SECTION: ВРЭ3 ===
    // --- WORD 0937 @ 021651 ---
// GENERATED/FROM-LST kanal.lst:2527 N_GEN 2412 КОМАНДА 05 012 1765 21765 ВРЭ3
// НТЖ =П’777777’
// GENERATED/FROM-LST kanal.lst:2528 N_GEN 2413 КОМАНДА 05 26 01654 21654 ПО
// ВРЭ3А
// COMMENT-SOURCE kanal.be:2398 ВРЭ3 – ОБРАБОТКА ВРЕМЕНИ (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE kanal.be:2400 СРАВНИТЬ С МАСКОЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2412176526601654
    emit_word(W_0937, f);
    // --- WORD 0938 @ 021652 ---
// GENERATED/FROM-LST kanal.lst:2529 N_GEN 2414 КОМАНДА 10 010 0047 СЧ 39(М10)
// GENERATED/FROM-LST kanal.lst:2530 N_GEN 2415 КОМАНДА 05 26 01666 21666 ПО
// ВР15А
// COMMENT-SOURCE kanal.be:2401 СОВПАЛО – ВРЭ3А
// COMMENT-SOURCE kanal.be:2402 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004726601666
    emit_word(W_0938, f);
    // --- WORD 0939 @ 021653 ---
// GENERATED/FROM-LST kanal.lst:2531 N_GEN 2416 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kanal.lst:2532 N_GEN 2417 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2403 ЕСЛИ 0 – ВР15А
// COMMENT-SOURCE kanal.be:2404 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000007001644
    emit_word(W_0939, f);
    // === SECTION: ВРЭ3А ===
    // --- WORD 0940 @ 021654 ---
// GENERATED/FROM-LST kanal.lst:2533 N_GEN 2418 КОМАНДА 10 010 0047 ВРЭ3А СЧ
// 39(М10)
// GENERATED/FROM-LST kanal.lst:2534 N_GEN 2419 КОМАНДА 05 26 01606 21606 ПО
// ВР18
// COMMENT-SOURCE kanal.be:2405 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:2406 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004726601606
    emit_word(W_0940, f);
    // === SECTION: ВР3 ===
    // --- WORD 0941 @ 021655 ---
// GENERATED/FROM-LST kanal.lst:2535 N_GEN 2420 КОМАНДА 00 036 0076 ВР3 СДА 64-2
// GENERATED/FROM-LST kanal.lst:2536 N_GEN 2421 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST/N2 R: +КИТ/Е1П25=072123 +extra 10000
// COMMENT-SOURCE kanal.be:2407 ЕСЛИ 0 – ВР18
// COMMENT-SOURCE kanal.be:2408 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007601112123
    emit_word(W_0941, f);
    // --- WORD 0942 @ 021656 ---
// GENERATED/FROM-LST kanal.lst:2537 N_GEN 2422 КОМАНДА 05 000 1761 21761 ЗП РФ
// GENERATED/FROM-LST kanal.lst:2538 N_GEN 2423 КОМАНДА 10 010 0041 СЧ 33(М10)
// COMMENT-SOURCE kanal.be:2409 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2410 СОХРАНИТЬ В РФ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400176140100041
    emit_word(W_0942, f);
    // --- WORD 0943 @ 021657 ---
// GENERATED/FROM-LST kanal.lst:2539 N_GEN 2424 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST kanal.lst:2540 N_GEN 2425 КОМАНДА 05 013 1761 21761 СЛЦ РФ
// COMMENT-SOURCE kanal.be:2411 ЗАГРУЗИТЬ 33-Е
// COMMENT-SOURCE kanal.be:2412 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036012724131761
    emit_word(W_0943, f);
    // --- WORD 0944 @ 021660 ---
// GENERATED/FROM-LST kanal.lst:2541 N_GEN 2426 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST kanal.lst:2542 N_GEN 2427 КОМАНДА 10 013 0047 СЛЦ 39(М10)
// COMMENT-SOURCE kanal.be:2413 СЛОЖИТЬ
// COMMENT-SOURCE kanal.be:2414 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005140130047
    emit_word(W_0944, f);
    // --- WORD 0945 @ 021661 ---
// GENERATED/FROM-LST kanal.lst:2543 N_GEN 2428 КОМАНДА 10 000 0047 ЗП 39(М10)
// GENERATED/FROM-LST kanal.lst:2544 N_GEN 2429 КОМАНДА 05 30 01726 21726 ПБ
// ВР11
// COMMENT-SOURCE kanal.be:2415 СЛОЖИТЬ С 39-М
// COMMENT-SOURCE kanal.be:2416 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004727001726
    emit_word(W_0945, f);
    // === SECTION: ВР12 ===
    // --- WORD 0946 @ 021662 ---
// GENERATED/FROM-LST kanal.lst:2545 N_GEN 2430 КОМАНДА 05 27 01655 21655 ВР12
// ПЕ ВР3
// GENERATED/FROM-LST kanal.lst:2546 N_GEN 2431 КОМАНДА 10 010 0041 СЧ 33(М10)
// COMMENT-SOURCE kanal.be:2417 ПЕРЕХОД К ВР11
// COMMENT-SOURCE kanal.be:2418 ЕСЛИ НЕ 0 – ВР3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670165540100041
    emit_word(W_0946, f);
    // --- WORD 0947 @ 021663 ---
// GENERATED/FROM-LST kanal.lst:2547 N_GEN 2432 КОМАНДА 00 011 0000 И Е24П48
// GENERATED/FROM-LST kanal.lst:2548 N_GEN 2433 КОМАНДА 10 000 0047 ЗП 39(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П24=003310 +extra 10000
// COMMENT-SOURCE kanal.be:2419 ЗАГРУЗИТЬ 33-Е
// COMMENT-SOURCE kanal.be:2420 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011331040000047
    emit_word(W_0947, f);
    // --- WORD 0948 @ 021664 ---
// GENERATED/FROM-LST kanal.lst:2551 N_GEN 2434 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:2552 N_GEN 2435 КОМАНДА 05 012 1765 21765 НТЖ
// =П’777777’
// COMMENT-SOURCE kanal.be:2421 СОХРАНИТЬ В 39-Е
// COMMENT-SOURCE kanal.be:2422 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000024121765
    emit_word(W_0948, f);
    // --- WORD 0949 @ 021665 ---
// GENERATED/FROM-LST kanal.lst:2553 N_GEN 2436 КОМАНДА 05 26 01726 21726 ПО
// ВР11
// GENERATED/FROM-LST kanal.lst:2554 N_GEN 2437 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE kanal.be:2423 СРАВНИТЬ
// COMMENT-SOURCE kanal.be:2424 СОВПАЛО – ВР11
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660172600100000
    emit_word(W_0949, f);
    // === SECTION: ВР15А ===
    // --- WORD 0950 @ 021666 ---
// GENERATED/FROM-LST kanal.lst:2555 N_GEN 2438 КОМАНДА 05 000 1757 21757 ВР15А
// ЗП Р
// GENERATED/FROM-LST kanal.lst:2556 N_GEN 2439 КОМАНДА 02 24 77773 УИА -5(М2)
// COMMENT-SOURCE kanal.be:2425 ОЧИСТИТЬ
// COMMENT-SOURCE kanal.be:2426 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175712477773
    emit_word(W_0950, f);
    // --- WORD 0951 @ 021667 ---
// GENERATED/FROM-LST kanal.lst:2557 N_GEN 2440 КОМАНДА 10 010 0000  СЧ    (М10)
// COMMENT-SOURCE kanal.be:2427 СЧЁТЧИК
// COMMENT-SOURCE kanal.be:2428 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000002200000
    emit_word(W_0951, f);
    // === SECTION: ВР6 ===
    // --- WORD 0952 @ 021670 ---
// GENERATED/FROM-LST kanal.lst:2559 N_GEN 2441 КОМАНДА 05 000 1204 21204 ВР6 ЗП
// РАБ1
// GENERATED/FROM-LST kanal.lst:2560 N_GEN 2442 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE kanal.be:2429 СОХРАНИТЬ В РАБ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400120400110436
    emit_word(W_0952, f);
    // --- WORD 0953 @ 021671 ---
// GENERATED/FROM-LST kanal.lst:2561 N_GEN 2443 КОМАНДА 05 26 01674 21674 ПО ВР7
// GENERATED/FROM-LST kanal.lst:2562 N_GEN 2444 КОМАНДА 02 22 00000  МОДА  (М2)
// COMMENT-SOURCE kanal.be:2430 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2431 ЕСЛИ 0 – ВР7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660167412200000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 021672 ---
// GENERATED/FROM-LST kanal.lst:2563 N_GEN 2445 КОМАНДА 05 017 1753 21753 УМН
// С+5
// GENERATED/FROM-LST kanal.lst:2564 N_GEN 2446 КОМАНДА 00 031 0100  СЧМР  64
// COMMENT-SOURCE kanal.be:2432 АДРЕС
// COMMENT-SOURCE kanal.be:2433 УМНОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2417175300310100
    emit_word(W_0954, f);
    // --- WORD 0955 @ 021673 ---
// GENERATED/FROM-LST kanal.lst:2565 N_GEN 2447 КОМАНДА 05 013 1757 21757 СЛЦ Р
// GENERATED/FROM-LST kanal.lst:2566 N_GEN 2448 КОМАНДА 05 000 1757 21757 ЗП Р
// COMMENT-SOURCE kanal.be:2434 ПЕРЕСЛАТЬ РМР
// COMMENT-SOURCE kanal.be:2435 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413175724001757
    emit_word(W_0955, f);
    // === SECTION: ВР7 ===
    // --- WORD 0956 @ 021674 ---
// GENERATED/FROM-LST kanal.lst:2567 N_GEN 2449 КОМАНДА 05 010 1204 21204 ВР7 СЧ
// РАБ1
// GENERATED/FROM-LST kanal.lst:2568 N_GEN 2450 КОМАНДА 00 036 0110  СДА   64+8
// COMMENT-SOURCE kanal.be:2436 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2437 ЗАГРУЗИТЬ РАБ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120400360110
    emit_word(W_0956, f);
    // --- WORD 0957 @ 021675 ---
// GENERATED/FROM-LST kanal.lst:2569 N_GEN 2451 КОМАНДА 05 22 01670 21670 МОДА
// ВР6
// GENERATED/FROM-LST kanal.lst:2570 N_GEN 2452 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// COMMENT-SOURCE kanal.be:2438 СДВИГ
// COMMENT-SOURCE kanal.be:2439 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620167013700000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 021676 ---
// GENERATED/FROM-LST kanal.lst:2571 N_GEN 2453 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST kanal.lst:2572 N_GEN 2454 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 30000
// COMMENT-SOURCE kanal.be:2440 ЦИКЛ
// COMMENT-SOURCE kanal.be:2441 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410175700130513
    emit_word(W_0958, f);
    // --- WORD 0959 @ 021677 ---
// GENERATED/FROM-LST kanal.lst:2573 N_GEN 2455 КОМАНДА 00 015 0000  ИЛИ   П3
// GENERATED/FROM-LST kanal.lst:2574 N_GEN 2456 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 20000
// COMMENT-SOURCE kanal.be:2442 СЛОЖИТЬ
// COMMENT-SOURCE kanal.be:2443 УСТАНОВИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015051300120513
    emit_word(W_0959, f);
    // --- WORD 0960 @ 021700 ---
// GENERATED/FROM-LST kanal.lst:2575 N_GEN 2457 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:2576 N_GEN 2458 КОМАНДА 16 25 77776 СЛИА -2(М16)
// COMMENT-SOURCE kanal.be:2444 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:2445 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175772577776
    emit_word(W_0960, f);
    // --- WORD 0961 @ 021701 ---
// GENERATED/FROM-LST kanal.lst:2577 N_GEN 2459 КОМАНДА 05 22 01711 21711 МОДА
// ВР14
// GENERATED/FROM-LST kanal.lst:2578 N_GEN 2460 КОМАНДА 16 34 00000  ПИО   (М16)
// COMMENT-SOURCE kanal.be:2446 М16=М16-2
// COMMENT-SOURCE kanal.be:2447 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620171173400000
    emit_word(W_0961, f);
    // --- WORD 0962 @ 021702 ---
// GENERATED/FROM-LST kanal.lst:2579 N_GEN 2461 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST kanal.lst:2580 N_GEN 2462 КОМАНДА 10 013 0041 СЛЦ 33(М10)
// COMMENT-SOURCE kanal.be:2448 ЕСЛИ М16=0 – ВР14
// COMMENT-SOURCE kanal.be:2449 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005140130041
    emit_word(W_0962, f);
    // --- WORD 0963 @ 021703 ---
// GENERATED/FROM-LST kanal.lst:2581 N_GEN 2463 КОМАНДА 05 000 1757 21757 ЗП Р
// GENERATED/FROM-LST kanal.lst:2582 N_GEN 2464 КОМАНДА 00 011 0103  И     Е48
// COMMENT-SOURCE kanal.be:2450 СЛОЖИТЬ
// COMMENT-SOURCE kanal.be:2451 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400175700110103
    emit_word(W_0963, f);
    // --- WORD 0964 @ 021704 ---
// GENERATED/FROM-LST kanal.lst:2583 N_GEN 2465 КОМАНДА 05 26 01606 21606 ПО
// ВР18
// GENERATED/FROM-LST kanal.lst:2584 N_GEN 2466 КОМАНДА 10 010 0041 СЧ 33(М10)
// COMMENT-SOURCE kanal.be:2452 ПРОВЕРИТЬ БИТ 48
// COMMENT-SOURCE kanal.be:2453 ЕСЛИ 0 – ВР18
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660160640100041
    emit_word(W_0964, f);
    // --- WORD 0965 @ 021705 ---
// GENERATED/FROM-LST kanal.lst:2585 N_GEN 2467 КОМАНДА 00 011 0000 И Е24П48
// GENERATED/FROM-LST kanal.lst:2586 N_GEN 2468 КОМАНДА 10 000 0047 ЗП 39(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П24=003310 +extra 10000
// COMMENT-SOURCE kanal.be:2454 ЗАГРУЗИТЬ 33-Е
// COMMENT-SOURCE kanal.be:2455 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011331040000047
    emit_word(W_0965, f);
    // --- WORD 0966 @ 021706 ---
// GENERATED/FROM-LST kanal.lst:2587 N_GEN 2469 КОМАНДА 05 010 1757 21757 СЧ Р
// GENERATED/FROM-LST kanal.lst:2588 N_GEN 2470 КОМАНДА 10 000 0041 ЗП 33(М10)
// COMMENT-SOURCE kanal.be:2456 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2457 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410175740000041
    emit_word(W_0966, f);
    // --- WORD 0967 @ 021707 ---
// GENERATED/FROM-LST kanal.lst:2589 N_GEN 2471 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST kanal.lst:2590 N_GEN 2472 КОМАНДА 00 012 0000  НТЖ   Е1П25
// GENERATED/FROM-LST/N2 R: +КИТ/Е1П25=072123 +extra 20000
// COMMENT-SOURCE kanal.be:2458 СОХРАНИТЬ В 33-Е
// COMMENT-SOURCE kanal.be:2459 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012701122123
    emit_word(W_0967, f);
    // --- WORD 0968 @ 021710 ---
// GENERATED/FROM-LST kanal.lst:2591 N_GEN 2473 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST kanal.lst:2592 N_GEN 2474 КОМАНДА 05 30 01723 21723 ПБ ВИМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 30000
// COMMENT-SOURCE kanal.be:2460 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:2461 СЛОЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013051327001723
    emit_word(W_0968, f);
    // === SECTION: ВР14 ===
    // --- WORD 0969 @ 021711 ---
// GENERATED/FROM-LST kanal.lst:2593 N_GEN 2475 КОМАНДА 05 010 1757 21757 ВР14
// СЧ Р
// GENERATED/FROM-LST kanal.lst:2594 N_GEN 2476 КОМАНДА 00 012 0000  НТЖ   Е1П25
// GENERATED/FROM-LST/N2 R: +КИТ/Е1П25=072123 +extra 20000
// COMMENT-SOURCE kanal.be:2462 ПЕРЕХОД К ВИМ
// COMMENT-SOURCE kanal.be:2463 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410175701122123
    emit_word(W_0969, f);
    // --- WORD 0970 @ 021712 ---
// GENERATED/FROM-LST kanal.lst:2595 N_GEN 2477 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST kanal.lst:2596 N_GEN 2478 КОМАНДА 05 000 1204 21204 ЗП
// РАБ1
// COMMENT-SOURCE kanal.be:2464 СБРОСИТЬ
// COMMENT-SOURCE kanal.be:2465 +1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016224001204
    emit_word(W_0970, f);
    // --- WORD 0971 @ 021713 ---
// GENERATED/FROM-LST kanal.lst:2597 N_GEN 2479 КОМАНДА 10 010 0041 СЧ 33(М10)
// GENERATED/FROM-LST kanal.lst:2598 N_GEN 2480 КОМАНДА 00 011 0000  И     Е1П23
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е1П23=003311 +extra 10000
// COMMENT-SOURCE kanal.be:2466 СОХРАНИТЬ В РАБ1
// COMMENT-SOURCE kanal.be:2467 ЗАГРУЗИТЬ 33-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004100113311
    emit_word(W_0971, f);
    // --- WORD 0972 @ 021714 ---
// GENERATED/FROM-LST kanal.lst:2599 N_GEN 2481 КОМАНДА 10 000 0041 ЗП 33(М10)
// GENERATED/FROM-LST kanal.lst:2600 N_GEN 2482 КОМАНДА 14 24 00000  УИА   (М14)
// COMMENT-SOURCE kanal.be:2468 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2469 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004162400000
    emit_word(W_0972, f);
    // --- WORD 0973 @ 021715 ---
// GENERATED/FROM-LST kanal.lst:2601 N_GEN 2483 КОМАНДА 10 010 0047 СЧ 39(М10)
// GENERATED/FROM-LST kanal.lst:2602 N_GEN 2484 КОМАНДА 00 036 0127  СДА   64+23
// COMMENT-SOURCE kanal.be:2470 СБРОС М14
// COMMENT-SOURCE kanal.be:2471 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004700360127
    emit_word(W_0973, f);
    // --- WORD 0974 @ 021716 ---
// GENERATED/FROM-LST kanal.lst:2603 N_GEN 2485 КОМАНДА 05 006 1204 21204 ВЧОБ
// РАБ1
// GENERATED/FROM-LST kanal.lst:2604 N_GEN 2486 КОМАНДА 05 27 01730 21730 ПЕ ВЯ
// COMMENT-SOURCE kanal.be:2472 СДВИГ
// COMMENT-SOURCE kanal.be:2473 ВЫЧЕСТЬ РАБ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2406120426701730
    emit_word(W_0974, f);
    // --- WORD 0975 @ 021717 ---
// GENERATED/FROM-LST kanal.lst:2605 N_GEN 2487 КОМАНДА 05 010 1204 21204 СЧ
// РАБ1
// GENERATED/FROM-LST kanal.lst:2606 N_GEN 2488 КОМАНДА 00 036 0051  СДА   64-23
// COMMENT-SOURCE kanal.be:2474 ЕСЛИ НЕ 0 – ВЯ
// COMMENT-SOURCE kanal.be:2475 ЗАГРУЗИТЬ РАБ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410120400360051
    emit_word(W_0975, f);
    // --- WORD 0976 @ 021720 ---
// GENERATED/FROM-LST kanal.lst:2607 N_GEN 2489 КОМАНДА 10 015 0041 ИЛИ 33(М10)
// GENERATED/FROM-LST kanal.lst:2608 N_GEN 2490 КОМАНДА 10 000 0041 ЗП 33(М10)
// COMMENT-SOURCE kanal.be:2476 СДВИГ
// COMMENT-SOURCE kanal.be:2477 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015004140000041
    emit_word(W_0976, f);
    // --- WORD 0977 @ 021721 ---
// GENERATED/FROM-LST kanal.lst:2609 N_GEN 2491 КОМАНДА 10 010 0047 СЧ 39(М10)
// GENERATED/FROM-LST kanal.lst:2610 N_GEN 2492 КОМАНДА 00 011 0000 И Е24П48
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П24=003310 +extra 10000
// COMMENT-SOURCE kanal.be:2478 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2479 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004700113310
    emit_word(W_0977, f);
    // --- WORD 0978 @ 021722 ---
// GENERATED/FROM-LST kanal.lst:2611 N_GEN 2493 КОМАНДА 10 000 0047 ЗП 39(М10)
// GENERATED/FROM-LST kanal.lst:2612 N_GEN 2494 КОМАНДА 05 010 1757 21757 СЧ Р
// COMMENT-SOURCE kanal.be:2480 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2481 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000004724101757
    emit_word(W_0978, f);
    // === SECTION: ВИМ ===
    // --- WORD 0979 @ 021723 ---
// GENERATED/FROM-LST kanal.lst:2613 N_GEN 2495 КОМАНДА 00 036 0102 ВИМ СДА 64+2
// GENERATED/FROM-LST kanal.lst:2616 N_GEN 2496 КОМАНДА 10 015 0047 ИЛИ 39(М10)
// COMMENT-SOURCE kanal.be:2482 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE kanal.be:2483 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010240150047
    emit_word(W_0979, f);
    // --- WORD 0980 @ 021724 ---
// GENERATED/FROM-LST kanal.lst:2617 N_GEN 2497 КОМАНДА 10 000 0047 ЗП 39(М10)
// GENERATED/FROM-LST kanal.lst:2618 N_GEN 2498 КОМАНДА 00 010 0000 СЧ Е24П48
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П24=003310 +extra 00000
// COMMENT-SOURCE kanal.be:2484 ОБЪЕДИНИТЬ
// COMMENT-SOURCE kanal.be:2485 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000004700103310
    emit_word(W_0980, f);
    // --- WORD 0981 @ 021725 ---
// GENERATED/FROM-LST kanal.lst:2619 N_GEN 2499 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 L: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2486 ЗАГРУЗИТЬ
// COMMENT-SOURCE kanal.be:2487 ПЕРЕХОД К ВЫХОДУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0700164402200000
    emit_word(W_0981, f);
    // === SECTION: ВР11 ===
    // --- WORD 0982 @ 021726 ---
// GENERATED/FROM-LST kanal.lst:2621 N_GEN 2500 КОМАНДА 10 010 0041 ВР11 СЧ
// 33(М10)
// GENERATED/FROM-LST kanal.lst:2622 N_GEN 2501 КОМАНДА 00 011 0000  И     Е1П23
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е1П23=003311 +extra 10000
// COMMENT-SOURCE kanal.be:2488 ЗАГРУЗИТЬ 33-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004100113311
    emit_word(W_0982, f);
    // --- WORD 0983 @ 021727 ---
// GENERATED/FROM-LST kanal.lst:2623 N_GEN 2502 КОМАНДА 10 000 0041 ЗП 33(М10)
// GENERATED/FROM-LST kanal.lst:2624 N_GEN 2503 КОМАНДА 14 24 0000 УИА
// Е24П48(М14)
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П24=003310 +extra 00000
// COMMENT-SOURCE kanal.be:2489 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2490 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000004162403310
    emit_word(W_0983, f);
    // === SECTION: ВЯ ===
    // --- WORD 0984 @ 021730 ---
// GENERATED/FROM-LST kanal.lst:2625 N_GEN 2504 КОМАНДА 10 010 0047 ВЯ СЧ
// 39(М10)
// GENERATED/FROM-LST kanal.lst:2626 N_GEN 2505 КОМАНДА 00 011 0000 И Е24П48
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П24=003310 +extra 10000
// COMMENT-SOURCE kanal.be:2491 М14=Е24П48
// COMMENT-SOURCE kanal.be:2492 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010004700113310
    emit_word(W_0984, f);
    // --- WORD 0985 @ 021731 ---
// GENERATED/FROM-LST kanal.lst:2627 N_GEN 2506 КОМАНДА 10 015 0041 ИЛИ 33(М10)
// GENERATED/FROM-LST kanal.lst:2628 N_GEN 2507 КОМАНДА 10 000 0041 ЗП 33(М10)
// COMMENT-SOURCE kanal.be:2493 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2494 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015004140000041
    emit_word(W_0985, f);
    // --- WORD 0986 @ 021732 ---
// GENERATED/FROM-LST kanal.lst:2629 N_GEN 2508 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kanal.lst:2630 N_GEN 2509 КОМАНДА 10 000 0047 ЗП 39(М10)
// COMMENT-SOURCE kanal.be:2495 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2496 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000040000047
    emit_word(W_0986, f);
    // --- WORD 0987 @ 021733 ---
// GENERATED/FROM-LST kanal.lst:2631 N_GEN 2510 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST kanal.lst:2632 N_GEN 2511 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2497 СБРОСИТЬ 39-Е
// COMMENT-SOURCE kanal.be:2498 ЗАГРУЗИТЬ (М14)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6010000007001644
    emit_word(W_0987, f);
    // === SECTION: ГДР ===
    // --- WORD 0988 @ 021734 ---
// GENERATED/FROM-LST kanal.lst:2637 N_GEN 2516 КОМАНДА 00 010 0000 ГДР СЧ ГОД
// GENERATED/FROM-LST kanal.lst:2638 N_GEN 2517 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE kanal.be:2499 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:2502 ГДР – ВЫВОД ДАТЫ И ВРЕМЕНИ
// COMMENT-SOURCE kanal.be:2504 ЗАГРУЗИТЬ ГОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100360063
    emit_word(W_0988, f);
    // --- WORD 0989 @ 021735 ---
// GENERATED/FROM-LST kanal.lst:2639 N_GEN 2518 КОМАНДА 05 021 1745 21745 РЗБ
// КОНСТ
// GENERATED/FROM-LST kanal.lst:2640 N_GEN 2519 КОМАНДА 00 015 0000  ИЛИ   П140
// GENERATED/FROM-LST/N2 R: +ДИСП70/П140=000544 +extra 50000
// COMMENT-SOURCE kanal.be:2505 СДВИГ
// COMMENT-SOURCE kanal.be:2506 РАЗОБРАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2421174500150544
    emit_word(W_0989, f);
    // --- WORD 0990 @ 021736 ---
// GENERATED/FROM-LST kanal.lst:2641 N_GEN 2520 КОМАНДА 00 015 0156  ИЛИ   Е5
// GENERATED/FROM-LST kanal.lst:2642 N_GEN 2521 КОМАНДА 01 30 0000 ПБ
// ВЫХОД-Э(М1)
// GENERATED/FROM-LST/N2 R: +РЕСУРС/ВЫХОД=010070 -ЭКГДР/ЭКГДР=010000 +extra
// 00000
// COMMENT-SOURCE kanal.be:2507 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE kanal.be:2508 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015015607001644
    emit_word(W_0990, f);
    // === SECTION: ЛИ1 ===
    // --- WORD 0991 @ 021737 ---
// GENERATED/FROM-LST kanal.lst:2647 N_GEN 2526 КОМАНДА 10 010 0000 ЛИ1 СЧ
// КВНЗАД(М10)
// GENERATED/FROM-LST kanal.lst:2648 N_GEN 2527 КОМАНДА 00 011 0000  И     Е1П23
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е1П23=003311 +extra 10000
// COMMENT-SOURCE kanal.be:2509 ПЕРЕХОД К ВЫХОДУ
// COMMENT-SOURCE kanal.be:2512 ЛИ1 – ОБРАБОТКА ЛИ1
// COMMENT-SOURCE kanal.be:2514 ЗАГРУЗИТЬ КВНЗАД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010011700113311
    emit_word(W_0991, f);
    // --- WORD 0992 @ 021740 ---
// GENERATED/FROM-LST kanal.lst:2649 N_GEN 2528 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST kanal.lst:2650 N_GEN 2529 КОМАНДА 10 000 0000 ЗП
// КВНЗАД(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// COMMENT-SOURCE kanal.be:2515 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2516 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010340000117
    emit_word(W_0992, f);
    // --- WORD 0993 @ 021741 ---
// GENERATED/FROM-LST kanal.lst:2651 N_GEN 2530 КОМАНДА 10 010 0047 СЧ 39(М10)
// GENERATED/FROM-LST kanal.lst:2652 N_GEN 2531 КОМАНДА 05 30 01662 21662 ПБ
// ВР12
// COMMENT-SOURCE kanal.be:2517 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2518 ЗАГРУЗИТЬ 39-Е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010004727001662
    emit_word(W_0993, f);
    // === SECTION: ЛИ2 ===
    // --- WORD 0994 @ 021742 ---
// GENERATED/FROM-LST kanal.lst:2657 N_GEN 2536 КОМАНДА 10 010 0000 ЛИ2 СЧ
// КВНЗАД(М10)
// GENERATED/FROM-LST kanal.lst:2658 N_GEN 2537 КОМАНДА 00 011 0000  И     Е1П23
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е1П23=003311 +extra 10000
// COMMENT-SOURCE kanal.be:2519 ПЕРЕХОД К ВР12
// COMMENT-SOURCE kanal.be:2522 ЛИ2 – ОБРАБОТКА ЛИ2
// COMMENT-SOURCE kanal.be:2524 ЗАГРУЗИТЬ КВНЗАД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010011700113311
    emit_word(W_0994, f);
    // --- WORD 0995 @ 021743 ---
// GENERATED/FROM-LST kanal.lst:2659 N_GEN 2538 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST kanal.lst:2660 N_GEN 2539 КОМАНДА 10 000 0000 ЗП
// КВНЗАД(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// COMMENT-SOURCE kanal.be:2525 ВЫДЕЛИТЬ
// COMMENT-SOURCE kanal.be:2526 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010340000117
    emit_word(W_0995, f);
    // --- WORD 0996 @ 021744 ---
// GENERATED/FROM-LST kanal.lst:2661 N_GEN 2540 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST kanal.lst:2662 N_GEN 2541 КОМАНДА 05 30 01651 21651 ПБ
// ВРЭ3
// COMMENT-SOURCE kanal.be:2527 СОХРАНИТЬ
// COMMENT-SOURCE kanal.be:2528 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000027001651
    emit_word(W_0996, f);
    // === SECTION: КОНСТ ===
    // --- WORD 0997 @ 021745 ---
// GENERATED/FROM-LST kanal.lst:2667 N_GEN 2546 КОМАНДА 0000000017 617417 КОНСТ
// КОНД В’17’М8В’37’М16В’77’ , КОНСТАНТА
// COMMENT-SOURCE kanal.be:2529 ПЕРЕХОД К ВРЭ3
// COMMENT-SOURCE kanal.be:2532 КОНСТ – КОНСТАНТА ДЛЯ ДАТЫ
// COMMENT-SOURCE kanal.be:2534 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000017617417
    emit_word(W_0997, f);
    // === SECTION: С ===
    // --- WORD 0998 @ 021746 ---
// GENERATED/FROM-LST kanal.lst:2672 N_GEN 2551 КОМАНДА 4000000000 000062 С КОНД
// М47В’1’В’62’
// COMMENT-SOURCE kanal.be:2537 С – ТАБЛИЦА КОНСТАНТ ДЛЯ РАЗБОРКИ ВРЕМЕНИ
// COMMENT-SOURCE kanal.be:2539 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000062
    emit_word(W_0998, f);
    // --- WORD 0999 @ 021747 ---
// GENERATED/FROM-LST kanal.lst:2673 N_GEN 2552 КОМАНДА 4000000000 000764 КОНД
// М47В’1’В’764’
// COMMENT-SOURCE kanal.be:2540 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000764
    emit_word(W_0999, f);
    // --- WORD 1000 @ 021750 ---
// GENERATED/FROM-LST kanal.lst:2674 N_GEN 2553 КОМАНДА 4000000000 005670 КОНД
// М47В’1’В’5670’
// COMMENT-SOURCE kanal.be:2541 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000005670
    emit_word(W_1000, f);
    // --- WORD 1001 @ 021751 ---
// GENERATED/FROM-LST kanal.lst:2675 N_GEN 2554 КОМАНДА 4000000000 072460 КОНД
// М47В’1’В’72460’
// COMMENT-SOURCE kanal.be:2542 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000072460
    emit_word(W_1001, f);
    // --- WORD 1002 @ 021752 ---
// GENERATED/FROM-LST kanal.lst:2676 N_GEN 2555 КОМАНДА 4000000000 537440 КОНД
// М47В’1’В’537440’
// COMMENT-SOURCE kanal.be:2543 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000537440
    emit_word(W_1002, f);
    // --- WORD 1003 @ 021753 ---
// GENERATED/FROM-LST kanal.lst:2677 N_GEN 2556 КОМАНДА 4000000006 673500 КОНД
// М47В’1’В’6673500’
// COMMENT-SOURCE kanal.be:2544 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000006673500
    emit_word(W_1003, f);
    // === SECTION: ТИГ ===
    // --- WORD 1004 @ 021754 ---
// GENERATED/FROM-LST kanal.lst:2684 N_GEN 2561 КОМАНДА 4037770177 701777 ТИГ
// КОНД М10В’37’М25В’37’М41В’77’В’-1’ , МАСКА
// COMMENT-SOURCE kanal.be:2547 ТИГ/ТУГ – МАСКИ ДЛЯ ПРОВЕРКИ
// COMMENT-SOURCE kanal.be:2549 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4037770177701777
    emit_word(W_1004, f);
    // === SECTION: ТУГ ===
    // --- WORD 1005 @ 021755 ---
// GENERATED/FROM-LST kanal.lst:2685 N_GEN 2562 КОМАНДА 0000007600 076000 ТУГ
// КОНД М10В’37’М25В’37’
// COMMENT-SOURCE kanal.be:2550 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000007600076000
    emit_word(W_1005, f);
    // === SECTION: Е3230 ===
    // --- WORD 1006 @ 021756 ---
// GENERATED/FROM-LST kanal.lst:2690 N_GEN 2567 КОМАНДА 0000024000 000000 Е3230
// КОНД М29В’5’
// COMMENT-SOURCE kanal.be:2553 Е3230 – КОНСТАНТА
// COMMENT-SOURCE kanal.be:2555 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000024000000000
    emit_word(W_1006, f);
    // === SECTION: Р ===
    // --- WORD 1007 @ 021757 ---
// GENERATED/FROM-LST kanal.lst:2695 N_GEN 2572 КОМАНДА 0000000000 000000 Р КОНД
// В’0’
// COMMENT-SOURCE kanal.be:2558 РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE kanal.be:2560 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1007, f);
    // === SECTION: П21 ===
    // --- WORD 1008 @ 021760 ---
// GENERATED/FROM-LST kanal.lst:2696 N_GEN 2573 КОМАНДА 0000000000 000021 П21
// КОНД В’21’
// COMMENT-SOURCE kanal.be:2561 КОНСТАНТА 21
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000021
    emit_word(W_1008, f);
    // === SECTION: РФ ===
    // --- WORD 1009 @ 021761 ---
// GENERATED/FROM-LST kanal.lst:2697 N_GEN 2574 КОМАНДА 0000000000 000000 РФ
// КОНД В’0’
// COMMENT-SOURCE kanal.be:2562 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1009, f);
    // === SECTION: Е26П16 ===
    // --- WORD 1010 @ 021762 ---
// GENERATED/FROM-LST kanal.lst:2698 N_GEN 2575 КОМАНДА 0000000377 700000 Е26П16
// КОНД М15В’3777’
// COMMENT-SOURCE kanal.be:2563 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000377700000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 021763 ---
// GENERATED/FROM-LST kanal.lst:2699 N_GEN 2576 КОМАНДА 7777777007 777777 Н22П27
// КОНД М21В’77’В’-1’
// COMMENT-SOURCE kanal.be:2564 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777007777777
    emit_word(W_1011, f);
    // --- WORD 1012 @ 021764 ---
// COMMENT-SOURCE kanal.be:2612 КОНЕЦ ЧАСТИ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4314400000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 021765 ---
// GENERATED/FROM-LST: no kanal.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_1013, f);
    fclose(f);
    return 0;
}
