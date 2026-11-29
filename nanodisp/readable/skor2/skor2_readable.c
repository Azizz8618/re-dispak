// skor2_readable.c - editable C source for СКОР2 (batchF).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/skor2.lst
// SHA256 LST : 196abba740f5256809b77cc324d58e91c18c7116ef765e7b8e3f4f70cc7ff485
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/skor2.be
// SHA256 BE  : 82565d47b1c0be32a8a74d50dbd144779b2ef9a07131501317b4f4d753c5a421
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/skor2.be.tab
// SHA256 TAB : 986e1531e4140a512c32aa389ed704710d44801878b910a47baad0e945d4c25b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/skor2.from_nano.bin
// SHA256 REF : e9650e0431b2c8edba8d44cb8d1fca9e74c9965e23f663de879459b454926a26
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00377 (255 words, 1530 bytes), base 010000(8), src 'skor2'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: skor2.lst / skor2.be; owner/address from skor2.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/skor2.readable.c.bin";
static const char *SYM_SHIFRGZ = "ШИФРГЗ"; // owner В1К; skor2.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_CHPT = "ЧПТ"; // owner СОСТАВ; skor2.be ВНЕШ
static const char *SYM_YACHOK = "ЯЧОК"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_EOK = "ЕОК"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_PAK = "ПАК"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_PR14 = "ПР14"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_SHKKZ = "ШККЗ"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; skor2.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; skor2.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; skor2.be ВНЕШ
static const char *SYM_ZADA = "ЗАДА"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_LU377 = "ЛУ377"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_VR = "ВР"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_ZHDI1 = "ЖДИ1"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_Z = "З"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_RSK = "РСК"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_CHT1 = "ЧТ1"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_MOL = "МОЛ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_ZPK0 = "ЗПК0"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_OSV = "ОСВ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_NCHT = "НЧТ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_VYD = "ВЫД"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_NEVVD = "НЕВВД"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_FZP1 = "ФЗП1"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_VP = "ВП"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_VYKH2 = "ВЫХ2"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_NDS = "НДС"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_NDS1 = "НДС1"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_VYDACHA = "ВЫДАЧА"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_VS = "ВС"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_SHIF = "ШИФ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_NEVSH = "НЕВШ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_L173 = "Л173"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_DEL = "ДЕЛ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_TPSH = "ТПШ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_PUSTI = "ПУСТИ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_SHKO = "ШКО"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_TRM = "ТРМ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_KVANT = "КВАНТ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_F = "Ф"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_R1 = "Р1"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_R = "Р"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_SIN = "СИН"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_K = "К"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_NT = "NТ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_ARK = "АРК"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_SH = "Ш"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_SI = "СИ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_PRSK1 = "ПРСК1"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_BUF = "БУФ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_RR = "RR"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_IO = "IО"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_KLYUSEI = "КЛЮСЭИ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_SHI = "ШИ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_VASH = "ВАШ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_TKLYU = "ТКЛЮ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_TRZHO = "ТРЖО"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_TRZHM = "ТРЖМ"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_SHS = "ШС"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_MSH1 = "МШ1"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_NDS0 = "НДС0"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_ODIN = "ОДИН"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_YA3 = "Я3"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_TEK = "ТЕК"; // owner ПУСКАЧ; skor2.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; skor2.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; skor2.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; skor2.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; skor2.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; skor2.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; skor2.be ВНЕШ
static const char *TEXT_00 = "+ _ 3 _ 0^ _";
// N_GEN 0175 skor2.lst:118 OBJECT 0240000300100000 [LST-PROVED]
static const char *TEXT_01 = "2 А 9 ∨ _ 1";
// N_GEN 0189 skor2.lst:132 OBJECT 0042001124000001 [LST-PROVED]
static const char *TEXT_02 = "\" _ ≡^ 9 _ _";
// N_GEN 0203 skor2.lst:148 OBJECT 2700032502200000 [LST-PROVED]
static const char *TEXT_03 = "― _ ( Ы^ _ _";
// N_GEN 0229 skor2.lst:176 OBJECT 2620002256400000 [LST-PROVED]
static const char *TEXT_04 = "_ Б^ > ! _ ;";
// N_GEN 0233 skor2.lst:180 OBJECT 0012043626600026 [LST-TESTED]
static const char *TEXT_05 = "! 0^ ] V _ 1";
// N_GEN 0237 skor2.lst:184 OBJECT 2670003022400001 [LST-PROVED]
static const char *TEXT_06 = "Ы^ 0^ 6 +^ _ 1";
// N_GEN 0239 skor2.lst:186 OBJECT 5650000642400001 [LST-PROVED]
static const char *TEXT_07 = "Щ^ _ _ ′^ 0^ _";
// N_GEN 0247 skor2.lst:194 OBJECT 5620000067700000 [LST-PROVED]
static const char *TEXT_08 = "― _ > .^ 0^ _";
// N_GEN 0249 skor2.lst:196 OBJECT 2620003643500000 [LST-PROVED]
static const char *TEXT_09 = "_ Б^ > 2 _ 4";
// N_GEN 0253 skor2.lst:200 OBJECT 0012043600400004 [LST-TESTED]
static const char *TEXT_10 = "― _ Б ⩽ 0^ _";
// N_GEN 0255 skor2.lst:202 OBJECT 2620004123500000 [LST-PROVED]
static const char *TEXT_11 = "9 _ _ Э^ 0^ _";
// N_GEN 0259 skor2.lst:207 OBJECT 0220000057100000 [LST-PROVED]
static const char *TEXT_12 = "+ _ 3 ⏨ 0^ _";
// N_GEN 0267 skor2.lst:217 OBJECT 0240000304100000 [LST-PROVED]
static const char *TEXT_13 = "( F + 9 _ _";
// N_GEN 0273 skor2.lst:223 OBJECT 0444001202200000 [LST-PROVED]
static const char *TEXT_14 = "_ ⏨^ ÷ ! _ Т";
// N_GEN 0298 skor2.lst:249 OBJECT 0011012426600062 [LST-PROVED]
static const char *TEXT_15 = "4 .^ ] А ⏨^ I";
// N_GEN 0300 skor2.lst:251 OBJECT 0110703010110102 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: skor2.lst КОМАНДА/N ГЕН; skor2.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 255 // ДЛИНА ПРОГ=00377
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000016_SHIFRGZ = 14;
// 0000016(8) ШИФРГЗ owner В1К; skor2.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; skor2.be ВНЕШ
static const int A_000052_CHPT = 42;
// 0000052(8) ЧПТ owner СОСТАВ; skor2.be ВНЕШ
static const int A_000066_YACHOK = 54;
// 0000066(8) ЯЧОК owner ДИСП70; skor2.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; skor2.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; skor2.be ВНЕШ
static const int A_000127_EOK = 87;
// 0000127(8) ЕОК owner ДИСП70; skor2.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; skor2.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; skor2.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; skor2.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; skor2.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; skor2.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; skor2.be ВНЕШ
static const int A_000323_PAK = 211;
// 0000323(8) ПАК owner ДИСП70; skor2.be ВНЕШ
static const int A_000372_PR14 = 250;
// 0000372(8) ПР14 owner ДИСП70; skor2.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; skor2.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; skor2.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; skor2.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; skor2.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; skor2.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; skor2.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; skor2.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; skor2.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; skor2.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; skor2.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; skor2.be ВНЕШ
static const int A_002340_SHKKZ = 1248;
// 0002340(8) ШККЗ owner ДИСП70; skor2.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; skor2.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; skor2.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; skor2.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; skor2.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; skor2.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; skor2.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; skor2.be ВНЕШ
static const int A_010030_ZADA = 4120;
// 0010030(8) ЗАДА owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010032_LU377 = 4122;
// 0010032(8) ЛУ377 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010035_VR = 4125;
// 0010035(8) ВР owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010043_ZHDI1 = 4131;
// 0010043(8) ЖДИ1 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010045_Z = 4133; // 0010045(8) З owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010062_RSK = 4146;
// 0010062(8) РСК owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010074_CHT1 = 4156;
// 0010074(8) ЧТ1 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010132_MOL = 4186;
// 0010132(8) МОЛ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010141_ZPK0 = 4193;
// 0010141(8) ЗПК0 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010142_OSV = 4194;
// 0010142(8) ОСВ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010144_NCHT = 4196;
// 0010144(8) НЧТ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010145_VYD = 4197;
// 0010145(8) ВЫД owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010152_NEVVD = 4202;
// 0010152(8) НЕВВД owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010154_FZP1 = 4204;
// 0010154(8) ФЗП1 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010165_VP = 4213;
// 0010165(8) ВП owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010171_VYKH2 = 4217;
// 0010171(8) ВЫХ2 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010200_NDS = 4224;
// 0010200(8) НДС owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010201_NDS1 = 4225;
// 0010201(8) НДС1 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010202_VYDACHA = 4226;
// 0010202(8) ВЫДАЧА owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010222_VS = 4242;
// 0010222(8) ВС owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010233_SHIF = 4251;
// 0010233(8) ШИФ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010237_NEVSH = 4255;
// 0010237(8) НЕВШ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010241_L173 = 4257;
// 0010241(8) Л173 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010245_DEL = 4261;
// 0010245(8) ДЕЛ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010251_TPSH = 4265;
// 0010251(8) ТПШ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010254_PUSTI = 4268;
// 0010254(8) ПУСТИ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010255_SHKO = 4269;
// 0010255(8) ШКО owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010267_TRM = 4279;
// 0010267(8) ТРМ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010276_KVANT = 4286;
// 0010276(8) КВАНТ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010277_F = 4287; // 0010277(8) Ф owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010300_R1 = 4288;
// 0010300(8) Р1 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010302_INF = 4290;
// 0010302(8) ИНФ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010303_R = 4291; // 0010303(8) Р owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010304_SIN = 4292;
// 0010304(8) СИН owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010305_K = 4293; // 0010305(8) К owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010306_NT = 4294;
// 0010306(8) NТ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010307_ARK = 4295;
// 0010307(8) АРК owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010310_SH = 4296; // 0010310(8) Ш owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010311_SI = 4297;
// 0010311(8) СИ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010312_PRSK1 = 4298;
// 0010312(8) ПРСК1 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010314_BUF = 4300;
// 0010314(8) БУФ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010341_RR = 4321;
// 0010341(8) RR owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010343_IO = 4323;
// 0010343(8) IО owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010351_KLYUSEI = 4329;
// 0010351(8) КЛЮСЭИ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010352_SHI = 4330;
// 0010352(8) ШИ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010353_VASH = 4331;
// 0010353(8) ВАШ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010354_TKLYU = 4332;
// 0010354(8) ТКЛЮ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010355_TRZHO = 4333;
// 0010355(8) ТРЖО owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010356_TRZHM = 4334;
// 0010356(8) ТРЖМ owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010357_SHS = 4335;
// 0010357(8) ШС owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010362_MSH1 = 4338;
// 0010362(8) МШ1 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010363_NDS0 = 4339;
// 0010363(8) НДС0 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010364_ODIN = 4340;
// 0010364(8) ОДИН owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010366_YA3 = 4342;
// 0010366(8) Я3 owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_010447_TEK = 4391;
// 0010447(8) ТЕК owner ПУСКАЧ; skor2.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; skor2.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; skor2.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; skor2.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; skor2.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; skor2.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; skor2.be ВНЕШ
static const long long W_0000 = 10995166642176;
// N_GEN 0175 skor2.lst:118 OBJECT 0240000300100000 [LST-PROVED]
static const long long W_0001 = 123148696551424;
// N_GEN 0177 skor2.lst:120 OBJECT 3400031224000000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0002 = 133044339605504;
// N_GEN 0187 skor2.lst:130 OBJECT 3620031446400000 [LST-TESTED] N2 L:
// +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0003 = 2336618446849;
// N_GEN 0189 skor2.lst:132 OBJECT 0042001124000001 [LST-PROVED]
static const long long W_0004 = 222651018280955;
// N_GEN 0191 skor2.lst:134 OBJECT 6247777266477773 [LST-PROVED]
static const long long W_0005 = 151732612006092;
// N_GEN 0193 skor2.lst:136 OBJECT 4240000034100314 [LST-TESTED] N2 R:
// +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0006 = 123148581249179;
// N_GEN 0195 skor2.lst:138 OBJECT 3400030334120233 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0007 = 2063066693643;
// N_GEN 0197 skor2.lst:140 OBJECT 0036013026700013 [LST-PROVED]
static const long long W_0008 = 123699075219656;
// N_GEN 0199 skor2.lst:142 OBJECT 3410035734000310 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШС=010357 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0009 = 88514904457408;
// N_GEN 0201 skor2.lst:146 OBJECT 2410037334000300 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0010 = 101158643892224;
// N_GEN 0203 skor2.lst:148 OBJECT 2700032502200000 [LST-PROVED]
static const long long W_0011 = 123698480799832;
// N_GEN 0209 skor2.lst:155 OBJECT 3410031400360130 [LST-TESTED] N2 L:
// +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0012 = 123835097585064;
// N_GEN 0211 skor2.lst:157 OBJECT 3412023300112650 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШИФ=010233 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0013 = 100056706351309;
// N_GEN 0213 skor2.lst:159 OBJECT 2660010434100315 [LST-TESTED] N2 R:
// +ПУСКАЧ/БУФ=010314 +literal 00001 +extra 00000
static const long long W_0014 = 124042119008464;
// N_GEN 0215 skor2.lst:161 OBJECT 3415031634150320 [LST-TESTED] N2 L:
// +ПУСКАЧ/БУФ=010314 +literal 00002 +extra 50000
static const long long W_0015 = 100605606527000;
// N_GEN 0217 skor2.lst:163 OBJECT 2670002134100030 [LST-TESTED] N2 R:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0016 = 135791649554432;
// N_GEN 0219 skor2.lst:165 OBJECT 3670016502200000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВП=010165 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0017 = 97856849051648;
// N_GEN 0229 skor2.lst:176 OBJECT 2620002256400000 [LST-PROVED]
static const long long W_0018 = 133043371933696;
// N_GEN 0231 skor2.lst:178 OBJECT 3620022273100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВС=010222 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0019 = 691999014934;
// N_GEN 0233 skor2.lst:180 OBJECT 0012043626600026 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0020 = 691993092454;
// N_GEN 0235 skor2.lst:182 OBJECT 0012043600120546 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0021 = 100605721444353;
// N_GEN 0237 skor2.lst:184 OBJECT 2670003022400001 [LST-PROVED]
static const long long W_0022 = 205059028287489;
// N_GEN 0239 skor2.lst:186 OBJECT 5650000642400001 [LST-PROVED]
static const long long W_0023 = 554561437897;
// N_GEN 0241 skor2.lst:188 OBJECT 0010043634000311 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0024 = 123698279473208;
// N_GEN 0243 skor2.lst:190 OBJECT 3410030000360070 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0025 = 124042035069120;
// N_GEN 0245 skor2.lst:192 OBJECT 3415031134000300 [LST-TESTED] N2 L:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0026 = 203409665785856;
// N_GEN 0247 skor2.lst:194 OBJECT 5620000067700000 [LST-PROVED]
static const long long W_0027 = 97857047527424;
// N_GEN 0249 skor2.lst:196 OBJECT 2620003643500000 [LST-PROVED]
static const long long W_0028 = 133043371933696;
// N_GEN 0251 skor2.lst:198 OBJECT 3620022273100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВС=010222 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0029 = 691993182212;
// N_GEN 0253 skor2.lst:200 OBJECT 0012043600400004 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0030 = 97857093664768;
// N_GEN 0255 skor2.lst:202 OBJECT 2620004123500000 [LST-PROVED]
static const long long W_0031 = 240243229392974;
// N_GEN 0257 skor2.lst:204 OBJECT 6647777426200116 [LST-PROVED]
static const long long W_0032 = 9895617003520;
// N_GEN 0259 skor2.lst:207 OBJECT 0220000057100000 [LST-PROVED]
static const long long W_0033 = 123697841867390;
// N_GEN 0265 skor2.lst:215 OBJECT 3410024573105176 [LST-TESTED] N2 L:
// +ПУСКАЧ/ДЕЛ=010245 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0034 = 10995167690752;
// N_GEN 0267 skor2.lst:217 OBJECT 0240000304100000 [LST-PROVED]
static const long long W_0035 = 123835105640576;
// N_GEN 0269 skor2.lst:219 OBJECT 3412023336700200 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШИФ=010233 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0036 = 169872447897836;
// N_GEN 0271 skor2.lst:221 OBJECT 4647760272400354 [LST-TESTED] N2 R:
// +ПУСКАЧ/ТКЛЮ=010354 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0037 = 20066255568896;
// N_GEN 0273 skor2.lst:223 OBJECT 0444001202200000 [LST-PROVED]
static const long long W_0038 = 176471657193664;
// N_GEN 0279 skor2.lst:230 OBJECT 5010000234120300 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0039 = 100606428610589;
// N_GEN 0281 skor2.lst:232 OBJECT 2670010234100035 [LST-TESTED] N2 R:
// +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0040 = 689130111021;
// N_GEN 0283 skor2.lst:234 OBJECT 0012016326600055 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0041 = 133594001473664;
// N_GEN 0285 skor2.lst:236 OBJECT 3630030700100200 [LST-TESTED] N2 L:
// +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0042 = 123836412166189;
// N_GEN 0287 skor2.lst:238 OBJECT 3412035126700055 [LST-TESTED] N2 L:
// +ПУСКАЧ/КЛЮСЭИ=010351 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0043 = 133594010910975;
// N_GEN 0289 skor2.lst:240 OBJECT 3630030744100377 [LST-TESTED] N2 L:
// +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0044 = 123766971236411;
// N_GEN 0291 skor2.lst:242 OBJECT 3411027626600073 [LST-TESTED] N2 L:
// +ПУСКАЧ/КВАНТ=010276 -ПУСКАЧ/ПУСКАЧ=010000 +extra 10000
static const long long W_0045 = 169876684570816;
// N_GEN 0293 skor2.lst:244 OBJECT 4650017734100300 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0046 = 87965067935747;
// N_GEN 0295 skor2.lst:246 OBJECT 2400036650100003 [LST-PROVED]
static const long long W_0047 = 619890540594;
// N_GEN 0298 skor2.lst:249 OBJECT 0011012426600062 [LST-PROVED]
static const long long W_0048 = 5008336654402;
// N_GEN 0300 skor2.lst:251 OBJECT 0110703010110102 [LST-TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0049 = 135241625305088;
// N_GEN 0302 skor2.lst:253 OBJECT 3660014502200000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВЫД=010145 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0050 = 176471667179520;
// N_GEN 0308 skor2.lst:260 OBJECT 5010000302200000 [LST-PROVED]
static const long long W_0051 = 135241632055488;
// N_GEN 0309 skor2.lst:262 OBJECT 3660014534000300 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВЫД=010145 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0052 = 2063060734074;
// N_GEN 0311 skor2.lst:264 OBJECT 0036013000110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0053 = 100606244061376;
// N_GEN 0313 skor2.lst:266 OBJECT 2670006734100300 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0054 = 2062798290995;
// N_GEN 0315 skor2.lst:268 OBJECT 0036011027000063 [LST-PROVED]
static const long long W_0055 = 123148674572402;
// N_GEN 0322 skor2.lst:277 OBJECT 3400031100120162 [LST-TESTED] N2 L:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0056 = 135244028706817;
// N_GEN 0324 skor2.lst:279 OBJECT 3660036422400001 [LST-TESTED] N2 L:
// +ПУСКАЧ/ОДИН=010364 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0057 = 123695544787032;
// N_GEN 0326 skor2.lst:281 OBJECT 3410003500360130 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0058 = 135793828561134;
// N_GEN 0328 skor2.lst:283 OBJECT 3670036672400356 [LST-TESTED] N2 L:
// +ПУСКАЧ/Я3=010366 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0059 = 133043100352512;
// N_GEN 0335 skor2.lst:290 OBJECT 3620020257100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВЫДАЧА=010202 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0060 = 133042563481600;
// N_GEN 0337 skor2.lst:292 OBJECT 3620014257100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0061 = 123698447245368;
// N_GEN 0339 skor2.lst:294 OBJECT 3410031200360070 [LST-TESTED] N2 L:
// +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0062 = 123148699369714;
// N_GEN 0341 skor2.lst:296 OBJECT 3400031236600362 [LST-TESTED] N2 L:
// +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0063 = 124313969746000;
// N_GEN 0343 skor2.lst:298 OBJECT 3421003200360120 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЛУ377=010032 -ПУСКАЧ/ПУСКАЧ=010000 +extra 10000
static const long long W_0064 = 88858485063884;
// N_GEN 0345 skor2.lst:300 OBJECT 2415037234000314 [LST-TESTED] N2 R:
// +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0065 = 257289151578242;
// N_GEN 0347 skor2.lst:302 OBJECT 7240031437000202 [LST-TESTED] N2 L:
// +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0066 = 187466771922982;
// N_GEN 0353 skor2.lst:308 OBJECT 5250000226200046 [LST-PROVED]
static const long long W_0067 = 175372112756837;
// N_GEN 0355 skor2.lst:310 OBJECT 4770000037000145 [LST-TESTED] N2 R:
// +ПУСКАЧ/ВЫД=010145 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0068 = 551673659646;
// N_GEN 0362 skor2.lst:317 OBJECT 0010016224000376 [LST-PROVED]
static const long long W_0069 = 133043371933696;
// N_GEN 0364 skor2.lst:319 OBJECT 3620022273100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВС=010222 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0070 = 693215297542;
// N_GEN 0366 skor2.lst:321 OBJECT 0012054666400006 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0071 = 135241630548196;
// N_GEN 0368 skor2.lst:323 OBJECT 3660014526200344 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВЫД=010145 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0072 = 204509170139337;
// N_GEN 0370 skor2.lst:325 OBJECT 5640000034100311 [LST-TESTED] N2 R:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0073 = 349626368068;
// N_GEN 0372 skor2.lst:327 OBJECT 0005054726600104 [LST-TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0074 = 240243224150016;
// N_GEN 0374 skor2.lst:329 OBJECT 6647777402200000 [LST-PROVED]
static const long long W_0075 = 123698369233136;
// N_GEN 0381 skor2.lst:337 OBJECT 3410030526700360 [LST-TESTED] N2 L:
// +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0076 = 88510686158904;
// N_GEN 0383 skor2.lst:341 OBJECT 2410000000360070 [LST-PROVED]
static const long long W_0077 = 124042032971776;
// N_GEN 0385 skor2.lst:343 OBJECT 3415031124000000 [LST-TESTED] N2 L:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0078 = 133043371933696;
// N_GEN 0387 skor2.lst:345 OBJECT 3620022273100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВС=010222 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0079 = 693206974547;
// N_GEN 0389 skor2.lst:347 OBJECT 0012054626600123 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0080 = 123698430386426;
// N_GEN 0391 skor2.lst:349 OBJECT 3410031100120372 [LST-TESTED] N2 L:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0081 = 100058048528585;
// N_GEN 0393 skor2.lst:351 OBJECT 2660022434100311 [LST-TESTED] N2 R:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0082 = 349626400843;
// N_GEN 0395 skor2.lst:353 OBJECT 0005054726700113 [LST-TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0083 = 2336680435778;
// N_GEN 0405 skor2.lst:363 OBJECT 0042001500360102 [LST-PROVED]
static const long long W_0084 = 692753989722;
// N_GEN 0407 skor2.lst:365 OBJECT 0012051326600132 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0085 = 2062697562200;
// N_GEN 0409 skor2.lst:367 OBJECT 0036010226600130 [LST-PROVED]
static const long long W_0086 = 692753989720;
// N_GEN 0411 skor2.lst:369 OBJECT 0012051326600130 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0087 = 2062697562202;
// N_GEN 0413 skor2.lst:371 OBJECT 0036010226600132 [LST-PROVED]
static const long long W_0088 = 123698378571935;
// N_GEN 0419 skor2.lst:377 OBJECT 3410030572400237 [LST-TESTED] N2 L:
// +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0089 = 239693576503425;
// N_GEN 0421 skor2.lst:379 OBJECT 6640000236700201 [LST-TESTED] N2 R:
// +ПУСКАЧ/НДС1=010201 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0090 = 123695544705139;
// N_GEN 0428 skor2.lst:386 OBJECT 3410003500120163 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0091 = 135244886868168;
// N_GEN 0430 skor2.lst:388 OBJECT 3660044734100310 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТЕК=010447 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0092 = 2063343585700;
// N_GEN 0432 skor2.lst:390 OBJECT 0036015067104644 [LST-TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0093 = 87960971169990;
// N_GEN 0434 skor2.lst:392 OBJECT 2400000234150306 [LST-TESTED] N2 R:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0094 = 123148639567870;
// N_GEN 0436 skor2.lst:394 OBJECT 3400030672477776 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0095 = 88514921275592;
// N_GEN 0442 skor2.lst:400 OBJECT 2410037434120310 [LST-TESTED] N2 R:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0096 = 133043757031426;
// N_GEN 0444 skor2.lst:402 OBJECT 3620025170120002 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТПШ=010251 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0097 = 100057560449119;
// N_GEN 0446 skor2.lst:406 OBJECT 2660016726200137 [LST-PROVED]
static const long long W_0098 = 263333042225181;
// N_GEN 0448 skor2.lst:408 OBJECT 7370000034100035 [LST-TESTED] N2 R:
// +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0099 = 620285788397;
// N_GEN 0454 skor2.lst:414 OBJECT 0011015372400355 [LST-TESTED] N2 R:
// +ПУСКАЧ/ТРЖО=010355 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0100 = 100056553271298;
// N_GEN 0456 skor2.lst:416 OBJECT 2660007324130002 [LST-PROVED]
static const long long W_0101 = 133044729839616;
// N_GEN 0462 skor2.lst:422 OBJECT 3620034367100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/IО=010343 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0102 = 133043824136192;
// N_GEN 0464 skor2.lst:424 OBJECT 3620025570110000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0103 = 257289654161580;
// N_GEN 0466 skor2.lst:426 OBJECT 7240035234150254 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШИ=010352 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0104 = 100056562302972;
// N_GEN 0468 skor2.lst:428 OBJECT 2660007366477774 [LST-PROVED]
static const long long W_0105 = 133043990855684;
// N_GEN 0474 skor2.lst:434 OBJECT 3620026764100004 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0106 = 123148579831924;
// N_GEN 0476 skor2.lst:436 OBJECT 3400030326600164 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0107 = 123835834302699;
// N_GEN 0478 skor2.lst:438 OBJECT 3412030672400353 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0108 = 88583589036142;
// N_GEN 0480 skor2.lst:440 OBJECT 2411037126700156 [LST-PROVED]
static const long long W_0109 = 123148699435303;
// N_GEN 0482 skor2.lst:442 OBJECT 3400031237000447 [LST-TESTED] N2 L:
// +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0110 = 2199274951013;
// N_GEN 0484 skor2.lst:444 OBJECT 0040001700110545 [LST-TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0111 = 100607243460623;
// N_GEN 0486 skor2.lst:446 OBJECT 2670016300420017 [LST-PROVED]
static const long long W_0112 = 123835819089951;
// N_GEN 0488 skor2.lst:448 OBJECT 3412030600360037 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0113 = 5035017687242;
// N_GEN 0490 skor2.lst:450 OBJECT 0111211634150312 [LST-TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0114 = 2062799601866;
// N_GEN 0492 skor2.lst:452 OBJECT 0036011034000312 [LST-TESTED] N2 R:
// +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0115 = 123698329804880;
// N_GEN 0494 skor2.lst:454 OBJECT 3410030300360120 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0116 = 100607098159209;
// N_GEN 0496 skor2.lst:456 OBJECT 2670015226200151 [LST-PROVED]
static const long long W_0117 = 245740856180938;
// N_GEN 0498 skor2.lst:458 OBJECT 6770000034100312 [LST-TESTED] N2 R:
// +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0118 = 135244885524539;
// N_GEN 0500 skor2.lst:460 OBJECT 3660044727000073 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТЕК=010447 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0119 = 551692533789;
// N_GEN 0506 skor2.lst:466 OBJECT 0010016334000035 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0120 = 133043757023234;
// N_GEN 0508 skor2.lst:468 OBJECT 3620025170100002 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТПШ=010251 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0121 = 123148665880871;
// N_GEN 0510 skor2.lst:472 OBJECT 3400031037000447 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0122 = 894678598719;
// N_GEN 0518 skor2.lst:480 OBJECT 0015011700002077 [LST-TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0123 = 123698345183892;
// N_GEN 0520 skor2.lst:482 OBJECT 3410030373105224 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0124 = 133042949193728;
// N_GEN 0522 skor2.lst:484 OBJECT 3620017156400000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВЫХ2=010171 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0125 = 123695468839010;
// N_GEN 0524 skor2.lst:486 OBJECT 3410003036600142 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0126 = 133042429100032;
// N_GEN 0526 skor2.lst:488 OBJECT 3620013256400000 [LST-TESTED] N2 L:
// +ПУСКАЧ/МОЛ=010132 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0127 = 551687290880;
// N_GEN 0528 skor2.lst:490 OBJECT 0010016310000000 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0128 = 123698838962316;
// N_GEN 0530 skor2.lst:492 OBJECT 3410034126600214 [LST-TESTED] N2 L:
// +ПУСКАЧ/RR=010341 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0129 = 549763154145;
// N_GEN 0532 skor2.lst:494 OBJECT 0010000034000341 [LST-TESTED] N2 R:
// +ПУСКАЧ/RR=010341 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0130 = 11012354441240;
// N_GEN 0534 skor2.lst:496 OBJECT 0240200336300030 [LST-TESTED] N2 R:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0131 = 274877906976923;
// N_GEN 0536 skor2.lst:498 OBJECT 7640000000100233 [LST-TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0132 = 264502381314146;
// N_GEN 0538 skor2.lst:500 OBJECT 7411010236600142 [LST-TESTED] N2 R:
// +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0133 = 274347794759680;
// N_GEN 0540 skor2.lst:502 OBJECT 7630222266400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0134 = 553311588418;
// N_GEN 0542 skor2.lst:504 OBJECT 0010032374150102 [LST-TESTED] N2 L:
// +ДИСП70/ПАК=000323 +extra 00000
static const long long W_0135 = 3553656868;
// N_GEN 0544 skor2.lst:506 OBJECT 0000032364100044 [LST-TESTED] N2 L:
// +ДИСП70/ПАК=000323 +extra 00000
static const long long W_0136 = 644655141025;
// N_GEN 0546 skor2.lst:508 OBJECT 0011303034150241 [LST-TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0137 = 228699038318658;
// N_GEN 0548 skor2.lst:510 OBJECT 6400004474100102 [LST-PROVED]
static const long long W_0138 = 689124185218;
// N_GEN 0550 skor2.lst:512 OBJECT 0012016300112202 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0139 = 19369033826;
// N_GEN 0552 skor2.lst:514 OBJECT 0000220237000142 [LST-TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0140 = 123698270634082;
// N_GEN 0559 skor2.lst:521 OBJECT 3410027736600142 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ф=010277 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0141 = 2336479109182;
// N_GEN 0561 skor2.lst:523 OBJECT 0042000100360076 [LST-PROVED]
static const long long W_0142 = 899920429251;
// N_GEN 0563 skor2.lst:525 OBJECT 0015060734000303 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ2=000607 +extra 50000
static const long long W_0143 = 176471700181145;
// N_GEN 0565 skor2.lst:527 OBJECT 5010000500110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0144 = 2062262776003;
// N_GEN 0567 skor2.lst:529 OBJECT 0036005034130303 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 30000
static const long long W_0145 = 123148589370004;
// N_GEN 0569 skor2.lst:531 OBJECT 3400030373105224 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0146 = 123698263621646;
// N_GEN 0571 skor2.lst:533 OBJECT 3410027704000016 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ф=010277 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0147 = 123698337808481;
// N_GEN 0573 skor2.lst:537 OBJECT 3410030337000141 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0148 = 123148613451851;
// N_GEN 0579 skor2.lst:543 OBJECT 3400030527000113 [LST-TESTED] N2 L:
// +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0149 = 688610050256;
// N_GEN 0586 skor2.lst:550 OBJECT 0012012426700320 [LST-PROVED]
static const long long W_0150 = 123695466774679;
// N_GEN 0588 skor2.lst:552 OBJECT 3410003026700227 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0151 = 97859046866944;
// N_GEN 0590 skor2.lst:554 OBJECT 2620022556400000 [LST-PROVED]
static const long long W_0152 = 123698430386290;
// N_GEN 0592 skor2.lst:556 OBJECT 3410031100120162 [LST-TESTED] N2 L:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0153 = 135241618456583;
// N_GEN 0594 skor2.lst:558 OBJECT 3660014450100007 [LST-TESTED] N2 L:
// +ПУСКАЧ/НЧТ=010144 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0154 = 2063413059729;
// N_GEN 0596 skor2.lst:560 OBJECT 0036015500120221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0155 = 629002698852;
// N_GEN 0598 skor2.lst:562 OBJECT 0011116336700144 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0156 = 176471733821521;
// N_GEN 0600 skor2.lst:564 OBJECT 5010000700360121 [LST-PROVED]
static const long long W_0157 = 620522242061;
// N_GEN 0602 skor2.lst:566 OBJECT 0011017200400015 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0158 = 4966119936066;
// N_GEN 0604 skor2.lst:568 OBJECT 0110210364110102 [LST-TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0159 = 100058998113283;
// N_GEN 0606 skor2.lst:570 OBJECT 2660031502402003 [LST-PROVED]
static const long long W_0160 = 229267803865094;
// N_GEN 0608 skor2.lst:572 OBJECT 6410222200400006 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0161 = 133042564366336;
// N_GEN 0610 skor2.lst:574 OBJECT 3620014262400000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0162 = 106103895564288;
// N_GEN 0612 skor2.lst:576 OBJECT 3010007500220000 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0163 = 123492277878989;
// N_GEN 0614 skor2.lst:578 OBJECT 3405031126600315 [LST-TESTED] N2 L:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0164 = 123695466774706;
// N_GEN 0616 skor2.lst:580 OBJECT 3410003026700262 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0165 = 106103476183145;
// N_GEN 0618 skor2.lst:582 OBJECT 3010004400360151 [LST-PROVED]
static const long long W_0166 = 689107411052;
// N_GEN 0620 skor2.lst:584 OBJECT 0012016200120154 [LST-PROVED]
static const long long W_0167 = 100058829718752;
// N_GEN 0622 skor2.lst:586 OBJECT 2660030300102340 [LST-TESTED] N2 R:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0168 = 229318007161027;
// N_GEN 0624 skor2.lst:588 OBJECT 6411010226700303 [LST-PROVED]
static const long long W_0169 = 106103897641026;
// N_GEN 0626 skor2.lst:590 OBJECT 3010007510150102 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0170 = 105554139975171;
// N_GEN 0628 skor2.lst:592 OBJECT 3000007501107003 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0171 = 36078832848387;
// N_GEN 0630 skor2.lst:594 OBJECT 1015010201007003 [LST-TESTED] N2 R:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0172 = 123698436677674;
// N_GEN 0632 skor2.lst:596 OBJECT 3410031130120052 [LST-TESTED] N2 L:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0173 = 620528443434;
// N_GEN 0634 skor2.lst:598 OBJECT 0011017230120052 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0174 = 105553821048845;
// N_GEN 0636 skor2.lst:602 OBJECT 3000005200420015 [LST-TESTED] N2 L:
// +СОСТАВ/ЧПТ=000052 +extra 00000
static const long long W_0175 = 2062324651252;
// N_GEN 0638 skor2.lst:604 OBJECT 0036005410152364 [LST-TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 50000
static const long long W_0176 = 35205645737997;
// N_GEN 0640 skor2.lst:606 OBJECT 1000236400420015 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0177 = 894694099405;
// N_GEN 0642 skor2.lst:608 OBJECT 0015011773104715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0178 = 231172376395830;
// N_GEN 0644 skor2.lst:610 OBJECT 6444000330100066 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧОК=000066 +extra 00000
static const long long W_0179 = 619940872375;
// N_GEN 0646 skor2.lst:612 OBJECT 0011012726600267 [LST-TESTED] N2 L:
// +ДИСП70/ЕОК=000127 +extra 10000
static const long long W_0180 = 106241223295030;
// N_GEN 0648 skor2.lst:614 OBJECT 3012006630000066 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧОК=000066 +extra 20000
static const long long W_0181 = 549762105344;
// N_GEN 0650 skor2.lst:616 OBJECT 0010000030000000 [LST-PROVED]
static const long long W_0182 = 229249296146418;
// N_GEN 0652 skor2.lst:618 OBJECT 6410010267117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0183 = 123698838962371;
// N_GEN 0654 skor2.lst:620 OBJECT 3410034126600303 [LST-TESTED] N2 L:
// +ПУСКАЧ/RR=010341 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0184 = 133591081811968;
// N_GEN 0656 skor2.lst:622 OBJECT 3630003076400000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0185 = 264433653817459;
// N_GEN 0658 skor2.lst:624 OBJECT 7410010200120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0186 = 637836199042;
// N_GEN 0660 skor2.lst:626 OBJECT 0011220200002202 [LST-TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 10000
static const long long W_0187 = 264433668235250;
// N_GEN 0662 skor2.lst:628 OBJECT 7410010267117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0188 = 55250693751954;
// N_GEN 0664 skor2.lst:630 OBJECT 1444001576302222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0189 = 204509174333476;
// N_GEN 0666 skor2.lst:632 OBJECT 5640000054100044 [LST-PROVED]
static const long long W_0190 = 644655141025;
// N_GEN 0668 skor2.lst:634 OBJECT 0011303034150241 [LST-TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0191 = 193514650501275;
// N_GEN 0670 skor2.lst:636 OBJECT 5400004400100233 [LST-TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0192 = 264502379249861;
// N_GEN 0672 skor2.lst:638 OBJECT 7411010226700305 [LST-PROVED]
static const long long W_0193 = 2336729235450;
// N_GEN 0674 skor2.lst:640 OBJECT 0042001772477772 [LST-PROVED]
static const long long W_0194 = 247185315498445;
// N_GEN 0676 skor2.lst:642 OBJECT 7015012073104715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0195 = 10995174539385;
// N_GEN 0678 skor2.lst:644 OBJECT 0240000336200171 [LST-TESTED] N2 R:
// +ПУСКАЧ/ВЫХ2=010171 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0196 = 204509176135680;
// N_GEN 0680 skor2.lst:646 OBJECT 5640000063000000 [LST-PROVED]
static const long long W_0197 = 257285720940699;
// N_GEN 0686 skor2.lst:652 OBJECT 7240000000120233 [LST-TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 20000
static const long long W_0198 = 2600607757;
// N_GEN 0688 skor2.lst:654 OBJECT 0000023300420015 [LST-TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0199 = 2062317309979;
// N_GEN 0690 skor2.lst:656 OBJECT 0036005354150033 [LST-TESTED] N2 R:
// +ДИСП70/И=000033 +extra 50000
static const long long W_0200 = 193514515234882;
// N_GEN 0692 skor2.lst:658 OBJECT 5400003374100102 [LST-TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0201 = 106447734046795;
// N_GEN 0694 skor2.lst:660 OBJECT 3015011330000113 [LST-TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 50000
static const long long W_0202 = 562371285058;
// N_GEN 0696 skor2.lst:662 OBJECT 0010135774150102 [LST-TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0203 = 12599828493;
// N_GEN 0698 skor2.lst:666 OBJECT 0000135700420015 [LST-TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0204 = 101158325125120;
// N_GEN 0700 skor2.lst:668 OBJECT 2700030202200000 [LST-PROVED]
static const long long W_0205 = 123695468871780;
// N_GEN 0705 skor2.lst:674 OBJECT 3410003036700144 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0206 = 133042563481600;
// N_GEN 0707 skor2.lst:676 OBJECT 3620014257100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0207 = 257286316228851;
// N_GEN 0709 skor2.lst:678 OBJECT 7240004337000363 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЖДИ1=010043 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0208 = 123698318868692;
// N_GEN 0715 skor2.lst:684 OBJECT 3410030226600324 [LST-TESTED] N2 L:
// +ПУСКАЧ/ИНФ=010302 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0209 = 170422181183494;
// N_GEN 0717 skor2.lst:686 OBJECT 4657760144440006 [LST-PROVED]
static const long long W_0210 = 123698320244931;
// N_GEN 0719 skor2.lst:688 OBJECT 3410030234000303 [LST-TESTED] N2 L:
// +ПУСКАЧ/ИНФ=010302 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0211 = 81363868581948;
// N_GEN 0721 skor2.lst:690 OBJECT 2240000037000074 [LST-TESTED] N2 R:
// +ПУСКАЧ/ЧТ1=010074 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0212 = 133042563481600;
// N_GEN 0727 skor2.lst:696 OBJECT 3620014257100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0213 = 123698413903492;
// N_GEN 0734 skor2.lst:703 OBJECT 3410031001217204 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0214 = 87965115121864;
// N_GEN 0736 skor2.lst:705 OBJECT 2400037134100310 [LST-TESTED] N2 R:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0215 = 2062255726212;
// N_GEN 0738 skor2.lst:707 OBJECT 0036005001217204 [LST-TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0216 = 87965131899072;
// N_GEN 0740 skor2.lst:709 OBJECT 2400037234100300 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0217 = 2062262784037;
// N_GEN 0742 skor2.lst:711 OBJECT 0036005034150045 [LST-TESTED] N2 R:
// +ПУСКАЧ/З=010045 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0218 = 87965146578944;
// N_GEN 0744 skor2.lst:713 OBJECT 2400037324100000 [LST-PROVED]
static const long long W_0219 = 2062394851328;
// N_GEN 0746 skor2.lst:715 OBJECT 0036006024000000 [LST-PROVED]
static const long long W_0220 = 1719065956603;
// N_GEN 0748 skor2.lst:717 OBJECT 0031010024150373 [LST-PROVED]
static const long long W_0221 = 87965146578944;
// N_GEN 0750 skor2.lst:719 OBJECT 2400037324100000 [LST-PROVED]
static const long long W_0222 = 88858399080700;
// N_GEN 0752 skor2.lst:721 OBJECT 2415036524000374 [LST-PROVED]
static const long long W_0223 = 97860709908480;
// N_GEN 0754 skor2.lst:723 OBJECT 2620037066400000 [LST-PROVED]
static const long long W_0224 = 2336680480705;
// N_GEN 0761 skor2.lst:732 OBJECT 0042001500507701 [LST-PROVED]
static const long long W_0225 = 687202828394;
// N_GEN 0763 skor2.lst:734 OBJECT 0012000036600152 [LST-TESTED] N2 R:
// +ПУСКАЧ/НЕВВД=010152 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0226 = 689182539882;
// N_GEN 0765 skor2.lst:736 OBJECT 0012016636600152 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0227 = 88652226691178;
// N_GEN 0767 skor2.lst:738 OBJECT 2412036436600152 [LST-TESTED] N2 R:
// +ПУСКАЧ/НЕВВД=010152 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0228 = 123695466741993;
// N_GEN 0773 skor2.lst:744 OBJECT 3410003026600351 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0229 = 123698352423147;
// N_GEN 0775 skor2.lst:746 OBJECT 3410030426600353 [LST-TESTED] N2 L:
// +ПУСКАЧ/СИН=010304 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0230 = 123698420949200;
// N_GEN 0777 skor2.lst:748 OBJECT 3410031034120320 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0231 = 100059508146384;
// N_GEN 0779 skor2.lst:750 OBJECT 2660035334100320 [LST-TESTED] N2 R:
// +ПУСКАЧ/БУФ=010314 +literal 00004 +extra 00000
static const long long W_0232 = 123148512788715;
// N_GEN 0781 skor2.lst:752 OBJECT 3400027727000353 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ф=010277 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0233 = 88514955509868;
// N_GEN 0787 skor2.lst:758 OBJECT 2410037636600154 [LST-TESTED] N2 R:
// +ПУСКАЧ/ФЗП1=010154 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0234 = 549761057022;
// N_GEN 0789 skor2.lst:760 OBJECT 0010000024000376 [LST-PROVED]
static const long long W_0235 = 97860523261952;
// N_GEN 0797 skor2.lst:768 OBJECT 2620035556400000 [LST-PROVED]
static const long long W_0236 = 81363868581938;
// N_GEN 0799 skor2.lst:770 OBJECT 2240000037000062 [LST-TESTED] N2 R:
// +ПУСКАЧ/РСК=010062 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0237 = 688612114532;
// N_GEN 0805 skor2.lst:776 OBJECT 0012012436600144 [LST-TESTED] N2 R:
// +ПУСКАЧ/НЧТ=010144 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0238 = 133042697535488;
// N_GEN 0807 skor2.lst:778 OBJECT 3620015256400000 [LST-TESTED] N2 L:
// +ПУСКАЧ/НЕВВД=010152 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0239 = 136341086601216;
// N_GEN 0809 skor2.lst:780 OBJECT 3700014202200000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0240 = 240243365150921;
// N_GEN 0814 skor2.lst:786 OBJECT 6650000434100311 [LST-TESTED] N2 R:
// +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0241 = 230760345817288;
// N_GEN 0816 skor2.lst:788 OBJECT 6436002434150310 [LST-TESTED] N2 R:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0242 = 123148663783502;
// N_GEN 0818 skor2.lst:790 OBJECT 3400031027000116 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0243 = 246840360435711;
// N_GEN 0821 skor2.lst:793 OBJECT 7007777777777777 [LST-PROVED]
static const long long W_0244 = 28672;
// N_GEN 0822 skor2.lst:796 OBJECT 0000000000070000 [LST-PROVED]
static const long long W_0245 = 19749;
// N_GEN 0823 skor2.lst:797 OBJECT 0000000000046445 [LST-PROVED]
static const long long W_0246 = 0;
// N_GEN skor2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0247 = 51896914681911;
// N_GEN 0825 skor2.lst:799 OBJECT 1363146112420067 [LST-PROVED]
static const long long W_0248 = 61745325412111;
// N_GEN 0826 skor2.lst:800 OBJECT 1602406414007417 [LST-PROVED]
static const long long W_0249 = 8191;
// N_GEN 0827 skor2.lst:801 OBJECT 0000000000017777 [LST-PROVED]
static const long long W_0250 = 214932914193;
// N_GEN 0828 skor2.lst:802 OBJECT 0003101300000021 [LST-PROVED]
static const long long W_0251 = 12591;
// N_GEN 0829 skor2.lst:803 OBJECT 0000000000030457 [LST-PROVED]
static const long long W_0252 = 2289526357;
// N_GEN 0830 skor2.lst:804 OBJECT 0000021035663125 [LST-PROVED]
static const long long W_0253 = 40863093564726;
// N_GEN 0831 skor2.lst:805 OBJECT 1122505613222466 [LST-PROVED]
static const long long W_0254 = 0;
// N_GEN 0832 skor2.lst:806 OBJECT 0000000000000000 [LST-PROVED]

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
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Щ^")) return 0xb9;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "≡^")) return 0xd5;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
// GENERATED/FROM-LST skor2.lst:118 N_GEN 0175 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST skor2.lst:119 N_GEN 0176 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE skor2.be:87 ПР:
// COMMENT-SOURCE skor2.be:88 М13 – АДРЕС ВЫХ2 ИЛИ МОЛ
// COMMENT-SOURCE skor2.be:89 М17 – НОМЕР ЗАДАЧИ
// COMMENT-SOURCE skor2.be:91 КГ:
// COMMENT-SOURCE skor2.be:92 М13 – АДРЕС ВЫХ2
// COMMENT-SOURCE skor2.be:93 М14 – АДРЕС ВОЗВРАТА
// COMMENT-SOURCE skor2.be:96 НАЧАЛО МОДУЛЯ СКОР2
// COMMENT-SOURCE skor2.be:97 ДИРЕКТИВА БЛОКА
// COMMENT-SOURCE skor2.be:98 ДИРЕКТИВА
// COMMENT-SOURCE skor2.be:99 ДИРЕКТИВА
// COMMENT-SOURCE skor2.be:100 ИСПОЛЬЗОВАНИЕ БАЗЫ СКОР2
// COMMENT-SOURCE skor2.be:101 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000300100000
    // TEXT + _ 3 _ 0^ _
    emit_text_word(TEXT_00, f);
    // === SECTION: ЗП ПРС ===
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST skor2.lst:120 N_GEN 0177 КОМАНДА 07 000 0000 ЗП
// ПРСК1-П(М7) П У С К А Ч ---->С К О Р 2. , СБРОС ПРСК1 С П СК
// GENERATED/FROM-LST skor2.lst:121 N_GEN 0178 КОМАНДА 05 000 0000 10000 ЗП КП
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:102 ОЧИСТИТЬ СМ
// COMMENT-SOURCE skor2.be:103 СБРОС ПРСК1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031224000000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST skor2.lst:130 N_GEN 0187 КОМАНДА 07 22 0000 МОДА БУФ-П(М7)
// GENERATED/FROM-LST skor2.lst:131 N_GEN 0188 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:104 СБРОС КП (ПАРОЛЬ)
// COMMENT-SOURCE skor2.be:105 ПУСТАЯ ОПЕРАЦИЯ
// COMMENT-SOURCE skor2.be:106 ПУСТАЯ ОПЕРАЦИЯ
// COMMENT-SOURCE skor2.be:107 ПУСТАЯ ОПЕРАЦИЯ
// COMMENT-SOURCE skor2.be:108 КОММЕНТАРИЙ
// COMMENT-SOURCE skor2.be:109 КОММЕНТАРИЙ
// COMMENT-SOURCE skor2.be:110 ПУСТАЯ ОПЕРАЦИЯ
// COMMENT-SOURCE skor2.be:111 ПУСТАЯ ОПЕРАЦИЯ
// COMMENT-SOURCE skor2.be:112 ПУСТАЯ ОПЕРАЦИЯ
// COMMENT-SOURCE skor2.be:113 АДРЕС БУФЕРА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620031446400000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST skor2.lst:132 N_GEN 0189 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST skor2.lst:133 N_GEN 0190 КОМАНДА 05 000 0001 10001 ЗП АН
// COMMENT-SOURCE skor2.be:114 М11=АДРЕС БУФЕРА
// COMMENT-SOURCE skor2.be:115 СЧИТАТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001124000001
    // TEXT 2 А 9 ∨ _ 1
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST skor2.lst:134 N_GEN 0191 КОМАНДА 14 24 77772 УИА -6(М14)
// ДЛЯ В С.
// GENERATED/FROM-LST skor2.lst:135 N_GEN 0192 КОМАНДА 15 24 77773 УИА -5(М15)
// ДЛЯ ШИФРА
// COMMENT-SOURCE skor2.be:116 СОХРАНИТЬ В АН
// COMMENT-SOURCE skor2.be:117 СЧЁТЧИК ДЛЯ ВС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6247777266477773
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST skor2.lst:136 N_GEN 0193 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST skor2.lst:137 N_GEN 0194 КОМАНДА 07 010 0000 СЧ БУФ-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:118 СЧЁТЧИК ДЛЯ ШИФРА
// COMMENT-SOURCE skor2.be:119 СБРОС М10
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4240000034100314
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST skor2.lst:138 N_GEN 0195 КОМАНДА 07 000 0000 ЗП Р-П(М7)
// GENERATED/FROM-LST skor2.lst:139 N_GEN 0196 КОМАНДА 07 012 0000 НТЖ ШИФ-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ШИФ=010233 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 20000
// COMMENT-SOURCE skor2.be:120 ЗАГРУЗИТЬ БУФ
// COMMENT-SOURCE skor2.be:121 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030334120233
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST skor2.lst:140 N_GEN 0197 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST skor2.lst:141 N_GEN 0198 КОМАНДА 05 27 00013 10013 ПЕ АШ
// COMMENT-SOURCE skor2.be:122 СРАВНИТЬ С ШИФ
// COMMENT-SOURCE skor2.be:123 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036013026700013
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST skor2.lst:142 N_GEN 0199 КОМАНДА 07 010 0000 СЧ Ш1-П(М7)
// GENERATED/FROM-LST skor2.lst:143 N_GEN 0200 КОМАНДА 07 000 0000 ЗП Ш-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ШС=010357 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:124 НЕ СОВПАЛО – АШ
// COMMENT-SOURCE skor2.be:125 ЗАГРУЗИТЬ Ш1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410035734000310
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST skor2.lst:146 N_GEN 0201 КОМАНДА 05 010 0373 10373 СЧ КСП
// GENERATED/FROM-LST skor2.lst:147 N_GEN 0202 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:126 СОХРАНИТЬ В Ш
// COMMENT-SOURCE skor2.be:127 ЗАГРУЗИТЬ КСП
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2410037334000300
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST skor2.lst:148 N_GEN 0203 КОМАНДА 05 30 00325 10325 ПБ ФПЗ
// СВС: ФПЗ-П(М7)
// COMMENT-SOURCE skor2.be:128 СОХРАНИТЬ В Р1
// COMMENT-SOURCE skor2.be:129 ПЕРЕХОД К ФПЗ
// COMMENT-SOURCE skor2.be:132 АШ – АНАЛИЗ ШИФРА И КЛЮЧА
// COMMENT-SOURCE skor2.be:133 ОПРЕДЕЛЯЕТ ТИП ВЫЗОВА: ПО ШИФРУ ИЛИ ПО КЛЮЧУ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2700032502200000
    // TEXT " _ ≡^ 9 _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: АШ ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST skor2.lst:155 N_GEN 0209 КОМАНДА 07 010 0000 АШ СЧ
