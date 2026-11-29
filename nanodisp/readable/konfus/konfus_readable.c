// konfus_readable.c - editable C source for КОНФУС (core2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/konfus.lst
// SHA256 LST : e029196cbb6c4979e399a8c6f24c2a25ade9ad98fa286a8ee078c5f858fd92cb
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/konfus.be
// SHA256 BE  : d0a6490a56f9e3779254fb3a117a03a0303ab6b3a0cf61e13746d196d8298f55
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/konfus.be.tab
// SHA256 TAB : 750385fcccbd06d84b757e35e503c18f933a16f6424f4ee33bc81988af418c4f
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/konfus.from_nano.bin
// SHA256 REF : 2ba3036990b77a14cbe9c4d94875f010d2d4dd958bd860bc043e7bc05f9192ea
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/konfus.etalon.bin
// SHA256 ETALON:
// 2ba3036990b77a14cbe9c4d94875f010d2d4dd958bd860bc043e7bc05f9192ea
// ЗОНА зонгп 430676 (0676, cache G0676-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01675 (957 words, 5742 bytes), base 070000(8), src 'konfus'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: konfus.lst / konfus.be; owner/address from konfus.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-core2/konfus.readable.c.bin";
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_KSD1 = "КСД1"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner БОЭК1; konfus.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_ST175 = "СТ175"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_P50 = "П50"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_MPRP = "МПРП"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_SV = "СВ"; // owner РОБОТ; konfus.be ВНЕШ
static const char *SYM_OCHKL = "ОЧКЛ"; // owner РОБОТ; konfus.be ВНЕШ
static const char *SYM_SBMGMD = "СБМГМД"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_SHOCH = "ШОЧ"; // owner РОБОТ; konfus.be ВНЕШ
static const char *SYM_OBRMB = "ОБРМБ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; konfus.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_SHKKZ = "ШККЗ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_UPOK = "УПОК"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_BVZ = "БВЗ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_BMV1 = "БМВ1"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_EKVYKH = "ЭКВЫХ"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_PEE52 = "ПЕЭ52"; // owner ДИСП70; konfus.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_KRAKHML = "КРАХМЛ"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_UZSCH8 = "УЗЩ8"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_UZSCH8G = "УЗЩ8Г"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_UZSCH8D = "УЗЩ8Д"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_UZSCH8E = "УЗЩ8Е"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_SHZAGS7 = "ШЗАГС7"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_SHKAEKO = "ШКАЭКО"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; konfus.be ВНЕШ
static const char *SYM_REZHDW1 = "РЕЖDW1"; // owner ПЕЧАТЬ; konfus.be ВНЕШ
static const char *SYM_VKHEKO = "ВХЭКО"; // owner ЭКО; konfus.be ВНЕШ
static const char *SYM_NEZAVI = "НЕЗАВИ"; // owner НОМБОБ; konfus.be ВНЕШ
static const char *SYM_VYDOPT = "ВЫДОПТ"; // owner ПЕЧАТЬ; konfus.be ВНЕШ
static const char *SYM_REZHDW2 = "РЕЖDW2"; // owner ПЕЧАТЬ; konfus.be ВНЕШ
static const char *SYM_TSTDKS = "ТСТДКС"; // owner СВЯЗЬ7; konfus.be ВНЕШ
static const char *SYM_ADRESA = "АДРЕСА"; // owner СВЯЗЬ7; konfus.be ВНЕШ
static const char *SYM_UKHODY = "УХОДЫ"; // owner СВЯЗЬ7; konfus.be ВНЕШ
static const char *SYM_VKHLAM7 = "ВХЛАМ7"; // owner ХЛАМ; konfus.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; konfus.be ВНЕШ
static const char *SYM_YAPRMD = "ЯПРМД"; // owner КИТ; konfus.be ВНЕШ
static const char *SYM_RS = "РС"; // owner ДИСКИ; konfus.be ВНЕШ
static const char *SYM_ZNEVYP = "ЗНЕВЫП"; // owner ДИСКИ; konfus.be ВНЕШ
static const char *SYM_ZAV = "ЗАВ"; // owner ДИСКИ; konfus.be ВНЕШ
static const char *SYM_SOD = "СОД"; // owner ДИСКИ; konfus.be ВНЕШ
static const char *SYM_TIPOSH = "ТИПОШ"; // owner ДИСКИ; konfus.be ВНЕШ
static const char *SYM_ZANMD = "ЗАНМД"; // owner ДИСКИ; konfus.be ВНЕШ
static const char *SYM_MDNEIS = "МДНЕИС"; // owner ДИСКИ; konfus.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; konfus.be ВНЕШ
static const char *SYM_VYKH1 = "ВЫХ1"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_VYKH2 = "ВЫХ2"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_VYKH3 = "ВЫХ3"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_VYKH4 = "ВЫХ4"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_BAT = "БАТ"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_POR = "ПОР"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_OKNO = "ОКНО"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_UPRER = "УПРЕР"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_UPROTS = "УПРОЦ"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_UOBSCH = "УОБЩ"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_NACHAD1 = "НАЧАД1"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_KONAD1 = "КОНАД1"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_TIP1 = "ТИП1"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_TIP2 = "ТИП2"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_TIP3 = "ТИП3"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_TIP4 = "ТИП4"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_KHOD1 = "ХОД1"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_KHOD2 = "ХОД2"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_KHOD3 = "ХОД3"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_RK71 = "РК71"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_SHZANL7 = "ШЗАНЛ7"; // owner МОТТ; konfus.be ВНЕШ
static const char *SYM_BSV7MB = "БСВ7МБ"; // owner МОТТ; konfus.be ВНЕШ
static const char *TEXT_00 = "2 А . _ А^ ]^";
// N_GEN 0101 konfus.lst:42 OBJECT 0042001600120230 [TESTED]
static const char *TEXT_01 = "1 Р _ 2 _ .";
// N_GEN 0111 konfus.lst:52 OBJECT 0023000000400016 [PROVED]
static const char *TEXT_02 = "_ 4^ -^ _ ⏨^ ]^";
// N_GEN 0121 konfus.lst:62 OBJECT 0010221300110230 [TESTED]
static const char *TEXT_03 = "9 1^ Э ∨^ 0^ Э";
// N_GEN 0146 konfus.lst:89 OBJECT 0230047464100074 [TESTED]
static const char *TEXT_04 = "9 1^ Э ∨^ 0^ <";
// N_GEN 0190 konfus.lst:135 OBJECT 0230047464100035 [TESTED]
static const char *TEXT_05 = "9 1^ Э ∨^ 0^ Щ";
// N_GEN 0206 konfus.lst:153 OBJECT 0230047464100071 [TESTED]
static const char *TEXT_06 = "9 1^ Э ∨^ _ Щ";
// N_GEN 0224 konfus.lst:171 OBJECT 0230047464000071 [TESTED]
static const char *TEXT_07 = "9 1^ Э ∨^ 0^ Э";
// N_GEN 0241 konfus.lst:189 OBJECT 0230047464100074 [TESTED]
static const char *TEXT_08 = "÷^ ∨^ Ъ 9 1^ Э";
// N_GEN 0256 konfus.lst:205 OBJECT 6515013502300474 [TESTED]
static const char *TEXT_09 = "∨^ ∨^ Щ 9 1^ Э";
// N_GEN 0263 konfus.lst:214 OBJECT 6415007102300474 [TESTED]
static const char *TEXT_10 = "∨^ _ Щ 2 А ,";
// N_GEN 0265 konfus.lst:216 OBJECT 6400007100420015 [TESTED]
static const char *TEXT_11 = "9 1^ Э ∨^ ∨^ <";
// N_GEN 0289 konfus.lst:240 OBJECT 0230047464150035 [TESTED]
static const char *TEXT_12 = "9 1^ Э ∨^ _ <";
// N_GEN 0291 konfus.lst:242 OBJECT 0230047464000035 [TESTED]
static const char *TEXT_13 = "_ _ _ Р _ _";
// N_GEN 0299 konfus.lst:251 OBJECT 0000000014000000 [PROVED]
static const char *TEXT_14 = "_ _ _ F^ _ _";
// N_GEN 0300 konfus.lst:252 OBJECT 0000000060000000 [PROVED]
static const char *TEXT_15 = "_ _ 3 _ _ _";
// N_GEN 0301 konfus.lst:253 OBJECT 0000000300000000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: konfus.lst КОМАНДА/N ГЕН; konfus.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 957 // ДЛИНА ПРОГ=01675
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; konfus.be ВНЕШ
static const int A_000100_KSD1 = 64;
// 0000100(8) КСД1 owner ДИСП70; konfus.be ВНЕШ
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner БОЭК1; konfus.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; konfus.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; konfus.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; konfus.be ВНЕШ
static const int A_000175_ST175 = 125;
// 0000175(8) СТ175 owner ДИСП70; konfus.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; konfus.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; konfus.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; konfus.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; konfus.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; konfus.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; konfus.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; konfus.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; konfus.be ВНЕШ
static const int A_000530_P50 = 344;
// 0000530(8) П50 owner ДИСП70; konfus.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; konfus.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; konfus.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; konfus.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; konfus.be ВНЕШ
static const int A_001164_MPRP = 628;
// 0001164(8) МПРП owner ДИСП70; konfus.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; konfus.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; konfus.be ВНЕШ
static const int A_001646_SV = 934; // 0001646(8) СВ owner РОБОТ; konfus.be ВНЕШ
static const int A_001664_OCHKL = 948;
// 0001664(8) ОЧКЛ owner РОБОТ; konfus.be ВНЕШ
static const int A_001671_SBMGMD = 953;
// 0001671(8) СБМГМД owner ДИСП70; konfus.be ВНЕШ
static const int A_001675_SHOCH = 957;
// 0001675(8) ШОЧ owner РОБОТ; konfus.be ВНЕШ
static const int A_001731_OBRMB = 985;
// 0001731(8) ОБРМБ owner ДИСП70; konfus.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; konfus.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; konfus.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; konfus.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; konfus.be ВНЕШ
static const int A_002214_RK = 1164;
// 0002214(8) РК owner ДИСП70; konfus.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; konfus.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; konfus.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; konfus.be ВНЕШ
static const int A_002340_SHKKZ = 1248;
// 0002340(8) ШККЗ owner ДИСП70; konfus.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; konfus.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; konfus.be ВНЕШ
static const int A_003304_UPOK = 1732;
// 0003304(8) УПОК owner ДИСП70; konfus.be ВНЕШ
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; konfus.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; konfus.be ВНЕШ
static const int A_004217_BVZ = 2191;
// 0004217(8) БВЗ owner ДИСП70; konfus.be ВНЕШ
static const int A_004367_BMV1 = 2295;
// 0004367(8) БМВ1 owner ДИСП70; konfus.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; konfus.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; konfus.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; konfus.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; konfus.be ВНЕШ
static const int A_005000_EKVYKH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; konfus.be ВНЕШ
static const int A_005156_PEE52 = 2670;
// 0005156(8) ПЕЭ52 owner ДИСП70; konfus.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; konfus.be ВНЕШ
static const int A_005774_KRAKHML = 3068;
// 0005774(8) КРАХМЛ owner ВЗУ; konfus.be ВНЕШ
static const int A_006014_UZSCH8 = 3084;
// 0006014(8) УЗЩ8 owner ВЗУ; konfus.be ВНЕШ
static const int A_006027_UZSCH8G = 3095;
// 0006027(8) УЗЩ8Г owner ВЗУ; konfus.be ВНЕШ
static const int A_006030_UZSCH8D = 3096;
// 0006030(8) УЗЩ8Д owner ВЗУ; konfus.be ВНЕШ
static const int A_006031_UZSCH8E = 3097;
// 0006031(8) УЗЩ8Е owner ВЗУ; konfus.be ВНЕШ
static const int A_007021_SHZAGS7 = 3601;
// 0007021(8) ШЗАГС7 owner ВЗУ; konfus.be ВНЕШ
static const int A_007044_SHKAEKO = 3620;
// 0007044(8) ШКАЭКО owner ВЗУ; konfus.be ВНЕШ
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; konfus.be ВНЕШ
static const int A_010033_REZHDW1 = 4123;
// 0010033(8) РЕЖDW1 owner ПЕЧАТЬ; konfus.be ВНЕШ
static const int A_010163_VKHEKO = 4211;
// 0010163(8) ВХЭКО owner ЭКО; konfus.be ВНЕШ
static const int A_010261_NEZAVI = 4273;
// 0010261(8) НЕЗАВИ owner НОМБОБ; konfus.be ВНЕШ
static const int A_010435_VYDOPT = 4381;
// 0010435(8) ВЫДОПТ owner ПЕЧАТЬ; konfus.be ВНЕШ
static const int A_011130_REZHDW2 = 4696;
// 0011130(8) РЕЖDW2 owner ПЕЧАТЬ; konfus.be ВНЕШ
static const int A_040031_TSTDKS = 16409;
// 0040031(8) ТСТДКС owner СВЯЗЬ7; konfus.be ВНЕШ
static const int A_041075_ADRESA = 16957;
// 0041075(8) АДРЕСА owner СВЯЗЬ7; konfus.be ВНЕШ
static const int A_041102_UKHODY = 16962;
// 0041102(8) УХОДЫ owner СВЯЗЬ7; konfus.be ВНЕШ
static const int A_067603_VKHLAM7 = 28547;
// 0067603(8) ВХЛАМ7 owner ХЛАМ; konfus.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; konfus.be ВНЕШ
static const int A_072146_YAPRMD = 29798;
// 0072146(8) ЯПРМД owner КИТ; konfus.be ВНЕШ
static const int A_073361_RS = 30449;
// 0073361(8) РС owner ДИСКИ; konfus.be ВНЕШ
static const int A_073362_ZNEVYP = 30450;
// 0073362(8) ЗНЕВЫП owner ДИСКИ; konfus.be ВНЕШ
static const int A_073370_ZAV = 30456;
// 0073370(8) ЗАВ owner ДИСКИ; konfus.be ВНЕШ
static const int A_073377_SOD = 30463;
// 0073377(8) СОД owner ДИСКИ; konfus.be ВНЕШ
static const int A_073401_TIPOSH = 30465;
// 0073401(8) ТИПОШ owner ДИСКИ; konfus.be ВНЕШ
static const int A_073410_ZANMD = 30472;
// 0073410(8) ЗАНМД owner ДИСКИ; konfus.be ВНЕШ
static const int A_073412_MDNEIS = 30474;
// 0073412(8) МДНЕИС owner ДИСКИ; konfus.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; konfus.be ВНЕШ
static const int A_077477_VYKH1 = 32575;
// 0077477(8) ВЫХ1 owner МОТТ; konfus.be ВНЕШ
static const int A_077500_VYKH2 = 32576;
// 0077500(8) ВЫХ2 owner МОТТ; konfus.be ВНЕШ
static const int A_077501_VYKH3 = 32577;
// 0077501(8) ВЫХ3 owner МОТТ; konfus.be ВНЕШ
static const int A_077502_VYKH4 = 32578;
// 0077502(8) ВЫХ4 owner МОТТ; konfus.be ВНЕШ
static const int A_077505_BAT = 32581;
// 0077505(8) БАТ owner МОТТ; konfus.be ВНЕШ
static const int A_077515_POR = 32589;
// 0077515(8) ПОР owner МОТТ; konfus.be ВНЕШ
static const int A_077516_OKNO = 32590;
// 0077516(8) ОКНО owner МОТТ; konfus.be ВНЕШ
static const int A_077517_UPRER = 32591;
// 0077517(8) УПРЕР owner МОТТ; konfus.be ВНЕШ
static const int A_077520_UPROTS = 32592;
// 0077520(8) УПРОЦ owner МОТТ; konfus.be ВНЕШ
static const int A_077521_UOBSCH = 32593;
// 0077521(8) УОБЩ owner МОТТ; konfus.be ВНЕШ
static const int A_077522_NACHAD1 = 32594;
// 0077522(8) НАЧАД1 owner МОТТ; konfus.be ВНЕШ
static const int A_077523_KONAD1 = 32595;
// 0077523(8) КОНАД1 owner МОТТ; konfus.be ВНЕШ
static const int A_077526_TIP1 = 32598;
// 0077526(8) ТИП1 owner МОТТ; konfus.be ВНЕШ
static const int A_077527_TIP2 = 32599;
// 0077527(8) ТИП2 owner МОТТ; konfus.be ВНЕШ
static const int A_077530_TIP3 = 32600;
// 0077530(8) ТИП3 owner МОТТ; konfus.be ВНЕШ
static const int A_077531_TIP4 = 32601;
// 0077531(8) ТИП4 owner МОТТ; konfus.be ВНЕШ
static const int A_077536_KHOD1 = 32606;
// 0077536(8) ХОД1 owner МОТТ; konfus.be ВНЕШ
static const int A_077537_KHOD2 = 32607;
// 0077537(8) ХОД2 owner МОТТ; konfus.be ВНЕШ
static const int A_077540_KHOD3 = 32608;
// 0077540(8) ХОД3 owner МОТТ; konfus.be ВНЕШ
static const int A_077541_RK71 = 32609;
// 0077541(8) РК71 owner МОТТ; konfus.be ВНЕШ
static const int A_077622_SHZANL7 = 32658;
// 0077622(8) ШЗАНЛ7 owner МОТТ; konfus.be ВНЕШ
static const int A_077626_BSV7MB = 32662;
// 0077626(8) БСВ7МБ owner МОТТ; konfus.be ВНЕШ
static const long long W_0000 = 2336697131160;
// N_GEN 0101 konfus.lst:42 OBJECT 0042001600120230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 20000
static const long long W_0001 = 12575698553454;
// N_GEN 0103 konfus.lst:44 OBJECT 0267000202705156 [TESTED] N2 R:
// +ДИСП70/ПЕЭ52=005156 +extra 00000
static const long long W_0002 = 555057676395;
// N_GEN 0105 konfus.lst:46 OBJECT 0010047401000153 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0003 = 569267978330;
// N_GEN 0107 konfus.lst:48 OBJECT 0010221301000132 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0004 = 5018049278049;
// N_GEN 0109 konfus.lst:50 OBJECT 0111013302670141 [PROVED]
static const long long W_0005 = 1305670189070;
// N_GEN 0111 konfus.lst:52 OBJECT 0023000000400016 [PROVED]
static const long long W_0006 = 258385097191521;
// N_GEN 0113 konfus.lst:54 OBJECT 7257776773570141 [PROVED]
static const long long W_0007 = 257766892269666;
// N_GEN 0115 konfus.lst:56 OBJECT 7247001003070142 [PROVED]
static const long long W_0008 = 569267839052;
// N_GEN 0117 konfus.lst:58 OBJECT 0010221300360114 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0009 = 620522373225;
// N_GEN 0119 konfus.lst:60 OBJECT 0011017201000151 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0010 = 569267753112;
// N_GEN 0121 konfus.lst:62 OBJECT 0010221300110230 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0011 = 4399806709729;
// N_GEN 0123 konfus.lst:64 OBJECT 0100015072477741 [PROVED]
static const long long W_0012 = 246847642050664;
// N_GEN 0125 konfus.lst:66 OBJECT 7010066201120150 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
static const long long W_0013 = 621026177040;
// N_GEN 0127 konfus.lst:68 OBJECT 0011023002670020 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0014 = 263814272548977;
// N_GEN 0129 konfus.lst:70 OBJECT 7377001400100161 [PROVED]
static const long long W_0015 = 19512690935;
// N_GEN 0131 konfus.lst:72 OBJECT 0000221303004367 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0016 = 246847641870438;
// N_GEN 0134 konfus.lst:75 OBJECT 7010066200360146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
static const long long W_0017 = 12576184377458;
// N_GEN 0136 konfus.lst:77 OBJECT 0267003700120162 [PROVED]
static const long long W_0018 = 12576150814832;
// N_GEN 0138 konfus.lst:81 OBJECT 0267003500100160 [PROVED]
static const long long W_0019 = 19527270455;
// N_GEN 0140 konfus.lst:83 OBJECT 0000221372500067 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0020 = 2336697352296;
// N_GEN 0142 konfus.lst:85 OBJECT 0042001601000150 [PROVED]
static const long long W_0021 = 240243256754174;
// N_GEN 0144 konfus.lst:87 OBJECT 6647777576477776 [PROVED]
static const long long W_0022 = 10450675728444;
// N_GEN 0146 konfus.lst:89 OBJECT 0230047464100074 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0023 = 269823502225530;
// N_GEN 0148 konfus.lst:91 OBJECT 7526345600110172 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0024 = 5086986858523;
// N_GEN 0150 konfus.lst:93 OBJECT 0112015002670033 [PROVED]
static const long long W_0025 = 281406642749438;
// N_GEN 0152 konfus.lst:95 OBJECT 7777002676477776 [PROVED]
static const long long W_0026 = 246222255032567;
// N_GEN 0154 konfus.lst:97 OBJECT 6777002603004367 [TESTED] N2 R:
// +ДИСП70/БМВ1=004367 +extra 00000
static const long long W_0027 = 551601308811;
// N_GEN 0159 konfus.lst:102 OBJECT 0010015600002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0028 = 13232643833856;
// N_GEN 0161 konfus.lst:104 OBJECT 0300436702200000 [TESTED] N2 L:
// +ДИСП70/БМВ1=004367 +extra 00000
static const long long W_0029 = 551618086027;
// N_GEN 0164 konfus.lst:108 OBJECT 0010015700002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0030 = 13232643833856;
// N_GEN 0166 konfus.lst:110 OBJECT 0300436702200000 [TESTED] N2 L:
// +ДИСП70/БМВ1=004367 +extra 00000
static const long long W_0031 = 19512197225;
// N_GEN 0169 konfus.lst:114 OBJECT 0000221301100151 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0032 = 13125974493431;
// N_GEN 0171 konfus.lst:116 OBJECT 0277004103004367 [TESTED] N2 R:
// +ДИСП70/БМВ1=004367 +extra 00000
static const long long W_0033 = 246847641800771;
// N_GEN 0176 konfus.lst:121 OBJECT 7010066200150103 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
static const long long W_0034 = 894592614834;
// N_GEN 0178 konfus.lst:123 OBJECT 0015011170000662 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
static const long long W_0035 = 257836399599630;
// N_GEN 0180 konfus.lst:125 OBJECT 7250006700420016 [PROVED]
static const long long W_0036 = 4399791636585;
// N_GEN 0182 konfus.lst:127 OBJECT 0100015001100151 [PROVED]
static const long long W_0037 = 620388016190;
// N_GEN 0184 konfus.lst:129 OBJECT 0011016200360076 [PROVED]
static const long long W_0038 = 2199275208809;
// N_GEN 0186 konfus.lst:131 OBJECT 0040001701100151 [PROVED]
static const long long W_0039 = 2062674952205;
// N_GEN 0188 konfus.lst:133 OBJECT 0036010100400015 [PROVED]
static const long long W_0040 = 10450675728413;
// N_GEN 0190 konfus.lst:135 OBJECT 0230047464100035 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0041 = 265945582965022;
// N_GEN 0192 konfus.lst:137 OBJECT 7436011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0042 = 2199275208794;
// N_GEN 0194 konfus.lst:139 OBJECT 0040001701100132 [PROVED]
static const long long W_0043 = 619784695870;
// N_GEN 0196 konfus.lst:141 OBJECT 0011011602770076 [PROVED]
static const long long W_0044 = 2336714129513;
// N_GEN 0198 konfus.lst:143 OBJECT 0042001701000151 [PROVED]
static const long long W_0045 = 12576670998594;
// N_GEN 0200 konfus.lst:147 OBJECT 0267007400360102 [PROVED]
static const long long W_0046 = 2199241654377;
// N_GEN 0202 konfus.lst:149 OBJECT 0040001501100151 [PROVED]
static const long long W_0047 = 624028680207;
// N_GEN 0204 konfus.lst:151 OBJECT 0011051300400017 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0048 = 10450675728441;
// N_GEN 0206 konfus.lst:153 OBJECT 0230047464100071 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0049 = 269823452119145;
// N_GEN 0208 konfus.lst:155 OBJECT 7526345301000151 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0050 = 620522242062;
// N_GEN 0210 konfus.lst:157 OBJECT 0011017200400016 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0051 = 4949563986042;
// N_GEN 0212 konfus.lst:159 OBJECT 0110015100150172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 50000
static const long long W_0052 = 689241903208;
// N_GEN 0214 konfus.lst:161 OBJECT 0012017201150150 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0053 = 269823502450793;
// N_GEN 0216 konfus.lst:163 OBJECT 7526345601000151 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0054 = 4949361911598;
// N_GEN 0218 konfus.lst:165 OBJECT 0110013475263456 [TESTED] N2 R:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0055 = 689124770108;
// N_GEN 0220 konfus.lst:167 OBJECT 0012016302300474 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0056 = 229317850484841;
// N_GEN 0222 konfus.lst:169 OBJECT 6411007101150151 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 10000
static const long long W_0057 = 10450675695673;
// N_GEN 0224 konfus.lst:171 OBJECT 0230047464000071 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0058 = 246846719039000;
// N_GEN 0226 konfus.lst:173 OBJECT 7010057300113030 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0059 = 246296963975415;
// N_GEN 0228 konfus.lst:175 OBJECT 7000057303004367 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0060 = 551668417675;
// N_GEN 0232 konfus.lst:179 OBJECT 0010016200002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0061 = 13676149538816;
// N_GEN 0234 konfus.lst:181 OBJECT 0307007202200000 [PROVED]
static const long long W_0062 = 2336714649660;
// N_GEN 0237 konfus.lst:185 OBJECT 0042001702770074 [PROVED]
static const long long W_0063 = 240243256754174;
// N_GEN 0239 konfus.lst:187 OBJECT 6647777576477776 [PROVED]
static const long long W_0064 = 10450675728444;
// N_GEN 0241 konfus.lst:189 OBJECT 0230047464100074 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0065 = 269823502487644;
// N_GEN 0243 konfus.lst:191 OBJECT 7526345601110134 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0066 = 12576855420992;
// N_GEN 0245 konfus.lst:193 OBJECT 0267010677770100 [PROVED]
static const long long W_0067 = 275427643879488;
// N_GEN 0247 konfus.lst:195 OBJECT 7647777667770100 [PROVED]
static const long long W_0068 = 551584531595;
// N_GEN 0249 konfus.lst:197 OBJECT 0010015500002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0069 = 13676149538816;
// N_GEN 0251 konfus.lst:199 OBJECT 0307007202200000 [PROVED]
static const long long W_0070 = 240243357417475;
// N_GEN 0252 konfus.lst:201 OBJECT 6650000376500003 [PROVED]
static const long long W_0071 = 10450677825563;
// N_GEN 0254 konfus.lst:203 OBJECT 0230047474100033 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0072 = 233991379190076;
// N_GEN 0256 konfus.lst:205 OBJECT 6515013502300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0073 = 263883243946088;
// N_GEN 0259 konfus.lst:208 OBJECT 7400003301100150 [PROVED]
static const long long W_0074 = 269823502811452;
// N_GEN 0261 konfus.lst:212 OBJECT 7526345602300474 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0075 = 229592728699196;
// N_GEN 0263 konfus.lst:214 OBJECT 6415007102300474 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 50000
static const long long W_0076 = 228699375017997;
// N_GEN 0265 konfus.lst:216 OBJECT 6400007100420015 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0077 = 2062624751720;
// N_GEN 0267 konfus.lst:218 OBJECT 0036007601000150 [PROVED]
static const long long W_0078 = 2336714182760;
// N_GEN 0269 konfus.lst:220 OBJECT 0042001701150150 [PROVED]
static const long long W_0079 = 4399805628417;
// N_GEN 0271 konfus.lst:222 OBJECT 0100015066400001 [PROVED]
static const long long W_0080 = 4949563969650;
// N_GEN 0273 konfus.lst:224 OBJECT 0110015100110162 [PROVED]
static const long long W_0081 = 2199275663443;
// N_GEN 0275 konfus.lst:226 OBJECT 0040001702670123 [PROVED]
static const long long W_0082 = 275977348972544;
// N_GEN 0277 konfus.lst:228 OBJECT 7657777366400000 [PROVED]
static const long long W_0083 = 229249969815642;
// N_GEN 0279 konfus.lst:230 OBJECT 6410015301000132 [PROVED]
static const long long W_0084 = 4949564055617;
// N_GEN 0283 konfus.lst:234 OBJECT 0110015100360101 [PROVED]
static const long long W_0085 = 2199241654376;
// N_GEN 0285 konfus.lst:236 OBJECT 0040001501100150 [PROVED]
static const long long W_0086 = 265945314807898;
// N_GEN 0287 konfus.lst:238 OBJECT 7436007001150132 [PROVED]
static const long long W_0087 = 10450675748893;
// N_GEN 0289 konfus.lst:240 OBJECT 0230047464150035 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0088 = 10450675695645;
// N_GEN 0291 konfus.lst:242 OBJECT 0230047464000035 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0089 = 13232643833856;
// N_GEN 0293 konfus.lst:244 OBJECT 0300436702200000 [TESTED] N2 L:
// +ДИСП70/БМВ1=004367 +extra 00000
static const long long W_0090 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0091 = 280925220896768;
// N_GEN 0297 konfus.lst:249 OBJECT 7770000000000000 [PROVED]
static const long long W_0092 = 65535;
// N_GEN 0298 konfus.lst:250 OBJECT 0000000000177777 [PROVED]
static const long long W_0093 = 3145728;
// N_GEN 0299 konfus.lst:251 OBJECT 0000000014000000 [PROVED]
static const long long W_0094 = 12582912;
// N_GEN 0300 konfus.lst:252 OBJECT 0000000060000000 [PROVED]
static const long long W_0095 = 50331648;
// N_GEN 0301 konfus.lst:253 OBJECT 0000000300000000 [PROVED]
static const long long W_0096 = 201326592;
// N_GEN 0302 konfus.lst:254 OBJECT 0000001400000000 [PROVED]
static const long long W_0097 = 551686008935;
// N_GEN 0304 konfus.lst:256 OBJECT 0010016303070147 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0098 = 1717970142348;
// N_GEN 0308 konfus.lst:260 OBJECT 0030777700002214 [TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0099 = 2336713868432;
// N_GEN 0310 konfus.lst:262 OBJECT 0042001700002220 [TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0100 = 2336680313998;
// N_GEN 0312 konfus.lst:264 OBJECT 0042001500002216 [TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0101 = 2474287177754;
// N_GEN 0314 konfus.lst:266 OBJECT 0044002700420032 [PROVED]
static const long long W_0102 = 2199491706880;
// N_GEN 0316 konfus.lst:268 OBJECT 0040003373000000 [PROVED]
static const long long W_0103 = 19512691200;
// N_GEN 0321 konfus.lst:273 OBJECT 0000221303005000 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0104 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0105 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0106 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0120 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0127 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0128 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0129 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0130 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0131 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0132 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0133 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0134 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0135 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0136 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0137 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0138 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0139 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0140 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0141 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0142 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0143 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0144 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0145 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0146 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0147 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0148 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0149 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0150 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0151 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0152 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0153 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0154 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0155 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0156 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0157 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0158 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0159 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0160 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0161 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0162 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0163 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0165 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0167 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0169 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0170 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0171 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0173 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0253 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0255 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0256 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0257 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0258 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0259 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0260 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0261 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0262 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0263 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0264 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0265 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0266 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0267 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0268 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0269 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0270 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0271 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0272 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0273 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0274 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0275 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0276 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0277 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0278 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0279 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0280 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0281 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0282 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0283 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0284 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0285 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0286 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0287 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0288 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0289 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0290 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0291 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0292 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0293 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0294 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0295 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0296 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0297 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0298 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0299 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0300 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0301 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0302 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0303 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0304 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0305 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0306 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0307 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0308 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0309 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0310 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0311 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0312 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0313 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0314 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0315 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0316 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0317 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0318 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0319 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0320 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0321 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0322 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0323 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0324 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0325 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0326 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0327 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0328 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0329 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0330 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0331 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0332 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0333 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0334 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0335 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0336 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0337 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0338 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0339 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0340 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0341 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0342 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0343 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0344 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0345 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0346 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0347 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0348 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0349 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0350 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0351 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0352 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0353 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0354 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0355 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0356 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0357 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0358 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0359 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0360 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0361 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0362 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0363 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0364 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0365 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0366 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0367 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0368 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0369 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0370 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0371 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0372 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0373 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0374 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0375 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0376 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0377 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0378 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0379 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0380 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0381 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0382 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0383 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0384 = 5013284614535;
// N_GEN 0329 konfus.lst:283 OBJECT 0110747703070607 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0385 = 5013301391772;
// N_GEN 0331 konfus.lst:285 OBJECT 0110750003070634 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0386 = 5013318169012;
// N_GEN 0333 konfus.lst:287 OBJECT 0110750103070664 [TESTED] N2 L:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0387 = 5013334946254;
// N_GEN 0335 konfus.lst:289 OBJECT 0110750203070716 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000
static const long long W_0388 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0389 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0390 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0391 = 5013283836022;
// N_GEN 0345 konfus.lst:299 OBJECT 0110747700110166 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0392 = 5357284101985;
// N_GEN 0347 konfus.lst:301 OBJECT 0115752701007541 [TESTED] N2 L:
// +МОТТ/ТИП2=077527 +extra 50000
static const long long W_0393 = 5013518725216;
// N_GEN 0349 konfus.lst:303 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0394 = 5082255200077;
// N_GEN 0351 konfus.lst:305 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0395 = 562187853864;
// N_GEN 0353 konfus.lst:307 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0396 = 5357116383073;
// N_GEN 0355 konfus.lst:309 OBJECT 0115751501157541 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0397 = 10992146710528;
// N_GEN 0357 konfus.lst:311 OBJECT 0237751700000000 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0398 = 2336915316770;
// N_GEN 0359 konfus.lst:313 OBJECT 0042003300360042 [PROVED]
static const long long W_0399 = 4464098549774;
// N_GEN 0361 konfus.lst:315 OBJECT 0100754100420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +extra 00000
static const long long W_0400 = 2062406704993;
// N_GEN 0363 konfus.lst:317 OBJECT 0036006101157541 [TESTED] N2 R:
// +МОТТ/РК71=077541 +extra 50000
static const long long W_0401 = 10992146710529;
// N_GEN 0365 konfus.lst:319 OBJECT 0237751700000001 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0402 = 583895668480;
// N_GEN 0367 konfus.lst:321 OBJECT 0010376271153400 [TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0403 = 10992146710530;
// N_GEN 0369 konfus.lst:323 OBJECT 0237751700000002 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0404 = 251257315524431;
// N_GEN 0371 konfus.lst:325 OBJECT 7110214702377517 [TESTED] N2 L:
// +КИТ/ЯПРМД=072146 +literal 00001 +extra 00000
static const long long W_0405 = 65045576;
// N_GEN 0373 konfus.lst:327 OBJECT 0000000370102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0406 = 10992146710532;
// N_GEN 0375 konfus.lst:329 OBJECT 0237751700000004 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0407 = 5013552545630;
// N_GEN 0377 konfus.lst:331 OBJECT 0110751701137536 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0408 = 4463796727635;
// N_GEN 0379 konfus.lst:333 OBJECT 0100751701127523 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0409 = 10991879028736;
// N_GEN 0381 konfus.lst:335 OBJECT 0237747702700000 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0410 = 5013602832207;
// N_GEN 0383 konfus.lst:337 OBJECT 0110752201007517 [TESTED] N2 L:
// +МОТТ/НАЧАД1=077522 +extra 00000
static const long long W_0411 = 10991879061504;
// N_GEN 0385 konfus.lst:341 OBJECT 0237747703000000 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0412 = 5013300613238;
// N_GEN 0392 konfus.lst:348 OBJECT 0110750000110166 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0413 = 5357267324770;
// N_GEN 0394 konfus.lst:350 OBJECT 0115752601007542 [TESTED] N2 L:
// +МОТТ/ТИП1=077526 +extra 50000
static const long long W_0414 = 5013518725216;
// N_GEN 0396 konfus.lst:352 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0415 = 5082255200077;
// N_GEN 0398 konfus.lst:354 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0416 = 562187853864;
// N_GEN 0400 konfus.lst:356 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0417 = 5357116383074;
// N_GEN 0402 konfus.lst:358 OBJECT 0115751501157542 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0418 = 10992163487744;
// N_GEN 0404 konfus.lst:360 OBJECT 0237752000000000 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0419 = 2336512663571;
// N_GEN 0406 konfus.lst:362 OBJECT 0042000300360023 [PROVED]
static const long long W_0420 = 4464115327003;
// N_GEN 0408 konfus.lst:364 OBJECT 0100754200420033 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0421 = 2062155046754;
// N_GEN 0410 konfus.lst:366 OBJECT 0036004201157542 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0422 = 4464115326990;
// N_GEN 0412 konfus.lst:368 OBJECT 0100754200420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0423 = 2062406704994;
// N_GEN 0414 konfus.lst:370 OBJECT 0036006101157542 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0424 = 4464115326980;
// N_GEN 0416 konfus.lst:372 OBJECT 0100754200420004 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0425 = 5357469040464;
// N_GEN 0418 konfus.lst:374 OBJECT 0115754202377520 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0426 = 16812018;
// N_GEN 0420 konfus.lst:376 OBJECT 0000000100103762 [TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0427 = 10992163487746;
// N_GEN 0422 konfus.lst:378 OBJECT 0237752000000002 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0428 = 251268338155344;
// N_GEN 0424 konfus.lst:380 OBJECT 7110337002377520 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0429 = 50628338;
// N_GEN 0426 konfus.lst:382 OBJECT 0000000301103362 [TESTED] N2 R:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
static const long long W_0430 = 10992163487748;
// N_GEN 0428 konfus.lst:384 OBJECT 0237752000000004 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0431 = 5013569322847;
// N_GEN 0430 konfus.lst:386 OBJECT 0110752001137537 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0432 = 4463813504852;
// N_GEN 0432 konfus.lst:388 OBJECT 0100752001127524 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0433 = 10991895805952;
// N_GEN 0434 konfus.lst:390 OBJECT 0237750002700000 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0434 = 5013619609424;
// N_GEN 0436 konfus.lst:392 OBJECT 0110752301007520 [TESTED] N2 L:
// +МОТТ/КОНАД1=077523 +extra 00000
static const long long W_0435 = 10991895838720;
// N_GEN 0438 konfus.lst:394 OBJECT 0237750003000000 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0436 = 5013317390454;
// N_GEN 0453 konfus.lst:411 OBJECT 0110750100110166 [TESTED] N2 L:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0437 = 5357300879203;
// N_GEN 0455 konfus.lst:413 OBJECT 0115753001007543 [TESTED] N2 L:
// +МОТТ/ТИП3=077530 +extra 50000
static const long long W_0438 = 5013518725216;
// N_GEN 0457 konfus.lst:415 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0439 = 5082255200077;
// N_GEN 0459 konfus.lst:417 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0440 = 562187853864;
// N_GEN 0461 konfus.lst:419 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0441 = 5357116383075;
// N_GEN 0463 konfus.lst:421 OBJECT 0115751501157543 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0442 = 10992180264960;
// N_GEN 0465 konfus.lst:423 OBJECT 0237752100000000 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0443 = 2336915316770;
// N_GEN 0467 konfus.lst:425 OBJECT 0042003300360042 [PROVED]
static const long long W_0444 = 4464132104206;
// N_GEN 0469 konfus.lst:427 OBJECT 0100754300420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0445 = 2062406704995;
// N_GEN 0471 konfus.lst:429 OBJECT 0036006101157543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0446 = 4464132104201;
// N_GEN 0473 konfus.lst:431 OBJECT 0100754300420011 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0447 = 5357485817681;
// N_GEN 0475 konfus.lst:433 OBJECT 0115754302377521 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0448 = 16916486;
// N_GEN 0477 konfus.lst:435 OBJECT 0000000100420006 [PROVED]
static const long long W_0449 = 2062154993507;
// N_GEN 0479 konfus.lst:437 OBJECT 0036004201007543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0450 = 2336680435761;
// N_GEN 0481 konfus.lst:439 OBJECT 0042001500360061 [PROVED]
static const long long W_0451 = 5357485216914;
// N_GEN 0483 konfus.lst:441 OBJECT 0115754300152222 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0452 = 10992180264962;
// N_GEN 0485 konfus.lst:443 OBJECT 0237752100000002 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0453 = 251268637710091;
// N_GEN 0487 konfus.lst:445 OBJECT 7110341171153413 [TESTED] N2 L:
// +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
static const long long W_0454 = 10992180264963;
// N_GEN 0489 konfus.lst:447 OBJECT 0237752100000003 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0455 = 123696132521809;
// N_GEN 0491 konfus.lst:449 OBJECT 3410010002377521 [TESTED] N2 L:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0456 = 67407697;
// N_GEN 0493 konfus.lst:451 OBJECT 0000000401107521 [TESTED] N2 R:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0457 = 5219996143441;
// N_GEN 0495 konfus.lst:453 OBJECT 0113754001007521 [TESTED] N2 L:
// +МОТТ/ХОД3=077540 +extra 30000
static const long long W_0458 = 5151092506433;
// N_GEN 0497 konfus.lst:455 OBJECT 0112752502377501 [TESTED] N2 L:
// +МОТТ/КОНАД1=077523 +literal 00002 +extra 20000
static const long long W_0459 = 12644384018260;
// N_GEN 0499 konfus.lst:457 OBJECT 0270000001107524 [TESTED] N2 R:
// +МОТТ/КОНАД1=077523 +literal 00001 +extra 00000
static const long long W_0460 = 4463830630209;
// N_GEN 0501 konfus.lst:459 OBJECT 0100752102377501 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0461 = 13194140123136;
// N_GEN 0503 konfus.lst:461 OBJECT 0300000002200000 [PROVED]
static const long long W_0462 = 5013334167670;
// N_GEN 0516 konfus.lst:477 OBJECT 0110750200110166 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000
static const long long W_0463 = 5357317656419;
// N_GEN 0518 konfus.lst:479 OBJECT 0115753101007543 [TESTED] N2 L:
// +МОТТ/ТИП4=077531 +extra 50000
static const long long W_0464 = 5013518725216;
// N_GEN 0520 konfus.lst:481 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0465 = 5082255200077;
// N_GEN 0522 konfus.lst:483 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0466 = 562187853864;
// N_GEN 0524 konfus.lst:485 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0467 = 5357116383075;
// N_GEN 0526 konfus.lst:487 OBJECT 0115751501157543 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0468 = 10991995716597;
// N_GEN 0528 konfus.lst:489 OBJECT 0237750600001765 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0469 = 2336915316770;
// N_GEN 0530 konfus.lst:491 OBJECT 0042003300360042 [PROVED]
static const long long W_0470 = 4464132104206;
// N_GEN 0532 konfus.lst:493 OBJECT 0100754300420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0471 = 2062406704995;
// N_GEN 0534 konfus.lst:495 OBJECT 0036006101157543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0472 = 4464132104196;
// N_GEN 0536 konfus.lst:497 OBJECT 0100754300420004 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0473 = 5357485817670;
// N_GEN 0538 konfus.lst:499 OBJECT 0115754302377506 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0474 = 17012393729;
// N_GEN 0540 konfus.lst:501 OBJECT 0000176601103401 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 +extra 00000
static const long long W_0475 = 10991995716599;
// N_GEN 0542 konfus.lst:503 OBJECT 0237750600001767 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0476 = 251268338155334;
// N_GEN 0544 konfus.lst:505 OBJECT 7110337002377506 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0477 = 17045948145;
// N_GEN 0546 konfus.lst:507 OBJECT 0000177001103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0478 = 10991995716601;
// N_GEN 0548 konfus.lst:509 OBJECT 0237750600001771 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0479 = 10991929393152;
// N_GEN 0550 konfus.lst:511 OBJECT 0237750203000000 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000
static const long long W_0480 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0481 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0482 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0483 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0484 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0485 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0486 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0487 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0488 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0489 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0490 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0491 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0492 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0493 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0494 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0495 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0496 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0497 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0498 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0499 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0500 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0501 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0502 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0503 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0504 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0505 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0506 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0507 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0508 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0509 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0510 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0511 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0512 = 2336697127198;
// N_GEN 0556 konfus.lst:517 OBJECT 0042001600110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0513 = 2062707027843;
// N_GEN 0558 konfus.lst:519 OBJECT 0036010272667603 [TESTED] N2 R:
// +ХЛАМ/ВХЛАМ7=067603 +extra 00000
static const long long W_0514 = 551065225506;
// N_GEN 0560 konfus.lst:521 OBJECT 0010011603004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0515 = 13683900612608;
// N_GEN 0562 konfus.lst:523 OBJECT 0307101002200000 [PROVED]
static const long long W_0516 = 13683900612608;
// N_GEN 0563 konfus.lst:525 OBJECT 0307101002200000 [PROVED]
static const long long W_0517 = 257286325669442;
// N_GEN 0565 konfus.lst:528 OBJECT 7240004403007102 [TESTED] N2 R:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0518 = 9895605465602;
// N_GEN 0568 konfus.lst:531 OBJECT 0220000003071002 [PROVED]
static const long long W_0519 = 9895605239808;
// N_GEN 0571 konfus.lst:536 OBJECT 0220000002200000 [PROVED]
static const long long W_0520 = 4956678222350;
// N_GEN 0573 konfus.lst:539 OBJECT 0110102102671016 [PROVED]
static const long long W_0521 = 10464989843522;
// N_GEN 0575 konfus.lst:541 OBJECT 0230222200110102 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0522 = 13134228128060;
// N_GEN 0577 konfus.lst:543 OBJECT 0277101500100474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0523 = 619614699556;
// N_GEN 0579 konfus.lst:545 OBJECT 0011010372400044 [PROVED]
static const long long W_0524 = 12705621147648;
// N_GEN 0581 konfus.lst:547 OBJECT 0270710202200000 [TESTED] N2 L:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0525 = 0;
// N_GEN 0582 konfus.lst:549 OBJECT 0000000000000000 [PROVED]
static const long long W_0526 = 10464989839426;
// N_GEN 0584 konfus.lst:551 OBJECT 0230222200100102 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0527 = 4406921691232;
// N_GEN 0586 konfus.lst:553 OBJECT 0100102100100140 [PROVED]
static const long long W_0528 = 13233365254144;
// N_GEN 0588 konfus.lst:555 OBJECT 0300444202200000 [TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0529 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0530 = 570694082450;
// N_GEN 0600 konfus.lst:568 OBJECT 0010234001117622 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0531 = 12584606638080;
// N_GEN 0602 konfus.lst:570 OBJECT 0267102500420000 [PROVED]
static const long long W_0532 = 4464937537426;
// N_GEN 0604 konfus.lst:572 OBJECT 0100762301007622 [TESTED] N2 L:
// +МОТТ/ШЗАНЛ7=077622 +literal 00001 +extra 00000
static const long long W_0533 = 570694078993;
// N_GEN 0606 konfus.lst:574 OBJECT 0010234001111021 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0534 = 5094116688401;
// N_GEN 0608 konfus.lst:576 OBJECT 0112102101001021 [PROVED]
static const long long W_0535 = 570694079412;
// N_GEN 0610 konfus.lst:578 OBJECT 0010234001111664 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0536 = 5101146342324;
// N_GEN 0612 konfus.lst:580 OBJECT 0112166401001664 [PROVED]
static const long long W_0537 = 570693819922;
// N_GEN 0614 konfus.lst:582 OBJECT 0010234000117022 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0538 = 29686813994514;
// N_GEN 0617 konfus.lst:585 OBJECT 0660000000127022 [TESTED] N2 R:
// +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 20000
static const long long W_0539 = 60431831918;
// N_GEN 0623 konfus.lst:591 OBJECT 0000702201111556 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
static const long long W_0540 = 4412776943122;
// N_GEN 0625 konfus.lst:593 OBJECT 0100155600107022 [TESTED] N2 R:
// +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
static const long long W_0541 = 5031269237615;
// N_GEN 0627 konfus.lst:595 OBJECT 0111155701001557 [PROVED]
static const long long W_0542 = 257835359862784;
// N_GEN 0629 konfus.lst:597 OBJECT 7247777102200000 [PROVED]
static const long long W_0543 = 570708759423;
// N_GEN 0630 konfus.lst:601 OBJECT 0010234071111577 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0544 = 251390876451711;
// N_GEN 0632 konfus.lst:603 OBJECT 7112157771001577 [PROVED]
static const long long W_0545 = 263823181254180;
// N_GEN 0634 konfus.lst:605 OBJECT 7377103700107044 [TESTED] N2 R:
// +ВЗУ/ШКАЭКО=007044 +extra 00000
static const long long W_0546 = 639415025664;
// N_GEN 0636 konfus.lst:607 OBJECT 0011234006600000 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 10000
static const long long W_0547 = 4959479431259;
// N_GEN 0639 konfus.lst:610 OBJECT 0110127000500133 [PROVED]
static const long long W_0548 = 30786326167552;
// N_GEN 0644 konfus.lst:615 OBJECT 0700000002200000 [PROVED]
static const long long W_0549 = 555493884482;
// N_GEN 0662 konfus.lst:634 OBJECT 0010052601001102 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 00000
static const long long W_0550 = 4407760552292;
// N_GEN 0664 konfus.lst:636 OBJECT 0100110300100544 [TESTED] N2 R:
// +ДИСП70/П140=000544 +extra 00000
static const long long W_0551 = 4407777559109;
// N_GEN 0666 konfus.lst:638 OBJECT 0100110401001105 [PROVED]
static const long long W_0552 = 552188547403;
// N_GEN 0668 konfus.lst:640 OBJECT 0010022100110513 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0553 = 692762378240;
// N_GEN 0670 konfus.lst:642 OBJECT 0012051366600000 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0554 = 1890205303366;
// N_GEN 0676 konfus.lst:648 OBJECT 0033403101001106 [PROVED]
static const long long W_0555 = 5026303668781;
// N_GEN 0678 konfus.lst:650 OBJECT 0111110702671055 [PROVED]
static const long long W_0556 = 4957466264132;
// N_GEN 0680 konfus.lst:652 OBJECT 0110110001001104 [PROVED]
static const long long W_0557 = 4957566964296;
// N_GEN 0682 konfus.lst:654 OBJECT 0110110601111110 [PROVED]
static const long long W_0558 = 240793046778433;
// N_GEN 0684 konfus.lst:656 OBJECT 6660000001101101 [PROVED]
static const long long W_0559 = 4407808491520;
// N_GEN 0686 konfus.lst:658 OBJECT 0100110567000000 [PROVED]
static const long long W_0560 = 123695518450264;
// N_GEN 0691 konfus.lst:663 OBJECT 3410003334001130 [TESTED] N2 L:
// +ПЕЧАТЬ/РЕЖDW1=010033 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
static const long long W_0561 = 133045695709184;
// N_GEN 0693 konfus.lst:667 OBJECT 3620043533500000 [TESTED] N2 L:
// +ПЕЧАТЬ/ВЫДОПТ=010435 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
static const long long W_0562 = 4957573255751;
// N_GEN 0695 konfus.lst:669 OBJECT 0110110631111107 [PROVED]
static const long long W_0563 = 135244712018486;
// N_GEN 0697 konfus.lst:671 OBJECT 3660043501101066 [TESTED] N2 L:
// +ПЕЧАТЬ/ВЫДОПТ=010435 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
static const long long W_0564 = 123145762636376;
// N_GEN 0699 konfus.lst:673 OBJECT 3400003334001130 [TESTED] N2 L:
// +ПЕЧАТЬ/РЕЖDW1=010033 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
static const long long W_0565 = 136344223940608;
// N_GEN 0701 konfus.lst:675 OBJECT 3700043502200000 [TESTED] N2 L:
// +ПЕЧАТЬ/ВЫДОПТ=010435 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
static const long long W_0566 = 69591539777809;
// N_GEN 0702 konfus.lst:677 OBJECT 1764541300400421 [PROVED]
static const long long W_0567 = 141287881986624;
// N_GEN 0707 konfus.lst:682 OBJECT 4010004601051100 [TESTED] N2 L: NO OWNER for
// СИМВDW
static const long long W_0568 = 2199258919486;
// N_GEN 0709 konfus.lst:684 OBJECT 0040001602771076 [PROVED]
static const long long W_0569 = 2062691861055;
// N_GEN 0711 konfus.lst:686 OBJECT 0036010201001077 [PROVED]
static const long long W_0570 = 2336697127243;
// N_GEN 0713 konfus.lst:688 OBJECT 0042001600110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0571 = 2199258788415;
// N_GEN 0715 konfus.lst:690 OBJECT 0040001602371077 [PROVED]
static const long long W_0572 = 4957631766592;
// N_GEN 0717 konfus.lst:692 OBJECT 0110111170260100 [TESTED] N2 R:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0573 = 621033816102;
// N_GEN 0719 konfus.lst:694 OBJECT 0011023040000046 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0574 = 141287898218496;
// N_GEN 0721 konfus.lst:696 OBJECT 4010004677000000 [TESTED] N2 L: NO OWNER for
// СИМВDW
static const long long W_0575 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0576 = 78;
// N_GEN 0724 konfus.lst:699 OBJECT 0000000000000116 [PROVED]
static const long long W_0577 = 84;
// N_GEN 0725 konfus.lst:700 OBJECT 0000000000000124 [PROVED]
static const long long W_0578 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0579 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0580 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0581 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0582 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0583 = 65536;
// N_GEN 0731 konfus.lst:706 OBJECT 0000000000200000 [PROVED]
static const long long W_0584 = 131072;
// N_GEN 0732 konfus.lst:707 OBJECT 0000000000400000 [PROVED]
static const long long W_0585 = 1993368444971;
// N_GEN 0736 konfus.lst:711 OBJECT 0035003601120053 [PROVED]
static const long long W_0586 = 1032084041749;
// N_GEN 0737 konfus.lst:712 OBJECT 0017011500130025 [PROVED]
static const long long W_0587 = 825002946571;
// N_GEN 0738 konfus.lst:713 OBJECT 0014002600370013 [PROVED]
static const long long W_0588 = 756199563291;
// N_GEN 0739 konfus.lst:714 OBJECT 0013002100320033 [PROVED]
static const long long W_0589 = 962307616783;
// N_GEN 0740 konfus.lst:715 OBJECT 0016001600170017 [PROVED]
static const long long W_0590 = 68333787489604;
// N_GEN 0741 konfus.lst:716 OBJECT 1742306310222504 [PROVED]
static const long long W_0591 = 6765162530885;
// N_GEN 0742 konfus.lst:717 OBJECT 0142344307004105 [PROVED]
static const long long W_0592 = 11172168467270;
// N_GEN 0743 konfus.lst:718 OBJECT 0242447110401506 [PROVED]
static const long long W_0593 = 13388488903239;
// N_GEN 0744 konfus.lst:719 OBJECT 0302650010005107 [PROVED]
static const long long W_0594 = 14496036686152;
// N_GEN 0745 konfus.lst:720 OBJECT 0322743707404510 [PROVED]
static const long long W_0595 = 27699269933385;
// N_GEN 0746 konfus.lst:721 OBJECT 0623047511214511 [PROVED]
static const long long W_0596 = 17816015145802;
// N_GEN 0747 konfus.lst:722 OBJECT 0403203520205512 [PROVED]
static const long long W_0597 = 91488479215691;
// N_GEN 0748 konfus.lst:723 OBJECT 2463252223400113 [PROVED]
static const long long W_0598 = 22232078878540;
// N_GEN 0749 konfus.lst:724 OBJECT 0503411712403514 [PROVED]
static const long long W_0599 = 14544121039181;
// N_GEN 0750 konfus.lst:725 OBJECT 0323512112604515 [PROVED]
static const long long W_0600 = 18946227836932;
// N_GEN 0751 konfus.lst:726 OBJECT 0423550313414004 [PROVED]
static const long long W_0601 = 5756366362637;
// N_GEN 0752 konfus.lst:727 OBJECT 0123610213014015 [PROVED]
static const long long W_0602 = 28859230590478;
// N_GEN 0753 konfus.lst:728 OBJECT 0643752014013016 [PROVED]
static const long long W_0603 = 26461749117455;
// N_GEN 0754 konfus.lst:731 OBJECT 0601043312001017 [PROVED]
static const long long W_0604 = 20900236890625;
// N_GEN 0755 konfus.lst:732 OBJECT 0460106714411001 [PROVED]
static const long long W_0605 = 26466196002071;
// N_GEN 0756 konfus.lst:733 OBJECT 0601104415412427 [PROVED]
static const long long W_0606 = 4408481972225;
// N_GEN 0763 konfus.lst:740 OBJECT 0100115600100001 [PROVED]
static const long long W_0607 = 619747934208;
// N_GEN 0765 konfus.lst:742 OBJECT 0011011366600000 [PROVED]
static const long long W_0608 = 13685410562048;
// N_GEN 0767 konfus.lst:744 OBJECT 0307114202200000 [PROVED]
static const long long W_0609 = 4408482529280;
// N_GEN 0768 konfus.lst:746 OBJECT 0100115602200000 [PROVED]
static const long long W_0610 = 562187853873;
// N_GEN 0769 konfus.lst:748 OBJECT 0010134500360061 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0611 = 5301835788911;
// N_GEN 0771 konfus.lst:750 OBJECT 0115115602371157 [PROVED]
static const long long W_0612 = 4408515633175;
// N_GEN 0773 konfus.lst:752 OBJECT 0100116000420027 [PROVED]
static const long long W_0613 = 2062154990190;
// N_GEN 0775 konfus.lst:754 OBJECT 0036004201001156 [PROVED]
static const long long W_0614 = 2336915316785;
// N_GEN 0777 konfus.lst:756 OBJECT 0042003300360061 [PROVED]
static const long long W_0615 = 5301835399790;
// N_GEN 0779 konfus.lst:758 OBJECT 0115115601001156 [PROVED]
static const long long W_0616 = 2336898732654;
// N_GEN 0781 konfus.lst:760 OBJECT 0042003201151156 [PROVED]
static const long long W_0617 = 10936849269361;
// N_GEN 0783 konfus.lst:762 OBJECT 0237115701001161 [PROVED]
static const long long W_0618 = 4958254575729;
// N_GEN 0785 konfus.lst:764 OBJECT 0110115700130161 [PROVED]
static const long long W_0619 = 4408499020473;
// N_GEN 0787 konfus.lst:766 OBJECT 0100115701121271 [PROVED]
static const long long W_0620 = 241342802436096;
// N_GEN 0789 konfus.lst:768 OBJECT 6670000000420000 [PROVED]
static const long long W_0621 = 4408513134592;
// N_GEN 0791 konfus.lst:770 OBJECT 0100115767000000 [PROVED]
static const long long W_0622 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0623 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0624 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0625 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0626 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0627 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0628 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0629 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0630 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0631 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0632 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0633 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0634 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0635 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0636 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0637 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0638 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0639 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0640 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0641 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0642 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0643 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0644 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0645 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0646 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0647 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0648 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0649 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0650 = 11012346486849;
// N_GEN 0805 konfus.lst:784 OBJECT 0240200300020101 [PROVED]
static const long long W_0651 = 4959244388495;
// N_GEN 0807 konfus.lst:786 OBJECT 0110125200004217 [TESTED] N2 R:
// +ДИСП70/БВЗ=004217 +extra 00000
static const long long W_0652 = 2336713870359;
// N_GEN 0809 konfus.lst:788 OBJECT 0042001700006027 [TESTED] N2 R:
// +ВЗУ/УЗЩ8Г=006027 +extra 00000
static const long long W_0653 = 2336697093144;
// N_GEN 0811 konfus.lst:790 OBJECT 0042001600006030 [TESTED] N2 R:
// +ВЗУ/УЗЩ8Д=006030 +extra 00000
static const long long W_0654 = 2336680315929;
// N_GEN 0813 konfus.lst:792 OBJECT 0042001500006031 [TESTED] N2 R:
// +ВЗУ/УЗЩ8Е=006031 +extra 00000
static const long long W_0655 = 2336730647574;
// N_GEN 0815 konfus.lst:796 OBJECT 0042002000006026 [TESTED] N2 R:
// +ВЗУ/УЗЩ8=006014 +literal 00012 +extra 00000
static const long long W_0656 = 274929446690839;
// N_GEN 0817 konfus.lst:798 OBJECT 7640600000420027 [TESTED] N2 L:
// +ВЗУ/КРАХМЛ=005774 +literal 00004 +extra 00000
static const long long W_0657 = 9895619102851;
// N_GEN 0819 konfus.lst:801 OBJECT 0220000067104203 [TESTED] N2 R:
// +ДИСП70/БПУ=004201 +literal 00002 +extra 00000
static const long long W_0658 = 29119895633920;
// N_GEN 0820 konfus.lst:802 OBJECT 0647600102200000 [PROVED]
static const long long W_0659 = 18159106001919;
// N_GEN 0821 konfus.lst:804 OBJECT 0410177704005777 [TESTED] N2 R:
// +ВЗУ/КРАХМЛ=005774 +literal 00003 +extra 00000
static const long long W_0660 = 35126709093050;
// N_GEN 0823 konfus.lst:806 OBJECT 0777122301101272 [PROVED]
static const long long W_0661 = 1855474761729;
// N_GEN 0825 konfus.lst:808 OBJECT 0033000272400001 [PROVED]
static const long long W_0662 = 1101441007616;
// N_GEN 0827 konfus.lst:810 OBJECT 0020016300000000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0663 = 263825178002082;
// N_GEN 0829 konfus.lst:812 OBJECT 7377122601101242 [PROVED]
static const long long W_0664 = 15686992547;
// N_GEN 0831 konfus.lst:814 OBJECT 0000164701101243 [TESTED] N2 L:
// +РОБОТ/СВ=001646 +literal 00001 +extra 00000
static const long long W_0665 = 16559407780;
// N_GEN 0833 konfus.lst:816 OBJECT 0000173301101244 [TESTED] N2 L:
// +ДИСП70/ОБРМБ=001731 +literal 00002 +extra 00000
static const long long W_0666 = 16391635621;
// N_GEN 0835 konfus.lst:818 OBJECT 0000172101101245 [TESTED] N2 L:
// +РОБОТ/ШОЧ=001675 +literal 00024 +extra 00000
static const long long W_0667 = 15837987494;
// N_GEN 0837 konfus.lst:820 OBJECT 0000166001101246 [TESTED] N2 L:
// +РОБОТ/СВ=001646 +literal 00012 +extra 00000
static const long long W_0668 = 15871541927;
// N_GEN 0839 konfus.lst:822 OBJECT 0000166201101247 [TESTED] N2 L:
// +РОБОТ/СВ=001646 +literal 00014 +extra 00000
static const long long W_0669 = 16072868520;
// N_GEN 0841 konfus.lst:824 OBJECT 0000167601101250 [TESTED] N2 L:
// +РОБОТ/ШОЧ=001675 +literal 00001 +extra 00000
static const long long W_0670 = 16039314089;
// N_GEN 0843 konfus.lst:826 OBJECT 0000167401101251 [TESTED] N2 L:
// +ДИСП70/СБМГМД=001671 +literal 00003 +extra 00000
static const long long W_0671 = 15906668736;
// N_GEN 0845 konfus.lst:828 OBJECT 0000166407100300 [TESTED] N2 L:
// +РОБОТ/ОЧКЛ=001664 +extra 00000
static const long long W_0672 = 17192455193;
// N_GEN 0847 konfus.lst:830 OBJECT 0000200060006031 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0673 = 14843407790753;
// N_GEN 0849 konfus.lst:832 OBJECT 0330000003071241 [PROVED]
static const long long W_0674 = 18141941896135;
// N_GEN 0851 konfus.lst:834 OBJECT 0410000000111707 [PROVED]
static const long long W_0675 = 18141941896108;
// N_GEN 0852 konfus.lst:835 OBJECT 0410000000111654 [PROVED]
static const long long W_0676 = 18141941896108;
// N_GEN 0853 konfus.lst:836 OBJECT 0410000000111654 [PROVED]
static const long long W_0677 = 18141941981272;
// N_GEN 0854 konfus.lst:837 OBJECT 0410000000360130 [PROVED]
static const long long W_0678 = 18141941895581;
// N_GEN 0855 konfus.lst:838 OBJECT 0410000000110635 [PROVED]
static const long long W_0679 = 18141941859212;
// N_GEN 0856 konfus.lst:839 OBJECT 0410000000001614 [PROVED]
static const long long W_0680 = 18141941895581;
// N_GEN 0857 konfus.lst:840 OBJECT 0410000000110635 [PROVED]
static const long long W_0681 = 18141941896121;
// N_GEN 0858 konfus.lst:841 OBJECT 0410000000111671 [PROVED]
static const long long W_0682 = 241892558700544;
// N_GEN 0859 konfus.lst:842 OBJECT 6700000002200000 [PROVED]
static const long long W_0683 = 552188547403;
// N_GEN 0864 konfus.lst:848 OBJECT 0010022100110513 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0684 = 2199258177867;
// N_GEN 0866 konfus.lst:850 OBJECT 0040001600120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0685 = 275977433547445;
// N_GEN 0868 konfus.lst:852 OBJECT 7660000071101265 [PROVED]
static const long long W_0686 = 4409689571328;
// N_GEN 0870 konfus.lst:854 OBJECT 0100126576600000 [PROVED]
static const long long W_0687 = 1307649806450;
// N_GEN 0872 konfus.lst:856 OBJECT 0023016600110162 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0688 = 2199258169688;
// N_GEN 0874 konfus.lst:858 OBJECT 0040001600100530 [TESTED] N2 R:
// +ДИСП70/П50=000530 +extra 00000
static const long long W_0689 = 250700258902083;
// N_GEN 0876 konfus.lst:862 OBJECT 7100126370100103 [PROVED]
static const long long W_0690 = 5096868704942;
// N_GEN 0878 konfus.lst:864 OBJECT 0112126503071256 [PROVED]
static const long long W_0691 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0692 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0693 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0694 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0695 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0696 = 277420527583232;
// N_GEN 0882 konfus.lst:868 OBJECT 7705000000000000 [PROVED]
static const long long W_0697 = 24;
// N_GEN 0883 konfus.lst:869 OBJECT 0000000000000030 [PROVED]
static const long long W_0698 = 393256;
// N_GEN 0884 konfus.lst:870 OBJECT 0000000001400050 [PROVED]
static const long long W_0699 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0700 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0701 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0702 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0703 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0704 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0705 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0706 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0707 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0708 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0709 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0710 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0711 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0712 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0713 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0714 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0715 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0716 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0717 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0718 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0719 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0720 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0721 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0722 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0723 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0724 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0725 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0726 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0727 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0730 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0731 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0732 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0733 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0734 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0735 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0736 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0737 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0740 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0742 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0743 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0744 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0745 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0762 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0763 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0764 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0765 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 6597069766656;
// N_GEN 0891 konfus.lst:877 OBJECT 0140000000000000 [PROVED]
static const long long W_0770 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 494592327680;
// N_GEN 0894 konfus.lst:880 OBJECT 0007145000000000 [PROVED]
static const long long W_0773 = 33915911;
// N_GEN 0896 konfus.lst:882 OBJECT 0000000201302007 [PROVED]
static const long long W_0774 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0799 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 140737488355328;
// N_GEN 0909 konfus.lst:895 OBJECT 4000000000000000 [PROVED]
static const long long W_0802 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0806 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0807 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0808 = 257285720932644;
// N_GEN 0918 konfus.lst:904 OBJECT 7240000000100444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0809 = 620002738301;
// N_GEN 0920 konfus.lst:906 OBJECT 0011013302600175 [TESTED] N2 R:
// +ДИСП70/СТ175=000175 +extra 00000
static const long long W_0810 = 2336529621778;
// N_GEN 0922 konfus.lst:908 OBJECT 0042000401121422 [PROVED]
static const long long W_0811 = 82463792300157;
// N_GEN 0924 konfus.lst:910 OBJECT 2260003103000175 [TESTED] N2 L:
// +СВЯЗЬ7/ТСТДКС=040031 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
static const long long W_0812 = 610489959570;
// N_GEN 0929 konfus.lst:915 OBJECT 0010704402302222 [TESTED] N2 L:
// +ВЗУ/ШКАЭКО=007044 +extra 00000
static const long long W_0813 = 619583239100;
// N_GEN 0932 konfus.lst:918 OBJECT 0011010202371674 [PROVED]
static const long long W_0814 = 12646313394993;
// N_GEN 0934 konfus.lst:920 OBJECT 0270016301101461 [TESTED] N2 L:
// +ЭКО/ВХЭКО=010163 -ЭКО/ЭКО=010000 +extra 00000
static const long long W_0815 = 2199476387863;
// N_GEN 0936 konfus.lst:922 OBJECT 0040003300440027 [PROVED]
static const long long W_0816 = 13232643833856;
// N_GEN 0938 konfus.lst:926 OBJECT 0300436702200000 [TESTED] N2 L:
// +ДИСП70/БМВ1=004367 +extra 00000
static const long long W_0817 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 5306432357248;
// N_GEN 0951 konfus.lst:940 OBJECT 0115160001001600 [PROVED]
static const long long W_0819 = 554654797915;
// N_GEN 0954 konfus.lst:943 OBJECT 0010044400110133 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0820 = 241342802329894;
// N_GEN 0956 konfus.lst:945 OBJECT 6670000000100446 [TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0821 = 620016369664;
// N_GEN 0958 konfus.lst:947 OBJECT 0011013366600000 [PROVED]
static const long long W_0822 = 692127269158;
// N_GEN 0960 konfus.lst:949 OBJECT 0012044600000446 [TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 20000
static const long long W_0823 = 10939600076800;
// N_GEN 0962 konfus.lst:951 OBJECT 0237142276400000 [PROVED]
static const long long W_0824 = 275427662897167;
// N_GEN 0964 konfus.lst:953 OBJECT 7650000000420017 [PROVED]
static const long long W_0825 = 4410981779140;
// N_GEN 0966 konfus.lst:955 OBJECT 0100140300103304 [TESTED] N2 R:
// +ДИСП70/УПОК=003304 +extra 00000
static const long long W_0826 = 4411015332653;
// N_GEN 0968 konfus.lst:957 OBJECT 0100140500101455 [TESTED] N2 R:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0827 = 620153762621;
// N_GEN 0970 konfus.lst:959 OBJECT 0011014402671475 [PROVED]
static const long long W_0828 = 578596111109;
// N_GEN 0972 konfus.lst:961 OBJECT 0010326701001405 [TESTED] N2 L:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0829 = 554654814299;
// N_GEN 0974 konfus.lst:963 OBJECT 0010044400150133 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0830 = 4898980971;
// N_GEN 0976 konfus.lst:965 OBJECT 0000044400102153 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0831 = 5035262268259;
// N_GEN 0978 konfus.lst:967 OBJECT 0111213501151543 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0832 = 18989449216;
// N_GEN 0980 konfus.lst:969 OBJECT 0000215367000000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0833 = 4960989999950;
// N_GEN 0994 konfus.lst:983 OBJECT 0110142202771516 [PROVED]
static const long long W_0834 = 9895619103054;
// N_GEN 0996 konfus.lst:986 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0835 = 2062524089106;
// N_GEN 0997 konfus.lst:987 OBJECT 0036007001001422 [PROVED]
static const long long W_0836 = 2062624805734;
// N_GEN 0999 konfus.lst:991 OBJECT 0036007601151546 [PROVED]
static const long long W_0837 = 762472860286;
// N_GEN 1001 konfus.lst:993 OBJECT 0013060673105176 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0838 = 11012346486849;
// N_GEN 1003 konfus.lst:995 OBJECT 0240200300020101 [PROVED]
static const long long W_0839 = 257835441750012;
// N_GEN 1005 konfus.lst:997 OBJECT 7247777572477774 [PROVED]
static const long long W_0840 = 4960989347853;
// N_GEN 1007 konfus.lst:999 OBJECT 0110142200400015 [PROVED]
static const long long W_0841 = 4464988192768;
// N_GEN 1009 konfus.lst:1001 OBJECT 0100762602200000 [TESTED] N2 L:
// +МОТТ/БСВ7МБ=077626 +extra 00000
static const long long W_0842 = 238603735171076;
// N_GEN 1010 konfus.lst:1003 OBJECT 6620110270100004 [TESTED] N2 L:
// +СВЯЗЬ7/УХОДЫ=041102 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
static const long long W_0843 = 256186290635325;
// N_GEN 1012 konfus.lst:1005 OBJECT 7220000466301075 [TESTED] N2 R:
// +СВЯЗЬ7/АДРЕСА=041075 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
static const long long W_0844 = 15725386;
// N_GEN 1014 konfus.lst:1007 OBJECT 0000000073771512 [PROVED]
static const long long W_0845 = 138630725632;
// N_GEN 1016 konfus.lst:1009 OBJECT 0002010702200000 [PROVED]
static const long long W_0846 = 5016505155597;
// N_GEN 1025 konfus.lst:1019 OBJECT 0110777700400015 [PROVED]
static const long long W_0847 = 1786706661375;
// N_GEN 1027 konfus.lst:1021 OBJECT 0032000001007777 [PROVED]
static const long long W_0848 = 2063195037752;
// N_GEN 1029 konfus.lst:1023 OBJECT 0036014000360070 [PROVED]
static const long long W_0849 = 4412743491597;
// N_GEN 1034 konfus.lst:1028 OBJECT 0100155400420015 [PROVED]
static const long long W_0850 = 5360102674431;
// N_GEN 1036 konfus.lst:1030 OBJECT 0115777701007777 [PROVED]
static const long long W_0851 = 239693801881593;
// N_GEN 1038 konfus.lst:1032 OBJECT 6640001772477771 [PROVED]
static const long long W_0852 = 246910872051776;
// N_GEN 1040 konfus.lst:1034 OBJECT 7011015264360100 [PROVED]
static const long long W_0853 = 5306096812908;
// N_GEN 1042 konfus.lst:1036 OBJECT 0115155401001554 [PROVED]
static const long long W_0854 = 240793028653908;
// N_GEN 1044 konfus.lst:1038 OBJECT 6657777673771524 [PROVED]
static const long long W_0855 = 624481796972;
// N_GEN 1046 konfus.lst:1040 OBJECT 0011054601001554 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0856 = 629011686252;
// N_GEN 1048 konfus.lst:1042 OBJECT 0011116401121554 [TESTED] N2 L:
// +ДИСП70/МПРП=001164 +extra 10000
static const long long W_0857 = 5031085175643;
// N_GEN 1050 konfus.lst:1044 OBJECT 0111154402671533 [PROVED]
static const long long W_0858 = 5305993562367;
// N_GEN 1052 konfus.lst:1046 OBJECT 0115154567104377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0859 = 4962499203700;
// N_GEN 1054 konfus.lst:1048 OBJECT 0110155400111164 [TESTED] N2 R:
// +ДИСП70/МПРП=001164 +extra 10000
static const long long W_0860 = 697731158887;
// N_GEN 1056 konfus.lst:1050 OBJECT 0012116401111547 [TESTED] N2 L:
// +ДИСП70/МПРП=001164 +extra 20000
static const long long W_0861 = 5031084688237;
// N_GEN 1058 konfus.lst:1052 OBJECT 0111154401001555 [PROVED]
static const long long W_0862 = 2061995016369;
// N_GEN 1060 konfus.lst:1056 OBJECT 0036003036600261 [TESTED] N2 R:
// +НОМБОБ/НЕЗАВИ=010261 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0863 = 5306465911682;
// N_GEN 1062 konfus.lst:1058 OBJECT 0115160201001602 [PROVED]
static const long long W_0864 = 4962530396427;
// N_GEN 1064 konfus.lst:1060 OBJECT 0110155567104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0865 = 133043890814976;
// N_GEN 1066 konfus.lst:1062 OBJECT 3620026166400000 [TESTED] N2 L:
// +НОМБОБ/НЕЗАВИ=010261 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0866 = 550914257714;
// N_GEN 1068 konfus.lst:1064 OBJECT 0010010503071462 [PROVED]
static const long long W_0867 = 29440;
// N_GEN konfus.lst:0 OBJECT 0000000000071400 [PROVED]
static const long long W_0868 = 32;
// N_GEN 1075 konfus.lst:1071 OBJECT 0000000000000040 [PROVED]
static const long long W_0869 = 2048;
// N_GEN 1076 konfus.lst:1072 OBJECT 0000000000004000 [PROVED]
static const long long W_0870 = 6425804800;
// N_GEN 1077 konfus.lst:1073 OBJECT 0000057700400000 [PROVED]
static const long long W_0871 = 248;
// N_GEN 1078 konfus.lst:1074 OBJECT 0000000000000370 [PROVED]
static const long long W_0872 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0877 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0878 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0909 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0910 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0911 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0912 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0913 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0915 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0916 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0917 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0918 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0919 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0920 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0921 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0922 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0923 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0924 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0925 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0926 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0927 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0928 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0929 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0930 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0931 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0932 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0933 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0934 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0936 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0937 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0938 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0939 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0940 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0941 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0942 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0943 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0945 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0946 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0947 = 211106232532992;
// N_GEN 1091 konfus.lst:1087 OBJECT 6000000000000000 [PROVED]
static const long long W_0948 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0949 = 72022596098449;
// N_GEN 1093 konfus.lst:1089 OBJECT 2030042120314621 [PROVED]
static const long long W_0950 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0951 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0952 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0953 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0954 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0955 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0956 = 0;
// N_GEN konfus.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // === SECTION: Э52777 ===
    // --- WORD 0000 @ 070000 ---
