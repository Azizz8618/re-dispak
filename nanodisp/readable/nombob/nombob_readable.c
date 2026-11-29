// nombob_readable.c - editable C source for НОМБОБ (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/nombob.lst
// SHA256 LST : cec0a300d15db75e81e7cdc336bc231c2b1e03993f24adfec26973d13d0b693c
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/nombob.be
// SHA256 BE  : 4e4728db506d0bacf8b2e3bd399ce65cbb01656cda3dc41886c98bace6e4b14f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/nombob.be.tab
// SHA256 TAB : 898ffa8f745e359b23be9f1c5151a66c7c20a24239a14cb4a010595ec51e167b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nombob.from_nano.bin
// SHA256 REF : 6425f3502d85920a88140c5ca5d23c334871ef4b625b11afd075af9787d955a4
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nombob.etalon.bin
// SHA256 ETALON:
// 6425f3502d85920a88140c5ca5d23c334871ef4b625b11afd075af9787d955a4
// ЗОНА зонгп 430426 (0426, cache G0426-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01367 (759 words, 4554 bytes), base 010000(8), src 'nombob'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: nombob.lst / nombob.be; owner/address from nombob.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/nombob.readable.c.bin";
static const char *SYM_KGRUP = "КГРУП"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; nombob.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_EZV = "ЕЗВ"; // owner МОТТ; nombob.be ВНЕШ
static const char *SYM_OBSCHML = "ОБЩМЛ"; // owner СОСТАВ; nombob.be ВНЕШ
static const char *SYM_BLR = "БЛР"; // owner СКОР1; nombob.be ВНЕШ
static const char *SYM_EPUSK = "ЕПУСК"; // owner СОСТАВ; nombob.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_E21E18 = "Е21Е18"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_RMD = "РМД"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_RMD1 = "РМД1"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_KMIN = "КМИН"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P14 = "П14"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_CHPOD = "ЧПОД"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHKMGOS = "ШКМГОС"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_TZONML = "ТЗОНМЛ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHOCHNAP = "ШОЧНАП"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_ZOCH2 = "ЗОЧ2"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHKZZP = "ШКЗЗП"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_VYMG = "ВЫМГ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_K = "К"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_VREZP = "ВРЕЗП"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHKARU = "ШКАРУ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SOL = "СОЛ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_FAKEL = "ФАКЕЛ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_IPZML = "ИПЗМЛ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_TUMB6 = "ТУМБ6"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_BUDSME = "БУДСМЕ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_BUDGRA = "БУДГРА"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_MIN = "МИН"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_DLYANB = "ДЛЯНБ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_OCHLIS = "ОЧЛИС"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_BUDUPR = "БУДУПР"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_PRSVL = "ПРСВЛ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_RABE16 = "РАБЕ16"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHRNOMB = "ШРНОМБ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_SHZZOBM = "ШЗЗОБМ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_NETNAP = "НЕТНАП"; // owner ДИСП70; nombob.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; nombob.be ВНЕШ
static const char *SYM_FIZUR = "ФИЗУР"; // owner ВЗУ; nombob.be ВНЕШ
static const char *SYM_BB1 = "ББ1"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_DRB1 = "ДРБ1"; // owner СМЕНА2; nombob.be ВНЕШ
static const char *SYM_ZAKAZY = "ЗАКАЗЫ"; // owner СМЕНА3; nombob.be ВНЕШ
static const char *SYM_NACHST = "НАЧСТ"; // owner СТАТ1С; nombob.be ВНЕШ
static const char *SYM_STASUT = "СТАСУТ"; // owner СТАТ2С; nombob.be ВНЕШ
static const char *SYM_DRBE2 = "ДРБЭ2"; // owner СМЕНА2; nombob.be ВНЕШ
static const char *SYM_ZK2V = "ЗК2В"; // owner СМЕНА3; nombob.be ВНЕШ
static const char *SYM_VML1 = "ВМЛ1"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_ML1A = "МЛ1А"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_ML1B = "МЛ1Б"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_CHT = "ЧТ"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_PEM = "ПЕМ"; // owner СМЕНА1; nombob.be.tab:229
static const char *SYM_NVML1 = "НВМЛ1"; // owner СМЕНА1; nombob.be.tab:198
static const char *SYM_PLE = "ПЛЕ"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_VKLML = "ВКЛМЛ"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_GOTES1 = "ГОТЕС1"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_VTEK = "ВТЕК"; // owner СМЕНА1; nombob.be ВНЕШ
static const char *SYM_VKHSME = "ВХСМЕ"; // owner БОЭК1; nombob.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; nombob.be ВНЕШ
static const char *SYM_BUR = "БУР"; // owner АВМД; nombob.be ВНЕШ
static const char *SYM_ML1ES = "МЛ1ЕС"; // owner ЕСМЛ; nombob.be ВНЕШ
static const char *SYM_VYBMG = "ВЫБМГ"; // owner ДМЛМБ; nombob.be ВНЕШ
static const char *SYM_DLYADIS = "ДЛЯДИС"; // owner ДМЛМБ; nombob.be ВНЕШ
static const char *SYM_OCH3I6 = "ОЧ3И6"; // owner ДМЛМБ; nombob.be ВНЕШ
static const char *SYM_OSVU = "ОСВУ"; // owner ХЛАМ; nombob.be ВНЕШ
static const char *SYM_A = "А"; // owner ГЕНС; nombob.be.tab:2
static const char *SYM_POISK = "ПОИСК"; // owner ГЕНС; nombob.be ВНЕШ
static const char *SYM_NSTDKS = "НСТДКС"; // owner КОНФУС; nombob.be ВНЕШ
static const char *SYM_RSVYASM = "РСВЯСМ"; // owner КОНФУС; nombob.be ВНЕШ
static const char *SYM_RSVSM1 = "РСВСМ1"; // owner КОНФУС; nombob.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; nombob.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; nombob.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; nombob.be ВНЕШ
static const char *SYM_BUDZP = "БУДЗП"; // owner КИТ; nombob.be ВНЕШ
static const char *SYM_ZOB = "ЗОБ"; // owner КИТ; nombob.be ВНЕШ
static const char *SYM_PERE2 = "ПЕРЕ2"; // owner КИТ; nombob.be ВНЕШ
static const char *SYM_SMEML = "СМЕМЛ"; // owner КИТ; nombob.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; nombob.be ВНЕШ
static const char *SYM_VPPS = "ВППС"; // owner КИТ; nombob.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; nombob.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; nombob.be ВНЕШ
static const char *SYM_NZ = "НЗ"; // owner ДИСКИ; nombob.be ВНЕШ
static const char *SYM_RAOBSCH = "РАОБЩ"; // owner ДИСКИ; nombob.be ВНЕШ
static const char *SYM_NEGTB = "НЕГТБ"; // owner ДИСКИ; nombob.be ВНЕШ
static const char *SYM_PAV = "ПАВ"; // owner ДИСКИ; nombob.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; nombob.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; nombob.be ВНЕШ
static const char *SYM_SHBUDIL = "ШБУДИЛ"; // owner МОТТ; nombob.be ВНЕШ
static const char *SYM_FLATER = "ФЛАТЕР"; // owner МОТТ; nombob.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0086 nombob.lst:27 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ 2 1 0^ _";
// N_GEN 0088 nombob.lst:29 OBJECT 0000000200300000 [PROVED]
static const char *TEXT_02 = "_ _ _ 7 7 _";
// N_GEN 0098 nombob.lst:39 OBJECT 0000000001603400 [PROVED]
static const char *TEXT_03 = "G П Р . М Г";
// N_GEN 0099 nombob.lst:40 OBJECT 2022746003426043 [PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0104 nombob.lst:45 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_05 = "1 В К Л М Г";
// N_GEN 0105 nombob.lst:46 OBJECT 0022105212626043 [PROVED]
static const char *TEXT_06 = "_ _ _ 2 / L";
// N_GEN 0106 nombob.lst:47 OBJECT 0000000000406104 [PROVED]
static const char *TEXT_07 = "_ _ _ _ _ 1";
// N_GEN 0114 nombob.lst:55 OBJECT 0000000000000001 [PROVED]
static const char *TEXT_08 = "_ 4^ D _ ∨^ ∧";
// N_GEN 0128 nombob.lst:69 OBJECT 0010207700150121 [TESTED]
static const char *TEXT_09 = "_ 4 D + _ 3";
// N_GEN 0130 nombob.lst:71 OBJECT 0000207702400003 [TESTED]
static const char *TEXT_10 = "_ 6 _ 9 _ _";
// N_GEN 0159 nombob.lst:103 OBJECT 0000300002200000 [TESTED]
static const char *TEXT_11 = "К^ _ _ ␤ _ !";
// N_GEN 0162 nombob.lst:107 OBJECT 5240000037000133 [PROVED]
static const char *TEXT_12 = "― _ _ ∨^ 3^ I^";
// N_GEN 0173 nombob.lst:118 OBJECT 2620000064101702 [TESTED]
static const char *TEXT_13 = "― _ _ ―^ 3 I^";
// N_GEN 0179 nombob.lst:124 OBJECT 2620000066201702 [TESTED]
static const char *TEXT_14 = "2 А 5 _ Б^ %";
// N_GEN 0185 nombob.lst:130 OBJECT 0042000500120526 [TESTED]
static const char *TEXT_15 = "␤ _ L 9 _ _";
// N_GEN 0189 nombob.lst:134 OBJECT 3700010402200000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: nombob.lst КОМАНДА/N ГЕН; nombob.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 759 // ДЛИНА ПРОГ=01367
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000011_KGRUP = 9;
// 0000011(8) КГРУП owner ДИСП70; nombob.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; nombob.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; nombob.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; nombob.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; nombob.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; nombob.be ВНЕШ
static const int A_000105_EZV = 69; // 0000105(8) ЕЗВ owner МОТТ; nombob.be ВНЕШ
static const int A_000114_OBSCHML = 76;
// 0000114(8) ОБЩМЛ owner СОСТАВ; nombob.be ВНЕШ
static const int A_000120_BLR = 80;
// 0000120(8) БЛР owner СКОР1; nombob.be ВНЕШ
static const int A_000121_EPUSK = 81;
// 0000121(8) ЕПУСК owner СОСТАВ; nombob.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; nombob.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; nombob.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; nombob.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; nombob.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; nombob.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; nombob.be ВНЕШ
static const int A_000235_E21E18 = 157;
// 0000235(8) Е21Е18 owner ДИСП70; nombob.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; nombob.be ВНЕШ
static const int A_000332_RMD = 218;
// 0000332(8) РМД owner ДИСП70; nombob.be ВНЕШ
static const int A_000335_RMD1 = 221;
// 0000335(8) РМД1 owner ДИСП70; nombob.be ВНЕШ
static const int A_000371_KMIN = 249;
// 0000371(8) КМИН owner ДИСП70; nombob.be ВНЕШ
static const int A_000372_P14 = 250;
// 0000372(8) П14 owner ДИСП70; nombob.be ВНЕШ
static const int A_000406_CHPOD = 262;
// 0000406(8) ЧПОД owner ДИСП70; nombob.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; nombob.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; nombob.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; nombob.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; nombob.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; nombob.be ВНЕШ
static const int A_000534_SHKMGOS = 348;
// 0000534(8) ШКМГОС owner ДИСП70; nombob.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; nombob.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; nombob.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; nombob.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; nombob.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; nombob.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; nombob.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; nombob.be ВНЕШ
static const int A_000763_TZONML = 499;
// 0000763(8) ТЗОНМЛ owner ДИСП70; nombob.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; nombob.be ВНЕШ
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; nombob.be ВНЕШ
static const int A_001260_SHOCHNAP = 688;
// 0001260(8) ШОЧНАП owner ДИСП70; nombob.be ВНЕШ
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; nombob.be ВНЕШ
static const int A_001324_ZOCH2 = 724;
// 0001324(8) ЗОЧ2 owner ДИСП70; nombob.be ВНЕШ
static const int A_001326_SHKZZP = 726;
// 0001326(8) ШКЗЗП owner ДИСП70; nombob.be ВНЕШ
static const int A_001332_VYMG = 730;
// 0001332(8) ВЫМГ owner ДИСП70; nombob.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; nombob.be ВНЕШ
static const int A_001347_K = 743; // 0001347(8) К owner ДИСП70; nombob.be ВНЕШ
static const int A_001413_VREZP = 779;
// 0001413(8) ВРЕЗП owner ДИСП70; nombob.be ВНЕШ
static const int A_001437_SHKARU = 799;
// 0001437(8) ШКАРУ owner ДИСП70; nombob.be ВНЕШ
static const int A_001445_SOL = 805;
// 0001445(8) СОЛ owner ДИСП70; nombob.be ВНЕШ
static const int A_001516_FAKEL = 846;
// 0001516(8) ФАКЕЛ owner ДИСП70; nombob.be ВНЕШ
static const int A_002003_IPZML = 1027;
// 0002003(8) ИПЗМЛ owner ДИСП70; nombob.be ВНЕШ
static const int A_002061_TUMB6 = 1073;
// 0002061(8) ТУМБ6 owner ДИСП70; nombob.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; nombob.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; nombob.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; nombob.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; nombob.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; nombob.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; nombob.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; nombob.be ВНЕШ
static const int A_002665_BUDSME = 1461;
// 0002665(8) БУДСМЕ owner ДИСП70; nombob.be ВНЕШ
static const int A_002771_BUDGRA = 1529;
// 0002771(8) БУДГРА owner ДИСП70; nombob.be ВНЕШ
static const int A_003000_MIN = 1536;
// 0003000(8) МИН owner ДИСП70; nombob.be ВНЕШ
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; nombob.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; nombob.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; nombob.be ВНЕШ
static const int A_003052_DLYANB = 1578;
// 0003052(8) ДЛЯНБ owner ДИСП70; nombob.be ВНЕШ
static const int A_003131_OCHLIS = 1625;
// 0003131(8) ОЧЛИС owner ДИСП70; nombob.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; nombob.be ВНЕШ
static const int A_003321_BUDUPR = 1745;
// 0003321(8) БУДУПР owner ДИСП70; nombob.be ВНЕШ
static const int A_003360_PRSVL = 1776;
// 0003360(8) ПРСВЛ owner ДИСП70; nombob.be ВНЕШ
static const int A_003444_RABE16 = 1828;
// 0003444(8) РАБЕ16 owner ДИСП70; nombob.be ВНЕШ
static const int A_003455_SHRNOMB = 1837;
// 0003455(8) ШРНОМБ owner ДИСП70; nombob.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; nombob.be ВНЕШ
static const int A_003764_SHZZOBM = 2036;
// 0003764(8) ШЗЗОБМ owner ДИСП70; nombob.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; nombob.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; nombob.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; nombob.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; nombob.be ВНЕШ
static const int A_005171_NETNAP = 2681;
// 0005171(8) НЕТНАП owner ДИСП70; nombob.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; nombob.be ВНЕШ
static const int A_005203_FIZUR = 2691;
// 0005203(8) ФИЗУР owner ВЗУ; nombob.be ВНЕШ
static const int A_011400_BB1 = 4864;
// 0011400(8) ББ1 owner СМЕНА1; nombob.be ВНЕШ
static const int A_011400_DRB1 = 4864;
// 0011400(8) ДРБ1 owner СМЕНА2; nombob.be ВНЕШ
static const int A_011400_ZAKAZY = 4864;
// 0011400(8) ЗАКАЗЫ owner СМЕНА3; nombob.be ВНЕШ
static const int A_011400_NACHST = 4864;
// 0011400(8) НАЧСТ owner СТАТ1С; nombob.be ВНЕШ
static const int A_011400_STASUT = 4864;
// 0011400(8) СТАСУТ owner СТАТ2С; nombob.be ВНЕШ
static const int A_011505_DRBE2 = 4933;
// 0011505(8) ДРБЭ2 owner СМЕНА2; nombob.be ВНЕШ
static const int A_011523_ZK2V = 4947;
// 0011523(8) ЗК2В owner СМЕНА3; nombob.be ВНЕШ
static const int A_011524_VML1 = 4948;
// 0011524(8) ВМЛ1 owner СМЕНА1; nombob.be ВНЕШ
static const int A_011527_ML1A = 4951;
// 0011527(8) МЛ1А owner СМЕНА1; nombob.be ВНЕШ
static const int A_011556_ML1B = 4974;
// 0011556(8) МЛ1Б owner СМЕНА1; nombob.be ВНЕШ
static const int A_011570_CHT = 4984;
// 0011570(8) ЧТ owner СМЕНА1; nombob.be ВНЕШ
static const int A_011616_PEM = 5006;
// 0011616(8) ПЕМ owner СМЕНА1; nombob.be.tab:229
static const int A_011621_NVML1 = 5009;
// 0011621(8) НВМЛ1 owner СМЕНА1; nombob.be.tab:198
static const int A_011624_PLE = 5012;
// 0011624(8) ПЛЕ owner СМЕНА1; nombob.be ВНЕШ
static const int A_011644_VKLML = 5028;
// 0011644(8) ВКЛМЛ owner СМЕНА1; nombob.be ВНЕШ
static const int A_011716_GOTES1 = 5070;
// 0011716(8) ГОТЕС1 owner СМЕНА1; nombob.be ВНЕШ
static const int A_011776_VTEK = 5118;
// 0011776(8) ВТЕК owner СМЕНА1; nombob.be ВНЕШ
static const int A_017444_VKHSME = 7972;
// 0017444(8) ВХСМЕ owner БОЭК1; nombob.be ВНЕШ
static const int A_017760_VSHG = 8176;
// 0017760(8) ВШГ owner ВИСП; nombob.be ВНЕШ
static const int A_021700_BUR = 9152;
// 0021700(8) БУР owner АВМД; nombob.be ВНЕШ
static const int A_063507_ML1ES = 26439;
// 0063507(8) МЛ1ЕС owner ЕСМЛ; nombob.be ВНЕШ
static const int A_065572_VYBMG = 27514;
// 0065572(8) ВЫБМГ owner ДМЛМБ; nombob.be ВНЕШ
static const int A_065573_DLYADIS = 27515;
// 0065573(8) ДЛЯДИС owner ДМЛМБ; nombob.be ВНЕШ
static const int A_065602_OCH3I6 = 27522;
// 0065602(8) ОЧ3И6 owner ДМЛМБ; nombob.be ВНЕШ
static const int A_066722_OSVU = 28114;
// 0066722(8) ОСВУ owner ХЛАМ; nombob.be ВНЕШ
static const int A_070216_A = 28814; // 0070216(8) А owner ГЕНС; nombob.be.tab:2
static const int A_070220_POISK = 28816;
// 0070220(8) ПОИСК owner ГЕНС; nombob.be ВНЕШ
static const int A_071501_NSTDKS = 29505;
// 0071501(8) НСТДКС owner КОНФУС; nombob.be ВНЕШ
static const int A_071666_RSVYASM = 29622;
// 0071666(8) РСВЯСМ owner КОНФУС; nombob.be ВНЕШ
static const int A_071673_RSVSM1 = 29627;
// 0071673(8) РСВСМ1 owner КОНФУС; nombob.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; nombob.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; nombob.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; nombob.be ВНЕШ
static const int A_072270_BUDZP = 29880;
// 0072270(8) БУДЗП owner КИТ; nombob.be ВНЕШ
static const int A_072304_ZOB = 29892;
// 0072304(8) ЗОБ owner КИТ; nombob.be ВНЕШ
static const int A_072314_PERE2 = 29900;
// 0072314(8) ПЕРЕ2 owner КИТ; nombob.be ВНЕШ
static const int A_072315_SMEML = 29901;
// 0072315(8) СМЕМЛ owner КИТ; nombob.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; nombob.be ВНЕШ
static const int A_072721_VPPS = 30161;
// 0072721(8) ВППС owner КИТ; nombob.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; nombob.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; nombob.be ВНЕШ
static const int A_073472_NZ = 30522;
// 0073472(8) НЗ owner ДИСКИ; nombob.be ВНЕШ
static const int A_073506_RAOBSCH = 30534;
// 0073506(8) РАОБЩ owner ДИСКИ; nombob.be ВНЕШ
static const int A_073517_NEGTB = 30543;
// 0073517(8) НЕГТБ owner ДИСКИ; nombob.be ВНЕШ
static const int A_073525_PAV = 30549;
// 0073525(8) ПАВ owner ДИСКИ; nombob.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; nombob.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; nombob.be ВНЕШ
static const int A_077021_SHBUDIL = 32273;
// 0077021(8) ШБУДИЛ owner МОТТ; nombob.be ВНЕШ
static const int A_077177_FLATER = 32383;
// 0077177(8) ФЛАТЕР owner МОТТ; nombob.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0085 nombob.lst:26 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0086 nombob.lst:27 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0087 nombob.lst:28 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 33652736;
// N_GEN 0088 nombob.lst:29 OBJECT 0000000200300000 [PROVED]
static const long long W_0006 = 0;
// N_GEN 0090 nombob.lst:31 OBJECT 0000000000000000 [PROVED]
static const long long W_0007 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN 0091 nombob.lst:32 OBJECT 0000000000000000 [PROVED]
static const long long W_0021 = 0;
// N_GEN 0092 nombob.lst:33 OBJECT 0000000000000000 [PROVED]
static const long long W_0022 = 0;
// N_GEN 0093 nombob.lst:34 OBJECT 0000000000000000 [PROVED]
static const long long W_0023 = 16557098926080;
// N_GEN 0094 nombob.lst:35 OBJECT 0360740000000000 [PROVED]
static const long long W_0024 = 16540170715149;
// N_GEN 0095 nombob.lst:36 OBJECT 0360541700000015 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0096 nombob.lst:37 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 0;
// N_GEN 0097 nombob.lst:38 OBJECT 0000000000000000 [PROVED]
static const long long W_0027 = 460544;
// N_GEN 0098 nombob.lst:39 OBJECT 0000000001603400 [PROVED]
static const long long W_0028 = 71670925503523;
// N_GEN 0099 nombob.lst:40 OBJECT 2022746003426043 [PROVED]
static const long long W_0029 = 4294967295;
// N_GEN 0100 nombob.lst:41 OBJECT 0000037777777777 [PROVED]
static const long long W_0030 = 0;
// N_GEN 0101 nombob.lst:42 OBJECT 0000000000000000 [PROVED]
static const long long W_0031 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN 0103 nombob.lst:44 OBJECT 0000000000000000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0104 nombob.lst:45 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 1246247988259;
// N_GEN 0105 nombob.lst:46 OBJECT 0022105212626043 [PROVED]
static const long long W_0035 = 134212;
// N_GEN 0106 nombob.lst:47 OBJECT 0000000000406104 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0108 nombob.lst:49 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 1;
// N_GEN 0114 nombob.lst:55 OBJECT 0000000000000001 [PROVED]
static const long long W_0040 = 5010062611880;
// N_GEN 0116 nombob.lst:57 OBJECT 0110717700112650 [TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0041 = 135240735544037;
// N_GEN 0118 nombob.lst:59 OBJECT 3660006000051345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0042 = 135240735821439;
// N_GEN 0120 nombob.lst:61 OBJECT 3660006001107177 [TESTED] N2 R:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0043 = 619825561648;
// N_GEN 0122 nombob.lst:63 OBJECT 0011012036700060 [TESTED] N2 L:
// +СКОР1/БЛР=000120 +extra 10000
static const long long W_0044 = 11012346777215;
// N_GEN 0124 nombob.lst:65 OBJECT 0240200301107177 [TESTED] N2 R:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0045 = 894494314111;
// N_GEN 0126 nombob.lst:67 OBJECT 0015010401007177 [TESTED] N2 R:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0046 = 567992701009;
// N_GEN 0128 nombob.lst:69 OBJECT 0010207700150121 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0047 = 18237489155;
// N_GEN 0130 nombob.lst:71 OBJECT 0000207702400003 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0048 = 46729227699240;
// N_GEN 0132 nombob.lst:73 OBJECT 1247777701102050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 00000
static const long long W_0049 = 25785171960;
// N_GEN 0134 nombob.lst:75 OBJECT 0000300072477770 [TESTED] N2 L:
// +ДИСП70/МИН=003000 +extra 00000
static const long long W_0050 = 553948057714;
// N_GEN 0136 nombob.lst:77 OBJECT 0010037170110162 [TESTED] N2 L:
// +ДИСП70/КМИН=000371 +extra 00000
static const long long W_0051 = 135241001500627;
// N_GEN 0138 nombob.lst:81 OBJECT 3660007766477723 [TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +literal 00001 +extra 00000
static const long long W_0052 = 222101372928025;
// N_GEN 0140 nombob.lst:83 OBJECT 6240000134000031 [PROVED]
static const long long W_0053 = 246861147706435;
// N_GEN 0142 nombob.lst:85 OBJECT 7010232701112103 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +ДИСП70/КГРУП=000011 +extra 00000
static const long long W_0054 = 229318797754428;
// N_GEN 0144 nombob.lst:87 OBJECT 6411016136600074 [TESTED] N2 L: +literal
// 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
static const long long W_0055 = 239164213297152;
// N_GEN 0146 nombob.lst:89 OBJECT 6630230176400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0056 = 264433100251224;
// N_GEN 0148 nombob.lst:91 OBJECT 7410004100360130 [PROVED]
static const long long W_0057 = 123489327218748;
// N_GEN 0150 nombob.lst:93 OBJECT 3405003136700074 [PROVED]
static const long long W_0058 = 231172528422937;
// N_GEN 0152 nombob.lst:95 OBJECT 6444001434040031 [PROVED]
static const long long W_0059 = 123145722331136;
// N_GEN 0154 nombob.lst:97 OBJECT 3400003102200000 [PROVED]
static const long long W_0060 = 133041810800640;
// N_GEN 0155 nombob.lst:99 OBJECT 3620006567700000 [PROVED]
static const long long W_0061 = 211657884227072;
// N_GEN 0157 nombob.lst:101 OBJECT 6010016100153000 [TESTED] N2 L: +literal
// 00103 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0062 = 25770393600;
// N_GEN 0159 nombob.lst:103 OBJECT 0000300002200000 [TESTED] N2 L:
// +ДИСП70/МИН=003000 +extra 00000
static const long long W_0063 = 133041761517568;
// N_GEN 0160 nombob.lst:105 OBJECT 3620006273700000 [PROVED]
static const long long W_0064 = 186916984848475;
// N_GEN 0162 nombob.lst:107 OBJECT 5240000037000133 [PROVED]
static const long long W_0065 = 345509988049;
// N_GEN 0164 nombob.lst:109 OBJECT 0005016200003321 [TESTED] N2 R:
// +ДИСП70/БУДУПР=003321 +extra 00000
static const long long W_0066 = 4979301220429;
// N_GEN 0169 nombob.lst:114 OBJECT 0110352536600115 [TESTED] N2 L:
// +ДИСКИ/ПАВ=073525 +extra 00000
static const long long W_0067 = 98956046630925;
// N_GEN 0171 nombob.lst:116 OBJECT 2640000000400015 [PROVED]
static const long long W_0068 = 97856548537282;
// N_GEN 0173 nombob.lst:118 OBJECT 2620000064101702 [TESTED] N2 R:
// +АВМД/БУР=021700 +literal 00002 +extra 00000
static const long long W_0069 = 135241179660361;
// N_GEN 0175 nombob.lst:120 OBJECT 3660011236200111 [PROVED]
static const long long W_0070 = 257285735727130;
// N_GEN 0177 nombob.lst:122 OBJECT 7240000070440032 [PROVED]
static const long long W_0071 = 97856549094338;
// N_GEN 0179 nombob.lst:124 OBJECT 2620000066201702 [TESTED] N2 R:
// +АВМД/БУР=021700 +literal 00002 +extra 00000
static const long long W_0072 = 257285729026209;
// N_GEN 0181 nombob.lst:126 OBJECT 7240000037000241 [PROVED]
static const long long W_0073 = 549770493952;
// N_GEN 0183 nombob.lst:128 OBJECT 0010000070000000 [PROVED]
static const long long W_0074 = 2336546136406;
// N_GEN 0185 nombob.lst:130 OBJECT 0042000500120526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 20000
static const long long W_0075 = 135241227993096;
// N_GEN 0187 nombob.lst:132 OBJECT 3660011526500010 [PROVED]
static const long long W_0076 = 136340583284736;
// N_GEN 0189 nombob.lst:134 OBJECT 3700010402200000 [PROVED]
static const long long W_0077 = 10995166609670;
// N_GEN 0198 nombob.lst:146 OBJECT 0240000300000406 [TESTED] N2 R:
// +ДИСП70/ЧПОД=000406 +extra 00000
static const long long W_0078 = 123145727639587;
// N_GEN 0200 nombob.lst:148 OBJECT 3400003126400043 [PROVED]
static const long long W_0079 = 133042314805248;
// N_GEN 0202 nombob.lst:150 OBJECT 3620012372400000 [PROVED]
static const long long W_0080 = 125688006975495;
// N_GEN 0204 nombob.lst:152 OBJECT 3445000500420007 [PROVED]
static const long long W_0081 = 2062629785600;
// N_GEN 0206 nombob.lst:154 OBJECT 0036007624150000 [PROVED]
static const long long W_0082 = 762424593022;
// N_GEN 0208 nombob.lst:156 OBJECT 0013060403005176 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 30000
static const long long W_0083 = 257835426414592;
// N_GEN 0211 nombob.lst:159 OBJECT 7247777500100000 [PROVED]
static const long long W_0084 = 2062523826393;
// N_GEN 0214 nombob.lst:162 OBJECT 0036007000000331 [TESTED] N2 R:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0085 = 554621243460;
// N_GEN 0216 nombob.lst:164 OBJECT 0010044200110104 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0086 = 12578061400134;
// N_GEN 0218 nombob.lst:166 OBJECT 0267021670334106 [TESTED] N2 L:
// +ГЕНС/А=070216 +extra 00000
static const long long W_0087 = 2062792298854;
// N_GEN 0220 nombob.lst:168 OBJECT 0036011000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0088 = 897001783380;
// N_GEN 0222 nombob.lst:170 OBJECT 0015033136200124 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 50000
static const long long W_0089 = 263333034907178;
// N_GEN 0224 nombob.lst:172 OBJECT 7370000000153052 [TESTED] N2 R:
// +ДИСП70/ДЛЯНБ=003052 +extra 50000
static const long long W_0090 = 3648783310;
// N_GEN 0226 nombob.lst:174 OBJECT 0000033137001716 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0091 = 257835460592643;
// N_GEN 0228 nombob.lst:176 OBJECT 7247777702402003 [PROVED]
static const long long W_0092 = 246866037637217;
// N_GEN 0231 nombob.lst:179 OBJECT 7010277236600141 [TESTED] N2 L:
// +ДИСП70/БУДГРА=002771 +literal 00001 +extra 00000
static const long long W_0093 = 757086553594;
// N_GEN 0234 nombob.lst:182 OBJECT 0013010570002772 [TESTED] N2 R:
// +ДИСП70/БУДГРА=002771 +literal 00001 +extra 00000
static const long long W_0094 = 135791313461315;
// N_GEN 0237 nombob.lst:185 OBJECT 3670014100120103 [PROVED]
static const long long W_0095 = 246316273796159;
// N_GEN 0239 nombob.lst:187 OBJECT 7000277200102077 [TESTED] N2 L:
// +ДИСП70/БУДГРА=002771 +literal 00001 +extra 00000
static const long long W_0096 = 894661821503;
// N_GEN 0241 nombob.lst:189 OBJECT 0015011600002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0097 = 133042466160640;
// N_GEN 0243 nombob.lst:191 OBJECT 3620013473700000 [PROVED]
static const long long W_0098 = 580432625730;
// N_GEN 0245 nombob.lst:193 OBJECT 0010344436600102 [TESTED] N2 L:
// +ДИСП70/РАБЕ16=003444 +extra 00000
static const long long W_0099 = 579040149569;
// N_GEN 0247 nombob.lst:195 OBJECT 0010332136700101 [TESTED] N2 L:
// +ДИСП70/БУДУПР=003321 +extra 00000
static const long long W_0100 = 567992701027;
// N_GEN 0249 nombob.lst:197 OBJECT 0010207700150143 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0101 = 18244960322;
// N_GEN 0251 nombob.lst:199 OBJECT 0000207737000102 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0102 = 53332679893018;
// N_GEN 0253 nombob.lst:201 OBJECT 1410057334120032 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0103 = 621033521273;
// N_GEN 0256 nombob.lst:204 OBJECT 0011023036700171 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0104 = 53332679889096;
// N_GEN 0258 nombob.lst:206 OBJECT 1410057334110310 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0105 = 52782924824715;
// N_GEN 0260 nombob.lst:208 OBJECT 1400057337000213 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0106 = 4968439080775;
// N_GEN 0262 nombob.lst:212 OBJECT 0110231602763507 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0107 = 549763941230;
// N_GEN 0264 nombob.lst:214 OBJECT 0010000037001556 [TESTED] N2 R:
// +СМЕНА1/МЛ1Б=011556 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0108 = 10995173982247;
// N_GEN 0266 nombob.lst:216 OBJECT 0240000334100047 [PROVED]
static const long long W_0109 = 135254232531083;
// N_GEN 0268 nombob.lst:218 OBJECT 3660152437000213 [TESTED] N2 L:
// +СМЕНА1/ВМЛ1=011524 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0110 = 52782916730994;
// N_GEN 0271 nombob.lst:221 OBJECT 1400057300100162 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0111 = 123145813754708;
// N_GEN 0273 nombob.lst:223 OBJECT 3400003637001524 [TESTED] N2 R:
// +СМЕНА1/ВМЛ1=011524 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0112 = 123695569502976;
// N_GEN 0277 nombob.lst:227 OBJECT 3410003636601400 [TESTED] N2 R:
// +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0113 = 549763153950;
// N_GEN 0279 nombob.lst:229 OBJECT 0010000034000036 [PROVED]
static const long long W_0114 = 11012346512901;
// N_GEN 0281 nombob.lst:231 OBJECT 0240200300103005 [TESTED] N2 R:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0115 = 894846371333;
// N_GEN 0283 nombob.lst:233 OBJECT 0015013100003005 [TESTED] N2 R:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0116 = 575742446029;
// N_GEN 0285 nombob.lst:235 OBJECT 0010301473104715 [TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0117 = 136352327335936;
// N_GEN 0287 nombob.lst:237 OBJECT 3700140002200000 [TESTED] N2 L:
// +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0118 = 53332679893018;
// N_GEN 0288 nombob.lst:239 OBJECT 1410057334120032 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0119 = 621033488517;
// N_GEN 0290 nombob.lst:241 OBJECT 0011023036600205 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0120 = 133043116179456;
// N_GEN 0292 nombob.lst:243 OBJECT 3620020353400000 [PROVED]
static const long long W_0121 = 551017304443;
// N_GEN 0294 nombob.lst:245 OBJECT 0010011314150573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
static const long long W_0122 = 52782925119531;
// N_GEN 0296 nombob.lst:247 OBJECT 1400057340100053 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0123 = 124042135732431;
// N_GEN 0298 nombob.lst:249 OBJECT 3415031734000317 [PROVED]
static const long long W_0124 = 123695494385732;
// N_GEN 0300 nombob.lst:251 OBJECT 3410003200150104 [PROVED]
static const long long W_0125 = 133051697856512;
// N_GEN 0302 nombob.lst:253 OBJECT 3620120314000000 [PROVED]
static const long long W_0126 = 37658431737865;
// N_GEN 0304 nombob.lst:255 OBJECT 1044001134450011 [PROVED]
static const long long W_0127 = 141287975080645;
// N_GEN 0306 nombob.lst:257 OBJECT 4010005344151305 [PROVED]
static const long long W_0128 = 158341578916546;
// N_GEN 0308 nombob.lst:259 OBJECT 4400130544101302 [PROVED]
static const long long W_0129 = 141631571402795;
// N_GEN 0310 nombob.lst:261 OBJECT 4015005340120053 [PROVED]
static const long long W_0130 = 158341527241726;
// N_GEN 0312 nombob.lst:263 OBJECT 4400130237001776 [TESTED] N2 R:
// +СМЕНА1/ВТЕК=011776 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0131 = 53332672548940;
// N_GEN 0315 nombob.lst:266 OBJECT 1410057300110114 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0132 = 135241968387070;
// N_GEN 0317 nombob.lst:268 OBJECT 3660017137001776 [TESTED] N2 R:
// +СМЕНА1/ВТЕК=011776 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0133 = 4968407945259;
// N_GEN 0319 nombob.lst:270 OBJECT 0110231414150053 [TESTED] N2 L:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0134 = 53464474584268;
// N_GEN 0321 nombob.lst:272 OBJECT 1412005301002314 [TESTED] N2 R:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0135 = 53332679889096;
// N_GEN 0323 nombob.lst:276 OBJECT 1410057334110310 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0136 = 894497194363;
// N_GEN 0325 nombob.lst:278 OBJECT 0015010414000573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0137 = 141287972982809;
// N_GEN 0327 nombob.lst:280 OBJECT 4010005334150031 [PROVED]
static const long long W_0138 = 123145722331136;
// N_GEN 0329 nombob.lst:282 OBJECT 3400003102200000 [PROVED]
static const long long W_0139 = 35737787474141;
// N_GEN 0331 nombob.lst:285 OBJECT 1010033210120335 [TESTED] N2 L:
// +ДИСП70/РМД=000332 +extra 00000
static const long long W_0140 = 123764272235351;
// N_GEN 0333 nombob.lst:287 OBJECT 3411003536701527 [TESTED] N2 R:
// +СМЕНА1/МЛ1А=011527 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0141 = 11012346511469;
// N_GEN 0335 nombob.lst:289 OBJECT 0240200300100155 [PROVED]
static const long long W_0142 = 911590032447;
// N_GEN 0337 nombob.lst:291 OBJECT 0015207700002077 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0143 = 123695485616240;
// N_GEN 0339 nombob.lst:293 OBJECT 3410003136600160 [PROVED]
static const long long W_0144 = 1307649900552;
// N_GEN 0341 nombob.lst:295 OBJECT 0023016600400010 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0145 = 133044295565312;
// N_GEN 0343 nombob.lst:297 OBJECT 3620031176400000 [PROVED]
static const long long W_0146 = 133043517521920;
// N_GEN 0345 nombob.lst:299 OBJECT 3620023346400000 [PROVED]
static const long long W_0147 = 141294005424280;
// N_GEN 0347 nombob.lst:301 OBJECT 4010062300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0148 = 9895619103132;
// N_GEN 0349 nombob.lst:304 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0149 = 124039057113089;
// N_GEN 0351 nombob.lst:306 OBJECT 3415002774000001 [PROVED]
static const long long W_0150 = 143211635036174;
// N_GEN 0353 nombob.lst:308 OBJECT 4044001650450016 [PROVED]
static const long long W_0151 = 257835879505934;
// N_GEN 0355 nombob.lst:310 OBJECT 7250003000420016 [PROVED]
static const long long W_0152 = 2061953990656;
// N_GEN 0357 nombob.lst:312 OBJECT 0036002602200000 [PROVED]
static const long long W_0153 = 124313993793560;
// N_GEN 0358 nombob.lst:314 OBJECT 3421003334150030 [PROVED]
static const long long W_0154 = 263882834444288;
// N_GEN 0360 nombob.lst:316 OBJECT 7400000247000000 [PROVED]
static const long long W_0155 = 551650635778;
// N_GEN 0362 nombob.lst:318 OBJECT 0010016074130002 [PROVED]
static const long long W_0156 = 263882831593674;
// N_GEN 0364 nombob.lst:320 OBJECT 7400000234100312 [PROVED]
static const long long W_0157 = 644655087818;
// N_GEN 0366 nombob.lst:322 OBJECT 0011303034000312 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0158 = 133042800295936;
// N_GEN 0368 nombob.lst:324 OBJECT 3620016066400000 [PROVED]
static const long long W_0159 = 257289110487040;
// N_GEN 0370 nombob.lst:326 OBJECT 7240031202200000 [PROVED]
static const long long W_0160 = 125688171610138;
// N_GEN 0371 nombob.lst:328 OBJECT 3445001664440032 [PROVED]
static const long long W_0161 = 551300106530;
// N_GEN 0373 nombob.lst:330 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0162 = 554621243460;
// N_GEN 0376 nombob.lst:333 OBJECT 0010044200110104 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0163 = 12578088288903;
// N_GEN 0378 nombob.lst:335 OBJECT 0267022037001207 [TESTED] N2 L:
// +ГЕНС/ПОИСК=070220 +extra 00000
static const long long W_0164 = 554621243500;
// N_GEN 0385 nombob.lst:344 OBJECT 0010044200110154 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0165 = 135242900373504;
// N_GEN 0387 nombob.lst:346 OBJECT 3660026102200000 [PROVED]
static const long long W_0166 = 4963825316673;
// N_GEN 0394 nombob.lst:354 OBJECT 0110167302671501 [TESTED] N2 L:
// +КОНФУС/РСВСМ1=071673 +extra 00000
static const long long W_0167 = 1307649900558;
// N_GEN 0397 nombob.lst:357 OBJECT 0023016600400016 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0168 = 620455125032;
// N_GEN 0399 nombob.lst:359 OBJECT 0011016600360050 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0169 = 124041984737475;
// N_GEN 0401 nombob.lst:361 OBJECT 3415030634000303 [PROVED]
static const long long W_0170 = 4963839287363;
// N_GEN 0403 nombob.lst:363 OBJECT 0110167370120103 [TESTED] N2 L:
// +КОНФУС/РСВСМ1=071673 +extra 00000
static const long long W_0171 = 4414083728310;
// N_GEN 0405 nombob.lst:365 OBJECT 0100167371101666 [TESTED] N2 L:
// +КОНФУС/РСВСМ1=071673 +extra 00000
static const long long W_0172 = 2062564790471;
// N_GEN 0407 nombob.lst:367 OBJECT 0036007234210307 [PROVED]
static const long long W_0173 = 123148598575298;
// N_GEN 0409 nombob.lst:369 OBJECT 3400030436200302 [PROVED]
static const long long W_0174 = 257285728829606;
// N_GEN 0411 nombob.lst:371 OBJECT 7240000036200246 [PROVED]
static const long long W_0175 = 239693548634138;
// N_GEN 0413 nombob.lst:373 OBJECT 6640000064440032 [PROVED]
static const long long W_0176 = 551300106530;
// N_GEN 0415 nombob.lst:375 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0177 = 240242517641603;
// N_GEN 0423 nombob.lst:383 OBJECT 6647772173104603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0178 = 233671991362563;
// N_GEN 0426 nombob.lst:386 OBJECT 6510300002402003 [TESTED] N2 L:
// +КИТ/ВППС=072721 +literal 00057 +extra 00000
static const long long W_0179 = 135243067682835;
// N_GEN 0428 nombob.lst:388 OBJECT 3660027300370023 [PROVED]
static const long long W_0180 = 135792823414853;
// N_GEN 0430 nombob.lst:390 OBJECT 3670027300130105 [PROVED]
static const long long W_0181 = 233122242986171;
// N_GEN 0432 nombob.lst:392 OBJECT 6500300036700273 [TESTED] N2 L:
// +КИТ/ВППС=072721 +literal 00057 +extra 00000
static const long long W_0182 = 5008096546930;
// N_GEN 0437 nombob.lst:397 OBJECT 0110701164150162 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0183 = 4458327346705;
// N_GEN 0439 nombob.lst:399 OBJECT 0100701101107021 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0184 = 229593684643345;
// N_GEN 0441 nombob.lst:401 OBJECT 6415016201007021 [TESTED] N2 R:
// +МОТТ/ШБУДИЛ=077021 +extra 00000
static const long long W_0185 = 5008183578693;
// N_GEN 0443 nombob.lst:403 OBJECT 0110701700150105 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0186 = 4458428301312;
// N_GEN 0445 nombob.lst:407 OBJECT 0100701702200000 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0187 = 10995174539442;
// N_GEN 0446 nombob.lst:409 OBJECT 0240000336200262 [PROVED]
static const long long W_0188 = 245740849464323;
// N_GEN 0448 nombob.lst:411 OBJECT 6770000002402003 [PROVED]
static const long long W_0189 = 549873324128;
// N_GEN 0454 nombob.lst:417 OBJECT 0010000700210140 [PROVED]
static const long long W_0190 = 14210336557;
// N_GEN 0456 nombob.lst:419 OBJECT 0000151700103455 [TESTED] N2 L:
// +ДИСП70/ФАКЕЛ=001516 +literal 00001 +extra 00000
static const long long W_0191 = 688326934721;
// N_GEN 0458 nombob.lst:421 OBJECT 0012010336700301 [PROVED]
static const long long W_0192 = 30827872905;
// N_GEN 0460 nombob.lst:423 OBJECT 0000345537001211 [TESTED] N2 L:
// +ДИСП70/ШРНОМБ=003455 +extra 00000
static const long long W_0193 = 551249774386;
// N_GEN 0463 nombob.lst:426 OBJECT 0010013103003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0194 = 2380335622704;
// N_GEN 0467 nombob.lst:430 OBJECT 0042506703625060 [PROVED]
static const long long W_0195 = 46312633348396;
// N_GEN 0468 nombob.lst:431 OBJECT 1241740003630454 [PROVED]
static const long long W_0196 = 16557351571215;
// N_GEN 0469 nombob.lst:432 OBJECT 0360741703607417 [PROVED]
static const long long W_0197 = 18691697672192;
// N_GEN 0470 nombob.lst:433 OBJECT 0420000000000000 [PROVED]
static const long long W_0198 = 46312633348396;
// N_GEN 0471 nombob.lst:434 OBJECT 1241740003630454 [PROVED]
static const long long W_0199 = 7726764066567;
// N_GEN 0472 nombob.lst:435 OBJECT 0160340701603407 [PROVED]
static const long long W_0200 = 280925220896767;
// N_GEN 0477 nombob.lst:440 OBJECT 7767777777777777 [PROVED]
static const long long W_0201 = 0;
// N_GEN 0479 nombob.lst:442 OBJECT 0000000000000000 [PROVED]
static const long long W_0202 = 16557098926080;
// N_GEN 0480 nombob.lst:443 OBJECT 0360740000000000 [PROVED]
static const long long W_0203 = 16540170715149;
// N_GEN 0481 nombob.lst:444 OBJECT 0360541700000015 [PROVED]
static const long long W_0204 = 0;
// N_GEN 0482 nombob.lst:445 OBJECT 0000000000000000 [PROVED]
static const long long W_0205 = 0;
// N_GEN 0483 nombob.lst:446 OBJECT 0000000000000000 [PROVED]
static const long long W_0206 = 0;
// N_GEN 0484 nombob.lst:447 OBJECT 0000000000000000 [PROVED]
static const long long W_0207 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 133044681441280;
// N_GEN 0493 nombob.lst:456 OBJECT 3620034076400000 [PROVED]
static const long long W_0209 = 2336529363286;
// N_GEN 0497 nombob.lst:460 OBJECT 0042000400130526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 30000
static const long long W_0210 = 123157935677507;
// N_GEN 0499 nombob.lst:462 OBJECT 3400136100360103 [PROVED]
static const long long W_0211 = 2199265510116;
// N_GEN 0501 nombob.lst:464 OBJECT 0040001634101344 [PROVED]
static const long long W_0212 = 135243545281230;
// N_GEN 0503 nombob.lst:466 OBJECT 3660032736301316 [PROVED]
static const long long W_0213 = 75384736486093;
// N_GEN 0505 nombob.lst:468 OBJECT 2110774034111315 [PROVED]
static const long long W_0214 = 123158043599587;
// N_GEN 0507 nombob.lst:472 OBJECT 3400136734121343 [PROVED]
static const long long W_0215 = 123157389279985;
// N_GEN 0510 nombob.lst:475 OBJECT 3400132034101361 [PROVED]
static const long long W_0216 = 2061953470620;
// N_GEN 0512 nombob.lst:477 OBJECT 0036002600210234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0217 = 123157993259761;
// N_GEN 0514 nombob.lst:479 OBJECT 3400136434101361 [PROVED]
static const long long W_0218 = 628994646643;
// N_GEN 0517 nombob.lst:482 OBJECT 0011116300121163 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0219 = 2199241498634;
// N_GEN 0519 nombob.lst:484 OBJECT 0040001500420012 [PROVED]
static const long long W_0220 = 761659392754;
// N_GEN 0521 nombob.lst:486 OBJECT 0013052634001362 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 30000
static const long long W_0221 = 2061953470620;
// N_GEN 0523 nombob.lst:488 OBJECT 0036002600210234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0222 = 123157969141760;
// N_GEN 0525 nombob.lst:490 OBJECT 3400136300100000 [PROVED]
static const long long W_0223 = 123157683634176;
// N_GEN 0527 nombob.lst:492 OBJECT 3400134177000000 [PROVED]
static const long long W_0224 = 70377125243771;
// N_GEN 0531 nombob.lst:496 OBJECT 2000076343165573 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 +extra 00000
static const long long W_0225 = 55319339002754;
// N_GEN 0533 nombob.lst:498 OBJECT 1445001143165602 [TESTED] N2 R:
// +ДМЛМБ/ОЧ3И6=065602 +extra 00000
static const long long W_0226 = 123707406286856;
// N_GEN 0535 nombob.lst:500 OBJECT 3410134000400010 [PROVED]
static const long long W_0227 = 55319313646595;
// N_GEN 0537 nombob.lst:502 OBJECT 1445001002402003 [PROVED]
static const long long W_0228 = 562235039808;
// N_GEN 0539 nombob.lst:504 OBJECT 0010134764360100 [TESTED] N2 L:
// +ДИСП70/К=001347 +extra 00000
static const long long W_0229 = 689138864930;
// N_GEN 0541 nombob.lst:506 OBJECT 0012016370111442 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0230 = 246304064176820;
// N_GEN 0543 nombob.lst:508 OBJECT 7000144220101264 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0231 = 123157892563702;
// N_GEN 0546 nombob.lst:511 OBJECT 3400135634001366 [PROVED]
static const long long W_0232 = 123707783315757;
// N_GEN 0548 nombob.lst:513 OBJECT 3410136636600455 [PROVED]
static const long long W_0233 = 1305670189057;
// N_GEN 0550 nombob.lst:515 OBJECT 0023000000400001 [PROVED]
static const long long W_0234 = 176473009083597;
// N_GEN 0552 nombob.lst:517 OBJECT 5010012301152315 [TESTED] N2 R:
// +КИТ/СМЕМЛ=072315 +extra 50000
static const long long W_0235 = 4418666790978;
// N_GEN 0554 nombob.lst:519 OBJECT 0100231504100102 [TESTED] N2 L:
// +КИТ/СМЕМЛ=072315 +extra 00000
static const long long W_0236 = 123845221548790;
// N_GEN 0556 nombob.lst:521 OBJECT 3412136634001366 [PROVED]
static const long long W_0237 = 594735571036;
// N_GEN 0558 nombob.lst:523 OBJECT 0010517100120134 [TESTED] N2 L:
// +ДИСП70/НЕТНАП=005171 +extra 00000
static const long long W_0238 = 18221372592883;
// N_GEN 0560 nombob.lst:525 OBJECT 0411117634151363 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
static const long long W_0239 = 17602889941107;
// N_GEN 0562 nombob.lst:527 OBJECT 0400117600100163 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0240 = 18280490242767;
// N_GEN 0564 nombob.lst:529 OBJECT 0412010210111317 [TESTED] N2 R:
// +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 10000
static const long long W_0241 = 35196442280688;
// N_GEN 0566 nombob.lst:531 OBJECT 1000131734101360 [TESTED] N2 L:
// +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
static const long long W_0242 = 135243829904080;
// N_GEN 0568 nombob.lst:533 OBJECT 3660035034101320 [PROVED]
static const long long W_0243 = 135793585717986;
// N_GEN 0570 nombob.lst:537 OBJECT 3670035034101342 [PROVED]
static const long long W_0244 = 2062590988383;
// N_GEN 0572 nombob.lst:539 OBJECT 0036007400150137 [PROVED]
static const long long W_0245 = 123157903082110;
// N_GEN 0574 nombob.lst:541 OBJECT 3400135704101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0246 = 123775847813871;
// N_GEN 0576 nombob.lst:543 OBJECT 3411131734151357 [PROVED]
static const long long W_0247 = 17602890047497;
// N_GEN 0578 nombob.lst:545 OBJECT 0400117600420011 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0248 = 123158060925224;
// N_GEN 0580 nombob.lst:547 OBJECT 3400137036200450 [PROVED]
static const long long W_0249 = 169324791267328;
// N_GEN 0582 nombob.lst:549 OBJECT 4640000002200000 [PROVED]
static const long long W_0250 = 18152645845098;
// N_GEN 0584 nombob.lst:552 OBJECT 0410117600360152 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0251 = 2199275503616;
// N_GEN 0586 nombob.lst:554 OBJECT 0040001702200000 [PROVED]
static const long long W_0252 = 18152645759074;
// N_GEN 0588 nombob.lst:557 OBJECT 0410117600110142 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0253 = 135793963860032;
// N_GEN 0590 nombob.lst:559 OBJECT 3670037676500100 [PROVED]
static const long long W_0254 = 274346723115008;
// N_GEN 0592 nombob.lst:561 OBJECT 7630212276400000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0255 = 18152645759226;
// N_GEN 0594 nombob.lst:563 OBJECT 0410117600110372 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0256 = 135794535301123;
// N_GEN 0596 nombob.lst:565 OBJECT 3670044102400003 [PROVED]
static const long long W_0257 = 53330072088690;
// N_GEN 0598 nombob.lst:567 OBJECT 1410034000130162 [PROVED]
static const long long W_0258 = 52780316360718;
// N_GEN 0600 nombob.lst:569 OBJECT 1400034000400016 [PROVED]
static const long long W_0259 = 123707439841293;
// N_GEN 0602 nombob.lst:571 OBJECT 3410134200400015 [PROVED]
static const long long W_0260 = 229249289081567;
// N_GEN 0604 nombob.lst:573 OBJECT 6410010234151337 [PROVED]
static const long long W_0261 = 123157636861965;
// N_GEN 0606 nombob.lst:575 OBJECT 3400133714450015 [PROVED]
static const long long W_0262 = 246841481417038;
// N_GEN 0608 nombob.lst:577 OBJECT 7010010264150516 [PROVED]
static const long long W_0263 = 228704036880450;
// N_GEN 0610 nombob.lst:579 OBJECT 6400051670100102 [PROVED]
static const long long W_0264 = 141636570972501;
// N_GEN 0612 nombob.lst:581 OBJECT 4015052540000525 [PROVED]
static const long long W_0265 = 246841481417067;
// N_GEN 0614 nombob.lst:583 OBJECT 7010010264150553 [PROVED]
static const long long W_0266 = 228704512004110;
// N_GEN 0616 nombob.lst:585 OBJECT 6400055314450016 [PROVED]
static const long long W_0267 = 264433618125186;
// N_GEN 0618 nombob.lst:587 OBJECT 7410007770000602 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0268 = 18152928837918;
// N_GEN 0620 nombob.lst:589 OBJECT 0410121670000436 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0269 = 123707121247428;
// N_GEN 0622 nombob.lst:591 OBJECT 3410131701122304 [TESTED] N2 R:
// +КИТ/ЗОБ=072304 +extra 20000
static const long long W_0270 = 18221379879150;
// N_GEN 0624 nombob.lst:593 OBJECT 0411117670000356 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
static const long long W_0271 = 53332655775859;
// N_GEN 0626 nombob.lst:595 OBJECT 1410057200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0272 = 1307649900557;
// N_GEN 0628 nombob.lst:597 OBJECT 0023016600400015 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0273 = 2061953733828;
// N_GEN 0630 nombob.lst:601 OBJECT 0036002601212304 [TESTED] N2 R:
// +КИТ/ЗОБ=072304 +extra 10000
static const long long W_0274 = 123157916713198;
// N_GEN 0632 nombob.lst:603 OBJECT 3400135770100356 [PROVED]
static const long long W_0275 = 124051269877998;
// N_GEN 0634 nombob.lst:605 OBJECT 3415135770000356 [PROVED]
static const long long W_0276 = 53332669419587;
// N_GEN 0636 nombob.lst:607 OBJECT 1410057264150103 [PROVED]
static const long long W_0277 = 52782899953995;
// N_GEN 0638 nombob.lst:609 OBJECT 1400057200100513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0278 = 18221375389696;
// N_GEN 0640 nombob.lst:611 OBJECT 0411117646700000 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
static const long long W_0279 = 18152645759133;
// N_GEN 0642 nombob.lst:613 OBJECT 0410117600110235 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0280 = 689836851482;
// N_GEN 0644 nombob.lst:615 OBJECT 0012023536600432 [TESTED] N2 L:
// +ДИСП70/Е21Е18=000235 +extra 20000
static const long long W_0281 = 620112838656;
// N_GEN 0646 nombob.lst:617 OBJECT 0011014146600000 [PROVED]
static const long long W_0282 = 18169188713475;
// N_GEN 0648 nombob.lst:619 OBJECT 0410313002402003 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0283 = 19545489505;
// N_GEN 0650 nombob.lst:621 OBJECT 0000221500100141 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0284 = 18221372539631;
// N_GEN 0652 nombob.lst:623 OBJECT 0411117634001357 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
static const long long W_0285 = 240250807001101;
// N_GEN 0654 nombob.lst:625 OBJECT 6650070000420015 [PROVED]
static const long long W_0286 = 2062255436166;
// N_GEN 0656 nombob.lst:627 OBJECT 0036005000130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0287 = 124051270699651;
// N_GEN 0658 nombob.lst:629 OBJECT 3415135773105203 [TESTED] N2 R:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0288 = 171523814522880;
// N_GEN 0660 nombob.lst:631 OBJECT 4700000002200000 [PROVED]
static const long long W_0289 = 257747329359886;
// N_GEN 0661 nombob.lst:633 OBJECT 7246557200420016 [TESTED] N2 L:
// +ДМЛМБ/ВЫБМГ=065572 +extra 00000
static const long long W_0290 = 263882856759301;
// N_GEN 0663 nombob.lst:635 OBJECT 7400000374100005 [PROVED]
static const long long W_0291 = 620069181111;
// N_GEN 0665 nombob.lst:637 OBJECT 0011013700153267 [TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 50000
static const long long W_0292 = 688821108741;
// N_GEN 0667 nombob.lst:639 OBJECT 0012014074000005 [PROVED]
static const long long W_0293 = 562004283458;
// N_GEN 0669 nombob.lst:641 OBJECT 0010133204150102 [TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_0294 = 12254741205;
// N_GEN 0671 nombob.lst:643 OBJECT 0000133234101325 [TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_0295 = 263882834444288;
// N_GEN 0673 nombob.lst:645 OBJECT 7400000247000000 [PROVED]
static const long long W_0296 = 133603423551488;
// N_GEN 0675 nombob.lst:647 OBJECT 3630137046400000 [PROVED]
static const long long W_0297 = 18152645759226;
// N_GEN 0677 nombob.lst:649 OBJECT 0410117600110372 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0298 = 135243826758324;
// N_GEN 0679 nombob.lst:651 OBJECT 3660035020101264 [TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0299 = 905600565978;
// N_GEN 0681 nombob.lst:653 OBJECT 0015133200001332 [TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 50000
static const long long W_0300 = 10995174736217;
// N_GEN 0683 nombob.lst:655 OBJECT 0240000337000531 [PROVED]
static const long long W_0301 = 35745627689710;
// N_GEN 0692 nombob.lst:666 OBJECT 1010125534151356 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0302 = 123845082088109;
// N_GEN 0695 nombob.lst:669 OBJECT 3412135610001255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0303 = 35746231669486;
// N_GEN 0698 nombob.lst:672 OBJECT 1010132134151356 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
static const long long W_0304 = 123845082088145;
// N_GEN 0700 nombob.lst:674 OBJECT 3412135610001321 [TESTED] N2 R:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
static const long long W_0305 = 4968415285315;
// N_GEN 0702 nombob.lst:676 OBJECT 0110231450150103 [TESTED] N2 L:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0306 = 176610179548364;
// N_GEN 0704 nombob.lst:678 OBJECT 5012010301002314 [TESTED] N2 R:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0307 = 123707682652470;
// N_GEN 0707 nombob.lst:681 OBJECT 3410136036600466 [PROVED]
static const long long W_0308 = 133053807198208;
// N_GEN 0709 nombob.lst:683 OBJECT 3620140072400000 [TESTED] N2 L:
// +СМЕНА2/ДРБ1=011400 -СМЕНА2/У2=010000 +extra 00000
static const long long W_0309 = 98968553652304;
// N_GEN 0711 nombob.lst:685 OBJECT 2640135137000120 [PROVED]
static const long long W_0310 = 4968408993859;
// N_GEN 0714 nombob.lst:688 OBJECT 0110231420150103 [TESTED] N2 L:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0311 = 71057063281868;
// N_GEN 0716 nombob.lst:690 OBJECT 2012010301002314 [TESTED] N2 R:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0312 = 123707481325893;
// N_GEN 0718 nombob.lst:692 OBJECT 3410134436600505 [PROVED]
static const long long W_0313 = 123707145781573;
// N_GEN 0720 nombob.lst:694 OBJECT 3410132036600505 [PROVED]
static const long long W_0314 = 10995182993729;
// N_GEN 0722 nombob.lst:696 OBJECT 0240000376400501 [PROVED]
static const long long W_0315 = 141292855140377;
// N_GEN 0724 nombob.lst:698 OBJECT 4010051634120031 [PROVED]
static const long long W_0316 = 133047384834048;
// N_GEN 0726 nombob.lst:700 OBJECT 3620060207100000 [PROVED]
static const long long W_0317 = 594750247151;
// N_GEN 0728 nombob.lst:702 OBJECT 0010517170110357 [TESTED] N2 L:
// +ДИСП70/НЕТНАП=005171 +extra 00000
static const long long W_0318 = 124051336986863;
// N_GEN 0730 nombob.lst:704 OBJECT 3415136370000357 [PROVED]
static const long long W_0319 = 123695487045699;
// N_GEN 0732 nombob.lst:706 OBJECT 3410003144150103 [PROVED]
static const long long W_0320 = 123145729868091;
// N_GEN 0734 nombob.lst:708 OBJECT 3400003137000473 [PROVED]
static const long long W_0321 = 133054964989952;
// N_GEN 0736 nombob.lst:710 OBJECT 3620150573100000 [TESTED] N2 L:
// +СМЕНА2/ДРБЭ2=011505 -СМЕНА2/У2=010000 +extra 00000
static const long long W_0322 = 123157906227603;
// N_GEN 0738 nombob.lst:712 OBJECT 3400135720100623 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0323 = 123775747150575;
// N_GEN 0741 nombob.lst:715 OBJECT 3411131134151357 [PROVED]
static const long long W_0324 = 70375506052099;
// N_GEN 0743 nombob.lst:717 OBJECT 2000062302402003 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0325 = 133046791471104;
// N_GEN 0745 nombob.lst:719 OBJECT 3620053657500000 [PROVED]
static const long long W_0326 = 176483230286516;
// N_GEN 0747 nombob.lst:721 OBJECT 5010126420001264 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0327 = 123707651523252;
// N_GEN 0749 nombob.lst:723 OBJECT 3410135650001264 [TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0328 = 123707158729107;
// N_GEN 0751 nombob.lst:725 OBJECT 3410132120110623 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +extra 10000
static const long long W_0329 = 123157909963470;
// N_GEN 0753 nombob.lst:727 OBJECT 3400135736301316 [PROVED]
static const long long W_0330 = 75384736486093;
// N_GEN 0755 nombob.lst:731 OBJECT 2110774034111315 [PROVED]
static const long long W_0331 = 124051262538479;
// N_GEN 0757 nombob.lst:733 OBJECT 3415135734001357 [PROVED]
static const long long W_0332 = 2336671596881;
// N_GEN 0759 nombob.lst:735 OBJECT 0042001436600521 [PROVED]
static const long long W_0333 = 123707165020563;
// N_GEN 0761 nombob.lst:737 OBJECT 3410132150110623 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +extra 10000
static const long long W_0334 = 70375513359054;
// N_GEN 0763 nombob.lst:739 OBJECT 2000062336301316 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0335 = 180937852752589;
// N_GEN 0765 nombob.lst:741 OBJECT 5110774034111315 [PROVED]
static const long long W_0336 = 71268859183104;
// N_GEN 0767 nombob.lst:743 OBJECT 2015062302200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 50000
static const long long W_0337 = 70375512769263;
// N_GEN 0768 nombob.lst:745 OBJECT 2000062334101357 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0338 = 175928629035748;
// N_GEN 0770 nombob.lst:747 OBJECT 5000062334101344 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0339 = 135245689029011;
// N_GEN 0772 nombob.lst:749 OBJECT 3660052720100623 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0340 = 133602713276384;
// N_GEN 0774 nombob.lst:751 OBJECT 3630131621007740 [PROVED]
static const long long W_0341 = 123707665777358;
// N_GEN 0776 nombob.lst:753 OBJECT 3410135736301316 [PROVED]
static const long long W_0342 = 180388090150912;
// N_GEN 0778 nombob.lst:755 OBJECT 5100774002200000 [PROVED]
static const long long W_0343 = 123707145781706;
// N_GEN 0779 nombob.lst:757 OBJECT 3410132036600712 [PROVED]
static const long long W_0344 = 123706961232330;
// N_GEN 0781 nombob.lst:759 OBJECT 3410130536600712 [PROVED]
static const long long W_0345 = 123707071266819;
// N_GEN 0783 nombob.lst:761 OBJECT 3410131402400003 [PROVED]
static const long long W_0346 = 2199191060480;
// N_GEN 0785 nombob.lst:763 OBJECT 0040001200100000 [PROVED]
static const long long W_0347 = 123145727639587;
// N_GEN 0787 nombob.lst:765 OBJECT 3400003126400043 [PROVED]
static const long long W_0348 = 133056239894528;
// N_GEN 0789 nombob.lst:767 OBJECT 3620162172400000 [TESTED] N2 L:
// +СМЕНА1/НВМЛ1=011621 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0349 = 136340784611328;
// N_GEN 0791 nombob.lst:769 OBJECT 3700012002200000 [PROVED]
static const long long W_0350 = 222101372961467;
// N_GEN 0792 nombob.lst:771 OBJECT 6240000134101273 [PROVED]
static const long long W_0351 = 71057070359227;
// N_GEN 0794 nombob.lst:773 OBJECT 2012010334001273 [PROVED]
static const long long W_0352 = 204509170139856;
// N_GEN 0796 nombob.lst:775 OBJECT 5640000034101320 [PROVED]
static const long long W_0353 = 123157205483974;
// N_GEN 0798 nombob.lst:777 OBJECT 3400130537000706 [PROVED]
static const long long W_0354 = 4979200921703;
// N_GEN 0800 nombob.lst:779 OBJECT 0110351740110147 [TESTED] N2 L:
// +ДИСКИ/НЕГТБ=073517 +extra 00000
static const long long W_0355 = 135255574708592;
// N_GEN 0802 nombob.lst:781 OBJECT 3660164437000560 [TESTED] N2 L:
// +СМЕНА1/ВКЛМЛ=011644 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0356 = 80264356201115;
// N_GEN 0804 nombob.lst:783 OBJECT 2220000034101233 [PROVED]
static const long long W_0357 = 176615816466584;
// N_GEN 0806 nombob.lst:785 OBJECT 5012062300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 20000
static const long long W_0358 = 135243428004750;
// N_GEN 0808 nombob.lst:787 OBJECT 3660032037001616 [TESTED] N2 R:
// +СМЕНА1/ПЕМ=011616 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0359 = 62672172253184;
// N_GEN 0810 nombob.lst:789 OBJECT 1620000044100000 [PROVED]
static const long long W_0360 = 2063118410464;
// N_GEN 0812 nombob.lst:791 OBJECT 0036013334121340 [PROVED]
static const long long W_0361 = 629001945754;
// N_GEN 0815 nombob.lst:796 OBJECT 0011116334001232 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0362 = 143211409592321;
// N_GEN 0817 nombob.lst:798 OBJECT 4044000114450001 [PROVED]
static const long long W_0363 = 133048368529408;
// N_GEN 0819 nombob.lst:800 OBJECT 3620067457500000 [PROVED]
static const long long W_0364 = 2336630022771;
// N_GEN 0821 nombob.lst:802 OBJECT 0042001200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0365 = 2199258169561;
// N_GEN 0823 nombob.lst:804 OBJECT 0040001600100331 [TESTED] N2 R:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0366 = 246910480515514;
// N_GEN 0825 nombob.lst:806 OBJECT 7011012336700672 [PROVED]
static const long long W_0367 = 18145732497491;
// N_GEN 0827 nombob.lst:808 OBJECT 0410034174110123 [PROVED]
static const long long W_0368 = 135245876724378;
// N_GEN 0829 nombob.lst:810 OBJECT 3660054234101232 [PROVED]
static const long long W_0369 = 135796926054400;
// N_GEN 0831 nombob.lst:812 OBJECT 3670065742400000 [PROVED]
static const long long W_0370 = 133044429946880;
// N_GEN 0833 nombob.lst:814 OBJECT 3620032177100000 [PROVED]
static const long long W_0371 = 70919625167219;
// N_GEN 0835 nombob.lst:816 OBJECT 2010010304150563 [PROVED]
static const long long W_0372 = 17598410530817;
// N_GEN 0837 nombob.lst:818 OBJECT 0400056300420001 [PROVED]
static const long long W_0373 = 628994727995;
// N_GEN 0840 nombob.lst:821 OBJECT 0011116300360073 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0374 = 2199060107266;
// N_GEN 0842 nombob.lst:823 OBJECT 0040000214450002 [PROVED]
static const long long W_0375 = 72911406301580;
// N_GEN 0844 nombob.lst:825 OBJECT 2045000236200614 [PROVED]
static const long long W_0376 = 209456981475784;
// N_GEN 0846 nombob.lst:827 OBJECT 5750000076400710 [PROVED]
static const long long W_0377 = 123707161891533;
// N_GEN 0848 nombob.lst:829 OBJECT 3410132134151315 [PROVED]
static const long long W_0378 = 35802857865619;
// N_GEN 0850 nombob.lst:831 OBJECT 1011000050000623 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0379 = 133602719567840;
// N_GEN 0852 nombob.lst:833 OBJECT 3630131651007740 [PROVED]
static const long long W_0380 = 550915538944;
// N_GEN 0854 nombob.lst:835 OBJECT 0010010510000000 [PROVED]
static const long long W_0381 = 46728993603919;
// N_GEN 0856 nombob.lst:837 OBJECT 1247776104100517 [PROVED]
static const long long W_0382 = 133603013992796;
// N_GEN 0858 nombob.lst:839 OBJECT 3630134014120534 [TESTED] N2 R:
// +ДИСП70/ШКМГОС=000534 +extra 20000
static const long long W_0383 = 133047378640896;
// N_GEN 0860 nombob.lst:841 OBJECT 3620060157400000 [PROVED]
static const long long W_0384 = 18491647238508;
// N_GEN 0862 nombob.lst:843 OBJECT 0415055404120554 [PROVED]
static const long long W_0385 = 133047854432256;
// N_GEN 0864 nombob.lst:845 OBJECT 3620063606400000 [PROVED]
static const long long W_0386 = 123157909929984;
// N_GEN 0866 nombob.lst:847 OBJECT 3400135736200000 [PROVED]
static const long long W_0387 = 275977418649718;
// N_GEN 0868 nombob.lst:849 OBJECT 7660000000230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0388 = 2199258267657;
// N_GEN 0870 nombob.lst:851 OBJECT 0040001600400011 [PROVED]
static const long long W_0389 = 55319428366575;
// N_GEN 0872 nombob.lst:853 OBJECT 1445001670100357 [PROVED]
static const long long W_0390 = 1102128996458;
// N_GEN 0874 nombob.lst:855 OBJECT 0020023400360152 [TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0391 = 123158019579908;
// N_GEN 0876 nombob.lst:857 OBJECT 3400136600420004 [PROVED]
static const long long W_0392 = 761659433718;
// N_GEN 0878 nombob.lst:861 OBJECT 0013052634121366 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 30000
static const long long W_0393 = 29686814539776;
// N_GEN 0880 nombob.lst:863 OBJECT 0660000002200000 [PROVED]
static const long long W_0394 = 123707667292227;
// N_GEN 0881 nombob.lst:865 OBJECT 3410135744120103 [PROVED]
static const long long W_0395 = 136345918439424;
// N_GEN 0883 nombob.lst:867 OBJECT 3700060202200000 [PROVED]
static const long long W_0396 = 123707145781647;
// N_GEN 0884 nombob.lst:869 OBJECT 3410132036600617 [PROVED]
static const long long W_0397 = 70919625167284;
// N_GEN 0886 nombob.lst:871 OBJECT 2010010304150664 [PROVED]
static const long long W_0398 = 17599501500416;
// N_GEN 0888 nombob.lst:873 OBJECT 0400066402200000 [PROVED]
static const long long W_0399 = 133602725199872;
// N_GEN 0889 nombob.lst:875 OBJECT 3630131676400000 [PROVED]
static const long long W_0400 = 178464748769248;
// N_GEN 0891 nombob.lst:877 OBJECT 5045001775107740 [PROVED]
static const long long W_0401 = 2063118410466;
// N_GEN 0893 nombob.lst:879 OBJECT 0036013334121342 [PROVED]
static const long long W_0402 = 629002699160;
// N_GEN 0895 nombob.lst:881 OBJECT 0011116336700630 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0403 = 35734127939685;
// N_GEN 0897 nombob.lst:883 OBJECT 1010000000110145 [PROVED]
static const long long W_0404 = 135796533264384;
// N_GEN 0899 nombob.lst:885 OBJECT 3670063010100000 [PROVED]
static const long long W_0405 = 895049793536;
// N_GEN 0901 nombob.lst:887 OBJECT 0015014510000000 [PROVED]
static const long long W_0406 = 268898775650405;
// N_GEN 0903 nombob.lst:889 OBJECT 7510774000150145 [PROVED]
static const long long W_0407 = 268349027910045;
// N_GEN 0905 nombob.lst:891 OBJECT 7500774037000635 [PROVED]
static const long long W_0408 = 123707374735360;
// N_GEN 0907 nombob.lst:893 OBJECT 3410133610110000 [PROVED]
static const long long W_0409 = 123157892596446;
// N_GEN 0909 nombob.lst:895 OBJECT 3400135634101336 [PROVED]
static const long long W_0410 = 268967495127108;
// N_GEN 0911 nombob.lst:897 OBJECT 7511774000150104 [PROVED]
static const long long W_0411 = 35184379462382;
// N_GEN 0913 nombob.lst:899 OBJECT 1000000034101356 [PROVED]
static const long long W_0412 = 894510043104;
// N_GEN 0915 nombob.lst:901 OBJECT 0015010475007740 [PROVED]
static const long long W_0413 = 274885599035773;
// N_GEN 0917 nombob.lst:903 OBJECT 7640071237000575 [PROVED]
static const long long W_0414 = 35745108263330;
// N_GEN 0919 nombob.lst:905 OBJECT 1010121636600642 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0415 = 620077187490;
// N_GEN 0921 nombob.lst:907 OBJECT 0011013736600642 [PROVED]
static const long long W_0416 = 35745114923247;
// N_GEN 0923 nombob.lst:909 OBJECT 1010121670120357 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0417 = 123776049807780;
// N_GEN 0925 nombob.lst:911 OBJECT 3411133336600644 [PROVED]
static const long long W_0418 = 133047855841280;
// N_GEN 0927 nombob.lst:913 OBJECT 3620063613700000 [PROVED]
static const long long W_0419 = 46729000649098;
// N_GEN 0929 nombob.lst:915 OBJECT 1247776137000612 [PROVED]
static const long long W_0420 = 35745100324932;
// N_GEN 0931 nombob.lst:917 OBJECT 1010121600360104 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0421 = 123844878701171;
// N_GEN 0933 nombob.lst:919 OBJECT 3412134200111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0422 = 135796699563011;
// N_GEN 0935 nombob.lst:921 OBJECT 3670064202402003 [PROVED]
static const long long W_0423 = 123707120984159;
// N_GEN 0937 nombob.lst:923 OBJECT 3410131700120137 [PROVED]
static const long long W_0424 = 689814147726;
// N_GEN 0939 nombob.lst:927 OBJECT 0012023410111216 [TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 20000
static const long long W_0425 = 150633100399347;
// N_GEN 0941 nombob.lst:929 OBJECT 4220000034151363 [PROVED]
static const long long W_0426 = 35195346518098;
// N_GEN 0943 nombob.lst:931 OBJECT 1000121610100122 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0427 = 176826833961652;
// N_GEN 0945 nombob.lst:933 OBJECT 5015126450001264 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 +extra 50000
static const long long W_0428 = 4968432062547;
// N_GEN 0947 nombob.lst:935 OBJECT 0110231550150123 [TESTED] N2 L:
// +КИТ/СМЕМЛ=072315 +extra 00000
static const long long W_0429 = 4418666364931;
// N_GEN 0949 nombob.lst:937 OBJECT 0100231502400003 [TESTED] N2 L:
// +КИТ/СМЕМЛ=072315 +extra 00000
static const long long W_0430 = 136346455310336;
// N_GEN 0951 nombob.lst:939 OBJECT 3700064202200000 [PROVED]
static const long long W_0431 = 2336479023731;
// N_GEN 0952 nombob.lst:941 OBJECT 0042000100111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0432 = 2199174547279;
// N_GEN 0954 nombob.lst:943 OBJECT 0040001101103517 [TESTED] N2 R:
// +ДИСКИ/НЕГТБ=073517 +extra 00000
static const long long W_0433 = 158949885804981;
// N_GEN 0956 nombob.lst:945 OBJECT 4411014736600665 [PROVED]
static const long long W_0434 = 123707003555911;
// N_GEN 0958 nombob.lst:947 OBJECT 3410131000150107 [PROVED]
static const long long W_0435 = 176547107438995;
// N_GEN 0960 nombob.lst:949 OBJECT 5011062350000623 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 10000
static const long long W_0436 = 136346790854656;
// N_GEN 0962 nombob.lst:951 OBJECT 3700066602200000 [PROVED]
static const long long W_0437 = 176478377529411;
// N_GEN 0963 nombob.lst:953 OBJECT 5010062300150103 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0438 = 133602719567840;
// N_GEN 0965 nombob.lst:955 OBJECT 3630131651007740 [PROVED]
static const long long W_0439 = 70919625167080;
// N_GEN 0967 nombob.lst:957 OBJECT 2010010304150350 [PROVED]
static const long long W_0440 = 17596078654557;
// N_GEN 0969 nombob.lst:959 OBJECT 0400035001102135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 00000
static const long long W_0441 = 123157641692049;
// N_GEN 0971 nombob.lst:961 OBJECT 3400133737001621 [TESTED] N2 R:
// +СМЕНА1/НВМЛ1=011621 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0442 = 18145732497491;
// N_GEN 0973 nombob.lst:963 OBJECT 0410034174110123 [PROVED]
static const long long W_0443 = 135805330522566;
// N_GEN 0975 nombob.lst:965 OBJECT 3670164437000706 [TESTED] N2 L:
// +СМЕНА1/ВКЛМЛ=011644 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0444 = 62672172253983;
// N_GEN 0977 nombob.lst:967 OBJECT 1620000044101437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0445 = 176615816466584;
// N_GEN 0979 nombob.lst:969 OBJECT 5012062300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 20000
static const long long W_0446 = 135804960670362;
// N_GEN 0981 nombob.lst:971 OBJECT 3670161634101232 [TESTED] N2 L:
// +СМЕНА1/ПЕМ=011616 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0447 = 135247550808064;
// N_GEN 0983 nombob.lst:973 OBJECT 3660070616200000 [PROVED]
static const long long W_0448 = 158879438176974;
// N_GEN 0985 nombob.lst:975 OBJECT 4410000036301316 [PROVED]
static const long long W_0449 = 181075291706061;
// N_GEN 0987 nombob.lst:977 OBJECT 5112774034111315 [PROVED]
static const long long W_0450 = 135797310849742;
// N_GEN 0989 nombob.lst:979 OBJECT 3670070636301316 [PROVED]
static const long long W_0451 = 180937845497947;
// N_GEN 0991 nombob.lst:981 OBJECT 5110774000360133 [PROVED]
static const long long W_0452 = 123844878701171;
// N_GEN 0993 nombob.lst:983 OBJECT 3412134200111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0453 = 135255248404480;
// N_GEN 0995 nombob.lst:985 OBJECT 3660162102200000 [TESTED] N2 L:
// +СМЕНА1/НВМЛ1=011621 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0454 = 72842890854404;
// N_GEN 0996 nombob.lst:987 OBJECT 2044001650440004 [PROVED]
static const long long W_0455 = 248764681683152;
// N_GEN 0998 nombob.lst:991 OBJECT 7044001237000320 [PROVED]
static const long long W_0456 = 123707447050977;
// N_GEN 1000 nombob.lst:993 OBJECT 3410134234001341 [PROVED]
static const long long W_0457 = 549763154658;
// N_GEN 1002 nombob.lst:995 OBJECT 0010000034001342 [PROVED]
static const long long W_0458 = 29136287039491;
// N_GEN 1005 nombob.lst:998 OBJECT 0647772202400003 [PROVED]
static const long long W_0459 = 4966107353201;
// N_GEN 1008 nombob.lst:1001 OBJECT 0110210304110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0460 = 135247867512001;
// N_GEN 1010 nombob.lst:1003 OBJECT 3660073106302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +literal 00056 +extra 00000
static const long long W_0461 = 169324791333891;
// N_GEN 1012 nombob.lst:1005 OBJECT 4640000002402003 [PROVED]
static const long long W_0462 = 257286478659581;
// N_GEN 1014 nombob.lst:1007 OBJECT 7240005512477775 [PROVED]
static const long long W_0463 = 81913598115837;
// N_GEN 1016 nombob.lst:1009 OBJECT 2247777672577775 [PROVED]
static const long long W_0464 = 275427653468173;
// N_GEN 1018 nombob.lst:1011 OBJECT 7647777734440015 [PROVED]
static const long long W_0465 = 168225281179708;
// N_GEN 1021 nombob.lst:1014 OBJECT 4620000010100074 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0466 = 76309472018433;
// N_GEN 1023 nombob.lst:1016 OBJECT 2126345676200001 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0467 = 123845130358906;
// N_GEN 1025 nombob.lst:1018 OBJECT 3412136100110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0468 = 135250547769343;
// N_GEN 1027 nombob.lst:1020 OBJECT 3660117066577777 [PROVED]
static const long long W_0469 = 133048725110784;
// N_GEN 1029 nombob.lst:1022 OBJECT 3620072177700000 [PROVED]
static const long long W_0470 = 258385190126032;
// N_GEN 1031 nombob.lst:1024 OBJECT 7257777536200720 [PROVED]
static const long long W_0471 = 87411182338511;
// N_GEN 1033 nombob.lst:1026 OBJECT 2370000036200717 [PROVED]
static const long long W_0472 = 52226802909184;
// N_GEN 1035 nombob.lst:1028 OBJECT 1370000002200000 [PROVED]
static const long long W_0473 = 10995166740480;
// N_GEN 1037 nombob.lst:1031 OBJECT 0240000300400000 [PROVED]
static const long long W_0474 = 133048609767424;
// N_GEN 1040 nombob.lst:1034 OBJECT 3620071307700000 [PROVED]
static const long long W_0475 = 123707179336025;
// N_GEN 1043 nombob.lst:1037 OBJECT 3410132236600531 [PROVED]
static const long long W_0476 = 98968570233683;
// N_GEN 1045 nombob.lst:1039 OBJECT 2640135236201523 [TESTED] N2 R:
// +СМЕНА3/ЗК2В=011523 -СМЕНА3/У3=010000 +extra 00000
static const long long W_0477 = 257285729026128;
// N_GEN 1048 nombob.lst:1042 OBJECT 7240000037000120 [PROVED]
static const long long W_0478 = 123157909373652;
// N_GEN 1051 nombob.lst:1045 OBJECT 3400135734101324 [PROVED]
static const long long W_0479 = 158948157084399;
// N_GEN 1053 nombob.lst:1047 OBJECT 4411000034151357 [PROVED]
static const long long W_0480 = 158329674989568;
// N_GEN 1055 nombob.lst:1049 OBJECT 4400000002200000 [PROVED]
static const long long W_0481 = 11012346511360;
// N_GEN 1059 nombob.lst:1056 OBJECT 0240200300100000 [PROVED]
static const long long W_0482 = 70380362137945;
// N_GEN 1061 nombob.lst:1058 OBJECT 2000126437000531 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0483 = 158880112873555;
// N_GEN 1069 nombob.lst:1066 OBJECT 4410005054110123 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0484 = 135797551432434;
// N_GEN 1072 nombob.lst:1069 OBJECT 3670072464101362 [PROVED]
static const long long W_0485 = 76309513372405;
// N_GEN 1075 nombob.lst:1072 OBJECT 2126346134001365 [TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 60000
static const long long W_0486 = 123707682652661;
// N_GEN 1077 nombob.lst:1074 OBJECT 3410136036600765 [PROVED]
static const long long W_0487 = 158880720085056;
// N_GEN 1079 nombob.lst:1076 OBJECT 4410011470360100 [TESTED] N2 L:
// +СОСТАВ/ОБЩМЛ=000114 +extra 00000
static const long long W_0488 = 133040922731234;
// N_GEN 1081 nombob.lst:1078 OBJECT 3620000074121342 [PROVED]
static const long long W_0489 = 629002699220;
// N_GEN 1083 nombob.lst:1080 OBJECT 0011116336700724 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0490 = 2336697114624;
// N_GEN 1085 nombob.lst:1082 OBJECT 0042001600060000 [PROVED]
static const long long W_0491 = 2199288578786;
// N_GEN 1087 nombob.lst:1084 OBJECT 0040001764101342 [PROVED]
static const long long W_0492 = 265945456050927;
// N_GEN 1089 nombob.lst:1086 OBJECT 7436010034001357 [PROVED]
static const long long W_0493 = 560290979904;
// N_GEN 1091 nombob.lst:1088 OBJECT 0010116374360100 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0494 = 689133621324;
// N_GEN 1093 nombob.lst:1090 OBJECT 0012016344110114 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0495 = 124051264634956;
// N_GEN 1095 nombob.lst:1092 OBJECT 3415135744000114 [TESTED] N2 R:
// +СОСТАВ/ОБЩМЛ=000114 +extra 00000
static const long long W_0496 = 551807182641;
// N_GEN 1097 nombob.lst:1094 OBJECT 0010017221263461 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0497 = 689134174208;
// N_GEN 1099 nombob.lst:1096 OBJECT 0012016346200000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0498 = 35803861406453;
// N_GEN 1101 nombob.lst:1098 OBJECT 1011007434151365 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 10000
static const long long W_0499 = 168225281146940;
// N_GEN 1103 nombob.lst:1100 OBJECT 4620000010000074 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0500 = 136347327725568;
// N_GEN 1105 nombob.lst:1102 OBJECT 3700072602200000 [PROVED]
static const long long W_0501 = 158880720085056;
// N_GEN 1106 nombob.lst:1104 OBJECT 4410011470360100 [TESTED] N2 L:
// +СОСТАВ/ОБЩМЛ=000114 +extra 00000
static const long long W_0502 = 629002666480;
// N_GEN 1108 nombob.lst:1106 OBJECT 0011116336600760 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0503 = 136347294171136;
// N_GEN 1110 nombob.lst:1108 OBJECT 3700072402200000 [PROVED]
static const long long W_0504 = 123707481326077;
// N_GEN 1116 nombob.lst:1115 OBJECT 3410134436600775 [PROVED]
static const long long W_0505 = 562188022968;
// N_GEN 1118 nombob.lst:1117 OBJECT 0010134501072270 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0506 = 123638627631675;
// N_GEN 1120 nombob.lst:1121 OBJECT 3407133436601073 [PROVED]
static const long long W_0507 = 554621243460;
// N_GEN 1122 nombob.lst:1123 OBJECT 0010044200110104 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0508 = 135249510596608;
// N_GEN 1124 nombob.lst:1125 OBJECT 3660107302200000 [PROVED]
static const long long W_0509 = 4968421577434;
// N_GEN 1126 nombob.lst:1128 OBJECT 0110231500151332 [TESTED] N2 L:
// +КИТ/СМЕМЛ=072315 +extra 00000
static const long long W_0510 = 135248587916291;
// N_GEN 1129 nombob.lst:1131 OBJECT 3660100402402003 [PROVED]
static const long long W_0511 = 583922319875;
// N_GEN 1131 nombob.lst:1133 OBJECT 0010376436701003 [TESTED] N2 L:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0512 = 551045341168;
// N_GEN 1134 nombob.lst:1136 OBJECT 0010011467117760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0513 = 257419469004814;
// N_GEN 1137 nombob.lst:1139 OBJECT 7241744400420016 [TESTED] N2 L:
// +БОЭК1/ВХСМЕ=017444 +extra 00000
static const long long W_0514 = 17280565248;
// N_GEN 1139 nombob.lst:1141 OBJECT 0000200600100000 [TESTED] N2 L:
// +ДИСП70/ИПЗМЛ=002003 +literal 00003 +extra 00000
static const long long W_0515 = 895265802228;
// N_GEN 1142 nombob.lst:1144 OBJECT 0015016200003764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0516 = 10995174736034;
// N_GEN 1145 nombob.lst:1147 OBJECT 0240000337000242 [PROVED]
static const long long W_0517 = 53333619999456;
// N_GEN 1153 nombob.lst:1155 OBJECT 1410066336301340 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0518 = 619590648328;
// N_GEN 1155 nombob.lst:1157 OBJECT 0011010236601010 [PROVED]
static const long long W_0519 = 133049899319296;
// N_GEN 1157 nombob.lst:1159 OBJECT 3620102777100000 [PROVED]
static const long long W_0520 = 133053807198208;
// N_GEN 1159 nombob.lst:1161 OBJECT 3620140072400000 [TESTED] N2 L:
// +СМЕНА3/ЗАКАЗЫ=011400 -СМЕНА3/У3=010000 +extra 00000
static const long long W_0521 = 98968570429520;
// N_GEN 1161 nombob.lst:1163 OBJECT 2640135237000120 [PROVED]
static const long long W_0522 = 4978840491835;
// N_GEN 1167 nombob.lst:1169 OBJECT 0110347201153473 [TESTED] N2 L:
// +ДИСКИ/НЗ=073472 +extra 00000
static const long long W_0523 = 135248477192927;
// N_GEN 1169 nombob.lst:1171 OBJECT 3660077534101337 [PROVED]
static const long long W_0524 = 5035262608387;
// N_GEN 1171 nombob.lst:1173 OBJECT 0111213502402003 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0525 = 135248839235398;
// N_GEN 1173 nombob.lst:1175 OBJECT 3660102301153506 [TESTED] N2 R:
// +ДИСКИ/РАОБЩ=073506 +extra 50000
static const long long W_0526 = 4429285720454;
// N_GEN 1175 nombob.lst:1177 OBJECT 0100350600100606 [TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0527 = 257285771268169;
// N_GEN 1177 nombob.lst:1179 OBJECT 7240000300110111 [PROVED]
static const long long W_0528 = 135248820699140;
// N_GEN 1179 nombob.lst:1181 OBJECT 3660102172400004 [PROVED]
static const long long W_0529 = 108027158785490;
// N_GEN 1181 nombob.lst:1183 OBJECT 3044001033166722 [TESTED] N2 R:
// +ХЛАМ/ОСВУ=066722 +extra 00000
static const long long W_0530 = 143211490770944;
// N_GEN 1183 nombob.lst:1187 OBJECT 4044000602200000 [PROVED]
static const long long W_0531 = 4979041539495;
// N_GEN 1184 nombob.lst:1189 OBJECT 0110350600112647 [TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0532 = 4429293814269;
// N_GEN 1186 nombob.lst:1191 OBJECT 0100350637000775 [TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0533 = 123707481326077;
// N_GEN 1191 nombob.lst:1196 OBJECT 3410134436600775 [PROVED]
static const long long W_0534 = 133050637352960;
// N_GEN 1193 nombob.lst:1198 OBJECT 3620110376400000 [PROVED]
static const long long W_0535 = 257834963993312;
// N_GEN 1195 nombob.lst:1200 OBJECT 7247774134101340 [PROVED]
static const long long W_0536 = 2199157596219;
// N_GEN 1198 nombob.lst:1203 OBJECT 0040001000360073 [PROVED]
static const long long W_0537 = 2199244538291;
// N_GEN 1200 nombob.lst:1205 OBJECT 0040001514100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0538 = 141631957278786;
// N_GEN 1202 nombob.lst:1207 OBJECT 4015010240120102 [PROVED]
static const long long W_0539 = 52783859519501;
// N_GEN 1204 nombob.lst:1209 OBJECT 1400066314450015 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0540 = 231172524363784;
// N_GEN 1206 nombob.lst:1211 OBJECT 6444001414450010 [PROVED]
static const long long W_0541 = 553404858592;
// N_GEN 1208 nombob.lst:1213 OBJECT 0010033140000340 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0542 = 4968446689723;
// N_GEN 1210 nombob.lst:1215 OBJECT 0110231640000673 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0543 = 216122217502448;
// N_GEN 1216 nombob.lst:1221 OBJECT 6110774000113360 [TESTED] N2 R:
// +ДИСП70/ПРСВЛ=003360 +extra 10000
static const long long W_0544 = 2063345951065;
// N_GEN 1218 nombob.lst:1223 OBJECT 0036015100120531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0545 = 135249439002592;
// N_GEN 1220 nombob.lst:1225 OBJECT 3660106661107740 [PROVED]
static const long long W_0546 = 619624235572;
// N_GEN 1222 nombob.lst:1227 OBJECT 0011010436701064 [PROVED]
static const long long W_0547 = 216122217504837;
// N_GEN 1224 nombob.lst:1229 OBJECT 6110774000120105 [PROVED]
static const long long W_0548 = 135249409380453;
// N_GEN 1226 nombob.lst:1231 OBJECT 3660106500110145 [PROVED]
static const long long W_0549 = 135799047749747;
// N_GEN 1228 nombob.lst:1233 OBJECT 3670105600100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0550 = 123844541059506;
// N_GEN 1230 nombob.lst:1235 OBJECT 3412131570110662 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 10000
static const long long W_0551 = 123158026814157;
// N_GEN 1232 nombob.lst:1237 OBJECT 3400136634101315 [PROVED]
static const long long W_0552 = 216190944334582;
// N_GEN 1234 nombob.lst:1239 OBJECT 6111774034151366 [PROVED]
static const long long W_0553 = 215572476363186;
// N_GEN 1236 nombob.lst:1241 OBJECT 6100774070100662 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 00000
static const long long W_0554 = 619758420526;
// N_GEN 1238 nombob.lst:1243 OBJECT 0011011436601056 [PROVED]
static const long long W_0555 = 216122224841421;
// N_GEN 1240 nombob.lst:1245 OBJECT 6110774034111315 [PROVED]
static const long long W_0556 = 135249306616242;
// N_GEN 1242 nombob.lst:1247 OBJECT 3660105670100662 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 00000
static const long long W_0557 = 688484516274;
// N_GEN 1244 nombob.lst:1251 OBJECT 0012011470000662 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 00000
static const long long W_0558 = 256186216645306;
// N_GEN 1246 nombob.lst:1253 OBJECT 7220000034101272 [PROVED]
static const long long W_0559 = 621038011135;
// N_GEN 1248 nombob.lst:1255 OBJECT 0011023060001377 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0560 = 10995174736434;
// N_GEN 1250 nombob.lst:1257 OBJECT 0240000337001062 [PROVED]
static const long long W_0561 = 215572462305283;
// N_GEN 1252 nombob.lst:1259 OBJECT 6100774002400003 [PROVED]
static const long long W_0562 = 222651129332255;
// N_GEN 1254 nombob.lst:1261 OBJECT 6250000136201037 [PROVED]
static const long long W_0563 = 263333051367424;
// N_GEN 1256 nombob.lst:1263 OBJECT 7370000077000000 [PROVED]
static const long long W_0564 = 123707368710112;
// N_GEN 1258 nombob.lst:1265 OBJECT 3410133561117740 [PROVED]
static const long long W_0565 = 246297894060593;
// N_GEN 1260 nombob.lst:1267 OBJECT 7000066237001061 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 00000
static const long long W_0566 = 11012353852127;
// N_GEN 1262 nombob.lst:1269 OBJECT 0240200334101337 [PROVED]
static const long long W_0567 = 5310147199711;
// N_GEN 1264 nombob.lst:1271 OBJECT 0115213534001337 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 50000
static const long long W_0568 = 123707003555911;
// N_GEN 1266 nombob.lst:1273 OBJECT 3410131000150107 [PROVED]
static const long long W_0569 = 216190945067573;
// N_GEN 1268 nombob.lst:1275 OBJECT 6111774037001065 [PROVED]
static const long long W_0570 = 620395954944;
// N_GEN 1273 nombob.lst:1280 OBJECT 0011016236601400 [TESTED] N2 R:
// +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0571 = 552188633197;
// N_GEN 1278 nombob.lst:1285 OBJECT 0010022100360155 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0572 = 135248469942331;
// N_GEN 1280 nombob.lst:1287 OBJECT 3660077500360073 [PROVED]
static const long long W_0573 = 123157724791448;
// N_GEN 1282 nombob.lst:1289 OBJECT 3400134434001230 [PROVED]
static const long long W_0574 = 133055815385088;
// N_GEN 1284 nombob.lst:1291 OBJECT 3620157047100000 [TESTED] N2 L:
// +СМЕНА1/ЧТ=011570 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0575 = 123707406286856;
// N_GEN 1286 nombob.lst:1293 OBJECT 3410134000400010 [PROVED]
static const long long W_0576 = 55319321411815;
// N_GEN 1288 nombob.lst:1295 OBJECT 1445001040100347 [PROVED]
static const long long W_0577 = 135805062381902;
// N_GEN 1290 nombob.lst:1297 OBJECT 3670162440100516 [TESTED] N2 L:
// +СМЕНА1/ПЛЕ=011624 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0578 = 135798645653504;
// N_GEN 1292 nombob.lst:1299 OBJECT 3670102602200000 [PROVED]
static const long long W_0579 = 562188022968;
// N_GEN 1297 nombob.lst:1305 OBJECT 0010134501072270 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0580 = 123638627664389;
// N_GEN 1299 nombob.lst:1307 OBJECT 3407133436701005 [PROVED]
static const long long W_0581 = 562187994296;
// N_GEN 1301 nombob.lst:1309 OBJECT 0010134501002270 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0582 = 123707473395716;
// N_GEN 1303 nombob.lst:1311 OBJECT 3410134400400004 [PROVED]
static const long long W_0583 = 204509182836748;
// N_GEN 1305 nombob.lst:1313 OBJECT 5640000114440014 [PROVED]
static const long long W_0584 = 55250621976585;
// N_GEN 1307 nombob.lst:1317 OBJECT 1444001154450011 [PROVED]
static const long long W_0585 = 158885800349762;
// N_GEN 1309 nombob.lst:1319 OBJECT 4410057354110102 [PROVED]
static const long long W_0586 = 135249804697979;
// N_GEN 1311 nombob.lst:1321 OBJECT 3660111444120573 [PROVED]
static const long long W_0587 = 158336041091684;
// N_GEN 1313 nombob.lst:1323 OBJECT 4400057337001144 [PROVED]
static const long long W_0588 = 158885800349769;
// N_GEN 1315 nombob.lst:1325 OBJECT 4410057354110111 [PROVED]
static const long long W_0589 = 135249855029627;
// N_GEN 1317 nombob.lst:1327 OBJECT 3660111744120573 [PROVED]
static const long long W_0590 = 158336041091684;
// N_GEN 1319 nombob.lst:1329 OBJECT 4400057337001144 [PROVED]
static const long long W_0591 = 123695554101472;
// N_GEN 1321 nombob.lst:1331 OBJECT 3410003544000340 [PROVED]
static const long long W_0592 = 169874026987520;
// N_GEN 1323 nombob.lst:1333 OBJECT 4647774102200000 [PROVED]
static const long long W_0593 = 555678224485;
// N_GEN 1324 nombob.lst:1335 OBJECT 0010054100150145 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 00000
static const long long W_0594 = 221001846657055;
// N_GEN 1326 nombob.lst:1337 OBJECT 6220000044110037 [PROVED]
static const long long W_0595 = 135799715201024;
// N_GEN 1328 nombob.lst:1339 OBJECT 3670112562200000 [PROVED]
static const long long W_0596 = 158330202620515;
// N_GEN 1330 nombob.lst:1341 OBJECT 4400003737001143 [PROVED]
static const long long W_0597 = 221001846652959;
// N_GEN 1332 nombob.lst:1343 OBJECT 6220000044100037 [PROVED]
static const long long W_0598 = 123844902818509;
// N_GEN 1334 nombob.lst:1345 OBJECT 3412134334111315 [PROVED]
static const long long W_0599 = 135799937048587;
// N_GEN 1336 nombob.lst:1347 OBJECT 3670114300420013 [PROVED]
static const long long W_0600 = 2062531220186;
// N_GEN 1338 nombob.lst:1349 OBJECT 0036007034151332 [PROVED]
static const long long W_0601 = 123157542486031;
// N_GEN 1340 nombob.lst:1351 OBJECT 3400133144440017 [PROVED]
static const long long W_0602 = 275428585644047;
// N_GEN 1342 nombob.lst:1353 OBJECT 7650006700420017 [PROVED]
static const long long W_0603 = 2061960810523;
// N_GEN 1344 nombob.lst:1355 OBJECT 0036002634210033 [PROVED]
static const long long W_0604 = 124039065502424;
// N_GEN 1346 nombob.lst:1357 OBJECT 3415003034001330 [PROVED]
static const long long W_0605 = 221001846652959;
// N_GEN 1348 nombob.lst:1359 OBJECT 6220000044100037 [PROVED]
static const long long W_0606 = 621039880604;
// N_GEN 1350 nombob.lst:1361 OBJECT 0011023067104634 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0607 = 124039048725207;
// N_GEN 1352 nombob.lst:1363 OBJECT 3415002734001327 [PROVED]
static const long long W_0608 = 257297915445859;
// N_GEN 1354 nombob.lst:1365 OBJECT 7240132666401143 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 +extra 00000
static const long long W_0609 = 125688165322765;
// N_GEN 1356 nombob.lst:1367 OBJECT 3445001634450015 [PROVED]
static const long long W_0610 = 231172764074145;
// N_GEN 1358 nombob.lst:1369 OBJECT 6444003237000241 [PROVED]
static const long long W_0611 = 133050866302976;
// N_GEN 1360 nombob.lst:1371 OBJECT 3620112147700000 [PROVED]
static const long long W_0612 = 82462843142759;
// N_GEN 1362 nombob.lst:1373 OBJECT 2257774036201147 [PROVED]
static const long long W_0613 = 85761920237600;
// N_GEN 1364 nombob.lst:1375 OBJECT 2340000062500040 [PROVED]
static const long long W_0614 = 205058943484488;
// N_GEN 1366 nombob.lst:1377 OBJECT 5650000137001110 [PROVED]
static const long long W_0615 = 4979200557575;
// N_GEN 1371 nombob.lst:1384 OBJECT 0110351736601007 [TESTED] N2 L:
// +ДИСКИ/НЕГТБ=073517 +extra 00000
static const long long W_0616 = 2062062191218;
// N_GEN 1373 nombob.lst:1386 OBJECT 0036003437001162 [PROVED]
static const long long W_0617 = 213580327833611;
// N_GEN 1375 nombob.lst:1388 OBJECT 6044001344450013 [PROVED]
static const long long W_0618 = 555690008575;
// N_GEN 1377 nombob.lst:1390 OBJECT 0010054155117777 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 00000
static const long long W_0619 = 135250411032575;
// N_GEN 1379 nombob.lst:1392 OBJECT 3660116055107777 [PROVED]
static const long long W_0620 = 123845104145101;
// N_GEN 1381 nombob.lst:1394 OBJECT 3412135734111315 [PROVED]
static const long long W_0621 = 135800162386632;
// N_GEN 1383 nombob.lst:1396 OBJECT 3670116034101310 [PROVED]
static const long long W_0622 = 894556217343;
// N_GEN 1385 nombob.lst:1398 OBJECT 0015010755117777 [PROVED]
static const long long W_0623 = 197980805136818;
// N_GEN 1387 nombob.lst:1400 OBJECT 5500777744000662 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
static const long long W_0624 = 133051268956160;
// N_GEN 1389 nombob.lst:1402 OBJECT 3620115147700000 [PROVED]
static const long long W_0625 = 123707788927042;
// N_GEN 1391 nombob.lst:1404 OBJECT 3410136664120102 [PROVED]
static const long long W_0626 = 123158027502087;
// N_GEN 1393 nombob.lst:1406 OBJECT 3400136636601007 [PROVED]
static const long long W_0627 = 1305670189069;
// N_GEN 1395 nombob.lst:1408 OBJECT 0023000000400015 [PROVED]
static const long long W_0628 = 2062212399855;
// N_GEN 1397 nombob.lst:1410 OBJECT 0036004534001357 [PROVED]
static const long long W_0629 = 123707406278715;
// N_GEN 1399 nombob.lst:1412 OBJECT 3410134000360073 [PROVED]
static const long long W_0630 = 2199227879436;
// N_GEN 1401 nombob.lst:1414 OBJECT 0040001414450014 [PROVED]
static const long long W_0631 = 169874034524777;
// N_GEN 1403 nombob.lst:1416 OBJECT 4647774137001151 [PROVED]
static const long long W_0632 = 2336495808843;
// N_GEN 1412 nombob.lst:1425 OBJECT 0042000200130513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0633 = 2062631830255;
// N_GEN 1414 nombob.lst:1427 OBJECT 0036007634001357 [PROVED]
static const long long W_0634 = 2336529363275;
// N_GEN 1416 nombob.lst:1429 OBJECT 0042000400130513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0635 = 124051262538479;
// N_GEN 1418 nombob.lst:1431 OBJECT 3415135734001357 [PROVED]
static const long long W_0636 = 205058667511808;
// N_GEN 1420 nombob.lst:1433 OBJECT 5647776102200000 [PROVED]
static const long long W_0637 = 151732672331776;
// N_GEN 1421 nombob.lst:1435 OBJECT 4240000402200000 [PROVED]
static const long long W_0638 = 168225290616888;
// N_GEN 1422 nombob.lst:1437 OBJECT 4620000054100070 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0639 = 142800287998703;
// N_GEN 1425 nombob.lst:1440 OBJECT 4036011034121357 [PROVED]
static const long long W_0640 = 623281635972;
// N_GEN 1427 nombob.lst:1442 OBJECT 0011043636601204 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0641 = 133051704016896;
// N_GEN 1429 nombob.lst:1446 OBJECT 3620120343400000 [PROVED]
static const long long W_0642 = 151732612760190;
// N_GEN 1431 nombob.lst:1448 OBJECT 4240000037001176 [PROVED]
static const long long W_0643 = 133051606597632;
// N_GEN 1433 nombob.lst:1450 OBJECT 3620117557700000 [PROVED]
static const long long W_0644 = 205059181924363;
// N_GEN 1435 nombob.lst:1452 OBJECT 5650001754450013 [PROVED]
static const long long W_0645 = 133049019662336;
// N_GEN 1437 nombob.lst:1454 OBJECT 3620074343400000 [PROVED]
static const long long W_0646 = 205058943484387;
// N_GEN 1439 nombob.lst:1456 OBJECT 5650000137000743 [PROVED]
static const long long W_0647 = 562825310281;
// N_GEN 1445 nombob.lst:1462 OBJECT 0010141300130111 [TESTED] N2 L:
// +ДИСП70/ВРЕЗП=001413 +extra 00000
static const long long W_0648 = 11012354572944;
// N_GEN 1447 nombob.lst:1464 OBJECT 0240200336701220 [PROVED]
static const long long W_0649 = 133053807198208;
// N_GEN 1453 nombob.lst:1470 OBJECT 3620140072400000 [TESTED] N2 L:
// +СТАТ1С/НАЧСТ=011400 -СТАТ1С/УН=010000 +extra 00000
static const long long W_0650 = 98968587206736;
// N_GEN 1456 nombob.lst:1473 OBJECT 2640135337000120 [PROVED]
static const long long W_0651 = 133053807198208;
// N_GEN 1458 nombob.lst:1475 OBJECT 3620140072400000 [TESTED] N2 L:
// +СТАТ2С/СТАСУТ=011400 -СТАТ2С/УНТ=010000 +extra 00000
static const long long W_0652 = 2336579772478;
// N_GEN 1460 nombob.lst:1477 OBJECT 0042000700360076 [PROVED]
static const long long W_0653 = 124051204919683;
// N_GEN 1462 nombob.lst:1479 OBJECT 3415135400150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0654 = 13239203725312;
// N_GEN 1464 nombob.lst:1481 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0655 = 549756403712;
// N_GEN 1465 nombob.lst:1483 OBJECT 0010000002200000 [PROVED]
static const long long W_0656 = 13069484773;
// N_GEN 1466 nombob.lst:1485 OBJECT 0000141300101345 [TESTED] N2 L:
// +ДИСП70/ВРЕЗП=001413 +extra 00000
static const long long W_0657 = 505555219136;
// N_GEN 1469 nombob.lst:1488 OBJECT 0007266534071300 [TESTED] N2 L:
// +ДИСП70/БУДСМЕ=002665 +extra 70000
static const long long W_0658 = 135800792581183;
// N_GEN 1471 nombob.lst:1490 OBJECT 3670122600102077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0659 = 894863148095;
// N_GEN 1473 nombob.lst:1492 OBJECT 0015013200002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0660 = 551634863153;
// N_GEN 1475 nombob.lst:1494 OBJECT 0010016000002061 [TESTED] N2 R:
// +ДИСП70/ТУМБ6=002061 +extra 00000
static const long long W_0661 = 562187732405;
// N_GEN 1477 nombob.lst:1496 OBJECT 0010134500002665 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0662 = 549763154126;
// N_GEN 1479 nombob.lst:1498 OBJECT 0010000034000316 [PROVED]
static const long long W_0663 = 136342193897472;
// N_GEN 1481 nombob.lst:1500 OBJECT 3700024402200000 [PROVED]
static const long long W_0664 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0665 = 7472128;
// N_GEN 1485 nombob.lst:1505 OBJECT 0000000034402000 [PROVED]
static const long long W_0666 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0667 = 0;
// N_GEN 1490 nombob.lst:1512 OBJECT 0000000000000000 [PROVED]
static const long long W_0668 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0670 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0671 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0672 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0673 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0674 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0675 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0676 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0677 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0678 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0679 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0680 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0681 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0682 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0683 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0684 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0685 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0686 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0687 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0688 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0689 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0690 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0691 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0692 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0693 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0694 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0695 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0696 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0697 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0698 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0699 = 0;
// N_GEN 1493 nombob.lst:1515 OBJECT 0000000000000000 [PROVED]
static const long long W_0700 = 0;
// N_GEN 1494 nombob.lst:1516 OBJECT 0000000000000000 [PROVED]
static const long long W_0701 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0702 = 1;
// N_GEN 1495 nombob.lst:1517 OBJECT 0000000000000001 [PROVED]
static const long long W_0703 = 1179664;
// N_GEN 1496 nombob.lst:1518 OBJECT 0000000004400020 [PROVED]
static const long long W_0704 = 180000;
// N_GEN 1498 nombob.lst:1520 OBJECT 0000000000537440 [PROVED]
static const long long W_0705 = 0;
// N_GEN 1499 nombob.lst:1521 OBJECT 0000000000000000 [PROVED]
static const long long W_0706 = 0;
// N_GEN 1500 nombob.lst:1522 OBJECT 0000000000000000 [PROVED]
static const long long W_0707 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0708 = 0;
// N_GEN 1501 nombob.lst:1523 OBJECT 0000000000000000 [PROVED]
static const long long W_0709 = 0;
// N_GEN 1502 nombob.lst:1524 OBJECT 0000000000000000 [PROVED]
static const long long W_0710 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0711 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0712 = 499711;
// N_GEN 1504 nombob.lst:1526 OBJECT 0000000001717777 [PROVED]
static const long long W_0713 = 280375465582591;
// N_GEN 1505 nombob.lst:1527 OBJECT 7760000001717777 [PROVED]
static const long long W_0714 = 68585390080;
// N_GEN 1506 nombob.lst:1528 OBJECT 0000777000400000 [PROVED]
static const long long W_0715 = 68585390080;
// N_GEN 1507 nombob.lst:1529 OBJECT 0000777000400000 [PROVED]
static const long long W_0716 = 0;
// N_GEN 1508 nombob.lst:1530 OBJECT 0000000000000000 [PROVED]
static const long long W_0717 = 939524096;
// N_GEN 1509 nombob.lst:1531 OBJECT 0000007000000000 [PROVED]
static const long long W_0718 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0719 = 281474976710543;
// N_GEN 1511 nombob.lst:1533 OBJECT 7777777777777617 [PROVED]
static const long long W_0720 = 0;
// N_GEN 1512 nombob.lst:1534 OBJECT 0000000000000000 [PROVED]
static const long long W_0721 = 280924147654655;
// N_GEN 1513 nombob.lst:1535 OBJECT 7767770001717777 [PROVED]
static const long long W_0722 = 0;
// N_GEN 1514 nombob.lst:1536 OBJECT 0000000000000000 [PROVED]
static const long long W_0723 = 4398037993359;
// N_GEN 1515 nombob.lst:1537 OBJECT 0077777737403617 [PROVED]
static const long long W_0724 = 281201172545535;
// N_GEN 1516 nombob.lst:1538 OBJECT 7774007777777777 [PROVED]
static const long long W_0725 = 16492674416655;
// N_GEN 1517 nombob.lst:1539 OBJECT 0360000000000017 [PROVED]
static const long long W_0726 = 1246247992631;
// N_GEN 1518 nombob.lst:1540 OBJECT 0022105212636467 [PROVED]
static const long long W_0727 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0730 = 16557653295121;
// N_GEN 1521 nombob.lst:1543 OBJECT 0360744102600021 [PROVED]
static const long long W_0731 = 280942399979407;
// N_GEN 1522 nombob.lst:1544 OBJECT 7770177774777617 [PROVED]
static const long long W_0732 = 9000;
// N_GEN 1523 nombob.lst:1545 OBJECT 0000000000021450 [PROVED]
static const long long W_0733 = 149534521401343;
// N_GEN 1524 nombob.lst:1546 OBJECT 4200007001717777 [PROVED]
static const long long W_0734 = 280376405106687;
// N_GEN 1525 nombob.lst:1547 OBJECT 7760007001717777 [PROVED]
static const long long W_0735 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0736 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0737 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0740 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 6459359232;
// N_GEN 1529 nombob.lst:1551 OBJECT 0000060100400000 [PROVED]
static const long long W_0742 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0743 = 6442582016;
// N_GEN 1531 nombob.lst:1553 OBJECT 0000060000400000 [PROVED]
static const long long W_0744 = 281474976202751;
// N_GEN 1532 nombob.lst:1554 OBJECT 7777777776037777 [PROVED]
static const long long W_0745 = 134213;
// N_GEN 1533 nombob.lst:1555 OBJECT 0000000000406105 [PROVED]
static const long long W_0746 = 134214;
// N_GEN 1535 nombob.lst:1557 OBJECT 0000000000406106 [PROVED]
static const long long W_0747 = 134215;
// N_GEN 1537 nombob.lst:1559 OBJECT 0000000000406107 [PROVED]
static const long long W_0748 = 134158;
// N_GEN 1539 nombob.lst:1561 OBJECT 0000000000406016 [PROVED]
static const long long W_0749 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN nombob.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "%")) return 0x56;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "―^")) return 0xd9;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "∨^")) return 0xd0;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST nombob.lst:26 N_GEN 0085 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE nombob.be:1 адрес загрузки модуля НОМБОБ
// COMMENT-SOURCE nombob.be:2 М7 – база модуля (используется
// COMMENT-SOURCE nombob.be:3 для адресации внутри НОМБОБ)
// COMMENT-SOURCE nombob.be:4 начало описания блока констант
// COMMENT-SOURCE nombob.be:5 начало программного кода
// COMMENT-SOURCE nombob.be:6 конец программного кода
// COMMENT-SOURCE nombob.be:8 глобальная переменная конфигурации
// COMMENT-SOURCE nombob.be:9 вариант К‑71 (ДКС) включён
// COMMENT-SOURCE nombob.be:11 0-е слово ИПЗ: СМ (сумматор)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST nombob.lst:27 N_GEN 0086 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖА 3
// COMMENT-SOURCE nombob.be:12 1-е слово ИПЗ: РК = 3 (режим АУ)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST nombob.lst:28 N_GEN 0087 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’
// COMMENT-SOURCE nombob.be:13 М32
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST nombob.lst:29 N_GEN 0088 КОМАНДА 0000000200 300000 КОНД
// М15В’2003’
// COMMENT-SOURCE nombob.be:14 5-е слово ИПЗ: М27 (ССП) = 2003₈
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000200300000
    // TEXT _ _ 2 1 0^ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST nombob.lst:31 N_GEN 0090 КОМАНДА 0000000000 000000 КОНД
// (14)В’0’
// COMMENT-SOURCE nombob.be:15 (режим супервизора)
// COMMENT-SOURCE nombob.be:16 М17..М2 (14 слов)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST nombob.lst:32 N_GEN 0091 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE nombob.be:17 20-е слово ИПЗ: М1 = 0
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST nombob.lst:33 N_GEN 0092 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE nombob.be:18 21-е слово ИПЗ: свободно
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST nombob.lst:34 N_GEN 0093 КОМАНДА 0000000000 000000 КОНД
// В’0’ СВБОДНО, 22-Е СЛОВО ИПЗ: РЕЗЕРВ
// COMMENT-SOURCE nombob.be:19 22-е слово ИПЗ: резерв
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // === SECTION: ТМЛ1 ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST nombob.lst:35 N_GEN 0094 КОМАНДА 0360740000 000000 ТМЛ1
// КОНД П’ 0000’
// COMMENT-SOURCE nombob.be:20 текст для форматирования сообщений
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST nombob.lst:36 N_GEN 0095 КОМАНДА 0360541700 000015 КОНД П’
// - 00,’
// COMMENT-SOURCE nombob.be:21 продолжение текста
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360541700000015
    emit_word(W_0024, f);
    // === SECTION: R1 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST nombob.lst:37 N_GEN 0096 КОМАНДА 0000000000 000000 R1 КОНД
// В’0’
// COMMENT-SOURCE nombob.be:22 рабочая ячейка R1
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: R3 ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST nombob.lst:38 N_GEN 0097 КОМАНДА 0000000000 000000 R3 КОНД
// В’0’
// COMMENT-SOURCE nombob.be:23 рабочая ячейка R3
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: МСК2 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST nombob.lst:39 N_GEN 0098 КОМАНДА 0000000001 603400 МСК2
// КОНД В’1603400’
// COMMENT-SOURCE nombob.be:24 маска для форматирования номера МЛ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001603400
    // TEXT _ _ _ 7 7 _
    emit_text_word(TEXT_02, f);
    // === SECTION: ТМЛ4 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST nombob.lst:40 N_GEN 0099 КОМАНДА 2022746003 426043 ТМЛ4
// КОНД П’1ПР.МГ’М46В’1’ , ТЕКСТ 1ПР.МГ С ПРИЗНАКОМ
// COMMENT-SOURCE nombob.be:25 текст «1ПР.МГ» с признаком
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2022746003426043
    // TEXT G П Р . М Г
    emit_text_word(TEXT_03, f);
    // === SECTION: К2 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST nombob.lst:41 N_GEN 0100 КОМАНДА 0000037777 777777 К2 КОНД
// В’37777777777’ , МАСКА ДЛЯ ПРОВЕРКИ ЗАНЯТОСТИ
// COMMENT-SOURCE nombob.be:26 маска для проверки занятости
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000037777777777
    emit_word(W_0029, f);
    // === SECTION: ПАР ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST nombob.lst:42 N_GEN 0101 КОМАНДА 0000000000 000000 ПАР
// КОНД В’0’
// COMMENT-SOURCE nombob.be:27 ячейка для хранения параметра
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// COMMENT-SOURCE nombob.be:28 резерв для приписки
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST nombob.lst:44 N_GEN 0103 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE nombob.be:29 свободная ячейка
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST nombob.lst:45 N_GEN 0104 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE nombob.be:30 маска 47-го разряда
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ТМЛА ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST nombob.lst:46 N_GEN 0105 КОМАНДА 0022105212 626043 ТМЛА
// КОНД П’1ВКЛМГ’
// COMMENT-SOURCE nombob.be:31 текст «1ВКЛМГ»
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0022105212626043
    // TEXT 1 В К Л М Г
    emit_text_word(TEXT_05, f);
    // === SECTION: КУСП ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST nombob.lst:47 N_GEN 0106 КОМАНДА 0000000000 406104 КУСП
// КОНД М17В’1’М10В’3’М2В’21’В’0’ СМЕНА1
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000406104
    // TEXT _ _ _ 2 / L
    emit_text_word(TEXT_06, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST nombob.lst:49 N_GEN 0108 КОМАНДА 0000000000 000000 КОНД
// В’0’ 44-Я ЯЧ.ПОРТИТСЯ П0И ПЕЧ.ТТ(1÷21РР)
// COMMENT-SOURCE nombob.be:33 , КУС для вызова смены 1
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// COMMENT-SOURCE nombob.be:35 , 44-е слово ИПЗ портится при печати ТТ
// COMMENT-SOURCE nombob.be:36 две свободные ячейки
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: ПРИЗ ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST nombob.lst:55 N_GEN 0114 КОМАНДА 0000000000 000001 ПРИЗ
// КОНД В’1’
// COMMENT-SOURCE nombob.be:39 рабочая ячейка для К‑71
// COMMENT-SOURCE nombob.be:42 признак (константа 1)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    // TEXT _ _ _ _ _ 1
    emit_text_word(TEXT_07, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST nombob.lst:57 N_GEN 0116 КОМАНДА 00 010 0000  СЧ    ФЛАТЕР
// GENERATED/FROM-LST nombob.lst:58 N_GEN 0117 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE nombob.be:43 ДЛЯ ТЕРМИНАЛЬНОГО РАСПИСАНИЯ
// COMMENT-SOURCE nombob.be:44 загрузить флаг терминального расписания
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110717700112650
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST nombob.lst:59 N_GEN 0118 КОМАНДА 07 26 00060 10060 ПО НАЧ
// GENERATED/FROM-LST nombob.lst:60 N_GEN 0119 КОМАНДА 00 005 0000  ВЧ    ВРЕМЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// COMMENT-SOURCE nombob.be:45 маска 24–1 разрядов
// COMMENT-SOURCE nombob.be:46 если 0 → к началу обработки (НАЧ)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660006000051345
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST nombob.lst:61 N_GEN 0120 КОМАНДА 07 26 00060 10060 ПО НАЧ
// GENERATED/FROM-LST nombob.lst:62 N_GEN 0121 КОМАНДА 00 010 0000  СЧ    ФЛАТЕР
// GENERATED/FROM-LST/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE nombob.be:47 сравнить с текущим временем
// COMMENT-SOURCE nombob.be:48 если время вышло → НАЧ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660006001107177
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST nombob.lst:63 N_GEN 0122 КОМАНДА 00 011 0000  И     БЛР
// GENERATED/FROM-LST nombob.lst:64 N_GEN 0123 КОМАНДА 07 27 00060 10060 ПЕ НАЧ
// GENERATED/FROM-LST/N2 L: +СКОР1/БЛР=000120 +extra 10000
// COMMENT-SOURCE nombob.be:49 иначе: проверить бит блокировки
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011012036700060
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST nombob.lst:65 N_GEN 0124 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST nombob.lst:66 N_GEN 0125 КОМАНДА 00 010 0000  СЧ    ФЛАТЕР
// GENERATED/FROM-LST/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE nombob.be:51 если блокировка → НАЧ
// COMMENT-SOURCE nombob.be:52 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301107177
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST nombob.lst:67 N_GEN 0126 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST nombob.lst:68 N_GEN 0127 КОМАНДА 00 000 0000  ЗП    ФЛАТЕР
// GENERATED/FROM-LST/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE nombob.be:53 установить бит готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010401007177
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST nombob.lst:69 N_GEN 0128 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST nombob.lst:70 N_GEN 0129 КОМАНДА 00 015 0000  ИЛИ   ЕПУСК
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕПУСК=000121 +extra 50000
// COMMENT-SOURCE nombob.be:56 установить бит вызова планировщика
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010207700150121
    // TEXT _ 4^ D _ ∨^ ∧
    emit_text_word(TEXT_08, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST nombob.lst:71 N_GEN 0130 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST nombob.lst:72 N_GEN 0131 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000207702400003
    // TEXT _ 4 D + _ 3
    emit_text_word(TEXT_09, f);
    // === SECTION: НАЧ ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST nombob.lst:73 N_GEN 0132 КОМАНДА 02 24 77777 НАЧ УИА
// -1(М2)
// GENERATED/FROM-LST nombob.lst:74 N_GEN 0133 КОМАНДА 00 010 0000 СЧ Е48П17
// СВС: ЕЗАР
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 00000
// COMMENT-SOURCE nombob.be:59 разрешить прерывания
// COMMENT-SOURCE nombob.be:60 М2 := -1 (инициализация)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1247777701102050
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST nombob.lst:75 N_GEN 0134 КОМАНДА 00 000 0000  ЗП    МИН
// GENERATED/FROM-LST nombob.lst:76 N_GEN 0135 КОМАНДА 16 24 0000 УИА
// 1-КГРУП(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МИН=003000 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00001 -ДИСП70/КГРУП=000011 +extra 00000
// COMMENT-SOURCE nombob.be:61 маска для минимальной шкалы?
// COMMENT-SOURCE nombob.be:62 сохранить в МИН
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000300072477770
    emit_word(W_0049, f);
    // === SECTION: МИНИ ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST nombob.lst:77 N_GEN 0136 КОМАНДА 00 010 0000 МИНИ СЧ КМИН
// GENERATED/FROM-LST nombob.lst:78 N_GEN 0137 КОМАНДА 16 011 0162 И Е1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/КМИН=000371 +extra 00000
// COMMENT-SOURCE nombob.be:63 М16 := 1-КГРУП (смещение)
// COMMENT-SOURCE nombob.be:64 загрузить маску минимальных ключей
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010037170110162
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST nombob.lst:81 N_GEN 0138 КОМАНДА 07 26 00077 10077 ПО ПМИ2
// КЛ БЕЗ МИН
// GENERATED/FROM-LST nombob.lst:82 N_GEN 0139 КОМАНДА 15 24 0000 УИА
// -МЧПЗ+1(М15)
// GENERATED/FROM-LST/N2 R: -ДИСП70/МЧПЗ=000056 +literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:65 проверить бит данного приоритета
// COMMENT-SOURCE nombob.be:66 если нет → пропустить группу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660007766477723
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST nombob.lst:83 N_GEN 0140 КОМАНДА 14 24 00001  УИА   1(М14)
// GENERATED/FROM-LST nombob.lst:84 N_GEN 0141 КОМАНДА 07 000 0031 10031 ЗП R1
// COMMENT-SOURCE nombob.be:67 М15 := -МЧПЗ+1
// COMMENT-SOURCE nombob.be:68 М14 := 1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000134000031
    emit_word(W_0052, f);
    // === SECTION: ПМИН ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST nombob.lst:85 N_GEN 0142 КОМАНДА 16-01000001 ПМИН СЧ
// ГРУП+КГРУП-1(М16), ЗАГРУЗИТЬ ГРУППУ ПРИОРИТЕТОВ
// GENERATED/FROM-LST nombob.lst:86 N_GEN 0143 КОМАНДА 00 011 0000  И     ШКРЗ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРУП=002317 +ДИСП70/КГРУП=000011 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 10000
// COMMENT-SOURCE nombob.be:69 R1 := маска
// COMMENT-SOURCE nombob.be:70 загрузить группу приоритетов
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010232701112103
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST nombob.lst:87 N_GEN 0144 КОМАНДА 15+011 0054 И
// Е48+МЧПЗ+НПЗ(М15)
// GENERATED/FROM-LST nombob.lst:88 N_GEN 0145 КОМАНДА 07 26 00074 10074 ПО ПМИ1
// GENERATED/FROM-LST/N2 L: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// COMMENT-SOURCE nombob.be:71 готовые к решению
// COMMENT-SOURCE nombob.be:72 проверить конкретную задачу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6411016136600074
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST nombob.lst:89 N_GEN 0146 КОМАНДА 15+23 0054 МОД
// ТУСП+МЧПЗ+НПЗ(М15) , АДРЕС ИПЗ ЗАДАЧИ
// GENERATED/FROM-LST nombob.lst:90 N_GEN 0147 КОМАНДА 17 24 00000 УИА 0(М17) ,
// М17 := АДРЕС ИПЗ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE nombob.be:73 если не готова → следующая
// COMMENT-SOURCE nombob.be:74 адрес ИПЗ задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6630230176400000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST nombob.lst:91 N_GEN 0148 КОМАНДА 17 010 0041 СЧ 33(М17)
// GENERATED/FROM-LST nombob.lst:92 N_GEN 0149 КОМАНДА 00 036 0130  СДА   64+24
// COMMENT-SOURCE nombob.be:75 М17 := адрес ИПЗ
// COMMENT-SOURCE nombob.be:76 загрузить 33-е слово ИПЗ (время)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410004100360130
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST nombob.lst:93 N_GEN 0150 КОМАНДА 07 005 0031 10031 ВЧ R1
// GENERATED/FROM-LST nombob.lst:94 N_GEN 0151 КОМАНДА 07 27 00074 10074 ПЕ ПМИ1
// COMMENT-SOURCE nombob.be:77 выделить старшие разряды
// COMMENT-SOURCE nombob.be:78 сравнить с минимальным временем
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3405003136700074
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST nombob.lst:95 N_GEN 0152 КОМАНДА 15 044 0014 УИИ М14(М15)
// GENERATED/FROM-LST nombob.lst:96 N_GEN 0153 КОМАНДА 07 004 0031 10031 СЛ R1
// COMMENT-SOURCE nombob.be:79 если не меньше → следующая
// COMMENT-SOURCE nombob.be:80 запомнить номер задачи с мин. временем
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444001434040031
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST nombob.lst:97 N_GEN 0154 КОМАНДА 07 000 0031 10031 ЗП R1
// COMMENT-SOURCE nombob.be:81 обновить минимальное время
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003102200000
    emit_word(W_0059, f);
    // === SECTION: ПМИ1 ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST nombob.lst:99 N_GEN 0155 КОМАНДА 07 22 00065 10065 ПМИ1
// МОДА ПМИН
// GENERATED/FROM-LST nombob.lst:100 N_GEN 0156 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// COMMENT-SOURCE nombob.be:83 цикл по задачам в группе
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620006567700000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST nombob.lst:101 N_GEN 0157 КОМАНДА 14+010 0054 СЧ
// Е48+МЧПЗ+НПЗ(М14)
// GENERATED/FROM-LST nombob.lst:102 N_GEN 0158 КОМАНДА 00 015 0000  ИЛИ   МИН
// GENERATED/FROM-LST/N2 L: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МИН=003000 +extra 50000
// COMMENT-SOURCE nombob.be:85 маска выбранной задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6010016100153000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST nombob.lst:103 N_GEN 0159 КОМАНДА 00 000 0000  ЗП    МИН
// GENERATED/FROM-LST/N2 L: +ДИСП70/МИН=003000 +extra 00000
// COMMENT-SOURCE nombob.be:86 добавить в шкалу минимальных
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000300002200000
    // TEXT _ 6 _ 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: ПМИ2 ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST nombob.lst:105 N_GEN 0160 КОМАНДА 07 22 00062 10062 ПМИ2
// МОДА МИНИ
// GENERATED/FROM-LST nombob.lst:106 N_GEN 0161 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE nombob.be:88 цикл по группам приоритетов
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620006273700000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST nombob.lst:107 N_GEN 0162 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST nombob.lst:108 N_GEN 0163 КОМАНДА 07 30 00133 10133 ПБ
// ВДИСП SVS: ОБХОДИ
// COMMENT-SOURCE nombob.be:90 М12 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000037000133
    // TEXT К^ _ _ ␤ _ !
    emit_text_word(TEXT_11, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST nombob.lst:109 N_GEN 0164 КОМАНДА 00 005 0162 ДЛЯУПР ВЧ Е1
// GENERATED/FROM-LST nombob.lst:111 N_GEN 0166 КОМАНДА 00 000 0000 ЗП БУДУПР
// GENERATED/FROM-LST/N2 R: +ДИСП70/БУДУПР=003321 +extra 00000
// COMMENT-SOURCE nombob.be:91 переход к диспетчеризации
// COMMENT-SOURCE nombob.be:92 вычесть 1 (уменьшить счётчик
// COMMENT-SOURCE nombob.be:93 упрятывания?)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005016200003321
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST nombob.lst:114 N_GEN 0169 КОМАНДА 00 010 0000  СЧ    ПАВ
// GENERATED/FROM-LST nombob.lst:115 N_GEN 0170 КОМАНДА 07 26 00115 10115 ПО
// СЛЕДМБ
// GENERATED/FROM-LST/N2 L: +ДИСКИ/ПАВ=073525 +extra 00000
// COMMENT-SOURCE nombob.be:94 сохранить в БУДУПР (будильник
// COMMENT-SOURCE nombob.be:95 упрятывания)
// COMMENT-SOURCE nombob.be:96 вход при отсутствии новых заказов
// COMMENT-SOURCE nombob.be:97 загрузить признак активности ВУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110352536600115
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST nombob.lst:116 N_GEN 0171 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST nombob.lst:117 N_GEN 0172 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE nombob.be:98 если нет → к проверке ошибок МБ
// COMMENT-SOURCE nombob.be:99 М5 := 0 (индекс устройства)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000000400015
    emit_word(W_0067, f);
    // === SECTION: ВУЗ ===
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST nombob.lst:118 N_GEN 0173 КОМАНДА 05 22 00000 ВУЗ МОДА
// (М5)
// GENERATED/FROM-LST nombob.lst:119 N_GEN 0174 КОМАНДА 15-010 0007 СЧ
// БУР+2-АВМД(М15)
// GENERATED/FROM-LST/N2 R: +АВМД/БУР=021700 +literal 00002 +extra 00000
// COMMENT-SOURCE nombob.be:100 М15 := адрес из пав?
// COMMENT-SOURCE nombob.be:101 цикл по списку заказов ВУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2620000064101702
    // TEXT ― _ _ ∨^ 3^ I^
    emit_text_word(TEXT_12, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST nombob.lst:120 N_GEN 0175 КОМАНДА 07 26 00112 10112 ПО ВАЗ
// GENERATED/FROM-LST nombob.lst:121 N_GEN 0176 КОМАНДА 07 22 00111 10111 МОДА
// ВОЗ
// COMMENT-SOURCE nombob.be:102 загрузить слово из буфера ВУ
// COMMENT-SOURCE nombob.be:103 если 0 → пропустить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660011236200111
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST nombob.lst:122 N_GEN 0177 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST nombob.lst:123 N_GEN 0178 КОМАНДА 16 044 0032 УИИ
// ’32’(М16)
// COMMENT-SOURCE nombob.be:104 адрес возврата после обработки
// COMMENT-SOURCE nombob.be:105 М16 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000070440032
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST nombob.lst:124 N_GEN 0179 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST nombob.lst:125 N_GEN 0180 КОМАНДА 15-22 0007 МОДА
// БУР+2-АВМД(М15)
// GENERATED/FROM-LST/N2 R: +АВМД/БУР=021700 +literal 00002 +extra 00000
// COMMENT-SOURCE nombob.be:106 сохранить адрес возврата в М32
// COMMENT-SOURCE nombob.be:107 модификация по индексу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2620000066201702
    // TEXT ― _ _ ―^ 3 I^
    emit_text_word(TEXT_13, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST nombob.lst:126 N_GEN 0181 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST nombob.lst:127 N_GEN 0182 КОМАНДА 07 30 00241 10241 ПБ ПЧТ
// COMMENT-SOURCE nombob.be:108 адрес буфера ВУ
// COMMENT-SOURCE nombob.be:109 М16 := адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000037000241
    emit_word(W_0072, f);
    // === SECTION: ВОЗ ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST nombob.lst:128 N_GEN 0183 КОМАНДА 00 010 0000 ВОЗ СЧ 0
// GENERATED/FROM-LST nombob.lst:129 N_GEN 0184 КОМАНДА 16 000 0000  ЗП    (М16)
// COMMENT-SOURCE nombob.be:110 перейти к печати (вызов ПЧТ)
// COMMENT-SOURCE nombob.be:111 очистить СМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000070000000
    emit_word(W_0073, f);
    // === SECTION: ВАЗ ===
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST nombob.lst:130 N_GEN 0185 КОМАНДА 00 042 0005 ВАЗ СЧИ М5
// GENERATED/FROM-LST nombob.lst:131 N_GEN 0186 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 20000
// COMMENT-SOURCE nombob.be:112 обнулить слово в буфере
// COMMENT-SOURCE nombob.be:113 загрузить индекс устройства
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000500120526
    // TEXT 2 А 5 _ Б^ %
    emit_text_word(TEXT_14, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST nombob.lst:132 N_GEN 0187 КОМАНДА 07 26 00115 10115 ПО
// СЛЕДМБ
// GENERATED/FROM-LST nombob.lst:133 N_GEN 0188 КОМАНДА 05 25 00010  СЛИА  8(М5)
// COMMENT-SOURCE nombob.be:114 сравнить с П30 (макс. число?)
// COMMENT-SOURCE nombob.be:115 если равно → все обработаны
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660011526500010
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST nombob.lst:134 N_GEN 0189 КОМАНДА 07 30 00104 10104 ПБ ВУЗ
// СВС: ПЕ , ПРОДОЛЖИТЬ ЦИКЛ
// COMMENT-SOURCE nombob.be:116 увеличить индекс на 8 (след. устр.)
// COMMENT-SOURCE nombob.be:117 продолжить цикл
// COMMENT-SOURCE nombob.be:121 ПЕЧАТЬ ОШИБОК  М Б                *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700010402200000
    // TEXT ␤ _ L 9 _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST nombob.lst:146 N_GEN 0198 КОМАНДА 00 24 00003 УИА 3 СВС:
// 1027 , РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST nombob.lst:147 N_GEN 0199 КОМАНДА 00 000 0000  ЗП    ЧПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЧПОД=000406 +extra 00000
// COMMENT-SOURCE nombob.be:125 вход в блок печати ошибок МБ
// COMMENT-SOURCE nombob.be:126 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000300000406
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST nombob.lst:148 N_GEN 0200 КОМАНДА 07 000 0031 10031 ЗП R1
// GENERATED/FROM-LST nombob.lst:149 N_GEN 0201 КОМАНДА 05 24 00043 УИА
// КУСП-Н(М5) СМЕНА 1
// COMMENT-SOURCE nombob.be:127 сбросить счётчик подкачек?
// COMMENT-SOURCE nombob.be:128 обнулить R1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003126400043
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST nombob.lst:150 N_GEN 0202 КОМАНДА 07 22 00123 10123 МОДА
// ВНОР
// GENERATED/FROM-LST nombob.lst:151 N_GEN 0203 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE nombob.be:129 М5 := адрес КУС для смены 1
// COMMENT-SOURCE nombob.be:130 адрес возврата после чтения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012372400000
    emit_word(W_0079, f);
    // === SECTION: ВЫЗАСЧ ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST nombob.lst:152 N_GEN 0204 КОМАНДА 07 045 0005 ВЫЗАСЧ СЛИ
// М5(М7)
// GENERATED/FROM-LST nombob.lst:153 N_GEN 0205 КОМАНДА 00 042 0007  СЧИ   М7
// COMMENT-SOURCE nombob.be:131 М16 := 0
// COMMENT-SOURCE nombob.be:132 абсолютный адрес КУС (М5+база)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3445000500420007
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST nombob.lst:154 N_GEN 0206 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST nombob.lst:155 N_GEN 0207 КОМАНДА 05 015 0000  ИЛИ   (М5)
// COMMENT-SOURCE nombob.be:133 загрузить базу модуля
// COMMENT-SOURCE nombob.be:134 сдвиг для формирования КУС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007624150000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST nombob.lst:156 N_GEN 0208 КОМАНДА 00 013 0000 СЛЦ НОММБ1
// GENERATED/FROM-LST nombob.lst:157 N_GEN 0209 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ1=000604 +extra 30000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE nombob.be:135 добавить КУС
// COMMENT-SOURCE nombob.be:136 добавить номер МБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060403005176
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST nombob.lst:159 N_GEN 0211 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST nombob.lst:160 N_GEN 0212 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE nombob.be:137 физический обмен с МБ (чтение)
// COMMENT-SOURCE nombob.be:138 возврат после чтения
// COMMENT-SOURCE nombob.be:139 М16 := -3 (цикл по 4 направлениям)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777500100000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST nombob.lst:162 N_GEN 0214 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nombob.lst:163 N_GEN 0215 КОМАНДА 00 000 0000  ЗП    РМЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE nombob.be:140 очистить СМ
// COMMENT-SOURCE nombob.be:141 начало цикла опроса готовности
// COMMENT-SOURCE nombob.be:142 сдвинуть для накопления
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007000000331
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST nombob.lst:164 N_GEN 0216 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST nombob.lst:165 N_GEN 0217 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE nombob.be:143 сохранить в РМЛ (младшие разряды)
// COMMENT-SOURCE nombob.be:144 проверить шкалу занятости
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044200110104
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST nombob.lst:166 N_GEN 0218 КОМАНДА 00 26  0000  ПО    ВГЕНС
// GENERATED/FROM-LST nombob.lst:167 N_GEN 0219 КОМАНДА 16 033 4106 УВВ
// ’4106’(М16), ОПРОС ГОТОВНОСТИ МЛ
// GENERATED/FROM-LST/N2 L: +ГЕНС/А=070216 +extra 00000
// COMMENT-SOURCE nombob.be:145 бит E47 (разрешена директива ВРЕ?)
// COMMENT-SOURCE nombob.be:146 если нет → переход к генерации
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0267021670334106
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST nombob.lst:168 N_GEN 0220 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST nombob.lst:169 N_GEN 0221 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE nombob.be:147 опрос готовности МЛ? (УВВ)
// COMMENT-SOURCE nombob.be:148 выделить нужные разряды
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011000110546
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST nombob.lst:170 N_GEN 0222 КОМАНДА 00 015 0000  ИЛИ   РМЛ
// GENERATED/FROM-LST nombob.lst:171 N_GEN 0223 КОМАНДА 07 22 00124 10124 МОДА
// БУД1
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМЛ=000331 +extra 50000
// COMMENT-SOURCE nombob.be:149 оставить 8 бит
// COMMENT-SOURCE nombob.be:150 добавить к накопленному
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015033136200124
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST nombob.lst:172 N_GEN 0224 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST nombob.lst:173 N_GEN 0225 КОМАНДА 00 015 0000  ИЛИ   ДЛЯНБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ДЛЯНБ=003052 +extra 50000
// COMMENT-SOURCE nombob.be:151 цикл по направлениям
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7370000000153052
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST nombob.lst:174 N_GEN 0226 КОМАНДА 00 000 0000  ЗП    РМЛ
// GENERATED/FROM-LST nombob.lst:175 N_GEN 0227 КОМАНДА 07 30 0000 ПБ
// ГОТЕС1-У1(М7) , ПЕРЕХОД К ОБРАБОТКЕ ГОТОВНОСТИ М
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// GENERATED/FROM-LST/N2 R: +СМЕНА1/ГОТЕС1=011716 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:153 добавить маску ДЛЯНБ
// COMMENT-SOURCE nombob.be:154 сохранить итоговый байт готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000033137001716
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST nombob.lst:176 N_GEN 0228 КОМАНДА 16 24 77777 ВДИСП УИА
// -1(М16)
// GENERATED/FROM-LST nombob.lst:178 N_GEN 0230 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE nombob.be:155 переход к обработке готовности МЛ
// COMMENT-SOURCE nombob.be:156 М16 := -1 (цикл по двум
// COMMENT-SOURCE nombob.be:157 устройствам ГП?)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777702402003
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST nombob.lst:179 N_GEN 0231 КОМАНДА 16 010 0000 ММ1 СЧ
// БУДГРА+1(М16)
// GENERATED/FROM-LST nombob.lst:181 N_GEN 0233 КОМАНДА 07 26 00141 10141 ПО МММ
// GENERATED/FROM-LST/N2 L: +ДИСП70/БУДГРА=002771 +literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:158 блокировка прерываний
// COMMENT-SOURCE nombob.be:159 загрузить будильник ГП
// COMMENT-SOURCE nombob.be:160 (БУДГРА – два слова)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010277236600141
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST nombob.lst:182 N_GEN 0234 КОМАНДА 00 013 0105  СЛЦ   Е46
// GENERATED/FROM-LST nombob.lst:184 N_GEN 0236 КОМАНДА 16 000 0000 ЗП
// БУДГРА+1(М16), ОБНОВИТЬ БУДИЛЬНИК
// GENERATED/FROM-LST/N2 R: +ДИСП70/БУДГРА=002771 +literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:161 если 0 → пропустить
// COMMENT-SOURCE nombob.be:162 добавить Е46 (увеличить
// COMMENT-SOURCE nombob.be:163 интервал)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013010570002772
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST nombob.lst:185 N_GEN 0237 КОМАНДА 07 27 00141 10141 ПЕ МММ
// GENERATED/FROM-LST nombob.lst:186 N_GEN 0238 КОМАНДА 00 012 0103  НТЖ   Е48
// COMMENT-SOURCE nombob.be:164 обновить будильник
// COMMENT-SOURCE nombob.be:165 если не 0 → ещё не истёк
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670014100120103
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST nombob.lst:187 N_GEN 0239 КОМАНДА 16 000 0000 ЗП
// БУДГРА+1(М16), ОБНОВИТЬ
// GENERATED/FROM-LST nombob.lst:188 N_GEN 0240 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/БУДГРА=002771 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE nombob.be:166 сбросить старший бит
// COMMENT-SOURCE nombob.be:167 обновить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000277200102077
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST nombob.lst:189 N_GEN 0241 КОМАНДА 00 015 0116  ИЛИ   Е37
// GENERATED/FROM-LST nombob.lst:190 N_GEN 0242 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE nombob.be:168 установить бит Е37 в ШКИВ
// COMMENT-SOURCE nombob.be:169 (вызов графопостроителя)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015011600002077
    emit_word(W_0096, f);
    // === SECTION: МММ ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST nombob.lst:191 N_GEN 0243 КОМАНДА 07 22 00134 10134 МММ
// МОДА ММ1
// GENERATED/FROM-LST nombob.lst:192 N_GEN 0244 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE nombob.be:171 цикл по двум устройствам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620013473700000
    emit_word(W_0097, f);
    // === SECTION: ОБХОДИ ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST nombob.lst:193 N_GEN 0245 КОМАНДА 00 010 0000 ОБХОДИ СЧ
// РАБЕ16
// GENERATED/FROM-LST nombob.lst:194 N_GEN 0246 КОМАНДА 07 26 00102 10102 ПО
// ВСЕУПР
// GENERATED/FROM-LST/N2 L: +ДИСП70/РАБЕ16=003444 +extra 00000
// COMMENT-SOURCE nombob.be:173 загрузить флаг работы Е16
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010344436600102
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST nombob.lst:195 N_GEN 0247 КОМАНДА 00 010 0000 СЧ БУДУПР
// GENERATED/FROM-LST nombob.lst:196 N_GEN 0248 КОМАНДА 07 27 00101 10101 ПЕ
// ДЛЯУПР
// GENERATED/FROM-LST/N2 L: +ДИСП70/БУДУПР=003321 +extra 00000
// COMMENT-SOURCE nombob.be:174 если не установлен → к ВСЕУПР
// COMMENT-SOURCE nombob.be:175 проверить будильник упрятывания
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010332136700101
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST nombob.lst:197 N_GEN 0249 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST nombob.lst:198 N_GEN 0250 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE nombob.be:176 если не 0 → к обработке упрят.
// COMMENT-SOURCE nombob.be:177 иначе установить бит Е16
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010207700150143
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST nombob.lst:199 N_GEN 0251 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST nombob.lst:200 N_GEN 0252 КОМАНДА 07 30 00102 10102 ПБ
// ВСЕУПР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE nombob.be:178 в шкале инициатив
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000207737000102
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST nombob.lst:201 N_GEN 0253 КОМАНДА 03 010 0000 МГЗАН СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST nombob.lst:203 N_GEN 0255 КОМАНДА 07 012 0032 10032 НТЖ R3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:180 вернуться к основному циклу
// COMMENT-SOURCE nombob.be:181 загрузить запись таблицы
// COMMENT-SOURCE nombob.be:182 занятости МЛ (смещение -24)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410057334120032
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST nombob.lst:204 N_GEN 0256 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST nombob.lst:205 N_GEN 0257 КОМАНДА 07 27 00171 10171 ПЕ
// МГЗЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE nombob.be:183 сравнить с сохранённым
// COMMENT-SOURCE nombob.be:184 по маске номера МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023036700171
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST nombob.lst:206 N_GEN 0258 КОМАНДА 03 010 0000 СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST nombob.lst:207 N_GEN 0259 КОМАНДА 07 011 0310 10310 И О40
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:185 если не совпадает → не та МЛ
// COMMENT-SOURCE nombob.be:186 иначе проверить бит занятости
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410057334110310
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST nombob.lst:208 N_GEN 0260 КОМАНДА 03 000 0000 ЗП
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST nombob.lst:211 N_GEN 0261 КОМАНДА 07 30 00213 10213 ПБ
// МЛ2А
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:187 маска 40-го разряда (О40)
// COMMENT-SOURCE nombob.be:188 сбросить его (освободить МЛ)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400057337000213
    emit_word(W_0105, f);
    // === SECTION: МЛ6 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST nombob.lst:212 N_GEN 0262 КОМАНДА 00 010 0000 МЛ6 СЧ
// ЕС5017 СВС: ТМЛ+1 , ПРОВЕРИТЬ ТИП МЛ (ЕС-5017
// GENERATED/FROM-LST nombob.lst:213 N_GEN 0263 КОМАНДА 00 27  0000  ПЕ    МЛ1ЕС
// GENERATED/FROM-LST/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// GENERATED/FROM-LST/N2 R: +ЕСМЛ/МЛ1ЕС=063507 +extra 00000
// COMMENT-SOURCE nombob.be:189 переход к МЛ2А (выдача сообщения)
// COMMENT-SOURCE nombob.be:190 проверить тип МЛ (ЕС-5017?)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231602763507
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST nombob.lst:214 N_GEN 0264 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nombob.lst:215 N_GEN 0265 КОМАНДА 07 30 0000 ПБ
// МЛ1Б-У1(М7) ВТ
// GENERATED/FROM-LST/N2 R: +СМЕНА1/МЛ1Б=011556 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:191 если ЕС → спецобработка
// COMMENT-SOURCE nombob.be:192 очистить СМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000037001556
    emit_word(W_0107, f);
    // === SECTION: МЛ2АБ ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST nombob.lst:216 N_GEN 0266 КОМАНДА 00 24 00003 МЛ2АБ УИА 3
// GENERATED/FROM-LST nombob.lst:217 N_GEN 0267 КОМАНДА 07 010 0047 10047 СЧ
// ПРИЗ
// COMMENT-SOURCE nombob.be:193 переход к обработке для ВТ
// COMMENT-SOURCE nombob.be:194 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334100047
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST nombob.lst:218 N_GEN 0268 КОМАНДА 07 26 0000 ПО
// ВМЛ1-У1(М7)
// GENERATED/FROM-LST nombob.lst:219 N_GEN 0269 КОМАНДА 07 30 00213 10213 ПБ
// МЛ2А
// GENERATED/FROM-LST/N2 L: +СМЕНА1/ВМЛ1=011524 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:195 загрузить признак ПРИЗ
// COMMENT-SOURCE nombob.be:196 если 0 → переход к ВМЛ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660152437000213
    emit_word(W_0109, f);
    // === SECTION: МДПМ1 ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST nombob.lst:221 N_GEN 0271 КОМАНДА 03 000 0000 МДПМ1 ЗП
// ТЗНМЛ-24(М3) ПОЧИСТ ЯЧ , СОХРАНИТЬ ОЧИЩЕННУЮ ЯЧЕЙК
// GENERATED/FROM-LST nombob.lst:222 N_GEN 0272 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:197 иначе зациклиться?
// COMMENT-SOURCE nombob.be:199 сохранить очищенную ячейку
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400057300100162
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST nombob.lst:223 N_GEN 0273 КОМАНДА 07 000 0036 10036 ЗП ПАР
// GENERATED/FROM-LST nombob.lst:224 N_GEN 0274 КОМАНДА 07 30 0000 ПБ
// ВМЛ1-У1(М7)
// GENERATED/FROM-LST/N2 R: +СМЕНА1/ВМЛ1=011524 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:200 загрузить 1
// COMMENT-SOURCE nombob.be:201 установить параметр
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003637001524
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST nombob.lst:227 N_GEN 0277 КОМАНДА 07 010 0036 10036 СЧ ПАР
// GENERATED/FROM-LST nombob.lst:228 N_GEN 0278 КОМАНДА 07 26 0000 ПО ББ1-У1(М7)
// GENERATED/FROM-LST/N2 R: +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:202 переход к ВМЛ1
// COMMENT-SOURCE nombob.be:204 вход при отсутствии заказов
// COMMENT-SOURCE nombob.be:205 проверить параметр
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003636601400
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST nombob.lst:229 N_GEN 0279 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nombob.lst:230 N_GEN 0280 КОМАНДА 07 000 0036 10036 ЗП ПАР
// COMMENT-SOURCE nombob.be:206 если 0 → к завершению (ББ1)
// COMMENT-SOURCE nombob.be:207 очистить СМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034000036
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST nombob.lst:231 N_GEN 0281 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST nombob.lst:232 N_GEN 0282 КОМАНДА 00 010 0000 СЧ ШАРСИС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШАРСИС=003005 +extra 00000
// COMMENT-SOURCE nombob.be:208 сбросить параметр
// COMMENT-SOURCE nombob.be:209 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300103005
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST nombob.lst:233 N_GEN 0283 КОМАНДА 00 015 0131  ИЛИ   Е26
// GENERATED/FROM-LST nombob.lst:234 N_GEN 0284 КОМАНДА 00 000 0000 ЗП ШАРСИС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШАРСИС=003005 +extra 00000
// COMMENT-SOURCE nombob.be:210 установить бит E26 в ШАРСИС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015013100003005
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST nombob.lst:235 N_GEN 0285 КОМАНДА 00 010 0000 СЧ СОБА40
// GENERATED/FROM-LST nombob.lst:236 N_GEN 0286 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE nombob.be:213 загрузить код события архива
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010301473104715
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST nombob.lst:237 N_GEN 0287 КОМАНДА 07 30 0000 ПБ ББ1-У1(М7)
// GENERATED/FROM-LST/N2 L: +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:214 установить событие
// COMMENT-SOURCE nombob.be:215 переход к завершению
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700140002200000
    emit_word(W_0117, f);
    // === SECTION: МГЗАД ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST nombob.lst:239 N_GEN 0288 КОМАНДА 03 010 0000 МГЗАД СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST nombob.lst:240 N_GEN 0289 КОМАНДА 07 012 0032 10032 НТЖ R3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:216 загрузить ТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410057334120032
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST nombob.lst:241 N_GEN 0290 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST nombob.lst:242 N_GEN 0291 КОМАНДА 07 26 00205 10205 ПО СВП
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE nombob.be:217 сравнить с сохранённым
// COMMENT-SOURCE nombob.be:218 по номеру МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023036600205
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST nombob.lst:243 N_GEN 0292 КОМАНДА 07 22 00203 10203 МОДА
// МЛ
// GENERATED/FROM-LST nombob.lst:244 N_GEN 0293 КОМАНДА 12 34 00000  ПИО   (М12)
// COMMENT-SOURCE nombob.be:219 если совпадает → СВП (совпадение)
// COMMENT-SOURCE nombob.be:220 иначе подготовка к обработке МЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620020353400000
    emit_word(W_0120, f);
    // === SECTION: МГЗЫ ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST nombob.lst:245 N_GEN 0294 КОМАНДА 00 010 0113 МГЗЫ СЧ Е40
// GENERATED/FROM-LST nombob.lst:246 N_GEN 0295 КОМАНДА 03 015 0000 ИЛИ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
// COMMENT-SOURCE nombob.be:221 если М12=0 → МЛ (особый случай)
// COMMENT-SOURCE nombob.be:222 загрузить бит E40 (занятость)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011314150573
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST nombob.lst:247 N_GEN 0296 КОМАНДА 03 000 0000 ЗП
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST nombob.lst:248 N_GEN 0297 КОМАНДА 10 010 0053 СЧ
// Е48-24(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:223 установить в ТЗНМЛ
// COMMENT-SOURCE nombob.be:224 отметить МЛ как занятую
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400057340100053
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST nombob.lst:249 N_GEN 0298 КОМАНДА 07 015 0317 10317 ИЛИ
// НОВМЛ
// GENERATED/FROM-LST nombob.lst:250 N_GEN 0299 КОМАНДА 07 000 0317 10317 ЗП
// НОВМЛ
// COMMENT-SOURCE nombob.be:225 загрузить маску терминала?
// COMMENT-SOURCE nombob.be:226 добавить к шкале новых МЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415031734000317
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST nombob.lst:251 N_GEN 0300 КОМАНДА 07 010 0032 10032 СЧ R3
// GENERATED/FROM-LST nombob.lst:252 N_GEN 0301 КОМАНДА 00 015 0104  ИЛИ   Е47
// COMMENT-SOURCE nombob.be:228 загрузить сохранённый номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003200150104
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST nombob.lst:253 N_GEN 0302 КОМАНДА 07 22 01203 МОДА
// НТЗНМЛ-24-Н(М7)
// GENERATED/FROM-LST nombob.lst:254 N_GEN 0303 КОМАНДА 03 000 0000  ЗП    (М3)
// COMMENT-SOURCE nombob.be:229 добавить бит E47 (признак?)
// COMMENT-SOURCE nombob.be:230 адрес в таблице НТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620120314000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST nombob.lst:255 N_GEN 0304 КОМАНДА 02 044 0011 УИИ М11(М2)
// GENERATED/FROM-LST nombob.lst:256 N_GEN 0305 КОМАНДА 07 045 0011 СЛИ М11(М7)
// COMMENT-SOURCE nombob.be:231 сохранить
// COMMENT-SOURCE nombob.be:232 М11 := номер текущего заказа?
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001134450011
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST nombob.lst:257 N_GEN 0306 КОМАНДА 10 010 0053 СЧ
// Е48-24(М10)
// GENERATED/FROM-LST nombob.lst:258 N_GEN 0307 КОМАНДА 11 015 1305 ИЛИ
// ДР-Н(М11)
// COMMENT-SOURCE nombob.be:233 абсолютный адрес
// COMMENT-SOURCE nombob.be:234 маска терминала
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010005344151305
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST nombob.lst:259 N_GEN 0308 КОМАНДА 11 000 1305 ЗП ДР-Н(М11)
// GENERATED/FROM-LST nombob.lst:260 N_GEN 0309 КОМАНДА 11 010 1302 СЧ ПР-Н(М11)
// COMMENT-SOURCE nombob.be:235 добавить в шкалу ДР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400130544101302
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST nombob.lst:261 N_GEN 0310 КОМАНДА 10 015 0053 ИЛИ
// Е48-24(М10)
// GENERATED/FROM-LST nombob.lst:262 N_GEN 0311 КОМАНДА 10 012 0053 НТЖ
// Е48-24(М10)
// COMMENT-SOURCE nombob.be:237 сбросить бит в шкале ПР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015005340120053
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST nombob.lst:263 N_GEN 0312 КОМАНДА 11 000 1302 ЗП ПР-Н(М11)
// GENERATED/FROM-LST nombob.lst:264 N_GEN 0313 КОМАНДА 07 30 0000 ПБ
// ВТЕК-У1(М7)
// GENERATED/FROM-LST/N2 R: +СМЕНА1/ВТЕК=011776 -СМЕНА1/У1=010000 +extra 00000
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4400130237001776
    emit_word(W_0130, f);
    // === SECTION: МЛ ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST nombob.lst:266 N_GEN 0315 КОМАНДА 03 010 0000 МЛ СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST nombob.lst:267 N_GEN 0316 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:241 переход к ВТЕК (продолжение
// COMMENT-SOURCE nombob.be:242 обработки)
// COMMENT-SOURCE nombob.be:243 особый случай для МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410057300110114
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST nombob.lst:268 N_GEN 0317 КОМАНДА 07 26 00171 10171 ПО
// МГЗЫ
// GENERATED/FROM-LST nombob.lst:269 N_GEN 0318 КОМАНДА 07 30 0000 ПБ
// ВТЕК-У1(М7)
// GENERATED/FROM-LST/N2 R: +СМЕНА1/ВТЕК=011776 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:244 проверить бит E39
// COMMENT-SOURCE nombob.be:245 если 0 → к МГЗЫ (занятие)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660017137001776
    emit_word(W_0132, f);
    // === SECTION: СВП ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST nombob.lst:270 N_GEN 0319 КОМАНДА 00 010 0000 СВП СЧ ПЕРЕ2
// GENERATED/FROM-LST nombob.lst:271 N_GEN 0320 КОМАНДА 03 015 0053 ИЛИ
// Е48-24(М3)
// GENERATED/FROM-LST/N2 L: +КИТ/ПЕРЕ2=072314 +extra 00000
// COMMENT-SOURCE nombob.be:246 иначе к ВТЕК
// COMMENT-SOURCE nombob.be:247 загрузить шкалу ПЕРЕ2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231414150053
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST nombob.lst:272 N_GEN 0321 КОМАНДА 03 012 0053 НТЖ
// Е48-24(М3)
// GENERATED/FROM-LST nombob.lst:273 N_GEN 0322 КОМАНДА 00 000 0000  ЗП    ПЕРЕ2
// GENERATED/FROM-LST/N2 R: +КИТ/ПЕРЕ2=072314 +extra 00000
// COMMENT-SOURCE nombob.be:248 установить бит
// COMMENT-SOURCE nombob.be:249 сбросить бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1412005301002314
    emit_word(W_0134, f);
    // === SECTION: СОВП ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST nombob.lst:276 N_GEN 0323 КОМАНДА 03 010 0000 СОВП СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST nombob.lst:277 N_GEN 0324 КОМАНДА 07 011 0310 10310 И О40
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:250 обновить
// COMMENT-SOURCE nombob.be:251 совпадение: загрузить ТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410057334110310
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST nombob.lst:278 N_GEN 0325 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST nombob.lst:279 N_GEN 0326 КОМАНДА 03 000 0000 ЗП
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE nombob.be:252 выделить бит 40
// COMMENT-SOURCE nombob.be:253 добавить бит E47
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010414000573
    emit_word(W_0136, f);
    // === SECTION: ВЫВОД ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST nombob.lst:280 N_GEN 0327 КОМАНДА 10 010 0053 ВЫВОД СЧ
// Е48-24(М10)
// GENERATED/FROM-LST nombob.lst:281 N_GEN 0328 КОМАНДА 07 015 0031 10031 ИЛИ R1
// COMMENT-SOURCE nombob.be:254 обновить
// COMMENT-SOURCE nombob.be:255 загрузить маску терминала
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010005334150031
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST nombob.lst:282 N_GEN 0329 КОМАНДА 07 000 0031 10031 ЗП R1
// НОВЫЙ МГ (48Р.R1-3 НАПР.0 МГ)
// COMMENT-SOURCE nombob.be:256 добавить к R1 (шкала новых МЛ)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003102200000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST nombob.lst:285 N_GEN 0331 КОМАНДА 02 010 0000 СЧ РМД(М2)
// GENERATED/FROM-LST nombob.lst:286 N_GEN 0332 КОМАНДА 02 012 0000 НТЖ РМД1(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМД=000332 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМД1=000335 +extra 20000
// COMMENT-SOURCE nombob.be:258 вход для выдачи сообщения
// COMMENT-SOURCE nombob.be:259 загрузить РМД (режим МД)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010033210120335
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST nombob.lst:287 N_GEN 0333 КОМАНДА 07 011 0035 10035 И К2
// GENERATED/FROM-LST nombob.lst:288 N_GEN 0334 КОМАНДА 07 27 0000 ПЕ
// МЛ1А-У1(М7)
// GENERATED/FROM-LST/N2 R: +СМЕНА1/МЛ1А=011527 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:260 сравнить с РМД1
// COMMENT-SOURCE nombob.be:261 маска К2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3411003536701527
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST nombob.lst:289 N_GEN 0335 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST nombob.lst:290 N_GEN 0336 КОМАНДА 00 010 0155  СЧ    Е6
// COMMENT-SOURCE nombob.be:262 если не совпадает → МЛ1А
// COMMENT-SOURCE nombob.be:263 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300100155
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST nombob.lst:291 N_GEN 0337 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/FROM-LST nombob.lst:292 N_GEN 0338 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE nombob.be:264 загрузить бит E6
// COMMENT-SOURCE nombob.be:265 установить в шкале инициатив
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015207700002077
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST nombob.lst:293 N_GEN 0339 КОМАНДА 07 010 0031 10031 СЧ R1
// GENERATED/FROM-LST nombob.lst:294 N_GEN 0340 КОМАНДА 07 26 00160 10160 ПО ДАР
// COMMENT-SOURCE nombob.be:267 загрузить шкалу новых МЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003136600160
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST nombob.lst:295 N_GEN 0341 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST nombob.lst:296 N_GEN 0342 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE nombob.be:268 если 0 → к ДАР
// COMMENT-SOURCE nombob.be:269 найти старший бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0023016600400010
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST nombob.lst:297 N_GEN 0343 КОМАНДА 07 22 00311 10311 МОДА
// ТМЛ-1
// GENERATED/FROM-LST nombob.lst:298 N_GEN 0344 КОМАНДА 17 24 00000  УИА   (М17)
// COMMENT-SOURCE nombob.be:270 М10 := номер МЛ
// COMMENT-SOURCE nombob.be:271 адрес шаблона сообщения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620031176400000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST nombob.lst:299 N_GEN 0345 КОМАНДА 07 22 00233 10233 МОДА
// МЛ4
// GENERATED/FROM-LST nombob.lst:300 N_GEN 0346 КОМАНДА 11 24 00000  УИА   (М11)
// COMMENT-SOURCE nombob.be:272 М17 := адрес начала
// COMMENT-SOURCE nombob.be:273 адрес завершения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620023346400000
    emit_word(W_0146, f);
    // === SECTION: МЛ3Е ===
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST nombob.lst:301 N_GEN 0347 КОМАНДА 10 010 0000 МЛ3Е СЧ
// ТЗНМЛ(М10)
// GENERATED/FROM-LST nombob.lst:302 N_GEN 0348 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE nombob.be:274 М11 := адрес возврата
// COMMENT-SOURCE nombob.be:275 загрузить номер МЛ из таблицы
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010062300110230
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST nombob.lst:304 N_GEN 0349 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// 8-10
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST nombob.lst:306 N_GEN 0351 КОМАНДА 07 015 0027 10027 ИЛИ
// ТМЛ1
// GENERATED/FROM-LST nombob.lst:307 N_GEN 0352 КОМАНДА 17 000 0001 ЗП 1(М17)
// COMMENT-SOURCE nombob.be:276 оставить 12 бит
// COMMENT-SOURCE nombob.be:277 перевести в двоично-десятичный
// COMMENT-SOURCE nombob.be:278 формат (вызов ПЕРЕВ)
// COMMENT-SOURCE nombob.be:279 добавить текстовый шаблон
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415002774000001
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST nombob.lst:308 N_GEN 0353 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST nombob.lst:309 N_GEN 0354 КОМАНДА 12 045 0016 СЛИ М16(М12)
// COMMENT-SOURCE nombob.be:280 записать в буфер сообщения
// COMMENT-SOURCE nombob.be:281 М16 := номер МЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001650450016
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST nombob.lst:310 N_GEN 0355 КОМАНДА 16 25 00030 СЛИА 24(М16)
// GENERATED/FROM-LST nombob.lst:311 N_GEN 0356 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE nombob.be:282 добавить смещение
// COMMENT-SOURCE nombob.be:283 ещё смещение
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250003000420016
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST nombob.lst:312 N_GEN 0357 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE nombob.be:284 загрузить итоговый номер
// COMMENT-SOURCE nombob.be:285 сдвинуть для форматирования
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002602200000
    emit_word(W_0152, f);
    // === SECTION: ФОРМТ ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST nombob.lst:314 N_GEN 0358 КОМАНДА 07 021 0033 10033 ФОРМТ
// РЗБ МСК2
// GENERATED/FROM-LST nombob.lst:315 N_GEN 0359 КОМАНДА 07 015 0030 10030 ИЛИ
// ТМЛ1+1
// COMMENT-SOURCE nombob.be:286 разобрать по маске МСК2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3421003334150030
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST nombob.lst:316 N_GEN 0360 КОМАНДА 17 000 0002 ЗП 2(М17)
// GENERATED/FROM-LST nombob.lst:317 N_GEN 0361 КОМАНДА 11 30 00000  ПБ    (М11)
// COMMENT-SOURCE nombob.be:287 добавить вторую часть шаблона
// COMMENT-SOURCE nombob.be:288 записать в буфер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000247000000
    emit_word(W_0154, f);
    // === SECTION: МЛ4 ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST nombob.lst:318 N_GEN 0362 КОМАНДА 00 010 0160 МЛ4 СЧ Е3
// GENERATED/FROM-LST nombob.lst:319 N_GEN 0363 КОМАНДА 17 013 0002 СЛЦ 2(М17)
// COMMENT-SOURCE nombob.be:289 переход к МЛ4 (завершение)
// COMMENT-SOURCE nombob.be:290 загрузить 3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016074130002
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST nombob.lst:320 N_GEN 0364 КОМАНДА 17 000 0002 ЗП 2(М17)
// ПРИФОРМ.КОНЕЦ
// GENERATED/FROM-LST nombob.lst:321 N_GEN 0365 КОМАНДА 07 010 0312 10312 СЧ ТМЛ
// COMMENT-SOURCE nombob.be:291 добавить ко второму слову буфера
// COMMENT-SOURCE nombob.be:292 приформировать конец сообщения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000234100312
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST nombob.lst:322 N_GEN 0366 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST nombob.lst:323 N_GEN 0367 КОМАНДА 07 000 0312 10312 ЗП ТМЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 10000
// COMMENT-SOURCE nombob.be:293 загрузить шаблон ТМЛ
// COMMENT-SOURCE nombob.be:294 очистить старшие разряды
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011303034000312
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST nombob.lst:324 N_GEN 0368 КОМАНДА 07 22 00160 10160 МОДА
// ДАР
// GENERATED/FROM-LST nombob.lst:325 N_GEN 0369 КОМАНДА 15 24 00000 УИА (М15) А
// ВОЗВР.
// COMMENT-SOURCE nombob.be:295 сохранить
// COMMENT-SOURCE nombob.be:296 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620016066400000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST nombob.lst:326 N_GEN 0370 КОМАНДА 16 24 00312 УИА
// ТМЛ-НОМБОБ(М16)
// COMMENT-SOURCE nombob.be:297 М15 := адрес ДАР
// COMMENT-SOURCE nombob.be:298 М16 := смещение до ТМЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240031202200000
    emit_word(W_0159, f);
    // === SECTION: МЛТТ ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST nombob.lst:328 N_GEN 0371 КОМАНДА 07 045 0016 МЛТТ СЛИ
// М16(М7)
// GENERATED/FROM-LST nombob.lst:329 N_GEN 0372 КОМАНДА 15 044 0032 УИИ
// ’32’(М15)
// COMMENT-SOURCE nombob.be:299 абсолютный адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3445001664440032
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST nombob.lst:330 N_GEN 0373 КОМАНДА 00 010 0134 ПЧТ СЧ Е23
// GENERATED/FROM-LST nombob.lst:332 N_GEN 0375 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE nombob.be:300 сохранить адрес возврата в М32
// COMMENT-SOURCE nombob.be:301 загрузить код вызова нерезидента
// COMMENT-SOURCE nombob.be:302 (Е23 – выдача на терминал)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0161, f);
    // === SECTION: ПОИС6 ===
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST nombob.lst:333 N_GEN 0376 КОМАНДА 00 010 0000 ПОИС6 СЧ
// ЗАНЯТА
// GENERATED/FROM-LST nombob.lst:334 N_GEN 0377 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE nombob.be:303 вызов ТВ40 (печать на ТТ)
// COMMENT-SOURCE nombob.be:304 загрузить шкалу занятости
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044200110104
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST nombob.lst:335 N_GEN 0378 КОМАНДА 00 26  0000  ПО    ПОИСК
// GENERATED/FROM-LST nombob.lst:336 N_GEN 0379 КОМАНДА 07 30 01207 11207 ПБ ВЫХ
// GENERATED/FROM-LST/N2 L: +ГЕНС/ПОИСК=070220 +extra 00000
// COMMENT-SOURCE nombob.be:305 проверить бит E47 (ВРЕ?)
// COMMENT-SOURCE nombob.be:306 если 0 → к ПОИСК (поиск МЛ?)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0267022037001207
    emit_word(W_0163, f);
    // === SECTION: ЗВ2 ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST nombob.lst:344 N_GEN 0385 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// СВС: ВРЕМПД , ЗАГРУЗИТЬ ШКАЛУ ЗАНЯТОСТ
// GENERATED/FROM-LST nombob.lst:345 N_GEN 0386 КОМАНДА 00 011 0154 И Е7
// ДИРЕКТИВА ВРЕ , ПРОВЕРИТЬ БИТ Е7 (ВРЕ)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE nombob.be:307 иначе к ВЫХ
// COMMENT-SOURCE nombob.be:310 ПРОВЕРКА  ЗАВИСАНИЯ       М     П    Д      *
// COMMENT-SOURCE nombob.be:312 вход при зависании
// COMMENT-SOURCE nombob.be:313 загрузить шкалу занятости
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044200110154
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST nombob.lst:346 N_GEN 0387 КОМАНДА 07 26 00261 10261 ПО
// НЕЗАВИ С
// COMMENT-SOURCE nombob.be:314 проверить бит E7 (ВРЕ)
// COMMENT-SOURCE nombob.be:315 если 0 → к НЕЗАВИ
// COMMENT-SOURCE nombob.be:316 для К‑71
// COMMENT-SOURCE nombob.be:317 иначе штатный код
// COMMENT-SOURCE nombob.be:319 ********* БЛОК РАБОТЫ ДЛЯ К-71 ***********
// COMMENT-SOURCE nombob.be:320 АС К-71. ВЫДАЧА ДИАГНОСТИЧЕСКИХ СООБЩЕНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660026102200000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST nombob.lst:354 N_GEN 0394 КОМАНДА 00 010 0000 СЧ РСВСМ1
// GENERATED/FROM-LST nombob.lst:356 N_GEN 0396 КОМАНДА 00 26 0000 ПО НСТДКС
// GENERATED/FROM-LST/N2 L: +КОНФУС/РСВСМ1=071673 +extra 00000
// GENERATED/FROM-LST/N2 R: +КОНФУС/НСТДКС=071501 +extra 00000
// COMMENT-SOURCE nombob.be:322 начало блока К‑71
// COMMENT-SOURCE nombob.be:323 загрузить регистр связи
// COMMENT-SOURCE nombob.be:324 (если <>0 – тестовый режим)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110167302671501
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST nombob.lst:357 N_GEN 0397 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST nombob.lst:358 N_GEN 0398 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE nombob.be:325 если 0 → стандартный режим
// COMMENT-SOURCE nombob.be:326 найти старший бит (номер)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0023016600400016
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST nombob.lst:359 N_GEN 0399 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST nombob.lst:360 N_GEN 0400 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE nombob.be:327 М16 := номер сообщения
// COMMENT-SOURCE nombob.be:328 выделить код сообщения
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016600360050
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST nombob.lst:361 N_GEN 0401 КОМАНДА 07 015 0306 10306 ИЛИ
// ТКСМ7Б
// GENERATED/FROM-LST nombob.lst:362 N_GEN 0402 КОМАНДА 07 000 0303 10303 ЗП
// ТКСМ7А
// COMMENT-SOURCE nombob.be:329 сдвинуть в позицию
// COMMENT-SOURCE nombob.be:330 добавить текст "К:0 СМ"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415030634000303
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST nombob.lst:363 N_GEN 0403 КОМАНДА 00 010 0000 СЧ РСВСМ1
// GENERATED/FROM-LST nombob.lst:364 N_GEN 0404 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// GENERATED/FROM-LST/N2 L: +КОНФУС/РСВСМ1=071673 +extra 00000
// COMMENT-SOURCE nombob.be:331 сохранить в буфере сообщения
// COMMENT-SOURCE nombob.be:332 загрузить ещё раз
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110167370120103
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST nombob.lst:365 N_GEN 0405 КОМАНДА 00 000 0000 ЗП РСВСМ1
// GENERATED/FROM-LST nombob.lst:366 N_GEN 0406 КОМАНДА 16 010 0000 СЧ
// РСВЯСМ(М16)
// GENERATED/FROM-LST/N2 L: +КОНФУС/РСВСМ1=071673 +extra 00000
// GENERATED/FROM-LST/N2 R: +КОНФУС/РСВЯСМ=071666 +extra 00000
// COMMENT-SOURCE nombob.be:333 сбросить обработанный бит
// COMMENT-SOURCE nombob.be:334 обновить регистр
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100167371101666
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST nombob.lst:367 N_GEN 0407 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST nombob.lst:368 N_GEN 0408 КОМАНДА 07 021 0307 10307 РЗБ
// ШЕСТЬ7
// COMMENT-SOURCE nombob.be:335 загрузить слово связи
// COMMENT-SOURCE nombob.be:336 сдвинуть для выделения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007234210307
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST nombob.lst:369 N_GEN 0409 КОМАНДА 07 000 0304 10304 ЗП
// ПРОБЕЛ
// GENERATED/FROM-LST nombob.lst:370 N_GEN 0410 КОМАНДА 07 22 00302 10302 МОДА
// ТКЧКР7
// COMMENT-SOURCE nombob.be:337 разобрать по маске (6 бит)
// COMMENT-SOURCE nombob.be:338 сохранить в буфере
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030436200302
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST nombob.lst:371 N_GEN 0411 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST nombob.lst:372 N_GEN 0412 КОМАНДА 07 22 00246 10246 МОДА
// ДИАСМ7
// COMMENT-SOURCE nombob.be:339 адрес текста "КЧ КР"
// COMMENT-SOURCE nombob.be:340 М16 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000036200246
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST nombob.lst:373 N_GEN 0413 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST nombob.lst:374 N_GEN 0414 КОМАНДА 15 044 0032 УИИ М32(М15)
// COMMENT-SOURCE nombob.be:341 адрес возврата
// COMMENT-SOURCE nombob.be:342 М15 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000064440032
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST nombob.lst:375 N_GEN 0415 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST nombob.lst:376 N_GEN 0416 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE nombob.be:343 сохранить адрес в М32
// COMMENT-SOURCE nombob.be:344 код вызова нерезидента
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST nombob.lst:383 N_GEN 0423 КОМАНДА 15 24 77721 УИА -47(М15)
// GENERATED/FROM-LST nombob.lst:384 N_GEN 0424 КОМАНДА 16 31 0000 ПВ
// ЗАНОСМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// COMMENT-SOURCE nombob.be:345 печать диагностики
// COMMENT-SOURCE nombob.be:346 ************ КОН. БЛОКА К-71 ******************
// COMMENT-SOURCE nombob.be:348 вход из КОНФУС
// COMMENT-SOURCE nombob.be:349 сч	ШКОЛА
// COMMENT-SOURCE nombob.be:350 зп	RT
// COMMENT-SOURCE nombob.be:351 УИА 3	!РАБОТА ДЛЯ К-71?
// COMMENT-SOURCE nombob.be:352 М15 := -47 (цикл по 48 терм.)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6647772173104603
    emit_word(W_0177, f);
    // === SECTION: ЗВ1 ===
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST nombob.lst:386 N_GEN 0426 КОМАНДА 15 010 0000 ЗВ1 СЧ
// ВППС+47(М15)
// GENERATED/FROM-LST nombob.lst:387 N_GEN 0427 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +КИТ/ВППС=072721 +literal 00057 +extra 00000
// COMMENT-SOURCE nombob.be:353 вызов ЗАНОСМ (отбраковка
// COMMENT-SOURCE nombob.be:354 трактов при подкачке)
// COMMENT-SOURCE nombob.be:355 загрузить будильник приёма
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6510300002402003
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST nombob.lst:388 N_GEN 0428 КОМАНДА 07 26 00273 10273 ПО
// ЗВ1А НЕТ БУД
// GENERATED/FROM-LST nombob.lst:389 N_GEN 0429 КОМАНДА 00 037 0023  РЖА   19
// COMMENT-SOURCE nombob.be:356 блокировка прерываний
// COMMENT-SOURCE nombob.be:357 если 0 → нет будильника
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660027300370023
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST nombob.lst:390 N_GEN 0430 КОМАНДА 07 27 00273 10273 ПЕ
// ЗВ1А ОБРЫВ
// GENERATED/FROM-LST nombob.lst:391 N_GEN 0431 КОМАНДА 00 013 0105  СЛЦ   Е46
// COMMENT-SOURCE nombob.be:358 проверить 19-й разряд РАУ
// COMMENT-SOURCE nombob.be:359 если 1 → обрыв
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670027300130105
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST nombob.lst:392 N_GEN 0432 КОМАНДА 15 000 0000 ЗП
// ВППС+47(М15)
// GENERATED/FROM-LST nombob.lst:393 N_GEN 0433 КОМАНДА 07 27 00273 10273 ПЕ
// ЗВ1А
// GENERATED/FROM-LST/N2 L: +КИТ/ВППС=072721 +literal 00057 +extra 00000
// COMMENT-SOURCE nombob.be:360 добавить интервал
// COMMENT-SOURCE nombob.be:361 обновить будильник
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6500300036700273
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST nombob.lst:397 N_GEN 0437 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// GENERATED/FROM-LST nombob.lst:398 N_GEN 0438 КОМАНДА 15 015 0162 ИЛИ Е1(М15)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE nombob.be:362 если не истёк → выход
// COMMENT-SOURCE nombob.be:363 СЧ ШКОЛА    БУД
// COMMENT-SOURCE nombob.be:364 И Е1(М15)
// COMMENT-SOURCE nombob.be:365 ПЕ АС762    ПРИН.ПЕРЕКЛ
// COMMENT-SOURCE nombob.be:366 запретить приём с терминала
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701164150162
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST nombob.lst:399 N_GEN 0439 КОМАНДА 00 000 0000 ЗП ШЗПРИМ
// GENERATED/FROM-LST nombob.lst:400 N_GEN 0440 КОМАНДА 00 010 0000 СЧ ШБУДИЛ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШБУДИЛ=077021 +extra 00000
// COMMENT-SOURCE nombob.be:367 установить бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701101107021
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST nombob.lst:401 N_GEN 0441 КОМАНДА 15 015 0162 ИЛИ Е1(М15)
// GENERATED/FROM-LST nombob.lst:402 N_GEN 0442 КОМАНДА 00 000 0000 ЗП ШБУДИЛ
// GENERATED/FROM-LST/N2 R: +МОТТ/ШБУДИЛ=077021 +extra 00000
// COMMENT-SOURCE nombob.be:369 отметить в шкале будильников
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6415016201007021
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST nombob.lst:403 N_GEN 0443 КОМАНДА 00 010 0000 СЧ ШКОРАБ
// GENERATED/FROM-LST nombob.lst:406 N_GEN 0444 КОМАНДА 00 015 0000  ИЛИ   ЕЗВ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ЕЗВ=000105 +extra 50000
// COMMENT-SOURCE nombob.be:372 установить работу "БУД"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701700150105
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST nombob.lst:407 N_GEN 0445 КОМАНДА 00 000 0000 ЗП ШКОРАБ
// БУД
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701702200000
    emit_word(W_0186, f);
    // === SECTION: ЗВ1А ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST nombob.lst:409 N_GEN 0446 КОМАНДА 00 24 00003 ЗВ1А УИА 3
// GENERATED/FROM-LST nombob.lst:410 N_GEN 0447 КОМАНДА 07 22 00262 10262 МОДА
// ЗВ1
// COMMENT-SOURCE nombob.be:375 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336200262
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST nombob.lst:411 N_GEN 0448 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST nombob.lst:412 N_GEN 0449 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE nombob.be:376 цикл по всем терминалам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000002402003
    emit_word(W_0188, f);
    // === SECTION: ВЫ ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST nombob.lst:417 N_GEN 0454 КОМАНДА 00 010 0007 ВЫ СЧ 7 ТР7
// GENERATED/FROM-LST nombob.lst:418 N_GEN 0455 КОМАНДА 00 021 0140  РЗБ   Е19
// COMMENT-SOURCE nombob.be:378 блокировка прерываний
// COMMENT-SOURCE nombob.be:379 !МАЛ. УДАЛЕНА ПРОЦЕДУРА РАБОТЫ С АС СТР. 401-440
// COMMENT-SOURCE nombob.be:381 для К‑71 пропуск
// COMMENT-SOURCE nombob.be:405 сравнить с предыдущим
// COMMENT-SOURCE nombob.be:406 маска изменений
// COMMENT-SOURCE nombob.be:407 если не изменилось → ВЫ1
// COMMENT-SOURCE nombob.be:408 иначе обновить пртаб
// COMMENT-SOURCE nombob.be:410 переход к ВЫ
// COMMENT-SOURCE nombob.be:411 загрузить табло
// COMMENT-SOURCE nombob.be:412 выделить младшие 15 бит
// COMMENT-SOURCE nombob.be:413 обновить табло
// COMMENT-SOURCE nombob.be:414 !МАЛ. КОНЕЦ УДАЛЕННОГО ФРАГМЕНТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000700210140
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST nombob.lst:419 N_GEN 0456 КОМАНДА 00 000 0000 ЗП ФАКЕЛ+1
// GENERATED/FROM-LST nombob.lst:420 N_GEN 0457 КОМАНДА 00 010 0000 СЧ ШРНОМБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ФАКЕЛ=001516 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШРНОМБ=003455 +extra 00000
// COMMENT-SOURCE nombob.be:417 разобрать по маске Е19
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000151700103455
    emit_word(W_0190, f);
    // === SECTION: ВЫ9 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST nombob.lst:421 N_GEN 0458 КОМАНДА 00 012 0103 ВЫ9 НТЖ Е48
// GENERATED/FROM-LST nombob.lst:422 N_GEN 0459 КОМАНДА 07 27 00301 10301 ПЕ
// ВЫХНБ
// COMMENT-SOURCE nombob.be:419 загрузить шкалу номера БЭСМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012010336700301
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST nombob.lst:423 N_GEN 0460 КОМАНДА 00 000 0000 ЗП ШРНОМБ
// GENERATED/FROM-LST nombob.lst:424 N_GEN 0461 КОМАНДА 07 30 01211 11211 ПБ
// СТАТ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШРНОМБ=003455 +extra 00000
// COMMENT-SOURCE nombob.be:421 если не равно → ВЫХНБ
// COMMENT-SOURCE nombob.be:422 сбросить бит
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000345537001211
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST nombob.lst:426 N_GEN 0463 КОМАНДА 00 010 0131 ВЫХНБ СЧ Е26
// GENERATED/FROM-LST nombob.lst:428 N_GEN 0465 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE nombob.be:423 переход к СТАТ1 (статистика)
// COMMENT-SOURCE nombob.be:426 , загрузить код Е26 (или Е36)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013103003462
    emit_word(W_0193, f);
    // === SECTION: ТКЧКР7 ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST nombob.lst:430 N_GEN 0467 КОМАНДА 0042506703 625060 ТКЧКР7
// КОНД П’2КЧ КР’
// COMMENT-SOURCE nombob.be:427 отказ от нерезидента НОМБОБ
// COMMENT-SOURCE nombob.be:428 ***** БЛОК ДЛЯ РАБ. К-71 ***********
// COMMENT-SOURCE nombob.be:429 текст «КЧ КР»
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0042506703625060
    emit_word(W_0194, f);
    // === SECTION: ТКСМ7А ===
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST nombob.lst:431 N_GEN 0468 КОМАНДА 1241740003 630454 ТКСМ7А
// КОНД П’К:0 СМ’
// COMMENT-SOURCE nombob.be:430 текст «К:0 СМ»
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1241740003630454
    emit_word(W_0195, f);
    // === SECTION: ПРОБЕЛ ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST nombob.lst:432 N_GEN 0469 КОМАНДА 0360741703 607417 ПРОБЕЛ
// КОНД П’ ’
// COMMENT-SOURCE nombob.be:431 пробелы
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0196, f);
    // === SECTION: Е44Е40 ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST nombob.lst:433 N_GEN 0470 КОМАНДА 0420000000 000000 Е44Е40
// КОНД В’0420000000000000’ !НЕИСП
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0420000000000000
    emit_word(W_0197, f);
    // === SECTION: ТКСМ7Б ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST nombob.lst:434 N_GEN 0471 КОМАНДА 1241740003 630454 ТКСМ7Б
// КОНД П’К:0 СМ’
// COMMENT-SOURCE nombob.be:433 текст «К:0 СМ» (повтор)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1241740003630454
    emit_word(W_0198, f);
    // === SECTION: ШЕСТЬ7 ===
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST nombob.lst:435 N_GEN 0472 КОМАНДА 0160340701 603407 ШЕСТЬ7
// КОНД П’777777’
// COMMENT-SOURCE nombob.be:434 маска для 6 бит
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_0199, f);
    // === SECTION: О40 ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST nombob.lst:440 N_GEN 0477 КОМАНДА 7767777777 777777 О40
// КОНД В’-1’М39В’1’
// COMMENT-SOURCE nombob.be:435 ********* КОНРАБ К-71 ************
// COMMENT-SOURCE nombob.be:437 КОНСТАНТЫ И ДАННЫЕ НОМБОБ (продолжение)
// COMMENT-SOURCE nombob.be:439 маска для проверки 40-го разряда
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7767777777777777
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST nombob.lst:442 N_GEN 0479 КОМАНДА 0000000000 000000 КОНД
// В’0’ ПЕРЕД ТМЛ
// COMMENT-SOURCE nombob.be:440 (занятость МЛ) с инверсией
// COMMENT-SOURCE nombob.be:441 разделитель перед шаблоном ТМЛ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // === SECTION: ТМЛ ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST nombob.lst:443 N_GEN 0480 КОМАНДА 0360740000 000000 ТМЛ
// КОНД П’ 0000’
// COMMENT-SOURCE nombob.be:442 шаблон для вывода номера МЛ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST nombob.lst:444 N_GEN 0481 КОМАНДА 0360541700 000015 КОНД
// П’ - 00,’
// COMMENT-SOURCE nombob.be:443 продолжение шаблона
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360541700000015
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST nombob.lst:445 N_GEN 0482 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE nombob.be:444 свободная ячейка
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // === SECTION: ИНФ1 ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST nombob.lst:446 N_GEN 0483 КОМАНДА 0000000000 000000 ИНФ1
// КОНД В’0’
// COMMENT-SOURCE nombob.be:445 информационная ячейка 1
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // === SECTION: ПРЗП ===
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST nombob.lst:447 N_GEN 0484 КОМАНДА 0000000000 000000 ПРЗП
// КОНД В’0’ ПР ЗП НА МД ДЛЯ МЛ ТЗНМЛ
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // === SECTION: НОВМЛ ===
    // --- WORD 0207 @ 010317 ---
// COMMENT-SOURCE nombob.be:447 , признак записи на МД для таблицы
// COMMENT-SOURCE nombob.be:448 занятости МЛ (ТЗНМЛ)
// COMMENT-SOURCE nombob.be:449 шкала новых МЛ (1 слово)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0207, f);
    // === SECTION: .ДА2 ===
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST nombob.lst:456 N_GEN 0493 КОМАНДА 07 22 00340 10340 МОДА
// ЕСБ *
// GENERATED/FROM-LST nombob.lst:457 N_GEN 0494 КОМАНДА 17 24 00000 УИА (М17) *
// COMMENT-SOURCE nombob.be:450 !МАЛ. УДАЛЕНЫЙ ФРАГМЕНТ РАБОТЫ С АС СТР. 452-459
// COMMENT-SOURCE nombob.be:452 для К-71 обход
// COMMENT-SOURCE nombob.be:456 установить бит выдачи
// COMMENT-SOURCE nombob.be:460 сбросить будильник приёма
// COMMENT-SOURCE nombob.be:461 вернуться к циклу ЗВ1
// COMMENT-SOURCE nombob.be:462 !МАЛ. КОНЕЦ УДАЛЕННОГО ФРАГМЕНТА
// COMMENT-SOURCE nombob.be:467 подготовка к вызову ЕСТЬБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620034076400000
    emit_word(W_0208, f);
    // === SECTION: ЕСТЬБ ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST nombob.lst:460 N_GEN 0497 КОМАНДА 00 042 0004 ЕСТЬБ СЧИ М4
// GENERATED/FROM-LST nombob.lst:461 N_GEN 0498 КОМАНДА 00 013 0000  СЛЦ   П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 30000
// COMMENT-SOURCE nombob.be:468 М17 := 0
// COMMENT-SOURCE nombob.be:471 загрузить смещение в таблице МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000400130526
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST nombob.lst:462 N_GEN 0499 КОМАНДА 07 000 1361 11361 ЗП Р2
// СТАРЫЙ МГ
// GENERATED/FROM-LST nombob.lst:463 N_GEN 0500 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE nombob.be:472 добавить 30₈ (размер элемента)
// COMMENT-SOURCE nombob.be:473 сохранить как "старый МГ"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400136100360103
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST nombob.lst:464 N_GEN 0501 КОМАНДА 00 040 0016 УИ М16 НАПР
// GENERATED/FROM-LST nombob.lst:465 N_GEN 0502 КОМАНДА 07 010 1344 11344 СЧ ОБЩ
// COMMENT-SOURCE nombob.be:474 выделить номер направления
// COMMENT-SOURCE nombob.be:475 М16 := номер направления (3-6)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001634101344
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST nombob.lst:466 N_GEN 0503 КОМАНДА 07 26 00327 10327 ПО
// ВРЕМ
// GENERATED/FROM-LST nombob.lst:467 N_GEN 0504 КОМАНДА 07 23 01316 11316 МОД ДТ
// COMMENT-SOURCE nombob.be:476 есть ли общие ленты
// COMMENT-SOURCE nombob.be:477 если нет → врем (продолжить)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660032736301316
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST nombob.lst:468 N_GEN 0505 КОМАНДА 04 110 7740 СЧ -32(М4)
// GENERATED/FROM-LST nombob.lst:471 N_GEN 0506 КОМАНДА 07 011 1315 11315 И
// Е30П28
// COMMENT-SOURCE nombob.be:478 иначе загрузить данные общих лент
// COMMENT-SOURCE nombob.be:479 слово из ТЗНМЛ для общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2110774034111315
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST nombob.lst:472 N_GEN 0507 КОМАНДА 07 000 1367 11367 ЗП
// Б1+9
// GENERATED/FROM-LST nombob.lst:473 N_GEN 0508 КОМАНДА 07 012 1343 11343 НТЖ
// НОВД+3
// COMMENT-SOURCE nombob.be:480 выделить дату/время
// COMMENT-SOURCE nombob.be:481 сохранить для сравнения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400136734121343
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST nombob.lst:475 N_GEN 0510 КОМАНДА 07 000 1320 11320 ЗП ПРБ
// GENERATED/FROM-LST nombob.lst:476 N_GEN 0511 КОМАНДА 07 010 1361 11361 СЧ Р2
// COMMENT-SOURCE nombob.be:482 сравнить с новыми данными
// COMMENT-SOURCE nombob.be:483 временная метка
// COMMENT-SOURCE nombob.be:484 сохранить признак
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400132034101361
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST nombob.lst:477 N_GEN 0512 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST nombob.lst:478 N_GEN 0513 КОМАНДА 00 021 0000 РЗБ НАПРМГ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE nombob.be:485 загрузить старый МГ
// COMMENT-SOURCE nombob.be:486 сдвинуть для формирования номера
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036002600210234
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST nombob.lst:479 N_GEN 0514 КОМАНДА 07 000 1364 11364 ЗП Р5
// СТАРЫЙ
// GENERATED/FROM-LST nombob.lst:481 N_GEN 0516 КОМАНДА 07 010 1361 11361 СЧ Р2
// COMMENT-SOURCE nombob.be:487 разобрать по маске направления
// COMMENT-SOURCE nombob.be:488 сохранить старый номер (в формате
// COMMENT-SOURCE nombob.be:489 "напр.+устройство")
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400136434101361
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST nombob.lst:482 N_GEN 0517 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nombob.lst:483 N_GEN 0518 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE nombob.be:490 загрузить старый МГ ещё раз
// COMMENT-SOURCE nombob.be:491 выделить номер устройства (0-7)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116300121163
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST nombob.lst:484 N_GEN 0519 КОМАНДА 00 040 0015 УИ М15
// ОБРАТН. УСТР. , М15 := ОБРАТНЫЙ НОМЕР УСТР.
// GENERATED/FROM-LST nombob.lst:485 N_GEN 0520 КОМАНДА 00 042 0012  СЧИ   М12
// COMMENT-SOURCE nombob.be:492 инвертировать (получить 7 - N)
// COMMENT-SOURCE nombob.be:493 М15 := обратный номер устр.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500420012
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST nombob.lst:486 N_GEN 0521 КОМАНДА 00 013 0000  СЛЦ   П30
// GENERATED/FROM-LST nombob.lst:487 N_GEN 0522 КОМАНДА 07 000 1362 11362 ЗП Р3
// НОВЫЙ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П30=000526 +extra 30000
// COMMENT-SOURCE nombob.be:494 загрузить смещение нового МГ
// COMMENT-SOURCE nombob.be:495 добавить 30₈
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013052634001362
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST nombob.lst:488 N_GEN 0523 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST nombob.lst:489 N_GEN 0524 КОМАНДА 00 021 0000 РЗБ НАПРМГ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE nombob.be:496 сохранить как "новый МГ"
// COMMENT-SOURCE nombob.be:497 сдвинуть для формирования номера
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036002600210234
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST nombob.lst:490 N_GEN 0525 КОМАНДА 07 000 1363 11363 ЗП Р4
// GENERATED/FROM-LST nombob.lst:491 N_GEN 0526 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE nombob.be:498 разобрать по маске направления
// COMMENT-SOURCE nombob.be:499 сохранить новый номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400136300100000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST nombob.lst:492 N_GEN 0527 КОМАНДА 07 000 1341 11341 ЗП
// НОВД+1
// GENERATED/FROM-LST nombob.lst:493 N_GEN 0528 КОМАНДА 17 30 00000  ПБ    (М17)
// COMMENT-SOURCE nombob.be:501 обнулить НОВД+1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400134177000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST nombob.lst:496 N_GEN 0531 КОМАНДА 04 000 0000 ЗП
// ТЗОНМЛ(М4)
// GENERATED/FROM-LST nombob.lst:497 N_GEN 0532 КОМАНДА 10 31 0000 ПВ
// ДЛЯДИС(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗОНМЛ=000763 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДМЛМБ/ДЛЯДИС=065573 +extra 00000
// COMMENT-SOURCE nombob.be:502 возврат (в зависимости от М17:
// COMMENT-SOURCE nombob.be:503 либо в есб, либо в другую процедуру)
// COMMENT-SOURCE nombob.be:504 вход при перестановке МЛ
// COMMENT-SOURCE nombob.be:505 обнулить таблицу зон МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000076343165573
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST nombob.lst:498 N_GEN 0533 КОМАНДА 03 045 0011 СЛИ М11(М3)
// GENERATED/FROM-LST nombob.lst:499 N_GEN 0534 КОМАНДА 10 31 0000 ПВ ОЧ3И6(М10)
// GENERATED/FROM-LST/N2 R: +ДМЛМБ/ОЧ3И6=065602 +extra 00000
// COMMENT-SOURCE nombob.be:506 вызов ДЛЯДИС (диагностика?)
// COMMENT-SOURCE nombob.be:507 М11 := М11 + база (М3)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1445001143165602
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST nombob.lst:500 N_GEN 0535 КОМАНДА 07 010 1340 11340 СЧ
// НОВД
// GENERATED/FROM-LST nombob.lst:501 N_GEN 0536 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE nombob.be:508 вызов ОЧ3И6 (очистка?)
// COMMENT-SOURCE nombob.be:509 загрузить НОВД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134000400010
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST nombob.lst:502 N_GEN 0537 КОМАНДА 03 045 0010 СЛИ М10(М3)
// GENERATED/FROM-LST nombob.lst:503 N_GEN 0538 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE nombob.be:510 М10 := адрес начала таблицы
// COMMENT-SOURCE nombob.be:511 абсолютный адрес
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1445001002402003
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST nombob.lst:504 N_GEN 0539 КОМАНДА 00 010 0000  СЧ    К
// GENERATED/FROM-LST nombob.lst:505 N_GEN 0540 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/К=001347 +extra 00000
// COMMENT-SOURCE nombob.be:512 блокировка прерываний
// COMMENT-SOURCE nombob.be:513 загрузить маску К
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010134764360100
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST nombob.lst:506 N_GEN 0541 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST nombob.lst:507 N_GEN 0542 КОМАНДА 16 011 0000 И СОЛ-3(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 10000
// COMMENT-SOURCE nombob.be:514 сдвинуть по обратному номеру устр.
// COMMENT-SOURCE nombob.be:515 инвертировать
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016370111442
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST nombob.lst:508 N_GEN 0543 КОМАНДА 16 000 0000 ЗП
// СОЛ-3(М16)
// GENERATED/FROM-LST nombob.lst:510 N_GEN 0545 КОМАНДА 04 010 0000 СЧ ШОЧМГ(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE nombob.be:516 выделить текущие флаги напр.
// COMMENT-SOURCE nombob.be:517 обновить (сбросить флаг подвода?)
// COMMENT-SOURCE nombob.be:518 СМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000144220101264
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST nombob.lst:511 N_GEN 0546 КОМАНДА 07 000 1356 11356 ЗП Р-1
// GENERATED/FROM-LST nombob.lst:512 N_GEN 0547 КОМАНДА 07 000 1366 11366 ЗП Р7
// COMMENT-SOURCE nombob.be:519 загрузить очередь заказов к МГ
// COMMENT-SOURCE nombob.be:520 сохранить в Р-1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400135634001366
    emit_word(W_0231, f);
    // === SECTION: ЗАММЛ ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST nombob.lst:513 N_GEN 0548 КОМАНДА 07 010 1366 11366 ЗАММЛ
// СЧ Р7
// GENERATED/FROM-LST nombob.lst:514 N_GEN 0549 КОМАНДА 07 26 00455 10455 ПО
// ПЕРЕЛ2
// COMMENT-SOURCE nombob.be:521 и в Р7 (рабочая копия)
// COMMENT-SOURCE nombob.be:522 загрузить оставшиеся заказы
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410136636600455
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST nombob.lst:515 N_GEN 0550 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST nombob.lst:516 N_GEN 0551 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE nombob.be:523 если нет → завершить перестановку
// COMMENT-SOURCE nombob.be:524 найти старший бит
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000400001
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST nombob.lst:517 N_GEN 0552 КОМАНДА 12 010 0123 СЧ Е32(М12)
// GENERATED/FROM-LST nombob.lst:518 N_GEN 0553 КОМАНДА 00 015 0000  ИЛИ   СМЕМЛ
// GENERATED/FROM-LST/N2 R: +КИТ/СМЕМЛ=072315 +extra 50000
// COMMENT-SOURCE nombob.be:525 М1 := номер заказа
// COMMENT-SOURCE nombob.be:526 загрузить маску для данного МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010012301152315
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST nombob.lst:519 N_GEN 0554 КОМАНДА 00 000 0000  ЗП    СМЕМЛ
// GENERATED/FROM-LST nombob.lst:520 N_GEN 0555 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +КИТ/СМЕМЛ=072315 +extra 00000
// COMMENT-SOURCE nombob.be:527 добавить в шкалу ожидания
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100231504100102
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST nombob.lst:521 N_GEN 0556 КОМАНДА 07 012 1366 11366 НТЖ Р7
// GENERATED/FROM-LST nombob.lst:522 N_GEN 0557 КОМАНДА 07 000 1366 11366 ЗП Р7
// COMMENT-SOURCE nombob.be:529 маска для снятия заказа
// COMMENT-SOURCE nombob.be:530 сбросить бит в рабочей шкале
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412136634001366
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST nombob.lst:523 N_GEN 0558 КОМАНДА 00 010 0000 СЧ НЕТНАП
// GENERATED/FROM-LST nombob.lst:524 N_GEN 0559 КОМАНДА 00 012 0134  НТЖ   Е23
// GENERATED/FROM-LST/N2 L: +ДИСП70/НЕТНАП=005171 +extra 00000
// COMMENT-SOURCE nombob.be:532 загрузить маску "нет направления"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010517100120134
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST nombob.lst:525 N_GEN 0560 КОМАНДА 01 011 0000 И
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:526 N_GEN 0561 КОМАНДА 07 015 1363 11363 ИЛИ Р4
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
// COMMENT-SOURCE nombob.be:533 инвертировать бит 23
// COMMENT-SOURCE nombob.be:534 выделить КУС заказа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0411117634151363
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST nombob.lst:527 N_GEN 0562 КОМАНДА 01 000 0000 ЗП
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:528 N_GEN 0563 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE nombob.be:535 добавить новый номер напр./устр.
// COMMENT-SOURCE nombob.be:536 обновить КУС заказа (перенаправить)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400117600100163
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST nombob.lst:529 N_GEN 0564 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/FROM-LST nombob.lst:530 N_GEN 0565 КОМАНДА 02 011 0000 И ЗОЧ2-5(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 10000
// COMMENT-SOURCE nombob.be:538 кроме данного заказа"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0412010210111317
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST nombob.lst:531 N_GEN 0566 КОМАНДА 02 000 0000 ЗП
// ЗОЧ2-5(М2)
// GENERATED/FROM-LST nombob.lst:532 N_GEN 0567 КОМАНДА 07 010 1360 11360 СЧ Р1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
// COMMENT-SOURCE nombob.be:539 выделить очередь зон
// COMMENT-SOURCE nombob.be:540 обновить (снять заказ с очереди)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000131734101360
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST nombob.lst:533 N_GEN 0568 КОМАНДА 07 26 00350 10350 ПО
// ЗАММЛ
// GENERATED/FROM-LST nombob.lst:536 N_GEN 0569 КОМАНДА 07 010 1320 11320 СЧ ПРБ
// COMMENT-SOURCE nombob.be:541 был ли запрос на замену
// COMMENT-SOURCE nombob.be:542 если нет → продолжить цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660035034101320
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST nombob.lst:537 N_GEN 0570 КОМАНДА 07 27 00350 10350 ПЕ
// ЗАММЛ
// GENERATED/FROM-LST nombob.lst:538 N_GEN 0571 КОМАНДА 07 010 1342 11342 СЧ
// НОВД+2
// COMMENT-SOURCE nombob.be:543 проверить признак
// COMMENT-SOURCE nombob.be:544 если установлен → продолжить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670035034101342
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST nombob.lst:539 N_GEN 0572 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST nombob.lst:540 N_GEN 0573 КОМАНДА 00 015 0137  ИЛИ   Е20
// COMMENT-SOURCE nombob.be:545 загрузить новый номер
// COMMENT-SOURCE nombob.be:546 сдвинуть для вставки в КУС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007400150137
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST nombob.lst:541 N_GEN 0574 КОМАНДА 07 000 1357 11357 ЗП Р
// GENERATED/FROM-LST nombob.lst:542 N_GEN 0575 КОМАНДА 01 010 0000 СЧ
// ОЧКУС-1(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:547 добавить бит "другая машина"
// COMMENT-SOURCE nombob.be:548 сохранить в Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400135704101176
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST nombob.lst:543 N_GEN 0576 КОМАНДА 07 011 1317 11317 И НОММ
// GENERATED/FROM-LST nombob.lst:544 N_GEN 0577 КОМАНДА 07 015 1357 11357 ИЛИ Р
// НОМ. МАШ., ГДЕ МЛ. , ЗАМЕНИТЬ НОМЕР
// COMMENT-SOURCE nombob.be:549 загрузить КУС заказа
// COMMENT-SOURCE nombob.be:550 выделить поле "номер машины"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411131734151357
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST nombob.lst:545 N_GEN 0578 КОМАНДА 01 000 0000 ЗП
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:546 N_GEN 0579 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:551 заменить номер
// COMMENT-SOURCE nombob.be:552 обновить КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400117600420011
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST nombob.lst:547 N_GEN 0580 КОМАНДА 07 000 1370 11370 ЗП
// Б1+10
// GENERATED/FROM-LST nombob.lst:548 N_GEN 0581 КОМАНДА 07 22 00450 10450 МОДА
// ТРЕ
// COMMENT-SOURCE nombob.be:553 загрузить адрес таблицы
// COMMENT-SOURCE nombob.be:554 сохранить в Б1+10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400137036200450
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST nombob.lst:549 N_GEN 0582 КОМАНДА 11 24 00000 УИА 0(М11)
// COMMENT-SOURCE nombob.be:555 адрес возврата = тре
// COMMENT-SOURCE nombob.be:556 М11 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000002200000
    emit_word(W_0249, f);
    // === SECTION: ЗАС ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST nombob.lst:552 N_GEN 0584 КОМАНДА 01 010 0000 СЧ
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:553 N_GEN 0585 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:557 метка-заглушка
// COMMENT-SOURCE nombob.be:558 загрузить КУС заказа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410117600360152
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST nombob.lst:554 N_GEN 0586 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE nombob.be:559 выделить номер задачи (1-6 разр.)
// COMMENT-SOURCE nombob.be:560 М17 := номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001702200000
    emit_word(W_0251, f);
    // === SECTION: ЗССА ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST nombob.lst:557 N_GEN 0588 КОМАНДА 01 010 0000 СЧ
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:558 N_GEN 0589 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:561 метка-заглушка
// COMMENT-SOURCE nombob.be:562 загрузить КУС ещё раз
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410117600110142
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST nombob.lst:559 N_GEN 0590 КОМАНДА 07 27 00376 10376 ПЕ ЗСЛ
// GENERATED/FROM-LST nombob.lst:560 N_GEN 0591 КОМАНДА 17 25 00100 СЛИА 64(М17)
// COMMENT-SOURCE nombob.be:563 проверить бит 17 (признак подвода?)
// COMMENT-SOURCE nombob.be:564 если установлен → к зсл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670037676500100
    emit_word(W_0253, f);
    // === SECTION: ЗСЛ ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST nombob.lst:561 N_GEN 0592 КОМАНДА 17 23 0000 ЗСЛ МОД
// ТУС-1(М17)
// GENERATED/FROM-LST nombob.lst:562 N_GEN 0593 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:565 иначе добавить 64 к номеру задачи
// COMMENT-SOURCE nombob.be:566 получить адрес ИПЗ задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7630212276400000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST nombob.lst:563 N_GEN 0594 КОМАНДА 01 010 0000 СЧ
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:564 N_GEN 0595 КОМАНДА 00 011 0000  И     П14
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П14=000372 +extra 10000
// COMMENT-SOURCE nombob.be:567 М17 := адрес ИПЗ
// COMMENT-SOURCE nombob.be:568 загрузить КУС заказа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410117600110372
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST nombob.lst:565 N_GEN 0596 КОМАНДА 07 27 00441 10441 ПЕ ТР
// GENERATED/FROM-LST nombob.lst:566 N_GEN 0597 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE nombob.be:569 проверить бит 14 (признак "без обмена"?)
// COMMENT-SOURCE nombob.be:570 если 1 → к тр (формирование заказа)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670044102400003
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST nombob.lst:567 N_GEN 0598 КОМАНДА 03 010 0340 СЧ СЧЗК(М3)
// GENERATED/FROM-LST nombob.lst:568 N_GEN 0599 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE nombob.be:571 разрешить прерывания
// COMMENT-SOURCE nombob.be:572 загрузить счётчик заказов для МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410034000130162
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST nombob.lst:569 N_GEN 0600 КОМАНДА 03 000 0340 ЗП СЧЗК(М3)
// GENERATED/FROM-LST nombob.lst:570 N_GEN 0601 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE nombob.be:573 увеличить на 1
// COMMENT-SOURCE nombob.be:574 обновить счётчик
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400034000400016
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST nombob.lst:571 N_GEN 0602 КОМАНДА 07 010 1342 11342 СЧ
// НОВД+2
// GENERATED/FROM-LST nombob.lst:572 N_GEN 0603 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE nombob.be:575 М16 := новый номер заказа
// COMMENT-SOURCE nombob.be:576 загрузить новый номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134200400015
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST nombob.lst:573 N_GEN 0604 КОМАНДА 15 010 0102 СЧ
// Е48-1(М15)
// GENERATED/FROM-LST nombob.lst:574 N_GEN 0605 КОМАНДА 07 015 1337 11337 ИЛИ
// КРОБШ
// COMMENT-SOURCE nombob.be:577 М15 := номер машины/устройства?
// COMMENT-SOURCE nombob.be:578 маска для нового заказа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410010234151337
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST nombob.lst:575 N_GEN 0606 КОМАНДА 07 000 1337 11337 ЗП
// КРОБШ
// GENERATED/FROM-LST nombob.lst:576 N_GEN 0607 КОМАНДА 03 045 0015 СЛИ М15(М3)
// COMMENT-SOURCE nombob.be:579 добавить в шкалу ожидания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400133714450015
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST nombob.lst:577 N_GEN 0608 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST nombob.lst:578 N_GEN 0609 КОМАНДА 15 015 0516 ИЛИ
// ЗАКАРБ-1(М15), УСТАНОВИТЬ БИТ В ТАБЛИЦЕ ЗАКАЗОВ
// COMMENT-SOURCE nombob.be:581 вычислить адрес в таблице
// COMMENT-SOURCE nombob.be:582 маска для нового заказа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010010264150516
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST nombob.lst:579 N_GEN 0610 КОМАНДА 15 000 0516 ЗП
// ЗАКАРБ-1(М15)
// GENERATED/FROM-LST nombob.lst:580 N_GEN 0611 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// COMMENT-SOURCE nombob.be:583 установить бит в таблице заказов
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400051670100102
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST nombob.lst:581 N_GEN 0612 КОМАНДА 10 015 0525 ИЛИ
// ОТКУДА-1(М10), УСТАНОВИТЬ БИТ В ТАБЛИЦЕ "ОТКУДА"
// GENERATED/FROM-LST nombob.lst:582 N_GEN 0613 КОМАНДА 10 000 0525 ЗП
// ОТКУДА-1(М10)
// COMMENT-SOURCE nombob.be:585 маска для нового заказа
// COMMENT-SOURCE nombob.be:586 установить бит в таблице "откуда"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015052540000525
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST nombob.lst:583 N_GEN 0614 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST nombob.lst:584 N_GEN 0615 КОМАНДА 15 015 0553 ИЛИ
// ПЕРСТ-1(М15), УСТАНОВИТЬ БИТ В ТАБЛИЦЕ "ПЕРСТ"
// COMMENT-SOURCE nombob.be:588 маска для нового заказа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010010264150553
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST nombob.lst:585 N_GEN 0616 КОМАНДА 15 000 0553 ЗП
// ПЕРСТ-1(М15)
// GENERATED/FROM-LST nombob.lst:586 N_GEN 0617 КОМАНДА 03 045 0016 СЛИ М16(М3)
// COMMENT-SOURCE nombob.be:589 установить бит в таблице "перст"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400055314450016
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST nombob.lst:587 N_GEN 0618 КОМАНДА 17 010 0000 СЧ
// ШИФРМ(М17)
// GENERATED/FROM-LST nombob.lst:588 N_GEN 0619 КОМАНДА 16 000 0602 ЗП ШИ-1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE nombob.be:591 вычислить адрес в таблице
// COMMENT-SOURCE nombob.be:592 загрузить шифр задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410007770000602
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST nombob.lst:589 N_GEN 0620 КОМАНДА 01 010 0000 СЧ
// ОЧКУС+15(М1)
// GENERATED/FROM-LST nombob.lst:590 N_GEN 0621 КОМАНДА 16 000 0436 ЗП
// ОЧКС1-1(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE nombob.be:593 сохранить в таблице шифров
// COMMENT-SOURCE nombob.be:594 загрузить КУС заказа (расширенный)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410121670000436
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST nombob.lst:591 N_GEN 0622 КОМАНДА 07 010 1317 11317 СЧ
// НОММ
// GENERATED/FROM-LST nombob.lst:592 N_GEN 0623 КОМАНДА 00 012 0000  НТЖ   ЗОБ
// GENERATED/FROM-LST/N2 R: +КИТ/ЗОБ=072304 +extra 20000
// COMMENT-SOURCE nombob.be:595 сохранить в таблице КУС
// COMMENT-SOURCE nombob.be:596 загрузить маску номера машины
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410131701122304
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST nombob.lst:593 N_GEN 0624 КОМАНДА 01 011 0000 И
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:594 N_GEN 0625 КОМАНДА 16 000 0356 ЗП
// ОЧКУ1А-1(М16), СОХРАНИТЬ В ТАБЛИЦЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
// COMMENT-SOURCE nombob.be:597 инвертировать биты?
// COMMENT-SOURCE nombob.be:598 выделить номер машины из КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0411117670000356
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST nombob.lst:595 N_GEN 0626 КОМАНДА 03 010 0572 СЧ ЗОН(М3)
// GENERATED/FROM-LST nombob.lst:596 N_GEN 0627 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE nombob.be:599 сохранить в таблице
// COMMENT-SOURCE nombob.be:600 загрузить шкалу зон МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410057200120163
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST nombob.lst:597 N_GEN 0628 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST nombob.lst:598 N_GEN 0629 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE nombob.be:601 инвертировать
// COMMENT-SOURCE nombob.be:602 найти старший бит (свободную зону)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0023016600400015
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST nombob.lst:601 N_GEN 0630 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST nombob.lst:602 N_GEN 0631 КОМАНДА 00 021 0000  РЗБ   ЗОБ
// GENERATED/FROM-LST/N2 R: +КИТ/ЗОБ=072304 +extra 10000
// COMMENT-SOURCE nombob.be:603 М15 := номер свободной зоны
// COMMENT-SOURCE nombob.be:604 сдвинуть для вставки в КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036002601212304
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST nombob.lst:603 N_GEN 0632 КОМАНДА 07 000 1357 11357 ЗП Р
// GENERATED/FROM-LST nombob.lst:604 N_GEN 0633 КОМАНДА 16 010 0356 СЧ
// ОЧКУ1А-1(М16), ЗАГРУЗИТЬ ТАБЛИЦУ КУС
// COMMENT-SOURCE nombob.be:605 разобрать по маске ЗОБ
// COMMENT-SOURCE nombob.be:606 сохранить в Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400135770100356
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST nombob.lst:605 N_GEN 0634 КОМАНДА 07 015 1357 11357 ИЛИ Р
// GENERATED/FROM-LST nombob.lst:606 N_GEN 0635 КОМАНДА 16 000 0356 ЗП
// ОЧКУ1А-1(М16), ОБНОВИТЬ
// COMMENT-SOURCE nombob.be:607 загрузить таблицу КУС
// COMMENT-SOURCE nombob.be:608 добавить номер зоны
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415135770000356
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST nombob.lst:607 N_GEN 0636 КОМАНДА 03 010 0572 СЧ ЗОН(М3)
// GENERATED/FROM-LST nombob.lst:608 N_GEN 0637 КОМАНДА 15 015 0103 ИЛИ Е48(М15)
// ЗАНИМ. СВОБ. ЗОНУ , ЗАНЯТЬ ЗОНУ
// COMMENT-SOURCE nombob.be:609 обновить
// COMMENT-SOURCE nombob.be:610 загрузить шкалу зон
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410057264150103
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST nombob.lst:609 N_GEN 0638 КОМАНДА 03 000 0572 ЗП ЗОН(М3)
// GENERATED/FROM-LST nombob.lst:610 N_GEN 0639 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 00000
// COMMENT-SOURCE nombob.be:611 занять зону
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400057200100513
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST nombob.lst:611 N_GEN 0640 КОМАНДА 01 011 0000 И
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:612 N_GEN 0641 КОМАНДА 11 27 00000  ПЕ    (М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
// COMMENT-SOURCE nombob.be:613 проверить младшие разряды КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0411117646700000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST nombob.lst:613 N_GEN 0642 КОМАНДА 01 010 0000 СЧ
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:614 N_GEN 0643 КОМАНДА 00 011 0000 И Е21Е18
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е21Е18=000235 +extra 10000
// COMMENT-SOURCE nombob.be:615 если не 0 → к (М11) (выход)
// COMMENT-SOURCE nombob.be:616 загрузить КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410117600110235
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST nombob.lst:615 N_GEN 0644 КОМАНДА 00 012 0000 НТЖ Е21Е18
// GENERATED/FROM-LST nombob.lst:616 N_GEN 0645 КОМАНДА 07 26 00432 10432 ПО ЗА2
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е21Е18=000235 +extra 20000
// COMMENT-SOURCE nombob.be:617 проверить биты 18,21
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012023536600432
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST nombob.lst:617 N_GEN 0646 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST nombob.lst:618 N_GEN 0647 КОМАНДА 11 26 00000  ПО    (М11)
// COMMENT-SOURCE nombob.be:619 если оба 0 → к за2 (запись на МЛ?)
// COMMENT-SOURCE nombob.be:620 проверить бит 18
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014146600000
    emit_word(W_0281, f);
    // === SECTION: ЗА2 ===
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST nombob.lst:619 N_GEN 0648 КОМАНДА 01 010 0000 ЗА2 СЧ
// ОЧЛИС-1(М1)
// GENERATED/FROM-LST nombob.lst:620 N_GEN 0649 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:621 если 0 → выход
// COMMENT-SOURCE nombob.be:622 загрузить адрес буфера обмена
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410313002402003
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST nombob.lst:621 N_GEN 0650 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST nombob.lst:622 N_GEN 0651 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE nombob.be:623 блокировка прерываний
// COMMENT-SOURCE nombob.be:624 сохранить в РМР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000221500100141
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST nombob.lst:623 N_GEN 0652 КОМАНДА 01 011 0000 И
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:624 N_GEN 0653 КОМАНДА 07 000 1357 11357 ЗП Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
// COMMENT-SOURCE nombob.be:625 загрузить бит 18 (признак записи?)
// COMMENT-SOURCE nombob.be:626 выделить из КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0411117634001357
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST nombob.lst:625 N_GEN 0654 КОМАНДА 15 25 00700 СЛИА
// ДЕЛЬТ(М15)
// GENERATED/FROM-LST nombob.lst:626 N_GEN 0655 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE nombob.be:627 сохранить в Р
// COMMENT-SOURCE nombob.be:628 добавить смещение "дельта"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650070000420015
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST nombob.lst:627 N_GEN 0656 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST nombob.lst:628 N_GEN 0657 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE nombob.be:629 загрузить адрес
// COMMENT-SOURCE nombob.be:630 сдвинуть для формирования КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005000130606
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST nombob.lst:629 N_GEN 0658 КОМАНДА 07 015 1357 11357 ИЛИ Р
// GENERATED/FROM-LST nombob.lst:630 N_GEN 0659 КОМАНДА 16 31 0000 ПВ ФИЗУР(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗУР=005203 +extra 00000
// COMMENT-SOURCE nombob.be:631 добавить номер МЛ
// COMMENT-SOURCE nombob.be:632 добавить признак записи/чтения
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415135773105203
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST nombob.lst:631 N_GEN 0660 КОМАНДА 11 30 00000  ПБ    (М11)
// COMMENT-SOURCE nombob.be:633 вызвать ФИЗУР (физический обмен)
// COMMENT-SOURCE nombob.be:634 возврат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0288, f);
    // === SECTION: ТР ===
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST nombob.lst:633 N_GEN 0661 КОМАНДА 16 24 0000 ТР УИА
// ВЫБМГ(М16)
// GENERATED/FROM-LST nombob.lst:634 N_GEN 0662 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST/N2 L: +ДМЛМБ/ВЫБМГ=065572 +extra 00000
// COMMENT-SOURCE nombob.be:635 адрес процедуры ВЫБМГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7246557200420016
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST nombob.lst:635 N_GEN 0663 КОМАНДА 17 000 0003 ЗП 3(М17)
// GENERATED/FROM-LST nombob.lst:636 N_GEN 0664 КОМАНДА 17 010 0005 СЧ 5(М17)
// COMMENT-SOURCE nombob.be:636 загрузить адрес
// COMMENT-SOURCE nombob.be:637 записать в 3-е слово ИПЗ (М33)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000374100005
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST nombob.lst:637 N_GEN 0665 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST nombob.lst:638 N_GEN 0666 КОМАНДА 00 015 0000  ИЛИ   ИВ25
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИВ25=003267 +extra 50000
// COMMENT-SOURCE nombob.be:638 загрузить 5-е слово ИПЗ (М27)
// COMMENT-SOURCE nombob.be:639 проверить бит 20
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013700153267
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST nombob.lst:639 N_GEN 0667 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST nombob.lst:640 N_GEN 0668 КОМАНДА 17 000 0005 ЗП 5(М17)
// COMMENT-SOURCE nombob.be:640 добавить конфигурацию прерывания
// COMMENT-SOURCE nombob.be:641 инвертировать бит 19
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012014074000005
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST nombob.lst:641 N_GEN 0669 КОМАНДА 00 010 0000  СЧ    ВЫМГ
// GENERATED/FROM-LST nombob.lst:642 N_GEN 0670 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE nombob.be:642 обновить 5-е слово ИПЗ
// COMMENT-SOURCE nombob.be:643 загрузить шкалу выдачи МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010133204150102
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST nombob.lst:643 N_GEN 0671 КОМАНДА 00 000 0000  ЗП    ВЫМГ
// GENERATED/FROM-LST nombob.lst:644 N_GEN 0672 КОМАНДА 07 010 1325 11325 СЧ В1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE nombob.be:644 установить бит для данного заказа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000133234101325
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST nombob.lst:645 N_GEN 0673 КОМАНДА 17 000 0002 ЗП 2(М17)
// GENERATED/FROM-LST nombob.lst:646 N_GEN 0674 КОМАНДА 11 30 00000  ПБ    (М11)
// COMMENT-SOURCE nombob.be:646 загрузить шаблон " 0000 "
// COMMENT-SOURCE nombob.be:647 записать во 2-е слово ИПЗ (РМР)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000247000000
    emit_word(W_0295, f);
    // === SECTION: ТРЕ ===
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST nombob.lst:647 N_GEN 0675 КОМАНДА 07 23 01370 11370 ТРЕ
// МОД Б1+10
// GENERATED/FROM-LST nombob.lst:648 N_GEN 0676 КОМАНДА 11 24 00000 УИА 0(М11)
// COMMENT-SOURCE nombob.be:648 возврат
// COMMENT-SOURCE nombob.be:649 восстановить М11 из Б1+10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630137046400000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST nombob.lst:649 N_GEN 0677 КОМАНДА 01 010 0000 СЧ
// ОЧКУС-1(М1)
// GENERATED/FROM-LST nombob.lst:650 N_GEN 0678 КОМАНДА 00 011 0000  И     П14
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П14=000372 +extra 10000
// COMMENT-SOURCE nombob.be:651 загрузить КУС заказа
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410117600110372
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST nombob.lst:651 N_GEN 0679 КОМАНДА 07 26 00350 10350 ПО
// ЗАММЛ
// GENERATED/FROM-LST nombob.lst:652 N_GEN 0680 КОМАНДА 04 010 0000 СЧ ШОЧМГ(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE nombob.be:652 проверить бит 14
// COMMENT-SOURCE nombob.be:653 если 0 → продолжить основной цикл
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660035020101264
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST nombob.lst:653 N_GEN 0681 КОМАНДА 00 015 0000  ИЛИ   ВЫМГ
// GENERATED/FROM-LST nombob.lst:654 N_GEN 0682 КОМАНДА 00 000 0000  ЗП    ВЫМГ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВЫМГ=001332 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE nombob.be:654 загрузить очередь МГ
// COMMENT-SOURCE nombob.be:655 добавить шкалу выдачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015133200001332
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST nombob.lst:655 N_GEN 0683 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST nombob.lst:656 N_GEN 0684 КОМАНДА 07 30 00531 10531 ПБ ПО6
// COMMENT-SOURCE nombob.be:657 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000337000531
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST nombob.lst:666 N_GEN 0692 КОМАНДА 02 010 0000 ПЕРЕЛ2 СЧ
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST nombob.lst:668 N_GEN 0694 КОМАНДА 07 015 1356 11356 ИЛИ
// Р-1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE nombob.be:658 выдача сообщения)
// COMMENT-SOURCE nombob.be:660 ПЕРЕЛ2 – ЗАВЕРШЕНИЕ ПЕРЕСТАНОВКИ МЛ
// COMMENT-SOURCE nombob.be:661 ОЧИЩАЕТ ОЧЕРЕДИ ЗАКАЗОВ ДЛЯ СТАРОГО МГ,
// COMMENT-SOURCE nombob.be:662 ОБНУЛЯЕТ ПРИЗНАКИ В ШКАЛАХ.
// COMMENT-SOURCE nombob.be:663 ВХОД: М2 – НОМЕР СТАРОГО МГ, М12 – НОМЕР НОВОГО,
// COMMENT-SOURCE nombob.be:664 Р-1 – СОХРАНЁННАЯ ОЧЕРЕДЬ ЗАКАЗОВ СТАРОГО МГ.
// COMMENT-SOURCE nombob.be:666 загрузить шкалу очереди
// COMMENT-SOURCE nombob.be:667 напр. для старого МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010125534151356
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST nombob.lst:669 N_GEN 0695 КОМАНДА 07 012 1356 11356 НТЖ
// Р-1
// GENERATED/FROM-LST nombob.lst:671 N_GEN 0697 КОМАНДА 02 000 0000 ЗП
// ШОЧНАП-3(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE nombob.be:668 добавить сохранённые заказы
// COMMENT-SOURCE nombob.be:669 сбросить их (очистить старую
// COMMENT-SOURCE nombob.be:670 очередь)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412135610001255
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST nombob.lst:672 N_GEN 0698 КОМАНДА 02 010 0000 СЧ
// ШКЗЗП-5(М2)
// GENERATED/FROM-LST nombob.lst:673 N_GEN 0699 КОМАНДА 07 015 1356 11356 ИЛИ
// Р-1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
// COMMENT-SOURCE nombob.be:671 обновить шкалу
// COMMENT-SOURCE nombob.be:672 загрузить шкалу задержки ЗП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010132134151356
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST nombob.lst:674 N_GEN 0700 КОМАНДА 07 012 1356 11356 НТЖ
// Р-1
// GENERATED/FROM-LST nombob.lst:675 N_GEN 0701 КОМАНДА 02 000 0000 ЗП
// ШКЗЗП-5(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
// COMMENT-SOURCE nombob.be:673 добавить сохранённые
// COMMENT-SOURCE nombob.be:674 сбросить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412135610001321
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST nombob.lst:676 N_GEN 0702 КОМАНДА 00 010 0000  СЧ    ПЕРЕ2
// GENERATED/FROM-LST nombob.lst:677 N_GEN 0703 КОМАНДА 12 015 0103 ИЛИ Е48(М12)
// GENERATED/FROM-LST/N2 L: +КИТ/ПЕРЕ2=072314 +extra 00000
// COMMENT-SOURCE nombob.be:675 обновить
// COMMENT-SOURCE nombob.be:676 загрузить шкалу перестановок
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231450150103
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST nombob.lst:678 N_GEN 0704 КОМАНДА 12 012 0103 НТЖ Е48(М12)
// GENERATED/FROM-LST nombob.lst:680 N_GEN 0706 КОМАНДА 00 000 0000  ЗП    ПЕРЕ2
// GENERATED/FROM-LST/N2 R: +КИТ/ПЕРЕ2=072314 +extra 00000
// COMMENT-SOURCE nombob.be:677 установить бит нового МГ
// COMMENT-SOURCE nombob.be:678 что
// COMMENT-SOURCE nombob.be:679 перестановка выполнена)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012010301002314
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST nombob.lst:681 N_GEN 0707 КОМАНДА 07 010 1360 11360 СЧ Р1
// GENERATED/FROM-LST nombob.lst:682 N_GEN 0708 КОМАНДА 07 26 00466 10466 ПО
// ДАРК
// COMMENT-SOURCE nombob.be:680 обновить
// COMMENT-SOURCE nombob.be:681 был ли доп. запрос
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410136036600466
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST nombob.lst:683 N_GEN 0709 КОМАНДА 07 22 0000 МОДА
// ДРБ1-У2(М7) , АДРЕС ВОЗВРАТА В СМЕНА2
// GENERATED/FROM-LST nombob.lst:684 N_GEN 0710 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST/N2 L: +СМЕНА2/ДРБ1=011400 -СМЕНА2/У2=010000 +extra 00000
// COMMENT-SOURCE nombob.be:682 если нет → к дарк
// COMMENT-SOURCE nombob.be:683 адрес возврата в СМЕНА2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620140072400000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST nombob.lst:685 N_GEN 0711 КОМАНДА 05 24 01351 УИА
// КУСП2-Н(М5) , КУС ДЛЯ СМЕНА2
// GENERATED/FROM-LST nombob.lst:686 N_GEN 0712 КОМАНДА 07 30 00120 10120 ПБ
// ВЫЗАСЧ В СМЕНА2 , ВЫЗОВ СМЕНЫ 2
// COMMENT-SOURCE nombob.be:684 М16 := 0
// COMMENT-SOURCE nombob.be:685 КУС для СМЕНА2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640135137000120
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST nombob.lst:688 N_GEN 0714 КОМАНДА 00 010 0000  СЧ    ПЕРЕ2
// GENERATED/FROM-LST nombob.lst:689 N_GEN 0715 КОМАНДА 04 015 0103 ИЛИ Е48(М4)
// GENERATED/FROM-LST/N2 L: +КИТ/ПЕРЕ2=072314 +extra 00000
// COMMENT-SOURCE nombob.be:686 вызов смены 2
// COMMENT-SOURCE nombob.be:687 вход при возврате из СМЕНА2
// COMMENT-SOURCE nombob.be:688 загрузить шкалу перестановок
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231420150103
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST nombob.lst:690 N_GEN 0716 КОМАНДА 04 012 0103 НТЖ Е48(М4)
// GENERATED/FROM-LST nombob.lst:691 N_GEN 0717 КОМАНДА 00 000 0000  ЗП    ПЕРЕ2
// GENERATED/FROM-LST/N2 R: +КИТ/ПЕРЕ2=072314 +extra 00000
// COMMENT-SOURCE nombob.be:689 установить бит старого МГ
// COMMENT-SOURCE nombob.be:690 сбросить его (отметить старый)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2012010301002314
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST nombob.lst:692 N_GEN 0718 КОМАНДА 07 010 1344 11344 СЧ ОБЩ
// GENERATED/FROM-LST nombob.lst:693 N_GEN 0719 КОМАНДА 07 26 00505 10505 ПО
// ПРЛ2
// COMMENT-SOURCE nombob.be:691 обновить
// COMMENT-SOURCE nombob.be:692 проверить общие ленты
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134436600505
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST nombob.lst:694 N_GEN 0720 КОМАНДА 07 010 1320 11320 СЧ ПРБ
// GENERATED/FROM-LST nombob.lst:695 N_GEN 0721 КОМАНДА 07 26 00505 10505 ПО
// ПРЛ2
// COMMENT-SOURCE nombob.be:693 если нет → ПРЛ2 (продолжить)
// COMMENT-SOURCE nombob.be:694 проверить признак
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410132036600505
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST nombob.lst:696 N_GEN 0722 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST nombob.lst:697 N_GEN 0723 КОМАНДА 17 24 00501 УИА
// ПРЛ3-Н(М17) , АДРЕС ВОЗВРАТА ПОСЛЕ ЦИКЛА
// COMMENT-SOURCE nombob.be:695 если 0 → ПРЛ2
// COMMENT-SOURCE nombob.be:696 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000376400501
    emit_word(W_0314, f);
    // === SECTION: ПРЛЗА ===
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST nombob.lst:698 N_GEN 0724 КОМАНДА 10 010 0516 ПРЛЗА СЧ
// ЗАКАРБ-1(М10), ЗАГРУЗИТЬ ЗАПИСЬ О ЗАКАЗЕ
// GENERATED/FROM-LST nombob.lst:699 N_GEN 0725 КОМАНДА 07 012 0031 10031 НТЖ R1
// COMMENT-SOURCE nombob.be:697 адрес возврата после цикла
// COMMENT-SOURCE nombob.be:698 загрузить запись о заказе
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010051634120031
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST nombob.lst:700 N_GEN 0726 КОМАНДА 07 22 00602 10602 МОДА
// ВОЗВ
// GENERATED/FROM-LST nombob.lst:701 N_GEN 0727 КОМАНДА 01 31 00000  ПВ    (М1)
// COMMENT-SOURCE nombob.be:699 сравнить с сохранённым
// COMMENT-SOURCE nombob.be:700 вызвать возв (поиск заказа)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620060207100000
    emit_word(W_0316, f);
    // === SECTION: ПРЛЗБ ===
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST nombob.lst:702 N_GEN 0728 КОМАНДА 00 010 0000 ПРЛЗБ СЧ
// НЕТНАП
// GENERATED/FROM-LST nombob.lst:703 N_GEN 0729 КОМАНДА 16 011 0357 И
// ОЧКУ1А(М16) , ВЫДЕЛИТЬ ПОЛЕ КУС
// GENERATED/FROM-LST/N2 L: +ДИСП70/НЕТНАП=005171 +extra 00000
// COMMENT-SOURCE nombob.be:702 загрузить маску "нет напр."
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010517170110357
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST nombob.lst:704 N_GEN 0730 КОМАНДА 07 015 1363 11363 ИЛИ Р4
// GENERATED/FROM-LST nombob.lst:705 N_GEN 0731 КОМАНДА 16 000 0357 ЗП
// ОЧКУ1А(М16) , ОБНОВИТЬ ЗАПИСЬ
// COMMENT-SOURCE nombob.be:703 выделить поле КУС
// COMMENT-SOURCE nombob.be:704 добавить новый номер МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415136370000357
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST nombob.lst:706 N_GEN 0732 КОМАНДА 07 010 0031 10031 СЧ R1
// GENERATED/FROM-LST nombob.lst:707 N_GEN 0733 КОМАНДА 11 015 0103 ИЛИ Е48(М11)
// COMMENT-SOURCE nombob.be:705 обновить запись
// COMMENT-SOURCE nombob.be:706 загрузить маску заказа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003144150103
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST nombob.lst:708 N_GEN 0734 КОМАНДА 07 000 0031 10031 ЗП R1
// GENERATED/FROM-LST nombob.lst:709 N_GEN 0735 КОМАНДА 07 30 00473 10473 ПБ
// ПРЛЗА
// COMMENT-SOURCE nombob.be:707 отметить бит в шкале
// COMMENT-SOURCE nombob.be:708 обновить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003137000473
    emit_word(W_0320, f);
    // === SECTION: ПРЛ3 ===
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST nombob.lst:710 N_GEN 0736 КОМАНДА 07 22 0000 ПРЛ3 МОДА
// ДРБЭ2-У2(М7) , АДРЕС ВОЗВРАТА В СМЕНА2
// GENERATED/FROM-LST nombob.lst:711 N_GEN 0737 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST/N2 L: +СМЕНА2/ДРБЭ2=011505 -СМЕНА2/У2=010000 +extra 00000
// COMMENT-SOURCE nombob.be:709 продолжить цикл
// COMMENT-SOURCE nombob.be:710 адрес возврата в СМЕНА2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620150573100000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST nombob.lst:712 N_GEN 0738 КОМАНДА 07 000 1357 11357 ЗП Р
// GENERATED/FROM-LST nombob.lst:713 N_GEN 0739 КОМАНДА 04 010 0000 СЧ ТЗНМЛ(М4)
// N МГ И Б, ГДЕ СТОЯЛА МГ.
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:712 сохранить результат
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400135720100623
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST nombob.lst:715 N_GEN 0741 КОМАНДА 07 011 1311 11311 И
// КВТЗЛ
// GENERATED/FROM-LST nombob.lst:716 N_GEN 0742 КОМАНДА 07 015 1357 11357 ИЛИ Р
// COMMENT-SOURCE nombob.be:713 ГДЕ СТОЯЛА МГ.
// COMMENT-SOURCE nombob.be:714 загрузить старую запись ТЗНМЛ
// COMMENT-SOURCE nombob.be:715 маска для очистки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411131134151357
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST nombob.lst:717 N_GEN 0743 КОМАНДА 04 000 0000 ЗП ТЗНМЛ(М4)
// GENERATED/FROM-LST nombob.lst:718 N_GEN 0744 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:716 добавить новый номер
// COMMENT-SOURCE nombob.be:717 обновить таблицу занятости
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000062302402003
    emit_word(W_0324, f);
    // === SECTION: ПРЛ2 ===
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST nombob.lst:719 N_GEN 0745 КОМАНДА 07 22 00536 10536 ПРЛ2
// МОДА НОВИЛ
// GENERATED/FROM-LST nombob.lst:720 N_GEN 0746 КОМАНДА 13 35 00000  ПИНО  (М13)
// COMMENT-SOURCE nombob.be:718 блокировка прерываний
// COMMENT-SOURCE nombob.be:719 адрес для второй попытки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620053657500000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST nombob.lst:721 N_GEN 0747 КОМАНДА 12 010 0000 СЧ
// ШОЧМГ(М12)
// GENERATED/FROM-LST nombob.lst:722 N_GEN 0748 КОМАНДА 04 000 0000 ЗП ШОЧМГ(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШОЧМГ=001264 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE nombob.be:720 если М13≠0 → к НОВИЛ
// COMMENT-SOURCE nombob.be:721 загрузить очередь нового МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010126420001264
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST nombob.lst:723 N_GEN 0749 КОМАНДА 07 010 1356 11356 СЧ Р-1
// GENERATED/FROM-LST nombob.lst:724 N_GEN 0750 КОМАНДА 12 000 0000 ЗП
// ШОЧМГ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE nombob.be:722 перенести в старый МГ
// COMMENT-SOURCE nombob.be:723 загрузить сохранённую очередь
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410135650001264
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST nombob.lst:725 N_GEN 0751 КОМАНДА 07 010 1321 11321 СЧ КВТ
// GENERATED/FROM-LST nombob.lst:726 N_GEN 0752 КОМАНДА 04 011 0000 И ТЗНМЛ(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 10000
// COMMENT-SOURCE nombob.be:724 записать в новый МГ
// COMMENT-SOURCE nombob.be:725 загрузить маску для ТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410132120110623
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST nombob.lst:727 N_GEN 0753 КОМАНДА 07 000 1357 11357 ЗП Р
// GENERATED/FROM-LST nombob.lst:728 N_GEN 0754 КОМАНДА 07 23 01316 11316 МОД ДТ
// COMMENT-SOURCE nombob.be:726 выделить поле старого МГ
// COMMENT-SOURCE nombob.be:727 сохранить в Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400135736301316
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST nombob.lst:731 N_GEN 0755 КОМАНДА 04 110 7740 СЧ -32(М4)
// GENERATED/FROM-LST nombob.lst:732 N_GEN 0756 КОМАНДА 07 011 1315 11315 И
// Е30П28
// COMMENT-SOURCE nombob.be:728 загрузить данные общих лент
// COMMENT-SOURCE nombob.be:729 для старого МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2110774034111315
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST nombob.lst:733 N_GEN 0757 КОМАНДА 07 015 1357 11357 ИЛИ Р
// GENERATED/FROM-LST nombob.lst:734 N_GEN 0758 КОМАНДА 07 000 1357 11357 ЗП Р
// COMMENT-SOURCE nombob.be:730 выделить дату
// COMMENT-SOURCE nombob.be:731 добавить к номеру
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415135734001357
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST nombob.lst:735 N_GEN 0759 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST nombob.lst:736 N_GEN 0760 КОМАНДА 07 26 00521 10521 ПО
// СММЛ
// COMMENT-SOURCE nombob.be:732 сохранить в Р
// COMMENT-SOURCE nombob.be:733 был ли уже обмен
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001436600521
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST nombob.lst:737 N_GEN 0761 КОМАНДА 07 010 1321 11321 СЧ КВТ
// GENERATED/FROM-LST nombob.lst:738 N_GEN 0762 КОМАНДА 12 011 0000 И ТЗНМЛ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 10000
// COMMENT-SOURCE nombob.be:734 если 0 → к СММЛ
// COMMENT-SOURCE nombob.be:735 загрузить маску для ТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410132150110623
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST nombob.lst:739 N_GEN 0763 КОМАНДА 04 000 0000 ЗП ТЗНМЛ(М4)
// GENERATED/FROM-LST nombob.lst:740 N_GEN 0764 КОМАНДА 07 23 01316 11316 МОД ДТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:736 выделить поле нового МГ
// COMMENT-SOURCE nombob.be:737 записать в старый МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000062336301316
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST nombob.lst:741 N_GEN 0765 КОМАНДА 12 110 7740 СЧ -32(М12)
// GENERATED/FROM-LST nombob.lst:742 N_GEN 0766 КОМАНДА 07 011 1315 11315 И
// Е30П28
// COMMENT-SOURCE nombob.be:739 загрузить данные нового МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5110774034111315
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST nombob.lst:743 N_GEN 0767 КОМАНДА 04 015 0000 ИЛИ
// ТЗНМЛ(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 50000
// COMMENT-SOURCE nombob.be:740 выделить дату
// COMMENT-SOURCE nombob.be:741 добавить к номеру
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2015062302200000
    emit_word(W_0336, f);
    // === SECTION: СММЛ ===
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST nombob.lst:745 N_GEN 0768 КОМАНДА 04 000 0000 СММЛ ЗП
// ТЗНМЛ(М4)
// GENERATED/FROM-LST nombob.lst:746 N_GEN 0769 КОМАНДА 07 010 1357 11357 СЧ Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:742 обновить ТЗНМЛ старого МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000062334101357
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST nombob.lst:747 N_GEN 0770 КОМАНДА 12 000 0000 ЗП
// ТЗНМЛ(М12)
// GENERATED/FROM-LST nombob.lst:748 N_GEN 0771 КОМАНДА 07 010 1344 11344 СЧ ОБЩ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:743 загрузить сохранённый номер
// COMMENT-SOURCE nombob.be:744 записать в новый МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000062334101344
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST nombob.lst:749 N_GEN 0772 КОМАНДА 07 26 00527 10527 ПО НОЛ
// GENERATED/FROM-LST nombob.lst:750 N_GEN 0773 КОМАНДА 04 010 0000 СЧ ТЗНМЛ(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:745 проверить общие ленты
// COMMENT-SOURCE nombob.be:746 если нет → нол
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660052720100623
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST nombob.lst:751 N_GEN 0774 КОМАНДА 07 23 01316 11316 МОД ДТ
// GENERATED/FROM-LST nombob.lst:752 N_GEN 0775 КОМАНДА 04 100 7740 ЗП -32(М4)
// COMMENT-SOURCE nombob.be:747 загрузить старый МГ
// COMMENT-SOURCE nombob.be:748 обновить данные общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630131621007740
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST nombob.lst:753 N_GEN 0776 КОМАНДА 07 010 1357 11357 СЧ Р
// GENERATED/FROM-LST nombob.lst:754 N_GEN 0777 КОМАНДА 07 23 01316 11316 МОД ДТ
// COMMENT-SOURCE nombob.be:750 загрузить новый номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410135736301316
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST nombob.lst:755 N_GEN 0778 КОМАНДА 12 100 7740 ЗП -32(М12)
// COMMENT-SOURCE nombob.be:751 обновить данные общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5100774002200000
    emit_word(W_0342, f);
    // === SECTION: НОЛ ===
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST nombob.lst:757 N_GEN 0779 КОМАНДА 07 010 1320 11320 НОЛ СЧ
// ПРБ
// GENERATED/FROM-LST nombob.lst:758 N_GEN 0780 КОМАНДА 07 26 00712 10712 ПО
// СМЛ1
// COMMENT-SOURCE nombob.be:753 проверить признак
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410132036600712
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST nombob.lst:759 N_GEN 0781 КОМАНДА 07 010 1305 11305 СЧ ДР
// GENERATED/FROM-LST nombob.lst:760 N_GEN 0782 КОМАНДА 07 26 00712 10712 ПО
// СМЛ1
// COMMENT-SOURCE nombob.be:754 если 0 → СМЛ1 (завершение)
// COMMENT-SOURCE nombob.be:755 проверить дополнительный запрос
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410130536600712
    emit_word(W_0344, f);
    // === SECTION: ПО6 ===
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST nombob.lst:761 N_GEN 0783 КОМАНДА 07 010 1314 11314 ПО6 СЧ
// И10
// GENERATED/FROM-LST nombob.lst:762 N_GEN 0784 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE nombob.be:756 если 0 → СМЛ1
// COMMENT-SOURCE nombob.be:757 загрузить константу И10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410131402400003
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST nombob.lst:763 N_GEN 0785 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST nombob.lst:764 N_GEN 0786 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE nombob.be:758 разрешить прерывания
// COMMENT-SOURCE nombob.be:759 М12 := И10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001200100000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST nombob.lst:765 N_GEN 0787 КОМАНДА 07 000 0031 10031 ЗП R1
// GENERATED/FROM-LST nombob.lst:766 N_GEN 0788 КОМАНДА 05 24 00043 УИА
// КУСП-Н(М5)
// COMMENT-SOURCE nombob.be:760 очистить СМ
// COMMENT-SOURCE nombob.be:761 обнулить R1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003126400043
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST nombob.lst:767 N_GEN 0789 КОМАНДА 07 22 0000 МОДА
// СНВМЛ1-У1(М7) , АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST nombob.lst:768 N_GEN 0790 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST/N2 L: +СМЕНА1/НВМЛ1=011621 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:762 КУС для вызова
// COMMENT-SOURCE nombob.be:763 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620162172400000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST nombob.lst:769 N_GEN 0791 КОМАНДА 07 30 00120 10120 ПБ
// ВЫЗАСЧ
// COMMENT-SOURCE nombob.be:764 М16 := 0
// COMMENT-SOURCE nombob.be:765 вызов ВЫЗАСЧ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700012002200000
    emit_word(W_0349, f);
    // === SECTION: НОВИЛ ===
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST nombob.lst:771 N_GEN 0792 КОМАНДА 14 24 00001 НОВИЛ УИА
// 1(М14) 2-Й РАЗ
// GENERATED/FROM-LST nombob.lst:772 N_GEN 0793 КОМАНДА 07 010 1273 11273 СЧ НМЛ
// COMMENT-SOURCE nombob.be:766 М14 := 1 (вторая попытка)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000134101273
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST nombob.lst:773 N_GEN 0794 КОМАНДА 04 012 0103 НТЖ Е48(М4)
// GENERATED/FROM-LST nombob.lst:774 N_GEN 0795 КОМАНДА 07 000 1273 11273 ЗП НМЛ
// COMMENT-SOURCE nombob.be:767 загрузить шкалу неиспр. МЛ
// COMMENT-SOURCE nombob.be:768 сбросить бит старого МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2012010334001273
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST nombob.lst:775 N_GEN 0796 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST nombob.lst:776 N_GEN 0797 КОМАНДА 07 010 1320 11320 СЧ ПРБ
// COMMENT-SOURCE nombob.be:769 обновить
// COMMENT-SOURCE nombob.be:770 М13 := 0 (сброс признака)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000034101320
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST nombob.lst:777 N_GEN 0798 КОМАНДА 07 000 1305 11305 ЗП ДР
// GENERATED/FROM-LST nombob.lst:778 N_GEN 0799 КОМАНДА 07 30 00706 10706 ПБ
// ЕСТЬБЭ
// COMMENT-SOURCE nombob.be:771 загрузить признак
// COMMENT-SOURCE nombob.be:772 сохранить как ДР (доп. запрос)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400130537000706
    emit_word(W_0353, f);
    // === SECTION: ПРОВ ===
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST nombob.lst:779 N_GEN 0800 КОМАНДА 00 010 0000 ПРОВ СЧ
// НЕГТБ
// GENERATED/FROM-LST nombob.lst:780 N_GEN 0801 КОМАНДА 10 011 0147 И Е12(М10)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/НЕГТБ=073517 +extra 00000
// COMMENT-SOURCE nombob.be:773 переход к повторной попытке
// COMMENT-SOURCE nombob.be:774 загрузить шкалу готовности
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110351740110147
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST nombob.lst:781 N_GEN 0802 КОМАНДА 07 26 0000 ПО
// ВКЛМЛ-У1(М7), ЕСЛИ 0 К ВКЛМЛ
// GENERATED/FROM-LST nombob.lst:782 N_GEN 0803 КОМАНДА 07 30 00560 10560 ПБ
// ПРОВ1
// GENERATED/FROM-LST/N2 L: +СМЕНА1/ВКЛМЛ=011644 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:775 проверить бит
// COMMENT-SOURCE nombob.be:776 если 0 → к ВКЛМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660164437000560
    emit_word(W_0355, f);
    // === SECTION: ПЕРЕМЛ ===
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST nombob.lst:783 N_GEN 0804 КОМАНДА 04 22 00000 ПЕРЕМЛ МОДА
// (М4)
// GENERATED/FROM-LST nombob.lst:784 N_GEN 0805 КОМАНДА 07 010 1233 11233 СЧ
// НТЗНМЛ
// COMMENT-SOURCE nombob.be:777 иначе продолжить
// COMMENT-SOURCE nombob.be:778 загрузить запись НТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2220000034101233
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST nombob.lst:785 N_GEN 0806 КОМАНДА 12 012 0000 НТЖ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST nombob.lst:786 N_GEN 0807 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE nombob.be:780 сравнить с новым МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012062300110230
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST nombob.lst:787 N_GEN 0808 КОМАНДА 07 26 00320 10320 ПО
// АС762
// GENERATED/FROM-LST nombob.lst:788 N_GEN 0809 КОМАНДА 07 30 0000 ПБ
// СПЕМ-У1(М7) , ИНАЧЕ К СПЕМ
// GENERATED/FROM-LST/N2 R: +СМЕНА1/ПЕМ=011616 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:781 по номеру МЛ
// COMMENT-SOURCE nombob.be:782 если совпадает → к АС762
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660032037001616
    emit_word(W_0358, f);
    // === SECTION: ОБЩСТО ===
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST nombob.lst:789 N_GEN 0810 КОМАНДА 03 22 00000 ОБЩСТО МОДА
// (М3)
// GENERATED/FROM-LST nombob.lst:790 N_GEN 0811 КОМАНДА 11 010 0000  СЧ    (М11)
// COMMENT-SOURCE nombob.be:783 иначе к CПЕМ
// COMMENT-SOURCE nombob.be:784 загрузить запись общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000044100000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST nombob.lst:791 N_GEN 0812 КОМАНДА 00 036 0133 СДА 64+27
// NБ, КОТ. ПРИНАД. МЛ.
// GENERATED/FROM-LST nombob.lst:793 N_GEN 0814 КОМАНДА 07 012 1340 11340 НТЖ
// НОВД
// COMMENT-SOURCE nombob.be:786 КОТ. ПРИНАД. МЛ.
// COMMENT-SOURCE nombob.be:787 выделить номер БЭСМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013334121340
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST nombob.lst:796 N_GEN 0815 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nombob.lst:797 N_GEN 0816 КОМАНДА 07 000 1232 11232 ЗП
// ЯЧВОЗ ПЕРЕСТАН. , СОХРАНИТЬ ДЛЯ ПЕРЕСТАНОВКИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE nombob.be:788 сравнить с новым
// COMMENT-SOURCE nombob.be:789 выделить номер БЭСМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116334001232
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST nombob.lst:798 N_GEN 0817 КОМАНДА 10 044 0001 УИИ М1(М10)
// GENERATED/FROM-LST nombob.lst:799 N_GEN 0818 КОМАНДА 03 045 0001 СЛИ М1(М3)
// COMMENT-SOURCE nombob.be:790 сохранить для перестановки
// COMMENT-SOURCE nombob.be:791 М1 := адрес записи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044000114450001
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST nombob.lst:800 N_GEN 0819 КОМАНДА 07 22 00674 10674 МОДА
// ПЕМЛ
// GENERATED/FROM-LST nombob.lst:801 N_GEN 0820 КОМАНДА 13 35 00000  ПИНО  (М13)
// COMMENT-SOURCE nombob.be:792 абсолютный адрес
// COMMENT-SOURCE nombob.be:793 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620067457500000
    emit_word(W_0363, f);
    // === SECTION: ПЕМ ===
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST nombob.lst:802 N_GEN 0821 КОМАНДА 00 042 0012 ПЕМ СЧИ М12
// GENERATED/FROM-LST nombob.lst:803 N_GEN 0822 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE nombob.be:794 если М13≠0 → к пемл
// COMMENT-SOURCE nombob.be:795 загрузить номер нового МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001200121163
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST nombob.lst:804 N_GEN 0823 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nombob.lst:805 N_GEN 0824 КОМАНДА 00 010 0000  СЧ    РМЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE nombob.be:796 инвертировать (дополнение)
// COMMENT-SOURCE nombob.be:797 М16 := 7 - номер
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001600100331
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST nombob.lst:806 N_GEN 0825 КОМАНДА 16 011 0123 И Е32(М16)
// GENERATED/FROM-LST nombob.lst:807 N_GEN 0826 КОМАНДА 07 27 00672 10672 ПЕ ВЫК
// COMMENT-SOURCE nombob.be:798 загрузить режим МЛ
// COMMENT-SOURCE nombob.be:799 проверить бит готовности
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011012336700672
    emit_word(W_0366, f);
    // === SECTION: НВМЛ1 ===
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST nombob.lst:808 N_GEN 0827 КОМАНДА 01 010 0341 НВМЛ1 СЧ
// КРМЛ(М1)
// GENERATED/FROM-LST nombob.lst:809 N_GEN 0828 КОМАНДА 17 011 0123 И Е32(М17)
// COMMENT-SOURCE nombob.be:800 если готов → к вык
// COMMENT-SOURCE nombob.be:801 загрузить шкалу контроля МЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410034174110123
    emit_word(W_0367, f);
    // === SECTION: ПРОВ1 ===
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST nombob.lst:810 N_GEN 0829 КОМАНДА 07 26 00542 10542 ПРОВ1
// ПО ПРОВ
// GENERATED/FROM-LST nombob.lst:811 N_GEN 0830 КОМАНДА 07 010 1232 11232 СЧ
// ЯЧВОЗ
// COMMENT-SOURCE nombob.be:802 проверить бит
// COMMENT-SOURCE nombob.be:803 если 0 → к пров
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660054234101232
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST nombob.lst:812 N_GEN 0831 КОМАНДА 07 27 00657 10657 ПЕ ЕСС
// GENERATED/FROM-LST nombob.lst:813 N_GEN 0832 КОМАНДА 10 24 00000 УИА 0(М10)
// COMMENT-SOURCE nombob.be:804 загрузить флаг перестановки
// COMMENT-SOURCE nombob.be:805 если не 0 → к есс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670065742400000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST nombob.lst:814 N_GEN 0833 КОМАНДА 07 22 00321 10321 МОДА
// ЕСТЬБ
// GENERATED/FROM-LST nombob.lst:815 N_GEN 0834 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE nombob.be:806 М10 := 0
// COMMENT-SOURCE nombob.be:807 адрес процедуры ЕСТЬБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620032177100000
    emit_word(W_0370, f);
    // === SECTION: ВЗВ1 ===
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST nombob.lst:816 N_GEN 0835 КОМАНДА 04 010 0103 ВЗВ1 СЧ
// Е48(М4)
// GENERATED/FROM-LST nombob.lst:817 N_GEN 0836 КОМАНДА 01 015 0563 ИЛИ ВЫБЗ(М1)
// COMMENT-SOURCE nombob.be:808 вызвать ЕСТЬБ
// COMMENT-SOURCE nombob.be:809 загрузить бит старого МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010010304150563
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST nombob.lst:818 N_GEN 0837 КОМАНДА 01 000 0563 ЗП ВЫБЗ(М1)
// ЭТИ ЗАКАЗЫ ВЫБР.
// GENERATED/FROM-LST nombob.lst:820 N_GEN 0839 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE nombob.be:810 установить в шкале "выбз"
// COMMENT-SOURCE nombob.be:812 отметить заказы как выбранные
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400056300420001
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST nombob.lst:821 N_GEN 0840 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nombob.lst:822 N_GEN 0841 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE nombob.be:813 загрузить индекс
// COMMENT-SOURCE nombob.be:814 выделить номер
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116300360073
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST nombob.lst:823 N_GEN 0842 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST nombob.lst:824 N_GEN 0843 КОМАНДА 03 045 0002 СЛИ М2(М3)
// COMMENT-SOURCE nombob.be:815 сдвинуть для индексации
// COMMENT-SOURCE nombob.be:816 М2 := индекс в таблице
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000214450002
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST nombob.lst:825 N_GEN 0844 КОМАНДА 04 045 0002 СЛИ М2(М4)
// GENERATED/FROM-LST nombob.lst:826 N_GEN 0845 КОМАНДА 07 22 00614 10614 МОДА
// ВЗВРА
// COMMENT-SOURCE nombob.be:817 абсолютный адрес
// COMMENT-SOURCE nombob.be:818 добавить смещение старого МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2045000236200614
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST nombob.lst:827 N_GEN 0846 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST nombob.lst:828 N_GEN 0847 КОМАНДА 17 24 00710 УИА
// ВЗВ2-Н(М17) , АДРЕС ДЛЯ ЗАПИСИ В ТЗНМЛ
// COMMENT-SOURCE nombob.be:819 адрес возврата
// COMMENT-SOURCE nombob.be:820 если М13≠0 → к взвра
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5750000076400710
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST nombob.lst:829 N_GEN 0848 КОМАНДА 07 010 1321 11321 СЧ КВТ
// GENERATED/FROM-LST nombob.lst:830 N_GEN 0849 КОМАНДА 07 015 1315 11315 ИЛИ
// Е30П28
// COMMENT-SOURCE nombob.be:821 адрес для записи в ТЗНМЛ
// COMMENT-SOURCE nombob.be:822 загрузить маску
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410132134151315
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST nombob.lst:831 N_GEN 0850 КОМАНДА 02 011 0000  И     (М2)
// GENERATED/FROM-LST nombob.lst:832 N_GEN 0851 КОМАНДА 12 000 0000 ЗП
// ТЗНМЛ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:823 добавить маску даты
// COMMENT-SOURCE nombob.be:824 выделить текущую запись
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1011000050000623
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST nombob.lst:833 N_GEN 0852 КОМАНДА 07 23 01316 11316 МОД ДТ
// GENERATED/FROM-LST nombob.lst:834 N_GEN 0853 КОМАНДА 12 100 7740 ЗП -32(М12)
// COMMENT-SOURCE nombob.be:825 записать в новый МГ
// COMMENT-SOURCE nombob.be:826 обновить данные общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630131651007740
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST nombob.lst:835 N_GEN 0854 КОМАНДА 00 010 0105  СЧ    Е46
// GENERATED/FROM-LST nombob.lst:836 N_GEN 0855 КОМАНДА 02 000 0000  ЗП    (М2)
// COMMENT-SOURCE nombob.be:828 загрузить признак "занято"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010510000000
    emit_word(W_0380, f);
    // === SECTION: ВЗВ4 ===
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST nombob.lst:837 N_GEN 0856 КОМАНДА 02 24 77761 ВЗВ4 УИА
// -15(М2)
// GENERATED/FROM-LST nombob.lst:838 N_GEN 0857 КОМАНДА 01 010 0517 СЧ
// ЗАКАРБ(М1)
// COMMENT-SOURCE nombob.be:829 отметить старый МГ как занятый
// COMMENT-SOURCE nombob.be:830 М2 := -15 (цикл по заказам)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1247776104100517
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST nombob.lst:839 N_GEN 0858 КОМАНДА 07 23 01340 11340 МОД
// НОВД
// GENERATED/FROM-LST nombob.lst:840 N_GEN 0859 КОМАНДА 03 012 0000 НТЖ
// ШКМГОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКМГОС=000534 +extra 20000
// COMMENT-SOURCE nombob.be:831 загрузить запись о заказе
// COMMENT-SOURCE nombob.be:832 модифицировать по новому
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630134014120534
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST nombob.lst:841 N_GEN 0860 КОМАНДА 07 22 00601 10601 МОДА
// ВЖ
// GENERATED/FROM-LST nombob.lst:842 N_GEN 0861 КОМАНДА 13 34 00000  ПИО   (М13)
// COMMENT-SOURCE nombob.be:833 сравнить со шкалой МГ
// COMMENT-SOURCE nombob.be:834 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620060157400000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST nombob.lst:843 N_GEN 0862 КОМАНДА 01 015 0554 ИЛИ
// ПЕРСТ(М1)
// GENERATED/FROM-LST nombob.lst:844 N_GEN 0863 КОМАНДА 01 012 0554 НТЖ
// ПЕРСТ(М1)
// COMMENT-SOURCE nombob.be:835 если М13≠0 → к вж
// COMMENT-SOURCE nombob.be:836 добавить признак "перст"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415055404120554
    emit_word(W_0384, f);
    // === SECTION: ВЖ ===
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST nombob.lst:845 N_GEN 0864 КОМАНДА 07 22 00636 10636 ВЖ
// МОДА ВОЗВ1
// GENERATED/FROM-LST nombob.lst:846 N_GEN 0865 КОМАНДА 01 24 00000  УИА   0(М1)
// COMMENT-SOURCE nombob.be:837 сбросить его
// COMMENT-SOURCE nombob.be:838 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620063606400000
    emit_word(W_0385, f);
    // === SECTION: ВОЗВ ===
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST nombob.lst:847 N_GEN 0866 КОМАНДА 07 000 1357 11357 ВОЗВ
// ЗП Р
// GENERATED/FROM-LST nombob.lst:848 N_GEN 0867 КОМАНДА 07 22 00000  МОДА  (М7)
// COMMENT-SOURCE nombob.be:839 М1 := 0
// COMMENT-SOURCE nombob.be:840 сохранить результат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400135736200000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST nombob.lst:849 N_GEN 0868 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST nombob.lst:850 N_GEN 0869 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE nombob.be:841 проверить базу
// COMMENT-SOURCE nombob.be:842 если 0 → возврат
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7660000000230166
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST nombob.lst:851 N_GEN 0870 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nombob.lst:852 N_GEN 0871 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE nombob.be:843 найти старший бит
// COMMENT-SOURCE nombob.be:844 М16 := номер заказа
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600400011
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST nombob.lst:853 N_GEN 0872 КОМАНДА 03 045 0016 СЛИ М16(М3)
// GENERATED/FROM-LST nombob.lst:854 N_GEN 0873 КОМАНДА 16 010 0357 СЧ
// ОЧКУ1А(М16) , ЗАГРУЗИТЬ КУС ЗАКАЗА
// COMMENT-SOURCE nombob.be:845 М11 := копия
// COMMENT-SOURCE nombob.be:846 абсолютный адрес в таблице
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1445001670100357
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST nombob.lst:855 N_GEN 0874 КОМАНДА 00 020 0000 СБР НАПРМГ
// GENERATED/FROM-LST nombob.lst:856 N_GEN 0875 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST/N2 L: +ДИСП70/НАПРМГ=000234 +extra 00000
// COMMENT-SOURCE nombob.be:847 загрузить КУС заказа
// COMMENT-SOURCE nombob.be:848 сбросить поле направления
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0020023400360152
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST nombob.lst:857 N_GEN 0876 КОМАНДА 07 000 1366 11366 ЗП Р7
// GENERATED/FROM-LST nombob.lst:858 N_GEN 0877 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE nombob.be:849 выделить номер задачи
// COMMENT-SOURCE nombob.be:850 сохранить в Р7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400136600420004
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST nombob.lst:861 N_GEN 0878 КОМАНДА 00 013 0000  СЛЦ   П30
// GENERATED/FROM-LST nombob.lst:862 N_GEN 0879 КОМАНДА 07 012 1366 11366 НТЖ Р7
// GENERATED/FROM-LST/N2 L: +ДИСП70/П30=000526 +extra 30000
// COMMENT-SOURCE nombob.be:851 загрузить номер старого МГ
// COMMENT-SOURCE nombob.be:852 добавить 30₈ (размер записи)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013052634121366
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST nombob.lst:863 N_GEN 0880 КОМАНДА 01 26 00000  ПО    (М1)
// COMMENT-SOURCE nombob.be:853 сравнить с номером задачи
// COMMENT-SOURCE nombob.be:854 если совпадает → возврат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660000002200000
    emit_word(W_0393, f);
    // === SECTION: ВОЗВ4 ===
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST nombob.lst:865 N_GEN 0881 КОМАНДА 07 010 1357 11357 ВОЗВ4
// СЧ Р
// GENERATED/FROM-LST nombob.lst:866 N_GEN 0882 КОМАНДА 11 012 0103 НТЖ Е48(М11)
// COMMENT-SOURCE nombob.be:855 загрузить сохранённый результат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410135744120103
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST nombob.lst:867 N_GEN 0883 КОМАНДА 07 30 00602 10602 ПБ
// ВОЗВ
// COMMENT-SOURCE nombob.be:856 сбросить бит заказа
// COMMENT-SOURCE nombob.be:857 продолжить цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700060202200000
    emit_word(W_0395, f);
    // === SECTION: ВЗВРА ===
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST nombob.lst:869 N_GEN 0884 КОМАНДА 07 010 1320 11320 ВЗВРА
// СЧ ПРБ
// GENERATED/FROM-LST nombob.lst:870 N_GEN 0885 КОМАНДА 07 26 00617 10617 ПО
// ВЗВР
// COMMENT-SOURCE nombob.be:858 проверить признак
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410132036600617
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST nombob.lst:871 N_GEN 0886 КОМАНДА 04 010 0103 СЧ Е48(М4)
// GENERATED/FROM-LST nombob.lst:872 N_GEN 0887 КОМАНДА 01 015 0664 ИЛИ
// ВЫБЗ1(М1)
// COMMENT-SOURCE nombob.be:859 если 0 → к взвр
// COMMENT-SOURCE nombob.be:860 загрузить бит старого МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010010304150664
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST nombob.lst:873 N_GEN 0888 КОМАНДА 01 000 0664 ЗП ВЫБЗ1(М1)
// COMMENT-SOURCE nombob.be:861 установить в "выбз1"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400066402200000
    emit_word(W_0398, f);
    // === SECTION: ВЗВР ===
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST nombob.lst:875 N_GEN 0889 КОМАНДА 07 23 01316 11316 ВЗВР
// МОД ДТ
// GENERATED/FROM-LST nombob.lst:876 N_GEN 0890 КОМАНДА 17 24 00000 УИА 0(М17)
// COMMENT-SOURCE nombob.be:863 загрузить данные общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630131676400000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST nombob.lst:877 N_GEN 0891 КОМАНДА 12 045 0017 СЛИ М17(М12)
// GENERATED/FROM-LST nombob.lst:878 N_GEN 0892 КОМАНДА 17 110 7740 СЧ -32(М17)
// COMMENT-SOURCE nombob.be:864 М17 := 0
// COMMENT-SOURCE nombob.be:865 добавить номер нового МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5045001775107740
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST nombob.lst:879 N_GEN 0893 КОМАНДА 00 036 0133  СДА   64+27
// GENERATED/FROM-LST nombob.lst:880 N_GEN 0894 КОМАНДА 07 012 1342 11342 НТЖ
// НОВД+2
// COMMENT-SOURCE nombob.be:866 загрузить запись
// COMMENT-SOURCE nombob.be:867 выделить номер БЭСМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013334121342
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST nombob.lst:881 N_GEN 0895 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nombob.lst:882 N_GEN 0896 КОМАНДА 07 27 00630 10630 ПЕ
// ВЗВР1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE nombob.be:868 сравнить с новым
// COMMENT-SOURCE nombob.be:869 выделить номер БЭСМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116336700630
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST nombob.lst:883 N_GEN 0897 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST nombob.lst:884 N_GEN 0898 КОМАНДА 00 011 0145  И     Е14
// COMMENT-SOURCE nombob.be:870 если не совпадает → к взвр1
// COMMENT-SOURCE nombob.be:871 загрузить текущую запись
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000110145
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST nombob.lst:885 N_GEN 0899 КОМАНДА 07 27 00630 10630 ПЕ
// ВЗВР1
// GENERATED/FROM-LST nombob.lst:886 N_GEN 0900 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE nombob.be:872 проверить бит "занято"
// COMMENT-SOURCE nombob.be:873 если занято → к взвр1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670063010100000
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST nombob.lst:887 N_GEN 0901 КОМАНДА 00 015 0145  ИЛИ   Е14
// GENERATED/FROM-LST nombob.lst:888 N_GEN 0902 КОМАНДА 02 000 0000  ЗП    (М2)
// COMMENT-SOURCE nombob.be:874 загрузить запись
// COMMENT-SOURCE nombob.be:875 установить бит "занято"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014510000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST nombob.lst:889 N_GEN 0903 КОМАНДА 17 110 7740 СЧ -32(М17)
// GENERATED/FROM-LST nombob.lst:890 N_GEN 0904 КОМАНДА 00 015 0145  ИЛИ   Е14
// COMMENT-SOURCE nombob.be:876 обновить
// COMMENT-SOURCE nombob.be:877 загрузить запись общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7510774000150145
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST nombob.lst:891 N_GEN 0905 КОМАНДА 17 100 7740 ЗП -32(М17)
// GENERATED/FROM-LST nombob.lst:892 N_GEN 0906 КОМАНДА 07 30 00635 10635 ПБ
// ВЗВ5
// COMMENT-SOURCE nombob.be:878 установить бит "занято"
// COMMENT-SOURCE nombob.be:879 обновить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7500774037000635
    emit_word(W_0407, f);
    // === SECTION: ВЗВР1 ===
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST nombob.lst:893 N_GEN 0907 КОМАНДА 07 010 1336 11336 ВЗВР1
// СЧ КС
// GENERATED/FROM-LST nombob.lst:894 N_GEN 0908 КОМАНДА 02 011 0000  И     (М2)
// COMMENT-SOURCE nombob.be:880 переход к взв5
// COMMENT-SOURCE nombob.be:881 загрузить маску "кс"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410133610110000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST nombob.lst:895 N_GEN 0909 КОМАНДА 07 000 1356 11356 ЗП Б1
// GENERATED/FROM-LST nombob.lst:896 N_GEN 0910 КОМАНДА 07 010 1336 11336 СЧ КС
// COMMENT-SOURCE nombob.be:882 выделить поле
// COMMENT-SOURCE nombob.be:883 сохранить в Б1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400135634101336
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST nombob.lst:897 N_GEN 0911 КОМАНДА 17 111 7740 И -32(М17)
// GENERATED/FROM-LST nombob.lst:898 N_GEN 0912 КОМАНДА 00 015 0104  ИЛИ   Е47
// COMMENT-SOURCE nombob.be:884 загрузить маску
// COMMENT-SOURCE nombob.be:885 выделить поле в общих лентах
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7511774000150104
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST nombob.lst:899 N_GEN 0913 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST nombob.lst:900 N_GEN 0914 КОМАНДА 07 010 1356 11356 СЧ Б1
// COMMENT-SOURCE nombob.be:886 установить бит 47
// COMMENT-SOURCE nombob.be:887 обновить запись
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000034101356
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST nombob.lst:901 N_GEN 0915 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST nombob.lst:902 N_GEN 0916 КОМАНДА 17 100 7740 ЗП -32(М17)
// COMMENT-SOURCE nombob.be:888 загрузить сохранённое
// COMMENT-SOURCE nombob.be:889 установить бит 47
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010475007740
    emit_word(W_0412, f);
    // === SECTION: ВЗВ5 ===
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST nombob.lst:903 N_GEN 0917 КОМАНДА 17 24 00712 ВЗВ5 УИА
// СМЛ1-Н(М17) , АДРЕС ВОЗВРАТА = СМЛ1
// GENERATED/FROM-LST nombob.lst:904 N_GEN 0918 КОМАНДА 07 30 00575 10575 ПБ
// ВЗВ4
// COMMENT-SOURCE nombob.be:890 обновить общие ленты
// COMMENT-SOURCE nombob.be:891 адрес возврата = СМЛ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640071237000575
    emit_word(W_0413, f);
    // === SECTION: ВОЗВ1 ===
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST nombob.lst:905 N_GEN 0919 КОМАНДА 02 010 0000 ВОЗВ1 СЧ
// ОЧКУС+15(М2) , ЗАГРУЗИТЬ РАСШИРЕННЫЙ КУС
// GENERATED/FROM-LST nombob.lst:906 N_GEN 0920 КОМАНДА 07 26 00642 10642 ПО
// ВОЗВ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE nombob.be:892 продолжить цикл
// COMMENT-SOURCE nombob.be:893 загрузить расширенный КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010121636600642
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST nombob.lst:907 N_GEN 0921 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST nombob.lst:908 N_GEN 0922 КОМАНДА 07 26 00642 10642 ПО
// ВОЗВ2 НЕ ДР. МАШ. , ЕСЛИ НЕТ К ВОЗВ2
// COMMENT-SOURCE nombob.be:894 если 0 → к возв2
// COMMENT-SOURCE nombob.be:895 проверить бит "др. машина"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013736600642
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST nombob.lst:909 N_GEN 0923 КОМАНДА 02 010 0000 СЧ
// ОЧКУС+15(М2) , ЗАГРУЗИТЬ КУС ЕЩ РАЗ
// GENERATED/FROM-LST nombob.lst:910 N_GEN 0924 КОМАНДА 16 012 0357 НТЖ
// ОЧКУ1А(М16) , СРАВНИТЬ С ЗАПИСЬЮ В ТАБЛ.
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE nombob.be:896 если нет → к возв2
// COMMENT-SOURCE nombob.be:897 загрузить КУС ещё раз
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010121670120357
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST nombob.lst:911 N_GEN 0925 КОМАНДА 07 011 1333 11333 И КОНС
// GENERATED/FROM-LST nombob.lst:912 N_GEN 0926 КОМАНДА 07 26 00644 10644 ПО
// ВОЗВ3
// COMMENT-SOURCE nombob.be:898 сравнить с записью в табл.
// COMMENT-SOURCE nombob.be:899 маска сравнения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411133336600644
    emit_word(W_0417, f);
    // === SECTION: ВОЗВ2 ===
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST nombob.lst:913 N_GEN 0927 КОМАНДА 07 22 00636 10636 ВОЗВ2
// МОДА ВОЗВ1
// GENERATED/FROM-LST nombob.lst:914 N_GEN 0928 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// COMMENT-SOURCE nombob.be:900 если совпадает → к возв3
// COMMENT-SOURCE nombob.be:901 цикл по заказам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620063613700000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST nombob.lst:915 N_GEN 0929 КОМАНДА 02 24 77761 УИА -15(М2)
// GENERATED/FROM-LST nombob.lst:916 N_GEN 0930 КОМАНДА 07 30 00612 10612 ПБ
// ВОЗВ4
// COMMENT-SOURCE nombob.be:903 М2 := -15 (след. диапазон)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1247776137000612
    emit_word(W_0419, f);
    // === SECTION: ВОЗВ3 ===
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST nombob.lst:917 N_GEN 0931 КОМАНДА 02 010 0000 ВОЗВ3 СЧ
// ОЧКУС+15(М2) , ЗАГРУЗИТЬ КУС
// GENERATED/FROM-LST nombob.lst:918 N_GEN 0932 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE nombob.be:904 продолжить поиск
// COMMENT-SOURCE nombob.be:905 загрузить КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010121600360104
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST nombob.lst:919 N_GEN 0933 КОМАНДА 07 012 1342 11342 НТЖ
// НОВД+2
// GENERATED/FROM-LST nombob.lst:920 N_GEN 0934 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE nombob.be:906 выделить номер БЭСМ
// COMMENT-SOURCE nombob.be:907 сравнить с новым
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412134200111163
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST nombob.lst:921 N_GEN 0935 КОМАНДА 07 27 00642 10642 ПЕ
// ВОЗВ2 НЕ ТОТ ЗАКАЗ , ЕСЛИ НЕ ТОТ К ВОЗВ2
// GENERATED/FROM-LST nombob.lst:922 N_GEN 0936 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE nombob.be:908 маска номера
// COMMENT-SOURCE nombob.be:909 если не тот → к возв2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670064202402003
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST nombob.lst:923 N_GEN 0937 КОМАНДА 07 010 1317 11317 СЧ
// НОММ
// GENERATED/FROM-LST nombob.lst:926 N_GEN 0938 КОМАНДА 00 012 0137  НТЖ   Е20
// COMMENT-SOURCE nombob.be:910 блокировка прерываний
// COMMENT-SOURCE nombob.be:911 загрузить маску номера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410131700120137
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST nombob.lst:927 N_GEN 0939 КОМАНДА 00 012 0000 НТЖ НАПРМГ
// GENERATED/FROM-LST nombob.lst:928 N_GEN 0940 КОМАНДА 02 011 0000 И
// ОЧКУС+15(М2) , ВЫДЕЛИТЬ ПОЛЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НАПРМГ=000234 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 10000
// COMMENT-SOURCE nombob.be:912 инвертировать бит 20
// COMMENT-SOURCE nombob.be:913 инвертировать напр.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012023410111216
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST nombob.lst:929 N_GEN 0941 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST nombob.lst:930 N_GEN 0942 КОМАНДА 07 015 1363 11363 ИЛИ Р4
// COMMENT-SOURCE nombob.be:914 выделить поле
// COMMENT-SOURCE nombob.be:915 адрес в таблице
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4220000034151363
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST nombob.lst:931 N_GEN 0943 КОМАНДА 02 000 0000 ЗП
// ОЧКУС+15(М2) , ОБНОВИТЬ КУС
// GENERATED/FROM-LST nombob.lst:932 N_GEN 0944 КОМАНДА 02 010 0122 СЧ Е33(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE nombob.be:916 добавить новый номер напр.
// COMMENT-SOURCE nombob.be:917 обновить КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000121610100122
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST nombob.lst:933 N_GEN 0945 КОМАНДА 12 015 0000 ИЛИ
// ШОЧМГ(М12)
// GENERATED/FROM-LST nombob.lst:934 N_GEN 0946 КОМАНДА 12 000 0000 ЗП
// ШОЧМГ(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШОЧМГ=001264 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE nombob.be:918 загрузить бит 33
// COMMENT-SOURCE nombob.be:919 добавить в очередь нового МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5015126450001264
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST nombob.lst:935 N_GEN 0947 КОМАНДА 00 010 0000  СЧ    СМЕМЛ
// GENERATED/FROM-LST nombob.lst:936 N_GEN 0948 КОМАНДА 12 015 0123 ИЛИ Е32(М12)
// GENERATED/FROM-LST/N2 L: +КИТ/СМЕМЛ=072315 +extra 00000
// COMMENT-SOURCE nombob.be:920 обновить
// COMMENT-SOURCE nombob.be:921 загрузить шкалу ожидания
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231550150123
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST nombob.lst:937 N_GEN 0949 КОМАНДА 00 000 0000  ЗП    СМЕМЛ
// GENERATED/FROM-LST nombob.lst:938 N_GEN 0950 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST/N2 L: +КИТ/СМЕМЛ=072315 +extra 00000
// COMMENT-SOURCE nombob.be:922 установить бит нового МГ
// COMMENT-SOURCE nombob.be:923 обновить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100231502400003
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST nombob.lst:939 N_GEN 0951 КОМАНДА 07 30 00642 10642 ПБ
// ВОЗВ2
// COMMENT-SOURCE nombob.be:924 разрешить прерывания
// COMMENT-SOURCE nombob.be:925 продолжить цикл
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700064202200000
    emit_word(W_0430, f);
    // === SECTION: ЕСС ===
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST nombob.lst:941 N_GEN 0952 КОМАНДА 00 042 0001 ЕСС СЧИ М1
// GENERATED/FROM-LST nombob.lst:942 N_GEN 0953 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE nombob.be:926 загрузить индекс
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000100111163
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST nombob.lst:943 N_GEN 0954 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST nombob.lst:944 N_GEN 0955 КОМАНДА 00 010 0000  СЧ    НЕГТБ
// GENERATED/FROM-LST/N2 R: +ДИСКИ/НЕГТБ=073517 +extra 00000
// COMMENT-SOURCE nombob.be:927 выделить номер
// COMMENT-SOURCE nombob.be:928 М11 := номер в таблице
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001101103517
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST nombob.lst:945 N_GEN 0956 КОМАНДА 11 011 0147 И Е12(М11)
// GENERATED/FROM-LST nombob.lst:946 N_GEN 0957 КОМАНДА 07 26 00665 10665 ПО
// ЕССС
// COMMENT-SOURCE nombob.be:929 загрузить шкалу готовности
// COMMENT-SOURCE nombob.be:930 проверить бит
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4411014736600665
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST nombob.lst:947 N_GEN 0958 КОМАНДА 07 010 1310 11310 СЧ
// СОХРА
// GENERATED/FROM-LST nombob.lst:948 N_GEN 0959 КОМАНДА 00 015 0107  ИЛИ   Е44
// COMMENT-SOURCE nombob.be:931 если 0 → к ессс
// COMMENT-SOURCE nombob.be:932 загрузить маску "сохра"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410131000150107
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST nombob.lst:949 N_GEN 0960 КОМАНДА 12 011 0000 И ТЗНМЛ(М12)
// GENERATED/FROM-LST nombob.lst:950 N_GEN 0961 КОМАНДА 12 000 0000 ЗП
// ТЗНМЛ(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:933 добавить бит 44
// COMMENT-SOURCE nombob.be:934 применить к новому МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5011062350000623
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST nombob.lst:951 N_GEN 0962 КОМАНДА 07 30 00666 10666 ПБ ЕСИ
// COMMENT-SOURCE nombob.be:935 обновить
// COMMENT-SOURCE nombob.be:936 переход к еси
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700066602200000
    emit_word(W_0436, f);
    // === SECTION: ЕССС ===
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST nombob.lst:953 N_GEN 0963 КОМАНДА 12 010 0000 ЕССС СЧ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST nombob.lst:954 N_GEN 0964 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE nombob.be:937 загрузить запись нового МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010062300150103
    emit_word(W_0437, f);
    // === SECTION: ЕСИ ===
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST nombob.lst:955 N_GEN 0965 КОМАНДА 07 23 01316 11316 ЕСИ
// МОД ДТ
// GENERATED/FROM-LST nombob.lst:956 N_GEN 0966 КОМАНДА 12 100 7740 ЗП -32(М12)
// COMMENT-SOURCE nombob.be:938 установить бит "занято"
// COMMENT-SOURCE nombob.be:939 обновить данные общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630131651007740
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST nombob.lst:957 N_GEN 0967 КОМАНДА 04 010 0103 СЧ Е48(М4)
// GENERATED/FROM-LST nombob.lst:958 N_GEN 0968 КОМАНДА 01 015 0350 ИЛИ
// ПРОСМ(М1)
// COMMENT-SOURCE nombob.be:941 загрузить бит старого МГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010010304150350
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST nombob.lst:959 N_GEN 0969 КОМАНДА 01 000 0350 ЗП ПРОСМ(М1)
// GENERATED/FROM-LST nombob.lst:960 N_GEN 0970 КОМАНДА 00 010 0000 СЧ Е48П42
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П42=072135 +extra 00000
// COMMENT-SOURCE nombob.be:942 установить в шкале "просм"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400035001102135
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST nombob.lst:961 N_GEN 0971 КОМАНДА 07 000 1337 11337 ЗП
// КРОБШ
// GENERATED/FROM-LST nombob.lst:962 N_GEN 0972 КОМАНДА 07 30 0000 ПБ
// СНВМЛ1-У1(М7) , ПЕРЕХОД К СНВМЛ1
// GENERATED/FROM-LST/N2 R: +СМЕНА1/НВМЛ1=011621 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:944 загрузить маску
// COMMENT-SOURCE nombob.be:945 обнулить шкалу "кробш"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400133737001621
    emit_word(W_0441, f);
    // === SECTION: ВЫК ===
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST nombob.lst:963 N_GEN 0973 КОМАНДА 01 010 0341 ВЫК СЧ
// КРМЛ(М1)
// GENERATED/FROM-LST nombob.lst:964 N_GEN 0974 КОМАНДА 17 011 0123 И Е32(М17)
// COMMENT-SOURCE nombob.be:946 переход к CНВМЛ1
// COMMENT-SOURCE nombob.be:947 загрузить шкалу контроля
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410034174110123
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST nombob.lst:965 N_GEN 0975 КОМАНДА 07 27 0000 ПЕ
// ВКЛМЛ-У1(М7) , ЕСЛИ ГОТОВ К ВКЛМЛ
// GENERATED/FROM-LST nombob.lst:966 N_GEN 0976 КОМАНДА 07 30 00706 10706 ПБ
// ЕСТЬБЭ
// GENERATED/FROM-LST/N2 L: +СМЕНА1/ВКЛМЛ=011644 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:948 проверить бит готовности
// COMMENT-SOURCE nombob.be:949 если готов → к ВКЛМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670164437000706
    emit_word(W_0443, f);
    // === SECTION: ПЕМЛ ===
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST nombob.lst:967 N_GEN 0977 КОМАНДА 03 22 00000 ПЕМЛ МОДА
// (М3)
// GENERATED/FROM-LST nombob.lst:968 N_GEN 0978 КОМАНДА 11 010 0000 СЧ
// ШКАРУ(М11)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// COMMENT-SOURCE nombob.be:950 иначе к повторной попытке
// COMMENT-SOURCE nombob.be:951 загрузить запись о МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1620000044101437
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST nombob.lst:969 N_GEN 0979 КОМАНДА 12 012 0000 НТЖ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST nombob.lst:970 N_GEN 0980 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE nombob.be:952 из шкалы ШКАРУ
// COMMENT-SOURCE nombob.be:953 сравнить с новым МГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012062300110230
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST nombob.lst:971 N_GEN 0981 КОМАНДА 07 27 0000 ПЕ
// СПЕМ-У1(М7)
// GENERATED/FROM-LST nombob.lst:972 N_GEN 0982 КОМАНДА 07 010 1232 11232 СЧ
// ЯЧВОЗ
// GENERATED/FROM-LST/N2 L: +СМЕНА1/ПЕМ=011616 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:954 по номеру МЛ
// COMMENT-SOURCE nombob.be:955 если не совпадает → к CПЕМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670161634101232
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST nombob.lst:973 N_GEN 0983 КОМАНДА 07 26 00706 10706 ПО
// ЕСТЬБЭ
// GENERATED/FROM-LST nombob.lst:974 N_GEN 0984 КОМАНДА 03 22 00000  МОДА  (М3)
// COMMENT-SOURCE nombob.be:956 загрузить флаг перестановки
// COMMENT-SOURCE nombob.be:957 если 0 → к ЕСТЬБЭ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660070616200000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST nombob.lst:975 N_GEN 0985 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST nombob.lst:976 N_GEN 0986 КОМАНДА 07 23 01316 11316 МОД ДТ
// COMMENT-SOURCE nombob.be:958 загрузить запись
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410000036301316
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST nombob.lst:977 N_GEN 0987 КОМАНДА 12 112 7740 НТЖ -32(М12)
// GENERATED/FROM-LST nombob.lst:978 N_GEN 0988 КОМАНДА 07 011 1315 11315 И
// Е30П28
// COMMENT-SOURCE nombob.be:960 сравнить с общими лентами
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5112774034111315
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST nombob.lst:979 N_GEN 0989 КОМАНДА 07 27 00706 10706 ПЕ
// ЕСТЬБЭ
// GENERATED/FROM-LST nombob.lst:980 N_GEN 0990 КОМАНДА 07 23 01316 11316 МОД ДТ
// COMMENT-SOURCE nombob.be:962 по дате
// COMMENT-SOURCE nombob.be:963 если не совпадает → к ЕСТЬБЭ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670070636301316
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST nombob.lst:981 N_GEN 0991 КОМАНДА 12 110 7740 СЧ -32(М12)
// GENERATED/FROM-LST nombob.lst:982 N_GEN 0992 КОМАНДА 00 036 0133  СДА   64+27
// COMMENT-SOURCE nombob.be:964 загрузить общие ленты
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5110774000360133
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST nombob.lst:983 N_GEN 0993 КОМАНДА 07 012 1342 11342 НТЖ
// НОВД+2
// GENERATED/FROM-LST nombob.lst:984 N_GEN 0994 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE nombob.be:966 выделить номер БЭСМ
// COMMENT-SOURCE nombob.be:967 сравнить с новым
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412134200111163
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST nombob.lst:985 N_GEN 0995 КОМАНДА 07 26 0000 ПО
// СНВМЛ1-У1(М7) , ЕСЛИ СОВПАДАЕТ К СНВМЛ1
// GENERATED/FROM-LST/N2 L: +СМЕНА1/НВМЛ1=011621 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:969 если совпадает → к CНВМЛ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660162102200000
    emit_word(W_0453, f);
    // === SECTION: ЕСТЬБЭ ===
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST nombob.lst:987 N_GEN 0996 КОМАНДА 04 044 0016 ЕСТЬБЭ УИИ
// М16(М4)
// GENERATED/FROM-LST nombob.lst:988 N_GEN 0997 КОМАНДА 12 044 0004 УИИ М4(М12)
// COMMENT-SOURCE nombob.be:970 обменять местами М4 и М12
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044001650440004
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST nombob.lst:991 N_GEN 0998 КОМАНДА 16 044 0012 УИИ М12(М16)
// GENERATED/FROM-LST nombob.lst:992 N_GEN 0999 КОМАНДА 07 30 00320 10320 ПБ
// АС762
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044001237000320
    emit_word(W_0455, f);
    // === SECTION: ВЗВ2 ===
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST nombob.lst:993 N_GEN 1000 КОМАНДА 07 010 1342 11342 ВЗВ2
// СЧ НОВД+2
// GENERATED/FROM-LST nombob.lst:994 N_GEN 1001 КОМАНДА 07 000 1341 11341 ЗП
// НОВД+1
// COMMENT-SOURCE nombob.be:973 переход к АС762
// COMMENT-SOURCE nombob.be:974 загрузить новый номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134234001341
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST nombob.lst:995 N_GEN 1002 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nombob.lst:996 N_GEN 1003 КОМАНДА 07 000 1342 11342 ЗП
// НОВД+2
// COMMENT-SOURCE nombob.be:975 сохранить в НОВД+1
// COMMENT-SOURCE nombob.be:976 очистить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001342
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST nombob.lst:998 N_GEN 1005 КОМАНДА 01 24 77722 УИА -46(М1)
// GENERATED/FROM-LST nombob.lst:999 N_GEN 1006 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE nombob.be:977 обнулить НОВД+2
// COMMENT-SOURCE nombob.be:978 метка завершения
// COMMENT-SOURCE nombob.be:979 М1 := -46 (цикл по задачам)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0647772202400003
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST nombob.lst:1001 N_GEN 1008 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST nombob.lst:1002 N_GEN 1009 КОМАНДА 01 011 0161 И
// Е48+46(М1)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE nombob.be:980 разрешить прерывания
// COMMENT-SOURCE nombob.be:981 начало цикла по задачам
// COMMENT-SOURCE nombob.be:982 загрузить шкалу закрытых задач
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210304110161
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST nombob.lst:1003 N_GEN 1010 КОМАНДА 07 26 00731 10731 ПО
// ПО8 СВС:НЕТЗАД
// GENERATED/FROM-LST nombob.lst:1004 N_GEN 1011 КОМАНДА 01 23 0000 МОД
// ТУСП+46(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +literal 00056 +extra 00000
// COMMENT-SOURCE nombob.be:983 проверить бит задачи
// COMMENT-SOURCE nombob.be:984 если не закрыта → к по8
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660073106302301
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST nombob.lst:1005 N_GEN 1012 КОМАНДА 11 24 00000 УИА (М11)
// М11 := АДРЕС ИПЗ
// GENERATED/FROM-LST nombob.lst:1006 N_GEN 1013 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE nombob.be:985 адрес ИПЗ задачи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000002402003
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST nombob.lst:1007 N_GEN 1014 КОМАНДА 16 24 00055 УИА 45(М16)
// GENERATED/FROM-LST nombob.lst:1008 N_GEN 1015 КОМАНДА 02 24 77775 УИА -3(М2)
// COMMENT-SOURCE nombob.be:987 блокировка прерываний
// COMMENT-SOURCE nombob.be:988 М16 := 45 (счётчик)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240005512477775
    emit_word(W_0462, f);
    // === SECTION: ПО1 ===
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST nombob.lst:1009 N_GEN 1016 КОМАНДА 04 24 77776 ПО1 УИА
// -2(М4)
// GENERATED/FROM-LST nombob.lst:1010 N_GEN 1017 КОМАНДА 16 25 77775 СЛИА
// -3(М16)
// COMMENT-SOURCE nombob.be:989 М2 := -3 (цикл по столбцам)
// COMMENT-SOURCE nombob.be:990 М4 := -2 (цикл по строкам)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247777672577775
    emit_word(W_0463, f);
    // === SECTION: ПО1А ===
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST nombob.lst:1011 N_GEN 1018 КОМАНДА 17 24 77777 ПО1А УИА
// -1(М17)
// GENERATED/FROM-LST nombob.lst:1012 N_GEN 1019 КОМАНДА 07 044 0015 УИИ М15(М7)
// COMMENT-SOURCE nombob.be:991 уменьшить М16
// COMMENT-SOURCE nombob.be:992 М17 := -1 (цикл по элементам)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647777734440015
    emit_word(W_0464, f);
    // === SECTION: ПО ===
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST nombob.lst:1014 N_GEN 1021 КОМАНДА 11 22 00000 ПО МОДА
// (М11)
// GENERATED/FROM-LST nombob.lst:1015 N_GEN 1022 КОМАНДА 02 010 0000 СЧ
// ОБЩТОМ+3(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
// COMMENT-SOURCE nombob.be:993 М15 := база модуля (М7)
// COMMENT-SOURCE nombob.be:994 УИА 1027
// COMMENT-SOURCE nombob.be:995 загрузить элемент ОБЩТОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4620000010100074
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST nombob.lst:1016 N_GEN 1023 КОМАНДА 04 026 0000 СД
// КТОМ+2(М4)
// GENERATED/FROM-LST nombob.lst:1017 N_GEN 1024 КОМАНДА 17 22 00001 МОДА 1(М17)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// COMMENT-SOURCE nombob.be:996 загрузить слово из таблицы
// COMMENT-SOURCE nombob.be:997 сдвинуть по маске КТОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2126345676200001
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST nombob.lst:1018 N_GEN 1025 КОМАНДА 07 012 1361 11361 НТЖ
// Р2
// GENERATED/FROM-LST nombob.lst:1019 N_GEN 1026 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE nombob.be:998 модифицировать адрес
// COMMENT-SOURCE nombob.be:999 сравнить с эталоном (Р2)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412136100110172
    emit_word(W_0467, f);
    // === SECTION: ПО3 ===
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST nombob.lst:1020 N_GEN 1027 КОМАНДА 07 26 01170 11170 ПО3
// ПО ЭТОТ
// GENERATED/FROM-LST nombob.lst:1021 N_GEN 1028 КОМАНДА 15 25 77777 СЛИА
// -1(М15)
// COMMENT-SOURCE nombob.be:1000 маска для сравнения
// COMMENT-SOURCE nombob.be:1001 если совпадает → к ЭТОТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660117066577777
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST nombob.lst:1022 N_GEN 1029 КОМАНДА 07 22 00721 10721 МОДА
// ПО
// GENERATED/FROM-LST nombob.lst:1023 N_GEN 1030 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// COMMENT-SOURCE nombob.be:1002 уменьшить счётчик
// COMMENT-SOURCE nombob.be:1003 цикл по элементам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620072177700000
    emit_word(W_0469, f);
    // === SECTION: ПО2 ===
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST nombob.lst:1024 N_GEN 1031 КОМАНДА 16 25 77775 ПО2 СЛИА
// -3(М16)
// GENERATED/FROM-LST nombob.lst:1025 N_GEN 1032 КОМАНДА 07 22 00720 10720 МОДА
// ПО1А
// COMMENT-SOURCE nombob.be:1005 цикл по строкам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777536200720
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST nombob.lst:1026 N_GEN 1033 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST nombob.lst:1027 N_GEN 1034 КОМАНДА 07 22 00717 10717 МОДА
// ПО1
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000036200717
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST nombob.lst:1028 N_GEN 1035 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// COMMENT-SOURCE nombob.be:1008 цикл по столбцам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1370000002200000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST nombob.lst:1031 N_GEN 1037 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST nombob.lst:1032 N_GEN 1038 КОМАНДА 00 040 0000  УИ
// COMMENT-SOURCE nombob.be:1010 задача не закрыта
// COMMENT-SOURCE nombob.be:1011 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300400000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST nombob.lst:1034 N_GEN 1040 КОМАНДА 07 22 00713 10713 МОДА
// ПОМ
// GENERATED/FROM-LST nombob.lst:1035 N_GEN 1041 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// COMMENT-SOURCE nombob.be:1012 сброс модификации
// COMMENT-SOURCE nombob.be:1013 метка выхода из цикла
// COMMENT-SOURCE nombob.be:1014 цикл по всем задачам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620071307700000
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST nombob.lst:1037 N_GEN 1043 КОМАНДА 07 010 1322 11322 СЧ
// ПРИ
// GENERATED/FROM-LST nombob.lst:1038 N_GEN 1044 КОМАНДА 07 26 00531 10531 ПО
// ПО6 СВС: ПО4
// COMMENT-SOURCE nombob.be:1016 УИА 3
// COMMENT-SOURCE nombob.be:1017 загрузить признак
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410132236600531
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST nombob.lst:1039 N_GEN 1045 КОМАНДА 05 24 01352 УИА
// КУСНЕР-Н(М5) , КУС ДЛЯ ВЫЗОВА НЕРЕЗИДЕНТА
// GENERATED/FROM-LST nombob.lst:1040 N_GEN 1046 КОМАНДА 07 22 0000 МОДА
// ЗК2В-У3(М7) !"ЗК2В(ВНЕШ.СМЕНА3)-У3(ВНЕШ.СМЕНА3)(М7 "
// GENERATED/FROM-LST/N2 R: +СМЕНА3/ЗК2В=011523 -СМЕНА3/У3=010000 +extra 00000
// COMMENT-SOURCE nombob.be:1018 если 0 → к по6
// COMMENT-SOURCE nombob.be:1019 КУС для вызова нерезидента
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2640135236201523
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST nombob.lst:1042 N_GEN 1048 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST nombob.lst:1043 N_GEN 1049 КОМАНДА 07 30 00120 10120 ПБ
// ВЫЗАСЧ
// COMMENT-SOURCE nombob.be:1021 адрес возврата в СМЕНА3
// COMMENT-SOURCE nombob.be:1022 М16 := 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000037000120
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST nombob.lst:1045 N_GEN 1051 КОМАНДА 07 000 1357 11357 ЗП Р
// GENERATED/FROM-LST nombob.lst:1046 N_GEN 1052 КОМАНДА 07 010 1324 11324 СЧ
// О31П37
// COMMENT-SOURCE nombob.be:1023 вызов ВЫЗАСЧ
// COMMENT-SOURCE nombob.be:1024 метка-заглушка
// COMMENT-SOURCE nombob.be:1025 сохранить результат
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400135734101324
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST nombob.lst:1047 N_GEN 1053 КОМАНДА 11 011 0000 И (М11)
// GENERATED/FROM-LST nombob.lst:1048 N_GEN 1054 КОМАНДА 07 015 1357 11357 ИЛИ Р
// COMMENT-SOURCE nombob.be:1026 загрузить маску
// COMMENT-SOURCE nombob.be:1027 применить к записи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4411000034151357
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST nombob.lst:1049 N_GEN 1055 КОМАНДА 11 000 0000 ЗП (М11)
// COMMENT-SOURCE nombob.be:1028 добавить сохранённое
// COMMENT-SOURCE nombob.be:1029 обновить запись
// COMMENT-SOURCE nombob.be:1030 ОБЩСТО СТОП ’1150’ ОБЩИХ ЛЕНТ БЫТЬ НЕ ДОЛЖНО
// COMMENT-SOURCE nombob.be:1031 ПБ ЗК2В*
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400000002200000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST nombob.lst:1056 N_GEN 1059 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST nombob.lst:1057 N_GEN 1060 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE nombob.be:1032 метка продолжения
// COMMENT-SOURCE nombob.be:1033 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300100000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST nombob.lst:1058 N_GEN 1061 КОМАНДА 04 000 0000 ЗП
// ШОЧМГ(М4)
// GENERATED/FROM-LST nombob.lst:1059 N_GEN 1062 КОМАНДА 07 30 00531 10531 ПБ
// ПО6
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE nombob.be:1034 очистить СМ
// COMMENT-SOURCE nombob.be:1035 обнулить очередь МГ (может ШОЧМГ)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000126437000531
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST nombob.lst:1066 N_GEN 1069 КОМАНДА 11 010 0000 ЭТЛЕ СЧ
// УКАЗД(М11)
// GENERATED/FROM-LST nombob.lst:1068 N_GEN 1071 КОМАНДА 13 011 0123 И Е32(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE nombob.be:1036 переход к по6 (свс: НВМЛ1)
// COMMENT-SOURCE nombob.be:1038 ЭТЛЕ – ПРОВЕРКА ДЛЯ ОБЩИХ ЛЕНТ ПРИ
// ПЕРЕСТАНОВКЕ.
// COMMENT-SOURCE nombob.be:1039 ЕСЛИ МЛ НЕ ОБЩАЯ – ПРОПУСК.
// COMMENT-SOURCE nombob.be:1040 ВХОД: М11 – АДРЕС ЗАПИСИ ОБЩИХ ЛЕНТ,
// COMMENT-SOURCE nombob.be:1041 М15 – НОМЕР МЛ? М16 – НАПРАВЛЕНИЕ.
// COMMENT-SOURCE nombob.be:1043 загрузить указатель задачи из
// COMMENT-SOURCE nombob.be:1044 ИПЗ (40-е слово, УКАЗД)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410005054110123
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST nombob.lst:1069 N_GEN 1072 КОМАНДА 07 27 00724 10724 ПЕ
// ПО3 МД
// GENERATED/FROM-LST nombob.lst:1071 N_GEN 1074 КОМАНДА 15 010 1362 СЧ
// Р3-Н(М15)
// COMMENT-SOURCE nombob.be:1045 проверить бит 32 (признак МД?)
// COMMENT-SOURCE nombob.be:1046 если установлен → это МД,
// COMMENT-SOURCE nombob.be:1047 переход к ПО3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670072464101362
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST nombob.lst:1072 N_GEN 1075 КОМАНДА 04 026 0000 СД
// КТОМЛ+2(М4)
// GENERATED/FROM-LST nombob.lst:1073 N_GEN 1076 КОМАНДА 07 000 1365 11365 ЗП
// Б1+7
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 60000
// COMMENT-SOURCE nombob.be:1048 загрузить запись нового МГ
// COMMENT-SOURCE nombob.be:1049 сдвинуть по маске КТОМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2126346134001365
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST nombob.lst:1074 N_GEN 1077 КОМАНДА 07 010 1360 11360 СЧ Р1
// GENERATED/FROM-LST nombob.lst:1075 N_GEN 1078 КОМАНДА 07 26 00765 10765 ПО
// ЭТАЛИ
// COMMENT-SOURCE nombob.be:1050 сохранить в Б1+7
// COMMENT-SOURCE nombob.be:1051 есть ли доп. запрос
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410136036600765
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST nombob.lst:1076 N_GEN 1079 КОМАНДА 11 010 0000 СЧ
// ОБЩМЛ(М11)
// GENERATED/FROM-LST nombob.lst:1077 N_GEN 1080 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ОБЩМЛ=000114 +extra 00000
// COMMENT-SOURCE nombob.be:1052 если нет → этали
// COMMENT-SOURCE nombob.be:1053 загрузить шкалу общих МЛ задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410011470360100
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST nombob.lst:1078 N_GEN 1081 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST nombob.lst:1079 N_GEN 1082 КОМАНДА 17 012 1342 НТЖ
// НОВД+2-Н(М17), СРАВНИТЬ С НОВЫМ НОМЕРОМ БЭСМ
// COMMENT-SOURCE nombob.be:1054 сдвинуть для выделения бита ЭВМ
// COMMENT-SOURCE nombob.be:1055 база НОМБОБ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620000074121342
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST nombob.lst:1080 N_GEN 1083 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nombob.lst:1081 N_GEN 1084 КОМАНДА 07 27 00724 10724 ПЕ
// ПО3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE nombob.be:1056 сравнить с новым номером БЭСМ
// COMMENT-SOURCE nombob.be:1057 маска номера ЭВМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116336700724
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST nombob.lst:1082 N_GEN 1085 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST nombob.lst:1083 N_GEN 1086 КОМАНДА 00 006 0000  ВЧОБ
// COMMENT-SOURCE nombob.be:1058 если не совпадает → ПО3
// COMMENT-SOURCE nombob.be:1059 загрузить номер направления
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600060000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST nombob.lst:1084 N_GEN 1087 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST nombob.lst:1085 N_GEN 1088 КОМАНДА 15 010 1342 СЧ
// НОВД+2-Н(М15), ЗАГРУЗИТЬ НОВЫЙ НОМЕР БЭСМ
// COMMENT-SOURCE nombob.be:1060 инвертировать (дополнение)
// COMMENT-SOURCE nombob.be:1061 М17 := дополнение
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001764101342
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST nombob.lst:1086 N_GEN 1089 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST nombob.lst:1087 N_GEN 1090 КОМАНДА 07 000 1357 11357 ЗП Р
// COMMENT-SOURCE nombob.be:1062 загрузить новый номер БЭСМ
// COMMENT-SOURCE nombob.be:1063 сдвинуть для установки
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7436010034001357
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST nombob.lst:1088 N_GEN 1091 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST nombob.lst:1089 N_GEN 1092 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 00000
// COMMENT-SOURCE nombob.be:1064 сохранить в Р
// COMMENT-SOURCE nombob.be:1065 загрузить маску П7
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010116374360100
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST nombob.lst:1090 N_GEN 1093 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST nombob.lst:1091 N_GEN 1094 КОМАНДА 11 011 0000 И
// ОБЩМЛ(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ОБЩМЛ=000114 +extra 10000
// COMMENT-SOURCE nombob.be:1066 сдвинуть для формирования маски
// COMMENT-SOURCE nombob.be:1067 инвертировать (очистить поле)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016344110114
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST nombob.lst:1092 N_GEN 1095 КОМАНДА 07 015 1357 11357 ИЛИ Р
// НОВАЯ ЭВМ , ВСТАВИТЬ НОВЫЙ НОМЕР БЭСМ
// GENERATED/FROM-LST nombob.lst:1093 N_GEN 1096 КОМАНДА 11 000 0000 ЗП
// ОБЩМЛ(М11)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ОБЩМЛ=000114 +extra 00000
// COMMENT-SOURCE nombob.be:1068 выделить текущую шкалу
// COMMENT-SOURCE nombob.be:1069 вставить новый номер БЭСМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415135744000114
    emit_word(W_0495, f);
    // === SECTION: ЭТЛ ===
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST nombob.lst:1094 N_GEN 1097 КОМАНДА 00 010 0000 ЭТЛ СЧ П77
// GENERATED/FROM-LST nombob.lst:1095 N_GEN 1098 КОМАНДА 04 026 0000 СД
// КТОМЛ+2(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 60000
// COMMENT-SOURCE nombob.be:1070 обновить шкалу общих МЛ
// COMMENT-SOURCE nombob.be:1071 загрузить маску П77
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010017221263461
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST nombob.lst:1096 N_GEN 1099 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST nombob.lst:1097 N_GEN 1100 КОМАНДА 11 22 00000 МОДА (М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE nombob.be:1072 сдвинуть по маске КТОМЛ
// COMMENT-SOURCE nombob.be:1073 инвертировать (маска "не поле")
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016346200000
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST nombob.lst:1098 N_GEN 1101 КОМАНДА 02 011 0000 И
// ОБЩТОМ+3(М2)
// GENERATED/FROM-LST nombob.lst:1099 N_GEN 1102 КОМАНДА 07 015 1365 11365 ИЛИ
// Б1+7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 10000
// COMMENT-SOURCE nombob.be:1074 адрес ИПЗ задачи
// COMMENT-SOURCE nombob.be:1075 выделить поле в ОБЩТОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1011007434151365
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST nombob.lst:1100 N_GEN 1103 КОМАНДА 11 22 00000 МОДА (М11)
// GENERATED/FROM-LST nombob.lst:1101 N_GEN 1104 КОМАНДА 02 000 0000 ЗП
// ОБЩТОМ+3(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
// COMMENT-SOURCE nombob.be:1076 добавить новое значение
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4620000010000074
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST nombob.lst:1102 N_GEN 1105 КОМАНДА 07 30 00726 10726 ПБ
// ПО2
// COMMENT-SOURCE nombob.be:1078 обновить ОБЩТОМ задачи
// COMMENT-SOURCE nombob.be:1079 вернуться к циклу ПО2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700072602200000
    emit_word(W_0500, f);
    // === SECTION: ЭТАЛИ ===
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST nombob.lst:1104 N_GEN 1106 КОМАНДА 11 010 0000 ЭТАЛИ СЧ
// ОБЩМЛ(М11)
// GENERATED/FROM-LST nombob.lst:1105 N_GEN 1107 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ОБЩМЛ=000114 +extra 00000
// COMMENT-SOURCE nombob.be:1080 загрузить шкалу общих МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410011470360100
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST nombob.lst:1106 N_GEN 1108 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nombob.lst:1107 N_GEN 1109 КОМАНДА 07 26 00760 10760 ПО
// ЭТЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE nombob.be:1081 выделить бит для данной БЭСМ
// COMMENT-SOURCE nombob.be:1082 маска номера
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116336600760
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST nombob.lst:1108 N_GEN 1110 КОМАНДА 07 30 00724 10724 ПБ
// ПО3
// COMMENT-SOURCE nombob.be:1083 если 0 → обычная обработка
// COMMENT-SOURCE nombob.be:1084 иначе → ПО3 (уже есть общая)
// COMMENT-SOURCE nombob.be:1086 просто – ПРОВЕРКА НЕОБХОДИМОСТИ ЗАПУСКА ОБМЕНА
// COMMENT-SOURCE nombob.be:1087 ДЛЯ ПРОСТАИВАЮЩИХ МЛ.
// COMMENT-SOURCE nombob.be:1088 ВХОД: общ – ПРИЗНАК ОБЩИХ ЛЕНТ.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700072402200000
    emit_word(W_0503, f);
    // === SECTION: ПРОСТО ===
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST nombob.lst:1115 N_GEN 1116 КОМАНДА 07 010 1344 11344
// ПРОСТО СЧ ОБЩ
// GENERATED/FROM-LST nombob.lst:1116 N_GEN 1117 КОМАНДА 07 26 00775 10775 ПО
// НВМЛ4
// COMMENT-SOURCE nombob.be:1090 загрузить признак общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134436600775
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST nombob.lst:1117 N_GEN 1118 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// GENERATED/FROM-LST nombob.lst:1118 N_GEN 1119 КОМАНДА 00 007 0000 ВЧАБ БУДЗП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/БУДЗП=072270 +extra 70000
// COMMENT-SOURCE nombob.be:1091 если нет → к НВМЛ4
// COMMENT-SOURCE nombob.be:1092 иначе проверить время
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010134501072270
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST nombob.lst:1121 N_GEN 1120 КОМАНДА 07 007 1334 11334 ВЧАБ
// ВР3М
// GENERATED/FROM-LST nombob.lst:1122 N_GEN 1121 КОМАНДА 07 26 01073 11073 ПО
// ЗАКАЗ1
// COMMENT-SOURCE nombob.be:1093 сравнить с будильником ЗП
// COMMENT-SOURCE nombob.be:1094 и с интервалом 3 минуты
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3407133436601073
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST nombob.lst:1123 N_GEN 1122 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST nombob.lst:1124 N_GEN 1123 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE nombob.be:1095 если время вышло → заказ1
// COMMENT-SOURCE nombob.be:1096 проверить шкалу занятости
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044200110104
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST nombob.lst:1125 N_GEN 1124 КОМАНДА 07 26 01073 11073 ПО
// ЗАКАЗ1
// COMMENT-SOURCE nombob.be:1097 бит E47 (директива ВРЕ)
// COMMENT-SOURCE nombob.be:1098 если не установлен → заказ1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660107302200000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST nombob.lst:1128 N_GEN 1126 КОМАНДА 00 010 0000 СЧ СМЕМЛ
// GENERATED/FROM-LST nombob.lst:1130 N_GEN 1128 КОМАНДА 00 015 0000  ИЛИ   ВЫМГ
// GENERATED/FROM-LST/N2 L: +КИТ/СМЕМЛ=072315 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВЫМГ=001332 +extra 50000
// COMMENT-SOURCE nombob.be:1099 резервная ячейка
// COMMENT-SOURCE nombob.be:1100 загрузить шкалу ожидания обмена
// COMMENT-SOURCE nombob.be:1101 с МЛ (СМЕМЛ)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231500151332
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST nombob.lst:1131 N_GEN 1129 КОМАНДА 07 26 01004 11004 ПО
// ЗАНИ
// GENERATED/FROM-LST nombob.lst:1132 N_GEN 1130 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE nombob.be:1102 добавить шкалу выдачи МГ
// COMMENT-SOURCE nombob.be:1103 если обе пусты → ЗАНИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660100402402003
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST nombob.lst:1133 N_GEN 1131 КОМАНДА 00 010 0000 СЧ ШЗЗОБМ
// GENERATED/FROM-LST nombob.lst:1135 N_GEN 1133 КОМАНДА 07 27 01003 11003 ПЕ
// ЗАН1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// COMMENT-SOURCE nombob.be:1104 блокировка прерываний
// COMMENT-SOURCE nombob.be:1105 загрузить шкалу задержки обмена
// COMMENT-SOURCE nombob.be:1106 с МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010376436701003
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST nombob.lst:1136 N_GEN 1134 КОМАНДА 00 010 0114  СЧ    Е39
// GENERATED/FROM-LST nombob.lst:1137 N_GEN 1135 КОМАНДА 15 31 0000 ПВ ВШГ(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГ=017760 +extra 00000
// COMMENT-SOURCE nombob.be:1107 если не 0 → ЗАН1
// COMMENT-SOURCE nombob.be:1108 загрузить код события Е39
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011467117760
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST nombob.lst:1139 N_GEN 1137 КОМАНДА 16 24 0000 УИА
// ВХСМЕ(М16)
// GENERATED/FROM-LST nombob.lst:1140 N_GEN 1138 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST/N2 L: +БОЭК1/ВХСМЕ=017444 +extra 00000
// COMMENT-SOURCE nombob.be:1109 установить в системную шкалу
// COMMENT-SOURCE nombob.be:1110 готовности (ШГ)
// COMMENT-SOURCE nombob.be:1111 адрес процедуры ВХСМЕ (БОЭК1)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7241744400420016
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST nombob.lst:1141 N_GEN 1139 КОМАНДА 00 000 0000 ЗП ИПЗМЛ+3
// GENERATED/FROM-LST nombob.lst:1143 N_GEN 1141 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИПЗМЛ=002003 +literal 00003 +extra 00000
// COMMENT-SOURCE nombob.be:1112 загрузить адрес
// COMMENT-SOURCE nombob.be:1113 сохранить в 3-м слове ИПЗ МЛ
// COMMENT-SOURCE nombob.be:1114 (адрес возврата)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000200600100000
    emit_word(W_0514, f);
    // === SECTION: ЗАН1 ===
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST nombob.lst:1144 N_GEN 1142 КОМАНДА 00 015 0162 ЗАН1 ИЛИ Е1
// GENERATED/FROM-LST nombob.lst:1145 N_GEN 1143 КОМАНДА 00 000 0000 ЗП ШЗЗОБМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// COMMENT-SOURCE nombob.be:1115 очистить СМ
// COMMENT-SOURCE nombob.be:1116 установить бит 1 в задержке
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015016200003764
    emit_word(W_0515, f);
    // === SECTION: ЗАНИ ===
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST nombob.lst:1147 N_GEN 1145 КОМАНДА 00 24 00003 ЗАНИ УИА 3
// GENERATED/FROM-LST nombob.lst:1148 N_GEN 1146 КОМАНДА 07 30 00242 ПБ
// ПОИС6-Н(М7)
// COMMENT-SOURCE nombob.be:1117 сохранить в шкале задержки
// COMMENT-SOURCE nombob.be:1118 обмена с МЛ
// COMMENT-SOURCE nombob.be:1119 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000337000242
    emit_word(W_0516, f);
    // === SECTION: ВЗ2 ===
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST nombob.lst:1155 N_GEN 1153 КОМАНДА 03 010 0000 ВЗ2 СЧ
// ТЗНМД(М3)
// GENERATED/FROM-LST nombob.lst:1156 N_GEN 1154 КОМАНДА 07 23 01340 11340 МОД
// НОВД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE nombob.be:1120 переход к ПОИС6 (завершение
// COMMENT-SOURCE nombob.be:1121 обработки МЛ)
// COMMENT-SOURCE nombob.be:1123 вз2 – ПРОВЕРКА ЗАНЯТОСТИ МД ПРИ ПЕРЕНОСЕ ТЗНМЛ
// COMMENT-SOURCE nombob.be:1124 НА МД. ЕСЛИ МД СВОБОДЕН – ПЕРЕХОД К ЗАПИСИ.
// COMMENT-SOURCE nombob.be:1125 ВХОД: М3 – БАЗА ТАБЛИЦЫ НТЗНМЛ, НОВД – НОВЫЙ
// НОМЕР.
// COMMENT-SOURCE nombob.be:1127 загрузить запись о занятости МД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410066336301340
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST nombob.lst:1157 N_GEN 1155 КОМАНДА 00 011 0102 И Е48-1
// GENERATED/FROM-LST nombob.lst:1158 N_GEN 1156 КОМАНДА 07 26 01010 11010 ПО
// ВЫЗСМ3
// COMMENT-SOURCE nombob.be:1128 модифицировать по новому номеру
// COMMENT-SOURCE nombob.be:1129 проверить бит занятости
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010236601010
    emit_word(W_0518, f);
    // === SECTION: Н2 ===
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST nombob.lst:1159 N_GEN 1157 КОМАНДА 07 22 01027 11027 Н2
// МОДА Н1
// GENERATED/FROM-LST nombob.lst:1160 N_GEN 1158 КОМАНДА 17 31 00000 ПВ (М17)
// COMMENT-SOURCE nombob.be:1130 если свободен → вызсм3
// COMMENT-SOURCE nombob.be:1131 иначе адрес возврата = н1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620102777100000
    emit_word(W_0519, f);
    // === SECTION: ВЫЗСМ3 ===
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST nombob.lst:1161 N_GEN 1159 КОМАНДА 07 22 0000 ВЫЗСМ3 МОДА
// ЗАКАЗЫ-У3(М7), АДРЕС ПРОЦЕДУРЫ ЗАКАЗЫ В СМЕНА3
// GENERATED/FROM-LST nombob.lst:1162 N_GEN 1160 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST/N2 L: +СМЕНА3/ЗАКАЗЫ=011400 -СМЕНА3/У3=010000 +extra 00000
// COMMENT-SOURCE nombob.be:1132 вызвать н1 (перенос ТЗНМЛ на МД)
// COMMENT-SOURCE nombob.be:1133 адрес процедуры заказы в СМЕНА3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620140072400000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST nombob.lst:1163 N_GEN 1161 КОМАНДА 05 24 01352 УИА
// КУСНЕР-Н(М5) , КУС ДЛЯ ВЫЗОВА НЕРЕЗИДЕНТА СМЕНА3
// GENERATED/FROM-LST nombob.lst:1164 N_GEN 1162 КОМАНДА 07 30 00120 10120 ПБ
// ВЫЗАСЧ В СМЕНА3 , ПЕРЕХОД К ВЫЗОВУ СМЕНА3
// COMMENT-SOURCE nombob.be:1134 М16 := 0
// COMMENT-SOURCE nombob.be:1135 КУС для вызова нерезидента СМЕНА3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640135237000120
    emit_word(W_0521, f);
    // === SECTION: РАБДИ ===
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST nombob.lst:1169 N_GEN 1167 КОМАНДА 00 010 0000 РАБДИ СЧ НЗ
// ИЗ СМЕНЫ3 , ЗАГРУЗИТЬ НАЛИЧИЕ ЗАКАЗОВ
// GENERATED/FROM-LST nombob.lst:1170 N_GEN 1168 КОМАНДА 00 015 0000  ИЛИ   НЗ+1
// GENERATED/FROM-LST/N2 L: +ДИСКИ/НЗ=073472 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/НЗ=073472 +literal 00001 +extra 50000
// COMMENT-SOURCE nombob.be:1136 переход к вызову СМЕНА3
// COMMENT-SOURCE nombob.be:1138 рабди – ОБРАБОТКА ЗАКАЗОВ ОТ СМЕНЫ3.
// COMMENT-SOURCE nombob.be:1139 ЕСЛИ ЕСТЬ ЗАКАЗЫ – ЗАПУСКАЕТ ОБМЕН С МД.
// COMMENT-SOURCE nombob.be:1141 загрузить наличие заказов
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110347201153473
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST nombob.lst:1171 N_GEN 1169 КОМАНДА 07 26 00775 10775 ПО
// НВМЛ4
// GENERATED/FROM-LST nombob.lst:1172 N_GEN 1170 КОМАНДА 07 010 1337 11337 СЧ
// КРОБШ
// COMMENT-SOURCE nombob.be:1142 проверить оба слова
// COMMENT-SOURCE nombob.be:1143 если нет → к НВМЛ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660077534101337
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST nombob.lst:1173 N_GEN 1171 КОМАНДА 00 011 0000 И Е48П42
// GENERATED/FROM-LST nombob.lst:1174 N_GEN 1172 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE nombob.be:1144 загрузить шкалу ожидания
// COMMENT-SOURCE nombob.be:1145 выделить биты 42-48
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111213502402003
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST nombob.lst:1175 N_GEN 1173 КОМАНДА 07 26 01023 11023 ПО
// РББ
// GENERATED/FROM-LST nombob.lst:1176 N_GEN 1174 КОМАНДА 00 015 0000 ИЛИ РАОБЩ
// GENERATED/FROM-LST/N2 R: +ДИСКИ/РАОБЩ=073506 +extra 50000
// COMMENT-SOURCE nombob.be:1146 блокировка прерываний
// COMMENT-SOURCE nombob.be:1147 если 0 → к рбб
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660102301153506
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST nombob.lst:1177 N_GEN 1175 КОМАНДА 00 000 0000 ЗП РАОБЩ
// GENERATED/FROM-LST nombob.lst:1178 N_GEN 1176 КОМАНДА 00 010 0000 СЧ НОММЛ1
// GENERATED/FROM-LST/N2 L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 00000
// COMMENT-SOURCE nombob.be:1148 иначе добавить в общую шкалу
// COMMENT-SOURCE nombob.be:1149 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100350600100606
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST nombob.lst:1179 N_GEN 1177 КОМАНДА 16 24 00003 УИА 3(М16)
// GENERATED/FROM-LST nombob.lst:1180 N_GEN 1178 КОМАНДА 00 011 0111  И     Е42
// COMMENT-SOURCE nombob.be:1150 загрузить номер МЛ
// COMMENT-SOURCE nombob.be:1151 М16 := 3 (признак направления?)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000300110111
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST nombob.lst:1181 N_GEN 1179 КОМАНДА 07 26 01021 11021 ПО РБ
// GENERATED/FROM-LST nombob.lst:1182 N_GEN 1180 КОМАНДА 16 24 00004 УИА 4(М16)
// COMMENT-SOURCE nombob.be:1152 проверить бит E42
// COMMENT-SOURCE nombob.be:1153 если 0 → рб
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660102172400004
    emit_word(W_0528, f);
    // === SECTION: РБ ===
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST nombob.lst:1183 N_GEN 1181 КОМАНДА 06 044 0010 РБ УИИ
// М10(М6)
// GENERATED/FROM-LST nombob.lst:1186 N_GEN 1182 КОМАНДА 06 31 0000 ПВ ОСВУ(М6)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/ОСВУ=066722 +extra 00000
// COMMENT-SOURCE nombob.be:1154 иначе М16 := 4
// COMMENT-SOURCE nombob.be:1155 сохранить М6 в М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3044001033166722
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST nombob.lst:1187 N_GEN 1183 КОМАНДА 10 044 0006 УИИ М6(М10)
// COMMENT-SOURCE nombob.be:1156 вызов ОСВУ (освобождение устр.)
// COMMENT-SOURCE nombob.be:1157 восстановить М6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044000602200000
    emit_word(W_0530, f);
    // === SECTION: РББ ===
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST nombob.lst:1189 N_GEN 1184 КОМАНДА 00 010 0000 РББ СЧ
// РАОБЩ
// GENERATED/FROM-LST nombob.lst:1190 N_GEN 1185 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST/N2 L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// COMMENT-SOURCE nombob.be:1158 загрузить общую шкалу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110350600112647
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST nombob.lst:1191 N_GEN 1186 КОМАНДА 00 000 0000 ЗП РАОБЩ
// GENERATED/FROM-LST nombob.lst:1192 N_GEN 1187 КОМАНДА 07 30 00775 10775 ПБ
// НВМЛ4
// GENERATED/FROM-LST/N2 L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// COMMENT-SOURCE nombob.be:1159 очистить лишние разряды
// COMMENT-SOURCE nombob.be:1160 сохранить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100350637000775
    emit_word(W_0532, f);
    // === SECTION: НВМЛ4А ===
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST nombob.lst:1196 N_GEN 1191 КОМАНДА 07 010 1344 11344
// НВМЛ4А СЧ ОБЩ
// GENERATED/FROM-LST nombob.lst:1197 N_GEN 1192 КОМАНДА 07 26 00775 10775 ПО
// НВМЛ4
// COMMENT-SOURCE nombob.be:1161 переход к НВМЛ4
// COMMENT-SOURCE nombob.be:1163 НВМЛ4А – ПРОВЕРКА ОБЩИХ ЛЕНТ ПЕРЕД ПЕРЕНОСОМ.
// COMMENT-SOURCE nombob.be:1165 загрузить признак общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134436600775
    emit_word(W_0533, f);
    // === SECTION: НВЛ1 ===
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST nombob.lst:1198 N_GEN 1193 КОМАНДА 07 22 01103 11103 НВЛ1
// МОДА ВЗ1
// GENERATED/FROM-LST nombob.lst:1199 N_GEN 1194 КОМАНДА 17 24 00000 УИА 0(М17)
// COMMENT-SOURCE nombob.be:1166 если нет → к НВМЛ4
// COMMENT-SOURCE nombob.be:1167 адрес возврата = вз1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620110376400000
    emit_word(W_0534, f);
    // === SECTION: Н1 ===
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST nombob.lst:1200 N_GEN 1195 КОМАНДА 16 24 77741 Н1 УИА
// -31(М16)
// GENERATED/FROM-LST nombob.lst:1201 N_GEN 1196 КОМАНДА 07 010 1340 11340 СЧ
// НОВД ПЕРЕНОС ТЗНМЛ НА МД
// COMMENT-SOURCE nombob.be:1168 М17 := 0
// COMMENT-SOURCE nombob.be:1169 М16 := -31 (цикл по 32 зонам)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247774134101340
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST nombob.lst:1203 N_GEN 1198 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST nombob.lst:1204 N_GEN 1199 КОМАНДА 00 036 0073  СДА   64-5
// COMMENT-SOURCE nombob.be:1171 загрузить НОВД (новый номер)
// COMMENT-SOURCE nombob.be:1172 М10 := номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001000360073
    emit_word(W_0536, f);
    // === SECTION: И11 ===
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST nombob.lst:1205 N_GEN 1200 КОМАНДА 00 040 0015 И11 УИ М15
// GENERATED/FROM-LST nombob.lst:1206 N_GEN 1201 КОМАНДА 03 010 0000 СЧ
// ТЗНМД(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE nombob.be:1173 сдвинуть для индексации
// COMMENT-SOURCE nombob.be:1174 М15 := индекс в таблице
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001514100663
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST nombob.lst:1207 N_GEN 1202 КОМАНДА 10 015 0102 ИЛИ
// Е48-1(М10)
// GENERATED/FROM-LST nombob.lst:1208 N_GEN 1203 КОМАНДА 10 012 0102 НТЖ
// Е48-1(М10)
// COMMENT-SOURCE nombob.be:1175 загрузить таблицу занятости МД
// COMMENT-SOURCE nombob.be:1176 установить бит занятости
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015010240120102
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST nombob.lst:1209 N_GEN 1204 КОМАНДА 03 000 0000 ЗП
// ТЗНМД(М3)
// GENERATED/FROM-LST nombob.lst:1210 N_GEN 1205 КОМАНДА 03 045 0015 СЛИ М15(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE nombob.be:1177 сбросить его (зачем?)
// COMMENT-SOURCE nombob.be:1178 обновить таблицу
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400066314450015
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST nombob.lst:1211 N_GEN 1206 КОМАНДА 15 044 0014 УИИ
// М14(М15)
// GENERATED/FROM-LST nombob.lst:1212 N_GEN 1207 КОМАНДА 03 045 0010 СЛИ М10(М3)
// COMMENT-SOURCE nombob.be:1179 вычислить адрес в таблице зон
// COMMENT-SOURCE nombob.be:1180 М14 := адрес записи зоны
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444001414450010
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST nombob.lst:1213 N_GEN 1208 КОМАНДА 00 010 0000  СЧ    РМЛ
// GENERATED/FROM-LST nombob.lst:1214 N_GEN 1209 КОМАНДА 10 000 0340 ЗП
// СЧЗК(М10)
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE nombob.be:1181 вычислить адрес в таблице МЛ
// COMMENT-SOURCE nombob.be:1182 загрузить режим МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010033140000340
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST nombob.lst:1215 N_GEN 1210 КОМАНДА 00 010 0000 СЧ ЕС5017
// GENERATED/FROM-LST nombob.lst:1216 N_GEN 1211 КОМАНДА 10 000 0673 ЗП
// КЕСМЛ1-1(М10), СОХРАНИТЬ В ТАБЛИЦЕ КЕСМЛ
// GENERATED/FROM-LST/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// COMMENT-SOURCE nombob.be:1183 сохранить в счётчик заказов
// COMMENT-SOURCE nombob.be:1184 загрузить тип МЛ (ЕС-5017?)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231640000673
    emit_word(W_0542, f);
    // === SECTION: ПТЗ ===
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST nombob.lst:1221 N_GEN 1216 КОМАНДА 14 110 7740 ПТЗ СЧ
// -32(М14)
// GENERATED/FROM-LST nombob.lst:1222 N_GEN 1217 КОМАНДА 00 011 0000 И ПРСВЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРСВЛ=003360 +extra 10000
// COMMENT-SOURCE nombob.be:1185 сохранить в таблице кесмл
// COMMENT-SOURCE nombob.be:1187 птз – ЦИКЛ ПЕРЕНОСА ЗОН МЛ НА МД.
// COMMENT-SOURCE nombob.be:1188 КОПИРУЕТ ЗАПИСИ ТЗНМЛ В ТАБЛИЦУ НА МД.
// COMMENT-SOURCE nombob.be:1190 загрузить запись ТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6110774000113360
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST nombob.lst:1223 N_GEN 1218 КОМАНДА 00 036 0151 СДА 64+41
// GENERATED/FROM-LST nombob.lst:1224 N_GEN 1219 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 20000
// COMMENT-SOURCE nombob.be:1191 проверить признак владельца
// COMMENT-SOURCE nombob.be:1192 выделить номер задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015100120531
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST nombob.lst:1225 N_GEN 1220 КОМАНДА 07 26 01066 11066 ПО
// ПТЗО
// GENERATED/FROM-LST nombob.lst:1226 N_GEN 1221 КОМАНДА 14 110 7740 СЧ -32(М14)
// COMMENT-SOURCE nombob.be:1193 сравнить с 60₈ (пусто?)
// COMMENT-SOURCE nombob.be:1194 если пусто → к птзо
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660106661107740
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST nombob.lst:1227 N_GEN 1222 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST nombob.lst:1228 N_GEN 1223 КОМАНДА 07 27 01064 11064 ПЕ
// ПТЗ1
// COMMENT-SOURCE nombob.be:1195 загрузить запись ещё раз
// COMMENT-SOURCE nombob.be:1196 проверить бит "занято"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010436701064
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST nombob.lst:1229 N_GEN 1224 КОМАНДА 14 110 7740 СЧ -32(М14)
// GENERATED/FROM-LST nombob.lst:1230 N_GEN 1225 КОМАНДА 00 012 0105  НТЖ   Е46
// COMMENT-SOURCE nombob.be:1197 если занято → к птз1
// COMMENT-SOURCE nombob.be:1198 загрузить запись
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6110774000120105
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST nombob.lst:1231 N_GEN 1226 КОМАНДА 07 26 01065 11065 ПО
// ПТЗС
// GENERATED/FROM-LST nombob.lst:1232 N_GEN 1227 КОМАНДА 00 011 0145  И     Е14
// COMMENT-SOURCE nombob.be:1199 инвертировать бит "общая?"
// COMMENT-SOURCE nombob.be:1200 если общая → к птзс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660106500110145
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST nombob.lst:1233 N_GEN 1228 КОМАНДА 07 27 01056 11056 ПЕ ПТ
// GENERATED/FROM-LST nombob.lst:1234 N_GEN 1229 КОМАНДА 00 010 0000 СЧ ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE nombob.be:1201 проверить бит "запись"
// COMMENT-SOURCE nombob.be:1202 если есть → к пт
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670105600100163
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST nombob.lst:1235 N_GEN 1230 КОМАНДА 07 012 1315 11315 НТЖ
// Е30П28
// GENERATED/FROM-LST nombob.lst:1236 N_GEN 1231 КОМАНДА 16 011 0000 И
// ТЗНМД-1(М16) , ВЫДЕЛИТЬ ТЕКУЩУЮ ЗАПИСЬ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 10000
// COMMENT-SOURCE nombob.be:1203 загрузить все 1
// COMMENT-SOURCE nombob.be:1204 маска для очистки даты
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412131570110662
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST nombob.lst:1237 N_GEN 1232 КОМАНДА 07 000 1366 11366 ЗП Р7
// GENERATED/FROM-LST nombob.lst:1238 N_GEN 1233 КОМАНДА 07 010 1315 11315 СЧ
// Е30П28
// COMMENT-SOURCE nombob.be:1205 выделить текущую запись
// COMMENT-SOURCE nombob.be:1206 сохранить в Р7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400136634101315
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST nombob.lst:1239 N_GEN 1234 КОМАНДА 14 111 7740 И -32(М14)
// GENERATED/FROM-LST nombob.lst:1240 N_GEN 1235 КОМАНДА 07 015 1366 11366 ИЛИ
// Р7
// COMMENT-SOURCE nombob.be:1207 загрузить маску даты
// COMMENT-SOURCE nombob.be:1208 выделить дату из ТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6111774034151366
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST nombob.lst:1241 N_GEN 1236 КОМАНДА 14 100 7740 ЗП -32(М14)
// GENERATED/FROM-LST nombob.lst:1242 N_GEN 1237 КОМАНДА 16 010 0000 СЧ
// ТЗНМД-1(М16) , ПРОВЕРИТЬ БИТ 39
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:1209 добавить к записи на МД
// COMMENT-SOURCE nombob.be:1210 обновить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6100774070100662
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST nombob.lst:1243 N_GEN 1238 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST nombob.lst:1244 N_GEN 1239 КОМАНДА 07 26 01056 11056 ПО ПТ
// COMMENT-SOURCE nombob.be:1211 проверить бит 39
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011436601056
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST nombob.lst:1245 N_GEN 1240 КОМАНДА 14 110 7740 СЧ -32(М14)
// GENERATED/FROM-LST nombob.lst:1246 N_GEN 1241 КОМАНДА 07 011 1315 11315 И
// Е30П28
// COMMENT-SOURCE nombob.be:1213 если 0 → к пт
// COMMENT-SOURCE nombob.be:1214 проверить дату в обновлённой
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6110774034111315
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST nombob.lst:1247 N_GEN 1242 КОМАНДА 07 26 01056 11056 ПО ПТ
// GENERATED/FROM-LST nombob.lst:1248 N_GEN 1243 КОМАНДА 16 010 0000 СЧ
// ТЗНМД-1(М16) , СБРОСИТЬ БИТ 39
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:1215 записи
// COMMENT-SOURCE nombob.be:1216 если 0 → к пт
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660105670100662
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST nombob.lst:1251 N_GEN 1244 КОМАНДА 00 012 0114  НТЖ   Е39
// GENERATED/FROM-LST nombob.lst:1252 N_GEN 1245 КОМАНДА 16 000 0000 ЗП
// ТЗНМД-1(М16) , ОБНОВИТЬ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:1217 сбросить бит 39
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012011470000662
    emit_word(W_0557, f);
    // === SECTION: ПТ ===
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST nombob.lst:1253 N_GEN 1246 КОМАНДА 16 22 00000 ПТ МОДА
// (М16)
// GENERATED/FROM-LST nombob.lst:1254 N_GEN 1247 КОМАНДА 07 010 1272 11272 СЧ
// НТЗНМЛ+31
// COMMENT-SOURCE nombob.be:1219 обновить
// COMMENT-SOURCE nombob.be:1220 загрузить номер МЛ из НТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7220000034101272
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST nombob.lst:1255 N_GEN 1248 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST nombob.lst:1256 N_GEN 1249 КОМАНДА 14 000 1377 ЗП
// ДТЗН-32(М14) , СОХРАНИТЬ В ТАБЛИЦЕ НА МД
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE nombob.be:1221 загрузить запись
// COMMENT-SOURCE nombob.be:1222 выделить номер МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023060001377
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST nombob.lst:1257 N_GEN 1250 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST nombob.lst:1258 N_GEN 1251 КОМАНДА 07 30 01062 11062 ПБ
// ПТЗ4
// COMMENT-SOURCE nombob.be:1223 сохранить в таблице на МД
// COMMENT-SOURCE nombob.be:1224 разрешить прерывания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000337001062
    emit_word(W_0560, f);
    // === SECTION: ПТЗ2 ===
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST nombob.lst:1259 N_GEN 1252 КОМАНДА 14 100 7740 ПТЗ2 ЗП
// -32(М14)
// GENERATED/FROM-LST nombob.lst:1260 N_GEN 1253 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE nombob.be:1225 переход к птз4
// COMMENT-SOURCE nombob.be:1226 сохранить запись на МД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6100774002400003
    emit_word(W_0561, f);
    // === SECTION: ПТЗ4 ===
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST nombob.lst:1261 N_GEN 1254 КОМАНДА 14 25 00001 ПТЗ4 СЛИА
// 1(М14)
// GENERATED/FROM-LST nombob.lst:1262 N_GEN 1255 КОМАНДА 07 22 01037 11037 МОДА
// ПТЗ
// COMMENT-SOURCE nombob.be:1227 разрешить прерывания
// COMMENT-SOURCE nombob.be:1228 увеличить адрес зоны
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000136201037
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST nombob.lst:1263 N_GEN 1256 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// GENERATED/FROM-LST nombob.lst:1264 N_GEN 1257 КОМАНДА 17 30 00000 ПБ (М17)
// COMMENT-SOURCE nombob.be:1229 цикл по всем зонам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000077000000
    emit_word(W_0563, f);
    // === SECTION: ПТЗ1 ===
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST nombob.lst:1265 N_GEN 1258 КОМАНДА 07 010 1335 11335 ПТЗ1
// СЧ СОХР
// GENERATED/FROM-LST nombob.lst:1266 N_GEN 1259 КОМАНДА 14 111 7740 И -32(М14)
// COMMENT-SOURCE nombob.be:1231 возврат (в н1 или вз1)
// COMMENT-SOURCE nombob.be:1232 загрузить маску "сохр"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410133561117740
    emit_word(W_0564, f);
    // === SECTION: ПТЗС ===
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST nombob.lst:1267 N_GEN 1260 КОМАНДА 16 000 0000 ПТЗС ЗП
// ТЗНМД-1(М16) , СОХРАНИТЬ В ТАБЛИЦЕ МД
// GENERATED/FROM-LST nombob.lst:1268 N_GEN 1261 КОМАНДА 07 30 01061 11061 ПБ
// ПТЗ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 -literal 00001 +extra 00000
// COMMENT-SOURCE nombob.be:1233 выделить поле
// COMMENT-SOURCE nombob.be:1234 сохранить в таблице МД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000066237001061
    emit_word(W_0565, f);
    // === SECTION: ПТЗО ===
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST nombob.lst:1269 N_GEN 1262 КОМАНДА 00 24 02003 ПТЗО УИА
// ’2003’
// GENERATED/FROM-LST nombob.lst:1270 N_GEN 1263 КОМАНДА 07 010 1337 11337 СЧ
// КРОБШ
// COMMENT-SOURCE nombob.be:1235 переход к птз2
// COMMENT-SOURCE nombob.be:1236 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334101337
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST nombob.lst:1271 N_GEN 1264 КОМАНДА 00 015 0000 ИЛИ Е48П42
// GENERATED/FROM-LST nombob.lst:1272 N_GEN 1265 КОМАНДА 07 000 1337 11337 ЗП
// КРОБШ
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П42=072135 +extra 50000
// COMMENT-SOURCE nombob.be:1237 загрузить шкалу ожидания
// COMMENT-SOURCE nombob.be:1238 установить биты 42-48
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115213534001337
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST nombob.lst:1273 N_GEN 1266 КОМАНДА 07 010 1310 11310 СЧ
// СОХРА
// GENERATED/FROM-LST nombob.lst:1274 N_GEN 1267 КОМАНДА 00 015 0107  ИЛИ   Е44
// COMMENT-SOURCE nombob.be:1239 сохранить
// COMMENT-SOURCE nombob.be:1240 загрузить маску "сохра"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410131000150107
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST nombob.lst:1275 N_GEN 1268 КОМАНДА 14 111 7740 И -32(М14)
// GENERATED/FROM-LST nombob.lst:1276 N_GEN 1269 КОМАНДА 07 30 01065 11065 ПБ
// ПТЗС
// COMMENT-SOURCE nombob.be:1241 добавить бит 44
// COMMENT-SOURCE nombob.be:1242 применить к записи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6111774037001065
    emit_word(W_0569, f);
    // === SECTION: БН ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST nombob.lst:1280 N_GEN 1273 КОМАНДА 00 011 0162 БН И Е1
// GENERATED/FROM-LST nombob.lst:1281 N_GEN 1274 КОМАНДА 07 26 0000 ПО
// ББ1-У1(М7)
// GENERATED/FROM-LST/N2 R: +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:1243 переход к птзс
// COMMENT-SOURCE nombob.be:1245 бн – ПРОВЕРКА НАЛИЧИЯ ЗАКАЗОВ НА ОБМЕН С МЛ.
// COMMENT-SOURCE nombob.be:1247 проверить бит 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016236601400
    emit_word(W_0570, f);
    // === SECTION: ЗАКАЗ1 ===
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST nombob.lst:1285 N_GEN 1278 КОМАНДА 00 010 0000 ЗАКАЗ1 СЧ
// ГОД
// GENERATED/FROM-LST nombob.lst:1286 N_GEN 1279 КОМАНДА 00 036 0155 СДА 64+45
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE nombob.be:1248 если 0 → к ББ1 (завершение)
// COMMENT-SOURCE nombob.be:1250 заказ1 – УСТАНОВКА ПРИЗНАКА ОБЩИХ ЛЕНТ.
// COMMENT-SOURCE nombob.be:1252 загрузить номер ЭВМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100360155
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST nombob.lst:1287 N_GEN 1280 КОМАНДА 07 26 00775 10775 ПО
// НВМЛ4
// GENERATED/FROM-LST nombob.lst:1288 N_GEN 1281 КОМАНДА 00 036 0073  СДА   64-5
// COMMENT-SOURCE nombob.be:1253 выделить признак общих лент?
// COMMENT-SOURCE nombob.be:1254 если 0 → к НВМЛ4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660077500360073
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST nombob.lst:1289 N_GEN 1282 КОМАНДА 07 000 1344 11344 ЗП
// ОБЩ
// GENERATED/FROM-LST nombob.lst:1290 N_GEN 1283 КОМАНДА 07 000 1230 11230 ЗП
// ПРМЛ
// COMMENT-SOURCE nombob.be:1255 сдвинуть для формирования
// COMMENT-SOURCE nombob.be:1256 установить признак общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400134434001230
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST nombob.lst:1291 N_GEN 1284 КОМАНДА 07 22 0000 МОДА
// ЧТ-У1(М7)
// GENERATED/FROM-LST nombob.lst:1292 N_GEN 1285 КОМАНДА 11 31 00000 ПВ (М11)
// GENERATED/FROM-LST/N2 L: +СМЕНА1/ЧТ=011570 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:1257 сохранить в прмл
// COMMENT-SOURCE nombob.be:1258 адрес процедуры чтения
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620157047100000
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST nombob.lst:1293 N_GEN 1286 КОМАНДА 07 010 1340 11340 СЧ
// НОВД
// GENERATED/FROM-LST nombob.lst:1294 N_GEN 1287 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE nombob.be:1259 вызвать чтение каталога общих лент
// COMMENT-SOURCE nombob.be:1260 загрузить новый номер
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134000400010
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST nombob.lst:1295 N_GEN 1288 КОМАНДА 03 045 0010 СЛИ М10(М3)
// GENERATED/FROM-LST nombob.lst:1296 N_GEN 1289 КОМАНДА 10 010 0347 СЧ
// ПРОСМ-1(М10) , ПРОВЕРИТЬ ШКАЛУ ПРОСМОТРА
// COMMENT-SOURCE nombob.be:1261 М10 := номер
// COMMENT-SOURCE nombob.be:1262 вычислить адрес в таблице
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1445001040100347
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST nombob.lst:1297 N_GEN 1290 КОМАНДА 07 27 0000 ПЕ
// ПЛЕ-У1(М7)
// GENERATED/FROM-LST nombob.lst:1298 N_GEN 1291 КОМАНДА 10 010 0516 СЧ
// ЗАКАРБ-1(М10), ПРОВЕРИТЬ ШКАЛУ ЗАКАЗОВ
// GENERATED/FROM-LST/N2 L: +СМЕНА1/ПЛЕ=011624 -СМЕНА1/У1=010000 +extra 00000
// COMMENT-SOURCE nombob.be:1263 проверить шкалу просмотра
// COMMENT-SOURCE nombob.be:1264 если не пусто → к пле
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670162440100516
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST nombob.lst:1299 N_GEN 1292 КОМАНДА 07 27 01026 11026 ПЕ
// НВЛ1
// COMMENT-SOURCE nombob.be:1265 проверить шкалу заказов
// COMMENT-SOURCE nombob.be:1266 если есть заказы → к нвл1
// COMMENT-SOURCE nombob.be:1268 вз1 – ОБРАБОТКА ВРЕМЕНИ И ЗАПУСК ПЕРЕНОСА.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670102602200000
    emit_word(W_0578, f);
    // === SECTION: ВЗ1 ===
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST nombob.lst:1305 N_GEN 1297 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// GENERATED/FROM-LST nombob.lst:1306 N_GEN 1298 КОМАНДА 00 007 0000 ВЧАБ БУДЗП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/БУДЗП=072270 +extra 70000
// COMMENT-SOURCE nombob.be:1270 резервная ячейка
// COMMENT-SOURCE nombob.be:1271 загрузить текущее время
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010134501072270
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST nombob.lst:1307 N_GEN 1299 КОМАНДА 07 007 1334 11334 ВЧАБ
// ВР3М
// GENERATED/FROM-LST nombob.lst:1308 N_GEN 1300 КОМАНДА 07 27 01005 11005 ПЕ
// ВЗ2
// COMMENT-SOURCE nombob.be:1272 сравнить с будильником ЗП
// COMMENT-SOURCE nombob.be:1273 и с интервалом 3 минуты
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3407133436701005
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST nombob.lst:1309 N_GEN 1301 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// GENERATED/FROM-LST nombob.lst:1310 N_GEN 1302 КОМАНДА 00 000 0000 ЗП БУДЗП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/БУДЗП=072270 +extra 00000
// COMMENT-SOURCE nombob.be:1274 если время не вышло → к вз2
// COMMENT-SOURCE nombob.be:1275 иначе обновить будильник
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010134501002270
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST nombob.lst:1311 N_GEN 1303 КОМАНДА 07 010 1344 11344 СЧ
// ОБЩ
// GENERATED/FROM-LST nombob.lst:1312 N_GEN 1304 КОМАНДА 00 040 0004  УИ    М4
// COMMENT-SOURCE nombob.be:1276 сохранить
// COMMENT-SOURCE nombob.be:1277 загрузить признак общих лент
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134400400004
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST nombob.lst:1313 N_GEN 1305 КОМАНДА 13 24 00001 УИА 1(М13)
// GENERATED/FROM-LST nombob.lst:1316 N_GEN 1306 КОМАНДА 03 044 0014 УИИ М14(М3)
// COMMENT-SOURCE nombob.be:1278 М4 := значение (0 или 1)
// COMMENT-SOURCE nombob.be:1279 М13 := 1 (индекс зоны)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000114440014
    emit_word(W_0583, f);
    // === SECTION: ВЗ ===
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST nombob.lst:1317 N_GEN 1307 КОМАНДА 03 044 0011 ВЗ УИИ
// М11(М3)
// GENERATED/FROM-LST nombob.lst:1318 N_GEN 1308 КОМАНДА 13 045 0011 СЛИ
// М11(М13)
// COMMENT-SOURCE nombob.be:1280 М14 := база таблицы (М3)
// COMMENT-SOURCE nombob.be:1281 М11 := база таблицы
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1444001154450011
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST nombob.lst:1319 N_GEN 1309 КОМАНДА 11 010 0573 СЧ
// ВР-1(М11)
// GENERATED/FROM-LST nombob.lst:1320 N_GEN 1310 КОМАНДА 13 011 0102 И
// Е48-1(М13)
// COMMENT-SOURCE nombob.be:1282 добавить индекс зоны
// COMMENT-SOURCE nombob.be:1283 загрузить запись времени
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410057354110102
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST nombob.lst:1321 N_GEN 1311 КОМАНДА 07 26 01114 11114 ПО
// ВЗС
// GENERATED/FROM-LST nombob.lst:1322 N_GEN 1312 КОМАНДА 11 012 0573 НТЖ
// ВР-1(М11)
// COMMENT-SOURCE nombob.be:1284 проверить бит для данной БЭСМ
// COMMENT-SOURCE nombob.be:1285 если 0 → к взс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660111444120573
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST nombob.lst:1323 N_GEN 1313 КОМАНДА 11 000 0573 ЗП
// ВР-1(М11)
// GENERATED/FROM-LST nombob.lst:1324 N_GEN 1314 КОМАНДА 07 30 01144 11144 ПБ
// ОЧ1
// COMMENT-SOURCE nombob.be:1286 иначе сбросить бит
// COMMENT-SOURCE nombob.be:1287 обновить запись времени
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400057337001144
    emit_word(W_0587, f);
    // === SECTION: ВЗС ===
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST nombob.lst:1325 N_GEN 1315 КОМАНДА 11 010 0573 ВЗС СЧ
// ВР-1(М11)
// GENERATED/FROM-LST nombob.lst:1326 N_GEN 1316 КОМАНДА 13 011 0111 И Е42(М13)
// COMMENT-SOURCE nombob.be:1288 переход к оч1
// COMMENT-SOURCE nombob.be:1289 загрузить запись времени
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410057354110111
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST nombob.lst:1327 N_GEN 1317 КОМАНДА 07 26 01117 11117 ПО
// ВЗС1
// GENERATED/FROM-LST nombob.lst:1328 N_GEN 1318 КОМАНДА 11 012 0573 НТЖ
// ВР-1(М11)
// COMMENT-SOURCE nombob.be:1290 проверить бит 42
// COMMENT-SOURCE nombob.be:1291 если 0 → к взс1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660111744120573
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST nombob.lst:1329 N_GEN 1319 КОМАНДА 11 000 0573 ЗП
// ВР-1(М11)
// GENERATED/FROM-LST nombob.lst:1330 N_GEN 1320 КОМАНДА 07 30 01144 11144 ПБ
// ОЧ1
// COMMENT-SOURCE nombob.be:1292 иначе сбросить бит 42
// COMMENT-SOURCE nombob.be:1293 обновить
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400057337001144
    emit_word(W_0590, f);
    // === SECTION: ВЗС1 ===
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST nombob.lst:1331 N_GEN 1321 КОМАНДА 07 010 0035 10035 ВЗС1
// СЧ К2
// GENERATED/FROM-LST nombob.lst:1332 N_GEN 1322 КОМАНДА 11 000 0340 ЗП
// СЧЗК(М11)
// COMMENT-SOURCE nombob.be:1294 переход к оч1
// COMMENT-SOURCE nombob.be:1295 загрузить константу К2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003544000340
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST nombob.lst:1333 N_GEN 1323 КОМАНДА 11 24 77741 УИА
// -31(М11)
// COMMENT-SOURCE nombob.be:1296 сохранить в счётчик заказов
// COMMENT-SOURCE nombob.be:1297 М11 := -31 (цикл по зонам)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4647774102200000
    emit_word(W_0592, f);
    // === SECTION: ОЧ ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST nombob.lst:1335 N_GEN 1324 КОМАНДА 00 010 0000 ОЧ СЧ
// Е48Е47
// GENERATED/FROM-LST nombob.lst:1336 N_GEN 1325 КОМАНДА 00 015 0145  ИЛИ   Е14
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48Е47=000541 +extra 00000
// COMMENT-SOURCE nombob.be:1298 загрузить биты 47-48
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054100150145
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST nombob.lst:1337 N_GEN 1326 КОМАНДА 14 22 00000 МОДА (М14)
// GENERATED/FROM-LST nombob.lst:1338 N_GEN 1327 КОМАНДА 11 011 0037 И 31(М11)
// COMMENT-SOURCE nombob.be:1299 добавить бит 14
// COMMENT-SOURCE nombob.be:1300 адрес текущей зоны
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000044110037
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST nombob.lst:1339 N_GEN 1328 КОМАНДА 07 27 01125 11125 ПЕ
// ОЧ2А
// GENERATED/FROM-LST nombob.lst:1340 N_GEN 1329 КОМАНДА 14 22 00000 МОДА (М14)
// COMMENT-SOURCE nombob.be:1301 проверить флаги в зоне
// COMMENT-SOURCE nombob.be:1302 если есть → к оч2а
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670112562200000
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST nombob.lst:1341 N_GEN 1330 КОМАНДА 11 000 0037 ЗП 31(М11)
// GENERATED/FROM-LST nombob.lst:1342 N_GEN 1331 КОМАНДА 07 30 01143 11143 ПБ
// ОЧ2
// COMMENT-SOURCE nombob.be:1303 иначе очистить зону
// COMMENT-SOURCE nombob.be:1304 записать 0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400003737001143
    emit_word(W_0596, f);
    // === SECTION: ОЧ2А ===
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST nombob.lst:1343 N_GEN 1332 КОМАНДА 14 22 00000 ОЧ2А МОДА
// (М14)
// GENERATED/FROM-LST nombob.lst:1344 N_GEN 1333 КОМАНДА 11 010 0037 СЧ 31(М11)
// COMMENT-SOURCE nombob.be:1305 переход к оч2
// COMMENT-SOURCE nombob.be:1306 загрузить зону
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000044100037
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST nombob.lst:1345 N_GEN 1334 КОМАНДА 07 012 1343 11343 НТЖ
// НОВД+3
// GENERATED/FROM-LST nombob.lst:1346 N_GEN 1335 КОМАНДА 07 011 1315 11315 И
// Е30П28
// COMMENT-SOURCE nombob.be:1307 загрузить запись
// COMMENT-SOURCE nombob.be:1308 сравнить с эталоном
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412134334111315
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST nombob.lst:1347 N_GEN 1336 КОМАНДА 07 27 01143 11143 ПЕ
// ОЧ2
// GENERATED/FROM-LST nombob.lst:1348 N_GEN 1337 КОМАНДА 00 042 0013  СЧИ   М13
// COMMENT-SOURCE nombob.be:1309 маска даты
// COMMENT-SOURCE nombob.be:1310 если не совпадает → оч2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670114300420013
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST nombob.lst:1349 N_GEN 1338 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nombob.lst:1350 N_GEN 1339 КОМАНДА 07 015 1332 11332 ИЛИ
// Т1
// COMMENT-SOURCE nombob.be:1311 загрузить индекс зоны
// COMMENT-SOURCE nombob.be:1312 сдвинуть для вставки в текст
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007034151332
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST nombob.lst:1351 N_GEN 1340 КОМАНДА 07 000 1331 11331 ЗП
// Т10+3
// GENERATED/FROM-LST nombob.lst:1352 N_GEN 1341 КОМАНДА 11 044 0017 УИИ
// М17(М11)
// COMMENT-SOURCE nombob.be:1313 добавить шаблон "ВКЛЮЧ"
// COMMENT-SOURCE nombob.be:1314 сохранить в буфере сообщения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400133144440017
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST nombob.lst:1353 N_GEN 1342 КОМАНДА 17 25 00067 СЛИА
// ’67’(М17)
// GENERATED/FROM-LST nombob.lst:1354 N_GEN 1343 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE nombob.be:1315 М17 := номер зоны
// COMMENT-SOURCE nombob.be:1316 добавить 67₈ (смещение)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650006700420017
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST nombob.lst:1355 N_GEN 1344 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST nombob.lst:1356 N_GEN 1345 КОМАНДА 07 021 0033 10033 РЗБ
// МСК2
// COMMENT-SOURCE nombob.be:1317 загрузить абсолютный номер
// COMMENT-SOURCE nombob.be:1318 сдвинуть для форматирования
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002634210033
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST nombob.lst:1357 N_GEN 1346 КОМАНДА 07 015 0030 10030 ИЛИ
// ТМЛ1+1
// GENERATED/FROM-LST nombob.lst:1358 N_GEN 1347 КОМАНДА 07 000 1330 11330 ЗП
// Т10+2
// COMMENT-SOURCE nombob.be:1319 разобрать по маске МСК2
// COMMENT-SOURCE nombob.be:1320 добавить вторую часть шаблона
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003034001330
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST nombob.lst:1359 N_GEN 1348 КОМАНДА 14 22 00000 МОДА (М14)
// GENERATED/FROM-LST nombob.lst:1360 N_GEN 1349 КОМАНДА 11 010 0037 СЧ 31(М11)
// COMMENT-SOURCE nombob.be:1321 сохранить в буфере
// COMMENT-SOURCE nombob.be:1322 загрузить зону
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000044100037
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST nombob.lst:1361 N_GEN 1350 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST nombob.lst:1362 N_GEN 1351 КОМАНДА 15 31 0000 ПВ
// ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE nombob.be:1323 загрузить запись
// COMMENT-SOURCE nombob.be:1324 выделить номер МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023067104634
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST nombob.lst:1363 N_GEN 1352 КОМАНДА 07 015 0027 10027 ИЛИ
// ТМЛ1
// GENERATED/FROM-LST nombob.lst:1364 N_GEN 1353 КОМАНДА 07 000 1327 11327 ЗП
// Т10+1
// COMMENT-SOURCE nombob.be:1325 перевести в двоично-десятичный
// COMMENT-SOURCE nombob.be:1326 добавить первую часть шаблона
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415002734001327
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST nombob.lst:1365 N_GEN 1354 КОМАНДА 16 24 0000 УИА
// ШКЗЗП(М16)
// GENERATED/FROM-LST nombob.lst:1366 N_GEN 1355 КОМАНДА 15 24 01143 УИА
// ОЧ2-Н(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКЗЗП=001326 +extra 00000
// COMMENT-SOURCE nombob.be:1327 сохранить в буфере
// COMMENT-SOURCE nombob.be:1328 адрес для выдачи (ШКЗЗП)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240132666401143
    emit_word(W_0608, f);
    // === SECTION: ПЧС ===
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST nombob.lst:1367 N_GEN 1356 КОМАНДА 07 045 0016 ПЧС СЛИ
// М16(М7)
// GENERATED/FROM-LST nombob.lst:1368 N_GEN 1357 КОМАНДА 07 045 0015 СЛИ М15(М7)
// COMMENT-SOURCE nombob.be:1329 адрес возврата
// COMMENT-SOURCE nombob.be:1330 абсолютный адрес буфера
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3445001634450015
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST nombob.lst:1369 N_GEN 1358 КОМАНДА 15 044 0032 УИИ
// М32(М15)
// GENERATED/FROM-LST nombob.lst:1370 N_GEN 1359 КОМАНДА 07 30 00241 10241 ПБ
// ПЧТ
// COMMENT-SOURCE nombob.be:1331 абсолютный адрес возврата
// COMMENT-SOURCE nombob.be:1332 сохранить адрес возврата в М32
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444003237000241
    emit_word(W_0610, f);
    // === SECTION: ОЧ2 ===
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST nombob.lst:1371 N_GEN 1360 КОМАНДА 07 22 01121 11121 ОЧ2
// МОДА ОЧ
// GENERATED/FROM-LST nombob.lst:1372 N_GEN 1361 КОМАНДА 11 37 00000 ЦИКЛ (М11)
// COMMENT-SOURCE nombob.be:1333 вызов ПЧТ (печать сообщения)
// COMMENT-SOURCE nombob.be:1334 цикл по зонам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620112147700000
    emit_word(W_0611, f);
    // === SECTION: ОЧ1 ===
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST nombob.lst:1373 N_GEN 1362 КОМАНДА 04 25 77740 ОЧ1 СЛИА
// -32(М4)
// GENERATED/FROM-LST nombob.lst:1374 N_GEN 1363 КОМАНДА 07 22 01147 11147 МОДА
// ЧИ
// COMMENT-SOURCE nombob.be:1336 уменьшить счётчик общих лент?
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2257774036201147
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST nombob.lst:1375 N_GEN 1364 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/FROM-LST nombob.lst:1376 N_GEN 1365 КОМАНДА 14 25 00040 СЛИА
// ’40’(М14)
// COMMENT-SOURCE nombob.be:1337 если не 0 → к чи
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2340000062500040
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST nombob.lst:1377 N_GEN 1366 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST nombob.lst:1378 N_GEN 1367 КОМАНДА 07 30 01110 11110 ПБ ВЗ
// COMMENT-SOURCE nombob.be:1339 увеличить адрес зоны
// COMMENT-SOURCE nombob.be:1340 увеличить индекс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000137001110
    emit_word(W_0614, f);
    // === SECTION: ЧИ ===
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST nombob.lst:1384 N_GEN 1371 КОМАНДА 00 010 0000 ЧИ СЧ НЕГТБ
// GENERATED/FROM-LST nombob.lst:1385 N_GEN 1372 КОМАНДА 07 26 01007 11007 ПО Н2
// GENERATED/FROM-LST/N2 L: +ДИСКИ/НЕГТБ=073517 +extra 00000
// COMMENT-SOURCE nombob.be:1341 продолжить цикл
// COMMENT-SOURCE nombob.be:1343 чи – ПРОВЕРКА НЕОБХОДИМОСТИ ЗАПИСИ НА МД.
// COMMENT-SOURCE nombob.be:1345 загрузить шкалу готовности МД
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110351736601007
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST nombob.lst:1386 N_GEN 1373 КОМАНДА 00 036 0034 СДА 64-36
// GENERATED/FROM-LST nombob.lst:1387 N_GEN 1374 КОМАНДА 07 30 01162 11162 ПБ
// ЧИ3
// COMMENT-SOURCE nombob.be:1346 если 0 → к н2
// COMMENT-SOURCE nombob.be:1347 сдвинуть для выделения
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003437001162
    emit_word(W_0616, f);
    // === SECTION: ЧИ1 ===
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST nombob.lst:1388 N_GEN 1375 КОМАНДА 14 044 0013 ЧИ1 УИИ
// М13(М14)
// GENERATED/FROM-LST nombob.lst:1389 N_GEN 1376 КОМАНДА 11 045 0013 СЛИ
// М13(М11)
// COMMENT-SOURCE nombob.be:1348 переход к чи3
// COMMENT-SOURCE nombob.be:1349 М13 := адрес зоны
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6044001344450013
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST nombob.lst:1390 N_GEN 1377 КОМАНДА 00 010 0000 СЧ Е48Е47
// GENERATED/FROM-LST nombob.lst:1391 N_GEN 1378 КОМАНДА 13 111 7777 И -1(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48Е47=000541 +extra 00000
// COMMENT-SOURCE nombob.be:1350 абсолютный адрес
// COMMENT-SOURCE nombob.be:1351 загрузить биты 47-48
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054155117777
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST nombob.lst:1392 N_GEN 1379 КОМАНДА 07 26 01160 11160 ПО
// ЧИ2
// GENERATED/FROM-LST nombob.lst:1393 N_GEN 1380 КОМАНДА 13 110 7777 СЧ -1(М13)
// COMMENT-SOURCE nombob.be:1352 проверить запись
// COMMENT-SOURCE nombob.be:1353 если 0 → к чи2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660116055107777
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST nombob.lst:1394 N_GEN 1381 КОМАНДА 07 012 1357 11357 НТЖ Р
// GENERATED/FROM-LST nombob.lst:1395 N_GEN 1382 КОМАНДА 07 011 1315 11315 И
// Е30П28
// COMMENT-SOURCE nombob.be:1354 загрузить запись
// COMMENT-SOURCE nombob.be:1355 сравнить с эталоном
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412135734111315
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST nombob.lst:1396 N_GEN 1383 КОМАНДА 07 27 01160 11160 ПЕ
// ЧИ2
// GENERATED/FROM-LST nombob.lst:1397 N_GEN 1384 КОМАНДА 07 010 1310 11310 СЧ
// СОХРА
// COMMENT-SOURCE nombob.be:1356 маска даты
// COMMENT-SOURCE nombob.be:1357 если не совпадает → чи2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670116034101310
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST nombob.lst:1398 N_GEN 1385 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST nombob.lst:1399 N_GEN 1386 КОМАНДА 13 111 7777 И -1(М13)
// COMMENT-SOURCE nombob.be:1358 загрузить маску "сохра"
// COMMENT-SOURCE nombob.be:1359 добавить бит 44
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010755117777
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST nombob.lst:1400 N_GEN 1387 КОМАНДА 13 100 7777 ЗП -1(М13)
// GENERATED/FROM-LST nombob.lst:1401 N_GEN 1388 КОМАНДА 11 000 0000 ЗП
// ТЗНМЛ+31(М11)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
// COMMENT-SOURCE nombob.be:1360 применить к записи
// COMMENT-SOURCE nombob.be:1361 обновить
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5500777744000662
    emit_word(W_0623, f);
    // === SECTION: ЧИ2 ===
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST nombob.lst:1402 N_GEN 1389 КОМАНДА 07 22 01151 11151 ЧИ2
// МОДА ЧИ1
// GENERATED/FROM-LST nombob.lst:1403 N_GEN 1390 КОМАНДА 11 37 00000 ЦИКЛ (М11)
// COMMENT-SOURCE nombob.be:1363 цикл по зонам
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620115147700000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST nombob.lst:1404 N_GEN 1391 КОМАНДА 07 010 1366 11366 СЧ Р7
// GENERATED/FROM-LST nombob.lst:1405 N_GEN 1392 КОМАНДА 15 012 0102 НТЖ
// Е48-1(М15)
// COMMENT-SOURCE nombob.be:1365 загрузить сохранённое Р7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410136664120102
    emit_word(W_0625, f);
    // === SECTION: ЧИ3 ===
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST nombob.lst:1406 N_GEN 1393 КОМАНДА 07 000 1366 11366 ЧИ3
// ЗП Р7
// GENERATED/FROM-LST nombob.lst:1407 N_GEN 1394 КОМАНДА 07 26 01007 11007 ПО Н2
// COMMENT-SOURCE nombob.be:1366 сбросить бит
// COMMENT-SOURCE nombob.be:1367 обновить Р7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400136636601007
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST nombob.lst:1408 N_GEN 1395 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST nombob.lst:1409 N_GEN 1396 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE nombob.be:1368 если 0 → к н2
// COMMENT-SOURCE nombob.be:1369 найти старший бит
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST nombob.lst:1410 N_GEN 1397 КОМАНДА 00 036 0045 СДА 64-27
// GENERATED/FROM-LST nombob.lst:1411 N_GEN 1398 КОМАНДА 07 000 1357 11357 ЗП Р
// COMMENT-SOURCE nombob.be:1370 М15 := номер
// COMMENT-SOURCE nombob.be:1371 сдвинуть для формирования
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004534001357
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST nombob.lst:1412 N_GEN 1399 КОМАНДА 07 010 1340 11340 СЧ
// НОВД
// GENERATED/FROM-LST nombob.lst:1413 N_GEN 1400 КОМАНДА 00 036 0073  СДА   64-5
// COMMENT-SOURCE nombob.be:1372 сохранить в Р
// COMMENT-SOURCE nombob.be:1373 загрузить НОВД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410134000360073
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST nombob.lst:1414 N_GEN 1401 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST nombob.lst:1415 N_GEN 1402 КОМАНДА 03 045 0014 СЛИ М14(М3)
// COMMENT-SOURCE nombob.be:1374 сдвинуть для индексации
// COMMENT-SOURCE nombob.be:1375 М14 := индекс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001414450014
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST nombob.lst:1416 N_GEN 1403 КОМАНДА 11 24 77741 УИА
// -31(М11)
// GENERATED/FROM-LST nombob.lst:1417 N_GEN 1404 КОМАНДА 07 30 01151 11151 ПБ
// ЧИ1
// COMMENT-SOURCE nombob.be:1376 абсолютный адрес
// COMMENT-SOURCE nombob.be:1377 М11 := -31 (цикл по зонам)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4647774137001151
    emit_word(W_0631, f);
    // === SECTION: ЭТОТ ===
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST nombob.lst:1425 N_GEN 1412 КОМАНДА 00 042 0002 ЭТОТ СЧИ М2
// GENERATED/FROM-LST nombob.lst:1426 N_GEN 1413 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 30000
// COMMENT-SOURCE nombob.be:1378 переход к чи1
// COMMENT-SOURCE nombob.be:1380 ЭТОТ – ПОИСК ЗАДАЧИ, КОТОРОЙ ПРИНАДЛЕЖИТ
// COMMENT-SOURCE nombob.be:1381 ДАННАЯ МЛ (ПО СТРОКЕ И СТОЛБЦУ ОБЩТОМ).
// COMMENT-SOURCE nombob.be:1382 ВХОД: М2 – НОМЕР СТРОКИ, М4 – НОМЕР СТОЛБЦА
// COMMENT-SOURCE nombob.be:1383 В ОБЩТОМ. РЕЗУЛЬТАТ: ПЕРЕХОД К ЭТЛЕ, ЕСЛИ
// COMMENT-SOURCE nombob.be:1384 НАЙДЕНА ОБЩАЯ МЛ, ИНАЧЕ К ПО2.
// COMMENT-SOURCE nombob.be:1386 загрузить номер строки
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000200130513
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST nombob.lst:1427 N_GEN 1414 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST nombob.lst:1428 N_GEN 1415 КОМАНДА 07 000 1357 11357 ЗП Р
// COMMENT-SOURCE nombob.be:1387 добавить 3 (размер элемента)
// COMMENT-SOURCE nombob.be:1388 сдвинуть для индексации
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007634001357
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST nombob.lst:1429 N_GEN 1416 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST nombob.lst:1430 N_GEN 1417 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 30000
// COMMENT-SOURCE nombob.be:1389 сохранить в Р
// COMMENT-SOURCE nombob.be:1390 загрузить номер столбца
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000400130513
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST nombob.lst:1431 N_GEN 1418 КОМАНДА 07 015 1357 11357 ИЛИ Р
// GENERATED/FROM-LST nombob.lst:1432 N_GEN 1419 КОМАНДА 07 000 1357 11357 ЗП Р
// НОМ СТР,СТОЛБЦА ОБЩТОМ , СОХРАНИТЬ ПОЛНЫЙ ИНДЕКС
// COMMENT-SOURCE nombob.be:1391 добавить 3
// COMMENT-SOURCE nombob.be:1392 объединить со строкой
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415135734001357
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST nombob.lst:1433 N_GEN 1420 КОМАНДА 13 24 77761 УИА
// -15(М13)
// COMMENT-SOURCE nombob.be:1393 сохранить полный индекс
// COMMENT-SOURCE nombob.be:1394 М13 := -15 (цикл по 16 БЭСМ)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647776102200000
    emit_word(W_0636, f);
    // === SECTION: ЭТТ ===
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST nombob.lst:1435 N_GEN 1421 КОМАНДА 10 24 00004 ЭТТ УИА
// 4(М10)
// COMMENT-SOURCE nombob.be:1395 М10 := 4 (число попыток?)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000402200000
    emit_word(W_0637, f);
    // === SECTION: ЭТД ===
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST nombob.lst:1437 N_GEN 1422 КОМАНДА 11 22 00000 ЭТД МОДА
// (М11)
// GENERATED/FROM-LST nombob.lst:1438 N_GEN 1423 КОМАНДА 13 010 0000 СЧ
// ШЗНМБ+15(М13)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 +literal 00017 +extra 00000
// COMMENT-SOURCE nombob.be:1396 адрес ИПЗ задачи
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4620000054100070
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST nombob.lst:1440 N_GEN 1425 КОМАНДА 10 036 0110 СДА
// 64+8(М10)
// GENERATED/FROM-LST nombob.lst:1441 N_GEN 1426 КОМАНДА 07 012 1357 11357 НТЖ Р
// COMMENT-SOURCE nombob.be:1397 загрузить шкалу занятости МБ
// COMMENT-SOURCE nombob.be:1398 (смещение 15 от ШЗНМБ)
// COMMENT-SOURCE nombob.be:1399 сдвинуть для выделения байта
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4036011034121357
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST nombob.lst:1442 N_GEN 1427 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST nombob.lst:1443 N_GEN 1428 КОМАНДА 07 26 01204 11204 ПО
// ЭТДИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE nombob.be:1400 сравнить с индексом
// COMMENT-SOURCE nombob.be:1401 маска (5 бит)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043636601204
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST nombob.lst:1446 N_GEN 1429 КОМАНДА 07 22 01203 11203 МОДА
// ЭТД1
// GENERATED/FROM-LST nombob.lst:1447 N_GEN 1430 КОМАНДА 10 34 00000 ПИО (М10)
// COMMENT-SOURCE nombob.be:1402 если совпадает → к ЭТДИ
// COMMENT-SOURCE nombob.be:1403 адрес для следующей итерации
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620120343400000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST nombob.lst:1448 N_GEN 1431 КОМАНДА 10 24 00000 УИА (М10)
// GENERATED/FROM-LST nombob.lst:1449 N_GEN 1432 КОМАНДА 07 30 01176 11176 ПБ
// ЭТД
// COMMENT-SOURCE nombob.be:1404 если М10=0 → к ЭТД1
// COMMENT-SOURCE nombob.be:1405 иначе обнулить М10
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000037001176
    emit_word(W_0642, f);
    // === SECTION: ЭТД1 ===
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST nombob.lst:1450 N_GEN 1433 КОМАНДА 07 22 01175 11175 ЭТД1
// МОДА ЭТТ
// GENERATED/FROM-LST nombob.lst:1451 N_GEN 1434 КОМАНДА 13 37 00000 ЦИКЛ (М13)
// COMMENT-SOURCE nombob.be:1406 продолжить поиск
// COMMENT-SOURCE nombob.be:1407 цикл по БЭСМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620117557700000
    emit_word(W_0643, f);
    // === SECTION: ЭТДИ ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST nombob.lst:1452 N_GEN 1435 КОМАНДА 13 25 00017 ЭТДИ СЛИА
// 15(М13)
// GENERATED/FROM-LST nombob.lst:1453 N_GEN 1436 КОМАНДА 13 045 0013 СЛИ
// М13(М13)
// COMMENT-SOURCE nombob.be:1409 найден совпадающий индекс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650001754450013
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST nombob.lst:1454 N_GEN 1437 КОМАНДА 07 22 00743 10743 МОДА
// ЭТЛЕ
// GENERATED/FROM-LST nombob.lst:1455 N_GEN 1438 КОМАНДА 10 34 00000 ПИО (М10)
// COMMENT-SOURCE nombob.be:1410 умножить на 2
// COMMENT-SOURCE nombob.be:1411 адрес возврата
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620074343400000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST nombob.lst:1456 N_GEN 1439 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST nombob.lst:1457 N_GEN 1440 КОМАНДА 07 30 00743 10743 ПБ
// ЭТЛЕ
// COMMENT-SOURCE nombob.be:1412 если М10=0 → к ЭТЛЕ (общая МЛ)
// COMMENT-SOURCE nombob.be:1413 иначе скорректировать индекс
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000137000743
    emit_word(W_0646, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST nombob.lst:1462 N_GEN 1445 КОМАНДА 00 010 0000 ВЫХ СЧ
// ВРЕЗП
// GENERATED/FROM-LST nombob.lst:1463 N_GEN 1446 КОМАНДА 00 013 0111 СЛЦ Е42
// СВС: Е43
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕЗП=001413 +extra 00000
// COMMENT-SOURCE nombob.be:1414 переход к обработке общей МЛ
// COMMENT-SOURCE nombob.be:1416 ВЫХ – ЗАВЕРШЕНИЕ ОБРАБОТКИ МЛ ПРИ ПЕРЕСТАНОВКЕ.
// COMMENT-SOURCE nombob.be:1417 ЕСЛИ НЕТ НОВЫХ МЛ – ВЫХОД, ИНАЧЕ ПРОДОЛЖЕНИЕ.
// COMMENT-SOURCE nombob.be:1419 загрузить счётчик времени
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010141300130111
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST nombob.lst:1464 N_GEN 1447 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST nombob.lst:1465 N_GEN 1448 КОМАНДА 07 27 01220 11220 ПЕ
// СТАТ
// COMMENT-SOURCE nombob.be:1420 добавить интервал (Е42 или Е43)
// COMMENT-SOURCE nombob.be:1421 блокировка прерываний
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200336701220
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST nombob.lst:1470 N_GEN 1453 КОМАНДА 07 22 0000 МОДА
// НАЧСТ-УН(М7)
// GENERATED/FROM-LST nombob.lst:1471 N_GEN 1454 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST/N2 L: +СТАТ1С/НАЧСТ=011400 -СТАТ1С/УН=010000 +extra 00000
// COMMENT-SOURCE nombob.be:1422 если не истекло → к СТАТ
// COMMENT-SOURCE nombob.be:1423 вход при истечении времени
// COMMENT-SOURCE nombob.be:1424 СЧ ЗАНЯТА
// COMMENT-SOURCE nombob.be:1425 И Е7
// COMMENT-SOURCE nombob.be:1426 ПО В             НЕ НАБРАНА ДИРЕКТИВА ’ВРЕ’
// COMMENT-SOURCE nombob.be:1427 адрес начала статистики
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620140072400000
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST nombob.lst:1473 N_GEN 1456 КОМАНДА 05 24 01353 УИА
// КУСПН-Н(М5)
// GENERATED/FROM-LST nombob.lst:1474 N_GEN 1457 КОМАНДА 07 30 00120 10120 ПБ
// ВЫЗАСЧ ВЫЗОВ И ПЕРЕХОД В СТАТ1
// COMMENT-SOURCE nombob.be:1428 М16 := 0
// COMMENT-SOURCE nombob.be:1429 СЧ ’5000’
// COMMENT-SOURCE nombob.be:1430 КУС для вызова статистики
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640135337000120
    emit_word(W_0650, f);
    // === SECTION: КНЦСТ ===
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST nombob.lst:1475 N_GEN 1458 КОМАНДА 07 22 0000 КНЦСТ МОДА
// СТАСУТ-УНТ(М7) , АДРЕС ЗАВЕРШЕНИЯ СТАТИСТИКИ
// GENERATED/FROM-LST nombob.lst:1476 N_GEN 1459 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST/N2 L: +СТАТ2С/СТАСУТ=011400 -СТАТ2С/УНТ=010000 +extra
// 00000
// COMMENT-SOURCE nombob.be:1432 адрес завершения статистики
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620140072400000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST nombob.lst:1477 N_GEN 1460 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST nombob.lst:1478 N_GEN 1461 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE nombob.be:1433 М16 := 0
// COMMENT-SOURCE nombob.be:1434 загрузить базу модуля (М7)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000700360076
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST nombob.lst:1479 N_GEN 1462 КОМАНДА 07 015 1354 11354 ИЛИ
// КУСП5
// GENERATED/FROM-LST nombob.lst:1480 N_GEN 1463 КОМАНДА 00 015 0000 ИЛИ НОММБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// COMMENT-SOURCE nombob.be:1435 сдвинуть для формирования КУС
// COMMENT-SOURCE nombob.be:1436 добавить КУС для СТАТ2Б
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415135400150603
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST nombob.lst:1481 N_GEN 1464 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/FROM-LST/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE nombob.be:1437 добавить номер МБ
// COMMENT-SOURCE nombob.be:1438 физический обмен (чтение) с МБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0654, f);
    // === SECTION: КНЦСТТ ===
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST nombob.lst:1483 N_GEN 1465 КОМАНДА 00 010 0000 КНЦСТТ СЧ 0
// COMMENT-SOURCE nombob.be:1439 очистить СМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST nombob.lst:1485 N_GEN 1466 КОМАНДА 00 000 0000 СТАТ ЗП
// ВРЕЗП
// GENERATED/FROM-LST nombob.lst:1487 N_GEN 1468 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕЗП=001413 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE nombob.be:1440 сбросить счётчик времени
// COMMENT-SOURCE nombob.be:1441 В
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000141300101345
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST nombob.lst:1488 N_GEN 1469 КОМАНДА 00 007 0000 ВЧАБ БУДСМЕ
// GENERATED/FROM-LST nombob.lst:1489 N_GEN 1470 КОМАНДА 07 007 1300 11300 ВЧАБ
// КОН
// GENERATED/FROM-LST/N2 L: +ДИСП70/БУДСМЕ=002665 +extra 70000
// COMMENT-SOURCE nombob.be:1442 загрузить текущее время
// COMMENT-SOURCE nombob.be:1443 сравнить с будильником СМЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0007266534071300
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST nombob.lst:1490 N_GEN 1471 КОМАНДА 07 27 01226 11226 ПЕ
// ВОЗ1
// GENERATED/FROM-LST nombob.lst:1491 N_GEN 1472 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE nombob.be:1444 и с константой КОН
// COMMENT-SOURCE nombob.be:1445 если не вышло → ВОЗ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670122600102077
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST nombob.lst:1492 N_GEN 1473 КОМАНДА 00 015 0132  ИЛИ   Е25
// GENERATED/FROM-LST nombob.lst:1493 N_GEN 1474 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE nombob.be:1446 иначе установить бит E25
// COMMENT-SOURCE nombob.be:1447 (вызов ПРИКАЗ)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015013200002077
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST nombob.lst:1494 N_GEN 1475 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST nombob.lst:1495 N_GEN 1476 КОМАНДА 00 000 0000 ЗП ТУМБ6
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУМБ6=002061 +extra 00000
// COMMENT-SOURCE nombob.be:1449 загрузить 3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016000002061
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST nombob.lst:1496 N_GEN 1477 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// GENERATED/FROM-LST nombob.lst:1497 N_GEN 1478 КОМАНДА 00 000 0000 ЗП БУДСМЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/БУДСМЕ=002665 +extra 00000
// COMMENT-SOURCE nombob.be:1450 сохранить в ТУМБ6 (номер директивы)
// COMMENT-SOURCE nombob.be:1451 обновить будильник СМЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010134500002665
    emit_word(W_0661, f);
    // === SECTION: ВОЗ1 ===
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST nombob.lst:1498 N_GEN 1479 КОМАНДА 00 010 0000 ВОЗ1 СЧ 0
// GENERATED/FROM-LST nombob.lst:1499 N_GEN 1480 КОМАНДА 07 000 0316 10316 ЗП
// ПРЗП
// COMMENT-SOURCE nombob.be:1453 очистить СМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034000316
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST nombob.lst:1500 N_GEN 1481 КОМАНДА 07 30 00244 10244 ПБ
// ЗВ2
// COMMENT-SOURCE nombob.be:1454 сбросить признак записи на МД
// COMMENT-SOURCE nombob.be:1455 вернуться к проверке зависания
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700024402200000
    emit_word(W_0663, f);
    // === SECTION: ПРМЛ ===
    // --- WORD 0664 @ 011230 ---
// COMMENT-SOURCE nombob.be:1457 начало области текстовых констант
// COMMENT-SOURCE nombob.be:1458 признак общих МЛ?
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0664, f);
    // === SECTION: ПРПР ===
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST nombob.lst:1505 N_GEN 1485 КОМАНДА 0000000034 402000 ПРПР
// КОНД В’0000000034402000’ , КОНСТАНТА ДЛЯ ПРОВЕРКИ
// COMMENT-SOURCE nombob.be:1459 константа для проверки
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000034402000
    emit_word(W_0665, f);
    // === SECTION: ЯЧВОЗ ===
    // --- WORD 0666 @ 011232 ---
// COMMENT-SOURCE nombob.be:1460 ячейка возврата (вероятно)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0666, f);
    // === SECTION: НТЗНМЛ ===
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST nombob.lst:1512 N_GEN 1490 КОМАНДА 0000000000 000000
// НТЗНМЛ КОНД (32)В’0’ НЕ РАЗД С НТЗНМД , МАССИВ ИЗ 32 НУЛЕЙ,
// COMMENT-SOURCE nombob.be:1464 массив из 32 нулей,
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0698, f);
    // === SECTION: НМЛ ===
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST nombob.lst:1515 N_GEN 1493 КОМАНДА 0000000000 000000 НМЛ
// КОНД В’0’ НЕ РАЗД С НМД , ШКАЛА НЕИСПРАВНЫХ МЛ
// COMMENT-SOURCE nombob.be:1465 таблица новых значений ТЗНМЛ
// COMMENT-SOURCE nombob.be:1466 (не разделять с НТЗНМД)
// COMMENT-SOURCE nombob.be:1467 шкала неисправных МЛ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0699, f);
    // === SECTION: НМД ===
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST nombob.lst:1516 N_GEN 1494 КОМАНДА 0000000000 000000 НМД
// КОНД (2)В’0’
// COMMENT-SOURCE nombob.be:1468 шкала неисправных МД (2 слова)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST nombob.lst:1517 N_GEN 1495 КОМАНДА 0000000000 000001 КОНД
// В’1’
// COMMENT-SOURCE nombob.be:1469 константа 1 (разделитель?)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0702, f);
    // === SECTION: КФКУС ===
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST nombob.lst:1518 N_GEN 1496 КОМАНДА 0000000004 400020 КФКУС
// КОНД М20В’1’М17В’1’М4В’1’ , МАСКА ДЛЯ ФОРМИРОВАНИЯ
// COMMENT-SOURCE nombob.be:1470 маска для формирования
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000004400020
    emit_word(W_0703, f);
    // === SECTION: КОН ===
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST nombob.lst:1520 N_GEN 1498 КОМАНДА 0000000000 537440 КОН
// КОНД В’537440’ 1 ЧАС , КОНСТАНТА ИНТЕРВАЛА (1 ЧАС)
// COMMENT-SOURCE nombob.be:1471 КУС (биты 20,17,4)
// COMMENT-SOURCE nombob.be:1472 константа интервала (1 час)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0704, f);
    // === SECTION: ПРЛ ===
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST nombob.lst:1521 N_GEN 1499 КОМАНДА 0000000000 000000 ПРЛ
// КОНД В’0’ НЕ РАЗД С ПР , ПРИЗНАК ЛЕВЫЙ (НЕ РАЗДЕЛЯТЬ С Р)
// COMMENT-SOURCE nombob.be:1473 признак левый (не разделять с ПР)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0705, f);
    // === SECTION: ПР ===
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST nombob.lst:1522 N_GEN 1500 КОМАНДА 0000000000 000000 ПР
// КОНД (2)В’0’
// COMMENT-SOURCE nombob.be:1474 признак (2 слова)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0707, f);
    // === SECTION: ДРЛ ===
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST nombob.lst:1523 N_GEN 1501 КОМАНДА 0000000000 000000 ДРЛ
// КОНД В’0’ НЕ РАЗД С ДР , ДОПОЛНИТЕЛЬНЫЙ ПРИЗНАК ЛЕВЫЙ
// COMMENT-SOURCE nombob.be:1475 дополнительный признак левый
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0708, f);
    // === SECTION: ДР ===
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST nombob.lst:1524 N_GEN 1502 КОМАНДА 0000000000 000000 ДР
// КОНД (2)В’0’ ВЫКЛ МД,ПРИНАДЛ ЗАД , ДОП. ПРИЗНАК (2 СЛОВ )
// COMMENT-SOURCE nombob.be:1476 доп. признак (2 слова)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0710, f);
    // === SECTION: ПРОМ ===
    // --- WORD 0711 @ 011307 ---
// COMMENT-SOURCE nombob.be:1477 промежуточная ячейка
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0711, f);
    // === SECTION: СОХРА ===
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST nombob.lst:1526 N_GEN 1504 КОМАНДА 0000000001 717777 СОХРА
// КОНД В’0000000001717777’ , МАСКА "СОХРА"
// COMMENT-SOURCE nombob.be:1478 маска "сохра"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001717777
    emit_word(W_0712, f);
    // === SECTION: КВТЗЛ ===
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST nombob.lst:1527 N_GEN 1505 КОМАНДА 7760000001 717777 КВТЗЛ
// КОНД В’7760000001717777’ , МАСКА ДЛЯ ТЗНМЛ (КВТЗЛ)
// COMMENT-SOURCE nombob.be:1479 маска для ТЗНМЛ (квтзл)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7760000001717777
    emit_word(W_0713, f);
    // === SECTION: КУСИК ===
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST nombob.lst:1528 N_GEN 1506 КОМАНДА 0000777000 400000 КУСИК
// КОНД В’0000777000400000’ , КУС ДЛЯ ИНИЦИАЛИЗАЦИИ
// COMMENT-SOURCE nombob.be:1480 КУС для инициализации?
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0714, f);
    // === SECTION: КУС ===
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST nombob.lst:1529 N_GEN 1507 КОМАНДА 0000777000 400000 КУС
// КОНД В’0000777000400000’ , КУС ДЛЯ ОБМЕНА
// COMMENT-SOURCE nombob.be:1481 КУС для обмена?
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0715, f);
    // === SECTION: И10 ===
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST nombob.lst:1530 N_GEN 1508 КОМАНДА 0000000000 000000 И10
// КОНД В’0’
// COMMENT-SOURCE nombob.be:1482 константа И10 (инициализация)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0716, f);
    // === SECTION: Е30П28 ===
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST nombob.lst:1531 N_GEN 1509 КОМАНДА 0000007000 000000
// Е30П28 КОНД П’00Ш000’
// COMMENT-SOURCE nombob.be:1483 маска для даты (30-28 разряды)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000007000000000
    emit_word(W_0717, f);
    // === SECTION: ДТ ===
    // --- WORD 0718 @ 011316 ---
// COMMENT-SOURCE nombob.be:1484 дельта для общих лент?
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0718, f);
    // === SECTION: НОММ ===
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST nombob.lst:1533 N_GEN 1511 КОМАНДА 7777777777 777617 НОММ
// КОНД В’7777777777777617’ , МАСКА НОМЕРА МАШИНЫ
// COMMENT-SOURCE nombob.be:1485 маска номера машины
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777777777617
    emit_word(W_0719, f);
    // === SECTION: ПРБ ===
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST nombob.lst:1534 N_GEN 1512 КОМАНДА 0000000000 000000 ПРБ
// КОНД В’0’
// COMMENT-SOURCE nombob.be:1486 признак блокировки?
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0720, f);
    // === SECTION: КВТ ===
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST nombob.lst:1535 N_GEN 1513 КОМАНДА 7767770001 717777 КВТ
// КОНД М30В’777777’В’1717777’М39В’1’ , МАСКА ДЛЯ ТЗНМЛ
// COMMENT-SOURCE nombob.be:1487 маска для ТЗНМЛ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7767770001717777
    emit_word(W_0721, f);
    // === SECTION: ПРИ ===
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST nombob.lst:1536 N_GEN 1514 КОМАНДА 0000000000 000000 ПРИ
// КОНД В’0’
// COMMENT-SOURCE nombob.be:1488 признак (инициализация?)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST nombob.lst:1537 N_GEN 1515 КОМАНДА 0077777737 403617 КОНД
// В’0077777737403617’ , КОНСТАНТА
// COMMENT-SOURCE nombob.be:1489 константа
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0077777737403617
    emit_word(W_0723, f);
    // === SECTION: О31П37 ===
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST nombob.lst:1538 N_GEN 1516 КОМАНДА 7774007777 777777
// О31П37 КОНД В’7774007777777777’ , МАСКА ДЛЯ ОЧИСТКИ
// COMMENT-SOURCE nombob.be:1490 маска для очистки
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7774007777777777
    emit_word(W_0724, f);
    // === SECTION: В1 ===
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST nombob.lst:1539 N_GEN 1517 КОМАНДА 0360000000 000017 В1
// КОНД П’ 0000 ’
// COMMENT-SOURCE nombob.be:1491 шаблон для печати
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_0725, f);
    // === SECTION: Т10 ===
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST nombob.lst:1540 N_GEN 1518 КОМАНДА 0022105212 636467 Т10
// КОНД П’1ВКЛЮЧ’
// COMMENT-SOURCE nombob.be:1492 текст "ВКЛЮЧ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0022105212636467
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// COMMENT-SOURCE nombob.be:1493 резерв (2 слова)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0728, f);
    // === SECTION: И6 ===
    // --- WORD 0729 @ 011331 ---
// COMMENT-SOURCE nombob.be:1494 константа И6?
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0729, f);
    // === SECTION: Т1 ===
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST nombob.lst:1543 N_GEN 1521 КОМАНДА 0360744102 600021 Т1
// КОНД В’0360744102600021’ , ШАБЛОН ДЛЯ ТЕКСТА
// COMMENT-SOURCE nombob.be:1495 шаблон для текста
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360744102600021
    emit_word(W_0730, f);
    // === SECTION: КОНС ===
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST nombob.lst:1544 N_GEN 1522 КОМАНДА 7770177774 777617 КОНС
// КОНД В’7770177774777617’ , МАСКА ДЛЯ СРАВНЕНИЯ
// COMMENT-SOURCE nombob.be:1496 маска для сравнения
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7770177774777617
    emit_word(W_0731, f);
    // === SECTION: ВР3М ===
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST nombob.lst:1545 N_GEN 1523 КОМАНДА 0000000000 021450 ВР3М
// КОНД В’21450’ 3 МИН. , ИНТЕРВАЛ 3 МИНУТЫ (21450 )
// COMMENT-SOURCE nombob.be:1497 интервал 3 минуты (21450₈)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000021450
    emit_word(W_0732, f);
    // === SECTION: СОХР ===
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST nombob.lst:1546 N_GEN 1524 КОМАНДА 4200007001 717777 СОХР
// КОНД В’4200007001717777’ , МАСКА "СОХР"
// COMMENT-SOURCE nombob.be:1498 маска "сохр"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4200007001717777
    emit_word(W_0733, f);
    // === SECTION: КС ===
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST nombob.lst:1547 N_GEN 1525 КОМАНДА 7760007001 717777 КС
// КОНД В’7760007001717777’ , МАСКА "КС"
// COMMENT-SOURCE nombob.be:1499 маска "кс"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7760007001717777
    emit_word(W_0734, f);
    // === SECTION: КРОБШ ===
    // --- WORD 0735 @ 011337 ---
// COMMENT-SOURCE nombob.be:1500 шкала "кробш" (ожидание)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0735, f);
    // === SECTION: НОВД ===
    // --- WORD 0736 @ 011340 ---
// COMMENT-SOURCE nombob.be:1501 массив новых данных (4 слова)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0739, f);
    // === SECTION: ОБЩ ===
    // --- WORD 0740 @ 011344 ---
// COMMENT-SOURCE nombob.be:1502 признак общих лент
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0740, f);
    // === SECTION: КПАРД ===
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST nombob.lst:1551 N_GEN 1529 КОМАНДА 0000060100 400000 КПАРД
// КОНД В’0000060100400000’ , КУС ДЛЯ ПАРКОВКИ
// COMMENT-SOURCE nombob.be:1503 КУС для парковки?
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000060100400000
    emit_word(W_0741, f);
    // === SECTION: КПАР ===
    // --- WORD 0742 @ 011346 ---
// COMMENT-SOURCE nombob.be:1504 ячейка КПАР
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0742, f);
    // === SECTION: ВКПАР ===
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST nombob.lst:1553 N_GEN 1531 КОМАНДА 0000060000 400000 ВКПАР
// КОНД В’0000060000400000’ , ВТОРОЙ ВАРИАНТ КПАР
// COMMENT-SOURCE nombob.be:1505 второй вариант КПАР?
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000060000400000
    emit_word(W_0743, f);
    // === SECTION: О19П15 ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST nombob.lst:1554 N_GEN 1532 КОМАНДА 7777777776 037777
// О19П15 КОНД В’7777777776037777’ , МАСКА ДЛЯ ОЧИСТКИ 19-15 РАЗР
// COMMENT-SOURCE nombob.be:1506 маска для очистки 19-15 разр.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777776037777
    emit_word(W_0744, f);
    // === SECTION: КУСП2 ===
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST nombob.lst:1555 N_GEN 1533 КОМАНДА 0000000000 406105 КУСП2
// КОНД М17В’1’М10В’3’М2В’21’В’1’ СМЕНА2
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000406105
    emit_word(W_0745, f);
    // === SECTION: КУСНЕР ===
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST nombob.lst:1557 N_GEN 1535 КОМАНДА 0000000000 406106
// КУСНЕР КОНД М17В’1’М10В’3’М2В’21’В’2’ СМЕНА3
// COMMENT-SOURCE nombob.be:1508 КУС для вызова СМЕНА2
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000406106
    emit_word(W_0746, f);
    // === SECTION: КУСПН ===
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST nombob.lst:1559 N_GEN 1537 КОМАНДА 0000000000 406107 КУСПН
// КОНД М17В’1’М10В’3’М2В’21’В’3’ СТАТ1Б
// COMMENT-SOURCE nombob.be:1510 КУС для вызова нерезидента
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000406107
    emit_word(W_0747, f);
    // === SECTION: КУСП5 ===
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST nombob.lst:1561 N_GEN 1539 КОМАНДА 0000000000 406016 КУСП5
// КОНД М17В’1’М10В’3’М2В’03’В’2’ СТАТ2Б
// COMMENT-SOURCE nombob.be:1512 КУС для статистики (1 блок)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000406016
    emit_word(W_0748, f);
    // === SECTION: КУССТ ===
    // --- WORD 0749 @ 011355 ---
// COMMENT-SOURCE nombob.be:1514 КУС для статистики (2 блок)
// COMMENT-SOURCE nombob.be:1515 КУС статистики
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0749, f);
    // === SECTION: Б1 ===
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0750, f);
    // === SECTION: Р ===
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0751, f);
    // === SECTION: Р1 ===
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0752, f);
    // === SECTION: Р2 ===
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0753, f);
    // === SECTION: Р3 ===
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0754, f);
    // === SECTION: Р4 ===
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0755, f);
    // === SECTION: Р5 ===
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0756, f);
    // === SECTION: Р6 ===
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0757, f);
    // === SECTION: Р7 ===
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST: no nombob.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0758, f);
    fclose(f);
    return 0;
}
