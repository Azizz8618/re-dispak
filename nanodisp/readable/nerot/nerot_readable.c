// nerot_readable.c - editable C source for НЕРОТ (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/nerot.lst
// SHA256 LST : 8226b4ff91f118b03397b1958dbd0266e71009ea3293192035d369e06deda63c
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/nerot.be
// SHA256 BE  : 4c344b206f59de725cf9c8a94886f395bb2ea74e25b409738a42a5f5f7f4497f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/nerot.be.tab
// SHA256 TAB : 7925f7f4d1b244d218ccbcad05633cafbf9b6fdbb08548fd38ac7dcae2d213cc
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nerot.from_nano.bin
// SHA256 REF : 35de6f593ac0a7e1d7c1eb2adde7735a84e3c98af94f52e4a6a0625760bf87c3
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nerot.etalon.bin
// SHA256 ETALON:
// 35de6f593ac0a7e1d7c1eb2adde7735a84e3c98af94f52e4a6a0625760bf87c3
// ЗОНА зонгп 430566 (0566, cache G0566-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real nerot.be lines are tagged
// COMMENT-SOURCE nerot.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000364 (244 words, 1464 bytes), base 011400(8), src 'nerot'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: nerot.lst / nerot.be; owner/address from nerot.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/nerot.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_E24P13 = "Е24П13"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_E48NRT = "Е48НРТ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_KSD3 = "КСД3"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_POTERI = "ПОТЕРИ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_NOMML = "НОММЛ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_SHKZAN = "ШКЗАН"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_KLYUCH = "КЛЮЧ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_EKVYKH = "ЭКВЫХ"; // owner ДИСП70; nerot.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; nerot.be ВНЕШ
static const char *SYM_SHKPU = "ШКПУ"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_DZAPRSCH = "ДЗАПРЩ"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_NERKUB = "НЕРКУБ"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_VYB4 = "ВЫБ4"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_VYDACH = "ВЫДАЧ"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_VS = "ВС"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_ZANES = "ЗАНЕС"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_NTERM = "NТЕРМ"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_DESH = "ДЕШ"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_SI = "СИ"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_MRDIRO = "МРДИРО"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner БОНБОТ; nerot.be ВНЕШ
static const char *SYM_KONSBR = "КОНСБР"; // owner КИТ; nerot.be ВНЕШ
static const char *SYM_KI = "КИ"; // owner КИТ; nerot.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; nerot.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; nerot.be ВНЕШ
static const char *SYM_TPP = "ТПП"; // owner МОТТ; nerot.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; nerot.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; nerot.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; nerot.be ВНЕШ
static const char *SYM_DSHKOPT = "ДШКОПТ"; // owner МОТТ; nerot.be ВНЕШ
static const char *SYM_SHKTAS = "ШКТАС"; // owner МОТТ; nerot.be ВНЕШ
static const char *SYM_ASOSH = "АСОШ"; // owner МОТТ; nerot.be ВНЕШ
static const char *SYM_RYACH = "РЯЧ"; // owner МОТТ; nerot.be ВНЕШ
static const char *TEXT_00 = "В F , 9 _ _";
// N_GEN 0085 nerot.lst:26 OBJECT 1044001502200000 [PROVED]
static const char *TEXT_01 = "∨^ 0^ З _ ∨^ J";
// N_GEN 0086 nerot.lst:28 OBJECT 6410004700150103 [PROVED]
static const char *TEXT_02 = "+ 4 3 _ 1^ Й";
// N_GEN 0092 nerot.lst:34 OBJECT 0240200300100451 [TESTED]
static const char *TEXT_03 = "⏨^ Р^ И ⏨^ _ И";
// N_GEN 0096 nerot.lst:38 OBJECT 4413005044000050 [PROVED]
static const char *TEXT_04 = "⏨^ Р^ З ⏨^ _ З";
// N_GEN 0100 nerot.lst:42 OBJECT 4413004744000047 [PROVED]
static const char *TEXT_05 = "_ 1^ Й _ С^ 2^";
// N_GEN 0102 nerot.lst:44 OBJECT 0010045100130602 [TESTED]
static const char *TEXT_06 = "_ 1 2^ _ 0^ J";
// N_GEN 0104 nerot.lst:46 OBJECT 0000060200100103 [TESTED]
static const char *TEXT_07 = "⏨^ Р^ З ⏨^ _ З";
// N_GEN 0108 nerot.lst:50 OBJECT 4413004744000047 [PROVED]
static const char *TEXT_08 = "_ С^ ! _ 1 !";
// N_GEN 0112 nerot.lst:54 OBJECT 0013053300000533 [TESTED]
static const char *TEXT_09 = "А _ Д + _ 3";
// N_GEN 0122 nerot.lst:64 OBJECT 1000004402400003 [PROVED]
static const char *TEXT_10 = "⏨^ Р^ И ⏨^ _ И";
// N_GEN 0132 nerot.lst:74 OBJECT 4413005044000050 [PROVED]
static const char *TEXT_11 = "2 _ 8 ‘ _ _";
// N_GEN 0158 nerot.lst:102 OBJECT 0040001006400000 [PROVED]
static const char *TEXT_12 = "_ ∧^ Q + 4 3";
// N_GEN 0170 nerot.lst:114 OBJECT 0015050602402003 [TESTED]
static const char *TEXT_13 = "+ _ 3 В ∨ 8";
// N_GEN 0174 nerot.lst:118 OBJECT 0240000310450010 [PROVED]
static const char *TEXT_14 = "( ∨ 8 0^ 0^ ∨";
// N_GEN 0176 nerot.lst:120 OBJECT 0445001040100120 [PROVED]
static const char *TEXT_15 = "_ ↑^ ‾ _ Б^ ‾";
// N_GEN 0182 nerot.lst:126 OBJECT 0011051500120515 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: nerot.lst КОМАНДА/N ГЕН; nerot.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 244 // ДЛИНА ПРОГ=000364
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; nerot.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; nerot.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; nerot.be ВНЕШ
static const int A_000227_E24P13 = 151;
// 0000227(8) Е24П13 owner ДИСП70; nerot.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; nerot.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; nerot.be ВНЕШ
static const int A_000451_E48NRT = 297;
// 0000451(8) Е48НРТ owner ДИСП70; nerot.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; nerot.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; nerot.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; nerot.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; nerot.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; nerot.be ВНЕШ
static const int A_000535_KSD3 = 349;
// 0000535(8) КСД3 owner ДИСП70; nerot.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; nerot.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; nerot.be ВНЕШ
static const int A_000602_POTERI = 386;
// 0000602(8) ПОТЕРИ owner ДИСП70; nerot.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; nerot.be ВНЕШ
static const int A_000605_NOMML = 389;
// 0000605(8) НОММЛ owner ДИСП70; nerot.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; nerot.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; nerot.be ВНЕШ
static const int A_001355_SHKZAN = 749;
// 0001355(8) ШКЗАН owner ДИСП70; nerot.be ВНЕШ
static const int A_001410_KLYUCH = 776;
// 0001410(8) КЛЮЧ owner ДИСП70; nerot.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; nerot.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; nerot.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; nerot.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; nerot.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; nerot.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; nerot.be ВНЕШ
static const int A_005000_EKVYKH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; nerot.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; nerot.be ВНЕШ
static const int A_031001_SHKPU = 12801;
// 0031001(8) ШКПУ owner БОНБОТ; nerot.be ВНЕШ
static const int A_031145_DZAPRSCH = 12901;
// 0031145(8) ДЗАПРЩ owner БОНБОТ; nerot.be ВНЕШ
static const int A_031157_NERKUB = 12911;
// 0031157(8) НЕРКУБ owner БОНБОТ; nerot.be ВНЕШ
static const int A_031215_VYB4 = 12941;
// 0031215(8) ВЫБ4 owner БОНБОТ; nerot.be ВНЕШ
static const int A_031216_VYDACH = 12942;
// 0031216(8) ВЫДАЧ owner БОНБОТ; nerot.be ВНЕШ
static const int A_031224_VS = 12948;
// 0031224(8) ВС owner БОНБОТ; nerot.be ВНЕШ
static const int A_031260_ZANES = 12976;
// 0031260(8) ЗАНЕС owner БОНБОТ; nerot.be ВНЕШ
static const int A_031567_NTERM = 13175;
// 0031567(8) NТЕРМ owner БОНБОТ; nerot.be ВНЕШ
static const int A_031603_DESH = 13187;
// 0031603(8) ДЕШ owner БОНБОТ; nerot.be ВНЕШ
static const int A_031715_SI = 13261;
// 0031715(8) СИ owner БОНБОТ; nerot.be ВНЕШ
static const int A_031721_MRDIRO = 13265;
// 0031721(8) МРДИРО owner БОНБОТ; nerot.be ВНЕШ
static const int A_031752_RYA1 = 13290;
// 0031752(8) РЯ1 owner БОНБОТ; nerot.be ВНЕШ
static const int A_031753_RYA2 = 13291;
// 0031753(8) РЯ2 owner БОНБОТ; nerot.be ВНЕШ
static const int A_031757_TR4 = 13295;
// 0031757(8) ТР4 owner БОНБОТ; nerot.be ВНЕШ
static const int A_031760_TR5 = 13296;
// 0031760(8) ТР5 owner БОНБОТ; nerot.be ВНЕШ
static const int A_072111_KONSBR = 29769;
// 0072111(8) КОНСБР owner КИТ; nerot.be ВНЕШ
static const int A_072141_KI = 29793; // 0072141(8) КИ owner КИТ; nerot.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; nerot.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; nerot.be ВНЕШ
static const int A_076776_TPP = 32254;
// 0076776(8) ТПП owner МОТТ; nerot.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; nerot.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; nerot.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; nerot.be ВНЕШ
static const int A_077030_DSHKOPT = 32280;
// 0077030(8) ДШКОПТ owner МОТТ; nerot.be ВНЕШ
static const int A_077162_SHKTAS = 32370;
// 0077162(8) ШКТАС owner МОТТ; nerot.be ВНЕШ
static const int A_077163_ASOSH = 32371;
// 0077163(8) АСОШ owner МОТТ; nerot.be ВНЕШ
static const int A_077164_RYACH = 32372;
// 0077164(8) РЯЧ owner МОТТ; nerot.be ВНЕШ
static const long long W_0000 = 257835426417152;
// N_GEN 0083 nerot.lst:24 OBJECT 7247777500105000 [TESTED] N2 R:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0001 = 37658491944960;
// N_GEN 0085 nerot.lst:26 OBJECT 1044001502200000 [PROVED]
static const long long W_0002 = 229248828756035;
// N_GEN 0086 nerot.lst:28 OBJECT 6410004700150103 [PROVED]
static const long long W_0003 = 228699087208458;
// N_GEN 0088 nerot.lst:30 OBJECT 6400004766500012 [PROVED]
static const long long W_0004 = 133053841113088;
// N_GEN 0090 nerot.lst:32 OBJECT 3620140273700000 [PROVED]
static const long long W_0005 = 11012346511657;
// N_GEN 0092 nerot.lst:34 OBJECT 0240200300100451 [TESTED] N2 R:
// +ДИСП70/Е48НРТ=000451 +extra 00000
static const long long W_0006 = 2063043958184;
// N_GEN 0094 nerot.lst:36 OBJECT 0036012700112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0007 = 159086269169704;
// N_GEN 0096 nerot.lst:38 OBJECT 4413005044000050 [PROVED]
static const long long W_0008 = 35734732005410;
// N_GEN 0098 nerot.lst:40 OBJECT 1010004400360042 [PROVED]
static const long long W_0009 = 159086252392487;
// N_GEN 0100 nerot.lst:42 OBJECT 4413004744000047 [PROVED]
static const long long W_0010 = 554738692482;
// N_GEN 0102 nerot.lst:44 OBJECT 0010045100130602 [TESTED] N2 L:
// +ДИСП70/Е48НРТ=000451 +extra 00000
static const long long W_0011 = 6476038211;
// N_GEN 0104 nerot.lst:46 OBJECT 0000060200100103 [TESTED] N2 L:
// +ДИСП70/ПОТЕРИ=000602 +extra 00000
static const long long W_0012 = 4982867169;
// N_GEN 0106 nerot.lst:48 OBJECT 0000045100102341 [TESTED] N2 L:
// +ДИСП70/Е48НРТ=000451 +extra 00000
static const long long W_0013 = 159086252392487;
// N_GEN 0108 nerot.lst:50 OBJECT 4413004744000047 [PROVED]
static const long long W_0014 = 570717897681;
// N_GEN 0110 nerot.lst:52 OBJECT 0010234134001721 [TESTED] N2 L:
// +ДИСП70/Т=002341 +extra 00000
static const long long W_0015 = 761735938395;
// N_GEN 0112 nerot.lst:54 OBJECT 0013053300000533 [TESTED] N2 L:
// +ДИСП70/ЖИЗОС=000533 +extra 30000
static const long long W_0016 = 560433464302;
// N_GEN 0114 nerot.lst:56 OBJECT 0010117434001756 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0017 = 560450241519;
// N_GEN 0116 nerot.lst:58 OBJECT 0010117534001757 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0018 = 549755814525;
// N_GEN 0118 nerot.lst:60 OBJECT 0010000000001175 [TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0019 = 10670310625;
// N_GEN 0120 nerot.lst:62 OBJECT 0000117400002341 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0020 = 35184976723971;
// N_GEN 0122 nerot.lst:64 OBJECT 1000004402400003 [PROVED]
static const long long W_0021 = 551685234839;
// N_GEN 0124 nerot.lst:66 OBJECT 0010016300120227 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0022 = 123780664963113;
// N_GEN 0126 nerot.lst:68 OBJECT 3411175644130051 [PROVED]
static const long long W_0023 = 158330369639406;
// N_GEN 0128 nerot.lst:70 OBJECT 4400005134101756 [PROVED]
static const long long W_0024 = 621008773166;
// N_GEN 0130 nerot.lst:72 OBJECT 0011022700360056 [TESTED] N2 L:
// +ДИСП70/Е24П13=000227 +extra 10000
static const long long W_0025 = 159086269169704;
// N_GEN 0132 nerot.lst:74 OBJECT 4413005044000050 [PROVED]
static const long long W_0026 = 123711952904232;
// N_GEN 0134 nerot.lst:76 OBJECT 3410175700360050 [PROVED]
static const long long W_0027 = 124330487885866;
// N_GEN 0136 nerot.lst:78 OBJECT 3421176244130052 [PROVED]
static const long long W_0028 = 158330386416623;
// N_GEN 0138 nerot.lst:82 OBJECT 4400005234101757 [PROVED]
static const long long W_0029 = 124330504663083;
// N_GEN 0140 nerot.lst:84 OBJECT 3421176344130053 [PROVED]
static const long long W_0030 = 158330402799569;
// N_GEN 0142 nerot.lst:86 OBJECT 4400005332477721 [PROVED]
static const long long W_0031 = 123711449509993;
// N_GEN 0144 nerot.lst:88 OBJECT 3410172100130151 [PROVED]
static const long long W_0032 = 2062833157073;
// N_GEN 0146 nerot.lst:90 OBJECT 0036011234001721 [PROVED]
static const long long W_0033 = 5007904641138;
// N_GEN 0148 nerot.lst:92 OBJECT 0110677630110162 [TESTED] N2 L:
// +МОТТ/ТПП=076776 +extra 00000
static const long long W_0034 = 115449535266816;
// N_GEN 0150 nerot.lst:94 OBJECT 3220006042400000 [PROVED]
static const long long W_0035 = 28588367381287;
// N_GEN 0152 nerot.lst:96 OBJECT 0640007736701447 [PROVED]
static const long long W_0036 = 106124951019576;
// N_GEN 0154 nerot.lst:98 OBJECT 3010244400360070 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00057 +extra 00000
static const long long W_0037 = 1717994980155;
// N_GEN 0156 nerot.lst:100 OBJECT 0031000036601473 [PROVED]
static const long long W_0038 = 2199159177216;
// N_GEN 0158 nerot.lst:102 OBJECT 0040001006400000 [PROVED]
static const long long W_0039 = 106124951019553;
// N_GEN 0160 nerot.lst:104 OBJECT 3010244400360041 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00057 +extra 00000
static const long long W_0040 = 624404988882;
// N_GEN 0162 nerot.lst:106 OBJECT 0011054134001722 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 10000
static const long long W_0041 = 106125773103162;
// N_GEN 0164 nerot.lst:108 OBJECT 3010252500360072 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +literal 00060 +extra 00000
static const long long W_0042 = 124330452243410;
// N_GEN 0166 nerot.lst:110 OBJECT 3421176034151722 [PROVED]
static const long long W_0043 = 123161710461072;
// N_GEN 0168 nerot.lst:112 OBJECT 3400172200100220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 00000
static const long long W_0044 = 898823226371;
// N_GEN 0170 nerot.lst:114 OBJECT 0015050602402003 [TESTED] N2 L:
// +ДИСП70/Е18П1=000506 +extra 50000
static const long long W_0045 = 106194498749781;
// N_GEN 0172 nerot.lst:116 OBJECT 3011252530002525 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +literal 00060 +extra 10000
static const long long W_0046 = 10995168858120;
// N_GEN 0174 nerot.lst:118 OBJECT 0240000310450010 [PROVED]
static const long long W_0047 = 20134949322832;
// N_GEN 0176 nerot.lst:120 OBJECT 0445001040100120 [PROVED]
static const long long W_0048 = 899275596129;
// N_GEN 0178 nerot.lst:122 OBJECT 0015054100120541 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 50000
static const long long W_0049 = 123917632013266;
// N_GEN 0180 nerot.lst:124 OBJECT 3413172234001722 [PROVED]
static const long long W_0050 = 624062144845;
// N_GEN 0182 nerot.lst:126 OBJECT 0011051500120515 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0051 = 135253788336136;
// N_GEN 0184 nerot.lst:128 OBJECT 3660147200420010 [PROVED]
static const long long W_0052 = 2062741967179;
// N_GEN 0186 nerot.lst:130 OBJECT 0036010500110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0053 = 2199275053064;
// N_GEN 0188 nerot.lst:132 OBJECT 0040001700420010 [PROVED]
static const long long W_0054 = 624062234625;
// N_GEN 0190 nerot.lst:134 OBJECT 0011051500400001 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0055 = 268892636221507;
// N_GEN 0192 nerot.lst:136 OBJECT 7510716204110103 [TESTED] N2 L:
// +МОТТ/ШКТАС=077162 +extra 00000
static const long long W_0056 = 135253795570642;
// N_GEN 0194 nerot.lst:138 OBJECT 3660147234101722 [PROVED]
static const long long W_0057 = 757834187730;
// N_GEN 0196 nerot.lst:140 OBJECT 0013016234001722 [PROVED]
static const long long W_0058 = 123711474630736;
// N_GEN 0198 nerot.lst:142 OBJECT 3410172240000120 [PROVED]
static const long long W_0059 = 133054352818176;
// N_GEN 0200 nerot.lst:146 OBJECT 3620144133700000 [PROVED]
static const long long W_0060 = 5009863389264;
// N_GEN 0202 nerot.lst:148 OBJECT 0110716310130120 [TESTED] N2 L:
// +МОТТ/АСОШ=077163 +extra 00000
static const long long W_0061 = 35185728585724;
// N_GEN 0204 nerot.lst:150 OBJECT 1000012066477774 [PROVED]
static const long long W_0062 = 549756470275;
// N_GEN 0206 nerot.lst:152 OBJECT 0010000002402003 [PROVED]
static const long long W_0063 = 233158582272831;
// N_GEN 0208 nerot.lst:154 OBJECT 6500716636201477 [TESTED] N2 L:
// +МОТТ/РЯЧ=077164 +literal 00002 +extra 00000
static const long long W_0064 = 245740857851951;
// N_GEN 0210 nerot.lst:156 OBJECT 6770000042400057 [PROVED]
static const long long W_0065 = 5007898968067;
// N_GEN 0212 nerot.lst:158 OBJECT 0110677602400003 [TESTED] N2 L:
// +МОТТ/ТПП=076776 +extra 00000
static const long long W_0066 = 141357095813971;
// N_GEN 0214 nerot.lst:160 OBJECT 4011010336701523 [PROVED]
static const long long W_0067 = 5008259059779;
// N_GEN 0216 nerot.lst:162 OBJECT 0110702340110103 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0068 = 135254188359681;
// N_GEN 0218 nerot.lst:164 OBJECT 3660152166400001 [PROVED]
static const long long W_0069 = 141308534579304;
// N_GEN 0220 nerot.lst:166 OBJECT 4010236500360150 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0070 = 2199048160072;
// N_GEN 0222 nerot.lst:168 OBJECT 0040000137001510 [PROVED]
static const long long W_0071 = 143211408031808;
// N_GEN 0224 nerot.lst:170 OBJECT 4044000106500100 [PROVED]
static const long long W_0072 = 5007990624323;
// N_GEN 0226 nerot.lst:172 OBJECT 0110700340110103 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0073 = 135803829521944;
// N_GEN 0228 nerot.lst:174 OBJECT 3670151301107030 [TESTED] N2 R:
// +МОТТ/ДШКОПТ=077030 +extra 00000
static const long long W_0074 = 141357095781201;
// N_GEN 0230 nerot.lst:176 OBJECT 4011010336601521 [PROVED]
static const long long W_0075 = 2336479109186;
// N_GEN 0232 nerot.lst:178 OBJECT 0042000100360102 [PROVED]
static const long long W_0076 = 2199040135168;
// N_GEN 0234 nerot.lst:180 OBJECT 0040000100310000 [PROVED]
static const long long W_0077 = 2063429926917;
// N_GEN 0236 nerot.lst:182 OBJECT 0036015600400005 [PROVED]
static const long long W_0078 = 123711454798173;
// N_GEN 0238 nerot.lst:184 OBJECT 3410172124260535 [TESTED] N2 R:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0079 = 45079977832640;
// N_GEN 0240 nerot.lst:186 OBJECT 1220000004130300 [PROVED]
static const long long W_0080 = 45079977787584;
// N_GEN 0242 nerot.lst:188 OBJECT 1220000004000300 [PROVED]
static const long long W_0081 = 133055227232256;
// N_GEN 0244 nerot.lst:190 OBJECT 3620152543400000 [PROVED]
static const long long W_0082 = 152832107610945;
// N_GEN 0246 nerot.lst:192 OBJECT 4257777737001501 [PROVED]
static const long long W_0083 = 5008326168643;
// N_GEN 0248 nerot.lst:194 OBJECT 0110702740110103 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0084 = 135803770241873;
// N_GEN 0250 nerot.lst:196 OBJECT 3670150737001521 [PROVED]
static const long long W_0085 = 133055282806784;
// N_GEN 0252 nerot.lst:198 OBJECT 3620153067400000 [PROVED]
static const long long W_0086 = 123711449587740;
// N_GEN 0254 nerot.lst:200 OBJECT 3410172100360034 [PROVED]
static const long long W_0087 = 35943509655744;
// N_GEN 0256 nerot.lst:202 OBJECT 1013030010000300 [PROVED]
static const long long W_0088 = 123707624312929;
// N_GEN 0258 nerot.lst:204 OBJECT 3410135500150141 [TESTED] N2 L:
// +ДИСП70/ШКЗАН=001355 +extra 00000
static const long long W_0089 = 688837659262;
// N_GEN 0260 nerot.lst:206 OBJECT 0012014173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0090 = 549770266958;
// N_GEN 0262 nerot.lst:208 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0091 = 2062523957249;
// N_GEN 0264 nerot.lst:212 OBJECT 0036007000400001 [PROVED]
static const long long W_0092 = 556296632901;
// N_GEN 0266 nerot.lst:214 OBJECT 0010060567175105 [TESTED] N2 L:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0093 = 10995166748673;
// N_GEN 0268 nerot.lst:216 OBJECT 0240000300420001 [PROVED]
static const long long W_0094 = 2062631883686;
// N_GEN 0270 nerot.lst:218 OBJECT 0036007634151646 [PROVED]
static const long long W_0095 = 899853321126;
// N_GEN 0272 nerot.lst:220 OBJECT 0015060334001646 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0096 = 9895620151934;
// N_GEN 0274 nerot.lst:223 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0097 = 10995167690753;
// N_GEN 0275 nerot.lst:224 OBJECT 0240000304100001 [PROVED]
static const long long W_0098 = 5104048575912;
// N_GEN 0277 nerot.lst:226 OBJECT 0112214100112650 [TESTED] N2 L:
// +КИТ/КИ=072141 +extra 20000
static const long long W_0099 = 135255483777024;
// N_GEN 0279 nerot.lst:228 OBJECT 3660163704100000 [PROVED]
static const long long W_0100 = 700221981599;
// N_GEN 0281 nerot.lst:230 OBJECT 0012141036701637 [TESTED] N2 L:
// +ДИСП70/КЛЮЧ=001410 +extra 20000
static const long long W_0101 = 152282284491628;
// N_GEN 0283 nerot.lst:232 OBJECT 4247777336201554 [PROVED]
static const long long W_0102 = 257285729026924;
// N_GEN 0285 nerot.lst:234 OBJECT 7240000037001554 [PROVED]
static const long long W_0103 = 4966609629274;
// N_GEN 0287 nerot.lst:236 OBJECT 0110214100130132 [TESTED] N2 L:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0104 = 4416853807188;
// N_GEN 0289 nerot.lst:238 OBJECT 0100214100110124 [TESTED] N2 L:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0105 = 258385239901169;
// N_GEN 0291 nerot.lst:240 OBJECT 7260000034101761 [PROVED]
static const long long W_0106 = 5104048800865;
// N_GEN 0293 nerot.lst:242 OBJECT 0112214101002141 [TESTED] N2 L:
// +КИТ/КИ=072141 +extra 20000
static const long long W_0107 = 259484744744960;
// N_GEN 0295 nerot.lst:244 OBJECT 7300000002200000 [PROVED]
static const long long W_0108 = 2336495886398;
// N_GEN 0296 nerot.lst:246 OBJECT 0042000200360076 [PROVED]
static const long long W_0109 = 123161710724193;
// N_GEN 0298 nerot.lst:248 OBJECT 3400172201102141 [TESTED] N2 R:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0110 = 620991918469;
// N_GEN 0300 nerot.lst:250 OBJECT 0011022600130605 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0111 = 124055063679073;
// N_GEN 0302 nerot.lst:252 OBJECT 3415172200150141 [PROVED]
static const long long W_0112 = 123161725930110;
// N_GEN 0304 nerot.lst:254 OBJECT 3400172273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0113 = 10995168739328;
// N_GEN 0306 nerot.lst:256 OBJECT 0240000310100000 [PROVED]
static const long long W_0114 = 700221981558;
// N_GEN 0308 nerot.lst:258 OBJECT 0012141036701566 [TESTED] N2 L:
// +ДИСП70/КЛЮЧ=001410 +extra 20000
static const long long W_0115 = 35734152774521;
// N_GEN 0310 nerot.lst:260 OBJECT 1010000136701571 [PROVED]
static const long long W_0116 = 133055619137536;
// N_GEN 0312 nerot.lst:262 OBJECT 3620155472400000 [PROVED]
static const long long W_0117 = 133055529320448;
// N_GEN 0314 nerot.lst:264 OBJECT 3620154743700000 [PROVED]
static const long long W_0118 = 562777030656;
// N_GEN 0316 nerot.lst:266 OBJECT 0010141010000000 [TESTED] N2 L:
// +ДИСП70/КЛЮЧ=001410 +extra 00000
static const long long W_0119 = 549757911042;
// N_GEN 0318 nerot.lst:268 OBJECT 0010000010000002 [PROVED]
static const long long W_0120 = 123710713364481;
// N_GEN 0320 nerot.lst:270 OBJECT 3410164510000001 [PROVED]
static const long long W_0121 = 621042335749;
// N_GEN 0322 nerot.lst:272 OBJECT 0011023100400005 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0122 = 35734144802895;
// N_GEN 0324 nerot.lst:276 OBJECT 1010000100360117 [PROVED]
static const long long W_0123 = 628994736134;
// N_GEN 0326 nerot.lst:278 OBJECT 0011116300400006 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0124 = 4966609621145;
// N_GEN 0328 nerot.lst:280 OBJECT 0110214100110231 [TESTED] N2 L:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0125 = 2199073883233;
// N_GEN 0330 nerot.lst:282 OBJECT 0040000301102141 [TESTED] N2 R:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0126 = 2062909739635;
// N_GEN 0332 nerot.lst:284 OBJECT 0036011700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0127 = 2199092613125;
// N_GEN 0334 nerot.lst:286 OBJECT 0040000410450005 [PROVED]
static const long long W_0128 = 27487793872896;
// N_GEN 0336 nerot.lst:288 OBJECT 0620000014100000 [PROVED]
static const long long W_0129 = 75884713546825;
// N_GEN 0338 nerot.lst:290 OBJECT 2120211131212111 [TESTED] N2 L:
// +КИТ/КОНСБР=072111 +extra 00000
static const long long W_0130 = 88854288662528;
// N_GEN 0340 nerot.lst:292 OBJECT 2415000024000000 [PROVED]
static const long long W_0131 = 133056028377088;
// N_GEN 0342 nerot.lst:294 OBJECT 3620160523500000 [PROVED]
static const long long W_0132 = 81363964952577;
// N_GEN 0344 nerot.lst:296 OBJECT 2240000616500001 [PROVED]
static const long long W_0133 = 133056114360320;
// N_GEN 0346 nerot.lst:298 OBJECT 3620161233500000 [PROVED]
static const long long W_0134 = 99505819230213;
// N_GEN 0348 nerot.lst:300 OBJECT 2650000100420005 [PROVED]
static const long long W_0135 = 621050266532;
// N_GEN 0350 nerot.lst:302 OBJECT 0011023136601644 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0136 = 116548333240320;
// N_GEN 0352 nerot.lst:304 OBJECT 3240000600100000 [PROVED]
static const long long W_0137 = 87960930811904;
// N_GEN 0354 nerot.lst:306 OBJECT 2400000002200000 [PROVED]
static const long long W_0138 = 117647736438785;
// N_GEN 0355 nerot.lst:308 OBJECT 3257777742400001 [PROVED]
static const long long W_0139 = 82463355445251;
// N_GEN 0357 nerot.lst:310 OBJECT 2257777700420003 [PROVED]
static const long long W_0140 = 621050299278;
// N_GEN 0359 nerot.lst:312 OBJECT 0011023136701616 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0141 = 63771708104707;
// N_GEN 0361 nerot.lst:314 OBJECT 1640000200420003 [PROVED]
static const long long W_0142 = 123161693790212;
// N_GEN 0363 nerot.lst:316 OBJECT 3400172100420004 [PROVED]
static const long long W_0143 = 2062413779921;
// N_GEN 0365 nerot.lst:318 OBJECT 0036006134151721 [PROVED]
static const long long W_0144 = 123161693946977;
// N_GEN 0367 nerot.lst:320 OBJECT 3400172101102141 [TESTED] N2 R:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0145 = 642759316433;
// N_GEN 0369 nerot.lst:322 OBJECT 0011264734151721 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0146 = 4416861144017;
// N_GEN 0371 nerot.lst:324 OBJECT 0100214134101721 [TESTED] N2 L:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0147 = 18279397711918;
// N_GEN 0373 nerot.lst:326 OBJECT 0412000100360056 [PROVED]
static const long long W_0148 = 135255398948872;
// N_GEN 0375 nerot.lst:328 OBJECT 3660163200420010 [PROVED]
static const long long W_0149 = 135804720513025;
// N_GEN 0377 nerot.lst:330 OBJECT 3670160010000001 [PROVED]
static const long long W_0150 = 123711466283105;
// N_GEN 0379 nerot.lst:332 OBJECT 3410172200120141 [PROVED]
static const long long W_0151 = 9895620151934;
// N_GEN 0381 nerot.lst:335 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0152 = 133055535415296;
// N_GEN 0382 nerot.lst:336 OBJECT 3620154773100000 [PROVED]
static const long long W_0153 = 136354139275264;
// N_GEN 0384 nerot.lst:338 OBJECT 3700155402200000 [PROVED]
static const long long W_0154 = 2336546132121;
// N_GEN 0385 nerot.lst:342 OBJECT 0042000500110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0155 = 123161693790214;
// N_GEN 0387 nerot.lst:344 OBJECT 3400172100420006 [PROVED]
static const long long W_0156 = 2062413779921;
// N_GEN 0389 nerot.lst:346 OBJECT 0036006134151721 [PROVED]
static const long long W_0157 = 35184396239826;
// N_GEN 0391 nerot.lst:348 OBJECT 1000000134101722 [PROVED]
static const long long W_0158 = 688837659262;
// N_GEN 0393 nerot.lst:350 OBJECT 0012014173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0159 = 2336495886398;
// N_GEN 0395 nerot.lst:352 OBJECT 0042000200360076 [PROVED]
static const long long W_0160 = 894978263374;
// N_GEN 0397 nerot.lst:354 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0161 = 556296632936;
// N_GEN 0399 nerot.lst:356 OBJECT 0010060567175150 [TESTED] N2 L:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0162 = 123710742497614;
// N_GEN 0401 nerot.lst:358 OBJECT 3410164667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0163 = 136350431510528;
// N_GEN 0403 nerot.lst:360 OBJECT 3700121702200000 [TESTED] N2 L:
// +БОНБОТ/ВЫДАЧ=031216 +literal 00001 +extra 00000
static const long long W_0164 = 151732612760459;
// N_GEN 0404 nerot.lst:362 OBJECT 4240000037001613 [PROVED]
static const long long W_0165 = 163842;
// N_GEN 0406 nerot.lst:364 OBJECT 0000000000500002 [PROVED]
static const long long W_0166 = 393232;
// N_GEN 0407 nerot.lst:365 OBJECT 0000000001400020 [PROVED]
static const long long W_0167 = 133055794413568;
// N_GEN 0410 nerot.lst:368 OBJECT 3620156727100000 [TESTED] N2 L:
// +БОНБОТ/NТЕРМ=031567 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0168 = 123162213779968;
// N_GEN 0412 nerot.lst:370 OBJECT 3400176000105000 [TESTED] N2 L:
// +БОНБОТ/ТР5=031760 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0169 = 186917571298253;
// N_GEN 0414 nerot.lst:372 OBJECT 5240004334101715 [TESTED] N2 R:
// +БОНБОТ/СИ=031715 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0170 = 693210120379;
// N_GEN 0416 nerot.lst:374 OBJECT 0012054642600273 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0171 = 133051995422720;
// N_GEN 0418 nerot.lst:376 OBJECT 3620122473100000 [TESTED] N2 L:
// +БОНБОТ/ВС=031224 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0172 = 693210120379;
// N_GEN 0420 nerot.lst:378 OBJECT 0012054642600273 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0173 = 123711382487053;
// N_GEN 0422 nerot.lst:380 OBJECT 3410171500400015 [TESTED] N2 L:
// +БОНБОТ/СИ=031715 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0174 = 692002160811;
// N_GEN 0424 nerot.lst:382 OBJECT 0012043642600253 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0175 = 240792291540992;
// N_GEN 0427 nerot.lst:385 OBJECT 6657772300100000 [PROVED]
static const long long W_0176 = 150636244893696;
// N_GEN 0429 nerot.lst:387 OBJECT 4220027367400000 [PROVED]
static const long long W_0177 = 240792568922299;
// N_GEN 0432 nerot.lst:390 OBJECT 6657774342200273 [PROVED]
static const long long W_0178 = 244091595685914;
// N_GEN 0434 nerot.lst:392 OBJECT 6740000066500032 [PROVED]
static const long long W_0179 = 551660617915;
// N_GEN 0437 nerot.lst:395 OBJECT 0010016142200273 [PROVED]
static const long long W_0180 = 244091595718644;
// N_GEN 0439 nerot.lst:397 OBJECT 6740000066577764 [PROVED]
static const long long W_0181 = 551677395131;
// N_GEN 0442 nerot.lst:400 OBJECT 0010016242200273 [PROVED]
static const long long W_0182 = 244091595718653;
// N_GEN 0444 nerot.lst:402 OBJECT 6740000066577775 [PROVED]
static const long long W_0183 = 555318051003;
// N_GEN 0447 nerot.lst:407 OBJECT 0010051342200273 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0184 = 244091581956096;
// N_GEN 0449 nerot.lst:409 OBJECT 6740000002200000 [PROVED]
static const long long W_0185 = 133051876769792;
// N_GEN 0451 nerot.lst:412 OBJECT 3620121566400000 [TESTED] N2 L:
// +БОНБОТ/ВЫБ4=031215 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0186 = 123705511119182;
// N_GEN 0453 nerot.lst:414 OBJECT 3410115703004516 [TESTED] N2 L:
// +БОНБОТ/НЕРКУБ=031157 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0187 = 123162204897968;
// N_GEN 0455 nerot.lst:416 OBJECT 3400175736201260 [TESTED] N2 L:
// +БОНБОТ/ТР4=031757 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0188 = 239693544030394;
// N_GEN 0457 nerot.lst:418 OBJECT 6640000043000272 [PROVED]
static const long long W_0189 = 186916976757248;
// N_GEN 0459 nerot.lst:420 OBJECT 5240000000105000 [TESTED] N2 R:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0190 = 257835057872896;
// N_GEN 0461 nerot.lst:422 OBJECT 7247774702200000 [PROVED]
static const long long W_0191 = 150637067141120;
// N_GEN 0462 nerot.lst:424 OBJECT 4220035470100000 [PROVED]
static const long long W_0192 = 10995173950443;
// N_GEN 0464 nerot.lst:426 OBJECT 0240000334001753 [TESTED] N2 R:
// +БОНБОТ/РЯ2=031753 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0193 = 2063068079082;
// N_GEN 0466 nerot.lst:428 OBJECT 0036013034121752 [TESTED] N2 R:
// +БОНБОТ/РЯ1=031752 -БОНБОТ/БОНБОТ=030000 +extra 20000
static const long long W_0194 = 152835482877953;
// N_GEN 0468 nerot.lst:430 OBJECT 4260031052500001 [PROVED]
static const long long W_0195 = 123711885710760;
// N_GEN 0470 nerot.lst:432 OBJECT 3410175300112650 [TESTED] N2 L:
// +БОНБОТ/РЯ2=031753 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0196 = 123849316958408;
// N_GEN 0472 nerot.lst:434 OBJECT 3412175242600310 [TESTED] N2 L:
// +БОНБОТ/РЯ1=031752 -БОНБОТ/БОНБОТ=030000 +extra 20000
static const long long W_0197 = 187466758291647;
// N_GEN 0474 nerot.lst:436 OBJECT 5250000142200277 [PROVED]
static const long long W_0198 = 263333042782721;
// N_GEN 0476 nerot.lst:438 OBJECT 7370000036201001 [TESTED] N2 R:
// +БОНБОТ/ШКПУ=031001 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0199 = 239693544030394;
// N_GEN 0478 nerot.lst:440 OBJECT 6640000043000272 [PROVED]
static const long long W_0200 = 5008336654403;
// N_GEN 0480 nerot.lst:442 OBJECT 0110703010110103 [TESTED] N2 L:
// +МОТТ/ДШКОПТ=077030 +extra 00000
static const long long W_0201 = 153385352332241;
// N_GEN 0482 nerot.lst:444 OBJECT 4270031734101721 [TESTED] N2 R:
// +БОНБОТ/МРДИРО=031721 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0202 = 176541468917965;
// N_GEN 0484 nerot.lst:446 OBJECT 5011010342600315 [PROVED]
static const long long W_0203 = 2336630006105;
// N_GEN 0486 nerot.lst:448 OBJECT 0042001200060531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0204 = 152835589734400;
// N_GEN 0488 nerot.lst:450 OBJECT 4260031702200000 [PROVED]
static const long long W_0205 = 133051205681152;
// N_GEN 0489 nerot.lst:452 OBJECT 3620114566400000 [TESTED] N2 L:
// +БОНБОТ/ДЗАПРЩ=031145 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0206 = 153934749040640;
// N_GEN 0491 nerot.lst:454 OBJECT 4300027202200000 [PROVED]
static const long long W_0207 = 185817473024899;
// N_GEN 0492 nerot.lst:456 OBJECT 5220000036201603 [TESTED] N2 R:
// +БОНБОТ/ДЕШ=031603 -БОНБОТ/БОНБОТ=030000 +extra 00000
static const long long W_0208 = 239693544030394;
// N_GEN 0494 nerot.lst:458 OBJECT 6640000043000272 [PROVED]
static const long long W_0209 = 0;
// N_GEN nerot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN nerot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 82674635130160;
// N_GEN 0498 nerot.lst:462 OBJECT 2263046020442460 [PROVED]
static const long long W_0212 = 53082341785415;
// N_GEN 0499 nerot.lst:463 OBJECT 1404346210037507 [PROVED]
static const long long W_0213 = 54181821887047;
// N_GEN 0500 nerot.lst:464 OBJECT 1424346017631107 [PROVED]
static const long long W_0214 = 82644921622576;
// N_GEN 0501 nerot.lst:465 OBJECT 2262510514420060 [PROVED]
static const long long W_0215 = 50875031700037;
// N_GEN 0502 nerot.lst:466 OBJECT 1344250414241105 [PROVED]
static const long long W_0216 = 81673939994930;
// N_GEN 0503 nerot.lst:467 OBJECT 2244406213444462 [PROVED]
static const long long W_0217 = 78225049399333;
// N_GEN 0504 nerot.lst:468 OBJECT 2162246022030045 [PROVED]
static const long long W_0218 = 55259790722848;
// N_GEN 0505 nerot.lst:471 OBJECT 1444105414443440 [PROVED]
static const long long W_0219 = 52915209184580;
// N_GEN 0506 nerot.lst:472 OBJECT 1402011017622504 [PROVED]
static const long long W_0220 = 76180577856075;
// N_GEN 0507 nerot.lst:473 OBJECT 2124445422025113 [PROVED]
static const long long W_0221 = 83868366155327;
// N_GEN 0508 nerot.lst:474 OBJECT 2304344013027077 [PROVED]
static const long long W_0222 = 50883538657330;
// N_GEN 0509 nerot.lst:475 OBJECT 1344347717620062 [PROVED]
static const long long W_0223 = 78204042757166;
// N_GEN 0510 nerot.lst:476 OBJECT 2162011414042056 [PROVED]
static const long long W_0224 = 40871533758469;
// N_GEN 0511 nerot.lst:477 OBJECT 1122604520044005 [PROVED]
static const long long W_0225 = 70678120768818;
// N_GEN 0512 nerot.lst:478 OBJECT 2004401022022462 [PROVED]
static const long long W_0226 = 76064712706098;
// N_GEN 0513 nerot.lst:479 OBJECT 2122706213444062 [PROVED]
static const long long W_0227 = 50853491453230;
// N_GEN 0514 nerot.lst:480 OBJECT 1344010022626456 [PROVED]
static const long long W_0228 = 76181047033672;
// N_GEN 0515 nerot.lst:481 OBJECT 2124451017637510 [PROVED]
static const long long W_0229 = 81575373971505;
// N_GEN 0516 nerot.lst:482 OBJECT 2243047714020061 [PROVED]
static const long long W_0230 = 78392802951749;
// N_GEN 0517 nerot.lst:483 OBJECT 2164607713041105 [PROVED]
static const long long W_0231 = 77279886585407;
// N_GEN 0518 nerot.lst:484 OBJECT 2144444014027077 [PROVED]
static const long long W_0232 = 78225451527751;
// N_GEN 0519 nerot.lst:485 OBJECT 2162251020027107 [PROVED]
static const long long W_0233 = 40910390315845;
// N_GEN 0520 nerot.lst:486 OBJECT 1123246122045505 [PROVED]
static const long long W_0234 = 50784889286727;
// N_GEN 0521 nerot.lst:487 OBJECT 1343010722230107 [PROVED]
static const long long W_0235 = 82662150981676;
// N_GEN 0522 nerot.lst:488 OBJECT 2262711011244054 [PROVED]
static const long long W_0236 = 78392368506113;
// N_GEN 0523 nerot.lst:489 OBJECT 2164604521622401 [PROVED]
static const long long W_0237 = 78378879633666;
// N_GEN 0524 nerot.lst:490 OBJECT 2164440121644402 [PROVED]
static const long long W_0238 = 0;
// N_GEN nerot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN nerot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 273837596640;
// N_GEN 0528 nerot.lst:494 OBJECT 0003770177417740 [PROVED]
static const long long W_0241 = 2046820352;
// N_GEN 0529 nerot.lst:495 OBJECT 0000017200000000 [PROVED]
static const long long W_0242 = 549739037183;
// N_GEN 0530 nerot.lst:496 OBJECT 0007777700000777 [PROVED]
static const long long W_0243 = 68702703615;
// N_GEN 0531 nerot.lst:497 OBJECT 0000777700007777 [PROVED]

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
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "Q")) return 0x46;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С^")) return 0xb1;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨")) return 0x50;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST nerot.lst:24 N_GEN 0083 КОМАНДА 16 24 77775  УИА   -3(М16)
// GENERATED/FROM-LST nerot.lst:25 N_GEN 0084 КОМАНДА 00 010 0000  СЧ    ЭКВЫХ
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// COMMENT-SOURCE nerot.be:6 НЕРЕЗИДЕНТ ОТЛАДЧИКА
// PROVENANCE lst-reloc TESTED  OBJECT 7247777500105000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST nerot.lst:26 N_GEN 0085 КОМАНДА 02 044 0015  УИИ   М15(М2)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044001502200000
    // TEXT В F , 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: G11402 ===
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST nerot.lst:28 N_GEN 0086 КОМАНДА 15 010 0047 G11402 СЧ
// ’47’(М15)
// GENERATED/FROM-LST nerot.lst:29 N_GEN 0087 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410004700150103
    // TEXT ∨^ 0^ З _ ∨^ J
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST nerot.lst:30 N_GEN 0088 КОМАНДА 15 000 0047 ЗП ’47’(М15)
// GENERATED/FROM-LST nerot.lst:31 N_GEN 0089 КОМАНДА 15 25 00012  СЛИА  10(М15)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400004766500012
    emit_word(W_0003, f);
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST nerot.lst:32 N_GEN 0090 КОМАНДА 07 22 01402 11402 МОДА
// G11402
// GENERATED/FROM-LST nerot.lst:33 N_GEN 0091 КОМАНДА 16 37 00000  ЦИКЛ  0(М16)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620140273700000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST nerot.lst:34 N_GEN 0092 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST nerot.lst:35 N_GEN 0093 КОМАНДА 00 010 0000  СЧ    Е48НРТ
// GENERATED/N2 R: +ДИСП70/Е48НРТ=000451 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100451
    // TEXT + 4 3 _ 1^ Й
    emit_text_word(TEXT_02, f);
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST nerot.lst:36 N_GEN 0094 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST nerot.lst:37 N_GEN 0095 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012700112650
    emit_word(W_0006, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST nerot.lst:38 N_GEN 0096 КОМАНДА 11 013 0050 СЛЦ ’50’(М11)
// GENERATED/FROM-LST nerot.lst:39 N_GEN 0097 КОМАНДА 11 000 0050 ЗП ’50’(М11)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4413005044000050
    // TEXT ⏨^ Р^ И ⏨^ _ И
    emit_text_word(TEXT_03, f);
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST nerot.lst:40 N_GEN 0098 КОМАНДА 02 010 0044 СЧ ’44’(М2)
// GENERATED/FROM-LST nerot.lst:41 N_GEN 0099 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004400360042
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST nerot.lst:42 N_GEN 0100 КОМАНДА 11 013 0047 СЛЦ ’47’(М11)
// GENERATED/FROM-LST nerot.lst:43 N_GEN 0101 КОМАНДА 11 000 0047 ЗП ’47’(М11)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4413004744000047
    // TEXT ⏨^ Р^ З ⏨^ _ З
    emit_text_word(TEXT_04, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST nerot.lst:44 N_GEN 0102 КОМАНДА 00 010 0000  СЧ    Е48НРТ
// GENERATED/FROM-LST nerot.lst:45 N_GEN 0103 КОМАНДА 00 013 0000  СЛЦ   ПОТЕРИ
// GENERATED/N2 L: +ДИСП70/Е48НРТ=000451 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОТЕРИ=000602 +extra 30000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010045100130602
    // TEXT _ 1^ Й _ С^ 2^
    emit_text_word(TEXT_05, f);
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST nerot.lst:46 N_GEN 0104 КОМАНДА 00 000 0000  ЗП    ПОТЕРИ
// GENERATED/FROM-LST nerot.lst:47 N_GEN 0105 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/N2 L: +ДИСП70/ПОТЕРИ=000602 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060200100103
    // TEXT _ 1 2^ _ 0^ J
    emit_text_word(TEXT_06, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST nerot.lst:48 N_GEN 0106 КОМАНДА 00 000 0000  ЗП    Е48НРТ
// GENERATED/FROM-LST nerot.lst:49 N_GEN 0107 КОМАНДА 00 010 0000  СЧ    Т
// GENERATED/N2 L: +ДИСП70/Е48НРТ=000451 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000045100102341
    emit_word(W_0012, f);
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST nerot.lst:50 N_GEN 0108 КОМАНДА 11 013 0047 СЛЦ ’47’(М11)
// GENERATED/FROM-LST nerot.lst:51 N_GEN 0109 КОМАНДА 11 000 0047 ЗП ’47’(М11)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4413004744000047
    // TEXT ⏨^ Р^ З ⏨^ _ З
    emit_text_word(TEXT_07, f);
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST nerot.lst:52 N_GEN 0110 КОМАНДА 00 010 0000  СЧ    Т
// GENERATED/FROM-LST nerot.lst:53 N_GEN 0111 КОМАНДА 07 000 1721 11721 ЗП
// D11721
// GENERATED/N2 L: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010234134001721
    emit_word(W_0014, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST nerot.lst:54 N_GEN 0112 КОМАНДА 00 013 0000  СЛЦ   ЖИЗОС
// GENERATED/FROM-LST nerot.lst:55 N_GEN 0113 КОМАНДА 00 000 0000  ЗП    ЖИЗОС
// GENERATED/N2 L: +ДИСП70/ЖИЗОС=000533 +extra 30000
// GENERATED/N2 R: +ДИСП70/ЖИЗОС=000533 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013053300000533
    // TEXT _ С^ ! _ 1 !
    emit_text_word(TEXT_08, f);
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST nerot.lst:56 N_GEN 0114 КОМАНДА 00 010 0000  СЧ    АЗУ
// GENERATED/FROM-LST nerot.lst:57 N_GEN 0115 КОМАНДА 07 000 1756 11756 ЗП
// D11756
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010117434001756
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST nerot.lst:58 N_GEN 0116 КОМАНДА 00 010 0000  СЧ    АЗУ+1
// GENERATED/FROM-LST nerot.lst:59 N_GEN 0117 КОМАНДА 07 000 1757 11757 ЗП
// D11757
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010117534001757
    emit_word(W_0017, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST nerot.lst:60 N_GEN 0118 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nerot.lst:61 N_GEN 0119 КОМАНДА 00 000 0000  ЗП    АЗУ+1
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000001175
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST nerot.lst:62 N_GEN 0120 КОМАНДА 00 000 0000  ЗП    АЗУ
// GENERATED/FROM-LST nerot.lst:63 N_GEN 0121 КОМАНДА 00 000 0000  ЗП    Т
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000117400002341
    emit_word(W_0019, f);
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST nerot.lst:64 N_GEN 0122 КОМАНДА 02 000 0044 ЗП ’44’(М2)
// GENERATED/FROM-LST nerot.lst:65 N_GEN 0123 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000004402400003
    // TEXT А _ Д + _ 3
    emit_text_word(TEXT_09, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST nerot.lst:66 N_GEN 0124 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST nerot.lst:67 N_GEN 0125 КОМАНДА 00 012 0000  НТЖ   Е24П13
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П13=000227 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016300120227
    emit_word(W_0021, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST nerot.lst:68 N_GEN 0126 КОМАНДА 07 011 1756 11756 И D11756
// GENERATED/FROM-LST nerot.lst:69 N_GEN 0127 КОМАНДА 11 013 0051 СЛЦ ’51’(М11)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411175644130051
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST nerot.lst:70 N_GEN 0128 КОМАНДА 11 000 0051 ЗП ’51’(М11)
// GENERATED/FROM-LST nerot.lst:71 N_GEN 0129 КОМАНДА 07 010 1756 11756 СЧ
// D11756
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400005134101756
    emit_word(W_0023, f);
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST nerot.lst:72 N_GEN 0130 КОМАНДА 00 011 0000  И     Е24П13
// GENERATED/FROM-LST nerot.lst:73 N_GEN 0131 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/N2 L: +ДИСП70/Е24П13=000227 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022700360056
    emit_word(W_0024, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST nerot.lst:74 N_GEN 0132 КОМАНДА 11 013 0050 СЛЦ ’50’(М11)
// GENERATED/FROM-LST nerot.lst:75 N_GEN 0133 КОМАНДА 11 000 0050 ЗП ’50’(М11)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4413005044000050
    // TEXT ⏨^ Р^ И ⏨^ _ И
    emit_text_word(TEXT_10, f);
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST nerot.lst:76 N_GEN 0134 КОМАНДА 07 010 1757 11757 СЧ
// D11757
// GENERATED/FROM-LST nerot.lst:77 N_GEN 0135 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410175700360050
    emit_word(W_0026, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST nerot.lst:78 N_GEN 0136 КОМАНДА 07 021 1762 11762 РЗБ
// D11762
// GENERATED/FROM-LST nerot.lst:81 N_GEN 0137 КОМАНДА 11 013 0052 СЛЦ ’52’(М11)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421176244130052
    emit_word(W_0027, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST nerot.lst:82 N_GEN 0138 КОМАНДА 11 000 0052 ЗП ’52’(М11)
// GENERATED/FROM-LST nerot.lst:83 N_GEN 0139 КОМАНДА 07 010 1757 11757 СЧ
// D11757
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400005234101757
    emit_word(W_0028, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST nerot.lst:84 N_GEN 0140 КОМАНДА 07 021 1763 11763 РЗБ
// D11763
// GENERATED/FROM-LST nerot.lst:85 N_GEN 0141 КОМАНДА 11 013 0053 СЛЦ ’53’(М11)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421176344130053
    emit_word(W_0029, f);
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST nerot.lst:86 N_GEN 0142 КОМАНДА 11 000 0053 ЗП ’53’(М11)
// GENERATED/FROM-LST nerot.lst:87 N_GEN 0143 КОМАНДА 06 24 77721  УИА   -47(М6)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400005332477721
    emit_word(W_0030, f);
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST nerot.lst:88 N_GEN 0144 КОМАНДА 07 010 1721 11721 СЧ
// D11721
// GENERATED/FROM-LST nerot.lst:89 N_GEN 0145 КОМАНДА 00 013 0151  СЛЦ   Е10
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410172100130151
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST nerot.lst:90 N_GEN 0146 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST nerot.lst:91 N_GEN 0147 КОМАНДА 07 000 1721 11721 ЗП
// D11721
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011234001721
    emit_word(W_0032, f);
    // === SECTION: G11441 ===
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST nerot.lst:92 N_GEN 0148 КОМАНДА 00 010 0000 G11441 СЧ ТПП
// GENERATED/FROM-LST nerot.lst:93 N_GEN 0149 КОМАНДА 06 011 0162  И     Е1(М6)
// GENERATED/N2 L: +МОТТ/ТПП=076776 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110677630110162
    emit_word(W_0033, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST nerot.lst:94 N_GEN 0150 КОМАНДА 06 22 00060 МОДА ’60’(М6)
// GENERATED/FROM-LST nerot.lst:95 N_GEN 0151 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220006042400000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST nerot.lst:96 N_GEN 0152 КОМАНДА 01 24 00077 УИА ’77’(М1)
// GENERATED/FROM-LST nerot.lst:97 N_GEN 0153 КОМАНДА 07 27 01447 11447 ПЕ
// G11447
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640007736701447
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST nerot.lst:98 N_GEN 0154 КОМАНДА 06 010 0000 СЧ ТСЛ+47(М6)
// GENERATED/FROM-LST nerot.lst:99 N_GEN 0155 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +literal 00057 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010244400360070
    emit_word(W_0036, f);
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST nerot.lst:100 N_GEN 0156 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST nerot.lst:101 N_GEN 0157 КОМАНДА 07 26 01473 11473 ПО
// G11473
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000036601473
    emit_word(W_0037, f);
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST nerot.lst:102 N_GEN 0158 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST nerot.lst:103 N_GEN 0159 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001006400000
    // TEXT 2 _ 8 ‘ _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: G11447 ===
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST nerot.lst:104 N_GEN 0160 КОМАНДА 06 010 0000 G11447 СЧ
// ТСЛ+47(М6)
// GENERATED/FROM-LST nerot.lst:105 N_GEN 0161 КОМАНДА 00 036 0041  СДА   64-31
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +literal 00057 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010244400360041
    emit_word(W_0039, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST nerot.lst:106 N_GEN 0162 КОМАНДА 00 011 0000  И     Е48Е47
// GENERATED/FROM-LST nerot.lst:107 N_GEN 0163 КОМАНДА 07 000 1722 11722 ЗП
// D11722
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054134001722
    emit_word(W_0040, f);
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST nerot.lst:108 N_GEN 0164 КОМАНДА 06 010 0000 СЧ ТАС+48(М6)
// GENERATED/FROM-LST nerot.lst:109 N_GEN 0165 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: +ДИСП70/ТАС=002445 +literal 00060 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010252500360072
    emit_word(W_0041, f);
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST nerot.lst:110 N_GEN 0166 КОМАНДА 07 021 1760 11760 РЗБ
// D11760
// GENERATED/FROM-LST nerot.lst:111 N_GEN 0167 КОМАНДА 07 015 1722 11722 ИЛИ
// D11722
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421176034151722
    emit_word(W_0042, f);
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST nerot.lst:112 N_GEN 0168 КОМАНДА 07 000 1722 11722 ЗП
// D11722
// GENERATED/FROM-LST nerot.lst:113 N_GEN 0169 КОМАНДА 00 010 0000  СЧ    Е46П48
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400172200100220
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST nerot.lst:114 N_GEN 0170 КОМАНДА 00 015 0000  ИЛИ   Е18П1
// GENERATED/FROM-LST nerot.lst:115 N_GEN 0171 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/N2 L: +ДИСП70/Е18П1=000506 +extra 50000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015050602402003
    // TEXT _ ∧^ Q + 4 3
    emit_text_word(TEXT_12, f);
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST nerot.lst:116 N_GEN 0172 КОМАНДА 06 011 0000 И ТАС+48(М6)
// GENERATED/FROM-LST nerot.lst:117 N_GEN 0173 КОМАНДА 06 000 0000 ЗП ТАС+48(М6)
// GENERATED/N2 L: +ДИСП70/ТАС=002445 +literal 00060 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТАС=002445 +literal 00060 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3011252530002525
    emit_word(W_0045, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST nerot.lst:118 N_GEN 0174 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST nerot.lst:119 N_GEN 0175 КОМАНДА 02 045 0010 СЛИ М10(М2)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000310450010
    // TEXT + _ 3 В ∨ 8
    emit_text_word(TEXT_13, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST nerot.lst:120 N_GEN 0176 КОМАНДА 01 045 0010 СЛИ М10(М1)
// GENERATED/FROM-LST nerot.lst:121 N_GEN 0177 КОМАНДА 10 010 0120 СЧ Е35(М10)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445001040100120
    // TEXT ( ∨ 8 0^ 0^ ∨
    emit_text_word(TEXT_14, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST nerot.lst:122 N_GEN 0178 КОМАНДА 00 015 0000  ИЛИ   Е48Е47
// GENERATED/FROM-LST nerot.lst:123 N_GEN 0179 КОМАНДА 00 012 0000  НТЖ   Е48Е47
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 50000
// GENERATED/N2 R: +ДИСП70/Е48Е47=000541 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015054100120541
    emit_word(W_0048, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST nerot.lst:124 N_GEN 0180 КОМАНДА 07 013 1722 11722 СЛЦ
// D11722
// GENERATED/FROM-LST nerot.lst:125 N_GEN 0181 КОМАНДА 07 000 1722 11722 ЗП
// D11722
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413172234001722
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST nerot.lst:126 N_GEN 0182 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST nerot.lst:127 N_GEN 0183 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500120515
    // TEXT _ ↑^ ‾ _ Б^ ‾
    emit_text_word(TEXT_15, f);
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST nerot.lst:128 N_GEN 0184 КОМАНДА 07 26 01472 11472 ПО
// G11472
// GENERATED/FROM-LST nerot.lst:129 N_GEN 0185 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660147200420010
    emit_word(W_0051, f);
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST nerot.lst:130 N_GEN 0186 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST nerot.lst:131 N_GEN 0187 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010500110513
    emit_word(W_0052, f);
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST nerot.lst:132 N_GEN 0188 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST nerot.lst:133 N_GEN 0189 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001700420010
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST nerot.lst:134 N_GEN 0190 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST nerot.lst:135 N_GEN 0191 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400001
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST nerot.lst:136 N_GEN 0192 КОМАНДА 17 010 0000 СЧ ШКТАС(М17)
// GENERATED/FROM-LST nerot.lst:137 N_GEN 0193 КОМАНДА 01 011 0103 И Е48(М1)
// GENERATED/N2 L: +МОТТ/ШКТАС=077162 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7510716204110103
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST nerot.lst:138 N_GEN 0194 КОМАНДА 07 26 01472 11472 ПО
// G11472
// GENERATED/FROM-LST nerot.lst:139 N_GEN 0195 КОМАНДА 07 010 1722 11722 СЧ
// D11722
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660147234101722
    emit_word(W_0056, f);
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST nerot.lst:140 N_GEN 0196 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST nerot.lst:141 N_GEN 0197 КОМАНДА 07 000 1722 11722 ЗП
// D11722
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016234001722
    emit_word(W_0057, f);
    // === SECTION: G11472 ===
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST nerot.lst:142 N_GEN 0198 КОМАНДА 07 010 1722 11722 G11472
// СЧ D11722
// GENERATED/FROM-LST nerot.lst:143 N_GEN 0199 КОМАНДА 10 000 0120 ЗП Е35(М10)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410172240000120
    emit_word(W_0058, f);
    // === SECTION: G11473 ===
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST nerot.lst:146 N_GEN 0200 КОМАНДА 07 22 01441 11441 G11473
// МОДА G11441
// GENERATED/FROM-LST nerot.lst:147 N_GEN 0201 КОМАНДА 06 37 00000  ЦИКЛ  0(М6)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620144133700000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST nerot.lst:148 N_GEN 0202 КОМАНДА 00 010 0000  СЧ    АСОШ
// GENERATED/FROM-LST nerot.lst:149 N_GEN 0203 КОМАНДА 02 013 0120 СЛЦ Е35(М2)
// GENERATED/N2 L: +МОТТ/АСОШ=077163 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110716310130120
    emit_word(W_0060, f);
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST nerot.lst:150 N_GEN 0204 КОМАНДА 02 000 0120 ЗП Е35(М2)
// GENERATED/FROM-LST nerot.lst:151 N_GEN 0205 КОМАНДА 15 24 77774 УИА -4(М15)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000012066477774
    emit_word(W_0061, f);
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST nerot.lst:152 N_GEN 0206 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nerot.lst:153 N_GEN 0207 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002402003
    emit_word(W_0062, f);
    // === SECTION: G11477 ===
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST nerot.lst:154 N_GEN 0208 КОМАНДА 15 000 0000 G11477 ЗП
// РЯЧ+2(М15)
// GENERATED/FROM-LST nerot.lst:155 N_GEN 0209 КОМАНДА 07 22 01477 11477 МОДА
// G11477
// GENERATED/N2 L: +МОТТ/РЯЧ=077164 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6500716636201477
    emit_word(W_0063, f);
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST nerot.lst:156 N_GEN 0210 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST nerot.lst:157 N_GEN 0211 КОМАНДА 10 24 00057 УИА ’57’(М10)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000042400057
    emit_word(W_0064, f);
    // === SECTION: G11501 ===
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST nerot.lst:158 N_GEN 0212 КОМАНДА 00 010 0000 G11501 СЧ ТПП
// GENERATED/FROM-LST nerot.lst:159 N_GEN 0213 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +МОТТ/ТПП=076776 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110677602400003
    emit_word(W_0065, f);
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST nerot.lst:160 N_GEN 0214 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/FROM-LST nerot.lst:161 N_GEN 0215 КОМАНДА 07 27 01523 11523 ПЕ
// G11523
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011010336701523
    emit_word(W_0066, f);
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST nerot.lst:162 N_GEN 0216 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/FROM-LST nerot.lst:163 N_GEN 0217 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110702340110103
    emit_word(W_0067, f);
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST nerot.lst:164 N_GEN 0218 КОМАНДА 07 26 01521 11521 ПО
// G11521
// GENERATED/FROM-LST nerot.lst:165 N_GEN 0219 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660152166400001
    emit_word(W_0068, f);
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST nerot.lst:166 N_GEN 0220 КОМАНДА 10 010 0000 СЧ ТСЛ(М10)
// GENERATED/FROM-LST nerot.lst:167 N_GEN 0221 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010236500360150
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST nerot.lst:168 N_GEN 0222 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST nerot.lst:169 N_GEN 0223 КОМАНДА 07 30 01510 11510 ПБ
// G11510
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000137001510
    emit_word(W_0070, f);
    // === SECTION: G11507 ===
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST nerot.lst:170 N_GEN 0224 КОМАНДА 10 044 0001 G11507 УИИ
// М1(М10)
// GENERATED/FROM-LST nerot.lst:171 N_GEN 0225 КОМАНДА 01 25 00100  СЛИА  64(М1)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044000106500100
    emit_word(W_0071, f);
    // === SECTION: G11510 ===
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST nerot.lst:172 N_GEN 0226 КОМАНДА 00 010 0000 G11510 СЧ
// ШЗНКТ
// GENERATED/FROM-LST nerot.lst:173 N_GEN 0227 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110700340110103
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST nerot.lst:174 N_GEN 0228 КОМАНДА 07 27 01513 11513 ПЕ
// G11513
// GENERATED/FROM-LST nerot.lst:175 N_GEN 0229 КОМАНДА 00 010 0000  СЧ    ДШКОПТ
// GENERATED/N2 R: +МОТТ/ДШКОПТ=077030 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670151301107030
    emit_word(W_0073, f);
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST nerot.lst:176 N_GEN 0230 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/FROM-LST nerot.lst:177 N_GEN 0231 КОМАНДА 07 26 01521 11521 ПО
// G11521
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011010336601521
    emit_word(W_0074, f);
    // === SECTION: G11513 ===
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST nerot.lst:178 N_GEN 0232 КОМАНДА 00 042 0001 G11513 СЧИ М1
// GENERATED/FROM-LST nerot.lst:179 N_GEN 0233 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360102
    emit_word(W_0075, f);
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST nerot.lst:180 N_GEN 0234 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST nerot.lst:181 N_GEN 0235 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000100310000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST nerot.lst:182 N_GEN 0236 КОМАНДА 00 036 0156  СДА   64+46
// GENERATED/FROM-LST nerot.lst:183 N_GEN 0237 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015600400005
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST nerot.lst:184 N_GEN 0238 КОМАНДА 07 010 1721 11721 СЧ
// D11721
// GENERATED/FROM-LST nerot.lst:185 N_GEN 0239 КОМАНДА 05 026 0000 СД КСД3(М5)
// GENERATED/N2 R: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410172124260535
    emit_word(W_0078, f);
    // --- WORD 0079 @ 011517 ---
// GENERATED/FROM-LST nerot.lst:186 N_GEN 0240 КОМАНДА 02 22 00000  МОДА  0(М2)
// GENERATED/FROM-LST nerot.lst:187 N_GEN 0241 КОМАНДА 01 013 0300 СЛЦ ’300’(М1)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220000004130300
    emit_word(W_0079, f);
    // --- WORD 0080 @ 011520 ---
// GENERATED/FROM-LST nerot.lst:188 N_GEN 0242 КОМАНДА 02 22 00000  МОДА  0(М2)
// GENERATED/FROM-LST nerot.lst:189 N_GEN 0243 КОМАНДА 01 000 0300 ЗП ’300’(М1)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220000004000300
    emit_word(W_0080, f);
    // === SECTION: G11521 ===
    // --- WORD 0081 @ 011521 ---
// GENERATED/FROM-LST nerot.lst:190 N_GEN 0244 КОМАНДА 07 22 01525 11525 G11521
// МОДА G11525
// GENERATED/FROM-LST nerot.lst:191 N_GEN 0245 КОМАНДА 10 34 00000  ПИО   0(М10)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620152543400000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 011522 ---
// GENERATED/FROM-LST nerot.lst:192 N_GEN 0246 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST nerot.lst:193 N_GEN 0247 КОМАНДА 07 30 01501 11501 ПБ
// G11501
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4257777737001501
    emit_word(W_0082, f);
    // === SECTION: G11523 ===
    // --- WORD 0083 @ 011523 ---
// GENERATED/FROM-LST nerot.lst:194 N_GEN 0248 КОМАНДА 00 010 0000 G11523 СЧ
// ШКУСТР
// GENERATED/FROM-LST nerot.lst:195 N_GEN 0249 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110702740110103
    emit_word(W_0083, f);
    // --- WORD 0084 @ 011524 ---
// GENERATED/FROM-LST nerot.lst:196 N_GEN 0250 КОМАНДА 07 27 01507 11507 ПЕ
// G11507
// GENERATED/FROM-LST nerot.lst:197 N_GEN 0251 КОМАНДА 07 30 01521 11521 ПБ
// G11521
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670150737001521
    emit_word(W_0084, f);
    // === SECTION: G11525 ===
    // --- WORD 0085 @ 011525 ---
// GENERATED/FROM-LST nerot.lst:198 N_GEN 0252 КОМАНДА 07 22 01530 11530 G11525
// МОДА G11530
// GENERATED/FROM-LST nerot.lst:199 N_GEN 0253 КОМАНДА 15 34 00000  ПИО   0(М15)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620153067400000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 011526 ---
// GENERATED/FROM-LST nerot.lst:200 N_GEN 0254 КОМАНДА 07 010 1721 11721 СЧ
// D11721
// GENERATED/FROM-LST nerot.lst:201 N_GEN 0255 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410172100360034
    emit_word(W_0086, f);
    // --- WORD 0087 @ 011527 ---
// GENERATED/FROM-LST nerot.lst:202 N_GEN 0256 КОМАНДА 02 013 0300 СЛЦ ’300’(М2)
// GENERATED/FROM-LST nerot.lst:203 N_GEN 0257 КОМАНДА 02 000 0300 ЗП ’300’(М2)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1013030010000300
    emit_word(W_0087, f);
    // === SECTION: G11530 ===
    // --- WORD 0088 @ 011530 ---
// GENERATED/FROM-LST nerot.lst:204 N_GEN 0258 КОМАНДА 07 010 0000 G11530 СЧ
// ШКЗАН(М7) ТУТ М7 НЕ ПОХОЖ НА БОНБОТ
// GENERATED/FROM-LST nerot.lst:205 N_GEN 0259 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +ДИСП70/ШКЗАН=001355 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410135500150141
    emit_word(W_0088, f);
    // --- WORD 0089 @ 011531 ---
// GENERATED/FROM-LST nerot.lst:206 N_GEN 0260 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST nerot.lst:207 N_GEN 0261 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014173105176
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011532 ---
// GENERATED/FROM-LST nerot.lst:208 N_GEN 0262 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nerot.lst:211 N_GEN 0263 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011533 ---
// GENERATED/FROM-LST nerot.lst:212 N_GEN 0264 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nerot.lst:213 N_GEN 0265 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400001
    emit_word(W_0091, f);
    // --- WORD 0092 @ 011534 ---
// GENERATED/FROM-LST nerot.lst:214 N_GEN 0266 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/FROM-LST nerot.lst:215 N_GEN 0267 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060567175105
    emit_word(W_0092, f);
    // --- WORD 0093 @ 011535 ---
// GENERATED/FROM-LST nerot.lst:216 N_GEN 0268 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST nerot.lst:217 N_GEN 0269 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420001
    emit_word(W_0093, f);
    // --- WORD 0094 @ 011536 ---
// GENERATED/FROM-LST nerot.lst:218 N_GEN 0270 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST nerot.lst:219 N_GEN 0271 КОМАНДА 07 015 1646 11646 ИЛИ
// D11646
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151646
    emit_word(W_0094, f);
    // --- WORD 0095 @ 011537 ---
// GENERATED/FROM-LST nerot.lst:220 N_GEN 0272 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST nerot.lst:221 N_GEN 0273 КОМАНДА 07 000 1646 11646 ЗП
// D11646
// GENERATED/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015060334001646
    emit_word(W_0095, f);
    // --- WORD 0096 @ 011540 ---
// GENERATED/FROM-LST nerot.lst:223 N_GEN 0274 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011541 ---
// GENERATED/FROM-LST nerot.lst:224 N_GEN 0275 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST nerot.lst:225 N_GEN 0276 КОМАНДА 01 010 0001  СЧ    1(М1)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000304100001
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011542 ---
// GENERATED/FROM-LST nerot.lst:226 N_GEN 0277 КОМАНДА 00 012 0000  НТЖ   КИ
// GENERATED/FROM-LST nerot.lst:227 N_GEN 0278 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 20000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112214100112650
    emit_word(W_0098, f);
    // --- WORD 0099 @ 011543 ---
// GENERATED/FROM-LST nerot.lst:228 N_GEN 0279 КОМАНДА 07 26 01637 11637 ПО
// G11637
// GENERATED/FROM-LST nerot.lst:229 N_GEN 0280 КОМАНДА 01 010 0000  СЧ    0(М1)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660163704100000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 011544 ---
// GENERATED/FROM-LST nerot.lst:230 N_GEN 0281 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// GENERATED/FROM-LST nerot.lst:231 N_GEN 0282 КОМАНДА 07 27 01637 11637 ПЕ
// G11637
// GENERATED/N2 L: +ДИСП70/КЛЮЧ=001410 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012141036701637
    emit_word(W_0100, f);
    // --- WORD 0101 @ 011545 ---
// GENERATED/FROM-LST nerot.lst:232 N_GEN 0283 КОМАНДА 10 24 77773 УИА -5(М10)
// GENERATED/FROM-LST nerot.lst:233 N_GEN 0284 КОМАНДА 07 22 01554 11554 МОДА
// G11554
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247777336201554
    emit_word(W_0101, f);
    // --- WORD 0102 @ 011546 ---
// GENERATED/FROM-LST nerot.lst:234 N_GEN 0285 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST nerot.lst:235 N_GEN 0286 КОМАНДА 07 30 01554 11554 ПБ
// G11554
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000037001554
    emit_word(W_0102, f);
    // === SECTION: G11547 ===
    // --- WORD 0103 @ 011547 ---
// GENERATED/FROM-LST nerot.lst:236 N_GEN 0287 КОМАНДА 00 010 0000 G11547 СЧ КИ
// GENERATED/FROM-LST nerot.lst:237 N_GEN 0288 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110214100130132
    emit_word(W_0103, f);
    // --- WORD 0104 @ 011550 ---
// GENERATED/FROM-LST nerot.lst:238 N_GEN 0289 КОМАНДА 00 000 0000  ЗП    КИ
// GENERATED/FROM-LST nerot.lst:239 N_GEN 0290 КОМАНДА 00 011 0124  И     Е31
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100214100110124
    emit_word(W_0104, f);
    // --- WORD 0105 @ 011551 ---
// GENERATED/FROM-LST nerot.lst:240 N_GEN 0291 КОМАНДА 16 26 00000  ПО    0(М16)
// GENERATED/FROM-LST nerot.lst:241 N_GEN 0292 КОМАНДА 07 010 1761 11761 СЧ
// D11761
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7260000034101761
    emit_word(W_0105, f);
    // --- WORD 0106 @ 011552 ---
// GENERATED/FROM-LST nerot.lst:242 N_GEN 0293 КОМАНДА 00 012 0000  НТЖ   КИ
// GENERATED/FROM-LST nerot.lst:243 N_GEN 0294 КОМАНДА 00 000 0000  ЗП    КИ
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 20000
// GENERATED/N2 R: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112214101002141
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011553 ---
// GENERATED/FROM-LST nerot.lst:244 N_GEN 0295 КОМАНДА 16 30 00000  ПБ    0(М16)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0107, f);
    // === SECTION: G11554 ===
    // --- WORD 0108 @ 011554 ---
// GENERATED/FROM-LST nerot.lst:246 N_GEN 0296 КОМАНДА 00 042 0002 G11554 СЧИ М2
// GENERATED/FROM-LST nerot.lst:247 N_GEN 0297 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360076
    emit_word(W_0108, f);
    // --- WORD 0109 @ 011555 ---
// GENERATED/FROM-LST nerot.lst:248 N_GEN 0298 КОМАНДА 07 000 1722 11722 ЗП
// D11722
// GENERATED/FROM-LST nerot.lst:249 N_GEN 0299 КОМАНДА 00 010 0000  СЧ    КИ
// GENERATED/N2 R: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400172201102141
    emit_word(W_0109, f);
    // --- WORD 0110 @ 011556 ---
// GENERATED/FROM-LST nerot.lst:250 N_GEN 0300 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/FROM-LST nerot.lst:251 N_GEN 0301 КОМАНДА 00 013 0000  СЛЦ   НОММЛ
// GENERATED/N2 L: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 30000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022600130605
    emit_word(W_0110, f);
    // --- WORD 0111 @ 011557 ---
// GENERATED/FROM-LST nerot.lst:252 N_GEN 0302 КОМАНДА 07 015 1722 11722 ИЛИ
// D11722
// GENERATED/FROM-LST nerot.lst:253 N_GEN 0303 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415172200150141
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011560 ---
// GENERATED/FROM-LST nerot.lst:254 N_GEN 0304 КОМАНДА 07 000 1722 11722 ЗП
// D11722
// GENERATED/FROM-LST nerot.lst:255 N_GEN 0305 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400172273105176
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011561 ---
// GENERATED/FROM-LST nerot.lst:256 N_GEN 0306 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST nerot.lst:257 N_GEN 0307 КОМАНДА 02 010 0000  СЧ    0(М2)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000310100000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011562 ---
// GENERATED/FROM-LST nerot.lst:258 N_GEN 0308 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// GENERATED/FROM-LST nerot.lst:259 N_GEN 0309 КОМАНДА 07 27 01566 11566 ПЕ
// G11566
// GENERATED/N2 L: +ДИСП70/КЛЮЧ=001410 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012141036701566
    emit_word(W_0114, f);
    // --- WORD 0115 @ 011563 ---
// GENERATED/FROM-LST nerot.lst:260 N_GEN 0310 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST nerot.lst:261 N_GEN 0311 КОМАНДА 07 27 01571 11571 ПЕ
// G11571
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000136701571
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011564 ---
// GENERATED/FROM-LST nerot.lst:262 N_GEN 0312 КОМАНДА 07 22 01554 11554 МОДА
// G11554
// GENERATED/FROM-LST nerot.lst:263 N_GEN 0313 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620155472400000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011565 ---
// GENERATED/FROM-LST nerot.lst:264 N_GEN 0314 КОМАНДА 07 22 01547 11547 МОДА
// G11547
// GENERATED/FROM-LST nerot.lst:265 N_GEN 0315 КОМАНДА 10 37 00000  ЦИКЛ  0(М10)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620154743700000
    emit_word(W_0117, f);
    // === SECTION: G11566 ===
    // --- WORD 0118 @ 011566 ---
// GENERATED/FROM-LST nerot.lst:266 N_GEN 0316 КОМАНДА 00 010 0000 G11566 СЧ
// КЛЮЧ
// GENERATED/FROM-LST nerot.lst:267 N_GEN 0317 КОМАНДА 02 000 0000  ЗП    0(М2)
// GENERATED/N2 L: +ДИСП70/КЛЮЧ=001410 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010141010000000
    emit_word(W_0118, f);
    // === SECTION: G11567 ===
    // --- WORD 0119 @ 011567 ---
// GENERATED/FROM-LST nerot.lst:268 N_GEN 0318 КОМАНДА 00 010 0000 G11567 СЧ 0
// GENERATED/FROM-LST nerot.lst:269 N_GEN 0319 КОМАНДА 02 000 0002  ЗП    2(М2)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000010000002
    emit_word(W_0119, f);
    // --- WORD 0120 @ 011570 ---
// GENERATED/FROM-LST nerot.lst:270 N_GEN 0320 КОМАНДА 07 010 1645 11645 СЧ
// D11645
// GENERATED/FROM-LST nerot.lst:271 N_GEN 0321 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410164510000001
    emit_word(W_0120, f);
    // === SECTION: G11571 ===
    // --- WORD 0121 @ 011571 ---
// GENERATED/FROM-LST nerot.lst:272 N_GEN 0322 КОМАНДА 00 011 0000 G11571 И
// П1777
// GENERATED/FROM-LST nerot.lst:273 N_GEN 0323 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100400005
    emit_word(W_0121, f);
    // --- WORD 0122 @ 011572 ---
// GENERATED/FROM-LST nerot.lst:276 N_GEN 0324 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST nerot.lst:277 N_GEN 0325 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000100360117
    emit_word(W_0122, f);
    // --- WORD 0123 @ 011573 ---
// GENERATED/FROM-LST nerot.lst:278 N_GEN 0326 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nerot.lst:279 N_GEN 0327 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400006
    emit_word(W_0123, f);
    // --- WORD 0124 @ 011574 ---
// GENERATED/FROM-LST nerot.lst:280 N_GEN 0328 КОМАНДА 00 010 0000  СЧ    КИ
// GENERATED/FROM-LST nerot.lst:281 N_GEN 0329 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110214100110231
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011575 ---
// GENERATED/FROM-LST nerot.lst:282 N_GEN 0330 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST nerot.lst:283 N_GEN 0331 КОМАНДА 00 010 0000  СЧ    КИ
// GENERATED/N2 R: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000301102141
    emit_word(W_0125, f);
    // --- WORD 0126 @ 011576 ---
// GENERATED/FROM-LST nerot.lst:284 N_GEN 0332 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST nerot.lst:285 N_GEN 0333 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011700111163
    emit_word(W_0126, f);
    // --- WORD 0127 @ 011577 ---
// GENERATED/FROM-LST nerot.lst:286 N_GEN 0334 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST nerot.lst:287 N_GEN 0335 КОМАНДА 02 045 0005  СЛИ   М5(М2)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000410450005
    emit_word(W_0127, f);
    // === SECTION: G11600 ===
    // --- WORD 0128 @ 011600 ---
// GENERATED/FROM-LST nerot.lst:288 N_GEN 0336 КОМАНДА 01 22 00000 G11600 МОДА
// 0(М1)
// GENERATED/FROM-LST nerot.lst:289 N_GEN 0337 КОМАНДА 03 010 0000  СЧ    0(М3)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000014100000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 011601 ---
// GENERATED/FROM-LST nerot.lst:290 N_GEN 0338 КОМАНДА 04 020 0000 СБР
// КОНСБР(М4)
// GENERATED/FROM-LST nerot.lst:291 N_GEN 0339 КОМАНДА 06 021 0000 РЗБ
// КОНСБР(М6)
// GENERATED/N2 L: +КИТ/КОНСБР=072111 +extra 00000
// GENERATED/N2 R: +КИТ/КОНСБР=072111 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2120211131212111
    emit_word(W_0129, f);
    // --- WORD 0130 @ 011602 ---
// GENERATED/FROM-LST nerot.lst:292 N_GEN 0340 КОМАНДА 05 015 0000  ИЛИ   0(М5)
// GENERATED/FROM-LST nerot.lst:293 N_GEN 0341 КОМАНДА 05 000 0000  ЗП    0(М5)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000024000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 011603 ---
// GENERATED/FROM-LST nerot.lst:294 N_GEN 0342 КОМАНДА 07 22 01605 11605 МОДА
// G11605
// GENERATED/FROM-LST nerot.lst:295 N_GEN 0343 КОМАНДА 04 35 00000  ПИНО  0(М4)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620160523500000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 011604 ---
// GENERATED/FROM-LST nerot.lst:296 N_GEN 0344 КОМАНДА 04 24 00006  УИА   6(М4)
// GENERATED/FROM-LST nerot.lst:297 N_GEN 0345 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000616500001
    emit_word(W_0132, f);
    // === SECTION: G11605 ===
    // --- WORD 0133 @ 011605 ---
// GENERATED/FROM-LST nerot.lst:298 N_GEN 0346 КОМАНДА 07 22 01612 11612 G11605
// МОДА G11612
// GENERATED/FROM-LST nerot.lst:299 N_GEN 0347 КОМАНДА 06 35 00000  ПИНО  0(М6)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620161233500000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 011606 ---
// GENERATED/FROM-LST nerot.lst:300 N_GEN 0348 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST nerot.lst:301 N_GEN 0349 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000100420005
    emit_word(W_0134, f);
    // --- WORD 0135 @ 011607 ---
// GENERATED/FROM-LST nerot.lst:302 N_GEN 0350 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST nerot.lst:303 N_GEN 0351 КОМАНДА 07 26 01644 11644 ПО
// G11644
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023136601644
    emit_word(W_0135, f);
    // --- WORD 0136 @ 011610 ---
// GENERATED/FROM-LST nerot.lst:304 N_GEN 0352 КОМАНДА 06 24 00006  УИА   6(М6)
// GENERATED/FROM-LST nerot.lst:305 N_GEN 0353 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000600100000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 011611 ---
// GENERATED/FROM-LST nerot.lst:306 N_GEN 0354 КОМАНДА 05 000 0000  ЗП    0(М5)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000002200000
    emit_word(W_0137, f);
    // === SECTION: G11612 ===
    // --- WORD 0138 @ 011612 ---
// GENERATED/FROM-LST nerot.lst:308 N_GEN 0355 КОМАНДА 06 25 77777 G11612 СЛИА
// -1(М6)
// GENERATED/FROM-LST nerot.lst:309 N_GEN 0356 КОМАНДА 10 24 00001  УИА   1(М10)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777742400001
    emit_word(W_0138, f);
    // === SECTION: G11613 ===
    // --- WORD 0139 @ 011613 ---
// GENERATED/FROM-LST nerot.lst:310 N_GEN 0357 КОМАНДА 04 25 77777 G11613 СЛИА
// -1(М4)
// GENERATED/FROM-LST nerot.lst:311 N_GEN 0358 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2257777700420003
    emit_word(W_0139, f);
    // --- WORD 0140 @ 011614 ---
// GENERATED/FROM-LST nerot.lst:312 N_GEN 0359 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST nerot.lst:313 N_GEN 0360 КОМАНДА 07 27 01616 11616 ПЕ
// G11616
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023136701616
    emit_word(W_0140, f);
    // --- WORD 0141 @ 011615 ---
// GENERATED/FROM-LST nerot.lst:314 N_GEN 0361 КОМАНДА 03 24 00002  УИА   2(М3)
// GENERATED/FROM-LST nerot.lst:315 N_GEN 0362 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000200420003
    emit_word(W_0141, f);
    // === SECTION: G11616 ===
    // --- WORD 0142 @ 011616 ---
// GENERATED/FROM-LST nerot.lst:316 N_GEN 0363 КОМАНДА 07 000 1721 11721 G11616
// ЗП D11721
// GENERATED/FROM-LST nerot.lst:317 N_GEN 0364 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400172100420004
    emit_word(W_0142, f);
    // --- WORD 0143 @ 011617 ---
// GENERATED/FROM-LST nerot.lst:318 N_GEN 0365 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST nerot.lst:319 N_GEN 0366 КОМАНДА 07 015 1721 11721 ИЛИ
// D11721
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006134151721
    emit_word(W_0143, f);
    // --- WORD 0144 @ 011620 ---
// GENERATED/FROM-LST nerot.lst:320 N_GEN 0367 КОМАНДА 07 000 1721 11721 ЗП
// D11721
// GENERATED/FROM-LST nerot.lst:321 N_GEN 0368 КОМАНДА 00 010 0000  СЧ    КИ
// GENERATED/N2 R: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400172101102141
    emit_word(W_0144, f);
    // --- WORD 0145 @ 011621 ---
// GENERATED/FROM-LST nerot.lst:322 N_GEN 0369 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST nerot.lst:323 N_GEN 0370 КОМАНДА 07 015 1721 11721 ИЛИ
// D11721
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011264734151721
    emit_word(W_0145, f);
    // --- WORD 0146 @ 011622 ---
// GENERATED/FROM-LST nerot.lst:324 N_GEN 0371 КОМАНДА 00 000 0000  ЗП    КИ
// GENERATED/FROM-LST nerot.lst:325 N_GEN 0372 КОМАНДА 07 010 1721 11721 СЧ
// D11721
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100214134101721
    emit_word(W_0146, f);
    // --- WORD 0147 @ 011623 ---
// GENERATED/FROM-LST nerot.lst:326 N_GEN 0373 КОМАНДА 01 012 0001  НТЖ   1(М1)
// GENERATED/FROM-LST nerot.lst:327 N_GEN 0374 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0412000100360056
    emit_word(W_0147, f);
    // --- WORD 0148 @ 011624 ---
// GENERATED/FROM-LST nerot.lst:328 N_GEN 0375 КОМАНДА 07 26 01632 11632 ПО
// G11632
// GENERATED/FROM-LST nerot.lst:329 N_GEN 0376 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660163200420010
    emit_word(W_0148, f);
    // --- WORD 0149 @ 011625 ---
// GENERATED/FROM-LST nerot.lst:330 N_GEN 0377 КОМАНДА 07 27 01600 11600 ПЕ
// G11600
// GENERATED/FROM-LST nerot.lst:331 N_GEN 0378 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670160010000001
    emit_word(W_0149, f);
    // --- WORD 0150 @ 011626 ---
// GENERATED/FROM-LST nerot.lst:332 N_GEN 0379 КОМАНДА 07 010 1722 11722 СЧ
// D11722
// GENERATED/FROM-LST nerot.lst:333 N_GEN 0380 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410172200120141
    emit_word(W_0150, f);
    // --- WORD 0151 @ 011627 ---
// GENERATED/FROM-LST nerot.lst:335 N_GEN 0381 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0151, f);
    // --- WORD 0152 @ 011630 ---
// GENERATED/FROM-LST nerot.lst:336 N_GEN 0382 КОМАНДА 07 22 01547 11547 МОДА
// G11547
// GENERATED/FROM-LST nerot.lst:337 N_GEN 0383 КОМАНДА 16 31 00000  ПВ    0(М16)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620154773100000
    emit_word(W_0152, f);
    // === SECTION: G11631 ===
    // --- WORD 0153 @ 011631 ---
// GENERATED/FROM-LST nerot.lst:338 N_GEN 0384 КОМАНДА 07 30 01554 11554 G11631
// ПБ G11554
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700155402200000
    emit_word(W_0153, f);
    // === SECTION: G11632 ===
    // --- WORD 0154 @ 011632 ---
// GENERATED/FROM-LST nerot.lst:342 N_GEN 0385 КОМАНДА 00 042 0005 G11632 СЧИ М5
// GENERATED/FROM-LST nerot.lst:343 N_GEN 0386 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000500110231
    emit_word(W_0154, f);
    // --- WORD 0155 @ 011633 ---
// GENERATED/FROM-LST nerot.lst:344 N_GEN 0387 КОМАНДА 07 000 1721 11721 ЗП
// D11721
// GENERATED/FROM-LST nerot.lst:345 N_GEN 0388 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400172100420006
    emit_word(W_0155, f);
    // --- WORD 0156 @ 011634 ---
// GENERATED/FROM-LST nerot.lst:346 N_GEN 0389 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST nerot.lst:347 N_GEN 0390 КОМАНДА 07 015 1721 11721 ИЛИ
// D11721
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006134151721
    emit_word(W_0156, f);
    // --- WORD 0157 @ 011635 ---
// GENERATED/FROM-LST nerot.lst:348 N_GEN 0391 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST nerot.lst:349 N_GEN 0392 КОМАНДА 07 010 1722 11722 СЧ
// D11722
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000134101722
    emit_word(W_0157, f);
    // --- WORD 0158 @ 011636 ---
// GENERATED/FROM-LST nerot.lst:350 N_GEN 0393 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST nerot.lst:351 N_GEN 0394 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014173105176
    emit_word(W_0158, f);
    // === SECTION: G11637 ===
    // --- WORD 0159 @ 011637 ---
// GENERATED/FROM-LST nerot.lst:352 N_GEN 0395 КОМАНДА 00 042 0002 G11637 СЧИ М2
// GENERATED/FROM-LST nerot.lst:353 N_GEN 0396 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360076
    emit_word(W_0159, f);
    // --- WORD 0160 @ 011640 ---
// GENERATED/FROM-LST nerot.lst:354 N_GEN 0397 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST nerot.lst:355 N_GEN 0398 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0160, f);
    // --- WORD 0161 @ 011641 ---
// GENERATED/FROM-LST nerot.lst:356 N_GEN 0399 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/FROM-LST nerot.lst:357 N_GEN 0400 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060567175150
    emit_word(W_0161, f);
    // --- WORD 0162 @ 011642 ---
// GENERATED/FROM-LST nerot.lst:358 N_GEN 0401 КОМАНДА 07 010 1646 11646 СЧ
// D11646
// GENERATED/FROM-LST nerot.lst:359 N_GEN 0402 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410164667104516
    emit_word(W_0162, f);
    // --- WORD 0163 @ 011643 ---
// GENERATED/FROM-LST nerot.lst:360 N_GEN 0403 КОМАНДА 07-30 0001 ПБ
// ВЫДАЧ+1-Б(М7)
// GENERATED/N2 L: +БОНБОТ/ВЫДАЧ=031216 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700121702200000
    emit_word(W_0163, f);
    // === SECTION: G11644 ===
    // --- WORD 0164 @ 011644 ---
// GENERATED/FROM-LST nerot.lst:362 N_GEN 0404 КОМАНДА 10 24 00000 G11644 УИА
// (М10)
// GENERATED/FROM-LST nerot.lst:363 N_GEN 0405 КОМАНДА 07 30 01613 11613 ПБ
// G11613
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000037001613
    emit_word(W_0164, f);
    // === SECTION: D11645 ===
    // --- WORD 0165 @ 011645 ---
// GENERATED/FROM-LST nerot.lst:364 N_GEN 0406 КОМАНДА 0000000000 500002 D11645
// КОНД В’0000000000500002’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000500002
    emit_word(W_0165, f);
    // === SECTION: D11646 ===
    // --- WORD 0166 @ 011646 ---
// GENERATED/FROM-LST nerot.lst:365 N_GEN 0407 КОМАНДА 0000000001 400020 D11646
// КОНД В’0000000001400020’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001400020
    emit_word(W_0166, f);
    // === SECTION: НУС ===
    // --- WORD 0167 @ 011647 ---
// GENERATED/FROM-LST nerot.lst:368 N_GEN 0410 КОМАНДА 07 22 0000 НУС МОДА
// NТЕРМ-Б(М7)
// GENERATED/FROM-LST nerot.lst:369 N_GEN 0411 КОМАНДА 05 31 00000  ПВ    0(М5)
// GENERATED/N2 L: +БОНБОТ/NТЕРМ=031567 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620156727100000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 011650 ---
// GENERATED/FROM-LST nerot.lst:370 N_GEN 0412 КОМАНДА 07 000 0000 ЗП ТР5-Б(М7)
// GENERATED/FROM-LST nerot.lst:371 N_GEN 0413 КОМАНДА 00 010 0000  СЧ    ЭКВЫХ
// GENERATED/N2 L: +БОНБОТ/ТР5=031760 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400176000105000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 011651 ---
// GENERATED/FROM-LST nerot.lst:372 N_GEN 0414 КОМАНДА 12 24 00043 УИА ’43’(М12)
// GENERATED/FROM-LST nerot.lst:373 N_GEN 0415 КОМАНДА 07 010 0000 СЧ СИ-Б(М7)
// GENERATED/N2 R: +БОНБОТ/СИ=031715 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240004334101715
    emit_word(W_0169, f);
    // --- WORD 0170 @ 011652 ---
// GENERATED/FROM-LST nerot.lst:374 N_GEN 0416 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nerot.lst:375 N_GEN 0417 КОМАНДА 10 26 00273 11673 ПО НУС5
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012054642600273
    emit_word(W_0170, f);
    // === SECTION: НУС1 ===
    // --- WORD 0171 @ 011653 ---
// GENERATED/FROM-LST nerot.lst:376 N_GEN 0418 КОМАНДА 07 22 0000 НУС1 МОДА
// ВС-Б(М7)
// GENERATED/FROM-LST nerot.lst:377 N_GEN 0419 КОМАНДА 16 31 00000  ПВ    0(М16)
// GENERATED/N2 L: +БОНБОТ/ВС=031224 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620122473100000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 011654 ---
// GENERATED/FROM-LST nerot.lst:378 N_GEN 0420 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nerot.lst:379 N_GEN 0421 КОМАНДА 10 26 00273 11673 ПО НУС5
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012054642600273
    emit_word(W_0172, f);
    // --- WORD 0173 @ 011655 ---
// GENERATED/FROM-LST nerot.lst:380 N_GEN 0422 КОМАНДА 07 010 0000 СЧ СИ-Б(М7)
// GENERATED/FROM-LST nerot.lst:381 N_GEN 0423 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +БОНБОТ/СИ=031715 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410171500400015
    emit_word(W_0173, f);
    // --- WORD 0174 @ 011656 ---
// GENERATED/FROM-LST nerot.lst:382 N_GEN 0424 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST nerot.lst:383 N_GEN 0425 КОМАНДА 10 26 00253 11653 ПО НУС1
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043642600253
    emit_word(W_0174, f);
    // --- WORD 0175 @ 011657 ---
// GENERATED/FROM-LST nerot.lst:385 N_GEN 0427 КОМАНДА 15 25 77723 СЛИА
// -’55’(М15)
// GENERATED/FROM-LST nerot.lst:386 N_GEN 0428 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657772300100000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 011660 ---
// GENERATED/FROM-LST nerot.lst:387 N_GEN 0429 КОМАНДА 10 22 00273 11673 МОДА
// НУС5
// GENERATED/FROM-LST nerot.lst:388 N_GEN 0430 КОМАНДА 15 34 00000 ПИО (М15) Н
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220027367400000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 011661 ---
// GENERATED/FROM-LST nerot.lst:390 N_GEN 0432 КОМАНДА 15 25 77743 СЛИА
// -’35’(М15)
// GENERATED/FROM-LST nerot.lst:391 N_GEN 0433 КОМАНДА 10 22 00273 11673 МОДА
// НУС5
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657774342200273
    emit_word(W_0177, f);
    // --- WORD 0178 @ 011662 ---
// GENERATED/FROM-LST nerot.lst:392 N_GEN 0434 КОМАНДА 15 34 00000 ПИО (М15) V
// GENERATED/FROM-LST nerot.lst:394 N_GEN 0436 КОМАНДА 15 25 00032 СЛИА
// ’32’(М15)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066500032
    emit_word(W_0178, f);
    // --- WORD 0179 @ 011663 ---
// GENERATED/FROM-LST nerot.lst:395 N_GEN 0437 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST nerot.lst:396 N_GEN 0438 КОМАНДА 10 22 00273 11673 МОДА
// НУС5
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016142200273
    emit_word(W_0179, f);
    // --- WORD 0180 @ 011664 ---
// GENERATED/FROM-LST nerot.lst:397 N_GEN 0439 КОМАНДА 15 34 00000 ПИО (М15) Р
// GENERATED/FROM-LST nerot.lst:399 N_GEN 0441 КОМАНДА 15 25 77764 СЛИА
// -’14’(М15)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577764
    emit_word(W_0180, f);
    // --- WORD 0181 @ 011665 ---
// GENERATED/FROM-LST nerot.lst:400 N_GEN 0442 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST nerot.lst:401 N_GEN 0443 КОМАНДА 10 22 00273 11673 МОДА
// НУС5
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016242200273
    emit_word(W_0181, f);
    // --- WORD 0182 @ 011666 ---
// GENERATED/FROM-LST nerot.lst:402 N_GEN 0444 КОМАНДА 15 34 00000 ПИО (М15) Э
// GENERATED/FROM-LST nerot.lst:406 N_GEN 0446 КОМАНДА 15 25 77775 СЛИА -3(М15)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577775
    emit_word(W_0182, f);
    // --- WORD 0183 @ 011667 ---
// GENERATED/FROM-LST nerot.lst:407 N_GEN 0447 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST nerot.lst:408 N_GEN 0448 КОМАНДА 10 22 00273 11673 МОДА
// НУС5
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051342200273
    emit_word(W_0183, f);
    // --- WORD 0184 @ 011670 ---
// GENERATED/FROM-LST nerot.lst:409 N_GEN 0449 КОМАНДА 15 34 00000 ПИО (М15) D
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000002200000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 011671 ---
// GENERATED/FROM-LST nerot.lst:412 N_GEN 0451 КОМАНДА 07 22 0000 МОДА
// ВЫБ4-Б(М7)
// GENERATED/FROM-LST nerot.lst:413 N_GEN 0452 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +БОНБОТ/ВЫБ4=031215 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620121566400000
    emit_word(W_0185, f);
    // === SECTION: НАЗАД ===
    // --- WORD 0186 @ 011672 ---
// GENERATED/FROM-LST nerot.lst:414 N_GEN 0453 КОМАНДА 07 010 0000 НАЗАД СЧ
// НЕРКУБ-Б(М7)
// GENERATED/FROM-LST nerot.lst:415 N_GEN 0454 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 L: +БОНБОТ/НЕРКУБ=031157 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410115703004516
    emit_word(W_0186, f);
    // === SECTION: НУС5 ===
    // --- WORD 0187 @ 011673 ---
// GENERATED/FROM-LST nerot.lst:416 N_GEN 0455 КОМАНДА 07 000 0000 НУС5 ЗП
// ТР4-Б(М7)
// GENERATED/FROM-LST nerot.lst:417 N_GEN 0456 КОМАНДА 07 22 0000 МОДА
// ЗАНЕС-Б(М7)
// GENERATED/N2 L: +БОНБОТ/ТР4=031757 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/N2 R: +БОНБОТ/ЗАНЕС=031260 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400175736201260
    emit_word(W_0187, f);
    // --- WORD 0188 @ 011674 ---
// GENERATED/FROM-LST nerot.lst:418 N_GEN 0457 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST nerot.lst:419 N_GEN 0458 КОМАНДА 10 30 00272 11672 ПБ
// НАЗАД
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000043000272
    emit_word(W_0188, f);
    // === SECTION: АNL ===
    // --- WORD 0189 @ 011675 ---
// GENERATED/FROM-LST nerot.lst:420 N_GEN 0459 КОМАНДА 12 24 00000 АNL УИА (М12)
// GENERATED/FROM-LST nerot.lst:421 N_GEN 0460 КОМАНДА 00 010 0000 СЧ ЭКВЫХ
// БЕССМЫСЛЕННО
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240000000105000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 011676 ---
// GENERATED/FROM-LST nerot.lst:422 N_GEN 0461 КОМАНДА 16 24 77747 УИА
// -LДЕШ+1(М16)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247774702200000
    emit_word(W_0190, f);
    // === SECTION: ВЫБ7 ===
    // --- WORD 0191 @ 011677 ---
// GENERATED/FROM-LST nerot.lst:424 N_GEN 0462 КОМАНДА 10 22 00354 11754 ВЫБ7
// МОДА ДЕШL+LДЕШ-1
// GENERATED/FROM-LST nerot.lst:425 N_GEN 0463 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220035470100000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 011700 ---
// GENERATED/FROM-LST nerot.lst:426 N_GEN 0464 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST nerot.lst:427 N_GEN 0465 КОМАНДА 07 000 0000 ЗП РЯ2-Б(М7)
// GENERATED/N2 R: +БОНБОТ/РЯ2=031753 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000334001753
    emit_word(W_0192, f);
    // --- WORD 0193 @ 011701 ---
// GENERATED/FROM-LST nerot.lst:428 N_GEN 0466 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST nerot.lst:429 N_GEN 0467 КОМАНДА 07 012 0000 НТЖ РЯ1-Б(М7)
// GENERATED/N2 R: +БОНБОТ/РЯ1=031752 -БОНБОТ/БОНБОТ=030000 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013034121752
    emit_word(W_0193, f);
    // --- WORD 0194 @ 011702 ---
// GENERATED/FROM-LST nerot.lst:430 N_GEN 0468 КОМАНДА 10 26 00310 11710 ПО
// ДЕШФ0
// GENERATED/FROM-LST nerot.lst:431 N_GEN 0469 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260031052500001
    emit_word(W_0194, f);
    // --- WORD 0195 @ 011703 ---
// GENERATED/FROM-LST nerot.lst:432 N_GEN 0470 КОМАНДА 07 010 0000 СЧ РЯ2-Б(М7)
// GENERATED/FROM-LST nerot.lst:433 N_GEN 0471 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +БОНБОТ/РЯ2=031753 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410175300112650
    emit_word(W_0195, f);
    // --- WORD 0196 @ 011704 ---
// GENERATED/FROM-LST nerot.lst:434 N_GEN 0472 КОМАНДА 07 012 0000 НТЖ РЯ1-Б(М7)
// GENERATED/FROM-LST nerot.lst:435 N_GEN 0473 КОМАНДА 10 26 00310 11710 ПО
// ДЕШФ0
// GENERATED/N2 L: +БОНБОТ/РЯ1=031752 -БОНБОТ/БОНБОТ=030000 +extra 20000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412175242600310
    emit_word(W_0196, f);
    // --- WORD 0197 @ 011705 ---
// GENERATED/FROM-LST nerot.lst:436 N_GEN 0474 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST nerot.lst:437 N_GEN 0475 КОМАНДА 10 22 00277 11677 МОДА
// ВЫБ7
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000142200277
    emit_word(W_0197, f);
    // --- WORD 0198 @ 011706 ---
// GENERATED/FROM-LST nerot.lst:438 N_GEN 0476 КОМАНДА 16 37 00000  ЦИКЛ  0(М16)
// GENERATED/FROM-LST nerot.lst:439 N_GEN 0477 КОМАНДА 07 22 0000 МОДА
// ШКПУ-Б(М7)
// GENERATED/N2 R: +БОНБОТ/ШКПУ=031001 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370000036201001
    emit_word(W_0198, f);
    // --- WORD 0199 @ 011707 ---
// GENERATED/FROM-LST nerot.lst:440 N_GEN 0478 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST nerot.lst:441 N_GEN 0479 КОМАНДА 10 30 00272 11672 ПБ
// НАЗАД
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000043000272
    emit_word(W_0199, f);
    // === SECTION: ДЕШФ0 ===
    // --- WORD 0200 @ 011710 ---
// GENERATED/FROM-LST nerot.lst:442 N_GEN 0480 КОМАНДА 00 010 0000 ДЕШФ0 СЧ
// ДШКОПТ
// GENERATED/FROM-LST nerot.lst:443 N_GEN 0481 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/N2 L: +МОТТ/ДШКОПТ=077030 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110703010110103
    emit_word(W_0200, f);
    // --- WORD 0201 @ 011711 ---
// GENERATED/FROM-LST nerot.lst:444 N_GEN 0482 КОМАНДА 10 27 00317 11717 ПЕ ДЕШФ
// GENERATED/FROM-LST nerot.lst:445 N_GEN 0483 КОМАНДА 07 010 0000 СЧ
// МРДИРО-Б(М7)
// GENERATED/N2 R: +БОНБОТ/МРДИРО=031721 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4270031734101721
    emit_word(W_0201, f);
    // --- WORD 0202 @ 011712 ---
// GENERATED/FROM-LST nerot.lst:446 N_GEN 0484 КОМАНДА 12 011 0103 И Е48(М12)
// GENERATED/FROM-LST nerot.lst:447 N_GEN 0485 КОМАНДА 10 26 00315 11715 ПО
// ДЗПРЩ
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5011010342600315
    emit_word(W_0202, f);
    // --- WORD 0203 @ 011713 ---
// GENERATED/FROM-LST nerot.lst:448 N_GEN 0486 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST nerot.lst:449 N_GEN 0487 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200060531
    emit_word(W_0203, f);
    // --- WORD 0204 @ 011714 ---
// GENERATED/FROM-LST nerot.lst:450 N_GEN 0488 КОМАНДА 10 26 00317 11717 ПО ДЕШФ
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260031702200000
    emit_word(W_0204, f);
    // === SECTION: ДЗПРЩ ===
    // --- WORD 0205 @ 011715 ---
// GENERATED/FROM-LST nerot.lst:452 N_GEN 0489 КОМАНДА 07 22 0000 ДЗПРЩ МОДА
// ДЗАПРЩ-Б(М7)
// GENERATED/FROM-LST nerot.lst:453 N_GEN 0490 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +БОНБОТ/ДЗАПРЩ=031145 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620114566400000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 011716 ---
// GENERATED/FROM-LST nerot.lst:454 N_GEN 0491 КОМАНДА 10 30 00272 11672 ПБ
// НАЗАД
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300027202200000
    emit_word(W_0206, f);
    // === SECTION: ДЕШФ ===
    // --- WORD 0207 @ 011717 ---
// GENERATED/FROM-LST nerot.lst:456 N_GEN 0492 КОМАНДА 12 22 00000 ДЕШФ МОДА
// 0(М12)
// GENERATED/FROM-LST nerot.lst:457 N_GEN 0493 КОМАНДА 07 22 0000 МОДА ДЕШ-Б(М7)
// GENERATED/N2 R: +БОНБОТ/ДЕШ=031603 -БОНБОТ/БОНБОТ=030000 +extra 00000
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5220000036201603
    emit_word(W_0207, f);
    // --- WORD 0208 @ 011720 ---
// GENERATED/FROM-LST nerot.lst:458 N_GEN 0494 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST nerot.lst:459 N_GEN 0495 КОМАНДА 10 30 00272 11672 ПБ
// НАЗАД
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000043000272
    emit_word(W_0208, f);
    // === SECTION: D11721 ===
    // --- WORD 0209 @ 011721 ---
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // === SECTION: D11722 ===
    // --- WORD 0210 @ 011722 ---
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // === SECTION: ДЕШL ===
    // --- WORD 0211 @ 011723 ---
// GENERATED/FROM-LST nerot.lst:462 N_GEN 0498 КОМАНДА 2263046020 442460 ДЕШL
// КОНД П’WСРINР’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2263046020442460
    emit_word(W_0211, f);
    // --- WORD 0212 @ 011724 ---
// GENERATED/FROM-LST nerot.lst:463 N_GEN 0499 КОМАНДА 1404346210 037507 КОНД
// П’РRТАDR’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1404346210037507
    emit_word(W_0212, f);
    // --- WORD 0213 @ 011725 ---
// GENERATED/FROM-LST nerot.lst:464 N_GEN 0500 КОМАНДА 1424346017 631107 КОНД
// П’СRРDТR’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1424346017631107
    emit_word(W_0213, f);
    // --- WORD 0214 @ 011726 ---
// GENERATED/FROM-LST nerot.lst:465 N_GEN 0501 КОМАНДА 2262510514 420060 КОНД
// П’WКNТАР’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2262510514420060
    emit_word(W_0214, f);
    // --- WORD 0215 @ 011727 ---
// GENERATED/FROM-LST nerot.lst:466 N_GEN 0502 КОМАНДА 1344250414 241105 КОНД
// П’ОNLСIN’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1344250414241105
    emit_word(W_0215, f);
    // --- WORD 0216 @ 011730 ---
// GENERATED/FROM-LST nerot.lst:467 N_GEN 0503 КОМАНДА 2244406213 444462 КОНД
// П’VSТОUТ’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2244406213444462
    emit_word(W_0216, f);
    // --- WORD 0217 @ 011731 ---
// GENERATED/FROM-LST nerot.lst:468 N_GEN 0504 КОМАНДА 2162246022 030045 КОНД
// П’RЕРSРЕ’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2162246022030045
    emit_word(W_0217, f);
    // --- WORD 0218 @ 011732 ---
// GENERATED/FROM-LST nerot.lst:471 N_GEN 0505 КОМАНДА 1444105414 443440 КОНД
// П’ТIМТRА’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1444105414443440
    emit_word(W_0218, f);
    // --- WORD 0219 @ 011733 ---
// GENERATED/FROM-LST nerot.lst:472 N_GEN 0506 КОМАНДА 1402011017 622504 КОНД
// П’РАSDЕL’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402011017622504
    emit_word(W_0219, f);
    // --- WORD 0220 @ 011734 ---
// GENERATED/FROM-LST nerot.lst:473 N_GEN 0507 КОМАНДА 2124445422 025113 КОНД
// П’NUМSКW’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2124445422025113
    emit_word(W_0220, f);
    // --- WORD 0221 @ 011735 ---
// GENERATED/FROM-LST nerot.lst:474 N_GEN 0508 КОМАНДА 2304344013 027077 КОНД
// П’ZRАМОD’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2304344013027077
    emit_word(W_0221, f);
    // --- WORD 0222 @ 011736 ---
// GENERATED/FROM-LST nerot.lst:475 N_GEN 0509 КОМАНДА 1344347717 620062 КОНД
// П’ОRDDАТ’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1344347717620062
    emit_word(W_0222, f);
    // --- WORD 0223 @ 011737 ---
// GENERATED/FROM-LST nerot.lst:476 N_GEN 0510 КОМАНДА 2162011414 042056 КОНД
// П’RАZРLО’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2162011414042056
    emit_word(W_0223, f);
    // --- WORD 0224 @ 011740 ---
// GENERATED/FROM-LST nerot.lst:477 N_GEN 0511 КОМАНДА 1122604520 044005 КОНД
// П’ЕМЕFS5’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122604520044005
    emit_word(W_0224, f);
    // --- WORD 0225 @ 011741 ---
// GENERATED/FROM-LST nerot.lst:478 N_GEN 0512 КОМАНДА 2004401022 022462 КОНД
// П’FS8SЕТ’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004401022022462
    emit_word(W_0225, f);
    // --- WORD 0226 @ 011742 ---
// GENERATED/FROM-LST nerot.lst:479 N_GEN 0513 КОМАНДА 2122706213 444062 КОНД
// П’NОТОSТ’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2122706213444062
    emit_word(W_0226, f);
    // --- WORD 0227 @ 011743 ---
// GENERATED/FROM-LST nerot.lst:480 N_GEN 0514 КОМАНДА 1344010022 626456 КОНД
// П’ОFFWНО’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1344010022626456
    emit_word(W_0227, f);
    // --- WORD 0228 @ 011744 ---
// GENERATED/FROM-LST nerot.lst:481 N_GEN 0515 КОМАНДА 2124451017 637510 КОНД
// П’NUSDDS’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2124451017637510
    emit_word(W_0228, f);
    // --- WORD 0229 @ 011745 ---
// GENERATED/FROM-LST nerot.lst:482 N_GEN 0516 КОМАНДА 2243047714 020061 КОНД
// П’VСDРАС’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2243047714020061
    emit_word(W_0229, f);
    // --- WORD 0230 @ 011746 ---
// GENERATED/FROM-LST nerot.lst:483 N_GEN 0517 КОМАНДА 2164607713 041105 КОНД
// П’RZDМIN’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2164607713041105
    emit_word(W_0230, f);
    // --- WORD 0231 @ 011747 ---
// GENERATED/FROM-LST nerot.lst:484 N_GEN 0518 КОМАНДА 2144444014 027077 КОНД
// П’QUАРОD’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2144444014027077
    emit_word(W_0231, f);
    // --- WORD 0232 @ 011750 ---
// GENERATED/FROM-LST nerot.lst:485 N_GEN 0519 КОМАНДА 2162251020 027107 КОНД
// П’RЕSFОR’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2162251020027107
    emit_word(W_0232, f);
    // --- WORD 0233 @ 011751 ---
// GENERATED/FROM-LST nerot.lst:486 N_GEN 0520 КОМАНДА 1123246122 045505 КОНД
// П’ЕХСSWN’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123246122045505
    emit_word(W_0233, f);
    // --- WORD 0234 @ 011752 ---
// GENERATED/FROM-LST nerot.lst:487 N_GEN 0521 КОМАНДА 1343010722 230107 КОНД
// П’ОРRUРR’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343010722230107
    emit_word(W_0234, f);
    // --- WORD 0235 @ 011753 ---
// GENERATED/FROM-LST nerot.lst:488 N_GEN 0522 КОМАНДА 2262711011 244054 КОНД
// П’WОSЕSМ’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2262711011244054
    emit_word(W_0235, f);
    // --- WORD 0236 @ 011754 ---
// GENERATED/FROM-LST nerot.lst:489 N_GEN 0523 КОМАНДА 2164604521 622401 КОНД
// П’RZЕRЕ1’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2164604521622401
    emit_word(W_0236, f);
    // === SECTION: ЕNDДЕШ ===
    // --- WORD 0237 @ 011755 ---
// GENERATED/FROM-LST nerot.lst:490 N_GEN 0524 КОМАНДА 2164440121 644402 ЕNDДЕШ
// КОНД П’RU1RU2’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2164440121644402
    emit_word(W_0237, f);
    // === SECTION: D11756 ===
    // --- WORD 0238 @ 011756 ---
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // === SECTION: D11757 ===
    // --- WORD 0239 @ 011757 ---
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // === SECTION: D11760 ===
    // --- WORD 0240 @ 011760 ---
// GENERATED/FROM-LST nerot.lst:494 N_GEN 0528 КОМАНДА 0003770177 417740 D11760
// КОНД В’0003770177417740’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003770177417740
    emit_word(W_0240, f);
    // === SECTION: D11761 ===
    // --- WORD 0241 @ 011761 ---
// GENERATED/FROM-LST nerot.lst:495 N_GEN 0529 КОМАНДА 0000017200 000000 D11761
// КОНД В’0000017200000000’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000017200000000
    emit_word(W_0241, f);
    // === SECTION: D11762 ===
    // --- WORD 0242 @ 011762 ---
// GENERATED/FROM-LST nerot.lst:496 N_GEN 0530 КОМАНДА 0007777700 000777 D11762
// КОНД В’0007777700000777’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0007777700000777
    emit_word(W_0242, f);
    // === SECTION: D11763 ===
    // --- WORD 0243 @ 011763 ---
// GENERATED/FROM-LST nerot.lst:497 N_GEN 0531 КОМАНДА 0000777700 007777 D11763
// КОНД В’0000777700007777’
// GENERATED/FROM-LST: no nerot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777700007777
    emit_word(W_0243, f);
    fclose(f);
    return 0;
}
