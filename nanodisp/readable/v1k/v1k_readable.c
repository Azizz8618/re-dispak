// v1k_readable.c - editable C source for В1К (batchF).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/v1k.lst
// SHA256 LST : 7681776422577da22bad7c944fd1e366aad74ea78f8f69ce3ab1b09977bdb31b
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/v1k.be
// SHA256 BE  : 68f9982008e5b87b77854c7c864eb62ada1bc5147dfeb9a139e78008ce04e105
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/v1k.be.tab
// SHA256 TAB : 24bd0c0ea5de2fbf2091ac1bba483b0546b55618a0d56d9826aae04f7646394d
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/v1k.from_nano.bin
// SHA256 REF : b3628a1a0898059e301c429eac3312382792f96eff23102bed9be16fcfb389f3
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/v1k.etalon.bin
// SHA256 ETALON:
// b3628a1a0898059e301c429eac3312382792f96eff23102bed9be16fcfb389f3
// ЗОНА зонгп 430423 (0423, cache G0423-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01775 (1021 words, 6126 bytes), base 010000(8), src 'v1k'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: v1k.lst / v1k.be; owner/address from v1k.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/v1k.readable.c.bin";
static const char *SYM_SSTBD = "ССТБД"; // owner СОСТАВ; v1k.be ВНЕШ
static const char *SYM_TBDTR = "ТБДТР"; // owner СОСТАВ; v1k.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_EMBF = "ЕМБФ"; // owner СОСТАВ; v1k.be ВНЕШ
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_RYAVV1 = "РЯВВ1"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_GRANB = "ГРАНЬБ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_SHZBUDS = "ШЗБУДС"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; v1k.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_ZANPR = "ЗАНПР"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_TBUF13 = "ТБУФ13"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; v1k.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; v1k.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; v1k.be ВНЕШ
static const char *SYM_KKODPL = "ККОДПЛ"; // owner ТЕРМ; v1k.be ВНЕШ
static const char *SYM_FDISK = "ФДИСК"; // owner ЕСУВВК; v1k.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_PRIKH = "ПРИХ"; // owner В3В4; v1k.be ВНЕШ
static const char *SYM_OBZNPK = "ОБЗНПК"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_OSHVVD = "ОШВВД"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_OSVML = "ОСВМЛ"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_VOZVRT = "ВОЗВРТ"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_ZAM = "ЗАМ"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_VYDTT1 = "ВЫДТТ1"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_SBOYVU = "СБОЙВУ"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_EKFM = "ЭКФМ"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_OSHVV = "ОШВВ"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_SLUZH = "СЛУЖ"; // owner В6В7; v1k.be.tab:198
static const char *SYM_NACHAL = "НАЧАЛ"; // owner В6В7; v1k.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner В6В7; v1k.be.tab:183
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; v1k.be ВНЕШ
static const char *SYM_UPAK1 = "УПАК1"; // owner БОЭК1; v1k.be ВНЕШ
static const char *SYM_UPAK = "УПАК"; // owner БОЭК1; v1k.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; v1k.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; v1k.be ВНЕШ
static const char *SYM_PRU12 = "ПРУ12"; // owner ХЛАМ; v1k.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; v1k.be ВНЕШ
static const char *SYM_AKTBD = "АКТБД"; // owner КИТ; v1k.be ВНЕШ
static const char *SYM_RABMD = "РАБМД"; // owner ДИСКИ; v1k.be ВНЕШ
static const char *SYM_P11 = "П11"; // owner ДИСКИ; v1k.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; v1k.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0009 v1k.lst:20 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ Т К Н";
// N_GEN 0015 v1k.lst:26 OBJECT 0000000014425055 [PROVED]
static const char *TEXT_02 = "_ _ _ 6 _ 4";
// N_GEN 0017 v1k.lst:28 OBJECT 0000000001400004 [PROVED]
static const char *TEXT_03 = "_ _ _ 6 _ Р";
// N_GEN 0018 v1k.lst:29 OBJECT 0000000001400060 [PROVED]
static const char *TEXT_04 = "_ _ _ _ 0^ _";
// N_GEN 0021 v1k.lst:32 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_05 = "0^ _ _ _ _ _";
// N_GEN 0022 v1k.lst:33 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_06 = "_ _ _ _ _ Й";
// N_GEN 0028 v1k.lst:39 OBJECT 0000000000000051 [PROVED]
static const char *TEXT_07 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0048 v1k.lst:59 OBJECT 0010000067104516 [TESTED]
static const char *TEXT_08 = "≠ _ ∨^ 9 _ _";
// N_GEN 0056 v1k.lst:67 OBJECT 0700032002200000 [TESTED]
static const char *TEXT_09 = "␤ _ Ю 9 _ _";
// N_GEN 0094 v1k.lst:109 OBJECT 3700007502200000 [PROVED]
static const char *TEXT_10 = "␤ _ Ч 9 _ _";
// N_GEN 0112 v1k.lst:129 OBJECT 3700006702200000 [PROVED]
static const char *TEXT_11 = "U^ _ _ \"^ 0^ _";
// N_GEN 0176 v1k.lst:197 OBJECT 6220000067100000 [PROVED]
static const char *TEXT_12 = "* _ _ Э^ _ _";
// N_GEN 0231 v1k.lst:255 OBJECT 0620000057000000 [PROVED]
static const char *TEXT_13 = "2 _ 4 ≠ 3 У";
// N_GEN 0267 v1k.lst:294 OBJECT 0040000407001463 [TESTED]
static const char *TEXT_14 = "∨^ _ _ ␤ _ +^";
// N_GEN 0346 v1k.lst:375 OBJECT 6400000037000212 [PROVED]
static const char *TEXT_15 = "Z _ _ 9 _ _";
// N_GEN 0418 v1k.lst:450 OBJECT 2300000002200000 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: v1k.lst КОМАНДА/N ГЕН; v1k.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1021 // ДЛИНА ПРОГ=01775
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000020_SSTBD = 16;
// 0000020(8) ССТБД owner СОСТАВ; v1k.be ВНЕШ
static const int A_000024_TBDTR = 20;
// 0000024(8) ТБДТР owner СОСТАВ; v1k.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; v1k.be ВНЕШ
static const int A_000133_EMBF = 91;
// 0000133(8) ЕМБФ owner СОСТАВ; v1k.be ВНЕШ
static const int A_000154_EZP = 108; // 0000154(8) ЕЗП owner ДИСП70; v1k.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; v1k.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; v1k.be ВНЕШ
static const int A_000221_GOD = 145; // 0000221(8) ГОД owner ДИСП70; v1k.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; v1k.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; v1k.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; v1k.be ВНЕШ
static const int A_000373_P6 = 251; // 0000373(8) П6 owner ДИСП70; v1k.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; v1k.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; v1k.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; v1k.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; v1k.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; v1k.be ВНЕШ
static const int A_000526_P30 = 342; // 0000526(8) П30 owner ДИСП70; v1k.be ВНЕШ
static const int A_000531_P60 = 345; // 0000531(8) П60 owner ДИСП70; v1k.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; v1k.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; v1k.be ВНЕШ
static const int A_000547_P12 = 359; // 0000547(8) П12 owner ДИСП70; v1k.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; v1k.be ВНЕШ
static const int A_001141_RYAVV1 = 609;
// 0001141(8) РЯВВ1 owner ДИСП70; v1k.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; v1k.be ВНЕШ
static const int A_001174_AZU = 636; // 0001174(8) АЗУ owner ДИСП70; v1k.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; v1k.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; v1k.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; v1k.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; v1k.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; v1k.be ВНЕШ
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; v1k.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; v1k.be ВНЕШ
static const int A_003232_GRANB = 1690;
// 0003232(8) ГРАНЬБ owner ДИСП70; v1k.be ВНЕШ
static const int A_003325_SHZBUDS = 1749;
// 0003325(8) ШЗБУДС owner ДИСП70; v1k.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; v1k.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; v1k.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; v1k.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; v1k.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; v1k.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; v1k.be ВНЕШ
static const int A_004325_ZANPR = 2261;
// 0004325(8) ЗАНПР owner ДИСП70; v1k.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; v1k.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; v1k.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; v1k.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; v1k.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; v1k.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; v1k.be ВНЕШ
static const int A_004540_TBUF13 = 2400;
// 0004540(8) ТБУФ13 owner ДИСП70; v1k.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; v1k.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; v1k.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; v1k.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; v1k.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; v1k.be ВНЕШ
static const int A_007255_KKODPL = 3757;
// 0007255(8) ККОДПЛ owner ТЕРМ; v1k.be ВНЕШ
static const int A_010000_FDISK = 4096;
// 0010000(8) ФДИСК owner ЕСУВВК; v1k.be ВНЕШ
static const int A_010002_RYA2 = 4098; // 0010002(8) РЯ2 owner В6В7; v1k.be ВНЕШ
static const int A_010320_PRIKH = 4304;
// 0010320(8) ПРИХ owner В3В4; v1k.be ВНЕШ
static const int A_010324_OBZNPK = 4308;
// 0010324(8) ОБЗНПК owner В6В7; v1k.be ВНЕШ
static const int A_010325_OSHVVD = 4309;
// 0010325(8) ОШВВД owner В6В7; v1k.be ВНЕШ
static const int A_010337_OSVML = 4319;
// 0010337(8) ОСВМЛ owner В6В7; v1k.be ВНЕШ
static const int A_010364_VOZVRT = 4340;
// 0010364(8) ВОЗВРТ owner В6В7; v1k.be ВНЕШ
static const int A_010401_ZAM = 4353; // 0010401(8) ЗАМ owner В6В7; v1k.be ВНЕШ
static const int A_010404_VYDTT1 = 4356;
// 0010404(8) ВЫДТТ1 owner В6В7; v1k.be ВНЕШ
static const int A_010552_SBOYVU = 4458;
// 0010552(8) СБОЙВУ owner В6В7; v1k.be ВНЕШ
static const int A_010612_EKFM = 4490;
// 0010612(8) ЭКФМ owner В6В7; v1k.be ВНЕШ
static const int A_010615_OSHVV = 4493;
// 0010615(8) ОШВВ owner В6В7; v1k.be ВНЕШ
static const int A_011443_SLUZH = 4899;
// 0011443(8) СЛУЖ owner В6В7; v1k.be.tab:198
static const int A_011463_NACHAL = 4915;
// 0011463(8) НАЧАЛ owner В6В7; v1k.be ВНЕШ
static const int A_011726_RYA = 5078;
// 0011726(8) РЯ owner В6В7; v1k.be.tab:183
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; v1k.be ВНЕШ
static const int A_017037_UPAK1 = 7711;
// 0017037(8) УПАК1 owner БОЭК1; v1k.be ВНЕШ
static const int A_017041_UPAK = 7713;
// 0017041(8) УПАК owner БОЭК1; v1k.be ВНЕШ
static const int A_017760_VSHG = 8176; // 0017760(8) ВШГ owner ВИСП; v1k.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; v1k.be ВНЕШ
static const int A_066650_PRU12 = 28072;
// 0066650(8) ПРУ12 owner ХЛАМ; v1k.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; v1k.be ВНЕШ
static const int A_072354_AKTBD = 29932;
// 0072354(8) АКТБД owner КИТ; v1k.be ВНЕШ
static const int A_073430_RABMD = 30488;
// 0073430(8) РАБМД owner ДИСКИ; v1k.be ВНЕШ
static const int A_073445_P11 = 30501;
// 0073445(8) П11 owner ДИСКИ; v1k.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; v1k.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0008 v1k.lst:19 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0009 v1k.lst:20 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0010 v1k.lst:21 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 506;
// N_GEN 0011 v1k.lst:22 OBJECT 0000000000000772 [PROVED]
static const long long W_0023 = 0;
// N_GEN 0012 v1k.lst:23 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 268369920;
// N_GEN 0013 v1k.lst:24 OBJECT 0000001777600000 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0014 v1k.lst:25 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 3287597;
// N_GEN 0015 v1k.lst:26 OBJECT 0000000014425055 [PROVED]
static const long long W_0027 = 0;
// N_GEN 0016 v1k.lst:27 OBJECT 0000000000000000 [PROVED]
static const long long W_0028 = 393220;
// N_GEN 0017 v1k.lst:28 OBJECT 0000000001400004 [PROVED]
static const long long W_0029 = 393264;
// N_GEN 0018 v1k.lst:29 OBJECT 0000000001400060 [PROVED]
static const long long W_0030 = 225;
// N_GEN 0019 v1k.lst:30 OBJECT 0000000000000341 [PROVED]
static const long long W_0031 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 32768;
// N_GEN 0021 v1k.lst:32 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0022 v1k.lst:33 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 281474976686079;
// N_GEN 0023 v1k.lst:34 OBJECT 7777777777717777 [PROVED]
static const long long W_0035 = 249464097006306;
// N_GEN 0024 v1k.lst:35 OBJECT 7056134270561342 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0025 v1k.lst:36 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 0;
// N_GEN 0026 v1k.lst:37 OBJECT 0000000000000000 [PROVED]
static const long long W_0038 = 0;
// N_GEN 0027 v1k.lst:38 OBJECT 0000000000000000 [PROVED]
static const long long W_0039 = 41;
// N_GEN 0028 v1k.lst:39 OBJECT 0000000000000051 [PROVED]
static const long long W_0040 = 123145721774147;
// N_GEN 0032 v1k.lst:43 OBJECT 3400003100100103 [PROVED]
static const long long W_0041 = 123145855991808;
// N_GEN 0034 v1k.lst:45 OBJECT 3400004100100000 [PROVED]
static const long long W_0042 = 123154155077405;
// N_GEN 0036 v1k.lst:47 OBJECT 3400101752477435 [PROVED]
static const long long W_0043 = 133053684908032;
// N_GEN 0038 v1k.lst:49 OBJECT 3620137150000000 [PROVED]
static const long long W_0044 = 133041639882752;
// N_GEN 0040 v1k.lst:51 OBJECT 3620005353700000 [PROVED]
static const long long W_0045 = 551340212251;
// N_GEN 0042 v1k.lst:53 OBJECT 0010013634000033 [PROVED]
static const long long W_0046 = 555752620603;
// N_GEN 0044 v1k.lst:55 OBJECT 0010054534001073 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 00000
static const long long W_0047 = 551632538003;
// N_GEN 0046 v1k.lst:57 OBJECT 0010015767104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0048 = 549770266958;
// N_GEN 0048 v1k.lst:59 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0049 = 2062523957249;
// N_GEN 0050 v1k.lst:61 OBJECT 0036007000400001 [PROVED]
static const long long W_0050 = 2062624543108;
// N_GEN 0052 v1k.lst:63 OBJECT 0036007600150604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0051 = 124039140772478;
// N_GEN 0054 v1k.lst:65 OBJECT 3415003473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0052 = 30789815828480;
// N_GEN 0056 v1k.lst:67 OBJECT 0700032002200000 [TESTED] N2 L:
// +В3В4/ПРИХ=010320 -В3В4/В3В4=010000 +extra 00000
static const long long W_0053 = 549763154438;
// N_GEN 0057 v1k.lst:69 OBJECT 0010000034001006 [PROVED]
static const long long W_0054 = 10224665093;
// N_GEN 0059 v1k.lst:71 OBJECT 0000114134001005 [TESTED] N2 L:
// +ДИСП70/РЯВВ1=001141 +extra 00000
static const long long W_0055 = 123703765630990;
// N_GEN 0061 v1k.lst:73 OBJECT 3410100700400016 [PROVED]
static const long long W_0056 = 123703807115334;
// N_GEN 0063 v1k.lst:75 OBJECT 3410101136600106 [PROVED]
static const long long W_0057 = 246841935169791;
// N_GEN 0065 v1k.lst:77 OBJECT 7010013567104377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0058 = 4978502643816;
// N_GEN 0067 v1k.lst:81 OBJECT 0110344570330150 [TESTED] N2 L:
// +ДИСКИ/П11=073445 +extra 00000
static const long long W_0059 = 246841566071045;
// N_GEN 0069 v1k.lst:83 OBJECT 7010010767104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0060 = 551591870986;
// N_GEN 0071 v1k.lst:85 OBJECT 0010015534001012 [PROVED]
static const long long W_0061 = 551598983239;
// N_GEN 0073 v1k.lst:87 OBJECT 0010015567104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0062 = 9895620151648;
// N_GEN 0075 v1k.lst:90 OBJECT 0220000073104540 [TESTED] N2 R:
// +ДИСП70/ТБУФ13=004540 +extra 00000
static const long long W_0063 = 123695511162971;
// N_GEN 0076 v1k.lst:91 OBJECT 3410003300150133 [PROVED]
static const long long W_0064 = 123145762669063;
// N_GEN 0078 v1k.lst:93 OBJECT 3400003334101007 [PROVED]
static const long long W_0065 = 2199265509897;
// N_GEN 0080 v1k.lst:95 OBJECT 0040001634101011 [PROVED]
static const long long W_0066 = 135790925557768;
// N_GEN 0082 v1k.lst:97 OBJECT 3670011170330010 [PROVED]
static const long long W_0067 = 246841599625487;
// N_GEN 0084 v1k.lst:99 OBJECT 7010011167104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0068 = 123695511154786;
// N_GEN 0086 v1k.lst:101 OBJECT 3410003300130142 [PROVED]
static const long long W_0069 = 123145763422283;
// N_GEN 0088 v1k.lst:103 OBJECT 3400003337000113 [PROVED]
static const long long W_0070 = 246841599625477;
// N_GEN 0090 v1k.lst:105 OBJECT 7010011167104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0071 = 554015240200;
// N_GEN 0092 v1k.lst:107 OBJECT 0010037570330010 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0072 = 136340465844224;
// N_GEN 0094 v1k.lst:109 OBJECT 3700007502200000 [PROVED]
static const long long W_0073 = 246841935169803;
// N_GEN 0095 v1k.lst:111 OBJECT 7010013567104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0074 = 246841566071055;
// N_GEN 0097 v1k.lst:113 OBJECT 7010010767104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0075 = 11012353851419;
// N_GEN 0099 v1k.lst:115 OBJECT 0240200334100033 [PROVED]
static const long long W_0076 = 2062926516510;
// N_GEN 0101 v1k.lst:117 OBJECT 0036012000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0077 = 135791246901248;
// N_GEN 0103 v1k.lst:119 OBJECT 3670013502200000 [PROVED]
static const long long W_0078 = 123695511162974;
// N_GEN 0104 v1k.lst:121 OBJECT 3410003300150136 [PROVED]
static const long long W_0079 = 123145755332696;
// N_GEN 0106 v1k.lst:123 OBJECT 3400003300110130 [PROVED]
static const long long W_0080 = 257290040705107;
// N_GEN 0108 v1k.lst:125 OBJECT 7240040136600123 [TESTED] N2 L:
// +В6В7/ЗАМ=010401 -В6В7/В6В7=010000 +extra 00000
static const long long W_0081 = 123832957403163;
// N_GEN 0110 v1k.lst:127 OBJECT 3412003334000033 [PROVED]
static const long long W_0082 = 136340365180928;
// N_GEN 0112 v1k.lst:129 OBJECT 3700006702200000 [PROVED]
static const long long W_0083 = 123695511146587;
// N_GEN 0113 v1k.lst:131 OBJECT 3410003300110133 [PROVED]
static const long long W_0084 = 135791169798171;
// N_GEN 0115 v1k.lst:133 OBJECT 3670013034100033 [PROVED]
static const long long W_0085 = 620026855496;
// N_GEN 0117 v1k.lst:135 OBJECT 0011013436600110 [PROVED]
static const long long W_0086 = 566482743398;
// N_GEN 0119 v1k.lst:137 OBJECT 0010174500130146 [TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0087 = 16742220138;
// N_GEN 0121 v1k.lst:139 OBJECT 0000174572400552 [TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0088 = 20135048938006;
// N_GEN 0123 v1k.lst:141 OBJECT 0445001634101026 [PROVED]
static const long long W_0089 = 619866456064;
// N_GEN 0125 v1k.lst:143 OBJECT 0011012272700000 [PROVED]
static const long long W_0090 = 2336479109182;
// N_GEN 0127 v1k.lst:147 OBJECT 0042000100360076 [PROVED]
static const long long W_0091 = 899870151419;
// N_GEN 0129 v1k.lst:149 OBJECT 0015060434151373 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0092 = 13239203725312;
// N_GEN 0131 v1k.lst:151 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0093 = 10995173982729;
// N_GEN 0132 v1k.lst:153 OBJECT 0240000334101011 [PROVED]
static const long long W_0094 = 135241883746331;
// N_GEN 0134 v1k.lst:155 OBJECT 3660016434100033 [PROVED]
static const long long W_0095 = 2062792298854;
// N_GEN 0136 v1k.lst:157 OBJECT 0036011000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0096 = 2199282844249;
// N_GEN 0138 v1k.lst:159 OBJECT 0040001736201131 [PROVED]
static const long long W_0097 = 275427678126061;
// N_GEN 0140 v1k.lst:161 OBJECT 7650000072477755 [PROVED]
static const long long W_0098 = 273778410029075;
// N_GEN 0142 v1k.lst:163 OBJECT 7620000070100023 [PROVED]
static const long long W_0099 = 133050669203475;
// N_GEN 0144 v1k.lst:165 OBJECT 3620110570000023 [PROVED]
static const long long W_0100 = 123910199706135;
// N_GEN 0146 v1k.lst:167 OBJECT 3413102734001027 [PROVED]
static const long long W_0101 = 133042566823936;
// N_GEN 0148 v1k.lst:169 OBJECT 3620014273700000 [PROVED]
static const long long W_0102 = 81913556534010;
// N_GEN 0150 v1k.lst:171 OBJECT 2247777434101372 [PROVED]
static const long long W_0103 = 123145921658861;
// N_GEN 0152 v1k.lst:173 OBJECT 3400004472477755 [PROVED]
static const long long W_0104 = 133050669236243;
// N_GEN 0154 v1k.lst:175 OBJECT 3620110570100023 [PROVED]
static const long long W_0105 = 124245422800900;
// N_GEN 0156 v1k.lst:177 OBJECT 3420004422500004 [PROVED]
static const long long W_0106 = 133042724044800;
// N_GEN 0158 v1k.lst:179 OBJECT 3620015423500000 [PROVED]
static const long long W_0107 = 81912819089517;
// N_GEN 0160 v1k.lst:181 OBJECT 2247772037000155 [PROVED]
static const long long W_0108 = 72432223309824;
// N_GEN 0162 v1k.lst:183 OBJECT 2036016074150000 [PROVED]
static const long long W_0109 = 263882798596200;
// N_GEN 0164 v1k.lst:185 OBJECT 7400000036200150 [PROVED]
static const long long W_0110 = 263333042225188;
// N_GEN 0166 v1k.lst:187 OBJECT 7370000034100044 [PROVED]
static const long long W_0111 = 2130496389233;
// N_GEN 0168 v1k.lst:189 OBJECT 0037001336600161 [PROVED]
static const long long W_0112 = 2062649393255;
// N_GEN 0170 v1k.lst:191 OBJECT 0036007737000147 [PROVED]
static const long long W_0113 = 555309195292;
// N_GEN 0172 v1k.lst:193 OBJECT 0010051300360034 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0114 = 123772744728692;
// N_GEN 0174 v1k.lst:195 OBJECT 3411102636700164 [PROVED]
static const long long W_0115 = 221001851633664;
// N_GEN 0176 v1k.lst:197 OBJECT 6220000067100000 [PROVED]
static const long long W_0116 = 81913539756059;
// N_GEN 0178 v1k.lst:199 OBJECT 2247777334100033 [PROVED]
static const long long W_0117 = 2062792298854;
// N_GEN 0180 v1k.lst:201 OBJECT 0036011000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0118 = 2199266067033;
// N_GEN 0182 v1k.lst:203 OBJECT 0040001636201131 [PROVED]
static const long long W_0119 = 246840367776270;
// N_GEN 0184 v1k.lst:205 OBJECT 7010000034001016 [PROVED]
static const long long W_0120 = 123703883063352;
// N_GEN 0186 v1k.lst:207 OBJECT 3410101600360070 [PROVED]
static const long long W_0121 = 123154127228928;
// N_GEN 0188 v1k.lst:211 OBJECT 3400101600310000 [PROVED]
static const long long W_0122 = 123154178113539;
// N_GEN 0190 v1k.lst:213 OBJECT 3400102102400003 [PROVED]
static const long long W_0123 = 123707825631338;
// N_GEN 0192 v1k.lst:215 OBJECT 3410137100130152 [PROVED]
static const long long W_0124 = 123158077145622;
// N_GEN 0194 v1k.lst:217 OBJECT 3400137134101026 [PROVED]
static const long long W_0125 = 123776603488398;
// N_GEN 0196 v1k.lst:219 OBJECT 3411137436700216 [PROVED]
static const long long W_0126 = 123703807148160;
// N_GEN 0198 v1k.lst:221 OBJECT 3410101136700200 [PROVED]
static const long long W_0127 = 123703967416320;
// N_GEN 0200 v1k.lst:223 OBJECT 3410102302200000 [PROVED]
static const long long W_0128 = 135243293032977;
// N_GEN 0201 v1k.lst:225 OBJECT 3660031034101021 [PROVED]
static const long long W_0129 = 135242413285734;
// N_GEN 0203 v1k.lst:227 OBJECT 3660022400120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0130 = 692789641355;
// N_GEN 0205 v1k.lst:229 OBJECT 0012051536600213 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0131 = 689107411277;
// N_GEN 0207 v1k.lst:231 OBJECT 0012016200120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0132 = 135791934210334;
// N_GEN 0209 v1k.lst:233 OBJECT 3670020600100436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0133 = 895155700241;
// N_GEN 0211 v1k.lst:235 OBJECT 0015015334001021 [PROVED]
static const long long W_0134 = 257285929599510;
// N_GEN 0213 v1k.lst:237 OBJECT 7240001434101026 [PROVED]
static const long long W_0135 = 619825561742;
// N_GEN 0215 v1k.lst:239 OBJECT 0011012036700216 [PROVED]
static const long long W_0136 = 123703933345792;
// N_GEN 0217 v1k.lst:241 OBJECT 3410102100220000 [PROVED]
static const long long W_0137 = 620395954363;
// N_GEN 0219 v1k.lst:243 OBJECT 0011016236600273 [PROVED]
static const long long W_0138 = 123703933309285;
// N_GEN 0221 v1k.lst:245 OBJECT 3410102100110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0139 = 123154177499422;
// N_GEN 0223 v1k.lst:247 OBJECT 3400102100120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0140 = 135792075768342;
// N_GEN 0225 v1k.lst:249 OBJECT 3670021634101026 [PROVED]
static const long long W_0141 = 619859083412;
// N_GEN 0227 v1k.lst:251 OBJECT 0011012236600224 [PROVED]
static const long long W_0142 = 123703933403149;
// N_GEN 0229 v1k.lst:253 OBJECT 3410102100400015 [PROVED]
static const long long W_0143 = 27487803015168;
// N_GEN 0231 v1k.lst:255 OBJECT 0620000057000000 [PROVED]
static const long long W_0144 = 133042925436928;
// N_GEN 0233 v1k.lst:257 OBJECT 3620017023700000 [PROVED]
static const long long W_0145 = 11012353851419;
// N_GEN 0235 v1k.lst:259 OBJECT 0240200334100033 [PROVED]
static const long long W_0146 = 757699969051;
// N_GEN 0237 v1k.lst:261 OBJECT 0013015234000033 [PROVED]
static const long long W_0147 = 10995174735988;
// N_GEN 0239 v1k.lst:263 OBJECT 0240000337000164 [PROVED]
static const long long W_0148 = 123704017195108;
// N_GEN 0242 v1k.lst:266 OBJECT 3410102600110144 [PROVED]
static const long long W_0149 = 135242638721595;
// N_GEN 0244 v1k.lst:268 OBJECT 3660024134101073 [PROVED]
static const long long W_0150 = 133043479085056;
// N_GEN 0247 v1k.lst:271 OBJECT 3620023123700000 [PROVED]
static const long long W_0151 = 757834187323;
// N_GEN 0249 v1k.lst:273 OBJECT 0013016234001073 [PROVED]
static const long long W_0152 = 81913532973056;
// N_GEN 0251 v1k.lst:277 OBJECT 2247777302200000 [PROVED]
static const long long W_0153 = 2199265628174;
// N_GEN 0253 v1k.lst:280 OBJECT 0040001634450016 [PROVED]
static const long long W_0154 = 246853245460536;
// N_GEN 0255 v1k.lst:282 OBJECT 7010140000360070 [PROVED]
static const long long W_0155 = 246303489626112;
// N_GEN 0257 v1k.lst:284 OBJECT 7000140000310000 [PROVED]
static const long long W_0156 = 123154177499494;
// N_GEN 0259 v1k.lst:286 OBJECT 3400102100120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0157 = 135792083075840;
// N_GEN 0261 v1k.lst:288 OBJECT 3670021670001400 [PROVED]
static const long long W_0158 = 123704024535074;
// N_GEN 0263 v1k.lst:290 OBJECT 3410102634110042 [PROVED]
static const long long W_0159 = 123154268717637;
// N_GEN 0265 v1k.lst:292 OBJECT 3400102634101105 [PROVED]
static const long long W_0160 = 2199092200243;
// N_GEN 0267 v1k.lst:294 OBJECT 0040000407001463 [TESTED] N2 R:
// +В6В7/НАЧАЛ=011463 -В6В7/В6В7=010000 +extra 00000
static const long long W_0161 = 123695485649162;
// N_GEN 0270 v1k.lst:297 OBJECT 3410003136700412 [PROVED]
static const long long W_0162 = 123707825709131;
// N_GEN 0274 v1k.lst:301 OBJECT 3410137100360113 [PROVED]
static const long long W_0163 = 692001144976;
// N_GEN 0276 v1k.lst:303 OBJECT 0012043636700220 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0164 = 123704017203298;
// N_GEN 0278 v1k.lst:305 OBJECT 3410102600130142 [PROVED]
static const long long W_0165 = 123154261381196;
// N_GEN 0280 v1k.lst:307 OBJECT 3400102600110114 [PROVED]
static const long long W_0166 = 2062682198550;
// N_GEN 0282 v1k.lst:309 OBJECT 0036010134111026 [PROVED]
static const long long W_0167 = 123841463452182;
// N_GEN 0284 v1k.lst:311 OBJECT 3412102634001026 [PROVED]
static const long long W_0168 = 123704034058303;
// N_GEN 0286 v1k.lst:313 OBJECT 3410102700360077 [PROVED]
static const long long W_0169 = 123154278223872;
// N_GEN 0288 v1k.lst:315 OBJECT 3400102700310000 [PROVED]
static const long long W_0170 = 124047638659607;
// N_GEN 0290 v1k.lst:317 OBJECT 3415102734001027 [PROVED]
static const long long W_0171 = 123695511232584;
// N_GEN 0292 v1k.lst:319 OBJECT 3410003300360110 [PROVED]
static const long long W_0172 = 624481665038;
// N_GEN 0294 v1k.lst:321 OBJECT 0011054600400016 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0173 = 240242971934720;
// N_GEN 0296 v1k.lst:323 OBJECT 6647775500100000 [PROVED]
static const long long W_0174 = 133051005337600;
// N_GEN 0298 v1k.lst:325 OBJECT 3620113172200000 [PROVED]
static const long long W_0175 = 228698426507438;
// N_GEN 0300 v1k.lst:327 OBJECT 6400000036200256 [PROVED]
static const long long W_0176 = 245740856148729;
// N_GEN 0302 v1k.lst:329 OBJECT 6770000034001371 [PROVED]
static const long long W_0177 = 11012353851419;
// N_GEN 0304 v1k.lst:331 OBJECT 0240200334100033 [PROVED]
static const long long W_0178 = 757692649570;
// N_GEN 0306 v1k.lst:333 OBJECT 0013015200050142 [PROVED]
static const long long W_0179 = 123145755418700;
// N_GEN 0308 v1k.lst:335 OBJECT 3400003300360114 [PROVED]
static const long long W_0180 = 623273615719;
// N_GEN 0310 v1k.lst:337 OBJECT 0011043600120547 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0181 = 135790944354663;
// N_GEN 0312 v1k.lst:341 OBJECT 3670011300100547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 00000
static const long long W_0182 = 2062464098331;
// N_GEN 0314 v1k.lst:343 OBJECT 0036006434120033 [PROVED]
static const long long W_0183 = 123145763422283;
// N_GEN 0316 v1k.lst:345 OBJECT 3400003337000113 [PROVED]
static const long long W_0184 = 620144296444;
// N_GEN 0318 v1k.lst:347 OBJECT 0011014336600774 [PROVED]
static const long long W_0185 = 123841463452182;
// N_GEN 0320 v1k.lst:349 OBJECT 3412102634001026 [PROVED]
static const long long W_0186 = 204512751648773;
// N_GEN 0322 v1k.lst:351 OBJECT 5640032572400005 [TESTED] N2 L:
// +В6В7/ОШВВД=010325 -В6В7/В6В7=010000 +extra 00000
static const long long W_0187 = 123704017281132;
// N_GEN 0324 v1k.lst:353 OBJECT 3410102600360154 [PROVED]
static const long long W_0188 = 2199241396335;
// N_GEN 0326 v1k.lst:355 OBJECT 0040001500110157 [PROVED]
static const long long W_0189 = 135793024835597;
// N_GEN 0328 v1k.lst:357 OBJECT 3670030700420015 [PROVED]
static const long long W_0190 = 692756086983;
// N_GEN 0330 v1k.lst:359 OBJECT 0012051336600307 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0191 = 123704578200313;
// N_GEN 0332 v1k.lst:361 OBJECT 3410106734151371 [PROVED]
static const long long W_0192 = 124047537995812;
// N_GEN 0334 v1k.lst:363 OBJECT 3415102134000044 [PROVED]
static const long long W_0193 = 123704017203270;
// N_GEN 0336 v1k.lst:365 OBJECT 3410102600130106 [PROVED]
static const long long W_0194 = 123154268721176;
// N_GEN 0338 v1k.lst:367 OBJECT 3400102634110030 [PROVED]
static const long long W_0195 = 124039266828324;
// N_GEN 0340 v1k.lst:369 OBJECT 3415004434000044 [PROVED]
static const long long W_0196 = 2336697212964;
// N_GEN 0342 v1k.lst:371 OBJECT 0042001600360044 [PROVED]
static const long long W_0197 = 124039267418684;
// N_GEN 0344 v1k.lst:373 OBJECT 3415004436201074 [PROVED]
static const long long W_0198 = 228698426704010;
// N_GEN 0346 v1k.lst:375 OBJECT 6400000037000212 [PROVED]
static const long long W_0199 = 257289302573144;
// N_GEN 0348 v1k.lst:377 OBJECT 7240032537000130 [TESTED] N2 L:
// +В6В7/ОШВВД=010325 -В6В7/В6В7=010000 +extra 00000
static const long long W_0200 = 123703941333213;
// N_GEN 0350 v1k.lst:379 OBJECT 3410102136600335 [PROVED]
static const long long W_0201 = 689081876701;
// N_GEN 0352 v1k.lst:381 OBJECT 0012016036600335 [PROVED]
static const long long W_0202 = 692789641438;
// N_GEN 0354 v1k.lst:383 OBJECT 0012051536600336 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0203 = 689081876703;
// N_GEN 0356 v1k.lst:385 OBJECT 0012016036600337 [PROVED]
static const long long W_0204 = 123704789041166;
// N_GEN 0358 v1k.lst:387 OBJECT 3410110400400016 [PROVED]
static const long long W_0205 = 123703933309214;
// N_GEN 0360 v1k.lst:389 OBJECT 3410102100110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0206 = 2199248740881;
// N_GEN 0362 v1k.lst:391 OBJECT 0040001534121021 [PROVED]
static const long long W_0207 = 135793191059480;
// N_GEN 0364 v1k.lst:393 OBJECT 3670032072500030 [PROVED]
static const long long W_0208 = 229311221194816;
// N_GEN 0367 v1k.lst:396 OBJECT 6410725570360100 [TESTED] N2 L:
// +ТЕРМ/ККОДПЛ=007255 +extra 00000
static const long long W_0209 = 624488874513;
// N_GEN 0369 v1k.lst:398 OBJECT 0011054634001021 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0210 = 123703689674966;
// N_GEN 0371 v1k.lst:400 OBJECT 3410100236600326 [PROVED]
static const long long W_0211 = 123703933313136;
// N_GEN 0373 v1k.lst:402 OBJECT 3410102100120160 [PROVED]
static const long long W_0212 = 135243595022865;
// N_GEN 0375 v1k.lst:406 OBJECT 3660033234101021 [PROVED]
static const long long W_0213 = 689030824451;
// N_GEN 0377 v1k.lst:408 OBJECT 0012015534001003 [PROVED]
static const long long W_0214 = 549763154436;
// N_GEN 0379 v1k.lst:410 OBJECT 0010000034001004 [PROVED]
static const long long W_0215 = 123703933345792;
// N_GEN 0381 v1k.lst:412 OBJECT 3410102100220000 [PROVED]
static const long long W_0216 = 620395987078;
// N_GEN 0383 v1k.lst:414 OBJECT 0011016236700206 [PROVED]
static const long long W_0217 = 123703941398661;
// N_GEN 0385 v1k.lst:416 OBJECT 3410102137000205 [PROVED]
static const long long W_0218 = 123703706484870;
// N_GEN 0387 v1k.lst:418 OBJECT 3410100336700206 [PROVED]
static const long long W_0219 = 123153925832818;
// N_GEN 0389 v1k.lst:420 OBJECT 3400100200100162 [PROVED]
static const long long W_0220 = 123153950703750;
// N_GEN 0391 v1k.lst:422 OBJECT 3400100337000206 [PROVED]
static const long long W_0221 = 551618674688;
// N_GEN 0393 v1k.lst:424 OBJECT 0010015702200000 [PROVED]
static const long long W_0222 = 123155041222804;
// N_GEN 0394 v1k.lst:426 OBJECT 3400110437000224 [PROVED]
static const long long W_0223 = 123703715213426;
// N_GEN 0396 v1k.lst:428 OBJECT 3410100400130162 [PROVED]
static const long long W_0224 = 123153959395579;
// N_GEN 0398 v1k.lst:430 OBJECT 3400100400120373 [TESTED] N2 R:
// +ДИСП70/П6=000373 +extra 20000
static const long long W_0225 = 135793501798916;
// N_GEN 0400 v1k.lst:432 OBJECT 3670034334001004 [PROVED]
static const long long W_0226 = 551675757058;
// N_GEN 0402 v1k.lst:434 OBJECT 0010016234001002 [PROVED]
static const long long W_0227 = 551609434334;
// N_GEN 0404 v1k.lst:436 OBJECT 0010015637000336 [PROVED]
static const long long W_0228 = 757432320238;
// N_GEN 0406 v1k.lst:438 OBJECT 0013013237000356 [PROVED]
static const long long W_0229 = 123704931221732;
// N_GEN 0408 v1k.lst:440 OBJECT 3410111436700344 [PROVED]
static const long long W_0230 = 551682869582;
// N_GEN 0410 v1k.lst:442 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0231 = 2062523957252;
// N_GEN 0412 v1k.lst:444 OBJECT 0036007000400004 [PROVED]
static const long long W_0232 = 2062631883122;
// N_GEN 0414 v1k.lst:446 OBJECT 0036007634150562 [PROVED]
static const long long W_0233 = 899878259326;
// N_GEN 0416 v1k.lst:448 OBJECT 0015060473105176 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0234 = 83562884300800;
// N_GEN 0418 v1k.lst:450 OBJECT 2300000002200000 [TESTED] N2 L:
// +ЕСУВВК/ФДИСК=010000 -ЕСУВВК/ЕСУВВК=010000 +extra 00000
static const long long W_0235 = 2336529440830;
// N_GEN 0419 v1k.lst:452 OBJECT 0042000400360076 [PROVED]
static const long long W_0236 = 9895619103054;
// N_GEN 0421 v1k.lst:455 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0237 = 123704923717632;
// N_GEN 0422 v1k.lst:456 OBJECT 3410111402200000 [PROVED]
static const long long W_0238 = 123155174687245;
// N_GEN 0423 v1k.lst:458 OBJECT 3400111434101015 [PROVED]
static const long long W_0239 = 623642804236;
// N_GEN 0425 v1k.lst:460 OBJECT 0011046400400014 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0240 = 2062631883340;
// N_GEN 0427 v1k.lst:462 OBJECT 0036007634151114 [PROVED]
static const long long W_0241 = 894980640864;
// N_GEN 0429 v1k.lst:464 OBJECT 0015014100150140 [PROVED]
static const long long W_0242 = 9895620151934;
// N_GEN 0431 v1k.lst:467 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0243 = 123704872841292;
// N_GEN 0432 v1k.lst:468 OBJECT 3410111100130114 [PROVED]
static const long long W_0244 = 123155124944921;
// N_GEN 0434 v1k.lst:472 OBJECT 3400111136300031 [PROVED]
static const long long W_0245 = 274877921396949;
// N_GEN 0436 v1k.lst:474 OBJECT 7640000067104325 [TESTED] N2 R:
// +ДИСП70/ЗАНПР=004325 +extra 00000
static const long long W_0246 = 81913539756557;
// N_GEN 0438 v1k.lst:476 OBJECT 2247777334101015 [PROVED]
static const long long W_0247 = 2199265509403;
// N_GEN 0440 v1k.lst:478 OBJECT 0040001634100033 [PROVED]
static const long long W_0248 = 619976556795;
// N_GEN 0442 v1k.lst:480 OBJECT 0011013136700373 [PROVED]
static const long long W_0249 = 123695477592172;
// N_GEN 0444 v1k.lst:482 OBJECT 3410003100110154 [TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0250 = 135244141954048;
// N_GEN 0446 v1k.lst:484 OBJECT 3660037302402000 [PROVED]
static const long long W_0251 = 246840361091075;
// N_GEN 0448 v1k.lst:486 OBJECT 7010000002400003 [PROVED]
static const long long W_0252 = 123154134499355;
// N_GEN 0450 v1k.lst:488 OBJECT 3400101634100033 [PROVED]
static const long long W_0253 = 620037374755;
// N_GEN 0452 v1k.lst:490 OBJECT 0011013506701443 [TESTED] N2 R:
// +В6В7/СЛУЖ=011443 -В6В7/В6В7=010000 +extra 00000
static const long long W_0254 = 123703883063352;
// N_GEN 0455 v1k.lst:493 OBJECT 3410101600360070 [PROVED]
static const long long W_0255 = 123154127228928;
// N_GEN 0457 v1k.lst:495 OBJECT 3400101600310000 [PROVED]
static const long long W_0256 = 123145923100672;
// N_GEN 0459 v1k.lst:497 OBJECT 3400004500100000 [PROVED]
static const long long W_0257 = 123155090768456;
// N_GEN 0462 v1k.lst:500 OBJECT 3400110734001110 [PROVED]
static const long long W_0258 = 123695695781944;
// N_GEN 0464 v1k.lst:502 OBJECT 3410004600360070 [PROVED]
static const long long W_0259 = 124039283605542;
// N_GEN 0466 v1k.lst:504 OBJECT 3415004534000046 [PROVED]
static const long long W_0260 = 123695686262814;
// N_GEN 0468 v1k.lst:506 OBJECT 3410004534120036 [PROVED]
static const long long W_0261 = 135244392997195;
// N_GEN 0470 v1k.lst:508 OBJECT 3660041200120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0262 = 135244400328741;
// N_GEN 0472 v1k.lst:510 OBJECT 3660041234100045 [PROVED]
static const long long W_0263 = 1238863220850;
// N_GEN 0474 v1k.lst:512 OBJECT 0022016200110162 [PROVED]
static const long long W_0264 = 135244376211563;
// N_GEN 0476 v1k.lst:514 OBJECT 3660041100100153 [PROVED]
static const long long W_0265 = 124039284392058;
// N_GEN 0478 v1k.lst:516 OBJECT 3415004537000172 [PROVED]
static const long long W_0266 = 123707833647372;
// N_GEN 0480 v1k.lst:518 OBJECT 3410137136600414 [PROVED]
static const long long W_0267 = 2062842634526;
// N_GEN 0482 v1k.lst:520 OBJECT 0036011300120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0268 = 135794239996665;
// N_GEN 0484 v1k.lst:522 OBJECT 3670041734001371 [PROVED]
static const long long W_0269 = 123145930441238;
// N_GEN 0486 v1k.lst:524 OBJECT 3400004534101026 [PROVED]
static const long long W_0270 = 757565751830;
// N_GEN 0488 v1k.lst:526 OBJECT 0013014234001026 [PROVED]
static const long long W_0271 = 123695686262814;
// N_GEN 0490 v1k.lst:528 OBJECT 3410004534120036 [PROVED]
static const long long W_0272 = 135241977078091;
// N_GEN 0492 v1k.lst:530 OBJECT 3660017200120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0273 = 135241984409638;
// N_GEN 0494 v1k.lst:532 OBJECT 3660017234100046 [PROVED]
static const long long W_0274 = 123833092374810;
// N_GEN 0496 v1k.lst:536 OBJECT 3412004336700432 [PROVED]
static const long long W_0275 = 123704839286898;
// N_GEN 0498 v1k.lst:538 OBJECT 3410110700130162 [PROVED]
static const long long W_0276 = 123155083468914;
// N_GEN 0500 v1k.lst:540 OBJECT 3400110700120162 [PROVED]
static const long long W_0277 = 135245533848179;
// N_GEN 0502 v1k.lst:542 OBJECT 3660051600121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0278 = 135795313738311;
// N_GEN 0504 v1k.lst:544 OBJECT 3670051734001107 [PROVED]
static const long long W_0279 = 123704856064114;
// N_GEN 0506 v1k.lst:546 OBJECT 3410111000130162 [PROVED]
static const long long W_0280 = 123155100246358;
// N_GEN 0508 v1k.lst:548 OBJECT 3400111000120526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 20000
static const long long W_0281 = 135794307104806;
// N_GEN 0510 v1k.lst:550 OBJECT 3670042334000046 [PROVED]
static const long long W_0282 = 133045173583872;
// N_GEN 0513 v1k.lst:553 OBJECT 3620037623700000 [PROVED]
static const long long W_0283 = 123703866208370;
// N_GEN 0515 v1k.lst:555 OBJECT 3410101500130162 [PROVED]
static const long long W_0284 = 123154110386294;
// N_GEN 0517 v1k.lst:557 OBJECT 3400101500110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0285 = 135245500289177;
// N_GEN 0519 v1k.lst:559 OBJECT 3660051400110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0286 = 135793813815296;
// N_GEN 0521 v1k.lst:561 OBJECT 3670036602200000 [PROVED]
static const long long W_0287 = 123695511146585;
// N_GEN 0522 v1k.lst:563 OBJECT 3410003300110131 [PROVED]
static const long long W_0288 = 135244057550860;
// N_GEN 0524 v1k.lst:565 OBJECT 3660036600420014 [PROVED]
static const long long W_0289 = 123910015156749;
// N_GEN 0526 v1k.lst:567 OBJECT 3413101434001015 [PROVED]
static const long long W_0290 = 549763154444;
// N_GEN 0528 v1k.lst:569 OBJECT 0010000034001014 [PROVED]
static const long long W_0291 = 123704880177738;
// N_GEN 0530 v1k.lst:571 OBJECT 3410111134121112 [PROVED]
static const long long W_0292 = 135245508214809;
// N_GEN 0532 v1k.lst:573 OBJECT 3660051436300031 [PROVED]
static const long long W_0293 = 568311545870;
// N_GEN 0534 v1k.lst:575 OBJECT 0010212200400016 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0294 = 246840360480846;
// N_GEN 0536 v1k.lst:577 OBJECT 7010000000130116 [PROVED]
static const long long W_0295 = 619758420267;
// N_GEN 0538 v1k.lst:579 OBJECT 0011011436600453 [PROVED]
static const long long W_0296 = 246840360558689;
// N_GEN 0540 v1k.lst:581 OBJECT 7010000000360141 [PROVED]
static const long long W_0297 = 246979040940154;
// N_GEN 0542 v1k.lst:583 OBJECT 7012011200110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0298 = 135793528602624;
// N_GEN 0544 v1k.lst:585 OBJECT 3670034502200000 [PROVED]
static const long long W_0299 = 9895613885869;
// N_GEN 0546 v1k.lst:589 OBJECT 0220000043166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0300 = 10995181322281;
// N_GEN 0547 v1k.lst:590 OBJECT 0240000370100051 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0301 = 2062934606128;
// N_GEN 0549 v1k.lst:592 OBJECT 0036012037000460 [TESTED] N2 L: +literal 00100
// +СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0302 = 10995162449920;
// N_GEN 0552 v1k.lst:595 OBJECT 0240000260104000 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0303 = 10995167199232;
// N_GEN 0555 v1k.lst:597 OBJECT 0240000302200000 [PROVED]
static const long long W_0304 = 620463063371;
// N_GEN 0557 v1k.lst:601 OBJECT 0011016636600513 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0305 = 345517326924;
// N_GEN 0559 v1k.lst:603 OBJECT 0005016234001114 [PROVED]
static const long long W_0306 = 2199225237506;
// N_GEN 0562 v1k.lst:606 OBJECT 0040001402400002 [ASSUMED]
static const long long W_0307 = 211690348740611;
// N_GEN 0565 v1k.lst:608 OBJECT 6010400002400003 [ASSUMED]
static const long long W_0308 = 2062993711130;
// N_GEN 0567 v1k.lst:609 OBJECT 0036012400360032 [TESTED] N2 L: +literal 00100
// +СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0309 = 123842319843630;
// N_GEN 0569 v1k.lst:611 OBJECT 3412111136700456 [PROVED]
static const long long W_0310 = 2336663823596;
// N_GEN 0571 v1k.lst:613 OBJECT 0042001401062354 [TESTED] N2 R:
// +КИТ/АКТБД=072354 +extra 60000
static const long long W_0311 = 135794970887834;
// N_GEN 0573 v1k.lst:615 OBJECT 3670047300103232 [TESTED] N2 R:
// +ДИСП70/ГРАНЬБ=003232 +extra 00000
static const long long W_0312 = 2062581523020;
// N_GEN 0576 v1k.lst:618 OBJECT 0036007334061114 [PROVED]
static const long long W_0313 = 135795138748456;
// N_GEN 0578 v1k.lst:620 OBJECT 3670050500360050 [PROVED]
static const long long W_0314 = 5184436306158;
// N_GEN 0582 v1k.lst:624 OBJECT 0113343037000356 [TESTED] N2 L:
// +ДИСКИ/РАБМД=073430 +extra 30000
static const long long W_0315 = 222668284633100;
// N_GEN 0584 v1k.lst:626 OBJECT 6250200000420014 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0316 = 2062056308749;
// N_GEN 0586 v1k.lst:628 OBJECT 0036003410440015 [PROVED]
static const long long W_0317 = 46179514379688;
// N_GEN 0588 v1k.lst:630 OBJECT 1240000143166650 [TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0318 = 231172360667661;
// N_GEN 0590 v1k.lst:632 OBJECT 6444000234101015 [PROVED]
static const long long W_0319 = 623642804236;
// N_GEN 0592 v1k.lst:634 OBJECT 0011046400400014 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0320 = 152265197363265;
// N_GEN 0594 v1k.lst:636 OBJECT 4247600100020101 [PROVED]
static const long long W_0321 = 10995158256639;
// N_GEN 0597 v1k.lst:639 OBJECT 0240000240105777 [PROVED]
static const long long W_0322 = 10995179782144;
// N_GEN 0599 v1k.lst:641 OBJECT 0240000362200000 [PROVED]
static const long long W_0323 = 140754659377473;
// N_GEN 0601 v1k.lst:643 OBJECT 4000177736200501 [PROVED]
static const long long W_0324 = 157779926712563;
// N_GEN 0603 v1k.lst:645 OBJECT 4370000037000363 [PROVED]
static const long long W_0325 = 2336663658565;
// N_GEN 0606 v1k.lst:648 OBJECT 0042001400360105 [PROVED]
static const long long W_0326 = 757776637974;
// N_GEN 0608 v1k.lst:650 OBJECT 0013015700360026 [PROVED]
static const long long W_0327 = 1170855690828;
// N_GEN 0610 v1k.lst:652 OBJECT 0021023434001114 [TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0328 = 2336663572813;
// N_GEN 0612 v1k.lst:654 OBJECT 0042001400110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0329 = 2062624542811;
// N_GEN 0614 v1k.lst:656 OBJECT 0036007600150133 [TESTED] N2 R:
// +СОСТАВ/ЕМБФ=000133 +extra 50000
static const long long W_0330 = 124048528638190;
// N_GEN 0616 v1k.lst:658 OBJECT 3415111437000356 [PROVED]
static const long long W_0331 = 123703866294284;
// N_GEN 0618 v1k.lst:660 OBJECT 3410101500400014 [PROVED]
static const long long W_0332 = 123704017211491;
// N_GEN 0620 v1k.lst:662 OBJECT 3410102600150143 [PROVED]
static const long long W_0333 = 123154269470919;
// N_GEN 0622 v1k.lst:666 OBJECT 3400102637000307 [PROVED]
static const long long W_0334 = 551559102586;
// N_GEN 0624 v1k.lst:668 OBJECT 0010015337000172 [PROVED]
static const long long W_0335 = 549763940474;
// N_GEN 0626 v1k.lst:670 OBJECT 0010000037000172 [PROVED]
static const long long W_0336 = 2336479109182;
// N_GEN 0628 v1k.lst:672 OBJECT 0042000100360076 [PROVED]
static const long long W_0337 = 894978263374;
// N_GEN 0630 v1k.lst:674 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0338 = 123704014833998;
// N_GEN 0632 v1k.lst:676 OBJECT 3410102567104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0339 = 10995170410496;
// N_GEN 0634 v1k.lst:678 OBJECT 0240000316400000 [PROVED]
static const long long W_0340 = 123695485616477;
// N_GEN 0636 v1k.lst:680 OBJECT 3410003136600535 [PROVED]
static const long long W_0341 = 2199094592594;
// N_GEN 0638 v1k.lst:682 OBJECT 0040000420102122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0342 = 2199131292182;
// N_GEN 0640 v1k.lst:684 OBJECT 0040000634101026 [PROVED]
static const long long W_0343 = 2063404335475;
// N_GEN 0642 v1k.lst:686 OBJECT 0036015436700563 [PROVED]
static const long long W_0344 = 123704067612776;
// N_GEN 0644 v1k.lst:688 OBJECT 3410103100360150 [PROVED]
static const long long W_0345 = 105553257857558;
// N_GEN 0646 v1k.lst:690 OBJECT 3000001034101026 [PROVED]
static const long long W_0346 = 619842339169;
// N_GEN 0648 v1k.lst:692 OBJECT 0011012136700541 [PROVED]
static const long long W_0347 = 123704335962195;
// N_GEN 0650 v1k.lst:694 OBJECT 3410105100110123 [PROVED]
static const long long W_0348 = 135795625754624;
// N_GEN 0652 v1k.lst:696 OBJECT 3670054202200000 [PROVED]
static const long long W_0349 = 62672170713689;
// N_GEN 0653 v1k.lst:698 OBJECT 1620000036201131 [PROVED]
static const long long W_0350 = 257285728829805;
// N_GEN 0655 v1k.lst:700 OBJECT 7240000036200555 [PROVED]
static const long long W_0351 = 239693548634138;
// N_GEN 0657 v1k.lst:702 OBJECT 6640000064440032 [PROVED]
static const long long W_0352 = 551300106530;
// N_GEN 0659 v1k.lst:704 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0353 = 549762105344;
// N_GEN 0661 v1k.lst:706 OBJECT 0010000030000000 [PROVED]
static const long long W_0354 = 123695485616489;
// N_GEN 0664 v1k.lst:709 OBJECT 3410003136600551 [PROVED]
static const long long W_0355 = 620295324006;
// N_GEN 0666 v1k.lst:711 OBJECT 0011015436700546 [TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0356 = 70919615218023;
// N_GEN 0668 v1k.lst:713 OBJECT 2010010236200547 [PROVED]
static const long long W_0357 = 239693535649776;
// N_GEN 0670 v1k.lst:715 OBJECT 6640000003017760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0358 = 70918548004850;
// N_GEN 0672 v1k.lst:717 OBJECT 2010000267117762 [TESTED] N2 L: +literal 00103
// -literal 00001 +extra 00000
static const long long W_0359 = 123695611813955;
// N_GEN 0674 v1k.lst:719 OBJECT 3410004100120103 [PROVED]
static const long long W_0360 = 106309590450209;
// N_GEN 0676 v1k.lst:721 OBJECT 3013004130000041 [PROVED]
static const long long W_0361 = 551632537991;
// N_GEN 0678 v1k.lst:723 OBJECT 0010015767104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0362 = 567992701007;
// N_GEN 0680 v1k.lst:725 OBJECT 0010207700150117 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0363 = 895181915199;
// N_GEN 0682 v1k.lst:727 OBJECT 0015015500002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0364 = 551199442738;
// N_GEN 0684 v1k.lst:731 OBJECT 0010012603003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0365 = 100055410966537;
// N_GEN 0686 v1k.lst:733 OBJECT 2657776716500011 [PROVED]
static const long long W_0366 = 133046768402432;
// N_GEN 0688 v1k.lst:735 OBJECT 3620053527500000 [PROVED]
static const long long W_0367 = 136345381568512;
// N_GEN 0690 v1k.lst:737 OBJECT 3700054202200000 [PROVED]
static const long long W_0368 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0369 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0370 = 131125;
// N_GEN 0692 v1k.lst:740 OBJECT 0000000000400065 [PROVED]
static const long long W_0371 = 123695511146586;
// N_GEN 0693 v1k.lst:741 OBJECT 3410003300110132 [PROVED]
static const long long W_0372 = 895339200512;
// N_GEN 0695 v1k.lst:743 OBJECT 0015016630000000 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 50000
static const long long W_0373 = 123695477592172;
// N_GEN 0697 v1k.lst:745 OBJECT 3410003100110154 [TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0374 = 135245876724239;
// N_GEN 0699 v1k.lst:747 OBJECT 3660054234101017 [PROVED]
static const long long W_0375 = 135796128620549;
// N_GEN 0701 v1k.lst:749 OBJECT 3670060000420005 [PROVED]
static const long long W_0376 = 123910082265617;
// N_GEN 0703 v1k.lst:751 OBJECT 3413102034001021 [PROVED]
static const long long W_0377 = 2336586989599;
// N_GEN 0705 v1k.lst:753 OBJECT 0042000734000037 [PROVED]
static const long long W_0378 = 551424098336;
// N_GEN 0707 v1k.lst:755 OBJECT 0010014334000040 [PROVED]
static const long long W_0379 = 9895604865553;
// N_GEN 0709 v1k.lst:758 OBJECT 0220000000645021 [PROVED]
static const long long W_0380 = 136345381568512;
// N_GEN 0710 v1k.lst:759 OBJECT 3700054202200000 [PROVED]
static const long long W_0381 = 274878886461453;
// N_GEN 0711 v1k.lst:761 OBJECT 7640007230440015 [PROVED]
static const long long W_0382 = 9895620151164;
// N_GEN 0713 v1k.lst:764 OBJECT 0220000073103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0383 = 136345381568512;
// N_GEN 0714 v1k.lst:765 OBJECT 3700054202200000 [PROVED]
static const long long W_0384 = 133047314415616;
// N_GEN 0715 v1k.lst:767 OBJECT 3620057572400000 [PROVED]
static const long long W_0385 = 2336711547855;
// N_GEN 0717 v1k.lst:769 OBJECT 0042001667115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0386 = 100055415095321;
// N_GEN 0720 v1k.lst:772 OBJECT 2657776736300031 [PROVED]
static const long long W_0387 = 274877921396949;
// N_GEN 0722 v1k.lst:774 OBJECT 7640000067104325 [TESTED] N2 R:
// +ДИСП70/ЗАНПР=004325 +extra 00000
static const long long W_0388 = 123703899848719;
// N_GEN 0724 v1k.lst:776 OBJECT 3410101700400017 [PROVED]
static const long long W_0389 = 2336546751488;
// N_GEN 0726 v1k.lst:778 OBJECT 0042000502402000 [PROVED]
static const long long W_0390 = 263882791321603;
// N_GEN 0728 v1k.lst:780 OBJECT 7400000002400003 [PROVED]
static const long long W_0391 = 62672170156642;
// N_GEN 0730 v1k.lst:782 OBJECT 1620000034101142 [PROVED]
static const long long W_0392 = 11012311875584;
// N_GEN 0732 v1k.lst:784 OBJECT 0240200074000000 [PROVED]
static const long long W_0393 = 10995172573183;
// N_GEN 0734 v1k.lst:786 OBJECT 0240000326577777 [PROVED]
static const long long W_0394 = 64321454932359;
// N_GEN 0736 v1k.lst:788 OBJECT 1650000136200607 [PROVED]
static const long long W_0395 = 103903856951650;
// N_GEN 0738 v1k.lst:790 OBJECT 2750000037000542 [PROVED]
static const long long W_0396 = 123704284581955;
// N_GEN 0742 v1k.lst:796 OBJECT 3410104574110103 [PROVED]
static const long long W_0397 = 135796437844517;
// N_GEN 0744 v1k.lst:798 OBJECT 3670062234101045 [PROVED]
static const long long W_0398 = 1236957921685;
// N_GEN 0746 v1k.lst:800 OBJECT 0022000034000625 [PROVED]
static const long long W_0399 = 123704168190104;
// N_GEN 0748 v1k.lst:802 OBJECT 3410103700110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0400 = 123495696105472;
// N_GEN 0750 v1k.lst:804 OBJECT 3405062506200000 [PROVED]
static const long long W_0401 = 258934988931072;
// N_GEN 0752 v1k.lst:806 OBJECT 7270000002200000 [PROVED]
static const long long W_0402 = 123704284598339;
// N_GEN 0753 v1k.lst:808 OBJECT 3410104574150103 [PROVED]
static const long long W_0403 = 123154513035264;
// N_GEN 0755 v1k.lst:810 OBJECT 3400104500100000 [PROVED]
static const long long W_0404 = 27487806160896;
// N_GEN 0757 v1k.lst:812 OBJECT 0620000073000000 [PROVED]
static const long long W_0405 = 0;
// N_GEN 0759 v1k.lst:814 OBJECT 0000000000000000 [PROVED]
static const long long W_0406 = 568647090191;
// N_GEN 0763 v1k.lst:818 OBJECT 0010214600400017 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0407 = 264432999502182;
// N_GEN 0765 v1k.lst:820 OBJECT 7410003300110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0408 = 2199274016782;
// N_GEN 0767 v1k.lst:822 OBJECT 0040001674450016 [PROVED]
static const long long W_0409 = 264441236750756;
// N_GEN 0769 v1k.lst:824 OBJECT 7410100576600644 [PROVED]
static const long long W_0410 = 274336875395176;
// N_GEN 0771 v1k.lst:826 OBJECT 7630101000334150 [PROVED]
static const long long W_0411 = 642785051142;
// N_GEN 0773 v1k.lst:828 OBJECT 0011265076301006 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0412 = 2062270124633;
// N_GEN 0775 v1k.lst:830 OBJECT 0036005070151131 [PROVED]
static const long long W_0413 = 246300687761519;
// N_GEN 0777 v1k.lst:832 OBJECT 7000113100100157 [PROVED]
static const long long W_0414 = 274336858615912;
// N_GEN 0779 v1k.lst:834 OBJECT 7630100700330150 [PROVED]
static const long long W_0415 = 264441237123414;
// N_GEN 0781 v1k.lst:836 OBJECT 7410100600130526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 30000
static const long long W_0416 = 263891481305433;
// N_GEN 0783 v1k.lst:838 OBJECT 7400100600120531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0417 = 276534236545542;
// N_GEN 0785 v1k.lst:840 OBJECT 7670064474001006 [PROVED]
static const long long W_0418 = 264432999510130;
// N_GEN 0787 v1k.lst:842 OBJECT 7410003300130162 [PROVED]
static const long long W_0419 = 263883244240896;
// N_GEN 0789 v1k.lst:844 OBJECT 7400003302200000 [PROVED]
static const long long W_0420 = 264441220345970;
// N_GEN 0790 v1k.lst:846 OBJECT 7410100500130162 [PROVED]
static const long long W_0421 = 263891464528217;
// N_GEN 0792 v1k.lst:848 OBJECT 7400100500120531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0422 = 12678340837462;
// N_GEN 0794 v1k.lst:850 OBJECT 0270375000100126 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0423 = 894913216951;
// N_GEN 0796 v1k.lst:852 OBJECT 0015013477000667 [PROVED]
static const long long W_0424 = 568647090191;
// N_GEN 0798 v1k.lst:854 OBJECT 0010214600400017 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0425 = 264441236070439;
// N_GEN 0800 v1k.lst:856 OBJECT 7410100574120047 [PROVED]
static const long long W_0426 = 276534387540485;
// N_GEN 0802 v1k.lst:858 OBJECT 7670065574001005 [PROVED]
static const long long W_0427 = 560442945626;
// N_GEN 0804 v1k.lst:862 OBJECT 0010117500130132 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0428 = 10703602118;
// N_GEN 0806 v1k.lst:864 OBJECT 0000117577000706 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0429 = 551198392743;
// N_GEN 0808 v1k.lst:866 OBJECT 0010012577000647 [PROVED]
static const long long W_0430 = 568647090191;
// N_GEN 0810 v1k.lst:868 OBJECT 0010214600400017 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0431 = 274336858617868;
// N_GEN 0812 v1k.lst:870 OBJECT 7630100700334014 [PROVED]
static const long long W_0432 = 263891580912147;
// N_GEN 0814 v1k.lst:872 OBJECT 7400101374101023 [PROVED]
static const long long W_0433 = 12224012780043;
// N_GEN 0816 v1k.lst:874 OBJECT 0261703774101013 [TESTED] N2 L:
// +БОЭК1/УПАК1=017037 +extra 00000
static const long long W_0434 = 12224030646272;
// N_GEN 0818 v1k.lst:876 OBJECT 0261704100220000 [TESTED] N2 L:
// +БОЭК1/УПАК=017041 +extra 00000
static const long long W_0435 = 620388654625;
// N_GEN 0820 v1k.lst:878 OBJECT 0011016202717041 [TESTED] N2 R:
// +БОЭК1/УПАК=017041 +extra 00000
static const long long W_0436 = 549856514115;
// N_GEN 0822 v1k.lst:880 OBJECT 0010000600110103 [PROVED]
static const long long W_0437 = 12224046924295;
// N_GEN 0824 v1k.lst:882 OBJECT 0261704176301007 [TESTED] N2 L:
// +БОЭК1/УПАК=017041 +extra 00000
static const long long W_0438 = 1855560122459;
// N_GEN 0826 v1k.lst:884 OBJECT 0033001000100133 [PROVED]
static const long long W_0439 = 264776612577307;
// N_GEN 0828 v1k.lst:886 OBJECT 7415003374000033 [PROVED]
static const long long W_0440 = 264441253986318;
// N_GEN 0830 v1k.lst:888 OBJECT 7410100700400016 [PROVED]
static const long long W_0441 = 246841566351433;
// N_GEN 0832 v1k.lst:890 OBJECT 7010010770150111 [PROVED]
static const long long W_0442 = 632129620239;
// N_GEN 0834 v1k.lst:892 OBJECT 0011145567104417 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 10000
static const long long W_0443 = 264441303859645;
// N_GEN 0836 v1k.lst:894 OBJECT 7410101176600675 [PROVED]
static const long long W_0444 = 246841935169803;
// N_GEN 0838 v1k.lst:896 OBJECT 7010013567104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0445 = 579099218006;
// N_GEN 0840 v1k.lst:898 OBJECT 0010332500150126 [TESTED] N2 L:
// +ДИСП70/ШЗБУДС=003325 +extra 00000
static const long long W_0446 = 688637609685;
// N_GEN 0842 v1k.lst:900 OBJECT 0012012600003325 [TESTED] N2 R:
// +ДИСП70/ШЗБУДС=003325 +extra 00000
static const long long W_0447 = 551348637723;
// N_GEN 0844 v1k.lst:902 OBJECT 0010013674110033 [PROVED]
static const long long W_0448 = 12128600760347;
// N_GEN 0846 v1k.lst:904 OBJECT 0260375074120033 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0449 = 263883243683926;
// N_GEN 0848 v1k.lst:906 OBJECT 7400003300100126 [PROVED]
static const long long W_0450 = 9895619108848;
// N_GEN 0850 v1k.lst:909 OBJECT 0220000067117760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0451 = 273779668942848;
// N_GEN 0851 v1k.lst:910 OBJECT 7620011372400000 [PROVED]
static const long long W_0452 = 2336712818691;
// N_GEN 0853 v1k.lst:912 OBJECT 0042001674000003 [PROVED]
static const long long W_0453 = 13230664122368;
// N_GEN 0855 v1k.lst:914 OBJECT 0300420102200000 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0454 = 264432999510114;
// N_GEN 0856 v1k.lst:916 OBJECT 7410003300130142 [PROVED]
static const long long W_0455 = 263883243688294;
// N_GEN 0858 v1k.lst:918 OBJECT 7400003300110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0456 = 2199255711584;
// N_GEN 0860 v1k.lst:920 OBJECT 0040001566577540 [PROVED]
static const long long W_0457 = 273786110640128;
// N_GEN 0862 v1k.lst:922 OBJECT 7620071367500000 [PROVED]
static const long long W_0458 = 264570454147099;
// N_GEN 0864 v1k.lst:926 OBJECT 7412003374000033 [PROVED]
static const long long W_0459 = 264441303892431;
// N_GEN 0866 v1k.lst:928 OBJECT 7410101176700717 [PROVED]
static const long long W_0460 = 264432999501919;
// N_GEN 0868 v1k.lst:930 OBJECT 7410003300110137 [PROVED]
static const long long W_0461 = 275985321230336;
// N_GEN 0870 v1k.lst:932 OBJECT 7660072702200000 [PROVED]
static const long long W_0462 = 551248724407;
// N_GEN 0871 v1k.lst:934 OBJECT 0010013077000667 [PROVED]
static const long long W_0463 = 264441320636878;
// N_GEN 0873 v1k.lst:936 OBJECT 7410101276600716 [PROVED]
static const long long W_0464 = 264432999587920;
// N_GEN 0875 v1k.lst:938 OBJECT 7410003300360120 [PROVED]
static const long long W_0465 = 623273615987;
// N_GEN 0877 v1k.lst:940 OBJECT 0011043600121163 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0466 = 276534655975946;
// N_GEN 0879 v1k.lst:942 OBJECT 7670067574001012 [PROVED]
static const long long W_0467 = 551667991047;
// N_GEN 0881 v1k.lst:944 OBJECT 0010016176301007 [PROVED]
static const long long W_0468 = 1857187217853;
// N_GEN 0883 v1k.lst:946 OBJECT 0033015077000675 [PROVED]
static const long long W_0469 = 554016801287;
// N_GEN 0885 v1k.lst:948 OBJECT 0010037576301007 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0470 = 1855560878056;
// N_GEN 0887 v1k.lst:950 OBJECT 0033001003003750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0471 = 554016801287;
// N_GEN 0889 v1k.lst:952 OBJECT 0010037576301007 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0472 = 1855576605117;
// N_GEN 0891 v1k.lst:954 OBJECT 0033001077000675 [PROVED]
static const long long W_0473 = 549856514118;
// N_GEN 0895 v1k.lst:958 OBJECT 0010000600110106 [PROVED]
static const long long W_0474 = 135247990653472;
// N_GEN 0897 v1k.lst:960 OBJECT 3660074034101040 [PROVED]
static const long long W_0475 = 2062607835203;
// N_GEN 0899 v1k.lst:962 OBJECT 0036007500360103 [PROVED]
static const long long W_0476 = 123154429149329;
// N_GEN 0901 v1k.lst:964 OBJECT 3400104000100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0477 = 2061910463008;
// N_GEN 0903 v1k.lst:966 OBJECT 0036002334151040 [PROVED]
static const long long W_0478 = 123154436489759;
// N_GEN 0905 v1k.lst:968 OBJECT 3400104034101037 [PROVED]
static const long long W_0479 = 894736269855;
// N_GEN 0907 v1k.lst:970 OBJECT 0015012234001037 [PROVED]
static const long long W_0480 = 238594148041241;
// N_GEN 0909 v1k.lst:972 OBJECT 6620000734101031 [PROVED]
static const long long W_0481 = 256186222903303;
// N_GEN 0911 v1k.lst:974 OBJECT 7220000064000007 [PROVED]
static const long long W_0482 = 133048974671872;
// N_GEN 0913 v1k.lst:976 OBJECT 3620074067700000 [PROVED]
static const long long W_0483 = 123704637968466;
// N_GEN 0915 v1k.lst:978 OBJECT 3410107300150122 [PROVED]
static const long long W_0484 = 123154883182594;
// N_GEN 0917 v1k.lst:980 OBJECT 3400107304100002 [TESTED] N2 R:
// +В6В7/РЯ2=010002 -В6В7/В6В7=010000 +extra 00000
static const long long W_0485 = 688837659262;
// N_GEN 0919 v1k.lst:982 OBJECT 0012014173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0486 = 18158432586366;
// N_GEN 0921 v1k.lst:984 OBJECT 0410172673105176 [TESTED] N2 L: +В6В7/РЯ=011726
// -В6В7/В6В7=010000 +extra 00000
static const long long W_0487 = 10995173982721;
// N_GEN 0923 v1k.lst:986 OBJECT 0240000334101001 [PROVED]
static const long long W_0488 = 211112699134488;
// N_GEN 0925 v1k.lst:988 OBJECT 6000060134101030 [PROVED]
static const long long W_0489 = 133599251267584;
// N_GEN 0927 v1k.lst:992 OBJECT 3630077772400000 [PROVED]
static const long long W_0490 = 133599267979264;
// N_GEN 0929 v1k.lst:994 OBJECT 3630100072200000 [PROVED]
static const long long W_0491 = 211106239906303;
// N_GEN 0931 v1k.lst:996 OBJECT 6000000034100777 [PROVED]
static const long long W_0492 = 135797981348404;
// N_GEN 0933 v1k.lst:998 OBJECT 3670075634101064 [PROVED]
static const long long W_0493 = 133599265292416;
// N_GEN 0935 v1k.lst:1000 OBJECT 3630100060000200 [PROVED]
static const long long W_0494 = 18158432586388;
// N_GEN 0937 v1k.lst:1002 OBJECT 0410172673105224 [TESTED] N2 L:
// +В6В7/РЯ=011726 -В6В7/В6В7=010000 +extra 00000
static const long long W_0495 = 18141989894760;
// N_GEN 0939 v1k.lst:1004 OBJECT 0410000267175150 [TESTED] N2 L:
// +В6В7/РЯ2=010002 -В6В7/В6В7=010000 +extra 00000
static const long long W_0496 = 123704067526731;
// N_GEN 0941 v1k.lst:1006 OBJECT 3410103100110113 [PROVED]
static const long long W_0497 = 135248318858757;
// N_GEN 0943 v1k.lst:1008 OBJECT 3660076400103005 [TESTED] N2 R:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0498 = 894796039685;
// N_GEN 0945 v1k.lst:1010 OBJECT 0015012600003005 [TESTED] N2 R:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0499 = 575742446029;
// N_GEN 0947 v1k.lst:1012 OBJECT 0010301473104715 [TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0500 = 257292332761332;
// N_GEN 0949 v1k.lst:1014 OBJECT 7240061206200364 [TESTED] N2 L:
// +В6В7/ЭКФМ=010612 -В6В7/В6В7=010000 +extra 00000
static const long long W_0501 = 274877914316825;
// N_GEN 0951 v1k.lst:1016 OBJECT 7640000034100031 [PROVED]
static const long long W_0502 = 10995168411908;
// N_GEN 0953 v1k.lst:1018 OBJECT 0240000306700404 [TESTED] N2 R:
// +В6В7/ВЫДТТ1=010404 -В6В7/В6В7=010000 +extra 00000
static const long long W_0503 = 257292347932757;
// N_GEN 0955 v1k.lst:1020 OBJECT 7240061300100125 [TESTED] N2 L:
// +В6В7/ОШВВ=010615 -literal 00002 +extra 00000
static const long long W_0504 = 123154235163145;
// N_GEN 0957 v1k.lst:1022 OBJECT 3400102434101011 [PROVED]
static const long long W_0505 = 2199243194628;
// N_GEN 0959 v1k.lst:1024 OBJECT 0040001507000404 [TESTED] N2 R:
// +В6В7/ВЫДТТ1=010404 -В6В7/В6В7=010000 +extra 00000
static const long long W_0506 = 123704168206422;
// N_GEN 0961 v1k.lst:1026 OBJECT 3410103700150126 [PROVED]
static const long long W_0507 = 123154414174420;
// N_GEN 0963 v1k.lst:1028 OBJECT 3400103707000324 [TESTED] N2 R:
// +В6В7/ОБЗНПК=010324 -В6В7/В6В7=010000 +extra 00000
static const long long W_0508 = 257292383092959;
// N_GEN 0965 v1k.lst:1030 OBJECT 7240061506200337 [TESTED] N2 L:
// +В6В7/ОШВВ=010615 -В6В7/В6В7=010000 +extra 00000
static const long long W_0509 = 274877908779268;
// N_GEN 0967 v1k.lst:1032 OBJECT 7640000007000404 [TESTED] N2 R:
// +В6В7/ВЫДТТ1=010404 -В6В7/В6В7=010000 +extra 00000
static const long long W_0510 = 140737488355428;
// N_GEN 0969 v1k.lst:1034 OBJECT 4000000000000144 [PROVED]
static const long long W_0511 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0512 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0513 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0514 = 7;
// N_GEN 0972 v1k.lst:1037 OBJECT 0000000000000007 [PROVED]
static const long long W_0515 = 7;
// N_GEN 0973 v1k.lst:1038 OBJECT 0000000000000007 [PROVED]
static const long long W_0516 = 0;
// N_GEN 0974 v1k.lst:1039 OBJECT 0000000000000000 [PROVED]
static const long long W_0517 = 0;
// N_GEN 0975 v1k.lst:1040 OBJECT 0000000000000000 [PROVED]
static const long long W_0518 = 0;
// N_GEN 0976 v1k.lst:1041 OBJECT 0000000000000000 [PROVED]
static const long long W_0519 = 0;
// N_GEN 0977 v1k.lst:1042 OBJECT 0000000000000000 [PROVED]
static const long long W_0520 = 0;
// N_GEN 0978 v1k.lst:1043 OBJECT 0000000000000000 [PROVED]
static const long long W_0521 = 0;
// N_GEN 0979 v1k.lst:1044 OBJECT 0000000000000000 [PROVED]
static const long long W_0522 = 0;
// N_GEN 0980 v1k.lst:1045 OBJECT 0000000000000000 [PROVED]
static const long long W_0523 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0524 = 0;
// N_GEN 0982 v1k.lst:1047 OBJECT 0000000000000000 [PROVED]
static const long long W_0525 = 0;
// N_GEN 0983 v1k.lst:1048 OBJECT 0000000000000000 [PROVED]
static const long long W_0526 = 0;
// N_GEN 0984 v1k.lst:1049 OBJECT 0000000000000000 [PROVED]
static const long long W_0527 = 0;
// N_GEN 0985 v1k.lst:1050 OBJECT 0000000000000000 [PROVED]
static const long long W_0528 = 44593842776;
// N_GEN 0986 v1k.lst:1051 OBJECT 0000514200005130 [PROVED]
static const long long W_0529 = 0;
// N_GEN 0988 v1k.lst:1053 OBJECT 0000000000000000 [PROVED]
static const long long W_0530 = 10485760;
// N_GEN 0989 v1k.lst:1056 OBJECT 0000000050000000 [PROVED]
static const long long W_0531 = 0;
// N_GEN 0990 v1k.lst:1057 OBJECT 0000000000000000 [PROVED]
static const long long W_0532 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0533 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0534 = 0;
// N_GEN 1101 v1k.lst:1170 OBJECT 0000000000000000 [PROVED]
static const long long W_0535 = 0;
// N_GEN 1102 v1k.lst:1171 OBJECT 0000000000000000 [PROVED]
static const long long W_0536 = 0;
// N_GEN 1103 v1k.lst:1172 OBJECT 0000000000000000 [PROVED]
static const long long W_0537 = 0;
// N_GEN 1104 v1k.lst:1173 OBJECT 0000000000000000 [PROVED]
static const long long W_0538 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0539 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0540 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0541 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0542 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0543 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0544 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0545 = 0;
// N_GEN 1105 v1k.lst:1174 OBJECT 0000000000000000 [PROVED]
static const long long W_0546 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0547 = 0;
// N_GEN 1106 v1k.lst:1175 OBJECT 0000000000000000 [PROVED]
static const long long W_0548 = 0;
// N_GEN 1107 v1k.lst:1176 OBJECT 0000000000000000 [PROVED]
static const long long W_0549 = 0;
// N_GEN 1108 v1k.lst:1177 OBJECT 0000000000000000 [PROVED]
static const long long W_0550 = 0;
// N_GEN 1110 v1k.lst:1179 OBJECT 0000000000000000 [PROVED]
static const long long W_0551 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0552 = 0;
// N_GEN 1111 v1k.lst:1180 OBJECT 0000000000000000 [PROVED]
static const long long W_0553 = 0;
// N_GEN 1112 v1k.lst:1181 OBJECT 0000000000000000 [PROVED]
static const long long W_0554 = 0;
// N_GEN 1113 v1k.lst:1182 OBJECT 0000000000000000 [PROVED]
static const long long W_0555 = 0;
// N_GEN 1114 v1k.lst:1183 OBJECT 0000000000000000 [PROVED]
static const long long W_0556 = 0;
// N_GEN 1115 v1k.lst:1186 OBJECT 0000000000000000 [PROVED]
static const long long W_0557 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0558 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0559 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0560 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0561 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0562 = 0;
// N_GEN 1116 v1k.lst:1187 OBJECT 0000000000000000 [PROVED]
static const long long W_0563 = 0;
// N_GEN 1117 v1k.lst:1188 OBJECT 0000000000000000 [PROVED]
static const long long W_0564 = 0;
// N_GEN 1118 v1k.lst:1189 OBJECT 0000000000000000 [PROVED]
static const long long W_0565 = 0;
// N_GEN 1119 v1k.lst:1190 OBJECT 0000000000000000 [PROVED]
static const long long W_0566 = 0;
// N_GEN 1120 v1k.lst:1191 OBJECT 0000000000000000 [PROVED]
static const long long W_0567 = 0;
// N_GEN 1121 v1k.lst:1192 OBJECT 0000000000000000 [PROVED]
static const long long W_0568 = 0;
// N_GEN 1122 v1k.lst:1193 OBJECT 0000000000000000 [PROVED]
static const long long W_0569 = 0;
// N_GEN 1123 v1k.lst:1194 OBJECT 0000000000000000 [PROVED]
static const long long W_0570 = 0;
// N_GEN 1124 v1k.lst:1195 OBJECT 0000000000000000 [PROVED]
static const long long W_0571 = 0;
// N_GEN 1125 v1k.lst:1196 OBJECT 0000000000000000 [PROVED]
static const long long W_0572 = 0;
// N_GEN 1126 v1k.lst:1197 OBJECT 0000000000000000 [PROVED]
static const long long W_0573 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0574 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0575 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0576 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0577 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0578 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0579 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0580 = 0;
// N_GEN 1127 v1k.lst:1198 OBJECT 0000000000000000 [PROVED]
static const long long W_0581 = 0;
// N_GEN 1128 v1k.lst:1199 OBJECT 0000000000000000 [PROVED]
static const long long W_0582 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0583 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0584 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0585 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0586 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0587 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0588 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0589 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0590 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0591 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0592 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0593 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0594 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0595 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0596 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0597 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0598 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0599 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0600 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0601 = 0;
// N_GEN 1129 v1k.lst:1200 OBJECT 0000000000000000 [PROVED]
static const long long W_0602 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0603 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0604 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0605 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0606 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0607 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0608 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0609 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0610 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0611 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0612 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0613 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0614 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0615 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0616 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0617 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0618 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0619 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0620 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0621 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0622 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0623 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0624 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0625 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0626 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0627 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0628 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0629 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0630 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0631 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0632 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0633 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0634 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0635 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0636 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0637 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0638 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0639 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0640 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0641 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0642 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0643 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0644 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0645 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0646 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0647 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0648 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0649 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0650 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0651 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0652 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0653 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0654 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0655 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0656 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0657 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0658 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0659 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0660 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0661 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0662 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0663 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0664 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0665 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0666 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0667 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0668 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0670 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0671 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0672 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0673 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0674 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0675 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0676 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0677 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0678 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0679 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0680 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0681 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0682 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0683 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0684 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0685 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0686 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0687 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0688 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0689 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0690 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0691 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0692 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0693 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0694 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0695 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0696 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0697 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0698 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0699 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0700 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0701 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0702 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0703 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0704 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0705 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0706 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0707 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0708 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0709 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0710 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0711 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0712 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0713 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0714 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0715 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0716 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0717 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0718 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0719 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0720 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0721 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0722 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0723 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0724 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0725 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0726 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0727 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0730 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0731 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0732 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0733 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0734 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0735 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0736 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0737 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0740 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0742 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0743 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0744 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0745 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN 1130 v1k.lst:1201 OBJECT 0000000000000000 [PROVED]
static const long long W_0762 = 68736258049;
// N_GEN 1131 v1k.lst:1202 OBJECT 0001000100010001 [PROVED]
static const long long W_0763 = 393276;
// N_GEN 1135 v1k.lst:1205 OBJECT 0000000001400074 [PROVED]
static const long long W_0764 = 481036337152;
// N_GEN 1136 v1k.lst:1206 OBJECT 0007000000000000 [PROVED]
static const long long W_0765 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0770 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0773 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0774 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0799 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0802 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0806 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0807 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0808 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0809 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0810 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0811 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0812 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0813 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0814 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0815 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0816 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0817 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0819 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0820 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0821 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0822 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0823 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0824 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0825 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0826 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0827 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0828 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0829 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0830 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0831 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0832 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0833 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0834 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0835 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0836 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0837 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0838 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0839 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0840 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0841 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0842 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0843 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0844 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0845 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0846 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0847 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0848 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0849 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0850 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0851 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0852 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0853 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0854 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0855 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0856 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0857 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0858 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0859 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0860 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0861 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0862 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0864 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0865 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0866 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0867 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0868 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0869 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0870 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0871 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0872 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0877 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0878 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0909 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0910 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0911 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0912 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0913 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0915 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0916 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0917 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0918 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0919 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0920 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0921 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0922 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0923 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0924 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0925 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0926 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0927 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0928 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0929 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0930 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0931 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0932 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0933 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0934 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0936 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0937 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0938 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0939 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0940 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0941 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0942 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0943 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0945 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0946 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0947 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0948 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0949 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0950 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0951 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0952 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0953 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0954 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0955 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0956 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0957 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0958 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0959 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0960 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0961 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0962 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0963 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0964 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0965 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0966 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0967 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0968 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0969 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0970 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0971 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0972 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0973 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0974 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0975 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0976 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0977 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0978 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0979 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0980 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0981 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0982 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0983 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0984 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0985 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0986 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0987 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0988 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0989 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0990 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0991 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0992 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0993 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0994 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0995 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0996 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0997 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0998 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0999 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1000 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1001 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1002 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1003 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1004 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1005 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1006 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1007 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1008 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1010 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1011 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1012 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1013 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1014 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1015 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1016 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1017 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1018 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1019 = 0;
// N_GEN v1k.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1020 = 0;
// N_GEN 1455 v1k.lst:1261 OBJECT 0000000000000000 [PROVED]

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
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
// GENERATED/FROM-LST v1k.lst:19 N_GEN 0008 КОМАНДА 0000000000 000000 КОНД В’0’
// ИПЗ ВВОДА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST v1k.lst:20 N_GEN 0009 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST v1k.lst:21 N_GEN 0010 КОМАНДА 0000000000 000000 КОНД
// (20)В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: П772 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST v1k.lst:22 N_GEN 0011 КОМАНДА 0000000000 000772 П772 КОНД
// В’772’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000772
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST v1k.lst:23 N_GEN 0012 КОМАНДА 0000000000 000000 КОНД В’0’
// НЕ ТРОГАТЬ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: Е17П28 ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST v1k.lst:24 N_GEN 0013 КОМАНДА 0000001777 600000 Е17П28
// КОНД М16В’7777’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001777600000
    emit_word(W_0024, f);
    // === SECTION: НОМЕРЗ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST v1k.lst:25 N_GEN 0014 КОМАНДА 0000000000 000000 НОМЕРЗ