// [FROM-LST konfus.lst:42] N_GEN 0101 КОМАНДА 00 042 0016  Э52777 СЧИ   М16
// [FROM-LST konfus.lst:43] N_GEN 0102 КОМАНДА 00 012 0000  НТЖ   П7777
// [N2] R: +ДИСП70/П7777=000230 +extra 20000
// [konfus.be:5] МОДУЛЬ КОНФИГУРАЦИИ СИСТЕМЫ
// [konfus.be:6] "КАНАЛА ПРОГРАММНОГО ДОСТУПА В ОПЕРАТИВНУЮ ПАМЯТЬ
// [konfus.be:7] МИКРО-ЭВМ" ("КАДОПАМ").
// [konfus.be:19] ****! БЛОК ДЕФИШРАТОРА Э52 '777' *****
// [konfus.be:20] ЭКСТРАКОД "ДОВЕРЕННОЙ СВЯЗИ".
// [konfus.be:21] ИСПОЛЬЗУЕТСЯ ДЛЯ УПРАВЛЕНИЯ
// [konfus.be:22] СЛОЖНЫМИ ОБЪЕКТАМИ В РЕЖИМЕ РЕАЛЬНОГО
// [konfus.be:23] ВРЕМЕНИ (СМ. "АНИС-6").
// [konfus.be:24] ВЫЗЫВАЕТСЯ СПЕЦ. РЕЗИДЕНТОМ "АНИС6"
// [konfus.be:25] И ВОЗМОЖНО ДРУГИМИ.
// [konfus.be:27] ИСП. ДЛЯ
// [konfus.be:28] СОХРАНИТЬ КОД ОПЕРАЦИИ ИЗ М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600120230
    // TEXT 2 А . _ А^ ]^
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 070001 ---
// [FROM-LST konfus.lst:44] N_GEN 0103 КОМАНДА 00 26 70002  ПО    ПРОВЕР
// [FROM-LST konfus.lst:45] N_GEN 0104 КОМАНДА 00 27  0000  ПЕ    ПЕЭ52
// [N2] R: +ДИСП70/ПЕЭ52=005156 +extra 00000
// [konfus.be:29] СРАВНИТЬ С 7777(8)
// [konfus.be:30] ЕСЛИ 7777(8) → ПРОВЕРКА ПРАВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0267000202705156
    emit_word(W_0001, f);
    // === SECTION: ПРОВЕР ===
    // --- WORD 0002 @ 070002 ---
