// smena3_readable.c - editable C source for СМЕНА3 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/smena3.lst
// SHA256 LST : 8969b13952805349afa8cb08dc26774e0e41d14826f83af088fff068b28cfe45
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/smena3.be
// SHA256 BE  : 8b4b8a89ec02da9f377b181bf04d905ec2f39362868f6538bca301f082b32a14
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/smena3.be.tab
// SHA256 TAB : 3081f7675c51567d47ea72d3dbf6d681dad3952b5be2b1801a3ccfba7fc899ae
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/smena3.from_nano.bin
// SHA256 REF : 66b1601e67136a61a6dd95ed84cabe28f816a52cdcaf2b39a55547d536910c5f
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real smena3.be lines are tagged
// COMMENT-SOURCE smena3.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00317 (207 words, 1242 bytes), base 011400(8), src 'smena3'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: smena3.lst / smena3.be; owner/address from smena3.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/smena3.readable.c.bin";
static const char *SYM_A = "А"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_E10P3 = "Е10П3"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_E21E18 = "Е21Е18"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_KRML = "КРМЛ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_PROSM = "ПРОСМ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_OSKUS1 = "ОСКУС1"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_OCHKUS1 = "ОЧКУС1"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_P14 = "П14"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_OCHKS1 = "ОЧКС1"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_ZAKDRB = "ЗАКДРБ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_SHKVYP = "ШКВЫП"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_VYZA = "ВЫЗА"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_OTV = "ОТВ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_PERST = "ПЕРСТ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_VYBZ = "ВЫБЗ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_ZON = "ЗОН"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_ZAME = "ЗАМЕ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_VR = "ВР"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_SHI = "ШИ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_SCHZAK = "СЧЗАК"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_VYBZ1 = "ВЫБЗ1"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_TBZN = "ТБЗН"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_OCHKSUM = "ОЧКСУМ"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_VYMG = "ВЫМГ"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_YAM16 = "ЯМ16"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_ENR = "ЕNR"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_MIN17 = "МИН17"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_FKUSAD = "ФКУСАД"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_OCHLIS = "ОЧЛИС"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_SHZZOBM = "ШЗЗОБМ"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_NETNAP = "НЕТНАП"; // owner ДИСП70; smena3.be ВНЕШ
static const char *SYM_FIZUR = "ФИЗУР"; // owner ВЗУ; smena3.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; smena3.be ВНЕШ
static const char *SYM_ZKVOCH = "ЗКВОЧ"; // owner ВЗУ; smena3.be ВНЕШ
static const char *SYM_ESTB = "ЕСТЬБ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_ZAS = "ЗАС"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_VOZV = "ВОЗВ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_SML1 = "СМЛ1"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_NVML4 = "НВМЛ4"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_RABDI = "РАБДИ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_E30P28 = "Е30П28"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_NOMM = "НОММ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_PRI = "ПРИ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_V1 = "В1"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_KONS = "КОНС"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_NOVD = "НОВД"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_OBSCH = "ОБЩ"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_R = "Р"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_R1 = "Р1"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_R4 = "Р4"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_R7 = "Р7"; // owner НОМБОБ; smena3.be ВНЕШ
static const char *SYM_PRL17A = "ПРЛ17А"; // owner ДМЛМБ; smena3.be ВНЕШ
static const char *SYM_VYBMG = "ВЫБМГ"; // owner ДМЛМБ; smena3.be ВНЕШ
static const char *SYM_SHIML = "ШИМЛ"; // owner КИТ; smena3.be ВНЕШ
static const char *SYM_ZOB = "ЗОБ"; // owner КИТ; smena3.be ВНЕШ
static const char *SYM_DEL = "ДЕЛ"; // owner КИТ; smena3.be ВНЕШ
static const char *SYM_SMEML = "СМЕМЛ"; // owner КИТ; smena3.be ВНЕШ
static const char *SYM_RAOBSCH = "РАОБЩ"; // owner ДИСКИ; smena3.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; smena3.be ВНЕШ
static const char *TEXT_00 = "Т ∨ 8 9 _ _";
// N_GEN 0188 smena3.lst:131 OBJECT 1445001002200000 [LST-PROVED]
static const char *TEXT_01 = "1 Р _ 2 _ 1";
// N_GEN 0197 smena3.lst:142 OBJECT 0023000000400001 [LST-PROVED]
static const char *TEXT_02 = "9 _ _ ≠^ 0^ _";
// N_GEN 0207 smena3.lst:154 OBJECT 0220000047100000 [LST-PROVED]
static const char *TEXT_03 = "␤ 3 4 9 _ _";
// N_GEN 0221 smena3.lst:168 OBJECT 3700140402200000 [LST-PROVED]
static const char *TEXT_04 = "+ 4 3 F 2^ Ф^";
// N_GEN 0237 smena3.lst:185 OBJECT 0240200320101264 [LST-TESTED]
static const char *TEXT_05 = "+ _ 3 9 _ _";
// N_GEN 0241 smena3.lst:189 OBJECT 0240000302200000 [LST-PROVED]
static const char *TEXT_06 = ": 0^ _ 2 А 9";
// N_GEN 0275 smena3.lst:226 OBJECT 0770000000420011 [LST-PROVED]
static const char *TEXT_07 = "(^ F 1 Т ∨ 1";
// N_GEN 0281 smena3.lst:232 OBJECT 4444000114450001 [LST-PROVED]
static const char *TEXT_08 = "⏨ 1^ > ⏨ 1 <";
// N_GEN 0283 smena3.lst:234 OBJECT 0410043604000435 [LST-TESTED]
static const char *TEXT_09 = "⏨ 1^ ⩽ ⏨ 1 ‾";
// N_GEN 0285 smena3.lst:236 OBJECT 0410051604000515 [LST-TESTED]
static const char *TEXT_10 = "⏨ 1^ Т^ ⏨ 1 С^";
// N_GEN 0287 smena3.lst:238 OBJECT 0410066204000661 [LST-TESTED]
static const char *TEXT_11 = ":^ 0^ _ _ 0^ _";
// N_GEN 0291 smena3.lst:242 OBJECT 4770000000100000 [LST-PROVED]
static const char *TEXT_12 = "Р 1 > ␤^ _ _";
// N_GEN 0293 smena3.lst:244 OBJECT 1400043677000000 [LST-TESTED]
static const char *TEXT_13 = "В^ F 4 + _ 3";
// N_GEN 0315 smena3.lst:266 OBJECT 5044000402400003 [LST-PROVED]
static const char *TEXT_14 = "Т ∨ 4 F 0^ _";
// N_GEN 0317 smena3.lst:268 OBJECT 1445000420100000 [LST-TESTED]
static const char *TEXT_15 = "F 0^ _ _ А^ Z";
// N_GEN 0325 smena3.lst:278 OBJECT 2010000000120114 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: smena3.lst КОМАНДА/N ГЕН; smena3.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 207 // ДЛИНА ПРОГ=00317
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000043_A = 35; // 0000043(8) А owner НОМБОБ; smena3.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; smena3.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; smena3.be ВНЕШ
static const int A_000176_E10P3 = 126;
// 0000176(8) Е10П3 owner ДИСП70; smena3.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; smena3.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; smena3.be ВНЕШ
static const int A_000235_E21E18 = 157;
// 0000235(8) Е21Е18 owner ДИСП70; smena3.be ВНЕШ
static const int A_000341_KRML = 225;
// 0000341(8) КРМЛ owner НОМБОБ; smena3.be ВНЕШ
static const int A_000350_PROSM = 232;
// 0000350(8) ПРОСМ owner НОМБОБ; smena3.be ВНЕШ
static const int A_000357_OSKUS1 = 239;
// 0000357(8) ОСКУС1 owner НОМБОБ; smena3.be ВНЕШ
static const int A_000357_OCHKUS1 = 239;
// 0000357(8) ОЧКУС1 owner НОМБОБ; smena3.be ВНЕШ
static const int A_000372_P14 = 250;
// 0000372(8) П14 owner ДИСП70; smena3.be ВНЕШ
static const int A_000437_OCHKS1 = 287;
// 0000437(8) ОЧКС1 owner НОМБОБ; smena3.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; smena3.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; smena3.be ВНЕШ
static const int A_000517_ZAKDRB = 335;
// 0000517(8) ЗАКДРБ owner НОМБОБ; smena3.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; smena3.be ВНЕШ
static const int A_000535_SHKVYP = 349;
// 0000535(8) ШКВЫП owner НОМБОБ; smena3.be ВНЕШ
static const int A_000544_VYZA = 356;
// 0000544(8) ВЫЗА owner НОМБОБ; smena3.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; smena3.be ВНЕШ
static const int A_000553_OTV = 363;
// 0000553(8) ОТВ owner НОМБОБ; smena3.be ВНЕШ
static const int A_000554_PERST = 364;
// 0000554(8) ПЕРСТ owner НОМБОБ; smena3.be ВНЕШ
static const int A_000563_VYBZ = 371;
// 0000563(8) ВЫБЗ owner НОМБОБ; smena3.be ВНЕШ
static const int A_000572_ZON = 378;
// 0000572(8) ЗОН owner НОМБОБ; smena3.be ВНЕШ
static const int A_000573_ZAME = 379;
// 0000573(8) ЗАМЕ owner НОМБОБ; smena3.be ВНЕШ
static const int A_000574_VR = 380;
// 0000574(8) ВР owner НОМБОБ; smena3.be ВНЕШ
static const int A_000603_SHI = 387;
// 0000603(8) ШИ owner НОМБОБ; smena3.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; smena3.be ВНЕШ
static const int A_000616_SCHZAK = 398;
// 0000616(8) СЧЗАК owner ДИСП70; smena3.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; smena3.be ВНЕШ
static const int A_000664_VYBZ1 = 436;
// 0000664(8) ВЫБЗ1 owner НОМБОБ; smena3.be ВНЕШ
static const int A_001000_TBZN = 512;
// 0001000(8) ТБЗН owner ДИСП70; smena3.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; smena3.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; smena3.be ВНЕШ
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; smena3.be ВНЕШ
static const int A_001217_OCHKSUM = 655;
// 0001217(8) ОЧКСУМ owner ДИСП70; smena3.be ВНЕШ
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; smena3.be ВНЕШ
static const int A_001332_VYMG = 730;
// 0001332(8) ВЫМГ owner ДИСП70; smena3.be ВНЕШ
static const int A_001342_YAM16 = 738;
// 0001342(8) ЯМ16 owner ДИСП70; smena3.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; smena3.be ВНЕШ
static const int A_001772_ENR = 1018;
// 0001772(8) ЕNR owner ДИСП70; smena3.be ВНЕШ
static const int A_002065_MIN17 = 1077;
// 0002065(8) МИН17 owner ДИСП70; smena3.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; smena3.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; smena3.be ВНЕШ
static const int A_003130_FKUSAD = 1624;
// 0003130(8) ФКУСАД owner ДИСП70; smena3.be ВНЕШ
static const int A_003131_OCHLIS = 1625;
// 0003131(8) ОЧЛИС owner ДИСП70; smena3.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; smena3.be ВНЕШ
static const int A_003764_SHZZOBM = 2036;
// 0003764(8) ШЗЗОБМ owner ДИСП70; smena3.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; smena3.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; smena3.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; smena3.be ВНЕШ
static const int A_005171_NETNAP = 2681;
// 0005171(8) НЕТНАП owner ДИСП70; smena3.be ВНЕШ
static const int A_005203_FIZUR = 2691;
// 0005203(8) ФИЗУР owner ВЗУ; smena3.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; smena3.be ВНЕШ
static const int A_006365_ZKVOCH = 3317;
// 0006365(8) ЗКВОЧ owner ВЗУ; smena3.be ВНЕШ
static const int A_010321_ESTB = 4305;
// 0010321(8) ЕСТЬБ owner НОМБОБ; smena3.be ВНЕШ
static const int A_010372_ZAS = 4346;
// 0010372(8) ЗАС owner НОМБОБ; smena3.be ВНЕШ
static const int A_010602_VOZV = 4482;
// 0010602(8) ВОЗВ owner НОМБОБ; smena3.be ВНЕШ
static const int A_010712_SML1 = 4554;
// 0010712(8) СМЛ1 owner НОМБОБ; smena3.be ВНЕШ
static const int A_010775_NVML4 = 4605;
// 0010775(8) НВМЛ4 owner НОМБОБ; smena3.be ВНЕШ
static const int A_011012_RABDI = 4618;
// 0011012(8) РАБДИ owner НОМБОБ; smena3.be ВНЕШ
static const int A_011313_KUS = 4811;
// 0011313(8) КУС owner НОМБОБ; smena3.be ВНЕШ
static const int A_011315_E30P28 = 4813;
// 0011315(8) Е30П28 owner НОМБОБ; smena3.be ВНЕШ
static const int A_011317_NOMM = 4815;
// 0011317(8) НОММ owner НОМБОБ; smena3.be ВНЕШ
static const int A_011322_PRI = 4818;
// 0011322(8) ПРИ owner НОМБОБ; smena3.be ВНЕШ
static const int A_011325_V1 = 4821;
// 0011325(8) В1 owner НОМБОБ; smena3.be ВНЕШ
static const int A_011333_KONS = 4827;
// 0011333(8) КОНС owner НОМБОБ; smena3.be ВНЕШ
static const int A_011340_NOVD = 4832;
// 0011340(8) НОВД owner НОМБОБ; smena3.be ВНЕШ
static const int A_011344_OBSCH = 4836;
// 0011344(8) ОБЩ owner НОМБОБ; smena3.be ВНЕШ
static const int A_011357_R = 4847; // 0011357(8) Р owner НОМБОБ; smena3.be ВНЕШ
static const int A_011360_R1 = 4848;
// 0011360(8) Р1 owner НОМБОБ; smena3.be ВНЕШ
static const int A_011363_R4 = 4851;
// 0011363(8) Р4 owner НОМБОБ; smena3.be ВНЕШ
static const int A_011366_R7 = 4854;
// 0011366(8) Р7 owner НОМБОБ; smena3.be ВНЕШ
static const int A_065422_PRL17A = 27410;
// 0065422(8) ПРЛ17А owner ДМЛМБ; smena3.be ВНЕШ
static const int A_065572_VYBMG = 27514;
// 0065572(8) ВЫБМГ owner ДМЛМБ; smena3.be ВНЕШ
static const int A_072274_SHIML = 29884;
// 0072274(8) ШИМЛ owner КИТ; smena3.be ВНЕШ
static const int A_072304_ZOB = 29892;
// 0072304(8) ЗОБ owner КИТ; smena3.be ВНЕШ
static const int A_072306_DEL = 29894;
// 0072306(8) ДЕЛ owner КИТ; smena3.be ВНЕШ
static const int A_072315_SMEML = 29901;
// 0072315(8) СМЕМЛ owner КИТ; smena3.be ВНЕШ
static const int A_073506_RAOBSCH = 30534;
// 0073506(8) РАОБЩ owner ДИСКИ; smena3.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; smena3.be ВНЕШ
static const long long W_0000 = 123707481326077;
// N_GEN 0184 smena3.lst:127 OBJECT 3410134436600775 [LST-TESTED] N2 L:
// +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0001 = 133603019849728;
// N_GEN 0186 smena3.lst:129 OBJECT 3630134042400000 [LST-TESTED] N2 L:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0002 = 55319313580032;
// N_GEN 0188 smena3.lst:131 OBJECT 1445001002200000 [LST-PROVED]
static const long long W_0003 = 562003771392;
// N_GEN 0194 smena3.lst:138 OBJECT 0010133202200000 [LST-TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_0004 = 123158027502354;
// N_GEN 0195 smena3.lst:140 OBJECT 3400136636601422 [LST-TESTED] N2 L:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0005 = 1305670189057;
// N_GEN 0197 smena3.lst:142 OBJECT 0023000000400001 [LST-PROVED]
static const long long W_0006 = 18152645759071;
// N_GEN 0199 smena3.lst:146 OBJECT 0410117600110137 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
static const long long W_0007 = 135802840449662;
// N_GEN 0201 smena3.lst:148 OBJECT 3670142004101176 [LST-TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
static const long long W_0008 = 2062725190259;
// N_GEN 0203 smena3.lst:150 OBJECT 0036010400111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0009 = 123157691826426;
// N_GEN 0205 smena3.lst:152 OBJECT 3400134236200372 [LST-TESTED] N2 L:
// +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
static const long long W_0010 = 9895614906368;
// N_GEN 0207 smena3.lst:154 OBJECT 0220000047100000 [LST-PROVED]
static const long long W_0011 = 18152645759226;
// N_GEN 0209 smena3.lst:156 OBJECT 0410117600110372 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
static const long long W_0012 = 135802805846746;
// N_GEN 0211 smena3.lst:158 OBJECT 3670141600101332 [LST-TESTED] N2 R:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_0013 = 18280488108762;
// N_GEN 0213 smena3.lst:160 OBJECT 0412010200001332 [LST-TESTED] N2 R:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_0014 = 18152645775455;
// N_GEN 0215 smena3.lst:162 OBJECT 0410117600150137 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
static const long long W_0015 = 17602890563587;
// N_GEN 0217 smena3.lst:164 OBJECT 0400117602400003 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
static const long long W_0016 = 123707776344130;
// N_GEN 0219 smena3.lst:166 OBJECT 3410136604120102 [LST-TESTED] N2 L:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0017 = 136352394444800;
// N_GEN 0221 smena3.lst:168 OBJECT 3700140402200000 [LST-PROVED]
static const long long W_0018 = 141293459800882;
// N_GEN 0227 smena3.lst:175 OBJECT 4010056236601462 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫБЗ=000563 -literal 00001 +extra 00000
static const long long W_0019 = 1307649900548;
// N_GEN 0229 smena3.lst:177 OBJECT 0023016600400004 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0020 = 141293455974467;
// N_GEN 0231 smena3.lst:179 OBJECT 4010056220120103 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫБЗ=000563 -literal 00001 +extra 00000
static const long long W_0021 = 140743704347059;
// N_GEN 0233 smena3.lst:181 OBJECT 4000056240100663 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫБЗ=000563 -literal 00001 +extra 00000
static const long long W_0022 = 70988351636250;
// N_GEN 0235 smena3.lst:183 OBJECT 2011010336701432 [LST-PROVED]
static const long long W_0023 = 11012350706356;
// N_GEN 0237 smena3.lst:185 OBJECT 0240200320101264 [LST-TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0024 = 905600565978;
// N_GEN 0239 smena3.lst:187 OBJECT 0015133200001332 [LST-TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 50000
static const long long W_0025 = 10995167199232;
// N_GEN 0241 smena3.lst:189 OBJECT 0240000302200000 [LST-PROVED]
static const long long W_0026 = 141292856201579;
// N_GEN 0242 smena3.lst:191 OBJECT 4010051640150553 [LST-TESTED] N2 L:
// +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
static const long long W_0027 = 141430789636882;
// N_GEN 0244 smena3.lst:193 OBJECT 4012055376401422 [LST-TESTED] N2 L:
// +НОМБОБ/ПЕРСТ=000554 -literal 00001 +extra 20000
static const long long W_0028 = 133047384834048;
// N_GEN 0246 smena3.lst:195 OBJECT 3620060207100000 [LST-TESTED] N2 L:
// +НОМБОБ/ВОЗВ=010602 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0029 = 133054244454400;
// N_GEN 0248 smena3.lst:197 OBJECT 3620143276400000 [LST-PROVED]
static const long long W_0030 = 53330072064114;
// N_GEN 0255 smena3.lst:204 OBJECT 1410034000050162 [LST-TESTED] N2 L:
// +НОМБОБ/КРМЛ=000341 -literal 00001 +extra 00000
static const long long W_0031 = 52780330942703;
// N_GEN 0257 smena3.lst:206 OBJECT 1400034070100357 [LST-TESTED] N2 L:
// +НОМБОБ/КРМЛ=000341 -literal 00001 +extra 00000
static const long long W_0032 = 5518026465386;
// N_GEN 0259 smena3.lst:208 OBJECT 0120230400360152 [LST-TESTED] N2 L:
// +КИТ/ЗОБ=072304 +extra 00000
static const long long W_0033 = 2199043211642;
// N_GEN 0261 smena3.lst:212 OBJECT 0040000114100572 [LST-TESTED] N2 R:
// +НОМБОБ/ЗОН=000572 +extra 00000
static const long long W_0034 = 18280508031354;
// N_GEN 0263 smena3.lst:214 OBJECT 0412010314000572 [LST-TESTED] N2 R:
// +НОМБОБ/ЗОН=000572 +extra 00000
static const long long W_0035 = 29136470966387;
// N_GEN 0265 smena3.lst:216 OBJECT 0647773500100163 [LST-TESTED] N2 L:
// -НОМБОБ/А=000043 +extra 00000
static const long long W_0036 = 159018000581366;
// N_GEN 0267 smena3.lst:218 OBJECT 4412010334001366 [LST-TESTED] N2 R:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0037 = 62672163864946;
// N_GEN 0269 smena3.lst:220 OBJECT 1620000004100562 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0038 = 124257534803968;
// N_GEN 0271 smena3.lst:222 OBJECT 3420136616200000 [LST-TESTED] N2 L:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0039 = 17598401544997;
// N_GEN 0273 smena3.lst:224 OBJECT 0400056236201445 [LST-TESTED] N2 L:
// +НОМБОБ/ЗАКДРБ=000517 +НОМБОБ/А=000043 +extra 00000
static const long long W_0040 = 34634616414217;
// N_GEN 0275 smena3.lst:226 OBJECT 0770000000420011 [LST-PROVED]
static const long long W_0041 = 757826888025;
// N_GEN 0277 smena3.lst:228 OBJECT 0013016200120531 [LST-TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0042 = 135253647359954;
// N_GEN 0279 smena3.lst:230 OBJECT 3660146146577722 [LST-PROVED]
static const long long W_0043 = 160803595636737;
// N_GEN 0281 smena3.lst:232 OBJECT 4444000114450001 [LST-PROVED]
static const long long W_0044 = 18146741190941;
// N_GEN 0283 smena3.lst:234 OBJECT 0410043604000435 [LST-TESTED] N2 L:
// +НОМБОБ/ОЧКУС1=000357 +literal 00057 +extra 00000
static const long long W_0045 = 18147546497357;
// N_GEN 0285 smena3.lst:236 OBJECT 0410051604000515 [LST-TESTED] N2 L:
// +НОМБОБ/ОЧКС1=000437 +literal 00057 +extra 00000
static const long long W_0046 = 18149224219057;
// N_GEN 0287 smena3.lst:238 OBJECT 0410066204000661 [LST-TESTED] N2 L:
// +НОМБОБ/ШИ=000603 +literal 00057 +extra 00000
static const long long W_0047 = 29137082843948;
// N_GEN 0289 smena3.lst:240 OBJECT 0650000136201454 [LST-PROVED]
static const long long W_0048 = 175372104663040;
// N_GEN 0291 smena3.lst:242 OBJECT 4770000000100000 [LST-PROVED]
static const long long W_0049 = 52781372932096;
// N_GEN 0293 smena3.lst:244 OBJECT 1400043677000000 [LST-TESTED] N2 L:
// +НОМБОБ/ОЧКУС1=000357 +literal 00057 +extra 00000
static const long long W_0050 = 53332680573829;
// N_GEN 0300 smena3.lst:251 OBJECT 1410057336601605 [LST-TESTED] N2 L:
// +НОМБОБ/ЗАМЕ=000573 +extra 00000
static const long long W_0051 = 133603010842690;
// N_GEN 0303 smena3.lst:254 OBJECT 3630134000110102 [LST-TESTED] N2 L:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0052 = 135255049675131;
// N_GEN 0305 smena3.lst:256 OBJECT 3660160514120573 [LST-TESTED] N2 R:
// +НОМБОБ/ЗАМЕ=000573 +extra 20000
static const long long W_0053 = 52782924071652;
// N_GEN 0307 smena3.lst:258 OBJECT 1400057334101344 [LST-TESTED] N2 L:
// +НОМБОБ/ЗАМЕ=000573 +extra 00000
static const long long W_0054 = 2199202234367;
// N_GEN 0309 smena3.lst:260 OBJECT 0040001252577777 [LST-PROVED]
static const long long W_0055 = 178395829370883;
// N_GEN 0315 smena3.lst:266 OBJECT 5044000402400003 [LST-PROVED]
static const long long W_0056 = 55319250108416;
// N_GEN 0317 smena3.lst:268 OBJECT 1445000420100000 [LST-TESTED] N2 R: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0057 = 619758420866;
// N_GEN 0319 smena3.lst:270 OBJECT 0011011436601602 [LST-PROVED]
static const long long W_0058 = 70918507373283;
// N_GEN 0321 smena3.lst:272 OBJECT 2010000034121343 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0059 = 123775814960002;
// N_GEN 0323 smena3.lst:276 OBJECT 3411131536701602 [LST-TESTED] N2 L:
// +НОМБОБ/Е30П28=011315 -НОМБОБ/НОМБОБ=010000 +extra 10000
static const long long W_0060 = 70918500032588;
// N_GEN 0325 smena3.lst:278 OBJECT 2010000000120114 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0061 = 70368744300638;
// N_GEN 0327 smena3.lst:280 OBJECT 2000000000360136 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0062 = 624488874735;
// N_GEN 0329 smena3.lst:282 OBJECT 0011054634001357 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0063 = 624062234628;
// N_GEN 0331 smena3.lst:284 OBJECT 0011051500400004 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0064 = 178395963072522;
// N_GEN 0333 smena3.lst:286 OBJECT 5044001400420012 [LST-PROVED]
static const long long W_0065 = 624062234634;
// N_GEN 0335 smena3.lst:288 OBJECT 0011051500400012 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0066 = 133044429946880;
// N_GEN 0337 smena3.lst:290 OBJECT 3620032177100000 [LST-TESTED] N2 L:
// +НОМБОБ/ЕСТЬБ=010321 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0067 = 2336663658565;
// N_GEN 0339 smena3.lst:292 OBJECT 0042001400360105 [LST-PROVED]
static const long long W_0068 = 757834187490;
// N_GEN 0341 smena3.lst:294 OBJECT 0013016234001342 [LST-TESTED] N2 R:
// +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
static const long long W_0069 = 123157926118098;
// N_GEN 0343 smena3.lst:296 OBJECT 3400136034001322 [LST-TESTED] N2 L:
// +НОМБОБ/Р1=011360 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0070 = 123707657936965;
// N_GEN 0345 smena3.lst:298 OBJECT 3410135700360105 [LST-TESTED] N2 L:
// +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0071 = 757834187489;
// N_GEN 0347 smena3.lst:300 OBJECT 0013016234001341 [LST-TESTED] N2 R:
// +НОМБОБ/НОВД=011340 +literal 00001 +extra 00000
static const long long W_0072 = 133603265642496;
// N_GEN 0349 smena3.lst:302 OBJECT 3630135714100000 [LST-TESTED] N2 L:
// +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0073 = 894628307020;
// N_GEN 0351 smena3.lst:304 OBJECT 0015011400120114 [LST-PROVED]
static const long long W_0074 = 133603265609728;
// N_GEN 0353 smena3.lst:306 OBJECT 3630135714000000 [LST-TESTED] N2 L:
// +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0075 = 136347126398976;
// N_GEN 0355 smena3.lst:308 OBJECT 3700071202200000 [LST-TESTED] N2 L:
// +НОМБОБ/СМЛ1=010712 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0076 = 594737664654;
// N_GEN 0361 smena3.lst:315 OBJECT 0010517110111216 [LST-TESTED] N2 L:
// +ДИСП70/НЕТНАП=005171 +extra 00000
static const long long W_0077 = 123775847760623;
// N_GEN 0363 smena3.lst:317 OBJECT 3411131734001357 [LST-TESTED] N2 L:
// +НОМБОБ/НОММ=011317 -НОМБОБ/НОМБОБ=010000 +extra 10000
static const long long W_0078 = 229260556099644;
// N_GEN 0365 smena3.lst:319 OBJECT 6410134200360074 [LST-TESTED] N2 L:
// +ДИСП70/ЯМ16=001342 +extra 00000
static const long long W_0079 = 124051259981825;
// N_GEN 0367 smena3.lst:321 OBJECT 3415135722200001 [LST-TESTED] N2 L:
// +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0080 = 124051324404366;
// N_GEN 0369 smena3.lst:323 OBJECT 3415136310001216 [LST-TESTED] N2 L:
// +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0081 = 133055204261888;
// N_GEN 0371 smena3.lst:325 OBJECT 3620152413700000 [LST-PROVED]
static const long long W_0082 = 213580309595010;
// N_GEN 0373 smena3.lst:327 OBJECT 6044001237001602 [LST-PROVED]
static const long long W_0083 = 46728993178627;
// N_GEN 0379 smena3.lst:333 OBJECT 1247776102402003 [LST-PROVED]
static const long long W_0084 = 81913606979597;
// N_GEN 0381 smena3.lst:335 OBJECT 2247777734440015 [LST-PROVED]
static const long long W_0085 = 35745108263762;
// N_GEN 0383 smena3.lst:337 OBJECT 1010121636601522 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0086 = 620077187921;
// N_GEN 0385 smena3.lst:341 OBJECT 0011013736601521 [LST-PROVED]
static const long long W_0087 = 35745100324932;
// N_GEN 0387 smena3.lst:343 OBJECT 1010121600360104 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0088 = 80264372986593;
// N_GEN 0389 smena3.lst:345 OBJECT 2220000134121341 [LST-TESTED] N2 R:
// +НОМБОБ/НОВД=011340 +literal 00001 +extra 20000
static const long long W_0089 = 629002699612;
// N_GEN 0391 smena3.lst:347 OBJECT 0011116336701534 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0090 = 35745113875188;
// N_GEN 0393 smena3.lst:349 OBJECT 1010121664121364 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0091 = 621100598092;
// N_GEN 0395 smena3.lst:351 OBJECT 0011023436601514 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0092 = 240793037636437;
// N_GEN 0397 smena3.lst:353 OBJECT 6657777736201525 [LST-PROVED]
static const long long W_0093 = 87411182535505;
// N_GEN 0399 smena3.lst:355 OBJECT 2370000037001521 [LST-PROVED]
static const long long W_0094 = 10995175031118;
// N_GEN 0405 smena3.lst:361 OBJECT 0240000340100516 [LST-TESTED] N2 R:
// +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
static const long long W_0095 = 123158027502534;
// N_GEN 0407 smena3.lst:363 OBJECT 3400136636601706 [LST-TESTED] N2 L:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0096 = 1307649900548;
// N_GEN 0409 smena3.lst:365 OBJECT 0023016600400004 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0097 = 2199177547780;
// N_GEN 0411 smena3.lst:367 OBJECT 0040001114450004 [LST-PROVED]
static const long long W_0098 = 141293209555011;
// N_GEN 0413 smena3.lst:369 OBJECT 4010054344110103 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
static const long long W_0099 = 135804731686906;
// N_GEN 0415 smena3.lst:371 OBJECT 3670160062477772 [LST-PROVED]
static const long long W_0100 = 62672175399267;
// N_GEN 0417 smena3.lst:373 OBJECT 1620000060100543 [LST-TESTED] N2 R:
// +НОМБОБ/ШКВЫП=000535 +literal 00006 +extra 00000
static const long long W_0101 = 158949281858432;
// N_GEN 0419 smena3.lst:375 OBJECT 4411010336701600 [LST-PROVED]
static const long long W_0102 = 133055483183104;
// N_GEN 0421 smena3.lst:377 OBJECT 3620154463700000 [LST-PROVED]
static const long long W_0103 = 11012346511758;
// N_GEN 0423 smena3.lst:379 OBJECT 0240200300100616 [LST-TESTED] N2 R:
// +ДИСП70/СЧЗАК=000616 +extra 00000
static const long long W_0104 = 773991367620;
// N_GEN 0425 smena3.lst:381 OBJECT 0013206536601704 [LST-TESTED] N2 L:
// +ДИСП70/МИН17=002065 +extra 30000
static const long long W_0105 = 583922320324;
// N_GEN 0427 smena3.lst:383 OBJECT 0010376436701704 [LST-TESTED] N2 L:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0106 = 141293200154737;
// N_GEN 0429 smena3.lst:385 OBJECT 4010054300220161 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
static const long long W_0107 = 2062699692996;
// N_GEN 0431 smena3.lst:387 OBJECT 0036010236701704 [LST-PROVED]
static const long long W_0108 = 141293209571395;
// N_GEN 0433 smena3.lst:389 OBJECT 4010054344150103 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
static const long long W_0109 = 140743444300174;
// N_GEN 0435 smena3.lst:391 OBJECT 4000054300100616 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
static const long long W_0110 = 757826847118;
// N_GEN 0437 smena3.lst:393 OBJECT 0013016200000616 [LST-TESTED] N2 R:
// +ДИСП70/СЧЗАК=000616 +extra 00000
static const long long W_0111 = 2199228809503;
// N_GEN 0439 smena3.lst:395 OBJECT 0040001420100437 [LST-TESTED] N2 R:
// +НОМБОБ/ОЧКС1=000437 +extra 00000
static const long long W_0112 = 211117209059567;
// N_GEN 0441 smena3.lst:397 OBJECT 6000121620100357 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0113 = 123775907582047;
// N_GEN 0443 smena3.lst:399 OBJECT 3411132300150137 [LST-TESTED] N2 L:
// +НОМБОБ/ПРИ=011322 +literal 00001 +extra 10000
static const long long W_0114 = 211116936519783;
// N_GEN 0445 smena3.lst:401 OBJECT 6000117600360147 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
static const long long W_0115 = 628994736142;
// N_GEN 0447 smena3.lst:403 OBJECT 0011116300400016 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0116 = 549768398424;
// N_GEN 0449 smena3.lst:407 OBJECT 0010000060003130 [LST-TESTED] N2 R:
// +ДИСП70/ФКУСАД=003130 +extra 00000
static const long long W_0117 = 46179488662716;
// N_GEN 0451 smena3.lst:409 OBJECT 1240000001102274 [LST-TESTED] N2 R:
// +КИТ/ШИМЛ=072274 +extra 00000
static const long long W_0118 = 135254814392321;
// N_GEN 0453 smena3.lst:411 OBJECT 3660156712500001 [LST-PROVED]
static const long long W_0119 = 70924995134652;
// N_GEN 0455 smena3.lst:413 OBJECT 2010060311002274 [LST-TESTED] N2 L:
// +НОМБОБ/ШИ=000603 +extra 00000
static const long long W_0120 = 2336495886394;
// N_GEN 0457 smena3.lst:415 OBJECT 0042000200360072 [LST-PROVED]
static const long long W_0121 = 212010302177918;
// N_GEN 0459 smena3.lst:417 OBJECT 6015117660001176 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00002 +extra 50000
static const long long W_0122 = 9895607593746;
// N_GEN 0461 smena3.lst:419 OBJECT 0220000013165422 [LST-TESTED] N2 R:
// +ДМЛМБ/ПРЛ17А=065422 +extra 00000
static const long long W_0123 = 55250680319221;
// N_GEN 0463 smena3.lst:421 OBJECT 1444001513106365 [LST-TESTED] N2 R:
// +ВЗУ/ЗКВОЧ=006365 +extra 00000
static const long long W_0124 = 231172371153564;
// N_GEN 0465 smena3.lst:423 OBJECT 6444000304101234 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКСУМ=001217 +literal 00015 +extra 00000
static const long long W_0125 = 1236950704193;
// N_GEN 0467 smena3.lst:425 OBJECT 0022000000360101 [LST-PROVED]
static const long long W_0126 = 135804718712013;
// N_GEN 0469 smena3.lst:427 OBJECT 3670160001102315 [LST-TESTED] N2 R:
// +КИТ/СМЕМЛ=072315 +extra 00000
static const long long W_0127 = 18486529361101;
// N_GEN 0471 smena3.lst:429 OBJECT 0415007301002315 [LST-TESTED] N2 R:
// +КИТ/СМЕМЛ=072315 +extra 00000
static const long long W_0128 = 123707775909891;
// N_GEN 0473 smena3.lst:431 OBJECT 3410136602400003 [LST-TESTED] N2 L:
// +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0129 = 159018001367903;
// N_GEN 0475 smena3.lst:433 OBJECT 4412010337001537 [LST-PROVED]
static const long long W_0130 = 188016479503159;
// N_GEN 0481 smena3.lst:439 OBJECT 5257777736201467 [LST-PROVED]
static const long long W_0131 = 191864787010272;
// N_GEN 0483 smena3.lst:441 OBJECT 5350000036301340 [LST-TESTED] N2 R:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0132 = 151732607930376;
// N_GEN 0485 smena3.lst:443 OBJECT 4240000014450010 [LST-PROVED]
static const long long W_0133 = 10995175031132;
// N_GEN 0487 smena3.lst:445 OBJECT 0240000340100534 [LST-TESTED] N2 R:
// +НОМБОБ/ШКВЫП=000535 -literal 00001 +extra 00000
static const long long W_0134 = 123157902655491;
// N_GEN 0489 smena3.lst:447 OBJECT 3400135702400003 [LST-TESTED] N2 L:
// +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0135 = 135254392254582;
// N_GEN 0491 smena3.lst:449 OBJECT 3660153600230166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0136 = 2199090495497;
// N_GEN 0493 smena3.lst:451 OBJECT 0040000400400011 [LST-PROVED]
static const long long W_0137 = 55319260200954;
// N_GEN 0495 smena3.lst:453 OBJECT 1445000466477772 [LST-PROVED]
static const long long W_0138 = 62672176447829;
// N_GEN 0497 smena3.lst:455 OBJECT 1620000064100525 [LST-TESTED] N2 R:
// +НОМБОБ/ЗАКДРБ=000517 +literal 00006 +extra 00000
static const long long W_0139 = 158949281858445;
// N_GEN 0499 smena3.lst:457 OBJECT 4411010336701615 [LST-PROVED]
static const long long W_0140 = 133056121765888;
// N_GEN 0501 smena3.lst:459 OBJECT 3620161267700000 [LST-PROVED]
static const long long W_0141 = 240243408248845;
// N_GEN 0503 smena3.lst:461 OBJECT 6650000700420015 [LST-PROVED]
static const long long W_0142 = 123157698215921;
// N_GEN 0505 smena3.lst:463 OBJECT 3400134266477761 [LST-TESTED] N2 L:
// +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
static const long long W_0143 = 11012347068416;
// N_GEN 0507 smena3.lst:465 OBJECT 0240200302200000 [LST-PROVED]
static const long long W_0144 = 229259154752404;
// N_GEN 0508 smena3.lst:467 OBJECT 6410121636601624 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0145 = 620077187988;
// N_GEN 0510 smena3.lst:471 OBJECT 0011013736601624 [LST-PROVED]
static const long long W_0146 = 229259150926063;
// N_GEN 0512 smena3.lst:473 OBJECT 6410121620120357 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0147 = 123776049808279;
// N_GEN 0514 smena3.lst:475 OBJECT 3411133336601627 [LST-TESTED] N2 L:
// +НОМБОБ/КОНС=011333 -НОМБОБ/НОМБОБ=010000 +extra 10000
static const long long W_0148 = 133056222429184;
// N_GEN 0516 smena3.lst:477 OBJECT 3620162067700000 [LST-PROVED]
static const long long W_0149 = 240243046384367;
// N_GEN 0518 smena3.lst:479 OBJECT 6647776134101357 [LST-TESTED] N2 R:
// +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0150 = 159018001367942;
// N_GEN 0520 smena3.lst:481 OBJECT 4412010337001606 [LST-PROVED]
static const long long W_0151 = 229259146813508;
// N_GEN 0527 smena3.lst:488 OBJECT 6410121600360104 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0152 = 123844878701171;
// N_GEN 0529 smena3.lst:490 OBJECT 3412134200111163 [LST-TESTED] N2 L:
// +НОМБОБ/НОВД=011340 +literal 00002 +extra 20000
static const long long W_0153 = 135805067625102;
// N_GEN 0531 smena3.lst:492 OBJECT 3670162464101216 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0154 = 2063362818050;
// N_GEN 0533 smena3.lst:494 OBJECT 0036015200400002 [LST-PROVED]
static const long long W_0155 = 562016850002;
// N_GEN 0535 smena3.lst:496 OBJECT 0010133264110122 [LST-TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_0156 = 135805053993690;
// N_GEN 0537 smena3.lst:498 OBJECT 3670162400101332 [LST-TESTED] N2 R:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_0157 = 229593147507418;
// N_GEN 0539 smena3.lst:500 OBJECT 6415012200001332 [LST-TESTED] N2 R:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_0158 = 53332412498438;
// N_GEN 0541 smena3.lst:502 OBJECT 1410055340101006 [LST-TESTED] N2 L:
// +НОМБОБ/ОТВ=000553 +extra 00000
static const long long W_0159 = 757835235846;
// N_GEN 0543 smena3.lst:504 OBJECT 0013016240001006 [LST-TESTED] N2 R:
// +ДИСП70/ТБЗН=001000 +literal 00006 +extra 00000
static const long long W_0160 = 158949281825717;
// N_GEN 0545 smena3.lst:506 OBJECT 4411010336601665 [LST-PROVED]
static const long long W_0161 = 45649364647936;
// N_GEN 0547 smena3.lst:508 OBJECT 1230222212400000 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0162 = 275339515404303;
// N_GEN 0549 smena3.lst:510 OBJECT 7646557200420017 [LST-TESTED] N2 L:
// +ДМЛМБ/ВЫБМГ=065572 +extra 00000
static const long long W_0163 = 35184424550405;
// N_GEN 0551 smena3.lst:512 OBJECT 1000000310100005 [LST-PROVED]
static const long long W_0164 = 620069181111;
// N_GEN 0553 smena3.lst:514 OBJECT 0011013700153267 [LST-TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 50000
static const long long W_0165 = 688807477253;
// N_GEN 0555 smena3.lst:516 OBJECT 0012014010000005 [LST-PROVED]
static const long long W_0166 = 10995180274318;
// N_GEN 0557 smena3.lst:518 OBJECT 0240000364101216 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0167 = 2062507119610;
// N_GEN 0559 smena3.lst:520 OBJECT 0036006700211772 [LST-TESTED] N2 R:
// +ДИСП70/ЕNR=001772 +extra 10000
static const long long W_0168 = 35184385753742;
// N_GEN 0561 smena3.lst:522 OBJECT 1000000064101216 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0169 = 620102803498;
// N_GEN 0563 smena3.lst:524 OBJECT 0011014100360052 [LST-PROVED]
static const long long W_0170 = 36077725331582;
// N_GEN 0565 smena3.lst:526 OBJECT 1015000000130176 [LST-TESTED] N2 R:
// +ДИСП70/Е10П3=000176 +extra 30000
static const long long W_0171 = 688941694976;
// N_GEN 0567 smena3.lst:528 OBJECT 0012015010000000 [LST-PROVED]
static const long long W_0172 = 123707439730802;
// N_GEN 0569 smena3.lst:530 OBJECT 3410134200050162 [LST-TESTED] N2 L:
// +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
static const long long W_0173 = 2062574288910;
// N_GEN 0571 smena3.lst:532 OBJECT 0036007300400016 [LST-PROVED]
static const long long W_0174 = 229259146756252;
// N_GEN 0573 smena3.lst:536 OBJECT 6410121600200234 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0175 = 2063362818061;
// N_GEN 0575 smena3.lst:538 OBJECT 0036015200400015 [LST-PROVED]
static const long long W_0176 = 231241277833216;
// N_GEN 0577 smena3.lst:540 OBJECT 6445001616200000 [LST-TESTED] N2 R: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0177 = 246840360472728;
// N_GEN 0579 smena3.lst:542 OBJECT 7010000000110230 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0178 = 9895619103132;
// N_GEN 0581 smena3.lst:544 OBJECT 0220000067104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0179 = 2062531220181;
// N_GEN 0583 smena3.lst:546 OBJECT 0036007034151325 [LST-TESTED] N2 R:
// +НОМБОБ/В1=011325 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0180 = 35184406233088;
// N_GEN 0585 smena3.lst:548 OBJECT 1000000202200000 [LST-PROVED]
static const long long W_0181 = 229259146727755;
// N_GEN 0586 smena3.lst:550 OBJECT 6410121600110513 [LST-TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0182 = 135805822599822;
// N_GEN 0588 smena3.lst:552 OBJECT 3670170164101216 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0183 = 621109354653;
// N_GEN 0590 smena3.lst:554 OBJECT 0011023500120235 [LST-TESTED] N2 L:
// +ДИСП70/Е21Е18=000235 +extra 10000
static const long long W_0184 = 135256053157985;
// N_GEN 0592 smena3.lst:556 OBJECT 3660170100110141 [LST-PROVED]
static const long long W_0185 = 135805809590275;
// N_GEN 0594 smena3.lst:558 OBJECT 3670170102400003 [LST-PROVED]
static const long long W_0186 = 62672172253423;
// N_GEN 0596 smena3.lst:560 OBJECT 1620000044100357 [LST-TESTED] N2 L: NO
// ADDRESS for НОМБОБ/КТЗНМЛ
static const long long W_0187 = 5518026465362;
// N_GEN 0598 smena3.lst:562 OBJECT 0120230400360122 [LST-TESTED] N2 L:
// +КИТ/ЗОБ=072304 +extra 00000
static const long long W_0188 = 5174462566497;
// N_GEN 0600 smena3.lst:564 OBJECT 0113230600150141 [LST-TESTED] N2 L:
// +КИТ/ДЕЛ=072306 +extra 30000
static const long long W_0189 = 762464699126;
// N_GEN 0602 smena3.lst:566 OBJECT 0013060634001366 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0190 = 229275689681923;
// N_GEN 0604 smena3.lst:568 OBJECT 6410315002402003 [LST-TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 +literal 00017 +extra 00000
static const long long W_0191 = 19552830198;
// N_GEN 0606 smena3.lst:570 OBJECT 0000221534101366 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0192 = 9895620151939;
// N_GEN 0608 smena3.lst:572 OBJECT 0220000073105203 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0193 = 10995176194062;
// N_GEN 0610 smena3.lst:574 OBJECT 0240000344440016 [LST-PROVED]
static const long long W_0194 = 55319421584261;
// N_GEN 0612 smena3.lst:576 OBJECT 1445001636201605 [LST-PROVED]
static const long long W_0195 = 274877915071262;
// N_GEN 0614 smena3.lst:578 OBJECT 7640000037001436 [LST-PROVED]
static const long long W_0196 = 4979041554522;
// N_GEN 0621 smena3.lst:585 OBJECT 0110350600150132 [LST-TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0197 = 4429286277120;
// N_GEN 0623 smena3.lst:587 OBJECT 0100350602200000 [LST-TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0198 = 549764202844;
// N_GEN 0628 smena3.lst:593 OBJECT 0010000040000534 [LST-TESTED] N2 R:
// +НОМБОБ/ШКВЫП=000535 -literal 00001 +extra 00000
static const long long W_0199 = 140744794833259;
// N_GEN 0630 smena3.lst:595 OBJECT 4000066340000553 [LST-TESTED] N2 L:
// +НОМБОБ/ВЫБЗ1=000664 -literal 00001 +extra 00000
static const long long W_0200 = 140741363925107;
// N_GEN 0632 smena3.lst:597 OBJECT 4000034700100163 [LST-TESTED] N2 L:
// +НОМБОБ/ПРОСМ=000350 -literal 00001 +extra 00000
static const long long W_0201 = 140743846953057;
// N_GEN 0634 smena3.lst:601 OBJECT 4000057300100141 [LST-TESTED] N2 L:
// +НОМБОБ/ВР=000574 -literal 00001 +extra 00000
static const long long W_0202 = 9895619103111;
// N_GEN 0636 smena3.lst:603 OBJECT 0220000067104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0203 = 123707069336212;
// N_GEN 0638 smena3.lst:605 OBJECT 3410131373105224 [LST-TESTED] N2 L:
// +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0204 = 123707068316264;
// N_GEN 0640 smena3.lst:607 OBJECT 3410131367175150 [LST-TESTED] N2 L:
// +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0205 = 123707068287310;
// N_GEN 0642 smena3.lst:609 OBJECT 3410131367104516 [LST-TESTED] N2 L:
// +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0206 = 10995174736394;
// N_GEN 0644 smena3.lst:611 OBJECT 0240000337001012 [LST-TESTED] N2 R:
// +НОМБОБ/РАБДИ=011012 -НОМБОБ/НОМБОБ=010000 +extra 00000

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С^")) return 0xb1;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "Ф^")) return 0xb4;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "≠^")) return 0x9c;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // === SECTION: ЗАКАЗЫ ===
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST smena3.lst:127 N_GEN 0184 КОМАНДА 07 010 0000 ЗАКАЗЫ СЧ
// ОБЩ-Н(М7) ИЗ НОМБОБ.ВЫЗСМ3 , ЗАГРУЗИТЬ ОБЩ
// GENERATED/FROM-LST smena3.lst:128 N_GEN 0185 КОМАНДА 07 26 0000 ПО
// НВМЛ4-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/НВМЛ4=010775 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:90 М11 – НОМЕР БИТА
// COMMENT-SOURCE smena3.be:91 М15 – НОМЕР ЗАПИСИ В ОЧЕРЕДИ
// COMMENT-SOURCE smena3.be:92 М16 – НОМЕР МГ / НОМЕР НАПРАВЛЕНИЯ
// COMMENT-SOURCE smena3.be:93 М17 – АДРЕС ВОЗВРАТА (ВЫБМГ)
// COMMENT-SOURCE smena3.be:95 ЗК4А/ЗК4В (ОЧИСТКА ОЧЕРЕДЕЙ):
// COMMENT-SOURCE smena3.be:96 М10 – УКАЗАТЕЛЬ ЗАПИСИ
// COMMENT-SOURCE smena3.be:97 М15 – АДРЕС ВОЗВРАТА (ГАШЗАН)
// COMMENT-SOURCE smena3.be:105 ЗАКАЗЫ – ОСНОВНАЯ ТОЧКА ВХОДА
// COMMENT-SOURCE smena3.be:106 ОБРАБАТЫВАЕТ ОЧЕРЕДЬ ЗАКАЗОВ НА СМЕНУ МЛ
// COMMENT-SOURCE smena3.be:107 ВХОД: М3 – БАЗА, М7 – БАЗА МОДУЛЯ
// COMMENT-SOURCE smena3.be:108 ИСПОЛЬЗУЕТ: М1, М3, М4, М7, М10-М17
// COMMENT-SOURCE smena3.be:110 ЗАГРУЗИТЬ ОБЩ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410134436600775
    emit_word(W_0000, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST smena3.lst:129 N_GEN 0186 КОМАНДА 07 23 0000 МОД
// НОВД-Н(М7)
// GENERATED/FROM-LST smena3.lst:130 N_GEN 0187 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:111 ЕСЛИ 0 – НВМЛ4
// COMMENT-SOURCE smena3.be:112 МОДИФИКАЦИЯ ПО НОВД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630134042400000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST smena3.lst:131 N_GEN 0188 КОМАНДА 03 045 0010 СЛИ М10(М3)
// COMMENT-SOURCE smena3.be:113 М10=НОВД
// COMMENT-SOURCE smena3.be:114 М10=М10+М3
// COMMENT-SOURCE smena3.be:117 ПМ – ЦИКЛ ОБРАБОТКИ ВЫХОДНЫХ МГ
// COMMENT-SOURCE smena3.be:118 ПРОВЕРЯЕТ ВЫМГ И ФОРМИРУЕТ ЗАКАЗЫ
// PROVENANCE lst-code LST-PROVED  OBJECT 1445001002200000
    // TEXT Т ∨ 8 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: ПМ ===
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST smena3.lst:138 N_GEN 0194 КОМАНДА 00 010 0000 ПМ СЧ ВЫМГ
// GENERATED/N2 L: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena3.be:120 ЗАГРУЗИТЬ ВЫМГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010133202200000
    emit_word(W_0003, f);
    // === SECTION: ВОЧ ===
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST smena3.lst:140 N_GEN 0195 КОМАНДА 07 000 0000 ВОЧ ЗП
// Р7-Н(М7)
// GENERATED/FROM-LST smena3.lst:141 N_GEN 0196 КОМАНДА 07 26 01422 11422 ПО ЗК
// GENERATED/N2 L: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:121 СОХРАНИТЬ В Р7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400136636601422
    emit_word(W_0004, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST smena3.lst:142 N_GEN 0197 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST smena3.lst:143 N_GEN 0198 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE smena3.be:122 ЕСЛИ 0 – ЗК
// COMMENT-SOURCE smena3.be:123 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400001
    // TEXT 1 Р _ 2 _ 1
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST smena3.lst:146 N_GEN 0199 КОМАНДА 01 010 0000 СЧ АЗУ+2(М1)
// GENERATED/FROM-LST smena3.lst:147 N_GEN 0200 КОМАНДА 00 011 0137  И     Е20
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:124 НОМЕР В М1
// COMMENT-SOURCE smena3.be:125 ЗАГРУЗИТЬ АЗУ+2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410117600110137
    emit_word(W_0006, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST smena3.lst:148 N_GEN 0201 КОМАНДА 07 27 01420 11420 ПЕ
// ВОЧ2 МЛ НА ДРУГОЙ БОБИНЕ , НА ДРУГОЙ БОБИНЕ
// GENERATED/FROM-LST smena3.lst:149 N_GEN 0202 КОМАНДА 01 010 0000 СЧ АЗУ+2(М1)
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:126 ПРОВЕРИТЬ БИТ 20
// COMMENT-SOURCE smena3.be:127 НА ДРУГОЙ БОБИНЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670142004101176
    emit_word(W_0007, f);
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST smena3.lst:150 N_GEN 0203 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST smena3.lst:151 N_GEN 0204 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE smena3.be:128 ЗАГРУЗИТЬ АЗУ+2
// COMMENT-SOURCE smena3.be:129 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010400111163
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST smena3.lst:152 N_GEN 0205 КОМАНДА 07-000 0067 ЗП
// НОВД+2-Н(М7) НОМ. БОБИНЫ, ГДЕ МЛ. , СОХРАНИТЬ
// GENERATED/FROM-LST smena3.lst:153 N_GEN 0206 КОМАНДА 07 22 0000 МОДА
// ЗАС-Н(М7)
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ЗАС=010372 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:130 ВЫДЕЛИТЬ НОМЕР
// COMMENT-SOURCE smena3.be:131 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400134236200372
    emit_word(W_0009, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST smena3.lst:154 N_GEN 0207 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST smena3.lst:155 N_GEN 0208 КОМАНДА 11 31 00000 ПВ 0(М11)
// COMMENT-SOURCE smena3.be:132 ВЫЗОВ ЗАС
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000047100000
    // TEXT 9 _ _ ≠^ 0^ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST smena3.lst:156 N_GEN 0209 КОМАНДА 01 010 0000 СЧ АЗУ+2(М1)
// GENERATED/FROM-LST smena3.lst:157 N_GEN 0210 КОМАНДА 00 011 0000  И     П14
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
// GENERATED/N2 R: +ДИСП70/П14=000372 +extra 10000
// COMMENT-SOURCE smena3.be:134 ПЕРЕХОД
// COMMENT-SOURCE smena3.be:135 ЗАГРУЗИТЬ АЗУ+2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410117600110372
    emit_word(W_0011, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST smena3.lst:158 N_GEN 0211 КОМАНДА 07 27 01416 11416 ПЕ
// СЗАЗУ
// GENERATED/FROM-LST smena3.lst:159 N_GEN 0212 КОМАНДА 00 010 0000  СЧ    ВЫМГ
// GENERATED/N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena3.be:136 ПРОВЕРИТЬ БИТ 14
// COMMENT-SOURCE smena3.be:137 ЕСЛИ УСТАНОВЛЕН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670141600101332
    emit_word(W_0012, f);
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST smena3.lst:160 N_GEN 0213 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/FROM-LST smena3.lst:161 N_GEN 0214 КОМАНДА 00 000 0000  ЗП    ВЫМГ
// GENERATED/N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena3.be:138 ЗАГРУЗИТЬ ВЫМГ
// COMMENT-SOURCE smena3.be:139 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0412010200001332
    emit_word(W_0013, f);
    // === SECTION: СЗАЗУ ===
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST smena3.lst:162 N_GEN 0215 КОМАНДА 01 010 0000 СЗАЗУ СЧ
// АЗУ+2(М1) !В НБОБЕ НЕ ИСП. , ЗАГРУЗИТЬ
// GENERATED/FROM-LST smena3.lst:163 N_GEN 0216 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:140 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:141 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410117600150137
    emit_word(W_0014, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST smena3.lst:164 N_GEN 0217 КОМАНДА 01 000 0000 ЗП АЗУ+2(М1)
// GENERATED/FROM-LST smena3.lst:165 N_GEN 0218 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:142 УСТАНОВИТЬ БИТ 20
// COMMENT-SOURCE smena3.be:143 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400117602400003
    emit_word(W_0015, f);
    // === SECTION: ВОЧ2 ===
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST smena3.lst:166 N_GEN 0219 КОМАНДА 07 010 0000 ВОЧ2 СЧ
// Р7-Н(М7)
// GENERATED/FROM-LST smena3.lst:167 N_GEN 0220 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/N2 L: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:144 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE smena3.be:145 ЗАГРУЗИТЬ Р7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410136604120102
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST smena3.lst:168 N_GEN 0221 КОМАНДА 07 30 01404 11404 ПБ ВОЧ
// COMMENT-SOURCE smena3.be:146 СБРОСИТЬ БИТ
// COMMENT-SOURCE smena3.be:147 ПОВТОРИТЬ ЦИКЛ
// COMMENT-SOURCE smena3.be:150 ЗК – ОБРАБОТКА ЗАВЕРШЕНИЯ ЗАКАЗА
// COMMENT-SOURCE smena3.be:151 ПРОВЕРЯЕТ ВЫБЗ И ФОРМИРУЕТ ЗАКАЗ
// PROVENANCE lst-code LST-PROVED  OBJECT 3700140402200000
    // TEXT ␤ 3 4 9 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: ЗК ===
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST smena3.lst:175 N_GEN 0227 КОМАНДА 10 010 0000 ЗК СЧ
// ВЫБЗ-1(М10)
// GENERATED/FROM-LST smena3.lst:176 N_GEN 0228 КОМАНДА 07 26 01462 11462 ПО ЗК2
// GENERATED/N2 L: +НОМБОБ/ВЫБЗ=000563 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:153 ЗАГРУЗИТЬ ВЫБЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010056236601462
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST smena3.lst:177 N_GEN 0229 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST smena3.lst:178 N_GEN 0230 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE smena3.be:154 ЕСЛИ 0 – ЗК2
// COMMENT-SOURCE smena3.be:155 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016600400004
    emit_word(W_0019, f);
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST smena3.lst:179 N_GEN 0231 КОМАНДА 10 010 0000 СЧ
// ВЫБЗ-1(М10)
// GENERATED/FROM-LST smena3.lst:180 N_GEN 0232 КОМАНДА 04 012 0103 НТЖ Е48(М4)
// GENERATED/N2 L: +НОМБОБ/ВЫБЗ=000563 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:156 НОМЕР В М4
// COMMENT-SOURCE smena3.be:157 ЗАГРУЗИТЬ ВЫБЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010056220120103
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST smena3.lst:181 N_GEN 0233 КОМАНДА 10 000 0000 ЗП
// ВЫБЗ-1(М10)
// GENERATED/FROM-LST smena3.lst:182 N_GEN 0234 КОМАНДА 10 010 0000 СЧ
// ТЗНМД(М10)
// GENERATED/N2 L: +НОМБОБ/ВЫБЗ=000563 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE smena3.be:158 СБРОСИТЬ БИТ
// COMMENT-SOURCE smena3.be:159 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000056240100663
    emit_word(W_0021, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST smena3.lst:183 N_GEN 0235 КОМАНДА 04 011 0103 И Е48(М4)
// GENERATED/FROM-LST smena3.lst:184 N_GEN 0236 КОМАНДА 07 27 01432 11432 ПЕ ЗКС
// COMMENT-SOURCE smena3.be:160 ЗАГРУЗИТЬ ТЗНМД
// COMMENT-SOURCE smena3.be:161 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 2011010336701432
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST smena3.lst:185 N_GEN 0237 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST smena3.lst:186 N_GEN 0238 КОМАНДА 04 010 0000 СЧ ШОЧМГ(М4)
// GENERATED/N2 R: +ДИСП70/ШОЧМГ=001264 +extra 00000
// COMMENT-SOURCE smena3.be:162 ЕСЛИ УСТАНОВЛЕН – ЗКС
// COMMENT-SOURCE smena3.be:163 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200320101264
    // TEXT + 4 3 F 2^ Ф^
    emit_text_word(TEXT_04, f);
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST smena3.lst:187 N_GEN 0239 КОМАНДА 00 015 0000  ИЛИ   ВЫМГ
// GENERATED/FROM-LST smena3.lst:188 N_GEN 0240 КОМАНДА 00 000 0000  ЗП    ВЫМГ
// GENERATED/N2 L: +ДИСП70/ВЫМГ=001332 +extra 50000
// GENERATED/N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena3.be:164 ЗАГРУЗИТЬ ШОЧМГ
// COMMENT-SOURCE smena3.be:165 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015133200001332
    emit_word(W_0024, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST smena3.lst:189 N_GEN 0241 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE smena3.be:166 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:167 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000302200000
    // TEXT + _ 3 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: ЗКС ===
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST smena3.lst:191 N_GEN 0242 КОМАНДА 10 010 0000 ЗКС СЧ
// ЗАКДРБ-1(М10)
// GENERATED/FROM-LST smena3.lst:192 N_GEN 0243 КОМАНДА 10 015 0000 ИЛИ
// ПЕРСТ-1(М10)
// GENERATED/N2 L: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПЕРСТ=000554 -literal 00001 +extra 50000
// COMMENT-SOURCE smena3.be:168 ЗАГРУЗИТЬ ЗАКАЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010051640150553
    emit_word(W_0026, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST smena3.lst:193 N_GEN 0244 КОМАНДА 10 012 0000 НТЖ
// ПЕРСТ-1(М10)
// GENERATED/FROM-LST smena3.lst:194 N_GEN 0245 КОМАНДА 17 24 01422 УИА
// ЗК-У3(М17)
// GENERATED/N2 L: +НОМБОБ/ПЕРСТ=000554 -literal 00001 +extra 20000
// COMMENT-SOURCE smena3.be:169 ОБЪЕДИНИТЬ
// COMMENT-SOURCE smena3.be:170 СБРОСИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4012055376401422
    emit_word(W_0027, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST smena3.lst:195 N_GEN 0246 КОМАНДА 07 22 0000 МОДА
// ВОЗВ-Н(М7)
// GENERATED/FROM-LST smena3.lst:196 N_GEN 0247 КОМАНДА 01 31 00000  ПВ    0(М1)
// GENERATED/N2 L: +НОМБОБ/ВОЗВ=010602 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:171 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE smena3.be:172 ВЫЗОВ ВОЗВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620060207100000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST smena3.lst:197 N_GEN 0248 КОМАНДА 07 22 01432 11432 МОДА
// ЗКС
// GENERATED/FROM-LST smena3.lst:198 N_GEN 0249 КОМАНДА 17 24 00000  УИА   (М17)
// COMMENT-SOURCE smena3.be:173 ПЕРЕХОД
// COMMENT-SOURCE smena3.be:174 АДРЕС
// PROVENANCE lst-code LST-PROVED  OBJECT 3620143276400000
    emit_word(W_0029, f);
    // === SECTION: ЗКЫ ===
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST smena3.lst:204 N_GEN 0255 КОМАНДА 03 010 0000 ЗКЫ СЧ
// КРМЛ-1(М3)
// GENERATED/FROM-LST smena3.lst:205 N_GEN 0256 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +НОМБОБ/КРМЛ=000341 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:175 УСТАНОВИТЬ М17
// COMMENT-SOURCE smena3.be:178 ЗКЫ – ОБРАБОТКА ЗАВЕРШЕНИЯ ВЫПОЛНЕНИЯ
// COMMENT-SOURCE smena3.be:179 ФОРМИРОВАНИЕ ОЧЕРЕДИ
// COMMENT-SOURCE smena3.be:181 ЗАГРУЗИТЬ КРМЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410034000050162
    emit_word(W_0030, f);
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST smena3.lst:206 N_GEN 0257 КОМАНДА 03 000 0000 ЗП
// КРМЛ-1(М3)
// GENERATED/FROM-LST smena3.lst:207 N_GEN 0258 КОМАНДА 16 010 0000 СЧ
// ОСКУС1(М16)
// GENERATED/N2 L: +НОМБОБ/КРМЛ=000341 -literal 00001 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ОСКУС1=000357 +extra 00000
// COMMENT-SOURCE smena3.be:182 ВЫЧЕСТЬ 1
// COMMENT-SOURCE smena3.be:183 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400034070100357
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST smena3.lst:208 N_GEN 0259 КОМАНДА 00 020 0000  СБР   ЗОБ
// GENERATED/FROM-LST smena3.lst:211 N_GEN 0260 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +КИТ/ЗОБ=072304 +extra 00000
// COMMENT-SOURCE smena3.be:184 ЗАГРУЗИТЬ ОСКУС1
// COMMENT-SOURCE smena3.be:185 СБРОСИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0120230400360152
    emit_word(W_0032, f);
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST smena3.lst:212 N_GEN 0261 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST smena3.lst:213 N_GEN 0262 КОМАНДА 03 010 0000 СЧ ЗОН(М3)
// GENERATED/N2 R: +НОМБОБ/ЗОН=000572 +extra 00000
// COMMENT-SOURCE smena3.be:186 СДВИГ
// COMMENT-SOURCE smena3.be:187 НОМЕР В М1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000114100572
    emit_word(W_0033, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST smena3.lst:214 N_GEN 0263 КОМАНДА 01 012 0103 НТЖ Е48(М1)
// GENERATED/FROM-LST smena3.lst:215 N_GEN 0264 КОМАНДА 03 000 0000 ЗП ЗОН(М3)
// GENERATED/N2 R: +НОМБОБ/ЗОН=000572 +extra 00000
// COMMENT-SOURCE smena3.be:188 ЗАГРУЗИТЬ ЗОН
// COMMENT-SOURCE smena3.be:189 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0412010314000572
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST smena3.lst:216 N_GEN 0265 КОМАНДА 01 24 0000 УИА -А(М1)
// GENERATED/FROM-LST smena3.lst:217 N_GEN 0266 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: -НОМБОБ/А=000043 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE smena3.be:190 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:191 СЧЁТЧИК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0647773500100163
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST smena3.lst:218 N_GEN 0267 КОМАНДА 11 012 0103 НТЖ Е48(М11)
// GENERATED/FROM-LST smena3.lst:219 N_GEN 0268 КОМАНДА 07 000 0000 ЗП Р7-Н(М7)
// GENERATED/N2 R: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:192 ЗАГРУЗИТЬ ВСЕЕД
// COMMENT-SOURCE smena3.be:193 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4412010334001366
    emit_word(W_0036, f);
    // === SECTION: ЗКА ===
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST smena3.lst:220 N_GEN 0269 КОМАНДА 03 22 0000 ЗКА МОДА
// КТЗНМЛ(М3)
// GENERATED/FROM-LST smena3.lst:221 N_GEN 0270 КОМАНДА 01 010 0000 СЧ
// ЗАКДРБ+А(М1)
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: +НОМБОБ/ЗАКДРБ=000517 +НОМБОБ/А=000043 +extra 00000
// COMMENT-SOURCE smena3.be:194 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:195 ЗАГРУЗИТЬ ЗАКАЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000004100562
    emit_word(W_0037, f);
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST smena3.lst:222 N_GEN 0271 КОМАНДА 07 020 0000 СБР Р7-Н(М7)
// GENERATED/FROM-LST smena3.lst:223 N_GEN 0272 КОМАНДА 03 22 0000 МОДА
// КТЗНМЛ(М3)
// GENERATED/N2 L: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena3.be:196 ЗАПИСЬ
// COMMENT-SOURCE smena3.be:197 СБРОСИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3420136616200000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST smena3.lst:224 N_GEN 0273 КОМАНДА 01 000 0000 ЗП
// ЗАКДРБ+А(М1)
// GENERATED/FROM-LST smena3.lst:225 N_GEN 0274 КОМАНДА 07 22 01445 11445 МОДА
// ЗКА
// GENERATED/N2 L: +НОМБОБ/ЗАКДРБ=000517 +НОМБОБ/А=000043 +extra 00000
// COMMENT-SOURCE smena3.be:198 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400056236201445
    emit_word(W_0039, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST smena3.lst:226 N_GEN 0275 КОМАНДА 01 37 00000  ЦИКЛ  0(М1)
// GENERATED/FROM-LST smena3.lst:227 N_GEN 0276 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE smena3.be:200 ПОВТОРИТЬ
// COMMENT-SOURCE smena3.be:201 ЦИКЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 0770000000420011
    // TEXT : 0^ _ 2 А 9
    emit_text_word(TEXT_06, f);
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST smena3.lst:228 N_GEN 0277 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST smena3.lst:229 N_GEN 0278 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 20000
// COMMENT-SOURCE smena3.be:202 СЧИТАТЬ М11
// COMMENT-SOURCE smena3.be:203 +1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016200120531
    emit_word(W_0041, f);
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST smena3.lst:230 N_GEN 0279 КОМАНДА 07 26 01461 11461 ПО ЗК1
// GENERATED/FROM-LST smena3.lst:231 N_GEN 0280 КОМАНДА 11 25 77722 СЛИА
// -46(М11)
// COMMENT-SOURCE smena3.be:204 СРАВНИТЬ С 60
// COMMENT-SOURCE smena3.be:205 ЕСЛИ 60 – ЗК1
// PROVENANCE lst-code LST-PROVED  OBJECT 3660146146577722
    emit_word(W_0042, f);
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST smena3.lst:232 N_GEN 0281 КОМАНДА 11 044 0001 УИИ М1(М11)
// GENERATED/FROM-LST smena3.lst:233 N_GEN 0282 КОМАНДА 03 045 0001 СЛИ М1(М3)
// COMMENT-SOURCE smena3.be:206 М11=М11-46
// COMMENT-SOURCE smena3.be:207 М1=М11
// PROVENANCE lst-code LST-PROVED  OBJECT 4444000114450001
    // TEXT (^ F 1 Т ∨ 1
    emit_text_word(TEXT_07, f);
    // === SECTION: ЗКА1 ===
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST smena3.lst:234 N_GEN 0283 КОМАНДА 01 010 0000 ЗКА1 СЧ
// ОЧКУС1+47(М1)
// GENERATED/FROM-LST smena3.lst:235 N_GEN 0284 КОМАНДА 01 000 0000 ЗП
// ОЧКУС1+46(М1)
// GENERATED/N2 L: +НОМБОБ/ОЧКУС1=000357 +literal 00057 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ОЧКУС1=000357 +literal 00056 +extra 00000
// COMMENT-SOURCE smena3.be:208 М1=М1+М3
// COMMENT-SOURCE smena3.be:209 СДВИГ ОЧЕРЕДИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410043604000435
    // TEXT ⏨ 1^ > ⏨ 1 <
    emit_text_word(TEXT_08, f);
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST smena3.lst:236 N_GEN 0285 КОМАНДА 01 010 0000 СЧ
// ОЧКС1+47(М1)
// GENERATED/FROM-LST smena3.lst:237 N_GEN 0286 КОМАНДА 01 000 0000 ЗП
// ОЧКС1+46(М1)
// GENERATED/N2 L: +НОМБОБ/ОЧКС1=000437 +literal 00057 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ОЧКС1=000437 +literal 00056 +extra 00000
// COMMENT-SOURCE smena3.be:211 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410051604000515
    // TEXT ⏨ 1^ ⩽ ⏨ 1 ‾
    emit_text_word(TEXT_09, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST smena3.lst:238 N_GEN 0287 КОМАНДА 01 010 0000 СЧ ШИ+47(М1)
// GENERATED/FROM-LST smena3.lst:239 N_GEN 0288 КОМАНДА 01 000 0000 ЗП ШИ+46(М1)
// GENERATED/N2 L: +НОМБОБ/ШИ=000603 +literal 00057 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ШИ=000603 +literal 00056 +extra 00000
// COMMENT-SOURCE smena3.be:213 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410066204000661
    // TEXT ⏨ 1^ Т^ ⏨ 1 С^
    emit_text_word(TEXT_10, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST smena3.lst:240 N_GEN 0289 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST smena3.lst:241 N_GEN 0290 КОМАНДА 07 22 01454 11454 МОДА
// ЗКА1
// COMMENT-SOURCE smena3.be:215 УВЕЛИЧИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0650000136201454
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST smena3.lst:242 N_GEN 0291 КОМАНДА 11 37 00000 ЦИКЛ 0(М11)
// GENERATED/FROM-LST smena3.lst:243 N_GEN 0292 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE smena3.be:216 ПОВТОРИТЬ
// COMMENT-SOURCE smena3.be:217 ЦИКЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 4770000000100000
    // TEXT :^ 0^ _ _ 0^ _
    emit_text_word(TEXT_11, f);
    // === SECTION: ЗК1 ===
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST smena3.lst:244 N_GEN 0293 КОМАНДА 03 000 0000 ЗК1 ЗП
// ОЧКУС1+47(М3)
// GENERATED/FROM-LST smena3.lst:245 N_GEN 0294 КОМАНДА 17 30 00000 ПБ 0(М17)
// GENERATED/N2 L: +НОМБОБ/ОЧКУС1=000357 +literal 00057 +extra 00000
// COMMENT-SOURCE smena3.be:218 ОЧИСТИТЬ
// COMMENT-SOURCE smena3.be:219 ЗАПИСАТЬ 0
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400043677000000
    // TEXT Р 1 > ␤^ _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ЗК2 ===
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST smena3.lst:251 N_GEN 0300 КОМАНДА 03 010 0000 ЗК2 СЧ
// ЗАМЕ(М3)
// GENERATED/FROM-LST smena3.lst:252 N_GEN 0301 КОМАНДА 07 26 01605 11605 ПО
// ЗК20 МЛ ЭТОГО МГ НЕ ПЕРЕСТ , ЕСЛИ 0
// GENERATED/N2 L: +НОМБОБ/ЗАМЕ=000573 +extra 00000
// COMMENT-SOURCE smena3.be:220 ПЕРЕХОД ПО М17
// COMMENT-SOURCE smena3.be:223 ЗК2 – ПРОВЕРКА ЗАМЕЩЁННЫХ ЛЕНТ
// COMMENT-SOURCE smena3.be:224 ПОИСК МЛ, ПЕРЕСТАВЛЕННЫХ НА ДРУГИЕ БОБИНЫ
// COMMENT-SOURCE smena3.be:226 ЗАГРУЗИТЬ ЗАМЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410057336601605
    emit_word(W_0050, f);
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST smena3.lst:254 N_GEN 0303 КОМАНДА 07 23 0000 МОД
// НОВД-Н(М7)
// GENERATED/FROM-LST smena3.lst:255 N_GEN 0304 КОМАНДА 00 011 0102  И     Е48-1
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:227 ЕСЛИ 0
// COMMENT-SOURCE smena3.be:228 НА ДРУГИХ БОБ.                 , КОММЕНТАРИЙ
// COMMENT-SOURCE smena3.be:229 ПРОВЕРИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630134000110102
    emit_word(W_0051, f);
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST smena3.lst:256 N_GEN 0305 КОМАНДА 07 26 01605 11605 ПО
// ЗК20
// GENERATED/FROM-LST smena3.lst:257 N_GEN 0306 КОМАНДА 03 012 0000 НТЖ ЗАМЕ(М3)
// GENERATED/N2 R: +НОМБОБ/ЗАМЕ=000573 +extra 20000
// COMMENT-SOURCE smena3.be:230 БИТ
// COMMENT-SOURCE smena3.be:231 ЕСЛИ 0 – ЗК20
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660160514120573
    emit_word(W_0052, f);
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST smena3.lst:258 N_GEN 0307 КОМАНДА 03 000 0000 ЗП ЗАМЕ(М3)
// GENERATED/FROM-LST smena3.lst:259 N_GEN 0308 КОМАНДА 07 010 0000 СЧ ОБЩ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ЗАМЕ=000573 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:232 СБРОСИТЬ
// COMMENT-SOURCE smena3.be:233 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400057334101344
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST smena3.lst:260 N_GEN 0309 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST smena3.lst:261 N_GEN 0310 КОМАНДА 12 25 77777 СЛИА -1(М12)
// COMMENT-SOURCE smena3.be:234 ЗАГРУЗИТЬ ОБЩ
// COMMENT-SOURCE smena3.be:235 НОМЕР В М12
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001252577777
    emit_word(W_0054, f);
    // === SECTION: ЗКЗАН ===
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST smena3.lst:266 N_GEN 0315 КОМАНДА 12 044 0004 ЗКЗАН УИИ
// М4(М12)
// GENERATED/FROM-LST smena3.lst:267 N_GEN 0316 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE smena3.be:236 М12=М12-1
// COMMENT-SOURCE smena3.be:239 ЗКЗАН – ЦИКЛ ПОИСКА ЗАМЕЩЁННЫХ МЛ
// COMMENT-SOURCE smena3.be:241 М4=М12
// PROVENANCE lst-code LST-PROVED  OBJECT 5044000402400003
    // TEXT В^ F 4 + _ 3
    emit_text_word(TEXT_13, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST smena3.lst:268 N_GEN 0317 КОМАНДА 03 045 0004 СЛИ М4(М3)
// GENERATED/FROM-LST smena3.lst:269 N_GEN 0318 КОМАНДА 04 010 0000 СЧ
// КТЗНМЛ(М4)
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena3.be:242 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE smena3.be:243 М4=М4+М3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1445000420100000
    // TEXT Т ∨ 4 F 0^ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST smena3.lst:270 N_GEN 0319 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST smena3.lst:271 N_GEN 0320 КОМАНДА 07 26 01602 11602 ПО ЗА
// НЕ ЗАМЕНЯЛИ
// COMMENT-SOURCE smena3.be:244 ЗАГРУЗИТЬ КТЗНМЛ
// COMMENT-SOURCE smena3.be:245 ПРОВЕРИТЬ БИТ 39
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011436601602
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST smena3.lst:272 N_GEN 0321 КОМАНДА 04 010 0000 СЧ
// КТЗНМЛ(М4)
// GENERATED/FROM-LST smena3.lst:273 N_GEN 0322 КОМАНДА 07-012 0067 НТЖ
// НОВД+3-Н(М7)
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 +literal 00003 +extra 20000
// COMMENT-SOURCE smena3.be:246 ЕСЛИ 0 – ЗА
// COMMENT-SOURCE smena3.be:247 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010000034121343
    emit_word(W_0058, f);
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST smena3.lst:276 N_GEN 0323 КОМАНДА 07 011 0000 И
// Е30П28-Н(М7)
// GENERATED/FROM-LST smena3.lst:277 N_GEN 0324 КОМАНДА 07 27 01602 11602 ПЕ ЗА
// МЛ НЕ ЭТОГО МГ
// GENERATED/N2 L: +НОМБОБ/Е30П28=011315 -НОМБОБ/НОМБОБ=010000 +extra 10000
// COMMENT-SOURCE smena3.be:248 СРАВНИТЬ
// COMMENT-SOURCE smena3.be:249 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411131536701602
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST smena3.lst:278 N_GEN 0325 КОМАНДА 04 010 0000 СЧ
// КТЗНМЛ(М4)
// GENERATED/FROM-LST smena3.lst:279 N_GEN 0326 КОМАНДА 00 012 0114  НТЖ   Е39
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena3.be:250 НЕ ЭТОГО МГ
// COMMENT-SOURCE smena3.be:251 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010000000120114
    // TEXT F 0^ _ _ А^ Z
    emit_text_word(TEXT_15, f);
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST smena3.lst:280 N_GEN 0327 КОМАНДА 04 000 0000 ЗП
// КТЗНМЛ(М4)
// GENERATED/FROM-LST smena3.lst:281 N_GEN 0328 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena3.be:252 СБРОСИТЬ БИТ 39
// COMMENT-SOURCE smena3.be:253 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2000000000360136
    emit_word(W_0061, f);
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST smena3.lst:282 N_GEN 0329 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST smena3.lst:283 N_GEN 0330 КОМАНДА 07 000 0000 ЗП Р-Н(М7)
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/N2 R: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:254 СДВИГ
// COMMENT-SOURCE smena3.be:255 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054634001357
    emit_word(W_0062, f);
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST smena3.lst:284 N_GEN 0331 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST smena3.lst:285 N_GEN 0332 КОМАНДА 00 040 0004 УИ М4 МГ,
// ГДЕ СТОЯЛА МЛ , СОХРАНИТЬ
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE smena3.be:256 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:257 ВЫДЕЛИТЬ НОМЕР МГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400004
    emit_word(W_0063, f);
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST smena3.lst:286 N_GEN 0333 КОМАНДА 12 044 0014 УИИ М14(М12)
// GENERATED/FROM-LST smena3.lst:287 N_GEN 0334 КОМАНДА 00 042 0012  СЧИ   М12
// COMMENT-SOURCE smena3.be:258 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:259 М14=М12
// PROVENANCE lst-code LST-PROVED  OBJECT 5044001400420012
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST smena3.lst:288 N_GEN 0335 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST smena3.lst:289 N_GEN 0336 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE smena3.be:260 СЧИТАТЬ М12
// COMMENT-SOURCE smena3.be:261 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400012
    emit_word(W_0065, f);
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST smena3.lst:290 N_GEN 0337 КОМАНДА 07 22 0000 МОДА
// ЕСТЬБ-Н(М7)
// GENERATED/FROM-LST smena3.lst:291 N_GEN 0338 КОМАНДА 17 31 00000 ПВ 0(М17)
// GENERATED/N2 L: +НОМБОБ/ЕСТЬБ=010321 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:262 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:263 ВЫЗОВ ЕСТЬБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620032177100000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST smena3.lst:292 N_GEN 0339 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST smena3.lst:293 N_GEN 0340 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE smena3.be:264 ПЕРЕХОД
// COMMENT-SOURCE smena3.be:265 СЧИТАТЬ М14
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001400360105
    emit_word(W_0067, f);
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST smena3.lst:294 N_GEN 0341 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST smena3.lst:295 N_GEN 0342 КОМАНДА 07-000 0067 ЗП
// НОВД+2-Н(М7) НОВАЯ БЭСМ , СОХРАНИТЬ
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:266 СДВИГ
// COMMENT-SOURCE smena3.be:267 +1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016234001342
    emit_word(W_0068, f);
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST smena3.lst:296 N_GEN 0343 КОМАНДА 07 000 0000 ЗП Р1-Н(М7)
// GENERATED/FROM-LST smena3.lst:297 N_GEN 0344 КОМАНДА 07 000 0000 ЗП ПРИ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/Р1=011360 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПРИ=011322 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:268 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:269 В Р1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400136034001322
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST smena3.lst:298 N_GEN 0345 КОМАНДА 07 010 0000 СЧ Р-Н(М7)
// GENERATED/FROM-LST smena3.lst:299 N_GEN 0346 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:270 В ПРИ
// COMMENT-SOURCE smena3.be:271 ЗАГРУЗИТЬ Р
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410135700360105
    emit_word(W_0070, f);
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST smena3.lst:300 N_GEN 0347 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST smena3.lst:301 N_GEN 0348 КОМАНДА 07-000 0067 ЗП
// НОВД+1-Н(М7) НОМ. МГ СТАРЫЙ , СОХРАНИТЬ
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 +literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:272 СДВИГ
// COMMENT-SOURCE smena3.be:273 +1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016234001341
    emit_word(W_0071, f);
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST smena3.lst:302 N_GEN 0349 КОМАНДА 07 23 0000 МОД Р-Н(М7)
// GENERATED/FROM-LST smena3.lst:303 N_GEN 0350 КОМАНДА 03 010 0000 СЧ
// КТЗНМЛ(М3)
// GENERATED/N2 L: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena3.be:274 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:275 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630135714100000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST smena3.lst:304 N_GEN 0351 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST smena3.lst:305 N_GEN 0352 КОМАНДА 00 012 0114  НТЖ   Е39
// COMMENT-SOURCE smena3.be:276 КТЗНМЛ
// COMMENT-SOURCE smena3.be:277 УСТАНОВИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0015011400120114
    emit_word(W_0073, f);
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST smena3.lst:306 N_GEN 0353 КОМАНДА 07 23 0000 МОД Р-Н(М7)
// GENERATED/FROM-LST smena3.lst:307 N_GEN 0354 КОМАНДА 03 000 0000 ЗП
// КТЗНМЛ(М3)
// GENERATED/N2 L: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena3.be:278 СБРОСИТЬ
// COMMENT-SOURCE smena3.be:279 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630135714000000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST smena3.lst:308 N_GEN 0355 КОМАНДА 07 30 0000 ПБ СМЛ1-Н(М7)
// GENERATED/N2 L: +НОМБОБ/СМЛ1=010712 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:281 ПЕРЕХОД К СМЛ1
// COMMENT-SOURCE smena3.be:284 ЗКЭТ – ОБРАБОТКА ОЧЕРЕДИ ЗАКАЗОВ
// COMMENT-SOURCE smena3.be:285 ПРОВЕРЯЕТ ЗАКАЗЫ В ОЧЕРЕДИ ОЧКУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071202200000
    emit_word(W_0075, f);
    // === SECTION: ЗКЭТ ===
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST smena3.lst:315 N_GEN 0361 КОМАНДА 00 010 0000 ЗКЭТ СЧ
// НЕТНАП
// GENERATED/FROM-LST smena3.lst:316 N_GEN 0362 КОМАНДА 02 011 0000 И
// ОЧКУС+15(М2)
// GENERATED/N2 L: +ДИСП70/НЕТНАП=005171 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 10000
// COMMENT-SOURCE smena3.be:287 ЗАГРУЗИТЬ НЕТНАП
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010517110111216
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST smena3.lst:317 N_GEN 0363 КОМАНДА 07 011 0000 И НОММ-Н(М7)
// GENERATED/FROM-LST smena3.lst:318 N_GEN 0364 КОМАНДА 07 000 0000 ЗП Р-Н(М7)
// GENERATED/N2 L: +НОМБОБ/НОММ=011317 -НОМБОБ/НОМБОБ=010000 +extra 10000
// GENERATED/N2 R: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:288 ПРИМЕНИТЬ
// COMMENT-SOURCE smena3.be:289 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411131734001357
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST smena3.lst:319 N_GEN 0365 КОМАНДА 15 010 0000 СЧ ЯМ16(М15)
// GENERATED/FROM-LST smena3.lst:320 N_GEN 0366 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/N2 L: +ДИСП70/ЯМ16=001342 +extra 00000
// COMMENT-SOURCE smena3.be:290 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:291 ЗАГРУЗИТЬ ЯМ16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410134200360074
    emit_word(W_0078, f);
    // --- WORD 0079 @ 011517 ---
// GENERATED/FROM-LST smena3.lst:321 N_GEN 0367 КОМАНДА 07 015 0000 ИЛИ Р-Н(М7)
// GENERATED/FROM-LST smena3.lst:322 N_GEN 0368 КОМАНДА 04 22 00001  МОДА  1(М4)
// GENERATED/N2 L: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena3.be:292 СДВИГ
// COMMENT-SOURCE smena3.be:293 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415135722200001
    emit_word(W_0079, f);
    // --- WORD 0080 @ 011520 ---
// GENERATED/FROM-LST smena3.lst:323 N_GEN 0369 КОМАНДА 07 015 0000 ИЛИ Р4-Н(М7)
// GENERATED/FROM-LST smena3.lst:324 N_GEN 0370 КОМАНДА 02 000 0000 ЗП
// ОЧКУС+15(М2)
// GENERATED/N2 L: +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:294 ДОБАВИТЬ
// COMMENT-SOURCE smena3.be:295 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415136310001216
    emit_word(W_0080, f);
    // === SECTION: ЗА1А ===
    // --- WORD 0081 @ 011521 ---
// GENERATED/FROM-LST smena3.lst:325 N_GEN 0371 КОМАНДА 07 22 01524 11524 ЗА1А
// МОДА ЗА2Г
// GENERATED/FROM-LST smena3.lst:326 N_GEN 0372 КОМАНДА 02 37 00000  ЦИКЛ  0(М2)
// COMMENT-SOURCE smena3.be:296 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:297 ПОВТОРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620152413700000
    emit_word(W_0081, f);
    // === SECTION: ЗА1 ===
    // --- WORD 0082 @ 011522 ---
// GENERATED/FROM-LST smena3.lst:327 N_GEN 0373 КОМАНДА 14 044 0012 ЗА1 УИИ
// М12(М14)
// GENERATED/FROM-LST smena3.lst:328 N_GEN 0374 КОМАНДА 07 30 01602 11602 ПБ ЗА
// COMMENT-SOURCE smena3.be:298 ЦИКЛ
// COMMENT-SOURCE smena3.be:299 М12=М14
// PROVENANCE lst-code LST-PROVED  OBJECT 6044001237001602
    emit_word(W_0082, f);
    // === SECTION: ЗК2В ===
    // --- WORD 0083 @ 011523 ---
// GENERATED/FROM-LST smena3.lst:333 N_GEN 0379 КОМАНДА 02 24 77761 ЗК2В УИА
// -15(М2)
// GENERATED/FROM-LST smena3.lst:334 N_GEN 0380 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE smena3.be:300 ПЕРЕХОД К ЗА
// COMMENT-SOURCE smena3.be:303 ЗК2В – ПОИСК СВОБОДНОГО МЕСТА В ОЧЕРЕДИ
// COMMENT-SOURCE smena3.be:305 СЧЁТЧИК
// PROVENANCE lst-code LST-PROVED  OBJECT 1247776102402003
    emit_word(W_0083, f);
    // === SECTION: ЗА2Г ===
    // --- WORD 0084 @ 011524 ---
// GENERATED/FROM-LST smena3.lst:335 N_GEN 0381 КОМАНДА 04 24 77777 ЗА2Г УИА
// -1(М4)
// GENERATED/FROM-LST smena3.lst:336 N_GEN 0382 КОМАНДА 07 044 0015 УИИ М15(М7)
// COMMENT-SOURCE smena3.be:306 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE smena3.be:307 СЧЁТЧИК
// PROVENANCE lst-code LST-PROVED  OBJECT 2247777734440015
    emit_word(W_0084, f);
    // === SECTION: ЗКАЗ ===
    // --- WORD 0085 @ 011525 ---
// GENERATED/FROM-LST smena3.lst:337 N_GEN 0383 КОМАНДА 02 010 0000 ЗКАЗ СЧ
// ОЧКУС+15(М2)
// GENERATED/FROM-LST smena3.lst:338 N_GEN 0384 КОМАНДА 07 26 01522 11522 ПО ЗА1
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:308 М15=М7
// COMMENT-SOURCE smena3.be:309 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010121636601522
    emit_word(W_0085, f);
    // --- WORD 0086 @ 011526 ---
// GENERATED/FROM-LST smena3.lst:341 N_GEN 0385 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST smena3.lst:342 N_GEN 0386 КОМАНДА 07 26 01521 11521 ПО
// ЗА1А
// COMMENT-SOURCE smena3.be:310 ЕСЛИ 0 – ЗА1
// COMMENT-SOURCE smena3.be:311 ПРОВЕРИТЬ БИТ 20
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013736601521
    emit_word(W_0086, f);
    // --- WORD 0087 @ 011527 ---
// GENERATED/FROM-LST smena3.lst:343 N_GEN 0387 КОМАНДА 02 010 0000 СЧ
// ОЧКУС+15(М2)
// GENERATED/FROM-LST smena3.lst:344 N_GEN 0388 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:312 ЕСЛИ 0 – ЗА1А
// COMMENT-SOURCE smena3.be:313 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010121600360104
    emit_word(W_0087, f);
    // --- WORD 0088 @ 011530 ---
// GENERATED/FROM-LST smena3.lst:345 N_GEN 0389 КОМАНДА 04 22 00001  МОДА  1(М4)
// GENERATED/FROM-LST smena3.lst:346 N_GEN 0390 КОМАНДА 07-012 0067 НТЖ
// НОВД+1-Н(М7)
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 +literal 00001 +extra 20000
// COMMENT-SOURCE smena3.be:314 СДВИГ
// COMMENT-SOURCE smena3.be:315 СРАВНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2220000134121341
    emit_word(W_0088, f);
    // --- WORD 0089 @ 011531 ---
// GENERATED/FROM-LST smena3.lst:347 N_GEN 0391 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST smena3.lst:348 N_GEN 0392 КОМАНДА 07 27 01534 11534 ПЕ
// ЗА1Б
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE smena3.be:316 С НОВД+1
// COMMENT-SOURCE smena3.be:317 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116336701534
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011532 ---
// GENERATED/FROM-LST smena3.lst:349 N_GEN 0393 КОМАНДА 02 010 0000 СЧ
// ОЧКУС+15(М2)
// GENERATED/FROM-LST smena3.lst:350 N_GEN 0394 КОМАНДА 15 012 0000 НТЖ
// ОСПОД+5(М15)
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +literal 00005 +extra 20000
// COMMENT-SOURCE smena3.be:318 НЕ СОВПАЛО
// COMMENT-SOURCE smena3.be:319 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010121664121364
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011533 ---
// GENERATED/FROM-LST smena3.lst:351 N_GEN 0395 КОМАНДА 00 011 0000 И НАПРМГ
// GENERATED/FROM-LST smena3.lst:352 N_GEN 0396 КОМАНДА 07 26 01514 11514 ПО
// ЗКЭТ
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE smena3.be:320 СРАВНИТЬ
// COMMENT-SOURCE smena3.be:321 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023436601514
    emit_word(W_0091, f);
    // === SECTION: ЗА1Б ===
    // --- WORD 0092 @ 011534 ---
// GENERATED/FROM-LST smena3.lst:353 N_GEN 0397 КОМАНДА 15 25 77777 ЗА1Б СЛИА
// -1(М15)
// GENERATED/FROM-LST smena3.lst:354 N_GEN 0398 КОМАНДА 07 22 01525 11525 МОДА
// ЗКАЗ
// COMMENT-SOURCE smena3.be:322 СОВПАЛО – ЗКЭТ
// COMMENT-SOURCE smena3.be:323 УМЕНЬШИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 6657777736201525
    emit_word(W_0092, f);
    // --- WORD 0093 @ 011535 ---
// GENERATED/FROM-LST smena3.lst:355 N_GEN 0399 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST smena3.lst:356 N_GEN 0400 КОМАНДА 07 30 01521 11521 ПБ
// ЗА1А
// COMMENT-SOURCE smena3.be:324 ПОВТОРИТЬ
// COMMENT-SOURCE smena3.be:325 ЦИКЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 2370000037001521
    emit_word(W_0093, f);
    // === SECTION: ЗК30 ===
    // --- WORD 0094 @ 011536 ---
// GENERATED/FROM-LST smena3.lst:361 N_GEN 0405 КОМАНДА 00 24 00003 ЗК30 УИА ’3’
// GENERATED/FROM-LST smena3.lst:362 N_GEN 0406 КОМАНДА 10 010 0000 СЧ
// ЗАКДРБ-1(М10)
// GENERATED/N2 R: +НОМБОБ/ЗАКДРБ=000517 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:326 ПЕРЕХОД К ЗА1А
// COMMENT-SOURCE smena3.be:329 ЗК30 – ФОРМИРОВАНИЕ ЗАКАЗА НА ВЫПОЛНЕНИЕ
// COMMENT-SOURCE smena3.be:331 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000340100516
    emit_word(W_0094, f);
    // === SECTION: ЗК2А ===
    // --- WORD 0095 @ 011537 ---
// GENERATED/FROM-LST smena3.lst:363 N_GEN 0407 КОМАНДА 07 000 0000 ЗК2А ЗП
// Р7-Н(М7)
// GENERATED/FROM-LST smena3.lst:364 N_GEN 0408 КОМАНДА 07 26 01706 11706 ПО
// ЗК4А
// GENERATED/N2 L: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:332 ЗАГРУЗИТЬ ЗАКАЗ
// COMMENT-SOURCE smena3.be:333 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400136636601706
    emit_word(W_0095, f);
    // --- WORD 0096 @ 011540 ---
// GENERATED/FROM-LST smena3.lst:365 N_GEN 0409 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST smena3.lst:366 N_GEN 0410 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE smena3.be:334 ЕСЛИ 0 – ЗК4А
// COMMENT-SOURCE smena3.be:335 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016600400004
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011541 ---
// GENERATED/FROM-LST smena3.lst:367 N_GEN 0411 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST smena3.lst:368 N_GEN 0412 КОМАНДА 03 045 0004 СЛИ М4(М3)
// COMMENT-SOURCE smena3.be:336 НОМЕР В М4
// COMMENT-SOURCE smena3.be:337 СОХРАНИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001114450004
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011542 ---
// GENERATED/FROM-LST smena3.lst:369 N_GEN 0413 КОМАНДА 10 010 0000 СЧ
// ВЫЗА-1(М10)
// GENERATED/FROM-LST smena3.lst:370 N_GEN 0414 КОМАНДА 11 011 0103 И Е48(М11)
// GENERATED/N2 L: +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:338 М4=М4+М3
// COMMENT-SOURCE smena3.be:339 ЗАГРУЗИТЬ ВЫЗА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010054344110103
    emit_word(W_0098, f);
    // --- WORD 0099 @ 011543 ---
// GENERATED/FROM-LST smena3.lst:371 N_GEN 0415 КОМАНДА 07 27 01600 11600 ПЕ ЗК4
// ЗАКАЗ УЖЕ ВЫДАН , ЕСЛИ ВЫДАН
// GENERATED/FROM-LST smena3.lst:372 N_GEN 0416 КОМАНДА 14 24 77772 УИА -6(М14)
// COMMENT-SOURCE smena3.be:340 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE smena3.be:341 ЕСЛИ ВЫДАН
// PROVENANCE lst-code LST-PROVED  OBJECT 3670160062477772
    emit_word(W_0099, f);
    // === SECTION: ЗК2Б ===
    // --- WORD 0100 @ 011544 ---
// GENERATED/FROM-LST smena3.lst:373 N_GEN 0417 КОМАНДА 03 22 00000 ЗК2Б МОДА
// (М3)
// GENERATED/FROM-LST smena3.lst:374 N_GEN 0418 КОМАНДА 14 010 0000 СЧ
// ШКВЫП+6(М14)
// GENERATED/N2 R: +НОМБОБ/ШКВЫП=000535 +literal 00006 +extra 00000
// COMMENT-SOURCE smena3.be:342 СЧЁТЧИК
// COMMENT-SOURCE smena3.be:343 ПРОВЕРИТЬ ШКВЫП
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000060100543
    emit_word(W_0100, f);
    // --- WORD 0101 @ 011545 ---
// GENERATED/FROM-LST smena3.lst:375 N_GEN 0419 КОМАНДА 11 011 0103 И Е48(М11)
// GENERATED/FROM-LST smena3.lst:376 N_GEN 0420 КОМАНДА 07 27 01600 11600 ПЕ ЗК4
// ЗАКАЗ ВЫПОЛНЕН , ЕСЛИ ВЫПОЛНЕН
// COMMENT-SOURCE smena3.be:344 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:345 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 4411010336701600
    emit_word(W_0101, f);
    // --- WORD 0102 @ 011546 ---
// GENERATED/FROM-LST smena3.lst:377 N_GEN 0421 КОМАНДА 07 22 01544 11544 МОДА
// ЗК2Б
// GENERATED/FROM-LST smena3.lst:378 N_GEN 0422 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// COMMENT-SOURCE smena3.be:346 ЕСЛИ ВЫПОЛНЕН
// COMMENT-SOURCE smena3.be:347 ПОВТОРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620154463700000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 011547 ---
// GENERATED/FROM-LST smena3.lst:379 N_GEN 0423 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST smena3.lst:380 N_GEN 0424 КОМАНДА 00 010 0000  СЧ    СЧЗАК
// GENERATED/N2 R: +ДИСП70/СЧЗАК=000616 +extra 00000
// COMMENT-SOURCE smena3.be:348 ЦИКЛ
// COMMENT-SOURCE smena3.be:349 БЛОКИРОВКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100616
    emit_word(W_0103, f);
    // --- WORD 0104 @ 011550 ---
// GENERATED/FROM-LST smena3.lst:381 N_GEN 0425 КОМАНДА 00 013 0000  СЛЦ   МИН17
// GENERATED/FROM-LST smena3.lst:382 N_GEN 0426 КОМАНДА 07 26 01704 11704 ПО
// ЗК4В
// GENERATED/N2 L: +ДИСП70/МИН17=002065 +extra 30000
// COMMENT-SOURCE smena3.be:350 ЗАГРУЗИТЬ СЧЗАК
// COMMENT-SOURCE smena3.be:351 СРАВНИТЬ С МИН17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013206536601704
    emit_word(W_0104, f);
    // --- WORD 0105 @ 011551 ---
// GENERATED/FROM-LST smena3.lst:383 N_GEN 0427 КОМАНДА 00 010 0000 СЧ ШЗЗОБМ
// GENERATED/FROM-LST smena3.lst:384 N_GEN 0428 КОМАНДА 07 27 01704 11704 ПЕ
// ЗК4В
// GENERATED/N2 L: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// COMMENT-SOURCE smena3.be:352 ЕСЛИ МАЛО
// COMMENT-SOURCE smena3.be:353 ЗАГРУЗИТЬ ШЗЗОБМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010376436701704
    emit_word(W_0105, f);
    // --- WORD 0106 @ 011552 ---
// GENERATED/FROM-LST smena3.lst:385 N_GEN 0429 КОМАНДА 10 010 0000 СЧ
// ВЫЗА-1(М10)
// GENERATED/FROM-LST smena3.lst:386 N_GEN 0430 КОМАНДА 00 022 0161  ЧЕД   Е2
// GENERATED/N2 L: +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:354 ЕСЛИ ЗАНЯТО
// COMMENT-SOURCE smena3.be:355 ЗАГРУЗИТЬ ВЫЗА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010054300220161
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011553 ---
// GENERATED/FROM-LST smena3.lst:387 N_GEN 0431 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST smena3.lst:388 N_GEN 0432 КОМАНДА 07 27 01704 11704 ПЕ
// ЗК4В
// COMMENT-SOURCE smena3.be:356 ПОДСЧЁТ
// COMMENT-SOURCE smena3.be:357 СДВИГ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010236701704
    emit_word(W_0107, f);
    // --- WORD 0108 @ 011554 ---
// GENERATED/FROM-LST smena3.lst:389 N_GEN 0433 КОМАНДА 10 010 0000 СЧ
// ВЫЗА-1(М10)
// GENERATED/FROM-LST smena3.lst:390 N_GEN 0434 КОМАНДА 11 015 0103 ИЛИ Е48(М11)
// GENERATED/N2 L: +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:358 ЕСЛИ МНОГО
// COMMENT-SOURCE smena3.be:359 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010054344150103
    emit_word(W_0108, f);
    // --- WORD 0109 @ 011555 ---
// GENERATED/FROM-LST smena3.lst:391 N_GEN 0435 КОМАНДА 10 000 0000 ЗП
// ВЫЗА-1(М10)
// GENERATED/FROM-LST smena3.lst:392 N_GEN 0436 КОМАНДА 00 010 0000  СЧ    СЧЗАК
// GENERATED/N2 L: +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/СЧЗАК=000616 +extra 00000
// COMMENT-SOURCE smena3.be:360 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE smena3.be:361 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000054300100616
    emit_word(W_0109, f);
    // --- WORD 0110 @ 011556 ---
// GENERATED/FROM-LST smena3.lst:393 N_GEN 0437 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST smena3.lst:394 N_GEN 0438 КОМАНДА 00 000 0000  ЗП    СЧЗАК
// GENERATED/N2 R: +ДИСП70/СЧЗАК=000616 +extra 00000
// COMMENT-SOURCE smena3.be:362 ЗАГРУЗИТЬ СЧЗАК
// COMMENT-SOURCE smena3.be:363 +1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016200000616
    emit_word(W_0110, f);
    // --- WORD 0111 @ 011557 ---
// GENERATED/FROM-LST smena3.lst:395 N_GEN 0439 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST smena3.lst:396 N_GEN 0440 КОМАНДА 04 010 0000 СЧ ОЧКС1(М4)
// GENERATED/N2 R: +НОМБОБ/ОЧКС1=000437 +extra 00000
// COMMENT-SOURCE smena3.be:364 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:365 НОМЕР В М14
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001420100437
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011560 ---
// GENERATED/FROM-LST smena3.lst:397 N_GEN 0441 КОМАНДА 14 000 0000 ЗП
// ОЧКУС+15(М14)
// GENERATED/FROM-LST smena3.lst:398 N_GEN 0442 КОМАНДА 04 010 0000 СЧ
// ОСКУС1(М4)
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ОСКУС1=000357 +extra 00000
// COMMENT-SOURCE smena3.be:366 ЗАГРУЗИТЬ ОЧКС1
// COMMENT-SOURCE smena3.be:367 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6000121620100357
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011561 ---
// GENERATED/FROM-LST smena3.lst:399 N_GEN 0443 КОМАНДА 07-011 0067 И
// ПРИ+1-Н(М7)
// GENERATED/FROM-LST smena3.lst:400 N_GEN 0444 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/N2 L: +НОМБОБ/ПРИ=011322 +literal 00001 +extra 10000
// COMMENT-SOURCE smena3.be:368 ЗАГРУЗИТЬ ОСКУС1
// COMMENT-SOURCE smena3.be:369 ПРИМЕНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411132300150137
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011562 ---
// GENERATED/FROM-LST smena3.lst:401 N_GEN 0445 КОМАНДА 14 000 0000 ЗП
// АЗУ+2(М14)
// GENERATED/FROM-LST smena3.lst:402 N_GEN 0446 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:370 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE smena3.be:371 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6000117600360147
    emit_word(W_0114, f);
    // --- WORD 0115 @ 011563 ---
// GENERATED/FROM-LST smena3.lst:403 N_GEN 0447 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST smena3.lst:406 N_GEN 0448 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE smena3.be:372 СДВИГ
// COMMENT-SOURCE smena3.be:373 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116300400016
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011564 ---
// GENERATED/FROM-LST smena3.lst:407 N_GEN 0449 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST smena3.lst:408 N_GEN 0450 КОМАНДА 14 000 0000 ЗП
// ФКУСАД(М14)
// GENERATED/N2 R: +ДИСП70/ФКУСАД=003130 +extra 00000
// COMMENT-SOURCE smena3.be:374 НОМЕР В М16
// COMMENT-SOURCE smena3.be:375 ОЧИСТИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000060003130
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011565 ---
// GENERATED/FROM-LST smena3.lst:409 N_GEN 0451 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST smena3.lst:410 N_GEN 0452 КОМАНДА 00 010 0000  СЧ    ШИМЛ
// GENERATED/N2 R: +КИТ/ШИМЛ=072274 +extra 00000
// COMMENT-SOURCE smena3.be:376 СБРОСИТЬ
// COMMENT-SOURCE smena3.be:377 СБРОС М2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1240000001102274
    emit_word(W_0117, f);
    // --- WORD 0118 @ 011566 ---
// GENERATED/FROM-LST smena3.lst:411 N_GEN 0453 КОМАНДА 07 26 01567 11567 ПО
// ЗК2С
// GENERATED/FROM-LST smena3.lst:412 N_GEN 0454 КОМАНДА 02 25 00001  СЛИА  1(М2)
// COMMENT-SOURCE smena3.be:378 ЗАГРУЗИТЬ ШИМЛ
// COMMENT-SOURCE smena3.be:379 ЕСЛИ 0
// PROVENANCE lst-code LST-PROVED  OBJECT 3660156712500001
    emit_word(W_0118, f);
    // === SECTION: ЗК2С ===
    // --- WORD 0119 @ 011567 ---
// GENERATED/FROM-LST smena3.lst:413 N_GEN 0455 КОМАНДА 04 010 0000 ЗК2С СЧ
// ШИ(М4)
// GENERATED/FROM-LST smena3.lst:414 N_GEN 0456 КОМАНДА 02 000 0000 ЗП ШИМЛ(М2)
// GENERATED/N2 L: +НОМБОБ/ШИ=000603 +extra 00000
// GENERATED/N2 R: +КИТ/ШИМЛ=072274 +extra 00000
// COMMENT-SOURCE smena3.be:380 +1
// COMMENT-SOURCE smena3.be:381 ЗАГРУЗИТЬ ШИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010060311002274
    emit_word(W_0119, f);
    // --- WORD 0120 @ 011570 ---
// GENERATED/FROM-LST smena3.lst:415 N_GEN 0457 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST smena3.lst:416 N_GEN 0458 КОМАНДА 00 036 0072  СДА   64-6
// COMMENT-SOURCE smena3.be:382 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:383 СЧИТАТЬ М2
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360072
    emit_word(W_0120, f);
    // --- WORD 0121 @ 011571 ---
// GENERATED/FROM-LST smena3.lst:417 N_GEN 0459 КОМАНДА 14 015 0000 ИЛИ
// АЗУ+2(М14)
// GENERATED/FROM-LST smena3.lst:418 N_GEN 0460 КОМАНДА 14 000 0000 ЗП
// АЗУ+2(М14)
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +literal 00002 +extra 50000
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:384 СДВИГ
// COMMENT-SOURCE smena3.be:385 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6015117660001176
    emit_word(W_0121, f);
    // --- WORD 0122 @ 011572 ---
// GENERATED/FROM-LST smena3.lst:419 N_GEN 0461 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST smena3.lst:420 N_GEN 0462 КОМАНДА 02 31 0000 ПВ ПРЛ17А(М2)
// GENERATED/N2 R: +ДМЛМБ/ПРЛ17А=065422 +extra 00000
// COMMENT-SOURCE smena3.be:386 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:387 ВЫЗОВ ПРЛ17А
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000013165422
    emit_word(W_0122, f);
    // --- WORD 0123 @ 011573 ---
// GENERATED/FROM-LST smena3.lst:421 N_GEN 0463 КОМАНДА 03 044 0015 УИИ М15(М3)
// GENERATED/FROM-LST smena3.lst:422 N_GEN 0464 КОМАНДА 02 31 0000 ПВ ЗКВОЧ(М2)
// GENERATED/N2 R: +ВЗУ/ЗКВОЧ=006365 +extra 00000
// COMMENT-SOURCE smena3.be:388 ПЕРЕХОД
// COMMENT-SOURCE smena3.be:389 М15=М3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1444001513106365
    emit_word(W_0123, f);
    // --- WORD 0124 @ 011574 ---
// GENERATED/FROM-LST smena3.lst:423 N_GEN 0465 КОМАНДА 15 044 0003 УИИ М3(М15)
// GENERATED/FROM-LST smena3.lst:424 N_GEN 0466 КОМАНДА 01 010 0000 СЧ
// ОЧКСУМ+13(М1)
// GENERATED/N2 R: +ДИСП70/ОЧКСУМ=001217 +literal 00015 +extra 00000
// COMMENT-SOURCE smena3.be:390 ВЫЗОВ ЗКВОЧ
// COMMENT-SOURCE smena3.be:391 ВОССТАНОВИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444000304101234
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011575 ---
// GENERATED/FROM-LST smena3.lst:425 N_GEN 0467 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST smena3.lst:426 N_GEN 0468 КОМАНДА 00 036 0101  СДА   64+1
// COMMENT-SOURCE smena3.be:392 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:393 ПОДСЧЁТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0022000000360101
    emit_word(W_0125, f);
    // --- WORD 0126 @ 011576 ---
// GENERATED/FROM-LST smena3.lst:427 N_GEN 0469 КОМАНДА 07 27 01600 11600 ПЕ ЗК4
// GENERATED/FROM-LST smena3.lst:428 N_GEN 0470 КОМАНДА 00 010 0000  СЧ    СМЕМЛ
// GENERATED/N2 R: +КИТ/СМЕМЛ=072315 +extra 00000
// COMMENT-SOURCE smena3.be:394 СДВИГ
// COMMENT-SOURCE smena3.be:395 ЕСЛИ НЕ 0 – ЗК4
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670160001102315
    emit_word(W_0126, f);
    // --- WORD 0127 @ 011577 ---
// GENERATED/FROM-LST smena3.lst:429 N_GEN 0471 КОМАНДА 01 015 0073 ИЛИ
// Е32-24(М1)
// GENERATED/FROM-LST smena3.lst:430 N_GEN 0472 КОМАНДА 00 000 0000  ЗП    СМЕМЛ
// GENERATED/N2 R: +КИТ/СМЕМЛ=072315 +extra 00000
// COMMENT-SOURCE smena3.be:396 ЗАГРУЗИТЬ СМЕМЛ
// COMMENT-SOURCE smena3.be:397 УСТАНОВИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0415007301002315
    emit_word(W_0127, f);
    // === SECTION: ЗК4 ===
    // --- WORD 0128 @ 011600 ---
// GENERATED/FROM-LST smena3.lst:431 N_GEN 0473 КОМАНДА 07 010 0000 ЗК4 СЧ
// Р7-Н(М7)
// GENERATED/FROM-LST smena3.lst:432 N_GEN 0474 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:398 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:399 ЗАГРУЗИТЬ Р7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410136602400003
    emit_word(W_0128, f);
    // --- WORD 0129 @ 011601 ---
// GENERATED/FROM-LST smena3.lst:433 N_GEN 0475 КОМАНДА 11 012 0103 НТЖ Е48(М11)
// GENERATED/FROM-LST smena3.lst:434 N_GEN 0476 КОМАНДА 07 30 01537 11537 ПБ
// ЗК2А
// COMMENT-SOURCE smena3.be:400 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE smena3.be:401 СБРОСИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 4412010337001537
    emit_word(W_0129, f);
    // === SECTION: ЗА ===
    // --- WORD 0130 @ 011602 ---
// GENERATED/FROM-LST smena3.lst:439 N_GEN 0481 КОМАНДА 12 25 77777 ЗА СЛИА
// -1(М12)
// GENERATED/FROM-LST smena3.lst:440 N_GEN 0482 КОМАНДА 07 22 01467 11467 МОДА
// ЗКЗАН
// COMMENT-SOURCE smena3.be:402 ПОВТОРИТЬ
// COMMENT-SOURCE smena3.be:405 ЗА – ПЕРЕХОД К СЛЕДУЮЩЕЙ ЗАПИСИ
// COMMENT-SOURCE smena3.be:407 УМЕНЬШИТЬ М12
// PROVENANCE lst-code LST-PROVED  OBJECT 5257777736201467
    emit_word(W_0130, f);
    // --- WORD 0131 @ 011603 ---
// GENERATED/FROM-LST smena3.lst:441 N_GEN 0483 КОМАНДА 12 35 00000 ПИНО 0(М12)
// GENERATED/FROM-LST smena3.lst:442 N_GEN 0484 КОМАНДА 07 23 0000 МОД
// НОВД-Н(М7)
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:408 ПОВТОРИТЬ
// COMMENT-SOURCE smena3.be:409 ЕСЛИ М12>0
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5350000036301340
    emit_word(W_0131, f);
    // --- WORD 0132 @ 011604 ---
// GENERATED/FROM-LST smena3.lst:443 N_GEN 0485 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST smena3.lst:444 N_GEN 0486 КОМАНДА 03 045 0010 СЛИ М10(М3)
// COMMENT-SOURCE smena3.be:410 ВОССТАНОВИТЬ
// COMMENT-SOURCE smena3.be:411 М10=НОВД
// PROVENANCE lst-code LST-PROVED  OBJECT 4240000014450010
    emit_word(W_0132, f);
    // === SECTION: ЗК20 ===
    // --- WORD 0133 @ 011605 ---
// GENERATED/FROM-LST smena3.lst:445 N_GEN 0487 КОМАНДА 00 24 00003 ЗК20 УИА ’3’
// GENERATED/FROM-LST smena3.lst:446 N_GEN 0488 КОМАНДА 10 010 0000 СЧ
// ШКВЫП-1(М10)
// GENERATED/N2 R: +НОМБОБ/ШКВЫП=000535 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:412 М10=М10+М3
// COMMENT-SOURCE smena3.be:413 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000340100534
    emit_word(W_0133, f);
    // === SECTION: ВП ===
    // --- WORD 0134 @ 011606 ---
// GENERATED/FROM-LST smena3.lst:447 N_GEN 0489 КОМАНДА 07 000 0000 ВП ЗП
// Р-Н(М7)
// GENERATED/FROM-LST smena3.lst:448 N_GEN 0490 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:414 ЗАГРУЗИТЬ ШКВЫП
// COMMENT-SOURCE smena3.be:415 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400135702400003
    emit_word(W_0134, f);
    // --- WORD 0135 @ 011607 ---
// GENERATED/FROM-LST smena3.lst:449 N_GEN 0491 КОМАНДА 07 26 01536 11536 ПО
// ЗК30
// GENERATED/FROM-LST smena3.lst:450 N_GEN 0492 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE smena3.be:416 РАЗРЕШИТЬ
// COMMENT-SOURCE smena3.be:417 ЕСЛИ 0 – ЗК30
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660153600230166
    emit_word(W_0135, f);
    // --- WORD 0136 @ 011610 ---
// GENERATED/FROM-LST smena3.lst:451 N_GEN 0493 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST smena3.lst:452 N_GEN 0494 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE smena3.be:418 НАЙТИ СТАРШИЙ
// COMMENT-SOURCE smena3.be:419 НОМЕР В М4
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000400400011
    emit_word(W_0136, f);
    // --- WORD 0137 @ 011611 ---
// GENERATED/FROM-LST smena3.lst:453 N_GEN 0495 КОМАНДА 03 045 0004 СЛИ М4(М3)
// GENERATED/FROM-LST smena3.lst:454 N_GEN 0496 КОМАНДА 15 24 77772 УИА -6(М15)
// COMMENT-SOURCE smena3.be:420 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:421 М4=М4+М3
// PROVENANCE lst-code LST-PROVED  OBJECT 1445000466477772
    emit_word(W_0137, f);
    // === SECTION: ВЫП ===
    // --- WORD 0138 @ 011612 ---
// GENERATED/FROM-LST smena3.lst:455 N_GEN 0497 КОМАНДА 03 22 00000 ВЫП МОДА
// (М3)
// GENERATED/FROM-LST smena3.lst:456 N_GEN 0498 КОМАНДА 15 010 0000 СЧ
// ЗАКДРБ+6(М15)
// GENERATED/N2 R: +НОМБОБ/ЗАКДРБ=000517 +literal 00006 +extra 00000
// COMMENT-SOURCE smena3.be:422 СЧЁТЧИК
// COMMENT-SOURCE smena3.be:423 ПРОВЕРИТЬ ЗАКАЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000064100525
    emit_word(W_0138, f);
    // --- WORD 0139 @ 011613 ---
// GENERATED/FROM-LST smena3.lst:457 N_GEN 0499 КОМАНДА 11 011 0103 И Е48(М11)
// GENERATED/FROM-LST smena3.lst:458 N_GEN 0500 КОМАНДА 07 27 01615 11615 ПЕ
// ВЫП1
// COMMENT-SOURCE smena3.be:424 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:425 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 4411010336701615
    emit_word(W_0139, f);
    // --- WORD 0140 @ 011614 ---
// GENERATED/FROM-LST smena3.lst:459 N_GEN 0501 КОМАНДА 07 22 01612 11612 МОДА
// ВЫП
// GENERATED/FROM-LST smena3.lst:460 N_GEN 0502 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// COMMENT-SOURCE smena3.be:426 ЕСЛИ УСТАНОВЛЕН
// COMMENT-SOURCE smena3.be:427 ПОВТОРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620161267700000
    emit_word(W_0140, f);
    // === SECTION: ВЫП1 ===
    // --- WORD 0141 @ 011615 ---
// GENERATED/FROM-LST smena3.lst:461 N_GEN 0503 КОМАНДА 15 25 00007 ВЫП1 СЛИА
// 7(М15) НОМ. МГ, ГДЕ МЛ , НОМЕР МГ
// GENERATED/FROM-LST smena3.lst:462 N_GEN 0504 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE smena3.be:428 ЦИКЛ
// COMMENT-SOURCE smena3.be:429 НОМЕР МГ
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000700420015
    emit_word(W_0141, f);
    // --- WORD 0142 @ 011616 ---
// GENERATED/FROM-LST smena3.lst:463 N_GEN 0505 КОМАНДА 07-000 0067 ЗП
// НОВД+2-Н(М7)
// GENERATED/FROM-LST smena3.lst:464 N_GEN 0506 КОМАНДА 15 24 77761 УИА -15(М15)
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:430 СЧИТАТЬ
// COMMENT-SOURCE smena3.be:431 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400134266477761
    emit_word(W_0142, f);
    // --- WORD 0143 @ 011617 ---
// GENERATED/FROM-LST smena3.lst:465 N_GEN 0507 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE smena3.be:432 СЧЁТЧИК
// COMMENT-SOURCE smena3.be:433 БЛОКИРОВКА
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200302200000
    emit_word(W_0143, f);
    // === SECTION: ВЫПА ===
    // --- WORD 0144 @ 011620 ---
// GENERATED/FROM-LST smena3.lst:467 N_GEN 0508 КОМАНДА 15 010 0000 ВЫПА СЧ
// ОЧКУС+15(М15)
// GENERATED/FROM-LST smena3.lst:468 N_GEN 0509 КОМАНДА 07 26 01624 11624 ПО
// ВЫП2
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:434 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410121636601624
    emit_word(W_0144, f);
    // --- WORD 0145 @ 011621 ---
// GENERATED/FROM-LST smena3.lst:471 N_GEN 0510 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST smena3.lst:472 N_GEN 0511 КОМАНДА 07 26 01624 11624 ПО
// ВЫП2
// COMMENT-SOURCE smena3.be:435 ЕСЛИ 0 – ВЫП2
// COMMENT-SOURCE smena3.be:436 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013736601624
    emit_word(W_0145, f);
    // --- WORD 0146 @ 011622 ---
// GENERATED/FROM-LST smena3.lst:473 N_GEN 0512 КОМАНДА 15 010 0000 СЧ
// ОЧКУС+15(М15)
// GENERATED/FROM-LST smena3.lst:474 N_GEN 0513 КОМАНДА 04 012 0000 НТЖ
// ОЧКУС1(М4)
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ОЧКУС1=000357 +extra 20000
// COMMENT-SOURCE smena3.be:437 ЕСЛИ 0 – ВЫП2
// COMMENT-SOURCE smena3.be:438 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410121620120357
    emit_word(W_0146, f);
    // --- WORD 0147 @ 011623 ---
// GENERATED/FROM-LST smena3.lst:475 N_GEN 0514 КОМАНДА 07 011 0000 И КОНС-Н(М7)
// GENERATED/FROM-LST smena3.lst:476 N_GEN 0515 КОМАНДА 07 26 01627 11627 ПО
// ВЫП3
// GENERATED/N2 L: +НОМБОБ/КОНС=011333 -НОМБОБ/НОМБОБ=010000 +extra 10000
// COMMENT-SOURCE smena3.be:439 СРАВНИТЬ
// COMMENT-SOURCE smena3.be:440 ВЫДЕЛИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411133336601627
    emit_word(W_0147, f);
    // === SECTION: ВЫП2 ===
    // --- WORD 0148 @ 011624 ---
// GENERATED/FROM-LST smena3.lst:477 N_GEN 0516 КОМАНДА 07 22 01620 11620 ВЫП2
// МОДА ВЫПА
// GENERATED/FROM-LST smena3.lst:478 N_GEN 0517 КОМАНДА 15 37 00000 ЦИКЛ 0(М15)
// COMMENT-SOURCE smena3.be:441 СОВПАЛО – ВЫП3
// COMMENT-SOURCE smena3.be:442 ПОВТОРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620162067700000
    emit_word(W_0148, f);
    // === SECTION: ВЫПЛ ===
    // --- WORD 0149 @ 011625 ---
// GENERATED/FROM-LST smena3.lst:479 N_GEN 0518 КОМАНДА 15 24 77761 ВЫПЛ УИА
// -15(М15)
// GENERATED/FROM-LST smena3.lst:480 N_GEN 0519 КОМАНДА 07 010 0000 СЧ Р-Н(М7)
// GENERATED/N2 R: +НОМБОБ/Р=011357 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:443 ЦИКЛ
// COMMENT-SOURCE smena3.be:444 СБРОС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6647776134101357
    emit_word(W_0149, f);
    // --- WORD 0150 @ 011626 ---
// GENERATED/FROM-LST smena3.lst:481 N_GEN 0520 КОМАНДА 11 012 0103 НТЖ Е48(М11)
// GENERATED/FROM-LST smena3.lst:482 N_GEN 0521 КОМАНДА 07 30 01606 11606 ПБ ВП
// COMMENT-SOURCE smena3.be:445 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE smena3.be:446 СБРОСИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 4412010337001606
    emit_word(W_0150, f);
    // === SECTION: ВЫП3 ===
    // --- WORD 0151 @ 011627 ---
// GENERATED/FROM-LST smena3.lst:488 N_GEN 0527 КОМАНДА 15 010 0000 ВЫП3 СЧ
// ОЧКУС+15(М15)
// GENERATED/FROM-LST smena3.lst:489 N_GEN 0528 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:447 ПОВТОРИТЬ
// COMMENT-SOURCE smena3.be:450 ВЫП3 – ОБРАБОТКА ВЫПОЛНЕННОГО ЗАКАЗА
// COMMENT-SOURCE smena3.be:451 ФОРМИРОВАНИЕ ОТВЕТА И ОЧИСТКА
// COMMENT-SOURCE smena3.be:453 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410121600360104
    emit_word(W_0151, f);
    // --- WORD 0152 @ 011630 ---
// GENERATED/FROM-LST smena3.lst:490 N_GEN 0529 КОМАНДА 07-012 0067 НТЖ
// НОВД+2-Н(М7)
// GENERATED/FROM-LST smena3.lst:491 N_GEN 0530 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 +literal 00002 +extra 20000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE smena3.be:454 СДВИГ
// COMMENT-SOURCE smena3.be:455 СРАВНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412134200111163
    emit_word(W_0152, f);
    // --- WORD 0153 @ 011631 ---
// GENERATED/FROM-LST smena3.lst:492 N_GEN 0531 КОМАНДА 07 27 01624 11624 ПЕ
// ВЫП2
// GENERATED/FROM-LST smena3.lst:493 N_GEN 0532 КОМАНДА 15 010 0000 СЧ
// ОЧКУС+15(М15)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:456 ВЫДЕЛИТЬ
// COMMENT-SOURCE smena3.be:457 НЕ СОВПАЛО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670162464101216
    emit_word(W_0153, f);
    // --- WORD 0154 @ 011632 ---
// GENERATED/FROM-LST smena3.lst:494 N_GEN 0533 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST smena3.lst:495 N_GEN 0534 КОМАНДА 00 040 0002  УИ    М2
// COMMENT-SOURCE smena3.be:458 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:459 СДВИГ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015200400002
    emit_word(W_0154, f);
    // --- WORD 0155 @ 011633 ---
// GENERATED/FROM-LST smena3.lst:496 N_GEN 0535 КОМАНДА 00 010 0000  СЧ    ВЫМГ
// GENERATED/FROM-LST smena3.lst:497 N_GEN 0536 КОМАНДА 15 011 0122 И
// Е48+15(М15)
// GENERATED/N2 L: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena3.be:460 НОМЕР ЗАДАЧИ
// COMMENT-SOURCE smena3.be:461 ЗАГРУЗИТЬ ВЫМГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010133264110122
    emit_word(W_0155, f);
    // --- WORD 0156 @ 011634 ---
// GENERATED/FROM-LST smena3.lst:498 N_GEN 0537 КОМАНДА 07 27 01624 11624 ПЕ
// ВЫП2 УЖЕ БЫЛ
// GENERATED/FROM-LST smena3.lst:499 N_GEN 0538 КОМАНДА 00 010 0000  СЧ    ВЫМГ
// GENERATED/N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena3.be:462 ПРОВЕРИТЬ
// COMMENT-SOURCE smena3.be:463 ЕСЛИ БЫЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670162400101332
    emit_word(W_0156, f);
    // --- WORD 0157 @ 011635 ---
// GENERATED/FROM-LST smena3.lst:500 N_GEN 0539 КОМАНДА 15 015 0122 ИЛИ
// Е48+15(М15)
// GENERATED/FROM-LST smena3.lst:501 N_GEN 0540 КОМАНДА 00 000 0000  ЗП    ВЫМГ
// GENERATED/N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
// COMMENT-SOURCE smena3.be:464 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:465 УСТАНОВИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6415012200001332
    emit_word(W_0157, f);
    // --- WORD 0158 @ 011636 ---
// GENERATED/FROM-LST smena3.lst:502 N_GEN 0541 КОМАНДА 03 010 0000 СЧ ОТВ(М3)
// GENERATED/FROM-LST smena3.lst:503 N_GEN 0542 КОМАНДА 10 010 0000 СЧ
// ТБЗН+6(М10)
// GENERATED/N2 L: +НОМБОБ/ОТВ=000553 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБЗН=001000 +literal 00006 +extra 00000
// COMMENT-SOURCE smena3.be:466 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:467 ЗАГРУЗИТЬ ОТВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410055340101006
    emit_word(W_0158, f);
    // --- WORD 0159 @ 011637 ---
// GENERATED/FROM-LST smena3.lst:504 N_GEN 0543 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST smena3.lst:505 N_GEN 0544 КОМАНДА 10 000 0000 ЗП
// ТБЗН+6(М10)
// GENERATED/N2 R: +ДИСП70/ТБЗН=001000 +literal 00006 +extra 00000
// COMMENT-SOURCE smena3.be:468 ЗАГРУЗИТЬ ТБЗН+6
// COMMENT-SOURCE smena3.be:469 +1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016240001006
    emit_word(W_0159, f);
    // --- WORD 0160 @ 011640 ---
// GENERATED/FROM-LST smena3.lst:506 N_GEN 0545 КОМАНДА 11 011 0103 И Е48(М11)
// GENERATED/FROM-LST smena3.lst:507 N_GEN 0546 КОМАНДА 07 26 01665 11665 ПО
// ВЫП5
// COMMENT-SOURCE smena3.be:470 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:471 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 4411010336601665
    emit_word(W_0160, f);
    // --- WORD 0161 @ 011641 ---
// GENERATED/FROM-LST smena3.lst:508 N_GEN 0547 КОМАНДА 02 23 0000 МОД НЗАД(М2)
// GENERATED/FROM-LST smena3.lst:509 N_GEN 0548 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE smena3.be:472 ЕСЛИ 0 – ВЫП5
// COMMENT-SOURCE smena3.be:473 АДРЕС ИПЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1230222212400000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 011642 ---
// GENERATED/FROM-LST smena3.lst:510 N_GEN 0549 КОМАНДА 17 24 0000 УИА
// ВЫБМГ(М17)
// GENERATED/FROM-LST smena3.lst:511 N_GEN 0550 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +ДМЛМБ/ВЫБМГ=065572 +extra 00000
// COMMENT-SOURCE smena3.be:474 М2=АДРЕС ИПЗ
// COMMENT-SOURCE smena3.be:475 АДРЕС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7646557200420017
    emit_word(W_0162, f);
    // --- WORD 0163 @ 011643 ---
// GENERATED/FROM-LST smena3.lst:512 N_GEN 0551 КОМАНДА 02 000 0003  ЗП    3(М2)
// GENERATED/FROM-LST smena3.lst:513 N_GEN 0552 КОМАНДА 02 010 0005  СЧ    5(М2)
// COMMENT-SOURCE smena3.be:476 СЧИТАТЬ
// COMMENT-SOURCE smena3.be:477 ЗАПИСАТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 1000000310100005
    emit_word(W_0163, f);
    // --- WORD 0164 @ 011644 ---
// GENERATED/FROM-LST smena3.lst:514 N_GEN 0553 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST smena3.lst:515 N_GEN 0554 КОМАНДА 00 015 0000  ИЛИ   ИВ25
// GENERATED/N2 R: +ДИСП70/ИВ25=003267 +extra 50000
// COMMENT-SOURCE smena3.be:478 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:479 ПРОВЕРИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011013700153267
    emit_word(W_0164, f);
    // --- WORD 0165 @ 011645 ---
// GENERATED/FROM-LST smena3.lst:516 N_GEN 0555 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST smena3.lst:517 N_GEN 0556 КОМАНДА 02 000 0005  ЗП    5(М2)
// COMMENT-SOURCE smena3.be:480 ОБЪЕДИНИТЬ
// COMMENT-SOURCE smena3.be:481 СБРОСИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0012014010000005
    emit_word(W_0165, f);
    // --- WORD 0166 @ 011646 ---
// GENERATED/FROM-LST smena3.lst:518 N_GEN 0557 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena3.lst:519 N_GEN 0558 КОМАНДА 15 010 0000 СЧ
// ОЧКУС+15(М15)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:482 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:483 РАЗРЕШИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000364101216
    emit_word(W_0166, f);
    // --- WORD 0167 @ 011647 ---
// GENERATED/FROM-LST smena3.lst:520 N_GEN 0559 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST smena3.lst:521 N_GEN 0560 КОМАНДА 00 021 0000  РЗБ   ЕNR
// GENERATED/N2 R: +ДИСП70/ЕNR=001772 +extra 10000
// COMMENT-SOURCE smena3.be:484 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:485 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006700211772
    emit_word(W_0167, f);
    // --- WORD 0168 @ 011650 ---
// GENERATED/FROM-LST smena3.lst:522 N_GEN 0561 КОМАНДА 02 000 0000  ЗП    0(М2)
// GENERATED/FROM-LST smena3.lst:523 N_GEN 0562 КОМАНДА 15 010 0000 СЧ
// ОЧКУС+15(М15)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:486 РАЗБОРКА
// COMMENT-SOURCE smena3.be:487 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000000064101216
    emit_word(W_0168, f);
    // --- WORD 0169 @ 011651 ---
// GENERATED/FROM-LST smena3.lst:524 N_GEN 0563 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST smena3.lst:525 N_GEN 0564 КОМАНДА 00 036 0052  СДА   64-22
// COMMENT-SOURCE smena3.be:488 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:489 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014100360052
    emit_word(W_0169, f);
    // --- WORD 0170 @ 011652 ---
// GENERATED/FROM-LST smena3.lst:526 N_GEN 0565 КОМАНДА 02 015 0000  ИЛИ   0(М2)
// GENERATED/FROM-LST smena3.lst:527 N_GEN 0566 КОМАНДА 00 013 0000  СЛЦ   Е10П3
// GENERATED/N2 R: +ДИСП70/Е10П3=000176 +extra 30000
// COMMENT-SOURCE smena3.be:490 СДВИГ
// COMMENT-SOURCE smena3.be:491 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1015000000130176
    emit_word(W_0170, f);
    // --- WORD 0171 @ 011653 ---
// GENERATED/FROM-LST smena3.lst:528 N_GEN 0567 КОМАНДА 00 012 0150  НТЖ   Е11
// GENERATED/FROM-LST smena3.lst:529 N_GEN 0568 КОМАНДА 02 000 0000  ЗП    0(М2)
// COMMENT-SOURCE smena3.be:492 СЛОЖИТЬ
// COMMENT-SOURCE smena3.be:493 СБРОСИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0012015010000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 011654 ---
// GENERATED/FROM-LST smena3.lst:530 N_GEN 0569 КОМАНДА 07-010 0067 СЧ
// НОВД+2-Н(М7)
// GENERATED/FROM-LST smena3.lst:531 N_GEN 0570 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
// COMMENT-SOURCE smena3.be:494 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:495 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410134200050162
    emit_word(W_0172, f);
    // --- WORD 0173 @ 011655 ---
// GENERATED/FROM-LST smena3.lst:532 N_GEN 0571 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST smena3.lst:533 N_GEN 0572 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE smena3.be:496 ВЫЧЕСТЬ 1
// COMMENT-SOURCE smena3.be:497 СДВИГ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007300400016
    emit_word(W_0173, f);
    // --- WORD 0174 @ 011656 ---
// GENERATED/FROM-LST smena3.lst:536 N_GEN 0573 КОМАНДА 15 010 0000 СЧ
// ОЧКУС+15(М15)
// GENERATED/FROM-LST smena3.lst:537 N_GEN 0574 КОМАНДА 00 020 0000 СБР НАПРМГ
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 00000
// COMMENT-SOURCE smena3.be:498 НОМЕР В М16
// COMMENT-SOURCE smena3.be:499 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410121600200234
    emit_word(W_0174, f);
    // --- WORD 0175 @ 011657 ---
// GENERATED/FROM-LST smena3.lst:538 N_GEN 0575 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST smena3.lst:539 N_GEN 0576 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE smena3.be:500 СБРОСИТЬ
// COMMENT-SOURCE smena3.be:501 СДВИГ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015200400015
    emit_word(W_0175, f);
    // --- WORD 0176 @ 011660 ---
// GENERATED/FROM-LST smena3.lst:540 N_GEN 0577 КОМАНДА 15 045 0016 СЛИ М16(М15)
// GENERATED/FROM-LST smena3.lst:541 N_GEN 0578 КОМАНДА 03 22 0000 МОДА
// КТЗНМЛ(М3)
// GENERATED/N2 R: NO ADDRESS for НОМБОБ/КТЗНМЛ
// COMMENT-SOURCE smena3.be:502 НОМЕР В М15
// COMMENT-SOURCE smena3.be:503 М16=М16+М15
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6445001616200000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 011661 ---
// GENERATED/FROM-LST smena3.lst:542 N_GEN 0579 КОМАНДА 16 010 0000 СЧ
// КТЗНМЛ-24(М16)
// GENERATED/FROM-LST smena3.lst:543 N_GEN 0580 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE smena3.be:504 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:505 КТЗНМЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000110230
    emit_word(W_0177, f);
    // --- WORD 0178 @ 011662 ---
// GENERATED/FROM-LST smena3.lst:544 N_GEN 0581 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST smena3.lst:545 N_GEN 0582 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE smena3.be:506 ВЫДЕЛИТЬ
// COMMENT-SOURCE smena3.be:507 ПЕРЕВОД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104634
    emit_word(W_0178, f);
    // --- WORD 0179 @ 011663 ---
// GENERATED/FROM-LST smena3.lst:546 N_GEN 0583 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST smena3.lst:547 N_GEN 0584 КОМАНДА 07 015 0000 ИЛИ В1-Н(М7)
// GENERATED/N2 R: +НОМБОБ/В1=011325 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena3.be:508 В
// COMMENT-SOURCE smena3.be:509 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007034151325
    emit_word(W_0179, f);
    // --- WORD 0180 @ 011664 ---
// GENERATED/FROM-LST smena3.lst:548 N_GEN 0585 КОМАНДА 02 000 0002  ЗП    2(М2)
// COMMENT-SOURCE smena3.be:510 ОБЪЕДИНИТЬ
// COMMENT-SOURCE smena3.be:511 СОХРАНИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 1000000202200000
    emit_word(W_0180, f);
    // === SECTION: ВЫП5 ===
    // --- WORD 0181 @ 011665 ---
// GENERATED/FROM-LST smena3.lst:550 N_GEN 0586 КОМАНДА 15 010 0000 ВЫП5 СЧ
// ОЧКУС+15(М15)
// GENERATED/FROM-LST smena3.lst:551 N_GEN 0587 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE smena3.be:512 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410121600110513
    emit_word(W_0181, f);
    // --- WORD 0182 @ 011666 ---
// GENERATED/FROM-LST smena3.lst:552 N_GEN 0588 КОМАНДА 07 27 01701 11701 ПЕ
// ВЫП6
// GENERATED/FROM-LST smena3.lst:553 N_GEN 0589 КОМАНДА 15 010 0000 СЧ
// ОЧКУС+15(М15)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:513 ПРОВЕРИТЬ
// COMMENT-SOURCE smena3.be:514 ЕСЛИ НЕ 0
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670170164101216
    emit_word(W_0182, f);
    // --- WORD 0183 @ 011667 ---
// GENERATED/FROM-LST smena3.lst:554 N_GEN 0590 КОМАНДА 00 011 0000 И Е21Е18
// GENERATED/FROM-LST smena3.lst:555 N_GEN 0591 КОМАНДА 00 012 0000 НТЖ Е21Е18
// GENERATED/N2 L: +ДИСП70/Е21Е18=000235 +extra 10000
// GENERATED/N2 R: +ДИСП70/Е21Е18=000235 +extra 20000
// COMMENT-SOURCE smena3.be:515 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:516 ПРОВЕРИТЬ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023500120235
    emit_word(W_0183, f);
    // --- WORD 0184 @ 011670 ---
// GENERATED/FROM-LST smena3.lst:556 N_GEN 0592 КОМАНДА 07 26 01701 11701 ПО
// ВЫП6 ЗП
// GENERATED/FROM-LST smena3.lst:557 N_GEN 0593 КОМАНДА 00 011 0141  И     Е18
// COMMENT-SOURCE smena3.be:517 СБРОСИТЬ
// COMMENT-SOURCE smena3.be:518 ЕСЛИ 0
// PROVENANCE lst-code LST-PROVED  OBJECT 3660170100110141
    emit_word(W_0184, f);
    // --- WORD 0185 @ 011671 ---
// GENERATED/FROM-LST smena3.lst:558 N_GEN 0594 КОМАНДА 07 27 01701 11701 ПЕ
// ВЫП6 ЗП
// GENERATED/FROM-LST smena3.lst:559 N_GEN 0595 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE smena3.be:519 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE smena3.be:520 ЕСЛИ УСТАНОВЛЕН
// PROVENANCE lst-code LST-PROVED  OBJECT 3670170102400003
    emit_word(W_0185, f);
    // --- WORD 0186 @ 011672 ---
// GENERATED/FROM-LST smena3.lst:560 N_GEN 0596 КОМАНДА 03 22 0000 МОДА
// КТЗНМЛ(М3)
// GENERATED/FROM-LST smena3.lst:561 N_GEN 0597 КОМАНДА 11 010 0000 СЧ
// ОСКУС1(М11)
// GENERATED/N2 L: NO ADDRESS for НОМБОБ/КТЗНМЛ
// GENERATED/N2 R: +НОМБОБ/ОСКУС1=000357 +extra 00000
// COMMENT-SOURCE smena3.be:521 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE smena3.be:522 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000044100357
    emit_word(W_0186, f);
    // --- WORD 0187 @ 011673 ---
// GENERATED/FROM-LST smena3.lst:562 N_GEN 0598 КОМАНДА 00 020 0000  СБР   ЗОБ
// GENERATED/FROM-LST smena3.lst:563 N_GEN 0599 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/N2 L: +КИТ/ЗОБ=072304 +extra 00000
// COMMENT-SOURCE smena3.be:523 ОСКУС1
// COMMENT-SOURCE smena3.be:524 СБРОСИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0120230400360122
    emit_word(W_0187, f);
    // --- WORD 0188 @ 011674 ---
// GENERATED/FROM-LST smena3.lst:564 N_GEN 0600 КОМАНДА 00 013 0000  СЛЦ   ДЕЛ
// GENERATED/FROM-LST smena3.lst:565 N_GEN 0601 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +КИТ/ДЕЛ=072306 +extra 30000
// COMMENT-SOURCE smena3.be:525 СДВИГ
// COMMENT-SOURCE smena3.be:526 СЛОЖИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0113230600150141
    emit_word(W_0188, f);
    // --- WORD 0189 @ 011675 ---
// GENERATED/FROM-LST smena3.lst:566 N_GEN 0602 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST smena3.lst:567 N_GEN 0603 КОМАНДА 07 000 0000 ЗП Р7-Н(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:527 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE smena3.be:528 СЛОЖИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060634001366
    emit_word(W_0189, f);
    // --- WORD 0190 @ 011676 ---
// GENERATED/FROM-LST smena3.lst:568 N_GEN 0604 КОМАНДА 15 010 0000 СЧ
// ОЧЛИС+15(М15)
// GENERATED/FROM-LST smena3.lst:569 N_GEN 0605 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 +literal 00017 +extra 00000
// COMMENT-SOURCE smena3.be:529 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:530 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410315002402003
    emit_word(W_0190, f);
    // --- WORD 0191 @ 011677 ---
// GENERATED/FROM-LST smena3.lst:570 N_GEN 0606 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST smena3.lst:571 N_GEN 0607 КОМАНДА 07 010 0000 СЧ Р7-Н(М7)
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/N2 R: +НОМБОБ/Р7=011366 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:531 БЛОКИРОВКА
// COMMENT-SOURCE smena3.be:532 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221534101366
    emit_word(W_0191, f);
    // --- WORD 0192 @ 011700 ---
// GENERATED/FROM-LST smena3.lst:572 N_GEN 0608 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST smena3.lst:573 N_GEN 0609 КОМАНДА 16 31 0000 ПВ ФИЗУР(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗУР=005203 +extra 00000
// COMMENT-SOURCE smena3.be:533 ЗАГРУЗИТЬ
// COMMENT-SOURCE smena3.be:534 ВЫЗОВ ФИЗУР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105203
    emit_word(W_0192, f);
    // === SECTION: ВЫП6 ===
    // --- WORD 0193 @ 011701 ---
// GENERATED/FROM-LST smena3.lst:574 N_GEN 0610 КОМАНДА 00 24 00003 ВЫП6 УИА ’3’
// GENERATED/FROM-LST smena3.lst:575 N_GEN 0611 КОМАНДА 11 044 0016 УИИ М16(М11)
// COMMENT-SOURCE smena3.be:535 ПЕРЕХОД
// COMMENT-SOURCE smena3.be:536 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000344440016
    emit_word(W_0193, f);
    // --- WORD 0194 @ 011702 ---
// GENERATED/FROM-LST smena3.lst:576 N_GEN 0612 КОМАНДА 03 045 0016 СЛИ М16(М3)
// GENERATED/FROM-LST smena3.lst:577 N_GEN 0613 КОМАНДА 07 22 01605 11605 МОДА
// ЗК20
// COMMENT-SOURCE smena3.be:537 М16=М11
// COMMENT-SOURCE smena3.be:538 М16=М16+М3
// PROVENANCE lst-code LST-PROVED  OBJECT 1445001636201605
    emit_word(W_0194, f);
    // --- WORD 0195 @ 011703 ---
// GENERATED/FROM-LST smena3.lst:578 N_GEN 0614 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST smena3.lst:579 N_GEN 0615 КОМАНДА 07 30 01436 11436 ПБ ЗКЫ
// COMMENT-SOURCE smena3.be:539 АДРЕС
// COMMENT-SOURCE smena3.be:540 УСТАНОВИТЬ М17
// PROVENANCE lst-code LST-PROVED  OBJECT 7640000037001436
    emit_word(W_0195, f);
    // === SECTION: ЗК4В ===
    // --- WORD 0196 @ 011704 ---
// GENERATED/FROM-LST smena3.lst:585 N_GEN 0621 КОМАНДА 00 010 0000 ЗК4В СЧ
// РАОБЩ
// GENERATED/FROM-LST smena3.lst:586 N_GEN 0622 КОМАНДА 00 015 0132  ИЛИ   Е25
// GENERATED/N2 L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// COMMENT-SOURCE smena3.be:541 ПЕРЕХОД К ЗКЫ
// COMMENT-SOURCE smena3.be:544 ЗК4В – ОБРАБОТКА ПЕРЕПОЛНЕНИЯ ОЧЕРЕДИ
// COMMENT-SOURCE smena3.be:545 УСТАНАВЛИВАЕТ ПРИЗНАК В РАОБЩ
// COMMENT-SOURCE smena3.be:547 ЗАГРУЗИТЬ РАОБЩ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110350600150132
    emit_word(W_0196, f);
    // --- WORD 0197 @ 011705 ---
// GENERATED/FROM-LST smena3.lst:587 N_GEN 0623 КОМАНДА 00 000 0000  ЗП    РАОБЩ
// GENERATED/N2 L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// COMMENT-SOURCE smena3.be:548 УСТАНОВИТЬ БИТ 25
// COMMENT-SOURCE smena3.be:549 СОХРАНИТЬ
// COMMENT-SOURCE smena3.be:552 ЗК4А – ОЧИСТКА ОЧЕРЕДЕЙ ПОСЛЕ ЗАВЕРШЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100350602200000
    emit_word(W_0197, f);
    // === SECTION: ЗК4А ===
    // --- WORD 0198 @ 011706 ---
// GENERATED/FROM-LST smena3.lst:593 N_GEN 0628 КОМАНДА 00 010 0000 ЗК4А СЧ 0
// GENERATED/FROM-LST smena3.lst:594 N_GEN 0629 КОМАНДА 10 000 0000 ЗП
// ШКВЫП-1(М10)
// GENERATED/N2 R: +НОМБОБ/ШКВЫП=000535 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:554 ОЧИСТИТЬ СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000040000534
    emit_word(W_0198, f);
    // --- WORD 0199 @ 011707 ---
// GENERATED/FROM-LST smena3.lst:595 N_GEN 0630 КОМАНДА 10 000 0000 ЗП
// ВЫБЗ1-1(М10)
// GENERATED/FROM-LST smena3.lst:596 N_GEN 0631 КОМАНДА 10 000 0000 ЗП
// ПЕРСТ-1(М10)
// GENERATED/N2 L: +НОМБОБ/ВЫБЗ1=000664 -literal 00001 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПЕРСТ=000554 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:555 СБРОСИТЬ ШКВЫП
// COMMENT-SOURCE smena3.be:556 СБРОСИТЬ ВЫБЗ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000066340000553
    emit_word(W_0199, f);
    // --- WORD 0200 @ 011710 ---
// GENERATED/FROM-LST smena3.lst:597 N_GEN 0632 КОМАНДА 10 000 0000 ЗП
// ПРОСМ-1(М10)
// GENERATED/FROM-LST smena3.lst:598 N_GEN 0633 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +НОМБОБ/ПРОСМ=000350 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE smena3.be:557 СБРОСИТЬ ПЕРСТ
// COMMENT-SOURCE smena3.be:558 СБРОСИТЬ ПРОСМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000034700100163
    emit_word(W_0200, f);
    // --- WORD 0201 @ 011711 ---
// GENERATED/FROM-LST smena3.lst:601 N_GEN 0634 КОМАНДА 10 000 0000 ЗП ВР-1(М10)
// GENERATED/FROM-LST smena3.lst:602 N_GEN 0635 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/N2 L: +НОМБОБ/ВР=000574 -literal 00001 +extra 00000
// COMMENT-SOURCE smena3.be:559 ЗАГРУЗИТЬ ВСЕЕД
// COMMENT-SOURCE smena3.be:560 СОХРАНИТЬ В ВР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000057300100141
    emit_word(W_0201, f);
    // --- WORD 0202 @ 011712 ---
// GENERATED/FROM-LST smena3.lst:603 N_GEN 0636 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST smena3.lst:604 N_GEN 0637 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE smena3.be:561 ЗАГРУЗИТЬ БИТ
// COMMENT-SOURCE smena3.be:562 ОСВОБОДИТЬ РЕСУРС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104607
    emit_word(W_0202, f);
    // --- WORD 0203 @ 011713 ---
// GENERATED/FROM-LST smena3.lst:605 N_GEN 0638 КОМАНДА 07 010 0000 СЧ КУС-Н(М7)
// GENERATED/FROM-LST smena3.lst:606 N_GEN 0639 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// COMMENT-SOURCE smena3.be:563 ВЫЗОВ ГАШЗАН
// COMMENT-SOURCE smena3.be:564 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131373105224
    emit_word(W_0203, f);
    // --- WORD 0204 @ 011714 ---
// GENERATED/FROM-LST smena3.lst:607 N_GEN 0640 КОМАНДА 07 010 0000 СЧ КУС-Н(М7)
// GENERATED/FROM-LST smena3.lst:608 N_GEN 0641 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// COMMENT-SOURCE smena3.be:565 ЗАПИСЬ
// COMMENT-SOURCE smena3.be:566 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131367175150
    emit_word(W_0204, f);
    // --- WORD 0205 @ 011715 ---
// GENERATED/FROM-LST smena3.lst:609 N_GEN 0642 КОМАНДА 07 010 0000 СЧ КУС-Н(М7)
// GENERATED/FROM-LST smena3.lst:610 N_GEN 0643 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE smena3.be:567 ОСВОБОДИТЬ
// COMMENT-SOURCE smena3.be:568 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131367104516
    emit_word(W_0205, f);
    // --- WORD 0206 @ 011716 ---
// GENERATED/FROM-LST smena3.lst:611 N_GEN 0644 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena3.lst:612 N_GEN 0645 КОМАНДА 07 30 0000 ПБ
// РАБДИ-Н(М7) В НОМБОБ , ПЕРЕХОД К РАБДИ
// GENERATED/N2 R: +НОМБОБ/РАБДИ=011012 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena3.be:569 ВЕРНУТЬ ЛИСТ
// COMMENT-SOURCE smena3.be:570 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000337001012
    emit_word(W_0206, f);
    fclose(f);
    return 0;
}