// КОНД В’0’ ПОД НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: ПТК ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST v1k.lst:26 N_GEN 0015 КОМАНДА 0000000014 425055 ПТК КОНД
// П’ТКН’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000014425055
    // TEXT _ _ _ Т К Н
    emit_text_word(TEXT_01, f);
    // === SECTION: СТВУ ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST v1k.lst:27 N_GEN 0016 КОМАНДА 0000000000 000000 СТВУ КОНД
// В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: ИНВ3В4 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST v1k.lst:28 N_GEN 0017 КОМАНДА 0000000001 400004 ИНВ3В4
// КОНД М17В’3’В’4’ РЕД.ПАСПОРТА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001400004
    // TEXT _ _ _ 6 _ 4
    emit_text_word(TEXT_02, f);
    // === SECTION: ИНФСЛК ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST v1k.lst:29 N_GEN 0018 КОМАНДА 0000000001 400060 ИНФСЛК
// КОНД М17В’3’В’60’ СЛОЙКА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001400060
    // TEXT _ _ _ 6 _ Р
    emit_text_word(TEXT_03, f);
    // === SECTION: П341 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST v1k.lst:30 N_GEN 0019 КОМАНДА 0000000000 000341 П341 КОНД
// В’341’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000341
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST v1k.lst:32 N_GEN 0021 КОМАНДА 0000000000 100000 КОНД
// М15В’1’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST v1k.lst:33 N_GEN 0022 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: КРЕ14 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST v1k.lst:34 N_GEN 0023 КОМАНДА 7777777777 717777 КРЕ14 КОНД
// М13В’3’В’-1’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777777717777
    emit_word(W_0034, f);
    // === SECTION: КНА3 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST v1k.lst:35 N_GEN 0024 КОМАНДА 7056134270 561342 КНА3 КОНД