// [FROM-LST konfus.lst:46] N_GEN 0105 КОМАНДА 00 010 0000  ПРОВЕР СЧ    ГУС
// [FROM-LST konfus.lst:47] N_GEN 0106 КОМАНДА 00 100 0153  ЗП    Ш52ГУС
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:31] ИНАЧЕ ПЕРЕХОД К ШТАТНОМУ Э52
// [konfus.be:32] ЗАГРУЗИТЬ ГЛАВНОЕ УПРАВЛЯЮЩЕЕ СЛОВО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010047401000153
    emit_word(W_0002, f);
    // --- WORD 0003 @ 070003 ---
// [FROM-LST konfus.lst:48] N_GEN 0107 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST konfus.lst:49] N_GEN 0108 КОМАНДА 00 100 0132  ЗП    ЯЧКОМ
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [konfus.be:33] СОХРАНИТЬ ДЛЯ КОНТРОЛЯ
// [konfus.be:34] ЗАГРУЗИТЬ АРГУМЕНТ ЭКСТРАКОДА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221301000132
    emit_word(W_0003, f);
    // --- WORD 0004 @ 070004 ---
// [FROM-LST konfus.lst:50] N_GEN 0109 КОМАНДА 00 111 0133  И     ПРАВА
// [FROM-LST konfus.lst:51] N_GEN 0110 КОМАНДА 00 26 70141  ПО    Э52ВЫХ
// [konfus.be:35] СОХРАНИТЬ ДЛЯ АНАЛИЗА
// [konfus.be:36] ВЫДЕЛИТЬ РАЗРЯДЫ 48-40 (МАСКА ПРАВ)
// [PROVENANCE] lst-code PROVED  OBJECT 0111013302670141
    emit_word(W_0004, f);
    // --- WORD 0005 @ 070005 ---
// [FROM-LST konfus.lst:52] N_GEN 0111 КОМАНДА 00 023 0000  НЕД
// [FROM-LST konfus.lst:53] N_GEN 0112 КОМАНДА 00 040 0016  УИ    М16
// [konfus.be:37] ВЫХОД
// [konfus.be:38] ОПРЕДЕЛИТЬ НОМЕР СТАРШЕГО БИТА
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000400016
    // TEXT 1 Р _ 2 _ .
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 070006 ---
// [FROM-LST konfus.lst:54] N_GEN 0113 КОМАНДА 16 25 77767  СЛИА  -9(М16)
// [FROM-LST konfus.lst:55] N_GEN 0114 КОМАНДА 16 35 70141  ПИНО  Э52ВЫХ(М16)
// [konfus.be:39] В М16 — НОМЕР НАПРАВЛЕНИЯ/ПРИЗНАК
// [konfus.be:40] ВЫЧЕСТЬ 9 (ДОПУСТИМЫЕ ЗНАЧЕНИЯ?)
// [PROVENANCE] lst-code PROVED  OBJECT 7257776773570141
    emit_word(W_0006, f);
    // --- WORD 0007 @ 070007 ---
// [FROM-LST konfus.lst:56] N_GEN 0115 КОМАНДА 16 24 70010  УИА   ПРДОЛЖ(М16)
// [FROM-LST konfus.lst:57] N_GEN 0116 КОМАНДА 00 30 70142  ПБ    ЗПМОД
// [konfus.be:41] ВЫХОД
// [konfus.be:42] ПОДГОТОВИТЬ АДРЕС ПРОДОЛЖЕНИЯ
// [PROVENANCE] lst-code PROVED  OBJECT 7247001003070142
    emit_word(W_0007, f);
    // === SECTION: ПРДОЛЖ ===
    // --- WORD 0008 @ 070010 ---
// [FROM-LST konfus.lst:58] N_GEN 0117 КОМАНДА 00 010 0000  ПРДОЛЖ СЧ    СМ
// [FROM-LST konfus.lst:59] N_GEN 0118 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [konfus.be:43] ПЕРЕХОД К СОХРАНЕНИЮ КОНТЕКСТА
// [konfus.be:44] ВОССТАНОВИТЬ АРГУМЕНТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221300360114
    emit_word(W_0008, f);
    // --- WORD 0009 @ 070011 ---
// [FROM-LST konfus.lst:60] N_GEN 0119 КОМАНДА 00 011 0000  И     П77
// [FROM-LST konfus.lst:61] N_GEN 0120 КОМАНДА 00 100 0151  ЗП    РЭ52К7+1
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [konfus.be:45] ВЫДЕЛИТЬ БИТЫ 43-48 (КОМАНДА)
// [konfus.be:46] ОСТАВИТЬ 6 МЛАДШИХ БИТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017201000151
    emit_word(W_0009, f);
    // --- WORD 0010 @ 070012 ---
// [FROM-LST konfus.lst:62] N_GEN 0121 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST konfus.lst:63] N_GEN 0122 КОМАНДА 00 011 0000  И     П7777
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [konfus.be:47] СОХРАНИТЬ КОД КОМАНДЫ
// [konfus.be:48] СНОВА АРГУМЕНТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221300110230
    // TEXT _ 4^ -^ _ ⏨^ ]^
    emit_text_word(TEXT_02, f);
    // --- WORD 0011 @ 070013 ---
// [FROM-LST konfus.lst:64] N_GEN 0123 КОМАНДА 00 100 0150  ЗП    РЭ52К7
// [FROM-LST konfus.lst:65] N_GEN 0124 КОМАНДА 16 24 77741  УИА   -31(М16)
// [konfus.be:49] ВЫДЕЛИТЬ МЛАДШИЕ 12 БИТ (ПАРАМЕТР)
// [konfus.be:50] СОХРАНИТЬ ПАРАМЕТР
// [PROVENANCE] lst-code PROVED  OBJECT 0100015072477741
    emit_word(W_0011, f);
    // === SECTION: ЗАНЯТ7 ===
    // --- WORD 0012 @ 070014 ---
// [FROM-LST konfus.lst:66] N_GEN 0125 КОМАНДА 16 010 0000 ЗАНЯТ7 СЧ
// ТЗНМЛ+31(М16)
// [FROM-LST konfus.lst:67] N_GEN 0126 КОМАНДА 00 112 0150  НТЖ   РЭ52К7
// [N2] L: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
// [konfus.be:51] НАЧАЛО ЦИКЛА ПО 32 НМЛ
// [konfus.be:52] ЗАГРУЗИТЬ СЛОВО ЗАНЯТОСТИ МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010066201120150
    emit_word(W_0012, f);
    // --- WORD 0013 @ 070015 ---
// [FROM-LST konfus.lst:68] N_GEN 0127 КОМАНДА 00 011 0000  И     П7777
// [FROM-LST konfus.lst:69] N_GEN 0128 КОМАНДА 00 26 70020  ПО    NНМЛ7
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [konfus.be:53] СРАВНИТЬ С ИСКОМЫМ
// [konfus.be:54] ТОЛЬКО МЛАДШИЕ 12 БИТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023002670020
    emit_word(W_0013, f);
    // --- WORD 0014 @ 070016 ---
// [FROM-LST konfus.lst:70] N_GEN 0129 КОМАНДА 16 37 70014  ЦИКЛ  ЗАНЯТ7(М16)
// [FROM-LST konfus.lst:71] N_GEN 0130 КОМАНДА 00 010 0161  СЧ    Е2
// [konfus.be:55] СОВПАЛО — ОБРАБОТКА
// [konfus.be:56] ЦИКЛ ПО ВСЕМ НАПРАВЛЕНИЯМ
// [PROVENANCE] lst-code PROVED  OBJECT 7377001400100161
    emit_word(W_0014, f);
    // --- WORD 0015 @ 070017 ---
// [FROM-LST konfus.lst:72] N_GEN 0131 КОМАНДА 00 000 0000  ЗП    СМ
// [FROM-LST konfus.lst:73] N_GEN 0132 КОМАНДА 00 30  0000  ПБ    БМВ1
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/БМВ1=004367 +extra 00000
// [konfus.be:57] ЕСЛИ НЕ НАЙДЕНО — КОД ОШИБКИ 2
// [konfus.be:58] СОХРАНИТЬ В СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221303004367
    emit_word(W_0015, f);
    // === SECTION: NНМЛ7 ===
    // --- WORD 0016 @ 070020 ---
// [FROM-LST konfus.lst:75] N_GEN 0134 КОМАНДА 16 010 0000 NНМЛ7 СЧ
// ТЗНМЛ+31(М16)
// [FROM-LST konfus.lst:76] N_GEN 0135 КОМАНДА 00 036 0146  СДА   64+38
// [N2] L: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
// [konfus.be:59] ВЫХОД В ДИСП70 (ОЖИДАНИЕ)
// [konfus.be:61] ЗАГРУЗИТЬ НАЙДЕННОЕ СЛОВО
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010066200360146
    emit_word(W_0016, f);
    // --- WORD 0017 @ 070021 ---
// [FROM-LST konfus.lst:77] N_GEN 0136 КОМАНДА 00 26 70037  ПО    КОМНД7
// [FROM-LST konfus.lst:78] N_GEN 0137 КОМАНДА 00 012 0162  НТЖ   Е1
// [konfus.be:62] ВЫДЕЛИТЬ БИТЫ 43-48 (СОСТОЯНИЕ)
// [konfus.be:63] ЕСЛИ СВОБОДНО — ПРОДОЛЖИТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 0267003700120162
    emit_word(W_0017, f);
    // --- WORD 0018 @ 070022 ---
// [FROM-LST konfus.lst:81] N_GEN 0138 КОМАНДА 00 26 70035  ПО    ЗАНЯТ4
// [FROM-LST konfus.lst:82] N_GEN 0139 КОМАНДА 00 010 0160  СЧ    Е3
// [konfus.be:64] ПРОВЕРИТЬ БИТ 1 (ЗАНЯТО?)
// [konfus.be:65] ЕСЛИ ЗАНЯТО — ОБРАБОТКА
// [PROVENANCE] lst-code PROVED  OBJECT 0267003500100160
    emit_word(W_0018, f);
    // --- WORD 0019 @ 070023 ---
// [FROM-LST konfus.lst:83] N_GEN 0140 КОМАНДА 00 000 0000  ЗП    СМ
// [FROM-LST konfus.lst:84] N_GEN 0141 КОМАНДА 16 25 00067  СЛИА  ’67’(М16)
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [konfus.be:66] ИНАЧЕ КОД ОШИБКИ 3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221372500067
    emit_word(W_0019, f);
    // --- WORD 0020 @ 070024 ---
// [FROM-LST konfus.lst:85] N_GEN 0142 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST konfus.lst:86] N_GEN 0143 КОМАНДА 00 100 0150  ЗП    РЭ52К7
// [konfus.be:68] ПОДГОТОВИТЬ ИНДЕКС МЛ (67₈=55)
// [PROVENANCE] lst-code PROVED  OBJECT 0042001601000150
    emit_word(W_0020, f);
    // --- WORD 0021 @ 070025 ---
// [FROM-LST konfus.lst:87] N_GEN 0144 КОМАНДА 15 24 77775  УИА   -3(М15)
// [FROM-LST konfus.lst:88] N_GEN 0145 КОМАНДА 17 24 77776  УИА   -2(М17)
// [konfus.be:71] ЦИКЛ ПО 4-М ГРУППАМ УСТРОЙСТВ
// [PROVENANCE] lst-code PROVED  OBJECT 6647777576477776
    emit_word(W_0021, f);
    // === SECTION: NНМЛ7А ===
    // --- WORD 0022 @ 070026 ---
// [FROM-LST konfus.lst:89] N_GEN 0146 КОМАНДА 00 23  0000  NНМЛ7А МОД   ГУС
// [FROM-LST konfus.lst:90] N_GEN 0147 КОМАНДА 15 010 0074  СЧ    60(М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:72] ЦИКЛ ПО 3-М СМЕЩЕНИЯМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047464100074
    // TEXT 9 1^ Э ∨^ 0^ Э
    emit_text_word(TEXT_03, f);
    // --- WORD 0023 @ 070027 ---
// [FROM-LST konfus.lst:91] N_GEN 0148 КОМАНДА 17 026 0000  СД    КТОМ+2(М17)
// [FROM-LST konfus.lst:92] N_GEN 0149 КОМАНДА 00 011 0000  И     П77
// [N2] L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [konfus.be:74] ЗАГРУЗИТЬ 60-Е СЛОВО ИПЗ
// [konfus.be:75] СДВИГ ПО ТАБЛИЦЕ КТОМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7526345600110172
    emit_word(W_0023, f);
    // --- WORD 0024 @ 070030 ---
// [FROM-LST konfus.lst:93] N_GEN 0150 КОМАНДА 00 112 0150  НТЖ   РЭ52К7
// [FROM-LST konfus.lst:94] N_GEN 0151 КОМАНДА 00 26 70033  ПО    УСПЕХ5
// [konfus.be:76] ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА
// [konfus.be:77] СРАВНИТЬ С ТРЕБУЕМЫМ
// [PROVENANCE] lst-code PROVED  OBJECT 0112015002670033
    emit_word(W_0024, f);
    // --- WORD 0025 @ 070031 ---
// [FROM-LST konfus.lst:95] N_GEN 0152 КОМАНДА 17 37 70026  ЦИКЛ  NНМЛ7А(М17)
// [FROM-LST konfus.lst:96] N_GEN 0153 КОМАНДА 17 24 77776  УИА   -2(М17)
// [konfus.be:78] ЕСЛИ НАЙДЕНО — УСПЕХ
// [konfus.be:79] СЛЕД. СМЕЩЕНИЕ
// [PROVENANCE] lst-code PROVED  OBJECT 7777002676477776
    emit_word(W_0025, f);
    // --- WORD 0026 @ 070032 ---
// [FROM-LST konfus.lst:97] N_GEN 0154 КОМАНДА 15 37 70026  ЦИКЛ  NНМЛ7А(М15)
// [FROM-LST konfus.lst:98] N_GEN 0155 КОМАНДА 00 30  0000  ПБ    БМВ1
// [N2] R: +ДИСП70/БМВ1=004367 +extra 00000
// [konfus.be:80] СБРОС СМЕЩЕНИЯ
// [konfus.be:81] СЛЕД. ГРУППА
// [PROVENANCE] lst-reloc TESTED  OBJECT 6777002603004367
    emit_word(W_0026, f);
    // === SECTION: УСПЕХ5 ===
    // --- WORD 0027 @ 070033 ---
// [FROM-LST konfus.lst:102] N_GEN 0159 КОМАНДА 00 010 0156  УСПЕХ5 СЧ    Е5
// [FROM-LST konfus.lst:103] N_GEN 0160 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [konfus.be:82] НЕ НАЙДЕНО — ВЫХОД
// [konfus.be:84] ВЕТКА УСПЕШНОГО ЗАВЕРШЕНИЯ ПОИСКА УСТРОЙСТВА
// [konfus.be:85] ПРИ ОБРАБОТКЕ Э52 '7777'
// [konfus.be:86] КОД УСПЕШНОГО ЗАВЕРШЕНИЯ (5)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015600002213
    emit_word(W_0027, f);
    // --- WORD 0028 @ 070034 ---
// [FROM-LST konfus.lst:104] N_GEN 0161 КОМАНДА 00 30  0000  ПБ    БМВ1
// [N2] L: +ДИСП70/БМВ1=004367 +extra 00000
// [konfus.be:87] СОХРАНИТЬ КОД РЕЗУЛЬТАТА В СМ
// [konfus.be:88] ВЫХОД В ДИСП70 (БМВ1 – ГЛАВНЫЙ ЦИКЛ)
// [konfus.be:90] ВЕТКА: УСТРОЙСТВО ЗАНЯТО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300436702200000
    emit_word(W_0028, f);
    // === SECTION: ЗАНЯТ4 ===
    // --- WORD 0029 @ 070035 ---
// [FROM-LST konfus.lst:108] N_GEN 0164 КОМАНДА 00 010 0157  ЗАНЯТ4 СЧ    Е4
// [FROM-LST konfus.lst:109] N_GEN 0165 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [konfus.be:91] КОД ОШИБКИ 4 (ЗАНЯТО)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015700002213
    emit_word(W_0029, f);
    // --- WORD 0030 @ 070036 ---
// [FROM-LST konfus.lst:110] N_GEN 0166 КОМАНДА 00 30  0000  ПБ    БМВ1
// [N2] L: +ДИСП70/БМВ1=004367 +extra 00000
// [konfus.be:92] ВЕРНУТЬ КОД В СМ
// [konfus.be:93] ВЫХОД ИЗ ЭКСТРАКОДА
// [konfus.be:95] ВЕТКА: УСТРОЙСТВО СВОБОДНО, НО ПРОВЕРЯЕТСЯ КОД КОМАНДЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300436702200000
    emit_word(W_0030, f);
    // === SECTION: КОМНД7 ===
    // --- WORD 0031 @ 070037 ---
// [FROM-LST konfus.lst:114] N_GEN 0169 КОМАНДА 00 000 0000  КОМНД7 ЗП    СМ
// [FROM-LST konfus.lst:115] N_GEN 0170 КОМАНДА 00 110 0151  СЧ    РЭ52К7+1
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [konfus.be:96] ОЧИСТИТЬ СМ (СМ=0 – УСПЕХ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221301100151
    emit_word(W_0031, f);
    // --- WORD 0032 @ 070040 ---
// [FROM-LST konfus.lst:116] N_GEN 0171 КОМАНДА 00 27 70041  ПЕ    ЗАХМЛ7
// [FROM-LST konfus.lst:118] N_GEN 0173 КОМАНДА 00 30  0000  ПБ    БМВ1
// [N2] R: +ДИСП70/БМВ1=004367 +extra 00000
// [konfus.be:97] ЗАГРУЗИТЬ КОД КОМАНДЫ (ИЗ 43-48РР)
// [konfus.be:98] ЕСЛИ КОМАНДА НЕ 0 → ДОПОЛНИТЕЛЬНАЯ
// [konfus.be:99] , ОБРАБОТКА (ЗАНЯТИЕ ИЛИ ИЗМЕНЕНИЕ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0277004103004367
    emit_word(W_0032, f);
    // === SECTION: ЗАХМЛ7 ===
    // --- WORD 0033 @ 070041 ---
// [FROM-LST konfus.lst:121] N_GEN 0176 КОМАНДА 16 010 0000 ЗАХМЛ7 СЧ
// ТЗНМЛ+31(М16)
// [FROM-LST konfus.lst:122] N_GEN 0177 КОМАНДА 00 015 0103  ИЛИ   Е48
// [N2] L: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
// [konfus.be:100] ВЫХОД
// [konfus.be:102] ВЕТКА: ВЫПОЛНИТЬ КОМАНДУ НАД НАЙДЕННЫМ УСТРОЙСТВОМ
// [konfus.be:103] ЗАГРУЗИТЬ СЛОВО ЗАНЯТОСТИ МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010066200150103
    emit_word(W_0033, f);
    // --- WORD 0034 @ 070042 ---
// [FROM-LST konfus.lst:123] N_GEN 0178 КОМАНДА 00 015 0111  ИЛИ   Е42
// [FROM-LST konfus.lst:124] N_GEN 0179 КОМАНДА 16 000 0000  ЗП    ТЗНМЛ+31(М16)
// [N2] R: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
// [konfus.be:104] УСТАНОВИТЬ БИТ 48 (ЗАНЯТЬ УСТР-ВО)
// [konfus.be:105] УСТАНОВИТЬ БИТ 42 (ПРИЗНАК РАБОТЫ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015011170000662
    emit_word(W_0034, f);
    // --- WORD 0035 @ 070043 ---
// [FROM-LST konfus.lst:125] N_GEN 0180 КОМАНДА 16 25 00067  СЛИА  ’67’(М16)
// [FROM-LST konfus.lst:126] N_GEN 0181 КОМАНДА 00 042 0016  СЧИ   М16
// [konfus.be:106] ОБНОВИТЬ ТАБЛИЦУ ЗАНЯТОСТИ МЛ
// [konfus.be:107] ПРИВЕСТИ М16 К КОДУ 67(8) (НОМЕР МЛ)
// [PROVENANCE] lst-code PROVED  OBJECT 7250006700420016
    emit_word(W_0035, f);
    // --- WORD 0036 @ 070044 ---
// [FROM-LST konfus.lst:127] N_GEN 0182 КОМАНДА 00 100 0150  ЗП    РЭ52К7
// [FROM-LST konfus.lst:128] N_GEN 0183 КОМАНДА 00 110 0151  СЧ    РЭ52К7+1
// [konfus.be:108] СКОПИРОВАТЬ НОМЕР МЛ В СМ
// [konfus.be:109] СОХРАНИТЬ В РАБОЧЕЙ ЯЧЕЙКЕ
// [PROVENANCE] lst-code PROVED  OBJECT 0100015001100151
    emit_word(W_0036, f);
    // --- WORD 0037 @ 070045 ---
// [FROM-LST konfus.lst:129] N_GEN 0184 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST konfus.lst:130] N_GEN 0185 КОМАНДА 00 036 0076  СДА   64-2
// [konfus.be:110] ЗАГРУЗИТЬ КОД КОМАНДЫ
// [konfus.be:111] ВЫДЕЛИТЬ МЛАДШИЙ БИТ (ПРИЗНАК "ТИП")
// [PROVENANCE] lst-code PROVED  OBJECT 0011016200360076
    emit_word(W_0037, f);
    // --- WORD 0038 @ 070046 ---
// [FROM-LST konfus.lst:131] N_GEN 0186 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST konfus.lst:132] N_GEN 0187 КОМАНДА 00 110 0151  СЧ    РЭ52К7+1
// [konfus.be:112] СДВИНУТЬ ВЛЕВО НА 2 (ФЛАГ СМЕЩЕНИЯ)
// [konfus.be:113] СОХРАНИТЬ В М17
// [PROVENANCE] lst-code PROVED  OBJECT 0040001701100151
    emit_word(W_0038, f);
    // --- WORD 0039 @ 070047 ---
// [FROM-LST konfus.lst:133] N_GEN 0188 КОМАНДА 00 036 0101  СДА   64+1
// [FROM-LST konfus.lst:134] N_GEN 0189 КОМАНДА 00 040 0015  УИ    М15
// [konfus.be:114] ЗАГРУЗИТЬ КОД КОМАНДЫ ПОВТОРНО
// [konfus.be:115] СДВИНУТЬ ВПРАВО НА 1
// [PROVENANCE] lst-code PROVED  OBJECT 0036010100400015
    emit_word(W_0039, f);
    // --- WORD 0040 @ 070050 ---
// [FROM-LST konfus.lst:135] N_GEN 0190 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST konfus.lst:136] N_GEN 0191 КОМАНДА 15 010 0035  СЧ    29(М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:116] СОХРАНИТЬ В М15 (ИНДЕКС ГРУППЫ)
// [konfus.be:117] ОБРАТИТЬСЯ К ИПЗ ЗАДАЧИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047464100035
    // TEXT 9 1^ Э ∨^ 0^ <
    emit_text_word(TEXT_04, f);
    // --- WORD 0041 @ 070051 ---
// [FROM-LST konfus.lst:137] N_GEN 0192 КОМАНДА 17 036 0110  СДА   64+8(М17)
// [FROM-LST konfus.lst:138] N_GEN 0193 КОМАНДА 00 011 0000  И     П17
// [N2] R: +ДИСП70/П17=000436 +extra 10000
// [konfus.be:118] ЗАГРУЗИТЬ 29-Е СЛОВО ИПЗ (МЛ)
// [konfus.be:119] СДВИНУТЬ С УЧЁТОМ СМЕЩЕНИЯ М17
// [PROVENANCE] lst-reloc TESTED  OBJECT 7436011000110436
    emit_word(W_0041, f);
    // --- WORD 0042 @ 070052 ---
// [FROM-LST konfus.lst:139] N_GEN 0194 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST konfus.lst:140] N_GEN 0195 КОМАНДА 00 110 0132  СЧ    ЯЧКОМ
// [konfus.be:120] ВЫДЕЛИТЬ 5 МЛАДШИХ БИТ (НОМЕР МГ)
// [konfus.be:121] СОХРАНИТЬ В М17
// [PROVENANCE] lst-code PROVED  OBJECT 0040001701100132
    emit_word(W_0042, f);
    // --- WORD 0043 @ 070053 ---
// [FROM-LST konfus.lst:141] N_GEN 0196 КОМАНДА 00 011 0116  И     Е37
// [FROM-LST konfus.lst:142] N_GEN 0197 КОМАНДА 00 27 70076  ПЕ    ПРИНУД
// [konfus.be:122] ЗАГРУЗИТЬ СОХРАНЁННЫЙ АРГУМЕНТ
// [konfus.be:123] ПРОВЕРИТЬ 37-Й РАЗРЯД (РЕЖИМ ЭКСТРАКОДА)
// [PROVENANCE] lst-code PROVED  OBJECT 0011011602770076
    emit_word(W_0043, f);
    // --- WORD 0044 @ 070054 ---
// [FROM-LST konfus.lst:143] N_GEN 0198 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST konfus.lst:146] N_GEN 0199 КОМАНДА 00 100 0151  ЗП    РЭ52К7+1
// [konfus.be:124] ЕСЛИ УСТАНОВЛЕН → СПЕЦ. ОБРАБОТКА
// [konfus.be:125] ИНАЧЕ: ПРОВЕРИТЬ НОМЕР МГ
// [PROVENANCE] lst-code PROVED  OBJECT 0042001701000151
    emit_word(W_0044, f);
    // --- WORD 0045 @ 070055 ---
// [FROM-LST konfus.lst:147] N_GEN 0200 КОМАНДА 00 26 70074  ПО    ЗАНЯТ1
// [FROM-LST konfus.lst:148] N_GEN 0201 КОМАНДА 00 036 0102  СДА   64+2
// [konfus.be:126] СОХРАНИТЬ ВО ВТОРОМ СЛОВЕ РЭ52К7
// [konfus.be:127] ЕСЛИ 0 → УСТРОЙСТВО ЗАНЯТО (КОД 1)
// [PROVENANCE] lst-code PROVED  OBJECT 0267007400360102
    emit_word(W_0045, f);
    // --- WORD 0046 @ 070056 ---
// [FROM-LST konfus.lst:149] N_GEN 0202 КОМАНДА 00 040 0015  УИ    М15
// [FROM-LST konfus.lst:150] N_GEN 0203 КОМАНДА 00 110 0151  СЧ    РЭ52К7+1
// [konfus.be:128] ИНАЧЕ СДВИНУТЬ ДЛЯ ВЫДЕЛЕНИЯ ГРУППЫ
// [konfus.be:129] СОХРАНИТЬ В М15 (ИНДЕКС ГРУППЫ ОБЩТОМ)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001501100151
    emit_word(W_0046, f);
    // --- WORD 0047 @ 070057 ---
// [FROM-LST konfus.lst:151] N_GEN 0204 КОМАНДА 00 011 0000  И     П3
// [FROM-LST konfus.lst:152] N_GEN 0205 КОМАНДА 00 040 0017  УИ    М17
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [konfus.be:130] ЗАГРУЗИТЬ НОМЕР МГ
// [konfus.be:131] ОСТАВИТЬ МЛАДШИЕ 2 БИТА (ТИП СДВИГА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051300400017
    emit_word(W_0047, f);
    // --- WORD 0048 @ 070060 ---
// [FROM-LST konfus.lst:153] N_GEN 0206 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST konfus.lst:154] N_GEN 0207 КОМАНДА 15 010 0000  СЧ    ОБЩТОМ(М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [N2] R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// [konfus.be:132] СОХРАНИТЬ В М17
// [konfus.be:133] ОБРАТИТЬСЯ К ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047464100071
    // TEXT 9 1^ Э ∨^ 0^ Щ
    emit_text_word(TEXT_05, f);
    // --- WORD 0049 @ 070061 ---
// [FROM-LST konfus.lst:155] N_GEN 0208 КОМАНДА 17 026 0000  СД    КТОМ-1(М17)
// [FROM-LST konfus.lst:156] N_GEN 0209 КОМАНДА 00 100 0151  ЗП    РЭ52К7+1
// [N2] L: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// [konfus.be:134] ЗАГРУЗИТЬ СЛОВО ОБЩТОМ ЗАДАЧИ
// [konfus.be:135] СДВИНУТЬ ПО ТАБЛИЦЕ КТОМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7526345301000151
    emit_word(W_0049, f);
    // --- WORD 0050 @ 070062 ---
// [FROM-LST konfus.lst:157] N_GEN 0210 КОМАНДА 00 011 0000  И     П77
// [FROM-LST konfus.lst:158] N_GEN 0211 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [konfus.be:136] СОХРАНИТЬ СДВИНУТОЕ ЗНАЧЕНИЕ
// [konfus.be:137] ВЫДЕЛИТЬ НОМЕР ФИЗ. УСТРОЙСТВА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017200400016
    emit_word(W_0050, f);
    // --- WORD 0051 @ 070063 ---
// [FROM-LST konfus.lst:159] N_GEN 0212 КОМАНДА 00 110 0151  СЧ    РЭ52К7+1
// [FROM-LST konfus.lst:160] N_GEN 0213 КОМАНДА 00 015 0000  ИЛИ   П77
// [N2] R: +ДИСП70/П77=000172 +extra 50000
// [konfus.be:138] СОХРАНИТЬ В М16
// [konfus.be:139] ВОССТАНОВИТЬ СЛОВО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110015100150172
    emit_word(W_0051, f);
    // --- WORD 0052 @ 070064 ---
// [FROM-LST konfus.lst:161] N_GEN 0214 КОМАНДА 00 012 0000  НТЖ   П77
// [FROM-LST konfus.lst:162] N_GEN 0215 КОМАНДА 00 115 0150  ИЛИ   РЭ52К7
// [N2] L: +ДИСП70/П77=000172 +extra 20000
// [konfus.be:140] УСТАНОВИТЬ БИТЫ 1-6 (МАСКА)
// [konfus.be:141] ИНВЕРТИРОВАТЬ ИХ (СБРОСИТЬ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012017201150150
    emit_word(W_0052, f);
    // --- WORD 0053 @ 070065 ---
// [FROM-LST konfus.lst:163] N_GEN 0216 КОМАНДА 17 026 0000  СД    КТОМ+2(М17)
// [FROM-LST konfus.lst:164] N_GEN 0217 КОМАНДА 00 100 0151  ЗП    РЭ52К7+1
// [N2] L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// [konfus.be:142] УСТАНОВИТЬ НОВЫЙ ПАРАМЕТР
// [konfus.be:143] СДВИНУТЬ ОБРАТНО ПО КТОМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7526345601000151
    emit_word(W_0053, f);
    // --- WORD 0054 @ 070066 ---
// [FROM-LST konfus.lst:165] N_GEN 0218 КОМАНДА 00 110 0134  СЧ    ИНФ52
// [FROM-LST konfus.lst:166] N_GEN 0219 КОМАНДА 17 026 0000  СД    КТОМ+2(М17)
// [N2] R: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// [konfus.be:144] СОХРАНИТЬ ИЗМЕНЁННОЕ СЛОВО
// [konfus.be:145] ЗАГРУЗИТЬ МАСКУ (16-1 РАЗРЯДЫ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110013475263456
    emit_word(W_0054, f);
    // --- WORD 0055 @ 070067 ---
// [FROM-LST konfus.lst:167] N_GEN 0220 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST konfus.lst:168] N_GEN 0221 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:146] СДВИНУТЬ МАСКУ
// [konfus.be:147] ИНВЕРТИРОВАТЬ (ВСЕ БИТЫ КРОМЕ ПОЛЯ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016302300474
    emit_word(W_0055, f);
    // --- WORD 0056 @ 070070 ---
// [FROM-LST konfus.lst:169] N_GEN 0222 КОМАНДА 15 011 0000  И     ОБЩТОМ(М15)
// [FROM-LST konfus.lst:170] N_GEN 0223 КОМАНДА 00 115 0151  ИЛИ   РЭ52К7+1
// [N2] L: +ДИСП70/ОБЩТОМ=000071 +extra 10000
// [konfus.be:148] ПРИМЕНИТЬ К ТЕКУЩЕМУ ИПЗ
// [konfus.be:149] ОЧИСТИТЬ ПОЛЕ В ОБЩТОМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6411007101150151
    emit_word(W_0056, f);
    // --- WORD 0057 @ 070071 ---
// [FROM-LST konfus.lst:171] N_GEN 0224 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST konfus.lst:172] N_GEN 0225 КОМАНДА 15 000 0000  ЗП    ОБЩТОМ(М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [N2] R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// [konfus.be:150] ВСТАВИТЬ НОВОЕ ЗНАЧЕНИЕ
// [konfus.be:151] МОДИФИКАЦИЯ АДРЕСА ОБЩТОМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047464000071
    // TEXT 9 1^ Э ∨^ _ Щ
    emit_text_word(TEXT_06, f);
    // === SECTION: СБРМЛ7 ===
    // --- WORD 0058 @ 070072 ---
// [FROM-LST konfus.lst:173] N_GEN 0226 КОМАНДА 16 010 0000 СБРМЛ7 СЧ
// ТЗНМЛ-24(М16)
// [FROM-LST konfus.lst:174] N_GEN 0227 КОМАНДА 00 011 0000  И     Е41П1
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [N2] R: +ДИСП70/Е41П1=003030 +extra 10000
// [konfus.be:152] ЗАПИСАТЬ ОБНОВЛЁННОЕ СЛОВО В ИПЗ
// [konfus.be:153] ЗАГРУЗИТЬ СЛОВО СТАТИСТИКИ МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010057300113030
    emit_word(W_0058, f);
    // --- WORD 0059 @ 070073 ---
// [FROM-LST konfus.lst:175] N_GEN 0228 КОМАНДА 16 000 0000  ЗП    ТЗНМЛ-24(М16)
// [FROM-LST konfus.lst:176] N_GEN 0229 КОМАНДА 00 30  0000  ПБ    БМВ1
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [N2] R: +ДИСП70/БМВ1=004367 +extra 00000
// [konfus.be:154] ОЧИСТИТЬ БИТЫ 41-1 (СБРОС ФЛАГОВ)
// [konfus.be:155] ЗАПИСАТЬ ОЧИЩЕННОЕ СЛОВО НАЗАД
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000057303004367
    emit_word(W_0059, f);
    // === SECTION: ЗАНЯТ1 ===
    // --- WORD 0060 @ 070074 ---
// [FROM-LST konfus.lst:179] N_GEN 0232 КОМАНДА 00 010 0162  ЗАНЯТ1 СЧ    Е1
// [FROM-LST konfus.lst:180] N_GEN 0233 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [konfus.be:156] ВЫХОД В ДИСП70
// [konfus.be:158] ВСПОМОГАТЕЛЬНАЯ ВЕТКА ДЛЯ КОДА ЗАНЯТО
// [konfus.be:159] КОД 1 (ЗАНЯТО)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016200002213
    emit_word(W_0060, f);
    // --- WORD 0061 @ 070075 ---
// [FROM-LST konfus.lst:181] N_GEN 0234 КОМАНДА 00 30 70072  ПБ    СБРМЛ7
// [konfus.be:160] СОХРАНИТЬ В СМ
// [konfus.be:161] ПЕРЕЙТИ К СБРОСУ ТЗНМЛ И ВЫХОДУ
// [konfus.be:163] СПЕЦ. ОБРАБОТКА ПРИ УСТАНОВЛЕННОМ 37-М РАЗРЯДЕ
// [PROVENANCE] lst-code PROVED  OBJECT 0307007202200000
    emit_word(W_0061, f);
    // === SECTION: ПРИНУД ===
    // --- WORD 0062 @ 070076 ---
// [FROM-LST konfus.lst:185] N_GEN 0237 КОМАНДА 00 042 0017  ПРИНУД СЧИ   М17
// [FROM-LST konfus.lst:186] N_GEN 0238 КОМАНДА 00 27 70074  ПЕ    ЗАНЯТ1
// [konfus.be:164] ПРОВЕРИТЬ НОМЕР МГ
// [PROVENANCE] lst-code PROVED  OBJECT 0042001702770074
    emit_word(W_0062, f);
    // --- WORD 0063 @ 070077 ---
// [FROM-LST konfus.lst:187] N_GEN 0239 КОМАНДА 15 24 77775  УИА   -3(М15)
// [FROM-LST konfus.lst:188] N_GEN 0240 КОМАНДА 17 24 77776  УИА   -2(М17)
// [konfus.be:165] ЕСЛИ НЕ 0 → ЗАНЯТО (НЕТ СВОБОДНЫХ)
// [konfus.be:166] ЦИКЛ ПО 4-М ГРУППАМ (ИНДЕКС)
// [PROVENANCE] lst-code PROVED  OBJECT 6647777576477776
    emit_word(W_0063, f);
    // === SECTION: NНМЛСП ===
    // --- WORD 0064 @ 070100 ---
// [FROM-LST konfus.lst:189] N_GEN 0241 КОМАНДА 00 23  0000  NНМЛСП МОД   ГУС
// [FROM-LST konfus.lst:190] N_GEN 0242 КОМАНДА 15 010 0074  СЧ    60(М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:167] ЦИКЛ ПО 3-М СДВИГАМ В ГРУППЕ
// [konfus.be:168] ОБРАТИТЬСЯ К ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047464100074
    // TEXT 9 1^ Э ∨^ 0^ Э
    emit_text_word(TEXT_07, f);
    // --- WORD 0065 @ 070101 ---
// [FROM-LST konfus.lst:191] N_GEN 0243 КОМАНДА 17 026 0000  СД    КТОМ+2(М17)
// [FROM-LST konfus.lst:192] N_GEN 0244 КОМАНДА 00 111 0134  И     ИНФ52
// [N2] L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// [konfus.be:169] ЗАГРУЗИТЬ 60-Е СЛОВО ИПЗ
// [konfus.be:170] СДВИНУТЬ ПО КТОМ+2
// [PROVENANCE] lst-reloc TESTED  OBJECT 7526345601110134
    emit_word(W_0065, f);
    // --- WORD 0066 @ 070102 ---
// [FROM-LST konfus.lst:193] N_GEN 0245 КОМАНДА 00 26 70106  ПО    ЗАХСПЕ
// [FROM-LST konfus.lst:194] N_GEN 0246 КОМАНДА 17 37 70100  ЦИКЛ  NНМЛСП(М17)
// [konfus.be:171] ВЫДЕЛИТЬ ПОЛЕ (16-1 РАЗРЯДЫ)
// [konfus.be:172] ЕСЛИ ПОЛЕ ПУСТО → НАЙДЕН СВОБОДНЫЙ
// [PROVENANCE] lst-code PROVED  OBJECT 0267010677770100
    emit_word(W_0066, f);
    // --- WORD 0067 @ 070103 ---
// [FROM-LST konfus.lst:195] N_GEN 0247 КОМАНДА 17 24 77776  УИА   -2(М17)
// [FROM-LST konfus.lst:196] N_GEN 0248 КОМАНДА 15 37 70100  ЦИКЛ  NНМЛСП(М15)
// [konfus.be:173] СЛЕДУЮЩЕЕ ЗНАЧЕНИЕ СДВИГА
// [konfus.be:174] СБРОС СДВИГА
// [PROVENANCE] lst-code PROVED  OBJECT 7647777667770100
    emit_word(W_0067, f);
    // --- WORD 0068 @ 070104 ---
// [FROM-LST konfus.lst:197] N_GEN 0249 КОМАНДА 00 010 0155  СЧ    Е6
// [FROM-LST konfus.lst:198] N_GEN 0250 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [konfus.be:175] СЛЕДУЮЩАЯ ГРУППА
// [konfus.be:176] ВСЕ ЗАНЯТЫ: КОД ОШИБКИ 6
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015500002213
    emit_word(W_0068, f);
    // --- WORD 0069 @ 070105 ---
// [FROM-LST konfus.lst:199] N_GEN 0251 КОМАНДА 00 30 70072  ПБ    СБРМЛ7
// [konfus.be:177] СОХРАНИТЬ В СМ
// [konfus.be:178] ВЫХОД С ОЧИСТКОЙ ТЗНМЛ
// [PROVENANCE] lst-code PROVED  OBJECT 0307007202200000
    emit_word(W_0069, f);
    // === SECTION: ЗАХСПЕ ===
    // --- WORD 0070 @ 070106 ---
// [FROM-LST konfus.lst:201] N_GEN 0252 КОМАНДА 15 25 00003  ЗАХСПЕ СЛИА  3(М15)
// [FROM-LST konfus.lst:202] N_GEN 0253 КОМАНДА 17 25 00003  СЛИА  3(М17)
// [konfus.be:179] КОРРЕКЦИЯ ГРУППЫ (ДОБАВИТЬ 3)
// [PROVENANCE] lst-code PROVED  OBJECT 6650000376500003
    emit_word(W_0070, f);
    // --- WORD 0071 @ 070107 ---
// [FROM-LST konfus.lst:203] N_GEN 0254 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST konfus.lst:204] N_GEN 0255 КОМАНДА 17 010 0033  СЧ    27(М17)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:180] КОРРЕКЦИЯ СДВИГА (ДОБАВИТЬ 3)
// [konfus.be:181] ОБРАТИТЬСЯ К ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047474100033
    emit_word(W_0071, f);
    // --- WORD 0072 @ 070110 ---
// [FROM-LST konfus.lst:205] N_GEN 0256 КОМАНДА 15 115 0135  ИЛИ   НОМЛН(М15)
// [FROM-LST konfus.lst:207] N_GEN 0258 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:182] ЗАГРУЗИТЬ 27-Е СЛОВО (ДИАГНОСТИКА)
// [konfus.be:183] номер канала связи
// [konfus.be:184] (с периферийной вычислительной системой?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6515013502300474
    // TEXT ÷^ ∨^ Ъ 9 1^ Э
    emit_text_word(TEXT_08, f);
    // --- WORD 0073 @ 070111 ---
// [FROM-LST konfus.lst:208] N_GEN 0259 КОМАНДА 17 000 0033  ЗП    27(М17)
// [FROM-LST konfus.lst:211] N_GEN 0260 КОМАНДА 00 110 0150  СЧ    РЭ52К7
// [konfus.be:185] ОБНОВИТЬ
// [konfus.be:186] ЗАПИСАТЬ НАЗАД
// [PROVENANCE] lst-code PROVED  OBJECT 7400003301100150
    emit_word(W_0073, f);
    // --- WORD 0074 @ 070112 ---
// [FROM-LST konfus.lst:212] N_GEN 0261 КОМАНДА 17 026 0000  СД    КТОМ+2(М17)
// [FROM-LST konfus.lst:213] N_GEN 0262 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:187] ЗАГРУЗИТЬ ПАРАМЕТР (НОМЕР МЛ)
// [konfus.be:188] СДВИНУТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7526345602300474
    emit_word(W_0074, f);
    // --- WORD 0075 @ 070113 ---
// [FROM-LST konfus.lst:214] N_GEN 0263 КОМАНДА 15 015 0000  ИЛИ   ОБЩТОМ(М15)
// [FROM-LST konfus.lst:215] N_GEN 0264 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] L: +ДИСП70/ОБЩТОМ=000071 +extra 50000
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:189] ОБРАТИТЬСЯ К ОБЩТОМ
// [konfus.be:190] ОБЪЕДИНИТЬ С ТЕКУЩИМ ЗНАЧЕНИЕМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6415007102300474
    // TEXT ∨^ ∨^ Щ 9 1^ Э
    emit_text_word(TEXT_09, f);
    // --- WORD 0076 @ 070114 ---
