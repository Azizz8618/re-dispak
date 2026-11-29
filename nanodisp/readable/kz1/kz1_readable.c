// kz1_readable.c - editable C source for КЗ1 (Batch E).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/kz1.lst
// SHA256 LST : 1f5db0e3f8e45f0d8ee0c97eec952db28ab3f46e3ac8bf9ea3e4d479db68d065
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/kz1.be
// SHA256 BE  : 3a1f7caaf61c7bf0c23b948e88da55ef995969bb1a4066a4ca93f45c49ea0205
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/kz1.be.tab
// SHA256 TAB : 9f11edd1eab084a4879f5afc868933c131ccf2c641e7a96449752980d047e438
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kz1.from_nano.bin
// SHA256 REF : af871e0fb9ae32b665ea1cc50d82ba795f1796bbc0c0e1a12c5169f4e7ede8c8
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kz1.etalon.bin
// SHA256 ETALON:
// af871e0fb9ae32b665ea1cc50d82ba795f1796bbc0c0e1a12c5169f4e7ede8c8
// ЗОНА зонгп 430670 (0670, cache G0670-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real kz1.be lines are tagged
// COMMENT-SOURCE kz1.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=001577 (895 words, 5370 bytes), base 010000(8), src 'kz1'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: kz1.lst / kz1.be; owner/address from kz1.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchE-port/kz1.readable.c.bin";
static const char *SYM_KLEST = "КЛЕСТ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_KGRUP = "КГРУП"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_YACHTOP = "ЯЧТОП"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_SSTBD = "ССТБД"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_TBDTR = "ТБДТР"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_SDT = "СДТ"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_SP = "СП"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_YACHOTBR = "ЯЧОТБР"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_YACHCHTR = "ЯЧЧТР"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_YACHEK = "ЯЧЭК"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SOBYT = "СОБЫТ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_MASGL = "МАСГЛ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_EOTKD = "ЕОТКД"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_YACHLIS = "ЯЧЛИС"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_EOTMD = "ЕОТМД"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_SHPEG = "ШПЭГ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_OBSCHML = "ОБЩМЛ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_PRMZON = "ПРМЗОН"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_DLIN = "ДЛИН"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_EE52 = "ЕЭ52"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_EAR = "ЕАР"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_EOTKZ = "ЕОТКЗ"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_EDOB = "ЕДОБ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_STZON = "СТЗОН"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_PR14 = "ПР14"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_ZUK = "ЗУК"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E16P32 = "Е16П32"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E33P25 = "Е33П25"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_NOMML = "НОММЛ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TBZN = "ТБЗН"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TZFSTR = "ТЗФСТР"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHZNMBO = "ШЗНМБО"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_OZU = "ОЗУ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TOB = "ТОБ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SCHK = "СЧК"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHKNT = "ШКНТ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SPR = "СПR"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_KSP = "КСП"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_STREL = "СТРЕЛ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_STMD = "СТМД"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TUMB6 = "ТУМБ6"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_ZAKHVML = "ЗАХВМЛ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_MPZ = "МПЗ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_LEST = "ЛЕСТ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHKKZ = "ШККЗ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_OPTIM = "ОПТИМ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_KSN = "КСН"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHKZL = "ШКЗЛ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_GRAN = "ГРАН"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHZBUDP = "ШЗБУДП"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_P17777 = "П17777"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SHK31 = "ШК31"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_SKBE = "СКБЭ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_EK74 = "ЭК74"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; kz1.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; kz1.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; kz1.be ВНЕШ
static const char *SYM_ADEK = "АДЭК"; // owner ВЗУ; kz1.be ВНЕШ
static const char *SYM_KOMVRE = "КОМВРЕ"; // owner ТЕРМ; kz1.be ВНЕШ
static const char *SYM_TKOMUZ = "ТКОМУЗ"; // owner ТЕРМ; kz1.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner КЗ; kz1.be.tab:263
static const char *SYM_KZ6 = "КЗ6"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_VYDTT = "ВЫДТТ"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_KZ112 = "КЗ112"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_KZ18A1 = "КЗ18А1"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_VYKID3 = "ВЫКИД3"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_STATZ = "СТАТЗ"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_STPASP = "СТПАСП"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_PRUPR = "ПРУПР"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_E29P28 = "Е29П28"; // owner КЗ; kz1.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; kz1.be ВНЕШ
static const char *SYM_NEOT6 = "НЕОТ6"; // owner ОСА; kz1.be ВНЕШ
static const char *SYM_SPNOM = "СПНОМ"; // owner ДИСП70; kz1.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; kz1.be ВНЕШ
static const char *SYM_OSVU = "ОСВУ"; // owner ХЛАМ; kz1.be ВНЕШ
static const char *SYM_MASPR7 = "МАСПР7"; // owner КОНФУС; kz1.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; kz1.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; kz1.be ВНЕШ
static const char *SYM_TRTEST = "ТРТЕСТ"; // owner КИТ; kz1.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; kz1.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; kz1.be ВНЕШ
static const char *SYM_PERE2 = "ПЕРЕ2"; // owner КИТ; kz1.be ВНЕШ
static const char *SYM_SHKOR = "ШКОР"; // owner КИТ; kz1.be ВНЕШ
static const char *SYM_AKTBD = "АКТБД"; // owner КИТ; kz1.be ВНЕШ
static const char *SYM_AKTOP = "АКТОП"; // owner КИТ; kz1.be ВНЕШ
static const char *SYM_GLGRUP = "ГЛГРУП"; // owner ГРУППА; kz1.be ВНЕШ
static const char *SYM_SHKGR = "ШКГР"; // owner ГРУППА; kz1.be ВНЕШ
static const char *SYM_GLSOBG = "ГЛСОБГ"; // owner ГРУППА; kz1.be ВНЕШ
static const char *SYM_ZAGRUP = "ЗАГРУП"; // owner ГРУППА; kz1.be ВНЕШ
static const char *SYM_SHKZAPR = "ШКЗАПР"; // owner ГРУППА; kz1.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; kz1.be ВНЕШ
static const char *SYM_KUSKI = "КУСКИ"; // owner ДИСКИ; kz1.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; kz1.be ВНЕШ
static const char *SYM_RAOBSCH = "РАОБЩ"; // owner ДИСКИ; kz1.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; kz1.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; kz1.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; kz1.be ВНЕШ
static const char *SYM_ISKUS = "ИСКУС"; // owner МОТТ; kz1.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; kz1.be ВНЕШ
static const char *TEXT_00 = "‘^ _ _ К^ _ _";
// N_GEN 0087 kz1.lst:28 OBJECT 4640000052400000 [PROVED]
static const char *TEXT_01 = "_ ¬ ⊃ 2 _ +";
// N_GEN 0095 kz1.lst:36 OBJECT 0005152200400012 [TESTED]
static const char *TEXT_02 = "+ _ 3 ⏨ 4^ (^";
// N_GEN 0107 kz1.lst:48 OBJECT 0240000304102222 [TESTED]
static const char *TEXT_03 = "0^ А^ : _ ↑^ ∧";
// N_GEN 0111 kz1.lst:52 OBJECT 4012003700110521 [TESTED]
static const char *TEXT_04 = "Й^ _ _ ⏨^ 0^ _";
// N_GEN 0123 kz1.lst:64 OBJECT 5220000044100000 [PROVED]
static const char *TEXT_05 = "_ 0^ _ Й^ _ _";
// N_GEN 0127 kz1.lst:68 OBJECT 0010000052200000 [PROVED]
static const char *TEXT_06 = "(^ ∨ + 9 _ _";
// N_GEN 0135 kz1.lst:76 OBJECT 4445001202200000 [PROVED]
static const char *TEXT_07 = "⏨^ А^ _ _ ↑^ ∧";
// N_GEN 0140 kz1.lst:84 OBJECT 4412000000110521 [TESTED]
static const char *TEXT_08 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0157 kz1.lst:101 OBJECT 0010000067104516 [TESTED]
static const char *TEXT_09 = "В^ ∨ - 9 _ _";
// N_GEN 0213 kz1.lst:160 OBJECT 5045001302200000 [PROVED]
static const char *TEXT_10 = "+ _ 3 *^ _ _";
// N_GEN 0216 kz1.lst:164 OBJECT 0240000346200000 [PROVED]
static const char *TEXT_11 = "_ ↑^ ‾ Р^ ∨^ 1";
// N_GEN 0235 kz1.lst:183 OBJECT 0011051554150001 [TESTED]
static const char *TEXT_12 = "Р^ _ 1 А^ 0^ _";
// N_GEN 0237 kz1.lst:185 OBJECT 5400000150100000 [PROVED]
static const char *TEXT_13 = "+^ 2 ] 9 _ _";
// N_GEN 0274 kz1.lst:226 OBJECT 4240103002200000 [TESTED]
static const char *TEXT_14 = "2 А 9 + 4 3";
// N_GEN 0275 kz1.lst:228 OBJECT 0042001102402003 [PROVED]
static const char *TEXT_15 = "⊃^ ∨ 8 2 А 9";
// N_GEN 0279 kz1.lst:232 OBJECT 6445001000420011 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: kz1.lst КОМАНДА/N ГЕН; kz1.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 895 // ДЛИНА ПРОГ=001577
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000004_KLEST = 4;
// 0000004(8) КЛЕСТ owner ДИСП70; kz1.be ВНЕШ
static const int A_000011_KGRUP = 9;
// 0000011(8) КГРУП owner ДИСП70; kz1.be ВНЕШ
static const int A_000017_YACHTOP = 15;
// 0000017(8) ЯЧТОП owner СОСТАВ; kz1.be ВНЕШ
static const int A_000020_SSTBD = 16;
// 0000020(8) ССТБД owner СОСТАВ; kz1.be ВНЕШ
static const int A_000024_TBDTR = 20;
// 0000024(8) ТБДТР owner СОСТАВ; kz1.be ВНЕШ
static const int A_000037_SDT = 31; // 0000037(8) СДТ owner СОСТАВ; kz1.be ВНЕШ
static const int A_000040_SP = 32; // 0000040(8) СП owner ДИСП70; kz1.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; kz1.be ВНЕШ
static const int A_000051_YACHOTBR = 41;
// 0000051(8) ЯЧОТБР owner СОСТАВ; kz1.be ВНЕШ
static const int A_000052_YACHCHTR = 42;
// 0000052(8) ЯЧЧТР owner СОСТАВ; kz1.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; kz1.be ВНЕШ
static const int A_000066_YACHEK = 54;
// 0000066(8) ЯЧЭК owner ДИСП70; kz1.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; kz1.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; kz1.be ВНЕШ
static const int A_000076_SOBYT = 62;
// 0000076(8) СОБЫТ owner ДИСП70; kz1.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; kz1.be ВНЕШ
static const int A_000101_MDR = 65; // 0000101(8) МДР owner ДИСП70; kz1.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; kz1.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; kz1.be ВНЕШ
static const int A_000105_MASGL = 69;
// 0000105(8) МАСГЛ owner ДИСП70; kz1.be ВНЕШ
static const int A_000106_EOTKD = 70;
// 0000106(8) ЕОТКД owner СОСТАВ; kz1.be ВНЕШ
static const int A_000106_YACHLIS = 70;
// 0000106(8) ЯЧЛИС owner СОСТАВ; kz1.be ВНЕШ
static const int A_000110_EOTMD = 72;
// 0000110(8) ЕОТМД owner СОСТАВ; kz1.be ВНЕШ
static const int A_000110_SHPEG = 72;
// 0000110(8) ШПЭГ owner ДИСП70; kz1.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; kz1.be ВНЕШ
static const int A_000114_OBSCHML = 76;
// 0000114(8) ОБЩМЛ owner ДИСП70; kz1.be ВНЕШ
static const int A_000116_PRMZON = 78;
// 0000116(8) ПРМЗОН owner ДИСП70; kz1.be ВНЕШ
static const int A_000121_DLIN = 81;
// 0000121(8) ДЛИН owner ДИСП70; kz1.be ВНЕШ
static const int A_000136_EE52 = 94;
// 0000136(8) ЕЭ52 owner ДИСП70; kz1.be ВНЕШ
static const int A_000141_EAR = 97; // 0000141(8) ЕАР owner ДИСП70; kz1.be ВНЕШ
static const int A_000160_EOTKZ = 112;
// 0000160(8) ЕОТКЗ owner СОСТАВ; kz1.be ВНЕШ
static const int A_000161_EDOB = 113;
// 0000161(8) ЕДОБ owner ДИСП70; kz1.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; kz1.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; kz1.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; kz1.be ВНЕШ
static const int A_000177_STZON = 127;
// 0000177(8) СТЗОН owner ДИСП70; kz1.be ВНЕШ
static const int A_000203_EK9 = 131; // 0000203(8) ЭК9 owner ДИСП70; kz1.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; kz1.be ВНЕШ
static const int A_000221_GOD = 145; // 0000221(8) ГОД owner ДИСП70; kz1.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; kz1.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; kz1.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; kz1.be ВНЕШ
static const int A_000372_PR14 = 250;
// 0000372(8) ПР14 owner ДИСП70; kz1.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; kz1.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; kz1.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; kz1.be ВНЕШ
static const int A_000441_ZUK = 289; // 0000441(8) ЗУК owner ДИСП70; kz1.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; kz1.be ВНЕШ
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; kz1.be ВНЕШ
static const int A_000512_E16P32 = 330;
// 0000512(8) Е16П32 owner ДИСП70; kz1.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; kz1.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; kz1.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; kz1.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; kz1.be ВНЕШ
static const int A_000522_E33P25 = 338;
// 0000522(8) Е33П25 owner ДИСП70; kz1.be ВНЕШ
static const int A_000531_P60 = 345; // 0000531(8) П60 owner ДИСП70; kz1.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; kz1.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; kz1.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; kz1.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; kz1.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; kz1.be ВНЕШ
static const int A_000605_NOMML = 389;
// 0000605(8) НОММЛ owner ДИСП70; kz1.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; kz1.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; kz1.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; kz1.be ВНЕШ
static const int A_001000_TBZN = 512;
// 0001000(8) ТБЗН owner ДИСП70; kz1.be ВНЕШ
static const int A_001030_TZFSTR = 536;
// 0001030(8) ТЗФСТР owner ДИСП70; kz1.be ВНЕШ
static const int A_001050_SHZNMBO = 552;
// 0001050(8) ШЗНМБО owner ДИСП70; kz1.be ВНЕШ
static const int A_001130_TMB = 600; // 0001130(8) ТМБ owner ДИСП70; kz1.be ВНЕШ
static const int A_001132_OZU = 602; // 0001132(8) ОЗУ owner ДИСП70; kz1.be ВНЕШ
static const int A_001133_TOB = 603; // 0001133(8) ТОБ owner ДИСП70; kz1.be ВНЕШ
static const int A_001134_SCHK = 604;
// 0001134(8) СЧК owner ДИСП70; kz1.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; kz1.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; kz1.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; kz1.be ВНЕШ
static const int A_001417_SHKNT = 783;
// 0001417(8) ШКНТ owner ДИСП70; kz1.be ВНЕШ
static const int A_001461_SPR = 817; // 0001461(8) СПR owner ДИСП70; kz1.be ВНЕШ
static const int A_001522_KSP = 850; // 0001522(8) КСП owner ДИСП70; kz1.be ВНЕШ
static const int A_001523_STREL = 851;
// 0001523(8) СТРЕЛ owner ДИСП70; kz1.be ВНЕШ
static const int A_001571_STMD = 889;
// 0001571(8) СТМД owner ДИСП70; kz1.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; kz1.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; kz1.be ВНЕШ
static const int A_002060_TR5 = 1072;
// 0002060(8) ТР5 owner ДИСП70; kz1.be ВНЕШ
static const int A_002061_TUMB6 = 1073;
// 0002061(8) ТУМБ6 owner ДИСП70; kz1.be ВНЕШ
static const int A_002063_ZAKHVML = 1075;
// 0002063(8) ЗАХВМЛ owner ДИСП70; kz1.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; kz1.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; kz1.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; kz1.be ВНЕШ
static const int A_002213_SM = 1163; // 0002213(8) СМ owner ДИСП70; kz1.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; kz1.be ВНЕШ
static const int A_002303_MPZ = 1219;
// 0002303(8) МПЗ owner ДИСП70; kz1.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; kz1.be ВНЕШ
static const int A_002330_LEST = 1240;
// 0002330(8) ЛЕСТ owner ДИСП70; kz1.be ВНЕШ
static const int A_002340_SHKKZ = 1248;
// 0002340(8) ШККЗ owner ДИСП70; kz1.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; kz1.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; kz1.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; kz1.be ВНЕШ
static const int A_002654_OPTIM = 1452;
// 0002654(8) ОПТИМ owner ДИСП70; kz1.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; kz1.be ВНЕШ
static const int A_003064_KSN = 1588;
// 0003064(8) КСН owner ДИСП70; kz1.be ВНЕШ
static const int A_003074_SHKZL = 1596;
// 0003074(8) ШКЗЛ owner ДИСП70; kz1.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; kz1.be ВНЕШ
static const int A_003231_GRAN = 1689;
// 0003231(8) ГРАН owner ДИСП70; kz1.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; kz1.be ВНЕШ
static const int A_003326_SHZBUDP = 1750;
// 0003326(8) ШЗБУДП owner ДИСП70; kz1.be ВНЕШ
static const int A_003365_P17777 = 1781;
// 0003365(8) П17777 owner ДИСП70; kz1.be ВНЕШ
static const int A_003414_SHK31 = 1804;
// 0003414(8) ШК31 owner ДИСП70; kz1.be ВНЕШ
static const int A_003415_SKBE = 1805;
// 0003415(8) СКБЭ owner ДИСП70; kz1.be ВНЕШ
static const int A_003571_EK74 = 1913;
// 0003571(8) ЭК74 owner ДИСП70; kz1.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; kz1.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; kz1.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; kz1.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; kz1.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; kz1.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; kz1.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; kz1.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; kz1.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; kz1.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; kz1.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; kz1.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; kz1.be ВНЕШ
static const int A_007104_ADEK = 3652; // 0007104(8) АДЭК owner ВЗУ; kz1.be ВНЕШ
static const int A_007771_KOMVRE = 4089;
// 0007771(8) КОМВРЕ owner ТЕРМ; kz1.be ВНЕШ
static const int A_007772_TKOMUZ = 4090;
// 0007772(8) ТКОМУЗ owner ТЕРМ; kz1.be ВНЕШ
static const int A_010044_RYA = 4132; // 0010044(8) РЯ owner КЗ; kz1.be.tab:263
static const int A_010045_KZ6 = 4133; // 0010045(8) КЗ6 owner КЗ; kz1.be ВНЕШ
static const int A_010142_VYDTT = 4194;
// 0010142(8) ВЫДТТ owner КЗ; kz1.be ВНЕШ
static const int A_010277_KZ112 = 4287;
// 0010277(8) КЗ112 owner КЗ; kz1.be ВНЕШ
static const int A_010315_KZ18A1 = 4301;
// 0010315(8) КЗ18А1 owner КЗ; kz1.be ВНЕШ
static const int A_010320_VYKID3 = 4304;
// 0010320(8) ВЫКИД3 owner КЗ; kz1.be ВНЕШ
static const int A_010347_STATZ = 4327;
// 0010347(8) СТАТЗ owner КЗ; kz1.be ВНЕШ
static const int A_010373_STPASP = 4347;
// 0010373(8) СТПАСП owner КЗ; kz1.be ВНЕШ
static const int A_010374_PRUPR = 4348;
// 0010374(8) ПРУПР owner КЗ; kz1.be ВНЕШ
static const int A_010376_E29P28 = 4350;
// 0010376(8) Е29П28 owner КЗ; kz1.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; kz1.be ВНЕШ
static const int A_042334_NEOT6 = 17628;
// 0042334(8) НЕОТ6 owner ОСА; kz1.be ВНЕШ
static const int A_057740_SPNOM = 24544;
// 0057740(8) СПНОМ owner ДИСП70; kz1.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; kz1.be ВНЕШ
static const int A_066722_OSVU = 28114;
// 0066722(8) ОСВУ owner ХЛАМ; kz1.be ВНЕШ
static const int A_071665_MASPR7 = 29621;
// 0071665(8) МАСПР7 owner КОНФУС; kz1.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; kz1.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; kz1.be ВНЕШ
static const int A_072121_TRTEST = 29777;
// 0072121(8) ТРТЕСТ owner КИТ; kz1.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; kz1.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; kz1.be ВНЕШ
static const int A_072314_PERE2 = 29900;
// 0072314(8) ПЕРЕ2 owner КИТ; kz1.be ВНЕШ
static const int A_072326_SHKOR = 29910;
// 0072326(8) ШКОР owner КИТ; kz1.be ВНЕШ
static const int A_072354_AKTBD = 29932;
// 0072354(8) АКТБД owner КИТ; kz1.be ВНЕШ
static const int A_072355_AKTOP = 29933;
// 0072355(8) АКТОП owner КИТ; kz1.be ВНЕШ
static const int A_073012_GLGRUP = 30218;
// 0073012(8) ГЛГРУП owner ГРУППА; kz1.be ВНЕШ
static const int A_073032_SHKGR = 30234;
// 0073032(8) ШКГР owner ГРУППА; kz1.be ВНЕШ
static const int A_073033_GLSOBG = 30235;
// 0073033(8) ГЛСОБГ owner ГРУППА; kz1.be ВНЕШ
static const int A_073053_ZAGRUP = 30251;
// 0073053(8) ЗАГРУП owner ГРУППА; kz1.be ВНЕШ
static const int A_073073_SHKZAPR = 30267;
// 0073073(8) ШКЗАПР owner ГРУППА; kz1.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; kz1.be ВНЕШ
static const int A_073434_KUSKI = 30492;
// 0073434(8) КУСКИ owner ДИСКИ; kz1.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; kz1.be ВНЕШ
static const int A_073506_RAOBSCH = 30534;
// 0073506(8) РАОБЩ owner ДИСКИ; kz1.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; kz1.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; kz1.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; kz1.be ВНЕШ
static const int A_077175_ISKUS = 32381;
// 0077175(8) ИСКУС owner МОТТ; kz1.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; kz1.be ВНЕШ
static const long long W_0000 = 551666092435;
// N_GEN 0085 kz1.lst:26 OBJECT 0010016167104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0001 = 169324801818624;
// N_GEN 0087 kz1.lst:28 OBJECT 4640000052400000 [PROVED]
static const long long W_0002 = 81913575014369;
// N_GEN 0089 kz1.lst:30 OBJECT 2247777542477741 [TESTED] N2 R:
// -ДИСП70/СП=000040 +literal 00001 +extra 00000
static const long long W_0003 = 563462824786;
// N_GEN 0091 kz1.lst:32 OBJECT 0010146100061522 [TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0004 = 117647928754993;
// N_GEN 0093 kz1.lst:34 OBJECT 3260001300101461 [TESTED] N2 R:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0005 = 357858148362;
// N_GEN 0095 kz1.lst:36 OBJECT 0005152200400012 [TESTED] N2 L:
// +ДИСП70/КСП=001522 +extra 50000
static const long long W_0006 = 551682869582;
// N_GEN 0097 kz1.lst:38 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0007 = 10995166732344;
// N_GEN 0099 kz1.lst:40 OBJECT 0240000300360070 [PROVED]
static const long long W_0008 = 2199174373438;
// N_GEN 0101 kz1.lst:42 OBJECT 0040001100360076 [PROVED]
static const long long W_0009 = 106456032530819;
// N_GEN 0103 kz1.lst:44 OBJECT 3015107200150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0010 = 105553249208958;
// N_GEN 0105 kz1.lst:46 OBJECT 3000000773105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0011 = 10995167691922;
// N_GEN 0107 kz1.lst:48 OBJECT 0240000304102222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0012 = 2062641881056;
// N_GEN 0109 kz1.lst:50 OBJECT 0036007702257740 [TESTED] N2 L: +literal 00100
// -ВЗУ/П=000001 +extra 60000
static const long long W_0013 = 141425203253585;
// N_GEN 0111 kz1.lst:52 OBJECT 4012003700110521 [TESTED] N2 L:
// +ДИСП70/СП=000040 -literal 00001 +extra 20000
static const long long W_0014 = 118197885862739;
// N_GEN 0113 kz1.lst:54 OBJECT 3270002700001523 [TESTED] N2 R:
// +ДИСП70/СТРЕЛ=001523 +extra 00000
static const long long W_0015 = 10307393028127;
// N_GEN 0115 kz1.lst:56 OBJECT 0225774040000037 [TESTED] N2 L:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0016 = 563462819954;
// N_GEN 0117 kz1.lst:58 OBJECT 0010146100050162 [TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0017 = 13713866775;
// N_GEN 0119 kz1.lst:60 OBJECT 0000146132200027 [TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0018 = 191315034439679;
// N_GEN 0121 kz1.lst:62 OBJECT 5340000052577777 [PROVED]
static const long long W_0019 = 185817474564096;
// N_GEN 0123 kz1.lst:64 OBJECT 5220000044100000 [PROVED]
static const long long W_0020 = 10307393028127;
// N_GEN 0125 kz1.lst:66 OBJECT 0225774040000037 [TESTED] N2 L:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0021 = 549766889472;
// N_GEN 0127 kz1.lst:68 OBJECT 0010000052200000 [PROVED]
static const long long W_0022 = 158329681477643;
// N_GEN 0129 kz1.lst:70 OBJECT 4400000033000013 [PROVED]
static const long long W_0023 = 115448914870272;
// N_GEN 0131 kz1.lst:72 OBJECT 3220001343700000 [PROVED]
static const long long W_0024 = 115450174111744;
// N_GEN 0133 kz1.lst:74 OBJECT 3220012647400000 [PROVED]
static const long long W_0025 = 160872463400960;
// N_GEN 0135 kz1.lst:76 OBJECT 4445001202200000 [PROVED]
static const long long W_0026 = 158879437226067;
// N_GEN 0136 kz1.lst:78 OBJECT 4410000032600123 [PROVED]
static const long long W_0027 = 18161571323967;
// N_GEN 0138 kz1.lst:82 OBJECT 0410222200360077 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0028 = 159016869204305;
// N_GEN 0140 kz1.lst:84 OBJECT 4412000000110521 [TESTED] N2 R:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0029 = 118198070444849;
// N_GEN 0142 kz1.lst:86 OBJECT 3270004200101461 [TESTED] N2 R:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0030 = 345509987121;
// N_GEN 0144 kz1.lst:88 OBJECT 0005016200001461 [TESTED] N2 R:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0031 = 180938374905856;
// N_GEN 0146 kz1.lst:90 OBJECT 5110777744000000 [PROVED]
static const long long W_0032 = 549766565887;
// N_GEN 0148 kz1.lst:92 OBJECT 0010000051007777 [PROVED]
static const long long W_0033 = 188016478650394;
// N_GEN 0150 kz1.lst:94 OBJECT 5257777733000032 [PROVED]
static const long long W_0034 = 169874570346522;
// N_GEN 0152 kz1.lst:96 OBJECT 4650000133000032 [PROVED]
static const long long W_0035 = 549770266958;
// N_GEN 0157 kz1.lst:101 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0036 = 2062523957258;
// N_GEN 0159 kz1.lst:103 OBJECT 0036007000400012 [PROVED]
static const long long W_0037 = 2062624543109;
// N_GEN 0161 kz1.lst:105 OBJECT 0036007600150605 [TESTED] N2 R:
// +ДИСП70/НОММЛ=000605 +extra 50000
static const long long W_0038 = 123148521241157;
// N_GEN 0163 kz1.lst:107 OBJECT 3400027767175105 [TESTED] N2 L:
// +КЗ/КЗ112=010277 -КЗ/КЗ=010000 +extra 00000
static const long long W_0039 = 10995180929001;
// N_GEN 0165 kz1.lst:109 OBJECT 0240000366477751 [PROVED]
static const long long W_0040 = 551886557522;
// N_GEN 0167 kz1.lst:111 OBJECT 0010017700110522 [TESTED] N2 L:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0041 = 123904421056609;
// N_GEN 0169 kz1.lst:113 OBJECT 3413027700150141 [TESTED] N2 L:
// +КЗ/КЗ112=010277 -КЗ/КЗ=010000 +extra 30000
static const long long W_0042 = 123145921792638;
// N_GEN 0171 kz1.lst:115 OBJECT 3400004473105176 [TESTED] N2 L: +КЗ/РЯ=010044
// -КЗ/КЗ=010000 +extra 00000
static const long long W_0043 = 2336680353905;
// N_GEN 0173 kz1.lst:117 OBJECT 0042001500120161 [PROVED]
static const long long W_0044 = 118198288547952;
// N_GEN 0175 kz1.lst:119 OBJECT 3270005700100160 [PROVED]
static const long long W_0045 = 175921866769267;
// N_GEN 0177 kz1.lst:121 OBJECT 5000000030101563 [PROVED]
static const long long W_0046 = 175921884299339;
// N_GEN 0179 kz1.lst:123 OBJECT 5000000133000113 [PROVED]
static const long long W_0047 = 169874372460545;
// N_GEN 0182 kz1.lst:126 OBJECT 4647776550100001 [PROVED]
static const long long W_0048 = 106255132327994;
// N_GEN 0184 kz1.lst:128 OBJECT 3012156332600072 [PROVED]
static const long long W_0049 = 123698504466488;
// N_GEN 0186 kz1.lst:130 OBJECT 3410031532600070 [TESTED] N2 L:
// +КЗ/КЗ18А1=010315 -КЗ/КЗ=010000 +extra 00000
static const long long W_0050 = 551886565466;
// N_GEN 0188 kz1.lst:132 OBJECT 0010017700130132 [TESTED] N2 L:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0051 = 2138087678;
// N_GEN 0190 kz1.lst:134 OBJECT 0000017734120376 [TESTED] N2 L:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0052 = 123768046059575;
// N_GEN 0192 kz1.lst:136 OBJECT 3411037632700067 [TESTED] N2 L:
// +КЗ/Е29П28=010376 -КЗ/КЗ=010000 +extra 10000
static const long long W_0053 = 551893901566;
// N_GEN 0194 kz1.lst:138 OBJECT 0010017734120376 [TESTED] N2 L:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0054 = 2131296256;
// N_GEN 0196 kz1.lst:140 OBJECT 0000017702200000 [TESTED] N2 L:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0055 = 115449406652416;
// N_GEN 0197 kz1.lst:142 OBJECT 3220005067700000 [PROVED]
static const long long W_0056 = 551645347840;
// N_GEN 0199 kz1.lst:146 OBJECT 0010016050000000 [PROVED]
static const long long W_0057 = 106117696847873;
// N_GEN 0201 kz1.lst:148 OBJECT 3010156350000001 [PROVED]
static const long long W_0058 = 123148752158720;
// N_GEN 0203 kz1.lst:150 OBJECT 3400031550100000 [TESTED] N2 L:
// +КЗ/КЗ18А1=010315 -КЗ/КЗ=010000 +extra 00000
static const long long W_0059 = 2199207841910;
// N_GEN 0205 kz1.lst:152 OBJECT 0040001300110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0060 = 688946610226;
// N_GEN 0207 kz1.lst:154 OBJECT 0012015032600062 [PROVED]
static const long long W_0061 = 2336646783080;
// N_GEN 0209 kz1.lst:156 OBJECT 0042001300060150 [PROVED]
static const long long W_0062 = 347798732856;
// N_GEN 0211 kz1.lst:158 OBJECT 0005037232700070 [TESTED] N2 L:
// +ДИСП70/ПР14=000372 +extra 50000
static const long long W_0063 = 178464666222592;
// N_GEN 0213 kz1.lst:160 OBJECT 5045001302200000 [PROVED]
static const long long W_0064 = 133044791967755;
// N_GEN 0214 kz1.lst:162 OBJECT 3620034744100013 [TESTED] N2 L:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0065 = 10995176636416;
// N_GEN 0216 kz1.lst:164 OBJECT 0240000346200000 [PROVED]
static const long long W_0066 = 193514237919296;
// N_GEN 0218 kz1.lst:166 OBJECT 5400001332200100 [PROVED]
static const long long W_0067 = 175372112003304;
// N_GEN 0220 kz1.lst:168 OBJECT 4770000034100350 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 +literal 00001 +extra 00000
static const long long W_0068 = 106186383818753;
// N_GEN 0227 kz1.lst:175 OBJECT 3011156154000001 [PROVED]
static const long long W_0069 = 123698950561842;
// N_GEN 0229 kz1.lst:177 OBJECT 3410035000360062 [TESTED] N2 L:
// +КЗ/СТАТЗ=010347 +literal 00001 +extra 00000
static const long long W_0070 = 2062820626433;
// N_GEN 0231 kz1.lst:179 OBJECT 0036011154150001 [PROVED]
static const long long W_0071 = 193514070638843;
// N_GEN 0233 kz1.lst:181 OBJECT 5400000134100373 [TESTED] N2 R:
// +КЗ/СТПАСП=010373 -КЗ/КЗ=010000 +extra 00000
static const long long W_0072 = 624073691137;
// N_GEN 0235 kz1.lst:183 OBJECT 0011051554150001 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0073 = 193514073784320;
// N_GEN 0237 kz1.lst:185 OBJECT 5400000150100000 [PROVED]
static const long long W_0074 = 760119033856;
// N_GEN 0248 kz1.lst:195 OBJECT 0013037250000000 [TESTED] N2 L:
// +ДИСП70/ПР14=000372 +extra 30000
static const long long W_0075 = 123695662145633;
// N_GEN 0250 kz1.lst:197 OBJECT 3410004400120141 [TESTED] N2 L: +КЗ/РЯ=010044
// -КЗ/КЗ=010000 +extra 00000
static const long long W_0076 = 123145921792638;
// N_GEN 0252 kz1.lst:199 OBJECT 3400004473105176 [TESTED] N2 L: +КЗ/РЯ=010044
// -КЗ/КЗ=010000 +extra 00000
static const long long W_0077 = 176471616299112;
// N_GEN 0254 kz1.lst:201 OBJECT 5010000000120150 [PROVED]
static const long long W_0078 = 118198856450049;
// N_GEN 0256 kz1.lst:203 OBJECT 3270012066400001 [PROVED]
static const long long W_0079 = 118748095250432;
// N_GEN 0258 kz1.lst:205 OBJECT 3300006202200000 [PROVED]
static const long long W_0080 = 123695676557646;
// N_GEN 0259 kz1.lst:207 OBJECT 3410004467104516 [TESTED] N2 L: +КЗ/РЯ=010044
// -КЗ/КЗ=010000 +extra 00000
static const long long W_0081 = 123695676586600;
// N_GEN 0261 kz1.lst:211 OBJECT 3410004467175150 [TESTED] N2 L: +КЗ/РЯ=010044
// -КЗ/КЗ=010000 +extra 00000
static const long long W_0082 = 118747256389632;
// N_GEN 0263 kz1.lst:213 OBJECT 3300000002200000 [PROVED]
static const long long W_0083 = 106102989561953;
// N_GEN 0264 kz1.lst:215 OBJECT 3010000700120141 [PROVED]
static const long long W_0084 = 105553249208958;
// N_GEN 0266 kz1.lst:217 OBJECT 3000000773105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0085 = 106103003973966;
// N_GEN 0268 kz1.lst:219 OBJECT 3010000767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0086 = 551666092423;
// N_GEN 0270 kz1.lst:221 OBJECT 0010016167104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0087 = 118748850225152;
// N_GEN 0273 kz1.lst:224 OBJECT 3300013702200000 [PROVED]
static const long long W_0088 = 151741597810688;
// N_GEN 0274 kz1.lst:226 OBJECT 4240103002200000 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0089 = 2336613860355;
// N_GEN 0275 kz1.lst:228 OBJECT 0042001102402003 [PROVED]
static const long long W_0090 = 2062742061069;
// N_GEN 0277 kz1.lst:230 OBJECT 0036010500400015 [PROVED]
static const long long W_0091 = 231241173573641;
// N_GEN 0279 kz1.lst:232 OBJECT 6445001000420011 [PROVED]
static const long long W_0092 = 624062234636;
// N_GEN 0281 kz1.lst:234 OBJECT 0011051500400014 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0093 = 211657120849920;
// N_GEN 0283 kz1.lst:236 OBJECT 6010010340120000 [PROVED]
static const long long W_0094 = 140737504870400;
// N_GEN 0285 kz1.lst:238 OBJECT 4000000077000000 [PROVED]
static const long long W_0095 = 579117043778;
// N_GEN 0288 kz1.lst:241 OBJECT 0010332604150102 [TESTED] N2 L:
// +ДИСП70/ШЗБУДП=003326 +extra 00000
static const long long W_0096 = 18280488109782;
// N_GEN 0290 kz1.lst:243 OBJECT 0412010200003326 [TESTED] N2 R:
// +ДИСП70/ШЗБУДП=003326 +extra 00000
static const long long W_0097 = 567792406594;
// N_GEN 0292 kz1.lst:245 OBJECT 0010206304110102 [TESTED] N2 L:
// +ДИСП70/ЗАХВМЛ=002063 +extra 00000
static const long long W_0098 = 117649438712883;
// N_GEN 0294 kz1.lst:247 OBJECT 3260014500122063 [TESTED] N2 R:
// +ДИСП70/ЗАХВМЛ=002063 +extra 20000
static const long long W_0099 = 9895619108850;
// N_GEN 0296 kz1.lst:250 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0100 = 549755814963;
// N_GEN 0297 kz1.lst:251 OBJECT 0010000000002063 [TESTED] N2 R:
// +ДИСП70/ЗАХВМЛ=002063 +extra 00000
static const long long W_0101 = 611033219180;
// N_GEN 0300 kz1.lst:254 OBJECT 0010710432600154 [TESTED] N2 L:
// +ВЗУ/АДЭК=007104 +extra 00000
static const long long W_0102 = 2199272850342;
// N_GEN 0302 kz1.lst:256 OBJECT 0040001670101646 [TESTED] N2 R:
// +ДИСП70/СТМД=001571 +literal 00055 +extra 00000
static const long long W_0103 = 18486647627842;
// N_GEN 0304 kz1.lst:258 OBJECT 0415010204120102 [PROVED]
static const long long W_0104 = 246306281586796;
// N_GEN 0306 kz1.lst:260 OBJECT 7000164632700154 [TESTED] N2 L:
// +ДИСП70/СТМД=001571 +literal 00055 +extra 00000
static const long long W_0105 = 611026329662;
// N_GEN 0308 kz1.lst:262 OBJECT 0010710400360076 [TESTED] N2 L:
// +ВЗУ/АДЭК=007104 +extra 00000
static const long long W_0106 = 894978263374;
// N_GEN 0310 kz1.lst:264 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0107 = 549755817540;
// N_GEN 0312 kz1.lst:266 OBJECT 0010000000007104 [TESTED] N2 R:
// +ВЗУ/АДЭК=007104 +extra 00000
static const long long W_0108 = 4966107369538;
// N_GEN 0315 kz1.lst:269 OBJECT 0110210304150102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0109 = 18280488371267;
// N_GEN 0317 kz1.lst:271 OBJECT 0412010201002103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0110 = 549757911118;
// N_GEN 0320 kz1.lst:276 OBJECT 0010000010000116 [TESTED] N2 R:
// +ДИСП70/ПРМЗОН=000116 +extra 00000
static const long long W_0111 = 10995166642286;
// N_GEN 0322 kz1.lst:278 OBJECT 0240000300100156 [PROVED]
static const long long W_0112 = 240164597959059;
// N_GEN 0327 kz1.lst:283 OBJECT 6646665543104623 [TESTED] N2 L:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0113 = 35735067549776;
// N_GEN 0329 kz1.lst:285 OBJECT 1010007000360120 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
static const long long W_0114 = 648356102144;
// N_GEN 0331 kz1.lst:287 OBJECT 0011336502200000 [TESTED] N2 L:
// +ДИСП70/П17777=003365 +extra 10000
static const long long W_0115 = 117650025894002;
// N_GEN 0332 kz1.lst:289 OBJECT 3260021000050162 [PROVED]
static const long long W_0116 = 2199174905858;
// N_GEN 0335 kz1.lst:292 OBJECT 0040001102400002 [ASSUMED]
static const long long W_0117 = 158896610738179;
// N_GEN 0337 kz1.lst:293 OBJECT 4410200002400003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0118 = 105567913902094;
// N_GEN 0339 kz1.lst:295 OBJECT 3000156200400016 [PROVED]
static const long long W_0119 = 559906684930;
// N_GEN 0341 kz1.lst:297 OBJECT 0010113502400002 [TESTED] N2 L:
// +ДИСП70/СЧК=001134 +literal 00001 +extra 00000
static const long long W_0120 = 158965338997760;
// N_GEN 0343 kz1.lst:299 OBJECT 4411200044002000 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 10000
static const long long W_0121 = 10995166748681;
// N_GEN 0345 kz1.lst:301 OBJECT 0240000300420011 [PROVED]
static const long long W_0122 = 4762809008664;
// N_GEN 0348 kz1.lst:303 OBJECT 0105235542401030 [TESTED] N2 L:
// +КИТ/АКТОП=072355 +extra 50000
static const long long W_0123 = 118199664377865;
// N_GEN 0350 kz1.lst:305 OBJECT 3270020100400011 [PROVED]
static const long long W_0124 = 151741866312707;
// N_GEN 0352 kz1.lst:307 OBJECT 4240105002402003 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0125 = 559822188658;
// N_GEN 0354 kz1.lst:309 OBJECT 0010113000130162 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0126 = 10066919424;
// N_GEN 0356 kz1.lst:311 OBJECT 0000113002200000 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0127 = 115450230636544;
// N_GEN 0357 kz1.lst:313 OBJECT 3220013177100000 [PROVED]
static const long long W_0128 = 2336704168051;
// N_GEN 0359 kz1.lst:315 OBJECT 0042001633000163 [PROVED]
static const long long W_0129 = 106117669707860;
// N_GEN 0361 kz1.lst:317 OBJECT 3010156200360124 [TESTED] N2 R: +literal 00100
// +СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0130 = 620522152269;
// N_GEN 0363 kz1.lst:319 OBJECT 0011017200120515 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0131 = 2199274950765;
// N_GEN 0365 kz1.lst:321 OBJECT 0040001700110155 [PROVED]
static const long long W_0132 = 118199631348739;
// N_GEN 0367 kz1.lst:323 OBJECT 3270017702402003 [PROVED]
static const long long W_0133 = 35734680555587;
// N_GEN 0369 kz1.lst:325 OBJECT 1010004074150103 [PROVED]
static const long long W_0134 = 35184909615107;
// N_GEN 0371 kz1.lst:327 OBJECT 1000004002400003 [PROVED]
static const long long W_0135 = 118749387096064;
// N_GEN 0373 kz1.lst:329 OBJECT 3300017702200000 [PROVED]
static const long long W_0136 = 10995168739369;
// N_GEN 0374 kz1.lst:331 OBJECT 0240000310100051 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 +extra 00000
static const long long W_0137 = 2062927069184;
// N_GEN 0376 kz1.lst:333 OBJECT 0036012002200000 [TESTED] N2 L: +literal 00100
// +СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0138 = 620462014622;
// N_GEN 0377 kz1.lst:335 OBJECT 0011016632600236 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0139 = 345510117385;
// N_GEN 0379 kz1.lst:337 OBJECT 0005016200400011 [PROVED]
static const long long W_0140 = 10995159304192;
// N_GEN 0381 kz1.lst:341 OBJECT 0240000244104000 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0141 = 2199258791939;
// N_GEN 0385 kz1.lst:344 OBJECT 0040001602400003 [ASSUMED]
static const long long W_0142 = 559906685954;
// N_GEN 0388 kz1.lst:346 OBJECT 0010113502402002 [ASSUMED]
static const long long W_0143 = 158982518867968;
// N_GEN 0390 kz1.lst:347 OBJECT 4411400044004000 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 +extra 10000
static const long long W_0144 = 10995166748681;
// N_GEN 0392 kz1.lst:349 OBJECT 0240000300420011 [PROVED]
static const long long W_0145 = 4762790199452;
// N_GEN 0395 kz1.lst:351 OBJECT 0105235432600234 [TESTED] N2 L:
// +КИТ/АКТБД=072354 +extra 50000
static const long long W_0146 = 151741872537689;
// N_GEN 0397 kz1.lst:353 OBJECT 4240105032200131 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0147 = 9895621197824;
// N_GEN 0399 kz1.lst:356 OBJECT 0220000077100000 [PROVED]
static const long long W_0148 = 222101348950029;
// N_GEN 0400 kz1.lst:357 OBJECT 6240000000420015 [PROVED]
static const long long W_0149 = 371957923991;
// N_GEN 0404 kz1.lst:361 OBJECT 0005323232700227 [TESTED] N2 L: NO OWNER for
// ГРАНЬБ
static const long long W_0150 = 222101366177792;
// N_GEN 0407 kz1.lst:364 OBJECT 6240000102200000 [PROVED]
static const long long W_0151 = 551681045080;
// N_GEN 0408 kz1.lst:366 OBJECT 0010016260131130 [TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 30000
static const long long W_0152 = 211116299452416;
// N_GEN 0410 kz1.lst:368 OBJECT 6000113002200000 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0153 = 559872520306;
// N_GEN 0411 kz1.lst:370 OBJECT 0010113300130162 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0154 = 10117316611;
// N_GEN 0413 kz1.lst:372 OBJECT 0000113302400003 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0155 = 2336704168074;
// N_GEN 0415 kz1.lst:374 OBJECT 0042001633000212 [PROVED]
static const long long W_0156 = 169891733242009;
// N_GEN 0417 kz1.lst:376 OBJECT 4650200032200231 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0157 = 274877914021976;
// N_GEN 0419 kz1.lst:378 OBJECT 7640000033000130 [PROVED]
static const long long W_0158 = 35735302344856;
// N_GEN 0424 kz1.lst:383 OBJECT 1010010600110230 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0159 = 757816360967;
// N_GEN 0426 kz1.lst:385 OBJECT 0013016130000007 [TESTED] N2 L:
// +ДИСП70/ЕДОБ=000161 +extra 30000
static const long long W_0160 = 11012346524250;
// N_GEN 0428 kz1.lst:387 OBJECT 0240200300131132 [TESTED] N2 R:
// +ДИСП70/ОЗУ=001132 +extra 30000
static const long long W_0161 = 10099916910;
// N_GEN 0430 kz1.lst:389 OBJECT 0000113200100156 [TESTED] N2 L:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0162 = 9895619103111;
// N_GEN 0432 kz1.lst:392 OBJECT 0220000067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0163 = 106102989566555;
// N_GEN 0433 kz1.lst:393 OBJECT 3010000700131133 [TESTED] N2 R:
// +ДИСП70/ТОБ=001133 +extra 30000
static const long long W_0164 = 10118791210;
// N_GEN 0435 kz1.lst:395 OBJECT 0000113310100052 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0165 = 2063178178894;
// N_GEN 0437 kz1.lst:397 OBJECT 0036013700120516 [TESTED] N2 L: +literal 00100
// +СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0166 = 757826883918;
// N_GEN 0439 kz1.lst:399 OBJECT 0013016200110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0167 = 766030905947;
// N_GEN 0441 kz1.lst:401 OBJECT 0013113300001133 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 30000
static const long long W_0168 = 10995168739369;
// N_GEN 0443 kz1.lst:403 OBJECT 0240000310100051 [TESTED] N2 R:
// +СОСТАВ/ЯЧОТБР=000051 +extra 00000
static const long long W_0169 = 620361351424;
// N_GEN 0445 kz1.lst:407 OBJECT 0011016032600400 [TESTED] N2 L:
// +СОСТАВ/ЕОТКЗ=000160 +extra 10000
static const long long W_0170 = 35734698365008;
// N_GEN 0447 kz1.lst:409 OBJECT 1010004200110120 [PROVED]
static const long long W_0171 = 117652041269282;
// N_GEN 0449 kz1.lst:411 OBJECT 3260040010100042 [PROVED]
static const long long W_0172 = 106656604217450;
// N_GEN 0453 kz1.lst:415 OBJECT 3020035500360152 [PROVED]
static const long long W_0173 = 345459785731;
// N_GEN 0455 kz1.lst:417 OBJECT 0005015700400003 [PROVED]
static const long long W_0174 = 2062708506636;
// N_GEN 0458 kz1.lst:420 OBJECT 0036010300400014 [PROVED]
static const long long W_0175 = 35734698451045;
// N_GEN 0460 kz1.lst:422 OBJECT 1010004200360145 [PROVED]
static const long long W_0176 = 624062234628;
// N_GEN 0462 kz1.lst:424 OBJECT 0011051500400004 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0177 = 35734698451050;
// N_GEN 0464 kz1.lst:426 OBJECT 1010004200360152 [PROVED]
static const long long W_0178 = 628994736133;
// N_GEN 0466 kz1.lst:428 OBJECT 0011116300400005 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0179 = 90503603322914;
// N_GEN 0468 kz1.lst:430 OBJECT 2445000310100042 [PROVED]
static const long long W_0180 = 2063161397875;
// N_GEN 0470 kz1.lst:432 OBJECT 0036013600111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0181 = 2199191684099;
// N_GEN 0472 kz1.lst:434 OBJECT 0040001202402003 [PROVED]
static const long long W_0182 = 559872495730;
// N_GEN 0476 kz1.lst:438 OBJECT 0010113300050162 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0183 = 10116694616;
// N_GEN 0478 kz1.lst:440 OBJECT 0000113300101130 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0184 = 117650864754802;
// N_GEN 0480 kz1.lst:442 OBJECT 3260027200050162 [PROVED]
static const long long W_0185 = 10066919424;
// N_GEN 0482 kz1.lst:444 OBJECT 0000113002200000 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0186 = 559862710460;
// N_GEN 0484 kz1.lst:447 OBJECT 0010113232600274 [TESTED] N2 L:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0187 = 345509986906;
// N_GEN 0486 kz1.lst:449 OBJECT 0005016200001132 [TESTED] N2 R:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0188 = 53335579201603;
// N_GEN 0489 kz1.lst:452 OBJECT 1410105020110103 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0189 = 53473017070120;
// N_GEN 0491 kz1.lst:454 OBJECT 1412105014001050 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 20000
static const long long W_0190 = 2336512562842;
// N_GEN 0494 kz1.lst:457 OBJECT 0042000300053232 [TESTED] N2 R: NO OWNER for
// ГРАНЬБ
static const long long W_0191 = 117652039172210;
// N_GEN 0496 kz1.lst:459 OBJECT 3260040000100162 [PROVED]
static const long long W_0192 = 9895619103054;
// N_GEN 0499 kz1.lst:463 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0193 = 10995166732344;
// N_GEN 0500 kz1.lst:464 OBJECT 0240000300360070 [PROVED]
static const long long W_0194 = 2199224705086;
// N_GEN 0502 kz1.lst:466 OBJECT 0040001400360076 [PROVED]
static const long long W_0195 = 920270143489;
// N_GEN 0504 kz1.lst:468 OBJECT 0015310430000001 [TESTED] N2 L:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0196 = 9895620151934;
// N_GEN 0506 kz1.lst:473 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0197 = 10995166748675;
// N_GEN 0507 kz1.lst:474 OBJECT 0240000300420003 [PROVED]
static const long long W_0198 = 2062732198089;
// N_GEN 0509 kz1.lst:476 OBJECT 0036010432700311 [PROVED]
static const long long W_0199 = 55319392714952;
// N_GEN 0511 kz1.lst:478 OBJECT 1445001460100310 [PROVED]
static const long long W_0200 = 71057075601608;
// N_GEN 0513 kz1.lst:480 OBJECT 2012010360000310 [PROVED]
static const long long W_0201 = 106102904359572;
// N_GEN 0515 kz1.lst:482 OBJECT 3010000173105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0202 = 106102903310670;
// N_GEN 0518 kz1.lst:485 OBJECT 3010000167104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0203 = 10995170443272;
// N_GEN 0520 kz1.lst:487 OBJECT 0240000316500010 [PROVED]
static const long long W_0204 = 2336512663574;
// N_GEN 0523 kz1.lst:490 OBJECT 0042000300360026 [PROVED]
static const long long W_0205 = 106725592129592;
// N_GEN 0525 kz1.lst:492 OBJECT 3021037500360070 [PROVED]
static const long long W_0206 = 106450737168385;
// N_GEN 0527 kz1.lst:494 OBJECT 3015037630000001 [PROVED]
static const long long W_0207 = 35734698451053;
// N_GEN 0529 kz1.lst:496 OBJECT 1010004200360155 [PROVED]
static const long long W_0208 = 620388024334;
// N_GEN 0531 kz1.lst:498 OBJECT 0011016200400016 [PROVED]
static const long long W_0209 = 2336529440790;
// N_GEN 0533 kz1.lst:500 OBJECT 0042000400360026 [PROVED]
static const long long W_0210 = 106725592129568;
// N_GEN 0535 kz1.lst:502 OBJECT 3021037500360040 [PROVED]
static const long long W_0211 = 256186215616750;
// N_GEN 0537 kz1.lst:504 OBJECT 7220000030150356 [PROVED]
static const long long W_0212 = 105553151950882;
// N_GEN 0539 kz1.lst:506 OBJECT 3000000210100042 [PROVED]
static const long long W_0213 = 619623186668;
// N_GEN 0541 kz1.lst:508 OBJECT 0011010432700354 [PROVED]
static const long long W_0214 = 35734698451043;
// N_GEN 0543 kz1.lst:510 OBJECT 1010004200360143 [PROVED]
static const long long W_0215 = 624034894065;
// N_GEN 0545 kz1.lst:512 OBJECT 0011051330150361 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0216 = 2062390198272;
// N_GEN 0547 kz1.lst:514 OBJECT 0036006002200000 [PROVED]
static const long long W_0217 = 106446509309954;
// N_GEN 0548 kz1.lst:516 OBJECT 3015000230000002 [PROVED]
static const long long W_0218 = 185817471418610;
// N_GEN 0550 kz1.lst:518 OBJECT 5220000030100362 [PROVED]
static const long long W_0219 = 105553168728098;
// N_GEN 0552 kz1.lst:520 OBJECT 3000000310100042 [PROVED]
static const long long W_0220 = 2062295306491;
// N_GEN 0554 kz1.lst:522 OBJECT 0036005230210373 [PROVED]
static const long long W_0221 = 106450703613958;
// N_GEN 0556 kz1.lst:524 OBJECT 3015037430000006 [PROVED]
static const long long W_0222 = 35734698450978;
// N_GEN 0558 kz1.lst:526 OBJECT 1010004200360042 [PROVED]
static const long long W_0223 = 106725497688303;
// N_GEN 0560 kz1.lst:528 OBJECT 3021036730150357 [PROVED]
static const long long W_0224 = 105553185505314;
// N_GEN 0562 kz1.lst:530 OBJECT 3000000410100042 [PROVED]
static const long long W_0225 = 2062026871033;
// N_GEN 0564 kz1.lst:532 OBJECT 0036003230210371 [PROVED]
static const long long W_0226 = 106450636505093;
// N_GEN 0566 kz1.lst:536 OBJECT 3015037030000005 [PROVED]
static const long long W_0227 = 35734698365259;
// N_GEN 0568 kz1.lst:538 OBJECT 1010004200110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0228 = 2062530117887;
// N_GEN 0570 kz1.lst:540 OBJECT 0036007030000377 [PROVED]
static const long long W_0229 = 2062530171135;
// N_GEN 0572 kz1.lst:542 OBJECT 0036007030150377 [PROVED]
static const long long W_0230 = 105557394579504;
// N_GEN 0574 kz1.lst:544 OBJECT 3000037700360060 [PROVED]
static const long long W_0231 = 106450753999098;
// N_GEN 0576 kz1.lst:546 OBJECT 3015037730150372 [PROVED]
static const long long W_0232 = 105553240588544;
// N_GEN 0578 kz1.lst:548 OBJECT 3000000732200400 [PROVED]
static const long long W_0233 = 239693548634138;
// N_GEN 0580 kz1.lst:550 OBJECT 6640000064440032 [PROVED]
static const long long W_0234 = 115448753029120;
// N_GEN 0582 kz1.lst:552 OBJECT 3220000172400000 [PROVED]
static const long long W_0235 = 118760611053568;
// N_GEN 0584 kz1.lst:554 OBJECT 3300143402200000 [PROVED]
static const long long W_0236 = 106106905690329;
// N_GEN 0585 kz1.lst:556 OBJECT 3010036033000331 [PROVED]
static const long long W_0237 = 140738293661696;
// N_GEN 0589 kz1.lst:560 OBJECT 4000006000000000 [PROVED]
static const long long W_0238 = 10031;
// N_GEN 0591 kz1.lst:562 OBJECT 0000000000023457 [PROVED]
static const long long W_0239 = 12599;
// N_GEN 0592 kz1.lst:563 OBJECT 0000000000030467 [PROVED]
static const long long W_0240 = 252641280;
// N_GEN 0593 kz1.lst:564 OBJECT 0000001703600000 [PROVED]
static const long long W_0241 = 12544;
// N_GEN 0594 kz1.lst:565 OBJECT 0000000000030400 [PROVED]
static const long long W_0242 = 16691183430961;
// N_GEN 0595 kz1.lst:566 OBJECT 0362707003626461 [PROVED]
static const long long W_0243 = 16673986784561;
// N_GEN 0596 kz1.lst:567 OBJECT 0362506703626461 [PROVED]
static const long long W_0244 = 16673886121265;
// N_GEN 0597 kz1.lst:568 OBJECT 0362506103626461 [PROVED]
static const long long W_0245 = 16703950892337;
// N_GEN 0598 kz1.lst:569 OBJECT 0363046103626461 [PROVED]
static const long long W_0246 = 16682509610289;
// N_GEN 0599 kz1.lst:570 OBJECT 0362606303626461 [PROVED]
static const long long W_0247 = 3311470313472;
// N_GEN 0600 kz1.lst:571 OBJECT 0060140300600000 [PROVED]
static const long long W_0248 = 43082816946176;
// N_GEN 0601 kz1.lst:572 OBJECT 1162740000000000 [PROVED]
static const long long W_0249 = 50529027;
// N_GEN 0602 kz1.lst:573 OBJECT 0000000300601403 [PROVED]
static const long long W_0250 = 65970697666577;
// N_GEN 0603 kz1.lst:574 OBJECT 1700000000000021 [PROVED]
static const long long W_0251 = 117441287;
// N_GEN 0604 kz1.lst:575 OBJECT 0000000700001407 [PROVED]
static const long long W_0252 = 48520248819712;
// N_GEN 0605 kz1.lst:576 OBJECT 1302040014400000 [PROVED]
static const long long W_0253 = 1799;
// N_GEN 0606 kz1.lst:577 OBJECT 0000000000003407 [PROVED]
static const long long W_0254 = 2388555464754;
// N_GEN 0607 kz1.lst:578 OBJECT 0042604100000062 [PROVED]
static const long long W_0255 = 0;
// N_GEN 0608 kz1.lst:579 OBJECT 0000000000000000 [PROVED]
static const long long W_0256 = 578092552314;
// N_GEN 0610 kz1.lst:581 OBJECT 0010323100050172 [TESTED] N2 L:
// +ДИСП70/ГРАН=003231 +extra 00000
static const long long W_0257 = 117652515782917;
// N_GEN 0612 kz1.lst:583 OBJECT 3260043432200405 [PROVED]
static const long long W_0258 = 257285727781148;
// N_GEN 0614 kz1.lst:585 OBJECT 7240000032200434 [PROVED]
static const long long W_0259 = 239693548634138;
// N_GEN 0616 kz1.lst:587 OBJECT 6640000064440032 [PROVED]
static const long long W_0260 = 551300106530;
// N_GEN 0618 kz1.lst:589 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0261 = 2397416074785;
// N_GEN 0620 kz1.lst:591 OBJECT 0042706110427041 [PROVED]
static const long long W_0262 = 16635267386914;
// N_GEN kz1.lst:0 OBJECT 0362046315007042 [PROVED]
static const long long W_0263 = 63917989498639;
// N_GEN kz1.lst:0 OBJECT 1642102103607417 [PROVED]
static const long long W_0264 = 6442582016;
// N_GEN 0621 kz1.lst:594 OBJECT 0000060000400000 [PROVED]
static const long long W_0265 = 6459359232;
// N_GEN 0622 kz1.lst:595 OBJECT 0000060100400000 [PROVED]
static const long long W_0266 = 68585390080;
// N_GEN 0623 kz1.lst:596 OBJECT 0000777000400000 [PROVED]
static const long long W_0267 = 0;
// N_GEN 0624 kz1.lst:597 OBJECT 0000000000000000 [PROVED]
static const long long W_0268 = 0;
// N_GEN 0625 kz1.lst:598 OBJECT 0000000000000000 [PROVED]
static const long long W_0269 = 106107358609682;
// N_GEN 0626 kz1.lst:601 OBJECT 3010041332600422 [PROVED]
static const long long W_0270 = 80264355160328;
// N_GEN 0628 kz1.lst:603 OBJECT 2220000030120410 [PROVED]
static const long long W_0271 = 205608680718604;
// N_GEN 0630 kz1.lst:605 OBJECT 5660000030100414 [PROVED]
static const long long W_0272 = 9895620151956;
// N_GEN 0632 kz1.lst:608 OBJECT 0220000073105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0273 = 118751920455680;
// N_GEN 0633 kz1.lst:609 OBJECT 3300042602200000 [PROVED]
static const long long W_0274 = 9895619103054;
// N_GEN 0634 kz1.lst:612 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0275 = 10995166732344;
// N_GEN 0635 kz1.lst:613 OBJECT 0240000300360070 [PROVED]
static const long long W_0276 = 2199174283654;
// N_GEN 0637 kz1.lst:615 OBJECT 0040001100100606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0277 = 9895619131973;
// N_GEN 0639 kz1.lst:618 OBJECT 0220000067175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0278 = 10995171393536;
// N_GEN 0640 kz1.lst:619 OBJECT 0240000322200000 [PROVED]
static const long long W_0279 = 106107307557131;
// N_GEN 0642 kz1.lst:621 OBJECT 3010041030000413 [PROVED]
static const long long W_0280 = 2336613326910;
// N_GEN 0644 kz1.lst:623 OBJECT 0042001100360076 [PROVED]
static const long long W_0281 = 899902648587;
// N_GEN 0646 kz1.lst:625 OBJECT 0015060630130413 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0282 = 105557628062334;
// N_GEN 0648 kz1.lst:627 OBJECT 3000041473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0283 = 10995178930176;
// N_GEN 0650 kz1.lst:629 OBJECT 0240000357000000 [PROVED]
static const long long W_0284 = 11012348608566;
// N_GEN 0652 kz1.lst:631 OBJECT 0240200310100066 [TESTED] N2 R:
// +ДИСП70/ЯЧЭК=000066 +extra 00000
static const long long W_0285 = 620052972651;
// N_GEN 0654 kz1.lst:633 OBJECT 0011013602302153 [TESTED] N2 L:
// +ДИСП70/ЕЭ52=000136 +extra 10000
static const long long W_0286 = 12665255165952;
// N_GEN 0656 kz1.lst:635 OBJECT 0270233402200000 [TESTED] N2 L:
// +ОСА/НЕОТ6=042334 -ОСА/ОСА=040000 +extra 00000
static const long long W_0287 = 10995175686129;
// N_GEN 0657 kz1.lst:637 OBJECT 0240000342477761 [PROVED]
static const long long W_0288 = 239693540753408;
// N_GEN 0659 kz1.lst:639 OBJECT 6640000026400000 [PROVED]
static const long long W_0289 = 45079985160248;
// N_GEN 0661 kz1.lst:641 OBJECT 1220000040100070 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0290 = 230761210876190;
// N_GEN 0663 kz1.lst:643 OBJECT 6436011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0291 = 117654075473921;
// N_GEN 0665 kz1.lst:645 OBJECT 3260057130000001 [PROVED]
static const long long W_0292 = 624028680204;
// N_GEN 0667 kz1.lst:647 OBJECT 0011051300400014 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0293 = 106102888980546;
// N_GEN 0669 kz1.lst:649 OBJECT 3010000100360102 [PROVED]
static const long long W_0294 = 2199210491904;
// N_GEN 0671 kz1.lst:651 OBJECT 0040001312200000 [PROVED]
static const long long W_0295 = 194064771540779;
// N_GEN 0673 kz1.lst:653 OBJECT 5410007161263453 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0296 = 105553233743994;
// N_GEN 0675 kz1.lst:655 OBJECT 3000000700110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0297 = 2199193157697;
// N_GEN 0677 kz1.lst:657 OBJECT 0040001210100101 [TESTED] N2 R:
// +ДИСП70/МДР=000101 +extra 00000
static const long long W_0298 = 88580805067113;
// N_GEN 0679 kz1.lst:659 OBJECT 2411012332700551 [PROVED]
static const long long W_0299 = 188016087826472;
// N_GEN 0681 kz1.lst:661 OBJECT 5257775010100050 [PROVED]
static const long long W_0300 = 88580805067074;
// N_GEN 0683 kz1.lst:663 OBJECT 2411012332700502 [PROVED]
static const long long W_0301 = 552188547216;
// N_GEN 0685 kz1.lst:667 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0302 = 117653369389058;
// N_GEN 0687 kz1.lst:669 OBJECT 3260051722400002 [PROVED]
static const long long W_0303 = 115453246341120;
// N_GEN 0689 kz1.lst:671 OBJECT 3220041557100000 [PROVED]
static const long long W_0304 = 106102888910915;
// N_GEN 0691 kz1.lst:673 OBJECT 3010000100150103 [PROVED]
static const long long W_0305 = 1036345512000;
// N_GEN 0693 kz1.lst:675 OBJECT 0017051300310100 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0306 = 412316991501;
// N_GEN 0695 kz1.lst:677 OBJECT 0006000000400015 [PROVED]
static const long long W_0307 = 35735416725568;
// N_GEN 0697 kz1.lst:679 OBJECT 1010011464360100 [PROVED]
static const long long W_0308 = 620898222403;
// N_GEN 0699 kz1.lst:681 OBJECT 0011022032600503 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0309 = 2063329263631;
// N_GEN 0701 kz1.lst:683 OBJECT 0036015000400017 [PROVED]
static const long long W_0310 = 160872557334543;
// N_GEN 0703 kz1.lst:685 OBJECT 4445001750450017 [PROVED]
static const long long W_0311 = 552188547699;
// N_GEN 0705 kz1.lst:687 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0312 = 2199267725326;
// N_GEN 0707 kz1.lst:689 OBJECT 0040001644450016 [PROVED]
static const long long W_0313 = 106102928744806;
// N_GEN 0709 kz1.lst:691 OBJECT 3010000330120546 [PROVED]
static const long long W_0314 = 117653060485631;
// N_GEN 0711 kz1.lst:693 OBJECT 3260047470100777 [PROVED]
static const long long W_0315 = 757841527295;
// N_GEN 0713 kz1.lst:695 OBJECT 0013016270000777 [PROVED]
static const long long W_0316 = 246849168519282;
// N_GEN 0715 kz1.lst:697 OBJECT 7010101500130162 [TESTED] N2 L:
// +ДИСП70/ТБЗН=001000 +literal 00015 +extra 00000
static const long long W_0317 = 246299418984806;
// N_GEN 0717 kz1.lst:699 OBJECT 7000101530100546 [TESTED] N2 L:
// +ДИСП70/ТБЗН=001000 +literal 00015 +extra 00000
static const long long W_0318 = 105553182629856;
// N_GEN 0719 kz1.lst:701 OBJECT 3000000375117740 [PROVED]
static const long long W_0319 = 894510878788;
// N_GEN 0721 kz1.lst:703 OBJECT 0015010500150104 [PROVED]
static const long long W_0320 = 115454556897280;
// N_GEN 0723 kz1.lst:705 OBJECT 3220053366400000 [PROVED]
static const long long W_0321 = 118752759316480;
// N_GEN 0725 kz1.lst:707 OBJECT 3300051002200000 [PROVED]
static const long long W_0322 = 187467679138127;
// N_GEN 0726 kz1.lst:709 OBJECT 5250007033000517 [PROVED]
static const long long W_0323 = 552188547699;
// N_GEN 0728 kz1.lst:711 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0324 = 2062574288911;
// N_GEN 0730 kz1.lst:713 OBJECT 0036007300400017 [PROVED]
static const long long W_0325 = 160872557334543;
// N_GEN 0732 kz1.lst:715 OBJECT 4445001750450017 [PROVED]
static const long long W_0326 = 106108894355424;
// N_GEN 0734 kz1.lst:717 OBJECT 3010054675117740 [PROVED]
static const long long W_0327 = 115454355570688;
// N_GEN 0736 kz1.lst:719 OBJECT 3220051766400000 [PROVED]
static const long long W_0328 = 268349026074984;
// N_GEN 0738 kz1.lst:721 OBJECT 7500774030000550 [PROVED]
static const long long W_0329 = 4966551966131;
// N_GEN 0740 kz1.lst:723 OBJECT 0110213544150663 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 00000
static const long long W_0330 = 158336972784733;
// N_GEN 0742 kz1.lst:725 OBJECT 4400066301102135 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0331 = 105559155314656;
// N_GEN 0744 kz1.lst:727 OBJECT 3000054775107740 [PROVED]
static const long long W_0332 = 620117065728;
// N_GEN 0746 kz1.lst:731 OBJECT 0011014166700000 [PROVED]
static const long long W_0333 = 268898782990588;
// N_GEN 0748 kz1.lst:733 OBJECT 7510774034150374 [PROVED]
static const long long W_0334 = 268349034201088;
// N_GEN 0750 kz1.lst:735 OBJECT 7500774067000000 [PROVED]
static const long long W_0335 = 176478383767912;
// N_GEN 0753 kz1.lst:738 OBJECT 5010062330000550 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0336 = 619723850098;
// N_GEN 0755 kz1.lst:740 OBJECT 0011011232700562 [PROVED]
static const long long W_0337 = 176478377513062;
// N_GEN 0757 kz1.lst:742 OBJECT 5010062300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0338 = 118203248312723;
// N_GEN 0759 kz1.lst:744 OBJECT 3270052650100623 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0339 = 2063295615307;
// N_GEN 0761 kz1.lst:746 OBJECT 0036014600110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0340 = 117653482012672;
// N_GEN 0763 kz1.lst:748 OBJECT 3260052600100000 [PROVED]
static const long long W_0341 = 175928628740473;
// N_GEN 0765 kz1.lst:750 OBJECT 5000062333000571 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0342 = 176478383804774;
// N_GEN 0767 kz1.lst:752 OBJECT 5010062330110546 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0343 = 175928621695044;
// N_GEN 0769 kz1.lst:754 OBJECT 5000062300100104 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0344 = 894991110547;
// N_GEN 0771 kz1.lst:756 OBJECT 0015014150110623 [TESTED] N2 L:
// +ДИСП70/ЕАР=000141 +extra 50000
static const long long W_0345 = 118203835515283;
// N_GEN 0773 kz1.lst:758 OBJECT 3270057150100623 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0346 = 124042893853075;
// N_GEN 0775 kz1.lst:760 OBJECT 3415037450000623 [TESTED] N2 L:
// +КЗ/ПРУПР=010374 -КЗ/КЗ=010000 +extra 50000
static const long long W_0347 = 123699292995961;
// N_GEN 0778 kz1.lst:763 OBJECT 3410037432600571 [TESTED] N2 L:
// +КЗ/ПРУПР=010374 -КЗ/КЗ=010000 +extra 00000
static const long long W_0348 = 106108912001099;
// N_GEN 0781 kz1.lst:766 OBJECT 3010055000360113 [PROVED]
static const long long W_0349 = 620388024324;
// N_GEN 0783 kz1.lst:768 OBJECT 0011016200400004 [PROVED]
static const long long W_0350 = 115453246341120;
// N_GEN 0785 kz1.lst:770 OBJECT 3220041557100000 [PROVED]
static const long long W_0351 = 106108911915122;
// N_GEN 0787 kz1.lst:772 OBJECT 3010055000110162 [PROVED]
static const long long W_0352 = 2199230906728;
// N_GEN 0789 kz1.lst:774 OBJECT 0040001430100550 [PROVED]
static const long long W_0353 = 2062674858137;
// N_GEN 0791 kz1.lst:776 OBJECT 0036010100110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0354 = 2199217393675;
// N_GEN 0793 kz1.lst:778 OBJECT 0040001344450013 [PROVED]
static const long long W_0355 = 551295215156;
// N_GEN 0795 kz1.lst:780 OBJECT 0010013360263064 [TESTED] N2 R:
// +ДИСП70/КСН=003064 +extra 60000
static const long long W_0356 = 194407411220480;
// N_GEN 0797 kz1.lst:782 OBJECT 5415000054000000 [PROVED]
static const long long W_0357 = 118753581400064;
// N_GEN 0799 kz1.lst:784 OBJECT 3300057102200000 [PROVED]
static const long long W_0358 = 79164837724159;
// N_GEN 0801 kz1.lst:787 OBJECT 2200000001777777 [PROVED]
static const long long W_0359 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0360 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0361 = 106102989643852;
// N_GEN 0804 kz1.lst:790 OBJECT 3010000700360114 [PROVED]
static const long long W_0362 = 623273705475;
// N_GEN 0806 kz1.lst:792 OBJECT 0011043600400003 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0363 = 551688462352;
// N_GEN 0808 kz1.lst:796 OBJECT 0010016314360020 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0364 = 177984524779527;
// N_GEN 0810 kz1.lst:798 OBJECT 5036010030000007 [PROVED]
static const long long W_0365 = 11012346783516;
// N_GEN 0812 kz1.lst:800 OBJECT 0240200301123434 [TESTED] N2 R:
// +ДИСКИ/КУСКИ=073434 +extra 20000
static const long long W_0366 = 4428581342845;
// N_GEN 0814 kz1.lst:802 OBJECT 0100343401107175 [TESTED] N2 L:
// +ДИСКИ/КУСКИ=073434 +extra 00000
static const long long W_0367 = 106446593236999;
// N_GEN 0816 kz1.lst:804 OBJECT 3015000730120007 [PROVED]
static const long long W_0368 = 4460273860611;
// N_GEN 0818 kz1.lst:806 OBJECT 0100717502400003 [TESTED] N2 L:
// +МОТТ/ИСКУС=077175 +extra 00000
static const long long W_0369 = 118753581400064;
// N_GEN 0820 kz1.lst:808 OBJECT 3300057102200000 [PROVED]
static const long long W_0370 = 176478377599081;
// N_GEN 0821 kz1.lst:810 OBJECT 5010062300360151 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0371 = 117654069838851;
// N_GEN 0823 kz1.lst:812 OBJECT 3260057102402003 [PROVED]
static const long long W_0372 = 176478377529416;
// N_GEN 0825 kz1.lst:814 OBJECT 5010062300150110 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0373 = 175928632180803;
// N_GEN 0827 kz1.lst:816 OBJECT 5000062350100103 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0374 = 689124447436;
// N_GEN 0829 kz1.lst:818 OBJECT 0012016301112314 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0375 = 4418648966176;
// N_GEN 0831 kz1.lst:820 OBJECT 0100231400102040 [TESTED] N2 L:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0376 = 894527603744;
// N_GEN 0833 kz1.lst:822 OBJECT 0015010600002040 [TESTED] N2 L:
// +СОСТАВ/ЕОТКД=000106 +extra 50000
static const long long W_0377 = 99505819746307;
// N_GEN 0835 kz1.lst:824 OBJECT 2650000102400003 [PROVED]
static const long long W_0378 = 2336546132082;
// N_GEN 0837 kz1.lst:826 OBJECT 0042000500110162 [PROVED]
static const long long W_0379 = 2062624620557;
// N_GEN 0839 kz1.lst:828 OBJECT 0036007600400015 [PROVED]
static const long long W_0380 = 118202355482913;
// N_GEN 0841 kz1.lst:830 OBJECT 3270044132200441 [PROVED]
static const long long W_0381 = 157779924910348;
// N_GEN 0843 kz1.lst:832 OBJECT 4370000030100414 [PROVED]
static const long long W_0382 = 117654336342676;
// N_GEN 0845 kz1.lst:834 OBJECT 3260061073105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0383 = 106107382856296;
// N_GEN 0847 kz1.lst:836 OBJECT 3010041467175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0384 = 106107382827342;
// N_GEN 0849 kz1.lst:838 OBJECT 3010041467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0385 = 10995172933991;
// N_GEN 0851 kz1.lst:840 OBJECT 0240000330100547 [PROVED]
static const long long W_0386 = 117654321157958;
// N_GEN 0853 kz1.lst:842 OBJECT 3260061001153506 [TESTED] N2 R:
// +ДИСКИ/РАОБЩ=073506 +extra 50000
static const long long W_0387 = 4429285720454;
// N_GEN 0855 kz1.lst:844 OBJECT 0100350600100606 [TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0388 = 257285771268169;
// N_GEN 0857 kz1.lst:846 OBJECT 7240000300110111 [PROVED]
static const long long W_0389 = 117654302621700;
// N_GEN 0859 kz1.lst:848 OBJECT 3260060672400004 [PROVED]
static const long long W_0390 = 108027276226002;
// N_GEN 0861 kz1.lst:850 OBJECT 3044001733166722 [TESTED] N2 R:
// +ХЛАМ/ОСВУ=066722 +extra 00000
static const long long W_0391 = 266356793147395;
// N_GEN 0863 kz1.lst:852 OBJECT 7444000602400003 [PROVED]
static const long long W_0392 = 549757911116;
// N_GEN 0865 kz1.lst:854 OBJECT 0010000010000114 [TESTED] N2 R:
// +ДИСП70/ОБЩМЛ=000114 +extra 00000
static const long long W_0393 = 11012348608573;
// N_GEN 0867 kz1.lst:856 OBJECT 0240200310100075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0394 = 5351581720637;
// N_GEN 0875 kz1.lst:866 OBJECT 0115700310120075 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 50000
static const long long W_0395 = 4458227466306;
// N_GEN 0877 kz1.lst:868 OBJECT 0100700304100102 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0396 = 2062950302101;
// N_GEN 0881 kz1.lst:872 OBJECT 0036012132700625 [PROVED]
static const long long W_0397 = 574117433379;
// N_GEN 0883 kz1.lst:874 OBJECT 0010265404150043 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0398 = 18279968015788;
// N_GEN 0885 kz1.lst:876 OBJECT 0412004300002654 [TESTED] N2 R:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0399 = 2063168405909;
// N_GEN 0887 kz1.lst:878 OBJECT 0036013632700625 [PROVED]
static const long long W_0400 = 574116454479;
// N_GEN 0889 kz1.lst:880 OBJECT 0010265400360117 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0401 = 117654538945675;
// N_GEN 0891 kz1.lst:882 OBJECT 3260062500002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0402 = 574116368502;
// N_GEN 0893 kz1.lst:884 OBJECT 0010265400110166 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0403 = 24360551563;
// N_GEN 0895 kz1.lst:886 OBJECT 0000265400102213 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0404 = 2062638942542;
// N_GEN 0897 kz1.lst:888 OBJECT 0036007667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0405 = 4966341271649;
// N_GEN 0899 kz1.lst:890 OBJECT 0110212100360141 [TESTED] N2 L:
// +КИТ/ТРТЕСТ=072121 +extra 00000
static const long long W_0406 = 18299010191478;
// N_GEN 0901 kz1.lst:892 OBJECT 0412222200110166 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
static const long long W_0407 = 118204446049361;
// N_GEN 0903 kz1.lst:894 OBJECT 3270063601102121 [TESTED] N2 R:
// +КИТ/ТРТЕСТ=072121 +extra 00000
static const long long W_0408 = 620462014877;
// N_GEN 0905 kz1.lst:896 OBJECT 0011016632600635 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0409 = 2199241655377;
// N_GEN 0907 kz1.lst:898 OBJECT 0040001501102121 [TESTED] N2 R:
// +КИТ/ТРТЕСТ=072121 +extra 00000
static const long long W_0410 = 2062909833230;
// N_GEN 0909 kz1.lst:900 OBJECT 0036011700400016 [PROVED]
static const long long W_0411 = 229257315917891;
// N_GEN 0911 kz1.lst:902 OBJECT 6410104070120103 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0412 = 228707545972736;
// N_GEN 0913 kz1.lst:904 OBJECT 6400104002200000 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0413 = 549756077137;
// N_GEN 0914 kz1.lst:906 OBJECT 0010000001002121 [TESTED] N2 R:
// +КИТ/ТРТЕСТ=072121 +extra 00000
static const long long W_0414 = 35735185202820;
// N_GEN 0916 kz1.lst:908 OBJECT 1010007701217204 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0415 = 123146982162495;
// N_GEN 0918 kz1.lst:910 OBJECT 3400014410100077 [TESTED] N2 L:
// +КЗ/ВЫДТТ=010142 +literal 00002 +extra 00000
static const long long W_0416 = 2062255726212;
// N_GEN 0920 kz1.lst:912 OBJECT 0036005001217204 [TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0417 = 123147004182773;
// N_GEN 0922 kz1.lst:914 OBJECT 3400014534100365 [TESTED] N2 L:
// +КЗ/ВЫДТТ=010142 +literal 00003 +extra 00000
static const long long W_0418 = 123147027886887;
// N_GEN 0924 kz1.lst:916 OBJECT 3400014666431447 [TESTED] N2 L:
// +КЗ/ВЫДТТ=010142 -КЗ/КЗ=010000 +extra 00000
static const long long W_0419 = 123699293028915;
// N_GEN 0926 kz1.lst:918 OBJECT 3410037432701063 [TESTED] N2 L:
// +КЗ/ПРУПР=010374 -КЗ/КЗ=010000 +extra 00000
static const long long W_0420 = 123699051225169;
// N_GEN 0928 kz1.lst:920 OBJECT 3410035600360121 [TESTED] N2 L:
// +КЗ/СТАТЗ=010347 +literal 00007 +extra 00000
static const long long W_0421 = 624479054375;
// N_GEN 0930 kz1.lst:922 OBJECT 0011054566425047 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0422 = 117654941639001;
// N_GEN 0932 kz1.lst:926 OBJECT 3260065500120531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0423 = 239930318717359;
// N_GEN 0934 kz1.lst:928 OBJECT 6643344132600657 [PROVED]
static const long long W_0424 = 106249854793519;
// N_GEN 0936 kz1.lst:930 OBJECT 3012107066433457 [PROVED]
static const long long W_0425 = 117654981485111;
// N_GEN 0938 kz1.lst:932 OBJECT 3260065730121067 [PROVED]
static const long long W_0426 = 239930369049007;
// N_GEN 0940 kz1.lst:934 OBJECT 6643344432600657 [PROVED]
static const long long W_0427 = 692007352107;
// N_GEN 0942 kz1.lst:936 OBJECT 0012043666433453 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0428 = 117654989450791;
// N_GEN 0944 kz1.lst:938 OBJECT 3260065766427047 [PROVED]
static const long long W_0429 = 123699017848603;
// N_GEN 0946 kz1.lst:940 OBJECT 3410035401113433 [TESTED] N2 L:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0430 = 2062581543153;
// N_GEN 0948 kz1.lst:942 OBJECT 0036007334130361 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 30000
static const long long W_0431 = 5035094228985;
// N_GEN 0950 kz1.lst:944 OBJECT 0111212300137771 [TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0432 = 68609421558;
// N_GEN 0952 kz1.lst:946 OBJECT 0000777134130366 [TESTED] N2 L:
// +ТЕРМ/КОМВРЕ=007771 +extra 00000
static const long long W_0433 = 895558353142;
// N_GEN 0954 kz1.lst:948 OBJECT 0015020334000366 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0434 = 2336686658105;
// N_GEN 0956 kz1.lst:950 OBJECT 0042001530151071 [PROVED]
static const long long W_0435 = 123146946512097;
// N_GEN 0958 kz1.lst:952 OBJECT 3400014200102341 [TESTED] N2 L:
// +КЗ/ВЫДТТ=010142 -КЗ/КЗ=010000 +extra 00000
static const long long W_0436 = 761735991427;
// N_GEN 0960 kz1.lst:954 OBJECT 0013053300150203 [TESTED] N2 L:
// +ДИСП70/ЖИЗОС=000533 +extra 30000
static const long long W_0437 = 2130303827968;
// N_GEN 0962 kz1.lst:956 OBJECT 0037000000140000 [PROVED]
static const long long W_0438 = 105567770149110;
// N_GEN 0964 kz1.lst:958 OBJECT 3000155134100366 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0439 = 2130354135034;
// N_GEN 0966 kz1.lst:960 OBJECT 0037000300057772 [TESTED] N2 R:
// +ТЕРМ/ТКОМУЗ=007772 +extra 50000
static const long long W_0440 = 2130310128489;
// N_GEN 0968 kz1.lst:962 OBJECT 0037000030161551 [PROVED]
static const long long W_0441 = 106598739603459;
// N_GEN 0970 kz1.lst:964 OBJECT 3017156400370003 [PROVED]
static const long long W_0442 = 277075763331;
// N_GEN 0972 kz1.lst:966 OBJECT 0004020300120203 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0443 = 624093333916;
// N_GEN 0974 kz1.lst:968 OBJECT 0011051667104634 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0444 = 106461324640359;
// N_GEN 0976 kz1.lst:970 OBJECT 3015156534000147 [TESTED] N2 R:
// +КЗ/ВЫДТТ=010142 -КЗ/КЗ=010000 +extra 00000
static const long long W_0445 = 123695679181902;
// N_GEN 0979 kz1.lst:973 OBJECT 3410004501112116 [TESTED] N2 L: +КЗ/КЗ6=010045
// -КЗ/КЗ=010000 +extra 00000
static const long long W_0446 = 106736219377763;
// N_GEN 0981 kz1.lst:975 OBJECT 3021156634150143 [TESTED] N2 R:
// +КЗ/ВЫДТТ=010142 +literal 00001 +extra 50000
static const long long W_0447 = 123146965385291;
// N_GEN 0983 kz1.lst:977 OBJECT 3400014310100113 [TESTED] N2 L:
// +КЗ/ВЫДТТ=010142 +literal 00001 +extra 00000
static const long long W_0448 = 11012353491411;
// N_GEN 0986 kz1.lst:980 OBJECT 0240200332600723 [PROVED]
static const long long W_0449 = 105553233784832;
// N_GEN 0988 kz1.lst:982 OBJECT 3000000700230000 [PROVED]
static const long long W_0450 = 2199255023682;
// N_GEN 0990 kz1.lst:984 OBJECT 0040001564100102 [PROVED]
static const long long W_0451 = 912714105986;
// N_GEN 0992 kz1.lst:986 OBJECT 0015220200002202 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0452 = 229249281741551;
// N_GEN 0994 kz1.lst:988 OBJECT 6410010200151357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 50000
static const long long W_0453 = 229386720641775;
// N_GEN 0996 kz1.lst:992 OBJECT 6412010200001357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0454 = 552369967170;
// N_GEN 0998 kz1.lst:994 OBJECT 0010023364150102 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0455 = 2601123843;
// N_GEN 1000 kz1.lst:996 OBJECT 0000023302400003 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0456 = 222133457880210;
// N_GEN 1002 kz1.lst:998 OBJECT 6240357166302222 [TESTED] N2 L:
// +ДИСП70/ЭК74=003571 +extra 00000
static const long long W_0457 = 204509162799104;
// N_GEN 1004 kz1.lst:1000 OBJECT 5640000000100000 [PROVED]
static const long long W_0458 = 35185641914437;
// N_GEN 1006 kz1.lst:1002 OBJECT 1000011354000105 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0459 = 194065016591216;
// N_GEN 1008 kz1.lst:1004 OBJECT 5410011030111560 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0460 = 193515266015268;
// N_GEN 1010 kz1.lst:1006 OBJECT 5400011054100044 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0461 = 644654092859;
// N_GEN 1012 kz1.lst:1008 OBJECT 0011303030151073 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0462 = 193514650607628;
// N_GEN 1014 kz1.lst:1010 OBJECT 5400004400420014 [PROVED]
static const long long W_0463 = 193514108387333;
// N_GEN 1016 kz1.lst:1012 OBJECT 5400000354100005 [PROVED]
static const long long W_0464 = 624011825435;
// N_GEN 1018 kz1.lst:1014 OBJECT 0011051200150433 [TESTED] N2 L:
// +ДИСП70/Е16П32=000512 +extra 10000
static const long long W_0465 = 193514136698887;
// N_GEN 1020 kz1.lst:1016 OBJECT 5400000530100007 [PROVED]
static const long long W_0466 = 229386727719360;
// N_GEN 1022 kz1.lst:1018 OBJECT 6412010233000700 [PROVED]
static const long long W_0467 = 554618888178;
// N_GEN 1024 kz1.lst:1020 OBJECT 0010044167117762 [TESTED] N2 L:
// +ДИСП70/ЗУК=000441 +extra 00000
static const long long W_0468 = 549755814177;
// N_GEN 1026 kz1.lst:1022 OBJECT 0010000000000441 [TESTED] N2 R:
// +ДИСП70/ЗУК=000441 +extra 00000
static const long long W_0469 = 562893475906;
// N_GEN 1028 kz1.lst:1024 OBJECT 0010141704150102 [TESTED] N2 L:
// +ДИСП70/ШКНТ=001417 +extra 00000
static const long long W_0470 = 13152976850;
// N_GEN 1030 kz1.lst:1026 OBJECT 0000141776477722 [TESTED] N2 L:
// +ДИСП70/ШКНТ=001417 +extra 00000
static const long long W_0471 = 551686283330;
// N_GEN 1032 kz1.lst:1028 OBJECT 0010016304120102 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0472 = 19512492032;
// N_GEN 1034 kz1.lst:1030 OBJECT 0000221302200000 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0473 = 4966122033265;
// N_GEN 1035 kz1.lst:1032 OBJECT 0110210374110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0474 = 117655763256513;
// N_GEN 1037 kz1.lst:1034 OBJECT 3260073576302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0475 = 551014143115;
// N_GEN 1039 kz1.lst:1036 OBJECT 0010011300112213 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0476 = 274348569002059;
// N_GEN 1041 kz1.lst:1038 OBJECT 7630230100000113 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0477 = 115456673284096;
// N_GEN 1043 kz1.lst:1040 OBJECT 3220073177700000 [PROVED]
static const long long W_0478 = 580022997058;
// N_GEN 1045 kz1.lst:1042 OBJECT 0010341404110102 [TESTED] N2 L:
// +ДИСП70/ШК31=003414 +extra 00000
static const long long W_0479 = 117655830832908;
// N_GEN 1048 kz1.lst:1045 OBJECT 3260074200123414 [TESTED] N2 R:
// +ДИСП70/ШК31=003414 +extra 20000
static const long long W_0480 = 30266130516;
// N_GEN 1050 kz1.lst:1047 OBJECT 0000341400100124 [TESTED] N2 L:
// +ДИСП70/ШК31=003414 +extra 00000
static const long long W_0481 = 9895619102991;
// N_GEN 1052 kz1.lst:1050 OBJECT 0220000067104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0482 = 562355541131;
// N_GEN 1053 kz1.lst:1051 OBJECT 0010135700112213 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0483 = 12600344579;
// N_GEN 1055 kz1.lst:1053 OBJECT 0000135702400003 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0484 = 4974009421890;
// N_GEN 1059 kz1.lst:1059 OBJECT 0110303204110102 [TESTED] N2 L:
// +ГРУППА/ШКГР=073032 +extra 00000
static const long long W_0485 = 117655999218691;
// N_GEN 1061 kz1.lst:1061 OBJECT 3260075402402003 [PROVED]
static const long long W_0486 = 5111447553562;
// N_GEN 1063 kz1.lst:1063 OBJECT 0112303201003032 [TESTED] N2 L:
// +ГРУППА/ШКГР=073032 +extra 20000
static const long long W_0487 = 240243039600640;
// N_GEN 1065 kz1.lst:1065 OBJECT 6647776102200000 [PROVED]
static const long long W_0488 = 233672411226178;
// N_GEN 1066 kz1.lst:1067 OBJECT 6510303104120102 [TESTED] N2 L:
// +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
static const long long W_0489 = 118205751494169;
// N_GEN 1068 kz1.lst:1069 OBJECT 3270075365003031 [TESTED] N2 R:
// +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
static const long long W_0490 = 233122940125184;
// N_GEN 1070 kz1.lst:1071 OBJECT 6500305202200000 [TESTED] N2 L:
// +ГРУППА/ГЛСОБГ=073033 +literal 00017 +extra 00000
static const long long W_0491 = 115456922845184;
// N_GEN 1071 kz1.lst:1073 OBJECT 3220075067700000 [PROVED]
static const long long W_0492 = 10995166740480;
// N_GEN 1073 kz1.lst:1075 OBJECT 0240000300400000 [PROVED]
static const long long W_0493 = 240243039600640;
// N_GEN 1075 kz1.lst:1077 OBJECT 6647776102200000 [PROVED]
static const long long W_0494 = 233672964870210;
// N_GEN 1076 kz1.lst:1079 OBJECT 6510307204110102 [TESTED] N2 L:
// +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 00000
static const long long W_0495 = 117656200545283;
// N_GEN 1078 kz1.lst:1081 OBJECT 3260077002402003 [PROVED]
static const long long W_0496 = 233810416633402;
// N_GEN 1080 kz1.lst:1083 OBJECT 6512307265003072 [TESTED] N2 L:
// +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 20000
static const long long W_0497 = 18143063103050;
// N_GEN 1082 kz1.lst:1085 OBJECT 0410010265153112 [TESTED] N2 R:
// +ГРУППА/ШКЗАПР=073073 +literal 00017 +extra 50000
static const long long W_0498 = 233123490334233;
// N_GEN 1084 kz1.lst:1087 OBJECT 6500311265103031 [TESTED] N2 L:
// +ГРУППА/ШКЗАПР=073073 +literal 00017 +extra 00000
static const long long W_0499 = 117656199966720;
// N_GEN 1086 kz1.lst:1089 OBJECT 3260077000230000 [PROVED]
static const long long W_0500 = 2199272085034;
// N_GEN 1088 kz1.lst:1091 OBJECT 0040001665153052 [TESTED] N2 R:
// +ГРУППА/ГЛСОБГ=073033 +literal 00017 +extra 50000
static const long long W_0501 = 19512198211;
// N_GEN 1090 kz1.lst:1093 OBJECT 0000221301102103 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0502 = 246910194221560;
// N_GEN 1092 kz1.lst:1095 OBJECT 7011010232600770 [PROVED]
static const long long W_0503 = 569283217869;
// N_GEN 1094 kz1.lst:1097 OBJECT 0010221373104715 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0504 = 10995173491182;
// N_GEN 1096 kz1.lst:1099 OBJECT 0240000332200756 [PROVED]
static const long long W_0505 = 245740850937924;
// N_GEN 1098 kz1.lst:1101 OBJECT 6770000010100104 [PROVED]
static const long long W_0506 = 619874845185;
// N_GEN 1101 kz1.lst:1104 OBJECT 0011012332701001 [PROVED]
static const long long W_0507 = 35735185171381;
// N_GEN 1103 kz1.lst:1106 OBJECT 1010007701121665 [TESTED] N2 R:
// +КОНФУС/МАСПР7=071665 +extra 20000
static const long long W_0508 = 2062396621313;
// N_GEN 1110 kz1.lst:1113 OBJECT 0036006032601001 [PROVED]
static const long long W_0509 = 115457344012288;
// N_GEN 1112 kz1.lst:1115 OBJECT 3220100176400000 [PROVED]
static const long long W_0510 = 266357135966306;
// N_GEN 1114 kz1.lst:1117 OBJECT 7444003236200142 [PROVED]
static const long long W_0511 = 257285720932444;
// N_GEN 1116 kz1.lst:1121 OBJECT 7240000000100134 [PROVED]
static const long long W_0512 = 13233365254144;
// N_GEN 1118 kz1.lst:1123 OBJECT 0300444202200000 [TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0513 = 18143049277521;
// N_GEN 1119 kz1.lst:1125 OBJECT 0410010200360121 [PROVED]
static const long long W_0514 = 117656723783680;
// N_GEN 1121 kz1.lst:1127 OBJECT 3260102716400000 [PROVED]
static const long long W_0515 = 205058748350462;
// N_GEN 1123 kz1.lst:1129 OBJECT 5647776566477776 [PROVED]
static const long long W_0516 = 4966106584278;
// N_GEN 1125 kz1.lst:1131 OBJECT 0110210301152326 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0517 = 229319427350609;
// N_GEN 1127 kz1.lst:1133 OBJECT 6411022700360121 [PROVED]
static const long long W_0518 = 118206443323458;
// N_GEN 1129 kz1.lst:1135 OBJECT 3270102504100102 [PROVED]
static const long long W_0519 = 229319434240533;
// N_GEN 1131 kz1.lst:1137 OBJECT 6411022732601025 [PROVED]
static const long long W_0520 = 115457493204992;
// N_GEN 1133 kz1.lst:1139 OBJECT 3220101267500000 [PROVED]
static const long long W_0521 = 205058818506752;
// N_GEN 1135 kz1.lst:1141 OBJECT 5647777202200000 [PROVED]
static const long long W_0522 = 53345960104244;
// N_GEN 1136 kz1.lst:1143 OBJECT 1410222300110464 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_0523 = 2062624542816;
// N_GEN 1138 kz1.lst:1145 OBJECT 0036007600150140 [PROVED]
static const long long W_0524 = 9895619103054;
// N_GEN 1140 kz1.lst:1148 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0525 = 53345960104244;
// N_GEN 1141 kz1.lst:1149 OBJECT 1410222300110464 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_0526 = 2062825947149;
// N_GEN 1143 kz1.lst:1151 OBJECT 0036011200400015 [PROVED]
static const long long W_0527 = 53345960367197;
// N_GEN 1145 kz1.lst:1153 OBJECT 1410222301112135 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_0528 = 52796208087041;
// N_GEN 1147 kz1.lst:1155 OBJECT 1400222316500001 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_0529 = 115457575059456;
// N_GEN 1149 kz1.lst:1157 OBJECT 3220101757700000 [PROVED]
static const long long W_0530 = 576545935427;
// N_GEN 1151 kz1.lst:1159 OBJECT 0010307464150103 [TESTED] N2 L:
// +ДИСП70/ШКЗЛ=003074 +extra 00000
static const long long W_0531 = 229386737419836;
// N_GEN 1153 kz1.lst:1161 OBJECT 6412010300003074 [TESTED] N2 R:
// +ДИСП70/ШКЗЛ=003074 +extra 00000
static const long long W_0532 = 118756349640704;
// N_GEN 1155 kz1.lst:1163 OBJECT 3300103602200000 [PROVED]
static const long long W_0533 = 64321638433284;
// N_GEN 1156 kz1.lst:1165 OBJECT 1650001432201004 [PROVED]
static const long long W_0534 = 245740849397760;
// N_GEN 1158 kz1.lst:1167 OBJECT 6770000002200000 [PROVED]
static const long long W_0535 = 257834134568960;
// N_GEN 1160 kz1.lst:1170 OBJECT 7247766000100000 [TESTED] N2 L:
// -ДИСП70/ДЛИН=000121 +literal 00001 +extra 00000
static const long long W_0536 = 45079991418960;
// N_GEN 1162 kz1.lst:1172 OBJECT 1220000070000120 [TESTED] N2 R:
// +ДИСП70/ДЛИН=000121 -literal 00001 +extra 00000
static const long long W_0537 = 10995173491224;
// N_GEN 1164 kz1.lst:1174 OBJECT 0240000332201030 [PROVED]
static const long long W_0538 = 263333035508739;
// N_GEN 1166 kz1.lst:1176 OBJECT 7370000002402003 [PROVED]
static const long long W_0539 = 18143049193165;
// N_GEN 1168 kz1.lst:1178 OBJECT 0410010200113315 [TESTED] N2 R:
// +ДИСП70/ШККТ=003315 +extra 10000
static const long long W_0540 = 716403902157;
// N_GEN 1170 kz1.lst:1180 OBJECT 0012331500003315 [TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 20000
static const long long W_0541 = 10995167199232;
// N_GEN 1172 kz1.lst:1182 OBJECT 0240000302200000 [PROVED]
static const long long W_0542 = 257835343577154;
// N_GEN 1178 kz1.lst:1191 OBJECT 7247777004100102 [TESTED] N2 L: +literal 00001
// -ДИСП70/КГРУП=000011 +extra 00000
static const long long W_0543 = 689130438663;
// N_GEN 1180 kz1.lst:1193 OBJECT 0012016330000007 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0544 = 106103004239063;
// N_GEN 1182 kz1.lst:1195 OBJECT 3010000770112327 [TESTED] N2 R:
// +ДИСП70/ГРУП=002317 +ДИСП70/КГРУП=000011 +extra 10000
static const long long W_0545 = 246311398474272;
// N_GEN 1184 kz1.lst:1197 OBJECT 7000232732201040 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +ДИСП70/КГРУП=000011 +extra 00000
static const long long W_0546 = 263333050220541;
// N_GEN 1186 kz1.lst:1199 OBJECT 7370000072477775 [TESTED] N2 R: +literal 00001
// -ДИСП70/КЛЕСТ=000004 +extra 00000
static const long long W_0547 = 106103004239067;
// N_GEN 1188 kz1.lst:1201 OBJECT 3010000770112333 [TESTED] N2 R:
// +ДИСП70/ЛЕСТ=002330 +ДИСП70/КЛЕСТ=000004 +extra 10000
static const long long W_0548 = 246311465583139;
// N_GEN 1190 kz1.lst:1203 OBJECT 7000233332201043 [TESTED] N2 L:
// +ДИСП70/ЛЕСТ=002330 +ДИСП70/КЛЕСТ=000004 +extra 00000
static const long long W_0549 = 263333034885429;
// N_GEN 1192 kz1.lst:1205 OBJECT 7370000000100465 [TESTED] N2 R:
// +ДИСП70/НОМАРС=000465 +extra 00000
static const long long W_0550 = 18280495153704;
// N_GEN 1194 kz1.lst:1207 OBJECT 0412010232701050 [PROVED]
static const long long W_0551 = 5184160054;
// N_GEN 1196 kz1.lst:1209 OBJECT 0000046500000466 [TESTED] N2 L:
// +ДИСП70/НОМАРС=000465 +extra 00000
static const long long W_0552 = 570694869058;
// N_GEN 1198 kz1.lst:1211 OBJECT 0010234004120102 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0553 = 20944978476;
// N_GEN 1200 kz1.lst:1213 OBJECT 0000234032601054 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0554 = 567992701037;
// N_GEN 1202 kz1.lst:1215 OBJECT 0010207700150155 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0555 = 18237423616;
// N_GEN 1204 kz1.lst:1217 OBJECT 0000207702200000 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0556 = 10995166905411;
// N_GEN 1205 kz1.lst:1219 OBJECT 0240000301102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0557 = 105553241637072;
// N_GEN 1207 kz1.lst:1221 OBJECT 3000000736200320 [TESTED] N2 R:
// +КЗ/ВЫКИД3=010320 -КЗ/КЗ=010000 +extra 00000
static const long long W_0558 = 257285721622915;
// N_GEN 1209 kz1.lst:1223 OBJECT 7240000002604603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0559 = 1305670189058;
// N_GEN 1211 kz1.lst:1225 OBJECT 0023000000400002 [PROVED]
static const long long W_0560 = 894777985485;
// N_GEN 1213 kz1.lst:1227 OBJECT 0015012473104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0561 = 10995172933639;
// N_GEN 1215 kz1.lst:1229 OBJECT 0240000330100007 [PROVED]
static const long long W_0562 = 35872681230893;
// N_GEN 1217 kz1.lst:1231 OBJECT 1012010233001055 [PROVED]
static const long long W_0563 = 2336686658105;
// N_GEN 1219 kz1.lst:1233 OBJECT 0042001530151071 [PROVED]
static const long long W_0564 = 123146948608062;
// N_GEN 1221 kz1.lst:1235 OBJECT 3400014210100076 [TESTED] N2 L:
// +КЗ/ВЫДТТ=010142 -КЗ/КЗ=010000 +extra 00000
static const long long W_0565 = 123147015716931;
// N_GEN 1223 kz1.lst:1237 OBJECT 3400014610100103 [TESTED] N2 L:
// +КЗ/ВЫДТТ=010142 +literal 00004 +extra 00000
static const long long W_0566 = 123147037442493;
// N_GEN 1225 kz1.lst:1239 OBJECT 3400014733000675 [TESTED] N2 L:
// +КЗ/ВЫДТТ=010142 +literal 00005 +extra 00000
static const long long W_0567 = 107;
// N_GEN 1227 kz1.lst:1241 OBJECT 0000000000000153 [PROVED]
static const long long W_0568 = 113;
// N_GEN 1228 kz1.lst:1242 OBJECT 0000000000000161 [PROVED]
static const long long W_0569 = 2625892450304;
// N_GEN 1229 kz1.lst:1243 OBJECT 0046154330600000 [PROVED]
static const long long W_0570 = 131192;
// N_GEN 1230 kz1.lst:1244 OBJECT 0000000000400170 [PROVED]
static const long long W_0571 = 131941395333120;
// N_GEN 1231 kz1.lst:1245 OBJECT 3600000000000000 [PROVED]
static const long long W_0572 = 2130361483496;
// N_GEN 1232 kz1.lst:1246 OBJECT 0037000334100350 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0573 = 2062574457939;
// N_GEN 1234 kz1.lst:1248 OBJECT 0036007301112123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0574 = 105567770149103;
// N_GEN 1236 kz1.lst:1252 OBJECT 3000155134100357 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0575 = 2062926516582;
// N_GEN 1238 kz1.lst:1254 OBJECT 0036012000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0576 = 106598068490304;
// N_GEN 1240 kz1.lst:1256 OBJECT 3017151400310100 [PROVED]
static const long long W_0577 = 105567703040238;
// N_GEN 1242 kz1.lst:1258 OBJECT 3000154534100356 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0578 = 2062943293797;
// N_GEN 1244 kz1.lst:1260 OBJECT 0036012100110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0579 = 117657542107481;
// N_GEN 1246 kz1.lst:1262 OBJECT 3260111000120531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0580 = 117657682616888;
// N_GEN 1248 kz1.lst:1264 OBJECT 3260112030121070 [PROVED]
static const long long W_0581 = 117657682616887;
// N_GEN 1250 kz1.lst:1266 OBJECT 3260112030121067 [PROVED]
static const long long W_0582 = 117657676325150;
// N_GEN 1252 kz1.lst:1268 OBJECT 3260112000120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0583 = 117657676873728;
// N_GEN 1254 kz1.lst:1270 OBJECT 3260112002200000 [PROVED]
static const long long W_0584 = 123699101733971;
// N_GEN 1255 kz1.lst:1272 OBJECT 3410036101112123 [TESTED] N2 L:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0585 = 105980086682187;
// N_GEN 1257 kz1.lst:1274 OBJECT 3006155132701113 [PROVED]
static const long long W_0586 = 105567645925376;
// N_GEN 1259 kz1.lst:1276 OBJECT 3000154202200000 [PROVED]
static const long long W_0587 = 35735275082615;
// N_GEN 1260 kz1.lst:1278 OBJECT 1010010430111567 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0588 = 118207456248047;
// N_GEN 1262 kz1.lst:1280 OBJECT 3270112134100357 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0589 = 5047045874533;
// N_GEN 1264 kz1.lst:1282 OBJECT 0111343330061545 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0590 = 118207455167331;
// N_GEN 1266 kz1.lst:1284 OBJECT 3270112130001543 [PROVED]
static const long long W_0591 = 118757222055936;
// N_GEN 1268 kz1.lst:1286 OBJECT 3300112202200000 [PROVED]
static const long long W_0592 = 106117524882274;
// N_GEN 1269 kz1.lst:1288 OBJECT 3010155130001542 [PROVED]
static const long long W_0593 = 106117457773411;
// N_GEN 1271 kz1.lst:1290 OBJECT 3010154530001543 [PROVED]
static const long long W_0594 = 549770266958;
// N_GEN 1273 kz1.lst:1292 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0595 = 10995166732344;
// N_GEN 1275 kz1.lst:1294 OBJECT 0240000300360070 [PROVED]
static const long long W_0596 = 2199090487358;
// N_GEN 1277 kz1.lst:1296 OBJECT 0040000400360076 [PROVED]
static const long long W_0597 = 106460646257030;
// N_GEN 1279 kz1.lst:1298 OBJECT 3015151500130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0598 = 105567316116296;
// N_GEN 1281 kz1.lst:1300 OBJECT 3000151630101510 [PROVED]
static const long long W_0599 = 118207631100238;
// N_GEN 1283 kz1.lst:1302 OBJECT 3270113367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0600 = 10995166732344;
// N_GEN 1285 kz1.lst:1304 OBJECT 0240000300360070 [PROVED]
static const long long W_0601 = 2199207927870;
// N_GEN 1287 kz1.lst:1306 OBJECT 0040001300360076 [PROVED]
static const long long W_0602 = 106460579148166;
// N_GEN 1289 kz1.lst:1308 OBJECT 3015151100130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0603 = 105567223609925;
// N_GEN 1291 kz1.lst:1310 OBJECT 3000151067175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0604 = 106117081107070;
// N_GEN 1293 kz1.lst:1312 OBJECT 3010151673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0605 = 10995166650368;
// N_GEN 1295 kz1.lst:1316 OBJECT 0240000300120000 [PROVED]
static const long long W_0606 = 117657884492398;
// N_GEN 1297 kz1.lst:1318 OBJECT 3260113432201156 [PROVED]
static const long long W_0607 = 32985356206317;
// N_GEN 1299 kz1.lst:1320 OBJECT 0740000034100355 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0608 = 2062171541648;
// N_GEN 1301 kz1.lst:1322 OBJECT 0036004300110220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0609 = 117658179678326;
// N_GEN 1303 kz1.lst:1324 OBJECT 3260115600230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0610 = 2199164846311;
// N_GEN 1305 kz1.lst:1326 OBJECT 0040001034100347 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
static const long long W_0611 = 71475393135214;
// N_GEN 1307 kz1.lst:1328 OBJECT 2020065132601156 [PROVED]
static const long long W_0612 = 2063343585700;
// N_GEN 1311 kz1.lst:1332 OBJECT 0036015067104644 [TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0613 = 105567192481801;
// N_GEN 1314 kz1.lst:1335 OBJECT 3000150700400011 [PROVED]
static const long long W_0614 = 72911515934782;
// N_GEN 1316 kz1.lst:1337 OBJECT 2045001100360076 [PROVED]
static const long long W_0615 = 2199107731456;
// N_GEN 1318 kz1.lst:1339 OBJECT 0040000502200000 [PROVED]
static const long long W_0616 = 72911453978636;
// N_GEN 1319 kz1.lst:1341 OBJECT 2045000524100014 [PROVED]
static const long long W_0617 = 106323581599756;
// N_GEN 1321 kz1.lst:1343 OBJECT 3013154324000014 [PROVED]
static const long long W_0618 = 150633098280973;
// N_GEN 1323 kz1.lst:1345 OBJECT 4220000024100015 [PROVED]
static const long long W_0619 = 106323568558080;
// N_GEN 1325 kz1.lst:1347 OBJECT 3013154242200000 [PROVED]
static const long long W_0620 = 87961155698932;
// N_GEN 1327 kz1.lst:1349 OBJECT 2400001534100364 [TESTED] N2 R:
// +КЗ/СТАТЗ=010347 +literal 00015 +extra 00000
static const long long W_0621 = 159093533704665;
// N_GEN 1329 kz1.lst:1351 OBJECT 4413073144000731 [PROVED]
static const long long W_0622 = 552188633107;
// N_GEN 1331 kz1.lst:1353 OBJECT 0010022100360023 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0623 = 105567125274624;
// N_GEN 1333 kz1.lst:1355 OBJECT 3000150300100000 [PROVED]
static const long long W_0624 = 105567805374466;
// N_GEN 1335 kz1.lst:1357 OBJECT 3000155342400002 [PROVED]
static const long long W_0625 = 150633097232397;
// N_GEN 1338 kz1.lst:1360 OBJECT 4220000020100015 [PROVED]
static const long long W_0626 = 642774991721;
// N_GEN 1340 kz1.lst:1362 OBJECT 0011265030001551 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0627 = 257285720920805;
// N_GEN 1342 kz1.lst:1364 OBJECT 7240000000051345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0628 = 118208068222977;
// N_GEN 1344 kz1.lst:1366 OBJECT 3270116572500001 [PROVED]
static const long long W_0629 = 150633097232397;
// N_GEN 1346 kz1.lst:1368 OBJECT 4220000020100015 [PROVED]
static const long long W_0630 = 2063066989413;
// N_GEN 1348 kz1.lst:1370 OBJECT 0036013030001545 [PROVED]
static const long long W_0631 = 356036346489;
// N_GEN 1350 kz1.lst:1372 OBJECT 0005134532701171 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0632 = 257835510857728;
// N_GEN 1352 kz1.lst:1374 OBJECT 7250000202200000 [PROVED]
static const long long W_0633 = 106117524902757;
// N_GEN 1353 kz1.lst:1376 OBJECT 3010155130051545 [PROVED]
static const long long W_0634 = 118210770903054;
// N_GEN 1355 kz1.lst:1378 OBJECT 3270142700420016 [PROVED]
static const long long W_0635 = 689114382974;
// N_GEN 1357 kz1.lst:1382 OBJECT 0012016232601176 [PROVED]
static const long long W_0636 = 106117560586328;
// N_GEN 1360 kz1.lst:1385 OBJECT 3010155340150130 [PROVED]
static const long long W_0637 = 105567796920320;
// N_GEN 1362 kz1.lst:1387 OBJECT 3000155302200000 [PROVED]
static const long long W_0638 = 115459467640832;
// N_GEN 1363 kz1.lst:1389 OBJECT 3220120043400000 [PROVED]
static const long long W_0639 = 152832106562161;
// N_GEN 1365 kz1.lst:1391 OBJECT 4257777733001161 [PROVED]
static const long long W_0640 = 106117122982532;
// N_GEN 1369 kz1.lst:1395 OBJECT 3010152132701204 [PROVED]
static const long long W_0641 = 106116971234129;
// N_GEN 1371 kz1.lst:1397 OBJECT 3010151030001521 [PROVED]
static const long long W_0642 = 10995182111358;
// N_GEN 1373 kz1.lst:1399 OBJECT 0240000373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0643 = 687201780353;
// N_GEN 1375 kz1.lst:1401 OBJECT 0012000032601201 [PROVED]
static const long long W_0644 = 195987998109699;
// N_GEN 1377 kz1.lst:1403 OBJECT 5444000300370003 [PROVED]
static const long long W_0645 = 55250543837187;
// N_GEN 1379 kz1.lst:1405 OBJECT 1444000502400003 [PROVED]
static const long long W_0646 = 88510803513497;
// N_GEN 1381 kz1.lst:1407 OBJECT 2410000700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0647 = 2199079879526;
// N_GEN 1383 kz1.lst:1409 OBJECT 0040000330001546 [PROVED]
static const long long W_0648 = 117661060190211;
// N_GEN 1385 kz1.lst:1411 OBJECT 3260143154450003 [PROVED]
static const long long W_0649 = 53326414647649;
// N_GEN 1387 kz1.lst:1413 OBJECT 1410000600110541 [TESTED] N2 R:
// +ДИСП70/Е48Е47=000541 +extra 10000
static const long long W_0650 = 693124137769;
// N_GEN 1389 kz1.lst:1415 OBJECT 0012054132601451 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 20000
static const long long W_0651 = 53326414647379;
// N_GEN 1391 kz1.lst:1417 OBJECT 1410000600110123 [PROVED]
static const long long W_0652 = 118208336625667;
// N_GEN 1393 kz1.lst:1419 OBJECT 3270120572400003 [PROVED]
static const long long W_0653 = 53326414647384;
// N_GEN 1397 kz1.lst:1423 OBJECT 1410000600110130 [PROVED]
static const long long W_0654 = 117658568654854;
// N_GEN 1399 kz1.lst:1425 OBJECT 3260120514100006 [PROVED]
static const long long W_0655 = 619623187215;
// N_GEN 1401 kz1.lst:1427 OBJECT 0011010432701417 [PROVED]
static const long long W_0656 = 70918701355098;
// N_GEN 1403 kz1.lst:1429 OBJECT 2010001400110132 [PROVED]
static const long long W_0657 = 118211039789056;
// N_GEN 1405 kz1.lst:1431 OBJECT 3270144702200000 [PROVED]
static const long long W_0658 = 53326414647363;
// N_GEN 1406 kz1.lst:1433 OBJECT 1410000600110103 [PROVED]
static const long long W_0659 = 118209815052288;
// N_GEN 1408 kz1.lst:1435 OBJECT 3270133602200000 [PROVED]
static const long long W_0660 = 70918701355075;
// N_GEN 1409 kz1.lst:1437 OBJECT 2010001400110103 [PROVED]
static const long long W_0661 = 118208321880064;
// N_GEN 1411 kz1.lst:1439 OBJECT 3270120502200000 [PROVED]
static const long long W_0662 = 53326437716819;
// N_GEN 1412 kz1.lst:1441 OBJECT 1410000730111523 [PROVED]
static const long long W_0663 = 2062883160709;
// N_GEN 1415 kz1.lst:1446 OBJECT 0036011532601205 [PROVED]
static const long long W_0664 = 2199245705229;
// N_GEN 1417 kz1.lst:1448 OBJECT 0040001520450015 [PROVED]
static const long long W_0665 = 229248375754842;
// N_GEN 1420 kz1.lst:1451 OBJECT 6410001400110132 [PROVED]
static const long long W_0666 = 117659669659660;
// N_GEN 1422 kz1.lst:1453 OBJECT 3260130664100014 [PROVED]
static const long long W_0667 = 106461155857261;
// N_GEN 1424 kz1.lst:1455 OBJECT 3015155330111555 [PROVED]
static const long long W_0668 = 117658571768682;
// N_GEN 1426 kz1.lst:1457 OBJECT 3260120530001552 [PROVED]
static const long long W_0669 = 151732655554560;
// N_GEN 1428 kz1.lst:1459 OBJECT 4240000302200000 [PROVED]
static const long long W_0670 = 152832107905095;
// N_GEN 1429 kz1.lst:1461 OBJECT 4257777740100107 [PROVED]
static const long long W_0671 = 53395141132961;
// N_GEN 1431 kz1.lst:1463 OBJECT 1411000632701241 [PROVED]
static const long long W_0672 = 115459970990080;
// N_GEN 1433 kz1.lst:1465 OBJECT 3220123643500000 [PROVED]
static const long long W_0673 = 141288726893418;
// N_GEN 1435 kz1.lst:1467 OBJECT 4010013030111552 [PROVED]
static const long long W_0674 = 117658568654848;
// N_GEN 1437 kz1.lst:1469 OBJECT 3260120514100000 [PROVED]
static const long long W_0675 = 2062574457939;
// N_GEN 1440 kz1.lst:1472 OBJECT 0036007301112123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0676 = 105567648514053;
// N_GEN 1442 kz1.lst:1474 OBJECT 3000154214100005 [PROVED]
static const long long W_0677 = 2062926516582;
// N_GEN 1444 kz1.lst:1476 OBJECT 0036012000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0678 = 106598068490304;
// N_GEN 1446 kz1.lst:1478 OBJECT 3017151400310100 [PROVED]
static const long long W_0679 = 105567662702592;
// N_GEN 1448 kz1.lst:1480 OBJECT 3000154302200000 [PROVED]
static const long long W_0680 = 257835468914688;
// N_GEN 1450 kz1.lst:1483 OBJECT 7247777742200000 [PROVED]
static const long long W_0681 = 229248398824272;
// N_GEN 1452 kz1.lst:1485 OBJECT 6410001530111520 [PROVED]
static const long long W_0682 = 105911249765115;
// N_GEN 1454 kz1.lst:1487 OBJECT 3005154232701373 [PROVED]
static const long long W_0683 = 105567660670978;
// N_GEN 1456 kz1.lst:1489 OBJECT 3000154272400002 [PROVED]
static const long long W_0684 = 229248375756200;
// N_GEN 1458 kz1.lst:1491 OBJECT 6410001400112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0685 = 105911266542339;
// N_GEN 1460 kz1.lst:1493 OBJECT 3005154332701403 [PROVED]
static const long long W_0686 = 105567675777036;
// N_GEN 1462 kz1.lst:1495 OBJECT 3000154364100014 [PROVED]
static const long long W_0687 = 2063168373381;
// N_GEN 1464 kz1.lst:1497 OBJECT 0036013632601205 [PROVED]
static const long long W_0688 = 345510109218;
// N_GEN 1466 kz1.lst:1499 OBJECT 0005016200360042 [PROVED]
static const long long W_0689 = 105567752880945;
// N_GEN 1468 kz1.lst:1501 OBJECT 3000155032201461 [PROVED]
static const long long W_0690 = 9895615954944;
// N_GEN 1470 kz1.lst:1504 OBJECT 0220000053100000 [PROVED]
static const long long W_0691 = 229248382047086;
// N_GEN 1471 kz1.lst:1505 OBJECT 6410001430111556 [PROVED]
static const long long W_0692 = 106461021655912;
// N_GEN 1473 kz1.lst:1507 OBJECT 3015154330151550 [PROVED]
static const long long W_0693 = 228698628882432;
// N_GEN 1475 kz1.lst:1511 OBJECT 6400001442200000 [PROVED]
static const long long W_0694 = 229248398824276;
// N_GEN 1477 kz1.lst:1513 OBJECT 6410001530111524 [PROVED]
static const long long W_0695 = 106461007511552;
// N_GEN 1479 kz1.lst:1515 OBJECT 3015154242200000 [PROVED]
static const long long W_0696 = 228698639859719;
// N_GEN 1481 kz1.lst:1517 OBJECT 6400001514100007 [PROVED]
static const long long W_0697 = 2063345947251;
// N_GEN 1486 kz1.lst:1522 OBJECT 0036015100111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0698 = 347849032382;
// N_GEN 1488 kz1.lst:1524 OBJECT 0005037532601276 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 50000
static const long long W_0699 = 2336596463729;
// N_GEN 1490 kz1.lst:1526 OBJECT 0042001000110161 [PROVED]
static const long long W_0700 = 2061990146055;
// N_GEN 1492 kz1.lst:1528 OBJECT 0036003014130007 [PROVED]
static const long long W_0701 = 52776676163584;
// N_GEN 1494 kz1.lst:1530 OBJECT 1400000702200000 [PROVED]
static const long long W_0702 = 2336596471922;
// N_GEN 1495 kz1.lst:1532 OBJECT 0042001000130162 [PROVED]
static const long long W_0703 = 2062006931463;
// N_GEN 1497 kz1.lst:1534 OBJECT 0036003114150007 [PROVED]
static const long long W_0704 = 894530748423;
// N_GEN 1499 kz1.lst:1536 OBJECT 0015010614000007 [PROVED]
static const long long W_0705 = 143211608211456;
// N_GEN 1501 kz1.lst:1538 OBJECT 4044001502200000 [PROVED]
static const long long W_0706 = 53326421492424;
// N_GEN 1502 kz1.lst:1540 OBJECT 1410000632201310 [PROVED]
static const long long W_0707 = 244091595718655;
// N_GEN 1504 kz1.lst:1542 OBJECT 6740000066577777 [PROVED]
static const long long W_0708 = 229318088237062;
// N_GEN 1506 kz1.lst:1544 OBJECT 6411010714120006 [PROVED]
static const long long W_0709 = 52776665875138;
// N_GEN 1508 kz1.lst:1546 OBJECT 1400000633001302 [PROVED]
static const long long W_0710 = 53326420956015;
// N_GEN 1510 kz1.lst:1548 OBJECT 1410000630151557 [PROVED]
static const long long W_0711 = 106255058796544;
// N_GEN 1512 kz1.lst:1550 OBJECT 3012155702200000 [PROVED]
static const long long W_0712 = 688674308102;
// N_GEN 1513 kz1.lst:1552 OBJECT 0012013014000006 [PROVED]
static const long long W_0713 = 105567262638087;
// N_GEN 1515 kz1.lst:1554 OBJECT 3000151314100007 [PROVED]
static const long long W_0714 = 2062607835226;
// N_GEN 1518 kz1.lst:1557 OBJECT 0036007500360132 [PROVED]
static const long long W_0715 = 689180771172;
// N_GEN 1520 kz1.lst:1559 OBJECT 0012016630001544 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0716 = 53326436671495;
// N_GEN 1522 kz1.lst:1561 OBJECT 1410000724120007 [PROVED]
static const long long W_0717 = 621047488519;
// N_GEN 1524 kz1.lst:1563 OBJECT 0011023124120007 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0718 = 87961059344398;
// N_GEN 1526 kz1.lst:1565 OBJECT 2400000754440016 [PROVED]
static const long long W_0719 = 248764737552391;
// N_GEN 1528 kz1.lst:1567 OBJECT 7044001564100007 [PROVED]
static const long long W_0720 = 621042335758;
// N_GEN 1530 kz1.lst:1569 OBJECT 0011023100400016 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0721 = 117659919339534;
// N_GEN 1532 kz1.lst:1571 OBJECT 3260132554450016 [PROVED]
static const long long W_0722 = 246840477999165;
// N_GEN 1534 kz1.lst:1573 OBJECT 7010000700360075 [PROVED]
static const long long W_0723 = 2063094292598;
// N_GEN 1536 kz1.lst:1577 OBJECT 0036013200120166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0724 = 105911283286735;
// N_GEN 1538 kz1.lst:1579 OBJECT 3005154432601317 [PROVED]
static const long long W_0725 = 229248298160992;
// N_GEN 1540 kz1.lst:1581 OBJECT 6410000730111540 [PROVED]
static const long long W_0726 = 106461079273479;
// N_GEN 1542 kz1.lst:1583 OBJECT 3015154664000007 [PROVED]
static const long long W_0727 = 2336700276743;
// N_GEN 1544 kz1.lst:1585 OBJECT 0042001614120007 [PROVED]
static const long long W_0728 = 621045391367;
// N_GEN 1546 kz1.lst:1587 OBJECT 0011023114120007 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0729 = 106460753208147;
// N_GEN 1548 kz1.lst:1589 OBJECT 3015152330121523 [PROVED]
static const long long W_0730 = 52776675606673;
// N_GEN 1550 kz1.lst:1591 OBJECT 1400000700100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0731 = 628994727990;
// N_GEN 1552 kz1.lst:1593 OBJECT 0011116300360066 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0732 = 53669998362629;
// N_GEN 1554 kz1.lst:1595 OBJECT 1415000514000005 [PROVED]
static const long long W_0733 = 118758077693952;
// N_GEN 1556 kz1.lst:1597 OBJECT 3300120502200000 [PROVED]
static const long long W_0734 = 53326397956170;
// N_GEN 1559 kz1.lst:1601 OBJECT 1410000500360112 [PROVED]
static const long long W_0735 = 624062226495;
// N_GEN 1561 kz1.lst:1603 OBJECT 0011051500360077 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0736 = 2199290249216;
// N_GEN 1563 kz1.lst:1605 OBJECT 0040001772400000 [PROVED]
static const long long W_0737 = 117658821918720;
// N_GEN 1565 kz1.lst:1607 OBJECT 3260122422200000 [PROVED]
static const long long W_0738 = 264446521939368;
// N_GEN 1567 kz1.lst:1609 OBJECT 7410150100112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0739 = 356036313733;
// N_GEN 1569 kz1.lst:1611 OBJECT 0005134532601205 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0740 = 80264364589889;
// N_GEN 1571 kz1.lst:1613 OBJECT 2220000074101501 [PROVED]
static const long long W_0741 = 642758935284;
// N_GEN 1573 kz1.lst:1615 OBJECT 0011264732601364 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0742 = 257285741903884;
// N_GEN 1575 kz1.lst:1617 OBJECT 7240000120100014 [PROVED]
static const long long W_0743 = 619606409962;
// N_GEN 1577 kz1.lst:1619 OBJECT 0011010332701352 [PROVED]
static const long long W_0744 = 70918701355084;
// N_GEN 1579 kz1.lst:1621 OBJECT 2010001400110114 [PROVED]
static const long long W_0745 = 117658566066176;
// N_GEN 1581 kz1.lst:1623 OBJECT 3260120502200000 [PROVED]
static const long long W_0746 = 70932475450791;
// N_GEN 1582 kz1.lst:1625 OBJECT 2010150100112647 [TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0747 = 757430485865;
// N_GEN 1584 kz1.lst:1627 OBJECT 0013013230001551 [PROVED]
static const long long W_0748 = 80264364589889;
// N_GEN 1586 kz1.lst:1629 OBJECT 2220000074101501 [PROVED]
static const long long W_0749 = 642758255465;
// N_GEN 1588 kz1.lst:1631 OBJECT 0011264730121551 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0750 = 118208325518144;
// N_GEN 1590 kz1.lst:1633 OBJECT 3270120520101500 [PROVED]
static const long long W_0751 = 106254964589298;
// N_GEN 1592 kz1.lst:1635 OBJECT 3012155132701362 [PROVED]
static const long long W_0752 = 70918701371459;
// N_GEN 1594 kz1.lst:1637 OBJECT 2010001400150103 [PROVED]
static const long long W_0753 = 688323035148;
// N_GEN 1596 kz1.lst:1641 OBJECT 0012010320000014 [PROVED]
static const long long W_0754 = 70932475450792;
// N_GEN 1598 kz1.lst:1643 OBJECT 2010150100112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0755 = 106461120168769;
// N_GEN 1600 kz1.lst:1645 OBJECT 3015155120001501 [PROVED]
static const long long W_0756 = 53326414651459;
// N_GEN 1602 kz1.lst:1647 OBJECT 1410000600120103 [PROVED]
static const long long W_0757 = 52776661975045;
// N_GEN 1604 kz1.lst:1649 OBJECT 1400000614100005 [PROVED]
static const long long W_0758 = 106185654009861;
// N_GEN 1606 kz1.lst:1651 OBJECT 3011150614000005 [PROVED]
static const long long W_0759 = 105567259492352;
// N_GEN 1608 kz1.lst:1653 OBJECT 3000151300100000 [PROVED]
static const long long W_0760 = 80264364557120;
// N_GEN 1610 kz1.lst:1655 OBJECT 2220000074001500 [PROVED]
static const long long W_0761 = 115459809476608;
// N_GEN 1612 kz1.lst:1657 OBJECT 3220122473400000 [PROVED]
static const long long W_0762 = 118758362906624;
// N_GEN 1614 kz1.lst:1659 OBJECT 3300122602200000 [PROVED]
static const long long W_0763 = 2336603439875;
// N_GEN 1616 kz1.lst:1662 OBJECT 0042001032601403 [PROVED]
static const long long W_0764 = 143211639799807;
// N_GEN 1618 kz1.lst:1664 OBJECT 4044001672577777 [PROVED]
static const long long W_0765 = 70918716035140;
// N_GEN 1620 kz1.lst:1666 OBJECT 2010001470110104 [PROVED]
static const long long W_0766 = 118210441544554;
// N_GEN 1622 kz1.lst:1668 OBJECT 3270140330101552 [PROVED]
static const long long W_0767 = 246910563320579;
// N_GEN 1625 kz1.lst:1671 OBJECT 7011013032601403 [PROVED]
static const long long W_0768 = 53326429343815;
// N_GEN 1628 kz1.lst:1674 OBJECT 1410000670150107 [PROVED]
static const long long W_0769 = 52776665088843;
// N_GEN 1630 kz1.lst:1676 OBJECT 1400000630001513 [PROVED]
static const long long W_0770 = 248764647080616;
// N_GEN 1633 kz1.lst:1679 OBJECT 7044001033001250 [PROVED]
static const long long W_0771 = 70918701355095;
// N_GEN 1637 kz1.lst:1683 OBJECT 2010001400110127 [PROVED]
static const long long W_0772 = 118210690056198;
// N_GEN 1639 kz1.lst:1685 OBJECT 3270142214100006 [PROVED]
static const long long W_0773 = 619606409861;
// N_GEN 1641 kz1.lst:1687 OBJECT 0011010332701205 [PROVED]
static const long long W_0774 = 53326414663747;
// N_GEN 1643 kz1.lst:1689 OBJECT 1410000600150103 [PROVED]
static const long long W_0775 = 52776665088843;
// N_GEN 1645 kz1.lst:1691 OBJECT 1400000630001513 [PROVED]
static const long long W_0776 = 256186232374103;
// N_GEN 1647 kz1.lst:1693 OBJECT 7220000130101527 [PROVED]
static const long long W_0777 = 105567581405184;
// N_GEN 1649 kz1.lst:1695 OBJECT 3000153614100000 [PROVED]
static const long long W_0778 = 5035016655701;
// N_GEN 1651 kz1.lst:1697 OBJECT 0111211630211525 [TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0779 = 106460803498847;
// N_GEN 1653 kz1.lst:1699 OBJECT 3015152630001537 [PROVED]
static const long long W_0780 = 115463198212096;
// N_GEN 1655 kz1.lst:1701 OBJECT 3220153672400000 [PROVED]
static const long long W_0781 = 115459548119040;
// N_GEN 1657 kz1.lst:1703 OBJECT 3220120526400000 [PROVED]
static const long long W_0782 = 10995173688091;
// N_GEN 1659 kz1.lst:1707 OBJECT 0240000333001433 [PROVED]
static const long long W_0783 = 70918701355098;
// N_GEN 1661 kz1.lst:1709 OBJECT 2010001400110132 [PROVED]
static const long long W_0784 = 118208543621132;
// N_GEN 1664 kz1.lst:1712 OBJECT 3270122220100014 [PROVED]
static const long long W_0785 = 619975508626;
// N_GEN 1667 kz1.lst:1715 OBJECT 0011013132701222 [PROVED]
static const long long W_0786 = 11012346512447;
// N_GEN 1669 kz1.lst:1717 OBJECT 0240200300102077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0787 = 894863148095;
// N_GEN 1671 kz1.lst:1719 OBJECT 0015013200002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0788 = 53326314070120;
// N_GEN 1673 kz1.lst:1721 OBJECT 1410000000360150 [PROVED]
static const long long W_0789 = 17991500664;
// N_GEN 1675 kz1.lst:1723 OBJECT 0000206030101570 [TESTED] N2 L:
// +ДИСП70/ТР5=002060 +extra 00000
static const long long W_0790 = 18009031432;
// N_GEN 1677 kz1.lst:1725 OBJECT 0000206133001410 [TESTED] N2 L:
// +ДИСП70/ТУМБ6=002061 +extra 00000
static const long long W_0791 = 2336697131121;
// N_GEN 1679 kz1.lst:1727 OBJECT 0042001600120161 [PROVED]
static const long long W_0792 = 117658421559934;
// N_GEN 1682 kz1.lst:1730 OBJECT 3260117433001176 [PROVED]
static const long long W_0793 = 106117081107092;
// N_GEN 1686 kz1.lst:1734 OBJECT 3010151673105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0794 = 10995173688093;
// N_GEN 1688 kz1.lst:1736 OBJECT 0240000333001435 [PROVED]
static const long long W_0795 = 90435273490432;
// N_GEN 1690 kz1.lst:1738 OBJECT 2444003226400000 [PROVED]
static const long long W_0796 = 551300106530;
// N_GEN 1692 kz1.lst:1740 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0797 = 106117022286623;
// N_GEN 1694 kz1.lst:1742 OBJECT 3010151332601437 [PROVED]
static const long long W_0798 = 106117131438740;
// N_GEN 1696 kz1.lst:1744 OBJECT 3010152173105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0799 = 106117080087144;
// N_GEN 1699 kz1.lst:1747 OBJECT 3010151667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0800 = 106117080058190;
// N_GEN 1701 kz1.lst:1749 OBJECT 3010151667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0801 = 106116979394894;
// N_GEN 1703 kz1.lst:1751 OBJECT 3010151067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0802 = 10995174736077;
// N_GEN 1705 kz1.lst:1753 OBJECT 0240000337000315 [TESTED] N2 R:
// +КЗ/КЗ18А1=010315 -КЗ/КЗ=010000 +extra 00000
static const long long W_0803 = 106117022286629;
// N_GEN 1707 kz1.lst:1755 OBJECT 3010151332601445 [PROVED]
static const long long W_0804 = 106117131438740;
// N_GEN 1709 kz1.lst:1757 OBJECT 3010152173105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0805 = 106117081107092;
// N_GEN 1711 kz1.lst:1759 OBJECT 3010151673105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0806 = 118760661385216;
// N_GEN 1713 kz1.lst:1761 OBJECT 3300143702200000 [PROVED]
static const long long W_0807 = 70918701355099;
// N_GEN 1714 kz1.lst:1763 OBJECT 2010001400110133 [PROVED]
static const long long W_0808 = 118210693956229;
// N_GEN 1716 kz1.lst:1765 OBJECT 3270142233001205 [PROVED]
static const long long W_0809 = 106116948287537;
// N_GEN 1718 kz1.lst:1767 OBJECT 3010150700360061 [PROVED]
static const long long W_0810 = 53463876670291;
// N_GEN 1720 kz1.lst:1771 OBJECT 1412000730111523 [PROVED]
static const long long W_0811 = 53463873486855;
// N_GEN 1722 kz1.lst:1773 OBJECT 1412000714000007 [PROVED]
static const long long W_0812 = 53326414664033;
// N_GEN 1724 kz1.lst:1775 OBJECT 1410000600150541 [TESTED] N2 R:
// +ДИСП70/Е48Е47=000541 +extra 50000
static const long long W_0813 = 693120270342;
// N_GEN 1726 kz1.lst:1777 OBJECT 0012054114000006 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 20000
static const long long W_0814 = 53326404162412;
// N_GEN 1728 kz1.lst:1779 OBJECT 1410000530111554 [PROVED]
static const long long W_0815 = 52776648311627;
// N_GEN 1730 kz1.lst:1781 OBJECT 1400000530001513 [PROVED]
static const long long W_0816 = 118758178357248;
// N_GEN 1732 kz1.lst:1783 OBJECT 3300121302200000 [PROVED]
static const long long W_0817 = 53326414647365;
// N_GEN 1733 kz1.lst:1785 OBJECT 1410000600110105 [PROVED]
static const long long W_0818 = 118208324468741;
// N_GEN 1736 kz1.lst:1788 OBJECT 3270120514100005 [PROVED]
static const long long W_0819 = 2062070878352;
// N_GEN 1739 kz1.lst:1791 OBJECT 0036003500110220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0820 = 117661541376835;
// N_GEN 1741 kz1.lst:1793 OBJECT 3260146630121503 [PROVED]
static const long long W_0821 = 620898255493;
// N_GEN 1743 kz1.lst:1795 OBJECT 0011022032701205 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0822 = 53326431424656;
// N_GEN 1745 kz1.lst:1797 OBJECT 1410000700110220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0823 = 117661591708483;
// N_GEN 1747 kz1.lst:1799 OBJECT 3260147130121503 [PROVED]
static const long long W_0824 = 620898255493;
// N_GEN 1749 kz1.lst:1801 OBJECT 0011022032701205 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0825 = 53326431510633;
// N_GEN 1753 kz1.lst:1805 OBJECT 1410000700360151 [PROVED]
static const long long W_0826 = 628994736142;
// N_GEN 1755 kz1.lst:1807 OBJECT 0011116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0827 = 347849032512;
// N_GEN 1757 kz1.lst:1809 OBJECT 0005037532601500 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 50000
static const long long W_0828 = 2336596463729;
// N_GEN 1759 kz1.lst:1811 OBJECT 0042001000110161 [PROVED]
static const long long W_0829 = 2061990146055;
// N_GEN 1761 kz1.lst:1813 OBJECT 0036003014130007 [PROVED]
static const long long W_0830 = 2063345947251;
// N_GEN 1763 kz1.lst:1815 OBJECT 0036015100111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0831 = 2199258726400;
// N_GEN 1765 kz1.lst:1817 OBJECT 0040001602200000 [PROVED]
static const long long W_0832 = 246860812166211;
// N_GEN 1767 kz1.lst:1820 OBJECT 7010230301122103 [TESTED] N2 L:
// +ДИСП70/МПЗ=002303 +extra 00000
static const long long W_0833 = 246929531377422;
// N_GEN 1769 kz1.lst:1822 OBJECT 7011230300113416 [TESTED] N2 L:
// +ДИСП70/МПЗ=002303 +extra 10000
static const long long W_0834 = 117658576748544;
// N_GEN 1771 kz1.lst:1824 OBJECT 3260120553000000 [PROVED]
static const long long W_0835 = 0;
// N_GEN 1773 kz1.lst:1826 OBJECT 0000000000000000 [PROVED]
static const long long W_0836 = 131070;
// N_GEN 1774 kz1.lst:1827 OBJECT 0000000000377776 [PROVED]
static const long long W_0837 = 1;
// N_GEN 1777 kz1.lst:1830 OBJECT 0000000000000001 [PROVED]
static const long long W_0838 = 281474976678911;
// N_GEN 1778 kz1.lst:1831 OBJECT 7777777777701777 [PROVED]
static const long long W_0839 = 0;
// N_GEN 1779 kz1.lst:1832 OBJECT 0000000000000000 [PROVED]
static const long long W_0840 = 0;
// N_GEN 1780 kz1.lst:1833 OBJECT 0000000000000000 [PROVED]
static const long long W_0841 = 4932632576;
// N_GEN 1781 kz1.lst:1836 OBJECT 0000044600400000 [PROVED]
static const long long W_0842 = 0;
// N_GEN 1782 kz1.lst:1837 OBJECT 0000000000000000 [PROVED]
static const long long W_0843 = 0;
// N_GEN 1783 kz1.lst:1838 OBJECT 0000000000000000 [PROVED]
static const long long W_0844 = 140737488355428;
// N_GEN 1784 kz1.lst:1839 OBJECT 4000000000000144 [PROVED]
static const long long W_0845 = 6576799744;
// N_GEN 1785 kz1.lst:1840 OBJECT 0000061000400000 [PROVED]
static const long long W_0846 = 0;
// N_GEN 1786 kz1.lst:1841 OBJECT 0000000000000000 [PROVED]
static const long long W_0847 = 0;
// N_GEN 1787 kz1.lst:1842 OBJECT 0000000000000000 [PROVED]
static const long long W_0848 = 1073741823;
// N_GEN 1788 kz1.lst:1843 OBJECT 0000007777777777 [PROVED]
static const long long W_0849 = 0;
// N_GEN 1789 kz1.lst:1844 OBJECT 0000000000000000 [PROVED]
static const long long W_0850 = 33488896;
// N_GEN 1790 kz1.lst:1845 OBJECT 0000000177600000 [PROVED]
static const long long W_0851 = 8355840;
// N_GEN 1791 kz1.lst:1846 OBJECT 0000000037700000 [PROVED]
static const long long W_0852 = 281473902968832;
// N_GEN 1792 kz1.lst:1847 OBJECT 7777770000000000 [PROVED]
static const long long W_0853 = 50792192;
// N_GEN 1793 kz1.lst:1848 OBJECT 0000000301603400 [PROVED]
static const long long W_0854 = 16557098926097;
// N_GEN 1795 kz1.lst:1850 OBJECT 0360740000000021 [PROVED]
static const long long W_0855 = 2392869572367;
// N_GEN 1797 kz1.lst:1852 OBJECT 0042644211007417 [PROVED]
static const long long W_0856 = 2392870031119;
// N_GEN 1798 kz1.lst:1853 OBJECT 0042644212607417 [PROVED]
static const long long W_0857 = 2392871145231;
// N_GEN 1799 kz1.lst:1854 OBJECT 0042644217007417 [PROVED]
static const long long W_0858 = 2393037082383;
// N_GEN 1800 kz1.lst:1855 OBJECT 0042645410007417 [PROVED]
static const long long W_0859 = 2367066935055;
// N_GEN 1801 kz1.lst:1856 OBJECT 0042344013607417 [PROVED]
static const long long W_0860 = 2393070707214;
// N_GEN 1802 kz1.lst:1857 OBJECT 0042645610221016 [PROVED]
static const long long W_0861 = 2393070709774;
// N_GEN 1803 kz1.lst:1858 OBJECT 0042645610226016 [PROVED]
static const long long W_0862 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0864 = 281474976709632;
// N_GEN 1807 kz1.lst:1862 OBJECT 7777777777776000 [PROVED]
static const long long W_0865 = 4294967295;
// N_GEN 1808 kz1.lst:1863 OBJECT 0000037777777777 [PROVED]
static const long long W_0866 = 0;
// N_GEN 1809 kz1.lst:1864 OBJECT 0000000000000000 [PROVED]
static const long long W_0867 = 0;
// N_GEN 1810 kz1.lst:1865 OBJECT 0000000000000000 [PROVED]
static const long long W_0868 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0869 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0870 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0871 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0872 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 281474976703487;
// N_GEN 1819 kz1.lst:1874 OBJECT 7777777777761777 [PROVED]
static const long long W_0877 = 117440512;
// N_GEN 1820 kz1.lst:1875 OBJECT 0000000700000000 [PROVED]
static const long long W_0878 = 1056964608;
// N_GEN 1821 kz1.lst:1876 OBJECT 0000007700000000 [PROVED]
static const long long W_0879 = 32985348833280;
// N_GEN 1822 kz1.lst:1877 OBJECT 0740000000000000 [PROVED]
static const long long W_0880 = 281474909601792;
// N_GEN 1823 kz1.lst:1878 OBJECT 7777777400000000 [PROVED]
static const long long W_0881 = 280925220896768;
// N_GEN 1824 kz1.lst:1879 OBJECT 7770000000000000 [PROVED]
static const long long W_0882 = 0;
// N_GEN kz1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 281474959932415;
// N_GEN 1826 kz1.lst:1881 OBJECT 7777777677775777 [PROVED]
static const long long W_0884 = 156989644603392;
// N_GEN kz1.lst:0 OBJECT 4354400000000000 [PROVED]
static const long long W_0885 = 16682005299200;
// N_GEN kz1.lst:0 OBJECT 0362602500000000 [PROVED]
static const long long W_0886 = 13002801152;
// N_GEN kz1.lst:0 OBJECT 0000140701600000 [PROVED]
static const long long W_0887 = 2684354560;
// N_GEN kz1.lst:0 OBJECT 0000024000000000 [PROVED]
static const long long W_0888 = 17;
// N_GEN kz1.lst:0 OBJECT 0000000000000021 [PROVED]
static const long long W_0889 = 123698939995006;
// N_GEN 1829 kz1.lst:1889 OBJECT 3410034730121576 [PROVED]
static const long long W_0890 = 2063201927168;
// N_GEN 1831 kz1.lst:1891 OBJECT 0036014032600000 [PROVED]
static const long long W_0891 = 689064050688;
// N_GEN 1833 kz1.lst:1893 OBJECT 0012015732600000 [PROVED]
static const long long W_0892 = 689047273472;
// N_GEN 1835 kz1.lst:1895 OBJECT 0012015632600000 [PROVED]
static const long long W_0893 = 118747843592192;
// N_GEN 1837 kz1.lst:1897 OBJECT 3300004302200000 [PROVED]
static const long long W_0894 = 72125385801728;
// N_GEN 1838 kz1.lst:1901 OBJECT 2031440000000000 [PROVED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Й^")) return 0xa9;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⊃^")) return 0xd2;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // === SECTION: КЗ2 ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST kz1.lst:26 N_GEN 0085 КОМАНДА 00 010 0161  КЗ2    СЧ    Е2
// GENERATED/FROM-LST kz1.lst:27 N_GEN 0086 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// РАЗРЕШ.РАБОТЫ С СП
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE kz1.be:7 ∧ОТЛ УСТВ 1
// PROVENANCE lst-reloc TESTED  OBJECT 0010016167104623
    emit_word(W_0000, f);
    // === SECTION: КЗ23 ===
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST kz1.lst:28 N_GEN 0087 КОМАНДА 11 24 00000 КЗ23 УИА (М11)
// ПРИЗ:БУФЕР НЕ БРАЛИ
// GENERATED/FROM-LST kz1.lst:29 N_GEN 0088 КОМАНДА 12 24 00000 УИА (М12) НЕТ СП
// НА МБ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000052400000
    // TEXT ‘^ _ _ К^ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST kz1.lst:30 N_GEN 0089 КОМАНДА 04 24 77775  УИА   -3(М4)
// GENERATED/FROM-LST kz1.lst:31 N_GEN 0090 КОМАНДА 10 24 0000 УИА -СП+1(М10)
// GENERATED/N2 R: -ДИСП70/СП=000040 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2247777542477741
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST kz1.lst:32 N_GEN 0091 КОМАНДА 00 010 0000  СЧ    ЧВЫЗСП
// GENERATED/FROM-LST kz1.lst:33 N_GEN 0092 КОМАНДА 00 006 0000  ВЧОБ  КСП
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/N2 R: +ДИСП70/КСП=001522 +extra 60000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010146100061522
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST kz1.lst:34 N_GEN 0093 КОМАНДА 06 26 00013 10013 ПО НЕТНАБ
// ВСЕ В ОЗУ
// GENERATED/FROM-LST kz1.lst:35 N_GEN 0094 КОМАНДА 00 010 0000  СЧ    ЧВЫЗСП
// GENERATED/N2 R: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260001300101461
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST kz1.lst:36 N_GEN 0095 КОМАНДА 00 005 0000  ВЧ    КСП
// GENERATED/FROM-LST kz1.lst:37 N_GEN 0096 КОМАНДА 00 040 0012 УИ М12 ЧИСЛО СП
// НА МБ В ТАБЛИЦЕ УС
// GENERATED/N2 L: +ДИСП70/КСП=001522 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005152200400012
    // TEXT _ ¬ ⊃ 2 _ +
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST kz1.lst:38 N_GEN 0097 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST kz1.lst:39 N_GEN 0098 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// АБЗАЦ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST kz1.lst:40 N_GEN 0099 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:41 N_GEN 0100 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST kz1.lst:42 N_GEN 0101 КОМАНДА 00 040 0011 УИ М11 А АБЗАЦА
// GENERATED/FROM-LST kz1.lst:43 N_GEN 0102 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001100360076
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST kz1.lst:44 N_GEN 0103 КОМАНДА 06 015 1072 11072 ИЛИ НОМСЕК
// GENERATED/FROM-LST kz1.lst:45 N_GEN 0104 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3015107200150603
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST kz1.lst:46 N_GEN 0105 КОМАНДА 06 000 0007 10007  ЗП    РЯ
// GENERATED/FROM-LST kz1.lst:47 N_GEN 0106 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.ТАБЛ.УС-ОВ СП
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000773105176
    emit_word(W_0010, f);
    // === SECTION: НЕТНАБ ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST kz1.lst:48 N_GEN 0107 КОМАНДА 00 24 00003  НЕТНАБ УИА   3
// GENERATED/FROM-LST kz1.lst:49 N_GEN 0108 КОМАНДА 01 010 0000 СЧ ТУСП-1(М1)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000304102222
    // TEXT + _ 3 ⏨ 4^ (^
    emit_text_word(TEXT_02, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST kz1.lst:50 N_GEN 0109 КОМАНДА 00 036 0000  СДА   64-П
// GENERATED/FROM-LST kz1.lst:51 N_GEN 0110 КОМАНДА 00 22  0000  МОДА  СПНОМТ
// GENERATED/N2 L: +literal 00100 -ВЗУ/П=000001 +extra 60000
// GENERATED/N2 R: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007702257740
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST kz1.lst:52 N_GEN 0111 КОМАНДА 10 012 0000  НТЖ   СП-1(М10)
// GENERATED/FROM-LST kz1.lst:53 N_GEN 0112 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +ДИСП70/СП=000040 -literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4012003700110521
    // TEXT 0^ А^ : _ ↑^ ∧
    emit_text_word(TEXT_03, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST kz1.lst:54 N_GEN 0113 КОМАНДА 06 27 00027 10027 ПЕ НЕТОЙЗ
// СП ДРУГОЙ ЗАДАЧИ
// GENERATED/FROM-LST kz1.lst:55 N_GEN 0114 КОМАНДА 00 000 0000  ЗП    СТРЕЛ
// GENERATED/N2 R: +ДИСП70/СТРЕЛ=001523 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3270002700001523
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST kz1.lst:56 N_GEN 0115 КОМАНДА 00 22  0000  МОДА  СПНОМТ
// GENERATED/FROM-LST kz1.lst:57 N_GEN 0116 КОМАНДА 10 000 0000 ЗП СП-1(М10)
// ВЫБРОС СП
// GENERATED/N2 L: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/N2 R: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0225774040000037
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST kz1.lst:58 N_GEN 0117 КОМАНДА 00 010 0000  СЧ    ЧВЫЗСП
// GENERATED/FROM-LST kz1.lst:59 N_GEN 0118 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010146100050162
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST kz1.lst:60 N_GEN 0119 КОМАНДА 00 000 0000 ЗП ЧВЫЗСП ЧИСЛО
// СП-1
// GENERATED/FROM-LST kz1.lst:61 N_GEN 0120 КОМАНДА 06 22 00027 10027 МОДА
// НЕТОЙЗ
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000146132200027
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST kz1.lst:62 N_GEN 0121 КОМАНДА 12 34 00000 ПИО (М12) СП НА
// МБ НЕТ
// GENERATED/FROM-LST kz1.lst:63 N_GEN 0122 КОМАНДА 12 25 77777  СЛИА  -1(М12)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5340000052577777
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST kz1.lst:64 N_GEN 0123 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST kz1.lst:65 N_GEN 0124 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220000044100000
    // TEXT Й^ _ _ ⏨^ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST kz1.lst:66 N_GEN 0125 КОМАНДА 00 22  0000  МОДА  СПНОМТ
// GENERATED/FROM-LST kz1.lst:67 N_GEN 0126 КОМАНДА 10 000 0000 ЗП СП-1(М10) СП
// С МБ В ОЗУ
// GENERATED/N2 L: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/N2 R: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0225774040000037
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST kz1.lst:68 N_GEN 0127 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST kz1.lst:69 N_GEN 0128 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000052200000
    // TEXT _ 0^ _ Й^ _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST kz1.lst:70 N_GEN 0129 КОМАНДА 11 000 0000 ЗП (М11)
// ОСВ.МЕСТА НА МБ
// GENERATED/FROM-LST kz1.lst:71 N_GEN 0130 КОМАНДА 06 30 00013 10013 ПБ НЕТНАБ
// НА ПРОБУ:СП ЭТОЙ ЗАДАЧИ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400000033000013
    emit_word(W_0022, f);
    // === SECTION: НЕТОЙЗ ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST kz1.lst:72 N_GEN 0131 КОМАНДА 06 22 00013 10013 НЕТОЙЗ
// МОДА НЕТНАБ
// GENERATED/FROM-LST kz1.lst:73 N_GEN 0132 КОМАНДА 10 37 00000 ЦИКЛ (М10) НА 32
// УС
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220001343700000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST kz1.lst:74 N_GEN 0133 КОМАНДА 06 22 00126 10126 МОДА
// ПУСТМБ
// GENERATED/FROM-LST kz1.lst:75 N_GEN 0134 КОМАНДА 11 34 00000 ПИО (М11) НА МБ
// СП НЕТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220012647400000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST kz1.lst:76 N_GEN 0135 КОМАНДА 11 045 0012  СЛИ   М12(М11)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001202200000
    // TEXT (^ ∨ + 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: ОСВМБ ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST kz1.lst:78 N_GEN 0136 КОМАНДА 11 010 0000 ОСВМБ СЧ (М11)
// GENERATED/FROM-LST kz1.lst:81 N_GEN 0137 КОМАНДА 06 26 00123 10123 ПО КОНСП
// ВСЕ СП
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000032600123
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST kz1.lst:82 N_GEN 0138 КОМАНДА 01 010 0000 СЧ ТУСП-1(М1)
// GENERATED/FROM-LST kz1.lst:83 N_GEN 0139 КОМАНДА 00 036 0000  СДА   64-П
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 -ВЗУ/П=000001 +extra 60000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410222200360077
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST kz1.lst:84 N_GEN 0140 КОМАНДА 11 012 0000  НТЖ   (М11)
// GENERATED/FROM-LST kz1.lst:85 N_GEN 0141 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4412000000110521
    // TEXT ⏨^ А^ _ _ ↑^ ∧
    emit_text_word(TEXT_07, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST kz1.lst:86 N_GEN 0142 КОМАНДА 06 27 00042 10042 ПЕ ОСВМБ1
// ДРУГОЙ ЗАДАЧИ
// GENERATED/FROM-LST kz1.lst:87 N_GEN 0143 КОМАНДА 00 010 0000  СЧ    ЧВЫЗСП
// GENERATED/N2 R: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3270004200101461
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST kz1.lst:88 N_GEN 0144 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST kz1.lst:89 N_GEN 0145 КОМАНДА 00 000 0000 ЗП ЧВЫЗСП СП-1
// GENERATED/N2 R: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005016200001461
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST kz1.lst:90 N_GEN 0146 КОМАНДА 12 110 7777  СЧ    -1(М12)
// GENERATED/FROM-LST kz1.lst:91 N_GEN 0147 КОМАНДА 11 000 0000 ЗП (М11) ПОСЛ.СП
// НА СВ.МЕСТО
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5110777744000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST kz1.lst:92 N_GEN 0148 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST kz1.lst:93 N_GEN 0149 КОМАНДА 12 100 7777  ЗП    -1(М12)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000051007777
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST kz1.lst:94 N_GEN 0150 КОМАНДА 12 25 77777  СЛИА  -1(М12)
// GENERATED/FROM-LST kz1.lst:95 N_GEN 0151 КОМАНДА 06 30 00032 10032 ПБ ОСВМБ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257777733000032
    emit_word(W_0033, f);
    // === SECTION: ОСВМБ1 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST kz1.lst:96 N_GEN 0152 КОМАНДА 11 25 00001 ОСВМБ1 СЛИА
// 1(М11)
// GENERATED/FROM-LST kz1.lst:97 N_GEN 0153 КОМАНДА 06 30 00032 10032 ПБ ОСВМБ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000133000032
    emit_word(W_0034, f);
    // === SECTION: .S1 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST kz1.lst:101 N_GEN 0157 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kz1.lst:102 N_GEN 0158 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_08, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST kz1.lst:103 N_GEN 0159 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST kz1.lst:104 N_GEN 0160 КОМАНДА 00 040 0012 УИ М12 А ЛИСТА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400012
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST kz1.lst:105 N_GEN 0161 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST kz1.lst:106 N_GEN 0162 КОМАНДА 00 015 0000  ИЛИ   НОММЛ
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007600150605
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST kz1.lst:107 N_GEN 0163 КОМАНДА 07 000 0000 ЗП КЗ112-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:108 N_GEN 0164 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// ЗАХВАТ ДИСКА
// GENERATED/N2 L: +КЗ/КЗ112=010277 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400027767175105
    emit_word(W_0038, f);
    // === SECTION: СС ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST kz1.lst:109 N_GEN 0165 КОМАНДА 00 24 00003  СС     УИА   3
// GENERATED/FROM-LST kz1.lst:110 N_GEN 0166 КОМАНДА 15 24 77751  УИА   -23(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000366477751
    emit_word(W_0039, f);
    // === SECTION: СЛЕД ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST kz1.lst:111 N_GEN 0167 КОМАНДА 00 010 0000 СЛЕД СЧ ЗОНЫСТ
// GENERATED/FROM-LST kz1.lst:112 N_GEN 0168 КОМАНДА 00 011 0000  И     Е33П25
// GENERATED/N2 L: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е33П25=000522 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017700110522
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST kz1.lst:113 N_GEN 0169 КОМАНДА 07 013 0000 СЛЦ
// КЗ112-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:114 N_GEN 0170 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +КЗ/КЗ112=010277 -КЗ/КЗ=010000 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413027700150141
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST kz1.lst:115 N_GEN 0171 КОМАНДА 07 000 0000 ЗП РЯР-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:116 N_GEN 0172 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.ЗОНЫ СТАТИСТИКИ
// GENERATED/N2 L: +КЗ/РЯ=010044 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004473105176
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST kz1.lst:117 N_GEN 0173 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST kz1.lst:118 N_GEN 0174 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500120161
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST kz1.lst:119 N_GEN 0175 КОМАНДА 06 27 00057 10057 ПЕ СЛЕДУ
// НЕ ИНИЦИАЛИЗИРУЮ СЛЕД. ЗОНУ
// GENERATED/FROM-LST kz1.lst:120 N_GEN 0176 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270005700100160
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST kz1.lst:121 N_GEN 0177 КОМАНДА 12 000 0000 ЗП (М12)
// СЧЕТЧИК
// GENERATED/FROM-LST kz1.lst:122 N_GEN 0178 КОМАНДА 06 010 1563 11563 СЧ ВОЛОДЯ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000030101563
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST kz1.lst:123 N_GEN 0179 КОМАНДА 12 000 0001 ЗП 1(М12) КЛЮЧ
// GENERATED/FROM-LST kz1.lst:124 N_GEN 0180 КОМАНДА 06 30 00113 10113  ПБ    ЕЗ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000133000113
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST kz1.lst:126 N_GEN 0182 КОМАНДА 11 24 77765 УИА -11(М11)
// ДЛЯ ЦИКЛА В ПЕРЕНС
// GENERATED/FROM-LST kz1.lst:127 N_GEN 0183 КОМАНДА 12 010 0001  СЧ    1(М12)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647776550100001
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST kz1.lst:128 N_GEN 0184 КОМАНДА 06 012 1563 11563 НТЖ
// ВОЛОДЯ
// GENERATED/FROM-LST kz1.lst:129 N_GEN 0185 КОМАНДА 06 26 00072 10072 ПО КЛЮЧС
// ЗОНА ХОРОШАЯ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3012156332600072
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST kz1.lst:130 N_GEN 0186 КОМАНДА 07 010 0000 СЧ
// КЗ18А1-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:131 N_GEN 0187 КОМАНДА 06 26 00070 10070 ПО РАЗМЗ
// GENERATED/N2 L: +КЗ/КЗ18А1=010315 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031532600070
    emit_word(W_0049, f);
    // === SECTION: ОКОНЧ ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST kz1.lst:132 N_GEN 0188 КОМАНДА 00 010 0000 ОКОНЧ СЧ ЗОНЫСТ
// GENERATED/FROM-LST kz1.lst:133 N_GEN 0189 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017700130132
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST kz1.lst:134 N_GEN 0190 КОМАНДА 00 000 0000  ЗП    ЗОНЫСТ
// GENERATED/FROM-LST kz1.lst:135 N_GEN 0191 КОМАНДА 07 012 0000 НТЖ
// Е29П28-КЗ(М7)
// GENERATED/N2 L: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/N2 R: +КЗ/Е29П28=010376 -КЗ/КЗ=010000 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000017734120376
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST kz1.lst:136 N_GEN 0192 КОМАНДА 07 011 0000 И Е29П28-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:137 N_GEN 0193 КОМАНДА 06 27 00067 10067 ПЕ НЕПО
// GENERATED/N2 L: +КЗ/Е29П28=010376 -КЗ/КЗ=010000 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411037632700067
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST kz1.lst:138 N_GEN 0194 КОМАНДА 00 010 0000  СЧ    ЗОНЫСТ
// GENERATED/FROM-LST kz1.lst:139 N_GEN 0195 КОМАНДА 07 012 0000 НТЖ
// Е29П28-КЗ(М7)
// GENERATED/N2 L: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/N2 R: +КЗ/Е29П28=010376 -КЗ/КЗ=010000 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017734120376
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST kz1.lst:140 N_GEN 0196 КОМАНДА 00 000 0000  ЗП    ЗОНЫСТ
// GENERATED/N2 L: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000017702200000
    emit_word(W_0054, f);
    // === SECTION: НЕПО ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST kz1.lst:142 N_GEN 0197 КОМАНДА 06 22 00050 10050 НЕПО МОДА
// СЛЕД
// GENERATED/FROM-LST kz1.lst:143 N_GEN 0198 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220005067700000
    emit_word(W_0055, f);
    // === SECTION: РАЗМЗ ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST kz1.lst:146 N_GEN 0199 КОМАНДА 00 010 0160 РАЗМЗ СЧ Е3
// GENERATED/FROM-LST kz1.lst:147 N_GEN 0200 КОМАНДА 12 000 0000 ЗП (М12) СВ.АДР
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016050000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST kz1.lst:148 N_GEN 0201 КОМАНДА 06 010 1563 11563 СЧ ВОЛОДЯ
// GENERATED/FROM-LST kz1.lst:149 N_GEN 0202 КОМАНДА 12 000 0001 ЗП 1(М12) КЛЮЧ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010156350000001
    emit_word(W_0057, f);
    // === SECTION: КЛЮЧС ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST kz1.lst:150 N_GEN 0203 КОМАНДА 07 000 0000 КЛЮЧС ЗП
// КЗ18А1-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:151 N_GEN 0204 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/N2 L: +КЗ/КЗ18А1=010315 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400031550100000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST kz1.lst:152 N_GEN 0205 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST kz1.lst:153 N_GEN 0206 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001300110166
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST kz1.lst:154 N_GEN 0207 КОМАНДА 00 012 0150  НТЖ   Е11
// GENERATED/FROM-LST kz1.lst:155 N_GEN 0208 КОМАНДА 06 26 00062 10062 ПО ОКОНЧ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015032600062
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST kz1.lst:156 N_GEN 0209 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST kz1.lst:157 N_GEN 0210 КОМАНДА 00 006 0150  ВЧОБ  Е11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300060150
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST kz1.lst:158 N_GEN 0211 КОМАНДА 00 005 0000  ВЧ    ПР14
// GENERATED/FROM-LST kz1.lst:159 N_GEN 0212 КОМАНДА 06 27 00070 10070 ПЕ РАЗМЗ
// GENERATED/N2 L: +ДИСП70/ПР14=000372 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005037232700070
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST kz1.lst:160 N_GEN 0213 КОМАНДА 12 045 0013 СЛИ М13(М12) А
// СВОБ.МЕСТА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5045001302200000
    // TEXT В^ ∨ - 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: ПЕРЕНС ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST kz1.lst:162 N_GEN 0214 КОМАНДА 07 22 0000 ПЕРЕНС МОДА
// СТАТЗ-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:163 N_GEN 0215 КОМАНДА 11 010 0013  СЧ    11(М11)
// GENERATED/N2 L: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620034744100013
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST kz1.lst:164 N_GEN 0216 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:165 N_GEN 0217 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000346200000
    // TEXT + _ 3 *^ _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST kz1.lst:166 N_GEN 0218 КОМАНДА 13 000 0013  ЗП    11(М13)
// GENERATED/FROM-LST kz1.lst:167 N_GEN 0219 КОМАНДА 06 22 00100 10100 МОДА
// ПЕРЕНС
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400001332200100
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST kz1.lst:168 N_GEN 0220 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST kz1.lst:174 N_GEN 0226 КОМАНДА 07-010 0241 СЧ
// СТАТЗ+1-КЗ(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 +literal 00001 +extra 00000
// COMMENT-SOURCE kz1.be:161 Н А Ч А Л О  А П П Е Н Д И К С А
// COMMENT-SOURCE kz1.be:163 АППЕНДИКС УДАЛИТЬ С РАЗРЕШЕНИЯ
// COMMENT-SOURCE kz1.be:164 Б.Ф. СИНЕНКИНА
// PROVENANCE lst-reloc TESTED  OBJECT 4770000034100350
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST kz1.lst:175 N_GEN 0227 КОМАНДА 06 011 1561 11561 И Е48П40
// GENERATED/FROM-LST kz1.lst:176 N_GEN 0228 КОМАНДА 13 000 0001  ЗП    1(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3011156154000001
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST kz1.lst:177 N_GEN 0229 КОМАНДА 07-010 0241 СЧ
// СТАТЗ+1-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:178 N_GEN 0230 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/N2 L: +КЗ/СТАТЗ=010347 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410035000360062
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST kz1.lst:179 N_GEN 0231 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST kz1.lst:180 N_GEN 0232 КОМАНДА 13 015 0001  ИЛИ   1(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011154150001
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST kz1.lst:181 N_GEN 0233 КОМАНДА 13 000 0001  ЗП    1(М13)
// GENERATED/FROM-LST kz1.lst:182 N_GEN 0234 КОМАНДА 07 010 0000 СЧ
// СТПАСП-КЗ(М7)
// GENERATED/N2 R: +КЗ/СТПАСП=010373 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000134100373
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST kz1.lst:183 N_GEN 0235 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST kz1.lst:184 N_GEN 0236 КОМАНДА 13 015 0001  ИЛИ   1(М13)
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051554150001
    // TEXT _ ↑^ ‾ Р^ ∨^ 1
    emit_text_word(TEXT_11, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST kz1.lst:185 N_GEN 0237 КОМАНДА 13 000 0001  ЗП    1(М13)
// GENERATED/FROM-LST kz1.lst:194 N_GEN 0247 КОМАНДА 12 010 0000  СЧ    (М12)
// COMMENT-SOURCE kz1.be:177 ПБ КОНАП
// COMMENT-SOURCE kz1.be:178 Е48П40 КОНД М39В’-1’
// COMMENT-SOURCE kz1.be:179 Е5П1 КОНД В’37’
// COMMENT-SOURCE kz1.be:181 КОНАП НОП
// COMMENT-SOURCE kz1.be:183 К О Н Е Ц  А П П Е Н Д И К С А
// PROVENANCE lst-code PROVED  OBJECT 5400000150100000
    // TEXT Р^ _ 1 А^ 0^ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST kz1.lst:195 N_GEN 0248 КОМАНДА 00 013 0000  СЛЦ   ПР14
// GENERATED/FROM-LST kz1.lst:196 N_GEN 0249 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/N2 L: +ДИСП70/ПР14=000372 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037250000000
    emit_word(W_0074, f);
    // === SECTION: ЕЗ ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST kz1.lst:197 N_GEN 0250 КОМАНДА 07 010 0000 ЕЗ СЧ
// РЯР-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:198 N_GEN 0251 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/N2 L: +КЗ/РЯ=010044 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004400120141
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST kz1.lst:199 N_GEN 0252 КОМАНДА 07 000 0000 ЗП РЯР-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:200 N_GEN 0253 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗП СТ-КИ
// GENERATED/N2 L: +КЗ/РЯ=010044 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004473105176
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST kz1.lst:201 N_GEN 0254 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST kz1.lst:202 N_GEN 0255 КОМАНДА 00 012 0150  НТЖ   Е11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000000120150
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST kz1.lst:203 N_GEN 0256 КОМАНДА 06 27 00120 10120 ПЕ ВКЗ1
// ЗОНА НЕ ПОЛНАЯ
// GENERATED/FROM-LST kz1.lst:204 N_GEN 0257 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270012066400001
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST kz1.lst:205 N_GEN 0258 КОМАНДА 06 30 00062 10062 ПБ ОКОНЧ
// НА ПОДПРАВКУ СЛЕД. ЗОНЫ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300006202200000
    emit_word(W_0079, f);
    // === SECTION: ВКЗ1 ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST kz1.lst:207 N_GEN 0259 КОМАНДА 07 010 0000 ВКЗ1 СЧ
// РК-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:208 N_GEN 0260 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +КЗ/РЯ=010044 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004467104516
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST kz1.lst:211 N_GEN 0261 КОМАНДА 07 010 0000 СЧ РК-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:212 N_GEN 0262 КОМАНДА 15 31  0000  ПВ    DЕQ(М15)
// GENERATED/N2 L: +КЗ/РЯ=010044 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004467175150
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST kz1.lst:213 N_GEN 0263 КОМАНДА 06 30 00000 10000 ПБ КЗ2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300000002200000
    emit_word(W_0082, f);
    // === SECTION: КОНСП ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST kz1.lst:215 N_GEN 0264 КОМАНДА 06 010 0007 10007 КОНСП СЧ
// РЯ
// GENERATED/FROM-LST kz1.lst:216 N_GEN 0265 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000700120141
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST kz1.lst:217 N_GEN 0266 КОМАНДА 06 000 0007 10007  ЗП    РЯ
// GENERATED/FROM-LST kz1.lst:218 N_GEN 0267 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ НА МБ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000773105176
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST kz1.lst:219 N_GEN 0268 КОМАНДА 06 010 0007 10007  СЧ    РЯ
// GENERATED/FROM-LST kz1.lst:220 N_GEN 0269 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ АБЗАЦ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000767104516
    emit_word(W_0085, f);
    // === SECTION: ПУСТМБ ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST kz1.lst:221 N_GEN 0270 КОМАНДА 00 010 0161 ПУСТМБ СЧ Е2
// GENERATED/FROM-LST kz1.lst:222 N_GEN 0271 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// ОСВ.СП ДЛЯ ДР.РАБОТЫ
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016167104607
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST kz1.lst:224 N_GEN 0273 КОМАНДА 06 30 00137 10137 ПБ ВСЕЛИС
// COMMENT-SOURCE kz1.be:210 ПВ УПРИ(М10)
// PROVENANCE lst-code PROVED  OBJECT 3300013702200000
    emit_word(W_0087, f);
    // === SECTION: ОСВЛИ ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST kz1.lst:226 N_GEN 0274 КОМАНДА 10 24 0000 ОСВЛИ УИА
// ТЗФСТР(М10)
// GENERATED/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240103002200000
    // TEXT +^ 2 ] 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: ОСВЛИС ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST kz1.lst:228 N_GEN 0275 КОМАНДА 00 042 0011 ОСВЛИС СЧИ М11
// GENERATED/FROM-LST kz1.lst:229 N_GEN 0276 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001102402003
    // TEXT 2 А 9 + 4 3
    emit_text_word(TEXT_14, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST kz1.lst:230 N_GEN 0277 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST kz1.lst:231 N_GEN 0278 КОМАНДА 00 040 0015 УИ М15 НОМЕР
// КУБА ОЗУ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010500400015
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST kz1.lst:232 N_GEN 0279 КОМАНДА 15 045 0010  СЛИ   М10(М15)
// GENERATED/FROM-LST kz1.lst:233 N_GEN 0280 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445001000420011
    // TEXT ⊃^ ∨ 8 2 А 9
    emit_text_word(TEXT_15, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST kz1.lst:234 N_GEN 0281 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST kz1.lst:235 N_GEN 0282 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400014
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST kz1.lst:236 N_GEN 0283 КОМАНДА 14 010 0103  СЧ    Е48(М14)
// GENERATED/FROM-LST kz1.lst:237 N_GEN 0284 КОМАНДА 10 012 0000  НТЖ   (М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010010340120000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST kz1.lst:238 N_GEN 0285 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST kz1.lst:239 N_GEN 0286 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000077000000
    emit_word(W_0094, f);
    // === SECTION: ВСЕЛИС ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST kz1.lst:241 N_GEN 0288 КОМАНДА 00 010 0000  СЧ    ШЗБУДП
// GENERATED/FROM-LST kz1.lst:242 N_GEN 0289 КОМАНДА 01 015 0102 ИЛИ Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ШЗБУДП=003326 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010332604150102
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST kz1.lst:243 N_GEN 0290 КОМАНДА 01 012 0102 НТЖ Е48-1(М1)
// GENERATED/FROM-LST kz1.lst:244 N_GEN 0291 КОМАНДА 00 000 0000  ЗП    ШЗБУДП
// GENERATED/N2 R: +ДИСП70/ШЗБУДП=003326 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412010200003326
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST kz1.lst:245 N_GEN 0292 КОМАНДА 00 010 0000  СЧ    ЗАХВМЛ
// GENERATED/FROM-LST kz1.lst:246 N_GEN 0293 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ЗАХВМЛ=002063 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010206304110102
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST kz1.lst:247 N_GEN 0294 КОМАНДА 06 26 00145 10145 ПО НЕТСОБ
// GENERATED/FROM-LST kz1.lst:248 N_GEN 0295 КОМАНДА 00 012 0000  НТЖ   ЗАХВМЛ
// GENERATED/N2 R: +ДИСП70/ЗАХВМЛ=002063 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260014500122063
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST kz1.lst:250 N_GEN 0296 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST kz1.lst:251 N_GEN 0297 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kz1.lst:252 N_GEN 0298 КОМАНДА 00 000 0000  ЗП    ЗАХВМЛ
// GENERATED/N2 R: +ДИСП70/ЗАХВМЛ=002063 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002063
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST kz1.lst:254 N_GEN 0300 КОМАНДА 00 010 0000  СЧ    АДЭК
// GENERATED/FROM-LST kz1.lst:255 N_GEN 0301 КОМАНДА 06 26 00154 10154 ПО G10154
// GENERATED/N2 L: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010710432600154
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST kz1.lst:256 N_GEN 0302 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kz1.lst:257 N_GEN 0303 КОМАНДА 16 010 0000 СЧ СТМД+45(М16)
// GENERATED/N2 R: +ДИСП70/СТМД=001571 +literal 00055 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001670101646
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST kz1.lst:258 N_GEN 0304 КОМАНДА 01 015 0102 ИЛИ Е48-1(М1)
// GENERATED/FROM-LST kz1.lst:259 N_GEN 0305 КОМАНДА 01 012 0102 НТЖ Е48-1(М1)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415010204120102
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST kz1.lst:260 N_GEN 0306 КОМАНДА 16 000 0000 ЗП СТМД+45(М16)
// GENERATED/FROM-LST kz1.lst:261 N_GEN 0307 КОМАНДА 06 27 00154 10154 ПЕ G10154
// GENERATED/N2 L: +ДИСП70/СТМД=001571 +literal 00055 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000164632700154
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST kz1.lst:262 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    АДЭК
// GENERATED/FROM-LST kz1.lst:263 N_GEN 0309 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/N2 L: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010710400360076
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST kz1.lst:264 N_GEN 0310 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST kz1.lst:265 N_GEN 0311 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST kz1.lst:266 N_GEN 0312 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kz1.lst:267 N_GEN 0313 КОМАНДА 00 000 0000  ЗП    АДЭК
// GENERATED/N2 R: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000007104
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST kz1.lst:269 N_GEN 0315 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST kz1.lst:270 N_GEN 0316 КОМАНДА 01 015 0102 ИЛИ Е48-1(М1)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110210304150102
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST kz1.lst:271 N_GEN 0317 КОМАНДА 01 012 0102 НТЖ Е48-1(М1)
// GENERATED/FROM-LST kz1.lst:272 N_GEN 0318 КОМАНДА 00 000 0000 ЗП ШКРЗ ИЗ
// ШКАЛЫ ЗАДАЧ В РЕШЕНИИ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412010201002103
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST kz1.lst:276 N_GEN 0320 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kz1.lst:277 N_GEN 0321 КОМАНДА 02 000 0000 ЗП ПРМЗОН(М2)
// GENERATED/N2 R: +ДИСП70/ПРМЗОН=000116 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000010000116
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST kz1.lst:278 N_GEN 0322 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:282 N_GEN 0326 КОМАНДА 00 010 0156  СЧ    Е5
// COMMENT-SOURCE kz1.be:261 ВОЗЛТ НОП
// COMMENT-SOURCE kz1.be:262 ВОЗВРАТ ВИРТ. ЛИСТОВ
// COMMENT-SOURCE kz1.be:263 НАХОДЯЩИХСЯ В ОЗУ
// PROVENANCE lst-code PROVED  OBJECT 0240000300100156
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST kz1.lst:283 N_GEN 0327 КОМАНДА 15 24 0000 УИА УПРИ(М15)
// GENERATED/FROM-LST kz1.lst:284 N_GEN 0328 КОМАНДА 10 31 0000 ПВ ЗАХЗАН(М10)
// GENERATED/N2 L: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6646665543104623
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST kz1.lst:285 N_GEN 0329 КОМАНДА 02 010 0000 СЧ
// ШЗНМБ+ЯЧТОП(М2)
// GENERATED/FROM-LST kz1.lst:286 N_GEN 0330 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010007000360120
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST kz1.lst:287 N_GEN 0331 КОМАНДА 00 011 0000  И     П17777
// GENERATED/N2 L: +ДИСП70/П17777=003365 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011336502200000
    emit_word(W_0114, f);
    // === SECTION: ВВЛО ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST kz1.lst:289 N_GEN 0332 КОМАНДА 06 26 00210 10210 ВВЛО ПО
// ОТТР
// GENERATED/FROM-LST kz1.lst:290 N_GEN 0333 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260021000050162
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST kz1.lst:292 N_GEN 0335 КОМАНДА -  ПРЕ   2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 0040001102400002
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST kz1.lst:293 N_GEN 0337 КОМАНДА 11 010 0000  СЧ    ТОП(М11)
// GENERATED/FROM-LST kz1.lst:294 N_GEN 0338 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4410200002400003
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST kz1.lst:295 N_GEN 0339 КОМАНДА 06 000 1562 11562 ЗП РЯШ2
// GENERATED/FROM-LST kz1.lst:296 N_GEN 0340 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000156200400016
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST kz1.lst:297 N_GEN 0341 КОМАНДА 00 010 0000  СЧ    СЧК+1
// GENERATED/FROM-LST kz1.lst:298 N_GEN 0342 КОМАНДА 00 24 00002  УИА   2
// GENERATED/N2 L: +ДИСП70/СЧК=001134 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113502400002
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST kz1.lst:299 N_GEN 0343 КОМАНДА 11 011 0000  И     ТОП(М11)
// GENERATED/FROM-LST kz1.lst:300 N_GEN 0344 КОМАНДА 11 000 0000  ЗП    ТОП(М11)
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4411200044002000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST kz1.lst:301 N_GEN 0345 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST kz1.lst:302 N_GEN 0347 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420011
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST kz1.lst:303 N_GEN 0348 КОМАНДА 00 005 0000  ВЧ    АКТОП
// GENERATED/FROM-LST kz1.lst:304 N_GEN 0349 КОМАНДА 10 24 0000 УИА ТЗФСТР(М10)
// GENERATED/N2 L: +КИТ/АКТОП=072355 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗФСТР=001030 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0105235542401030
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST kz1.lst:305 N_GEN 0350 КОМАНДА 06 27 00201 10201 ПЕ ЛВОП1
// GENERATED/FROM-LST kz1.lst:306 N_GEN 0351 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270020100400011
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST kz1.lst:307 N_GEN 0352 КОМАНДА 10 24 0000 УИА ШЗНМБО(М10)
// GENERATED/FROM-LST kz1.lst:308 N_GEN 0353 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240105002402003
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST kz1.lst:309 N_GEN 0354 КОМАНДА 00 010 0000  СЧ    ТМБ
// GENERATED/FROM-LST kz1.lst:310 N_GEN 0355 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113000130162
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST kz1.lst:311 N_GEN 0356 КОМАНДА 00 000 0000  ЗП    ТМБ
// GENERATED/N2 L: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113002200000
    emit_word(W_0126, f);
    // === SECTION: ЛВОП ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST kz1.lst:313 N_GEN 0357 КОМАНДА 06 22 00131 10131 ЛВОП МОДА
// ОСВЛИС
// GENERATED/FROM-LST kz1.lst:314 N_GEN 0358 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220013177100000
    emit_word(W_0127, f);
    // === SECTION: ЛВОП2 ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST kz1.lst:315 N_GEN 0359 КОМАНДА 00 042 0016 ЛВОП2 СЧИ М16
// GENERATED/FROM-LST kz1.lst:316 N_GEN 0360 КОМАНДА 06 30 00163 10163 ПБ ВВЛО
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001633000163
    emit_word(W_0128, f);
    // === SECTION: ЛВОП1 ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST kz1.lst:317 N_GEN 0361 КОМАНДА 06 010 1562 11562 ЛВОП1 СЧ
// РЯШ2
// GENERATED/FROM-LST kz1.lst:318 N_GEN 0362 КОМАНДА 00 036 0000  СДА   64+ТБДТР
// GENERATED/N2 R: +literal 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010156200360124
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST kz1.lst:319 N_GEN 0363 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST kz1.lst:320 N_GEN 0364 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200120515
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST kz1.lst:321 N_GEN 0365 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST kz1.lst:322 N_GEN 0366 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001700110155
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST kz1.lst:323 N_GEN 0367 КОМАНДА 06 27 00177 10177 ПЕ ЛВОП
// GENERATED/FROM-LST kz1.lst:324 N_GEN 0368 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270017702402003
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST kz1.lst:325 N_GEN 0369 КОМАНДА 02 010 0040  СЧ    32(М2)
// GENERATED/FROM-LST kz1.lst:326 N_GEN 0370 КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004074150103
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST kz1.lst:327 N_GEN 0371 КОМАНДА 02 000 0040  ЗП    32(М2)
// GENERATED/FROM-LST kz1.lst:328 N_GEN 0372 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000004002400003
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST kz1.lst:329 N_GEN 0373 КОМАНДА 06 30 00177 10177 ПБ ЛВОП
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300017702200000
    emit_word(W_0135, f);
    // === SECTION: ОТТР ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST kz1.lst:331 N_GEN 0374 КОМАНДА 00 24 00003  ОТТР   УИА   3
// GENERATED/FROM-LST kz1.lst:332 N_GEN 0375 КОМАНДА 02 010 0000 СЧ ШЗНМБ(М2)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000310100051
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST kz1.lst:333 N_GEN 0376 КОМАНДА 00 036 0000  СДА   64+ССТБД
// GENERATED/N2 L: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012002200000
    emit_word(W_0137, f);
    // === SECTION: ВЗВ ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST kz1.lst:335 N_GEN 0377 КОМАНДА 00 011 0000 ВЗВ И П77777
// GENERATED/FROM-LST kz1.lst:336 N_GEN 0378 КОМАНДА 06 26 00236 10236 ПО ВЗК
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016632600236
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST kz1.lst:337 N_GEN 0379 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST kz1.lst:338 N_GEN 0380 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016200400011
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST kz1.lst:341 N_GEN 0381 КОМАНДА -  ПРЕ   2
// GENERATED/FROM-LST kz1.lst:342 N_GEN 0383 КОМАНДА 11 010 0000  СЧ    ТБД(М11)
// GENERATED/N2 R: +СОСТАВ/ТБД=004000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000244104000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST kz1.lst:344 N_GEN 0385 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 0040001602400003
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST kz1.lst:346 N_GEN 0388 КОМАНДА -  ПРЕ   1026
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 0010113502402002
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST kz1.lst:347 N_GEN 0390 КОМАНДА 11 011 0000  И     ТБД(М11)
// GENERATED/FROM-LST kz1.lst:348 N_GEN 0391 КОМАНДА 11 000 0000  ЗП    ТБД(М11)
// GENERATED/N2 L: +СОСТАВ/ТБД=004000 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ТБД=004000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4411400044004000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST kz1.lst:349 N_GEN 0392 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST kz1.lst:350 N_GEN 0394 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420011
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST kz1.lst:351 N_GEN 0395 КОМАНДА 00 005 0000  ВЧ    АКТБД
// GENERATED/FROM-LST kz1.lst:352 N_GEN 0396 КОМАНДА 06 26 00234 10234 ПО ТВОП В
// ОП
// GENERATED/N2 L: +КИТ/АКТБД=072354 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0105235432600234
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST kz1.lst:353 N_GEN 0397 КОМАНДА 10 24 0000 УИА ШЗНМБО(М10)
// GENERATED/FROM-LST kz1.lst:354 N_GEN 0398 КОМАНДА 06 22 00131 10131 МОДА
// ОСВЛИС
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240105032200131
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST kz1.lst:356 N_GEN 0399 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST kz1.lst:357 N_GEN 0400 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST kz1.lst:358 N_GEN 0401 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000000420015
    emit_word(W_0148, f);
    // === SECTION: .ВЗВ ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST kz1.lst:361 N_GEN 0404 КОМАНДА 00 005 0000  ВЧ    ГРАНЬБ
// GENERATED/FROM-LST kz1.lst:362 N_GEN 0405 КОМАНДА 06 27 00227 10227 ПЕ ВОЗВ
// GENERATED/N2 L: NO OWNER for ГРАНЬБ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005323232700227
    emit_word(W_0149, f);
    // === SECTION: .ВЗВ1 ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST kz1.lst:364 N_GEN 0407 КОМАНДА 14 24 00001  УИА   1(М14)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000102200000
    emit_word(W_0150, f);
    // === SECTION: ВОЗВ ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST kz1.lst:366 N_GEN 0408 КОМАНДА 00 010 0162 ВОЗВ СЧ Е1
// GENERATED/FROM-LST kz1.lst:367 N_GEN 0409 КОМАНДА 14 013 0000  СЛЦ   ТМБ(М14)
// GENERATED/N2 R: +ДИСП70/ТМБ=001130 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016260131130
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST kz1.lst:368 N_GEN 0410 КОМАНДА 14 000 0000  ЗП    ТМБ(М14)
// GENERATED/N2 L: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000113002200000
    emit_word(W_0152, f);
    // === SECTION: ВЗ ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST kz1.lst:370 N_GEN 0411 КОМАНДА 00 010 0000 ВЗ СЧ ТОБ
// GENERATED/FROM-LST kz1.lst:371 N_GEN 0412 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113300130162
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST kz1.lst:372 N_GEN 0413 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST kz1.lst:373 N_GEN 0414 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113302400003
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST kz1.lst:374 N_GEN 0415 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST kz1.lst:375 N_GEN 0416 КОМАНДА 06 30 00212 10212 ПБ ВЗВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001633000212
    emit_word(W_0155, f);
    // === SECTION: ТВОП ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST kz1.lst:376 N_GEN 0417 КОМАНДА 11 25 0000 ТВОП СЛИА
// ТБД-ТОП(М11)
// GENERATED/FROM-LST kz1.lst:377 N_GEN 0418 КОМАНДА 06 22 00231 10231  МОДА  ВЗ
// GENERATED/N2 L: +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4650200032200231
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST kz1.lst:378 N_GEN 0419 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST kz1.lst:382 N_GEN 0423 КОМАНДА 06 30 00130 10130 ПБ ОСВЛИ
// COMMENT-SOURCE kz1.be:355 СЧ Е1
// COMMENT-SOURCE kz1.be:356 СЛЦ ОЗУ
// COMMENT-SOURCE kz1.be:357 ЗП ОЗУ
// PROVENANCE lst-code PROVED  OBJECT 7640000033000130
    emit_word(W_0157, f);
    // === SECTION: ВЗК ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST kz1.lst:383 N_GEN 0424 КОМАНДА 02 010 0000 ВЗК СЧ
// ЯЧЛИС(М2)
// GENERATED/FROM-LST kz1.lst:384 N_GEN 0425 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010010600110230
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST kz1.lst:385 N_GEN 0426 КОМАНДА 00 013 0000  СЛЦ   ЕДОБ
// GENERATED/FROM-LST kz1.lst:386 N_GEN 0427 КОМАНДА 06 000 0007 10007  ЗП    РЯ
// GENERATED/N2 L: +ДИСП70/ЕДОБ=000161 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016130000007
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST kz1.lst:387 N_GEN 0428 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kz1.lst:388 N_GEN 0429 КОМАНДА 00 013 0000  СЛЦ   ОЗУ
// GENERATED/N2 R: +ДИСП70/ОЗУ=001132 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300131132
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST kz1.lst:389 N_GEN 0430 КОМАНДА 00 000 0000  ЗП    ОЗУ
// GENERATED/FROM-LST kz1.lst:390 N_GEN 0431 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/N2 L: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113200100156
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST kz1.lst:392 N_GEN 0432 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104607
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST kz1.lst:393 N_GEN 0433 КОМАНДА 06 010 0007 10007  СЧ    РЯ
// GENERATED/FROM-LST kz1.lst:394 N_GEN 0434 КОМАНДА 00 013 0000  СЛЦ   ТОБ
// GENERATED/N2 R: +ДИСП70/ТОБ=001133 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000700131133
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST kz1.lst:395 N_GEN 0435 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST kz1.lst:396 N_GEN 0436 КОМАНДА 02 010 0000 СЧ ЯЧЧТР(М2)
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113310100052
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST kz1.lst:397 N_GEN 0437 КОМАНДА 00 036 0000  СДА   64+СДТ
// GENERATED/FROM-LST kz1.lst:398 N_GEN 0438 КОМАНДА 00 012 0000  НТЖ   П777
// GENERATED/N2 L: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013700120516
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST kz1.lst:399 N_GEN 0439 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST kz1.lst:400 N_GEN 0440 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016200110516
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST kz1.lst:401 N_GEN 0441 КОМАНДА 00 013 0000  СЛЦ   ТОБ
// GENERATED/FROM-LST kz1.lst:402 N_GEN 0442 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 30000
// GENERATED/N2 R: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013113300001133
    emit_word(W_0167, f);
    // === SECTION: КЗ10А ===
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST kz1.lst:403 N_GEN 0443 КОМАНДА 00 24 00003  КЗ10А  УИА   3
// GENERATED/FROM-LST kz1.lst:406 N_GEN 0444 КОМАНДА 02 010 0000 СЧ ЯЧОТБР(М2)
// GENERATED/N2 R: +СОСТАВ/ЯЧОТБР=000051 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000310100051
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST kz1.lst:407 N_GEN 0445 КОМАНДА 00 011 0000  И     ЕОТКЗ
// GENERATED/FROM-LST kz1.lst:408 N_GEN 0446 КОМАНДА 06 26 00400 10400 ПО НЕОТБР
// НЕТ ОТБРАК.ТРАКТОВ
// GENERATED/N2 L: +СОСТАВ/ЕОТКЗ=000160 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016032600400
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST kz1.lst:409 N_GEN 0447 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST kz1.lst:410 N_GEN 0448 КОМАНДА 00 011 0120  И     Е35
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004200110120
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST kz1.lst:411 N_GEN 0449 КОМАНДА 06 26 00400 10400 ПО НЕОТБР
// GENERATED/FROM-LST kz1.lst:412 N_GEN 0450 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260040010100042
    emit_word(W_0171, f);
    // === SECTION: .КЗ10 ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST kz1.lst:415 N_GEN 0453 КОМАНДА 06 020 0355 10355 СБР КНАП
// GENERATED/FROM-LST kz1.lst:416 N_GEN 0454 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3020035500360152
    emit_word(W_0172, f);
    // === SECTION: .КЗ10А ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST kz1.lst:417 N_GEN 0455 КОМАНДА 00 005 0157  ВЧ    Е4
// GENERATED/FROM-LST kz1.lst:419 N_GEN 0457 КОМАНДА 00 040 0003 УИ М3
// НАПРАВЛЕНИЕ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005015700400003
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST kz1.lst:420 N_GEN 0458 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST kz1.lst:421 N_GEN 0459 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010300400014
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST kz1.lst:422 N_GEN 0460 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST kz1.lst:423 N_GEN 0461 КОМАНДА 00 036 0145  СДА   64+37
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004200360145
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST kz1.lst:424 N_GEN 0462 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST kz1.lst:425 N_GEN 0463 КОМАНДА 00 040 0004 УИ М4 ТРАКТ
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400004
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST kz1.lst:426 N_GEN 0464 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST kz1.lst:427 N_GEN 0465 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004200360152
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST kz1.lst:428 N_GEN 0466 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST kz1.lst:429 N_GEN 0467 КОМАНДА 00 040 0005 УИ М5 МБ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400005
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST kz1.lst:430 N_GEN 0468 КОМАНДА 05 045 0003  СЛИ   М3(М5)
// GENERATED/FROM-LST kz1.lst:431 N_GEN 0469 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445000310100042
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST kz1.lst:432 N_GEN 0470 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST kz1.lst:433 N_GEN 0471 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013600111163
    emit_word(W_0180, f);
    // === SECTION: .КЗ10Б ===
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST kz1.lst:434 N_GEN 0472 КОМАНДА 00 040 0012 УИ М12 ПРИЧИНА
// ОТБРАКОВКИ
// GENERATED/FROM-LST kz1.lst:437 N_GEN 0475 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001202402003
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST kz1.lst:438 N_GEN 0476 КОМАНДА 00 010 0000  СЧ    ТОБ
// GENERATED/FROM-LST kz1.lst:439 N_GEN 0477 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113300050162
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST kz1.lst:440 N_GEN 0478 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST kz1.lst:441 N_GEN 0479 КОМАНДА 00 010 0000  СЧ    ТМБ
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113300101130
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST kz1.lst:442 N_GEN 0480 КОМАНДА 06 26 00272 10272  ПО    Ш7
// GENERATED/FROM-LST kz1.lst:443 N_GEN 0481 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260027200050162
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST kz1.lst:444 N_GEN 0482 КОМАНДА 00 000 0000  ЗП    ТМБ
// GENERATED/N2 L: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113002200000
    emit_word(W_0185, f);
    // === SECTION: Ш7 ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST kz1.lst:447 N_GEN 0484 КОМАНДА 00 010 0000  СЧ    ОЗУ
// GENERATED/FROM-LST kz1.lst:448 N_GEN 0485 КОМАНДА 06 26 00274 10274  ПО    Ш8
// GENERATED/N2 L: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113232600274
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST kz1.lst:449 N_GEN 0486 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST kz1.lst:450 N_GEN 0487 КОМАНДА 00 000 0000  ЗП    ОЗУ
// GENERATED/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005016200001132
    emit_word(W_0187, f);
    // === SECTION: Ш8 ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST kz1.lst:452 N_GEN 0489 КОМАНДА 03 010 0000 СЧ ШЗНМБО(М3)
// GENERATED/FROM-LST kz1.lst:453 N_GEN 0490 КОМАНДА 04 011 0103  И     Е48(М4)
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410105020110103
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST kz1.lst:454 N_GEN 0491 КОМАНДА 03 012 0000 НТЖ ШЗНМБО(М3)
// GENERATED/FROM-LST kz1.lst:455 N_GEN 0492 КОМАНДА 03 000 0000 ЗП ШЗНМБО(М3)
// ЗАКР.ТРАКТА
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 20000
// GENERATED/N2 R: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412105014001050
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST kz1.lst:457 N_GEN 0494 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST kz1.lst:458 N_GEN 0495 КОМАНДА 00 005 0000  ВЧ    ГРАНЬБ
// GENERATED/N2 R: NO OWNER for ГРАНЬБ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300053232
    emit_word(W_0190, f);
    // === SECTION: .Ш8 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST kz1.lst:459 N_GEN 0496 КОМАНДА 06 26 00400 10400 ПО НЕОТБР
// ТР-Т НА РМД,РАСПЕЧАТКА НЕ НУЖНА
// GENERATED/FROM-LST kz1.lst:461 N_GEN 0498 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260040000100162
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST kz1.lst:463 N_GEN 0499 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST kz1.lst:464 N_GEN 0500 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:465 N_GEN 0501 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST kz1.lst:466 N_GEN 0502 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST kz1.lst:467 N_GEN 0503 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001400360076
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST kz1.lst:468 N_GEN 0504 КОМАНДА 00 015 0000  ИЛИ   МАЛКАТ
// GENERATED/FROM-LST kz1.lst:471 N_GEN 0505 КОМАНДА 06 000 0001 10001 ЗП РЯ1
// GENERATED/N2 L: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015310430000001
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST kz1.lst:473 N_GEN 0506 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST kz1.lst:474 N_GEN 0507 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:475 N_GEN 0508 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420003
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST kz1.lst:476 N_GEN 0509 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST kz1.lst:477 N_GEN 0510 КОМАНДА 06 27 00311 10311 ПЕ КЗ10А1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010432700311
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST kz1.lst:478 N_GEN 0511 КОМАНДА 03 045 0014  СЛИ   М14(М3)
// GENERATED/FROM-LST kz1.lst:479 N_GEN 0512 КОМАНДА 14 010 0310 СЧ ’310’(М14)
// БЫЛО БРАКТР
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001460100310
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST kz1.lst:480 N_GEN 0513 КОМАНДА 04 012 0103  НТЖ   Е48(М4)
// GENERATED/FROM-LST kz1.lst:481 N_GEN 0514 КОМАНДА 14 000 0310 ЗП ’310’(М14)
// УТОЧНИТЬ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2012010360000310
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST kz1.lst:482 N_GEN 0515 КОМАНДА 06 010 0001 10001 КЗ10А1 СЧ
// РЯ1
// GENERATED/FROM-LST kz1.lst:484 N_GEN 0517 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// COMMENT-SOURCE kz1.be:456 НТЖ Е18
// PROVENANCE lst-reloc TESTED  OBJECT 3010000173105224
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST kz1.lst:485 N_GEN 0518 КОМАНДА 06 010 0001 10001 СЧ РЯ1
// GENERATED/FROM-LST kz1.lst:486 N_GEN 0519 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000167104516
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST kz1.lst:487 N_GEN 0520 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:489 N_GEN 0522 КОМАНДА 03 25 00010  СЛИА  8(М3)
// COMMENT-SOURCE kz1.be:461 ПБ НЕОТБР
// PROVENANCE lst-code PROVED  OBJECT 0240000316500010
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST kz1.lst:490 N_GEN 0523 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST kz1.lst:491 N_GEN 0524 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360026
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST kz1.lst:492 N_GEN 0525 КОМАНДА 06 021 0375 10375 РЗБ КРЗБ
// GENERATED/FROM-LST kz1.lst:493 N_GEN 0526 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3021037500360070
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST kz1.lst:494 N_GEN 0527 КОМАНДА 06 015 0376 10376 ИЛИ ТОШ
// GENERATED/FROM-LST kz1.lst:495 N_GEN 0528 КОМАНДА 06 000 0001 10001 ЗП КЗ23
// 2МБХХТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015037630000001
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST kz1.lst:496 N_GEN 0529 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST kz1.lst:497 N_GEN 0530 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004200360155
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST kz1.lst:498 N_GEN 0531 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST kz1.lst:499 N_GEN 0532 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200400016
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST kz1.lst:500 N_GEN 0533 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST kz1.lst:501 N_GEN 0534 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400360026
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST kz1.lst:502 N_GEN 0535 КОМАНДА 06 021 0375 10375 РЗБ КРЗБ
// GENERATED/FROM-LST kz1.lst:503 N_GEN 0536 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3021037500360040
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST kz1.lst:504 N_GEN 0537 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST kz1.lst:505 N_GEN 0538 КОМАНДА 06 015 0356 10356  ИЛИ   ЗП
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000030150356
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST kz1.lst:506 N_GEN 0539 КОМАНДА 06 000 0002 10002 ЗП КЗ23+1
// НОМ.ТРАКТА ЗП ИЛИ СЧ
// GENERATED/FROM-LST kz1.lst:507 N_GEN 0540 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000210100042
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST kz1.lst:508 N_GEN 0541 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST kz1.lst:509 N_GEN 0542 КОМАНДА 06 27 00354 10354 ПЕ ЛИСТО
// ОБМЕН ЛИСТОМ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010432700354
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST kz1.lst:510 N_GEN 0543 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST kz1.lst:511 N_GEN 0544 КОМАНДА 00 036 0143  СДА   64+35
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004200360143
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST kz1.lst:512 N_GEN 0545 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST kz1.lst:513 N_GEN 0546 КОМАНДА 06 015 0361 10361  ИЛИ   С0
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051330150361
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST kz1.lst:514 N_GEN 0547 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006002200000
    emit_word(W_0216, f);
    // === SECTION: ЛИСТ ===
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST kz1.lst:516 N_GEN 0548 КОМАНДА 06 015 0002 10002 ЛИСТ ИЛИ
// КЗ23+1
// GENERATED/FROM-LST kz1.lst:517 N_GEN 0549 КОМАНДА 06 000 0002 10002 ЗП КЗ23+1
// НОМЕР СЕКТОРА ИЛИ 2 ПРОБЕЛА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015000230000002
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST kz1.lst:518 N_GEN 0550 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST kz1.lst:519 N_GEN 0551 КОМАНДА 06 010 0362 10362 СЧ ПРИЧИН
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220000030100362
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST kz1.lst:520 N_GEN 0552 КОМАНДА 06 000 0003 10003 ЗП КЗ23+2
// ПРИЧИНА ОТБРАКОВКИ
// GENERATED/FROM-LST kz1.lst:521 N_GEN 0553 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000310100042
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST kz1.lst:522 N_GEN 0554 КОМАНДА 00 036 0052 СДА 64-22 СВС:
// -24
// GENERATED/FROM-LST kz1.lst:523 N_GEN 0555 КОМАНДА 06 021 0373 10373 РЗБ КМБТР
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005230210373
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST kz1.lst:524 N_GEN 0556 КОМАНДА 06 015 0374 10374 ИЛИ МБТР
// GENERATED/FROM-LST kz1.lst:525 N_GEN 0557 КОМАНДА 06 000 0006 10006 ЗП КЗ23+5
// МБ.ТР ИЗ СЛУЖЕБНЫХ СЛОВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015037430000006
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST kz1.lst:526 N_GEN 0558 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST kz1.lst:527 N_GEN 0559 КОМАНДА 00 036 0042 СДА 64-30 СВС:
// -32
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004200360042
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST kz1.lst:528 N_GEN 0560 КОМАНДА 06 021 0367 10367 РЗБ КНС
// GENERATED/FROM-LST kz1.lst:529 N_GEN 0561 КОМАНДА 06 015 0357 10357 ИЛИ ЗП+1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3021036730150357
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST kz1.lst:530 N_GEN 0562 КОМАНДА 06 000 0004 10004 ЗП КЗ23+3
// НОМЕРА СЕКТОРОВ
// GENERATED/FROM-LST kz1.lst:531 N_GEN 0563 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000410100042
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST kz1.lst:532 N_GEN 0564 КОМАНДА 00 036 0032 СДА 64-38 СВС:
// -40
// GENERATED/FROM-LST kz1.lst:533 N_GEN 0565 КОМАНДА 06 021 0371 10371 РЗБ КСЧ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003230210371
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST kz1.lst:536 N_GEN 0566 КОМАНДА 06 015 0370 10370 ИЛИ КЗП
// GENERATED/FROM-LST kz1.lst:537 N_GEN 0567 КОМАНДА 06 000 0005 10005 ЗП КЗ23+4
// СЧЕТЧИКИ ЗАПИСЕЙ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015037030000005
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST kz1.lst:538 N_GEN 0568 КОМАНДА 02 010 0042  СЧ    ОТБР(М2)
// GENERATED/FROM-LST kz1.lst:539 N_GEN 0569 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010004200110513
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST kz1.lst:540 N_GEN 0570 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST kz1.lst:541 N_GEN 0571 КОМАНДА 06 000 0377 10377  ЗП    R2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007030000377
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST kz1.lst:542 N_GEN 0572 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST kz1.lst:543 N_GEN 0573 КОМАНДА 06 015 0377 10377  ИЛИ   R2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007030150377
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST kz1.lst:544 N_GEN 0574 КОМАНДА 06 000 0377 10377  ЗП    R2
// GENERATED/FROM-LST kz1.lst:545 N_GEN 0575 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000037700360060
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST kz1.lst:546 N_GEN 0576 КОМАНДА 06 015 0377 10377  ИЛИ   R2
// GENERATED/FROM-LST kz1.lst:547 N_GEN 0577 КОМАНДА 06 015 0372 10372  ИЛИ   ЭТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015037730150372
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST kz1.lst:548 N_GEN 0578 КОМАНДА 06 000 0007 10007 ЗП КЗ23+6
// ЭТАЛОНЫ СЧЕТЧИКОВ ЗАПИСЕЙ
// GENERATED/FROM-LST kz1.lst:549 N_GEN 0579 КОМАНДА 06 22 00400 10400 МОДА
// НЕОТБР
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000732200400
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST kz1.lst:550 N_GEN 0580 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST kz1.lst:551 N_GEN 0581 КОМАНДА 15 044 0032 УИИ ’32’(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000064440032
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST kz1.lst:552 N_GEN 0582 КОМАНДА 06 22 00001 10001 МОДА КЗ23
// GENERATED/FROM-LST kz1.lst:553 N_GEN 0583 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220000172400000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST kz1.lst:554 N_GEN 0584 КОМАНДА 06 30 01434 11434 ПБ ПЕЧ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300143402200000
    emit_word(W_0235, f);
    // === SECTION: ЛИСТО ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST kz1.lst:556 N_GEN 0585 КОМАНДА 06 010 0360 10360 ЛИСТО СЧ
// ПРОБ2
// GENERATED/FROM-LST kz1.lst:557 N_GEN 0586 КОМАНДА 06 30 00331 10331 ПБ ЛИСТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010036033000331
    emit_word(W_0236, f);
    // === SECTION: КНАП ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST kz1.lst:560 N_GEN 0589 КОМАНДА 4000006000 000000 КНАП КОНД
// М47В’1’М28В’3’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000006000000000
    emit_word(W_0237, f);
    // === SECTION: ЗП ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST kz1.lst:562 N_GEN 0591 КОМАНДА 0000000000 023457 ЗП КОНД
// П’ЗП’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000023457
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST kz1.lst:563 N_GEN 0592 КОМАНДА 0000000000 030467 КОНД
// П’СЧ’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000030467
    emit_word(W_0239, f);
    // === SECTION: ПРОБ2 ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST kz1.lst:564 N_GEN 0593 КОМАНДА 0000001703 600000 ПРОБ2
// КОНД П’ 00’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703600000
    emit_word(W_0240, f);
    // === SECTION: С0 ===
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST kz1.lst:565 N_GEN 0594 КОМАНДА 0000000000 030400 С0 КОНД
// П’С0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000030400
    emit_word(W_0241, f);
    // === SECTION: ПРИЧИН ===
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST kz1.lst:566 N_GEN 0595 КОМАНДА 0362707003 626461 ПРИЧИН
// КОНД П’ ОШ НС’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707003626461
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST kz1.lst:567 N_GEN 0596 КОМАНДА 0362506703 626461 КОНД П’
// КЧ НС’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362506703626461
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST kz1.lst:568 N_GEN 0597 КОМАНДА 0362506103 626461 КОНД П’
// КС НС’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362506103626461
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST kz1.lst:569 N_GEN 0598 КОМАНДА 0363046103 626461 КОНД П’
// СС НС’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363046103626461
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST kz1.lst:570 N_GEN 0599 КОМАНДА 0362606303 626461 КОНД П’
// МУ НС’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362606303626461
    emit_word(W_0246, f);
    // === SECTION: КНС ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST kz1.lst:571 N_GEN 0600 КОМАНДА 0060140300 600000 КНС КОНД
// П’333300’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060140300600000
    emit_word(W_0247, f);
    // === SECTION: КЗП ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST kz1.lst:572 N_GEN 0601 КОМАНДА 1162740000 000000 КЗП КОНД
// М32П’ЗП’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162740000000000
    emit_word(W_0248, f);
    // === SECTION: КСЧ ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST kz1.lst:573 N_GEN 0602 КОМАНДА 0000000300 601403 КСЧ КОНД
// П’3333’ СВС: 1111
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000300601403
    emit_word(W_0249, f);
    // === SECTION: ЭТ ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST kz1.lst:574 N_GEN 0603 КОМАНДА 1700000000 000021 ЭТ КОНД
// П’Э0000↑’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1700000000000021
    emit_word(W_0250, f);
    // === SECTION: КМБТР ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST kz1.lst:575 N_GEN 0604 КОМАНДА 0000000700 001407 КМБТР
// КОНД П’7037’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000700001407
    emit_word(W_0251, f);
    // === SECTION: МБТР ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST kz1.lst:576 N_GEN 0605 КОМАНДА 1302040014 400000 МБТР КОНД
// П’МБ0Т00’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302040014400000
    emit_word(W_0252, f);
    // === SECTION: КРЗБ ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST kz1.lst:577 N_GEN 0606 КОМАНДА 0000000000 003407 КРЗБ КОНД
// П’77’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    emit_word(W_0253, f);
    // === SECTION: ТОШ ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST kz1.lst:578 N_GEN 0607 КОМАНДА 0042604100 000062 ТОШ КОНД
// П’2МБ00Т’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042604100000062
    emit_word(W_0254, f);
    // === SECTION: R2 ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST kz1.lst:579 N_GEN 0608 КОМАНДА 0000000000 000000 R2 КОНД
// В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    // === SECTION: НЕОТБР ===
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST kz1.lst:581 N_GEN 0610 КОМАНДА 00 010 0000  СЧ    ГРАН
// GENERATED/FROM-LST kz1.lst:582 N_GEN 0611 КОМАНДА 00 005 0000  ВЧ    П77
// GENERATED/N2 L: +ДИСП70/ГРАН=003231 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010323100050172
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST kz1.lst:583 N_GEN 0612 КОМАНДА 06 26 00434 10434 ПО НЕОТ
// GENERATED/FROM-LST kz1.lst:584 N_GEN 0613 КОМАНДА 06 22 00405 10405 МОДА
// ОСВБВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260043432200405
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST kz1.lst:585 N_GEN 0614 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kz1.lst:586 N_GEN 0615 КОМАНДА 06 22 00434 10434 МОДА НЕОТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000032200434
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST kz1.lst:587 N_GEN 0616 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST kz1.lst:588 N_GEN 0617 КОМАНДА 15 044 0032 УИИ ’32’(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000064440032
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST kz1.lst:589 N_GEN 0618 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST kz1.lst:590 N_GEN 0619 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0260, f);
    // === SECTION: ОСВБВ ===
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST kz1.lst:591 N_GEN 0620 КОМАНДА 0042706110 427041 ОСВБВ
// ТЕКСТ П’2ОСВОБ БУФ.ВЫВ↑’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042706110427041
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362046315007042
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1642102103607417
    emit_word(W_0263, f);
    // === SECTION: ЗОНЫ ===
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST kz1.lst:594 N_GEN 0621 КОМАНДА 0000060000 400000 ЗОНЫ КОНД
// М24В’600’М17В’1’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000060000400000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST kz1.lst:595 N_GEN 0622 КОМАНДА 0000060100 400000 КОНД
// М24В’601’М17В’1’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000060100400000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST kz1.lst:596 N_GEN 0623 КОМАНДА 0000777000 400000 КОНД
// М24В’7770’М17В’1’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0266, f);
    // === SECTION: ТЕКЗОН ===
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST kz1.lst:597 N_GEN 0624 КОМАНДА 0000000000 000000 ТЕКЗОН
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0267, f);
    // === SECTION: ТЕККУС ===
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST kz1.lst:598 N_GEN 0625 КОМАНДА 0000000000 000000 ТЕККУС
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0268, f);
    // === SECTION: ДАЙЗОН ===
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST kz1.lst:601 N_GEN 0626 КОМАНДА 06 010 0413 10413 ДАЙЗОН СЧ
// ТЕКЗОН
// GENERATED/FROM-LST kz1.lst:602 N_GEN 0627 КОМАНДА 06 26 00422 10422 ПО ДАЙЗО1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010041332600422
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST kz1.lst:603 N_GEN 0628 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST kz1.lst:604 N_GEN 0629 КОМАНДА 06 012 0410 10410 НТЖ ЗОНЫ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000030120410
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST kz1.lst:605 N_GEN 0630 КОМАНДА 13 26 00000 ПО (М13) ЗОНА В
// ОЗУ,БАЗА НА М11
// GENERATED/FROM-LST kz1.lst:606 N_GEN 0631 КОМАНДА 06 010 0414 10414 СЧ ТЕККУС
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660000030100414
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST kz1.lst:608 N_GEN 0632 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105224
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST kz1.lst:609 N_GEN 0633 КОМАНДА 06 30 00426 10426 ПБ ЧТЗОНЫ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300042602200000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST kz1.lst:612 N_GEN 0634 КОМАНДА 15 31 0000 ДАЙЗО1 ПВ
// ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST kz1.lst:613 N_GEN 0635 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:614 N_GEN 0636 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST kz1.lst:615 N_GEN 0637 КОМАНДА 00 040 0011 УИ М11 М1 -
// БАЗА БУФЕРА
// GENERATED/FROM-LST kz1.lst:616 N_GEN 0638 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001100100606
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST kz1.lst:618 N_GEN 0639 КОМАНДА 15 31  0000  ПВ    ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067175105
    emit_word(W_0277, f);
    // === SECTION: ЧТЗОНЫ ===
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST kz1.lst:619 N_GEN 0640 КОМАНДА 00 24 00003  ЧТЗОНЫ УИА   3
// GENERATED/FROM-LST kz1.lst:620 N_GEN 0641 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000322200000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST kz1.lst:621 N_GEN 0642 КОМАНДА 06 010 0410 10410 СЧ ЗОНЫ
// GENERATED/FROM-LST kz1.lst:622 N_GEN 0643 КОМАНДА 06 000 0413 10413 ЗП ТЕКЗОН
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010041030000413
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST kz1.lst:623 N_GEN 0644 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST kz1.lst:624 N_GEN 0645 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001100360076
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST kz1.lst:625 N_GEN 0646 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST kz1.lst:626 N_GEN 0647 КОМАНДА 06 013 0413 10413 СЛЦ
// ТЕКЗОН
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015060630130413
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST kz1.lst:627 N_GEN 0648 КОМАНДА 06 000 0414 10414 ЗП ТЕККУС
// GENERATED/FROM-LST kz1.lst:628 N_GEN 0649 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000041473105176
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST kz1.lst:629 N_GEN 0650 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:630 N_GEN 0651 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000357000000
    emit_word(W_0283, f);
    // === SECTION: НЕОТ ===
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST kz1.lst:631 N_GEN 0652 КОМАНДА 00 24 02003 НЕОТ УИА 1027
// GENERATED/FROM-LST kz1.lst:632 N_GEN 0653 КОМАНДА 02 010 0000  СЧ    ЯЧЭК(М2)
// GENERATED/N2 R: +ДИСП70/ЯЧЭК=000066 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200310100066
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST kz1.lst:633 N_GEN 0654 КОМАНДА 00 011 0000  И     ЕЭ52
// GENERATED/FROM-LST kz1.lst:634 N_GEN 0655 КОМАНДА 00+23 00031 МОД ТУС-1+’31’
// ОСА
// GENERATED/N2 L: +ДИСП70/ЕЭ52=000136 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011013602302153
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST kz1.lst:635 N_GEN 0656 КОМАНДА 00 27 0000 ПЕ НЕОТ6-ОСА НЕ
// РАБ. В ОС-117/А
// GENERATED/N2 L: +ОСА/НЕОТ6=042334 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270233402200000
    emit_word(W_0286, f);
    // === SECTION: ВТР ===
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST kz1.lst:637 N_GEN 0657 КОМАНДА 00 24 00003  ВТР    УИА   3
// GENERATED/FROM-LST kz1.lst:638 N_GEN 0658 КОМАНДА 10 24 77761  УИА   -15(М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000342477761
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST kz1.lst:639 N_GEN 0659 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST kz1.lst:640 N_GEN 0660 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000026400000
    emit_word(W_0288, f);
    // === SECTION: КЗ11 ===
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST kz1.lst:641 N_GEN 0661 КОМАНДА 02 22 00000 КЗ11 МОДА (М2)
// GENERATED/FROM-LST kz1.lst:642 N_GEN 0662 КОМАНДА 10 010 0000 СЧ
// ШЗНМБ+15(М10)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1220000040100070
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST kz1.lst:643 N_GEN 0663 КОМАНДА 15 036 0110 СДА 64+8(М15)
// GENERATED/FROM-LST kz1.lst:644 N_GEN 0664 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6436011000110436
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST kz1.lst:645 N_GEN 0665 КОМАНДА 06 26 00571 10571 ПО КЗ14
// GENERATED/FROM-LST kz1.lst:646 N_GEN 0666 КОМАНДА 06 000 0001 10001 ЗП РЯ1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260057130000001
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST kz1.lst:647 N_GEN 0667 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST kz1.lst:648 N_GEN 0668 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400014
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST kz1.lst:649 N_GEN 0669 КОМАНДА 06 010 0001 10001 СЧ РЯ1
// GENERATED/FROM-LST kz1.lst:650 N_GEN 0670 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000100360102
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST kz1.lst:651 N_GEN 0671 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST kz1.lst:652 N_GEN 0672 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001312200000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST kz1.lst:653 N_GEN 0673 КОМАНДА 13 010 0000 СЧ ОБЩТОМ(М13)
// GENERATED/FROM-LST kz1.lst:654 N_GEN 0674 КОМАНДА 14 026 0000 СД КТОМ-1(М14)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410007161263453
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST kz1.lst:655 N_GEN 0675 КОМАНДА 06 000 0007 10007  ЗП    РЯ
// GENERATED/FROM-LST kz1.lst:656 N_GEN 0676 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000700110172
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST kz1.lst:657 N_GEN 0677 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST kz1.lst:658 N_GEN 0678 КОМАНДА 02 010 0000  СЧ    МДР(М2)
// GENERATED/N2 R: +ДИСП70/МДР=000101 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001210100101
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST kz1.lst:659 N_GEN 0679 КОМАНДА 05 011 0123  И     Е32(М5)
// GENERATED/FROM-LST kz1.lst:660 N_GEN 0680 КОМАНДА 06 27 00551 10551 ПЕ МЛМД
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411012332700551
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST kz1.lst:661 N_GEN 0681 КОМАНДА 12 25 77750  СЛИА  -24(М12)
// GENERATED/FROM-LST kz1.lst:662 N_GEN 0682 КОМАНДА 02 010 0050  СЧ    ’50’(М2)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257775010100050
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST kz1.lst:663 N_GEN 0683 КОМАНДА 05 011 0123  И     Е32(М5)
// GENERATED/FROM-LST kz1.lst:666 N_GEN 0684 КОМАНДА 06 27 00502 10502 ПЕ G10502
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411012332700502
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST kz1.lst:667 N_GEN 0685 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST kz1.lst:668 N_GEN 0686 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST kz1.lst:669 N_GEN 0687 КОМАНДА 06 26 00517 10517 ПО ЭТОМД
// GENERATED/FROM-LST kz1.lst:670 N_GEN 0688 КОМАНДА 04 24 00002  УИА   2(М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260051722400002
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST kz1.lst:671 N_GEN 0689 КОМАНДА 06 22 00415 10415 МОДА
// ДАЙЗОН
// GENERATED/FROM-LST kz1.lst:672 N_GEN 0690 КОМАНДА 13 31 00000  ПВ    0(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220041557100000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST kz1.lst:673 N_GEN 0691 КОМАНДА 06 010 0001 10001 СЧ КЗ23
// GENERATED/FROM-LST kz1.lst:674 N_GEN 0692 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000100150103
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST kz1.lst:675 N_GEN 0693 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST kz1.lst:676 N_GEN 0694 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 70000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017051300310100
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST kz1.lst:677 N_GEN 0695 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST kz1.lst:678 N_GEN 0696 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000000400015
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST kz1.lst:679 N_GEN 0697 КОМАНДА 02 010 0114  СЧ    Е39(М2)
// GENERATED/FROM-LST kz1.lst:680 N_GEN 0698 КОМАНДА 15 036 0100  СДА   64(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010011464360100
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST kz1.lst:681 N_GEN 0699 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST kz1.lst:682 N_GEN 0700 КОМАНДА 06 26 00503 10503 ПО G10503
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022032600503
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST kz1.lst:683 N_GEN 0701 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST kz1.lst:684 N_GEN 0702 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015000400017
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST kz1.lst:685 N_GEN 0703 КОМАНДА 11 045 0017  СЛИ   М17(М11)
// GENERATED/FROM-LST kz1.lst:686 N_GEN 0704 КОМАНДА 12 045 0017  СЛИ   М17(М12)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001750450017
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST kz1.lst:687 N_GEN 0705 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST kz1.lst:688 N_GEN 0706 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST kz1.lst:689 N_GEN 0707 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kz1.lst:690 N_GEN 0708 КОМАНДА 11 045 0016  СЛИ   М16(М11)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001644450016
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST kz1.lst:691 N_GEN 0709 КОМАНДА 06 010 0003 10003 СЧ КЗ1+3
// GENERATED/FROM-LST kz1.lst:692 N_GEN 0710 КОМАНДА 06 012 0546 10546 НТЖ АВС
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000330120546
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST kz1.lst:693 N_GEN 0711 КОМАНДА 06 26 00474 10474 ПО G10474
// GENERATED/FROM-LST kz1.lst:694 N_GEN 0712 КОМАНДА 16 010 0777 СЧ ’777’(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260047470100777
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST kz1.lst:695 N_GEN 0713 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST kz1.lst:696 N_GEN 0714 КОМАНДА 16 000 0777 ЗП ’777’(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016270000777
    emit_word(W_0315, f);
    // === SECTION: G10474 ===
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST kz1.lst:697 N_GEN 0715 КОМАНДА 16 010 0000 G10474 СЧ
// ТБЗН+13(М16)
// GENERATED/FROM-LST kz1.lst:698 N_GEN 0716 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/ТБЗН=001000 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010101500130162
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST kz1.lst:699 N_GEN 0717 КОМАНДА 16 000 0000 ЗП ТБЗН+13(М16)
// GENERATED/FROM-LST kz1.lst:700 N_GEN 0718 КОМАНДА 06 010 0546 10546 СЧ АВС
// GENERATED/N2 L: +ДИСП70/ТБЗН=001000 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000101530100546
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST kz1.lst:701 N_GEN 0719 КОМАНДА 06 000 0003 10003 ЗП КЗ1+3
// GENERATED/FROM-LST kz1.lst:702 N_GEN 0720 КОМАНДА 17 111 7740  И     -32(М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000375117740
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST kz1.lst:703 N_GEN 0721 КОМАНДА 00 015 0105  ИЛИ   Е46
// GENERATED/FROM-LST kz1.lst:704 N_GEN 0722 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010500150104
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST kz1.lst:705 N_GEN 0723 КОМАНДА 06 22 00533 10533 МОДА
// ОБЩЛУ
// GENERATED/FROM-LST kz1.lst:706 N_GEN 0724 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220053366400000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST kz1.lst:707 N_GEN 0725 КОМАНДА 06 30 00510 10510 ПБ G10510
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300051002200000
    emit_word(W_0321, f);
    // === SECTION: G10502 ===
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST kz1.lst:709 N_GEN 0726 КОМАНДА 12 25 00070 G10502 СЛИА
// ’70’(М12)
// GENERATED/FROM-LST kz1.lst:710 N_GEN 0727 КОМАНДА 06 30 00517 10517 ПБ ЭТОМД
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250007033000517
    emit_word(W_0322, f);
    // === SECTION: G10503 ===
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST kz1.lst:711 N_GEN 0728 КОМАНДА 00 010 0000 G10503 СЧ ГОД
// GENERATED/FROM-LST kz1.lst:712 N_GEN 0729 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST kz1.lst:713 N_GEN 0730 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST kz1.lst:714 N_GEN 0731 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007300400017
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST kz1.lst:715 N_GEN 0732 КОМАНДА 11 045 0017  СЛИ   М17(М11)
// GENERATED/FROM-LST kz1.lst:716 N_GEN 0733 КОМАНДА 12 045 0017  СЛИ   М17(М12)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001750450017
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST kz1.lst:717 N_GEN 0734 КОМАНДА 06 010 0546 10546 СЧ АВС
// GENERATED/FROM-LST kz1.lst:718 N_GEN 0735 КОМАНДА 17 111 7740  И     -32(М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010054675117740
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST kz1.lst:719 N_GEN 0736 КОМАНДА 06 22 00517 10517 МОДА
// ЭТОМД
// GENERATED/FROM-LST kz1.lst:720 N_GEN 0737 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220051766400000
    emit_word(W_0327, f);
    // === SECTION: G10510 ===
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST kz1.lst:721 N_GEN 0738 КОМАНДА 17 100 7740 G10510 ЗП
// -32(М17)
// GENERATED/FROM-LST kz1.lst:722 N_GEN 0739 КОМАНДА 06 000 0550 10550 ЗП БУЗА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500774030000550
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST kz1.lst:723 N_GEN 0740 КОМАНДА 00 010 0000  СЧ    Е48П42
// GENERATED/FROM-LST kz1.lst:724 N_GEN 0741 КОМАНДА 11 015 0000 ИЛИ ТЗНМД(М11)
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110213544150663
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST kz1.lst:725 N_GEN 0742 КОМАНДА 11 000 0000 ЗП ТЗНМД(М11)
// GENERATED/FROM-LST kz1.lst:726 N_GEN 0743 КОМАНДА 00 010 0000  СЧ    Е48П42
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400066301102135
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST kz1.lst:727 N_GEN 0744 КОМАНДА 06 000 0547 10547 ЗП КРОБЩ
// GENERATED/FROM-LST kz1.lst:728 N_GEN 0745 КОМАНДА 17 110 7740  СЧ    -32(М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000054775107740
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST kz1.lst:731 N_GEN 0746 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST kz1.lst:732 N_GEN 0747 КОМАНДА 15 27 00000  ПЕ    0(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014166700000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST kz1.lst:733 N_GEN 0748 КОМАНДА 17 110 7740  СЧ    -32(М17)
// GENERATED/FROM-LST kz1.lst:734 N_GEN 0749 КОМАНДА 07 015 0374 ИЛИ ’374’(М7)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510774034150374
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST kz1.lst:735 N_GEN 0750 КОМАНДА 17 100 7740  ЗП    -32(М17)
// GENERATED/FROM-LST kz1.lst:736 N_GEN 0751 КОМАНДА 15 30 00000  ПБ    0(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500774067000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST kz1.lst:738 N_GEN 0753 КОМАНДА 12 010 0000 СЧ ТЗНМЛ(М12)
// GENERATED/FROM-LST kz1.lst:739 N_GEN 0754 КОМАНДА 06 000 0550 10550 ЗП БУЗА
// НАША ЭВМ
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010062330000550
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST kz1.lst:740 N_GEN 0755 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST kz1.lst:741 N_GEN 0756 КОМАНДА 06 27 00562 10562 ПЕ ОБЩ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011232700562
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST kz1.lst:742 N_GEN 0757 КОМАНДА 12 010 0000 СЧ ТЗНМЛ(М12)
// GENERATED/FROM-LST kz1.lst:743 N_GEN 0758 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010062300110146
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST kz1.lst:744 N_GEN 0759 КОМАНДА 06 27 00526 10526 ПЕ КЗ12А
// ЛЕНТА ЕС
// GENERATED/FROM-LST kz1.lst:745 N_GEN 0760 КОМАНДА 12 010 0000 СЧ ТЗНМЛ(М12)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3270052650100623
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST kz1.lst:746 N_GEN 0761 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST kz1.lst:747 N_GEN 0762 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014600110513
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST kz1.lst:748 N_GEN 0763 КОМАНДА 06 26 00526 10526 ПО КЗ12А
// НЕ ДР.БОБИНП
// GENERATED/FROM-LST kz1.lst:749 N_GEN 0764 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260052600100000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST kz1.lst:750 N_GEN 0765 КОМАНДА 12 000 0000 ЗП ТЗНМЛ(М12)
// GENERATED/FROM-LST kz1.lst:751 N_GEN 0766 КОМАНДА 06 30 00571 10571 ПБ КЗ14
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000062333000571
    emit_word(W_0341, f);
    // === SECTION: КЗ12А ===
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST kz1.lst:752 N_GEN 0767 КОМАНДА 12 010 0000 КЗ12А СЧ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST kz1.lst:753 N_GEN 0768 КОМАНДА 06 011 0546 10546 И АВС
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010062330110546
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST kz1.lst:754 N_GEN 0769 КОМАНДА 12 000 0000 ЗП ТЗНМЛ(М12)
// GENERATED/FROM-LST kz1.lst:755 N_GEN 0770 КОМАНДА 00 010 0104  СЧ    Е47
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000062300100104
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST kz1.lst:756 N_GEN 0771 КОМАНДА 00 015 0000  ИЛИ   ЕАР
// GENERATED/FROM-LST kz1.lst:757 N_GEN 0772 КОМАНДА 12 011 0000 И ТЗНМЛ(М12)
// GENERATED/N2 L: +ДИСП70/ЕАР=000141 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014150110623
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST kz1.lst:758 N_GEN 0773 КОМАНДА 06 27 00571 10571 ПЕ КЗ14
// СИС.МД ИЛИ АРХБОБ
// GENERATED/FROM-LST kz1.lst:759 N_GEN 0774 КОМАНДА 12 010 0000 СЧ ТЗНМЛ(М12)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3270057150100623
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST kz1.lst:760 N_GEN 0775 КОМАНДА 07 015 0000 ИЛИ
// ПРУПР-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:761 N_GEN 0776 КОМАНДА 12 000 0000 ЗП ТЗНМЛ(М12)
// GENERATED/N2 L: +КЗ/ПРУПР=010374 -КЗ/КЗ=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415037450000623
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST kz1.lst:763 N_GEN 0778 КОМАНДА 07 010 0000 СЧ ПРУПР-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:764 N_GEN 0779 КОМАНДА 06 26 00571 10571 ПО КЗ14
// GENERATED/N2 L: +КЗ/ПРУПР=010374 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037432600571
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST kz1.lst:766 N_GEN 0781 КОМАНДА 06 010 0550 10550 СЧ БУЗА
// GENERATED/FROM-LST kz1.lst:767 N_GEN 0782 КОМАНДА 00 036 0113  СДА   64+11
// COMMENT-SOURCE kz1.be:720 ОТМЕТИМ ИНДИВИДУАЛЬНЫЙ НОСИТЕЛЬ УП.ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 3010055000360113
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST kz1.lst:768 N_GEN 0783 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST kz1.lst:769 N_GEN 0784 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200400004
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST kz1.lst:770 N_GEN 0785 КОМАНДА 06 22 00415 10415 МОДА
// ДАЙЗОН
// GENERATED/FROM-LST kz1.lst:771 N_GEN 0786 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220041557100000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST kz1.lst:772 N_GEN 0787 КОМАНДА 06 010 0550 10550 СЧ БУЗА
// GENERATED/FROM-LST kz1.lst:773 N_GEN 0788 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010055000110162
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST kz1.lst:774 N_GEN 0789 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST kz1.lst:775 N_GEN 0790 КОМАНДА 06 010 0550 10550 СЧ БУЗА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001430100550
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST kz1.lst:776 N_GEN 0791 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST kz1.lst:777 N_GEN 0792 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100110231
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST kz1.lst:778 N_GEN 0793 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST kz1.lst:779 N_GEN 0794 КОМАНДА 11 045 0013  СЛИ   М13(М11)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001344450013
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST kz1.lst:780 N_GEN 0795 КОМАНДА 00 010 0133  СЧ    Е24
// GENERATED/FROM-LST kz1.lst:781 N_GEN 0796 КОМАНДА 14 026 0000  СД    КСН(М14)
// GENERATED/N2 R: +ДИСП70/КСН=003064 +extra 60000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013360263064
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST kz1.lst:782 N_GEN 0797 КОМАНДА 13 015 0000  ИЛИ   (М13)
// GENERATED/FROM-LST kz1.lst:783 N_GEN 0798 КОМАНДА 13 000 0000 ЗП (М13) 24Р.
// КВАНТА ЗОН ПАРОЛЕЙ-БОБ УПР.ЗАДА И
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415000054000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST kz1.lst:784 N_GEN 0799 КОМАНДА 06 30 00571 10571 ПБ КЗ14
// COMMENT-SOURCE kz1.be:740 АВС КОНДС М43В’13’В’7777777’    БЕЗДУБ И УПНОВ=Е21
// PROVENANCE lst-code PROVED  OBJECT 3300057102200000
    emit_word(W_0357, f);
    // === SECTION: АВС ===
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST kz1.lst:787 N_GEN 0801 КОМАНДА 2200000001 777777 АВС КОНД
// М43В’11’В’1777777’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2200000001777777
    emit_word(W_0358, f);
    // === SECTION: КРОБЩ ===
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0359, f);
    // === SECTION: БУЗА ===
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0360, f);
    // === SECTION: МЛМД ===
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST kz1.lst:790 N_GEN 0804 КОМАНДА 06 010 0007 10007 МЛМД СЧ
// РЯ
// GENERATED/FROM-LST kz1.lst:791 N_GEN 0805 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000700360114
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST kz1.lst:792 N_GEN 0806 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST kz1.lst:793 N_GEN 0807 КОМАНДА 00 040 0003 УИ М3 Ч.КУСКОВ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600400003
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST kz1.lst:796 N_GEN 0808 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST kz1.lst:797 N_GEN 0809 КОМАНДА 03 036 0020 СДА 64-48(М3)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016314360020
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST kz1.lst:798 N_GEN 0810 КОМАНДА 12 036 0100  СДА   64(М12)
// GENERATED/FROM-LST kz1.lst:799 N_GEN 0811 КОМАНДА 06 000 0007 10007 ЗП КЗ1+7
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5036010030000007
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST kz1.lst:800 N_GEN 0812 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST kz1.lst:801 N_GEN 0813 КОМАНДА 00 012 0000  НТЖ   КУСКИ
// GENERATED/N2 R: +ДИСКИ/КУСКИ=073434 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200301123434
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST kz1.lst:802 N_GEN 0814 КОМАНДА 00 000 0000 ЗП КУСКИ ОТДАТЬ
// СЕГМЕНТЫ НА МД
// GENERATED/FROM-LST kz1.lst:803 N_GEN 0815 КОМАНДА 00 010 0000  СЧ    ИСКУС
// GENERATED/N2 L: +ДИСКИ/КУСКИ=073434 +extra 00000
// GENERATED/N2 R: +МОТТ/ИСКУС=077175 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100343401107175
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST kz1.lst:804 N_GEN 0816 КОМАНДА 06 015 0007 10007 ИЛИ КЗ1+7
// GENERATED/FROM-LST kz1.lst:805 N_GEN 0817 КОМАНДА 06 012 0007 10007 НТЖ КЗ1+7
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015000730120007
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST kz1.lst:806 N_GEN 0818 КОМАНДА 00 000 0000  ЗП    ИСКУС
// GENERATED/FROM-LST kz1.lst:807 N_GEN 0819 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +МОТТ/ИСКУС=077175 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100717502400003
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST kz1.lst:808 N_GEN 0820 КОМАНДА 06 30 00571 10571 ПБ КЗ14
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300057102200000
    emit_word(W_0369, f);
    // === SECTION: ОБЩ ===
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST kz1.lst:810 N_GEN 0821 КОМАНДА 12 010 0000 ОБЩ СЧ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST kz1.lst:811 N_GEN 0822 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010062300360151
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST kz1.lst:812 N_GEN 0823 КОМАНДА 06 26 00571 10571 ПО КЗ14
// ОБЩАЯ БОБИНА СВОБ.
// GENERATED/FROM-LST kz1.lst:813 N_GEN 0824 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260057102402003
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST kz1.lst:814 N_GEN 0825 КОМАНДА 12 010 0000 СЧ ТЗНМЛ(М12)
// GENERATED/FROM-LST kz1.lst:815 N_GEN 0826 КОМАНДА 00 015 0000  ИЛИ   ЕОТМД
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЕОТМД=000110 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010062300150110
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST kz1.lst:816 N_GEN 0827 КОМАНДА 12 000 0000 ЗП ТЗНМЛ(М12)
// GENERATED/FROM-LST kz1.lst:817 N_GEN 0828 КОМАНДА 12 010 0103  СЧ    Е48(М12)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000062350100103
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST kz1.lst:818 N_GEN 0829 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST kz1.lst:819 N_GEN 0830 КОМАНДА 00 011 0000  И     ПЕРЕ2
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +КИТ/ПЕРЕ2=072314 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016301112314
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST kz1.lst:820 N_GEN 0831 КОМАНДА 00 000 0000  ЗП    ПЕРЕ2
// GENERATED/FROM-LST kz1.lst:821 N_GEN 0832 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/N2 L: +КИТ/ПЕРЕ2=072314 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100231400102040
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST kz1.lst:822 N_GEN 0833 КОМАНДА 00 015 0000  ИЛИ   ЕОТКД
// GENERATED/FROM-LST kz1.lst:823 N_GEN 0834 КОМАНДА 00 000 0000  ЗП    ПРЕДЕЛ
// GENERATED/N2 L: +СОСТАВ/ЕОТКД=000106 +extra 50000
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010600002040
    emit_word(W_0376, f);
    // === SECTION: КЗ14 ===
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST kz1.lst:824 N_GEN 0835 КОМАНДА 05 25 00001 КЗ14 СЛИА 1(М5)
// GENERATED/FROM-LST kz1.lst:825 N_GEN 0836 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000102400003
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST kz1.lst:826 N_GEN 0837 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST kz1.lst:827 N_GEN 0838 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500110162
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST kz1.lst:828 N_GEN 0839 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST kz1.lst:829 N_GEN 0840 КОМАНДА 00 040 0015 УИ М15 ДЛЯ
// ОПРЕД.НОМ.КУСКА В ШЗНМБ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600400015
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST kz1.lst:830 N_GEN 0841 КОМАНДА 06 27 00441 10441 ПЕ КЗ11
// GENERATED/FROM-LST kz1.lst:831 N_GEN 0842 КОМАНДА 06 22 00441 10441 МОДА КЗ11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270044132200441
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST kz1.lst:832 N_GEN 0843 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST kz1.lst:833 N_GEN 0844 КОМАНДА 06 010 0414 10414 СЧ ТЕККУС
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370000030100414
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST kz1.lst:834 N_GEN 0845 КОМАНДА 06 26 00610 10610  ПО    ОС
// GENERATED/FROM-LST kz1.lst:835 N_GEN 0846 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260061073105224
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST kz1.lst:836 N_GEN 0847 КОМАНДА 06 010 0414 10414 СЧ ТЕККУС
// GENERATED/FROM-LST kz1.lst:837 N_GEN 0848 КОМАНДА 15 31  0000  ПВ    DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010041467175150
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST kz1.lst:838 N_GEN 0849 КОМАНДА 06 010 0414 10414 СЧ ТЕККУС
// GENERATED/FROM-LST kz1.lst:839 N_GEN 0850 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010041467104516
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST kz1.lst:840 N_GEN 0851 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:841 N_GEN 0852 КОМАНДА 06 010 0547 10547 СЧ КРОБЩ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000330100547
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST kz1.lst:842 N_GEN 0853 КОМАНДА 06 26 00610 10610  ПО    ОС
// GENERATED/FROM-LST kz1.lst:843 N_GEN 0854 КОМАНДА 00 015 0000  ИЛИ   РАОБЩ
// GENERATED/N2 R: +ДИСКИ/РАОБЩ=073506 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260061001153506
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST kz1.lst:844 N_GEN 0855 КОМАНДА 00 000 0000  ЗП    РАОБЩ
// GENERATED/FROM-LST kz1.lst:845 N_GEN 0856 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/N2 L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100350600100606
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST kz1.lst:846 N_GEN 0857 КОМАНДА 16 24 00003  УИА   3(М16)
// GENERATED/FROM-LST kz1.lst:847 N_GEN 0858 КОМАНДА 00 011 0111  И     Е42
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000300110111
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST kz1.lst:848 N_GEN 0859 КОМАНДА 06 26 00606 10606 ПО КЗМЛ1
// GENERATED/FROM-LST kz1.lst:849 N_GEN 0860 КОМАНДА 16 24 00004  УИА   4(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260060672400004
    emit_word(W_0389, f);
    // === SECTION: КЗМЛ1 ===
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST kz1.lst:850 N_GEN 0861 КОМАНДА 06 044 0017 КЗМЛ1 УИИ
// М17(М6)
// GENERATED/FROM-LST kz1.lst:851 N_GEN 0862 КОМАНДА 06 31  0000  ПВ    ОСВУ(М6)
// GENERATED/N2 R: +ХЛАМ/ОСВУ=066722 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3044001733166722
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST kz1.lst:852 N_GEN 0863 КОМАНДА 17 044 0006  УИИ   М6(М17)
// GENERATED/FROM-LST kz1.lst:853 N_GEN 0864 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444000602400003
    emit_word(W_0391, f);
    // === SECTION: ОС ===
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST kz1.lst:854 N_GEN 0865 КОМАНДА 00 010 0000  ОС     СЧ    0
// GENERATED/FROM-LST kz1.lst:855 N_GEN 0866 КОМАНДА 02 000 0000 ЗП ОБЩМЛ(М2)
// GENERATED/N2 R: +ДИСП70/ОБЩМЛ=000114 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000010000114
    emit_word(W_0392, f);
    // === SECTION: РОМБ5 ===
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST kz1.lst:856 N_GEN 0867 КОМАНДА 00 24 02003 РОМБ5 УИА
// ’2003’
// GENERATED/FROM-LST kz1.lst:857 N_GEN 0868 КОМАНДА 02 010 0000 СЧ ТЕРЕЗА(М2)
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200310100075
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST kz1.lst:866 N_GEN 0875 КОМАНДА 00 015 0000  ИЛИ   ШЗНКТ
// GENERATED/FROM-LST kz1.lst:867 N_GEN 0876 КОМАНДА 02 012 0000 НТЖ ТЕРЕЗА(М2)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 20000
// COMMENT-SOURCE kz1.be:809 ИЛИ ШАКТИ
// COMMENT-SOURCE kz1.be:810 ЗП ШАКТИ
// COMMENT-SOURCE kz1.be:811 СЧ ШКРАБН
// COMMENT-SOURCE kz1.be:812 ИЛИ ЕАКТИВ
// COMMENT-SOURCE kz1.be:813 ЗП ШКРАБН
// COMMENT-SOURCE kz1.be:814 СЧ ТЕРЕЗА(М2)
// PROVENANCE lst-reloc TESTED  OBJECT 0115700310120075
    emit_word(W_0394, f);
    // === SECTION: .S2 ===
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST kz1.lst:868 N_GEN 0877 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/FROM-LST kz1.lst:871 N_GEN 0880 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100700304100102
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST kz1.lst:872 N_GEN 0881 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST kz1.lst:873 N_GEN 0882 КОМАНДА 06 27 00625 10625 ПЕ РОМБ6
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012132700625
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST kz1.lst:874 N_GEN 0883 КОМАНДА 00 010 0000  СЧ    ОПТИМ
// GENERATED/FROM-LST kz1.lst:875 N_GEN 0884 КОМАНДА 01 015 0043 ИЛИ Е48-32(М1)
// GENERATED/N2 L: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010265404150043
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST kz1.lst:876 N_GEN 0885 КОМАНДА 01 012 0043 НТЖ Е48-32(М1)
// GENERATED/FROM-LST kz1.lst:877 N_GEN 0886 КОМАНДА 00 000 0000  ЗП    ОПТИМ
// GENERATED/N2 R: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412004300002654
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST kz1.lst:878 N_GEN 0887 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST kz1.lst:879 N_GEN 0888 КОМАНДА 06 27 00625 10625 ПЕ РОМБ6
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013632700625
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST kz1.lst:880 N_GEN 0889 КОМАНДА 00 010 0000  СЧ    ОПТИМ
// GENERATED/FROM-LST kz1.lst:881 N_GEN 0890 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010265400360117
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST kz1.lst:882 N_GEN 0891 КОМАНДА 06 26 00625 10625 ПО РОМБ6
// GENERATED/FROM-LST kz1.lst:883 N_GEN 0892 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260062500002213
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST kz1.lst:884 N_GEN 0893 КОМАНДА 00 010 0000  СЧ    ОПТИМ
// GENERATED/FROM-LST kz1.lst:885 N_GEN 0894 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 L: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010265400110166
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST kz1.lst:886 N_GEN 0895 КОМАНДА 00 000 0000  ЗП    ОПТИМ
// GENERATED/FROM-LST kz1.lst:887 N_GEN 0896 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 L: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000265400102213
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST kz1.lst:888 N_GEN 0897 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST kz1.lst:889 N_GEN 0898 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007667104516
    emit_word(W_0404, f);
    // === SECTION: РОМБ6 ===
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST kz1.lst:890 N_GEN 0899 КОМАНДА 00 010 0000 РОМБ6 СЧ ТРТЕСТ
// GENERATED/FROM-LST kz1.lst:891 N_GEN 0900 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/N2 L: +КИТ/ТРТЕСТ=072121 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110212100360141
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST kz1.lst:892 N_GEN 0901 КОМАНДА 01 012 0000 НТЖ ТУСП-1(М1)
// GENERATED/FROM-LST kz1.lst:893 N_GEN 0902 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412222200110166
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST kz1.lst:894 N_GEN 0903 КОМАНДА 06 27 00636 10636  ПЕ    Ш
// GENERATED/FROM-LST kz1.lst:895 N_GEN 0904 КОМАНДА 00 010 0000  СЧ    ТРТЕСТ
// GENERATED/N2 R: +КИТ/ТРТЕСТ=072121 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3270063601102121
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST kz1.lst:896 N_GEN 0905 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST kz1.lst:897 N_GEN 0906 КОМАНДА 06 26 00635 10635 ПО ОЧТРТ
// НЕТ ЗП В ТЕСТ.РЕЖИМЕ МБ
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016632600635
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST kz1.lst:898 N_GEN 0907 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kz1.lst:899 N_GEN 0908 КОМАНДА 00 010 0000  СЧ    ТРТЕСТ
// GENERATED/N2 R: +КИТ/ТРТЕСТ=072121 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001501102121
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST kz1.lst:900 N_GEN 0909 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST kz1.lst:901 N_GEN 0910 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400016
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST kz1.lst:902 N_GEN 0911 КОМАНДА 15 010 0000 СЧ
// ШЗНМБО-8(М15)
// GENERATED/FROM-LST kz1.lst:903 N_GEN 0912 КОМАНДА 16 012 0103  НТЖ   Е48(М16)
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410104070120103
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST kz1.lst:904 N_GEN 0913 КОМАНДА 15 000 0000 ЗП
// ШЗНМБО-8(М15) ВОЗВРАТ ТРАКТА СИСТЕМЕ
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400104002200000
    emit_word(W_0412, f);
    // === SECTION: ОЧТРТ ===
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST kz1.lst:906 N_GEN 0914 КОМАНДА 00 010 0000  ОЧТРТ  СЧ
// GENERATED/FROM-LST kz1.lst:907 N_GEN 0915 КОМАНДА 00 000 0000  ЗП    ТРТЕСТ
// GENERATED/N2 R: +КИТ/ТРТЕСТ=072121 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001002121
    emit_word(W_0413, f);
    // === SECTION: Ш ===
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST kz1.lst:908 N_GEN 0916 КОМАНДА 02 010 0000 Ш СЧ ШИФРМ(М2)
// GENERATED/FROM-LST kz1.lst:909 N_GEN 0917 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010007701217204
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST kz1.lst:910 N_GEN 0918 КОМАНДА 07-000 0241 ЗП
// ВЫДТТ+2-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:911 N_GEN 0919 КОМАНДА 02 010 0000 СЧ ШИФРМ(М2)
// GENERATED/N2 L: +КЗ/ВЫДТТ=010142 +literal 00002 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400014410100077
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST kz1.lst:912 N_GEN 0920 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST kz1.lst:913 N_GEN 0921 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005001217204
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST kz1.lst:914 N_GEN 0922 КОМАНДА 07-000 0241 ЗП
// ВЫДТТ+3-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:915 N_GEN 0923 КОМАНДА 07+01000016 СЧ
// СТАТЗ-КЗ+14(М7)
// GENERATED/N2 L: +КЗ/ВЫДТТ=010142 +literal 00003 +extra 00000
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400014534100365
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST kz1.lst:916 N_GEN 0924 КОМАНДА 07+00000004 ЗП
// ВЫДТТ-КЗ+4(М7) ЧАСЫ И МИН.КОНЦА РЕШ.
// GENERATED/FROM-LST kz1.lst:917 N_GEN 0925 КОМАНДА 15 24 31447  УИА   УЗ(М15)
// GENERATED/N2 L: +КЗ/ВЫДТТ=010142 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400014666431447
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST kz1.lst:918 N_GEN 0926 КОМАНДА 07 010 0000 СЧ ПРУПР-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:919 N_GEN 0927 КОМАНДА 06 27 01063 11063 ПЕ ЗАДУПР
// GENERATED/N2 L: +КЗ/ПРУПР=010374 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037432701063
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST kz1.lst:920 N_GEN 0928 КОМАНДА 07-010 0241 СЧ
// СТАТЗ+7-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:921 N_GEN 0929 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/N2 L: +КЗ/СТАТЗ=010347 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410035600360121
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST kz1.lst:922 N_GEN 0930 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST kz1.lst:923 N_GEN 0931 КОМАНДА 15 24 25047 УИА КОНЕЦЗ(М15)
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054566425047
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST kz1.lst:926 N_GEN 0932 КОМАНДА 06 26 00655 10655 ПО КЗ26
// КЗ
// GENERATED/FROM-LST kz1.lst:927 N_GEN 0933 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260065500120531
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST kz1.lst:928 N_GEN 0934 КОМАНДА 15 24 33441  УИА   ЧБ(М15)
// GENERATED/FROM-LST kz1.lst:929 N_GEN 0935 КОМАНДА 06 26 00657 10657 ПО КЗ25
// ОШИБКА МБ БЭСМ-6
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6643344132600657
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST kz1.lst:930 N_GEN 0936 КОМАНДА 06 012 1070 11070 НТЖ КСБОЙ
// GENERATED/FROM-LST kz1.lst:931 N_GEN 0937 КОМАНДА 15 24 33457  УИА   ЧП(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3012107066433457
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST kz1.lst:932 N_GEN 0938 КОМАНДА 06 26 00657 10657 ПО КЗ25
// СБОЙ МАШИНЫ
// GENERATED/FROM-LST kz1.lst:933 N_GEN 0939 КОМАНДА 06 012 1067 11067 НТЖ П153
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260065730121067
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST kz1.lst:934 N_GEN 0940 КОМАНДА 15 24 33444  УИА   ЧД(М15)
// GENERATED/FROM-LST kz1.lst:935 N_GEN 0941 КОМАНДА 06 26 00657 10657 ПО КЗ25
// ОШИБКА МД БЭСМ-6
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6643344432600657
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST kz1.lst:936 N_GEN 0942 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST kz1.lst:937 N_GEN 0943 КОМАНДА 15 24 33453  УИА   ЧЛ(М15)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043666433453
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST kz1.lst:938 N_GEN 0944 КОМАНДА 06 26 00657 10657 ПО КЗ25
// ОШ.МЛ
// GENERATED/FROM-LST kz1.lst:939 N_GEN 0945 КОМАНДА 15 24 27047  УИА   ОЗ(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260065766427047
    emit_word(W_0428, f);
    // === SECTION: КЗ26 ===
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST kz1.lst:940 N_GEN 0946 КОМАНДА 07+01000005 КЗ26 СЧ
// СТАТЗ-КЗ+5(М7)
// GENERATED/FROM-LST kz1.lst:941 N_GEN 0947 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410035401113433
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST kz1.lst:942 N_GEN 0948 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST kz1.lst:943 N_GEN 0949 КОМАНДА 07+01300012 СЛЦ
// СТАТЗ-КЗ+10(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007334130361
    emit_word(W_0430, f);
    // === SECTION: КЗ25 ===
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST kz1.lst:944 N_GEN 0950 КОМАНДА 00 011 0000 КЗ25 И Е1П25
// GENERATED/FROM-LST kz1.lst:945 N_GEN 0951 КОМАНДА 00 013 0000  СЛЦ   КОМВРЕ
// GENERATED/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/N2 R: +ТЕРМ/КОМВРЕ=007771 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111212300137771
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST kz1.lst:946 N_GEN 0952 КОМАНДА 00 000 0000  ЗП    КОМВРЕ
// GENERATED/FROM-LST kz1.lst:947 N_GEN 0953 КОМАНДА 07+01300017 СЛЦ
// СТАТЗ-КЗ+15(М7)
// GENERATED/N2 L: +ТЕРМ/КОМВРЕ=007771 +extra 00000
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000777134130366
    emit_word(W_0432, f);
    // === SECTION: КЗ28 ===
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST kz1.lst:948 N_GEN 0954 КОМАНДА 00 015 0000 КЗ28 ИЛИ Л64
// GENERATED/FROM-LST kz1.lst:949 N_GEN 0955 КОМАНДА 07+00000017 ЗП
// СТАТЗ-КЗ+15(М7)
// GENERATED/N2 L: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015020334000366
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST kz1.lst:950 N_GEN 0956 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST kz1.lst:951 N_GEN 0957 КОМАНДА 06 015 1071 11071 ИЛИ
// ПРИЧСН
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001530151071
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST kz1.lst:952 N_GEN 0958 КОМАНДА 07 000 0000 ЗП ВЫДТТ-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:953 N_GEN 0959 КОМАНДА 00 010 0000  СЧ    Т
// GENERATED/N2 L: +КЗ/ВЫДТТ=010142 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400014200102341
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST kz1.lst:954 N_GEN 0960 КОМАНДА 00 013 0000  СЛЦ   ЖИЗОС
// GENERATED/FROM-LST kz1.lst:955 N_GEN 0961 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/N2 L: +ДИСП70/ЖИЗОС=000533 +extra 30000
// GENERATED/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013053300150203
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST kz1.lst:956 N_GEN 0962 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST kz1.lst:957 N_GEN 0963 КОМАНДА 00 014 0000  ЗНАК  0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000140000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST kz1.lst:958 N_GEN 0964 КОМАНДА 06 000 1551 11551 ЗП РЯО
// GENERATED/FROM-LST kz1.lst:959 N_GEN 0965 КОМАНДА 07+01000017 СЧ
// СТАТЗ-КЗ+15(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000155134100366
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST kz1.lst:960 N_GEN 0966 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST kz1.lst:961 N_GEN 0967 КОМАНДА 00 005 0000  ВЧ    ТКОМУЗ
// GENERATED/N2 R: +ТЕРМ/ТКОМУЗ=007772 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300057772
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST kz1.lst:962 N_GEN 0968 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST kz1.lst:963 N_GEN 0969 КОМАНДА 06 016 1551 11551 ДЕЛ РЯО
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000030161551
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST kz1.lst:964 N_GEN 0970 КОМАНДА 06 017 1564 11564 УМН
// =Е’100’
// GENERATED/FROM-LST kz1.lst:965 N_GEN 0971 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3017156400370003
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST kz1.lst:966 N_GEN 0972 КОМАНДА 00 004 0000  СЛ    Л64
// GENERATED/FROM-LST kz1.lst:967 N_GEN 0973 КОМАНДА 00 012 0000  НТЖ   Л64
// GENERATED/N2 L: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/N2 R: +ДИСП70/ЭК9=000203 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004020300120203
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST kz1.lst:968 N_GEN 0974 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST kz1.lst:969 N_GEN 0975 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051667104634
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST kz1.lst:970 N_GEN 0976 КОМАНДА 06 015 1565 11565 ИЛИ =П’
// М=000’
// GENERATED/FROM-LST kz1.lst:971 N_GEN 0977 КОМАНДА 07+00000005 ЗП
// ВЫДТТ-КЗ+5(М7)
// GENERATED/N2 R: +КЗ/ВЫДТТ=010142 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3015156534000147
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST kz1.lst:973 N_GEN 0979 КОМАНДА 07 010 0000 СЧ КЗ6-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:974 N_GEN 0980 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/N2 L: +КЗ/КЗ6=010045 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004501112116
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST kz1.lst:975 N_GEN 0981 КОМАНДА 06 021 1566 11566 РЗБ
// =П’037700’
// GENERATED/FROM-LST kz1.lst:976 N_GEN 0982 КОМАНДА 07-015 0241 ИЛИ
// ВЫДТТ+1-КЗ(М7)
// GENERATED/N2 R: +КЗ/ВЫДТТ=010142 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3021156634150143
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST kz1.lst:977 N_GEN 0983 КОМАНДА 07-000 0241 ЗП
// ВЫДТТ+1-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:978 N_GEN 0984 КОМАНДА 02 010 0000  СЧ    ПОДЧ(М2)
// GENERATED/N2 L: +КЗ/ВЫДТТ=010142 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400014310100113
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST kz1.lst:980 N_GEN 0986 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kz1.lst:981 N_GEN 0987 КОМАНДА 06 26 00723 10723 ПО НЕТПОД
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200332600723
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST kz1.lst:982 N_GEN 0988 КОМАНДА 06 000 0007 10007  ЗП    РЯ
// GENERATED/FROM-LST kz1.lst:983 N_GEN 0989 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000700230000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST kz1.lst:984 N_GEN 0990 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kz1.lst:985 N_GEN 0991 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001564100102
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST kz1.lst:986 N_GEN 0992 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/FROM-LST kz1.lst:987 N_GEN 0993 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/N2 L: +ДИСП70/МШГП=002202 +extra 50000
// GENERATED/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015220200002202
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST kz1.lst:988 N_GEN 0994 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/FROM-LST kz1.lst:991 N_GEN 0995 КОМАНДА 00 015 0000  ИЛИ   ОСПОД
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410010200151357
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST kz1.lst:992 N_GEN 0996 КОМАНДА 15 012 0102 НТЖ Е48-1(М15)
// GENERATED/FROM-LST kz1.lst:993 N_GEN 0997 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412010200001357
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST kz1.lst:994 N_GEN 0998 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST kz1.lst:995 N_GEN 0999 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023364150102
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST kz1.lst:996 N_GEN 1000 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST kz1.lst:997 N_GEN 1001 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000023302400003
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST kz1.lst:998 N_GEN 1002 КОМАНДА 14 24 0000 УИА ЭК74(М14)
// GENERATED/FROM-LST kz1.lst:999 N_GEN 1003 КОМАНДА 15 23 0000 МОД ТУСП-1(М15)
// GENERATED/N2 L: +ДИСП70/ЭК74=003571 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240357166302222
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST kz1.lst:1000 N_GEN 1004 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST kz1.lst:1001 N_GEN 1005 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000000100000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST kz1.lst:1002 N_GEN 1006 КОМАНДА 02 000 0000 ЗП ПОДЧ(М2)
// GENERATED/FROM-LST kz1.lst:1003 N_GEN 1007 КОМАНДА 13 000 0000 ЗП МАСГЛ(М13)
// GENERATED/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/N2 R: +ДИСП70/МАСГЛ=000105 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000011354000105
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST kz1.lst:1004 N_GEN 1008 КОМАНДА 13 010 0000 СЧ ШПЭГ(М13)
// GENERATED/FROM-LST kz1.lst:1005 N_GEN 1009 КОМАНДА 06 011 1560 11560 И Е48П27
// GENERATED/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410011030111560
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST kz1.lst:1006 N_GEN 1010 КОМАНДА 13 000 0000 ЗП ШПЭГ(М13)
// GENERATED/FROM-LST kz1.lst:1007 N_GEN 1011 КОМАНДА 13 010 0044  СЧ    36(М13)
// GENERATED/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400011054100044
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST kz1.lst:1008 N_GEN 1012 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST kz1.lst:1009 N_GEN 1013 КОМАНДА 06 015 1073 11073 ИЛИ КС
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011303030151073
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST kz1.lst:1010 N_GEN 1014 КОМАНДА 13 000 0044  ЗП    36(М13)
// GENERATED/FROM-LST kz1.lst:1011 N_GEN 1015 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400004400420014
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST kz1.lst:1012 N_GEN 1016 КОМАНДА 13 000 0003  ЗП    3(М13)
// GENERATED/FROM-LST kz1.lst:1013 N_GEN 1017 КОМАНДА 13 010 0005  СЧ    5(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400000354100005
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST kz1.lst:1014 N_GEN 1018 КОМАНДА 00 011 0000  И     Е16П32
// GENERATED/FROM-LST kz1.lst:1015 N_GEN 1019 КОМАНДА 00 015 0000  ИЛИ   П2007
// GENERATED/N2 L: +ДИСП70/Е16П32=000512 +extra 10000
// GENERATED/N2 R: +ДИСП70/П2007=000433 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051200150433
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST kz1.lst:1016 N_GEN 1020 КОМАНДА 13 000 0005  ЗП    5(М13)
// GENERATED/FROM-LST kz1.lst:1017 N_GEN 1021 КОМАНДА 06 010 0007 10007 СЧ РЯ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400000530100007
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST kz1.lst:1018 N_GEN 1022 КОМАНДА 15 012 0102 НТЖ Е48-1(М15)
// GENERATED/FROM-LST kz1.lst:1019 N_GEN 1023 КОМАНДА 06 30 00700 10700 ПБ ДИД
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6412010233000700
    emit_word(W_0466, f);
    // === SECTION: НЕТПОД ===
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST kz1.lst:1020 N_GEN 1024 КОМАНДА 00 010 0000 НЕТПОД СЧ ЗУК
// GENERATED/FROM-LST kz1.lst:1021 N_GEN 1025 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 L: +ДИСП70/ЗУК=000441 +extra 00000
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044167117762
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST kz1.lst:1022 N_GEN 1026 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST kz1.lst:1023 N_GEN 1027 КОМАНДА 00 000 0000  ЗП    ЗУК
// GENERATED/N2 R: +ДИСП70/ЗУК=000441 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000441
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST kz1.lst:1024 N_GEN 1028 КОМАНДА 00 010 0000  СЧ    ШКНТ
// GENERATED/FROM-LST kz1.lst:1025 N_GEN 1029 КОМАНДА 01 015 0102 ИЛИ Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ШКНТ=001417 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010141704150102
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST kz1.lst:1026 N_GEN 1030 КОМАНДА 00 000 0000  ЗП    ШКНТ
// GENERATED/FROM-LST kz1.lst:1027 N_GEN 1031 КОМАНДА 17 24 0000 УИА -МЧПЗ(М17)
// GENERATED/N2 L: +ДИСП70/ШКНТ=001417 +extra 00000
// GENERATED/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000141776477722
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST kz1.lst:1028 N_GEN 1032 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST kz1.lst:1029 N_GEN 1033 КОМАНДА 01 012 0102 НТЖ Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016304120102
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST kz1.lst:1030 N_GEN 1034 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221302200000
    emit_word(W_0472, f);
    // === SECTION: НАСЛЗ ===
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST kz1.lst:1032 N_GEN 1035 КОМАНДА 00 010 0000 НАСЛЗ СЧ ШКРЗ
// GENERATED/FROM-LST kz1.lst:1033 N_GEN 1036 КОМАНДА 17 011 0000 И
// Е48+МЧПЗ(М17)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110210374110161
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST kz1.lst:1034 N_GEN 1037 КОМАНДА 06 26 00735 10735 ПО НАЗ
// GENERATED/FROM-LST kz1.lst:1035 N_GEN 1038 КОМАНДА 17 23 0000 МОД
// ТУСП+МЧПЗ(М17)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260073576302301
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST kz1.lst:1036 N_GEN 1039 КОМАНДА 00 010 0000  СЧ    ПОДЧ
// GENERATED/FROM-LST kz1.lst:1037 N_GEN 1040 КОМАНДА 00 011 0000  И     СМ
// GENERATED/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011300112213
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST kz1.lst:1038 N_GEN 1041 КОМАНДА 17+23 0167 МОД
// ТУСП+МЧПЗ+НПЗ(М17)
// GENERATED/FROM-LST kz1.lst:1039 N_GEN 1042 КОМАНДА 00 000 0000  ЗП    ПОДЧ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7630230100000113
    emit_word(W_0476, f);
    // === SECTION: НАЗ ===
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST kz1.lst:1040 N_GEN 1043 КОМАНДА 06 22 00731 10731 НАЗ МОДА
// НАСЛЗ
// GENERATED/FROM-LST kz1.lst:1041 N_GEN 1044 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220073177700000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST kz1.lst:1042 N_GEN 1045 КОМАНДА 00 010 0000  СЧ    ШК31
// GENERATED/FROM-LST kz1.lst:1044 N_GEN 1047 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ШК31=003414 +extra 00000
// COMMENT-SOURCE kz1.be:1003 ДЛЯ ХАРИНОЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0010341404110102
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST kz1.lst:1045 N_GEN 1048 КОМАНДА 06 26 00742 10742 ПО
// ДАЛЬШЕ
// GENERATED/FROM-LST kz1.lst:1046 N_GEN 1049 КОМАНДА 00 012 0000  НТЖ   ШК31
// GENERATED/N2 R: +ДИСП70/ШК31=003414 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260074200123414
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST kz1.lst:1047 N_GEN 1050 КОМАНДА 00 000 0000  ЗП    ШК31
// GENERATED/FROM-LST kz1.lst:1048 N_GEN 1051 КОМАНДА 00 010 0124  СЧ    Е31
// GENERATED/N2 L: +ДИСП70/ШК31=003414 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000341400100124
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST kz1.lst:1050 N_GEN 1052 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104417
    emit_word(W_0481, f);
    // === SECTION: ДАЛЬШЕ ===
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST kz1.lst:1051 N_GEN 1053 КОМАНДА 00 010 0000 ДАЛЬШЕ СЧ
// ОСПОД
// GENERATED/FROM-LST kz1.lst:1052 N_GEN 1054 КОМАНДА 00 011 0000  И     СМ
// GENERATED/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010135700112213
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST kz1.lst:1053 N_GEN 1055 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST kz1.lst:1056 N_GEN 1056 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000135702400003
    emit_word(W_0483, f);
    // === SECTION: ИСКЛЮЧ ===
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST kz1.lst:1059 N_GEN 1059 КОМАНДА 00 010 0000 ИСКЛЮЧ СЧ ШКГР
// GENERATED/FROM-LST kz1.lst:1060 N_GEN 1060 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/N2 L: +ГРУППА/ШКГР=073032 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110303204110102
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST kz1.lst:1061 N_GEN 1061 КОМАНДА 06 26 00754 10754 ПО
// НЕГЛАВ
// GENERATED/FROM-LST kz1.lst:1062 N_GEN 1062 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260075402402003
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST kz1.lst:1063 N_GEN 1063 КОМАНДА 00 012 0000  НТЖ   ШКГР
// GENERATED/FROM-LST kz1.lst:1064 N_GEN 1064 КОМАНДА 00 000 0000  ЗП    ШКГР
// GENERATED/N2 L: +ГРУППА/ШКГР=073032 +extra 20000
// GENERATED/N2 R: +ГРУППА/ШКГР=073032 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112303201003032
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST kz1.lst:1065 N_GEN 1065 КОМАНДА 15 24 77761 УИА -15(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647776102200000
    emit_word(W_0487, f);
    // === SECTION: СЛЕЗА ===
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST kz1.lst:1067 N_GEN 1066 КОМАНДА 15 010 0000 СЛЕЗА СЧ
// ГЛГРУП+15(М15)
// GENERATED/FROM-LST kz1.lst:1068 N_GEN 1067 КОМАНДА 01 012 0102 НТЖ Е48-1(М1)
// GENERATED/N2 L: +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6510303104120102
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST kz1.lst:1069 N_GEN 1068 КОМАНДА 06 27 00753 10753 ПЕ НЕЭТА
// GENERATED/FROM-LST kz1.lst:1070 N_GEN 1069 КОМАНДА 15 000 0000 ЗП
// ГЛГРУП+15(М15)
// GENERATED/N2 R: +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3270075365003031
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST kz1.lst:1071 N_GEN 1070 КОМАНДА 15 000 0000 ЗП
// ГЛСОБГ+15(М15)
// GENERATED/N2 L: +ГРУППА/ГЛСОБГ=073033 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6500305202200000
    emit_word(W_0490, f);
    // === SECTION: НЕЭТА ===
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST kz1.lst:1073 N_GEN 1071 КОМАНДА 06 22 00750 10750 НЕЭТА
// МОДА СЛЕЗА
// GENERATED/FROM-LST kz1.lst:1074 N_GEN 1072 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220075067700000
    emit_word(W_0491, f);
    // === SECTION: НЕГЛАВ ===
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST kz1.lst:1075 N_GEN 1073 КОМАНДА 00 24 00003 НЕГЛАВ УИА 3
// GENERATED/FROM-LST kz1.lst:1076 N_GEN 1074 КОМАНДА 00 040 0000  УИ    0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300400000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST kz1.lst:1077 N_GEN 1075 КОМАНДА 15 24 77761 УИА -15(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647776102200000
    emit_word(W_0493, f);
    // === SECTION: СЛЕЗАД ===
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST kz1.lst:1079 N_GEN 1076 КОМАНДА 15 010 0000 СЛЕЗАД СЧ
// ЗАГРУП+15(М15)
// GENERATED/FROM-LST kz1.lst:1080 N_GEN 1077 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/N2 L: +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6510307204110102
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST kz1.lst:1081 N_GEN 1078 КОМАНДА 06 26 00770 10770 ПО НЕТА
// GENERATED/FROM-LST kz1.lst:1082 N_GEN 1079 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260077002402003
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST kz1.lst:1083 N_GEN 1080 КОМАНДА 15 012 0000 НТЖ
// ЗАГРУП+15(М15)
// GENERATED/FROM-LST kz1.lst:1084 N_GEN 1081 КОМАНДА 15 000 0000 ЗП
// ЗАГРУП+15(М15)
// GENERATED/N2 L: +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 20000
// GENERATED/N2 R: +ГРУППА/ЗАГРУП=073053 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6512307265003072
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST kz1.lst:1085 N_GEN 1082 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST kz1.lst:1086 N_GEN 1083 КОМАНДА 15 015 0000 ИЛИ
// ШКЗАПР+15(М15)
// GENERATED/N2 R: +ГРУППА/ШКЗАПР=073073 +literal 00017 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010265153112
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST kz1.lst:1087 N_GEN 1084 КОМАНДА 15 000 0000 ЗП
// ШКЗАПР+15(М15)
// GENERATED/FROM-LST kz1.lst:1088 N_GEN 1085 КОМАНДА 15 010 0000 СЧ
// ГЛГРУП+15(М15)
// GENERATED/N2 L: +ГРУППА/ШКЗАПР=073073 +literal 00017 +extra 00000
// GENERATED/N2 R: +ГРУППА/ГЛГРУП=073012 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6500311265103031
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST kz1.lst:1089 N_GEN 1086 КОМАНДА 06 26 00770 10770 ПО НЕТА
// GENERATED/FROM-LST kz1.lst:1090 N_GEN 1087 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260077000230000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST kz1.lst:1091 N_GEN 1088 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kz1.lst:1092 N_GEN 1089 КОМАНДА 15 015 0000 ИЛИ
// ГЛСОБГ+15(М15)
// GENERATED/N2 R: +ГРУППА/ГЛСОБГ=073033 +literal 00017 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001665153052
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST kz1.lst:1093 N_GEN 1090 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST kz1.lst:1094 N_GEN 1091 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221301102103
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST kz1.lst:1095 N_GEN 1092 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST kz1.lst:1096 N_GEN 1093 КОМАНДА 06 26 00770 10770 ПО НЕТА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7011010232600770
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST kz1.lst:1097 N_GEN 1094 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST kz1.lst:1098 N_GEN 1095 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221373104715
    emit_word(W_0503, f);
    // === SECTION: НЕТА ===
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST kz1.lst:1099 N_GEN 1096 КОМАНДА 00 24 00003 НЕТА УИА 3
// GENERATED/FROM-LST kz1.lst:1100 N_GEN 1097 КОМАНДА 06 22 00756 10756 МОДА
// СЛЕЗАД
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000332200756
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST kz1.lst:1101 N_GEN 1098 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST kz1.lst:1103 N_GEN 1100 КОМАНДА 02 010 0104  СЧ    Е47(М2)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000010100104
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST kz1.lst:1104 N_GEN 1101 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST kz1.lst:1105 N_GEN 1102 КОМАНДА 06 27 01001 11001 ПЕ
// G11001
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012332701001
    emit_word(W_0506, f);
    // === SECTION: .ДА ===
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST kz1.lst:1106 N_GEN 1103 КОМАНДА 02 010 0077 СЧ ’77’(М2)
// GENERATED/FROM-LST kz1.lst:1110 N_GEN 1107 КОМАНДА 00 012 0000  НТЖ   МАСПР7
// GENERATED/N2 R: +КОНФУС/МАСПР7=071665 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010007701121665
    emit_word(W_0507, f);
    // === SECTION: .ОБЩ ===
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST kz1.lst:1113 N_GEN 1110 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST kz1.lst:1114 N_GEN 1111 КОМАНДА 06 26 01001 11001 ПО
// G11001
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006032601001
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST kz1.lst:1115 N_GEN 1112 КОМАНДА 06 22 01001 11001 МОДА
// G11001
// GENERATED/FROM-LST kz1.lst:1116 N_GEN 1113 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220100176400000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST kz1.lst:1117 N_GEN 1114 КОМАНДА 17 044 0032 УИИ М32(М17)
// GENERATED/FROM-LST kz1.lst:1118 N_GEN 1115 КОМАНДА 07 22 00142  МОДА  Е17(М7)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444003236200142
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST kz1.lst:1121 N_GEN 1116 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kz1.lst:1122 N_GEN 1117 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000000100134
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST kz1.lst:1123 N_GEN 1118 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300444202200000
    emit_word(W_0512, f);
    // === SECTION: G11001 ===
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST kz1.lst:1125 N_GEN 1119 КОМАНДА 01 010 0102 G11001 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST kz1.lst:1126 N_GEN 1120 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410010200360121
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST kz1.lst:1127 N_GEN 1121 КОМАНДА 06 26 01027 11027 ПО
// G11027
// GENERATED/FROM-LST kz1.lst:1128 N_GEN 1122 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260102716400000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST kz1.lst:1129 N_GEN 1123 КОМАНДА 13 24 77765 УИА -11(М13)
// GENERATED/FROM-LST kz1.lst:1130 N_GEN 1124 КОМАНДА 15 24 77776  УИА   -2(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647776566477776
    emit_word(W_0515, f);
    // === SECTION: G11004 ===
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST kz1.lst:1131 N_GEN 1125 КОМАНДА 00 010 0000 G11004 СЧ ШКРЗ
// GENERATED/FROM-LST kz1.lst:1132 N_GEN 1126 КОМАНДА 00 015 0000  ИЛИ   ШКОР
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/N2 R: +КИТ/ШКОР=072326 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110210301152326
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST kz1.lst:1133 N_GEN 1127 КОМАНДА 15 011 0227 И ’227’(М15)
// GENERATED/FROM-LST kz1.lst:1134 N_GEN 1128 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6411022700360121
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST kz1.lst:1135 N_GEN 1129 КОМАНДА 06 27 01025 11025 ПЕ
// G11025
// GENERATED/FROM-LST kz1.lst:1136 N_GEN 1130 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270102504100102
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST kz1.lst:1137 N_GEN 1131 КОМАНДА 15 011 0227 И ’227’(М15)
// GENERATED/FROM-LST kz1.lst:1138 N_GEN 1132 КОМАНДА 06 26 01025 11025 ПО
// G11025
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6411022732601025
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST kz1.lst:1139 N_GEN 1133 КОМАНДА 06 22 01012 11012 МОДА
// РАБДИ
// GENERATED/FROM-LST kz1.lst:1140 N_GEN 1134 КОМАНДА 15 35 00000  ПИНО  0(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220101267500000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST kz1.lst:1141 N_GEN 1135 КОМАНДА 13 24 77772  УИА   -6(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777202200000
    emit_word(W_0521, f);
    // === SECTION: РАБДИ ===
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST kz1.lst:1143 N_GEN 1136 КОМАНДА 03 010 0000 РАБДИ СЧ
// ТУСП(М3)
// GENERATED/FROM-LST kz1.lst:1144 N_GEN 1137 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410222300110464
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST kz1.lst:1145 N_GEN 1138 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST kz1.lst:1146 N_GEN 1139 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600150140
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST kz1.lst:1148 N_GEN 1140 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST kz1.lst:1149 N_GEN 1141 КОМАНДА 03 010 0000 СЧ ТУСП(М3)
// GENERATED/FROM-LST kz1.lst:1150 N_GEN 1142 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410222300110464
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST kz1.lst:1151 N_GEN 1143 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST kz1.lst:1152 N_GEN 1144 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011200400015
    emit_word(W_0526, f);
    // === SECTION: G11017 ===
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST kz1.lst:1153 N_GEN 1145 КОМАНДА 03 010 0000 G11017 СЧ
// ТУСП(М3)
// GENERATED/FROM-LST kz1.lst:1154 N_GEN 1146 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410222301112135
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST kz1.lst:1155 N_GEN 1147 КОМАНДА 03 000 0000 ЗП ТУСП(М3)
// GENERATED/FROM-LST kz1.lst:1156 N_GEN 1148 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400222316500001
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST kz1.lst:1157 N_GEN 1149 КОМАНДА 06 22 01017 11017 МОДА
// G11017
// GENERATED/FROM-LST kz1.lst:1158 N_GEN 1150 КОМАНДА 13 37 00000  ЦИКЛ  0(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220101757700000
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST kz1.lst:1159 N_GEN 1151 КОМАНДА 00 010 0000  СЧ    ШКЗЛ
// GENERATED/FROM-LST kz1.lst:1160 N_GEN 1152 КОМАНДА 15 015 0103 ИЛИ Е48(М15)
// GENERATED/N2 L: +ДИСП70/ШКЗЛ=003074 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010307464150103
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST kz1.lst:1161 N_GEN 1153 КОМАНДА 15 012 0103 НТЖ Е48(М15)
// GENERATED/FROM-LST kz1.lst:1162 N_GEN 1154 КОМАНДА 00 000 0000  ЗП    ШКЗЛ
// GENERATED/N2 R: +ДИСП70/ШКЗЛ=003074 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412010300003074
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST kz1.lst:1163 N_GEN 1155 КОМАНДА 06 30 01036 11036 ПБ НЕТЗ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300103602200000
    emit_word(W_0532, f);
    // === SECTION: G11025 ===
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST kz1.lst:1165 N_GEN 1156 КОМАНДА 03 25 00014 G11025 СЛИА
// 12(М3)
// GENERATED/FROM-LST kz1.lst:1166 N_GEN 1157 КОМАНДА 06 22 01004 11004 МОДА
// G11004
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650001432201004
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST kz1.lst:1167 N_GEN 1158 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000002200000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST kz1.lst:1170 N_GEN 1160 КОМАНДА 16 24 0000 УИА
// -ДЛИН+1(М16)
// GENERATED/FROM-LST kz1.lst:1171 N_GEN 1161 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: -ДИСП70/ДЛИН=000121 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247766000100000
    emit_word(W_0535, f);
    // === SECTION: ОЧИПЗ ===
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST kz1.lst:1172 N_GEN 1162 КОМАНДА 02 22 00000 ОЧИПЗ МОДА
// (М2)
// GENERATED/FROM-LST kz1.lst:1173 N_GEN 1163 КОМАНДА 16 000 0000 ЗП ДЛИН-1(М16)
// GENERATED/N2 R: +ДИСП70/ДЛИН=000121 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1220000070000120
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST kz1.lst:1174 N_GEN 1164 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1175 N_GEN 1165 КОМАНДА 06 22 01030 11030 МОДА
// ОЧИПЗ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000332201030
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST kz1.lst:1176 N_GEN 1166 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST kz1.lst:1177 N_GEN 1167 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370000002402003
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST kz1.lst:1178 N_GEN 1168 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST kz1.lst:1179 N_GEN 1169 КОМАНДА 00 011 0000  И     ШККТ
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010200113315
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST kz1.lst:1180 N_GEN 1170 КОМАНДА 00 012 0000  НТЖ   ШККТ
// GENERATED/FROM-LST kz1.lst:1181 N_GEN 1171 КОМАНДА 00 000 0000  ЗП    ШККТ
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 20000
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012331500003315
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST kz1.lst:1182 N_GEN 1172 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kz1.be:1142 СЧИ М1
// COMMENT-SOURCE kz1.be:1143 НТЖ НЗТСВТ
// COMMENT-SOURCE kz1.be:1144 ПЕ НЕТЗ          НЕ ТРАНС.ЗАДАЧА В.Т.
// COMMENT-SOURCE kz1.be:1145 ЗП НЗТСВТ
// PROVENANCE lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST kz1.lst:1191 N_GEN 1178 КОМАНДА 16 24 0000 УИА
// 1-КГРУП(М16)
// GENERATED/FROM-LST kz1.lst:1192 N_GEN 1179 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/N2 L: +literal 00001 -ДИСП70/КГРУП=000011 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247777004100102
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST kz1.lst:1193 N_GEN 1180 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST kz1.lst:1194 N_GEN 1181 КОМАНДА 06 000 0007 10007 ЗП РЯ
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016330000007
    emit_word(W_0543, f);
    // === SECTION: ЧИСГРУ ===
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST kz1.lst:1195 N_GEN 1182 КОМАНДА 06 010 0007 10007 ЧИСГРУ
// СЧ РЯ
// GENERATED/FROM-LST kz1.lst:1196 N_GEN 1183 КОМАНДА 16-01100001 И
// ГРУП+КГРУП-1(М16)
// GENERATED/N2 R: +ДИСП70/ГРУП=002317 +ДИСП70/КГРУП=000011 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000770112327
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST kz1.lst:1197 N_GEN 1184 КОМАНДА 16-00000001 ЗП
// ГРУП+КГРУП-1(М16)
// GENERATED/FROM-LST kz1.lst:1198 N_GEN 1185 КОМАНДА 06 22 01040 11040 МОДА
// ЧИСГРУ
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +ДИСП70/КГРУП=000011 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000232732201040
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST kz1.lst:1199 N_GEN 1186 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST kz1.lst:1200 N_GEN 1187 КОМАНДА 16 24 0000 УИА
// 1-КЛЕСТ(М16)
// GENERATED/N2 R: +literal 00001 -ДИСП70/КЛЕСТ=000004 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370000072477775
    emit_word(W_0546, f);
    // === SECTION: ЧИСЛЕС ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST kz1.lst:1201 N_GEN 1188 КОМАНДА 06 010 0007 10007 ЧИСЛЕС
// СЧ РЯ
// GENERATED/FROM-LST kz1.lst:1202 N_GEN 1189 КОМАНДА 16-01100001 И
// ЛЕСТ+КЛЕСТ-1(М16)
// GENERATED/N2 R: +ДИСП70/ЛЕСТ=002330 +ДИСП70/КЛЕСТ=000004 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000770112333
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST kz1.lst:1203 N_GEN 1190 КОМАНДА 16-00000001 ЗП
// ЛЕСТ+КЛЕСТ-1(М16)
// GENERATED/FROM-LST kz1.lst:1204 N_GEN 1191 КОМАНДА 06 22 01043 11043 МОДА
// ЧИСЛЕС
// GENERATED/N2 L: +ДИСП70/ЛЕСТ=002330 +ДИСП70/КЛЕСТ=000004 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000233332201043
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST kz1.lst:1205 N_GEN 1192 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST kz1.lst:1206 N_GEN 1193 КОМАНДА 00 010 0000  СЧ    НОМАРС
// GENERATED/N2 R: +ДИСП70/НОМАРС=000465 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370000000100465
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST kz1.lst:1207 N_GEN 1194 КОМАНДА 01 012 0102 НТЖ Е48-1(М1)
// GENERATED/FROM-LST kz1.lst:1208 N_GEN 1195 КОМАНДА 06 27 01050 11050 ПЕ
// НЕМАРС
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0412010232701050
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST kz1.lst:1209 N_GEN 1196 КОМАНДА 00 000 0000  ЗП    НОМАРС
// GENERATED/FROM-LST kz1.lst:1210 N_GEN 1197 КОМАНДА 00 000 0000 ЗП НОМАРС+1
// GENERATED/N2 L: +ДИСП70/НОМАРС=000465 +extra 00000
// GENERATED/N2 R: +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000046500000466
    emit_word(W_0551, f);
    // === SECTION: НЕМАРС ===
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST kz1.lst:1211 N_GEN 1198 КОМАНДА 00 010 0000 НЕМАРС СЧ ШККЗ
// GENERATED/FROM-LST kz1.lst:1212 N_GEN 1199 КОМАНДА 01 012 0102 НТЖ Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ШККЗ=002340 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010234004120102
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST kz1.lst:1213 N_GEN 1200 КОМАНДА 00 000 0000  ЗП    ШККЗ
// GENERATED/FROM-LST kz1.lst:1214 N_GEN 1201 КОМАНДА 06 26 01054 11054 ПО НЕТКЗ
// GENERATED/N2 L: +ДИСП70/ШККЗ=002340 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000234032601054
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST kz1.lst:1215 N_GEN 1202 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST kz1.lst:1216 N_GEN 1203 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010207700150155
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST kz1.lst:1217 N_GEN 1204 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000207702200000
    emit_word(W_0555, f);
    // === SECTION: НЕТКЗ ===
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST kz1.lst:1219 N_GEN 1205 КОМАНДА 00 24 00003 НЕТКЗ УИА 3
// GENERATED/FROM-LST kz1.lst:1220 N_GEN 1206 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000301102103
    emit_word(W_0556, f);
    // === SECTION: СОБЗАД ===
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST kz1.lst:1221 N_GEN 1207 КОМАНДА 06 000 0007 10007 СОБЗАД
// ЗП РЯ
// GENERATED/FROM-LST kz1.lst:1222 N_GEN 1208 КОМАНДА 07 22 0000 МОДА
// ВЫКИД3-КЗ(М7)
// GENERATED/N2 R: +КЗ/ВЫКИД3=010320 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000736200320
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST kz1.lst:1223 N_GEN 1209 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kz1.lst:1224 N_GEN 1210 КОМАНДА 00 26  0000  ПО    ЗАНОСМ
// GENERATED/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000002604603
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST kz1.lst:1225 N_GEN 1211 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST kz1.lst:1226 N_GEN 1212 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400002
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST kz1.lst:1227 N_GEN 1213 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/FROM-LST kz1.lst:1228 N_GEN 1214 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015012473104715
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST kz1.lst:1229 N_GEN 1215 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1230 N_GEN 1216 КОМАНДА 06 010 0007 10007 СЧ РЯ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000330100007
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST kz1.lst:1231 N_GEN 1217 КОМАНДА 02 012 0102 НТЖ Е48-1(М2)
// GENERATED/FROM-LST kz1.lst:1232 N_GEN 1218 КОМАНДА 06 30 01055 11055 ПБ
// СОБЗАД
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1012010233001055
    emit_word(W_0562, f);
    // === SECTION: ЗАДУПР ===
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST kz1.lst:1233 N_GEN 1219 КОМАНДА 00 042 0015 ЗАДУПР СЧИ М15
// GENERATED/FROM-LST kz1.lst:1234 N_GEN 1220 КОМАНДА 06 015 1071 11071 ИЛИ
// ПРИЧСН
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001530151071
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST kz1.lst:1235 N_GEN 1221 КОМАНДА 07 000 0000 ЗП
// ВЫДТТ-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:1236 N_GEN 1222 КОМАНДА 02 010 0000 СЧ СОБЫТ(М2)
// ГОТ УПР
// GENERATED/N2 L: +КЗ/ВЫДТТ=010142 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/СОБЫТ=000076 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400014210100076
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST kz1.lst:1237 N_GEN 1223 КОМАНДА 07-000 0241 ЗП
// ВЫДТТ+4-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:1238 N_GEN 1224 КОМАНДА 02 010 0000 СЧ ИНФСЛП(М2)
// GENERATED/N2 L: +КЗ/ВЫДТТ=010142 +literal 00004 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400014610100103
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST kz1.lst:1239 N_GEN 1225 КОМАНДА 07-000 0241 ЗП
// ВЫДТТ+5-КЗ(М7)
// GENERATED/FROM-LST kz1.lst:1240 N_GEN 1226 КОМАНДА 06 30 00675 10675 ПБ КЗ24
// GENERATED/N2 L: +КЗ/ВЫДТТ=010142 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400014733000675
    emit_word(W_0566, f);
    // === SECTION: П153 ===
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST kz1.lst:1241 N_GEN 1227 КОМАНДА 0000000000 000153 П153
// КОНД В’153’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000153
    emit_word(W_0567, f);
    // === SECTION: КСБОЙ ===
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST kz1.lst:1242 N_GEN 1228 КОМАНДА 0000000000 000161 КСБОЙ
// КОНД В’161’ КОНСТ.СБОЯ МАШИНЫ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000161
    emit_word(W_0568, f);
    // === SECTION: ПРИЧСН ===
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST kz1.lst:1243 N_GEN 1229 КОМАНДА 0046154330 600000 ПРИЧСН
// КОНД М40П’2’М32В’143’М24В’143’М16В’143’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0046154330600000
    emit_word(W_0569, f);
    // === SECTION: НОМСЕК ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST kz1.lst:1244 N_GEN 1230 КОМАНДА 0000000000 400170 НОМСЕК
// КОНД М17В’1’В’170’ 36 ТР.0-СЕКТОР С УС СП
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400170
    emit_word(W_0570, f);
    // === SECTION: КС ===
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST kz1.lst:1245 N_GEN 1231 КОМАНДА 3600000000 000000 КС КОНД
// М41В’74’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3600000000000000
    emit_word(W_0571, f);
    // === SECTION: БЮД ===
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST kz1.lst:1246 N_GEN 1232 КОМАНДА 00 037 0003 БЮД РЖА 3
// GENERATED/FROM-LST kz1.lst:1247 N_GEN 1233 КОМАНДА 07+01000001 СЧ
// СТАТЗ-КЗ+1(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000334100350
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST kz1.lst:1248 N_GEN 1234 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST kz1.lst:1251 N_GEN 1235 КОМАНДА 00 011 0000  И     Е25П1
// GENERATED/N2 R: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007301112123
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST kz1.lst:1252 N_GEN 1236 КОМАНДА 06 000 1551 11551 ЗП РЯО
// ЗАК.ВР.
// GENERATED/FROM-LST kz1.lst:1253 N_GEN 1237 КОМАНДА 07+01000010 СЧ
// СТАТЗ-КЗ+8(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000155134100357
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST kz1.lst:1254 N_GEN 1238 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST kz1.lst:1255 N_GEN 1239 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000110546
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST kz1.lst:1256 N_GEN 1240 КОМАНДА 06 017 1514 11514 УМН К144
// GENERATED/FROM-LST kz1.lst:1257 N_GEN 1241 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3017151400310100
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST kz1.lst:1258 N_GEN 1242 КОМАНДА 06 000 1545 11545 ЗП РЯО1
// ЗАК.СМ
// GENERATED/FROM-LST kz1.lst:1259 N_GEN 1243 КОМАНДА 07+01000007 СЧ
// СТАТЗ-КЗ+7(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000154534100356
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST kz1.lst:1260 N_GEN 1244 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST kz1.lst:1261 N_GEN 1245 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012100110545
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST kz1.lst:1262 N_GEN 1246 КОМАНДА 06 26 01110 11110 ПО
// БЮД1КЗ НОРМАЛЬНЫЙ КОНЕЦ
// GENERATED/FROM-LST kz1.lst:1263 N_GEN 1247 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260111000120531
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST kz1.lst:1264 N_GEN 1248 КОМАНДА 06 26 01120 11120 ПО
// БЮД1ЧП ОШ.МБ
// GENERATED/FROM-LST kz1.lst:1265 N_GEN 1249 КОМАНДА 06 012 1070 11070 НТЖ
// КСБОЙ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260112030121070
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST kz1.lst:1266 N_GEN 1250 КОМАНДА 06 26 01120 11120 ПО
// БЮД1ЧП СБОЙ ВС
// GENERATED/FROM-LST kz1.lst:1267 N_GEN 1251 КОМАНДА 06 012 1067 11067 НТЖ П153
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260112030121067
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST kz1.lst:1268 N_GEN 1252 КОМАНДА 06 26 01120 11120 ПО
// БЮД1ЧП ОШ.МД
// GENERATED/FROM-LST kz1.lst:1269 N_GEN 1253 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260112000120436
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST kz1.lst:1270 N_GEN 1254 КОМАНДА 06 26 01120 11120 ПО
// БЮД1ЧП ОШ.МЛ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260112002200000
    emit_word(W_0583, f);
    // === SECTION: БЮД1КЗ ===
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST kz1.lst:1272 N_GEN 1255 КОМАНДА 07+01000012 БЮД1КЗ СЧ
// СТАТЗ-КЗ+10(М7)
// GENERATED/FROM-LST kz1.lst:1273 N_GEN 1256 КОМАНДА 00 011 0000  И     Е25П1
// GENERATED/N2 L: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/N2 R: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410036101112123
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST kz1.lst:1274 N_GEN 1257 КОМАНДА 06 006 1551 11551 ВЧОБ РЯО
// GENERATED/FROM-LST kz1.lst:1275 N_GEN 1258 КОМАНДА 06 27 01113 11113 ПЕ ОШВР
// ВОЗВРАТ=0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3006155132701113
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST kz1.lst:1276 N_GEN 1259 КОМАНДА 06 000 1542 11542 ЗП ВР1
// ВР.ЗАК-ВР.ИСП.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000154202200000
    emit_word(W_0586, f);
    // === SECTION: ОШВР ===
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST kz1.lst:1278 N_GEN 1260 КОМАНДА 02 010 0000 ОШВР СЧ
// АВОС(М2)
// GENERATED/FROM-LST kz1.lst:1279 N_GEN 1261 КОМАНДА 06 011 1567 11567 И
// =М29В’5’
// GENERATED/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010010430111567
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST kz1.lst:1280 N_GEN 1262 КОМАНДА 06 27 01121 11121 ПЕ БД
// ИНКО,ПРО
// GENERATED/FROM-LST kz1.lst:1281 N_GEN 1263 КОМАНДА 07+01000010 СЧ
// СТАТЗ-КЗ+8(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3270112134100357
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST kz1.lst:1282 N_GEN 1264 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST kz1.lst:1283 N_GEN 1265 КОМАНДА 06 006 1545 11545 ВЧОБ
// РЯО1
// GENERATED/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111343330061545
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST kz1.lst:1284 N_GEN 1266 КОМАНДА 06 27 01121 11121 ПЕ БД
// GENERATED/FROM-LST kz1.lst:1285 N_GEN 1267 КОМАНДА 06 000 1543 11543 ЗП МЕТР1
// СМ ЗАК.-СМ ИСП.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270112130001543
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST kz1.lst:1286 N_GEN 1268 КОМАНДА 06 30 01122 11122 ПБ БЮДЖ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300112202200000
    emit_word(W_0591, f);
    // === SECTION: БЮД1ЧП ===
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST kz1.lst:1288 N_GEN 1269 КОМАНДА 06 010 1551 11551 БЮД1ЧП
// СЧ РЯО
// GENERATED/FROM-LST kz1.lst:1289 N_GEN 1270 КОМАНДА 06 000 1542 11542 ЗП ВР1
// ВОЗВРАТ=ЗАКАЗ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010155130001542
    emit_word(W_0592, f);
    // === SECTION: БД ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST kz1.lst:1290 N_GEN 1271 КОМАНДА 06 010 1545 11545 БД СЧ
// РЯО1
// GENERATED/FROM-LST kz1.lst:1291 N_GEN 1272 КОМАНДА 06 000 1543 11543 ЗП МЕТР1
// ВОЗВРАТ=ЗАКАЗ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010154530001543
    emit_word(W_0593, f);
    // === SECTION: БЮДЖ ===
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST kz1.lst:1292 N_GEN 1273 КОМАНДА 00 010 0000 БЮДЖ СЧ 0
// ПРИХ. МОЖЕМ ИЗ ЗАД.ВВОДА
// GENERATED/FROM-LST kz1.lst:1293 N_GEN 1274 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST kz1.lst:1294 N_GEN 1275 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1295 N_GEN 1276 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST kz1.lst:1296 N_GEN 1277 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST kz1.lst:1297 N_GEN 1278 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000400360076
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST kz1.lst:1298 N_GEN 1279 КОМАНДА 06 015 1515 11515 ИЛИ
// КУСЛИМ
// GENERATED/FROM-LST kz1.lst:1299 N_GEN 1280 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3015151500130606
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST kz1.lst:1300 N_GEN 1281 КОМАНДА 06 000 1516 11516 ЗП КУСЛМ
// КУСЧТ.710 З.
// GENERATED/FROM-LST kz1.lst:1301 N_GEN 1282 КОМАНДА 06 010 1510 11510 СЧ КУСБ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000151630101510
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST kz1.lst:1302 N_GEN 1283 КОМАНДА 06 27 01133 11133 ПЕ БЮДЗ
// GENERATED/FROM-LST kz1.lst:1303 N_GEN 1284 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3270113367104516
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST kz1.lst:1304 N_GEN 1285 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1305 N_GEN 1286 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST kz1.lst:1306 N_GEN 1287 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST kz1.lst:1307 N_GEN 1288 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001300360076
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST kz1.lst:1308 N_GEN 1289 КОМАНДА 06 015 1511 11511 ИЛИ
// КУСБОЛ
// GENERATED/FROM-LST kz1.lst:1309 N_GEN 1290 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3015151100130606
    emit_word(W_0602, f);
    // === SECTION: БЮДЗ ===
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST kz1.lst:1310 N_GEN 1291 КОМАНДА 06 000 1510 11510 БЮДЗ ЗП
// КУСБ
// GENERATED/FROM-LST kz1.lst:1311 N_GEN 1292 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000151067175105
    emit_word(W_0603, f);
    // === SECTION: КОРР ===
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST kz1.lst:1312 N_GEN 1293 КОМАНДА 06 010 1516 11516 КОРР СЧ
// КУСЛМ
// GENERATED/FROM-LST kz1.lst:1313 N_GEN 1294 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010151673105176
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST kz1.lst:1316 N_GEN 1295 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1317 N_GEN 1296 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300120000
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST kz1.lst:1318 N_GEN 1297 КОМАНДА 06 26 01134 11134 ПО КОРР
// GENERATED/FROM-LST kz1.lst:1319 N_GEN 1298 КОМАНДА 06 22 01156 11156 МОДА
// БЮДА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260113432201156
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST kz1.lst:1320 N_GEN 1299 КОМАНДА 01 34 00000 ПИО (М1)
// ПРИШЛИ ИЗ З-ЧИ ВВОДА
// GENERATED/FROM-LST kz1.lst:1321 N_GEN 1300 КОМАНДА 07+01000006 СЧ
// СТАТЗ-КЗ+6(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0740000034100355
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST kz1.lst:1322 N_GEN 1301 КОМАНДА 00 036 0043  СДА   64-29
// GENERATED/FROM-LST kz1.lst:1323 N_GEN 1302 КОМАНДА 00 011 0000  И     Е48П46
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004300110220
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST kz1.lst:1324 N_GEN 1303 КОМАНДА 06 26 01156 11156 ПО БЮДА
// GENERATED/FROM-LST kz1.lst:1325 N_GEN 1304 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3260115600230166
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST kz1.lst:1326 N_GEN 1305 КОМАНДА 00 040 0010 УИ М10
// КАТЕГ.РЕШ.
// GENERATED/FROM-LST kz1.lst:1327 N_GEN 1306 КОМАНДА 07 010 0000 СЧ
// СТАТЗ-КЗ(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001034100347
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST kz1.lst:1328 N_GEN 1307 КОМАНДА 04 020 0651 СБР МАСКО(М4)
// GENERATED/FROM-LST kz1.lst:1329 N_GEN 1308 КОМАНДА 06 26 01156 11156 ПО БЮДА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2020065132601156
    emit_word(W_0611, f);
    // === SECTION: .АС16 ===
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST kz1.lst:1332 N_GEN 1311 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST kz1.lst:1334 N_GEN 1313 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015067104644
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST kz1.lst:1335 N_GEN 1314 КОМАНДА 06 000 1507 11507 ЗП
// НОМИНД ЗАПИС. НОМЕР ОТД. НА ПОВТ.
// GENERATED/FROM-LST kz1.lst:1336 N_GEN 1315 КОМАНДА 00 040 0011 УИ М11
// ЗАПОМИНАЕМ НОМЕР ОТДЕЛА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000150700400011
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST kz1.lst:1337 N_GEN 1316 КОМАНДА 04 045 0011  СЛИ   М11(М4)
// GENERATED/FROM-LST kz1.lst:1338 N_GEN 1317 КОМАНДА 00 036 0076 СДА 64-2
// УМН.НА 4
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2045001100360076
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST kz1.lst:1339 N_GEN 1318 КОМАНДА 00 040 0005 УИ М5 АДРЕС
// ЯЧЕЕК ОТДЕЛА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000502200000
    emit_word(W_0615, f);
    // === SECTION: ПОД ===
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST kz1.lst:1341 N_GEN 1319 КОМАНДА 04 045 0005 ПОД СЛИ М5(М4)
// GENERATED/FROM-LST kz1.lst:1342 N_GEN 1320 КОМАНДА 05 010 0014 СЧ СМНАОТ(М5)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2045000524100014
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST kz1.lst:1343 N_GEN 1321 КОМАНДА 06 013 1543 11543 СЛЦ
// МЕТР1
// GENERATED/FROM-LST kz1.lst:1344 N_GEN 1322 КОМАНДА 05 000 0014 ЗП СМНАОТ(М5)
// ВОЗВРАТ БУМАГИ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3013154324000014
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST kz1.lst:1345 N_GEN 1323 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST kz1.lst:1346 N_GEN 1324 КОМАНДА 05 010 0015  СЧ    ДЕЖ(М5)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000024100015
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST kz1.lst:1347 N_GEN 1325 КОМАНДА 06 013 1542 11542 СЛЦ ВР1
// GENERATED/FROM-LST kz1.lst:1348 N_GEN 1326 КОМАНДА 10 22 00000 МОДА (М10)
// ОТДЕЛУ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3013154242200000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST kz1.lst:1349 N_GEN 1327 КОМАНДА 05 000 0015  ЗП    ДЕЖ(М5)
// GENERATED/FROM-LST kz1.lst:1350 N_GEN 1328 КОМАНДА 07-010 0241 СЧ
// СТАТЗ+13-КЗ(М7)
// GENERATED/N2 R: +КЗ/СТАТЗ=010347 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400001534100364
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST kz1.lst:1351 N_GEN 1329 КОМАНДА 11 013 0731 СЛЦ
// СЧЕТОТ(М11)
// GENERATED/FROM-LST kz1.lst:1352 N_GEN 1330 КОМАНДА 11 000 0731 ЗП СЧЕТОТ(М11)
// СЧЕТ ОТД. И ИНД. ПОЛЬЗ.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4413073144000731
    emit_word(W_0621, f);
    // === SECTION: БЮДА ===
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST kz1.lst:1353 N_GEN 1331 КОМАНДА 00 010 0000 БЮДА СЧ ГОД1
// GENERATED/FROM-LST kz1.lst:1354 N_GEN 1332 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100360023
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST kz1.lst:1355 N_GEN 1333 КОМАНДА 06 000 1503 11503 ЗП НОММ
// GENERATED/FROM-LST kz1.lst:1356 N_GEN 1334 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000150300100000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST kz1.lst:1357 N_GEN 1335 КОМАНДА 06 000 1553 11553 ЗП РПКВ
// GENERATED/FROM-LST kz1.lst:1358 N_GEN 1336 КОМАНДА 10 24 00002  УИА   2(М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000155342400002
    emit_word(W_0624, f);
    // === SECTION: ПРЛДЭ ===
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST kz1.lst:1360 N_GEN 1338 КОМАНДА 10 22 00000 ПРЛДЭ МОДА
// (М10)
// GENERATED/FROM-LST kz1.lst:1361 N_GEN 1339 КОМАНДА 04 010 0015 СЧ ВРЕД(М4)
// НАЧАЛО ИНТЕРВАЛА
// COMMENT-SOURCE kz1.be:1319 **ПРОВЕРКА ВРЕМЕНИ ВКЛ. ЛИМ.ДЕЖ.ЭКС. ЗАДАЧ
// PROVENANCE lst-code PROVED  OBJECT 4220000020100015
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST kz1.lst:1362 N_GEN 1340 КОМАНДА 00 011 0000  И     Е1П24
// GENERATED/FROM-LST kz1.lst:1363 N_GEN 1341 КОМАНДА 06 000 1551 11551 ЗП РЯО 1
// ИНТ.
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011265030001551
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST kz1.lst:1364 N_GEN 1342 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST kz1.lst:1365 N_GEN 1343 КОМАНДА 00 005 0000  ВЧ    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000000051345
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST kz1.lst:1366 N_GEN 1344 КОМАНДА 06 27 01165 11165 ПЕ ПРО
// НА ПРОВЕРКУ 2 ИНТЕРВАЛА
// GENERATED/FROM-LST kz1.lst:1367 N_GEN 1345 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270116572500001
    emit_word(W_0628, f);
    // === SECTION: ПРО ===
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST kz1.lst:1368 N_GEN 1346 КОМАНДА 10 22 00000 ПРО МОДА (М10)
// GENERATED/FROM-LST kz1.lst:1369 N_GEN 1347 КОМАНДА 04 010 0015 СЧ ВРЕД(М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000020100015
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST kz1.lst:1370 N_GEN 1348 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST kz1.lst:1371 N_GEN 1349 КОМАНДА 06 000 1545 11545 ЗП РЯО1
// ВТОРОЙ ИНТ.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013030001545
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST kz1.lst:1372 N_GEN 1350 КОМАНДА 00 005 0000  ВЧ    ВРЕМЯ
// GENERATED/FROM-LST kz1.lst:1373 N_GEN 1351 КОМАНДА 06 27 01171 11171 ПЕ ПРОК
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005134532701171
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST kz1.lst:1374 N_GEN 1352 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000202200000
    emit_word(W_0632, f);
    // === SECTION: ПРОК ===
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST kz1.lst:1376 N_GEN 1353 КОМАНДА 06 010 1551 11551 ПРОК СЧ
// РЯО 1 ИНТЕРВАЛ
// GENERATED/FROM-LST kz1.lst:1377 N_GEN 1354 КОМАНДА 06 005 1545 11545 ВЧ РЯО1
// 2 ИНТЕРВАЛ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010155130051545
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST kz1.lst:1378 N_GEN 1355 КОМАНДА 06 27 01427 11427 ПЕ ХОДЫ
// GENERATED/FROM-LST kz1.lst:1381 N_GEN 1356 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270142700420016
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST kz1.lst:1382 N_GEN 1357 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST kz1.lst:1384 N_GEN 1359 КОМАНДА 06 26 01176 11176 ПО ККОН
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016232601176
    emit_word(W_0635, f);
    // === SECTION: РЗРКАТ ===
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST kz1.lst:1385 N_GEN 1360 КОМАНДА 06 010 1553 11553 РЗРКАТ
// СЧ РПКВ
// GENERATED/FROM-LST kz1.lst:1386 N_GEN 1361 КОМАНДА 10 015 0130 ИЛИ Е27(М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010155340150130
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST kz1.lst:1387 N_GEN 1362 КОМАНДА 06 000 1553 11553 ЗП РПКВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000155302200000
    emit_word(W_0637, f);
    // === SECTION: ККОН ===
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST kz1.lst:1389 N_GEN 1363 КОМАНДА 06 22 01200 11200 ККОН
// МОДА ПРОДЛЭ
// GENERATED/FROM-LST kz1.lst:1390 N_GEN 1364 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220120043400000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST kz1.lst:1391 N_GEN 1365 КОМАНДА 10 25 77777  СЛИА  -1(М10)
// GENERATED/FROM-LST kz1.lst:1392 N_GEN 1366 КОМАНДА 06 30 01161 11161 ПБ ПРЛДЭ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4257777733001161
    emit_word(W_0639, f);
    // === SECTION: ПРОДЛЭ ===
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST kz1.lst:1395 N_GEN 1369 КОМАНДА 06 010 1521 11521 ПРОДЛЭ
// СЧ КУСБК
// GENERATED/FROM-LST kz1.lst:1396 N_GEN 1370 КОМАНДА 06 27 01204 11204 ПЕ
// ПЕРЕСЛ НА ПЕРБС. ИНД.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010152132701204
    emit_word(W_0640, f);
    // === SECTION: ВК1 ===
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST kz1.lst:1397 N_GEN 1371 КОМАНДА 06 010 1510 11510 ВК1 СЧ
// КУСБ
// GENERATED/FROM-LST kz1.lst:1398 N_GEN 1372 КОМАНДА 06 000 1521 11521 ЗП КУСБК
// ЗАПИСЫВ. КУС.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010151030001521
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST kz1.lst:1399 N_GEN 1373 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1400 N_GEN 1374 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.БК1
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000373105176
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST kz1.lst:1401 N_GEN 1375 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST kz1.lst:1402 N_GEN 1376 КОМАНДА 06 26 01201 11201 ПО ВК1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000032601201
    emit_word(W_0643, f);
    // === SECTION: ПЕРЕСЛ ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST kz1.lst:1403 N_GEN 1377 КОМАНДА 13 044 0003 ПЕРЕСЛ УИИ
// М3(М13) М13->М3
// GENERATED/FROM-LST kz1.lst:1404 N_GEN 1378 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444000300370003
    emit_word(W_0644, f);
    // === SECTION: ПЛ2 ===
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST kz1.lst:1405 N_GEN 1379 КОМАНДА 03 044 0005 ПЛ2 УИИ М5(М3)
// М3->М5
// GENERATED/FROM-LST kz1.lst:1406 N_GEN 1380 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444000502400003
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST kz1.lst:1407 N_GEN 1381 КОМАНДА 05 010 0007  СЧ    М+7(М5)
// GENERATED/FROM-LST kz1.lst:1408 N_GEN 1382 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000700110231
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST kz1.lst:1409 N_GEN 1383 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST kz1.lst:1410 N_GEN 1384 КОМАНДА 06 000 1546 11546 ЗП НВК
// ЗАПИСЫВ. ССЫЛКУ ДЛЯ ВОЗМ. ПЕРЕС.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000330001546
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST kz1.lst:1411 N_GEN 1385 КОМАНДА 06 26 01431 11431 ПО КОНЦ
// ПРОСМ.ВЕСЬ КАТ
// GENERATED/FROM-LST kz1.lst:1412 N_GEN 1386 КОМАНДА 13 045 0003  СЛИ   М3(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260143154450003
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST kz1.lst:1413 N_GEN 1387 КОМАНДА 03 010 0006  СЧ    М+6(М3)
// GENERATED/FROM-LST kz1.lst:1414 N_GEN 1388 КОМАНДА 00 011 0000  И     Е48Е47
// GENERATED/N2 R: +ДИСП70/Е48Е47=000541 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000600110541
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST kz1.lst:1415 N_GEN 1389 КОМАНДА 00 012 0000  НТЖ   Е48Е47
// GENERATED/FROM-LST kz1.lst:1416 N_GEN 1390 КОМАНДА 06 26 01451 11451 ПО ЗПОВТ
// ЗАДАЧА С ПОВТОРОМ
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012054132601451
    emit_word(W_0650, f);
    // === SECTION: ИЗПОВТ ===
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST kz1.lst:1417 N_GEN 1391 КОМАНДА 03 010 0006 ИЗПОВТ СЧ
// М+6(М3)
// GENERATED/FROM-LST kz1.lst:1418 N_GEN 1392 КОМАНДА 00 011 0123 И Е32 ЗА ДАЧА
// СО ЖДЕМ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000600110123
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST kz1.lst:1419 N_GEN 1393 КОМАНДА 06 27 01205 11205 ПЕ ПЛ2
// НЕ РАСС. ЗАД. СО ЖД.
// GENERATED/FROM-LST kz1.lst:1420 N_GEN 1394 КОМАНДА 16 24 00003  УИА   3(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270120572400003
    emit_word(W_0652, f);
    // === SECTION: .АС12 ===
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST kz1.lst:1423 N_GEN 1397 КОМАНДА 03 010 0006  СЧ    М+6(М3)
// GENERATED/FROM-LST kz1.lst:1424 N_GEN 1398 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000600110130
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST kz1.lst:1425 N_GEN 1399 КОМАНДА 06 26 01205 11205 ПО ПЛ2
// ЗАД.НЕ ДЛЯ БС
// GENERATED/FROM-LST kz1.lst:1426 N_GEN 1400 КОМАНДА 03 010 0006  СЧ    М+6(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260120514100006
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST kz1.lst:1427 N_GEN 1401 КОМАНДА 00 011 0104 И Е47 ЗАПР.
// GENERATED/FROM-LST kz1.lst:1428 N_GEN 1402 КОМАНДА 06 27 01417 11417 ПЕ НЕВКЛ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010432701417
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST kz1.lst:1429 N_GEN 1403 КОМАНДА 04 010 0014 СЧ НЕИЩ(М4)
// GENERATED/FROM-LST kz1.lst:1430 N_GEN 1404 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001400110132
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST kz1.lst:1431 N_GEN 1405 КОМАНДА 06 27 01447 11447 ПЕ
// ПРОВРЖ НА ПРОВЕРКУ РЕЖИМА ВКЛ. ТОЛЬКО ПЕРЕЧ.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270144702200000
    emit_word(W_0657, f);
    // === SECTION: ПРОПУС ===
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST kz1.lst:1433 N_GEN 1406 КОМАНДА 03 010 0006 ПРОПУС СЧ
// 6(М3)
// GENERATED/FROM-LST kz1.lst:1434 N_GEN 1407 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000600110103
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST kz1.lst:1435 N_GEN 1408 КОМАНДА 06 27 01336 11336 ПЕ ДАЗМ
// ДА ЗАМОРОЖЕНА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270133602200000
    emit_word(W_0659, f);
    // === SECTION: ИЗНЕ ===
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST kz1.lst:1437 N_GEN 1409 КОМАНДА 04 010 0014 ИЗНЕ СЧ
// НЕИЩ(М4)
// GENERATED/FROM-LST kz1.lst:1438 N_GEN 1410 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001400110103
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST kz1.lst:1439 N_GEN 1411 КОМАНДА 06 27 01205 11205 ПЕ ПЛ2
// ИДЕТ ТОЛЬКО ПЛАН
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270120502200000
    emit_word(W_0661, f);
    // === SECTION: ПРОХОР ===
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST kz1.lst:1441 N_GEN 1412 КОМАНДА 03 010 0007 ПРОХОР СЧ
// М+7(М3)
// GENERATED/FROM-LST kz1.lst:1442 N_GEN 1413 КОМАНДА 06 011 1523 11523 И НОМО
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000730111523
    emit_word(W_0662, f);
    // === SECTION: .АС11 ===
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST kz1.lst:1446 N_GEN 1415 КОМАНДА 00 036 0115  СДА   64+15-2
// GENERATED/FROM-LST kz1.lst:1447 N_GEN 1416 КОМАНДА 06 26 01205 11205 ПО ПЛ2
// 0-Й ОТДЕЛ НЕ ПРОСМ.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011532601205
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST kz1.lst:1448 N_GEN 1417 КОМАНДА 00 040 0015 УИ М15 N
// ОТД.*4
// GENERATED/FROM-LST kz1.lst:1449 N_GEN 1418 КОМАНДА 04 045 0015  СЛИ   М15(М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001520450015
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST kz1.lst:1451 N_GEN 1420 КОМАНДА 15 010 0014 СЧ СМНАОТ(М15)
// GENERATED/FROM-LST kz1.lst:1452 N_GEN 1421 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410001400110132
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST kz1.lst:1453 N_GEN 1422 КОМАНДА 06 26 01306 11306 ПО ВНЕБС
// ОТДЕЛ ВНЕ Б.С.
// GENERATED/FROM-LST kz1.lst:1454 N_GEN 1423 КОМАНДА 15 010 0014 СЧ СМНАОТ(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260130664100014
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST kz1.lst:1455 N_GEN 1424 КОМАНДА 06 015 1553 11553 ИЛИ РПКВ
// GENERATED/FROM-LST kz1.lst:1456 N_GEN 1425 КОМАНДА 06 011 1555 11555 И Е27П25
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015155330111555
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST kz1.lst:1457 N_GEN 1426 КОМАНДА 06 26 01205 11205 ПО ПЛ2
// ОТД.НЕ ПРОСМ
// GENERATED/FROM-LST kz1.lst:1458 N_GEN 1427 КОМАНДА 06 000 1552 11552 ЗП РПОВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260120530001552
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST kz1.lst:1459 N_GEN 1428 КОМАНДА 10 24 00003  УИА   3(М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000302200000
    emit_word(W_0669, f);
    // === SECTION: ВЫЧКАТ ===
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST kz1.lst:1461 N_GEN 1429 КОМАНДА 10 25 77777 ВЫЧКАТ СЛИА
// -1(М10)
// GENERATED/FROM-LST kz1.lst:1462 N_GEN 1430 КОМАНДА 10 010 0107 СЧ Е44(М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4257777740100107
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST kz1.lst:1463 N_GEN 1431 КОМАНДА 03 011 0006  И     М+6(М3)
// GENERATED/FROM-LST kz1.lst:1464 N_GEN 1432 КОМАНДА 06 27 01241 11241 ПЕ ЕСКАТ
// НАШЛИ КАТ.ВВОДА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411000632701241
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST kz1.lst:1465 N_GEN 1433 КОМАНДА 06 22 01236 11236 МОДА
// ВЫЧКАТ
// GENERATED/FROM-LST kz1.lst:1466 N_GEN 1434 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220123643500000
    emit_word(W_0672, f);
    // === SECTION: ЕСКАТ ===
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST kz1.lst:1467 N_GEN 1435 КОМАНДА 10 010 0130 ЕСКАТ СЧ
// Е27(М10)
// GENERATED/FROM-LST kz1.lst:1468 N_GEN 1436 КОМАНДА 06 011 1552 11552 И РПОВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010013030111552
    emit_word(W_0673, f);
    // === SECTION: .АС26 ===
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST kz1.lst:1469 N_GEN 1437 КОМАНДА 06 26 01205 11205 ПО ПЛ2
// КАТ.НЕ ПРОСМ
// GENERATED/FROM-LST kz1.lst:1471 N_GEN 1439 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260120514100000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST kz1.lst:1472 N_GEN 1440 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST kz1.lst:1473 N_GEN 1441 КОМАНДА 00 011 0000  И     Е25П1
// GENERATED/N2 R: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007301112123
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST kz1.lst:1474 N_GEN 1442 КОМАНДА 06 000 1542 11542 ЗП ВР1
// ЗАК.ВР.
// GENERATED/FROM-LST kz1.lst:1475 N_GEN 1443 КОМАНДА 03 010 0005  СЧ    М+5(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000154214100005
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST kz1.lst:1476 N_GEN 1444 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST kz1.lst:1477 N_GEN 1445 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000110546
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST kz1.lst:1478 N_GEN 1446 КОМАНДА 06 017 1514 11514 УМН К144
// GENERATED/FROM-LST kz1.lst:1479 N_GEN 1447 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3017151400310100
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST kz1.lst:1480 N_GEN 1448 КОМАНДА 06 000 1543 11543 ЗП МЕТР1
// ЗАК.СМ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000154302200000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST kz1.lst:1483 N_GEN 1450 КОМАНДА 16 24 77777  УИА   -1(М16)
// GENERATED/FROM-LST kz1.lst:1484 N_GEN 1451 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777742200000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST kz1.lst:1485 N_GEN 1452 КОМАНДА 15 010 0015 СЧ ДЕЖ(М15)
// GENERATED/FROM-LST kz1.lst:1486 N_GEN 1453 КОМАНДА 06 011 1520 11520 И ШТУБ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410001530111520
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST kz1.lst:1487 N_GEN 1454 КОМАНДА 06 005 1542 11542 ВЧ ВР1
// GENERATED/FROM-LST kz1.lst:1488 N_GEN 1455 КОМАНДА 06 27 01373 11373 ПЕ ПЕРВД
// ПЕРЕВОД В ДР. КАТ.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3005154232701373
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST kz1.lst:1489 N_GEN 1456 КОМАНДА 06 000 1542 11542 ЗП ВР1
// ОСТ.ВР.ПО КАТЕГ.
// GENERATED/FROM-LST kz1.lst:1490 N_GEN 1457 КОМАНДА 16 24 00002  УИА   2(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000154272400002
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST kz1.lst:1491 N_GEN 1458 КОМАНДА 15 010 0014 СЧ СМНАОТ(М15)
// ВЫДЕЛЯЕМ СМ НА ОТДЕЛ
// GENERATED/FROM-LST kz1.lst:1492 N_GEN 1459 КОМАНДА 00 011 0000  И     Е1П24
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410001400112650
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST kz1.lst:1493 N_GEN 1460 КОМАНДА 06 005 1543 11543 ВЧ МЕТР1
// GENERATED/FROM-LST kz1.lst:1494 N_GEN 1461 КОМАНДА 06 27 01403 11403 ПЕ КОНВД
// КОНЧИЛАСЬ БУМАГА
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3005154332701403
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST kz1.lst:1495 N_GEN 1462 КОМАНДА 06 000 1543 11543 ЗП МЕТР1
// GENERATED/FROM-LST kz1.lst:1496 N_GEN 1463 КОМАНДА 15 010 0014 СЧ СМНАОТ(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000154364100014
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST kz1.lst:1497 N_GEN 1464 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST kz1.lst:1498 N_GEN 1465 КОМАНДА 06 26 01205 11205 ПО ПЛ2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013632601205
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST kz1.lst:1499 N_GEN 1466 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST kz1.lst:1500 N_GEN 1467 КОМАНДА 00 036 0042 СДА 64-30
// ЗАХОДЫ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016200360042
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST kz1.lst:1501 N_GEN 1468 КОМАНДА 06 000 1550 11550 ЗП RОТ
// GENERATED/FROM-LST kz1.lst:1502 N_GEN 1469 КОМАНДА 06 22 01461 11461 МОДА
// ПОДСЧ ПОДСЧЕТ ТОЛЬКО ПОСЛЕ П-КИ РЕСУРСОВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000155032201461
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST kz1.lst:1504 N_GEN 1470 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST kz1.lst:1505 N_GEN 1471 КОМАНДА 15 010 0014 СЧ СМНАОТ(М15)
// GENERATED/FROM-LST kz1.lst:1506 N_GEN 1472 КОМАНДА 06 011 1556 11556 И Е30П25
// СОХ.ПРИЗ.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410001430111556
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST kz1.lst:1507 N_GEN 1473 КОМАНДА 06 015 1543 11543 ИЛИ
// МЕТР1 БУМАГА
// GENERATED/FROM-LST kz1.lst:1508 N_GEN 1474 КОМАНДА 06 015 1550 11550 ИЛИ RОТ
// ЗАХОДЫ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015154330151550
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST kz1.lst:1511 N_GEN 1475 КОМАНДА 15 000 0014 ЗП СМНАОТ(М15)
// GENERATED/FROM-LST kz1.lst:1512 N_GEN 1476 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400001442200000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST kz1.lst:1513 N_GEN 1477 КОМАНДА 15 010 0015 СЧ ДЕЖ(М15)
// GENERATED/FROM-LST kz1.lst:1514 N_GEN 1478 КОМАНДА 06 011 1524 11524 И АЦПУ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410001530111524
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST kz1.lst:1515 N_GEN 1479 КОМАНДА 06 015 1542 11542 ИЛИ ВР1
// GENERATED/FROM-LST kz1.lst:1516 N_GEN 1480 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015154242200000
    emit_word(W_0695, f);
    // === SECTION: .АС32 ===
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST kz1.lst:1517 N_GEN 1481 КОМАНДА 15 000 0015 ЗП ДЕЖ(М15)
// GENERATED/FROM-LST kz1.lst:1521 N_GEN 1485 КОМАНДА 03 010 0007  СЧ    7(М3)
// COMMENT-SOURCE kz1.be:1478 ПРИСВОЕНИЕ ПРИОРИТЕТА ПО КАТЕГОРИЯМ
// PROVENANCE lst-code PROVED  OBJECT 6400001514100007
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST kz1.lst:1522 N_GEN 1486 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST kz1.lst:1523 N_GEN 1487 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015100111163
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST kz1.lst:1524 N_GEN 1488 КОМАНДА 00 005 0000  ВЧ    П5
// GENERATED/FROM-LST kz1.lst:1525 N_GEN 1489 КОМАНДА 06 26 01276 11276 ПО
// ПРИКАТ ВЫШЕ 5 КЛАССА НЕ ПОДНИМАТЬ
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005037532601276
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST kz1.lst:1526 N_GEN 1490 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST kz1.lst:1527 N_GEN 1491 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001000110161
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST kz1.lst:1528 N_GEN 1492 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST kz1.lst:1529 N_GEN 1493 КОМАНДА 03 013 0007  СЛЦ   7(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003014130007
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST kz1.lst:1530 N_GEN 1494 КОМАНДА 03 000 0007 ЗП 7(М3)
// ЭКС.З-ЧИ НА КЛАСС ВЫШЕ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000702200000
    emit_word(W_0701, f);
    // === SECTION: ПРИКАТ ===
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST kz1.lst:1532 N_GEN 1495 КОМАНДА 00 042 0010 ПРИКАТ СЧИ М10
// GENERATED/FROM-LST kz1.lst:1533 N_GEN 1496 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001000130162
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST kz1.lst:1534 N_GEN 1497 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST kz1.lst:1535 N_GEN 1498 КОМАНДА 03 015 0007  ИЛИ   7(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003114150007
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST kz1.lst:1536 N_GEN 1499 КОМАНДА 00 015 0106  ИЛИ   Е45
// GENERATED/FROM-LST kz1.lst:1537 N_GEN 1500 КОМАНДА 03 000 0007 ЗП 7(М3)
// ПРИОРИТЕТ КАТЕГОРИИ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010614000007
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST kz1.lst:1538 N_GEN 1501 КОМАНДА 10 044 0015 УИИ М15(М10)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044001502200000
    emit_word(W_0705, f);
    // === SECTION: УНИЧТ ===
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST kz1.lst:1540 N_GEN 1502 КОМАНДА 03 010 0006 УНИЧТ СЧ
// М+6(М3)
// GENERATED/FROM-LST kz1.lst:1541 N_GEN 1503 КОМАНДА 06 22 01310 11310 МОДА
// РАЗБЛ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000632201310
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST kz1.lst:1542 N_GEN 1504 КОМАНДА 15 34 00000 ПИО (М15) НИЖЕ
// ДЕЖ.КАТЕГ.НЕТ
// GENERATED/FROM-LST kz1.lst:1543 N_GEN 1505 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577777
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST kz1.lst:1544 N_GEN 1506 КОМАНДА 15 011 0107 И Е44(М15)
// GENERATED/FROM-LST kz1.lst:1545 N_GEN 1507 КОМАНДА 03 012 0006  НТЖ   6(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6411010714120006
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST kz1.lst:1546 N_GEN 1508 КОМАНДА 03 000 0006 ЗП 6(М3) СНЯЛИ
// ПРИЗН.КАТ-И
// GENERATED/FROM-LST kz1.lst:1547 N_GEN 1509 КОМАНДА 06 30 01302 11302 ПБ УНИЧТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000633001302
    emit_word(W_0709, f);
    // === SECTION: ВНЕБС ===
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST kz1.lst:1548 N_GEN 1510 КОМАНДА 03 010 0006 ВНЕБС СЧ 6(М3)
// GENERATED/FROM-LST kz1.lst:1549 N_GEN 1511 КОМАНДА 06 015 1557 11557 ИЛИ
// Е45П42
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000630151557
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST kz1.lst:1550 N_GEN 1512 КОМАНДА 06 012 1557 11557 НТЖ
// Е45П42 ГАСИМ КАТ.Б.С.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3012155702200000
    emit_word(W_0711, f);
    // === SECTION: РАЗБЛ ===
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST kz1.lst:1552 N_GEN 1513 КОМАНДА 00 012 0130 РАЗБЛ НТЖ Е27
// GENERATED/FROM-LST kz1.lst:1553 N_GEN 1514 КОМАНДА 03 000 0006 ЗП 6(М3) СНЯЛИ
// БЛОК
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012013014000006
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST kz1.lst:1554 N_GEN 1515 КОМАНДА 06 000 1513 11513 ЗП
// ПРОИЗВ
// GENERATED/FROM-LST kz1.lst:1556 N_GEN 1517 КОМАНДА 03 010 0007  СЧ    7(М3)
// COMMENT-SOURCE kz1.be:1529 ПЕРЕСТРОЙКА ОЧЕРЕДИ
// PROVENANCE lst-code PROVED  OBJECT 3000151314100007
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST kz1.lst:1557 N_GEN 1518 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST kz1.lst:1558 N_GEN 1519 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500360132
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST kz1.lst:1559 N_GEN 1520 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST kz1.lst:1560 N_GEN 1521 КОМАНДА 06 000 1544 11544 ЗП R1
// ПРИОР.РАССМ.З-ЧИ
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016630001544
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST kz1.lst:1561 N_GEN 1522 КОМАНДА 03 010 0007  СЧ    7(М3)
// GENERATED/FROM-LST kz1.lst:1562 N_GEN 1523 КОМАНДА 05 012 0007  НТЖ   7(М5)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000724120007
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST kz1.lst:1563 N_GEN 1524 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kz1.lst:1564 N_GEN 1525 КОМАНДА 05 012 0007  НТЖ   7(М5)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023124120007
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST kz1.lst:1565 N_GEN 1526 КОМАНДА 05 000 0007 ЗП 7(М5)
// ВРЕМЕННО ИСКЛ.З-ЧУ ИЗ ОЧЕРЕДИ
// GENERATED/FROM-LST kz1.lst:1566 N_GEN 1527 КОМАНДА 13 044 0016 УИИ М16(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000754440016
    emit_word(W_0718, f);
    // === SECTION: ПРИТ2 ===
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST kz1.lst:1567 N_GEN 1528 КОМАНДА 16 044 0015 ПРИТ2 УИИ
// М15(М16)
// GENERATED/FROM-LST kz1.lst:1568 N_GEN 1529 КОМАНДА 15 010 0007  СЧ    7(М15)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001564100007
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST kz1.lst:1569 N_GEN 1530 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kz1.lst:1570 N_GEN 1531 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100400016
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST kz1.lst:1571 N_GEN 1532 КОМАНДА 06 26 01325 11325 ПО ПРИТ3
// КОНЕЦ ОЧЕРЕДИ
// GENERATED/FROM-LST kz1.lst:1572 N_GEN 1533 КОМАНДА 13 045 0016 СЛИ М16(М13)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260132554450016
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST kz1.lst:1573 N_GEN 1534 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST kz1.lst:1576 N_GEN 1535 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000700360075
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST kz1.lst:1577 N_GEN 1536 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST kz1.lst:1578 N_GEN 1537 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013200120166
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST kz1.lst:1579 N_GEN 1538 КОМАНДА 06 005 1544 11544 ВЧ R1
// GENERATED/FROM-LST kz1.lst:1580 N_GEN 1539 КОМАНДА 06 26 01317 11317 ПО ПРИТ2
// У РАССМ.З-ЧИ ПРИОР.НЕ ВЫШЕ ТЕК.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3005154432601317
    emit_word(W_0724, f);
    // === SECTION: ПРИТ3 ===
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST kz1.lst:1581 N_GEN 1540 КОМАНДА 15 010 0007 ПРИТ3 СЧ
// 7(М15)
// GENERATED/FROM-LST kz1.lst:1582 N_GEN 1541 КОМАНДА 06 011 1540 11540 И Е48П11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000730111540
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST kz1.lst:1583 N_GEN 1542 КОМАНДА 06 015 1546 11546 ИЛИ НВК
// GENERATED/FROM-LST kz1.lst:1584 N_GEN 1543 КОМАНДА 15 000 0007 ЗП 7(М15)
// ССЫЛКА НА РАССМ.З-ЧУ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015154664000007
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST kz1.lst:1585 N_GEN 1544 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST kz1.lst:1586 N_GEN 1545 КОМАНДА 03 012 0007  НТЖ   7(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001614120007
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST kz1.lst:1587 N_GEN 1546 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kz1.lst:1588 N_GEN 1547 КОМАНДА 03 012 0007 НТЖ 7(М3)
// ССЫЛКА ИЗ РАССМ.З-ЧИ
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023114120007
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST kz1.lst:1589 N_GEN 1548 КОМАНДА 06 015 1523 11523 ИЛИ НОМО
// ОСВОБОЖД. МЕСТО
// GENERATED/FROM-LST kz1.lst:1590 N_GEN 1549 КОМАНДА 06 012 1523 11523 НТЖ НОМО
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015152330121523
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST kz1.lst:1591 N_GEN 1550 КОМАНДА 03 000 0007 ЗП М+7(М3) ПОД
// КАНАЛЫ СЧЕТА
// GENERATED/FROM-LST kz1.lst:1592 N_GEN 1551 КОМАНДА 00 010 0000  СЧ    ГОД1
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000700100221
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST kz1.lst:1593 N_GEN 1552 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST kz1.lst:1594 N_GEN 1553 КОМАНДА 00 036 0066 СДА 64-10 С
// 11-13 РР N БЭСМ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300360066
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST kz1.lst:1595 N_GEN 1554 КОМАНДА 03 015 0005  ИЛИ   М+5(М3)
// GENERATED/FROM-LST kz1.lst:1596 N_GEN 1555 КОМАНДА 03 000 0005  ЗП    М+5(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415000514000005
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST kz1.lst:1597 N_GEN 1556 КОМАНДА 06 30 01205 11205 ПБ ПЛ2
// НА ВЫБОР СЛЕД
// COMMENT-SOURCE kz1.be:1570 ***КОНЕЦ ОСНОВНОГО БЛОКА ВЫБОРКИ ПО ЗАДАЧАМ
// PROVENANCE lst-code PROVED  OBJECT 3300120502200000
    emit_word(W_0733, f);
    // === SECTION: ДАЗМ ===
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST kz1.lst:1601 N_GEN 1559 КОМАНДА 03 010 0005 ДАЗМ СЧ 5(М3)
// GENERATED/FROM-LST kz1.lst:1602 N_GEN 1560 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000500360112
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST kz1.lst:1603 N_GEN 1561 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST kz1.lst:1604 N_GEN 1562 КОМАНДА 00 036 0077 СДА 64-1 ПОЛУЧ
// НОМЕР ЗАМОР.
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500360077
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST kz1.lst:1605 N_GEN 1563 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST kz1.lst:1606 N_GEN 1564 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001772400000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST kz1.lst:1607 N_GEN 1565 КОМАНДА 06 26 01224 11224 ПО ИЗНЕ
// ЗАДАЧА БЫЛА ЗАМОР.ПО НЕХВАТКЕ РЕС.
// GENERATED/FROM-LST kz1.lst:1608 N_GEN 1566 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260122422200000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST kz1.lst:1609 N_GEN 1567 КОМАНДА 17 010 1501 СЧ
// ЗАМОР+1(М17)
// GENERATED/FROM-LST kz1.lst:1610 N_GEN 1568 КОМАНДА 00 011 0000  И     Е1П24
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410150100112650
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST kz1.lst:1611 N_GEN 1569 КОМАНДА 00 005 0000  ВЧ    ВРЕМЯ
// GENERATED/FROM-LST kz1.lst:1612 N_GEN 1570 КОМАНДА 06 26 01205 11205 ПО ПЛ2
// НЕ ВРЕМЯ ПОДКЛ. ЗАДАЧИ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005134532601205
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST kz1.lst:1613 N_GEN 1571 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST kz1.lst:1614 N_GEN 1572 КОМАНДА 17 010 1501 СЧ
// ЗАМОР+1(М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000074101501
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST kz1.lst:1615 N_GEN 1573 КОМАНДА 00 011 0000  И     Е25П48
// GENERATED/FROM-LST kz1.lst:1616 N_GEN 1574 КОМАНДА 06 26 01364 11364 ПО ДЗАМ
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011264732601364
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST kz1.lst:1617 N_GEN 1575 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST kz1.lst:1618 N_GEN 1576 КОМАНДА 04 010 0014 СЧ НЕИЩ(М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000120100014
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST kz1.lst:1619 N_GEN 1577 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST kz1.lst:1620 N_GEN 1578 КОМАНДА 06 27 01352 11352 ПЕ СЧПЛ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010332701352
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST kz1.lst:1621 N_GEN 1579 КОМАНДА 04 010 0014 СЧ НЕИЩ(М4)
// GENERATED/FROM-LST kz1.lst:1622 N_GEN 1580 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001400110114
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST kz1.lst:1623 N_GEN 1581 КОМАНДА 06 26 01205 11205 ПО ПЛ2
// ТОЛЬКО СЧЕТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260120502200000
    emit_word(W_0745, f);
    // === SECTION: СЧПЛ ===
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST kz1.lst:1625 N_GEN 1582 КОМАНДА 04 010 1501 СЧПЛ СЧ
// ЗАМОР+1(М4)
// GENERATED/FROM-LST kz1.lst:1626 N_GEN 1583 КОМАНДА 00 011 0000  И     Е25П48
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010150100112647
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST kz1.lst:1627 N_GEN 1584 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST kz1.lst:1628 N_GEN 1585 КОМАНДА 06 000 1551 11551 ЗП РЯО
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013013230001551
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST kz1.lst:1629 N_GEN 1586 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST kz1.lst:1630 N_GEN 1587 КОМАНДА 17 010 1501 СЧ
// ЗАМОР+1(М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000074101501
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST kz1.lst:1631 N_GEN 1588 КОМАНДА 00 011 0000  И     Е25П48
// GENERATED/FROM-LST kz1.lst:1632 N_GEN 1589 КОМАНДА 06 012 1551 11551 НТЖ РЯО
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011264730121551
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST kz1.lst:1633 N_GEN 1590 КОМАНДА 06 27 01205 11205 ПЕ ПЛ2
// GENERATED/FROM-LST kz1.lst:1634 N_GEN 1591 КОМАНДА 04 010 1500 СЧ ЗАМОР(М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270120520101500
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST kz1.lst:1635 N_GEN 1592 КОМАНДА 06 012 1551 11551 НТЖ РЯО
// GENERATED/FROM-LST kz1.lst:1636 N_GEN 1593 КОМАНДА 06 27 01362 11362 ПЕ ПОДИТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3012155132701362
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST kz1.lst:1637 N_GEN 1594 КОМАНДА 04 010 0014 СЧ НЕИЩ(М4)
// GENERATED/FROM-LST kz1.lst:1638 N_GEN 1595 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001400150103
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST kz1.lst:1641 N_GEN 1596 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST kz1.lst:1642 N_GEN 1597 КОМАНДА 04 000 0014 ЗП НЕИЩ(М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012010320000014
    emit_word(W_0753, f);
    // === SECTION: ПОДИТ ===
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST kz1.lst:1643 N_GEN 1598 КОМАНДА 04 010 1501 ПОДИТ СЧ
// ЗАМОР+1(М4)
// GENERATED/FROM-LST kz1.lst:1644 N_GEN 1599 КОМАНДА 00 011 0000  И     Е1П24
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010150100112650
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST kz1.lst:1645 N_GEN 1600 КОМАНДА 06 015 1551 11551 ИЛИ РЯО
// ЗАП СЛЕД ПО ПЛАНУ
// GENERATED/FROM-LST kz1.lst:1646 N_GEN 1601 КОМАНДА 04 000 1501 ЗП ЗАМОР+1(М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015155120001501
    emit_word(W_0755, f);
    // === SECTION: ДЗАМ ===
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST kz1.lst:1647 N_GEN 1602 КОМАНДА 03 010 0006 ДЗАМ СЧ 6(М3)
// GENERATED/FROM-LST kz1.lst:1648 N_GEN 1603 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000600120103
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST kz1.lst:1649 N_GEN 1604 КОМАНДА 03 000 0006  ЗП    6(М3)
// GENERATED/FROM-LST kz1.lst:1650 N_GEN 1605 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000614100005
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST kz1.lst:1651 N_GEN 1606 КОМАНДА 06 011 1506 11506 И О15П11
// GENERATED/FROM-LST kz1.lst:1652 N_GEN 1607 КОМАНДА 03 000 0005  ЗП    5(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3011150614000005
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST kz1.lst:1653 N_GEN 1608 КОМАНДА 06 000 1513 11513 ЗП
// ПРОИЗВ
// GENERATED/FROM-LST kz1.lst:1654 N_GEN 1609 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000151300100000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST kz1.lst:1655 N_GEN 1610 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST kz1.lst:1656 N_GEN 1611 КОМАНДА 17 000 1500 ЗП ЗАМОР(М17)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000074001500
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST kz1.lst:1657 N_GEN 1612 КОМАНДА 06 22 01224 11224 МОДА
// ИЗНЕ
// GENERATED/FROM-LST kz1.lst:1658 N_GEN 1613 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220122473400000
    emit_word(W_0761, f);
    // === SECTION: .АС7 ===
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST kz1.lst:1659 N_GEN 1614 КОМАНДА 06 30 01226 11226 ПБ
// ПРОХОР
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300122602200000
    emit_word(W_0762, f);
    // === SECTION: ПЕРВД ===
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST kz1.lst:1662 N_GEN 1616 КОМАНДА 00 042 0010 ПЕРВД СЧИ М10
// GENERATED/FROM-LST kz1.lst:1663 N_GEN 1617 КОМАНДА 06 26 01403 11403 ПО КОНВД
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001032601403
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST kz1.lst:1664 N_GEN 1618 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST kz1.lst:1665 N_GEN 1619 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044001672577777
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST kz1.lst:1666 N_GEN 1620 КОМАНДА 04 010 0014 СЧ НЕИЩ(М4)
// GENERATED/FROM-LST kz1.lst:1667 N_GEN 1621 КОМАНДА 16 011 0104 И Е47(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001470110104
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST kz1.lst:1668 N_GEN 1622 КОМАНДА 06 27 01403 11403 ПЕ КОНВД
// ПЕР.В ДР.КАТ.ЗАПР
// GENERATED/FROM-LST kz1.lst:1670 N_GEN 1624 КОМАНДА 06 010 1552 11552 СЧ РПОВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270140330101552
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST kz1.lst:1671 N_GEN 1625 КОМАНДА 16 011 0130 И Е27(М16)
// GENERATED/FROM-LST kz1.lst:1672 N_GEN 1626 КОМАНДА 06 26 01403 11403 ПО КОНВД
// СЛЕД.КАТ.НЕ ПРОСМ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7011013032601403
    emit_word(W_0767, f);
    // === SECTION: .АС104 ===
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST kz1.lst:1674 N_GEN 1628 КОМАНДА 03 010 0006  СЧ    М+6(М3)
// GENERATED/FROM-LST kz1.lst:1675 N_GEN 1629 КОМАНДА 16 015 0107 ИЛИ Е44(М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000670150107
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST kz1.lst:1676 N_GEN 1630 КОМАНДА 03 000 0006  ЗП    М+6(М3)
// GENERATED/FROM-LST kz1.lst:1677 N_GEN 1631 КОМАНДА 06 000 1513 11513 ЗП
// ПРОИЗВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000630001513
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST kz1.lst:1679 N_GEN 1633 КОМАНДА 16 044 0010 УИИ М10(М16)
// GENERATED/FROM-LST kz1.lst:1680 N_GEN 1634 КОМАНДА 06 30 01250 11250 ПБ ПРОСК
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001033001250
    emit_word(W_0770, f);
    // === SECTION: КОНВД ===
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST kz1.lst:1683 N_GEN 1637 КОМАНДА 04 010 0014 КОНВД СЧ
// НЕИЩ(М4)
// GENERATED/FROM-LST kz1.lst:1684 N_GEN 1638 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001400110127
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST kz1.lst:1685 N_GEN 1639 КОМАНДА 06 27 01422 11422 ПЕ
// НЕВКЛ1
// GENERATED/FROM-LST kz1.lst:1686 N_GEN 1640 КОМАНДА 03 010 0006  СЧ    М+6(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270142214100006
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST kz1.lst:1687 N_GEN 1641 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST kz1.lst:1688 N_GEN 1642 КОМАНДА 06 27 01205 11205 ПЕ ПЛ2
// УЖЕ ЗАМОРОЗИЛИ РАСПЕЧ. НЕ НУЖНО
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010332701205
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST kz1.lst:1689 N_GEN 1643 КОМАНДА 03 010 0006  СЧ    М+6(М3)
// GENERATED/FROM-LST kz1.lst:1690 N_GEN 1644 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000600150103
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST kz1.lst:1691 N_GEN 1645 КОМАНДА 03 000 0006  ЗП    М+6(М3)
// GENERATED/FROM-LST kz1.lst:1692 N_GEN 1646 КОМАНДА 06 000 1513 11513 ЗП
// ПРОИЗВ ФИКСИРУЕМ ЧТО ЗАД. ЗАМОРОЗИЛИ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000630001513
    emit_word(W_0775, f);
    // === SECTION: РСП ===
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST kz1.lst:1693 N_GEN 1647 КОМАНДА 16 22 00001 РСП МОДА
// 1(М16)
// GENERATED/FROM-LST kz1.lst:1694 N_GEN 1648 КОМАНДА 06 010 1527 11527 СЧ КВД
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000130101527
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST kz1.lst:1695 N_GEN 1649 КОМАНДА 06 000 1536 11536 ЗП РАСП
// GENERATED/FROM-LST kz1.lst:1696 N_GEN 1650 КОМАНДА 03 010 0000  СЧ    М(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000153614100000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST kz1.lst:1697 N_GEN 1651 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/FROM-LST kz1.lst:1698 N_GEN 1652 КОМАНДА 06 021 1525 11525 РЗБ ШУРА
// GENERATED/N2 L: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111211630211525
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST kz1.lst:1699 N_GEN 1653 КОМАНДА 06 015 1526 11526 ИЛИ
// КВД-1
// GENERATED/FROM-LST kz1.lst:1700 N_GEN 1654 КОМАНДА 06 000 1537 11537 ЗП
// РАСП+1
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015152630001537
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST kz1.lst:1701 N_GEN 1655 КОМАНДА 06 22 01536 11536 МОДА
// РАСП
// GENERATED/FROM-LST kz1.lst:1702 N_GEN 1656 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220153672400000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST kz1.lst:1703 N_GEN 1657 КОМАНДА 06 22 01205 11205 МОДА ПЛ2
// GENERATED/FROM-LST kz1.lst:1706 N_GEN 1658 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220120526400000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST kz1.lst:1707 N_GEN 1659 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1708 N_GEN 1660 КОМАНДА 06 30 01433 11433 ПБ ПЛ11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000333001433
    emit_word(W_0782, f);
    // === SECTION: НЕВКЛ ===
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST kz1.lst:1709 N_GEN 1661 КОМАНДА 04 010 0014 НЕВКЛ СЧ
// НЕИЩ(М4)
// GENERATED/FROM-LST kz1.lst:1711 N_GEN 1663 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001400110132
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST kz1.lst:1712 N_GEN 1664 КОМАНДА 06 27 01222 11222 ПЕ
// ПРОПУС ПРОПУСКАТЬ ПЕРЕЧИСЛЕННЫЕ
// GENERATED/FROM-LST kz1.lst:1713 N_GEN 1665 КОМАНДА 04 010 0014 СЧ НЕИЩ(М4)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270122220100014
    emit_word(W_0784, f);
    // === SECTION: .АС6 ===
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST kz1.lst:1715 N_GEN 1667 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST kz1.lst:1716 N_GEN 1668 КОМАНДА 06 27 01222 11222 ПЕ
// ПРОПУС ПРОПУСКАЙ ВСЕХ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013132701222
    emit_word(W_0785, f);
    // === SECTION: НЕВКЛ1 ===
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST kz1.lst:1717 N_GEN 1669 КОМАНДА 00 24 02003 НЕВКЛ1 УИА
// ’2003’
// GENERATED/FROM-LST kz1.lst:1718 N_GEN 1670 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300102077
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST kz1.lst:1719 N_GEN 1671 КОМАНДА 00 015 0132  ИЛИ   Е25
// GENERATED/FROM-LST kz1.lst:1720 N_GEN 1672 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015013200002077
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST kz1.lst:1721 N_GEN 1673 КОМАНДА 03 010 0000  СЧ    М(М3)
// GENERATED/FROM-LST kz1.lst:1722 N_GEN 1674 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360150
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST kz1.lst:1723 N_GEN 1675 КОМАНДА 00 000 0000  ЗП    ТР5
// GENERATED/FROM-LST kz1.lst:1724 N_GEN 1676 КОМАНДА 06 010 1570 11570 СЧ
// =В’21’
// GENERATED/N2 L: +ДИСП70/ТР5=002060 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000206030101570
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST kz1.lst:1725 N_GEN 1677 КОМАНДА 00 000 0000  ЗП    ТУМБ6
// GENERATED/FROM-LST kz1.lst:1726 N_GEN 1678 КОМАНДА 06 30 01410 11410 ПБ РСП
// НА РАСПЕЧАТКУ
// GENERATED/N2 L: +ДИСП70/ТУМБ6=002061 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000206133001410
    emit_word(W_0790, f);
    // === SECTION: ХОДЫ ===
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST kz1.lst:1727 N_GEN 1679 КОМАНДА 00 042 0016 ХОДЫ СЧИ М16
// GENERATED/FROM-LST kz1.lst:1728 N_GEN 1680 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600120161
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST kz1.lst:1730 N_GEN 1682 КОМАНДА 06 26 01174 11174 ПО
// РЗРКАТ
// GENERATED/FROM-LST kz1.lst:1731 N_GEN 1683 КОМАНДА 06 30 01176 11176 ПБ ККОН
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260117433001176
    emit_word(W_0792, f);
    // === SECTION: КОНЦ ===
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST kz1.lst:1734 N_GEN 1686 КОМАНДА 06 010 1516 11516 КОНЦ СЧ
// КУСЛМ
// GENERATED/FROM-LST kz1.lst:1735 N_GEN 1687 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010151673105224
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST kz1.lst:1736 N_GEN 1688 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1737 N_GEN 1689 КОМАНДА 06 30 01435 11435 ПБ КОНЦЫ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000333001435
    emit_word(W_0794, f);
    // === SECTION: ПЛ11 ===
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST kz1.lst:1738 N_GEN 1690 КОМАНДА 05 044 0032 ПЛ11 УИИ
// ’32’(М5)
// GENERATED/FROM-LST kz1.lst:1739 N_GEN 1691 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444003226400000
    emit_word(W_0795, f);
    // === SECTION: ПЕЧ ===
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST kz1.lst:1740 N_GEN 1692 КОМАНДА 00 010 0134 ПЕЧ СЧ Е23
// GENERATED/FROM-LST kz1.lst:1741 N_GEN 1693 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0796, f);
    // === SECTION: КОНЦЫ ===
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST kz1.lst:1742 N_GEN 1694 КОМАНДА 06 010 1513 11513 КОНЦЫ СЧ
// ПРОИЗВ ПРОИЗ. ЛИ ИЗМ.В КАТАЛОГЕ
// GENERATED/FROM-LST kz1.lst:1743 N_GEN 1695 КОМАНДА 06 26 01437 11437 ПО НЕСТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010151332601437
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST kz1.lst:1744 N_GEN 1696 КОМАНДА 06 010 1521 11521 СЧ КУСБК
// GENERATED/FROM-LST kz1.lst:1745 N_GEN 1697 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010152173105224
    emit_word(W_0798, f);
    // === SECTION: НЕСТ ===
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST kz1.lst:1747 N_GEN 1699 КОМАНДА 06 010 1516 11516 НЕСТ СЧ
// КУСЛМ
// GENERATED/FROM-LST kz1.lst:1748 N_GEN 1700 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010151667175150
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST kz1.lst:1749 N_GEN 1701 КОМАНДА 06 010 1516 11516 СЧ КУСЛМ
// GENERATED/FROM-LST kz1.lst:1750 N_GEN 1702 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010151667104516
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST kz1.lst:1751 N_GEN 1703 КОМАНДА 06 010 1510 11510 СЧ КУСБ
// GENERATED/FROM-LST kz1.lst:1752 N_GEN 1704 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010151067104516
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST kz1.lst:1753 N_GEN 1705 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz1.lst:1754 N_GEN 1706 КОМАНДА 07 30 0000 ПБ
// КЗ18А1-КЗ(М7)
// GENERATED/N2 R: +КЗ/КЗ18А1=010315 -КЗ/КЗ=010000 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000337000315
    emit_word(W_0802, f);
    // === SECTION: СКОН ===
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST kz1.lst:1755 N_GEN 1707 КОМАНДА 06 010 1513 11513 СКОН СЧ
// ПРОИЗВ
// GENERATED/FROM-LST kz1.lst:1756 N_GEN 1708 КОМАНДА 06 26 01445 11445 ПО НЕПИШ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010151332601445
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST kz1.lst:1757 N_GEN 1709 КОМАНДА 06 010 1521 11521 СЧ КУСБК
// GENERATED/FROM-LST kz1.lst:1758 N_GEN 1710 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010152173105224
    emit_word(W_0804, f);
    // === SECTION: НЕПИШ ===
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST kz1.lst:1759 N_GEN 1711 КОМАНДА 06 010 1516 11516 НЕПИШ СЧ
// КУСЛМ
// GENERATED/FROM-LST kz1.lst:1760 N_GEN 1712 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010151673105224
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST kz1.lst:1761 N_GEN 1713 КОМАНДА 06 30 01437 11437 ПБ НЕСТ2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300143702200000
    emit_word(W_0806, f);
    // === SECTION: ПРОВРЖ ===
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST kz1.lst:1763 N_GEN 1714 КОМАНДА 04 010 0014 ПРОВРЖ СЧ
// НЕИЩ(М4)
// GENERATED/FROM-LST kz1.lst:1764 N_GEN 1715 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001400110133
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST kz1.lst:1765 N_GEN 1716 КОМАНДА 06 27 01422 11422 ПЕ
// НЕВКЛ1 НЕ ВКЛ. НЕ ПЕРЕЧ.
// GENERATED/FROM-LST kz1.lst:1766 N_GEN 1717 КОМАНДА 06 30 01205 11205 ПБ ПЛ2
// ПОДОЖДАТЬ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270142233001205
    emit_word(W_0808, f);
    // === SECTION: ЗПОВТ ===
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST kz1.lst:1767 N_GEN 1718 КОМАНДА 06 010 1507 11507 ЗПОВТ СЧ
// НОМИНД НОМЕР ОТД. ИНД. ПОЛЬЗ.
// GENERATED/FROM-LST kz1.lst:1768 N_GEN 1719 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010150700360061
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST kz1.lst:1771 N_GEN 1720 КОМАНДА 03 012 0007 НТЖ 7(М3) БЫЛ
// N КАН.СЧЕТА
// GENERATED/FROM-LST kz1.lst:1772 N_GEN 1721 КОМАНДА 06 011 1523 11523 И НОМО
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412000730111523
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST kz1.lst:1773 N_GEN 1722 КОМАНДА 03 012 0007 НТЖ 7(М3)
// ЗАНЕС N ОТДЕЛА
// GENERATED/FROM-LST kz1.lst:1774 N_GEN 1723 КОМАНДА 03 000 0007  ЗП    М+7(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412000714000007
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST kz1.lst:1775 N_GEN 1724 КОМАНДА 03 010 0006  СЧ    М+6(М3)
// GENERATED/FROM-LST kz1.lst:1776 N_GEN 1725 КОМАНДА 00 015 0000  ИЛИ   Е48Е47
// GENERATED/N2 R: +ДИСП70/Е48Е47=000541 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000600150541
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST kz1.lst:1777 N_GEN 1726 КОМАНДА 00 012 0000  НТЖ   Е48Е47
// GENERATED/FROM-LST kz1.lst:1778 N_GEN 1727 КОМАНДА 03 000 0006  ЗП    М+6(М3)
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012054114000006
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST kz1.lst:1779 N_GEN 1728 КОМАНДА 03 010 0005  СЧ    М+5(М3)
// GENERATED/FROM-LST kz1.lst:1780 N_GEN 1729 КОМАНДА 06 011 1554 11554 И О13П11
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000530111554
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST kz1.lst:1781 N_GEN 1730 КОМАНДА 03 000 0005  ЗП    М+5(М3)
// GENERATED/FROM-LST kz1.lst:1782 N_GEN 1731 КОМАНДА 06 000 1513 11513 ЗП
// ПРОИЗВ ПРОИЗВОДИЛИ ИЗМ. В Б,К.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000530001513
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST kz1.lst:1783 N_GEN 1732 КОМАНДА 06 30 01213 11213 ПБ
// ИЗПОВТ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300121302200000
    emit_word(W_0816, f);
    // === SECTION: ПОДСЧ ===
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST kz1.lst:1785 N_GEN 1733 КОМАНДА 03 010 0006 ПОДСЧ СЧ
// М+6(М3)
// GENERATED/FROM-LST kz1.lst:1787 N_GEN 1735 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000600110105
    emit_word(W_0817, f);
    // === SECTION: .АС30 ===
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST kz1.lst:1788 N_GEN 1736 КОМАНДА 06 27 01205 11205 ПЕ ПЛ2
// НЕТ БОБИН У ЗАДАЧИ
// GENERATED/FROM-LST kz1.lst:1790 N_GEN 1738 КОМАНДА 03 010 0005  СЧ    М+5(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3270120514100005
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST kz1.lst:1791 N_GEN 1739 КОМАНДА 00 036 0035 СДА 64-35
// 48-46 РР. N БЭСМ
// GENERATED/FROM-LST kz1.lst:1792 N_GEN 1740 КОМАНДА 00 011 0000 И Е46П48
// ПРОПУЩЕНА ЗАД.Б.С.
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036003500110220
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST kz1.lst:1793 N_GEN 1741 КОМАНДА 06 26 01466 11466 ПО НС
// НЕТ ТОЛЬКО ПРОПУСК.
// GENERATED/FROM-LST kz1.lst:1794 N_GEN 1742 КОМАНДА 06 012 1503 11503 НТЖ НОММ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260146630121503
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST kz1.lst:1795 N_GEN 1743 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST kz1.lst:1796 N_GEN 1744 КОМАНДА 06 27 01205 11205 ПЕ ПЛ2
// ПРОПУЩЕНА НА ДР.БЭСМ
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022032701205
    emit_word(W_0821, f);
    // === SECTION: НС ===
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST kz1.lst:1797 N_GEN 1745 КОМАНДА 03 010 0007 НС СЧ М+7(М3)
// GENERATED/FROM-LST kz1.lst:1798 N_GEN 1746 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000700110220
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST kz1.lst:1799 N_GEN 1747 КОМАНДА 06 26 01471 11471 ПО НС1
// НОМЕР БЭСМ НЕ ВАЖЕН
// GENERATED/FROM-LST kz1.lst:1800 N_GEN 1748 КОМАНДА 06 012 1503 11503 НТЖ НОММ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260147130121503
    emit_word(W_0823, f);
    // === SECTION: .S4 ===
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST kz1.lst:1801 N_GEN 1749 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST kz1.lst:1804 N_GEN 1752 КОМАНДА 06 27 01205 11205 ПЕ ПЛ2
// СВС > 2-УХ
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022032701205
    emit_word(W_0824, f);
    // === SECTION: НС1 ===
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST kz1.lst:1805 N_GEN 1753 КОМАНДА 03 010 0007 НС1 СЧ М+7(М3)
// GENERATED/FROM-LST kz1.lst:1806 N_GEN 1754 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000700360151
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST kz1.lst:1807 N_GEN 1755 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST kz1.lst:1808 N_GEN 1756 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400016
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST kz1.lst:1809 N_GEN 1757 КОМАНДА 00 005 0000  ВЧ    П5
// GENERATED/FROM-LST kz1.lst:1810 N_GEN 1758 КОМАНДА 06 26 01500 11500 ПО БОЛ4
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 50000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005037532601500
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST kz1.lst:1811 N_GEN 1759 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST kz1.lst:1812 N_GEN 1760 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001000110161
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST kz1.lst:1813 N_GEN 1761 КОМАНДА 00 036 0030 СДА 64-40
// ЭКС.ЗАД. НА КЛАСС ВЫШЕ
// GENERATED/FROM-LST kz1.lst:1814 N_GEN 1762 КОМАНДА 03 013 0007  СЛЦ   М+7(М3)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003014130007
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST kz1.lst:1815 N_GEN 1763 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST kz1.lst:1816 N_GEN 1764 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015100111163
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST kz1.lst:1817 N_GEN 1765 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST kz1.lst:1820 N_GEN 1767 КОМАНДА 16 010 0000 СЧ КАНСЧТ(М16)
// GENERATED/FROM-LST kz1.lst:1821 N_GEN 1768 КОМАНДА 00 012 0000  НТЖ   ШКРЗ
// GENERATED/N2 L: +ДИСП70/МПЗ=002303 +extra 00000
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 20000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010230301122103
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST kz1.lst:1822 N_GEN 1769 КОМАНДА 16 011 0000 И КАНСЧТ(М16)
// GENERATED/FROM-LST kz1.lst:1823 N_GEN 1770 КОМАНДА 00 011 0000 И СКБЭ+1 СВС:
// ШКАП
// GENERATED/N2 L: +ДИСП70/МПЗ=002303 +extra 10000
// GENERATED/N2 R: +ДИСП70/СКБЭ=003415 +literal 00001 +extra 10000
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7011230300113416
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST kz1.lst:1824 N_GEN 1771 КОМАНДА 06 26 01205 11205 ПО ПЛ2
// GENERATED/FROM-LST kz1.lst:1825 N_GEN 1772 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3260120553000000
    emit_word(W_0834, f);
    // === SECTION: НОММ ===
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST kz1.lst:1826 N_GEN 1773 КОМАНДА 0000000000 000000 НОММ
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0835, f);
    // === SECTION: Е17П2 ===
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST kz1.lst:1827 N_GEN 1774 КОМАНДА 0000000000 377776 Е17П2
// КОНД В’377776’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000377776
    emit_word(W_0836, f);
    // === SECTION: ПРИНДП ===
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST kz1.lst:1830 N_GEN 1777 КОМАНДА 0000000000 000001 ПРИНДП
// КОНД В’1’ ЕСЛИ 0 ТО ИНД. ПОЛЬЗ.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0837, f);
    // === SECTION: О15П11 ===
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST kz1.lst:1831 N_GEN 1778 КОМАНДА 7777777777 701777 О15П11
// КОНД В’-1’М10В’37’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777701777
    emit_word(W_0838, f);
    // === SECTION: НОМИНД ===
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST kz1.lst:1832 N_GEN 1779 КОМАНДА 0000000000 000000 НОМИНД
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0839, f);
    // === SECTION: КУСБ ===
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST kz1.lst:1833 N_GEN 1780 КОМАНДА 0000000000 000000 КУСБ
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0840, f);
    // === SECTION: КУСБОЛ ===
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST kz1.lst:1836 N_GEN 1781 КОМАНДА 0000044600 400000 КУСБОЛ
// КОНД М24В’446’М17В’1’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000044600400000
    emit_word(W_0841, f);
    // === SECTION: ПРОСМ ===
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST kz1.lst:1837 N_GEN 1782 КОМАНДА 0000000000 000000 ПРОСМ
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0842, f);
    // === SECTION: ПРОИЗВ ===
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST kz1.lst:1838 N_GEN 1783 КОМАНДА 0000000000 000000 ПРОИЗВ
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0843, f);
    // === SECTION: К144 ===
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST kz1.lst:1839 N_GEN 1784 КОМАНДА 4000000000 000144 К144
// КОНД М47В’1’В’144’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000144
    emit_word(W_0844, f);
    // === SECTION: КУСЛИМ ===
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST kz1.lst:1840 N_GEN 1785 КОМАНДА 0000061000 400000 КУСЛИМ
// КОНД М24В’610’М17В’1’ КУС КАТ. ЛИМИТОВ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000061000400000
    emit_word(W_0845, f);
    // === SECTION: КУСЛМ ===
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST kz1.lst:1841 N_GEN 1786 КОМАНДА 0000000000 000000 КУСЛМ
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0846, f);
    // === SECTION: КУСЛМВ ===
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST kz1.lst:1842 N_GEN 1787 КОМАНДА 0000000000 000000 КУСЛМВ
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0847, f);
    // === SECTION: ШТУБ ===
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST kz1.lst:1843 N_GEN 1788 КОМАНДА 0000007777 777777 ШТУБ
// КОНД В’7777777777’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000007777777777
    emit_word(W_0848, f);
    // === SECTION: КУСБК ===
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST kz1.lst:1844 N_GEN 1789 КОМАНДА 0000000000 000000 КУСБК
// КОНД В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0849, f);
    // === SECTION: Е17П25 ===
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST kz1.lst:1845 N_GEN 1790 КОМАНДА 0000000177 600000 Е17П25
// КОНД М16В’777’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000177600000
    emit_word(W_0850, f);
    // === SECTION: НОМО ===
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST kz1.lst:1846 N_GEN 1791 КОМАНДА 0000000037 700000 НОМО
// КОНД М15В’377’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000037700000
    emit_word(W_0851, f);
    // === SECTION: АЦПУ ===
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST kz1.lst:1847 N_GEN 1792 КОМАНДА 7777770000 000000 АЦПУ
// КОНД М30В’777777’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777770000000000
    emit_word(W_0852, f);
    // === SECTION: ШУРА ===
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST kz1.lst:1848 N_GEN 1793 КОМАНДА 0000000301 603400 ШУРА
// КОНД П’003770’ КОНСТ. ДЛЯ ФОРМИР.РАСП.
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000301603400
    emit_word(W_0853, f);
    // === SECTION: КОНСТА ===
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST kz1.lst:1850 N_GEN 1795 КОМАНДА 0360740000 000021 КОНСТА
// КОНД П’ 0000’В’21’
// COMMENT-SOURCE kz1.be:1827 НЕ РАЗДЕЛЯТЬ КВД,КНД,НЕТМА,КОНЧМА
// PROVENANCE lst-data PROVED  OBJECT 0360740000000021
    emit_word(W_0854, f);
    // === SECTION: КВД ===
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST kz1.lst:1852 N_GEN 1797 КОМАНДА 0042644211 007417 КВД КОНД
// П’2НВД ’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042644211007417
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST kz1.lst:1853 N_GEN 1798 КОМАНДА 0042644212 607417 КОНД
// П’2НВЛ ’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042644212607417
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST kz1.lst:1854 N_GEN 1799 КОМАНДА 0042644217 007417 КОНД
// П’2НВЭ ’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042644217007417
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST kz1.lst:1855 N_GEN 1800 КОМАНДА 0042645410 007417 КОНД
// П’2НМА ’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042645410007417
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST kz1.lst:1856 N_GEN 1801 КОМАНДА 0042344013 607417 КОНД
// П’2ЗАП ’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042344013607417
    emit_word(W_0859, f);
    // === SECTION: НЕТВР ===
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST kz1.lst:1857 N_GEN 1802 КОМАНДА 0042645610 221016 НЕТВР
// КОНД П’2НОБВ.’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042645610221016
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST kz1.lst:1858 N_GEN 1803 КОМАНДА 0042645610 226016 КОНД
// П’2НОБМ.’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042645610226016
    emit_word(W_0861, f);
    // === SECTION: РАСП ===
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0863, f);
    // === SECTION: Е48П11 ===
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST kz1.lst:1862 N_GEN 1807 КОМАНДА 7777777777 776000 Е48П11
// КОНД М10В’-1’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777776000
    emit_word(W_0864, f);
    // === SECTION: Е32П1 ===
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST kz1.lst:1863 N_GEN 1808 КОМАНДА 0000037777 777777 Е32П1
// КОНД В’37777777777’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777777777
    emit_word(W_0865, f);
    // === SECTION: ВР1 ===
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST kz1.lst:1864 N_GEN 1809 КОМАНДА 0000000000 000000 ВР1 КОНД
// В’0’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0866, f);
    // === SECTION: МЕТР1 ===
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST kz1.lst:1865 N_GEN 1810 КОМАНДА 0000000000 000000 МЕТР1
// КОНД В’0’ ВР1 И МЕТР1 ОБЯЗАТЕЛЬНО=0
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0867, f);
    // === SECTION: R1 ===
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0868, f);
    // === SECTION: РЯО1 ===
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0869, f);
    // === SECTION: НВК ===
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0870, f);
    // === SECTION: RО ===
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0871, f);
    // === SECTION: RОТ ===
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0872, f);
    // === SECTION: РЯО ===
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0873, f);
    // === SECTION: РПОВ ===
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0874, f);
    // === SECTION: РПКВ ===
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0875, f);
    // === SECTION: О13П11 ===
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST kz1.lst:1874 N_GEN 1819 КОМАНДА 7777777777 761777 О13П11
// КОНД В’-1’М10В’7’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777761777
    emit_word(W_0876, f);
    // === SECTION: Е27П25 ===
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST kz1.lst:1875 N_GEN 1820 КОМАНДА 0000000700 000000 Е27П25
// КОНД М24В’7’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000700000000
    emit_word(W_0877, f);
    // === SECTION: Е30П25 ===
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST kz1.lst:1876 N_GEN 1821 КОМАНДА 0000007700 000000 Е30П25
// КОНД М24В’77’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000007700000000
    emit_word(W_0878, f);
    // === SECTION: Е45П42 ===
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST kz1.lst:1877 N_GEN 1822 КОМАНДА 0740000000 000000 Е45П42
// КОНД М41В’17’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0740000000000000
    emit_word(W_0879, f);
    // === SECTION: Е48П27 ===
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST kz1.lst:1878 N_GEN 1823 КОМАНДА 7777777400 000000 Е48П27
// КОНД М26В’-1’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777400000000
    emit_word(W_0880, f);
    // === SECTION: Е48П40 ===
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST kz1.lst:1879 N_GEN 1824 КОМАНДА 7770000000 000000 Е48П40
// КОНД М39В’777’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7770000000000000
    emit_word(W_0881, f);
    // === SECTION: РЯШ2 ===
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0882, f);
    // === SECTION: ВОЛОДЯ ===
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST kz1.lst:1881 N_GEN 1826 КОМАНДА 7777777677 775777 ВОЛОДЯ
// КОНД В’7777777677775777’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777677775777
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4354400000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362602500000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000140701600000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000024000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000021
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST kz1.lst:1889 N_GEN 1829 КОМАНДА 07 010 0347 СЧ ’347’(М7)
// GENERATED/FROM-LST kz1.lst:1890 N_GEN 1830 КОМАНДА 06 012 1576 11576 НТЖ
// D11576
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410034730121576
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST kz1.lst:1891 N_GEN 1831 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST kz1.lst:1892 N_GEN 1832 КОМАНДА 06 26 00000  ПО    (М6)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014032600000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST kz1.lst:1893 N_GEN 1833 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST kz1.lst:1894 N_GEN 1834 КОМАНДА 06 26 00000  ПО    (М6)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015732600000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST kz1.lst:1895 N_GEN 1835 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/FROM-LST kz1.lst:1896 N_GEN 1836 КОМАНДА 06 26 00000  ПО    (М6)
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015632600000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST kz1.lst:1897 N_GEN 1837 КОМАНДА 06 30 00043 10043 ПБ ПУЛНЗ
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300004302200000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST kz1.lst:1901 N_GEN 1838 КОМАНДА 2031440000 000000 D11576
// КОНД В’2031440000000000’
// GENERATED/FROM-LST: no kz1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2031440000000000
    emit_word(W_0894, f);
    fclose(f);
    return 0;
}