// Х’Е2Е2Е2Е2Е2Е2’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7056134270561342
    emit_word(W_0035, f);
    // === SECTION: РЯВВД ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST v1k.lst:36 N_GEN 0025 КОМАНДА 0000000000 000000 РЯВВД КОНД
// В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: СИМВОЛ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST v1k.lst:37 N_GEN 0026 КОМАНДА 0000000000 000000 СИМВОЛ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: РЯВЫБ1 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST v1k.lst:38 N_GEN 0027 КОМАНДА 0000000000 000000 РЯВЫБ1
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: П51 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST v1k.lst:39 N_GEN 0028 КОМАНДА 0000000000 000051 П51 КОНД
// В’51’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000051
    // TEXT _ _ _ _ _ Й
    emit_text_word(TEXT_06, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST v1k.lst:43 N_GEN 0032 КОМАНДА 07 000 0031 10031 ЗП НОМЕРЗ
// ОТ КОГО РАБОТАЕМ
// GENERATED/FROM-LST v1k.lst:44 N_GEN 0033 КОМАНДА 00 010 0103  СЧ    Е48
// COMMENT-SOURCE v1k.be:26 Н  А  Ч  А  Л  О
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003100100103
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST v1k.lst:45 N_GEN 0034 КОМАНДА 07 000 0041  ЗП    33(М7)
// GENERATED/FROM-LST v1k.lst:46 N_GEN 0035 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004100100000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST v1k.lst:47 N_GEN 0036 КОМАНДА 07 000 1017 11017 ЗП АПЕРЕД
// СВС: ЗАМПЛ
// GENERATED/FROM-LST v1k.lst:48 N_GEN 0037 КОМАНДА 12 24 77435 УИА
// -ДЛЗМ-190(М12)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400101752477435
    emit_word(W_0042, f);
    // === SECTION: ОЧЯЧК ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST v1k.lst:49 N_GEN 0038 КОМАНДА 07 22 01371 11371 ОЧЯЧК МОДА
// СЧСИМ
// GENERATED/FROM-LST v1k.lst:50 N_GEN 0039 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620137150000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST v1k.lst:51 N_GEN 0040 КОМАНДА 07 22 00053 10053 МОДА ОЧЯЧК
// GENERATED/FROM-LST v1k.lst:52 N_GEN 0041 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620005353700000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST v1k.lst:53 N_GEN 0042 КОМАНДА 00 010 0136 СЧ Е21 ОТ
// ЭКСТР.ФОРМИРОВАНИЯ
// GENERATED/FROM-LST v1k.lst:54 N_GEN 0043 КОМАНДА 07 000 0033 10033 ЗП СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010013634000033
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST v1k.lst:55 N_GEN 0044 КОМАНДА 00 010 0000  СЧ    П177
// GENERATED/FROM-LST v1k.lst:56 N_GEN 0045 КОМАНДА 07 000 1073 11073 ЗП СТПАСП
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054534001073
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST v1k.lst:57 N_GEN 0046 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST v1k.lst:58 N_GEN 0047 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// ЗАПРЕТ 11-ГО ПРИКАЗА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015767104623
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST v1k.lst:59 N_GEN 0048 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST v1k.lst:60 N_GEN 0049 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_07, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST v1k.lst:61 N_GEN 0050 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v1k.lst:62 N_GEN 0051 КОМАНДА 00 040 0001 УИ М1 БАЗА
// ПРОГРАММ В3,В4;В6,В7
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400001
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST v1k.lst:63 N_GEN 0052 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v1k.lst:64 N_GEN 0053 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007600150604
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST v1k.lst:65 N_GEN 0054 КОМАНДА 07 015 0034 10034 ИЛИ ИНВ3В4
// GENERATED/FROM-LST v1k.lst:66 N_GEN 0055 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415003473105176
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST v1k.lst:67 N_GEN 0056 КОМАНДА 01 30 0000 ПБ ПРИХ-В3В4(М1)
// GENERATED/FROM-LST/N2 L: +В3В4/ПРИХ=010320 -В3В4/В3В4=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0700032002200000
    // TEXT ≠ _ ∨^ 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: ОТКРМ ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST v1k.lst:69 N_GEN 0057 КОМАНДА 00 010 0000  ОТКРМ  СЧ
// GENERATED/FROM-LST v1k.lst:70 N_GEN 0058 КОМАНДА 07 000 1006 11006 ЗП КСДВИГ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001006
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST v1k.lst:71 N_GEN 0059 КОМАНДА 00 000 0000  ЗП    РЯВВ1
// GENERATED/FROM-LST v1k.lst:72 N_GEN 0060 КОМАНДА 07 000 1005 11005 ЗП ЧИСЛСИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЯВВ1=001141 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000114134001005
    emit_word(W_0054, f);
    // === SECTION: ОТКРМП ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST v1k.lst:73 N_GEN 0061 КОМАНДА 07 010 1007 11007 ОТКРМП СЧ
// УСТ
// GENERATED/FROM-LST v1k.lst:74 N_GEN 0062 КОМАНДА 00 040 0016 УИ М16 НОМЕР
// УСТР-ВА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410100700400016
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST v1k.lst:75 N_GEN 0063 КОМАНДА 07 010 1011 11011 СЧ ТИПУСТ
// GENERATED/FROM-LST v1k.lst:76 N_GEN 0064 КОМАНДА 07 26 00106 10106 ПО ФСМ3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410101136600106
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST v1k.lst:77 N_GEN 0065 КОМАНДА 16 010 0135  СЧ    Е22(М16)
// GENERATED/FROM-LST v1k.lst:78 N_GEN 0066 КОМАНДА 15 31 0000 ПВ УСТПРП(М15) СИ
// КОНЦА ПК
// GENERATED/FROM-LST/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010013567104377
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST v1k.lst:81 N_GEN 0067 КОМАНДА 00 010 0000  СЧ    П11
// GENERATED/FROM-LST v1k.lst:82 N_GEN 0068 КОМАНДА 16 033 0150 УВВ ’150’(М16)
// ПУСК УВВК
// GENERATED/FROM-LST/N2 L: +ДИСКИ/П11=073445 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110344570330150
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST v1k.lst:83 N_GEN 0069 КОМАНДА 16 010 0107  СЧ    Е44(М16)
// GENERATED/FROM-LST v1k.lst:84 N_GEN 0070 КОМАНДА 15 31 0000 ПВ ТВ67(М15) СИ
// СТРОКИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010010767104405
    emit_word(W_0059, f);
    // === SECTION: ЗАКРВ1 ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST v1k.lst:85 N_GEN 0071 КОМАНДА 00 010 0155  ЗАКРВ1 СЧ    Е6
// GENERATED/FROM-LST v1k.lst:86 N_GEN 0072 КОМАНДА 07 000 1012 11012 ЗП НЕВЫКЛ
// УСТР-ВО НЕ ВЫКЛЮЧАЛИ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015534001012
    emit_word(W_0060, f);
    // === SECTION: ЗАК ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST v1k.lst:87 N_GEN 0073 КОМАНДА 00 010 0155  ЗАК    СЧ    Е6
// GENERATED/FROM-LST v1k.lst:88 N_GEN 0074 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// 2.5С
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015567104107
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST v1k.lst:90 N_GEN 0075 КОМАНДА 16 31 0000 ЗАКРВ3 ПВ
// ТБУФ13(М16) ОЖ.СИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ13=004540 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073104540
    emit_word(W_0062, f);
    // === SECTION: ЗАМЯПК ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST v1k.lst:91 N_GEN 0076 КОМАНДА 07 010 0033 10033 ЗАМЯПК СЧ
// СТВУ
// GENERATED/FROM-LST v1k.lst:92 N_GEN 0077 КОМАНДА 00 015 0133  ИЛИ   Е24
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300150133
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST v1k.lst:93 N_GEN 0078 КОМАНДА 07 000 0033 10033 ЗП СТВУ
// ПРИЗНАК ЗАМЯТИЯ
// GENERATED/FROM-LST v1k.lst:94 N_GEN 0079 КОМАНДА 07 010 1007 11007  СЧ    УСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003334101007
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST v1k.lst:95 N_GEN 0080 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v1k.lst:96 N_GEN 0081 КОМАНДА 07 010 1011 11011 СЧ ТИПУСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001634101011
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST v1k.lst:97 N_GEN 0082 КОМАНДА 07 27 00111 10111 ПЕ УВВК
// GENERATED/FROM-LST v1k.lst:98 N_GEN 0083 КОМАНДА 16 033 0010 УВВ ’10’(М16)
// ВЫКЛ.ФСМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670011170330010
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST v1k.lst:99 N_GEN 0084 КОМАНДА 16 010 0111  СЧ    Е42(М16)
// GENERATED/FROM-LST v1k.lst:100 N_GEN 0085 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// ГАШ.СИ ФСМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010011167104417
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST v1k.lst:101 N_GEN 0086 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST v1k.lst:102 N_GEN 0087 КОМАНДА 00 013 0142  СЛЦ   Е17
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300130142
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST v1k.lst:103 N_GEN 0088 КОМАНДА 07 000 0033 10033 ЗП СТВУ
// ЧИСЛО ПК+1
// GENERATED/FROM-LST v1k.lst:104 N_GEN 0089 КОМАНДА 07 30 00113 10113 ПБ ВЫБСИМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003337000113
    emit_word(W_0069, f);
    // === SECTION: ФСМ3 ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST v1k.lst:105 N_GEN 0090 КОМАНДА 16 010 0111 ФСМ3 СЧ
// Е42(М16)
// GENERATED/FROM-LST v1k.lst:106 N_GEN 0091 КОМАНДА 15 31 0000 ПВ ТВ67(М15) СИ
// ФСМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010011167104405
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST v1k.lst:107 N_GEN 0092 КОМАНДА 00 010 0000  СЧ    П5
// GENERATED/FROM-LST v1k.lst:108 N_GEN 0093 КОМАНДА 16 033 0010 УВВ ’10’(М16)
// ПУСК ФСМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010037570330010
    emit_word(W_0071, f);
    // === SECTION: ЗАКРВ2 ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST v1k.lst:109 N_GEN 0094 КОМАНДА 07 30 00075 10075 ЗАКРВ2 ПБ
// ЗАК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700007502200000
    // TEXT ␤ _ Ю 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: УВВК ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST v1k.lst:111 N_GEN 0095 КОМАНДА 16 010 0135 УВВК СЧ
// Е22(М16)
// GENERATED/FROM-LST v1k.lst:112 N_GEN 0096 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// ГАШ.СИ КОНЦА ПК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010013567104413
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST v1k.lst:113 N_GEN 0097 КОМАНДА 16 010 0107  СЧ    Е44(М16)
// GENERATED/FROM-LST v1k.lst:114 N_GEN 0098 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// ГАШ.СИ СТРОКИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010010767104417
    emit_word(W_0074, f);
    // === SECTION: ВЫБСИМ ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST v1k.lst:115 N_GEN 0099 КОМАНДА 00 24 02003 ВЫБСИМ УИА
// ’2003’
// GENERATED/FROM-LST v1k.lst:116 N_GEN 0100 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334100033
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST v1k.lst:117 N_GEN 0101 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST v1k.lst:118 N_GEN 0102 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012000110436
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST v1k.lst:119 N_GEN 0103 КОМАНДА 07 27 00135 10135 ПЕ ВЫБ1
// ЕСТЬ СИМВОЛЫ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670013502200000
    emit_word(W_0077, f);
    // === SECTION: НЕАС ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST v1k.lst:121 N_GEN 0104 КОМАНДА 07 010 0033 10033 НЕАС СЧ
// СТВУ
// GENERATED/FROM-LST v1k.lst:122 N_GEN 0105 КОМАНДА 00 015 0136  ИЛИ   Е21
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300150136
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST v1k.lst:123 N_GEN 0106 КОМАНДА 07 000 0033 10033 ЗП СТВУ
// ЖДЕМ СИМВОЛОВ
// GENERATED/FROM-LST v1k.lst:124 N_GEN 0107 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003300110130
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST v1k.lst:125 N_GEN 0108 КОМАНДА 16 24 0000 УИА
// ЗАМ-В6В7(М16)
// GENERATED/FROM-LST v1k.lst:126 N_GEN 0109 КОМАНДА 07 26 00123 10123 ПО НЕОСТА
// ВВОД НЕ ОСТАНАВЛИВАЛИ
// GENERATED/FROM-LST/N2 L: +В6В7/ЗАМ=010401 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240040136600123
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST v1k.lst:127 N_GEN 0110 КОМАНДА 07 012 0033 10033 НТЖ СТВУ
// GENERATED/FROM-LST v1k.lst:128 N_GEN 0111 КОМАНДА 07 000 0033 10033 ЗП СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412003334000033
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST v1k.lst:129 N_GEN 0112 КОМАНДА 07 30 00067 10067 ПБ ОТКРМП
// РАЗР.РАБОТЫ ПО ПРИЕМУ СИМВОЛОВ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700006702200000
    // TEXT ␤ _ Ч 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: НЕОСТА ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST v1k.lst:131 N_GEN 0113 КОМАНДА 07 010 0033 10033 НЕОСТА СЧ
// СТВУ
// GENERATED/FROM-LST v1k.lst:132 N_GEN 0114 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300110133
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST v1k.lst:133 N_GEN 0115 КОМАНДА 07 27 00130 10130 ПЕ ВЫЗВ6
// НЕТ ПРИЗНАКА КОНЦА ВВОДА
// GENERATED/FROM-LST v1k.lst:134 N_GEN 0116 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670013034100033
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST v1k.lst:135 N_GEN 0117 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST v1k.lst:136 N_GEN 0118 КОМАНДА 07 26 00110 10110 ПО ЗАКРВ2
// ОЖИДАНИЕ СИМВОЛОВ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013436600110
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST v1k.lst:137 N_GEN 0119 КОМАНДА 00 010 0000  СЧ    СТУСТР+6
// GENERATED/FROM-LST v1k.lst:138 N_GEN 0120 КОМАНДА 00 013 0146  СЛЦ   Е13
// GENERATED/FROM-LST/N2 L: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010174500130146
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST v1k.lst:139 N_GEN 0121 КОМАНДА 00 000 0000 ЗП СТУСТР+6
// ЧИСЛО СБОЕВ
// GENERATED/FROM-LST v1k.lst:140 N_GEN 0122 КОМАНДА 16 24 0000 УИА
// СБОЙВУ-В6В7(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST/N2 R: +В6В7/СБОЙВУ=010552 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000174572400552
    emit_word(W_0087, f);
    // === SECTION: ВЫЗВ6 ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST v1k.lst:141 N_GEN 0123 КОМАНДА 01 045 0016 ВЫЗВ6 СЛИ
// М16(М1)
// GENERATED/FROM-LST v1k.lst:142 N_GEN 0124 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0445001634101026
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST v1k.lst:143 N_GEN 0125 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST v1k.lst:146 N_GEN 0126 КОМАНДА 16 27 00000 ПЕ (М16) В6В7 В
// ОЗУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012272700000
    emit_word(W_0089, f);
    // === SECTION: ВЫЗВ6А ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST v1k.lst:147 N_GEN 0127 КОМАНДА 00 042 0001 ВЫЗВ6А СЧИ М1
// GENERATED/FROM-LST v1k.lst:148 N_GEN 0128 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100360076
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST v1k.lst:149 N_GEN 0129 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST v1k.lst:150 N_GEN 0130 КОМАНДА 07 015 1373 11373 ИЛИ
// ИНВ6В7
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060434151373
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST v1k.lst:151 N_GEN 0131 КОМАНДА 00 30 0000 ПБ ФИЗОБМ ВЫЗОВ
// В6В7
// GENERATED/FROM-LST/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0092, f);
    // === SECTION: ВЫБ1 ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST v1k.lst:153 N_GEN 0132 КОМАНДА 00 24 00003  ВЫБ1   УИА   3
// GENERATED/FROM-LST v1k.lst:154 N_GEN 0133 КОМАНДА 07 010 1011 11011 СЧ ТИПУСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334101011
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST v1k.lst:155 N_GEN 0134 КОМАНДА 07 26 00164 10164 ПО ВЫБ2 С
// ФСМ:БЕЗ СЛОЙКИ
// GENERATED/FROM-LST v1k.lst:156 N_GEN 0135 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660016434100033
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST v1k.lst:157 N_GEN 0136 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST v1k.lst:158 N_GEN 0137 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011000110546
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST v1k.lst:159 N_GEN 0138 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST v1k.lst:160 N_GEN 0139 КОМАНДА 07 22 01131 11131 МОДА
// БУФПР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001736201131
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST v1k.lst:161 N_GEN 0140 КОМАНДА 17 25 00000 СЛИА (М17) А
// БУФЕРА ПРИЕМА
// GENERATED/FROM-LST v1k.lst:162 N_GEN 0141 КОМАНДА 16 24 77755  УИА   -19(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650000072477755
    emit_word(W_0097, f);
    // === SECTION: УП1 ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST v1k.lst:163 N_GEN 0142 КОМАНДА 17 22 00000 УП1 МОДА (М17)
// GENERATED/FROM-LST v1k.lst:164 N_GEN 0143 КОМАНДА 16 010 0023  СЧ    19(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7620000070100023
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST v1k.lst:165 N_GEN 0144 КОМАНДА 07 22 01105 11105 МОДА
// ПОЛЕПК
// GENERATED/FROM-LST v1k.lst:166 N_GEN 0145 КОМАНДА 16 000 0023 ЗП 19(М16)
// ПЕРЕНОС КОЛОНОК ПК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620110570000023
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST v1k.lst:167 N_GEN 0146 КОМАНДА 07 013 1027 11027 СЛЦ
// СУМВВД
// GENERATED/FROM-LST v1k.lst:168 N_GEN 0147 КОМАНДА 07 000 1027 11027 ЗП СУМВВД
// СУММА ВВОДА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3413102734001027
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST v1k.lst:169 N_GEN 0148 КОМАНДА 07 22 00142 10142 МОДА УП1
// GENERATED/FROM-LST v1k.lst:170 N_GEN 0149 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620014273700000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST v1k.lst:171 N_GEN 0150 КОМАНДА 04 24 77774  УИА   -4(М4)
// GENERATED/FROM-LST v1k.lst:172 N_GEN 0151 КОМАНДА 07 010 1372 11372 СЧ КСБОРК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247777434101372
    emit_word(W_0102, f);
    // === SECTION: УП2 ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST v1k.lst:173 N_GEN 0152 КОМАНДА 07 000 0044 10044 УП2 ЗП
// РЯВВД
// GENERATED/FROM-LST v1k.lst:174 N_GEN 0153 КОМАНДА 16 24 77755  УИА   -19(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004472477755
    emit_word(W_0103, f);
    // === SECTION: УП3 ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST v1k.lst:175 N_GEN 0154 КОМАНДА 07 22 01105 11105 УП3 МОДА
// ПОЛЕПК
// GENERATED/FROM-LST v1k.lst:176 N_GEN 0155 КОМАНДА 16 010 0023  СЧ    19(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620110570100023
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST v1k.lst:177 N_GEN 0156 КОМАНДА 07 020 0044 10044 СБР РЯВВД
// GENERATED/FROM-LST v1k.lst:178 N_GEN 0157 КОМАНДА 04 25 00004  СЛИА  4(М4)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3420004422500004
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST v1k.lst:179 N_GEN 0158 КОМАНДА 07 22 00154 10154 МОДА УП4
// GENERATED/FROM-LST v1k.lst:180 N_GEN 0159 КОМАНДА 04 35 00000 ПИНО (М4) СЛОВО
// НЕ ЗАПОЛНЕНО
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620015423500000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST v1k.lst:181 N_GEN 0160 КОМАНДА 04 24 77720 УИА -48(М4) ДЛЯ
// НАЧАЛА СЛОВА
// GENERATED/FROM-LST v1k.lst:182 N_GEN 0161 КОМАНДА 07 30 00155 10155 ПБ УП5
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247772037000155
    emit_word(W_0107, f);
    // === SECTION: УП4 ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST v1k.lst:183 N_GEN 0162 КОМАНДА 04 036 0160 УП4 СДА
// 64+48(М4)
// GENERATED/FROM-LST v1k.lst:184 N_GEN 0163 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2036016074150000
    emit_word(W_0108, f);
    // === SECTION: УП5 ===
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST v1k.lst:185 N_GEN 0164 КОМАНДА 17 000 0000 УП5 ЗП (М17)
// ФОРМИР.СИМВОЛОВ
// GENERATED/FROM-LST v1k.lst:186 N_GEN 0165 КОМАНДА 07 22 00150 10150 МОДА УП3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000036200150
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST v1k.lst:187 N_GEN 0166 КОМАНДА 16 37 00000 ЦИКЛ (М16) ПО
// КОЛОНКАМ
// GENERATED/FROM-LST v1k.lst:188 N_GEN 0167 КОМАНДА 07 010 0044 10044 СЧ РЯВВД
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000034100044
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST v1k.lst:189 N_GEN 0168 КОМАНДА 00 037 0013  РЖА   11
// GENERATED/FROM-LST v1k.lst:190 N_GEN 0169 КОМАНДА 07 26 00161 10161 ПО УХОДСЛ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037001336600161
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST v1k.lst:191 N_GEN 0170 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST v1k.lst:192 N_GEN 0171 КОМАНДА 07 30 00147 10147 ПБ УП2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007737000147
    emit_word(W_0112, f);
    // === SECTION: УХОДСЛ ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST v1k.lst:193 N_GEN 0172 КОМАНДА 00 010 0000 УХОДСЛ СЧ П3
// GENERATED/FROM-LST v1k.lst:194 N_GEN 0173 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010051300360034
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST v1k.lst:195 N_GEN 0174 КОМАНДА 07 011 1026 11026 И ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:196 N_GEN 0175 КОМАНДА 07 27 00164 10164 ПЕ ВЫБ2
// ОБХОД СЛОЙКИ ПРИ А2 И А3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411102636700164
    emit_word(W_0114, f);
    // === SECTION: УХОДС ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST v1k.lst:197 N_GEN 0176 КОМАНДА 14 22 00000 УХОДС МОДА
// (М14)
// GENERATED/FROM-LST v1k.lst:198 N_GEN 0177 КОМАНДА 15 31 00000 ПВ (М15)
// ОБРАЩ.К СЛОЙКЕ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000067100000
    // TEXT U^ _ _ "^ 0^ _
    emit_text_word(TEXT_11, f);
    // === SECTION: ВЫБ2 ===
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST v1k.lst:199 N_GEN 0178 КОМАНДА 04 24 77773 ВЫБ2 УИА -5(М4)
// GENERATED/FROM-LST v1k.lst:200 N_GEN 0179 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247777334100033
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST v1k.lst:201 N_GEN 0180 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST v1k.lst:202 N_GEN 0181 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011000110546
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST v1k.lst:203 N_GEN 0182 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v1k.lst:204 N_GEN 0183 КОМАНДА 07 22 01131 11131 МОДА
// БУФПР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001636201131
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST v1k.lst:205 N_GEN 0184 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST v1k.lst:206 N_GEN 0185 КОМАНДА 07 000 1016 11016 ЗП РЯВЫБ
// СЛОВО ДЛЯ ВЫБОРКИ СИМВОЛОВ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000034001016
    emit_word(W_0119, f);
    // === SECTION: ВЫБ3 ===
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST v1k.lst:207 N_GEN 0186 КОМАНДА 07 010 1016 11016 ВЫБ3 СЧ
// РЯВЫБ
// GENERATED/FROM-LST v1k.lst:208 N_GEN 0187 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410101600360070
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST v1k.lst:211 N_GEN 0188 КОМАНДА 07 000 1016 11016 ЗП РЯВЫБ
// GENERATED/FROM-LST v1k.lst:212 N_GEN 0189 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400101600310000
    emit_word(W_0121, f);
    // === SECTION: ВЫБ3А ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST v1k.lst:213 N_GEN 0190 КОМАНДА 07 000 1021 11021 ВЫБ3А ЗП
// R
// GENERATED/FROM-LST v1k.lst:214 N_GEN 0191 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400102102400003
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST v1k.lst:215 N_GEN 0192 КОМАНДА 07 010 1371 11371 СЧ СЧСИМ
// GENERATED/FROM-LST v1k.lst:216 N_GEN 0193 КОМАНДА 00 013 0152  СЛЦ   Е9
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410137100130152
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST v1k.lst:217 N_GEN 0194 КОМАНДА 07 000 1371 11371 ЗП СЧСИМ
// ЧИСЛО СИМВОЛОВ+1
// GENERATED/FROM-LST v1k.lst:218 N_GEN 0195 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400137134101026
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST v1k.lst:219 N_GEN 0196 КОМАНДА 07 011 1374 11374 И КОБХОД
// GENERATED/FROM-LST v1k.lst:220 N_GEN 0197 КОМАНДА 07 27 00216 10216 ПЕ ВЫБ6
// ЛЮБОЙ СИМВОЛ НУЖЕН
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411137436700216
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST v1k.lst:221 N_GEN 0198 КОМАНДА 07 010 1011 11011 СЧ ТИПУСТ
// GENERATED/FROM-LST v1k.lst:222 N_GEN 0199 КОМАНДА 07 27 00200 10200 ПЕ ВЫБ3Б
// УВВК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410101136700200
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST v1k.lst:223 N_GEN 0200 КОМАНДА 07 010 1023 11023 СЧ ВОСЬМИ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102302200000
    emit_word(W_0127, f);
    // === SECTION: ВЫБ3Б ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST v1k.lst:225 N_GEN 0201 КОМАНДА 07 26 00310 10310 ВЫБ3Б ПО
// ФСМ5 НА ПЕРЕХОД.ПРИ ПЛ-5
// GENERATED/FROM-LST v1k.lst:226 N_GEN 0202 КОМАНДА 07 010 1021 11021  СЧ    R
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660031034101021
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST v1k.lst:227 N_GEN 0203 КОМАНДА 07 26 00224 10224 ПО ЗАСИМВ
// ПУСТОЙ СИМВОЛ
// GENERATED/FROM-LST v1k.lst:228 N_GEN 0204 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660022400120546
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST v1k.lst:229 N_GEN 0205 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST v1k.lst:230 N_GEN 0206 КОМАНДА 07 26 00213 10213 ПО ВЫБ5А
// 340 НА НОЛЬ ИЗ-ЗА ИПМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051536600213
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST v1k.lst:231 N_GEN 0207 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST v1k.lst:232 N_GEN 0208 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016200120515
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST v1k.lst:233 N_GEN 0209 КОМАНДА 07 27 00206 10206 ПЕ ВЫБ4
// НЕ 176
// GENERATED/FROM-LST v1k.lst:234 N_GEN 0210 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670020600100436
    emit_word(W_0132, f);
    // === SECTION: ВЫ ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST v1k.lst:235 N_GEN 0211 КОМАНДА 00 015 0153 ВЫ ИЛИ Е8
// GENERATED/FROM-LST v1k.lst:236 N_GEN 0212 КОМАНДА 07 000 1021 11021  ЗП    R
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015015334001021
    emit_word(W_0133, f);
    // === SECTION: ВЫБ4 ===
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST v1k.lst:237 N_GEN 0213 КОМАНДА 16 24 00014 ВЫБ4 УИА
// 12(М16) КОНТРОЛЬ ЧЕТНОСТИ
// GENERATED/FROM-LST v1k.lst:238 N_GEN 0214 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001434101026
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST v1k.lst:239 N_GEN 0215 КОМАНДА 00 011 0120  И     Е35
// GENERATED/FROM-LST v1k.lst:240 N_GEN 0216 КОМАНДА 07 27 00216 10216 ПЕ ВЫБ6
// ЛЮБОЙ СИМВОЛ В ПАСПОРТЕ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012036700216
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST v1k.lst:241 N_GEN 0217 КОМАНДА 07 010 1021 11021  СЧ    R
// GENERATED/FROM-LST v1k.lst:242 N_GEN 0218 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102100220000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST v1k.lst:243 N_GEN 0219 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST v1k.lst:244 N_GEN 0220 КОМАНДА 07 26 00273 10273 ПО ВЫДОШ
// ОШ-КА ПРОБИВКИ НА УПП
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016236600273
    emit_word(W_0137, f);
    // === SECTION: ВЫБ5 ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST v1k.lst:245 N_GEN 0221 КОМАНДА 07 010 1021 11021 ВЫБ5 СЧ R
// GENERATED/FROM-LST v1k.lst:246 N_GEN 0222 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100110545
    emit_word(W_0138, f);
    // === SECTION: ВЫБ5А ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST v1k.lst:247 N_GEN 0223 КОМАНДА 07 000 1021 11021 ВЫБ5А ЗП
// R
// GENERATED/FROM-LST v1k.lst:248 N_GEN 0224 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102100120436
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST v1k.lst:249 N_GEN 0225 КОМАНДА 07 27 00216 10216 ПЕ ВЫБ6
// НЕ ПРОБЕЛ
// GENERATED/FROM-LST v1k.lst:250 N_GEN 0226 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670021634101026
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST v1k.lst:251 N_GEN 0227 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST v1k.lst:252 N_GEN 0228 КОМАНДА 07 26 00224 10224 ПО ЗАСИМВ
// ПРОПУСК ПРОБЕЛА В ПАСПОРТЕ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012236600224
    emit_word(W_0141, f);
    // === SECTION: ВЫБ6 ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST v1k.lst:253 N_GEN 0229 КОМАНДА 07 010 1021 11021 ВЫБ6 СЧ R
// GENERATED/FROM-LST v1k.lst:254 N_GEN 0230 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102100400015
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST v1k.lst:255 N_GEN 0231 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST v1k.lst:256 N_GEN 0232 КОМАНДА 13 30 00000 ПБ (М13)
// ВЫХОД:СИМВОЛ НА СМ И НА М15
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620000057000000
    // TEXT * _ _ Э^ _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ВЫБ6А ===
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST v1k.lst:257 N_GEN 0233 КОМАНДА 07 22 00170 10170 ВЫБ6А
// МОДА ВЫБ3
// GENERATED/FROM-LST v1k.lst:258 N_GEN 0234 КОМАНДА 04 37 00000 ЦИКЛ (М4) НА
// СЛОВО ИЗ 6-И СИМВОЛОВ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620017023700000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST v1k.lst:259 N_GEN 0235 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST v1k.lst:260 N_GEN 0236 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334100033
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST v1k.lst:261 N_GEN 0237 КОМАНДА 00 013 0152  СЛЦ   Е9
// GENERATED/FROM-LST v1k.lst:262 N_GEN 0238 КОМАНДА 07 000 0033 10033 ЗП СТВУ
// ЧИСЛО СЛОВ+1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013015234000033
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST v1k.lst:263 N_GEN 0239 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v1k.lst:264 N_GEN 0240 КОМАНДА 07 30 00164 10164 ПБ ВЫБ2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000337000164
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST v1k.lst:266 N_GEN 0242 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:267 N_GEN 0243 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102600110144
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST v1k.lst:268 N_GEN 0244 КОМАНДА 07 26 00241 10241 ПО НЕСТП
// СИМВОЛ НЕ ИЗ СТ.ПАСПОРТА
// GENERATED/FROM-LST v1k.lst:270 N_GEN 0246 КОМАНДА 07 010 1073 11073 СЧ СТПАСП
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660024134101073
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST v1k.lst:271 N_GEN 0247 КОМАНДА 07 22 00231 10231  МОДА  ЗС
// GENERATED/FROM-LST v1k.lst:272 N_GEN 0248 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620023123700000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST v1k.lst:273 N_GEN 0249 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST v1k.lst:276 N_GEN 0250 КОМАНДА 07 000 1073 11073 ЗП СТПАСП
// ПЕРЕАДР.БУФЕРА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016234001073
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST v1k.lst:277 N_GEN 0251 КОМАНДА 04 24 77773  УИА   -5(М4)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247777302200000
    emit_word(W_0152, f);
    // === SECTION: ЗС ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST v1k.lst:280 N_GEN 0253 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v1k.lst:281 N_GEN 0254 КОМАНДА 07 045 0016  СЛИ   М16(М7)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001634450016
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST v1k.lst:282 N_GEN 0255 КОМАНДА 16 010 1400  СЧ    768(М16)
// GENERATED/FROM-LST v1k.lst:283 N_GEN 0256 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010140000360070
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST v1k.lst:284 N_GEN 0257 КОМАНДА 16 000 1400  ЗП    768(М16)
// GENERATED/FROM-LST v1k.lst:285 N_GEN 0258 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000140000310000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST v1k.lst:286 N_GEN 0259 КОМАНДА 07 000 1021 11021 ЗП R СВС:
// СИМВОЛ
// GENERATED/FROM-LST v1k.lst:287 N_GEN 0260 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102100120546
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST v1k.lst:288 N_GEN 0261 КОМАНДА 07 27 00216 10216 ПЕ ВЫБ6
// СВС: ДАЙСИ2 НЕ КОНЕЦ СТ.ПАСПОРТА
// GENERATED/FROM-LST v1k.lst:289 N_GEN 0262 КОМАНДА 16 000 1400  ЗП    768(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670021670001400
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST v1k.lst:290 N_GEN 0263 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:291 N_GEN 0264 КОМАНДА 07 011 0042 10042 И КРЕ14
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102634110042
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST v1k.lst:292 N_GEN 0265 КОМАНДА 07 000 1026 11026 ЗП ЯЧВСТ
// СТПАСП ОБРАБОТАН
// GENERATED/FROM-LST v1k.lst:293 N_GEN 0266 КОМАНДА 07 010 1105 11105 СЧ ПОЛЕПК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400102634101105
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST v1k.lst:294 N_GEN 0267 КОМАНДА 00 040 0004 УИ М4 ВОССТ.М4
// GENERATED/FROM-LST v1k.lst:295 N_GEN 0268 КОМАНДА 01 30 0000 ПБ НАЧАЛ-В6(М1)
// GENERATED/FROM-LST/N2 R: +В6В7/НАЧАЛ=011463 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040000407001463
    // TEXT 2 _ 4 ≠ 3 У
    emit_text_word(TEXT_13, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST v1k.lst:297 N_GEN 0270 КОМАНДА 07 010 0031 10031 СЧ НОМЕРЗ
// GENERATED/FROM-LST v1k.lst:298 N_GEN 0271 КОМАНДА 07 27 00412 10412 ПЕ ФОРСИМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003136700412
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST v1k.lst:301 N_GEN 0274 КОМАНДА 07 010 1371 11371 СЧ СЧСИМ
// GENERATED/FROM-LST v1k.lst:302 N_GEN 0275 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410137100360113
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST v1k.lst:303 N_GEN 0276 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST v1k.lst:304 N_GEN 0277 КОМАНДА 07 27 00220 10220 ПЕ ВЫБ6А
// НЕ КОНЕЦ ПК
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043636700220
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST v1k.lst:305 N_GEN 0278 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:306 N_GEN 0279 КОМАНДА 00 013 0142  СЛЦ   Е17
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102600130142
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST v1k.lst:307 N_GEN 0280 КОМАНДА 07 000 1026 11026 ЗП ЯЧВСТ
// ЧИСЛО ПК+1
// GENERATED/FROM-LST v1k.lst:308 N_GEN 0281 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400102600110114
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST v1k.lst:309 N_GEN 0282 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST v1k.lst:310 N_GEN 0283 КОМАНДА 07 011 1026 11026 И ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010134111026
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST v1k.lst:311 N_GEN 0284 КОМАНДА 07 012 1026 11026 НТЖ ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:312 N_GEN 0285 КОМАНДА 07 000 1026 11026 ЗП ЯЧВСТ
// УНИЧТ.А3 ПРИ А5
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412102634001026
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST v1k.lst:313 N_GEN 0286 КОМАНДА 07 010 1027 11027 СЧ СУМВВД
// GENERATED/FROM-LST v1k.lst:314 N_GEN 0287 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102700360077
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST v1k.lst:315 N_GEN 0288 КОМАНДА 07 000 1027 11027 ЗП СУМВВД
// GENERATED/FROM-LST v1k.lst:316 N_GEN 0289 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400102700310000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST v1k.lst:317 N_GEN 0290 КОМАНДА 07 015 1027 11027 ИЛИ
// СУМВВД
// GENERATED/FROM-LST v1k.lst:318 N_GEN 0291 КОМАНДА 07 000 1027 11027 ЗП СУМВВД
// С УЧЕТОМ ПЕРЕСТАНОВКИ ПК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415102734001027
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST v1k.lst:319 N_GEN 0292 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST v1k.lst:320 N_GEN 0293 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300360110
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST v1k.lst:321 N_GEN 0294 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST v1k.lst:322 N_GEN 0295 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054600400016
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST v1k.lst:323 N_GEN 0296 КОМАНДА 15 24 77755  УИА   -19(М15)
// GENERATED/FROM-LST v1k.lst:324 N_GEN 0297 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647775500100000
    emit_word(W_0173, f);
    // === SECTION: G10256 ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST v1k.lst:325 N_GEN 0298 КОМАНДА 07 22 01131 11131 G10256
// МОДА БУФПР
// GENERATED/FROM-LST v1k.lst:326 N_GEN 0299 КОМАНДА 16 22 00000  МОДА  0(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620113172200000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST v1k.lst:327 N_GEN 0300 КОМАНДА 15 000 0000  ЗП    0(М15)
// GENERATED/FROM-LST v1k.lst:328 N_GEN 0301 КОМАНДА 07 22 00256 10256 МОДА
// G10256
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000036200256
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST v1k.lst:329 N_GEN 0302 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST v1k.lst:330 N_GEN 0303 КОМАНДА 07 000 1371 11371 ЗП СЧСИМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000034001371
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST v1k.lst:331 N_GEN 0304 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST v1k.lst:332 N_GEN 0305 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334100033
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST v1k.lst:333 N_GEN 0306 КОМАНДА 00 013 0152 СЛЦ Е9 АДЕС + 1
// GENERATED/FROM-LST v1k.lst:334 N_GEN 0307 КОМАНДА 00 005 0142 ВЧ Е17 ЧИСЛО
// П/К - 1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013015200050142
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST v1k.lst:335 N_GEN 0308 КОМАНДА 07 000 0033 10033 ЗП СТВУ
// GENERATED/FROM-LST v1k.lst:336 N_GEN 0309 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003300360114
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST v1k.lst:337 N_GEN 0310 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST v1k.lst:338 N_GEN 0311 КОМАНДА 00 012 0000  НТЖ   П12
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600120547
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST v1k.lst:341 N_GEN 0312 КОМАНДА 07 27 00113 10113 ПЕ ВЫБСИМ
// GENERATED/FROM-LST v1k.lst:342 N_GEN 0313 КОМАНДА 00 010 0000  СЧ    П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670011300100547
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST v1k.lst:343 N_GEN 0314 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST v1k.lst:344 N_GEN 0315 КОМАНДА 07 012 0033 10033 НТЖ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006434120033
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST v1k.lst:345 N_GEN 0316 КОМАНДА 07 000 0033 10033 ЗП СТВУ
// GENERATED/FROM-LST v1k.lst:346 N_GEN 0317 КОМАНДА 07 30 00113 10113 ПБ ВЫБСИМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003337000113
    emit_word(W_0183, f);
    // === SECTION: ИИ ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST v1k.lst:347 N_GEN 0318 КОМАНДА 00 011 0143 ИИ И Е16
// GENERATED/FROM-LST v1k.lst:348 N_GEN 0319 КОМАНДА 07 26 00774 10774 ПО ОШВВД1
// НЕ ЧУЖ ЛИСТ ПРИ ФОРМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014336600774
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST v1k.lst:349 N_GEN 0320 КОМАНДА 07 012 1026 11026 НТЖ ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:350 N_GEN 0321 КОМАНДА 07 000 1026 11026 ЗП ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412102634001026
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST v1k.lst:351 N_GEN 0322 КОМАНДА 13 24 0000 УИА
// ОШВВД-В6(М13)
// GENERATED/FROM-LST v1k.lst:352 N_GEN 0323 КОМАНДА 16 24 00005  УИА   5(М16)
// GENERATED/FROM-LST/N2 L: +В6В7/ОШВВД=010325 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640032572400005
    emit_word(W_0186, f);
    // === SECTION: ВЫДОШ ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST v1k.lst:353 N_GEN 0324 КОМАНДА 07 010 1026 11026 ВЫДОШ СЧ
// ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:354 N_GEN 0325 КОМАНДА 00 036 0154  СДА   64+44
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102600360154
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST v1k.lst:355 N_GEN 0326 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v1k.lst:356 N_GEN 0327 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500110157
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST v1k.lst:357 N_GEN 0328 КОМАНДА 07 27 00307 10307 ПЕ ОСТАН
// ЧИСЛО ОШИБОК=8
// GENERATED/FROM-LST v1k.lst:358 N_GEN 0329 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670030700420015
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST v1k.lst:359 N_GEN 0330 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST v1k.lst:360 N_GEN 0331 КОМАНДА 07 26 00307 10307 ПО ОСТАН
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051336600307
    emit_word(W_0190, f);
    // === SECTION: ПРД ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST v1k.lst:361 N_GEN 0332 КОМАНДА 07 010 1067 11067 ПРД СЧ
// АВВОДА
// GENERATED/FROM-LST v1k.lst:362 N_GEN 0333 КОМАНДА 07 015 1371 11371 ИЛИ СЧСИМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410106734151371
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST v1k.lst:363 N_GEN 0334 КОМАНДА 07 015 1021 11021  ИЛИ   R
// GENERATED/FROM-LST v1k.lst:364 N_GEN 0335 КОМАНДА 07 000 0044 10044 ЗП РЯВВД
// ВВ.СЛОВО;НОМЕР СТРОКИ И СИМВОЛА,СИМВ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415102134000044
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST v1k.lst:365 N_GEN 0336 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:366 N_GEN 0337 КОМАНДА 00 013 0106  СЛЦ   Е45
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102600130106
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST v1k.lst:367 N_GEN 0338 КОМАНДА 07 000 1026 11026 ЗП ЯЧВСТ
// ЧИСЛО ОШИБОК+1
// GENERATED/FROM-LST v1k.lst:368 N_GEN 0339 КОМАНДА 07 011 0030 10030 И Е17П28
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400102634110030
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST v1k.lst:369 N_GEN 0340 КОМАНДА 07 015 0044 10044 ИЛИ РЯВВД
// GENERATED/FROM-LST v1k.lst:370 N_GEN 0341 КОМАНДА 07 000 0044 10044 ЗП РЯВВД
// НОМЕР ПК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415004434000044
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST v1k.lst:371 N_GEN 0342 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST v1k.lst:372 N_GEN 0343 КОМАНДА 00 036 0044 СДА 64-28 НОМЕР
// ТЕКСТА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360044
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST v1k.lst:373 N_GEN 0344 КОМАНДА 07 015 0044 10044 ИЛИ РЯВВД
// GENERATED/FROM-LST v1k.lst:374 N_GEN 0345 КОМАНДА 07 22 01074 11074 МОДА
// ОШИБКИ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415004436201074
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST v1k.lst:375 N_GEN 0346 КОМАНДА 15 000 0000 ЗП (М15) НА
// ПОЛЕ ОШИБОК
// GENERATED/FROM-LST v1k.lst:376 N_GEN 0347 КОМАНДА 07 30 00212 10212 ПБ ВЫБ5
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000037000212
    // TEXT ∨^ _ _ ␤ _ +^
    emit_text_word(TEXT_14, f);
    // === SECTION: ОСТАН ===
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST v1k.lst:377 N_GEN 0348 КОМАНДА 16 24 0000 ОСТАН УИА
// ОШВВД-В6В7(М16)
// GENERATED/FROM-LST v1k.lst:378 N_GEN 0349 КОМАНДА 07 30 00130 10130 ПБ ВЫЗВ6
// GENERATED/FROM-LST/N2 L: +В6В7/ОШВВД=010325 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240032537000130
    emit_word(W_0199, f);
    // === SECTION: ФСМ5 ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST v1k.lst:379 N_GEN 0350 КОМАНДА 07 010 1021 11021 ФСМ5 СЧ R
// БЛОК ПЕРЕКОД.В УПП 5-И ДОРОЖ.ПЛ
// GENERATED/FROM-LST v1k.lst:380 N_GEN 0351 КОМАНДА 07 26 00335 10335 ПО ФС
// ПУСТО-СИМВ.РУС
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102136600335
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST v1k.lst:381 N_GEN 0352 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST v1k.lst:382 N_GEN 0353 КОМАНДА 07 26 00335 10335 ПО ФС
// ПРОБЕЛ-СИМВ.РУС
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016036600335
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST v1k.lst:383 N_GEN 0354 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST v1k.lst:384 N_GEN 0355 КОМАНДА 07 26 00336 10336 ПО ФС1
// ЦИФРА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051536600336
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST v1k.lst:385 N_GEN 0356 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST v1k.lst:386 N_GEN 0357 КОМАНДА 07 26 00337 10337 ПО ЛАТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016036600337
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST v1k.lst:387 N_GEN 0358 КОМАНДА 07 010 1104 11104 СЧ УКАЗ
// GENERATED/FROM-LST v1k.lst:388 N_GEN 0359 КОМАНДА 00 040 0016 УИ М16
// УКАЗУЮЩИЙ СИМВОЛ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410110400400016
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST v1k.lst:389 N_GEN 0360 КОМАНДА 07 010 1021 11021  СЧ    R
// GENERATED/FROM-LST v1k.lst:390 N_GEN 0361 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100110436
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST v1k.lst:391 N_GEN 0362 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v1k.lst:392 N_GEN 0363 КОМАНДА 07 012 1021 11021  НТЖ   R
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001534121021
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST v1k.lst:393 N_GEN 0364 КОМАНДА 07 27 00320 10320 ПЕ ФСМ6
// 2-Я ПОЛОВИНА ТАБЛИЦЫ
// GENERATED/FROM-LST v1k.lst:394 N_GEN 0365 КОМАНДА 16 25 00030  СЛИА  24(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670032072500030
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST v1k.lst:396 N_GEN 0367 КОМАНДА 15 010 0000 СЧ КОДПЛ5(М15)
// GENERATED/FROM-LST v1k.lst:397 N_GEN 0368 КОМАНДА 16 036 0100  СДА   64(М16)
// GENERATED/FROM-LST/N2 L: +ТЕРМ/ККОДПЛ=007255 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410725570360100
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST v1k.lst:398 N_GEN 0369 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST v1k.lst:399 N_GEN 0370 КОМАНДА 07 000 1021 11021 ЗП R
// СИМВОЛ В УПП
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054634001021
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST v1k.lst:400 N_GEN 0371 КОМАНДА 07 010 1002 11002 СЧ МИ2
// GENERATED/FROM-LST v1k.lst:401 N_GEN 0372 КОМАНДА 07 26 00326 10326 ПО ФСМА4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410100236600326
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST v1k.lst:402 N_GEN 0373 КОМАНДА 07 010 1021 11021  СЧ    R
// GENERATED/FROM-LST v1k.lst:403 N_GEN 0374 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102100120160
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST v1k.lst:406 N_GEN 0375 КОМАНДА 07 26 00332 10332 ПО ФСМ8
// А4
// GENERATED/FROM-LST v1k.lst:407 N_GEN 0376 КОМАНДА 07 010 1021 11021  СЧ    R
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660033234101021
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST v1k.lst:408 N_GEN 0377 КОМАНДА 00 012 0155  НТЖ   Е6
// GENERATED/FROM-LST v1k.lst:409 N_GEN 0378 КОМАНДА 07 000 1003 11003 ЗП МИ13
// 0=А
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012015534001003
    emit_word(W_0213, f);
    // === SECTION: ФСМА4 ===
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST v1k.lst:410 N_GEN 0379 КОМАНДА 00 010 0000  ФСМА4  СЧ    0
// GENERATED/FROM-LST v1k.lst:411 N_GEN 0380 КОМАНДА 07 000 1004 11004 ЗП МИ12
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001004
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST v1k.lst:412 N_GEN 0381 КОМАНДА 07 010 1021 11021  СЧ    R
// GENERATED/FROM-LST v1k.lst:413 N_GEN 0382 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102100220000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST v1k.lst:414 N_GEN 0383 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST v1k.lst:415 N_GEN 0384 КОМАНДА 07 27 00206 10206 ПЕ ВЫБ4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016236700206
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST v1k.lst:416 N_GEN 0385 КОМАНДА 07 010 1021 11021  СЧ    R
// GENERATED/FROM-LST v1k.lst:417 N_GEN 0386 КОМАНДА 07 30 00205 10205  ПБ    ВЫ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102137000205
    emit_word(W_0217, f);
    // === SECTION: ФСМ8 ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST v1k.lst:418 N_GEN 0387 КОМАНДА 07 010 1003 11003 ФСМ8 СЧ
// МИ13
// GENERATED/FROM-LST v1k.lst:419 N_GEN 0388 КОМАНДА 07 27 00206 10206 ПЕ ВЫБ4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410100336700206
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST v1k.lst:420 N_GEN 0389 КОМАНДА 07 000 1002 11002 ЗП МИ2
// GENERATED/FROM-LST v1k.lst:421 N_GEN 0390 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400100200100162
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST v1k.lst:422 N_GEN 0391 КОМАНДА 07 000 1003 11003 ЗП МИ13
// НЕ А
// GENERATED/FROM-LST v1k.lst:423 N_GEN 0392 КОМАНДА 07 30 00206 10206 ПБ ВЫБ4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400100337000206
    emit_word(W_0220, f);
    // === SECTION: ФС ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST v1k.lst:424 N_GEN 0393 КОМАНДА 00 010 0157 ФС СЧ Е4 РУС
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015702200000
    emit_word(W_0221, f);
    // === SECTION: ФС1 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST v1k.lst:426 N_GEN 0394 КОМАНДА 07 000 1104 11104 ФС1 ЗП
// УКАЗ ЦИФ
// GENERATED/FROM-LST v1k.lst:427 N_GEN 0395 КОМАНДА 07 30 00224 10224 ПБ ЗАСИМВ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400110437000224
    emit_word(W_0222, f);
    // === SECTION: ЛАТ ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST v1k.lst:428 N_GEN 0396 КОМАНДА 07 010 1004 11004 ЛАТ СЧ
// МИ12
// GENERATED/FROM-LST v1k.lst:429 N_GEN 0397 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410100400130162
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST v1k.lst:430 N_GEN 0398 КОМАНДА 07 000 1004 11004 ЗП МИ12
// GENERATED/FROM-LST v1k.lst:431 N_GEN 0399 КОМАНДА 00 012 0000  НТЖ   П6
// GENERATED/FROM-LST/N2 R: +ДИСП70/П6=000373 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400100400120373
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST v1k.lst:432 N_GEN 0400 КОМАНДА 07 27 00343 10343 ПЕ ФС2
// GENERATED/FROM-LST v1k.lst:433 N_GEN 0401 КОМАНДА 07 000 1004 11004 ЗП МИ12
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670034334001004
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST v1k.lst:434 N_GEN 0402 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST v1k.lst:435 N_GEN 0403 КОМАНДА 07 000 1002 11002 ЗП МИ2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234001002
    emit_word(W_0226, f);
    // === SECTION: ФС2 ===
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST v1k.lst:436 N_GEN 0404 КОМАНДА 00 010 0156 ФС2 СЧ Е5 ЛАТ
// GENERATED/FROM-LST v1k.lst:437 N_GEN 0405 КОМАНДА 07 30 00336 10336 ПБ ФС1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015637000336
    emit_word(W_0227, f);
    // === SECTION: ЕСТЬНУ ===
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST v1k.lst:438 N_GEN 0406 КОМАНДА 00 013 0132 ЕСТЬНУ СЛЦ Е25
// GENERATED/FROM-LST v1k.lst:439 N_GEN 0407 КОМАНДА 07 30 00356 10356 ПБ НИКМ2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013013237000356
    emit_word(W_0228, f);
    // === SECTION: ПРФДИС ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST v1k.lst:440 N_GEN 0408 КОМАНДА 07 010 1114 11114 ПРФДИС СЧ
// ПОЛЕПК+7
// GENERATED/FROM-LST v1k.lst:441 N_GEN 0409 КОМАНДА 07 27 00344 10344 ПЕ ЕСТЬНУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410111436700344
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST v1k.lst:442 N_GEN 0410 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST v1k.lst:443 N_GEN 0411 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST v1k.lst:444 N_GEN 0412 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v1k.lst:445 N_GEN 0413 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400004
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST v1k.lst:446 N_GEN 0414 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v1k.lst:447 N_GEN 0415 КОМАНДА 07 015 0562 10562 ИЛИ
// НОМБАС
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007634150562
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST v1k.lst:448 N_GEN 0416 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST v1k.lst:449 N_GEN 0417 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060473105176
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST v1k.lst:450 N_GEN 0418 КОМАНДА 04 30 0000 ПБ
// ФДИСК-АСУВВК(М4)
// GENERATED/FROM-LST/N2 L: +ЕСУВВК/ФДИСК=010000 -ЕСУВВК/ЕСУВВК=010000 +extra
// 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2300000002200000
    // TEXT Z _ _ 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: ОТЕСУВ ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST v1k.lst:452 N_GEN 0419 КОМАНДА 00 042 0004 ОТЕСУВ СЧИ М4
// GENERATED/FROM-LST v1k.lst:453 N_GEN 0420 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000400360076
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST v1k.lst:455 N_GEN 0421 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST v1k.lst:456 N_GEN 0422 КОМАНДА 07 010 1114 11114 СЧ
// ПОЛЕПК+7
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410111402200000
    emit_word(W_0237, f);
    // === SECTION: НИКМ2 ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST v1k.lst:458 N_GEN 0423 КОМАНДА 07 000 1114 11114 НИКМ2 ЗП
// ПОЛЕПК+7
// GENERATED/FROM-LST v1k.lst:459 N_GEN 0424 КОМАНДА 07 010 1015 11015 СЧ АВЫБОР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400111434101015
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST v1k.lst:460 N_GEN 0425 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST v1k.lst:461 N_GEN 0426 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011046400400014
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST v1k.lst:462 N_GEN 0427 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v1k.lst:463 N_GEN 0428 КОМАНДА 07 015 1114 11114 ИЛИ
// ПОЛЕПК+7
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007634151114
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST v1k.lst:464 N_GEN 0429 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST v1k.lst:465 N_GEN 0430 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014100150140
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST v1k.lst:467 N_GEN 0431 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0242, f);
    // === SECTION: ФОРМ ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST v1k.lst:468 N_GEN 0432 КОМАНДА 07 010 1111 11111 ФОРМ СЧ
// ПОЛЕПК+4
// GENERATED/FROM-LST v1k.lst:471 N_GEN 0433 КОМАНДА 00 013 0114  СЛЦ   Е39
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410111100130114
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST v1k.lst:472 N_GEN 0434 КОМАНДА 07 000 1111 11111 ЗП
// ПОЛЕПК+4 СЛ ТРАКТ
// GENERATED/FROM-LST v1k.lst:473 N_GEN 0435 КОМАНДА 07 23 00031 10031 МОД
// НОМЕРЗ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400111136300031
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST v1k.lst:474 N_GEN 0436 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST v1k.lst:475 N_GEN 0437 КОМАНДА 15 31 0000 ПВ ЗАНПР(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПР=004325 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000067104325
    emit_word(W_0245, f);
    // === SECTION: ВЫБФОР ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST v1k.lst:476 N_GEN 0438 КОМАНДА 04 24 77773 ВЫБФОР УИА
// -5(М4)
// GENERATED/FROM-LST v1k.lst:477 N_GEN 0439 КОМАНДА 07 010 1015 11015 СЧ АВЫБОР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247777334101015
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST v1k.lst:478 N_GEN 0440 КОМАНДА 00 040 0016 УИ М16 А
// МАССИВА
// GENERATED/FROM-LST v1k.lst:479 N_GEN 0441 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001634100033
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST v1k.lst:480 N_GEN 0442 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST v1k.lst:481 N_GEN 0443 КОМАНДА 07 27 00373 10373 ПЕ СЛУЖ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013136700373
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST v1k.lst:482 N_GEN 0444 КОМАНДА 07 010 0031 10031 СЧ НОМЕРЗ
// GENERATED/FROM-LST v1k.lst:483 N_GEN 0445 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003100110154
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST v1k.lst:484 N_GEN 0446 КОМАНДА 07 26 00373 10373 ПО СЛУЖ
// ОТ СЛУЖЕБНОЙ ЗАДАЧИ
// GENERATED/FROM-LST v1k.lst:485 N_GEN 0447 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660037302402000
    emit_word(W_0250, f);
    // === SECTION: СЛУЖ ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST v1k.lst:486 N_GEN 0448 КОМАНДА 16 010 0000 СЛУЖ СЧ (М16)
// GENERATED/FROM-LST v1k.lst:487 N_GEN 0449 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST v1k.lst:488 N_GEN 0450 КОМАНДА 07 000 1016 11016 ЗП РЯВЫБ
// СЛОВО МАССИВА
// GENERATED/FROM-LST v1k.lst:489 N_GEN 0451 КОМАНДА 07 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400101634100033
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST v1k.lst:490 N_GEN 0452 КОМАНДА 00 011 0135  И     Е22
// GENERATED/FROM-LST v1k.lst:491 N_GEN 0453 КОМАНДА 01 27 0000 ПЕ СЛУЖВ6-В6(М1)
// ФОРМ.С МБ 1-ГО ТИПА
// GENERATED/FROM-LST/N2 R: +В6В7/СЛУЖ=011443 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013506701443
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST v1k.lst:493 N_GEN 0455 КОМАНДА 07 010 1016 11016 СЧ РЯВЫБ
// GENERATED/FROM-LST v1k.lst:494 N_GEN 0456 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410101600360070
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST v1k.lst:495 N_GEN 0457 КОМАНДА 07 000 1016 11016 ЗП РЯВЫБ
// GENERATED/FROM-LST v1k.lst:496 N_GEN 0458 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400101600310000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST v1k.lst:497 N_GEN 0459 КОМАНДА 07 000 0045 10045 ЗП СИМВОЛ
// GENERATED/FROM-LST v1k.lst:498 N_GEN 0460 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004500100000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST v1k.lst:500 N_GEN 0462 КОМАНДА 07 000 1107 11107 ЗП
// ПОЛЕПК+2 ДЛЯ ПРИЗН.КОНЦА А3
// GENERATED/FROM-LST v1k.lst:501 N_GEN 0463 КОМАНДА 07 000 1110 11110 ЗП
// ПОЛЕПК+3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400110734001110
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST v1k.lst:502 N_GEN 0464 КОМАНДА 07 010 0046 10046 СЧ РЯВЫБ1
// GENERATED/FROM-LST v1k.lst:503 N_GEN 0465 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004600360070
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST v1k.lst:504 N_GEN 0466 КОМАНДА 07 015 0045 10045 ИЛИ
// СИМВОЛ
// GENERATED/FROM-LST v1k.lst:505 N_GEN 0467 КОМАНДА 07 000 0046 10046 ЗП РЯВЫБ1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415004534000046
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST v1k.lst:506 N_GEN 0468 КОМАНДА 07 010 0045 10045 СЧ СИМВОЛ
// GENERATED/FROM-LST v1k.lst:507 N_GEN 0469 КОМАНДА 07 012 0036 10036 НТЖ П341
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004534120036
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST v1k.lst:508 N_GEN 0470 КОМАНДА 07 26 00412 10412 ПО ФОРСИМ
// ДОПОЛНИ ПУСТЫШКАМИ ПК
// GENERATED/FROM-LST v1k.lst:509 N_GEN 0471 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660041200120513
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST v1k.lst:510 N_GEN 0472 КОМАНДА 07 26 00412 10412 ПО ФОРСИМ
// 6 СИМВ.342-КОНЕЦ А3
// GENERATED/FROM-LST v1k.lst:511 N_GEN 0473 КОМАНДА 07 010 0045 10045 СЧ СИМВОЛ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660041234100045
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST v1k.lst:512 N_GEN 0474 КОМАНДА 00 022 0162  ЧЕД   Е1
// GENERATED/FROM-LST v1k.lst:513 N_GEN 0475 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0022016200110162
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST v1k.lst:514 N_GEN 0476 КОМАНДА 07 26 00411 10411 ПО ФОР1
// СИМВОЛ НЕЧЕТНЫЙ
// GENERATED/FROM-LST v1k.lst:515 N_GEN 0477 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660041100100153
    emit_word(W_0264, f);
    // === SECTION: ФОР1 ===
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST v1k.lst:516 N_GEN 0478 КОМАНДА 07 015 0045 10045 ФОР1 ИЛИ
// СИМВОЛ
// GENERATED/FROM-LST v1k.lst:517 N_GEN 0479 КОМАНДА 07 30 00172 10172 ПБ ВЫБ3А
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415004537000172
    emit_word(W_0265, f);
    // === SECTION: ФОРСИМ ===
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST v1k.lst:518 N_GEN 0480 КОМАНДА 07 010 1371 11371 ФОРСИМ СЧ
// СЧСИМ
// GENERATED/FROM-LST v1k.lst:519 N_GEN 0481 КОМАНДА 07 26 00414 10414 ПО ФОРСИА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410137136600414
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST v1k.lst:520 N_GEN 0482 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST v1k.lst:521 N_GEN 0483 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011300120436
    emit_word(W_0267, f);
    // === SECTION: ФОРСИА ===
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST v1k.lst:522 N_GEN 0484 КОМАНДА 07 27 00417 10417 ФОРСИА ПЕ
// ФОРСИ ПК НЕПОЛНАЯ
// GENERATED/FROM-LST v1k.lst:523 N_GEN 0485 КОМАНДА 07 000 1371 11371 ЗП СЧСИМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670041734001371
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST v1k.lst:524 N_GEN 0486 КОМАНДА 07 000 0045 10045 ЗП СИМВОЛ
// GENERATED/FROM-LST v1k.lst:525 N_GEN 0487 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004534101026
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST v1k.lst:526 N_GEN 0488 КОМАНДА 00 013 0142  СЛЦ   Е17
// GENERATED/FROM-LST v1k.lst:527 N_GEN 0489 КОМАНДА 07 000 1026 11026 ЗП ЯЧВСТ
// НОМЕР ПК+1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013014234001026
    emit_word(W_0270, f);
    // === SECTION: ФОРСИ ===
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST v1k.lst:528 N_GEN 0490 КОМАНДА 07 010 0045 10045 ФОРСИ СЧ
// СИМВОЛ
// GENERATED/FROM-LST v1k.lst:529 N_GEN 0491 КОМАНДА 07 012 0036 10036 НТЖ П341
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004534120036
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST v1k.lst:530 N_GEN 0492 КОМАНДА 07 26 00172 10172 ПО ВЫБ3А
// ДОПОЛН.ПК ПУСТЫШКАМИ
// GENERATED/FROM-LST v1k.lst:531 N_GEN 0493 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660017200120513
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST v1k.lst:532 N_GEN 0494 КОМАНДА 07 26 00172 10172 ПО ВЫБ3А
// 342-ДОПОЛН.ПК ПУСТЫШКАМИ
// GENERATED/FROM-LST v1k.lst:533 N_GEN 0495 КОМАНДА 07 010 0046 10046 СЧ РЯВЫБ1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660017234100046
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST v1k.lst:536 N_GEN 0496 КОМАНДА 07 012 0043 10043 НТЖ КНА3
// GENERATED/FROM-LST v1k.lst:537 N_GEN 0497 КОМАНДА 07 27 00432 10432 ПЕ ФОРС1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412004336700432
    emit_word(W_0274, f);
    // === SECTION: КОНА3 ===
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST v1k.lst:538 N_GEN 0498 КОМАНДА 07 010 1107 11107 КОНА3 СЧ
// ПОЛЕПК+2 ЗАНЕС.КОНЦА А3
// GENERATED/FROM-LST v1k.lst:539 N_GEN 0499 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410110700130162
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST v1k.lst:540 N_GEN 0500 КОМАНДА 07 000 1107 11107 ЗП
// ПОЛЕПК+2
// GENERATED/FROM-LST v1k.lst:541 N_GEN 0501 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400110700120162
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST v1k.lst:542 N_GEN 0502 КОМАНДА 07 26 00516 10516 ПО ПЕРВЫЙ
// НАЧ.СТРОКИ
// GENERATED/FROM-LST v1k.lst:543 N_GEN 0503 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660051600121163
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST v1k.lst:544 N_GEN 0504 КОМАНДА 07 27 00517 10517 ПЕ ПУСТЫШ
// ПУСТОЙ СИМВОЛ
// GENERATED/FROM-LST v1k.lst:545 N_GEN 0505 КОМАНДА 07 000 1107 11107 ЗП
// ПОЛЕПК+2 НАЧ.СЛЕД.СТРОКИ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670051734001107
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST v1k.lst:546 N_GEN 0506 КОМАНДА 07 010 1110 11110 СЧ
// ПОЛЕПК+3
// GENERATED/FROM-LST v1k.lst:547 N_GEN 0507 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410111000130162
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST v1k.lst:548 N_GEN 0508 КОМАНДА 07 000 1110 11110 ЗП
// ПОЛЕПК+3 ЧИСЛО СТРОК
// GENERATED/FROM-LST v1k.lst:549 N_GEN 0509 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400111000120526
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST v1k.lst:550 N_GEN 0510 КОМАНДА 07 27 00423 10423 ПЕ КОНА3
// НЕ КОНЕЦ ПК
// GENERATED/FROM-LST v1k.lst:551 N_GEN 0511 КОМАНДА 07 000 0046 10046 ЗП РЯВЫБ1
// КОНЕЦ ПО А3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670042334000046
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST v1k.lst:553 N_GEN 0513 КОМАНДА 07 22 00376 10376 МОДА
// ДАЙСИМ
// GENERATED/FROM-LST v1k.lst:554 N_GEN 0514 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620037623700000
    emit_word(W_0282, f);
    // === SECTION: ФОРС2 ===
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST v1k.lst:555 N_GEN 0515 КОМАНДА 07 010 1015 11015 ФОРС2 СЧ
// АВЫБОР
// GENERATED/FROM-LST v1k.lst:556 N_GEN 0516 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410101500130162
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST v1k.lst:557 N_GEN 0517 КОМАНДА 07 000 1015 11015 ЗП АВЫБОР
// ПЕРЕАДР.МАССИВА
// GENERATED/FROM-LST v1k.lst:558 N_GEN 0518 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400101500110166
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST v1k.lst:559 N_GEN 0519 КОМАНДА 07 26 00514 10514 ПО ЧУЖЛИС
// ЧЕРЕЗ 0
// GENERATED/FROM-LST v1k.lst:560 N_GEN 0520 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660051400110231
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST v1k.lst:561 N_GEN 0521 КОМАНДА 07 27 00366 10366 ПЕ ВЫБФОР
// НЕ ЧЕРЕЗ НУЛЬ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670036602200000
    emit_word(W_0286, f);
    // === SECTION: НИКМБ1 ===
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST v1k.lst:563 N_GEN 0522 КОМАНДА 07 010 0033 10033 НИКМБ1 СЧ
// СТВУ
// GENERATED/FROM-LST v1k.lst:564 N_GEN 0523 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300110131
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST v1k.lst:565 N_GEN 0524 КОМАНДА 07 26 00366 10366 ПО ВЫБФОР
// GENERATED/FROM-LST v1k.lst:566 N_GEN 0525 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660036600420014
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST v1k.lst:567 N_GEN 0526 КОМАНДА 07 013 1014 11014 СЛЦ СДВИГ
// GENERATED/FROM-LST v1k.lst:568 N_GEN 0527 КОМАНДА 07 000 1015 11015 ЗП АВЫБОР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3413101434001015
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST v1k.lst:569 N_GEN 0528 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v1k.lst:570 N_GEN 0529 КОМАНДА 07 000 1014 11014 ЗП СДВИГ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034001014
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST v1k.lst:571 N_GEN 0530 КОМАНДА 07 010 1111 11111 СЧ
// ПОЛЕПК+4
// GENERATED/FROM-LST v1k.lst:572 N_GEN 0531 КОМАНДА 07 012 1112 11112 НТЖ
// ПОЛЕПК+5
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410111134121112
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST v1k.lst:573 N_GEN 0532 КОМАНДА 07 26 00514 10514 ПО ЧУЖЛИС
// GENERATED/FROM-LST v1k.lst:574 N_GEN 0533 КОМАНДА 07 23 00031 10031 МОД
// НОМЕРЗ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660051436300031
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST v1k.lst:575 N_GEN 0534 КОМАНДА 00 010 0000  СЧ    ТУС-1
// GENERATED/FROM-LST v1k.lst:576 N_GEN 0535 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010212200400016
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST v1k.lst:577 N_GEN 0536 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST v1k.lst:578 N_GEN 0537 КОМАНДА 00 013 0116  СЛЦ   Е37
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000000130116
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST v1k.lst:579 N_GEN 0538 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST v1k.lst:580 N_GEN 0539 КОМАНДА 07 26 00453 10453 ПО ФОРМБ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011436600453
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST v1k.lst:581 N_GEN 0540 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST v1k.lst:582 N_GEN 0541 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000000360141
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST v1k.lst:583 N_GEN 0542 КОМАНДА 16 012 0112 НТЖ ’112’(М16)
// СВС: СЕГМБ (= ’55’)
// GENERATED/FROM-LST v1k.lst:584 N_GEN 0543 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7012011200110172
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST v1k.lst:585 N_GEN 0544 КОМАНДА 07 27 00345 10345 ПЕ ПРФДИС
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670034502200000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST v1k.lst:589 N_GEN 0546 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000043166655
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST v1k.lst:590 N_GEN 0547 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v1k.lst:591 N_GEN 0548 КОМАНДА 16 010 0000 СЧ ШЗНМБ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000370100051
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST v1k.lst:592 N_GEN 0549 КОМАНДА 00 036 0000  СДА   64+ССТБД
// GENERATED/FROM-LST v1k.lst:593 N_GEN 0550 КОМАНДА 07 30 00460 10460  ПБ    НК
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012037000460
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST v1k.lst:595 N_GEN 0552 КОМАНДА -  ПРЕ   2
// GENERATED/FROM-LST v1k.lst:596 N_GEN 0554 КОМАНДА 14 010 0000  СЧ    ТБД(М14)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000260104000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST v1k.lst:597 N_GEN 0555 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0303, f);
    // === SECTION: НК ===
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST v1k.lst:601 N_GEN 0557 КОМАНДА 00 011 0000 НК И П77777
// GENERATED/FROM-LST v1k.lst:602 N_GEN 0558 КОМАНДА 07 26 00513 10513 ПО ЧУЖЛИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016636600513
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST v1k.lst:603 N_GEN 0559 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST v1k.lst:604 N_GEN 0560 КОМАНДА 07 000 1114 11114 ЗП
// ПОЛЕПК+7
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005016234001114
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST v1k.lst:606 N_GEN 0562 КОМАНДА -  ПРЕ   2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 0040001402400002
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST v1k.lst:608 N_GEN 0565 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 6010400002400003
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST v1k.lst:609 N_GEN 0567 КОМАНДА 00 036 0000  СДА   64+ТБДТР
// GENERATED/FROM-LST v1k.lst:610 N_GEN 0568 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012400360032
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST v1k.lst:611 N_GEN 0569 КОМАНДА 07 012 1111 11111 НТЖ
// ПОЛЕПК+4
// GENERATED/FROM-LST v1k.lst:612 N_GEN 0570 КОМАНДА 07 27 00456 10456 ПЕ НКК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412111136700456
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST v1k.lst:613 N_GEN 0571 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST v1k.lst:614 N_GEN 0572 КОМАНДА 00 006 0000  ВЧОБ  АКТБД
// GENERATED/FROM-LST/N2 R: +КИТ/АКТБД=072354 +extra 60000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001401062354
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST v1k.lst:615 N_GEN 0573 КОМАНДА 07 27 00473 10473 ПЕ ВОП ТР
// В ОП
// GENERATED/FROM-LST v1k.lst:617 N_GEN 0575 КОМАНДА 00 010 0000  СЧ    ГРАНЬБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГРАНЬБ=003232 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670047300103232
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST v1k.lst:618 N_GEN 0576 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST v1k.lst:619 N_GEN 0577 КОМАНДА 07 006 1114 11114 ВЧОБ
// ПОЛЕПК+7
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007334061114
    emit_word(W_0312, f);
    // === SECTION: .ФСВС ===
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST v1k.lst:620 N_GEN 0578 КОМАНДА 07 27 00505 10505 ПЕ СМБ
// GENERATED/FROM-LST v1k.lst:623 N_GEN 0581 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670050500360050
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST v1k.lst:624 N_GEN 0582 КОМАНДА 00 013 0000  СЛЦ   РАБМД
// GENERATED/FROM-LST v1k.lst:625 N_GEN 0583 КОМАНДА 07 30 00356 10356 ПБ НИКМ2
// GENERATED/FROM-LST/N2 L: +ДИСКИ/РАБМД=073430 +extra 30000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0113343037000356
    emit_word(W_0314, f);
    // === SECTION: ВОП ===
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST v1k.lst:626 N_GEN 0584 КОМАНДА 14 25 0000 ВОП СЛИА
// ТБД-ТОП(М14)
// GENERATED/FROM-LST v1k.lst:627 N_GEN 0585 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6250200000420014
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST v1k.lst:628 N_GEN 0586 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST v1k.lst:629 N_GEN 0587 КОМАНДА 02 044 0015  УИИ   М15(М2)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003410440015
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST v1k.lst:630 N_GEN 0588 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/FROM-LST v1k.lst:631 N_GEN 0589 КОМАНДА 10 31 0000 ПВ ПРУ12(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/ПРУ12=066650 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1240000143166650
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST v1k.lst:632 N_GEN 0590 КОМАНДА 15 044 0002  УИИ   М2(М15)
// GENERATED/FROM-LST v1k.lst:633 N_GEN 0591 КОМАНДА 07 010 1015 11015 СЧ АВЫБОР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444000234101015
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST v1k.lst:634 N_GEN 0592 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST v1k.lst:635 N_GEN 0593 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011046400400014
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST v1k.lst:636 N_GEN 0594 КОМАНДА 10 24 76001 УИА -1023(М10)
// GENERATED/FROM-LST v1k.lst:637 N_GEN 0595 КОМАНДА 00 002 0101  РЕГ   65
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4247600100020101
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST v1k.lst:639 N_GEN 0597 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST v1k.lst:640 N_GEN 0598 КОМАНДА 10 010 5777 СЧ
// 2048+1023(М10)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000240105777
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST v1k.lst:641 N_GEN 0599 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v1k.lst:642 N_GEN 0600 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000362200000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST v1k.lst:643 N_GEN 0601 КОМАНДА 10 000 1777 ЗП 1023(М10)
// GENERATED/FROM-LST v1k.lst:644 N_GEN 0602 КОМАНДА 07 22 00501 10501 МОДА ПРП
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000177736200501
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST v1k.lst:645 N_GEN 0603 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST v1k.lst:646 N_GEN 0604 КОМАНДА 07 30 00363 10363 ПБ ФОРМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4370000037000363
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST v1k.lst:648 N_GEN 0606 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST v1k.lst:649 N_GEN 0607 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360105
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST v1k.lst:650 N_GEN 0608 КОМАНДА 00 013 0157  СЛЦ   Е4
// GENERATED/FROM-LST v1k.lst:651 N_GEN 0609 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013015700360026
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST v1k.lst:652 N_GEN 0610 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// GENERATED/FROM-LST v1k.lst:653 N_GEN 0611 КОМАНДА 07 000 1114 11114 ЗП
// ПОЛЕПК+7
// GENERATED/FROM-LST/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0021023434001114
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST v1k.lst:654 N_GEN 0612 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST v1k.lst:655 N_GEN 0613 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001400110515
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST v1k.lst:656 N_GEN 0614 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v1k.lst:657 N_GEN 0615 КОМАНДА 00 015 0000  ИЛИ   ЕМБФ
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕМБФ=000133 +extra 50000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007600150133
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST v1k.lst:658 N_GEN 0616 КОМАНДА 07 015 1114 11114 ИЛИ
// ПОЛЕПК+7
// GENERATED/FROM-LST v1k.lst:659 N_GEN 0617 КОМАНДА 07 30 00356 10356 ПБ НИКМ2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415111437000356
    emit_word(W_0330, f);
    // === SECTION: ЧУЖЛИ ===
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST v1k.lst:660 N_GEN 0618 КОМАНДА 07 010 1015 11015 ЧУЖЛИ СЧ
// АВЫБОР
// GENERATED/FROM-LST v1k.lst:661 N_GEN 0619 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410101500400014
    emit_word(W_0331, f);
    // === SECTION: ЧУЖЛИС ===
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST v1k.lst:662 N_GEN 0620 КОМАНДА 07 010 1026 11026 ЧУЖЛИС СЧ
// ЯЧВСТ
// GENERATED/FROM-LST v1k.lst:663 N_GEN 0621 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410102600150143
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST v1k.lst:666 N_GEN 0622 КОМАНДА 07 000 1026 11026 ЗП ЯЧВСТ
// ПРИЗ.ЧУЖОГО ЛИСТА
// GENERATED/FROM-LST v1k.lst:667 N_GEN 0623 КОМАНДА 07 30 00307 10307 ПБ ОСТАН
// НА ВЫЗОВ В6В7
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400102637000307
    emit_word(W_0333, f);
    // === SECTION: ПЕРВЫЙ ===
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST v1k.lst:668 N_GEN 0624 КОМАНДА 00 010 0153 ПЕРВЫЙ СЧ Е8
// GENERATED/FROM-LST v1k.lst:669 N_GEN 0625 КОМАНДА 07 30 00172 10172 ПБ ВЫБ3А
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015337000172
    emit_word(W_0334, f);
    // === SECTION: ПУСТЫШ ===
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST v1k.lst:670 N_GEN 0626 КОМАНДА 00 010 0000  ПУСТЫШ СЧ
// GENERATED/FROM-LST v1k.lst:671 N_GEN 0627 КОМАНДА 07 30 00172 10172 ПБ ВЫБ3А
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000037000172
    emit_word(W_0335, f);
    // === SECTION: ОСВЗН ===
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST v1k.lst:672 N_GEN 0628 КОМАНДА 00 042 0001 ОСВЗН СЧИ М1
// GENERATED/FROM-LST v1k.lst:673 N_GEN 0629 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100360076
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST v1k.lst:674 N_GEN 0630 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST v1k.lst:675 N_GEN 0631 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ОТ
// ПРОГР.
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST v1k.lst:676 N_GEN 0632 КОМАНДА 07 010 1025 11025 СЧ РЯСЛК
// GENERATED/FROM-LST v1k.lst:677 N_GEN 0633 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ОТ
// СЛОЙКИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102567104516
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST v1k.lst:678 N_GEN 0634 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v1k.lst:679 N_GEN 0635 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000316400000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST v1k.lst:680 N_GEN 0636 КОМАНДА 07 010 0031 10031 СЧ НОМЕРЗ
// GENERATED/FROM-LST v1k.lst:681 N_GEN 0637 КОМАНДА 07 26 00535 10535 ПО ТТ С
// РЕАЛЬН.УСТ-ВА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003136600535
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST v1k.lst:682 N_GEN 0638 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST v1k.lst:683 N_GEN 0639 КОМАНДА 04 010 0000 СЧ ТУС-1(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040000420102122
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST v1k.lst:684 N_GEN 0640 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST v1k.lst:685 N_GEN 0641 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000634101026
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST v1k.lst:686 N_GEN 0642 КОМАНДА 00 036 0154  СДА   64+44
// GENERATED/FROM-LST v1k.lst:687 N_GEN 0643 КОМАНДА 07 27 00563 10563 ПЕ ЕСТЬОШ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015436700563
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST v1k.lst:688 N_GEN 0644 КОМАНДА 07 010 1031 11031 СЧ ЯЧКАТ
// GENERATED/FROM-LST v1k.lst:689 N_GEN 0645 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410103100360150
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST v1k.lst:690 N_GEN 0646 КОМАНДА 06 000 0010 ЗП 8(М6) НОМ.В
// ОЧ
// GENERATED/FROM-LST v1k.lst:691 N_GEN 0647 КОМАНДА 07 010 1026 11026 СЧ ЯЧВСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000001034101026
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST v1k.lst:692 N_GEN 0648 КОМАНДА 00 011 0121  И     Е34
// GENERATED/FROM-LST v1k.lst:693 N_GEN 0649 КОМАНДА 07 27 00541 10541 ПЕ НЕТМС
// НЕТ МЕСТА НА БУФЕРЕ ВВОДА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012136700541
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST v1k.lst:694 N_GEN 0650 КОМАНДА 07 010 1051 11051 СЧ ЯЧОТЛ
// GENERATED/FROM-LST v1k.lst:695 N_GEN 0651 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410105100110123
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST v1k.lst:696 N_GEN 0652 КОМАНДА 07 27 00542 10542 ПЕ ОСВЗ
// ИНКО
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670054202200000
    emit_word(W_0348, f);
    // === SECTION: ТТ ===
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST v1k.lst:698 N_GEN 0653 КОМАНДА 03 22 00000 ТТ МОДА (М3)
// GENERATED/FROM-LST v1k.lst:699 N_GEN 0654 КОМАНДА 07 22 01131 11131 МОДА
// БУФПР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000036201131
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST v1k.lst:700 N_GEN 0655 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST v1k.lst:701 N_GEN 0656 КОМАНДА 07 22 00555 10555 МОДА ТТ1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000036200555
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST v1k.lst:702 N_GEN 0657 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST v1k.lst:703 N_GEN 0658 КОМАНДА 15 044 0032 УИИ ’32’(М15)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000064440032
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST v1k.lst:704 N_GEN 0659 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST v1k.lst:705 N_GEN 0660 КОМАНДА 00 30 0000 ПБ ТВ40 НА ТТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0352, f);
    // === SECTION: НЕТМС ===
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST v1k.lst:706 N_GEN 0661 КОМАНДА 00 010 0000  НЕТМС  СЧ
// GENERATED/FROM-LST v1k.lst:707 N_GEN 0662 КОМАНДА 06 000 0000 ЗП (М6) НЕТ
// МЕСТА НА БУФЕРЕ ВВОДА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000030000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST v1k.lst:709 N_GEN 0664 КОМАНДА 07 010 0031 10031 СЧ НОМЕРЗ
// GENERATED/FROM-LST v1k.lst:710 N_GEN 0665 КОМАНДА 07 26 00551 10551 ПО ВЫХОД
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003136600551
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST v1k.lst:711 N_GEN 0666 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST v1k.lst:712 N_GEN 0667 КОМАНДА 07 27 00546 10546 ПЕ ОСВП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011015436700546
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST v1k.lst:713 N_GEN 0668 КОМАНДА 04 010 0102 СЧ Е48-1(М4)
// GENERATED/FROM-LST v1k.lst:714 N_GEN 0669 КОМАНДА 07 22 00547 10547 МОДА
// ОСВП1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2010010236200547
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST v1k.lst:715 N_GEN 0670 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST v1k.lst:716 N_GEN 0671 КОМАНДА 00 30  0000  ПБ    ВШГ
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГ=017760 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000003017760
    emit_word(W_0357, f);
    // === SECTION: ОСВП ===
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST v1k.lst:717 N_GEN 0672 КОМАНДА 04-010 0075 ОСВП СЧ
// Е48-1-ПЗ(М4)
// GENERATED/FROM-LST v1k.lst:718 N_GEN 0673 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 L: +literal 00103 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010000267117762
    emit_word(W_0358, f);
    // === SECTION: ОСВП1 ===
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST v1k.lst:719 N_GEN 0674 КОМАНДА 07 010 0041 ОСВП1 СЧ 33(М7)
// GENERATED/FROM-LST v1k.lst:720 N_GEN 0675 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST v1k.lst:721 N_GEN 0676 КОМАНДА 06 013 0041  СЛЦ   33(М6)
// GENERATED/FROM-LST v1k.lst:722 N_GEN 0677 КОМАНДА 06 000 0041 ЗП 33(М6) ВРЕМЯ
// РАБОТЫ ЭК.ФОРМИР.
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3013004130000041
    emit_word(W_0360, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST v1k.lst:723 N_GEN 0678 КОМАНДА 00 010 0157 ВЫХОД СЧ Е4
// GENERATED/FROM-LST v1k.lst:724 N_GEN 0679 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// РАЗРЕШЕНИЕ 11-ГО ПРИКАЗА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015767104607
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST v1k.lst:725 N_GEN 0680 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST v1k.lst:726 N_GEN 0681 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010207700150117
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST v1k.lst:727 N_GEN 0682 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/FROM-LST v1k.lst:728 N_GEN 0683 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015015500002077
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST v1k.lst:731 N_GEN 0684 КОМАНДА 00 010 0126  СЧ    ЕВВОД
// GENERATED/FROM-LST v1k.lst:732 N_GEN 0685 КОМАНДА 00 30  0000  ПБ    ОТКАЗН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010012603003462
    emit_word(W_0364, f);
    // === SECTION: ТТ1 ===
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST v1k.lst:733 N_GEN 0686 КОМАНДА 05 25 77767 ТТ1 СЛИА -9(М5)
// GENERATED/FROM-LST v1k.lst:734 N_GEN 0687 КОМАНДА 03 25 00011  СЛИА  9(М3)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2657776716500011
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST v1k.lst:735 N_GEN 0688 КОМАНДА 07 22 00535 10535  МОДА  ТТ
// GENERATED/FROM-LST v1k.lst:736 N_GEN 0689 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620053527500000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST v1k.lst:737 N_GEN 0690 КОМАНДА 07 30 00542 10542 ПБ ОСВЗ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700054202200000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0369, f);
    // === SECTION: НОМБАС ===
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST v1k.lst:740 N_GEN 0692 КОМАНДА 0000000000 400065 НОМБАС
// КОНД М17В’1’В’65’ ТРАКТ 17,СЕКТОР 01
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400065
    emit_word(W_0370, f);
    // === SECTION: ЕСТЬОШ ===
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST v1k.lst:741 N_GEN 0693 КОМАНДА 07 010 0033 10033 ЕСТЬОШ СЧ
// СТВУ
// GENERATED/FROM-LST v1k.lst:742 N_GEN 0694 КОМАНДА 00 011 0132 И Е25 ОТБ.ТР-ТА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300110132
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST v1k.lst:743 N_GEN 0695 КОМАНДА 00 015 0000  ИЛИ   П77777
// GENERATED/FROM-LST v1k.lst:744 N_GEN 0696 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 50000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015016630000000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST v1k.lst:745 N_GEN 0697 КОМАНДА 07 010 0031 10031 СЧ НОМЕРЗ
// GENERATED/FROM-LST v1k.lst:746 N_GEN 0698 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003100110154
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST v1k.lst:747 N_GEN 0699 КОМАНДА 07 26 00542 10542 ПО ОСВЗ
// ОТ СЛУЖ.ЗАДАЧИ
// GENERATED/FROM-LST v1k.lst:748 N_GEN 0700 КОМАНДА 07 010 1017 11017 СЧ АПЕРЕД
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660054234101017
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST v1k.lst:749 N_GEN 0701 КОМАНДА 07 27 00600 10600 ПЕ ПЕРЕНС
// ОТ ТЕРМ.ЗАДАЧИ
// GENERATED/FROM-LST v1k.lst:750 N_GEN 0702 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670060000420005
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST v1k.lst:751 N_GEN 0703 КОМАНДА 07 013 1020 11020 СЛЦ ОШФОР
// GENERATED/FROM-LST v1k.lst:752 N_GEN 0704 КОМАНДА 07 000 1021 11021  ЗП    R
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3413102034001021
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST v1k.lst:753 N_GEN 0705 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST v1k.lst:754 N_GEN 0706 КОМАНДА 07 000 0037  ЗП    31(М7)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000734000037
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST v1k.lst:755 N_GEN 0707 КОМАНДА 00 010 0143  СЧ    Е16
// GENERATED/FROM-LST v1k.lst:756 N_GEN 0708 КОМАНДА 07 000 0040  ЗП    32(М7)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010014334000040
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST v1k.lst:758 N_GEN 0709 КОМАНДА 00 064 5021 Э64 R-В1+2048
// ВЫДАЧА ОШ.ВВОДА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000645021
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST v1k.lst:759 N_GEN 0710 КОМАНДА 07 30 00542 10542 ПБ ОСВЗ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700054202200000
    emit_word(W_0380, f);
    // === SECTION: ЧУЖЛ ===
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST v1k.lst:761 N_GEN 0711 КОМАНДА 17 24 00072 ЧУЖЛ УИА
// 58(М17) ЧУЖОЙ ЛИСТ В МАССИВЕ ДЛЯ ОШВВ
// GENERATED/FROM-LST v1k.lst:762 N_GEN 0712 КОМАНДА 06 044 0015  УИИ   М15(М6)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640007230440015
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST v1k.lst:764 N_GEN 0713 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073103574
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST v1k.lst:765 N_GEN 0714 КОМАНДА 07 30 00542 10542 ПБ ОСВЗ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700054202200000
    emit_word(W_0383, f);
    // === SECTION: ПЕРЕНС ===
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST v1k.lst:767 N_GEN 0715 КОМАНДА 07 22 00575 10575 ПЕРЕНС
// МОДА ЧУЖЛ
// GENERATED/FROM-LST v1k.lst:768 N_GEN 0716 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620057572400000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST v1k.lst:769 N_GEN 0717 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST v1k.lst:770 N_GEN 0718 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001667115717
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST v1k.lst:772 N_GEN 0720 КОМАНДА 05 25 77767  СЛИА  -9(М5)
// GENERATED/FROM-LST v1k.lst:773 N_GEN 0721 КОМАНДА 07 23 00031 10031 МОД
// НОМЕРЗ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2657776736300031
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST v1k.lst:774 N_GEN 0722 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST v1k.lst:775 N_GEN 0723 КОМАНДА 15 31 0000 ПВ ЗАНПР(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПР=004325 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000067104325
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST v1k.lst:776 N_GEN 0724 КОМАНДА 07 010 1017 11017 СЧ АПЕРЕД
// GENERATED/FROM-LST v1k.lst:777 N_GEN 0725 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410101700400017
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST v1k.lst:778 N_GEN 0726 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST v1k.lst:779 N_GEN 0727 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000502402000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST v1k.lst:780 N_GEN 0728 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST v1k.lst:781 N_GEN 0729 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000002400003
    emit_word(W_0390, f);
    // === SECTION: ПЕРЕН ===
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST v1k.lst:782 N_GEN 0730 КОМАНДА 03 22 00000 ПЕРЕН МОДА (М3)
// GENERATED/FROM-LST v1k.lst:783 N_GEN 0731 КОМАНДА 07 010 1142 11142 СЧ
// БУФПР+9
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000034101142
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST v1k.lst:784 N_GEN 0732 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST v1k.lst:785 N_GEN 0733 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200074000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST v1k.lst:786 N_GEN 0734 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v1k.lst:787 N_GEN 0735 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000326577777
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST v1k.lst:788 N_GEN 0736 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST v1k.lst:789 N_GEN 0737 КОМАНДА 07 22 00607 10607 МОДА
// ПЕРЕН
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1650000136200607
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST v1k.lst:790 N_GEN 0738 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST v1k.lst:791 N_GEN 0739 КОМАНДА 07 30 00542 10542 ПБ ОСВЗ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2750000037000542
    emit_word(W_0395, f);
    // === SECTION: ПРОЗУ ===
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST v1k.lst:796 N_GEN 0742 КОМАНДА 07 010 1045 11045 ПРОЗУ СЧ
// ШКЛИСТ
// GENERATED/FROM-LST v1k.lst:797 N_GEN 0743 КОМАНДА 17 011 0103  И     Е48(М17)
// COMMENT-SOURCE v1k.be:739 ВХОД:   М17 НОМЕР ЛИСТА
// COMMENT-SOURCE v1k.be:740 ВЫХОД: СМ=0 ЛИСТ ЕСТЬ ; СМ=1 ЛИСТА НЕТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410104574110103
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST v1k.lst:798 N_GEN 0744 КОМАНДА 07 27 00622 10622 ПЕ ПРОЗУ1
// GENERATED/FROM-LST v1k.lst:799 N_GEN 0745 КОМАНДА 07 010 1045 11045 СЧ ШКЛИСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670062234101045
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST v1k.lst:800 N_GEN 0746 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST v1k.lst:801 N_GEN 0747 КОМАНДА 07 000 0625 10625 ЗП РАБЛИС
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0022000034000625
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST v1k.lst:802 N_GEN 0748 КОМАНДА 07 010 1037 11037 СЧ
// ЯЧКАТ+6
// GENERATED/FROM-LST v1k.lst:803 N_GEN 0749 КОМАНДА 00 011 0000 И П7777 ОЗУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700110230
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST v1k.lst:804 N_GEN 0750 КОМАНДА 07 005 0625 10625 ВЧ РАБЛИС
// GENERATED/FROM-LST v1k.lst:805 N_GEN 0751 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3405062506200000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST v1k.lst:806 N_GEN 0752 КОМАНДА 16 27 00000  ПЕ    (М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7270000002200000
    emit_word(W_0401, f);
    // === SECTION: ПРОЗУ1 ===
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST v1k.lst:808 N_GEN 0753 КОМАНДА 07 010 1045 11045 ПРОЗУ1 СЧ
// ШКЛИСТ
// GENERATED/FROM-LST v1k.lst:809 N_GEN 0754 КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410104574150103
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST v1k.lst:810 N_GEN 0755 КОМАНДА 07 000 1045 11045 ЗП ШКЛИСТ
// GENERATED/FROM-LST v1k.lst:811 N_GEN 0756 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400104500100000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST v1k.lst:812 N_GEN 0757 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST v1k.lst:813 N_GEN 0758 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620000073000000
    emit_word(W_0404, f);
    // === SECTION: РАБЛИС ===
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST v1k.lst:814 N_GEN 0759 КОМАНДА 0000000000 000000 РАБЛИС
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0405, f);
    // === SECTION: СИСТР ===
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST v1k.lst:818 N_GEN 0763 КОМАНДА 00+01000024 СИСТР СЧ
// ТУС-1+’24’
// GENERATED/FROM-LST v1k.lst:819 N_GEN 0764 КОМАНДА 00 040 0017 УИ М17 БАЗА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010214600400017
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST v1k.lst:820 N_GEN 0765 КОМАНДА 17 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST v1k.lst:821 N_GEN 0766 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410003300110546
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST v1k.lst:822 N_GEN 0767 КОМАНДА 00 040 0016 УИ М16 А СЛОВО
// НА БУФЕРЕ
// GENERATED/FROM-LST v1k.lst:823 N_GEN 0768 КОМАНДА 17 045 0016  СЛИ   М16(М17)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001674450016
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST v1k.lst:824 N_GEN 0769 КОМАНДА 17 010 1005 11005 СЧ ЧИСЛСИ
// GENERATED/FROM-LST v1k.lst:825 N_GEN 0770 КОМАНДА 17 26 00644 10644 ПО СИСТР2
// 1-Е СИ ПРОПУСК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410100576600644
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST v1k.lst:826 N_GEN 0771 КОМАНДА 17 23 01010 11010 МОД УСТ4
// GENERATED/FROM-LST v1k.lst:827 N_GEN 0772 КОМАНДА 00 033 4150 УВВ ’4150’
// СЧИТ.2-Х КОЛОНОК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7630101000334150
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST v1k.lst:828 N_GEN 0773 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST v1k.lst:829 N_GEN 0774 КОМАНДА 17 23 01006 11006 МОД
// КСДВИГ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265076301006
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST v1k.lst:830 N_GEN 0775 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v1k.lst:831 N_GEN 0776 КОМАНДА 16 015 1131 ИЛИ
// БУФПР-В1(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005070151131
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST v1k.lst:832 N_GEN 0777 КОМАНДА 16 000 1131 ЗП
// БУФПР-В1(М16) ФОРМ.СЛОВА ИЗ 4-Х КОЛОНОК
// GENERATED/FROM-LST v1k.lst:833 N_GEN 0778 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000113100100157
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST v1k.lst:834 N_GEN 0779 КОМАНДА 17 23 01007 11007 МОД УСТ
// GENERATED/FROM-LST v1k.lst:835 N_GEN 0780 КОМАНДА 00 033 0150 УВВ ’150’ СБРОС
// БУФЕРА КВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7630100700330150
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST v1k.lst:836 N_GEN 0781 КОМАНДА 17 010 1006 11006 СЧ КСДВИГ
// GENERATED/FROM-LST v1k.lst:837 N_GEN 0782 КОМАНДА 00 013 0000  СЛЦ   П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 30000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410100600130526
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST v1k.lst:838 N_GEN 0783 КОМАНДА 17 000 1006 11006 ЗП КСДВИГ
// GENERATED/FROM-LST v1k.lst:839 N_GEN 0784 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400100600120531
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST v1k.lst:840 N_GEN 0785 КОМАНДА 17 27 00644 10644 ПЕ СИСТР2
// НЕ ПОЛНОЕ СЛОВО
// GENERATED/FROM-LST v1k.lst:841 N_GEN 0786 КОМАНДА 17 000 1006 11006 ЗП КСДВИГ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7670064474001006
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST v1k.lst:842 N_GEN 0787 КОМАНДА 17 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST v1k.lst:843 N_GEN 0788 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410003300130162
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST v1k.lst:844 N_GEN 0789 КОМАНДА 17 000 0033 10033 ЗП СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400003302200000
    emit_word(W_0419, f);
    // === SECTION: СИСТР2 ===
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST v1k.lst:846 N_GEN 0790 КОМАНДА 17 010 1005 11005 СИСТР2 СЧ
// ЧИСЛСИ
// GENERATED/FROM-LST v1k.lst:847 N_GEN 0791 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410100500130162
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST v1k.lst:848 N_GEN 0792 КОМАНДА 17 000 1005 11005 ЗП ЧИСЛСИ
// ЧИСЛО СИ
// GENERATED/FROM-LST v1k.lst:849 N_GEN 0793 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/FROM-LST/N2 R: +ДИСП70/П60=000531 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400100500120531
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST v1k.lst:850 N_GEN 0794 КОМАНДА 00 27  0000  ПЕ    БМВ
// GENERATED/FROM-LST v1k.lst:851 N_GEN 0795 КОМАНДА 00 010 0126 СЧ Е29 НЕ БЫЛО
// СИ КОНЦА ПК
// GENERATED/FROM-LST/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0270375000100126
    emit_word(W_0422, f);
    // === SECTION: СИСТР3 ===
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST v1k.lst:852 N_GEN 0796 КОМАНДА 00 015 0134 СИСТР3 ИЛИ Е23
// АВАРИЯ
// GENERATED/FROM-LST v1k.lst:853 N_GEN 0797 КОМАНДА 17 30 00667 10667 ПБ СИСТР4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015013477000667
    emit_word(W_0423, f);
    // === SECTION: СИКНЦ ===
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST v1k.lst:854 N_GEN 0798 КОМАНДА 00+01000024 СИКНЦ СЧ
// ТУС-1+’24’
// GENERATED/FROM-LST v1k.lst:855 N_GEN 0799 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010214600400017
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST v1k.lst:856 N_GEN 0800 КОМАНДА 17 010 1005 11005 СЧ ЧИСЛСИ
// GENERATED/FROM-LST v1k.lst:857 N_GEN 0801 КОМАНДА 17 012 0047 10047 НТЖ П51
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410100574120047
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST v1k.lst:858 N_GEN 0802 КОМАНДА 17 27 00655 10655 ПЕ СИКНЦ1
// ПРОПАЛО СИ
// GENERATED/FROM-LST v1k.lst:861 N_GEN 0803 КОМАНДА 17 000 1005 11005 ЗП ЧИСЛСИ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7670065574001005
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST v1k.lst:862 N_GEN 0804 КОМАНДА 00 010 0000  СЧ    АЗУ+1
// GENERATED/FROM-LST v1k.lst:863 N_GEN 0805 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST/N2 L: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010117500130132
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST v1k.lst:864 N_GEN 0806 КОМАНДА 00 000 0000 ЗП АЗУ+1 ЧИСЛО
// ПК
// GENERATED/FROM-LST v1k.lst:865 N_GEN 0807 КОМАНДА 17 30 00706 10706 ПБ ЗАПБУФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000117577000706
    emit_word(W_0428, f);
    // === SECTION: СИКНЦ1 ===
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST v1k.lst:866 N_GEN 0808 КОМАНДА 00 010 0125 СИКНЦ1 СЧ Е30
// ПРОПАЛО СИ
// GENERATED/FROM-LST v1k.lst:867 N_GEN 0809 КОМАНДА 17 30 00647 10647 ПБ СИСТР3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010012577000647
    emit_word(W_0429, f);
    // === SECTION: СИФСМ ===
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST v1k.lst:868 N_GEN 0810 КОМАНДА 00+01000024 СИФСМ СЧ
// ТУС-1+’24’
// GENERATED/FROM-LST v1k.lst:869 N_GEN 0811 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010214600400017
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST v1k.lst:870 N_GEN 0812 КОМАНДА 17 23 01007 11007 МОД УСТ
// GENERATED/FROM-LST v1k.lst:871 N_GEN 0813 КОМАНДА 00 033 4014  УВВ   ’4014’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7630100700334014
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST v1k.lst:872 N_GEN 0814 КОМАНДА 17 000 1013 11013 ЗП РЯ КОД
// С ФСМ
// GENERATED/FROM-LST v1k.lst:873 N_GEN 0815 КОМАНДА 17 010 1023 11023 СЧ ВОСЬМИ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400101374101023
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST v1k.lst:874 N_GEN 0816 КОМАНДА 00 26 0000 ПО УПАК1 С 5-И
// ДОР.ПЛ
// GENERATED/FROM-LST v1k.lst:875 N_GEN 0817 КОМАНДА 17 010 1013 11013  СЧ    РЯ
// GENERATED/FROM-LST/N2 L: +БОЭК1/УПАК1=017037 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0261703774101013
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST v1k.lst:876 N_GEN 0818 КОМАНДА 00 26 0000 ПО УПАК ПУСТОЙ
// СИМВОЛ
// GENERATED/FROM-LST v1k.lst:877 N_GEN 0819 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST/N2 L: +БОЭК1/УПАК=017041 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0261704100220000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST v1k.lst:878 N_GEN 0820 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST v1k.lst:879 N_GEN 0821 КОМАНДА 00 27 0000 ПЕ УПАК ВЕРНЫЙ
// СИМВОЛ
// GENERATED/FROM-LST/N2 R: +БОЭК1/УПАК=017041 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016202717041
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST v1k.lst:880 N_GEN 0822 КОМАНДА 00 010 0006  СЧ    ТР6
// GENERATED/FROM-LST v1k.lst:881 N_GEN 0823 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000600110103
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST v1k.lst:882 N_GEN 0824 КОМАНДА 00 26 0000 ПО УПАК ОСТАНОВ
// НЕ НУЖЕН
// GENERATED/FROM-LST v1k.lst:883 N_GEN 0825 КОМАНДА 17 23 01007 11007 МОД УСТ
// GENERATED/FROM-LST/N2 L: +БОЭК1/УПАК=017041 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0261704176301007
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST v1k.lst:884 N_GEN 0826 КОМАНДА 00 033 0010 УВВ ’10’
// ВЫКЛ.ДВИГ.
// GENERATED/FROM-LST v1k.lst:885 N_GEN 0827 КОМАНДА 00 010 0133 СЧ Е24 ПРИЗНАК
// ЗАМЯТИЯ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0033001000100133
    emit_word(W_0438, f);
    // === SECTION: СИСТР4 ===
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST v1k.lst:886 N_GEN 0828 КОМАНДА 17 015 0033 10033 СИСТР4
// ИЛИ СТВУ
// GENERATED/FROM-LST v1k.lst:887 N_GEN 0829 КОМАНДА 17 000 0033 10033 ЗП СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7415003374000033
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST v1k.lst:888 N_GEN 0830 КОМАНДА 17 010 1007 11007 СЧ УСТ
// GENERATED/FROM-LST v1k.lst:889 N_GEN 0831 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410100700400016
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST v1k.lst:890 N_GEN 0832 КОМАНДА 16 010 0107  СЧ    Е44(М16)
// GENERATED/FROM-LST v1k.lst:891 N_GEN 0833 КОМАНДА 16 015 0111  ИЛИ   Е42(М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010010770150111
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST v1k.lst:892 N_GEN 0834 КОМАНДА 00 011 0000  И     МГРП
// GENERATED/FROM-LST v1k.lst:893 N_GEN 0835 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// ГАШ СИ УВВК ИЛИ ФСМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/МГРП=001455 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011145567104417
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST v1k.lst:894 N_GEN 0836 КОМАНДА 17 010 1011 11011 СЧ ТИПУСТ
// GENERATED/FROM-LST v1k.lst:895 N_GEN 0837 КОМАНДА 17 26 00675 10675 ПО ГАШБУД
// ФСМ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410101176600675
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST v1k.lst:896 N_GEN 0838 КОМАНДА 16 010 0135  СЧ    Е22(М16)
// GENERATED/FROM-LST v1k.lst:897 N_GEN 0839 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// ГАШ.СИ КОНЦА ПК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010013567104413
    emit_word(W_0444, f);
    // === SECTION: ГАШБУД ===
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST v1k.lst:898 N_GEN 0840 КОМАНДА 00 010 0000 ГАШБУД СЧ
// ШЗБУДС
// GENERATED/FROM-LST v1k.lst:899 N_GEN 0841 КОМАНДА 00 015 0126  ИЛИ   ЕВВОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗБУДС=003325 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010332500150126
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST v1k.lst:900 N_GEN 0842 КОМАНДА 00 012 0126  НТЖ   ЕВВОД
// GENERATED/FROM-LST v1k.lst:901 N_GEN 0843 КОМАНДА 00 000 0000  ЗП    ШЗБУДС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗБУДС=003325 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012012600003325
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST v1k.lst:902 N_GEN 0844 КОМАНДА 00 010 0136  СЧ    Е21
// GENERATED/FROM-LST v1k.lst:903 N_GEN 0845 КОМАНДА 17 011 0033 10033 И СТВУ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010013674110033
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST v1k.lst:904 N_GEN 0846 КОМАНДА 00 26 0000 ПО БМВ НЕ ЖДЕТ
// ПК
// GENERATED/FROM-LST v1k.lst:905 N_GEN 0847 КОМАНДА 17 012 0033 10033 НТЖ СТВУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0260375074120033
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST v1k.lst:906 N_GEN 0848 КОМАНДА 17 000 0033 10033 ЗП СТВУ
// GENERATED/FROM-LST v1k.lst:907 N_GEN 0849 КОМАНДА 00 010 0126  СЧ    ЕВВОД
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400003300100126
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST v1k.lst:909 N_GEN 0850 КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГ=017760 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067117760
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST v1k.lst:910 N_GEN 0851 КОМАНДА 17 22 00113 10113 МОДА
// ВЫБСИМ
// GENERATED/FROM-LST v1k.lst:911 N_GEN 0852 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7620011372400000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST v1k.lst:912 N_GEN 0853 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST v1k.lst:913 N_GEN 0854 КОМАНДА 17 000 0003  ЗП    3(М17)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001674000003
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST v1k.lst:914 N_GEN 0855 КОМАНДА 00 30  0000  ПБ    БПУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300420102200000
    emit_word(W_0453, f);
    // === SECTION: ЗАПБУФ ===
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST v1k.lst:916 N_GEN 0856 КОМАНДА 17 010 0033 10033 ЗАПБУФ СЧ
// СТВУ
// GENERATED/FROM-LST v1k.lst:917 N_GEN 0857 КОМАНДА 00 013 0142  СЛЦ   Е17
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410003300130142
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST v1k.lst:918 N_GEN 0858 КОМАНДА 17 000 0033 10033 ЗП СТВУ
// ЧИСЛО ПК+1
// GENERATED/FROM-LST v1k.lst:919 N_GEN 0859 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400003300110546
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST v1k.lst:920 N_GEN 0860 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v1k.lst:921 N_GEN 0861 КОМАНДА 15 25 77540 СЛИА -160(М15)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001566577540
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST v1k.lst:922 N_GEN 0862 КОМАНДА 17 22 00713 10713 МОДА
// ЗАПБ1
// GENERATED/FROM-LST v1k.lst:923 N_GEN 0863 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// КОНЕЦ БУФЕРА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7620071367500000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST v1k.lst:926 N_GEN 0864 КОМАНДА 17 012 0033 10033 НТЖ СТВУ
// GENERATED/FROM-LST v1k.lst:927 N_GEN 0865 КОМАНДА 17 000 0033 10033 ЗП СТВУ
// НАЧАЛО БУФЕРА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7412003374000033
    emit_word(W_0458, f);
    // === SECTION: ЗАПБ1 ===
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST v1k.lst:928 N_GEN 0866 КОМАНДА 17 010 1011 11011 ЗАПБ1 СЧ
// ТИПУСТ
// GENERATED/FROM-LST v1k.lst:929 N_GEN 0867 КОМАНДА 17 27 00717 10717 ПЕ ЗАПБ2
// УВВК
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410101176700717
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST v1k.lst:930 N_GEN 0868 КОМАНДА 17 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST v1k.lst:931 N_GEN 0869 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410003300110137
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST v1k.lst:932 N_GEN 0870 КОМАНДА 17 26 00727 10727 ПО ВЫХД
// БУФЕР НЕ ПОЛНЫЙ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7660072702200000
    emit_word(W_0461, f);
    // === SECTION: ЗАПОЛН ===
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST v1k.lst:934 N_GEN 0871 КОМАНДА 00 010 0130 ЗАПОЛН СЧ Е27
// GENERATED/FROM-LST v1k.lst:935 N_GEN 0872 КОМАНДА 17 30 00667 10667 ПБ СИСТР4
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010013077000667
    emit_word(W_0462, f);
    // === SECTION: ЗАПБ2 ===
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST v1k.lst:936 N_GEN 0873 КОМАНДА 17 010 1012 11012 ЗАПБ2 СЧ
// НЕВЫКЛ
// GENERATED/FROM-LST v1k.lst:937 N_GEN 0874 КОМАНДА 17 26 00716 10716 ПО ЗАПОЛН
// ДВИГ.ВЫКЛЮЧЕН
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410101276600716
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST v1k.lst:938 N_GEN 0875 КОМАНДА 17 010 0033 10033 СЧ СТВУ
// GENERATED/FROM-LST v1k.lst:939 N_GEN 0876 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410003300360120
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST v1k.lst:940 N_GEN 0877 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST v1k.lst:941 N_GEN 0878 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600121163
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST v1k.lst:942 N_GEN 0879 КОМАНДА 17 27 00675 10675 ПЕ ГАШБУД
// СВОБ.МЕСТА>1 ПК
// GENERATED/FROM-LST v1k.lst:943 N_GEN 0880 КОМАНДА 17 000 1012 11012 ЗП НЕВЫКЛ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7670067574001012
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST v1k.lst:944 N_GEN 0881 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST v1k.lst:945 N_GEN 0882 КОМАНДА 17 23 01007 11007 МОД УСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016176301007
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST v1k.lst:946 N_GEN 0883 КОМАНДА 00 033 0150 УВВ ’150’
// ВЫКЛ.ДВИГ.
// GENERATED/FROM-LST v1k.lst:947 N_GEN 0884 КОМАНДА 17 30 00675 10675 ПБ ГАШБУД
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0033015077000675
    emit_word(W_0468, f);
    // === SECTION: ВЫХПР ===
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST v1k.lst:948 N_GEN 0885 КОМАНДА 00 010 0000 ВЫХПР СЧ П5
// GENERATED/FROM-LST v1k.lst:949 N_GEN 0886 КОМАНДА 17 23 01007 11007 МОД УСТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010037576301007
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST v1k.lst:950 N_GEN 0887 КОМАНДА 00 033 0010 УВВ ’10’ ПУСК
// ФСМ
// GENERATED/FROM-LST v1k.lst:951 N_GEN 0888 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0033001003003750
    emit_word(W_0470, f);
    // === SECTION: ВЫХД ===
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST v1k.lst:952 N_GEN 0889 КОМАНДА 00 010 0000 ВЫХД СЧ П5
// GENERATED/FROM-LST v1k.lst:953 N_GEN 0890 КОМАНДА 17 23 01007 11007 МОД УСТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010037576301007
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST v1k.lst:954 N_GEN 0891 КОМАНДА 00 033 0010 УВВ ’10’ ПУСК
// ФСМ
// GENERATED/FROM-LST v1k.lst:955 N_GEN 0892 КОМАНДА 17 30 00675 10675 ПБ ГАШБУД
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0033001077000675
    emit_word(W_0472, f);
    // === SECTION: НУЖДА ===
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST v1k.lst:958 N_GEN 0895 КОМАНДА 00 010 0006  НУЖДА  СЧ    6
// GENERATED/FROM-LST v1k.lst:959 N_GEN 0896 КОМАНДА 00 011 0106  И     Е45
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000600110106
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST v1k.lst:960 N_GEN 0897 КОМАНДА 07 26 00740 10740 ПО ПЕРЕНК
// GENERATED/FROM-LST v1k.lst:961 N_GEN 0898 КОМАНДА 07 010 1040 11040 СЧ
// ЯЧКАТ+7
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660074034101040
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST v1k.lst:962 N_GEN 0899 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST v1k.lst:963 N_GEN 0900 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500360103
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST v1k.lst:964 N_GEN 0901 КОМАНДА 07 000 1040 11040 ЗП
// ЯЧКАТ+7
// GENERATED/FROM-LST v1k.lst:965 N_GEN 0902 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104000100221
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST v1k.lst:966 N_GEN 0903 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST v1k.lst:967 N_GEN 0904 КОМАНДА 07 015 1040 11040 ИЛИ
// ЯЧКАТ+7
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002334151040
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST v1k.lst:968 N_GEN 0905 КОМАНДА 07 000 1040 11040 ЗП
// ЯЧКАТ+7
// GENERATED/FROM-LST v1k.lst:969 N_GEN 0906 КОМАНДА 07 010 1037 11037 СЧ
// ЯЧКАТ+6
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400104034101037
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST v1k.lst:970 N_GEN 0907 КОМАНДА 00 015 0122  ИЛИ   Е33
// GENERATED/FROM-LST v1k.lst:971 N_GEN 0908 КОМАНДА 07 000 1037 11037 ЗП
// ЯЧКАТ+6
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015012234001037
    emit_word(W_0479, f);
    // === SECTION: ПЕРЕНК ===
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST v1k.lst:972 N_GEN 0909 КОМАНДА 15 22 00007 ПЕРЕНК МОДА
// 7(М15) ЗАПИСЬ КАТАЛОГА ЗАДАЧИ
// GENERATED/FROM-LST v1k.lst:973 N_GEN 0910 КОМАНДА 07 010 1031 11031 СЧ ЯЧКАТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000734101031
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST v1k.lst:974 N_GEN 0911 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST v1k.lst:975 N_GEN 0912 КОМАНДА 15 000 0007  ЗП    7(М15)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7220000064000007
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST v1k.lst:976 N_GEN 0913 КОМАНДА 07 22 00740 10740 МОДА
// ПЕРЕНК
// GENERATED/FROM-LST v1k.lst:977 N_GEN 0914 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620074067700000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST v1k.lst:978 N_GEN 0915 КОМАНДА 07 010 1073 11073 СЧ СТПАСП
// GENERATED/FROM-LST v1k.lst:979 N_GEN 0916 КОМАНДА 00 015 0122 ИЛИ Е33 ВЫДАЙ
// БОБИНЫ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410107300150122
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST v1k.lst:980 N_GEN 0917 КОМАНДА 07 000 1073 11073 ЗП СТПАСП
// GENERATED/FROM-LST v1k.lst:981 N_GEN 0918 КОМАНДА 01 010 0000 СЧ РЯ2-В6(М1)
// GENERATED/FROM-LST/N2 R: +В6В7/РЯ2=010002 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400107304100002
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST v1k.lst:982 N_GEN 0919 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST v1k.lst:983 N_GEN 0920 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// БОЛЬШ.КАТАЛОГ НА МД
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012014173105176
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST v1k.lst:984 N_GEN 0921 КОМАНДА 01 010 0000  СЧ    Р-В6(М1)
// GENERATED/FROM-LST v1k.lst:985 N_GEN 0922 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 L: +В6В7/РЯ=011726 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172673105176
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST v1k.lst:986 N_GEN 0923 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v1k.lst:987 N_GEN 0924 КОМАНДА 07 010 1001 11001 СЧ СО6+1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334101001
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST v1k.lst:988 N_GEN 0925 КОМАНДА 14 000 0601 ЗП ’601’(М14)
// GENERATED/FROM-LST v1k.lst:991 N_GEN 0926 КОМАНДА 07 010 1030 11030 СЧ ШИФР
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000060134101030
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST v1k.lst:992 N_GEN 0927 КОМАНДА 07 23 00777 10777 МОД СО13
// GENERATED/FROM-LST v1k.lst:993 N_GEN 0928 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630077772400000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST v1k.lst:994 N_GEN 0929 КОМАНДА 07 23 01000 11000 МОД СО6
// GENERATED/FROM-LST v1k.lst:995 N_GEN 0930 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630100072200000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST v1k.lst:996 N_GEN 0931 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST v1k.lst:997 N_GEN 0932 КОМАНДА 07 010 0777 10777 СЧ СО13
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000034100777
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST v1k.lst:998 N_GEN 0933 КОМАНДА 07 27 00756 10756  ПЕ    ЗШ
// GENERATED/FROM-LST v1k.lst:999 N_GEN 0934 КОМАНДА 07 010 1064 11064 СЧ ЯЧВСТ1
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670075634101064
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST v1k.lst:1000 N_GEN 0935 КОМАНДА 07 23 01000 11000 МОД СО6
// GENERATED/FROM-LST v1k.lst:1001 N_GEN 0936 КОМАНДА 14 000 0200 ЗП 128(М14)
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630100060000200
    emit_word(W_0493, f);
    // === SECTION: ЗШ ===
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST v1k.lst:1002 N_GEN 0937 КОМАНДА 01 010 0000 ЗШ СЧ Р-В6(М1)
// GENERATED/FROM-LST v1k.lst:1003 N_GEN 0938 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ШИФРЫ
// GENERATED/FROM-LST/N2 L: +В6В7/РЯ=011726 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172673105224
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST v1k.lst:1004 N_GEN 0939 КОМАНДА 01 010 0000 СЧ РЯ2-В6(М1)
// GENERATED/FROM-LST v1k.lst:1005 N_GEN 0940 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// ОСВ.ОБЩ.ДИСКА
// GENERATED/FROM-LST/N2 L: +В6В7/РЯ2=010002 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410000267175150
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST v1k.lst:1006 N_GEN 0941 КОМАНДА 07 010 1031 11031 СЧ ЯЧКАТ
// GENERATED/FROM-LST v1k.lst:1007 N_GEN 0942 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410103100110113
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST v1k.lst:1008 N_GEN 0943 КОМАНДА 07 26 00764 10764 ПО ВУВВ
// GENERATED/FROM-LST v1k.lst:1009 N_GEN 0944 КОМАНДА 00 010 0000  СЧ    ШАРСИС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШАРСИС=003005 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660076400103005
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST v1k.lst:1010 N_GEN 0945 КОМАНДА 00 015 0126  ИЛИ   Е29
// GENERATED/FROM-LST v1k.lst:1011 N_GEN 0946 КОМАНДА 00 000 0000  ЗП    ШАРСИС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШАРСИС=003005 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012600003005
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST v1k.lst:1012 N_GEN 0947 КОМАНДА 00 010 0000  СЧ    СОБА40
// GENERATED/FROM-LST v1k.lst:1013 N_GEN 0948 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010301473104715
    emit_word(W_0499, f);
    // === SECTION: ВУВВ ===
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST v1k.lst:1014 N_GEN 0949 КОМАНДА 16 24 0000 ВУВВ УИА
// ЭКФМ-В6(М16)
// GENERATED/FROM-LST v1k.lst:1015 N_GEN 0950 КОМАНДА 01 22 0000 МОДА
// ВОЗВРТ-В6(М1)
// GENERATED/FROM-LST/N2 L: +В6В7/ЭКФМ=010612 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В6В7/ВОЗВРТ=010364 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240061206200364
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST v1k.lst:1016 N_GEN 0951 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST v1k.lst:1017 N_GEN 0952 КОМАНДА 07 010 0031 10031 СЧ
// НОМЕРЗ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000034100031
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST v1k.lst:1018 N_GEN 0953 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v1k.lst:1019 N_GEN 0954 КОМАНДА 01 27 0000 ПЕ
// ВЫДТТ1-В6(М1)
// GENERATED/FROM-LST/N2 R: +В6В7/ВЫДТТ1=010404 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000306700404
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST v1k.lst:1020 N_GEN 0955 КОМАНДА 16-24 0115 УИА
// ОШВВ-2-В6(М16) УТОЧНИТЬ
// GENERATED/FROM-LST v1k.lst:1021 N_GEN 0956 КОМАНДА 00 010 0125  СЧ    Е30
// GENERATED/FROM-LST/N2 L: +В6В7/ОШВВ=010615 -literal 00002 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240061300100125
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST v1k.lst:1022 N_GEN 0957 КОМАНДА 07 000 1024 11024 ЗП
// ПРИЗН1
// GENERATED/FROM-LST v1k.lst:1023 N_GEN 0958 КОМАНДА 07 010 1011 11011 СЧ
// ТИПУСТ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400102434101011
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST v1k.lst:1024 N_GEN 0959 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v1k.lst:1025 N_GEN 0960 КОМАНДА 01 30 0000 ПБ
// ВЫДТТ1-В6(М1)
// GENERATED/FROM-LST/N2 R: +В6В7/ВЫДТТ1=010404 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001507000404
    emit_word(W_0505, f);
    // === SECTION: ОБЗНП ===
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST v1k.lst:1026 N_GEN 0961 КОМАНДА 07 010 1037 11037 ОБЗНП СЧ
// ЯЧКАТ+6
// GENERATED/FROM-LST v1k.lst:1027 N_GEN 0962 КОМАНДА 00 015 0126  ИЛИ   Е29
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410103700150126
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST v1k.lst:1028 N_GEN 0963 КОМАНДА 07 000 1037 11037 ЗП
// ЯЧКАТ+6 ФР С ТТ
// GENERATED/FROM-LST v1k.lst:1029 N_GEN 0964 КОМАНДА 01 30 0000 ПБ
// ОБЗНПК-В7(М1)
// GENERATED/FROM-LST/N2 R: +В6В7/ОБЗНПК=010324 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103707000324
    emit_word(W_0507, f);
    // === SECTION: ОШВВД1 ===
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST v1k.lst:1030 N_GEN 0965 КОМАНДА 16 24 0000 ОШВВД1 УИА
// ОШВВ-В6(М16)
// GENERATED/FROM-LST v1k.lst:1031 N_GEN 0966 КОМАНДА 01 22 0000 МОДА
// ОСВМЛ-В6(М1)
// GENERATED/FROM-LST/N2 L: +В6В7/ОШВВ=010615 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В6В7/ОСВМЛ=010337 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240061506200337
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST v1k.lst:1032 N_GEN 0967 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST v1k.lst:1033 N_GEN 0968 КОМАНДА 01 30 0000 ПБ
// ВЫДТТ1-В6(М1)
// GENERATED/FROM-LST/N2 R: +В6В7/ВЫДТТ1=010404 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000007000404
    emit_word(W_0509, f);
    // === SECTION: К144 ===
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST v1k.lst:1034 N_GEN 0969 КОМАНДА 4000000000 000144 К144
// КОНД М47В’1’В’144’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000144
    emit_word(W_0510, f);
    // === SECTION: СО13 ===
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0511, f);
    // === SECTION: СО6 ===
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0513, f);
    // === SECTION: МИ2 ===
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST v1k.lst:1037 N_GEN 0972 КОМАНДА 0000000000 000007 МИ2 КОНД
// В’7’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_0514, f);
    // === SECTION: МИ13 ===
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST v1k.lst:1038 N_GEN 0973 КОМАНДА 0000000000 000007 МИ13
// КОНД В’7’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_0515, f);
    // === SECTION: МИ12 ===
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST v1k.lst:1039 N_GEN 0974 КОМАНДА 0000000000 000000 МИ12
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0516, f);
    // === SECTION: СЧСИМК ===
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST v1k.lst:1040 N_GEN 0975 КОМАНДА 0000000000 000000 СЧСИМК
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0517, f);
    // === SECTION: КСДВИГ ===
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST v1k.lst:1041 N_GEN 0976 КОМАНДА 0000000000 000000 КСДВИГ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0518, f);
    // === SECTION: УСТ ===
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST v1k.lst:1042 N_GEN 0977 КОМАНДА 0000000000 000000 УСТ КОНД
// В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0519, f);
    // === SECTION: УСТ4 ===
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST v1k.lst:1043 N_GEN 0978 КОМАНДА 0000000000 000000 УСТ4
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0520, f);
    // === SECTION: ТИПУСТ ===
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST v1k.lst:1044 N_GEN 0979 КОМАНДА 0000000000 000000 ТИПУСТ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0521, f);
    // === SECTION: НЕВЫКЛ ===
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST v1k.lst:1045 N_GEN 0980 КОМАНДА 0000000000 000000 НЕВЫКЛ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0522, f);
    // === SECTION: РЯ ===
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0523, f);
    // === SECTION: СДВИГ ===
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST v1k.lst:1047 N_GEN 0982 КОМАНДА 0000000000 000000 СДВИГ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0524, f);
    // === SECTION: АВЫБОР ===
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST v1k.lst:1048 N_GEN 0983 КОМАНДА 0000000000 000000 АВЫБОР
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0525, f);
    // === SECTION: РЯВЫБ ===
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST v1k.lst:1049 N_GEN 0984 КОМАНДА 0000000000 000000 РЯВЫБ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0526, f);
    // === SECTION: АПЕРЕД ===
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST v1k.lst:1050 N_GEN 0985 КОМАНДА 0000000000 000000 АПЕРЕД
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0527, f);
    // === SECTION: ОШФОР ===
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST v1k.lst:1051 N_GEN 0986 КОМАНДА 00 000 5142 ОШФОР ЗП
// БУФПР-В1+2057
// GENERATED/FROM-LST v1k.lst:1052 N_GEN 0987 КОМАНДА 00 000 5130 ЗП
// БУФПР-В1+2047
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000514200005130
    emit_word(W_0528, f);
    // === SECTION: R ===
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST v1k.lst:1053 N_GEN 0988 КОМАНДА 0000000000 000000 R КОНД
// В’0’ НЕ ОТДЕЛЯТЬ ОТ КОНД М20В’12’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST v1k.lst:1056 N_GEN 0989 КОМАНДА 0000000050 000000 КОНД
// М20В’12’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000050000000
    emit_word(W_0530, f);
    // === SECTION: ВОСЬМИ ===
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST v1k.lst:1057 N_GEN 0990 КОМАНДА 0000000000 000000 ВОСЬМИ
// КОНД В’0’ 1 - ПЛ 8-МИ ДОРОЖ.
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0531, f);
    // === SECTION: ПРИЗН1 ===
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0532, f);
    // === SECTION: РЯСЛК ===
    // --- WORD 0533 @ 011025 ---