// [FROM-LST konfus.lst:216] N_GEN 0265 КОМАНДА 15 000 0000  ЗП    ОБЩТОМ(М15)
// [FROM-LST konfus.lst:217] N_GEN 0266 КОМАНДА 00 042 0015  СЧИ   М15
// [N2] L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// [konfus.be:191] ЗАПИСАТЬ
// [konfus.be:192] ОБНОВЛЁННОЕ ОБЩТОМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400007100420015
    // TEXT ∨^ _ Щ 2 А ,
    emit_text_word(TEXT_10, f);
    // --- WORD 0077 @ 070115 ---
// [FROM-LST konfus.lst:218] N_GEN 0267 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST konfus.lst:219] N_GEN 0268 КОМАНДА 00 100 0150  ЗП    РЭ52К7
// [konfus.be:193] СОХРАНИТЬ М15
// [konfus.be:194] СДВИНУТЬ ДЛЯ УПАКОВКИ
// [PROVENANCE] lst-code PROVED  OBJECT 0036007601000150
    emit_word(W_0077, f);
    // --- WORD 0078 @ 070116 ---
// [FROM-LST konfus.lst:220] N_GEN 0269 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST konfus.lst:221] N_GEN 0270 КОМАНДА 00 115 0150  ИЛИ   РЭ52К7
// [konfus.be:195] СОХРАНИТЬ В РЭ52К7
// [konfus.be:196] АНАЛОГИЧНО ДЛЯ М17
// [PROVENANCE] lst-code PROVED  OBJECT 0042001701150150
    emit_word(W_0078, f);
    // --- WORD 0079 @ 070117 ---
// [FROM-LST konfus.lst:222] N_GEN 0271 КОМАНДА 00 100 0150  ЗП    РЭ52К7
// [FROM-LST konfus.lst:223] N_GEN 0272 КОМАНДА 15 24 00001  УИА   1(М15)
// [konfus.be:197] ОБЪЕДИНИТЬ С ПРЕДЫДУЩИМ
// [konfus.be:198] СОХРАНИТЬ ОБЪЕДИНЁННЫЙ ИНДЕКС
// [PROVENANCE] lst-code PROVED  OBJECT 0100015066400001
    emit_word(W_0079, f);
    // --- WORD 0080 @ 070120 ---
// [FROM-LST konfus.lst:224] N_GEN 0273 КОМАНДА 00 110 0151  СЧ    РЭ52К7+1
// [FROM-LST konfus.lst:225] N_GEN 0274 КОМАНДА 00 011 0162  И     Е1
// [konfus.be:199] ПРИЗНАК ЗАПИСИ В 29-Е СЛОВО
// [konfus.be:200] ПРОВЕРИТЬ КОД КОМАНДЫ
// [PROVENANCE] lst-code PROVED  OBJECT 0110015100110162
    emit_word(W_0080, f);
    // --- WORD 0081 @ 070121 ---
// [FROM-LST konfus.lst:226] N_GEN 0275 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST konfus.lst:227] N_GEN 0276 КОМАНДА 00 26 70123  ПО    НЕТ032
// [konfus.be:201] ВЫДЕЛИТЬ МЛАДШИЙ БИТ
// [konfus.be:202] В М17
// [PROVENANCE] lst-code PROVED  OBJECT 0040001702670123
    emit_word(W_0081, f);
    // --- WORD 0082 @ 070122 ---
// [FROM-LST konfus.lst:228] N_GEN 0277 КОМАНДА 17 25 77773  СЛИА  -5(М17)
// [FROM-LST konfus.lst:229] N_GEN 0278 КОМАНДА 15 24 00000  УИА   0(М15)
// [konfus.be:203] ЕСЛИ 0 → ОБЫЧНЫЙ РЕЖИМ
// [konfus.be:204] ИНАЧЕ КОРРЕКЦИЯ СМЕЩЕНИЯ
// [PROVENANCE] lst-code PROVED  OBJECT 7657777366400000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 070123 ---
// [FROM-LST konfus.lst:230] N_GEN 0279 КОМАНДА 15 010 0153 НЕТ032 СЧ Е8(М15)
// [FROM-LST konfus.lst:233] N_GEN 0282 КОМАНДА 00 100 0132  ЗП    ЯЧКОМ
// [konfus.be:205] СБРОС ПРИЗНАКА
// [konfus.be:206] ЗАГРУЗИТЬ КОД ОПЕРАЦИИ (E8 ИЛИ Е9)
// [konfus.be:207] Е8 - запрет ком. чтения 032
// [konfus.be:208] Е9 - разерш. ком. чтения 032
// [PROVENANCE] lst-code PROVED  OBJECT 6410015301000132
    emit_word(W_0083, f);
    // --- WORD 0084 @ 070124 ---
// [FROM-LST konfus.lst:234] N_GEN 0283 КОМАНДА 00 110 0151  СЧ    РЭ52К7+1
// [FROM-LST konfus.lst:235] N_GEN 0284 КОМАНДА 00 036 0101  СДА   64+1
// [konfus.be:209] СОХРАНИТЬ ВО ВРЕМЕННОЙ ЯЧЕЙКЕ
// [konfus.be:210] ЗАГРУЗИТЬ КОД КОМАНДЫ
// [PROVENANCE] lst-code PROVED  OBJECT 0110015100360101
    emit_word(W_0084, f);
    // --- WORD 0085 @ 070125 ---
// [FROM-LST konfus.lst:236] N_GEN 0285 КОМАНДА 00 040 0015  УИ    М15
// [FROM-LST konfus.lst:237] N_GEN 0286 КОМАНДА 00 110 0150  СЧ    РЭ52К7
// [konfus.be:211] ВЫДЕЛИТЬ СЛЕДУЮЩИЙ БИТ
// [konfus.be:212] В М15 (ИНДЕКС ГРУППЫ)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001501100150
    emit_word(W_0085, f);
    // --- WORD 0086 @ 070126 ---
// [FROM-LST konfus.lst:238] N_GEN 0287 КОМАНДА 17 036 0070  СДА   64-8(М17)
// [FROM-LST konfus.lst:239] N_GEN 0288 КОМАНДА 00 115 0132  ИЛИ   ЯЧКОМ
// [konfus.be:213] ЗАГРУЗИТЬ ОБЪЕДИНЁННЫЙ ИНДЕКС
// [konfus.be:214] СДВИНУТЬ В ПОЛЕ
// [PROVENANCE] lst-code PROVED  OBJECT 7436007001150132
    emit_word(W_0086, f);
    // --- WORD 0087 @ 070127 ---
// [FROM-LST konfus.lst:240] N_GEN 0289 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST konfus.lst:241] N_GEN 0290 КОМАНДА 15 015 0035  ИЛИ   29(М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:215] ДОБАВИТЬ КОД ОПЕРАЦИИ
// [konfus.be:216] ОБРАТИТЬСЯ К 29-МУ СЛОВУ ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047464150035
    // TEXT 9 1^ Э ∨^ ∨^ <
    emit_text_word(TEXT_11, f);
    // --- WORD 0088 @ 070130 ---
// [FROM-LST konfus.lst:242] N_GEN 0291 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST konfus.lst:243] N_GEN 0292 КОМАНДА 15 000 0035  ЗП    29(М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [konfus.be:217] ОБЪЕДИНИТЬ С ТЕКУЩИМ
// [konfus.be:218] ЗАПИСАТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047464000035
    // TEXT 9 1^ Э ∨^ _ <
    emit_text_word(TEXT_12, f);
    // --- WORD 0089 @ 070131 ---
// [FROM-LST konfus.lst:244] N_GEN 0293 КОМАНДА 00 30  0000  ПБ    БМВ1
// [N2] L: +ДИСП70/БМВ1=004367 +extra 00000
// [konfus.be:219] ОБНОВЛЁННОЕ 29-Е СЛОВО (ИНФ. О МЛ)
// [konfus.be:220] ВЫХОД ИЗ ЭКСТРАКОДА
// [konfus.be:222] РАБОЧИЕ ЯЧЕЙКИ И КОНСТАНТЫ ДЛЯ Э52 '7777'
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300436702200000
    emit_word(W_0089, f);
    // === SECTION: ЯЧКОМ ===
    // --- WORD 0090 @ 070132 ---
// [konfus.be:223] ВРЕМЕННАЯ ЯЧЕЙКА ДЛЯ АРГУМЕНТА
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // === SECTION: ПРАВА ===
    // --- WORD 0091 @ 070133 ---
// [FROM-LST konfus.lst:249] N_GEN 0297 КОМАНДА 7770000000 000000 ПРАВА КОНД
// В’7770000000000000’
// [konfus.be:224] МАСКА 48-40 РАЗРЯДОВ (ПРАВА ДОСТУПА)
// [PROVENANCE] lst-data PROVED  OBJECT 7770000000000000
    emit_word(W_0091, f);
    // === SECTION: ИНФ52 ===
    // --- WORD 0092 @ 070134 ---
// [FROM-LST konfus.lst:250] N_GEN 0298 КОМАНДА 0000000000 177777 ИНФ52 КОНД
// В’0000000000177777’
// [konfus.be:225] МАСКА МЛАДШИХ 16 РАЗРЯДОВ (ПОЛЕ ДАННЫХ)
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0092, f);
    // === SECTION: НОМЛН ===
    // --- WORD 0093 @ 070135 ---
// [FROM-LST konfus.lst:251] N_GEN 0299 КОМАНДА 0000000014 000000 НОМЛН КОНД
// М20В’1’М21В’1’ ЛИНИЯ 0
// [PROVENANCE] lst-data PROVED  OBJECT 0000000014000000
    // TEXT _ _ _ Р _ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0094 @ 070136 ---
// [FROM-LST konfus.lst:252] N_GEN 0300 КОМАНДА 0000000060 000000 КОНД
// М22В’1’М23В’1’ Л1
// [PROVENANCE] lst-data PROVED  OBJECT 0000000060000000
    // TEXT _ _ _ F^ _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0095 @ 070137 ---
// [FROM-LST konfus.lst:253] N_GEN 0301 КОМАНДА 0000000300 000000 КОНД
// М24В’1’М25В’1’ Л2
// [PROVENANCE] lst-data PROVED  OBJECT 0000000300000000
    // TEXT _ _ 3 _ _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0096 @ 070140 ---
// [FROM-LST konfus.lst:254] N_GEN 0302 КОМАНДА 0000001400 000000 КОНД
// М26В’1’М27В’1’ Л3
// [PROVENANCE] lst-data PROVED  OBJECT 0000001400000000
    emit_word(W_0096, f);
    // === SECTION: Э52ВЫХ ===
    // --- WORD 0097 @ 070141 ---
// [FROM-LST konfus.lst:256] N_GEN 0304 КОМАНДА 00 010 0000  Э52ВЫХ СЧ    ВСЕЕД
// [FROM-LST konfus.lst:257] N_GEN 0305 КОМАНДА 00 30 70147  ПБ    Э52ВЫ1
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [konfus.be:230] ВЫХОД ПРИ ОШИБКЕ: ВЕРНУТЬ ВСЕЕД (ОШИБКА)
// [konfus.be:231] ЗАГРУЗИТЬ КОД "ВСЕ ЕДИНИЦЫ" (ОШИБКА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016303070147
    emit_word(W_0097, f);
    // === SECTION: ЗПМОД ===
    // --- WORD 0098 @ 070142 ---
// [FROM-LST konfus.lst:260] N_GEN 0308 КОМАНДА 00 030 7777  ЗПМОД  СЧРЖ  ’7777’
// [FROM-LST konfus.lst:261] N_GEN 0309 КОМАНДА 00 000 0000  ЗП    РК
// [N2] R: +ДИСП70/РК=002214 +extra 00000
// [konfus.be:232] ПЕРЕХОД К ЗАВЕРШЕНИЮ
// [konfus.be:234] СОХРАНЕНИЕ КОНТЕКСТА ПЕРЕД ВЫЗОВОМ ПРДОЛЖ
// [konfus.be:235] СОХРАНИТЬ РЕГИСТР КОМАНД (РК)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0030777700002214
    emit_word(W_0098, f);
    // --- WORD 0099 @ 070143 ---
// [FROM-LST konfus.lst:262] N_GEN 0310 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST konfus.lst:263] N_GEN 0311 КОМАНДА 00 000 0000  ЗП    И17
// [N2] R: +ДИСП70/И17=002220 +extra 00000
// [konfus.be:236] В ЯЧЕЙКУ РК ДИСП70
// [konfus.be:237] СОХРАНИТЬ М17 (УКАЗАТЕЛЬ МАГАЗИНА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001700002220
    emit_word(W_0099, f);
    // --- WORD 0100 @ 070144 ---
// [FROM-LST konfus.lst:264] N_GEN 0312 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST konfus.lst:265] N_GEN 0313 КОМАНДА 00 000 0000  ЗП    И15
// [N2] R: +ДИСП70/И15=002216 +extra 00000
// [konfus.be:238] В И17 ДИСП70
// [konfus.be:239] СОХРАНИТЬ М15 (АДРЕС ВОЗВРАТА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001500002216
    emit_word(W_0100, f);
    // --- WORD 0101 @ 070145 ---
// [FROM-LST konfus.lst:266] N_GEN 0314 КОМАНДА 00 044 0027  УИИ   М27
// [FROM-LST konfus.lst:267] N_GEN 0315 КОМАНДА 00 042 0032  СЧИ   М32
// [konfus.be:240] В И15 ДИСП70
// [konfus.be:241] СОХРАНИТЬ ТЕКУЩЕЕ М27 (ССП)
// [PROVENANCE] lst-code PROVED  OBJECT 0044002700420032
    emit_word(W_0101, f);
    // --- WORD 0102 @ 070146 ---
// [FROM-LST konfus.lst:268] N_GEN 0316 КОМАНДА 00 040 0033  УИ    М33
// [FROM-LST konfus.lst:269] N_GEN 0317 КОМАНДА 16 30 00000  ПБ    (М16)
// [konfus.be:242] СОХРАНИТЬ АДРЕС ВОЗВРАТА ИЗ ЭКСТРАКОДА
// [konfus.be:243] В М33
// [PROVENANCE] lst-code PROVED  OBJECT 0040003373000000
    emit_word(W_0102, f);
    // === SECTION: Э52ВЫ1 ===
    // --- WORD 0103 @ 070147 ---
// [FROM-LST konfus.lst:273] N_GEN 0321 КОМАНДА 00 000 0000  Э52ВЫ1 ЗП    СМ
// [FROM-LST konfus.lst:276] N_GEN 0322 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// [konfus.be:244] ПЕРЕХОД ПО АДРЕСУ В М16 (ПРОДОЛЖЕНИЕ
// [konfus.be:245] , ОБРАБОТКИ Э52 '7777')
// [konfus.be:247] ЗАВЕРШАЮЩИЙ ВЫХОД ИЗ ЭКСТРАКОДА
// [konfus.be:248] СОХРАНИТЬ РЕЗУЛЬТАТ В СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221303005000
    emit_word(W_0103, f);
    // === SECTION: РЭ52К7 ===
    // --- WORD 0104 @ 070150 ---
// [konfus.be:249] ПЕРЕХОД К СТАНДАРТНОМУ ВЫХОДУ (ДИСП70)
// [konfus.be:250] РАБОЧИЕ ЯЧЕЙКИ ДЛЯ Э52 '7777'
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 070151 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 070152 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // === SECTION: Ш52ГУС ===
    // --- WORD 0107 @ 070153 ---
// [konfus.be:251] СОХРАНЁННОЕ ЗНАЧЕНИЕ ГУС
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 070154 ---
// [konfus.be:252] **** ПОДПРОГРАММА КОНВОЙ *****
// [konfus.be:254] СТАРТ '70600'
// [konfus.be:255] АДРЕС ПОДПРОГРАММЫ – 70600 (8)
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 070155 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 070156 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 070157 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 070160 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 070161 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 070162 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 070163 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 070164 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 070165 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 070166 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 070167 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 070170 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 070171 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 070172 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 070173 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 070174 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 070175 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 070176 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 070177 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 070200 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 070201 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 070202 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 070203 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 070204 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 070205 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 070206 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 070207 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 070210 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 070211 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 070212 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 070213 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 070214 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 070215 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 070216 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 070217 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 070220 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 070221 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 070222 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 070223 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 070224 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 070225 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 070226 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 070227 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 070230 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 070231 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 070232 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 070233 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 070234 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 070235 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 070236 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 070237 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 070240 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 070241 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 070242 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 070243 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 070244 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 070245 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 070246 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 070247 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 070250 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 070251 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 070252 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 070253 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 070254 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 070255 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 070256 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 070257 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 070260 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 070261 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 070262 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 070263 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 070264 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 070265 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 070266 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 070267 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 070270 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 070271 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 070272 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 070273 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 070274 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 070275 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 070276 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 070277 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 070300 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 070301 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 070302 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 070303 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 070304 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 070305 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 070306 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 070307 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 070310 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 070311 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 070312 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 070313 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 070314 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 070315 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 070316 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 070317 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 070320 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 070321 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 070322 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 070323 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 070324 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 070325 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 070326 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 070327 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 070330 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 070331 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 070332 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 070333 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 070334 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 070335 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 070336 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 070337 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 070340 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 070341 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 070342 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 070343 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 070344 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 070345 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 070346 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 070347 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 070350 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 070351 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 070352 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 070353 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 070354 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 070355 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 070356 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 070357 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 070360 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 070361 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 070362 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 070363 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 070364 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 070365 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 070366 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 070367 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 070370 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 070371 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 070372 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 070373 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 070374 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 070375 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 070376 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 070377 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 070400 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 070401 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 070402 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 070403 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 070404 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 070405 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 070406 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 070407 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 070410 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 070411 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 070412 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 070413 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 070414 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 070415 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 070416 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 070417 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 070420 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 070421 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 070422 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 070423 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 070424 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 070425 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 070426 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 070427 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 070430 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 070431 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 070432 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 070433 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 070434 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 070435 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 070436 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 070437 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 070440 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 070441 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 070442 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 070443 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 070444 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 070445 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 070446 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 070447 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 070450 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 070451 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 070452 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 070453 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 070454 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 070455 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 070456 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 070457 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 070460 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 070461 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 070462 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 070463 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 070464 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 070465 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 070466 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 070467 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 070470 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 070471 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 070472 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 070473 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0315, f);
    // --- WORD 0316 @ 070474 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 070475 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 070476 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 070477 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 070500 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 070501 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 070502 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 070503 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 070504 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 070505 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 070506 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 070507 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 070510 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 070511 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 070512 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 070513 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 070514 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 070515 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 070516 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 070517 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 070520 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 070521 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 070522 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 070523 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 070524 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 070525 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 070526 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 070527 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 070530 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 070531 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 070532 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 070533 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 070534 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 070535 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 070536 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 070537 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 070540 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 070541 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 070542 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 070543 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 070544 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 070545 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 070546 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0358, f);
    // --- WORD 0359 @ 070547 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 070550 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 070551 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 070552 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 070553 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 070554 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 070555 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 070556 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 070557 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 070560 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 070561 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 070562 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 070563 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 070564 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 070565 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 070566 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 070567 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 070570 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 070571 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 070572 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 070573 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 070574 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 070575 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 070576 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 070577 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0383, f);
    // === SECTION: ТПРЕР ===
    // --- WORD 0384 @ 070600 ---
// [FROM-LST konfus.lst:283] N_GEN 0329 КОМАНДА 00 010 0000  ТПРЕР  СЧ    ВЫХ1
// [FROM-LST konfus.lst:284] N_GEN 0330 КОМАНДА 00 30 70607  ПБ    ПРЕР
// [N2] L: +МОТТ/ВЫХ1=077477 +extra 00000
// [konfus.be:256] ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА ИЗ "ВЫХ1"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110747703070607
    emit_word(W_0384, f);
    // === SECTION: ТПРОЦ ===
    // --- WORD 0385 @ 070601 ---
// [FROM-LST konfus.lst:285] N_GEN 0331 КОМАНДА 00 010 0000  ТПРОЦ  СЧ    ВЫХ2
// [FROM-LST konfus.lst:286] N_GEN 0332 КОМАНДА 00 30 70634  ПБ    ПРОЦ
// [N2] L: +МОТТ/ВЫХ2=077500 +extra 00000
// [konfus.be:257] ПЕРЕХОД К ПРОЦЕДУРЕ КОНТРОЛЯ ПРЕРЫВАНИЙ
// [konfus.be:258] ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА ИЗ "ВЫХ2"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110750003070634
    emit_word(W_0385, f);
    // === SECTION: ТОБЩ ===
    // --- WORD 0386 @ 070602 ---
// [FROM-LST konfus.lst:287] N_GEN 0333 КОМАНДА 00 010 0000  ТОБЩ   СЧ    ВЫХ3
// [FROM-LST konfus.lst:288] N_GEN 0334 КОМАНДА 00 30 70664  ПБ    ОБЩ
// [N2] L: +МОТТ/ВЫХ3=077501 +extra 00000
// [konfus.be:259] ПЕРЕХОД К КОНТРОЛЮ ПРОЦЕССОВ НИЖНЕГО УРОВНЯ
// [konfus.be:260] ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА ИЗ "ВЫХ3"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110750103070664
    emit_word(W_0386, f);
    // === SECTION: ТАВ ===
    // --- WORD 0387 @ 070603 ---
// [FROM-LST konfus.lst:289] N_GEN 0335 КОМАНДА 00 010 0000  ТАВ    СЧ    ВЫХ4
// [FROM-LST konfus.lst:290] N_GEN 0336 КОМАНДА 00 30 70716  ПБ    АВД
// [N2] L: +МОТТ/ВЫХ4=077502 +extra 00000
// [konfus.be:261] ПЕРЕХОД К КОНТРОЛЮ СЕМАФОРОВ ВЕРХНЕГО УРОВНЯ
// [konfus.be:262] ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА ИЗ "ВЫХ4"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110750203070716
    emit_word(W_0387, f);
    // --- WORD 0388 @ 070604 ---
// [konfus.be:263] ПЕРЕХОД К КОНТРОЛЮ ОБРАБОТКИ АВАРИЙ МД
// [konfus.be:264] РЕЗЕРВ (3 СЛОВА)
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 070605 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 070606 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0390, f);
    // === SECTION: ПРЕР ===
    // --- WORD 0391 @ 070607 ---
// [FROM-LST konfus.lst:299] N_GEN 0345 КОМАНДА 00 010 0000  ПРЕР   СЧ    ВЫХ1
// [FROM-LST konfus.lst:300] N_GEN 0346 КОМАНДА 00 011 0000  И     Е15П1
// [N2] L: +МОТТ/ВЫХ1=077477 +extra 00000
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [konfus.be:266] ** КОНТРОЛЬ ПРЕРЫВАНИЙ ***
// [konfus.be:268] ПРОЦЕДУРА "ПРЕР" ФИКСИРУЕТ ВРЕМЯ, АДРЕС ВОЗВРАТА,
// [konfus.be:269] НОМЕР ПРЕРЫВАНИЯ, СОСТОЯНИЕ ОБМЕНА МД И
// [konfus.be:270] КУС НАПРАВЛЕНИЯ В КОЛЬЦЕВОМ БУФЕРЕ (УПРЕР).
// [konfus.be:271] ИСПОЛЬЗУЕТСЯ ДЛЯ ТРАССИРОВКИ ПРЕРЫВАНИЙ ОТ НМД.
// [konfus.be:272] ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110747700110166
    emit_word(W_0391, f);
    // --- WORD 0392 @ 070610 ---
// [FROM-LST konfus.lst:301] N_GEN 0347 КОМАНДА 00 015 0000  ИЛИ   ТИП2
// [FROM-LST konfus.lst:302] N_GEN 0348 КОМАНДА 00 000 0000  ЗП    РК71
// [N2] L: +МОТТ/ТИП2=077527 +extra 50000
// [N2] R: +МОТТ/РК71=077541 +extra 00000
// [konfus.be:273] ВЫДЕЛИТЬ МЛАДШИЕ 15 БИТ (СОБСТВЕННО АДРЕС)
// [konfus.be:274] ДОБАВИТЬ ТИП ЗАПИСИ "2" (ПРЕРЫВАНИЕ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115752701007541
    emit_word(W_0392, f);
    // --- WORD 0393 @ 070611 ---
// [FROM-LST konfus.lst:303] N_GEN 0349 КОМАНДА 00 010 0000  СЧ    ПОР
// [FROM-LST konfus.lst:304] N_GEN 0350 КОМАНДА 00 013 0140  СЛЦ   Е19
// [N2] L: +МОТТ/ПОР=077515 +extra 00000
// [konfus.be:275] СОХРАНИТЬ В РАБОЧЕЙ ЯЧЕЙКЕ rк71
// [konfus.be:276] ЗАГРУЗИТЬ ПОРЯДКОВЫЙ НОМЕР ЗАПИСИ В БУФЕРЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0393, f);
    // --- WORD 0394 @ 070612 ---
// [FROM-LST konfus.lst:305] N_GEN 0351 КОМАНДА 00 011 0000  И     ОКНО
// [FROM-LST konfus.lst:306] N_GEN 0352 КОМАНДА 00 000 0000  ЗП    ПОР
// [N2] L: +МОТТ/ОКНО=077516 +extra 10000
// [N2] R: +МОТТ/ПОР=077515 +extra 00000
// [konfus.be:277] УВЕЛИЧИТЬ НА 1 (СМЕЩЕНИЕ НА СЛЕДУЮЩУЮ ЗАПИСЬ)
// [konfus.be:278] НАЛОЖИТЬ МАСКУ "ОКНА" (ЦИКЛИЧЕСКИЙ БУФЕР)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0394, f);
    // --- WORD 0395 @ 070613 ---
// [FROM-LST konfus.lst:307] N_GEN 0353 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [FROM-LST konfus.lst:308] N_GEN 0354 КОМАНДА 00 036 0050  СДА   64-24
// [N2] L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [konfus.be:279] СОХРАНИТЬ НОВЫЙ ПОРЯДКОВЫЙ НОМЕР
// [konfus.be:280] ЗАГРУЗИТЬ ТЕКУЩЕЕ СИСТЕМНОЕ ВРЕМЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0395, f);
    // --- WORD 0396 @ 070614 ---
// [FROM-LST konfus.lst:309] N_GEN 0355 КОМАНДА 00 015 0000  ИЛИ   ПОР
// [FROM-LST konfus.lst:310] N_GEN 0356 КОМАНДА 00 015 0000  ИЛИ   РК71
// [N2] L: +МОТТ/ПОР=077515 +extra 50000
// [N2] R: +МОТТ/РК71=077541 +extra 50000
// [konfus.be:281] СДВИГ ВЛЕВО НА 24 БИТА (ОСВОБОЖДАЕТ МЛАДШИЕ)
// [konfus.be:282] ДОБАВИТЬ ПОРЯДКОВЫЙ НОМЕР ЗАПИСИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115751501157541
    emit_word(W_0396, f);
    // --- WORD 0397 @ 070615 ---
// [FROM-LST konfus.lst:311] N_GEN 0357 КОМАНДА 00 23  0000  МОД   УПРЕР
// [FROM-LST konfus.lst:312] N_GEN 0358 КОМАНДА 00 000 0000  ЗП    0
// [N2] L: +МОТТ/УПРЕР=077517 +extra 00000
// [konfus.be:283] ДОБАВИТЬ ТИП И АДРЕС ВОЗВРАТА
// [konfus.be:284] МОДИФИКАЦИЯ ПО ТЕКУЩЕМУ УКАЗАТЕЛЮ БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237751700000000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 070616 ---
// [FROM-LST konfus.lst:313] N_GEN 0359 КОМАНДА 00 042 0033  СЧИ   М33
// [FROM-LST konfus.lst:314] N_GEN 0360 КОМАНДА 00 036 0042  СДА   64-30
// [konfus.be:285] АДРЕС
// [konfus.be:286] СОХРАНИТЬ СОДЕРЖИМОЕ М33 (АДРЕС ВОЗВРАТА)
// [PROVENANCE] lst-code PROVED  OBJECT 0042003300360042
    emit_word(W_0398, f);
    // --- WORD 0399 @ 070617 ---
// [FROM-LST konfus.lst:315] N_GEN 0361 КОМАНДА 00 000 0000  ЗП    РК71
// [FROM-LST konfus.lst:316] N_GEN 0362 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +МОТТ/РК71=077541 +extra 00000
// [konfus.be:287] СДВИГ ВЛЕВО НА 30 БИТ
// [konfus.be:288] ВРЕМЕННО В rк71
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100754100420016
    emit_word(W_0399, f);
    // --- WORD 0400 @ 070620 ---
// [FROM-LST konfus.lst:317] N_GEN 0363 КОМАНДА 00 036 0061  СДА   64-15
// [FROM-LST konfus.lst:318] N_GEN 0364 КОМАНДА 00 015 0000  ИЛИ   РК71
// [N2] R: +МОТТ/РК71=077541 +extra 50000
// [konfus.be:289] СОХРАНИТЬ М16 (НОМЕР НАПРАВЛЕНИЯ)
// [konfus.be:290] СДВИГ ВЛЕВО НА 15 БИТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006101157541
    emit_word(W_0400, f);
    // --- WORD 0401 @ 070621 ---
// [FROM-LST konfus.lst:319] N_GEN 0365 КОМАНДА 00 23  0000  МОД   УПРЕР
// [FROM-LST konfus.lst:320] N_GEN 0366 КОМАНДА 00 000 0001  ЗП    1
// [N2] L: +МОТТ/УПРЕР=077517 +extra 00000
// [konfus.be:291] ОБЪЕДИНИТЬ С М33
// [konfus.be:292] ЗАПИСЬ В БУФЕР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237751700000001
    emit_word(W_0401, f);
    // --- WORD 0402 @ 070622 ---
// [FROM-LST konfus.lst:321] N_GEN 0367 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// [FROM-LST konfus.lst:322] N_GEN 0368 КОМАНДА 16 015 0000  ИЛИ   СОД+1(М16)
// [N2] L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [N2] R: +ДИСКИ/СОД=073377 +literal 00001 +extra 50000
// [konfus.be:293] М16 (15 БИТ)
// [konfus.be:294] ЗАГРУЗИТЬ ШКАЛУ ЗАПРОСОВ ОБМЕНА МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010376271153400
    emit_word(W_0402, f);
    // --- WORD 0403 @ 070623 ---
// [FROM-LST konfus.lst:323] N_GEN 0369 КОМАНДА 00 23  0000  МОД   УПРЕР
// [FROM-LST konfus.lst:324] N_GEN 0370 КОМАНДА 00 000 0002  ЗП    2
// [N2] L: +МОТТ/УПРЕР=077517 +extra 00000
// [konfus.be:295] ДОБАВИТЬ СОСТОЯНИЕ ОБМЕНА ДЛЯ ДАННОГО НАПР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237751700000002
    emit_word(W_0403, f);
    // --- WORD 0404 @ 070624 ---
// [FROM-LST konfus.lst:325] N_GEN 0371 КОМАНДА 16 010 0000  СЧ    ЯПРМД+1(М16)
// [FROM-LST konfus.lst:326] N_GEN 0372 КОМАНДА 00 23  0000  МОД   УПРЕР
// [N2] L: +КИТ/ЯПРМД=072146 +literal 00001 +extra 00000
// [N2] R: +МОТТ/УПРЕР=077517 +extra 00000
// [konfus.be:297] 2-Е СЛОВО: ШЗПОМД + СОД+1
// [konfus.be:298] ЗАГРУЗИТЬ ЯЧЕЙКУ ПРЕРЫВАНИЙ МД (ЯПРМД)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110214702377517
    emit_word(W_0404, f);
    // --- WORD 0405 @ 070625 ---
// [FROM-LST konfus.lst:327] N_GEN 0373 КОМАНДА 00 000 0003  ЗП    3
// [FROM-LST konfus.lst:328] N_GEN 0374 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [konfus.be:300] 3-Е СЛОВО: ЯПРМД (ИСТОЧНИК ПРЕРЫВАНИЯ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000000370102110
    emit_word(W_0405, f);
    // --- WORD 0406 @ 070626 ---
// [FROM-LST konfus.lst:329] N_GEN 0375 КОМАНДА 00 23  0000  МОД   УПРЕР
// [FROM-LST konfus.lst:330] N_GEN 0376 КОМАНДА 00 000 0004  ЗП    4
// [N2] L: +МОТТ/УПРЕР=077517 +extra 00000
// [konfus.be:301] ЗАГРУЗИТЬ КУС НАПРАВЛЕНИЯ МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237751700000004
    emit_word(W_0406, f);
    // --- WORD 0407 @ 070627 ---
// [FROM-LST konfus.lst:331] N_GEN 0377 КОМАНДА 00 010 0000  СЧ    УПРЕР
// [FROM-LST konfus.lst:332] N_GEN 0378 КОМАНДА 00 013 0000  СЛЦ   ХОД1
// [N2] L: +МОТТ/УПРЕР=077517 +extra 00000
// [N2] R: +МОТТ/ХОД1=077536 +extra 30000
// [konfus.be:303] 4-Е СЛОВО: КУС2 (УПРАВЛЯЮЩЕЕ СЛОВО ОБМЕНА)
// [konfus.be:304] ЗАГРУЗИТЬ ТЕКУЩИЙ АДРЕС В БУФЕРЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110751701137536
    emit_word(W_0407, f);
    // --- WORD 0408 @ 070630 ---
// [FROM-LST konfus.lst:333] N_GEN 0379 КОМАНДА 00 000 0000  ЗП    УПРЕР
// [FROM-LST konfus.lst:334] N_GEN 0380 КОМАНДА 00 012 0000  НТЖ   КОНАД1
// [N2] L: +МОТТ/УПРЕР=077517 +extra 00000
// [N2] R: +МОТТ/КОНАД1=077523 +extra 20000
// [konfus.be:305] ДОБАВИТЬ ШАГ (ХОД1) ДЛЯ ПЕРЕХОДА К СЛЕД. ЗАПИСИ
// [konfus.be:306] ОБНОВИТЬ УКАЗАТЕЛЬ БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100751701127523
    emit_word(W_0408, f);
    // --- WORD 0409 @ 070631 ---
// [FROM-LST konfus.lst:335] N_GEN 0381 КОМАНДА 00 23  0000  МОД   ВЫХ1
// [FROM-LST konfus.lst:336] N_GEN 0382 КОМАНДА 00 27 00000  ПЕ    0
// [N2] L: +МОТТ/ВЫХ1=077477 +extra 00000
// [konfus.be:307] СРАВНИТЬ С КОНЦОМ БУФЕРА (КОНАД1)
// [konfus.be:308] МОДИФИКАЦИЯ ПО АДРЕСУ ВОЗВРАТА (ВЫХ1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237747702700000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 070632 ---
// [FROM-LST konfus.lst:337] N_GEN 0383 КОМАНДА 00 010 0000  СЧ    НАЧАД1
// [FROM-LST konfus.lst:338] N_GEN 0384 КОМАНДА 00 000 0000  ЗП    УПРЕР
// [N2] L: +МОТТ/НАЧАД1=077522 +extra 00000
// [N2] R: +МОТТ/УПРЕР=077517 +extra 00000
// [konfus.be:309] ЕСЛИ НЕ КОНЕЦ – ВЕРНУТЬСЯ К ВЫЗВАВШЕЙ ПРОЦ.
// [konfus.be:310] ИНАЧЕ: ЗАГРУЗИТЬ НАЧАЛЬНЫЙ АДРЕС БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110752201007517
    emit_word(W_0410, f);
    // --- WORD 0411 @ 070633 ---