// БУФ-П(М7)
// GENERATED/FROM-LST skor2.lst:156 N_GEN 0210 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:135 ЗАГРУЗИТЬ БУФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031400360130
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST skor2.lst:157 N_GEN 0211 КОМАНДА 07 012 0000 НТЖ ШИФ-П(М7)
// GENERATED/FROM-LST skor2.lst:158 N_GEN 0212 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ШИФ=010233 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE skor2.be:136 СДВИГ
// COMMENT-SOURCE skor2.be:137 СРАВНИТЬ С ШИФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412023300112650
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST skor2.lst:159 N_GEN 0213 КОМАНДА 05 26 00104 10104 ПО ШИФР
// ВЫЗОВ ПО ШИФРУ (ШИФР ХХХХХХ) , ПО ШИФ У
// GENERATED/FROM-LST skor2.lst:160 N_GEN 0214 КОМАНДА 07-010 0065 СЧ
// БУФ+1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/БУФ=010314 +literal 00001 +extra 00000
// COMMENT-SOURCE skor2.be:138 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE skor2.be:139 ПО ШИФРУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2660010434100315
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST skor2.lst:161 N_GEN 0215 КОМАНДА 07-015 0065 ИЛИ
// БУФ+2-П(М7)
// GENERATED/FROM-LST skor2.lst:162 N_GEN 0216 КОМАНДА 07-015 0065 ИЛИ
// БУФ+4-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/БУФ=010314 +literal 00002 +extra 50000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/БУФ=010314 +literal 00004 +extra 50000
// COMMENT-SOURCE skor2.be:140 ПРОВЕРИТЬ БУФ+1
// COMMENT-SOURCE skor2.be:141 БУФ+2
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415031634150320
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST skor2.lst:163 N_GEN 0217 КОМАНДА 05 27 00021 10021 ПЕ ДС
// GENERATED/FROM-LST skor2.lst:164 N_GEN 0218 КОМАНДА 07 010 0000 СЧ ЗАДА-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:142 БУФ+4
// COMMENT-SOURCE skor2.be:143 ЕСЛИ НЕ 0 – ДС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2670002134100030
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST skor2.lst:165 N_GEN 0219 КОМАНДА 07 27 0000 ПЕ ВП-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВП=010165 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:144 ЗАГРУЗИТЬ ЗАДА
// COMMENT-SOURCE skor2.be:145 ЕСЛИ ЕСТЬ – ВП
// COMMENT-SOURCE skor2.be:148 ДС – ВЫЗОВ ЗАДАЧИ ПО КЛЮЧУ
// COMMENT-SOURCE skor2.be:149 ЦИКЛ ФОРМИРОВАНИЯ КЛЮЧА ИЗ СИМВОЛОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670016502200000
    emit_word(W_0016, f);
    // === SECTION: ДС ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST skor2.lst:176 N_GEN 0229 КОМАНДА 05 22 00022 10022 МОДА ПС