// COMMENT-SOURCE v1k.be:992 В6В7- ИНФСЛК
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0533, f);
    // === SECTION: ЯЧВСТ ===
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST v1k.lst:1170 N_GEN 1101 КОМАНДА 0000000000 000000 ЯЧВСТ
// КОНД В’0’
// COMMENT-SOURCE v1k.be:993 С Т В У
// COMMENT-SOURCE v1k.be:994 30Р=1 ПРОПАЛО СИ УВВК
// COMMENT-SOURCE v1k.be:995 29Р=1 НЕТ КОНЦА ПК
// COMMENT-SOURCE v1k.be:996 28Р=1 ФОРМИРОВАН.ОТ ЭКСТ
// COMMENT-SOURCE v1k.be:997 27Р=1 ВВОД ОСТАНОВЛЕНИЗ-ЗА ЗАПОЛНЕНИЯ БУФЕРА ВВОДА
// (8ПК)
// COMMENT-SOURCE v1k.be:998 26Р=1 ФОРМ. С МБ
// COMMENT-SOURCE v1k.be:999 25Р=1 ОТБР.ТРАКТ
// COMMENT-SOURCE v1k.be:1000 24Р=1 ЗАМЯТИЕ ПК
// COMMENT-SOURCE v1k.be:1001 23Р=1 СБОЙ УСТ-ВА ВВОДА
// COMMENT-SOURCE v1k.be:1002 22Р=1 ФОРМИР.С МБ 1-ГО ТИПА
// COMMENT-SOURCE v1k.be:1003 21Р=1 ЖДЕМ ПК. 0 -ИДЕТ РЕДАКТИРОВАНИЕ
// COMMENT-SOURCE v1k.be:1004 20-17Р-ЧИСЛО ПК НА БУФЕРЕ ПРИЕМА
// COMMENT-SOURCE v1k.be:1005 16-9РР ОТНОСИТ. АДРЕС РЕДАК.ПК НА БУФЕРЕ
// COMMENT-SOURCE v1k.be:1006 8-1РР ТЕКУЩИЙ АДРЕС БУФ.ПРИЕМА ДЛЯ ВВОДА КОЛОНОК
// ПК
// COMMENT-SOURCE v1k.be:1007 ИНФОРМАЦИЯ О ЗАМЯТИИ ЗАПОМИНАЕТСЯ В 6-Й ТРАКТ 1-ЫЙ
// СЕКТОР
// COMMENT-SOURCE v1k.be:1008 НОММБ.ОНА ИМЕЕТ СЛЕДУЮЩИЙ ВИД:
// COMMENT-SOURCE v1k.be:1009 0-9 ЯЧ-КИ:ИР2,ИР3,....ИР13
// COMMENT-SOURCE v1k.be:1010 10-И БЕЗ ОГРАНИЧЕНИЯ.РАБ.ЯЧ-КИ ВВОДА:
// ЯЧВСТ,СУМВВД....СТПАСП
// COMMENT-SOURCE v1k.be:1011 ДЛИНА ИНФОРМАЦИИ ПО ДЛЗМ(ИСПОЛЬЗ.ВО ВСЕХ
// ПРОГР.ВВОДА)
// COMMENT-SOURCE v1k.be:1012 СОДЕРЖИМОЕ ЯЧЕЕК:
// COMMENT-SOURCE v1k.be:1013 Я Ч В С Т
// COMMENT-SOURCE v1k.be:1014 48-45 РР-ЧИСЛО ОШИБОК ВВОДА(МАХ-8)
// COMMENT-SOURCE v1k.be:1015 44Р=1-ПРИЗНАК ЛЕВОЙ КОМАНДЫ В АЛЬГИБРЕ
// COMMENT-SOURCE v1k.be:1016 43Р=1-БЫЛА ВЫДАЧА-ЧУЖОЙ ЛИСТ В А3
// COMMENT-SOURCE v1k.be:1017 42Р=1-КОНЕЦ ВВОДА
// COMMENT-SOURCE v1k.be:1018 41-40-СВОБОДНЫ
// COMMENT-SOURCE v1k.be:1019 39Р=1-ПРИЗНАК ВВОДА ПО А5
// COMMENT-SOURCE v1k.be:1020 38Р=1-ВВОД ПО А3
// COMMENT-SOURCE v1k.be:1021 37Р=1-ВВОД ПО А2
// COMMENT-SOURCE v1k.be:1022 36Р ПРИЗНАК ФОРМ.1-ГО ТИПА
// COMMENT-SOURCE v1k.be:1023 35Р=1-ЛЮБОЙ СИМВОЛ,КРОМЕ ПУСТОГО
// COMMENT-SOURCE v1k.be:1024 34Р-СВОБОДЕН
// COMMENT-SOURCE v1k.be:1025 33Р=0-РАБОТАЕТ В3В4,1-В6В7
// COMMENT-SOURCE v1k.be:1026 32-29Р-СВОБОДНЫ
// COMMENT-SOURCE v1k.be:1027 28-17РР-ЧИСЛО ВВЕДЕННЫХ ПК
// COMMENT-SOURCE v1k.be:1028 16Р-СВОБОДЕН
// COMMENT-SOURCE v1k.be:1029 15Р-ВЫБИРАЙ СИМВОЛЫ ИЗ СТАНД.ПАСПОРТА
// COMMENT-SOURCE v1k.be:1030 14Р=1-ЕСТЬ СТАНД.ПАСПОРТ
// COMMENT-SOURCE v1k.be:1031 13-8РР-НОМЕР МАССИВА
// COMMENT-SOURCE v1k.be:1032 7-1РР-НОМЕР ТРАКТА И СЕКТОРА ДЛЯ
// НАКОПЛ.ОТРЕДАКТ.МАССИВА
// COMMENT-SOURCE v1k.be:1034 С У М В В Д
// COMMENT-SOURCE v1k.be:1035 СУММА ВВОДА,УЧИТЫВАЯ ПЕРЕСТАНОВКУ ПК
// COMMENT-SOURCE v1k.be:1036 Ш И Ф Р
// COMMENT-SOURCE v1k.be:1037 12 СИМВОЛОВ ШИФРА-ДВОИЧНО-ДЕСЯТИЧНЫХ
// COMMENT-SOURCE v1k.be:1038 Я Ч К А Т
// COMMENT-SOURCE v1k.be:1039 8 ЯЧЕЕК-ОПИСАНЫ В ТАЛЬ-БОЛЬШОЙ КАТАЛОГ ВВОДА
// COMMENT-SOURCE v1k.be:1040 Я Ч М Л
// COMMENT-SOURCE v1k.be:1041 2 ЯЧ-КИ:Я 12 МАТЕМ.МЛ,ЗАКАЗ.В ПАСПОРТЕ ЗАДАЧИ:
// COMMENT-SOURCE v1k.be:1042 48-41РР=О-1-Й МЛ,40-33РР-О- 2-Й И Т.Д.
// COMMENT-SOURCE v1k.be:1043 48-47Р-СВОБОДНЫ,46-44Р-НОМЕР НАПРАВЛЕНИЯ
// МЛ,43-41Р-НОМЕР МГ
// COMMENT-SOURCE v1k.be:1044 Я Ч А В О С
// COMMENT-SOURCE v1k.be:1045 ДЛЯ ВХОДА В ПРОГРАММУ АВОСТНОЙ
// ВЫДАЧИ:48-34Р=0,15РР-А ВХОДА
// COMMENT-SOURCE v1k.be:1046 ПРОГРАММА В ОЗУ.ЕСЛИ НА
// МБ,ТО:48Р=1-СЕКТОР,0-ТРАКТ;
// COMMENT-SOURCE v1k.be:1047 39-25Р-А ВХОДА ПОСЛЕ ВЫЗОВА С
// ТРАКТА;18-16Р-НАПРАВЛЕНИЕ МБ
// COMMENT-SOURCE v1k.be:1048 15-13Р-НОМЕР МБ;8-7Р-НОМЕР СЕКТОРА;5-1Р-НОМЕР
// ТРАКТА;
// COMMENT-SOURCE v1k.be:1049 Я Ч Р О С П
// COMMENT-SOURCE v1k.be:1050 48-46Р=0-РОСПИСЬ ПАМЯТИ ЗАДАЧИ МАТЕМАТИКА
// КОНСТАНТОЙ:
// COMMENT-SOURCE v1k.be:1051 0000000077777777;48Р=1-РОСПИСЬ
// НУЛЯМИ;47Р=1-КОНСТАНТОЙ:
// COMMENT-SOURCE v1k.be:1052
// 7777777700000000;46Р=1-КОНСТАНТОЙ:7777777777777777;
// COMMENT-SOURCE v1k.be:1053 Ш К Л И С Т  ( Ш И Ф Р Г З )
// COMMENT-SOURCE v1k.be:1054 ШИФР ГЛАВНОЙ ЗАДАЧИ ПРИ ПОДЧИНЕНИИ НА БУФЕРЕ ВВОДА
// COMMENT-SOURCE v1k.be:1055 Ш К А Н У В
// COMMENT-SOURCE v1k.be:1056 48-17 Р.Р. МЛ(МАТЕМ) АРХИВНЫЕ:48Р=1 МЛ 30 АРХИВНАЯ
// COMMENT-SOURCE v1k.be:1057 17Р=1 МЛ 67 АРХИВНАЯ
// COMMENT-SOURCE v1k.be:1058 16Р=1 ЗАДАЧА С РАЗДЕЛОМ ЖДЕМ ШИФР
// COMMENT-SOURCE v1k.be:1059 Я Ч Ф И О
// COMMENT-SOURCE v1k.be:1060 2-ЯЧ-КИ:ФАМИЛИЯ ПОЛЬЗОВАТЕЛЯ(12 СИМВОЛОВ)
// COMMENT-SOURCE v1k.be:1061 У К А З Д В
// COMMENT-SOURCE v1k.be:1062 СООТВЕТСТВИЕ НАПР.(МАТЕМ) ДИСКАМ:32Р=1-30
// СООТВ.МД,..1Р=1-67.
// COMMENT-SOURCE v1k.be:1063 Я Ч О Т Л
// COMMENT-SOURCE v1k.be:1064 48-34РР-А БУФЕРА ДЛЯ ОТЛАДЧИКА;
// COMMENT-SOURCE v1k.be:1065 32Р=1-ПРИЗНАК ИНКОГНИТО(НЕ ВЫДАВАТЬ КЗ НА ТТ И
// АЦПУ)
// COMMENT-SOURCE v1k.be:1066 31Р=1-ВЫДАЧИ НА АЦПУ НЕ УЧИТЫВАТЬ
// COMMENT-SOURCE v1k.be:1067 30-28РР НОМЕР ИМЕНИ КУР.ЗАД.РАЗД.ОСД
// COMMENT-SOURCE v1k.be:1068 27Р=1-ЗАПИСЬ ЧИСЕЛ С КОМАНДОЙ СВЕРТКОЙ
// COMMENT-SOURCE v1k.be:1069 26-16РР-МБНУ ДЛЯ ФИЗОБМЕНА:26-22Р-НАПР.МБ И НОМЕР
// ДЛЯ ИМИТАЦИ И
// COMMENT-SOURCE v1k.be:1070 ФИЗОБМЕНА;21-16РР-МАТЕМ.НАПРАВ.ДИСКА С
// ТРАНСЛЯТОРОМ.
// COMMENT-SOURCE v1k.be:1071 Я Ч М Б Н У
// COMMENT-SOURCE v1k.be:1072 48-33РР  ШЕСТНАДЦАТЬ СТАРШИХ РАЗР.ШИФРА
// COMMENT-SOURCE v1k.be:1073 32-19РР ЧЕТЫРНАДЦАТЬ СТАРШИХ РАЗ-ОВ ВРЕМ.НАЧАЛА
// ВВОДА
// COMMENT-SOURCE v1k.be:1074 18-16РР НОМЕР ЭВМ ВВОДА. 15Р - НОМЕР КАНАЛА ВВОДА
// COMMENT-SOURCE v1k.be:1075 10-1РР НОМЕР КОМН.ПОЛЬЗ.В ВОСЬМ.ВИДЕ
// COMMENT-SOURCE v1k.be:1076 48-16РР КЛЮЧ ЗАХВАТА ЗОНЫ ВВОДА В КАТ.ЗОН
// COMMENT-SOURCE v1k.be:1077 У Ч Е Т
// COMMENT-SOURCE v1k.be:1078 ИНФОРМАЦИОННАЯ ЧАСТЬ РАЗДЕЛА УЧЕТ (КОНЕЦ-<НАДЧЕРК>
// COMMENT-SOURCE v1k.be:1079 Я Ч Г Р И Ф
// COMMENT-SOURCE v1k.be:1080 48-33РР-НОМЕР В ДВ.ДЕСЯТИЧНОМ
// ВИДЕ;32-25Р-ТИП,24-1РР-ДСП
// COMMENT-SOURCE v1k.be:1081 R1,ЯЧВСТ1,МЛРВБЩ,R2,АВВОДА,ПОВТЗП,СОХИ13-РАБОЧИЕ
// ВВОДА
// COMMENT-SOURCE v1k.be:1082 С Т П А С П
// COMMENT-SOURCE v1k.be:1083 48-34 И4.33Р-ВЫДАЙ НОМЕР КАТ.32Р НЕ 1-АЯ ЗОНА
// COMMENT-SOURCE v1k.be:1084 31Р ПРИЗНАК РАЗД. ОДИН
// COMMENT-SOURCE v1k.be:1085 30-24РР ПРИЗНАКИ ДЛЯ СЛОЙКИ.15-1РР ОТНОС АДРЕС ИНФ
// К СТПАСП
// COMMENT-SOURCE v1k.be:1087 ОТРЕДАКТ.МАССИВ РАЗБИТ ПО АБЗАЦАМ.КАЖДЫЙ АБЗАЦ
// COMMENT-SOURCE v1k.be:1088 НАЧИНАЕТСЯ С ВВОДНОГО СЛОВА
// COMMENT-SOURCE v1k.be:1089 ВИД ВВОДНОГО СЛОВА
// COMMENT-SOURCE v1k.be:1090 48Р=1 ПРИЗНАК 1-ГО ВВОД.СЛОВА В МАС-ВЕ
// COMMENT-SOURCE v1k.be:1091 47Р=1 ПРИЗ.ПОСЛ.ВВОД.СЛОВА В МАССИВЕ
// COMMENT-SOURCE v1k.be:1092 46Р=1 ПРИЗ.ПОСЛ.ВВОД.СЛОВА ВСЕХ МАССИВОВ ЗАД
// COMMENT-SOURCE v1k.be:1093 45Р=1 ВВОД.СЛОВО СФОР.ПРОГР.ВВОДА
// COMMENT-SOURCE v1k.be:1094 39-25РР ДЛИНА МАССИВА ДЛЯ ВВОДН.СЛОВА
// COMMENT-SOURCE v1k.be:1095 24-16РР НОМЕР МАССИВА
// COMMENT-SOURCE v1k.be:1096 15-1РР АДРЕС ВВОДА МАССИВА В ОЗУ ЗАДАЧИ
// COMMENT-SOURCE v1k.be:1097 0-Й МАССИВ СОДЕРЖИТ ПАСПОРТ ЗА-ЧИ И АРХ.РАЗД.ЕГО
// COMMENT-SOURCE v1k.be:1098 ДЛИНА НЕ БОЛЬШЕ 1024 СЛОВ.1-Й МСИВ ВВОДТИСЯ ПРИ
// ВКЛЮЧ
// COMMENT-SOURCE v1k.be:1099 ЗАДАЧИ В РЕШЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0534, f);
    // === SECTION: СУМВВД ===
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST v1k.lst:1171 N_GEN 1102 КОМАНДА 0000000000 000000 СУМВВД
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0535, f);
    // === SECTION: ШИФР ===
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST v1k.lst:1172 N_GEN 1103 КОМАНДА 0000000000 000000 ШИФР
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0536, f);
    // === SECTION: ЯЧКАТ ===
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST v1k.lst:1173 N_GEN 1104 КОМАНДА 0000000000 000000 ЯЧКАТ
// КОНД (8)В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0544, f);
    // === SECTION: ЯЧМЛ ===
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST v1k.lst:1174 N_GEN 1105 КОМАНДА 0000000000 000000 ЯЧМЛ
// КОНД (2)В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0546, f);
    // === SECTION: ЯЧАВОС ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST v1k.lst:1175 N_GEN 1106 КОМАНДА 0000000000 000000 ЯЧАВОС
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0547, f);
    // === SECTION: ЯЧРОСП ===
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST v1k.lst:1176 N_GEN 1107 КОМАНДА 0000000000 000000 ЯЧРОСП
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0548, f);
    // === SECTION: ШКЛИСТ ===
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST v1k.lst:1177 N_GEN 1108 КОМАНДА 0000000000 000000 ШКЛИСТ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0549, f);
    // === SECTION: ЯЧФИО ===
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST v1k.lst:1179 N_GEN 1110 КОМАНДА 0000000000 000000 ЯЧФИО
// КОНД (2)В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0551, f);
    // === SECTION: УКАЗДВ ===
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST v1k.lst:1180 N_GEN 1111 КОМАНДА 0000000000 000000 УКАЗДВ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0552, f);
    // === SECTION: ЯЧОТЛ ===
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST v1k.lst:1181 N_GEN 1112 КОМАНДА 0000000000 000000 ЯЧОТЛ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0553, f);
    // === SECTION: АВТОР ===
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST v1k.lst:1182 N_GEN 1113 КОМАНДА 0000000000 000000 АВТОР
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0554, f);
    // === SECTION: ЯЧГРИФ ===
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST v1k.lst:1183 N_GEN 1114 КОМАНДА 0000000000 000000 ЯЧГРИФ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0555, f);
    // === SECTION: УЧЕТ ===
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST v1k.lst:1186 N_GEN 1115 КОМАНДА 0000000000 000000 УЧЕТ
// КОНД (6)В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0561, f);
    // === SECTION: ШКАНУВ ===
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST v1k.lst:1187 N_GEN 1116 КОМАНДА 0000000000 000000 ШКАНУВ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0562, f);
    // === SECTION: R1 ===
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST v1k.lst:1188 N_GEN 1117 КОМАНДА 0000000000 000000 R1 КОНД
// В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0563, f);
    // === SECTION: ЯЧВСТ1 ===
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST v1k.lst:1189 N_GEN 1118 КОМАНДА 0000000000 000000 ЯЧВСТ1
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0564, f);
    // === SECTION: МЛРВБЩ ===
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST v1k.lst:1190 N_GEN 1119 КОМАНДА 0000000000 000000 МЛРВБЩ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0565, f);
    // === SECTION: R2 ===
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST v1k.lst:1191 N_GEN 1120 КОМАНДА 0000000000 000000 R2 КОНД
// В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0566, f);
    // === SECTION: АВВОДА ===
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST v1k.lst:1192 N_GEN 1121 КОМАНДА 0000000000 000000 АВВОДА
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0567, f);
    // === SECTION: ПОВТЗП ===
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST v1k.lst:1193 N_GEN 1122 КОМАНДА 0000000000 000000 ПОВТЗП
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0568, f);
    // === SECTION: СОХИ13 ===
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST v1k.lst:1194 N_GEN 1123 КОМАНДА 0000000000 000000 СОХИ13
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0569, f);
    // === SECTION: РЕЖА5 ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST v1k.lst:1195 N_GEN 1124 КОМАНДА 0000000000 000000 РЕЖА5