// [FROM-LST konfus.lst:341] N_GEN 0385 КОМАНДА 00 23  0000  МОД   ВЫХ1
// [FROM-LST konfus.lst:342] N_GEN 0386 КОМАНДА 00 30 00000  ПБ    0
// [N2] L: +МОТТ/ВЫХ1=077477 +extra 00000
// [konfus.be:311] СБРОСИТЬ УКАЗАТЕЛЬ НА НАЧАЛО
// [konfus.be:312] ВЕРНУТЬСЯ ПО АДРЕСУ ВЫХ1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237747703000000
    emit_word(W_0411, f);
    // === SECTION: ПРОЦ ===
    // --- WORD 0412 @ 070634 ---
// [FROM-LST konfus.lst:348] N_GEN 0392 КОМАНДА 00 010 0000  ПРОЦ   СЧ    ВЫХ2
// [FROM-LST konfus.lst:349] N_GEN 0393 КОМАНДА 00 011 0000  И     Е15П1
// [N2] L: +МОТТ/ВЫХ2=077500 +extra 00000
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [konfus.be:315] ** КОНТРОЛЬ ПРОЦЕССОВ НИЖНЕГО УРОВНЯ ***
// [konfus.be:316] ФИКСИРУЕТ ВРЕМЯ, АДРЕС ВОЗВРАТА, СОДЕРЖИМОЕ
// [konfus.be:317] М3, М33, М16, М4, ШЗПОМД, ЗАВ(М16), ЗНЕВЫП
// [konfus.be:318] ДЛЯ ДИАГНОСТИКИ ПРОЦЕССОВ УПРАВЛЕНИЯ ДИСКАМИ.
// [konfus.be:319] ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110750000110166
    emit_word(W_0412, f);
    // --- WORD 0413 @ 070635 ---
// [FROM-LST konfus.lst:350] N_GEN 0394 КОМАНДА 00 015 0000  ИЛИ   ТИП1
// [FROM-LST konfus.lst:351] N_GEN 0395 КОМАНДА 00 000 0000  ЗП    РК71+1
// [N2] L: +МОТТ/ТИП1=077526 +extra 50000
// [N2] R: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// [konfus.be:320] ВЫДЕЛИТЬ МЛАДШИЕ 15 БИТ
// [konfus.be:321] УСТАНОВИТЬ ТИП ЗАПИСИ "1" (ПРОЦЕСС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115752601007542
    emit_word(W_0413, f);
    // --- WORD 0414 @ 070636 ---
// [FROM-LST konfus.lst:352] N_GEN 0396 КОМАНДА 00 010 0000  СЧ    ПОР
// [FROM-LST konfus.lst:353] N_GEN 0397 КОМАНДА 00 013 0140  СЛЦ   Е19
// [N2] L: +МОТТ/ПОР=077515 +extra 00000
// [konfus.be:322] СОХРАНИТЬ ВО ВТОРОМ СЛОВЕ rк71
// [konfus.be:323] ЗАГРУЗИТЬ ПОРЯДКОВЫЙ НОМЕР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0414, f);
    // --- WORD 0415 @ 070637 ---
// [FROM-LST konfus.lst:354] N_GEN 0398 КОМАНДА 00 011 0000  И     ОКНО
// [FROM-LST konfus.lst:355] N_GEN 0399 КОМАНДА 00 000 0000  ЗП    ПОР
// [N2] L: +МОТТ/ОКНО=077516 +extra 10000
// [N2] R: +МОТТ/ПОР=077515 +extra 00000
// [konfus.be:324] УВЕЛИЧИТЬ НА 1
// [konfus.be:325] НАЛОЖИТЬ МАСКУ ОКНА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0415, f);
    // --- WORD 0416 @ 070640 ---
// [FROM-LST konfus.lst:356] N_GEN 0400 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [FROM-LST konfus.lst:357] N_GEN 0401 КОМАНДА 00 036 0050  СДА   64-24
// [N2] L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [konfus.be:326] ОБНОВИТЬ ПОР. НОМЕР
// [konfus.be:327] СИСТЕМНОЕ ВРЕМЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0416, f);
    // --- WORD 0417 @ 070641 ---
// [FROM-LST konfus.lst:358] N_GEN 0402 КОМАНДА 00 015 0000  ИЛИ   ПОР
// [FROM-LST konfus.lst:359] N_GEN 0403 КОМАНДА 00 015 0000  ИЛИ   РК71+1
// [N2] L: +МОТТ/ПОР=077515 +extra 50000
// [N2] R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// [konfus.be:328] СДВИГ ВЛЕВО НА 24
// [konfus.be:329] ДОБАВИТЬ ПОР. НОМЕР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115751501157542
    emit_word(W_0417, f);
    // --- WORD 0418 @ 070642 ---
// [FROM-LST konfus.lst:360] N_GEN 0404 КОМАНДА 00 23  0000  МОД   УПРОЦ
// [FROM-LST konfus.lst:361] N_GEN 0405 КОМАНДА 00 000 0000  ЗП    0
// [N2] L: +МОТТ/УПРОЦ=077520 +extra 00000
// [konfus.be:330] ДОБАВИТЬ ТИП И АДРЕС
// [konfus.be:331] МОДИФИКАЦИЯ ПО УКАЗАТЕЛЮ БУФЕРА УПРОЦ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237752000000000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 070643 ---
// [FROM-LST konfus.lst:362] N_GEN 0406 КОМАНДА 00 042 0003  СЧИ   М3
// [FROM-LST konfus.lst:363] N_GEN 0407 КОМАНДА 00 036 0023  СДА   64-45
// [konfus.be:332] АДРЕС
// [konfus.be:333] СОХРАНИТЬ М3 (НОМЕР ЛИНИИ)
// [PROVENANCE] lst-code PROVED  OBJECT 0042000300360023
    emit_word(W_0419, f);
    // --- WORD 0420 @ 070644 ---
// [FROM-LST konfus.lst:364] N_GEN 0408 КОМАНДА 00 000 0000  ЗП    РК71+1
// [FROM-LST konfus.lst:365] N_GEN 0409 КОМАНДА 00 042 0033  СЧИ   М33
// [N2] L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// [konfus.be:334] СДВИГ НА 45 БИТ ВЛЕВО (ОСТАВЛЯЕТ 3 БИТА)
// [konfus.be:335] ВРЕМЕННО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100754200420033
    emit_word(W_0420, f);
    // --- WORD 0421 @ 070645 ---
// [FROM-LST konfus.lst:366] N_GEN 0410 КОМАНДА 00 036 0042  СДА   64-30
// [FROM-LST konfus.lst:367] N_GEN 0411 КОМАНДА 00 015 0000  ИЛИ   РК71+1
// [N2] R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// [konfus.be:336] СОХРАНИТЬ М33 (АДРЕС ВОЗВРАТА)
// [konfus.be:337] СДВИГ НА 30
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036004201157542
    emit_word(W_0421, f);
    // --- WORD 0422 @ 070646 ---
// [FROM-LST konfus.lst:368] N_GEN 0412 КОМАНДА 00 000 0000  ЗП    РК71+1
// [FROM-LST konfus.lst:369] N_GEN 0413 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// [konfus.be:338] ОБЪЕДИНИТЬ С М3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100754200420016
    emit_word(W_0422, f);
    // --- WORD 0423 @ 070647 ---
// [FROM-LST konfus.lst:370] N_GEN 0414 КОМАНДА 00 036 0061  СДА   64-15
// [FROM-LST konfus.lst:371] N_GEN 0415 КОМАНДА 00 015 0000  ИЛИ   РК71+1
// [N2] R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// [konfus.be:340] СОХРАНИТЬ М16 (НОМЕР НАПРАВЛЕНИЯ)
// [konfus.be:341] СДВИГ НА 15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006101157542
    emit_word(W_0423, f);
    // --- WORD 0424 @ 070650 ---
// [FROM-LST konfus.lst:372] N_GEN 0416 КОМАНДА 00 000 0000  ЗП    РК71+1
// [FROM-LST konfus.lst:373] N_GEN 0417 КОМАНДА 00 042 0004  СЧИ   М4
// [N2] L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// [konfus.be:342] ДОБАВИТЬ К ПРЕДЫДУЩЕМУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100754200420004
    emit_word(W_0424, f);
    // --- WORD 0425 @ 070651 ---
// [FROM-LST konfus.lst:374] N_GEN 0418 КОМАНДА 00 015 0000  ИЛИ   РК71+1
// [FROM-LST konfus.lst:375] N_GEN 0419 КОМАНДА 00 23  0000  МОД   УПРОЦ
// [N2] L: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// [N2] R: +МОТТ/УПРОЦ=077520 +extra 00000
// [konfus.be:344] СОХРАНИТЬ М4 (НОМЕР УСТРОЙСТВА)
// [konfus.be:345] ДОБАВИТЬ К ОБЩЕМУ СЛОВУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115754202377520
    emit_word(W_0425, f);
    // --- WORD 0426 @ 070652 ---
// [FROM-LST konfus.lst:376] N_GEN 0420 КОМАНДА 00 000 0001  ЗП    1
// [FROM-LST konfus.lst:377] N_GEN 0421 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [konfus.be:347] М4
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000000100103762
    emit_word(W_0426, f);
    // --- WORD 0427 @ 070653 ---
// [FROM-LST konfus.lst:378] N_GEN 0422 КОМАНДА 00 23  0000  МОД   УПРОЦ
// [FROM-LST konfus.lst:379] N_GEN 0423 КОМАНДА 00 000 0002  ЗП    2
// [N2] L: +МОТТ/УПРОЦ=077520 +extra 00000
// [konfus.be:348] ЗАГРУЗИТЬ ШКАЛУ ЗАПРОСОВ ОБМЕНА МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237752000000002
    emit_word(W_0427, f);
    // --- WORD 0428 @ 070654 ---
// [FROM-LST konfus.lst:380] N_GEN 0424 КОМАНДА 16 010 0000  СЧ    ЗАВ(М16)
// [FROM-LST konfus.lst:381] N_GEN 0425 КОМАНДА 00 23  0000  МОД   УПРОЦ
// [N2] L: +ДИСКИ/ЗАВ=073370 +extra 00000
// [N2] R: +МОТТ/УПРОЦ=077520 +extra 00000
// [konfus.be:350] 2-Е СЛОВО: ШЗПОМД
// [konfus.be:351] ЗАГРУЗИТЬ СЛОВО ЗАВ (ЗАВЕРШЕНИЕ ОБМЕНА?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110337002377520
    emit_word(W_0428, f);
    // --- WORD 0429 @ 070655 ---
// [FROM-LST konfus.lst:382] N_GEN 0426 КОМАНДА 00 000 0003  ЗП    3
// [FROM-LST konfus.lst:383] N_GEN 0427 КОМАНДА 00 010 0000  СЧ    ЗНЕВЫП
// [N2] R: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
// [konfus.be:353] 3-Е СЛОВО: ЗАВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000000301103362
    emit_word(W_0429, f);
    // --- WORD 0430 @ 070656 ---
// [FROM-LST konfus.lst:384] N_GEN 0428 КОМАНДА 00 23  0000  МОД   УПРОЦ
// [FROM-LST konfus.lst:385] N_GEN 0429 КОМАНДА 00 000 0004  ЗП    4
// [N2] L: +МОТТ/УПРОЦ=077520 +extra 00000
// [konfus.be:354] ЗАГРУЗИТЬ ПРИЗНАК НЕВЫПОЛНЕННОГО ЗАКАЗА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237752000000004
    emit_word(W_0430, f);
    // --- WORD 0431 @ 070657 ---
// [FROM-LST konfus.lst:386] N_GEN 0430 КОМАНДА 00 010 0000  СЧ    УПРОЦ
// [FROM-LST konfus.lst:387] N_GEN 0431 КОМАНДА 00 013 0000  СЛЦ   ХОД2
// [N2] L: +МОТТ/УПРОЦ=077520 +extra 00000
// [N2] R: +МОТТ/ХОД2=077537 +extra 30000
// [konfus.be:356] 4-Е СЛОВО: ЗНЕВЫП
// [konfus.be:357] ПРОДВИЖЕНИЕ УКАЗАТЕЛЯ БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110752001137537
    emit_word(W_0431, f);
    // --- WORD 0432 @ 070660 ---
// [FROM-LST konfus.lst:388] N_GEN 0432 КОМАНДА 00 000 0000  ЗП    УПРОЦ
// [FROM-LST konfus.lst:389] N_GEN 0433 КОМАНДА 00 012 0000  НТЖ   КОНАД1+1
// [N2] L: +МОТТ/УПРОЦ=077520 +extra 00000
// [N2] R: +МОТТ/КОНАД1=077523 +literal 00001 +extra 20000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100752001127524
    emit_word(W_0432, f);
    // --- WORD 0433 @ 070661 ---
// [FROM-LST konfus.lst:390] N_GEN 0434 КОМАНДА 00 23  0000  МОД   ВЫХ2
// [FROM-LST konfus.lst:391] N_GEN 0435 КОМАНДА 00 27 00000  ПЕ    0
// [N2] L: +МОТТ/ВЫХ2=077500 +extra 00000
// [konfus.be:360] ПРОВЕРКА КОНЦА БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237750002700000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 070662 ---
// [FROM-LST konfus.lst:392] N_GEN 0436 КОМАНДА 00 010 0000  СЧ    КОНАД1
// [FROM-LST konfus.lst:393] N_GEN 0437 КОМАНДА 00 000 0000  ЗП    УПРОЦ
// [N2] L: +МОТТ/КОНАД1=077523 +extra 00000
// [N2] R: +МОТТ/УПРОЦ=077520 +extra 00000
// [konfus.be:362] НЕ КОНЕЦ – ВОЗВРАТ
// [konfus.be:363] ИНАЧЕ СБРОС НА НАЧАЛО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110752301007520
    emit_word(W_0434, f);
    // --- WORD 0435 @ 070663 ---
// [FROM-LST konfus.lst:394] N_GEN 0438 КОМАНДА 00 23  0000  МОД   ВЫХ2
// [FROM-LST konfus.lst:395] N_GEN 0439 КОМАНДА 00 30 00000  ПБ    0
// [N2] L: +МОТТ/ВЫХ2=077500 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237750003000000
    emit_word(W_0435, f);
    // === SECTION: ОБЩ ===
    // --- WORD 0436 @ 070664 ---
// [FROM-LST konfus.lst:411] N_GEN 0453 КОМАНДА 00 010 0000  ОБЩ    СЧ    ВЫХ3
// [FROM-LST konfus.lst:412] N_GEN 0454 КОМАНДА 00 011 0000  И     Е15П1
// [N2] L: +МОТТ/ВЫХ3=077501 +extra 00000
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [konfus.be:369] КОНФУС.ОБЩ – ПОДПРОГРАММА КОНТРОЛЯ СЕМАФОРОВ     *
// [konfus.be:370] ВЕРХНЕГО УРОВНЯ (ДИСПЕТЧЕР ОБМЕНА С МД)          *
// [konfus.be:371] ФИКСИРУЕТ ВРЕМЯ, АДРЕС ВОЗВРАТА, СОДЕРЖИМОЕ      *
// [konfus.be:372] РЕГИСТРОВ М33, М16, М11, М6, М15, НЗАД, ЗАНМД,   *
// [konfus.be:373] МДНЕИС, ЛИСТМБ В КОЛЬЦЕВОМ БУФЕРЕ (УОБЩ).         *
// [konfus.be:374] ИСПОЛЬЗУЕТСЯ ДЛЯ ТРАССИРОВКИ РАБОТЫ СЕМАФОРОВ    *
// [konfus.be:375] ПРИ ОБМЕНЕ С МАГНИТНЫМИ ДИСКАМИ.                  *
// [konfus.be:376] ВХОД:       ВЫХ3 – АДРЕС ВОЗВРАТА                 *
// [konfus.be:377] ВЫХОД:      ПЕРЕХОД ПО АДРЕСУ В ВЫХ3              *
// [konfus.be:378] ИСПОЛЬЗУЕТ: М6, М11, М15, М16, РК71+2, ПОР, УОБЩ *
// [konfus.be:380] ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110750100110166
    emit_word(W_0436, f);
    // --- WORD 0437 @ 070665 ---
// [FROM-LST konfus.lst:413] N_GEN 0455 КОМАНДА 00 015 0000  ИЛИ   ТИП3
// [FROM-LST konfus.lst:414] N_GEN 0456 КОМАНДА 00 000 0000  ЗП    РК71+2
// [N2] L: +МОТТ/ТИП3=077530 +extra 50000
// [N2] R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// [konfus.be:381] ВЫДЕЛИТЬ МЛАДШИЕ 15 БИТ (АДРЕС)
// [konfus.be:382] ДОБАВИТЬ ТИП ЗАПИСИ "3" (СЕМАФОР)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115753001007543
    emit_word(W_0437, f);
    // --- WORD 0438 @ 070666 ---
// [FROM-LST konfus.lst:415] N_GEN 0457 КОМАНДА 00 010 0000  СЧ    ПОР
// [FROM-LST konfus.lst:416] N_GEN 0458 КОМАНДА 00 013 0140  СЛЦ   Е19
// [N2] L: +МОТТ/ПОР=077515 +extra 00000
// [konfus.be:383] СОХРАНИТЬ В РАБОЧЕЙ ЯЧЕЙКЕ
// [konfus.be:384] ЗАГРУЗИТЬ ПОРЯДКОВЫЙ НОМЕР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0438, f);
    // --- WORD 0439 @ 070667 ---
// [FROM-LST konfus.lst:417] N_GEN 0459 КОМАНДА 00 011 0000  И     ОКНО
// [FROM-LST konfus.lst:418] N_GEN 0460 КОМАНДА 00 000 0000  ЗП    ПОР
// [N2] L: +МОТТ/ОКНО=077516 +extra 10000
// [N2] R: +МОТТ/ПОР=077515 +extra 00000
// [konfus.be:385] УВЕЛИЧИТЬ НА 1
// [konfus.be:386] НАЛОЖИТЬ МАСКУ ОКНА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0439, f);
    // --- WORD 0440 @ 070670 ---
// [FROM-LST konfus.lst:419] N_GEN 0461 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [FROM-LST konfus.lst:420] N_GEN 0462 КОМАНДА 00 036 0050  СДА   64-24
// [N2] L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [konfus.be:387] ОБНОВИТЬ ПОР. НОМЕР
// [konfus.be:388] ЗАГРУЗИТЬ СИСТЕМНОЕ ВРЕМЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0440, f);
    // --- WORD 0441 @ 070671 ---
// [FROM-LST konfus.lst:421] N_GEN 0463 КОМАНДА 00 015 0000  ИЛИ   ПОР
// [FROM-LST konfus.lst:422] N_GEN 0464 КОМАНДА 00 015 0000  ИЛИ   РК71+2
// [N2] L: +МОТТ/ПОР=077515 +extra 50000
// [N2] R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// [konfus.be:389] СДВИГ ВЛЕВО НА 24
// [konfus.be:390] ДОБАВИТЬ ПОР. НОМЕР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115751501157543
    emit_word(W_0441, f);
    // --- WORD 0442 @ 070672 ---
// [FROM-LST konfus.lst:423] N_GEN 0465 КОМАНДА 00 23  0000  МОД   УОБЩ
// [FROM-LST konfus.lst:424] N_GEN 0466 КОМАНДА 00 000 0000  ЗП
// [N2] L: +МОТТ/УОБЩ=077521 +extra 00000
// [konfus.be:391] ДОБАВИТЬ ТИП И АДРЕС
// [konfus.be:392] МОДИФИКАЦИЯ ПО УКАЗАТЕЛЮ УОБЩ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237752100000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 070673 ---
// [FROM-LST konfus.lst:425] N_GEN 0467 КОМАНДА 00 042 0033  СЧИ   М33
// [FROM-LST konfus.lst:426] N_GEN 0468 КОМАНДА 00 036 0042  СДА   64-30
// [konfus.be:393] АДРЕС
// [konfus.be:394] СОХРАНИТЬ М33 (АДРЕС ВОЗВРАТА)
// [PROVENANCE] lst-code PROVED  OBJECT 0042003300360042
    emit_word(W_0443, f);
    // --- WORD 0444 @ 070674 ---
// [FROM-LST konfus.lst:427] N_GEN 0469 КОМАНДА 00 000 0000  ЗП    РК71+2
// [FROM-LST konfus.lst:428] N_GEN 0470 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// [konfus.be:395] СДВИГ НА 30 БИТ
// [konfus.be:396] ВРЕМЕННО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100754300420016
    emit_word(W_0444, f);
    // --- WORD 0445 @ 070675 ---
// [FROM-LST konfus.lst:429] N_GEN 0471 КОМАНДА 00 036 0061  СДА   64-15
// [FROM-LST konfus.lst:430] N_GEN 0472 КОМАНДА 00 015 0000  ИЛИ   РК71+2
// [N2] R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// [konfus.be:397] СОХРАНИТЬ М16 (НОМЕР НАПРАВЛЕНИЯ)
// [konfus.be:398] СДВИГ НА 15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006101157543
    emit_word(W_0445, f);
    // --- WORD 0446 @ 070676 ---
// [FROM-LST konfus.lst:431] N_GEN 0473 КОМАНДА 00 000 0000  ЗП    РК71+2
// [FROM-LST konfus.lst:432] N_GEN 0474 КОМАНДА 00 042 0011  СЧИ   М11
// [N2] L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// [konfus.be:399] ОБЪЕДИНИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100754300420011
    emit_word(W_0446, f);
    // --- WORD 0447 @ 070677 ---
// [FROM-LST konfus.lst:433] N_GEN 0475 КОМАНДА 00 015 0000  ИЛИ   РК71+2
// [FROM-LST konfus.lst:434] N_GEN 0476 КОМАНДА 00 23  0000  МОД   УОБЩ
// [N2] L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// [N2] R: +МОТТ/УОБЩ=077521 +extra 00000
// [konfus.be:401] СОХРАНИТЬ М11
// [konfus.be:402] ОБЪЕДИНИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115754302377521
    emit_word(W_0447, f);
    // --- WORD 0448 @ 070700 ---
// [FROM-LST konfus.lst:435] N_GEN 0477 КОМАНДА 00 000 0001 ЗП 1 М33,М16,М11 ,
// 1-Е СЛОВО: М33, М16, М11
// [FROM-LST konfus.lst:436] N_GEN 0478 КОМАНДА 00 042 0006  СЧИ   М6
// [konfus.be:403] ЗАПИСЬ В БУФЕР
// [konfus.be:404] М11
// [PROVENANCE] lst-code PROVED  OBJECT 0000000100420006
    emit_word(W_0448, f);
    // --- WORD 0449 @ 070701 ---
// [FROM-LST konfus.lst:437] N_GEN 0479 КОМАНДА 00 036 0042  СДА   64-30
// [FROM-LST konfus.lst:438] N_GEN 0480 КОМАНДА 00 000 0000  ЗП    РК71+2
// [N2] R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// [konfus.be:405] СОХРАНИТЬ М6
// [konfus.be:406] СДВИГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036004201007543
    emit_word(W_0449, f);
    // --- WORD 0450 @ 070702 ---
// [FROM-LST konfus.lst:439] N_GEN 0481 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST konfus.lst:440] N_GEN 0482 КОМАНДА 00 036 0061  СДА   64-15
// [konfus.be:407] ВРЕМЕННО
// [konfus.be:408] СОХРАНИТЬ М15
// [PROVENANCE] lst-code PROVED  OBJECT 0042001500360061
    emit_word(W_0450, f);
    // --- WORD 0451 @ 070703 ---
// [FROM-LST konfus.lst:441] N_GEN 0483 КОМАНДА 00 015 0000  ИЛИ   РК71+2
// [FROM-LST konfus.lst:442] N_GEN 0484 КОМАНДА 00 015 0000  ИЛИ   НЗАД
// [N2] L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// [N2] R: +ДИСП70/НЗАД=002222 +extra 50000
// [konfus.be:409] СДВИГ
// [konfus.be:410] ОБЪЕДИНИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115754300152222
    emit_word(W_0451, f);
    // --- WORD 0452 @ 070704 ---
// [FROM-LST konfus.lst:443] N_GEN 0485 КОМАНДА 00 23  0000  МОД   УОБЩ
// [FROM-LST konfus.lst:444] N_GEN 0486 КОМАНДА 00 000 0002 ЗП 2 М6,М15,НЗАД ,
// 2-Е СЛОВО: М6, М15, НЗАД
// [N2] L: +МОТТ/УОБЩ=077521 +extra 00000
// [konfus.be:411] ДОБАВИТЬ НЗАД
// [konfus.be:412] ЗАПИСЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237752100000002
    emit_word(W_0452, f);
    // === SECTION: СЧ ЗАН ===
    // --- WORD 0453 @ 070705 ---
// [FROM-LST konfus.lst:445] N_GEN 0487 КОМАНДА 16 010 0000 СЧ ЗАНМД+1(М16)
// !РАНЕЕ - "ЕNQМDС-3(М16)" , СОСТОЯНИЕ ЗАНЯТОСТИ
// [FROM-LST konfus.lst:446] N_GEN 0488 КОМАНДА 16 015 0000 ИЛИ МДНЕИС+1(М16) !
// РАНЕЕ - "ШЗМД-3(М16)" , НЕИСПРАВНО ТЬ
// [N2] L: +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
// [N2] R: +ДИСКИ/МДНЕИС=073412 +literal 00001 +extra 50000
// [konfus.be:413] НЗАД
// [konfus.be:414] СОСТОЯНИЕ ЗАНЯТОСТИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110341171153413
    emit_word(W_0453, f);
    // --- WORD 0454 @ 070706 ---
// [FROM-LST konfus.lst:447] N_GEN 0489 КОМАНДА 00 23  0000  МОД   УОБЩ
// [FROM-LST konfus.lst:448] N_GEN 0490 КОМАНДА 00 000 0003 ЗП 3 ЗАНМД+МДНЕИС ,
// 3-Е СЛОВО: ЗАНМД + МДНЕИС
// [N2] L: +МОТТ/УОБЩ=077521 +extra 00000
// [konfus.be:415] НЕИСПРАВНОСТЬ
// [konfus.be:416] ЗАПИСЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237752100000003
    emit_word(W_0454, f);
    // --- WORD 0455 @ 070707 ---
// [FROM-LST konfus.lst:449] N_GEN 0491 КОМАНДА 07 010 0000  СЧ    ЛИСТМБ(М7)
// [FROM-LST konfus.lst:450] N_GEN 0492 КОМАНДА 00 23  0000  МОД   УОБЩ
// [N2] L: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// [N2] R: +МОТТ/УОБЩ=077521 +extra 00000
// [konfus.be:417] 3-Е СЛОВО: ЗАНМД + МДНЕИС
// [konfus.be:418] ЗАГРУЗИТЬ ЛИСТМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 3410010002377521
    emit_word(W_0455, f);
    // --- WORD 0456 @ 070710 ---
// [FROM-LST konfus.lst:451] N_GEN 0493 КОМАНДА 00 000 0004  ЗП    4
// [FROM-LST konfus.lst:452] N_GEN 0494 КОМАНДА 00 010 0000  СЧ    УОБЩ
// [N2] R: +МОТТ/УОБЩ=077521 +extra 00000
// [konfus.be:419] ЗАПИСЬ
// [konfus.be:420] 4-Е СЛОВО: ЛИСТМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000000401107521
    emit_word(W_0456, f);
    // --- WORD 0457 @ 070711 ---
// [FROM-LST konfus.lst:453] N_GEN 0495 КОМАНДА 00 013 0000  СЛЦ   ХОД3
// [FROM-LST konfus.lst:454] N_GEN 0496 КОМАНДА 00 000 0000  ЗП    УОБЩ
// [N2] L: +МОТТ/ХОД3=077540 +extra 30000
// [N2] R: +МОТТ/УОБЩ=077521 +extra 00000
// [konfus.be:421] ПРОДВИЖЕНИЕ УКАЗАТЕЛЯ
// [konfus.be:422] ШАГ (ХОД3)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0113754001007521
    emit_word(W_0457, f);
    // --- WORD 0458 @ 070712 ---
// [FROM-LST konfus.lst:455] N_GEN 0497 КОМАНДА 00 012 0000  НТЖ   КОНАД1+2
// [FROM-LST konfus.lst:456] N_GEN 0498 КОМАНДА 00 23  0000  МОД   ВЫХ3
// [N2] L: +МОТТ/КОНАД1=077523 +literal 00002 +extra 20000
// [N2] R: +МОТТ/ВЫХ3=077501 +extra 00000
// [konfus.be:423] ОБНОВИТЬ УКАЗАТЕЛЬ
// [konfus.be:424] ПРОВЕРИТЬ КОНЕЦ БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112752502377501
    emit_word(W_0458, f);
    // --- WORD 0459 @ 070713 ---
// [FROM-LST konfus.lst:457] N_GEN 0499 КОМАНДА 00 27 00000  ПЕ
// [FROM-LST konfus.lst:458] N_GEN 0500 КОМАНДА 00 010 0000  СЧ    КОНАД1+1
// [N2] R: +МОТТ/КОНАД1=077523 +literal 00001 +extra 00000
// [konfus.be:425] МОДИФИКАЦИЯ ПО АДРЕСУ ВОЗВРАТА
// [konfus.be:426] НЕ КОНЕЦ – ВОЗВРАТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270000001107524
    emit_word(W_0459, f);
    // --- WORD 0460 @ 070714 ---
// [FROM-LST konfus.lst:459] N_GEN 0501 КОМАНДА 00 000 0000  ЗП    УОБЩ
// [FROM-LST konfus.lst:460] N_GEN 0502 КОМАНДА 00 23  0000  МОД   ВЫХ3
// [N2] L: +МОТТ/УОБЩ=077521 +extra 00000
// [N2] R: +МОТТ/ВЫХ3=077501 +extra 00000
// [konfus.be:427] ИНАЧЕ: НАЧАЛО БУФЕРА
// [konfus.be:428] СБРОСИТЬ УКАЗАТЕЛЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100752102377501
    emit_word(W_0460, f);
    // --- WORD 0461 @ 070715 ---
// [FROM-LST konfus.lst:461] N_GEN 0503 КОМАНДА 00 30 00000  ПБ
// [konfus.be:429] ВОЗВРАТ ПО АДРЕСУ ВЫХ3
// [konfus.be:433] КОНФУС.АВД – КОНТРОЛЬ ОБРАБОТКИ АВАРИЙ МД        *
// [konfus.be:434] ФИКСИРУЕТ ВРЕМЯ, АДРЕС ВОЗВРАТА, СОДЕРЖИМОЕ      *
// [konfus.be:435] РЕГИСТРОВ М33, М16, М4, ТИПОШ, ЗАВ, РС В         *
// [konfus.be:436] БУФЕРЕ (БАТ). ИСПОЛЬЗУЕТСЯ ДЛЯ ДИАГНОСТИКИ       *
// [konfus.be:437] АВАРИЙНЫХ СИТУАЦИЙ ПРИ РАБОТЕ С МАГНИТНЫМИ       *
// [konfus.be:438] ДИСКАМИ.                                           *
// [konfus.be:439] ВХОД:       ВЫХ4 – АДРЕС ВОЗВРАТА                 *
// [konfus.be:440] ВЫХОД:      ПЕРЕХОД ПО АДРЕСУ В ВЫХ4              *
// [konfus.be:441] ИСПОЛЬЗУЕТ: М4, М16, РК71+2, ПОР, БАТ             *
// [PROVENANCE] lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0461, f);
    // === SECTION: АВД ===
    // --- WORD 0462 @ 070716 ---
// [FROM-LST konfus.lst:477] N_GEN 0516 КОМАНДА 00 010 0000  АВД    СЧ    ВЫХ4
// [FROM-LST konfus.lst:478] N_GEN 0517 КОМАНДА 00 011 0000  И     Е15П1
// [N2] L: +МОТТ/ВЫХ4=077502 +extra 00000
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [konfus.be:443] ЗАГРУЗИТЬ АДРЕС ВОЗВРАТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110750200110166
    emit_word(W_0462, f);
    // --- WORD 0463 @ 070717 ---
// [FROM-LST konfus.lst:479] N_GEN 0518 КОМАНДА 00 015 0000  ИЛИ   ТИП4
// [FROM-LST konfus.lst:480] N_GEN 0519 КОМАНДА 00 000 0000  ЗП    РК71+2
// [N2] L: +МОТТ/ТИП4=077531 +extra 50000
// [N2] R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// [konfus.be:444] ВЫДЕЛИТЬ МЛАДШИЕ 15 БИТ
// [konfus.be:445] ДОБАВИТЬ ТИП ЗАПИСИ "4" (АВАРИЯ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115753101007543
    emit_word(W_0463, f);
    // --- WORD 0464 @ 070720 ---
// [FROM-LST konfus.lst:481] N_GEN 0520 КОМАНДА 00 010 0000  СЧ    ПОР
// [FROM-LST konfus.lst:482] N_GEN 0521 КОМАНДА 00 013 0140  СЛЦ   Е19
// [N2] L: +МОТТ/ПОР=077515 +extra 00000
// [konfus.be:446] СОХРАНИТЬ В РАБОЧЕЙ ЯЧЕЙКЕ
// [konfus.be:447] ЗАГРУЗИТЬ ПОРЯДКОВЫЙ НОМЕР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0464, f);
    // --- WORD 0465 @ 070721 ---
// [FROM-LST konfus.lst:483] N_GEN 0522 КОМАНДА 00 011 0000  И     ОКНО
// [FROM-LST konfus.lst:484] N_GEN 0523 КОМАНДА 00 000 0000  ЗП    ПОР
// [N2] L: +МОТТ/ОКНО=077516 +extra 10000
// [N2] R: +МОТТ/ПОР=077515 +extra 00000
// [konfus.be:448] УВЕЛИЧИТЬ НА 1
// [konfus.be:449] НАЛОЖИТЬ МАСКУ ОКНА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0465, f);
    // --- WORD 0466 @ 070722 ---
// [FROM-LST konfus.lst:485] N_GEN 0524 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [FROM-LST konfus.lst:486] N_GEN 0525 КОМАНДА 00 036 0050  СДА   64-24
// [N2] L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [konfus.be:450] ОБНОВИТЬ ПОР. НОМЕР
// [konfus.be:451] ЗАГРУЗИТЬ СИСТЕМНОЕ ВРЕМЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0466, f);
    // --- WORD 0467 @ 070723 ---
// [FROM-LST konfus.lst:487] N_GEN 0526 КОМАНДА 00 015 0000  ИЛИ   ПОР
// [FROM-LST konfus.lst:488] N_GEN 0527 КОМАНДА 00 015 0000  ИЛИ   РК71+2
// [N2] L: +МОТТ/ПОР=077515 +extra 50000
// [N2] R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// [konfus.be:452] СДВИГ ВЛЕВО НА 24
// [konfus.be:453] ДОБАВИТЬ ПОР. НОМЕР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115751501157543
    emit_word(W_0467, f);
    // --- WORD 0468 @ 070724 ---
// [FROM-LST konfus.lst:489] N_GEN 0528 КОМАНДА 00 23 0000 МОД БАТ+1
// ***************** , МОДИФИКАЦИЯ ПО БАТ+1
// [FROM-LST konfus.lst:490] N_GEN 0529 КОМАНДА 00 000 1765 ЗП ’1765’ 0 СЛОВО
// [N2] L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// [konfus.be:454] ДОБАВИТЬ ТИП И АДРЕС
// [konfus.be:455] МОДИФИКАЦИЯ ПО БАТ+1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237750600001765
    emit_word(W_0468, f);
    // --- WORD 0469 @ 070725 ---
// [FROM-LST konfus.lst:491] N_GEN 0530 КОМАНДА 00 042 0033  СЧИ   М33
// [FROM-LST konfus.lst:492] N_GEN 0531 КОМАНДА 00 036 0042  СДА   64-30
// [konfus.be:456] АДРЕС
// [konfus.be:457] СОХРАНИТЬ М33
// [PROVENANCE] lst-code PROVED  OBJECT 0042003300360042
    emit_word(W_0469, f);
    // --- WORD 0470 @ 070726 ---
// [FROM-LST konfus.lst:493] N_GEN 0532 КОМАНДА 00 000 0000  ЗП    РК71+2
// [FROM-LST konfus.lst:494] N_GEN 0533 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// [konfus.be:458] СДВИГ НА 30
// [konfus.be:459] ВРЕМЕННО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100754300420016
    emit_word(W_0470, f);
    // --- WORD 0471 @ 070727 ---
// [FROM-LST konfus.lst:495] N_GEN 0534 КОМАНДА 00 036 0061  СДА   64-15
// [FROM-LST konfus.lst:496] N_GEN 0535 КОМАНДА 00 015 0000  ИЛИ   РК71+2
// [N2] R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// [konfus.be:460] СОХРАНИТЬ М16
// [konfus.be:461] СДВИГ НА 15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006101157543
    emit_word(W_0471, f);
    // --- WORD 0472 @ 070730 ---
// [FROM-LST konfus.lst:497] N_GEN 0536 КОМАНДА 00 000 0000  ЗП    РК71+2
// [FROM-LST konfus.lst:498] N_GEN 0537 КОМАНДА 00 042 0004  СЧИ   М4
// [N2] L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// [konfus.be:462] ОБЪЕДИНИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100754300420004
    emit_word(W_0472, f);
    // --- WORD 0473 @ 070731 ---
// [FROM-LST konfus.lst:499] N_GEN 0538 КОМАНДА 00 015 0000  ИЛИ   РК71+2
// [FROM-LST konfus.lst:500] N_GEN 0539 КОМАНДА 00 23 0000 МОД БАТ+1
// ***************** , ЗАПИСЬ
// [N2] L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// [N2] R: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// [konfus.be:464] СОХРАНИТЬ М4
// [konfus.be:465] ОБЪЕДИНИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115754302377506
    emit_word(W_0473, f);
    // --- WORD 0474 @ 070732 ---
// [FROM-LST konfus.lst:501] N_GEN 0540 КОМАНДА 00 000 1766 ЗП ’1766’ 1 СЛОВО
// М33,М16,М4 , 1-Е СЛОВО
// [FROM-LST konfus.lst:502] N_GEN 0541 КОМАНДА 00 010 0000  СЧ    ТИПОШ
// [N2] R: +ДИСКИ/ТИПОШ=073401 +extra 00000
// [konfus.be:466] ЗАПИСЬ
// [konfus.be:467] 1-Е СЛОВО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000176601103401
    emit_word(W_0474, f);
    // --- WORD 0475 @ 070733 ---
// [FROM-LST konfus.lst:503] N_GEN 0542 КОМАНДА 00 23 0000 МОД БАТ+1
// ***************** , ЗАПИСЬ
// [FROM-LST konfus.lst:504] N_GEN 0543 КОМАНДА 00 000 1767 ЗП ’1767’ 2 СЛОВО:
// ЗНЕВЫП , 2-Е СЛОВО
// [N2] L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// [konfus.be:468] ЗАГРУЗИТЬ ТИПОШ
// [konfus.be:469] ЗАПИСЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237750600001767
    emit_word(W_0475, f);
    // --- WORD 0476 @ 070734 ---
