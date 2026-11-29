// svyaz7_readable.c - editable C source for СВЯЗЬ7 (core2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/svyaz7.lst
// SHA256 LST : da554f77ac522450e9341049a59ec2c27564e4bbdff0110d6bf0e59cb2b73f06
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/svyaz7.be
// SHA256 BE  : a84d4b2b1eaf059b5b63602edc406f3e06f9e81f15eff9655e9a804c93f5a221
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/svyaz7.be.tab
// SHA256 TAB : b3c39549bc2e86d74eb84ac16a9f8457625ac9645419ba216b8c796fbf78e7dc
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/svyaz7.from_nano.bin
// SHA256 REF : 04b7c6e017b9d050326949d2cbd6c0c915916913f72e41e6ce75eddc5cdf96e5
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/svyaz7.etalon.bin
// SHA256 ETALON:
// 04b7c6e017b9d050326949d2cbd6c0c915916913f72e41e6ce75eddc5cdf96e5
// ЗОНА зонгп 430677 (0677, cache G0677-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01437 (799 words, 4794 bytes), base 040000(8), src 'svyaz7'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: svyaz7.lst / svyaz7.be; owner/address from svyaz7.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-core2/svyaz7.readable.c.bin";
static const char *SYM_EZV = "ЕЗВ"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_KNAPR = "КНАПР"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P20 = "П20"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P40 = "П40"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_RYAOMB = "РЯОМБ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_MPRP = "МПРП"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_OCHKSUM = "ОЧКСУМ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_MSHG = "МШГ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_KUS1B = "КУС1Б"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_YALISMB = "ЯЛИСМБ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_LIS1B = "ЛИС1Б"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_P14037 = "П14037"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_OBVNP3 = "ОБВНП3"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_VISP16 = "ВИСП16"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; svyaz7.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; svyaz7.be ВНЕШ
static const char *SYM_SHZPRI7 = "ШЗПРИ7"; // owner ВЗУ; svyaz7.be ВНЕШ
static const char *SYM_SHZAGS7 = "ШЗАГС7"; // owner ВЗУ; svyaz7.be ВНЕШ
static const char *SYM_SHKUT = "ШКУТ"; // owner ВЗУ; svyaz7.be ВНЕШ
static const char *SYM_SHKAEKO = "ШКАЭКО"; // owner ВЗУ; svyaz7.be ВНЕШ
static const char *SYM_OCHSIMV = "ОЧСИМВ"; // owner ТЕРМ; svyaz7.be ВНЕШ
static const char *SYM_KS = "КС"; // owner ТЕРМ; svyaz7.be ВНЕШ
static const char *SYM_KM2V = "КМ2В"; // owner ТЕРМ; svyaz7.be ВНЕШ
static const char *SYM_TABKOD = "ТАБКОД"; // owner ТЕРМ; svyaz7.be ВНЕШ
static const char *SYM_PRTSES1 = "ПРЦЕС1"; // owner ЭКО; svyaz7.be ВНЕШ
static const char *SYM_PRTSS1A = "ПРЦС1А"; // owner ЭКО; svyaz7.be ВНЕШ
static const char *SYM_AVOS1 = "АВОС1"; // owner ЭКВВОД; svyaz7.be ВНЕШ
static const char *SYM_KONETS1 = "КОНЕЦ1"; // owner ЭКВВОД; svyaz7.be ВНЕШ
static const char *SYM_IZSV7 = "ИЗСВ7"; // owner ЭК7; svyaz7.be ВНЕШ
static const char *SYM_BAZSV7 = "БАЗСВ7"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_ZAGRUZ = "ЗАГРУЗ"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_R6PRP = "Р6ПРП"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_RABNST = "РАБНСТ"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_SHKOSHIB = "ШКОШИБ"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_NOVTER = "НОВТЕР"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_REZHIM7 = "РЕЖИМ7"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_SHKRAB7 = "ШКРАБ7"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_OBME7B = "ОБМЕ7Б"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_OBMEN7 = "ОБМЕН7"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_TUSAB = "ТУSАБ"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_RSVYASM = "РСВЯСМ"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_RSVSM1 = "РСВСМ1"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_BAZEKO = "БАЗЭКО"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КИТ; svyaz7.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; svyaz7.be ВНЕШ
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; svyaz7.be ВНЕШ
static const char *SYM_VPPS = "ВППС"; // owner КИТ; svyaz7.be ВНЕШ
static const char *SYM_ZPSES1 = "ЗПСЕС1"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_KPFSH = "КПФШ"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_PILOT = "ПИЛОТ"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_KV2 = "КВ2"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SLON = "СЛОN"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SHKE71 = "ШКЭ71"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SHKVYD = "ШКВЫД"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SHBUDIL = "ШБУДИЛ"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SHKAL = "ШКАЛ"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_BSV7MA = "БСВ7МА"; // owner МОТТ; svyaz7.be ВНЕШ
static const char *SYM_SLRKS0 = "СЛРКС0"; // owner КОНФУС; svyaz7.be ВНЕШ
static const char *TEXT_00 = "_ ⏨^ N W 0^ ⏨";
// N_GEN 0108 svyaz7.lst:49 OBJECT 0011010522700020 [TESTED]
static const char *TEXT_01 = "_ .^ 8 4 >^ 5";
// N_GEN 0110 svyaz7.lst:51 OBJECT 0010701001117005 [TESTED]
static const char *TEXT_02 = "4 О^ 5 _ >^ =";
// N_GEN 0112 svyaz7.lst:53 OBJECT 0112700500117025 [TESTED]
static const char *TEXT_03 = "+ 4 3 W _ ⏨";
// N_GEN 0115 svyaz7.lst:57 OBJECT 0240200322600020 [PROVED]
static const char *TEXT_04 = "U _ - ␤^ 0^ _";
// N_GEN 0119 svyaz7.lst:61 OBJECT 2220001377100000 [PROVED]
static const char *TEXT_05 = "Z _ 5 9 _ _";
// N_GEN 0125 svyaz7.lst:67 OBJECT 2300000502200000 [PROVED]
static const char *TEXT_06 = "4 . ↑ ␤^ _ _";
// N_GEN 0135 svyaz7.lst:78 OBJECT 0100702177000000 [TESTED]
static const char *TEXT_07 = "+ 4 3 4 3^ 0^";
// N_GEN 0138 svyaz7.lst:83 OBJECT 0240200301101600 [TESTED]
static const char *TEXT_08 = "4 3 0^ + _ 3";
// N_GEN 0146 svyaz7.lst:91 OBJECT 0100160002400003 [TESTED]
static const char *TEXT_09 = "U _ = ␤^ _ _";
// N_GEN 0151 svyaz7.lst:96 OBJECT 2220002577000000 [PROVED]
static const char *TEXT_10 = "9 _ _ Z _ D";
// N_GEN 0154 svyaz7.lst:99 OBJECT 0220000023000077 [PROVED]
static const char *TEXT_11 = "9 _ _ Z _ >";
// N_GEN 0157 svyaz7.lst:102 OBJECT 0220000023000036 [PROVED]
static const char *TEXT_12 = "+ 4 3 Z 1 :";
// N_GEN 0160 svyaz7.lst:105 OBJECT 0240200323000437 [PROVED]
static const char *TEXT_13 = "U 2 ! ∨ 0^ _";
// N_GEN 0166 svyaz7.lst:111 OBJECT 2220113324100000 [PROVED]
static const char *TEXT_14 = "2 _ . 4 3^ Ь^";
// N_GEN 0168 svyaz7.lst:113 OBJECT 0040001601101673 [TESTED]
static const char *TEXT_15 = "Z _ В 9 _ _";
// N_GEN 0174 svyaz7.lst:119 OBJECT 2300004202200000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: svyaz7.lst КОМАНДА/N ГЕН; svyaz7.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 799 // ДЛИНА ПРОГ=01437
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000105_EZV = 69; // 0000105(8) ЕЗВ owner МОТТ; svyaz7.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000373_P6 = 251;
// 0000373(8) П6 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000524_KNAPR = 340;
// 0000524(8) КНАПР owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000525_P20 = 341;
// 0000525(8) П20 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000527_P40 = 343;
// 0000527(8) П40 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_000615_RYAOMB = 397;
// 0000615(8) РЯОМБ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_001164_MPRP = 628;
// 0001164(8) МПРП owner ДИСП70; svyaz7.be ВНЕШ
static const int A_001217_OCHKSUM = 655;
// 0001217(8) ОЧКСУМ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_001454_MSHG = 812;
// 0001454(8) МШГ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_002103_KUS1B = 1091;
// 0002103(8) КУС1Б owner ДИСП70; svyaz7.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; svyaz7.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; svyaz7.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; svyaz7.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_003203_YALISMB = 1667;
// 0003203(8) ЯЛИСМБ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_003224_LIS1B = 1684;
// 0003224(8) ЛИС1Б owner ДИСП70; svyaz7.be ВНЕШ
static const int A_003227_P14037 = 1687;
// 0003227(8) П14037 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; svyaz7.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_004034_OBVNP3 = 2076;
// 0004034(8) ОБВНП3 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; svyaz7.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; svyaz7.be ВНЕШ
static const int A_004503_VISP16 = 2371;
// 0004503(8) ВИСП16 owner ДИСП70; svyaz7.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; svyaz7.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; svyaz7.be ВНЕШ
static const int A_007010_SHZPRI7 = 3592;
// 0007010(8) ШЗПРИ7 owner ВЗУ; svyaz7.be ВНЕШ
static const int A_007021_SHZAGS7 = 3601;
// 0007021(8) ШЗАГС7 owner ВЗУ; svyaz7.be ВНЕШ
static const int A_007025_SHKUT = 3605;
// 0007025(8) ШКУТ owner ВЗУ; svyaz7.be ВНЕШ
static const int A_007044_SHKAEKO = 3620;
// 0007044(8) ШКАЭКО owner ВЗУ; svyaz7.be ВНЕШ
static const int A_007326_OCHSIMV = 3798;
// 0007326(8) ОЧСИМВ owner ТЕРМ; svyaz7.be ВНЕШ
static const int A_007373_KS = 3835; // 0007373(8) КС owner ТЕРМ; svyaz7.be ВНЕШ
static const int A_007561_KM2V = 3953;
// 0007561(8) КМ2В owner ТЕРМ; svyaz7.be ВНЕШ
static const int A_007565_TABKOD = 3957;
// 0007565(8) ТАБКОД owner ТЕРМ; svyaz7.be ВНЕШ
static const int A_010021_PRTSES1 = 4113;
// 0010021(8) ПРЦЕС1 owner ЭКО; svyaz7.be ВНЕШ
static const int A_010023_PRTSS1A = 4115;
// 0010023(8) ПРЦС1А owner ЭКО; svyaz7.be ВНЕШ
static const int A_010102_AVOS1 = 4162;
// 0010102(8) АВОС1 owner ЭКВВОД; svyaz7.be ВНЕШ
static const int A_010350_KONETS1 = 4328;
// 0010350(8) КОНЕЦ1 owner ЭКВВОД; svyaz7.be ВНЕШ
static const int A_011406_IZSV7 = 4870;
// 0011406(8) ИЗСВ7 owner ЭК7; svyaz7.be ВНЕШ
static const int A_071422_BAZSV7 = 29458;
// 0071422(8) БАЗСВ7 owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071462_ZAGRUZ = 29490;
// 0071462(8) ЗАГРУЗ owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071544_R6PRP = 29540;
// 0071544(8) Р6ПРП owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071554_RABNST = 29548;
// 0071554(8) РАБНСТ owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071556_SHKOSHIB = 29550;
// 0071556(8) ШКОШИБ owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071560_NOVTER = 29552;
// 0071560(8) НОВТЕР owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071570_REZHIM7 = 29560;
// 0071570(8) РЕЖИМ7 owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071600_SHKRAB7 = 29568;
// 0071600(8) ШКРАБ7 owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071601_OBME7B = 29569;
// 0071601(8) ОБМЕ7Б owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071602_OBMEN7 = 29570;
// 0071602(8) ОБМЕН7 owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071603_TUSAB = 29571;
// 0071603(8) ТУSАБ owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071666_RSVYASM = 29622;
// 0071666(8) РСВЯСМ owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071673_RSVSM1 = 29627;
// 0071673(8) РСВСМ1 owner КОНФУС; svyaz7.be ВНЕШ
static const int A_071674_BAZEKO = 29628;
// 0071674(8) БАЗЭКО owner КОНФУС; svyaz7.be ВНЕШ
static const int A_072106_E32P25 = 29766;
// 0072106(8) Е32П25 owner КИТ; svyaz7.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; svyaz7.be ВНЕШ
static const int A_072366_TBL = 29942;
// 0072366(8) ТБЛ owner КИТ; svyaz7.be ВНЕШ
static const int A_072721_VPPS = 30161;
// 0072721(8) ВППС owner КИТ; svyaz7.be ВНЕШ
static const int A_076315_ZPSES1 = 31949;
// 0076315(8) ЗПСЕС1 owner МОТТ; svyaz7.be ВНЕШ
static const int A_076416_KPFSH = 32014;
// 0076416(8) КПФШ owner МОТТ; svyaz7.be ВНЕШ
static const int A_076530_PILOT = 32088;
// 0076530(8) ПИЛОТ owner МОТТ; svyaz7.be ВНЕШ
static const int A_076564_KV2 = 32116;
// 0076564(8) КВ2 owner МОТТ; svyaz7.be ВНЕШ
static const int A_076775_SLON = 32253;
// 0076775(8) СЛОN owner МОТТ; svyaz7.be ВНЕШ
static const int A_077005_SHKE71 = 32261;
// 0077005(8) ШКЭ71 owner МОТТ; svyaz7.be ВНЕШ
static const int A_077010_SHKVYD = 32264;
// 0077010(8) ШКВЫД owner МОТТ; svyaz7.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; svyaz7.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; svyaz7.be ВНЕШ
static const int A_077021_SHBUDIL = 32273;
// 0077021(8) ШБУДИЛ owner МОТТ; svyaz7.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; svyaz7.be ВНЕШ
static const int A_077206_SHKAL = 32390;
// 0077206(8) ШКАЛ owner МОТТ; svyaz7.be ВНЕШ
static const int A_077625_BSV7MA = 32661;
// 0077625(8) БСВ7МА owner МОТТ; svyaz7.be ВНЕШ
static const int A_077777_SLRKS0 = 32767;
// 0077777(8) СЛРКС0 owner КОНФУС; svyaz7.be ВНЕШ
static const long long W_0000 = 11012346777103;
// N_GEN 0106 svyaz7.lst:47 OBJECT 0240200301107017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0001 = 619637866512;
// N_GEN 0108 svyaz7.lst:49 OBJECT 0011010522700020 [TESTED] N2 L:
// +МОТТ/ЕЗВ=000105 +extra 10000
static const long long W_0002 = 610019876357;
// N_GEN 0110 svyaz7.lst:51 OBJECT 0010701001117005 [TESTED] N2 L:
// +ВЗУ/ШЗПРИ7=007010 +extra 00000
static const long long W_0003 = 5145454747157;
// N_GEN 0112 svyaz7.lst:53 OBJECT 0112700500117025 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 20000
static const long long W_0004 = 70379364745216;
// N_GEN 0114 svyaz7.lst:55 OBJECT 2000117102200000 [PROVED]
static const long long W_0005 = 11012351393808;
// N_GEN 0115 svyaz7.lst:57 OBJECT 0240200322600020 [PROVED]
static const long long W_0006 = 1307649900558;
// N_GEN 0117 svyaz7.lst:59 OBJECT 0023016600400016 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0007 = 80264549924864;
// N_GEN 0119 svyaz7.lst:61 OBJECT 2220001377100000 [PROVED]
static const long long W_0008 = 70929134690371;
// N_GEN 0121 svyaz7.lst:63 OBJECT 2010117170120103 [PROVED]
static const long long W_0009 = 70379364810755;
// N_GEN 0123 svyaz7.lst:65 OBJECT 2000117102400003 [PROVED]
static const long long W_0010 = 83562968186880;
// N_GEN 0125 svyaz7.lst:67 OBJECT 2300000502200000 [PROVED]
static const long long W_0011 = 551012324817;
// N_GEN 0127 svyaz7.lst:70 OBJECT 0010011271152721 [TESTED] N2 R:
// +КИТ/ВППС=072721 +extra 50000
static const long long W_0012 = 250713632440389;
// N_GEN 0129 svyaz7.lst:72 OBJECT 7100272100100105 [TESTED] N2 L:
// +КИТ/ВППС=072721 +extra 00000
static const long long W_0013 = 5351781174799;
// N_GEN 0131 svyaz7.lst:74 OBJECT 0115701701007017 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 50000
static const long long W_0014 = 246841484828177;
// N_GEN 0133 svyaz7.lst:76 OBJECT 7010010301157021 [TESTED] N2 R:
// +МОТТ/ШБУДИЛ=077021 +extra 50000
static const long long W_0015 = 4458477780992;
// N_GEN 0135 svyaz7.lst:78 OBJECT 0100702177000000 [TESTED] N2 L:
// +МОТТ/ШБУДИЛ=077021 +extra 00000
static const long long W_0016 = 11012346774400;
// N_GEN 0138 svyaz7.lst:83 OBJECT 0240200301101600 [TESTED] N2 R:
// +КОНФУС/ШКРАБ7=071600 +extra 00000
static const long long W_0017 = 82464177467510;
// N_GEN 0140 svyaz7.lst:85 OBJECT 2260006000230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0018 = 2199279108714;
// N_GEN 0142 svyaz7.lst:87 OBJECT 0040001720001152 [PROVED]
static const long long W_0019 = 264433670857600;
// N_GEN 0144 svyaz7.lst:89 OBJECT 7410010301121600 [TESTED] N2 R:
// +КОНФУС/ШКРАБ7=071600 +extra 20000
static const long long W_0020 = 4413079552003;
// N_GEN 0146 svyaz7.lst:91 OBJECT 0100160002400003 [TESTED] N2 L:
// +КОНФУС/ШКРАБ7=071600 +extra 00000
static const long long W_0021 = 80264717664256;
// N_GEN 0151 svyaz7.lst:96 OBJECT 2220002577000000 [PROVED]
static const long long W_0022 = 9895609630783;
// N_GEN 0154 svyaz7.lst:99 OBJECT 0220000023000077 [PROVED]
static const long long W_0023 = 9895609630750;
// N_GEN 0157 svyaz7.lst:102 OBJECT 0220000023000036 [PROVED]
static const long long W_0024 = 11012351459615;
// N_GEN 0160 svyaz7.lst:105 OBJECT 0240200323000437 [PROVED]
static const long long W_0025 = 80274470764544;
// N_GEN 0166 svyaz7.lst:111 OBJECT 2220113324100000 [PROVED]
static const long long W_0026 = 2199258432443;
// N_GEN 0168 svyaz7.lst:113 OBJECT 0040001601101673 [TESTED] N2 R:
// +КОНФУС/РСВСМ1=071673 +extra 00000
static const long long W_0027 = 247185082155963;
// N_GEN 0170 svyaz7.lst:115 OBJECT 7015010301001673 [TESTED] N2 R:
// +КОНФУС/РСВСМ1=071673 +extra 00000
static const long long W_0028 = 569282659254;
// N_GEN 0172 svyaz7.lst:117 OBJECT 0010221371001666 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0029 = 83563454726144;
// N_GEN 0174 svyaz7.lst:119 OBJECT 2300004202200000 [PROVED]
static const long long W_0030 = 11012346774402;
// N_GEN 0176 svyaz7.lst:122 OBJECT 0240200301101602 [TESTED] N2 R:
// +КОНФУС/ОБМЕН7=071602 +extra 00000
static const long long W_0031 = 82463372161142;
// N_GEN 0178 svyaz7.lst:124 OBJECT 2260000000230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0032 = 2199107437442;
// N_GEN 0180 svyaz7.lst:126 OBJECT 0040000501101602 [TESTED] N2 R:
// +КОНФУС/ОБМЕН7=071602 +extra 00000
static const long long W_0033 = 88649249325954;
// N_GEN 0182 svyaz7.lst:128 OBJECT 2412010301001602 [TESTED] N2 R:
// +КОНФУС/ОБМЕН7=071602 +extra 00000
static const long long W_0034 = 2336550330960;
// N_GEN 0185 svyaz7.lst:131 OBJECT 0042000520121120 [PROVED]
static const long long W_0035 = 83013748793344;
// N_GEN 0187 svyaz7.lst:133 OBJECT 2270004500420000 [PROVED]
static const long long W_0036 = 4412777169775;
// N_GEN 0189 svyaz7.lst:135 OBJECT 0100155601001557 [TESTED] N2 L:
// +КОНФУС/ШКОШИБ=071556 +extra 00000
static const long long W_0037 = 11012352017272;
// N_GEN 0191 svyaz7.lst:137 OBJECT 0240200325101570 [TESTED] N2 R:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0038 = 82464261353472;
// N_GEN 0193 svyaz7.lst:139 OBJECT 2260006500230000 [PROVED]
static const long long W_0039 = 2199059530898;
// N_GEN 0195 svyaz7.lst:141 OBJECT 0040000212302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0040 = 239693548519429;
// N_GEN 0197 svyaz7.lst:143 OBJECT 6640000064100005 [PROVED]
static const long long W_0041 = 894896742492;
// N_GEN 0199 svyaz7.lst:147 OBJECT 0015013400120134 [PROVED]
static const long long W_0042 = 228698518847517;
// N_GEN 0201 svyaz7.lst:149 OBJECT 6400000576400035 [PROVED]
static const long long W_0043 = 9895620151164;
// N_GEN 0203 svyaz7.lst:152 OBJECT 0220000073103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0044 = 92923632853058;
// N_GEN 0204 svyaz7.lst:153 OBJECT 2510157010120102 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0045 = 92373874937362;
// N_GEN 0206 svyaz7.lst:155 OBJECT 2500157000107022 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0046 = 35872674156050;
// N_GEN 0208 svyaz7.lst:157 OBJECT 1012010200007022 [TESTED] N2 R:
// +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
static const long long W_0047 = 10995171590181;
// N_GEN 0210 svyaz7.lst:159 OBJECT 0240000323000045 [PROVED]
static const long long W_0048 = 11012346511654;
// N_GEN 0228 svyaz7.lst:177 OBJECT 0240200300100446 [TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0049 = 894879924518;
// N_GEN 0230 svyaz7.lst:179 OBJECT 0015013300000446 [TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0050 = 551282581009;
// N_GEN 0232 svyaz7.lst:181 OBJECT 0010013300117021 [TESTED] N2 R:
// +ВЗУ/ШЗАГС7=007021 +extra 10000
static const long long W_0051 = 747609525777;
// N_GEN 0236 svyaz7.lst:185 OBJECT 0012702100007021 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +extra 20000
static const long long W_0052 = 13233918902272;
// N_GEN 0238 svyaz7.lst:187 OBJECT 0300450302200000 [TESTED] N2 L:
// +ДИСП70/ВИСП16=004503 +extra 00000
static const long long W_0053 = 11012352017264;
// N_GEN 0242 svyaz7.lst:192 OBJECT 0240200325101560 [TESTED] N2 R:
// +КОНФУС/НОВТЕР=071560 +extra 00000
static const long long W_0054 = 82463875477622;
// N_GEN 0245 svyaz7.lst:195 OBJECT 2260003600230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0055 = 2199262920715;
// N_GEN 0249 svyaz7.lst:199 OBJECT 0040001622200013 [PROVED]
static const long long W_0056 = 9895621197824;
// N_GEN 0251 svyaz7.lst:202 OBJECT 0220000077100000 [PROVED]
static const long long W_0057 = 5007896268867;
// N_GEN 0252 svyaz7.lst:203 OBJECT 0110677570150103 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0058 = 4458125757960;
// N_GEN 0255 svyaz7.lst:206 OBJECT 0100677500107010 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0059 = 247185096613955;
// N_GEN 0258 svyaz7.lst:211 OBJECT 7015010370120103 [PROVED]
static const long long W_0060 = 60269298544;
// N_GEN 0260 svyaz7.lst:213 OBJECT 0000701025101560 [TESTED] N2 L:
// +ВЗУ/ШЗПРИ7=007010 +extra 00000
static const long long W_0061 = 246978928968560;
// N_GEN 0262 svyaz7.lst:215 OBJECT 7012010325001560 [TESTED] N2 R:
// +КОНФУС/НОВТЕР=071560 +extra 00000
static const long long W_0062 = 10995171590197;
// N_GEN 0264 svyaz7.lst:217 OBJECT 0240000323000065 [PROVED]
static const long long W_0063 = 11012346774401;
// N_GEN 0273 svyaz7.lst:226 OBJECT 0240200301101601 [TESTED] N2 R:
// +КОНФУС/ОБМЕ7Б=071601 +extra 00000
static const long long W_0064 = 82463372161142;
// N_GEN 0276 svyaz7.lst:229 OBJECT 2260000000230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0065 = 2199107437441;
// N_GEN 0278 svyaz7.lst:231 OBJECT 0040000501101601 [TESTED] N2 R:
// +КОНФУС/ОБМЕ7Б=071601 +extra 00000
static const long long W_0066 = 88649249325953;
// N_GEN 0280 svyaz7.lst:233 OBJECT 2412010301001601 [TESTED] N2 R:
// +КОНФУС/ОБМЕ7Б=071601 +extra 00000
static const long long W_0067 = 239693967949890;
// N_GEN 0282 svyaz7.lst:235 OBJECT 6640003164100102 [PROVED]
static const long long W_0068 = 953767955985;
// N_GEN 0285 svyaz7.lst:238 OBJECT 0015702100007021 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +extra 50000
static const long long W_0069 = 233661307851352;
// N_GEN 0287 svyaz7.lst:240 OBJECT 6510160320111130 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0070 = 233111552590427;
// N_GEN 0289 svyaz7.lst:242 OBJECT 6500160322201133 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0071 = 88510686158904;
// N_GEN 0291 svyaz7.lst:244 OBJECT 2410000000360070 [PROVED]
static const long long W_0072 = 234004914897795;
// N_GEN 0293 svyaz7.lst:246 OBJECT 6515160365001603 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 50000
static const long long W_0073 = 2062792299123;
// N_GEN 0295 svyaz7.lst:248 OBJECT 0036011000111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0074 = 6184753045509;
// N_GEN 0298 svyaz7.lst:251 OBJECT 0132000000420005 [PROVED]
static const long long W_0075 = 689095508045;
// N_GEN 0305 svyaz7.lst:258 OBJECT 0012016122600115 [PROVED]
static const long long W_0076 = 692752973904;
// N_GEN 0307 svyaz7.lst:260 OBJECT 0012051322700120 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0077 = 1786744144465;
// N_GEN 0310 svyaz7.lst:263 OBJECT 0032000220001121 [PROVED]
static const long long W_0078 = 80825379037184;
// N_GEN 0313 svyaz7.lst:266 OBJECT 2230124000320000 [PROVED]
static const long long W_0079 = 2063064891986;
// N_GEN 0317 svyaz7.lst:270 OBJECT 0036013020001122 [PROVED]
static const long long W_0080 = 2336550330960;
// N_GEN 0322 svyaz7.lst:277 OBJECT 0042000520121120 [PROVED]
static const long long W_0081 = 82465642397710;
// N_GEN 0324 svyaz7.lst:279 OBJECT 2260020724440016 [PROVED]
static const long long W_0082 = 258385186979940;
// N_GEN 0326 svyaz7.lst:281 OBJECT 7257777522200144 [PROVED]
static const long long W_0083 = 262233528763256;
// N_GEN 0329 svyaz7.lst:284 OBJECT 7350000025101570 [TESTED] N2 R:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0084 = 82464433832575;
// N_GEN 0331 svyaz7.lst:286 OBJECT 2260007722201177 [PROVED]
static const long long W_0085 = 88510686167054;
// N_GEN 0333 svyaz7.lst:288 OBJECT 2410000000400016 [PROVED]
static const long long W_0086 = 248077331989116;
// N_GEN 0335 svyaz7.lst:290 OBJECT 7032000120001174 [PROVED]
static const long long W_0087 = 248077348807292;
// N_GEN 0338 svyaz7.lst:293 OBJECT 7032000220121174 [PROVED]
static const long long W_0088 = 82464443834368;
// N_GEN 0341 svyaz7.lst:296 OBJECT 2260007770320000 [PROVED]
static const long long W_0089 = 2063060828162;
// N_GEN 0343 svyaz7.lst:298 OBJECT 0036013000400002 [PROVED]
static const long long W_0090 = 349356916799;
// N_GEN 0345 svyaz7.lst:300 OBJECT 0005052722700077 [TESTED] N2 L:
// +ДИСП70/П40=000527 +extra 50000
static const long long W_0091 = 349323329599;
// N_GEN 0347 svyaz7.lst:302 OBJECT 0005052522600077 [TESTED] N2 L:
// +ДИСП70/П20=000525 +extra 50000
static const long long W_0092 = 92923632848962;
// N_GEN 0349 svyaz7.lst:304 OBJECT 2510157010110102 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0093 = 82464429084196;
// N_GEN 0351 svyaz7.lst:306 OBJECT 2260007700107044 [TESTED] N2 R:
// +ВЗУ/ШКАЭКО=007044 +extra 00000
static const long long W_0094 = 35803955327932;
// N_GEN 0353 svyaz7.lst:308 OBJECT 1011010202371674 [TESTED] N2 R:
// +КОНФУС/БАЗЭКО=071674 +extra 00000
static const long long W_0095 = 12644673159804;
// N_GEN 0355 svyaz7.lst:310 OBJECT 0270002120101174 [TESTED] N2 L:
// +ЭКО/ПРЦЕС1=010021 -ЭКО/ЭКО=010000 +extra 00000
static const long long W_0096 = 2063075745794;
// N_GEN 0357 svyaz7.lst:312 OBJECT 0036013071320002 [PROVED]
static const long long W_0097 = 80265421127680;
// N_GEN 0359 svyaz7.lst:314 OBJECT 2220007772400000 [PROVED]
static const long long W_0098 = 2336495816793;
// N_GEN 0361 svyaz7.lst:316 OBJECT 0042000200150131 [PROVED]
static const long long W_0099 = 13236234158080;
// N_GEN 0363 svyaz7.lst:318 OBJECT 0300471502200000 [TESTED] N2 L:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0100 = 70929209135171;
// N_GEN 0366 svyaz7.lst:322 OBJECT 2010117624110103 [PROVED]
static const long long W_0101 = 82465525399552;
// N_GEN 0368 svyaz7.lst:324 OBJECT 2260020026200000 [PROVED]
static const long long W_0102 = 80824825389057;
// N_GEN 0370 svyaz7.lst:326 OBJECT 2230117700320001 [PROVED]
static const long long W_0103 = 2063064892028;
// N_GEN 0373 svyaz7.lst:329 OBJECT 0036013020001174 [PROVED]
static const long long W_0104 = 80275880054784;
// N_GEN 0375 svyaz7.lst:331 OBJECT 2220125724110000 [PROVED]
static const long long W_0105 = 71066614202496;
// N_GEN 0377 svyaz7.lst:333 OBJECT 2012117422700200 [PROVED]
static const long long W_0106 = 83564914343936;
// N_GEN 0380 svyaz7.lst:336 OBJECT 2300017102200000 [PROVED]
static const long long W_0107 = 10995170837116;
// N_GEN 0381 svyaz7.lst:338 OBJECT 0240000320101174 [PROVED]
static const long long W_0108 = 2199263969280;
// N_GEN 0383 svyaz7.lst:342 OBJECT 0040001626200000 [PROVED]
static const long long W_0109 = 80824840069122;
// N_GEN 0385 svyaz7.lst:344 OBJECT 2230117770320002 [PROVED]
static const long long W_0110 = 2063060828162;
// N_GEN 0387 svyaz7.lst:346 OBJECT 0036013000400002 [PROVED]
static const long long W_0111 = 257835493629966;
// N_GEN 0389 svyaz7.lst:348 OBJECT 7250000100420016 [PROVED]
static const long long W_0112 = 80275880054784;
// N_GEN 0391 svyaz7.lst:350 OBJECT 2220125724110000 [PROVED]
static const long long W_0113 = 70379417305040;
// N_GEN 0393 svyaz7.lst:352 OBJECT 2000117412577720 [PROVED]
static const long long W_0114 = 80266935533568;
// N_GEN 0395 svyaz7.lst:354 OBJECT 2220023213400000 [PROVED]
static const long long W_0115 = 46730049626114;
// N_GEN 0397 svyaz7.lst:356 OBJECT 1250006000420002 [PROVED]
static const long long W_0116 = 418109948025;
// N_GEN 0399 svyaz7.lst:358 OBJECT 0006053122700171 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0117 = 92923636274032;
// N_GEN 0401 svyaz7.lst:360 OBJECT 2510157025151560 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0118 = 35803959591033;
// N_GEN 0403 svyaz7.lst:362 OBJECT 1011010222600171 [PROVED]
static const long long W_0119 = 92923498631234;
// N_GEN 0405 svyaz7.lst:364 OBJECT 2510156010110102 [TESTED] N2 L:
// +КОНФУС/НОВТЕР=071560 +extra 00000
static const long long W_0120 = 83016903360512;
// N_GEN 0407 svyaz7.lst:366 OBJECT 2270034102200000 [PROVED]
static const long long W_0121 = 10995172442112;
// N_GEN 0409 svyaz7.lst:369 OBJECT 0240000326200000 [PROVED]
static const long long W_0122 = 80824825389056;
// N_GEN 0411 svyaz7.lst:371 OBJECT 2230117700320000 [PROVED]
static const long long W_0123 = 2063065481903;
// N_GEN 0414 svyaz7.lst:374 OBJECT 0036013022201257 [PROVED]
static const long long W_0124 = 88579409748604;
// N_GEN 0416 svyaz7.lst:376 OBJECT 2411000020121174 [PROVED]
static const long long W_0125 = 83014923715587;
// N_GEN 0418 svyaz7.lst:378 OBJECT 2270015302402003 [PROVED]
static const long long W_0126 = 70929176133632;
// N_GEN 0421 svyaz7.lst:381 OBJECT 2010117426200000 [PROVED]
static const long long W_0127 = 80824825651201;
// N_GEN 0423 svyaz7.lst:383 OBJECT 2230117701320001 [PROVED]
static const long long W_0128 = 92923634909773;
// N_GEN 0426 svyaz7.lst:386 OBJECT 2510157020001115 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0129 = 82464429125632;
// N_GEN 0428 svyaz7.lst:388 OBJECT 2260007700230000 [PROVED]
static const long long W_0130 = 2199056863321;
// N_GEN 0430 svyaz7.lst:390 OBJECT 0040000200150131 [PROVED]
static const long long W_0131 = 9895620151757;
// N_GEN 0432 svyaz7.lst:393 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0132 = 10995170837069;
// N_GEN 0433 svyaz7.lst:394 OBJECT 0240000320101115 [PROVED]
static const long long W_0133 = 35872678347341;
// N_GEN 0435 svyaz7.lst:396 OBJECT 1012010220001115 [PROVED]
static const long long W_0134 = 83565048561664;
// N_GEN 0437 svyaz7.lst:398 OBJECT 2300020102200000 [PROVED]
static const long long W_0135 = 70928449003608;
// N_GEN 0441 svyaz7.lst:403 OBJECT 2010112100360130 [PROVED]
static const long long W_0136 = 620527026239;
// N_GEN 0444 svyaz7.lst:408 OBJECT 0011017222600077 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0137 = 692987822230;
// N_GEN 0446 svyaz7.lst:410 OBJECT 0012053122600226 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0138 = 624028680194;
// N_GEN 0448 svyaz7.lst:412 OBJECT 0011051300400002 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0139 = 692752941119;
// N_GEN 0450 svyaz7.lst:414 OBJECT 0012051322600077 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0140 = 40146892264022;
// N_GEN 0452 svyaz7.lst:416 OBJECT 1110155520111126 [TESTED] N2 L:
// +КОНФУС/РАБНСТ=071554 +literal 00001 +extra 00000
static const long long W_0141 = 82464433295953;
// N_GEN 0454 svyaz7.lst:418 OBJECT 2260007720151121 [PROVED]
static const long long W_0142 = 39597136450134;
// N_GEN 0456 svyaz7.lst:420 OBJECT 1100155520111126 [TESTED] N2 L:
// +КОНФУС/РАБНСТ=071554 +literal 00001 +extra 00000
static const long long W_0143 = 1305670189058;
// N_GEN 0458 svyaz7.lst:422 OBJECT 0023000000400002 [PROVED]
static const long long W_0144 = 35735235239460;
// N_GEN 0460 svyaz7.lst:424 OBJECT 1010010200117044 [TESTED] N2 R:
// +ВЗУ/ШКАЭКО=007044 +extra 10000
static const long long W_0145 = 10942436573203;
// N_GEN 0462 svyaz7.lst:426 OBJECT 0237167402700023 [TESTED] N2 L:
// +КОНФУС/БАЗЭКО=071674 +extra 00000
static const long long W_0146 = 80265421127680;
// N_GEN 0466 svyaz7.lst:430 OBJECT 2220007772400000 [PROVED]
static const long long W_0147 = 4962536952406;
// N_GEN 0468 svyaz7.lst:432 OBJECT 0110155620111126 [TESTED] N2 L:
// +КОНФУС/ШКОШИБ=071556 +extra 00000
static const long long W_0148 = 82464429125632;
// N_GEN 0470 svyaz7.lst:434 OBJECT 2260007700230000 [PROVED]
static const long long W_0149 = 894847158733;
// N_GEN 0472 svyaz7.lst:436 OBJECT 0015013103004715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0150 = 70928449003580;
// N_GEN 0476 svyaz7.lst:440 OBJECT 2010112100360074 [PROVED]
static const long long W_0151 = 1717991866431;
// N_GEN 0478 svyaz7.lst:442 OBJECT 0031000022700077 [PROVED]
static const long long W_0152 = 0;
// N_GEN 0480 svyaz7.lst:444 OBJECT 0000000000000000 [PROVED]
static const long long W_0153 = 83563941265408;
// N_GEN 0482 svyaz7.lst:446 OBJECT 2300007702200000 [PROVED]
static const long long W_0154 = 97856539689615;
// N_GEN 0486 svyaz7.lst:451 OBJECT 2620000022301217 [PROVED]
static const long long W_0155 = 1786706518104;
// N_GEN 0488 svyaz7.lst:453 OBJECT 0032000000360130 [PROVED]
static const long long W_0156 = 624033464441;
// N_GEN 0490 svyaz7.lst:455 OBJECT 0011051322600171 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0157 = 2199279698079;
// N_GEN 0492 svyaz7.lst:457 OBJECT 0040001722200237 [PROVED]
static const long long W_0158 = 277626669826048;
// N_GEN 0494 svyaz7.lst:459 OBJECT 7707777702200000 [PROVED]
static const long long W_0159 = 83565602209792;
// N_GEN 0496 svyaz7.lst:462 OBJECT 2300024202200000 [PROVED]
static const long long W_0160 = 83564914343936;
// N_GEN 0498 svyaz7.lst:465 OBJECT 2300017102200000 [PROVED]
static const long long W_0161 = 83566390738944;
// N_GEN 0500 svyaz7.lst:468 OBJECT 2300032102200000 [PROVED]
static const long long W_0162 = 92923500692045;
// N_GEN 0512 svyaz7.lst:483 OBJECT 2510156020001115 [TESTED] N2 L:
// +КОНФУС/НОВТЕР=071560 +extra 00000
static const long long W_0163 = 70928386687149;
// N_GEN 0514 svyaz7.lst:485 OBJECT 2010111522600255 [PROVED]
static const long long W_0164 = 1307649900558;
// N_GEN 0516 svyaz7.lst:487 OBJECT 0023016600400016 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0165 = 246841488745037;
// N_GEN 0518 svyaz7.lst:489 OBJECT 7010010320121115 [PROVED]
static const long long W_0166 = 70378640933764;
// N_GEN 0520 svyaz7.lst:491 OBJECT 2000111571101604 [TESTED] N2 R:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0167 = 2062557483008;
// N_GEN 0522 svyaz7.lst:493 OBJECT 0036007200310000 [PROVED]
static const long long W_0168 = 70378648567808;
// N_GEN 0524 svyaz7.lst:495 OBJECT 2000111626200000 [PROVED]
static const long long W_0169 = 80825093824513;
// N_GEN 0526 svyaz7.lst:497 OBJECT 2230121700320001 [PROVED]
static const long long W_0170 = 2063060734074;
// N_GEN 0528 svyaz7.lst:499 OBJECT 0036013000110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0171 = 71065842417871;
// N_GEN 0530 svyaz7.lst:501 OBJECT 2012111622600317 [PROVED]
static const long long W_0172 = 83565618987008;
// N_GEN 0532 svyaz7.lst:503 OBJECT 2300024302200000 [PROVED]
static const long long W_0173 = 5007881588850;
// N_GEN 0534 svyaz7.lst:506 OBJECT 0110677500150162 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0174 = 689112285389;
// N_GEN 0536 svyaz7.lst:508 OBJECT 0012016222600315 [PROVED]
static const long long W_0175 = 1307649900558;
// N_GEN 0538 svyaz7.lst:510 OBJECT 0023016600400016 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0176 = 11012361191491;
// N_GEN 0540 svyaz7.lst:512 OBJECT 0240200370100103 [PROVED]
static const long long W_0177 = 93267099386736;
// N_GEN 0542 svyaz7.lst:514 OBJECT 2515156025001560 [TESTED] N2 L:
// +КОНФУС/НОВТЕР=071560 +extra 50000
static const long long W_0178 = 246841484815869;
// N_GEN 0544 svyaz7.lst:516 OBJECT 7010010301126775 [TESTED] N2 R:
// +МОТТ/СЛОN=076775 +extra 20000
static const long long W_0179 = 4458140434499;
// N_GEN 0546 svyaz7.lst:518 OBJECT 0100677570100103 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0180 = 953616961032;
// N_GEN 0548 svyaz7.lst:520 OBJECT 0015701000007010 [TESTED] N2 L:
// +ВЗУ/ШЗПРИ7=007010 +extra 50000
static const long long W_0181 = 246841484828183;
// N_GEN 0550 svyaz7.lst:522 OBJECT 7010010301157027 [TESTED] N2 R:
// +МОТТ/ШКУСТР=077027 +extra 50000
static const long long W_0182 = 4458562227846;
// N_GEN 0552 svyaz7.lst:524 OBJECT 0100702701107206 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0183 = 247185082158726;
// N_GEN 0554 svyaz7.lst:526 OBJECT 7015010301007206 [TESTED] N2 R:
// +МОТТ/ШКАЛ=077206 +extra 00000
static const long long W_0184 = 251253510672983;
// N_GEN 0556 svyaz7.lst:528 OBJECT 7110160420111127 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0185 = 250703750766597;
// N_GEN 0558 svyaz7.lst:530 OBJECT 7100160400420005 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0186 = 2062605931396;
// N_GEN 0560 svyaz7.lst:532 OBJECT 0036007471151604 [TESTED] N2 R:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 50000
static const long long W_0187 = 250703756460032;
// N_GEN 0562 svyaz7.lst:536 OBJECT 7100160426200000 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0188 = 80825093824513;
// N_GEN 0564 svyaz7.lst:538 OBJECT 2230121700320001 [PROVED]
static const long long W_0189 = 2062371050372;
// N_GEN 0566 svyaz7.lst:540 OBJECT 0036005671151604 [TESTED] N2 R:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 50000
static const long long W_0190 = 250703756460032;
// N_GEN 0568 svyaz7.lst:542 OBJECT 7100160426200000 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0191 = 80825093824514;
// N_GEN 0570 svyaz7.lst:544 OBJECT 2230121700320002 [PROVED]
static const long long W_0192 = 2063077511286;
// N_GEN 0572 svyaz7.lst:546 OBJECT 0036013100110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0193 = 2062270387076;
// N_GEN 0574 svyaz7.lst:548 OBJECT 0036005071151604 [TESTED] N2 R:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 50000
static const long long W_0194 = 250703765110104;
// N_GEN 0576 svyaz7.lst:550 OBJECT 7100160467176530 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0195 = 2336466403965;
// N_GEN 0579 svyaz7.lst:553 OBJECT 0042000020001175 [PROVED]
static const long long W_0196 = 257835493629966;
// N_GEN 0589 svyaz7.lst:563 OBJECT 7250000100420016 [PROVED]
static const long long W_0197 = 97856539689623;
// N_GEN 0591 svyaz7.lst:565 OBJECT 2620000022301227 [PROVED]
static const long long W_0198 = 6184773911165;
// N_GEN 0593 svyaz7.lst:567 OBJECT 0132000120101175 [PROVED]
static const long long W_0199 = 97856539689623;
// N_GEN 0595 svyaz7.lst:569 OBJECT 2620000022301227 [PROVED]
static const long long W_0200 = 6184786493553;
// N_GEN 0597 svyaz7.lst:571 OBJECT 0132000200100161 [PROVED]
static const long long W_0201 = 97856539689623;
// N_GEN 0599 svyaz7.lst:573 OBJECT 2620000022301227 [PROVED]
static const long long W_0202 = 6184755658800;
// N_GEN 0601 svyaz7.lst:575 OBJECT 0132000012400060 [PROVED]
static const long long W_0203 = 90435054272633;
// N_GEN 0603 svyaz7.lst:577 OBJECT 2444001522200171 [PROVED]
static const long long W_0204 = 274877911925106;
// N_GEN 0605 svyaz7.lst:579 OBJECT 7640000023000562 [PROVED]
static const long long W_0205 = 2199258169457;
// N_GEN 0611 svyaz7.lst:585 OBJECT 0040001600100161 [PROVED]
static const long long W_0206 = 70379436245188;
// N_GEN 0613 svyaz7.lst:587 OBJECT 2000117523000304 [PROVED]
static const long long W_0207 = 551672611453;
// N_GEN 0619 svyaz7.lst:593 OBJECT 0010016220001175 [PROVED]
static const long long W_0208 = 83566172635136;
// N_GEN 0621 svyaz7.lst:595 OBJECT 2300030402200000 [PROVED]
static const long long W_0209 = 97856539689615;
// N_GEN 0628 svyaz7.lst:605 OBJECT 2620000022301217 [PROVED]
static const long long W_0210 = 1786723295320;
// N_GEN 0630 svyaz7.lst:607 OBJECT 0032000100360130 [PROVED]
static const long long W_0211 = 620522242062;
// N_GEN 0632 svyaz7.lst:609 OBJECT 0011017200400016 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0212 = 258385221288816;
// N_GEN 0634 svyaz7.lst:611 OBJECT 7257777725101560 [TESTED] N2 R:
// +КОНФУС/НОВТЕР=071560 +extra 00000
static const long long W_0213 = 246910208901241;
// N_GEN 0636 svyaz7.lst:613 OBJECT 7011010322600171 [PROVED]
static const long long W_0214 = 1307649806454;
// N_GEN 0638 svyaz7.lst:615 OBJECT 0023016600110166 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0215 = 70378626097166;
// N_GEN 0640 svyaz7.lst:617 OBJECT 2000111500420016 [PROVED]
static const long long W_0216 = 71065825673337;
// N_GEN 0642 svyaz7.lst:619 OBJECT 2012111522700171 [PROVED]
static const long long W_0217 = 11012361191491;
// N_GEN 0644 svyaz7.lst:621 OBJECT 0240200370100103 [PROVED]
static const long long W_0218 = 689128342137;
// N_GEN 0646 svyaz7.lst:623 OBJECT 0012016320001171 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0219 = 92992221479792;
// N_GEN 0648 svyaz7.lst:625 OBJECT 2511156025001560 [TESTED] N2 L:
// +КОНФУС/НОВТЕР=071560 +extra 10000
static const long long W_0220 = 5007896268867;
// N_GEN 0650 svyaz7.lst:627 OBJECT 0110677570150103 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0221 = 4458125757960;
// N_GEN 0652 svyaz7.lst:629 OBJECT 0100677500107010 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0222 = 70997839449608;
// N_GEN 0654 svyaz7.lst:631 OBJECT 2011117100007010 [TESTED] N2 R:
// +ВЗУ/ШЗПРИ7=007010 +extra 00000
static const long long W_0223 = 80264549924864;
// N_GEN 0656 svyaz7.lst:633 OBJECT 2220001377100000 [PROVED]
static const long long W_0224 = 10995171590265;
// N_GEN 0658 svyaz7.lst:635 OBJECT 0240000323000171 [PROVED]
static const long long W_0225 = 40147257253976;
// N_GEN 0668 svyaz7.lst:645 OBJECT 1110160300360130 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0226 = 620455133192;
// N_GEN 0670 svyaz7.lst:647 OBJECT 0011016600400010 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0227 = 142524228427864;
// N_GEN 0672 svyaz7.lst:649 OBJECT 4032000200360130 [PROVED]
static const long long W_0228 = 628994736143;
// N_GEN 0674 svyaz7.lst:651 OBJECT 0011116300400017 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0229 = 275977356247286;
// N_GEN 0676 svyaz7.lst:653 OBJECT 7657777422200366 [PROVED]
static const long long W_0230 = 279275969904639;
// N_GEN 0678 svyaz7.lst:655 OBJECT 7740000076577777 [PROVED]
static const long long W_0231 = 80268324896768;
// N_GEN 0680 svyaz7.lst:657 OBJECT 2220035477400000 [PROVED]
static const long long W_0232 = 275977406578809;
// N_GEN 0682 svyaz7.lst:659 OBJECT 7657777722200171 [PROVED]
static const long long W_0233 = 279825709925379;
// N_GEN 0684 svyaz7.lst:661 OBJECT 7750000002402003 [PROVED]
static const long long W_0234 = 35755401465952;
// N_GEN 0686 svyaz7.lst:663 OBJECT 1010236400150140 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0235 = 35205646188544;
// N_GEN 0688 svyaz7.lst:667 OBJECT 1000236402200000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0236 = 47278988001401;
// N_GEN 0693 svyaz7.lst:673 OBJECT 1257777722200171 [PROVED]
static const long long W_0237 = 257285721555971;
// N_GEN 0695 svyaz7.lst:675 OBJECT 7240000002402003 [PROVED]
static const long long W_0238 = 35735252295176;
// N_GEN 0697 svyaz7.lst:677 OBJECT 1010010301157010 [TESTED] N2 R:
// +МОТТ/ШКВЫД=077010 +extra 50000
static const long long W_0239 = 35872691195400;
// N_GEN 0699 svyaz7.lst:679 OBJECT 1012010301007010 [TESTED] N2 R:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0240 = 35735252295177;
// N_GEN 0701 svyaz7.lst:681 OBJECT 1010010301157011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 50000
static const long long W_0241 = 35872691195401;
// N_GEN 0703 svyaz7.lst:683 OBJECT 1012010301007011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0242 = 37658499850241;
// N_GEN 0705 svyaz7.lst:685 OBJECT 1044001540320001 [PROVED]
static const long long W_0243 = 2063064928839;
// N_GEN 0707 svyaz7.lst:687 OBJECT 0036013020111107 [PROVED]
static const long long W_0244 = 146922258178048;
// N_GEN 0709 svyaz7.lst:689 OBJECT 4132000100420000 [PROVED]
static const long long W_0245 = 35206485278068;
// N_GEN 0711 svyaz7.lst:691 OBJECT 1000244603076564 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +literal 00001 +extra 00000
static const long long W_0246 = 47278985461775;
// N_GEN 0718 svyaz7.lst:698 OBJECT 1257777710440017 [PROVED]
static const long long W_0247 = 46132091289600;
// N_GEN 0720 svyaz7.lst:700 OBJECT 1237236672400000 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0248 = 11012346777097;
// N_GEN 0722 svyaz7.lst:702 OBJECT 0240200301107011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0249 = 35803976368381;
// N_GEN 0724 svyaz7.lst:704 OBJECT 1011010322600375 [PROVED]
static const long long W_0250 = 142524194873432;
// N_GEN 0726 svyaz7.lst:706 OBJECT 4032000000360130 [PROVED]
static const long long W_0251 = 70997009342464;
// N_GEN 0728 svyaz7.lst:708 OBJECT 2011110741320000 [PROVED]
static const long long W_0252 = 83564914343936;
// N_GEN 0730 svyaz7.lst:710 OBJECT 2300017102200000 [PROVED]
static const long long W_0253 = 35755418243159;
// N_GEN 0731 svyaz7.lst:712 OBJECT 1010236500150127 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0254 = 894764582133;
// N_GEN 0733 svyaz7.lst:714 OBJECT 0015012410002365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0255 = 10995175104515;
// N_GEN 0735 svyaz7.lst:716 OBJECT 0240000340320003 [PROVED]
static const long long W_0256 = 2063077605387;
// N_GEN 0737 svyaz7.lst:718 OBJECT 0036013100400013 [PROVED]
static const long long W_0257 = 35755418312804;
// N_GEN 0739 svyaz7.lst:720 OBJECT 1010236500360144 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0258 = 620388024329;
// N_GEN 0741 svyaz7.lst:722 OBJECT 0011016200400011 [PROVED]
static const long long W_0259 = 10995167199232;
// N_GEN 0743 svyaz7.lst:724 OBJECT 0240000302200000 [PROVED]
static const long long W_0260 = 195300753006680;
// N_GEN 0744 svyaz7.lst:726 OBJECT 5432000000360130 [PROVED]
static const long long W_0261 = 70379367989247;
// N_GEN 0746 svyaz7.lst:728 OBJECT 2000117116477777 [PROVED]
static const long long W_0262 = 624481665037;
// N_GEN 0748 svyaz7.lst:732 OBJECT 0011054600400015 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0263 = 70379385848082;
// N_GEN 0750 svyaz7.lst:734 OBJECT 2000117222600422 [PROVED]
static const long long W_0264 = 80268838731776;
// N_GEN 0752 svyaz7.lst:736 OBJECT 2220041347500000 [PROVED]
static const long long W_0265 = 229314561957960;
// N_GEN 0754 svyaz7.lst:738 OBJECT 6410756500360110 [TESTED] N2 L:
// +ТЕРМ/ТАБКОД=007565 +extra 00000
static const long long W_0266 = 624485728890;
// N_GEN 0756 svyaz7.lst:740 OBJECT 0011054620001172 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0267 = 256735979798537;
// N_GEN 0758 svyaz7.lst:742 OBJECT 7230000070100011 [PROVED]
static const long long W_0268 = 2062528074362;
// N_GEN 0760 svyaz7.lst:744 OBJECT 0036007020151172 [PROVED]
static const long long W_0269 = 9895618084045;
// N_GEN 0762 svyaz7.lst:747 OBJECT 0220000063176315 [TESTED] N2 R:
// +МОТТ/ЗПСЕС1=076315 +extra 00000
static const long long W_0270 = 46132091289600;
// N_GEN 0763 svyaz7.lst:748 OBJECT 1237236672400000 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0271 = 70929120092232;
// N_GEN 0765 svyaz7.lst:750 OBJECT 2010117100360110 [PROVED]
static const long long W_0272 = 80268748619776;
// N_GEN 0767 svyaz7.lst:752 OBJECT 2220040617700000 [PROVED]
static const long long W_0273 = 205058940338436;
// N_GEN 0769 svyaz7.lst:754 OBJECT 5650000123000404 [PROVED]
static const long long W_0274 = 555313267321;
// N_GEN 0771 svyaz7.lst:756 OBJECT 0010051320001171 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0275 = 35755418226766;
// N_GEN 0773 svyaz7.lst:758 OBJECT 1010236500110116 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0276 = 83017791996262;
// N_GEN 0775 svyaz7.lst:760 OBJECT 2270042600100546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0277 = 70379364745216;
// N_GEN 0777 svyaz7.lst:762 OBJECT 2000117102200000 [PROVED]
static const long long W_0278 = 256735979798537;
// N_GEN 0778 svyaz7.lst:764 OBJECT 7230000070100011 [PROVED]
static const long long W_0279 = 2062528074361;
// N_GEN 0780 svyaz7.lst:766 OBJECT 0036007020151171 [PROVED]
static const long long W_0280 = 247802448412672;
// N_GEN 0782 svyaz7.lst:768 OBJECT 7026000072300000 [PROVED]
static const long long W_0281 = 246290770329609;
// N_GEN 0784 svyaz7.lst:770 OBJECT 7000001170100011 [PROVED]
static const long long W_0282 = 70379395645450;
// N_GEN 0786 svyaz7.lst:772 OBJECT 2000117270100012 [PROVED]
static const long long W_0283 = 70379406204928;
// N_GEN 0788 svyaz7.lst:774 OBJECT 2000117340320000 [PROVED]
static const long long W_0284 = 2063064928839;
// N_GEN 0790 svyaz7.lst:776 OBJECT 0036013020111107 [PROVED]
static const long long W_0285 = 146922246045817;
// N_GEN 0792 svyaz7.lst:778 OBJECT 4132000022200171 [PROVED]
static const long long W_0286 = 222101349629198;
// N_GEN 0794 svyaz7.lst:780 OBJECT 6240000003076416 [TESTED] N2 R:
// +МОТТ/КПФШ=076416 +extra 00000
static const long long W_0287 = 4962889957376;
// N_GEN 0801 svyaz7.lst:787 OBJECT 0110160322600000 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0288 = 1305670189062;
// N_GEN 0803 svyaz7.lst:789 OBJECT 0023000000400006 [PROVED]
static const long long W_0289 = 4962891374658;
// N_GEN 0805 svyaz7.lst:791 OBJECT 0110160330120102 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0290 = 4413129261868;
// N_GEN 0807 svyaz7.lst:793 OBJECT 0100160300101454 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0291 = 106447576761132;
// N_GEN 0809 svyaz7.lst:797 OBJECT 3015010200001454 [TESTED] N2 R:
// +ДИСП70/МШГ=001454 +extra 00000
static const long long W_0292 = 551689388624;
// N_GEN 0811 svyaz7.lst:799 OBJECT 0010016320001120 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0293 = 2336462212644;
// N_GEN 0813 svyaz7.lst:801 OBJECT 0042000000007044 [TESTED] N2 R:
// +ВЗУ/ШКАЭКО=007044 +extra 00000
static const long long W_0294 = 70928503996416;
// N_GEN 0815 svyaz7.lst:803 OBJECT 2010112422200000 [PROVED]
static const long long W_0295 = 239693535643982;
// N_GEN 0817 svyaz7.lst:805 OBJECT 6640000003004516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0296 = 55250480414730;
// N_GEN 0822 svyaz7.lst:810 OBJECT 1444000120440012 [PROVED]
static const long long W_0297 = 10939588542464;
// N_GEN 0824 svyaz7.lst:812 OBJECT 0237142222400000 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0298 = 72842695705701;
// N_GEN 0826 svyaz7.lst:814 OBJECT 2044000300102145 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0299 = 692496667741;
// N_GEN 0828 svyaz7.lst:816 OBJECT 0012047401112135 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 20000
static const long long W_0300 = 82468425859073;
// N_GEN 0830 svyaz7.lst:818 OBJECT 2260045516500001 [PROVED]
static const long long W_0301 = 2336479109169;
// N_GEN 0832 svyaz7.lst:820 OBJECT 0042000100360061 [PROVED]
static const long long W_0302 = 52786943369226;
// N_GEN 0834 svyaz7.lst:822 OBJECT 1400115300420012 [PROVED]
static const long long W_0303 = 53680299573867;
// N_GEN 0836 svyaz7.lst:824 OBJECT 1415115314001153 [PROVED]
static const long long W_0304 = 11012348871556;
// N_GEN 0838 svyaz7.lst:826 OBJECT 0240200311101604 [TESTED] N2 R:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0305 = 2062725189918;
// N_GEN 0840 svyaz7.lst:828 OBJECT 0036010400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0306 = 2199043179119;
// N_GEN 0842 svyaz7.lst:830 OBJECT 0040000114001157 [PROVED]
static const long long W_0307 = 80274466570240;
// N_GEN 0844 svyaz7.lst:832 OBJECT 2220113304100000 [PROVED]
static const long long W_0308 = 2199040066706;
// N_GEN 0846 svyaz7.lst:834 OBJECT 0040000100102222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0309 = 2199201546306;
// N_GEN 0848 svyaz7.lst:836 OBJECT 0040001250100102 [PROVED]
static const long long W_0310 = 953767955985;
// N_GEN 0850 svyaz7.lst:838 OBJECT 0015702100007021 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +extra 50000
static const long long W_0311 = 180884749718104;
// N_GEN 0852 svyaz7.lst:840 OBJECT 5110160320111130 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0312 = 180334989811713;
// N_GEN 0854 svyaz7.lst:842 OBJECT 5100160300420001 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0313 = 6184753029176;
// N_GEN 0857 svyaz7.lst:845 OBJECT 0132000000360070 [PROVED]
static const long long W_0314 = 181228353618819;
// N_GEN 0860 svyaz7.lst:848 OBJECT 5115160351001603 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 50000
static const long long W_0315 = 10995169002372;
// N_GEN 0862 svyaz7.lst:850 OBJECT 0240000311101604 [TESTED] N2 R:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0316 = 2063063843445;
// N_GEN 0864 svyaz7.lst:852 OBJECT 0036013014001165 [PROVED]
static const long long W_0317 = 187466718937717;
// N_GEN 0866 svyaz7.lst:854 OBJECT 5247777714101165 [PROVED]
static const long long W_0318 = 757779661427;
// N_GEN 0868 svyaz7.lst:856 OBJECT 0013015714001163 [PROVED]
static const long long W_0319 = 28587304453365;
// N_GEN 0870 svyaz7.lst:858 OBJECT 0640000010102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0320 = 619783954510;
// N_GEN 0872 svyaz7.lst:862 OBJECT 0011011600120116 [PROVED]
static const long long W_0321 = 2063027196005;
// N_GEN 0874 svyaz7.lst:864 OBJECT 0036012600150145 [PROVED]
static const long long W_0322 = 63232471834625;
// N_GEN 0876 svyaz7.lst:866 OBJECT 1630116501320001 [PROVED]
static const long long W_0323 = 2336465977973;
// N_GEN 0878 svyaz7.lst:868 OBJECT 0042000016301165 [PROVED]
static const long long W_0324 = 6184752939122;
// N_GEN 0880 svyaz7.lst:870 OBJECT 0132000000100162 [PROVED]
static const long long W_0325 = 123146074853078;
// N_GEN 0882 svyaz7.lst:872 OBJECT 3400005603007326 [TESTED] N2 R:
// +ТЕРМ/ОЧСИМВ=007326 +extra 00000
static const long long W_0326 = 123695779217408;
// N_GEN 0886 svyaz7.lst:876 OBJECT 3410005276600000 [PROVED]
static const long long W_0327 = 80269874724864;
// N_GEN 0888 svyaz7.lst:878 OBJECT 2220051127500000 [PROVED]
static const long long W_0328 = 274942248157184;
// N_GEN 0890 svyaz7.lst:880 OBJECT 7640737302200000 [TESTED] N2 L:
// +ТЕРМ/КС=007373 +extra 00000
static const long long W_0329 = 123695762805094;
// N_GEN 0892 svyaz7.lst:883 OBJECT 3410005200110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0330 = 80269997473792;
// N_GEN 0894 svyaz7.lst:885 OBJECT 2220052053700000 [PROVED]
static const long long W_0331 = 2062527025773;
// N_GEN 0897 svyaz7.lst:888 OBJECT 0036007014151155 [PROVED]
static const long long W_0332 = 63232439328768;
// N_GEN 0900 svyaz7.lst:891 OBJECT 1630116305320000 [PROVED]
static const long long W_0333 = 29137086087167;
// N_GEN 0904 svyaz7.lst:895 OBJECT 0650000152477777 [PROVED]
static const long long W_0334 = 2336483222129;
// N_GEN 0907 svyaz7.lst:898 OBJECT 0042000120121161 [PROVED]
static const long long W_0335 = 82469042520064;
// N_GEN 0909 svyaz7.lst:900 OBJECT 2260052177000000 [PROVED]
static const long long W_0336 = 52786993299456;
// N_GEN 0913 svyaz7.lst:904 OBJECT 1400115577000000 [PROVED]
static const long long W_0337 = 151733781169397;
// N_GEN 0921 svyaz7.lst:912 OBJECT 4240010610102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0338 = 619805639001;
// N_GEN 0923 svyaz7.lst:914 OBJECT 0011011722700531 [PROVED]
static const long long W_0339 = 151732606764277;
// N_GEN 0925 svyaz7.lst:916 OBJECT 4240000010102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0340 = 619788861785;
// N_GEN 0927 svyaz7.lst:918 OBJECT 0011011622700531 [PROVED]
static const long long W_0341 = 70929093754922;
// N_GEN 0929 svyaz7.lst:920 OBJECT 2010116734000052 [PROVED]
static const long long W_0342 = 80269885079552;
// N_GEN 0931 svyaz7.lst:922 OBJECT 2220051177100000 [PROVED]
static const long long W_0343 = 123695762890824;
// N_GEN 0933 svyaz7.lst:926 OBJECT 3410005200360110 [PROVED]
static const long long W_0344 = 123146011902294;
// N_GEN 0935 svyaz7.lst:928 OBJECT 3400005222700526 [PROVED]
static const long long W_0345 = 80270181924864;
// N_GEN 0937 svyaz7.lst:930 OBJECT 2220053353400000 [PROVED]
static const long long W_0346 = 2336465355373;
// N_GEN 0939 svyaz7.lst:932 OBJECT 0042000014001155 [PROVED]
static const long long W_0347 = 53336736367219;
// N_GEN 0941 svyaz7.lst:934 OBJECT 1410115516301163 [PROVED]
static const long long W_0348 = 23776941081845;
// N_GEN 0943 svyaz7.lst:936 OBJECT 0532000010102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0349 = 39603726254080;
// N_GEN 0945 svyaz7.lst:938 OBJECT 1100236602200000 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0350 = 9895605239808;
// N_GEN 0947 svyaz7.lst:941 OBJECT 0220000002200000 [PROVED]
static const long long W_0351 = 9895607829103;
// N_GEN 0949 svyaz7.lst:944 OBJECT 0220000014101157 [PROVED]
static const long long W_0352 = 2199241392240;
// N_GEN 0951 svyaz7.lst:946 OBJECT 0040001500100160 [PROVED]
static const long long W_0353 = 80270330822656;
// N_GEN 0953 svyaz7.lst:948 OBJECT 2220054443400000 [PROVED]
static const long long W_0354 = 80270336098304;
// N_GEN 0955 svyaz7.lst:950 OBJECT 2220054467500000 [PROVED]
static const long long W_0355 = 554001039360;
// N_GEN 0957 svyaz7.lst:952 OBJECT 0010037502200000 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0356 = 63232471834629;
// N_GEN 0961 svyaz7.lst:957 OBJECT 1630116501320005 [PROVED]
static const long long W_0357 = 53336833384511;
// N_GEN 0963 svyaz7.lst:959 OBJECT 1410116300360077 [PROVED]
static const long long W_0358 = 63232471834630;
// N_GEN 0965 svyaz7.lst:961 OBJECT 1630116501320006 [PROVED]
static const long long W_0359 = 2336479031410;
// N_GEN 0967 svyaz7.lst:963 OBJECT 0042000100130162 [PROVED]
static const long long W_0360 = 63232471834631;
// N_GEN 0969 svyaz7.lst:965 OBJECT 1630116501320007 [PROVED]
static const long long W_0361 = 46729265742194;
// N_GEN 0971 svyaz7.lst:967 OBJECT 1250000122200562 [PROVED]
static const long long W_0362 = 9895621197824;
// N_GEN 0973 svyaz7.lst:970 OBJECT 0220000077100000 [PROVED]
static const long long W_0363 = 47278985461775;
// N_GEN 0974 svyaz7.lst:971 OBJECT 1257777710440017 [PROVED]
static const long long W_0364 = 10464989839426;
// N_GEN 0976 svyaz7.lst:973 OBJECT 0230222200100102 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0365 = 747609525777;
// N_GEN 0979 svyaz7.lst:976 OBJECT 0012702100007021 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +extra 20000
static const long long W_0366 = 10995169788523;
// N_GEN 0982 svyaz7.lst:979 OBJECT 0240000314101153 [PROVED]
static const long long W_0367 = 2199090487375;
// N_GEN 0984 svyaz7.lst:981 OBJECT 0040000400360117 [PROVED]
static const long long W_0368 = 2199082631168;
// N_GEN 0986 svyaz7.lst:983 OBJECT 0040000342400000 [PROVED]
static const long long W_0369 = 11012347268977;
// N_GEN 0988 svyaz7.lst:985 OBJECT 0240200303007561 [TESTED] N2 R:
// +ТЕРМ/КМ2В=007561 +extra 00000
static const long long W_0370 = 11012360699904;
// N_GEN 0996 svyaz7.lst:995 OBJECT 0240200366200000 [PROVED]
static const long long W_0371 = 80824959606784;
// N_GEN 0998 svyaz7.lst:997 OBJECT 2230120700320000 [PROVED]
static const long long W_0372 = 2063065481903;
// N_GEN 1001 svyaz7.lst:1000 OBJECT 0036013022201257 [PROVED]
static const long long W_0373 = 229316893999105;
// N_GEN 1003 svyaz7.lst:1002 OBJECT 6411000000400001 [PROVED]
static const long long W_0374 = 757831631535;
// N_GEN 1005 svyaz7.lst:1004 OBJECT 0013016222201257 [PROVED]
static const long long W_0375 = 229316908089344;
// N_GEN 1007 svyaz7.lst:1006 OBJECT 6411000066200000 [PROVED]
static const long long W_0376 = 80824959868928;
// N_GEN 1009 svyaz7.lst:1008 OBJECT 2230120701320000 [PROVED]
static const long long W_0377 = 40147257253946;
// N_GEN 1013 svyaz7.lst:1012 OBJECT 1110160300360072 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0378 = 1718001139712;
// N_GEN 1015 svyaz7.lst:1014 OBJECT 0031000066200000 [PROVED]
static const long long W_0379 = 80824960917506;
// N_GEN 1017 svyaz7.lst:1016 OBJECT 2230120705320002 [PROVED]
static const long long W_0380 = 80275754221568;
// N_GEN 1022 svyaz7.lst:1021 OBJECT 2220124764100000 [PROVED]
static const long long W_0381 = 238594028044959;
// N_GEN 1024 svyaz7.lst:1023 OBJECT 6620000022301237 [PROVED]
static const long long W_0382 = 6184769421312;
// N_GEN 1027 svyaz7.lst:1026 OBJECT 0132000077000000 [PROVED]
static const long long W_0383 = 10939588542464;
// N_GEN 1033 svyaz7.lst:1032 OBJECT 0237142222400000 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0384 = 37658444316683;
// N_GEN 1035 svyaz7.lst:1034 OBJECT 1044001214440013 [PROVED]
static const long long W_0385 = 53326314070086;
// N_GEN 1037 svyaz7.lst:1036 OBJECT 1410000000360106 [PROVED]
static const long long W_0386 = 620527026567;
// N_GEN 1040 svyaz7.lst:1039 OBJECT 0011017222600607 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0387 = 2199191048535;
// N_GEN 1042 svyaz7.lst:1041 OBJECT 0040001200050527 [TESTED] N2 R:
// +ДИСП70/П40=000527 +extra 50000
static const long long W_0388 = 83020543447381;
// N_GEN 1044 svyaz7.lst:1043 OBJECT 2270067200050525 [TESTED] N2 R:
// +ДИСП70/П20=000525 +extra 50000
static const long long W_0389 = 82470798722194;
// N_GEN 1046 svyaz7.lst:1045 OBJECT 2260067252302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0390 = 204509163356160;
// N_GEN 1048 svyaz7.lst:1047 OBJECT 5640000002200000 [PROVED]
static const long long W_0391 = 2336630104122;
// N_GEN 1049 svyaz7.lst:1049 OBJECT 0042001200360072 [PROVED]
static const long long W_0392 = 53669914476544;
// N_GEN 1052 svyaz7.lst:1052 OBJECT 1415000014000000 [PROVED]
static const long long W_0393 = 628998799947;
// N_GEN 1054 svyaz7.lst:1056 OBJECT 0011116320001113 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0394 = 2199107182923;
// N_GEN 1056 svyaz7.lst:1058 OBJECT 0040000500120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0395 = 83019825184768;
// N_GEN 1058 svyaz7.lst:1060 OBJECT 2270061714100000 [PROVED]
static const long long W_0396 = 619800813667;
// N_GEN 1060 svyaz7.lst:1062 OBJECT 0011011700360143 [PROVED]
static const long long W_0397 = 757831631451;
// N_GEN 1062 svyaz7.lst:1064 OBJECT 0013016222201133 [PROVED]
static const long long W_0398 = 87960930811904;
// N_GEN 1064 svyaz7.lst:1066 OBJECT 2400000002200000 [PROVED]
static const long long W_0399 = 80274470764544;
// N_GEN 1065 svyaz7.lst:1068 OBJECT 2220113324100000 [PROVED]
static const long long W_0400 = 2199278092288;
// N_GEN 1067 svyaz7.lst:1070 OBJECT 0040001714100000 [PROVED]
static const long long W_0401 = 692848812084;
// N_GEN 1069 svyaz7.lst:1072 OBJECT 0012052100360064 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 20000
static const long long W_0402 = 1717991113295;
// N_GEN 1074 svyaz7.lst:1077 OBJECT 0031000020001117 [PROVED]
static const long long W_0403 = 82470217224819;
// N_GEN 1076 svyaz7.lst:1079 OBJECT 2260063000111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0404 = 71065859097167;
// N_GEN 1078 svyaz7.lst:1081 OBJECT 2012111722301117 [PROVED]
static const long long W_0405 = 82470234005849;
// N_GEN 1080 svyaz7.lst:1083 OBJECT 2260063100120531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0406 = 82471613932117;
// N_GEN 1082 svyaz7.lst:1085 OBJECT 2260075320121125 [PROVED]
static const long long W_0407 = 135252916371456;
// N_GEN 1084 svyaz7.lst:1087 OBJECT 3660140602200000 [TESTED] N2 L:
// +ЭК7/ИЗСВ7=011406 -ЭК7/ЭК7=011400 +extra 00000
static const long long W_0408 = 116548844650562;
// N_GEN 1085 svyaz7.lst:1089 OBJECT 3240004437000102 [TESTED] N2 R:
// +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0409 = 551287521697;
// N_GEN 1094 svyaz7.lst:1098 OBJECT 0010013323000641 [PROVED]
static const long long W_0410 = 551304298913;
// N_GEN 1097 svyaz7.lst:1101 OBJECT 0010013423000641 [PROVED]
static const long long W_0411 = 53326318928280;
// N_GEN 1100 svyaz7.lst:1104 OBJECT 1410000023000630 [PROVED]
static const long long W_0412 = 551304298913;
// N_GEN 1103 svyaz7.lst:1107 OBJECT 0010013423000641 [PROVED]
static const long long W_0413 = 9895609631217;
// N_GEN 1106 svyaz7.lst:1110 OBJECT 0220000023000761 [PROVED]
static const long long W_0414 = 9895609631226;
// N_GEN 1109 svyaz7.lst:1113 OBJECT 0220000023000772 [PROVED]
static const long long W_0415 = 53326318928384;
// N_GEN 1112 svyaz7.lst:1116 OBJECT 1410000023001000 [PROVED]
static const long long W_0416 = 53326318928393;
// N_GEN 1115 svyaz7.lst:1121 OBJECT 1410000023001011 [PROVED]
static const long long W_0417 = 71272016904783;
// N_GEN 1122 svyaz7.lst:1128 OBJECT 2015111720001117 [PROVED]
static const long long W_0418 = 620522152050;
// N_GEN 1124 svyaz7.lst:1130 OBJECT 0011017200120162 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0419 = 83020278169600;
// N_GEN 1126 svyaz7.lst:1132 OBJECT 2270065214100000 [PROVED]
static const long long W_0420 = 620006965676;
// N_GEN 1128 svyaz7.lst:1134 OBJECT 0011013322700654 [PROVED]
static const long long W_0421 = 4962537636265;
// N_GEN 1131 svyaz7.lst:1137 OBJECT 0110155622600651 [TESTED] N2 L:
// +КОНФУС/ШКОШИБ=071556 +extra 00000
static const long long W_0422 = 35872679100824;
// N_GEN 1133 svyaz7.lst:1139 OBJECT 1012010222700630 [PROVED]
static const long long W_0423 = 176472723817327;
// N_GEN 1136 svyaz7.lst:1142 OBJECT 5010010201001557 [TESTED] N2 R:
// +КОНФУС/ШКОШИБ=071556 +literal 00001 +extra 00000
static const long long W_0424 = 2336550290000;
// N_GEN 1138 svyaz7.lst:1144 OBJECT 0042000520001120 [PROVED]
static const long long W_0425 = 35735235461998;
// N_GEN 1140 svyaz7.lst:1146 OBJECT 1010010201001556 [TESTED] N2 R:
// +КОНФУС/ШКОШИБ=071556 +extra 00000
static const long long W_0426 = 610197868610;
// N_GEN 1142 svyaz7.lst:1148 OBJECT 0010702250110102 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
static const long long W_0427 = 83021349322752;
// N_GEN 1144 svyaz7.lst:1150 OBJECT 2270075202200000 [PROVED]
static const long long W_0428 = 560307671147;
// N_GEN 1146 svyaz7.lst:1153 OBJECT 0010116474110153 [TESTED] N2 L:
// +ДИСП70/МПРП=001164 +extra 00000
static const long long W_0429 = 83020575965291;
// N_GEN 1148 svyaz7.lst:1155 OBJECT 2270067374100153 [PROVED]
static const long long W_0430 = 9895619102975;
// N_GEN 1150 svyaz7.lst:1157 OBJECT 0220000067104377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0431 = 11012346617856;
// N_GEN 1152 svyaz7.lst:1159 OBJECT 0240200300420000 [PROVED]
static const long long W_0432 = 70378576216064;
// N_GEN 1154 svyaz7.lst:1161 OBJECT 2000111202200000 [PROVED]
static const long long W_0433 = 1890271137899;
// N_GEN 1155 svyaz7.lst:1163 OBJECT 0033403474110153 [PROVED]
static const long long W_0434 = 82470820151403;
// N_GEN 1157 svyaz7.lst:1165 OBJECT 2260067374100153 [PROVED]
static const long long W_0435 = 689124257816;
// N_GEN 1159 svyaz7.lst:1167 OBJECT 0012016300330030 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0436 = 70928331485298;
// N_GEN 1161 svyaz7.lst:1169 OBJECT 2010111200130162 [PROVED]
static const long long W_0437 = 70378575749186;
// N_GEN 1163 svyaz7.lst:1171 OBJECT 2000111200360102 [PROVED]
static const long long W_0438 = 82470636650610;
// N_GEN 1165 svyaz7.lst:1173 OBJECT 2260066100100162 [PROVED]
static const long long W_0439 = 52776558788611;
// N_GEN 1168 svyaz7.lst:1176 OBJECT 1400000002400003 [PROVED]
static const long long W_0440 = 136343334748160;
// N_GEN 1170 svyaz7.lst:1178 OBJECT 3700035002200000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0441 = 551656620471;
// N_GEN 1172 svyaz7.lst:1181 OBJECT 0010016123000667 [PROVED]
static const long long W_0442 = 551639843255;
// N_GEN 1175 svyaz7.lst:1186 OBJECT 0010016023000667 [PROVED]
static const long long W_0443 = 4962380714091;
// N_GEN 1181 svyaz7.lst:1192 OBJECT 0110154474110153 [TESTED] N2 L:
// +КОНФУС/Р6ПРП=071544 +extra 00000
static const long long W_0444 = 82470905192463;
// N_GEN 1184 svyaz7.lst:1195 OBJECT 2260070100420017 [PROVED]
static const long long W_0445 = 697714212877;
// N_GEN 1186 svyaz7.lst:1197 OBJECT 0012116300400015 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0446 = 1786720063563;
// N_GEN 1188 svyaz7.lst:1199 OBJECT 0032000064110113 [PROVED]
static const long long W_0447 = 83020660899954;
// N_GEN 1191 svyaz7.lst:1202 OBJECT 2270070100100162 [PROVED]
static const long long W_0448 = 83570249498624;
// N_GEN 1193 svyaz7.lst:1204 OBJECT 2300066702200000 [PROVED]
static const long long W_0449 = 11012351263298;
// N_GEN 1195 svyaz7.lst:1207 OBJECT 0240200322201102 [PROVED]
static const long long W_0450 = 264432546488385;
// N_GEN 1197 svyaz7.lst:1209 OBJECT 7410000000020101 [PROVED]
static const long long W_0451 = 273778400133693;
// N_GEN 1201 svyaz7.lst:1213 OBJECT 7620000022301075 [PROVED]
static const long long W_0452 = 8263;
// N_GEN 1203 svyaz7.lst:1215 OBJECT 0000000000020107 [PROVED]
static const long long W_0453 = 53326318195279;
// N_GEN 1205 svyaz7.lst:1217 OBJECT 1410000020151117 [PROVED]
static const long long W_0454 = 620006965725;
// N_GEN 1207 svyaz7.lst:1219 OBJECT 0011013322700735 [PROVED]
static const long long W_0455 = 176472729113464;
// N_GEN 1210 svyaz7.lst:1222 OBJECT 5010010225151570 [TESTED] N2 R:
// +КОНФУС/РЕЖИМ7=071570 +extra 50000
static const long long W_0456 = 92373879128655;
// N_GEN 1212 svyaz7.lst:1224 OBJECT 2500157020101117 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0457 = 620023742941;
// N_GEN 1214 svyaz7.lst:1226 OBJECT 0011013422700735 [PROVED]
static const long long W_0458 = 2336713904755;
// N_GEN 1216 svyaz7.lst:1228 OBJECT 0042001700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0459 = 6184753045514;
// N_GEN 1218 svyaz7.lst:1230 OBJECT 0132000000420012 [PROVED]
static const long long W_0460 = 97856539689623;
// N_GEN 1220 svyaz7.lst:1232 OBJECT 2620000022301227 [PROVED]
static const long long W_0461 = 6184769716338;
// N_GEN 1222 svyaz7.lst:1234 OBJECT 0132000100100162 [PROVED]
static const long long W_0462 = 97856539689623;
// N_GEN 1224 svyaz7.lst:1236 OBJECT 2620000022301227 [PROVED]
static const long long W_0463 = 6184753496064;
// N_GEN 1226 svyaz7.lst:1238 OBJECT 0132000002200000 [PROVED]
static const long long W_0464 = 97856539689607;
// N_GEN 1227 svyaz7.lst:1240 OBJECT 2620000022301207 [PROVED]
static const long long W_0465 = 1786706518104;
// N_GEN 1229 svyaz7.lst:1242 OBJECT 0032000000360130 [PROVED]
static const long long W_0466 = 80275880054784;
// N_GEN 1232 svyaz7.lst:1245 OBJECT 2220125724110000 [PROVED]
static const long long W_0467 = 2199040065881;
// N_GEN 1234 svyaz7.lst:1247 OBJECT 0040000100100531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0468 = 97856539689607;
// N_GEN 1236 svyaz7.lst:1251 OBJECT 2620000022301207 [PROVED]
static const long long W_0469 = 23776974241793;
// N_GEN 1238 svyaz7.lst:1253 OBJECT 0532000206500001 [PROVED]
static const long long W_0470 = 2336483771055;
// N_GEN 1240 svyaz7.lst:1255 OBJECT 0042000122201257 [PROVED]
static const long long W_0471 = 88579411345408;
// N_GEN 1242 svyaz7.lst:1257 OBJECT 2411000026200000 [PROVED]
static const long long W_0472 = 80824959868928;
// N_GEN 1244 svyaz7.lst:1259 OBJECT 2230120701320000 [PROVED]
static const long long W_0473 = 80275745832960;
// N_GEN 1246 svyaz7.lst:1261 OBJECT 2220124724100000 [PROVED]
static const long long W_0474 = 97856539689631;
// N_GEN 1248 svyaz7.lst:1263 OBJECT 2620000022301237 [PROVED]
static const long long W_0475 = 6184753045504;
// N_GEN 1250 svyaz7.lst:1265 OBJECT 0132000000420000 [PROVED]
static const long long W_0476 = 83570249498624;
// N_GEN 1253 svyaz7.lst:1268 OBJECT 2300066702200000 [PROVED]
static const long long W_0477 = 180884749718106;
// N_GEN 1255 svyaz7.lst:1271 OBJECT 5110160320111132 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0478 = 180334989811727;
// N_GEN 1257 svyaz7.lst:1273 OBJECT 5100160300420017 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0479 = 181228353618819;
// N_GEN 1259 svyaz7.lst:1275 OBJECT 5115160351001603 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 50000
static const long long W_0480 = 176472723611154;
// N_GEN 1261 svyaz7.lst:1277 OBJECT 5010010200157022 [TESTED] N2 R:
// +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 50000
static const long long W_0481 = 60443099141;
// N_GEN 1263 svyaz7.lst:1279 OBJECT 0000702254100005 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
static const long long W_0482 = 894908235781;
// N_GEN 1265 svyaz7.lst:1281 OBJECT 0015013454000005 [PROVED]
static const long long W_0483 = 53326313984091;
// N_GEN 1267 svyaz7.lst:1283 OBJECT 1410000000110133 [PROVED]
static const long long W_0484 = 82471525949440;
// N_GEN 1269 svyaz7.lst:1285 OBJECT 2260074600420000 [PROVED]
static const long long W_0485 = 83570249498624;
// N_GEN 1271 svyaz7.lst:1287 OBJECT 2300066702200000 [PROVED]
static const long long W_0486 = 92923641237570;
// N_GEN 1272 svyaz7.lst:1289 OBJECT 2510157050110102 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0487 = 93061074583991;
// N_GEN 1274 svyaz7.lst:1291 OBJECT 2512157022600667 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 20000
static const long long W_0488 = 176816320991299;
// N_GEN 1276 svyaz7.lst:1293 OBJECT 5015010200150103 [PROVED]
static const long long W_0489 = 83570249498624;
// N_GEN 1278 svyaz7.lst:1295 OBJECT 2300066702200000 [PROVED]
static const long long W_0490 = 555314053559;
// N_GEN 1280 svyaz7.lst:1298 OBJECT 0010051323000667 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0491 = 264434341679732;
// N_GEN 1283 svyaz7.lst:1301 OBJECT 7410015300111164 [TESTED] N2 R:
// +ДИСП70/МПРП=001164 +extra 10000
static const long long W_0492 = 9895619102987;
// N_GEN 1285 svyaz7.lst:1303 OBJECT 0220000067104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0493 = 133044813561856;
// N_GEN 1287 svyaz7.lst:1305 OBJECT 3620035066400000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0494 = 92923636274032;
// N_GEN 1289 svyaz7.lst:1307 OBJECT 2510157025151560 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0495 = 240793050824718;
// N_GEN 1291 svyaz7.lst:1309 OBJECT 6660000020440016 [PROVED]
static const long long W_0496 = 83572363427840;
// N_GEN 1293 svyaz7.lst:1311 OBJECT 2300106502200000 [PROVED]
static const long long W_0497 = 92923641237570;
// N_GEN 1298 svyaz7.lst:1319 OBJECT 2510157050110102 [TESTED] N2 L:
// +КОНФУС/РЕЖИМ7=071570 +extra 00000
static const long long W_0498 = 82470217223716;
// N_GEN 1300 svyaz7.lst:1321 OBJECT 2260063000107044 [TESTED] N2 R:
// +ВЗУ/ШКАЭКО=007044 +extra 00000
static const long long W_0499 = 83019973034098;
// N_GEN 1302 svyaz7.lst:1323 OBJECT 2270063000100162 [PROVED]
static const long long W_0500 = 9895619103054;
// N_GEN 1304 svyaz7.lst:1325 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0501 = 2062523957254;
// N_GEN 1306 svyaz7.lst:1327 OBJECT 0036007000400006 [PROVED]
static const long long W_0502 = 4414085652542;
// N_GEN 1308 svyaz7.lst:1329 OBJECT 0100167400360076 [TESTED] N2 L:
// +КОНФУС/БАЗЭКО=071674 +extra 00000
static const long long W_0503 = 71272079872388;
// N_GEN 1310 svyaz7.lst:1331 OBJECT 2015112300150604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0504 = 70378749837326;
// N_GEN 1312 svyaz7.lst:1333 OBJECT 2000112430440016 [PROVED]
static const long long W_0505 = 13239203725312;
// N_GEN 1314 svyaz7.lst:1335 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0506 = 610499858498;
// N_GEN 1316 svyaz7.lst:1338 OBJECT 0010704450110102 [TESTED] N2 L:
// +ВЗУ/ШКАЭКО=007044 +extra 00000
static const long long W_0507 = 82470217503619;
// N_GEN 1318 svyaz7.lst:1340 OBJECT 2260063001151603 [TESTED] N2 R:
// +КОНФУС/ТУSАБ=071603 +extra 50000
static const long long W_0508 = 4413129261126;
// N_GEN 1320 svyaz7.lst:1342 OBJECT 0100160300100106 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +extra 00000
static const long long W_0509 = 70378563190798;
// N_GEN 1322 svyaz7.lst:1344 OBJECT 2000111120440016 [PROVED]
static const long long W_0510 = 80271728312320;
// N_GEN 1324 svyaz7.lst:1346 OBJECT 2220066766400000 [PROVED]
static const long long W_0511 = 13688900222976;
// N_GEN 1326 svyaz7.lst:1348 OBJECT 0307146202200000 [TESTED] N2 L:
// +КОНФУС/ЗАГРУЗ=071462 +extra 00000
static const long long W_0512 = 4962534854722;
// N_GEN 1329 svyaz7.lst:1352 OBJECT 0110155610110102 [TESTED] N2 L:
// +КОНФУС/ШКОШИБ=071556 +extra 00000
static const long long W_0513 = 82470217483118;
// N_GEN 1331 svyaz7.lst:1354 OBJECT 2260063001101556 [TESTED] N2 R:
// +КОНФУС/ШКОШИБ=071556 +extra 00000
static const long long W_0514 = 642755067904;
// N_GEN 1333 svyaz7.lst:1356 OBJECT 0011264714000000 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0515 = 2336713904755;
// N_GEN 1335 svyaz7.lst:1358 OBJECT 0042001700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0516 = 6184757723808;
// N_GEN 1337 svyaz7.lst:1360 OBJECT 0132000022301240 [PROVED]
static const long long W_0517 = 1786706518104;
// N_GEN 1339 svyaz7.lst:1362 OBJECT 0032000000360130 [PROVED]
static const long long W_0518 = 70378713042944;
// N_GEN 1341 svyaz7.lst:1364 OBJECT 2000112214150000 [PROVED]
static const long long W_0519 = 52776558788611;
// N_GEN 1343 svyaz7.lst:1366 OBJECT 1400000002400003 [PROVED]
static const long long W_0520 = 136343334748160;
// N_GEN 1345 svyaz7.lst:1368 OBJECT 3700035002200000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0521 = 11012346617871;
// N_GEN 1347 svyaz7.lst:1371 OBJECT 0240200300420017 [PROVED]
static const long long W_0522 = 628994973696;
// N_GEN 1349 svyaz7.lst:1373 OBJECT 0011116301320000 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0523 = 53326313984097;
// N_GEN 1353 svyaz7.lst:1377 OBJECT 1410000000110141 [PROVED]
static const long long W_0524 = 82472283963392;
// N_GEN 1356 svyaz7.lst:1382 OBJECT 2260102314100000 [PROVED]
static const long long W_0525 = 2062859407646;
// N_GEN 1358 svyaz7.lst:1384 OBJECT 0036011400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0526 = 97856539689623;
// N_GEN 1360 svyaz7.lst:1386 OBJECT 2620000022301227 [PROVED]
static const long long W_0527 = 6184756084736;
// N_GEN 1362 svyaz7.lst:1388 OBJECT 0132000014100000 [PROVED]
static const long long W_0528 = 2062965866496;
// N_GEN 1364 svyaz7.lst:1390 OBJECT 0036012226200000 [PROVED]
static const long long W_0529 = 80825228304385;
// N_GEN 1366 svyaz7.lst:1392 OBJECT 2230122701320001 [PROVED]
static const long long W_0530 = 83570668929024;
// N_GEN 1368 svyaz7.lst:1394 OBJECT 2300072002200000 [PROVED]
static const long long W_0531 = 53326314070092;
// N_GEN 1370 svyaz7.lst:1397 OBJECT 1410000000360114 [PROVED]
static const long long W_0532 = 2062461502119;
// N_GEN 1372 svyaz7.lst:1399 OBJECT 0036006422201247 [PROVED]
static const long long W_0533 = 88854289252352;
// N_GEN 1374 svyaz7.lst:1401 OBJECT 2415000026200000 [PROVED]
static const long long W_0534 = 80825362522112;
// N_GEN 1376 svyaz7.lst:1403 OBJECT 2230123701320000 [PROVED]
static const long long W_0535 = 2336467190199;
// N_GEN 1378 svyaz7.lst:1405 OBJECT 0042000023000667 [PROVED]
static const long long W_0536 = 10939599028224;
// N_GEN 1382 svyaz7.lst:1409 OBJECT 0237142272400000 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0537 = 5016505069682;
// N_GEN 1384 svyaz7.lst:1411 OBJECT 0110777700130162 [TESTED] N2 L:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0538 = 621025558541;
// N_GEN 1386 svyaz7.lst:1413 OBJECT 0011023000400015 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0539 = 1786706661375;
// N_GEN 1389 svyaz7.lst:1416 OBJECT 0032000001007777 [TESTED] N2 R:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0540 = 5034876198988;
// N_GEN 1391 svyaz7.lst:1418 OBJECT 0111210600360114 [TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0541 = 5360102674431;
// N_GEN 1393 svyaz7.lst:1420 OBJECT 0115777701007777 [TESTED] N2 L:
// +КОНФУС/СЛРКС0=077777 +extra 50000
static const long long W_0542 = 2336680632319;
// N_GEN 1395 svyaz7.lst:1422 OBJECT 0042001501157777 [TESTED] N2 R:
// +КОНФУС/СЛРКС0=077777 +extra 50000
static const long long W_0543 = 4466749999080;
// N_GEN 1397 svyaz7.lst:1424 OBJECT 0100777703003750 [TESTED] N2 L:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0544 = 274877907596050;
// N_GEN 1400 svyaz7.lst:1427 OBJECT 7640000002371422 [TESTED] N2 R:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0545 = 13203384369152;
// N_GEN 1402 svyaz7.lst:1429 OBJECT 0300104702200000 [PROVED]
static const long long W_0546 = 274877924373266;
// N_GEN 1404 svyaz7.lst:1432 OBJECT 7640000102371422 [TESTED] N2 R:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0547 = 13203384369152;
// N_GEN 1406 svyaz7.lst:1434 OBJECT 0300104702200000 [PROVED]
static const long long W_0548 = 274877957927698;
// N_GEN 1408 svyaz7.lst:1437 OBJECT 7640000302371422 [TESTED] N2 R:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0549 = 13203384369152;
// N_GEN 1410 svyaz7.lst:1439 OBJECT 0300104702200000 [PROVED]
static const long long W_0550 = 274877941088256;
// N_GEN 1412 svyaz7.lst:1442 OBJECT 7640000202200000 [PROVED]
static const long long W_0551 = 10939599028224;
// N_GEN 1413 svyaz7.lst:1446 OBJECT 0237142272400000 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0552 = 2336476889674;
// N_GEN 1419 svyaz7.lst:1452 OBJECT 0042000070001112 [PROVED]
static const long long W_0553 = 1890271137899;
// N_GEN 1421 svyaz7.lst:1454 OBJECT 0033403474110153 [PROVED]
static const long long W_0554 = 258394778804339;
// N_GEN 1424 svyaz7.lst:1457 OBJECT 7260107100120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0555 = 1855843238474;
// N_GEN 1427 svyaz7.lst:1460 OBJECT 0033003070101112 [PROVED]
static const long long W_0556 = 757841527370;
// N_GEN 1429 svyaz7.lst:1462 OBJECT 0013016270001112 [PROVED]
static const long long W_0557 = 2062706999849;
// N_GEN 1431 svyaz7.lst:1464 OBJECT 0036010272601051 [PROVED]
static const long long W_0558 = 264434341679732;
// N_GEN 1433 svyaz7.lst:1466 OBJECT 7410015300111164 [TESTED] N2 R:
// +ДИСП70/МПРП=001164 +extra 10000
static const long long W_0559 = 9895619102987;
// N_GEN 1435 svyaz7.lst:1468 OBJECT 0220000067104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0560 = 2336713990200;
// N_GEN 1437 svyaz7.lst:1470 OBJECT 0042001700360070 [PROVED]
static const long long W_0561 = 5100758143577;
// N_GEN 1439 svyaz7.lst:1472 OBJECT 0112163470111131 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +literal 00031 +extra 20000
static const long long W_0562 = 239730074288693;
// N_GEN 1441 svyaz7.lst:1474 OBJECT 6640420172701065 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0563 = 610170605659;
// N_GEN 1443 svyaz7.lst:1476 OBJECT 0010702100110133 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +extra 00000
static const long long W_0564 = 747609525777;
// N_GEN 1445 svyaz7.lst:1478 OBJECT 0012702100007021 [TESTED] N2 L:
// +ВЗУ/ШЗАГС7=007021 +extra 20000
static const long long W_0565 = 256196475912192;
// N_GEN 1448 svyaz7.lst:1481 OBJECT 7220114374100000 [PROVED]
static const long long W_0566 = 5306465911682;
// N_GEN 1450 svyaz7.lst:1483 OBJECT 0115160201001602 [TESTED] N2 L:
// +КОНФУС/ОБМЕН7=071602 +extra 50000
static const long long W_0567 = 550928122441;
// N_GEN 1452 svyaz7.lst:1485 OBJECT 0010010570001111 [PROVED]
static const long long W_0568 = 13688900222976;
// N_GEN 1454 svyaz7.lst:1487 OBJECT 0307146202200000 [TESTED] N2 L:
// +КОНФУС/ЗАГРУЗ=071462 +extra 00000
static const long long W_0569 = 256196475912192;
// N_GEN 1457 svyaz7.lst:1491 OBJECT 7220114374100000 [PROVED]
static const long long W_0570 = 5306449134465;
// N_GEN 1459 svyaz7.lst:1493 OBJECT 0115160101001601 [TESTED] N2 L:
// +КОНФУС/ОБМЕ7Б=071601 +extra 50000
static const long long W_0571 = 550911345225;
// N_GEN 1461 svyaz7.lst:1495 OBJECT 0010010470001111 [PROVED]
static const long long W_0572 = 239730059670322;
// N_GEN 1463 svyaz7.lst:1497 OBJECT 6640420103071462 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0573 = 2092;
// N_GEN 1480 svyaz7.lst:1516 OBJECT 0000000000004054 [ASSUMED] N2 L:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0574 = 2093;
// N_GEN 1482 svyaz7.lst:1518 OBJECT 0000000000004055 [ASSUMED] N2 L:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0575 = 2094;
// N_GEN 1484 svyaz7.lst:1520 OBJECT 0000000000004056 [ASSUMED] N2 L:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0576 = 2095;
// N_GEN 1486 svyaz7.lst:1522 OBJECT 0000000000004057 [ASSUMED] N2 L:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0577 = 2088;
// N_GEN 1488 svyaz7.lst:1524 OBJECT 0000000000004050 [ASSUMED] N2 L:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0578 = 10939584479776;
// N_GEN 1504 svyaz7.lst:1540 OBJECT 0237142203001040 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0579 = 10939584479778;
// N_GEN 1506 svyaz7.lst:1542 OBJECT 0237142203001042 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0580 = 10939584479782;
// N_GEN 1508 svyaz7.lst:1544 OBJECT 0237142203001046 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0581 = 10939584479780;
// N_GEN 1510 svyaz7.lst:1546 OBJECT 0237142203001044 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0582 = 10939584479768;
// N_GEN 1512 svyaz7.lst:1548 OBJECT 0237142203001030 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0583 = 57343;
// N_GEN 1518 svyaz7.lst:1554 OBJECT 0000000000157777 [PROVED]
static const long long W_0584 = 29440;
// N_GEN 1519 svyaz7.lst:1555 OBJECT 0000000000071400 [PROVED]
static const long long W_0585 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0586 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0587 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0588 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0589 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0590 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0591 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0592 = 281474976710655;
// N_GEN 1524 svyaz7.lst:1560 OBJECT 7777777777777777 [PROVED]
static const long long W_0593 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0594 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0595 = 131096;
// N_GEN 1529 svyaz7.lst:1565 OBJECT 0000000000400030 [PROVED]
static const long long W_0596 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0597 = 1712;
// N_GEN 1531 svyaz7.lst:1567 OBJECT 0000000000003260 [PROVED]
static const long long W_0598 = 65534;
// N_GEN 1532 svyaz7.lst:1568 OBJECT 0000000000177776 [PROVED]
static const long long W_0599 = 3855;
// N_GEN 1533 svyaz7.lst:1569 OBJECT 0000000000007417 [PROVED]
static const long long W_0600 = 281474976706815;
// N_GEN 1535 svyaz7.lst:1571 OBJECT 7777777777770377 [PROVED]
static const long long W_0601 = 3840;
// N_GEN 1537 svyaz7.lst:1573 OBJECT 0000000000007400 [PROVED]
static const long long W_0602 = 281474976710640;
// N_GEN 1538 svyaz7.lst:1576 OBJECT 7777777777777760 [PROVED]
static const long long W_0603 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0604 = 1;
// N_GEN 1547 svyaz7.lst:1585 OBJECT 0000000000000001 [PROVED]
static const long long W_0605 = 2;
// N_GEN 1548 svyaz7.lst:1586 OBJECT 0000000000000002 [PROVED]
static const long long W_0606 = 2;
// N_GEN 1549 svyaz7.lst:1587 OBJECT 0000000000000002 [PROVED]
static const long long W_0607 = 3;
// N_GEN 1550 svyaz7.lst:1588 OBJECT 0000000000000003 [PROVED]
static const long long W_0608 = 2;
// N_GEN 1551 svyaz7.lst:1589 OBJECT 0000000000000002 [PROVED]
static const long long W_0609 = 2;
// N_GEN 1552 svyaz7.lst:1590 OBJECT 0000000000000002 [PROVED]
static const long long W_0610 = 2;
// N_GEN 1553 svyaz7.lst:1591 OBJECT 0000000000000002 [PROVED]
static const long long W_0611 = 140737488355328;
// N_GEN 1561 svyaz7.lst:1599 OBJECT 4000000000000000 [PROVED]
static const long long W_0612 = 87960930222080;
// N_GEN 1562 svyaz7.lst:1600 OBJECT 2400000000000000 [PROVED]
static const long long W_0613 = 52776558133248;
// N_GEN 1563 svyaz7.lst:1601 OBJECT 1400000000000000 [PROVED]
static const long long W_0614 = 8796093022208;
// N_GEN 1564 svyaz7.lst:1602 OBJECT 0200000000000000 [PROVED]
static const long long W_0615 = 128;
// N_GEN 1565 svyaz7.lst:1603 OBJECT 0000000000000200 [PROVED]
static const long long W_0616 = 64;
// N_GEN 1566 svyaz7.lst:1604 OBJECT 0000000000000100 [PROVED]
static const long long W_0617 = 32;
// N_GEN 1567 svyaz7.lst:1605 OBJECT 0000000000000040 [PROVED]
static const long long W_0618 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0619 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0620 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0621 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0622 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0623 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0624 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0625 = 633;
// N_GEN 1575 svyaz7.lst:1613 OBJECT 0000000000001171 [PROVED]
static const long long W_0626 = 633;
// N_GEN 1577 svyaz7.lst:1615 OBJECT 0000000000001171 [PROVED]
static const long long W_0627 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0628 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0629 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0630 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0631 = 2701;
// N_GEN 1579 svyaz7.lst:1617 OBJECT 0000000000005215 [PROVED]
static const long long W_0632 = 114;
// N_GEN 1581 svyaz7.lst:1619 OBJECT 0000000000000162 [PROVED]
static const long long W_0633 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0634 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0635 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0636 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0637 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0638 = 35184372088832;
// N_GEN 1588 svyaz7.lst:1626 OBJECT 1000000000000000 [PROVED]
static const long long W_0639 = 72;
// N_GEN 1595 svyaz7.lst:1633 OBJECT 0000000000000110 [PROVED]
static const long long W_0640 = 8;
// N_GEN 1596 svyaz7.lst:1634 OBJECT 0000000000000010 [PROVED]
static const long long W_0641 = 96;
// N_GEN 1597 svyaz7.lst:1635 OBJECT 0000000000000140 [PROVED]
static const long long W_0642 = 2056;
// N_GEN 1598 svyaz7.lst:1636 OBJECT 0000000000004010 [PROVED]
static const long long W_0643 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0644 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0645 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0646 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0647 = 90;
// N_GEN 1602 svyaz7.lst:1642 OBJECT 0000000000000132 [PROVED]
static const long long W_0648 = 26;
// N_GEN 1603 svyaz7.lst:1643 OBJECT 0000000000000032 [PROVED]
static const long long W_0649 = 102;
// N_GEN 1604 svyaz7.lst:1644 OBJECT 0000000000000146 [PROVED]
static const long long W_0650 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0651 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0652 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0653 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0654 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0655 = 108;
// N_GEN 1607 svyaz7.lst:1647 OBJECT 0000000000000154 [PROVED]
static const long long W_0656 = 44;
// N_GEN 1608 svyaz7.lst:1648 OBJECT 0000000000000054 [PROVED]
static const long long W_0657 = 108;
// N_GEN 1609 svyaz7.lst:1649 OBJECT 0000000000000154 [PROVED]
static const long long W_0658 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0659 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0660 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0661 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0662 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0663 = 111;
// N_GEN 1612 svyaz7.lst:1652 OBJECT 0000000000000157 [PROVED]
static const long long W_0664 = 47;
// N_GEN 1613 svyaz7.lst:1653 OBJECT 0000000000000057 [PROVED]
static const long long W_0665 = 111;
// N_GEN 1614 svyaz7.lst:1654 OBJECT 0000000000000157 [PROVED]
static const long long W_0666 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0667 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0668 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0670 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0671 = 32765;
// N_GEN 1617 svyaz7.lst:1657 OBJECT 0000000000077775 [PROVED]
static const long long W_0672 = 32767;
// N_GEN 1618 svyaz7.lst:1658 OBJECT 0000000000077777 [PROVED]
static const long long W_0673 = 32767;
// N_GEN 1619 svyaz7.lst:1659 OBJECT 0000000000077777 [PROVED]
static const long long W_0674 = 32767;
// N_GEN 1620 svyaz7.lst:1660 OBJECT 0000000000077777 [PROVED]
static const long long W_0675 = 32767;
// N_GEN 1621 svyaz7.lst:1661 OBJECT 0000000000077777 [PROVED]
static const long long W_0676 = 32767;
// N_GEN 1622 svyaz7.lst:1662 OBJECT 0000000000077777 [PROVED]
static const long long W_0677 = 32767;
// N_GEN 1623 svyaz7.lst:1663 OBJECT 0000000000077777 [PROVED]
static const long long W_0678 = 32767;
// N_GEN 1624 svyaz7.lst:1664 OBJECT 0000000000077777 [PROVED]
static const long long W_0679 = 128;
// N_GEN 1626 svyaz7.lst:1666 OBJECT 0000000000000200 [PROVED]
static const long long W_0680 = 256;
// N_GEN 1627 svyaz7.lst:1667 OBJECT 0000000000000400 [PROVED]
static const long long W_0681 = 256;
// N_GEN 1628 svyaz7.lst:1668 OBJECT 0000000000000400 [PROVED]
static const long long W_0682 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0683 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0684 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0685 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0686 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0687 = 15;
// N_GEN 1630 svyaz7.lst:1670 OBJECT 0000000000000017 [PROVED]
static const long long W_0688 = 15;
// N_GEN 1631 svyaz7.lst:1671 OBJECT 0000000000000017 [PROVED]
static const long long W_0689 = 3;
// N_GEN 1632 svyaz7.lst:1672 OBJECT 0000000000000003 [PROVED]
static const long long W_0690 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0691 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0692 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0693 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0694 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0695 = 10939595883191;
// N_GEN 1663 svyaz7.lst:1703 OBJECT 0237142256401267 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0696 = 4464970964993;
// N_GEN 1666 svyaz7.lst:1708 OBJECT 0100762500420001 [TESTED] N2 L:
// +МОТТ/БСВ7МА=077625 +extra 00000
static const long long W_0697 = 193515220926852;
// N_GEN 1668 svyaz7.lst:1710 OBJECT 5400010600100604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 00000
static const long long W_0698 = 2062507151360;
// N_GEN 1670 svyaz7.lst:1712 OBJECT 0036006700310000 [PROVED]
static const long long W_0699 = 628994736129;
// N_GEN 1672 svyaz7.lst:1714 OBJECT 0011116300400001 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0700 = 2336680333424;
// N_GEN 1674 svyaz7.lst:1716 OBJECT 0042001500050160 [PROVED]
static const long long W_0701 = 205609155723360;
// N_GEN 1677 svyaz7.lst:1719 OBJECT 5660003454100140 [PROVED]
static const long long W_0702 = 206158914683970;
// N_GEN 1680 svyaz7.lst:1722 OBJECT 5670003470102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0703 = 194202611781698;
// N_GEN 1682 svyaz7.lst:1724 OBJECT 5412012154110102 [PROVED]
static const long long W_0704 = 205609729295426;
// N_GEN 1684 svyaz7.lst:1726 OBJECT 5660007670102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0705 = 193515668672581;
// N_GEN 1686 svyaz7.lst:1728 OBJECT 5400014054110105 [PROVED]
static const long long W_0706 = 193515237810189;
// N_GEN 1688 svyaz7.lst:1730 OBJECT 5400010700420015 [PROVED]
static const long long W_0707 = 345505497110;
// N_GEN 1690 svyaz7.lst:1732 OBJECT 0005016156700026 [PROVED]
static const long long W_0708 = 689107501061;
// N_GEN 1693 svyaz7.lst:1735 OBJECT 0012016200400005 [PROVED]
static const long long W_0709 = 256741658492928;
// N_GEN 1695 svyaz7.lst:1737 OBJECT 7230052326500000 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0710 = 203960586633216;
// N_GEN 1697 svyaz7.lst:1739 OBJECT 5630010624100000 [PROVED]
static const long long W_0711 = 203410940104702;
// N_GEN 1699 svyaz7.lst:1741 OBJECT 5620011465007776 [PROVED]
static const long long W_0712 = 556428492878;
// N_GEN 1702 svyaz7.lst:1744 OBJECT 0010061556200116 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0713 = 233165162577990;
// N_GEN 1704 svyaz7.lst:1746 OBJECT 6500777654100106 [PROVED]
static const long long W_0714 = 2062686945354;
// N_GEN 1706 svyaz7.lst:1748 OBJECT 0036010156200112 [PROVED]
static const long long W_0715 = 233165165724738;
// N_GEN 1708 svyaz7.lst:1750 OBJECT 6500777670102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0716 = 203410872995838;
// N_GEN 1710 svyaz7.lst:1752 OBJECT 5620011065007776 [PROVED]
static const long long W_0717 = 140107616324;
// N_GEN 1712 svyaz7.lst:1754 OBJECT 0002023704110104 [PROVED]
static const long long W_0718 = 205609044149251;
// N_GEN 1715 svyaz7.lst:1757 OBJECT 5660002602402003 [PROVED]
static const long long W_0719 = 246868596561559;
// N_GEN 1717 svyaz7.lst:1759 OBJECT 7010322300213227 [TESTED] N2 L:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0720 = 194408602456132;
// N_GEN 1719 svyaz7.lst:1761 OBJECT 5415010754150104 [PROVED]
static const long long W_0721 = 899863916544;
// N_GEN 1721 svyaz7.lst:1763 OBJECT 0015060404330000 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0722 = 10995167199232;
// N_GEN 1723 svyaz7.lst:1765 OBJECT 0240000302200000 [PROVED]
static const long long W_0723 = 2336680333563;
// N_GEN 1724 svyaz7.lst:1767 OBJECT 0042001500050373 [TESTED] N2 R:
// +ДИСП70/П6=000373 +extra 50000
static const long long W_0724 = 206158981792834;
// N_GEN 1726 svyaz7.lst:1771 OBJECT 5670004070102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0725 = 193515640357605;
// N_GEN 1728 svyaz7.lst:1773 OBJECT 5400013700101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0726 = 193515535204414;
// N_GEN 1730 svyaz7.lst:1775 OBJECT 5400013057000076 [PROVED]
static const long long W_0727 = 203411040534528;
// N_GEN 1732 svyaz7.lst:1777 OBJECT 5620012264100000 [PROVED]
static const long long W_0728 = 757826883702;
// N_GEN 1734 svyaz7.lst:1779 OBJECT 0013016200110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0729 = 203411040501760;
// N_GEN 1736 svyaz7.lst:1781 OBJECT 5620012264000000 [PROVED]
static const long long W_0730 = 562187853864;
// N_GEN 1738 svyaz7.lst:1783 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0731 = 203411040555008;
// N_GEN 1740 svyaz7.lst:1785 OBJECT 5620012264150000 [PROVED]
static const long long W_0732 = 203411040501760;
// N_GEN 1742 svyaz7.lst:1787 OBJECT 5620012264000000 [PROVED]
static const long long W_0733 = 246858659725401;
// N_GEN 1744 svyaz7.lst:1789 OBJECT 7010210256200131 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0734 = 228698430898238;
// N_GEN 1746 svyaz7.lst:1791 OBJECT 6400000057000076 [PROVED]
static const long long W_0735 = 10939595883191;
// N_GEN 1759 svyaz7.lst:1804 OBJECT 0237142256401267 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0736 = 4464982392928;
// N_GEN 1761 svyaz7.lst:1806 OBJECT 0100762554100140 [TESTED] N2 L:
// +МОТТ/БСВ7МА=077625 +extra 00000
static const long long W_0737 = 10993321836544;
// N_GEN 1763 svyaz7.lst:1808 OBJECT 0237762502600000 [TESTED] N2 L:
// +МОТТ/БСВ7МА=077625 +extra 00000
static const long long W_0738 = 211804679606338;
// N_GEN 1766 svyaz7.lst:1811 OBJECT 6012123654110102 [TESTED] N2 L:
// +ДИСП70/ОЧКСУМ=001217 +literal 00017 +extra 20000
static const long long W_0739 = 10993321869312;
// N_GEN 1768 svyaz7.lst:1813 OBJECT 0237762502700000 [TESTED] N2 L:
// +МОТТ/БСВ7МА=077625 +extra 00000
static const long long W_0740 = 193515657240577;
// N_GEN 1770 svyaz7.lst:1815 OBJECT 5400014000420001 [PROVED]
static const long long W_0741 = 193515220926467;
// N_GEN 1772 svyaz7.lst:1817 OBJECT 5400010600100003 [PROVED]
static const long long W_0742 = 620215599155;
// N_GEN 1774 svyaz7.lst:1819 OBJECT 0011014756600063 [PROVED]
static const long long W_0743 = 551696728160;
// N_GEN 1776 svyaz7.lst:1821 OBJECT 0010016354000140 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0744 = 211667240652869;
// N_GEN 1778 svyaz7.lst:1823 OBJECT 6010123654110105 [TESTED] N2 L:
// +ДИСП70/ОЧКСУМ=001217 +literal 00017 +extra 00000
static const long long W_0745 = 193515238260736;
// N_GEN 1780 svyaz7.lst:1825 OBJECT 5400010702200000 [PROVED]
static const long long W_0746 = 556265496631;
// N_GEN 1781 svyaz7.lst:1827 OBJECT 0010060400360067 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 00000
static const long long W_0747 = 1717986955891;
// N_GEN 1783 svyaz7.lst:1829 OBJECT 0031000000111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0748 = 2199040622592;
// N_GEN 1785 svyaz7.lst:1831 OBJECT 0040000102200000 [PROVED]
static const long long W_0749 = 140107616324;
// N_GEN 1786 svyaz7.lst:1833 OBJECT 0002023704110104 [PROVED]
static const long long W_0750 = 205609581020163;
// N_GEN 1788 svyaz7.lst:1837 OBJECT 5660006602402003 [PROVED]
static const long long W_0751 = 211683956037271;
// N_GEN 1790 svyaz7.lst:1839 OBJECT 6010320300213227 [TESTED] N2 L:
// +ДИСП70/ЯЛИСМБ=003203 +extra 00000
static const long long W_0752 = 194408602456131;
// N_GEN 1792 svyaz7.lst:1841 OBJECT 5415010754150103 [PROVED]
static const long long W_0753 = 899863916544;
// N_GEN 1794 svyaz7.lst:1843 OBJECT 0015060404330000 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0754 = 10995166642917;
// N_GEN 1796 svyaz7.lst:1845 OBJECT 0240000300101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0755 = 193515401282206;
// N_GEN 1798 svyaz7.lst:1847 OBJECT 5400012060101236 [TESTED] N2 R:
// +ДИСП70/ОЧКСУМ=001217 +literal 00017 +extra 00000
static const long long W_0756 = 193515406032896;
// N_GEN 1800 svyaz7.lst:1849 OBJECT 5400012102200000 [PROVED]
static const long long W_0757 = 140107616324;
// N_GEN 1801 svyaz7.lst:1851 OBJECT 0002023704110104 [PROVED]
static const long long W_0758 = 205609726148678;
// N_GEN 1803 svyaz7.lst:1853 OBJECT 5660007654100106 [PROVED]
static const long long W_0759 = 2199040688021;
// N_GEN 1805 svyaz7.lst:1855 OBJECT 0040000102377625 [TESTED] N2 R:
// +МОТТ/БСВ7МА=077625 +extra 00000
static const long long W_0760 = 13194140123136;
// N_GEN 1807 svyaz7.lst:1857 OBJECT 0300000002200000 [PROVED]
static const long long W_0761 = 280925221883903;
// N_GEN 1812 svyaz7.lst:1863 OBJECT 7770000003607777 [PROVED]
static const long long W_0762 = 80;
// N_GEN 1813 svyaz7.lst:1864 OBJECT 0000000000000120 [PROVED]
static const long long W_0763 = 100;
// N_GEN 1814 svyaz7.lst:1865 OBJECT 0000000000000144 [PROVED]
static const long long W_0764 = 265219;
// N_GEN 1815 svyaz7.lst:1866 OBJECT 0000000001006003 [PROVED]
static const long long W_0765 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0770 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0773 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0774 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN svyaz7.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, ">^")) return 0x9e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "О^")) return 0xae;
    if (!strcmp(tok, "Ь^")) return 0xbb;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
    // --- WORD 0000 @ 040000 ---
// [FROM-LST svyaz7.lst:47] N_GEN 0106 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST svyaz7.lst:48] N_GEN 0107 КОМАНДА 00 010 0000  СЧ    ШКОРАБ
// [N2] R: +МОТТ/ШКОРАБ=077017 +extra 00000
// [svyaz7.be:1] адрес загрузки модуля
// [svyaz7.be:2] начало блока констант
// [svyaz7.be:3] начало блока данных
// [svyaz7.be:4] начало блока кода
// [svyaz7.be:5] МОДУЛЬ ОРГАНИЗАЦИИ СВЯЗИ БЭСМ-6 И ДКС
// [svyaz7.be:6] ЧЕРЕЗ УСТР-ВО КАДОПАМ
// [svyaz7.be:8] ВХОДНАЯ ИНФОРМАЦИЯ
// [svyaz7.be:10] 1. ПРИ СОЕДИНЕНИИ   С  Д К С:
// [svyaz7.be:12] М2     - НОМЕР ТЕРМИНАЛА
// [svyaz7.be:13] М3     - СЛОВО ДКС
// [svyaz7.be:14] М4     - РАБ. РЕГИСТР "СВЯЗЬ7" (база модуля)
// [svyaz7.be:15] М5     - N НАПР. КРК
// [svyaz7.be:16] М7     - база вызывающего (Э71ТК или БОНБОТ)
// [svyaz7.be:17] 41(М7) - АДРЕС КОНЦА ВЫДАВАЕМОГО МАССИВА + 1
// [svyaz7.be:18] 42(М7) - ДЛЯ ПЕРВОГО ВХОДА <42>, СЛОВО Н-МАШИНЫ
// [svyaz7.be:19] М10    - АДР. ИНФ. ПОЛЯ ТЕРМИНАЛА
// [svyaz7.be:20] М13    - адрес начала буфера S‑терминала
// [svyaz7.be:21] М14    - РАБОЧИЙ ПРИ РАБОТЕ С АС ДКС
// [svyaz7.be:22] М16    - АДРЕС БУФЕРА S‑ТЕРМИНАЛА
// [svyaz7.be:23] М17    - РАБОЧИЙ
// [svyaz7.be:26] ** БЛОК ОПР. ТИПА ОБОРУД., ПОДКЛ. ЧЕРЕЗ ДКС
// [svyaz7.be:28] ** !ПРИ ВЫЗ. Э50 '133' НЕ ЗАГР.
// [svyaz7.be:29] ЗАГР. ПРИ УСТ. НАПР. КРК=0
// [svyaz7.be:31] рабочий регистр модуля – М4
// [svyaz7.be:32] блокировка внешних прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200301107017
    emit_word(W_0000, f);
    // --- WORD 0001 @ 040001 ---
// [FROM-LST svyaz7.lst:49] N_GEN 0108 КОМАНДА 00 011 0000  И     ЕЗВ
// [FROM-LST svyaz7.lst:50] N_GEN 0109 КОМАНДА 04 27 00020 40020  ПЕ    ЗПТЕРМ
// [N2] L: +МОТТ/ЕЗВ=000105 +extra 10000
// [svyaz7.be:33] загрузить шкалу работ (МОТТ)
// [svyaz7.be:34] проверить бит "будильник"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011010522700020
    // TEXT _ ⏨^ N W 0^ ⏨
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 040002 ---
// [FROM-LST svyaz7.lst:51] N_GEN 0110 КОМАНДА 00 010 0000  СЧ    ШЗПРИ7
// [FROM-LST svyaz7.lst:52] N_GEN 0111 КОМАНДА 00 011 0000  И     ШКЭ71
// [N2] L: +ВЗУ/ШЗПРИ7=007010 +extra 00000
// [N2] R: +МОТТ/ШКЭ71=077005 +extra 10000
// [svyaz7.be:35] если есть – перейти к обработке
// [svyaz7.be:36] шкала запрета приёма ДКС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010701001117005
    // TEXT _ .^ 8 4 >^ 5
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 040003 ---
// [FROM-LST svyaz7.lst:53] N_GEN 0112 КОМАНДА 00 012 0000  НТЖ   ШКЭ71
// [FROM-LST svyaz7.lst:54] N_GEN 0113 КОМАНДА 00 011 0000 И ШКУТ ТЕРМ ЧЕРЗ ДКС
// , ОСТАВИТЬ ТОЛЬКО ТЕРМИНАЛЫ ДКС
// [N2] L: +МОТТ/ШКЭ71=077005 +extra 20000
// [N2] R: +ВЗУ/ШКУТ=007025 +extra 10000
// [svyaz7.be:37] занятые под Э71
// [svyaz7.be:38] сбросить их
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112700500117025
    // TEXT 4 О^ 5 _ >^ =
    emit_text_word(TEXT_02, f);
    // --- WORD 0004 @ 040004 ---
// [FROM-LST svyaz7.lst:55] N_GEN 0114 КОМАНДА 04 000 1171 41171  ЗП    РПРИЕМ
// [svyaz7.be:39] оставить только терминалы ДКС
// [svyaz7.be:40] сохранить шкалу готовых к приёму
// [PROVENANCE] lst-code PROVED  OBJECT 2000117102200000
    emit_word(W_0004, f);
    // === SECTION: УСТЕРМ ===
    // --- WORD 0005 @ 040005 ---
// [FROM-LST svyaz7.lst:57] N_GEN 0115 КОМАНДА 00 24 02003  УСТЕРМ УИА   ’2003’
// [FROM-LST svyaz7.lst:58] N_GEN 0116 КОМАНДА 04 26 00020 40020  ПО    ЗПТЕРМ
// [svyaz7.be:41] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200322600020
    // TEXT + 4 3 W _ ⏨
    emit_text_word(TEXT_03, f);
    // --- WORD 0006 @ 040006 ---
// [FROM-LST svyaz7.lst:59] N_GEN 0117 КОМАНДА 00 023 0000  НЕД   Е15П1
// [FROM-LST svyaz7.lst:60] N_GEN 0118 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П77777=000166 +extra 30000
// [svyaz7.be:42] если рприем=0 → выход
// [svyaz7.be:43] найти старший бит в шкале
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023016600400016
    emit_word(W_0006, f);
    // --- WORD 0007 @ 040007 ---
// [FROM-LST svyaz7.lst:61] N_GEN 0119 КОМАНДА 04 22 00013 40013  МОДА  УСТБУД
// [FROM-LST svyaz7.lst:62] N_GEN 0120 КОМАНДА 17 31 00000  ПВ    (М17)
// [svyaz7.be:44] М16 := номер терминала
// [svyaz7.be:45] вызвать устбуд – активировать
// [PROVENANCE] lst-code PROVED  OBJECT 2220001377100000
    // TEXT U _ - ␤^ 0^ _
    emit_text_word(TEXT_04, f);
    // === SECTION: УСТЕР1 ===
    // --- WORD 0008 @ 040010 ---
// [FROM-LST svyaz7.lst:63] N_GEN 0121 КОМАНДА 04 010 1171 41171 УСТЕР1 СЧ
// РПРИЕМ
// [FROM-LST svyaz7.lst:64] N_GEN 0122 КОМАНДА 16 012 0103  НТЖ   Е48(М16)
// [svyaz7.be:46] будильник и пометить в ШКОРАБ
// [svyaz7.be:47] сбросить обработанный бит
// [PROVENANCE] lst-code PROVED  OBJECT 2010117170120103
    emit_word(W_0008, f);
    // --- WORD 0009 @ 040011 ---
// [FROM-LST svyaz7.lst:65] N_GEN 0123 КОМАНДА 04 000 1171 41171  ЗП    РПРИЕМ
// [FROM-LST svyaz7.lst:66] N_GEN 0124 КОМАНДА 00 24 00003  УИА   ’3’
// [PROVENANCE] lst-code PROVED  OBJECT 2000117102400003
    emit_word(W_0009, f);
    // --- WORD 0010 @ 040012 ---
// [FROM-LST svyaz7.lst:67] N_GEN 0125 КОМАНДА 04 30 00005 40005  ПБ    УСТЕРМ
// [svyaz7.be:50] разрешить прерывания
// [svyaz7.be:51] продолжить цикл
// [PROVENANCE] lst-code PROVED  OBJECT 2300000502200000
    // TEXT Z _ 5 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: УСТБУД ===
    // --- WORD 0011 @ 040013 ---
// [FROM-LST svyaz7.lst:70] N_GEN 0127 КОМАНДА 00 010 0112  УСТБУД СЧ    Е41
// [FROM-LST svyaz7.lst:71] N_GEN 0128 КОМАНДА 16 015 0000  ИЛИ   ВППС(М16)
// [N2] R: +КИТ/ВППС=072721 +extra 50000
// [svyaz7.be:53] активация будильника приёма
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010011271152721
    emit_word(W_0011, f);
    // --- WORD 0012 @ 040014 ---
// [FROM-LST svyaz7.lst:72] N_GEN 0129 КОМАНДА 16 000 0000  ЗП    ВППС(М16)
// [FROM-LST svyaz7.lst:73] N_GEN 0130 КОМАНДА 00 010 0000  СЧ    ЕЗВ
// [N2] L: +КИТ/ВППС=072721 +extra 00000
// [N2] R: +МОТТ/ЕЗВ=000105 +extra 00000
// [svyaz7.be:54] установить бит E41 в ВППС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7100272100100105
    emit_word(W_0012, f);
    // --- WORD 0013 @ 040015 ---
// [FROM-LST svyaz7.lst:74] N_GEN 0131 КОМАНДА 00 015 0000  ИЛИ   ШКОРАБ
// [FROM-LST svyaz7.lst:75] N_GEN 0132 КОМАНДА 00 000 0000  ЗП    ШКОРАБ
// [N2] L: +МОТТ/ШКОРАБ=077017 +extra 50000
// [N2] R: +МОТТ/ШКОРАБ=077017 +extra 00000
// [svyaz7.be:56] установить бит "будильник" в
// [svyaz7.be:57] шкале работ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115701701007017
    emit_word(W_0013, f);
    // --- WORD 0014 @ 040016 ---
// [FROM-LST svyaz7.lst:76] N_GEN 0133 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [FROM-LST svyaz7.lst:77] N_GEN 0134 КОМАНДА 00 015 0000  ИЛИ   ШБУДИЛ
// [N2] R: +МОТТ/ШБУДИЛ=077021 +extra 50000
// [svyaz7.be:59] отметить терминал в шкале
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010010301157021
    emit_word(W_0014, f);
    // --- WORD 0015 @ 040017 ---
// [FROM-LST svyaz7.lst:78] N_GEN 0135 КОМАНДА 00 000 0000  ЗП    ШБУДИЛ
// [FROM-LST svyaz7.lst:81] N_GEN 0136 КОМАНДА 17 30 00000  ПБ    (М17)
// [N2] L: +МОТТ/ШБУДИЛ=077021 +extra 00000
// [svyaz7.be:60] будильников
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100702177000000
    // TEXT 4 . ↑ ␤^ _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: ЗПТЕРМ ===
    // --- WORD 0016 @ 040020 ---
// [FROM-LST svyaz7.lst:83] N_GEN 0138 КОМАНДА 00 24 02003  ЗПТЕРМ УИА   ’2003’
// [FROM-LST svyaz7.lst:84] N_GEN 0139 КОМАНДА 00 010 0000  СЧ    ШКРАБ7
// [N2] R: +КОНФУС/ШКРАБ7=071600 +extra 00000
// [svyaz7.be:62] возврат
// [svyaz7.be:64] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200301101600
    // TEXT + 4 3 4 3^ 0^
    emit_text_word(TEXT_07, f);
    // --- WORD 0017 @ 040021 ---
// [FROM-LST svyaz7.lst:85] N_GEN 0140 КОМАНДА 04 26 00060 40060 ПО ОТКСВ7
// ЗАВЕРШИТЬ РАБОТУ С НЕРЕЗИДЕНТОМ
// [FROM-LST svyaz7.lst:86] N_GEN 0141 КОМАНДА 00 023 0000  НЕД   Е15П1
// [N2] R: +ДИСП70/П77777=000166 +extra 30000
// [svyaz7.be:65] проверить запросы на загрузку
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260006000230166
    emit_word(W_0017, f);
    // --- WORD 0018 @ 040022 ---
// [FROM-LST svyaz7.lst:87] N_GEN 0142 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST svyaz7.lst:88] N_GEN 0143 КОМАНДА 04 000 1152 41152  ЗП    SСЛОВО
// [svyaz7.be:67] найти старший запрос
// [svyaz7.be:68] М17 := номер запроса
// [PROVENANCE] lst-code PROVED  OBJECT 0040001720001152
    emit_word(W_0018, f);
    // --- WORD 0019 @ 040023 ---
// [FROM-LST svyaz7.lst:89] N_GEN 0144 КОМАНДА 17 010 0103  СЧ    Е48(М17) ШКАЛА
// [FROM-LST svyaz7.lst:90] N_GEN 0145 КОМАНДА 00 012 0000  НТЖ   ШКРАБ7
// [N2] R: +КОНФУС/ШКРАБ7=071600 +extra 20000
// [svyaz7.be:69] сохранить шкалу запросов
// [svyaz7.be:70] сбросить бит запроса
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410010301121600
    emit_word(W_0019, f);
    // --- WORD 0020 @ 040024 ---
// [FROM-LST svyaz7.lst:91] N_GEN 0146 КОМАНДА 00 000 0000  ЗП    ШКРАБ7
// [FROM-LST svyaz7.lst:92] N_GEN 0147 КОМАНДА 00 24 00003  УИА   ’3’
// [N2] L: +КОНФУС/ШКРАБ7=071600 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100160002400003
    // TEXT 4 3 0^ + _ 3
    emit_text_word(TEXT_08, f);
    // === SECTION: ДИСПЧР ===
    // --- WORD 0021 @ 040025 ---
// [FROM-LST svyaz7.lst:96] N_GEN 0151 КОМАНДА 04 22 00025 40025 ДИСПЧР МОДА
// ДИСПЧР
// [FROM-LST svyaz7.lst:97] N_GEN 0152 КОМАНДА 17 30 00000 ПБ (М17) !НА УСТБУД ,
// ЕСЛИ 1-Й БИТ УСТАНОВИТЬ БУДИЛЬНИК ДИЛ НИ
// [svyaz7.be:73] разрешить прерывания
// [svyaz7.be:75] ** ПЕРЕКЛЮЧАТЕЛЬ
// [svyaz7.be:77] диспетчер по номеру запроса
// [PROVENANCE] lst-code PROVED  OBJECT 2220002577000000
    // TEXT U _ = ␤^ _ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0022 @ 040026 ---
// [FROM-LST svyaz7.lst:99] N_GEN 0154 КОМАНДА 00 22 00000  МОДА
// [FROM-LST svyaz7.lst:100] N_GEN 0155 КОМАНДА 04 30 00077 40077 ПБ ТРМДКС !БЕЗ
// ВЫЗ. АВТ. "ЭКО"
// [svyaz7.be:78] если 1-й бит → установить будильник
// [svyaz7.be:80] если 2-й → подключить терминал
// [PROVENANCE] lst-code PROVED  OBJECT 0220000023000077
    // TEXT 9 _ _ Z _ D
    emit_text_word(TEXT_10, f);
    // --- WORD 0023 @ 040027 ---
// [FROM-LST svyaz7.lst:102] N_GEN 0157 КОМАНДА 00 22 00000  МОДА  ,
// [FROM-LST svyaz7.lst:103] N_GEN 0158 КОМАНДА 04 30 00036 40036  ПБ    ОБМЕДЛ
// [svyaz7.be:83] если 3-й → медленный обмен
// [PROVENANCE] lst-code PROVED  OBJECT 0220000023000036
    // TEXT 9 _ _ Z _ >
    emit_text_word(TEXT_11, f);
    // --- WORD 0024 @ 040030 ---
// [FROM-LST svyaz7.lst:105] N_GEN 0160 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST svyaz7.lst:106] N_GEN 0161 КОМАНДА 04 30 00437 40437 ПБ ВЫДНАН !НА
// ВЫХОД
// [svyaz7.be:86] если 4-й → выдача на H-терминал
// [PROVENANCE] lst-code PROVED  OBJECT 0240200323000437
    // TEXT + 4 3 Z 1 :
    emit_text_word(TEXT_12, f);
    // === SECTION: ТСТДКС ===
    // --- WORD 0025 @ 040031 ---
// [FROM-LST svyaz7.lst:111] N_GEN 0166 КОМАНДА 04 22 01133 41133 ТСТДКС МОДА
// КОДТИП ВХ. ЧЕРЕЗ НБОБ
// [FROM-LST svyaz7.lst:112] N_GEN 0167 КОМАНДА 05 010 0000  СЧ    (М5)
// [svyaz7.be:89] ** ПРОВЕРКА ЦЕЛОСТНОСТИ ПОЛУЧЕННОГО ПАКЕТА
// [svyaz7.be:90] ** ВЕРОЯТНО ИСКЛЮЧЕННЫЙ ВАРИАНТ
// [svyaz7.be:92] точка входа для
// [PROVENANCE] lst-code PROVED  OBJECT 2220113324100000
    // TEXT U 2 ! ∨ 0^ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0026 @ 040032 ---
// [FROM-LST svyaz7.lst:113] N_GEN 0168 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST svyaz7.lst:114] N_GEN 0169 КОМАНДА 00 010 0000  СЧ    РСВСМ1
// [N2] R: +КОНФУС/РСВСМ1=071673 +extra 00000
// [svyaz7.be:93] диагностики: записать СМ
// [svyaz7.be:94] в массив рсвясм,
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001601101673
    // TEXT 2 _ . 4 3^ Ь^
    emit_text_word(TEXT_14, f);
    // --- WORD 0027 @ 040033 ---
// [FROM-LST svyaz7.lst:115] N_GEN 0170 КОМАНДА 16 015 0103  ИЛИ   Е48(М16)
// [FROM-LST svyaz7.lst:116] N_GEN 0171 КОМАНДА 00 000 0000  ЗП    РСВСМ1
// [N2] R: +КОНФУС/РСВСМ1=071673 +extra 00000
// [svyaz7.be:95] установить бит в рсвсм1
// [PROVENANCE] lst-reloc TESTED  OBJECT 7015010301001673
    emit_word(W_0027, f);
    // --- WORD 0028 @ 040034 ---
// [FROM-LST svyaz7.lst:117] N_GEN 0172 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST svyaz7.lst:118] N_GEN 0173 КОМАНДА 16 000 0000  ЗП    РСВЯСМ(М16)
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +КОНФУС/РСВЯСМ=071666 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221371001666
    emit_word(W_0028, f);
    // --- WORD 0029 @ 040035 ---
// [FROM-LST svyaz7.lst:119] N_GEN 0174 КОМАНДА 04 30 00042 40042  ПБ    ОБЩИЙ
// [svyaz7.be:100] переход к общей обработке
// [PROVENANCE] lst-code PROVED  OBJECT 2300004202200000
    // TEXT Z _ В 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: ОБМЕДЛ ===
    // --- WORD 0030 @ 040036 ---
// [FROM-LST svyaz7.lst:122] N_GEN 0176 КОМАНДА 00 24 02003  ОБМЕДЛ УИА   ’2003’
// [FROM-LST svyaz7.lst:123] N_GEN 0177 КОМАНДА 00 010 0000  СЧ    ОБМЕН7
// [N2] R: +КОНФУС/ОБМЕН7=071602 +extra 00000
// [svyaz7.be:102] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200301101602
    emit_word(W_0030, f);
    // --- WORD 0031 @ 040037 ---
// [FROM-LST svyaz7.lst:124] N_GEN 0178 КОМАНДА 04 26 00000 40000 ПО СВЯЗЬ7 НЕ
// БЫЛО ЧТЕНИЯ , ЕСЛИ ПУСТО НАЧАЛО
// [FROM-LST svyaz7.lst:125] N_GEN 0179 КОМАНДА 00 023 0000  НЕД   Е15П1
// [N2] R: +ДИСП70/П77777=000166 +extra 30000
// [svyaz7.be:103] проверить шкалу медленного обмена
// [svyaz7.be:104] если пусто → начало
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260000000230166
    emit_word(W_0031, f);
    // --- WORD 0032 @ 040040 ---
// [FROM-LST svyaz7.lst:126] N_GEN 0180 КОМАНДА 00 040 0005  УИ    М5
// [FROM-LST svyaz7.lst:127] N_GEN 0181 КОМАНДА 00 010 0000  СЧ    ОБМЕН7
// [N2] R: +КОНФУС/ОБМЕН7=071602 +extra 00000
// [svyaz7.be:105] найти старший бит
// [svyaz7.be:106] М5 := номер направления
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000501101602
    emit_word(W_0032, f);
    // --- WORD 0033 @ 040041 ---
// [FROM-LST svyaz7.lst:128] N_GEN 0182 КОМАНДА 05 012 0103  НТЖ   Е48(М5)
// [FROM-LST svyaz7.lst:129] N_GEN 0183 КОМАНДА 00 000 0000  ЗП    ОБМЕН7
// [N2] R: +КОНФУС/ОБМЕН7=071602 +extra 00000
// [svyaz7.be:107] сбросить бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 2412010301001602
    emit_word(W_0033, f);
    // === SECTION: ОБЩИЙ ===
    // --- WORD 0034 @ 040042 ---
// [FROM-LST svyaz7.lst:131] N_GEN 0185 КОМАНДА 00 042 0005  ОБЩИЙ  СЧИ   М5
// [FROM-LST svyaz7.lst:132] N_GEN 0186 КОМАНДА 04 012 1120 41120 НТЖ ВСЕЕД7
// !ВСЕЕД , ЕСЛИ М5 = 48 (ВСЕ ОБРАБОТАНЫ)
// [svyaz7.be:111] проверка всех направлений
// [PROVENANCE] lst-code PROVED  OBJECT 0042000520121120
    emit_word(W_0034, f);
    // --- WORD 0035 @ 040043 ---
// [FROM-LST svyaz7.lst:133] N_GEN 0187 КОМАНДА 04 27 00045 40045  ПЕ    НЕВСЕ
// [FROM-LST svyaz7.lst:134] N_GEN 0188 КОМАНДА 00 042 0000  СЧИ
// [svyaz7.be:112] если М5 = 48 (все обработаны)
// [svyaz7.be:113] не все → к невсе
// [PROVENANCE] lst-code PROVED  OBJECT 2270004500420000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 040044 ---
// [FROM-LST svyaz7.lst:135] N_GEN 0189 КОМАНДА 00 000 0000  ЗП    ШКОШИБ
// [FROM-LST svyaz7.lst:136] N_GEN 0190 КОМАНДА 00 000 0000  ЗП    ШКОШИБ+1
// [N2] L: +КОНФУС/ШКОШИБ=071556 +extra 00000
// [N2] R: +КОНФУС/ШКОШИБ=071556 +literal 00001 +extra 00000
// [svyaz7.be:114] иначе обнулить шкалы ошибок
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100155601001557
    emit_word(W_0036, f);
    // === SECTION: НЕВСЕ ===
    // --- WORD 0037 @ 040045 ---
// [FROM-LST svyaz7.lst:137] N_GEN 0191 КОМАНДА 00 24 02003  НЕВСЕ  УИА   ’2003’
// [FROM-LST svyaz7.lst:138] N_GEN 0192 КОМАНДА 05 010 0000  СЧ    РЕЖИМ7(М5)
// [N2] R: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [svyaz7.be:117] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200325101570
    emit_word(W_0037, f);
    // --- WORD 0038 @ 040046 ---
// [FROM-LST svyaz7.lst:139] N_GEN 0193 КОМАНДА 04 26 00065 40065  ПО    НЕТАБ
// [FROM-LST svyaz7.lst:140] N_GEN 0194 КОМАНДА 00 023 0000  НЕД
// [svyaz7.be:118] проверить абонентов направления
// [svyaz7.be:119] если нет → к нетаб
// [PROVENANCE] lst-code PROVED  OBJECT 2260006500230000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 040047 ---
// [FROM-LST svyaz7.lst:141] N_GEN 0195 КОМАНДА 00 040 0002  УИ    М2
// [FROM-LST svyaz7.lst:142] N_GEN 0196 КОМАНДА 02 23  0000  МОД   НЗАД(М2)
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [svyaz7.be:120] найти старшего абонента
// [svyaz7.be:121] М2 := номер абонента
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000212302222
    emit_word(W_0039, f);
    // --- WORD 0040 @ 040050 ---
// [FROM-LST svyaz7.lst:143] N_GEN 0197 КОМАНДА 15 24 00000  УИА   0(М15)
// [FROM-LST svyaz7.lst:146] N_GEN 0198 КОМАНДА 15 010 0005  СЧ    5(М15)
// [svyaz7.be:122] адрес ИПЗ задачи (НЗАД – N задачи)
// [PROVENANCE] lst-code PROVED  OBJECT 6640000064100005
    emit_word(W_0040, f);
    // --- WORD 0041 @ 040051 ---
// [FROM-LST svyaz7.lst:147] N_GEN 0199 КОМАНДА 00 015 0134  ИЛИ   Е23
// [FROM-LST svyaz7.lst:148] N_GEN 0200 КОМАНДА 00 012 0134  НТЖ   Е23
// [svyaz7.be:124] загрузить 5-е слово ИПЗ (М27)
// [svyaz7.be:125] добавить бит E23
// [PROVENANCE] lst-code PROVED  OBJECT 0015013400120134
    emit_word(W_0041, f);
    // --- WORD 0042 @ 040052 ---
// [FROM-LST svyaz7.lst:149] N_GEN 0201 КОМАНДА 15 000 0005  ЗП    5(М15)
// [FROM-LST svyaz7.lst:150] N_GEN 0202 КОМАНДА 17 24 00035  УИА   29(М17)
// [svyaz7.be:126] сбросить его (зачем?)
// [PROVENANCE] lst-code PROVED  OBJECT 6400000576400035
    emit_word(W_0042, f);
    // --- WORD 0043 @ 040053 ---
// [FROM-LST svyaz7.lst:152] N_GEN 0203 КОМАНДА 16 31  0000  ПВ    АВОСТА(М16)
// [N2] R: +ДИСП70/АВОСТА=003574 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000073103574
    emit_word(W_0043, f);
    // --- WORD 0044 @ 040054 ---
// [FROM-LST svyaz7.lst:153] N_GEN 0204 КОМАНДА 05 010 0000  СЧ    РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:154] N_GEN 0205 КОМАНДА 02 012 0102  НТЖ   Е48-1(М2)
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [svyaz7.be:128] код причины 29 (авария ДКС)
// [svyaz7.be:129] аварийно завершить задачу
// [svyaz7.be:130] сбросить бит абонента в режим7
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510157010120102
    emit_word(W_0044, f);
    // --- WORD 0045 @ 040055 ---
// [FROM-LST svyaz7.lst:155] N_GEN 0206 КОМАНДА 05 000 0000  ЗП    РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:156] N_GEN 0207 КОМАНДА 00 010 0000  СЧ    ШЗАГС7+1
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [N2] R: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 2500157000107022
    emit_word(W_0045, f);
    // --- WORD 0046 @ 040056 ---
// [FROM-LST svyaz7.lst:157] N_GEN 0208 КОМАНДА 02 012 0102  НТЖ   Е48-1(М2)
// [FROM-LST svyaz7.lst:158] N_GEN 0209 КОМАНДА 00 000 0000  ЗП    ШЗАГС7+1
// [N2] R: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
// [svyaz7.be:133] сбросить бит в задержке ответа
// [PROVENANCE] lst-reloc TESTED  OBJECT 1012010200007022
    emit_word(W_0046, f);
    // --- WORD 0047 @ 040057 ---
// [FROM-LST svyaz7.lst:159] N_GEN 0210 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST svyaz7.lst:160] N_GEN 0211 КОМАНДА 04 30 00045 40045  ПБ    НЕВСЕ
// [svyaz7.be:136] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000323000045
    emit_word(W_0047, f);
    // === SECTION: ОТКСВ7 ===
    // --- WORD 0048 @ 040060 ---
// [FROM-LST svyaz7.lst:177] N_GEN 0228 КОМАНДА 00 24 02003  ОТКСВ7 УИА   ’2003’
// [FROM-LST svyaz7.lst:178] N_GEN 0229 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [N2] R: +ДИСП70/ШКСВН=000446 +extra 00000
// [svyaz7.be:137] продолжить цикл
// [svyaz7.be:142] отксв7 – ОТКАЗ ОТ МОДУЛЯ СВЯЗЬ7.
// [svyaz7.be:143] ВЫЗЫВАЕТСЯ ИЗ "обраб", КОГДА ШКАЛА ШКРАБ7 ПУСТА
// [svyaz7.be:144] (НЕТ ЗАПРОСОВ НА ПОВТОРНУЮ ЗАГРУЗКУ).
// [svyaz7.be:145] УСТАНАВЛИВАЕТ БИТ E24 В ШКСВН – МОДУЛЬ СВОБОДЕН.
// [svyaz7.be:146] СНИМАЕТ БИТ ГЛОБАЛЬНОЙ АКТИВНОСТИ МОДУЛЯ
// [svyaz7.be:147] В ШКАЛЕ шзагс7 (ПЕРВОЕ СЛОВО, НАПРАВЛЕНИЕ 0).
// [svyaz7.be:148] ИНДЕКСНЫЙ РЕГИСТР НЕ ИСПОЛЬЗУЕТСЯ, Т.К. ОПЕРАЦИЯ
// [svyaz7.be:149] ПРОИЗВОДИТСЯ НАД ОБЩИМ ПРИЗНАКОМ, НЕ ЗАВИСЯЩИМ
// [svyaz7.be:150] ОТ НОМЕРА КАНАЛА.
// [svyaz7.be:151] ЗАТЕМ ПЕРЕДАЁТ УПРАВЛЕНИЕ НА ВИСП16 ДЛЯ
// [svyaz7.be:152] ПЛАНИРОВЩИКА.
// [svyaz7.be:154] ЗАПРЕТ ВНЕШНИХ ПРЕРЫВАНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300100446
    emit_word(W_0048, f);
    // --- WORD 0049 @ 040061 ---
// [FROM-LST svyaz7.lst:179] N_GEN 0230 КОМАНДА 00 015 0133  ИЛИ   Е24
// [FROM-LST svyaz7.lst:180] N_GEN 0231 КОМАНДА 00 000 0000  ЗП    ШКСВН
// [N2] R: +ДИСП70/ШКСВН=000446 +extra 00000
// [svyaz7.be:155] ШКАЛА ЗАНЯТОСТИ НЕРЕЗИДЕНТОВ
// [svyaz7.be:156] ДОБАВИТЬ БИТ E24 (СВЯЗЬ7)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015013300000446
    emit_word(W_0049, f);
    // --- WORD 0050 @ 040062 ---
// [FROM-LST svyaz7.lst:181] N_GEN 0232 КОМАНДА 00 010 0133  СЧ    Е24
// [FROM-LST svyaz7.lst:182] N_GEN 0233 КОМАНДА 00 011 0000  И     ШЗАГС7
// [N2] R: +ВЗУ/ШЗАГС7=007021 +extra 10000
// [svyaz7.be:157] ОТМЕТИТЬ МОДУЛЬ СВОБОДНЫМ
// [svyaz7.be:158] МАСКА БИТА E24
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010013300117021
    emit_word(W_0050, f);
    // --- WORD 0051 @ 040063 ---
// [FROM-LST svyaz7.lst:185] N_GEN 0236 КОМАНДА 00 012 0000  НТЖ   ШЗАГС7
// [FROM-LST svyaz7.lst:186] N_GEN 0237 КОМАНДА 00 000 0000  ЗП    ШЗАГС7
// [N2] L: +ВЗУ/ШЗАГС7=007021 +extra 20000
// [N2] R: +ВЗУ/ШЗАГС7=007021 +extra 00000
// [svyaz7.be:159] ПРОВЕРИТЬ ПЕРВОЕ СЛОВО ШКАЛЫ
// [svyaz7.be:160] ОТЛОЖЕННЫХ ЗАПРОСОВ (ГЛОБАЛЬНЫЙ ПРИЗНАК
// [svyaz7.be:161] АКТИВНОСТИ МОДУЛЯ)
// [svyaz7.be:162] СБРОСИТЬ БИТ (СНЯТЬ ЗАПРОС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012702100007021
    emit_word(W_0051, f);
    // --- WORD 0052 @ 040064 ---
// [FROM-LST svyaz7.lst:187] N_GEN 0238 КОМАНДА 00 30  0000  ПБ    ВИСП16
// [N2] L: +ДИСП70/ВИСП16=004503 +extra 00000
// [svyaz7.be:164] ПЕРЕХОД К ПЛАНИРОВЩИКУ (ДИСП70)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300450302200000
    emit_word(W_0052, f);
    // === SECTION: НЕТАБ ===
    // --- WORD 0053 @ 040065 ---
// [FROM-LST svyaz7.lst:192] N_GEN 0242 КОМАНДА 00 24 02003  НЕТАБ  УИА   ’2003’
// [FROM-LST svyaz7.lst:193] N_GEN 0243 КОМАНДА 05 010 0000  СЧ    НОВТЕР(М5)
// [N2] R: +КОНФУС/НОВТЕР=071560 +extra 00000
// [svyaz7.be:168] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200325101560
    emit_word(W_0053, f);
    // --- WORD 0054 @ 040066 ---
// [FROM-LST svyaz7.lst:195] N_GEN 0245 КОМАНДА 04 26 00036 40036  ПО    ОБМЕДЛ
// [FROM-LST svyaz7.lst:197] N_GEN 0247 КОМАНДА 00 023 0000  НЕД   Е15П1
// [N2] R: +ДИСП70/П77777=000166 +extra 30000
// [svyaz7.be:169] загрузить шкалу новых терминалов
// [svyaz7.be:170] для направления М5
// [svyaz7.be:171] если новых нет → медленный обмен
// [svyaz7.be:172] (продолжить обработку обмена)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260003600230166
    emit_word(W_0054, f);
    // --- WORD 0055 @ 040067 ---
// [FROM-LST svyaz7.lst:199] N_GEN 0249 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST svyaz7.lst:200] N_GEN 0250 КОМАНДА 04 22 00013 40013  МОДА  УСТБУД
// [svyaz7.be:173] найти старший бит (номер нового
// [svyaz7.be:174] терминала)
// [svyaz7.be:175] М16 := номер терминала
// [PROVENANCE] lst-code PROVED  OBJECT 0040001622200013
    emit_word(W_0055, f);
    // --- WORD 0056 @ 040070 ---
// [FROM-LST svyaz7.lst:202] N_GEN 0251 КОМАНДА 17 31 00000  ПВ    (М17)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 040071 ---
// [FROM-LST svyaz7.lst:203] N_GEN 0252 КОМАНДА 00 010 0000  СЧ    СЛОN
// [FROM-LST svyaz7.lst:205] N_GEN 0254 КОМАНДА 16 015 0103  ИЛИ   Е48(М16)
// [N2] L: +МОТТ/СЛОN=076775 +extra 00000
// [svyaz7.be:176] вызвать устбуд – установить
// [svyaz7.be:177] будильник и отметить в ШКОРАБ
// [svyaz7.be:178] список свободных логических
// [svyaz7.be:179] номеров терминалов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110677570150103
    emit_word(W_0057, f);
    // --- WORD 0058 @ 040072 ---
// [FROM-LST svyaz7.lst:206] N_GEN 0255 КОМАНДА 00 000 0000  ЗП    СЛОN
// [FROM-LST svyaz7.lst:208] N_GEN 0257 КОМАНДА 00 010 0000  СЧ    ШЗПРИ7
// [N2] L: +МОТТ/СЛОN=076775 +extra 00000
// [N2] R: +ВЗУ/ШЗПРИ7=007010 +extra 00000
// [svyaz7.be:180] добавить бит данного терминала
// [svyaz7.be:181] отметить как свободный (зачем? –
// [svyaz7.be:182] временно, пока идёт инициализация)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100677500107010
    emit_word(W_0058, f);
    // --- WORD 0059 @ 040073 ---
// [FROM-LST svyaz7.lst:211] N_GEN 0258 КОМАНДА 16 015 0103  ИЛИ   Е48(М16)
// [FROM-LST svyaz7.lst:212] N_GEN 0259 КОМАНДА 16 012 0103  НТЖ   Е48(М16)
// [svyaz7.be:183] снять запрет приёма для данного
// [svyaz7.be:184] терминала (разрешить приём)
// [PROVENANCE] lst-code PROVED  OBJECT 7015010370120103
    emit_word(W_0059, f);
    // --- WORD 0060 @ 040074 ---
// [FROM-LST svyaz7.lst:213] N_GEN 0260 КОМАНДА 00 000 0000  ЗП    ШЗПРИ7
// [FROM-LST svyaz7.lst:214] N_GEN 0261 КОМАНДА 05 010 0000  СЧ    НОВТЕР(М5)
// [N2] L: +ВЗУ/ШЗПРИ7=007010 +extra 00000
// [N2] R: +КОНФУС/НОВТЕР=071560 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000701025101560
    emit_word(W_0060, f);
    // --- WORD 0061 @ 040075 ---
// [FROM-LST svyaz7.lst:215] N_GEN 0262 КОМАНДА 16 012 0103  НТЖ   Е48(М16)
// [FROM-LST svyaz7.lst:216] N_GEN 0263 КОМАНДА 05 000 0000  ЗП    НОВТЕР(М5)
// [N2] R: +КОНФУС/НОВТЕР=071560 +extra 00000
// [svyaz7.be:187] сбросить бит в шкале новых
// [svyaz7.be:188] терминалов – он обслужен
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012010325001560
    emit_word(W_0061, f);
    // --- WORD 0062 @ 040076 ---
// [FROM-LST svyaz7.lst:217] N_GEN 0264 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST svyaz7.lst:218] N_GEN 0265 КОМАНДА 04 30 00065 40065  ПБ    НЕТАБ
// [svyaz7.be:190] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000323000065
    emit_word(W_0062, f);
    // --- WORD 0063 @ 040077 ---
// [FROM-LST svyaz7.lst:226] N_GEN 0273 КОМАНДА 00 24 02003 ТРМДКС УИА ’2003’
// !ИЗ ОБРАБ ИЛИ ИЗ АВТ. ЭКО
// [FROM-LST svyaz7.lst:228] N_GEN 0275 КОМАНДА 00 010 0000  СЧ    ОБМЕ7Б
// [N2] R: +КОНФУС/ОБМЕ7Б=071601 +extra 00000
// [svyaz7.be:191] продолжить цикл для оставшихся
// [svyaz7.be:192] новых терминалов
// [svyaz7.be:194] ЗАГР. ПРИ НАПР. КРК=0
// [svyaz7.be:195] **** БЛОК ОБРАБОТКИ ИНФ. ЧЕРЕЗ АС ДКС
// [svyaz7.be:196] **** В АВТОМАТИЧ. РЕЖИМЕ
// [svyaz7.be:198] ЗАГР. ПРИ НАПР. КРК=0
// [svyaz7.be:200] , блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200301101601
    emit_word(W_0063, f);
    // --- WORD 0064 @ 040100 ---
// [FROM-LST svyaz7.lst:229] N_GEN 0276 КОМАНДА 04 26 00000 40000  ПО    СВЯЗЬ7
// [FROM-LST svyaz7.lst:230] N_GEN 0277 КОМАНДА 00 023 0000  НЕД   Е15П1
// [N2] R: +ДИСП70/П77777=000166 +extra 30000
// [svyaz7.be:201] загрузить шкалу быстрого обмена
// [svyaz7.be:202] если пусто – выйти в начало
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260000000230166
    emit_word(W_0064, f);
    // --- WORD 0065 @ 040101 ---
// [FROM-LST svyaz7.lst:231] N_GEN 0278 КОМАНДА 00 040 0005  УИ    М5
// [FROM-LST svyaz7.lst:232] N_GEN 0279 КОМАНДА 00 010 0000  СЧ    ОБМЕ7Б
// [N2] R: +КОНФУС/ОБМЕ7Б=071601 +extra 00000
// [svyaz7.be:203] найти старший бит (направление)
// [svyaz7.be:204] М5 := номер направления КРК
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000501101601
    emit_word(W_0065, f);
    // --- WORD 0066 @ 040102 ---
// [FROM-LST svyaz7.lst:233] N_GEN 0280 КОМАНДА 05 012 0103  НТЖ   Е48(М5)
// [FROM-LST svyaz7.lst:234] N_GEN 0281 КОМАНДА 00 000 0000  ЗП    ОБМЕ7Б
// [N2] R: +КОНФУС/ОБМЕ7Б=071601 +extra 00000
// [svyaz7.be:205] сбросить бит в шкале быстрого
// [svyaz7.be:206] обмена для данного направления
// [PROVENANCE] lst-reloc TESTED  OBJECT 2412010301001601
    emit_word(W_0066, f);
    // --- WORD 0067 @ 040103 ---
// [FROM-LST svyaz7.lst:235] N_GEN 0282 КОМАНДА 15 24 00031  УИА   25(М15)
// [FROM-LST svyaz7.lst:237] N_GEN 0284 КОМАНДА 15 010 0102 СЧ Е48-1(М15) 24
// РАЗРЯД , МАСКА ДЛЯ 24-ГО РАЗРЯДА
// [svyaz7.be:208] М15 := 25 – смещение для первого
// [svyaz7.be:209] свободного абонента?
// [PROVENANCE] lst-code PROVED  OBJECT 6640003164100102
    emit_word(W_0067, f);
    // --- WORD 0068 @ 040104 ---
// [FROM-LST svyaz7.lst:238] N_GEN 0285 КОМАНДА 00 015 0000  ИЛИ   ШЗАГС7
// [FROM-LST svyaz7.lst:239] N_GEN 0286 КОМАНДА 00 000 0000  ЗП    ШЗАГС7
// [N2] L: +ВЗУ/ШЗАГС7=007021 +extra 50000
// [N2] R: +ВЗУ/ШЗАГС7=007021 +extra 00000
// [svyaz7.be:210] маска для 24-го разряда
// [svyaz7.be:211] установить глобальный признак
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015702100007021
    emit_word(W_0068, f);
    // --- WORD 0069 @ 040105 ---
// [FROM-LST svyaz7.lst:240] N_GEN 0287 КОМАНДА 15 010 0000  СЧ    ТУSАБ(М15)
// [FROM-LST svyaz7.lst:241] N_GEN 0288 КОМАНДА 04 011 1130 41130  И     О12П9
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:212] активности СВЯЗЬ7
// [svyaz7.be:213] загрузить описатель S‑абонента
// [PROVENANCE] lst-reloc TESTED  OBJECT 6510160320111130
    emit_word(W_0069, f);
    // --- WORD 0070 @ 040106 ---
// [FROM-LST svyaz7.lst:242] N_GEN 0289 КОМАНДА 15 000 0000  ЗП    ТУSАБ(М15)
// [FROM-LST svyaz7.lst:243] N_GEN 0290 КОМАНДА 04 22 01133 41133  МОДА  КОДТИП
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:214] очистить поле типа/кода
// [svyaz7.be:215] обновить (сбросить старый код)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6500160322201133
    emit_word(W_0070, f);
    // --- WORD 0071 @ 040107 ---
// [FROM-LST svyaz7.lst:244] N_GEN 0291 КОМАНДА 05 010 0000  СЧ    (М5)
// [FROM-LST svyaz7.lst:245] N_GEN 0292 КОМАНДА 00 036 0070  СДА   64-8
// [svyaz7.be:216] по таблице кодтип (КОНФУС)
// [svyaz7.be:217] загрузить тип для направления М5
// [PROVENANCE] lst-code PROVED  OBJECT 2410000000360070
    emit_word(W_0071, f);
    // --- WORD 0072 @ 040110 ---
// [FROM-LST svyaz7.lst:246] N_GEN 0293 КОМАНДА 15 015 0000  ИЛИ   ТУSАБ(М15)
// [FROM-LST svyaz7.lst:247] N_GEN 0294 КОМАНДА 15 000 0000  ЗП    ТУSАБ(М15)
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 50000
// [N2] R: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:218] сдвинуть в позицию поля типа
// [svyaz7.be:219] вставить в описатель абонента
// [PROVENANCE] lst-reloc TESTED  OBJECT 6515160365001603
    emit_word(W_0072, f);
    // --- WORD 0073 @ 040111 ---
// [FROM-LST svyaz7.lst:248] N_GEN 0295 КОМАНДА 00 036 0110  СДА   64+8
// [FROM-LST svyaz7.lst:249] N_GEN 0296 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:220] сохранить обновлённый описатель
// [svyaz7.be:221] выделить вставленный байт
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036011000111163
    emit_word(W_0073, f);
    // --- WORD 0074 @ 040112 ---
// [FROM-LST svyaz7.lst:251] N_GEN 0298 КОМАНДА 00 132 0000 КК 26,’70000’ !132,0
// ПРИ НАПР. КРК=0
// [FROM-LST svyaz7.lst:257] N_GEN 0304 КОМАНДА 00 042 0005  СЧИ   М5
// [svyaz7.be:222] оставить 3 бита (номер режима)
// [svyaz7.be:225] , запись в буфер КАДОПАМ (команда
// [svyaz7.be:226] , для нулевого направления КРК)
// [svyaz7.be:227] !ЗДЕСЬ ЦИКЛИМСЯ ЕСЛИ N НАПР. КРК=0.
// [svyaz7.be:228] !МАСКА 7707 NNNN NNNN NNN2
// [PROVENANCE] lst-code PROVED  OBJECT 0132000000420005
    emit_word(W_0074, f);
    // --- WORD 0075 @ 040113 ---
// [FROM-LST svyaz7.lst:258] N_GEN 0305 КОМАНДА 00 012 0161  НТЖ   Е2
// [FROM-LST svyaz7.lst:259] N_GEN 0306 КОМАНДА 04 26 00115 40115  ПО    НОМНПР
// [svyaz7.be:230] загрузить номер направления
// [svyaz7.be:231] проверить: не равно ли 2?
// [PROVENANCE] lst-code PROVED  OBJECT 0012016122600115
    emit_word(W_0075, f);
    // --- WORD 0076 @ 040114 ---
// [FROM-LST svyaz7.lst:260] N_GEN 0307 КОМАНДА 00 012 0000  НТЖ   П3
// [FROM-LST svyaz7.lst:261] N_GEN 0308 КОМАНДА 04 27 00120 40120 ПЕ ЗАПРОС
// !НАПР. КРК=0 , ЕСЛИ НЕ 3 К ЗАПРОС
// [N2] L: +ДИСП70/П3=000513 +extra 20000
// [svyaz7.be:232] если 2 → номнпр (особый случай)
// [svyaz7.be:233] проверить: не равно ли 3?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051322700120
    emit_word(W_0076, f);
    // --- WORD 0077 @ 040115 ---
// [FROM-LST svyaz7.lst:263] N_GEN 0310 КОМАНДА 00 032 0002 НОМНПР КК 26,’2’
// !032,2 - !МАСКА 7707 NNNN NNNN NNNN
// [FROM-LST svyaz7.lst:265] N_GEN 0312 КОМАНДА 04 000 1121 41121  ЗП    NНПКРК
// [svyaz7.be:234] если не 3 → к запрос
// [svyaz7.be:235] EСЛИ НОМ. НАПР. ДКС <> 0
// [svyaz7.be:237] , чтение из буфера КАДОПАМ (032,2)
// [PROVENANCE] lst-code PROVED  OBJECT 0032000220001121
    emit_word(W_0077, f);
    // --- WORD 0078 @ 040116 ---
// [FROM-LST svyaz7.lst:266] N_GEN 0313 КОМАНДА 04 23 01240 41240  МОД   АДРКС1
// [FROM-LST svyaz7.lst:267] N_GEN 0314 КОМАНДА 00 032 0000 КК 26,’0’ !СЧЕТЧИК
// ПРЕРЫВАНИЯ ИСТОЧНИКА
// [svyaz7.be:238] сохранить прочитанное слово
// [svyaz7.be:239] адрес для чтения счётчика прерыв.
// [PROVENANCE] lst-code PROVED  OBJECT 2230124000320000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 040117 ---
// [FROM-LST svyaz7.lst:270] N_GEN 0317 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:271] N_GEN 0318 КОМАНДА 04 000 1122 41122  ЗП    ЭКОЯЧ1
// [svyaz7.be:241] , чтение счётчика прерыв. источника
// [svyaz7.be:242] !МАСКА 7707 NNNN NNNN NNNN
// [svyaz7.be:243] выделить старшие 24 разряда
// [PROVENANCE] lst-code PROVED  OBJECT 0036013020001122
    emit_word(W_0079, f);
    // === SECTION: ЗАПРОС ===
    // --- WORD 0080 @ 040120 ---
// [FROM-LST svyaz7.lst:277] N_GEN 0322 КОМАНДА 00 042 0005 ЗАПРОС СЧИ М5 НОМЕР
// НАПР КРК , ЗАГРУЗИТЬ НОМЕР НАПРАВЛЕНИЯ
// [FROM-LST svyaz7.lst:278] N_GEN 0323 КОМАНДА 04 012 1120 41120  НТЖ   ВСЕЕД7
// [svyaz7.be:244] сохранить в экояч1 (КОНФУС)
// [svyaz7.be:246] ** ДЕШИФРАТОР ЗАПРОСОВ ОТ Э-60
// [svyaz7.be:248] загрузить номер направления
// [PROVENANCE] lst-code PROVED  OBJECT 0042000520121120
    emit_word(W_0080, f);
    // --- WORD 0081 @ 040121 ---
// [FROM-LST svyaz7.lst:279] N_GEN 0324 КОМАНДА 04 26 00207 40207  ПО    РСПЕЦ
// [FROM-LST svyaz7.lst:280] N_GEN 0325 КОМАНДА 05 044 0016  УИИ   М16(М5)
// [svyaz7.be:249] сравнить с -1 (все направления)
// [svyaz7.be:250] если все → особый случай (рспец)
// [PROVENANCE] lst-code PROVED  OBJECT 2260020724440016
    emit_word(W_0081, f);
    // --- WORD 0082 @ 040122 ---
// [FROM-LST svyaz7.lst:281] N_GEN 0326 КОМАНДА 16 25 77775  СЛИА  -3(М16)
// [FROM-LST svyaz7.lst:282] N_GEN 0327 КОМАНДА 04 22 00144 40144 МОДА ЗПРОС1
// !НАПР. КРК =0 , ЕСЛИ НАПРАВЛЕНИЕ 0
// [svyaz7.be:251] иначе М16 := номер направления
// [svyaz7.be:252] вычесть 3 – проверка на напр. 0?
// [PROVENANCE] lst-code PROVED  OBJECT 7257777522200144
    emit_word(W_0082, f);
    // --- WORD 0083 @ 040123 ---
// [FROM-LST svyaz7.lst:284] N_GEN 0329 КОМАНДА 16 35 00000 ПИНО (М16) !УХОД НА
// ЗПРОС1
// [FROM-LST svyaz7.lst:285] N_GEN 0330 КОМАНДА 05 010 0000  СЧ    РЕЖИМ7(М5)
// [N2] R: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [svyaz7.be:253] если направление 0 →
// [svyaz7.be:254] переход к зпрос1
// [PROVENANCE] lst-reloc TESTED  OBJECT 7350000025101570
    emit_word(W_0083, f);
    // --- WORD 0084 @ 040124 ---
// [FROM-LST svyaz7.lst:286] N_GEN 0331 КОМАНДА 04 26 00077 40077  ПО    ТРМДКС
// [FROM-LST svyaz7.lst:287] N_GEN 0332 КОМАНДА 04 22 01177 41177  МОДА  АБУФS
// [svyaz7.be:256] загрузить шкалу абонентов напр. М5
// [svyaz7.be:257] если пусто → вернуться к трмдкс
// [PROVENANCE] lst-code PROVED  OBJECT 2260007722201177
    emit_word(W_0084, f);
    // --- WORD 0085 @ 040125 ---
// [FROM-LST svyaz7.lst:288] N_GEN 0333 КОМАНДА 05 010 0000  СЧ    (М5)
// [FROM-LST svyaz7.lst:289] N_GEN 0334 КОМАНДА 00 040 0016 УИ М16 АДРЕС БУФЕРА
// S-ТЕРМИНАЛА , М16 := АДРЕС
// [svyaz7.be:258] таблица адресов буферов S‑машин
// [svyaz7.be:259] загрузить адрес буфера для напр. М5
// [PROVENANCE] lst-code PROVED  OBJECT 2410000000400016
    emit_word(W_0085, f);
    // --- WORD 0086 @ 040126 ---
// [FROM-LST svyaz7.lst:290] N_GEN 0335 КОМАНДА 16 032 0001  КК    26,’1’(М16)
// [FROM-LST svyaz7.lst:292] N_GEN 0337 КОМАНДА 04 000 1174 41174  ЗП    ОТДКС1
// [svyaz7.be:260] М16 := адрес
// [svyaz7.be:261] чтение счётчика прерываний
// [svyaz7.be:262] получателя из буфера S‑терминала
// [PROVENANCE] lst-code PROVED  OBJECT 7032000120001174
    emit_word(W_0086, f);
    // --- WORD 0087 @ 040127 ---
// [FROM-LST svyaz7.lst:293] N_GEN 0338 КОМАНДА 16 032 0002  КК    26,’2’(М16)
// [FROM-LST svyaz7.lst:295] N_GEN 0340 КОМАНДА 04 012 1174 41174  НТЖ   ОТДКС1
// [svyaz7.be:263] сохранить первое прочитанное слово
// [svyaz7.be:264] чтение второго слова (идентификатор
// [svyaz7.be:265] абонента)
// [PROVENANCE] lst-code PROVED  OBJECT 7032000220121174
    emit_word(W_0087, f);
    // --- WORD 0088 @ 040130 ---
// [FROM-LST svyaz7.lst:296] N_GEN 0341 КОМАНДА 04 26 00077 40077  ПО    ТРМДКС
// [FROM-LST svyaz7.lst:297] N_GEN 0342 КОМАНДА 16 032 0000  КК    26,’0’(М16)
// [svyaz7.be:266] сравнить с первым
// [svyaz7.be:267] выйти
// [PROVENANCE] lst-code PROVED  OBJECT 2260007770320000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 040131 ---
// [FROM-LST svyaz7.lst:298] N_GEN 0343 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:299] N_GEN 0344 КОМАНДА 00 040 0002 УИ М2 НОМЕР АБОНЕНТА
// , М2 := НОМЕР АБОНЕНТА (0..47)
// [svyaz7.be:268] чтение счётчика прерываний источника
// [svyaz7.be:269] выделить старшие 24 разряда
// [PROVENANCE] lst-code PROVED  OBJECT 0036013000400002
    emit_word(W_0089, f);
    // --- WORD 0090 @ 040132 ---
// [FROM-LST svyaz7.lst:300] N_GEN 0345 КОМАНДА 00 005 0000  ВЧ    П40
// [FROM-LST svyaz7.lst:301] N_GEN 0346 КОМАНДА 04 27 00077 40077  ПЕ    ТРМДКС
// [N2] L: +ДИСП70/П40=000527 +extra 50000
// [svyaz7.be:270] М2 := номер абонента (0..47)
// [svyaz7.be:271] проверить на превышение 40
// [PROVENANCE] lst-reloc TESTED  OBJECT 0005052722700077
    emit_word(W_0090, f);
    // --- WORD 0091 @ 040133 ---
// [FROM-LST svyaz7.lst:302] N_GEN 0347 КОМАНДА 00 005 0000  ВЧ    П20
// [FROM-LST svyaz7.lst:303] N_GEN 0348 КОМАНДА 04 26 00077 40077  ПО    ТРМДКС
// [N2] L: +ДИСП70/П20=000525 +extra 50000
// [svyaz7.be:272] если >40 → выйти
// [svyaz7.be:273] проверить на <20
// [PROVENANCE] lst-reloc TESTED  OBJECT 0005052522600077
    emit_word(W_0091, f);
    // --- WORD 0092 @ 040134 ---
// [FROM-LST svyaz7.lst:304] N_GEN 0349 КОМАНДА 05 010 0000  СЧ    РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:305] N_GEN 0350 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [svyaz7.be:274] если <20 → выйти
// [svyaz7.be:275] зарегистрирован ли
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510157010110102
    emit_word(W_0092, f);
    // --- WORD 0093 @ 040135 ---
// [FROM-LST svyaz7.lst:306] N_GEN 0351 КОМАНДА 04 26 00077 40077  ПО    ТРМДКС
// [FROM-LST svyaz7.lst:307] N_GEN 0352 КОМАНДА 00 010 0000  СЧ    ШКАЭКО
// [N2] R: +ВЗУ/ШКАЭКО=007044 +extra 00000
// [svyaz7.be:276] абонент в шкале направления
// [svyaz7.be:277] если нет → выйти
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260007700107044
    emit_word(W_0093, f);
    // --- WORD 0094 @ 040136 ---
// [FROM-LST svyaz7.lst:308] N_GEN 0353 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [FROM-LST svyaz7.lst:309] N_GEN 0354 КОМАНДА 00 23  0000  МОД   БАЗЭКО
// [N2] R: +КОНФУС/БАЗЭКО=071674 +extra 00000
// [svyaz7.be:278] проверить шкалу ЭКО (ВЗУ)
// [svyaz7.be:279] бит данного абонента
// [PROVENANCE] lst-reloc TESTED  OBJECT 1011010202371674
    emit_word(W_0094, f);
    // --- WORD 0095 @ 040137 ---
// [FROM-LST svyaz7.lst:310] N_GEN 0355 КОМАНДА 00 27 0000 ПЕ ПРЦЕС1-ЭКО !В ЭКО
// , ПЕРЕХОД В ЭКО ДЛЯ ОБРАБОТКИ
// [FROM-LST svyaz7.lst:311] N_GEN 0356 КОМАНДА 04 010 1174 41174  СЧ    ОТДКС1
// [N2] L: +ЭКО/ПРЦЕС1=010021 -ЭКО/ЭКО=010000 +extra 00000
// [svyaz7.be:280] если установлен →
// [svyaz7.be:281] переход в ЭКО для обработки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270002120101174
    emit_word(W_0095, f);
    // --- WORD 0096 @ 040140 ---
// [FROM-LST svyaz7.lst:312] N_GEN 0357 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:313] N_GEN 0358 КОМАНДА 16 132 0002 КК 26,’70002’(М16) ,
// ЗАПИСАТЬ ПОДТВЕРЖДЕНИЕ В БУФЕР
// [svyaz7.be:282] иначе загрузить первое слово снова
// [svyaz7.be:283] выделить старшие 24 разряда
// [PROVENANCE] lst-code PROVED  OBJECT 0036013071320002
    emit_word(W_0096, f);
    // --- WORD 0097 @ 040141 ---
// [FROM-LST svyaz7.lst:314] N_GEN 0359 КОМАНДА 04 22 00077 40077  МОДА  ТРМДКС
// [FROM-LST svyaz7.lst:315] N_GEN 0360 КОМАНДА 16 24 00000  УИА   0(М16)
// [svyaz7.be:284] записать подтверждение в буфер
// [svyaz7.be:285] адрес возврата = трмдкс
// [PROVENANCE] lst-code PROVED  OBJECT 2220007772400000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 040142 ---
// [FROM-LST svyaz7.lst:316] N_GEN 0361 КОМАНДА 00 042 0002  СЧИ   М2
// [FROM-LST svyaz7.lst:317] N_GEN 0362 КОМАНДА 00 015 0131  ИЛИ   Е26 НОМБОБ
// [svyaz7.be:286] М16 := 0
// [svyaz7.be:287] загрузить номер абонента
// [PROVENANCE] lst-code PROVED  OBJECT 0042000200150131
    emit_word(W_0098, f);
    // --- WORD 0099 @ 040143 ---
// [FROM-LST svyaz7.lst:318] N_GEN 0363 КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
// [N2] L: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// [svyaz7.be:288] добавить код события E26 (НОМБОБ)
// [svyaz7.be:289] установить событие для задачи
// [svyaz7.be:290] (активировать НОМБОБ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300471502200000
    emit_word(W_0099, f);
    // === SECTION: ЗПРОС1 ===
    // --- WORD 0100 @ 040144 ---
// [FROM-LST svyaz7.lst:322] N_GEN 0366 КОМАНДА 04 010 1176 41176 ЗПРОС1 СЧ
// РУЧНОЙ = 46Р. ДЛЯ ЭВМ 3 , ПРОВЕРИТЬ РУЧНОЙ
// [FROM-LST svyaz7.lst:323] N_GEN 0367 КОМАНДА 05 011 0103  И     Е48(М5)
// [svyaz7.be:292] проверить ручной
// [PROVENANCE] lst-code PROVED  OBJECT 2010117624110103
    emit_word(W_0100, f);
    // --- WORD 0101 @ 040145 ---
// [FROM-LST svyaz7.lst:324] N_GEN 0368 КОМАНДА 04 26 00200 40200 ПО НЕПОНЯ
// !НАПР. КРК=0 , ЕСЛИ НЕ РУЧНОЙ НЕПОНЯ
// [FROM-LST svyaz7.lst:325] N_GEN 0369 КОМАНДА 05 22 00000  МОДА  (М5)
// [svyaz7.be:293] режим для направления М5
// [svyaz7.be:294] если не ручной → непоня
// [PROVENANCE] lst-code PROVED  OBJECT 2260020026200000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 040146 ---
// [FROM-LST svyaz7.lst:326] N_GEN 0370 КОМАНДА 04 23 01177 41177  МОД   АБУФS
// [FROM-LST svyaz7.lst:327] N_GEN 0371 КОМАНДА 00 032 0001 КК 26,’1’ СЧЕТЧИК
// ПРЕРЫВАНИЯ ПОЛУЧАТЕЛЯ.
// [svyaz7.be:295] ручной режим: адрес буфера
// [svyaz7.be:296] для направления М5
// [PROVENANCE] lst-code PROVED  OBJECT 2230117700320001
    emit_word(W_0102, f);
    // --- WORD 0103 @ 040147 ---
// [FROM-LST svyaz7.lst:329] N_GEN 0373 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:330] N_GEN 0374 КОМАНДА 04 000 1174 41174  ЗП    ОТДКС1
// [svyaz7.be:298] , чтение счётчика прерываний
// [svyaz7.be:299] выделить старшие 24 разряда
// [PROVENANCE] lst-code PROVED  OBJECT 0036013020001174
    emit_word(W_0103, f);
    // --- WORD 0104 @ 040150 ---
// [FROM-LST svyaz7.lst:331] N_GEN 0375 КОМАНДА 04 22 01257 41257  МОДА  МАСОТВ
// [FROM-LST svyaz7.lst:332] N_GEN 0376 КОМАНДА 05 011 0000  И     (М5)
// [svyaz7.be:300] сохранить
// [svyaz7.be:301] маска ожидаемого ответа
// [PROVENANCE] lst-code PROVED  OBJECT 2220125724110000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 040151 ---
// [FROM-LST svyaz7.lst:333] N_GEN 0377 КОМАНДА 04 012 1174 41174  НТЖ   ОТДКС1
// [FROM-LST svyaz7.lst:334] N_GEN 0378 КОМАНДА 04 27 00200 40200 ПЕ НЕПОНЯ НЕ
// НАШЕ ПРЕРЫВАНИЕ(
// [svyaz7.be:302] для направления М5
// [svyaz7.be:303] сравнить с прочитанным
// [PROVENANCE] lst-code PROVED  OBJECT 2012117422700200
    emit_word(W_0105, f);
    // --- WORD 0106 @ 040152 ---
// [FROM-LST svyaz7.lst:336] N_GEN 0380 КОМАНДА 04 30 00171 40171  ПБ    ЗАВОБР
// [svyaz7.be:304] если не совпало
// [svyaz7.be:305] → непоня (игнорировать)
// [svyaz7.be:306] иначе → к завершению обработки
// [PROVENANCE] lst-code PROVED  OBJECT 2300017102200000
    emit_word(W_0106, f);
    // === SECTION: ОБРАБ ===
    // --- WORD 0107 @ 040153 ---
// [FROM-LST svyaz7.lst:338] N_GEN 0381 КОМАНДА 00 24 00003  ОБРАБ  УИА   ’3’
// [FROM-LST svyaz7.lst:341] N_GEN 0382 КОМАНДА 04 010 1174 41174  СЧ    ОТДКС1
// [svyaz7.be:307] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000320101174
    emit_word(W_0107, f);
    // --- WORD 0108 @ 040154 ---
// [FROM-LST svyaz7.lst:342] N_GEN 0383 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST svyaz7.lst:343] N_GEN 0384 КОМАНДА 05 22 00000  МОДА  (М5)
// [svyaz7.be:308] загрузить сохранённое слово
// [svyaz7.be:309] М16 := адрес для следующего чтения
// [PROVENANCE] lst-code PROVED  OBJECT 0040001626200000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 040155 ---
// [FROM-LST svyaz7.lst:344] N_GEN 0385 КОМАНДА 04 23 01177 41177  МОД   АБУФS
// [FROM-LST svyaz7.lst:345] N_GEN 0386 КОМАНДА 16 032 0002  КК    26,’2’(М16)
// [svyaz7.be:310] адрес буфера
// [PROVENANCE] lst-code PROVED  OBJECT 2230117770320002
    emit_word(W_0109, f);
    // --- WORD 0110 @ 040156 ---
// [FROM-LST svyaz7.lst:346] N_GEN 0387 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:347] N_GEN 0388 КОМАНДА 00 040 0002 УИ М2 НОМЕР АБОНЕНТА
// , М2 := НОМЕР АБОНЕНТА
// [svyaz7.be:312] чтение второго слова (идентификатор)
// [PROVENANCE] lst-code PROVED  OBJECT 0036013000400002
    emit_word(W_0110, f);
    // --- WORD 0111 @ 040157 ---
// [FROM-LST svyaz7.lst:348] N_GEN 0389 КОМАНДА 16 25 00001  СЛИА  1(М16)
// [FROM-LST svyaz7.lst:349] N_GEN 0390 КОМАНДА 00 042 0016  СЧИ   М16
// [svyaz7.be:314] М2 := номер абонента
// [svyaz7.be:315] увеличить адрес на 1
// [PROVENANCE] lst-code PROVED  OBJECT 7250000100420016
    emit_word(W_0111, f);
    // --- WORD 0112 @ 040160 ---
// [FROM-LST svyaz7.lst:350] N_GEN 0391 КОМАНДА 04 22 01257 41257  МОДА  МАСОТВ
// [FROM-LST svyaz7.lst:351] N_GEN 0392 КОМАНДА 05 011 0000  И     (М5)
// [svyaz7.be:316] загрузить новый адрес
// [PROVENANCE] lst-code PROVED  OBJECT 2220125724110000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 040161 ---
// [FROM-LST svyaz7.lst:352] N_GEN 0393 КОМАНДА 04 000 1174 41174  ЗП    ОТДКС1
// [FROM-LST svyaz7.lst:353] N_GEN 0394 КОМАНДА 02 25 77720  СЛИА  -48(М2)
// [svyaz7.be:318] маска ответа для направления
// [svyaz7.be:319] сохранить
// [PROVENANCE] lst-code PROVED  OBJECT 2000117412577720
    emit_word(W_0113, f);
    // --- WORD 0114 @ 040162 ---
// [FROM-LST svyaz7.lst:354] N_GEN 0395 КОМАНДА 04 22 00232 40232 МОДА ОС
// СИСТЕМНЫЙ ЗАПРОС ОТ S-МАШИНЫ
// [FROM-LST svyaz7.lst:355] N_GEN 0396 КОМАНДА 02 34 00000  ПИО   (М2)
// [svyaz7.be:320] проверить: абонент = 48 (ОС)?
// [PROVENANCE] lst-code PROVED  OBJECT 2220023213400000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 040163 ---
// [FROM-LST svyaz7.lst:356] N_GEN 0397 КОМАНДА 02 25 00060  СЛИА  48(М2)
// [FROM-LST svyaz7.lst:357] N_GEN 0398 КОМАНДА 00 042 0002  СЧИ   М2
// [svyaz7.be:322] если 48 → системный запрос (ос)
// [svyaz7.be:323] восстановить номер абонента
// [PROVENANCE] lst-code PROVED  OBJECT 1250006000420002
    emit_word(W_0115, f);
    // --- WORD 0116 @ 040164 ---
// [FROM-LST svyaz7.lst:358] N_GEN 0399 КОМАНДА 00 006 0000  ВЧОБ  П60
// [FROM-LST svyaz7.lst:359] N_GEN 0400 КОМАНДА 04 27 00171 40171  ПЕ    ЗАВОБР
// [N2] L: +ДИСП70/П60=000531 +extra 60000
// [svyaz7.be:324] загрузить номер
// [svyaz7.be:325] что <48
// [PROVENANCE] lst-reloc TESTED  OBJECT 0006053122700171
    emit_word(W_0116, f);
    // --- WORD 0117 @ 040165 ---
// [FROM-LST svyaz7.lst:360] N_GEN 0401 КОМАНДА 05 010 0000  СЧ    РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:361] N_GEN 0402 КОМАНДА 05 015 0000  ИЛИ   НОВТЕР(М5)
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [N2] R: +КОНФУС/НОВТЕР=071560 +extra 50000
// [svyaz7.be:326] если ≥48 → к завобр
// [svyaz7.be:327] зарегистрирован ли
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510157025151560
    emit_word(W_0117, f);
    // --- WORD 0118 @ 040166 ---
// [FROM-LST svyaz7.lst:362] N_GEN 0403 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [FROM-LST svyaz7.lst:363] N_GEN 0404 КОМАНДА 04 26 00171 40171  ПО    ЗАВОБР
// [svyaz7.be:328] абонент в шкалах активных/новых
// [PROVENANCE] lst-code PROVED  OBJECT 1011010222600171
    emit_word(W_0118, f);
    // --- WORD 0119 @ 040167 ---
// [FROM-LST svyaz7.lst:364] N_GEN 0405 КОМАНДА 05 010 0000  СЧ    НОВТЕР(М5)
// [FROM-LST svyaz7.lst:365] N_GEN 0406 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [N2] L: +КОНФУС/НОВТЕР=071560 +extra 00000
// [svyaz7.be:330] если нет → к завобр
// [svyaz7.be:331] новый ли это терминал
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510156010110102
    emit_word(W_0119, f);
    // --- WORD 0120 @ 040170 ---
// [FROM-LST svyaz7.lst:366] N_GEN 0407 КОМАНДА 04 27 00341 40341  ПЕ    SТРЗПР
// [svyaz7.be:333] если новый → sтрзпр (запрос от
// [svyaz7.be:334] S‑терминала)
// [PROVENANCE] lst-code PROVED  OBJECT 2270034102200000
    emit_word(W_0120, f);
    // === SECTION: ЗАВОБР ===
    // --- WORD 0121 @ 040171 ---
// [FROM-LST svyaz7.lst:369] N_GEN 0409 КОМАНДА 00 24 00003  ЗАВОБР УИА   ’3’
// [FROM-LST svyaz7.lst:370] N_GEN 0410 КОМАНДА 05 22 00000  МОДА  (М5)
// [svyaz7.be:335] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000326200000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 040172 ---
// [FROM-LST svyaz7.lst:371] N_GEN 0411 КОМАНДА 04 23 01177 41177  МОД   АБУФS
// [FROM-LST svyaz7.lst:372] N_GEN 0412 КОМАНДА 00 032 0000 КК 26,’0’ СЧЕТЧИК
// ПРЕРЫВАНИЯ ИСТОЧНИКА
// [svyaz7.be:336] адрес буфера
// [PROVENANCE] lst-code PROVED  OBJECT 2230117700320000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 040173 ---
// [FROM-LST svyaz7.lst:374] N_GEN 0414 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:375] N_GEN 0415 КОМАНДА 04 22 01257 41257  МОДА  МАСОТВ
// [svyaz7.be:339] , чтение счётчика прерыв. источника
// [PROVENANCE] lst-code PROVED  OBJECT 0036013022201257
    emit_word(W_0123, f);
    // --- WORD 0124 @ 040174 ---
// [FROM-LST svyaz7.lst:376] N_GEN 0416 КОМАНДА 05 011 0000  И     (М5)
// [FROM-LST svyaz7.lst:377] N_GEN 0417 КОМАНДА 04 012 1174 41174  НТЖ   ОТДКС1
// [svyaz7.be:342] маска для направления
// [PROVENANCE] lst-code PROVED  OBJECT 2411000020121174
    emit_word(W_0124, f);
    // --- WORD 0125 @ 040175 ---
// [FROM-LST svyaz7.lst:378] N_GEN 0418 КОМАНДА 04 27 00153 40153  ПЕ    ОБРАБ
// [FROM-LST svyaz7.lst:380] N_GEN 0420 КОМАНДА 00 24 02003  УИА   ’2003’
// [svyaz7.be:343] сравнить с сохранённым
// [svyaz7.be:344] если не совпало → обраб (продолжить
// [svyaz7.be:345] поиск)
// [PROVENANCE] lst-code PROVED  OBJECT 2270015302402003
    emit_word(W_0125, f);
    // --- WORD 0126 @ 040176 ---
// [FROM-LST svyaz7.lst:381] N_GEN 0421 КОМАНДА 04 010 1174 41174  СЧ    ОТДКС1
// [FROM-LST svyaz7.lst:382] N_GEN 0422 КОМАНДА 05 22 00000  МОДА  (М5)
// [svyaz7.be:346] иначе блокировка прерываний
// [svyaz7.be:347] загрузить сохранённое слово
// [PROVENANCE] lst-code PROVED  OBJECT 2010117426200000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 040177 ---
// [FROM-LST svyaz7.lst:383] N_GEN 0423 КОМАНДА 04 23 01177 41177  МОД   АБУФS
// [FROM-LST svyaz7.lst:384] N_GEN 0424 КОМАНДА 00 132 0001 КК 26,’70001’ !МАСКА
// 7707 , ЗАПИСЬ ПОДТВЕРЖДЕНИЯ
// [PROVENANCE] lst-code PROVED  OBJECT 2230117701320001
    emit_word(W_0127, f);
    // === SECTION: НЕПОНЯ ===
    // --- WORD 0128 @ 040200 ---
// [FROM-LST svyaz7.lst:386] N_GEN 0426 КОМАНДА 05 010 0000 НЕПОНЯ СЧ РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:387] N_GEN 0427 КОМАНДА 04 000 1115 41115 ЗП СЧЕТПР+3
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [svyaz7.be:350] запись подтверждения
// [svyaz7.be:351] в буфер
// [svyaz7.be:352] загрузить шкалу активных абонентов
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510157020001115
    emit_word(W_0128, f);
    // === SECTION: СНОВА ===
    // --- WORD 0129 @ 040201 ---
// [FROM-LST svyaz7.lst:388] N_GEN 0428 КОМАНДА 04 26 00077 40077 СНОВА ПО
// ТРМДКС ---> !МАСКА 7707 , ЕСЛИ ПУСТО К ТРМДКС
// [FROM-LST svyaz7.lst:389] N_GEN 0429 КОМАНДА 00 023 0000  НЕД
// [svyaz7.be:353] сохранить в СЧЕТПР+3
// [svyaz7.be:354] если пусто → к трмдкс
// [PROVENANCE] lst-code PROVED  OBJECT 2260007700230000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 040202 ---
// [FROM-LST svyaz7.lst:390] N_GEN 0430 КОМАНДА 00 040 0002  УИ    М2
// [FROM-LST svyaz7.lst:391] N_GEN 0431 КОМАНДА 00 015 0131  ИЛИ   Е26
// [svyaz7.be:355] найти старший бит
// [svyaz7.be:356] М2 := номер абонента
// [PROVENANCE] lst-code PROVED  OBJECT 0040000200150131
    emit_word(W_0130, f);
    // --- WORD 0131 @ 040203 ---
// [FROM-LST svyaz7.lst:393] N_GEN 0432 КОМАНДА 16 31  0000  ПВ    ЗАПВЕТ(М16)
// [N2] R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0131, f);
    // --- WORD 0132 @ 040204 ---
// [FROM-LST svyaz7.lst:394] N_GEN 0433 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST svyaz7.lst:395] N_GEN 0434 КОМАНДА 04 010 1115 41115 СЧ СЧЕТПР+3
// [svyaz7.be:357] добавить код события НОМБОБ
// [svyaz7.be:358] установить событие
// [svyaz7.be:359] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000320101115
    emit_word(W_0132, f);
    // --- WORD 0133 @ 040205 ---
// [FROM-LST svyaz7.lst:396] N_GEN 0435 КОМАНДА 02 012 0102  НТЖ   Е48-1(М2)
// [FROM-LST svyaz7.lst:397] N_GEN 0436 КОМАНДА 04 000 1115 41115 ЗП СЧЕТПР+3
// [svyaz7.be:360] сбросить обработанный бит
// [PROVENANCE] lst-code PROVED  OBJECT 1012010220001115
    emit_word(W_0133, f);
    // --- WORD 0134 @ 040206 ---
// [FROM-LST svyaz7.lst:398] N_GEN 0437 КОМАНДА 04 30 00201 40201  ПБ    СНОВА
// [svyaz7.be:362] обновить
// [svyaz7.be:363] продолжить цикл
// [svyaz7.be:365] ** СПЕЦИАЛЬНЫЙ РЕЖИМ РАБОТЫ
// [PROVENANCE] lst-code PROVED  OBJECT 2300020102200000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 040207 ---
// [FROM-LST svyaz7.lst:403] N_GEN 0441 КОМАНДА 04 010 1121 41121 РСПЕЦ СЧ
// NНПКРК
// [FROM-LST svyaz7.lst:407] N_GEN 0443 КОМАНДА 00 036 0130  СДА   64+24
// [svyaz7.be:367] загрузить прочитанное ранее слово
// [svyaz7.be:368] (счётчик прерываний или состояние)
// [PROVENANCE] lst-code PROVED  OBJECT 2010112100360130
    emit_word(W_0135, f);
    // --- WORD 0136 @ 040210 ---
// [FROM-LST svyaz7.lst:408] N_GEN 0444 КОМАНДА 00 011 0000  И     П77
// [FROM-LST svyaz7.lst:409] N_GEN 0445 КОМАНДА 04 26 00077 40077 ПО ТРМДКС
// !НАПР. КРК=0. , ЕСЛИ 0 ВОЗВРАТ К ТРМДКС
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [svyaz7.be:369] выделить старшие 24 разряда
// [svyaz7.be:370] оставить 6 бит (код состояния)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017222600077
    emit_word(W_0136, f);
    // --- WORD 0137 @ 040211 ---
// [FROM-LST svyaz7.lst:410] N_GEN 0446 КОМАНДА 00 012 0000  НТЖ   П60
// [FROM-LST svyaz7.lst:411] N_GEN 0447 КОМАНДА 04 26 00226 40226  ПО    ПЛОХО
// [N2] L: +ДИСП70/П60=000531 +extra 20000
// [svyaz7.be:371] если 0 → возврат к трмдкс
// [svyaz7.be:372] сравнить с кодом 60₈ (ошибка?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012053122600226
    emit_word(W_0137, f);
    // --- WORD 0138 @ 040212 ---
// [FROM-LST svyaz7.lst:412] N_GEN 0448 КОМАНДА 00 011 0000  И     П3
// [FROM-LST svyaz7.lst:413] N_GEN 0449 КОМАНДА 00 040 0002  УИ    М2
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [svyaz7.be:373] если 60₈ → плохо (ошибка)
// [svyaz7.be:374] выделить младшие 2 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051300400002
    emit_word(W_0138, f);
    // --- WORD 0139 @ 040213 ---
// [FROM-LST svyaz7.lst:414] N_GEN 0450 КОМАНДА 00 012 0000  НТЖ   П3
// [FROM-LST svyaz7.lst:415] N_GEN 0451 КОМАНДА 04 26 00077 40077  ПО    ТРМДКС
// [N2] L: +ДИСП70/П3=000513 +extra 20000
// [svyaz7.be:375] М2 := номер группы (0–3)
// [svyaz7.be:376] не равен ли 3?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051322600077
    emit_word(W_0139, f);
    // --- WORD 0140 @ 040214 ---
// [FROM-LST svyaz7.lst:416] N_GEN 0452 КОМАНДА 02 010 0000  СЧ    РАБНСТ+1(М2)
// [FROM-LST svyaz7.lst:417] N_GEN 0453 КОМАНДА 04 011 1126 41126  И     МАСПЕЦ
// [N2] L: +КОНФУС/РАБНСТ=071554 +literal 00001 +extra 00000
// [svyaz7.be:377] если 3 → выход
// [svyaz7.be:378] загрузить слово рабочей области
// [PROVENANCE] lst-reloc TESTED  OBJECT 1110155520111126
    emit_word(W_0140, f);
    // --- WORD 0141 @ 040215 ---
// [FROM-LST svyaz7.lst:418] N_GEN 0454 КОМАНДА 04 26 00077 40077  ПО    ТРМДКС
// [FROM-LST svyaz7.lst:419] N_GEN 0455 КОМАНДА 04 015 1121 41121  ИЛИ   NНПКРК
// [svyaz7.be:379] проверить маску спец. битов
// [svyaz7.be:380] если нет → выход
// [PROVENANCE] lst-code PROVED  OBJECT 2260007720151121
    emit_word(W_0141, f);
    // --- WORD 0142 @ 040216 ---
// [FROM-LST svyaz7.lst:420] N_GEN 0456 КОМАНДА 02 000 0000  ЗП    РАБНСТ+1(М2)
// [FROM-LST svyaz7.lst:421] N_GEN 0457 КОМАНДА 04 011 1126 41126  И     МАСПЕЦ
// [N2] L: +КОНФУС/РАБНСТ=071554 +literal 00001 +extra 00000
// [svyaz7.be:381] иначе объединить с прочитанным
// [svyaz7.be:382] сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 1100155520111126
    emit_word(W_0142, f);
    // --- WORD 0143 @ 040217 ---
// [FROM-LST svyaz7.lst:422] N_GEN 0458 КОМАНДА 00 023 0000  НЕД
// [FROM-LST svyaz7.lst:423] N_GEN 0459 КОМАНДА 00 040 0002  УИ    М2
// [svyaz7.be:383] снова выделить спец. биты
// [svyaz7.be:384] найти старший установленный бит
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000400002
    emit_word(W_0143, f);
    // --- WORD 0144 @ 040220 ---
// [FROM-LST svyaz7.lst:424] N_GEN 0460 КОМАНДА 02 010 0102  СЧ    Е48-1(М2)
// [FROM-LST svyaz7.lst:425] N_GEN 0461 КОМАНДА 00 011 0000  И     ШКАЭКО
// [N2] R: +ВЗУ/ШКАЭКО=007044 +extra 10000
// [svyaz7.be:385] М2 := номер бита (абонент?)
// [svyaz7.be:386] сформировать маску абонента
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010010200117044
    emit_word(W_0144, f);
    // --- WORD 0145 @ 040221 ---
// [FROM-LST svyaz7.lst:426] N_GEN 0462 КОМАНДА 00 23  0000  МОД   БАЗЭКО
// [FROM-LST svyaz7.lst:428] N_GEN 0464 КОМАНДА 00 27  0000  ПЕ    ПРЦС1А-ЭКО
// [N2] L: +КОНФУС/БАЗЭКО=071674 +extra 00000
// [N2] R: +ЭКО/ПРЦС1А=010023 -ЭКО/ЭКО=010000 +extra 00000
// [svyaz7.be:387] проверить в шкале ЭКО (ВЗУ)
// [svyaz7.be:388] база модуля ЭКО
// [svyaz7.be:389] ДЛЯ ЗАПУСКА АВТ. ЭКО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237167402700023
    emit_word(W_0145, f);
    // --- WORD 0146 @ 040222 ---
// [FROM-LST svyaz7.lst:430] N_GEN 0466 КОМАНДА 04 22 00077 40077  МОДА  ТРМДКС
// [FROM-LST svyaz7.lst:431] N_GEN 0467 КОМАНДА 16 24 00000  УИА   0(М16)
// [svyaz7.be:390] если бит установлен → переход в
// [svyaz7.be:391] ЭКО для автоматической обработки
// [svyaz7.be:392] иначе адрес возврата = трмдкс
// [PROVENANCE] lst-code PROVED  OBJECT 2220007772400000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 040223 ---
// [FROM-LST svyaz7.lst:432] N_GEN 0468 КОМАНДА 00 010 0000  СЧ    ШКОШИБ
// [FROM-LST svyaz7.lst:433] N_GEN 0469 КОМАНДА 04 011 1126 41126  И     МАСПЕЦ
// [N2] L: +КОНФУС/ШКОШИБ=071556 +extra 00000
// [svyaz7.be:393] М16 := 0
// [svyaz7.be:394] проверить шкалу ошибок ДКС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110155620111126
    emit_word(W_0147, f);
    // --- WORD 0148 @ 040224 ---
// [FROM-LST svyaz7.lst:434] N_GEN 0470 КОМАНДА 04 26 00077 40077  ПО    ТРМДКС
// [FROM-LST svyaz7.lst:435] N_GEN 0471 КОМАНДА 00 023 0000  НЕД
// [svyaz7.be:395] выделить спец. биты
// [svyaz7.be:396] если нет ошибок → выход
// [PROVENANCE] lst-code PROVED  OBJECT 2260007700230000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 040225 ---
// [FROM-LST svyaz7.lst:436] N_GEN 0472 КОМАНДА 00 015 0131  ИЛИ   Е26
// [FROM-LST svyaz7.lst:437] N_GEN 0473 КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
// [N2] R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// [svyaz7.be:397] найти бит ошибки
// [svyaz7.be:398] добавить код события НОМБОБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015013103004715
    emit_word(W_0149, f);
    // === SECTION: ПЛОХО ===
    // --- WORD 0150 @ 040226 ---
// [FROM-LST svyaz7.lst:440] N_GEN 0476 КОМАНДА 04 010 1121 41121 ПЛОХО СЧ
// NНПКРК
// [FROM-LST svyaz7.lst:441] N_GEN 0477 КОМАНДА 00 036 0074  СДА   64-4
// [svyaz7.be:399] установить событие (активировать
// [svyaz7.be:400] НОМБОБ для обработки ошибки)
// [svyaz7.be:402] ошибочное состояние
// [PROVENANCE] lst-code PROVED  OBJECT 2010112100360074
    emit_word(W_0150, f);
    // --- WORD 0151 @ 040227 ---
// [FROM-LST svyaz7.lst:442] N_GEN 0478 КОМАНДА 00 031 0000  СЧМР
// [FROM-LST svyaz7.lst:443] N_GEN 0479 КОМАНДА 04 27 00077 40077  ПЕ    ТРМДКС
// [svyaz7.be:403] сдвинуть для анализа
// [PROVENANCE] lst-code PROVED  OBJECT 0031000022700077
    emit_word(W_0151, f);
    // --- WORD 0152 @ 040230 ---
// [FROM-LST svyaz7.lst:444] N_GEN 0480 КОМАНДА 00 000 0000  ЗП    ,
// [FROM-LST svyaz7.lst:445] N_GEN 0481 КОМАНДА 00 000 0000  ЗП
// [svyaz7.be:405] если не 0 → выход
// [svyaz7.be:406] возможно обнуление)
// [PROVENANCE] lst-code PROVED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 040231 ---
// [FROM-LST svyaz7.lst:446] N_GEN 0482 КОМАНДА 04 30 00077 40077  ПБ    ТРМДКС
// [svyaz7.be:410] ПРИШЛА КОМАНДА ОТ СИСТЕМЫ
// [PROVENANCE] lst-code PROVED  OBJECT 2300007702200000
    emit_word(W_0153, f);
    // === SECTION: ОС ===
    // --- WORD 0154 @ 040232 ---
// [FROM-LST svyaz7.lst:451] N_GEN 0486 КОМАНДА 05 22 00000  ОС     МОДА  (М5)
// [FROM-LST svyaz7.lst:452] N_GEN 0487 КОМАНДА 04 23 01217 41217  МОД   АБФОСS
// [svyaz7.be:412] обработка системного запроса
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301217
    emit_word(W_0154, f);
    // --- WORD 0155 @ 040233 ---
// [FROM-LST svyaz7.lst:453] N_GEN 0488 КОМАНДА 00 032 0000  КК    26,’0’
// [FROM-LST svyaz7.lst:454] N_GEN 0489 КОМАНДА 00 036 0130  СДА   64+24
// [svyaz7.be:413] от S‑машины: чтение кода команды
// [svyaz7.be:414] из буфера системных запросов
// [PROVENANCE] lst-code PROVED  OBJECT 0032000000360130
    emit_word(W_0155, f);
    // --- WORD 0156 @ 040234 ---
// [FROM-LST svyaz7.lst:455] N_GEN 0490 КОМАНДА 00 011 0000  И     П3
// [FROM-LST svyaz7.lst:456] N_GEN 0491 КОМАНДА 04 26 00171 40171  ПО    ЗАВОБР
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [svyaz7.be:416] выделить младшие 2 бита (код команды)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051322600171
    emit_word(W_0156, f);
    // --- WORD 0157 @ 040235 ---
// [FROM-LST svyaz7.lst:457] N_GEN 0492 КОМАНДА 00 040 0017 УИ М17 КОД КОМАНДЫ ,
// М17 := КОД КОМАНДЫ (1,2,3)
// [FROM-LST svyaz7.lst:458] N_GEN 0493 КОМАНДА 04 22 00237 40237  МОДА  ПЕРЕКЛ
// [svyaz7.be:417] если 0 → к завобр (игнорировать)
// [svyaz7.be:418] М17 := код команды (1,2,3)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001722200237
    emit_word(W_0157, f);
    // --- WORD 0158 @ 040236 ---
// [FROM-LST svyaz7.lst:459] N_GEN 0494 КОМАНДА 17 30 77777  ПБ    -1(М17)
// [svyaz7.be:419] диспетчер команд
// [svyaz7.be:420] переход по адресу перекл[М17-1]
// [PROVENANCE] lst-code PROVED  OBJECT 7707777702200000
    emit_word(W_0158, f);
    // === SECTION: ПЕРЕКЛ ===
    // --- WORD 0159 @ 040237 ---
// [FROM-LST svyaz7.lst:462] N_GEN 0496 КОМАНДА 04 30 00242 40242 ПЕРЕКЛ ПБ
// НТЕРМ7
// [svyaz7.be:422] команда 1: подключение нового терминала
// [PROVENANCE] lst-code PROVED  OBJECT 2300024202200000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 040240 ---
// [FROM-LST svyaz7.lst:465] N_GEN 0498 КОМАНДА 04 30 00171 40171  ПБ    ЗАВОБР
// [svyaz7.be:423] (разделитель)
// [svyaz7.be:424] команда 2: ответ (освобождение)
// [PROVENANCE] lst-code PROVED  OBJECT 2300017102200000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 040241 ---
// [FROM-LST svyaz7.lst:468] N_GEN 0500 КОМАНДА 04 30 00321 40321  ПБ    ОТКЛТР
// [svyaz7.be:426] команда 3: отключение терминала
// [svyaz7.be:428] ПОДКЛЮЧЕНИЕ НОВОГО ТЕРМИНАЛА
// [svyaz7.be:431] нтерм7 – ПОДКЛЮЧЕНИЕ НОВОГО ТЕРМИНАЛА (КОМАНДА 1
// [svyaz7.be:432] ОТ S‑МАШИНЫ). ВХОД: М5 – НОМЕР НАПРАВЛЕНИЯ КРК,
// [svyaz7.be:433] новтер(М5) – ШКАЛА НОВЫХ ТЕРМИНАЛОВ.
// [svyaz7.be:434] ПРОВЕРЯЕТ, НЕ ЗАНЯТА ЛИ ЛИНИЯ, ВЫБИРАЕТ
// [svyaz7.be:435] СВОБОДНЫЙ ЛОГИЧЕСКИЙ НОМЕР (СЛОN), НАСТРАИВАЕТ
// [svyaz7.be:436] ОПИСАТЕЛЬ АБОНЕНТА (туsаб) И ОТПРАВЛЯЕТ ОТВЕТ.
// [PROVENANCE] lst-code PROVED  OBJECT 2300032102200000
    emit_word(W_0161, f);
    // === SECTION: НТЕРМ7 ===
    // --- WORD 0162 @ 040242 ---
// [FROM-LST svyaz7.lst:483] N_GEN 0512 КОМАНДА 05 010 0000 НТЕРМ7 СЧ НОВТЕР(М5)
// [FROM-LST svyaz7.lst:484] N_GEN 0513 КОМАНДА 04 000 1115 41115 ЗП СЧЕТПР+3
// [N2] L: +КОНФУС/НОВТЕР=071560 +extra 00000
// [svyaz7.be:438] загрузить шкалу новых терм.
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510156020001115
    emit_word(W_0162, f);
    // === SECTION: НТЕР7А ===
    // --- WORD 0163 @ 040243 ---
// [FROM-LST svyaz7.lst:485] N_GEN 0514 КОМАНДА 04 010 1115 41115 НТЕР7А СЧ
// СЧЕТПР+3
// [FROM-LST svyaz7.lst:486] N_GEN 0515 КОМАНДА 04 26 00255 40255  ПО    НТЕР7Б
// [svyaz7.be:439] сохранить для цикла
// [svyaz7.be:440] цикл: есть ли ещё новые?
// [PROVENANCE] lst-code PROVED  OBJECT 2010111522600255
    emit_word(W_0163, f);
    // --- WORD 0164 @ 040244 ---
// [FROM-LST svyaz7.lst:487] N_GEN 0516 КОМАНДА 00 023 0000  НЕД   Е15П1
// [FROM-LST svyaz7.lst:488] N_GEN 0517 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П77777=000166 +extra 30000
// [svyaz7.be:441] если пусто → нтер7б
// [svyaz7.be:442] найти старший бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023016600400016
    emit_word(W_0164, f);
    // --- WORD 0165 @ 040245 ---
// [FROM-LST svyaz7.lst:489] N_GEN 0518 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [FROM-LST svyaz7.lst:490] N_GEN 0519 КОМАНДА 04 012 1115 41115 НТЖ СЧЕТПР+3
// [svyaz7.be:443] М16 := номер терминала
// [svyaz7.be:444] сбросить бит в рабочей шкале
// [PROVENANCE] lst-code PROVED  OBJECT 7010010320121115
    emit_word(W_0165, f);
    // --- WORD 0166 @ 040246 ---
// [FROM-LST svyaz7.lst:491] N_GEN 0520 КОМАНДА 04 000 1115 41115 ЗП СЧЕТПР+3
// [FROM-LST svyaz7.lst:492] N_GEN 0521 КОМАНДА 16 010 0000 СЧ ТУSАБ+1(М16) ,
// ЗАГРУЗИТЬ ОПИСАТЕЛЬ АБОНЕНТА
// [N2] R: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 2000111571101604
    emit_word(W_0166, f);
    // --- WORD 0167 @ 040247 ---
// [FROM-LST svyaz7.lst:493] N_GEN 0522 КОМАНДА 00 036 0072  СДА   64-6
// [FROM-LST svyaz7.lst:494] N_GEN 0523 КОМАНДА 00 031 0000  СЧМР
// [svyaz7.be:447] загрузить описатель абонента
// [svyaz7.be:448] выделить поле (сдвиг влево на 6)
// [PROVENANCE] lst-code PROVED  OBJECT 0036007200310000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 040250 ---
// [FROM-LST svyaz7.lst:495] N_GEN 0524 КОМАНДА 04 000 1116 41116 ЗП СЧЕТПР+4
// [FROM-LST svyaz7.lst:496] N_GEN 0525 КОМАНДА 05 22 00000  МОДА  (М5)
// [svyaz7.be:449] извлечь выдвинутые биты
// [svyaz7.be:450] сохранить в СЧЕТПР+4
// [PROVENANCE] lst-code PROVED  OBJECT 2000111626200000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 040251 ---
// [FROM-LST svyaz7.lst:497] N_GEN 0526 КОМАНДА 04 23 01217 41217  МОД   АБФОСS
// [FROM-LST svyaz7.lst:498] N_GEN 0527 КОМАНДА 00 032 0001 КК 26,’1’ !СЧЕТЧИК
// ПРЕРЫВАНИЯ ПОЛУЧАТЕЛЯ.
// [svyaz7.be:451] чтение счётчика прерываний
// [svyaz7.be:452] получателя из буфера S‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 2230121700320001
    emit_word(W_0169, f);
    // --- WORD 0170 @ 040252 ---
// [FROM-LST svyaz7.lst:499] N_GEN 0528 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:500] N_GEN 0529 КОМАНДА 00 011 0000  И     П77
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036013000110172
    emit_word(W_0170, f);
    // --- WORD 0171 @ 040253 ---
// [FROM-LST svyaz7.lst:501] N_GEN 0530 КОМАНДА 04 012 1116 41116 НТЖ СЧЕТПР+4
// [FROM-LST svyaz7.lst:502] N_GEN 0531 КОМАНДА 04 26 00317 40317 ПО НЕДСТП
// ЛИНИЯ УЖЕ ЗАНЯТА , СОВПАДАЕТ ЗАНЯТА
// [svyaz7.be:455] оставить 6 бит (идентификатор)
// [svyaz7.be:456] сравнить с сохранённым
// [PROVENANCE] lst-code PROVED  OBJECT 2012111622600317
    emit_word(W_0171, f);
    // --- WORD 0172 @ 040254 ---
// [FROM-LST svyaz7.lst:503] N_GEN 0532 КОМАНДА 04 30 00243 40243  ПБ    НТЕР7А
// [svyaz7.be:457] совпадает → занята
// [svyaz7.be:458] иначе продолжить
// [PROVENANCE] lst-code PROVED  OBJECT 2300024302200000
    emit_word(W_0172, f);
    // === SECTION: НТЕР7Б ===
    // --- WORD 0173 @ 040255 ---
// [FROM-LST svyaz7.lst:506] N_GEN 0534 КОМАНДА 00 010 0000  НТЕР7Б СЧ    СЛОN
// [FROM-LST svyaz7.lst:507] N_GEN 0535 КОМАНДА 00 015 0162  ИЛИ   Е1
// [N2] L: +МОТТ/СЛОN=076775 +extra 00000
// [svyaz7.be:460] список свободных лог. номеров
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110677500150162
    emit_word(W_0173, f);
    // --- WORD 0174 @ 040256 ---
// [FROM-LST svyaz7.lst:508] N_GEN 0536 КОМАНДА 00 012 0162  НТЖ   Е1
// [FROM-LST svyaz7.lst:509] N_GEN 0537 КОМАНДА 04 26 00315 40315  ПО    ОТВЕТ1
// [svyaz7.be:461] добавить бит 1 (заглушка)
// [svyaz7.be:462] сбросить его
// [PROVENANCE] lst-code PROVED  OBJECT 0012016222600315
    emit_word(W_0174, f);
    // --- WORD 0175 @ 040257 ---
// [FROM-LST svyaz7.lst:510] N_GEN 0538 КОМАНДА 00 023 0000  НЕД   Е15П1
// [FROM-LST svyaz7.lst:511] N_GEN 0539 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П77777=000166 +extra 30000
// [svyaz7.be:463] если пуст → нет свободных
// [svyaz7.be:464] найти старший свободный номер
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023016600400016
    emit_word(W_0175, f);
    // --- WORD 0176 @ 040260 ---
// [FROM-LST svyaz7.lst:512] N_GEN 0540 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST svyaz7.lst:513] N_GEN 0541 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [svyaz7.be:465] М16 := новый лог. номер терм.
// [svyaz7.be:466] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200370100103
    emit_word(W_0176, f);
    // --- WORD 0177 @ 040261 ---
// [FROM-LST svyaz7.lst:514] N_GEN 0542 КОМАНДА 05 015 0000  ИЛИ   НОВТЕР(М5)
// [FROM-LST svyaz7.lst:515] N_GEN 0543 КОМАНДА 05 000 0000  ЗП    НОВТЕР(М5)
// [N2] L: +КОНФУС/НОВТЕР=071560 +extra 50000
// [N2] R: +КОНФУС/НОВТЕР=071560 +extra 00000
// [svyaz7.be:467] маска нового терминала
// [svyaz7.be:468] добавить в шкалу новых терм.
// [PROVENANCE] lst-reloc TESTED  OBJECT 2515156025001560
    emit_word(W_0177, f);
    // --- WORD 0178 @ 040262 ---
// [FROM-LST svyaz7.lst:516] N_GEN 0544 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [FROM-LST svyaz7.lst:517] N_GEN 0545 КОМАНДА 00 012 0000  НТЖ   СЛОN
// [N2] R: +МОТТ/СЛОN=076775 +extra 20000
// [svyaz7.be:469] (пометить как "новый")
// [svyaz7.be:470] занять номер в СЛОN
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010010301126775
    emit_word(W_0178, f);
    // --- WORD 0179 @ 040263 ---
// [FROM-LST svyaz7.lst:518] N_GEN 0546 КОМАНДА 00 000 0000  ЗП    СЛОN
// [FROM-LST svyaz7.lst:519] N_GEN 0547 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [N2] L: +МОТТ/СЛОN=076775 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100677570100103
    emit_word(W_0179, f);
    // --- WORD 0180 @ 040264 ---
// [FROM-LST svyaz7.lst:520] N_GEN 0548 КОМАНДА 00 015 0000  ИЛИ   ШЗПРИ7
// [FROM-LST svyaz7.lst:521] N_GEN 0549 КОМАНДА 00 000 0000  ЗП    ШЗПРИ7
// [N2] L: +ВЗУ/ШЗПРИ7=007010 +extra 50000
// [N2] R: +ВЗУ/ШЗПРИ7=007010 +extra 00000
// [svyaz7.be:473] запретить приём (пока не обслужен)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015701000007010
    emit_word(W_0180, f);
    // --- WORD 0181 @ 040265 ---
// [FROM-LST svyaz7.lst:522] N_GEN 0550 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [FROM-LST svyaz7.lst:523] N_GEN 0551 КОМАНДА 00 015 0000  ИЛИ   ШКУСТР
// [N2] R: +МОТТ/ШКУСТР=077027 +extra 50000
// [svyaz7.be:476] отметить в шкале прямых терм.
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010010301157027
    emit_word(W_0181, f);
    // --- WORD 0182 @ 040266 ---
// [FROM-LST svyaz7.lst:524] N_GEN 0552 КОМАНДА 00 000 0000  ЗП    ШКУСТР
// [FROM-LST svyaz7.lst:525] N_GEN 0553 КОМАНДА 00 010 0000  СЧ    ШКАЛ
// [N2] L: +МОТТ/ШКУСТР=077027 +extra 00000
// [N2] R: +МОТТ/ШКАЛ=077206 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100702701107206
    emit_word(W_0182, f);
    // --- WORD 0183 @ 040267 ---
// [FROM-LST svyaz7.lst:526] N_GEN 0554 КОМАНДА 16 015 0103  ИЛИ   Е48(М16)
// [FROM-LST svyaz7.lst:527] N_GEN 0555 КОМАНДА 00 000 0000  ЗП    ШКАЛ
// [N2] R: +МОТТ/ШКАЛ=077206 +extra 00000
// [svyaz7.be:479] отметить в шкале видеотонов
// [svyaz7.be:480] (ШКАЛ – синоним ШКВИД)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7015010301007206
    emit_word(W_0183, f);
    // --- WORD 0184 @ 040270 ---
// [FROM-LST svyaz7.lst:528] N_GEN 0556 КОМАНДА 16 010 0000 СЧ ТУSАБ+1(М16) ,
// ЗАГРУЗИТЬ ОПИСАТЕЛЬ АБОНЕНТА
// [FROM-LST svyaz7.lst:529] N_GEN 0557 КОМАНДА 04 011 1127 41127  И     D47127
// [N2] L: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// [svyaz7.be:482] загрузить описатель абонента
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110160420111127
    emit_word(W_0184, f);
    // --- WORD 0185 @ 040271 ---
// [FROM-LST svyaz7.lst:530] N_GEN 0558 КОМАНДА 16 000 0000  ЗП    ТУSАБ+1(М16)
// [FROM-LST svyaz7.lst:531] N_GEN 0559 КОМАНДА 00 042 0005  СЧИ   М5
// [N2] L: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// [svyaz7.be:483] очистить поле номера машины
// [PROVENANCE] lst-reloc TESTED  OBJECT 7100160400420005
    emit_word(W_0185, f);
    // --- WORD 0186 @ 040272 ---
// [FROM-LST svyaz7.lst:532] N_GEN 0560 КОМАНДА 00 036 0074  СДА   64-4
// [FROM-LST svyaz7.lst:533] N_GEN 0561 КОМАНДА 16 015 0000  ИЛИ   ТУSАБ+1(М16)
// [N2] R: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 50000
// [svyaz7.be:485] вставить номер направления КРК
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007471151604
    emit_word(W_0186, f);
    // --- WORD 0187 @ 040273 ---
// [FROM-LST svyaz7.lst:536] N_GEN 0562 КОМАНДА 16 000 0000 ЗП ТУSАБ+1(М16)
// НОМЕР МАШИНЫ
// [FROM-LST svyaz7.lst:537] N_GEN 0563 КОМАНДА 05 22 00000  МОДА  (М5)
// [N2] L: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7100160426200000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 040274 ---
// [FROM-LST svyaz7.lst:538] N_GEN 0564 КОМАНДА 04 23 01217 41217  МОД   АБФОСS
// [FROM-LST svyaz7.lst:539] N_GEN 0565 КОМАНДА 00 032 0001 КК 26,’1’ !СЧЕТЧИК
// ПРЕРЫВАНИЯ ПОЛУЧАТЕЛЯ.
// [svyaz7.be:489] прочитать из буфера S‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 2230121700320001
    emit_word(W_0188, f);
    // --- WORD 0189 @ 040275 ---
// [FROM-LST svyaz7.lst:540] N_GEN 0566 КОМАНДА 00 036 0056  СДА   64-18
// [FROM-LST svyaz7.lst:541] N_GEN 0567 КОМАНДА 16 015 0000 ИЛИ ТУSАБ+1(М16) ,
// ДОБАВИТЬ К ОПИСАТЕЛЮ
// [N2] R: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 50000
// [svyaz7.be:492] сдвинуть в поле адреса области
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036005671151604
    emit_word(W_0189, f);
    // --- WORD 0190 @ 040276 ---
// [FROM-LST svyaz7.lst:542] N_GEN 0568 КОМАНДА 16 000 0000 ЗП ТУSАБ+1(М16)
// .ОПИСАТЕЛЬ АБОНЕНТА S-МАШИНЫ
// [FROM-LST svyaz7.lst:543] N_GEN 0569 КОМАНДА 05 22 00000  МОДА  (М5)
// [N2] L: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// [svyaz7.be:493] добавить к описателю
// [PROVENANCE] lst-reloc TESTED  OBJECT 7100160426200000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 040277 ---
// [FROM-LST svyaz7.lst:544] N_GEN 0570 КОМАНДА 04 23 01217 41217  МОД   АБФОСS
// [FROM-LST svyaz7.lst:545] N_GEN 0571 КОМАНДА 00 032 0002  КК    26,’2’
// [svyaz7.be:495] ещё раз из буфера S‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 2230121700320002
    emit_word(W_0191, f);
    // --- WORD 0192 @ 040300 ---
// [FROM-LST svyaz7.lst:546] N_GEN 0572 КОМАНДА 00 036 0131  СДА   64+25
// [FROM-LST svyaz7.lst:547] N_GEN 0573 КОМАНДА 00 011 0000  И     Е15П1
// [N2] R: +ДИСП70/П77777=000166 +extra 10000
// [svyaz7.be:497] чтение второго слова (адрес области)
// [svyaz7.be:498] выделить разряды 26-48?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036013100110166
    emit_word(W_0192, f);
    // --- WORD 0193 @ 040301 ---
// [FROM-LST svyaz7.lst:548] N_GEN 0574 КОМАНДА 00 036 0050  СДА   64-24
// [FROM-LST svyaz7.lst:549] N_GEN 0575 КОМАНДА 16 015 0000 ИЛИ ТУSАБ+1(М16) ,
// ДОБАВИТЬ К ОПИСАТЕЛЮ
// [N2] R: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 50000
// [svyaz7.be:499] маска
// [svyaz7.be:500] сдвинуть обратно
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036005071151604
    emit_word(W_0193, f);
    // --- WORD 0194 @ 040302 ---
// [FROM-LST svyaz7.lst:550] N_GEN 0576 КОМАНДА 16 000 0000 ЗП ТУSАБ+1(М16)
// .АДРЕС ОБЛАСТИ АБОНЕНТА
// [FROM-LST svyaz7.lst:551] N_GEN 0577 КОМАНДА 15 31  0000  ПВ    ПИЛОТ(М15)
// [N2] L: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// [N2] R: +МОТТ/ПИЛОТ=076530 +extra 00000
// [svyaz7.be:501] добавить к описателю
// [PROVENANCE] lst-reloc TESTED  OBJECT 7100160467176530
    emit_word(W_0194, f);
    // --- WORD 0195 @ 040303 ---
// [FROM-LST svyaz7.lst:553] N_GEN 0579 КОМАНДА 00 042 0000  СЧИ
// [FROM-LST svyaz7.lst:554] N_GEN 0580 КОМАНДА 04 000 1175 41175  ЗП    ЯОТВЕТ
// [svyaz7.be:503] вызов ПИЛОТ (МОТТ) – инициировать
// [svyaz7.be:504] выдачу приглашения новому терм.
// [svyaz7.be:505] очистить СМ
// [PROVENANCE] lst-code PROVED  OBJECT 0042000020001175
    emit_word(W_0195, f);
    // === SECTION: ОТВЕТ ===
    // --- WORD 0196 @ 040304 ---
// [FROM-LST svyaz7.lst:563] N_GEN 0589 КОМАНДА 16 25 00001  ОТВЕТ  СЛИА  1(М16)
// [FROM-LST svyaz7.lst:564] N_GEN 0590 КОМАНДА 00 042 0016 СЧИ М16 НОМЕР
// ТЕРМИНАЛА , ЗАГРУЗИТЬ НОМЕР
// [svyaz7.be:506] яответ := 0 (успех)
// [svyaz7.be:509] ответ – ОТПРАВКА ОТВЕТА S‑МАШИНЕ ПОСЛЕ
// [svyaz7.be:510] ОБРАБОТКИ КОМАНДЫ. М5 – НАПРАВЛЕНИЕ,
// [svyaz7.be:511] яответ – КОД ОТВЕТА (0 – УСПЕХ, 1 – ЗАНЯТО,
// [svyaz7.be:512] 2 – ОШИБКА). ПЕРЕХОДИТ К прервs ДЛЯ
// [svyaz7.be:513] УВЕДОМЛЕНИЯ МИКРО‑ЭВМ.
// [svyaz7.be:515] М16 := лог. номер + 1
// [PROVENANCE] lst-code PROVED  OBJECT 7250000100420016
    emit_word(W_0196, f);
    // --- WORD 0197 @ 040305 ---
// [FROM-LST svyaz7.lst:565] N_GEN 0591 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST svyaz7.lst:566] N_GEN 0592 КОМАНДА 04 23 01227 41227  МОД   АБФОСН
// [svyaz7.be:516] загрузить номер
// [svyaz7.be:517] записать в буфер системных
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301227
    emit_word(W_0197, f);
    // --- WORD 0198 @ 040306 ---
// [FROM-LST svyaz7.lst:567] N_GEN 0593 КОМАНДА 00 132 0001  КК    26,’70001’
// [FROM-LST svyaz7.lst:568] N_GEN 0594 КОМАНДА 04 010 1175 41175  СЧ    ЯОТВЕТ
// [svyaz7.be:518] запросов H‑машины
// [svyaz7.be:519] запись первого слова ответа
// [PROVENANCE] lst-code PROVED  OBJECT 0132000120101175
    emit_word(W_0198, f);
    // --- WORD 0199 @ 040307 ---
// [FROM-LST svyaz7.lst:569] N_GEN 0595 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST svyaz7.lst:570] N_GEN 0596 КОМАНДА 04 23 01227 41227  МОД   АБФОСН
// [svyaz7.be:520] загрузить код ответа
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301227
    emit_word(W_0199, f);
    // --- WORD 0200 @ 040310 ---
// [FROM-LST svyaz7.lst:571] N_GEN 0597 КОМАНДА 00 132 0002  КК    26,’70002’
// [FROM-LST svyaz7.lst:572] N_GEN 0598 КОМАНДА 00 010 0161 СЧ Е2 КОД КОМАНДЫ ,
// КОД 2 (ПОДТВЕРЖДЕНИЕ)
// [svyaz7.be:523] запись второго слова ответа
// [PROVENANCE] lst-code PROVED  OBJECT 0132000200100161
    emit_word(W_0200, f);
    // --- WORD 0201 @ 040311 ---
// [FROM-LST svyaz7.lst:573] N_GEN 0599 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST svyaz7.lst:574] N_GEN 0600 КОМАНДА 04 23 01227 41227  МОД   АБФОСН
// [svyaz7.be:524] код 2 (подтверждение)
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301227
    emit_word(W_0201, f);
    // --- WORD 0202 @ 040312 ---
// [FROM-LST svyaz7.lst:575] N_GEN 0601 КОМАНДА 00 132 0000  КК    26,’70000’
// [FROM-LST svyaz7.lst:576] N_GEN 0602 КОМАНДА 02 24 00060 УИА 48(М2) .НОМ
// АБОНЕНТА - ОС , УСТАНОВИТЬ М2=48
// [svyaz7.be:527] запись команды в буфер H‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 0132000012400060
    emit_word(W_0202, f);
    // --- WORD 0203 @ 040313 ---
// [FROM-LST svyaz7.lst:577] N_GEN 0603 КОМАНДА 05 044 0015  УИИ   М15(М5)
// [FROM-LST svyaz7.lst:578] N_GEN 0604 КОМАНДА 04 22 00171 40171  МОДА  ЗАВОБР
// [svyaz7.be:528] установить М2=48
// [svyaz7.be:529] М15 := номер направления
// [PROVENANCE] lst-code PROVED  OBJECT 2444001522200171
    emit_word(W_0203, f);
    // --- WORD 0204 @ 040314 ---
// [FROM-LST svyaz7.lst:579] N_GEN 0605 КОМАНДА 17 24 00000  УИА   0(М17)
// [FROM-LST svyaz7.lst:580] N_GEN 0606 КОМАНДА 04 30 00562 40562  ПБ    ПРЕРВS
// [svyaz7.be:530] адрес возврата = завобр
// [svyaz7.be:531] М17 := 0
// [PROVENANCE] lst-code PROVED  OBJECT 7640000023000562
    emit_word(W_0204, f);
    // === SECTION: ОТВЕТ1 ===
    // --- WORD 0205 @ 040315 ---
// [FROM-LST svyaz7.lst:585] N_GEN 0611 КОМАНДА 00 040 0016  ОТВЕТ1 УИ    М16
// [FROM-LST svyaz7.lst:586] N_GEN 0612 КОМАНДА 00 010 0161  СЧ    Е2
// [svyaz7.be:532] вызов прервs – отправить
// [svyaz7.be:533] прерывание в S‑машину
// [svyaz7.be:535] ответ1 – НЕТ СВОБОДНЫХ ЛОГИЧЕСКИХ НОМЕРОВ
// [svyaz7.be:537] М16 := 0 (заглушка)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001600100161
    emit_word(W_0205, f);
    // --- WORD 0206 @ 040316 ---
// [FROM-LST svyaz7.lst:587] N_GEN 0613 КОМАНДА 04 000 1175 41175  ЗП    ЯОТВЕТ
// [FROM-LST svyaz7.lst:588] N_GEN 0614 КОМАНДА 04 30 00304 40304  ПБ    ОТВЕТ
// [svyaz7.be:538] код 2 (ошибка)
// [svyaz7.be:539] сохранить код ошибки
// [PROVENANCE] lst-code PROVED  OBJECT 2000117523000304
    emit_word(W_0206, f);
    // === SECTION: НЕДСТП ===
    // --- WORD 0207 @ 040317 ---
// [FROM-LST svyaz7.lst:593] N_GEN 0619 КОМАНДА 00 010 0162 НЕДСТП СЧ Е1 !ЕСЛИ
// ЛИНИЯ НЕ ДОСТУПНА , КОД 1
// [FROM-LST svyaz7.lst:594] N_GEN 0620 КОМАНДА 04 000 1175 41175  ЗП    ЯОТВЕТ
// [svyaz7.be:540] отправить ответ
// [svyaz7.be:543] недстп – ЛИНИЯ УЖЕ ЗАНЯТА (ОТВЕТ С КОДОМ 1)
// [svyaz7.be:545] код 1
// [PROVENANCE] lst-code PROVED  OBJECT 0010016220001175
    emit_word(W_0207, f);
    // --- WORD 0208 @ 040320 ---
// [FROM-LST svyaz7.lst:595] N_GEN 0621 КОМАНДА 04 30 00304 40304  ПБ    ОТВЕТ
// [svyaz7.be:546] сохранить
// [svyaz7.be:547] отправить ответ
// [svyaz7.be:550] отклтр – ОТКЛЮЧЕНИЕ ТЕРМИНАЛА (КОМАНДА 3).
// [svyaz7.be:551] ОСВОБОЖДАЕТ ЛОГИЧЕСКИЙ НОМЕР, СНИМАЕТ
// [svyaz7.be:552] ЗАПРЕТ ПРИЁМА, УСТАНАВЛИВАЕТ БУДИЛЬНИК.
// [PROVENANCE] lst-code PROVED  OBJECT 2300030402200000
    emit_word(W_0208, f);
    // === SECTION: ОТКЛТР ===
    // --- WORD 0209 @ 040321 ---
// [FROM-LST svyaz7.lst:605] N_GEN 0628 КОМАНДА 05 22 00000  ОТКЛТР МОДА  (М5)
// [FROM-LST svyaz7.lst:606] N_GEN 0629 КОМАНДА 04 23 01217 41217  МОД   АБФОСS
// [svyaz7.be:554] чтение из буфера S‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301217
    emit_word(W_0209, f);
    // --- WORD 0210 @ 040322 ---
// [FROM-LST svyaz7.lst:607] N_GEN 0630 КОМАНДА 00 032 0001 КК 26,’1’ !СЧЕТЧИК
// ПРЕРЫВАНИЯ ПОЛУЧАТЕЛЯ.
// [FROM-LST svyaz7.lst:608] N_GEN 0631 КОМАНДА 00 036 0130  СДА   64+24
// [PROVENANCE] lst-code PROVED  OBJECT 0032000100360130
    emit_word(W_0210, f);
    // --- WORD 0211 @ 040323 ---
// [FROM-LST svyaz7.lst:609] N_GEN 0632 КОМАНДА 00 011 0000  И     П77
// [FROM-LST svyaz7.lst:610] N_GEN 0633 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [svyaz7.be:558] выделить номер терминала
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017200400016
    emit_word(W_0211, f);
    // --- WORD 0212 @ 040324 ---
// [FROM-LST svyaz7.lst:611] N_GEN 0634 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// [FROM-LST svyaz7.lst:612] N_GEN 0635 КОМАНДА 05 010 0000  СЧ    НОВТЕР(М5)
// [N2] R: +КОНФУС/НОВТЕР=071560 +extra 00000
// [svyaz7.be:559] М16 := номер отключаемого
// [svyaz7.be:560] скорректировать (терм. с 0)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7257777725101560
    emit_word(W_0212, f);
    // --- WORD 0213 @ 040325 ---
// [FROM-LST svyaz7.lst:613] N_GEN 0636 КОМАНДА 16 011 0103  И     Е48(М16)
// [FROM-LST svyaz7.lst:614] N_GEN 0637 КОМАНДА 04 26 00171 40171  ПО    ЗАВОБР
// [svyaz7.be:561] есть ли в новых
// [PROVENANCE] lst-code PROVED  OBJECT 7011010322600171
    emit_word(W_0213, f);
    // --- WORD 0214 @ 040326 ---
// [FROM-LST svyaz7.lst:615] N_GEN 0638 КОМАНДА 00 023 0000  НЕД   Е15П1
// [FROM-LST svyaz7.lst:616] N_GEN 0639 КОМАНДА 00 011 0000  И     Е15П1
// [N2] L: +ДИСП70/П77777=000166 +extra 30000
// [N2] R: +ДИСП70/П77777=000166 +extra 10000
// [svyaz7.be:563] если нет → выйти
// [svyaz7.be:564] найти старший бит (проверка)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023016600110166
    emit_word(W_0214, f);
    // --- WORD 0215 @ 040327 ---
// [FROM-LST svyaz7.lst:617] N_GEN 0640 КОМАНДА 04 000 1115 41115 ЗП СЧЕТПР+3
// [FROM-LST svyaz7.lst:618] N_GEN 0641 КОМАНДА 00 042 0016  СЧИ   М16
// [svyaz7.be:566] сохранить
// [PROVENANCE] lst-code PROVED  OBJECT 2000111500420016
    emit_word(W_0215, f);
    // --- WORD 0216 @ 040330 ---
// [FROM-LST svyaz7.lst:619] N_GEN 0642 КОМАНДА 04 012 1115 41115 НТЖ СЧЕТПР+3
// [FROM-LST svyaz7.lst:620] N_GEN 0643 КОМАНДА 04 27 00171 40171  ПЕ    ЗАВОБР
// [svyaz7.be:567] сравнить с отключаемым
// [PROVENANCE] lst-code PROVED  OBJECT 2012111522700171
    emit_word(W_0216, f);
    // --- WORD 0217 @ 040331 ---
// [FROM-LST svyaz7.lst:621] N_GEN 0644 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST svyaz7.lst:622] N_GEN 0645 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [svyaz7.be:569] не совпадает → выйти
// [svyaz7.be:570] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200370100103
    emit_word(W_0217, f);
    // --- WORD 0218 @ 040332 ---
// [FROM-LST svyaz7.lst:623] N_GEN 0646 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST svyaz7.lst:624] N_GEN 0647 КОМАНДА 04 000 1171 41171  ЗП    РПРИЕМ
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [svyaz7.be:571] сбросить бит в шкалах
// [svyaz7.be:572] инвертировать маску
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016320001171
    emit_word(W_0218, f);
    // --- WORD 0219 @ 040333 ---
// [FROM-LST svyaz7.lst:625] N_GEN 0648 КОМАНДА 05 011 0000  И     НОВТЕР(М5)
// [FROM-LST svyaz7.lst:626] N_GEN 0649 КОМАНДА 05 000 0000  ЗП    НОВТЕР(М5)
// [N2] L: +КОНФУС/НОВТЕР=071560 +extra 10000
// [N2] R: +КОНФУС/НОВТЕР=071560 +extra 00000
// [svyaz7.be:573] сохранить инверсную маску
// [svyaz7.be:574] сбросить бит в новых
// [PROVENANCE] lst-reloc TESTED  OBJECT 2511156025001560
    emit_word(W_0219, f);
    // --- WORD 0220 @ 040334 ---
// [FROM-LST svyaz7.lst:627] N_GEN 0650 КОМАНДА 00 010 0000  СЧ    СЛОN
// [FROM-LST svyaz7.lst:628] N_GEN 0651 КОМАНДА 16 015 0103  ИЛИ   Е48(М16)
// [N2] L: +МОТТ/СЛОN=076775 +extra 00000
// [svyaz7.be:576] вернуть номер в свободные
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110677570150103
    emit_word(W_0220, f);
    // --- WORD 0221 @ 040335 ---
// [FROM-LST svyaz7.lst:629] N_GEN 0652 КОМАНДА 00 000 0000  ЗП    СЛОN
// [FROM-LST svyaz7.lst:630] N_GEN 0653 КОМАНДА 00 010 0000  СЧ    ШЗПРИ7
// [N2] L: +МОТТ/СЛОN=076775 +extra 00000
// [N2] R: +ВЗУ/ШЗПРИ7=007010 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100677500107010
    emit_word(W_0221, f);
    // --- WORD 0222 @ 040336 ---
// [FROM-LST svyaz7.lst:631] N_GEN 0654 КОМАНДА 04 011 1171 41171  И     РПРИЕМ
// [FROM-LST svyaz7.lst:632] N_GEN 0655 КОМАНДА 00 000 0000  ЗП    ШЗПРИ7
// [N2] R: +ВЗУ/ШЗПРИ7=007010 +extra 00000
// [svyaz7.be:579] снять запрет приёма
// [PROVENANCE] lst-reloc TESTED  OBJECT 2011117100007010
    emit_word(W_0222, f);
    // --- WORD 0223 @ 040337 ---
// [FROM-LST svyaz7.lst:633] N_GEN 0656 КОМАНДА 04 22 00013 40013  МОДА  УСТБУД
// [FROM-LST svyaz7.lst:634] N_GEN 0657 КОМАНДА 17 31 00000  ПВ    (М17)
// [svyaz7.be:582] вызов устбуд – установить
// [PROVENANCE] lst-code PROVED  OBJECT 2220001377100000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 040340 ---
// [FROM-LST svyaz7.lst:635] N_GEN 0658 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST svyaz7.lst:636] N_GEN 0659 КОМАНДА 04 30 00171 40171  ПБ    ЗАВОБР
// [svyaz7.be:583] будильник
// [svyaz7.be:584] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000323000171
    emit_word(W_0224, f);
    // === SECTION: SТРЗПР ===
    // --- WORD 0225 @ 040341 ---
// [FROM-LST svyaz7.lst:645] N_GEN 0668 КОМАНДА 02 010 0000 SТРЗПР СЧ ТУSАБ(М2)
// [FROM-LST svyaz7.lst:646] N_GEN 0669 КОМАНДА 00 036 0130  СДА   64+24
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:588] sтрзпр – ЗАПРОС ОТ S‑ТЕРМИНАЛА (КОМАНДЫ 4,5,6).
// [svyaz7.be:589] М2 – НОМЕР АБОНЕНТА, М10 – АДРЕС ИНФ. ПОЛЯ.
// [svyaz7.be:590] КОД 4 – ПРИЁМ МАССИВА, 5 – ЗАВЕРШЕНИЕ ВЫДАЧИ,
// [svyaz7.be:591] 6 – ОТКЛЮЧЕНИЕ. ПЕРЕХОДИТ К СООТВЕТСТВУЮЩЕЙ
// [svyaz7.be:592] ПРОЦЕДУРЕ.
// [svyaz7.be:594] загрузить описатель абонента
// [PROVENANCE] lst-reloc TESTED  OBJECT 1110160300360130
    emit_word(W_0225, f);
    // --- WORD 0226 @ 040342 ---
// [FROM-LST svyaz7.lst:647] N_GEN 0670 КОМАНДА 00 011 0000  И     Е15П1
// [FROM-LST svyaz7.lst:648] N_GEN 0671 КОМАНДА 00 040 0010 УИ М10 АДР. ИНФ.
// ПОЛЯ ТЕРМИНАЛА , М10 := АДРЕС
// [N2] L: +ДИСП70/П77777=000166 +extra 10000
// [svyaz7.be:595] выделить адрес инф. поля
// [svyaz7.be:596] (младшие 15 бит)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016600400010
    emit_word(W_0226, f);
    // --- WORD 0227 @ 040343 ---
// [FROM-LST svyaz7.lst:649] N_GEN 0672 КОМАНДА 10 032 0002  КК    26,’2’(М10)
// [FROM-LST svyaz7.lst:650] N_GEN 0673 КОМАНДА 00 036 0130  СДА   64+24
// [svyaz7.be:597] М10 := адрес
// [svyaz7.be:598] чтение второго слова (код)
// [PROVENANCE] lst-code PROVED  OBJECT 4032000200360130
    emit_word(W_0227, f);
    // --- WORD 0228 @ 040344 ---
// [FROM-LST svyaz7.lst:651] N_GEN 0674 КОМАНДА 00 011 0000  И     П7
// [FROM-LST svyaz7.lst:652] N_GEN 0675 КОМАНДА 00 040 0017 УИ М17 КОД КОМАНДЫ ,
// М17 := КОД (1..6)
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:600] оставить 3 бита (код команды)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116300400017
    emit_word(W_0228, f);
    // --- WORD 0229 @ 040345 ---
// [FROM-LST svyaz7.lst:653] N_GEN 0676 КОМАНДА 17 25 77774  СЛИА  -4(М17)
// [FROM-LST svyaz7.lst:654] N_GEN 0677 КОМАНДА 04 22 00366 40366  МОДА  ВВДSТР
// [svyaz7.be:601] М17 := код (1..6)
// [svyaz7.be:602] проверить код 4 (приём)
// [PROVENANCE] lst-code PROVED  OBJECT 7657777422200366
    emit_word(W_0229, f);
    // --- WORD 0230 @ 040346 ---
// [FROM-LST svyaz7.lst:655] N_GEN 0678 КОМАНДА 17 34 00000  ПИО   (М17)
// [FROM-LST svyaz7.lst:656] N_GEN 0679 КОМАНДА 17 25 77777  СЛИА  -1(М17)
// [svyaz7.be:603] массив от S‑терминала
// [svyaz7.be:604] если 4 → ввдsтр
// [PROVENANCE] lst-code PROVED  OBJECT 7740000076577777
    emit_word(W_0230, f);
    // --- WORD 0231 @ 040347 ---
// [FROM-LST svyaz7.lst:657] N_GEN 0680 КОМАНДА 04 22 00354 40354  МОДА  ВЫДНАS
// [FROM-LST svyaz7.lst:658] N_GEN 0681 КОМАНДА 17 34 00000  ПИО   (М17)
// [svyaz7.be:605] проверить код 5 (завершение)
// [svyaz7.be:606] выдачи на S‑терминал
// [PROVENANCE] lst-code PROVED  OBJECT 2220035477400000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 040350 ---
// [FROM-LST svyaz7.lst:659] N_GEN 0682 КОМАНДА 17 25 77777  СЛИА  -1(М17)
// [FROM-LST svyaz7.lst:660] N_GEN 0683 КОМАНДА 04 22 00171 40171  МОДА  ЗАВОБР
// [svyaz7.be:607] если 5 → выднаs
// [svyaz7.be:608] проверить код 6 (отключение)
// [PROVENANCE] lst-code PROVED  OBJECT 7657777722200171
    emit_word(W_0232, f);
    // --- WORD 0233 @ 040351 ---
// [FROM-LST svyaz7.lst:661] N_GEN 0684 КОМАНДА 17 35 00000  ПИНО  (М17)
// [FROM-LST svyaz7.lst:662] N_GEN 0685 КОМАНДА 00 24 02003  УИА   ’2003’
// [svyaz7.be:610] если 6 → завобр (игнорировать)
// [PROVENANCE] lst-code PROVED  OBJECT 7750000002402003
    emit_word(W_0233, f);
    // --- WORD 0234 @ 040352 ---
// [FROM-LST svyaz7.lst:663] N_GEN 0686 КОМАНДА 02 010 0000  СЧ    ТСЛ-1(М2)
// [FROM-LST svyaz7.lst:666] N_GEN 0687 КОМАНДА 00 015 0140  ИЛИ   Е19
// [N2] L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// [svyaz7.be:611] иначе код <4: установить
// [svyaz7.be:612] бит "звонок" в ТСЛ терминала
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010236400150140
    emit_word(W_0234, f);
    // --- WORD 0235 @ 040353 ---
// [FROM-LST svyaz7.lst:667] N_GEN 0688 КОМАНДА 02 000 0000  ЗП    ТСЛ-1(М2)
// [N2] L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// [svyaz7.be:617] **         ЗАВЕРШЕНА ВЫДАЧА НА S-ТЕРМИНАЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000236402200000
    emit_word(W_0235, f);
    // === SECTION: ВЫДНАS ===
    // --- WORD 0236 @ 040354 ---
// [FROM-LST svyaz7.lst:673] N_GEN 0693 КОМАНДА 02 25 77777  ВЫДНАS СЛИА  -1(М2)
// [FROM-LST svyaz7.lst:674] N_GEN 0694 КОМАНДА 04 22 00171 40171  МОДА  ЗАВОБР
// [svyaz7.be:619] скорректировать номер терм.
// [PROVENANCE] lst-code PROVED  OBJECT 1257777722200171
    emit_word(W_0236, f);
    // --- WORD 0237 @ 040355 ---
// [FROM-LST svyaz7.lst:675] N_GEN 0695 КОМАНДА 16 24 00000  УИА   0(М16)
// [FROM-LST svyaz7.lst:676] N_GEN 0696 КОМАНДА 00 24 02003  УИА   ’2003’
// [svyaz7.be:620] адрес возврата после обработки
// [svyaz7.be:621] М16 := 0
// [PROVENANCE] lst-code PROVED  OBJECT 7240000002402003
    emit_word(W_0237, f);
    // --- WORD 0238 @ 040356 ---
// [FROM-LST svyaz7.lst:677] N_GEN 0697 КОМАНДА 02 010 0103  СЧ    Е48(М2)
// [FROM-LST svyaz7.lst:678] N_GEN 0698 КОМАНДА 00 015 0000  ИЛИ   ШКВЫД
// [N2] R: +МОТТ/ШКВЫД=077010 +extra 50000
// [svyaz7.be:622] блокировка прерываний
// [svyaz7.be:623] сбросить бит выдачи в ШКВЫД
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010010301157010
    emit_word(W_0238, f);
    // --- WORD 0239 @ 040357 ---
// [FROM-LST svyaz7.lst:679] N_GEN 0699 КОМАНДА 02 012 0103  НТЖ   Е48(М2)
// [FROM-LST svyaz7.lst:680] N_GEN 0700 КОМАНДА 00 000 0000  ЗП    ШКВЫД
// [N2] R: +МОТТ/ШКВЫД=077010 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 1012010301007010
    emit_word(W_0239, f);
    // --- WORD 0240 @ 040360 ---
// [FROM-LST svyaz7.lst:681] N_GEN 0701 КОМАНДА 02 010 0103  СЧ    Е48(М2)
// [FROM-LST svyaz7.lst:682] N_GEN 0702 КОМАНДА 00 015 0000  ИЛИ   ШЗПРИМ
// [N2] R: +МОТТ/ШЗПРИМ=077011 +extra 50000
// [svyaz7.be:627] разрешить приём (снять запрет)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010010301157011
    emit_word(W_0240, f);
    // --- WORD 0241 @ 040361 ---
// [FROM-LST svyaz7.lst:683] N_GEN 0703 КОМАНДА 02 012 0103  НТЖ   Е48(М2)
// [FROM-LST svyaz7.lst:684] N_GEN 0704 КОМАНДА 00 000 0000  ЗП    ШЗПРИМ
// [N2] R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 1012010301007011
    emit_word(W_0241, f);
    // --- WORD 0242 @ 040362 ---
// [FROM-LST svyaz7.lst:685] N_GEN 0705 КОМАНДА 02 044 0015  УИИ   М15(М2)
// [FROM-LST svyaz7.lst:686] N_GEN 0706 КОМАНДА 10 032 0001  КК    26,’1’(М10)
// [svyaz7.be:631] М15 := номер терминала
// [PROVENANCE] lst-code PROVED  OBJECT 1044001540320001
    emit_word(W_0242, f);
    // --- WORD 0243 @ 040363 ---
// [FROM-LST svyaz7.lst:687] N_GEN 0707 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:688] N_GEN 0708 КОМАНДА 04 011 1107 41107  И     МАСSТР
// [svyaz7.be:632] чтение первого слова из инф. поля
// [svyaz7.be:633] выделить старшие 24 разряда
// [PROVENANCE] lst-code PROVED  OBJECT 0036013020111107
    emit_word(W_0243, f);
    // --- WORD 0244 @ 040364 ---
// [FROM-LST svyaz7.lst:689] N_GEN 0709 КОМАНДА 10 132 0001 КК 26,’70001’(М10) ,
// ЗАПИСАТЬ ПОДТВЕРЖДЕНИЕ В ИНФ. ПО Е
// [FROM-LST svyaz7.lst:690] N_GEN 0710 КОМАНДА 00 042 0000  СЧИ
// [svyaz7.be:634] маска статуса S‑терминала
// [svyaz7.be:635] записать подтверждение в инф. поле
// [PROVENANCE] lst-code PROVED  OBJECT 4132000100420000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 040365 ---
// [FROM-LST svyaz7.lst:691] N_GEN 0711 КОМАНДА 02 000 0000  ЗП    ТАС+1(М2)
// [FROM-LST svyaz7.lst:692] N_GEN 0712 КОМАНДА 00 30 0000 ПБ КВ2 !МОТТ. ЗАВЕРШ.
// ВЫДАЧИ И ВЫД. ПРИГЛ.
// [N2] L: +ДИСП70/ТАС=002445 +literal 00001 +extra 00000
// [N2] R: +МОТТ/КВ2=076564 +extra 00000
// [svyaz7.be:636] очистить сумматор
// [svyaz7.be:637] сбросить второй элемент ТАС
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000244603076564
    emit_word(W_0245, f);
    // === SECTION: ВВДSТР ===
    // --- WORD 0246 @ 040366 ---
// [FROM-LST svyaz7.lst:698] N_GEN 0718 КОМАНДА 02 25 77777  ВВДSТР СЛИА  -1(М2)
// [FROM-LST svyaz7.lst:699] N_GEN 0719 КОМАНДА 02 044 0017  УИИ   М17(М2)
// [svyaz7.be:639] , переход к КВ2 (МОТТ) – завершить
// [svyaz7.be:640] выдачу и выдать приглашение
// [svyaz7.be:642] ВОЗЬМИ МАССИВ С S-ТЕРМИНАЛА
// [svyaz7.be:644] номер терминала для индексации
// [PROVENANCE] lst-code PROVED  OBJECT 1257777710440017
    emit_word(W_0246, f);
    // --- WORD 0247 @ 040367 ---
// [FROM-LST svyaz7.lst:700] N_GEN 0720 КОМАНДА 02 23  0000  МОД   ТБЛ(М2)
// [FROM-LST svyaz7.lst:701] N_GEN 0721 КОМАНДА 16 24 00000  УИА   0(М16)
// [N2] L: +КИТ/ТБЛ=072366 +extra 00000
// [svyaz7.be:645] сохранить М2 в М17
// [svyaz7.be:646] получить адрес начала рекорда
// [PROVENANCE] lst-reloc TESTED  OBJECT 1237236672400000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 040370 ---
// [FROM-LST svyaz7.lst:702] N_GEN 0722 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST svyaz7.lst:703] N_GEN 0723 КОМАНДА 00 010 0000  СЧ    ШЗПРИМ
// [N2] R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// [svyaz7.be:647] М16 := адрес рекорда
// [svyaz7.be:648] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200301107011
    emit_word(W_0248, f);
    // --- WORD 0249 @ 040371 ---
// [FROM-LST svyaz7.lst:704] N_GEN 0724 КОМАНДА 02 011 0103  И     Е48(М2)
// [FROM-LST svyaz7.lst:705] N_GEN 0725 КОМАНДА 04 26 00375 40375  ПО    ВВОДСS
// [svyaz7.be:649] проверить запрет приёма
// [PROVENANCE] lst-code PROVED  OBJECT 1011010322600375
    emit_word(W_0249, f);
    // --- WORD 0250 @ 040372 ---
// [FROM-LST svyaz7.lst:706] N_GEN 0726 КОМАНДА 10 032 0000  КК    26,’0’(М10)
// [FROM-LST svyaz7.lst:707] N_GEN 0727 КОМАНДА 00 036 0130  СДА   64+24
// [svyaz7.be:651] если приём разрешён → вводсs
// [svyaz7.be:652] иначе чтение первого слова инф. поля
// [PROVENANCE] lst-code PROVED  OBJECT 4032000000360130
    emit_word(W_0250, f);
    // --- WORD 0251 @ 040373 ---
// [FROM-LST svyaz7.lst:708] N_GEN 0728 КОМАНДА 04 011 1107 41107  И     МАСSТР
// [FROM-LST svyaz7.lst:709] N_GEN 0729 КОМАНДА 10 132 0000 КК 26,’70000’(М10) ,
// ЗАПИСАТЬ СТАТУС "ЗАНЯТО" В ИНФ. ПОЛЕ Ф. ОЛ
// [svyaz7.be:654] маска статуса
// [PROVENANCE] lst-code PROVED  OBJECT 2011110741320000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 040374 ---
// [FROM-LST svyaz7.lst:710] N_GEN 0730 КОМАНДА 04 30 00171 40171  ПБ    ЗАВОБР
// [svyaz7.be:655] записать статус "занято" в инф. поле
// [svyaz7.be:656] и выйти
// [PROVENANCE] lst-code PROVED  OBJECT 2300017102200000
    emit_word(W_0252, f);
    // === SECTION: ВВОДСS ===
    // --- WORD 0253 @ 040375 ---
// [FROM-LST svyaz7.lst:712] N_GEN 0731 КОМАНДА 02 010 0000 ВВОДСS СЧ ТСЛ(М2)
// [FROM-LST svyaz7.lst:713] N_GEN 0732 КОМАНДА 00 015 0127  ИЛИ   Е28
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [svyaz7.be:657] установить биты "приём" (Е28) и
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010236500150127
    emit_word(W_0253, f);
    // --- WORD 0254 @ 040376 ---
// [FROM-LST svyaz7.lst:714] N_GEN 0733 КОМАНДА 00 015 0124  ИЛИ   Е31
// [FROM-LST svyaz7.lst:715] N_GEN 0734 КОМАНДА 02 000 0000  ЗП    ТСЛ(М2)
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [svyaz7.be:658] "не возвращать каретку" (Е31)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015012410002365
    emit_word(W_0254, f);
    // --- WORD 0255 @ 040377 ---
// [FROM-LST svyaz7.lst:716] N_GEN 0735 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST svyaz7.lst:717] N_GEN 0736 КОМАНДА 10 032 0003  КК    26,’3’(М10)
// [svyaz7.be:660] обновить ТСЛ терминала
// [svyaz7.be:661] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000340320003
    emit_word(W_0255, f);
    // --- WORD 0256 @ 040400 ---
// [FROM-LST svyaz7.lst:718] N_GEN 0737 КОМАНДА 00 036 0131  СДА   64+25
// [FROM-LST svyaz7.lst:719] N_GEN 0738 КОМАНДА 00 040 0013 УИ М13 АДРЕС БУФЕРА
// S-ТЕРМИНАЛА , М13 := АДРЕС БУФЕР
// [svyaz7.be:662] чтение адреса буфера S‑терминала
// [svyaz7.be:663] выделить разряды 26-48
// [PROVENANCE] lst-code PROVED  OBJECT 0036013100400013
    emit_word(W_0256, f);
    // --- WORD 0257 @ 040401 ---
// [FROM-LST svyaz7.lst:720] N_GEN 0739 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [FROM-LST svyaz7.lst:721] N_GEN 0740 КОМАНДА 00 036 0144  СДА   64+36
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [svyaz7.be:664] М13 := адрес буфера
// [svyaz7.be:665] выделить тип кодировки (бит 36?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010236500360144
    emit_word(W_0257, f);
    // --- WORD 0258 @ 040402 ---
// [FROM-LST svyaz7.lst:722] N_GEN 0741 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST svyaz7.lst:723] N_GEN 0742 КОМАНДА 00 040 0011  УИ    М11
// [PROVENANCE] lst-code PROVED  OBJECT 0011016200400011
    emit_word(W_0258, f);
    // --- WORD 0259 @ 040403 ---
// [FROM-LST svyaz7.lst:724] N_GEN 0743 КОМАНДА 00 24 00003  УИА   ’3’
// [svyaz7.be:668] М11 := признак кодировки (0 или 1)
// [svyaz7.be:669] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0259, f);
    // === SECTION: ВВДСS1 ===
    // --- WORD 0260 @ 040404 ---
// [FROM-LST svyaz7.lst:726] N_GEN 0744 КОМАНДА 13 032 0000 ВВДСS1 КК
// 26,’0’(М13)
// [FROM-LST svyaz7.lst:727] N_GEN 0745 КОМАНДА 00 036 0130  СДА   64+24
// [svyaz7.be:670] чтение слова из буфера S‑терминала
// [PROVENANCE] lst-code PROVED  OBJECT 5432000000360130
    emit_word(W_0260, f);
    // --- WORD 0261 @ 040405 ---
// [FROM-LST svyaz7.lst:728] N_GEN 0746 КОМАНДА 04 000 1171 41171  ЗП    РПРИЕМ
// [FROM-LST svyaz7.lst:731] N_GEN 0747 КОМАНДА 03 24 77777  УИА   -1(М3)
// [svyaz7.be:671] выделить старшие 24 разряда
// [svyaz7.be:672] сохранить принятое слово
// [PROVENANCE] lst-code PROVED  OBJECT 2000117116477777
    emit_word(W_0261, f);
    // === SECTION: ВВДСS2 ===
    // --- WORD 0262 @ 040406 ---
// [FROM-LST svyaz7.lst:732] N_GEN 0748 КОМАНДА 00 011 0000  ВВДСS2 И     П377
// [FROM-LST svyaz7.lst:733] N_GEN 0749 КОМАНДА 00 040 0015  УИ    М15
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [svyaz7.be:673] М3 := -1 (счётчик байт в слове)
// [svyaz7.be:674] выделить младший байт (символ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054600400015
    emit_word(W_0262, f);
    // --- WORD 0263 @ 040407 ---
// [FROM-LST svyaz7.lst:734] N_GEN 0750 КОМАНДА 04 000 1172 41172  ЗП    СИМВОЛ
// [FROM-LST svyaz7.lst:735] N_GEN 0751 КОМАНДА 04 26 00422 40422 ПО КОНМАС
// КОНЕЦ МАССИВА , ЕСЛИ 0 КОНЕЦ МАССИВА
// [svyaz7.be:675] М15 := код символа
// [svyaz7.be:676] сохранить в ячейке символ
// [PROVENANCE] lst-code PROVED  OBJECT 2000117222600422
    emit_word(W_0263, f);
    // --- WORD 0264 @ 040410 ---
// [FROM-LST svyaz7.lst:736] N_GEN 0752 КОМАНДА 04 22 00413 40413  МОДА  ЦКЛПРМ
// [FROM-LST svyaz7.lst:737] N_GEN 0753 КОМАНДА 11 35 00000  ПИНО  (М11)
// [svyaz7.be:677] если 0 → конец массива
// [svyaz7.be:678] если М11≠0 – перекодировка
// [PROVENANCE] lst-code PROVED  OBJECT 2220041347500000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 040411 ---
// [FROM-LST svyaz7.lst:738] N_GEN 0754 КОМАНДА 15 010 0000  СЧ    ТАБКОД(М15)
// [FROM-LST svyaz7.lst:739] N_GEN 0755 КОМАНДА 00 036 0110  СДА   64+8
// [N2] L: +ТЕРМ/ТАБКОД=007565 +extra 00000
// [svyaz7.be:679] (признак кодировки) → цклпрм
// [svyaz7.be:680] перекодировка через ТАБКОД (ТЕРМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410756500360110
    emit_word(W_0265, f);
    // --- WORD 0266 @ 040412 ---
// [FROM-LST svyaz7.lst:740] N_GEN 0756 КОМАНДА 00 011 0000  И     П377
// [FROM-LST svyaz7.lst:741] N_GEN 0757 КОМАНДА 04 000 1172 41172  ЗП    СИМВОЛ
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [svyaz7.be:681] выбрать нужный байт
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054620001172
    emit_word(W_0266, f);
    // === SECTION: ЦКЛПРМ ===
    // --- WORD 0267 @ 040413 ---
// [FROM-LST svyaz7.lst:742] N_GEN 0758 КОМАНДА 16 23 00000  ЦКЛПРМ МОД   (М16)
// [FROM-LST svyaz7.lst:743] N_GEN 0759 КОМАНДА 16 010 0011 СЧ 9(М16) ДОДВИЖКА ,
// ЗАГРУЗИТЬ ТЕКУЩЕЕ СЛОВО РЕКОРДА
// [svyaz7.be:683] сохранить перекодированный символ
// [svyaz7.be:684] додвижка символа в рекорд:
// [PROVENANCE] lst-code PROVED  OBJECT 7230000070100011
    emit_word(W_0267, f);
    // --- WORD 0268 @ 040414 ---
// [FROM-LST svyaz7.lst:744] N_GEN 0760 КОМАНДА 00 036 0070  СДА   64-8
// [FROM-LST svyaz7.lst:745] N_GEN 0761 КОМАНДА 04 015 1172 41172  ИЛИ   СИМВОЛ
// [svyaz7.be:685] загрузить текущее слово рекорда
// [svyaz7.be:686] сдвинуть влево
// [PROVENANCE] lst-code PROVED  OBJECT 0036007020151172
    emit_word(W_0268, f);
    // --- WORD 0269 @ 040415 ---
// [FROM-LST svyaz7.lst:747] N_GEN 0762 КОМАНДА 14 31  0000  ПВ    ЗПСЕС1(М14)
// [N2] R: +МОТТ/ЗПСЕС1=076315 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000063176315
    emit_word(W_0269, f);
    // --- WORD 0270 @ 040416 ---
// [FROM-LST svyaz7.lst:748] N_GEN 0763 КОМАНДА 02 23  0000  МОД   ТБЛ(М2)
// [FROM-LST svyaz7.lst:749] N_GEN 0764 КОМАНДА 16 24 00000  УИА   0(М16)
// [N2] L: +КИТ/ТБЛ=072366 +extra 00000
// [svyaz7.be:687] вставить символ
// [svyaz7.be:688] записать в рекорд (МОТТ)
// [svyaz7.be:689] обновить адрес начала рекорда
// [PROVENANCE] lst-reloc TESTED  OBJECT 1237236672400000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 040417 ---
// [FROM-LST svyaz7.lst:750] N_GEN 0765 КОМАНДА 04 010 1171 41171  СЧ    РПРИЕМ
// [FROM-LST svyaz7.lst:751] N_GEN 0766 КОМАНДА 00 036 0110  СДА   64+8
// [svyaz7.be:690] М16 := новый адрес рекорда
// [svyaz7.be:691] загрузить оставшуюся часть слова
// [PROVENANCE] lst-code PROVED  OBJECT 2010117100360110
    emit_word(W_0271, f);
    // --- WORD 0272 @ 040420 ---
// [FROM-LST svyaz7.lst:752] N_GEN 0767 КОМАНДА 04 22 00406 40406  МОДА  ВВДСS2
// [FROM-LST svyaz7.lst:753] N_GEN 0768 КОМАНДА 03 37 00000  ЦИКЛ  (М3)   !
// [svyaz7.be:692] сдвинуть вправо на 8 бит
// [svyaz7.be:693] продолжить цикл по байтам
// [PROVENANCE] lst-code PROVED  OBJECT 2220040617700000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 040421 ---
// [FROM-LST svyaz7.lst:754] N_GEN 0769 КОМАНДА 13 25 00001  СЛИА  1(М13)
// [FROM-LST svyaz7.lst:755] N_GEN 0770 КОМАНДА 04 30 00404 40404  ПБ    ВВДСS1
// [svyaz7.be:694] пока не обработаны все байты
// [svyaz7.be:695] перейти к следующему слову буфера
// [PROVENANCE] lst-code PROVED  OBJECT 5650000123000404
    emit_word(W_0273, f);
    // === SECTION: КОНМАС ===
    // --- WORD 0274 @ 040422 ---
// [FROM-LST svyaz7.lst:756] N_GEN 0771 КОМАНДА 00 010 0000  КОНМАС СЧ    П3
// [FROM-LST svyaz7.lst:757] N_GEN 0772 КОМАНДА 04 000 1171 41171  ЗП    РПРИЕМ
// [N2] L: +ДИСП70/П3=000513 +extra 00000
// [svyaz7.be:696] продолжить чтение
// [svyaz7.be:697] загрузить код 3 (ETX?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010051320001171
    emit_word(W_0274, f);
    // --- WORD 0275 @ 040423 ---
// [FROM-LST svyaz7.lst:758] N_GEN 0773 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [FROM-LST svyaz7.lst:759] N_GEN 0774 КОМАНДА 00 011 0116  И     Е37
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [svyaz7.be:698] сохранить как признак конца
// [svyaz7.be:699] проверить тестовый режим (Е37)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010236500110116
    emit_word(W_0275, f);
    // --- WORD 0276 @ 040424 ---
// [FROM-LST svyaz7.lst:760] N_GEN 0775 КОМАНДА 04 27 00426 40426  ПЕ    ЗАВSПР
// [FROM-LST svyaz7.lst:761] N_GEN 0776 КОМАНДА 00 010 0000  СЧ    П377
// [N2] R: +ДИСП70/П377=000546 +extra 00000
// [svyaz7.be:701] если тест → завsпр
// [PROVENANCE] lst-reloc TESTED  OBJECT 2270042600100546
    emit_word(W_0276, f);
    // --- WORD 0277 @ 040425 ---
// [FROM-LST svyaz7.lst:762] N_GEN 0777 КОМАНДА 04 000 1171 41171  ЗП    РПРИЕМ
// [svyaz7.be:702] иначе код 377 (конец текста)
// [PROVENANCE] lst-code PROVED  OBJECT 2000117102200000
    emit_word(W_0277, f);
    // === SECTION: ЗАВSПР ===
    // --- WORD 0278 @ 040426 ---
// [FROM-LST svyaz7.lst:764] N_GEN 0778 КОМАНДА 16 23 00000  ЗАВSПР МОД   (М16)
// [FROM-LST svyaz7.lst:765] N_GEN 0779 КОМАНДА 16 010 0011  СЧ    9(М16)
// [svyaz7.be:704] вставить последний символ в рекорд
// [PROVENANCE] lst-code PROVED  OBJECT 7230000070100011
    emit_word(W_0278, f);
    // --- WORD 0279 @ 040427 ---
// [FROM-LST svyaz7.lst:766] N_GEN 0780 КОМАНДА 00 036 0070  СДА   64-8
// [FROM-LST svyaz7.lst:767] N_GEN 0781 КОМАНДА 04 015 1171 41171  ИЛИ   РПРИЕМ
// [svyaz7.be:705] загрузить слово
// [svyaz7.be:706] сдвинуть
// [PROVENANCE] lst-code PROVED  OBJECT 0036007020151171
    emit_word(W_0279, f);
    // --- WORD 0280 @ 040430 ---
// [FROM-LST svyaz7.lst:768] N_GEN 0782 КОМАНДА 16 026 0000  СД    (М16)
// [FROM-LST svyaz7.lst:769] N_GEN 0783 КОМАНДА 16 23 00000  МОД   (М16)
// [svyaz7.be:707] вставить символ конца
// [svyaz7.be:708] сдвинуть по размеру слова
// [PROVENANCE] lst-code PROVED  OBJECT 7026000072300000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 040431 ---
// [FROM-LST svyaz7.lst:770] N_GEN 0784 КОМАНДА 16 000 0011  ЗП    9(М16)
// [FROM-LST svyaz7.lst:771] N_GEN 0785 КОМАНДА 16 010 0011  СЧ    9(М16)
// [svyaz7.be:710] сохранить
// [PROVENANCE] lst-code PROVED  OBJECT 7000001170100011
    emit_word(W_0281, f);
    // --- WORD 0282 @ 040432 ---
// [FROM-LST svyaz7.lst:772] N_GEN 0786 КОМАНДА 04 000 1172 41172  ЗП    СИМВОЛ
// [FROM-LST svyaz7.lst:773] N_GEN 0787 КОМАНДА 16 010 0012  СЧ    10(М16)
// [svyaz7.be:711] сохранить последнее слово в символ
// [PROVENANCE] lst-code PROVED  OBJECT 2000117270100012
    emit_word(W_0282, f);
    // --- WORD 0283 @ 040433 ---
// [FROM-LST svyaz7.lst:774] N_GEN 0788 КОМАНДА 04 000 1173 41173  ЗП    СЧSПРМ
// [FROM-LST svyaz7.lst:775] N_GEN 0789 КОМАНДА 10 032 0000  КК    26,’0’(М10)
// [svyaz7.be:713] сохранить счётчик символов
// [PROVENANCE] lst-code PROVED  OBJECT 2000117340320000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 040434 ---
// [FROM-LST svyaz7.lst:776] N_GEN 0790 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:777] N_GEN 0791 КОМАНДА 04 011 1107 41107  И     МАСSТР
// [svyaz7.be:715] прочитать статус S‑терминала
// [PROVENANCE] lst-code PROVED  OBJECT 0036013020111107
    emit_word(W_0284, f);
    // --- WORD 0285 @ 040435 ---
// [FROM-LST svyaz7.lst:778] N_GEN 0792 КОМАНДА 10 132 0000 КК 26,’70000’(М10)
// S-СТАТУС , ЗАПИСАТЬ СТАТУС
// [FROM-LST svyaz7.lst:779] N_GEN 0793 КОМАНДА 04 22 00171 40171  МОДА  ЗАВОБР
// [svyaz7.be:717] маска статуса
// [svyaz7.be:718] записать статус
// [PROVENANCE] lst-code PROVED  OBJECT 4132000022200171
    emit_word(W_0285, f);
    // --- WORD 0286 @ 040436 ---
// [FROM-LST svyaz7.lst:780] N_GEN 0794 КОМАНДА 14 24 00000  УИА   0(М14)
// [FROM-LST svyaz7.lst:781] N_GEN 0795 КОМАНДА 00 30 0000 ПБ КПФШ РЕКОРДОВ НЕТ
// - БУФЕР ИСЧЕРПАН
// [N2] R: +МОТТ/КПФШ=076416 +extra 00000
// [svyaz7.be:719] адрес возврата
// [svyaz7.be:720] М14 := 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 6240000003076416
    emit_word(W_0286, f);
    // === SECTION: ВЫДНАН ===
    // --- WORD 0287 @ 040437 ---
// [FROM-LST svyaz7.lst:787] N_GEN 0801 КОМАНДА 00 010 0000  ВЫДНАН СЧ    ТУSАБ
// [FROM-LST svyaz7.lst:788] N_GEN 0802 КОМАНДА 04 26 00000 40000  ПО    СВЯЗЬ7
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:722] , переход к КПФШ (МОТТ) – конец
// [svyaz7.be:723] приёма, буфер исчерпан
// [svyaz7.be:725] ЗАВЕРШЕНА ВЫДАЧА НА Н-ТЕРМИНАЛ
// [svyaz7.be:727] загрузить шкалу S‑абонентов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110160322600000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 040440 ---
// [FROM-LST svyaz7.lst:789] N_GEN 0803 КОМАНДА 00 023 0000  НЕД
// [FROM-LST svyaz7.lst:790] N_GEN 0804 КОМАНДА 00 040 0006  УИ    М6
// [svyaz7.be:728] если пусто → в начало модуля
// [svyaz7.be:729] найти старший бит (номер)
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000400006
    emit_word(W_0288, f);
    // --- WORD 0289 @ 040441 ---
// [FROM-LST svyaz7.lst:791] N_GEN 0805 КОМАНДА 00 010 0000  СЧ    ТУSАБ
// [FROM-LST svyaz7.lst:792] N_GEN 0806 КОМАНДА 06 012 0102  НТЖ   Е48-1(М6)
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:730] М6 := номер терминала
// [svyaz7.be:731] сбросить бит в шкале
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110160330120102
    emit_word(W_0289, f);
    // --- WORD 0290 @ 040442 ---
// [FROM-LST svyaz7.lst:793] N_GEN 0807 КОМАНДА 00 000 0000  ЗП    ТУSАБ
// [FROM-LST svyaz7.lst:796] N_GEN 0808 КОМАНДА 00 010 0000  СЧ    МШГ
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [N2] R: +ДИСП70/МШГ=001454 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100160300101454
    emit_word(W_0290, f);
    // --- WORD 0291 @ 040443 ---
// [FROM-LST svyaz7.lst:797] N_GEN 0809 КОМАНДА 06 015 0102  ИЛИ   Е48-1(М6)
// [FROM-LST svyaz7.lst:798] N_GEN 0810 КОМАНДА 00 000 0000  ЗП    МШГ
// [N2] R: +ДИСП70/МШГ=001454 +extra 00000
// [svyaz7.be:734] отметить задачу в маске готовности
// [PROVENANCE] lst-reloc TESTED  OBJECT 3015010200001454
    emit_word(W_0291, f);
    // --- WORD 0292 @ 040444 ---
// [FROM-LST svyaz7.lst:799] N_GEN 0811 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST svyaz7.lst:800] N_GEN 0812 КОМАНДА 04 000 1120 41120  ЗП    ВСЕЕД7
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [svyaz7.be:737] сбросить флаг "все направления"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016320001120
    emit_word(W_0292, f);
    // --- WORD 0293 @ 040445 ---
// [FROM-LST svyaz7.lst:801] N_GEN 0813 КОМАНДА 00 042 0000  СЧИ
// [FROM-LST svyaz7.lst:802] N_GEN 0814 КОМАНДА 00 000 0000  ЗП    ШКАЭКО
// [N2] R: +ВЗУ/ШКАЭКО=007044 +extra 00000
// [svyaz7.be:739] очистить шкалу ЭКО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042000000007044
    emit_word(W_0293, f);
    // --- WORD 0294 @ 040446 ---
// [FROM-LST svyaz7.lst:803] N_GEN 0815 КОМАНДА 04 010 1124 41124  СЧ    КУСЭКО
// [FROM-LST svyaz7.lst:804] N_GEN 0816 КОМАНДА 04 22 00000 40000  МОДА  СВЯЗЬ7
// [svyaz7.be:741] загрузить КУС для ЭКО
// [PROVENANCE] lst-code PROVED  OBJECT 2010112422200000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 040447 ---
// [FROM-LST svyaz7.lst:805] N_GEN 0817 КОМАНДА 15 24 00000  УИА   0(М15)
// [FROM-LST svyaz7.lst:806] N_GEN 0818 КОМАНДА 00 30  0000  ПБ    ТБУФ
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [svyaz7.be:742] вернуть лист через ТБУФ (ДИСП70)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640000003004516
    emit_word(W_0295, f);
    // === SECTION: ПРМНТР ===
    // --- WORD 0296 @ 040450 ---
// [FROM-LST svyaz7.lst:810] N_GEN 0822 КОМАНДА 03 044 0001 ПРМНТР УИИ М1(М3) ИЗ
// ВЗУ.
// [FROM-LST svyaz7.lst:811] N_GEN 0823 КОМАНДА 04 044 0012  УИИ   М12(М4)
// [svyaz7.be:746] ЗАВЕРШЕН ПРИЕМ  С Н-ТЕРМИНАЛА
// [svyaz7.be:748] сохранить М3 (адрес начала массива?)
// [PROVENANCE] lst-code PROVED  OBJECT 1444000120440012
    emit_word(W_0296, f);
    // --- WORD 0297 @ 040451 ---
// [FROM-LST svyaz7.lst:812] N_GEN 0824 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// [FROM-LST svyaz7.lst:813] N_GEN 0825 КОМАНДА 04 24 00000  УИА   0(М4)
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:749] сохранить М4 (базу модуля)
// [svyaz7.be:750] загрузить базу СВЯЗЬ7 в М4
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142222400000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 040452 ---
// [FROM-LST svyaz7.lst:814] N_GEN 0826 КОМАНДА 04 044 0003  УИИ   М3(М4)
// [FROM-LST svyaz7.lst:815] N_GEN 0827 КОМАНДА 00+01000023 СЧ ТУС-1+’23’ БОНБОТ
// Е30 , ПРОВЕРИТЬ, БОНБОТ ЛИ ВЫЗЫВАЛИ В ЗЫ
// [N2] R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [svyaz7.be:752] М3 := базсв7
// [PROVENANCE] lst-reloc TESTED  OBJECT 2044000300102145
    emit_word(W_0298, f);
    // --- WORD 0299 @ 040453 ---
// [FROM-LST svyaz7.lst:816] N_GEN 0828 КОМАНДА 00 012 0000  НТЖ   ГУС
// [FROM-LST svyaz7.lst:817] N_GEN 0829 КОМАНДА 00 011 0000  И     Е48П42
// [N2] L: +ДИСП70/ГУС=000474 +extra 20000
// [N2] R: +КИТ/Е48П42=072135 +extra 10000
// [svyaz7.be:753] БОНБОТ ли вызывал
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012047401112135
    emit_word(W_0299, f);
    // --- WORD 0300 @ 040454 ---
// [FROM-LST svyaz7.lst:818] N_GEN 0830 КОМАНДА 04 26 00455 40455  ПО    ПРНТР1
// [FROM-LST svyaz7.lst:819] N_GEN 0831 КОМАНДА 03 25 00001  СЛИА  1(М3)
// [svyaz7.be:756] если БОНБОТ → коррекция
// [PROVENANCE] lst-code PROVED  OBJECT 2260045516500001
    emit_word(W_0300, f);
    // === SECTION: ПРНТР1 ===
    // --- WORD 0301 @ 040455 ---
// [FROM-LST svyaz7.lst:820] N_GEN 0832 КОМАНДА 00 042 0001  ПРНТР1 СЧИ   М1
// [FROM-LST svyaz7.lst:821] N_GEN 0833 КОМАНДА 00 036 0061  СДА   64-15
// [svyaz7.be:757] иначе добавить 1 к адресу
// [svyaz7.be:758] загрузить адрес начала массива (М1)
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100360061
    emit_word(W_0301, f);
    // --- WORD 0302 @ 040456 ---
// [FROM-LST svyaz7.lst:822] N_GEN 0834 КОМАНДА 03 000 1153  ЗП    SСЛВ+1(М3)
// [FROM-LST svyaz7.lst:823] N_GEN 0835 КОМАНДА 00 042 0012  СЧИ   М12
// [svyaz7.be:759] сдвинуть для формирования H‑слова
// [svyaz7.be:760] сохранить в поле sслв+1
// [PROVENANCE] lst-code PROVED  OBJECT 1400115300420012
    emit_word(W_0302, f);
    // --- WORD 0303 @ 040457 ---
// [FROM-LST svyaz7.lst:824] N_GEN 0836 КОМАНДА 03 015 1153  ИЛИ   SСЛВ+1(М3)
// [FROM-LST svyaz7.lst:825] N_GEN 0837 КОМАНДА 03 000 1153  ЗП    SСЛВ+1(М3)
// [svyaz7.be:761] добавить базу модуля (М4)
// [PROVENANCE] lst-code PROVED  OBJECT 1415115314001153
    emit_word(W_0303, f);
    // --- WORD 0304 @ 040460 ---
// [FROM-LST svyaz7.lst:826] N_GEN 0838 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST svyaz7.lst:827] N_GEN 0839 КОМАНДА 02 010 0000  СЧ    ТУSАБ+1(М2)
// [N2] R: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// [svyaz7.be:763] полное H‑слово
// [svyaz7.be:764] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200311101604
    emit_word(W_0304, f);
    // --- WORD 0305 @ 040461 ---
// [FROM-LST svyaz7.lst:828] N_GEN 0840 КОМАНДА 00 036 0104  СДА   64+4
// [FROM-LST svyaz7.lst:829] N_GEN 0841 КОМАНДА 00 011 0000  И     П17
// [N2] R: +ДИСП70/П17=000436 +extra 10000
// [svyaz7.be:765] загрузить описатель абонента
// [svyaz7.be:766] выделить поле направления КРК
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010400110436
    emit_word(W_0305, f);
    // --- WORD 0306 @ 040462 ---
// [FROM-LST svyaz7.lst:830] N_GEN 0842 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST svyaz7.lst:831] N_GEN 0843 КОМАНДА 03 000 1157  ЗП    SСЛВ+5(М3)
// [svyaz7.be:767] оставить 5 бит
// [svyaz7.be:768] М1 := код направления
// [PROVENANCE] lst-code PROVED  OBJECT 0040000114001157
    emit_word(W_0306, f);
    // --- WORD 0307 @ 040463 ---
// [FROM-LST svyaz7.lst:832] N_GEN 0844 КОМАНДА 04 22 01133 41133  МОДА  КОДТИП
// [FROM-LST svyaz7.lst:833] N_GEN 0845 КОМАНДА 01 010 0000  СЧ    (М1)
// [svyaz7.be:769] сохранить в sслв+5
// [svyaz7.be:770] получить тип терминала (КОНФУС)
// [PROVENANCE] lst-code PROVED  OBJECT 2220113304100000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 040464 ---
// [FROM-LST svyaz7.lst:834] N_GEN 0846 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST svyaz7.lst:835] N_GEN 0847 КОМАНДА 00 010 0000  СЧ    НЗАД
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [svyaz7.be:772] М1 := тип
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000100102222
    emit_word(W_0308, f);
    // --- WORD 0309 @ 040465 ---
// [FROM-LST svyaz7.lst:836] N_GEN 0848 КОМАНДА 00 040 0012  УИ    М12
// [FROM-LST svyaz7.lst:837] N_GEN 0849 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [svyaz7.be:773] загрузить номер задачи
// [svyaz7.be:774] М12 := номер задачи
// [PROVENANCE] lst-code PROVED  OBJECT 0040001250100102
    emit_word(W_0309, f);
    // --- WORD 0310 @ 040466 ---
// [FROM-LST svyaz7.lst:838] N_GEN 0850 КОМАНДА 00 015 0000  ИЛИ   ШЗАГС7
// [FROM-LST svyaz7.lst:839] N_GEN 0851 КОМАНДА 00 000 0000  ЗП    ШЗАГС7
// [N2] L: +ВЗУ/ШЗАГС7=007021 +extra 50000
// [N2] R: +ВЗУ/ШЗАГС7=007021 +extra 00000
// [svyaz7.be:775] установить бит в шкале задержки ДКС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015702100007021
    emit_word(W_0310, f);
    // --- WORD 0311 @ 040467 ---
// [FROM-LST svyaz7.lst:840] N_GEN 0852 КОМАНДА 12 010 0000  СЧ    ТУSАБ(М12)
// [FROM-LST svyaz7.lst:841] N_GEN 0853 КОМАНДА 04 011 1130 41130  И     О12П9
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:778] загрузить описатель абонента задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 5110160320111130
    emit_word(W_0311, f);
    // --- WORD 0312 @ 040470 ---
// [FROM-LST svyaz7.lst:842] N_GEN 0854 КОМАНДА 12 000 0000  ЗП    ТУSАБ(М12)
// [FROM-LST svyaz7.lst:843] N_GEN 0855 КОМАНДА 00 042 0001  СЧИ   М1
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:779] очистить поле кода
// [svyaz7.be:780] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 5100160300420001
    emit_word(W_0312, f);
    // --- WORD 0313 @ 040471 ---
// [FROM-LST svyaz7.lst:845] N_GEN 0857 КОМАНДА 00 132 0000  КК    26,’70000’
// [FROM-LST svyaz7.lst:847] N_GEN 0859 КОМАНДА 00 036 0070  СДА   64-8
// [svyaz7.be:781] загрузить тип терминала
// [svyaz7.be:783] записать команду в буфер КАДОПАМ
// [PROVENANCE] lst-code PROVED  OBJECT 0132000000360070
    emit_word(W_0313, f);
    // --- WORD 0314 @ 040472 ---
// [FROM-LST svyaz7.lst:848] N_GEN 0860 КОМАНДА 12 015 0000  ИЛИ   ТУSАБ(М12)
// [FROM-LST svyaz7.lst:849] N_GEN 0861 КОМАНДА 12 000 0000  ЗП    ТУSАБ(М12)
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 50000
// [N2] R: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:785] сдвинуть тип в поле
// [svyaz7.be:786] вставить в описатель
// [PROVENANCE] lst-reloc TESTED  OBJECT 5115160351001603
    emit_word(W_0314, f);
    // --- WORD 0315 @ 040473 ---
// [FROM-LST svyaz7.lst:850] N_GEN 0862 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST svyaz7.lst:851] N_GEN 0863 КОМАНДА 02 010 0000  СЧ    ТУSАБ+1(М2)
// [N2] R: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// [svyaz7.be:787] сохранить
// [svyaz7.be:788] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000311101604
    emit_word(W_0315, f);
    // --- WORD 0316 @ 040474 ---
// [FROM-LST svyaz7.lst:852] N_GEN 0864 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:853] N_GEN 0865 КОМАНДА 03 000 1165  ЗП    АК+2(М3)
// [svyaz7.be:789] загрузить описатель абонента ещё раз
// [svyaz7.be:790] выделить поле адреса области
// [PROVENANCE] lst-code PROVED  OBJECT 0036013014001165
    emit_word(W_0316, f);
    // --- WORD 0317 @ 040475 ---
// [FROM-LST svyaz7.lst:854] N_GEN 0866 КОМАНДА 12 24 77777 УИА -1(М12) СЧЕТЧ.
// БАЙТ В СЛОВЕ S-МАШИНЫ
// [FROM-LST svyaz7.lst:855] N_GEN 0867 КОМАНДА 03 010 1165  СЧ    АК+2(М3)
// [svyaz7.be:791] сохранить в ак+2 (адрес буфера S‑терм.)
// [PROVENANCE] lst-code PROVED  OBJECT 5247777714101165
    emit_word(W_0317, f);
    // --- WORD 0318 @ 040476 ---
// [FROM-LST svyaz7.lst:856] N_GEN 0868 КОМАНДА 00 013 0157  СЛЦ   Е4
// [FROM-LST svyaz7.lst:857] N_GEN 0869 КОМАНДА 03 000 1163  ЗП    АК(М3)
// [svyaz7.be:793] загрузить адрес буфера
// [svyaz7.be:794] добавить 4 (смещение до начала данных?)
// [PROVENANCE] lst-code PROVED  OBJECT 0013015714001163
    emit_word(W_0318, f);
    // --- WORD 0319 @ 040477 ---
// [FROM-LST svyaz7.lst:858] N_GEN 0870 КОМАНДА 01 24 00000 УИА 0(М1) СЧЕТЧ.
// СЛОВ S-МАШИНЫ , М1 := 0 (СЧ ТЧИК СЛОВ
// [FROM-LST svyaz7.lst:861] N_GEN 0871 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [svyaz7.be:795] сохранить в ак
// [svyaz7.be:796] М1 := 0 (счётчик слов)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0640000010102365
    emit_word(W_0319, f);
    // --- WORD 0320 @ 040500 ---
// [FROM-LST svyaz7.lst:862] N_GEN 0872 КОМАНДА 00 011 0116  И     Е37
// [FROM-LST svyaz7.lst:863] N_GEN 0873 КОМАНДА 00 012 0116  НТЖ   Е37
// [svyaz7.be:797] проверить тестовый режим (Е37)
// [PROVENANCE] lst-code PROVED  OBJECT 0011011600120116
    emit_word(W_0320, f);
    // --- WORD 0321 @ 040501 ---
// [FROM-LST svyaz7.lst:864] N_GEN 0874 КОМАНДА 00 036 0126  СДА   64+22
// [FROM-LST svyaz7.lst:865] N_GEN 0875 КОМАНДА 00 015 0145  ИЛИ   Е14
// [svyaz7.be:800] сдвинуть для записи в буфер
// [PROVENANCE] lst-code PROVED  OBJECT 0036012600150145
    emit_word(W_0321, f);
    // --- WORD 0322 @ 040502 ---
// [FROM-LST svyaz7.lst:866] N_GEN 0876 КОМАНДА 03 23 01165  МОД   АК+2(М3)
// [FROM-LST svyaz7.lst:867] N_GEN 0877 КОМАНДА 00 132 0001  КК    26,’70001’
// [svyaz7.be:801] добавить бит 14
// [svyaz7.be:802] записать в буфер S‑терминала
// [PROVENANCE] lst-code PROVED  OBJECT 1630116501320001
    emit_word(W_0322, f);
    // --- WORD 0323 @ 040503 ---
// [FROM-LST svyaz7.lst:868] N_GEN 0878 КОМАНДА 00 042 0000  СЧИ
// [FROM-LST svyaz7.lst:869] N_GEN 0879 КОМАНДА 03 23 01165  МОД   АК+2(М3)
// [svyaz7.be:803] первое слово (адрес)
// [svyaz7.be:804] обнулить второе слово (счётчик)
// [PROVENANCE] lst-code PROVED  OBJECT 0042000016301165
    emit_word(W_0323, f);
    // --- WORD 0324 @ 040504 ---
// [FROM-LST svyaz7.lst:870] N_GEN 0880 КОМАНДА 00 132 0000  КК    26,’70000’
// [FROM-LST svyaz7.lst:871] N_GEN 0881 КОМАНДА 00 010 0162  СЧ    Е1
// [svyaz7.be:806] записать 0 в буфер
// [PROVENANCE] lst-code PROVED  OBJECT 0132000000100162
    emit_word(W_0324, f);
    // --- WORD 0325 @ 040505 ---
// [FROM-LST svyaz7.lst:872] N_GEN 0882 КОМАНДА 07 000 0056  ЗП    46(М7)
// [FROM-LST svyaz7.lst:873] N_GEN 0883 КОМАНДА 00 30  0000  ПБ    ОЧСИМВ
// [N2] R: +ТЕРМ/ОЧСИМВ=007326 +extra 00000
// [svyaz7.be:807] установить признак "1" в 46(М7)
// [svyaz7.be:808] (для вызывающего модуля – Э71ТК/БОНБОТ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3400005603007326
    emit_word(W_0325, f);
    // === SECTION: СЛДСМВ ===
    // --- WORD 0326 @ 040506 ---
// [FROM-LST svyaz7.lst:876] N_GEN 0886 КОМАНДА 07 010 0052 СЛДСМВ СЧ 42(М7) ИЗ
// МОТТ , ЗАГРУЗИТЬ КОД СИМВОЛА (Н СЛОВО)
// [FROM-LST svyaz7.lst:877] N_GEN 0887 КОМАНДА 17 26 00000  ПО    (М17)
// [svyaz7.be:809] перейти к выдаче первого символа (ТЕРМ)
// [svyaz7.be:810] ПРИЕМ СЛЕД. СИМВОЛА
// [svyaz7.be:811] 42(М7) - H-СЛОВО (код символа от МОТТ)
// [svyaz7.be:812] загрузить код символа (H‑слово)
// [PROVENANCE] lst-code PROVED  OBJECT 3410005276600000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 040507 ---
// [FROM-LST svyaz7.lst:878] N_GEN 0888 КОМАНДА 04 22 00511 40511  МОДА  СЛСМВ1
// [FROM-LST svyaz7.lst:879] N_GEN 0889 КОМАНДА 05 35 00000  ПИНО  (М5)
// [svyaz7.be:813] если 0 – возврат (конец выдачи)
// [svyaz7.be:814] проверить М5 (признак первого
// [PROVENANCE] lst-code PROVED  OBJECT 2220051127500000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 040510 ---
// [FROM-LST svyaz7.lst:880] N_GEN 0890 КОМАНДА 17 24  0000  УИА   КС(М17)
// [N2] L: +ТЕРМ/КС=007373 +extra 00000
// [svyaz7.be:815] слова?). Если М5≠0 → слсмв1
// [svyaz7.be:816] иначе М17 := адрес КС (ТЕРМ) –
// [svyaz7.be:817] переход на новую строку
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640737302200000
    emit_word(W_0328, f);
    // === SECTION: СЛСМВ1 ===
    // --- WORD 0329 @ 040511 ---
// [FROM-LST svyaz7.lst:883] N_GEN 0892 КОМАНДА 07 010 0052  СЛСМВ1 СЧ    42(М7)
// [FROM-LST svyaz7.lst:884] N_GEN 0893 КОМАНДА 00 011 0000  И     П377
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [svyaz7.be:818] загрузить код символа
// [PROVENANCE] lst-reloc TESTED  OBJECT 3410005200110546
    emit_word(W_0329, f);
    // --- WORD 0330 @ 040512 ---
// [FROM-LST svyaz7.lst:885] N_GEN 0894 КОМАНДА 04 22 00520 40520  МОДА  СЛСМВ2
// [FROM-LST svyaz7.lst:886] N_GEN 0895 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// [svyaz7.be:819] оставить младшие 8 бит (байт)
// [svyaz7.be:820] цикл по М12 (счётчик байт в
// [PROVENANCE] lst-code PROVED  OBJECT 2220052053700000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 040513 ---
// [FROM-LST svyaz7.lst:888] N_GEN 0897 КОМАНДА 00 036 0070  СДА   64-8
// [FROM-LST svyaz7.lst:890] N_GEN 0899 КОМАНДА 03 015 1155  ИЛИ   SСЛВ+3(М3)
// [svyaz7.be:821] слове S‑машины),если не 0 →
// [svyaz7.be:822] слсмв2
// [svyaz7.be:823] иначе байт последний: сдвинуть
// [svyaz7.be:824] влево на 8
// [PROVENANCE] lst-code PROVED  OBJECT 0036007014151155
    emit_word(W_0331, f);
    // --- WORD 0332 @ 040514 ---
// [FROM-LST svyaz7.lst:891] N_GEN 0900 КОМАНДА 03 23 01163  МОД   АК(М3)
// [FROM-LST svyaz7.lst:893] N_GEN 0902 КОМАНДА 01 132 0000 КК 26,’70000’(М1)
// ГОТОВО S-СЛОВО , ЗАПИСАТЬ СЛОВО
// [svyaz7.be:825] добавить старший байт (sслв+3)
// [svyaz7.be:826] адрес буфера S‑машины (ак)
// [PROVENANCE] lst-code PROVED  OBJECT 1630116305320000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 040515 ---
// [FROM-LST svyaz7.lst:895] N_GEN 0904 КОМАНДА 01 25 00001  СЛИА  1(М1)
// [FROM-LST svyaz7.lst:896] N_GEN 0905 КОМАНДА 12 24 77777 УИА -1(М12) СЧЕТЧ.
// БАЙТ В СЛОВЕ S-МАШИНЫ , СБРОСИТЬ
// [svyaz7.be:828] записать слово
// [svyaz7.be:829] в буфер (смещение М1)
// [svyaz7.be:830] увеличить счётчик слов S‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 0650000152477777
    emit_word(W_0333, f);
    // --- WORD 0334 @ 040516 ---
// [FROM-LST svyaz7.lst:898] N_GEN 0907 КОМАНДА 00 042 0001 СЧИ М1 СЧЕТЧ. СЛОВ
// S-МАШИНЫ , СРАВНИТЬ С ДЛИНОЙ
// [FROM-LST svyaz7.lst:899] N_GEN 0908 КОМАНДА 04 012 1161 41161  НТЖ   ДЛНБУФ
// [svyaz7.be:831] сбросить
// [svyaz7.be:832] счётчик байт для нового слова
// [svyaz7.be:833] сравнить с длиной
// [PROVENANCE] lst-code PROVED  OBJECT 0042000120121161
    emit_word(W_0334, f);
    // --- WORD 0335 @ 040517 ---
// [FROM-LST svyaz7.lst:900] N_GEN 0909 КОМАНДА 04 26 00521 40521 ПО КНЦМСВ БУФ.
// ПЕРЕПОЛНЕН , ЕСЛИ РАВЕН КОНЕЦ
// [FROM-LST svyaz7.lst:902] N_GEN 0911 КОМАНДА 17 30 00000 ПБ (М17) В ТЕРМ.КС ,
// ИНАЧЕ ВОЗВРАТ В ТЕРМ ДЛЯ
// [svyaz7.be:834] буфера (длнбуф)
// [svyaz7.be:835] если равен → конец
// [svyaz7.be:836] буфера
// [PROVENANCE] lst-code PROVED  OBJECT 2260052177000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 040520 ---
// [FROM-LST svyaz7.lst:904] N_GEN 0913 КОМАНДА 03 000 1155 СЛСМВ2 ЗП SСЛВ+3(М3)
// [FROM-LST svyaz7.lst:906] N_GEN 0915 КОМАНДА 17 30 00000 ПБ (М17) В ТЕРМ.КС ,
// ВОЗВРАТ В ТЕРМ (ОЖИДАНИЕ
// [svyaz7.be:837] иначе возврат в ТЕРМ для
// [svyaz7.be:838] продолжения выдачи
// [svyaz7.be:839] сохранить принятый байт как
// [svyaz7.be:840] старший байт следующего слова
// [PROVENANCE] lst-code PROVED  OBJECT 1400115577000000
    emit_word(W_0336, f);
    // === SECTION: КНЦМСВ ===
    // --- WORD 0337 @ 040521 ---
// [FROM-LST svyaz7.lst:912] N_GEN 0921 КОМАНДА 10 24 00106 КНЦМСВ УИА Е45(М10)
// [FROM-LST svyaz7.lst:913] N_GEN 0922 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [svyaz7.be:841] возврат в ТЕРМ (ожидание
// [svyaz7.be:842] следующего символа)
// [svyaz7.be:845] ПОСЛЕДНЕЕ СЛОВО МАССИВА
// [svyaz7.be:847] предположить служебную выдачу
// [PROVENANCE] lst-reloc TESTED  OBJECT 4240010610102365
    emit_word(W_0337, f);
    // --- WORD 0338 @ 040522 ---
// [FROM-LST svyaz7.lst:914] N_GEN 0923 КОМАНДА 00 011 0117  И     Е36
// [FROM-LST svyaz7.lst:915] N_GEN 0924 КОМАНДА 04 27 00531 40531  ПЕ    КНМСВ2
// [svyaz7.be:848] проверить ТСЛ терминала
// [svyaz7.be:849] бит Е36 (служебная выдача?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011011722700531
    emit_word(W_0338, f);
    // --- WORD 0339 @ 040523 ---
// [FROM-LST svyaz7.lst:916] N_GEN 0925 КОМАНДА 10 24 00000  УИА   0(М10)
// [FROM-LST svyaz7.lst:917] N_GEN 0926 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [svyaz7.be:850] если да → кнмсв2 (не добавлять CR/LF)
// [svyaz7.be:851] иначе М10:=0 (обычная выдача)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4240000010102365
    emit_word(W_0339, f);
    // --- WORD 0340 @ 040524 ---
// [FROM-LST svyaz7.lst:918] N_GEN 0927 КОМАНДА 00 011 0116  И     Е37
// [FROM-LST svyaz7.lst:919] N_GEN 0928 КОМАНДА 04 27 00531 40531  ПЕ    КНМСВ2
// [svyaz7.be:852] проверить тестовый режим (Е37)
// [PROVENANCE] lst-code PROVED  OBJECT 0011011622700531
    emit_word(W_0340, f);
    // --- WORD 0341 @ 040525 ---
// [FROM-LST svyaz7.lst:920] N_GEN 0929 КОМАНДА 04 010 1167 41167  СЧ    П5215
// [FROM-LST svyaz7.lst:921] N_GEN 0930 КОМАНДА 07 000 0052  ЗП    42(М7)
// [svyaz7.be:854] если тест → пропустить CR/LF
// [svyaz7.be:855] загрузить коды CR (215₈) и LF (?)
// [PROVENANCE] lst-code PROVED  OBJECT 2010116734000052
    emit_word(W_0341, f);
    // === SECTION: КНМСВ1 ===
    // --- WORD 0342 @ 040526 ---
// [FROM-LST svyaz7.lst:922] N_GEN 0931 КОМАНДА 04 22 00511 40511 КНМСВ1 МОДА
// СЛСМВ1
// [FROM-LST svyaz7.lst:923] N_GEN 0932 КОМАНДА 17 31 00000  ПВ    (М17)
// [svyaz7.be:856] сохранить в H‑слово
// [svyaz7.be:857] отправить байты через слсмв1
// [PROVENANCE] lst-code PROVED  OBJECT 2220051177100000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 040527 ---
// [FROM-LST svyaz7.lst:926] N_GEN 0933 КОМАНДА 07 010 0052  СЧ    42(М7)
// [FROM-LST svyaz7.lst:927] N_GEN 0934 КОМАНДА 00 036 0110  СДА   64+8
// [svyaz7.be:858] (по одному за вызов)
// [svyaz7.be:859] сдвинуть H‑слово вправо на 8
// [PROVENANCE] lst-code PROVED  OBJECT 3410005200360110
    emit_word(W_0343, f);
    // --- WORD 0344 @ 040530 ---
// [FROM-LST svyaz7.lst:928] N_GEN 0935 КОМАНДА 07 000 0052  ЗП    42(М7)
// [FROM-LST svyaz7.lst:929] N_GEN 0936 КОМАНДА 04 27 00526 40526  ПЕ    КНМСВ1
// [PROVENANCE] lst-code PROVED  OBJECT 3400005222700526
    emit_word(W_0344, f);
    // === SECTION: КНМСВ2 ===
    // --- WORD 0345 @ 040531 ---
// [FROM-LST svyaz7.lst:930] N_GEN 0937 КОМАНДА 04 22 00533 40533 КНМСВ2 МОДА
// КНМСВ3
// [FROM-LST svyaz7.lst:931] N_GEN 0938 КОМАНДА 12 34 00000  ПИО   (М12)
// [svyaz7.be:862] если ещё есть байты – продолжить
// [svyaz7.be:863] проверить счётчик байт М12
// [PROVENANCE] lst-code PROVED  OBJECT 2220053353400000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 040532 ---
// [FROM-LST svyaz7.lst:932] N_GEN 0939 КОМАНДА 00 042 0000  СЧИ
// [FROM-LST svyaz7.lst:933] N_GEN 0940 КОМАНДА 03 000 1155  ЗП    SСЛВ+3(М3)
// [svyaz7.be:864] если 0 → кнмсв3 (слово заполнено)
// [svyaz7.be:865] иначе очистить остаток
// [PROVENANCE] lst-code PROVED  OBJECT 0042000014001155
    emit_word(W_0346, f);
    // === SECTION: КНМСВ3 ===
    // --- WORD 0347 @ 040533 ---
// [FROM-LST svyaz7.lst:934] N_GEN 0941 КОМАНДА 03 010 1155 КНМСВ3 СЧ SСЛВ+3(М3)
// [FROM-LST svyaz7.lst:935] N_GEN 0942 КОМАНДА 03 23 01163  МОД   АК(М3)
// [svyaz7.be:866] сбросить старший байт sслв
// [svyaz7.be:867] загрузить остаток (возможно 0)
// [PROVENANCE] lst-code PROVED  OBJECT 1410115516301163
    emit_word(W_0347, f);
    // --- WORD 0348 @ 040534 ---
// [FROM-LST svyaz7.lst:936] N_GEN 0943 КОМАНДА 01 132 0000 КК 26,’70000’(М1)
// [FROM-LST svyaz7.lst:937] N_GEN 0944 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [svyaz7.be:868] записать последнее слово в буфер
// [svyaz7.be:869] смещение М1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0532000010102365
    emit_word(W_0348, f);
    // --- WORD 0349 @ 040535 ---
// [FROM-LST svyaz7.lst:938] N_GEN 0945 КОМАНДА 02 000 0000  ЗП    ТБЛ(М2)
// [N2] L: +КИТ/ТБЛ=072366 +extra 00000
// [svyaz7.be:870] обновить ТБЛ терминала
// [svyaz7.be:871] сохранить адрес начала рекорда
// [PROVENANCE] lst-reloc TESTED  OBJECT 1100236602200000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 040536 ---
// [FROM-LST svyaz7.lst:941] N_GEN 0947 КОМАНДА 00 22 00000  МОДА
// [PROVENANCE] lst-code PROVED  OBJECT 0220000002200000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 040537 ---
// [FROM-LST svyaz7.lst:944] N_GEN 0949 КОМАНДА 00 22 00000  МОДА
// [FROM-LST svyaz7.lst:945] N_GEN 0950 КОМАНДА 03 010 1157  СЧ    SСЛВ+5(М3)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000014101157
    emit_word(W_0351, f);
    // --- WORD 0352 @ 040540 ---
// [FROM-LST svyaz7.lst:946] N_GEN 0951 КОМАНДА 00 040 0015  УИ    М15
// [FROM-LST svyaz7.lst:947] N_GEN 0952 КОМАНДА 00 010 0160  СЧ    Е3
// [svyaz7.be:876] загрузить код направления КРК (sслв+5)
// [svyaz7.be:877] М15 := направление
// [PROVENANCE] lst-code PROVED  OBJECT 0040001500100160
    emit_word(W_0352, f);
    // --- WORD 0353 @ 040541 ---
// [FROM-LST svyaz7.lst:948] N_GEN 0953 КОМАНДА 04 22 00544 40544  МОДА  ПРМСВS
// [FROM-LST svyaz7.lst:949] N_GEN 0954 КОМАНДА 10 34 00000  ПИО   (М10)
// [svyaz7.be:878] загрузить код 3
// [svyaz7.be:879] если М10=0 (обычная выдача) → прмсвs
// [PROVENANCE] lst-code PROVED  OBJECT 2220054443400000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 040542 ---
// [FROM-LST svyaz7.lst:950] N_GEN 0955 КОМАНДА 04 22 00544 40544  МОДА  ПРМСВS
// [FROM-LST svyaz7.lst:951] N_GEN 0956 КОМАНДА 15 35 00000  ПИНО  (М15)
// [svyaz7.be:881] если М15≠0 (есть направление) → прмсвs
// [PROVENANCE] lst-code PROVED  OBJECT 2220054467500000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 040543 ---
// [FROM-LST svyaz7.lst:952] N_GEN 0957 КОМАНДА 00 010 0000  СЧ    П5
// [N2] L: +ДИСП70/П5=000375 +extra 00000
// [svyaz7.be:883] иначе загрузить код 5 (заглушка)
// [svyaz7.be:885] ВЫДАЧА КОМАНДЫ(ПРИМИ МАССИВ) В S-МАШИНУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010037502200000
    emit_word(W_0355, f);
    // === SECTION: ПРМСВS ===
    // --- WORD 0356 @ 040544 ---
// [FROM-LST svyaz7.lst:957] N_GEN 0961 КОМАНДА 03 23 01165 ПРМСВS МОД АК+2(М3)
// [FROM-LST svyaz7.lst:958] N_GEN 0962 КОМАНДА 00 132 0005 КК 26,’70005’ КОД
// КОМАНДЫ , КОМАНДА 5 ПРИМИ МАССИВ
// [svyaz7.be:887] запись в буфер S‑машины (ак+2):
// [PROVENANCE] lst-code PROVED  OBJECT 1630116501320005
    emit_word(W_0356, f);
    // --- WORD 0357 @ 040545 ---
// [FROM-LST svyaz7.lst:959] N_GEN 0963 КОМАНДА 03 010 1163  СЧ    АК(М3)
// [FROM-LST svyaz7.lst:960] N_GEN 0964 КОМАНДА 00 036 0077  СДА   64-1
// [svyaz7.be:888] команда 5 – «прими массив»
// [svyaz7.be:889] адрес начала данных (ак)
// [PROVENANCE] lst-code PROVED  OBJECT 1410116300360077
    emit_word(W_0357, f);
    // --- WORD 0358 @ 040546 ---
// [FROM-LST svyaz7.lst:961] N_GEN 0965 КОМАНДА 03 23 01165  МОД   АК+2(М3)
// [FROM-LST svyaz7.lst:962] N_GEN 0966 КОМАНДА 00 132 0006 КК 26,’70006’ АДРЕС
// МАССИВА , КОМАНДА 6 АДРЕС
// [svyaz7.be:890] сдвинуть (формат)
// [PROVENANCE] lst-code PROVED  OBJECT 1630116501320006
    emit_word(W_0358, f);
    // --- WORD 0359 @ 040547 ---
// [FROM-LST svyaz7.lst:963] N_GEN 0967 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST svyaz7.lst:964] N_GEN 0968 КОМАНДА 00 013 0162  СЛЦ   Е1
// [svyaz7.be:892] команда 6 – адрес
// [svyaz7.be:893] длина массива в словах (М1)
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100130162
    emit_word(W_0359, f);
    // --- WORD 0360 @ 040550 ---
// [FROM-LST svyaz7.lst:965] N_GEN 0969 КОМАНДА 03 23 01165  МОД   АК+2(М3)
// [FROM-LST svyaz7.lst:966] N_GEN 0970 КОМАНДА 00 132 0007 КК 26,’70007’ ДЛИНА
// МАССИВА , КОМАНДА 7 ДЛИНА
// [svyaz7.be:894] +1 (учёт последнего слова)
// [PROVENANCE] lst-code PROVED  OBJECT 1630116501320007
    emit_word(W_0360, f);
    // --- WORD 0361 @ 040551 ---
// [FROM-LST svyaz7.lst:967] N_GEN 0971 КОМАНДА 02 25 00001  СЛИА  1(М2)
// [FROM-LST svyaz7.lst:968] N_GEN 0972 КОМАНДА 04 22 00562 40562 МОДА ПРЕРВS !
// [svyaz7.be:896] команда 7 – длина
// [svyaz7.be:897] восстановить номер терминала
// [PROVENANCE] lst-code PROVED  OBJECT 1250000122200562
    emit_word(W_0361, f);
    // --- WORD 0362 @ 040552 ---
// [FROM-LST svyaz7.lst:970] N_GEN 0973 КОМАНДА 17 31 00000 ПВ (М17) ! ВОЗВРАТ С
// ПОСЛ. СТРОКИ
// [PROVENANCE] lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0362, f);
    // === SECTION: ПРМВS1 ===
    // --- WORD 0363 @ 040553 ---
// [FROM-LST svyaz7.lst:971] N_GEN 0974 КОМАНДА 02 25 77777  ПРМВS1 СЛИА  -1(М2)
// [FROM-LST svyaz7.lst:972] N_GEN 0975 КОМАНДА 02 044 0017  УИИ   М17(М2)
// [svyaz7.be:898] вызов прервs – отправить прерывание
// [svyaz7.be:900] скорректировать номер терминала
// [PROVENANCE] lst-code PROVED  OBJECT 1257777710440017
    emit_word(W_0363, f);
    // --- WORD 0364 @ 040554 ---
// [FROM-LST svyaz7.lst:973] N_GEN 0976 КОМАНДА 00 23  0000  МОД   НЗАД
// [FROM-LST svyaz7.lst:974] N_GEN 0977 КОМАНДА 00 010 0102  СЧ    Е48-1
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [svyaz7.be:901] М17 := номер терминала
// [svyaz7.be:902] по номеру текущей задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230222200100102
    emit_word(W_0364, f);
    // --- WORD 0365 @ 040555 ---
// [FROM-LST svyaz7.lst:976] N_GEN 0979 КОМАНДА 00 012 0000  НТЖ   ШЗАГС7
// [FROM-LST svyaz7.lst:977] N_GEN 0980 КОМАНДА 00 000 0000  ЗП    ШЗАГС7
// [N2] L: +ВЗУ/ШЗАГС7=007021 +extra 20000
// [N2] R: +ВЗУ/ШЗАГС7=007021 +extra 00000
// [svyaz7.be:903] маска задачи
// [svyaz7.be:904] СЧЕТЧИК ОП. ОБМЕНА?
// [svyaz7.be:905] сбросить бит в шкале задержки ДКС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012702100007021
    emit_word(W_0365, f);
    // --- WORD 0366 @ 040556 ---
// [FROM-LST svyaz7.lst:979] N_GEN 0982 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST svyaz7.lst:980] N_GEN 0983 КОМАНДА 03 010 1153  СЧ    SСЛВ+1(М3)
// [svyaz7.be:908] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000314101153
    emit_word(W_0366, f);
    // --- WORD 0367 @ 040557 ---
// [FROM-LST svyaz7.lst:981] N_GEN 0984 КОМАНДА 00 040 0004  УИ    М4
// [FROM-LST svyaz7.lst:982] N_GEN 0985 КОМАНДА 00 036 0117  СДА   64+15
// [svyaz7.be:909] восстановить базу вызывающего модуля
// [svyaz7.be:910] М4 := база (Э71ТК или БОНБОТ)
// [PROVENANCE] lst-code PROVED  OBJECT 0040000400360117
    emit_word(W_0367, f);
    // --- WORD 0368 @ 040560 ---
// [FROM-LST svyaz7.lst:983] N_GEN 0986 КОМАНДА 00 040 0003  УИ    М3
// [FROM-LST svyaz7.lst:984] N_GEN 0987 КОМАНДА 10 24 00000  УИА   0(М10)
// [svyaz7.be:911] выделить адрес начала массива
// [svyaz7.be:912] М3 := адрес массива
// [PROVENANCE] lst-code PROVED  OBJECT 0040000342400000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 040561 ---
// [FROM-LST svyaz7.lst:985] N_GEN 0988 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST svyaz7.lst:986] N_GEN 0989 КОМАНДА 00 30  0000  ПБ    КМ2В !В ТЕРМ
// [N2] R: +ТЕРМ/КМ2В=007561 +extra 00000
// [svyaz7.be:913] обнулить М10 (признак выдачи)
// [svyaz7.be:914] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200303007561
    emit_word(W_0369, f);
    // === SECTION: ПРЕРВS ===
    // --- WORD 0370 @ 040562 ---
// [FROM-LST svyaz7.lst:995] N_GEN 0996 КОМАНДА 00 24 02003  ПРЕРВS УИА   ’2003’
// [FROM-LST svyaz7.lst:996] N_GEN 0997 КОМАНДА 15 22 00000  МОДА  (М15)
// [svyaz7.be:915] перейти к завершению выдачи в ТЕРМ
// [svyaz7.be:916] (метка км2в, общая для всех терминалов)
// [svyaz7.be:918] ВЫДАЧА ПРЕРЫВАНИЯ В ДКС (S-МАШИНУ)
// [svyaz7.be:920] М15 - НОМ. МАШИНЫ, М2 - НОМ.АБОНЕНТА НА Н-МАШИНЕ
// [svyaz7.be:922] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200366200000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 040563 ---
// [FROM-LST svyaz7.lst:997] N_GEN 0998 КОМАНДА 04 23 01207 41207  МОД   АБУФН
// [FROM-LST svyaz7.lst:999] N_GEN 1000 КОМАНДА 00 032 0000 КК 26,’0’ .СЧЕТЧИК
// ПРЕР.ОТ Н-МАШИНЫ , ЧТЕНИЕ СЧ ТЧИКА ПРЕРЫВАНИ
// [svyaz7.be:923] адрес буфера прерываний от H-машины
// [svyaz7.be:924] (абфH – таблица адресов буферов H-машины)
// [PROVENANCE] lst-code PROVED  OBJECT 2230120700320000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 040564 ---
// [FROM-LST svyaz7.lst:1000] N_GEN 1001 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST svyaz7.lst:1001] N_GEN 1002 КОМАНДА 04 22 01257 41257  МОДА  МАСОТВ
// [svyaz7.be:926] чтение счётчика прерываний
// [svyaz7.be:927] выделить старшие 24 разряда
// [PROVENANCE] lst-code PROVED  OBJECT 0036013022201257
    emit_word(W_0372, f);
    // --- WORD 0373 @ 040565 ---
// [FROM-LST svyaz7.lst:1002] N_GEN 1003 КОМАНДА 15 011 0000  И     (М15)
// [FROM-LST svyaz7.lst:1003] N_GEN 1004 КОМАНДА 00 040 0001  УИ    М1
// [svyaz7.be:928] маска ожидаемого ответа
// [svyaz7.be:929] для данного направления (М15)
// [PROVENANCE] lst-code PROVED  OBJECT 6411000000400001
    emit_word(W_0373, f);
    // --- WORD 0374 @ 040566 ---
// [FROM-LST svyaz7.lst:1004] N_GEN 1005 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST svyaz7.lst:1005] N_GEN 1006 КОМАНДА 04 22 01257 41257  МОДА  МАСОТВ
// [svyaz7.be:930] М1 := старый счётчик
// [svyaz7.be:931] увеличить на 1 (следующий порядковый номер)
// [PROVENANCE] lst-code PROVED  OBJECT 0013016222201257
    emit_word(W_0374, f);
    // --- WORD 0375 @ 040567 ---
// [FROM-LST svyaz7.lst:1006] N_GEN 1007 КОМАНДА 15 011 0000  И     (М15)
// [FROM-LST svyaz7.lst:1007] N_GEN 1008 КОМАНДА 15 22 00000  МОДА  (М15)
// [svyaz7.be:932] наложить маску ответа
// [PROVENANCE] lst-code PROVED  OBJECT 6411000066200000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 040570 ---
// [FROM-LST svyaz7.lst:1008] N_GEN 1009 КОМАНДА 04 23 01207 41207  МОД   АБУФН
// [FROM-LST svyaz7.lst:1010] N_GEN 1011 КОМАНДА 00 132 0000 КК 26,’70000’
// .ЗАПИСЬ НОВ. ЗНАЧ. СЧЕТЧИКА , КОМАНДА 132 (ЗАПИСЬ
// [svyaz7.be:934] записать обратно в буфер H-машины
// [PROVENANCE] lst-code PROVED  OBJECT 2230120701320000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 040571 ---
// [FROM-LST svyaz7.lst:1012] N_GEN 1013 КОМАНДА 02 010 0000  СЧ    ТУSАБ(М2)
// [FROM-LST svyaz7.lst:1013] N_GEN 1014 КОМАНДА 00 036 0072  СДА   64-6
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:937] команда 132 (запись)
// [svyaz7.be:939] загрузить описатель S-абонента (М2 – номер терм.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1110160300360072
    emit_word(W_0377, f);
    // --- WORD 0378 @ 040572 ---
// [FROM-LST svyaz7.lst:1014] N_GEN 1015 КОМАНДА 00 031 0000  СЧМР
// [FROM-LST svyaz7.lst:1015] N_GEN 1016 КОМАНДА 15 22 00000  МОДА  (М15)
// [svyaz7.be:940] сдвинуть влево на 6 (поле "смещение"?)
// [svyaz7.be:941] извлечь выдвинутые биты
// [PROVENANCE] lst-code PROVED  OBJECT 0031000066200000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 040573 ---
// [FROM-LST svyaz7.lst:1016] N_GEN 1017 КОМАНДА 04 23 01207 41207  МОД   АБУФН
// [FROM-LST svyaz7.lst:1018] N_GEN 1019 КОМАНДА 01 132 0002 КК 26,’70002’(М1)
// НОМ. АБОНЕНТА , КОМАНДА 132 СО СМЕЩЕНИЕМ М1
// [svyaz7.be:942] записать в буфер H-машины
// [PROVENANCE] lst-code PROVED  OBJECT 2230120705320002
    emit_word(W_0379, f);
    // --- WORD 0380 @ 040574 ---
// [FROM-LST svyaz7.lst:1021] N_GEN 1022 КОМАНДА 04 22 01247 41247  МОДА  МАСАБН
// [FROM-LST svyaz7.lst:1022] N_GEN 1023 КОМАНДА 15 010 0000  СЧ    (М15)
// [svyaz7.be:945] команда 132 со смещением М1
// [svyaz7.be:946] (запись номера абонента)
// [svyaz7.be:948] маска номера абонента (для формирования счётчика)
// [PROVENANCE] lst-code PROVED  OBJECT 2220124764100000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 040575 ---
// [FROM-LST svyaz7.lst:1023] N_GEN 1024 КОМАНДА 15 22 00000  МОДА  (М15)
// [FROM-LST svyaz7.lst:1024] N_GEN 1025 КОМАНДА 04 23 01237 41237 МОД АДРКС0
// !ПЕРЕДАТЬ НА Э-60 НА 0 НАПР.
// [svyaz7.be:949] загрузить маску для направления М15
// [svyaz7.be:950] записать в регистр контроля состояния (РКС)
// [PROVENANCE] lst-code PROVED  OBJECT 6620000022301237
    emit_word(W_0381, f);
    // --- WORD 0382 @ 040576 ---
// [FROM-LST svyaz7.lst:1026] N_GEN 1027 КОМАНДА 00 132 0000  КК    26,’70000’
// [FROM-LST svyaz7.lst:1028] N_GEN 1029 КОМАНДА 17 30 00000 ПБ (М17) !СМ ВЫШЕ!
// , ВОЗВРАТ (В ПРМВS1 ИЛИ ДРУГУЮ ВЫЗВАВШУЮ ПРО
// [svyaz7.be:953] команда 132 – запись в РКС (инициирует прерывание)
// [PROVENANCE] lst-code PROVED  OBJECT 0132000077000000
    emit_word(W_0382, f);
    // === SECTION: Э50133 ===
    // --- WORD 0383 @ 040577 ---
// [FROM-LST svyaz7.lst:1032] N_GEN 1033 КОМАНДА 00 23 0000 Э50133 МОД БАЗСВ7 ИЗ
// ЭК7
// [FROM-LST svyaz7.lst:1033] N_GEN 1034 КОМАНДА 04 24 00000  УИА   0(М4)
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:955] возврат (в прмвs1 или другую вызвавшую процедуру)
// [svyaz7.be:957] ** ДЕШИФРАТОР Э50 '133'
// [svyaz7.be:959] база модуля СВЯЗЬ7 → М4
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142222400000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 040600 ---
// [FROM-LST svyaz7.lst:1034] N_GEN 1035 КОМАНДА 02 044 0012  УИИ   М12(М2)
// [FROM-LST svyaz7.lst:1035] N_GEN 1036 КОМАНДА 03 044 0013  УИИ   М13(М3)
// [svyaz7.be:960] М4 := базсв7 (рабочий регистр)
// [svyaz7.be:961] сохранить М2 (терминал?) в М12
// [PROVENANCE] lst-code PROVED  OBJECT 1044001214440013
    emit_word(W_0384, f);
    // --- WORD 0385 @ 040601 ---
// [FROM-LST svyaz7.lst:1036] N_GEN 1037 КОМАНДА 03 010 0000  СЧ    (М3)
// [FROM-LST svyaz7.lst:1038] N_GEN 1039 КОМАНДА 00 036 0106  СДА   64+6
// [svyaz7.be:962] сохранить М3 (аргумент?) в М13
// [svyaz7.be:963] загрузить слово аргумента экстракода
// [svyaz7.be:964] Проверка разрядов 7-12р.
// [PROVENANCE] lst-code PROVED  OBJECT 1410000000360106
    emit_word(W_0385, f);
    // --- WORD 0386 @ 040602 ---
// [FROM-LST svyaz7.lst:1039] N_GEN 1040 КОМАНДА 00 011 0000  И     П77
// [FROM-LST svyaz7.lst:1040] N_GEN 1041 КОМАНДА 04 26 00607 40607  ПО    НЕТЕСТ
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [svyaz7.be:965] выделить разряды 7-12 (код операции)
// [svyaz7.be:966] оставить 6 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017222600607
    emit_word(W_0386, f);
    // --- WORD 0387 @ 040603 ---
// [FROM-LST svyaz7.lst:1041] N_GEN 1042 КОМАНДА 00 040 0012  УИ    М12
// [FROM-LST svyaz7.lst:1042] N_GEN 1043 КОМАНДА 00 005 0000  ВЧ    П40
// [N2] R: +ДИСП70/П40=000527 +extra 50000
// [svyaz7.be:967] если 0 → нетест (стандартный режим)
// [svyaz7.be:968] иначе М12 := код операции
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001200050527
    emit_word(W_0387, f);
    // --- WORD 0388 @ 040604 ---
// [FROM-LST svyaz7.lst:1043] N_GEN 1044 КОМАНДА 04 27 00672 40672  ПЕ    ЭОШИБ3
// [FROM-LST svyaz7.lst:1044] N_GEN 1045 КОМАНДА 00 005 0000  ВЧ    П20
// [N2] R: +ДИСП70/П20=000525 +extra 50000
// [svyaz7.be:969] не превышает ли 40₈
// [svyaz7.be:970] если >40 → ошибка (E3)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2270067200050525
    emit_word(W_0388, f);
    // --- WORD 0389 @ 040605 ---
// [FROM-LST svyaz7.lst:1045] N_GEN 1046 КОМАНДА 04 26 00672 40672  ПО    ЭОШИБ3
// [FROM-LST svyaz7.lst:1046] N_GEN 1047 КОМАНДА 12 23  0000  МОД   НЗАД(М12)
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [svyaz7.be:971] не меньше ли 20₈
// [svyaz7.be:972] если <20 → ошибка (E3)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260067252302222
    emit_word(W_0389, f);
    // --- WORD 0390 @ 040606 ---
// [FROM-LST svyaz7.lst:1047] N_GEN 1048 КОМАНДА 13 24 00000  УИА   0(М13)
// [svyaz7.be:973] по номеру задачи (М12) – загрузить
// [svyaz7.be:974] адрес ИПЗ задачи (М13 := 0 для суперв.)
// [PROVENANCE] lst-code PROVED  OBJECT 5640000002200000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 040607 ---
// [FROM-LST svyaz7.lst:1049] N_GEN 1049 КОМАНДА 00 042 0012  НЕТЕСТ СЧИ   М12
// [FROM-LST svyaz7.lst:1051] N_GEN 1051 КОМАНДА 00 036 0072  СДА   64-6
// [svyaz7.be:975] загрузить М12 (номер задачи)
// [svyaz7.be:976] проверка младших разрядов маски
// [PROVENANCE] lst-code PROVED  OBJECT 0042001200360072
    emit_word(W_0391, f);
    // --- WORD 0392 @ 040610 ---
// [FROM-LST svyaz7.lst:1052] N_GEN 1052 КОМАНДА 03 015 0000  ИЛИ   (М3)
// [FROM-LST svyaz7.lst:1053] N_GEN 1053 КОМАНДА 03 000 0000  ЗП    (М3)
// [svyaz7.be:977] сдвинуть влево на 6 (поле в аргументе)
// [svyaz7.be:978] добавить к исходному аргументу
// [PROVENANCE] lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 040611 ---
// [FROM-LST svyaz7.lst:1056] N_GEN 1054 КОМАНДА 00 011 0000  И     П7
// [FROM-LST svyaz7.lst:1057] N_GEN 1055 КОМАНДА 04 000 1113 41113 ЗП СЧЕТПР+1
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:979] сохранить обновлённый аргумент
// [svyaz7.be:980] выделить младшие 3 бита (ном. направл.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116320001113
    emit_word(W_0393, f);
    // --- WORD 0394 @ 040612 ---
// [FROM-LST svyaz7.lst:1058] N_GEN 1056 КОМАНДА 00 040 0005  УИ    М5
// [FROM-LST svyaz7.lst:1059] N_GEN 1057 КОМАНДА 00 012 0000  НТЖ   П3
// [N2] R: +ДИСП70/П3=000513 +extra 20000
// [svyaz7.be:981] сохранить в СЧЕТПР+1
// [svyaz7.be:982] М5 := код операции (младшие 3 бита)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000500120513
    emit_word(W_0394, f);
    // --- WORD 0395 @ 040613 ---
// [FROM-LST svyaz7.lst:1060] N_GEN 1058 КОМАНДА 04 27 00617 40617  ПЕ    МСТАРШ
// [FROM-LST svyaz7.lst:1061] N_GEN 1059 КОМАНДА 03 010 0000  СЧ    (М3)
// [svyaz7.be:983] сравнить с 3 (направление КРК=3?)
// [svyaz7.be:984] если не 3 обычный
// [PROVENANCE] lst-code PROVED  OBJECT 2270061714100000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 040614 ---
// [FROM-LST svyaz7.lst:1062] N_GEN 1060 КОМАНДА 00 011 0117  И     Е36
// [FROM-LST svyaz7.lst:1063] N_GEN 1061 КОМАНДА 00 036 0143  СДА   64+35
// [svyaz7.be:985] иначе (код=3) проверить 36-й разряд
// [PROVENANCE] lst-code PROVED  OBJECT 0011011700360143
    emit_word(W_0396, f);
    // --- WORD 0397 @ 040615 ---
// [FROM-LST svyaz7.lst:1064] N_GEN 1062 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST svyaz7.lst:1065] N_GEN 1063 КОМАНДА 04 22 01133 41133  МОДА  КОДТИП
// [svyaz7.be:987] выделить бит (признак авто?)
// [svyaz7.be:988] добавить 1
// [PROVENANCE] lst-code PROVED  OBJECT 0013016222201133
    emit_word(W_0397, f);
    // --- WORD 0398 @ 040616 ---
// [FROM-LST svyaz7.lst:1066] N_GEN 1064 КОМАНДА 05 000 0000  ЗП    (М5)
// [svyaz7.be:989] записать в таблицу кодтип (КОНФУС)
// [svyaz7.be:990] сохранить тип для направления 3
// [PROVENANCE] lst-code PROVED  OBJECT 2400000002200000
    emit_word(W_0398, f);
    // === SECTION: МСТАРШ ===
    // --- WORD 0399 @ 040617 ---
// [FROM-LST svyaz7.lst:1068] N_GEN 1065 КОМАНДА 04 22 01133 41133 МСТАРШ МОДА
// КОДТИП
// [FROM-LST svyaz7.lst:1069] N_GEN 1066 КОМАНДА 05 010 0000  СЧ    (М5)
// [svyaz7.be:991] загрузить тип терминала (КОНФУС)
// [PROVENANCE] lst-code PROVED  OBJECT 2220113324100000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 040620 ---
// [FROM-LST svyaz7.lst:1070] N_GEN 1067 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST svyaz7.lst:1071] N_GEN 1068 КОМАНДА 03 010 0000  СЧ    (М3)
// [svyaz7.be:992] для направления М5
// [svyaz7.be:993] М17 := тип терминала (0..7)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001714100000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 040621 ---
// [FROM-LST svyaz7.lst:1072] N_GEN 1069 КОМАНДА 00 012 0000  НТЖ   Е48П43
// [FROM-LST svyaz7.lst:1075] N_GEN 1072 КОМАНДА 00 036 0064  СДА   64-12
// [N2] L: +ДИСП70/Е48П43=000521 +extra 20000
// [svyaz7.be:994] загрузить аргумент экстракода
// [svyaz7.be:995] 43-48р. = 77?
// [svyaz7.be:996] если в маске 43-48рр. = 77, тогда 37-42рр
// [svyaz7.be:997] обязательно не равно 0, иначе - ошибка
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012052100360064
    emit_word(W_0401, f);
    // --- WORD 0402 @ 040622 ---
// [FROM-LST svyaz7.lst:1077] N_GEN 1074 КОМАНДА 00 031 0000  СЧМР
// [FROM-LST svyaz7.lst:1078] N_GEN 1075 КОМАНДА 04 000 1117 41117 ЗП СЧЕТПР+5
// [svyaz7.be:998] сдвинуть в младшие разряды
// [svyaz7.be:999] в счмр сдвигаются старшие 12 р. маски
// [PROVENANCE] lst-code PROVED  OBJECT 0031000020001117
    emit_word(W_0402, f);
    // --- WORD 0403 @ 040623 ---
// [FROM-LST svyaz7.lst:1079] N_GEN 1076 КОМАНДА 04 26 00630 40630  ПО    Э133ОШ
// [FROM-LST svyaz7.lst:1080] N_GEN 1077 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:1001] сохранить в СЧЕТПР+5 (код группы) = 12р.
// [svyaz7.be:1002] маска "0000" → ошибка (э133ош)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260063000111163
    emit_word(W_0403, f);
    // --- WORD 0404 @ 040624 ---
// [FROM-LST svyaz7.lst:1081] N_GEN 1078 КОМАНДА 04 012 1117 41117 НТЖ СЧЕТПР+5
// [FROM-LST svyaz7.lst:1082] N_GEN 1079 КОМАНДА 04 23 01117 41117 МОД СЧЕТПР+5
// [svyaz7.be:1003] выделить 37-39рр.
// [svyaz7.be:1004] сравнить с исходным кодом группы
// [PROVENANCE] lst-code PROVED  OBJECT 2012111722301117
    emit_word(W_0404, f);
    // --- WORD 0405 @ 040625 ---
// [FROM-LST svyaz7.lst:1083] N_GEN 1080 КОМАНДА 04 26 00631 40631 ПО ОБР133
// 37-39Р. НЕ РАВНЫ 0.
// [FROM-LST svyaz7.lst:1084] N_GEN 1081 КОМАНДА 00 012 0000  НТЖ   П60
// [N2] R: +ДИСП70/П60=000531 +extra 20000
// [svyaz7.be:1005] если совпадает → обр133 (диспетчер)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260063100120531
    emit_word(W_0405, f);
    // --- WORD 0406 @ 040626 ---
// [FROM-LST svyaz7.lst:1085] N_GEN 1082 КОМАНДА 04 26 00753 40753  ПО    ГШПРП
// [FROM-LST svyaz7.lst:1086] N_GEN 1083 КОМАНДА 04 012 1125 41125  НТЖ   П3260
// [svyaz7.be:1007] сравнить с кодом 60₈ (гашение ПРП?)
// [svyaz7.be:1008] если 60 → гшпрп (гашение ПРП)
// [PROVENANCE] lst-code PROVED  OBJECT 2260075320121125
    emit_word(W_0406, f);
    // --- WORD 0407 @ 040627 ---
// [FROM-LST svyaz7.lst:1087] N_GEN 1084 КОМАНДА 07+26 01400 ПО
// ИЗСВ7-ЭК7+768(М7) , ЕСЛИ ДА ПЕРЕХОД В ЭК7.ИЗСВ7
// [N2] L: +ЭК7/ИЗСВ7=011406 -ЭК7/ЭК7=011400 +extra 00000
// [svyaz7.be:1009] сравнить с кодом 3260₈ (вызов ЭК7?)
// [svyaz7.be:1010] если да → переход в ЭК7.изсв7
// [PROVENANCE] lst-reloc TESTED  OBJECT 3660140602200000
    emit_word(W_0407, f);
    // === SECTION: Э133ОШ ===
    // --- WORD 0408 @ 040630 ---
// [FROM-LST svyaz7.lst:1089] N_GEN 1085 КОМАНДА 06 24 00044 Э133ОШ УИА 36(М6)
// !ЗАПРЕЩЕННЫЙ ЭКСТРАКОД , КОД ОШИБКИ 36
// [FROM-LST svyaz7.lst:1090] N_GEN 1086 КОМАНДА 07 30 0000 ПБ АВОС1-ЭКВВОД(М7)
// , ПЕРЕХОД К АВОС1 (ЭКВВОД) АВАРИЙНОЕ ВАР ЙН
// [N2] R: +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// [svyaz7.be:1011] код ошибки 36
// [PROVENANCE] lst-reloc TESTED  OBJECT 3240004437000102
    emit_word(W_0408, f);
    // === SECTION: ОБР133 ===
    // --- WORD 0409 @ 040631 ---
// [FROM-LST svyaz7.lst:1098] N_GEN 1094 КОМАНДА 00 010 0133  ОБР133 СЧ    Е24
// [FROM-LST svyaz7.lst:1099] N_GEN 1095 КОМАНДА 04 30 00641 40641  ПБ    ДИСПЕТ
// [svyaz7.be:1012] переход к АВОС1 (ЭКВВОД) – аварийное
// [svyaz7.be:1013] завершение экстракода
// [svyaz7.be:1015] ** ПЕРЕКЛЮЧАТЕЛЬ КОДОВ ГРУПП Э50 133
// [svyaz7.be:1016] КАЖДАЯ ВЕТКА ОБРАБАТЫВАЕТ ОПРЕДЕЛЁННЫЙ ДИАПАЗОН
// [svyaz7.be:1017] КОДОВ (E24, E23, И Т.Д.), ЗАДАВАЕМЫХ МАСКОЙ
// [svyaz7.be:1018] Э50 133. РЕЗУЛЬТАТ ПОМЕЩАЕТСЯ В СЧЕТПР+5.
// [svyaz7.be:1020] обработка кода E24 – установка
// [PROVENANCE] lst-code PROVED  OBJECT 0010013323000641
    emit_word(W_0409, f);
    // === SECTION: Э133Д ===
    // --- WORD 0410 @ 040632 ---
// [FROM-LST svyaz7.lst:1101] N_GEN 1097 КОМАНДА 00 010 0134 Э133Д СЧ Е23 ДЛЯ
// ДРУГОЙ ВЕРСИИ ОС , КОД Е23 ДРУГОЙ
// [FROM-LST svyaz7.lst:1102] N_GEN 1098 КОМАНДА 04 30 00641 40641  ПБ    ДИСПЕТ
// [svyaz7.be:1021] бита E24 в СЧЕТПР+5
// [svyaz7.be:1023] код E23 – другой
// [PROVENANCE] lst-code PROVED  OBJECT 0010013423000641
    emit_word(W_0410, f);
    // === SECTION: Э133Е ===
    // --- WORD 0411 @ 040633 ---
// [FROM-LST svyaz7.lst:1104] N_GEN 1100 КОМАНДА 03 010 0000 Э133Е СЧ (М3)
// ТЕСТОВЫЙ
// [FROM-LST svyaz7.lst:1105] N_GEN 1101 КОМАНДА 04 30 00630 40630  ПБ    Э133ОШ
// [svyaz7.be:1024] вариант маски (зарезервирован)
// [svyaz7.be:1026] возможно тестовый код
// [PROVENANCE] lst-code PROVED  OBJECT 1410000023000630
    emit_word(W_0411, f);
    // === SECTION: Э133Ж ===
    // --- WORD 0412 @ 040634 ---
// [FROM-LST svyaz7.lst:1107] N_GEN 1103 КОМАНДА 00 010 0134  Э133Ж  СЧ    Е23
// [FROM-LST svyaz7.lst:1108] N_GEN 1104 КОМАНДА 04 30 00641 40641  ПБ    ДИСПЕТ
// [svyaz7.be:1027] переход к ошибке (запрещено)
// [svyaz7.be:1029] ещё один вариант кода E23
// [PROVENANCE] lst-code PROVED  OBJECT 0010013423000641
    emit_word(W_0412, f);
    // === SECTION: Э133З ===
    // --- WORD 0413 @ 040635 ---
// [FROM-LST svyaz7.lst:1110] N_GEN 1106 КОМАНДА 00 22 00000  Э133З  МОДА  ,
// [FROM-LST svyaz7.lst:1111] N_GEN 1107 КОМАНДА 04 30 00761 40761  ПБ    ЗГЭКО
// [svyaz7.be:1032] код для запуска автономной
// [PROVENANCE] lst-code PROVED  OBJECT 0220000023000761
    emit_word(W_0413, f);
    // === SECTION: Э133И ===
    // --- WORD 0414 @ 040636 ---
// [FROM-LST svyaz7.lst:1113] N_GEN 1109 КОМАНДА 00 22 00000  Э133И  МОДА  ,
// [FROM-LST svyaz7.lst:1114] N_GEN 1110 КОМАНДА 04 30 00772 40772  ПБ    ОБ133Д
// [svyaz7.be:1033] процедуры ЭКО (згэко)
// [svyaz7.be:1035] код для обработки обмена
// [PROVENANCE] lst-code PROVED  OBJECT 0220000023000772
    emit_word(W_0414, f);
    // === SECTION: Э133К ===
    // --- WORD 0415 @ 040637 ---
// [FROM-LST svyaz7.lst:1116] N_GEN 1112 КОМАНДА 03 010 0000  Э133К  СЧ    (М3)
// [FROM-LST svyaz7.lst:1117] N_GEN 1113 КОМАНДА 04 30 01000 41000  ПБ    ОБ133Е
// [svyaz7.be:1036] (об133д)
// [svyaz7.be:1038] код для обработки обмена
// [PROVENANCE] lst-code PROVED  OBJECT 1410000023001000
    emit_word(W_0415, f);
    // === SECTION: Э133Л ===
    // --- WORD 0416 @ 040640 ---
// [FROM-LST svyaz7.lst:1121] N_GEN 1115 КОМАНДА 03 010 0000 Э133Л СЧ (М3) !ПРИ
// МАСКЕ 7707 NNNN NNNN NNNN
// [FROM-LST svyaz7.lst:1122] N_GEN 1116 КОМАНДА 04 30 01011 41011  ПБ    ОБ133Ж
// [svyaz7.be:1039] (об133е)
// [PROVENANCE] lst-code PROVED  OBJECT 1410000023001011
    emit_word(W_0416, f);
    // === SECTION: ДИСПЕТ ===
    // --- WORD 0417 @ 040641 ---
// [FROM-LST svyaz7.lst:1128] N_GEN 1122 КОМАНДА 04 015 1117 41117 ДИСПЕТ ИЛИ
// СЧЕТПР+5
// [FROM-LST svyaz7.lst:1129] N_GEN 1123 КОМАНДА 04 000 1117 41117 ЗП СЧЕТПР+5
// [svyaz7.be:1042] код для маски 7707... (об133ж)
// [svyaz7.be:1044] ** диспетчер операций по Э133
// [svyaz7.be:1045] за искл. масок
// [svyaz7.be:1046] 0060 0000 0000 0000 - гаш. 8прп.
// [svyaz7.be:1047] 3260 0000 0000 0000 - тест. реж. "Конвой"
// [svyaz7.be:1048] общий обработчик: добавить
// [PROVENANCE] lst-code PROVED  OBJECT 2015111720001117
    emit_word(W_0417, f);
    // --- WORD 0418 @ 040642 ---
// [FROM-LST svyaz7.lst:1130] N_GEN 1124 КОМАНДА 00 011 0000  И     П77
// [FROM-LST svyaz7.lst:1131] N_GEN 1125 КОМАНДА 00 012 0162  НТЖ   Е1
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [svyaz7.be:1049] код группы к аргументу и сохранить
// [svyaz7.be:1050] равен ли код группы 1?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017200120162
    emit_word(W_0418, f);
    // --- WORD 0419 @ 040643 ---
// [FROM-LST svyaz7.lst:1132] N_GEN 1126 КОМАНДА 04 27 00652 40652  ПЕ    НЕ7701
// [FROM-LST svyaz7.lst:1133] N_GEN 1127 КОМАНДА 03 010 0000  СЧ    (М3)
// [svyaz7.be:1052] если не 1 → не7701 (продолжить)
// [PROVENANCE] lst-code PROVED  OBJECT 2270065214100000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 040644 ---
// [FROM-LST svyaz7.lst:1134] N_GEN 1128 КОМАНДА 00 011 0133  И     Е24
// [FROM-LST svyaz7.lst:1135] N_GEN 1129 КОМАНДА 04 27 00654 40654  ПЕ    УСПРП8
// [svyaz7.be:1053] иначе (код=1) проверить бит E24
// [svyaz7.be:1054] в аргументе экстракода
// [PROVENANCE] lst-code PROVED  OBJECT 0011013322700654
    emit_word(W_0420, f);
    // --- WORD 0421 @ 040645 ---
// [FROM-LST svyaz7.lst:1137] N_GEN 1131 КОМАНДА 00 010 0000  СЧ    ШКОШИБ
// [FROM-LST svyaz7.lst:1138] N_GEN 1132 КОМАНДА 04 26 00651 40651  ПО    ЗПОШИБ
// [N2] L: +КОНФУС/ШКОШИБ=071556 +extra 00000
// [svyaz7.be:1055] если установлен → успрп8 (установка
// [svyaz7.be:1056] маски ПРП)
// [svyaz7.be:1057] проверить шкалу ошибок ДКС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110155622600651
    emit_word(W_0421, f);
    // --- WORD 0422 @ 040646 ---
// [FROM-LST svyaz7.lst:1139] N_GEN 1133 КОМАНДА 02 012 0102  НТЖ   Е48-1(М2)
// [FROM-LST svyaz7.lst:1140] N_GEN 1134 КОМАНДА 04 27 00630 40630  ПЕ    Э133ОШ
// [svyaz7.be:1058] если пусто → зпошиб (ошибок нет)
// [svyaz7.be:1059] сбросить бит ошибки для абонента М2
// [PROVENANCE] lst-code PROVED  OBJECT 1012010222700630
    emit_word(W_0422, f);
    // --- WORD 0423 @ 040647 ---
// [FROM-LST svyaz7.lst:1142] N_GEN 1136 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [FROM-LST svyaz7.lst:1143] N_GEN 1137 КОМАНДА 00 000 0000  ЗП    ШКОШИБ+1
// [N2] R: +КОНФУС/ШКОШИБ=071556 +literal 00001 +extra 00000
// [svyaz7.be:1060] если не сбросился (не было такой
// [svyaz7.be:1061] ошибки) → ошибка экстракода
// [svyaz7.be:1062] установить бит ошибки для задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010010201001557
    emit_word(W_0423, f);
    // --- WORD 0424 @ 040650 ---
// [FROM-LST svyaz7.lst:1144] N_GEN 1138 КОМАНДА 00 042 0005  СЧИ   М5
// [FROM-LST svyaz7.lst:1145] N_GEN 1139 КОМАНДА 04 000 1120 41120  ЗП    ВСЕЕД7
// [svyaz7.be:1063] во второе слово шкалы ошибок
// [svyaz7.be:1064] запомнить номер направления
// [PROVENANCE] lst-code PROVED  OBJECT 0042000520001120
    emit_word(W_0424, f);
    // === SECTION: ЗПОШИБ ===
    // --- WORD 0425 @ 040651 ---
// [FROM-LST svyaz7.lst:1146] N_GEN 1140 КОМАНДА 02 010 0102 ЗПОШИБ СЧ Е48-1(М2)
// [FROM-LST svyaz7.lst:1147] N_GEN 1141 КОМАНДА 00 000 0000 ЗП ШКОШИБ
// ЗАПИСЫВАЕТСЯ ТОЛЬКО ЗДЕСЬ , ОШИБОК ДКС
// [N2] R: +КОНФУС/ШКОШИБ=071556 +extra 00000
// [svyaz7.be:1065] (используется для сброса всех напр.)
// [svyaz7.be:1066] записать бит в первое слово шкалы
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010010201001556
    emit_word(W_0425, f);
    // === SECTION: НЕ7701 ===
    // --- WORD 0426 @ 040652 ---
// [FROM-LST svyaz7.lst:1148] N_GEN 1142 КОМАНДА 00 010 0000 НЕ7701 СЧ ШЗАГС7+1
// [FROM-LST svyaz7.lst:1149] N_GEN 1143 КОМАНДА 12 011 0102  И     Е48-1(М12)
// [N2] L: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
// [svyaz7.be:1067] ошибок ДКС
// [svyaz7.be:1068] проверить второе слово шкалы задержек
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010702250110102
    emit_word(W_0426, f);
    // --- WORD 0427 @ 040653 ---
// [FROM-LST svyaz7.lst:1150] N_GEN 1144 КОМАНДА 04 27 00752 40752  ПЕ    ЗАНЯТ7
// [svyaz7.be:1069] бит для задачи М12
// [svyaz7.be:1070] если установлен → занят7 (обработка
// [svyaz7.be:1071] задержки ответа)
// [PROVENANCE] lst-code PROVED  OBJECT 2270075202200000
    emit_word(W_0427, f);
    // === SECTION: УСПРП8 ===
    // --- WORD 0428 @ 040654 ---
// [FROM-LST svyaz7.lst:1153] N_GEN 1146 КОМАНДА 00 010 0000  УСПРП8 СЧ    МПРП
// [FROM-LST svyaz7.lst:1154] N_GEN 1147 КОМАНДА 17 011 0153  И     Е8(М17)
// [N2] L: +ДИСП70/МПРП=001164 +extra 00000
// [svyaz7.be:1072] загрузить маску ПРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010116474110153
    emit_word(W_0428, f);
    // --- WORD 0429 @ 040655 ---
// [FROM-LST svyaz7.lst:1155] N_GEN 1148 КОМАНДА 04 27 00673 40673  ПЕ    ОБМ133
// [FROM-LST svyaz7.lst:1156] N_GEN 1149 КОМАНДА 17 010 0153  СЧ    Е8(М17)
// [svyaz7.be:1073] проверить 8-й разряд (готовность ДКС)
// [svyaz7.be:1074] если уже установлен → обм133 (обмен)
// [PROVENANCE] lst-code PROVED  OBJECT 2270067374100153
    emit_word(W_0429, f);
    // --- WORD 0430 @ 040656 ---
// [FROM-LST svyaz7.lst:1157] N_GEN 1150 КОМАНДА 00 22 00000  МОДА
// [FROM-LST svyaz7.lst:1158] N_GEN 1151 КОМАНДА 15 31 0000 ПВ УСТПРП(М15) ,
// ВЫЗОВ УСТПРП (ДИСП70)
// [N2] R: +ДИСП70/УСТПРП=004377 +extra 00000
// [svyaz7.be:1075] иначе установить 8-й разряд ПРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104377
    emit_word(W_0430, f);
    // --- WORD 0431 @ 040657 ---
// [FROM-LST svyaz7.lst:1159] N_GEN 1152 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST svyaz7.lst:1160] N_GEN 1153 КОМАНДА 00 042 0000  СЧИ
// [svyaz7.be:1077] вызов УСТПРП (ДИСП70)
// [svyaz7.be:1078] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200300420000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 040660 ---
// [FROM-LST svyaz7.lst:1161] N_GEN 1154 КОМАНДА 04 000 1112 41112  ЗП    СЧЕТПР
// [svyaz7.be:1080] сбросить счётчик попыток
// [PROVENANCE] lst-code PROVED  OBJECT 2000111202200000
    emit_word(W_0432, f);
    // === SECTION: Э133Р ===
    // --- WORD 0433 @ 040661 ---
// [FROM-LST svyaz7.lst:1163] N_GEN 1155 КОМАНДА 00 033 4034 Э133Р УВВ ’4034’
// [FROM-LST svyaz7.lst:1164] N_GEN 1156 КОМАНДА 17 011 0153  И     Е8(М17)
// [svyaz7.be:1081] чтение младшей половины ПРП
// [PROVENANCE] lst-code PROVED  OBJECT 0033403474110153
    emit_word(W_0433, f);
    // --- WORD 0434 @ 040662 ---
// [FROM-LST svyaz7.lst:1165] N_GEN 1157 КОМАНДА 04 26 00673 40673  ПО    ОБМ133
// [FROM-LST svyaz7.lst:1166] N_GEN 1158 КОМАНДА 17 010 0153  СЧ    Е8(М17)
// [svyaz7.be:1082] проверить 8-й разряд (подтверждение)
// [svyaz7.be:1083] если установлен → обм133 (можно обмен)
// [PROVENANCE] lst-code PROVED  OBJECT 2260067374100153
    emit_word(W_0434, f);
    // --- WORD 0435 @ 040663 ---
// [FROM-LST svyaz7.lst:1167] N_GEN 1159 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST svyaz7.lst:1168] N_GEN 1160 КОМАНДА 00 033 0030  УВВ   ’30’
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [svyaz7.be:1084] иначе гасить 8-й разряд ПРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016300330030
    emit_word(W_0435, f);
    // --- WORD 0436 @ 040664 ---
// [FROM-LST svyaz7.lst:1169] N_GEN 1161 КОМАНДА 04 010 1112 41112  СЧ    СЧЕТПР
// [FROM-LST svyaz7.lst:1170] N_GEN 1162 КОМАНДА 00 013 0162  СЛЦ   Е1
// [svyaz7.be:1086] запись в ПРП
// [svyaz7.be:1087] увеличить счётчик попыток
// [PROVENANCE] lst-code PROVED  OBJECT 2010111200130162
    emit_word(W_0436, f);
    // --- WORD 0437 @ 040665 ---
// [FROM-LST svyaz7.lst:1171] N_GEN 1163 КОМАНДА 04 000 1112 41112  ЗП    СЧЕТПР
// [FROM-LST svyaz7.lst:1172] N_GEN 1164 КОМАНДА 00 036 0102  СДА   64+2
// [PROVENANCE] lst-code PROVED  OBJECT 2000111200360102
    emit_word(W_0437, f);
    // --- WORD 0438 @ 040666 ---
// [FROM-LST svyaz7.lst:1173] N_GEN 1165 КОМАНДА 04 26 00661 40661  ПО    Э133Р
// [FROM-LST svyaz7.lst:1175] N_GEN 1167 КОМАНДА 00 010 0162  СЧ    Е1
// [svyaz7.be:1090] не превысили ли 4 попытки?
// [svyaz7.be:1091] если нет – повторить
// [svyaz7.be:1092] При ошибке выполнения экстракода
// [PROVENANCE] lst-code PROVED  OBJECT 2260066100100162
    emit_word(W_0438, f);
    // === SECTION: ЭКОНЕЦ ===
    // --- WORD 0439 @ 040667 ---
// [FROM-LST svyaz7.lst:1176] N_GEN 1168 КОМАНДА 03 000 0000  ЭКОНЕЦ ЗП    (М3)
// [FROM-LST svyaz7.lst:1177] N_GEN 1169 КОМАНДА 00 24 00003  УИА   ’3’
// [svyaz7.be:1093] код ошибки 1 (нет ответа от ДКС)
// [svyaz7.be:1094] сохранить в 0-е слово аргумента
// [PROVENANCE] lst-code PROVED  OBJECT 1400000002400003
    emit_word(W_0439, f);
    // --- WORD 0440 @ 040670 ---
// [FROM-LST svyaz7.lst:1178] N_GEN 1170 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-ЭКВВОД(М7)
// , ПЕРЕХОД К ЗАВЕРШЕНИЮ ЭКСТРАКОД
// [N2] L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// [svyaz7.be:1095] разрешить прерывания
// [svyaz7.be:1096] переход к завершению экстракода
// [PROVENANCE] lst-reloc TESTED  OBJECT 3700035002200000
    emit_word(W_0440, f);
    // === SECTION: ЭОШИБ2 ===
    // --- WORD 0441 @ 040671 ---
// [FROM-LST svyaz7.lst:1181] N_GEN 1172 КОМАНДА 00 010 0161 ЭОШИБ2 СЧ Е2 !НЕ
// ИСП. , КОД ОШИБКИ 2 (НЕ ИСПОЛЬЗУЕТСЯ)
// [FROM-LST svyaz7.lst:1182] N_GEN 1173 КОМАНДА 04 30 00667 40667  ПБ    ЭКОНЕЦ
// [svyaz7.be:1098] код ошибки 2 (не используется)
// [PROVENANCE] lst-code PROVED  OBJECT 0010016123000667
    emit_word(W_0441, f);
    // === SECTION: ЭОШИБ3 ===
    // --- WORD 0442 @ 040672 ---
// [FROM-LST svyaz7.lst:1186] N_GEN 1175 КОМАНДА 00 010 0160  ЭОШИБ3 СЧ    Е3
// [FROM-LST svyaz7.lst:1187] N_GEN 1176 КОМАНДА 04 30 00667 40667  ПБ    ЭКОНЕЦ
// [svyaz7.be:1101] код ошибки 3 (недопустимый номер
// [PROVENANCE] lst-code PROVED  OBJECT 0010016023000667
    emit_word(W_0442, f);
    // === SECTION: ОБМ133 ===
    // --- WORD 0443 @ 040673 ---
// [FROM-LST svyaz7.lst:1192] N_GEN 1181 КОМАНДА 00 010 0000  ОБМ133 СЧ    Р6ПРП
// [FROM-LST svyaz7.lst:1193] N_GEN 1182 КОМАНДА 17 011 0153  И     Е8(М17)
// [N2] L: +КОНФУС/Р6ПРП=071544 +extra 00000
// [svyaz7.be:1102] направления/абонента)
// [svyaz7.be:1104] ** ПРОЦЕДУРА ОБМЕНА С ДКС К-71
// [svyaz7.be:1105] ** В СООТВ. С ПАРАМЕТРАМИ МАСКИ Э50 '133'
// [svyaz7.be:1107] маска 6р. ПРП (канал 2)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110154474110153
    emit_word(W_0443, f);
    // --- WORD 0444 @ 040674 ---
// [FROM-LST svyaz7.lst:1195] N_GEN 1184 КОМАНДА 04 26 00701 40701  ПО    ФИКПРП
// [FROM-LST svyaz7.lst:1196] N_GEN 1185 КОМАНДА 00 042 0017  СЧИ   М17
// [svyaz7.be:1108] проверить бит ПРП для канала М17
// [svyaz7.be:1109] (М17=0→E8, М17=1→E7, и т.д.)
// [svyaz7.be:1110] если прерывание не активно → фикпрп
// [PROVENANCE] lst-code PROVED  OBJECT 2260070100420017
    emit_word(W_0444, f);
    // --- WORD 0445 @ 040675 ---
// [FROM-LST svyaz7.lst:1197] N_GEN 1186 КОМАНДА 00 012 0000  НТЖ   П7
// [FROM-LST svyaz7.lst:1198] N_GEN 1187 КОМАНДА 00 040 0015  УИ    М15
// [N2] L: +ДИСП70/П7=001163 +extra 20000
// [svyaz7.be:1112] М15 = 7 - М17 = номер канала
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012116300400015
    emit_word(W_0445, f);
    // --- WORD 0446 @ 040676 ---
// [FROM-LST svyaz7.lst:1199] N_GEN 1188 КОМАНДА 00 032 0000  КК    26,’0’
// [FROM-LST svyaz7.lst:1201] N_GEN 1190 КОМАНДА 15 011 0113  И     Е40(М15)
// [svyaz7.be:1114] чтение ячейки 0 КАДОПАМ (032,0)
// [svyaz7.be:1115] возвращает бит 9+к = канал к готов
// [PROVENANCE] lst-code PROVED  OBJECT 0032000064110113
    emit_word(W_0446, f);
    // --- WORD 0447 @ 040677 ---
// [FROM-LST svyaz7.lst:1202] N_GEN 1191 КОМАНДА 04 27 00701 40701  ПЕ    ФИКПРП
// [FROM-LST svyaz7.lst:1203] N_GEN 1192 КОМАНДА 00 010 0162  СЧ    Е1
// [svyaz7.be:1116] проверить бит готовности канала М15
// [svyaz7.be:1117] если готов → фикпрп
// [PROVENANCE] lst-code PROVED  OBJECT 2270070100100162
    emit_word(W_0447, f);
    // --- WORD 0448 @ 040700 ---
// [FROM-LST svyaz7.lst:1204] N_GEN 1193 КОМАНДА 04 30 00667 40667 ПБ ЭКОНЕЦ
// !ВЫХОД , ВЫХОД С ОШИБКОЙ
// [svyaz7.be:1118] код ошибки 1 (канал не готов)
// [svyaz7.be:1119] выход с ошибкой
// [PROVENANCE] lst-code PROVED  OBJECT 2300066702200000
    emit_word(W_0448, f);
    // === SECTION: ФИКПРП ===
    // --- WORD 0449 @ 040701 ---
// [FROM-LST svyaz7.lst:1207] N_GEN 1195 КОМАНДА 00 24 02003 ФИКПРП УИА ’2003’
// [FROM-LST svyaz7.lst:1208] N_GEN 1196 КОМАНДА 04 22 01102 41102  МОДА  УХОДЫ
// [svyaz7.be:1121] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200322201102
    emit_word(W_0449, f);
    // --- WORD 0450 @ 040702 ---
// [FROM-LST svyaz7.lst:1209] N_GEN 1197 КОМАНДА 17 010 0000  СЧ    (М17)
// [FROM-LST svyaz7.lst:1211] N_GEN 1199 КОМАНДА 00 002 0101  РЕГ   ’101’
// [svyaz7.be:1122] таблица векторов прерываний
// [svyaz7.be:1123] прочитать команду перехода для
// [svyaz7.be:1124] данного типа терминала (М17)
// [PROVENANCE] lst-code PROVED  OBJECT 7410000000020101
    emit_word(W_0450, f);
    // --- WORD 0451 @ 040703 ---
// [FROM-LST svyaz7.lst:1213] N_GEN 1201 КОМАНДА 17 22 00000  МОДА  (М17)
// [FROM-LST svyaz7.lst:1214] N_GEN 1202 КОМАНДА 04 23 01075 41075  МОД   АДРЕСА
// [svyaz7.be:1125] запись в спец. регистр (разрешение
// [svyaz7.be:1126] приписки?)
// [svyaz7.be:1127] записать команду в слот ОБВНП3,
// [PROVENANCE] lst-code PROVED  OBJECT 7620000022301075
    emit_word(W_0451, f);
    // --- WORD 0452 @ 040704 ---
// [FROM-LST svyaz7.lst:1215] N_GEN 1203 КОМАНДА 00 000 0000  ЗП
// [FROM-LST svyaz7.lst:1216] N_GEN 1204 КОМАНДА 00 002 0107  РЕГ   ’107’
// [svyaz7.be:1128] адрес которого берётся из таблицы
// [svyaz7.be:1129] "адреса" (подмена вектора прерывания)
// [PROVENANCE] lst-code PROVED  OBJECT 0000000000020107
    emit_word(W_0452, f);
    // --- WORD 0453 @ 040705 ---
// [FROM-LST svyaz7.lst:1217] N_GEN 1205 КОМАНДА 03 010 0000  СЧ    (М3)
// [FROM-LST svyaz7.lst:1218] N_GEN 1206 КОМАНДА 04 015 1117 41117 ИЛИ СЧЕТПР+5
// [svyaz7.be:1130] восстановление режима
// [svyaz7.be:1131] загрузить аргумент экстракода
// [PROVENANCE] lst-code PROVED  OBJECT 1410000020151117
    emit_word(W_0453, f);
    // --- WORD 0454 @ 040706 ---
// [FROM-LST svyaz7.lst:1219] N_GEN 1207 КОМАНДА 00 011 0133  И     Е24
// [FROM-LST svyaz7.lst:1221] N_GEN 1209 КОМАНДА 04 27 00735 40735  ПЕ    ОБ133Б
// [svyaz7.be:1132] добавить код группы
// [svyaz7.be:1133] проверить бит E24 (признак
// [svyaz7.be:1134] автоматического режима?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011013322700735
    emit_word(W_0454, f);
    // --- WORD 0455 @ 040707 ---
// [FROM-LST svyaz7.lst:1222] N_GEN 1210 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [FROM-LST svyaz7.lst:1223] N_GEN 1211 КОМАНДА 05 015 0000  ИЛИ   РЕЖИМ7(М5)
// [N2] R: +КОНФУС/РЕЖИМ7=071570 +extra 50000
// [svyaz7.be:1135] если установлен → об133б
// [svyaz7.be:1136] иначе загрузить маску задачи М12
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010010225151570
    emit_word(W_0455, f);
    // --- WORD 0456 @ 040710 ---
// [FROM-LST svyaz7.lst:1224] N_GEN 1212 КОМАНДА 05 000 0000  ЗП    РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:1225] N_GEN 1213 КОМАНДА 04 010 1117 41117 СЧ СЧЕТПР+5
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [svyaz7.be:1137] добавить в шкалу активных абонентов
// [svyaz7.be:1138] направления М5
// [PROVENANCE] lst-reloc TESTED  OBJECT 2500157020101117
    emit_word(W_0456, f);
    // --- WORD 0457 @ 040711 ---
// [FROM-LST svyaz7.lst:1226] N_GEN 1214 КОМАНДА 00 011 0134  И     Е23
// [FROM-LST svyaz7.lst:1227] N_GEN 1215 КОМАНДА 04 27 00735 40735  ПЕ    ОБ133Б
// [svyaz7.be:1139] проверить код группы
// [svyaz7.be:1140] бит E23 (признак ручного режима?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011013422700735
    emit_word(W_0457, f);
    // --- WORD 0458 @ 040712 ---
// [FROM-LST svyaz7.lst:1228] N_GEN 1216 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST svyaz7.lst:1229] N_GEN 1217 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:1141] если установлен → об133б
// [svyaz7.be:1142] загрузить тип терминала
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001700111163
    emit_word(W_0458, f);
    // --- WORD 0459 @ 040713 ---
// [FROM-LST svyaz7.lst:1230] N_GEN 1218 КОМАНДА 00 132 0000  КК    26,’70000’
// [FROM-LST svyaz7.lst:1231] N_GEN 1219 КОМАНДА 00 042 0012  СЧИ   М12
// [svyaz7.be:1143] выделить младшие 3 бита
// [svyaz7.be:1144] запись команды в буфер КАДОПАМ (132,0)
// [PROVENANCE] lst-code PROVED  OBJECT 0132000000420012
    emit_word(W_0459, f);
    // --- WORD 0460 @ 040714 ---
// [FROM-LST svyaz7.lst:1232] N_GEN 1220 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST svyaz7.lst:1233] N_GEN 1221 КОМАНДА 04 23 01227 41227  МОД   АБФОСН
// [svyaz7.be:1145] загрузить номер задачи
// [svyaz7.be:1146] адрес буфера H‑машины (абфосh)
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301227
    emit_word(W_0460, f);
    // --- WORD 0461 @ 040715 ---
// [FROM-LST svyaz7.lst:1234] N_GEN 1222 КОМАНДА 00 132 0001  КК    26,’70001’
// [FROM-LST svyaz7.lst:1235] N_GEN 1223 КОМАНДА 00 010 0162  СЧ    Е1
// [svyaz7.be:1148] запись номера задачи в буфер
// [PROVENANCE] lst-code PROVED  OBJECT 0132000100100162
    emit_word(W_0461, f);
    // --- WORD 0462 @ 040716 ---
// [FROM-LST svyaz7.lst:1236] N_GEN 1224 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST svyaz7.lst:1237] N_GEN 1225 КОМАНДА 04 23 01227 41227  МОД   АБФОСН
// [svyaz7.be:1149] загрузить 1 (код команды?)
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301227
    emit_word(W_0462, f);
    // --- WORD 0463 @ 040717 ---
// [FROM-LST svyaz7.lst:1238] N_GEN 1226 КОМАНДА 00 132 0000  КК    26,’70000’
// [svyaz7.be:1152] запись команды 1 в буфер H‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 0132000002200000
    emit_word(W_0463, f);
    // === SECTION: ОБ133А ===
    // --- WORD 0464 @ 040720 ---
// [FROM-LST svyaz7.lst:1240] N_GEN 1227 КОМАНДА 05 22 00000  ОБ133А МОДА  (М5)
// [FROM-LST svyaz7.lst:1241] N_GEN 1228 КОМАНДА 04 23 01207 41207  МОД   АБУФН
// [svyaz7.be:1153] адрес буфера H‑машины (абуфh)
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301207
    emit_word(W_0464, f);
    // --- WORD 0465 @ 040721 ---
// [FROM-LST svyaz7.lst:1242] N_GEN 1229 КОМАНДА 00 032 0000 КК 26,’0’ * !ПРИ
// РАБОТЕ С МАСКОЙ 7707
// [FROM-LST svyaz7.lst:1244] N_GEN 1231 КОМАНДА 00 036 0130  СДА   64+24
// [svyaz7.be:1156] чтение счётчика прерываний H‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 0032000000360130
    emit_word(W_0465, f);
    // --- WORD 0466 @ 040722 ---
// [FROM-LST svyaz7.lst:1245] N_GEN 1232 КОМАНДА 04 22 01257 41257  МОДА  МАСОТВ
// [FROM-LST svyaz7.lst:1246] N_GEN 1233 КОМАНДА 05 011 0000  И     (М5)
// [svyaz7.be:1157] выделить старшие 24 разряда
// [svyaz7.be:1158] маска ответа для направления М5
// [PROVENANCE] lst-code PROVED  OBJECT 2220125724110000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 040723 ---
// [FROM-LST svyaz7.lst:1247] N_GEN 1234 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST svyaz7.lst:1248] N_GEN 1235 КОМАНДА 00 010 0000  СЧ    П60
// [N2] R: +ДИСП70/П60=000531 +extra 00000
// [svyaz7.be:1160] М1 := текущее значение счётчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000100100531
    emit_word(W_0467, f);
    // --- WORD 0468 @ 040724 ---
// [FROM-LST svyaz7.lst:1251] N_GEN 1236 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST svyaz7.lst:1252] N_GEN 1237 КОМАНДА 04 23 01207 41207  МОД   АБУФН
// [svyaz7.be:1161] код 60₈ (максимальное значение?)
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301207
    emit_word(W_0468, f);
    // --- WORD 0469 @ 040725 ---
// [FROM-LST svyaz7.lst:1253] N_GEN 1238 КОМАНДА 01 132 0002 КК 26,’70002’(М1) *
// , ЗАПИСЬ 60 В БУФЕР Н МАШИНЫ
// [FROM-LST svyaz7.lst:1254] N_GEN 1239 КОМАНДА 01 25 00001  СЛИА  1(М1)
// [svyaz7.be:1164] запись 60₈ в буфер H‑машины
// [PROVENANCE] lst-code PROVED  OBJECT 0532000206500001
    emit_word(W_0469, f);
    // --- WORD 0470 @ 040726 ---
// [FROM-LST svyaz7.lst:1255] N_GEN 1240 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST svyaz7.lst:1256] N_GEN 1241 КОМАНДА 04 22 01257 41257  МОДА  МАСОТВ
// [svyaz7.be:1165] увеличить М1 на 1
// [PROVENANCE] lst-code PROVED  OBJECT 0042000122201257
    emit_word(W_0470, f);
    // --- WORD 0471 @ 040727 ---
// [FROM-LST svyaz7.lst:1257] N_GEN 1242 КОМАНДА 05 011 0000  И     (М5)
// [FROM-LST svyaz7.lst:1258] N_GEN 1243 КОМАНДА 05 22 00000  МОДА  (М5)
// [svyaz7.be:1167] маска ответа
// [PROVENANCE] lst-code PROVED  OBJECT 2411000026200000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 040730 ---
// [FROM-LST svyaz7.lst:1259] N_GEN 1244 КОМАНДА 04 23 01207 41207  МОД   АБУФН
// [FROM-LST svyaz7.lst:1260] N_GEN 1245 КОМАНДА 00 132 0000 КК 26,’70000’ * ,
// ЗАПИСЬ НОВОГО ЗНАЧЕНИЯ СЧ ТЧИКА
// [PROVENANCE] lst-code PROVED  OBJECT 2230120701320000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 040731 ---
// [FROM-LST svyaz7.lst:1261] N_GEN 1246 КОМАНДА 04 22 01247 41247  МОДА  МАСАБН
// [FROM-LST svyaz7.lst:1262] N_GEN 1247 КОМАНДА 05 010 0000  СЧ    (М5)
// [svyaz7.be:1171] запись нового значения счётчика
// [svyaz7.be:1172] маска для абонента (направление М5)
// [PROVENANCE] lst-code PROVED  OBJECT 2220124724100000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 040732 ---
// [FROM-LST svyaz7.lst:1263] N_GEN 1248 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST svyaz7.lst:1264] N_GEN 1249 КОМАНДА 04 23 01237 41237  МОД   АДРКС0
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301237
    emit_word(W_0474, f);
    // --- WORD 0475 @ 040733 ---
// [FROM-LST svyaz7.lst:1265] N_GEN 1250 КОМАНДА 00 132 0000 КК 26,’70000’ * ,
// ЗАПИСЬ КОМАНДЫ В РКС (ПЕРЕДАЧА
// [FROM-LST svyaz7.lst:1267] N_GEN 1252 КОМАНДА 00 042 0000  СЧИ
// [svyaz7.be:1175] адрес 0-го направления КРК
// [svyaz7.be:1176] запись команды в РКС (передача
// [svyaz7.be:1177] прерывания в S‑машину)
// [PROVENANCE] lst-code PROVED  OBJECT 0132000000420000
    emit_word(W_0475, f);
    // --- WORD 0476 @ 040734 ---
// [FROM-LST svyaz7.lst:1268] N_GEN 1253 КОМАНДА 04 30 00667 40667 ПБ ЭКОНЕЦ
// !ВЫХОД , УСПЕШНОЕ ЗАВЕРШЕНИЕ
// [svyaz7.be:1179] успешное завершение
// [PROVENANCE] lst-code PROVED  OBJECT 2300066702200000
    emit_word(W_0476, f);
    // === SECTION: ОБ133Б ===
    // --- WORD 0477 @ 040735 ---
// [FROM-LST svyaz7.lst:1271] N_GEN 1255 КОМАНДА 12 010 0000 ОБ133Б СЧ
// ТУSАБ(М12)
// [FROM-LST svyaz7.lst:1272] N_GEN 1256 КОМАНДА 04 011 1132 41132  И     О4П1
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:1181] загрузить описатель S‑абонента
// [PROVENANCE] lst-reloc TESTED  OBJECT 5110160320111132
    emit_word(W_0477, f);
    // --- WORD 0478 @ 040736 ---
// [FROM-LST svyaz7.lst:1273] N_GEN 1257 КОМАНДА 12 000 0000  ЗП    ТУSАБ(М12)
// [FROM-LST svyaz7.lst:1274] N_GEN 1258 КОМАНДА 00 042 0017  СЧИ   М17
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:1182] очистить младшие 5 бит (поле типа)
// [svyaz7.be:1183] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 5100160300420017
    emit_word(W_0478, f);
    // --- WORD 0479 @ 040737 ---
// [FROM-LST svyaz7.lst:1275] N_GEN 1259 КОМАНДА 12 015 0000  ИЛИ   ТУSАБ(М12)
// [FROM-LST svyaz7.lst:1276] N_GEN 1260 КОМАНДА 12 000 0000  ЗП    ТУSАБ(М12)
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 50000
// [N2] R: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:1184] вставить новый тип терминала
// [PROVENANCE] lst-reloc TESTED  OBJECT 5115160351001603
    emit_word(W_0479, f);
    // --- WORD 0480 @ 040740 ---
// [FROM-LST svyaz7.lst:1277] N_GEN 1261 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [FROM-LST svyaz7.lst:1278] N_GEN 1262 КОМАНДА 00 015 0000  ИЛИ   ШЗАГС7+1
// [N2] R: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 50000
// [svyaz7.be:1186] сохранить
// [svyaz7.be:1187] установить бит во втором слове
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010010200157022
    emit_word(W_0480, f);
    // --- WORD 0481 @ 040741 ---
// [FROM-LST svyaz7.lst:1279] N_GEN 1263 КОМАНДА 00 000 0000  ЗП    ШЗАГС7+1
// [FROM-LST svyaz7.lst:1280] N_GEN 1264 КОМАНДА 13 010 0005  СЧ    5(М13)
// [N2] L: +ВЗУ/ШЗАГС7=007021 +literal 00001 +extra 00000
// [svyaz7.be:1188] шкалы задержки ответа от ДКС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000702254100005
    emit_word(W_0481, f);
    // --- WORD 0482 @ 040742 ---
// [FROM-LST svyaz7.lst:1281] N_GEN 1265 КОМАНДА 00 015 0134  ИЛИ   Е23
// [FROM-LST svyaz7.lst:1282] N_GEN 1266 КОМАНДА 13 000 0005  ЗП    5(М13)
// [svyaz7.be:1190] загрузить 5-е слово ИПЗ задачи (М27)
// [svyaz7.be:1191] добавить бит E23 (признак ожидания)
// [PROVENANCE] lst-code PROVED  OBJECT 0015013454000005
    emit_word(W_0482, f);
    // --- WORD 0483 @ 040743 ---
// [FROM-LST svyaz7.lst:1283] N_GEN 1267 КОМАНДА 03 010 0000  СЧ    (М3)
// [FROM-LST svyaz7.lst:1284] N_GEN 1268 КОМАНДА 00 011 0133  И     Е24
// [svyaz7.be:1192] обновить
// [svyaz7.be:1193] проверить бит E24 в аргументе
// [PROVENANCE] lst-code PROVED  OBJECT 1410000000110133
    emit_word(W_0483, f);
    // --- WORD 0484 @ 040744 ---
// [FROM-LST svyaz7.lst:1285] N_GEN 1269 КОМАНДА 04 26 00746 40746  ПО    О133Б1
// [FROM-LST svyaz7.lst:1286] N_GEN 1270 КОМАНДА 00 042 0000  СЧИ
// [svyaz7.be:1195] если 0 → о133б1
// [PROVENANCE] lst-code PROVED  OBJECT 2260074600420000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 040745 ---
// [FROM-LST svyaz7.lst:1287] N_GEN 1271 КОМАНДА 04 30 00667 40667 ПБ ЭКОНЕЦ
// !ВЫХОД
// [svyaz7.be:1196] очистить СМ (успех)
// [PROVENANCE] lst-code PROVED  OBJECT 2300066702200000
    emit_word(W_0485, f);
    // === SECTION: О133Б1 ===
    // --- WORD 0486 @ 040746 ---
// [FROM-LST svyaz7.lst:1289] N_GEN 1272 КОМАНДА 05 010 0000 О133Б1 СЧ
// РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:1290] N_GEN 1273 КОМАНДА 12 011 0102  И     Е48-1(М12)
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [svyaz7.be:1198] загрузить шкалу активных абонентов
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510157050110102
    emit_word(W_0486, f);
    // --- WORD 0487 @ 040747 ---
// [FROM-LST svyaz7.lst:1291] N_GEN 1274 КОМАНДА 05 012 0000  НТЖ   РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:1292] N_GEN 1275 КОМАНДА 04 26 00667 40667  ПО    ЭКОНЕЦ
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 20000
// [svyaz7.be:1199] проверить бит задачи М12
// [svyaz7.be:1200] сбросить его (зачем?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2512157022600667
    emit_word(W_0487, f);
    // --- WORD 0488 @ 040750 ---
// [FROM-LST svyaz7.lst:1293] N_GEN 1276 КОМАНДА 12 015 0102  ИЛИ   Е48-1(М12)
// [FROM-LST svyaz7.lst:1294] N_GEN 1277 КОМАНДА 00 015 0103  ИЛИ   Е48
// [svyaz7.be:1201] если не было → выход (успех)
// [svyaz7.be:1202] иначе снова установить бит
// [PROVENANCE] lst-code PROVED  OBJECT 5015010200150103
    emit_word(W_0488, f);
    // --- WORD 0489 @ 040751 ---
// [FROM-LST svyaz7.lst:1295] N_GEN 1278 КОМАНДА 04 30 00667 40667  ПБ    ЭКОНЕЦ
// [svyaz7.be:1203] и добавить бит E48 (ошибка?)
// [svyaz7.be:1204] выход с кодом ошибки
// [PROVENANCE] lst-code PROVED  OBJECT 2300066702200000
    emit_word(W_0489, f);
    // === SECTION: ЗАНЯТ7 ===
    // --- WORD 0490 @ 040752 ---
// [FROM-LST svyaz7.lst:1298] N_GEN 1280 КОМАНДА 00 010 0000  ЗАНЯТ7 СЧ    П3
// [FROM-LST svyaz7.lst:1299] N_GEN 1281 КОМАНДА 04 30 00667 40667 ПБ ЭКОНЕЦ
// !ВЫХОД
// [N2] L: +ДИСП70/П3=000513 +extra 00000
// [svyaz7.be:1206] код ошибки 3 (линия занята)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010051323000667
    emit_word(W_0490, f);
    // === SECTION: ГШПРП ===
    // --- WORD 0491 @ 040753 ---
// [FROM-LST svyaz7.lst:1301] N_GEN 1283 КОМАНДА 17 010 0153 ГШПРП СЧ Е8(М17)
// [FROM-LST svyaz7.lst:1302] N_GEN 1284 КОМАНДА 00 011 0000  И     МПРП
// [N2] R: +ДИСП70/МПРП=001164 +extra 10000
// [svyaz7.be:1209] загрузить маску 8-го разряда ПРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410015300111164
    emit_word(W_0491, f);
    // --- WORD 0492 @ 040754 ---
// [FROM-LST svyaz7.lst:1303] N_GEN 1285 КОМАНДА 00 22 00000  МОДА
// [FROM-LST svyaz7.lst:1304] N_GEN 1286 КОМАНДА 15 31  0000  ПВ    ГАШПРП(М15)
// [N2] R: +ДИСП70/ГАШПРП=004413 +extra 00000
// [svyaz7.be:1210] установлен ли в маске
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104413
    emit_word(W_0492, f);
    // --- WORD 0493 @ 040755 ---
// [FROM-LST svyaz7.lst:1305] N_GEN 1287 КОМАНДА 07 22 0000 МОДА
// КОНЕЦ1-ЭКВВОД(М7) , АДРЕС ВОЗВРАТА
// [FROM-LST svyaz7.lst:1306] N_GEN 1288 КОМАНДА 15 24 00000  УИА   0(М15)
// [N2] L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// [svyaz7.be:1212] гасить 8-й разряд ПРП (ГАШПРП)
// [svyaz7.be:1213] адрес возврата
// [PROVENANCE] lst-reloc TESTED  OBJECT 3620035066400000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 040756 ---
// [FROM-LST svyaz7.lst:1307] N_GEN 1289 КОМАНДА 05 010 0000  СЧ    РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:1308] N_GEN 1290 КОМАНДА 05 015 0000  ИЛИ   НОВТЕР(М5)
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [N2] R: +КОНФУС/НОВТЕР=071560 +extra 50000
// [svyaz7.be:1214] М15 := 0
// [svyaz7.be:1215] загрузить шкалу активных абонентов
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510157025151560
    emit_word(W_0494, f);
    // --- WORD 0495 @ 040757 ---
// [FROM-LST svyaz7.lst:1309] N_GEN 1291 КОМАНДА 15 26 00000  ПО    (М15)
// [FROM-LST svyaz7.lst:1310] N_GEN 1292 КОМАНДА 04 044 0016  УИИ   М16(М4)
// [svyaz7.be:1216] добавить новых
// [svyaz7.be:1217] если пусто → возврат (успех)
// [PROVENANCE] lst-code PROVED  OBJECT 6660000020440016
    emit_word(W_0495, f);
    // --- WORD 0496 @ 040760 ---
// [FROM-LST svyaz7.lst:1311] N_GEN 1293 КОМАНДА 04 30 01065 41065  ПБ    ЗВ133А
// [svyaz7.be:1218] иначе сохранить М4
// [svyaz7.be:1219] переход к зв133а (установка быстрого
// [svyaz7.be:1220] обмена через загруз)
// [svyaz7.be:1222] ** ДЛЯ ДРУГИХ РЕЖ. РАБОТЫ
// [PROVENANCE] lst-code PROVED  OBJECT 2300106502200000
    emit_word(W_0496, f);
    // === SECTION: ЗГЭКО ===
    // --- WORD 0497 @ 040761 ---
// [FROM-LST svyaz7.lst:1319] N_GEN 1298 КОМАНДА 05 010 0000 ЗГЭКО СЧ РЕЖИМ7(М5)
// [FROM-LST svyaz7.lst:1320] N_GEN 1299 КОМАНДА 12 011 0102  И     Е48-1(М12)
// [N2] L: +КОНФУС/РЕЖИМ7=071570 +extra 00000
// [svyaz7.be:1224] загрузить активных абонентов
// [PROVENANCE] lst-reloc TESTED  OBJECT 2510157050110102
    emit_word(W_0497, f);
    // --- WORD 0498 @ 040762 ---
// [FROM-LST svyaz7.lst:1321] N_GEN 1300 КОМАНДА 04 26 00630 40630  ПО    Э133ОШ
// [FROM-LST svyaz7.lst:1322] N_GEN 1301 КОМАНДА 00 010 0000  СЧ    ШКАЭКО
// [N2] R: +ВЗУ/ШКАЭКО=007044 +extra 00000
// [svyaz7.be:1225] проверить бит задачи М12
// [svyaz7.be:1226] если нет → ошибка (не зарегистрирован)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260063000107044
    emit_word(W_0498, f);
    // --- WORD 0499 @ 040763 ---
// [FROM-LST svyaz7.lst:1323] N_GEN 1302 КОМАНДА 04 27 00630 40630  ПЕ    Э133ОШ
// [FROM-LST svyaz7.lst:1324] N_GEN 1303 КОМАНДА 00 010 0162  СЧ    Е1
// [svyaz7.be:1227] проверить шкалу ЭКО
// [svyaz7.be:1228] если не пусто → ошибка (уже активна)
// [PROVENANCE] lst-code PROVED  OBJECT 2270063000100162
    emit_word(W_0499, f);
    // --- WORD 0500 @ 040764 ---
// [FROM-LST svyaz7.lst:1325] N_GEN 1304 КОМАНДА 00 22 00000  МОДА
// [FROM-LST svyaz7.lst:1326] N_GEN 1305 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [svyaz7.be:1229] загрузить 1 (признак загрузки)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0500, f);
    // --- WORD 0501 @ 040765 ---
// [FROM-LST svyaz7.lst:1327] N_GEN 1306 КОМАНДА 00 036 0070  СДА   64-8
// [FROM-LST svyaz7.lst:1328] N_GEN 1307 КОМАНДА 00 040 0006  УИ    М6
// [svyaz7.be:1231] получить лист ОЗУ
// [svyaz7.be:1232] преобразовать номер листа в адрес
// [PROVENANCE] lst-code PROVED  OBJECT 0036007000400006
    emit_word(W_0501, f);
    // --- WORD 0502 @ 040766 ---
// [FROM-LST svyaz7.lst:1329] N_GEN 1308 КОМАНДА 00 000 0000  ЗП    БАЗЭКО
// [FROM-LST svyaz7.lst:1330] N_GEN 1309 КОМАНДА 00 036 0076  СДА   64-2
// [N2] L: +КОНФУС/БАЗЭКО=071674 +extra 00000
// [svyaz7.be:1233] М6 := адрес листа
// [svyaz7.be:1234] сохранить как базу модуля ЭКО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100167400360076
    emit_word(W_0502, f);
    // --- WORD 0503 @ 040767 ---
// [FROM-LST svyaz7.lst:1331] N_GEN 1310 КОМАНДА 04 015 1123 41123  ИЛИ   КУСЭК1
// [FROM-LST svyaz7.lst:1332] N_GEN 1311 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// [N2] R: +ДИСП70/НОММБ1=000604 +extra 50000
// [svyaz7.be:1235] сформировать КУС чтения
// [svyaz7.be:1236] добавить ключ зоны для ЭКО
// [PROVENANCE] lst-reloc TESTED  OBJECT 2015112300150604
    emit_word(W_0503, f);
    // --- WORD 0504 @ 040770 ---
// [FROM-LST svyaz7.lst:1333] N_GEN 1312 КОМАНДА 04 000 1124 41124  ЗП    КУСЭКО
// [FROM-LST svyaz7.lst:1334] N_GEN 1313 КОМАНДА 06 044 0016  УИИ   М16(М6)
// [svyaz7.be:1237] добавить номер МБ
// [svyaz7.be:1238] сохранить КУС
// [PROVENANCE] lst-code PROVED  OBJECT 2000112430440016
    emit_word(W_0504, f);
    // --- WORD 0505 @ 040771 ---
// [FROM-LST svyaz7.lst:1335] N_GEN 1314 КОМАНДА 00 30  0000  ПБ    ФИЗОБМ
// [N2] L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// [svyaz7.be:1239] М16 := адрес для чтения
// [svyaz7.be:1240] физический обмен (загрузить ЭКО)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0505, f);
    // === SECTION: ОБ133Д ===
    // --- WORD 0506 @ 040772 ---
// [FROM-LST svyaz7.lst:1338] N_GEN 1316 КОМАНДА 00 010 0000 ОБ133Д СЧ ШКАЭКО
// [FROM-LST svyaz7.lst:1339] N_GEN 1317 КОМАНДА 12 011 0102  И     Е48-1(М12)
// [N2] L: +ВЗУ/ШКАЭКО=007044 +extra 00000
// [svyaz7.be:1242] проверить шкалу ЭКО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010704450110102
    emit_word(W_0506, f);
    // --- WORD 0507 @ 040773 ---
// [FROM-LST svyaz7.lst:1340] N_GEN 1318 КОМАНДА 04 26 00630 40630  ПО    Э133ОШ
// [FROM-LST svyaz7.lst:1341] N_GEN 1319 КОМАНДА 00 015 0000  ИЛИ   ТУSАБ
// [N2] R: +КОНФУС/ТУSАБ=071603 +extra 50000
// [svyaz7.be:1243] бит задачи
// [svyaz7.be:1244] если не установлен → ошибка
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260063001151603
    emit_word(W_0507, f);
    // --- WORD 0508 @ 040774 ---
// [FROM-LST svyaz7.lst:1342] N_GEN 1320 КОМАНДА 00 000 0000  ЗП    ТУSАБ
// [FROM-LST svyaz7.lst:1343] N_GEN 1321 КОМАНДА 00 010 0106  СЧ    Е45
// [N2] L: +КОНФУС/ТУSАБ=071603 +extra 00000
// [svyaz7.be:1245] добавить к шкале S‑абонентов
// [svyaz7.be:1246] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100160300100106
    emit_word(W_0508, f);
    // --- WORD 0509 @ 040775 ---
// [FROM-LST svyaz7.lst:1344] N_GEN 1322 КОМАНДА 04 000 1111 41111  ЗП    ФЛАГИ
// [FROM-LST svyaz7.lst:1345] N_GEN 1323 КОМАНДА 04 044 0016  УИИ   М16(М4)
// [svyaz7.be:1247] установить код E45 (признак ЭКО?)
// [svyaz7.be:1248] сохранить в флаги
// [PROVENANCE] lst-code PROVED  OBJECT 2000111120440016
    emit_word(W_0509, f);
    // --- WORD 0510 @ 040776 ---
// [FROM-LST svyaz7.lst:1346] N_GEN 1324 КОМАНДА 04 22 00667 40667  МОДА  ЭКОНЕЦ
// [FROM-LST svyaz7.lst:1347] N_GEN 1325 КОМАНДА 15 24 00000  УИА   0(М15)
// [svyaz7.be:1249] М16 := база модуля
// [svyaz7.be:1250] адрес возврата
// [PROVENANCE] lst-code PROVED  OBJECT 2220066766400000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 040777 ---
// [FROM-LST svyaz7.lst:1348] N_GEN 1326 КОМАНДА 00 30  0000  ПБ    ЗАГРУЗ
// [N2] L: +КОНФУС/ЗАГРУЗ=071462 +extra 00000
// [svyaz7.be:1251] М15 := 0
// [svyaz7.be:1252] вызов загруз (КОНФУС) для активации
// [svyaz7.be:1253] повторного входа в СВЯЗЬ7
// [PROVENANCE] lst-reloc TESTED  OBJECT 0307146202200000
    emit_word(W_0511, f);
    // === SECTION: ОБ133Е ===
    // --- WORD 0512 @ 041000 ---
// [FROM-LST svyaz7.lst:1352] N_GEN 1329 КОМАНДА 00 010 0000 ОБ133Е СЧ ШКОШИБ
// [FROM-LST svyaz7.lst:1353] N_GEN 1330 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [N2] L: +КОНФУС/ШКОШИБ=071556 +extra 00000
// [svyaz7.be:1255] проверить шкалу ошибок ДКС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110155610110102
    emit_word(W_0512, f);
    // --- WORD 0513 @ 041001 ---
// [FROM-LST svyaz7.lst:1354] N_GEN 1331 КОМАНДА 04 26 00630 40630  ПО    Э133ОШ
// [FROM-LST svyaz7.lst:1355] N_GEN 1332 КОМАНДА 00 010 0000  СЧ    ШКОШИБ
// [N2] R: +КОНФУС/ШКОШИБ=071556 +extra 00000
// [svyaz7.be:1256] бит для абонента М2
// [svyaz7.be:1257] если нет ошибок → ошибка экстракода
// [PROVENANCE] lst-reloc TESTED  OBJECT 2260063001101556
    emit_word(W_0513, f);
    // --- WORD 0514 @ 041002 ---
// [FROM-LST svyaz7.lst:1356] N_GEN 1333 КОМАНДА 00 011 0000  И     Е48П25
// [FROM-LST svyaz7.lst:1357] N_GEN 1334 КОМАНДА 03 000 0000  ЗП    (М3)
// [N2] L: +ДИСП70/Е48П25=002647 +extra 10000
// [svyaz7.be:1258] загрузить шкалу ошибок
// [svyaz7.be:1259] выделить биты 25-48 (коды ошибок)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011264714000000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 041003 ---
// [FROM-LST svyaz7.lst:1358] N_GEN 1335 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST svyaz7.lst:1359] N_GEN 1336 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:1260] сохранить в 0-е слово аргумента
// [svyaz7.be:1261] загрузить тип терминала
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001700111163
    emit_word(W_0515, f);
    // --- WORD 0516 @ 041004 ---
// [FROM-LST svyaz7.lst:1360] N_GEN 1337 КОМАНДА 00 132 0000  КК    26,’70000’
// [FROM-LST svyaz7.lst:1361] N_GEN 1338 КОМАНДА 04 23 01240 41240  МОД   АДРКС1
// [svyaz7.be:1262] выделить 3 бита
// [svyaz7.be:1263] запись команды в КАДОПАМ
// [PROVENANCE] lst-code PROVED  OBJECT 0132000022301240
    emit_word(W_0516, f);
    // --- WORD 0517 @ 041005 ---
// [FROM-LST svyaz7.lst:1362] N_GEN 1339 КОМАНДА 00 032 0000  КК    26,’0’
// [FROM-LST svyaz7.lst:1363] N_GEN 1340 КОМАНДА 00 036 0130  СДА   64+24
// [svyaz7.be:1264] чтение счётчика прерываний источника
// [svyaz7.be:1265] (адркс1)
// [PROVENANCE] lst-code PROVED  OBJECT 0032000000360130
    emit_word(W_0517, f);
    // --- WORD 0518 @ 041006 ---
// [FROM-LST svyaz7.lst:1364] N_GEN 1341 КОМАНДА 04 000 1122 41122  ЗП    ЭКОЯЧ1
// [FROM-LST svyaz7.lst:1365] N_GEN 1342 КОМАНДА 03 015 0000  ИЛИ   (М3)
// [svyaz7.be:1267] сохранить в экояч1 (КОНФУС)
// [PROVENANCE] lst-code PROVED  OBJECT 2000112214150000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 041007 ---
// [FROM-LST svyaz7.lst:1366] N_GEN 1343 КОМАНДА 03 000 0000  ЗП    (М3)
// [FROM-LST svyaz7.lst:1367] N_GEN 1344 КОМАНДА 00 24 00003  УИА   ’3’
// [svyaz7.be:1268] добавить к аргументу
// [svyaz7.be:1269] обновить
// [PROVENANCE] lst-code PROVED  OBJECT 1400000002400003
    emit_word(W_0519, f);
    // --- WORD 0520 @ 041010 ---
// [FROM-LST svyaz7.lst:1368] N_GEN 1345 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-ЭКВВОД(М7)
// !ОБМЕН ЗАВЕРШ. ВЫХОД.
// [N2] L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// [svyaz7.be:1270] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 3700035002200000
    emit_word(W_0520, f);
    // === SECTION: ОБ133Ж ===
    // --- WORD 0521 @ 041011 ---
// [FROM-LST svyaz7.lst:1371] N_GEN 1347 КОМАНДА 00 24 02003 ОБ133Ж УИА ’2003’
// !С Э133Л , БЛОКИРОВКА ПРЕРЫВАНИЙ
// [FROM-LST svyaz7.lst:1372] N_GEN 1348 КОМАНДА 00 042 0017  СЧИ   М17
// [svyaz7.be:1273] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200300420017
    emit_word(W_0521, f);
    // --- WORD 0522 @ 041012 ---
// [FROM-LST svyaz7.lst:1373] N_GEN 1349 КОМАНДА 00 011 0000  И     П7
// [FROM-LST svyaz7.lst:1375] N_GEN 1351 КОМАНДА 00 132 0000 КК 26,’70000’ !ПРИ
// РАБОТЕ С МАСКОЙ
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:1274] загрузить тип терминала
// [svyaz7.be:1275] выделить 3 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116301320000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 041013 ---
// [FROM-LST svyaz7.lst:1377] N_GEN 1353 КОМАНДА 03 010 0000  СЧ    (М3)
// [FROM-LST svyaz7.lst:1378] N_GEN 1354 КОМАНДА 00 011 0141  И     Е18
// [svyaz7.be:1278] 7707 NNNN NNNN NNN2 , запись команды
// [svyaz7.be:1279] загрузить аргумент экстракода
// [PROVENANCE] lst-code PROVED  OBJECT 1410000000110141
    emit_word(W_0523, f);
    // --- WORD 0524 @ 041014 ---
// [FROM-LST svyaz7.lst:1382] N_GEN 1356 КОМАНДА 04 26 01023 41023 ПО О133Ж1
// ---> !МАС. 7707 , ЕСЛИ 0 О133Ж1
// [FROM-LST svyaz7.lst:1383] N_GEN 1357 КОМАНДА 03 010 0000  СЧ    (М3)
// [svyaz7.be:1280] проверить 18-й разряд (признак
// [svyaz7.be:1281] направления КРК?)
// [svyaz7.be:1282] если 0 → о133ж1
// [PROVENANCE] lst-code PROVED  OBJECT 2260102314100000
    emit_word(W_0524, f);
    // --- WORD 0525 @ 041015 ---
// [FROM-LST svyaz7.lst:1384] N_GEN 1358 КОМАНДА 00 036 0114  СДА   64+12
// [FROM-LST svyaz7.lst:1385] N_GEN 1359 КОМАНДА 00 011 0000  И     П17
// [N2] R: +ДИСП70/П17=000436 +extra 10000
// [svyaz7.be:1283] иначе выделить поле номера машины
// [svyaz7.be:1284] (разряды 13-24)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036011400110436
    emit_word(W_0525, f);
    // --- WORD 0526 @ 041016 ---
// [FROM-LST svyaz7.lst:1386] N_GEN 1360 КОМАНДА 05 22 00000  МОДА  (М5)
// [FROM-LST svyaz7.lst:1387] N_GEN 1361 КОМАНДА 04 23 01227 41227  МОД   АБФОСН
// [svyaz7.be:1285] оставить 5 бит
// [svyaz7.be:1286] записать в буфер H‑машины (абфосh)
// [PROVENANCE] lst-code PROVED  OBJECT 2620000022301227
    emit_word(W_0526, f);
    // --- WORD 0527 @ 041017 ---
// [FROM-LST svyaz7.lst:1388] N_GEN 1362 КОМАНДА 00 132 0000  КК    26,’70000’
// [FROM-LST svyaz7.lst:1389] N_GEN 1363 КОМАНДА 03 010 0000  СЧ    (М3)
// [svyaz7.be:1288] запись первого слова
// [PROVENANCE] lst-code PROVED  OBJECT 0132000014100000
    emit_word(W_0527, f);
    // --- WORD 0528 @ 041020 ---
// [FROM-LST svyaz7.lst:1390] N_GEN 1364 КОМАНДА 00 036 0122  СДА   64+18
// [FROM-LST svyaz7.lst:1391] N_GEN 1365 КОМАНДА 05 22 00000  МОДА  (М5)
// [svyaz7.be:1289] загрузить аргумент ещё раз
// [svyaz7.be:1290] выделить разряды 19-30
// [PROVENANCE] lst-code PROVED  OBJECT 0036012226200000
    emit_word(W_0528, f);
    // --- WORD 0529 @ 041021 ---
// [FROM-LST svyaz7.lst:1392] N_GEN 1366 КОМАНДА 04 23 01227 41227  МОД   АБФОСН
// [FROM-LST svyaz7.lst:1393] N_GEN 1367 КОМАНДА 00 132 0001  КК    26,’70001’
// [PROVENANCE] lst-code PROVED  OBJECT 2230122701320001
    emit_word(W_0529, f);
    // --- WORD 0530 @ 041022 ---
// [FROM-LST svyaz7.lst:1394] N_GEN 1368 КОМАНДА 04 30 00720 40720  ПБ    ОБ133А
// [svyaz7.be:1293] запись второго слова
// [svyaz7.be:1294] переход к об133а (завершение)
// [PROVENANCE] lst-code PROVED  OBJECT 2300072002200000
    emit_word(W_0530, f);
    // === SECTION: О133Ж1 ===
    // --- WORD 0531 @ 041023 ---
// [FROM-LST svyaz7.lst:1397] N_GEN 1370 КОМАНДА 03 010 0000 О133Ж1 СЧ (М3)
// !МАСКА 7707 , ЗАГРУЗИТЬ АРГУМЕНТ
// [FROM-LST svyaz7.lst:1398] N_GEN 1371 КОМАНДА 00 036 0114  СДА   64+12
// [svyaz7.be:1296] загрузить аргумент
// [PROVENANCE] lst-code PROVED  OBJECT 1410000000360114
    emit_word(W_0531, f);
    // --- WORD 0532 @ 041024 ---
// [FROM-LST svyaz7.lst:1399] N_GEN 1372 КОМАНДА 00 036 0064  СДА   64-12
// [FROM-LST svyaz7.lst:1400] N_GEN 1373 КОМАНДА 04 22 01247 41247  МОДА  МАСАБН
// [svyaz7.be:1297] выделить поле номера абонента
// [svyaz7.be:1298] вернуть на место
// [PROVENANCE] lst-code PROVED  OBJECT 0036006422201247
    emit_word(W_0532, f);
    // --- WORD 0533 @ 041025 ---
// [FROM-LST svyaz7.lst:1401] N_GEN 1374 КОМАНДА 05 015 0000  ИЛИ   (М5)
// [FROM-LST svyaz7.lst:1402] N_GEN 1375 КОМАНДА 05 22 00000  МОДА  (М5)
// [svyaz7.be:1299] маска абонента для направления М5
// [PROVENANCE] lst-code PROVED  OBJECT 2415000026200000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 041026 ---
// [FROM-LST svyaz7.lst:1403] N_GEN 1376 КОМАНДА 04 23 01237 41237  МОД   АДРКС0
// [FROM-LST svyaz7.lst:1404] N_GEN 1377 КОМАНДА 00 132 0000  КК    26,’70000’
// [svyaz7.be:1302] адрес 0-го направления КРК
// [PROVENANCE] lst-code PROVED  OBJECT 2230123701320000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 041027 ---
// [FROM-LST svyaz7.lst:1405] N_GEN 1378 КОМАНДА 00 042 0000  СЧИ
// [FROM-LST svyaz7.lst:1406] N_GEN 1379 КОМАНДА 04 30 00667 40667  ПБ    ЭКОНЕЦ
// [svyaz7.be:1303] запись в РКС (передача прерывания)
// [svyaz7.be:1304] очистить СМ
// [PROVENANCE] lst-code PROVED  OBJECT 0042000023000667
    emit_word(W_0535, f);
    // === SECTION: ПРП12 ===
    // --- WORD 0536 @ 041030 ---
// [FROM-LST svyaz7.lst:1409] N_GEN 1382 КОМАНДА 00 23 0000 ПРП12 МОД БАЗСВ7
// [FROM-LST svyaz7.lst:1410] N_GEN 1383 КОМАНДА 16 24 00000  УИА   0(М16)
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1305] успешное завершение
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142272400000
    emit_word(W_0536, f);
    // --- WORD 0537 @ 041031 ---
// [FROM-LST svyaz7.lst:1411] N_GEN 1384 КОМАНДА 00 010 0000  СЧ    СЛРКС0
// [FROM-LST svyaz7.lst:1412] N_GEN 1385 КОМАНДА 00 013 0162  СЛЦ   Е1 СЧ ТЧИК
// [N2] L: +КОНФУС/СЛРКС0=077777 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110777700130162
    emit_word(W_0537, f);
    // --- WORD 0538 @ 041032 ---
// [FROM-LST svyaz7.lst:1413] N_GEN 1386 КОМАНДА 00 011 0000 И П7777 ЧИТАЕТСЯ 12
// РАЗРЯДОВ ,МАСКА 12 БИТ (4095)
// [FROM-LST svyaz7.lst:1415] N_GEN 1388 КОМАНДА 00 040 0015 УИ М15 .СЧЕТЧИК ;
// М15 := НОМЕР ПРЕРЫВАНИЯ (0-4095)
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [svyaz7.be:1313] 4096 раз.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023000400015
    emit_word(W_0538, f);
    // --- WORD 0539 @ 041033 ---
// [FROM-LST svyaz7.lst:1416] N_GEN 1389 КОМАНДА 00 032 0000  КК    26,’0’
// [FROM-LST svyaz7.lst:1417] N_GEN 1390 КОМАНДА 00 000 0000  ЗП    СЛРКС0
// [N2] R: +КОНФУС/СЛРКС0=077777 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0032000001007777
    emit_word(W_0539, f);
    // --- WORD 0540 @ 041034 ---
// [FROM-LST svyaz7.lst:1418] N_GEN 1391 КОМАНДА 00 011 0000  И     Е32П25
// [FROM-LST svyaz7.lst:1419] N_GEN 1392 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +КИТ/Е32П25=072106 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111210600360114
    emit_word(W_0540, f);
    // --- WORD 0541 @ 041035 ---
// [FROM-LST svyaz7.lst:1420] N_GEN 1393 КОМАНДА 00 015 0000  ИЛИ   СЛРКС0
// [FROM-LST svyaz7.lst:1421] N_GEN 1394 КОМАНДА 00 000 0000  ЗП    СЛРКС0
// [N2] L: +КОНФУС/СЛРКС0=077777 +extra 50000
// [N2] R: +КОНФУС/СЛРКС0=077777 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115777701007777
    emit_word(W_0541, f);
    // --- WORD 0542 @ 041036 ---
// [FROM-LST svyaz7.lst:1422] N_GEN 1395 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST svyaz7.lst:1423] N_GEN 1396 КОМАНДА 00 015 0000  ИЛИ   СЛРКС0
// [N2] R: +КОНФУС/СЛРКС0=077777 +extra 50000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001501157777
    emit_word(W_0542, f);
    // --- WORD 0543 @ 041037 ---
// [FROM-LST svyaz7.lst:1424] N_GEN 1397 КОМАНДА 00 000 0000  ЗП    СЛРКС0
// [FROM-LST svyaz7.lst:1425] N_GEN 1398 КОМАНДА 00 30 0000 ПБ БМВ БЛОК МАЛОГО
// ВОССТАНОВЛЕНИЯ ,ВЫХОД В ДИСПЕТЧЕР (ДИСП70)
// [N2] L: +КОНФУС/СЛРКС0=077777 +extra 00000
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100777703003750
    emit_word(W_0543, f);
    // === SECTION: ПРП8 ===
    // --- WORD 0544 @ 041040 ---
// [FROM-LST svyaz7.lst:1427] N_GEN 1400 КОМАНДА 17 24 00000 ПРП8 УИА 0(М17)
// [FROM-LST svyaz7.lst:1428] N_GEN 1401 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// [N2] R: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1325] **** ПРП 8 → канал 0: передача/звонок от ведущей Э-60
// [svyaz7.be:1326] М17=0 → канал 0 (разряд ПРП=8)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640000002371422
    emit_word(W_0544, f);
    // --- WORD 0545 @ 041041 ---
// [FROM-LST svyaz7.lst:1429] N_GEN 1402 КОМАНДА 00 30 01047 ПБ НАБЗС7-СВЯЗЬ7
// [svyaz7.be:1328] переход в общий обработчик
// [svyaz7.be:1329] **** ПРП 7 → канал 1: ввод от Э-60
// [PROVENANCE] lst-code PROVED  OBJECT 0300104702200000
    emit_word(W_0545, f);
    // === SECTION: ПРП7 ===
    // --- WORD 0546 @ 041042 ---
// [FROM-LST svyaz7.lst:1432] N_GEN 1404 КОМАНДА 17 24 00001 ПРП7 УИА 1(М17)
// [FROM-LST svyaz7.lst:1433] N_GEN 1405 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// [N2] R: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1330] М17=1 → канал 1 (разряд ПРП=7)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640000102371422
    emit_word(W_0546, f);
    // --- WORD 0547 @ 041043 ---
// [FROM-LST svyaz7.lst:1434] N_GEN 1406 КОМАНДА 00 30 01047 ПБ НАБЗС7-СВЯЗЬ7
// [svyaz7.be:1333] **** ПРП 5 → канал 3: внимание (для ЭВМ М-7000)
// [PROVENANCE] lst-code PROVED  OBJECT 0300104702200000
    emit_word(W_0547, f);
    // === SECTION: ПРП5 ===
    // --- WORD 0548 @ 041044 ---
// [FROM-LST svyaz7.lst:1437] N_GEN 1408 КОМАНДА 17 24 00003 ПРП5 УИА 3(М17)
// [FROM-LST svyaz7.lst:1438] N_GEN 1409 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// [N2] R: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1334] М17=3 → канал 3 (разряд ПРП=5)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640000302371422
    emit_word(W_0548, f);
    // --- WORD 0549 @ 041045 ---
// [FROM-LST svyaz7.lst:1439] N_GEN 1410 КОМАНДА 00 30 01047 ПБ НАБЗС7-СВЯЗЬ7
// [svyaz7.be:1337] **** ПРП 6 → канал 2: готовность приёма
// [PROVENANCE] lst-code PROVED  OBJECT 0300104702200000
    emit_word(W_0549, f);
    // === SECTION: ПРП6 ===
    // --- WORD 0550 @ 041046 ---
// [FROM-LST svyaz7.lst:1442] N_GEN 1412 КОМАНДА 17 24 00002 ПРП6 УИА 2(М17)
// [svyaz7.be:1338] М17=2 → канал 2 (разряд ПРП=6)
// [PROVENANCE] lst-code PROVED  OBJECT 7640000202200000
    emit_word(W_0550, f);
    // === SECTION: НАБЗС7 ===
    // --- WORD 0551 @ 041047 ---
// [FROM-LST svyaz7.lst:1446] N_GEN 1413 КОМАНДА 00 23 0000 НАБЗС7 МОД БАЗСВ7
// [FROM-LST svyaz7.lst:1447] N_GEN 1414 КОМАНДА 16 24 00000  УИА   0(М16)
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142272400000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 041050 ---
// [FROM-LST svyaz7.lst:1452] N_GEN 1419 КОМАНДА 00 042 0000  СЧИ
// [FROM-LST svyaz7.lst:1453] N_GEN 1420 КОМАНДА 16 000 1112 41112  ЗП    СЧЕТПР
// [PROVENANCE] lst-code PROVED  OBJECT 0042000070001112
    emit_word(W_0552, f);
    // === SECTION: ГШПРП1 ===
    // --- WORD 0553 @ 041051 ---
// [FROM-LST svyaz7.lst:1454] N_GEN 1421 КОМАНДА 00 033 4034 ГШПРП1 УВВ ’4034’
// [FROM-LST svyaz7.lst:1455] N_GEN 1422 КОМАНДА 17 011 0153  И     Е8(М17)
// [PROVENANCE] lst-code PROVED  OBJECT 0033403474110153
    emit_word(W_0553, f);
    // --- WORD 0554 @ 041052 ---
// [FROM-LST svyaz7.lst:1457] N_GEN 1424 КОМАНДА 16 26 01071 41071  ПО    ЗВ133Б
// [FROM-LST svyaz7.lst:1459] N_GEN 1426 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [svyaz7.be:1349] (М17=0→E8, М17=1→E7 и т.д.)
// [svyaz7.be:1351] ,переход к завершению (зв133б)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7260107100120163
    emit_word(W_0554, f);
    // --- WORD 0555 @ 041053 ---
// [FROM-LST svyaz7.lst:1460] N_GEN 1427 КОМАНДА 00 033 0030  УВВ   ’30’
// [FROM-LST svyaz7.lst:1461] N_GEN 1428 КОМАНДА 16 010 1112 41112  СЧ    СЧЕТПР
// [PROVENANCE] lst-code PROVED  OBJECT 0033003070101112
    emit_word(W_0555, f);
    // --- WORD 0556 @ 041054 ---
// [FROM-LST svyaz7.lst:1462] N_GEN 1429 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST svyaz7.lst:1463] N_GEN 1430 КОМАНДА 16 000 1112 41112  ЗП    СЧЕТПР
// [PROVENANCE] lst-code PROVED  OBJECT 0013016270001112
    emit_word(W_0556, f);
    // --- WORD 0557 @ 041055 ---
// [FROM-LST svyaz7.lst:1464] N_GEN 1431 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST svyaz7.lst:1465] N_GEN 1432 КОМАНДА 16 26 01051 41051  ПО    ГШПРП1
// [svyaz7.be:1357] не превысили ли 4-ю попытку
// [PROVENANCE] lst-code PROVED  OBJECT 0036010272601051
    emit_word(W_0557, f);
    // --- WORD 0558 @ 041056 ---
// [FROM-LST svyaz7.lst:1466] N_GEN 1433 КОМАНДА 17 010 0153  СЧ    Е8(М17)
// [FROM-LST svyaz7.lst:1467] N_GEN 1434 КОМАНДА 00 011 0000  И     МПРП
// [N2] R: +ДИСП70/МПРП=001164 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410015300111164
    emit_word(W_0558, f);
    // --- WORD 0559 @ 041057 ---
// [FROM-LST svyaz7.lst:1468] N_GEN 1435 КОМАНДА 00 22 00000  МОДА
// [FROM-LST svyaz7.lst:1469] N_GEN 1436 КОМАНДА 15 31  0000  ПВ    ГАШПРП(М15)
// [N2] R: +ДИСП70/ГАШПРП=004413 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104413
    emit_word(W_0559, f);
    // --- WORD 0560 @ 041060 ---
// [FROM-LST svyaz7.lst:1470] N_GEN 1437 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST svyaz7.lst:1471] N_GEN 1438 КОМАНДА 00 036 0070  СДА   64-8
// [PROVENANCE] lst-code PROVED  OBJECT 0042001700360070
    emit_word(W_0560, f);
    // --- WORD 0561 @ 041061 ---
// [FROM-LST svyaz7.lst:1472] N_GEN 1439 КОМАНДА 00 012 0000 НТЖ ТУSАБ+25 !ЗДЕСЬ
// ЧТО-ТО НАШЛИ ,ПРОВЕРКА СООТВЕТСТВИ
// [FROM-LST svyaz7.lst:1473] N_GEN 1440 КОМАНДА 16 011 1131 41131  И     Е12П9
// [N2] L: +КОНФУС/ТУSАБ=071603 +literal 00031 +extra 20000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112163470111131
    emit_word(W_0561, f);
    // --- WORD 0562 @ 041062 ---
// [FROM-LST svyaz7.lst:1474] N_GEN 1441 КОМАНДА 15 24  0000  УИА   БПУ(М15)
// [FROM-LST svyaz7.lst:1475] N_GEN 1442 КОМАНДА 16 27 01065 41065  ПЕ    ЗВ133А
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640420172701065
    emit_word(W_0562, f);
    // --- WORD 0563 @ 041063 ---
// [FROM-LST svyaz7.lst:1476] N_GEN 1443 КОМАНДА 00 010 0000  СЧ    ШЗАГС7
// [FROM-LST svyaz7.lst:1477] N_GEN 1444 КОМАНДА 00 011 0133  И     Е24
// [N2] L: +ВЗУ/ШЗАГС7=007021 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010702100110133
    emit_word(W_0563, f);
    // --- WORD 0564 @ 041064 ---
// [FROM-LST svyaz7.lst:1478] N_GEN 1445 КОМАНДА 00 012 0000 НТЖ ШЗАГС7 !НА
// КОНТРОЛЬ! ,СБРОСИТЬ ГЛОБАЛЬНЫЙ БИТ
// [FROM-LST svyaz7.lst:1479] N_GEN 1446 КОМАНДА 00 000 0000  ЗП    ШЗАГС7
// [N2] L: +ВЗУ/ШЗАГС7=007021 +extra 20000
// [N2] R: +ВЗУ/ШЗАГС7=007021 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012702100007021
    emit_word(W_0564, f);
    // === SECTION: ЗВ133А ===
    // --- WORD 0565 @ 041065 ---
// [FROM-LST svyaz7.lst:1481] N_GEN 1448 КОМАНДА 16 22 01143 41143 ЗВ133А МОДА
// СДВКРК СДВИГ ДЛЯ НАПР. КРК. ,МАСКА НАПРАВЛЕНИЯ ДЛЯМ
// [FROM-LST svyaz7.lst:1482] N_GEN 1449 КОМАНДА 17 010 0000 СЧ (М17) ; (ПО
// ТАБЛИЦЕ СДВКРК)
// [PROVENANCE] lst-code PROVED  OBJECT 7220114374100000
    emit_word(W_0565, f);
    // --- WORD 0566 @ 041066 ---
// [FROM-LST svyaz7.lst:1483] N_GEN 1450 КОМАНДА 00 015 0000 ИЛИ ОБМЕН7
// !ПОГАСИЛИ МЕДЛЕННО ,УСТАНОВИТЬ БИТ МЕДЛЕННО О
// [FROM-LST svyaz7.lst:1484] N_GEN 1451 КОМАНДА 00 000 0000  ЗП    ОБМЕН7
// [N2] L: +КОНФУС/ОБМЕН7=071602 +extra 50000
// [N2] R: +КОНФУС/ОБМЕН7=071602 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115160201001602
    emit_word(W_0566, f);
    // --- WORD 0567 @ 041067 ---
// [FROM-LST svyaz7.lst:1485] N_GEN 1452 КОМАНДА 00 010 0105  СЧ    Е46
// [FROM-LST svyaz7.lst:1486] N_GEN 1453 КОМАНДА 16 000 1111 41111  ЗП    ФЛАГИ
// [PROVENANCE] lst-code PROVED  OBJECT 0010010570001111
    emit_word(W_0567, f);
    // --- WORD 0568 @ 041070 ---
// [FROM-LST svyaz7.lst:1487] N_GEN 1454 КОМАНДА 00 30  0000  ПБ    ЗАГРУЗ
// [N2] L: +КОНФУС/ЗАГРУЗ=071462 +extra 00000
// [svyaz7.be:1381] ,повторного входа в СВЯЗЬ7
// [PROVENANCE] lst-reloc TESTED  OBJECT 0307146202200000
    emit_word(W_0568, f);
    // === SECTION: ЗВ133Б ===
    // --- WORD 0569 @ 041071 ---
// [FROM-LST svyaz7.lst:1491] N_GEN 1457 КОМАНДА 16 22 01143 41143 ЗВ133Б МОДА
// СДВКРК
// [FROM-LST svyaz7.lst:1492] N_GEN 1458 КОМАНДА 17 010 0000  СЧ    (М17)
// [PROVENANCE] lst-code PROVED  OBJECT 7220114374100000
    emit_word(W_0569, f);
    // === SECTION: ИЛИ ОБ ===
    // --- WORD 0570 @ 041072 ---
// [FROM-LST svyaz7.lst:1493] N_GEN 1459 КОМАНДА 00 015 0000 ИЛИ ОБМЕ7Б
// !ПОГАСИЛИ БЫСТРО ,УСТАНОВИТЬ БИТ БЫСТРОГО ОБМЕНАО О МЕ
// [FROM-LST svyaz7.lst:1494] N_GEN 1460 КОМАНДА 00 000 0000  ЗП    ОБМЕ7Б
// [N2] L: +КОНФУС/ОБМЕ7Б=071601 +extra 50000
// [N2] R: +КОНФУС/ОБМЕ7Б=071601 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115160101001601
    emit_word(W_0570, f);
    // --- WORD 0571 @ 041073 ---
// [FROM-LST svyaz7.lst:1495] N_GEN 1461 КОМАНДА 00 010 0104  СЧ    Е47
// [FROM-LST svyaz7.lst:1496] N_GEN 1462 КОМАНДА 16 000 1111 41111  ЗП    ФЛАГИ
// [PROVENANCE] lst-code PROVED  OBJECT 0010010470001111
    emit_word(W_0571, f);
    // --- WORD 0572 @ 041074 ---
// [FROM-LST svyaz7.lst:1497] N_GEN 1463 КОМАНДА 15 24  0000  УИА   БПУ(М15)
// [FROM-LST svyaz7.lst:1498] N_GEN 1464 КОМАНДА 00 30 0000 ПБ ЗАГРУЗ !В КОНФУС
// НА ПРОЦЕДУРУ ЗАВЕРШЕНИЯ
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [N2] R: +КОНФУС/ЗАГРУЗ=071462 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640420103071462
    emit_word(W_0572, f);
    // === SECTION: АДРЕСА ===
    // --- WORD 0573 @ 041075 ---
// [FROM-LST svyaz7.lst:1516] N_GEN 1480 КОМАНДА 00-00 00010 АДРЕСА КОНД
// А(ОБВНП3+24-8) , СЛОТ ДЛЯ 8Р. ПРП
// [N2] L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// [svyaz7.be:1391] восстановить
// [svyaz7.be:1392] ,основной рабочий регистр (М4)
// [svyaz7.be:1394] АДРЕСА – ТАБЛИЦА УКАЗАТЕЛЕЙ НА СЛОТЫ В ОБВНП3
// [svyaz7.be:1395] ДЛЯ ПЯТИ РАЗРЯДОВ ПРП, ПОДМЕНЯЕМЫХ ПРИ ДКС.
// [svyaz7.be:1396] ИНДЕКСЫ: ОБВНП3+24-№РАЗРЯДА, ГДЕ 24 – СМЕЩЕНИЕ
// [svyaz7.be:1397] К НАЧАЛУ ТАБЛИЦЫ ОБРАБОТЧИКОВ ПРП (ПРП 24).
// [svyaz7.be:1399] СООТВЕТСТВИЕ: РАЗРЯД ПРП = 8 – КОД КАНАЛА КРК
// [svyaz7.be:1400] ПРП 8 → канал 0 (ведущая Э-60)
// [svyaz7.be:1401] ПРП 7 → канал 1
// [svyaz7.be:1402] ПРП 6 → канал 2 (Э-60 индекс 2, эмулируемая)
// [svyaz7.be:1403] ПРП 5 → канал 3 (для ЭВМ М-7000)
// [svyaz7.be:1404] ПРП 12 → прерывание «внимание» (счётчик)
// [svyaz7.be:1406] слот для 8р. ПРП
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0000000000004054
    emit_word(W_0573, f);
    // --- WORD 0574 @ 041076 ---
// [FROM-LST svyaz7.lst:1518] N_GEN 1482 КОМАНДА 00-00 00007 КОНД А(ОБВНП3+24-7)
// , СЛОТ ДЛЯ 7Р. ПРП
// [N2] L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// [svyaz7.be:1407] (канал 0: передача/звонок)
// [svyaz7.be:1408] слот для 7р. ПРП
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0000000000004055
    emit_word(W_0574, f);
    // --- WORD 0575 @ 041077 ---
// [FROM-LST svyaz7.lst:1520] N_GEN 1484 КОМАНДА 00-00 00006 КОНД А(ОБВНП3+24-6)
// , СЛОТ ДЛЯ 6Р. ПРП
// [N2] L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// [svyaz7.be:1409] (канал 1: ввод от Э-60)
// [svyaz7.be:1410] слот для 6р. ПРП
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0000000000004056
    emit_word(W_0575, f);
    // --- WORD 0576 @ 041100 ---
// [FROM-LST svyaz7.lst:1522] N_GEN 1486 КОМАНДА 00-00 00005 КОНД А(ОБВНП3+24-5)
// , СЛОТ ДЛЯ 5Р. ПРП
// [N2] L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// [svyaz7.be:1411] (канал 2: готовность приёма)
// [svyaz7.be:1412] слот для 5р. ПРП
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0000000000004057
    emit_word(W_0576, f);
    // --- WORD 0577 @ 041101 ---
// [FROM-LST svyaz7.lst:1524] N_GEN 1488 КОМАНДА 00-00 00014 КОНД
// А(ОБВНП3+24-12) , СЛОТ ДЛЯ 12Р. ПРП
// [N2] L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// [svyaz7.be:1413] (канал 3: внимание)
// [svyaz7.be:1414] слот для 12р. ПРП
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0000000000004050
    emit_word(W_0577, f);
    // === SECTION: УХОДЫ ===
    // --- WORD 0578 @ 041102 ---
// [FROM-LST svyaz7.lst:1540] N_GEN 1504 КОМАНДА 00 23 0000 УХОДЫ МОД БАЗСВ7
// [FROM-LST svyaz7.lst:1541] N_GEN 1505 КОМАНДА 00 30 01040  ПБ    ПРП8-СВЯЗЬ7
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1415] (счётчик «внимание»)
// [svyaz7.be:1418] УХОДЫ – ТАБЛИЦА КОМАНД ПЕРЕХОДА, ВСТРАИВАЕМЫХ
// [svyaz7.be:1419] В ОБВНП3. КАЖДАЯ ПАРА "мод базсв7,пб ПРПx"
// [svyaz7.be:1420] ФОРМИРУЕТ АБСОЛЮТНЫЙ ПЕРЕХОД НА ОБРАБОТЧИК
// [svyaz7.be:1421] ВНУТРИ СВЯЗЬ7. базсв7 – БАЗА ЗАГРУЖЕННОГО
// [svyaz7.be:1422] МОДУЛЯ, ОБЕСПЕЧИВАЕТ ПРИВЯЗКУ К ТЕКУЩЕМУ
// [svyaz7.be:1423] АДРЕСУ ОЗУ.
// [svyaz7.be:1425] ПОРЯДОК СООТВЕТСТВУЕТ ТАБЛИЦЕ «адреса»:
// [svyaz7.be:1426] [0] ПРП 8 → канал 0, [1] ПРП 7 → канал 1,
// [svyaz7.be:1427] [2] ПРП 6 → канал 2, [3] ПРП 5 → канал 3,
// [svyaz7.be:1428] [4] ПРП 12 → «внимание».
// [svyaz7.be:1430] канал 0:
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142203001040
    emit_word(W_0578, f);
    // --- WORD 0579 @ 041103 ---
// [FROM-LST svyaz7.lst:1542] N_GEN 1506 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// [FROM-LST svyaz7.lst:1543] N_GEN 1507 КОМАНДА 00 30 01042  ПБ    ПРП7-СВЯЗЬ7
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1431] передача/звонок от ведущей Э-60
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142203001042
    emit_word(W_0579, f);
    // --- WORD 0580 @ 041104 ---
// [FROM-LST svyaz7.lst:1544] N_GEN 1508 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// [FROM-LST svyaz7.lst:1545] N_GEN 1509 КОМАНДА 00 30 01046  ПБ    ПРП6-СВЯЗЬ7
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1433] канал 1: ввод
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142203001046
    emit_word(W_0580, f);
    // --- WORD 0581 @ 041105 ---
// [FROM-LST svyaz7.lst:1546] N_GEN 1510 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// [FROM-LST svyaz7.lst:1547] N_GEN 1511 КОМАНДА 00 30 01044  ПБ    ПРП5-СВЯЗЬ7
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1435] канал 2: готовность
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142203001044
    emit_word(W_0581, f);
    // --- WORD 0582 @ 041106 ---
// [FROM-LST svyaz7.lst:1548] N_GEN 1512 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// [FROM-LST svyaz7.lst:1549] N_GEN 1513 КОМАНДА 00 30 01030  ПБ    ПРП12-СВЯЗЬ7
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1437] канал 3: внимание
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142203001030
    emit_word(W_0582, f);
    // === SECTION: МАСSТР ===
    // --- WORD 0583 @ 041107 ---
// [FROM-LST svyaz7.lst:1554] N_GEN 1518 КОМАНДА 0000000000 157777 МАСSТР КОНД
// В’157777’
// [svyaz7.be:1439] [4] ПРП 12: счётчик «внимание»
// [svyaz7.be:1442] МАСКИ И КОНСТАНТЫ ДЛЯ S‑ТЕРМИНАЛОВ
// [svyaz7.be:1444] маска статуса S‑терминала
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000157777
    emit_word(W_0583, f);
    // --- WORD 0584 @ 041110 ---
// [FROM-LST svyaz7.lst:1555] N_GEN 1519 КОМАНДА 0000000000 071400 КОНД В’71400’
// ДЛЯ ДРУГОЙ ВЕРСИИ
// [svyaz7.be:1445] вариант
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000071400
    emit_word(W_0584, f);
    // === SECTION: ФЛАГИ ===
    // --- WORD 0585 @ 041111 ---
// [svyaz7.be:1446] маски (возможно, для другой версии ДКС)
// [svyaz7.be:1447] ячейка для хранения кода E46/E47
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0585, f);
    // === SECTION: СЧЕТПР ===
    // --- WORD 0586 @ 041112 ---
// [svyaz7.be:1448] при вызове загруз
// [svyaz7.be:1449] счётчик прерываний (6 слов)
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 041113 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0587, f);
    // --- WORD 0588 @ 041114 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 041115 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0589, f);
    // --- WORD 0590 @ 041116 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0590, f);
    // --- WORD 0591 @ 041117 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0591, f);
    // === SECTION: ВСЕЕД7 ===
    // --- WORD 0592 @ 041120 ---
// [FROM-LST svyaz7.lst:1560] N_GEN 1524 КОМАНДА 7777777777 777777 ВСЕЕД7 КОНД
// В’-1’
// [svyaz7.be:1450] константа "все единицы" (48 бит)
// [PROVENANCE] lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0592, f);
    // === SECTION: NНПКРК ===
    // --- WORD 0593 @ 041121 ---
// [svyaz7.be:1451] слово состояния канала КРК (прочитано
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0593, f);
    // === SECTION: ЭКОЯЧ1 ===
    // --- WORD 0594 @ 041122 ---
// [svyaz7.be:1452] в номнпр)
// [svyaz7.be:1453] ячейка для хранения данных из
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0594, f);
    // === SECTION: КУСЭК1 ===
    // --- WORD 0595 @ 041123 ---
// [FROM-LST svyaz7.lst:1565] N_GEN 1529 КОМАНДА 0000000000 400030 КУСЭК1 КОНД
// В’400030’
// [svyaz7.be:1454] КОНФУС.экояч1 (счётчик прерываний)
// [svyaz7.be:1455] КУС для чтения модуля ЭКО с диска
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000400030
    emit_word(W_0595, f);
    // === SECTION: КУСЭКО ===
    // --- WORD 0596 @ 041124 ---
// [svyaz7.be:1456] рабочий КУС для загрузки ЭКО
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0596, f);
    // === SECTION: П3260 ===
    // --- WORD 0597 @ 041125 ---
// [FROM-LST svyaz7.lst:1567] N_GEN 1531 КОМАНДА 0000000000 003260 П3260 КОНД
// В’3260’
// [svyaz7.be:1457] константа 3260₈ для вызова ЭК7
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000003260
    emit_word(W_0597, f);
    // === SECTION: МАСПЕЦ ===
    // --- WORD 0598 @ 041126 ---
// [FROM-LST svyaz7.lst:1568] N_GEN 1532 КОМАНДА 0000000000 177776 МАСПЕЦ КОНД
// В’177776’
// [svyaz7.be:1458] маска специальных битов в рабнст
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000177776
    emit_word(W_0598, f);
    // === SECTION: D47127 ===
    // --- WORD 0599 @ 041127 ---
// [FROM-LST svyaz7.lst:1569] N_GEN 1533 КОМАНДА 0000000000 007417 D47127 КОНД
// В’7417’
// [svyaz7.be:1459] маска очистки номера машины в
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000007417
    emit_word(W_0599, f);
    // === SECTION: О12П9 ===
    // --- WORD 0600 @ 041130 ---
// [FROM-LST svyaz7.lst:1571] N_GEN 1535 КОМАНДА 7777777777 770377 О12П9 КОНД
// В’7777777777770377’ , МАСКА ОЧИСТКИ ПОЛЯ ТИПА
// [svyaz7.be:1460] описателе абонента (туsаб)
// [svyaz7.be:1461] маска очистки поля типа
// [PROVENANCE] lst-data PROVED  OBJECT 7777777777770377
    emit_word(W_0600, f);
    // === SECTION: Е12П9 ===
    // --- WORD 0601 @ 041131 ---
// [FROM-LST svyaz7.lst:1573] N_GEN 1537 КОМАНДА 0000000000 007400 Е12П9 КОНД
// М8В’17’
// [svyaz7.be:1462] (все биты, кроме 9-12?)
// [svyaz7.be:1463] маска проверки битов 8-12
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000007400
    emit_word(W_0601, f);
    // === SECTION: О4П1 ===
    // --- WORD 0602 @ 041132 ---
// [FROM-LST svyaz7.lst:1576] N_GEN 1538 КОМАНДА 7777777777 777760 О4П1 КОНД
// В’7777777777777760’ , МАСКА ОЧИСТКИ МЛАДШИХ 5 БИТ
// [svyaz7.be:1464] маска очистки младших 5 бит
// [PROVENANCE] lst-data PROVED  OBJECT 7777777777777760
    emit_word(W_0602, f);
    // === SECTION: КОДТИП ===
    // --- WORD 0603 @ 041133 ---
// [svyaz7.be:1465] (поле типа в описателе)
// [svyaz7.be:1468] ТАБЛИЦА ТИПОВ ТЕРМИНАЛОВ ДЛЯ ДКС (кодтип)
// [svyaz7.be:1469] ИНДЕКС – НОМЕР НАПРАВЛЕНИЯ КРК (0–7).
// [svyaz7.be:1470] ЗНАЧЕНИЕ: КОД ТИПА, ЗАПИСЫВАЕМЫЙ В туsаб.
// [svyaz7.be:1472] направление 0 – тип 0 (не задан)
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0603, f);
    // --- WORD 0604 @ 041134 ---
// [FROM-LST svyaz7.lst:1585] N_GEN 1547 КОМАНДА 0000000000 000001 КОНД В’1’ 1
// [svyaz7.be:1473] напр.1 – тип 1
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0604, f);
    // --- WORD 0605 @ 041135 ---
// [FROM-LST svyaz7.lst:1586] N_GEN 1548 КОМАНДА 0000000000 000002  КОНД  В’2’ 2
// [svyaz7.be:1474] напр.2 – тип 2
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0605, f);
    // --- WORD 0606 @ 041136 ---
// [FROM-LST svyaz7.lst:1587] N_GEN 1549 КОМАНДА 0000000000 000002  КОНД  В’2’ 3
// [svyaz7.be:1475] напр.3 – тип 2
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0606, f);
    // --- WORD 0607 @ 041137 ---
// [FROM-LST svyaz7.lst:1588] N_GEN 1550 КОМАНДА 0000000000 000003  КОНД  В’3’ 4
// [svyaz7.be:1476] напр.4 – тип 3
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0607, f);
    // --- WORD 0608 @ 041140 ---
// [FROM-LST svyaz7.lst:1589] N_GEN 1551 КОМАНДА 0000000000 000002  КОНД  В’2’ 5
// [svyaz7.be:1477] напр.5 – тип 2
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0608, f);
    // --- WORD 0609 @ 041141 ---
// [FROM-LST svyaz7.lst:1590] N_GEN 1552 КОМАНДА 0000000000 000002  КОНД  В’2’ 6
// [svyaz7.be:1478] напр.6 – тип 2
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0609, f);
    // --- WORD 0610 @ 041142 ---
// [FROM-LST svyaz7.lst:1591] N_GEN 1553 КОМАНДА 0000000000 000002  КОНД  В’2’ 7
// [svyaz7.be:1479] напр.7 – тип 2
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0610, f);
    // === SECTION: СДВКРК ===
    // --- WORD 0611 @ 041143 ---
// [FROM-LST svyaz7.lst:1599] N_GEN 1561 КОМАНДА 4000000000 000000 СДВКРК КОНД
// М47В’1’
// [svyaz7.be:1482] ТАБЛИЦА СДВИГОВ ДЛЯ ШКАЛ обмен7/обме7б
// [svyaz7.be:1483] ПО НОМЕРУ НАПРАВЛЕНИЯ КРК (0–7).
// [svyaz7.be:1484] КАЖДОЕ СЛОВО ЗАДАЁТ БИТОВУЮ МАСКУ ДЛЯ
// [svyaz7.be:1485] УСТАНОВКИ/СБРОСА ФЛАГА ОБМЕНА.
// [svyaz7.be:1487] напр.0 – 47-й разряд
// [PROVENANCE] lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 041144 ---
// [FROM-LST svyaz7.lst:1600] N_GEN 1562 КОМАНДА 2400000000 000000 КОНД
// М46В’1’М44В’1’
// [svyaz7.be:1488] напр.1 – 46-й и 44-й разряды
// [PROVENANCE] lst-data PROVED  OBJECT 2400000000000000
    emit_word(W_0612, f);
    // --- WORD 0613 @ 041145 ---
// [FROM-LST svyaz7.lst:1601] N_GEN 1563 КОМАНДА 1400000000 000000 КОНД
// М45В’1’М44В’1’
// [svyaz7.be:1489] напр.2 – 45-й и 44-й разряды
// [PROVENANCE] lst-data PROVED  OBJECT 1400000000000000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 041146 ---
// [FROM-LST svyaz7.lst:1602] N_GEN 1564 КОМАНДА 0200000000 000000 КОНД М43В’1’
// [svyaz7.be:1490] напр.3 – 43-й разряд
// [PROVENANCE] lst-data PROVED  OBJECT 0200000000000000
    emit_word(W_0614, f);
    // --- WORD 0615 @ 041147 ---
// [FROM-LST svyaz7.lst:1603] N_GEN 1565 КОМАНДА 0000000000 000200  КОНД  М7В’1’
// [svyaz7.be:1491] напр.4 – 7-й разряд
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000200
    emit_word(W_0615, f);
    // --- WORD 0616 @ 041150 ---
// [FROM-LST svyaz7.lst:1604] N_GEN 1566 КОМАНДА 0000000000 000100  КОНД  М6В’1’
// [svyaz7.be:1492] напр.5 – 6-й разряд
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000100
    emit_word(W_0616, f);
    // --- WORD 0617 @ 041151 ---
// [FROM-LST svyaz7.lst:1605] N_GEN 1567 КОМАНДА 0000000000 000040  КОНД  М5В’1’
// [svyaz7.be:1493] напр.6 – 5-й разряд
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0617, f);
    // === SECTION: SСЛОВО ===
    // --- WORD 0618 @ 041152 ---
// [svyaz7.be:1494] ; напр.7 – (не задан, но
// [svyaz7.be:1495] ; используется как заглушка)
// [svyaz7.be:1498] РАБОЧИЕ ЯЧЕЙКИ И БУФЕРЫ
// [svyaz7.be:1500] хранит шкалу запросов на загрузку
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0618, f);
    // --- WORD 0619 @ 041153 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 041154 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 041155 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0621, f);
    // --- WORD 0622 @ 041156 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0622, f);
    // --- WORD 0623 @ 041157 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 041160 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0624, f);
    // === SECTION: ДЛНБУФ ===
    // --- WORD 0625 @ 041161 ---
// [FROM-LST svyaz7.lst:1613] N_GEN 1575 КОМАНДА 0000000000 001171 ДЛНБУФ КОНД
// В’1171’ ДЛИНА БУФ. ОБМ. С ДКС , ДЛИНА
// [svyaz7.be:1501] длина
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000001171
    emit_word(W_0625, f);
    // --- WORD 0626 @ 041162 ---
// [FROM-LST svyaz7.lst:1615] N_GEN 1577 КОМАНДА 0000000000 001171 КОНД В’1171’
// [svyaz7.be:1502] буфера обмена (1171₈ слов)
// [svyaz7.be:1503] запасное значение
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000001171
    emit_word(W_0626, f);
    // === SECTION: АДРКОМ ===
    // --- WORD 0627 @ 041163 ---
// [svyaz7.be:1504] адреса команд для S‑машины
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 041164 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 041165 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 041166 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0630, f);
    // === SECTION: П5215 ===
    // --- WORD 0631 @ 041167 ---
// [FROM-LST svyaz7.lst:1617] N_GEN 1579 КОМАНДА 0000000000 005215 П5215 КОНД
// В’5215’
// [svyaz7.be:1505] коды конца строки (CR+LF) в
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000005215
    emit_word(W_0631, f);
    // --- WORD 0632 @ 041170 ---
// [FROM-LST svyaz7.lst:1619] N_GEN 1581 КОМАНДА 0000000000 000162  КОНД  В’162’
// [svyaz7.be:1506] формате H‑слова
// [svyaz7.be:1507] дополнительный код
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000162
    emit_word(W_0632, f);
    // === SECTION: РПРИЕМ ===
    // --- WORD 0633 @ 041171 ---
// [svyaz7.be:1508] готовых к приёму
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0633, f);
    // === SECTION: СИМВОЛ ===
    // --- WORD 0634 @ 041172 ---
// [svyaz7.be:1509] ячейка для хранения принятого байта
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0634, f);
    // === SECTION: СЧSПРМ ===
    // --- WORD 0635 @ 041173 ---
// [svyaz7.be:1510] счётчик принятых символов от S‑терм.
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0635, f);
    // === SECTION: ОТДКС1 ===
    // --- WORD 0636 @ 041174 ---
// [svyaz7.be:1511] рабочая ячейка при чтении буфера
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0636, f);
    // === SECTION: ЯОТВЕТ ===
    // --- WORD 0637 @ 041175 ---
// [svyaz7.be:1512] 1 – занято,
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0637, f);
    // === SECTION: РУЧНОЙ ===
    // --- WORD 0638 @ 041176 ---
// [FROM-LST svyaz7.lst:1626] N_GEN 1588 КОМАНДА 1000000000 000000 РУЧНОЙ КОНД
// М45В’1’ ТОЛЬКО ДЛЯ ЭВМ-3
// [svyaz7.be:1513] 2 – ошибка)
// [svyaz7.be:1514] признак ручного
// [PROVENANCE] lst-data PROVED  OBJECT 1000000000000000
    emit_word(W_0638, f);
    // === SECTION: АБУФS ===
    // --- WORD 0639 @ 041177 ---
// [FROM-LST svyaz7.lst:1633] N_GEN 1595 КОМАНДА 0000000000 000110 АБУФS КОНД
// В’110’ 0 НАПР. КРК
// [svyaz7.be:1515] режима (46-й разряд)
// [svyaz7.be:1518] ** АДРЕСА БУФЕРОВ
// [svyaz7.be:1520] АДР. БУФЕРА ПРЕРЫВАНИЙ ОТ S-МАШИНЫ
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000110
    emit_word(W_0639, f);
    // --- WORD 0640 @ 041200 ---
// [FROM-LST svyaz7.lst:1634] N_GEN 1596 КОМАНДА 0000000000 000010 КОНД В’010’ 1
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000010
    emit_word(W_0640, f);
    // --- WORD 0641 @ 041201 ---
// [FROM-LST svyaz7.lst:1635] N_GEN 1597 КОМАНДА 0000000000 000140 КОНД В’140’ 2
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000140
    emit_word(W_0641, f);
    // --- WORD 0642 @ 041202 ---
// [FROM-LST svyaz7.lst:1636] N_GEN 1598 КОМАНДА 0000000000 004010 КОНД В’4010’
// 3 НАПР. ДЛЯ РАБОТЫ С ЭВМ
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000004010
    emit_word(W_0642, f);
    // --- WORD 0643 @ 041203 ---
// [svyaz7.be:1525] М-7000
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 041204 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0644, f);
    // --- WORD 0645 @ 041205 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 041206 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0646, f);
    // === SECTION: АБУФН ===
    // --- WORD 0647 @ 041207 ---
// [FROM-LST svyaz7.lst:1642] N_GEN 1602 КОМАНДА 0000000000 000132 АБУФН КОНД
// В’132’ 0 НАПР.
// [svyaz7.be:1527] АДРЕС БУФЕРА ПРЕРЫВАНИЙ ОТ Н-МАШИНЫ
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000132
    emit_word(W_0647, f);
    // --- WORD 0648 @ 041210 ---
// [FROM-LST svyaz7.lst:1643] N_GEN 1603 КОМАНДА 0000000000 000032 КОНД В’032’ 1
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000032
    emit_word(W_0648, f);
    // --- WORD 0649 @ 041211 ---
// [FROM-LST svyaz7.lst:1644] N_GEN 1604 КОМАНДА 0000000000 000146 КОНД В’146’ 2
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000146
    emit_word(W_0649, f);
    // --- WORD 0650 @ 041212 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 041213 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 041214 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0652, f);
    // --- WORD 0653 @ 041215 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 041216 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0654, f);
    // === SECTION: АБФОСS ===
    // --- WORD 0655 @ 041217 ---
// [FROM-LST svyaz7.lst:1647] N_GEN 1607 КОМАНДА 0000000000 000154 АБФОСS КОНД
// В’154’ 0 НАПР.
// [svyaz7.be:1532] АДРЕС БУФЕРА СИСТЕМНЫХ ЗАПРОСОВ S-МАШИНЫ
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000154
    emit_word(W_0655, f);
    // --- WORD 0656 @ 041220 ---
// [FROM-LST svyaz7.lst:1648] N_GEN 1608 КОМАНДА 0000000000 000054 КОНД В’054’ 1
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000054
    emit_word(W_0656, f);
    // --- WORD 0657 @ 041221 ---
// [FROM-LST svyaz7.lst:1649] N_GEN 1609 КОМАНДА 0000000000 000154 КОНД В’154’ 2
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000154
    emit_word(W_0657, f);
    // --- WORD 0658 @ 041222 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 041223 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 041224 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 041225 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 041226 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0662, f);
    // === SECTION: АБФОСН ===
    // --- WORD 0663 @ 041227 ---
// [FROM-LST svyaz7.lst:1652] N_GEN 1612 КОМАНДА 0000000000 000157 АБФОСН КОНД
// В’157’ 0 НАПР.
// [svyaz7.be:1537] АДРЕС БУФЕРА СИСТЕМНЫХ ЗАПРОСОВ Н-МАШИНЫ
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000157
    emit_word(W_0663, f);
    // --- WORD 0664 @ 041230 ---
// [FROM-LST svyaz7.lst:1653] N_GEN 1613 КОМАНДА 0000000000 000057 КОНД В’057’ 1
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000057
    emit_word(W_0664, f);
    // --- WORD 0665 @ 041231 ---
// [FROM-LST svyaz7.lst:1654] N_GEN 1614 КОМАНДА 0000000000 000157 КОНД В’157’ 2
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000157
    emit_word(W_0665, f);
    // --- WORD 0666 @ 041232 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 041233 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 041234 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 041235 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 041236 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0670, f);
    // === SECTION: АДРКС0 ===
    // --- WORD 0671 @ 041237 ---
// [FROM-LST svyaz7.lst:1657] N_GEN 1617 КОМАНДА 0000000000 077775 АДРКС0 КОНД
// В’77775’ 0 НАПР. ВЕДУЩАЯ Э-60
// [svyaz7.be:1542] АДРЕС ЗАПИСИ (В РКС) ДЛЯ ПРЕРЫВАНИЯ S-МАШИНЫ
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000077775
    emit_word(W_0671, f);
    // === SECTION: АДРКС1 ===
    // --- WORD 0672 @ 041240 ---
// [FROM-LST svyaz7.lst:1658] N_GEN 1618 КОМАНДА 0000000000 077777 АДРКС1 КОНД
// В’77777’ 1 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0672, f);
    // --- WORD 0673 @ 041241 ---
// [FROM-LST svyaz7.lst:1659] N_GEN 1619 КОМАНДА 0000000000 077777 КОНД В’77777’
// 2 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0673, f);
    // --- WORD 0674 @ 041242 ---
// [FROM-LST svyaz7.lst:1660] N_GEN 1620 КОМАНДА 0000000000 077777 КОНД В’77777’
// 3 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0674, f);
    // --- WORD 0675 @ 041243 ---
// [FROM-LST svyaz7.lst:1661] N_GEN 1621 КОМАНДА 0000000000 077777 КОНД В’77777’
// 4 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0675, f);
    // --- WORD 0676 @ 041244 ---
// [FROM-LST svyaz7.lst:1662] N_GEN 1622 КОМАНДА 0000000000 077777 КОНД В’77777’
// 5 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0676, f);
    // --- WORD 0677 @ 041245 ---
// [FROM-LST svyaz7.lst:1663] N_GEN 1623 КОМАНДА 0000000000 077777 КОНД В’77777’
// 6 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0677, f);
    // --- WORD 0678 @ 041246 ---
// [FROM-LST svyaz7.lst:1664] N_GEN 1624 КОМАНДА 0000000000 077777 КОНД В’77777’
// 7 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0678, f);
    // === SECTION: МАСАБН ===
    // --- WORD 0679 @ 041247 ---
// [FROM-LST svyaz7.lst:1666] N_GEN 1626 КОМАНДА 0000000000 000200 МАСАБН КОНД
// В’200’ 0 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000200
    emit_word(W_0679, f);
    // --- WORD 0680 @ 041250 ---
// [FROM-LST svyaz7.lst:1667] N_GEN 1627 КОМАНДА 0000000000 000400 КОНД В’400’ 1
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000400
    emit_word(W_0680, f);
    // --- WORD 0681 @ 041251 ---
// [FROM-LST svyaz7.lst:1668] N_GEN 1628 КОМАНДА 0000000000 000400 КОНД В’400’ 2
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000400
    emit_word(W_0681, f);
    // --- WORD 0682 @ 041252 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 041253 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 041254 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0684, f);
    // --- WORD 0685 @ 041255 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 041256 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0686, f);
    // === SECTION: МАСОТВ ===
    // --- WORD 0687 @ 041257 ---
// [FROM-LST svyaz7.lst:1670] N_GEN 1630 КОМАНДА 0000000000 000017 МАСОТВ КОНД
// М3В’1’В’7’ 0 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0687, f);
    // --- WORD 0688 @ 041260 ---
// [FROM-LST svyaz7.lst:1671] N_GEN 1631 КОМАНДА 0000000000 000017 КОНД
// М3В’1’В’7’ 1 НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0688, f);
    // --- WORD 0689 @ 041261 ---
// [FROM-LST svyaz7.lst:1672] N_GEN 1632 КОМАНДА 0000000000 000003 КОНД В’3’ 2
// НАПР.
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0689, f);
    // --- WORD 0690 @ 041262 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 041263 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 041264 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 041265 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 041266 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0694, f);
    // === SECTION: СВ7МБ ===
    // --- WORD 0695 @ 041267 ---
// [FROM-LST svyaz7.lst:1703] N_GEN 1663 КОМАНДА 00 23 0000 СВ7МБ МОД БАЗСВ7
// [FROM-LST svyaz7.lst:1706] N_GEN 1664 КОМАНДА 13 24 01267 УИА *-СВЯЗЬ7(М13)
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1561] БЛОК ДМЛМБ
// [svyaz7.be:1562] ПРОЦЕДУРЫ СВ7МБ И ВДМЛМБ ИСПОЛЬЗУЮТСЯ ДЛЯ
// [svyaz7.be:1563] ФИКСАЦИИ СОСТОЯНИЯ ОБМЕНА С МБ И ВОССТАНОВЛЕНИЯ
// [svyaz7.be:1564] ЕГО ПОСЛЕ ХОЛОДНОГО СТАРТА.
// [svyaz7.be:1565] ОБЕ ПРОЦЕДУРЫ РАБОТАЮТ ЧЕРЕЗ БАЗУ СВЯЗЬ7
// [svyaz7.be:1566] (базсв7) И ИСПОЛЬЗУЮТ РАБОЧУЮ ОБЛАСТЬ rсв7мб.
// [svyaz7.be:1568] СВ7МБ – ВЫЗЫВАЕТСЯ ИЗ ДМЛМБ ПРИ СБОЕ МБ ДЛЯ
// [svyaz7.be:1569] СОХРАНЕНИЯ ДАННЫХ О ТЕКУЩЕМ ОБМЕНЕ В ОБЛАСТЬ,
// [svyaz7.be:1570] ДОСТУПНУЮ МОДУЛЮ СВЯЗЬ7/ДКС.
// [svyaz7.be:1571] ВДМЛМБ – ВЫЗЫВАЕТСЯ ПРИ ХОЛОДНОМ СТАРТЕ ДЛЯ
// [svyaz7.be:1572] ОЧИСТКИ/ИНИЦИАЛИЗАЦИИ РАБОЧЕЙ ОБЛАСТИ И ПЕРВОЙ
// [svyaz7.be:1573] ПОСЫЛКИ КОМАНДЫ НА МБ ПОСЛЕ РЕСТАРТА.
// [svyaz7.be:1577] СВ7МБ – СОХРАНЕНИЕ СОСТОЯНИЯ ОБМЕНА С МБ.
// [svyaz7.be:1578] ВХОД: М16 – НОМЕР НАПРАВЛЕНИЯ МБ,
// [svyaz7.be:1579] КУС1Б-1(М16) – КУС ТЕКУЩЕГО ОБМЕНА,
// [svyaz7.be:1580] ЛИС1Б-1(М16) – АДРЕС БУФЕРА,
// [svyaz7.be:1581] РЯОМБ – КОНТРОЛЬНАЯ СУММА/ДОП. ДАННЫЕ,
// [svyaz7.be:1582] ИР1 – СОХРАНЁННЫЙ М1 (НОМЕР ЗАДАЧИ/ИНДЕКС),
// [svyaz7.be:1583] М15 – КОД ОПЕРАЦИИ ИЛИ ОШИБКИ.
// [svyaz7.be:1584] ВЫХОД: G47365 – ОЖИДАНИЕ ГОТОВНОСТИ МБ И ВОЗВРАТ,
// [svyaz7.be:1585] G47323/G47327 – ФИКСАЦИЯ ВРЕМЕНИ И КУСА,
// [svyaz7.be:1586] 22(М13) – ВОЗВРАТ ПО СМЕЩЕНИЮ 22(М13).
// [svyaz7.be:1587] РАБОЧАЯ ОБЛАСТЬ: rсв7мб (33 СЛОВА).
// [svyaz7.be:1589] ЗАГРУЗИТЬ БАЗУ МОДУЛЯ СВЯЗЬ7
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142256401267
    emit_word(W_0695, f);
    // --- WORD 0696 @ 041270 ---
// [FROM-LST svyaz7.lst:1708] N_GEN 1666 КОМАНДА 00 000 0000  ЗП    БСВ7МА
// [FROM-LST svyaz7.lst:1709] N_GEN 1667 КОМАНДА 00 042 0001  СЧИ   М1
// [N2] L: +МОТТ/БСВ7МА=077625 +extra 00000
// [svyaz7.be:1590] М13 = АДРЕС СВ7МБ ВНУТРИ СВЯЗЬ7
// [svyaz7.be:1591] БАЗА ОТНОСИТЕЛЬНОЙ АДРЕСАЦИИ
// [svyaz7.be:1592] СОХРАНИТЬ В БСВ7МА (РАБОЧАЯ ЯЧ. СВЯЗЬ7)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100762500420001
    emit_word(W_0696, f);
    // --- WORD 0697 @ 041271 ---
// [FROM-LST svyaz7.lst:1710] N_GEN 1668 КОМАНДА 13 000 0106 41375  ЗП    ИР1
// [FROM-LST svyaz7.lst:1711] N_GEN 1669 КОМАНДА 00 010 0000  СЧ    НОММБ1
// [N2] R: +ДИСП70/НОММБ1=000604 +extra 00000
// [svyaz7.be:1593] СОХРАНИТЬ М1
// [svyaz7.be:1594] В ИР1 (ВОССТАНОВИТСЯ В КОНЦЕ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5400010600100604
    emit_word(W_0697, f);
    // --- WORD 0698 @ 041272 ---
// [FROM-LST svyaz7.lst:1712] N_GEN 1670 КОМАНДА 00 036 0067  СДА   64-9
// [FROM-LST svyaz7.lst:1713] N_GEN 1671 КОМАНДА 00 031 0000  СЧМР
// [svyaz7.be:1595] ЗАГРУЗИТЬ НОМЕР ПРОГРАММНОГО МБ
// [svyaz7.be:1596] СДВИГ ВЛЕВО НА 9 (ВЫДЕЛИТЬ НАПР.)
// [PROVENANCE] lst-code PROVED  OBJECT 0036006700310000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 041273 ---
// [FROM-LST svyaz7.lst:1714] N_GEN 1672 КОМАНДА 00 011 0000  И     П7
// [FROM-LST svyaz7.lst:1715] N_GEN 1673 КОМАНДА 00 040 0001  УИ    М1
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:1597] ПЕРЕСЛАТЬ В СМ ИЗ РМР
// [svyaz7.be:1598] ОСТАВИТЬ 3 БИТА (НОМЕР НАПР. МБ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116300400001
    emit_word(W_0699, f);
    // --- WORD 0700 @ 041274 ---
// [FROM-LST svyaz7.lst:1716] N_GEN 1674 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST svyaz7.lst:1717] N_GEN 1675 КОМАНДА 00 005 0160  ВЧ    Е3
// [svyaz7.be:1599] М1 = НОМЕР НАПРАВЛЕНИЯ МБ
// [svyaz7.be:1600] ЗАГРУЗИТЬ М15 (КОД ОПЕРАЦИИ)
// [PROVENANCE] lst-code PROVED  OBJECT 0042001500050160
    emit_word(W_0700, f);
    // --- WORD 0701 @ 041275 ---
// [FROM-LST svyaz7.lst:1719] N_GEN 1677 КОМАНДА 13 26 00034 41323  ПО    G47323
// [FROM-LST svyaz7.lst:1721] N_GEN 1679 КОМАНДА 13 010 0140 41427 СЧ РСВ7МБ+25
// [svyaz7.be:1601] СРАВНИТЬ С 3? (ПРОВЕРКА ПЕРВОГО
// [svyaz7.be:1602] , ДИАПАЗОНА: 0–2)
// [svyaz7.be:1603] ЕСЛИ РАВНО 0 → К ФИКСАЦИИ ПРОСТОГО
// [svyaz7.be:1604] , ВАРИАНТА (П.1)
// [PROVENANCE] lst-code PROVED  OBJECT 5660003454100140
    emit_word(W_0701, f);
    // --- WORD 0702 @ 041276 ---
// [FROM-LST svyaz7.lst:1722] N_GEN 1680 КОМАНДА 13 27 00034 41323  ПЕ    G47323
// [FROM-LST svyaz7.lst:1723] N_GEN 1681 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [svyaz7.be:1605] ПРОВЕРИТЬ ПРИЗНАК ЗАНЯТОСТИ ОБЛАСТИ
// [svyaz7.be:1606] ЕСЛИ УЖЕ ЗАНЯТО – К G47323
// [PROVENANCE] lst-reloc TESTED  OBJECT 5670003470102102
    emit_word(W_0702, f);
    // --- WORD 0703 @ 041277 ---
// [FROM-LST svyaz7.lst:1724] N_GEN 1682 КОМАНДА 13 012 0121 41410 НТЖ РСВ7МБ+10
// [FROM-LST svyaz7.lst:1725] N_GEN 1683 КОМАНДА 13 011 0102 41371  И     МСВ7МБ
// [svyaz7.be:1607] ИНАЧЕ ЗАГРУЗИТЬ ТЕКУЩИЙ КУС ОБМЕНА
// [svyaz7.be:1608] СРАВНИТЬ С СОХРАНЁННЫМ КУСОМ (РСВ7МБ+10)
// [PROVENANCE] lst-code PROVED  OBJECT 5412012154110102
    emit_word(W_0703, f);
    // --- WORD 0704 @ 041300 ---
// [FROM-LST svyaz7.lst:1726] N_GEN 1684 КОМАНДА 13 26 00076 41365  ПО    G47365
// [FROM-LST svyaz7.lst:1727] N_GEN 1685 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [svyaz7.be:1609] ПО МАСКЕ МСВ7МБ
// [svyaz7.be:1610] ЕСЛИ СОВПАДАЕТ – К ОЖИДАНИЮ ГОТОВНОСТИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 5660007670102102
    emit_word(W_0704, f);
    // --- WORD 0705 @ 041301 ---
// [FROM-LST svyaz7.lst:1728] N_GEN 1686 КОМАНДА 13 000 0140 41427 ЗП РСВ7МБ+25
// [FROM-LST svyaz7.lst:1729] N_GEN 1687 КОМАНДА 13 011 0105 41374  И     ТСВ7МБ
// [svyaz7.be:1611] НОВЫЙ ОБМЕН: СОХРАНИТЬ КУС
// [svyaz7.be:1612] В ПРИЗНАК ЗАНЯТОСТИ
// [PROVENANCE] lst-code PROVED  OBJECT 5400014054110105
    emit_word(W_0705, f);
    // --- WORD 0706 @ 041302 ---
// [FROM-LST svyaz7.lst:1730] N_GEN 1688 КОМАНДА 13 000 0107 41376  ЗП    РСВ7МБ
// [FROM-LST svyaz7.lst:1731] N_GEN 1689 КОМАНДА 00 042 0015  СЧИ   М15
// [svyaz7.be:1613] ВЫДЕЛИТЬ БИТЫ ПО МАСКЕ ТСВ7МБ
// [svyaz7.be:1614] СОХРАНИТЬ В 0-Е СЛОВО ОБЛАСТИ
// [PROVENANCE] lst-code PROVED  OBJECT 5400010700420015
    emit_word(W_0706, f);
    // --- WORD 0707 @ 041303 ---
// [FROM-LST svyaz7.lst:1732] N_GEN 1690 КОМАНДА 00 005 0161  ВЧ    Е2
// [FROM-LST svyaz7.lst:1733] N_GEN 1691 КОМАНДА 13 27 00026  ПЕ    22(М13)
// [svyaz7.be:1615] ЗАГРУЗИТЬ КОД ОПЕРАЦИИ ПОВТОРНО
// [svyaz7.be:1616] СРАВНИТЬ С 2
// [PROVENANCE] lst-code PROVED  OBJECT 0005016156700026
    emit_word(W_0707, f);
    // --- WORD 0708 @ 041304 ---
// [FROM-LST svyaz7.lst:1735] N_GEN 1693 КОМАНДА 00 012 0162  НТЖ   Е1
// [FROM-LST svyaz7.lst:1736] N_GEN 1694 КОМАНДА 00 040 0005  УИ    М5
// [svyaz7.be:1617] ЕСЛИ НЕ 2 → ПЕРЕХОД ПО 22(М13)
// [svyaz7.be:1618] , (ВЫХОД С СОХРАНЕНИЕМ ОБЛАСТИ)
// [svyaz7.be:1619] НЕ 3 ЛИ?
// [PROVENANCE] lst-code PROVED  OBJECT 0012016200400005
    emit_word(W_0708, f);
    // --- WORD 0709 @ 041305 ---
// [FROM-LST svyaz7.lst:1737] N_GEN 1695 КОМАНДА 16 23  0000  МОД   КНАПР-1(М16)
// [FROM-LST svyaz7.lst:1738] N_GEN 1696 КОМАНДА 05 25 00000  СЛИА  0(М5)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [svyaz7.be:1620] М5 = РЕЗУЛЬТАТ
// [svyaz7.be:1621] ЗАГРУЗИТЬ БАЗУ ТАБЛИЦ НАПРАВЛЕНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7230052326500000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 041306 ---
// [FROM-LST svyaz7.lst:1739] N_GEN 1697 КОМАНДА 13 23 00106 41375  МОД   ИР1
// [FROM-LST svyaz7.lst:1740] N_GEN 1698 КОМАНДА 05 010 0000  СЧ    (М5)
// [svyaz7.be:1622] ДОБАВИТЬ СМЕЩЕНИЕ М5
// [svyaz7.be:1623] МОДИФИКАЦИЯ ПО ИР1 (НОМЕР ЗАДАЧИ/МГ?)
// [PROVENANCE] lst-code PROVED  OBJECT 5630010624100000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 041307 ---
// [FROM-LST svyaz7.lst:1741] N_GEN 1699 КОМАНДА 13 22 00114 41403 МОДА РСВ7МБ+5
// [FROM-LST svyaz7.lst:1742] N_GEN 1700 КОМАНДА 15 100 7776  ЗП    -2(М15)
// [svyaz7.be:1624] ЗАГРУЗИТЬ СЛОВО ИЗ ТАБЛИЦЫ
// [svyaz7.be:1625] СОХРАНИТЬ В rсв7мб+5
// [PROVENANCE] lst-code PROVED  OBJECT 5620011465007776
    emit_word(W_0711, f);
    // --- WORD 0712 @ 041310 ---
// [FROM-LST svyaz7.lst:1744] N_GEN 1702 КОМАНДА 00 010 0000  СЧ    РЯОМБ
// [FROM-LST svyaz7.lst:1745] N_GEN 1703 КОМАНДА 13 22 00116 41405 МОДА РСВ7МБ+7
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [svyaz7.be:1626] ЗАВИСЯЩЕМУ
// [svyaz7.be:1627] , ОТ ИСХОДНОГО М15)
// [svyaz7.be:1628] ЗАГРУЗИТЬ КОНТРОЛЬНУЮ СУММУ/ДОП. ДАННЫЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010061556200116
    emit_word(W_0712, f);
    // --- WORD 0713 @ 041311 ---
// [FROM-LST svyaz7.lst:1746] N_GEN 1704 КОМАНДА 15 100 7776  ЗП    -2(М15)
// [FROM-LST svyaz7.lst:1747] N_GEN 1705 КОМАНДА 13 010 0106 41375  СЧ    ИР1
// [svyaz7.be:1629] СОХРАНИТЬ В rсв7мб+7
// [svyaz7.be:1630] КОСВЕННЫЙ АДРЕС)
// [PROVENANCE] lst-code PROVED  OBJECT 6500777654100106
    emit_word(W_0713, f);
    // --- WORD 0714 @ 041312 ---
// [FROM-LST svyaz7.lst:1748] N_GEN 1706 КОМАНДА 00 036 0101  СДА   64+1
// [FROM-LST svyaz7.lst:1749] N_GEN 1707 КОМАНДА 13 22 00112 41401 МОДА РСВ7МБ+3
// [svyaz7.be:1631] ЗАГРУЗИТЬ СОХРАНЁННЫЙ М1 (ИР1)
// [svyaz7.be:1632] СДВИГ ВПРАВО НА 1 (ДЕЛЕНИЕ НА 2)
// [PROVENANCE] lst-code PROVED  OBJECT 0036010156200112
    emit_word(W_0714, f);
    // --- WORD 0715 @ 041313 ---
// [FROM-LST svyaz7.lst:1750] N_GEN 1708 КОМАНДА 15 100 7776  ЗП    -2(М15)
// [FROM-LST svyaz7.lst:1751] N_GEN 1709 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [svyaz7.be:1633] СОХРАНИТЬ В rсв7мб+3
// [PROVENANCE] lst-reloc TESTED  OBJECT 6500777670102102
    emit_word(W_0715, f);
    // --- WORD 0716 @ 041314 ---
// [FROM-LST svyaz7.lst:1752] N_GEN 1710 КОМАНДА 13 22 00110 41377 МОДА РСВ7МБ+1
// [FROM-LST svyaz7.lst:1753] N_GEN 1711 КОМАНДА 15 100 7776  ЗП    -2(М15)
// [svyaz7.be:1635] ЗАГРУЗИТЬ КУС ОБМЕНА
// [svyaz7.be:1636] СОХРАНИТЬ В rсв7мб+1
// [PROVENANCE] lst-code PROVED  OBJECT 5620011065007776
    emit_word(W_0716, f);
    // --- WORD 0717 @ 041315 ---
// [FROM-LST svyaz7.lst:1754] N_GEN 1712 КОМАНДА 00 002 0237  РЕГ   ’237’
// [FROM-LST svyaz7.lst:1755] N_GEN 1713 КОМАНДА 01 011 0104  И     Е47(М1)
// [svyaz7.be:1638] ЧТЕНИЕ ГЛАВНОГО РЕГИСТРА ПРЕРЫВАНИЙ
// [PROVENANCE] lst-code PROVED  OBJECT 0002023704110104
    emit_word(W_0717, f);
    // --- WORD 0718 @ 041316 ---
// [FROM-LST svyaz7.lst:1757] N_GEN 1715 КОМАНДА 13 26 00026  ПО    22(М13)
// [FROM-LST svyaz7.lst:1758] N_GEN 1716 КОМАНДА 00 24 02003  УИА   ’2003’
// [svyaz7.be:1639] ПРОВЕРИТЬ БИТ ГОТОВНОСТИ МБ (Е47)
// [svyaz7.be:1640] , ДЛЯ НАПРАВЛЕНИЯ М1
// [svyaz7.be:1641] ЕСЛИ НЕ ГОТОВ – ВОЗВРАТ ПО 22(М13)
// [PROVENANCE] lst-code PROVED  OBJECT 5660002602402003
    emit_word(W_0718, f);
    // --- WORD 0719 @ 041317 ---
// [FROM-LST svyaz7.lst:1759] N_GEN 1717 КОМАНДА 16 010 0000  СЧ    ЛИС1Б-1(М16)
// [FROM-LST svyaz7.lst:1760] N_GEN 1718 КОМАНДА 00 021 0000  РЗБ   П14037
// [N2] L: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П14037=003227 +extra 10000
// [svyaz7.be:1642] ГОТОВ: БЛОКИРОВКА ПРЕРЫВАНИЙ
// [svyaz7.be:1643] ЗАГРУЗИТЬ АДРЕС БУФЕРА ОБМЕНА
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010322300213227
    emit_word(W_0719, f);
    // --- WORD 0720 @ 041320 ---
// [FROM-LST svyaz7.lst:1761] N_GEN 1719 КОМАНДА 13 015 0107 41376  ИЛИ   РСВ7МБ
// [FROM-LST svyaz7.lst:1762] N_GEN 1720 КОМАНДА 13 015 0104 41373  ИЛИ   П144
// [svyaz7.be:1644] РАЗОБРАТЬ НА ЛИСТ И АБЗАЦ
// [svyaz7.be:1645] ДОБАВИТЬ СОХРАНЁННОЕ СЛОВО ОБЛАСТИ
// [PROVENANCE] lst-code PROVED  OBJECT 5415010754150104
    emit_word(W_0720, f);
    // --- WORD 0721 @ 041321 ---
// [FROM-LST svyaz7.lst:1763] N_GEN 1721 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// [FROM-LST svyaz7.lst:1764] N_GEN 1722 КОМАНДА 01 033 0000  УВВ   (М1)
// [N2] L: +ДИСП70/НОММБ1=000604 +extra 50000
// [svyaz7.be:1646] ДОБАВИТЬ КОД 144 (ФЛАГ ОБМЕНА)
// [svyaz7.be:1647] ДОБАВИТЬ НОМЕР ПРОГРАММНОГО МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015060404330000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 041322 ---
// [FROM-LST svyaz7.lst:1765] N_GEN 1723 КОМАНДА 00 24 00003  УИА   ’3’
// [svyaz7.be:1648] ВЫДАТЬ КОМАНДУ ОБМЕНА В КВУ
// [svyaz7.be:1649] РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [PROVENANCE] lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0722, f);
    // === SECTION: G47323 ===
    // --- WORD 0723 @ 041323 ---
// [FROM-LST svyaz7.lst:1767] N_GEN 1724 КОМАНДА 00 042 0015  G47323 СЧИ   М15
// [FROM-LST svyaz7.lst:1768] N_GEN 1725 КОМАНДА 00 005 0000  ВЧ    П6
// [N2] R: +ДИСП70/П6=000373 +extra 50000
// [svyaz7.be:1650] ПРОСТОЙ ВАРИАНТ: ЗАГРУЗИТЬ КОД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001500050373
    emit_word(W_0723, f);
    // --- WORD 0724 @ 041324 ---
// [FROM-LST svyaz7.lst:1771] N_GEN 1726 КОМАНДА 13 27 00040 41327  ПЕ    G47327
// [FROM-LST svyaz7.lst:1772] N_GEN 1727 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [svyaz7.be:1651] СРАВНИТЬ С 6
// [svyaz7.be:1652] ЕСЛИ БОЛЬШЕ 6 → РАСШИРЕННЫЙ ВАРИАНТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 5670004070102102
    emit_word(W_0724, f);
    // --- WORD 0725 @ 041325 ---
// [FROM-LST svyaz7.lst:1773] N_GEN 1728 КОМАНДА 13 000 0137 41426 ЗП РСВ7МБ+24
// [FROM-LST svyaz7.lst:1774] N_GEN 1729 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [N2] R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [svyaz7.be:1653] СОХРАНИТЬ ТЕКУЩИЙ КУС
// [svyaz7.be:1654] В rсв7мб+24
// [PROVENANCE] lst-reloc TESTED  OBJECT 5400013700101345
    emit_word(W_0725, f);
    // --- WORD 0726 @ 041326 ---
// [FROM-LST svyaz7.lst:1775] N_GEN 1730 КОМАНДА 13 000 0130 41417 ЗП РСВ7МБ+17
// [FROM-LST svyaz7.lst:1776] N_GEN 1731 КОМАНДА 13 30 00076 41365  ПБ    G47365
// [svyaz7.be:1655] СОХРАНИТЬ ТЕКУЩЕЕ ВРЕМЯ
// [svyaz7.be:1656] В rсв7мб+17
// [PROVENANCE] lst-code PROVED  OBJECT 5400013057000076
    emit_word(W_0726, f);
    // === SECTION: G47327 ===
    // --- WORD 0727 @ 041327 ---
// [FROM-LST svyaz7.lst:1777] N_GEN 1732 КОМАНДА 13 22 00122 41411 G47327 МОДА
// РСВ7МБ+11
// [FROM-LST svyaz7.lst:1778] N_GEN 1733 КОМАНДА 15 010 0000  СЧ    (М15)
// [svyaz7.be:1657] ПЕРЕЙТИ К ОЖИДАНИЮ ГОТОВНОСТИ
// [svyaz7.be:1658] РАСШИРЕННЫЙ ВАРИАНТ:
// [PROVENANCE] lst-code PROVED  OBJECT 5620012264100000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 041330 ---
// [FROM-LST svyaz7.lst:1779] N_GEN 1734 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST svyaz7.lst:1780] N_GEN 1735 КОМАНДА 00 011 0000  И     Е15П1
// [N2] R: +ДИСП70/П77777=000166 +extra 10000
// [svyaz7.be:1659] ЗАГРУЗИТЬ СЧЁТЧИК ПО ИНДЕКСУ М15
// [svyaz7.be:1660] УВЕЛИЧИТЬ НА 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013016200110166
    emit_word(W_0728, f);
    // --- WORD 0729 @ 041331 ---
// [FROM-LST svyaz7.lst:1781] N_GEN 1736 КОМАНДА 13 22 00122 41411 МОДА
// РСВ7МБ+11
// [FROM-LST svyaz7.lst:1782] N_GEN 1737 КОМАНДА 15 000 0000  ЗП    (М15)
// [svyaz7.be:1661] ОГРАНИЧИТЬ 15 БИТАМИ
// [svyaz7.be:1662] СОХРАНИТЬ ОБРАТНО
// [PROVENANCE] lst-code PROVED  OBJECT 5620012264000000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 041332 ---
// [FROM-LST svyaz7.lst:1783] N_GEN 1738 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [FROM-LST svyaz7.lst:1784] N_GEN 1739 КОМАНДА 00 036 0050  СДА   64-24
// [N2] L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [svyaz7.be:1664] ЗАГРУЗИТЬ ВРЕМЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0730, f);
    // --- WORD 0731 @ 041333 ---
// [FROM-LST svyaz7.lst:1785] N_GEN 1740 КОМАНДА 13 22 00122 41411 МОДА
// РСВ7МБ+11
// [FROM-LST svyaz7.lst:1786] N_GEN 1741 КОМАНДА 15 015 0000  ИЛИ   (М15)
// [svyaz7.be:1665] СДВИГ ВЛЕВО НА 24 (ПОЛЕ ВРЕМЕНИ)
// [svyaz7.be:1666] ОБЪЕДИНИТЬ С СЧЁТЧИКОМ
// [PROVENANCE] lst-code PROVED  OBJECT 5620012264150000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 041334 ---
// [FROM-LST svyaz7.lst:1787] N_GEN 1742 КОМАНДА 13 22 00122 41411 МОДА
// РСВ7МБ+11
// [FROM-LST svyaz7.lst:1788] N_GEN 1743 КОМАНДА 15 000 0000  ЗП    (М15)
// [svyaz7.be:1668] СОХРАНИТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 5620012264000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 041335 ---
// [FROM-LST svyaz7.lst:1789] N_GEN 1744 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST svyaz7.lst:1790] N_GEN 1745 КОМАНДА 13 22 00131 41420 МОДА
// РСВ7МБ+18
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [svyaz7.be:1670] ЗАГРУЗИТЬ КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210256200131
    emit_word(W_0733, f);
    // --- WORD 0734 @ 041336 ---
// [FROM-LST svyaz7.lst:1791] N_GEN 1746 КОМАНДА 15 000 0000  ЗП    (М15)
// [FROM-LST svyaz7.lst:1792] N_GEN 1747 КОМАНДА 13 30 00076 41365  ПБ    G47365
// [svyaz7.be:1671] СОХРАНИТЬ В rсв7мб+18
// [PROVENANCE] lst-code PROVED  OBJECT 6400000057000076
    emit_word(W_0734, f);
    // === SECTION: ВДМЛМБ ===
    // --- WORD 0735 @ 041337 ---
// [FROM-LST svyaz7.lst:1804] N_GEN 1759 КОМАНДА 00 23 0000 ВДМЛМБ МОД БАЗСВ7
// [FROM-LST svyaz7.lst:1805] N_GEN 1760 КОМАНДА 13 24 01267 УИА
// СВ7МБ-СВЯЗЬ7(М13) , М13 = АДРЕС БЛОКА СВ7МБ/ВДМЛМБ
// [N2] L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// [svyaz7.be:1673] ПЕРЕЙТИ К ОЖИДАНИЮ ГОТОВНОСТИ
// [svyaz7.be:1676] ВДМЛМБ – ИНИЦИАЛИЗАЦИЯ/ВОССТАНОВЛЕНИЕ ПОСЛЕ
// [svyaz7.be:1677] ХОЛОДНОГО СТАРТА. ВЫЗЫВАЕТСЯ ПРИ СТАРТЕ СИСТЕМЫ,
// [svyaz7.be:1678] ЧТОБЫ СБРОСИТЬ РАБОЧУЮ ОБЛАСТЬ И ВОЗМОЖНО
// [svyaz7.be:1679] ПОВТОРИТЬ ПОСЛЕДНИЙ ОБМЕН С МБ.
// [svyaz7.be:1680] ВХОД: М14 – НОМЕР ЗАКАЗА/ИНДЕКС В ОЧЕРЕДИ,
// [svyaz7.be:1681] ЯЛИСМБ(М14) – АДРЕС ЛИСТА,
// [svyaz7.be:1682] ОЧКСУМ+15(М14) – КОНТРОЛЬНАЯ СУММА ОБМЕНА.
// [svyaz7.be:1683] ИСПОЛЬЗУЕТ: bсв7ма, рсв7мб, КУС1Б-1, ЛИС1Б-1.
// [svyaz7.be:1685] ЗАГРУЗИТЬ БАЗУ СВЯЗЬ7
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237142256401267
    emit_word(W_0735, f);
    // --- WORD 0736 @ 041340 ---
// [FROM-LST svyaz7.lst:1806] N_GEN 1761 КОМАНДА 00 000 0000  ЗП    БСВ7МА
// [FROM-LST svyaz7.lst:1807] N_GEN 1762 КОМАНДА 13 010 0140 41427 СЧ РСВ7МБ+25
// [N2] L: +МОТТ/БСВ7МА=077625 +extra 00000
// [svyaz7.be:1686] М13 = АДРЕС БЛОКА СВ7МБ/ВДМЛМБ
// [svyaz7.be:1687] СОХРАНИТЬ СМ В БСВ7МА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100762554100140
    emit_word(W_0736, f);
    // --- WORD 0737 @ 041341 ---
// [FROM-LST svyaz7.lst:1808] N_GEN 1763 КОМАНДА 00 23  0000  МОД   БСВ7МА
// [FROM-LST svyaz7.lst:1809] N_GEN 1764 КОМАНДА 00 26 00000 ПО , НА УЧАТОК ВЫШЕ
// , ЕСЛИ НЕ ЗАНЯТО ПЕРЕХОД НА УЧАСТОК ВЫШЕ
// [N2] L: +МОТТ/БСВ7МА=077625 +extra 00000
// [svyaz7.be:1688] ПРОВЕРИТЬ ПРИЗНАК ЗАНЯТОСТИ
// [svyaz7.be:1689] МОДИФИКАЦИЯ ПО БСВ7МА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237762502600000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 041342 ---
// [FROM-LST svyaz7.lst:1811] N_GEN 1766 КОМАНДА 14 012 0000 НТЖ ОЧКСУМ+15(М14)
// [FROM-LST svyaz7.lst:1812] N_GEN 1767 КОМАНДА 13 011 0102 41371  И     МСВ7МБ
// [N2] L: +ДИСП70/ОЧКСУМ=001217 +literal 00017 +extra 20000
// [svyaz7.be:1690] ЕСЛИ НЕ ЗАНЯТО – ПЕРЕХОД НА УЧАСТОК ВЫШЕ
// [svyaz7.be:1692] ЗАНЯТО: СРАВНИТЬ С КОНТРОЛЬНОЙ СУММОЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6012123654110102
    emit_word(W_0738, f);
    // --- WORD 0739 @ 041343 ---
// [FROM-LST svyaz7.lst:1813] N_GEN 1768 КОМАНДА 00 23  0000  МОД   БСВ7МА
// [FROM-LST svyaz7.lst:1814] N_GEN 1769 КОМАНДА 00 27 00000  ПЕ
// [N2] L: +МОТТ/БСВ7МА=077625 +extra 00000
// [svyaz7.be:1693] ПО МАСКЕ
// [svyaz7.be:1694] МОДИФИКАЦИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237762502700000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 041344 ---
// [FROM-LST svyaz7.lst:1815] N_GEN 1770 КОМАНДА 13 000 0140 41427 ЗП РСВ7МБ+25
// [FROM-LST svyaz7.lst:1816] N_GEN 1771 КОМАНДА 00 042 0001  СЧИ   М1
// [svyaz7.be:1695] ЕСЛИ НЕ СОВПАДАЕТ – ВЫХОД? (ПУСТО)
// [svyaz7.be:1696] ИНАЧЕ СБРОСИТЬ ПРИЗНАК ЗАНЯТОСТИ
// [PROVENANCE] lst-code PROVED  OBJECT 5400014000420001
    emit_word(W_0740, f);
    // --- WORD 0741 @ 041345 ---
// [FROM-LST svyaz7.lst:1817] N_GEN 1772 КОМАНДА 13 000 0106 41375  ЗП    ИР1
// [FROM-LST svyaz7.lst:1818] N_GEN 1773 КОМАНДА 00 010 0003  СЧ    3
// [svyaz7.be:1697] СОХРАНИТЬ М1
// [svyaz7.be:1698] В ИР1
// [PROVENANCE] lst-code PROVED  OBJECT 5400010600100003
    emit_word(W_0741, f);
    // --- WORD 0742 @ 041346 ---
// [FROM-LST svyaz7.lst:1819] N_GEN 1774 КОМАНДА 00 011 0147  И     Е12
// [FROM-LST svyaz7.lst:1820] N_GEN 1775 КОМАНДА 13 26 00063 41352  ПО    G47352
// [svyaz7.be:1699] ПРОВЕРИТЬ 3-Е СЛОВО (ПРИЗНАК?)
// [svyaz7.be:1700] БИТ 12 (ФЛАГ ХОЛОДНОГО СТАРТА?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011014756600063
    emit_word(W_0742, f);
    // --- WORD 0743 @ 041347 ---
// [FROM-LST svyaz7.lst:1821] N_GEN 1776 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST svyaz7.lst:1822] N_GEN 1777 КОМАНДА 13 000 0140 41427 ЗП РСВ7МБ+25
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [svyaz7.be:1701] ЕСЛИ НЕ УСТАНОВЛЕН – ПРОПУСТИТЬ
// [svyaz7.be:1702] УСТАНОВИТЬ ПРИЗНАК ЗАНЯТОСТИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016354000140
    emit_word(W_0743, f);
    // --- WORD 0744 @ 041350 ---
// [FROM-LST svyaz7.lst:1823] N_GEN 1778 КОМАНДА 14 010 0000 СЧ ОЧКСУМ+15(М14)
// [FROM-LST svyaz7.lst:1824] N_GEN 1779 КОМАНДА 13 011 0105 41374  И     ТСВ7МБ
// [N2] L: +ДИСП70/ОЧКСУМ=001217 +literal 00017 +extra 00000
// [svyaz7.be:1703] (ЧТОБЫ ПОВТОРНО НЕ ВХОДИТЬ)
// [svyaz7.be:1704] ЗАГРУЗИТЬ КОНТРОЛЬНУЮ СУММУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010123654110105
    emit_word(W_0744, f);
    // --- WORD 0745 @ 041351 ---
// [FROM-LST svyaz7.lst:1825] N_GEN 1780 КОМАНДА 13 000 0107 41376  ЗП    РСВ7МБ
// [svyaz7.be:1705] ВЫДЕЛИТЬ ПО МАСКЕ
// [svyaz7.be:1706] СОХРАНИТЬ В 0-Е СЛОВО ОБЛАСТИ
// [PROVENANCE] lst-code PROVED  OBJECT 5400010702200000
    emit_word(W_0745, f);
    // === SECTION: G47352 ===
    // --- WORD 0746 @ 041352 ---
// [FROM-LST svyaz7.lst:1827] N_GEN 1781 КОМАНДА 00 010 0000 G47352 СЧ НОММБ1
// [FROM-LST svyaz7.lst:1828] N_GEN 1782 КОМАНДА 00 036 0067  СДА   64-9
// [N2] L: +ДИСП70/НОММБ1=000604 +extra 00000
// [svyaz7.be:1707] ЗАГРУЗИТЬ НОМЕР ПРОГРАММНОГО МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010060400360067
    emit_word(W_0746, f);
    // --- WORD 0747 @ 041353 ---
// [FROM-LST svyaz7.lst:1829] N_GEN 1783 КОМАНДА 00 031 0000  СЧМР
// [FROM-LST svyaz7.lst:1830] N_GEN 1784 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [svyaz7.be:1708] ВЫДЕЛИТЬ НАПРАВЛЕНИЕ МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0031000000111163
    emit_word(W_0747, f);
    // --- WORD 0748 @ 041354 ---
// [FROM-LST svyaz7.lst:1831] N_GEN 1785 КОМАНДА 00 040 0001  УИ    М1
// [svyaz7.be:1710] ОСТАВИТЬ 3 БИТА
// [svyaz7.be:1711] М1 = НОМЕР НАПР. МБ
// [PROVENANCE] lst-code PROVED  OBJECT 0040000102200000
    emit_word(W_0748, f);
    // === SECTION: G47355 ===
    // --- WORD 0749 @ 041355 ---
// [FROM-LST svyaz7.lst:1833] N_GEN 1786 КОМАНДА 00 002 0237  G47355 РЕГ   ’237’
// [FROM-LST svyaz7.lst:1836] N_GEN 1787 КОМАНДА 01 011 0104  И     Е47(М1)
// [svyaz7.be:1712] ОЖИДАНИЕ ГОТОВНОСТИ МБ:
// [PROVENANCE] lst-code PROVED  OBJECT 0002023704110104
    emit_word(W_0749, f);
    // --- WORD 0750 @ 041356 ---
// [FROM-LST svyaz7.lst:1837] N_GEN 1788 КОМАНДА 13 26 00066 41355  ПО    G47355
// [FROM-LST svyaz7.lst:1838] N_GEN 1789 КОМАНДА 00 24 02003  УИА   ’2003’
// [svyaz7.be:1713] ПРОВЕРИТЬ БИТ ГОТОВНОСТИ
// [svyaz7.be:1714] ЕСЛИ НЕ ГОТОВ – ЖДАТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 5660006602402003
    emit_word(W_0750, f);
    // --- WORD 0751 @ 041357 ---
// [FROM-LST svyaz7.lst:1839] N_GEN 1790 КОМАНДА 14 010 0000  СЧ    ЯЛИСМБ(М14)
// [FROM-LST svyaz7.lst:1840] N_GEN 1791 КОМАНДА 00 021 0000  РЗБ   П14037
// [N2] L: +ДИСП70/ЯЛИСМБ=003203 +extra 00000
// [N2] R: +ДИСП70/П14037=003227 +extra 10000
// [svyaz7.be:1715] ГОТОВ: БЛОКИРОВКА ПРЕРЫВАНИЙ
// [svyaz7.be:1716] ЗАГРУЗИТЬ АДРЕС ЛИСТА ИЗ ЯЛИСМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010320300213227
    emit_word(W_0751, f);
    // --- WORD 0752 @ 041360 ---
// [FROM-LST svyaz7.lst:1841] N_GEN 1792 КОМАНДА 13 015 0107 41376  ИЛИ   РСВ7МБ
// [FROM-LST svyaz7.lst:1842] N_GEN 1793 КОМАНДА 13 015 0103 41372  ИЛИ   П120
// [svyaz7.be:1717] РАЗОБРАТЬ НА ЛИСТ И АБЗАЦ
// [svyaz7.be:1718] ДОБАВИТЬ СОХРАНЁННЫЕ БИТЫ
// [PROVENANCE] lst-code PROVED  OBJECT 5415010754150103
    emit_word(W_0752, f);
    // --- WORD 0753 @ 041361 ---
// [FROM-LST svyaz7.lst:1843] N_GEN 1794 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// [FROM-LST svyaz7.lst:1844] N_GEN 1795 КОМАНДА 01 033 0000  УВВ   (М1)
// [N2] L: +ДИСП70/НОММБ1=000604 +extra 50000
// [svyaz7.be:1719] ДОБАВИТЬ КОД 120 (ФЛАГ ВОССТАНОВЛ.)
// [svyaz7.be:1720] ДОБАВИТЬ НОМЕР ПРОГРАММНОГО МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015060404330000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 041362 ---
// [FROM-LST svyaz7.lst:1845] N_GEN 1796 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST svyaz7.lst:1846] N_GEN 1797 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [N2] R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [svyaz7.be:1721] ВЫДАТЬ КОМАНДУ ОБМЕНА В КВУ
// [svyaz7.be:1722] РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000300101345
    emit_word(W_0754, f);
    // --- WORD 0755 @ 041363 ---
// [FROM-LST svyaz7.lst:1847] N_GEN 1798 КОМАНДА 13 000 0120 41407 ЗП РСВ7МБ+9
// [FROM-LST svyaz7.lst:1848] N_GEN 1799 КОМАНДА 14 010 0000 СЧ ОЧКСУМ+15(М14)
// [N2] R: +ДИСП70/ОЧКСУМ=001217 +literal 00017 +extra 00000
// [svyaz7.be:1723] СОХРАНИТЬ ВРЕМЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 5400012060101236
    emit_word(W_0755, f);
    // --- WORD 0756 @ 041364 ---
// [FROM-LST svyaz7.lst:1849] N_GEN 1800 КОМАНДА 13 000 0121 41410 ЗП РСВ7МБ+10
// [svyaz7.be:1725] СОХРАНИТЬ КОНТРОЛЬНУЮ СУММУ
// [PROVENANCE] lst-code PROVED  OBJECT 5400012102200000
    emit_word(W_0756, f);
    // === SECTION: G47365 ===
    // --- WORD 0757 @ 041365 ---
// [FROM-LST svyaz7.lst:1851] N_GEN 1801 КОМАНДА 00 002 0237  G47365 РЕГ   ’237’
// [FROM-LST svyaz7.lst:1852] N_GEN 1802 КОМАНДА 01 011 0104  И     Е47(М1)
// [svyaz7.be:1727] ОЖИДАНИЕ ЗАВЕРШЕНИЯ ОБМЕНА:
// [PROVENANCE] lst-code PROVED  OBJECT 0002023704110104
    emit_word(W_0757, f);
    // --- WORD 0758 @ 041366 ---
// [FROM-LST svyaz7.lst:1853] N_GEN 1803 КОМАНДА 13 26 00076 41365  ПО    G47365
// [FROM-LST svyaz7.lst:1854] N_GEN 1804 КОМАНДА 13 010 0106 41375  СЧ    ИР1
// [svyaz7.be:1728] ПРОВЕРИТЬ БИТ ГОТОВНОСТИ МБ
// [svyaz7.be:1729] ЕСЛИ ЕЩЁ НЕ ГОТОВ – ЖДАТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 5660007654100106
    emit_word(W_0758, f);
    // --- WORD 0759 @ 041367 ---
// [FROM-LST svyaz7.lst:1855] N_GEN 1805 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST svyaz7.lst:1856] N_GEN 1806 КОМАНДА 00 23  0000  МОД   БСВ7МА
// [N2] R: +МОТТ/БСВ7МА=077625 +extra 00000
// [svyaz7.be:1730] ВОССТАНОВИТЬ М1 ИЗ ИР1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000102377625
    emit_word(W_0759, f);
    // --- WORD 0760 @ 041370 ---
// [FROM-LST svyaz7.lst:1857] N_GEN 1807 КОМАНДА 00 30 00000  ПБ
// [svyaz7.be:1732] ПЕРЕХОД ПО БСВ7МА (ВОЗВРАТ В ВЫЗВАВШУЮ
// [svyaz7.be:1733] ПРОЦЕДУРУ ПО СОХРАНЁННОМУ АДРЕСУ)
// [svyaz7.be:1736] КОНСТАНТЫ И ДАННЫЕ БЛОКА
// [PROVENANCE] lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0760, f);
    // === SECTION: МСВ7МБ ===
    // --- WORD 0761 @ 041371 ---
// [FROM-LST svyaz7.lst:1863] N_GEN 1812 КОМАНДА 7770000003 607777 МСВ7МБ КОНД
// В’7770000003607777’ , МАСКА СРАВНЕНИЯ КУСА
// [svyaz7.be:1738] МАСКА СРАВНЕНИЯ КУСА
// [PROVENANCE] lst-data PROVED  OBJECT 7770000003607777
    emit_word(W_0761, f);
    // === SECTION: П120 ===
    // --- WORD 0762 @ 041372 ---
// [FROM-LST svyaz7.lst:1864] N_GEN 1813 КОМАНДА 0000000000 000120 П120 КОНД
// В’120’
// [svyaz7.be:1739] КОД ДЛЯ ВОССТАНОВЛЕНИЯ ОБМЕНА
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000120
    emit_word(W_0762, f);
    // === SECTION: П144 ===
    // --- WORD 0763 @ 041373 ---
// [FROM-LST svyaz7.lst:1865] N_GEN 1814 КОМАНДА 0000000000 000144 П144 КОНД
// В’144’
// [svyaz7.be:1740] КОД ДЛЯ ОБЫЧНОГО ОБМЕНА
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000000144
    emit_word(W_0763, f);
    // === SECTION: ТСВ7МБ ===
    // --- WORD 0764 @ 041374 ---
// [FROM-LST svyaz7.lst:1866] N_GEN 1815 КОМАНДА 0000000001 006003 ТСВ7МБ КОНД
// П’0004/3’
// [svyaz7.be:1741] МАСКА ВЫДЕЛЕНИЯ БИТОВ
// [PROVENANCE] lst-data PROVED  OBJECT 0000000001006003
    emit_word(W_0764, f);
    // === SECTION: ИР1 ===
    // --- WORD 0765 @ 041375 ---
// [svyaz7.be:1742] ЯЧЕЙКА СОХРАНЕНИЯ М1
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0765, f);
    // === SECTION: РСВ7МБ ===
    // --- WORD 0766 @ 041376 ---
// [svyaz7.be:1743] РАБОЧАЯ ОБЛАСТЬ (33 СЛОВА)
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 041377 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 041400 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 041401 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 041402 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 041403 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 041404 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 041405 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 041406 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 041407 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 041410 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 041411 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 041412 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 041413 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 041414 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 041415 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 041416 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 041417 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 041420 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 041421 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 041422 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 041423 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 041424 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 041425 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 041426 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 041427 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 041430 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 041431 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 041432 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 041433 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 041434 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 041435 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 041436 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0798, f);
    fclose(f);
    return 0;
}
