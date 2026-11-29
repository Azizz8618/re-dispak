// proces_readable.c - editable C source for ПРОЦЕС (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/proces.lst
// SHA256 LST : 62c3ad333a8258afe1de82c3a20c1ec0158371365099c0e7f175c1897e412c95
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/proces.be
// SHA256 BE  : 41f9a8dd7e030bc32e7efa621a8b167edca211642abc83f0ae090e43eddcd487
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/proces.be.tab
// SHA256 TAB : dc437a0e874daf0d1776023e8e019c1c5b69b05d24cf1f0c39b3f297e52aef3b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/proces.from_nano.bin
// SHA256 REF : 622bd8dcb8a3354087e830f5a6999e695752b15e15789c18e4c124ab6ada245d
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/proces.etalon.bin
// SHA256 ETALON:
// 622bd8dcb8a3354087e830f5a6999e695752b15e15789c18e4c124ab6ada245d
// ЗОНА зонгп 430415 (0415, cache G0415-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01774 (1020 words, 6120 bytes), base 010000(8), src 'proces'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: proces.lst / proces.be; owner/address from proces.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/proces.readable.c.bin";
static const char *SYM_P = "П"; // owner ВЗУ; proces.be.tab:176
static const char *SYM_SDKA = "СДКА"; // owner СОСТАВ; proces.be ВНЕШ
static const char *SYM_YACHPRI = "ЯЧПРИ"; // owner СОСТАВ; proces.be ВНЕШ
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; proces.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_KOPRZ = "КОПРЗ"; // owner СОСТАВ; proces.be ВНЕШ
static const char *SYM_YACHK = "ЯЧК"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_CHPZ = "ЧПЗ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SOBYT = "СОБЫТ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_ATPORT = "АТПОРТ"; // owner СОСТАВ; proces.be ВНЕШ
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner СОСТАВ; proces.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_MASGL = "МАСГЛ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SHPEG = "ШПЭГ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_EKA = "ЕКА"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_E16P32 = "Е16П32"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P50 = "П50"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; proces.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SMSHGP = "СМШГП"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SHKKZ = "ШККЗ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_N19 = "Н19"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_VIOLPM = "ВИОЛПМ"; // owner ГЕНС1; proces.be ВНЕШ
static const char *SYM_SHZAVET = "ШЗАВЕТ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SSEST = "SSЕСТЬ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_L175 = "Л175"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SHZBUDP = "ШЗБУДП"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_SKBE = "СКБЭ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_LPROTS = "ЛПРОЦ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_EK74 = "ЭК74"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_TAYM = "ТАЙМ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_ZANPR = "ЗАНПР"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; proces.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; proces.be ВНЕШ
static const char *SYM_INFARKH = "ИНФАРХ"; // owner ДНЕПР; proces.be ВНЕШ
static const char *SYM_SSY = "ССЫ"; // owner БОЭК1; proces.be ВНЕШ
static const char *SYM_ISKLIS = "ИСКЛИС"; // owner БОЭК1; proces.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; proces.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; proces.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; proces.be ВНЕШ
static const char *SYM_UPRI1 = "УПРИ1"; // owner ХЛАМ; proces.be ВНЕШ
static const char *SYM_P460 = "П460"; // owner КАЧКА; proces.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; proces.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; proces.be ВНЕШ
static const char *SYM_GLGRUP = "ГЛГРУП"; // owner ГРУППА; proces.be ВНЕШ
static const char *SYM_SHKGR = "ШКГР"; // owner ГРУППА; proces.be ВНЕШ
static const char *SYM_ZAGRUP = "ЗАГРУП"; // owner ГРУППА; proces.be ВНЕШ
static const char *SYM_SHKZAPR = "ШКЗАПР"; // owner ГРУППА; proces.be ВНЕШ
static const char *SYM_VKH31 = "ВХ31"; // owner ГРУППА; proces.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0235 proces.lst:252 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ 3 ]^ Д^";
// N_GEN 0239 proces.lst:256 OBJECT 0000000000714244 [PROVED]
static const char *TEXT_02 = "_ _ _ _ 0^ _";
// N_GEN 0241 proces.lst:258 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_03 = "0^ _ _ _ _ _";
// N_GEN 0242 proces.lst:259 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_04 = "К _ _ Й 0^ Д";
// N_GEN 0268 proces.lst:287 OBJECT 1240000012300044 [PROVED]
static const char *TEXT_05 = "9 _ _ \"^ ’^ ⩾^";
// N_GEN 0274 proces.lst:294 OBJECT 0220000067115717 [TESTED]
static const char *TEXT_06 = "В F 4 ␤ 3 Г";
// N_GEN 0310 proces.lst:330 OBJECT 1044000437001443 [PROVED]
static const char *TEXT_07 = "+ 4 3 ␤ _ °^";
// N_GEN 0316 proces.lst:336 OBJECT 0240200337000336 [PROVED]
static const char *TEXT_08 = "Р^ 0^ I ␤ 2 ]^";
// N_GEN 0336 proces.lst:358 OBJECT 5410010237001230 [PROVED]
static const char *TEXT_09 = "А 0^ 9 ␤ _ [^";
// N_GEN 0340 proces.lst:362 OBJECT 1010001137000227 [PROVED]
static const char *TEXT_10 = "А 0^ 9 ␤ _ Б^";
// N_GEN 0344 proces.lst:366 OBJECT 1010001137000241 [PROVED]
static const char *TEXT_11 = "+ 4 3 ␤ _ ′^";
// N_GEN 0348 proces.lst:370 OBJECT 0240200337000337 [PROVED]
static const char *TEXT_12 = "V^ _ _ ␤ 3 S^";
// N_GEN 0350 proces.lst:372 OBJECT 6240000037001710 [PROVED]
static const char *TEXT_13 = "_ ⏨^ ]^ ␤ 2 R";
// N_GEN 0354 proces.lst:376 OBJECT 0011023037001107 [TESTED]
static const char *TEXT_14 = "_ _ _ ␤ 3 Г";
// N_GEN 0356 proces.lst:378 OBJECT 0000000037001443 [PROVED]
static const char *TEXT_15 = "А 0^ 9 ␤ _ Ъ";
// N_GEN 0358 proces.lst:380 OBJECT 1010001137000135 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: proces.lst КОМАНДА/N ГЕН; proces.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1020 // ДЛИНА ПРОГ=01774
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_P = 1; // 0000001(8) П owner ВЗУ; proces.be.tab:176
static const int A_000012_SDKA = 10;
// 0000012(8) СДКА owner СОСТАВ; proces.be ВНЕШ
static const int A_000030_YACHPRI = 24;
// 0000030(8) ЯЧПРИ owner СОСТАВ; proces.be ВНЕШ
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; proces.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; proces.be ВНЕШ
static const int A_000040_KOPRZ = 32;
// 0000040(8) КОПРЗ owner СОСТАВ; proces.be ВНЕШ
static const int A_000050_YACHK = 40;
// 0000050(8) ЯЧК owner ДИСП70; proces.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; proces.be ВНЕШ
static const int A_000057_CHPZ = 47;
// 0000057(8) ЧПЗ owner ДИСП70; proces.be ВНЕШ
static const int A_000076_SOBYT = 62;
// 0000076(8) СОБЫТ owner ДИСП70; proces.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; proces.be ВНЕШ
static const int A_000100_ATPORT = 64;
// 0000100(8) АТПОРТ owner СОСТАВ; proces.be ВНЕШ
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner СОСТАВ; proces.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; proces.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; proces.be ВНЕШ
static const int A_000105_MASGL = 69;
// 0000105(8) МАСГЛ owner ДИСП70; proces.be ВНЕШ
static const int A_000110_SHPEG = 72;
// 0000110(8) ШПЭГ owner ДИСП70; proces.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; proces.be ВНЕШ
static const int A_000121_EKA = 81;
// 0000121(8) ЕКА owner ДИСП70; proces.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; proces.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; proces.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; proces.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; proces.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; proces.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; proces.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; proces.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; proces.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; proces.be ВНЕШ
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; proces.be ВНЕШ
static const int A_000512_E16P32 = 330;
// 0000512(8) Е16П32 owner ДИСП70; proces.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; proces.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; proces.be ВНЕШ
static const int A_000530_P50 = 344;
// 0000530(8) П50 owner ДИСП70; proces.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; proces.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; proces.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; proces.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; proces.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; proces.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; proces.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; proces.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; proces.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; proces.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; proces.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; proces.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; proces.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; proces.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; proces.be ВНЕШ
static const int A_002337_SMSHGP = 1247;
// 0002337(8) СМШГП owner ДИСП70; proces.be ВНЕШ
static const int A_002340_SHKKZ = 1248;
// 0002340(8) ШККЗ owner ДИСП70; proces.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; proces.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; proces.be ВНЕШ
static const int A_002664_N19 = 1460;
// 0002664(8) Н19 owner ДИСП70; proces.be ВНЕШ
static const int A_003000_VIOLPM = 1536;
// 0003000(8) ВИОЛПМ owner ГЕНС1; proces.be ВНЕШ
static const int A_003017_SHZAVET = 1551;
// 0003017(8) ШЗАВЕТ owner ДИСП70; proces.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; proces.be ВНЕШ
static const int A_003322_SSEST = 1746;
// 0003322(8) SSЕСТЬ owner ДИСП70; proces.be ВНЕШ
static const int A_003323_L175 = 1747;
// 0003323(8) Л175 owner ДИСП70; proces.be ВНЕШ
static const int A_003326_SHZBUDP = 1750;
// 0003326(8) ШЗБУДП owner ДИСП70; proces.be ВНЕШ
static const int A_003415_SKBE = 1805;
// 0003415(8) СКБЭ owner ДИСП70; proces.be ВНЕШ
static const int A_003456_LPROTS = 1838;
// 0003456(8) ЛПРОЦ owner ДИСП70; proces.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; proces.be ВНЕШ
static const int A_003571_EK74 = 1913;
// 0003571(8) ЭК74 owner ДИСП70; proces.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; proces.be ВНЕШ
static const int A_004076_TAYM = 2110;
// 0004076(8) ТАЙМ owner ДИСП70; proces.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; proces.be ВНЕШ
static const int A_004325_ZANPR = 2261;
// 0004325(8) ЗАНПР owner ДИСП70; proces.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; proces.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; proces.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; proces.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; proces.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; proces.be ВНЕШ
static const int A_010310_INFARKH = 4296;
// 0010310(8) ИНФАРХ owner ДНЕПР; proces.be ВНЕШ
static const int A_015364_SSY = 6900;
// 0015364(8) ССЫ owner БОЭК1; proces.be ВНЕШ
static const int A_015401_ISKLIS = 6913;
// 0015401(8) ИСКЛИС owner БОЭК1; proces.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; proces.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; proces.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; proces.be ВНЕШ
static const int A_066656_UPRI1 = 28078;
// 0066656(8) УПРИ1 owner ХЛАМ; proces.be ВНЕШ
static const int A_072033_P460 = 29723;
// 0072033(8) П460 owner КАЧКА; proces.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; proces.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; proces.be ВНЕШ
static const int A_073012_GLGRUP = 30218;
// 0073012(8) ГЛГРУП owner ГРУППА; proces.be ВНЕШ
static const int A_073032_SHKGR = 30234;
// 0073032(8) ШКГР owner ГРУППА; proces.be ВНЕШ
static const int A_073053_ZAGRUP = 30251;
// 0073053(8) ЗАГРУП owner ГРУППА; proces.be ВНЕШ
static const int A_073073_SHKZAPR = 30267;
// 0073073(8) ШКЗАПР owner ГРУППА; proces.be ВНЕШ
static const int A_073275_VKH31 = 30397;
// 0073275(8) ВХ31 owner ГРУППА; proces.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0234 proces.lst:251 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0235 proces.lst:252 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0236 proces.lst:253 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0237 proces.lst:254 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 0;
// N_GEN 0238 proces.lst:255 OBJECT 0000000000000000 [PROVED]
static const long long W_0025 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 235684;
// N_GEN 0239 proces.lst:256 OBJECT 0000000000714244 [PROVED]
static const long long W_0031 = 0;
// N_GEN 0240 proces.lst:257 OBJECT 0000000000000000 [PROVED]
static const long long W_0032 = 32768;
// N_GEN 0241 proces.lst:258 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0242 proces.lst:259 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN 0245 proces.lst:262 OBJECT 0000000000000000 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0246 proces.lst:263 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 0;
// N_GEN 0247 proces.lst:264 OBJECT 0000000000000000 [PROVED]
static const long long W_0038 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN 0249 proces.lst:266 OBJECT 0000000000000000 [PROVED]
static const long long W_0040 = 10995174671009;
// N_GEN 0258 proces.lst:277 OBJECT 0240000336601241 [PROVED]
static const long long W_0041 = 620522242049;
// N_GEN 0260 proces.lst:279 OBJECT 0011017200400001 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0042 = 123145873817666;
// N_GEN 0262 proces.lst:281 OBJECT 3400004204100102 [PROVED]
static const long long W_0043 = 123145923100739;
// N_GEN 0264 proces.lst:283 OBJECT 3400004500100103 [PROVED]
static const long long W_0044 = 123145857631378;
// N_GEN 0266 proces.lst:285 OBJECT 3400004106302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0045 = 46179491086372;
// N_GEN 0268 proces.lst:287 OBJECT 1240000012300044 [PROVED]
static const long long W_0046 = 257285728830264;
// N_GEN 0270 proces.lst:289 OBJECT 7240000036201470 [PROVED]
static const long long W_0047 = 239693534994445;
// N_GEN 0272 proces.lst:291 OBJECT 6640000000420015 [PROVED]
static const long long W_0048 = 9895619107791;
// N_GEN 0274 proces.lst:294 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0049 = 2336704454748;
// N_GEN 0281 proces.lst:301 OBJECT 0042001634060134 [PROVED]
static const long long W_0050 = 135803316503538;
// N_GEN 0283 proces.lst:303 OBJECT 3670145434101762 [PROVED]
static const long long W_0051 = 246910211325990;
// N_GEN 0285 proces.lst:305 OBJECT 7011010334000046 [PROVED]
static const long long W_0052 = 135240871870473;
// N_GEN 0287 proces.lst:307 OBJECT 3660007010100011 [PROVED]
static const long long W_0053 = 620153143304;
// N_GEN 0289 proces.lst:309 OBJECT 0011014400400010 [PROVED]
static const long long W_0054 = 133051728035840;
// N_GEN 0291 proces.lst:311 OBJECT 3620120477100000 [PROVED]
static const long long W_0055 = 2336654099059;
// N_GEN 0293 proces.lst:313 OBJECT 0042001334001163 [PROVED]
static const long long W_0056 = 123162232651776;
// N_GEN 0295 proces.lst:315 OBJECT 3400176110100000 [PROVED]
static const long long W_0057 = 133041878728704;
// N_GEN 0297 proces.lst:317 OBJECT 3620007173000000 [PROVED]
static const long long W_0058 = 81365009432672;
// N_GEN 0306 proces.lst:326 OBJECT 2240010437000140 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0059 = 2062263517338;
// N_GEN 0308 proces.lst:328 OBJECT 0036005037000232 [PROVED]
static const long long W_0060 = 37658348487459;
// N_GEN 0310 proces.lst:330 OBJECT 1044000437001443 [PROVED]
static const long long W_0061 = 11012354605159;
// N_GEN 0312 proces.lst:332 OBJECT 0240200337000147 [PROVED]
static const long long W_0062 = 37658533036196;
// N_GEN 0314 proces.lst:334 OBJECT 1044001737000244 [PROVED]
static const long long W_0063 = 11012354605278;
// N_GEN 0316 proces.lst:336 OBJECT 0240200337000336 [PROVED]
static const long long W_0064 = 35735176216682;
// N_GEN 0318 proces.lst:338 OBJECT 1010007637000152 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0065 = 37658348486903;
// N_GEN 0320 proces.lst:342 OBJECT 1044000437000367 [PROVED]
static const long long W_0066 = 123145947971836;
// N_GEN 0322 proces.lst:344 OBJECT 3400004637000374 [PROVED]
static const long long W_0067 = 81364942323808;
// N_GEN 0324 proces.lst:346 OBJECT 2240010037000140 [TESTED] N2 L:
// +СОСТАВ/АТПОРТ=000100 +extra 00000
static const long long W_0068 = 123155729088805;
// N_GEN 0326 proces.lst:348 OBJECT 3400115537000445 [PROVED]
static const long long W_0069 = 8126711;
// N_GEN 0328 proces.lst:350 OBJECT 0000000037000367 [PROVED]
static const long long W_0070 = 205058154955012;
// N_GEN 0330 proces.lst:352 OBJECT 5647772237000404 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0071 = 257834713088775;
// N_GEN 0332 proces.lst:354 OBJECT 7247772237001407 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0072 = 552364409064;
// N_GEN 0334 proces.lst:356 OBJECT 0010023337000350 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0073 = 194064917725848;
// N_GEN 0336 proces.lst:358 OBJECT 5410010237001230 [PROVED]
static const long long W_0074 = 18143057281263;
// N_GEN 0338 proces.lst:360 OBJECT 0410010237000357 [PROVED]
static const long long W_0075 = 35734287024279;
// N_GEN 0340 proces.lst:362 OBJECT 1010001137000227 [PROVED]
static const long long W_0076 = 554679664766;
// N_GEN 0342 proces.lst:364 OBJECT 0010044537000176 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0077 = 35734287024289;
// N_GEN 0344 proces.lst:366 OBJECT 1010001137000241 [PROVED]
static const long long W_0078 = 99505760109369;
// N_GEN 0346 proces.lst:368 OBJECT 2647777537001471 [PROVED]
static const long long W_0079 = 11012354605279;
// N_GEN 0348 proces.lst:370 OBJECT 0240200337000337 [PROVED]
static const long long W_0080 = 222101356938184;
// N_GEN 0350 proces.lst:372 OBJECT 6240000037001710 [PROVED]
static const long long W_0081 = 11012354605160;
// N_GEN 0352 proces.lst:374 OBJECT 0240200337000150 [PROVED]
static const long long W_0082 = 621033554503;
// N_GEN 0354 proces.lst:376 OBJECT 0011023037001107 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0083 = 8127267;
// N_GEN 0356 proces.lst:378 OBJECT 0000000037001443 [PROVED]
static const long long W_0084 = 35734287024221;
// N_GEN 0358 proces.lst:380 OBJECT 1010001137000135 [PROVED]
static const long long W_0085 = 580063592697;
// N_GEN 0360 proces.lst:382 OBJECT 0010341637000371 [TESTED] N2 L:
// +ДИСП70/СКБЭ=003415 +literal 00001 +extra 00000
static const long long W_0086 = 123145964749311;
// N_GEN 0362 proces.lst:384 OBJECT 3400004737000777 [PROVED]
static const long long W_0087 = 123145947971654;
// N_GEN 0364 proces.lst:386 OBJECT 3400004637000106 [PROVED]
static const long long W_0088 = 222101373715400;
// N_GEN 0366 proces.lst:388 OBJECT 6240000137001710 [PROVED]
static const long long W_0089 = 222101390492616;
// N_GEN 0368 proces.lst:390 OBJECT 6240000237001710 [PROVED]
static const long long W_0090 = 222101407269832;
// N_GEN 0370 proces.lst:392 OBJECT 6240000337001710 [PROVED]
static const long long W_0091 = 18143057281997;
// N_GEN 0372 proces.lst:394 OBJECT 0410010237001715 [PROVED]
static const long long W_0092 = 34;
// N_GEN 0375 proces.lst:397 OBJECT 0000000000000042 [PROVED]
static const long long W_0093 = 195988213762260;
// N_GEN 0384 proces.lst:408 OBJECT 5444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0094 = 35734283780164;
// N_GEN 0386 proces.lst:410 OBJECT 1010001122500104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0095 = 136341069824000;
// N_GEN 0388 proces.lst:412 OBJECT 3700014102200000 [PROVED]
static const long long W_0096 = 37727060426752;
// N_GEN 0390 proces.lst:415 OBJECT 1045000402200000 [PROVED]
static const long long W_0097 = 620462342181;
// N_GEN 0391 proces.lst:417 OBJECT 0011016634000045 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0098 = 2199258792960;
// N_GEN 0393 proces.lst:419 OBJECT 0040001602402000 [PROVED]
static const long long W_0099 = 246840361092099;
// N_GEN 0395 proces.lst:421 OBJECT 7010000002402003 [PROVED]
static const long long W_0100 = 70918500029196;
// N_GEN 0397 proces.lst:423 OBJECT 2010000000111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0101 = 124039280459776;
// N_GEN 0399 proces.lst:425 OBJECT 3415004520000000 [PROVED]
static const long long W_0102 = 549763941147;
// N_GEN 0402 proces.lst:428 OBJECT 0010000037001433 [PROVED]
static const long long W_0103 = 37658341556235;
// N_GEN 0410 proces.lst:436 OBJECT 1044000404440013 [PROVED]
static const long long W_0104 = 70919171133521;
// N_GEN 0412 proces.lst:438 OBJECT 2010005000150121 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0105 = 70369423392927;
// N_GEN 0414 proces.lst:440 OBJECT 2000005037000237 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0106 = 619993301142;
// N_GEN 0423 proces.lst:449 OBJECT 0011013236600226 [PROVED]
static const long long W_0107 = 11012348608545;
// N_GEN 0425 proces.lst:451 OBJECT 0240200310100041 [PROVED]
static const long long W_0108 = 620043632754;
// N_GEN 0427 proces.lst:453 OBJECT 0011013536600162 [PROVED]
static const long long W_0109 = 549757911102;
// N_GEN 0429 proces.lst:455 OBJECT 0010000010000076 [TESTED] N2 R:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0110 = 35735268791052;
// N_GEN 0431 proces.lst:457 OBJECT 1010010400111414 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0111 = 35185529323539;
// N_GEN 0433 proces.lst:459 OBJECT 1000010476400023 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0112 = 133056441221120;
// N_GEN 0435 proces.lst:461 OBJECT 3620163572400000 [PROVED]
static const long long W_0113 = 136353199751168;
// N_GEN 0437 proces.lst:463 OBJECT 3700146402200000 [PROVED]
static const long long W_0114 = 579117027394;
// N_GEN 0439 proces.lst:466 OBJECT 0010332604110102 [TESTED] N2 L:
// +ДИСП70/ШЗБУДП=003326 +extra 00000
static const long long W_0115 = 135791666937870;
// N_GEN 0441 proces.lst:468 OBJECT 3670016604440016 [PROVED]
static const long long W_0116 = 274877923754093;
// N_GEN 0443 proces.lst:472 OBJECT 7640000100100155 [TESTED] N2 L:
// +ВЗУ/П=000001 +extra 00000
static const long long W_0117 = 9895619102782;
// N_GEN 0445 proces.lst:475 OBJECT 0220000067104076 [TESTED] N2 R:
// +ДИСП70/ТАЙМ=004076 +extra 00000
static const long long W_0118 = 35734799044689;
// N_GEN 0447 proces.lst:477 OBJECT 1010005000150121 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0119 = 35185043211394;
// N_GEN 0449 proces.lst:479 OBJECT 1000005000102202 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0120 = 18486647627842;
// N_GEN 0451 proces.lst:481 OBJECT 0415010204120102 [PROVED]
static const long long W_0121 = 19363037246;
// N_GEN 0453 proces.lst:483 OBJECT 0000220210100076 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0122 = 2063062831166;
// N_GEN 0455 proces.lst:485 OBJECT 0036013010110076 [TESTED] N2 R:
// +ДИСП70/СОБЫТ=000076 +extra 10000
static const long long W_0123 = 135241641526799;
// N_GEN 0457 proces.lst:487 OBJECT 3660014600103017 [TESTED] N2 R:
// +ДИСП70/ШЗАВЕТ=003017 +extra 00000
static const long long W_0124 = 18486646539791;
// N_GEN 0459 proces.lst:489 OBJECT 0415010200003017 [TESTED] N2 R:
// +ДИСП70/ШЗАВЕТ=003017 +extra 00000
static const long long W_0125 = 136341153710080;
// N_GEN 0461 proces.lst:491 OBJECT 3700014602200000 [PROVED]
static const long long W_0126 = 194133637136534;
// N_GEN 0470 proces.lst:501 OBJECT 5411010236600226 [PROVED]
static const long long W_0127 = 11012346512111;
// N_GEN 0472 proces.lst:503 OBJECT 0240200300101357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0128 = 194133637137208;
// N_GEN 0474 proces.lst:505 OBJECT 5411010236601470 [PROVED]
static const long long W_0129 = 912714105986;
// N_GEN 0476 proces.lst:507 OBJECT 0015220200002202 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0130 = 194064909639795;
// N_GEN 0478 proces.lst:509 OBJECT 5410010200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0131 = 19547590731;
// N_GEN 0480 proces.lst:511 OBJECT 0000221510110113 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0132 = 35185630413551;
// N_GEN 0482 proces.lst:513 OBJECT 1000011300101357 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0133 = 194202348552943;
// N_GEN 0484 proces.lst:515 OBJECT 5412010200001357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0134 = 257317815853070;
// N_GEN 0486 proces.lst:517 OBJECT 7240357100420016 [TESTED] N2 L:
// +ДИСП70/ЭК74=003571 +extra 00000
static const long long W_0135 = 228698482573317;
// N_GEN 0488 proces.lst:519 OBJECT 6400000364100005 [PROVED]
static const long long W_0136 = 631561572635;
// N_GEN 0490 proces.lst:521 OBJECT 0011141400150433 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0137 = 228698502496411;
// N_GEN 0492 proces.lst:523 OBJECT 6400000500100233 [TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0138 = 194408506982555;
// N_GEN 0494 proces.lst:525 OBJECT 5415010200000233 [TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0139 = 549769445410;
// N_GEN 0496 proces.lst:527 OBJECT 0010000064000042 [PROVED]
static const long long W_0140 = 228699472396357;
// N_GEN 0498 proces.lst:529 OBJECT 6400007664000105 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0141 = 229249389728742;
// N_GEN 0500 proces.lst:531 OBJECT 6410011034111746 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0142 = 228699626571279;
// N_GEN 0502 proces.lst:533 OBJECT 6400011000103017 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0143 = 638020748815;
// N_GEN 0504 proces.lst:537 OBJECT 0011221500003017 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 10000
static const long long W_0144 = 579115979917;
// N_GEN 0506 proces.lst:539 OBJECT 0010332600112215 [TESTED] N2 L:
// +ДИСП70/ШЗБУДП=003326 +extra 00000
static const long long W_0145 = 29360160850;
// N_GEN 0508 proces.lst:541 OBJECT 0000332600100122 [TESTED] N2 L:
// +ДИСП70/ШЗБУДП=003326 +extra 00000
static const long long W_0146 = 898903347268;
// N_GEN 0510 proces.lst:543 OBJECT 0015051264110104 [TESTED] N2 L:
// +ДИСП70/Е16П32=000512 +extra 50000
static const long long W_0147 = 228699573092388;
// N_GEN 0512 proces.lst:545 OBJECT 6400010464100044 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0148 = 644648064093;
// N_GEN 0514 proces.lst:547 OBJECT 0011303001152135 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0149 = 228699030683750;
// N_GEN 0516 proces.lst:549 OBJECT 6400004437000146 [PROVED]
static const long long W_0150 = 551659766555;
// N_GEN 0518 proces.lst:551 OBJECT 0010016137001433 [PROVED]
static const long long W_0151 = 2199258791936;
// N_GEN 0526 proces.lst:559 OBJECT 0040001602400000 [PROVED]
static const long long W_0152 = 246840361091075;
// N_GEN 0528 proces.lst:561 OBJECT 7010000002400003 [PROVED]
static const long long W_0153 = 123145947971837;
// N_GEN 0530 proces.lst:563 OBJECT 3400004637000375 [PROVED]
static const long long W_0154 = 37658341556235;
// N_GEN 0539 proces.lst:572 OBJECT 1044000404440013 [PROVED]
static const long long W_0155 = 123145939879335;
// N_GEN 0541 proces.lst:574 OBJECT 3400004600102647 [TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 00000
static const long long W_0156 = 11012350709822;
// N_GEN 0543 proces.lst:576 OBJECT 0240200320110076 [TESTED] N2 R:
// +ДИСП70/СОБЫТ=000076 +extra 10000
static const long long W_0157 = 71056986525734;
// N_GEN 0545 proces.lst:578 OBJECT 2012007634150046 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 20000
static const long long W_0158 = 70369785020419;
// N_GEN 0547 proces.lst:580 OBJECT 2000007602400003 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0159 = 2336654688358;
// N_GEN 0549 proces.lst:582 OBJECT 0042001336200146 [PROVED]
static const long long W_0160 = 257285721688525;
// N_GEN 0551 proces.lst:584 OBJECT 7240000003004715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0161 = 2199258791936;
// N_GEN 0559 proces.lst:592 OBJECT 0040001602400000 [PROVED]
static const long long W_0162 = 246840361091075;
// N_GEN 0561 proces.lst:594 OBJECT 7010000002400003 [PROVED]
static const long long W_0163 = 2062263517339;
// N_GEN 0563 proces.lst:596 OBJECT 0036005037000233 [PROVED]
static const long long W_0164 = 620455591936;
// N_GEN 0572 proces.lst:607 OBJECT 0011016602200000 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0165 = 135792473178180;
// N_GEN 0573 proces.lst:609 OBJECT 3670024610100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0166 = 2199260266501;
// N_GEN 0575 proces.lst:611 OBJECT 0040001610100005 [PROVED]
static const long long W_0167 = 631568860138;
// N_GEN 0577 proces.lst:613 OBJECT 0011141434001752 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0168 = 133054577901568;
// N_GEN 0579 proces.lst:615 OBJECT 3620145666400000 [PROVED]
static const long long W_0169 = 2336694770639;
// N_GEN 0581 proces.lst:617 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0170 = 81913449153536;
// N_GEN 0583 proces.lst:619 OBJECT 2247776602402000 [PROVED]
static const long long W_0171 = 251307026416643;
// N_GEN 0585 proces.lst:621 OBJECT 7110777202402003 [PROVED]
static const long long W_0172 = 623231303877;
// N_GEN 0587 proces.lst:623 OBJECT 0011043336600305 [TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 10000
static const long long W_0173 = 274895086847790;
// N_GEN 0589 proces.lst:625 OBJECT 7640200000103456 [TESTED] N2 R:
// +ДИСП70/ЛПРОЦ=003456 +extra 00000
static const long long W_0174 = 9895613885870;
// N_GEN 0591 proces.lst:628 OBJECT 0220000043166656 [TESTED] N2 R:
// +ХЛАМ/УПРИ1=066656 +extra 00000
static const long long W_0175 = 10995166748673;
// N_GEN 0592 proces.lst:629 OBJECT 0240000300420001 [PROVED]
static const long long W_0176 = 894477332839;
// N_GEN 0594 proces.lst:631 OBJECT 0015010300170547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 70000
static const long long W_0177 = 1719060791310;
// N_GEN 0596 proces.lst:633 OBJECT 0031010000400016 [PROVED]
static const long long W_0178 = 266425651068926;
// N_GEN 0598 proces.lst:635 OBJECT 7445001622477776 [PROVED]
static const long long W_0179 = 10995165594622;
// N_GEN 0600 proces.lst:637 OBJECT 0240000274101776 [PROVED]
static const long long W_0180 = 10995168854031;
// N_GEN 0602 proces.lst:639 OBJECT 0240000310440017 [PROVED]
static const long long W_0181 = 18211776693036;
// N_GEN 0604 proces.lst:641 OBJECT 0411010236601454 [PROVED]
static const long long W_0182 = 10995154616322;
// N_GEN 0606 proces.lst:643 OBJECT 0240000222200002 [PROVED]
static const long long W_0183 = 246840361091075;
// N_GEN 0608 proces.lst:645 OBJECT 7010000002400003 [PROVED]
static const long long W_0184 = 263882798596278;
// N_GEN 0610 proces.lst:647 OBJECT 7400000036200266 [PROVED]
static const long long W_0185 = 87411175063554;
// N_GEN 0612 proces.lst:649 OBJECT 2370000002400002 [PROVED]
static const long long W_0186 = 246840411422723;
// N_GEN 0614 proces.lst:651 OBJECT 7010000302400003 [PROVED]
static const long long W_0187 = 642784428032;
// N_GEN 0616 proces.lst:653 OBJECT 0011265074000000 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0188 = 10995164545027;
// N_GEN 0618 proces.lst:655 OBJECT 0240000270100003 [PROVED]
static const long long W_0189 = 2063061352451;
// N_GEN 0620 proces.lst:657 OBJECT 0036013002400003 [PROVED]
static const long long W_0190 = 263882795548668;
// N_GEN 0622 proces.lst:659 OBJECT 7400000022477774 [PROVED]
static const long long W_0191 = 10995154616324;
// N_GEN 0624 proces.lst:661 OBJECT 0240000222200004 [PROVED]
static const long long W_0192 = 246840428199939;
// N_GEN 0626 proces.lst:663 OBJECT 7010000402400003 [PROVED]
static const long long W_0193 = 263882798596287;
// N_GEN 0628 proces.lst:667 OBJECT 7400000036200277 [PROVED]
static const long long W_0194 = 87411175063554;
// N_GEN 0630 proces.lst:669 OBJECT 2370000002400002 [PROVED]
static const long long W_0195 = 246840512086019;
// N_GEN 0632 proces.lst:671 OBJECT 7010001102400003 [PROVED]
static const long long W_0196 = 35185000972492;
// N_GEN 0634 proces.lst:673 OBJECT 1000004537000314 [PROVED]
static const long long W_0197 = 37658529791991;
// N_GEN 0642 proces.lst:681 OBJECT 1044001722477767 [PROVED]
static const long long W_0198 = 11012311449598;
// N_GEN 0644 proces.lst:683 OBJECT 0240200072277776 [PROVED]
static const long long W_0199 = 70918500647939;
// N_GEN 0646 proces.lst:685 OBJECT 2010000002402003 [PROVED]
static const long long W_0200 = 263882798596294;
// N_GEN 0648 proces.lst:687 OBJECT 7400000036200306 [PROVED]
static const long long W_0201 = 87411175063552;
// N_GEN 0650 proces.lst:689 OBJECT 2370000002400000 [PROVED]
static const long long W_0202 = 251307110301699;
// N_GEN 0652 proces.lst:691 OBJECT 7110777702400003 [PROVED]
static const long long W_0203 = 35185000972493;
// N_GEN 0654 proces.lst:693 OBJECT 1000004537000315 [PROVED]
static const long long W_0204 = 20066353318100;
// N_GEN 0662 proces.lst:701 OBJECT 0444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0205 = 35734211825782;
// N_GEN 0664 proces.lst:703 OBJECT 1010000500110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0206 = 124055468376069;
// N_GEN 0666 proces.lst:705 OBJECT 3415175210000005 [PROVED]
static const long long W_0207 = 35734732005461;
// N_GEN 0668 proces.lst:707 OBJECT 1010004400360125 [PROVED]
static const long long W_0208 = 2062307819556;
// N_GEN 0670 proces.lst:709 OBJECT 0036005310000044 [PROVED]
static const long long W_0209 = 35734228688987;
// N_GEN 0672 proces.lst:711 OBJECT 1010000600360133 [PROVED]
static const long long W_0210 = 36078331363364;
// N_GEN 0674 proces.lst:713 OBJECT 1015004410000044 [PROVED]
static const long long W_0211 = 11012348608552;
// N_GEN 0676 proces.lst:715 OBJECT 0240200310100050 [TESTED] N2 R:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0212 = 894714249256;
// N_GEN 0678 proces.lst:717 OBJECT 0015012110000050 [TESTED] N2 L:
// +ДИСП70/ЕКА=000121 +extra 50000
static const long long W_0213 = 2336494488013;
// N_GEN 0680 proces.lst:719 OBJECT 0042000173104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0214 = 35734278935975;
// N_GEN 0682 proces.lst:721 OBJECT 1010001100112647 [TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0215 = 35185498292231;
// N_GEN 0684 proces.lst:723 OBJECT 1000010310100007 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0216 = 2063062847555;
// N_GEN 0686 proces.lst:725 OBJECT 0036013010150103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 50000
static const long long W_0217 = 35185498292229;
// N_GEN 0688 proces.lst:727 OBJECT 1000010310100005 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0218 = 5034162717597;
// N_GEN 0690 proces.lst:731 OBJECT 0111203336601635 [TESTED] N2 L:
// +КАЧКА/П460=072033 +extra 10000
static const long long W_0219 = 45629798219776;
// N_GEN 0692 proces.lst:733 OBJECT 1230000372400000 [PROVED]
static const long long W_0220 = 10995130990592;
// N_GEN 0694 proces.lst:735 OBJECT 0240000070100000 [PROVED]
static const long long W_0221 = 10995174736797;
// N_GEN 0696 proces.lst:737 OBJECT 0240000337001635 [PROVED]
static const long long W_0222 = 37658340950016;
// N_GEN 0704 proces.lst:745 OBJECT 1044000402200000 [PROVED]
static const long long W_0223 = 70919540217256;
// N_GEN 0705 proces.lst:747 OBJECT 2010007600112650 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0224 = 123145944080446;
// N_GEN 0707 proces.lst:749 OBJECT 3400004620120076 [TESTED] N2 R:
// +ДИСП70/СОБЫТ=000076 +extra 20000
static const long long W_0225 = 70369791737894;
// N_GEN 0709 proces.lst:751 OBJECT 2000007634100046 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0226 = 2062262730790;
// N_GEN 0711 proces.lst:753 OBJECT 0036005034000046 [PROVED]
static const long long W_0227 = 70919640879222;
// N_GEN 0713 proces.lst:755 OBJECT 2010010400110166 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0228 = 124039300382758;
// N_GEN 0715 proces.lst:757 OBJECT 3415004634000046 [PROVED]
static const long long W_0229 = 70919171117137;
// N_GEN 0717 proces.lst:759 OBJECT 2010005000110121 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0230 = 2062833209382;
// N_GEN 0719 proces.lst:761 OBJECT 0036011234150046 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/СДКА=000012 +extra 60000
static const long long W_0231 = 895022269211;
// N_GEN 0721 proces.lst:763 OBJECT 0015014337001433 [PROVED]
static const long long W_0232 = 18211776725259;
// N_GEN 0729 proces.lst:771 OBJECT 0411010236700413 [PROVED]
static const long long W_0233 = 35734547370072;
// N_GEN 0731 proces.lst:773 OBJECT 1010003100110130 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0234 = 135794166203395;
// N_GEN 0733 proces.lst:775 OBJECT 3670041302402003 [PROVED]
static const long long W_0235 = 2336479039562;
// N_GEN 0735 proces.lst:777 OBJECT 0042000100150112 [PROVED]
static const long long W_0236 = 133042147033088;
// N_GEN 0737 proces.lst:779 OBJECT 3620011172400000 [PROVED]
static const long long W_0237 = 20066274000900;
// N_GEN 0739 proces.lst:781 OBJECT 0444001310440004 [PROVED]
static const long long W_0238 = 13236234158080;
// N_GEN 0741 proces.lst:783 OBJECT 0300471502200000 [TESTED] N2 L:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0239 = 5042728597181;
// N_GEN 0747 proces.lst:790 OBJECT 0111303202773275 [TESTED] N2 L:
// +ГРУППА/ШКГР=073032 +extra 10000
static const long long W_0240 = 194064910255107;
// N_GEN 0749 proces.lst:792 OBJECT 5410010202402003 [PROVED]
static const long long W_0241 = 631083041592;
// N_GEN 0751 proces.lst:796 OBJECT 0011135736601470 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 10000
static const long long W_0242 = 699794457327;
// N_GEN 0753 proces.lst:798 OBJECT 0012135700001357 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 20000
static const long long W_0243 = 569128308802;
// N_GEN 0755 proces.lst:800 OBJECT 0010220254150102 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0244 = 19374571556;
// N_GEN 0757 proces.lst:802 OBJECT 0000220264100044 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0245 = 644661379108;
// N_GEN 0759 proces.lst:804 OBJECT 0011303064000044 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0246 = 136342110011392;
// N_GEN 0761 proces.lst:806 OBJECT 3700023702200000 [PROVED]
static const long long W_0247 = 70919540301912;
// N_GEN 0767 proces.lst:813 OBJECT 2010007600360130 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0248 = 136343234084864;
// N_GEN 0769 proces.lst:815 OBJECT 3700034202200000 [PROVED]
static const long long W_0249 = 133051912585216;
// N_GEN 0776 proces.lst:823 OBJECT 3620121777100000 [PROVED]
static const long long W_0250 = 11012350705726;
// N_GEN 0778 proces.lst:825 OBJECT 0240200320100076 [TESTED] N2 R:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0251 = 894938382494;
// N_GEN 0780 proces.lst:827 OBJECT 0015013637000236 [PROVED]
static const long long W_0252 = 37658341556235;
// N_GEN 0787 proces.lst:834 OBJECT 1044000404440013 [PROVED]
static const long long W_0253 = 11012346515523;
// N_GEN 0789 proces.lst:836 OBJECT 0240200300110103 [PROVED]
static const long long W_0254 = 135250490458150;
// N_GEN 0791 proces.lst:838 OBJECT 3660116534100046 [PROVED]
static const long long W_0255 = 642776039462;
// N_GEN 0793 proces.lst:840 OBJECT 0011265034000046 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0256 = 70988381331525;
// N_GEN 0795 proces.lst:842 OBJECT 2011010520120105 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 10000
static const long long W_0257 = 70369909178406;
// N_GEN 0797 proces.lst:844 OBJECT 2000010534100046 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0258 = 70988263891006;
// N_GEN 0799 proces.lst:846 OBJECT 2011007620120076 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 10000
static const long long W_0259 = 136342093234176;
// N_GEN 0801 proces.lst:848 OBJECT 3700023602200000 [PROVED]
static const long long W_0260 = 135244411863065;
// N_GEN 0809 proces.lst:857 OBJECT 3660041310100031 [TESTED] N2 R:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0261 = 619959779595;
// N_GEN 0811 proces.lst:861 OBJECT 0011013036700413 [PROVED]
static const long long W_0262 = 4966117838961;
// N_GEN 0814 proces.lst:864 OBJECT 0110210354110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0263 = 135244405114049;
// N_GEN 0816 proces.lst:866 OBJECT 3660041256302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0264 = 186916987240511;
// N_GEN 0818 proces.lst:868 OBJECT 5240000050100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0265 = 35871574917388;
// N_GEN 0820 proces.lst:870 OBJECT 1012000036600414 [PROVED]
static const long long W_0266 = 133045315141632;
// N_GEN 0822 proces.lst:872 OBJECT 3620040657700000 [PROVED]
static const long long W_0267 = 551676543771;
// N_GEN 0824 proces.lst:874 OBJECT 0010016237001433 [PROVED]
static const long long W_0268 = 205059708190786;
// N_GEN 0832 proces.lst:882 OBJECT 5650005704100102 [TESTED] N2 L:
// +ДИСП70/ЧПЗ=000057 +extra 00000
static const long long W_0269 = 194202356613270;
// N_GEN 0834 proces.lst:884 OBJECT 5412010236600226 [PROVED]
static const long long W_0270 = 35735397765186;
// N_GEN 0836 proces.lst:886 OBJECT 1010011354110102 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0271 = 135794176065572;
// N_GEN 0838 proces.lst:888 OBJECT 3670041350100044 [PROVED]
static const long long W_0272 = 123849257817181;
// N_GEN 0840 proces.lst:890 OBJECT 3412174701112135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0273 = 135244409767136;
// N_GEN 0842 proces.lst:892 OBJECT 3660041300102340 [TESTED] N2 R:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0274 = 194133637169419;
// N_GEN 0844 proces.lst:894 OBJECT 5411010236700413 [PROVED]
static const long long W_0275 = 18143049195635;
// N_GEN 0846 proces.lst:896 OBJECT 0410010200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0276 = 123162128449490;
// N_GEN 0848 proces.lst:898 OBJECT 3400175272477722 [TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0277 = 4966120984689;
// N_GEN 0850 proces.lst:900 OBJECT 0110210370110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0278 = 135244659918017;
// N_GEN 0852 proces.lst:902 OBJECT 3660043172302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0279 = 551021482986;
// N_GEN 0854 proces.lst:904 OBJECT 0010011334111752 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0280 = 256756382957643;
// N_GEN 0856 proces.lst:906 OBJECT 7230230100000113 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0281 = 133045569945600;
// N_GEN 0858 proces.lst:908 OBJECT 3620042573700000 [PROVED]
static const long long W_0282 = 18143059693643;
// N_GEN 0860 proces.lst:910 OBJECT 0410010250150113 [TESTED] N2 R:
// +ДИСП70/ПОДЧ=000113 +extra 50000
static const long long W_0283 = 175923118768283;
// N_GEN 0862 proces.lst:912 OBJECT 5000011300100233 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0284 = 18486647627842;
// N_GEN 0864 proces.lst:914 OBJECT 0415010204120102 [PROVED]
static const long long W_0285 = 2600607755;
// N_GEN 0866 proces.lst:916 OBJECT 0000023300420013 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0286 = 894710876621;
// N_GEN 0868 proces.lst:918 OBJECT 0015012073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0287 = 35734588265449;
// N_GEN 0870 proces.lst:920 OBJECT 1010003334111751 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0288 = 35184825212939;
// N_GEN 0872 proces.lst:922 OBJECT 1000003300420013 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0289 = 2062307872795;
// N_GEN 0874 proces.lst:926 OBJECT 0036005310150033 [TESTED] N2 R:
// +ДИСП70/И=000033 +extra 50000
static const long long W_0290 = 35184832446502;
// N_GEN 0876 proces.lst:928 OBJECT 1000003334100046 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0291 = 135241642688523;
// N_GEN 0878 proces.lst:930 OBJECT 3660014604440013 [PROVED]
static const long long W_0292 = 37658348486729;
// N_GEN 0880 proces.lst:932 OBJECT 1044000437000111 [PROVED]
static const long long W_0293 = 619607425325;
// N_GEN 0890 proces.lst:942 OBJECT 0011010336600455 [PROVED]
static const long long W_0294 = 45629747888128;
// N_GEN 0892 proces.lst:944 OBJECT 1230000072400000 [PROVED]
static const long long W_0295 = 133048487772160;
// N_GEN 0894 proces.lst:946 OBJECT 3620070366400000 [PROVED]
static const long long W_0296 = 2336694770639;
// N_GEN 0896 proces.lst:948 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0297 = 239694254866433;
// N_GEN 0898 proces.lst:950 OBJECT 6640005272500001 [PROVED]
static const long long W_0298 = 10995130990592;
// N_GEN 0900 proces.lst:952 OBJECT 0240000070100000 [PROVED]
static const long long W_0299 = 251307110301699;
// N_GEN 0902 proces.lst:954 OBJECT 7110777702400003 [PROVED]
static const long long W_0300 = 123155721551872;
// N_GEN 0904 proces.lst:956 OBJECT 3400115502200000 [PROVED]
static const long long W_0301 = 123705476898904;
// N_GEN 0905 proces.lst:958 OBJECT 3410115500360130 [PROVED]
static const long long W_0302 = 621032768505;
// N_GEN 0907 proces.lst:960 OBJECT 0011023034001771 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0303 = 123145939877888;
// N_GEN 0909 proces.lst:962 OBJECT 3400004600100000 [PROVED]
static const long long W_0304 = 123145956761601;
// N_GEN 0911 proces.lst:964 OBJECT 3400004700420001 [PROVED]
static const long long W_0305 = 123145896886893;
// N_GEN 0913 proces.lst:966 OBJECT 3400004334101155 [PROVED]
static const long long W_0306 = 624488874605;
// N_GEN 0915 proces.lst:968 OBJECT 0011054634001155 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0307 = 186916994088960;
// N_GEN 0917 proces.lst:970 OBJECT 5240000102200000 [PROVED]
static const long long W_0308 = 624495820801;
// N_GEN 0918 proces.lst:972 OBJECT 0011054666400001 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0309 = 135247471116851;
// N_GEN 0920 proces.lst:974 OBJECT 3660070136201063 [PROVED]
static const long long W_0310 = 9895617003520;
// N_GEN 0922 proces.lst:977 OBJECT 0220000057100000 [PROVED]
static const long long W_0311 = 248764597764545;
// N_GEN 0923 proces.lst:978 OBJECT 7044000536700701 [PROVED]
static const long long W_0312 = 11012301422592;
// N_GEN 0925 proces.lst:980 OBJECT 0240200024100000 [PROVED]
static const long long W_0313 = 10995177684992;
// N_GEN 0927 proces.lst:982 OBJECT 0240000352200000 [PROVED]
static const long long W_0314 = 123162264207366;
// N_GEN 0929 proces.lst:984 OBJECT 3400176300400006 [PROVED]
static const long long W_0315 = 2062909739160;
// N_GEN 0931 proces.lst:986 OBJECT 0036011700110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0316 = 123155839058944;
// N_GEN 0933 proces.lst:988 OBJECT 3400116402402000 [PROVED]
static const long long W_0317 = 70918500646915;
// N_GEN 0935 proces.lst:992 OBJECT 2010000002400003 [PROVED]
static const long long W_0318 = 141357085229058;
// N_GEN 0937 proces.lst:994 OBJECT 4011010266400002 [PROVED]
static const long long W_0319 = 135247465906240;
// N_GEN 0939 proces.lst:996 OBJECT 3660070112300100 [TESTED] N2 R:
// +СОСТАВ/АТПОРТ=000100 +extra 00000
static const long long W_0320 = 239693535511552;
// N_GEN 0941 proces.lst:998 OBJECT 6640000002402000 [PROVED]
static const long long W_0321 = 229248191823875;
// N_GEN 0943 proces.lst:1000 OBJECT 6410000102400003 [PROVED]
static const long long W_0322 = 620150521864;
// N_GEN 0945 proces.lst:1002 OBJECT 0011014366400010 [PROVED]
static const long long W_0323 = 135797152547840;
// N_GEN 0947 proces.lst:1004 OBJECT 3670067502402000 [PROVED]
static const long long W_0324 = 185817469321217;
// N_GEN 0949 proces.lst:1006 OBJECT 5220000020100001 [PROVED]
static const long long W_0325 = 10995175034946;
// N_GEN 0951 proces.lst:1008 OBJECT 0240000340110102 [PROVED]
static const long long W_0326 = 239693693944253;
// N_GEN 0953 proces.lst:1010 OBJECT 6640001136700675 [PROVED]
static const long long W_0327 = 108027260240321;
// N_GEN 0955 proces.lst:1012 OBJECT 3044001636200701 [PROVED]
static const long long W_0328 = 239693534994445;
// N_GEN 0957 proces.lst:1014 OBJECT 6640000000420015 [PROVED]
static const long long W_0329 = 9895619107791;
// N_GEN 0959 proces.lst:1017 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0330 = 239693652951040;
// N_GEN 0960 proces.lst:1018 OBJECT 6640000702400000 [PROVED]
static const long long W_0331 = 106102872735747;
// N_GEN 0962 proces.lst:1020 OBJECT 3010000002400003 [PROVED]
static const long long W_0332 = 185817472435189;
// N_GEN 0964 proces.lst:1022 OBJECT 5220000034001765 [PROVED]
static const long long W_0333 = 257835504566272;
// N_GEN 0966 proces.lst:1024 OBJECT 7250000152200000 [PROVED]
static const long long W_0334 = 123712019927127;
// N_GEN 0968 proces.lst:1026 OBJECT 3410176300110127 [PROVED]
static const long long W_0335 = 135245599506433;
// N_GEN 0970 proces.lst:1028 OBJECT 3660052172500001 [PROVED]
static const long long W_0336 = 117098005725184;
// N_GEN 0972 proces.lst:1030 OBJECT 3250000102200000 [PROVED]
static const long long W_0337 = 123705585369430;
// N_GEN 0973 proces.lst:1032 OBJECT 3410116336200526 [PROVED]
static const long long W_0338 = 191315023889408;
// N_GEN 0975 proces.lst:1034 OBJECT 5340000002402000 [PROVED]
static const long long W_0339 = 106102889512963;
// N_GEN 0977 proces.lst:1036 OBJECT 3010000102400003 [PROVED]
static const long long W_0340 = 123162146758756;
// N_GEN 0979 proces.lst:1038 OBJECT 3400175400360144 [PROVED]
static const long long W_0341 = 135795431211636;
// N_GEN 0981 proces.lst:1040 OBJECT 3670052634101164 [PROVED]
static const long long W_0342 = 123155828981798;
// N_GEN 0983 proces.lst:1042 OBJECT 3400116334040046 [PROVED]
static const long long W_0343 = 123568163324249;
// N_GEN 0985 proces.lst:1044 OBJECT 3406116436600531 [PROVED]
static const long long W_0344 = 239693643645377;
// N_GEN 0987 proces.lst:1046 OBJECT 6640000637000701 [PROVED]
static const long long W_0345 = 133047293706240;
// N_GEN 0989 proces.lst:1048 OBJECT 3620057453400000 [PROVED]
static const long long W_0346 = 123711902572632;
// N_GEN 0991 proces.lst:1050 OBJECT 3410175400360130 [PROVED]
static const long long W_0347 = 621032767526;
// N_GEN 0993 proces.lst:1052 OBJECT 0011023034000046 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0348 = 133051358773248;
// N_GEN 0995 proces.lst:1056 OBJECT 3620115676400000 [PROVED]
static const long long W_0349 = 35735185010690;
// N_GEN 0997 proces.lst:1058 OBJECT 1010007700430002 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0350 = 2405265715206;
// N_GEN 0999 proces.lst:1060 OBJECT 0043000500430006 [PROVED]
static const long long W_0351 = 206167506898;
// N_GEN 1001 proces.lst:1062 OBJECT 0003000042477722 [TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0352 = 123711902572624;
// N_GEN 1003 proces.lst:1064 OBJECT 3410175400360120 [PROVED]
static const long long W_0353 = 620530172276;
// N_GEN 1005 proces.lst:1066 OBJECT 0011017236600564 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0354 = 2199157769283;
// N_GEN 1007 proces.lst:1068 OBJECT 0040001001102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0355 = 141357079003508;
// N_GEN 1009 proces.lst:1070 OBJECT 4011010236600564 [PROVED]
static const long long W_0356 = 151202492448768;
// N_GEN 1011 proces.lst:1072 OBJECT 4230222266400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0357 = 11012302471168;
// N_GEN 1013 proces.lst:1074 OBJECT 0240200030100000 [PROVED]
static const long long W_0358 = 10995174670696;
// N_GEN 1015 proces.lst:1076 OBJECT 0240000336600550 [PROVED]
static const long long W_0359 = 229386678403450;
// N_GEN 1017 proces.lst:1078 OBJECT 6412007736700572 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 20000
static const long long W_0360 = 11012355490962;
// N_GEN 1019 proces.lst:1080 OBJECT 0240200342302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0361 = 46179488505858;
// N_GEN 1021 proces.lst:1082 OBJECT 1240000000420002 [PROVED]
static const long long W_0362 = 123842963570693;
// N_GEN 1023 proces.lst:1084 OBJECT 3412115766400005 [PROVED]
static const long long W_0363 = 135247463220447;
// N_GEN 1025 proces.lst:1086 OBJECT 3660070100102337 [TESTED] N2 R:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0364 = 141357078283259;
// N_GEN 1027 proces.lst:1088 OBJECT 4011010234001773 [PROVED]
static const long long W_0365 = 708115956959;
// N_GEN 1029 proces.lst:1090 OBJECT 0012233700002337 [TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 20000
static const long long W_0366 = 123712144724987;
// N_GEN 1031 proces.lst:1092 OBJECT 3410177234151773 [PROVED]
static const long long W_0367 = 123162381656072;
// N_GEN 1033 proces.lst:1094 OBJECT 3400177200420010 [PROVED]
static const long long W_0368 = 123162121617423;
// N_GEN 1035 proces.lst:1096 OBJECT 3400175240440017 [PROVED]
static const long long W_0369 = 9895619102932;
// N_GEN 1037 proces.lst:1099 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0370 = 186916984095724;
// N_GEN 1038 proces.lst:1100 OBJECT 5240000034101754 [PROVED]
static const long long W_0371 = 136344609816576;
// N_GEN 1040 proces.lst:1102 OBJECT 3700046402200000 [PROVED]
static const long long W_0372 = 4966114693233;
// N_GEN 1047 proces.lst:1110 OBJECT 0110210340110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0373 = 135246264239297;
// N_GEN 1049 proces.lst:1112 OBJECT 3660057142302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0374 = 550813434880;
// N_GEN 1051 proces.lst:1114 OBJECT 0010007702402000 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0375 = 106240311689219;
// N_GEN 1053 proces.lst:1116 OBJECT 3012000002400003 [PROVED]
static const long long W_0376 = 135246289371136;
// N_GEN 1055 proces.lst:1118 OBJECT 3660057302200000 [PROVED]
static const long long W_0377 = 133047157489664;
// N_GEN 1056 proces.lst:1122 OBJECT 3620056443700000 [PROVED]
static const long long W_0378 = 239693828194753;
// N_GEN 1058 proces.lst:1124 OBJECT 6640002137000701 [PROVED]
static const long long W_0379 = 152283157102952;
// N_GEN 1060 proces.lst:1126 OBJECT 4250005737000550 [TESTED] N2 L: NO ADDRESS
// for ДИСП70/НПЗ
static const long long W_0380 = 11012302471168;
// N_GEN 1069 proces.lst:1135 OBJECT 0240200030100000 [PROVED]
static const long long W_0381 = 10995174670720;
// N_GEN 1071 proces.lst:1137 OBJECT 0240000336600600 [PROVED]
static const long long W_0382 = 123842946793490;
// N_GEN 1073 proces.lst:1139 OBJECT 3412115666400022 [PROVED]
static const long long W_0383 = 135797169258496;
// N_GEN 1075 proces.lst:1141 OBJECT 3670067602200000 [PROVED]
static const long long W_0384 = 11012302471169;
// N_GEN 1076 proces.lst:1143 OBJECT 0240200030100001 [PROVED]
static const long long W_0385 = 10995173950443;
// N_GEN 1078 proces.lst:1145 OBJECT 0240000334001753 [PROVED]
static const long long W_0386 = 624495820819;
// N_GEN 1080 proces.lst:1147 OBJECT 0011054666400023 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0387 = 135246463935085;
// N_GEN 1082 proces.lst:1149 OBJECT 3660060534121155 [PROVED]
static const long long W_0388 = 135797169258496;
// N_GEN 1084 proces.lst:1151 OBJECT 3670067602200000 [PROVED]
static const long long W_0389 = 123711885795408;
// N_GEN 1085 proces.lst:1153 OBJECT 3410175300360120 [PROVED]
static const long long W_0390 = 620530172297;
// N_GEN 1087 proces.lst:1155 OBJECT 0011017236600611 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0391 = 123145923207169;
// N_GEN 1089 proces.lst:1157 OBJECT 3400004500420001 [PROVED]
static const long long W_0392 = 123833125929406;
// N_GEN 1091 proces.lst:1159 OBJECT 3412004536700676 [PROVED]
static const long long W_0393 = 141288358806520;
// N_GEN 1093 proces.lst:1161 OBJECT 4010010234001770 [PROVED]
static const long long W_0394 = 123711902486619;
// N_GEN 1095 proces.lst:1163 OBJECT 3410175400110133 [PROVED]
static const long long W_0395 = 135796370736120;
// N_GEN 1097 proces.lst:1165 OBJECT 3670061634101770 [PROVED]
static const long long W_0396 = 72842847323136;
// N_GEN 1099 proces.lst:1167 OBJECT 2044001402402000 [PROVED]
static const long long W_0397 = 71262118346753;
// N_GEN 1101 proces.lst:1169 OBJECT 2015000120000001 [PROVED]
static const long long W_0398 = 10995173982830;
// N_GEN 1103 proces.lst:1171 OBJECT 0240000334101156 [PROVED]
static const long long W_0399 = 11012302438400;
// N_GEN 1105 proces.lst:1173 OBJECT 0240200030000000 [PROVED]
static const long long W_0400 = 10995173982835;
// N_GEN 1107 proces.lst:1175 OBJECT 0240000334101163 [PROVED]
static const long long W_0401 = 2062061405163;
// N_GEN 1109 proces.lst:1177 OBJECT 0036003434001753 [PROVED]
static const long long W_0402 = 123695645450288;
// N_GEN 1111 proces.lst:1179 OBJECT 3410004300360060 [PROVED]
static const long long W_0403 = 124049081553899;
// N_GEN 1113 proces.lst:1181 OBJECT 3415115534151753 [PROVED]
static const long long W_0404 = 11012302438401;
// N_GEN 1115 proces.lst:1183 OBJECT 0240200030000001 [PROVED]
static const long long W_0405 = 10995173982835;
// N_GEN 1117 proces.lst:1187 OBJECT 0240000334101163 [PROVED]
static const long long W_0406 = 135247379341430;
// N_GEN 1119 proces.lst:1189 OBJECT 3660067400120166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0407 = 2199113072641;
// N_GEN 1121 proces.lst:1191 OBJECT 0040000526500001 [PROVED]
static const long long W_0408 = 123712036704343;
// N_GEN 1123 proces.lst:1193 OBJECT 3410176400110127 [PROVED]
static const long long W_0409 = 135246833026038;
// N_GEN 1125 proces.lst:1195 OBJECT 3660063334101766 [PROVED]
static const long long W_0410 = 620463128988;
// N_GEN 1127 proces.lst:1197 OBJECT 0011016637000634 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0411 = 123705543929969;
// N_GEN 1129 proces.lst:1199 OBJECT 3410116100130161 [PROVED]
static const long long W_0412 = 123918279114761;
// N_GEN 1131 proces.lst:1201 OBJECT 3413177100400011 [PROVED]
static const long long W_0413 = 123712019927127;
// N_GEN 1133 proces.lst:1203 OBJECT 3410176300110127 [PROVED]
static const long long W_0414 = 135246917501941;
// N_GEN 1135 proces.lst:1205 OBJECT 3660064036301765 [PROVED]
static const long long W_0415 = 151732612759969;
// N_GEN 1137 proces.lst:1207 OBJECT 4240000037000641 [PROVED]
static const long long W_0416 = 108027160723458;
// N_GEN 1139 proces.lst:1209 OBJECT 3044001042500002 [PROVED]
static const long long W_0417 = 133591305158656;
// N_GEN 1141 proces.lst:1211 OBJECT 3630004622400000 [PROVED]
static const long long W_0418 = 72911499173897;
// N_GEN 1143 proces.lst:1213 OBJECT 2045001000420011 [PROVED]
static const long long W_0419 = 2062825947140;
// N_GEN 1145 proces.lst:1215 OBJECT 0036011200400004 [PROVED]
static const long long W_0420 = 2336596549706;
// N_GEN 1147 proces.lst:1217 OBJECT 0042001000360112 [PROVED]
static const long long W_0421 = 2199073619968;
// N_GEN 1149 proces.lst:1219 OBJECT 0040000300100000 [PROVED]
static const long long W_0422 = 123162137788890;
// N_GEN 1151 proces.lst:1221 OBJECT 3400175336200732 [PROVED]
static const long long W_0423 = 9895617003520;
// N_GEN 1153 proces.lst:1224 OBJECT 0220000057100000 [PROVED]
static const long long W_0424 = 133048922046464;
// N_GEN 1154 proces.lst:1225 OBJECT 3620073557100000 [PROVED]
static const long long W_0425 = 551675757547;
// N_GEN 1156 proces.lst:1227 OBJECT 0010016234001753 [PROVED]
static const long long W_0426 = 11012296155201;
// N_GEN 1158 proces.lst:1229 OBJECT 0240200000020101 [PROVED]
static const long long W_0427 = 158879438602240;
// N_GEN 1160 proces.lst:1231 OBJECT 4410000040000000 [PROVED]
static const long long W_0428 = 10995175686145;
// N_GEN 1162 proces.lst:1233 OBJECT 0240000342500001 [PROVED]
static const long long W_0429 = 2336596463769;
// N_GEN 1164 proces.lst:1235 OBJECT 0042001000110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0430 = 135796937621505;
// N_GEN 1166 proces.lst:1237 OBJECT 3670066016500001 [PROVED]
static const long long W_0431 = 133048922046464;
// N_GEN 1168 proces.lst:1239 OBJECT 3620073557100000 [PROVED]
static const long long W_0432 = 169874563407881;
// N_GEN 1170 proces.lst:1241 OBJECT 4650000100420011 [PROVED]
static const long long W_0433 = 621048135681;
// N_GEN 1172 proces.lst:1243 OBJECT 0011023126500001 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0434 = 135797005778945;
// N_GEN 1174 proces.lst:1245 OBJECT 3670066422500001 [PROVED]
static const long long W_0435 = 133048871714816;
// N_GEN 1176 proces.lst:1247 OBJECT 3620073257100000 [PROVED]
static const long long W_0436 = 133048060248064;
// N_GEN 1178 proces.lst:1251 OBJECT 3620065227500000 [PROVED]
static const long long W_0437 = 133048361943040;
// N_GEN 1180 proces.lst:1253 OBJECT 3620067426400000 [PROVED]
static const long long W_0438 = 37658525048835;
// N_GEN 1182 proces.lst:1255 OBJECT 1044001700420003 [PROVED]
static const long long W_0439 = 133048334843904;
// N_GEN 1184 proces.lst:1257 OBJECT 3620067257100000 [PROVED]
static const long long W_0440 = 90435023897199;
// N_GEN 1186 proces.lst:1259 OBJECT 2444001336301157 [PROVED]
static const long long W_0441 = 274877907083268;
// N_GEN 1188 proces.lst:1261 OBJECT 7640000000420004 [PROVED]
static const long long W_0442 = 692781711374;
// N_GEN 1190 proces.lst:1263 OBJECT 0012051500400016 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0443 = 258385223877110;
// N_GEN 1192 proces.lst:1265 OBJECT 7257777737000766 [PROVED]
static const long long W_0444 = 239693542982083;
// N_GEN 1198 proces.lst:1271 OBJECT 6640000037000703 [PROVED]
static const long long W_0445 = 133048602361856;
// N_GEN 1205 proces.lst:1278 OBJECT 3620071253500000 [PROVED]
static const long long W_0446 = 18143049277473;
// N_GEN 1207 proces.lst:1280 OBJECT 0410010200360041 [PROVED]
static const long long W_0447 = 11012301443072;
// N_GEN 1209 proces.lst:1282 OBJECT 0240200024150000 [PROVED]
static const long long W_0448 = 87960930877443;
// N_GEN 1211 proces.lst:1284 OBJECT 2400000002400003 [PROVED]
static const long long W_0449 = 133048484921344;
// N_GEN 1219 proces.lst:1292 OBJECT 3620070353500000 [PROVED]
static const long long W_0450 = 240244365000704;
// N_GEN 1221 proces.lst:1294 OBJECT 6650010002200000 [PROVED]
static const long long W_0451 = 133048555175936;
// N_GEN 1228 proces.lst:1302 OBJECT 3620070767500000 [PROVED]
static const long long W_0452 = 123711902486619;
// N_GEN 1230 proces.lst:1304 OBJECT 3410175400110133 [PROVED]
static const long long W_0453 = 135797360591850;
// N_GEN 1232 proces.lst:1306 OBJECT 3670071134101752 [PROVED]
static const long long W_0454 = 894811539917;
// N_GEN 1234 proces.lst:1308 OBJECT 0015012673104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0455 = 2336688374217;
// N_GEN 1240 proces.lst:1316 OBJECT 0042001536600711 [PROVED]
static const long long W_0456 = 620295291338;
// N_GEN 1242 proces.lst:1318 OBJECT 0011015436600712 [PROVED]
static const long long W_0457 = 133601117732864;
// N_GEN 1244 proces.lst:1320 OBJECT 3630115712400000 [PROVED]
static const long long W_0458 = 123695720497613;
// N_GEN 1250 proces.lst:1326 OBJECT 3410004736600715 [PROVED]
static const long long W_0459 = 133591251681280;
// N_GEN 1252 proces.lst:1328 OBJECT 3630004306400000 [PROVED]
static const long long W_0460 = 133607694401536;
// N_GEN 1254 proces.lst:1330 OBJECT 3630176712400000 [PROVED]
static const long long W_0461 = 2336687653879;
// N_GEN 1260 proces.lst:1336 OBJECT 0042001534001767 [PROVED]
static const long long W_0462 = 124055591060465;
// N_GEN 1262 proces.lst:1338 OBJECT 3415176134001761 [PROVED]
static const long long W_0463 = 35734127939651;
// N_GEN 1264 proces.lst:1340 OBJECT 1010000000110103 [PROVED]
static const long long W_0464 = 135247867035663;
// N_GEN 1266 proces.lst:1342 OBJECT 3660073104440017 [PROVED]
static const long long W_0465 = 9895619102932;
// N_GEN 1268 proces.lst:1345 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0466 = 45629746839552;
// N_GEN 1269 proces.lst:1346 OBJECT 1230000066400000 [PROVED]
static const long long W_0467 = 123712087654400;
// N_GEN 1271 proces.lst:1348 OBJECT 3410176702400000 [PROVED]
static const long long W_0468 = 228698432241665;
// N_GEN 1273 proces.lst:1350 OBJECT 6400000064100001 [PROVED]
static const long long W_0469 = 10995174670809;
// N_GEN 1275 proces.lst:1352 OBJECT 0240000336600731 [PROVED]
static const long long W_0470 = 35734127947890;
// N_GEN 1277 proces.lst:1354 OBJECT 1010000000130162 [PROVED]
static const long long W_0471 = 35184379461671;
// N_GEN 1279 proces.lst:1356 OBJECT 1000000034100047 [PROVED]
static const long long W_0472 = 135244870844928;
// N_GEN 1281 proces.lst:1358 OBJECT 3660044637001000 [PROVED]
static const long long W_0473 = 123711994463003;
// N_GEN 1287 proces.lst:1364 OBJECT 3410176137001433 [PROVED]
static const long long W_0474 = 186917001462383;
// N_GEN 1299 proces.lst:1376 OBJECT 5240000136301157 [PROVED]
static const long long W_0475 = 116548240506915;
// N_GEN 1301 proces.lst:1378 OBJECT 3240000036300043 [PROVED]
static const long long W_0476 = 274877915070943;
// N_GEN 1303 proces.lst:1382 OBJECT 7640000037000737 [PROVED]
static const long long W_0477 = 186916978966534;
// N_GEN 1306 proces.lst:1385 OBJECT 5240000010440006 [PROVED]
static const long long W_0478 = 133607489929216;
// N_GEN 1308 proces.lst:1387 OBJECT 3630175276400000 [PROVED]
static const long long W_0479 = 9895619102932;
// N_GEN 1317 proces.lst:1397 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0480 = 10995177234435;
// N_GEN 1318 proces.lst:1398 OBJECT 0240000350420003 [PROVED]
static const long long W_0481 = 2062496710671;
// N_GEN 1320 proces.lst:1400 OBJECT 0036006630440017 [PROVED]
static const long long W_0482 = 2199266066937;
// N_GEN 1322 proces.lst:1402 OBJECT 0040001636200771 [PROVED]
static const long long W_0483 = 239693534994445;
// N_GEN 1324 proces.lst:1404 OBJECT 6640000000420015 [PROVED]
static const long long W_0484 = 9895619107791;
// N_GEN 1326 proces.lst:1407 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0485 = 11012310859789;
// N_GEN 1327 proces.lst:1408 OBJECT 0240200070100015 [PROVED]
static const long long W_0486 = 11012357103619;
// N_GEN 1329 proces.lst:1410 OBJECT 0240200350420003 [PROVED]
static const long long W_0487 = 692781711374;
// N_GEN 1335 proces.lst:1416 OBJECT 0012051500400016 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0488 = 264433098084419;
// N_GEN 1337 proces.lst:1418 OBJECT 7410004070150103 [TESTED] N2 L:
// +СОСТАВ/КОПРЗ=000040 +extra 00000
static const long long W_0489 = 263883338162179;
// N_GEN 1339 proces.lst:1420 OBJECT 7400004050420003 [TESTED] N2 L:
// +СОСТАВ/КОПРЗ=000040 +extra 00000
static const long long W_0490 = 2062691639923;
// N_GEN 1341 proces.lst:1422 OBJECT 0036010200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0491 = 2199274455064;
// N_GEN 1343 proces.lst:1424 OBJECT 0040001676200030 [TESTED] N2 R:
// +СОСТАВ/ЯЧПРИ=000030 +extra 00000
static const long long W_0492 = 246840371511296;
// N_GEN 1345 proces.lst:1426 OBJECT 7010000052200000 [PROVED]
static const long long W_0493 = 123145705587858;
// N_GEN 1347 proces.lst:1428 OBJECT 3400003002302222 [TESTED] N2 L:
// +СОСТАВ/ЯЧПРИ=000030 +extra 00000
static const long long W_0494 = 274877921396949;
// N_GEN 1349 proces.lst:1430 OBJECT 7640000067104325 [TESTED] N2 R:
// +ДИСП70/ЗАНПР=004325 +extra 00000
static const long long W_0495 = 108027279712264;
// N_GEN 1351 proces.lst:1432 OBJECT 3044001750420010 [PROVED]
static const long long W_0496 = 621036503040;
// N_GEN 1357 proces.lst:1438 OBJECT 0011023052200000 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0497 = 124047205728264;
// N_GEN 1359 proces.lst:1440 OBJECT 3415077550400010 [PROVED]
static const long long W_0498 = 123711897927680;
// N_GEN 1362 proces.lst:1443 OBJECT 3410175356600000 [PROVED]
static const long long W_0499 = 178258373026125;
// N_GEN 1364 proces.lst:1447 OBJECT 5042000300120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0500 = 2199258177869;
// N_GEN 1366 proces.lst:1449 OBJECT 0040001600120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0501 = 135798123560959;
// N_GEN 1368 proces.lst:1451 OBJECT 3670076672477777 [PROVED]
static const long long W_0502 = 246841501327475;
// N_GEN 1374 proces.lst:1457 OBJECT 7010010400120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0503 = 11012362244128;
// N_GEN 1376 proces.lst:1459 OBJECT 0240200374110040 [TESTED] N2 R:
// +СОСТАВ/КОПРЗ=000040 +extra 10000
static const long long W_0504 = 263883339857920;
// N_GEN 1378 proces.lst:1461 OBJECT 7400004057000000 [TESTED] N2 L:
// +СОСТАВ/КОПРЗ=000040 +extra 00000
static const long long W_0505 = 178258373005426;
// N_GEN 1384 proces.lst:1467 OBJECT 5042000300050162 [PROVED]
static const long long W_0506 = 624072720387;
// N_GEN 1386 proces.lst:1469 OBJECT 0011051550400003 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0507 = 133048445829120;
// N_GEN 1388 proces.lst:1471 OBJECT 3620070126400000 [PROVED]
static const long long W_0508 = 239693660422582;
// N_GEN 1390 proces.lst:1473 OBJECT 6640000737000666 [PROVED]
static const long long W_0509 = 28672;
// N_GEN 1399 proces.lst:1482 OBJECT 0000000000070000 [PROVED]
static const long long W_0510 = 24576;
// N_GEN 1400 proces.lst:1483 OBJECT 0000000000060000 [PROVED]
static const long long W_0511 = 619607425543;
// N_GEN 1408 proces.lst:1491 OBJECT 0011010336601007 [PROVED]
static const long long W_0512 = 45629747888128;
// N_GEN 1410 proces.lst:1493 OBJECT 1230000072400000 [PROVED]
static const long long W_0513 = 133048655544320;
// N_GEN 1412 proces.lst:1495 OBJECT 3620071566400000 [PROVED]
static const long long W_0514 = 2336694770639;
// N_GEN 1414 proces.lst:1497 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0515 = 239694254866433;
// N_GEN 1416 proces.lst:1499 OBJECT 6640005272500001 [PROVED]
static const long long W_0516 = 10995130990592;
// N_GEN 1418 proces.lst:1501 OBJECT 0240000070100000 [PROVED]
static const long long W_0517 = 251307110301699;
// N_GEN 1420 proces.lst:1503 OBJECT 7110777702400003 [PROVED]
static const long long W_0518 = 123145957212160;
// N_GEN 1422 proces.lst:1505 OBJECT 3400004702200000 [PROVED]
static const long long W_0519 = 123695712559208;
// N_GEN 1429 proces.lst:1515 OBJECT 3410004700360150 [PROVED]
static const long long W_0520 = 620536397864;
// N_GEN 1431 proces.lst:1517 OBJECT 0011017266400050 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0521 = 135247664644110;
// N_GEN 1433 proces.lst:1519 OBJECT 3660071500400016 [PROVED]
static const long long W_0522 = 2336486326307;
// N_GEN 1435 proces.lst:1521 OBJECT 0042000134000043 [PROVED]
static const long long W_0523 = 2336503104503;
// N_GEN 1437 proces.lst:1523 OBJECT 0042000234001767 [PROVED]
static const long long W_0524 = 11012346774595;
// N_GEN 1439 proces.lst:1525 OBJECT 0240200301102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0525 = 246910195270093;
// N_GEN 1441 proces.lst:1527 OBJECT 7011010236600715 [PROVED]
static const long long W_0526 = 123695712559184;
// N_GEN 1443 proces.lst:1529 OBJECT 3410004700360120 [PROVED]
static const long long W_0527 = 620522242063;
// N_GEN 1445 proces.lst:1531 OBJECT 0011017200400017 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0528 = 239695287747021;
// N_GEN 1447 proces.lst:1533 OBJECT 6640015036600715 [PROVED]
static const long long W_0529 = 4966122033218;
// N_GEN 1449 proces.lst:1535 OBJECT 0110210374110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0530 = 135247664547039;
// N_GEN 1451 proces.lst:1537 OBJECT 3660071500102337 [TESTED] N2 R:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0531 = 264502380594171;
// N_GEN 1453 proces.lst:1539 OBJECT 7411010234001773 [PROVED]
static const long long W_0532 = 570691719234;
// N_GEN 1455 proces.lst:1541 OBJECT 0010233770110102 [TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0533 = 124055758832635;
// N_GEN 1457 proces.lst:1543 OBJECT 3415177334001773 [PROVED]
static const long long W_0534 = 708115956959;
// N_GEN 1459 proces.lst:1545 OBJECT 0012233700002337 [TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 20000
static const long long W_0535 = 123712144724987;
// N_GEN 1461 proces.lst:1547 OBJECT 3410177234151773 [PROVED]
static const long long W_0536 = 123162396344321;
// N_GEN 1463 proces.lst:1549 OBJECT 3400177270440001 [PROVED]
static const long long W_0537 = 256755597180928;
// N_GEN 1465 proces.lst:1551 OBJECT 7230222212400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0538 = 248764771895508;
// N_GEN 1467 proces.lst:1553 OBJECT 7044001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0539 = 123695712559192;
// N_GEN 1469 proces.lst:1555 OBJECT 3410004700360130 [PROVED]
static const long long W_0540 = 624492675073;
// N_GEN 1471 proces.lst:1557 OBJECT 0011054652400001 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0541 = 133050364887040;
// N_GEN 1473 proces.lst:1559 OBJECT 3620106357100000 [PROVED]
static const long long W_0542 = 135797377368103;
// N_GEN 1475 proces.lst:1561 OBJECT 3670071234100047 [PROVED]
static const long long W_0543 = 642776039462;
// N_GEN 1477 proces.lst:1563 OBJECT 0011265034000046 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0544 = 10995130990592;
// N_GEN 1479 proces.lst:1565 OBJECT 0240000070100000 [PROVED]
static const long long W_0545 = 10995173950451;
// N_GEN 1481 proces.lst:1567 OBJECT 0240000334001763 [PROVED]
static const long long W_0546 = 2199266066890;
// N_GEN 1483 proces.lst:1569 OBJECT 0040001636200712 [PROVED]
static const long long W_0547 = 239693534994445;
// N_GEN 1485 proces.lst:1571 OBJECT 6640000000420015 [PROVED]
static const long long W_0548 = 9895619107791;
// N_GEN 1487 proces.lst:1576 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0549 = 239694230094835;
// N_GEN 1488 proces.lst:1577 OBJECT 6640005134101763 [PROVED]
static const long long W_0550 = 619942969897;
// N_GEN 1490 proces.lst:1579 OBJECT 0011012736601051 [PROVED]
static const long long W_0551 = 257835494146048;
// N_GEN 1492 proces.lst:1581 OBJECT 7250000102400000 [PROVED]
static const long long W_0552 = 251307110236160;
// N_GEN 1494 proces.lst:1583 OBJECT 7110777702200000 [PROVED]
static const long long W_0553 = 11012310859776;
// N_GEN 1495 proces.lst:1585 OBJECT 0240200070100000 [PROVED]
static const long long W_0554 = 10995174703562;
// N_GEN 1497 proces.lst:1587 OBJECT 0240000336700712 [PROVED]
static const long long W_0555 = 11012310859777;
// N_GEN 1499 proces.lst:1589 OBJECT 0240200070100001 [PROVED]
static const long long W_0556 = 10995166732328;
// N_GEN 1501 proces.lst:1591 OBJECT 0240000300360050 [PROVED]
static const long long W_0557 = 135797377368102;
// N_GEN 1503 proces.lst:1593 OBJECT 3670071234100046 [PROVED]
static const long long W_0558 = 11012310880257;
// N_GEN 1505 proces.lst:1595 OBJECT 0240200070150001 [PROVED]
static const long long W_0559 = 246290622054403;
// N_GEN 1507 proces.lst:1597 OBJECT 7000000102400003 [PROVED]
static const long long W_0560 = 549763154937;
// N_GEN 1509 proces.lst:1599 OBJECT 0010000034001771 [PROVED]
static const long long W_0561 = 123145947217959;
// N_GEN 1511 proces.lst:1601 OBJECT 3400004634100047 [PROVED]
static const long long W_0562 = 2063068823858;
// N_GEN 1513 proces.lst:1603 OBJECT 0036013037000462 [PROVED]
static const long long W_0563 = 2199165403718;
// N_GEN 1537 proces.lst:1627 OBJECT 0040001036201106 [PROVED]
static const long long W_0564 = 239693534994445;
// N_GEN 1539 proces.lst:1629 OBJECT 6640000000420015 [PROVED]
static const long long W_0565 = 9895619107791;
// N_GEN 1541 proces.lst:1632 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0566 = 35735215931395;
// N_GEN 1542 proces.lst:1633 OBJECT 1010010066400003 [TESTED] N2 L:
// +СОСТАВ/АТПОРТ=000100 +extra 00000
static const long long W_0567 = 620463096377;
// N_GEN 1544 proces.lst:1635 OBJECT 0011016636701071 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0568 = 551680737280;
// N_GEN 1546 proces.lst:1637 OBJECT 0010016257000000 [PROVED]
static const long long W_0569 = 2199258792960;
// N_GEN 1548 proces.lst:1641 OBJECT 0040001602402000 [PROVED]
static const long long W_0570 = 246840361091075;
// N_GEN 1550 proces.lst:1643 OBJECT 7010000002400003 [PROVED]
static const long long W_0571 = 2199289741316;
// N_GEN 1552 proces.lst:1645 OBJECT 0040001770440004 [PROVED]
static const long long W_0572 = 2336596447341;
// N_GEN 1554 proces.lst:1647 OBJECT 0042001000050155 [PROVED]
static const long long W_0573 = 135799366524928;
// N_GEN 1556 proces.lst:1649 OBJECT 3670110100120000 [PROVED]
static const long long W_0574 = 135249610801160;
// N_GEN 1558 proces.lst:1651 OBJECT 3660110100400010 [PROVED]
static const long long W_0575 = 2336728154114;
// N_GEN 1560 proces.lst:1653 OBJECT 0042001766400002 [PROVED]
static const long long W_0576 = 136348955115520;
// N_GEN 1562 proces.lst:1655 OBJECT 3700106702200000 [PROVED]
static const long long W_0577 = 143280344530947;
// N_GEN 1563 proces.lst:1657 OBJECT 4045001602400003 [PROVED]
static const long long W_0578 = 143280354512910;
// N_GEN 1565 proces.lst:1659 OBJECT 4045001650450016 [PROVED]
static const long long W_0579 = 257835494147072;
// N_GEN 1567 proces.lst:1661 OBJECT 7250000102402000 [PROVED]
static const long long W_0580 = 246840361091075;
// N_GEN 1569 proces.lst:1663 OBJECT 7010000002400003 [PROVED]
static const long long W_0581 = 549768134656;
// N_GEN 1571 proces.lst:1665 OBJECT 0010000057000000 [PROVED]
static const long long W_0582 = 239693610091064;
// N_GEN 1573 proces.lst:1667 OBJECT 6640000437001070 [PROVED]
static const long long W_0583 = 2199157596233;
// N_GEN 1595 proces.lst:1689 OBJECT 0040001000360111 [PROVED]
static const long long W_0584 = 2199123955824;
// N_GEN 1597 proces.lst:1691 OBJECT 0040000600110160 [PROVED]
static const long long W_0585 = 135249770708993;
// N_GEN 1599 proces.lst:1693 OBJECT 3660111242400001 [PROVED]
static const long long W_0586 = 2336596463974;
// N_GEN 1601 proces.lst:1695 OBJECT 0042001000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0587 = 186916984652339;
// N_GEN 1603 proces.lst:1697 OBJECT 5240000036201063 [PROVED]
static const long long W_0588 = 9895617003520;
// N_GEN 1605 proces.lst:1700 OBJECT 0220000057100000 [PROVED]
static const long long W_0589 = 135797434613760;
// N_GEN 1606 proces.lst:1701 OBJECT 3670071566400000 [PROVED]
static const long long W_0590 = 2336562909296;
// N_GEN 1608 proces.lst:1703 OBJECT 0042000600110160 [PROVED]
static const long long W_0591 = 135249888149537;
// N_GEN 1610 proces.lst:1707 OBJECT 3660112142400041 [PROVED]
static const long long W_0592 = 117647677652992;
// N_GEN 1612 proces.lst:1709 OBJECT 3257777402200000 [PROVED]
static const long long W_0593 = 133050879705088;
// N_GEN 1613 proces.lst:1711 OBJECT 3620112233000000 [PROVED]
static const long long W_0594 = 81913641173590;
// N_GEN 1621 proces.lst:1719 OBJECT 2250000137001126 [PROVED]
static const long long W_0595 = 81913641173605;
// N_GEN 1623 proces.lst:1721 OBJECT 2250000137001145 [PROVED]
static const long long W_0596 = 81913657950806;
// N_GEN 1625 proces.lst:1723 OBJECT 2250000237001126 [PROVED]
static const long long W_0597 = 81913657950821;
// N_GEN 1627 proces.lst:1725 OBJECT 2250000237001145 [PROVED]
static const long long W_0598 = 551693623362;
// N_GEN 1636 proces.lst:1734 OBJECT 0010016340120102 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0599 = 11012300378112;
// N_GEN 1638 proces.lst:1736 OBJECT 0240200020110000 [PROVED]
static const long long W_0600 = 70368744833027;
// N_GEN 1640 proces.lst:1738 OBJECT 2000000002400003 [PROVED]
static const long long W_0601 = 2336562909297;
// N_GEN 1642 proces.lst:1740 OBJECT 0042000600110161 [PROVED]
static const long long W_0602 = 135797420983296;
// N_GEN 1644 proces.lst:1742 OBJECT 3670071502402000 [PROVED]
static const long long W_0603 = 246840361091075;
// N_GEN 1646 proces.lst:1744 OBJECT 7010000002400003 [PROVED]
static const long long W_0604 = 123774287479786;
// N_GEN 1648 proces.lst:1746 OBJECT 3411116234001752 [PROVED]
static const long long W_0605 = 11012310867968;
// N_GEN 1650 proces.lst:1748 OBJECT 0240200070120000 [PROVED]
static const long long W_0606 = 246290605277187;
// N_GEN 1652 proces.lst:1750 OBJECT 7000000002400003 [PROVED]
static const long long W_0607 = 123711869018207;
// N_GEN 1654 proces.lst:1752 OBJECT 3410175200360137 [PROVED]
static const long long W_0608 = 123162121143067;
// N_GEN 1656 proces.lst:1754 OBJECT 3400175236601433 [PROVED]
static const long long W_0609 = 1305670189060;
// N_GEN 1658 proces.lst:1756 OBJECT 0023000000400004 [PROVED]
static const long long W_0610 = 894559881677;
// N_GEN 1660 proces.lst:1758 OBJECT 0015010773104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0611 = 123711873130562;
// N_GEN 1662 proces.lst:1760 OBJECT 3410175220120102 [PROVED]
static const long long W_0612 = 136349642981376;
// N_GEN 1664 proces.lst:1762 OBJECT 3700114002200000 [PROVED]
static const long long W_0613 = 141288352121856;
// N_GEN 1669 proces.lst:1768 OBJECT 4010010202402000 [PROVED]
static const long long W_0614 = 71262101569536;
// N_GEN 1671 proces.lst:1772 OBJECT 2015000020000000 [PROVED]
static const long long W_0615 = 10995174703565;
// N_GEN 1673 proces.lst:1774 OBJECT 0240000336700715 [PROVED]
static const long long W_0616 = 136352780320768;
// N_GEN 1675 proces.lst:1776 OBJECT 3700143302200000 [PROVED]
static const long long W_0617 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0618 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0619 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0620 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0621 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0622 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0623 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0624 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0625 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0626 = 281470681743360;
// N_GEN 1682 proces.lst:1784 OBJECT 7777740000000000 [PROVED]
static const long long W_0627 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0628 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0629 = 123695695697320;
// N_GEN 1692 proces.lst:1794 OBJECT 3410004600112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0630 = 642977366054;
// N_GEN 1694 proces.lst:1796 OBJECT 0011266434000046 [TESTED] N2 L:
// +ДИСП70/Н19=002664 +extra 10000
static const long long W_0631 = 71263259197509;
// N_GEN 1696 proces.lst:1798 OBJECT 2015010520000105 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 50000
static const long long W_0632 = 123695699906622;
// N_GEN 1698 proces.lst:1800 OBJECT 3410004620150076 [TESTED] N2 R:
// +ДИСП70/СОБЫТ=000076 +extra 50000
static const long long W_0633 = 136342093234176;
// N_GEN 1700 proces.lst:1802 OBJECT 3700023602200000 [PROVED]
static const long long W_0634 = 2336654819595;
// N_GEN 1710 proces.lst:1813 OBJECT 0042001336600413 [PROVED]
static const long long W_0635 = 349393584395;
// N_GEN 1712 proces.lst:1815 OBJECT 0005053136600413 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0636 = 4966117838914;
// N_GEN 1714 proces.lst:1817 OBJECT 0110210354110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0637 = 135244409765986;
// N_GEN 1716 proces.lst:1819 OBJECT 3660041300100142 [TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 00000
static const long long W_0638 = 5317605773621;
// N_GEN 1718 proces.lst:1821 OBJECT 0115303200150465 [TESTED] N2 L:
// +ГРУППА/ШКГР=073032 +extra 50000
static const long long W_0639 = 18211776725634;
// N_GEN 1720 proces.lst:1823 OBJECT 0411010236701202 [PROVED]
static const long long W_0640 = 35735397765186;
// N_GEN 1722 proces.lst:1825 OBJECT 1010011354110102 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0641 = 135244410322944;
// N_GEN 1724 proces.lst:1827 OBJECT 3660041302200000 [PROVED]
static const long long W_0642 = 203979041144832;
// N_GEN 1725 proces.lst:1829 OBJECT 5630222222400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0643 = 72842879959040;
// N_GEN 1727 proces.lst:1831 OBJECT 2044001577000000 [PROVED]
static const long long W_0644 = 35734127939706;
// N_GEN 1736 proces.lst:1842 OBJECT 1010000000110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0645 = 2199208101402;
// N_GEN 1738 proces.lst:1844 OBJECT 0040001301103032 [TESTED] N2 R:
// +ГРУППА/ШКГР=073032 +extra 00000
static const long long W_0646 = 18211776692877;
// N_GEN 1740 proces.lst:1846 OBJECT 0411010236601215 [PROVED]
static const long long W_0647 = 222650853556224;
// N_GEN 1742 proces.lst:1848 OBJECT 6247776102200000 [PROVED]
static const long long W_0648 = 216080225181762;
// N_GEN 1743 proces.lst:1850 OBJECT 6110303104120102 [TESTED] N2 L:
// +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
static const long long W_0649 = 135800620877370;
// N_GEN 1745 proces.lst:1852 OBJECT 3670121361103072 [TESTED] N2 R:
// +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 00000
static const long long W_0650 = 194133637169786;
// N_GEN 1747 proces.lst:1854 OBJECT 5411010236701172 [PROVED]
static const long long W_0651 = 133051792195584;
// N_GEN 1749 proces.lst:1856 OBJECT 3620121063700000 [PROVED]
static const long long W_0652 = 136343921950720;
// N_GEN 1751 proces.lst:1858 OBJECT 3700041302200000 [PROVED]
static const long long W_0653 = 35734128025670;
// N_GEN 1752 proces.lst:1860 OBJECT 1010000000360106 [PROVED]
static const long long W_0654 = 135250569101387;
// N_GEN 1754 proces.lst:1862 OBJECT 3660117210100113 [TESTED] N2 R:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0655 = 648782283754;
// N_GEN 1756 proces.lst:1864 OBJECT 0011341634001752 [TESTED] N2 L:
// +ДИСП70/СКБЭ=003415 +literal 00001 +extra 10000
static const long long W_0656 = 135244409810944;
// N_GEN 1758 proces.lst:1866 OBJECT 3660041300230000 [PROVED]
static const long long W_0657 = 2199208100931;
// N_GEN 1760 proces.lst:1868 OBJECT 0040001301102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0658 = 194133637137046;
// N_GEN 1762 proces.lst:1870 OBJECT 5411010236601226 [PROVED]
static const long long W_0659 = 194083431776260;
// N_GEN 1764 proces.lst:1872 OBJECT 5410222200400004 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0660 = 72842867671103;
// N_GEN 1766 proces.lst:1874 OBJECT 2044001520100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0661 = 35871583305728;
// N_GEN 1768 proces.lst:1876 OBJECT 1012000076600000 [PROVED]
static const long long W_0662 = 123711880470594;
// N_GEN 1770 proces.lst:1878 OBJECT 3410175254120102 [PROVED]
static const long long W_0663 = 136350431510528;
// N_GEN 1772 proces.lst:1880 OBJECT 3700121702200000 [PROVED]
static const long long W_0664 = 11012346532994;
// N_GEN 1774 proces.lst:1883 OBJECT 0240200300152202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0665 = 194202348553346;
// N_GEN 1776 proces.lst:1885 OBJECT 5412010200002202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0666 = 194064909652719;
// N_GEN 1778 proces.lst:1887 OBJECT 5410010200151357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 50000
static const long long W_0667 = 12599985245;
// N_GEN 1780 proces.lst:1889 OBJECT 0000135701102135 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0668 = 71262705549348;
// N_GEN 1782 proces.lst:1891 OBJECT 2015004420000044 [PROVED]
static const long long W_0669 = 4974009421890;
// N_GEN 1784 proces.lst:1893 OBJECT 0110303204110102 [TESTED] N2 L:
// +ГРУППА/ШКГР=073032 +extra 00000
static const long long W_0670 = 135241654371914;
// N_GEN 1786 proces.lst:1895 OBJECT 3660014661103112 [TESTED] N2 R:
// +ГРУППА/ШКЗАПР=073073 +literal 00017 +extra 00000
static const long long W_0671 = 194408519829066;
// N_GEN 1788 proces.lst:1897 OBJECT 5415010261003112 [TESTED] N2 R:
// +ГРУППА/ШКЗАПР=073073 +literal 00017 +extra 00000
static const long long W_0672 = 136341153710080;
// N_GEN 1790 proces.lst:1901 OBJECT 3700014602200000 [PROVED]
static const long long W_0673 = 575784615973;
// N_GEN 1799 proces.lst:1911 OBJECT 0010301734000045 [TESTED] N2 L:
// +ДИСП70/ШЗАВЕТ=003017 +extra 00000
static const long long W_0674 = 123695678920462;
// N_GEN 1801 proces.lst:1913 OBJECT 3410004500113416 [TESTED] N2 R:
// +ДИСП70/СКБЭ=003415 +literal 00001 +extra 10000
static const long long W_0675 = 135253519839232;
// N_GEN 1803 proces.lst:1915 OBJECT 3660145200230000 [PROVED]
static const long long W_0676 = 2199040065536;
// N_GEN 1805 proces.lst:1917 OBJECT 0040000100100000 [PROVED]
static const long long W_0677 = 123145947186156;
// N_GEN 1807 proces.lst:1919 OBJECT 3400004634001754 [PROVED]
static const long long W_0678 = 123695679971394;
// N_GEN 1809 proces.lst:1921 OBJECT 3410004504120102 [PROVED]
static const long long W_0679 = 123145923100965;
// N_GEN 1811 proces.lst:1923 OBJECT 3400004500100445 [TESTED] N2 R:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0680 = 18211776692898;
// N_GEN 1813 proces.lst:1925 OBJECT 0411010236601242 [PROVED]
static const long long W_0681 = 28057178603520;
// N_GEN 1815 proces.lst:1927 OBJECT 0630222212400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0682 = 35734799028305;
// N_GEN 1817 proces.lst:1929 OBJECT 1010005000110121 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0683 = 123162121143078;
// N_GEN 1819 proces.lst:1931 OBJECT 3400175236601446 [PROVED]
static const long long W_0684 = 35735168213080;
// N_GEN 1821 proces.lst:1933 OBJECT 1010007600360130 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0685 = 35803895628582;
// N_GEN 1823 proces.lst:1935 OBJECT 1011007636601446 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 10000
static const long long W_0686 = 45630877204480;
// N_GEN 1825 proces.lst:1937 OBJECT 1230010416400000 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0687 = 20066346206188;
// N_GEN 1827 proces.lst:1939 OBJECT 0444001734001754 [PROVED]
static const long long W_0688 = 136351203262464;
// N_GEN 1829 proces.lst:1941 OBJECT 3700127502200000 [PROVED]
static const long long W_0689 = 35735285653544;
// N_GEN 1835 proces.lst:1948 OBJECT 1010010500360050 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0690 = 35804013069054;
// N_GEN 1837 proces.lst:1950 OBJECT 1011010536601376 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 10000
static const long long W_0691 = 35734581010517;
// N_GEN 1839 proces.lst:1952 OBJECT 1010003300360125 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0692 = 620522242052;
// N_GEN 1841 proces.lst:1954 OBJECT 0011017200400004 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0693 = 894736269350;
// N_GEN 1843 proces.lst:1956 OBJECT 0015012234000046 [PROVED]
static const long long W_0694 = 9895620151757;
// N_GEN 1845 proces.lst:1959 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0695 = 35734732005481;
// N_GEN 1846 proces.lst:1960 OBJECT 1010004400360151 [PROVED]
static const long long W_0696 = 135801398657060;
// N_GEN 1848 proces.lst:1962 OBJECT 3670127210100044 [PROVED]
static const long long W_0697 = 922665091108;
// N_GEN 1850 proces.lst:1966 OBJECT 0015332310000044 [TESTED] N2 L:
// +ДИСП70/Л175=003323 +extra 50000
static const long long W_0698 = 562356604994;
// N_GEN 1852 proces.lst:1968 OBJECT 0010135704150102 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0699 = 12602409032;
// N_GEN 1854 proces.lst:1970 OBJECT 0000135712300110 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0700 = 63771678752783;
// N_GEN 1856 proces.lst:1972 OBJECT 1640000020440017 [PROVED]
static const long long W_0701 = 55250702107438;
// N_GEN 1858 proces.lst:1974 OBJECT 1444001636201456 [PROVED]
static const long long W_0702 = 239693534994445;
// N_GEN 1860 proces.lst:1976 OBJECT 6640000000420015 [PROVED]
static const long long W_0703 = 9895619107791;
// N_GEN 1862 proces.lst:1979 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0704 = 258385062430932;
// N_GEN 1863 proces.lst:1980 OBJECT 7257776567104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0705 = 55250711610371;
// N_GEN 1865 proces.lst:1982 OBJECT 1444001702402003 [PROVED]
static const long long W_0706 = 275977238904823;
// N_GEN 1867 proces.lst:1984 OBJECT 7657776522477767 [PROVED]
static const long long W_0707 = 551692575722;
// N_GEN 1869 proces.lst:1986 OBJECT 0010016334121752 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0708 = 35803520565288;
// N_GEN 1871 proces.lst:1988 OBJECT 1011005010000050 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 10000
static const long long W_0709 = 35734178272680;
// N_GEN 1873 proces.lst:1990 OBJECT 1010000300112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0710 = 35184437788669;
// N_GEN 1875 proces.lst:1992 OBJECT 1000000372477775 [PROVED]
static const long long W_0711 = 256186261733382;
// N_GEN 1877 proces.lst:1994 OBJECT 7220000310100006 [PROVED]
static const long long W_0712 = 642783969283;
// N_GEN 1879 proces.lst:1996 OBJECT 0011265072200003 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0713 = 35184480682695;
// N_GEN 1881 proces.lst:1998 OBJECT 1000000636201307 [PROVED]
static const long long W_0714 = 263333036982339;
// N_GEN 1883 proces.lst:2000 OBJECT 7370000010100103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0715 = 642754072585;
// N_GEN 1885 proces.lst:2002 OBJECT 0011264710150011 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0716 = 35184525213765;
// N_GEN 1887 proces.lst:2004 OBJECT 1000001110100105 [TESTED] N2 R:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0717 = 2062257541128;
// N_GEN 1889 proces.lst:2006 OBJECT 0036005010150010 [PROVED]
static const long long W_0718 = 35184508436542;
// N_GEN 1891 proces.lst:2008 OBJECT 1000001010100076 [TESTED] N2 R:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0719 = 36078882951264;
// N_GEN 1893 proces.lst:2010 OBJECT 1015010500110140 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 50000
static const long long W_0720 = 2062525976582;
// N_GEN 1895 proces.lst:2012 OBJECT 0036007010150006 [PROVED]
static const long long W_0721 = 35184480124966;
// N_GEN 1897 proces.lst:2014 OBJECT 1000000634100046 [PROVED]
static const long long W_0722 = 135252079050821;
// N_GEN 1899 proces.lst:2016 OBJECT 3660132410100105 [TESTED] N2 R:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0723 = 642754019397;
// N_GEN 1901 proces.lst:2018 OBJECT 0011264710000105 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0724 = 35735252099112;
// N_GEN 1903 proces.lst:2020 OBJECT 1010010300360050 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0725 = 36077844824071;
// N_GEN 1905 proces.lst:2022 OBJECT 1015000710000007 [PROVED]
static const long long W_0726 = 35734732005413;
// N_GEN 1907 proces.lst:2024 OBJECT 1010004400360045 [PROVED]
static const long long W_0727 = 36077828046854;
// N_GEN 1909 proces.lst:2026 OBJECT 1015000610000006 [PROVED]
static const long long W_0728 = 123711869018184;
// N_GEN 1911 proces.lst:2028 OBJECT 3410175200360110 [TESTED] N2 R: +literal
// 00100 +СОСТАВ/СДКА=000012 +extra 60000
static const long long W_0729 = 36077828046854;
// N_GEN 1913 proces.lst:2032 OBJECT 1015000610000006 [PROVED]
static const long long W_0730 = 45079980965897;
// N_GEN 1921 proces.lst:2040 OBJECT 1220000020100011 [PROVED]
static const long long W_0731 = 10995132006400;
// N_GEN 1923 proces.lst:2042 OBJECT 0240000074000000 [PROVED]
static const long long W_0732 = 10995174539994;
// N_GEN 1925 proces.lst:2044 OBJECT 0240000336201332 [PROVED]
static const long long W_0733 = 87411176538149;
// N_GEN 1927 proces.lst:2046 OBJECT 2370000010100045 [PROVED]
static const long long W_0734 = 10995132006400;
// N_GEN 1929 proces.lst:2048 OBJECT 0240000074000000 [PROVED]
static const long long W_0735 = 57792996704259;
// N_GEN 1931 proces.lst:2050 OBJECT 1510777302400003 [PROVED]
static const long long W_0736 = 619959780067;
// N_GEN 1933 proces.lst:2052 OBJECT 0011013036701343 [PROVED]
static const long long W_0737 = 554504421376;
// N_GEN 1935 proces.lst:2054 OBJECT 0010043302400000 [TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 00000
static const long long W_0738 = 57861706810108;
// N_GEN 1937 proces.lst:2056 OBJECT 1511777236601374 [PROVED]
static const long long W_0739 = 11012346513198;
// N_GEN 1939 proces.lst:2058 OBJECT 0240200300103456 [TESTED] N2 R:
// +ДИСП70/ЛПРОЦ=003456 +extra 00000
static const long long W_0740 = 81381049560494;
// N_GEN 1941 proces.lst:2060 OBJECT 2240200043166656 [TESTED] N2 R:
// +ХЛАМ/УПРИ1=066656 +extra 00000
static const long long W_0741 = 2336479039555;
// N_GEN 1943 proces.lst:2062 OBJECT 0042000100150103 [PROVED]
static const long long W_0742 = 1036815274048;
// N_GEN 1945 proces.lst:2064 OBJECT 0017054700310100 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 70000
static const long long W_0743 = 2199279259663;
// N_GEN 1947 proces.lst:2066 OBJECT 0040001720450017 [PROVED]
static const long long W_0744 = 2336514678852;
// N_GEN 1949 proces.lst:2068 OBJECT 0042000310120104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 20000
static const long long W_0745 = 620463063787;
// N_GEN 1951 proces.lst:2070 OBJECT 0011016636601353 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0746 = 275435720704001;
// N_GEN 1953 proces.lst:2072 OBJECT 7650074022500001 [PROVED]
static const long long W_0747 = 18143049809922;
// N_GEN 1960 proces.lst:2079 OBJECT 0410010202400002 [PROVED]
static const long long W_0748 = 71279247885310;
// N_GEN 1962 proces.lst:2081 OBJECT 2015177620001776 [PROVED]
static const long long W_0749 = 10995171491838;
// N_GEN 1964 proces.lst:2083 OBJECT 0240000322477776 [PROVED]
static const long long W_0750 = 45079980965890;
// N_GEN 1966 proces.lst:2085 OBJECT 1220000020100002 [PROVED]
static const long long W_0751 = 10995165560832;
// N_GEN 1968 proces.lst:2087 OBJECT 0240000274000000 [PROVED]
static const long long W_0752 = 10995174540014;
// N_GEN 1970 proces.lst:2089 OBJECT 0240000336201356 [PROVED]
static const long long W_0753 = 87411176538115;
// N_GEN 1972 proces.lst:2091 OBJECT 2370000010100003 [PROVED]
static const long long W_0754 = 642770796547;
// N_GEN 1974 proces.lst:2093 OBJECT 0011265010000003 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0755 = 35734195134504;
// N_GEN 1976 proces.lst:2097 OBJECT 1010000400360050 [PROVED]
static const long long W_0756 = 36077776273410;
// N_GEN 1978 proces.lst:2099 OBJECT 1015000302400002 [PROVED]
static const long long W_0757 = 263882795548668;
// N_GEN 1980 proces.lst:2101 OBJECT 7400000022477774 [PROVED]
static const long long W_0758 = 10995167199232;
// N_GEN 1982 proces.lst:2103 OBJECT 0240000302200000 [PROVED]
static const long long W_0759 = 45080048074757;
// N_GEN 1983 proces.lst:2105 OBJECT 1220000420100005 [PROVED]
static const long long W_0760 = 10995165560832;
// N_GEN 1985 proces.lst:2107 OBJECT 0240000274000000 [PROVED]
static const long long W_0761 = 10995174540023;
// N_GEN 1987 proces.lst:2109 OBJECT 0240000336201367 [PROVED]
static const long long W_0762 = 87411176538149;
// N_GEN 1989 proces.lst:2111 OBJECT 2370000010100045 [PROVED]
static const long long W_0763 = 10995165560832;
// N_GEN 1991 proces.lst:2113 OBJECT 0240000274000000 [PROVED]
static const long long W_0764 = 11012353851430;
// N_GEN 1994 proces.lst:2116 OBJECT 0240200334100046 [PROVED]
static const long long W_0765 = 135253460779776;
// N_GEN 1996 proces.lst:2118 OBJECT 3660144637001400 [PROVED]
static const long long W_0766 = 18143049810947;
// N_GEN 2003 proces.lst:2125 OBJECT 0410010202402003 [PROVED]
static const long long W_0767 = 912714105986;
// N_GEN 2005 proces.lst:2127 OBJECT 0015220200002202 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0768 = 123711910511400;
// N_GEN 2013 proces.lst:2135 OBJECT 3410175436601450 [PROVED]
static const long long W_0769 = 35735270850563;
// N_GEN 2015 proces.lst:2137 OBJECT 1010010410000003 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0770 = 35184508436485;
// N_GEN 2017 proces.lst:2139 OBJECT 1000001010100005 [PROVED]
static const long long W_0771 = 631563616261;
// N_GEN 2019 proces.lst:2141 OBJECT 0011141410000005 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0772 = 35735170187264;
// N_GEN 2021 proces.lst:2143 OBJECT 1010007610000000 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0773 = 642754019390;
// N_GEN 2023 proces.lst:2145 OBJECT 0011264710000076 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0774 = 136352998424576;
// N_GEN 2025 proces.lst:2147 OBJECT 3700145002200000 [PROVED]
static const long long W_0775 = 18143049195635;
// N_GEN 2031 proces.lst:2154 OBJECT 0410010200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0776 = 123162113737731;
// N_GEN 2033 proces.lst:2156 OBJECT 3400175202402003 [PROVED]
static const long long W_0777 = 4966120984689;
// N_GEN 2036 proces.lst:2161 OBJECT 0110210370110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0778 = 135253048526017;
// N_GEN 2038 proces.lst:2163 OBJECT 3660141572302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0779 = 551021482986;
// N_GEN 2040 proces.lst:2165 OBJECT 0010011334111752 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0780 = 256756382957643;
// N_GEN 2042 proces.lst:2167 OBJECT 7230230100000113 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0781 = 133053958553600;
// N_GEN 2044 proces.lst:2169 OBJECT 3620141173700000 [PROVED]
static const long long W_0782 = 35734588265449;
// N_GEN 2047 proces.lst:2172 OBJECT 1010003334111751 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0783 = 35872019842189;
// N_GEN 2049 proces.lst:2174 OBJECT 1012003300002215 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 20000
static const long long W_0784 = 35872021938203;
// N_GEN 2051 proces.lst:2176 OBJECT 1012003310000033 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 20000
static const long long W_0785 = 549757911109;
// N_GEN 2053 proces.lst:2178 OBJECT 0010000010000105 [TESTED] N2 R:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0786 = 35735343240166;
// N_GEN 2055 proces.lst:2180 OBJECT 1010011034111746 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0787 = 35185582178340;
// N_GEN 2057 proces.lst:2182 OBJECT 1000011010100044 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0788 = 644649844772;
// N_GEN 2059 proces.lst:2184 OBJECT 0011303010000044 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0789 = 18143049207963;
// N_GEN 2061 proces.lst:2186 OBJECT 0410010200150233 [TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 50000
static const long long W_0790 = 2601549890;
// N_GEN 2063 proces.lst:2188 OBJECT 0000023304100102 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0791 = 912714105986;
// N_GEN 2065 proces.lst:2190 OBJECT 0015220200002202 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0792 = 569301393493;
// N_GEN 2067 proces.lst:2192 OBJECT 0010221500360125 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0793 = 620530172699;
// N_GEN 2069 proces.lst:2194 OBJECT 0011017236601433 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0794 = 894710876621;
// N_GEN 2071 proces.lst:2196 OBJECT 0015012073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0795 = 35184373170242;
// N_GEN 2078 proces.lst:2203 OBJECT 1000000004100102 [PROVED]
static const long long W_0796 = 9895619108850;
// N_GEN 2080 proces.lst:2206 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0797 = 123695611813955;
// N_GEN 2081 proces.lst:2207 OBJECT 3410004100120103 [PROVED]
static const long long W_0798 = 35940842078241;
// N_GEN 2083 proces.lst:2209 OBJECT 1013004110000041 [PROVED]
static const long long W_0799 = 123712137385183;
// N_GEN 2091 proces.lst:2217 OBJECT 3410177200152337 [TESTED] N2 R:
// +ДИСП70/СМШГП=002337 +extra 50000
static const long long W_0800 = 20921221120;
// N_GEN 2093 proces.lst:2219 OBJECT 0000233700100000 [TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0801 = 123162381549648;
// N_GEN 2095 proces.lst:2221 OBJECT 3400177200100120 [PROVED]
static const long long W_0802 = 13225043755008;
// N_GEN 2097 proces.lst:2223 OBJECT 0300346202200000 [TESTED] N2 L:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0803 = 11012350705704;
// N_GEN 2104 proces.lst:2233 OBJECT 0240200320100050 [TESTED] N2 R:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0804 = 894712193105;
// N_GEN 2106 proces.lst:2235 OBJECT 0015012100120121 [TESTED] N2 L:
// +ДИСП70/ЕКА=000121 +extra 50000
static const long long W_0805 = 70369423392870;
// N_GEN 2108 proces.lst:2237 OBJECT 2000005037000146 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0806 = 552357367874;
// N_GEN 2116 proces.lst:2245 OBJECT 0010023304110102 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0807 = 135251497845502;
// N_GEN 2118 proces.lst:2247 OBJECT 3660126137001376 [PROVED]
static const long long W_0808 = 18143049197071;
// N_GEN 2126 proces.lst:2255 OBJECT 0410010200123017 [TESTED] N2 R:
// +ДИСП70/ШЗАВЕТ=003017 +extra 20000
static const long long W_0809 = 26029589154;
// N_GEN 2128 proces.lst:2257 OBJECT 0000301737001242 [TESTED] N2 L:
// +ДИСП70/ШЗАВЕТ=003017 +extra 00000
static const long long W_0810 = 11012346480338;
// N_GEN 2136 proces.lst:2265 OBJECT 0240200300003322 [TESTED] N2 R:
// +ДИСП70/SSЕСТЬ=003322 +extra 00000
static const long long W_0811 = 136352847429632;
// N_GEN 2138 proces.lst:2267 OBJECT 3700143702200000 [PROVED]
static const long long W_0812 = 274878518854557;
// N_GEN 2144 proces.lst:2274 OBJECT 7640004436201635 [PROVED]
static const long long W_0813 = 257285729026868;
// N_GEN 2146 proces.lst:2276 OBJECT 7240000037001464 [PROVED]
static const long long W_0814 = 133052230139904;
// N_GEN 2154 proces.lst:2284 OBJECT 3620124272400000 [PROVED]
static const long long W_0815 = 11012346512911;
// N_GEN 2156 proces.lst:2286 OBJECT 0240200300103017 [TESTED] N2 R:
// +ДИСП70/ШЗАВЕТ=003017 +extra 00000
static const long long W_0816 = 18486647627842;
// N_GEN 2158 proces.lst:2288 OBJECT 0415010204120102 [PROVED]
static const long long W_0817 = 26023591976;
// N_GEN 2160 proces.lst:2292 OBJECT 0000301710100050 [TESTED] N2 L:
// +ДИСП70/ШЗАВЕТ=003017 +extra 00000
static const long long W_0818 = 894712193105;
// N_GEN 2162 proces.lst:2294 OBJECT 0015012100120121 [TESTED] N2 L:
// +ДИСП70/ЕКА=000121 +extra 50000
static const long long W_0819 = 35185059561530;
// N_GEN 2164 proces.lst:2296 OBJECT 1000005076400072 [TESTED] N2 L:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0820 = 11012346512514;
// N_GEN 2173 proces.lst:2305 OBJECT 0240200300102202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0821 = 18486646539394;
// N_GEN 2175 proces.lst:2307 OBJECT 0415010200002202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0822 = 18143063613426;
// N_GEN 2177 proces.lst:2309 OBJECT 0410010267117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0823 = 37658492143484;
// N_GEN 2179 proces.lst:2311 OBJECT 1044001503003574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0824 = 551642989339;
// N_GEN 2186 proces.lst:2318 OBJECT 0010016037001433 [PROVED]
static const long long W_0825 = 549757911040;
// N_GEN 2195 proces.lst:2327 OBJECT 0010000010000000 [PROVED]
static const long long W_0826 = 123162197106689;
// N_GEN 2197 proces.lst:2329 OBJECT 3400175700420001 [PROVED]
static const long long W_0827 = 123162216464393;
// N_GEN 2199 proces.lst:2331 OBJECT 3400176012300011 [PROVED]
static const long long W_0828 = 151732619968512;
// N_GEN 2201 proces.lst:2333 OBJECT 4240000072400000 [PROVED]
static const long long W_0829 = 133056507281408;
// N_GEN 2203 proces.lst:2335 OBJECT 3620164166400000 [PROVED]
static const long long W_0830 = 2336694770639;
// N_GEN 2205 proces.lst:2337 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0831 = 11012301979651;
// N_GEN 2213 proces.lst:2345 OBJECT 0240200026200003 [PROVED]
static const long long W_0832 = 141287244824579;
// N_GEN 2215 proces.lst:2347 OBJECT 4010000002400003 [PROVED]
static const long long W_0833 = 97856592544361;
// N_GEN 2217 proces.lst:2349 OBJECT 2620000334001151 [PROVED]
static const long long W_0834 = 133054855086080;
// N_GEN 2219 proces.lst:2351 OBJECT 3620147727700000 [PROVED]
static const long long W_0835 = 99505752571904;
// N_GEN 2221 proces.lst:2353 OBJECT 2647777502200000 [PROVED]
static const long long W_0836 = 97856592577129;
// N_GEN 2223 proces.lst:2358 OBJECT 2620000334101151 [PROVED]
static const long long W_0837 = 135255348600902;
// N_GEN 2225 proces.lst:2360 OBJECT 3660162700360106 [PROVED]
static const long long W_0838 = 97856592544361;
// N_GEN 2227 proces.lst:2362 OBJECT 2620000334001151 [PROVED]
static const long long W_0839 = 1717994980247;
// N_GEN 2229 proces.lst:2364 OBJECT 0031000036601627 [PROVED]
static const long long W_0840 = 2063370027046;
// N_GEN 2231 proces.lst:2366 OBJECT 0036015234000046 [PROVED]
static const long long W_0841 = 620312069015;
// N_GEN 2233 proces.lst:2368 OBJECT 0011015536601627 [PROVED]
static const long long W_0842 = 123833134735404;
// N_GEN 2235 proces.lst:2370 OBJECT 3412004600360054 [PROVED]
static const long long W_0843 = 123162280976434;
// N_GEN 2237 proces.lst:2372 OBJECT 3400176400360062 [PROVED]
static const long long W_0844 = 124055641392116;
// N_GEN 2239 proces.lst:2374 OBJECT 3415176434001764 [PROVED]
static const long long W_0845 = 549763154543;
// N_GEN 2242 proces.lst:2377 OBJECT 0010000034001157 [PROVED]
static const long long W_0846 = 123145963996143;
// N_GEN 2244 proces.lst:2379 OBJECT 3400004734101757 [PROVED]
static const long long W_0847 = 123155795443750;
// N_GEN 2246 proces.lst:2381 OBJECT 3400116134100046 [PROVED]
static const long long W_0848 = 624062693376;
// N_GEN 2248 proces.lst:2383 OBJECT 0011051502200000 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0849 = 123155771334989;
// N_GEN 2255 proces.lst:2391 OBJECT 3400116000120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0850 = 2199164847087;
// N_GEN 2257 proces.lst:2393 OBJECT 0040001034101757 [PROVED]
static const long long W_0851 = 692781711371;
// N_GEN 2259 proces.lst:2395 OBJECT 0012051500400013 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0852 = 11012348608544;
// N_GEN 2261 proces.lst:2397 OBJECT 0240200310100040 [PROVED]
static const long long W_0853 = 194133653914460;
// N_GEN 2263 proces.lst:2399 OBJECT 5411010336601534 [PROVED]
static const long long W_0854 = 133607590592512;
// N_GEN 2265 proces.lst:2401 OBJECT 3630176076400000 [PROVED]
static const long long W_0855 = 9895619102932;
// N_GEN 2267 proces.lst:2404 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0856 = 257285745050607;
// N_GEN 2268 proces.lst:2405 OBJECT 7240000134101757 [PROVED]
static const long long W_0857 = 2062490402822;
// N_GEN 2270 proces.lst:2407 OBJECT 0036006600400006 [PROVED]
static const long long W_0858 = 11012302471169;
// N_GEN 2272 proces.lst:2409 OBJECT 0240200030100001 [PROVED]
static const long long W_0859 = 11012347068416;
// N_GEN 2274 proces.lst:2411 OBJECT 0240200302200000 [PROVED]
static const long long W_0860 = 123711952818507;
// N_GEN 2277 proces.lst:2415 OBJECT 3410175700110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0861 = 2199231955951;
// N_GEN 2279 proces.lst:2417 OBJECT 0040001434101757 [PROVED]
static const long long W_0862 = 2062691639923;
// N_GEN 2281 proces.lst:2421 OBJECT 0036010200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0863 = 2199126167558;
// N_GEN 2283 proces.lst:2423 OBJECT 0040000610450006 [PROVED]
static const long long W_0864 = 106103287354395;
// N_GEN 2285 proces.lst:2425 OBJECT 3010003060112033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0865 = 123162125730843;
// N_GEN 2287 proces.lst:2427 OBJECT 3400175260202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0866 = 123162136182808;
// N_GEN 2289 proces.lst:2429 OBJECT 3400175330100030 [PROVED]
static const long long W_0867 = 123849314140184;
// N_GEN 2291 proces.lst:2431 OBJECT 3412175230000030 [PROVED]
static const long long W_0868 = 143211650411949;
// N_GEN 2293 proces.lst:2433 OBJECT 4044001743166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0869 = 266356833420267;
// N_GEN 2295 proces.lst:2435 OBJECT 7444001034101753 [PROVED]
static const long long W_0870 = 2063295709187;
// N_GEN 2297 proces.lst:2437 OBJECT 0036014600400003 [PROVED]
static const long long W_0871 = 575928927234;
// N_GEN 2299 proces.lst:2439 OBJECT 0010303002402002 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0872 = 53412216439808;
// N_GEN 2301 proces.lst:2441 OBJECT 1411200014002000 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 10000
static const long long W_0873 = 644245749763;
// N_GEN 2303 proces.lst:2443 OBJECT 0011300002400003 [TESTED] N2 L:
// +ГЕНС1/ВИОЛПМ=003000 +extra 10000
static const long long W_0874 = 123162271449712;
// N_GEN 2305 proces.lst:2445 OBJECT 3400176334101160 [PROVED]
static const long long W_0875 = 624028680193;
// N_GEN 2308 proces.lst:2448 OBJECT 0011051300400001 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0876 = 123711886791707;
// N_GEN 2310 proces.lst:2450 OBJECT 3410175304212033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0877 = 123162120454768;
// N_GEN 2312 proces.lst:2452 OBJECT 3400175234101160 [PROVED]
static const long long W_0878 = 2062691639923;
// N_GEN 2314 proces.lst:2454 OBJECT 0036010200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0879 = 2199195373578;
// N_GEN 2316 proces.lst:2456 OBJECT 0040001220450012 [PROVED]
static const long long W_0880 = 11012350705696;
// N_GEN 2318 proces.lst:2458 OBJECT 0240200320100040 [PROVED]
static const long long W_0881 = 141357095781239;
// N_GEN 2320 proces.lst:2460 OBJECT 4011010336601567 [PROVED]
static const long long W_0882 = 123705527230518;
// N_GEN 2322 proces.lst:2462 OBJECT 3410116000360066 [PROVED]
static const long long W_0883 = 2199182213747;
// N_GEN 2324 proces.lst:2464 OBJECT 0040001136301163 [PROVED]
static const long long W_0884 = 274877921396948;
// N_GEN 2326 proces.lst:2466 OBJECT 7640000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0885 = 257285771887616;
// N_GEN 2328 proces.lst:2468 OBJECT 7240000302402000 [PROVED]
static const long long W_0886 = 158879447647235;
// N_GEN 2330 proces.lst:2470 OBJECT 4410000102402003 [PROVED]
static const long long W_0887 = 176472020026395;
// N_GEN 2334 proces.lst:2474 OBJECT 5010003004202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0888 = 123145935721499;
// N_GEN 2336 proces.lst:2476 OBJECT 3400004560212033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0889 = 106446878408728;
// N_GEN 2338 proces.lst:2478 OBJECT 3015003030000030 [PROVED]
static const long long W_0890 = 123695679004774;
// N_GEN 2340 proces.lst:2480 OBJECT 3410004500360146 [PROVED]
static const long long W_0891 = 2199183486381;
// N_GEN 2342 proces.lst:2482 OBJECT 0040001143166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0892 = 575928927234;
// N_GEN 2344 proces.lst:2486 OBJECT 0010303002402002 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0893 = 158965338997760;
// N_GEN 2346 proces.lst:2488 OBJECT 4411200044002000 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 10000
static const long long W_0894 = 644245749763;
// N_GEN 2348 proces.lst:2490 OBJECT 0011300002400003 [TESTED] N2 L:
// +ГЕНС1/ВИОЛПМ=003000 +extra 10000
static const long long W_0895 = 123162281443328;
// N_GEN 2350 proces.lst:2492 OBJECT 3400176402200000 [PROVED]
static const long long W_0896 = 551615760787;
// N_GEN 2357 proces.lst:2500 OBJECT 0010015667104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0897 = 72842747199502;
// N_GEN 2359 proces.lst:2502 OBJECT 2044000604440016 [PROVED]
static const long long W_0898 = 90435051733003;
// N_GEN 2361 proces.lst:2504 OBJECT 2444001510440013 [PROVED]
static const long long W_0899 = 123712036444929;
// N_GEN 2363 proces.lst:2506 OBJECT 3410176377115401 [TESTED] N2 R:
// +БОЭК1/ИСКЛИС=015401 +extra 00000
static const long long W_0900 = 123695720530827;
// N_GEN 2365 proces.lst:2508 OBJECT 3410004736701613 [PROVED]
static const long long W_0901 = 169874569707531;
// N_GEN 2367 proces.lst:2510 OBJECT 4650000130440013 [PROVED]
static const long long W_0902 = 123712053222145;
// N_GEN 2369 proces.lst:2512 OBJECT 3410176477115401 [TESTED] N2 R:
// +БОЭК1/ИСКЛИС=015401 +extra 00000
static const long long W_0903 = 37658474355444;
// N_GEN 2371 proces.lst:2514 OBJECT 1044001377115364 [TESTED] N2 R:
// +БОЭК1/ССЫ=015364 +extra 00000
static const long long W_0904 = 123711969681431;
// N_GEN 2373 proces.lst:2516 OBJECT 3410176000360027 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
static const long long W_0905 = 124055617929218;
// N_GEN 2375 proces.lst:2518 OBJECT 3415176302400002 [PROVED]
static const long long W_0906 = 158346838147075;
// N_GEN 2377 proces.lst:2520 OBJECT 4400177702400003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0907 = 55250620416001;
// N_GEN 2380 proces.lst:2523 OBJECT 1444001146500001 [PROVED]
static const long long W_0908 = 108027218533108;
// N_GEN 2382 proces.lst:2525 OBJECT 3044001377115364 [TESTED] N2 R:
// +БОЭК1/ССЫ=015364 +extra 00000
static const long long W_0909 = 123705577562135;
// N_GEN 2384 proces.lst:2527 OBJECT 3410116300360027 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
static const long long W_0910 = 124055634706434;
// N_GEN 2386 proces.lst:2529 OBJECT 3415176402400002 [PROVED]
static const long long W_0911 = 158346838147075;
// N_GEN 2388 proces.lst:2531 OBJECT 4400177702400003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0912 = 248764536340485;
// N_GEN 2390 proces.lst:2533 OBJECT 7044000164440005 [PROVED]
static const long long W_0913 = 108027084570734;
// N_GEN 2392 proces.lst:2535 OBJECT 3044000400100156 [PROVED]
static const long long W_0914 = 9895619103111;
// N_GEN 2394 proces.lst:2538 OBJECT 0220000067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0915 = 176472020014107;
// N_GEN 2395 proces.lst:2539 OBJECT 5010003004152033 [TESTED] N2 L:
// +СОСТАВ/ЯЧПРИ=000030 +extra 00000
static const long long W_0916 = 18297021060074;
// N_GEN 2397 proces.lst:2541 OBJECT 0412203334151752 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 20000
static const long long W_0917 = 175922263752707;
// N_GEN 2399 proces.lst:2543 OBJECT 5000003002400003 [PROVED]
static const long long W_0918 = 123705518425027;
// N_GEN 2401 proces.lst:2545 OBJECT 3410115736701703 [PROVED]
static const long long W_0919 = 123711952826482;
// N_GEN 2407 proces.lst:2553 OBJECT 3410175700130162 [PROVED]
static const long long W_0920 = 123162197004915;
// N_GEN 2409 proces.lst:2555 OBJECT 3400175700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0921 = 135803719713604;
// N_GEN 2411 proces.lst:2557 OBJECT 3670150436201504 [PROVED]
static const long long W_0922 = 105003368416240;
// N_GEN 2413 proces.lst:2559 OBJECT 2770000036301760 [PROVED]
static const long long W_0923 = 28587309695603;
// N_GEN 2415 proces.lst:2561 OBJECT 0640000034101163 [PROVED]
static const long long W_0924 = 894694099405;
// N_GEN 2417 proces.lst:2563 OBJECT 0015011773104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0925 = 35734136029979;
// N_GEN 2423 proces.lst:2569 OBJECT 1010000037001433 [PROVED]
static const long long W_0926 = 141288368365648;
// N_GEN 2429 proces.lst:2575 OBJECT 4010010300360120 [PROVED]
static const long long W_0927 = 899277705216;
// N_GEN 2431 proces.lst:2577 OBJECT 0015054110150000 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 50000
static const long long W_0928 = 35184380216215;
// N_GEN 2433 proces.lst:2579 OBJECT 1000000037001627 [PROVED]
static const long long W_0929 = 133056525238272;
// N_GEN 2440 proces.lst:2586 OBJECT 3620164273000000 [PROVED]
static const long long W_0930 = 9895612777272;
// N_GEN 2446 proces.lst:2592 OBJECT 0220000037001470 [PROVED]
static const long long W_0931 = 11012354606002;
// N_GEN 2448 proces.lst:2594 OBJECT 0240200337001662 [PROVED]
static const long long W_0932 = 9895612777374;
// N_GEN 2450 proces.lst:2596 OBJECT 0220000037001636 [PROVED]
static const long long W_0933 = 11012348723214;
// N_GEN 2452 proces.lst:2598 OBJECT 0240200310440016 [PROVED]
static const long long W_0934 = 551675756583;
// N_GEN 2454 proces.lst:2600 OBJECT 0010016234000047 [PROVED]
static const long long W_0935 = 133056677314560;
// N_GEN 2456 proces.lst:2602 OBJECT 3620165377100000 [PROVED]
static const long long W_0936 = 143211578408974;
// N_GEN 2458 proces.lst:2604 OBJECT 4044001320440016 [PROVED]
static const long long W_0937 = 9895613885869;
// N_GEN 2460 proces.lst:2607 OBJECT 0220000043166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0938 = 133055955730432;
// N_GEN 2461 proces.lst:2608 OBJECT 3620160076400000 [PROVED]
static const long long W_0939 = 194064941096982;
// N_GEN 2467 proces.lst:2616 OBJECT 5410010370120026 [PROVED]
static const long long W_0940 = 246290985287747;
// N_GEN 2469 proces.lst:2618 OBJECT 7000002654100103 [PROVED]
static const long long W_0941 = 246978350940192;
// N_GEN 2471 proces.lst:2620 OBJECT 7012004070000040 [PROVED]
static const long long W_0942 = 246841596747843;
// N_GEN 2473 proces.lst:2622 OBJECT 7010011154120103 [PROVED]
static const long long W_0943 = 246291840925763;
// N_GEN 2475 proces.lst:2624 OBJECT 7000011154100103 [PROVED]
static const long long W_0944 = 246978887811136;
// N_GEN 2477 proces.lst:2626 OBJECT 7012010070000100 [TESTED] N2 L:
// +СОСТАВ/ЛИСТМБ=000100 +extra 20000
static const long long W_0945 = 277076930789376;
// N_GEN 2479 proces.lst:2628 OBJECT 7700000002200000 [PROVED]
static const long long W_0946 = 70919045288003;
// N_GEN 2484 proces.lst:2634 OBJECT 2010004040110103 [PROVED]
static const long long W_0947 = 135255910089331;
// N_GEN 2486 proces.lst:2636 OBJECT 3660167036301163 [PROVED]
static const long long W_0948 = 274877921396948;
// N_GEN 2488 proces.lst:2638 OBJECT 7640000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0949 = 257285761827440;
// N_GEN 2490 proces.lst:2640 OBJECT 7240000234101160 [PROVED]
static const long long W_0950 = 2062490402829;
// N_GEN 2492 proces.lst:2642 OBJECT 0036006600400015 [PROVED]
static const long long W_0951 = 10995129942036;
// N_GEN 2494 proces.lst:2644 OBJECT 0240000064100024 [PROVED]
static const long long W_0952 = 10995168854029;
// N_GEN 2496 proces.lst:2646 OBJECT 0240000310440015 [PROVED]
static const long long W_0953 = 72842692673540;
// N_GEN 2498 proces.lst:2648 OBJECT 2044000264440004 [PROVED]
static const long long W_0954 = 123711952904236;
// N_GEN 2500 proces.lst:2650 OBJECT 3410175700360054 [PROVED]
static const long long W_0955 = 123162280976434;
// N_GEN 2502 proces.lst:2652 OBJECT 3400176400360062 [PROVED]
static const long long W_0956 = 124055641392116;
// N_GEN 2504 proces.lst:2654 OBJECT 3415176434001764 [PROVED]
static const long long W_0957 = 551675757167;
// N_GEN 2506 proces.lst:2656 OBJECT 0010016234001157 [PROVED]
static const long long W_0958 = 123705584779892;
// N_GEN 2508 proces.lst:2658 OBJECT 3410116334001164 [PROVED]
static const long long W_0959 = 123711976899187;
// N_GEN 2510 proces.lst:2660 OBJECT 3410176034001163 [PROVED]
static const long long W_0960 = 123705601557488;
// N_GEN 2512 proces.lst:2662 OBJECT 3410116434001760 [PROVED]
static const long long W_0961 = 123705534448623;
// N_GEN 2514 proces.lst:2664 OBJECT 3410116034001757 [PROVED]
static const long long W_0962 = 123705552012113;
// N_GEN 2516 proces.lst:2666 OBJECT 3410116137001521 [PROVED]
static const long long W_0963 = 123705551225839;
// N_GEN 2522 proces.lst:2672 OBJECT 3410116134001757 [PROVED]
static const long long W_0964 = 123705584780272;
// N_GEN 2524 proces.lst:2674 OBJECT 3410116334001760 [PROVED]
static const long long W_0965 = 123705601557107;
// N_GEN 2526 proces.lst:2676 OBJECT 3410116434001163 [PROVED]
static const long long W_0966 = 37658495696898;
// N_GEN 2528 proces.lst:2678 OBJECT 1044001520440002 [PROVED]
static const long long W_0967 = 231172394976151;
// N_GEN 2530 proces.lst:2682 OBJECT 6444000437001627 [PROVED]
static const long long W_0968 = 551682869582;
// N_GEN 2536 proces.lst:2688 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0969 = 2062523957251;
// N_GEN 2538 proces.lst:2690 OBJECT 0036007000400003 [PROVED]
static const long long W_0970 = 2062631875560;
// N_GEN 2540 proces.lst:2692 OBJECT 0036007634131750 [PROVED]
static const long long W_0971 = 762431144559;
// N_GEN 2542 proces.lst:2694 OBJECT 0013060434001157 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 30000
static const long long W_0972 = 55250694965886;
// N_GEN 2544 proces.lst:2696 OBJECT 1444001603005176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0973 = 620127518987;
// N_GEN 2551 proces.lst:2703 OBJECT 0011014236600413 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 10000
static const long long W_0974 = 35734379683898;
// N_GEN 2553 proces.lst:2705 OBJECT 1010001700360072 [PROVED]
static const long long W_0975 = 899139012942;
// N_GEN 2555 proces.lst:2707 OBJECT 0015053067104516 [TESTED] N2 L:
// +ДИСП70/П50=000530 +extra 50000
static const long long W_0976 = 10995166732344;
// N_GEN 2557 proces.lst:2709 OBJECT 0240000300360070 [PROVED]
static const long long W_0977 = 2199090487358;
// N_GEN 2559 proces.lst:2711 OBJECT 0040000400360076 [PROVED]
static const long long W_0978 = 894971151338;
// N_GEN 2561 proces.lst:2713 OBJECT 0015014034001752 [PROVED]
static const long long W_0979 = 20066353318100;
// N_GEN 2563 proces.lst:2715 OBJECT 0444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0980 = 133057597800448;
// N_GEN 2565 proces.lst:2717 OBJECT 3620174266400000 [PROVED]
static const long long W_0981 = 2336694770639;
// N_GEN 2567 proces.lst:2719 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0982 = 45629897834496;
// N_GEN 2569 proces.lst:2721 OBJECT 1230001166400000 [PROVED]
static const long long W_0983 = 81916975513600;
// N_GEN 2571 proces.lst:2723 OBJECT 2250031016400000 [TESTED] N2 L:
// +ДНЕПР/ИНФАРХ=010310 -ДНЕПР/ДНЕПР=010000 +extra 00000
static const long long W_0984 = 35734135964643;
// N_GEN 2577 proces.lst:2729 OBJECT 1010000036601743 [PROVED]
static const long long W_0985 = 70918500647936;
// N_GEN 2579 proces.lst:2731 OBJECT 2010000002402000 [PROVED]
static const long long W_0986 = 228698419232771;
// N_GEN 2581 proces.lst:2733 OBJECT 6400000002400003 [PROVED]
static const long long W_0987 = 240243312328705;
// N_GEN 2583 proces.lst:2735 OBJECT 6650000122500001 [PROVED]
static const long long W_0988 = 689132209119;
// N_GEN 2585 proces.lst:2737 OBJECT 0012016336601737 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0989 = 2336529354905;
// N_GEN 2587 proces.lst:2739 OBJECT 0042000400110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0990 = 135806198611970;
// N_GEN 2589 proces.lst:2741 OBJECT 3670173016400002 [PROVED]
static const long long W_0991 = 35734379683862;
// N_GEN 2595 proces.lst:2749 OBJECT 1010001700360026 [PROVED]
static const long long W_0992 = 124055480731982;
// N_GEN 2597 proces.lst:2751 OBJECT 3415175267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0993 = 2336520667931;
// N_GEN 2599 proces.lst:2753 OBJECT 0042000337001433 [PROVED]
static const long long W_0994 = 63771732870111;
// N_GEN 2605 proces.lst:2759 OBJECT 1640000337001737 [PROVED]
static const long long W_0995 = 11012309811200;
// N_GEN 2611 proces.lst:2765 OBJECT 0240200064100000 [PROVED]
static const long long W_0996 = 10995170803712;
// N_GEN 2613 proces.lst:2767 OBJECT 0240000320000000 [PROVED]
static const long long W_0997 = 136356001546240;
// N_GEN 2615 proces.lst:2769 OBJECT 3700173302200000 [PROVED]
static const long long W_0998 = 281474909601792;
// N_GEN 2620 proces.lst:2775 OBJECT 7777777400000000 [PROVED]
static const long long W_0999 = 142936511610880;
// N_GEN 2621 proces.lst:2776 OBJECT 4040000000000000 [PROVED]
static const long long W_1000 = 131091;
// N_GEN 2622 proces.lst:2777 OBJECT 0000000000400023 [PROVED]
static const long long W_1001 = 281474844590079;
// N_GEN 2623 proces.lst:2778 OBJECT 7777777007777777 [PROVED]
static const long long W_1002 = 0;
// N_GEN 2624 proces.lst:2779 OBJECT 0000000000000000 [PROVED]
static const long long W_1003 = 0;
// N_GEN 2625 proces.lst:2780 OBJECT 0000000000000000 [PROVED]
static const long long W_1004 = 0;
// N_GEN 2626 proces.lst:2781 OBJECT 0000000000000000 [PROVED]
static const long long W_1005 = 123705524783438;
// N_GEN 2627 proces.lst:2782 OBJECT 3410115767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_1006 = 123711881216000;
// N_GEN 2629 proces.lst:2784 OBJECT 3410175257000000 [PROVED]
static const long long W_1007 = 0;
// N_GEN 2631 proces.lst:2786 OBJECT 0000000000000000 [PROVED]
static const long long W_1008 = 0;
// N_GEN 2632 proces.lst:2787 OBJECT 0000000000000000 [PROVED]
static const long long W_1009 = 0;
// N_GEN 2633 proces.lst:2788 OBJECT 0000000000000000 [PROVED]
static const long long W_1010 = 38649528320;
// N_GEN 2635 proces.lst:2790 OBJECT 0000437754200000 [PROVED]
static const long long W_1011 = 0;
// N_GEN 2636 proces.lst:2791 OBJECT 0000000000000000 [PROVED]
static const long long W_1012 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1013 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1014 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1015 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1016 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1017 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1018 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1019 = 0;
// N_GEN proces.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "S^")) return 0xc8;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "°^")) return 0xde;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "′^")) return 0xdf;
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
    // === SECTION: ИПЗ ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST proces.lst:251 N_GEN 0234 КОМАНДА 0000000000 000000 ИПЗ
// КОНД В’0’
// COMMENT-SOURCE proces.be:204 М4  – СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE proces.be:206 ЦПЕРЕП/ПЕРЕ/ПЕР1 (КОПИРОВАНИЕ В БУФЕР):
// COMMENT-SOURCE proces.be:207 М2  – АДРЕС ИПЗ
// COMMENT-SOURCE proces.be:208 М3  – АДРЕС БУФЕРА
// COMMENT-SOURCE proces.be:209 М17 – АДРЕС В БУФЕРЕ
// COMMENT-SOURCE proces.be:210 М4  – СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE proces.be:213 точка входа
// COMMENT-SOURCE proces.be:214 начало блока данных
// COMMENT-SOURCE proces.be:215 М7 – база модуля
// COMMENT-SOURCE proces.be:218 ИПЗ – ИНДИВИДУАЛЬНОЕ ПОЛЕ ЗАДАЧИ (СОБСТВЕННОЕ) *
// COMMENT-SOURCE proces.be:219 СЛОВА 0-21 – СТАНДАРТНАЯ СТРУКТУРА:            *
// COMMENT-SOURCE proces.be:220 0 – СМ, 1 – РК, 2 – РМР, 3 – М33,             *
// COMMENT-SOURCE proces.be:221 4 – М32, 5 – М27/М21, 6-20 – М20..М1           *
// COMMENT-SOURCE proces.be:222 21 – НЕ ЗАНИМАТЬ                              *
// COMMENT-SOURCE proces.be:223 ЗАТЕМ ИДУТ ПРОЦЕСС-СПЕЦИФИЧНЫЕ СЛОВА:          *
// COMMENT-SOURCE proces.be:224 22-27 – МОДИФИКАТОРЫ М12..М7                   *
// COMMENT-SOURCE proces.be:225 28 – КОНСТАНТА 714244₈ (АДРЕС ТАБЛИЦЫ?)        *
// COMMENT-SOURCE proces.be:226 29 – СВОБОДНО                                  *
// COMMENT-SOURCE proces.be:227 30 – М15=1                                     *
// COMMENT-SOURCE proces.be:228 31 – М47=1                                     *
// COMMENT-SOURCE proces.be:230 0-е слово: СМ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST proces.lst:252 N_GEN 0235 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// COMMENT-SOURCE proces.be:231 1-е слово: РК (режим АУ)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST proces.lst:253 N_GEN 0236 КОМАНДА 0000000000 000000 КОНД
// (21)В’0’
// COMMENT-SOURCE proces.be:232 2-21 слова: РМР и модификаторы
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST proces.lst:254 N_GEN 0237 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE proces.be:233 21-е слово: не занимать
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST proces.lst:255 N_GEN 0238 КОМАНДА 0000000000 000000 КОНД
// (6)В’0’
// COMMENT-SOURCE proces.be:234 22-27 слова: свободные
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST proces.lst:256 N_GEN 0239 КОМАНДА 0000000000 714244 КОНД
// В’714244’
// COMMENT-SOURCE proces.be:235 28-е слово: константа
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000714244
    // TEXT _ _ _ 3 ]^ Д^
    emit_text_word(TEXT_01, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST proces.lst:257 N_GEN 0240 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE proces.be:236 29-е слово: свободно
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST proces.lst:258 N_GEN 0241 КОМАНДА 0000000000 100000 КОНД
// М15В’1’
// COMMENT-SOURCE proces.be:237 30-е слово: М15 = 1
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST proces.lst:259 N_GEN 0242 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE proces.be:238 31-е слово: М47 = 1
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: НЗАДА ===
    // --- WORD 0034 @ 010042 ---
// COMMENT-SOURCE proces.be:240 номер текущей задачи-математика
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: R2 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST proces.lst:262 N_GEN 0245 КОМАНДА 0000000000 000000 R2
// КОНД В’0’
// COMMENT-SOURCE proces.be:241 рабочая ячейка R2 (адрес ИПЗ)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST proces.lst:263 N_GEN 0246 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE proces.be:242 резерв
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: СМ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST proces.lst:264 N_GEN 0247 КОМАНДА 0000000000 000000 СМ
// КОНД В’0’
// COMMENT-SOURCE proces.be:243 рабочая ячейка СМ (сумматор)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: РАБ ===
    // --- WORD 0038 @ 010046 ---
// COMMENT-SOURCE proces.be:244 рабочая ячейка РАБ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: R1 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST proces.lst:266 N_GEN 0249 КОМАНДА 0000000000 000000 R1
// КОНД В’0’
// COMMENT-SOURCE proces.be:245 рабочая ячейка R1
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: ВХОД ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST proces.lst:277 N_GEN 0258 КОМАНДА 00 24 00003 ВХОД УИА 3
// GENERATED/FROM-LST proces.lst:278 N_GEN 0259 КОМАНДА 07 26 01241 11241 ПО
// НОВЗК
// COMMENT-SOURCE proces.be:248 ВХОД – НАЧАЛО ОБРАБОТКИ ЭКСТРАКОДОВ ВЕТВЛЕНИЯ. *
// COMMENT-SOURCE proces.be:249 ОПРЕДЕЛЯЕТ НОМЕР ЗАДАЧИ ИЗ АРГУМЕНТА,          *
// COMMENT-SOURCE proces.be:250 ВЫЧИСЛЯЕТ АДРЕС ИПЗ МАТЕМАТИКИ ЧЕРЕЗ ТУСП.    *
// COMMENT-SOURCE proces.be:251 ВХОД: СМ – АРГУМЕНТ ЭКСТРАКОДА (ОБЫЧНО НОМЕР  *
// COMMENT-SOURCE proces.be:252 ЗАДАЧИ ИЛИ НОМЕР ВЕТВЛЕНИЯ).             *
// COMMENT-SOURCE proces.be:254 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336601241
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST proces.lst:279 N_GEN 0260 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST proces.lst:280 N_GEN 0261 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE proces.be:255 если аргумент=0 – к НОВЗК (фон)
// COMMENT-SOURCE proces.be:256 выделить младшие 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400001
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST proces.lst:281 N_GEN 0262 КОМАНДА 07 000 0042 10042 ЗП
// НЗАДА
// GENERATED/FROM-LST proces.lst:282 N_GEN 0263 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// COMMENT-SOURCE proces.be:257 М1 := номер задачи (0-47)
// COMMENT-SOURCE proces.be:258 сохранить в НЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004204100102
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST proces.lst:283 N_GEN 0264 КОМАНДА 07 000 0045 10045 ЗП СМ
// GENERATED/FROM-LST proces.lst:284 N_GEN 0265 КОМАНДА 00 010 0103  СЧ    Е48
// COMMENT-SOURCE proces.be:259 сформировать маску задачи
// COMMENT-SOURCE proces.be:260 сохранить в СМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004500100103
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST proces.lst:285 N_GEN 0266 КОМАНДА 07 000 0041 ЗП 33(М7)
// GENERATED/FROM-LST proces.lst:286 N_GEN 0267 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:261 загрузить бит 48
// COMMENT-SOURCE proces.be:262 записать в 33-е слово ИПЗ ПРОЦЕСА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400004106302222
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST proces.lst:287 N_GEN 0268 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST proces.lst:288 N_GEN 0269 КОМАНДА 02 23 00044 МОД 36(М2)
// COMMENT-SOURCE proces.be:263 адрес ИПЗ задачи-математика
// COMMENT-SOURCE proces.be:264 М2 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000012300044
    // TEXT К _ _ Й 0^ Д
    emit_text_word(TEXT_04, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST proces.lst:289 N_GEN 0270 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST proces.lst:290 N_GEN 0271 КОМАНДА 07 22 01470 11470 МОДА
// ЧЛИ
// COMMENT-SOURCE proces.be:265 адрес 36-го слова ИПЗ
// COMMENT-SOURCE proces.be:266 М16 := адрес (для ЗАПВЫХ)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000036201470
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST proces.lst:291 N_GEN 0272 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST proces.lst:292 N_GEN 0273 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE proces.be:267 адрес процедуры ЧЛИ
// COMMENT-SOURCE proces.be:268 М15 := адрес обработчика ошибок
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST proces.lst:294 N_GEN 0274 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ВЫЗВАТЬ ЗАПВЫХ (ПРОВЕРКА ДОСТУПА)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    // TEXT 9 _ _ "^ ’^ ⩾^
    emit_text_word(TEXT_05, f);
    // === SECTION: Э5312 ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST proces.lst:301 N_GEN 0281 КОМАНДА 00 042 0016 Э5312 СЧИ
// М16
// GENERATED/FROM-LST proces.lst:302 N_GEN 0282 КОМАНДА 07 006 0134 10134 ВЧОБ
// ЧЭК
// COMMENT-SOURCE proces.be:269 загрузить его
// COMMENT-SOURCE proces.be:270 вызвать ЗАПВЫХ (проверка доступа)
// COMMENT-SOURCE proces.be:273 ЭКСТРАКОДЫ ВЕТВЛЕНИЯ (Э53)                     *
// COMMENT-SOURCE proces.be:274 ОБРАБАТЫВАЮТСЯ ЗДЕСЬ. ВХОД: М2 – АДРЕС ИПЗ    *
// COMMENT-SOURCE proces.be:275 МАТЕМАТИКА, М1 – НОМЕР ЗАДАЧИ.                 *
// COMMENT-SOURCE proces.be:277 Э53 12: код операции
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001634060134
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST proces.lst:303 N_GEN 0283 КОМАНДА 07 27 01454 11454 ПЕ
// ОШВЕТВ
// GENERATED/FROM-LST proces.lst:304 N_GEN 0284 КОМАНДА 07 010 1762 11762 СЧ ШКП
// COMMENT-SOURCE proces.be:278 сравнение с последним адресом
// COMMENT-SOURCE proces.be:279 если больше – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670145434101762
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST proces.lst:305 N_GEN 0285 КОМАНДА 16 011 0103 И Е48(М16)
// GENERATED/FROM-LST proces.lst:306 N_GEN 0286 КОМАНДА 07 000 0046 10046 ЗП РАБ
// COMMENT-SOURCE proces.be:280 загрузить шкалу П
// COMMENT-SOURCE proces.be:281 проверить бит для ветвления
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011010334000046
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST proces.lst:307 N_GEN 0287 КОМАНДА 07 26 00070 10070 ПО ДШ
// GENERATED/FROM-LST proces.lst:308 N_GEN 0288 КОМАНДА 02 010 0011  СЧ    9(М2)
// COMMENT-SOURCE proces.be:282 сохранить в РАБ
// COMMENT-SOURCE proces.be:283 если не установлен – к ДШ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660007010100011
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST proces.lst:309 N_GEN 0289 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST proces.lst:310 N_GEN 0290 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE proces.be:284 загрузить 9-е слово ИПЗ
// COMMENT-SOURCE proces.be:285 выделить бит 15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014400400010
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST proces.lst:311 N_GEN 0291 КОМАНДА 07 22 01204 11204 МОДА
// ДПОДЧ
// GENERATED/FROM-LST proces.lst:312 N_GEN 0292 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE proces.be:286 М10 := признак
// COMMENT-SOURCE proces.be:287 адрес процедуры ДПОДЧ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620120477100000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST proces.lst:313 N_GEN 0293 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST proces.lst:314 N_GEN 0294 КОМАНДА 07 000 1163 11163 ЗП LS
// COMMENT-SOURCE proces.be:288 вызов (поиск подчиненной)
// COMMENT-SOURCE proces.be:289 загрузить номер найденной задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001334001163
    emit_word(W_0055, f);
    // === SECTION: ДШ ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST proces.lst:315 N_GEN 0295 КОМАНДА 07 000 1761 11761 ДШ ЗП
// ОК
// GENERATED/FROM-LST proces.lst:316 N_GEN 0296 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE proces.be:290 сохранить в LS
// COMMENT-SOURCE proces.be:291 сохранить результат в ОК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176110100000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST proces.lst:317 N_GEN 0297 КОМАНДА 07 22 00071 10071 МОДА
// ЭКСТР-1
// GENERATED/FROM-LST proces.lst:318 N_GEN 0298 КОМАНДА 16 30 00000  ПБ    (М16)
// COMMENT-SOURCE proces.be:292 загрузить 0-е слово ИПЗ (СМ)
// COMMENT-SOURCE proces.be:293 адрес таблицы переходов
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620007173000000
    emit_word(W_0057, f);
    // === SECTION: ЭКСТР ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST proces.lst:326 N_GEN 0306 КОМАНДА 04 24 0000 ЭКСТР УИА
// АВОС(М4)
// GENERATED/FROM-LST proces.lst:327 N_GEN 0307 КОМАНДА 07 30 00140 10140 ПБ
// Э1122
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE proces.be:294 переход по номеру ветвления
// COMMENT-SOURCE proces.be:296 ЭКСТР – ТАБЛИЦА ПЕРЕХОДОВ ЭКСТРАКОДОВ Э53. *
// COMMENT-SOURCE proces.be:297 Выбор обработчика по номеру (М16),            *
// COMMENT-SOURCE proces.be:298 номер = (адрес в таблице - ЭКСТР + 1).        *
// COMMENT-SOURCE proces.be:299 Формат: каждая строка – команда или пара      *
// COMMENT-SOURCE proces.be:300 команд, выполняющая переход на обработчик.    *
// COMMENT-SOURCE proces.be:302 Э53 1: авост подчиненной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2240010437000140
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST proces.lst:328 N_GEN 0308 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST proces.lst:329 N_GEN 0309 КОМАНДА 07 30 00232 10232 ПБ
// АД12
// COMMENT-SOURCE proces.be:303 переход к обработчику
// COMMENT-SOURCE proces.be:304 Э53 2: сдвиг влево
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005037000232
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST proces.lst:330 N_GEN 0310 КОМАНДА 02 044 0004 УИИ М4(М2)
// GENERATED/FROM-LST proces.lst:331 N_GEN 0311 КОМАНДА 07 30 01443 11443 ПБ
// Э5313
// COMMENT-SOURCE proces.be:305 переход к установке события
// COMMENT-SOURCE proces.be:306 Э53 3: М4 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000437001443
    // TEXT В F 4 ␤ 3 Г
    emit_text_word(TEXT_06, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST proces.lst:332 N_GEN 0312 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST proces.lst:333 N_GEN 0313 КОМАНДА 07 30 00147 10147 ПБ
// Э5314
// COMMENT-SOURCE proces.be:307 переход к Э5313
// COMMENT-SOURCE proces.be:308 Э53 4: блокировка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337000147
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST proces.lst:334 N_GEN 0314 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST proces.lst:335 N_GEN 0315 КОМАНДА 07 30 00244 10244 ПБ Э53
// COMMENT-SOURCE proces.be:309 переход к Э5314
// COMMENT-SOURCE proces.be:310 Э53 5: М17 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001737000244
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST proces.lst:336 N_GEN 0316 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST proces.lst:337 N_GEN 0317 КОМАНДА 07 30 00336 10336 ПБ
// Э5316
// COMMENT-SOURCE proces.be:311 переход к Э53 (возврат)
// COMMENT-SOURCE proces.be:312 Э53 6: блокировка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337000336
    // TEXT + 4 3 ␤ _ °^
    emit_text_word(TEXT_07, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST proces.lst:338 N_GEN 0318 КОМАНДА 02 010 0000 СЧ СОБЫТ(М2)
// GENERATED/FROM-LST proces.lst:341 N_GEN 0319 КОМАНДА 07 30 00152 10152 ПБ
// Э5318
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:313 переход к Э5316
// COMMENT-SOURCE proces.be:314 Э53 7: загрузить СОБЫТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010007637000152
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST proces.lst:342 N_GEN 0320 КОМАНДА 02 044 0004 УИИ М4(М2)
// GENERATED/FROM-LST proces.lst:343 N_GEN 0321 КОМАНДА 07 30 00367 10367 ПБ
// Э5320
// COMMENT-SOURCE proces.be:315 переход к Э5318
// COMMENT-SOURCE proces.be:316 Э53 10: М4 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000437000367
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST proces.lst:344 N_GEN 0322 КОМАНДА 07 000 0046 10046 ЗП РАБ
// GENERATED/FROM-LST proces.lst:345 N_GEN 0323 КОМАНДА 07 30 00374 10374 ПБ
// Э5321
// COMMENT-SOURCE proces.be:317 переход к Э5320
// COMMENT-SOURCE proces.be:318 Э53 11: сохранить аргумент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004637000374
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST proces.lst:346 N_GEN 0324 КОМАНДА 04 24 0000 УИА
// АТПОРТ(М4)
// GENERATED/FROM-LST proces.lst:347 N_GEN 0325 КОМАНДА 07 30 00140 10140 ПБ
// Э1122
// GENERATED/FROM-LST/N2 L: +СОСТАВ/АТПОРТ=000100 +extra 00000
// COMMENT-SOURCE proces.be:319 переход к Э5321
// COMMENT-SOURCE proces.be:320 Э53 12: адрес таблицы портов
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2240010037000140
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST proces.lst:348 N_GEN 0326 КОМАНДА 07 000 1155 11155 ЗП
// ПОРТО
// GENERATED/FROM-LST proces.lst:349 N_GEN 0327 КОМАНДА 07 30 00445 10445 ПБ Э23
// COMMENT-SOURCE proces.be:321 переход к вычислению адреса
// COMMENT-SOURCE proces.be:322 Э53 13: сохранить порт
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400115537000445
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST proces.lst:350 N_GEN 0328 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST proces.lst:351 N_GEN 0329 КОМАНДА 07 30 00367 10367 ПБ
// Э5320
// COMMENT-SOURCE proces.be:323 переход к Э23
// COMMENT-SOURCE proces.be:324 Э53 14: обнулить (заглушка)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000037000367
    emit_word(W_0069, f);
    // === SECTION: Э25 ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST proces.lst:352 N_GEN 0330 КОМАНДА 13 24 0000 Э25 УИА
// -МЧПЗ(М13)
// GENERATED/FROM-LST proces.lst:353 N_GEN 0331 КОМАНДА 07 30 00404 10404 ПБ НАН
// GENERATED/FROM-LST/N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE proces.be:325 переход к Э5320
// COMMENT-SOURCE proces.be:326 Э53 15: начальное значение
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5647772237000404
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST proces.lst:354 N_GEN 0332 КОМАНДА 16 24 0000 УИА
// -МЧПЗ(М16)
// GENERATED/FROM-LST proces.lst:355 N_GEN 0333 КОМАНДА 07 30 01407 11407 ПБ
// Э5326
// GENERATED/FROM-LST/N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE proces.be:327 переход к поиску подчиненной
// COMMENT-SOURCE proces.be:328 Э53 16: цикл по каналам
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7247772237001407
    emit_word(W_0071, f);
    // === SECTION: Э27 ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST proces.lst:356 N_GEN 0334 КОМАНДА 00 010 0000 Э27 СЧ ШКОК
// GENERATED/FROM-LST proces.lst:357 N_GEN 0335 КОМАНДА 07 30 00350 10350 ПБ
// Э5327
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE proces.be:329 переход к Э5326
// COMMENT-SOURCE proces.be:330 Э53 17: загрузить ШКОК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010023337000350
    emit_word(W_0072, f);
    // === SECTION: Э5330 ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST proces.lst:358 N_GEN 0336 КОМАНДА 13 010 0102 Э5330 СЧ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:359 N_GEN 0337 КОМАНДА 07 30 01230 11230 ПБ А30
// COMMENT-SOURCE proces.be:331 переход к Э5327
// COMMENT-SOURCE proces.be:332 Э53 20: маска задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410010237001230
    // TEXT Р^ 0^ I ␤ 2 ]^
    emit_text_word(TEXT_08, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST proces.lst:360 N_GEN 0338 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST proces.lst:361 N_GEN 0339 КОМАНДА 07 30 00357 10357 ПБ А31
// COMMENT-SOURCE proces.be:333 переход к А30
// COMMENT-SOURCE proces.be:334 Э53 21: маска текущей задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410010237000357
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST proces.lst:362 N_GEN 0340 КОМАНДА 02 010 0011  СЧ    9(М2)
// GENERATED/FROM-LST proces.lst:363 N_GEN 0341 КОМАНДА 07 30 00227 10227 ПБ
// Э5332
// COMMENT-SOURCE proces.be:335 переход к А31
// COMMENT-SOURCE proces.be:336 Э53 22: загрузить 9-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010001137000227
    // TEXT А 0^ 9 ␤ _ [^
    emit_text_word(TEXT_09, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST proces.lst:364 N_GEN 0342 КОМАНДА 00 010 0000  СЧ    ШГП
// GENERATED/FROM-LST proces.lst:365 N_GEN 0343 КОМАНДА 07 30 00176 10176 ПБ А33
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШГП=000445 +extra 00000
// COMMENT-SOURCE proces.be:337 переход к Э5332
// COMMENT-SOURCE proces.be:338 Э53 23: загрузить ШГП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044537000176
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST proces.lst:366 N_GEN 0344 КОМАНДА 02 010 0011  СЧ    9(М2)
// GENERATED/FROM-LST proces.lst:367 N_GEN 0345 КОМАНДА 07 30 00241 10241 ПБ
// Э5334
// COMMENT-SOURCE proces.be:339 переход к А33
// COMMENT-SOURCE proces.be:340 Э53 24: загрузить 9-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010001137000241
    // TEXT А 0^ 9 ␤ _ Б^
    emit_text_word(TEXT_10, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST proces.lst:368 N_GEN 0346 КОМАНДА 05 24 77775 УИА -3(М5)
// GENERATED/FROM-LST proces.lst:369 N_GEN 0347 КОМАНДА 07 30 01471 11471 ПБ
// Э5335
// COMMENT-SOURCE proces.be:341 переход к Э5334
// COMMENT-SOURCE proces.be:342 Э53 25: цикл по 3 листам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2647777537001471
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST proces.lst:370 N_GEN 0348 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:371 N_GEN 0349 КОМАНДА 07 30 00337 10337 ПБ
// Э5336
// COMMENT-SOURCE proces.be:343 переход к Э5335 (передача ОЗУ)
// COMMENT-SOURCE proces.be:344 Э53 26: блокировка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337000337
    // TEXT + 4 3 ␤ _ ′^
    emit_text_word(TEXT_11, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST proces.lst:372 N_GEN 0350 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST proces.lst:373 N_GEN 0351 КОМАНДА 07 30 01710 11710 ПБ
// Э5337
// COMMENT-SOURCE proces.be:345 переход к Э5336 (дай событие)
// COMMENT-SOURCE proces.be:346 Э53 27: сбросить М14
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000037001710
    // TEXT V^ _ _ ␤ 3 S^
    emit_text_word(TEXT_12, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST proces.lst:374 N_GEN 0352 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:375 N_GEN 0353 КОМАНДА 07 30 00150 10150 ПБ
// Э5340
// COMMENT-SOURCE proces.be:347 переход к Э5337
// COMMENT-SOURCE proces.be:348 Э53 30: блокировка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337000150
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST proces.lst:376 N_GEN 0354 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST proces.lst:377 N_GEN 0355 КОМАНДА 07 30 01107 11107 ПБ
// Э5341
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE proces.be:349 переход к Э5340 (разр. соб.)
// COMMENT-SOURCE proces.be:350 Э53 31: выделить младшие
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023037001107
    // TEXT _ ⏨^ ]^ ␤ 2 R
    emit_text_word(TEXT_13, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST proces.lst:378 N_GEN 0356 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST proces.lst:379 N_GEN 0357 КОМАНДА 07 30 01443 11443 ПБ
// Э5313
// COMMENT-SOURCE proces.be:351 переход к Э5341
// COMMENT-SOURCE proces.be:352 Э53 32: адрес 42
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000037001443
    // TEXT _ _ _ ␤ 3 Г
    emit_text_word(TEXT_14, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST proces.lst:380 N_GEN 0358 КОМАНДА 02 010 0011  СЧ    9(М2)
// GENERATED/FROM-LST proces.lst:381 N_GEN 0359 КОМАНДА 07 30 00135 10135 ПБ
// Э5343
// COMMENT-SOURCE proces.be:353 переход к Э5313
// COMMENT-SOURCE proces.be:354 Э53 33: адрес 43
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010001137000135
    // TEXT А 0^ 9 ␤ _ Ъ
    emit_text_word(TEXT_15, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST proces.lst:382 N_GEN 0360 КОМАНДА 00 010 0000 СЧ СКБЭ+1
// GENERATED/FROM-LST proces.lst:383 N_GEN 0361 КОМАНДА 07 30 00371 10371 ПБ
// Э5344
// GENERATED/FROM-LST/N2 L: +ДИСП70/СКБЭ=003415 +literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:355 переход к Э5343
// COMMENT-SOURCE proces.be:356 Э53 34: шкала блокировок
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010341637000371
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST proces.lst:384 N_GEN 0362 КОМАНДА 07 000 0047 10047 ЗП R1
// GENERATED/FROM-LST proces.lst:385 N_GEN 0363 КОМАНДА 07 30 00777 10777 ПБ
// Э5345
// COMMENT-SOURCE proces.be:357 переход к Э5344
// COMMENT-SOURCE proces.be:358 Э53 35: сохранить R1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004737000777
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST proces.lst:386 N_GEN 0364 КОМАНДА 07 000 0046 10046 ЗП РАБ
// GENERATED/FROM-LST proces.lst:387 N_GEN 0365 КОМАНДА 07 30 00106 10106 ПБ Э25
// COMMENT-SOURCE proces.be:359 переход к Э5345 (от 3-й задачи)
// COMMENT-SOURCE proces.be:360 Э53 36: сохранить РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004637000106
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST proces.lst:388 N_GEN 0366 КОМАНДА 14 24 00001 УИА 1(М14)
// GENERATED/FROM-LST proces.lst:389 N_GEN 0367 КОМАНДА 07 30 01710 11710 ПБ
// Э5337
// COMMENT-SOURCE proces.be:361 переход к Э25
// COMMENT-SOURCE proces.be:362 Э53 37: М14=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000137001710
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST proces.lst:390 N_GEN 0368 КОМАНДА 14 24 00002 УИА 2(М14)
// GENERATED/FROM-LST proces.lst:391 N_GEN 0369 КОМАНДА 07 30 01710 11710 ПБ
// Э5337
// COMMENT-SOURCE proces.be:363 переход к Э5337
// COMMENT-SOURCE proces.be:364 Э53 40: М14=2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000237001710
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST proces.lst:392 N_GEN 0370 КОМАНДА 14 24 00003 УИА 3(М14)
// GENERATED/FROM-LST proces.lst:393 N_GEN 0371 КОМАНДА 07 30 01710 11710 ПБ
// Э5337
// COMMENT-SOURCE proces.be:365 переход к Э5337
// COMMENT-SOURCE proces.be:366 Э53 41: М14=3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000337001710
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST proces.lst:394 N_GEN 0372 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST proces.lst:395 N_GEN 0373 КОМАНДА 07 30 01715 11715 ПБ
// Э5352
// COMMENT-SOURCE proces.be:367 переход к Э5337
// COMMENT-SOURCE proces.be:368 Э53 42: маска текущей задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410010237001715
    emit_word(W_0091, f);
    // === SECTION: ЧЭК ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST proces.lst:397 N_GEN 0375 КОМАНДА 0000000000 000042 ЧЭК
// КОНД В’42’
// COMMENT-SOURCE proces.be:369 переход к Э5352
// COMMENT-SOURCE proces.be:371 последний адрес (42₈)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000042
    emit_word(W_0092, f);
    // === SECTION: Э5343 ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST proces.lst:408 N_GEN 0384 КОМАНДА 13 044 0017 Э5343 УИИ
// М17(М13)
// GENERATED/FROM-LST proces.lst:409 N_GEN 0385 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧЕНИЕ ЗАЩИТЫ И ПРИПИСКИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE proces.be:373 Э5343 – ОБРАБОТКА Э53 С АДРЕСОМ 43 (ЧТЕНИЕ     *
// COMMENT-SOURCE proces.be:374 СОДЕРЖИМОГО ЯЧЕЙКИ ПАМЯТИ ЗАДАЧИ).      *
// COMMENT-SOURCE proces.be:375 Вход: М13 – адрес ячейки в ИПЗ (из ЭКСТР),     *
// COMMENT-SOURCE proces.be:376 М2 – адрес ИПЗ текущей задачи.           *
// COMMENT-SOURCE proces.be:377 Выполняет переключение на подчиненную задачу   *
// COMMENT-SOURCE proces.be:378 через ЗАНПРП и загружает значение ячейки.      *
// COMMENT-SOURCE proces.be:380 М17 := М13 (номер задачи)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5444001767104324
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST proces.lst:410 N_GEN 0386 КОМАНДА 02 010 0011  СЧ    9(М2)
// GENERATED/FROM-LST proces.lst:411 N_GEN 0387 КОМАНДА 04 25 0000 СЛИА АВОС(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE proces.be:381 переключение защиты и приписки
// COMMENT-SOURCE proces.be:382 загрузить 9-е слово ИПЗ (адрес?)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010001122500104
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST proces.lst:412 N_GEN 0388 КОМАНДА 07 30 00141 10141 ПБ
// Э11223
// COMMENT-SOURCE proces.be:383 М4 := М4 + АВОС (смещение)
// COMMENT-SOURCE proces.be:384 переход к общему обработчику
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700014102200000
    emit_word(W_0095, f);
    // === SECTION: Э1122 ===
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST proces.lst:415 N_GEN 0390 КОМАНДА 02 045 0004 Э1122 СЛИ
// М4(М2)
// COMMENT-SOURCE proces.be:386 М4 := М4 + М2 (адрес внутри ИПЗ)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1045000402200000
    emit_word(W_0096, f);
    // === SECTION: Э11223 ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST proces.lst:417 N_GEN 0391 КОМАНДА 00 011 0000 Э11223 И
// П77777
// GENERATED/FROM-LST proces.lst:418 N_GEN 0392 КОМАНДА 07 000 0045 10045 ЗП СМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE proces.be:387 выделить 15 младших бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016634000045
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST proces.lst:419 N_GEN 0393 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST proces.lst:420 N_GEN 0394 КОМАНДА 00 24 02000  УИА   1024
// COMMENT-SOURCE proces.be:388 сохранить в СМ
// COMMENT-SOURCE proces.be:389 М16 := адрес ячейки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602402000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST proces.lst:421 N_GEN 0395 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST proces.lst:422 N_GEN 0396 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE proces.be:390 разрешить приписку (защита?)
// COMMENT-SOURCE proces.be:391 прочитать ячейку по адресу
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002402003
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST proces.lst:423 N_GEN 0397 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST proces.lst:424 N_GEN 0398 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE proces.be:392 блокировка прерываний
// COMMENT-SOURCE proces.be:393 загрузить слово по адресу М4
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010000000111414
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST proces.lst:425 N_GEN 0399 КОМАНДА 07 015 0045 10045 ИЛИ СМ
// GENERATED/FROM-LST proces.lst:426 N_GEN 0400 КОМАНДА 04 000 0000  ЗП    (М4)
// COMMENT-SOURCE proces.be:394 очистить старшие 16 бит
// COMMENT-SOURCE proces.be:395 добавить прочитанное значение
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415004520000000
    emit_word(W_0101, f);
    // === SECTION: НОР ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST proces.lst:428 N_GEN 0402 КОМАНДА 00 010 0000  НОР    СЧ
// GENERATED/FROM-LST proces.lst:429 N_GEN 0403 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:396 записать обратно
// COMMENT-SOURCE proces.be:397 метка выхода
// COMMENT-SOURCE proces.be:398 очистить сумматор
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000037001433
    emit_word(W_0102, f);
    // === SECTION: Э5314 ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST proces.lst:436 N_GEN 0410 КОМАНДА 02 044 0004 Э5314 УИИ
// М4(М2)
// GENERATED/FROM-LST proces.lst:437 N_GEN 0411 КОМАНДА 01 044 0013 УИИ М13(М1)
// COMMENT-SOURCE proces.be:399 переход к ЭКВЫХ
// COMMENT-SOURCE proces.be:402 Э5314 – ОБРАБОТКА Э53 4 (ЗАПРЕТ ПЕРЕХОДА НА *
// COMMENT-SOURCE proces.be:403 АСИНХРОННЫЕ ПРОЦЕССЫ).                   *
// COMMENT-SOURCE proces.be:404 Устанавливает признак ЕКА в ячейке ЯЧК.        *
// COMMENT-SOURCE proces.be:406 М4 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000404440013
    emit_word(W_0103, f);
    // === SECTION: Э5340 ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST proces.lst:438 N_GEN 0412 КОМАНДА 04 010 0000 Э5340 СЧ
// ЯЧК(М4)
// GENERATED/FROM-LST proces.lst:439 N_GEN 0413 КОМАНДА 00 015 0000  ИЛИ   ЕКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕКА=000121 +extra 50000
// COMMENT-SOURCE proces.be:407 М13 := номер текущей задачи
// COMMENT-SOURCE proces.be:408 загрузить ячейку ЯЧК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010005000150121
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST proces.lst:440 N_GEN 0414 КОМАНДА 04 000 0000 ЗП ЯЧК(М4)
// GENERATED/FROM-LST proces.lst:441 N_GEN 0415 КОМАНДА 07 30 00237 10237 ПБ ЗЗ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 00000
// COMMENT-SOURCE proces.be:409 установить бит ЕКА
// COMMENT-SOURCE proces.be:410 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000005037000237
    emit_word(W_0105, f);
    // === SECTION: Э5318 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST proces.lst:449 N_GEN 0423 КОМАНДА 00 011 0132 Э5318 И Е25
// GENERATED/FROM-LST proces.lst:450 N_GEN 0424 КОМАНДА 07 26 00226 10226 ПО НВ1
// COMMENT-SOURCE proces.be:411 переход к записи события
// COMMENT-SOURCE proces.be:414 Э5318 – ОБРАБОТКА Э53 7 (ОЖИДАНИЕ СОБЫТИЯ).    *
// COMMENT-SOURCE proces.be:415 Проверяет наличие события; если нет –          *
// COMMENT-SOURCE proces.be:416 устанавливает будильник или переводит задачу   *
// COMMENT-SOURCE proces.be:417 в ожидание.                                    *
// COMMENT-SOURCE proces.be:419 проверить бит Е25
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013236600226
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST proces.lst:451 N_GEN 0425 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST proces.lst:452 N_GEN 0426 КОМАНДА 02 010 0041 СЧ 33(М2)
// COMMENT-SOURCE proces.be:420 если нет – возврат ошибки
// COMMENT-SOURCE proces.be:421 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200310100041
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST proces.lst:453 N_GEN 0427 КОМАНДА 00 011 0135  И     Е22
// GENERATED/FROM-LST proces.lst:454 N_GEN 0428 КОМАНДА 07 26 00162 10162 ПО ПП
// COMMENT-SOURCE proces.be:422 загрузить 33-е слово ИПЗ
// COMMENT-SOURCE proces.be:423 проверить бит Е22
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013536600162
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST proces.lst:455 N_GEN 0429 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST proces.lst:456 N_GEN 0430 КОМАНДА 02 000 0000 ЗП СОБЫТ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:424 если 0 – к ПП
// COMMENT-SOURCE proces.be:425 очистить сумматор
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000010000076
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST proces.lst:457 N_GEN 0431 КОМАНДА 02 010 0000 СЧ АВОС(М2)
// GENERATED/FROM-LST proces.lst:458 N_GEN 0432 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE proces.be:426 сбросить события
// COMMENT-SOURCE proces.be:427 загрузить АВОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010400111414
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST proces.lst:459 N_GEN 0433 КОМАНДА 02 000 0000 ЗП АВОС(М2)
// GENERATED/FROM-LST proces.lst:460 N_GEN 0434 КОМАНДА 17 24 00023 УИА 19(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE proces.be:428 очистить старшие биты
// COMMENT-SOURCE proces.be:429 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000010476400023
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST proces.lst:461 N_GEN 0435 КОМАНДА 07 22 01635 11635 МОДА
// ВЫХ1
// GENERATED/FROM-LST proces.lst:462 N_GEN 0436 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE proces.be:430 код ошибки 19
// COMMENT-SOURCE proces.be:431 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620163572400000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST proces.lst:463 N_GEN 0437 КОМАНДА 07 30 01464 11464 ПБ
// АВВЫХ
// COMMENT-SOURCE proces.be:432 М16 := 0
// COMMENT-SOURCE proces.be:433 переход к обработке ошибки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700146402200000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST proces.lst:466 N_GEN 0439 КОМАНДА 00 010 0000 СЧ ШЗБУДП
// GENERATED/FROM-LST proces.lst:467 N_GEN 0440 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗБУДП=003326 +extra 00000
// COMMENT-SOURCE proces.be:434 метка при отсутствии события
// COMMENT-SOURCE proces.be:435 шкала будильников пользователя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010332604110102
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST proces.lst:468 N_GEN 0441 КОМАНДА 07 27 00166 10166 ПЕ ОТЛ
// GENERATED/FROM-LST proces.lst:471 N_GEN 0442 КОМАНДА 01 044 0016 УИИ М16(М1)
// COMMENT-SOURCE proces.be:436 проверить бит задачи
// COMMENT-SOURCE proces.be:437 если уже установлен – к ОТЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670016604440016
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST proces.lst:472 N_GEN 0443 КОМАНДА 17 24 0000 УИА ППП(М17)
// GENERATED/FROM-LST proces.lst:473 N_GEN 0444 КОМАНДА 00 010 0155  СЧ    Е6
// GENERATED/FROM-LST/N2 L: +ВЗУ/П=000001 +extra 00000
// COMMENT-SOURCE proces.be:438 М16 := номер задачи
// COMMENT-SOURCE proces.be:439 адрес обработчика после таймера
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000100100155
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST proces.lst:475 N_GEN 0445 КОМАНДА 15 31 0000 ПВ ТАЙМ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАЙМ=004076 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104076
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST proces.lst:477 N_GEN 0447 КОМАНДА 02 010 0000 СЧ ЯЧК(М2)
// GENERATED/FROM-LST proces.lst:478 N_GEN 0448 КОМАНДА 00 015 0000  ИЛИ   ЕКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕКА=000121 +extra 50000
// COMMENT-SOURCE proces.be:440 код 6
// COMMENT-SOURCE proces.be:441 установить будильник
// COMMENT-SOURCE proces.be:442 будильник уже есть
// COMMENT-SOURCE proces.be:443 установить бит ЕКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010005000150121
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST proces.lst:479 N_GEN 0449 КОМАНДА 02 000 0000 ЗП ЯЧК(М2)
// GENERATED/FROM-LST proces.lst:480 N_GEN 0450 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000005000102202
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST proces.lst:481 N_GEN 0451 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:482 N_GEN 0452 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// COMMENT-SOURCE proces.be:446 снять задачу с маски готовности
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415010204120102
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST proces.lst:483 N_GEN 0453 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST proces.lst:484 N_GEN 0454 КОМАНДА 02 010 0000 СЧ СОБЫТ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000220210100076
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST proces.lst:485 N_GEN 0455 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST proces.lst:486 N_GEN 0456 КОМАНДА 02 011 0000 И СОБЫТ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 10000
// COMMENT-SOURCE proces.be:450 проверить события
// COMMENT-SOURCE proces.be:451 сдвиг вправо
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013010110076
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST proces.lst:487 N_GEN 0457 КОМАНДА 07 26 00146 10146 ПО ВЫЙ
// GENERATED/FROM-LST proces.lst:488 N_GEN 0458 КОМАНДА 00 010 0000 СЧ ШЗАВЕТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// COMMENT-SOURCE proces.be:453 если есть – выход
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660014600103017
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST proces.lst:489 N_GEN 0459 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:490 N_GEN 0460 КОМАНДА 00 000 0000 ЗП ШЗАВЕТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// COMMENT-SOURCE proces.be:454 иначе отметить в шкале ожидания
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415010200003017
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST proces.lst:491 N_GEN 0461 КОМАНДА 07 30 00146 10146 ПБ ВЫЙ
// COMMENT-SOURCE proces.be:457 выход
// COMMENT-SOURCE proces.be:460 А33 – ОБРАБОТКА Э53 23 (ОЖИДАНИЕ ПОДЧИНЕННОЙ   *
// COMMENT-SOURCE proces.be:461 ЗАДАЧИ).                                   *
// COMMENT-SOURCE proces.be:462 Переводит задачу в ожидание окончания          *
// COMMENT-SOURCE proces.be:463 подчиненной задачи.                            *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700014602200000
    emit_word(W_0125, f);
    // === SECTION: А33 ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST proces.lst:501 N_GEN 0470 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST proces.lst:502 N_GEN 0471 КОМАНДА 07 26 00226 10226 ПО НВ1
// COMMENT-SOURCE proces.be:465 точка входа
// COMMENT-SOURCE proces.be:466 проверить бит подчиненной
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5411010236600226
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST proces.lst:503 N_GEN 0472 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST proces.lst:504 N_GEN 0473 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE proces.be:467 если нет – ошибка
// COMMENT-SOURCE proces.be:468 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300101357
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST proces.lst:505 N_GEN 0474 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST proces.lst:506 N_GEN 0475 КОМАНДА 07 26 01470 11470 ПО ЧЛИ
// COMMENT-SOURCE proces.be:469 загрузить шкалу подчиненных
// COMMENT-SOURCE proces.be:470 бит подчиненной
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5411010236601470
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST proces.lst:507 N_GEN 0476 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/FROM-LST proces.lst:508 N_GEN 0477 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE proces.be:471 если не подчинена – к ЧЛИ
// COMMENT-SOURCE proces.be:472 установить в маске готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015220200002202
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST proces.lst:509 N_GEN 0478 КОМАНДА 13 010 0102 СЧ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:510 N_GEN 0479 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE proces.be:474 сбросить бит из ОСПОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5410010200120163
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST proces.lst:511 N_GEN 0480 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST proces.lst:512 N_GEN 0481 КОМАНДА 02 011 0000 И ПОДЧ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 10000
// COMMENT-SOURCE proces.be:476 сохранить маску
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000221510110113
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST proces.lst:513 N_GEN 0482 КОМАНДА 02 000 0000 ЗП ПОДЧ(М2)
// GENERATED/FROM-LST proces.lst:514 N_GEN 0483 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE proces.be:477 снять подчиненную
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000011300101357
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST proces.lst:515 N_GEN 0484 КОМАНДА 13 012 0102 НТЖ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:516 N_GEN 0485 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5412010200001357
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST proces.lst:517 N_GEN 0486 КОМАНДА 16 24 0000 УИА ЭК74(М16)
// GENERATED/FROM-LST proces.lst:518 N_GEN 0487 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК74=003571 +extra 00000
// COMMENT-SOURCE proces.be:482 адрес обработчика ЭК74
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240357100420016
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST proces.lst:519 N_GEN 0488 КОМАНДА 15 000 0003 ЗП 3(М15)
// GENERATED/FROM-LST proces.lst:520 N_GEN 0489 КОМАНДА 15 010 0005 СЧ 5(М15)
// COMMENT-SOURCE proces.be:484 сохранить в М33
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000364100005
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST proces.lst:521 N_GEN 0490 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST proces.lst:522 N_GEN 0491 КОМАНДА 00 015 0000  ИЛИ   П2007
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П2007=000433 +extra 50000
// COMMENT-SOURCE proces.be:485 установить режим супервизора
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141400150433
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST proces.lst:523 N_GEN 0492 КОМАНДА 15 000 0005 ЗП 5(М15)
// GENERATED/FROM-LST proces.lst:524 N_GEN 0493 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400000500100233
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST proces.lst:525 N_GEN 0494 КОМАНДА 13 015 0102 ИЛИ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:526 N_GEN 0495 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE proces.be:489 отметить в отладке
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5415010200000233
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST proces.lst:527 N_GEN 0496 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST proces.lst:528 N_GEN 0497 КОМАНДА 15 000 0042 ЗП 34(М15)
// COMMENT-SOURCE proces.be:492 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000064000042
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST proces.lst:529 N_GEN 0498 КОМАНДА 15 000 0000 ЗП
// СОБЫТ(М15)
// GENERATED/FROM-LST proces.lst:530 N_GEN 0499 КОМАНДА 15 000 0000 ЗП
// МАСГЛ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE proces.be:493 34-е слово ИПЗ
// COMMENT-SOURCE proces.be:494 события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400007664000105
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST proces.lst:531 N_GEN 0500 КОМАНДА 15 010 0000 СЧ ШПЭГ(М15)
// GENERATED/FROM-LST proces.lst:532 N_GEN 0501 КОМАНДА 07 011 1746 11746 И
// Е48П27
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// COMMENT-SOURCE proces.be:495 маску главной
// COMMENT-SOURCE proces.be:496 сбросить перехват
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410011034111746
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST proces.lst:533 N_GEN 0502 КОМАНДА 15 000 0000 ЗП ШПЭГ(М15)
// GENERATED/FROM-LST proces.lst:536 N_GEN 0503 КОМАНДА 00 010 0000 СЧ ШЗАВЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400011000103017
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST proces.lst:537 N_GEN 0504 КОМАНДА 00 011 0000  И     РМР
// GENERATED/FROM-LST proces.lst:538 N_GEN 0505 КОМАНДА 00 000 0000 ЗП ШЗАВЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// COMMENT-SOURCE proces.be:499 снять ожидание
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011221500003017
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST proces.lst:539 N_GEN 0506 КОМАНДА 00 010 0000 СЧ ШЗБУДП
// GENERATED/FROM-LST proces.lst:540 N_GEN 0507 КОМАНДА 00 011 0000  И     РМР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗБУДП=003326 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 10000
// COMMENT-SOURCE proces.be:502 снять будильники
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010332600112215
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST proces.lst:541 N_GEN 0508 КОМАНДА 00 000 0000 ЗП ШЗБУДП
// GENERATED/FROM-LST proces.lst:542 N_GEN 0509 КОМАНДА 00 010 0122  СЧ    Е33
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗБУДП=003326 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000332600100122
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST proces.lst:543 N_GEN 0510 КОМАНДА 00 015 0000 ИЛИ Е16П32
// GENERATED/FROM-LST proces.lst:544 N_GEN 0511 КОМАНДА 15 011 0000 И АВОС(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е16П32=000512 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 10000
// COMMENT-SOURCE proces.be:505 установить бит аварии
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015051264110104
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST proces.lst:545 N_GEN 0512 КОМАНДА 15 000 0000 ЗП АВОС(М15)
// GENERATED/FROM-LST proces.lst:546 N_GEN 0513 КОМАНДА 15 010 0044 СЧ 36(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400010464100044
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST proces.lst:547 N_GEN 0514 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST proces.lst:548 N_GEN 0515 КОМАНДА 00 015 0000  ИЛИ   Л177
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 10000
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П42=072135 +extra 50000
// COMMENT-SOURCE proces.be:509 установить признак сбоя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011303001152135
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST proces.lst:549 N_GEN 0516 КОМАНДА 15 000 0044 ЗП 36(М15)
// GENERATED/FROM-LST proces.lst:550 N_GEN 0517 КОМАНДА 07 30 00146 10146 ПБ НОР
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400004437000146
    emit_word(W_0149, f);
    // === SECTION: НВ1 ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST proces.lst:551 N_GEN 0518 КОМАНДА 00 010 0161 НВ1 СЧ Е2
// GENERATED/FROM-LST proces.lst:552 N_GEN 0519 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:513 возврат
// COMMENT-SOURCE proces.be:514 код ошибки 2 (нет подчиненной)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016137001433
    emit_word(W_0150, f);
    // === SECTION: Э5332 ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST proces.lst:559 N_GEN 0526 КОМАНДА 00 040 0016 Э5332 УИ М16
// GENERATED/FROM-LST proces.lst:560 N_GEN 0527 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE proces.be:515 выход с ошибкой
// COMMENT-SOURCE proces.be:517 Э5332 – ОБРАБОТКА Э53 22 (ЗАПРОС 9-ГО СЛОВА).  *
// COMMENT-SOURCE proces.be:518 Читает содержимое ячейки по адресу М16 (после  *
// COMMENT-SOURCE proces.be:519 модификации), сохраняет в РАБ и переходит к    *
// COMMENT-SOURCE proces.be:520 процедуре ЛИК.                                 *
// COMMENT-SOURCE proces.be:522 М16 := адрес ячейки (из аргумента)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST proces.lst:561 N_GEN 0528 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST proces.lst:562 N_GEN 0529 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:523 обнулить индекс
// COMMENT-SOURCE proces.be:524 прочитать ячейку
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST proces.lst:563 N_GEN 0530 КОМАНДА 07 000 0046 10046 ЗП РАБ
// GENERATED/FROM-LST proces.lst:564 N_GEN 0531 КОМАНДА 07 30 00375 10375 ПБ ЛИК
// COMMENT-SOURCE proces.be:525 разрешить прерывания
// COMMENT-SOURCE proces.be:526 сохранить в РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004637000375
    emit_word(W_0153, f);
    // === SECTION: АД12 ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST proces.lst:572 N_GEN 0539 КОМАНДА 02 044 0004 АД12 УИИ
// М4(М2)
// GENERATED/FROM-LST proces.lst:573 N_GEN 0540 КОМАНДА 01 044 0013 УИИ М13(М1)
// COMMENT-SOURCE proces.be:527 переход к обработке в ЛИК
// COMMENT-SOURCE proces.be:530 АД12 – УСТАНОВКА СОБЫТИЯ (Э53 2)               *
// COMMENT-SOURCE proces.be:531 Переход из таблицы ЭКСТР. М4 := адрес ИПЗ,     *
// COMMENT-SOURCE proces.be:532 М13 := номер текущей задачи. Сохраняет маску  *
// COMMENT-SOURCE proces.be:533 события в РАБ и переходит к Э5312А.            *
// COMMENT-SOURCE proces.be:535 М4 := адрес ИПЗ задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000404440013
    emit_word(W_0154, f);
    // === SECTION: АДЫ ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST proces.lst:574 N_GEN 0541 КОМАНДА 07 000 0046 10046 АДЫ ЗП
// РАБ
// GENERATED/FROM-LST proces.lst:575 N_GEN 0542 КОМАНДА 00 010 0000 СЧ Е48П25
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 00000
// COMMENT-SOURCE proces.be:536 М13 := номер задачи
// COMMENT-SOURCE proces.be:537 сохранить маску события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400004600102647
    emit_word(W_0155, f);
    // === SECTION: Э5312А ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST proces.lst:576 N_GEN 0543 КОМАНДА 00 24 02003 Э5312А УИА
// ’2003’
// GENERATED/FROM-LST proces.lst:577 N_GEN 0544 КОМАНДА 04 011 0000 И СОБЫТ(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 10000
// COMMENT-SOURCE proces.be:538 загрузить маску для СОБЫТ
// COMMENT-SOURCE proces.be:539 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200320110076
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST proces.lst:578 N_GEN 0545 КОМАНДА 04 012 0000 НТЖ
// СОБЫТ(М4)
// GENERATED/FROM-LST proces.lst:579 N_GEN 0546 КОМАНДА 07 015 0046 10046 ИЛИ
// РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 20000
// COMMENT-SOURCE proces.be:540 проверить текущие события
// COMMENT-SOURCE proces.be:541 сбросить уже установленные
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2012007634150046
    emit_word(W_0157, f);
    // === SECTION: ЗАН ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST proces.lst:580 N_GEN 0547 КОМАНДА 04 000 0000 ЗАН ЗП
// СОБЫТ(М4)
// GENERATED/FROM-LST proces.lst:581 N_GEN 0548 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:542 добавить новое событие
// COMMENT-SOURCE proces.be:543 сохранить обновлённые события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000007602400003
    emit_word(W_0158, f);
    // === SECTION: ЗЗ ===
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST proces.lst:582 N_GEN 0549 КОМАНДА 00 042 0013 ЗЗ СЧИ М13
// GENERATED/FROM-LST proces.lst:583 N_GEN 0550 КОМАНДА 07 22 00146 10146 МОДА
// НОР
// COMMENT-SOURCE proces.be:544 разрешить прерывания
// COMMENT-SOURCE proces.be:545 загрузить номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001336200146
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST proces.lst:584 N_GEN 0551 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST proces.lst:585 N_GEN 0552 КОМАНДА 00 30 0000 ПБ ЗАПВЕТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE proces.be:546 адрес возврата = НОР
// COMMENT-SOURCE proces.be:547 М16 := 0
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000003004715
    emit_word(W_0160, f);
    // === SECTION: Э5334 ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST proces.lst:592 N_GEN 0559 КОМАНДА 00 040 0016 Э5334 УИ М16
// GENERATED/FROM-LST proces.lst:593 N_GEN 0560 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE proces.be:548 записать событие (активация)
// COMMENT-SOURCE proces.be:551 Э5334 – УСТАНОВКА СОБЫТИЯ ДЛЯ ГЛАВНОЙ ЗАДАЧИ   *
// COMMENT-SOURCE proces.be:552 (Э53 24). Читает значение из ячейки по адресу  *
// COMMENT-SOURCE proces.be:553 М16, сдвигает его и переходит к АДЫ.           *
// COMMENT-SOURCE proces.be:555 М16 := адрес ячейки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602400000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST proces.lst:594 N_GEN 0561 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST proces.lst:595 N_GEN 0562 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:556 обнулить индекс
// COMMENT-SOURCE proces.be:557 прочитать значение
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST proces.lst:596 N_GEN 0563 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST proces.lst:597 N_GEN 0564 КОМАНДА 07 30 00233 10233 ПБ АДЫ
// COMMENT-SOURCE proces.be:558 разрешить прерывания
// COMMENT-SOURCE proces.be:559 сдвинуть влево на 24
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005037000233
    emit_word(W_0163, f);
    // === SECTION: Э53 ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST proces.lst:607 N_GEN 0572 КОМАНДА 00 011 0000 Э53 И П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE proces.be:560 перейти к установке события
// COMMENT-SOURCE proces.be:563 Э53 – ОБРАБОТКА Э53 5 (ВОЗВРАТ ИЗ ВЕТВЛЕНИЯ).  *
// COMMENT-SOURCE proces.be:564 Восстанавливает контекст задачи из буфера      *
// COMMENT-SOURCE proces.be:565 ветвления. Вход: М2 – адрес ИПЗ, М1 – номер    *
// COMMENT-SOURCE proces.be:566 задачи, М17 – адрес ИПЗ (передан из ЭКСТР).    *
// COMMENT-SOURCE proces.be:568 выделить младшие 15 бит (адрес)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016602200000
    emit_word(W_0164, f);
    // === SECTION: Э5315 ===
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST proces.lst:609 N_GEN 0573 КОМАНДА 07 27 00246 10246 Э5315
// ПЕ Э535А
// GENERATED/FROM-LST proces.lst:610 N_GEN 0574 КОМАНДА 02 010 0000 СЧ АВОС(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE proces.be:569 если не 0 – к Э535А (возврат)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670024610100104
    emit_word(W_0165, f);
    // === SECTION: Э535А ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST proces.lst:611 N_GEN 0575 КОМАНДА 00 040 0016 Э535А УИ М16
// GENERATED/FROM-LST proces.lst:612 N_GEN 0576 КОМАНДА 02 010 0005  СЧ    5(М2)
// COMMENT-SOURCE proces.be:570 иначе загрузить адрес из АВОС
// COMMENT-SOURCE proces.be:571 М16 := адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001610100005
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST proces.lst:613 N_GEN 0577 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST proces.lst:614 N_GEN 0578 КОМАНДА 07 000 1752 11752 ЗП Р1
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE proces.be:572 загрузить 5-е слово ИПЗ (М27)
// COMMENT-SOURCE proces.be:573 очистить старшие биты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141434001752
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST proces.lst:615 N_GEN 0579 КОМАНДА 07 22 01456 11456 МОДА
// НЕТЛИС
// GENERATED/FROM-LST proces.lst:616 N_GEN 0580 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE proces.be:574 сохранить в Р1
// COMMENT-SOURCE proces.be:575 адрес обработчика отсутствия листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620145666400000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST proces.lst:617 N_GEN 0581 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST proces.lst:618 N_GEN 0582 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ПРОВЕРИТЬ ДОСТУП К ЛИСТУ
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE proces.be:576 М15 := 0
// COMMENT-SOURCE proces.be:577 загрузить адрес
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST proces.lst:619 N_GEN 0583 КОМАНДА 04 24 77766 УИА -10(М4)
// GENERATED/FROM-LST proces.lst:620 N_GEN 0584 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:578 проверить доступ к листу
// COMMENT-SOURCE proces.be:579 М4 := -10 (счётчик)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247776602402000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST proces.lst:621 N_GEN 0585 КОМАНДА 16 110 7772 СЧ -6(М16)
// GENERATED/FROM-LST proces.lst:622 N_GEN 0586 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE proces.be:580 режим без приписки
// COMMENT-SOURCE proces.be:581 прочитать слово из буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7110777202402003
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST proces.lst:623 N_GEN 0587 КОМАНДА 00 011 0000  И     П2007
// GENERATED/FROM-LST proces.lst:624 N_GEN 0588 КОМАНДА 07 26 00305 10305 ПО
// НЕЭКС
// GENERATED/FROM-LST/N2 L: +ДИСП70/П2007=000433 +extra 10000
// COMMENT-SOURCE proces.be:582 восстановить режим
// COMMENT-SOURCE proces.be:583 проверить признак
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043336600305
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST proces.lst:625 N_GEN 0589 КОМАНДА 17 24 02000 УИА
// 1024(М17)
// GENERATED/FROM-LST proces.lst:626 N_GEN 0590 КОМАНДА 00 010 0000  СЧ    ЛПРОЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЛПРОЦ=003456 +extra 00000
// COMMENT-SOURCE proces.be:584 если не экстракод – к НЕЭКС
// COMMENT-SOURCE proces.be:585 М17 := 1024 (смещение)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640200000103456
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST proces.lst:628 N_GEN 0591 КОМАНДА 10 31 0000 ПВ УПРИ1(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ1=066656 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000043166656
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST proces.lst:629 N_GEN 0592 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:630 N_GEN 0593 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE proces.be:586 загрузить лист процесса
// COMMENT-SOURCE proces.be:587 переключение листа
// COMMENT-SOURCE proces.be:588 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420001
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST proces.lst:631 N_GEN 0594 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST proces.lst:632 N_GEN 0595 КОМАНДА 00 017 0000  УМН   П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 70000
// COMMENT-SOURCE proces.be:589 загрузить номер задачи
// COMMENT-SOURCE proces.be:590 добавить бит 48
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010300170547
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST proces.lst:633 N_GEN 0596 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST proces.lst:634 N_GEN 0597 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE proces.be:591 умножить на 12
// COMMENT-SOURCE proces.be:592 извлечь результат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031010000400016
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST proces.lst:635 N_GEN 0598 КОМАНДА 17 045 0016 СЛИ М16(М17)
// GENERATED/FROM-LST proces.lst:636 N_GEN 0599 КОМАНДА 04 24 77776 УИА -2(М4)
// COMMENT-SOURCE proces.be:593 М16 := смещение
// COMMENT-SOURCE proces.be:594 адрес в буфере
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7445001622477776
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST proces.lst:637 N_GEN 0600 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST proces.lst:638 N_GEN 0601 КОМАНДА 17 010 1776 СЧ 1022(М17)
// COMMENT-SOURCE proces.be:595 цикл по 2 словам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000274101776
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST proces.lst:639 N_GEN 0602 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:640 N_GEN 0603 КОМАНДА 02 044 0017 УИИ М17(М2)
// COMMENT-SOURCE proces.be:597 прочитать слово
// COMMENT-SOURCE proces.be:598 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000310440017
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST proces.lst:641 N_GEN 0604 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST proces.lst:642 N_GEN 0605 КОМАНДА 07 26 01454 11454 ПО
// ОШВЕТВ
// COMMENT-SOURCE proces.be:599 М17 := адрес ИПЗ
// COMMENT-SOURCE proces.be:600 маска задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411010236601454
    emit_word(W_0181, f);
    // === SECTION: ЕРЕ ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST proces.lst:643 N_GEN 0606 КОМАНДА 00 24 00002 ЕРЕ УИА 2
// GENERATED/FROM-LST proces.lst:644 N_GEN 0607 КОМАНДА 04 22 00002  МОДА  2(М4)
// COMMENT-SOURCE proces.be:601 если нет – ошибка
// COMMENT-SOURCE proces.be:602 цикл копирования
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000222200002
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST proces.lst:645 N_GEN 0608 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST proces.lst:646 N_GEN 0609 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:603 модификация
// COMMENT-SOURCE proces.be:604 прочитать из буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST proces.lst:647 N_GEN 0610 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST proces.lst:648 N_GEN 0611 КОМАНДА 07 22 00266 10266 МОДА
// ЕРЕ
// COMMENT-SOURCE proces.be:605 разрешить прерывания
// COMMENT-SOURCE proces.be:606 записать в ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000036200266
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST proces.lst:649 N_GEN 0612 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST proces.lst:650 N_GEN 0613 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE proces.be:607 цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000002400002
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST proces.lst:651 N_GEN 0614 КОМАНДА 16 010 0003 СЧ 3(М16)
// GENERATED/FROM-LST proces.lst:652 N_GEN 0615 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:609 ещё одно слово
// COMMENT-SOURCE proces.be:610 прочитать
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000302400003
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST proces.lst:653 N_GEN 0616 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST proces.lst:654 N_GEN 0617 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE proces.be:612 выделить младшие 24 бита
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265074000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST proces.lst:655 N_GEN 0618 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST proces.lst:656 N_GEN 0619 КОМАНДА 16 010 0003 СЧ 3(М16)
// COMMENT-SOURCE proces.be:613 записать
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000270100003
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST proces.lst:657 N_GEN 0620 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST proces.lst:658 N_GEN 0621 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:615 снова
// COMMENT-SOURCE proces.be:616 сдвинуть вправо
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013002400003
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST proces.lst:659 N_GEN 0622 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST proces.lst:660 N_GEN 0623 КОМАНДА 04 24 77774 УИА -4(М4)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000022477774
    emit_word(W_0190, f);
    // === SECTION: ПЕР2 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST proces.lst:661 N_GEN 0624 КОМАНДА 00 24 00002 ПЕР2 УИА 2
// GENERATED/FROM-LST proces.lst:662 N_GEN 0625 КОМАНДА 04 22 00004  МОДА  4(М4)
// COMMENT-SOURCE proces.be:619 цикл по 4 словам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000222200004
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST proces.lst:663 N_GEN 0626 КОМАНДА 16 010 0004 СЧ 4(М16)
// GENERATED/FROM-LST proces.lst:666 N_GEN 0627 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000402400003
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST proces.lst:667 N_GEN 0628 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST proces.lst:668 N_GEN 0629 КОМАНДА 07 22 00277 10277 МОДА
// ПЕР2
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000036200277
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST proces.lst:669 N_GEN 0630 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST proces.lst:670 N_GEN 0631 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000002400002
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST proces.lst:671 N_GEN 0632 КОМАНДА 16 010 0011 СЧ 9(М16)
// GENERATED/FROM-LST proces.lst:672 N_GEN 0633 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:628 прочитать 9-е слово буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010001102400003
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST proces.lst:673 N_GEN 0634 КОМАНДА 02 000 0045 ЗП 37(М2)
// GENERATED/FROM-LST proces.lst:674 N_GEN 0635 КОМАНДА 07 30 00314 10314 ПБ
// НОВБЛ
// COMMENT-SOURCE proces.be:630 записать в 37-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000004537000314
    emit_word(W_0196, f);
    // === SECTION: НЕЭКС ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST proces.lst:681 N_GEN 0642 КОМАНДА 02 044 0017 НЕЭКС УИИ
// М17(М2)
// GENERATED/FROM-LST proces.lst:682 N_GEN 0643 КОМАНДА 04 24 77767 УИА -9(М4)
// COMMENT-SOURCE proces.be:631 перейти к обновлению блока
// COMMENT-SOURCE proces.be:633 НЕЭКС – ВОССТАНОВЛЕНИЕ КОНТЕКСТА БЕЗ ЭКСТРАКОДА
// *
// COMMENT-SOURCE proces.be:634 Копирует 10 слов из буфера ветвления в ИПЗ. *
// COMMENT-SOURCE proces.be:635 Вход: М2 – адрес ИПЗ, М16 – адрес буфера,      *
// COMMENT-SOURCE proces.be:636 М1 – номер задачи.                       *
// COMMENT-SOURCE proces.be:638 М17 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001722477767
    emit_word(W_0197, f);
    // === SECTION: ПЕРСУМ ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST proces.lst:683 N_GEN 0644 КОМАНДА 00 24 02000 ПЕРСУМ УИА
// ’2000’
// GENERATED/FROM-LST proces.lst:684 N_GEN 0645 КОМАНДА 16 22 77776 МОДА -2(М16)
// COMMENT-SOURCE proces.be:639 цикл по 10 словам
// COMMENT-SOURCE proces.be:640 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200072277776
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST proces.lst:685 N_GEN 0646 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST proces.lst:686 N_GEN 0647 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE proces.be:641 адрес буфера
// COMMENT-SOURCE proces.be:642 прочитать слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010000002402003
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST proces.lst:687 N_GEN 0648 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST proces.lst:688 N_GEN 0649 КОМАНДА 07 22 00306 10306 МОДА
// ПЕРСУМ
// COMMENT-SOURCE proces.be:643 восстановить режим
// COMMENT-SOURCE proces.be:644 записать в ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000036200306
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST proces.lst:689 N_GEN 0650 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST proces.lst:690 N_GEN 0651 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE proces.be:645 цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000002400000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST proces.lst:691 N_GEN 0652 КОМАНДА 16 110 7777 СЧ -1(М16)
// GENERATED/FROM-LST proces.lst:692 N_GEN 0653 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:647 обнулить индекс
// COMMENT-SOURCE proces.be:648 прочитать последнее слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7110777702400003
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST proces.lst:693 N_GEN 0654 КОМАНДА 02 000 0045 ЗП 37(М2)
// GENERATED/FROM-LST proces.lst:694 N_GEN 0655 КОМАНДА 07 30 00315 10315 ПБ М
// COMMENT-SOURCE proces.be:650 записать в 37-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000004537000315
    emit_word(W_0203, f);
    // === SECTION: НОВБЛ ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST proces.lst:701 N_GEN 0662 КОМАНДА 01 044 0017 НОВБЛ УИИ
// М17(М1)
// GENERATED/FROM-LST proces.lst:702 N_GEN 0663 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧЕНИЕ ЗАЩИТЫ И ПРИПИСКИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE proces.be:651 перейти к завершению
// COMMENT-SOURCE proces.be:654 НОВБЛ – ОБНОВЛЕНИЕ БЛОКА ПОСЛЕ ВОЗВРАТА. *
// COMMENT-SOURCE proces.be:655 Устанавливает режимы, копирует регистры, *
// COMMENT-SOURCE proces.be:656 активирует задачу через ЗАПВЕТ. *
// COMMENT-SOURCE proces.be:658 М17 := номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0444001767104324
    emit_word(W_0204, f);
    // === SECTION: М ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST proces.lst:703 N_GEN 0664 КОМАНДА 02 010 0005 М СЧ 5(М2)
// GENERATED/FROM-LST proces.lst:704 N_GEN 0665 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE proces.be:659 переключение защиты и приписки
// COMMENT-SOURCE proces.be:660 загрузить 5-е слово ИПЗ (М27)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010000500110166
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST proces.lst:705 N_GEN 0666 КОМАНДА 07 015 1752 11752 ИЛИ Р1
// GENERATED/FROM-LST proces.lst:706 N_GEN 0667 КОМАНДА 02 000 0005  ЗП    5(М2)
// COMMENT-SOURCE proces.be:661 очистить старшие биты
// COMMENT-SOURCE proces.be:662 добавить сохранённое Р1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415175210000005
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST proces.lst:707 N_GEN 0668 КОМАНДА 02 010 0044 СЧ 36(М2)
// GENERATED/FROM-LST proces.lst:708 N_GEN 0669 КОМАНДА 00 036 0125  СДА   64+21
// COMMENT-SOURCE proces.be:663 обновить
// COMMENT-SOURCE proces.be:664 загрузить 36-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010004400360125
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST proces.lst:709 N_GEN 0670 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST proces.lst:710 N_GEN 0671 КОМАНДА 02 000 0044 ЗП 36(М2)
// COMMENT-SOURCE proces.be:665 сдвиг вправо на 21
// COMMENT-SOURCE proces.be:666 сдвиг влево на 21
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005310000044
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST proces.lst:711 N_GEN 0672 КОМАНДА 02 010 0006  СЧ    6(М2)
// GENERATED/FROM-LST proces.lst:712 N_GEN 0673 КОМАНДА 00 036 0133  СДА   64+27
// COMMENT-SOURCE proces.be:667 очистить младшие 21 бит
// COMMENT-SOURCE proces.be:668 загрузить 6-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000600360133
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST proces.lst:713 N_GEN 0674 КОМАНДА 02 015 0044 ИЛИ 36(М2)
// GENERATED/FROM-LST proces.lst:714 N_GEN 0675 КОМАНДА 02 000 0044 ЗП 36(М2)
// COMMENT-SOURCE proces.be:669 сдвиг вправо на 27
// COMMENT-SOURCE proces.be:670 объединить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015004410000044
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST proces.lst:715 N_GEN 0676 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:716 N_GEN 0677 КОМАНДА 02 010 0000 СЧ ЯЧК(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧК=000050 +extra 00000
// COMMENT-SOURCE proces.be:671 сохранить
// COMMENT-SOURCE proces.be:672 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200310100050
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST proces.lst:717 N_GEN 0678 КОМАНДА 00 015 0000  ИЛИ   ЕКА
// GENERATED/FROM-LST proces.lst:718 N_GEN 0679 КОМАНДА 02 000 0000 ЗП ЯЧК(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕКА=000121 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧК=000050 +extra 00000
// COMMENT-SOURCE proces.be:673 установить бит ЕКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012110000050
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST proces.lst:719 N_GEN 0680 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST proces.lst:720 N_GEN 0681 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16) , АКТИВИРОВАТЬ ЗАДАЧУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE proces.be:676 загрузить номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000173104715
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST proces.lst:721 N_GEN 0682 КОМАНДА 02 010 0011  СЧ    9(М2)
// GENERATED/FROM-LST proces.lst:722 N_GEN 0683 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// COMMENT-SOURCE proces.be:677 активировать задачу
// COMMENT-SOURCE proces.be:678 загрузить 9-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010001100112647
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST proces.lst:723 N_GEN 0684 КОМАНДА 02 000 0000 ЗП
// ИНФСЛП(М2)
// GENERATED/FROM-LST proces.lst:724 N_GEN 0685 КОМАНДА 02 010 0007  СЧ    7(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// COMMENT-SOURCE proces.be:679 выделить старшие 24 бита
// COMMENT-SOURCE proces.be:680 сохранить в ИНФСЛП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000010310100007
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST proces.lst:725 N_GEN 0686 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST proces.lst:726 N_GEN 0687 КОМАНДА 02 015 0000 ИЛИ
// ИНФСЛП(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 50000
// COMMENT-SOURCE proces.be:681 загрузить 7-е слово
// COMMENT-SOURCE proces.be:682 сдвинуть вправо
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013010150103
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST proces.lst:727 N_GEN 0688 КОМАНДА 02 000 0000 ЗП
// ИНФСЛП(М2)
// GENERATED/FROM-LST proces.lst:728 N_GEN 0689 КОМАНДА 02 010 0005  СЧ    5(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// COMMENT-SOURCE proces.be:683 добавить
// COMMENT-SOURCE proces.be:684 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000010310100005
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST proces.lst:731 N_GEN 0690 КОМАНДА 00 011 0000  И     П460
// GENERATED/FROM-LST proces.lst:732 N_GEN 0691 КОМАНДА 07 26 01635 11635 ПО
// ВЫХ1
// GENERATED/FROM-LST/N2 L: +КАЧКА/П460=072033 +extra 10000
// COMMENT-SOURCE proces.be:685 проверить 5-е слово
// COMMENT-SOURCE proces.be:686 маска для проверки
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111203336601635
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST proces.lst:733 N_GEN 0692 КОМАНДА 02 23 00003  МОД   3(М2)
// GENERATED/FROM-LST proces.lst:734 N_GEN 0693 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE proces.be:687 если 0 – переход к ВЫХ1
// COMMENT-SOURCE proces.be:688 адрес 3-го слова ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1230000372400000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST proces.lst:735 N_GEN 0694 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST proces.lst:736 N_GEN 0695 КОМАНДА 16 010 0000  СЧ    (М16)
// COMMENT-SOURCE proces.be:689 М16 := адрес
// COMMENT-SOURCE proces.be:690 обнулить индекс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000070100000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST proces.lst:737 N_GEN 0696 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:738 N_GEN 0697 КОМАНДА 07 30 01635 11635 ПБ
// ВЫХ1
// COMMENT-SOURCE proces.be:691 прочитать слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000337001635
    emit_word(W_0221, f);
    // === SECTION: Э5316 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST proces.lst:745 N_GEN 0704 КОМАНДА 02 044 0004 Э5316 УИИ
// М4(М2)
// COMMENT-SOURCE proces.be:693 перейти к ВЫХ1
// COMMENT-SOURCE proces.be:696 Э5316 – ОБРАБОТКА Э53 6 (ЗАПРЕТ ПЕРЕХОДА).     *
// COMMENT-SOURCE proces.be:697 Снимает флаги событий и формирует слово       *
// COMMENT-SOURCE proces.be:698 результата для экстракода.                     *
// COMMENT-SOURCE proces.be:700 М4 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000402200000
    emit_word(W_0222, f);
    // === SECTION: Э5336 ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST proces.lst:747 N_GEN 0705 КОМАНДА 04 010 0000 Э5336 СЧ
// СОБЫТ(М4)
// GENERATED/FROM-LST proces.lst:748 N_GEN 0706 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE proces.be:701 загрузить события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010007600112650
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST proces.lst:749 N_GEN 0707 КОМАНДА 07 000 0046 10046 ЗП РАБ
// GENERATED/FROM-LST proces.lst:750 N_GEN 0708 КОМАНДА 04 012 0000 НТЖ
// СОБЫТ(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 20000
// COMMENT-SOURCE proces.be:702 выделить младшие 24 бита
// COMMENT-SOURCE proces.be:703 сохранить в РАБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400004620120076
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST proces.lst:751 N_GEN 0709 КОМАНДА 04 000 0000 ЗП СОБЫТ(М4)
// GENERATED/FROM-LST proces.lst:752 N_GEN 0710 КОМАНДА 07 010 0046 10046 СЧ РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:704 сбросить эти биты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000007634100046
    emit_word(W_0225, f);
    // === SECTION: Э5316А ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST proces.lst:753 N_GEN 0711 КОМАНДА 00 036 0050 Э5316А СДА
// 64-24
// GENERATED/FROM-LST proces.lst:754 N_GEN 0712 КОМАНДА 07 000 0046 10046 ЗП РАБ
// COMMENT-SOURCE proces.be:706 загрузить снятые события
// COMMENT-SOURCE proces.be:707 сдвинуть влево на 24
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005034000046
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST proces.lst:755 N_GEN 0713 КОМАНДА 04 010 0000 СЧ АВОС(М4)
// GENERATED/FROM-LST proces.lst:756 N_GEN 0714 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE proces.be:708 сохранить
// COMMENT-SOURCE proces.be:709 загрузить АВОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010010400110166
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST proces.lst:757 N_GEN 0715 КОМАНДА 07 015 0046 10046 ИЛИ
// РАБ
// GENERATED/FROM-LST proces.lst:758 N_GEN 0716 КОМАНДА 07 000 0046 10046 ЗП РАБ
// COMMENT-SOURCE proces.be:710 очистить старшие биты
// COMMENT-SOURCE proces.be:711 добавить события
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415004634000046
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST proces.lst:759 N_GEN 0717 КОМАНДА 04 010 0000 СЧ ЯЧК(М4)
// GENERATED/FROM-LST proces.lst:760 N_GEN 0718 КОМАНДА 00 011 0000  И     ЕКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕКА=000121 +extra 10000
// COMMENT-SOURCE proces.be:712 сохранить
// COMMENT-SOURCE proces.be:713 загрузить ЯЧК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010005000110121
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST proces.lst:761 N_GEN 0719 КОМАНДА 00 036 0000 СДА 64+СДКА
// GENERATED/FROM-LST proces.lst:762 N_GEN 0720 КОМАНДА 07 015 0046 10046 ИЛИ
// РАБ
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/СДКА=000012 +extra 60000
// COMMENT-SOURCE proces.be:714 выделить бит ЕКА
// COMMENT-SOURCE proces.be:715 сдвинуть
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011234150046
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST proces.lst:763 N_GEN 0721 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST proces.lst:764 N_GEN 0722 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:716 добавить к результату
// COMMENT-SOURCE proces.be:717 добавить бит 16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014337001433
    emit_word(W_0231, f);
    // === SECTION: Э5327 ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST proces.lst:771 N_GEN 0729 КОМАНДА 01 011 0102 Э5327 И
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:772 N_GEN 0730 КОМАНДА 07 27 00413 10413 ПЕ
// НЕТГЛ
// COMMENT-SOURCE proces.be:718 выход
// COMMENT-SOURCE proces.be:720 Э5327 – ОБРАБОТКА Э53 17 (ЗАПРОС ШКАЛЫ ОТЛАДКИ)*
// COMMENT-SOURCE proces.be:721 Проверяет, находится ли текущая задача в       *
// COMMENT-SOURCE proces.be:722 отладке; если нет – выполняет подготовку к     *
// COMMENT-SOURCE proces.be:723 ожиданию подчиненной задачи.                   *
// COMMENT-SOURCE proces.be:725 проверить бит текущей задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411010236700413
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST proces.lst:773 N_GEN 0731 КОМАНДА 02 010 0000 СЧ ИЗАХВ(М2)
// GENERATED/FROM-LST proces.lst:774 N_GEN 0732 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE proces.be:726 если установлен – нет подчиненной
// COMMENT-SOURCE proces.be:727 загрузить слово захвата
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010003100110130
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST proces.lst:775 N_GEN 0733 КОМАНДА 07 27 00413 10413 ПЕ
// НЕТГЛ
// GENERATED/FROM-LST proces.lst:776 N_GEN 0734 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE proces.be:728 проверить бит 27
// COMMENT-SOURCE proces.be:729 если установлен – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670041302402003
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST proces.lst:777 N_GEN 0735 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST proces.lst:778 N_GEN 0736 КОМАНДА 00 015 0112  ИЛИ   Е41
// COMMENT-SOURCE proces.be:730 блокировка прерываний
// COMMENT-SOURCE proces.be:731 загрузить номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100150112
    emit_word(W_0235, f);
    // === SECTION: ЖДУ ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST proces.lst:779 N_GEN 0737 КОМАНДА 07 22 00111 10111 ЖДУ
// МОДА Э5330
// GENERATED/FROM-LST proces.lst:780 N_GEN 0738 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE proces.be:732 добавить бит Е41 (авария)
// COMMENT-SOURCE proces.be:733 адрес возврата = Э5330
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620011172400000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST proces.lst:781 N_GEN 0739 КОМАНДА 01 044 0013 УИИ М13(М1)
// GENERATED/FROM-LST proces.lst:782 N_GEN 0740 КОМАНДА 02 044 0004 УИИ М4(М2)
// COMMENT-SOURCE proces.be:734 М16 := 0
// COMMENT-SOURCE proces.be:735 М13 := номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0444001310440004
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST proces.lst:783 N_GEN 0741 КОМАНДА 00 30 0000 ПБ ЗАПВЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE proces.be:736 М4 := адрес ИПЗ
// COMMENT-SOURCE proces.be:737 записать событие
// COMMENT-SOURCE proces.be:739 А31 – ОБРАБОТКА Э53 21 (ПРОВЕРКА ГРУППЫ). *
// COMMENT-SOURCE proces.be:740 Если задача в группе – переход к ВХ31, иначе   *
// COMMENT-SOURCE proces.be:741 продолжаем.                                    *
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300471502200000
    emit_word(W_0238, f);
    // === SECTION: А31 ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST proces.lst:790 N_GEN 0747 КОМАНДА 00 011 0000 А31 И ШКГР
// GENERATED/FROM-LST proces.lst:791 N_GEN 0748 КОМАНДА 00 27  0000  ПЕ    ВХ31
// GENERATED/FROM-LST/N2 L: +ГРУППА/ШКГР=073032 +extra 10000
// GENERATED/FROM-LST/N2 R: +ГРУППА/ВХ31=073275 +extra 00000
// COMMENT-SOURCE proces.be:743 загрузить шкалу групп
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111303202773275
    emit_word(W_0239, f);
    // === SECTION: МШ ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST proces.lst:792 N_GEN 0749 КОМАНДА 13 010 0102 МШ СЧ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:793 N_GEN 0750 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE proces.be:744 если задача в группе – к ВХ31
// COMMENT-SOURCE proces.be:745 маска подчиненной
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410010202402003
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST proces.lst:796 N_GEN 0751 КОМАНДА 00 011 0000  И     ОСПОД
// GENERATED/FROM-LST proces.lst:797 N_GEN 0752 КОМАНДА 07 26 01470 11470 ПО ЧЛИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 10000
// COMMENT-SOURCE proces.be:746 блокировка прерываний
// COMMENT-SOURCE proces.be:747 проверить шкалу подчиненных
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011135736601470
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST proces.lst:798 N_GEN 0753 КОМАНДА 00 012 0000  НТЖ   ОСПОД
// GENERATED/FROM-LST proces.lst:799 N_GEN 0754 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE proces.be:748 если не подчинена – ошибка
// COMMENT-SOURCE proces.be:749 снять бит подчиненной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012135700001357
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST proces.lst:800 N_GEN 0755 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST proces.lst:801 N_GEN 0756 КОМАНДА 13 015 0102 ИЛИ
// Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE proces.be:751 добавить в маску готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010220254150102
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST proces.lst:802 N_GEN 0757 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST proces.lst:803 N_GEN 0758 КОМАНДА 15 010 0044 СЧ 36(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000220264100044
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST proces.lst:804 N_GEN 0759 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST proces.lst:805 N_GEN 0760 КОМАНДА 15 000 0044 ЗП 36(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 10000
// COMMENT-SOURCE proces.be:754 установить признак в 36-м слове
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011303064000044
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST proces.lst:806 N_GEN 0761 КОМАНДА 07 30 00237 10237 ПБ ЗЗ
// COMMENT-SOURCE proces.be:757 записать событие
// COMMENT-SOURCE proces.be:759 Э5320 – ОБРАБОТКА Э53 10 (ЗАПРОС СОБЫТИЙ). *
// COMMENT-SOURCE proces.be:760 Загружает события, сдвигает вправо и переходит *
// COMMENT-SOURCE proces.be:761 к Э5316А (формирование результата).            *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700023702200000
    emit_word(W_0246, f);
    // === SECTION: Э5320 ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST proces.lst:813 N_GEN 0767 КОМАНДА 04 010 0000 Э5320 СЧ
// СОБЫТ(М4)
// GENERATED/FROM-LST proces.lst:814 N_GEN 0768 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:763 загрузить события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010007600360130
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST proces.lst:815 N_GEN 0769 КОМАНДА 07 30 00342 10342 ПБ
// Э5316А
// COMMENT-SOURCE proces.be:764 сдвинуть вправо на 24
// COMMENT-SOURCE proces.be:765 перейти к формированию результата
// COMMENT-SOURCE proces.be:767 Э5344 – ОБРАБОТКА Э53 34 (ПРОВЕРКА ПРАВ). *
// COMMENT-SOURCE proces.be:768 Вызывает процедуру ПРАВА и при успехе          *
// COMMENT-SOURCE proces.be:769 устанавливает бит Е21 в СОБЫТ.                 *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700034202200000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST proces.lst:823 N_GEN 0776 КОМАНДА 07 22 01217 11217 МОДА
// ПРАВА
// GENERATED/FROM-LST proces.lst:824 N_GEN 0777 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE proces.be:771 метка
// COMMENT-SOURCE proces.be:772 адрес процедуры ПРАВА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620121777100000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST proces.lst:825 N_GEN 0778 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:826 N_GEN 0779 КОМАНДА 04 010 0000 СЧ СОБЫТ(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:773 вызвать
// COMMENT-SOURCE proces.be:774 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200320100076
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST proces.lst:827 N_GEN 0780 КОМАНДА 00 015 0136  ИЛИ   Е21
// GENERATED/FROM-LST proces.lst:828 N_GEN 0781 КОМАНДА 07 30 00236 10236 ПБ ЗАН
// COMMENT-SOURCE proces.be:775 загрузить события
// COMMENT-SOURCE proces.be:776 установить бит Е21
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015013637000236
    emit_word(W_0251, f);
    // === SECTION: Э5321 ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST proces.lst:834 N_GEN 0787 КОМАНДА 02 044 0004 Э5321 УИИ
// М4(М2)
// GENERATED/FROM-LST proces.lst:835 N_GEN 0788 КОМАНДА 01 044 0013 УИИ М13(М1)
// COMMENT-SOURCE proces.be:777 сохранить события
// COMMENT-SOURCE proces.be:779 Э5321 – ОБРАБОТКА Э53 11 (ЗАПРОС СОБЫТИЯ). *
// COMMENT-SOURCE proces.be:780 Проверяет бит Е48 и переходит к ИМ, если       *
// COMMENT-SOURCE proces.be:781 установлен; иначе обрабатывает МАСГЛ.          *
// COMMENT-SOURCE proces.be:783 М4 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000404440013
    emit_word(W_0252, f);
    // === SECTION: ЛИК ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST proces.lst:836 N_GEN 0789 КОМАНДА 00 24 02003 ЛИК УИА 1027
// GENERATED/FROM-LST proces.lst:837 N_GEN 0790 КОМАНДА 00 011 0103  И     Е48
// COMMENT-SOURCE proces.be:784 М13 := номер задачи
// COMMENT-SOURCE proces.be:785 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300110103
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST proces.lst:838 N_GEN 0791 КОМАНДА 07 26 01165 11165 ПО ИМ
// GENERATED/FROM-LST proces.lst:839 N_GEN 0792 КОМАНДА 07 010 0046 10046 СЧ РАБ
// COMMENT-SOURCE proces.be:786 проверить бит 48
// COMMENT-SOURCE proces.be:787 если не установлен – к ИМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660116534100046
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST proces.lst:840 N_GEN 0793 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST proces.lst:841 N_GEN 0794 КОМАНДА 07 000 0046 10046 ЗП РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE proces.be:788 загрузить РАБ
// COMMENT-SOURCE proces.be:789 выделить младшие 24 бита
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265034000046
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST proces.lst:842 N_GEN 0795 КОМАНДА 04 011 0000 И МАСГЛ(М4)
// GENERATED/FROM-LST proces.lst:843 N_GEN 0796 КОМАНДА 04 012 0000 НТЖ
// МАСГЛ(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 20000
// COMMENT-SOURCE proces.be:791 проверить маску главной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2011010520120105
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST proces.lst:844 N_GEN 0797 КОМАНДА 04 000 0000 ЗП МАСГЛ(М4)
// GENERATED/FROM-LST proces.lst:845 N_GEN 0798 КОМАНДА 07 010 0046 10046 СЧ РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE proces.be:792 сбросить биты
// COMMENT-SOURCE proces.be:793 обновить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000010534100046
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST proces.lst:846 N_GEN 0799 КОМАНДА 04 011 0000 И СОБЫТ(М4)
// GENERATED/FROM-LST proces.lst:847 N_GEN 0800 КОМАНДА 04 012 0000 НТЖ
// СОБЫТ(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 20000
// COMMENT-SOURCE proces.be:794 загрузить РАБ
// COMMENT-SOURCE proces.be:795 проверить события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2011007620120076
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST proces.lst:848 N_GEN 0801 КОМАНДА 07 30 00236 10236 ПБ ЗАН
// COMMENT-SOURCE proces.be:796 сбросить
// COMMENT-SOURCE proces.be:797 сохранить события
// COMMENT-SOURCE proces.be:800 НАН – ПОИСК ПОДЧИНЕННОЙ ЗАДАЧИ ПО ГРУППЕ. *
// COMMENT-SOURCE proces.be:801 Проверяет захват, шкалу готовности, шифр       *
// COMMENT-SOURCE proces.be:802 задачи; при совпадении переходит к ЕСШИ.       *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700023602200000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST proces.lst:857 N_GEN 0809 КОМАНДА 07 26 00413 10413 ПО
// НЕТГЛ
// GENERATED/FROM-LST proces.lst:858 N_GEN 0810 КОМАНДА 02 010 0000 СЧ ИЗАХВ(М2)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE proces.be:804 метка
// COMMENT-SOURCE proces.be:805 если М13=0 – нет подчиненной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660041310100031
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST proces.lst:861 N_GEN 0811 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST proces.lst:862 N_GEN 0812 КОМАНДА 07 27 00413 10413 ПЕ
// НЕТГЛ
// COMMENT-SOURCE proces.be:806 загрузить захват
// COMMENT-SOURCE proces.be:807 проверить бит 27
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013036700413
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST proces.lst:864 N_GEN 0814 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST proces.lst:865 N_GEN 0815 КОМАНДА 13 011 0000 И
// Е48+МЧПЗ(М13) , ПРОВЕРИТЬ БИТ ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// COMMENT-SOURCE proces.be:808 если установлен – ошибка
// COMMENT-SOURCE proces.be:809 метка цикла
// COMMENT-SOURCE proces.be:810 загрузить шкалу закрытых
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210354110161
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST proces.lst:866 N_GEN 0816 КОМАНДА 07 26 00412 10412 ПО
// НАН1
// GENERATED/FROM-LST proces.lst:867 N_GEN 0817 КОМАНДА 13 23 0000 МОД
// ТУСП+МЧПЗ(М13) , АДРЕС ИПЗ ПОДЧИНЕННОЙ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE proces.be:811 проверить бит задачи
// COMMENT-SOURCE proces.be:812 если не закрыта – к НАН1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660041256302301
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST proces.lst:868 N_GEN 0818 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST proces.lst:869 N_GEN 0819 КОМАНДА 12 010 0000 СЧ
// ШИФРМ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE proces.be:813 адрес ИПЗ подчиненной
// COMMENT-SOURCE proces.be:814 М12 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5240000050100077
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST proces.lst:870 N_GEN 0820 КОМАНДА 02 012 0000  НТЖ   (М2)
// GENERATED/FROM-LST proces.lst:871 N_GEN 0821 КОМАНДА 07 26 00414 10414 ПО
// ЕСШИ
// COMMENT-SOURCE proces.be:815 загрузить шифр
// COMMENT-SOURCE proces.be:816 сравнить с шифром текущей
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1012000036600414
    emit_word(W_0265, f);
    // === SECTION: НАН1 ===
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST proces.lst:872 N_GEN 0822 КОМАНДА 07 22 00406 10406 НАН1
// МОДА G10406
// GENERATED/FROM-LST proces.lst:873 N_GEN 0823 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// COMMENT-SOURCE proces.be:817 совпало – к ЕСШИ
// COMMENT-SOURCE proces.be:818 цикл по всем задачам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620040657700000
    emit_word(W_0266, f);
    // === SECTION: НЕТГЛ ===
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST proces.lst:874 N_GEN 0824 КОМАНДА 00 010 0162 НЕТГЛ СЧ Е1
// GENERATED/FROM-LST proces.lst:875 N_GEN 0825 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:820 код ошибки 1 (нет подчиненной)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016237001433
    emit_word(W_0267, f);
    // === SECTION: ЕСШИ ===
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST proces.lst:882 N_GEN 0832 КОМАНДА 13 25 0000 ЕСШИ СЛИА
// ЧПЗ(М13)
// GENERATED/FROM-LST proces.lst:883 N_GEN 0833 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЧПЗ=000057 +extra 00000
// COMMENT-SOURCE proces.be:821 выход
// COMMENT-SOURCE proces.be:824 ЕСШИ – ПОДЧИНЕННАЯ ЗАДАЧА НАЙДЕНА. *
// COMMENT-SOURCE proces.be:825 Проверяет, не является ли она текущей,         *
// COMMENT-SOURCE proces.be:826 проверяет подчиненность и состояние.           *
// COMMENT-SOURCE proces.be:828 М13 := номер задачи + ЧПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5650005704100102
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST proces.lst:884 N_GEN 0834 КОМАНДА 13 012 0102 НТЖ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:885 N_GEN 0835 КОМАНДА 07 26 00226 10226 ПО НВ1
// COMMENT-SOURCE proces.be:829 маска текущей
// COMMENT-SOURCE proces.be:830 сравнить с подчиненной
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5412010236600226
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST proces.lst:886 N_GEN 0836 КОМАНДА 02 010 0000 СЧ ПОДЧ(М2)
// GENERATED/FROM-LST proces.lst:887 N_GEN 0837 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE proces.be:831 если совпадает – ошибка
// COMMENT-SOURCE proces.be:832 загрузить подчиненность текущей
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010011354110102
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST proces.lst:888 N_GEN 0838 КОМАНДА 07 27 00413 10413 ПЕ
// НЕТГЛ
// GENERATED/FROM-LST proces.lst:889 N_GEN 0839 КОМАНДА 12 010 0044 СЧ 36(М12)
// COMMENT-SOURCE proces.be:833 проверить бит
// COMMENT-SOURCE proces.be:834 если уже подчинена – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670041350100044
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST proces.lst:890 N_GEN 0840 КОМАНДА 07 012 1747 11747 НТЖ
// СБОЙ
// GENERATED/FROM-LST proces.lst:891 N_GEN 0841 КОМАНДА 00 011 0000  И     Л177
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE proces.be:835 загрузить 36-е слово
// COMMENT-SOURCE proces.be:836 сравнить с признаком сбоя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412174701112135
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST proces.lst:892 N_GEN 0842 КОМАНДА 07 26 00413 10413 ПО
// НЕТГЛ
// GENERATED/FROM-LST proces.lst:893 N_GEN 0843 КОМАНДА 00 010 0000  СЧ    ШККЗ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШККЗ=002340 +extra 00000
// COMMENT-SOURCE proces.be:837 маска
// COMMENT-SOURCE proces.be:838 если сбой – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660041300102340
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST proces.lst:894 N_GEN 0844 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST proces.lst:895 N_GEN 0845 КОМАНДА 07 27 00413 10413 ПЕ
// НЕТГЛ
// COMMENT-SOURCE proces.be:839 загрузить шкалу контроля
// COMMENT-SOURCE proces.be:840 проверить бит
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5411010236700413
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST proces.lst:896 N_GEN 0846 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST proces.lst:897 N_GEN 0847 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE proces.be:841 если занят – ошибка
// COMMENT-SOURCE proces.be:842 маска текущей
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010200120163
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST proces.lst:898 N_GEN 0848 КОМАНДА 07 000 1752 11752 ЗП Р1
// GENERATED/FROM-LST proces.lst:899 N_GEN 0849 КОМАНДА 16 24 0000 УИА
// -МЧПЗ(М16)
// GENERATED/FROM-LST/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE proces.be:843 инвертировать
// COMMENT-SOURCE proces.be:844 сохранить маску
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400175272477722
    emit_word(W_0276, f);
    // === SECTION: НАСЛ ===
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST proces.lst:900 N_GEN 0850 КОМАНДА 00 010 0000 НАСЛ СЧ ШКРЗ
// GENERATED/FROM-LST proces.lst:901 N_GEN 0851 КОМАНДА 16 011 0000 И
// Е48+МЧПЗ(М16) , ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// COMMENT-SOURCE proces.be:845 цикл по всем каналам
// COMMENT-SOURCE proces.be:846 загрузить шкалу закрытых
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210370110161
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST proces.lst:902 N_GEN 0852 КОМАНДА 07 26 00431 10431 ПО
// НАСЛ1
// GENERATED/FROM-LST proces.lst:903 N_GEN 0853 КОМАНДА 16 23 0000 МОД
// ТУСП+МЧПЗ(М16) , АДРЕС ИПЗ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE proces.be:847 проверить бит
// COMMENT-SOURCE proces.be:848 если не закрыта – пропустить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660043172302301
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST proces.lst:904 N_GEN 0854 КОМАНДА 00 010 0000  СЧ    ПОДЧ
// GENERATED/FROM-LST proces.lst:905 N_GEN 0855 КОМАНДА 07 011 1752 11752 И Р1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE proces.be:849 адрес ИПЗ
// COMMENT-SOURCE proces.be:850 загрузить подчиненность
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011334111752
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST proces.lst:906 N_GEN 0856 КОМАНДА 16 23 0000 МОД
// ТУСП+МЧПЗ(М16) , СОХРАНИТЬ
// GENERATED/FROM-LST proces.lst:907 N_GEN 0857 КОМАНДА 00 000 0000  ЗП    ПОДЧ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE proces.be:851 сбросить бит текущей
// COMMENT-SOURCE proces.be:852 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7230230100000113
    emit_word(W_0280, f);
    // === SECTION: НАСЛ1 ===
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST proces.lst:908 N_GEN 0858 КОМАНДА 07 22 00425 10425 НАСЛ1
// МОДА НАСЛ
// GENERATED/FROM-LST proces.lst:909 N_GEN 0859 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE proces.be:854 цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620042573700000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST proces.lst:910 N_GEN 0860 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST proces.lst:911 N_GEN 0861 КОМАНДА 12 015 0000 ИЛИ
// ПОДЧ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 50000
// COMMENT-SOURCE proces.be:856 маска текущей
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010250150113
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST proces.lst:912 N_GEN 0862 КОМАНДА 12 000 0000 ЗП ПОДЧ(М12)
// GENERATED/FROM-LST proces.lst:913 N_GEN 0863 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE proces.be:857 добавить в подчиненность
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000011300100233
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST proces.lst:914 N_GEN 0864 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:915 N_GEN 0865 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// COMMENT-SOURCE proces.be:859 обновить шкалу отладки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415010204120102
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST proces.lst:916 N_GEN 0866 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST proces.lst:917 N_GEN 0867 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000023300420013
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST proces.lst:918 N_GEN 0868 КОМАНДА 00 015 0120  ИЛИ   Е35
// GENERATED/FROM-LST proces.lst:919 N_GEN 0869 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16) , ЗАПИСАТЬ СОБЫТИЕ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE proces.be:863 загрузить номер подчиненной
// COMMENT-SOURCE proces.be:864 добавить бит Е35 (новая подчиненная)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012073104715
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST proces.lst:920 N_GEN 0870 КОМАНДА 02 010 0000  СЧ    И(М2)
// GENERATED/FROM-LST proces.lst:921 N_GEN 0871 КОМАНДА 07 011 1751 11751 И
// Н22П27
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE proces.be:865 записать событие
// COMMENT-SOURCE proces.be:866 загрузить информацию
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010003334111751
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST proces.lst:922 N_GEN 0872 КОМАНДА 02 000 0000  ЗП    И(М2)
// GENERATED/FROM-LST proces.lst:923 N_GEN 0873 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE proces.be:867 выделить младшие биты
// COMMENT-SOURCE proces.be:868 очистить поле
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000003300420013
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST proces.lst:926 N_GEN 0874 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST proces.lst:927 N_GEN 0875 КОМАНДА 02 015 0000  ИЛИ   И(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/И=000033 +extra 50000
// COMMENT-SOURCE proces.be:869 вставить номер подчиненной
// COMMENT-SOURCE proces.be:870 сдвинуть
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005310150033
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST proces.lst:928 N_GEN 0876 КОМАНДА 02 000 0000  ЗП    И(М2)
// GENERATED/FROM-LST proces.lst:929 N_GEN 0877 КОМАНДА 07 010 0046 10046 СЧ РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE proces.be:871 объединить
// COMMENT-SOURCE proces.be:872 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000003334100046
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST proces.lst:930 N_GEN 0878 КОМАНДА 07 26 00146 10146 ПО НОР
// GENERATED/FROM-LST proces.lst:931 N_GEN 0879 КОМАНДА 01 044 0013 УИИ М13(М1)
// COMMENT-SOURCE proces.be:873 проверить РАБ
// COMMENT-SOURCE proces.be:874 если 0 – возврат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660014604440013
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST proces.lst:932 N_GEN 0880 КОМАНДА 02 044 0004 УИИ М4(М2)
// GENERATED/FROM-LST proces.lst:933 N_GEN 0881 КОМАНДА 07 30 00111 10111 ПБ
// Э5330
// COMMENT-SOURCE proces.be:875 М13 := текущая задача
// COMMENT-SOURCE proces.be:876 М4 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000437000111
    emit_word(W_0292, f);
    // === SECTION: Э23 ===
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST proces.lst:942 N_GEN 0890 КОМАНДА 00 011 0103 Э23 И Е48
// GENERATED/FROM-LST proces.lst:943 N_GEN 0891 КОМАНДА 07 26 00455 10455 ПО СР
// COMMENT-SOURCE proces.be:877 перейти к передаче сообщения
// COMMENT-SOURCE proces.be:879 Э23 – ОБРАБОТКА ПЕРЕДАЧИ СООБЩЕНИЙ ЧЕРЕЗ ПОРТЫ *
// COMMENT-SOURCE proces.be:880 (Э53 13 И ДАЛЕЕ). ВХОД: М2 – АДРЕС ИПЗ ТЕКУЩЕЙ *
// COMMENT-SOURCE proces.be:881 ЗАДАЧИ, М1 – НОМЕР ЗАДАЧИ.                     *
// COMMENT-SOURCE proces.be:882 Сначала проверяется бит Е48 в аргументе: если  *
// COMMENT-SOURCE proces.be:883 установлен – идёт обычная передача; иначе      *
// COMMENT-SOURCE proces.be:884 происходит чтение/запись данных порта.         *
// COMMENT-SOURCE proces.be:886 проверить старший бит
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010336600455
    emit_word(W_0293, f);
    // === SECTION: ЭШ ===
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST proces.lst:944 N_GEN 0892 КОМАНДА 02 23 00000 ЭШ МОД (М2)
// GENERATED/FROM-LST proces.lst:945 N_GEN 0893 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE proces.be:887 если 0 – к СР (приём/передача)
// COMMENT-SOURCE proces.be:888 адрес ИПЗ задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1230000072400000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST proces.lst:946 N_GEN 0894 КОМАНДА 07 22 00703 10703 МОДА
// В2
// GENERATED/FROM-LST proces.lst:947 N_GEN 0895 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE proces.be:889 М16 := адрес ИПЗ
// COMMENT-SOURCE proces.be:890 адрес возврата = В2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620070366400000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST proces.lst:948 N_GEN 0896 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST proces.lst:949 N_GEN 0897 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ПРОВЕРКА ДОСТУПА К ПАМЯТИ
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE proces.be:891 М15 := 0
// COMMENT-SOURCE proces.be:892 загрузить адрес В2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST proces.lst:950 N_GEN 0898 КОМАНДА 15 24 00052 УИА 42(М15)
// GENERATED/FROM-LST proces.lst:951 N_GEN 0899 КОМАНДА 16 25 00001 СЛИА 1(М16)
// COMMENT-SOURCE proces.be:893 проверка доступа к памяти
// COMMENT-SOURCE proces.be:894 код 42 (передача)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640005272500001
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST proces.lst:952 N_GEN 0900 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST proces.lst:953 N_GEN 0901 КОМАНДА 16 010 0000  СЧ    (М16)
// COMMENT-SOURCE proces.be:895 М16 := адрес+1
// COMMENT-SOURCE proces.be:896 обнулить индекс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000070100000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST proces.lst:954 N_GEN 0902 КОМАНДА 16 110 7777 СЧ -1(М16)
// GENERATED/FROM-LST proces.lst:955 N_GEN 0903 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:897 прочитать первое слово
// COMMENT-SOURCE proces.be:898 прочитать предыдущее
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7110777702400003
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST proces.lst:956 N_GEN 0904 КОМАНДА 07 000 1155 11155 ЗП
// ПОРТО
// COMMENT-SOURCE proces.be:899 разрешить прерывания
// COMMENT-SOURCE proces.be:900 сохранить номер порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400115502200000
    emit_word(W_0300, f);
    // === SECTION: СР ===
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST proces.lst:958 N_GEN 0905 КОМАНДА 07 010 1155 11155 СР СЧ
// ПОРТО
// GENERATED/FROM-LST proces.lst:959 N_GEN 0906 КОМАНДА 00 036 0130  СДА   64+24
// COMMENT-SOURCE proces.be:901 загрузить порт
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410115500360130
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST proces.lst:960 N_GEN 0907 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST proces.lst:961 N_GEN 0908 КОМАНДА 07 000 1771 11771 ЗП
// АН+2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE proces.be:902 выделить старшие 24 бита
// COMMENT-SOURCE proces.be:903 оставить номер канала
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023034001771
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST proces.lst:962 N_GEN 0909 КОМАНДА 07 000 0046 10046 ЗП РАБ
// GENERATED/FROM-LST proces.lst:963 N_GEN 0910 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE proces.be:904 сохранить в АН+2
// COMMENT-SOURCE proces.be:905 и в РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004600100000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST proces.lst:964 N_GEN 0911 КОМАНДА 07 000 0047 10047 ЗП R1
// GENERATED/FROM-LST proces.lst:965 N_GEN 0912 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE proces.be:906 очистить R1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004700420001
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST proces.lst:966 N_GEN 0913 КОМАНДА 07 000 0043 10043 ЗП R2
// GENERATED/FROM-LST proces.lst:967 N_GEN 0914 КОМАНДА 07 010 1155 11155 СЧ
// ПОРТО
// COMMENT-SOURCE proces.be:908 загрузить номер задачи
// COMMENT-SOURCE proces.be:909 сохранить в R2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004334101155
    emit_word(W_0305, f);
    // === SECTION: Э53230 ===
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST proces.lst:968 N_GEN 0915 КОМАНДА 00 011 0000 Э53230 И
// П377
// GENERATED/FROM-LST proces.lst:969 N_GEN 0916 КОМАНДА 07 000 1155 11155 ЗП
// ПОРТО
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE proces.be:910 загрузить порт ещё раз
// COMMENT-SOURCE proces.be:911 оставить младшие 8 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054634001155
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST proces.lst:970 N_GEN 0917 КОМАНДА 12 24 00001 УИА 1(М12)
// COMMENT-SOURCE proces.be:912 сохранить номер порта
// COMMENT-SOURCE proces.be:913 М12 := 1 (работа с отправителем)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000102200000
    emit_word(W_0307, f);
    // === SECTION: Э53231 ===
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST proces.lst:972 N_GEN 0918 КОМАНДА 00 011 0000 Э53231 И
// П377
// GENERATED/FROM-LST proces.lst:973 N_GEN 0919 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE proces.be:914 снова выделить номер порта
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054666400001
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST proces.lst:974 N_GEN 0920 КОМАНДА 07 26 00701 10701 ПО ОШ
// GENERATED/FROM-LST proces.lst:975 N_GEN 0921 КОМАНДА 07 22 01063 11063 МОДА
// АТП
// COMMENT-SOURCE proces.be:915 М15 := 1 (нет порта по умолчанию)
// COMMENT-SOURCE proces.be:916 если 0 – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660070136201063
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST proces.lst:977 N_GEN 0922 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000057100000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST proces.lst:978 N_GEN 0923 КОМАНДА 16 044 0005 УИИ М5(М16)
// GENERATED/FROM-LST proces.lst:979 N_GEN 0924 КОМАНДА 07 27 00701 10701 ПЕ ОШ
// COMMENT-SOURCE proces.be:917 вызов поиска элемента таблицы портов
// COMMENT-SOURCE proces.be:919 М5 := адрес элемента порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044000536700701
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST proces.lst:980 N_GEN 0925 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST proces.lst:981 N_GEN 0926 КОМАНДА 05 010 0000  СЧ    (М5)
// COMMENT-SOURCE proces.be:920 если не найден – ошибка
// COMMENT-SOURCE proces.be:921 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200024100000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST proces.lst:982 N_GEN 0927 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:983 N_GEN 0928 КОМАНДА 12 22 00000  МОДА  (М12)
// COMMENT-SOURCE proces.be:922 прочитать первый элемент
// COMMENT-SOURCE proces.be:923 восстановить режим
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000352200000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST proces.lst:984 N_GEN 0929 КОМАНДА 07 000 1763 11763 ЗП Н
// GENERATED/FROM-LST proces.lst:985 N_GEN 0930 КОМАНДА 00 040 0006  УИ    М6
// COMMENT-SOURCE proces.be:924 модификация по направлению
// COMMENT-SOURCE proces.be:925 сохранить в Н
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176300400006
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST proces.lst:986 N_GEN 0931 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST proces.lst:987 N_GEN 0932 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE proces.be:926 М6 := адрес буфера
// COMMENT-SOURCE proces.be:927 выделить старшие 15 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110230
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST proces.lst:988 N_GEN 0933 КОМАНДА 07 000 1164 11164 ЗП LМ
// GENERATED/FROM-LST proces.lst:991 N_GEN 0934 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:928 оставить адрес
// COMMENT-SOURCE proces.be:929 LМ := максимальная длина сообщений
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400116402402000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST proces.lst:992 N_GEN 0935 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST proces.lst:993 N_GEN 0936 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:930 режим без приписки
// COMMENT-SOURCE proces.be:931 прочитать по адресу М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010000002400003
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST proces.lst:994 N_GEN 0937 КОМАНДА 10 011 0102 И Е48-1(М10)
// GENERATED/FROM-LST proces.lst:995 N_GEN 0938 КОМАНДА 15 24 00002 УИА 2(М15)
// COMMENT-SOURCE proces.be:932 восстановить
// COMMENT-SOURCE proces.be:933 маска для проверки порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4011010266400002
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST proces.lst:996 N_GEN 0939 КОМАНДА 07 26 00701 10701 ПО ОШ
// GENERATED/FROM-LST proces.lst:997 N_GEN 0940 КОМАНДА 02 23 0000 МОД
// АТПОРТ(М2)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/АТПОРТ=000100 +extra 00000
// COMMENT-SOURCE proces.be:934 код ошибки 2 (нет ПО или ПП)
// COMMENT-SOURCE proces.be:935 если нет – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660070112300100
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST proces.lst:998 N_GEN 0941 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST proces.lst:999 N_GEN 0942 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:936 адрес таблицы портов для задачи
// COMMENT-SOURCE proces.be:937 М15 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000002402000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST proces.lst:1000 N_GEN 0943 КОМАНДА 15 010 0001 СЧ 1(М15)
// GENERATED/FROM-LST proces.lst:1001 N_GEN 0944 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:939 прочитать первый элемент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000102400003
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST proces.lst:1002 N_GEN 0945 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST proces.lst:1003 N_GEN 0946 КОМАНДА 15 24 00010 УИА 8(М15)
// COMMENT-SOURCE proces.be:941 проверить бит Е16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014366400010
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST proces.lst:1004 N_GEN 0947 КОМАНДА 07 27 00675 10675 ПЕ
// АОШ
// GENERATED/FROM-LST proces.lst:1005 N_GEN 0948 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:942 код ошибки 8 (все порты закрыты)
// COMMENT-SOURCE proces.be:943 если установлен – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670067502402000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST proces.lst:1006 N_GEN 0949 КОМАНДА 12 22 00000 МОДА (М12)
// GENERATED/FROM-LST proces.lst:1007 N_GEN 0950 КОМАНДА 04 010 0001 СЧ 1(М4)
// COMMENT-SOURCE proces.be:945 модификация
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5220000020100001
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST proces.lst:1008 N_GEN 0951 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1009 N_GEN 0952 КОМАНДА 10 011 0102 И
// Е48-1(М10)
// COMMENT-SOURCE proces.be:946 прочитать из порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000340110102
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST proces.lst:1010 N_GEN 0953 КОМАНДА 15 24 00011 УИА 9(М15)
// GENERATED/FROM-LST proces.lst:1011 N_GEN 0954 КОМАНДА 07 27 00675 10675 ПЕ
// АОШ
// COMMENT-SOURCE proces.be:948 маска
// COMMENT-SOURCE proces.be:949 код ошибки 9 (порт закрыт)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640001136700675
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST proces.lst:1012 N_GEN 0955 КОМАНДА 06 044 0016 УИИ М16(М6)
// GENERATED/FROM-LST proces.lst:1013 N_GEN 0956 КОМАНДА 07 22 00701 10701 МОДА
// ОШ
// COMMENT-SOURCE proces.be:950 если нет – ошибка
// COMMENT-SOURCE proces.be:951 М16 := адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001636200701
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST proces.lst:1014 N_GEN 0957 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST proces.lst:1015 N_GEN 0958 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE proces.be:952 адрес обработчика ошибок
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST proces.lst:1017 N_GEN 0959 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ПРОВЕРКА ДОСТУПА
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST proces.lst:1018 N_GEN 0960 КОМАНДА 15 24 00007 УИА 7(М15)
// GENERATED/FROM-LST proces.lst:1019 N_GEN 0961 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE proces.be:954 загрузить адрес
// COMMENT-SOURCE proces.be:955 проверка доступа
// COMMENT-SOURCE proces.be:956 код 7 (запись в буфер)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000702400000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST proces.lst:1020 N_GEN 0962 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST proces.lst:1021 N_GEN 0963 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:957 обнулить индекс
// COMMENT-SOURCE proces.be:958 прочитать слово из буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010000002400003
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST proces.lst:1022 N_GEN 0964 КОМАНДА 12 22 00000 МОДА (М12)
// GENERATED/FROM-LST proces.lst:1023 N_GEN 0965 КОМАНДА 07 000 1765 11765 ЗП
// Н+2
// COMMENT-SOURCE proces.be:960 записать в Н+2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5220000034001765
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST proces.lst:1024 N_GEN 0966 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST proces.lst:1025 N_GEN 0967 КОМАНДА 12 22 00000 МОДА (М12)
// COMMENT-SOURCE proces.be:962 следующий адрес
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000152200000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST proces.lst:1026 N_GEN 0968 КОМАНДА 07 010 1763 11763 СЧ Н
// GENERATED/FROM-LST proces.lst:1027 N_GEN 0969 КОМАНДА 00 011 0127  И     Е28
// COMMENT-SOURCE proces.be:964 загрузить Н
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176300110127
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST proces.lst:1028 N_GEN 0970 КОМАНДА 07 26 00521 10521 ПО Х
// GENERATED/FROM-LST proces.lst:1029 N_GEN 0971 КОМАНДА 16 25 00001 СЛИА 1(М16)
// COMMENT-SOURCE proces.be:965 проверить бит Е28
// COMMENT-SOURCE proces.be:966 если 0 – к Х
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660052172500001
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST proces.lst:1030 N_GEN 0972 КОМАНДА 06 25 00001 СЛИА 1(М6)
// COMMENT-SOURCE proces.be:967 ещё сдвиг
// COMMENT-SOURCE proces.be:968 и в буфере
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3250000102200000
    emit_word(W_0336, f);
    // === SECTION: Х ===
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST proces.lst:1032 N_GEN 0973 КОМАНДА 07 010 1163 11163 Х СЧ
// LS
// GENERATED/FROM-LST proces.lst:1033 N_GEN 0974 КОМАНДА 07 22 00526 10526 МОДА
// Э232
// COMMENT-SOURCE proces.be:969 загрузить LS (размер сообщения)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116336200526
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST proces.lst:1034 N_GEN 0975 КОМАНДА 12 34 00000 ПИО (М12)
// GENERATED/FROM-LST proces.lst:1035 N_GEN 0976 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:970 адрес цикла
// COMMENT-SOURCE proces.be:971 если 0 – к Э232
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5340000002402000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST proces.lst:1036 N_GEN 0977 КОМАНДА 06 010 0001 СЧ 1(М6)
// GENERATED/FROM-LST proces.lst:1037 N_GEN 0978 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:973 прочитать второй элемент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010000102400003
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST proces.lst:1038 N_GEN 0979 КОМАНДА 07 000 1754 11754 ЗП Р3
// GENERATED/FROM-LST proces.lst:1039 N_GEN 0980 КОМАНДА 00 036 0144 СДА 64+36
// COMMENT-SOURCE proces.be:975 сохранить в Р3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175400360144
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST proces.lst:1040 N_GEN 0981 КОМАНДА 07 27 00526 10526 ПЕ
// Э232
// GENERATED/FROM-LST proces.lst:1041 N_GEN 0982 КОМАНДА 07 010 1164 11164 СЧ LМ
// COMMENT-SOURCE proces.be:976 выделить старшие биты
// COMMENT-SOURCE proces.be:977 если не 0 – к Э232
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670052634101164
    emit_word(W_0341, f);
    // === SECTION: Э232 ===
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST proces.lst:1042 N_GEN 0983 КОМАНДА 07 000 1163 11163 Э232
// ЗП LS
// GENERATED/FROM-LST proces.lst:1043 N_GEN 0984 КОМАНДА 07 004 0046 10046 СЛ
// РАБ
// COMMENT-SOURCE proces.be:978 загрузить максимальную длину
// COMMENT-SOURCE proces.be:979 сохранить размер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400116334040046
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST proces.lst:1044 N_GEN 0985 КОМАНДА 07 006 1164 11164 ВЧОБ
// LМ
// GENERATED/FROM-LST proces.lst:1045 N_GEN 0986 КОМАНДА 07 26 00531 10531 ПО
// Э233
// COMMENT-SOURCE proces.be:980 добавить к накопленному
// COMMENT-SOURCE proces.be:981 сравнить с максимальной
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3406116436600531
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST proces.lst:1046 N_GEN 0987 КОМАНДА 15 24 00006 УИА 6(М15)
// GENERATED/FROM-LST proces.lst:1047 N_GEN 0988 КОМАНДА 07 30 00701 10701 ПБ ОШ
// COMMENT-SOURCE proces.be:982 если не превышает – к Э233
// COMMENT-SOURCE proces.be:983 код ошибки 6 (переполнение)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000637000701
    emit_word(W_0344, f);
    // === SECTION: Э233 ===
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST proces.lst:1048 N_GEN 0989 КОМАНДА 07 22 00574 10574 Э233
// МОДА Э239
// GENERATED/FROM-LST proces.lst:1049 N_GEN 0990 КОМАНДА 12 34 00000 ПИО (М12)
// COMMENT-SOURCE proces.be:984 к ошибке
// COMMENT-SOURCE proces.be:985 адрес обработчика
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620057453400000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST proces.lst:1050 N_GEN 0991 КОМАНДА 07 010 1754 11754 СЧ Р3
// GENERATED/FROM-LST proces.lst:1051 N_GEN 0992 КОМАНДА 00 036 0130 СДА 64+24
// COMMENT-SOURCE proces.be:986 если 0 – к Э239
// COMMENT-SOURCE proces.be:987 загрузить Р3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175400360130
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST proces.lst:1052 N_GEN 0993 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST proces.lst:1053 N_GEN 0994 КОМАНДА 07 000 0046 10046 ЗП
// РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE proces.be:988 выделить старшие 24 бита
// COMMENT-SOURCE proces.be:989 оставить номер канала
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023034000046
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST proces.lst:1056 N_GEN 0995 КОМАНДА 07 22 01156 11156 МОДА
// ШИФ
// GENERATED/FROM-LST proces.lst:1057 N_GEN 0996 КОМАНДА 17 24 00000 УИА (М17)
// COMMENT-SOURCE proces.be:990 сохранить в РАБ
// COMMENT-SOURCE proces.be:991 адрес ШИФ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620115676400000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST proces.lst:1058 N_GEN 0997 КОМАНДА 02 010 0000 СЧ
// ШИФРМ(М2)
// GENERATED/FROM-LST proces.lst:1059 N_GEN 0998 КОМАНДА 00 043 0002  СЧИМ  М2
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE proces.be:992 М17 := 0
// COMMENT-SOURCE proces.be:993 загрузить шифр задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010007700430002
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST proces.lst:1060 N_GEN 0999 КОМАНДА 00 043 0005  СЧИМ  М5
// GENERATED/FROM-LST proces.lst:1061 N_GEN 1000 КОМАНДА 00 043 0006  СЧИМ  М6
// COMMENT-SOURCE proces.be:994 сохранить М2 в магазине
// COMMENT-SOURCE proces.be:995 сохранить М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0043000500430006
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST proces.lst:1062 N_GEN 1001 КОМАНДА 00 003 0000  СЧМ
// GENERATED/FROM-LST proces.lst:1063 N_GEN 1002 КОМАНДА 10 24 0000 УИА
// -МЧПЗ(М10)
// GENERATED/FROM-LST/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE proces.be:996 сохранить М6
// COMMENT-SOURCE proces.be:997 сохранить сумматор
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0003000042477722
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST proces.lst:1064 N_GEN 1003 КОМАНДА 07 010 1754 11754 СЧ Р3
// GENERATED/FROM-LST proces.lst:1065 N_GEN 1004 КОМАНДА 00 036 0120 СДА 64+16
// COMMENT-SOURCE proces.be:998 цикл по каналам
// COMMENT-SOURCE proces.be:999 загрузить Р3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175400360120
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST proces.lst:1066 N_GEN 1005 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST proces.lst:1067 N_GEN 1006 КОМАНДА 07 26 00564 10564 ПО
// Э236
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE proces.be:1000 выделить номер канала
// COMMENT-SOURCE proces.be:1001 оставить 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017236600564
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST proces.lst:1068 N_GEN 1007 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST proces.lst:1069 N_GEN 1008 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE proces.be:1002 если 0 – к Э236
// COMMENT-SOURCE proces.be:1003 номер канала
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001001102103
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST proces.lst:1070 N_GEN 1009 КОМАНДА 10 011 0102 И
// Е48-1(М10)
// GENERATED/FROM-LST proces.lst:1071 N_GEN 1010 КОМАНДА 07 26 00564 10564 ПО
// Э236
// COMMENT-SOURCE proces.be:1004 загрузить шкалу закрытых
// COMMENT-SOURCE proces.be:1005 проверить бит
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4011010236600564
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST proces.lst:1072 N_GEN 1011 КОМАНДА 10 23 0000 МОД
// ТУСП-1(М10) , АДРЕС ИПЗ ПОЛУЧАТЕЛЯ
// GENERATED/FROM-LST proces.lst:1073 N_GEN 1012 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:1006 если не закрыта – к Э236
// COMMENT-SOURCE proces.be:1007 адрес ИПЗ получателя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4230222266400000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST proces.lst:1074 N_GEN 1013 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST proces.lst:1075 N_GEN 1014 КОМАНДА 06 010 0000  СЧ    (М6)
// COMMENT-SOURCE proces.be:1008 М15 := адрес ИПЗ
// COMMENT-SOURCE proces.be:1009 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200030100000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST proces.lst:1076 N_GEN 1015 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1077 N_GEN 1016 КОМАНДА 07 26 00550 10550 ПО
// Э237
// COMMENT-SOURCE proces.be:1010 прочитать шифр из буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336600550
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST proces.lst:1078 N_GEN 1017 КОМАНДА 15 012 0000 НТЖ
// ШИФРМ(М15)
// GENERATED/FROM-LST proces.lst:1079 N_GEN 1018 КОМАНДА 07 27 00572 10572 ПЕ
// НЕТШ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 20000
// COMMENT-SOURCE proces.be:1012 если 0 – к Э237
// COMMENT-SOURCE proces.be:1013 сравнить с шифром получателя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6412007736700572
    emit_word(W_0359, f);
    // === SECTION: Э237 ===
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST proces.lst:1080 N_GEN 1019 КОМАНДА 00 24 02003 Э237 УИА
// ’2003’
// GENERATED/FROM-LST proces.lst:1081 N_GEN 1020 КОМАНДА 10 23 0000 МОД
// ТУСП-1(М10) , АДРЕС ИПЗ ПОЛУЧАТЕЛЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:1014 если не совпал – ошибка
// COMMENT-SOURCE proces.be:1015 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200342302222
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST proces.lst:1082 N_GEN 1021 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST proces.lst:1083 N_GEN 1022 КОМАНДА 00 042 0002  СЧИ   М2
// COMMENT-SOURCE proces.be:1016 адрес ИПЗ получателя
// COMMENT-SOURCE proces.be:1017 М2 := адрес ИПЗ получателя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000000420002
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST proces.lst:1084 N_GEN 1023 КОМАНДА 07 012 1157 11157 НТЖ
// ММ2
// GENERATED/FROM-LST proces.lst:1085 N_GEN 1024 КОМАНДА 15 24 00005 УИА 5(М15)
// COMMENT-SOURCE proces.be:1018 загрузить
// COMMENT-SOURCE proces.be:1019 сравнить с исходным М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412115766400005
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST proces.lst:1086 N_GEN 1025 КОМАНДА 07 26 00701 10701 ПО ОШ
// GENERATED/FROM-LST proces.lst:1087 N_GEN 1026 КОМАНДА 00 010 0000 СЧ СМШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE proces.be:1020 код ошибки 5 (передача внутри одной задачи)
// COMMENT-SOURCE proces.be:1021 если совпадает – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660070100102337
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST proces.lst:1088 N_GEN 1027 КОМАНДА 10 011 0102 И
// Е48-1(М10)
// GENERATED/FROM-LST proces.lst:1089 N_GEN 1028 КОМАНДА 07 000 1773 11773 ЗП
// ОС1
// COMMENT-SOURCE proces.be:1022 загрузить маску готовности
// COMMENT-SOURCE proces.be:1023 проверить получателя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4011010234001773
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST proces.lst:1090 N_GEN 1029 КОМАНДА 00 012 0000 НТЖ СМШГП
// GENERATED/FROM-LST proces.lst:1091 N_GEN 1030 КОМАНДА 00 000 0000 ЗП СМШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМШГП=002337 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE proces.be:1024 сохранить
// COMMENT-SOURCE proces.be:1025 сбросить бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012233700002337
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST proces.lst:1092 N_GEN 1031 КОМАНДА 07 010 1772 11772 СЧ ОС
// GENERATED/FROM-LST proces.lst:1093 N_GEN 1032 КОМАНДА 07 015 1773 11773 ИЛИ
// ОС1
// COMMENT-SOURCE proces.be:1027 обновить суммарную маску
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410177234151773
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST proces.lst:1094 N_GEN 1033 КОМАНДА 07 000 1772 11772 ЗП ОС
// GENERATED/FROM-LST proces.lst:1095 N_GEN 1034 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400177200420010
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST proces.lst:1096 N_GEN 1035 КОМАНДА 07 000 1752 11752 ЗП Р1
// GENERATED/FROM-LST proces.lst:1097 N_GEN 1036 КОМАНДА 10 044 0017 УИИ
// М17(М10)
// COMMENT-SOURCE proces.be:1030 загрузить номер получателя
// COMMENT-SOURCE proces.be:1031 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175240440017
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST proces.lst:1099 N_GEN 1037 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧЕНИЕ ЗАЩИТЫ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST proces.lst:1100 N_GEN 1038 КОМАНДА 12 24 00000 УИА (М12)
// GENERATED/FROM-LST proces.lst:1101 N_GEN 1039 КОМАНДА 07 010 1754 11754 СЧ Р3
// COMMENT-SOURCE proces.be:1032 М17 := номер получателя
// COMMENT-SOURCE proces.be:1033 переключение защиты
// COMMENT-SOURCE proces.be:1034 сбросить М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000034101754
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST proces.lst:1102 N_GEN 1040 КОМАНДА 07 30 00464 10464 ПБ
// Э53231
// COMMENT-SOURCE proces.be:1035 загрузить Р3
// COMMENT-SOURCE proces.be:1036 повторить для получателя
// COMMENT-SOURCE proces.be:1038 Э236 – ПОИСК ПОЛУЧАТЕЛЯ ПО ШИФРУ ИЗ БУФЕРА. *
// COMMENT-SOURCE proces.be:1039 Если номер канала не указан, перебираем все *
// COMMENT-SOURCE proces.be:1040 задачи, сравнивая шифр. При совпадении *
// COMMENT-SOURCE proces.be:1041 переходим к Э236А. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700046402200000
    emit_word(W_0371, f);
    // === SECTION: Э236 ===
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST proces.lst:1110 N_GEN 1047 КОМАНДА 00 010 0000 Э236 СЧ
// ШКРЗ
// GENERATED/FROM-LST proces.lst:1111 N_GEN 1048 КОМАНДА 10 011 0000 И
// Е48+МЧПЗ(М10) , ПРОВЕРИТЬ БИТ ТЕКУЩЕГО КАНДИДАТ А
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// COMMENT-SOURCE proces.be:1043 загрузить шкалу закрытых
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210340110161
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST proces.lst:1112 N_GEN 1049 КОМАНДА 07 26 00571 10571 ПО
// Э236П
// GENERATED/FROM-LST proces.lst:1113 N_GEN 1050 КОМАНДА 10 23 0000 МОД
// ТУСП+МЧПЗ(М10) , АДРЕС ИПЗ КАНДИДАТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE proces.be:1044 проверить бит текущего кандидата
// COMMENT-SOURCE proces.be:1045 если не закрыта – пропустить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660057142302301
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST proces.lst:1114 N_GEN 1051 КОМАНДА 00 010 0000 СЧ ШИФРМ
// GENERATED/FROM-LST proces.lst:1115 N_GEN 1052 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE proces.be:1046 адрес ИПЗ кандидата
// COMMENT-SOURCE proces.be:1047 загрузить шифр
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010007702402000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST proces.lst:1116 N_GEN 1053 КОМАНДА 06 012 0000  НТЖ   (М6)
// GENERATED/FROM-LST proces.lst:1117 N_GEN 1054 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1048 режим без приписки
// COMMENT-SOURCE proces.be:1049 сравнить с шифром в буфере
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012000002400003
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST proces.lst:1118 N_GEN 1055 КОМАНДА 07 26 00573 10573 ПО
// Э236А
// COMMENT-SOURCE proces.be:1050 восстановить режим
// COMMENT-SOURCE proces.be:1051 совпало – к Э236А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660057302200000
    emit_word(W_0376, f);
    // === SECTION: Э236П ===
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST proces.lst:1122 N_GEN 1056 КОМАНДА 07 22 00564 10564 Э236П
// МОДА Э236
// GENERATED/FROM-LST proces.lst:1123 N_GEN 1057 КОМАНДА 10 37 00000 ЦИКЛ (М10)
// COMMENT-SOURCE proces.be:1052 цикл по всем каналам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620056443700000
    emit_word(W_0377, f);
    // === SECTION: НЕТШ ===
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST proces.lst:1124 N_GEN 1058 КОМАНДА 15 24 00021 НЕТШ УИА
// 17(М15)
// GENERATED/FROM-LST proces.lst:1125 N_GEN 1059 КОМАНДА 07 30 00701 10701 ПБ ОШ
// COMMENT-SOURCE proces.be:1054 код ошибки 17 (задача не найдена)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640002137000701
    emit_word(W_0378, f);
    // === SECTION: Э236А ===
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST proces.lst:1126 N_GEN 1060 КОМАНДА 10 25 0000 Э236А СЛИА
// НПЗ+ЧПЗ(М10) , ДОБАВИТЬ СМЕЩЕНИЕ ДО НОМЕРА ЗАДА Ч
// GENERATED/FROM-LST proces.lst:1127 N_GEN 1061 КОМАНДА 07 30 00550 10550 ПБ
// Э237
// GENERATED/FROM-LST/N2 L: NO ADDRESS for ДИСП70/НПЗ
// COMMENT-SOURCE proces.be:1055 к обработчику ошибок
// COMMENT-SOURCE proces.be:1056 добавить смещение до номера задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4250005737000550
    emit_word(W_0379, f);
    // === SECTION: Э239 ===
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST proces.lst:1135 N_GEN 1069 КОМАНДА 00 24 02000 Э239 УИА
// ’2000’
// GENERATED/FROM-LST proces.lst:1136 N_GEN 1070 КОМАНДА 06 010 0000  СЧ    (М6)
// COMMENT-SOURCE proces.be:1057 перейти к завершению поиска
// COMMENT-SOURCE proces.be:1060 Э239 – ЧТЕНИЕ ДАННЫХ ИЗ БУФЕРА ПОРТА. *
// COMMENT-SOURCE proces.be:1061 Проверяет отправителя (шифр и канал), *
// COMMENT-SOURCE proces.be:1062 затем выполняет копирование сообщения в *
// COMMENT-SOURCE proces.be:1063 буфер получателя. *
// COMMENT-SOURCE proces.be:1065 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200030100000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST proces.lst:1137 N_GEN 1071 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1138 N_GEN 1072 КОМАНДА 07 26 00600 10600 ПО
// Э2313
// COMMENT-SOURCE proces.be:1066 прочитать первое слово буфера
// COMMENT-SOURCE proces.be:1067 восстановить режим
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336600600
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST proces.lst:1139 N_GEN 1073 КОМАНДА 07 012 1156 11156 НТЖ
// ШИФ
// GENERATED/FROM-LST proces.lst:1140 N_GEN 1074 КОМАНДА 15 24 00022 УИА 18(М15)
// COMMENT-SOURCE proces.be:1068 если 0 – к Э2313
// COMMENT-SOURCE proces.be:1069 сравнить с сохранённым шифром
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412115666400022
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST proces.lst:1141 N_GEN 1075 КОМАНДА 07 27 00676 10676 ПЕ
// АОШ1
// COMMENT-SOURCE proces.be:1070 код ошибки 18 (не от той задачи)
// COMMENT-SOURCE proces.be:1071 если не совпал – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670067602200000
    emit_word(W_0383, f);
    // === SECTION: Э2313 ===
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST proces.lst:1143 N_GEN 1076 КОМАНДА 00 24 02000 Э2313 УИА
// ’2000’
// GENERATED/FROM-LST proces.lst:1144 N_GEN 1077 КОМАНДА 06 010 0001 СЧ 1(М6)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200030100001
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST proces.lst:1145 N_GEN 1078 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1146 N_GEN 1079 КОМАНДА 07 000 1753 11753 ЗП Р2
// COMMENT-SOURCE proces.be:1073 прочитать второе слово (порт/канал)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334001753
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST proces.lst:1147 N_GEN 1080 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST proces.lst:1148 N_GEN 1081 КОМАНДА 15 24 00023 УИА 19(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE proces.be:1075 сохранить в Р2
// COMMENT-SOURCE proces.be:1076 оставить младшие 8 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054666400023
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST proces.lst:1149 N_GEN 1082 КОМАНДА 07 26 00605 10605 ПО
// Э2314
// GENERATED/FROM-LST proces.lst:1150 N_GEN 1083 КОМАНДА 07 012 1155 11155 НТЖ
// ПОРТО
// COMMENT-SOURCE proces.be:1077 код ошибки 19 (не тот порт)
// COMMENT-SOURCE proces.be:1078 если 0 – к Э2314
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660060534121155
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST proces.lst:1151 N_GEN 1084 КОМАНДА 07 27 00676 10676 ПЕ
// АОШ1
// COMMENT-SOURCE proces.be:1079 сравнить с ожидаемым портом
// COMMENT-SOURCE proces.be:1080 если не совпал – ошибка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670067602200000
    emit_word(W_0388, f);
    // === SECTION: Э2314 ===
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST proces.lst:1153 N_GEN 1085 КОМАНДА 07 010 1753 11753 Э2314
// СЧ Р2
// GENERATED/FROM-LST proces.lst:1154 N_GEN 1086 КОМАНДА 00 036 0120 СДА 64+16
// COMMENT-SOURCE proces.be:1081 загрузить Р2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175300360120
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST proces.lst:1155 N_GEN 1087 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST proces.lst:1156 N_GEN 1088 КОМАНДА 07 26 00611 10611 ПО
// Э23140
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE proces.be:1082 выделить номер канала отправителя
// COMMENT-SOURCE proces.be:1083 оставить 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017236600611
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST proces.lst:1157 N_GEN 1089 КОМАНДА 07 000 0045 10045 ЗП СМ
// GENERATED/FROM-LST proces.lst:1158 N_GEN 1090 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE proces.be:1084 если 0 – к Э23140
// COMMENT-SOURCE proces.be:1085 сохранить номер канала
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004500420001
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST proces.lst:1159 N_GEN 1091 КОМАНДА 07 012 0045 10045 НТЖ
// СМ
// GENERATED/FROM-LST proces.lst:1160 N_GEN 1092 КОМАНДА 07 27 00676 10676 ПЕ
// АОШ1
// COMMENT-SOURCE proces.be:1086 загрузить номер текущей задачи
// COMMENT-SOURCE proces.be:1087 сравнить с каналом отправителя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412004536700676
    emit_word(W_0392, f);
    // === SECTION: Э23140 ===
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST proces.lst:1161 N_GEN 1093 КОМАНДА 10 010 0102 Э23140 СЧ
// Е48-1(М10)
// GENERATED/FROM-LST proces.lst:1162 N_GEN 1094 КОМАНДА 07 000 1770 11770 ЗП
// АН+1
// COMMENT-SOURCE proces.be:1088 если не совпал – ошибка
// COMMENT-SOURCE proces.be:1089 маска получателя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010010234001770
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST proces.lst:1163 N_GEN 1095 КОМАНДА 07 010 1754 11754 СЧ Р3
// GENERATED/FROM-LST proces.lst:1164 N_GEN 1096 КОМАНДА 00 011 0133  И     Е24
// COMMENT-SOURCE proces.be:1090 сохранить
// COMMENT-SOURCE proces.be:1091 загрузить Р3 (поле флагов)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175400110133
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST proces.lst:1165 N_GEN 1097 КОМАНДА 07 27 00616 10616 ПЕ НЕ
// GENERATED/FROM-LST proces.lst:1166 N_GEN 1098 КОМАНДА 07 010 1770 11770 СЧ
// АН+1
// COMMENT-SOURCE proces.be:1092 проверить бит Е24
// COMMENT-SOURCE proces.be:1093 если установлен – к НЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670061634101770
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST proces.lst:1167 N_GEN 1099 КОМАНДА 04 044 0014 УИИ М14(М4)
// GENERATED/FROM-LST proces.lst:1168 N_GEN 1100 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:1094 иначе загрузить маску
// COMMENT-SOURCE proces.be:1095 М14 := адрес порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044001402402000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST proces.lst:1169 N_GEN 1101 КОМАНДА 04 015 0001 ИЛИ 1(М4)
// GENERATED/FROM-LST proces.lst:1170 N_GEN 1102 КОМАНДА 04 000 0001 ЗП 1(М4)
// COMMENT-SOURCE proces.be:1097 прочитать флаги порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2015000120000001
    emit_word(W_0397, f);
    // === SECTION: НЕ ===
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST proces.lst:1171 N_GEN 1103 КОМАНДА 00 24 00003 НЕ УИА 3
// GENERATED/FROM-LST proces.lst:1172 N_GEN 1104 КОМАНДА 07 010 1156 11156 СЧ
// ШИФ
// COMMENT-SOURCE proces.be:1098 закрыть приём
// COMMENT-SOURCE proces.be:1099 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334101156
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST proces.lst:1173 N_GEN 1105 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST proces.lst:1174 N_GEN 1106 КОМАНДА 06 000 0000  ЗП    (М6)
// COMMENT-SOURCE proces.be:1100 загрузить сохранённый шифр
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200030000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST proces.lst:1175 N_GEN 1107 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1176 N_GEN 1108 КОМАНДА 07 010 1163 11163 СЧ LS
// COMMENT-SOURCE proces.be:1102 записать в буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334101163
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST proces.lst:1177 N_GEN 1109 КОМАНДА 00 036 0034 СДА 64-36
// GENERATED/FROM-LST proces.lst:1178 N_GEN 1110 КОМАНДА 07 000 1753 11753 ЗП Р2
// COMMENT-SOURCE proces.be:1104 загрузить размер сообщения
// COMMENT-SOURCE proces.be:1105 сдвинуть для упаковки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003434001753
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST proces.lst:1179 N_GEN 1111 КОМАНДА 07 010 0043 10043 СЧ R2
// GENERATED/FROM-LST proces.lst:1180 N_GEN 1112 КОМАНДА 00 036 0060 СДА 64-16
// COMMENT-SOURCE proces.be:1106 сохранить
// COMMENT-SOURCE proces.be:1107 загрузить номер канала отправителя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004300360060
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST proces.lst:1181 N_GEN 1113 КОМАНДА 07 015 1155 11155 ИЛИ
// ПОРТО
// GENERATED/FROM-LST proces.lst:1182 N_GEN 1114 КОМАНДА 07 015 1753 11753 ИЛИ
// Р2
// COMMENT-SOURCE proces.be:1108 сдвинуть
// COMMENT-SOURCE proces.be:1109 добавить номер порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415115534151753
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST proces.lst:1183 N_GEN 1115 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST proces.lst:1186 N_GEN 1116 КОМАНДА 06 000 0001 ЗП 1(М6)
// COMMENT-SOURCE proces.be:1110 добавить размер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200030000001
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST proces.lst:1187 N_GEN 1117 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1188 N_GEN 1118 КОМАНДА 07 010 1163 11163 СЧ LS
// COMMENT-SOURCE proces.be:1112 записать в буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334101163
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST proces.lst:1189 N_GEN 1119 КОМАНДА 07 26 00674 10674 ПО
// Э23В
// GENERATED/FROM-LST proces.lst:1190 N_GEN 1120 КОМАНДА 00 012 0000 НТЖ П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 20000
// COMMENT-SOURCE proces.be:1114 загрузить размер
// COMMENT-SOURCE proces.be:1115 если 0 – к Э23В (ничего не копировать)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660067400120166
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST proces.lst:1191 N_GEN 1121 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST proces.lst:1192 N_GEN 1122 КОМАНДА 05 25 00001 СЛИА 1(М5)
// COMMENT-SOURCE proces.be:1116 инвертировать
// COMMENT-SOURCE proces.be:1117 М5 := счётчик цикла
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000526500001
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST proces.lst:1193 N_GEN 1123 КОМАНДА 07 010 1764 11764 СЧ
// Н+1
// GENERATED/FROM-LST proces.lst:1194 N_GEN 1124 КОМАНДА 00 011 0127  И     Е28
// COMMENT-SOURCE proces.be:1118 +1
// COMMENT-SOURCE proces.be:1119 загрузить первый элемент Н
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176400110127
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST proces.lst:1195 N_GEN 1125 КОМАНДА 07 26 00633 10633 ПО У
// GENERATED/FROM-LST proces.lst:1196 N_GEN 1126 КОМАНДА 07 010 1766 11766 СЧ
// Н+3
// COMMENT-SOURCE proces.be:1120 проверить бит Е28
// COMMENT-SOURCE proces.be:1121 если 0 – к У
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660063334101766
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST proces.lst:1197 N_GEN 1127 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST proces.lst:1198 N_GEN 1128 КОМАНДА 07 30 00634 10634 ПБ Й
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE proces.be:1122 иначе загрузить Н+3
// COMMENT-SOURCE proces.be:1123 оставить адрес
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016637000634
    emit_word(W_0410, f);
    // === SECTION: У ===
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST proces.lst:1199 N_GEN 1129 КОМАНДА 07 010 1161 11161 У СЧ
// ММ6
// GENERATED/FROM-LST proces.lst:1200 N_GEN 1130 КОМАНДА 00 013 0161  СЛЦ   Е2
// COMMENT-SOURCE proces.be:1124 перейти
// COMMENT-SOURCE proces.be:1125 загрузить ММ6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116100130161
    emit_word(W_0411, f);
    // === SECTION: Й ===
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST proces.lst:1201 N_GEN 1131 КОМАНДА 07 013 1771 11771 Й СЛЦ
// АН+2
// GENERATED/FROM-LST proces.lst:1202 N_GEN 1132 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE proces.be:1126 добавить 2
// COMMENT-SOURCE proces.be:1127 добавить адрес отправителя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3413177100400011
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST proces.lst:1203 N_GEN 1133 КОМАНДА 07 010 1763 11763 СЧ Н
// GENERATED/FROM-LST proces.lst:1204 N_GEN 1134 КОМАНДА 00 011 0127  И     Е28
// COMMENT-SOURCE proces.be:1128 М11 := источник
// COMMENT-SOURCE proces.be:1129 загрузить Н
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176300110127
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST proces.lst:1205 N_GEN 1135 КОМАНДА 07 26 00640 10640 ПО Z
// GENERATED/FROM-LST proces.lst:1206 N_GEN 1136 КОМАНДА 07 23 01765 11765 МОД
// Н+2
// COMMENT-SOURCE proces.be:1130 проверить бит
// COMMENT-SOURCE proces.be:1131 если 0 – к Z
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660064036301765
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST proces.lst:1207 N_GEN 1137 КОМАНДА 10 24 00000 УИА (М10)
// GENERATED/FROM-LST proces.lst:1208 N_GEN 1138 КОМАНДА 07 30 00641 10641 ПБ ZZ
// COMMENT-SOURCE proces.be:1132 адрес назначения
// COMMENT-SOURCE proces.be:1133 М10 := адрес
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000037000641
    emit_word(W_0415, f);
    // === SECTION: Z ===
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST proces.lst:1209 N_GEN 1139 КОМАНДА 06 044 0010 Z УИИ
// М10(М6)
// GENERATED/FROM-LST proces.lst:1210 N_GEN 1140 КОМАНДА 10 25 00002 СЛИА 2(М10)
// COMMENT-SOURCE proces.be:1134 перейти
// COMMENT-SOURCE proces.be:1135 М10 := адрес буфера получателя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001042500002
    emit_word(W_0416, f);
    // === SECTION: ZZ ===
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST proces.lst:1211 N_GEN 1141 КОМАНДА 07 23 00046 10046 ZZ
// МОД РАБ
// GENERATED/FROM-LST proces.lst:1212 N_GEN 1142 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE proces.be:1136 +2
// COMMENT-SOURCE proces.be:1137 адрес смещения отправителя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630004622400000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST proces.lst:1213 N_GEN 1143 КОМАНДА 04 045 0010 СЛИ М10(М4)
// GENERATED/FROM-LST proces.lst:1214 N_GEN 1144 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE proces.be:1138 М4 := база отправителя
// COMMENT-SOURCE proces.be:1139 сложить с адресом назначения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2045001000420011
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST proces.lst:1215 N_GEN 1145 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST proces.lst:1216 N_GEN 1146 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE proces.be:1140 загрузить источник
// COMMENT-SOURCE proces.be:1141 выделить номер листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011200400004
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST proces.lst:1217 N_GEN 1147 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST proces.lst:1218 N_GEN 1148 КОМАНДА 00 036 0112 СДА 64+10
// COMMENT-SOURCE proces.be:1142 сохранить
// COMMENT-SOURCE proces.be:1143 загрузить назначение
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001000360112
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST proces.lst:1219 N_GEN 1149 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST proces.lst:1220 N_GEN 1150 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE proces.be:1144 выделить номер листа
// COMMENT-SOURCE proces.be:1145 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000300100000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST proces.lst:1221 N_GEN 1151 КОМАНДА 07 000 1753 11753 ЗП Р2
// GENERATED/FROM-LST proces.lst:1222 N_GEN 1152 КОМАНДА 07 22 00732 10732 МОДА
// СМЕНА
// COMMENT-SOURCE proces.be:1146 очистить сумматор
// COMMENT-SOURCE proces.be:1147 сбросить счётчик
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175336200732
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST proces.lst:1224 N_GEN 1153 КОМАНДА 13 31 00000 ПВ (М13)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000057100000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST proces.lst:1225 N_GEN 1154 КОМАНДА 07 22 00735 10735 МОДА
// СМЕН
// GENERATED/FROM-LST proces.lst:1226 N_GEN 1155 КОМАНДА 13 31 00000 ПВ (М13)
// COMMENT-SOURCE proces.be:1148 вызов процедуры смены листа
// COMMENT-SOURCE proces.be:1150 вызов второй процедуры
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620073557100000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST proces.lst:1227 N_GEN 1156 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST proces.lst:1228 N_GEN 1157 КОМАНДА 07 000 1753 11753 ЗП Р2
// COMMENT-SOURCE proces.be:1152 установить признак
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234001753
    emit_word(W_0425, f);
    // === SECTION: ПЕСО ===
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST proces.lst:1229 N_GEN 1158 КОМАНДА 00 24 02000 ПЕСО УИА
// 1024
// GENERATED/FROM-LST proces.lst:1230 N_GEN 1159 КОМАНДА 00 002 0101  РЕГ   65
// COMMENT-SOURCE proces.be:1154 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200000020101
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST proces.lst:1231 N_GEN 1160 КОМАНДА 11 010 0000 СЧ (М11)
// GENERATED/FROM-LST proces.lst:1232 N_GEN 1161 КОМАНДА 10 000 0000 ЗП (М10)
// COMMENT-SOURCE proces.be:1155 чтение регистра
// COMMENT-SOURCE proces.be:1156 прочитать слово из источника
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410000040000000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST proces.lst:1233 N_GEN 1162 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1234 N_GEN 1163 КОМАНДА 10 25 00001 СЛИА 1(М10)
// COMMENT-SOURCE proces.be:1157 записать в назначение
// COMMENT-SOURCE proces.be:1158 восстановить режим
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000342500001
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST proces.lst:1235 N_GEN 1164 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST proces.lst:1236 N_GEN 1165 КОМАНДА 00 011 0000 И П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE proces.be:1159 следующий адрес назначения
// COMMENT-SOURCE proces.be:1160 загрузить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001000110231
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST proces.lst:1237 N_GEN 1166 КОМАНДА 07 27 00660 10660 ПЕ
// Э2315
// GENERATED/FROM-LST proces.lst:1238 N_GEN 1167 КОМАНДА 03 25 00001 СЛИА 1(М3)
// COMMENT-SOURCE proces.be:1161 проверить выход за границу
// COMMENT-SOURCE proces.be:1162 если не вышел – к Э2315
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670066016500001
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST proces.lst:1239 N_GEN 1168 КОМАНДА 07 22 00735 10735 МОДА
// СМЕН
// GENERATED/FROM-LST proces.lst:1240 N_GEN 1169 КОМАНДА 13 31 00000 ПВ (М13)
// COMMENT-SOURCE proces.be:1163 увеличить номер листа
// COMMENT-SOURCE proces.be:1164 вызвать смену листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620073557100000
    emit_word(W_0431, f);
    // === SECTION: Э2315 ===
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST proces.lst:1241 N_GEN 1170 КОМАНДА 11 25 00001 Э2315 СЛИА
// 1(М11)
// GENERATED/FROM-LST proces.lst:1242 N_GEN 1171 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE proces.be:1166 следующий источник
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000100420011
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST proces.lst:1243 N_GEN 1172 КОМАНДА 00 011 0000 И П1777
// GENERATED/FROM-LST proces.lst:1244 N_GEN 1173 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE proces.be:1167 загрузить
// COMMENT-SOURCE proces.be:1168 проверить границу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023126500001
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST proces.lst:1245 N_GEN 1174 КОМАНДА 07 27 00664 10664 ПЕ
// Э2316
// GENERATED/FROM-LST proces.lst:1246 N_GEN 1175 КОМАНДА 04 25 00001 СЛИА 1(М4)
// COMMENT-SOURCE proces.be:1169 увеличить счётчик
// COMMENT-SOURCE proces.be:1170 если не конец – к Э2316
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670066422500001
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST proces.lst:1247 N_GEN 1176 КОМАНДА 07 22 00732 10732 МОДА
// СМЕНА
// GENERATED/FROM-LST proces.lst:1248 N_GEN 1177 КОМАНДА 13 31 00000 ПВ (М13)
// COMMENT-SOURCE proces.be:1171 увеличить номер листа источника
// COMMENT-SOURCE proces.be:1172 вызвать смену
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620073257100000
    emit_word(W_0435, f);
    // === SECTION: Э2316 ===
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST proces.lst:1251 N_GEN 1178 КОМАНДА 07 22 00652 10652 Э2316
// МОДА ПЕСО
// GENERATED/FROM-LST proces.lst:1252 N_GEN 1179 КОМАНДА 05 35 00000  ПИНО  (М5)
// COMMENT-SOURCE proces.be:1174 цикл копирования
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620065227500000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST proces.lst:1253 N_GEN 1180 КОМАНДА 07 22 00674 10674 МОДА
// Э23В
// GENERATED/FROM-LST proces.lst:1254 N_GEN 1181 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE proces.be:1175 если счётчик не 0 – продолжить
// COMMENT-SOURCE proces.be:1176 адрес завершения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620067426400000
    emit_word(W_0437, f);
    // === SECTION: ОСВОБ1 ===
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST proces.lst:1255 N_GEN 1182 КОМАНДА 02 044 0017 ОСВОБ1 УИИ
// М17(М2)
// GENERATED/FROM-LST proces.lst:1256 N_GEN 1183 КОМАНДА 00 042 0003  СЧИ   М3
// COMMENT-SOURCE proces.be:1177 М5 := 0
// COMMENT-SOURCE proces.be:1178 М17 := адрес ИПЗ получателя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001700420003
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST proces.lst:1257 N_GEN 1184 КОМАНДА 07 22 00672 10672 МОДА
// ОСВОБ
// GENERATED/FROM-LST proces.lst:1258 N_GEN 1185 КОМАНДА 13 31 00000 ПВ (М13)
// COMMENT-SOURCE proces.be:1179 загрузить номер листа назначения
// COMMENT-SOURCE proces.be:1180 вызов освобождения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620067257100000
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST proces.lst:1259 N_GEN 1186 КОМАНДА 05 044 0013 УИИ М13(М5)
// GENERATED/FROM-LST proces.lst:1260 N_GEN 1187 КОМАНДА 07 23 01157 11157 МОД
// ММ2
// COMMENT-SOURCE proces.be:1182 М13 := счётчик
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2444001336301157
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST proces.lst:1261 N_GEN 1188 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST proces.lst:1262 N_GEN 1189 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE proces.be:1183 модификация
// COMMENT-SOURCE proces.be:1184 восстановить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000000420004
    emit_word(W_0441, f);
    // === SECTION: ОСВОБ ===
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST proces.lst:1263 N_GEN 1190 КОМАНДА 00 012 0000 ОСВОБ НТЖ
// П37
// GENERATED/FROM-LST proces.lst:1264 N_GEN 1191 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE proces.be:1185 загрузить номер листа источника
// COMMENT-SOURCE proces.be:1186 инвертировать
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400016
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST proces.lst:1265 N_GEN 1192 КОМАНДА 16 25 77777 СЛИА
// -1(М16)
// GENERATED/FROM-LST proces.lst:1266 N_GEN 1193 КОМАНДА 07 30 00766 10766 ПБ
// ОСВОБЛ
// COMMENT-SOURCE proces.be:1187 сохранить
// COMMENT-SOURCE proces.be:1188 -1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777737000766
    emit_word(W_0443, f);
    // === SECTION: Э23В ===
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST proces.lst:1271 N_GEN 1198 КОМАНДА 15 24 00000 Э23В УИА
// (М15)
// GENERATED/FROM-LST proces.lst:1272 N_GEN 1199 КОМАНДА 07 30 00703 10703 ПБ В2
// COMMENT-SOURCE proces.be:1189 перейти к освобождению
// COMMENT-SOURCE proces.be:1192 Э23В – ЗАВЕРШЕНИЕ ПЕРЕДАЧИ СООБЩЕНИЯ. *
// COMMENT-SOURCE proces.be:1194 сбросить М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000037000703
    emit_word(W_0444, f);
    // === SECTION: АОШ ===
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST proces.lst:1278 N_GEN 1205 КОМАНДА 07 22 00712 10712 АОШ
// МОДА ВЫХОШ1
// GENERATED/FROM-LST proces.lst:1279 N_GEN 1206 КОМАНДА 12 35 00000 ПИНО (М12)
// COMMENT-SOURCE proces.be:1195 перейти к завершению
// COMMENT-SOURCE proces.be:1197 АОШ – ОБРАБОТКА ОШИБКИ ПОРТА.                 *
// COMMENT-SOURCE proces.be:1198 Если работаем с отправителем (М12≠0),
// переходим*
// COMMENT-SOURCE proces.be:1199 к ВЫХОШ1; иначе к АОШ1 (ошибка при приёме). *
// COMMENT-SOURCE proces.be:1201 адрес обработчика выхода
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620071253500000
    emit_word(W_0445, f);
    // === SECTION: АОШ1 ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST proces.lst:1280 N_GEN 1207 КОМАНДА 01 010 0102 АОШ1 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:1281 N_GEN 1208 КОМАНДА 00 036 0041 СДА 64-31
// COMMENT-SOURCE proces.be:1202 если М12≠0 – к ВЫХОШ1
// COMMENT-SOURCE proces.be:1203 маска текущей задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410010200360041
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST proces.lst:1282 N_GEN 1209 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST proces.lst:1283 N_GEN 1210 КОМАНДА 05 015 0000  ИЛИ   (М5)
// COMMENT-SOURCE proces.be:1204 сдвиг для установки признака
// COMMENT-SOURCE proces.be:1205 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200024150000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST proces.lst:1284 N_GEN 1211 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST proces.lst:1285 N_GEN 1212 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1206 добавить к слову порта
// COMMENT-SOURCE proces.be:1207 записать признак запроса
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400000002400003
    emit_word(W_0448, f);
    // === SECTION: ОШ ===
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST proces.lst:1292 N_GEN 1219 КОМАНДА 07 22 00703 10703 ОШ
// МОДА В2
// GENERATED/FROM-LST proces.lst:1293 N_GEN 1220 КОМАНДА 12 35 00000 ПИНО (М12)
// COMMENT-SOURCE proces.be:1208 восстановить режим
// COMMENT-SOURCE proces.be:1211 ОШ – ОБРАБОТКА ОШИБКИ ПЕРЕДАЧИ/ПРИЁМА. *
// COMMENT-SOURCE proces.be:1212 Если работаем с получателем (М12=0), добавляем
// *
// COMMENT-SOURCE proces.be:1213 код ошибки в М15 и переходим к В2. *
// COMMENT-SOURCE proces.be:1215 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620070353500000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST proces.lst:1294 N_GEN 1221 КОМАНДА 15 25 00100 СЛИА
// ’100’(М15)
// COMMENT-SOURCE proces.be:1216 если М12≠0 – к В2
// COMMENT-SOURCE proces.be:1217 добавить 100₈ к коду ошибки
// COMMENT-SOURCE proces.be:1220 В2 – ПРОДОЛЖЕНИЕ ОБРАБОТКИ ПОСЛЕ ОШИБКИ. *
// COMMENT-SOURCE proces.be:1221 Восстанавливает контекст, при необходимости *
// COMMENT-SOURCE proces.be:1222 отправляет событие получателю.                *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650010002200000
    emit_word(W_0450, f);
    // === SECTION: В2 ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST proces.lst:1302 N_GEN 1228 КОМАНДА 07 22 00707 10707 В2
// МОДА В3И
// GENERATED/FROM-LST proces.lst:1303 N_GEN 1229 КОМАНДА 15 35 00000 ПИНО (М15)
// COMMENT-SOURCE proces.be:1224 адрес продолжения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620070767500000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST proces.lst:1304 N_GEN 1230 КОМАНДА 07 010 1754 11754 СЧ Р3
// GENERATED/FROM-LST proces.lst:1305 N_GEN 1231 КОМАНДА 00 011 0133  И     Е24
// COMMENT-SOURCE proces.be:1225 если М15≠0 – к В3И
// COMMENT-SOURCE proces.be:1226 загрузить Р3 (флаги)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175400110133
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST proces.lst:1306 N_GEN 1232 КОМАНДА 07 27 00711 10711 ПЕ В3
// GENERATED/FROM-LST proces.lst:1307 N_GEN 1233 КОМАНДА 07 010 1752 11752 СЧ Р1
// COMMENT-SOURCE proces.be:1227 проверить бит Е24
// COMMENT-SOURCE proces.be:1228 если установлен – к В3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670071134101752
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST proces.lst:1308 N_GEN 1234 КОМАНДА 00 015 0126  ИЛИ   Е29
// GENERATED/FROM-LST proces.lst:1309 N_GEN 1235 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16) , АКТИВИРОВАТЬ ПОЛУЧАТЕЛЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE proces.be:1229 загрузить R1 (номер получателя)
// COMMENT-SOURCE proces.be:1230 добавить бит Е29
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012673104715
    emit_word(W_0454, f);
    // === SECTION: В3И ===
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST proces.lst:1316 N_GEN 1240 КОМАНДА 00 042 0015 В3И СЧИ М15
// GENERATED/FROM-LST proces.lst:1317 N_GEN 1241 КОМАНДА 07 26 00711 10711 ПО В3
// COMMENT-SOURCE proces.be:1231 активировать получателя
// COMMENT-SOURCE proces.be:1234 В3И – ЗАВЕРШЕНИЕ ОБРАБОТКИ. *
// COMMENT-SOURCE proces.be:1236 загрузить код ошибки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001536600711
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST proces.lst:1318 N_GEN 1242 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST proces.lst:1319 N_GEN 1243 КОМАНДА 07 26 00712 10712 ПО
// ВЫХОШ1
// COMMENT-SOURCE proces.be:1237 если 0 – к В3
// COMMENT-SOURCE proces.be:1238 проверить бит 7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015436600712
    emit_word(W_0456, f);
    // === SECTION: В3 ===
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST proces.lst:1320 N_GEN 1244 КОМАНДА 07 23 01157 11157 В3
// МОД ММ2
// GENERATED/FROM-LST proces.lst:1321 N_GEN 1245 КОМАНДА 02 24 00000  УИА   (М2)
// COMMENT-SOURCE proces.be:1239 если нет – к ВЫХОШ1
// COMMENT-SOURCE proces.be:1240 восстановить М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630115712400000
    emit_word(W_0457, f);
    // === SECTION: ВЫХОШ1 ===
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST proces.lst:1326 N_GEN 1250 КОМАНДА 07 010 0047 10047
// ВЫХОШ1 СЧ R1
// GENERATED/FROM-LST proces.lst:1327 N_GEN 1251 КОМАНДА 07 26 00715 10715 ПО
// ВЫХОШ2
// COMMENT-SOURCE proces.be:1244 ВЫХОШ1 – ВОССТАНОВЛЕНИЕ РЕГИСТРОВ. *
// COMMENT-SOURCE proces.be:1246 загрузить сохранённый номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004736600715
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST proces.lst:1328 N_GEN 1252 КОМАНДА 07 23 00043 10043 МОД
// R2
// GENERATED/FROM-LST proces.lst:1329 N_GEN 1253 КОМАНДА 01 24 00000  УИА   (М1)
// COMMENT-SOURCE proces.be:1247 если 0 – к ВЫХОШ2
// COMMENT-SOURCE proces.be:1248 восстановить М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630004306400000
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST proces.lst:1330 N_GEN 1254 КОМАНДА 07 23 01767 11767 МОД
// АН
// GENERATED/FROM-LST proces.lst:1331 N_GEN 1255 КОМАНДА 02 24 00000  УИА   (М2)
// COMMENT-SOURCE proces.be:1250 восстановить М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630176712400000
    emit_word(W_0460, f);
    // === SECTION: ВЫХОШ2 ===
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST proces.lst:1336 N_GEN 1260 КОМАНДА 00 042 0015 ВЫХОШ2 СЧИ
// М15
// GENERATED/FROM-LST proces.lst:1337 N_GEN 1261 КОМАНДА 07 000 1767 11767 ЗП АН
// COMMENT-SOURCE proces.be:1254 ВЫХОШ2 – ЗАВЕРШЕНИЕ РАБОТЫ С ПОРТОМ. *
// COMMENT-SOURCE proces.be:1256 загрузить код ошибки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001534001767
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST proces.lst:1338 N_GEN 1262 КОМАНДА 07 015 1761 11761 ИЛИ
// ОК
// GENERATED/FROM-LST proces.lst:1339 N_GEN 1263 КОМАНДА 07 000 1761 11761 ЗП ОК
// COMMENT-SOURCE proces.be:1257 сохранить в АН
// COMMENT-SOURCE proces.be:1258 добавить к общей шкале
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415176134001761
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST proces.lst:1340 N_GEN 1264 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST proces.lst:1341 N_GEN 1265 КОМАНДА 00 011 0103  И     Е48
// COMMENT-SOURCE proces.be:1260 загрузить первое слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000110103
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST proces.lst:1342 N_GEN 1266 КОМАНДА 07 26 00731 10731 ПО ХХ
// GENERATED/FROM-LST proces.lst:1343 N_GEN 1267 КОМАНДА 01 044 0017 УИИ М17(М1)
// COMMENT-SOURCE proces.be:1261 проверить бит Е48
// COMMENT-SOURCE proces.be:1262 если 0 – к ХХ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660073104440017
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST proces.lst:1345 N_GEN 1268 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧЕНИЕ ЗАЩИТЫ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST proces.lst:1346 N_GEN 1269 КОМАНДА 02 23 00000  МОД   (М2)
// GENERATED/FROM-LST proces.lst:1347 N_GEN 1270 КОМАНДА 15 24 00000 УИА (М15)
// COMMENT-SOURCE proces.be:1263 М17 := номер задачи
// COMMENT-SOURCE proces.be:1264 переключение защиты
// COMMENT-SOURCE proces.be:1265 адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1230000066400000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST proces.lst:1348 N_GEN 1271 КОМАНДА 07 010 1767 11767 СЧ АН
// GENERATED/FROM-LST proces.lst:1349 N_GEN 1272 КОМАНДА 00 24 00000  УИА   0
// COMMENT-SOURCE proces.be:1266 М15 := адрес ИПЗ
// COMMENT-SOURCE proces.be:1267 загрузить АН
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176702400000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST proces.lst:1350 N_GEN 1273 КОМАНДА 15 000 0000 ЗП (М15)
// GENERATED/FROM-LST proces.lst:1351 N_GEN 1274 КОМАНДА 15 010 0001 СЧ 1(М15)
// COMMENT-SOURCE proces.be:1268 обнулить
// COMMENT-SOURCE proces.be:1269 записать
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000064100001
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST proces.lst:1352 N_GEN 1275 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1353 N_GEN 1276 КОМАНДА 07 26 00731 10731 ПО ХХ
// COMMENT-SOURCE proces.be:1270 загрузить следующее
// COMMENT-SOURCE proces.be:1271 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336600731
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST proces.lst:1354 N_GEN 1277 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST proces.lst:1355 N_GEN 1278 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE proces.be:1272 если 0 – к ХХ
// COMMENT-SOURCE proces.be:1273 увеличить счётчик
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000130162
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST proces.lst:1356 N_GEN 1279 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST proces.lst:1357 N_GEN 1280 КОМАНДА 07 010 0047 10047 СЧ R1
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000034100047
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST proces.lst:1358 N_GEN 1281 КОМАНДА 07 26 00446 10446 ПО ЭШ
// GENERATED/FROM-LST proces.lst:1359 N_GEN 1282 КОМАНДА 07 30 01000 11000 ПБ П
// COMMENT-SOURCE proces.be:1276 загрузить R1
// COMMENT-SOURCE proces.be:1277 если 0 – к ЭШ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660044637001000
    emit_word(W_0472, f);
    // === SECTION: ХХ ===
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST proces.lst:1364 N_GEN 1287 КОМАНДА 07 010 1761 11761 ХХ СЧ
// ОК
// GENERATED/FROM-LST proces.lst:1365 N_GEN 1288 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:1278 иначе к П
// COMMENT-SOURCE proces.be:1281 ХХ – ОБЩИЙ ВЫХОД ИЗ ОБРАБОТКИ ПОРТОВ. *
// COMMENT-SOURCE proces.be:1283 загрузить общий код
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176137001433
    emit_word(W_0473, f);
    // === SECTION: СМЕНА ===
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST proces.lst:1376 N_GEN 1299 КОМАНДА 12 24 00001 СМЕНА УИА
// 1(М12)
// GENERATED/FROM-LST proces.lst:1377 N_GEN 1300 КОМАНДА 07 23 01157 11157 МОД
// ММ2
// COMMENT-SOURCE proces.be:1284 выход из экстракода
// COMMENT-SOURCE proces.be:1286 СМЕНА – ПЕРЕКЛЮЧЕНИЕ ЛИСТА ПРИ ОБМЕНЕ
// СООБЩЕНИЯМИ*
// COMMENT-SOURCE proces.be:1287 Вход: М12 – направление (1 – отправитель, *
// COMMENT-SOURCE proces.be:1288 0 – получатель);                        *
// COMMENT-SOURCE proces.be:1289 М2 – адрес ИПЗ текущей задачи;            *
// COMMENT-SOURCE proces.be:1290 М13 – адрес возврата;                     *
// COMMENT-SOURCE proces.be:1291 М17 – дополнительный параметр.            *
// COMMENT-SOURCE proces.be:1292 Настраивает приписку для копирования данных *
// COMMENT-SOURCE proces.be:1293 между листами отправителя и получателя. *
// COMMENT-SOURCE proces.be:1295 М12 := 1 (для отправителя)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000136301157
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST proces.lst:1378 N_GEN 1301 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST proces.lst:1381 N_GEN 1302 КОМАНДА 07 23 00043 10043 МОД
// R2
// COMMENT-SOURCE proces.be:1296 восстановить М6
// COMMENT-SOURCE proces.be:1297 М6 := сохранённый адрес
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000036300043
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST proces.lst:1382 N_GEN 1303 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST proces.lst:1383 N_GEN 1304 КОМАНДА 07 30 00737 10737 ПБ
// СМЕНН
// COMMENT-SOURCE proces.be:1298 восстановить М17
// COMMENT-SOURCE proces.be:1299 М17 := сохранённый номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000037000737
    emit_word(W_0476, f);
    // === SECTION: СМЕН ===
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST proces.lst:1385 N_GEN 1306 КОМАНДА 12 24 00000 СМЕН УИА
// (М12)
// GENERATED/FROM-LST proces.lst:1386 N_GEN 1307 КОМАНДА 02 044 0006 УИИ М6(М2)
// COMMENT-SOURCE proces.be:1300 перейти к общему коду
// COMMENT-SOURCE proces.be:1302 М12 := 0 (для получателя)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000010440006
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST proces.lst:1387 N_GEN 1308 КОМАНДА 07 23 01752 11752 МОД
// Р1
// GENERATED/FROM-LST proces.lst:1388 N_GEN 1309 КОМАНДА 17 24 00000 УИА (М17)
// COMMENT-SOURCE proces.be:1303 М6 := адрес ИПЗ (текущий)
// COMMENT-SOURCE proces.be:1304 восстановить М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630175276400000
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST proces.lst:1397 N_GEN 1317 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧЕНИЕ ЗАЩИТЫ И ПРИПИСКИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE proces.be:1305 М17 := номер задачи получателя
// COMMENT-SOURCE proces.be:1308 СМЕНН – ОБЩИЙ КОД СМЕНЫ ЛИСТА. *
// COMMENT-SOURCE proces.be:1309 Сохраняет текущую приписку, вызывает ЗАНПРП *
// COMMENT-SOURCE proces.be:1310 для переключения на нужную задачу. *
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST proces.lst:1398 N_GEN 1318 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1399 N_GEN 1319 КОМАНДА 12 042 0003 СЧИ М3(М12)
// COMMENT-SOURCE proces.be:1312 метка
// COMMENT-SOURCE proces.be:1313 переключение защиты и приписки
// COMMENT-SOURCE proces.be:1314 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000350420003
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST proces.lst:1400 N_GEN 1320 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST proces.lst:1401 N_GEN 1321 КОМАНДА 06 044 0017 УИИ М17(М6)
// COMMENT-SOURCE proces.be:1315 загрузить номер листа (М3 или М4)
// COMMENT-SOURCE proces.be:1316 выделить старшую часть
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006630440017
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST proces.lst:1402 N_GEN 1322 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST proces.lst:1403 N_GEN 1323 КОМАНДА 07 22 00771 10771 МОДА
// СМНОШ
// COMMENT-SOURCE proces.be:1317 М17 := адрес ИПЗ задачи
// COMMENT-SOURCE proces.be:1318 М16 := номер листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001636200771
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST proces.lst:1404 N_GEN 1324 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST proces.lst:1405 N_GEN 1325 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE proces.be:1319 адрес обработчика ошибок
// COMMENT-SOURCE proces.be:1320 М15 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST proces.lst:1407 N_GEN 1326 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ПРОВЕРИТЬ ДОСТУП К ЛИСТУ
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST proces.lst:1408 N_GEN 1327 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST proces.lst:1409 N_GEN 1328 КОМАНДА 16 010 0015 СЧ 13(М16)
// COMMENT-SOURCE proces.be:1321 загрузить адрес
// COMMENT-SOURCE proces.be:1322 проверить доступ к листу
// COMMENT-SOURCE proces.be:1323 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070100015
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST proces.lst:1410 N_GEN 1329 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST proces.lst:1415 N_GEN 1334 КОМАНДА 12 042 0003 СЧИ М3(М12)
// COMMENT-SOURCE proces.be:1324 прочитать 13-е слово (вызов листа)
// COMMENT-SOURCE proces.be:1325 восстановить режим
// COMMENT-SOURCE proces.be:1328 ОБНОВЛЕНИЕ ПРИПИСКИ И ЗАЩИТЫ ЛИСТА. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200350420003
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST proces.lst:1416 N_GEN 1335 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST proces.lst:1417 N_GEN 1336 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE proces.be:1330 загрузить номер листа
// COMMENT-SOURCE proces.be:1331 инвертировать (дополнение)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400016
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST proces.lst:1418 N_GEN 1337 КОМАНДА 17 010 0000 СЧ
// КОПРЗ(М17)
// GENERATED/FROM-LST proces.lst:1419 N_GEN 1338 КОМАНДА 16 015 0103 ИЛИ
// Е48(М16)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/КОПРЗ=000040 +extra 00000
// COMMENT-SOURCE proces.be:1332 М16 := номер листа (для маски)
// COMMENT-SOURCE proces.be:1333 загрузить копию регистра защиты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410004070150103
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST proces.lst:1420 N_GEN 1339 КОМАНДА 17 000 0000 ЗП
// КОПРЗ(М17)
// GENERATED/FROM-LST proces.lst:1421 N_GEN 1340 КОМАНДА 12 042 0003 СЧИ М3(М12)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/КОПРЗ=000040 +extra 00000
// COMMENT-SOURCE proces.be:1334 установить бит листа
// COMMENT-SOURCE proces.be:1335 сохранить обновлённую копию
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400004050420003
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST proces.lst:1422 N_GEN 1341 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST proces.lst:1423 N_GEN 1342 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE proces.be:1336 снова номер листа
// COMMENT-SOURCE proces.be:1337 выделить номер столбца
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010200121163
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST proces.lst:1424 N_GEN 1343 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST proces.lst:1425 N_GEN 1344 КОМАНДА 17 22 0000 МОДА
// ЯЧПРИ(М17)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧПРИ=000030 +extra 00000
// COMMENT-SOURCE proces.be:1338 инвертировать
// COMMENT-SOURCE proces.be:1339 М16 := индекс для ЯЧПРИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001676200030
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST proces.lst:1426 N_GEN 1345 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST proces.lst:1427 N_GEN 1346 КОМАНДА 12 22 00000 МОДА (М12)
// COMMENT-SOURCE proces.be:1340 адрес массива приписки
// COMMENT-SOURCE proces.be:1341 загрузить текущую приписку
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000052200000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST proces.lst:1428 N_GEN 1347 КОМАНДА 07 000 0000 ЗП
// ЯЧПРИ(М7)
// GENERATED/FROM-LST proces.lst:1429 N_GEN 1348 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧПРИ=000030 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE proces.be:1342 сместить по направлению
// COMMENT-SOURCE proces.be:1343 сохранить в ИПЗ ПРОЦЕСА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003002302222
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST proces.lst:1430 N_GEN 1349 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST proces.lst:1431 N_GEN 1350 КОМАНДА 15 31 0000 ПВ
// ЗАНПР(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПР=004325 +extra 00000
// COMMENT-SOURCE proces.be:1344 загрузить номер задачи
// COMMENT-SOURCE proces.be:1345 М17 := номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000067104325
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST proces.lst:1432 N_GEN 1351 КОМАНДА 06 044 0017 УИИ М17(М6)
// GENERATED/FROM-LST proces.lst:1437 N_GEN 1356 КОМАНДА 12 042 0010 СЧИ
// М10(М12)
// COMMENT-SOURCE proces.be:1346 установка защиты и приписки
// COMMENT-SOURCE proces.be:1347 М17 := адрес ИПЗ
// COMMENT-SOURCE proces.be:1350 ФОРМИРОВАНИЕ НОВОГО МАТЕМАТИЧЕСКОГО АДРЕСА. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001750420010
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST proces.lst:1438 N_GEN 1357 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST proces.lst:1439 N_GEN 1358 КОМАНДА 12 22 00000 МОДА (М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE proces.be:1352 загрузить смещение (М10 или М11)
// COMMENT-SOURCE proces.be:1353 оставить младшие 15 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023052200000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST proces.lst:1440 N_GEN 1359 КОМАНДА 07 015 0775 10775 ИЛИ
// К1
// GENERATED/FROM-LST proces.lst:1441 N_GEN 1360 КОМАНДА 12 040 0010 УИ М10(М12)
// COMMENT-SOURCE proces.be:1354 модификация по направлению
// COMMENT-SOURCE proces.be:1355 добавить признак (К1 = 70000₈ или 60000₈)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415077550400010
    emit_word(W_0497, f);
    // === SECTION: СМЕН4 ===
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST proces.lst:1443 N_GEN 1362 КОМАНДА 07 010 1753 11753 СМЕН4
// СЧ Р2
// GENERATED/FROM-LST proces.lst:1446 N_GEN 1363 КОМАНДА 13 26 00000 ПО (М13)
// COMMENT-SOURCE proces.be:1356 сохранить новый адрес
// COMMENT-SOURCE proces.be:1358 включён ли режим смены
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175356600000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST proces.lst:1447 N_GEN 1364 КОМАНДА 12 042 0003 СЧИ М3(М12)
// GENERATED/FROM-LST proces.lst:1448 N_GEN 1365 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE proces.be:1359 если нет – возврат
// COMMENT-SOURCE proces.be:1360 загрузить номер листа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5042000300120515
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST proces.lst:1449 N_GEN 1366 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST proces.lst:1450 N_GEN 1367 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE proces.be:1361 инвертировать
// COMMENT-SOURCE proces.be:1362 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001600120515
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST proces.lst:1451 N_GEN 1368 КОМАНДА 07 27 00766 10766 ПЕ
// ОСВОБЛ
// GENERATED/FROM-LST proces.lst:1452 N_GEN 1369 КОМАНДА 16 24 77777 УИА -1(М16)
// COMMENT-SOURCE proces.be:1363 не было ли 0
// COMMENT-SOURCE proces.be:1364 если не 0 – освободить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670076672477777
    emit_word(W_0501, f);
    // === SECTION: ОСВОБЛ ===
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST proces.lst:1457 N_GEN 1374 КОМАНДА 16 010 0104 ОСВОБЛ СЧ
// Е48+1(М16)
// GENERATED/FROM-LST proces.lst:1458 N_GEN 1375 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE proces.be:1365 иначе переход через ноль
// COMMENT-SOURCE proces.be:1368 ОСВОБЛ – ОСВОБОЖДЕНИЕ ПРЕДЫДУЩЕГО ЛИСТА. *
// COMMENT-SOURCE proces.be:1370 загрузить маску для листа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010010400120163
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST proces.lst:1459 N_GEN 1376 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST proces.lst:1460 N_GEN 1377 КОМАНДА 17 011 0000 И
// КОПРЗ(М17)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/КОПРЗ=000040 +extra 10000
// COMMENT-SOURCE proces.be:1371 инвертировать
// COMMENT-SOURCE proces.be:1372 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200374110040
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST proces.lst:1461 N_GEN 1378 КОМАНДА 17 000 0000 ЗП
// КОПРЗ(М17)
// GENERATED/FROM-LST proces.lst:1462 N_GEN 1379 КОМАНДА 13 30 00000 ПБ (М13)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/КОПРЗ=000040 +extra 00000
// COMMENT-SOURCE proces.be:1373 сбросить бит в копии защиты
// COMMENT-SOURCE proces.be:1374 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400004057000000
    emit_word(W_0504, f);
    // === SECTION: СМНОШ ===
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST proces.lst:1467 N_GEN 1384 КОМАНДА 12 042 0003 СМНОШ СЧИ
// М3(М12)
// GENERATED/FROM-LST proces.lst:1468 N_GEN 1385 КОМАНДА 00 005 0162  ВЧ    Е1
// COMMENT-SOURCE proces.be:1375 возврат
// COMMENT-SOURCE proces.be:1378 СМНОШ – ОБРАБОТКА ОШИБКИ СМЕНЫ ЛИСТА. *
// COMMENT-SOURCE proces.be:1380 загрузить номер листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5042000300050162
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST proces.lst:1469 N_GEN 1386 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST proces.lst:1470 N_GEN 1387 КОМАНДА 12 040 0003 УИ М3(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE proces.be:1381 уменьшить на 1
// COMMENT-SOURCE proces.be:1382 остаться в пределах 5 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051550400003
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST proces.lst:1471 N_GEN 1388 КОМАНДА 07 22 00701 10701 МОДА
// ОШ
// GENERATED/FROM-LST proces.lst:1472 N_GEN 1389 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE proces.be:1383 обновить номер листа
// COMMENT-SOURCE proces.be:1384 адрес обработчика ошибок
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620070126400000
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST proces.lst:1473 N_GEN 1390 КОМАНДА 15 24 00007 УИА 7(М15)
// GENERATED/FROM-LST proces.lst:1474 N_GEN 1391 КОМАНДА 07 30 00666 10666 ПБ
// ОСВОБ1
// COMMENT-SOURCE proces.be:1385 М5 := 0
// COMMENT-SOURCE proces.be:1386 код ошибки 7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000737000666
    emit_word(W_0508, f);
    // === SECTION: К1 ===
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST proces.lst:1482 N_GEN 1399 КОМАНДА 0000000000 070000 К1
// КОНД В’70000’
// COMMENT-SOURCE proces.be:1387 перейти к освобождению листов
// COMMENT-SOURCE proces.be:1389 К1 – КОНСТАНТЫ ДЛЯ ФОРМИРОВАНИЯ МАТЕМАТИЧЕСКИХ
// *
// COMMENT-SOURCE proces.be:1390 АДРЕСОВ ПРИ ПЕРЕКЛЮЧЕНИИ ЛИСТОВ.           *
// COMMENT-SOURCE proces.be:1391 ЗНАЧЕНИЕ 70000₈ И 60000₈ ИСПОЛЬЗУЮТСЯ     *
// COMMENT-SOURCE proces.be:1392 В ПРОЦЕДУРЕ СМЕНН ДЛЯ УСТАНОВКИ ПРИЗНАКА  *
// COMMENT-SOURCE proces.be:1393 ТОГО, ЧТО МШГ ПРИ ВЫХОДЕ НЕ МЕНЯТЬ.        *
// COMMENT-SOURCE proces.be:1395 признак для отправителя
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000070000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST proces.lst:1483 N_GEN 1400 КОМАНДА 0000000000 060000 КОНД
// В’60000’
// COMMENT-SOURCE proces.be:1396 признак для получателя
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000060000
    emit_word(W_0510, f);
    // === SECTION: Э5345 ===
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST proces.lst:1491 N_GEN 1408 КОМАНДА 00 011 0103 Э5345 И Е48
// GENERATED/FROM-LST proces.lst:1492 N_GEN 1409 КОМАНДА 07 26 01007 11007 ПО Э5
// COMMENT-SOURCE proces.be:1399 Э5345 – ОБРАБОТКА Э53 35 (ПЕРЕДАЧА ОТ 3-Й *
// COMMENT-SOURCE proces.be:1400 ЗАДАЧИ).                                *
// COMMENT-SOURCE proces.be:1401 Проверяет, является ли задача третьей, и *
// COMMENT-SOURCE proces.be:1402 выполняет передачу сообщения через порты. *
// COMMENT-SOURCE proces.be:1404 проверить бит 48
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010336601007
    emit_word(W_0511, f);
    // === SECTION: П ===
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST proces.lst:1493 N_GEN 1410 КОМАНДА 02 23 00000 П МОД (М2)
// GENERATED/FROM-LST proces.lst:1494 N_GEN 1411 КОМАНДА 16 24 00000 УИА (М16)
// COMMENT-SOURCE proces.be:1405 если 0 – к Э5 (обычная передача)
// COMMENT-SOURCE proces.be:1406 адрес ИПЗ задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1230000072400000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST proces.lst:1495 N_GEN 1412 КОМАНДА 07 22 00715 10715 МОДА
// ВЫХОШ2
// GENERATED/FROM-LST proces.lst:1496 N_GEN 1413 КОМАНДА 15 24 00000 УИА (М15)
// COMMENT-SOURCE proces.be:1407 М16 := адрес ИПЗ
// COMMENT-SOURCE proces.be:1408 адрес возврата = ВЫХОШ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620071566400000
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST proces.lst:1497 N_GEN 1414 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST proces.lst:1498 N_GEN 1415 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE proces.be:1409 М15 := 0
// COMMENT-SOURCE proces.be:1410 загрузить адрес ВЫХОШ2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST proces.lst:1499 N_GEN 1416 КОМАНДА 15 24 00052 УИА 42(М15)
// GENERATED/FROM-LST proces.lst:1500 N_GEN 1417 КОМАНДА 16 25 00001 СЛИА 1(М16)
// COMMENT-SOURCE proces.be:1411 проверка доступа
// COMMENT-SOURCE proces.be:1412 код 42 (передача)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640005272500001
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST proces.lst:1501 N_GEN 1418 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST proces.lst:1502 N_GEN 1419 КОМАНДА 16 010 0000 СЧ (М16)
// COMMENT-SOURCE proces.be:1413 М16 := адрес+1
// COMMENT-SOURCE proces.be:1414 обнулить индекс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000070100000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST proces.lst:1503 N_GEN 1420 КОМАНДА 16 110 7777 СЧ -1(М16)
// GENERATED/FROM-LST proces.lst:1504 N_GEN 1421 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1415 прочитать первое слово
// COMMENT-SOURCE proces.be:1416 прочитать предыдущее
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7110777702400003
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST proces.lst:1505 N_GEN 1422 КОМАНДА 07 000 0047 10047 ЗП R1
// COMMENT-SOURCE proces.be:1417 разрешить прерывания
// COMMENT-SOURCE proces.be:1418 сохранить в R1
// COMMENT-SOURCE proces.be:1421 Э5 – ОСНОВНАЯ ПЕРЕДАЧА ОТ ТРЕТЬЕЙ ЗАДАЧИ. *
// COMMENT-SOURCE proces.be:1422 Определяет канал отправителя, находит *
// COMMENT-SOURCE proces.be:1423 получателя и передаёт сообщение. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004702200000
    emit_word(W_0518, f);
    // === SECTION: Э5 ===
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST proces.lst:1515 N_GEN 1429 КОМАНДА 07 010 0047 10047 Э5 СЧ
// R1
// GENERATED/FROM-LST proces.lst:1516 N_GEN 1430 КОМАНДА 00 036 0150 СДА 64+40
// COMMENT-SOURCE proces.be:1425 загрузить R1 (содержит порт и канал)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004700360150
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST proces.lst:1517 N_GEN 1431 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST proces.lst:1518 N_GEN 1432 КОМАНДА 15 24 00050 УИА 40(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE proces.be:1426 выделить номер канала отправителя
// COMMENT-SOURCE proces.be:1427 оставить 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017266400050
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST proces.lst:1519 N_GEN 1433 КОМАНДА 07 26 00715 10715 ПО
// ВЫХОШ2
// GENERATED/FROM-LST proces.lst:1520 N_GEN 1434 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE proces.be:1428 код ошибки 40 (нет канала)
// COMMENT-SOURCE proces.be:1429 если 0 – к ВЫХОШ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660071500400016
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST proces.lst:1521 N_GEN 1435 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST proces.lst:1522 N_GEN 1436 КОМАНДА 07 000 0043 10043 ЗП R2
// COMMENT-SOURCE proces.be:1430 М16 := канал отправителя
// COMMENT-SOURCE proces.be:1431 загрузить номер текущей задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000134000043
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST proces.lst:1523 N_GEN 1437 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST proces.lst:1524 N_GEN 1438 КОМАНДА 07 000 1767 11767 ЗП АН
// COMMENT-SOURCE proces.be:1432 сохранить в R2
// COMMENT-SOURCE proces.be:1433 загрузить адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000234001767
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST proces.lst:1525 N_GEN 1439 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:1526 N_GEN 1440 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE proces.be:1434 сохранить в АН
// COMMENT-SOURCE proces.be:1435 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301102103
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST proces.lst:1527 N_GEN 1441 КОМАНДА 16 011 0102 И
// Е48-1(М16)
// GENERATED/FROM-LST proces.lst:1528 N_GEN 1442 КОМАНДА 07 26 00715 10715 ПО
// ВЫХОШ2
// COMMENT-SOURCE proces.be:1436 загрузить шкалу закрытых задач
// COMMENT-SOURCE proces.be:1437 проверить отправителя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011010236600715
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST proces.lst:1529 N_GEN 1443 КОМАНДА 07 010 0047 10047 СЧ R1
// GENERATED/FROM-LST proces.lst:1530 N_GEN 1444 КОМАНДА 00 036 0120 СДА 64+16
// COMMENT-SOURCE proces.be:1438 если нет – к ВЫХОШ2
// COMMENT-SOURCE proces.be:1439 загрузить R1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004700360120
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST proces.lst:1531 N_GEN 1445 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST proces.lst:1532 N_GEN 1446 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE proces.be:1440 выделить номер канала получателя
// COMMENT-SOURCE proces.be:1441 оставить 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400017
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST proces.lst:1533 N_GEN 1447 КОМАНДА 15 24 00150 УИА
// 104(М15)
// GENERATED/FROM-LST proces.lst:1534 N_GEN 1448 КОМАНДА 07 26 00715 10715 ПО
// ВЫХОШ2
// COMMENT-SOURCE proces.be:1442 М17 := канал получателя
// COMMENT-SOURCE proces.be:1443 код ошибки 104 (нет получателя)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640015036600715
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST proces.lst:1535 N_GEN 1449 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST proces.lst:1536 N_GEN 1450 КОМАНДА 17 011 0102 И
// Е48-1(М17)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE proces.be:1444 если 0 – к ВЫХОШ2
// COMMENT-SOURCE proces.be:1445 проверить получателя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210374110102
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST proces.lst:1537 N_GEN 1451 КОМАНДА 07 26 00715 10715 ПО
// ВЫХОШ2
// GENERATED/FROM-LST proces.lst:1538 N_GEN 1452 КОМАНДА 00 010 0000 СЧ СМШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE proces.be:1447 если нет – к ВЫХОШ2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660071500102337
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST proces.lst:1539 N_GEN 1453 КОМАНДА 17 011 0102 И
// Е48-1(М17)
// GENERATED/FROM-LST proces.lst:1540 N_GEN 1454 КОМАНДА 07 000 1773 11773 ЗП
// ОС1
// COMMENT-SOURCE proces.be:1448 снять готовность получателя
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7411010234001773
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST proces.lst:1541 N_GEN 1455 КОМАНДА 00 010 0000 СЧ СМШГП
// GENERATED/FROM-LST proces.lst:1542 N_GEN 1456 КОМАНДА 16 011 0102 И
// Е48-1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE proces.be:1450 сохранить
// COMMENT-SOURCE proces.be:1451 снять готовность отправителя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010233770110102
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST proces.lst:1543 N_GEN 1457 КОМАНДА 07 015 1773 11773 ИЛИ
// ОС1
// GENERATED/FROM-LST proces.lst:1544 N_GEN 1458 КОМАНДА 07 000 1773 11773 ЗП
// ОС1
// COMMENT-SOURCE proces.be:1453 добавить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415177334001773
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST proces.lst:1545 N_GEN 1459 КОМАНДА 00 012 0000 НТЖ СМШГП
// GENERATED/FROM-LST proces.lst:1546 N_GEN 1460 КОМАНДА 00 000 0000 ЗП СМШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМШГП=002337 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE proces.be:1455 сбросить биты в маске готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012233700002337
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST proces.lst:1547 N_GEN 1461 КОМАНДА 07 010 1772 11772 СЧ ОС
// GENERATED/FROM-LST proces.lst:1548 N_GEN 1462 КОМАНДА 07 015 1773 11773 ИЛИ
// ОС1
// COMMENT-SOURCE proces.be:1457 обновить общую маску
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410177234151773
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST proces.lst:1549 N_GEN 1463 КОМАНДА 07 000 1772 11772 ЗП ОС
// GENERATED/FROM-LST proces.lst:1550 N_GEN 1464 КОМАНДА 16 044 0001 УИИ М1(М16)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400177270440001
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST proces.lst:1551 N_GEN 1465 КОМАНДА 16 23 0000 МОД
// ТУСП-1(М16)
// GENERATED/FROM-LST proces.lst:1552 N_GEN 1466 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:1460 М1 := канал отправителя
// COMMENT-SOURCE proces.be:1461 адрес ИПЗ отправителя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7230222212400000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST proces.lst:1553 N_GEN 1467 КОМАНДА 16 044 0017 УИИ
// М17(М16)
// GENERATED/FROM-LST proces.lst:1554 N_GEN 1468 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE proces.be:1462 М2 := адрес ИПЗ отправителя
// COMMENT-SOURCE proces.be:1463 М17 := номер отправителя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7044001767104324
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST proces.lst:1555 N_GEN 1469 КОМАНДА 07 010 0047 10047 СЧ R1
// GENERATED/FROM-LST proces.lst:1556 N_GEN 1470 КОМАНДА 00 036 0130 СДА 64+24
// COMMENT-SOURCE proces.be:1464 переключение защиты
// COMMENT-SOURCE proces.be:1465 загрузить R1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004700360130
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST proces.lst:1557 N_GEN 1471 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST proces.lst:1558 N_GEN 1472 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE proces.be:1466 выделить номер порта
// COMMENT-SOURCE proces.be:1467 оставить 8 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054652400001
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST proces.lst:1559 N_GEN 1473 КОМАНДА 07 22 01063 11063 МОДА
// АТП
// GENERATED/FROM-LST proces.lst:1560 N_GEN 1474 КОМАНДА 13 31 00000 ПВ (М13)
// COMMENT-SOURCE proces.be:1468 М12 := 1 (работа с отправителем)
// COMMENT-SOURCE proces.be:1469 поиск элемента таблицы портов
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620106357100000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST proces.lst:1561 N_GEN 1475 КОМАНДА 07 27 00712 10712 ПЕ
// ВЫХОШ1
// GENERATED/FROM-LST proces.lst:1562 N_GEN 1476 КОМАНДА 07 010 0047 10047 СЧ R1
// COMMENT-SOURCE proces.be:1471 если не найден – к ВЫХОШ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670071234100047
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST proces.lst:1563 N_GEN 1477 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST proces.lst:1564 N_GEN 1478 КОМАНДА 07 000 0046 10046 ЗП
// РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE proces.be:1472 загрузить R1
// COMMENT-SOURCE proces.be:1473 выделить младшие 24 бита
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265034000046
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST proces.lst:1565 N_GEN 1479 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST proces.lst:1566 N_GEN 1480 КОМАНДА 16 010 0000 СЧ (М16)
// COMMENT-SOURCE proces.be:1474 сохранить в РАБ
// COMMENT-SOURCE proces.be:1475 обнулить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000070100000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST proces.lst:1567 N_GEN 1481 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1568 N_GEN 1482 КОМАНДА 07 000 1763 11763 ЗП Н
// COMMENT-SOURCE proces.be:1476 прочитать первое слово из порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334001763
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST proces.lst:1569 N_GEN 1483 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST proces.lst:1570 N_GEN 1484 КОМАНДА 07 22 00712 10712 МОДА
// ВЫХОШ1
// COMMENT-SOURCE proces.be:1478 сохранить в Н
// COMMENT-SOURCE proces.be:1479 М16 := адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001636200712
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST proces.lst:1571 N_GEN 1485 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST proces.lst:1572 N_GEN 1486 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE proces.be:1480 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST proces.lst:1576 N_GEN 1487 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST proces.lst:1577 N_GEN 1488 КОМАНДА 15 24 00051 УИА 41(М15)
// GENERATED/FROM-LST proces.lst:1578 N_GEN 1489 КОМАНДА 07 010 1763 11763 СЧ Н
// COMMENT-SOURCE proces.be:1483 проверка доступа
// COMMENT-SOURCE proces.be:1484 код 41 (запись)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640005134101763
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST proces.lst:1579 N_GEN 1490 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST proces.lst:1580 N_GEN 1491 КОМАНДА 07 26 01051 11051 ПО УХ
// COMMENT-SOURCE proces.be:1485 загрузить Н
// COMMENT-SOURCE proces.be:1486 проверить бит Е28
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012736601051
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST proces.lst:1581 N_GEN 1492 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST proces.lst:1582 N_GEN 1493 КОМАНДА 00 24 00000  УИА
// COMMENT-SOURCE proces.be:1487 если 0 – к УХ
// COMMENT-SOURCE proces.be:1488 иначе сдвиг
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000102400000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST proces.lst:1583 N_GEN 1494 КОМАНДА 16 110 7777 СЧ -1(М16)
// COMMENT-SOURCE proces.be:1490 прочитать предыдущее
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7110777702200000
    emit_word(W_0552, f);
    // === SECTION: УХ ===
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST proces.lst:1585 N_GEN 1495 КОМАНДА 00 24 02000 УХ УИА 1024
// GENERATED/FROM-LST proces.lst:1586 N_GEN 1496 КОМАНДА 16 010 0000 СЧ (М16)
// COMMENT-SOURCE proces.be:1491 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070100000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST proces.lst:1587 N_GEN 1497 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1588 N_GEN 1498 КОМАНДА 07 27 00712 10712 ПЕ
// ВЫХОШ1
// COMMENT-SOURCE proces.be:1492 прочитать
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336700712
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST proces.lst:1589 N_GEN 1499 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST proces.lst:1590 N_GEN 1500 КОМАНДА 16 010 0001 СЧ 1(М16)
// COMMENT-SOURCE proces.be:1494 если не 0 – к ВЫХОШ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070100001
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST proces.lst:1591 N_GEN 1501 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1592 N_GEN 1502 КОМАНДА 00 036 0050 СДА 64-24
// COMMENT-SOURCE proces.be:1496 прочитать второй элемент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360050
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST proces.lst:1593 N_GEN 1503 КОМАНДА 07 27 00712 10712 ПЕ
// ВЫХОШ1
// GENERATED/FROM-LST proces.lst:1594 N_GEN 1504 КОМАНДА 07 010 0046 10046 СЧ
// РАБ
// COMMENT-SOURCE proces.be:1498 сдвиг влево
// COMMENT-SOURCE proces.be:1499 если не 0 – к ВЫХОШ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670071234100046
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST proces.lst:1595 N_GEN 1505 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST proces.lst:1596 N_GEN 1506 КОМАНДА 16 015 0001 ИЛИ 1(М16)
// COMMENT-SOURCE proces.be:1500 загрузить РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070150001
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST proces.lst:1597 N_GEN 1507 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/FROM-LST proces.lst:1598 N_GEN 1508 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1502 установить бит в порту
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000102400003
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST proces.lst:1599 N_GEN 1509 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST proces.lst:1600 N_GEN 1510 КОМАНДА 07 000 1771 11771 ЗП
// АН+2
// COMMENT-SOURCE proces.be:1505 очистить АН+2 и РАБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001771
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST proces.lst:1601 N_GEN 1511 КОМАНДА 07 000 0046 10046 ЗП
// РАБ
// GENERATED/FROM-LST proces.lst:1602 N_GEN 1512 КОМАНДА 07 010 0047 10047 СЧ R1
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004634100047
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST proces.lst:1603 N_GEN 1513 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST proces.lst:1604 N_GEN 1514 КОМАНДА 07 30 00462 10462 ПБ
// Э53230
// COMMENT-SOURCE proces.be:1508 загрузить R1
// COMMENT-SOURCE proces.be:1509 выделить порт
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013037000462
    emit_word(W_0562, f);
    // === SECTION: АТП ===
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST proces.lst:1627 N_GEN 1537 КОМАНДА 00 040 0010 АТП УИ М10
// GENERATED/FROM-LST proces.lst:1628 N_GEN 1538 КОМАНДА 07 22 01106 11106 МОДА
// АТПАВ
// COMMENT-SOURCE proces.be:1510 перейти к общей передаче
// COMMENT-SOURCE proces.be:1511 ПОИСК  АТП  ПО  НОМЕРУ  ПОРТА (НА  СМ)
// COMMENT-SOURCE proces.be:1512 ВХ: М2 - АИПЗ
// COMMENT-SOURCE proces.be:1513 ВЫХ: М16 - АП
// COMMENT-SOURCE proces.be:1514 М4 - АТП
// COMMENT-SOURCE proces.be:1515 М10 - ОТНОСИТ.НОМ ПОРТА В ЭЛЕМЕНТЕ  ТП
// COMMENT-SOURCE proces.be:1516 ВХ: М12 - 1-РАБОТА С ОТПРАВИТЕЛЕМ, 0-РАБ С
// ПОЛУЧАТЕЕЛ
// COMMENT-SOURCE proces.be:1517 ВЫХ: М15 - НОМЕР  ОШИБКИ
// COMMENT-SOURCE proces.be:1518 М14,М17 - РАБ
// COMMENT-SOURCE proces.be:1519 <СМ> = 0  -  ОШИБОК  НЕ  БЫЛО
// COMMENT-SOURCE proces.be:1521 АТП – ПОИСК ЭЛЕМЕНТА ТАБЛИЦЫ ПОРТОВ (АТПОРТ) *
// COMMENT-SOURCE proces.be:1522 ПО НОМЕРУ ПОРТА. ВХОД:                        *
// COMMENT-SOURCE proces.be:1523 СМ – номер порта (на сумматоре);            *
// COMMENT-SOURCE proces.be:1524 М2 – адрес ИПЗ задачи;                       *
// COMMENT-SOURCE proces.be:1525 М12 – направление (1 – работа с отправителем,*
// COMMENT-SOURCE proces.be:1526 0 – работа с получателем).             *
// COMMENT-SOURCE proces.be:1527 ВЫХОД:                                        *
// COMMENT-SOURCE proces.be:1528 М16 – адрес элемента порта (АП);             *
// COMMENT-SOURCE proces.be:1529 М4  – адрес таблицы портов (АТП);            *
// COMMENT-SOURCE proces.be:1530 М10 – относительный номер порта в элементе;  *
// COMMENT-SOURCE proces.be:1531 М15 – номер ошибки (0 – ошибок нет).         *
// COMMENT-SOURCE proces.be:1533 М10 := номер порта (из СМ)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001036201106
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST proces.lst:1629 N_GEN 1539 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST proces.lst:1630 N_GEN 1540 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE proces.be:1534 адрес обработчика ошибки АТПАВ
// COMMENT-SOURCE proces.be:1535 М15 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST proces.lst:1632 N_GEN 1541 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ПРОВЕРИТЬ ДОСТУП К ТАБЛИЦЕ ПОРТОВ
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST proces.lst:1633 N_GEN 1542 КОМАНДА 02 010 0000 СЧ
// АТПОРТ(М2)
// GENERATED/FROM-LST proces.lst:1634 N_GEN 1543 КОМАНДА 15 24 00003 УИА 3(М15)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/АТПОРТ=000100 +extra 00000
// COMMENT-SOURCE proces.be:1536 загрузить адрес АТПАВ
// COMMENT-SOURCE proces.be:1537 проверить доступ к таблице портов
// COMMENT-SOURCE proces.be:1538 загрузить адрес таблицы портов
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010066400003
    emit_word(W_0566, f);
    // === SECTION: АТП3 ===
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST proces.lst:1635 N_GEN 1544 КОМАНДА 00 011 0000 АТП3 И
// П77777
// GENERATED/FROM-LST proces.lst:1636 N_GEN 1545 КОМАНДА 07 27 01071 11071 ПЕ
// АТП1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE proces.be:1539 код ошибки 3 (АТП = 0)
// COMMENT-SOURCE proces.be:1540 оставить младшие 15 бит (адрес)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016636701071
    emit_word(W_0567, f);
    // === SECTION: АТПВ ===
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST proces.lst:1637 N_GEN 1546 КОМАНДА 00 010 0162 АТПВ СЧ Е1
// GENERATED/FROM-LST proces.lst:1638 N_GEN 1547 КОМАНДА 13 30 00000 ПБ (М13)
// COMMENT-SOURCE proces.be:1541 если адрес не 0 – к АТП1
// COMMENT-SOURCE proces.be:1542 код ошибки 1 (нет порта)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016257000000
    emit_word(W_0568, f);
    // === SECTION: АТП1 ===
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST proces.lst:1641 N_GEN 1548 КОМАНДА 00 040 0016 АТП1 УИ М16
// GENERATED/FROM-LST proces.lst:1642 N_GEN 1549 КОМАНДА 00 24 02000  УИА   1024
// COMMENT-SOURCE proces.be:1543 возврат
// COMMENT-SOURCE proces.be:1544 М16 := адрес очередного элемента
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602402000
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST proces.lst:1643 N_GEN 1550 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST proces.lst:1644 N_GEN 1551 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1545 режим без приписки
// COMMENT-SOURCE proces.be:1546 прочитать первый элемент (макс. порт)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST proces.lst:1645 N_GEN 1552 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST proces.lst:1646 N_GEN 1553 КОМАНДА 16 044 0004 УИИ М4(М16)
// COMMENT-SOURCE proces.be:1547 восстановить режим
// COMMENT-SOURCE proces.be:1548 М17 := содержимое
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001770440004
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST proces.lst:1647 N_GEN 1554 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST proces.lst:1648 N_GEN 1555 КОМАНДА 00 005 0155  ВЧ    Е6
// COMMENT-SOURCE proces.be:1549 М4 := адрес элемента
// COMMENT-SOURCE proces.be:1550 загрузить номер порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001000050155
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST proces.lst:1649 N_GEN 1556 КОМАНДА 07 27 01101 11101 ПЕ
// АТП2
// GENERATED/FROM-LST proces.lst:1650 N_GEN 1557 КОМАНДА 00 012 0000  НТЖ
// COMMENT-SOURCE proces.be:1551 вычесть 6 (проверка на < 32?)
// COMMENT-SOURCE proces.be:1552 если не 0 – к АТП2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670110100120000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST proces.lst:1651 N_GEN 1558 КОМАНДА 07 26 01101 11101 ПО
// АТП2
// GENERATED/FROM-LST proces.lst:1652 N_GEN 1559 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE proces.be:1553 часть проверки)
// COMMENT-SOURCE proces.be:1554 если 0 – к АТП2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660110100400010
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST proces.lst:1653 N_GEN 1560 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST proces.lst:1654 N_GEN 1561 КОМАНДА 15 24 00002 УИА 2(М15)
// COMMENT-SOURCE proces.be:1555 М10 := скорректированный номер
// COMMENT-SOURCE proces.be:1556 загрузить содержимое элемента
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001766400002
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST proces.lst:1655 N_GEN 1562 КОМАНДА 07 30 01067 11067 ПБ
// АТП3
// COMMENT-SOURCE proces.be:1557 код ошибки 2 (нет ПО или ПП)
// COMMENT-SOURCE proces.be:1558 продолжить поиск
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700106702200000
    emit_word(W_0576, f);
    // === SECTION: АТП2 ===
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST proces.lst:1657 N_GEN 1563 КОМАНДА 10 045 0016 АТП2 СЛИ
// М16(М10)
// GENERATED/FROM-LST proces.lst:1658 N_GEN 1564 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1559 адрес = элемент + номер порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4045001602400003
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST proces.lst:1659 N_GEN 1565 КОМАНДА 10 045 0016 СЛИ
// М16(М10)
// GENERATED/FROM-LST proces.lst:1660 N_GEN 1566 КОМАНДА 12 045 0016 СЛИ
// М16(М12)
// COMMENT-SOURCE proces.be:1560 разрешить прерывания
// COMMENT-SOURCE proces.be:1561 ещё раз + номер порта (умножить на 2?)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4045001650450016
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST proces.lst:1661 N_GEN 1567 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST proces.lst:1662 N_GEN 1568 КОМАНДА 00 24 02000  УИА   1024
// COMMENT-SOURCE proces.be:1562 добавить смещение по направлению
// COMMENT-SOURCE proces.be:1563 +1 (к адресу поля)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000102402000
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST proces.lst:1663 N_GEN 1569 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST proces.lst:1664 N_GEN 1570 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1564 режим без приписки
// COMMENT-SOURCE proces.be:1565 прочитать содержимое порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST proces.lst:1665 N_GEN 1571 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST proces.lst:1666 N_GEN 1572 КОМАНДА 13 30 00000 ПБ (М13)
// COMMENT-SOURCE proces.be:1566 восстановить
// COMMENT-SOURCE proces.be:1567 очистить сумматор (успех)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000057000000
    emit_word(W_0581, f);
    // === SECTION: АТПАВ ===
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST proces.lst:1667 N_GEN 1573 КОМАНДА 15 24 00004 АТПАВ УИА
// 4(М15)
// GENERATED/FROM-LST proces.lst:1668 N_GEN 1574 КОМАНДА 07 30 01070 11070 ПБ
// АТПВ
// COMMENT-SOURCE proces.be:1568 возврат
// COMMENT-SOURCE proces.be:1569 код ошибки 4 (нет доступа)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000437001070
    emit_word(W_0582, f);
    // === SECTION: Э5341 ===
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST proces.lst:1689 N_GEN 1595 КОМАНДА 00 040 0010 Э5341 УИ
// М10
// GENERATED/FROM-LST proces.lst:1690 N_GEN 1596 КОМАНДА 00 036 0111  СДА   64+9
// COMMENT-SOURCE proces.be:1570 переход к возврату с ошибкой
// COMMENT-SOURCE proces.be:1572 У П Р А В Л Е Н И Е   П О Р Т А М И
// COMMENT-SOURCE proces.be:1574 Э 5 3   0 0 4 1
// COMMENT-SOURCE proces.be:1576 РР. 10-12  НА  <СМ>:
// COMMENT-SOURCE proces.be:1577 0 - ПОРТ НА  ПРИЕМ  ОТКРЫТ  ( 1 - ЗАКРЫТ )
// COMMENT-SOURCE proces.be:1578 2 - ПОРТ  НА  ВЫДАЧУ  ОТКРЫТ ( 3 - ЗАКРЫТ )
// COMMENT-SOURCE proces.be:1579 4 - ВСЕ  ПОРТЫ  ОТКРЫТЫ  ( 5 - ЗАКРЫТЫ )
// COMMENT-SOURCE proces.be:1582 Э5341 – УПРАВЛЕНИЕ ПОРТАМИ (Э53 41). *
// COMMENT-SOURCE proces.be:1583 Устанавливает или снимает биты открытости *
// COMMENT-SOURCE proces.be:1584 порта на приём или выдачу. *
// COMMENT-SOURCE proces.be:1585 ВХОД: СМ – код операции (разряды 10-12: *
// COMMENT-SOURCE proces.be:1586 0 – открыть на приём, 1 – закрыть,      *
// COMMENT-SOURCE proces.be:1587 2 – открыть на выдачу, 3 – закрыть,     *
// COMMENT-SOURCE proces.be:1588 4 – открыть все, 5 – закрыть все).       *
// COMMENT-SOURCE proces.be:1589 М2 – адрес ИПЗ задачи.                   *
// COMMENT-SOURCE proces.be:1591 М10 := код операции
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001000360111
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST proces.lst:1691 N_GEN 1597 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST proces.lst:1692 N_GEN 1598 КОМАНДА 00 011 0160  И     Е3
// COMMENT-SOURCE proces.be:1592 выделить разряды 10-12 (операция)
// COMMENT-SOURCE proces.be:1593 М6 := тип операции (0-5)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000600110160
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST proces.lst:1693 N_GEN 1599 КОМАНДА 07 26 01112 11112 ПО
// Э41А
// GENERATED/FROM-LST proces.lst:1694 N_GEN 1600 КОМАНДА 10 24 00001 УИА 1(М10)
// COMMENT-SOURCE proces.be:1594 проверить младший бит
// COMMENT-SOURCE proces.be:1595 если 0 – к Э41А
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660111242400001
    emit_word(W_0585, f);
    // === SECTION: Э41А ===
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST proces.lst:1695 N_GEN 1601 КОМАНДА 00 042 0010 Э41А СЧИ
// М10
// GENERATED/FROM-LST proces.lst:1696 N_GEN 1602 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE proces.be:1596 иначе М10 := 1
// COMMENT-SOURCE proces.be:1597 загрузить номер порта
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001000110546
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST proces.lst:1697 N_GEN 1603 КОМАНДА 12 24 00000 УИА (М12)
// GENERATED/FROM-LST proces.lst:1698 N_GEN 1604 КОМАНДА 07 22 01063 11063 МОДА
// АТП
// COMMENT-SOURCE proces.be:1598 оставить младшие 8 бит
// COMMENT-SOURCE proces.be:1599 М12 := 0 (направление не важно)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000036201063
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST proces.lst:1700 N_GEN 1605 КОМАНДА 13 31 00000 ПВ (М13)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000057100000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST proces.lst:1701 N_GEN 1606 КОМАНДА 07 27 00715 10715 ПЕ
// ВЫХОШ2
// GENERATED/FROM-LST proces.lst:1702 N_GEN 1607 КОМАНДА 15 24 00000 УИА (М15)
// COMMENT-SOURCE proces.be:1600 вызвать АТП для поиска
// COMMENT-SOURCE proces.be:1602 если ошибка – к ВЫХОШ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670071566400000
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST proces.lst:1703 N_GEN 1608 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST proces.lst:1706 N_GEN 1609 КОМАНДА 00 011 0160  И     Е3
// COMMENT-SOURCE proces.be:1603 сбросить М15
// COMMENT-SOURCE proces.be:1604 загрузить тип операции
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600110160
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST proces.lst:1707 N_GEN 1610 КОМАНДА 07 26 01121 11121 ПО
// Э410
// GENERATED/FROM-LST proces.lst:1708 N_GEN 1611 КОМАНДА 10 24 00041 УИА 33(М10)
// COMMENT-SOURCE proces.be:1605 проверить младший бит
// COMMENT-SOURCE proces.be:1606 если 0 – к Э410
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660112142400041
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST proces.lst:1709 N_GEN 1612 КОМАНДА 06 25 77774 СЛИА -4(М6)
// COMMENT-SOURCE proces.be:1607 иначе коррекция номера порта
// COMMENT-SOURCE proces.be:1608 уменьшить тип на 4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3257777402200000
    emit_word(W_0592, f);
    // === SECTION: Э410 ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST proces.lst:1711 N_GEN 1613 КОМАНДА 07 22 01122 11122 Э410
// МОДА БРА
// GENERATED/FROM-LST proces.lst:1712 N_GEN 1614 КОМАНДА 06 30 00000  ПБ    (М6)
// COMMENT-SOURCE proces.be:1609 таблица переходов БРА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620112233000000
    emit_word(W_0593, f);
    // === SECTION: БРА ===
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST proces.lst:1719 N_GEN 1621 КОМАНДА 04 25 00001 БРА СЛИА
// 1(М4)
// GENERATED/FROM-LST proces.lst:1720 N_GEN 1622 КОМАНДА 07 30 01126 11126 ПБ
// Э41ОТК
// COMMENT-SOURCE proces.be:1610 перейти по типу операции
// COMMENT-SOURCE proces.be:1613 БРА – ТАБЛИЦА ПЕРЕХОДОВ УПРАВЛЕНИЯ ПОРТАМИ. *
// COMMENT-SOURCE proces.be:1614 В ЗАВИСИМОСТИ ОТ ТИПА ОПЕРАЦИИ ПЕРЕХОДИТ К *
// COMMENT-SOURCE proces.be:1615 ОТКРЫТИЮ ИЛИ ЗАКРЫТИЮ ПОРТА. *
// COMMENT-SOURCE proces.be:1617 тип 0: приём
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250000137001126
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST proces.lst:1721 N_GEN 1623 КОМАНДА 04 25 00001 СЛИА 1(М4)
// GENERATED/FROM-LST proces.lst:1722 N_GEN 1624 КОМАНДА 07 30 01145 11145 ПБ
// Э41ЗАК
// COMMENT-SOURCE proces.be:1618 открыть порт
// COMMENT-SOURCE proces.be:1619 тип 1: приём
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250000137001145
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST proces.lst:1723 N_GEN 1625 КОМАНДА 04 25 00002 СЛИА 2(М4)
// GENERATED/FROM-LST proces.lst:1724 N_GEN 1626 КОМАНДА 07 30 01126 11126 ПБ
// Э41ОТК
// COMMENT-SOURCE proces.be:1620 закрыть порт
// COMMENT-SOURCE proces.be:1621 тип 2: выдача
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250000237001126
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST proces.lst:1725 N_GEN 1627 КОМАНДА 04 25 00002 СЛИА 2(М4)
// GENERATED/FROM-LST proces.lst:1726 N_GEN 1628 КОМАНДА 07 30 01145 11145 ПБ
// Э41ЗАК
// COMMENT-SOURCE proces.be:1622 открыть порт
// COMMENT-SOURCE proces.be:1623 тип 3: выдача
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250000237001145
    emit_word(W_0597, f);
    // === SECTION: Э41ОТК ===
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST proces.lst:1734 N_GEN 1636 КОМАНДА 00 010 0000 Э41ОТК СЧ
// ВСЕЕД
// GENERATED/FROM-LST proces.lst:1735 N_GEN 1637 КОМАНДА 10 012 0102 НТЖ
// Е48-1(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE proces.be:1624 закрыть порт
// COMMENT-SOURCE proces.be:1627 Э41ОТК – ОТКРЫТИЕ ПОРТА (СНЯТИЕ БИТА ЗАПРЕТА).
// *
// COMMENT-SOURCE proces.be:1628 М4 – адрес поля порта, М10 – номер порта. *
// COMMENT-SOURCE proces.be:1629 После снятия запрета при необходимости *
// COMMENT-SOURCE proces.be:1630 активирует задачу через событие. *
// COMMENT-SOURCE proces.be:1632 загрузить все 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016340120102
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST proces.lst:1736 N_GEN 1638 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST proces.lst:1737 N_GEN 1639 КОМАНДА 04 011 0000  И     (М4)
// COMMENT-SOURCE proces.be:1633 инвертировать бит порта
// COMMENT-SOURCE proces.be:1634 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200020110000
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST proces.lst:1738 N_GEN 1640 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST proces.lst:1739 N_GEN 1641 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1635 сбросить бит запрета
// COMMENT-SOURCE proces.be:1636 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2000000002400003
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST proces.lst:1740 N_GEN 1642 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST proces.lst:1741 N_GEN 1643 КОМАНДА 00 011 0161  И     Е2
// COMMENT-SOURCE proces.be:1637 восстановить режим
// COMMENT-SOURCE proces.be:1638 загрузить тип операции
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000600110161
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST proces.lst:1742 N_GEN 1644 КОМАНДА 07 27 00715 10715 ПЕ
// ВЫХОШ2
// GENERATED/FROM-LST proces.lst:1743 N_GEN 1645 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:1639 проверить разряд 2
// COMMENT-SOURCE proces.be:1640 если установлен – выход
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670071502402000
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST proces.lst:1744 N_GEN 1646 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST proces.lst:1745 N_GEN 1647 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1642 прочитать первый элемент порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST proces.lst:1746 N_GEN 1648 КОМАНДА 07 011 1162 11162 И
// Е48П33
// GENERATED/FROM-LST proces.lst:1747 N_GEN 1649 КОМАНДА 07 000 1752 11752 ЗП Р1
// COMMENT-SOURCE proces.be:1644 выделить старшие 33 бита
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411116234001752
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST proces.lst:1748 N_GEN 1650 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST proces.lst:1749 N_GEN 1651 КОМАНДА 16 012 0000 НТЖ (М16)
// COMMENT-SOURCE proces.be:1645 сохранить в Р1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070120000
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST proces.lst:1750 N_GEN 1652 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST proces.lst:1751 N_GEN 1653 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1647 сбросить эти биты в порту
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000002400003
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST proces.lst:1752 N_GEN 1654 КОМАНДА 07 010 1752 11752 СЧ Р1
// GENERATED/FROM-LST proces.lst:1753 N_GEN 1655 КОМАНДА 00 036 0137 СДА 64+31
// COMMENT-SOURCE proces.be:1650 загрузить Р1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175200360137
    emit_word(W_0607, f);
    // === SECTION: ЕЩЕ ===
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST proces.lst:1754 N_GEN 1656 КОМАНДА 07 000 1752 11752 ЕЩЕ
// ЗП Р1
// GENERATED/FROM-LST proces.lst:1755 N_GEN 1657 КОМАНДА 07 26 01433 11433 ПО
// ЭКВЫХ
// COMMENT-SOURCE proces.be:1651 сдвиг для проверки
// COMMENT-SOURCE proces.be:1652 сохранить остаток
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175236601433
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST proces.lst:1756 N_GEN 1658 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST proces.lst:1757 N_GEN 1659 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE proces.be:1653 если 0 – выход
// COMMENT-SOURCE proces.be:1654 найти старший бит (номер задачи)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000400004
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST proces.lst:1758 N_GEN 1660 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST proces.lst:1759 N_GEN 1661 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16) , АКТИВИРОВАТЬ ЗАДАЧУ (ПОРТ ОТКРЫЛС Я
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE proces.be:1655 сохранить
// COMMENT-SOURCE proces.be:1656 добавить бит Е44
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010773104715
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST proces.lst:1760 N_GEN 1662 КОМАНДА 07 010 1752 11752 СЧ Р1
// GENERATED/FROM-LST proces.lst:1761 N_GEN 1663 КОМАНДА 04 012 0102 НТЖ
// Е48-1(М4)
// COMMENT-SOURCE proces.be:1657 активировать задачу (порт открылся)
// COMMENT-SOURCE proces.be:1658 загрузить остаток
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175220120102
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST proces.lst:1762 N_GEN 1664 КОМАНДА 07 30 01140 11140 ПБ
// ЕЩЕ
// COMMENT-SOURCE proces.be:1659 сбросить обработанный бит
// COMMENT-SOURCE proces.be:1660 продолжить
// COMMENT-SOURCE proces.be:1663 Э41ЗАК – ЗАКРЫТИЕ ПОРТА (УСТАНОВКА БИТА
// ЗАПРЕТА).*
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700114002200000
    emit_word(W_0612, f);
    // === SECTION: Э41ЗАК ===
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST proces.lst:1768 N_GEN 1669 КОМАНДА 10 010 0102 Э41ЗАК СЧ
// Е48-1(М10)
// GENERATED/FROM-LST proces.lst:1771 N_GEN 1670 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:1665 загрузить бит порта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010010202402000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST proces.lst:1772 N_GEN 1671 КОМАНДА 04 015 0000  ИЛИ   (М4)
// GENERATED/FROM-LST proces.lst:1773 N_GEN 1672 КОМАНДА 04 000 0000  ЗП    (М4)
// COMMENT-SOURCE proces.be:1666 режим без приписки
// COMMENT-SOURCE proces.be:1667 установить бит запрета
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2015000020000000
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST proces.lst:1774 N_GEN 1673 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:1775 N_GEN 1674 КОМАНДА 07 27 00715 10715 ПЕ
// ВЫХОШ2
// COMMENT-SOURCE proces.be:1668 сохранить
// COMMENT-SOURCE proces.be:1669 восстановить режим
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336700715
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST proces.lst:1776 N_GEN 1675 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:1670 если было занято – выход
// COMMENT-SOURCE proces.be:1671 иначе успешное завершение
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700143302200000
    emit_word(W_0616, f);
    // === SECTION: ШУФ ===
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0620, f);
    // === SECTION: ПОРТО ===
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0621, f);
    // === SECTION: ШИФ ===
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0622, f);
    // === SECTION: ММ2 ===
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0623, f);
    // === SECTION: ММ5 ===
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0624, f);
    // === SECTION: ММ6 ===
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0625, f);
    // === SECTION: Е48П33 ===
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST proces.lst:1784 N_GEN 1682 КОМАНДА 7777740000 000000
// Е48П33 КОНД М32В’-1’
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777740000000000
    emit_word(W_0626, f);
    // === SECTION: LS ===
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0627, f);
    // === SECTION: LМ ===
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0628, f);
    // === SECTION: ИМ ===
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST proces.lst:1794 N_GEN 1692 КОМАНДА 07 010 0046 10046 ИМ СЧ
// РАБ
// GENERATED/FROM-LST proces.lst:1795 N_GEN 1693 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE proces.be:1682 ИМ – МОДИФИКАЦИЯ МАСКИ ГЛАВНОЙ ЗАДАЧИ *
// COMMENT-SOURCE proces.be:1683 Вход: М4 – адрес ИПЗ, РАБ – исходная маска. *
// COMMENT-SOURCE proces.be:1684 Если бит Е48 в РАБ установлен, снимаем младшие
// *
// COMMENT-SOURCE proces.be:1685 биты, обновляем МАСГЛ и СОБЫТ, затем переходим
// *
// COMMENT-SOURCE proces.be:1686 к ЗАН для активации события. *
// COMMENT-SOURCE proces.be:1688 загрузить исходную маску
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004600112650
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST proces.lst:1796 N_GEN 1694 КОМАНДА 00 011 0000  И     Н19
// GENERATED/FROM-LST proces.lst:1797 N_GEN 1695 КОМАНДА 07 000 0046 10046 ЗП
// РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Н19=002664 +extra 10000
// COMMENT-SOURCE proces.be:1689 выделить младшие 24 бита
// COMMENT-SOURCE proces.be:1690 ещё одна маска (19-й разряд?)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011266434000046
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST proces.lst:1798 N_GEN 1696 КОМАНДА 04 015 0000 ИЛИ
// МАСГЛ(М4)
// GENERATED/FROM-LST proces.lst:1799 N_GEN 1697 КОМАНДА 04 000 0000 ЗП
// МАСГЛ(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE proces.be:1691 сохранить результат
// COMMENT-SOURCE proces.be:1692 добавить к маске главной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2015010520000105
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST proces.lst:1800 N_GEN 1698 КОМАНДА 07 010 0046 10046 СЧ
// РАБ
// GENERATED/FROM-LST proces.lst:1801 N_GEN 1699 КОМАНДА 04 015 0000 ИЛИ
// СОБЫТ(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 50000
// COMMENT-SOURCE proces.be:1693 обновить маску главной
// COMMENT-SOURCE proces.be:1694 загрузить снова
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004620150076
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST proces.lst:1802 N_GEN 1700 КОМАНДА 07 30 00236 10236 ПБ
// ЗАН
// COMMENT-SOURCE proces.be:1695 добавить к событиям
// COMMENT-SOURCE proces.be:1696 перейти к записи события
// COMMENT-SOURCE proces.be:1699 МСП – ПОИСК ПОДЧИНЁННОЙ ЗАДАЧИ ДЛЯ ПЕРЕДАЧИ *
// COMMENT-SOURCE proces.be:1700 СОБЫТИЯ. Вход: М13 – номер задачи (кандидат), *
// COMMENT-SOURCE proces.be:1701 М2 – адрес ИПЗ текущей задачи. *
// COMMENT-SOURCE proces.be:1702 Проверяет группу, шкалу закрытых, а также *
// COMMENT-SOURCE proces.be:1703 разрешение на архивацию. Если всё в порядке, *
// COMMENT-SOURCE proces.be:1704 возвращает адрес ИПЗ подчинённой в М4. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700023602200000
    emit_word(W_0633, f);
    // === SECTION: МСП ===
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST proces.lst:1813 N_GEN 1710 КОМАНДА 00 042 0013 МСП СЧИ М13
// GENERATED/FROM-LST proces.lst:1814 N_GEN 1711 КОМАНДА 07 26 00413 10413 ПО
// НЕТГЛ
// COMMENT-SOURCE proces.be:1706 загрузить номер кандидата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001336600413
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST proces.lst:1815 N_GEN 1712 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST proces.lst:1816 N_GEN 1713 КОМАНДА 07 26 00413 10413 ПО
// НЕТГЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 50000
// COMMENT-SOURCE proces.be:1707 если 0 – нет подчинённой
// COMMENT-SOURCE proces.be:1708 проверить на превышение
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005053136600413
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST proces.lst:1817 N_GEN 1714 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST proces.lst:1818 N_GEN 1715 КОМАНДА 13 011 0102 И
// Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE proces.be:1709 если больше – нет подчинённой
// COMMENT-SOURCE proces.be:1710 загрузить шкалу закрытых
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210354110102
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST proces.lst:1819 N_GEN 1716 КОМАНДА 07 26 00413 10413 ПО
// НЕТГЛ
// GENERATED/FROM-LST proces.lst:1820 N_GEN 1717 КОМАНДА 00 010 0000  СЧ    ЕЗАР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 00000
// COMMENT-SOURCE proces.be:1711 проверить бит кандидата
// COMMENT-SOURCE proces.be:1712 если не закрыта – нет
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660041300100142
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST proces.lst:1821 N_GEN 1718 КОМАНДА 00 015 0000  ИЛИ   ШКГР
// GENERATED/FROM-LST proces.lst:1822 N_GEN 1719 КОМАНДА 00 015 0000 ИЛИ НОМАРС
// GENERATED/FROM-LST/N2 L: +ГРУППА/ШКГР=073032 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОМАРС=000465 +extra 50000
// COMMENT-SOURCE proces.be:1713 загрузить признак архивации
// COMMENT-SOURCE proces.be:1714 добавить группу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115303200150465
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST proces.lst:1823 N_GEN 1720 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST proces.lst:1824 N_GEN 1721 КОМАНДА 07 27 01202 11202 ПЕ
// МСПАРХ
// COMMENT-SOURCE proces.be:1715 добавить номер архивной службы
// COMMENT-SOURCE proces.be:1716 проверить для текущей задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411010236701202
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST proces.lst:1825 N_GEN 1722 КОМАНДА 02 010 0000 СЧ ПОДЧ(М2)
// GENERATED/FROM-LST proces.lst:1826 N_GEN 1723 КОМАНДА 13 011 0102 И
// Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE proces.be:1717 если разрешено – к МСПАРХ
// COMMENT-SOURCE proces.be:1718 загрузить подчинённость
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010011354110102
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST proces.lst:1827 N_GEN 1724 КОМАНДА 07 26 00413 10413 ПО
// НЕТГЛ
// COMMENT-SOURCE proces.be:1719 проверить бит кандидата
// COMMENT-SOURCE proces.be:1720 если не подчинена – нет
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660041302200000
    emit_word(W_0641, f);
    // === SECTION: МСПАРХ ===
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST proces.lst:1829 N_GEN 1725 КОМАНДА 13 23 0000 МСПАРХ МОД
// ТУСП-1(М13) , АДРЕС ИПЗ КАНДИДАТА
// GENERATED/FROM-LST proces.lst:1830 N_GEN 1726 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:1721 адрес ИПЗ кандидата
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5630222222400000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST proces.lst:1831 N_GEN 1727 КОМАНДА 04 044 0015 УИИ М15(М4)
// GENERATED/FROM-LST proces.lst:1832 N_GEN 1728 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE proces.be:1722 М4 := адрес ИПЗ подчинённой
// COMMENT-SOURCE proces.be:1723 М15 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044001577000000
    emit_word(W_0643, f);
    // === SECTION: ДПОДЧ ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST proces.lst:1842 N_GEN 1736 КОМАНДА 02 010 0000 ДПОДЧ СЧ
// (М2)
// GENERATED/FROM-LST proces.lst:1843 N_GEN 1737 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE proces.be:1724 возврат
// COMMENT-SOURCE proces.be:1727 ДПОДЧ – ПОИСК ПОДЧИНЁННОЙ ЗАДАЧИ ПО НОМЕРУ. *
// COMMENT-SOURCE proces.be:1728 Вход: М2 – адрес ИПЗ, СМ – номер подчинённой *
// COMMENT-SOURCE proces.be:1729 (или 0, если искать по группе). *
// COMMENT-SOURCE proces.be:1730 Определяет номер канала и проверяет группы. *
// COMMENT-SOURCE proces.be:1732 загрузить 0-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010000000110172
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST proces.lst:1844 N_GEN 1738 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST proces.lst:1845 N_GEN 1739 КОМАНДА 00 010 0000  СЧ    ШКГР
// GENERATED/FROM-LST/N2 R: +ГРУППА/ШКГР=073032 +extra 00000
// COMMENT-SOURCE proces.be:1733 выделить младшие 6 бит (номер)
// COMMENT-SOURCE proces.be:1734 М13 := номер
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001301103032
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST proces.lst:1846 N_GEN 1740 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST proces.lst:1847 N_GEN 1741 КОМАНДА 07 26 01215 11215 ПО
// ОБЫЧН
// COMMENT-SOURCE proces.be:1735 загрузить шкалу групп
// COMMENT-SOURCE proces.be:1736 проверить текущую задачу
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411010236601215
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST proces.lst:1848 N_GEN 1742 КОМАНДА 14 24 77761 УИА
// -15(М14)
// COMMENT-SOURCE proces.be:1737 если не в группе – обычный поиск
// COMMENT-SOURCE proces.be:1738 цикл по 16 группам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6247776102200000
    emit_word(W_0647, f);
    // === SECTION: СЛЗАДА ===
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST proces.lst:1850 N_GEN 1743 КОМАНДА 14 010 0000 СЛЗАДА СЧ
// ГЛГРУП+15(М14) , ЗАГРУЗИТЬ ГЛАВНУЮ ГРУППУ
// GENERATED/FROM-LST proces.lst:1851 N_GEN 1744 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
// COMMENT-SOURCE proces.be:1739 загрузить главную группу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6110303104120102
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST proces.lst:1852 N_GEN 1745 КОМАНДА 07 27 01213 11213 ПЕ
// НЕТО
// GENERATED/FROM-LST proces.lst:1853 N_GEN 1746 КОМАНДА 14 010 0000 СЧ
// ЗАГРУП+15(М14) , ЗАГРУЗИТЬ ПОДЧИН ННУЮ ГРУППУ
// GENERATED/FROM-LST/N2 R: +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 00000
// COMMENT-SOURCE proces.be:1740 сравнить с текущей задачей
// COMMENT-SOURCE proces.be:1741 если не совпадает – пропустить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670121361103072
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST proces.lst:1854 N_GEN 1747 КОМАНДА 13 011 0102 И
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:1855 N_GEN 1748 КОМАНДА 07 27 01172 11172 ПЕ
// МСП
// COMMENT-SOURCE proces.be:1742 загрузить подчинённую группу
// COMMENT-SOURCE proces.be:1743 проверить бит подчинённой
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5411010236701172
    emit_word(W_0650, f);
    // === SECTION: НЕТО ===
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST proces.lst:1856 N_GEN 1749 КОМАНДА 07 22 01210 11210 НЕТО
// МОДА СЛЗАДА
// GENERATED/FROM-LST proces.lst:1857 N_GEN 1750 КОМАНДА 14 37 00000 ЦИКЛ (М14)
// COMMENT-SOURCE proces.be:1744 если есть – к МСП
// COMMENT-SOURCE proces.be:1745 цикл по группам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620121063700000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST proces.lst:1858 N_GEN 1751 КОМАНДА 07 30 00413 10413 ПБ
// НЕТГЛ
// COMMENT-SOURCE proces.be:1747 нет подчинённой
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700041302200000
    emit_word(W_0652, f);
    // === SECTION: ОБЫЧН ===
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST proces.lst:1860 N_GEN 1752 КОМАНДА 02 010 0000 ОБЫЧН СЧ
// (М2)
// GENERATED/FROM-LST proces.lst:1861 N_GEN 1753 КОМАНДА 00 036 0106  СДА   64+6
// COMMENT-SOURCE proces.be:1748 загрузить 0-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360106
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST proces.lst:1862 N_GEN 1754 КОМАНДА 07 26 01172 11172 ПО
// МСП
// GENERATED/FROM-LST proces.lst:1863 N_GEN 1755 КОМАНДА 02 010 0000 СЧ ПОДЧ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE proces.be:1749 выделить старшие биты (номер)
// COMMENT-SOURCE proces.be:1750 если 0 – к МСП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660117210100113
    emit_word(W_0654, f);
    // === SECTION: ПРАВА ===
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST proces.lst:1864 N_GEN 1756 КОМАНДА 00 011 0000 ПРАВА И
// СКБЭ+1
// GENERATED/FROM-LST proces.lst:1865 N_GEN 1757 КОМАНДА 07 000 1752 11752 ЗП Р1
// GENERATED/FROM-LST/N2 L: +ДИСП70/СКБЭ=003415 +literal 00001 +extra 10000
// COMMENT-SOURCE proces.be:1751 загрузить подчинённость
// COMMENT-SOURCE proces.be:1752 проверить шкалу блокировок
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011341634001752
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST proces.lst:1866 N_GEN 1758 КОМАНДА 07 26 00413 10413 ПО
// НЕТГЛ
// GENERATED/FROM-LST proces.lst:1867 N_GEN 1759 КОМАНДА 00 023 0000  НЕД   0
// COMMENT-SOURCE proces.be:1753 сохранить
// COMMENT-SOURCE proces.be:1754 если нет прав – нет подчинённой
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660041300230000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST proces.lst:1868 N_GEN 1760 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST proces.lst:1869 N_GEN 1761 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE proces.be:1755 найти старший бит (номер)
// COMMENT-SOURCE proces.be:1756 М13 := номер подчинённой
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001301102103
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST proces.lst:1870 N_GEN 1762 КОМАНДА 13 011 0102 И
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:1871 N_GEN 1763 КОМАНДА 07 26 01226 11226 ПО
// ПРВ
// COMMENT-SOURCE proces.be:1757 загрузить шкалу закрытых
// COMMENT-SOURCE proces.be:1758 проверить бит
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5411010236601226
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST proces.lst:1872 N_GEN 1764 КОМАНДА 13 010 0000 СЧ
// ТУСП-1(М13) , АДРЕС ИПЗ ПОДЧИН ННОЙ
// GENERATED/FROM-LST proces.lst:1873 N_GEN 1765 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:1759 если не закрыта – пропустить
// COMMENT-SOURCE proces.be:1760 адрес ИПЗ подчинённой
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5410222200400004
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST proces.lst:1874 N_GEN 1766 КОМАНДА 04 044 0015 УИИ М15(М4)
// GENERATED/FROM-LST proces.lst:1875 N_GEN 1767 КОМАНДА 04 010 0000 СЧ
// ШИФРМ(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE proces.be:1761 М4 := адрес ИПЗ
// COMMENT-SOURCE proces.be:1762 М15 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2044001520100077
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST proces.lst:1876 N_GEN 1768 КОМАНДА 02 012 0000  НТЖ   (М2)
// GENERATED/FROM-LST proces.lst:1877 N_GEN 1769 КОМАНДА 17 26 00000 ПО (М17)
// COMMENT-SOURCE proces.be:1763 загрузить шифр
// COMMENT-SOURCE proces.be:1764 сравнить с шифром текущей
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1012000076600000
    emit_word(W_0661, f);
    // === SECTION: ПРВ ===
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST proces.lst:1878 N_GEN 1770 КОМАНДА 07 010 1752 11752 ПРВ
// СЧ Р1
// GENERATED/FROM-LST proces.lst:1879 N_GEN 1771 КОМАНДА 13 012 0102 НТЖ
// Е48-1(М13)
// COMMENT-SOURCE proces.be:1765 совпало – есть подчинённая
// COMMENT-SOURCE proces.be:1766 загрузить права
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175254120102
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST proces.lst:1880 N_GEN 1772 КОМАНДА 07 30 01217 11217 ПБ
// ПРАВА
// COMMENT-SOURCE proces.be:1767 сбросить бит
// COMMENT-SOURCE proces.be:1768 продолжить поиск
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700121702200000
    emit_word(W_0663, f);
    // === SECTION: А30 ===
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST proces.lst:1883 N_GEN 1774 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST proces.lst:1884 N_GEN 1775 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 50000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300152202
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST proces.lst:1885 N_GEN 1776 КОМАНДА 13 012 0102 НТЖ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:1886 N_GEN 1777 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5412010200002202
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST proces.lst:1887 N_GEN 1778 КОМАНДА 13 010 0102 СЧ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:1888 N_GEN 1779 КОМАНДА 00 015 0000 ИЛИ ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 50000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5410010200151357
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST proces.lst:1889 N_GEN 1780 КОМАНДА 00 000 0000 ЗП ОСПОД
// GENERATED/FROM-LST proces.lst:1890 N_GEN 1781 КОМАНДА 00 010 0000  СЧ    Л177
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П42=072135 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000135701102135
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST proces.lst:1891 N_GEN 1782 КОМАНДА 04 015 0044 ИЛИ 36(М4)
// GENERATED/FROM-LST proces.lst:1892 N_GEN 1783 КОМАНДА 04 000 0044 ЗП 36(М4)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2015004420000044
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST proces.lst:1893 N_GEN 1784 КОМАНДА 00 010 0000  СЧ    ШКГР
// GENERATED/FROM-LST proces.lst:1894 N_GEN 1785 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ГРУППА/ШКГР=073032 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110303204110102
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST proces.lst:1895 N_GEN 1786 КОМАНДА 07 26 00146 10146 ПО
// НОР
// GENERATED/FROM-LST proces.lst:1896 N_GEN 1787 КОМАНДА 14 010 0000 СЧ
// ШКЗАПР+15(М14)
// GENERATED/FROM-LST/N2 R: +ГРУППА/ШКЗАПР=073073 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660014661103112
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST proces.lst:1897 N_GEN 1788 КОМАНДА 13 015 0102 ИЛИ
// Е48-1(М13)
// GENERATED/FROM-LST proces.lst:1898 N_GEN 1789 КОМАНДА 14 000 0000 ЗП
// ШКЗАПР+15(М14)
// GENERATED/FROM-LST/N2 R: +ГРУППА/ШКЗАПР=073073 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5415010261003112
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST proces.lst:1901 N_GEN 1790 КОМАНДА 07 30 00146 10146 ПБ
// НОР
// COMMENT-SOURCE proces.be:1788 НОВЗК – ОБРАБОТКА ФОНОВЫХ ЗАКАЗОВ (ВХОД ПРИ *
// COMMENT-SOURCE proces.be:1789 АРГУМЕНТЕ ЭКСТРАКОДА = 0).              *
// COMMENT-SOURCE proces.be:1790 Перебирает задачи из ШЗАВЕТ, для каждой *
// COMMENT-SOURCE proces.be:1791 проверяет наличие событий и готовность, *
// COMMENT-SOURCE proces.be:1792 затем вызывает ПОХГЛ для восстановления *
// COMMENT-SOURCE proces.be:1793 контекста ветвления. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700014602200000
    emit_word(W_0672, f);
    // === SECTION: НОВЗК ===
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST proces.lst:1911 N_GEN 1799 КОМАНДА 00 010 0000 НОВЗК СЧ
// ШЗАВЕТ
// GENERATED/FROM-LST proces.lst:1912 N_GEN 1800 КОМАНДА 07 000 0045 10045 ЗП СМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// COMMENT-SOURCE proces.be:1795 загрузить шкалу задач,
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010301734000045
    emit_word(W_0673, f);
    // === SECTION: НОВЗАК ===
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST proces.lst:1913 N_GEN 1801 КОМАНДА 07 010 0045 10045
// НОВЗАК СЧ СМ
// GENERATED/FROM-LST proces.lst:1914 N_GEN 1802 КОМАНДА 00 011 0000 И СКБЭ+1
// GENERATED/FROM-LST/N2 R: +ДИСП70/СКБЭ=003415 +literal 00001 +extra 10000
// COMMENT-SOURCE proces.be:1796 ожидающих ветвления
// COMMENT-SOURCE proces.be:1797 загрузить текущую шкалу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004500113416
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST proces.lst:1915 N_GEN 1803 КОМАНДА 07 26 01452 11452 ПО
// КОНОБР
// GENERATED/FROM-LST proces.lst:1916 N_GEN 1804 КОМАНДА 00 023 0000  НЕД
// COMMENT-SOURCE proces.be:1798 проверить блокировки
// COMMENT-SOURCE proces.be:1799 если нет – завершение
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660145200230000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST proces.lst:1917 N_GEN 1805 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST proces.lst:1918 N_GEN 1806 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE proces.be:1800 найти старший бит
// COMMENT-SOURCE proces.be:1801 М1 := номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000100100000
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST proces.lst:1919 N_GEN 1807 КОМАНДА 07 000 0046 10046 ЗП
// РАБ
// GENERATED/FROM-LST proces.lst:1920 N_GEN 1808 КОМАНДА 07 000 1754 11754 ЗП Р3
// COMMENT-SOURCE proces.be:1802 очистить РАБ и Р3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004634001754
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST proces.lst:1921 N_GEN 1809 КОМАНДА 07 010 0045 10045 СЧ СМ
// GENERATED/FROM-LST proces.lst:1922 N_GEN 1810 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// COMMENT-SOURCE proces.be:1805 сбросить бит в рабочей шкале
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004504120102
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST proces.lst:1923 N_GEN 1811 КОМАНДА 07 000 0045 10045 ЗП СМ
// GENERATED/FROM-LST proces.lst:1924 N_GEN 1812 КОМАНДА 00 010 0000  СЧ    ШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШГП=000445 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400004500100445
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST proces.lst:1925 N_GEN 1813 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST proces.lst:1926 N_GEN 1814 КОМАНДА 07 26 01242 11242 ПО
// НОВЗАК
// COMMENT-SOURCE proces.be:1808 проверить готовность
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411010236601242
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST proces.lst:1927 N_GEN 1815 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST proces.lst:1928 N_GEN 1816 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:1810 если не готова – следующая
// COMMENT-SOURCE proces.be:1811 адрес ИПЗ задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0630222212400000
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST proces.lst:1929 N_GEN 1817 КОМАНДА 02 010 0000 СЧ ЯЧК(М2)
// GENERATED/FROM-LST proces.lst:1930 N_GEN 1818 КОМАНДА 00 011 0000  И     ЕКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕКА=000121 +extra 10000
// COMMENT-SOURCE proces.be:1812 М2 := адрес ИПЗ
// COMMENT-SOURCE proces.be:1813 загрузить ячейку КА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010005000110121
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST proces.lst:1931 N_GEN 1819 КОМАНДА 07 000 1752 11752 ЗП Р1
// GENERATED/FROM-LST proces.lst:1932 N_GEN 1820 КОМАНДА 07 26 01446 11446 ПО
// ЗПОЛ
// COMMENT-SOURCE proces.be:1814 проверить бит ЕКА
// COMMENT-SOURCE proces.be:1815 сохранить в Р1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175236601446
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST proces.lst:1933 N_GEN 1821 КОМАНДА 02 010 0000 СЧ
// СОБЫТ(М2)
// GENERATED/FROM-LST proces.lst:1934 N_GEN 1822 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:1816 если не установлен – к ЗПОЛ
// COMMENT-SOURCE proces.be:1817 загрузить события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010007600360130
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST proces.lst:1935 N_GEN 1823 КОМАНДА 02 011 0000 И СОБЫТ(М2)
// GENERATED/FROM-LST proces.lst:1936 N_GEN 1824 КОМАНДА 07 26 01446 11446 ПО
// ЗПОЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 10000
// COMMENT-SOURCE proces.be:1818 сдвиг вправо
// COMMENT-SOURCE proces.be:1819 проверить пересечение
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1011007636601446
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST proces.lst:1937 N_GEN 1825 КОМАНДА 02 23 0000 МОД АВОС(М2)
// GENERATED/FROM-LST proces.lst:1938 N_GEN 1826 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE proces.be:1820 если нет – к ЗПОЛ
// COMMENT-SOURCE proces.be:1821 адрес АВОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1230010416400000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST proces.lst:1939 N_GEN 1827 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST proces.lst:1940 N_GEN 1828 КОМАНДА 07 000 1754 11754 ЗП Р3
// COMMENT-SOURCE proces.be:1822 М3 := адрес буфера ветвления
// COMMENT-SOURCE proces.be:1823 М17 := номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0444001734001754
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST proces.lst:1941 N_GEN 1829 КОМАНДА 07 30 01275 11275 ПБ
// ПОХГЛ
// COMMENT-SOURCE proces.be:1824 Р3 ≠ 0 – было событие для задачи
// COMMENT-SOURCE proces.be:1825 переход к восстановлению
// COMMENT-SOURCE proces.be:1828 ЗИГЛ – ОБРАБОТКА СОБЫТИЯ ДЛЯ ГЛАВНОЙ ЗАДАЧИ. *
// COMMENT-SOURCE proces.be:1829 Проверяет маску главной и подчинённость. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700127502200000
    emit_word(W_0688, f);
    // === SECTION: ЗИГЛ ===
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST proces.lst:1948 N_GEN 1835 КОМАНДА 02 010 0000 ЗИГЛ СЧ
// МАСГЛ(М2)
// GENERATED/FROM-LST proces.lst:1949 N_GEN 1836 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE proces.be:1831 загрузить маску главной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010500360050
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST proces.lst:1950 N_GEN 1837 КОМАНДА 02 011 0000 И МАСГЛ(М2)
// GENERATED/FROM-LST proces.lst:1951 N_GEN 1838 КОМАНДА 07 26 01376 11376 ПО
// СЕС
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 10000
// COMMENT-SOURCE proces.be:1832 сдвинуть вправо
// COMMENT-SOURCE proces.be:1833 проверить пересечение
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1011010536601376
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST proces.lst:1952 N_GEN 1839 КОМАНДА 02 010 0000 СЧ И(М2)
// GENERATED/FROM-LST proces.lst:1953 N_GEN 1840 КОМАНДА 00 036 0125 СДА 64+21
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE proces.be:1834 если нет – к СЕС
// COMMENT-SOURCE proces.be:1835 загрузить информацию
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010003300360125
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST proces.lst:1954 N_GEN 1841 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST proces.lst:1955 N_GEN 1842 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE proces.be:1836 выделить номер главной
// COMMENT-SOURCE proces.be:1837 оставить 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400004
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST proces.lst:1956 N_GEN 1843 КОМАНДА 00 015 0122  ИЛИ   Е33
// GENERATED/FROM-LST proces.lst:1957 N_GEN 1844 КОМАНДА 07 000 0046 10046 ЗП
// РАБ
// COMMENT-SOURCE proces.be:1838 М4 := номер главной задачи
// COMMENT-SOURCE proces.be:1839 добавить бит события
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015012234000046
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST proces.lst:1959 N_GEN 1845 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16) , АКТИВИРОВАТЬ ГЛАВНУЮ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST proces.lst:1960 N_GEN 1846 КОМАНДА 02 010 0044 СЧ 36(М2)
// GENERATED/FROM-LST proces.lst:1961 N_GEN 1847 КОМАНДА 00 036 0151 СДА 64+41
// COMMENT-SOURCE proces.be:1840 сохранить в РАБ
// COMMENT-SOURCE proces.be:1841 активировать главную
// COMMENT-SOURCE proces.be:1842 проверить 36-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010004400360151
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST proces.lst:1962 N_GEN 1848 КОМАНДА 07 27 01272 11272 ПЕ З
// GENERATED/FROM-LST proces.lst:1963 N_GEN 1849 КОМАНДА 02 010 0044 СЧ 36(М2)
// COMMENT-SOURCE proces.be:1843 выделить бит
// COMMENT-SOURCE proces.be:1844 если установлен – к З
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670127210100044
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST proces.lst:1966 N_GEN 1850 КОМАНДА 00 015 0000  ИЛИ   Л175
// GENERATED/FROM-LST proces.lst:1967 N_GEN 1851 КОМАНДА 02 000 0044 ЗП 36(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Л175=003323 +extra 50000
// COMMENT-SOURCE proces.be:1845 иначе установить Л175
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015332310000044
    emit_word(W_0697, f);
    // === SECTION: З ===
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST proces.lst:1968 N_GEN 1852 КОМАНДА 00 010 0000 З СЧ ОСПОД
// GENERATED/FROM-LST proces.lst:1969 N_GEN 1853 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE proces.be:1848 добавить в шкалу подчинённых
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010135704150102
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST proces.lst:1970 N_GEN 1854 КОМАНДА 00 000 0000 ЗП ОСПОД
// GENERATED/FROM-LST proces.lst:1971 N_GEN 1855 КОМАНДА 02 23 0000 МОД ШПЭГ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000135712300110
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST proces.lst:1972 N_GEN 1856 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST proces.lst:1973 N_GEN 1857 КОМАНДА 04 044 0017 УИИ М17(М4)
// COMMENT-SOURCE proces.be:1851 адрес ШПЭГ
// COMMENT-SOURCE proces.be:1852 М3 := адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000020440017
    emit_word(W_0700, f);
    // === SECTION: ПОХГЛ ===
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST proces.lst:1974 N_GEN 1858 КОМАНДА 03 044 0016 ПОХГЛ УИИ
// М16(М3)
// GENERATED/FROM-LST proces.lst:1975 N_GEN 1859 КОМАНДА 07 22 01456 11456 МОДА
// НЕТЛИС
// COMMENT-SOURCE proces.be:1853 М17 := номер главной
// COMMENT-SOURCE proces.be:1854 М16 := адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1444001636201456
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST proces.lst:1976 N_GEN 1860 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST proces.lst:1977 N_GEN 1861 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE proces.be:1855 адрес обработчика отсутствия листа
// COMMENT-SOURCE proces.be:1856 М15 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST proces.lst:1979 N_GEN 1862 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ПРОВЕРИТЬ ДОСТУП К БУФЕРУ
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST proces.lst:1980 N_GEN 1863 КОМАНДА 16 25 77765 СЛИА
// -11(М16)
// GENERATED/FROM-LST proces.lst:1981 N_GEN 1864 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧЕНИЕ ЗАЩИТЫ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE proces.be:1857 загрузить адрес
// COMMENT-SOURCE proces.be:1858 проверить доступ к буферу
// COMMENT-SOURCE proces.be:1859 М16 := адрес - 11
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7257776567104324
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST proces.lst:1982 N_GEN 1865 КОМАНДА 03 044 0017 УИИ М17(М3)
// GENERATED/FROM-LST proces.lst:1983 N_GEN 1866 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE proces.be:1860 переключение защиты
// COMMENT-SOURCE proces.be:1861 М17 := адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1444001702402003
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST proces.lst:1984 N_GEN 1867 КОМАНДА 17 25 77765 СЛИА
// -11(М17)
// GENERATED/FROM-LST proces.lst:1985 N_GEN 1868 КОМАНДА 04 24 77767 УИА -9(М4)
// COMMENT-SOURCE proces.be:1862 блокировка прерываний
// COMMENT-SOURCE proces.be:1863 М17 := адрес - 11
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7657776522477767
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST proces.lst:1986 N_GEN 1869 КОМАНДА 00 010 0000 СЧ ВСЕЕД
// GENERATED/FROM-LST proces.lst:1987 N_GEN 1870 КОМАНДА 07 012 1752 11752 НТЖ
// Р1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE proces.be:1864 цикл по 10 словам
// COMMENT-SOURCE proces.be:1865 загрузить все 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016334121752
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST proces.lst:1988 N_GEN 1871 КОМАНДА 02 011 0000 И ЯЧК(М2)
// GENERATED/FROM-LST proces.lst:1989 N_GEN 1872 КОМАНДА 02 000 0000 ЗП ЯЧК(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧК=000050 +extra 00000
// COMMENT-SOURCE proces.be:1866 инвертировать Р1
// COMMENT-SOURCE proces.be:1867 очистить бит ЕКА в ЯЧК
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1011005010000050
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST proces.lst:1990 N_GEN 1873 КОМАНДА 02 010 0003 СЧ 3(М2)
// GENERATED/FROM-LST proces.lst:1991 N_GEN 1874 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE proces.be:1869 загрузить 3-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010000300112650
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST proces.lst:1992 N_GEN 1875 КОМАНДА 02 000 0003 ЗП 3(М2)
// GENERATED/FROM-LST proces.lst:1993 N_GEN 1876 КОМАНДА 16 24 77775 УИА -3(М16)
// COMMENT-SOURCE proces.be:1870 очистить старшие биты
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000372477775
    emit_word(W_0710, f);
    // === SECTION: ОБ ===
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST proces.lst:1994 N_GEN 1877 КОМАНДА 16 22 00003 ОБ МОДА
// 3(М16)
// GENERATED/FROM-LST proces.lst:1995 N_GEN 1878 КОМАНДА 02 010 0006 СЧ 6(М2)
// COMMENT-SOURCE proces.be:1872 цикл по 4 словам
// COMMENT-SOURCE proces.be:1873 модификация
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7220000310100006
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST proces.lst:1996 N_GEN 1879 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST proces.lst:1997 N_GEN 1880 КОМАНДА 16 22 00003 МОДА 3(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE proces.be:1874 загрузить 6-е слово
// COMMENT-SOURCE proces.be:1875 очистить старшие биты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265072200003
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST proces.lst:1998 N_GEN 1881 КОМАНДА 02 000 0006 ЗП 6(М2)
// GENERATED/FROM-LST proces.lst:1999 N_GEN 1882 КОМАНДА 07 22 01307 11307 МОДА
// ОБ
// COMMENT-SOURCE proces.be:1876 записать обратно
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000636201307
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST proces.lst:2000 N_GEN 1883 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// GENERATED/FROM-LST proces.lst:2001 N_GEN 1884 КОМАНДА 02 010 0000 СЧ
// ИНФСЛП(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// COMMENT-SOURCE proces.be:1878 цикл
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7370000010100103
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST proces.lst:2002 N_GEN 1885 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST proces.lst:2003 N_GEN 1886 КОМАНДА 02 015 0011 ИЛИ 9(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// COMMENT-SOURCE proces.be:1880 загрузить ИНФСЛП
// COMMENT-SOURCE proces.be:1881 очистить старшие биты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011264710150011
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST proces.lst:2004 N_GEN 1887 КОМАНДА 02 000 0011 ЗП 9(М2)
// GENERATED/FROM-LST proces.lst:2005 N_GEN 1888 КОМАНДА 02 010 0000 СЧ
// МАСГЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE proces.be:1882 добавить 9-е слово
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000001110100105
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST proces.lst:2006 N_GEN 1889 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST proces.lst:2007 N_GEN 1890 КОМАНДА 02 015 0010 ИЛИ 8(М2)
// COMMENT-SOURCE proces.be:1884 загрузить маску главной
// COMMENT-SOURCE proces.be:1885 сдвинуть
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005010150010
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST proces.lst:2008 N_GEN 1891 КОМАНДА 02 000 0010 ЗП 8(М2)
// GENERATED/FROM-LST proces.lst:2009 N_GEN 1892 КОМАНДА 02 010 0000 СЧ
// СОБЫТ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:1886 добавить 8-е слово
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000001010100076
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST proces.lst:2010 N_GEN 1893 КОМАНДА 02 015 0000 ИЛИ
// МАСГЛ(М2)
// GENERATED/FROM-LST proces.lst:2011 N_GEN 1894 КОМАНДА 00 011 0140  И     Е19
// GENERATED/FROM-LST/N2 L: +ДИСП70/МАСГЛ=000105 +extra 50000
// COMMENT-SOURCE proces.be:1888 загрузить события
// COMMENT-SOURCE proces.be:1889 добавить маску
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1015010500110140
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST proces.lst:2012 N_GEN 1895 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST proces.lst:2013 N_GEN 1896 КОМАНДА 02 015 0006 ИЛИ 6(М2)
// COMMENT-SOURCE proces.be:1890 выделить бит 19
// COMMENT-SOURCE proces.be:1891 сдвинуть
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007010150006
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST proces.lst:2014 N_GEN 1897 КОМАНДА 02 000 0006 ЗП 6(М2)
// GENERATED/FROM-LST proces.lst:2015 N_GEN 1898 КОМАНДА 07 010 0046 10046 СЧ
// РАБ
// COMMENT-SOURCE proces.be:1892 добавить 6-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000634100046
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST proces.lst:2016 N_GEN 1899 КОМАНДА 07 26 01324 11324 ПО
// ЕЩЕОСН
// GENERATED/FROM-LST proces.lst:2017 N_GEN 1900 КОМАНДА 02 010 0000 СЧ
// МАСГЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE proces.be:1894 проверить РАБ
// COMMENT-SOURCE proces.be:1895 если 0 – к ЕЩЕОСН
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660132410100105
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST proces.lst:2018 N_GEN 1901 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST proces.lst:2019 N_GEN 1902 КОМАНДА 02 000 0000 ЗП
// МАСГЛ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE proces.be:1896 иначе очистить маску
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011264710000105
    emit_word(W_0723, f);
    // === SECTION: ЕЩЕОСН ===
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST proces.lst:2020 N_GEN 1903 КОМАНДА 02 010 0000 ЕЩЕОСН СЧ
// ИНФСЛП(М2)
// GENERATED/FROM-LST proces.lst:2021 N_GEN 1904 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// COMMENT-SOURCE proces.be:1899 загрузить ИНФСЛП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010300360050
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST proces.lst:2022 N_GEN 1905 КОМАНДА 02 015 0007 ИЛИ 7(М2)
// GENERATED/FROM-LST proces.lst:2023 N_GEN 1906 КОМАНДА 02 000 0007 ЗП 7(М2)
// COMMENT-SOURCE proces.be:1900 сдвинуть
// COMMENT-SOURCE proces.be:1901 добавить 7-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015000710000007
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST proces.lst:2024 N_GEN 1907 КОМАНДА 02 010 0044 СЧ 36(М2)
// GENERATED/FROM-LST proces.lst:2025 N_GEN 1908 КОМАНДА 00 036 0045 СДА 64-27
// COMMENT-SOURCE proces.be:1903 загрузить 36-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010004400360045
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST proces.lst:2026 N_GEN 1909 КОМАНДА 02 015 0006 ИЛИ 6(М2)
// GENERATED/FROM-LST proces.lst:2027 N_GEN 1910 КОМАНДА 02 000 0006 ЗП 6(М2)
// COMMENT-SOURCE proces.be:1904 сдвинуть
// COMMENT-SOURCE proces.be:1905 добавить 6-е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015000610000006
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST proces.lst:2028 N_GEN 1911 КОМАНДА 07 010 1752 11752 СЧ Р1
// GENERATED/FROM-LST proces.lst:2031 N_GEN 1912 КОМАНДА 00-03600002 СДА
// 64+СДКА-2
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/СДКА=000012 +extra 60000
// COMMENT-SOURCE proces.be:1907 загрузить Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410175200360110
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST proces.lst:2032 N_GEN 1913 КОМАНДА 02 015 0006 ИЛИ 6(М2)
// GENERATED/FROM-LST proces.lst:2033 N_GEN 1914 КОМАНДА 02 000 0006 ЗП 6(М2)
// COMMENT-SOURCE proces.be:1908 сдвинуть
// COMMENT-SOURCE proces.be:1909 добавить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015000610000006
    emit_word(W_0729, f);
    // === SECTION: ЦПЕРЕП ===
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST proces.lst:2040 N_GEN 1921 КОМАНДА 02 22 00000 ЦПЕРЕП МОДА
// (М2)
// GENERATED/FROM-LST proces.lst:2041 N_GEN 1922 КОМАНДА 04 010 0011 СЧ 9(М4)
// COMMENT-SOURCE proces.be:1913 ЦПЕРЕП – КОПИРОВАНИЕ СЛОВ ИЗ ИПЗ В БУФЕР. *
// COMMENT-SOURCE proces.be:1914 Переносит 10 слов (9-х слов ИПЗ) в буфер *
// COMMENT-SOURCE proces.be:1915 ветвления, затем завершает формирование. *
// COMMENT-SOURCE proces.be:1917 адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000020100011
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST proces.lst:2042 N_GEN 1923 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST proces.lst:2043 N_GEN 1924 КОМАНДА 17 000 0000 ЗП (М17)
// COMMENT-SOURCE proces.be:1918 загрузить слово (по смещению М4)
// COMMENT-SOURCE proces.be:1919 обнулить индекс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000074000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST proces.lst:2044 N_GEN 1925 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:2045 N_GEN 1926 КОМАНДА 07 22 01332 11332 МОДА
// ЦПЕРЕП
// COMMENT-SOURCE proces.be:1920 записать в буфер
// COMMENT-SOURCE proces.be:1921 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336201332
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST proces.lst:2046 N_GEN 1927 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST proces.lst:2047 N_GEN 1928 КОМАНДА 02 010 0045 СЧ 37(М2)
// COMMENT-SOURCE proces.be:1922 цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000010100045
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST proces.lst:2048 N_GEN 1929 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST proces.lst:2049 N_GEN 1930 КОМАНДА 17 000 0000 ЗП (М17)
// COMMENT-SOURCE proces.be:1924 загрузить 37-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000074000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST proces.lst:2050 N_GEN 1931 КОМАНДА 03 110 7773 СЧ -5(М3)
// GENERATED/FROM-LST proces.lst:2051 N_GEN 1932 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1926 записать в буфер
// COMMENT-SOURCE proces.be:1927 загрузить слово из буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1510777302400003
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST proces.lst:2052 N_GEN 1933 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST proces.lst:2053 N_GEN 1934 КОМАНДА 07 27 01343 11343 ПЕ
// ААА
// COMMENT-SOURCE proces.be:1929 проверить бит 27
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013036701343
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST proces.lst:2054 N_GEN 1935 КОМАНДА 00 010 0000 СЧ П2007
// GENERATED/FROM-LST proces.lst:2055 N_GEN 1936 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST/N2 L: +ДИСП70/П2007=000433 +extra 00000
// COMMENT-SOURCE proces.be:1930 если установлен – к ААА
// COMMENT-SOURCE proces.be:1931 загрузить константу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043302400000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST proces.lst:2056 N_GEN 1937 КОМАНДА 03 111 7772 И -6(М3)
// GENERATED/FROM-LST proces.lst:2057 N_GEN 1938 КОМАНДА 07 26 01374 11374 ПО
// МИМ
// COMMENT-SOURCE proces.be:1933 проверить буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1511777236601374
    emit_word(W_0738, f);
    // === SECTION: ААА ===
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST proces.lst:2058 N_GEN 1939 КОМАНДА 00 24 02003 ААА УИА
// 1027
// GENERATED/FROM-LST proces.lst:2059 N_GEN 1940 КОМАНДА 00 010 0000 СЧ ЛПРОЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЛПРОЦ=003456 +extra 00000
// COMMENT-SOURCE proces.be:1934 если 0 – к МИМ
// COMMENT-SOURCE proces.be:1935 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300103456
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST proces.lst:2060 N_GEN 1941 КОМАНДА 04 24 02000 УИА
// 1024(М4)
// GENERATED/FROM-LST proces.lst:2061 N_GEN 1942 КОМАНДА 10 31 0000 ПВ
// УПРИ1(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ1=066656 +extra 00000
// COMMENT-SOURCE proces.be:1936 загрузить ЛПРОЦ
// COMMENT-SOURCE proces.be:1937 М4 := 1024
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2240200043166656
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST proces.lst:2062 N_GEN 1943 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST proces.lst:2063 N_GEN 1944 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE proces.be:1938 переключение листа процесса
// COMMENT-SOURCE proces.be:1939 загрузить номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100150103
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST proces.lst:2064 N_GEN 1945 КОМАНДА 00 017 0000  УМН   П12
// GENERATED/FROM-LST proces.lst:2065 N_GEN 1946 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 70000
// COMMENT-SOURCE proces.be:1940 добавить бит 48
// COMMENT-SOURCE proces.be:1941 умножить на 12
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0017054700310100
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST proces.lst:2066 N_GEN 1947 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST proces.lst:2067 N_GEN 1948 КОМАНДА 04 045 0017 СЛИ М17(М4)
// COMMENT-SOURCE proces.be:1942 извлечь
// COMMENT-SOURCE proces.be:1943 М17 := смещение
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001720450017
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST proces.lst:2068 N_GEN 1949 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST proces.lst:2069 N_GEN 1950 КОМАНДА 02 012 0000 НТЖ
// АВОС(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 20000
// COMMENT-SOURCE proces.be:1944 адрес в буфере
// COMMENT-SOURCE proces.be:1945 загрузить адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000310120104
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST proces.lst:2070 N_GEN 1951 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST proces.lst:2071 N_GEN 1952 КОМАНДА 07 26 01353 11353 ПО
// ВСЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE proces.be:1946 сравнить с АВОС
// COMMENT-SOURCE proces.be:1947 по младшим битам
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016636601353
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST proces.lst:2072 N_GEN 1953 КОМАНДА 17 25 00740 СЛИА
// 480(М17)
// GENERATED/FROM-LST proces.lst:2073 N_GEN 1954 КОМАНДА 04 25 00001 СЛИА 1(М4)
// COMMENT-SOURCE proces.be:1948 если совпало – к ВСЕ
// COMMENT-SOURCE proces.be:1949 иначе сместиться на 480
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650074022500001
    emit_word(W_0746, f);
    // === SECTION: ВСЕ ===
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST proces.lst:2079 N_GEN 1960 КОМАНДА 01 010 0102 ВСЕ СЧ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:2080 N_GEN 1961 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE proces.be:1950 и М4 := 1025
// COMMENT-SOURCE proces.be:1953 ВСЕ – ЗАВЕРШЕНИЕ ФОРМИРОВАНИЯ БУФЕРА ВЕТВЛЕНИЯ.
// *
// COMMENT-SOURCE proces.be:1954 Сохраняет номер задачи и копирует регистры. *
// COMMENT-SOURCE proces.be:1956 маска текущей задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410010202400002
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST proces.lst:2081 N_GEN 1962 КОМАНДА 04 015 1776 ИЛИ
// 1022(М4)
// GENERATED/FROM-LST proces.lst:2082 N_GEN 1963 КОМАНДА 04 000 1776 ЗП 1022(М4)
// COMMENT-SOURCE proces.be:1957 обнулить индекс
// COMMENT-SOURCE proces.be:1958 добавить в буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2015177620001776
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST proces.lst:2083 N_GEN 1964 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:2084 N_GEN 1965 КОМАНДА 04 24 77776 УИА -2(М4)
// COMMENT-SOURCE proces.be:1959 записать номер задачи
// COMMENT-SOURCE proces.be:1960 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000322477776
    emit_word(W_0749, f);
    // === SECTION: ПЕРЕ ===
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST proces.lst:2085 N_GEN 1966 КОМАНДА 02 22 00000 ПЕРЕ МОДА
// (М2)
// GENERATED/FROM-LST proces.lst:2086 N_GEN 1967 КОМАНДА 04 010 0002 СЧ 2(М4)
// COMMENT-SOURCE proces.be:1961 цикл по 2 словам
// COMMENT-SOURCE proces.be:1962 адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000020100002
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST proces.lst:2087 N_GEN 1968 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST proces.lst:2088 N_GEN 1969 КОМАНДА 17 000 0000 ЗП (М17)
// COMMENT-SOURCE proces.be:1963 загрузить слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000274000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST proces.lst:2089 N_GEN 1970 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:2090 N_GEN 1971 КОМАНДА 07 22 01356 11356 МОДА
// ПЕРЕ
// COMMENT-SOURCE proces.be:1965 записать в буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336201356
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST proces.lst:2091 N_GEN 1972 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST proces.lst:2092 N_GEN 1973 КОМАНДА 02 010 0003 СЧ 3(М2)
// COMMENT-SOURCE proces.be:1967 цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000010100003
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST proces.lst:2093 N_GEN 1974 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST proces.lst:2096 N_GEN 1975 КОМАНДА 02 000 0003 ЗП 3(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE proces.be:1969 загрузить 3-е слово
// COMMENT-SOURCE proces.be:1970 очистить старшие биты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265010000003
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST proces.lst:2097 N_GEN 1976 КОМАНДА 02 010 0004 СЧ 4(М2)
// GENERATED/FROM-LST proces.lst:2098 N_GEN 1977 КОМАНДА 00 036 0050 СДА 64-24
// COMMENT-SOURCE proces.be:1971 вернуть
// COMMENT-SOURCE proces.be:1972 загрузить 4-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000400360050
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST proces.lst:2099 N_GEN 1978 КОМАНДА 02 015 0003 ИЛИ 3(М2)
// GENERATED/FROM-LST proces.lst:2100 N_GEN 1979 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE proces.be:1973 сдвинуть
// COMMENT-SOURCE proces.be:1974 объединить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015000302400002
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST proces.lst:2101 N_GEN 1980 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST proces.lst:2102 N_GEN 1981 КОМАНДА 04 24 77774 УИА -4(М4)
// COMMENT-SOURCE proces.be:1976 записать в буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000022477774
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST proces.lst:2103 N_GEN 1982 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:1977 цикл по 4 словам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0758, f);
    // === SECTION: ПЕР1 ===
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST proces.lst:2105 N_GEN 1983 КОМАНДА 02 22 00004 ПЕР1 МОДА
// 4(М2)
// GENERATED/FROM-LST proces.lst:2106 N_GEN 1984 КОМАНДА 04 010 0005 СЧ 5(М4)
// COMMENT-SOURCE proces.be:1979 адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000420100005
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST proces.lst:2107 N_GEN 1985 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST proces.lst:2108 N_GEN 1986 КОМАНДА 17 000 0000 ЗП (М17)
// COMMENT-SOURCE proces.be:1980 загрузить слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000274000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST proces.lst:2109 N_GEN 1987 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:2110 N_GEN 1988 КОМАНДА 07 22 01367 11367 МОДА
// ПЕР1
// COMMENT-SOURCE proces.be:1982 записать
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336201367
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST proces.lst:2111 N_GEN 1989 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST proces.lst:2112 N_GEN 1990 КОМАНДА 02 010 0045 СЧ 37(М2)
// COMMENT-SOURCE proces.be:1984 цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000010100045
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST proces.lst:2113 N_GEN 1991 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST proces.lst:2114 N_GEN 1992 КОМАНДА 17 000 0000 ЗП (М17)
// COMMENT-SOURCE proces.be:1986 загрузить 37-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000274000000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST proces.lst:2116 N_GEN 1994 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:2117 N_GEN 1995 КОМАНДА 07 010 0046 10046 СЧ
// РАБ
// COMMENT-SOURCE proces.be:1988 записать
// COMMENT-SOURCE proces.be:1989 метка пропуска
// COMMENT-SOURCE proces.be:1990 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334100046
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST proces.lst:2118 N_GEN 1996 КОМАНДА 07 26 01446 11446 ПО
// ЗПОЛ
// GENERATED/FROM-LST proces.lst:2119 N_GEN 1997 КОМАНДА 07 30 01400 11400 ПБ СЕ
// COMMENT-SOURCE proces.be:1991 проверить РАБ
// COMMENT-SOURCE proces.be:1992 если 0 – к ЗПОЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660144637001400
    emit_word(W_0765, f);
    // === SECTION: СЕС ===
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST proces.lst:2125 N_GEN 2003 КОМАНДА 01 010 0102 СЕС СЧ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:2126 N_GEN 2004 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE proces.be:1993 иначе к СЕ
// COMMENT-SOURCE proces.be:1996 СЕС – УСТАНОВКА ГОТОВНОСТИ ДЛЯ ЗАДАЧИ. *
// COMMENT-SOURCE proces.be:1997 Добавляет задачу в МШГП. *
// COMMENT-SOURCE proces.be:1999 маска задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410010202402003
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST proces.lst:2127 N_GEN 2005 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/FROM-LST proces.lst:2128 N_GEN 2006 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE proces.be:2000 блокировка прерываний
// COMMENT-SOURCE proces.be:2001 добавить в маску готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015220200002202
    emit_word(W_0767, f);
    // === SECTION: СЕ ===
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST proces.lst:2135 N_GEN 2013 КОМАНДА 07 010 1754 11754 СЕ СЧ
// Р3
// GENERATED/FROM-LST proces.lst:2136 N_GEN 2014 КОМАНДА 07 26 01450 11450 ПО
// НЕТВЕТ
// COMMENT-SOURCE proces.be:2005 СЕ – ВОССТАНОВЛЕНИЕ КОНТЕКСТА ПРИ СОБЫТИИ. *
// COMMENT-SOURCE proces.be:2006 Если Р3 ≠ 0, загружает сохранённые значения *
// COMMENT-SOURCE proces.be:2007 из АВОС в ИПЗ. *
// COMMENT-SOURCE proces.be:2009 загрузить Р3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175436601450
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST proces.lst:2137 N_GEN 2015 КОМАНДА 02 010 0000 СЧ АВОС(М2)
// GENERATED/FROM-LST proces.lst:2138 N_GEN 2016 КОМАНДА 02 000 0003 ЗП 3(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE proces.be:2010 если 0 – к НЕТВЕТ
// COMMENT-SOURCE proces.be:2011 загрузить АВОС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010010410000003
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST proces.lst:2139 N_GEN 2017 КОМАНДА 02 000 0010 ЗП 8(М2)
// GENERATED/FROM-LST proces.lst:2140 N_GEN 2018 КОМАНДА 02 010 0005 СЧ 5(М2)
// COMMENT-SOURCE proces.be:2012 восстановить 3-е слово
// COMMENT-SOURCE proces.be:2013 и 8-е
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000001010100005
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST proces.lst:2141 N_GEN 2019 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST proces.lst:2142 N_GEN 2020 КОМАНДА 02 000 0005 ЗП 5(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE proces.be:2014 загрузить 5-е слово
// COMMENT-SOURCE proces.be:2015 очистить старшие биты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141410000005
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST proces.lst:2143 N_GEN 2021 КОМАНДА 02 010 0000 СЧ
// СОБЫТ(М2)
// GENERATED/FROM-LST proces.lst:2144 N_GEN 2022 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:2016 восстановить
// COMMENT-SOURCE proces.be:2017 загрузить события
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010007610000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST proces.lst:2145 N_GEN 2023 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST proces.lst:2146 N_GEN 2024 КОМАНДА 02 000 0000 ЗП
// СОБЫТ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE proces.be:2018 записать в 0-е слово
// COMMENT-SOURCE proces.be:2019 очистить старшие биты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011264710000076
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST proces.lst:2147 N_GEN 2025 КОМАНДА 07 30 01450 11450 ПБ
// НЕТВЕТ
// COMMENT-SOURCE proces.be:2020 сохранить
// COMMENT-SOURCE proces.be:2021 переход к НЕТВЕТ
// COMMENT-SOURCE proces.be:2023 Э5326 – СНЯТИЕ ПОДЧИНЁННЫХ ЗАДАЧ (Э53 16). *
// COMMENT-SOURCE proces.be:2024 Обнуляет информацию о подчинённости всех задач
// *
// COMMENT-SOURCE proces.be:2025 по отношению к текущей. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700145002200000
    emit_word(W_0774, f);
    // === SECTION: Э5326 ===
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST proces.lst:2154 N_GEN 2031 КОМАНДА 01 010 0102 Э5326 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:2155 N_GEN 2032 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE proces.be:2027 маска текущей задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010200120163
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST proces.lst:2156 N_GEN 2033 КОМАНДА 07 000 1752 11752 ЗП Р1
// GENERATED/FROM-LST proces.lst:2157 N_GEN 2034 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE proces.be:2028 инвертировать
// COMMENT-SOURCE proces.be:2029 сохранить маску
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175202402003
    emit_word(W_0776, f);
    // === SECTION: ОЧИСТ ===
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST proces.lst:2161 N_GEN 2036 КОМАНДА 00 010 0000 ОЧИСТ СЧ
// ШКРЗ
// GENERATED/FROM-LST proces.lst:2162 N_GEN 2037 КОМАНДА 16 011 0000 И
// Е48+МЧПЗ(М16) , ПРОВЕРИТЬ БИТ ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// COMMENT-SOURCE proces.be:2030 блокировка прерываний
// COMMENT-SOURCE proces.be:2032 загрузить шкалу закрытых
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210370110161
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST proces.lst:2163 N_GEN 2038 КОМАНДА 07 26 01415 11415 ПО
// ОЧИ
// GENERATED/FROM-LST proces.lst:2164 N_GEN 2039 КОМАНДА 16 23 0000 МОД
// ТУСП+МЧПЗ(М16) , АДРЕС ИПЗ ЗАДАЧИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE proces.be:2033 проверить бит задачи
// COMMENT-SOURCE proces.be:2034 если не закрыта – к ОЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660141572302301
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST proces.lst:2165 N_GEN 2040 КОМАНДА 00 010 0000  СЧ    ПОДЧ
// GENERATED/FROM-LST proces.lst:2166 N_GEN 2041 КОМАНДА 07 011 1752 11752 И Р1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE proces.be:2035 адрес ИПЗ задачи
// COMMENT-SOURCE proces.be:2036 загрузить подчинённость
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011334111752
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST proces.lst:2167 N_GEN 2042 КОМАНДА 16 23 0000 МОД
// ТУСП+МЧПЗ(М16) , ВЕРНУТЬ
// GENERATED/FROM-LST proces.lst:2168 N_GEN 2043 КОМАНДА 00 000 0000  ЗП    ПОДЧ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE proces.be:2037 сбросить бит текущей
// COMMENT-SOURCE proces.be:2038 вернуть
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7230230100000113
    emit_word(W_0780, f);
    // === SECTION: ОЧИ ===
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST proces.lst:2169 N_GEN 2044 КОМАНДА 07 22 01411 11411 ОЧИ
// МОДА ОЧИСТ
// GENERATED/FROM-LST proces.lst:2170 N_GEN 2045 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// COMMENT-SOURCE proces.be:2040 цикл по каналам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620141173700000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST proces.lst:2172 N_GEN 2047 КОМАНДА 02 010 0000 СЧ И(М2)
// GENERATED/FROM-LST proces.lst:2173 N_GEN 2048 КОМАНДА 07 011 1751 11751 И
// Н22П27
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE proces.be:2043 загрузить информацию о главной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010003334111751
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST proces.lst:2174 N_GEN 2049 КОМАНДА 02 012 0000 НТЖ И(М2)
// GENERATED/FROM-LST proces.lst:2175 N_GEN 2050 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE proces.be:2044 выделить нужное поле
// COMMENT-SOURCE proces.be:2045 сбросить его
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1012003300002215
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST proces.lst:2176 N_GEN 2051 КОМАНДА 02 012 0000 НТЖ И(М2)
// GENERATED/FROM-LST proces.lst:2177 N_GEN 2052 КОМАНДА 02 000 0000 ЗП И(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE proces.be:2046 сохранить в РМР
// COMMENT-SOURCE proces.be:2047 получить старое значение
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1012003310000033
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST proces.lst:2178 N_GEN 2053 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST proces.lst:2179 N_GEN 2054 КОМАНДА 02 000 0000 ЗП
// МАСГЛ(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАСГЛ=000105 +extra 00000
// COMMENT-SOURCE proces.be:2048 вернуть очищенное
// COMMENT-SOURCE proces.be:2049 очистить маску главной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000010000105
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST proces.lst:2180 N_GEN 2055 КОМАНДА 02 010 0000 СЧ ШПЭГ(М2)
// GENERATED/FROM-LST proces.lst:2181 N_GEN 2056 КОМАНДА 07 011 1746 11746 И
// Е48П27
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// COMMENT-SOURCE proces.be:2051 очистить шкалу перехвата
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010011034111746
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST proces.lst:2182 N_GEN 2057 КОМАНДА 02 000 0000 ЗП ШПЭГ(М2)
// GENERATED/FROM-LST proces.lst:2183 N_GEN 2058 КОМАНДА 02 010 0044 СЧ 36(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000011010100044
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST proces.lst:2184 N_GEN 2059 КОМАНДА 00 011 0000 И Е41П1
// GENERATED/FROM-LST proces.lst:2185 N_GEN 2060 КОМАНДА 02 000 0044 ЗП 36(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 10000
// COMMENT-SOURCE proces.be:2054 сбросить признак сбоя
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011303010000044
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST proces.lst:2186 N_GEN 2061 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:2187 N_GEN 2062 КОМАНДА 00 015 0000  ИЛИ   ШКОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 50000
// COMMENT-SOURCE proces.be:2057 удалить из отладки
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010200150233
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST proces.lst:2188 N_GEN 2063 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST proces.lst:2189 N_GEN 2064 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000023304100102
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST proces.lst:2190 N_GEN 2065 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/FROM-LST proces.lst:2191 N_GEN 2066 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE proces.be:2060 удалить из маски готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015220200002202
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST proces.lst:2192 N_GEN 2067 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST proces.lst:2193 N_GEN 2068 КОМАНДА 00 036 0125 СДА 64+21
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE proces.be:2063 загрузить очищенное поле
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010221500360125
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST proces.lst:2194 N_GEN 2069 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST proces.lst:2195 N_GEN 2070 КОМАНДА 07 26 01433 11433 ПО
// ЭКВЫХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE proces.be:2064 выделить номер главной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017236601433
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST proces.lst:2196 N_GEN 2071 КОМАНДА 00 015 0120  ИЛИ   Е35
// GENERATED/FROM-LST proces.lst:2197 N_GEN 2072 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16) , АКТИВИРОВАТЬ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE proces.be:2066 если нет – выход
// COMMENT-SOURCE proces.be:2067 иначе событие для главной
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012073104715
    emit_word(W_0794, f);
    // === SECTION: ЭКВЫХ ===
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST proces.lst:2203 N_GEN 2078 КОМАНДА 02 000 0000 ЭКВЫХ ЗП
// (М2)
// GENERATED/FROM-LST proces.lst:2204 N_GEN 2079 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// COMMENT-SOURCE proces.be:2068 активировать
// COMMENT-SOURCE proces.be:2071 ЭКВЫХ – ЗАВЕРШЕНИЕ ЭКСТРАКОДА. *
// COMMENT-SOURCE proces.be:2072 Сохраняет СМ в ИПЗ и возвращает управление. *
// COMMENT-SOURCE proces.be:2074 сохранить СМ в ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000004100102
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST proces.lst:2206 N_GEN 2080 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0796, f);
    // === SECTION: ЖДИ ===
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST proces.lst:2207 N_GEN 2081 КОМАНДА 07 010 0041 ЖДИ СЧ
// 33(М7)
// GENERATED/FROM-LST proces.lst:2208 N_GEN 2082 КОМАНДА 00 012 0103  НТЖ   Е48
// COMMENT-SOURCE proces.be:2075 маска задачи
// COMMENT-SOURCE proces.be:2076 вернуть в пользовательскую готовность
// COMMENT-SOURCE proces.be:2077 загрузить 33-е слово ИПЗ ПРОЦЕСА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST proces.lst:2209 N_GEN 2083 КОМАНДА 02 013 0041 СЛЦ 33(М2)
// GENERATED/FROM-LST proces.lst:2210 N_GEN 2084 КОМАНДА 02 000 0041 ЗП 33(М2)
// COMMENT-SOURCE proces.be:2078 сбросить бит 48
// COMMENT-SOURCE proces.be:2079 добавить 33-е слово ИПЗ математика
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1013004110000041
    emit_word(W_0798, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST proces.lst:2217 N_GEN 2091 КОМАНДА 07 010 1772 11772 ВЫХ
// СЧ ОС
// GENERATED/FROM-LST proces.lst:2218 N_GEN 2092 КОМАНДА 00 015 0000 ИЛИ СМШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 50000
// COMMENT-SOURCE proces.be:2080 записать
// COMMENT-SOURCE proces.be:2083 ВЫХ – ЗАВЕРШЕНИЕ РАБОТЫ ПРОЦЕССА. *
// COMMENT-SOURCE proces.be:2084 Восстанавливает маску готовности и вызывает *
// COMMENT-SOURCE proces.be:2085 ОТКАЗН для отказа от нерезидента. *
// COMMENT-SOURCE proces.be:2087 загрузить суммарную маску
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410177200152337
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST proces.lst:2219 N_GEN 2093 КОМАНДА 00 000 0000 ЗП СМШГП
// GENERATED/FROM-LST proces.lst:2220 N_GEN 2094 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE proces.be:2088 вернуть в пользовательскую
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000233700100000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST proces.lst:2221 N_GEN 2095 КОМАНДА 07 000 1772 11772 ЗП ОС
// GENERATED/FROM-LST proces.lst:2222 N_GEN 2096 КОМАНДА 00 010 0120  СЧ    Е35
// COMMENT-SOURCE proces.be:2090 очистить ОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400177200100120
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST proces.lst:2223 N_GEN 2097 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE proces.be:2092 загрузить код нерезидента
// COMMENT-SOURCE proces.be:2093 отказаться от нерезидента
// COMMENT-SOURCE proces.be:2095 Э5313 – ОБРАБОТКА Э53 3 (РАЗРЕШЕНИЕ ПЕРЕХОДА *
// COMMENT-SOURCE proces.be:2096 НА АСИНХРОННЫЕ ПРОЦЕССЫ).               *
// COMMENT-SOURCE proces.be:2097 Снимает бит ЕКА в ячейке ЯЧК, тем самым *
// COMMENT-SOURCE proces.be:2098 разрешая задаче реагировать на события. *
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300346202200000
    emit_word(W_0802, f);
    // === SECTION: Э5313 ===
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST proces.lst:2233 N_GEN 2104 КОМАНДА 00 24 02003 Э5313 УИА
// 1027
// GENERATED/FROM-LST proces.lst:2234 N_GEN 2105 КОМАНДА 04 010 0000 СЧ ЯЧК(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧК=000050 +extra 00000
// COMMENT-SOURCE proces.be:2100 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200320100050
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST proces.lst:2235 N_GEN 2106 КОМАНДА 00 015 0000  ИЛИ   ЕКА
// GENERATED/FROM-LST proces.lst:2236 N_GEN 2107 КОМАНДА 00 012 0000  НТЖ   ЕКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕКА=000121 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕКА=000121 +extra 20000
// COMMENT-SOURCE proces.be:2101 загрузить ячейку ЯЧК
// COMMENT-SOURCE proces.be:2102 временно установить бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012100120121
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST proces.lst:2237 N_GEN 2108 КОМАНДА 04 000 0000 ЗП ЯЧК(М4)
// GENERATED/FROM-LST proces.lst:2238 N_GEN 2109 КОМАНДА 07 30 00146 10146 ПБ
// НОР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 00000
// COMMENT-SOURCE proces.be:2103 сбросить бит ЕКА
// COMMENT-SOURCE proces.be:2104 сохранить (разрешить переход)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000005037000146
    emit_word(W_0805, f);
    // === SECTION: ЗПОЛ ===
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST proces.lst:2245 N_GEN 2116 КОМАНДА 00 010 0000 ЗПОЛ СЧ
// ШКОК
// GENERATED/FROM-LST proces.lst:2246 N_GEN 2117 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE proces.be:2105 возврат с нулевым результатом
// COMMENT-SOURCE proces.be:2108 ЗПОЛ – ПРОВЕРКА ОТЛАДКИ ПЕРЕД ОБРАБОТКОЙ. *
// COMMENT-SOURCE proces.be:2109 Если задача в отладке (бит в ШКОК) – перейти *
// COMMENT-SOURCE proces.be:2110 к ЗИГЛ (событие для главной), иначе к СЕС. *
// COMMENT-SOURCE proces.be:2112 загрузить шкалу отладки
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010023304110102
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST proces.lst:2247 N_GEN 2118 КОМАНДА 07 26 01261 11261 ПО
// ЗИГЛ
// GENERATED/FROM-LST proces.lst:2248 N_GEN 2119 КОМАНДА 07 30 01376 11376 ПБ
// СЕС
// COMMENT-SOURCE proces.be:2113 проверить бит задачи
// COMMENT-SOURCE proces.be:2114 если в отладке – к ЗИГЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660126137001376
    emit_word(W_0807, f);
    // === SECTION: НЕТВЕТ ===
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST proces.lst:2255 N_GEN 2126 КОМАНДА 01 010 0102 НЕТВЕТ СЧ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:2256 N_GEN 2127 КОМАНДА 00 012 0000 НТЖ ШЗАВЕТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗАВЕТ=003017 +extra 20000
// COMMENT-SOURCE proces.be:2115 иначе к СЕС
// COMMENT-SOURCE proces.be:2118 НЕТВЕТ – ЗАДАЧА НЕ ПОЛУЧИЛА СОБЫТИЕ. *
// COMMENT-SOURCE proces.be:2119 Снимает задачу со шкалы ожидания ветвления *
// COMMENT-SOURCE proces.be:2120 и продолжает цикл обработки следующих задач. *
// COMMENT-SOURCE proces.be:2122 маска задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010200123017
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST proces.lst:2257 N_GEN 2128 КОМАНДА 00 000 0000 ЗП ШЗАВЕТ
// GENERATED/FROM-LST proces.lst:2258 N_GEN 2129 КОМАНДА 07 30 01242 11242 ПБ
// НОВЗАК
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// COMMENT-SOURCE proces.be:2123 сбросить бит в шкале ожидания
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000301737001242
    emit_word(W_0809, f);
    // === SECTION: КОНОБР ===
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST proces.lst:2265 N_GEN 2136 КОМАНДА 00 24 02003 КОНОБР УИА
// 1027
// GENERATED/FROM-LST proces.lst:2266 N_GEN 2137 КОМАНДА 00 000 0000 ЗП SSЕСТЬ
// GENERATED/FROM-LST/N2 R: +ДИСП70/SSЕСТЬ=003322 +extra 00000
// COMMENT-SOURCE proces.be:2125 продолжить цикл
// COMMENT-SOURCE proces.be:2128 КОНОБР – ЗАВЕРШЕНИЕ ОБРАБОТКИ ФОНОВЫХ ЗАКАЗОВ.
// *
// COMMENT-SOURCE proces.be:2129 Устанавливает признак SSЕСТЬ и переходит к    *
// COMMENT-SOURCE proces.be:2130 завершению работы модуля (ВЫХ).               *
// COMMENT-SOURCE proces.be:2132 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300003322
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST proces.lst:2267 N_GEN 2138 КОМАНДА 07 30 01437 11437 ПБ
// ВЫХ
// COMMENT-SOURCE proces.be:2133 установить признак
// COMMENT-SOURCE proces.be:2134 переход к завершению
// COMMENT-SOURCE proces.be:2137 ОШВЕТВ – ОБРАБОТКА ОШИБКИ ВЕТВЛЕНИЯ. *
// COMMENT-SOURCE proces.be:2138 Формирует аварийное завершение с кодом 36. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700143702200000
    emit_word(W_0811, f);
    // === SECTION: ОШВЕТВ ===
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST proces.lst:2274 N_GEN 2144 КОМАНДА 17 24 00044 ОШВЕТВ УИА
// 36(М17)
// GENERATED/FROM-LST proces.lst:2275 N_GEN 2145 КОМАНДА 07 22 01635 11635 МОДА
// ВЫХ1
// COMMENT-SOURCE proces.be:2140 код ошибки 36
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640004436201635
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST proces.lst:2276 N_GEN 2146 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST proces.lst:2277 N_GEN 2147 КОМАНДА 07 30 01464 11464 ПБ
// АВВЫХ
// COMMENT-SOURCE proces.be:2141 адрес возврата после обработки
// COMMENT-SOURCE proces.be:2142 М16 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000037001464
    emit_word(W_0813, f);
    // === SECTION: НЕТЛИС ===
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST proces.lst:2284 N_GEN 2154 КОМАНДА 07 22 01242 11242
// НЕТЛИС МОДА НОВЗАК
// GENERATED/FROM-LST proces.lst:2285 N_GEN 2155 КОМАНДА 16 24 00000 УИА (М16)
// COMMENT-SOURCE proces.be:2143 переход к аварийному выходу
// COMMENT-SOURCE proces.be:2146 НЕТЛИС – ОБРАБОТКА ОТСУТСТВИЯ ЛИСТА ВЕТВЛЕНИЯ.
// *
// COMMENT-SOURCE proces.be:2147 Снимает задачу с ожидания, очищает ЕКА и *
// COMMENT-SOURCE proces.be:2148 выполняет аварийное завершение с кодом 58. *
// COMMENT-SOURCE proces.be:2150 адрес продолжения цикла
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620124272400000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST proces.lst:2286 N_GEN 2156 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:2287 N_GEN 2157 КОМАНДА 00 010 0000 СЧ ШЗАВЕТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// COMMENT-SOURCE proces.be:2151 М16 := 0
// COMMENT-SOURCE proces.be:2152 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300103017
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST proces.lst:2288 N_GEN 2158 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:2291 N_GEN 2159 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// COMMENT-SOURCE proces.be:2153 снять задачу со шкалы ожидания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415010204120102
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST proces.lst:2292 N_GEN 2160 КОМАНДА 00 000 0000 ЗП ШЗАВЕТ
// GENERATED/FROM-LST proces.lst:2293 N_GEN 2161 КОМАНДА 02 010 0000 СЧ ЯЧК(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧК=000050 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000301710100050
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST proces.lst:2294 N_GEN 2162 КОМАНДА 00 015 0000  ИЛИ   ЕКА
// GENERATED/FROM-LST proces.lst:2295 N_GEN 2163 КОМАНДА 00 012 0000  НТЖ   ЕКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕКА=000121 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕКА=000121 +extra 20000
// COMMENT-SOURCE proces.be:2157 очистить бит ЕКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012100120121
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST proces.lst:2296 N_GEN 2164 КОМАНДА 02 000 0000 ЗП ЯЧК(М2)
// GENERATED/FROM-LST proces.lst:2297 N_GEN 2165 КОМАНДА 17 24 00072 УИА 58(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧК=000050 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000005076400072
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST proces.lst:2305 N_GEN 2173 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST proces.lst:2306 N_GEN 2174 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE proces.be:2161 код ошибки 58
// COMMENT-SOURCE proces.be:2164 АВВЫХ – АВАРИЙНОЕ ЗАВЕРШЕНИЕ ЭКСТРАКОДА. *
// COMMENT-SOURCE proces.be:2165 Восстанавливает готовность задачи и вызывает *
// COMMENT-SOURCE proces.be:2166 АВОСТА для фиксации причины.                  *
// COMMENT-SOURCE proces.be:2168 метка
// COMMENT-SOURCE proces.be:2169 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300102202
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST proces.lst:2307 N_GEN 2175 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:2308 N_GEN 2176 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE proces.be:2170 вернуть задачу в маску готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415010200002202
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST proces.lst:2309 N_GEN 2177 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST proces.lst:2310 N_GEN 2178 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE proces.be:2173 активировать через ВШГП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010267117762
    emit_word(W_0822, f);
    // === SECTION: АВАС ===
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST proces.lst:2311 N_GEN 2179 КОМАНДА 02 044 0015 АВАС УИИ
// М15(М2)
// GENERATED/FROM-LST proces.lst:2312 N_GEN 2180 КОМАНДА 00 30 0000 ПБ АВОСТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// COMMENT-SOURCE proces.be:2175 М15 := адрес ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1044001503003574
    emit_word(W_0823, f);
    // === SECTION: ЧЛИ ===
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST proces.lst:2318 N_GEN 2186 КОМАНДА 00 010 0160 ЧЛИ СЧ Е3
// GENERATED/FROM-LST proces.lst:2319 N_GEN 2187 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:2176 вызов АВОСТА
// COMMENT-SOURCE proces.be:2179 ЧЛИ – ОШИБКА "ЧУЖОЙ ЛИСТ". *
// COMMENT-SOURCE proces.be:2180 Возвращает код ошибки 3. *
// COMMENT-SOURCE proces.be:2182 код ошибки 3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016037001433
    emit_word(W_0824, f);
    // === SECTION: Э5335 ===
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST proces.lst:2327 N_GEN 2195 КОМАНДА 00 010 0000 Э5335 СЧ 0
// GENERATED/FROM-LST proces.lst:2328 N_GEN 2196 КОМАНДА 02 000 0000  ЗП    (М2)
// COMMENT-SOURCE proces.be:2183 выход
// COMMENT-SOURCE proces.be:2185 Э5335 – ПЕРЕДАЧА ЛИСТОВ ОЗУ МЕЖДУ ЗАДАЧАМИ *
// COMMENT-SOURCE proces.be:2186 (Э53 25). Вход: М2 – адрес ИПЗ текущей *
// COMMENT-SOURCE proces.be:2187 задачи-математика, М1 – номер текущей задачи. *
// COMMENT-SOURCE proces.be:2188 Реализует передачу одного листа от главной *
// COMMENT-SOURCE proces.be:2189 задачи к подчинённой. *
// COMMENT-SOURCE proces.be:2191 очистить сумматор
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000010000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST proces.lst:2329 N_GEN 2197 КОМАНДА 07 000 1757 11757 ЗП
// ММ10
// GENERATED/FROM-LST proces.lst:2330 N_GEN 2198 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE proces.be:2192 обнулить 0-е слово ИПЗ
// COMMENT-SOURCE proces.be:2193 обнулить счётчик листов
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175700420001
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST proces.lst:2331 N_GEN 2199 КОМАНДА 07 000 1760 11760 ЗП
// ММ1
// GENERATED/FROM-LST proces.lst:2332 N_GEN 2200 КОМАНДА 02 23 00011 МОД 9(М2)
// COMMENT-SOURCE proces.be:2194 загрузить номер задачи
// COMMENT-SOURCE proces.be:2195 сохранить в ММ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176012300011
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST proces.lst:2333 N_GEN 2201 КОМАНДА 10 24 00000 УИА (М10)
// GENERATED/FROM-LST proces.lst:2334 N_GEN 2202 КОМАНДА 16 24 00000 УИА 0(М16)
// COMMENT-SOURCE proces.be:2196 адрес 9-го слова ИПЗ
// COMMENT-SOURCE proces.be:2197 М10 := адрес массива
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000072400000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST proces.lst:2335 N_GEN 2203 КОМАНДА 07 22 01641 11641 МОДА
// ЕСТЬЧЛ
// GENERATED/FROM-LST proces.lst:2336 N_GEN 2204 КОМАНДА 15 24 00000 УИА (М15)
// COMMENT-SOURCE proces.be:2198 код Ч.Л. -> ЧЛИ
// COMMENT-SOURCE proces.be:2199 адрес обработчика
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620164166400000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST proces.lst:2337 N_GEN 2205 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST proces.lst:2338 N_GEN 2206 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ПРОВЕРИТЬ ДОСТУП К ЛИСТАМ
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE proces.be:2200 М15 := 0
// COMMENT-SOURCE proces.be:2201 загрузить адрес ЕСТЬЧЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0830, f);
    // === SECTION: ПЛИ ===
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST proces.lst:2345 N_GEN 2213 КОМАНДА 00 24 02000 ПЛИ УИА
// 1024
// GENERATED/FROM-LST proces.lst:2346 N_GEN 2214 КОМАНДА 05 22 00003 МОДА 3(М5)
// COMMENT-SOURCE proces.be:2202 проверить доступ к листам
// COMMENT-SOURCE proces.be:2205 ПЛИ – ПЕРЕБОР ЛИСТОВ ДЛЯ ПЕРЕДАЧИ. *
// COMMENT-SOURCE proces.be:2206 Цикл по указанным листам, извлечение информации
// *
// COMMENT-SOURCE proces.be:2207 из каждого листа и анализ. *
// COMMENT-SOURCE proces.be:2209 режим без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200026200003
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST proces.lst:2347 N_GEN 2215 КОМАНДА 10 010 0000 СЧ (М10)
// GENERATED/FROM-LST proces.lst:2348 N_GEN 2216 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:2210 адрес листа
// COMMENT-SOURCE proces.be:2211 прочитать слово из массива
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000002400003
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST proces.lst:2349 N_GEN 2217 КОМАНДА 05 22 00003 МОДА 3(М5)
// GENERATED/FROM-LST proces.lst:2350 N_GEN 2218 КОМАНДА 07 000 1151 11151 ЗП
// ШУФ
// COMMENT-SOURCE proces.be:2212 восстановить режим
// COMMENT-SOURCE proces.be:2213 сохранить во временный массив
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000334001151
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST proces.lst:2351 N_GEN 2219 КОМАНДА 07 22 01477 11477 МОДА
// ПЛИ
// GENERATED/FROM-LST proces.lst:2352 N_GEN 2220 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// COMMENT-SOURCE proces.be:2215 цикл по листам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620147727700000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST proces.lst:2353 N_GEN 2221 КОМАНДА 05 24 77775 УИА -3(М5)
// COMMENT-SOURCE proces.be:2217 счётчик на 3 листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2647777502200000
    emit_word(W_0835, f);
    // === SECTION: ПЛИ1 ===
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST proces.lst:2358 N_GEN 2223 КОМАНДА 05 22 00003 ПЛИ1 МОДА
// 3(М5)
// GENERATED/FROM-LST proces.lst:2359 N_GEN 2224 КОМАНДА 07 010 1151 11151 СЧ
// ШУФ
// COMMENT-SOURCE proces.be:2219 адрес временного массива
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000334101151
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST proces.lst:2360 N_GEN 2225 КОМАНДА 07 26 01627 11627 ПО
// ПОП1
// GENERATED/FROM-LST proces.lst:2361 N_GEN 2226 КОМАНДА 00 036 0106  СДА   64+6
// COMMENT-SOURCE proces.be:2220 загрузить слово
// COMMENT-SOURCE proces.be:2221 если 0 – следующий лист
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660162700360106
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST proces.lst:2362 N_GEN 2227 КОМАНДА 05 22 00003 МОДА 3(М5)
// GENERATED/FROM-LST proces.lst:2363 N_GEN 2228 КОМАНДА 07 000 1151 11151 ЗП
// ШУФ
// COMMENT-SOURCE proces.be:2222 выделить младшие биты
// COMMENT-SOURCE proces.be:2223 сохранить обратно
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000334001151
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST proces.lst:2364 N_GEN 2229 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST proces.lst:2365 N_GEN 2230 КОМАНДА 07 26 01627 11627 ПО
// ПОП1
// COMMENT-SOURCE proces.be:2225 извлечь выдвинутое
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031000036601627
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST proces.lst:2366 N_GEN 2231 КОМАНДА 00 036 0152 СДА 64+42
// GENERATED/FROM-LST proces.lst:2367 N_GEN 2232 КОМАНДА 07 000 0046 10046 ЗП
// РАБ
// COMMENT-SOURCE proces.be:2226 если 0 – пропустить
// COMMENT-SOURCE proces.be:2227 выделить старшие разряды
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015234000046
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST proces.lst:2368 N_GEN 2233 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST proces.lst:2369 N_GEN 2234 КОМАНДА 07 26 01627 11627 ПО
// ПОП1
// COMMENT-SOURCE proces.be:2228 сохранить номер листа
// COMMENT-SOURCE proces.be:2229 проверить бит 6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015536601627
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST proces.lst:2370 N_GEN 2235 КОМАНДА 07 012 0046 10046 НТЖ
// РАБ
// GENERATED/FROM-LST proces.lst:2371 N_GEN 2236 КОМАНДА 00 036 0054 СДА 64-20
// COMMENT-SOURCE proces.be:2230 если установлен – пропустить
// COMMENT-SOURCE proces.be:2231 сбросить бит
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412004600360054
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST proces.lst:2372 N_GEN 2237 КОМАНДА 07 000 1764 11764 ЗП
// Н+1
// GENERATED/FROM-LST proces.lst:2373 N_GEN 2238 КОМАНДА 00 036 0062 СДА 64-14
// COMMENT-SOURCE proces.be:2232 сдвиг для упаковки
// COMMENT-SOURCE proces.be:2233 сохранить в Н+1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176400360062
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST proces.lst:2374 N_GEN 2239 КОМАНДА 07 015 1764 11764 ИЛИ
// Н+1
// GENERATED/FROM-LST proces.lst:2375 N_GEN 2240 КОМАНДА 07 000 1764 11764 ЗП
// Н+1
// COMMENT-SOURCE proces.be:2234 ещё сдвиг
// COMMENT-SOURCE proces.be:2235 объединить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415176434001764
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST proces.lst:2377 N_GEN 2242 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST proces.lst:2378 N_GEN 2243 КОМАНДА 07 000 1157 11157 ЗП
// ММ2
// COMMENT-SOURCE proces.be:2236 получить полный номер листа
// COMMENT-SOURCE proces.be:2238 очистить ММ2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001157
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST proces.lst:2379 N_GEN 2244 КОМАНДА 07 000 0047 10047 ЗП R1
// GENERATED/FROM-LST proces.lst:2380 N_GEN 2245 КОМАНДА 07 010 1757 11757 СЧ
// ММ10
// COMMENT-SOURCE proces.be:2240 R1 := 0 (лист в 2-й задаче есть)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004734101757
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST proces.lst:2381 N_GEN 2246 КОМАНДА 07 000 1161 11161 ЗП
// ММ6
// GENERATED/FROM-LST proces.lst:2382 N_GEN 2247 КОМАНДА 07 010 0046 10046 СЧ
// РАБ
// COMMENT-SOURCE proces.be:2241 загрузить счётчик листов
// COMMENT-SOURCE proces.be:2242 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400116134100046
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST proces.lst:2383 N_GEN 2248 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE proces.be:2243 загрузить номер листа
// COMMENT-SOURCE proces.be:2244 оставить младшие 5 бит
// COMMENT-SOURCE proces.be:2247 ОБОРОТ – ОСНОВНОЙ ЦИКЛ ПЕРЕДАЧИ ЛИСТА. *
// COMMENT-SOURCE proces.be:2248 Поочерёдно обрабатывает листы 1-й и 2-й задач.
// *
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051502200000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST proces.lst:2391 N_GEN 2255 КОМАНДА 07 000 1160 11160 ЗП
// ММ5
// GENERATED/FROM-LST proces.lst:2392 N_GEN 2256 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE proces.be:2250 метка
// COMMENT-SOURCE proces.be:2251 ММ5 := мат. лист 2-й задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400116000120515
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST proces.lst:2393 N_GEN 2257 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST proces.lst:2394 N_GEN 2258 КОМАНДА 07 010 1757 11757 СЧ
// ММ10
// COMMENT-SOURCE proces.be:2252 инвертировать
// COMMENT-SOURCE proces.be:2253 М10 := номер листа 1-й задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001034101757
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST proces.lst:2395 N_GEN 2259 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST proces.lst:2396 N_GEN 2260 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE proces.be:2254 загрузить счётчик
// COMMENT-SOURCE proces.be:2255 инвертировать
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400013
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST proces.lst:2397 N_GEN 2261 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:2398 N_GEN 2262 КОМАНДА 02 010 0040 СЧ 32(М2)
// COMMENT-SOURCE proces.be:2256 М13 := номер листа 2-й задачи
// COMMENT-SOURCE proces.be:2257 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200310100040
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST proces.lst:2399 N_GEN 2263 КОМАНДА 13 011 0103 И Е48(М13)
// GENERATED/FROM-LST proces.lst:2400 N_GEN 2264 КОМАНДА 07 26 01534 11534 ПО
// ПЛИ3
// COMMENT-SOURCE proces.be:2258 проверить защиту 1-го листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5411010336601534
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST proces.lst:2401 N_GEN 2265 КОМАНДА 07 23 01760 11760 МОД
// ММ1
// GENERATED/FROM-LST proces.lst:2402 N_GEN 2266 КОМАНДА 17 24 00000 УИА (М17)
// COMMENT-SOURCE proces.be:2260 если лист в ОЗУ – к ПЛИ3
// COMMENT-SOURCE proces.be:2261 иначе загрузить номер 2-й задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630176076400000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST proces.lst:2404 N_GEN 2267 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧИТЬ ЗАЩИТУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST proces.lst:2405 N_GEN 2268 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST proces.lst:2406 N_GEN 2269 КОМАНДА 07 010 1757 11757 СЧ
// ММ10
// COMMENT-SOURCE proces.be:2262 М17 := номер
// COMMENT-SOURCE proces.be:2263 переключить защиту
// COMMENT-SOURCE proces.be:2264 Ч.Л. -> НЕТЛГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000134101757
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST proces.lst:2407 N_GEN 2270 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST proces.lst:2408 N_GEN 2271 КОМАНДА 00 040 0006  УИ    М6
// COMMENT-SOURCE proces.be:2265 загрузить счётчик
// COMMENT-SOURCE proces.be:2266 выделить лист
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006600400006
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST proces.lst:2409 N_GEN 2272 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST proces.lst:2410 N_GEN 2273 КОМАНДА 06 010 0001 СЧ 1(М6)
// COMMENT-SOURCE proces.be:2267 сохранить
// COMMENT-SOURCE proces.be:2268 без приписки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200030100001
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST proces.lst:2411 N_GEN 2274 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE proces.be:2269 чтение (подкачка)
// COMMENT-SOURCE proces.be:2270 восстановить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200302200000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST proces.lst:2415 N_GEN 2277 КОМАНДА 07 010 1757 11757 СЧ
// ММ10
// GENERATED/FROM-LST proces.lst:2416 N_GEN 2278 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE proces.be:2272 лист в ОЗУ
// COMMENT-SOURCE proces.be:2273 загрузить счётчик
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410175700110513
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST proces.lst:2417 N_GEN 2279 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST proces.lst:2418 N_GEN 2280 КОМАНДА 07 010 1757 11757 СЧ
// ММ10
// COMMENT-SOURCE proces.be:2274 выделить номер столбца
// COMMENT-SOURCE proces.be:2275 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001434101757
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST proces.lst:2421 N_GEN 2281 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST proces.lst:2422 N_GEN 2282 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE proces.be:2276 снова счётчик
// COMMENT-SOURCE proces.be:2277 выделить строку
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010200121163
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST proces.lst:2423 N_GEN 2283 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST proces.lst:2424 N_GEN 2284 КОМАНДА 02 045 0006 СЛИ М6(М2)
// COMMENT-SOURCE proces.be:2278 инвертировать
// COMMENT-SOURCE proces.be:2279 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000610450006
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST proces.lst:2425 N_GEN 2285 КОМАНДА 06 010 0030 СЧ 24(М6)
// GENERATED/FROM-LST proces.lst:2426 N_GEN 2286 КОМАНДА 14 011 0000 И ПРИП(М14)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE proces.be:2280 адрес в ИПЗ
// COMMENT-SOURCE proces.be:2281 загрузить слово приписки
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010003060112033
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST proces.lst:2427 N_GEN 2287 КОМАНДА 07 000 1752 11752 ЗП Р1
// GENERATED/FROM-LST proces.lst:2428 N_GEN 2288 КОМАНДА 14 020 0000 СБР
// ПРИП(М14)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE proces.be:2282 выделить приписку листа
// COMMENT-SOURCE proces.be:2283 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400175260202033
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST proces.lst:2429 N_GEN 2289 КОМАНДА 07 000 1753 11753 ЗП Р2
// GENERATED/FROM-LST proces.lst:2430 N_GEN 2290 КОМАНДА 06 010 0030 СЧ 24(М6)
// COMMENT-SOURCE proces.be:2284 сбросить приписку
// COMMENT-SOURCE proces.be:2285 сохранить оставшееся
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175330100030
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST proces.lst:2431 N_GEN 2291 КОМАНДА 07 012 1752 11752 НТЖ
// Р1
// GENERATED/FROM-LST proces.lst:2432 N_GEN 2292 КОМАНДА 06 000 0030 ЗП 24(М6)
// COMMENT-SOURCE proces.be:2286 загрузить снова
// COMMENT-SOURCE proces.be:2287 сбросить биты
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412175230000030
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST proces.lst:2433 N_GEN 2293 КОМАНДА 10 044 0017 УИИ
// М17(М10)
// GENERATED/FROM-LST proces.lst:2434 N_GEN 2294 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// COMMENT-SOURCE proces.be:2288 обновить слово
// COMMENT-SOURCE proces.be:2289 М17 := адрес
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4044001743166655
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST proces.lst:2435 N_GEN 2295 КОМАНДА 17 044 0010 УИИ
// М10(М17)
// GENERATED/FROM-LST proces.lst:2436 N_GEN 2296 КОМАНДА 07 010 1753 11753 СЧ Р2
// COMMENT-SOURCE proces.be:2290 переключение листа
// COMMENT-SOURCE proces.be:2291 восстановить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7444001034101753
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST proces.lst:2437 N_GEN 2297 КОМАНДА 00 036 0146 СДА 64+38
// GENERATED/FROM-LST proces.lst:2438 N_GEN 2298 КОМАНДА 00 040 0003  УИ    М3
// COMMENT-SOURCE proces.be:2292 загрузить оставшееся
// COMMENT-SOURCE proces.be:2293 выделить номер физ. листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014600400003
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST proces.lst:2439 N_GEN 2299 КОМАНДА 00 010 0000 СЧ Е41П1
// GENERATED/FROM-LST proces.lst:2440 N_GEN 2300 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE proces.be:2294 сохранить
// COMMENT-SOURCE proces.be:2295 маска
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010303002402002
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST proces.lst:2441 N_GEN 2301 КОМАНДА 03 011 0000 И ТОП(М3)
// GENERATED/FROM-LST proces.lst:2442 N_GEN 2302 КОМАНДА 03 000 0000 ЗП ТОП(М3)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 10000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE proces.be:2296 без защиты
// COMMENT-SOURCE proces.be:2297 очистить ТОП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1411200014002000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST proces.lst:2443 N_GEN 2303 КОМАНДА 00 011 0000 И ВИОЛПМ
// GENERATED/FROM-LST proces.lst:2444 N_GEN 2304 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ГЕНС1/ВИОЛПМ=003000 +extra 10000
// COMMENT-SOURCE proces.be:2298 (убрали номер задачи)
// COMMENT-SOURCE proces.be:2299 проверить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011300002400003
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST proces.lst:2445 N_GEN 2305 КОМАНДА 07 000 1763 11763 ЗП Н
// GENERATED/FROM-LST proces.lst:2447 N_GEN 2307 КОМАНДА 07 010 1160 11160 СЧ
// ММ5
// COMMENT-SOURCE proces.be:2300 разрешить прерывания
// COMMENT-SOURCE proces.be:2301 Н := информация о листе 1-й задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176334101160
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST proces.lst:2448 N_GEN 2308 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST proces.lst:2449 N_GEN 2309 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE proces.be:2303 загрузить мат. лист 2-й задачи
// COMMENT-SOURCE proces.be:2304 столбец
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051300400001
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST proces.lst:2450 N_GEN 2310 КОМАНДА 07 010 1753 11753 СЧ Р2
// GENERATED/FROM-LST proces.lst:2451 N_GEN 2311 КОМАНДА 01 021 0000 РЗБ
// ПРИП(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE proces.be:2305 сохранить
// COMMENT-SOURCE proces.be:2306 загрузить оставшееся
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410175304212033
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST proces.lst:2452 N_GEN 2312 КОМАНДА 07 000 1752 11752 ЗП Р1
// GENERATED/FROM-LST proces.lst:2453 N_GEN 2313 КОМАНДА 07 010 1160 11160 СЧ
// ММ5
// COMMENT-SOURCE proces.be:2307 разобрать приписку
// COMMENT-SOURCE proces.be:2308 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400175234101160
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST proces.lst:2454 N_GEN 2314 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST proces.lst:2455 N_GEN 2315 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE proces.be:2309 снова лист
// COMMENT-SOURCE proces.be:2310 строка
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010200121163
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST proces.lst:2456 N_GEN 2316 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST proces.lst:2457 N_GEN 2317 КОМАНДА 04 045 0012 СЛИ М12(М4)
// COMMENT-SOURCE proces.be:2311 инвертировать
// COMMENT-SOURCE proces.be:2312 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001220450012
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST proces.lst:2458 N_GEN 2318 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:2459 N_GEN 2319 КОМАНДА 04 010 0040 СЧ 32(М4)
// COMMENT-SOURCE proces.be:2313 адрес в ИПЗ 2-й задачи
// COMMENT-SOURCE proces.be:2314 блокировка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200320100040
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST proces.lst:2460 N_GEN 2320 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/FROM-LST proces.lst:2461 N_GEN 2321 КОМАНДА 07 26 01567 11567 ПО
// ПОЗУ4
// COMMENT-SOURCE proces.be:2315 проверить защиту 2-го листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4011010336601567
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST proces.lst:2462 N_GEN 2322 КОМАНДА 07 010 1160 11160 СЧ
// ММ5
// GENERATED/FROM-LST proces.lst:2463 N_GEN 2323 КОМАНДА 00 036 0066 СДА 64-10
// COMMENT-SOURCE proces.be:2317 если в ОЗУ – к ПОЗУ4
// COMMENT-SOURCE proces.be:2318 иначе подкачка
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116000360066
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST proces.lst:2464 N_GEN 2324 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST proces.lst:2465 N_GEN 2325 КОМАНДА 07 23 01163 11163 МОД
// LS
// COMMENT-SOURCE proces.be:2319 адрес
// COMMENT-SOURCE proces.be:2320 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001136301163
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST proces.lst:2466 N_GEN 2326 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST proces.lst:2467 N_GEN 2327 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧИТЬ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE proces.be:2321 загрузить номер 2-й задачи
// COMMENT-SOURCE proces.be:2322 М17 := номер
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000067104324
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST proces.lst:2468 N_GEN 2328 КОМАНДА 16 24 00003 УИА 3(М16)
// GENERATED/FROM-LST proces.lst:2469 N_GEN 2329 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE proces.be:2323 переключить
// COMMENT-SOURCE proces.be:2324 Ч.Л. -> НЛИСТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000302402000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST proces.lst:2470 N_GEN 2330 КОМАНДА 11 010 0001 СЧ 1(М11)
// GENERATED/FROM-LST proces.lst:2471 N_GEN 2331 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE proces.be:2326 чтение с МБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410000102402003
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST proces.lst:2474 N_GEN 2334 КОМАНДА 12 010 0030 СЧ 24(М12)
// GENERATED/FROM-LST proces.lst:2475 N_GEN 2335 КОМАНДА 01 020 0000 СБР
// ПРИП(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE proces.be:2329 2-й лист в ОЗУ
// COMMENT-SOURCE proces.be:2330 загрузить приписку 2-й задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010003004202033
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST proces.lst:2476 N_GEN 2336 КОМАНДА 07 000 0045 10045 ЗП СМ
// GENERATED/FROM-LST proces.lst:2477 N_GEN 2337 КОМАНДА 14 021 0000 РЗБ
// ПРИП(М14)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE proces.be:2331 сбросить биты
// COMMENT-SOURCE proces.be:2332 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400004560212033
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST proces.lst:2478 N_GEN 2338 КОМАНДА 06 015 0030 ИЛИ 24(М6)
// GENERATED/FROM-LST proces.lst:2479 N_GEN 2339 КОМАНДА 06 000 0030 ЗП 24(М6)
// COMMENT-SOURCE proces.be:2333 восстановить для 1-й
// COMMENT-SOURCE proces.be:2334 добавить к 1-й
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015003030000030
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST proces.lst:2480 N_GEN 2340 КОМАНДА 07 010 0045 10045 СЧ СМ
// GENERATED/FROM-LST proces.lst:2481 N_GEN 2341 КОМАНДА 00 036 0146 СДА 64+38
// COMMENT-SOURCE proces.be:2335 обновить 1-й
// COMMENT-SOURCE proces.be:2336 загрузить сброшенное
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004500360146
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST proces.lst:2482 N_GEN 2342 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST proces.lst:2483 N_GEN 2343 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// COMMENT-SOURCE proces.be:2337 выделить физ. лист
// COMMENT-SOURCE proces.be:2338 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001143166655
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST proces.lst:2486 N_GEN 2344 КОМАНДА 00 010 0000 СЧ Е41П1
// GENERATED/FROM-LST proces.lst:2487 N_GEN 2345 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// COMMENT-SOURCE proces.be:2339 переключение
// COMMENT-SOURCE proces.be:2340 очистить ТОП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010303002402002
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST proces.lst:2488 N_GEN 2346 КОМАНДА 11 011 0000 И ТОП(М11)
// GENERATED/FROM-LST proces.lst:2489 N_GEN 2347 КОМАНДА 11 000 0000 ЗП ТОП(М11)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 10000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4411200044002000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST proces.lst:2490 N_GEN 2348 КОМАНДА 00 011 0000 И ВИОЛПМ
// GENERATED/FROM-LST proces.lst:2491 N_GEN 2349 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ГЕНС1/ВИОЛПМ=003000 +extra 10000
// COMMENT-SOURCE proces.be:2344 извлечь информацию
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011300002400003
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST proces.lst:2492 N_GEN 2350 КОМАНДА 07 000 1764 11764 ЗП
// Н+1
// COMMENT-SOURCE proces.be:2346 Н+1 := информация о листе 2-й задачи
// COMMENT-SOURCE proces.be:2348 НЛ2З – ОБМЕН ЛИСТАМИ МЕЖДУ ЗАДАЧАМИ. *
// COMMENT-SOURCE proces.be:2349 Исключает лист из одной задачи и включает в *
// COMMENT-SOURCE proces.be:2350 другую с учётом цепочек. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176402200000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST proces.lst:2500 N_GEN 2357 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST proces.lst:2501 N_GEN 2358 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15) , ЗАХВАТИТЬ РЕСУРС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE proces.be:2352 метка
// COMMENT-SOURCE proces.be:2353 ресурс Е5
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015667104623
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST proces.lst:2502 N_GEN 2359 КОМАНДА 04 044 0006 УИИ М6(М4)
// GENERATED/FROM-LST proces.lst:2503 N_GEN 2360 КОМАНДА 01 044 0016 УИИ М16(М1)
// COMMENT-SOURCE proces.be:2354 захватить ресурс
// COMMENT-SOURCE proces.be:2355 сохранить М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044000604440016
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST proces.lst:2504 N_GEN 2361 КОМАНДА 05 044 0015 УИИ М15(М5)
// GENERATED/FROM-LST proces.lst:2505 N_GEN 2362 КОМАНДА 02 044 0013 УИИ М13(М2)
// COMMENT-SOURCE proces.be:2356 сохранить М1
// COMMENT-SOURCE proces.be:2357 сохранить М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2444001510440013
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST proces.lst:2506 N_GEN 2363 КОМАНДА 07 010 1763 11763 СЧ Н
// GENERATED/FROM-LST proces.lst:2507 N_GEN 2364 КОМАНДА 17 31 0000 ПВ
// ИСКЛИС(М17) , ИСКЛЮЧИТЬ ЛИСТ ИЗ ЦЕПОЧКИ 1-Й
// GENERATED/FROM-LST/N2 R: +БОЭК1/ИСКЛИС=015401 +extra 00000
// COMMENT-SOURCE proces.be:2358 М13 := адрес ИПЗ 1-й задачи
// COMMENT-SOURCE proces.be:2359 загрузить информацию о листе 1-й
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410176377115401
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST proces.lst:2508 N_GEN 2365 КОМАНДА 07 010 0047 10047 СЧ R1
// GENERATED/FROM-LST proces.lst:2509 N_GEN 2366 КОМАНДА 07 27 01613 11613 ПЕ
// НЕТЛ2З
// COMMENT-SOURCE proces.be:2360 исключить лист из цепочки 1-й
// COMMENT-SOURCE proces.be:2361 проверить результат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004736701613
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST proces.lst:2510 N_GEN 2367 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST proces.lst:2511 N_GEN 2368 КОМАНДА 06 044 0013 УИИ М13(М6)
// COMMENT-SOURCE proces.be:2362 если ошибка – к НЕТЛ2З
// COMMENT-SOURCE proces.be:2363 следующий физ. лист
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000130440013
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST proces.lst:2512 N_GEN 2369 КОМАНДА 07 010 1764 11764 СЧ
// Н+1
// GENERATED/FROM-LST proces.lst:2513 N_GEN 2370 КОМАНДА 17 31 0000 ПВ
// ИСКЛИС(М17) , ИСКЛЮЧИТЬ ИЗ ЦЕПОЧКИ 2-Й
// GENERATED/FROM-LST/N2 R: +БОЭК1/ИСКЛИС=015401 +extra 00000
// COMMENT-SOURCE proces.be:2364 М13 := адрес ИПЗ 2-й задачи
// COMMENT-SOURCE proces.be:2365 информация о листе 2-й
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410176477115401
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST proces.lst:2514 N_GEN 2371 КОМАНДА 02 044 0013 УИИ М13(М2)
// GENERATED/FROM-LST proces.lst:2515 N_GEN 2372 КОМАНДА 17 31 0000 ПВ ССЫ(М17)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ССЫ=015364 +extra 00000
// COMMENT-SOURCE proces.be:2366 исключить из цепочки 2-й
// COMMENT-SOURCE proces.be:2367 М13 := ИПЗ 1-й
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1044001377115364
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST proces.lst:2516 N_GEN 2373 КОМАНДА 07 010 1760 11760 СЧ
// ММ1
// GENERATED/FROM-LST proces.lst:2517 N_GEN 2374 КОМАНДА 00 036 0000 СДА
// 64-ТОПНЗ
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
// COMMENT-SOURCE proces.be:2368 включить в цепочку 1-й
// COMMENT-SOURCE proces.be:2369 номер задачи 1-й
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410176000360027
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST proces.lst:2518 N_GEN 2375 КОМАНДА 07 015 1763 11763 ИЛИ Н
// GENERATED/FROM-LST proces.lst:2519 N_GEN 2376 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE proces.be:2370 сдвиг для ТОП
// COMMENT-SOURCE proces.be:2371 добавить информацию о листе
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415176302400002
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST proces.lst:2520 N_GEN 2377 КОМАНДА 11 000 0000 ЗП
// ТОП-1(М11)
// GENERATED/FROM-LST proces.lst:2521 N_GEN 2378 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:2372 без приписки
// COMMENT-SOURCE proces.be:2373 сформировать ТОП для 1-й
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4400177702400003
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST proces.lst:2523 N_GEN 2380 КОМАНДА 03 044 0011 УИИ М11(М3)
// GENERATED/FROM-LST proces.lst:2524 N_GEN 2381 КОМАНДА 11 25 00001 СЛИА 1(М11)
// COMMENT-SOURCE proces.be:2374 разрешить прерывания
// COMMENT-SOURCE proces.be:2375 метка при отсутствии листа
// COMMENT-SOURCE proces.be:2376 М11 := номер физ. листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1444001146500001
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST proces.lst:2525 N_GEN 2382 КОМАНДА 06 044 0013 УИИ М13(М6)
// GENERATED/FROM-LST proces.lst:2526 N_GEN 2383 КОМАНДА 17 31 0000 ПВ ССЫ(М17)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ССЫ=015364 +extra 00000
// COMMENT-SOURCE proces.be:2377 +1
// COMMENT-SOURCE proces.be:2378 М13 := ИПЗ 2-й задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3044001377115364
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST proces.lst:2527 N_GEN 2384 КОМАНДА 07 010 1163 11163 СЧ LS
// GENERATED/FROM-LST proces.lst:2528 N_GEN 2385 КОМАНДА 00 036 0000 СДА
// 64-ТОПНЗ
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
// COMMENT-SOURCE proces.be:2379 включить в цепочку 2-й
// COMMENT-SOURCE proces.be:2380 номер задачи 2-й
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410116300360027
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST proces.lst:2529 N_GEN 2386 КОМАНДА 07 015 1764 11764 ИЛИ
// Н+1
// GENERATED/FROM-LST proces.lst:2530 N_GEN 2387 КОМАНДА 00 24 00002  УИА   2
// COMMENT-SOURCE proces.be:2381 сдвиг
// COMMENT-SOURCE proces.be:2382 добавить информацию
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415176402400002
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST proces.lst:2531 N_GEN 2388 КОМАНДА 11 000 0000 ЗП
// ТОП-1(М11)
// GENERATED/FROM-LST proces.lst:2532 N_GEN 2389 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// COMMENT-SOURCE proces.be:2383 без приписки
// COMMENT-SOURCE proces.be:2384 сформировать ТОП для 2-й
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4400177702400003
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST proces.lst:2533 N_GEN 2390 КОМАНДА 16 044 0001 УИИ М1(М16)
// GENERATED/FROM-LST proces.lst:2534 N_GEN 2391 КОМАНДА 15 044 0005 УИИ М5(М15)
// COMMENT-SOURCE proces.be:2386 восстановить М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044000164440005
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST proces.lst:2535 N_GEN 2392 КОМАНДА 06 044 0004 УИИ М4(М6)
// GENERATED/FROM-LST proces.lst:2536 N_GEN 2393 КОМАНДА 00 010 0156  СЧ    Е5
// COMMENT-SOURCE proces.be:2387 восстановить М5
// COMMENT-SOURCE proces.be:2388 восстановить М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044000400100156
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST proces.lst:2538 N_GEN 2394 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104607
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST proces.lst:2539 N_GEN 2395 КОМАНДА 12 010 0000 СЧ
// ЯЧПРИ(М12)
// GENERATED/FROM-LST proces.lst:2540 N_GEN 2396 КОМАНДА 01 015 0000 ИЛИ
// ПРИП(М1)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧПРИ=000030 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 50000
// COMMENT-SOURCE proces.be:2389 освободить ресурс
// COMMENT-SOURCE proces.be:2391 обновить приписку
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010003004152033
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST proces.lst:2541 N_GEN 2397 КОМАНДА 01 012 0000 НТЖ
// ПРИП(М1)
// GENERATED/FROM-LST proces.lst:2542 N_GEN 2398 КОМАНДА 07 015 1752 11752 ИЛИ
// Р1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +extra 20000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0412203334151752
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST proces.lst:2543 N_GEN 2399 КОМАНДА 12 000 0030 ЗП 24(М12)
// GENERATED/FROM-LST proces.lst:2544 N_GEN 2400 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000003002400003
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST proces.lst:2545 N_GEN 2401 КОМАНДА 07 010 1157 11157 СЧ
// ММ2
// GENERATED/FROM-LST proces.lst:2546 N_GEN 2402 КОМАНДА 07 27 01703 11703 ПЕ
// ОТНЛ
// COMMENT-SOURCE proces.be:2397 проверить признак
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410115736701703
    emit_word(W_0918, f);
    // === SECTION: ПОП1 ===
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST proces.lst:2553 N_GEN 2407 КОМАНДА 07 010 1757 11757 ПОП1
// СЧ ММ10
// GENERATED/FROM-LST proces.lst:2554 N_GEN 2408 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE proces.be:2398 если установлен – к ОТНЛ
// COMMENT-SOURCE proces.be:2401 ПОП1 – ПЕРЕХОД К СЛЕДУЮЩЕМУ ЛИСТУ. *
// COMMENT-SOURCE proces.be:2403 загрузить счётчик листов
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175700130162
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST proces.lst:2555 N_GEN 2409 КОМАНДА 07 000 1757 11757 ЗП
// ММ10
// GENERATED/FROM-LST proces.lst:2556 N_GEN 2410 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE proces.be:2404 увеличить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400175700111163
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST proces.lst:2557 N_GEN 2411 КОМАНДА 07 27 01504 11504 ПЕ
// ПЛИ1
// GENERATED/FROM-LST proces.lst:2558 N_GEN 2412 КОМАНДА 07 22 01504 11504 МОДА
// ПЛИ1
// COMMENT-SOURCE proces.be:2406 проверить на 8
// COMMENT-SOURCE proces.be:2407 если не все – к ПЛИ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670150436201504
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST proces.lst:2559 N_GEN 2413 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST proces.lst:2560 N_GEN 2414 КОМАНДА 07 23 01760 11760 МОД
// ММ1
// COMMENT-SOURCE proces.be:2408 иначе вернуться
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2770000036301760
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST proces.lst:2561 N_GEN 2415 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST proces.lst:2562 N_GEN 2416 КОМАНДА 07 010 1163 11163 СЧ LS
// COMMENT-SOURCE proces.be:2410 восстановить М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0640000034101163
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST proces.lst:2563 N_GEN 2417 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST proces.lst:2564 N_GEN 2418 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16) , АКТИВИРОВАТЬ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE proces.be:2412 загрузить номер 2-й задачи
// COMMENT-SOURCE proces.be:2413 добавить событие
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015011773104715
    emit_word(W_0924, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST proces.lst:2569 N_GEN 2423 КОМАНДА 02 010 0000 ВЫХ1 СЧ
// (М2)
// GENERATED/FROM-LST proces.lst:2570 N_GEN 2424 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:2414 активировать
// COMMENT-SOURCE proces.be:2417 ВЫХ1 – ЗАВЕРШЕНИЕ ПЕРЕДАЧИ ЛИСТОВ. *
// COMMENT-SOURCE proces.be:2419 загрузить 0-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000037001433
    emit_word(W_0925, f);
    // === SECTION: НЕЛПД ===
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST proces.lst:2575 N_GEN 2429 КОМАНДА 10 010 0103 НЕЛПД СЧ
// Е48(М10)
// GENERATED/FROM-LST proces.lst:2576 N_GEN 2430 КОМАНДА 00 036 0120 СДА 64+16
// COMMENT-SOURCE proces.be:2420 выход из экстракода
// COMMENT-SOURCE proces.be:2423 НЕЛПД – ОБРАБОТКА ОШИБКИ ПОДКАЧКИ ЛИСТА. *
// COMMENT-SOURCE proces.be:2425 загрузить бит листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010010300360120
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST proces.lst:2577 N_GEN 2431 КОМАНДА 00 015 0000 ИЛИ Е48Е47
// GENERATED/FROM-LST proces.lst:2578 N_GEN 2432 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48Е47=000541 +extra 50000
// COMMENT-SOURCE proces.be:2426 сдвинуть
// COMMENT-SOURCE proces.be:2427 добавить признаки
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015054110150000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST proces.lst:2579 N_GEN 2433 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST proces.lst:2580 N_GEN 2434 КОМАНДА 07 30 01627 11627 ПБ
// ПОП1
// COMMENT-SOURCE proces.be:2428 добавить к результату
// COMMENT-SOURCE proces.be:2429 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000037001627
    emit_word(W_0928, f);
    // === SECTION: ЕСТЬЧЛ ===
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST proces.lst:2586 N_GEN 2440 КОМАНДА 07 22 01642 11642
// ЕСТЬЧЛ МОДА ДЕШЧЛ
// GENERATED/FROM-LST proces.lst:2587 N_GEN 2441 КОМАНДА 16 30 00000 ПБ (М16)
// COMMENT-SOURCE proces.be:2430 к следующему листу
// COMMENT-SOURCE proces.be:2433 ЕСТЬЧЛ – ДИСПЕТЧЕР ОБРАБОТКИ ЗАПРОСОВ Ч.Л. *
// COMMENT-SOURCE proces.be:2434 Переход по коду в М16.                        *
// COMMENT-SOURCE proces.be:2436 адрес таблицы
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620164273000000
    emit_word(W_0929, f);
    // === SECTION: ДЕШЧЛ ===
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST proces.lst:2592 N_GEN 2446 КОМАНДА 00 22 00000 ДЕШЧЛ МОДА
// 0
// GENERATED/FROM-LST proces.lst:2593 N_GEN 2447 КОМАНДА 07 30 01470 11470 ПБ
// ЧЛИ
// COMMENT-SOURCE proces.be:2437 переход
// COMMENT-SOURCE proces.be:2440 ДЕШЧЛ – ТАБЛИЦА ПЕРЕХОДОВ ДЛЯ ОШИБОК. *
// COMMENT-SOURCE proces.be:2442 М16=0 – обычный случай
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000037001470
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST proces.lst:2594 N_GEN 2448 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST proces.lst:2595 N_GEN 2449 КОМАНДА 07 30 01662 11662 ПБ
// НЕТЛГ
// COMMENT-SOURCE proces.be:2443 ошибка "чужой лист"
// COMMENT-SOURCE proces.be:2444 М16=1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337001662
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST proces.lst:2596 N_GEN 2450 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST proces.lst:2597 N_GEN 2451 КОМАНДА 07 30 01636 11636 ПБ
// НЕЛПД
// COMMENT-SOURCE proces.be:2445 нет листа
// COMMENT-SOURCE proces.be:2446 М16=2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000037001636
    emit_word(W_0932, f);
    // === SECTION: НЛИСТ ===
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST proces.lst:2598 N_GEN 2452 КОМАНДА 00 24 02003 НЛИСТ УИА
// 1027
// GENERATED/FROM-LST proces.lst:2599 N_GEN 2453 КОМАНДА 02 044 0016 УИИ М16(М2)
// COMMENT-SOURCE proces.be:2447 ошибка подкачки
// COMMENT-SOURCE proces.be:2448 М16=3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200310440016
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST proces.lst:2600 N_GEN 2454 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST proces.lst:2601 N_GEN 2455 КОМАНДА 07 000 0047 10047 ЗП R1
// COMMENT-SOURCE proces.be:2449 М16 := адрес ИПЗ
// COMMENT-SOURCE proces.be:2450 признак отсутствия листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234000047
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST proces.lst:2602 N_GEN 2456 КОМАНДА 07 22 01653 11653 МОДА
// ПОЗУ2
// GENERATED/FROM-LST proces.lst:2603 N_GEN 2457 КОМАНДА 17 31 00000 ПВ (М17)
// COMMENT-SOURCE proces.be:2451 R1 := 1
// COMMENT-SOURCE proces.be:2452 адрес продолжения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620165377100000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST proces.lst:2604 N_GEN 2458 КОМАНДА 10 044 0013 УИИ
// М13(М10)
// GENERATED/FROM-LST proces.lst:2605 N_GEN 2459 КОМАНДА 04 044 0016 УИИ М16(М4)
// COMMENT-SOURCE proces.be:2454 восстановить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001320440016
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST proces.lst:2607 N_GEN 2460 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000043166655
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST proces.lst:2608 N_GEN 2461 КОМАНДА 07 22 01600 11600 МОДА
// НЛ2З
// GENERATED/FROM-LST proces.lst:2609 N_GEN 2462 КОМАНДА 17 24 00000 УИА (М17)
// COMMENT-SOURCE proces.be:2456 переключение
// COMMENT-SOURCE proces.be:2457 возврат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620160076400000
    emit_word(W_0938, f);
    // === SECTION: ПОЗУ2 ===
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST proces.lst:2616 N_GEN 2467 КОМАНДА 13 010 0103 ПОЗУ2 СЧ
// Е48(М13)
// GENERATED/FROM-LST proces.lst:2617 N_GEN 2468 КОМАНДА 16 012 0026 НТЖ 22(М16)
// COMMENT-SOURCE proces.be:2461 ПОЗУ2 – ОБРАБОТКА ОТСУТСТВИЯ ЛИСТА В ОЗУ. *
// COMMENT-SOURCE proces.be:2463 сбросить биты в ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410010370120026
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST proces.lst:2618 N_GEN 2469 КОМАНДА 16 000 0026 ЗП 22(М16)
// GENERATED/FROM-LST proces.lst:2619 N_GEN 2470 КОМАНДА 13 010 0103 СЧ Е48(М13)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000002654100103
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST proces.lst:2620 N_GEN 2471 КОМАНДА 16 012 0040 НТЖ 32(М16)
// GENERATED/FROM-LST proces.lst:2621 N_GEN 2472 КОМАНДА 16 000 0040 ЗП 32(М16)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7012004070000040
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST proces.lst:2622 N_GEN 2473 КОМАНДА 16 010 0111 СЧ 73(М16)
// GENERATED/FROM-LST proces.lst:2623 N_GEN 2474 КОМАНДА 13 012 0103 НТЖ
// Е48(М13)
// COMMENT-SOURCE proces.be:2469 очистить ячейку 73
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010011154120103
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST proces.lst:2624 N_GEN 2475 КОМАНДА 16 000 0111 ЗП 73(М16)
// GENERATED/FROM-LST proces.lst:2625 N_GEN 2476 КОМАНДА 13 010 0103 СЧ Е48(М13)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000011154100103
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST proces.lst:2626 N_GEN 2477 КОМАНДА 16 012 0000 НТЖ
// ЛИСТМБ(М16)
// GENERATED/FROM-LST proces.lst:2627 N_GEN 2478 КОМАНДА 16 000 0000 ЗП
// ЛИСТМБ(М16)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЛИСТМБ=000100 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE proces.be:2472 очистить ЛИСТМБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7012010070000100
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST proces.lst:2628 N_GEN 2479 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE proces.be:2475 возврат
// COMMENT-SOURCE proces.be:2478 НЕТЛГ – ОТНЯТИЕ ЛИСТА У ПОДЧИНЁННОЙ ЗАДАЧИ. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0945, f);
    // === SECTION: НЕТЛГ ===
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST proces.lst:2634 N_GEN 2484 КОМАНДА 04 010 0040 НЕТЛГ СЧ
// 32(М4)
// GENERATED/FROM-LST proces.lst:2635 N_GEN 2485 КОМАНДА 10 011 0103 И Е48(М10)
// COMMENT-SOURCE proces.be:2480 проверить защиту
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010004040110103
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST proces.lst:2636 N_GEN 2486 КОМАНДА 07 26 01670 11670 ПО
// НЕТЛГ1
// GENERATED/FROM-LST proces.lst:2637 N_GEN 2487 КОМАНДА 07 23 01163 11163 МОД
// LS
// COMMENT-SOURCE proces.be:2482 если лист в ОЗУ – к НЕТЛГ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660167036301163
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST proces.lst:2638 N_GEN 2488 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST proces.lst:2639 N_GEN 2489 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧЕНИЕ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE proces.be:2483 загрузить номер
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000067104324
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST proces.lst:2640 N_GEN 2490 КОМАНДА 16 24 00002 УИА 2(М16)
// GENERATED/FROM-LST proces.lst:2641 N_GEN 2491 КОМАНДА 07 010 1160 11160 СЧ
// ММ5
// COMMENT-SOURCE proces.be:2485 переключение
// COMMENT-SOURCE proces.be:2486 Ч.Л. -> НЕЛПД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000234101160
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST proces.lst:2642 N_GEN 2492 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST proces.lst:2643 N_GEN 2493 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE proces.be:2487 номер листа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006600400015
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST proces.lst:2644 N_GEN 2494 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST proces.lst:2645 N_GEN 2495 КОМАНДА 15 010 0024 СЧ 20(М15)
// COMMENT-SOURCE proces.be:2489 сохранить
// COMMENT-SOURCE proces.be:2490 обнулить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000064100024
    emit_word(W_0951, f);
    // === SECTION: НЕТЛГ1 ===
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST proces.lst:2646 N_GEN 2496 КОМАНДА 00 24 00003 НЕТЛГ1 УИА
// 3
// GENERATED/FROM-LST proces.lst:2647 N_GEN 2497 КОМАНДА 02 044 0015 УИИ М15(М2)
// COMMENT-SOURCE proces.be:2491 чтение
// COMMENT-SOURCE proces.be:2492 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000310440015
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST proces.lst:2648 N_GEN 2498 КОМАНДА 04 044 0002 УИИ М2(М4)
// GENERATED/FROM-LST proces.lst:2649 N_GEN 2499 КОМАНДА 15 044 0004 УИИ М4(М15)
// COMMENT-SOURCE proces.be:2493 обменять М2 и М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044000264440004
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST proces.lst:2650 N_GEN 2500 КОМАНДА 07 010 1757 11757 СЧ
// ММ10
// GENERATED/FROM-LST proces.lst:2651 N_GEN 2501 КОМАНДА 00 036 0054 СДА 64-20
// COMMENT-SOURCE proces.be:2496 загрузить счётчик
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175700360054
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST proces.lst:2652 N_GEN 2502 КОМАНДА 07 000 1764 11764 ЗП
// Н+1
// GENERATED/FROM-LST proces.lst:2653 N_GEN 2503 КОМАНДА 00 036 0062 СДА 64-14
// COMMENT-SOURCE proces.be:2497 сохранить в Н+1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400176400360062
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST proces.lst:2654 N_GEN 2504 КОМАНДА 07 015 1764 11764 ИЛИ
// Н+1
// GENERATED/FROM-LST proces.lst:2655 N_GEN 2505 КОМАНДА 07 000 1764 11764 ЗП
// Н+1
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415176434001764
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST proces.lst:2656 N_GEN 2506 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST proces.lst:2657 N_GEN 2507 КОМАНДА 07 000 1157 11157 ЗП
// ММ2
// COMMENT-SOURCE proces.be:2502 признак обмена
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234001157
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST proces.lst:2658 N_GEN 2508 КОМАНДА 07 010 1163 11163 СЧ LS
// GENERATED/FROM-LST proces.lst:2659 N_GEN 2509 КОМАНДА 07 000 1164 11164 ЗП LМ
// COMMENT-SOURCE proces.be:2504 обменять LS и ММ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116334001164
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST proces.lst:2660 N_GEN 2510 КОМАНДА 07 010 1760 11760 СЧ
// ММ1
// GENERATED/FROM-LST proces.lst:2661 N_GEN 2511 КОМАНДА 07 000 1163 11163 ЗП LS
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410176034001163
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST proces.lst:2662 N_GEN 2512 КОМАНДА 07 010 1164 11164 СЧ LМ
// GENERATED/FROM-LST proces.lst:2663 N_GEN 2513 КОМАНДА 07 000 1760 11760 ЗП
// ММ1
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116434001760
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST proces.lst:2664 N_GEN 2514 КОМАНДА 07 010 1160 11160 СЧ
// ММ5
// GENERATED/FROM-LST proces.lst:2665 N_GEN 2515 КОМАНДА 07 000 1757 11757 ЗП
// ММ10
// COMMENT-SOURCE proces.be:2510 обменять ММ5 и ММ10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116034001757
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST proces.lst:2666 N_GEN 2516 КОМАНДА 07 010 1161 11161 СЧ
// ММ6
// GENERATED/FROM-LST proces.lst:2667 N_GEN 2517 КОМАНДА 07 30 01521 11521 ПБ
// ОБОРОТ
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116137001521
    emit_word(W_0962, f);
    // === SECTION: ОТНЛ ===
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST proces.lst:2672 N_GEN 2522 КОМАНДА 07 010 1161 11161 ОТНЛ
// СЧ ММ6
// GENERATED/FROM-LST proces.lst:2673 N_GEN 2523 КОМАНДА 07 000 1757 11757 ЗП
// ММ10
// COMMENT-SOURCE proces.be:2513 повторный обход
// COMMENT-SOURCE proces.be:2516 ОТНЛ – ОБРАТНЫЙ ОБМЕН (ВОССТАНОВЛЕНИЕ). *
// COMMENT-SOURCE proces.be:2518 вернуть счётчик
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116134001757
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST proces.lst:2674 N_GEN 2524 КОМАНДА 07 010 1163 11163 СЧ LS
// GENERATED/FROM-LST proces.lst:2675 N_GEN 2525 КОМАНДА 07 000 1760 11760 ЗП
// ММ1
// COMMENT-SOURCE proces.be:2520 обменять обратно
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116334001760
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST proces.lst:2676 N_GEN 2526 КОМАНДА 07 010 1164 11164 СЧ LМ
// GENERATED/FROM-LST proces.lst:2677 N_GEN 2527 КОМАНДА 07 000 1163 11163 ЗП LS
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410116434001163
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST proces.lst:2678 N_GEN 2528 КОМАНДА 02 044 0015 УИИ М15(М2)
// GENERATED/FROM-LST proces.lst:2681 N_GEN 2529 КОМАНДА 04 044 0002 УИИ М2(М4)
// COMMENT-SOURCE proces.be:2524 обменять М2 и М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001520440002
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST proces.lst:2682 N_GEN 2530 КОМАНДА 15 044 0004 УИИ М4(М15)
// GENERATED/FROM-LST proces.lst:2683 N_GEN 2531 КОМАНДА 07 30 01627 11627 ПБ
// ПОП1
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444000437001627
    emit_word(W_0967, f);
    // === SECTION: Э5337 ===
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST proces.lst:2688 N_GEN 2536 КОМАНДА 00 010 0162 Э5337 СЧ Е1
// GENERATED/FROM-LST proces.lst:2689 N_GEN 2537 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE proces.be:2527 продолжить цикл
// COMMENT-SOURCE proces.be:2530 Э5337 – ЗАПРОС ЛИСТА ДЛЯ СОБЫТИЙ ПОДЧИНЁННОЙ. *
// COMMENT-SOURCE proces.be:2532 код 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST proces.lst:2690 N_GEN 2538 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST proces.lst:2691 N_GEN 2539 КОМАНДА 00 040 0003  УИ    М3
// COMMENT-SOURCE proces.be:2533 получить лист
// COMMENT-SOURCE proces.be:2534 адрес
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400003
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST proces.lst:2692 N_GEN 2540 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST proces.lst:2693 N_GEN 2541 КОМАНДА 07 013 1750 11750 СЛЦ
// ВРОК
// COMMENT-SOURCE proces.be:2535 сохранить
// COMMENT-SOURCE proces.be:2536 сдвинуть
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007634131750
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST proces.lst:2694 N_GEN 2542 КОМАНДА 00 013 0000 СЛЦ НОММБ1
// GENERATED/FROM-LST proces.lst:2695 N_GEN 2543 КОМАНДА 07 000 1157 11157 ЗП
// ММ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ1=000604 +extra 30000
// COMMENT-SOURCE proces.be:2537 добавить константу
// COMMENT-SOURCE proces.be:2538 добавить номер МБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060434001157
    emit_word(W_0971, f);
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST proces.lst:2696 N_GEN 2544 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/FROM-LST proces.lst:2697 N_GEN 2545 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE proces.be:2539 сохранить КУС
// COMMENT-SOURCE proces.be:2540 М16 := адрес листа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1444001603005176
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST proces.lst:2703 N_GEN 2551 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/FROM-LST proces.lst:2704 N_GEN 2552 КОМАНДА 07 26 00413 10413 ПО
// НЕТГЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗАР=000142 +extra 10000
// COMMENT-SOURCE proces.be:2541 физический обмен
// COMMENT-SOURCE proces.be:2544 Э5352 – АРХИВНАЯ ЗАПИСЬ ЛИСТА (Э53 42). *
// COMMENT-SOURCE proces.be:2546 метка
// COMMENT-SOURCE proces.be:2547 проверить признак архивации
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011014236600413
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST proces.lst:2705 N_GEN 2553 КОМАНДА 02 010 0017 СЧ 15(М2)
// GENERATED/FROM-LST proces.lst:2706 N_GEN 2554 КОМАНДА 00 036 0072  СДА   64-6
// COMMENT-SOURCE proces.be:2548 если нет – к НЕТГЛ
// COMMENT-SOURCE proces.be:2549 загрузить 15-е слово ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010001700360072
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST proces.lst:2707 N_GEN 2555 КОМАНДА 00 015 0000 ИЛИ ЛИСТУП
// GENERATED/FROM-LST proces.lst:2708 N_GEN 2556 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П50=000530 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE proces.be:2550 сдвинуть
// COMMENT-SOURCE proces.be:2551 добавить признак листа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015053067104516
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST proces.lst:2709 N_GEN 2557 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:2710 N_GEN 2558 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE proces.be:2552 получить буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST proces.lst:2711 N_GEN 2559 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST proces.lst:2712 N_GEN 2560 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE proces.be:2554 адрес
// COMMENT-SOURCE proces.be:2555 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000400360076
    emit_word(W_0977, f);
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST proces.lst:2713 N_GEN 2561 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST proces.lst:2714 N_GEN 2562 КОМАНДА 07 000 1752 11752 ЗП Р1
// COMMENT-SOURCE proces.be:2556 сдвинуть
// COMMENT-SOURCE proces.be:2557 признак записи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014034001752
    emit_word(W_0978, f);
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST proces.lst:2715 N_GEN 2563 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST proces.lst:2716 N_GEN 2564 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15) , ПЕРЕКЛЮЧЕНИЕ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE proces.be:2558 сохранить
// COMMENT-SOURCE proces.be:2559 номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0444001767104324
    emit_word(W_0979, f);
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST proces.lst:2717 N_GEN 2565 КОМАНДА 07 22 01742 11742 МОДА
// ЧЛЭ52
// GENERATED/FROM-LST proces.lst:2718 N_GEN 2566 КОМАНДА 15 24 00000 УИА (М15)
// COMMENT-SOURCE proces.be:2560 переключение
// COMMENT-SOURCE proces.be:2561 адрес обработчика
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620174266400000
    emit_word(W_0980, f);
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST proces.lst:2719 N_GEN 2567 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST proces.lst:2720 N_GEN 2568 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15) , ПРОВЕРКА
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0981, f);
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST proces.lst:2721 N_GEN 2569 КОМАНДА 02 23 00011 МОД 9(М2)
// GENERATED/FROM-LST proces.lst:2722 N_GEN 2570 КОМАНДА 15 24 00000 УИА (М15)
// COMMENT-SOURCE proces.be:2564 проверка
// COMMENT-SOURCE proces.be:2565 адрес массива
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1230001166400000
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST proces.lst:2723 N_GEN 2571 КОМАНДА 04 25 0000 СЛИА
// ИНФАРХ-ДНЕПР(М4) , СМЕЩЕНИЕ
// GENERATED/FROM-LST proces.lst:2724 N_GEN 2572 КОМАНДА 03 24 00000 УИА 0(М3)
// GENERATED/FROM-LST/N2 L: +ДНЕПР/ИНФАРХ=010310 -ДНЕПР/ДНЕПР=010000 +extra
// 00000
// COMMENT-SOURCE proces.be:2566 М15 := адрес
// COMMENT-SOURCE proces.be:2567 смещение
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2250031016400000
    emit_word(W_0983, f);
    // === SECTION: ПЕРЕ52 ===
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST proces.lst:2729 N_GEN 2577 КОМАНДА 02 010 0000 ПЕРЕ52 СЧ
// 0(М2)
// GENERATED/FROM-LST proces.lst:2730 N_GEN 2578 КОМАНДА 07 26 01743 11743 ПО
// ЗАПВЛУ
// COMMENT-SOURCE proces.be:2568 КОЗ = 0 (норма)
// COMMENT-SOURCE proces.be:2571 ПЕРЕ52 – КОПИРОВАНИЕ В АРХИВ. *
// COMMENT-SOURCE proces.be:2573 загрузить слово из ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000036601743
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST proces.lst:2731 N_GEN 2579 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST proces.lst:2732 N_GEN 2580 КОМАНДА 00 24 02000  УИА   1024
// COMMENT-SOURCE proces.be:2574 если 0 – к ЗАПВЛУ
// COMMENT-SOURCE proces.be:2575 прочитать из архива
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010000002402000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST proces.lst:2733 N_GEN 2581 КОМАНДА 15 000 0000 ЗП (М15)
// GENERATED/FROM-LST proces.lst:2734 N_GEN 2582 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE proces.be:2577 записать в буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000002400003
    emit_word(W_0986, f);
    // === SECTION: Э52А ===
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST proces.lst:2735 N_GEN 2583 КОМАНДА 15 25 00001 Э52А СЛИА
// 1(М15)
// GENERATED/FROM-LST proces.lst:2736 N_GEN 2584 КОМАНДА 04 25 00001 СЛИА 1(М4)
// COMMENT-SOURCE proces.be:2579 следующий адрес
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000122500001
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST proces.lst:2737 N_GEN 2585 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST proces.lst:2738 N_GEN 2586 КОМАНДА 07 26 01737 11737 ПО
// ВЫХ52
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE proces.be:2580 следующий архив
// COMMENT-SOURCE proces.be:2581 проверка на конец
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016336601737
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST proces.lst:2739 N_GEN 2587 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST proces.lst:2740 N_GEN 2588 КОМАНДА 00 011 0000 И П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE proces.be:2582 если конец – к ВЫХ52
// COMMENT-SOURCE proces.be:2583 загрузить адрес
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000400110231
    emit_word(W_0989, f);
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST proces.lst:2741 N_GEN 2589 КОМАНДА 07 27 01730 11730 ПЕ
// ПЕРЕ52
// GENERATED/FROM-LST proces.lst:2742 N_GEN 2590 КОМАНДА 03 24 00002 УИА 2(М3)
// COMMENT-SOURCE proces.be:2584 проверить границу
// COMMENT-SOURCE proces.be:2585 если не вышли – продолжить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670173016400002
    emit_word(W_0990, f);
    // === SECTION: ВЫХ52 ===
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST proces.lst:2749 N_GEN 2595 КОМАНДА 02 010 0017 ВЫХ52 СЧ
// 15(М2)
// GENERATED/FROM-LST proces.lst:2750 N_GEN 2596 КОМАНДА 00 036 0026 СДА 64-42
// COMMENT-SOURCE proces.be:2586 КОЗ = 2 (переполнение)
// COMMENT-SOURCE proces.be:2589 ВЫХ52 – ЗАВЕРШЕНИЕ АРХИВАЦИИ. *
// COMMENT-SOURCE proces.be:2591 загрузить 15-е слово
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010001700360026
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST proces.lst:2751 N_GEN 2597 КОМАНДА 07 015 1752 11752 ИЛИ
// Р1
// GENERATED/FROM-LST proces.lst:2752 N_GEN 2598 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE proces.be:2592 сдвинуть
// COMMENT-SOURCE proces.be:2593 добавить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415175267104516
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST proces.lst:2753 N_GEN 2599 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST proces.lst:2754 N_GEN 2600 КОМАНДА 07 30 01433 11433 ПБ
// ЭКВЫХ
// COMMENT-SOURCE proces.be:2594 вернуть буфер
// COMMENT-SOURCE proces.be:2595 загрузить код
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000337001433
    emit_word(W_0993, f);
    // === SECTION: ЧЛЭ52 ===
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST proces.lst:2759 N_GEN 2605 КОМАНДА 03 24 00003 ЧЛЭ52 УИА
// 3(М3)
// GENERATED/FROM-LST proces.lst:2760 N_GEN 2606 КОМАНДА 07 30 01737 11737 ПБ
// ВЫХ52
// COMMENT-SOURCE proces.be:2596 выход
// COMMENT-SOURCE proces.be:2599 ЧЛЭ52 – ОШИБКА АРХИВАЦИИ. *
// COMMENT-SOURCE proces.be:2601 КОЗ = 3 (инф. архива в ч.л.)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000337001737
    emit_word(W_0994, f);
    // === SECTION: ЗАПВЛУ ===
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST proces.lst:2765 N_GEN 2611 КОМАНДА 00 24 02000 ЗАПВЛУ УИА
// 1024
// GENERATED/FROM-LST proces.lst:2766 N_GEN 2612 КОМАНДА 15 010 0000 СЧ (М15)
// COMMENT-SOURCE proces.be:2602 завершить
// COMMENT-SOURCE proces.be:2605 ЗАПВЛУ – ЗАПИСЬ В АРХИВ ПРИ ПУСТОМ ИПЗ. *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200064100000
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST proces.lst:2767 N_GEN 2613 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST proces.lst:2768 N_GEN 2614 КОМАНДА 04 000 0000  ЗП    (М4)
// COMMENT-SOURCE proces.be:2608 прочитать буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000320000000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST proces.lst:2769 N_GEN 2615 КОМАНДА 07 30 01733 11733 ПБ
// Э52А
// COMMENT-SOURCE proces.be:2610 записать в архив
// COMMENT-SOURCE proces.be:2611 продолжить
// COMMENT-SOURCE proces.be:2614 КОНСТАНТЫ И РАБОЧИЕ ЯЧЕЙКИ ПРОЦЕСА *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700173302200000
    emit_word(W_0997, f);
    // === SECTION: Е48П27 ===
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST proces.lst:2775 N_GEN 2620 КОМАНДА 7777777400 000000
// Е48П27 КОНД М26В’-1’
// COMMENT-SOURCE proces.be:2616 маска 48-27 разрядов
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777400000000
    emit_word(W_0998, f);
    // === SECTION: СБОЙ ===
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST proces.lst:2776 N_GEN 2621 КОМАНДА 4040000000 000000 СБОЙ
// КОНД М41В’101’
// COMMENT-SOURCE proces.be:2617 признак сбоя
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4040000000000000
    emit_word(W_0999, f);
    // === SECTION: ВРОК ===
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST proces.lst:2777 N_GEN 2622 КОМАНДА 0000000000 400023 ВРОК
// КОНД М17В’1’В’23’ , КУС ДЛЯ ЧТЕНИЯ ЛИСТА
// COMMENT-SOURCE proces.be:2618 КУС для чтения листа
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400023
    emit_word(W_1000, f);
    // === SECTION: Н22П27 ===
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST proces.lst:2778 N_GEN 2623 КОМАНДА 7777777007 777777
// Н22П27 КОНД В’-1’М21В’77’ , МАСКА
// COMMENT-SOURCE proces.be:2619 маска
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777007777777
    emit_word(W_1001, f);
    // === SECTION: Р1 ===
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST proces.lst:2779 N_GEN 2624 КОМАНДА 0000000000 000000 Р1
// КОНД В’0’
// COMMENT-SOURCE proces.be:2620 рабочая ячейка
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1002, f);
    // === SECTION: Р2 ===
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST proces.lst:2780 N_GEN 2625 КОМАНДА 0000000000 000000 Р2
// КОНД В’0’
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1003, f);
    // === SECTION: Р3 ===
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST proces.lst:2781 N_GEN 2626 КОМАНДА 0000000000 000000 Р3
// КОНД В’0’
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1004, f);
    // === SECTION: ВОЗ ===
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST proces.lst:2782 N_GEN 2627 КОМАНДА 07 010 1157 11157 ВОЗ
// СЧ ММ2
// GENERATED/FROM-LST proces.lst:2783 N_GEN 2628 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE proces.be:2623 процедура возврата листа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410115767104516
    emit_word(W_1005, f);
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST proces.lst:2784 N_GEN 2629 КОМАНДА 07 010 1752 11752 СЧ Р1
// GENERATED/FROM-LST proces.lst:2785 N_GEN 2630 КОМАНДА 13 30 00000 ПБ (М13)
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410175257000000
    emit_word(W_1006, f);
    // === SECTION: ММ10 ===
    // --- WORD 1007 @ 011757 ---
// GENERATED/FROM-LST proces.lst:2786 N_GEN 2631 КОМАНДА 0000000000 000000 ММ10
// КОНД В’0’
// COMMENT-SOURCE proces.be:2627 счётчик листов
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1007, f);
    // === SECTION: ММ1 ===
    // --- WORD 1008 @ 011760 ---
// GENERATED/FROM-LST proces.lst:2787 N_GEN 2632 КОМАНДА 0000000000 000000 ММ1
// КОНД В’0’
// COMMENT-SOURCE proces.be:2628 номер 1-й задачи
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1008, f);
    // === SECTION: ОК ===
    // --- WORD 1009 @ 011761 ---
// GENERATED/FROM-LST proces.lst:2788 N_GEN 2633 КОМАНДА 0000000000 000000 ОК
// КОНД В’0’
// COMMENT-SOURCE proces.be:2629 общий код ошибки
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1009, f);
    // === SECTION: ШКП ===
    // --- WORD 1010 @ 011762 ---
// GENERATED/FROM-LST proces.lst:2790 N_GEN 2635 КОМАНДА 0000437754 200000 ШКП
// КОНД М15В’4377542’ , ШКАЛА ПРИОРИТЕТОВ
// COMMENT-SOURCE proces.be:2630 Е36-А24,Е35-А25..........
// COMMENT-SOURCE proces.be:2631 шкала приоритетов
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000437754200000
    emit_word(W_1010, f);
    // === SECTION: Н ===
    // --- WORD 1011 @ 011763 ---
// GENERATED/FROM-LST proces.lst:2791 N_GEN 2636 КОМАНДА 0000000000 000000 Н
// КОНД (4)В’0’
// COMMENT-SOURCE proces.be:2632 рабочие ячейки
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 011764 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 011765 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1013, f);
    // --- WORD 1014 @ 011766 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1014, f);
    // === SECTION: АН ===
    // --- WORD 1015 @ 011767 ---
// COMMENT-SOURCE proces.be:2633 дополнительный массив
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1015, f);
    // --- WORD 1016 @ 011770 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1016, f);
    // --- WORD 1017 @ 011771 ---
// GENERATED/FROM-LST: no proces.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1017, f);
    // === SECTION: ОС ===
    // --- WORD 1018 @ 011772 ---
// COMMENT-SOURCE proces.be:2634 суммарная маска
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1018, f);
    // === SECTION: ОС1 ===
    // --- WORD 1019 @ 011773 ---
// COMMENT-SOURCE proces.be:2635 временная маска
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1019, f);
    fclose(f);
    return 0;
}