// [FROM-LST konfus.lst:505] N_GEN 0544 КОМАНДА 16 010 0000  СЧ    ЗАВ(М16)
// [FROM-LST konfus.lst:506] N_GEN 0545 КОМАНДА 00 23 0000 МОД БАТ+1
// ****************** , ЗАПИСЬ
// [N2] L: +ДИСКИ/ЗАВ=073370 +extra 00000
// [N2] R: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// [konfus.be:470] 2-Е СЛОВО
// [konfus.be:471] ЗАГРУЗИТЬ ЗАВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110337002377506
    emit_word(W_0476, f);
    // --- WORD 0477 @ 070735 ---
// [FROM-LST konfus.lst:507] N_GEN 0546 КОМАНДА 00 000 1770 ЗП ’1770’ 3 СЛОВО:
// ЗАВ , 3-Е СЛОВО
// [FROM-LST konfus.lst:508] N_GEN 0547 КОМАНДА 00 010 0000  СЧ    РС
// [N2] R: +ДИСКИ/РС=073361 +extra 00000
// [konfus.be:472] ЗАПИСЬ
// [konfus.be:473] 3-Е СЛОВО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000177001103361
    emit_word(W_0477, f);
    // --- WORD 0478 @ 070736 ---
// [FROM-LST konfus.lst:509] N_GEN 0548 КОМАНДА 00 23 0000 МОД БАТ+1
// ****************** , ЗАПИСЬ
// [FROM-LST konfus.lst:510] N_GEN 0549 КОМАНДА 00 000 1771  ЗП    ’1771’  3(4
// [N2] L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// [konfus.be:474] ЗАГРУЗИТЬ РС
// [konfus.be:475] ЗАПИСЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237750600001771
    emit_word(W_0478, f);
    // --- WORD 0479 @ 070737 ---
// [FROM-LST konfus.lst:511] N_GEN 0550 КОМАНДА 00 23  0000  МОД   ВЫХ4
// [FROM-LST konfus.lst:512] N_GEN 0551 КОМАНДА 00 30 00000  ПБ
// [N2] L: +МОТТ/ВЫХ4=077502 +extra 00000
// [konfus.be:476] 4-Е СЛОВО
// [konfus.be:477] ВОЗВРАТ ПО АДРЕСУ ВЫХ4
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237750203000000
    emit_word(W_0479, f);
    // --- WORD 0480 @ 070740 ---
// [konfus.be:480] ** НЕИСПОЛЬЗУЕМЫЕ ПРОЦЕДУРЫ
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 070741 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 070742 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 070743 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 070744 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 070745 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0485, f);
    // --- WORD 0486 @ 070746 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 070747 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 070750 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 070751 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 070752 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 070753 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 070754 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 070755 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 070756 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0494, f);
    // --- WORD 0495 @ 070757 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 070760 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 070761 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0497, f);
    // --- WORD 0498 @ 070762 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 070763 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 070764 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0500, f);
    // --- WORD 0501 @ 070765 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0501, f);
    // --- WORD 0502 @ 070766 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0502, f);
    // --- WORD 0503 @ 070767 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 070770 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 070771 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 070772 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0506, f);
    // --- WORD 0507 @ 070773 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0507, f);
    // --- WORD 0508 @ 070774 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 070775 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 070776 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 070777 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0511, f);
    // === SECTION: ДПРЕЗ7 ===
    // --- WORD 0512 @ 071000 ---
// [FROM-LST konfus.lst:517] N_GEN 0556 КОМАНДА 00 042 0016  ДПРЕЗ7 СЧИ   М16
// [FROM-LST konfus.lst:518] N_GEN 0557 КОМАНДА 00 011 0000  И     П17
// [N2] R: +ДИСП70/П17=000436 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600110436
    emit_word(W_0512, f);
    // --- WORD 0513 @ 071001 ---
// [FROM-LST konfus.lst:519] N_GEN 0558 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST konfus.lst:520] N_GEN 0559 КОМАНДА 16 26  0000  ПО    ВХЛАМ7(М16)
// [N2] R: +ХЛАМ/ВХЛАМ7=067603 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010272667603
    emit_word(W_0513, f);
    // === SECTION: ВХОДПР ===
    // --- WORD 0514 @ 071002 ---
// [FROM-LST konfus.lst:521] N_GEN 0560 КОМАНДА 00 010 0116 ВХОДПР СЧ Е37 ТРУБКА
// [FROM-LST konfus.lst:522] N_GEN 0561 КОМАНДА 00 30 0000 ПБ ТВ40 ВХОД В ДОПРЕЗ
// ЧЕРЕЗ НЕРЕЗИДЕНТ
// [N2] R: +ДИСП70/ТВ40=004442 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010011603004442
    emit_word(W_0514, f);
    // === SECTION: КНЦЭ7А ===
    // --- WORD 0515 @ 071003 ---
// [FROM-LST konfus.lst:523] N_GEN 0562 КОМАНДА 00 30 71010  КНЦЭ7А ПБ    КНЦЭ7
// [PROVENANCE] lst-code PROVED  OBJECT 0307101002200000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 071004 ---
// [FROM-LST konfus.lst:525] N_GEN 0563 КОМАНДА 00 30 71010  КНЦЭ7Б ПБ    КНЦЭ7
// [PROVENANCE] lst-code PROVED  OBJECT 0307101002200000
    emit_word(W_0516, f);
    // === SECTION: ОШИ7 ===
    // --- WORD 0517 @ 071005 ---
// [FROM-LST konfus.lst:528] N_GEN 0565 КОМАНДА 16 24 00044 ОШИ7 УИА 36(М16)
// [FROM-LST konfus.lst:529] N_GEN 0566 КОМАНДА 00 30 0000 ПБ ЗАПЭКС
// !ЗАПРЕЩЕННЫЙ ЭКСТРАКОД
// [N2] R: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240004403007102
    emit_word(W_0517, f);
    // === SECTION: ВХДПР7 ===
    // --- WORD 0518 @ 071006 ---
// [FROM-LST konfus.lst:531] N_GEN 0568 КОМАНДА 00 22 00000  ВХДПР7 МОДА
// [FROM-LST konfus.lst:532] N_GEN 0569 КОМАНДА 00 30 71002  ПБ    ВХОДПР
// [PROVENANCE] lst-code PROVED  OBJECT 0220000003071002
    emit_word(W_0518, f);
    // --- WORD 0519 @ 071007 ---
// [FROM-LST konfus.lst:536] N_GEN 0571 КОМАНДА 00 22 00000  МОДА
// [PROVENANCE] lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0519, f);
    // === SECTION: КНЦЭ7 ===
    // --- WORD 0520 @ 071010 ---
// [FROM-LST konfus.lst:539] N_GEN 0573 КОМАНДА 00 110 1021  КНЦЭ7  СЧ    ШККЗ7
// [FROM-LST konfus.lst:540] N_GEN 0574 КОМАНДА 00 26 71016  ПО    КНЦЭ7Г
// [PROVENANCE] lst-code PROVED  OBJECT 0110102102671016
    emit_word(W_0520, f);
    // --- WORD 0521 @ 071011 ---
// [FROM-LST konfus.lst:541] N_GEN 0575 КОМАНДА 00 23  0000  МОД   НЗАД
// [FROM-LST konfus.lst:542] N_GEN 0576 КОМАНДА 00 011 0102  И     Е48-1
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230222200110102
    emit_word(W_0521, f);
    // --- WORD 0522 @ 071012 ---
// [FROM-LST konfus.lst:543] N_GEN 0577 КОМАНДА 00 27 71015  ПЕ    ЗПНЕИЗ
// [FROM-LST konfus.lst:544] N_GEN 0578 КОМАНДА 00 010 0000  СЧ    ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0277101500100474
    emit_word(W_0522, f);
    // --- WORD 0523 @ 071013 ---
// [FROM-LST konfus.lst:545] N_GEN 0579 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST konfus.lst:546] N_GEN 0580 КОМАНДА 16 24 00044  УИА   36(М16)
// [PROVENANCE] lst-code PROVED  OBJECT 0011010372400044
    emit_word(W_0523, f);
    // --- WORD 0524 @ 071014 ---
// [FROM-LST konfus.lst:547] N_GEN 0581 КОМАНДА 00 27 0000 ПЕ ЗАПЭКС
// !ЗАПРЕЩЕННЫЙ ЭКСТРАКОД
// [N2] L: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270710202200000
    emit_word(W_0524, f);
    // === SECTION: ЗПНЕИЗ ===
    // --- WORD 0525 @ 071015 ---
// [FROM-LST konfus.lst:549] N_GEN 0582 КОМАНДА 00 000 0000 ЗПНЕИЗ ЗП , ТУТ ЯВНО
// ЧТО-ТО БЫЛО
// [FROM-LST konfus.lst:550] N_GEN 0583 КОМАНДА 00 000 0000  ЗП
// [konfus.be:509] тут явно что-то было
// [PROVENANCE] lst-code PROVED  OBJECT 0000000000000000
    emit_word(W_0525, f);
    // === SECTION: КНЦЭ7Г ===
    // --- WORD 0526 @ 071016 ---
// [FROM-LST konfus.lst:551] N_GEN 0584 КОМАНДА 00 23  0000  КНЦЭ7Г МОД   НЗАД
// [FROM-LST konfus.lst:552] N_GEN 0585 КОМАНДА 00 010 0102  СЧ    Е48-1
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230222200100102
    emit_word(W_0526, f);
    // --- WORD 0527 @ 071017 ---
// [FROM-LST konfus.lst:553] N_GEN 0586 КОМАНДА 00 100 1021  ЗП    ШККЗ7
// [FROM-LST konfus.lst:554] N_GEN 0587 КОМАНДА 00 010 0140 СЧ Е19 ВЫДАЧА НА
// ЕС-7920
// [PROVENANCE] lst-code PROVED  OBJECT 0100102100100140
    emit_word(W_0527, f);
    // --- WORD 0528 @ 071020 ---
// [FROM-LST konfus.lst:555] N_GEN 0588 КОМАНДА 00 30  0000  ПБ    ТВ40
// [N2] L: +ДИСП70/ТВ40=004442 +extra 00000
// [konfus.be:517] **** БЛОК КЗ  *****
// [konfus.be:518] ЗАПИСЬ В ШКАЛЫ СОСТ. ДКС ПРИ АВОСТЕ
// [konfus.be:520] КЗК71 – ХОЛОДНЫЙ СТАРТ ДКС ПРИ ЗАВЕРШЕНИИ ЗАДАЧИ.
// [konfus.be:521] ВЫЗЫВАЕТСЯ ИЗ КЗ (ПВ КЗК71(М1)) ДЛЯ СБРОСА ШКАЛ,
// [konfus.be:522] СВЯЗАННЫХ С ТЕРМИНАЛАМИ ДКС. М1 – АДРЕС ВОЗВРАТА.
// [konfus.be:523] ЕСЛИ ОБОРУДОВАНИЕ ДКС НЕ ОТВЕЧАЕТ, ФИКСИРУЕТСЯ
// [konfus.be:524] АВАРИЙНЫЙ ОСТАНОВ (Э50 133 С МАСДКС).
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300444202200000
    emit_word(W_0528, f);
    // === SECTION: ШККЗ7 ===
    // --- WORD 0529 @ 071021 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0529, f);
    // === SECTION: КЗК71 ===
    // --- WORD 0530 @ 071022 ---
// [FROM-LST konfus.lst:568] N_GEN 0600 КОМАНДА 00 010 0000  КЗК71  СЧ    ШККЗ
// [FROM-LST konfus.lst:569] N_GEN 0601 КОМАНДА 00 011 0000  И     ШЗАНЛ7
// [N2] L: +ДИСП70/ШККЗ=002340 +extra 00000
// [N2] R: +МОТТ/ШЗАНЛ7=077622 +extra 10000
// [konfus.be:527] загрузить маску из КЗ (биты задач)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010234001117622
    emit_word(W_0530, f);
    // --- WORD 0531 @ 071023 ---
// [FROM-LST konfus.lst:570] N_GEN 0602 КОМАНДА 00 26 71025  ПО    КЗК7А
// [FROM-LST konfus.lst:571] N_GEN 0603 КОМАНДА 00 042 0000  СЧИ
// [konfus.be:528] чьи листы заняты ДКС
// [konfus.be:529] если таких нет – к кзк7а
// [PROVENANCE] lst-code PROVED  OBJECT 0267102500420000
    emit_word(W_0531, f);
    // --- WORD 0532 @ 071024 ---
// [FROM-LST konfus.lst:572] N_GEN 0604 КОМАНДА 00 000 0000 ЗП ШЗАНЛ7+1,
// ОБНУЛИТЬ ВТОРОЕ СЛОВО ШКАЛЫ (ЛИСТЫ)
// [FROM-LST konfus.lst:573] N_GEN 0605 КОМАНДА 00 000 0000  ЗП    ШЗАНЛ7
// [N2] L: +МОТТ/ШЗАНЛ7=077622 +literal 00001 +extra 00000
// [N2] R: +МОТТ/ШЗАНЛ7=077622 +extra 00000
// [konfus.be:530] очистить сумматор
// [konfus.be:531] обнулить второе слово шкалы (листы)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100762301007622
    emit_word(W_0532, f);
    // === SECTION: КЗК7А ===
    // --- WORD 0533 @ 071025 ---
// [FROM-LST konfus.lst:574] N_GEN 0606 КОМАНДА 00 010 0000  КЗК7А  СЧ    ШККЗ
// [FROM-LST konfus.lst:575] N_GEN 0607 КОМАНДА 00 111 1021  И     ШККЗ7
// [N2] L: +ДИСП70/ШККЗ=002340 +extra 00000
// [konfus.be:532] обнулить первое (задачи)
// [konfus.be:533] маска задач из КЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010234001111021
    emit_word(W_0533, f);
    // --- WORD 0534 @ 071026 ---
// [FROM-LST konfus.lst:576] N_GEN 0608 КОМАНДА 00 112 1021 НТЖ ШККЗ7 , СБРОСИТЬ
// БИТЫ, СООТВЕТСТВУЮЩИЕ ЗАДАЧАМ
// [FROM-LST konfus.lst:577] N_GEN 0609 КОМАНДА 00 100 1021 ЗП ШККЗ7 , ОБНОВИТЬ
// ШКАЛУ КОНТРОЛЯ
// [konfus.be:534] проверить шкалу контроля ДКС
// [konfus.be:535] соответствующие задачам
// [PROVENANCE] lst-code PROVED  OBJECT 0112102101001021
    emit_word(W_0534, f);
    // --- WORD 0535 @ 071027 ---
// [FROM-LST konfus.lst:578] N_GEN 0610 КОМАНДА 00 010 0000 СЧ ШККЗ , МАСКА
// ЗАДАЧ
// [FROM-LST konfus.lst:579] N_GEN 0611 КОМАНДА 00 111 1664 И ШСОСТ7 , ПРОВЕРИТЬ
// ШКАЛУ СОСТОЯНИЯ ДКС
// [N2] L: +ДИСП70/ШККЗ=002340 +extra 00000
// [konfus.be:536] обновить шкалу контроля
// [konfus.be:537] маска задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010234001111664
    emit_word(W_0535, f);
    // --- WORD 0536 @ 071030 ---
// [FROM-LST konfus.lst:580] N_GEN 0612 КОМАНДА 00 112 1664 НТЖ ШСОСТ7 ,
// СБРОСИТЬ БИТЫ ЗАДАЧ
// [FROM-LST konfus.lst:581] N_GEN 0613 КОМАНДА 00 100 1664 ЗП ШСОСТ7 , ОБНОВИТЬ
// ШКАЛУ СОСТОЯНИЯ
// [konfus.be:538] проверить шкалу состояния ДКС
// [konfus.be:539] сбросить биты задач
// [PROVENANCE] lst-code PROVED  OBJECT 0112166401001664
    emit_word(W_0536, f);
    // --- WORD 0537 @ 071031 ---
// [FROM-LST konfus.lst:582] N_GEN 0614 КОМАНДА 00 010 0000 СЧ ШККЗ , МАСКА
// ЗАДАЧ
// [FROM-LST konfus.lst:583] N_GEN 0615 КОМАНДА 00 011 0000 И ШЗАГС7+1,
// ПРОВЕРИТЬ ЗАДЕРЖКУ ОТВЕТА ОТ ДКС
// [N2] L: +ДИСП70/ШККЗ=002340 +extra 00000
// [N2] R: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 10000
// [konfus.be:540] обновить шкалу состояния
// [konfus.be:541] маска задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010234000117022
    emit_word(W_0537, f);
    // --- WORD 0538 @ 071032 ---
// [FROM-LST konfus.lst:585] N_GEN 0617 КОМАНДА 01 26 00000 ПО (М1) !ВОЗВРАТ В
// КЗ , ВС ЧИСТО
// [FROM-LST konfus.lst:590] N_GEN 0622 КОМАНДА 00 012 0000 НТЖ ШЗАГС7+1 ,
// СБРОСИТЬ БИТЫ В ШКАЛЕ ЗАДЕРЖКИ
// [N2] R: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 20000
// [konfus.be:542] проверить задержку ответа от ДКС
// [konfus.be:543] если флаг БПМ1=1 – обход
// [konfus.be:544] всё чисто
// [konfus.be:546] точка входа при БПМ1=1
// [konfus.be:547] если битов нет – к обход
// [konfus.be:549] ЗДЕСЬ – ПРИЗНАК, ЧТО ДКС НЕ ОТВЕЧАЕТ
// [konfus.be:550] ИЛИ НЕ ИСПРАВЕН. ОЧИСТИТЬ ОШИБКИ И ЗАВЕРШИТЬ.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0660000000127022
    emit_word(W_0538, f);
    // --- WORD 0539 @ 071033 ---
// [FROM-LST konfus.lst:591] N_GEN 0623 КОМАНДА 00 000 0000 ЗП ШЗАГС7+1 ОБНУЛИТЬ
// [FROM-LST konfus.lst:592] N_GEN 0624 КОМАНДА 00 111 1556  И     ШКОШИБ
// [N2] L: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
// [konfus.be:551] сбросить биты в шкале задержки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000702201111556
    emit_word(W_0539, f);
    // --- WORD 0540 @ 071034 ---
// [FROM-LST konfus.lst:593] N_GEN 0625 КОМАНДА 00 100 1556  ЗП    ШКОШИБ
// [FROM-LST konfus.lst:594] N_GEN 0626 КОМАНДА 00 010 0000 СЧ ШЗАГС7+1 , ЕЩ РАЗ
// [N2] R: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
// [konfus.be:553] выделить ошибки
// [konfus.be:554] обнулить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100155600107022
    emit_word(W_0540, f);
    // --- WORD 0541 @ 071035 ---
// [FROM-LST konfus.lst:595] N_GEN 0627 КОМАНДА 00 111 1557 И ШКОШИБ+1 , ВТОРОЕ
// СЛОВО ОШИБОК
// [FROM-LST konfus.lst:596] N_GEN 0628 КОМАНДА 00 100 1557 ЗП ШКОШИБ+1 ,
// ОБНУЛИТЬ
// [konfus.be:555] ещё раз
// [konfus.be:556] второе слово ошибок
// [PROVENANCE] lst-code PROVED  OBJECT 0111155701001557
    emit_word(W_0541, f);
    // --- WORD 0542 @ 071036 ---
// [FROM-LST konfus.lst:597] N_GEN 0629 КОМАНДА 16 24 77771  УИА   -7(М16)
// [konfus.be:557] обнулить
// [konfus.be:558] цикл по 8 ячейкам контроля
// [PROVENANCE] lst-code PROVED  OBJECT 7247777102200000
    emit_word(W_0542, f);
    // === SECTION: КЗЭ133 ===
    // --- WORD 0543 @ 071037 ---
// [FROM-LST konfus.lst:601] N_GEN 0630 КОМАНДА 00 010 0000  КЗЭ133 СЧ    ШККЗ
// [FROM-LST konfus.lst:602] N_GEN 0631 КОМАНДА 16 111 1577 И ЯЧКЗ(М16),
// ПРОВЕРИТЬ ЯЧЕЙКУ КОНТРОЛЯ ДКС
// [N2] L: +ДИСП70/ШККЗ=002340 +extra 00000
// [konfus.be:559] маска задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010234071111577
    emit_word(W_0543, f);
    // --- WORD 0544 @ 071040 ---
// [FROM-LST konfus.lst:603] N_GEN 0632 КОМАНДА 16 112 1577 НТЖ ЯЧКЗ(М16),
// СБРОСИТЬ БИТЫ
// [FROM-LST konfus.lst:604] N_GEN 0633 КОМАНДА 16 100 1577 ЗП ЯЧКЗ(М16)
// ОБНУЛИТЬ
// [konfus.be:560] проверить ячейку контроля ДКС
// [konfus.be:561] сбросить биты
// [PROVENANCE] lst-code PROVED  OBJECT 7112157771001577
    emit_word(W_0544, f);
    // --- WORD 0545 @ 071041 ---
// [FROM-LST konfus.lst:605] N_GEN 0634 КОМАНДА 16 37 71037 ЦИКЛ КЗЭ133(М16) ,
// ПОВТОРИТЬ ДЛЯ ВСЕХ 8
// [FROM-LST konfus.lst:606] N_GEN 0635 КОМАНДА 00 010 0000  СЧ    ШКАЭКО
// [N2] R: +ВЗУ/ШКАЭКО=007044 +extra 00000
// [konfus.be:563] повторить для всех 8
// [PROVENANCE] lst-reloc TESTED  OBJECT 7377103700107044
    emit_word(W_0545, f);
    // --- WORD 0546 @ 071042 ---
// [FROM-LST konfus.lst:607] N_GEN 0636 КОМАНДА 00 011 0000  И     ШККЗ
// [FROM-LST konfus.lst:609] N_GEN 0638 КОМАНДА 01 26 00000 ПО (М1) !ВОЗВРАТ В
// КЗ , ВС ОБНУЛЕНО
// [N2] L: +ДИСП70/ШККЗ=002340 +extra 10000
// [konfus.be:564] шкала экстракода обмена
// [konfus.be:565] пересечение с маской задач
// [konfus.be:566] если БПМ1=1 – к .ПРОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011234006600000
    emit_word(W_0546, f);
    // === SECTION: .НЕПРО ===
    // --- WORD 0547 @ 071043 ---
// [FROM-LST konfus.lst:610] N_GEN 0639 КОМАНДА 00 110 1270  СЧ    МАСДКС !
// [FROM-LST konfus.lst:613] N_GEN 0642 КОМАНДА 00 050 0133 Э50 ’133’ АВАРИЙНЫЙ
// ОСТАНОВ! , ВЫЗВАТЬ Э50 133
// [konfus.be:567] всё обнулено
// [konfus.be:568] иначе – загрузить маску ДКС
// [konfus.be:572] сч масобщ
// [konfus.be:573] всё равно МАСДКС (7705…)
// [PROVENANCE] lst-code PROVED  OBJECT 0110127000500133
    emit_word(W_0547, f);
    // --- WORD 0548 @ 071044 ---
// [FROM-LST konfus.lst:615] N_GEN 0644 КОМАНДА 01 30 00000  ПБ    (М1)
// [konfus.be:575] вызвать Э50 133
// [konfus.be:576] (маска МАСДКС = запрет ветвления)
// [konfus.be:577] возврат (не достигается)
// [konfus.be:579] Маска 7705 0000 0000 0000 (МАСДКС) означает «запрет
// [konfus.be:580] ветвления» – она переводит ДКС в состояние, при котором
// прерывания от
// [konfus.be:581] КАДОПАМ не обрабатываются, а сам экстракод ожидает
// подтверждения от
// [konfus.be:582] оборудования. Если модуль СВЯЗЬ7 не загружен или не
// инициализирован
// [konfus.be:583] (не выполнена нстдкс), то команды КК 26 внутри Э50133 не
// могут быть
// [konfus.be:584] исполнены: адреса буферов и векторы прерываний не настроены,
// КРК не
// [konfus.be:585] сконфигурирован. Процессор выполняет привилегированную
// команду
// [konfus.be:586] обращения к КАДОПАМ (УВВ/РЕГ), которая либо вызывает
// аппаратный сбой
// [konfus.be:587] из‑за отсутствия готовности устройства, либо передаёт
// управление в
// [konfus.be:588] несуществующий код. В результате происходит аварийный останов
// (авост)
// [konfus.be:589] БЭСМ‑6.**
// [konfus.be:591] * БЛОК "ПЕЧАТЬ"
// [konfus.be:592] ДЛЯ РАБОТЫ УДАЛЕННОГО АЦПУ DW-21
// [konfus.be:594] ПРОВЕРКА СОСТ. АЦПУ
// [PROVENANCE] lst-code PROVED  OBJECT 0700000002200000
    emit_word(W_0548, f);
    // === SECTION: НАЧDW ===
    // --- WORD 0549 @ 071045 ---
// [FROM-LST konfus.lst:634] N_GEN 0662 КОМАНДА 00 010 0000 НАЧDW СЧ П30 !ИЗ
// ПЕЧАТЬ
// [FROM-LST konfus.lst:635] N_GEN 0663 КОМАНДА 00 100 1102  ЗП    ШDW21
// [N2] L: +ДИСП70/П30=000526 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010052601001102
    emit_word(W_0549, f);
    // --- WORD 0550 @ 071046 ---
// [FROM-LST konfus.lst:636] N_GEN 0664 КОМАНДА 00 100 1103  ЗП    РDW21
// [FROM-LST konfus.lst:637] N_GEN 0665 КОМАНДА 00 010 0000  СЧ    П140
// [N2] R: +ДИСП70/П140=000544 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100110300100544
    emit_word(W_0550, f);
    // --- WORD 0551 @ 071047 ---
// [FROM-LST konfus.lst:638] N_GEN 0666 КОМАНДА 00 100 1104  ЗП    ШDW21А
// [FROM-LST konfus.lst:639] N_GEN 0667 КОМАНДА 00 100 1105  ЗП    РDW21А
// [PROVENANCE] lst-code PROVED  OBJECT 0100110401001105
    emit_word(W_0551, f);
    // --- WORD 0552 @ 071050 ---
// [FROM-LST konfus.lst:640] N_GEN 0668 КОМАНДА 00 010 0000 СЧ ГОД ДЛЯ БЭСМ-6/1
// И/ИЛИ 2 НИТИ
// [FROM-LST konfus.lst:641] N_GEN 0669 КОМАНДА 00 011 0000  И     П3
// [N2] L: +ДИСП70/ГОД=000221 +extra 00000
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010022100110513
    emit_word(W_0552, f);
    // --- WORD 0553 @ 071051 ---
// [FROM-LST konfus.lst:642] N_GEN 0670 КОМАНДА 00 012 0000  НТЖ   П3
// [FROM-LST konfus.lst:645] N_GEN 0673 КОМАНДА 15 26 00000 ПО (М15) ХС: УХОДИМ
// В ПЕЧАТЬ И НЕ ВОЗВР.
// [N2] L: +ДИСП70/П3=000513 +extra 20000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051366600000
    emit_word(W_0553, f);
    // === SECTION: .АЦ128 ===
    // --- WORD 0554 @ 071052 ---
// [FROM-LST konfus.lst:648] N_GEN 0676 КОМАНДА 00 033 4031  УВВ   ’4031’
// [FROM-LST konfus.lst:649] N_GEN 0677 КОМАНДА 00 100 1106 ЗП ШDW21Б DW-21
// ГОТОВ
// [PROVENANCE] lst-code PROVED  OBJECT 0033403101001106
    emit_word(W_0554, f);
    // --- WORD 0555 @ 071053 ---
// [FROM-LST konfus.lst:650] N_GEN 0678 КОМАНДА 00 111 1107 И Е17DW DW-21 -
// АЦПУ-0
// [FROM-LST konfus.lst:651] N_GEN 0679 КОМАНДА 00 26 71055  ПО    DW21А
// [PROVENANCE] lst-code PROVED  OBJECT 0111110702671055
    emit_word(W_0555, f);
    // --- WORD 0556 @ 071054 ---
// [FROM-LST konfus.lst:652] N_GEN 0680 КОМАНДА 00 110 1100  СЧ    П116
// [FROM-LST konfus.lst:653] N_GEN 0681 КОМАНДА 00 100 1104  ЗП    ШDW21А
// [PROVENANCE] lst-code PROVED  OBJECT 0110110001001104
    emit_word(W_0556, f);
    // === SECTION: DW21А ===
    // --- WORD 0557 @ 071055 ---
// [FROM-LST konfus.lst:654] N_GEN 0682 КОМАНДА 00 110 1106 DW21А СЧ ШDW21Б ДЛЯ
// DW-21 ЗАПИСЬ ЯЧЕЙКИ ОБЯЗАТЕЛЬНА
// [FROM-LST konfus.lst:655] N_GEN 0683 КОМАНДА 00 111 1110 И Е18DW DW-21 -
// АЦПУ-1
// [PROVENANCE] lst-code PROVED  OBJECT 0110110601111110
    emit_word(W_0557, f);
    // --- WORD 0558 @ 071056 ---
// [FROM-LST konfus.lst:656] N_GEN 0684 КОМАНДА 15 26 00000  ПО    (М15)
// [FROM-LST konfus.lst:657] N_GEN 0685 КОМАНДА 00 110 1101  СЧ    П124
// [PROVENANCE] lst-code PROVED  OBJECT 6660000001101101
    emit_word(W_0558, f);
    // --- WORD 0559 @ 071057 ---
// [FROM-LST konfus.lst:658] N_GEN 0686 КОМАНДА 00 100 1105  ЗП    РDW21А
// [FROM-LST konfus.lst:659] N_GEN 0687 КОМАНДА 15 30 00000 ПБ (М15) УХОД В
// ПЕЧАТЬ.НАЧАЛО
// [PROVENANCE] lst-code PROVED  OBJECT 0100110567000000
    emit_word(W_0559, f);
    // === SECTION: АВDW21 ===
    // --- WORD 0560 @ 071060 ---
// [FROM-LST konfus.lst:663] N_GEN 0691 КОМАНДА 07 010 0000 АВDW21 СЧ
// РЕЖDW1-ПЕЧАТЬ(М7)
// [FROM-LST konfus.lst:666] N_GEN 0692 КОМАНДА 07 000 0000 ЗП РЕЖDW2-ПЕЧАТЬ(М7)
// [N2] L: +ПЕЧАТЬ/РЕЖDW1=010033 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
// [N2] R: +ПЕЧАТЬ/РЕЖDW2=011130 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
// [konfus.be:625] ** АВОСТ АЦПУ DW-21
// [PROVENANCE] lst-reloc TESTED  OBJECT 3410003334001130
    emit_word(W_0560, f);
    // --- WORD 0561 @ 071061 ---
// [FROM-LST konfus.lst:667] N_GEN 0693 КОМАНДА 07 22 0000 МОДА
// ВЫДОПТ-ПЕЧАТЬ(М7)
// [FROM-LST konfus.lst:668] N_GEN 0694 КОМАНДА 06 35 00000  ПИНО  (М6)
// [N2] L: +ПЕЧАТЬ/ВЫДОПТ=010435 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 3620043533500000
    emit_word(W_0561, f);
    // --- WORD 0562 @ 071062 ---
// [FROM-LST konfus.lst:669] N_GEN 0695 КОМАНДА 00 110 1106  СЧ    ШDW21Б
// [FROM-LST konfus.lst:670] N_GEN 0696 КОМАНДА 06 111 1107 И Е17DW(М6) АВАРИЯ
// АЦПУ-0
// [PROVENANCE] lst-code PROVED  OBJECT 0110110631111107
    emit_word(W_0562, f);
    // --- WORD 0563 @ 071063 ---
// [FROM-LST konfus.lst:671] N_GEN 0697 КОМАНДА 07 26 0000 ПО ВЫДОПТ-ПЕЧАТЬ(М7)
// [FROM-LST konfus.lst:672] N_GEN 0698 КОМАНДА 00 110 1066  СЧ    ТDW21
// [N2] L: +ПЕЧАТЬ/ВЫДОПТ=010435 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 3660043501101066
    emit_word(W_0563, f);
    // --- WORD 0564 @ 071064 ---
// [FROM-LST konfus.lst:673] N_GEN 0699 КОМАНДА 07 000 0000 ЗП РЕЖDW1-ПЕЧАТЬ(М7)
// [FROM-LST konfus.lst:674] N_GEN 0700 КОМАНДА 07 000 0000 ЗП РЕЖDW2-ПЕЧАТЬ(М7)
// [N2] L: +ПЕЧАТЬ/РЕЖDW1=010033 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
// [N2] R: +ПЕЧАТЬ/РЕЖDW2=011130 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 3400003334001130
    emit_word(W_0564, f);
    // --- WORD 0565 @ 071065 ---
// [FROM-LST konfus.lst:675] N_GEN 0701 КОМАНДА 07 30 0000 ПБ ВЫДОПТ-ПЕЧАТЬ(М7)
// !В ПЕЧАТЬ
// [N2] L: +ПЕЧАТЬ/ВЫДОПТ=010435 -ПЕЧАТЬ/ПЕЧАТЬ=010000 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 3700043502200000
    emit_word(W_0565, f);
    // === SECTION: ТDW21 ===
    // --- WORD 0566 @ 071066 ---
// [FROM-LST konfus.lst:677] N_GEN 0702 КОМАНДА 1764541300 400421 ТDW21 КОНД
// П’DW-21↑’
// [PROVENANCE] lst-data PROVED  OBJECT 1764541300400421
    emit_word(W_0566, f);
    // === SECTION: ПРКОД7 ===
    // --- WORD 0567 @ 071067 ---
// [FROM-LST konfus.lst:682] N_GEN 0707 КОМАНДА 10 010 0000 ПРКОД7 СЧ
// СИМВDW-ПЕЧАТЬ(М10). ИЗ ПЕЧАТЬ
// [FROM-LST konfus.lst:683] N_GEN 0708 КОМАНДА 00 105 1100  ВЧ    П116
// [N2] L: NO OWNER for СИМВDW
// [konfus.be:640] ** ДОП. ПРОЦЕДУРА ПЕРЕКОД. СИМВ.
// [konfus.be:641] **   ДЛЯ ВЫД. В АЦПУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4010004601051100
    emit_word(W_0567, f);
    // --- WORD 0568 @ 071070 ---
// [FROM-LST konfus.lst:684] N_GEN 0709 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST konfus.lst:685] N_GEN 0710 КОМАНДА 00 27 71076  ПЕ    ПРКД7А
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602771076
    emit_word(W_0568, f);
    // --- WORD 0569 @ 071071 ---
// [FROM-LST konfus.lst:686] N_GEN 0711 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST konfus.lst:687] N_GEN 0712 КОМАНДА 00 100 1077  ЗП    РПРКОД
// [PROVENANCE] lst-code PROVED  OBJECT 0036010201001077
    emit_word(W_0569, f);
    // --- WORD 0570 @ 071072 ---
// [FROM-LST konfus.lst:688] N_GEN 0713 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST konfus.lst:689] N_GEN 0714 КОМАНДА 00 011 0000  И     П3
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600110513
    emit_word(W_0570, f);
    // --- WORD 0571 @ 071073 ---
// [FROM-LST konfus.lst:690] N_GEN 0715 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST konfus.lst:691] N_GEN 0716 КОМАНДА 00 23 71077  МОД   РПРКОД
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602371077
    emit_word(W_0571, f);
    // --- WORD 0572 @ 071074 ---
// [FROM-LST konfus.lst:692] N_GEN 0717 КОМАНДА 00 110 1111  СЧ    ТАБЛИЦ
// [FROM-LST konfus.lst:693] N_GEN 0718 КОМАНДА 16 026 0000  СД    КСД1(М16)
// [N2] R: +ДИСП70/КСД1=000100 +extra 60000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110111170260100
    emit_word(W_0572, f);
    // --- WORD 0573 @ 071075 ---
// [FROM-LST konfus.lst:694] N_GEN 0719 КОМАНДА 00 011 0000  И     П7777
// [FROM-LST konfus.lst:695] N_GEN 0720 КОМАНДА 10 000 0000 ЗП
// СИМВDW-ПЕЧАТЬ(М10)
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [N2] R: NO OWNER for СИМВDW
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023040000046
    emit_word(W_0573, f);
    // === SECTION: ПРКД7А ===
    // --- WORD 0574 @ 071076 ---
// [FROM-LST konfus.lst:696] N_GEN 0721 КОМАНДА 10 010 0000 ПРКД7А СЧ
// СИМВDW-ПЕЧАТЬ(М10)
// [FROM-LST konfus.lst:697] N_GEN 0722 КОМАНДА 17 30 00000 ПБ (М17) !УХОД НА
// ПЕЧАТЬ.НОЛЬ
// [N2] L: NO OWNER for СИМВDW
// [PROVENANCE] lst-reloc TESTED  OBJECT 4010004677000000
    emit_word(W_0574, f);
    // === SECTION: РПРКОД ===
    // --- WORD 0575 @ 071077 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0575, f);
    // === SECTION: П116 ===
    // --- WORD 0576 @ 071100 ---
// [FROM-LST konfus.lst:699] N_GEN 0724 КОМАНДА 0000000000 000116 П116 КОНД
// В’116’ 78
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000116
    emit_word(W_0576, f);
    // === SECTION: П124 ===
    // --- WORD 0577 @ 071101 ---
// [FROM-LST konfus.lst:700] N_GEN 0725 КОМАНДА 0000000000 000124 П124 КОНД
// В’124’ 84
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000124
    emit_word(W_0577, f);
    // === SECTION: ШDW21 ===
    // --- WORD 0578 @ 071102 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0578, f);
    // === SECTION: РDW21 ===
    // --- WORD 0579 @ 071103 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0579, f);
    // === SECTION: ШDW21А ===
    // --- WORD 0580 @ 071104 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0580, f);
    // === SECTION: РDW21А ===
    // --- WORD 0581 @ 071105 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0581, f);
    // === SECTION: ШDW21Б ===
    // --- WORD 0582 @ 071106 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0582, f);
    // === SECTION: Е17DW ===
    // --- WORD 0583 @ 071107 ---
// [FROM-LST konfus.lst:706] N_GEN 0731 КОМАНДА 0000000000 200000 Е17DW КОНД
// М15В’2’ ДЛЯ АЦПУ-1
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000200000
    emit_word(W_0583, f);
    // === SECTION: Е18DW ===
    // --- WORD 0584 @ 071110 ---
// [FROM-LST konfus.lst:707] N_GEN 0732 КОМАНДА 0000000000 400000 Е18DW КОНД
// М15В’4’ ДЛЯ АЦПУ-0
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000400000
    emit_word(W_0584, f);
    // === SECTION: ТАБЛИЦ ===
    // --- WORD 0585 @ 071111 ---
// [FROM-LST konfus.lst:711] N_GEN 0736 КОМАНДА 0035003601 120053 ТАБЛИЦ КОНД
// В’0035003601120053’
// [konfus.be:670] ** ТАБЛИЦА ПЕРЕКОДИРОВКИ СИМВОЛОВ
// [konfus.be:671] ДЛЯ АЦПУ DW-21
// [PROVENANCE] lst-data PROVED  OBJECT 0035003601120053
    emit_word(W_0585, f);
    // --- WORD 0586 @ 071112 ---
// [FROM-LST konfus.lst:712] N_GEN 0737 КОМАНДА 0017011500 130025 КОНД
// В’0017011500130025’
// [PROVENANCE] lst-data PROVED  OBJECT 0017011500130025
    emit_word(W_0586, f);
    // --- WORD 0587 @ 071113 ---
// [FROM-LST konfus.lst:713] N_GEN 0738 КОМАНДА 0014002600 370013 КОНД
// В’0014002600370013’
// [PROVENANCE] lst-data PROVED  OBJECT 0014002600370013
    emit_word(W_0587, f);
    // --- WORD 0588 @ 071114 ---