// GENERATED/FROM-LST skor2.lst:177 N_GEN 0230 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE skor2.be:151 МЕТКА
// COMMENT-SOURCE skor2.be:152 КОММЕНТАРИЙ
// COMMENT-SOURCE skor2.be:153 КОММЕНТАРИЙ
// COMMENT-SOURCE skor2.be:154 КОММЕНТАРИЙ
// COMMENT-SOURCE skor2.be:155 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2620002256400000
    // TEXT ― _ ( Ы^ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: ПС ===
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST skor2.lst:178 N_GEN 0231 КОМАНДА 07 22 0000 ПС МОДА
// ВС-П(М7)
// GENERATED/FROM-LST skor2.lst:179 N_GEN 0232 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВС=010222 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:156 УСТАНОВИТЬ М13
// COMMENT-SOURCE skor2.be:157 ВЫЗОВ ВС (ВЫБОР СИМВОЛА)
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620022273100000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST skor2.lst:180 N_GEN 0233 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST skor2.lst:181 N_GEN 0234 КОМАНДА 05 26 00026 10026 ПО КС
// КОНЕЦ КЛЮЧА , КОНЕЦ КЛЮЧА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// COMMENT-SOURCE skor2.be:158 СОХРАНИТЬ АДРЕС
// COMMENT-SOURCE skor2.be:159 СРАВНИТЬ С ПРОБЕЛОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012043626600026
    // TEXT _ Б^ > ! _ ;
    emit_text_word(TEXT_04, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST skor2.lst:182 N_GEN 0235 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST skor2.lst:183 N_GEN 0236 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// COMMENT-SOURCE skor2.be:160 КОНЕЦ КЛЮЧА
// COMMENT-SOURCE skor2.be:161 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012043600120546
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST skor2.lst:184 N_GEN 0237 КОМАНДА 05 27 00030 10030 ПЕ ПСА
// GENERATED/FROM-LST skor2.lst:185 N_GEN 0238 КОМАНДА 04 24 00001  УИА   1(М4)
// COMMENT-SOURCE skor2.be:162 СРАВНИТЬ С 377
// COMMENT-SOURCE skor2.be:163 НЕ СОВПАЛО – ПСА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2670003022400001
    // TEXT ! 0^ ] V _ 1
    emit_text_word(TEXT_05, f);
    // === SECTION: КС ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST skor2.lst:186 N_GEN 0239 КОМАНДА 13 25 00006 КС СЛИА
// ПСА-ПС(М13)
// GENERATED/FROM-LST skor2.lst:187 N_GEN 0240 КОМАНДА 10 24 00001  УИА   1(М10)
// COMMENT-SOURCE skor2.be:164 УСТАНОВИТЬ ПРИЗНАК
// COMMENT-SOURCE skor2.be:165 КОРРЕКЦИЯ АДРЕСА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5650000642400001
    // TEXT Ы^ 0^ 6 +^ _ 1
    emit_text_word(TEXT_06, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST skor2.lst:188 N_GEN 0241 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST skor2.lst:189 N_GEN 0242 КОМАНДА 07 000 0000 ЗП СИ-П(М7)
// ПРОБЕЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:166 УСТАНОВИТЬ М10
// COMMENT-SOURCE skor2.be:167 ЗАГРУЗИТЬ ПРОБЕЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010043634000311
    emit_word(W_0023, f);
    // === SECTION: ПСА ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST skor2.lst:190 N_GEN 0243 КОМАНДА 07 010 0000 ПСА СЧ
// Р1-П(М7)
// GENERATED/FROM-LST skor2.lst:191 N_GEN 0244 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:168 СОХРАНИТЬ В СИ
// COMMENT-SOURCE skor2.be:169 ЗАГРУЗИТЬ Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030000360070
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST skor2.lst:192 N_GEN 0245 КОМАНДА 07 015 0000 ИЛИ СИ-П(М7)
// GENERATED/FROM-LST skor2.lst:193 N_GEN 0246 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:170 СДВИГ
// COMMENT-SOURCE skor2.be:171 ОБЪЕДИНИТЬ С СИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415031134000300
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST skor2.lst:194 N_GEN 0247 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST skor2.lst:195 N_GEN 0248 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// COMMENT-SOURCE skor2.be:172 СОХРАНИТЬ В Р1
// COMMENT-SOURCE skor2.be:173 СЛЕДУЮЩАЯ ИТЕРАЦИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5620000067700000
    // TEXT Щ^ _ _ ′^ 0^ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST skor2.lst:196 N_GEN 0249 КОМАНДА 05 22 00036 10036 МОДА
// ПСБ
// GENERATED/FROM-LST skor2.lst:197 N_GEN 0250 КОМАНДА 10 35 00000 ПИНО (М10)
// БЫЛО ДОПОЛН.ПРОБЕЛОМ , ЕСЛИ М10>0
// COMMENT-SOURCE skor2.be:174 ЦИКЛ
// COMMENT-SOURCE skor2.be:175 ПРОВЕРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2620003643500000
    // TEXT ― _ > .^ 0^ _
    emit_text_word(TEXT_08, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST skor2.lst:198 N_GEN 0251 КОМАНДА 07 22 0000 МОДА ВС-П(М7)
// GENERATED/FROM-LST skor2.lst:199 N_GEN 0252 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВС=010222 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:176 ЕСЛИ М10>0
// COMMENT-SOURCE skor2.be:177 ВЫЗОВ ВС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620022273100000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST skor2.lst:200 N_GEN 0253 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST skor2.lst:201 N_GEN 0254 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// COMMENT-SOURCE skor2.be:179 СРАВНИТЬ С ПРОБЕЛОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012043600400004
    // TEXT _ Б^ > 2 _ 4
    emit_text_word(TEXT_09, f);
    // === SECTION: ПСБ ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST skor2.lst:202 N_GEN 0255 КОМАНДА 05 22 00041 10041 ПСБ
// МОДА ПС1 НЕТ ШИФРА (ОДИН КЛЮЧ) , НЕТ ШИФРА
// GENERATED/FROM-LST skor2.lst:203 N_GEN 0256 КОМАНДА 04 35 00000  ПИНО  (М4)
// COMMENT-SOURCE skor2.be:180 СОХРАНИТЬ В М4
// COMMENT-SOURCE skor2.be:181 НЕТ ШИФРА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2620004123500000
    // TEXT ― _ Б ⩽ 0^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST skor2.lst:204 N_GEN 0257 КОМАНДА 15 24 77774 УИА -4(М15)
// GENERATED/FROM-LST skor2.lst:205 N_GEN 0258 КОМАНДА 05 22 00116 10116 МОДА ВШ
// ЗА ШИФРОМ
// COMMENT-SOURCE skor2.be:182 ЕСЛИ М4>0
// COMMENT-SOURCE skor2.be:183 СЧЁТЧИК ЦИКЛА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6647777426200116
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST skor2.lst:207 N_GEN 0259 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000057100000
    // TEXT 9 _ _ Э^ 0^ _
    emit_text_word(TEXT_11, f);
    // === SECTION: ПС1 ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST skor2.lst:215 N_GEN 0265 КОМАНДА 07 010 0000 ПС1 СЧ
// ДЕЛ-П(М7)
// GENERATED/FROM-LST skor2.lst:216 N_GEN 0266 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.КЛЮЧЕЙ---->ЗОНА’675’ , ЧТЕНИЕ КЛЮЧЕЙ КЛ ЧЕ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ДЕЛ=010245 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE skor2.be:184 ПЕРЕХОД К ВШ
// COMMENT-SOURCE skor2.be:185 ВЫЗОВ ВШ
// COMMENT-SOURCE skor2.be:188 ПС1 – ЧТЕНИЕ КАТАЛОГА КЛЮЧЕЙ
// COMMENT-SOURCE skor2.be:189 ЗАГРУЗКА КАТАЛОГА КЛЮЧЕЙ С МЛ (ЗОНА 675)
// COMMENT-SOURCE skor2.be:191 ЗАГРУЗИТЬ КУС ДЕЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410024573105176
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST skor2.lst:217 N_GEN 0267 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST skor2.lst:218 N_GEN 0268 КОМАНДА 01 010 0000  СЧ    (М1)
// COMMENT-SOURCE skor2.be:192 ЧТЕНИЕ КЛЮЧЕЙ
// COMMENT-SOURCE skor2.be:193 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000304100000
    // TEXT + _ 3 ⏨ 0^ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST skor2.lst:219 N_GEN 0269 КОМАНДА 07 012 0000 НТЖ ШИФ-П(М7)
// GENERATED/FROM-LST skor2.lst:220 N_GEN 0270 КОМАНДА 07 27 0000 ПЕ НДС-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ШИФ=010233 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 20000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НДС=010200 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:194 ЗАГРУЗИТЬ ПЕРВОЕ СЛОВО
// COMMENT-SOURCE skor2.be:195 СРАВНИТЬ С ШИФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412023336700200
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST skor2.lst:221 N_GEN 0271 КОМАНДА 11 24 77602 УИА -126(М11)
// GENERATED/FROM-LST skor2.lst:222 N_GEN 0272 КОМАНДА 16 24 0000 УИА
// ТКЛЮ-П(М16)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ТКЛЮ=010354 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:196 НЕ СОВПАЛО – НДС
// COMMENT-SOURCE skor2.be:197 СЧЁТЧИК ЦИКЛА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4647760272400354
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST skor2.lst:223 N_GEN 0273 КОМАНДА 01 044 0012 УИИ М12(М1)
// COMMENT-SOURCE skor2.be:198 АДРЕС ТАБЛИЦЫ КЛЮЧЕЙ
// COMMENT-SOURCE skor2.be:199 М12=М1
// COMMENT-SOURCE skor2.be:202 ПДС – ЦИКЛ ПОИСКА ЗАДАЧИ ПО КЛЮЧУ
// COMMENT-SOURCE skor2.be:203 ПЕРЕБОР ЗАПИСЕЙ КАТАЛОГА КЛЮЧЕЙ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0444001202200000
    // TEXT ( F + 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: ПДС ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST skor2.lst:230 N_GEN 0279 КОМАНДА 12 010 0002 ПДС СЧ 2(М12)
// GENERATED/FROM-LST skor2.lst:231 N_GEN 0280 КОМАНДА 07 012 0000 НТЖ Р1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
// COMMENT-SOURCE skor2.be:205 ЗАГРУЗИТЬ ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5010000234120300
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST skor2.lst:232 N_GEN 0281 КОМАНДА 05 27 00102 10102 ПЕ НЕТ
// GENERATED/FROM-LST skor2.lst:233 N_GEN 0282 КОМАНДА 07 010 0000 СЧ ВР-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:206 СРАВНИТЬ С КЛЮЧОМ
// COMMENT-SOURCE skor2.be:207 НЕ СОВПАЛО – НЕТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2670010234100035
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST skor2.lst:234 N_GEN 0283 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST skor2.lst:235 N_GEN 0284 КОМАНДА 05 26 00055 10055 ПО ДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE skor2.be:208 ЗАГРУЗИТЬ ВР
// COMMENT-SOURCE skor2.be:209 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016326600055
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST skor2.lst:236 N_GEN 0285 КОМАНДА 07 23 0000 МОД АРК-П(М7)
// GENERATED/FROM-LST skor2.lst:237 N_GEN 0286 КОМАНДА 00 010 0200  СЧ    128
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:210 ЕСЛИ 0 – ДА
// COMMENT-SOURCE skor2.be:211 ПРОВЕРИТЬ РАСПИСАНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630030700100200
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST skor2.lst:238 N_GEN 0287 КОМАНДА 07 012 0000 НТЖ
// КЛЮСЭИ-П(М7)
// GENERATED/FROM-LST skor2.lst:239 N_GEN 0288 КОМАНДА 05 27 00055 10055 ПЕ ДА
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/КЛЮСЭИ=010351 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 20000
// COMMENT-SOURCE skor2.be:212 ЗАГРУЗИТЬ
// COMMENT-SOURCE skor2.be:213 СРАВНИТЬ С КЛЮЧОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412035126700055
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST skor2.lst:240 N_GEN 0289 КОМАНДА 07 23 0000 МОД АРК-П(М7)
// GENERATED/FROM-LST skor2.lst:241 N_GEN 0290 КОМАНДА 11 010 0377 СЧ
// 128+127(М11)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:214 НЕ СОВПАЛО – ДА
// COMMENT-SOURCE skor2.be:215 ПРОВЕРИТЬ КВАНТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630030744100377
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST skor2.lst:242 N_GEN 0291 КОМАНДА 07 011 0000 И КВАНТ-П(М7)
// GENERATED/FROM-LST skor2.lst:243 N_GEN 0292 КОМАНДА 05 26 00073 10073 ПО МШ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/КВАНТ=010276 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 10000
// COMMENT-SOURCE skor2.be:216 ЗАГРУЗИТЬ
// COMMENT-SOURCE skor2.be:217 ПРОВЕРИТЬ КВАНТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3411027626600073
    emit_word(W_0044, f);
    // === SECTION: ДА ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST skor2.lst:244 N_GEN 0293 КОМАНДА 11 25 00177 ДА СЛИА
// 127(М11)
// GENERATED/FROM-LST skor2.lst:245 N_GEN 0294 КОМАНДА 07 010 0000 СЧ Р1-П(М7)
// КЛЮЧ ЗАДАЧИ
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:218 ЕСЛИ 0 – МШ
// COMMENT-SOURCE skor2.be:219 УВЕЛИЧИТЬ СМЕЩЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4650017734100300
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST skor2.lst:246 N_GEN 0295 КОМАНДА 05 000 0366 10366 ЗП КЛЮЧ
// СВС: КЛЮЧП-П(М7) , СОХРАНИТЬ
// GENERATED/FROM-LST skor2.lst:248 N_GEN 0297 КОМАНДА 12 010 0003  СЧ    3(М12)
// COMMENT-SOURCE skor2.be:220 ЗАГРУЗИТЬ КЛЮЧ
// COMMENT-SOURCE skor2.be:221 СОХРАНИТЬ
// COMMENT-SOURCE skor2.be:222 ПРОВЕРКА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2400036650100003
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST skor2.lst:249 N_GEN 0298 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST skor2.lst:250 N_GEN 0299 КОМАНДА 05 26 00062 10062 ПО ДАДА
// МОЖНО
// COMMENT-SOURCE skor2.be:223 ЗАГРУЗИТЬ 3-Е СЛОВО
// COMMENT-SOURCE skor2.be:224 ПРОВЕРИТЬ БИТ 31
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011012426600062
    // TEXT _ ⏨^ ÷ ! _ Т
    emit_text_word(TEXT_14, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST skor2.lst:251 N_GEN 0300 КОМАНДА 00 010 0000  СЧ    ШКОПТТ
// GENERATED/FROM-LST skor2.lst:252 N_GEN 0301 КОМАНДА 02 011 0102 И Е48-1(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// COMMENT-SOURCE skor2.be:225 ЕСЛИ 0 – ДАДА
// COMMENT-SOURCE skor2.be:226 ЗАГРУЗИТЬ ШКОПТТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703010110102
    // TEXT 4 .^ ] А ⏨^ I
    emit_text_word(TEXT_15, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST skor2.lst:253 N_GEN 0302 КОМАНДА 07 26 0000 ПО ВЫД-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВЫД=010145 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:227 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE skor2.be:228 ЕСЛИ 0 – ВЫД
// COMMENT-SOURCE skor2.be:231 ДАДА – ОТКРЫТИЕ ДОСТУПА К ЗАДАЧЕ
// COMMENT-SOURCE skor2.be:232 ПРОВЕРКА РАЗРЕШЕНИЙ И ОТКРЫТИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660014502200000
    emit_word(W_0049, f);
    // === SECTION: ДАДА ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST skor2.lst:260 N_GEN 0308 КОМАНДА 12 010 0003 ДАДА СЧ
// 3(М12)
// COMMENT-SOURCE skor2.be:234 ЗАГРУЗИТЬ 3-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5010000302200000
    emit_word(W_0050, f);
    // === SECTION: ОТКРЫТ ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST skor2.lst:262 N_GEN 0309 КОМАНДА 07 26 0000 ОТКРЫТ ПО
// ВЫД-П(М7)
// GENERATED/FROM-LST skor2.lst:263 N_GEN 0310 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВЫД=010145 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:235 ПРОВЕРИТЬ ОТКРЫТИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660014534000300
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST skor2.lst:264 N_GEN 0311 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST skor2.lst:265 N_GEN 0312 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE skor2.be:236 СОХРАНИТЬ В Р1
// COMMENT-SOURCE skor2.be:237 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013000110172
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST skor2.lst:266 N_GEN 0313 КОМАНДА 05 27 00067 10067 ПЕ
// ЕСТЕРМ
// GENERATED/FROM-LST skor2.lst:267 N_GEN 0314 КОМАНДА 07 010 0000 СЧ Р1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:238 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE skor2.be:239 ЕСЛИ НЕ 0 – ЕСТЕРМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2670006734100300
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST skor2.lst:268 N_GEN 0315 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST skor2.lst:269 N_GEN 0316 КОМАНДА 05 30 00063 10063 ПБ
// ОТКРЫТ
// COMMENT-SOURCE skor2.be:240 ЗАГРУЗИТЬ Р1
// COMMENT-SOURCE skor2.be:241 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036011027000063
    emit_word(W_0054, f);
    // === SECTION: ЕСТЕРМ ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST skor2.lst:277 N_GEN 0322 КОМАНДА 07 000 0000 ЕСТЕРМ ЗП
// СИ-П(М7)
// GENERATED/FROM-LST skor2.lst:278 N_GEN 0323 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:242 ПОВТОРИТЬ
// COMMENT-SOURCE skor2.be:245 ЕСТЕРМ – ПРОВЕРКА ТИПА СИСТЕМЫ
// COMMENT-SOURCE skor2.be:246 ОДНОСТАНОЧНАЯ ИЛИ МНОГОСТАНОЧНАЯ
// COMMENT-SOURCE skor2.be:248 СОХРАНИТЬ В СИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031100120162
    emit_word(W_0055, f);
    // === SECTION: ПО ОДИ ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST skor2.lst:279 N_GEN 0324 КОМАНДА 07 26 0000 ПО ОДИН-П(М7)
// --> ОДНОСТАНОЧНАЯ СИСТЕМА , ОДНОСТАНОЧНАЯСТА ОЧ
// GENERATED/FROM-LST skor2.lst:280 N_GEN 0325 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ОДИН=010364 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:249 СРАВНИТЬ С Е1
// COMMENT-SOURCE skor2.be:250 ОДНОСТАНОЧНАЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660036422400001
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST skor2.lst:281 N_GEN 0326 КОМАНДА 07 010 0000 СЧ ВР-П(М7)
// GENERATED/FROM-LST skor2.lst:282 N_GEN 0327 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:251 УСТАНОВИТЬ ПРИЗНАК
// COMMENT-SOURCE skor2.be:252 ЗАГРУЗИТЬ ВР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003500360130
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST skor2.lst:283 N_GEN 0328 КОМАНДА 07 27 0000 ПЕ Я3-П(М7)
// --> МНОГОСТАНОЧНАЯ СИСТЕМА , МНОГОСТАНОЧНАЯ
// GENERATED/FROM-LST skor2.lst:289 N_GEN 0334 КОМАНДА 16 24 0000 УИА
// ТРЖМ-П(М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Я3=010366 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ТРЖМ=010356 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:253 СДВИГ
// COMMENT-SOURCE skor2.be:254 МНОГОСТАНОЧНАЯ
// COMMENT-SOURCE skor2.be:257 ОТКАЗ ПО РАСПИСАНИЮ
// COMMENT-SOURCE skor2.be:258 ФОРМИРОВАНИЕ СООБЩЕНИЯ ОБ ОТКАЗЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670036672400356
    emit_word(W_0058, f);
    // === SECTION: МШ ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST skor2.lst:290 N_GEN 0335 КОМАНДА 07 22 0000 МШ МОДА
// ВЫДАЧА-П(М7)
// GENERATED/FROM-LST skor2.lst:291 N_GEN 0336 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВЫДАЧА=010202 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:260 АДРЕС СООБЩЕНИЯ
// COMMENT-SOURCE skor2.be:261 ВЫЗОВ ВЫДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620020257100000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST skor2.lst:292 N_GEN 0337 КОМАНДА 07 22 0000 МОДА ОСВ-П(М7)
// GENERATED/FROM-LST skor2.lst:293 N_GEN 0338 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:262 СОХРАНИТЬ АДРЕС
// COMMENT-SOURCE skor2.be:263 ВЫЗОВ ОСВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620014257100000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST skor2.lst:294 N_GEN 0339 КОМАНДА 07 010 0000 СЧ
// ПРСК1-П(М7)
// GENERATED/FROM-LST skor2.lst:295 N_GEN 0340 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:265 ЗАГРУЗИТЬ ПРСК1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031200360070
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST skor2.lst:296 N_GEN 0341 КОМАНДА 07 000 0000 ЗП
// ПРСК1-П(М7)
// GENERATED/FROM-LST skor2.lst:297 N_GEN 0342 КОМАНДА 07 26 0000 ПО МШ1-П(М7)
// --> НА ВЫХОД , ЕСЛИ 0 ВЫХОД
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/МШ1=010362 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:266 СДВИГ
// COMMENT-SOURCE skor2.be:267 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031236600362
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST skor2.lst:298 N_GEN 0343 КОМАНДА 07 021 0000 РЗБ
// ЛУ377-П(М7)
// GENERATED/FROM-LST skor2.lst:299 N_GEN 0344 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ЛУ377=010032 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 10000
// COMMENT-SOURCE skor2.be:268 ЕСЛИ 0 – ВЫХОД
// COMMENT-SOURCE skor2.be:269 РАЗБОРКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3421003200360120
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST skor2.lst:300 N_GEN 0345 КОМАНДА 05 015 0372 10372 ИЛИ РТ
// GENERATED/FROM-LST skor2.lst:301 N_GEN 0346 КОМАНДА 07 000 0000 ЗП БУФ-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:270 СДВИГ
// COMMENT-SOURCE skor2.be:271 ОБЪЕДИНИТЬ С РТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2415037234000314
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST skor2.lst:302 N_GEN 0347 КОМАНДА 16 24 0000 УИА БУФ-П(М16)
// GENERATED/FROM-LST skor2.lst:303 N_GEN 0348 КОМАНДА 07 30 0000 ПБ
// ВЫДАЧА-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ВЫДАЧА=010202 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:272 ЗАПИСАТЬ В БУФ
// COMMENT-SOURCE skor2.be:273 АДРЕС БУФЕРА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7240031437000202
    emit_word(W_0065, f);
    // === SECTION: НЕТ ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST skor2.lst:308 N_GEN 0353 КОМАНДА 12 25 00002 НЕТ СЛИА
// 2(М12)
// GENERATED/FROM-LST skor2.lst:309 N_GEN 0354 КОМАНДА 05 22 00046 10046 МОДА
// ПДС
// COMMENT-SOURCE skor2.be:274 ПЕРЕХОД К ВЫДАЧЕ
// COMMENT-SOURCE skor2.be:277 НЕТ – ПЕРЕХОД К СЛЕДУЮЩЕЙ ЗАПИСИ
// COMMENT-SOURCE skor2.be:279 УВЕЛИЧИТЬ М12
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5250000226200046
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST skor2.lst:310 N_GEN 0355 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST skor2.lst:311 N_GEN 0356 КОМАНДА 07 30 0000 ПБ ВЫД-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ВЫД=010145 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:280 ПОВТОРИТЬ
// COMMENT-SOURCE skor2.be:281 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4770000037000145
    emit_word(W_0067, f);
    // === SECTION: ШИФР ===
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST skor2.lst:317 N_GEN 0362 КОМАНДА 00 010 0162 ШИФР СЧ Е1
// GENERATED/FROM-LST skor2.lst:318 N_GEN 0363 КОМАНДА 05 000 0376 10376 ЗП
// НЕВЫД
// COMMENT-SOURCE skor2.be:282 ПЕРЕХОД К ВЫД
// COMMENT-SOURCE skor2.be:285 ШИФР – ВЫЗОВ ПО ШИФРУ ЗАДАЧИ
// COMMENT-SOURCE skor2.be:286 ФОРМИРОВАНИЕ ШИФРА ИЗ СИМВОЛОВ
// COMMENT-SOURCE skor2.be:288 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010016224000376
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST skor2.lst:319 N_GEN 0364 КОМАНДА 07 22 0000 МОДА ВС-П(М7)
// GENERATED/FROM-LST skor2.lst:320 N_GEN 0365 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВС=010222 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:289 В НЕВЫД
// COMMENT-SOURCE skor2.be:290 ВЫЗОВ ВС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620022273100000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST skor2.lst:321 N_GEN 0366 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST skor2.lst:322 N_GEN 0367 КОМАНДА 15 24 00006  УИА   6(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// COMMENT-SOURCE skor2.be:292 СРАВНИТЬ С 377
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012054666400006
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST skor2.lst:323 N_GEN 0368 КОМАНДА 07 26 0000 ПО ВЫД-П(М7)
// ВЫДАЧА :’ОШИБ’ , ЕСЛИ 0 ВЫД
// GENERATED/FROM-LST skor2.lst:324 N_GEN 0369 КОМАНДА 05 22 00344 10344 МОДА
// ФЗП
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВЫД=010145 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:293 СЧЁТЧИК
// COMMENT-SOURCE skor2.be:294 ЕСЛИ 0 – ВЫД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660014526200344
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST skor2.lst:325 N_GEN 0370 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST skor2.lst:326 N_GEN 0371 КОМАНДА 07 010 0000 СЧ СИ-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:295 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE skor2.be:296 УСТАНОВИТЬ М13
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5640000034100311
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST skor2.lst:327 N_GEN 0372 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST skor2.lst:328 N_GEN 0373 КОМАНДА 05 26 00104 10104 ПО ШИФР
// НЕ ЦИФРА , ЕСЛИ 0 ШИФР
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// COMMENT-SOURCE skor2.be:297 ЗАГРУЗИТЬ СИ
// COMMENT-SOURCE skor2.be:298 ВЫЧЕСТЬ П12
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0005054726600104
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST skor2.lst:329 N_GEN 0374 КОМАНДА 15 24 77774 УИА -4(М15)
// COMMENT-SOURCE skor2.be:299 ЕСЛИ 0 – ШИФР
// COMMENT-SOURCE skor2.be:300 СЧЁТЧИК
// COMMENT-SOURCE skor2.be:303 ВШ1 – ФОРМИРОВАНИЕ ШИФРА
// COMMENT-SOURCE skor2.be:304 ЦИКЛ ПО СИМВОЛАМ ШИФРА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6647777402200000
    emit_word(W_0074, f);
    // === SECTION: ВШ1 ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST skor2.lst:337 N_GEN 0381 КОМАНДА 07 010 0000 СЧ К-П(М7)
// GENERATED/FROM-LST skor2.lst:338 N_GEN 0382 КОМАНДА 05 27 00360 10360 ПЕ
// ФОРШИФ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:306 МЕТКА
// COMMENT-SOURCE skor2.be:307 ЗАГРУЗИТЬ К
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030526700360
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST skor2.lst:341 N_GEN 0383 КОМАНДА 05 010 0000 10000 СЧ КП
// <- ПАРОЛЬ
// GENERATED/FROM-LST skor2.lst:342 N_GEN 0384 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE skor2.be:308 ЕСЛИ НЕ 0 – ФОРШИФ
// COMMENT-SOURCE skor2.be:309 ЗАГРУЗИТЬ ПАРОЛЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2410000000360070
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST skor2.lst:343 N_GEN 0385 КОМАНДА 07 015 0000 ИЛИ СИ-П(М7)
// GENERATED/FROM-LST skor2.lst:344 N_GEN 0386 КОМАНДА 05 000 0000 10000 ЗП КП
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor2.be:310 СДВИГ
// COMMENT-SOURCE skor2.be:311 ОБЪЕДИНИТЬ С СИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415031124000000
    emit_word(W_0077, f);
    // === SECTION: ВШ ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST skor2.lst:345 N_GEN 0387 КОМАНДА 07 22 0000 ВШ МОДА
// ВС-П(М7) --> ВЫБРАТЬ ШИФР , ВЫЗОВ ВС
// GENERATED/FROM-LST skor2.lst:346 N_GEN 0388 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВС=010222 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:312 СОХРАНИТЬ ПАРОЛЬ
// COMMENT-SOURCE skor2.be:313 ВЫЗОВ ВС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620022273100000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST skor2.lst:347 N_GEN 0389 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST skor2.lst:348 N_GEN 0390 КОМАНДА 05 26 00123 10123 ПО ВШ2
// --> КОНЕЦ ШИФРА , КОНЕЦ ШИФРА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// COMMENT-SOURCE skor2.be:315 СРАВНИТЬ С 377
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012054626600123
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST skor2.lst:349 N_GEN 0391 КОМАНДА 07 010 0000 СЧ СИ-П(М7)
// GENERATED/FROM-LST skor2.lst:350 N_GEN 0392 КОМАНДА 00 012 0000  НТЖ   ПР14
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПР14=000372 +extra 20000
// COMMENT-SOURCE skor2.be:316 КОНЕЦ ШИФРА
// COMMENT-SOURCE skor2.be:317 ЗАГРУЗИТЬ СИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031100120372
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST skor2.lst:351 N_GEN 0393 КОМАНДА 05 26 00224 10224 ПО НП
// --> НА ПАРОЛЬ , НА ПАРОЛЬ
// GENERATED/FROM-LST skor2.lst:352 N_GEN 0394 КОМАНДА 07 010 0000 СЧ СИ-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:318 СРАВНИТЬ С ПР14
// COMMENT-SOURCE skor2.be:319 НА ПАРОЛЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2660022434100311
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST skor2.lst:353 N_GEN 0395 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST skor2.lst:354 N_GEN 0396 КОМАНДА 05 27 00113 10113 ПЕ ВШ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// COMMENT-SOURCE skor2.be:320 ЗАГРУЗИТЬ СИ
// COMMENT-SOURCE skor2.be:321 ВЫЧЕСТЬ П12
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0005054726700113
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST skor2.lst:363 N_GEN 0405 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST skor2.lst:364 N_GEN 0406 КОМАНДА 00 036 0102  СДА   64+2
// COMMENT-SOURCE skor2.be:322 НЕ ЦИФРА – ВШ1
// COMMENT-SOURCE skor2.be:323 НТЖ 0                         , ЗАКОММЕНТИРОВАНО
// COMMENT-SOURCE skor2.be:324 ПО ДОПРАЗ-П(М7) ДОП.РАЗДЕЛЫ ПАСПОРТА ,
// ЗАКОММЕНТИРОВАНО
// COMMENT-SOURCE skor2.be:327 ВШ2 – ПРОВЕРКА ДЛИНЫ ШИФРА
// COMMENT-SOURCE skor2.be:328 ОПРЕДЕЛЯЕТ ФОРМАТ ШИФРА
// COMMENT-SOURCE skor2.be:330 МЕТКА
// COMMENT-SOURCE skor2.be:331 СЧИТАТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360102
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST skor2.lst:365 N_GEN 0407 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST skor2.lst:366 N_GEN 0408 КОМАНДА 05 26 00132 10132 ПО БТР
// --> В ШИФРЕ 4 ЦИФРЫ , 4 ЦИФРЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 20000
// COMMENT-SOURCE skor2.be:332 СДВИГ
// COMMENT-SOURCE skor2.be:333 СРАВНИТЬ С 3
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051326600132
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST skor2.lst:367 N_GEN 0409 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST skor2.lst:368 N_GEN 0410 КОМАНДА 05 26 00130 10130 ПО
// НЕОГЧЕ --> В ШИФРЕ < 4 ЦИФР , МЕНЬШЕ 4
// COMMENT-SOURCE skor2.be:334 4 ЦИФРЫ
// COMMENT-SOURCE skor2.be:335 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036010226600130
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST skor2.lst:369 N_GEN 0411 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST skor2.lst:370 N_GEN 0412 КОМАНДА 05 26 00130 10130 ПО
// НЕОГЧЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 20000
// COMMENT-SOURCE skor2.be:336 МЕНЬШЕ 4
// COMMENT-SOURCE skor2.be:337 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051326600130
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST skor2.lst:371 N_GEN 0413 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST skor2.lst:372 N_GEN 0414 КОМАНДА 05 26 00132 10132 ПО БТР
// -> 13 > Ч.Ц.Ш. > 4 , ОТ 5 ДО 13
// COMMENT-SOURCE skor2.be:338 СОВПАЛО
// COMMENT-SOURCE skor2.be:339 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036010226600132
    emit_word(W_0087, f);
    // === SECTION: НЕОГЧЕ ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST skor2.lst:377 N_GEN 0419 КОМАНДА 07 010 0000 НЕОГЧЕ СЧ
// К-П(М7)
// GENERATED/FROM-LST skor2.lst:378 N_GEN 0420 КОМАНДА 16 24 0000 УИА
// НЕВШ-П(М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НЕВШ=010237 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:340 ОТ 5 ДО 13
// COMMENT-SOURCE skor2.be:343 НЕОГЧЕ – ПРОВЕРКА НА ОГЧЕ (ОБЩИЙ ГРИФ ЧАСТНОГО)
// COMMENT-SOURCE skor2.be:345 ЗАГРУЗИТЬ К
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030572400237
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST skor2.lst:379 N_GEN 0421 КОМАНДА 15 24 00002  УИА   2(М15)
// GENERATED/FROM-LST skor2.lst:380 N_GEN 0422 КОМАНДА 07 27 0000 ПЕ НДС1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НДС1=010201 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:346 АДРЕС
// COMMENT-SOURCE skor2.be:347 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000236700201
    emit_word(W_0089, f);
    // === SECTION: БТР ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST skor2.lst:386 N_GEN 0428 КОМАНДА 07 010 0000 БТР СЧ
// ВР-П(М7)
// GENERATED/FROM-LST skor2.lst:387 N_GEN 0429 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE skor2.be:348 ЕСЛИ НЕ 0 – НДС1
// COMMENT-SOURCE skor2.be:351 БТР – БЛОК ТЕРМИНАЛЬНОГО РАСПИСАНИЯ
// COMMENT-SOURCE skor2.be:352 ПРОВЕРКА ВНЕ РАСПИСАНИЯ
// COMMENT-SOURCE skor2.be:354 ЗАГРУЗИТЬ ВР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003500120163
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST skor2.lst:388 N_GEN 0430 КОМАНДА 07 26 0000 ПО ТЕК-П(М7)
// -> ВНЕ РАСПИСАНИЯ , ВНЕ РАСПИСАНИЯ
// GENERATED/FROM-LST skor2.lst:389 N_GEN 0431 КОМАНДА 07 010 0000 СЧ Ш-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ТЕК=010447 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:355 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE skor2.be:356 ВНЕ РАСПИСАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660044734100310
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST skor2.lst:390 N_GEN 0432 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST skor2.lst:391 N_GEN 0433 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// COMMENT-SOURCE skor2.be:357 ЗАГРУЗИТЬ Ш
// COMMENT-SOURCE skor2.be:358 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015067104644
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST skor2.lst:392 N_GEN 0434 КОМАНДА 05 000 0002 10002 ЗП ОГ
// GENERATED/FROM-LST skor2.lst:393 N_GEN 0435 КОМАНДА 07 015 0000 ИЛИ NТ-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor2.be:359 ПЕРЕВОД В 8-Ю
// COMMENT-SOURCE skor2.be:360 СОХРАНИТЬ ОГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2400000234150306
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST skor2.lst:394 N_GEN 0436 КОМАНДА 07 000 0000 ЗП NТ-П(М7)
// GENERATED/FROM-LST skor2.lst:395 N_GEN 0437 КОМАНДА 16 24 77776 УИА -3+1(М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:361 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor2.be:362 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030672477776
    emit_word(W_0094, f);
    // === SECTION: ПРШ ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST skor2.lst:400 N_GEN 0442 КОМАНДА 05 010 0374 10374 ПРШ СЧ
// МАСПШ
// GENERATED/FROM-LST skor2.lst:401 N_GEN 0443 КОМАНДА 07 012 0000 НТЖ Ш-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
// COMMENT-SOURCE skor2.be:363 СЧЁТЧИК
// COMMENT-SOURCE skor2.be:366 ПРШ – ПРОВЕРКА ПРИОРИТЕТНЫХ ШИФРОВ
// COMMENT-SOURCE skor2.be:368 ЗАГРУЗИТЬ МАСПШ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2410037434120310
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST skor2.lst:402 N_GEN 0444 КОМАНДА 07 22 0000 МОДА ТПШ-П(М7)
// GENERATED/FROM-LST skor2.lst:403 N_GEN 0445 КОМАНДА 16 012 0002 НТЖ 3-1(М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ТПШ=010251 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:369 СРАВНИТЬ С Ш
// COMMENT-SOURCE skor2.be:370 МОДИФИКАЦИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025170120002
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST skor2.lst:406 N_GEN 0446 КОМАНДА 05 26 00167 10167 ПО ШИП
// GENERATED/FROM-LST skor2.lst:407 N_GEN 0447 КОМАНДА 05 22 00137 10137 МОДА
// ПРШ
// COMMENT-SOURCE skor2.be:371 СРАВНИТЬ С ТПШ
// COMMENT-SOURCE skor2.be:372 СОВПАЛО – ШИП
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2660016726200137
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST skor2.lst:408 N_GEN 0448 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST skor2.lst:413 N_GEN 0453 КОМАНДА 07 010 0000 СЧ ВР-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:373 ПОВТОРИТЬ
// COMMENT-SOURCE skor2.be:374 ЦИКЛ
// COMMENT-SOURCE skor2.be:377 ПРОВЕРКА РАСПИСАНИЯ ТЕРМИНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7370000034100035
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST skor2.lst:414 N_GEN 0454 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST skor2.lst:415 N_GEN 0455 КОМАНДА 16 24 0000 УИА
// ТРЖО-П(М16)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ТРЖО=010355 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:379 ЗАГРУЗИТЬ ВР
// COMMENT-SOURCE skor2.be:380 ПРОВЕРИТЬ БИТ 8
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011015372400355
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST skor2.lst:416 N_GEN 0456 КОМАНДА 05 26 00073 10073 ПО МШ
// GENERATED/FROM-LST skor2.lst:421 N_GEN 0461 КОМАНДА 05 013 0002 10002 СЛЦ ОГ
// COMMENT-SOURCE skor2.be:381 АДРЕС
// COMMENT-SOURCE skor2.be:382 ЕСЛИ 0 – МШ
// COMMENT-SOURCE skor2.be:385 ПРОВЕРКА РАСПИСАНИЯ ОТДЕЛА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2660007324130002
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST skor2.lst:422 N_GEN 0462 КОМАНДА 07 22 0000 МОДА IО-П(М7)
// GENERATED/FROM-LST skor2.lst:423 N_GEN 0463 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/IО=010343 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:387 СЛОЖИТЬ С ОГ
// COMMENT-SOURCE skor2.be:388 ВЫЗОВ IО
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620034367100000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST skor2.lst:424 N_GEN 0464 КОМАНДА 07 22 0000 МОДА ШКО-П(М7)
// GENERATED/FROM-LST skor2.lst:425 N_GEN 0465 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:390 ПРОВЕРИТЬ ШКО
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025570110000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST skor2.lst:426 N_GEN 0466 КОМАНДА 16 24 0000 УИА ШИ-П(М16)
// GENERATED/FROM-LST skor2.lst:427 N_GEN 0467 КОМАНДА 07 015 0000 ИЛИ
// ПУСТИ-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ШИ=010352 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ПУСТИ=010254 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 50000
// COMMENT-SOURCE skor2.be:392 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7240035234150254
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST skor2.lst:428 N_GEN 0468 КОМАНДА 05 26 00073 10073 ПО МШ
// GENERATED/FROM-LST skor2.lst:433 N_GEN 0473 КОМАНДА 15 24 77774 УИА -5+1(М15)
// COMMENT-SOURCE skor2.be:393 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor2.be:394 ЕСЛИ 0 – МШ
// COMMENT-SOURCE skor2.be:397 ПРОВЕРКА РАБОЧИХ МЕСТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2660007366477774
    emit_word(W_0104, f);
    // === SECTION: ПРМ ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST skor2.lst:434 N_GEN 0474 КОМАНДА 07 22 0000 ПРМ МОДА
// ТРМ-П(М7)
// GENERATED/FROM-LST skor2.lst:435 N_GEN 0475 КОМАНДА 15 010 0004 СЧ 5-1(М15)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:399 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE skor2.be:400 ЗАГРУЗИТЬ ТРМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026764100004
    emit_word(W_0105, f);
    // === SECTION: РМ ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST skor2.lst:436 N_GEN 0476 КОМАНДА 07 000 0000 РМ ЗП Р-П(М7)
// GENERATED/FROM-LST skor2.lst:437 N_GEN 0477 КОМАНДА 05 26 00164 10164 ПО ЦР0
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:401 ЗАПИСЬ
// COMMENT-SOURCE skor2.be:402 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030326600164
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST skor2.lst:438 N_GEN 0478 КОМАНДА 07 012 0000 НТЖ NТ-П(М7)
// GENERATED/FROM-LST skor2.lst:439 N_GEN 0479 КОМАНДА 16 24 0000 УИА ВАШ-П(М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ВАШ=010353 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:403 ПУСТО – ЦР0
// COMMENT-SOURCE skor2.be:404 СРАВНИТЬ С NТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412030672400353
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST skor2.lst:440 N_GEN 0480 КОМАНДА 05 011 0371 10371 И
// П17777
// GENERATED/FROM-LST skor2.lst:441 N_GEN 0481 КОМАНДА 05 27 00156 10156 ПЕ НЕТО
// COMMENT-SOURCE skor2.be:405 АДРЕС
// COMMENT-SOURCE skor2.be:406 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2411037126700156
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST skor2.lst:442 N_GEN 0482 КОМАНДА 07 000 0000 ЗП
// ПРСК1-П(М7)
// GENERATED/FROM-LST skor2.lst:443 N_GEN 0483 КОМАНДА 07 30 0000 ПБ ТЕК-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ТЕК=010447 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:407 НЕ СОВПАЛО – НЕТО
// COMMENT-SOURCE skor2.be:408 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031237000447
    emit_word(W_0109, f);
    // === SECTION: НЕТО ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST skor2.lst:444 N_GEN 0484 КОМАНДА 00 040 0017 НЕТО УИ М17
// GENERATED/FROM-LST skor2.lst:445 N_GEN 0485 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE skor2.be:409 ПЕРЕХОД К ТЕК
// COMMENT-SOURCE skor2.be:410 СОХРАНИТЬ В М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001700110545
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST skor2.lst:446 N_GEN 0486 КОМАНДА 05 27 00163 10163 ПЕ ЦР
// GENERATED/FROM-LST skor2.lst:447 N_GEN 0487 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE skor2.be:411 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE skor2.be:412 ЕСЛИ НЕ 0 – ЦР
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2670016300420017
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST skor2.lst:448 N_GEN 0488 КОМАНДА 07 012 0000 НТЖ NТ-П(М7)
// GENERATED/FROM-LST skor2.lst:449 N_GEN 0489 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
// COMMENT-SOURCE skor2.be:413 ЗАГРУЗИТЬ М17
// COMMENT-SOURCE skor2.be:414 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412030600360037
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST skor2.lst:450 N_GEN 0490 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/FROM-LST skor2.lst:451 N_GEN 0491 КОМАНДА 07 015 0000 ИЛИ
// ПРСК1-П(М7)
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 50000
// COMMENT-SOURCE skor2.be:415 СДВИГ
// COMMENT-SOURCE skor2.be:416 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0111211634150312
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST skor2.lst:452 N_GEN 0492 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST skor2.lst:453 N_GEN 0493 КОМАНДА 07 000 0000 ЗП
// ПРСК1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:417 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor2.be:418 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011034000312
    emit_word(W_0114, f);
    // === SECTION: ЦР ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST skor2.lst:454 N_GEN 0494 КОМАНДА 07 010 0000 ЦР СЧ Р-П(М7)
// GENERATED/FROM-LST skor2.lst:455 N_GEN 0495 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:419 СОХРАНИТЬ
// COMMENT-SOURCE skor2.be:420 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030300360120
    emit_word(W_0115, f);
    // === SECTION: ЦР0 ===
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST skor2.lst:456 N_GEN 0496 КОМАНДА 05 27 00152 10152 ЦР0 ПЕ
// РМ
// GENERATED/FROM-LST skor2.lst:457 N_GEN 0497 КОМАНДА 05 22 00151 10151 МОДА
// ПРМ
// COMMENT-SOURCE skor2.be:421 СДВИГ
// COMMENT-SOURCE skor2.be:422 ПРОДОЛЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2670015226200151
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST skor2.lst:458 N_GEN 0498 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST skor2.lst:459 N_GEN 0499 КОМАНДА 07 010 0000 СЧ
// ПРСК1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ПРСК1=010312 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:423 ПОВТОРИТЬ
// COMMENT-SOURCE skor2.be:424 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6770000034100312
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST skor2.lst:460 N_GEN 0500 КОМАНДА 07 26 0000 ПО ТЕК-П(М7)
// GENERATED/FROM-LST skor2.lst:461 N_GEN 0501 КОМАНДА 05 30 00073 10073 ПБ МШ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ТЕК=010447 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:425 ЗАГРУЗИТЬ ПРСК1
// COMMENT-SOURCE skor2.be:426 ЕСЛИ 0 – ТЕК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660044727000073
    emit_word(W_0118, f);
    // === SECTION: ШИП ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST skor2.lst:466 N_GEN 0506 КОМАНДА 00 010 0000 ШИП СЧ ВСЕЕД
// GENERATED/FROM-LST skor2.lst:467 N_GEN 0507 КОМАНДА 07 000 0000 ЗП ВР-П(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:427 ПЕРЕХОД К МШ
// COMMENT-SOURCE skor2.be:430 ШИП – УСТАНОВКА ПРИОРИТЕТНОГО ШИФРА
// COMMENT-SOURCE skor2.be:432 ЗАГРУЗИТЬ ВСЕЕД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016334000035
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST skor2.lst:468 N_GEN 0508 КОМАНДА 07 22 0000 МОДА ТПШ-П(М7)
// GENERATED/FROM-LST skor2.lst:471 N_GEN 0509 КОМАНДА 16 010 0002 СЧ 3-1(М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ТПШ=010251 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:433 СОХРАНИТЬ В ВР
// COMMENT-SOURCE skor2.be:434 ЗАГРУЗИТЬ ТПШ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025170100002
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST skor2.lst:472 N_GEN 0510 КОМАНДА 07 000 0000 ЗП Ш-П(М7)
// GENERATED/FROM-LST skor2.lst:473 N_GEN 0511 КОМАНДА 07 30 0000 ПБ ТЕК-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ТЕК=010447 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:435 ЗАПИСЬ
// COMMENT-SOURCE skor2.be:436 В Ш
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031037000447
    emit_word(W_0121, f);
    // === SECTION: ПР ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST skor2.lst:480 N_GEN 0518 КОМАНДА 00 015 0117 ПР ИЛИ Е36
// GENERATED/FROM-LST skor2.lst:481 N_GEN 0519 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE skor2.be:437 ПЕРЕХОД К ТЕК
// COMMENT-SOURCE skor2.be:440 ПР – ПРОЦЕДУРА ЗАВЕРШЕНИЯ ВЫЗОВА ЗАДАЧИ
// COMMENT-SOURCE skor2.be:441 УСТАНАВЛИВАЕТ БИТ В ШКИВ, ВЫПОЛНЯЕТ ЗАПИСЬ
// COMMENT-SOURCE skor2.be:442 ЧЕРЕЗ ФИЗЗП, ОБРАБАТЫВАЕТ ОТЛАДКУ
// COMMENT-SOURCE skor2.be:444 УСТАНОВИТЬ БИТ 36
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011700002077
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST skor2.lst:482 N_GEN 0520 КОМАНДА 07 010 0000 СЧ Р-П(М7)
// GENERATED/FROM-LST skor2.lst:483 N_GEN 0521 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// COMMENT-SOURCE skor2.be:445 В ШКИВ
// COMMENT-SOURCE skor2.be:446 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030373105224
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST skor2.lst:484 N_GEN 0522 КОМАНДА 07 22 0000 МОДА
// ВЫХ2-П(М7)
// GENERATED/FROM-LST skor2.lst:485 N_GEN 0523 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ВЫХ2=010171 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:447 ФИЗИЧЕСКАЯ ЗАПИСЬ
// COMMENT-SOURCE skor2.be:448 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620017156400000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST skor2.lst:486 N_GEN 0524 КОМАНДА 07 010 0000 СЧ ЗАДА-П(М7)
// GENERATED/FROM-LST skor2.lst:487 N_GEN 0525 КОМАНДА 07 26 0000 ПО ОСВ-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:449 УСТАНОВИТЬ М13
// COMMENT-SOURCE skor2.be:450 ЗАГРУЗИТЬ ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003036600142
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST skor2.lst:488 N_GEN 0526 КОМАНДА 07 22 0000 МОДА МОЛ-П(М7)
// GENERATED/FROM-LST skor2.lst:489 N_GEN 0527 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/МОЛ=010132 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:451 ПУСТО – ОСВ
// COMMENT-SOURCE skor2.be:452 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620013256400000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST skor2.lst:490 N_GEN 0528 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST skor2.lst:491 N_GEN 0529 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE skor2.be:453 УСТАНОВИТЬ М13
// COMMENT-SOURCE skor2.be:454 ЗАГРУЗИТЬ ВСЕЕД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016310000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST skor2.lst:492 N_GEN 0530 КОМАНДА 07 010 0000 СЧ RR-П(М7)
// GENERATED/FROM-LST skor2.lst:493 N_GEN 0531 КОМАНДА 05 26 00214 10214 ПО ПИМ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/RR=010341 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:455 ЗАПИСАТЬ В М2
// COMMENT-SOURCE skor2.be:456 ЗАГРУЗИТЬ RR
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034126600214
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST skor2.lst:494 N_GEN 0532 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST skor2.lst:495 N_GEN 0533 КОМАНДА 07 000 0000 ЗП RR-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/RR=010341 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:457 ЕСЛИ 0 – ПИМ
// COMMENT-SOURCE skor2.be:458 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000034000341
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST skor2.lst:496 N_GEN 0534 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST skor2.lst:497 N_GEN 0535 КОМАНДА 07 23 0000 МОД ЗАДА-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:459 СБРОСИТЬ RR
// COMMENT-SOURCE skor2.be:460 БЛОКИРОВКА ПРЕРЫВАНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200336300030
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST skor2.lst:498 N_GEN 0536 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST skor2.lst:499 N_GEN 0537 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE skor2.be:461 МОДИФИКАЦИЯ
// COMMENT-SOURCE skor2.be:462 М17=НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7640000000100233
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST skor2.lst:500 N_GEN 0538 КОМАНДА 17 011 0102 И Е48-1(М17)
// GENERATED/FROM-LST skor2.lst:501 N_GEN 0539 КОМАНДА 07 26 0000 ПО ОСВ-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:463 ЗАГРУЗИТЬ ШКОК
// COMMENT-SOURCE skor2.be:464 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7411010236600142
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST skor2.lst:502 N_GEN 0540 КОМАНДА 17 23 0000 МОД
// ТУСП-1(М17)
// GENERATED/FROM-LST skor2.lst:503 N_GEN 0541 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE skor2.be:465 НЕ ОТЛАДКА – ОСВ
// COMMENT-SOURCE skor2.be:466 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7630222266400000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST skor2.lst:504 N_GEN 0542 КОМАНДА 00 010 0000  СЧ    ПАК
// GENERATED/FROM-LST skor2.lst:505 N_GEN 0543 КОМАНДА 17 015 0102 ИЛИ
// Е48-1(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПАК=000323 +extra 00000
// COMMENT-SOURCE skor2.be:467 М15=АДРЕС ИПЗ
// COMMENT-SOURCE skor2.be:468 ЗАГРУЗИТЬ ПАК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010032374150102
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST skor2.lst:506 N_GEN 0544 КОМАНДА 00 000 0000  ЗП    ПАК
// GENERATED/FROM-LST skor2.lst:507 N_GEN 0545 КОМАНДА 15 010 0044 СЧ 36(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПАК=000323 +extra 00000
// COMMENT-SOURCE skor2.be:469 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE skor2.be:470 В ПАК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000032364100044
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST skor2.lst:508 N_GEN 0546 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST skor2.lst:509 N_GEN 0547 КОМАНДА 07 015 0000 ИЛИ
// Л173-П(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 10000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Л173=010241 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 50000
// COMMENT-SOURCE skor2.be:471 ЗАГРУЗИТЬ 36-Е СЛОВО
// COMMENT-SOURCE skor2.be:472 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011303034150241
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST skor2.lst:510 N_GEN 0548 КОМАНДА 15 000 0044 ЗП 36(М15)
// GENERATED/FROM-LST skor2.lst:511 N_GEN 0549 КОМАНДА 17 010 0102 СЧ Е48-1(М17)
// COMMENT-SOURCE skor2.be:473 ДОБАВИТЬ Л173
// COMMENT-SOURCE skor2.be:474 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6400004474100102
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST skor2.lst:512 N_GEN 0550 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST skor2.lst:513 N_GEN 0551 КОМАНДА 00 011 0000  И     МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 10000
// COMMENT-SOURCE skor2.be:475 СБРОСИТЬ БИТ
// COMMENT-SOURCE skor2.be:476 ИЗ МШГП
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016300112202
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST skor2.lst:514 N_GEN 0552 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST skor2.lst:515 N_GEN 0553 КОМАНДА 07 30 0000 ПБ ОСВ-П(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:478 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220237000142
    emit_word(W_0139, f);
    // === SECTION: ПИМ ===
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST skor2.lst:521 N_GEN 0559 КОМАНДА 07 010 0000 СЧ Ф-П(М7)
// GENERATED/FROM-LST skor2.lst:522 N_GEN 0560 КОМАНДА 07 26 0000 ПО ОСВ-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Ф=010277 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:479 ПЕРЕХОД К ОСВ
// COMMENT-SOURCE skor2.be:482 ПИМ – ПРОЦЕДУРА ЗАПИСИ ИНФОРМАЦИИ НА МБ
// COMMENT-SOURCE skor2.be:484 МЕТКА
// COMMENT-SOURCE skor2.be:485 ЗАГРУЗИТЬ Ф
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410027736600142
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST skor2.lst:523 N_GEN 0561 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST skor2.lst:524 N_GEN 0562 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE skor2.be:486 ПУСТО – ОСВ
// COMMENT-SOURCE skor2.be:487 СЧИТАТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000100360076
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST skor2.lst:525 N_GEN 0563 КОМАНДА 00 015 0000  ИЛИ   НОММЛ2
// GENERATED/FROM-LST skor2.lst:526 N_GEN 0564 КОМАНДА 07 000 0000 ЗП Р-П(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ2=000607 +extra 50000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:488 СДВИГ
// COMMENT-SOURCE skor2.be:489 ДОБАВИТЬ НОММЛ2
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060734000303
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST skor2.lst:527 N_GEN 0565 КОМАНДА 12 010 0005  СЧ    5(М12)
// GENERATED/FROM-LST skor2.lst:528 N_GEN 0566 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE skor2.be:490 СОХРАНИТЬ В Р
// COMMENT-SOURCE skor2.be:491 ЗАГРУЗИТЬ 5-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5010000500110231
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST skor2.lst:529 N_GEN 0567 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST skor2.lst:530 N_GEN 0568 КОМАНДА 07 013 0000 СЛЦ Р-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 30000
// COMMENT-SOURCE skor2.be:492 ВЫДЕЛИТЬ БИТЫ
// COMMENT-SOURCE skor2.be:493 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005034130303
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST skor2.lst:531 N_GEN 0569 КОМАНДА 07 000 0000 ЗП Р-П(М7)
// GENERATED/FROM-LST skor2.lst:532 N_GEN 0570 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// COMMENT-SOURCE skor2.be:494 СЛОЖИТЬ
// COMMENT-SOURCE skor2.be:495 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030373105224
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST skor2.lst:533 N_GEN 0571 КОМАНДА 07 010 0000 СЧ Ф-П(М7)
// GENERATED/FROM-LST skor2.lst:536 N_GEN 0572 КОМАНДА 01 000 0000 ЗП ШИФРГЗ(М1)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Ф=010277 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ШИФРГЗ=000016 +extra 00000
// COMMENT-SOURCE skor2.be:496 ФИЗИЧЕСКАЯ ЗАПИСЬ
// COMMENT-SOURCE skor2.be:497 ЗАГРУЗИТЬ Ф
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410027704000016
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST skor2.lst:537 N_GEN 0573 КОМАНДА 07 010 0000 СЧ Р-П(М7)
// GENERATED/FROM-LST skor2.lst:538 N_GEN 0574 КОМАНДА 07 30 0000 ПБ ЗПК0-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ЗПК0=010141 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:498 ЗАПИСАТЬ В ШИФРГЗ
// COMMENT-SOURCE skor2.be:499 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030337000141
    emit_word(W_0147, f);
    // === SECTION: НП ===
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST skor2.lst:543 N_GEN 0579 КОМАНДА 07 000 0000 НП ЗП К-П(М7)
// GENERATED/FROM-LST skor2.lst:544 N_GEN 0580 КОМАНДА 05 30 00113 10113 ПБ ВШ1
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:500 ПЕРЕХОД К ЗПК0
// COMMENT-SOURCE skor2.be:503 НП – ОБРАБОТКА ПАРОЛЯ
// COMMENT-SOURCE skor2.be:505 СОХРАНИТЬ К
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030527000113
    emit_word(W_0148, f);
    // === SECTION: ПОДКЛ ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST skor2.lst:550 N_GEN 0586 КОМАНДА 00 012 0124 ПОДКЛ НТЖ Е31
// GENERATED/FROM-LST skor2.lst:551 N_GEN 0587 КОМАНДА 05 27 00320 10320 ПЕ БЗ
// COMMENT-SOURCE skor2.be:506 ПЕРЕХОД К ВШ1
// COMMENT-SOURCE skor2.be:509 ПОДКЛ – ПРОЦЕДУРА ПОДКЛЮЧЕНИЯ ЗАДАЧИ
// COMMENT-SOURCE skor2.be:510 ПРОВЕРЯЕТ ВОЗМОЖНОСТЬ ПОДКЛЮЧЕНИЯ ПО ШИФРУ
// COMMENT-SOURCE skor2.be:512 СРАВНИТЬ С Е31
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012012426700320
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST skor2.lst:552 N_GEN 0588 КОМАНДА 07 010 0000 СЧ ЗАДА-П(М7)
// GENERATED/FROM-LST skor2.lst:553 N_GEN 0589 КОМАНДА 05 27 00227 10227 ПЕ ОТЗ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:513 НЕ СОВПАЛО – БЗ
// COMMENT-SOURCE skor2.be:514 ЗАГРУЗИТЬ ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003026700227
    emit_word(W_0150, f);
    // === SECTION: ОТЗ ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST skor2.lst:554 N_GEN 0590 КОМАНДА 05 22 00225 10225 ОТЗ
// МОДА ПОДКЛ
// GENERATED/FROM-LST skor2.lst:555 N_GEN 0591 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE skor2.be:515 ЕСЛИ ЕСТЬ – ОТЗ
// COMMENT-SOURCE skor2.be:516 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2620022556400000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST skor2.lst:556 N_GEN 0592 КОМАНДА 07 010 0000 СЧ СИ-П(М7)
// GENERATED/FROM-LST skor2.lst:557 N_GEN 0593 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:517 УСТАНОВИТЬ М13
// COMMENT-SOURCE skor2.be:518 ЗАГРУЗИТЬ СИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031100120162
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST skor2.lst:558 N_GEN 0594 КОМАНДА 07 26 0000 ПО НЧТ-П(М7)
// GENERATED/FROM-LST skor2.lst:559 N_GEN 0595 КОМАНДА 12 010 0007 СЧ
// ЯЧКАТ+7(М12)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/НЧТ=010144 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:519 СРАВНИТЬ С Е1
// COMMENT-SOURCE skor2.be:520 ЕСЛИ 0 – НЧТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660014450100007
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST skor2.lst:560 N_GEN 0596 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST skor2.lst:561 N_GEN 0597 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// COMMENT-SOURCE skor2.be:521 ЗАГРУЗИТЬ ЯЧКАТ+7
// COMMENT-SOURCE skor2.be:522 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015500120221
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST skor2.lst:562 N_GEN 0598 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST skor2.lst:563 N_GEN 0599 КОМАНДА 07 27 0000 ПЕ НЧТ-П(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НЧТ=010144 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:523 СРАВНИТЬ С ГОД
// COMMENT-SOURCE skor2.be:524 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116336700144
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST skor2.lst:564 N_GEN 0600 КОМАНДА 12 010 0007 СЧ
// ЯЧКАТ+7(М12)
// GENERATED/FROM-LST skor2.lst:565 N_GEN 0601 КОМАНДА 00 036 0121  СДА   64+17
// COMMENT-SOURCE skor2.be:525 НЕ СОВПАЛО – НЧТ
// COMMENT-SOURCE skor2.be:526 ЗАГРУЗИТЬ ЯЧКАТ+7
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5010000700360121
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST skor2.lst:566 N_GEN 0602 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST skor2.lst:567 N_GEN 0603 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE skor2.be:527 СДВИГ
// COMMENT-SOURCE skor2.be:528 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400015
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST skor2.lst:568 N_GEN 0604 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST skor2.lst:569 N_GEN 0605 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE skor2.be:529 СОХРАНИТЬ В М15
// COMMENT-SOURCE skor2.be:530 ЗАГРУЗИТЬ ШКРЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110210364110102
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST skor2.lst:570 N_GEN 0606 КОМАНДА 05 26 00315 10315 ПО ЗК
// ЗАДАЧА НЕ ПРОШЛА БОП , НЕ ПРОШЛА БОП
// GENERATED/FROM-LST skor2.lst:571 N_GEN 0607 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE skor2.be:531 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE skor2.be:532 НЕ ПРОШЛА БОП
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2660031502402003
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST skor2.lst:572 N_GEN 0608 КОМАНДА 15 010 0000 СЧ
// ТУСП-1(М15)
// GENERATED/FROM-LST skor2.lst:573 N_GEN 0609 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE skor2.be:533 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE skor2.be:534 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6410222200400006
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST skor2.lst:574 N_GEN 0610 КОМАНДА 07 22 0000 МОДА ОСВ-П(М7)
// GENERATED/FROM-LST skor2.lst:575 N_GEN 0611 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:535 СОХРАНИТЬ В М6
// COMMENT-SOURCE skor2.be:536 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620014262400000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST skor2.lst:576 N_GEN 0612 КОМАНДА 06 010 0000 СЧ ТЕРЕЗА(М6)
// GENERATED/FROM-LST skor2.lst:577 N_GEN 0613 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE skor2.be:537 УСТАНОВИТЬ М14
// COMMENT-SOURCE skor2.be:538 ЗАГРУЗИТЬ ТЕРЕЗА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3010007500220000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST skor2.lst:578 N_GEN 0614 КОМАНДА 07 005 0000 ВЧ СИ-П(М7)
// GENERATED/FROM-LST skor2.lst:579 N_GEN 0615 КОМАНДА 05 26 00315 10315 ПО ЗК
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor2.be:539 ПОДСЧЁТ ЕДИНИЦ
// COMMENT-SOURCE skor2.be:540 СРАВНИТЬ С СИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3405031126600315
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST skor2.lst:580 N_GEN 0616 КОМАНДА 07 010 0000 СЧ ЗАДА-П(М7)
// GENERATED/FROM-LST skor2.lst:581 N_GEN 0617 КОМАНДА 05 27 00262 10262 ПЕ МЛ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:541 НЕ ХВАТАЕТ – ЗК
// COMMENT-SOURCE skor2.be:542 ЗАГРУЗИТЬ ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003026700262
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST skor2.lst:582 N_GEN 0618 КОМАНДА 06 010 0044  СЧ    36(М6)
// GENERATED/FROM-LST skor2.lst:583 N_GEN 0619 КОМАНДА 00 036 0151  СДА   64+41
// COMMENT-SOURCE skor2.be:543 ЕСЛИ ЕСТЬ – МЛ
// COMMENT-SOURCE skor2.be:544 ЗАГРУЗИТЬ 36-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3010004400360151
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST skor2.lst:584 N_GEN 0620 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST skor2.lst:585 N_GEN 0621 КОМАНДА 00 012 0154  НТЖ   Е7
// COMMENT-SOURCE skor2.be:545 СДВИГ
// COMMENT-SOURCE skor2.be:546 СРАВНИТЬ С Е1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012016200120154
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST skor2.lst:586 N_GEN 0622 КОМАНДА 05 26 00303 10303 ПО КГ
// GENERATED/FROM-LST skor2.lst:587 N_GEN 0623 КОМАНДА 00 010 0000  СЧ    ШККЗ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШККЗ=002340 +extra 00000
// COMMENT-SOURCE skor2.be:547 СРАВНИТЬ С Е7
// COMMENT-SOURCE skor2.be:548 СОВПАЛО – КГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2660030300102340
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST skor2.lst:588 N_GEN 0624 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST skor2.lst:589 N_GEN 0625 КОМАНДА 05 27 00303 10303 ПЕ КГ
// COMMENT-SOURCE skor2.be:549 ЗАГРУЗИТЬ ШККЗ
// COMMENT-SOURCE skor2.be:550 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6411010226700303
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST skor2.lst:590 N_GEN 0626 КОМАНДА 06 010 0000 СЧ ТЕРЕЗА(М6)
// GENERATED/FROM-LST skor2.lst:591 N_GEN 0627 КОМАНДА 02 015 0102 ИЛИ Е48-1(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE skor2.be:551 ЕСЛИ УСТАНОВЛЕН – КГ
// COMMENT-SOURCE skor2.be:552 ЗАГРУЗИТЬ ТЕРЕЗА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3010007510150102
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST skor2.lst:592 N_GEN 0628 КОМАНДА 06 000 0000 ЗП ТЕРЕЗА(М6)
// GENERATED/FROM-LST skor2.lst:593 N_GEN 0629 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// COMMENT-SOURCE skor2.be:553 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE skor2.be:554 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3000007501107003
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST skor2.lst:594 N_GEN 0630 КОМАНДА 02 015 0102 ИЛИ Е48-1(М2)
// GENERATED/FROM-LST skor2.lst:595 N_GEN 0631 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// COMMENT-SOURCE skor2.be:555 ЗАГРУЗИТЬ ШЗНКТ
// COMMENT-SOURCE skor2.be:556 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1015010201007003
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST skor2.lst:596 N_GEN 0632 КОМАНДА 07 010 0000 СЧ СИ-П(М7)
// GENERATED/FROM-LST skor2.lst:597 N_GEN 0633 КОМАНДА 06 012 0000 НТЖ ЧПТ(М6)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЧПТ=000052 +extra 20000
// COMMENT-SOURCE skor2.be:557 ОБНОВИТЬ
// COMMENT-SOURCE skor2.be:558 ЗАГРУЗИТЬ СИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031130120052
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST skor2.lst:598 N_GEN 0634 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST skor2.lst:601 N_GEN 0635 КОМАНДА 06 012 0000 НТЖ ЧПТ(М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЧПТ=000052 +extra 20000
// COMMENT-SOURCE skor2.be:559 СРАВНИТЬ С ЧПТ
// COMMENT-SOURCE skor2.be:560 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017230120052
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST skor2.lst:602 N_GEN 0636 КОМАНДА 06 000 0000 ЗП ЧПТ(М6)
// GENERATED/FROM-LST skor2.lst:603 N_GEN 0637 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЧПТ=000052 +extra 00000
// COMMENT-SOURCE skor2.be:561 ВОССТАНОВИТЬ
// COMMENT-SOURCE skor2.be:562 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3000005200420015
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST skor2.lst:604 N_GEN 0638 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST skor2.lst:605 N_GEN 0639 КОМАНДА 02 015 0000 ИЛИ ТСЛ-1(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 50000
// COMMENT-SOURCE skor2.be:563 СЧИТАТЬ М15
// COMMENT-SOURCE skor2.be:564 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005410152364
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST skor2.lst:606 N_GEN 0640 КОМАНДА 02 000 0000 ЗП ТСЛ-1(М2)
// GENERATED/FROM-LST skor2.lst:607 N_GEN 0641 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE skor2.be:565 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor2.be:566 ОБНОВИТЬ ТСЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1000236400420015
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST skor2.lst:608 N_GEN 0642 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST skor2.lst:609 N_GEN 0643 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE skor2.be:567 СЧИТАТЬ М15
// COMMENT-SOURCE skor2.be:568 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011773104715
    emit_word(W_0177, f);
    // === SECTION: МЛ ===
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST skor2.lst:610 N_GEN 0644 КОМАНДА 15 044 0003 МЛ УИИ
// М3(М15)
// GENERATED/FROM-LST skor2.lst:611 N_GEN 0645 КОМАНДА 06 010 0000 СЧ ЯЧОК(М6)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧОК=000066 +extra 00000
// COMMENT-SOURCE skor2.be:569 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE skor2.be:570 СОХРАНИТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6444000330100066
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST skor2.lst:612 N_GEN 0646 КОМАНДА 00 011 0000  И     ЕОК
// GENERATED/FROM-LST skor2.lst:613 N_GEN 0647 КОМАНДА 05 26 00267 10267 ПО КИГ
// СВС : ПБ КИГ (11.11.87 ШЕБАНОВ) , ЕСЛИ 0 КИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕОК=000127 +extra 10000
// COMMENT-SOURCE skor2.be:571 ЗАГРУЗИТЬ ЯЧОК
// COMMENT-SOURCE skor2.be:572 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011012726600267
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST skor2.lst:614 N_GEN 0648 КОМАНДА 06 012 0000 НТЖ ЯЧОК(М6)
// GENERATED/FROM-LST skor2.lst:615 N_GEN 0649 КОМАНДА 06 000 0000 ЗП ЯЧОК(М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧОК=000066 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧОК=000066 +extra 00000
// COMMENT-SOURCE skor2.be:573 ЕСЛИ 0 – КИГ
// COMMENT-SOURCE skor2.be:574 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3012006630000066
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST skor2.lst:616 N_GEN 0650 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST skor2.lst:617 N_GEN 0651 КОМАНДА 06 000 0000  ЗП    (М6)
// COMMENT-SOURCE skor2.be:575 ОБНОВИТЬ
// COMMENT-SOURCE skor2.be:576 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000030000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST skor2.lst:618 N_GEN 0652 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/FROM-LST skor2.lst:619 N_GEN 0653 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE skor2.be:577 ЗАПИСАТЬ 0
// COMMENT-SOURCE skor2.be:578 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6410010267117762
    emit_word(W_0182, f);
    // === SECTION: КИГ ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST skor2.lst:620 N_GEN 0654 КОМАНДА 07 010 0000 КИГ СЧ
// RR-П(М7)
// GENERATED/FROM-LST skor2.lst:621 N_GEN 0655 КОМАНДА 05 26 00303 10303 ПО КГ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/RR=010341 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:579 ВЫЗОВ ВШГП
// COMMENT-SOURCE skor2.be:580 ЗАГРУЗИТЬ RR
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034126600303
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST skor2.lst:622 N_GEN 0656 КОМАНДА 07 23 0000 МОД ЗАДА-П(М7)
// GENERATED/FROM-LST skor2.lst:623 N_GEN 0657 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:581 ЕСЛИ 0 – КГ
// COMMENT-SOURCE skor2.be:582 МОДИФИКАЦИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630003076400000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST skor2.lst:624 N_GEN 0658 КОМАНДА 17 010 0102 СЧ Е48-1(М17)
// GENERATED/FROM-LST skor2.lst:625 N_GEN 0659 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE skor2.be:583 М17=НОМЕР ЗАДАЧИ
// COMMENT-SOURCE skor2.be:584 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7410010200120163
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST skor2.lst:626 N_GEN 0660 КОМАНДА 00 011 0000  И     МШГП
// GENERATED/FROM-LST skor2.lst:627 N_GEN 0661 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// COMMENT-SOURCE skor2.be:585 ИЗ МШГП
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011220200002202
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST skor2.lst:628 N_GEN 0662 КОМАНДА 17 010 0102 СЧ Е48-1(М17)
// GENERATED/FROM-LST skor2.lst:629 N_GEN 0663 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE skor2.be:587 ОБНОВИТЬ
// COMMENT-SOURCE skor2.be:588 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7410010267117762
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST skor2.lst:630 N_GEN 0664 КОМАНДА 03 044 0015 УИИ М15(М3)
// GENERATED/FROM-LST skor2.lst:631 N_GEN 0665 КОМАНДА 17 23 0000 МОД
// ТУСП-1(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE skor2.be:589 ВЫЗОВ ВШГП
// COMMENT-SOURCE skor2.be:590 ВОССТАНОВИТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1444001576302222
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST skor2.lst:632 N_GEN 0666 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST skor2.lst:633 N_GEN 0667 КОМАНДА 13 010 0044 СЧ 36(М13)
// COMMENT-SOURCE skor2.be:591 АДРЕС ИПЗ
// COMMENT-SOURCE skor2.be:592 М13=АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5640000054100044
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST skor2.lst:634 N_GEN 0668 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST skor2.lst:635 N_GEN 0669 КОМАНДА 07 015 0000 ИЛИ
// Л173-П(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е41П1=003030 +extra 10000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Л173=010241 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 50000
// COMMENT-SOURCE skor2.be:593 ЗАГРУЗИТЬ 36-Е СЛОВО
// COMMENT-SOURCE skor2.be:594 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011303034150241
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST skor2.lst:636 N_GEN 0670 КОМАНДА 13 000 0044 ЗП 36(М13)
// GENERATED/FROM-LST skor2.lst:637 N_GEN 0671 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE skor2.be:595 ДОБАВИТЬ Л173
// COMMENT-SOURCE skor2.be:596 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5400004400100233
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST skor2.lst:638 N_GEN 0672 КОМАНДА 17 011 0102 И Е48-1(М17)
// GENERATED/FROM-LST skor2.lst:639 N_GEN 0673 КОМАНДА 05 27 00305 10305 ПЕ ПУК
// COMMENT-SOURCE skor2.be:597 ЗАГРУЗИТЬ ШКОК
// COMMENT-SOURCE skor2.be:598 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7411010226700305
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST skor2.lst:640 N_GEN 0674 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST skor2.lst:641 N_GEN 0675 КОМАНДА 16 24 77772 УИА -6(М16)
// COMMENT-SOURCE skor2.be:599 ЕСЛИ УСТАНОВЛЕН – ПУК
// COMMENT-SOURCE skor2.be:600 СЧИТАТЬ М17
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001772477772
    emit_word(W_0193, f);
    // === SECTION: СР ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST skor2.lst:642 N_GEN 0676 КОМАНДА 16 015 0120 СР ИЛИ
// Е35(М16)
// GENERATED/FROM-LST skor2.lst:643 N_GEN 0677 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE skor2.be:601 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE skor2.be:602 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7015012073104715
    emit_word(W_0194, f);
    // === SECTION: КГ ===
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST skor2.lst:644 N_GEN 0678 КОМАНДА 00 24 00003 КГ УИА 3
// GENERATED/FROM-LST skor2.lst:645 N_GEN 0679 КОМАНДА 07 22 0000 МОДА
// ВЫХ2-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ВЫХ2=010171 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:603 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE skor2.be:604 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000336200171
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST skor2.lst:646 N_GEN 0680 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST skor2.lst:647 N_GEN 0681 КОМАНДА 14 30 00000  ПБ    (М14)
// COMMENT-SOURCE skor2.be:605 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE skor2.be:606 УСТАНОВИТЬ М13
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5640000063000000
    emit_word(W_0196, f);
    // === SECTION: ПУК ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST skor2.lst:652 N_GEN 0686 КОМАНДА 16 24 00000 ПУК УИА (М16)
// GENERATED/FROM-LST skor2.lst:653 N_GEN 0687 КОМАНДА 00 012 0000  НТЖ   ШКОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 20000
// COMMENT-SOURCE skor2.be:607 ПЕРЕХОД ПО М14
// COMMENT-SOURCE skor2.be:610 ПУК – ОБРАБОТКА ОТЛАДОЧНОГО РЕЖИМА
// COMMENT-SOURCE skor2.be:612 СБРОС М16
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000000120233
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST skor2.lst:654 N_GEN 0688 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST skor2.lst:655 N_GEN 0689 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE skor2.be:613 СБРОСИТЬ БИТ
// COMMENT-SOURCE skor2.be:614 В ШКОК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000023300420015
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST skor2.lst:656 N_GEN 0690 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST skor2.lst:657 N_GEN 0691 КОМАНДА 13 015 0000  ИЛИ   И(М13)
// GENERATED/FROM-LST/N2 R: +ДИСП70/И=000033 +extra 50000
// COMMENT-SOURCE skor2.be:615 СЧИТАТЬ М15
// COMMENT-SOURCE skor2.be:616 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005354150033
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST skor2.lst:658 N_GEN 0692 КОМАНДА 13 000 0000  ЗП    И(М13)
// GENERATED/FROM-LST skor2.lst:659 N_GEN 0693 КОМАНДА 17 010 0102 СЧ Е48-1(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// COMMENT-SOURCE skor2.be:617 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor2.be:618 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5400003374100102
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST skor2.lst:660 N_GEN 0694 КОМАНДА 06 015 0000 ИЛИ ПОДЧ(М6)
// GENERATED/FROM-LST skor2.lst:661 N_GEN 0695 КОМАНДА 06 000 0000 ЗП ПОДЧ(М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// COMMENT-SOURCE skor2.be:619 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE skor2.be:620 В ПОДЧ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3015011330000113
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST skor2.lst:662 N_GEN 0696 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST skor2.lst:663 N_GEN 0697 КОМАНДА 17 015 0102 ИЛИ
// Е48-1(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE skor2.be:621 ОБНОВИТЬ
// COMMENT-SOURCE skor2.be:622 ЗАГРУЗИТЬ ОСПОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010135774150102
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST skor2.lst:666 N_GEN 0698 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST skor2.lst:667 N_GEN 0699 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE skor2.be:623 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE skor2.be:624 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000135700420015
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST skor2.lst:668 N_GEN 0700 КОМАНДА 05 30 00302 10302 ПБ СР
// COMMENT-SOURCE skor2.be:625 СЧИТАТЬ М15
// COMMENT-SOURCE skor2.be:626 ПЕРЕХОД К СР
// COMMENT-SOURCE skor2.be:629 ЗК – ОБРАБОТКА ОТКАЗА В ПОДКЛЮЧЕНИИ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2700030202200000
    emit_word(W_0204, f);
    // === SECTION: ЗК ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST skor2.lst:674 N_GEN 0705 КОМАНДА 07 010 0000 ЗК СЧ
// ЗАДА-П(М7)
// GENERATED/FROM-LST skor2.lst:675 N_GEN 0706 КОМАНДА 07 27 0000 ПЕ НЧТ-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НЧТ=010144 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:631 ЗАГРУЗИТЬ ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003036700144
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST skor2.lst:676 N_GEN 0707 КОМАНДА 07 22 0000 МОДА ОСВ-П(М7)
// GENERATED/FROM-LST skor2.lst:677 N_GEN 0708 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:632 ЕСЛИ ЕСТЬ – НЧТ
// COMMENT-SOURCE skor2.be:633 ВЫЗОВ ОСВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620014257100000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST skor2.lst:678 N_GEN 0709 КОМАНДА 16 24 0000 УИА
// ЖДИ1-П(М16)
// GENERATED/FROM-LST skor2.lst:679 N_GEN 0710 КОМАНДА 07 30 0000 ПБ НДС0-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ЖДИ1=010043 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НДС0=010363 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:635 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7240004337000363
    emit_word(W_0207, f);
    // === SECTION: БЗ ===
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST skor2.lst:684 N_GEN 0715 КОМАНДА 07 010 0000 БЗ СЧ
// ИНФ-П(М7)
// GENERATED/FROM-LST skor2.lst:685 N_GEN 0716 КОМАНДА 05 26 00324 10324 ПО ФЗ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ИНФ=010302 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:636 ПЕРЕХОД К НДС0
// COMMENT-SOURCE skor2.be:639 БЗ – ОБРАБОТКА ИНФОРМАЦИИ ПО ЗАДАЧЕ
// COMMENT-SOURCE skor2.be:641 ЗАГРУЗИТЬ ИНФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030226600324
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST skor2.lst:686 N_GEN 0717 КОМАНДА 11 25 77601 СЛИА
// -127(М11)
// GENERATED/FROM-LST skor2.lst:687 N_GEN 0718 КОМАНДА 11 044 0006 УИИ М6(М11)
// COMMENT-SOURCE skor2.be:642 ПУСТО – ФЗ
// COMMENT-SOURCE skor2.be:643 УМЕНЬШИТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4657760144440006
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST skor2.lst:688 N_GEN 0719 КОМАНДА 07 010 0000 СЧ ИНФ-П(М7)
// GENERATED/FROM-LST skor2.lst:689 N_GEN 0720 КОМАНДА 07 000 0000 ЗП Р-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ИНФ=010302 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:644 М6=М11
// COMMENT-SOURCE skor2.be:645 ЗАГРУЗИТЬ ИНФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030234000303
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST skor2.lst:690 N_GEN 0721 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST skor2.lst:691 N_GEN 0722 КОМАНДА 07 30 0000 ПБ ЧТ1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ЧТ1=010074 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:646 СОХРАНИТЬ В Р
// COMMENT-SOURCE skor2.be:647 СБРОС М4
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000037000074
    emit_word(W_0211, f);
    // === SECTION: ФЗ ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST skor2.lst:696 N_GEN 0727 КОМАНДА 07 22 0000 ФЗ МОДА
// ОСВ-П(М7) ОСВОБОЖДЕНИЕ КАТАЛОГА , ВЫЗОВ ОСВ
// GENERATED/FROM-LST skor2.lst:697 N_GEN 0728 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:648 ПЕРЕХОД К ЧТ1
// COMMENT-SOURCE skor2.be:651 ФЗ – ОСВОБОЖДЕНИЕ КАТАЛОГА
// COMMENT-SOURCE skor2.be:653 ВЫЗОВ ОСВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620014257100000
    emit_word(W_0212, f);
    // === SECTION: ФПЗ ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST skor2.lst:703 N_GEN 0734 КОМАНДА 07 010 0000 ФПЗ СЧ
// Ш-П(М7)
// GENERATED/FROM-LST skor2.lst:704 N_GEN 0735 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// COMMENT-SOURCE skor2.be:657 ФПЗ – ФОРМИРОВАНИЕ ПАРОЛЯ И КЛЮЧА
// COMMENT-SOURCE skor2.be:658 РАЗБОРКА ШИФРА И КЛЮЧА ДЛЯ ПОИСКА
// COMMENT-SOURCE skor2.be:660 ЗАГРУЗИТЬ Ш
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031001217204
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST skor2.lst:705 N_GEN 0736 КОМАНДА 05 000 0371 10371 ЗП
// П17777
// GENERATED/FROM-LST skor2.lst:706 N_GEN 0737 КОМАНДА 07 010 0000 СЧ Ш-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:661 РАЗБОРКА
// COMMENT-SOURCE skor2.be:662 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2400037134100310
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST skor2.lst:707 N_GEN 0738 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST skor2.lst:708 N_GEN 0739 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// COMMENT-SOURCE skor2.be:663 ЗАГРУЗИТЬ Ш
// COMMENT-SOURCE skor2.be:664 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005001217204
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST skor2.lst:709 N_GEN 0740 КОМАНДА 05 000 0372 10372 ЗП РТ
// GENERATED/FROM-LST skor2.lst:710 N_GEN 0741 КОМАНДА 07 010 0000 СЧ Р1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:665 РАЗБОРКА
// COMMENT-SOURCE skor2.be:666 СОХРАНИТЬ В РТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2400037234100300
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST skor2.lst:711 N_GEN 0742 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST skor2.lst:712 N_GEN 0743 КОМАНДА 07 015 0000 ИЛИ З-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/З=010045 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor2.be:667 ЗАГРУЗИТЬ Р1
// COMMENT-SOURCE skor2.be:668 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005034150045
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST skor2.lst:713 N_GEN 0744 КОМАНДА 05 000 0373 10373 ЗП КСП
// GENERATED/FROM-LST skor2.lst:714 N_GEN 0745 КОМАНДА 05 010 0000 10000 СЧ КП
// COMMENT-SOURCE skor2.be:669 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor2.be:670 СОХРАНИТЬ В КСП
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2400037324100000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST skor2.lst:715 N_GEN 0746 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST skor2.lst:716 N_GEN 0747 КОМАНДА 05 000 0000 10000 ЗП КП
// COMMENT-SOURCE skor2.be:671 ЗАГРУЗИТЬ КП
// COMMENT-SOURCE skor2.be:672 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036006024000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST skor2.lst:717 N_GEN 0748 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST skor2.lst:718 N_GEN 0749 КОМАНДА 05 015 0373 10373 ИЛИ КСП
// COMMENT-SOURCE skor2.be:673 СОХРАНИТЬ
// COMMENT-SOURCE skor2.be:674 ПЕРЕСЛАТЬ РМР
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0031010024150373
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST skor2.lst:719 N_GEN 0750 КОМАНДА 05 000 0373 10373 ЗП КСП
// GENERATED/FROM-LST skor2.lst:720 N_GEN 0751 КОМАНДА 05 010 0000 10000 СЧ КП
// COMMENT-SOURCE skor2.be:675 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor2.be:676 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2400037324100000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST skor2.lst:721 N_GEN 0752 КОМАНДА 05 015 0365 10365 ИЛИ
// НАДЧЕ
// GENERATED/FROM-LST skor2.lst:722 N_GEN 0753 КОМАНДА 05 000 0374 10374 ЗП
// МАСПШ
// COMMENT-SOURCE skor2.be:677 ЗАГРУЗИТЬ КП
// COMMENT-SOURCE skor2.be:678 ДОБАВИТЬ НАДЧЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2415036524000374
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST skor2.lst:723 N_GEN 0754 КОМАНДА 05 22 00370 10370 МОДА
// ШИФР2П
// GENERATED/FROM-LST skor2.lst:724 N_GEN 0755 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE skor2.be:679 СОХРАНИТЬ В МАСПШ
// COMMENT-SOURCE skor2.be:680 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2620037066400000
    emit_word(W_0223, f);
    // === SECTION: ЭФЗ ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST skor2.lst:732 N_GEN 0761 КОМАНДА 00 042 0015 ЭФЗ СЧИ М15
// GENERATED/FROM-LST skor2.lst:733 N_GEN 0762 КОМАНДА 00 050 7701  Э50   ’7701’
// COMMENT-SOURCE skor2.be:681 УСТАНОВИТЬ М15
// COMMENT-SOURCE skor2.be:684 ЭФЗ – ЭКСТРАКОД ФОРМИРОВАНИЯ ЗАДАЧИ ПО КЛЮЧУ
// COMMENT-SOURCE skor2.be:685 ВЫЗЫВАЕТ Э50 '7701' ДЛЯ ФОРМИРОВАНИЯ
// COMMENT-SOURCE skor2.be:687 СЧИТАТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001500507701
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST skor2.lst:734 N_GEN 0763 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST skor2.lst:735 N_GEN 0764 КОМАНДА 07 26 0000 ПО НЕВВД-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НЕВВД=010152 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:688 ВЫЗОВ Э50 7701
// COMMENT-SOURCE skor2.be:689 ПРОВЕРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012000036600152
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST skor2.lst:736 N_GEN 0765 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST skor2.lst:737 N_GEN 0766 КОМАНДА 07 26 0000 ПО НЕВВД-П(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НЕВВД=010152 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:690 ЕСЛИ 0 – НЕВВД
// COMMENT-SOURCE skor2.be:691 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016636600152
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST skor2.lst:738 N_GEN 0767 КОМАНДА 05 012 0364 10364 НТЖ
// Е15П13
// GENERATED/FROM-LST skor2.lst:739 N_GEN 0768 КОМАНДА 07 26 0000 ПО НЕВВД-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НЕВВД=010152 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:692 ЕСЛИ 0 – НЕВВД
// COMMENT-SOURCE skor2.be:693 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2412036436600152
    emit_word(W_0227, f);
    // === SECTION: ФЗП ===
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST skor2.lst:744 N_GEN 0773 КОМАНДА 07 010 0000 ФЗП СЧ
// ЗАДА-П(М7)
// GENERATED/FROM-LST skor2.lst:745 N_GEN 0774 КОМАНДА 05 26 00351 10351 ПО
// ПРОВЕР
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:694 ЕСЛИ 0 – НЕВВД
// COMMENT-SOURCE skor2.be:697 ФЗП – ПРОДОЛЖЕНИЕ ФОРМИРОВАНИЯ
// COMMENT-SOURCE skor2.be:699 ЗАГРУЗИТЬ ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003026600351
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST skor2.lst:746 N_GEN 0775 КОМАНДА 07 010 0000 СЧ СИН-П(М7)
// GENERATED/FROM-LST skor2.lst:747 N_GEN 0776 КОМАНДА 05 26 00353 10353 ПО ФЗ1
// З-ЧА НЕ ПОДЧИНЕННАЯ , ЕСЛИ 0 ФЗ1
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/СИН=010304 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:700 ПУСТО – ПРОВЕР
// COMMENT-SOURCE skor2.be:701 ЗАГРУЗИТЬ СИН
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030426600353
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST skor2.lst:748 N_GEN 0777 КОМАНДА 07 010 0000 СЧ Ш-П(М7)
// GENERATED/FROM-LST skor2.lst:749 N_GEN 0778 КОМАНДА 07-012 0065 НТЖ
// БУФ+4-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/БУФ=010314 +literal 00004 +extra 20000
// COMMENT-SOURCE skor2.be:702 ЕСЛИ 0 – ФЗ1
// COMMENT-SOURCE skor2.be:703 ЗАГРУЗИТЬ Ш
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031034120320
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST skor2.lst:750 N_GEN 0779 КОМАНДА 05 26 00353 10353 ПО ФЗ1
// GENERATED/FROM-LST skor2.lst:751 N_GEN 0780 КОМАНДА 07-010 0065 СЧ
// БУФ+4-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/БУФ=010314 +literal 00004 +extra 00000
// COMMENT-SOURCE skor2.be:704 СРАВНИТЬ С БУФ+4
// COMMENT-SOURCE skor2.be:705 СОВПАЛО – ФЗ1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2660035334100320
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST skor2.lst:752 N_GEN 0781 КОМАНДА 07 000 0000 ЗП Ф-П(М7)
// GENERATED/FROM-LST skor2.lst:753 N_GEN 0782 КОМАНДА 05 30 00353 10353 ПБ ФЗ1
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Ф=010277 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:706 ЗАГРУЗИТЬ БУФ+4
// COMMENT-SOURCE skor2.be:707 СОХРАНИТЬ В Ф
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400027727000353
    emit_word(W_0232, f);
    // === SECTION: ПРОВЕР ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST skor2.lst:758 N_GEN 0787 КОМАНДА 05 010 0376 10376 ПРОВЕР
// СЧ НЕВЫД
// GENERATED/FROM-LST skor2.lst:759 N_GEN 0788 КОМАНДА 07 26 0000 ПО ФЗП1-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/ФЗП1=010154 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:708 ПЕРЕХОД К ФЗ1
// COMMENT-SOURCE skor2.be:711 ПРОВЕР – ПРОВЕРКА НЕВЫД
// COMMENT-SOURCE skor2.be:713 ЗАГРУЗИТЬ НЕВЫД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2410037636600154
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST skor2.lst:760 N_GEN 0789 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST skor2.lst:761 N_GEN 0790 КОМАНДА 05 000 0376 10376 ЗП
// НЕВЫД
// COMMENT-SOURCE skor2.be:714 ЕСЛИ 0 – ФЗП1
// COMMENT-SOURCE skor2.be:715 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000024000376
    emit_word(W_0234, f);
    // === SECTION: ФЗ1 ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST skor2.lst:768 N_GEN 0797 КОМАНДА 05 22 00355 10355 ФЗ1
// МОДА ПОДКЛ1
// GENERATED/FROM-LST skor2.lst:769 N_GEN 0798 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE skor2.be:716 СБРОСИТЬ НЕВЫД
// COMMENT-SOURCE skor2.be:720 ФЗ1 – ПРОДОЛЖЕНИЕ ФОРМИРОВАНИЯ ЗАДАЧИ
// COMMENT-SOURCE skor2.be:721 ПОДКЛЮЧЕНИЕ ПО ШИФРУ
// COMMENT-SOURCE skor2.be:723 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2620035556400000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST skor2.lst:770 N_GEN 0799 КОМАНДА 04 24 00000 УИА (М4)
// ПОДКЛЮЧЕНИЕ ПО ШИФРУ , СБРОС М4
// GENERATED/FROM-LST skor2.lst:771 N_GEN 0800 КОМАНДА 07 30 0000 ПБ РСК-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/РСК=010062 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:724 УСТАНОВИТЬ М13
// COMMENT-SOURCE skor2.be:725 СБРОС М4
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000037000062
    emit_word(W_0236, f);
    // === SECTION: ПОДКЛ1 ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST skor2.lst:776 N_GEN 0805 КОМАНДА 00 012 0124 ПОДКЛ1 НТЖ
// Е31
// GENERATED/FROM-LST skor2.lst:777 N_GEN 0806 КОМАНДА 07 26 0000 ПО НЧТ-П(М7)
// З-ЧА В РЕШЕНИЕ. , В РЕШЕНИИ
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/НЧТ=010144 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:726 ПЕРЕХОД К РСК
// COMMENT-SOURCE skor2.be:729 ПОДКЛ1 – ОБРАБОТКА РЕЗУЛЬТАТА ПОДКЛЮЧЕНИЯ
// COMMENT-SOURCE skor2.be:731 СРАВНИТЬ С Е31
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012012436600144
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST skor2.lst:778 N_GEN 0807 КОМАНДА 07 22 0000 МОДА
// НЕВВД-П(М7)
// GENERATED/FROM-LST skor2.lst:779 N_GEN 0808 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/НЕВВД=010152 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:732 В РЕШЕНИИ
// COMMENT-SOURCE skor2.be:733 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620015256400000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST skor2.lst:780 N_GEN 0809 КОМАНДА 07 30 0000 ПБ ОСВ-П(М7)
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/ОСВ=010142 -ПУСКАЧ/ПУСКАЧ=010000 +extra
// 00000
// COMMENT-SOURCE skor2.be:734 УСТАНОВИТЬ М13
// COMMENT-SOURCE skor2.be:735 ПЕРЕХОД К ОСВ
// COMMENT-SOURCE skor2.be:738 ФОРШИФ – ФОРМИРОВАНИЕ ШИФРА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3700014202200000
    emit_word(W_0239, f);
    // === SECTION: ФОРШИФ ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST skor2.lst:786 N_GEN 0814 КОМАНДА 15 25 00004 ФОРШИФ СЛИА
// 4(М15) <--- ШИФР , УВЕЛИЧИТЬ
// GENERATED/FROM-LST skor2.lst:787 N_GEN 0815 КОМАНДА 07 010 0000 СЧ СИ-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/СИ=010311 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:740 УВЕЛИЧИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6650000434100311
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST skor2.lst:788 N_GEN 0816 КОМАНДА 15 036 0024 СДА
// 64-44(М15)
// GENERATED/FROM-LST skor2.lst:789 N_GEN 0817 КОМАНДА 07 015 0000 ИЛИ Ш-П(М7)
// GENERATED/FROM-LST/N2 R: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor2.be:741 ЗАГРУЗИТЬ СИ
// COMMENT-SOURCE skor2.be:742 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6436002434150310
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST skor2.lst:790 N_GEN 0818 КОМАНДА 07 000 0000 ЗП Ш-П(М7)
// GENERATED/FROM-LST skor2.lst:791 N_GEN 0819 КОМАНДА 05 30 00116 10116 ПБ ВШ
// GENERATED/FROM-LST/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor2.be:743 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor2.be:744 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031027000116
    emit_word(W_0242, f);
    // === SECTION: О45П40 ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST skor2.lst:793 N_GEN 0821 КОМАНДА 7007777777 777777 О45П40
// КОНД М39В’77’В’-1’
// COMMENT-SOURCE skor2.be:745 ПЕРЕХОД К ВШ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 7007777777777777
    emit_word(W_0243, f);
    // === SECTION: Е15П13 ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST skor2.lst:796 N_GEN 0822 КОМАНДА 0000000000 070000 Е15П13
// КОНД М12В’7’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000070000
    emit_word(W_0244, f);
    // === SECTION: НАДЧЕ ===
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST skor2.lst:797 N_GEN 0823 КОМАНДА 0000000000 046445 НАДЧЕ
// КОНД М8В’115’П’Е’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000046445
    emit_word(W_0245, f);
    // === SECTION: КЛЮЧ ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST skor2.lst:799 N_GEN 0825 КОМАНДА 1363146112 420067 КОНД
// П’ПУСКАЧ’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1363146112420067
    emit_word(W_0247, f);
    // === SECTION: ШИФР2П ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST skor2.lst:800 N_GEN 0826 КОМАНДА 1602406414 007417 ШИФР2П
// КОНД П’ШИФР ’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1602406414007417
    emit_word(W_0248, f);
    // === SECTION: П17777 ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST skor2.lst:801 N_GEN 0827 КОМАНДА 0000000000 017777 П17777
// КОНД В’17777’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000017777
    emit_word(W_0249, f);
    // === SECTION: РТ ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST skor2.lst:802 N_GEN 0828 КОМАНДА 0003101300 000021 РТ КОНД
// П’0Т-00↑’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0003101300000021
    emit_word(W_0250, f);
    // === SECTION: КСП ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST skor2.lst:803 N_GEN 0829 КОМАНДА 0000000000 030457 КСП
// КОНД П’СП’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000030457
    emit_word(W_0251, f);
    // === SECTION: МАСПШ ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST skor2.lst:804 N_GEN 0830 КОМАНДА 0000021035 663125 МАСПШ
// КОНД Х’000088776655’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000021035663125
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST skor2.lst:805 N_GEN 0831 КОМАНДА 1122505613 222466 КОНД
// П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1122505613222466
    emit_word(W_0253, f);
    // === SECTION: НЕВЫД ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST skor2.lst:806 N_GEN 0832 КОМАНДА 0000000000 000000 НЕВЫД
// КОНД В’0’
// GENERATED/FROM-LST: no skor2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    fclose(f);
    return 0;
}