// КОНД В’0’ РЕЖИМЫ ВВОДА ПО А5
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0570, f);
    // === SECTION: СТПАСП ===
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST v1k.lst:1196 N_GEN 1125 КОМАНДА 0000000000 000000 СТПАСП
// КОНД В’0’ ВСЕГДА ПОСЛ
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0571, f);
    // === SECTION: ОШИБКИ ===
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST v1k.lst:1197 N_GEN 1126 КОМАНДА 0000000000 000000 ОШИБКИ
// КОНД (8)В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0579, f);
    // === SECTION: УКАЗ ===
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST v1k.lst:1198 N_GEN 1127 КОМАНДА 0000000000 000000 УКАЗ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0580, f);
    // === SECTION: ПОЛЕПК ===
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST v1k.lst:1199 N_GEN 1128 КОМАНДА 0000000000 000000 ПОЛЕПК
// КОНД (20)В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0600, f);
    // === SECTION: БУФПР ===
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST v1k.lst:1200 N_GEN 1129 КОМАНДА 0000000000 000000 БУФПР
// КОНД (160)В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0760, f);
    // === SECTION: СЧСИМ ===
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST v1k.lst:1201 N_GEN 1130 КОМАНДА 0000000000 000000 СЧСИМ
// КОНД В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // === SECTION: КСБОРК ===
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST v1k.lst:1202 N_GEN 1131 КОМАНДА 0001000100 010001 КСБОРК
// КОНД В’1000100010001’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0001000100010001
    emit_word(W_0762, f);
    // === SECTION: ИНВ6В7 ===
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST v1k.lst:1205 N_GEN 1135 КОМАНДА 0000000001 400074 ИНВ6В7
// КОНД М17В’3’В’74’ РЕД.МАС-ВА
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001400074
    emit_word(W_0763, f);
    // === SECTION: КОБХОД ===
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST v1k.lst:1206 N_GEN 1136 КОМАНДА 0007000000 000000 КОБХОД
// КОНД М36В’7’ 37Р-А2,38Р-А3,39Р-А5
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0007000000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0962, f);
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0971, f);
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0977, f);
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0979, f);
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0980, f);
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0981, f);
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0986, f);
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0989, f);
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0990, f);
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0998, f);
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0999, f);
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1000, f);
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1001, f);
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1002, f);
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1003, f);
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1004, f);
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1005, f);
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1006, f);
    // --- WORD 1007 @ 011757 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1007, f);
    // --- WORD 1008 @ 011760 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1008, f);
    // --- WORD 1009 @ 011761 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1009, f);
    // --- WORD 1010 @ 011762 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 011763 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 011764 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 011765 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1013, f);
    // --- WORD 1014 @ 011766 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1014, f);
    // --- WORD 1015 @ 011767 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1015, f);
    // --- WORD 1016 @ 011770 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1016, f);
    // --- WORD 1017 @ 011771 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1017, f);
    // --- WORD 1018 @ 011772 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1018, f);
    // --- WORD 1019 @ 011773 ---
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1019, f);
    // --- WORD 1020 @ 011774 ---
// GENERATED/FROM-LST v1k.lst:1261 N_GEN 1455 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no v1k.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1020, f);
    fclose(f);
    return 0;
}