// [FROM-LST konfus.lst:714] N_GEN 0739 КОМАНДА 0013002100 320033 КОНД
// В’0013002100320033’
// [PROVENANCE] lst-data PROVED  OBJECT 0013002100320033
    emit_word(W_0588, f);
    // --- WORD 0589 @ 071115 ---
// [FROM-LST konfus.lst:715] N_GEN 0740 КОМАНДА 0016001600 170017 КОНД
// В’0016001600170017’
// [PROVENANCE] lst-data PROVED  OBJECT 0016001600170017
    emit_word(W_0589, f);
    // --- WORD 0590 @ 071116 ---
// [FROM-LST konfus.lst:716] N_GEN 0741 КОМАНДА 1742306310 222504 КОНД
// В’1742306310222504’
// [PROVENANCE] lst-data PROVED  OBJECT 1742306310222504
    emit_word(W_0590, f);
    // --- WORD 0591 @ 071117 ---
// [FROM-LST konfus.lst:717] N_GEN 0742 КОМАНДА 0142344307 004105 КОНД
// В’0142344307004105’
// [PROVENANCE] lst-data PROVED  OBJECT 0142344307004105
    emit_word(W_0591, f);
    // --- WORD 0592 @ 071120 ---
// [FROM-LST konfus.lst:718] N_GEN 0743 КОМАНДА 0242447110 401506 КОНД
// В’0242447110401506’
// [PROVENANCE] lst-data PROVED  OBJECT 0242447110401506
    emit_word(W_0592, f);
    // --- WORD 0593 @ 071121 ---
// [FROM-LST konfus.lst:719] N_GEN 0744 КОМАНДА 0302650010 005107 КОНД
// В’0302650010005107’
// [PROVENANCE] lst-data PROVED  OBJECT 0302650010005107
    emit_word(W_0593, f);
    // --- WORD 0594 @ 071122 ---
// [FROM-LST konfus.lst:720] N_GEN 0745 КОМАНДА 0322743707 404510 КОНД
// В’0322743707404510’
// [PROVENANCE] lst-data PROVED  OBJECT 0322743707404510
    emit_word(W_0594, f);
    // --- WORD 0595 @ 071123 ---
// [FROM-LST konfus.lst:721] N_GEN 0746 КОМАНДА 0623047511 214511 КОНД
// В’0623047511214511’
// [PROVENANCE] lst-data PROVED  OBJECT 0623047511214511
    emit_word(W_0595, f);
    // --- WORD 0596 @ 071124 ---
// [FROM-LST konfus.lst:722] N_GEN 0747 КОМАНДА 0403203520 205512 КОНД
// В’0403203520205512’
// [PROVENANCE] lst-data PROVED  OBJECT 0403203520205512
    emit_word(W_0596, f);
    // --- WORD 0597 @ 071125 ---
// [FROM-LST konfus.lst:723] N_GEN 0748 КОМАНДА 2463252223 400113 КОНД
// В’2463252223400113’
// [PROVENANCE] lst-data PROVED  OBJECT 2463252223400113
    emit_word(W_0597, f);
    // --- WORD 0598 @ 071126 ---
// [FROM-LST konfus.lst:724] N_GEN 0749 КОМАНДА 0503411712 403514 КОНД
// В’0503411712403514’
// [PROVENANCE] lst-data PROVED  OBJECT 0503411712403514
    emit_word(W_0598, f);
    // --- WORD 0599 @ 071127 ---
// [FROM-LST konfus.lst:725] N_GEN 0750 КОМАНДА 0323512112 604515 КОНД
// В’0323512112604515’
// [PROVENANCE] lst-data PROVED  OBJECT 0323512112604515
    emit_word(W_0599, f);
    // --- WORD 0600 @ 071130 ---
// [FROM-LST konfus.lst:726] N_GEN 0751 КОМАНДА 0423550313 414004 КОНД
// В’0423550313414004’
// [PROVENANCE] lst-data PROVED  OBJECT 0423550313414004
    emit_word(W_0600, f);
    // --- WORD 0601 @ 071131 ---
// [FROM-LST konfus.lst:727] N_GEN 0752 КОМАНДА 0123610213 014015 КОНД
// В’0123610213014015’
// [PROVENANCE] lst-data PROVED  OBJECT 0123610213014015
    emit_word(W_0601, f);
    // --- WORD 0602 @ 071132 ---
// [FROM-LST konfus.lst:728] N_GEN 0753 КОМАНДА 0643752014 013016 КОНД
// В’0643752014013016’
// [PROVENANCE] lst-data PROVED  OBJECT 0643752014013016
    emit_word(W_0602, f);
    // --- WORD 0603 @ 071133 ---
// [FROM-LST konfus.lst:731] N_GEN 0754 КОМАНДА 0601043312 001017 КОНД
// В’0601043312001017’
// [PROVENANCE] lst-data PROVED  OBJECT 0601043312001017
    emit_word(W_0603, f);
    // --- WORD 0604 @ 071134 ---
// [FROM-LST konfus.lst:732] N_GEN 0755 КОМАНДА 0460106714 411001 КОНД
// В’0460106714411001’
// [PROVENANCE] lst-data PROVED  OBJECT 0460106714411001
    emit_word(W_0604, f);
    // --- WORD 0605 @ 071135 ---
// [FROM-LST konfus.lst:733] N_GEN 0756 КОМАНДА 0601104415 412427 КОНД
// В’0601104415412427’
// [PROVENANCE] lst-data PROVED  OBJECT 0601104415412427
    emit_word(W_0605, f);
    // === SECTION: G71136 ===
    // --- WORD 0606 @ 071136 ---
// [FROM-LST konfus.lst:740] N_GEN 0763 КОМАНДА 00 100 1156 G71136 ЗП D71156
// !ДОЛЖЕН БЫТЬ ВХОД ИЗ ПЕЧАТЬ
// [FROM-LST konfus.lst:741] N_GEN 0764 КОМАНДА 00 010 0001  СЧ    1
// [konfus.be:694] БЛОК "ПЕЧАТЬ"
// [konfus.be:696] ВОЗМОЖНО ВХОД СЮДА
// [konfus.be:697] ИЗ МОДУЛЯ УЧЕТ
// [PROVENANCE] lst-code PROVED  OBJECT 0100115600100001
    emit_word(W_0606, f);
    // --- WORD 0607 @ 071137 ---
// [FROM-LST konfus.lst:742] N_GEN 0765 КОМАНДА 00 011 0113 И Е40 40Р ТР1 ЭТО
// ЧТО
// [FROM-LST konfus.lst:743] N_GEN 0766 КОМАНДА 15 26 00000  ПО    (М15)
// [PROVENANCE] lst-code PROVED  OBJECT 0011011366600000
    emit_word(W_0607, f);
    // --- WORD 0608 @ 071140 ---
// [FROM-LST konfus.lst:744] N_GEN 0767 КОМАНДА 00 30 71142  ПБ    G71142
// [PROVENANCE] lst-code PROVED  OBJECT 0307114202200000
    emit_word(W_0608, f);
    // === SECTION: G71141 ===
    // --- WORD 0609 @ 071141 ---
// [FROM-LST konfus.lst:746] N_GEN 0768 КОМАНДА 00 100 1156  G71141 ЗП    D71156
// [PROVENANCE] lst-code PROVED  OBJECT 0100115602200000
    emit_word(W_0609, f);
    // === SECTION: G71142 ===
    // --- WORD 0610 @ 071142 ---
// [FROM-LST konfus.lst:748] N_GEN 0769 КОМАНДА 00 010 0000  G71142 СЧ    ВРЕМЯ
// [FROM-LST konfus.lst:749] N_GEN 0770 КОМАНДА 00 036 0061  СДА   64-15
// [N2] L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134500360061
    emit_word(W_0610, f);
    // --- WORD 0611 @ 071143 ---
// [FROM-LST konfus.lst:750] N_GEN 0771 КОМАНДА 00 115 1156  ИЛИ   D71156
// [FROM-LST konfus.lst:751] N_GEN 0772 КОМАНДА 00 23 71157  МОД   D71157
// [PROVENANCE] lst-code PROVED  OBJECT 0115115602371157
    emit_word(W_0611, f);
    // --- WORD 0612 @ 071144 ---
// [FROM-LST konfus.lst:752] N_GEN 0773 КОМАНДА 00 100 1160  ЗП    D71157+1
// [FROM-LST konfus.lst:753] N_GEN 0774 КОМАНДА 00 042 0027  СЧИ   М27
// [PROVENANCE] lst-code PROVED  OBJECT 0100116000420027
    emit_word(W_0612, f);
    // --- WORD 0613 @ 071145 ---
// [FROM-LST konfus.lst:754] N_GEN 0775 КОМАНДА 00 036 0042  СДА   64-30
// [FROM-LST konfus.lst:755] N_GEN 0776 КОМАНДА 00 100 1156  ЗП    D71156
// [PROVENANCE] lst-code PROVED  OBJECT 0036004201001156
    emit_word(W_0613, f);
    // --- WORD 0614 @ 071146 ---
// [FROM-LST konfus.lst:756] N_GEN 0777 КОМАНДА 00 042 0033  СЧИ   М33
// [FROM-LST konfus.lst:757] N_GEN 0778 КОМАНДА 00 036 0061  СДА   64-15
// [PROVENANCE] lst-code PROVED  OBJECT 0042003300360061
    emit_word(W_0614, f);
    // --- WORD 0615 @ 071147 ---
// [FROM-LST konfus.lst:758] N_GEN 0779 КОМАНДА 00 115 1156  ИЛИ   D71156
// [FROM-LST konfus.lst:759] N_GEN 0780 КОМАНДА 00 100 1156  ЗП    D71156
// [PROVENANCE] lst-code PROVED  OBJECT 0115115601001156
    emit_word(W_0615, f);
    // --- WORD 0616 @ 071150 ---
// [FROM-LST konfus.lst:760] N_GEN 0781 КОМАНДА 00 042 0032  СЧИ   М32
// [FROM-LST konfus.lst:761] N_GEN 0782 КОМАНДА 00 115 1156  ИЛИ   D71156
// [PROVENANCE] lst-code PROVED  OBJECT 0042003201151156
    emit_word(W_0616, f);
    // --- WORD 0617 @ 071151 ---
// [FROM-LST konfus.lst:762] N_GEN 0783 КОМАНДА 00 23 71157  МОД   D71157
// [FROM-LST konfus.lst:763] N_GEN 0784 КОМАНДА 00 100 1161  ЗП    D71157+2
// [PROVENANCE] lst-code PROVED  OBJECT 0237115701001161
    emit_word(W_0617, f);
    // --- WORD 0618 @ 071152 ---
// [FROM-LST konfus.lst:764] N_GEN 0785 КОМАНДА 00 110 1157  СЧ    D71157
// [FROM-LST konfus.lst:765] N_GEN 0786 КОМАНДА 00 013 0161  СЛЦ   Е2
// [PROVENANCE] lst-code PROVED  OBJECT 0110115700130161
    emit_word(W_0618, f);
    // --- WORD 0619 @ 071153 ---
// [FROM-LST konfus.lst:766] N_GEN 0787 КОМАНДА 00 100 1157  ЗП    D71157
// [FROM-LST konfus.lst:767] N_GEN 0788 КОМАНДА 00 112 1271  НТЖ   В30
// [PROVENANCE] lst-code PROVED  OBJECT 0100115701121271
    emit_word(W_0619, f);
    // --- WORD 0620 @ 071154 ---
// [FROM-LST konfus.lst:768] N_GEN 0789 КОМАНДА 15 27 00000  ПЕ    (М15)
// [FROM-LST konfus.lst:769] N_GEN 0790 КОМАНДА 00 042 0000  СЧИ
// [PROVENANCE] lst-code PROVED  OBJECT 6670000000420000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 071155 ---
// [FROM-LST konfus.lst:770] N_GEN 0791 КОМАНДА 00 100 1157  ЗП    D71157
// [FROM-LST konfus.lst:771] N_GEN 0792 КОМАНДА 15 30 00000 ПБ (М15) ИДЕМ ДАЛЬШЕ
// [PROVENANCE] lst-code PROVED  OBJECT 0100115767000000
    emit_word(W_0621, f);
    // === SECTION: D71156 ===
    // --- WORD 0622 @ 071156 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0622, f);
    // === SECTION: D71157 ===
    // --- WORD 0623 @ 071157 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 071160 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 071161 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 071162 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0626, f);
    // --- WORD 0627 @ 071163 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 071164 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 071165 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 071166 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 071167 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0631, f);
    // --- WORD 0632 @ 071170 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 071171 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0633, f);
    // --- WORD 0634 @ 071172 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 071173 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 071174 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 071175 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 071176 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 071177 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 071200 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 071201 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 071202 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 071203 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 071204 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0644, f);
    // --- WORD 0645 @ 071205 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 071206 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 071207 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 071210 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 071211 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0649, f);
    // === SECTION: ТСТНМЛ ===
    // --- WORD 0650 @ 071212 ---
// [FROM-LST konfus.lst:784] N_GEN 0805 КОМАНДА 00 24 02003 ТСТНМЛ УИА ’2003’
// !ДОЛЖЕН БЫТЬ ВХОД ИЗ ВЗУ
// [FROM-LST konfus.lst:785] N_GEN 0806 КОМАНДА 00 002 0101  РЕГ   ’101’
// [konfus.be:732] ** БЛОК "ВЗУ"
// [konfus.be:734] ЗАПИСЬ КОНТРОЛЬНЫХ ТОЧЕК РАБОТЫ
// [konfus.be:735] РАБОТЫ НМЛ
// [konfus.be:736] ПРЕДПОЛОЖИТ. ВСТАВКА В ВЗУ.УЗЩ8
// [konfus.be:737] М1 - ВЗУ?
// [konfus.be:739] ДЛЯ ДРУГОЙ ВЕРСИИ ДКС. В К-71 НЕ ИСП.
// [PROVENANCE] lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0650, f);
    // --- WORD 0651 @ 071213 ---
// [FROM-LST konfus.lst:786] N_GEN 0807 КОМАНДА 00 110 1252  СЧ    СЧПБ15 ОБХОД
// [FROM-LST konfus.lst:787] N_GEN 0808 КОМАНДА 00 000 0000  ЗП    БВЗ
// [N2] R: +ДИСП70/БВЗ=004217 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110125200004217
    emit_word(W_0651, f);
    // --- WORD 0652 @ 071214 ---
// [FROM-LST konfus.lst:788] N_GEN 0809 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST konfus.lst:789] N_GEN 0810 КОМАНДА 00 000 0000  ЗП    УЗЩ8Г !ВЗУ
// [N2] R: +ВЗУ/УЗЩ8Г=006027 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001700006027
    emit_word(W_0652, f);
    // --- WORD 0653 @ 071215 ---
// [FROM-LST konfus.lst:790] N_GEN 0811 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST konfus.lst:791] N_GEN 0812 КОМАНДА 00 000 0000  ЗП    УЗЩ8Д
// [N2] R: +ВЗУ/УЗЩ8Д=006030 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600006030
    emit_word(W_0653, f);
    // --- WORD 0654 @ 071216 ---
// [FROM-LST konfus.lst:792] N_GEN 0813 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST konfus.lst:793] N_GEN 0814 КОМАНДА 00 000 0000  ЗП    УЗЩ8Е
// [N2] R: +ВЗУ/УЗЩ8Е=006031 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001500006031
    emit_word(W_0654, f);
    // --- WORD 0655 @ 071217 ---
// [FROM-LST konfus.lst:796] N_GEN 0815 КОМАНДА 00 042 0020  СЧИ   М20
// [FROM-LST konfus.lst:797] N_GEN 0816 КОМАНДА 00 000 0000  ЗП    УЗЩ8+10
// [N2] R: +ВЗУ/УЗЩ8=006014 +literal 00012 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042002000006026
    emit_word(W_0655, f);
    // --- WORD 0656 @ 071220 ---
// [FROM-LST konfus.lst:798] N_GEN 0817 КОМАНДА 17 24 0000 УИА КРАХМЛ+4(М17) !
// [FROM-LST konfus.lst:799] N_GEN 0818 КОМАНДА 00 042 0027  СЧИ   М27
// [N2] L: +ВЗУ/КРАХМЛ=005774 +literal 00004 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640600000420027
    emit_word(W_0656, f);
    // --- WORD 0657 @ 071221 ---
// [FROM-LST konfus.lst:801] N_GEN 0819 КОМАНДА 15 31  0000  ПВ    БПУ+2(М15)
// [N2] R: +ДИСП70/БПУ=004201 +literal 00002 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104203
    emit_word(W_0657, f);
    // --- WORD 0658 @ 071222 ---
// [FROM-LST konfus.lst:802] N_GEN 0820 КОМАНДА 01 24 76001  УИА   -1023(М1)
// [PROVENANCE] lst-code PROVED  OBJECT 0647600102200000
    emit_word(W_0658, f);
    // === SECTION: ТСТМЛ1 ===
    // --- WORD 0659 @ 071223 ---
// [FROM-LST konfus.lst:804] N_GEN 0821 КОМАНДА 01 010 1777 ТСТМЛ1 СЧ 1023(М1)
// ПЕРЕПИСЬ ЗОНЫ
// [FROM-LST konfus.lst:805] N_GEN 0822 КОМАНДА 01 000 0000  ЗП    КРАХМЛ+3(М1)
// [N2] R: +ВЗУ/КРАХМЛ=005774 +literal 00003 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410177704005777
    emit_word(W_0659, f);
    // --- WORD 0660 @ 071224 ---
// [FROM-LST konfus.lst:806] N_GEN 0823 КОМАНДА 01 37 71223  ЦИКЛ  ТСТМЛ1(М1)
// [FROM-LST konfus.lst:807] N_GEN 0824 КОМАНДА 00 110 1272  СЧ    Т60И
// [PROVENANCE] lst-code PROVED  OBJECT 0777122301101272
    emit_word(W_0660, f);
    // --- WORD 0661 @ 071225 ---
// [FROM-LST konfus.lst:808] N_GEN 0825 КОМАНДА 00 033 0002 УВВ ’2’ УПРАВЛЕНИЕ
// МБ
// [FROM-LST konfus.lst:809] N_GEN 0826 КОМАНДА 16 24 00001  УИА   1(М16)
// [PROVENANCE] lst-code PROVED  OBJECT 0033000272400001
    emit_word(W_0661, f);
    // === SECTION: ТСТМЛ2 ===
    // --- WORD 0662 @ 071226 ---
// [FROM-LST konfus.lst:810] N_GEN 0827 КОМАНДА 00 020 0000  ТСТМЛ2 СБР   ВСЕЕД
// [FROM-LST konfus.lst:811] N_GEN 0828 КОМАНДА 00 000 0000  ЗП
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0020016300000000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 071227 ---
// [FROM-LST konfus.lst:812] N_GEN 0829 КОМАНДА 16 37 71226  ЦИКЛ  ТСТМЛ2(М16)
// [FROM-LST konfus.lst:813] N_GEN 0830 КОМАНДА 00 110 1242  СЧ    МАСМЛ1
// [PROVENANCE] lst-code PROVED  OBJECT 7377122601101242
    emit_word(W_0663, f);
    // --- WORD 0664 @ 071230 ---
// [FROM-LST konfus.lst:814] N_GEN 0831 КОМАНДА 00 000 0000  ЗП    СВ+1
// [FROM-LST konfus.lst:815] N_GEN 0832 КОМАНДА 00 110 1243  СЧ    МАСМЛ2
// [N2] L: +РОБОТ/СВ=001646 +literal 00001 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000164701101243
    emit_word(W_0664, f);
    // --- WORD 0665 @ 071231 ---
// [FROM-LST konfus.lst:816] N_GEN 0833 КОМАНДА 00 000 0000  ЗП    ОБРМБ+2
// [FROM-LST konfus.lst:817] N_GEN 0834 КОМАНДА 00 110 1244  СЧ    МАСМЛ3
// [N2] L: +ДИСП70/ОБРМБ=001731 +literal 00002 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000173301101244
    emit_word(W_0665, f);
    // --- WORD 0666 @ 071232 ---
// [FROM-LST konfus.lst:818] N_GEN 0835 КОМАНДА 00 000 0000  ЗП    ШОЧ+20
// [FROM-LST konfus.lst:819] N_GEN 0836 КОМАНДА 00 110 1245  СЧ    МАСМЛ4
// [N2] L: +РОБОТ/ШОЧ=001675 +literal 00024 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000172101101245
    emit_word(W_0666, f);
    // --- WORD 0667 @ 071233 ---
// [FROM-LST konfus.lst:820] N_GEN 0837 КОМАНДА 00 000 0000  ЗП    СВ+10
// [FROM-LST konfus.lst:821] N_GEN 0838 КОМАНДА 00 110 1246  СЧ    МАСМЛ5
// [N2] L: +РОБОТ/СВ=001646 +literal 00012 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000166001101246
    emit_word(W_0667, f);
    // --- WORD 0668 @ 071234 ---
// [FROM-LST konfus.lst:822] N_GEN 0839 КОМАНДА 00 000 0000  ЗП    СВ+12
// [FROM-LST konfus.lst:823] N_GEN 0840 КОМАНДА 00 110 1247  СЧ    МАСМЛ6
// [N2] L: +РОБОТ/СВ=001646 +literal 00014 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000166201101247
    emit_word(W_0668, f);
    // --- WORD 0669 @ 071235 ---
// [FROM-LST konfus.lst:824] N_GEN 0841 КОМАНДА 00 000 0000  ЗП    ШОЧ+1
// [FROM-LST konfus.lst:825] N_GEN 0842 КОМАНДА 00 110 1250  СЧ    МАСМЛ7
// [N2] L: +РОБОТ/ШОЧ=001675 +literal 00001 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000167601101250
    emit_word(W_0669, f);
    // --- WORD 0670 @ 071236 ---
// [FROM-LST konfus.lst:826] N_GEN 0843 КОМАНДА 00 000 0000  ЗП    СБМГМД+3
// [FROM-LST konfus.lst:827] N_GEN 0844 КОМАНДА 00 110 1251  СЧ    МАСМЛ8
// [N2] L: +ДИСП70/СБМГМД=001671 +literal 00003 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000167401101251
    emit_word(W_0670, f);
    // --- WORD 0671 @ 071237 ---
// [FROM-LST konfus.lst:828] N_GEN 0845 КОМАНДА 00 000 0000  ЗП    ОЧКЛ
// [FROM-LST konfus.lst:829] N_GEN 0846 КОМАНДА 01 31 00300 ПВ ’300’(М1) !УХОД
// [N2] L: +РОБОТ/ОЧКЛ=001664 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000166407100300
    emit_word(W_0671, f);
    // --- WORD 0672 @ 071240 ---
// [FROM-LST konfus.lst:830] N_GEN 0847 КОМАНДА 00 000 0000  ЗП    ТОП
// [FROM-LST konfus.lst:831] N_GEN 0848 КОМАНДА 14 000 0000  ЗП    УЗЩ8Е(М14)
// [N2] L: +СОСТАВ/ТОП=002000 +extra 00000
// [N2] R: +ВЗУ/УЗЩ8Е=006031 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000200060006031
    emit_word(W_0672, f);
    // === SECTION: СТОПМЛ ===
    // --- WORD 0673 @ 071241 ---
// [FROM-LST konfus.lst:832] N_GEN 0849 КОМАНДА 00 33 00000  СТОПМЛ СТОП
// [FROM-LST konfus.lst:833] N_GEN 0850 КОМАНДА 00 30 71241  ПБ    СТОПМЛ !ТУПИК
// [PROVENANCE] lst-code PROVED  OBJECT 0330000003071241
    emit_word(W_0673, f);
    // === SECTION: МАСМЛ1 ===
    // --- WORD 0674 @ 071242 ---
// [FROM-LST konfus.lst:834] N_GEN 0851 КОМАНДА 0410000000 111707 МАСМЛ1 КОНД
// В’0410000000111707’
// [PROVENANCE] lst-data PROVED  OBJECT 0410000000111707
    emit_word(W_0674, f);
    // === SECTION: МАСМЛ2 ===
    // --- WORD 0675 @ 071243 ---
// [FROM-LST konfus.lst:835] N_GEN 0852 КОМАНДА 0410000000 111654 МАСМЛ2 КОНД
// В’0410000000111654’
// [PROVENANCE] lst-data PROVED  OBJECT 0410000000111654
    emit_word(W_0675, f);
    // === SECTION: МАСМЛ3 ===
    // --- WORD 0676 @ 071244 ---
// [FROM-LST konfus.lst:836] N_GEN 0853 КОМАНДА 0410000000 111654 МАСМЛ3 КОНД
// В’0410000000111654’
// [PROVENANCE] lst-data PROVED  OBJECT 0410000000111654
    emit_word(W_0676, f);
    // === SECTION: МАСМЛ4 ===
    // --- WORD 0677 @ 071245 ---
// [FROM-LST konfus.lst:837] N_GEN 0854 КОМАНДА 0410000000 360130 МАСМЛ4 КОНД
// В’0410000000360130’
// [PROVENANCE] lst-data PROVED  OBJECT 0410000000360130
    emit_word(W_0677, f);
    // === SECTION: МАСМЛ5 ===
    // --- WORD 0678 @ 071246 ---
// [FROM-LST konfus.lst:838] N_GEN 0855 КОМАНДА 0410000000 110635 МАСМЛ5 КОНД
// В’0410000000110635’
// [PROVENANCE] lst-data PROVED  OBJECT 0410000000110635
    emit_word(W_0678, f);
    // === SECTION: МАСМЛ6 ===
    // --- WORD 0679 @ 071247 ---
// [FROM-LST konfus.lst:839] N_GEN 0856 КОМАНДА 0410000000 001614 МАСМЛ6 КОНД
// В’0410000000001614’
// [PROVENANCE] lst-data PROVED  OBJECT 0410000000001614
    emit_word(W_0679, f);
    // === SECTION: МАСМЛ7 ===
    // --- WORD 0680 @ 071250 ---
// [FROM-LST konfus.lst:840] N_GEN 0857 КОМАНДА 0410000000 110635 МАСМЛ7 КОНД
// В’0410000000110635’
// [PROVENANCE] lst-data PROVED  OBJECT 0410000000110635
    emit_word(W_0680, f);
    // === SECTION: МАСМЛ8 ===
    // --- WORD 0681 @ 071251 ---
// [FROM-LST konfus.lst:841] N_GEN 0858 КОМАНДА 0410000000 111671 МАСМЛ8 КОНД
// В’0410000000111671’
// [PROVENANCE] lst-data PROVED  OBJECT 0410000000111671
    emit_word(W_0681, f);
    // --- WORD 0682 @ 071252 ---
// [FROM-LST konfus.lst:842] N_GEN 0859 КОМАНДА 15 30 00000  СЧПБ15 ПБ    (М15)
// [konfus.be:797] ** БЛОК ПРИК4
// [konfus.be:798] ** ПРОЦЕДУРА "ВЫХ1"
// [PROVENANCE] lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0682, f);
    // === SECTION: ВЫХ1К7 ===
    // --- WORD 0683 @ 071253 ---
// [FROM-LST konfus.lst:848] N_GEN 0864 КОМАНДА 00 010 0000  ВЫХ1К7 СЧ    ГОД
// [FROM-LST konfus.lst:849] N_GEN 0865 КОМАНДА 00 011 0000  И     П3
// [N2] L: +ДИСП70/ГОД=000221 +extra 00000
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010022100110513
    emit_word(W_0683, f);
    // --- WORD 0684 @ 071254 ---
// [FROM-LST konfus.lst:850] N_GEN 0866 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST konfus.lst:851] N_GEN 0867 КОМАНДА 00 012 0000  НТЖ   П3
// [N2] R: +ДИСП70/П3=000513 +extra 20000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001600120513
    emit_word(W_0684, f);
    // --- WORD 0685 @ 071255 ---
// [FROM-LST konfus.lst:852] N_GEN 0868 КОМАНДА 17 26 00000 ПО (М17) !В ПРИК4
// [FROM-LST konfus.lst:853] N_GEN 0869 КОМАНДА 16 110 1265  СЧ    РП4ВЫХ(М16)
// [PROVENANCE] lst-code PROVED  OBJECT 7660000071101265
    emit_word(W_0685, f);
    // === SECTION: ВЫХ7А ===
    // --- WORD 0686 @ 071256 ---
// [FROM-LST konfus.lst:854] N_GEN 0870 КОМАНДА 00 100 1265  ВЫХ7А  ЗП    РП4ВЫХ
// [FROM-LST konfus.lst:855] N_GEN 0871 КОМАНДА 17 26 00000 ПО (М17) !В ПРИК4
// [PROVENANCE] lst-code PROVED  OBJECT 0100126576600000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 071257 ---
// [FROM-LST konfus.lst:856] N_GEN 0872 КОМАНДА 00 023 0000  НЕД   Е15П1
// [FROM-LST konfus.lst:857] N_GEN 0873 КОМАНДА 00 011 0162  И     Е1
// [N2] L: +ДИСП70/Е15П1=000166 +extra 30000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023016600110162
    emit_word(W_0687, f);
    // --- WORD 0688 @ 071260 ---
// [FROM-LST konfus.lst:858] N_GEN 0874 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST konfus.lst:861] N_GEN 0875 КОМАНДА 00 010 0000  СЧ    П50
// [N2] R: +ДИСП70/П50=000530 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001600100530
    emit_word(W_0688, f);
    // --- WORD 0689 @ 071261 ---
// [FROM-LST konfus.lst:862] N_GEN 0876 КОМАНДА 16 100 1263 ЗП ШПР4К7(М16) !СЧ В
// ПСЧ В ПЕЧАТЬ.НАЧАЦП
// [FROM-LST konfus.lst:863] N_GEN 0877 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [PROVENANCE] lst-code PROVED  OBJECT 7100126370100103
    emit_word(W_0689, f);
    // --- WORD 0690 @ 071262 ---
// [FROM-LST konfus.lst:864] N_GEN 0878 КОМАНДА 00 112 1265  НТЖ   РП4ВЫХ
// [FROM-LST konfus.lst:865] N_GEN 0879 КОМАНДА 00 30 71256  ПБ    ВЫХ7А
// [PROVENANCE] lst-code PROVED  OBJECT 0112126503071256
    emit_word(W_0690, f);
    // === SECTION: ШПР4К7 ===
    // --- WORD 0691 @ 071263 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 071264 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0692, f);
    // === SECTION: РП4ВЫХ ===
    // --- WORD 0693 @ 071265 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 071266 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0694, f);
    // --- WORD 0695 @ 071267 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0695, f);
    // === SECTION: МАСДКС ===
    // --- WORD 0696 @ 071270 ---
// [FROM-LST konfus.lst:868] N_GEN 0882 КОМАНДА 7705000000 000000 МАСДКС КОНД
// В’7705000000000000’ !МАСКА ДКС (ДЛЯ ВКЛ ДКС
// [PROVENANCE] lst-data PROVED  OBJECT 7705000000000000
    emit_word(W_0696, f);
    // === SECTION: В30 ===
    // --- WORD 0697 @ 071271 ---
// [FROM-LST konfus.lst:869] N_GEN 0883 КОМАНДА 0000000000 000030 В30 КОНД В’30’
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000030
    emit_word(W_0697, f);
    // === SECTION: Т60И ===
    // --- WORD 0698 @ 071272 ---
// [FROM-LST konfus.lst:870] N_GEN 0884 КОМАНДА 0000000001 400050 Т60И КОНД
// П’00060И’
// [PROVENANCE] lst-data PROVED  OBJECT 0000000001400050
    emit_word(W_0698, f);
    // --- WORD 0699 @ 071273 ---
// [konfus.be:822] **** БЛОК ЗАГРУЗКИ МОДУЛЯ "СВЯЗЬ7"
// [konfus.be:823] **** ДЛЯ УСТ. РЕЖИМА РАБОТЫ ДКС
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0699, f);
    // --- WORD 0700 @ 071274 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 071275 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 071276 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 071277 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 071300 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0704, f);
    // --- WORD 0705 @ 071301 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 071302 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 071303 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 071304 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 071305 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 071306 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 071307 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 071310 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0712, f);
    // --- WORD 0713 @ 071311 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0713, f);
    // --- WORD 0714 @ 071312 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 071313 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 071314 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 071315 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 071316 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 071317 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0719, f);
    // --- WORD 0720 @ 071320 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 071321 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 071322 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 071323 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0723, f);
    // --- WORD 0724 @ 071324 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 071325 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 071326 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 071327 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 071330 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 071331 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 071332 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 071333 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 071334 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 071335 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 071336 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 071337 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 071340 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 071341 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 071342 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 071343 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 071344 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 071345 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 071346 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 071347 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 071350 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 071351 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 071352 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 071353 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 071354 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 071355 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 071356 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 071357 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 071360 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 071361 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 071362 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 071363 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 071364 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 071365 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 071366 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 071367 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 071370 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 071371 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 071372 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 071373 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 071374 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 071375 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 071376 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 071377 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0767, f);
    // === SECTION: ИВСВ7 ===
    // --- WORD 0768 @ 071400 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 071401 ---
// [FROM-LST konfus.lst:877] N_GEN 0891 КОМАНДА 0140000000 000000 КОНД М41В’3’
// РК=3
// [PROVENANCE] lst-data PROVED  OBJECT 0140000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 071402 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 071403 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 071404 ---
// [FROM-LST konfus.lst:880] N_GEN 0894 КОМАНДА 00 00 71450 КОНК А(НАЧАЛО) М33
// [FROM-LST konfus.lst:881] N_GEN 0895 КОМАНДА 00 00 00000  КОНК  В’0’ М32
// [PROVENANCE] lst-code PROVED  OBJECT 0007145000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 071405 ---
// [FROM-LST konfus.lst:882] N_GEN 0896 КОМАНДА 0000000201 302007 КОНД
// В’0000000201302007’ М21, М27
// [konfus.be:832] М27
// [PROVENANCE] lst-data PROVED  OBJECT 0000000201302007
    emit_word(W_0773, f);
    // --- WORD 0774 @ 071406 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 071407 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 071410 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 071411 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 071412 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 071413 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 071414 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 071415 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 071416 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 071417 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 071420 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 071421 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0785, f);
    // === SECTION: БАЗСВ7 ===
    // --- WORD 0786 @ 071422 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 071423 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 071424 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 071425 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 071426 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0790, f);
    // === SECTION: ЯИВ23 ===
    // --- WORD 0791 @ 071427 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0791, f);
    // === SECTION: ЯИВ24 ===
    // --- WORD 0792 @ 071430 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0792, f);
    // === SECTION: ЯИВ25 ===
    // --- WORD 0793 @ 071431 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 071432 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0794, f);
    // === SECTION: ЯП60П4 ===
    // --- WORD 0795 @ 071433 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0795, f);
    // === SECTION: ЯЛИСТ ===
    // --- WORD 0796 @ 071434 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0796, f);
    // === SECTION: ЯМАК3 ===
    // --- WORD 0797 @ 071435 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0797, f);
    // === SECTION: ЯШКНПП ===
    // --- WORD 0798 @ 071436 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 071437 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 071440 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 071441 ---
// [FROM-LST konfus.lst:895] N_GEN 0909 КОМАНДА 4000000000 000000  КОНД  М47В’1’
// [PROVENANCE] lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0801, f);
    // === SECTION: ЯИВ34 ===
    // --- WORD 0802 @ 071442 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 071443 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 071444 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0804, f);
    // === SECTION: ЯП41 ===
    // --- WORD 0805 @ 071445 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0805, f);
    // === SECTION: ЯУПОК ===
    // --- WORD 0806 @ 071446 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0806, f);
    // === SECTION: ЯВИГ11 ===
    // --- WORD 0807 @ 071447 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0807, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0808 @ 071450 ---
// [FROM-LST konfus.lst:904] N_GEN 0918 КОМАНДА 16 24 00000 НАЧАЛО УИА 0(М16)
// !НЕТ ПЕРЕД. УПР.
// [FROM-LST konfus.lst:905] N_GEN 0919 КОМАНДА 00 010 0000  СЧ    ШГ
// [N2] R: +ДИСП70/ШГ=000444 +extra 00000
// [konfus.be:851] ** Для проверки целостности
// [konfus.be:852] ** передаваемых пакетов через ДКС
// [konfus.be:853] ** Вероятно не используется в ОС-117/А
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240000000100444
    emit_word(W_0808, f);
    // --- WORD 0809 @ 071451 ---
// [FROM-LST konfus.lst:906] N_GEN 0920 КОМАНДА 00 011 0133  И     Е24
// [FROM-LST konfus.lst:907] N_GEN 0921 КОМАНДА 00 26 0000 ПО СТ175 !ДОЛЖНА БЫТЬ
// МЕТКА
// [N2] R: +ДИСП70/СТ175=000175 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011013302600175
    emit_word(W_0809, f);
    // --- WORD 0810 @ 071452 ---
// [FROM-LST konfus.lst:908] N_GEN 0922 КОМАНДА 00 042 0004  СЧИ   М4
// [FROM-LST konfus.lst:909] N_GEN 0923 КОМАНДА 00 112 1422  НТЖ   БАЗСВ7
// [PROVENANCE] lst-code PROVED  OBJECT 0042000401121422
    emit_word(W_0810, f);
    // --- WORD 0811 @ 071453 ---
// [FROM-LST konfus.lst:910] N_GEN 0924 КОМАНДА 04 26 0000 ПО ТСТДКС-СВЯЗЬ7(М4)
// [FROM-LST konfus.lst:911] N_GEN 0925 КОМАНДА 00 30 0000 ПБ СТ175 !ДОЛЖНА БЫТЬ
// МЕТКА
// [N2] L: +СВЯЗЬ7/ТСТДКС=040031 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// [N2] R: +ДИСП70/СТ175=000175 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260003103000175
    emit_word(W_0811, f);
    // --- WORD 0812 @ 071454 ---
// [FROM-LST konfus.lst:915] N_GEN 0929 КОМАНДА 00 010 0000 ЭКОЗАП СЧ ШКАЭКО !ИЗ
// ЭКО. ЕСТЬ ЛИ
// [FROM-LST konfus.lst:917] N_GEN 0931 КОМАНДА 00 23  0000  МОД   НЗАД
// [N2] L: +ВЗУ/ШКАЭКО=007044 +extra 00000
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [konfus.be:863] ** БЛОК "ЭКО".
// [konfus.be:866] ПЕРЕД. УПРАВЛ.?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010704402302222
    emit_word(W_0812, f);
    // --- WORD 0813 @ 071455 ---
// [FROM-LST konfus.lst:918] N_GEN 0932 КОМАНДА 00 011 0102  И     Е48-1
// [FROM-LST konfus.lst:919] N_GEN 0933 КОМАНДА 00 23 71674  МОД   БАЗЭКО
// [PROVENANCE] lst-code PROVED  OBJECT 0011010202371674
    emit_word(W_0813, f);
    // --- WORD 0814 @ 071456 ---
// [FROM-LST konfus.lst:920] N_GEN 0934 КОМАНДА 00 27 0000 ПЕ ВХЭКО-ЭКО !В ЭКО
// [FROM-LST konfus.lst:921] N_GEN 0935 КОМАНДА 00 110 1461  СЧ    ЭКОЯЧ
// [N2] L: +ЭКО/ВХЭКО=010163 -ЭКО/ЭКО=010000 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270016301101461
    emit_word(W_0814, f);
    // --- WORD 0815 @ 071457 ---
// [FROM-LST konfus.lst:922] N_GEN 0936 КОМАНДА 00 040 0033  УИ    М33
// [FROM-LST konfus.lst:923] N_GEN 0937 КОМАНДА 00 044 0027  УИИ   М27
// [PROVENANCE] lst-code PROVED  OBJECT 0040003300440027
    emit_word(W_0815, f);
    // --- WORD 0816 @ 071460 ---
// [FROM-LST konfus.lst:926] N_GEN 0938 КОМАНДА 00 30 0000 ПБ БМВ1 !В ДИСП70
// [N2] L: +ДИСП70/БМВ1=004367 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300436702200000
    emit_word(W_0816, f);
    // === SECTION: ЭКОЯЧ ===
    // --- WORD 0817 @ 071461 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 071462 ---
// [FROM-LST konfus.lst:940] N_GEN 0951 КОМАНДА 00 115 1600  ЗАГРУЗ ИЛИ   ШКРАБ7
// [FROM-LST konfus.lst:942] N_GEN 0953 КОМАНДА 00 100 1600  ЗП    ШКРАБ7
// [konfus.be:877] загруз – ЗАВЕРШЕНИЕ ОБРАБОТКИ ПРЕРЫВАНИЯ ДКС И
// [konfus.be:878] ПОДГОТОВКА К ПОВТОРНОМУ ВХОДУ В СВЯЗЬ7.
// [konfus.be:879] ВХОД: СМ = E46 (МЕДЛЕННЫЙ ОБМЕН) ИЛИ E47
// [konfus.be:880] (БЫСТРЫЙ ОБМЕН).
// [konfus.be:881] М15 – АДРЕС ВОЗВРАТА (ОБЫЧНО БПУ).
// [konfus.be:882] СБРАСЫВАЕТ ФЛАГИ ЗАВЕРШЕНИЯ ОБМЕНА,
// [konfus.be:883] НАСТРАИВАЕТ ТУС И ИПЗ ДЛЯ СВЯЗЬ7,
// [konfus.be:884] УСТАНАВЛИВАЕТ БИТ E24 В ШГ И ПЕРЕХОДИТ
// [konfus.be:885] ПО М15.
// [konfus.be:887] СБРОСИТЬ/ОБНУЛИТЬ ШКАЛУ
// [konfus.be:888] ЗАПРОСОВ ПОВТОРНОЙ ЗАГРУЗКИ
// [PROVENANCE] lst-code PROVED  OBJECT 0115160001001600
    emit_word(W_0818, f);
    // --- WORD 0819 @ 071463 ---
// [FROM-LST konfus.lst:943] N_GEN 0954 КОМАНДА 00 010 0000  СЧ    ШГ
// [FROM-LST konfus.lst:944] N_GEN 0955 КОМАНДА 00 011 0133  И     Е24
// [N2] L: +ДИСП70/ШГ=000444 +extra 00000
// [konfus.be:889] (ШКРАБ7 – ШКАЛА РАБОТЫ)
// [konfus.be:890] ПРОВЕРИТЬ БИТ E24 В ШГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010044400110133
    emit_word(W_0819, f);
    // --- WORD 0820 @ 071464 ---
// [FROM-LST konfus.lst:945] N_GEN 0956 КОМАНДА 15 27 00000  ПЕ    (М15)
// [FROM-LST konfus.lst:946] N_GEN 0957 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [N2] R: +ДИСП70/ШКСВН=000446 +extra 00000
// [konfus.be:892] ЕСЛИ УЖЕ УСТАНОВЛЕН – ВЫХОД
// [PROVENANCE] lst-reloc TESTED  OBJECT 6670000000100446
    emit_word(W_0820, f);
    // --- WORD 0821 @ 071465 ---
// [FROM-LST konfus.lst:947] N_GEN 0958 КОМАНДА 00 011 0133  И     Е24
// [FROM-LST konfus.lst:948] N_GEN 0959 КОМАНДА 15 26 00000  ПО    (М15)
// [konfus.be:893] ПРОВЕРИТЬ БИТ E24 В ШКСВН
// [PROVENANCE] lst-code PROVED  OBJECT 0011013366600000
    emit_word(W_0821, f);
    // --- WORD 0822 @ 071466 ---
// [FROM-LST konfus.lst:949] N_GEN 0960 КОМАНДА 00 012 0000  НТЖ   ШКСВН
// [FROM-LST konfus.lst:950] N_GEN 0961 КОМАНДА 00 000 0000  ЗП    ШКСВН
// [N2] L: +ДИСП70/ШКСВН=000446 +extra 20000
// [N2] R: +ДИСП70/ШКСВН=000446 +extra 00000
// [konfus.be:895] ЕСЛИ НЕ УСТАНОВЛЕН – ВЫХОД
// [konfus.be:896] СНЯТЬ БИТ E24 В ШКСВН
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012044600000446
    emit_word(W_0822, f);
    // --- WORD 0823 @ 071467 ---
// [FROM-LST konfus.lst:951] N_GEN 0962 КОМАНДА 00 23 71422  МОД   БАЗСВ7
// [FROM-LST konfus.lst:952] N_GEN 0963 КОМАНДА 17 24 00000  УИА   0(М17)
// [konfus.be:897] (МОДУЛЬ БОЛЬШЕ НЕ ЗАНЯТ)
// [konfus.be:898] БАЗОВЫЙ АДРЕС СВЯЗЬ7
// [PROVENANCE] lst-code PROVED  OBJECT 0237142276400000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 071470 ---
// [FROM-LST konfus.lst:953] N_GEN 0964 КОМАНДА 17 25 00000  СЛИА  0(М17)
// [FROM-LST konfus.lst:954] N_GEN 0965 КОМАНДА 00 042 0017  СЧИ   М17
// [konfus.be:899] СБРОС М17
// [PROVENANCE] lst-code PROVED  OBJECT 7650000000420017
    emit_word(W_0824, f);
    // --- WORD 0825 @ 071471 ---
// [FROM-LST konfus.lst:955] N_GEN 0966 КОМАНДА 00 100 1403  ЗП    ИВСВ7+3
// [FROM-LST konfus.lst:956] N_GEN 0967 КОМАНДА 00 010 0000  СЧ    УПОК
// [N2] R: +ДИСП70/УПОК=003304 +extra 00000
// [konfus.be:901] АДРЕС ИПЗ СВЯЗЬ7
// [konfus.be:902] ЗАПИСАТЬ В 3-Е СЛОВО (М33)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100140300103304
    emit_word(W_0825, f);
    // --- WORD 0826 @ 071472 ---
// [FROM-LST konfus.lst:957] N_GEN 0968 КОМАНДА 00 100 1405  ЗП    ИВСВ7+5
// [FROM-LST konfus.lst:958] N_GEN 0969 КОМАНДА 00 010 0000  СЧ    МГРП
// [N2] R: +ДИСП70/МГРП=001455 +extra 00000
// [konfus.be:903] РЕЖИМ ПРЕРЫВАНИЙ
// [konfus.be:904] В 5-Е СЛОВО (М27)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100140500101455
    emit_word(W_0826, f);
    // --- WORD 0827 @ 071473 ---
// [FROM-LST konfus.lst:959] N_GEN 0970 КОМАНДА 00 011 0144  И     Е15
// [FROM-LST konfus.lst:960] N_GEN 0971 КОМАНДА 00 26 71475  ПО    ТУССВ7
// [konfus.be:905] ПРОВЕРКА 15-ГО РАЗРЯДА МГРП
// [PROVENANCE] lst-code PROVED  OBJECT 0011014402671475
    emit_word(W_0827, f);
    // --- WORD 0828 @ 071474 ---
// [FROM-LST konfus.lst:961] N_GEN 0972 КОМАНДА 00 010 0000  СЧ    ИВ25
// [FROM-LST konfus.lst:962] N_GEN 0973 КОМАНДА 00 100 1405  ЗП    ИВСВ7+5
// [N2] L: +ДИСП70/ИВ25=003267 +extra 00000
// [konfus.be:907] ЕСЛИ НЕ УСТАНОВЛЕН – ПРОПУСТИТЬ
// [konfus.be:908] ИНАЧЕ ИСПОЛЬЗОВАТЬ ИВ25
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010326701001405
    emit_word(W_0828, f);
    // === SECTION: ТУССВ7 ===
    // --- WORD 0829 @ 071475 ---
// [FROM-LST konfus.lst:963] N_GEN 0974 КОМАНДА 00 010 0000  ТУССВ7 СЧ    ШГ
// [FROM-LST konfus.lst:964] N_GEN 0975 КОМАНДА 00 015 0133  ИЛИ   Е24
// [N2] L: +ДИСП70/ШГ=000444 +extra 00000
// [konfus.be:909] ДЛЯ 5-ГО СЛОВА
// [konfus.be:910] УСТАНОВИТЬ БИТ E24 В ШГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010044400150133
    emit_word(W_0829, f);
    // --- WORD 0830 @ 071476 ---
// [FROM-LST konfus.lst:965] N_GEN 0976 КОМАНДА 00 000 0000  ЗП    ШГ
// [FROM-LST konfus.lst:966] N_GEN 0977 КОМАНДА 00+01000031  СЧ    ТУС-1+’31’
// [N2] L: +ДИСП70/ШГ=000444 +extra 00000
// [N2] R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [konfus.be:912] (ЗАПРОС НА ЗАГРУЗКУ СВЯЗЬ7)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000044400102153
    emit_word(W_0830, f);
    // --- WORD 0831 @ 071477 ---
// [FROM-LST konfus.lst:967] N_GEN 0978 КОМАНДА 00 011 0000  И     Е48П42
// [FROM-LST konfus.lst:968] N_GEN 0979 КОМАНДА 00 115 1543  ИЛИ   АИВСВ7
// [N2] L: +КИТ/Е48П42=072135 +extra 10000
// [konfus.be:913] АДРЕС ТУС ДЛЯ СВЯЗЬ7 (E24)
// [konfus.be:914] НОМЕР ПРОГРАММНОГО КАНАЛА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111213501151543
    emit_word(W_0831, f);
    // --- WORD 0832 @ 071500 ---
// [FROM-LST konfus.lst:969] N_GEN 0980 КОМАНДА 00+00000031  ЗП    ТУС-1+’31’
// [FROM-LST konfus.lst:970] N_GEN 0981 КОМАНДА 15 30 00000  ПБ    (М15)
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [konfus.be:915] ДОБАВИТЬ АДРЕС ЗАГРУЗКИ СВЯЗЬ7
// [konfus.be:916] СОХРАНИТЬ В ТУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000215367000000
    emit_word(W_0832, f);
    // === SECTION: НСТДКС ===
    // --- WORD 0833 @ 071501 ---
// [FROM-LST konfus.lst:983] N_GEN 0994 КОМАНДА 00 110 1422  НСТДКС СЧ    БАЗСВ7
// [FROM-LST konfus.lst:984] N_GEN 0995 КОМАНДА 00 27 71516  ПЕ    СВЯДКС
// [konfus.be:917] ПЕРЕХОД К ПРОДОЛЖЕНИЮ (БПУ)
// [konfus.be:920] нстдкс – НАЧАЛЬНАЯ ЗАГРУЗКА МОДУЛЯ СВЯЗЬ7.
// [konfus.be:921] ЕСЛИ МОДУЛЬ ЕЩЁ НЕ ЗАГРУЖЕН, ПОЛУЧАЕТ ЛИСТ ОЗУ
// [konfus.be:922] ЧЕРЕЗ ТБУФ, ЧИТАЕТ МОДУЛЬ С МЛ (ФИЗОБМ),
// [konfus.be:923] КОПИРУЕТ ВЕКТОРЫ ПРЕРЫВАНИЙ В ОБВНП3.
// [konfus.be:924] ВХОД: СМ = E46 (МЕДЛЕННЫЙ) ИЛИ E47 (БЫСТРЫЙ)     *
// [konfus.be:925] М15 – АДРЕС ВОЗВРАТА (ОБЫЧНО БПУ)                 *
// [konfus.be:926] СБРАСЫВАЕТ ФЛАГИ, НАСТРАИВАЕТ ТУС И ИПЗ,          *
// [konfus.be:927] УСТАНАВЛИВАЕТ БИТ E24 В ШГ.                        *
// [konfus.be:928] ИСПОЛЬЗУЕТ: М17, РК, ИВСВ7, ШКСВН, ШГ, ТУС        *
// [konfus.be:930] ЗАГРУЖЕН ЛИ СВЯЗЬ7
// [PROVENANCE] lst-code PROVED  OBJECT 0110142202771516
    emit_word(W_0833, f);
    // --- WORD 0834 @ 071502 ---
// [FROM-LST konfus.lst:986] N_GEN 0996 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0834, f);
    // --- WORD 0835 @ 071503 ---
// [FROM-LST konfus.lst:987] N_GEN 0997 КОМАНДА 00 036 0070  СДА   64-8
// [FROM-LST konfus.lst:988] N_GEN 0998 КОМАНДА 00 100 1422  ЗП    БАЗСВ7
// [konfus.be:931] ДА – ПЕРЕЙТИ К ОСНОВНОМУ ЦИКЛУ
// [konfus.be:932] ЗАПРОСИТЬ ЛИСТ ОЗУ
// [konfus.be:933] ВЫДЕЛИТЬ НОМЕР ЛИСТА
// [PROVENANCE] lst-code PROVED  OBJECT 0036007001001422
    emit_word(W_0835, f);
    // --- WORD 0836 @ 071504 ---
// [FROM-LST konfus.lst:991] N_GEN 0999 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST konfus.lst:992] N_GEN 1000 КОМАНДА 00 115 1546  ИЛИ   КУССВ7
// [konfus.be:934] СОХРАНИТЬ БАЗОВЫЙ АДРЕС
// [konfus.be:935] СДВИГ ДЛЯ ФОРМИРОВАНИЯ КУСА
// [PROVENANCE] lst-code PROVED  OBJECT 0036007601151546
    emit_word(W_0836, f);
    // --- WORD 0837 @ 071505 ---
// [FROM-LST konfus.lst:993] N_GEN 1001 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// [FROM-LST konfus.lst:994] N_GEN 1002 КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16)
// [N2] L: +ДИСП70/НОММЛ1=000606 +extra 30000
// [N2] R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// [konfus.be:936] КЛЮЧ ЧТЕНИЯ СВЯЗЬ7
// [konfus.be:937] ДОБАВИТЬ НОМЕР МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013060673105176
    emit_word(W_0837, f);
    // --- WORD 0838 @ 071506 ---
// [FROM-LST konfus.lst:995] N_GEN 1003 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST konfus.lst:996] N_GEN 1004 КОМАНДА 00 002 0101  РЕГ   ’101’
// [konfus.be:938] ФИЗИЧЕСКОЕ ЧТЕНИЕ С МЛ
// [konfus.be:939] БЛОКИРОВКА ПРЕРЫВАНИЙ
// [PROVENANCE] lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0838, f);
    // --- WORD 0839 @ 071507 ---
// [FROM-LST konfus.lst:997] N_GEN 1005 КОМАНДА 16 24 77775  УИА   -3(М16)
// [FROM-LST konfus.lst:998] N_GEN 1006 КОМАНДА 16 24 77774  УИА   -4(М16)
// [konfus.be:940] ЗАПРЕТ ПРИПИСКИ (РЕЖИМ ЯДРА)
// [konfus.be:941] НАЧАЛЬНОЕ ЗНАЧЕНИЕ ДЛЯ ЦИКЛА
// [PROVENANCE] lst-code PROVED  OBJECT 7247777572477774
    emit_word(W_0839, f);
    // --- WORD 0840 @ 071510 ---
// [FROM-LST konfus.lst:999] N_GEN 1007 КОМАНДА 00 110 1422  СЧ    БАЗСВ7
// [FROM-LST konfus.lst:1000] N_GEN 1008 КОМАНДА 00 040 0015  УИ    М15
// [konfus.be:942] КОРРЕКЦИЯ (ДВЕ УСТАНОВКИ)
// [konfus.be:943] ЗАГРУЗИТЬ БАЗОВЫЙ АДРЕС В М15
// [PROVENANCE] lst-code PROVED  OBJECT 0110142200400015
    emit_word(W_0840, f);
    // --- WORD 0841 @ 071511 ---
// [FROM-LST konfus.lst:1001] N_GEN 1009 КОМАНДА 00 000 0000  ЗП    БСВ7МБ
// [N2] L: +МОТТ/БСВ7МБ=077626 +extra 00000
// [konfus.be:945] СОХРАНИТЬ ДЛЯ МОТТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100762602200000
    emit_word(W_0841, f);
    // === SECTION: НСДКС1 ===
    // --- WORD 0842 @ 071512 ---
// [FROM-LST konfus.lst:1003] N_GEN 1010 КОМАНДА 15 22 0000 НСДКС1 МОДА
// УХОДЫ-СВЯЗЬ7(М15), АДРЕС ТАБЛИЦЫ УХОДОВ
// [FROM-LST konfus.lst:1004] N_GEN 1011 КОМАНДА 16 010 0004  СЧ    4(М16)
// [N2] L: +СВЯЗЬ7/УХОДЫ=041102 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// [konfus.be:946] АДРЕС ТАБЛИЦЫ УХОДОВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6620110270100004
    emit_word(W_0842, f);
    // --- WORD 0843 @ 071513 ---
// [FROM-LST konfus.lst:1005] N_GEN 1012 КОМАНДА 16 22 00004  МОДА  4(М16)
// [FROM-LST konfus.lst:1006] N_GEN 1013 КОМАНДА 15 23 0000 МОД
// АДРЕСА-СВЯЗЬ7(М15), АДРЕС В ТАБЛИЦЕ АДРЕСОВ
// [N2] R: +СВЯЗЬ7/АДРЕСА=041075 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// [konfus.be:947] ЭЛЕМЕНТ ТАБЛИЦЫ УХОДОВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7220000466301075
    emit_word(W_0843, f);
    // --- WORD 0844 @ 071514 ---
// [FROM-LST konfus.lst:1007] N_GEN 1014 КОМАНДА 00 000 0000  ЗП
// [FROM-LST konfus.lst:1008] N_GEN 1015 КОМАНДА 16 37 71512  ЦИКЛ  НСДКС1(М16)
// [konfus.be:949] АДРЕС В ТАБЛИЦЕ АДРЕСОВ
// [konfus.be:950] ЗАПИСАТЬ В ОБВНП3
// [PROVENANCE] lst-code PROVED  OBJECT 0000000073771512
    emit_word(W_0844, f);
    // --- WORD 0845 @ 071515 ---
// [FROM-LST konfus.lst:1009] N_GEN 1016 КОМАНДА 00 002 0107  РЕГ   ’107’
// [konfus.be:951] ПОВТОРИТЬ ДЛЯ ВСЕХ ВЕКТОРОВ
// [konfus.be:952] СНЯТЬ ЗАПРЕТ ПРИПИСКИ
// [konfus.be:955] свядкс – ОСНОВНОЙ ЦИКЛ ОБРАБОТКИ ПРЕРЫВАНИЙ
// [konfus.be:956] ДКС. ЧИТАЕТ РЕГИСТР СОСТОЯНИЯ (слркс0),
// [konfus.be:957] АНАЛИЗИРУЕТ ФЛАГИ ГОТОВНОСТИ НАПРАВЛЕНИЙ,
// [konfus.be:958] УСТАНАВЛИВАЕТ/ГАСИТ ПРЕРЫВАНИЯ В МПРП,
// [konfus.be:959] ЗАПУСКАЕТ ОБМЕН ЧЕРЕЗ загруз.
// [PROVENANCE] lst-code PROVED  OBJECT 0002010702200000
    emit_word(W_0845, f);
    // === SECTION: СВЯДКС ===
    // --- WORD 0846 @ 071516 ---
// [FROM-LST konfus.lst:1019] N_GEN 1025 КОМАНДА 00 110 7777 СВЯДКС СЧ СЛРКС0
// [FROM-LST konfus.lst:1020] N_GEN 1026 КОМАНДА 00 040 0015  УИ    М15
// [konfus.be:961] ЗАГРУЗКА ТЕКУЩЕГО СЛОВА РКС
// [PROVENANCE] lst-code PROVED  OBJECT 0110777700400015
    emit_word(W_0846, f);
    // --- WORD 0847 @ 071517 ---
// [FROM-LST konfus.lst:1021] N_GEN 1027 КОМАНДА 00 032 0000  КК    26,’0’
// [FROM-LST konfus.lst:1022] N_GEN 1028 КОМАНДА 00 100 7777  ЗП    СЛРКС0
// [konfus.be:962] В М15
// [konfus.be:963] ЧТЕНИЕ СЧЁТЧИКА ПРЕРЫВАНИЙ (032₈)
// [PROVENANCE] lst-code PROVED  OBJECT 0032000001007777
    emit_word(W_0847, f);
    // === SECTION: СВДКС1 ===
    // --- WORD 0848 @ 071520 ---
// [FROM-LST konfus.lst:1023] N_GEN 1029 КОМАНДА 00 036 0140  СВДКС1 СДА   64+32
// [FROM-LST konfus.lst:1025] N_GEN 1031 КОМАНДА 00 036 0070  СДА   64-8
// [konfus.be:964] СОХРАНИТЬ НОВОЕ ЗНАЧЕНИЕ
// [konfus.be:965] ВЫДЕЛИТЬ СТАРШИЕ 16 РАЗРЯДОВ
// [konfus.be:966] ЕСЛИ РЕЖИМ ВВД12
// [PROVENANCE] lst-code PROVED  OBJECT 0036014000360070
    emit_word(W_0848, f);
    // === SECTION: .ЭВМ3 ===
    // --- WORD 0849 @ 071521 ---
// [FROM-LST konfus.lst:1028] N_GEN 1034 КОМАНДА 00 100 1554  ЗП    РАБНСТ
// [FROM-LST konfus.lst:1029] N_GEN 1035 КОМАНДА 00 042 0015  СЧИ   М15
// [konfus.be:967] ОБЫЧНЫЙ СДВИГ
// [konfus.be:970] СДВИГ ДЛЯ КОНФИГУРАЦИИ ВВД12
// [konfus.be:972] СОХРАНИТЬ ВЫДЕЛЕННЫЕ БИТЫ
// [PROVENANCE] lst-code PROVED  OBJECT 0100155400420015
    emit_word(W_0849, f);
    // --- WORD 0850 @ 071522 ---
// [FROM-LST konfus.lst:1030] N_GEN 1036 КОМАНДА 00 115 7777  ИЛИ   СЛРКС0
// [FROM-LST konfus.lst:1031] N_GEN 1037 КОМАНДА 00 100 7777  ЗП    СЛРКС0
// [konfus.be:973] ВОССТАНОВИТЬ ПРЕДЫДУЩЕЕ СЛОВО
// [konfus.be:974] ОБЪЕДИНИТЬ С НОВЫМ
// [PROVENANCE] lst-code PROVED  OBJECT 0115777701007777
    emit_word(W_0850, f);
    // --- WORD 0851 @ 071523 ---
// [FROM-LST konfus.lst:1032] N_GEN 1038 КОМАНДА 15 24 00017  УИА   15(М15)
// [FROM-LST konfus.lst:1033] N_GEN 1039 КОМАНДА 16 24 77771  УИА   -7(М16)
// [konfus.be:975] ОБНОВЛЁННОЕ СЛОВО РКС
// [konfus.be:976] НАЧАЛЬНЫЙ СДВИГ
// [PROVENANCE] lst-code PROVED  OBJECT 6640001772477771
    emit_word(W_0851, f);
    // === SECTION: СВДКС2 ===
    // --- WORD 0852 @ 071524 ---
// [FROM-LST konfus.lst:1034] N_GEN 1040 КОМАНДА 16 011 0152 СВДКС2 И Е9(М16)
// [FROM-LST konfus.lst:1035] N_GEN 1041 КОМАНДА 15 036 0100  СДА   64(М15)
// [konfus.be:977] ЦИКЛ ПО 8 НАПРАВЛЕНИЯМ
// [konfus.be:978] ПРОВЕРИТЬ БИТ ГОТОВНОСТИ
// [PROVENANCE] lst-code PROVED  OBJECT 7011015264360100
    emit_word(W_0852, f);
    // --- WORD 0853 @ 071525 ---
// [FROM-LST konfus.lst:1036] N_GEN 1042 КОМАНДА 00 115 1554  ИЛИ   РАБНСТ
// [FROM-LST konfus.lst:1037] N_GEN 1043 КОМАНДА 00 100 1554  ЗП    РАБНСТ
// [konfus.be:979] СДВИГ ДЛЯ ВЫДЕЛЕНИЯ
// [konfus.be:980] НАКОПИТЬ ФЛАГИ
// [PROVENANCE] lst-code PROVED  OBJECT 0115155401001554
    emit_word(W_0853, f);
    // --- WORD 0854 @ 071526 ---
// [FROM-LST konfus.lst:1038] N_GEN 1044 КОМАНДА 15 25 77776  СЛИА  -2(М15)
// [FROM-LST konfus.lst:1039] N_GEN 1045 КОМАНДА 16 37 71524  ЦИКЛ  СВДКС2(М16)
// [konfus.be:982] УМЕНЬШИТЬ СДВИГ
// [PROVENANCE] lst-code PROVED  OBJECT 6657777673771524
    emit_word(W_0854, f);
    // --- WORD 0855 @ 071527 ---
// [FROM-LST konfus.lst:1040] N_GEN 1046 КОМАНДА 00 011 0000  И     П377
// [FROM-LST konfus.lst:1041] N_GEN 1047 КОМАНДА 00 100 1554  ЗП    РАБНСТ
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [konfus.be:983] СЛЕДУЮЩЕЕ НАПРАВЛЕНИЕ
// [konfus.be:984] ОСТАВИТЬ МЛАДШИЕ 8 БИТ (ФЛАГИ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054601001554
    emit_word(W_0855, f);
    // --- WORD 0856 @ 071530 ---
// [FROM-LST konfus.lst:1042] N_GEN 1048 КОМАНДА 00 011 0000  И     МПРП
// [FROM-LST konfus.lst:1043] N_GEN 1049 КОМАНДА 00 112 1554  НТЖ   РАБНСТ
// [N2] L: +ДИСП70/МПРП=001164 +extra 10000
// [konfus.be:985] СОХРАНИТЬ ФЛАГИ ПРЕРЫВАНИЙ
// [konfus.be:986] КАКИЕ УЖЕ РАЗРЕШЕНЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116401121554
    emit_word(W_0856, f);
    // --- WORD 0857 @ 071531 ---
// [FROM-LST konfus.lst:1044] N_GEN 1050 КОМАНДА 00 111 1544  И     Р6ПРП
// [FROM-LST konfus.lst:1045] N_GEN 1051 КОМАНДА 00 26 71533  ПО    СВДКС3
// [konfus.be:987] ВЫДЕЛИТЬ НОВЫЕ
// [konfus.be:988] МАСКА 6-ГО РАЗРЯДА ПРП (ПРИЁМ)
// [PROVENANCE] lst-code PROVED  OBJECT 0111154402671533
    emit_word(W_0857, f);
    // --- WORD 0858 @ 071532 ---
// [FROM-LST konfus.lst:1046] N_GEN 1052 КОМАНДА 00 115 1545  ИЛИ   Р12ПРП
// [FROM-LST konfus.lst:1047] N_GEN 1053 КОМАНДА 15 31  0000  ПВ    УСТПРП(М15)
// [N2] R: +ДИСП70/УСТПРП=004377 +extra 00000
// [konfus.be:989] ЕСЛИ НОВЫХ НЕТ – ПРОПУСТИТЬ
// [konfus.be:990] ДОБАВИТЬ 12-Й РАЗРЯД (ВВОД)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115154567104377
    emit_word(W_0858, f);
    // === SECTION: СВДКС3 ===
    // --- WORD 0859 @ 071533 ---
// [FROM-LST konfus.lst:1048] N_GEN 1054 КОМАНДА 00 110 1554 СВДКС3 СЧ РАБНСТ
// [FROM-LST konfus.lst:1049] N_GEN 1055 КОМАНДА 00 011 0000  И     МПРП
// [N2] R: +ДИСП70/МПРП=001164 +extra 10000
// [konfus.be:991] УСТАНОВИТЬ ЭТИ БИТЫ В МПРП
// [konfus.be:992] ПРОВЕРИТЬ ОБРАБОТАННЫЕ ФЛАГИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110155400111164
    emit_word(W_0859, f);
    // --- WORD 0860 @ 071534 ---
// [FROM-LST konfus.lst:1050] N_GEN 1056 КОМАНДА 00 012 0000  НТЖ   МПРП
// [FROM-LST konfus.lst:1051] N_GEN 1057 КОМАНДА 00 111 1547  И     П370
// [N2] L: +ДИСП70/МПРП=001164 +extra 20000
// [konfus.be:993] КАКИЕ ЕЩЁ НЕ СНЯТЫ
// [konfus.be:994] СНЯТЬ ИХ ИЗ МАСКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012116401111547
    emit_word(W_0860, f);
    // --- WORD 0861 @ 071535 ---
// [FROM-LST konfus.lst:1052] N_GEN 1058 КОМАНДА 00 111 1544  И     Р6ПРП
// [FROM-LST konfus.lst:1053] N_GEN 1059 КОМАНДА 00 100 1555  ЗП    РАБНСТ+1
// [konfus.be:995] МАСКА ДЛЯ БИТА 6
// [konfus.be:996] ОСТАВИТЬ ТОЛЬКО БИТ 6
// [PROVENANCE] lst-code PROVED  OBJECT 0111154401001555
    emit_word(W_0861, f);
    // --- WORD 0862 @ 071536 ---
// [FROM-LST konfus.lst:1056] N_GEN 1060 КОМАНДА 00 036 0030  СДА   64-40
// [FROM-LST konfus.lst:1057] N_GEN 1061 КОМАНДА 07 26  0000  ПО    НЕЗАВИ-Н(М7)
// [N2] R: +НОМБОБ/НЕЗАВИ=010261 -НОМБОБ/НОМБОБ=010000 +extra 00000
// [konfus.be:997] СОХРАНИТЬ
// [konfus.be:998] АКТИВЕН ЛИ БИТ 6
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036003036600261
    emit_word(W_0862, f);
    // --- WORD 0863 @ 071537 ---
// [FROM-LST konfus.lst:1058] N_GEN 1062 КОМАНДА 00 115 1602  ИЛИ   ОБМЕН7
// [FROM-LST konfus.lst:1059] N_GEN 1063 КОМАНДА 00 100 1602  ЗП    ОБМЕН7
// [konfus.be:999] ВЫХОД
// [konfus.be:1000] УСТАНОВИТЬ 48-Й РАЗРЯД В ШКАЛЕ
// [PROVENANCE] lst-code PROVED  OBJECT 0115160201001602
    emit_word(W_0863, f);
    // --- WORD 0864 @ 071540 ---
// [FROM-LST konfus.lst:1060] N_GEN 1064 КОМАНДА 00 110 1555  СЧ    РАБНСТ+1
// [FROM-LST konfus.lst:1061] N_GEN 1065 КОМАНДА 15 31  0000  ПВ    ГАШПРП(М15)
// [N2] R: +ДИСП70/ГАШПРП=004413 +extra 00000
// [konfus.be:1001] МЕДЛЕННОГО ОБМЕНА
// [konfus.be:1002] ЗАГРУЗИТЬ ФЛАГИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110155567104413
    emit_word(W_0864, f);
    // --- WORD 0865 @ 071541 ---
// [FROM-LST konfus.lst:1062] N_GEN 1066 КОМАНДА 07 22  0000  МОДА  НЕЗАВИ-Н(М7)
// [FROM-LST konfus.lst:1063] N_GEN 1067 КОМАНДА 15 24 00000  УИА   0(М15)
// [N2] L: +НОМБОБ/НЕЗАВИ=010261 -НОМБОБ/НОМБОБ=010000 +extra 00000
// [konfus.be:1003] ГАШЕНИЕ БИТА 6 В ПРП
// [konfus.be:1004] АДРЕС ВОЗВРАТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 3620026166400000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 071542 ---
// [FROM-LST konfus.lst:1064] N_GEN 1068 КОМАНДА 00 010 0105  СЧ    Е46
// [FROM-LST konfus.lst:1065] N_GEN 1069 КОМАНДА 00 30 71462  ПБ    ЗАГРУЗ
// [konfus.be:1005] СБРОС М15
// [konfus.be:1006] КОД МЕДЛЕННОГО ОБМЕНА
// [PROVENANCE] lst-code PROVED  OBJECT 0010010503071462
    emit_word(W_0866, f);
    // === SECTION: АИВСВ7 ===
    // --- WORD 0867 @ 071543 ---
// [konfus.be:1007] ПЕРЕХОД К ЗАВЕРШЕНИЮ ОБМЕНА
// [konfus.be:1010] КОНСТАНТЫ И ДАННЫЕ ДЛЯ СВЯЗИ С ДКС
// [konfus.be:1012] АДРЕС ИПЗ СВЯЗЬ7
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000071400
    emit_word(W_0867, f);
    // === SECTION: Р6ПРП ===
    // --- WORD 0868 @ 071544 ---
// [FROM-LST konfus.lst:1071] N_GEN 1075 КОМАНДА 0000000000 000040 Р6ПРП КОНД
// М5В’1’
// [konfus.be:1013] 6-Й РАЗРЯД ПРП (ГОТОВНОСТЬ ДКС)
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0868, f);
    // === SECTION: Р12ПРП ===
    // --- WORD 0869 @ 071545 ---
// [FROM-LST konfus.lst:1072] N_GEN 1076 КОМАНДА 0000000000 004000 Р12ПРП КОНД
// М11В’1’
// [konfus.be:1014] 12-Й РАЗРЯД ПРП (ЗАПРОС ВВОДА)
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000004000
    emit_word(W_0869, f);
    // === SECTION: КУССВ7 ===
    // --- WORD 0870 @ 071546 ---
// [FROM-LST konfus.lst:1073] N_GEN 1077 КОМАНДА 0000057700 400000 КУССВ7 КОНД
// В’0000057700400000’ , КУС ДЛЯ ЧТЕНИЯ СВЯЗЬ7 С М Л
// [konfus.be:1015] КУС ДЛЯ ЧТЕНИЯ СВЯЗЬ7 С МЛ
// [PROVENANCE] lst-data PROVED  OBJECT 0000057700400000
    emit_word(W_0870, f);
    // === SECTION: П370 ===
    // --- WORD 0871 @ 071547 ---
// [FROM-LST konfus.lst:1074] N_GEN 1078 КОМАНДА 0000000000 000370 П370 КОНД
// В’370’
// [konfus.be:1016] МАСКА ДЛЯ ВЫДЕЛЕНИЯ БИТ 6
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000370
    emit_word(W_0871, f);
    // --- WORD 0872 @ 071550 ---
// [konfus.be:1017] РЕЗЕРВ
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 071551 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 071552 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 071553 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0875, f);
    // === SECTION: РАБНСТ ===
    // --- WORD 0876 @ 071554 ---
// [konfus.be:1018] РАБОЧИЕ ЯЧЕЙКИ ДЛЯ ФЛАГОВ
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 071555 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0877, f);
    // === SECTION: ШКОШИБ ===
    // --- WORD 0878 @ 071556 ---
// [konfus.be:1019] ШКАЛА ОШИБОК
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 071557 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0879, f);
    // === SECTION: НОВТЕР ===
    // --- WORD 0880 @ 071560 ---
// [konfus.be:1020] ФЛАГ НОВОГО ТЕРМИНАЛА
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 071561 ---
// [konfus.be:1021] РЕЗЕРВ
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 071562 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 071563 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 071564 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 071565 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 071566 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 071567 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0887, f);
    // === SECTION: РЕЖИМ7 ===
    // --- WORD 0888 @ 071570 ---
// [konfus.be:1022] РЕЖИМ РАБОТЫ ДКС
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 071571 ---
// [konfus.be:1023] РЕЗЕРВ
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 071572 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 071573 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 071574 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 071575 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 071576 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // === SECTION: ЯЧКЗ ===
    // --- WORD 0895 @ 071577 ---
// [konfus.be:1024] ЯЧЕЙКА ДЛЯ КЗ
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // === SECTION: ШКРАБ7 ===
    // --- WORD 0896 @ 071600 ---
// [konfus.be:1025] ШКАЛА ПОВТОРНОЙ ЗАГРУЗКИ
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0896, f);
    // === SECTION: ОБМЕ7Б ===
    // --- WORD 0897 @ 071601 ---
// [konfus.be:1026] ФЛАГ БЫСТРОГО ОБМЕНА
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0897, f);
    // === SECTION: ОБМЕН7 ===
    // --- WORD 0898 @ 071602 ---
// [konfus.be:1027] ФЛАГ МЕДЛЕННОГО ОБМЕНА
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0898, f);
    // === SECTION: ТУSАБ ===
    // --- WORD 0899 @ 071603 ---
// [konfus.be:1028] ТАБЛИЦА S-АБОНЕНТОВ (48 СЛОВ)
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 071604 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 071605 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 071606 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 071607 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 071610 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 071611 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 071612 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 071613 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 071614 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 071615 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0909, f);
    // --- WORD 0910 @ 071616 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0910, f);
    // --- WORD 0911 @ 071617 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0911, f);
    // --- WORD 0912 @ 071620 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0912, f);
    // --- WORD 0913 @ 071621 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 071622 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 071623 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0915, f);
    // --- WORD 0916 @ 071624 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0916, f);
    // --- WORD 0917 @ 071625 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0917, f);
    // --- WORD 0918 @ 071626 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0918, f);
    // --- WORD 0919 @ 071627 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 071630 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 071631 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0921, f);
    // --- WORD 0922 @ 071632 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 071633 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 071634 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0924, f);
    // --- WORD 0925 @ 071635 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0925, f);
    // --- WORD 0926 @ 071636 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 071637 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 071640 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 071641 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0929, f);
    // --- WORD 0930 @ 071642 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 071643 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 071644 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 071645 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 071646 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0934, f);
    // --- WORD 0935 @ 071647 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 071650 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 071651 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0937, f);
    // --- WORD 0938 @ 071652 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 071653 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0939, f);
    // --- WORD 0940 @ 071654 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0940, f);
    // --- WORD 0941 @ 071655 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 071656 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0942, f);
    // --- WORD 0943 @ 071657 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 071660 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 071661 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 071662 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 071663 ---
// [FROM-LST konfus.lst:1087] N_GEN 1091 КОМАНДА 6000000000 000000 КОНД
// В’6000000000000000’
// [PROVENANCE] lst-data PROVED  OBJECT 6000000000000000
    emit_word(W_0947, f);
    // === SECTION: ШСОСТ7 ===
    // --- WORD 0948 @ 071664 ---
// [konfus.be:1030] ШКАЛА СОСТОЯНИЯ ДКС
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0948, f);
    // === SECTION: МАСПР7 ===
    // --- WORD 0949 @ 071665 ---
// [FROM-LST konfus.lst:1089] N_GEN 1093 КОМАНДА 2030042120 314621 МАСПР7 КОНД
// М40В’101’М32В’201’М24В’021’М16В’101’М8В’231’В’221’
// [PROVENANCE] lst-data PROVED  OBJECT 2030042120314621
    emit_word(W_0949, f);
    // === SECTION: РСВЯСМ ===
    // --- WORD 0950 @ 071666 ---
// [konfus.be:1032] РЕГИСТР СВЯЗИ СМ
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0950, f);
    // --- WORD 0951 @ 071667 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 071670 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 071671 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 071672 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0954, f);
    // === SECTION: РСВСМ1 ===
    // --- WORD 0955 @ 071673 ---
// [konfus.be:1033] РЕГИСТР СВЯЗИ 1
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0955, f);
    // === SECTION: БАЗЭКО ===
    // --- WORD 0956 @ 071674 ---
// [konfus.be:1034] БАЗОВЫЙ АДРЕС ЭКО
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0956, f);
    fclose(f);
    return 0;
}
