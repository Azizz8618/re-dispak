// nereza_readable.c - editable C source for НЕРЕЗА (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/nereza.lst
// SHA256 LST : fb0ff7099493026a7d13af20483d91846ad1a3be62bd358326d8f0ea00ce03b7
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/nereza.be
// SHA256 BE  : c9ffea7a74ce7274f2f68d3c452beb8464187bed9ce7eac2a49a482144bfcd5a
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/nereza.be.tab
// SHA256 TAB : c4fd44df31d4225ef74000ad05787082b0130a1e5d4f8313328bad4020662b5f
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nereza.from_nano.bin
// SHA256 REF : dd43b1275ef6e171912957cfb722862f4da5809d281393c7b2b0985f4c38264d
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nereza.etalon.bin
// SHA256 ETALON:
// 20aae68c279fde0e2e9af65449bfc726c20b27f4b112ecac70f06a3259f1355e
// ЗОНА зонгп 430757 (0757, cache G0757-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// nereza.be has no real author comments.
// ДЛИНА ПРОГ=01461 (817 words, 4902 bytes), base 076000(8), src 'nereza'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: nereza.lst / nereza.be; owner/address from nereza.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchB-port/nereza.readable.c.bin";
static const char *SYM_ABYU = "АБЮ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_ENDBOB = "ЕNDБОБ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_ZGLVTO = "ЗГЛВТО"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_SVEVT = "СВЕВТ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_VERBYU = "ВЕРБЮ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_NZOBR = "НЗОБР"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_RAZMER = "РАЗМЕР"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_UPRVT = "УПРВТ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KHOZ = "ХОЗ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_SHKVA = "ШКВА"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_LVT = "LВТ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_BOBARKH = "БОБАРХ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_VLAMASH = "ВЛАМАШ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_GORBYU = "ГОРБЮ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KVAS = "КВАС"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_NZGID = "НЗГИД"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_PARDL = "ПАРДЛ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_BYUDN = "БЮДН"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_NVT = "НВТ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_NZNER = "НЗНЕР"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_PARABYU = "ПАРАБЮ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_PRIPOL = "ПРИПОЛ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_BOBBYUD = "БОББЮД"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_BYUDL = "БЮДL"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_SHIFPOL = "ШИФПОЛ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_DATY = "ДАТЫ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_LSVYAZ = "LСВЯЗ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_BYUDMAL = "БЮДМАЛ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_IERARKH = "ИЕРАРХ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_BYUDARKH = "БЮДАРХ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DGK = "ДГК"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_ZAPREK = "ЗАПРЭК"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_SVYAZI = "СВЯЗИ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_BYUDCH = "БЮДЧ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E42 = "Е42"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E41 = "Е41"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E37 = "Е37"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E32 = "Е32"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E30 = "Е30"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E25 = "Е25"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E24 = "Е24"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_EZHDU60 = "ЕЖДУ60"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E19 = "Е19"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E17 = "Е17"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E15 = "Е15"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E8 = "Е8"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E5 = "Е5"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_EBYUD = "ЕБЮД"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E48P32 = "Е48П32"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E48P33 = "Е48П33"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E35P31 = "Е35П31"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E32P1 = "Е32П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E28P13 = "Е28П13"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E24P13 = "Е24П13"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E24P21 = "Е24П21"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E24P22 = "Е24П22"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E21P18 = "Е21П18"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E20P18 = "Е20П18"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E19E18 = "Е19Е18"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E14P8 = "Е14П8"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E12P1 = "Е12П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E11P1 = "Е11П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E10P1 = "Е10П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E8P1 = "Е8П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E7P1 = "Е7П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E7E6 = "Е7Е6"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_E5P1 = "Е5П1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_V5 = "В5"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_V7 = "В7"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_V60 = "В60"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_P017 = "П017"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_P166 = "П166"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_P200 = "П200"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_DZKZ2 = "ДЗКЗ2"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_ADMARKH = "АДМАРХ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_MASKAZ = "МАСКАЗ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTZONA = "ЧТЗОНА"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KUSZP = "КУСЗП"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_ZADACHI = "ЗАДАЧИ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_MDARKH = "МДАРХ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_MDDUB = "МДДУБ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_SHKEVM = "ШКЭВМ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_GRUBA = "ГРУБА"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_OBSCHSH = "ОБЩШ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_VLEVM = "ВЛЭВМ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTKVV = "ЧТКВВ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTKLYUCH = "ЧТКЛЮЧ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTSLUZH = "ЧТСЛУЖ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTGK = "ЧТГК"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KNACHKV = "КНАЧКВ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KLGK = "КЛГК"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTKBYUD = "ЧТКБЮД"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_BYUD1 = "БЮД1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KLKBYUD = "КЛКБЮД"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTTVT = "ЧТТВТ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTKBOB = "ЧТКБОБ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KLKBOB = "КЛКБОБ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_CHTKKUS = "ЧТККУС"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KLKOB = "КЛКОБ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_REZHIMY = "РЕЖИМЫ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_SHIFRZT = "ШИФРЗТ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_ADMINT = "АДМИНТ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_RAYA = "РАЯ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_RAYA1 = "РАЯ1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_RAYA2 = "РАЯ2"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_RAYA3 = "РАЯ3"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_RAYA4 = "РАЯ4"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; nereza.be ВНЕШ
static const char *SYM_RAYA5 = "РАЯ5"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_IMYA = "ИМЯ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_IMYA1 = "ИМЯ1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_RAB = "РАБ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_RAB1 = "РАБ1"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_ISOBM = "ИСОБМ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_SHIFRZ = "ШИФРЗ"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_ADMIN = "АДМИН"; // owner КОМАР; nereza.be ВНЕШ
static const char *SYM_KOZAD = "КОЗАД"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_OSHZAD = "ОШЗАД"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_OTVZAD = "ОТВЗАД"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_NORVYKH = "НОРВЫХ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYLIS = "ДАЙЛИС"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_OBMAN = "ОБМАН"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_OBMMD = "ОБММД"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_ZAPOSV = "ЗАПОСВ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_ZAPIS = "ЗАПИСЬ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_OSVZON = "ОСВЗОН"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_IZMKUS = "ИЗМКУС"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_ZAPBUZ = "ЗАПБУЗ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_KONTRA = "КОНТРА"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_ENQKON = "ЕNQКОН"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_MONSTR = "МОНСТР"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_VYZNER = "ВЫЗНЕР"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYGKL = "ДАЙГКЛ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYGK = "ДАЙГК"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYNKV = "ДАЙНКВ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_VYCHKL = "ВЫЧКЛ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_ZAKRIO = "ЗАКРИО"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_PROVIO = "ПРОВИО"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYSHIF = "ДАЙШИФ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_VERSHIF = "ВЕРШИФ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_VERSHI2 = "ВЕРШИ2"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_PROSHIF = "ПРОШИФ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_SRAVSH = "СРАВШ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_NPAROL = "НПАРОЛ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYBYUD = "ДАЙБЮД"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYBPO = "ДАЙБПО"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYBO = "ДАЙБО"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYBYUP = "ДАЙБЮП"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_GDEBYUD = "ГДЕБЮД"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_DAYVID = "ДАЙВИД"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_TIPTIP = "ТИПТИП"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_ZAPRES = "ЗАПРЕС"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_PRANET = "ПРАНЕТ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_BYUDNET = "БЮДНЕТ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_NETZON = "НЕТЗОН"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_OSHGRU = "ОШГРУ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_OSHVIDA = "ОШВИДА"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_CHTIMYAP = "ЧТИМЯП"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_PROOTV = "ПРООТВ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_ZPOZU = "ЗПОЗУ"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_VVOA = "ВВОА"; // owner АРФА; nereza.be ВНЕШ
static const char *SYM_OSHEK = "ОШЭК"; // owner РА; nereza.be ВНЕШ
static const char *SYM_KTLOBL = "КТЛОБЛ"; // owner РА; nereza.be ВНЕШ
static const char *SYM_KONKAT = "КОНКАТ"; // owner РА; nereza.be ВНЕШ
static const char *SYM_ZHDI = "ЖДИ"; // owner РА; nereza.be ВНЕШ
static const char *SYM_NTOM = "НТОМ"; // owner РА; nereza.be ВНЕШ
static const char *SYM_OBLZ = "ОБЛЗ"; // owner РА; nereza.be ВНЕШ
static const char *SYM_ARKHOSH = "АРХОШ"; // owner РА; nereza.be ВНЕШ
static const char *SYM_KH = "Х"; // owner РА; nereza.be ВНЕШ
static const char *SYM_DAYZON = "ДАЙЗОН"; // owner ОБРАЗ; nereza.be ВНЕШ
static const char *SYM_VYBOB = "ВЫБОБ"; // owner ГИДРА; nereza.be ВНЕШ
static const char *SYM_REZER = "РЕЗЕР"; // owner ОБРАЗ; nereza.be ВНЕШ
static const char *SYM_OSH9999 = "ОШ9999"; // owner ГИДРА; nereza.be ВНЕШ
static const char *TEXT_00 = "Р^ 0^ 2 _ ↑^ Т";
// N_GEN 0032 nereza.lst:21 OBJECT 5410000200110462 [TESTED]
static const char *TEXT_01 = "Р^ 0^ 3 _ ↑^ :";
// N_GEN 0040 nereza.lst:29 OBJECT 5410000300110437 [TESTED]
static const char *TEXT_02 = "_ ↑^ Л - ␤ Ж";
// N_GEN 0073 nereza.lst:63 OBJECT 0011045302676046 [TESTED]
static const char *TEXT_03 = "_ ↑^ ] _ 5 4";
// N_GEN 0098 nereza.lst:91 OBJECT 0011043000002404 [TESTED]
static const char *TEXT_04 = "/ ␤ Ж 9 _ _";
// N_GEN 0104 nereza.lst:97 OBJECT 0307604602200000 [PROVED]
static const char *TEXT_05 = "2 _ + 2 А .";
// N_GEN 0128 nereza.lst:125 OBJECT 0040001200420016 [PROVED]
static const char *TEXT_06 = "_ ↑^ П 2 _ 9";
// N_GEN 0130 nereza.lst:127 OBJECT 0011045700400011 [TESTED]
static const char *TEXT_07 = "⏨^ 0^ 2 - ␤ Ч";
// N_GEN 0132 nereza.lst:129 OBJECT 4410000202676067 [TESTED]
static const char *TEXT_08 = "/ ␤ I 9 _ _";
// N_GEN 0136 nereza.lst:133 OBJECT 0307610202200000 [PROVED]
static const char *TEXT_09 = "_ ↑^ 2 - ␤ D";
// N_GEN 0143 nereza.lst:141 OBJECT 0011040202676077 [TESTED]
static const char *TEXT_10 = "∨^ 0^ 3 ⏨^ _ 2";
// N_GEN 0145 nereza.lst:143 OBJECT 6410000344000002 [TESTED]
static const char *TEXT_11 = "∨^ _ 3 _ 2^ Z";
// N_GEN 0149 nereza.lst:149 OBJECT 6400000300101114 [TESTED]
static const char *TEXT_12 = "⏨^ _ 2 9 _ _";
// N_GEN 0156 nereza.lst:157 OBJECT 4400000202200000 [TESTED]
static const char *TEXT_13 = "К^ _ _ 9 _ _";
// N_GEN 0165 nereza.lst:167 OBJECT 5240000002200000 [PROVED]
static const char *TEXT_14 = "А^ А^ _ _ (^ ∨";
// N_GEN 0168 nereza.lst:171 OBJECT 5012000000111120 [TESTED]
static const char *TEXT_15 = "К^ _ _ / ␤ R";
// N_GEN 0177 nereza.lst:181 OBJECT 5240000003076107 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: nereza.lst КОМАНДА/N ГЕН; nereza.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 817 // ДЛИНА ПРОГ=01461
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_ABYU = 1;
// 0000001(8) АБЮ owner КОМАР; nereza.be ВНЕШ
static const int A_000001_ENDBOB = 1;
// 0000001(8) ЕNDБОБ owner КОМАР; nereza.be ВНЕШ
static const int A_000001_ZGLVTO = 1;
// 0000001(8) ЗГЛВТО owner КОМАР; nereza.be ВНЕШ
static const int A_000001_SVEVT = 1;
// 0000001(8) СВЕВТ owner КОМАР; nereza.be ВНЕШ
static const int A_000002_VERBYU = 2;
// 0000002(8) ВЕРБЮ owner КОМАР; nereza.be ВНЕШ
static const int A_000002_NZOBR = 2;
// 0000002(8) НЗОБР owner КОМАР; nereza.be ВНЕШ
static const int A_000002_RAZMER = 2;
// 0000002(8) РАЗМЕР owner КОМАР; nereza.be ВНЕШ
static const int A_000002_UPRVT = 2;
// 0000002(8) УПРВТ owner КОМАР; nereza.be ВНЕШ
static const int A_000002_KHOZ = 2;
// 0000002(8) ХОЗ owner КОМАР; nereza.be ВНЕШ
static const int A_000002_SHKVA = 2;
// 0000002(8) ШКВА owner КОМАР; nereza.be ВНЕШ
static const int A_000003_LVT = 3; // 0000003(8) LВТ owner КОМАР; nereza.be ВНЕШ
static const int A_000003_BOBARKH = 3;
// 0000003(8) БОБАРХ owner АРФА; nereza.be ВНЕШ
static const int A_000003_VLAMASH = 3;
// 0000003(8) ВЛАМАШ owner КОМАР; nereza.be ВНЕШ
static const int A_000003_GORBYU = 3;
// 0000003(8) ГОРБЮ owner КОМАР; nereza.be ВНЕШ
static const int A_000003_KVAS = 3;
// 0000003(8) КВАС owner КОМАР; nereza.be ВНЕШ
static const int A_000003_NZGID = 3;
// 0000003(8) НЗГИД owner КОМАР; nereza.be ВНЕШ
static const int A_000003_PARDL = 3;
// 0000003(8) ПАРДЛ owner КОМАР; nereza.be ВНЕШ
static const int A_000004_BYUDN = 4;
// 0000004(8) БЮДН owner КОМАР; nereza.be ВНЕШ
static const int A_000004_NVT = 4; // 0000004(8) НВТ owner КОМАР; nereza.be ВНЕШ
static const int A_000004_NZNER = 4;
// 0000004(8) НЗНЕР owner КОМАР; nereza.be ВНЕШ
static const int A_000004_PARABYU = 4;
// 0000004(8) ПАРАБЮ owner КОМАР; nereza.be ВНЕШ
static const int A_000004_PRIPOL = 4;
// 0000004(8) ПРИПОЛ owner КОМАР; nereza.be ВНЕШ
static const int A_000005_BOBBYUD = 5;
// 0000005(8) БОББЮД owner КОМАР; nereza.be ВНЕШ
static const int A_000005_BYUDL = 5;
// 0000005(8) БЮДL owner КОМАР; nereza.be ВНЕШ
static const int A_000006_SHIFPOL = 6;
// 0000006(8) ШИФПОЛ owner КОМАР; nereza.be ВНЕШ
static const int A_000012_DATY = 10;
// 0000012(8) ДАТЫ owner КОМАР; nereza.be ВНЕШ
static const int A_000015_LSVYAZ = 13;
// 0000015(8) LСВЯЗ owner КОМАР; nereza.be ВНЕШ
static const int A_000017_BYUDMAL = 15;
// 0000017(8) БЮДМАЛ owner АРФА; nereza.be ВНЕШ
static const int A_000020_IERARKH = 16;
// 0000020(8) ИЕРАРХ owner АРФА; nereza.be ВНЕШ
static const int A_000030_BYUDARKH = 24;
// 0000030(8) БЮДАРХ owner АРФА; nereza.be ВНЕШ
static const int A_000030_DGK = 24;
// 0000030(8) ДГК owner КОМАР; nereza.be ВНЕШ
static const int A_000044_ZAPREK = 36;
// 0000044(8) ЗАПРЭК owner АРФА; nereza.be ВНЕШ
static const int A_000047_SVYAZI = 39;
// 0000047(8) СВЯЗИ owner КОМАР; nereza.be ВНЕШ
static const int A_000314_BYUDCH = 204;
// 0000314(8) БЮДЧ owner КОМАР; nereza.be ВНЕШ
static const int A_000315_E48 = 205;
// 0000315(8) Е48 owner КОМАР; nereza.be ВНЕШ
static const int A_000323_E42 = 211;
// 0000323(8) Е42 owner КОМАР; nereza.be ВНЕШ
static const int A_000324_E41 = 212;
// 0000324(8) Е41 owner КОМАР; nereza.be ВНЕШ
static const int A_000330_E37 = 216;
// 0000330(8) Е37 owner КОМАР; nereza.be ВНЕШ
static const int A_000335_E32 = 221;
// 0000335(8) Е32 owner КОМАР; nereza.be ВНЕШ
static const int A_000337_E30 = 223;
// 0000337(8) Е30 owner КОМАР; nereza.be ВНЕШ
static const int A_000344_E25 = 228;
// 0000344(8) Е25 owner КОМАР; nereza.be ВНЕШ
static const int A_000345_E24 = 229;
// 0000345(8) Е24 owner КОМАР; nereza.be ВНЕШ
static const int A_000345_EZHDU60 = 229;
// 0000345(8) ЕЖДУ60 owner КОМАР; nereza.be ВНЕШ
static const int A_000352_E19 = 234;
// 0000352(8) Е19 owner КОМАР; nereza.be ВНЕШ
static const int A_000354_E17 = 236;
// 0000354(8) Е17 owner КОМАР; nereza.be ВНЕШ
static const int A_000356_E15 = 238;
// 0000356(8) Е15 owner КОМАР; nereza.be ВНЕШ
static const int A_000365_E8 = 245; // 0000365(8) Е8 owner КОМАР; nereza.be ВНЕШ
static const int A_000367_E6 = 247; // 0000367(8) Е6 owner КОМАР; nereza.be ВНЕШ
static const int A_000370_E5 = 248; // 0000370(8) Е5 owner КОМАР; nereza.be ВНЕШ
static const int A_000373_E2 = 251; // 0000373(8) Е2 owner КОМАР; nereza.be ВНЕШ
static const int A_000373_EBYUD = 251;
// 0000373(8) ЕБЮД owner КОМАР; nereza.be ВНЕШ
static const int A_000374_E1 = 252; // 0000374(8) Е1 owner КОМАР; nereza.be ВНЕШ
static const int A_000375_VSEED = 253;
// 0000375(8) ВСЕЕД owner КОМАР; nereza.be ВНЕШ
static const int A_000376_E48P16 = 254;
// 0000376(8) Е48П16 owner КОМАР; nereza.be ВНЕШ
static const int A_000377_E48P17 = 255;
// 0000377(8) Е48П17 owner КОМАР; nereza.be ВНЕШ
static const int A_000400_E48P25 = 256;
// 0000400(8) Е48П25 owner КОМАР; nereza.be ВНЕШ
static const int A_000401_E48P32 = 257;
// 0000401(8) Е48П32 owner КОМАР; nereza.be ВНЕШ
static const int A_000402_E48P33 = 258;
// 0000402(8) Е48П33 owner КОМАР; nereza.be ВНЕШ
static const int A_000404_E48P37 = 260;
// 0000404(8) Е48П37 owner КОМАР; nereza.be ВНЕШ
static const int A_000406_E48P43 = 262;
// 0000406(8) Е48П43 owner КОМАР; nereza.be ВНЕШ
static const int A_000416_E36P25 = 270;
// 0000416(8) Е36П25 owner КОМАР; nereza.be ВНЕШ
static const int A_000421_E35P31 = 273;
// 0000421(8) Е35П31 owner КОМАР; nereza.be ВНЕШ
static const int A_000422_E32P1 = 274;
// 0000422(8) Е32П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000426_E28P13 = 278;
// 0000426(8) Е28П13 owner КОМАР; nereza.be ВНЕШ
static const int A_000430_E24P1 = 280;
// 0000430(8) Е24П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000432_E24P13 = 282;
// 0000432(8) Е24П13 owner КОМАР; nereza.be ВНЕШ
static const int A_000436_E24P21 = 286;
// 0000436(8) Е24П21 owner КОМАР; nereza.be ВНЕШ
static const int A_000437_E24P22 = 287;
// 0000437(8) Е24П22 owner КОМАР; nereza.be ВНЕШ
static const int A_000444_E21P18 = 292;
// 0000444(8) Е21П18 owner КОМАР; nereza.be ВНЕШ
static const int A_000445_E20P18 = 293;
// 0000445(8) Е20П18 owner КОМАР; nereza.be ВНЕШ
static const int A_000446_E19E18 = 294;
// 0000446(8) Е19Е18 owner КОМАР; nereza.be ВНЕШ
static const int A_000453_E16P1 = 299;
// 0000453(8) Е16П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000456_E15P1 = 302;
// 0000456(8) Е15П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000457_E15P11 = 303;
// 0000457(8) Е15П11 owner КОМАР; nereza.be ВНЕШ
static const int A_000462_E14P8 = 306;
// 0000462(8) Е14П8 owner КОМАР; nereza.be ВНЕШ
static const int A_000463_E12P1 = 307;
// 0000463(8) Е12П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000464_E11P1 = 308;
// 0000464(8) Е11П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000465_E10P1 = 309;
// 0000465(8) Е10П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000467_E8P1 = 311;
// 0000467(8) Е8П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000470_E7P1 = 312;
// 0000470(8) Е7П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000471_E7E6 = 313;
// 0000471(8) Е7Е6 owner КОМАР; nereza.be ВНЕШ
static const int A_000473_E5P1 = 315;
// 0000473(8) Е5П1 owner КОМАР; nereza.be ВНЕШ
static const int A_000475_V3 = 317; // 0000475(8) В3 owner КОМАР; nereza.be ВНЕШ
static const int A_000476_V5 = 318; // 0000476(8) В5 owner КОМАР; nereza.be ВНЕШ
static const int A_000500_V7 = 320; // 0000500(8) В7 owner КОМАР; nereza.be ВНЕШ
static const int A_000505_V60 = 325;
// 0000505(8) В60 owner КОМАР; nereza.be ВНЕШ
static const int A_000512_P017 = 330;
// 0000512(8) П017 owner КОМАР; nereza.be ВНЕШ
static const int A_000513_P166 = 331;
// 0000513(8) П166 owner КОМАР; nereza.be ВНЕШ
static const int A_000514_P200 = 332;
// 0000514(8) П200 owner КОМАР; nereza.be ВНЕШ
static const int A_000575_DZKZ2 = 381;
// 0000575(8) ДЗКЗ2 owner КОМАР; nereza.be ВНЕШ
static const int A_000605_ADMARKH = 389;
// 0000605(8) АДМАРХ owner КОМАР; nereza.be ВНЕШ
static const int A_000606_MASKAZ = 390;
// 0000606(8) МАСКАЗ owner КОМАР; nereza.be ВНЕШ
static const int A_000612_CHTZONA = 394;
// 0000612(8) ЧТЗОНА owner КОМАР; nereza.be ВНЕШ
static const int A_000616_KUSZP = 398;
// 0000616(8) КУСЗП owner КОМАР; nereza.be ВНЕШ
static const int A_001000_ZADACHI = 512;
// 0001000(8) ЗАДАЧИ owner КОМАР; nereza.be ВНЕШ
static const int A_001052_MDARKH = 554;
// 0001052(8) МДАРХ owner КОМАР; nereza.be ВНЕШ
static const int A_001053_MDDUB = 555;
// 0001053(8) МДДУБ owner КОМАР; nereza.be ВНЕШ
static const int A_001056_SHKEVM = 558;
// 0001056(8) ШКЭВМ owner КОМАР; nereza.be ВНЕШ
static const int A_001060_GRUBA = 560;
// 0001060(8) ГРУБА owner КОМАР; nereza.be ВНЕШ
static const int A_001067_OBSCHSH = 567;
// 0001067(8) ОБЩШ owner КОМАР; nereza.be ВНЕШ
static const int A_001103_VLEVM = 579;
// 0001103(8) ВЛЭВМ owner КОМАР; nereza.be ВНЕШ
static const int A_001107_CHTKVV = 583;
// 0001107(8) ЧТКВВ owner КОМАР; nereza.be ВНЕШ
static const int A_001114_CHTKLYUCH = 588;
// 0001114(8) ЧТКЛЮЧ owner КОМАР; nereza.be ВНЕШ
static const int A_001114_CHTSLUZH = 588;
// 0001114(8) ЧТСЛУЖ owner КОМАР; nereza.be ВНЕШ
static const int A_001116_CHTGK = 590;
// 0001116(8) ЧТГК owner КОМАР; nereza.be ВНЕШ
static const int A_001120_KNACHKV = 592;
// 0001120(8) КНАЧКВ owner КОМАР; nereza.be ВНЕШ
static const int A_001124_KLGK = 596;
// 0001124(8) КЛГК owner КОМАР; nereza.be ВНЕШ
static const int A_001127_CHTKBYUD = 599;
// 0001127(8) ЧТКБЮД owner КОМАР; nereza.be ВНЕШ
static const int A_001130_BYUD1 = 600;
// 0001130(8) БЮД1 owner КОМАР; nereza.be ВНЕШ
static const int A_001132_KLKBYUD = 602;
// 0001132(8) КЛКБЮД owner КОМАР; nereza.be ВНЕШ
static const int A_001133_CHTTVT = 603;
// 0001133(8) ЧТТВТ owner КОМАР; nereza.be ВНЕШ
static const int A_001134_CHTKBOB = 604;
// 0001134(8) ЧТКБОБ owner КОМАР; nereza.be ВНЕШ
static const int A_001135_KLKBOB = 605;
// 0001135(8) КЛКБОБ owner КОМАР; nereza.be ВНЕШ
static const int A_001136_CHTKKUS = 606;
// 0001136(8) ЧТККУС owner КОМАР; nereza.be ВНЕШ
static const int A_001141_KLKOB = 609;
// 0001141(8) КЛКОБ owner КОМАР; nereza.be ВНЕШ
static const int A_001717_REZHIMY = 975;
// 0001717(8) РЕЖИМЫ owner КОМАР; nereza.be ВНЕШ
static const int A_002041_SHIFRZT = 1057;
// 0002041(8) ШИФРЗТ owner КОМАР; nereza.be ВНЕШ
static const int A_002042_ADMINT = 1058;
// 0002042(8) АДМИНТ owner КОМАР; nereza.be ВНЕШ
static const int A_002047_RAYA = 1063;
// 0002047(8) РАЯ owner КОМАР; nereza.be ВНЕШ
static const int A_002075_RAYA1 = 1085;
// 0002075(8) РАЯ1 owner КОМАР; nereza.be ВНЕШ
static const int A_002123_RAYA2 = 1107;
// 0002123(8) РАЯ2 owner КОМАР; nereza.be ВНЕШ
static const int A_002151_RAYA3 = 1129;
// 0002151(8) РАЯ3 owner КОМАР; nereza.be ВНЕШ
static const int A_002177_RAYA4 = 1151;
// 0002177(8) РАЯ4 owner КОМАР; nereza.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; nereza.be ВНЕШ
static const int A_002225_RAYA5 = 1173;
// 0002225(8) РАЯ5 owner КОМАР; nereza.be ВНЕШ
static const int A_002253_IMYA = 1195;
// 0002253(8) ИМЯ owner КОМАР; nereza.be ВНЕШ
static const int A_002301_IMYA1 = 1217;
// 0002301(8) ИМЯ1 owner КОМАР; nereza.be ВНЕШ
static const int A_002404_RAB = 1284;
// 0002404(8) РАБ owner КОМАР; nereza.be ВНЕШ
static const int A_002405_RAB1 = 1285;
// 0002405(8) РАБ1 owner КОМАР; nereza.be ВНЕШ
static const int A_002412_ISOBM = 1290;
// 0002412(8) ИСОБМ owner КОМАР; nereza.be ВНЕШ
static const int A_004006_SHIFRZ = 2054;
// 0004006(8) ШИФРЗ owner КОМАР; nereza.be ВНЕШ
static const int A_004071_ADMIN = 2105;
// 0004071(8) АДМИН owner КОМАР; nereza.be ВНЕШ
static const int A_070071_KOZAD = 28729;
// 0070071(8) КОЗАД owner АРФА; nereza.be ВНЕШ
static const int A_070100_OSHZAD = 28736;
// 0070100(8) ОШЗАД owner АРФА; nereza.be ВНЕШ
static const int A_070104_OTVZAD = 28740;
// 0070104(8) ОТВЗАД owner АРФА; nereza.be ВНЕШ
static const int A_070105_NORVYKH = 28741;
// 0070105(8) НОРВЫХ owner АРФА; nereza.be ВНЕШ
static const int A_070217_DAYLIS = 28815;
// 0070217(8) ДАЙЛИС owner АРФА; nereza.be ВНЕШ
static const int A_070277_ENQ = 28863;
// 0070277(8) ЕNQ owner АРФА; nereza.be ВНЕШ
static const int A_070314_DEQ = 28876;
// 0070314(8) DЕQ owner АРФА; nereza.be ВНЕШ
static const int A_070532_OBMAN = 29018;
// 0070532(8) ОБМАН owner АРФА; nereza.be ВНЕШ
static const int A_070535_OBMMD = 29021;
// 0070535(8) ОБММД owner АРФА; nereza.be ВНЕШ
static const int A_070616_ZAPOSV = 29070;
// 0070616(8) ЗАПОСВ owner АРФА; nereza.be ВНЕШ
static const int A_070621_ZAPIS = 29073;
// 0070621(8) ЗАПИСЬ owner АРФА; nereza.be ВНЕШ
static const int A_070731_OSVZON = 29145;
// 0070731(8) ОСВЗОН owner АРФА; nereza.be ВНЕШ
static const int A_070750_IZMKUS = 29160;
// 0070750(8) ИЗМКУС owner АРФА; nereza.be ВНЕШ
static const int A_071037_ZAPBUZ = 29215;
// 0071037(8) ЗАПБУЗ owner АРФА; nereza.be ВНЕШ
static const int A_071077_KONTRA = 29247;
// 0071077(8) КОНТРА owner АРФА; nereza.be ВНЕШ
static const int A_071207_ENQKON = 29319;
// 0071207(8) ЕNQКОН owner АРФА; nereza.be ВНЕШ
static const int A_071211_MONSTR = 29321;
// 0071211(8) МОНСТР owner АРФА; nereza.be ВНЕШ
static const int A_071246_VYZNER = 29350;
// 0071246(8) ВЫЗНЕР owner АРФА; nereza.be ВНЕШ
static const int A_071624_DAYGKL = 29588;
// 0071624(8) ДАЙГКЛ owner АРФА; nereza.be ВНЕШ
static const int A_071625_DAYGK = 29589;
// 0071625(8) ДАЙГК owner АРФА; nereza.be ВНЕШ
static const int A_071650_DAYNKV = 29608;
// 0071650(8) ДАЙНКВ owner АРФА; nereza.be ВНЕШ
static const int A_071656_VYCHKL = 29614;
// 0071656(8) ВЫЧКЛ owner АРФА; nereza.be ВНЕШ
static const int A_072137_ZAKRIO = 29791;
// 0072137(8) ЗАКРИО owner АРФА; nereza.be ВНЕШ
static const int A_072157_PROVIO = 29807;
// 0072157(8) ПРОВИО owner АРФА; nereza.be ВНЕШ
static const int A_072241_DAYSHIF = 29857;
// 0072241(8) ДАЙШИФ owner АРФА; nereza.be ВНЕШ
static const int A_072257_VERSHIF = 29871;
// 0072257(8) ВЕРШИФ owner АРФА; nereza.be ВНЕШ
static const int A_072264_VERSHI2 = 29876;
// 0072264(8) ВЕРШИ2 owner АРФА; nereza.be ВНЕШ
static const int A_072265_PROSHIF = 29877;
// 0072265(8) ПРОШИФ owner АРФА; nereza.be ВНЕШ
static const int A_072270_SRAVSH = 29880;
// 0072270(8) СРАВШ owner АРФА; nereza.be ВНЕШ
static const int A_072344_NPAROL = 29924;
// 0072344(8) НПАРОЛ owner АРФА; nereza.be ВНЕШ
static const int A_072376_DAYBYUD = 29950;
// 0072376(8) ДАЙБЮД owner АРФА; nereza.be ВНЕШ
static const int A_072377_DAYBPO = 29951;
// 0072377(8) ДАЙБПО owner АРФА; nereza.be ВНЕШ
static const int A_072400_DAYBO = 29952;
// 0072400(8) ДАЙБО owner АРФА; nereza.be ВНЕШ
static const int A_072401_DAYBYUP = 29953;
// 0072401(8) ДАЙБЮП owner АРФА; nereza.be ВНЕШ
static const int A_072412_GDEBYUD = 29962;
// 0072412(8) ГДЕБЮД owner АРФА; nereza.be ВНЕШ
static const int A_072441_DAYVID = 29985;
// 0072441(8) ДАЙВИД owner АРФА; nereza.be ВНЕШ
static const int A_072445_TIPTIP = 29989;
// 0072445(8) ТИПТИП owner АРФА; nereza.be ВНЕШ
static const int A_072457_ZAPRES = 29999;
// 0072457(8) ЗАПРЕС owner АРФА; nereza.be ВНЕШ
static const int A_072470_PRANET = 30008;
// 0072470(8) ПРАНЕТ owner АРФА; nereza.be ВНЕШ
static const int A_072471_BYUDNET = 30009;
// 0072471(8) БЮДНЕТ owner АРФА; nereza.be ВНЕШ
static const int A_072472_NETZON = 30010;
// 0072472(8) НЕТЗОН owner АРФА; nereza.be ВНЕШ
static const int A_072473_OSHGRU = 30011;
// 0072473(8) ОШГРУ owner АРФА; nereza.be ВНЕШ
static const int A_072474_OSHVIDA = 30012;
// 0072474(8) ОШВИДА owner АРФА; nereza.be ВНЕШ
static const int A_072504_CHTIMYAP = 30020;
// 0072504(8) ЧТИМЯП owner АРФА; nereza.be ВНЕШ
static const int A_072522_PROOTV = 30034;
// 0072522(8) ПРООТВ owner АРФА; nereza.be ВНЕШ
static const int A_072533_ZPOZU = 30043;
// 0072533(8) ЗПОЗУ owner АРФА; nereza.be ВНЕШ
static const int A_072534_IZ10V8 = 30044;
// 0072534(8) ИЗ10В8 owner АРФА; nereza.be ВНЕШ
static const int A_072564_VVOA = 30068;
// 0072564(8) ВВОА owner АРФА; nereza.be ВНЕШ
static const int A_073702_OSHEK = 30658;
// 0073702(8) ОШЭК owner РА; nereza.be ВНЕШ
static const int A_073705_KTLOBL = 30661;
// 0073705(8) КТЛОБЛ owner РА; nereza.be ВНЕШ
static const int A_073711_KONKAT = 30665;
// 0073711(8) КОНКАТ owner РА; nereza.be ВНЕШ
static const int A_074317_ZHDI = 30927;
// 0074317(8) ЖДИ owner РА; nereza.be ВНЕШ
static const int A_074320_NTOM = 30928;
// 0074320(8) НТОМ owner РА; nereza.be ВНЕШ
static const int A_074423_OBLZ = 30995;
// 0074423(8) ОБЛЗ owner РА; nereza.be ВНЕШ
static const int A_075743_ARKHOSH = 31715;
// 0075743(8) АРХОШ owner РА; nereza.be ВНЕШ
static const int A_075752_KH = 31722; // 0075752(8) Х owner РА; nereza.be ВНЕШ
static const int A_076237_DAYZON = 31903;
// 0076237(8) ДАЙЗОН owner ОБРАЗ; nereza.be ВНЕШ
static const int A_076365_VYBOB = 31989;
// 0076365(8) ВЫБОБ owner ГИДРА; nereza.be ВНЕШ
static const int A_077065_REZER = 32309;
// 0077065(8) РЕЗЕР owner ОБРАЗ; nereza.be ВНЕШ
static const int A_077406_OSH9999 = 32518;
// 0077406(8) ОШ9999 owner ГИДРА; nereza.be ВНЕШ
static const long long W_0000 = 194063835894066;
// N_GEN 0032 nereza.lst:21 OBJECT 5410000200110462 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0001 = 13164405096448;
// N_GEN 0036 nereza.lst:25 OBJECT 0277442354100000 [TESTED] N2 L:
// +РА/ОБЛЗ=074423 +extra 00000
static const long long W_0002 = 623173695429;
// N_GEN 0038 nereza.lst:27 OBJECT 0011043002773705 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0003 = 194063852671263;
// N_GEN 0040 nereza.lst:29 OBJECT 5410000300110437 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0004 = 13163264245765;
// N_GEN 0042 nereza.lst:31 OBJECT 0277431754100005 [TESTED] N2 L:
// +РА/ЖДИ=074317 +extra 00000
static const long long W_0005 = 123163148058627;
// N_GEN 0044 nereza.lst:33 OBJECT 3400204754100003 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0006 = 123163517157378;
// N_GEN 0046 nereza.lst:35 OBJECT 3400207554100002 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0007 = 123163874811992;
// N_GEN 0048 nereza.lst:37 OBJECT 3400212300360130 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0008 = 123165731749888;
// N_GEN 0050 nereza.lst:39 OBJECT 3400230154100000 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0009 = 124059080721601;
// N_GEN 0052 nereza.lst:41 OBJECT 3415230134002301 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 50000
static const long long W_0010 = 194063809643691;
// N_GEN 0054 nereza.lst:43 OBJECT 5410000034002253 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0011 = 123714011984415;
// N_GEN 0056 nereza.lst:45 OBJECT 3410215157171037 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0012 = 123714013032921;
// N_GEN 0058 nereza.lst:47 OBJECT 3410215163170731 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0013 = 123714376041577;
// N_GEN 0060 nereza.lst:49 OBJECT 3410217734002151 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0014 = 123712892342579;
// N_GEN 0062 nereza.lst:51 OBJECT 3410204700110463 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0015 = 12627513214079;
// N_GEN 0064 nereza.lst:53 OBJECT 0267602234102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0016 = 239693618378100;
// N_GEN 0066 nereza.lst:55 OBJECT 6640000476472564 [TESTED] N2 L:
// +КОМАР/НЗНЕР=000004 +extra 00000
static const long long W_0017 = 9895620178569;
// N_GEN 0068 nereza.lst:58 OBJECT 0220000073171211 [TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_0018 = 566113636603;
// N_GEN 0069 nereza.lst:59 OBJECT 0010171700110373 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0019 = 13177604572221;
// N_GEN 0071 nereza.lst:61 OBJECT 0277604634102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0020 = 623492430886;
// N_GEN 0073 nereza.lst:63 OBJECT 0011045302676046 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0021 = 123712903640330;
// N_GEN 0075 nereza.lst:65 OBJECT 3410204753172412 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0022 = 12627613877397;
// N_GEN 0077 nereza.lst:67 OBJECT 0267603034102225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0023 = 2062262731925;
// N_GEN 0079 nereza.lst:69 OBJECT 0036005034002225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0024 = 123714750182654;
// N_GEN 0081 nereza.lst:71 OBJECT 3410222557172376 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0025 = 123164995649539;
// N_GEN 0083 nereza.lst:73 OBJECT 3400222564100003 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0026 = 691440155685;
// N_GEN 0085 nereza.lst:75 OBJECT 0012037502676045 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0027 = 231172494886037;
// N_GEN 0087 nereza.lst:77 OBJECT 6444001234102225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0028 = 9895617032735;
// N_GEN 0089 nereza.lst:82 OBJECT 0220000057171037 [TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0029 = 178395987084371;
// N_GEN 0090 nereza.lst:83 OBJECT 5044001534102123 [TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0030 = 2062943293760;
// N_GEN 0092 nereza.lst:85 OBJECT 0036012100110500 [TESTED] N2 R:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0031 = 257285737477413;
// N_GEN 0094 nereza.lst:87 OBJECT 7240000077172445 [TESTED] N2 R:
// +АРФА/ТИПТИП=072445 +extra 00000
static const long long W_0032 = 2199056610593;
// N_GEN 0096 nereza.lst:89 OBJECT 0040000177172441 [TESTED] N2 R:
// +АРФА/ДАЙВИД=072441 +extra 00000
static const long long W_0033 = 623172912388;
// N_GEN 0098 nereza.lst:91 OBJECT 0011043000002404 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0034 = 123713261441323;
// N_GEN 0100 nereza.lst:93 OBJECT 3410207500110453 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0035 = 777469621551;
// N_GEN 0102 nereza.lst:95 OBJECT 0013240463172457 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 30000
static const long long W_0036 = 13727353602048;
// N_GEN 0104 nereza.lst:97 OBJECT 0307604602200000 [PROVED]
static const long long W_0037 = 123714751230425;
// N_GEN 0105 nereza.lst:99 OBJECT 3410222563170731 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0038 = 123714006942847;
// N_GEN 0107 nereza.lst:101 OBJECT 3410215134002177 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0039 = 9895617033108;
// N_GEN 0109 nereza.lst:104 OBJECT 0220000057171624 [TESTED] N2 R:
// +АРФА/ДАЙГКЛ=071624 +extra 00000
static const long long W_0040 = 123163505729549;
// N_GEN 0110 nereza.lst:105 OBJECT 3400207500420015 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0041 = 9895621227432;
// N_GEN 0112 nereza.lst:108 OBJECT 0220000077171650 [TESTED] N2 R:
// +АРФА/ДАЙНКВ=071650 +extra 00000
static const long long W_0042 = 275427659251710;
// N_GEN 0113 nereza.lst:109 OBJECT 7647777762477776 [PROVED]
static const long long W_0043 = 246840361188397;
// N_GEN 0115 nereza.lst:111 OBJECT 7010000002676055 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0044 = 275427680124928;
// N_GEN 0117 nereza.lst:113 OBJECT 7650000102200000 [PROVED]
static const long long W_0045 = 257835708447787;
// N_GEN 0118 nereza.lst:115 OBJECT 7250001563776053 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 +extra 00000
static const long long W_0046 = 280360095088640;
// N_GEN 0120 nereza.lst:117 OBJECT 7757615370100000 [TESTED] N2 R:
// +КОМАР/СВЯЗИ=000047 -КОМАР/LКВА=000050 +extra 00000
static const long long W_0047 = 123163874721792;
// N_GEN 0122 nereza.lst:119 OBJECT 3400212300100000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0048 = 246290611995775;
// N_GEN 0124 nereza.lst:121 OBJECT 7000000034102177 [TESTED] N2 L:
// +КОМАР/СВЯЗИ=000047 -КОМАР/LКВА=000050 +extra 00000
static const long long W_0049 = 2063060734267;
// N_GEN 0126 nereza.lst:123 OBJECT 0036013000110473 [TESTED] N2 R:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0050 = 2199191166990;
// N_GEN 0128 nereza.lst:125 OBJECT 0040001200420016 [PROVED]
static const long long W_0051 = 623558918153;
// N_GEN 0130 nereza.lst:127 OBJECT 0011045700400011 [TESTED] N2 L:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0052 = 158879464520759;
// N_GEN 0132 nereza.lst:129 OBJECT 4410000202676067 [TESTED] N2 L:
// +КОМАР/ШКВА=000002 +extra 00000
static const long long W_0053 = 176819048284162;
// N_GEN 0134 nereza.lst:131 OBJECT 5015034444000002 [TESTED] N2 L:
// +КОМАР/Е25=000344 +extra 50000
static const long long W_0054 = 13727823364096;
// N_GEN 0136 nereza.lst:133 OBJECT 0307610202200000 [PROVED]
static const long long W_0055 = 559634248029;
// N_GEN 0137 nereza.lst:135 OBJECT 0010111463170535 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0056 = 9877385759;
// N_GEN 0139 nereza.lst:137 OBJECT 0000111457171037 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0057 = 229248232105087;
// N_GEN 0141 nereza.lst:139 OBJECT 6410000334122177 [TESTED] N2 L:
// +КОМАР/КВАС=000003 +extra 00000
static const long long W_0058 = 622804565055;
// N_GEN 0143 nereza.lst:141 OBJECT 0011040202676077 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_0059 = 229248234160130;
// N_GEN 0145 nereza.lst:143 OBJECT 6410000344000002 [TESTED] N2 L:
// +КОМАР/КВАС=000003 +extra 00000
static const long long W_0060 = 123714368737538;
// N_GEN 0147 nereza.lst:147 OBJECT 3410217700110402 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0061 = 228698468942412;
// N_GEN 0149 nereza.lst:149 OBJECT 6400000300101114 [TESTED] N2 L:
// +КОМАР/КВАС=000003 +extra 00000
static const long long W_0062 = 9895618081169;
// N_GEN 0151 nereza.lst:152 OBJECT 0220000063170621 [TESTED] N2 R:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_0063 = 559634248153;
// N_GEN 0152 nereza.lst:153 OBJECT 0010111463170731 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0064 = 176475450953730;
// N_GEN 0154 nereza.lst:155 OBJECT 5010034444150002 [TESTED] N2 L:
// +КОМАР/Е25=000344 +extra 00000
static const long long W_0065 = 158329708544000;
// N_GEN 0156 nereza.lst:157 OBJECT 4400000202200000 [TESTED] N2 L:
// +КОМАР/ШКВА=000002 +extra 00000
static const long long W_0066 = 123713274835342;
// N_GEN 0157 nereza.lst:159 OBJECT 3410207563170616 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0067 = 123713630540032;
// N_GEN 0159 nereza.lst:161 OBJECT 3410212300110400 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0068 = 12628524856212;
// N_GEN 0161 nereza.lst:163 OBJECT 0267611657171624 [TESTED] N2 R:
// +АРФА/ДАЙГКЛ=071624 +extra 00000
static const long long W_0069 = 123163519811584;
// N_GEN 0163 nereza.lst:165 OBJECT 3400207566200000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0070 = 186916977311744;
// N_GEN 0165 nereza.lst:167 OBJECT 5240000002200000 [PROVED]
static const long long W_0071 = 123714368823384;
// N_GEN 0166 nereza.lst:169 OBJECT 3410217700360130 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0072 = 176609055248976;
// N_GEN 0168 nereza.lst:171 OBJECT 5012000000111120 [TESTED] N2 R:
// +КОМАР/КНАЧКВ=001120 +extra 10000
static const long long W_0073 = 12628888945725;
// N_GEN 0170 nereza.lst:173 OBJECT 0267614434102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0074 = 9895618081241;
// N_GEN 0172 nereza.lst:176 OBJECT 0220000063170731 [TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0075 = 176471628641173;
// N_GEN 0173 nereza.lst:177 OBJECT 5010000057171625 [TESTED] N2 R:
// +АРФА/ДАЙГК=071625 +extra 00000
static const long long W_0076 = 123163519811623;
// N_GEN 0175 nereza.lst:179 OBJECT 3400207566200047 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0077 = 186916977540167;
// N_GEN 0177 nereza.lst:181 OBJECT 5240000003076107 [PROVED]
static const long long W_0078 = 9895621227438;
// N_GEN 0180 nereza.lst:185 OBJECT 0220000077171656 [TESTED] N2 R:
// +АРФА/ВЫЧКЛ=071656 +extra 00000
static const long long W_0079 = 21542068289;
// N_GEN 0181 nereza.lst:186 OBJECT 0000240400360101 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0080 = 2199157507332;
// N_GEN 0183 nereza.lst:188 OBJECT 0040001000102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0081 = 622703280137;
// N_GEN 0185 nereza.lst:190 OBJECT 0011037400400011 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 10000
static const long long W_0082 = 559634248029;
// N_GEN 0187 nereza.lst:192 OBJECT 0010111463170535 [TESTED] N2 L:
// +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
static const long long W_0083 = 9879834632;
// N_GEN 0189 nereza.lst:194 OBJECT 0000111470450010 [TESTED] N2 L:
// +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
static const long long W_0084 = 141287254588502;
// N_GEN 0191 nereza.lst:196 OBJECT 4010000047576126 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮЧ
static const long long W_0085 = 2063061286912;
// N_GEN 0193 nereza.lst:198 OBJECT 0036013002200000 [PROVED]
static const long long W_0086 = 123163512964223;
// N_GEN 0194 nereza.lst:200 OBJECT 3400207534102177 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0087 = 2063068079165;
// N_GEN 0196 nereza.lst:202 OBJECT 0036013034122075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 20000
static const long long W_0088 = 628408155228;
// N_GEN 0198 nereza.lst:204 OBJECT 0011112002676134 [TESTED] N2 L:
// +КОМАР/КНАЧКВ=001120 +extra 10000
static const long long W_0089 = 133059121381376;
// N_GEN 0200 nereza.lst:206 OBJECT 3620207552400000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0090 = 222635183080012;
// N_GEN 0202 nereza.lst:208 OBJECT 6247611300101114 [TESTED] N2 R:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0091 = 13683112083456;
// N_GEN 0204 nereza.lst:212 OBJECT 0307073102200000 [TESTED] N2 L:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_0092 = 141287254555743;
// N_GEN 0205 nereza.lst:214 OBJECT 4010000047476137 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮЧ
static const long long W_0093 = 622777652307;
// N_GEN 0207 nereza.lst:216 OBJECT 0011040034152123 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0094 = 13728360235008;
// N_GEN 0209 nereza.lst:218 OBJECT 0307614202200000 [PROVED]
static const long long W_0095 = 623181299712;
// N_GEN 0210 nereza.lst:220 OBJECT 0011043040000000 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0096 = 123713630625832;
// N_GEN 0212 nereza.lst:222 OBJECT 3410212300360050 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0097 = 141630842142720;
// N_GEN 0214 nereza.lst:224 OBJECT 4015000002200000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮЧ
static const long long W_0098 = 140737501625449;
// N_GEN 0215 nereza.lst:226 OBJECT 4000000062476151 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮЧ
static const long long W_0099 = 559621632398;
// N_GEN 0217 nereza.lst:228 OBJECT 0010111403070616 [TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0100 = 123713273786911;
// N_GEN 0219 nereza.lst:230 OBJECT 3410207557171037 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0101 = 123713641029632;
// N_GEN 0221 nereza.lst:232 OBJECT 3410212350120000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0102 = 623183437824;
// N_GEN 0223 nereza.lst:234 OBJECT 0011043050120000 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0103 = 175921867818045;
// N_GEN 0225 nereza.lst:236 OBJECT 5000000034102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0104 = 9895618081166;
// N_GEN 0227 nereza.lst:239 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0105 = 123714381083540;
// N_GEN 0228 nereza.lst:240 OBJECT 3410217757171624 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0106 = 123163506180096;
// N_GEN 0230 nereza.lst:242 OBJECT 3400207502200000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0107 = 257835275419648;
// N_GEN 0231 nereza.lst:244 OBJECT 7247776400100000 [TESTED] N2 L:
// -КОМАР/LСВЯЗ=000015 +literal 00001 +extra 00000
static const long long W_0108 = 256186424229888;
// N_GEN 0233 nereza.lst:246 OBJECT 7220001464000000 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 -literal 00001 +extra 00000
static const long long W_0109 = 263867430110269;
// N_GEN 0235 nereza.lst:248 OBJECT 7377615434102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0110 = 9895618081166;
// N_GEN 0237 nereza.lst:251 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0111 = 13676334088192;
// N_GEN 0238 nereza.lst:252 OBJECT 0307010502200000 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0112 = 123713262156931;
// N_GEN 0239 nereza.lst:254 OBJECT 3410207502676203 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0113 = 9895621227695;
// N_GEN 0241 nereza.lst:257 OBJECT 0220000077172257 [TESTED] N2 R:
// +АРФА/ВЕРШИФ=072257 +extra 00000
static const long long W_0114 = 559834526976;
// N_GEN 0242 nereza.lst:258 OBJECT 0010113057172400 [TESTED] N2 L:
// +КОМАР/БЮД1=001130 +extra 00000
static const long long W_0115 = 123713261405445;
// N_GEN 0244 nereza.lst:260 OBJECT 3410207500002405 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0116 = 229248190969013;
// N_GEN 0246 nereza.lst:262 OBJECT 6410000077172265 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0117 = 12629230780419;
// N_GEN 0248 nereza.lst:264 OBJECT 0267617064100003 [TESTED] N2 R:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0118 = 622771041536;
// N_GEN 0250 nereza.lst:266 OBJECT 0011040002772400 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0119 = 13697607598080;
// N_GEN 0252 nereza.lst:268 OBJECT 0307247102200000 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0120 = 123713275076608;
// N_GEN 0253 nereza.lst:270 OBJECT 3410207564120000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0121 = 622771010683;
// N_GEN 0255 nereza.lst:272 OBJECT 0011040002676173 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0122 = 229248208764022;
// N_GEN 0257 nereza.lst:276 OBJECT 6410000203076166 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0123 = 222101365388612;
// N_GEN 0259 nereza.lst:278 OBJECT 6240000077172504 [TESTED] N2 R:
// +АРФА/ЧТИМЯП=072504 +extra 00000
static const long long W_0124 = 567489368344;
// N_GEN 0261 nereza.lst:280 OBJECT 0010204100110430 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0125 = 17750095009;
// N_GEN 0263 nereza.lst:282 OBJECT 0000204177172241 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0126 = 21572386817;
// N_GEN 0265 nereza.lst:284 OBJECT 0000240564100001 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0127 = 9895621227701;
// N_GEN 0267 nereza.lst:287 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0128 = 13147848081412;
// N_GEN 0268 nereza.lst:288 OBJECT 0277247064100004 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0129 = 12629409039531;
// N_GEN 0270 nereza.lst:290 OBJECT 0267620334102253 [TESTED] N2 R:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0130 = 229385681237220;
// N_GEN 0272 nereza.lst:292 OBJECT 6412000402772344 [TESTED] N2 L:
// +КОМАР/ПАРАБЮ=000004 +extra 20000
static const long long W_0131 = 567506145560;
// N_GEN 0274 nereza.lst:294 OBJECT 0010204200110430 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0132 = 124056858788898;
// N_GEN 0276 nereza.lst:296 OBJECT 3415207500002042 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0133 = 133599235934264;
// N_GEN 0278 nereza.lst:298 OBJECT 3630077700004070 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0134 = 13734517473280;
// N_GEN 0280 nereza.lst:300 OBJECT 0307672102200000 [PROVED]
static const long long W_0135 = 123712892428328;
// N_GEN 0281 nereza.lst:302 OBJECT 3410204700360050 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0136 = 123163875441802;
// N_GEN 0283 nereza.lst:304 OBJECT 3400212302676212 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0137 = 9895621227695;
// N_GEN 0285 nereza.lst:307 OBJECT 0220000077172257 [TESTED] N2 R:
// +АРФА/ВЕРШИФ=072257 +extra 00000
static const long long W_0138 = 123713277981871;
// N_GEN 0286 nereza.lst:308 OBJECT 3410207577172257 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0139 = 123713272739082;
// N_GEN 0288 nereza.lst:310 OBJECT 3410207553172412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0140 = 13147866821945;
// N_GEN 0290 nereza.lst:312 OBJECT 0277247173472471 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0141 = 123713261405445;
// N_GEN 0292 nereza.lst:314 OBJECT 3410207500002405 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0142 = 567522686133;
// N_GEN 0294 nereza.lst:316 OBJECT 0010204277172265 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0143 = 13147841791059;
// N_GEN 0296 nereza.lst:318 OBJECT 0277247034102123 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0144 = 13179456356354;
// N_GEN 0298 nereza.lst:320 OBJECT 0277622464100002 [TESTED] N2 R:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0145 = 622771043542;
// N_GEN 0300 nereza.lst:322 OBJECT 0011040002776326 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0146 = 229248224764157;
// N_GEN 0302 nereza.lst:324 OBJECT 6410000300120375 [TESTED] N2 L:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0147 = 12631549739008;
// N_GEN 0304 nereza.lst:326 OBJECT 0267640302200000 [PROVED]
static const long long W_0148 = 222101365388612;
// N_GEN 0305 nereza.lst:328 OBJECT 6240000077172504 [TESTED] N2 R:
// +АРФА/ЧТИМЯП=072504 +extra 00000
static const long long W_0149 = 123714750182654;
// N_GEN 0307 nereza.lst:330 OBJECT 3410222557172376 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0150 = 123164995649537;
// N_GEN 0309 nereza.lst:332 OBJECT 3400222564100001 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0151 = 623180305491;
// N_GEN 0311 nereza.lst:334 OBJECT 0011043034152123 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0152 = 228698442728619;
// N_GEN 0313 nereza.lst:336 OBJECT 6400000134102253 [TESTED] N2 L:
// +КОМАР/АБЮ=000001 +extra 00000
static const long long W_0153 = 228698493060245;
// N_GEN 0315 nereza.lst:338 OBJECT 6400000434102225 [TESTED] N2 L:
// +КОМАР/ПАРАБЮ=000004 +extra 00000
static const long long W_0154 = 13730289614848;
// N_GEN 0317 nereza.lst:342 OBJECT 0307632502200000 [PROVED]
static const long long W_0155 = 123712892428328;
// N_GEN 0318 nereza.lst:344 OBJECT 3410204700360050 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0156 = 12629854450863;
// N_GEN 0320 nereza.lst:346 OBJECT 0267623577172257 [TESTED] N2 R:
// +АРФА/ВЕРШИФ=072257 +extra 00000
static const long long W_0157 = 123713277981871;
// N_GEN 0322 nereza.lst:348 OBJECT 3410207577172257 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0158 = 123713272739082;
// N_GEN 0324 nereza.lst:350 OBJECT 3410207553172412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0159 = 13179710012630;
// N_GEN 0326 nereza.lst:352 OBJECT 0277624373576326 [PROVED]
static const long long W_0160 = 229248191205632;
// N_GEN 0328 nereza.lst:354 OBJECT 6410000100110400 [TESTED] N2 L:
// +КОМАР/АБЮ=000001 +extra 00000
static const long long W_0161 = 12598099181570;
// N_GEN 0330 nereza.lst:356 OBJECT 0267247116400002 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0162 = 13729584971776;
// N_GEN 0332 nereza.lst:358 OBJECT 0307625302200000 [PROVED]
static const long long W_0163 = 123714750182655;
// N_GEN 0333 nereza.lst:360 OBJECT 3410222557172377 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0164 = 229248220329216;
// N_GEN 0335 nereza.lst:362 OBJECT 6410000257172400 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0165 = 229248174392581;
// N_GEN 0337 nereza.lst:364 OBJECT 6410000000002405 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0166 = 123713277981880;
// N_GEN 0339 nereza.lst:366 OBJECT 3410207577172270 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0167 = 12630807838723;
// N_GEN 0341 nereza.lst:368 OBJECT 0267632664100003 [TESTED] N2 R:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0168 = 622771041536;
// N_GEN 0343 nereza.lst:370 OBJECT 0011040002772400 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0169 = 123714750182657;
// N_GEN 0345 nereza.lst:372 OBJECT 3410222557172401 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0170 = 63771738173913;
// N_GEN 0347 nereza.lst:374 OBJECT 1640000363170731 [TESTED] N2 L:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0171 = 123714745140307;
// N_GEN 0349 nereza.lst:376 OBJECT 3410222534002123 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0172 = 229248174392581;
// N_GEN 0351 nereza.lst:378 OBJECT 6410000000002405 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0173 = 567522686133;
// N_GEN 0353 nereza.lst:380 OBJECT 0010204277172265 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0174 = 13147834450519;
// N_GEN 0355 nereza.lst:382 OBJECT 0277247000101127 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0175 = 899976851805;
// N_GEN 0357 nereza.lst:384 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0176 = 123164258615309;
// N_GEN 0359 nereza.lst:386 OBJECT 3400215170440015 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0177 = 257835557093173;
// N_GEN 0361 nereza.lst:388 OBJECT 7250000462477465 [TESTED] N2 L:
// +КОМАР/БЮДН=000004 +extra 00000
static const long long W_0178 = 246840361188548;
// N_GEN 0363 nereza.lst:390 OBJECT 7010000002676304 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0179 = 257835574230194;
// N_GEN 0365 nereza.lst:392 OBJECT 7250000563776262 [TESTED] N2 L:
// +КОМАР/БЮДL=000005 +extra 00000
static const long long W_0180 = 123714013032921;
// N_GEN 0367 nereza.lst:394 OBJECT 3410215163170731 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0181 = 229248174461318;
// N_GEN 0369 nereza.lst:396 OBJECT 6410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0182 = 13179895710298;
// N_GEN 0371 nereza.lst:398 OBJECT 0277625700101132 [TESTED] N2 R:
// +КОМАР/КЛКБЮД=001132 +extra 00000
static const long long W_0183 = 239693584825503;
// N_GEN 0373 nereza.lst:400 OBJECT 6640000276476237 [TESTED] N2 L:
// +КОМАР/НЗОБР=000002 +extra 00000
static const long long W_0184 = 9895620178569;
// N_GEN 0375 nereza.lst:403 OBJECT 0220000073171211 [TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_0185 = 123164982736841;
// N_GEN 0376 nereza.lst:406 OBJECT 3400222502673711 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0186 = 9895620178063;
// N_GEN 0378 nereza.lst:409 OBJECT 0220000073170217 [TESTED] N2 R:
// +АРФА/ДАЙЛИС=070217 +extra 00000
static const long long W_0187 = 2062322500868;
// N_GEN 0379 nereza.lst:410 OBJECT 0036005400002404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0188 = 123714737836306;
// N_GEN 0381 nereza.lst:412 OBJECT 3410222500110422 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0189 = 246290617891842;
// N_GEN 0383 nereza.lst:414 OBJECT 7000000062476002 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0190 = 549756403712;
// N_GEN 0385 nereza.lst:416 OBJECT 0010000002200000 [PROVED]
static const long long W_0191 = 256186221855743;
// N_GEN 0386 nereza.lst:418 OBJECT 7220000060001777 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0192 = 228684450530453;
// N_GEN 0388 nereza.lst:420 OBJECT 6377627734102225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0193 = 1174774272394;
// N_GEN 0390 nereza.lst:422 OBJECT 0021060600150612 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0194 = 914902484073;
// N_GEN 0392 nereza.lst:424 OBJECT 0015240434002151 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0195 = 257835557093173;
// N_GEN 0394 nereza.lst:426 OBJECT 7250000462477465 [TESTED] N2 L:
// +КОМАР/БЮДН=000004 +extra 00000
static const long long W_0196 = 248764535291906;
// N_GEN 0396 nereza.lst:428 OBJECT 7044000160440002 [PROVED]
static const long long W_0197 = 123714011984415;
// N_GEN 0398 nereza.lst:430 OBJECT 3410215157171037 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0198 = 37658475773966;
// N_GEN 0400 nereza.lst:432 OBJECT 1044001404440016 [PROVED]
static const long long W_0199 = 123713276084224;
// N_GEN 0402 nereza.lst:434 OBJECT 3410207570000000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0200 = 123712892428328;
// N_GEN 0404 nereza.lst:436 OBJECT 3410204700360050 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0201 = 246290634670283;
// N_GEN 0406 nereza.lst:438 OBJECT 7000000162500313 [TESTED] N2 L:
// +КОМАР/АБЮ=000001 +extra 00000
static const long long W_0202 = 2336663658536;
// N_GEN 0408 nereza.lst:440 OBJECT 0042001400360050 [PROVED]
static const long long W_0203 = 123164620260457;
// N_GEN 0410 nereza.lst:442 OBJECT 3400217734102151 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0204 = 1106062136447;
// N_GEN 0412 nereza.lst:444 OBJECT 0020060634152177 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 00000
static const long long W_0205 = 123164620260457;
// N_GEN 0414 nereza.lst:446 OBJECT 3400217734102151 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0206 = 9895618081166;
// N_GEN 0416 nereza.lst:449 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0207 = 123713642886398;
// N_GEN 0417 nereza.lst:450 OBJECT 3410212357172376 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0208 = 123163150270468;
// N_GEN 0419 nereza.lst:452 OBJECT 3400204764440004 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0209 = 9895617032735;
// N_GEN 0421 nereza.lst:455 OBJECT 0220000057171037 [TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_0210 = 72842870817919;
// N_GEN 0422 nereza.lst:456 OBJECT 2044001534102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0211 = 55319410561024;
// N_GEN 0424 nereza.lst:458 OBJECT 1445001564150000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0212 = 228698425951271;
// N_GEN 0426 nereza.lst:460 OBJECT 6400000034102047 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0213 = 222583543591310;
// N_GEN 0428 nereza.lst:462 OBJECT 6247010503070616 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0214 = 239693804105785;
// N_GEN 0430 nereza.lst:464 OBJECT 6640002003070071 [TESTED] N2 L:
// +АРФА/ИЕРАРХ=000020 +extra 00000
static const long long W_0215 = 123712892428376;
// N_GEN 0432 nereza.lst:466 OBJECT 3410204700360130 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0216 = 2199042028860;
// N_GEN 0434 nereza.lst:468 OBJECT 0040000107472474 [TESTED] N2 R:
// +АРФА/ОШВИДА=072474 +extra 00000
static const long long W_0217 = 123713277981871;
// N_GEN 0436 nereza.lst:472 OBJECT 3410207577172257 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0218 = 123713272739082;
// N_GEN 0438 nereza.lst:474 OBJECT 3410207553172412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0219 = 13147866821945;
// N_GEN 0440 nereza.lst:476 OBJECT 0277247173472471 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0220 = 20135038451712;
// N_GEN 0442 nereza.lst:478 OBJECT 0445001564100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0221 = 623180252265;
// N_GEN 0444 nereza.lst:480 OBJECT 0011043034002151 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0222 = 123714737836312;
// N_GEN 0446 nereza.lst:482 OBJECT 3410222500110430 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0223 = 12631561532671;
// N_GEN 0448 nereza.lst:484 OBJECT 0267640357172377 [TESTED] N2 R:
// +АРФА/ДАЙБПО=072377 +extra 00000
static const long long W_0224 = 229248174392581;
// N_GEN 0450 nereza.lst:486 OBJECT 6410000000002405 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0225 = 567522686133;
// N_GEN 0452 nereza.lst:488 OBJECT 0010204277172265 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0226 = 13147848081411;
// N_GEN 0454 nereza.lst:490 OBJECT 0277247064100003 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0227 = 691440155906;
// N_GEN 0456 nereza.lst:492 OBJECT 0012037502676402 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0228 = 20135038451712;
// N_GEN 0458 nereza.lst:494 OBJECT 0445001564100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0229 = 623180252243;
// N_GEN 0460 nereza.lst:496 OBJECT 0011043034002123 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0230 = 123714745140395;
// N_GEN 0462 nereza.lst:498 OBJECT 3410222534002253 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0231 = 9895613889796;
// N_GEN 0464 nereza.lst:501 OBJECT 0220000043176404 [PROVED]
static const long long W_0232 = 21549319207;
// N_GEN 0465 nereza.lst:502 OBJECT 0000240434102047 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0233 = 623172932868;
// N_GEN 0467 nereza.lst:504 OBJECT 0011043000052404 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0234 = 12631163863040;
// N_GEN 0469 nereza.lst:506 OBJECT 0267635402200000 [PROVED]
static const long long W_0235 = 239693787328569;
// N_GEN 0470 nereza.lst:508 OBJECT 6640001703070071 [TESTED] N2 L:
// +АРФА/БЮДМАЛ=000017 +extra 00000
static const long long W_0236 = 123163143853161;
// N_GEN 0472 nereza.lst:510 OBJECT 3400204734052151 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0237 = 123164251153491;
// N_GEN 0474 nereza.lst:512 OBJECT 3400215134062123 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0238 = 13147875312767;
// N_GEN 0476 nereza.lst:514 OBJECT 0277247234002177 [TESTED] N2 L:
// +АРФА/НЕТЗОН=072472 +extra 00000
static const long long W_0239 = 123714000351301;
// N_GEN 0478 nereza.lst:516 OBJECT 3410215102670105 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0240 = 2130623298808;
// N_GEN 0480 nereza.lst:518 OBJECT 0037002302676370 [PROVED]
static const long long W_0241 = 123715119281406;
// N_GEN 0482 nereza.lst:520 OBJECT 3410225357172376 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0242 = 21543145485;
// N_GEN 0484 nereza.lst:522 OBJECT 0000240404450015 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0243 = 229248174428416;
// N_GEN 0486 nereza.lst:524 OBJECT 6410000000110400 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0244 = 124056503320576;
// N_GEN 0488 nereza.lst:526 OBJECT 3415204764000000 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 50000
static const long long W_0245 = 571311190414;
// N_GEN 0490 nereza.lst:528 OBJECT 0010240463170616 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0246 = 123713999728659;
// N_GEN 0492 nereza.lst:530 OBJECT 3410215100370023 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0247 = 12576822460416;
// N_GEN 0494 nereza.lst:532 OBJECT 0267010502200000 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0248 = 123715119281409;
// N_GEN 0495 nereza.lst:536 OBJECT 3410225357172401 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0249 = 123163519254531;
// N_GEN 0497 nereza.lst:538 OBJECT 3400207564100003 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0250 = 691440155903;
// N_GEN 0499 nereza.lst:540 OBJECT 0012037502676377 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0251 = 20135038451712;
// N_GEN 0501 nereza.lst:542 OBJECT 0445001564100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0252 = 622777652351;
// N_GEN 0503 nereza.lst:544 OBJECT 0011040034152177 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0253 = 228698425951293;
// N_GEN 0505 nereza.lst:546 OBJECT 6400000034102075 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0254 = 9895618081169;
// N_GEN 0507 nereza.lst:549 OBJECT 0220000063170621 [TESTED] N2 R:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_0255 = 123713274835417;
// N_GEN 0508 nereza.lst:550 OBJECT 3410207563170731 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0256 = 123713999728659;
// N_GEN 0510 nereza.lst:552 OBJECT 3410215100370023 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0257 = 12631247974469;
// N_GEN 0512 nereza.lst:554 OBJECT 0267636103070105 [TESTED] N2 R:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0258 = 554454252773;
// N_GEN 0514 nereza.lst:556 OBJECT 0010043003076345 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 00000
static const long long W_0259 = 239693938323513;
// N_GEN 0516 nereza.lst:558 OBJECT 6640003003070071 [TESTED] N2 L:
// +АРФА/БЮДАРХ=000030 +extra 00000
static const long long W_0260 = 549763155071;
// N_GEN 0518 nereza.lst:560 OBJECT 0010000034002177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0261 = 2336479023421;
// N_GEN 0520 nereza.lst:562 OBJECT 0042000100110475 [TESTED] N2 R:
// +КОМАР/В3=000475 +extra 10000
static const long long W_0262 = 123164982018638;
// N_GEN 0522 nereza.lst:564 OBJECT 3400222500101116 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0263 = 899976851802;
// N_GEN 0524 nereza.lst:566 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0264 = 248764738207768;
// N_GEN 0526 nereza.lst:568 OBJECT 7044001566500030 [TESTED] N2 R:
// +КОМАР/ДГК=000030 +extra 00000
static const long long W_0265 = 187466342105086;
// N_GEN 0528 nereza.lst:570 OBJECT 5247775056477776 [TESTED] N2 L:
// -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
static const long long W_0266 = 229248208698644;
// N_GEN 0530 nereza.lst:572 OBJECT 6410000202676424 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0267 = 2062943293760;
// N_GEN 0532 nereza.lst:574 OBJECT 0036012100110500 [TESTED] N2 R:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0268 = 257285737477413;
// N_GEN 0534 nereza.lst:576 OBJECT 7240000077172445 [TESTED] N2 R:
// +АРФА/ТИПТИП=072445 +extra 00000
static const long long W_0269 = 123852176789821;
// N_GEN 0536 nereza.lst:578 OBJECT 3412222500110475 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 20000
static const long long W_0270 = 13181603840005;
// N_GEN 0538 nereza.lst:580 OBJECT 0277642464100005 [TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0271 = 21566096445;
// N_GEN 0540 nereza.lst:582 OBJECT 0000240534102075 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0272 = 9895621227701;
// N_GEN 0542 nereza.lst:585 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0273 = 13181603840003;
// N_GEN 0543 nereza.lst:586 OBJECT 0277642464100003 [TESTED] N2 R:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0274 = 623499064447;
// N_GEN 0545 nereza.lst:588 OBJECT 0011045334132177 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0275 = 123164613476352;
// N_GEN 0547 nereza.lst:590 OBJECT 3400217702200000 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0276 = 240243521355018;
// N_GEN 0548 nereza.lst:592 OBJECT 6650001557776412 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 +extra 00000
static const long long W_0277 = 240243319668734;
// N_GEN 0550 nereza.lst:594 OBJECT 6650000156477776 [PROVED]
static const long long W_0278 = 193501343023104;
// N_GEN 0552 nereza.lst:596 OBJECT 5377641264100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ГК
static const long long W_0279 = 1174775004423;
// N_GEN 0554 nereza.lst:598 OBJECT 0021060602776407 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0280 = 559805956096;
// N_GEN 0556 nereza.lst:602 OBJECT 0010112702200000 [TESTED] N2 L:
// +КОМАР/ЧТКБЮД=001127 +extra 00000
static const long long W_0281 = 899976851802;
// N_GEN 0557 nereza.lst:604 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0282 = 248764737667084;
// N_GEN 0559 nereza.lst:606 OBJECT 7044001564440014 [PROVED]
static const long long W_0283 = 240243368951605;
// N_GEN 0561 nereza.lst:608 OBJECT 6650000452477465 [TESTED] N2 L:
// +КОМАР/БЮДН=000004 +extra 00000
static const long long W_0284 = 229248174392581;
// N_GEN 0563 nereza.lst:610 OBJECT 6410000000002405 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0285 = 123850700394752;
// N_GEN 0565 nereza.lst:612 OBJECT 3412207500110400 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 20000
static const long long W_0286 = 12632093393981;
// N_GEN 0567 nereza.lst:614 OBJECT 0267644334102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0287 = 9895621227701;
// N_GEN 0569 nereza.lst:617 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0288 = 13181849797781;
// N_GEN 0570 nereza.lst:618 OBJECT 0277644336302225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0289 = 229248174428440;
// N_GEN 0572 nereza.lst:620 OBJECT 6410000000110430 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0290 = 123920534471807;
// N_GEN 0574 nereza.lst:622 OBJECT 3413217734002177 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 30000
static const long long W_0291 = 240243386088732;
// N_GEN 0576 nereza.lst:624 OBJECT 6650000553776434 [TESTED] N2 L:
// +КОМАР/БЮДL=000005 +extra 00000
static const long long W_0292 = 211655988416902;
// N_GEN 0578 nereza.lst:626 OBJECT 6010000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0293 = 13181681435775;
// N_GEN 0580 nereza.lst:628 OBJECT 0277643134102177 [TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0294 = 153931628478464;
// N_GEN 0582 nereza.lst:630 OBJECT 4300000002200000 [PROVED]
static const long long W_0295 = 123713277981871;
// N_GEN 0583 nereza.lst:632 OBJECT 3410207577172257 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0296 = 123713272739082;
// N_GEN 0585 nereza.lst:634 OBJECT 3410207553172412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0297 = 13147866821945;
// N_GEN 0587 nereza.lst:636 OBJECT 0277247173472471 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0298 = 123714737836312;
// N_GEN 0589 nereza.lst:638 OBJECT 3410222500110430 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0299 = 12631561532671;
// N_GEN 0591 nereza.lst:640 OBJECT 0267640357172377 [TESTED] N2 R:
// +АРФА/ДАЙБПО=072377 +extra 00000
static const long long W_0300 = 229248174392581;
// N_GEN 0593 nereza.lst:642 OBJECT 6410000000002405 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0301 = 567522686133;
// N_GEN 0595 nereza.lst:644 OBJECT 0010204277172265 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0302 = 13147841791015;
// N_GEN 0597 nereza.lst:646 OBJECT 0277247034102047 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0303 = 2062926516510;
// N_GEN 0599 nereza.lst:648 OBJECT 0036012000110436 [TESTED] N2 R:
// +КОМАР/Е24П21=000436 +extra 10000
static const long long W_0304 = 123163888353283;
// N_GEN 0601 nereza.lst:650 OBJECT 3400212364100003 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0305 = 691440155957;
// N_GEN 0603 nereza.lst:652 OBJECT 0012037502676465 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0306 = 123713644187648;
// N_GEN 0605 nereza.lst:654 OBJECT 3410212364150000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0307 = 229385613381918;
// N_GEN 0607 nereza.lst:656 OBJECT 6412000000110436 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0308 = 13147885338624;
// N_GEN 0609 nereza.lst:658 OBJECT 0277247302200000 [TESTED] N2 L:
// +АРФА/ОШГРУ=072473 +extra 00000
static const long long W_0309 = 123714750182654;
// N_GEN 0610 nereza.lst:660 OBJECT 3410222557172376 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0310 = 21555609600;
// N_GEN 0612 nereza.lst:662 OBJECT 0000240464100000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0311 = 898151522590;
// N_GEN 0614 nereza.lst:666 OBJECT 0015043600120436 [TESTED] N2 L:
// +КОМАР/Е24П21=000436 +extra 50000
static const long long W_0312 = 124057241518080;
// N_GEN 0616 nereza.lst:668 OBJECT 3415212364000000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 50000
static const long long W_0313 = 571298577621;
// N_GEN 0618 nereza.lst:670 OBJECT 0010240403076325 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0314 = 123713277981871;
// N_GEN 0620 nereza.lst:672 OBJECT 3410207577172257 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0315 = 123713272739082;
// N_GEN 0622 nereza.lst:674 OBJECT 3410207553172412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0316 = 13147866821945;
// N_GEN 0624 nereza.lst:676 OBJECT 0277247173472471 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0317 = 229248207982848;
// N_GEN 0626 nereza.lst:678 OBJECT 6410000200110400 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0318 = 13180915974147;
// N_GEN 0628 nereza.lst:680 OBJECT 0277635364100003 [TESTED] N2 R:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0319 = 622777599015;
// N_GEN 0630 nereza.lst:682 OBJECT 0011040034002047 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0320 = 123714737836312;
// N_GEN 0632 nereza.lst:684 OBJECT 3410222500110430 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0321 = 12631561532671;
// N_GEN 0634 nereza.lst:686 OBJECT 0267640357172377 [TESTED] N2 R:
// +АРФА/ДАЙБПО=072377 +extra 00000
static const long long W_0322 = 229248174392581;
// N_GEN 0636 nereza.lst:688 OBJECT 6410000000002405 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0323 = 567522686133;
// N_GEN 0638 nereza.lst:690 OBJECT 0010204277172265 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0324 = 13147841791125;
// N_GEN 0640 nereza.lst:692 OBJECT 0277247034102225 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0325 = 2062262731859;
// N_GEN 0642 nereza.lst:694 OBJECT 0036005034002123 [TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0326 = 63771721629698;
// N_GEN 0644 nereza.lst:696 OBJECT 1640000264100002 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0327 = 21549327509;
// N_GEN 0646 nereza.lst:698 OBJECT 0000240434122225 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0328 = 622771010895;
// N_GEN 0648 nereza.lst:700 OBJECT 0011040002676517 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0329 = 571305100371;
// N_GEN 0650 nereza.lst:702 OBJECT 0010240434002123 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0330 = 63771737126144;
// N_GEN 0652 nereza.lst:704 OBJECT 1640000357172400 [TESTED] N2 L:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0331 = 229248224760064;
// N_GEN 0654 nereza.lst:706 OBJECT 6410000300110400 [TESTED] N2 L:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0332 = 13182446403584;
// N_GEN 0656 nereza.lst:708 OBJECT 0277650702200000 [PROVED]
static const long long W_0333 = 4449217159182;
// N_GEN 0658 nereza.lst:711 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0334 = 260566589406982;
// N_GEN 0660 nereza.lst:713 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0335 = 123713642886398;
// N_GEN 0662 nereza.lst:715 OBJECT 3410212357172376 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0336 = 21555728387;
// N_GEN 0664 nereza.lst:717 OBJECT 0000240464450003 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0337 = 53326313984280;
// N_GEN 0666 nereza.lst:719 OBJECT 1410000000110430 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0338 = 124056492834816;
// N_GEN 0668 nereza.lst:721 OBJECT 3415204714000000 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 50000
static const long long W_0339 = 571311190414;
// N_GEN 0670 nereza.lst:723 OBJECT 0010240463170616 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0340 = 123714750182654;
// N_GEN 0672 nereza.lst:725 OBJECT 3410222557172376 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0341 = 21555609601;
// N_GEN 0674 nereza.lst:727 OBJECT 0000240464100001 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0342 = 623180252243;
// N_GEN 0676 nereza.lst:731 OBJECT 0011043034002123 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0343 = 229248207982872;
// N_GEN 0678 nereza.lst:733 OBJECT 6410000200110430 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0344 = 123164257452035;
// N_GEN 0680 nereza.lst:735 OBJECT 3400215164100003 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0345 = 623180252287;
// N_GEN 0682 nereza.lst:737 OBJECT 0011043034002177 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0346 = 549771182076;
// N_GEN 0684 nereza.lst:739 OBJECT 0010000072477774 [PROVED]
static const long long W_0347 = 238594037907460;
// N_GEN 0686 nereza.lst:741 OBJECT 6620000070000004 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0348 = 263871432525060;
// N_GEN 0688 nereza.lst:743 OBJECT 7377653300102404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0349 = 9895618081166;
// N_GEN 0690 nereza.lst:746 OBJECT 0220000063170616 [TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0350 = 123714750182657;
// N_GEN 0691 nereza.lst:747 OBJECT 3410222557172401 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0351 = 21555609603;
// N_GEN 0693 nereza.lst:749 OBJECT 0000240464100003 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0352 = 691440152645;
// N_GEN 0695 nereza.lst:751 OBJECT 0012037502670105 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 20000
static const long long W_0353 = 229248198554707;
// N_GEN 0697 nereza.lst:753 OBJECT 6410000134132123 [TESTED] N2 L:
// +КОМАР/АБЮ=000001 +extra 00000
static const long long W_0354 = 228698449018882;
// N_GEN 0699 nereza.lst:755 OBJECT 6400000164100002 [TESTED] N2 L:
// +КОМАР/АБЮ=000001 +extra 00000
static const long long W_0355 = 123920171663362;
// N_GEN 0701 nereza.lst:757 OBJECT 3413215164000002 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 30000
static const long long W_0356 = 229248232109183;
// N_GEN 0703 nereza.lst:759 OBJECT 6410000334132177 [TESTED] N2 L:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0357 = 228698468943108;
// N_GEN 0705 nereza.lst:761 OBJECT 6400000300102404 [TESTED] N2 L:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0358 = 13730289614848;
// N_GEN 0707 nereza.lst:763 OBJECT 0307632502200000 [PROVED]
static const long long W_0359 = 123713261535235;
// N_GEN 0708 nereza.lst:765 OBJECT 3410207500400003 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0360 = 9895621227695;
// N_GEN 0710 nereza.lst:768 OBJECT 0220000077172257 [TESTED] N2 R:
// +АРФА/ВЕРШИФ=072257 +extra 00000
static const long long W_0361 = 123713261405445;
// N_GEN 0711 nereza.lst:769 OBJECT 3410207500002405 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0362 = 567522686133;
// N_GEN 0713 nereza.lst:771 OBJECT 0010204277172265 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0363 = 12633394676769;
// N_GEN 0715 nereza.lst:773 OBJECT 0267656100102041 [TESTED] N2 R:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0364 = 9895615984906;
// N_GEN 0717 nereza.lst:776 OBJECT 0220000053172412 [TESTED] N2 R:
// +АРФА/ГДЕБЮД=072412 +extra 00000
static const long long W_0365 = 13147858568253;
// N_GEN 0718 nereza.lst:777 OBJECT 0277247134102075 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0366 = 21572386816;
// N_GEN 0720 nereza.lst:779 OBJECT 0000240564100000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0367 = 9895621227701;
// N_GEN 0722 nereza.lst:782 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0368 = 13147835006976;
// N_GEN 0723 nereza.lst:783 OBJECT 0277247002200000 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0369 = 123713272739082;
// N_GEN 0724 nereza.lst:785 OBJECT 3410207553172412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0370 = 13147858535507;
// N_GEN 0726 nereza.lst:787 OBJECT 0277247134002123 [TESTED] N2 L:
// +АРФА/БЮДНЕТ=072471 +extra 00000
static const long long W_0371 = 554158822439;
// N_GEN 0728 nereza.lst:789 OBJECT 0010040634112047 [TESTED] N2 L:
// +КОМАР/Е48П43=000406 +extra 00000
static const long long W_0372 = 123850338599975;
// N_GEN 0730 nereza.lst:791 OBJECT 3412204734002047 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 20000
static const long long W_0373 = 623542030654;
// N_GEN 0732 nereza.lst:793 OBJECT 0011045600050476 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0374 = 12634559644711;
// N_GEN 0734 nereza.lst:797 OBJECT 0267666634102047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0375 = 622016036222;
// N_GEN 0736 nereza.lst:799 OBJECT 0011032302676576 [TESTED] N2 L:
// +КОМАР/Е42=000323 +extra 10000
static const long long W_0376 = 123850338599975;
// N_GEN 0738 nereza.lst:801 OBJECT 3412204734002047 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 20000
static const long long W_0377 = 559268618328;
// N_GEN 0740 nereza.lst:803 OBJECT 0010106700360130 [TESTED] N2 L:
// +КОМАР/ОБЩШ=001067 +extra 00000
static const long long W_0378 = 696590045495;
// N_GEN 0742 nereza.lst:805 OBJECT 0012106000110467 [TESTED] N2 L:
// +КОМАР/ГРУБА=001060 +extra 20000
static const long long W_0379 = 696597349547;
// N_GEN 0744 nereza.lst:807 OBJECT 0012106034002253 [TESTED] N2 L:
// +КОМАР/ГРУБА=001060 +extra 20000
static const long long W_0380 = 222101352579071;
// N_GEN 0746 nereza.lst:809 OBJECT 6240000016277777 [PROVED]
static const long long W_0381 = 28587318900059;
// N_GEN 0748 nereza.lst:811 OBJECT 0640000077172533 [TESTED] N2 R:
// +АРФА/ЗПОЗУ=072533 +extra 00000
static const long long W_0382 = 123714745140417;
// N_GEN 0750 nereza.lst:813 OBJECT 3410222534002301 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0383 = 623173664147;
// N_GEN 0752 nereza.lst:815 OBJECT 0011043002676623 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0384 = 229248177339832;
// N_GEN 0754 nereza.lst:817 OBJECT 6410000013176670 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0385 = 229248191205632;
// N_GEN 0756 nereza.lst:819 OBJECT 6410000100110400 [TESTED] N2 L:
// +КОМАР/АБЮ=000001 +extra 00000
static const long long W_0386 = 81913585663416;
// N_GEN 0758 nereza.lst:821 OBJECT 2247777613176670 [PROVED]
static const long long W_0387 = 80264350531587;
// N_GEN 0760 nereza.lst:823 OBJECT 2220000006400003 [PROVED]
static const long long W_0388 = 9895613889796;
// N_GEN 0762 nereza.lst:826 OBJECT 0220000043176404 [PROVED]
static const long long W_0389 = 2062262731925;
// N_GEN 0763 nereza.lst:827 OBJECT 0036005034002225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0390 = 123715488380160;
// N_GEN 0765 nereza.lst:829 OBJECT 3410230157172400 [TESTED] N2 L:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0391 = 238594027454467;
// N_GEN 0767 nereza.lst:831 OBJECT 6620000020100003 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБЮД
static const long long W_0392 = 623180305557;
// N_GEN 0769 nereza.lst:833 OBJECT 0011043034152225 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0393 = 9895607598520;
// N_GEN 0771 nereza.lst:836 OBJECT 0220000013176670 [PROVED]
static const long long W_0394 = 87950256799746;
// N_GEN 0772 nereza.lst:837 OBJECT 2377660364100002 [TESTED] N2 R:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0395 = 622771010959;
// N_GEN 0774 nereza.lst:839 OBJECT 0011040002676617 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0396 = 9895617033472;
// N_GEN 0776 nereza.lst:842 OBJECT 0220000057172400 [TESTED] N2 R:
// +АРФА/ДАЙБО=072400 +extra 00000
static const long long W_0397 = 229248177339832;
// N_GEN 0777 nereza.lst:843 OBJECT 6410000013176670 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0398 = 229248225541515;
// N_GEN 0779 nereza.lst:845 OBJECT 6410000303076613 [TESTED] N2 L:
// +КОМАР/ГОРБЮ=000003 +extra 00000
static const long long W_0399 = 554003398072;
// N_GEN 0781 nereza.lst:847 OBJECT 0010037513176670 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0400 = 123713630540032;
// N_GEN 0783 nereza.lst:849 OBJECT 3410212300110400 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0401 = 13126577717501;
// N_GEN 0785 nereza.lst:851 OBJECT 0277010500100375 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0402 = 46661683150271;
// N_GEN 0787 nereza.lst:853 OBJECT 1247010503076677 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0403 = 229248177339832;
// N_GEN 0789 nereza.lst:855 OBJECT 6410000013176670 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ШИБЮ
static const long long W_0404 = 549758762424;
// N_GEN 0791 nereza.lst:857 OBJECT 0010000013176670 [PROVED]
static const long long W_0405 = 81913583304704;
// N_GEN 0793 nereza.lst:861 OBJECT 2247777602200000 [PROVED]
static const long long W_0406 = 80264350531587;
// N_GEN 0794 nereza.lst:863 OBJECT 2220000006400003 [PROVED]
static const long long W_0407 = 549763155049;
// N_GEN 0796 nereza.lst:865 OBJECT 0010000034002151 [TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0408 = 2336479027451;
// N_GEN 0798 nereza.lst:867 OBJECT 0042000100120373 [TESTED] N2 R:
// +КОМАР/Е2=000373 +extra 20000
static const long long W_0409 = 12634418086492;
// N_GEN 0800 nereza.lst:869 OBJECT 0267665600101134 [TESTED] N2 R:
// +КОМАР/ЧТКБОБ=001134 +extra 00000
static const long long W_0410 = 899976851802;
// N_GEN 0802 nereza.lst:871 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0411 = 248764705701890;
// N_GEN 0804 nereza.lst:873 OBJECT 7044001372500002 [PROVED]
static const long long W_0412 = 2336708665344;
// N_GEN 0806 nereza.lst:875 OBJECT 0042001654120000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0413 = 623660203430;
// N_GEN 0808 nereza.lst:877 OBJECT 0011046502676646 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0414 = 246840360558684;
// N_GEN 0810 nereza.lst:879 OBJECT 7010000000360134 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0415 = 623793669380;
// N_GEN 0812 nereza.lst:881 OBJECT 0011047500002404 [TESTED] N2 L:
// +КОМАР/В3=000475 +extra 10000
static const long long W_0416 = 2336479028484;
// N_GEN 0814 nereza.lst:883 OBJECT 0042000100122404 [TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_0417 = 13184020807680;
// N_GEN 0816 nereza.lst:885 OBJECT 0277664470100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0418 = 123920158069016;
// N_GEN 0818 nereza.lst:887 OBJECT 3413215100110430 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 30000
static const long long W_0419 = 123164244377600;
// N_GEN 0820 nereza.lst:889 OBJECT 3400215102200000 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0420 = 256735980453888;
// N_GEN 0821 nereza.lst:891 OBJECT 7230000072500000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0421 = 13733628280832;
// N_GEN 0823 nereza.lst:893 OBJECT 0307663402200000 [PROVED]
static const long long W_0422 = 194063802372486;
// N_GEN 0824 nereza.lst:895 OBJECT 5410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0423 = 13183838912512;
// N_GEN 0826 nereza.lst:897 OBJECT 0277663202200000 [PROVED]
static const long long W_0424 = 9895613889796;
// N_GEN 0828 nereza.lst:901 OBJECT 0220000043176404 [PROVED]
static const long long W_0425 = 2062262785129;
// N_GEN 0829 nereza.lst:902 OBJECT 0036005034152151 [TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 50000
static const long long W_0426 = 9895607598520;
// N_GEN 0831 nereza.lst:905 OBJECT 0220000013176670 [PROVED]
static const long long W_0427 = 87950569276609;
// N_GEN 0832 nereza.lst:906 OBJECT 2377662634102301 [TESTED] N2 R:
// +КОМАР/ИМЯ1=002301 +extra 00000
static const long long W_0428 = 9895617033472;
// N_GEN 0834 nereza.lst:909 OBJECT 0220000057172400 [TESTED] N2 R:
// +АРФА/ДАЙБО=072400 +extra 00000
static const long long W_0429 = 229248208764299;
// N_GEN 0835 nereza.lst:910 OBJECT 6410000203076613 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0430 = 559885906266;
// N_GEN 0837 nereza.lst:912 OBJECT 0010113363170532 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0431 = 257835560238765;
// N_GEN 0839 nereza.lst:914 OBJECT 7250000476477255 [TESTED] N2 L:
// +КОМАР/НВТ=000004 +extra 00000
static const long long W_0432 = 246840360472875;
// N_GEN 0841 nereza.lst:916 OBJECT 7010000000110453 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0433 = 123920165373033;
// N_GEN 0843 nereza.lst:918 OBJECT 3413215134002151 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 30000
static const long long W_0434 = 246840377250091;
// N_GEN 0845 nereza.lst:920 OBJECT 7010000100110453 [TESTED] N2 L:
// +КОМАР/СВЕВТ=000001 +extra 00000
static const long long W_0435 = 123920165373033;
// N_GEN 0847 nereza.lst:922 OBJECT 3413215134002151 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 30000
static const long long W_0436 = 257835543821744;
// N_GEN 0849 nereza.lst:926 OBJECT 7250000377776660 [TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_0437 = 13733829607424;
// N_GEN 0851 nereza.lst:928 OBJECT 0307665002200000 [PROVED]
static const long long W_0438 = 555098309715;
// N_GEN 0852 nereza.lst:930 OBJECT 0010047634002123 [TESTED] N2 L:
// +КОМАР/В5=000476 +extra 00000
static const long long W_0439 = 229248208764299;
// N_GEN 0854 nereza.lst:932 OBJECT 6410000203076613 [TESTED] N2 L:
// +КОМАР/ВЕРБЮ=000002 +extra 00000
static const long long W_0440 = 21549319251;
// N_GEN 0856 nereza.lst:934 OBJECT 0000240434102123 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0441 = 123850331260165;
// N_GEN 0858 nereza.lst:936 OBJECT 3412204700002405 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 20000
static const long long W_0442 = 623542762941;
// N_GEN 0860 nereza.lst:938 OBJECT 0011045602676675 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0443 = 123713630548220;
// N_GEN 0862 nereza.lst:940 OBJECT 3410212300130374 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0444 = 123163877572608;
// N_GEN 0864 nereza.lst:942 OBJECT 3400212313000000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0445 = 571314573568;
// N_GEN 0866 nereza.lst:944 OBJECT 0010240500110400 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0446 = 12576821904644;
// N_GEN 0868 nereza.lst:946 OBJECT 0267010500102404 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0447 = 123165364322304;
// N_GEN 0870 nereza.lst:948 OBJECT 3400225362400000 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0448 = 55250492650843;
// N_GEN 0872 nereza.lst:950 OBJECT 1444000177172533 [TESTED] N2 R:
// +АРФА/ЗПОЗУ=072533 +extra 00000
static const long long W_0449 = 64321454376019;
// N_GEN 0874 nereza.lst:952 OBJECT 1650000134102123 [TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0450 = 759740267964;
// N_GEN 0876 nereza.lst:954 OBJECT 0013034403076674 [TESTED] N2 L:
// +КОМАР/Е25=000344 +extra 30000
static const long long W_0451 = 123713261405445;
// N_GEN 0878 nereza.lst:956 OBJECT 3410207500002405 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0452 = 12635005296868;
// N_GEN 0880 nereza.lst:958 OBJECT 0267672100120344 [TESTED] N2 R:
// +КОМАР/Е25=000344 +extra 20000
static const long long W_0453 = 12634971735301;
// N_GEN 0882 nereza.lst:960 OBJECT 0267671700102405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0454 = 622804563124;
// N_GEN 0885 nereza.lst:963 OBJECT 0011040202672264 [TESTED] N2 L:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_0455 = 571314606410;
// N_GEN 0888 nereza.lst:966 OBJECT 0010240500210512 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0456 = 761467539788;
// N_GEN 0890 nereza.lst:968 OBJECT 0013051300110514 [TESTED] N2 L:
// +КОМАР/П166=000513 +extra 30000
static const long long W_0457 = 13145619858466;
// N_GEN 0892 nereza.lst:970 OBJECT 0277226400102042 [TESTED] N2 L:
// +АРФА/ВЕРШИ2=072264 +extra 00000
static const long long W_0458 = 9895621227701;
// N_GEN 0894 nereza.lst:973 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0459 = 13147834450977;
// N_GEN 0895 nereza.lst:974 OBJECT 0277247000102041 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0460 = 623180305469;
// N_GEN 0897 nereza.lst:976 OBJECT 0011043034152075 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0461 = 17741480447;
// N_GEN 0899 nereza.lst:978 OBJECT 0000204136300777 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0462 = 34444443089;
// N_GEN 0901 nereza.lst:980 OBJECT 0000400503076721 [TESTED] N2 L:
// +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
static const long long W_0463 = 567489368344;
// N_GEN 0903 nereza.lst:982 OBJECT 0010204100110430 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0464 = 17750095009;
// N_GEN 0905 nereza.lst:984 OBJECT 0000204177172241 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0465 = 567489368320;
// N_GEN 0907 nereza.lst:986 OBJECT 0010204100110400 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0466 = 21642642466;
// N_GEN 0909 nereza.lst:988 OBJECT 0000241200102042 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0467 = 2063060751626;
// N_GEN 0911 nereza.lst:992 OBJECT 0036013000152412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 50000
static const long long W_0468 = 13676317310976;
// N_GEN 0913 nereza.lst:994 OBJECT 0307010402200000 [TESTED] N2 L:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0469 = 5007453753500;
// N_GEN 0914 nereza.lst:996 OBJECT 0110674340110234 [TESTED] N2 R:
// +КОМАР/Е48=000315 -literal 00061 +extra 10000
static const long long W_0470 = 12635139507234;
// N_GEN 0916 nereza.lst:998 OBJECT 0267673100102042 [TESTED] N2 R:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0471 = 693721141504;
// N_GEN 0918 nereza.lst:1000 OBJECT 0012060500110400 [TESTED] N2 L:
// +КОМАР/АДМАРХ=000605 +extra 20000
static const long long W_0472 = 13147835006976;
// N_GEN 0920 nereza.lst:1002 OBJECT 0277247002200000 [TESTED] N2 L:
// +АРФА/ПРАНЕТ=072470 +extra 00000
static const long long W_0473 = 239694147944400;
// N_GEN 0921 nereza.lst:1004 OBJECT 6640004442577720 [TESTED] N2 L:
// +АРФА/ЗАПРЭК=000044 +extra 00000
static const long long W_0474 = 156612770332665;
// N_GEN 0923 nereza.lst:1006 OBJECT 4347010042577771 [TESTED] N2 L:
// +АРФА/ОШЗАД=070100 +extra 00000
static const long long W_0475 = 2336596463854;
// N_GEN 0925 nereza.lst:1008 OBJECT 0042001000110356 [TESTED] N2 R:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0476 = 12576747061255;
// N_GEN 0927 nereza.lst:1010 OBJECT 0267010042500007 [TESTED] N2 L:
// +АРФА/ОШЗАД=070100 +extra 00000
static const long long W_0477 = 145745041724455;
// N_GEN 0929 nereza.lst:1012 OBJECT 4110675134112047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 10000
static const long long W_0478 = 13158747570687;
// N_GEN 0931 nereza.lst:1014 OBJECT 0277370236300777 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0479 = 9895604868242;
// N_GEN 0933 nereza.lst:1017 OBJECT 0220000000652222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
static const long long W_0480 = 2199273033728;
// N_GEN 0934 nereza.lst:1018 OBJECT 0040001670650000 [PROVED]
static const long long W_0481 = 123163512964135;
// N_GEN 0936 nereza.lst:1020 OBJECT 3400207534102047 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0482 = 154472307818496;
// N_GEN 0940 nereza.lst:1024 OBJECT 4307674302200000 [PROVED]
static const long long W_0483 = 272129127874560;
// N_GEN 0941 nereza.lst:1026 OBJECT 7570000000000000 [PROVED]
static const long long W_0484 = 9895605501428;
// N_GEN 0943 nereza.lst:1029 OBJECT 0220000003176764 [PROVED]
static const long long W_0485 = 9895605499842;
// N_GEN 0944 nereza.lst:1031 OBJECT 0220000003173702 [TESTED] N2 R:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0486 = 9895605501424;
// N_GEN 0945 nereza.lst:1033 OBJECT 0220000003176760 [PROVED]
static const long long W_0487 = 9895605501426;
// N_GEN 0946 nereza.lst:1035 OBJECT 0220000003176762 [PROVED]
static const long long W_0488 = 9895605501589;
// N_GEN 0947 nereza.lst:1037 OBJECT 0220000003177225 [PROVED]
static const long long W_0489 = 9895605501678;
// N_GEN 0948 nereza.lst:1039 OBJECT 0220000003177356 [PROVED]
static const long long W_0490 = 3298549628928;
// N_GEN 0949 nereza.lst:1040 OBJECT 0060000070200000 [PROVED]
static const long long W_0491 = 4393751543808;
// N_GEN 0950 nereza.lst:1041 OBJECT 0077740000000000 [PROVED]
static const long long W_0492 = 4398046445568;
// N_GEN 0951 nereza.lst:1042 OBJECT 0077777777600000 [PROVED]
static const long long W_0493 = 4398046445568;
// N_GEN 0952 nereza.lst:1043 OBJECT 0077777777600000 [PROVED]
static const long long W_0494 = 2165733322752;
// N_GEN 0955 nereza.lst:1046 OBJECT 0037407760770000 [PROVED]
static const long long W_0495 = 4398046511096;
// N_GEN 0957 nereza.lst:1048 OBJECT 0077777777777770 [PROVED]
static const long long W_0496 = 239693601602805;
// N_GEN 0958 nereza.lst:1049 OBJECT 6640000376476365 [TESTED] N2 L:
// +КОМАР/НЗГИД=000003 +extra 00000
static const long long W_0497 = 13686551412736;
// N_GEN 0960 nereza.lst:1051 OBJECT 0307124602200000 [TESTED] N2 L:
// +АРФА/ВЫЗНЕР=071246 +extra 00000
static const long long W_0498 = 275419976302594;
// N_GEN 0961 nereza.lst:1053 OBJECT 7647706566400002 [TESTED] N2 L:
// +ОБРАЗ/РЕЗЕР=077065 +extra 00000
static const long long W_0499 = 13686551412736;
// N_GEN 0963 nereza.lst:1057 OBJECT 0307124602200000 [TESTED] N2 L:
// +АРФА/ВЫЗНЕР=071246 +extra 00000
static const long long W_0500 = 123713262188482;
// N_GEN 0964 nereza.lst:1059 OBJECT 3410207502773702 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0501 = 9895620178111;
// N_GEN 0966 nereza.lst:1062 OBJECT 0220000073170277 [TESTED] N2 R:
// +АРФА/ЕNQ=070277 +extra 00000
static const long long W_0502 = 553206477375;
// N_GEN 0967 nereza.lst:1063 OBJECT 0010031553171077 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_0503 = 123712908883292;
// N_GEN 0969 nereza.lst:1065 OBJECT 3410204777172534 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0504 = 2062061405245;
// N_GEN 0971 nereza.lst:1067 OBJECT 0036003434002075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0505 = 123163889172099;
// N_GEN 0973 nereza.lst:1069 OBJECT 3400212367177203 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0506 = 12637982196775;
// N_GEN 0975 nereza.lst:1071 OBJECT 0267720234102047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0507 = 623408543036;
// N_GEN 0977 nereza.lst:1073 OBJECT 0011044602672474 [TESTED] N2 L:
// +КОМАР/Е19Е18=000446 +extra 10000
static const long long W_0508 = 691121389100;
// N_GEN 0979 nereza.lst:1075 OBJECT 0012035202677054 [TESTED] N2 L:
// +КОМАР/Е19=000352 +extra 20000
static const long long W_0509 = 123712892342564;
// N_GEN 0981 nereza.lst:1077 OBJECT 3410204700110444 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0510 = 2062480888893;
// N_GEN 0983 nereza.lst:1079 OBJECT 0036006534152075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0511 = 123163512964135;
// N_GEN 0985 nereza.lst:1081 OBJECT 3400207534102047 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0512 = 2063060734251;
// N_GEN 0987 nereza.lst:1083 OBJECT 0036013000110453 [TESTED] N2 R:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0513 = 12608991134803;
// N_GEN 0989 nereza.lst:1085 OBJECT 0267370234002123 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0514 = 98956080644096;
// N_GEN 0991 nereza.lst:1087 OBJECT 2640000202200000 [PROVED]
static const long long W_0515 = 21541966149;
// N_GEN 0992 nereza.lst:1089 OBJECT 0000240400050505 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0516 = 99505819844099;
// N_GEN 0994 nereza.lst:1091 OBJECT 2650000102677003 [PROVED]
static const long long W_0517 = 571298545159;
// N_GEN 0996 nereza.lst:1093 OBJECT 0010240402777007 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0518 = 100055542169096;
// N_GEN 0998 nereza.lst:1095 OBJECT 2657777703077010 [PROVED]
static const long long W_0519 = 554001073412;
// N_GEN 1000 nereza.lst:1097 OBJECT 0010037502302404 [TESTED] N2 L:
// +КОМАР/ВСЕЕД=000375 +extra 00000
static const long long W_0520 = 2062665385065;
// N_GEN 1002 nereza.lst:1099 OBJECT 0036010034002151 [TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0521 = 2336553489469;
// N_GEN 1004 nereza.lst:1101 OBJECT 0042000534152075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_0522 = 123163505623644;
// N_GEN 1006 nereza.lst:1103 OBJECT 3400207500101134 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0523 = 899976851805;
// N_GEN 1008 nereza.lst:1105 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0524 = 123164627714059;
// N_GEN 1010 nereza.lst:1107 OBJECT 3400217770440013 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0525 = 2336557674496;
// N_GEN 1012 nereza.lst:1109 OBJECT 0042000554130000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0526 = 623559540254;
// N_GEN 1014 nereza.lst:1111 OBJECT 0011045702677036 [TESTED] N2 L:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0527 = 123714382131673;
// N_GEN 1016 nereza.lst:1113 OBJECT 3410217763170731 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0528 = 194063802372486;
// N_GEN 1018 nereza.lst:1115 OBJECT 5410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0529 = 13185734181469;
// N_GEN 1020 nereza.lst:1117 OBJECT 0277701300101135 [TESTED] N2 R:
// +КОМАР/КЛКБОБ=001135 +extra 00000
static const long long W_0530 = 239693584825503;
// N_GEN 1022 nereza.lst:1121 OBJECT 6640000276476237 [TESTED] N2 L:
// +КОМАР/НЗОБР=000002 +extra 00000
static const long long W_0531 = 9895620178569;
// N_GEN 1024 nereza.lst:1124 OBJECT 0220000073171211 [TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_0532 = 12609108575381;
// N_GEN 1025 nereza.lst:1125 OBJECT 0267371134002225 [TESTED] N2 L:
// +РА/КОНКАТ=073711 +extra 00000
static const long long W_0533 = 9895620178063;
// N_GEN 1027 nereza.lst:1128 OBJECT 0220000073170217 [TESTED] N2 R:
// +АРФА/ДАЙЛИС=070217 +extra 00000
static const long long W_0534 = 2199207927852;
// N_GEN 1028 nereza.lst:1129 OBJECT 0040001300360054 [PROVED]
static const long long W_0535 = 123164620260501;
// N_GEN 1030 nereza.lst:1131 OBJECT 3400217734102225 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0536 = 1174774272394;
// N_GEN 1032 nereza.lst:1133 OBJECT 0021060600150612 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0537 = 124057973425279;
// N_GEN 1034 nereza.lst:1135 OBJECT 3415217734002177 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_0538 = 9895618081256;
// N_GEN 1036 nereza.lst:1138 OBJECT 0220000063170750 [TESTED] N2 R:
// +АРФА/ИЗМКУС=070750 +extra 00000
static const long long W_0539 = 123714737836306;
// N_GEN 1037 nereza.lst:1139 OBJECT 3410222500110422 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0540 = 193514046521595;
// N_GEN 1039 nereza.lst:1141 OBJECT 5400000000100373 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0541 = 193514074406914;
// N_GEN 1041 nereza.lst:1143 OBJECT 5400000152400002 [TESTED] N2 L:
// +КОМАР/ЕNDБОБ=000001 +extra 00000
static const long long W_0542 = 195988194689024;
// N_GEN 1043 nereza.lst:1145 OBJECT 5444001656300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0543 = 205058918719493;
// N_GEN 1045 nereza.lst:1147 OBJECT 5650000000420005 [PROVED]
static const long long W_0544 = 247046533545984;
// N_GEN 1047 nereza.lst:1149 OBJECT 7013000070000000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0545 = 123713272938496;
// N_GEN 1049 nereza.lst:1151 OBJECT 3410207554000000 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0546 = 123713642037248;
// N_GEN 1051 nereza.lst:1153 OBJECT 3410212354000000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0547 = 205058958098429;
// N_GEN 1053 nereza.lst:1155 OBJECT 5650000226577775 [PROVED]
static const long long W_0548 = 549756403712;
// N_GEN 1055 nereza.lst:1157 OBJECT 0010000002200000 [PROVED]
static const long long W_0549 = 103895958290432;
// N_GEN 1056 nereza.lst:1159 OBJECT 2747705154000000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0550 = 100055553932837;
// N_GEN 1058 nereza.lst:1161 OBJECT 2657777757777045 [PROVED]
static const long long W_0551 = 4449217159182;
// N_GEN 1060 nereza.lst:1163 OBJECT 0100575200420016 [TESTED] N2 L:
// +РА/Х=075752 +extra 00000
static const long long W_0552 = 260566589406982;
// N_GEN 1062 nereza.lst:1165 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0553 = 193514053862505;
// N_GEN 1064 nereza.lst:1167 OBJECT 5400000034102151 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0554 = 193514053862527;
// N_GEN 1066 nereza.lst:1169 OBJECT 5400000034102177 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0555 = 13730289614848;
// N_GEN 1068 nereza.lst:1171 OBJECT 0307632502200000 [PROVED]
static const long long W_0556 = 549767148095;
// N_GEN 1069 nereza.lst:1173 OBJECT 0010000053171077 [TESTED] N2 R:
// +АРФА/КОНТРА=071077 +extra 00000
static const long long W_0557 = 9895620178124;
// N_GEN 1071 nereza.lst:1176 OBJECT 0220000073170314 [TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_0558 = 123712892428376;
// N_GEN 1072 nereza.lst:1177 OBJECT 3410204700360130 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0559 = 623499019325;
// N_GEN 1074 nereza.lst:1179 OBJECT 0011045334002075 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0560 = 124057235227731;
// N_GEN 1076 nereza.lst:1181 OBJECT 3415212334002123 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 50000
static const long long W_0561 = 123713261424888;
// N_GEN 1078 nereza.lst:1183 OBJECT 3410207500050370 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0562 = 13158746981415;
// N_GEN 1080 nereza.lst:1187 OBJECT 0277370234102047 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0563 = 623491731837;
// N_GEN 1082 nereza.lst:1189 OBJECT 0011045300150575 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0564 = 9895604813913;
// N_GEN 1084 nereza.lst:1192 OBJECT 0220000000500131 [PROVED]
static const long long W_0565 = 13163276829735;
// N_GEN 1085 nereza.lst:1193 OBJECT 0277432034102047 [TESTED] N2 L:
// +РА/НТОМ=074320 +extra 00000
static const long long W_0566 = 2062976848192;
// N_GEN 1087 nereza.lst:1195 OBJECT 0036012300110500 [TESTED] N2 R:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0567 = 2062329840679;
// N_GEN 1089 nereza.lst:1197 OBJECT 0036005434002047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0568 = 9895620178063;
// N_GEN 1091 nereza.lst:1200 OBJECT 0220000073170217 [TESTED] N2 R:
// +АРФА/ДАЙЛИС=070217 +extra 00000
static const long long W_0569 = 2199207927852;
// N_GEN 1092 nereza.lst:1201 OBJECT 0040001300360054 [PROVED]
static const long long W_0570 = 123164243963915;
// N_GEN 1094 nereza.lst:1203 OBJECT 3400215100530013 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0571 = 257818313654272;
// N_GEN 1096 nereza.lst:1205 OBJECT 7247600100100000 [PROVED]
static const long long W_0572 = 203409665819647;
// N_GEN 1098 nereza.lst:1207 OBJECT 5620000070001777 [PROVED]
static const long long W_0573 = 263875214738493;
// N_GEN 1100 nereza.lst:1209 OBJECT 7377707434102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0574 = 761148858439;
// N_GEN 1102 nereza.lst:1211 OBJECT 0013047000360107 [TESTED] N2 L:
// +КОМАР/Е7П1=000470 +extra 30000
static const long long W_0575 = 2199181624381;
// N_GEN 1104 nereza.lst:1213 OBJECT 0040001134102075 [TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0576 = 761081749579;
// N_GEN 1106 nereza.lst:1215 OBJECT 0013046400360113 [TESTED] N2 L:
// +КОМАР/Е11П1=000464 +extra 30000
static const long long W_0577 = 2199191060480;
// N_GEN 1108 nereza.lst:1217 OBJECT 0040001200100000 [PROVED]
static const long long W_0578 = 123164982018657;
// N_GEN 1110 nereza.lst:1219 OBJECT 3400222500101141 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0579 = 193514053862483;
// N_GEN 1112 nereza.lst:1221 OBJECT 5400000034102123 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮВ
static const long long W_0580 = 124056489742572;
// N_GEN 1114 nereza.lst:1223 OBJECT 3415204700150354 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 50000
static const long long W_0581 = 193514063299139;
// N_GEN 1116 nereza.lst:1225 OBJECT 5400000100101103 [TESTED] N2 L:
// +КОМАР/ЗГЛВТО=000001 +extra 00000
static const long long W_0582 = 193514096853572;
// N_GEN 1118 nereza.lst:1227 OBJECT 5400000300101104 [TESTED] N2 L:
// +КОМАР/ВЛАМАШ=000003 +extra 00000
static const long long W_0583 = 193514123182088;
// N_GEN 1120 nereza.lst:1229 OBJECT 5400000444440010 [TESTED] N2 L:
// +КОМАР/ВЛАМАШ=000003 +literal 00001 +extra 00000
static const long long W_0584 = 178464615440392;
// N_GEN 1122 nereza.lst:1231 OBJECT 5045001000420010 [PROVED]
static const long long W_0585 = 123164613009440;
// N_GEN 1124 nereza.lst:1233 OBJECT 3400217700360040 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0586 = 193514080182281;
// N_GEN 1126 nereza.lst:1235 OBJECT 5400000200420011 [TESTED] N2 L:
// +КОМАР/РАЗМЕР=000002 +extra 00000
static const long long W_0587 = 2062401196034;
// N_GEN 1128 nereza.lst:1237 OBJECT 0036006054150002 [TESTED] N2 R:
// +КОМАР/РАЗМЕР=000002 +extra 50000
static const long long W_0588 = 193514089627656;
// N_GEN 1130 nereza.lst:1239 OBJECT 5400000244440010 [TESTED] N2 L:
// +КОМАР/РАЗМЕР=000002 +extra 00000
static const long long W_0589 = 9895621230201;
// N_GEN 1132 nereza.lst:1242 OBJECT 0220000077177171 [PROVED]
static const long long W_0590 = 2336620545173;
// N_GEN 1133 nereza.lst:1243 OBJECT 0042001134002225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0591 = 133609986588672;
// N_GEN 1135 nereza.lst:1245 OBJECT 3630217762400000 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0592 = 213649054638092;
// N_GEN 1137 nereza.lst:1247 OBJECT 6045001400420014 [PROVED]
static const long long W_0593 = 123165351117052;
// N_GEN 1139 nereza.lst:1251 OBJECT 3400225300100374 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0594 = 21559312384;
// N_GEN 1141 nereza.lst:1253 OBJECT 0000240502200000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0595 = 257818313654272;
// N_GEN 1142 nereza.lst:1255 OBJECT 7247600100100000 [PROVED]
static const long long W_0596 = 203409665819647;
// N_GEN 1144 nereza.lst:1257 OBJECT 5620000070001777 [PROVED]
static const long long W_0597 = 263875615948776;
// N_GEN 1146 nereza.lst:1259 OBJECT 7377712426477750 [PROVED]
static const long long W_0598 = 240226128166912;
// N_GEN 1148 nereza.lst:1261 OBJECT 6647600102200000 [PROVED]
static const long long W_0599 = 123713262190170;
// N_GEN 1149 nereza.lst:1263 OBJECT 3410207502777132 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0600 = 553966896389;
// N_GEN 1151 nereza.lst:1265 OBJECT 0010037300002405 [TESTED] N2 L:
// +КОМАР/Е2=000373 +extra 00000
static const long long W_0601 = 13736832729088;
// N_GEN 1153 nereza.lst:1267 OBJECT 0307713302200000 [PROVED]
static const long long W_0602 = 347832583229;
// N_GEN 1154 nereza.lst:1269 OBJECT 0005037434002075 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 50000
static const long long W_0603 = 571319902272;
// N_GEN 1156 nereza.lst:1271 OBJECT 0010240524360100 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0604 = 203409664824319;
// N_GEN 1158 nereza.lst:1273 OBJECT 5620000064151777 [PROVED]
static const long long W_0605 = 203409664771071;
// N_GEN 1160 nereza.lst:1275 OBJECT 5620000064001777 [PROVED]
static const long long W_0606 = 223200857226848;
// N_GEN 1162 nereza.lst:1277 OBJECT 6257777763577140 [PROVED]
static const long long W_0607 = 549755815173;
// N_GEN 1164 nereza.lst:1279 OBJECT 0010000000002405 [TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0608 = 246283480497762;
// N_GEN 1166 nereza.lst:1281 OBJECT 6777712727477142 [PROVED]
static const long long W_0609 = 98956047318614;
// N_GEN 1168 nereza.lst:1283 OBJECT 2640000003077126 [PROVED]
static const long long W_0610 = 151732637990521;
// N_GEN 1170 nereza.lst:1285 OBJECT 4240000177177171 [PROVED]
static const long long W_0611 = 123713262190163;
// N_GEN 1172 nereza.lst:1287 OBJECT 3410207502777123 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0612 = 9895604826124;
// N_GEN 1174 nereza.lst:1290 OBJECT 0220000000530014 [PROVED]
static const long long W_0613 = 125619345686560;
// N_GEN 1175 nereza.lst:1291 OBJECT 3444001036400040 [PROVED]
static const long long W_0614 = 10196235788288;
// N_GEN 1177 nereza.lst:1293 OBJECT 0224277700620000 [PROVED]
static const long long W_0615 = 143211518292615;
// N_GEN 1179 nereza.lst:1295 OBJECT 4044000753171207 [TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0616 = 559885906269;
// N_GEN 1181 nereza.lst:1297 OBJECT 0010113363170535 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0617 = 10131488779;
// N_GEN 1183 nereza.lst:1299 OBJECT 0000113370440013 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0618 = 205058986278912;
// N_GEN 1185 nereza.lst:1301 OBJECT 5650000402200000 [TESTED] N2 L:
// +КОМАР/НВТ=000004 +extra 00000
static const long long W_0619 = 194063803055727;
// N_GEN 1186 nereza.lst:1303 OBJECT 5410000002677157 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0620 = 205058969051147;
// N_GEN 1188 nereza.lst:1305 OBJECT 5650000300420013 [TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_0621 = 623660236395;
// N_GEN 1190 nereza.lst:1307 OBJECT 0011046502777153 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0622 = 13708613451776;
// N_GEN 1192 nereza.lst:1309 OBJECT 0307371102200000 [TESTED] N2 L:
// +РА/КОНКАТ=073711 +extra 00000
static const long long W_0623 = 123712903839745;
// N_GEN 1193 nereza.lst:1311 OBJECT 3410204754000001 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0624 = 123713630540075;
// N_GEN 1195 nereza.lst:1313 OBJECT 3410212300110453 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0625 = 123508955808939;
// N_GEN 1197 nereza.lst:1317 OBJECT 3405225334002253 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 50000
static const long long W_0626 = 123713630540036;
// N_GEN 1199 nereza.lst:1319 OBJECT 3410212300110404 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0627 = 124058704335069;
// N_GEN 1201 nereza.lst:1321 OBJECT 3415225300150335 [TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 50000
static const long long W_0628 = 193514046521344;
// N_GEN 1203 nereza.lst:1323 OBJECT 5400000000100000 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0629 = 193514080076005;
// N_GEN 1205 nereza.lst:1325 OBJECT 5400000200100345 [TESTED] N2 L:
// +КОМАР/УПРВТ=000002 +extra 00000
static const long long W_0630 = 909710984143;
// N_GEN 1207 nereza.lst:1327 OBJECT 0015171700001717 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 50000
static const long long W_0631 = 559885742149;
// N_GEN 1209 nereza.lst:1329 OBJECT 0010113362470105 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0632 = 13681904123904;
// N_GEN 1211 nereza.lst:1331 OBJECT 0307062102200000 [TESTED] N2 L:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_0633 = 123714738388992;
// N_GEN 1212 nereza.lst:1333 OBJECT 3410222502200000 [TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0634 = 2062121243014;
// N_GEN 1213 nereza.lst:1335 OBJECT 0036004000210606 [TESTED] N2 R:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0635 = 124057597038990;
// N_GEN 1215 nereza.lst:1337 OBJECT 3415215100150616 [TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 50000
static const long long W_0636 = 21542176004;
// N_GEN 1217 nereza.lst:1339 OBJECT 0000240400702404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0637 = 123714368746756;
// N_GEN 1219 nereza.lst:1341 OBJECT 3410217700132404 [TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0638 = 21542176004;
// N_GEN 1221 nereza.lst:1343 OBJECT 0000240400702404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0639 = 152832106857621;
// N_GEN 1223 nereza.lst:1345 OBJECT 4257777734102225 [TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0640 = 760149443733;
// N_GEN 1225 nereza.lst:1347 OBJECT 0013037434002225 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0641 = 157223636172800;
// N_GEN 1227 nereza.lst:1349 OBJECT 4357717277000000 [PROVED]
static const long long W_0642 = 239693586001977;
// N_GEN 1229 nereza.lst:1351 OBJECT 6640000303070071 [TESTED] N2 L:
// +АРФА/БОБАРХ=000003 +extra 00000
static const long long W_0643 = 559885906266;
// N_GEN 1231 nereza.lst:1353 OBJECT 0010113363170532 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0644 = 257835560238765;
// N_GEN 1233 nereza.lst:1355 OBJECT 7250000476477255 [TESTED] N2 L:
// +КОМАР/НВТ=000004 +extra 00000
static const long long W_0645 = 246840367817811;
// N_GEN 1235 nereza.lst:1357 OBJECT 7010000034122123 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0646 = 622851719168;
// N_GEN 1237 nereza.lst:1359 OBJECT 0011040466600000 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0647 = 257835543821957;
// N_GEN 1239 nereza.lst:1361 OBJECT 7250000377777205 [TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_0648 = 559889842176;
// N_GEN 1241 nereza.lst:1363 OBJECT 0010113402200000 [TESTED] N2 L:
// +КОМАР/ЧТКБОБ=001134 +extra 00000
static const long long W_0649 = 899976851802;
// N_GEN 1242 nereza.lst:1365 OBJECT 0015061263170532 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0650 = 248764690366715;
// N_GEN 1244 nereza.lst:1367 OBJECT 7044001300100373 [TESTED] N2 R:
// +КОМАР/Е2=000373 +extra 00000
static const long long W_0651 = 2199269711872;
// N_GEN 1246 nereza.lst:1369 OBJECT 0040001654120000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0652 = 623660203666;
// N_GEN 1248 nereza.lst:1371 OBJECT 0011046502677222 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0653 = 196056916721664;
// N_GEN 1250 nereza.lst:1373 OBJECT 5445001670100000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0654 = 123851069493508;
// N_GEN 1252 nereza.lst:1375 OBJECT 3412212300110404 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 20000
static const long long W_0655 = 240793046622222;
// N_GEN 1254 nereza.lst:1377 OBJECT 6660000000420016 [PROVED]
static const long long W_0656 = 247046518903093;
// N_GEN 1256 nereza.lst:1381 OBJECT 7013000000110465 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0657 = 13737638035456;
// N_GEN 1258 nereza.lst:1383 OBJECT 0307721302200000 [PROVED]
static const long long W_0658 = 194063802372486;
// N_GEN 1259 nereza.lst:1385 OBJECT 5410000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/КБОБ
static const long long W_0659 = 13187848110332;
// N_GEN 1261 nereza.lst:1387 OBJECT 0277721100100374 [TESTED] N2 R:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0660 = 241892558700544;
// N_GEN 1263 nereza.lst:1389 OBJECT 6700000002200000 [PROVED]
static const long long W_0661 = 9895615984263;
// N_GEN 1265 nereza.lst:1393 OBJECT 0220000053171207 [TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0662 = 123713262188482;
// N_GEN 1266 nereza.lst:1394 OBJECT 3410207502773702 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0663 = 559936237914;
// N_GEN 1268 nereza.lst:1396 OBJECT 0010113663170532 [TESTED] N2 L:
// +КОМАР/ЧТККУС=001136 +extra 00000
static const long long W_0664 = 248764529935399;
// N_GEN 1270 nereza.lst:1398 OBJECT 7044000134102047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0665 = 1106062083133;
// N_GEN 1274 nereza.lst:1402 OBJECT 0020060634002075 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 00000
static const long long W_0666 = 18141942609858;
// N_GEN 1278 nereza.lst:1406 OBJECT 0410000002673702 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ККУС
static const long long W_0667 = 123850700394754;
// N_GEN 1280 nereza.lst:1408 OBJECT 3412207500110402 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 20000
static const long long W_0668 = 12638463458970;
// N_GEN 1282 nereza.lst:1410 OBJECT 0267723707777232 [PROVED]
static const long long W_0669 = 4449217159182;
// N_GEN 1284 nereza.lst:1412 OBJECT 0100575200420016 [TESTED] N2 L:
// +РА/Х=075752 +extra 00000
static const long long W_0670 = 260566589406982;
// N_GEN 1286 nereza.lst:1414 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0671 = 123712892342662;
// N_GEN 1291 nereza.lst:1419 OBJECT 3410204700110606 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0672 = 899976851805;
// N_GEN 1294 nereza.lst:1422 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0673 = 123163889516545;
// N_GEN 1296 nereza.lst:1424 OBJECT 3400212370440001 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0674 = 623068901864;
// N_GEN 1298 nereza.lst:1426 OBJECT 0011042163170750 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 10000
static const long long W_0675 = 9895620178124;
// N_GEN 1300 nereza.lst:1429 OBJECT 0220000073170314 [TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_0676 = 123713643934169;
// N_GEN 1301 nereza.lst:1430 OBJECT 3410212363170731 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0677 = 18141941899860;
// N_GEN 1303 nereza.lst:1432 OBJECT 0410000000121124 [TESTED] N2 R:
// +КОМАР/КЛГК=001124 +extra 20000
static const long long W_0678 = 623492431544;
// N_GEN 1305 nereza.lst:1434 OBJECT 0011045302677270 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0679 = 691406601952;
// N_GEN 1307 nereza.lst:1436 OBJECT 0012037302677340 [TESTED] N2 L:
// +КОМАР/Е2=000373 +extra 20000
static const long long W_0680 = 567506149765;
// N_GEN 1309 nereza.lst:1438 OBJECT 0010204200120605 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0681 = 622771041592;
// N_GEN 1311 nereza.lst:1440 OBJECT 0011040002772470 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0682 = 2336479109169;
// N_GEN 1313 nereza.lst:1442 OBJECT 0042000100360061 [PROVED]
static const long long W_0683 = 21549319207;
// N_GEN 1315 nereza.lst:1446 OBJECT 0000240434102047 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0684 = 623055593556;
// N_GEN 1317 nereza.lst:1448 OBJECT 0011042100360124 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 10000
static const long long W_0685 = 914895196372;
// N_GEN 1319 nereza.lst:1450 OBJECT 0015240400150324 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0686 = 125619429540351;
// N_GEN 1321 nereza.lst:1452 OBJECT 3444001536300777 [TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0687 = 134140418793540;
// N_GEN 1323 nereza.lst:1454 OBJECT 3640000000620104 [PROVED]
static const long long W_0688 = 231172437221678;
// N_GEN 1325 nereza.lst:1456 OBJECT 6444000700120456 [TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 20000
static const long long W_0689 = 13148270658594;
// N_GEN 1327 nereza.lst:1458 OBJECT 0277252200102042 [TESTED] N2 L:
// +АРФА/ПРООТВ=072522 +extra 00000
static const long long W_0690 = 693721141504;
// N_GEN 1329 nereza.lst:1460 OBJECT 0012060500110400 [TESTED] N2 L:
// +КОМАР/АДМАРХ=000605 +extra 20000
static const long long W_0691 = 13126577717802;
// N_GEN 1331 nereza.lst:1462 OBJECT 0277010500101052 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0692 = 2062121174282;
// N_GEN 1333 nereza.lst:1464 OBJECT 0036004000002412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0693 = 559067205931;
// N_GEN 1335 nereza.lst:1466 OBJECT 0010105300110453 [TESTED] N2 L:
// +КОМАР/МДДУБ=001053 +extra 00000
static const long long W_0694 = 2062389662986;
// N_GEN 1337 nereza.lst:1468 OBJECT 0036006000152412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 50000
static const long long W_0695 = 13676317310976;
// N_GEN 1339 nereza.lst:1470 OBJECT 0307010402200000 [TESTED] N2 L:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0696 = 29137463574504;
// N_GEN 1340 nereza.lst:1472 OBJECT 0650003012477750 [TESTED] N2 L:
// +КОМАР/ДГК=000030 +extra 00000
static const long long W_0697 = 567506149765;
// N_GEN 1342 nereza.lst:1474 OBJECT 0010204200120605 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0698 = 622780350464;
// N_GEN 1344 nereza.lst:1476 OBJECT 0011040046400000 [TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0699 = 13188713807873;
// N_GEN 1346 nereza.lst:1478 OBJECT 0277727446400001 [PROVED]
static const long long W_0700 = 64321397260288;
// N_GEN 1348 nereza.lst:1480 OBJECT 1647777602200000 [PROVED]
static const long long W_0701 = 18142025745669;
// N_GEN 1349 nereza.lst:1482 OBJECT 0410000500002405 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0702 = 567506145536;
// N_GEN 1351 nereza.lst:1484 OBJECT 0010204200110400 [TESTED] N2 L:
// +КОМАР/АДМИНТ=002042 +extra 00000
static const long long W_0703 = 186916977475266;
// N_GEN 1353 nereza.lst:1486 OBJECT 5240000002677302 [PROVED]
static const long long W_0704 = 9895621227701;
// N_GEN 1355 nereza.lst:1489 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0705 = 13188815519745;
// N_GEN 1356 nereza.lst:1490 OBJECT 0277730252400001 [PROVED]
static const long long W_0706 = 567489332485;
// N_GEN 1358 nereza.lst:1492 OBJECT 0010204100002405 [TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_0707 = 18141991990453;
// N_GEN 1360 nereza.lst:1494 OBJECT 0410000277172265 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0708 = 204509180296907;
// N_GEN 1362 nereza.lst:1496 OBJECT 5640000102677313 [PROVED]
static const long long W_0709 = 204509174202077;
// N_GEN 1364 nereza.lst:1498 OBJECT 5640000053477335 [PROVED]
static const long long W_0710 = 174817266401282;
// N_GEN 1366 nereza.lst:1500 OBJECT 4757732104100002 [TESTED] N2 R:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0711 = 622754529282;
// N_GEN 1368 nereza.lst:1502 OBJECT 0011037704000002 [TESTED] N2 L:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0712 = 549756862470;
// N_GEN 1370 nereza.lst:1504 OBJECT 0010000004000006 [TESTED] N2 R:
// +КОМАР/ШИФПОЛ=000006 +extra 00000
static const long long W_0713 = 17592304533512;
// N_GEN 1372 nereza.lst:1506 OBJECT 0400000704000010 [TESTED] N2 L:
// +КОМАР/ШИФПОЛ=000006 +literal 00001 +extra 00000
static const long long W_0714 = 17592253743104;
// N_GEN 1374 nereza.lst:1508 OBJECT 0400000402200000 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0715 = 174817265352982;
// N_GEN 1375 nereza.lst:1512 OBJECT 4757732100100426 [TESTED] N2 R:
// +КОМАР/Е28П13=000426 +extra 00000
static const long long W_0716 = 897666027524;
// N_GEN 1377 nereza.lst:1514 OBJECT 0015040104110004 [TESTED] N2 L:
// +КОМАР/Е48П32=000401 +extra 50000
static const long long W_0717 = 18279448969220;
// N_GEN 1379 nereza.lst:1516 OBJECT 0412000404000004 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 20000
static const long long W_0718 = 18142025781504;
// N_GEN 1381 nereza.lst:1518 OBJECT 0410000500110400 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0719 = 17592271011850;
// N_GEN 1383 nereza.lst:1520 OBJECT 0400000504100012 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0720 = 622737752074;
// N_GEN 1385 nereza.lst:1522 OBJECT 0011037604000012 [TESTED] N2 L:
// +КОМАР/Е48П16=000376 +extra 10000
static const long long W_0721 = 18141992227096;
// N_GEN 1387 nereza.lst:1524 OBJECT 0410000300110430 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0722 = 21543026691;
// N_GEN 1389 nereza.lst:1526 OBJECT 0000240404100003 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0723 = 622838120150;
// N_GEN 1391 nereza.lst:1528 OBJECT 0011040402677326 [TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0724 = 553379747076;
// N_GEN 1393 nereza.lst:1530 OBJECT 0010033000152404 [TESTED] N2 L:
// +КОМАР/Е37=000330 +extra 00000
static const long long W_0725 = 21542535168;
// N_GEN 1395 nereza.lst:1532 OBJECT 0000240402200000 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0726 = 18141992227086;
// N_GEN 1396 nereza.lst:1534 OBJECT 0410000300110416 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0727 = 12639434473700;
// N_GEN 1398 nereza.lst:1536 OBJECT 0267733100100344 [TESTED] N2 R:
// +КОМАР/Е25=000344 +extra 00000
static const long long W_0728 = 914895144196;
// N_GEN 1400 nereza.lst:1538 OBJECT 0015240400002404 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0729 = 571298807811;
// N_GEN 1402 nereza.lst:1540 OBJECT 0010240404000003 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0730 = 29137280433853;
// N_GEN 1404 nereza.lst:1542 OBJECT 0650001517777275 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 +extra 00000
static const long long W_0731 = 29137078058684;
// N_GEN 1406 nereza.lst:1544 OBJECT 0650000113777274 [PROVED]
static const long long W_0732 = 29669634899626;
// N_GEN 1408 nereza.lst:1546 OBJECT 0657600003077252 [PROVED]
static const long long W_0733 = 549771182068;
// N_GEN 1410 nereza.lst:1548 OBJECT 0010000072477764 [TESTED] N2 R:
// -КОМАР/LСВЯЗ=000015 +literal 00001 +extra 00000
static const long long W_0734 = 256186411646976;
// N_GEN 1412 nereza.lst:1550 OBJECT 7220001404000000 [TESTED] N2 L:
// +КОМАР/LСВЯЗ=000015 -literal 00001 +extra 00000
static const long long W_0735 = 263877926092506;
// N_GEN 1414 nereza.lst:1552 OBJECT 7377733603077332 [PROVED]
static const long long W_0736 = 20066140323637;
// N_GEN 1416 nereza.lst:1554 OBJECT 0444000312477465 [TESTED] N2 R:
// -КОМАР/БЮДЧ=000314 +literal 00001 +extra 00000
static const long long W_0737 = 64321497366528;
// N_GEN 1418 nereza.lst:1556 OBJECT 1650000400100000 [TESTED] N2 L:
// +КОМАР/БЮДН=000004 +extra 00000
static const long long W_0738 = 52776628420608;
// N_GEN 1420 nereza.lst:1558 OBJECT 1400000414100000 [TESTED] N2 L:
// +КОМАР/ПАРАБЮ=000004 +extra 00000
static const long long W_0739 = 21558756386;
// N_GEN 1422 nereza.lst:1560 OBJECT 0000240500102042 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0740 = 9895621227701;
// N_GEN 1424 nereza.lst:1563 OBJECT 0220000077172265 [TESTED] N2 R:
// +АРФА/ПРОШИФ=072265 +extra 00000
static const long long W_0741 = 12639718244348;
// N_GEN 1425 nereza.lst:1564 OBJECT 0267735172477774 [TESTED] N2 R:
// -КОМАР/БЮДL=000005 +literal 00001 +extra 00000
static const long long W_0742 = 549756403712;
// N_GEN 1427 nereza.lst:1566 OBJECT 0010000002200000 [PROVED]
static const long long W_0743 = 256186279526400;
// N_GEN 1428 nereza.lst:1568 OBJECT 7220000414000000 [TESTED] N2 L:
// +КОМАР/БЮДL=000005 -literal 00001 +extra 00000
static const long long W_0744 = 263878076858368;
// N_GEN 1430 nereza.lst:1570 OBJECT 7377734702200000 [PROVED]
static const long long W_0745 = 64321517256418;
// N_GEN 1431 nereza.lst:1572 OBJECT 1650000513777342 [TESTED] N2 L:
// +КОМАР/БЮДL=000005 +extra 00000
static const long long W_0746 = 18142059340029;
// N_GEN 1433 nereza.lst:1576 OBJECT 0410000700120375 [TESTED] N2 L:
// +КОМАР/ГОРБЮ=000003 +КОМАР/БЮДН=000004 +extra 00000
static const long long W_0747 = 13188402806789;
// N_GEN 1435 nereza.lst:1578 OBJECT 0277725204100005 [TESTED] N2 R:
// +КОМАР/АБЮ=000001 +КОМАР/БЮДН=000004 +extra 00000
static const long long W_0748 = 623173959685;
// N_GEN 1437 nereza.lst:1580 OBJECT 0011043004000005 [TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0749 = 13738158129152;
// N_GEN 1439 nereza.lst:1582 OBJECT 0307725202200000 [PROVED]
static const long long W_0750 = 123713261405450;
// N_GEN 1440 nereza.lst:1584 OBJECT 3410207500002412 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0751 = 13158746981415;
// N_GEN 1442 nereza.lst:1586 OBJECT 0277370234102047 [TESTED] N2 L:
// +РА/ОШЭК=073702 +extra 00000
static const long long W_0752 = 623844751298;
// N_GEN 1444 nereza.lst:1588 OBJECT 0011050002673702 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0753 = 2199040155691;
// N_GEN 1446 nereza.lst:1590 OBJECT 0040000100360053 [PROVED]
static const long long W_0754 = 123163152019647;
// N_GEN 1448 nereza.lst:1592 OBJECT 3400204773170277 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0755 = 559550361949;
// N_GEN 1450 nereza.lst:1594 OBJECT 0010110763170535 [TESTED] N2 L:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0756 = 9795944461;
// N_GEN 1452 nereza.lst:1596 OBJECT 0000110770440015 [TESTED] N2 L:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0757 = 553984262144;
// N_GEN 1454 nereza.lst:1598 OBJECT 0010037402200000 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0758 = 899976851805;
// N_GEN 1455 nereza.lst:1600 OBJECT 0015061263170535 [TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0759 = 123163520417794;
// N_GEN 1457 nereza.lst:1602 OBJECT 3400207570440002 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0760 = 1106054864984;
// N_GEN 1459 nereza.lst:1604 OBJECT 0020060600360130 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 00000
static const long long W_0761 = 123163880587264;
// N_GEN 1461 nereza.lst:1606 OBJECT 3400212326400000 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0762 = 46729650667496;
// N_GEN 1463 nereza.lst:1608 OBJECT 1250003016477750 [TESTED] N2 L:
// +КОМАР/ДГК=000030 +extra 00000
static const long long W_0763 = 81913583304704;
// N_GEN 1465 nereza.lst:1610 OBJECT 2247777602200000 [PROVED]
static const long long W_0764 = 35734162542830;
// N_GEN 1466 nereza.lst:1612 OBJECT 1010000204110356 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0765 = 12640295976961;
// N_GEN 1468 nereza.lst:1614 OBJECT 0267741426400001 [PROVED]
static const long long W_0766 = 35871602507778;
// N_GEN 1470 nereza.lst:1616 OBJECT 1012000210000002 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 20000
static const long long W_0767 = 554489122821;
// N_GEN 1472 nereza.lst:1618 OBJECT 0010043210110005 [TESTED] N2 L:
// +КОМАР/Е24П13=000432 +extra 00000
static const long long W_0768 = 35871652839429;
// N_GEN 1474 nereza.lst:1620 OBJECT 1012000510000005 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 20000
static const long long W_0769 = 35734295711998;
// N_GEN 1476 nereza.lst:1622 OBJECT 1010001200110376 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0770 = 35184539894318;
// N_GEN 1478 nereza.lst:1624 OBJECT 1000001200101056 [TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0771 = 18214655065863;
// N_GEN 1480 nereza.lst:1626 OBJECT 0411035602677407 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0772 = 35734161494252;
// N_GEN 1482 nereza.lst:1628 OBJECT 1010000200110354 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0773 = 12640213566547;
// N_GEN 1484 nereza.lst:1630 OBJECT 0267740734102123 [TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0774 = 186917003785311;
// N_GEN 1486 nereza.lst:1632 OBJECT 5240000147172137 [TESTED] N2 R:
// +АРФА/ЗАКРИО=072137 +extra 00000
static const long long W_0775 = 35734162542837;
// N_GEN 1488 nereza.lst:1634 OBJECT 1010000204110365 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0776 = 12640292216834;
// N_GEN 1490 nereza.lst:1636 OBJECT 0267741410120002 [TESTED] N2 R:
// +КОМАР/ХОЗ=000002 +extra 20000
static const long long W_0777 = 35184405676255;
// N_GEN 1492 nereza.lst:1638 OBJECT 1000000200100337 [TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0778 = 35802916626436;
// N_GEN 1494 nereza.lst:1642 OBJECT 1011000410120004 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 10000
static const long long W_0779 = 35184439787520;
// N_GEN 1496 nereza.lst:1644 OBJECT 1000000402200000 [TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0780 = 35734185616423;
// N_GEN 1497 nereza.lst:1646 OBJECT 1010000334122047 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0781 = 623291137810;
// N_GEN 1499 nereza.lst:1648 OBJECT 0011043702777422 [TESTED] N2 L:
// +КОМАР/Е24П22=000437 +extra 10000
static const long long W_0782 = 35734211825971;
// N_GEN 1501 nereza.lst:1650 OBJECT 1010000500110463 [TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0783 = 12640398115879;
// N_GEN 1503 nereza.lst:1652 OBJECT 0267742234102047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0784 = 35871619284995;
// N_GEN 1505 nereza.lst:1654 OBJECT 1012000310000003 [TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 20000
static const long long W_0785 = 98956063866880;
// N_GEN 1507 nereza.lst:1656 OBJECT 2640000102200000 [PROVED]
static const long long W_0786 = 123713630548215;
// N_GEN 1508 nereza.lst:1658 OBJECT 3410212300130367 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0787 = 123163877474317;
// N_GEN 1510 nereza.lst:1660 OBJECT 3400212312500015 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0788 = 87956570931201;
// N_GEN 1512 nereza.lst:1662 OBJECT 2377737412500001 [PROVED]
static const long long W_0789 = 692446081276;
// N_GEN 1514 nereza.lst:1664 OBJECT 0012047100130374 [TESTED] N2 L:
// +КОМАР/Е7Е6=000471 +extra 20000
static const long long W_0790 = 123163879571454;
// N_GEN 1516 nereza.lst:1666 OBJECT 3400212322477776 [TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0791 = 70364388294425;
// N_GEN 1518 nereza.lst:1668 OBJECT 1777737427477431 [PROVED]
static const long long W_0792 = 123713274835345;
// N_GEN 1520 nereza.lst:1670 OBJECT 3410207563170621 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0793 = 123713274835417;
// N_GEN 1522 nereza.lst:1672 OBJECT 3410207563170731 [TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0794 = 35734127972742;
// N_GEN 1524 nereza.lst:1674 OBJECT 1010000000210606 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0795 = 13189676827182;
// N_GEN 1526 nereza.lst:1676 OBJECT 0277736600101056 [TESTED] N2 R:
// +КОМАР/ШКЭВМ=001056 +extra 00000
static const long long W_0796 = 18214655065889;
// N_GEN 1528 nereza.lst:1678 OBJECT 0411035602677441 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0797 = 559550362001;
// N_GEN 1530 nereza.lst:1680 OBJECT 0010110763170621 [TESTED] N2 L:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0798 = 9895621227631;
// N_GEN 1532 nereza.lst:1683 OBJECT 0220000077172157 [TESTED] N2 R:
// +АРФА/ПРОВИО=072157 +extra 00000
static const long long W_0799 = 239715093610496;
// N_GEN 1533 nereza.lst:1684 OBJECT 6640240500100000 [TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0800 = 9895604813946;
// N_GEN 1535 nereza.lst:1687 OBJECT 0220000000500172 [PROVED]
static const long long W_0801 = 559885906269;
// N_GEN 1536 nereza.lst:1688 OBJECT 0010113363170535 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0802 = 10131488781;
// N_GEN 1538 nereza.lst:1690 OBJECT 0000113370440015 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0803 = 240243363676160;
// N_GEN 1540 nereza.lst:1692 OBJECT 6650000426400000 [TESTED] N2 L:
// +КОМАР/НВТ=000004 +extra 00000
static const long long W_0804 = 257829796611111;
// N_GEN 1542 nereza.lst:1694 OBJECT 7247725534102047 [TESTED] N2 L:
// -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
static const long long W_0805 = 2062732493863;
// N_GEN 1544 nereza.lst:1696 OBJECT 0036010434002047 [TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0806 = 229248198550567;
// N_GEN 1546 nereza.lst:1698 OBJECT 6410000134122047 [TESTED] N2 L:
// +КОМАР/СВЕВТ=000001 +extra 00000
static const long long W_0807 = 623391801132;
// N_GEN 1548 nereza.lst:1700 OBJECT 0011044502777454 [TESTED] N2 L:
// +КОМАР/Е20П18=000445 +extra 10000
static const long long W_0808 = 98956076941313;
// N_GEN 1550 nereza.lst:1702 OBJECT 2640000164100001 [TESTED] N2 R:
// +КОМАР/СВЕВТ=000001 +extra 00000
static const long long W_0809 = 123850331312357;
// N_GEN 1552 nereza.lst:1706 OBJECT 3412204700150345 [TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 20000
static const long long W_0810 = 228698449018880;
// N_GEN 1554 nereza.lst:1708 OBJECT 6400000164100000 [TESTED] N2 L:
// +КОМАР/СВЕВТ=000001 +extra 00000
static const long long W_0811 = 897074593792;
// N_GEN 1556 nereza.lst:1710 OBJECT 0015033564000000 [TESTED] N2 L:
// +КОМАР/Е32=000335 +extra 50000
static const long long W_0812 = 240243356729126;
// N_GEN 1558 nereza.lst:1712 OBJECT 6650000373777446 [TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_0813 = 103900342420059;
// N_GEN 1560 nereza.lst:1714 OBJECT 2747745700101133 [TESTED] N2 R:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0814 = 9895618081169;
// N_GEN 1562 nereza.lst:1717 OBJECT 0220000063170621 [TESTED] N2 R:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_0815 = 559885906393;
// N_GEN 1563 nereza.lst:1718 OBJECT 0010113363170731 [TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0816 = 13676334088192;
// N_GEN 1565 nereza.lst:1720 OBJECT 0307010502200000 [TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000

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
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // === SECTION: УНОБЛ ===
    // --- WORD 0000 @ 076000 ---
// GENERATED/FROM-LST nereza.lst:21 N_GEN 0032 КОМАНДА 13 010 0000 УНОБЛ СЧ
// ХОЗ(М13)
// GENERATED/FROM-LST nereza.lst:22 N_GEN 0033 КОМАНДА 00 011 0000  И     Е14П8
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е14П8=000462 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000200110462
    // TEXT Р^ 0^ 2 _ ↑^ Т
    emit_text_word(TEXT_00, f);
    // === SECTION: .S1 ===
    // --- WORD 0001 @ 076001 ---
// GENERATED/FROM-LST nereza.lst:25 N_GEN 0036 КОМАНДА 00 27  0000  ПЕ    ОБЛЗ
// GENERATED/FROM-LST nereza.lst:26 N_GEN 0037 КОМАНДА 13 010 0000 СЧ ГК+1(М13)
// GENERATED/N2 L: +РА/ОБЛЗ=074423 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277442354100000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 076002 ---
// GENERATED/FROM-LST nereza.lst:27 N_GEN 0038 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:28 N_GEN 0039 КОМАНДА 00 27  0000  ПЕ    КТЛОБЛ
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +РА/КТЛОБЛ=073705 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043002773705
    emit_word(W_0002, f);
    // --- WORD 0003 @ 076003 ---
// GENERATED/FROM-LST nereza.lst:29 N_GEN 0040 КОМАНДА 13 010 0000 СЧ ПАРДЛ(М13)
// GENERATED/FROM-LST nereza.lst:30 N_GEN 0041 КОМАНДА 00 011 0000  И     Е24П22
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П22=000437 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000300110437
    // TEXT Р^ 0^ 3 _ ↑^ :
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 076004 ---
// GENERATED/FROM-LST nereza.lst:31 N_GEN 0042 КОМАНДА 00 27  0000  ПЕ    ЖДИ
// GENERATED/FROM-LST nereza.lst:32 N_GEN 0043 КОМАНДА 13 010 0000 СЧ
// БОББЮД(М13)
// GENERATED/N2 L: +РА/ЖДИ=074317 +extra 00000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277431754100005
    emit_word(W_0004, f);
    // --- WORD 0005 @ 076005 ---
// GENERATED/FROM-LST nereza.lst:33 N_GEN 0044 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:34 N_GEN 0045 КОМАНДА 13 010 0000 СЧ ПАРДЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204754100003
    emit_word(W_0005, f);
    // --- WORD 0006 @ 076006 ---
// GENERATED/FROM-LST nereza.lst:35 N_GEN 0046 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:36 N_GEN 0047 КОМАНДА 13 010 0000 СЧ ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207554100002
    emit_word(W_0006, f);
    // --- WORD 0007 @ 076007 ---
// GENERATED/FROM-LST nereza.lst:37 N_GEN 0048 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:38 N_GEN 0049 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212300360130
    emit_word(W_0007, f);
    // --- WORD 0008 @ 076010 ---
// GENERATED/FROM-LST nereza.lst:39 N_GEN 0050 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/FROM-LST nereza.lst:40 N_GEN 0051 КОМАНДА 13 010 0000 СЧ ГК+1(М13)
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400230154100000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 076011 ---
// GENERATED/FROM-LST nereza.lst:41 N_GEN 0052 КОМАНДА 07 015 0000 ИЛИ ИМЯ1(М7)
// GENERATED/FROM-LST nereza.lst:42 N_GEN 0053 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 50000
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415230134002301
    emit_word(W_0009, f);
    // --- WORD 0010 @ 076012 ---
// GENERATED/FROM-LST nereza.lst:43 N_GEN 0054 КОМАНДА 13 010 0000 СЧ ГК(М13)
// GENERATED/FROM-LST nereza.lst:44 N_GEN 0055 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000034002253
    emit_word(W_0010, f);
    // --- WORD 0011 @ 076013 ---
// GENERATED/FROM-LST nereza.lst:45 N_GEN 0056 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:46 N_GEN 0057 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215157171037
    emit_word(W_0011, f);
    // --- WORD 0012 @ 076014 ---
// GENERATED/FROM-LST nereza.lst:47 N_GEN 0058 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:48 N_GEN 0059 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170731
    emit_word(W_0012, f);
    // --- WORD 0013 @ 076015 ---
// GENERATED/FROM-LST nereza.lst:49 N_GEN 0060 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:50 N_GEN 0061 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217734002151
    emit_word(W_0013, f);
    // --- WORD 0014 @ 076016 ---
// GENERATED/FROM-LST nereza.lst:51 N_GEN 0062 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:52 N_GEN 0063 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110463
    emit_word(W_0014, f);
    // --- WORD 0015 @ 076017 ---
// GENERATED/FROM-LST nereza.lst:53 N_GEN 0064 КОМАНДА 00 26 76022  ПО    G76023
// GENERATED/FROM-LST nereza.lst:54 N_GEN 0065 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267602234102177
    emit_word(W_0015, f);
    // --- WORD 0016 @ 076020 ---
// GENERATED/FROM-LST nereza.lst:55 N_GEN 0066 КОМАНДА 15 24 0000 УИА НЗНЕР(М15)
// GENERATED/FROM-LST nereza.lst:56 N_GEN 0067 КОМАНДА 17 24 0000 УИА ВВОА(М17)
// GENERATED/N2 L: +КОМАР/НЗНЕР=000004 +extra 00000
// GENERATED/N2 R: +АРФА/ВВОА=072564 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000476472564
    emit_word(W_0016, f);
    // --- WORD 0017 @ 076021 ---
// GENERATED/FROM-LST nereza.lst:58 N_GEN 0068 КОМАНДА 16 31 0000 ПВ МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073171211
    emit_word(W_0017, f);
    // === SECTION: G76023 ===
    // --- WORD 0018 @ 076022 ---
// GENERATED/FROM-LST nereza.lst:59 N_GEN 0069 КОМАНДА 00 010 0000 G76023 СЧ
// РЕЖИМЫ
// GENERATED/FROM-LST nereza.lst:60 N_GEN 0070 КОМАНДА 00 011 0000  И     ЕБЮД
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕБЮД=000373 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010171700110373
    emit_word(W_0018, f);
    // --- WORD 0019 @ 076023 ---
// GENERATED/FROM-LST nereza.lst:61 N_GEN 0071 КОМАНДА 00 27 76046  ПЕ    G76047
// GENERATED/FROM-LST nereza.lst:62 N_GEN 0072 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277604634102075
    emit_word(W_0019, f);
    // --- WORD 0020 @ 076024 ---
// GENERATED/FROM-LST nereza.lst:63 N_GEN 0073 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST nereza.lst:64 N_GEN 0074 КОМАНДА 00 26 76046  ПО    G76047
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302676046
    // TEXT _ ↑^ Л - ␤ Ж
    emit_text_word(TEXT_02, f);
    // --- WORD 0021 @ 076025 ---
// GENERATED/FROM-LST nereza.lst:65 N_GEN 0075 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:66 N_GEN 0076 КОМАНДА 12 31 0000 ПВ ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204753172412
    emit_word(W_0021, f);
    // --- WORD 0022 @ 076026 ---
// GENERATED/FROM-LST nereza.lst:67 N_GEN 0077 КОМАНДА 00 26 76030  ПО    G76031
// GENERATED/FROM-LST nereza.lst:68 N_GEN 0078 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267603034102225
    emit_word(W_0022, f);
    // --- WORD 0023 @ 076027 ---
// GENERATED/FROM-LST nereza.lst:69 N_GEN 0079 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST nereza.lst:70 N_GEN 0080 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005034002225
    emit_word(W_0023, f);
    // === SECTION: G76031 ===
    // --- WORD 0024 @ 076030 ---
// GENERATED/FROM-LST nereza.lst:71 N_GEN 0081 КОМАНДА 07 010 0000 G76031 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:72 N_GEN 0082 КОМАНДА 13 31 0000 ПВ ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172376
    emit_word(W_0024, f);
    // --- WORD 0025 @ 076031 ---
// GENERATED/FROM-LST nereza.lst:73 N_GEN 0083 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:74 N_GEN 0084 КОМАНДА 15 010 0000 СЧ ГОРБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222564100003
    emit_word(W_0025, f);
    // --- WORD 0026 @ 076032 ---
// GENERATED/FROM-LST nereza.lst:75 N_GEN 0085 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST nereza.lst:76 N_GEN 0086 КОМАНДА 00 26 76045  ПО    G76046
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037502676045
    emit_word(W_0026, f);
    // --- WORD 0027 @ 076033 ---
// GENERATED/FROM-LST nereza.lst:77 N_GEN 0087 КОМАНДА 15 044 0012 УИИ М12(М15)
// GENERATED/FROM-LST nereza.lst:78 N_GEN 0088 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6444001234102225
    emit_word(W_0027, f);
    // --- WORD 0028 @ 076034 ---
// GENERATED/FROM-LST nereza.lst:82 N_GEN 0089 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171037
    emit_word(W_0028, f);
    // --- WORD 0029 @ 076035 ---
// GENERATED/FROM-LST nereza.lst:83 N_GEN 0090 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/FROM-LST nereza.lst:84 N_GEN 0091 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5044001534102123
    emit_word(W_0029, f);
    // --- WORD 0030 @ 076036 ---
// GENERATED/FROM-LST nereza.lst:85 N_GEN 0092 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST nereza.lst:86 N_GEN 0093 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012100110500
    emit_word(W_0030, f);
    // --- WORD 0031 @ 076037 ---
// GENERATED/FROM-LST nereza.lst:87 N_GEN 0094 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST nereza.lst:88 N_GEN 0095 КОМАНДА 17 31 0000 ПВ ТИПТИП(М17)
// GENERATED/N2 R: +АРФА/ТИПТИП=072445 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000077172445
    emit_word(W_0031, f);
    // --- WORD 0032 @ 076040 ---
// GENERATED/FROM-LST nereza.lst:89 N_GEN 0096 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST nereza.lst:90 N_GEN 0097 КОМАНДА 17 31 0000 ПВ ДАЙВИД(М17)
// GENERATED/N2 R: +АРФА/ДАЙВИД=072441 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000177172441
    emit_word(W_0032, f);
    // --- WORD 0033 @ 076041 ---
// GENERATED/FROM-LST nereza.lst:91 N_GEN 0098 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:92 N_GEN 0099 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043000002404
    // TEXT _ ↑^ ] _ 5 4
    emit_text_word(TEXT_03, f);
    // --- WORD 0034 @ 076042 ---
// GENERATED/FROM-LST nereza.lst:93 N_GEN 0100 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:94 N_GEN 0101 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500110453
    emit_word(W_0034, f);
    // --- WORD 0035 @ 076043 ---
// GENERATED/FROM-LST nereza.lst:95 N_GEN 0102 КОМАНДА 00 013 0000  СЛЦ   РАБ
// GENERATED/FROM-LST nereza.lst:96 N_GEN 0103 КОМАНДА 14 31 0000 ПВ ЗАПРЕС(М14)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 30000
// GENERATED/N2 R: +АРФА/ЗАПРЕС=072457 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013240463172457
    emit_word(W_0035, f);
    // --- WORD 0036 @ 076044 ---
// GENERATED/FROM-LST nereza.lst:97 N_GEN 0104 КОМАНДА 00 30 76046  ПБ    G76047
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307604602200000
    // TEXT / ␤ Ж 9 _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: G76046 ===
    // --- WORD 0037 @ 076045 ---
// GENERATED/FROM-LST nereza.lst:99 N_GEN 0105 КОМАНДА 07 010 0000 G76046 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:100 N_GEN 0106 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222563170731
    emit_word(W_0037, f);
    // === SECTION: G76047 ===
    // --- WORD 0038 @ 076046 ---
// GENERATED/FROM-LST nereza.lst:101 N_GEN 0107 КОМАНДА 07 010 0000 G76047 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:102 N_GEN 0108 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215134002177
    emit_word(W_0038, f);
    // --- WORD 0039 @ 076047 ---
// GENERATED/FROM-LST nereza.lst:104 N_GEN 0109 КОМАНДА 13 31 0000 ПВ
// ДАЙГКЛ(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171624
    emit_word(W_0039, f);
    // --- WORD 0040 @ 076050 ---
// GENERATED/FROM-LST nereza.lst:105 N_GEN 0110 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:106 N_GEN 0111 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207500420015
    emit_word(W_0040, f);
    // --- WORD 0041 @ 076051 ---
// GENERATED/FROM-LST nereza.lst:108 N_GEN 0112 КОМАНДА 17 31 0000 ПВ
// ДАЙНКВ(М17)
// GENERATED/N2 R: +АРФА/ДАЙНКВ=071650 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077171650
    emit_word(W_0041, f);
    // --- WORD 0042 @ 076052 ---
// GENERATED/FROM-LST nereza.lst:109 N_GEN 0113 КОМАНДА 17 24 77777 УИА -1(М17)
// GENERATED/FROM-LST nereza.lst:110 N_GEN 0114 КОМАНДА 14 24 77776 УИА -2(М14)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647777762477776
    emit_word(W_0042, f);
    // === SECTION: G76054 ===
    // --- WORD 0043 @ 076053 ---
// GENERATED/FROM-LST nereza.lst:111 N_GEN 0115 КОМАНДА 16 010 0000 G76054 СЧ
// ГК(М16)
// GENERATED/FROM-LST nereza.lst:112 N_GEN 0116 КОМАНДА 00 26 76055 ПО G76056
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000002676055
    emit_word(W_0043, f);
    // --- WORD 0044 @ 076054 ---
// GENERATED/FROM-LST nereza.lst:113 N_GEN 0117 КОМАНДА 17 25 00001 СЛИА 1(М17)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650000102200000
    emit_word(W_0044, f);
    // === SECTION: G76056 ===
    // --- WORD 0045 @ 076055 ---
// GENERATED/FROM-LST nereza.lst:115 N_GEN 0118 КОМАНДА 16 25 0000 G76056 СЛИА
// LСВЯЗ(М16)
// GENERATED/FROM-LST nereza.lst:116 N_GEN 0119 КОМАНДА 14 37 76053 ЦИКЛ
// G76054(М14)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250001563776053
    emit_word(W_0045, f);
    // --- WORD 0046 @ 076056 ---
// GENERATED/FROM-LST nereza.lst:117 N_GEN 0120 КОМАНДА 17 35 76153 ПИНО
// G76154(М17)
// GENERATED/FROM-LST nereza.lst:118 N_GEN 0121 КОМАНДА 16+01000001 СЧ
// СВЯЗИ-LКВА+1(М16)
// GENERATED/N2 R: +КОМАР/СВЯЗИ=000047 -КОМАР/LКВА=000050 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7757615370100000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 076057 ---
// GENERATED/FROM-LST nereza.lst:119 N_GEN 0122 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:120 N_GEN 0123 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212300100000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 076060 ---
// GENERATED/FROM-LST nereza.lst:121 N_GEN 0124 КОМАНДА 16+00000001 ЗП
// СВЯЗИ-LКВА+1(М16)
// GENERATED/FROM-LST nereza.lst:122 N_GEN 0125 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/СВЯЗИ=000047 -КОМАР/LКВА=000050 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000034102177
    emit_word(W_0048, f);
    // --- WORD 0049 @ 076061 ---
// GENERATED/FROM-LST nereza.lst:123 N_GEN 0126 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST nereza.lst:124 N_GEN 0127 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 R: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110473
    emit_word(W_0049, f);
    // --- WORD 0050 @ 076062 ---
// GENERATED/FROM-LST nereza.lst:125 N_GEN 0128 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST nereza.lst:126 N_GEN 0129 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001200420016
    // TEXT 2 _ + 2 А .
    emit_text_word(TEXT_05, f);
    // --- WORD 0051 @ 076063 ---
// GENERATED/FROM-LST nereza.lst:127 N_GEN 0130 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/FROM-LST nereza.lst:128 N_GEN 0131 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045700400011
    // TEXT _ ↑^ П 2 _ 9
    emit_text_word(TEXT_06, f);
    // --- WORD 0052 @ 076064 ---
// GENERATED/FROM-LST nereza.lst:129 N_GEN 0132 КОМАНДА 11 010 0000 СЧ ШКВА(М11)
// GENERATED/FROM-LST nereza.lst:130 N_GEN 0133 КОМАНДА 00 26 76067 ПО G76070
// GENERATED/N2 L: +КОМАР/ШКВА=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4410000202676067
    // TEXT ⏨^ 0^ 2 - ␤ Ч
    emit_text_word(TEXT_07, f);
    // --- WORD 0053 @ 076065 ---
// GENERATED/FROM-LST nereza.lst:131 N_GEN 0134 КОМАНДА 12 015 0000 ИЛИ Е25(М12)
// GENERATED/FROM-LST nereza.lst:132 N_GEN 0135 КОМАНДА 11 000 0000 ЗП ШКВА(М11)
// GENERATED/N2 L: +КОМАР/Е25=000344 +extra 50000
// GENERATED/N2 R: +КОМАР/ШКВА=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5015034444000002
    emit_word(W_0053, f);
    // --- WORD 0054 @ 076066 ---
// GENERATED/FROM-LST nereza.lst:133 N_GEN 0136 КОМАНДА 00 30 76102 ПБ G76103
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307610202200000
    // TEXT / ␤ I 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: G76070 ===
    // --- WORD 0055 @ 076067 ---
// GENERATED/FROM-LST nereza.lst:135 N_GEN 0137 КОМАНДА 00 010 0000 G76070 СЧ
// ЧТСЛУЖ
// GENERATED/FROM-LST nereza.lst:136 N_GEN 0138 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170535
    emit_word(W_0055, f);
    // --- WORD 0056 @ 076070 ---
// GENERATED/FROM-LST nereza.lst:137 N_GEN 0139 КОМАНДА 00 000 0000 ЗП ЧТСЛУЖ
// GENERATED/FROM-LST nereza.lst:138 N_GEN 0140 КОМАНДА 13 31 0000 ПВ
// ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000111457171037
    emit_word(W_0056, f);
    // --- WORD 0057 @ 076071 ---
// GENERATED/FROM-LST nereza.lst:139 N_GEN 0141 КОМАНДА 15 010 0000 СЧ КВАС(М15)
// GENERATED/FROM-LST nereza.lst:140 N_GEN 0142 КОМАНДА 07 012 0000 НТЖ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/КВАС=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000334122177
    emit_word(W_0057, f);
    // --- WORD 0058 @ 076072 ---
// GENERATED/FROM-LST nereza.lst:141 N_GEN 0143 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/FROM-LST nereza.lst:142 N_GEN 0144 КОМАНДА 00 26 76077 ПО G76100
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040202676077
    // TEXT _ ↑^ 2 - ␤ D
    emit_text_word(TEXT_09, f);
    // --- WORD 0059 @ 076073 ---
// GENERATED/FROM-LST nereza.lst:143 N_GEN 0145 КОМАНДА 15 010 0000 СЧ КВАС(М15)
// GENERATED/FROM-LST nereza.lst:146 N_GEN 0146 КОМАНДА 11 000 0000 ЗП ШКВА(М11)
// GENERATED/N2 L: +КОМАР/КВАС=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКВА=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000344000002
    // TEXT ∨^ 0^ 3 ⏨^ _ 2
    emit_text_word(TEXT_10, f);
    // --- WORD 0060 @ 076074 ---
// GENERATED/FROM-LST nereza.lst:147 N_GEN 0147 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:148 N_GEN 0148 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700110402
    emit_word(W_0060, f);
    // --- WORD 0061 @ 076075 ---
// GENERATED/FROM-LST nereza.lst:149 N_GEN 0149 КОМАНДА 15 000 0000 ЗП КВАС(М15)
// GENERATED/FROM-LST nereza.lst:150 N_GEN 0150 КОМАНДА 00 010 0000 СЧ ЧТСЛУЖ
// GENERATED/N2 L: +КОМАР/КВАС=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000300101114
    // TEXT ∨^ _ 3 _ 2^ Z
    emit_text_word(TEXT_11, f);
    // --- WORD 0062 @ 076076 ---
// GENERATED/FROM-LST nereza.lst:152 N_GEN 0151 КОМАНДА 14 31 0000 ПВ
// ЗАПИСЬ(М14)
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170621
    emit_word(W_0062, f);
    // === SECTION: G76100 ===
    // --- WORD 0063 @ 076077 ---
// GENERATED/FROM-LST nereza.lst:153 N_GEN 0152 КОМАНДА 00 010 0000 G76100 СЧ
// ЧТСЛУЖ
// GENERATED/FROM-LST nereza.lst:154 N_GEN 0153 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170731
    emit_word(W_0063, f);
    // --- WORD 0064 @ 076100 ---
// GENERATED/FROM-LST nereza.lst:155 N_GEN 0154 КОМАНДА 12 010 0000 СЧ Е25(М12)
// GENERATED/FROM-LST nereza.lst:156 N_GEN 0155 КОМАНДА 11 015 0000 ИЛИ
// ШКВА(М11)
// GENERATED/N2 L: +КОМАР/Е25=000344 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКВА=000002 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010034444150002
    emit_word(W_0064, f);
    // --- WORD 0065 @ 076101 ---
// GENERATED/FROM-LST nereza.lst:157 N_GEN 0156 КОМАНДА 11 000 0000 ЗП ШКВА(М11)
// GENERATED/N2 L: +КОМАР/ШКВА=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400000202200000
    // TEXT ⏨^ _ 2 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: G76103 ===
    // --- WORD 0066 @ 076102 ---
// GENERATED/FROM-LST nereza.lst:159 N_GEN 0157 КОМАНДА 07 010 0000 G76103 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:160 N_GEN 0158 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207563170616
    emit_word(W_0066, f);
    // --- WORD 0067 @ 076103 ---
// GENERATED/FROM-LST nereza.lst:161 N_GEN 0159 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:162 N_GEN 0160 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300110400
    emit_word(W_0067, f);
    // --- WORD 0068 @ 076104 ---
// GENERATED/FROM-LST nereza.lst:163 N_GEN 0161 КОМАНДА 00 26 76116 ПО G76117
// GENERATED/FROM-LST nereza.lst:164 N_GEN 0162 КОМАНДА 13 31 0000 ПВ
// ДАЙГКЛ(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267611657171624
    emit_word(W_0068, f);
    // --- WORD 0069 @ 076105 ---
// GENERATED/FROM-LST nereza.lst:165 N_GEN 0163 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:166 N_GEN 0164 КОМАНДА 15 22 0000 МОДА
// ГК+1(М15)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207566200000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 076106 ---
// GENERATED/FROM-LST nereza.lst:167 N_GEN 0165 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000002200000
    // TEXT К^ _ _ 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: G76110 ===
    // --- WORD 0071 @ 076107 ---
// GENERATED/FROM-LST nereza.lst:169 N_GEN 0166 КОМАНДА 07 010 0000 G76110 СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:170 N_GEN 0167 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700360130
    emit_word(W_0071, f);
    // --- WORD 0072 @ 076110 ---
// GENERATED/FROM-LST nereza.lst:171 N_GEN 0168 КОМАНДА 12 012 0000 НТЖ 0(М12)
// GENERATED/FROM-LST nereza.lst:172 N_GEN 0169 КОМАНДА 00 011 0000 И КНАЧКВ
// GENERATED/N2 R: +КОМАР/КНАЧКВ=001120 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5012000000111120
    // TEXT А^ А^ _ _ (^ ∨
    emit_text_word(TEXT_14, f);
    // --- WORD 0073 @ 076111 ---
// GENERATED/FROM-LST nereza.lst:173 N_GEN 0170 КОМАНДА 00 26 76144 ПО G76145
// GENERATED/FROM-LST nereza.lst:174 N_GEN 0171 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267614434102075
    emit_word(W_0073, f);
    // --- WORD 0074 @ 076112 ---
// GENERATED/FROM-LST nereza.lst:176 N_GEN 0172 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170731
    emit_word(W_0074, f);
    // --- WORD 0075 @ 076113 ---
// GENERATED/FROM-LST nereza.lst:177 N_GEN 0173 КОМАНДА 12 010 0000 СЧ 0(М12)
// GENERATED/FROM-LST nereza.lst:178 N_GEN 0174 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000057171625
    emit_word(W_0075, f);
    // --- WORD 0076 @ 076114 ---
// GENERATED/FROM-LST nereza.lst:179 N_GEN 0175 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:180 N_GEN 0176 КОМАНДА 15 22 0000 МОДА
// СВЯЗИ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/СВЯЗИ=000047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207566200047
    emit_word(W_0076, f);
    // --- WORD 0077 @ 076115 ---
// GENERATED/FROM-LST nereza.lst:181 N_GEN 0177 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST nereza.lst:182 N_GEN 0178 КОМАНДА 00 30 76107 ПБ G76110
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000003076107
    // TEXT К^ _ _ / ␤ R
    emit_text_word(TEXT_15, f);
    // --- WORD 0078 @ 076116 ---
// GENERATED/FROM-LST nereza.lst:185 N_GEN 0180 КОМАНДА 17 31 0000 ПВ ВЫЧКЛ(М17)
// GENERATED/N2 R: +АРФА/ВЫЧКЛ=071656 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077171656
    emit_word(W_0078, f);
    // --- WORD 0079 @ 076117 ---
// GENERATED/FROM-LST nereza.lst:186 N_GEN 0181 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:187 N_GEN 0182 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400360101
    emit_word(W_0079, f);
    // --- WORD 0080 @ 076120 ---
// GENERATED/FROM-LST nereza.lst:188 N_GEN 0183 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST nereza.lst:189 N_GEN 0184 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001000102404
    emit_word(W_0080, f);
    // --- WORD 0081 @ 076121 ---
// GENERATED/FROM-LST nereza.lst:190 N_GEN 0185 КОМАНДА 00 011 0000  И     Е1
// GENERATED/FROM-LST nereza.lst:191 N_GEN 0186 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037400400011
    emit_word(W_0081, f);
    // --- WORD 0082 @ 076122 ---
// GENERATED/FROM-LST nereza.lst:192 N_GEN 0187 КОМАНДА 00 010 0000 СЧ ЧТКЛЮЧ
// GENERATED/FROM-LST nereza.lst:193 N_GEN 0188 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111463170535
    emit_word(W_0082, f);
    // --- WORD 0083 @ 076123 ---
// GENERATED/FROM-LST nereza.lst:194 N_GEN 0189 КОМАНДА 00 000 0000 ЗП ЧТКЛЮЧ
// GENERATED/FROM-LST nereza.lst:195 N_GEN 0190 КОМАНДА 16 045 0010 СЛИ М10(М16)
// GENERATED/N2 L: +КОМАР/ЧТКЛЮЧ=001114 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000111470450010
    emit_word(W_0083, f);
    // --- WORD 0084 @ 076124 ---
// GENERATED/FROM-LST nereza.lst:196 N_GEN 0191 КОМАНДА 10 010 0000 СЧ КЛЮЧ(М10)
// GENERATED/FROM-LST nereza.lst:197 N_GEN 0192 КОМАНДА 11 35 76126 ПИНО
// G76127(М11)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000047576126
    emit_word(W_0084, f);
    // --- WORD 0085 @ 076125 ---
// GENERATED/FROM-LST nereza.lst:198 N_GEN 0193 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013002200000
    emit_word(W_0085, f);
    // === SECTION: G76127 ===
    // --- WORD 0086 @ 076126 ---
// GENERATED/FROM-LST nereza.lst:200 N_GEN 0194 КОМАНДА 07 000 0000 G76127 ЗП
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:201 N_GEN 0195 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207534102177
    emit_word(W_0086, f);
    // --- WORD 0087 @ 076127 ---
// GENERATED/FROM-LST nereza.lst:202 N_GEN 0196 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST nereza.lst:203 N_GEN 0197 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013034122075
    emit_word(W_0087, f);
    // --- WORD 0088 @ 076130 ---
// GENERATED/FROM-LST nereza.lst:204 N_GEN 0198 КОМАНДА 00 011 0000 И КНАЧКВ
// GENERATED/FROM-LST nereza.lst:205 N_GEN 0199 КОМАНДА 00 26 76134 ПО G76135
// GENERATED/N2 L: +КОМАР/КНАЧКВ=001120 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011112002676134
    emit_word(W_0088, f);
    // --- WORD 0089 @ 076131 ---
// GENERATED/FROM-LST nereza.lst:206 N_GEN 0200 КОМАНДА 07 22 0000 МОДА РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:207 N_GEN 0201 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620207552400000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 076132 ---
// GENERATED/FROM-LST nereza.lst:208 N_GEN 0202 КОМАНДА 14 24 76113 УИА
// G76110+4(М14)
// GENERATED/FROM-LST nereza.lst:211 N_GEN 0203 КОМАНДА 00 010 0000 СЧ ЧТСЛУЖ
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247611300101114
    emit_word(W_0090, f);
    // --- WORD 0091 @ 076133 ---
// GENERATED/FROM-LST nereza.lst:212 N_GEN 0204 КОМАНДА 00 30 0000 ПБ ОСВЗОН
// GENERATED/N2 L: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307073102200000
    emit_word(W_0091, f);
    // === SECTION: G76135 ===
    // --- WORD 0092 @ 076134 ---
// GENERATED/FROM-LST nereza.lst:214 N_GEN 0205 КОМАНДА 10 010 0000 G76135 СЧ
// КЛЮЧ(М10)
// GENERATED/FROM-LST nereza.lst:215 N_GEN 0206 КОМАНДА 11 34 76137 ПИО
// G76140(М11)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000047476137
    emit_word(W_0092, f);
    // --- WORD 0093 @ 076135 ---
// GENERATED/FROM-LST nereza.lst:216 N_GEN 0207 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:217 N_GEN 0208 КОМАНДА 07 015 0000 ИЛИ РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040034152123
    emit_word(W_0093, f);
    // --- WORD 0094 @ 076136 ---
// GENERATED/FROM-LST nereza.lst:218 N_GEN 0209 КОМАНДА 00 30 76142 ПБ G76143
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307614202200000
    emit_word(W_0094, f);
    // === SECTION: G76140 ===
    // --- WORD 0095 @ 076137 ---
// GENERATED/FROM-LST nereza.lst:220 N_GEN 0210 КОМАНДА 00 011 0000 G76140 И
// Е24П1
// GENERATED/FROM-LST nereza.lst:221 N_GEN 0211 КОМАНДА 10 000 0000 ЗП КЛЮЧ(М10)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043040000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 076140 ---
// GENERATED/FROM-LST nereza.lst:222 N_GEN 0212 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:223 N_GEN 0213 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300360050
    emit_word(W_0096, f);
    // --- WORD 0097 @ 076141 ---
// GENERATED/FROM-LST nereza.lst:224 N_GEN 0214 КОМАНДА 10 015 0000 ИЛИ
// КЛЮЧ(М10)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4015000002200000
    emit_word(W_0097, f);
    // === SECTION: G76143 ===
    // --- WORD 0098 @ 076142 ---
// GENERATED/FROM-LST nereza.lst:226 N_GEN 0215 КОМАНДА 10 000 0000 G76143 ЗП
// КЛЮЧ(М10)
// GENERATED/FROM-LST nereza.lst:227 N_GEN 0216 КОМАНДА 14 24 76151 УИА
// G76145+5(М14)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮЧ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000000062476151
    emit_word(W_0098, f);
    // --- WORD 0099 @ 076143 ---
// GENERATED/FROM-LST nereza.lst:228 N_GEN 0217 КОМАНДА 00 010 0000 СЧ ЧТСЛУЖ
// GENERATED/FROM-LST nereza.lst:229 N_GEN 0218 КОМАНДА 00 30 0000 ПБ ЗАПОСВ
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010111403070616
    emit_word(W_0099, f);
    // === SECTION: G76145 ===
    // --- WORD 0100 @ 076144 ---
// GENERATED/FROM-LST nereza.lst:230 N_GEN 0219 КОМАНДА 07 010 0000 G76145 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:231 N_GEN 0220 КОМАНДА 13 31 0000 ПВ
// ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207557171037
    emit_word(W_0100, f);
    // --- WORD 0101 @ 076145 ---
// GENERATED/FROM-LST nereza.lst:232 N_GEN 0221 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:233 N_GEN 0222 КОМАНДА 12 012 0000 НТЖ 0(М12)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212350120000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 076146 ---
// GENERATED/FROM-LST nereza.lst:234 N_GEN 0223 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:235 N_GEN 0224 КОМАНДА 12 012 0000 НТЖ 0(М12)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043050120000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 076147 ---
// GENERATED/FROM-LST nereza.lst:236 N_GEN 0225 КОМАНДА 12 000 0000 ЗП 0(М12)
// GENERATED/FROM-LST nereza.lst:237 N_GEN 0226 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000000034102075
    emit_word(W_0103, f);
    // --- WORD 0104 @ 076150 ---
// GENERATED/FROM-LST nereza.lst:239 N_GEN 0227 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0104, f);
    // --- WORD 0105 @ 076151 ---
// GENERATED/FROM-LST nereza.lst:240 N_GEN 0228 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:241 N_GEN 0229 КОМАНДА 13 31 0000 ПВ
// ДАЙГКЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217757171624
    emit_word(W_0105, f);
    // --- WORD 0106 @ 076152 ---
// GENERATED/FROM-LST nereza.lst:242 N_GEN 0230 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207502200000
    emit_word(W_0106, f);
    // === SECTION: G76154 ===
    // --- WORD 0107 @ 076153 ---
// GENERATED/FROM-LST nereza.lst:244 N_GEN 0231 КОМАНДА 16 24 0000 G76154 УИА
// -LСВЯЗ+1(М16)
// GENERATED/FROM-LST nereza.lst:245 N_GEN 0232 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: -КОМАР/LСВЯЗ=000015 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247776400100000
    emit_word(W_0107, f);
    // === SECTION: G76155 ===
    // --- WORD 0108 @ 076154 ---
// GENERATED/FROM-LST nereza.lst:246 N_GEN 0233 КОМАНДА 16 22 0000 G76155 МОДА
// LСВЯЗ-1(М16)
// GENERATED/FROM-LST nereza.lst:247 N_GEN 0234 КОМАНДА 15 000 0000 ЗП ГК(М15)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 -literal 00001 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7220001464000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 076155 ---
// GENERATED/FROM-LST nereza.lst:248 N_GEN 0235 КОМАНДА 16 37 76154 ЦИКЛ
// G76155(М16)
// GENERATED/FROM-LST nereza.lst:249 N_GEN 0236 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7377615434102075
    emit_word(W_0109, f);
    // --- WORD 0110 @ 076156 ---
// GENERATED/FROM-LST nereza.lst:251 N_GEN 0237 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0110, f);
    // --- WORD 0111 @ 076157 ---
// GENERATED/FROM-LST nereza.lst:252 N_GEN 0238 КОМАНДА 00 30 0000 ПБ НОРВЫХ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010502200000
    emit_word(W_0111, f);
    // === SECTION: АДМ ===
    // --- WORD 0112 @ 076160 ---
// GENERATED/FROM-LST nereza.lst:254 N_GEN 0239 КОМАНДА 07 010 0000 АДМ СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:255 N_GEN 0240 КОМАНДА 00 26 76203 ПО G76204
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207502676203
    emit_word(W_0112, f);
    // --- WORD 0113 @ 076161 ---
// GENERATED/FROM-LST nereza.lst:257 N_GEN 0241 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172257
    emit_word(W_0113, f);
    // --- WORD 0114 @ 076162 ---
// GENERATED/FROM-LST nereza.lst:258 N_GEN 0242 КОМАНДА 00 010 0000  СЧ    БЮД1
// GENERATED/FROM-LST nereza.lst:259 N_GEN 0243 КОМАНДА 13 31 0000 ПВ ДАЙБО(М13)
// GENERATED/N2 L: +КОМАР/БЮД1=001130 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113057172400
    emit_word(W_0114, f);
    // --- WORD 0115 @ 076163 ---
// GENERATED/FROM-LST nereza.lst:260 N_GEN 0244 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:261 N_GEN 0245 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500002405
    emit_word(W_0115, f);
    // --- WORD 0116 @ 076164 ---
// GENERATED/FROM-LST nereza.lst:262 N_GEN 0246 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:263 N_GEN 0247 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000077172265
    emit_word(W_0116, f);
    // --- WORD 0117 @ 076165 ---
// GENERATED/FROM-LST nereza.lst:264 N_GEN 0248 КОМАНДА 00 26 76170 ПО G76171
// GENERATED/FROM-LST nereza.lst:265 N_GEN 0249 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267617064100003
    emit_word(W_0117, f);
    // === SECTION: G76167 ===
    // --- WORD 0118 @ 076166 ---
// GENERATED/FROM-LST nereza.lst:266 N_GEN 0250 КОМАНДА 00 011 0000 G76167 И
// Е48П25
// GENERATED/FROM-LST nereza.lst:267 N_GEN 0251 КОМАНДА 00 27  0000  ПЕ    ДАЙБО
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002772400
    emit_word(W_0118, f);
    // --- WORD 0119 @ 076167 ---
// GENERATED/FROM-LST nereza.lst:268 N_GEN 0252 КОМАНДА 00 30 0000 ПБ БЮДНЕТ
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307247102200000
    emit_word(W_0119, f);
    // === SECTION: G76171 ===
    // --- WORD 0120 @ 076170 ---
// GENERATED/FROM-LST nereza.lst:270 N_GEN 0253 КОМАНДА 07 010 0000 G76171 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:271 N_GEN 0254 КОМАНДА 15 012 0000 НТЖ
// ШИБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207564120000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 076171 ---
// GENERATED/FROM-LST nereza.lst:272 N_GEN 0255 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:273 N_GEN 0256 КОМАНДА 00 26 76173 ПО G76174
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002676173
    emit_word(W_0121, f);
    // --- WORD 0122 @ 076172 ---
// GENERATED/FROM-LST nereza.lst:276 N_GEN 0257 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:277 N_GEN 0258 КОМАНДА 00 30 76166 ПБ G76167
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000203076166
    emit_word(W_0122, f);
    // === SECTION: G76174 ===
    // --- WORD 0123 @ 076173 ---
// GENERATED/FROM-LST nereza.lst:278 N_GEN 0259 КОМАНДА 14 24 00000 G76174 УИА
// 0(М14)
// GENERATED/FROM-LST nereza.lst:279 N_GEN 0260 КОМАНДА 17 31 0000 ПВ
// ЧТИМЯП(М17)
// GENERATED/N2 R: +АРФА/ЧТИМЯП=072504 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000077172504
    emit_word(W_0123, f);
    // --- WORD 0124 @ 076174 ---
// GENERATED/FROM-LST nereza.lst:280 N_GEN 0261 КОМАНДА 00 010 0000 СЧ ШИФРЗТ
// GENERATED/FROM-LST nereza.lst:281 N_GEN 0262 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100110430
    emit_word(W_0124, f);
    // --- WORD 0125 @ 076175 ---
// GENERATED/FROM-LST nereza.lst:282 N_GEN 0263 КОМАНДА 00 000 0000 ЗП ШИФРЗТ
// GENERATED/FROM-LST nereza.lst:283 N_GEN 0264 КОМАНДА 17 31 0000 ПВ
// ДАЙШИФ(М17)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙШИФ=072241 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204177172241
    emit_word(W_0125, f);
    // --- WORD 0126 @ 076176 ---
// GENERATED/FROM-LST nereza.lst:284 N_GEN 0265 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST nereza.lst:285 N_GEN 0266 КОМАНДА 15 010 0000 СЧ АБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240564100001
    emit_word(W_0126, f);
    // --- WORD 0127 @ 076177 ---
// GENERATED/FROM-LST nereza.lst:287 N_GEN 0267 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0127, f);
    // --- WORD 0128 @ 076200 ---
// GENERATED/FROM-LST nereza.lst:288 N_GEN 0268 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/FROM-LST nereza.lst:289 N_GEN 0269 КОМАНДА 15 010 0000 СЧ
// ПАРАБЮ(М15)
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРАБЮ=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247064100004
    emit_word(W_0128, f);
    // --- WORD 0129 @ 076201 ---
// GENERATED/FROM-LST nereza.lst:290 N_GEN 0270 КОМАНДА 00 26 76203 ПО G76204
// GENERATED/FROM-LST nereza.lst:291 N_GEN 0271 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267620334102253
    emit_word(W_0129, f);
    // --- WORD 0130 @ 076202 ---
// GENERATED/FROM-LST nereza.lst:292 N_GEN 0272 КОМАНДА 15 012 0000 НТЖ
// ПАРАБЮ(М15)
// GENERATED/FROM-LST nereza.lst:293 N_GEN 0273 КОМАНДА 00 27 0000 ПЕ НПАРОЛ
// GENERATED/N2 L: +КОМАР/ПАРАБЮ=000004 +extra 20000
// GENERATED/N2 R: +АРФА/НПАРОЛ=072344 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412000402772344
    emit_word(W_0130, f);
    // === SECTION: G76204 ===
    // --- WORD 0131 @ 076203 ---
// GENERATED/FROM-LST nereza.lst:294 N_GEN 0274 КОМАНДА 00 010 0000 G76204 СЧ
// АДМИНТ
// GENERATED/FROM-LST nereza.lst:295 N_GEN 0275 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204200110430
    emit_word(W_0131, f);
    // --- WORD 0132 @ 076204 ---
// GENERATED/FROM-LST nereza.lst:296 N_GEN 0276 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:297 N_GEN 0277 КОМАНДА 00 000 0000 ЗП АДМИНТ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415207500002042
    emit_word(W_0132, f);
    // --- WORD 0133 @ 076205 ---
// GENERATED/FROM-LST nereza.lst:298 N_GEN 0278 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST nereza.lst:299 N_GEN 0279 КОМАНДА 00 000 0000 ЗП АДМИН-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИН=004071 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630077700004070
    emit_word(W_0133, f);
    // --- WORD 0134 @ 076206 ---
// GENERATED/FROM-LST nereza.lst:300 N_GEN 0280 КОМАНДА 00 30 76721 ПБ G76720
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307672102200000
    emit_word(W_0134, f);
    // === SECTION: СМАДМ ===
    // --- WORD 0135 @ 076207 ---
// GENERATED/FROM-LST nereza.lst:302 N_GEN 0281 КОМАНДА 07 010 0000 СМАДМ СЧ
// РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:303 N_GEN 0282 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700360050
    emit_word(W_0135, f);
    // --- WORD 0136 @ 076210 ---
// GENERATED/FROM-LST nereza.lst:304 N_GEN 0283 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:305 N_GEN 0284 КОМАНДА 00 26 76212 ПО G76213
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212302676212
    emit_word(W_0136, f);
    // --- WORD 0137 @ 076211 ---
// GENERATED/FROM-LST nereza.lst:307 N_GEN 0285 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172257
    emit_word(W_0137, f);
    // === SECTION: G76213 ===
    // --- WORD 0138 @ 076212 ---
// GENERATED/FROM-LST nereza.lst:308 N_GEN 0286 КОМАНДА 07 010 0000 G76213 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:309 N_GEN 0287 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207577172257
    emit_word(W_0138, f);
    // --- WORD 0139 @ 076213 ---
// GENERATED/FROM-LST nereza.lst:310 N_GEN 0288 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:311 N_GEN 0289 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207553172412
    emit_word(W_0139, f);
    // --- WORD 0140 @ 076214 ---
// GENERATED/FROM-LST nereza.lst:312 N_GEN 0290 КОМАНДА 00 27 0000 ПЕ БЮДНЕТ
// GENERATED/FROM-LST nereza.lst:313 N_GEN 0291 КОМАНДА 16 34 0000 ПИО
// БЮДНЕТ(М16)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247173472471
    emit_word(W_0140, f);
    // --- WORD 0141 @ 076215 ---
// GENERATED/FROM-LST nereza.lst:314 N_GEN 0292 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:315 N_GEN 0293 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500002405
    emit_word(W_0141, f);
    // --- WORD 0142 @ 076216 ---
// GENERATED/FROM-LST nereza.lst:316 N_GEN 0294 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:317 N_GEN 0295 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204277172265
    emit_word(W_0142, f);
    // --- WORD 0143 @ 076217 ---
// GENERATED/FROM-LST nereza.lst:318 N_GEN 0296 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/FROM-LST nereza.lst:319 N_GEN 0297 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247034102123
    emit_word(W_0143, f);
    // --- WORD 0144 @ 076220 ---
// GENERATED/FROM-LST nereza.lst:320 N_GEN 0298 КОМАНДА 00 27 76224 ПЕ G76225
// GENERATED/FROM-LST nereza.lst:321 N_GEN 0299 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/N2 R: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277622464100002
    emit_word(W_0144, f);
    // --- WORD 0145 @ 076221 ---
// GENERATED/FROM-LST nereza.lst:322 N_GEN 0300 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:323 N_GEN 0301 КОМАНДА 00 27 76326 ПЕ G76327
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002776326
    emit_word(W_0145, f);
    // --- WORD 0146 @ 076222 ---
// GENERATED/FROM-LST nereza.lst:324 N_GEN 0302 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:325 N_GEN 0303 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000300120375
    emit_word(W_0146, f);
    // --- WORD 0147 @ 076223 ---
// GENERATED/FROM-LST nereza.lst:326 N_GEN 0304 КОМАНДА 00 26 76403 ПО G76404
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267640302200000
    emit_word(W_0147, f);
    // === SECTION: G76225 ===
    // --- WORD 0148 @ 076224 ---
// GENERATED/FROM-LST nereza.lst:328 N_GEN 0305 КОМАНДА 14 24 00000 G76225 УИА
// 0(М14)
// GENERATED/FROM-LST nereza.lst:329 N_GEN 0306 КОМАНДА 17 31 0000 ПВ
// ЧТИМЯП(М17)
// GENERATED/N2 R: +АРФА/ЧТИМЯП=072504 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000077172504
    emit_word(W_0148, f);
    // --- WORD 0149 @ 076225 ---
// GENERATED/FROM-LST nereza.lst:330 N_GEN 0307 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:331 N_GEN 0308 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172376
    emit_word(W_0149, f);
    // --- WORD 0150 @ 076226 ---
// GENERATED/FROM-LST nereza.lst:332 N_GEN 0309 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:333 N_GEN 0310 КОМАНДА 15 010 0000 СЧ АБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222564100001
    emit_word(W_0150, f);
    // --- WORD 0151 @ 076227 ---
// GENERATED/FROM-LST nereza.lst:334 N_GEN 0311 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:335 N_GEN 0312 КОМАНДА 07 015 0000 ИЛИ РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043034152123
    emit_word(W_0151, f);
    // --- WORD 0152 @ 076230 ---
// GENERATED/FROM-LST nereza.lst:336 N_GEN 0313 КОМАНДА 15 000 0000 ЗП АБЮ(М15)
// GENERATED/FROM-LST nereza.lst:337 N_GEN 0314 КОМАНДА 07 010 0000 СЧ ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000134102253
    emit_word(W_0152, f);
    // --- WORD 0153 @ 076231 ---
// GENERATED/FROM-LST nereza.lst:338 N_GEN 0315 КОМАНДА 15 000 0000 ЗП
// ПАРАБЮ(М15)
// GENERATED/FROM-LST nereza.lst:341 N_GEN 0316 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ПАРАБЮ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000434102225
    emit_word(W_0153, f);
    // --- WORD 0154 @ 076232 ---
// GENERATED/FROM-LST nereza.lst:342 N_GEN 0317 КОМАНДА 00 30 76325 ПБ G76326
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307632502200000
    emit_word(W_0154, f);
    // === SECTION: СОЗБЮД ===
    // --- WORD 0155 @ 076233 ---
// GENERATED/FROM-LST nereza.lst:344 N_GEN 0318 КОМАНДА 07 010 0000 СОЗБЮД СЧ
// РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:345 N_GEN 0319 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700360050
    emit_word(W_0155, f);
    // --- WORD 0156 @ 076234 ---
// GENERATED/FROM-LST nereza.lst:346 N_GEN 0320 КОМАНДА 00 26 76235 ПО G76236
// GENERATED/FROM-LST nereza.lst:347 N_GEN 0321 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267623577172257
    emit_word(W_0156, f);
    // === SECTION: G76236 ===
    // --- WORD 0157 @ 076235 ---
// GENERATED/FROM-LST nereza.lst:348 N_GEN 0322 КОМАНДА 07 010 0000 G76236 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:349 N_GEN 0323 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207577172257
    emit_word(W_0157, f);
    // --- WORD 0158 @ 076236 ---
// GENERATED/FROM-LST nereza.lst:350 N_GEN 0324 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:351 N_GEN 0325 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207553172412
    emit_word(W_0158, f);
    // --- WORD 0159 @ 076237 ---
// GENERATED/FROM-LST nereza.lst:352 N_GEN 0326 КОМАНДА 00 27 76243 ПЕ G76244
// GENERATED/FROM-LST nereza.lst:353 N_GEN 0327 КОМАНДА 16 35 76326 ПИНО
// G76327(М16)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277624373576326
    emit_word(W_0159, f);
    // --- WORD 0160 @ 076240 ---
// GENERATED/FROM-LST nereza.lst:354 N_GEN 0328 КОМАНДА 15 010 0000 СЧ АБЮ(М15)
// GENERATED/FROM-LST nereza.lst:355 N_GEN 0329 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000100110400
    emit_word(W_0160, f);
    // --- WORD 0161 @ 076241 ---
// GENERATED/FROM-LST nereza.lst:356 N_GEN 0330 КОМАНДА 00 26 0000 ПО БЮДНЕТ
// GENERATED/FROM-LST nereza.lst:357 N_GEN 0331 КОМАНДА 03 24 0000 УИА ВЕРБЮ(М3)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267247116400002
    emit_word(W_0161, f);
    // --- WORD 0162 @ 076242 ---
// GENERATED/FROM-LST nereza.lst:358 N_GEN 0332 КОМАНДА 00 30 76253 ПБ G76254
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307625302200000
    emit_word(W_0162, f);
    // === SECTION: G76244 ===
    // --- WORD 0163 @ 076243 ---
// GENERATED/FROM-LST nereza.lst:360 N_GEN 0333 КОМАНДА 07 010 0000 G76244 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:361 N_GEN 0334 КОМАНДА 13 31 0000 ПВ
// ДАЙБПО(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБПО=072377 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172377
    emit_word(W_0163, f);
    // --- WORD 0164 @ 076244 ---
// GENERATED/FROM-LST nereza.lst:362 N_GEN 0335 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:363 N_GEN 0336 КОМАНДА 13 31 0000 ПВ ДАЙБО(М13)
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000257172400
    emit_word(W_0164, f);
    // --- WORD 0165 @ 076245 ---
// GENERATED/FROM-LST nereza.lst:364 N_GEN 0337 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:365 N_GEN 0338 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000002405
    emit_word(W_0165, f);
    // --- WORD 0166 @ 076246 ---
// GENERATED/FROM-LST nereza.lst:366 N_GEN 0339 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:367 N_GEN 0340 КОМАНДА 17 31 0000 ПВ СРАВШ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/СРАВШ=072270 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207577172270
    emit_word(W_0166, f);
    // --- WORD 0167 @ 076247 ---
// GENERATED/FROM-LST nereza.lst:368 N_GEN 0341 КОМАНДА 00 26 76326 ПО G76327
// GENERATED/FROM-LST nereza.lst:369 N_GEN 0342 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267632664100003
    emit_word(W_0167, f);
    // --- WORD 0168 @ 076250 ---
// GENERATED/FROM-LST nereza.lst:370 N_GEN 0343 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:371 N_GEN 0344 КОМАНДА 00 27  0000  ПЕ    ДАЙБО
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002772400
    emit_word(W_0168, f);
    // --- WORD 0169 @ 076251 ---
// GENERATED/FROM-LST nereza.lst:372 N_GEN 0345 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:373 N_GEN 0346 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮП(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮП=072401 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172401
    emit_word(W_0169, f);
    // --- WORD 0170 @ 076252 ---
// GENERATED/FROM-LST nereza.lst:374 N_GEN 0347 КОМАНДА 03 24 0000 УИА ГОРБЮ(М3)
// GENERATED/FROM-LST nereza.lst:375 N_GEN 0348 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1640000363170731
    emit_word(W_0170, f);
    // === SECTION: G76254 ===
    // --- WORD 0171 @ 076253 ---
// GENERATED/FROM-LST nereza.lst:376 N_GEN 0349 КОМАНДА 07 010 0000 G76254 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:377 N_GEN 0350 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222534002123
    emit_word(W_0171, f);
    // --- WORD 0172 @ 076254 ---
// GENERATED/FROM-LST nereza.lst:378 N_GEN 0351 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:379 N_GEN 0352 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000002405
    emit_word(W_0172, f);
    // --- WORD 0173 @ 076255 ---
// GENERATED/FROM-LST nereza.lst:380 N_GEN 0353 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:381 N_GEN 0354 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204277172265
    emit_word(W_0173, f);
    // --- WORD 0174 @ 076256 ---
// GENERATED/FROM-LST nereza.lst:382 N_GEN 0355 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/FROM-LST nereza.lst:383 N_GEN 0356 КОМАНДА 00 010 0000 СЧ ЧТКБЮД
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТКБЮД=001127 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247000101127
    emit_word(W_0174, f);
    // === SECTION: G76260 ===
    // --- WORD 0175 @ 076257 ---
// GENERATED/FROM-LST nereza.lst:384 N_GEN 0357 КОМАНДА 00 015 0000 G76260 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST nereza.lst:385 N_GEN 0358 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0175, f);
    // --- WORD 0176 @ 076260 ---
// GENERATED/FROM-LST nereza.lst:386 N_GEN 0359 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:387 N_GEN 0360 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215170440015
    emit_word(W_0176, f);
    // --- WORD 0177 @ 076261 ---
// GENERATED/FROM-LST nereza.lst:388 N_GEN 0361 КОМАНДА 16 25 0000 СЛИА
// БЮДН(М16)
// GENERATED/FROM-LST nereza.lst:389 N_GEN 0362 КОМАНДА 14 24 0000 УИА
// -БЮДЧ+1(М14)
// GENERATED/N2 L: +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/N2 R: -КОМАР/БЮДЧ=000314 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000462477465
    emit_word(W_0177, f);
    // === SECTION: G76263 ===
    // --- WORD 0178 @ 076262 ---
// GENERATED/FROM-LST nereza.lst:390 N_GEN 0363 КОМАНДА 16 010 0000 G76263 СЧ
// ШИБЮ(М16)
// GENERATED/FROM-LST nereza.lst:391 N_GEN 0364 КОМАНДА 00 26 76304 ПО G76305
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000002676304
    emit_word(W_0178, f);
    // --- WORD 0179 @ 076263 ---
// GENERATED/FROM-LST nereza.lst:392 N_GEN 0365 КОМАНДА 16 25 0000 СЛИА
// БЮДL(М16)
// GENERATED/FROM-LST nereza.lst:393 N_GEN 0366 КОМАНДА 14 37 76262 ЦИКЛ
// G76263(М14)
// GENERATED/N2 L: +КОМАР/БЮДL=000005 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000563776262
    emit_word(W_0179, f);
    // --- WORD 0180 @ 076264 ---
// GENERATED/FROM-LST nereza.lst:394 N_GEN 0367 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:395 N_GEN 0368 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215163170731
    emit_word(W_0180, f);
    // --- WORD 0181 @ 076265 ---
// GENERATED/FROM-LST nereza.lst:396 N_GEN 0369 КОМАНДА 15 010 0000 СЧ КБЮД(М15)
// GENERATED/FROM-LST nereza.lst:397 N_GEN 0370 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000210606
    emit_word(W_0181, f);
    // --- WORD 0182 @ 076266 ---
// GENERATED/FROM-LST nereza.lst:398 N_GEN 0371 КОМАНДА 00 27 76257 ПЕ G76260
// GENERATED/FROM-LST nereza.lst:399 N_GEN 0372 КОМАНДА 00 010 0000 СЧ КЛКБЮД
// GENERATED/N2 R: +КОМАР/КЛКБЮД=001132 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277625700101132
    emit_word(W_0182, f);
    // --- WORD 0183 @ 076267 ---
// GENERATED/FROM-LST nereza.lst:400 N_GEN 0373 КОМАНДА 15 24 0000 УИА
// НЗОБР(М15)
// GENERATED/FROM-LST nereza.lst:401 N_GEN 0374 КОМАНДА 17 24 0000 УИА
// ДАЙЗОН(М17)
// GENERATED/N2 L: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/N2 R: +ОБРАЗ/ДАЙЗОН=076237 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000276476237
    emit_word(W_0183, f);
    // --- WORD 0184 @ 076270 ---
// GENERATED/FROM-LST nereza.lst:403 N_GEN 0375 КОМАНДА 16 31 0000 ПВ
// МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073171211
    emit_word(W_0184, f);
    // --- WORD 0185 @ 076271 ---
// GENERATED/FROM-LST nereza.lst:406 N_GEN 0376 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:407 N_GEN 0377 КОМАНДА 00 26 0000 ПО КОНКАТ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +РА/КОНКАТ=073711 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222502673711
    emit_word(W_0185, f);
    // --- WORD 0186 @ 076272 ---
// GENERATED/FROM-LST nereza.lst:409 N_GEN 0378 КОМАНДА 16 31 0000 ПВ
// ДАЙЛИС(М16)
// GENERATED/N2 R: +АРФА/ДАЙЛИС=070217 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170217
    emit_word(W_0186, f);
    // --- WORD 0187 @ 076273 ---
// GENERATED/FROM-LST nereza.lst:410 N_GEN 0379 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST nereza.lst:411 N_GEN 0380 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005400002404
    emit_word(W_0187, f);
    // --- WORD 0188 @ 076274 ---
// GENERATED/FROM-LST nereza.lst:412 N_GEN 0381 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:413 N_GEN 0382 КОМАНДА 00 011 0000  И     Е32П1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32П1=000422 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500110422
    emit_word(W_0188, f);
    // --- WORD 0189 @ 076275 ---
// GENERATED/FROM-LST nereza.lst:414 N_GEN 0383 КОМАНДА 16 000 0000 ЗП КБЮД(М16)
// GENERATED/FROM-LST nereza.lst:415 N_GEN 0384 КОМАНДА 14 24 76002 УИА
// ’76002’(М14)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000062476002
    emit_word(W_0189, f);
    // --- WORD 0190 @ 076276 ---
// GENERATED/FROM-LST nereza.lst:416 N_GEN 0385 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0190, f);
    // === SECTION: G76300 ===
    // --- WORD 0191 @ 076277 ---
// GENERATED/FROM-LST nereza.lst:418 N_GEN 0386 КОМАНДА 16 22 0000 G76300 МОДА
// КБЮД(М16)
// GENERATED/FROM-LST nereza.lst:419 N_GEN 0387 КОМАНДА 14 000 1777 ЗП 1023(М14)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7220000060001777
    emit_word(W_0191, f);
    // --- WORD 0192 @ 076300 ---
// GENERATED/FROM-LST nereza.lst:420 N_GEN 0388 КОМАНДА 14 37 76277 ЦИКЛ
// G76300(М14)
// GENERATED/FROM-LST nereza.lst:421 N_GEN 0389 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6377627734102225
    emit_word(W_0192, f);
    // --- WORD 0193 @ 076301 ---
// GENERATED/FROM-LST nereza.lst:422 N_GEN 0390 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/FROM-LST nereza.lst:423 N_GEN 0391 КОМАНДА 00 015 0000 ИЛИ ЧТЗОНА
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600150612
    emit_word(W_0193, f);
    // --- WORD 0194 @ 076302 ---
// GENERATED/FROM-LST nereza.lst:424 N_GEN 0392 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST nereza.lst:425 N_GEN 0393 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240434002151
    emit_word(W_0194, f);
    // --- WORD 0195 @ 076303 ---
// GENERATED/FROM-LST nereza.lst:426 N_GEN 0394 КОМАНДА 16 25 0000 СЛИА
// БЮДН(М16)
// GENERATED/FROM-LST nereza.lst:427 N_GEN 0395 КОМАНДА 14 24 0000 УИА
// -БЮДЧ+1(М14)
// GENERATED/N2 L: +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/N2 R: -КОМАР/БЮДЧ=000314 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000462477465
    emit_word(W_0195, f);
    // === SECTION: G76305 ===
    // --- WORD 0196 @ 076304 ---
// GENERATED/FROM-LST nereza.lst:428 N_GEN 0396 КОМАНДА 16 044 0001 G76305 УИИ
// М1(М16)
// GENERATED/FROM-LST nereza.lst:429 N_GEN 0397 КОМАНДА 14 044 0002 УИИ М2(М14)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044000160440002
    emit_word(W_0196, f);
    // --- WORD 0197 @ 076305 ---
// GENERATED/FROM-LST nereza.lst:430 N_GEN 0398 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:431 N_GEN 0399 КОМАНДА 13 31 0000 ПВ
// ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215157171037
    emit_word(W_0197, f);
    // --- WORD 0198 @ 076306 ---
// GENERATED/FROM-LST nereza.lst:432 N_GEN 0400 КОМАНДА 02 044 0014 УИИ М14(М2)
// GENERATED/FROM-LST nereza.lst:433 N_GEN 0401 КОМАНДА 01 044 0016 УИИ М16(М1)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044001404440016
    emit_word(W_0198, f);
    // --- WORD 0199 @ 076307 ---
// GENERATED/FROM-LST nereza.lst:434 N_GEN 0402 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:435 N_GEN 0403 КОМАНДА 16 000 0000 ЗП ШИБЮ(М16)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207570000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 076310 ---
// GENERATED/FROM-LST nereza.lst:436 N_GEN 0404 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:437 N_GEN 0405 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700360050
    emit_word(W_0200, f);
    // --- WORD 0201 @ 076311 ---
// GENERATED/FROM-LST nereza.lst:438 N_GEN 0406 КОМАНДА 16 000 0000 ЗП АБЮ(М16)
// GENERATED/FROM-LST nereza.lst:439 N_GEN 0407 КОМАНДА 14 25 0000 СЛИА
// БЮДЧ-1(М14)
// GENERATED/N2 L: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/БЮДЧ=000314 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000162500313
    emit_word(W_0201, f);
    // --- WORD 0202 @ 076312 ---
// GENERATED/FROM-LST nereza.lst:440 N_GEN 0408 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST nereza.lst:441 N_GEN 0409 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360050
    emit_word(W_0202, f);
    // --- WORD 0203 @ 076313 ---
// GENERATED/FROM-LST nereza.lst:442 N_GEN 0410 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:443 N_GEN 0411 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217734102151
    emit_word(W_0203, f);
    // --- WORD 0204 @ 076314 ---
// GENERATED/FROM-LST nereza.lst:444 N_GEN 0412 КОМАНДА 00 020 0000 СБР МАСКАЗ
// GENERATED/FROM-LST nereza.lst:445 N_GEN 0413 КОМАНДА 07 015 0000 ИЛИ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020060634152177
    emit_word(W_0204, f);
    // --- WORD 0205 @ 076315 ---
// GENERATED/FROM-LST nereza.lst:446 N_GEN 0414 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:447 N_GEN 0415 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217734102151
    emit_word(W_0205, f);
    // --- WORD 0206 @ 076316 ---
// GENERATED/FROM-LST nereza.lst:449 N_GEN 0416 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0206, f);
    // --- WORD 0207 @ 076317 ---
// GENERATED/FROM-LST nereza.lst:450 N_GEN 0417 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:451 N_GEN 0418 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212357172376
    emit_word(W_0207, f);
    // --- WORD 0208 @ 076320 ---
// GENERATED/FROM-LST nereza.lst:452 N_GEN 0419 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:453 N_GEN 0420 КОМАНДА 15 044 0004 УИИ М4(М15)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204764440004
    emit_word(W_0208, f);
    // --- WORD 0209 @ 076321 ---
// GENERATED/FROM-LST nereza.lst:455 N_GEN 0421 КОМАНДА 13 31 0000 ПВ
// ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057171037
    emit_word(W_0209, f);
    // --- WORD 0210 @ 076322 ---
// GENERATED/FROM-LST nereza.lst:456 N_GEN 0422 КОМАНДА 04 044 0015 УИИ М15(М4)
// GENERATED/FROM-LST nereza.lst:457 N_GEN 0423 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2044001534102177
    emit_word(W_0210, f);
    // --- WORD 0211 @ 076323 ---
// GENERATED/FROM-LST nereza.lst:458 N_GEN 0424 КОМАНДА 03 045 0015 СЛИ М15(М3)
// GENERATED/FROM-LST nereza.lst:459 N_GEN 0425 КОМАНДА 15 015 0000 ИЛИ
// КБЮД(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1445001564150000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 076324 ---
// GENERATED/FROM-LST nereza.lst:460 N_GEN 0426 КОМАНДА 15 000 0000 ЗП КБЮД(М15)
// GENERATED/FROM-LST nereza.lst:461 N_GEN 0427 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000034102047
    emit_word(W_0212, f);
    // === SECTION: G76326 ===
    // --- WORD 0213 @ 076325 ---
// GENERATED/FROM-LST nereza.lst:462 N_GEN 0428 КОМАНДА 14 24 0000 G76326 УИА
// НОРВЫХ(М14)
// GENERATED/FROM-LST nereza.lst:463 N_GEN 0429 КОМАНДА 00 30 0000 ПБ ЗАПОСВ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247010503070616
    emit_word(W_0213, f);
    // === SECTION: G76327 ===
    // --- WORD 0214 @ 076326 ---
// GENERATED/FROM-LST nereza.lst:464 N_GEN 0430 КОМАНДА 15 24 0000 G76327 УИА
// ИЕРАРХ(М15)
// GENERATED/FROM-LST nereza.lst:465 N_GEN 0431 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/ИЕРАРХ=000020 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640002003070071
    emit_word(W_0214, f);
    // === SECTION: РЕСУРС ===
    // --- WORD 0215 @ 076327 ---
// GENERATED/FROM-LST nereza.lst:466 N_GEN 0432 КОМАНДА 07 010 0000 РЕСУРС СЧ
// РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:467 N_GEN 0433 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700360130
    emit_word(W_0215, f);
    // --- WORD 0216 @ 076330 ---
// GENERATED/FROM-LST nereza.lst:468 N_GEN 0434 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST nereza.lst:471 N_GEN 0435 КОМАНДА 01 34 0000 ПИО
// ОШВИДА(М1)
// GENERATED/N2 R: +АРФА/ОШВИДА=072474 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000107472474
    emit_word(W_0216, f);
    // --- WORD 0217 @ 076331 ---
// GENERATED/FROM-LST nereza.lst:472 N_GEN 0436 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:473 N_GEN 0437 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207577172257
    emit_word(W_0217, f);
    // --- WORD 0218 @ 076332 ---
// GENERATED/FROM-LST nereza.lst:474 N_GEN 0438 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:475 N_GEN 0439 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207553172412
    emit_word(W_0218, f);
    // --- WORD 0219 @ 076333 ---
// GENERATED/FROM-LST nereza.lst:476 N_GEN 0440 КОМАНДА 00 27 0000 ПЕ БЮДНЕТ
// GENERATED/FROM-LST nereza.lst:477 N_GEN 0441 КОМАНДА 16 34 0000 ПИО
// БЮДНЕТ(М16)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247173472471
    emit_word(W_0219, f);
    // --- WORD 0220 @ 076334 ---
// GENERATED/FROM-LST nereza.lst:478 N_GEN 0442 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST nereza.lst:479 N_GEN 0443 КОМАНДА 15 010 0000 СЧ КБЮД(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0445001564100000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 076335 ---
// GENERATED/FROM-LST nereza.lst:480 N_GEN 0444 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:481 N_GEN 0445 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043034002151
    emit_word(W_0221, f);
    // --- WORD 0222 @ 076336 ---
// GENERATED/FROM-LST nereza.lst:482 N_GEN 0446 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:483 N_GEN 0447 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500110430
    emit_word(W_0222, f);
    // --- WORD 0223 @ 076337 ---
// GENERATED/FROM-LST nereza.lst:484 N_GEN 0448 КОМАНДА 00 26 76403 ПО G76404
// GENERATED/FROM-LST nereza.lst:485 N_GEN 0449 КОМАНДА 13 31 0000 ПВ
// ДАЙБПО(М13)
// GENERATED/N2 R: +АРФА/ДАЙБПО=072377 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267640357172377
    emit_word(W_0223, f);
    // --- WORD 0224 @ 076340 ---
// GENERATED/FROM-LST nereza.lst:486 N_GEN 0450 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:487 N_GEN 0451 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000002405
    emit_word(W_0224, f);
    // --- WORD 0225 @ 076341 ---
// GENERATED/FROM-LST nereza.lst:488 N_GEN 0452 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:489 N_GEN 0453 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204277172265
    emit_word(W_0225, f);
    // --- WORD 0226 @ 076342 ---
// GENERATED/FROM-LST nereza.lst:490 N_GEN 0454 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/FROM-LST nereza.lst:491 N_GEN 0455 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247064100003
    emit_word(W_0226, f);
    // --- WORD 0227 @ 076343 ---
// GENERATED/FROM-LST nereza.lst:492 N_GEN 0456 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST nereza.lst:493 N_GEN 0457 КОМАНДА 00 26 76402 ПО G76403
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037502676402
    emit_word(W_0227, f);
    // --- WORD 0228 @ 076344 ---
// GENERATED/FROM-LST nereza.lst:494 N_GEN 0458 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST nereza.lst:495 N_GEN 0459 КОМАНДА 15 010 0000 СЧ КБЮД(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0445001564100000
    emit_word(W_0228, f);
    // === SECTION: G76346 ===
    // --- WORD 0229 @ 076345 ---
// GENERATED/FROM-LST nereza.lst:496 N_GEN 0460 КОМАНДА 00 011 0000 G76346 И
// Е24П1
// GENERATED/FROM-LST nereza.lst:497 N_GEN 0461 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043034002123
    emit_word(W_0229, f);
    // --- WORD 0230 @ 076346 ---
// GENERATED/FROM-LST nereza.lst:498 N_GEN 0462 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:499 N_GEN 0463 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222534002253
    emit_word(W_0230, f);
    // --- WORD 0231 @ 076347 ---
// GENERATED/FROM-LST nereza.lst:501 N_GEN 0464 КОМАНДА 10 31 76404 ПВ
// G76405(М10)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000043176404
    emit_word(W_0231, f);
    // --- WORD 0232 @ 076350 ---
// GENERATED/FROM-LST nereza.lst:502 N_GEN 0465 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:503 N_GEN 0466 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434102047
    emit_word(W_0232, f);
    // --- WORD 0233 @ 076351 ---
// GENERATED/FROM-LST nereza.lst:504 N_GEN 0467 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:505 N_GEN 0468 КОМАНДА 00 005 0000  ВЧ    РАБ
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043000052404
    emit_word(W_0233, f);
    // --- WORD 0234 @ 076352 ---
// GENERATED/FROM-LST nereza.lst:506 N_GEN 0469 КОМАНДА 00 26 76354 ПО G76355
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267635402200000
    emit_word(W_0234, f);
    // === SECTION: G76354 ===
    // --- WORD 0235 @ 076353 ---
// GENERATED/FROM-LST nereza.lst:508 N_GEN 0470 КОМАНДА 15 24 0000 G76354 УИА
// БЮДМАЛ(М15)
// GENERATED/FROM-LST nereza.lst:509 N_GEN 0471 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/БЮДМАЛ=000017 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640001703070071
    emit_word(W_0235, f);
    // === SECTION: G76355 ===
    // --- WORD 0236 @ 076354 ---
// GENERATED/FROM-LST nereza.lst:510 N_GEN 0472 КОМАНДА 07 000 0000 G76355 ЗП
// РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:511 N_GEN 0473 КОМАНДА 07 005 0000 ВЧ РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204734052151
    emit_word(W_0236, f);
    // --- WORD 0237 @ 076355 ---
// GENERATED/FROM-LST nereza.lst:512 N_GEN 0474 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:513 N_GEN 0475 КОМАНДА 07 006 0000 ВЧОБ
// РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 60000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215134062123
    emit_word(W_0237, f);
    // --- WORD 0238 @ 076356 ---
// GENERATED/FROM-LST nereza.lst:514 N_GEN 0476 КОМАНДА 00 27 0000 ПЕ НЕТЗОН
// GENERATED/FROM-LST nereza.lst:515 N_GEN 0477 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +АРФА/НЕТЗОН=072472 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247234002177
    emit_word(W_0238, f);
    // --- WORD 0239 @ 076357 ---
// GENERATED/FROM-LST nereza.lst:516 N_GEN 0478 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:517 N_GEN 0479 КОМАНДА 00 26 0000 ПО НОРВЫХ
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215102670105
    emit_word(W_0239, f);
    // --- WORD 0240 @ 076360 ---
// GENERATED/FROM-LST nereza.lst:518 N_GEN 0480 КОМАНДА 00 037 0023  РЖА   19
// GENERATED/FROM-LST nereza.lst:519 N_GEN 0481 КОМАНДА 00 26 76370 ПО G76371
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037002302676370
    emit_word(W_0240, f);
    // === SECTION: G76362 ===
    // --- WORD 0241 @ 076361 ---
// GENERATED/FROM-LST nereza.lst:520 N_GEN 0482 КОМАНДА 07 010 0000 G76362 СЧ
// ИМЯ(М7)
// GENERATED/FROM-LST nereza.lst:521 N_GEN 0483 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410225357172376
    emit_word(W_0241, f);
    // --- WORD 0242 @ 076362 ---
// GENERATED/FROM-LST nereza.lst:522 N_GEN 0484 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:523 N_GEN 0485 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240404450015
    emit_word(W_0242, f);
    // --- WORD 0243 @ 076363 ---
// GENERATED/FROM-LST nereza.lst:524 N_GEN 0486 КОМАНДА 15 010 0000 СЧ КБЮД(М15)
// GENERATED/FROM-LST nereza.lst:525 N_GEN 0487 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110400
    emit_word(W_0243, f);
    // --- WORD 0244 @ 076364 ---
// GENERATED/FROM-LST nereza.lst:526 N_GEN 0488 КОМАНДА 07 015 0000 ИЛИ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:527 N_GEN 0489 КОМАНДА 15 000 0000 ЗП КБЮД(М15)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415204764000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 076365 ---
// GENERATED/FROM-LST nereza.lst:528 N_GEN 0490 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST nereza.lst:529 N_GEN 0491 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240463170616
    emit_word(W_0245, f);
    // --- WORD 0246 @ 076366 ---
// GENERATED/FROM-LST nereza.lst:530 N_GEN 0492 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:531 N_GEN 0493 КОМАНДА 00 037 0023  РЖА   19
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215100370023
    emit_word(W_0246, f);
    // --- WORD 0247 @ 076367 ---
// GENERATED/FROM-LST nereza.lst:532 N_GEN 0494 КОМАНДА 00 26 0000 ПО НОРВЫХ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267010502200000
    emit_word(W_0247, f);
    // === SECTION: G76371 ===
    // --- WORD 0248 @ 076370 ---
// GENERATED/FROM-LST nereza.lst:536 N_GEN 0495 КОМАНДА 07 010 0000 G76371 СЧ
// ИМЯ(М7)
// GENERATED/FROM-LST nereza.lst:537 N_GEN 0496 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮП(М13)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮП=072401 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410225357172401
    emit_word(W_0248, f);
    // --- WORD 0249 @ 076371 ---
// GENERATED/FROM-LST nereza.lst:538 N_GEN 0497 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:539 N_GEN 0498 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207564100003
    emit_word(W_0249, f);
    // --- WORD 0250 @ 076372 ---
// GENERATED/FROM-LST nereza.lst:540 N_GEN 0499 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST nereza.lst:541 N_GEN 0500 КОМАНДА 00 26 76377 ПО G76400
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037502676377
    emit_word(W_0250, f);
    // --- WORD 0251 @ 076373 ---
// GENERATED/FROM-LST nereza.lst:542 N_GEN 0501 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST nereza.lst:543 N_GEN 0502 КОМАНДА 15 010 0000 СЧ КБЮД(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0445001564100000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 076374 ---
// GENERATED/FROM-LST nereza.lst:544 N_GEN 0503 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:545 N_GEN 0504 КОМАНДА 07 015 0000 ИЛИ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040034152177
    emit_word(W_0252, f);
    // --- WORD 0253 @ 076375 ---
// GENERATED/FROM-LST nereza.lst:546 N_GEN 0505 КОМАНДА 15 000 0000 ЗП КБЮД(М15)
// GENERATED/FROM-LST nereza.lst:547 N_GEN 0506 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000034102075
    emit_word(W_0253, f);
    // --- WORD 0254 @ 076376 ---
// GENERATED/FROM-LST nereza.lst:549 N_GEN 0507 КОМАНДА 14 31 0000 ПВ
// ЗАПИСЬ(М14)
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170621
    emit_word(W_0254, f);
    // === SECTION: G76400 ===
    // --- WORD 0255 @ 076377 ---
// GENERATED/FROM-LST nereza.lst:550 N_GEN 0508 КОМАНДА 07 010 0000 G76400 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:551 N_GEN 0509 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207563170731
    emit_word(W_0255, f);
    // --- WORD 0256 @ 076400 ---
// GENERATED/FROM-LST nereza.lst:552 N_GEN 0510 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:553 N_GEN 0511 КОМАНДА 00 037 0023  РЖА   19
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410215100370023
    emit_word(W_0256, f);
    // --- WORD 0257 @ 076401 ---
// GENERATED/FROM-LST nereza.lst:554 N_GEN 0512 КОМАНДА 00 26 76361 ПО G76362
// GENERATED/FROM-LST nereza.lst:555 N_GEN 0513 КОМАНДА 00 30 0000 ПБ НОРВЫХ
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267636103070105
    emit_word(W_0257, f);
    // === SECTION: G76403 ===
    // --- WORD 0258 @ 076402 ---
// GENERATED/FROM-LST nereza.lst:556 N_GEN 0514 КОМАНДА 00 010 0000 G76403 СЧ
// Е24П1
// GENERATED/FROM-LST nereza.lst:557 N_GEN 0515 КОМАНДА 00 30 76345 ПБ G76346
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043003076345
    emit_word(W_0258, f);
    // === SECTION: G76404 ===
    // --- WORD 0259 @ 076403 ---
// GENERATED/FROM-LST nereza.lst:558 N_GEN 0516 КОМАНДА 15 24 0000 G76404 УИА
// БЮДАРХ(М15)
// GENERATED/FROM-LST nereza.lst:559 N_GEN 0517 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/БЮДАРХ=000030 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640003003070071
    emit_word(W_0259, f);
    // === SECTION: G76405 ===
    // --- WORD 0260 @ 076404 ---
// GENERATED/FROM-LST nereza.lst:560 N_GEN 0518 КОМАНДА 00 010 0000 G76405 СЧ 0
// GENERATED/FROM-LST nereza.lst:561 N_GEN 0519 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034002177
    emit_word(W_0260, f);
    // --- WORD 0261 @ 076405 ---
// GENERATED/FROM-LST nereza.lst:562 N_GEN 0520 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST nereza.lst:563 N_GEN 0521 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100110475
    emit_word(W_0261, f);
    // --- WORD 0262 @ 076406 ---
// GENERATED/FROM-LST nereza.lst:564 N_GEN 0522 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:565 N_GEN 0523 КОМАНДА 00 010 0000  СЧ    ЧТГК
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТГК=001116 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222500101116
    emit_word(W_0262, f);
    // === SECTION: G76410 ===
    // --- WORD 0263 @ 076407 ---
// GENERATED/FROM-LST nereza.lst:566 N_GEN 0524 КОМАНДА 00 015 0000 G76410 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST nereza.lst:567 N_GEN 0525 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_0263, f);
    // --- WORD 0264 @ 076410 ---
// GENERATED/FROM-LST nereza.lst:568 N_GEN 0526 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST nereza.lst:569 N_GEN 0527 КОМАНДА 15 25 0000 СЛИА ДГК(М15)
// GENERATED/N2 R: +КОМАР/ДГК=000030 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044001566500030
    emit_word(W_0264, f);
    // --- WORD 0265 @ 076411 ---
// GENERATED/FROM-LST nereza.lst:570 N_GEN 0528 КОМАНДА 12 24 0000 УИА
// -ЧКВА+1(М12)
// GENERATED/FROM-LST nereza.lst:571 N_GEN 0529 КОМАНДА 13 24 77776 УИА -2(М13)
// GENERATED/N2 L: -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247775056477776
    emit_word(W_0265, f);
    // === SECTION: G76413 ===
    // --- WORD 0266 @ 076412 ---
// GENERATED/FROM-LST nereza.lst:572 N_GEN 0530 КОМАНДА 15 010 0000 G76413 СЧ
// ХОЗ(М15)
// GENERATED/FROM-LST nereza.lst:573 N_GEN 0531 КОМАНДА 00 26 76424 ПО G76425
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000202676424
    emit_word(W_0266, f);
    // --- WORD 0267 @ 076413 ---
// GENERATED/FROM-LST nereza.lst:574 N_GEN 0532 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST nereza.lst:575 N_GEN 0533 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012100110500
    emit_word(W_0267, f);
    // --- WORD 0268 @ 076414 ---
// GENERATED/FROM-LST nereza.lst:576 N_GEN 0534 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST nereza.lst:577 N_GEN 0535 КОМАНДА 17 31 0000 ПВ
// ТИПТИП(М17)
// GENERATED/N2 R: +АРФА/ТИПТИП=072445 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000077172445
    emit_word(W_0268, f);
    // --- WORD 0269 @ 076415 ---
// GENERATED/FROM-LST nereza.lst:578 N_GEN 0536 КОМАНДА 07 012 0000 НТЖ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:579 N_GEN 0537 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 20000
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412222500110475
    emit_word(W_0269, f);
    // --- WORD 0270 @ 076416 ---
// GENERATED/FROM-LST nereza.lst:580 N_GEN 0538 КОМАНДА 00 27 76424 ПЕ G76425
// GENERATED/FROM-LST nereza.lst:581 N_GEN 0539 КОМАНДА 15 010 0000 СЧ
// БОББЮД(М15)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277642464100005
    emit_word(W_0270, f);
    // --- WORD 0271 @ 076417 ---
// GENERATED/FROM-LST nereza.lst:582 N_GEN 0540 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST nereza.lst:583 N_GEN 0541 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240534102075
    emit_word(W_0271, f);
    // --- WORD 0272 @ 076420 ---
// GENERATED/FROM-LST nereza.lst:585 N_GEN 0542 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0272, f);
    // --- WORD 0273 @ 076421 ---
// GENERATED/FROM-LST nereza.lst:586 N_GEN 0543 КОМАНДА 00 27 76424 ПЕ G76425
// GENERATED/FROM-LST nereza.lst:587 N_GEN 0544 КОМАНДА 15 010 0000 СЧ
// ПАРДЛ(М15)
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277642464100003
    emit_word(W_0273, f);
    // --- WORD 0274 @ 076422 ---
// GENERATED/FROM-LST nereza.lst:588 N_GEN 0545 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST nereza.lst:589 N_GEN 0546 КОМАНДА 07 013 0000 СЛЦ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045334132177
    emit_word(W_0274, f);
    // --- WORD 0275 @ 076423 ---
// GENERATED/FROM-LST nereza.lst:590 N_GEN 0547 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217702200000
    emit_word(W_0275, f);
    // === SECTION: G76425 ===
    // --- WORD 0276 @ 076424 ---
// GENERATED/FROM-LST nereza.lst:592 N_GEN 0548 КОМАНДА 15 25 0000 G76425 СЛИА
// LСВЯЗ(М15)
// GENERATED/FROM-LST nereza.lst:593 N_GEN 0549 КОМАНДА 13 37 76412 ЦИКЛ
// G76413(М13)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650001557776412
    emit_word(W_0276, f);
    // --- WORD 0277 @ 076425 ---
// GENERATED/FROM-LST nereza.lst:594 N_GEN 0550 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST nereza.lst:595 N_GEN 0551 КОМАНДА 13 24 77776 УИА -2(М13)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000156477776
    emit_word(W_0277, f);
    // --- WORD 0278 @ 076426 ---
// GENERATED/FROM-LST nereza.lst:596 N_GEN 0552 КОМАНДА 12 37 76412 ЦИКЛ
// G76413(М12)
// GENERATED/FROM-LST nereza.lst:597 N_GEN 0553 КОМАНДА 15 010 0000 СЧ
// ГК-’2000’(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5377641264100000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 076427 ---
// GENERATED/FROM-LST nereza.lst:598 N_GEN 0554 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/FROM-LST nereza.lst:601 N_GEN 0555 КОМАНДА 00 27 76407 ПЕ G76410
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060602776407
    emit_word(W_0279, f);
    // --- WORD 0280 @ 076430 ---
// GENERATED/FROM-LST nereza.lst:602 N_GEN 0556 КОМАНДА 00 010 0000 СЧ ЧТКБЮД
// GENERATED/N2 L: +КОМАР/ЧТКБЮД=001127 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010112702200000
    emit_word(W_0280, f);
    // === SECTION: G76432 ===
    // --- WORD 0281 @ 076431 ---
// GENERATED/FROM-LST nereza.lst:604 N_GEN 0557 КОМАНДА 00 015 0000 G76432 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST nereza.lst:605 N_GEN 0558 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_0281, f);
    // --- WORD 0282 @ 076432 ---
// GENERATED/FROM-LST nereza.lst:606 N_GEN 0559 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST nereza.lst:607 N_GEN 0560 КОМАНДА 15 044 0014 УИИ М14(М15)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001564440014
    emit_word(W_0282, f);
    // --- WORD 0283 @ 076433 ---
// GENERATED/FROM-LST nereza.lst:608 N_GEN 0561 КОМАНДА 15 25 0000 СЛИА
// БЮДН(М15)
// GENERATED/FROM-LST nereza.lst:609 N_GEN 0562 КОМАНДА 12 24 0000 УИА
// -БЮДЧ+1(М12)
// GENERATED/N2 L: +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/N2 R: -КОМАР/БЮДЧ=000314 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650000452477465
    emit_word(W_0283, f);
    // === SECTION: G76435 ===
    // --- WORD 0284 @ 076434 ---
// GENERATED/FROM-LST nereza.lst:610 N_GEN 0563 КОМАНДА 15 010 0000 G76435 СЧ
// ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:611 N_GEN 0564 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000002405
    emit_word(W_0284, f);
    // --- WORD 0285 @ 076435 ---
// GENERATED/FROM-LST nereza.lst:612 N_GEN 0565 КОМАНДА 07 012 0000 НТЖ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:613 N_GEN 0566 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412207500110400
    emit_word(W_0285, f);
    // --- WORD 0286 @ 076436 ---
// GENERATED/FROM-LST nereza.lst:614 N_GEN 0567 КОМАНДА 00 26 76443 ПО G76444
// GENERATED/FROM-LST nereza.lst:615 N_GEN 0568 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267644334102075
    emit_word(W_0286, f);
    // --- WORD 0287 @ 076437 ---
// GENERATED/FROM-LST nereza.lst:617 N_GEN 0569 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0287, f);
    // --- WORD 0288 @ 076440 ---
// GENERATED/FROM-LST nereza.lst:618 N_GEN 0570 КОМАНДА 00 27 76443 ПЕ G76444
// GENERATED/FROM-LST nereza.lst:619 N_GEN 0571 КОМАНДА 07 23 0000 МОД РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277644336302225
    emit_word(W_0288, f);
    // --- WORD 0289 @ 076441 ---
// GENERATED/FROM-LST nereza.lst:620 N_GEN 0572 КОМАНДА 15 010 0000 СЧ КБЮД(М15)
// GENERATED/FROM-LST nereza.lst:621 N_GEN 0573 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110430
    emit_word(W_0289, f);
    // --- WORD 0290 @ 076442 ---
// GENERATED/FROM-LST nereza.lst:622 N_GEN 0574 КОМАНДА 07 013 0000 СЛЦ РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:623 N_GEN 0575 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 30000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413217734002177
    emit_word(W_0290, f);
    // === SECTION: G76444 ===
    // --- WORD 0291 @ 076443 ---
// GENERATED/FROM-LST nereza.lst:624 N_GEN 0576 КОМАНДА 15 25 0000 G76444 СЛИА
// БЮДL(М15)
// GENERATED/FROM-LST nereza.lst:625 N_GEN 0577 КОМАНДА 12 37 76434 ЦИКЛ
// G76435(М12)
// GENERATED/N2 L: +КОМАР/БЮДL=000005 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650000553776434
    emit_word(W_0291, f);
    // --- WORD 0292 @ 076444 ---
// GENERATED/FROM-LST nereza.lst:626 N_GEN 0578 КОМАНДА 14 010 0000 СЧ КБЮД(М14)
// GENERATED/FROM-LST nereza.lst:627 N_GEN 0579 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000000210606
    emit_word(W_0292, f);
    // --- WORD 0293 @ 076445 ---
// GENERATED/FROM-LST nereza.lst:628 N_GEN 0580 КОМАНДА 00 27 76431 ПЕ G76432
// GENERATED/FROM-LST nereza.lst:629 N_GEN 0581 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277643134102177
    emit_word(W_0293, f);
    // --- WORD 0294 @ 076446 ---
// GENERATED/FROM-LST nereza.lst:630 N_GEN 0582 КОМАНДА 10 30 00000 ПБ 0(М10)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0294, f);
    // === SECTION: ГРУППА ===
    // --- WORD 0295 @ 076447 ---
// GENERATED/FROM-LST nereza.lst:632 N_GEN 0583 КОМАНДА 07 010 0000 ГРУППА СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:633 N_GEN 0584 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207577172257
    emit_word(W_0295, f);
    // --- WORD 0296 @ 076450 ---
// GENERATED/FROM-LST nereza.lst:634 N_GEN 0585 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:635 N_GEN 0586 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207553172412
    emit_word(W_0296, f);
    // --- WORD 0297 @ 076451 ---
// GENERATED/FROM-LST nereza.lst:636 N_GEN 0587 КОМАНДА 00 27 0000 ПЕ БЮДНЕТ
// GENERATED/FROM-LST nereza.lst:637 N_GEN 0588 КОМАНДА 16 34 0000 ПИО
// БЮДНЕТ(М16)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247173472471
    emit_word(W_0297, f);
    // --- WORD 0298 @ 076452 ---
// GENERATED/FROM-LST nereza.lst:638 N_GEN 0589 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:639 N_GEN 0590 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500110430
    emit_word(W_0298, f);
    // --- WORD 0299 @ 076453 ---
// GENERATED/FROM-LST nereza.lst:640 N_GEN 0591 КОМАНДА 00 26 76403 ПО G76404
// GENERATED/FROM-LST nereza.lst:641 N_GEN 0592 КОМАНДА 13 31 0000 ПВ
// ДАЙБПО(М13)
// GENERATED/N2 R: +АРФА/ДАЙБПО=072377 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267640357172377
    emit_word(W_0299, f);
    // --- WORD 0300 @ 076454 ---
// GENERATED/FROM-LST nereza.lst:642 N_GEN 0593 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:643 N_GEN 0594 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000002405
    emit_word(W_0300, f);
    // --- WORD 0301 @ 076455 ---
// GENERATED/FROM-LST nereza.lst:644 N_GEN 0595 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:645 N_GEN 0596 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204277172265
    emit_word(W_0301, f);
    // --- WORD 0302 @ 076456 ---
// GENERATED/FROM-LST nereza.lst:646 N_GEN 0597 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/FROM-LST nereza.lst:647 N_GEN 0598 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247034102047
    emit_word(W_0302, f);
    // --- WORD 0303 @ 076457 ---
// GENERATED/FROM-LST nereza.lst:648 N_GEN 0599 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST nereza.lst:649 N_GEN 0600 КОМАНДА 00 011 0000 И Е24П21
// GENERATED/N2 R: +КОМАР/Е24П21=000436 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000110436
    emit_word(W_0303, f);
    // --- WORD 0304 @ 076460 ---
// GENERATED/FROM-LST nereza.lst:650 N_GEN 0601 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:651 N_GEN 0602 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212364100003
    emit_word(W_0304, f);
    // --- WORD 0305 @ 076461 ---
// GENERATED/FROM-LST nereza.lst:652 N_GEN 0603 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST nereza.lst:653 N_GEN 0604 КОМАНДА 00 26 76465 ПО G76466
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037502676465
    emit_word(W_0305, f);
    // --- WORD 0306 @ 076462 ---
// GENERATED/FROM-LST nereza.lst:654 N_GEN 0605 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:655 N_GEN 0606 КОМАНДА 15 015 0000 ИЛИ
// ШИБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212364150000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 076463 ---
// GENERATED/FROM-LST nereza.lst:656 N_GEN 0607 КОМАНДА 15 012 0000 НТЖ
// ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:657 N_GEN 0608 КОМАНДА 00 011 0000 И Е24П21
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/Е24П21=000436 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412000000110436
    emit_word(W_0307, f);
    // --- WORD 0308 @ 076464 ---
// GENERATED/FROM-LST nereza.lst:658 N_GEN 0609 КОМАНДА 00 27  0000  ПЕ    ОШГРУ
// GENERATED/N2 L: +АРФА/ОШГРУ=072473 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247302200000
    emit_word(W_0308, f);
    // === SECTION: G76466 ===
    // --- WORD 0309 @ 076465 ---
// GENERATED/FROM-LST nereza.lst:660 N_GEN 0610 КОМАНДА 07 010 0000 G76466 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:661 N_GEN 0611 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172376
    emit_word(W_0309, f);
    // --- WORD 0310 @ 076466 ---
// GENERATED/FROM-LST nereza.lst:662 N_GEN 0612 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:663 N_GEN 0613 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240464100000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 076467 ---
// GENERATED/FROM-LST nereza.lst:666 N_GEN 0614 КОМАНДА 00 015 0000 ИЛИ Е24П21
// GENERATED/FROM-LST nereza.lst:667 N_GEN 0615 КОМАНДА 00 012 0000 НТЖ Е24П21
// GENERATED/N2 L: +КОМАР/Е24П21=000436 +extra 50000
// GENERATED/N2 R: +КОМАР/Е24П21=000436 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015043600120436
    emit_word(W_0311, f);
    // --- WORD 0312 @ 076470 ---
// GENERATED/FROM-LST nereza.lst:668 N_GEN 0616 КОМАНДА 07 015 0000 ИЛИ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:669 N_GEN 0617 КОМАНДА 15 000 0000 ЗП ШИБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415212364000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 076471 ---
// GENERATED/FROM-LST nereza.lst:670 N_GEN 0618 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST nereza.lst:671 N_GEN 0619 КОМАНДА 00 30 76325 ПБ G76326
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240403076325
    emit_word(W_0313, f);
    // === SECTION: УНБЮД ===
    // --- WORD 0314 @ 076472 ---
// GENERATED/FROM-LST nereza.lst:672 N_GEN 0620 КОМАНДА 07 010 0000 УНБЮД СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:673 N_GEN 0621 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207577172257
    emit_word(W_0314, f);
    // --- WORD 0315 @ 076473 ---
// GENERATED/FROM-LST nereza.lst:674 N_GEN 0622 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:675 N_GEN 0623 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207553172412
    emit_word(W_0315, f);
    // --- WORD 0316 @ 076474 ---
// GENERATED/FROM-LST nereza.lst:676 N_GEN 0624 КОМАНДА 00 27 0000 ПЕ БЮДНЕТ
// GENERATED/FROM-LST nereza.lst:677 N_GEN 0625 КОМАНДА 16 34 0000 ПИО
// БЮДНЕТ(М16)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247173472471
    emit_word(W_0316, f);
    // --- WORD 0317 @ 076475 ---
// GENERATED/FROM-LST nereza.lst:678 N_GEN 0626 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:679 N_GEN 0627 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200110400
    emit_word(W_0317, f);
    // --- WORD 0318 @ 076476 ---
// GENERATED/FROM-LST nereza.lst:680 N_GEN 0628 КОМАНДА 00 27 76353 ПЕ G76354
// GENERATED/FROM-LST nereza.lst:681 N_GEN 0629 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277635364100003
    emit_word(W_0318, f);
    // --- WORD 0319 @ 076477 ---
// GENERATED/FROM-LST nereza.lst:682 N_GEN 0630 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:683 N_GEN 0631 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040034002047
    emit_word(W_0319, f);
    // --- WORD 0320 @ 076500 ---
// GENERATED/FROM-LST nereza.lst:684 N_GEN 0632 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:685 N_GEN 0633 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500110430
    emit_word(W_0320, f);
    // --- WORD 0321 @ 076501 ---
// GENERATED/FROM-LST nereza.lst:686 N_GEN 0634 КОМАНДА 00 26 76403 ПО G76404
// GENERATED/FROM-LST nereza.lst:687 N_GEN 0635 КОМАНДА 13 31 0000 ПВ
// ДАЙБПО(М13)
// GENERATED/N2 R: +АРФА/ДАЙБПО=072377 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267640357172377
    emit_word(W_0321, f);
    // --- WORD 0322 @ 076502 ---
// GENERATED/FROM-LST nereza.lst:688 N_GEN 0636 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:689 N_GEN 0637 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000002405
    emit_word(W_0322, f);
    // --- WORD 0323 @ 076503 ---
// GENERATED/FROM-LST nereza.lst:690 N_GEN 0638 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:691 N_GEN 0639 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204277172265
    emit_word(W_0323, f);
    // --- WORD 0324 @ 076504 ---
// GENERATED/FROM-LST nereza.lst:692 N_GEN 0640 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/FROM-LST nereza.lst:693 N_GEN 0641 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247034102225
    emit_word(W_0324, f);
    // --- WORD 0325 @ 076505 ---
// GENERATED/FROM-LST nereza.lst:694 N_GEN 0642 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST nereza.lst:695 N_GEN 0643 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005034002123
    emit_word(W_0325, f);
    // --- WORD 0326 @ 076506 ---
// GENERATED/FROM-LST nereza.lst:696 N_GEN 0644 КОМАНДА 03 24 0000 УИА ВЕРБЮ(М3)
// GENERATED/FROM-LST nereza.lst:697 N_GEN 0645 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1640000264100002
    emit_word(W_0326, f);
    // === SECTION: G76510 ===
    // --- WORD 0327 @ 076507 ---
// GENERATED/FROM-LST nereza.lst:698 N_GEN 0646 КОМАНДА 00 000 0000 G76510 ЗП
// РАБ
// GENERATED/FROM-LST nereza.lst:699 N_GEN 0647 КОМАНДА 07 012 0000 НТЖ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434122225
    emit_word(W_0327, f);
    // --- WORD 0328 @ 076510 ---
// GENERATED/FROM-LST nereza.lst:700 N_GEN 0648 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:701 N_GEN 0649 КОМАНДА 00 26 76517 ПО G76520
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002676517
    emit_word(W_0328, f);
    // --- WORD 0329 @ 076511 ---
// GENERATED/FROM-LST nereza.lst:702 N_GEN 0650 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST nereza.lst:703 N_GEN 0651 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240434002123
    emit_word(W_0329, f);
    // --- WORD 0330 @ 076512 ---
// GENERATED/FROM-LST nereza.lst:704 N_GEN 0652 КОМАНДА 03 24 0000 УИА ГОРБЮ(М3)
// GENERATED/FROM-LST nereza.lst:705 N_GEN 0653 КОМАНДА 13 31 0000 ПВ ДАЙБО(М13)
// GENERATED/N2 L: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1640000357172400
    emit_word(W_0330, f);
    // --- WORD 0331 @ 076513 ---
// GENERATED/FROM-LST nereza.lst:706 N_GEN 0654 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:707 N_GEN 0655 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000300110400
    emit_word(W_0331, f);
    // --- WORD 0332 @ 076514 ---
// GENERATED/FROM-LST nereza.lst:708 N_GEN 0656 КОМАНДА 00 27 76507 ПЕ G76510
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277650702200000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 076515 ---
// GENERATED/FROM-LST nereza.lst:711 N_GEN 0658 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST nereza.lst:712 N_GEN 0659 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0333, f);
    // --- WORD 0334 @ 076516 ---
// GENERATED/FROM-LST nereza.lst:713 N_GEN 0660 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST nereza.lst:714 N_GEN 0661 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0334, f);
    // === SECTION: G76520 ===
    // --- WORD 0335 @ 076517 ---
// GENERATED/FROM-LST nereza.lst:715 N_GEN 0662 КОМАНДА 07 010 0000 G76520 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:716 N_GEN 0663 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212357172376
    emit_word(W_0335, f);
    // --- WORD 0336 @ 076520 ---
// GENERATED/FROM-LST nereza.lst:717 N_GEN 0664 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:718 N_GEN 0665 КОМАНДА 15 045 0003 СЛИ М3(М15)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240464450003
    emit_word(W_0336, f);
    // --- WORD 0337 @ 076521 ---
// GENERATED/FROM-LST nereza.lst:719 N_GEN 0666 КОМАНДА 03 010 0000 СЧ КБЮД(М3)
// GENERATED/FROM-LST nereza.lst:720 N_GEN 0667 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110430
    emit_word(W_0337, f);
    // --- WORD 0338 @ 076522 ---
// GENERATED/FROM-LST nereza.lst:721 N_GEN 0668 КОМАНДА 07 015 0000 ИЛИ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:722 N_GEN 0669 КОМАНДА 03 000 0000 ЗП КБЮД(М3)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415204714000000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 076523 ---
// GENERATED/FROM-LST nereza.lst:723 N_GEN 0670 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST nereza.lst:724 N_GEN 0671 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240463170616
    emit_word(W_0339, f);
    // --- WORD 0340 @ 076524 ---
// GENERATED/FROM-LST nereza.lst:725 N_GEN 0672 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:726 N_GEN 0673 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮД(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮД=072376 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172376
    emit_word(W_0340, f);
    // --- WORD 0341 @ 076525 ---
// GENERATED/FROM-LST nereza.lst:727 N_GEN 0674 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:728 N_GEN 0675 КОМАНДА 15 010 0000 СЧ АБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240464100001
    emit_word(W_0341, f);
    // --- WORD 0342 @ 076526 ---
// GENERATED/FROM-LST nereza.lst:731 N_GEN 0676 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:732 N_GEN 0677 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043034002123
    emit_word(W_0342, f);
    // --- WORD 0343 @ 076527 ---
// GENERATED/FROM-LST nereza.lst:733 N_GEN 0678 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:734 N_GEN 0679 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000200110430
    emit_word(W_0343, f);
    // --- WORD 0344 @ 076530 ---
// GENERATED/FROM-LST nereza.lst:735 N_GEN 0680 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:736 N_GEN 0681 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215164100003
    emit_word(W_0344, f);
    // --- WORD 0345 @ 076531 ---
// GENERATED/FROM-LST nereza.lst:737 N_GEN 0682 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:738 N_GEN 0683 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043034002177
    emit_word(W_0345, f);
    // --- WORD 0346 @ 076532 ---
// GENERATED/FROM-LST nereza.lst:739 N_GEN 0684 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nereza.lst:740 N_GEN 0685 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000072477774
    emit_word(W_0346, f);
    // === SECTION: G76534 ===
    // --- WORD 0347 @ 076533 ---
// GENERATED/FROM-LST nereza.lst:741 N_GEN 0686 КОМАНДА 15 22 0000 G76534 МОДА
// КБЮД(М15)
// GENERATED/FROM-LST nereza.lst:742 N_GEN 0687 КОМАНДА 16 000 0004 ЗП 4(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6620000070000004
    emit_word(W_0347, f);
    // --- WORD 0348 @ 076534 ---
// GENERATED/FROM-LST nereza.lst:743 N_GEN 0688 КОМАНДА 16 37 76533 ЦИКЛ
// G76534(М16)
// GENERATED/FROM-LST nereza.lst:744 N_GEN 0689 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7377653300102404
    emit_word(W_0348, f);
    // --- WORD 0349 @ 076535 ---
// GENERATED/FROM-LST nereza.lst:746 N_GEN 0690 КОМАНДА 14 31 0000 ПВ
// ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170616
    emit_word(W_0349, f);
    // --- WORD 0350 @ 076536 ---
// GENERATED/FROM-LST nereza.lst:747 N_GEN 0691 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:748 N_GEN 0692 КОМАНДА 13 31 0000 ПВ
// ДАЙБЮП(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБЮП=072401 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222557172401
    emit_word(W_0350, f);
    // --- WORD 0351 @ 076537 ---
// GENERATED/FROM-LST nereza.lst:749 N_GEN 0693 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:750 N_GEN 0694 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240464100003
    emit_word(W_0351, f);
    // --- WORD 0352 @ 076540 ---
// GENERATED/FROM-LST nereza.lst:751 N_GEN 0695 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST nereza.lst:752 N_GEN 0696 КОМАНДА 00 26 0000 ПО НОРВЫХ
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037502670105
    emit_word(W_0352, f);
    // --- WORD 0353 @ 076541 ---
// GENERATED/FROM-LST nereza.lst:753 N_GEN 0697 КОМАНДА 15 010 0000 СЧ АБЮ(М15)
// GENERATED/FROM-LST nereza.lst:754 N_GEN 0698 КОМАНДА 07 013 0000 СЛЦ РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000134132123
    emit_word(W_0353, f);
    // --- WORD 0354 @ 076542 ---
// GENERATED/FROM-LST nereza.lst:755 N_GEN 0699 КОМАНДА 15 000 0000 ЗП АБЮ(М15)
// GENERATED/FROM-LST nereza.lst:756 N_GEN 0700 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/N2 L: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000164100002
    emit_word(W_0354, f);
    // --- WORD 0355 @ 076543 ---
// GENERATED/FROM-LST nereza.lst:757 N_GEN 0701 КОМАНДА 07 013 0000 СЛЦ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:758 N_GEN 0702 КОМАНДА 15 000 0000 ЗП
// ВЕРБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 30000
// GENERATED/N2 R: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413215164000002
    emit_word(W_0355, f);
    // --- WORD 0356 @ 076544 ---
// GENERATED/FROM-LST nereza.lst:759 N_GEN 0703 КОМАНДА 15 010 0000 СЧ
// ГОРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:760 N_GEN 0704 КОМАНДА 07 013 0000 СЛЦ РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000334132177
    emit_word(W_0356, f);
    // --- WORD 0357 @ 076545 ---
// GENERATED/FROM-LST nereza.lst:761 N_GEN 0705 КОМАНДА 15 000 0000 ЗП
// ГОРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:762 N_GEN 0706 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000300102404
    emit_word(W_0357, f);
    // --- WORD 0358 @ 076546 ---
// GENERATED/FROM-LST nereza.lst:763 N_GEN 0707 КОМАНДА 00 30 76325 ПБ G76326
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307632502200000
    emit_word(W_0358, f);
    // === SECTION: ВОПБЮД ===
    // --- WORD 0359 @ 076547 ---
// GENERATED/FROM-LST nereza.lst:765 N_GEN 0708 КОМАНДА 07 010 0000 ВОПБЮД СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:766 N_GEN 0709 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500400003
    emit_word(W_0359, f);
    // --- WORD 0360 @ 076550 ---
// GENERATED/FROM-LST nereza.lst:768 N_GEN 0710 КОМАНДА 17 31 0000 ПВ
// ВЕРШИФ(М17)
// GENERATED/N2 R: +АРФА/ВЕРШИФ=072257 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172257
    emit_word(W_0360, f);
    // --- WORD 0361 @ 076551 ---
// GENERATED/FROM-LST nereza.lst:769 N_GEN 0711 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:770 N_GEN 0712 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500002405
    emit_word(W_0361, f);
    // --- WORD 0362 @ 076552 ---
// GENERATED/FROM-LST nereza.lst:771 N_GEN 0713 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:772 N_GEN 0714 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204277172265
    emit_word(W_0362, f);
    // --- WORD 0363 @ 076553 ---
// GENERATED/FROM-LST nereza.lst:773 N_GEN 0715 КОМАНДА 00 26 76561 ПО G76562
// GENERATED/FROM-LST nereza.lst:774 N_GEN 0716 КОМАНДА 00 010 0000 СЧ ШИФРЗТ
// GENERATED/N2 R: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267656100102041
    emit_word(W_0363, f);
    // --- WORD 0364 @ 076554 ---
// GENERATED/FROM-LST nereza.lst:776 N_GEN 0717 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000053172412
    emit_word(W_0364, f);
    // --- WORD 0365 @ 076555 ---
// GENERATED/FROM-LST nereza.lst:777 N_GEN 0718 КОМАНДА 00 27 0000 ПЕ БЮДНЕТ
// GENERATED/FROM-LST nereza.lst:778 N_GEN 0719 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247134102075
    emit_word(W_0365, f);
    // --- WORD 0366 @ 076556 ---
// GENERATED/FROM-LST nereza.lst:779 N_GEN 0720 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST nereza.lst:780 N_GEN 0721 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240564100000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 076557 ---
// GENERATED/FROM-LST nereza.lst:782 N_GEN 0722 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0367, f);
    // --- WORD 0368 @ 076560 ---
// GENERATED/FROM-LST nereza.lst:783 N_GEN 0723 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247002200000
    emit_word(W_0368, f);
    // === SECTION: G76562 ===
    // --- WORD 0369 @ 076561 ---
// GENERATED/FROM-LST nereza.lst:785 N_GEN 0724 КОМАНДА 07 010 0000 G76562 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:786 N_GEN 0725 КОМАНДА 12 31 0000 ПВ
// ГДЕБЮД(М12)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ГДЕБЮД=072412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207553172412
    emit_word(W_0369, f);
    // --- WORD 0370 @ 076562 ---
// GENERATED/FROM-LST nereza.lst:787 N_GEN 0726 КОМАНДА 00 27 0000 ПЕ БЮДНЕТ
// GENERATED/FROM-LST nereza.lst:788 N_GEN 0727 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +АРФА/БЮДНЕТ=072471 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247134002123
    emit_word(W_0370, f);
    // --- WORD 0371 @ 076563 ---
// GENERATED/FROM-LST nereza.lst:789 N_GEN 0728 КОМАНДА 00 010 0000 СЧ Е48П43
// GENERATED/FROM-LST nereza.lst:790 N_GEN 0729 КОМАНДА 07 011 0000 И РАЯ(М7)
// GENERATED/N2 L: +КОМАР/Е48П43=000406 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010040634112047
    emit_word(W_0371, f);
    // --- WORD 0372 @ 076564 ---
// GENERATED/FROM-LST nereza.lst:791 N_GEN 0730 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:792 N_GEN 0731 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412204734002047
    emit_word(W_0372, f);
    // --- WORD 0373 @ 076565 ---
// GENERATED/FROM-LST nereza.lst:793 N_GEN 0732 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST nereza.lst:796 N_GEN 0733 КОМАНДА 00 005 0000  ВЧ    В5
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/В5=000476 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600050476
    emit_word(W_0373, f);
    // --- WORD 0374 @ 076566 ---
// GENERATED/FROM-LST nereza.lst:797 N_GEN 0734 КОМАНДА 00 26 76666 ПО G76667
// GENERATED/FROM-LST nereza.lst:798 N_GEN 0735 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267666634102047
    emit_word(W_0374, f);
    // --- WORD 0375 @ 076567 ---
// GENERATED/FROM-LST nereza.lst:799 N_GEN 0736 КОМАНДА 00 011 0000  И     Е42
// GENERATED/FROM-LST nereza.lst:800 N_GEN 0737 КОМАНДА 00 26 76576 ПО G76577
// GENERATED/N2 L: +КОМАР/Е42=000323 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011032302676576
    emit_word(W_0375, f);
    // --- WORD 0376 @ 076570 ---
// GENERATED/FROM-LST nereza.lst:801 N_GEN 0738 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:802 N_GEN 0739 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412204734002047
    emit_word(W_0376, f);
    // --- WORD 0377 @ 076571 ---
// GENERATED/FROM-LST nereza.lst:803 N_GEN 0740 КОМАНДА 00 010 0000  СЧ    ОБЩШ
// GENERATED/FROM-LST nereza.lst:804 N_GEN 0741 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/ОБЩШ=001067 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010106700360130
    emit_word(W_0377, f);
    // --- WORD 0378 @ 076572 ---
// GENERATED/FROM-LST nereza.lst:805 N_GEN 0742 КОМАНДА 00 012 0000  НТЖ   ГРУБА
// GENERATED/FROM-LST nereza.lst:806 N_GEN 0743 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/N2 L: +КОМАР/ГРУБА=001060 +extra 20000
// GENERATED/N2 R: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012106000110467
    emit_word(W_0378, f);
    // --- WORD 0379 @ 076573 ---
// GENERATED/FROM-LST nereza.lst:807 N_GEN 0744 КОМАНДА 00 012 0000  НТЖ   ГРУБА
// GENERATED/FROM-LST nereza.lst:808 N_GEN 0745 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/ГРУБА=001060 +extra 20000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012106034002253
    emit_word(W_0379, f);
    // --- WORD 0380 @ 076574 ---
// GENERATED/FROM-LST nereza.lst:809 N_GEN 0746 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST nereza.lst:810 N_GEN 0747 КОМАНДА 03 22 77777 МОДА -1(М3)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000016277777
    emit_word(W_0380, f);
    // --- WORD 0381 @ 076575 ---
// GENERATED/FROM-LST nereza.lst:811 N_GEN 0748 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST nereza.lst:812 N_GEN 0749 КОМАНДА 17 31 0000 ПВ ЗПОЗУ(М17)
// GENERATED/N2 R: +АРФА/ЗПОЗУ=072533 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640000077172533
    emit_word(W_0381, f);
    // === SECTION: G76577 ===
    // --- WORD 0382 @ 076576 ---
// GENERATED/FROM-LST nereza.lst:813 N_GEN 0750 КОМАНДА 07 010 0000 G76577 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:814 N_GEN 0751 КОМАНДА 07 000 0000 ЗП ИМЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222534002301
    emit_word(W_0382, f);
    // --- WORD 0383 @ 076577 ---
// GENERATED/FROM-LST nereza.lst:815 N_GEN 0752 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:816 N_GEN 0753 КОМАНДА 00 26 76623 ПО G76624
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043002676623
    emit_word(W_0383, f);
    // --- WORD 0384 @ 076600 ---
// GENERATED/FROM-LST nereza.lst:817 N_GEN 0754 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:818 N_GEN 0755 КОМАНДА 02 31 76670 ПВ
// G76671(М2)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000013176670
    emit_word(W_0384, f);
    // --- WORD 0385 @ 076601 ---
// GENERATED/FROM-LST nereza.lst:819 N_GEN 0756 КОМАНДА 15 010 0000 СЧ АБЮ(М15)
// GENERATED/FROM-LST nereza.lst:820 N_GEN 0757 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/АБЮ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000100110400
    emit_word(W_0385, f);
    // --- WORD 0386 @ 076602 ---
// GENERATED/FROM-LST nereza.lst:821 N_GEN 0758 КОМАНДА 04 24 77776 УИА -2(М4)
// GENERATED/FROM-LST nereza.lst:822 N_GEN 0759 КОМАНДА 02 31 76670 ПВ
// G76671(М2)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777613176670
    emit_word(W_0386, f);
    // === SECTION: G76604 ===
    // --- WORD 0387 @ 076603 ---
// GENERATED/FROM-LST nereza.lst:823 N_GEN 0760 КОМАНДА 04 22 00000 G76604 МОДА
// 0(М4)
// GENERATED/FROM-LST nereza.lst:824 N_GEN 0761 КОМАНДА 01 24 00003  УИА   3(М1)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000006400003
    emit_word(W_0387, f);
    // --- WORD 0388 @ 076604 ---
// GENERATED/FROM-LST nereza.lst:826 N_GEN 0762 КОМАНДА 10 31 76404 ПВ
// G76405(М10)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000043176404
    emit_word(W_0388, f);
    // === SECTION: G76606 ===
    // --- WORD 0389 @ 076605 ---
// GENERATED/FROM-LST nereza.lst:827 N_GEN 0763 КОМАНДА 00 036 0050 G76606 СДА
// 64-24
// GENERATED/FROM-LST nereza.lst:828 N_GEN 0764 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005034002225
    emit_word(W_0389, f);
    // --- WORD 0390 @ 076606 ---
// GENERATED/FROM-LST nereza.lst:829 N_GEN 0765 КОМАНДА 07 010 0000 СЧ ИМЯ1(М7)
// GENERATED/FROM-LST nereza.lst:830 N_GEN 0766 КОМАНДА 13 31 0000 ПВ ДАЙБО(М13)
// GENERATED/N2 L: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410230157172400
    emit_word(W_0390, f);
    // --- WORD 0391 @ 076607 ---
// GENERATED/FROM-LST nereza.lst:831 N_GEN 0767 КОМАНДА 15 22 0000 МОДА
// КБЮД(М15)
// GENERATED/FROM-LST nereza.lst:832 N_GEN 0768 КОМАНДА 04 010 0003  СЧ    3(М4)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6620000020100003
    emit_word(W_0391, f);
    // --- WORD 0392 @ 076610 ---
// GENERATED/FROM-LST nereza.lst:833 N_GEN 0769 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:834 N_GEN 0770 КОМАНДА 07 015 0000 ИЛИ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043034152225
    emit_word(W_0392, f);
    // --- WORD 0393 @ 076611 ---
// GENERATED/FROM-LST nereza.lst:836 N_GEN 0771 КОМАНДА 02 31 76670 ПВ
// G76671(М2)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000013176670
    emit_word(W_0393, f);
    // --- WORD 0394 @ 076612 ---
// GENERATED/FROM-LST nereza.lst:837 N_GEN 0772 КОМАНДА 04 37 76603 ЦИКЛ
// G76604(М4)
// GENERATED/FROM-LST nereza.lst:838 N_GEN 0773 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/N2 R: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2377660364100002
    emit_word(W_0394, f);
    // === SECTION: G76614 ===
    // --- WORD 0395 @ 076613 ---
// GENERATED/FROM-LST nereza.lst:839 N_GEN 0774 КОМАНДА 00 011 0000 G76614 И
// Е48П25
// GENERATED/FROM-LST nereza.lst:840 N_GEN 0775 КОМАНДА 00 26 76617 ПО G76620
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002676617
    emit_word(W_0395, f);
    // --- WORD 0396 @ 076614 ---
// GENERATED/FROM-LST nereza.lst:842 N_GEN 0776 КОМАНДА 13 31 0000 ПВ ДАЙБО(М13)
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057172400
    emit_word(W_0396, f);
    // --- WORD 0397 @ 076615 ---
// GENERATED/FROM-LST nereza.lst:843 N_GEN 0777 КОМАНДА 15 010 0000 СЧ ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:844 N_GEN 0778 КОМАНДА 02 31 76670 ПВ
// G76671(М2)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000013176670
    emit_word(W_0397, f);
    // === SECTION: G76617 ===
    // --- WORD 0398 @ 076616 ---
// GENERATED/FROM-LST nereza.lst:845 N_GEN 0779 КОМАНДА 15 010 0000 G76617 СЧ
// ГОРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:846 N_GEN 0780 КОМАНДА 00 30 76613 ПБ G76614
// GENERATED/N2 L: +КОМАР/ГОРБЮ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000303076613
    emit_word(W_0398, f);
    // === SECTION: G76620 ===
    // --- WORD 0399 @ 076617 ---
// GENERATED/FROM-LST nereza.lst:847 N_GEN 0781 КОМАНДА 00 010 0000 G76620 СЧ
// ВСЕЕД
// GENERATED/FROM-LST nereza.lst:848 N_GEN 0782 КОМАНДА 02 31 76670 ПВ
// G76671(М2)
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037513176670
    emit_word(W_0399, f);
    // --- WORD 0400 @ 076620 ---
// GENERATED/FROM-LST nereza.lst:849 N_GEN 0783 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:850 N_GEN 0784 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300110400
    emit_word(W_0400, f);
    // --- WORD 0401 @ 076621 ---
// GENERATED/FROM-LST nereza.lst:851 N_GEN 0785 КОМАНДА 00 27 0000 ПЕ НОРВЫХ
// GENERATED/FROM-LST nereza.lst:852 N_GEN 0786 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277010500100375
    emit_word(W_0401, f);
    // --- WORD 0402 @ 076622 ---
// GENERATED/FROM-LST nereza.lst:853 N_GEN 0787 КОМАНДА 02 24 0000 УИА
// НОРВЫХ(М2)
// GENERATED/FROM-LST nereza.lst:854 N_GEN 0788 КОМАНДА 00 30 76677 ПБ G76700
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1247010503076677
    emit_word(W_0402, f);
    // === SECTION: G76624 ===
    // --- WORD 0403 @ 076623 ---
// GENERATED/FROM-LST nereza.lst:855 N_GEN 0789 КОМАНДА 15 010 0000 G76624 СЧ
// ШИБЮ(М15)
// GENERATED/FROM-LST nereza.lst:856 N_GEN 0790 КОМАНДА 02 31 76670 ПВ
// G76671(М2)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000013176670
    emit_word(W_0403, f);
    // --- WORD 0404 @ 076624 ---
// GENERATED/FROM-LST nereza.lst:857 N_GEN 0791 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nereza.lst:858 N_GEN 0792 КОМАНДА 02 31 76670 ПВ
// G76671(М2)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000013176670
    emit_word(W_0404, f);
    // --- WORD 0405 @ 076625 ---
// GENERATED/FROM-LST nereza.lst:861 N_GEN 0793 КОМАНДА 04 24 77776 УИА -2(М4)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777602200000
    emit_word(W_0405, f);
    // === SECTION: G76627 ===
    // --- WORD 0406 @ 076626 ---
// GENERATED/FROM-LST nereza.lst:863 N_GEN 0794 КОМАНДА 04 22 00000 G76627 МОДА
// 0(М4)
// GENERATED/FROM-LST nereza.lst:864 N_GEN 0795 КОМАНДА 01 24 00003  УИА   3(М1)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000006400003
    emit_word(W_0406, f);
    // --- WORD 0407 @ 076627 ---
// GENERATED/FROM-LST nereza.lst:865 N_GEN 0796 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nereza.lst:866 N_GEN 0797 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034002151
    emit_word(W_0407, f);
    // --- WORD 0408 @ 076630 ---
// GENERATED/FROM-LST nereza.lst:867 N_GEN 0798 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST nereza.lst:868 N_GEN 0799 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100120373
    emit_word(W_0408, f);
    // --- WORD 0409 @ 076631 ---
// GENERATED/FROM-LST nereza.lst:869 N_GEN 0800 КОМАНДА 00 26 76656 ПО G76657
// GENERATED/FROM-LST nereza.lst:870 N_GEN 0801 КОМАНДА 00 010 0000 СЧ ЧТКБОБ
// GENERATED/N2 R: +КОМАР/ЧТКБОБ=001134 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267665600101134
    emit_word(W_0409, f);
    // === SECTION: G76633 ===
    // --- WORD 0410 @ 076632 ---
// GENERATED/FROM-LST nereza.lst:871 N_GEN 0802 КОМАНДА 00 015 0000 G76633 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST nereza.lst:872 N_GEN 0803 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_0410, f);
    // --- WORD 0411 @ 076633 ---
// GENERATED/FROM-LST nereza.lst:873 N_GEN 0804 КОМАНДА 16 044 0013 УИИ М13(М16)
// GENERATED/FROM-LST nereza.lst:874 N_GEN 0805 КОМАНДА 16 25 00002 СЛИА 2(М16)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001372500002
    emit_word(W_0411, f);
    // === SECTION: G76635 ===
    // --- WORD 0412 @ 076634 ---
// GENERATED/FROM-LST nereza.lst:875 N_GEN 0806 КОМАНДА 00 042 0016 G76635 СЧИ
// М16
// GENERATED/FROM-LST nereza.lst:876 N_GEN 0807 КОМАНДА 13 012 0000 НТЖ
// КБОБ+1(М13)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001654120000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 076635 ---
// GENERATED/FROM-LST nereza.lst:877 N_GEN 0808 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST nereza.lst:878 N_GEN 0809 КОМАНДА 00 26 76646 ПО G76647
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502676646
    emit_word(W_0413, f);
    // --- WORD 0414 @ 076636 ---
// GENERATED/FROM-LST nereza.lst:879 N_GEN 0810 КОМАНДА 16 010 0000 СЧ КБОБ(М16)
// GENERATED/FROM-LST nereza.lst:880 N_GEN 0811 КОМАНДА 00 036 0134  СДА   64+28
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000360134
    emit_word(W_0414, f);
    // --- WORD 0415 @ 076637 ---
// GENERATED/FROM-LST nereza.lst:881 N_GEN 0812 КОМАНДА 00 011 0000  И     В3
// GENERATED/FROM-LST nereza.lst:882 N_GEN 0813 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/В3=000475 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047500002404
    emit_word(W_0415, f);
    // --- WORD 0416 @ 076640 ---
// GENERATED/FROM-LST nereza.lst:883 N_GEN 0814 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST nereza.lst:884 N_GEN 0815 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100122404
    emit_word(W_0416, f);
    // --- WORD 0417 @ 076641 ---
// GENERATED/FROM-LST nereza.lst:885 N_GEN 0816 КОМАНДА 00 27 76644 ПЕ G76645
// GENERATED/FROM-LST nereza.lst:886 N_GEN 0817 КОМАНДА 16 010 0000 СЧ
// КБОБ+1(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277664470100000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 076642 ---
// GENERATED/FROM-LST nereza.lst:887 N_GEN 0818 КОМАНДА 07 013 0000 СЛЦ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:888 N_GEN 0819 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 30000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413215100110430
    emit_word(W_0418, f);
    // --- WORD 0419 @ 076643 ---
// GENERATED/FROM-LST nereza.lst:889 N_GEN 0820 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215102200000
    emit_word(W_0419, f);
    // === SECTION: G76645 ===
    // --- WORD 0420 @ 076644 ---
// GENERATED/FROM-LST nereza.lst:891 N_GEN 0821 КОМАНДА 16 23 0000 G76645 МОД
// КБОБ(М16)
// GENERATED/FROM-LST nereza.lst:892 N_GEN 0822 КОМАНДА 16 25 00000 СЛИА 0(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230000072500000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 076645 ---
// GENERATED/FROM-LST nereza.lst:893 N_GEN 0823 КОМАНДА 00 30 76634 ПБ G76635
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307663402200000
    emit_word(W_0421, f);
    // === SECTION: G76647 ===
    // --- WORD 0422 @ 076646 ---
// GENERATED/FROM-LST nereza.lst:895 N_GEN 0824 КОМАНДА 13 010 0000 G76647 СЧ
// КБОБ(М13)
// GENERATED/FROM-LST nereza.lst:896 N_GEN 0825 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000000210606
    emit_word(W_0422, f);
    // --- WORD 0423 @ 076647 ---
// GENERATED/FROM-LST nereza.lst:897 N_GEN 0826 КОМАНДА 00 27 76632 ПЕ G76633
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277663202200000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 076650 ---
// GENERATED/FROM-LST nereza.lst:901 N_GEN 0828 КОМАНДА 10 31 76404 ПВ
// G76405(М10)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000043176404
    emit_word(W_0424, f);
    // --- WORD 0425 @ 076651 ---
// GENERATED/FROM-LST nereza.lst:902 N_GEN 0829 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST nereza.lst:903 N_GEN 0830 КОМАНДА 07 015 0000 ИЛИ РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005034152151
    emit_word(W_0425, f);
    // --- WORD 0426 @ 076652 ---
// GENERATED/FROM-LST nereza.lst:905 N_GEN 0831 КОМАНДА 02 31 76670 ПВ
// G76671(М2)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000013176670
    emit_word(W_0426, f);
    // --- WORD 0427 @ 076653 ---
// GENERATED/FROM-LST nereza.lst:906 N_GEN 0832 КОМАНДА 04 37 76626 ЦИКЛ
// G76627(М4)
// GENERATED/FROM-LST nereza.lst:907 N_GEN 0833 КОМАНДА 07 010 0000 СЧ ИМЯ1(М7)
// GENERATED/N2 R: +КОМАР/ИМЯ1=002301 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2377662634102301
    emit_word(W_0427, f);
    // --- WORD 0428 @ 076654 ---
// GENERATED/FROM-LST nereza.lst:909 N_GEN 0834 КОМАНДА 13 31 0000 ПВ ДАЙБО(М13)
// GENERATED/N2 R: +АРФА/ДАЙБО=072400 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057172400
    emit_word(W_0428, f);
    // --- WORD 0429 @ 076655 ---
// GENERATED/FROM-LST nereza.lst:910 N_GEN 0835 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:911 N_GEN 0836 КОМАНДА 00 30 76613 ПБ G76614
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000203076613
    emit_word(W_0429, f);
    // === SECTION: G76657 ===
    // --- WORD 0430 @ 076656 ---
// GENERATED/FROM-LST nereza.lst:912 N_GEN 0837 КОМАНДА 00 010 0000 G76657 СЧ
// ЧТТВТ
// GENERATED/FROM-LST nereza.lst:913 N_GEN 0838 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113363170532
    emit_word(W_0430, f);
    // --- WORD 0431 @ 076657 ---
// GENERATED/FROM-LST nereza.lst:914 N_GEN 0839 КОМАНДА 16 25 0000 СЛИА НВТ(М16)
// GENERATED/FROM-LST nereza.lst:915 N_GEN 0840 КОМАНДА 17 24 0000 УИА
// -LВТОР+1(М17)
// GENERATED/N2 L: +КОМАР/НВТ=000004 +extra 00000
// GENERATED/N2 R: -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000476477255
    emit_word(W_0431, f);
    // === SECTION: G76661 ===
    // --- WORD 0432 @ 076660 ---
// GENERATED/FROM-LST nereza.lst:916 N_GEN 0841 КОМАНДА 16 010 0000 G76661 СЧ
// ВТТОМ(М16)
// GENERATED/FROM-LST nereza.lst:917 N_GEN 0842 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000110453
    emit_word(W_0432, f);
    // --- WORD 0433 @ 076661 ---
// GENERATED/FROM-LST nereza.lst:918 N_GEN 0843 КОМАНДА 07 013 0000 СЛЦ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:919 N_GEN 0844 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 30000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413215134002151
    emit_word(W_0433, f);
    // --- WORD 0434 @ 076662 ---
// GENERATED/FROM-LST nereza.lst:920 N_GEN 0845 КОМАНДА 16 010 0000 СЧ
// СВЕВТ(М16)
// GENERATED/FROM-LST nereza.lst:921 N_GEN 0846 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000100110453
    emit_word(W_0434, f);
    // --- WORD 0435 @ 076663 ---
// GENERATED/FROM-LST nereza.lst:922 N_GEN 0847 КОМАНДА 07 013 0000 СЛЦ РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:923 N_GEN 0848 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 30000
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413215134002151
    emit_word(W_0435, f);
    // --- WORD 0436 @ 076664 ---
// GENERATED/FROM-LST nereza.lst:926 N_GEN 0849 КОМАНДА 16 25 0000 СЛИА LВТ(М16)
// GENERATED/FROM-LST nereza.lst:927 N_GEN 0850 КОМАНДА 17 37 76660 ЦИКЛ
// G76661(М17)
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000377776660
    emit_word(W_0436, f);
    // --- WORD 0437 @ 076665 ---
// GENERATED/FROM-LST nereza.lst:928 N_GEN 0851 КОМАНДА 00 30 76650 ПБ G76651
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307665002200000
    emit_word(W_0437, f);
    // === SECTION: G76667 ===
    // --- WORD 0438 @ 076666 ---
// GENERATED/FROM-LST nereza.lst:930 N_GEN 0852 КОМАНДА 00 010 0000 G76667 СЧ В5
// GENERATED/FROM-LST nereza.lst:931 N_GEN 0853 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/В5=000476 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047634002123
    emit_word(W_0438, f);
    // --- WORD 0439 @ 076667 ---
// GENERATED/FROM-LST nereza.lst:932 N_GEN 0854 КОМАНДА 15 010 0000 СЧ
// ВЕРБЮ(М15)
// GENERATED/FROM-LST nereza.lst:933 N_GEN 0855 КОМАНДА 00 30 76613 ПБ G76614
// GENERATED/N2 L: +КОМАР/ВЕРБЮ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000203076613
    emit_word(W_0439, f);
    // === SECTION: G76671 ===
    // --- WORD 0440 @ 076670 ---
// GENERATED/FROM-LST nereza.lst:934 N_GEN 0856 КОМАНДА 00 000 0000 G76671 ЗП
// РАБ
// GENERATED/FROM-LST nereza.lst:935 N_GEN 0857 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434102123
    emit_word(W_0440, f);
    // --- WORD 0441 @ 076671 ---
// GENERATED/FROM-LST nereza.lst:936 N_GEN 0858 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:937 N_GEN 0859 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412204700002405
    emit_word(W_0441, f);
    // --- WORD 0442 @ 076672 ---
// GENERATED/FROM-LST nereza.lst:938 N_GEN 0860 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST nereza.lst:939 N_GEN 0861 КОМАНДА 00 26 76675 ПО G76676
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045602676675
    emit_word(W_0442, f);
    // --- WORD 0443 @ 076673 ---
// GENERATED/FROM-LST nereza.lst:940 N_GEN 0862 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:941 N_GEN 0863 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300130374
    emit_word(W_0443, f);
    // === SECTION: G76675 ===
    // --- WORD 0444 @ 076674 ---
// GENERATED/FROM-LST nereza.lst:942 N_GEN 0864 КОМАНДА 07 000 0000 G76675 ЗП
// РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:943 N_GEN 0865 КОМАНДА 02 30 00000  ПБ    0(М2)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212313000000
    emit_word(W_0444, f);
    // === SECTION: G76676 ===
    // --- WORD 0445 @ 076675 ---
// GENERATED/FROM-LST nereza.lst:944 N_GEN 0866 КОМАНДА 00 010 0000 G76676 СЧ
// РАБ1
// GENERATED/FROM-LST nereza.lst:945 N_GEN 0867 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500110400
    emit_word(W_0445, f);
    // --- WORD 0446 @ 076676 ---
// GENERATED/FROM-LST nereza.lst:946 N_GEN 0868 КОМАНДА 00 26 0000 ПО НОРВЫХ
// GENERATED/FROM-LST nereza.lst:947 N_GEN 0869 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267010500102404
    emit_word(W_0446, f);
    // === SECTION: G76700 ===
    // --- WORD 0447 @ 076677 ---
// GENERATED/FROM-LST nereza.lst:948 N_GEN 0870 КОМАНДА 07 000 0000 G76700 ЗП
// ИМЯ(М7)
// GENERATED/FROM-LST nereza.lst:949 N_GEN 0871 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400225362400000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 076700 ---
// GENERATED/FROM-LST nereza.lst:950 N_GEN 0872 КОМАНДА 03 044 0001 УИИ М1(М3)
// GENERATED/FROM-LST nereza.lst:951 N_GEN 0873 КОМАНДА 17 31 0000 ПВ ЗПОЗУ(М17)
// GENERATED/N2 R: +АРФА/ЗПОЗУ=072533 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1444000177172533
    emit_word(W_0448, f);
    // --- WORD 0449 @ 076701 ---
// GENERATED/FROM-LST nereza.lst:952 N_GEN 0874 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST nereza.lst:953 N_GEN 0875 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1650000134102123
    emit_word(W_0449, f);
    // --- WORD 0450 @ 076702 ---
// GENERATED/FROM-LST nereza.lst:954 N_GEN 0876 КОМАНДА 00 013 0000  СЛЦ   Е25
// GENERATED/FROM-LST nereza.lst:955 N_GEN 0877 КОМАНДА 00 30 76674 ПБ G76675
// GENERATED/N2 L: +КОМАР/Е25=000344 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013034403076674
    emit_word(W_0450, f);
    // === SECTION: ШИФР ===
    // --- WORD 0451 @ 076703 ---
// GENERATED/FROM-LST nereza.lst:956 N_GEN 0878 КОМАНДА 07 010 0000 ШИФР СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:957 N_GEN 0879 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500002405
    emit_word(W_0451, f);
    // --- WORD 0452 @ 076704 ---
// GENERATED/FROM-LST nereza.lst:958 N_GEN 0880 КОМАНДА 00 26 76721 ПО G76720
// GENERATED/FROM-LST nereza.lst:959 N_GEN 0881 КОМАНДА 00 012 0000  НТЖ   Е25
// GENERATED/N2 R: +КОМАР/Е25=000344 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267672100120344
    emit_word(W_0452, f);
    // --- WORD 0453 @ 076705 ---
// GENERATED/FROM-LST nereza.lst:960 N_GEN 0882 КОМАНДА 00 26 76717 ПО G76716
// GENERATED/FROM-LST nereza.lst:962 N_GEN 0884 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267671700102405
    emit_word(W_0453, f);
    // --- WORD 0454 @ 076706 ---
// GENERATED/FROM-LST nereza.lst:963 N_GEN 0885 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/FROM-LST nereza.lst:964 N_GEN 0886 КОМАНДА 00 26 0000 ПО ВЕРШИ2
// GENERATED/N2 L: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/N2 R: +АРФА/ВЕРШИ2=072264 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040202672264
    emit_word(W_0454, f);
    // === SECTION: .S2 ===
    // --- WORD 0455 @ 076707 ---
// GENERATED/FROM-LST nereza.lst:966 N_GEN 0888 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST nereza.lst:967 N_GEN 0889 КОМАНДА 00 021 0000  РЗБ   П017
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/П017=000512 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240500210512
    emit_word(W_0455, f);
    // --- WORD 0456 @ 076710 ---
// GENERATED/FROM-LST nereza.lst:968 N_GEN 0890 КОМАНДА 00 013 0000  СЛЦ   П166
// GENERATED/FROM-LST nereza.lst:969 N_GEN 0891 КОМАНДА 00 011 0000  И     П200
// GENERATED/N2 L: +КОМАР/П166=000513 +extra 30000
// GENERATED/N2 R: +КОМАР/П200=000514 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013051300110514
    emit_word(W_0456, f);
    // --- WORD 0457 @ 076711 ---
// GENERATED/FROM-LST nereza.lst:970 N_GEN 0892 КОМАНДА 00 27 0000 ПЕ ВЕРШИ2
// GENERATED/FROM-LST nereza.lst:971 N_GEN 0893 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/N2 L: +АРФА/ВЕРШИ2=072264 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277226400102042
    emit_word(W_0457, f);
    // --- WORD 0458 @ 076712 ---
// GENERATED/FROM-LST nereza.lst:973 N_GEN 0894 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0458, f);
    // --- WORD 0459 @ 076713 ---
// GENERATED/FROM-LST nereza.lst:974 N_GEN 0895 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/FROM-LST nereza.lst:975 N_GEN 0896 КОМАНДА 00 010 0000 СЧ ШИФРЗТ
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/N2 R: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247000102041
    emit_word(W_0459, f);
    // --- WORD 0460 @ 076714 ---
// GENERATED/FROM-LST nereza.lst:976 N_GEN 0897 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nereza.lst:977 N_GEN 0898 КОМАНДА 07 015 0000 ИЛИ РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043034152075
    emit_word(W_0460, f);
    // --- WORD 0461 @ 076715 ---
// GENERATED/FROM-LST nereza.lst:978 N_GEN 0899 КОМАНДА 00 000 0000 ЗП ШИФРЗТ
// GENERATED/FROM-LST nereza.lst:979 N_GEN 0900 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204136300777
    emit_word(W_0461, f);
    // --- WORD 0462 @ 076716 ---
// GENERATED/FROM-LST nereza.lst:980 N_GEN 0901 КОМАНДА 00 000 0000 ЗП ШИФРЗ-1
// GENERATED/FROM-LST nereza.lst:981 N_GEN 0902 КОМАНДА 00 30 76721 ПБ G76720
// GENERATED/N2 L: +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000400503076721
    emit_word(W_0462, f);
    // === SECTION: G76716 ===
    // --- WORD 0463 @ 076717 ---
// GENERATED/FROM-LST nereza.lst:982 N_GEN 0903 КОМАНДА 00 010 0000 G76716 СЧ
// ШИФРЗТ
// GENERATED/FROM-LST nereza.lst:983 N_GEN 0904 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100110430
    emit_word(W_0463, f);
    // --- WORD 0464 @ 076720 ---
// GENERATED/FROM-LST nereza.lst:984 N_GEN 0905 КОМАНДА 00 000 0000 ЗП ШИФРЗТ
// GENERATED/FROM-LST nereza.lst:985 N_GEN 0906 КОМАНДА 17 31 0000 ПВ
// ДАЙШИФ(М17)
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙШИФ=072241 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204177172241
    emit_word(W_0464, f);
    // === SECTION: G76720 ===
    // --- WORD 0465 @ 076721 ---
// GENERATED/FROM-LST nereza.lst:986 N_GEN 0907 КОМАНДА 00 010 0000 G76720 СЧ
// ШИФРЗТ
// GENERATED/FROM-LST nereza.lst:987 N_GEN 0908 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100110400
    emit_word(W_0465, f);
    // --- WORD 0466 @ 076722 ---
// GENERATED/FROM-LST nereza.lst:988 N_GEN 0909 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/FROM-LST nereza.lst:991 N_GEN 0910 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000241200102042
    emit_word(W_0466, f);
    // --- WORD 0467 @ 076723 ---
// GENERATED/FROM-LST nereza.lst:992 N_GEN 0911 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST nereza.lst:993 N_GEN 0912 КОМАНДА 00 015 0000  ИЛИ   ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000152412
    emit_word(W_0467, f);
    // --- WORD 0468 @ 076724 ---
// GENERATED/FROM-LST nereza.lst:994 N_GEN 0913 КОМАНДА 00 30 0000 ПБ ОТВЗАД
// GENERATED/N2 L: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010402200000
    emit_word(W_0468, f);
    // === SECTION: СПЕЦЭК ===
    // --- WORD 0469 @ 076725 ---
// GENERATED/FROM-LST nereza.lst:996 N_GEN 0914 КОМАНДА 00 110 6743 СПЕЦЭК СЧ
// D76742
// GENERATED/FROM-LST nereza.lst:997 N_GEN 0915 КОМАНДА 10 011 0000 И
// Е48-49(М10)
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00061 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110674340110234
    emit_word(W_0469, f);
    // --- WORD 0470 @ 076726 ---
// GENERATED/FROM-LST nereza.lst:998 N_GEN 0916 КОМАНДА 00 26 76731 ПО G76730
// GENERATED/FROM-LST nereza.lst:999 N_GEN 0917 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267673100102042
    emit_word(W_0470, f);
    // --- WORD 0471 @ 076727 ---
// GENERATED/FROM-LST nereza.lst:1000 N_GEN 0918 КОМАНДА 00 012 0000 НТЖ АДМАРХ
// GENERATED/FROM-LST nereza.lst:1001 N_GEN 0919 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/АДМАРХ=000605 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012060500110400
    emit_word(W_0471, f);
    // --- WORD 0472 @ 076730 ---
// GENERATED/FROM-LST nereza.lst:1002 N_GEN 0920 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/N2 L: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277247002200000
    emit_word(W_0472, f);
    // === SECTION: G76730 ===
    // --- WORD 0473 @ 076731 ---
// GENERATED/FROM-LST nereza.lst:1004 N_GEN 0921 КОМАНДА 15 24 0000 G76730 УИА
// ЗАПРЭК(М15)
// GENERATED/FROM-LST nereza.lst:1005 N_GEN 0922 КОМАНДА 10 25 77720 СЛИА
// -48(М10)
// GENERATED/N2 L: +АРФА/ЗАПРЭК=000044 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640004442577720
    emit_word(W_0473, f);
    // --- WORD 0474 @ 076732 ---
// GENERATED/FROM-LST nereza.lst:1006 N_GEN 0923 КОМАНДА 10 34 0000 ПИО
// ОШЗАД(М10)
// GENERATED/FROM-LST nereza.lst:1007 N_GEN 0924 КОМАНДА 10 25 77771 СЛИА
// -7(М10)
// GENERATED/N2 L: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4347010042577771
    emit_word(W_0474, f);
    // --- WORD 0475 @ 076733 ---
// GENERATED/FROM-LST nereza.lst:1008 N_GEN 0925 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST nereza.lst:1009 N_GEN 0926 КОМАНДА 00 011 0000  И     Е15
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001000110356
    emit_word(W_0475, f);
    // --- WORD 0476 @ 076734 ---
// GENERATED/FROM-LST nereza.lst:1010 N_GEN 0927 КОМАНДА 00 26 0000 ПО ОШЗАД
// GENERATED/FROM-LST nereza.lst:1011 N_GEN 0928 КОМАНДА 10 25 00007 СЛИА 7(М10)
// GENERATED/N2 L: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267010042500007
    emit_word(W_0476, f);
    // --- WORD 0477 @ 076735 ---
// GENERATED/FROM-LST nereza.lst:1012 N_GEN 0929 КОМАНДА 10 110 6751 СЧ
// D76742+6(М10)
// GENERATED/FROM-LST nereza.lst:1013 N_GEN 0930 КОМАНДА 07 011 0000 И РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4110675134112047
    emit_word(W_0477, f);
    // --- WORD 0478 @ 076736 ---
// GENERATED/FROM-LST nereza.lst:1014 N_GEN 0931 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/FROM-LST nereza.lst:1015 N_GEN 0932 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277370236300777
    emit_word(W_0478, f);
    // --- WORD 0479 @ 076737 ---
// GENERATED/FROM-LST nereza.lst:1017 N_GEN 0933 КОМАНДА 00 065 0000 Э65 ТУСП-1
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000652222
    emit_word(W_0479, f);
    // --- WORD 0480 @ 076740 ---
// GENERATED/FROM-LST nereza.lst:1018 N_GEN 0934 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nereza.lst:1019 N_GEN 0935 КОМАНДА 16 065 0000 Э65 0(М16)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670650000
    emit_word(W_0480, f);
    // === SECTION: .S3 ===
    // --- WORD 0481 @ 076741 ---
// GENERATED/FROM-LST nereza.lst:1020 N_GEN 0936 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1023 N_GEN 0939 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207534102047
    emit_word(W_0481, f);
    // --- WORD 0482 @ 076742 ---
// GENERATED/FROM-LST nereza.lst:1024 N_GEN 0940 КОМАНДА 10 30 76743 ПБ
// D76742(М10)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4307674302200000
    emit_word(W_0482, f);
    // === SECTION: D76742 ===
    // --- WORD 0483 @ 076743 ---
// GENERATED/FROM-LST nereza.lst:1026 N_GEN 0941 КОМАНДА 17 170 0000 D76742 КК
// ’70’,’70000’(М17)
// GENERATED/FROM-LST nereza.lst:1027 N_GEN 0942 КОМАНДА 00 00 00000  КОНК  В’0’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7570000000000000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 076744 ---
// GENERATED/FROM-LST nereza.lst:1029 N_GEN 0943 КОМАНДА 00 31 76764 ПВ G76763
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003176764
    emit_word(W_0484, f);
    // --- WORD 0485 @ 076745 ---
// GENERATED/FROM-LST nereza.lst:1031 N_GEN 0944 КОМАНДА 00 31  0000  ПВ    ОШЭК
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000003173702
    emit_word(W_0485, f);
    // --- WORD 0486 @ 076746 ---
// GENERATED/FROM-LST nereza.lst:1033 N_GEN 0945 КОМАНДА 00 31 76760 ПВ G76757
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003176760
    emit_word(W_0486, f);
    // --- WORD 0487 @ 076747 ---
// GENERATED/FROM-LST nereza.lst:1035 N_GEN 0946 КОМАНДА 00 31 76762 ПВ G76761
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003176762
    emit_word(W_0487, f);
    // --- WORD 0488 @ 076750 ---
// GENERATED/FROM-LST nereza.lst:1037 N_GEN 0947 КОМАНДА 00 31 77225 ПВ G77224
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003177225
    emit_word(W_0488, f);
    // --- WORD 0489 @ 076751 ---
// GENERATED/FROM-LST nereza.lst:1039 N_GEN 0948 КОМАНДА 00 31 77356 ПВ G77361
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003177356
    emit_word(W_0489, f);
    // --- WORD 0490 @ 076752 ---
// GENERATED/FROM-LST nereza.lst:1040 N_GEN 0949 КОМАНДА 0060000070 200000 КОНД
// В’0060000070200000’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060000070200000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 076753 ---
// GENERATED/FROM-LST nereza.lst:1041 N_GEN 0950 КОМАНДА 0077740000 000000 КОНД
// В’0077740000000000’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077740000000000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 076754 ---
// GENERATED/FROM-LST nereza.lst:1042 N_GEN 0951 КОМАНДА 0077777777 600000 КОНД
// В’0077777777600000’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077777777600000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 076755 ---
// GENERATED/FROM-LST nereza.lst:1043 N_GEN 0952 КОМАНДА 0077777777 600000 КОНД
// В’0077777777600000’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077777777600000
    emit_word(W_0493, f);
    // === SECTION: .S4 ===
    // --- WORD 0494 @ 076756 ---
// GENERATED/FROM-LST nereza.lst:1046 N_GEN 0955 КОМАНДА 0037407760 770000 КОНД
// В’0037407760770000’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0037407760770000
    emit_word(W_0494, f);
    // === SECTION: .S5 ===
    // --- WORD 0495 @ 076757 ---
// GENERATED/FROM-LST nereza.lst:1048 N_GEN 0957 КОМАНДА 0077777777 777770 КОНД
// В’0077777777777770’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077777777777770
    emit_word(W_0495, f);
    // === SECTION: G76757 ===
    // --- WORD 0496 @ 076760 ---
// GENERATED/FROM-LST nereza.lst:1049 N_GEN 0958 КОМАНДА 15 24 0000 G76757 УИА
// НЗГИД(М15)
// GENERATED/FROM-LST nereza.lst:1050 N_GEN 0959 КОМАНДА 17 24 0000 УИА
// ВЫБОБ(М17)
// GENERATED/N2 L: +КОМАР/НЗГИД=000003 +extra 00000
// GENERATED/N2 R: +ГИДРА/ВЫБОБ=076365 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000376476365
    emit_word(W_0496, f);
    // --- WORD 0497 @ 076761 ---
// GENERATED/FROM-LST nereza.lst:1051 N_GEN 0960 КОМАНДА 00 30 0000 ПБ ВЫЗНЕР
// GENERATED/N2 L: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307124602200000
    emit_word(W_0497, f);
    // === SECTION: G76761 ===
    // --- WORD 0498 @ 076762 ---
// GENERATED/FROM-LST nereza.lst:1053 N_GEN 0961 КОМАНДА 17 24 0000 G76761 УИА
// РЕЗЕР(М17)
// GENERATED/FROM-LST nereza.lst:1056 N_GEN 0962 КОМАНДА 15 24 0000 УИА
// НЗОБР(М15)
// GENERATED/N2 L: +ОБРАЗ/РЕЗЕР=077065 +extra 00000
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647706566400002
    emit_word(W_0498, f);
    // --- WORD 0499 @ 076763 ---
// GENERATED/FROM-LST nereza.lst:1057 N_GEN 0963 КОМАНДА 00 30 0000 ПБ ВЫЗНЕР
// GENERATED/N2 L: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307124602200000
    emit_word(W_0499, f);
    // === SECTION: G76763 ===
    // --- WORD 0500 @ 076764 ---
// GENERATED/FROM-LST nereza.lst:1059 N_GEN 0964 КОМАНДА 07 010 0000 G76763 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1060 N_GEN 0965 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207502773702
    emit_word(W_0500, f);
    // --- WORD 0501 @ 076765 ---
// GENERATED/FROM-LST nereza.lst:1062 N_GEN 0966 КОМАНДА 16 31 0000 ПВ ЕNQ(М16)
// GENERATED/N2 R: +АРФА/ЕNQ=070277 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170277
    emit_word(W_0501, f);
    // --- WORD 0502 @ 076766 ---
// GENERATED/FROM-LST nereza.lst:1063 N_GEN 0967 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/FROM-LST nereza.lst:1064 N_GEN 0968 КОМАНДА 12 31 0000 ПВ
// КОНТРА(М12)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031553171077
    emit_word(W_0502, f);
    // --- WORD 0503 @ 076767 ---
// GENERATED/FROM-LST nereza.lst:1065 N_GEN 0969 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:1066 N_GEN 0970 КОМАНДА 17 31 0000 ПВ
// ИЗ10В8(М17)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ИЗ10В8=072534 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204777172534
    emit_word(W_0503, f);
    // --- WORD 0504 @ 076770 ---
// GENERATED/FROM-LST nereza.lst:1067 N_GEN 0971 КОМАНДА 00 036 0034 СДА 64-36
// GENERATED/FROM-LST nereza.lst:1068 N_GEN 0972 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036003434002075
    emit_word(W_0504, f);
    // --- WORD 0505 @ 076771 ---
// GENERATED/FROM-LST nereza.lst:1069 N_GEN 0973 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1070 N_GEN 0974 КОМАНДА 15 31 77203 ПВ
// G77202(М15)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212367177203
    emit_word(W_0505, f);
    // === SECTION: G76771 ===
    // --- WORD 0506 @ 076772 ---
// GENERATED/FROM-LST nereza.lst:1071 N_GEN 0975 КОМАНДА 00 26 77202 G76771 ПО
// G77201
// GENERATED/FROM-LST nereza.lst:1072 N_GEN 0976 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267720234102047
    emit_word(W_0506, f);
    // --- WORD 0507 @ 076773 ---
// GENERATED/FROM-LST nereza.lst:1073 N_GEN 0977 КОМАНДА 00 011 0000 И Е19Е18
// GENERATED/FROM-LST nereza.lst:1074 N_GEN 0978 КОМАНДА 00 26 0000 ПО ОШВИДА
// GENERATED/N2 L: +КОМАР/Е19Е18=000446 +extra 10000
// GENERATED/N2 R: +АРФА/ОШВИДА=072474 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044602672474
    emit_word(W_0507, f);
    // --- WORD 0508 @ 076774 ---
// GENERATED/FROM-LST nereza.lst:1075 N_GEN 0979 КОМАНДА 00 012 0000  НТЖ   Е19
// GENERATED/FROM-LST nereza.lst:1076 N_GEN 0980 КОМАНДА 00 26 77054 ПО G77053
// GENERATED/N2 L: +КОМАР/Е19=000352 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012035202677054
    emit_word(W_0508, f);
    // --- WORD 0509 @ 076775 ---
// GENERATED/FROM-LST nereza.lst:1077 N_GEN 0981 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:1078 N_GEN 0982 КОМАНДА 00 011 0000 И Е21П18
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е21П18=000444 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110444
    emit_word(W_0509, f);
    // --- WORD 0510 @ 076776 ---
// GENERATED/FROM-LST nereza.lst:1079 N_GEN 0983 КОМАНДА 00 036 0065 СДА 64-11
// GENERATED/FROM-LST nereza.lst:1080 N_GEN 0984 КОМАНДА 07 015 0000 ИЛИ
// РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006534152075
    emit_word(W_0510, f);
    // --- WORD 0511 @ 076777 ---
// GENERATED/FROM-LST nereza.lst:1081 N_GEN 0985 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1082 N_GEN 0986 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207534102047
    emit_word(W_0511, f);
    // --- WORD 0512 @ 077000 ---
// GENERATED/FROM-LST nereza.lst:1083 N_GEN 0987 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST nereza.lst:1084 N_GEN 0988 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110453
    emit_word(W_0512, f);
    // --- WORD 0513 @ 077001 ---
// GENERATED/FROM-LST nereza.lst:1085 N_GEN 0989 КОМАНДА 00 26  0000  ПО    ОШЭК
// GENERATED/FROM-LST nereza.lst:1086 N_GEN 0990 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267370234002123
    emit_word(W_0513, f);
    // --- WORD 0514 @ 077002 ---
// GENERATED/FROM-LST nereza.lst:1087 N_GEN 0991 КОМАНДА 05 24 00002 УИА 2(М5)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000202200000
    emit_word(W_0514, f);
    // === SECTION: G77002 ===
    // --- WORD 0515 @ 077003 ---
// GENERATED/FROM-LST nereza.lst:1089 N_GEN 0992 КОМАНДА 00 000 0000 G77002 ЗП
// РАБ
// GENERATED/FROM-LST nereza.lst:1090 N_GEN 0993 КОМАНДА 00 005 0000  ВЧ    В60
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/В60=000505 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400050505
    emit_word(W_0515, f);
    // --- WORD 0516 @ 077004 ---
// GENERATED/FROM-LST nereza.lst:1091 N_GEN 0994 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST nereza.lst:1092 N_GEN 0995 КОМАНДА 00 26 77003 ПО G77002
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000102677003
    emit_word(W_0516, f);
    // --- WORD 0517 @ 077005 ---
// GENERATED/FROM-LST nereza.lst:1093 N_GEN 0996 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST nereza.lst:1094 N_GEN 0997 КОМАНДА 00 27 77007 ПЕ G77006
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240402777007
    emit_word(W_0517, f);
    // --- WORD 0518 @ 077006 ---
// GENERATED/FROM-LST nereza.lst:1095 N_GEN 0998 КОМАНДА 05 25 77777 СЛИА -1(М5)
// GENERATED/FROM-LST nereza.lst:1096 N_GEN 0999 КОМАНДА 00 30 77010 ПБ G77007
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777703077010
    emit_word(W_0518, f);
    // === SECTION: G77006 ===
    // --- WORD 0519 @ 077007 ---
// GENERATED/FROM-LST nereza.lst:1097 N_GEN 1000 КОМАНДА 00 010 0000 G77006 СЧ
// ВСЕЕД
// GENERATED/FROM-LST nereza.lst:1098 N_GEN 1001 КОМАНДА 00 23  0000  МОД   РАБ
// GENERATED/N2 L: +КОМАР/ВСЕЕД=000375 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037502302404
    emit_word(W_0519, f);
    // === SECTION: G77007 ===
    // --- WORD 0520 @ 077010 ---
// GENERATED/FROM-LST nereza.lst:1099 N_GEN 1002 КОМАНДА 00 036 0100 G77007 СДА
// 64
// GENERATED/FROM-LST nereza.lst:1100 N_GEN 1003 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010034002151
    emit_word(W_0520, f);
    // --- WORD 0521 @ 077011 ---
// GENERATED/FROM-LST nereza.lst:1101 N_GEN 1004 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST nereza.lst:1102 N_GEN 1005 КОМАНДА 07 015 0000 ИЛИ
// РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000534152075
    emit_word(W_0521, f);
    // --- WORD 0522 @ 077012 ---
// GENERATED/FROM-LST nereza.lst:1103 N_GEN 1006 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1104 N_GEN 1007 КОМАНДА 00 010 0000 СЧ ЧТКБОБ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТКБОБ=001134 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207500101134
    emit_word(W_0522, f);
    // === SECTION: G77012 ===
    // --- WORD 0523 @ 077013 ---
// GENERATED/FROM-LST nereza.lst:1105 N_GEN 1008 КОМАНДА 00 015 0000 G77012 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST nereza.lst:1106 N_GEN 1009 КОМАНДА 14 31 0000 ПВ
// ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0523, f);
    // --- WORD 0524 @ 077014 ---
// GENERATED/FROM-LST nereza.lst:1107 N_GEN 1010 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:1108 N_GEN 1011 КОМАНДА 16 044 0013 УИИ
// М13(М16)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217770440013
    emit_word(W_0524, f);
    // --- WORD 0525 @ 077015 ---
// GENERATED/FROM-LST nereza.lst:1109 N_GEN 1012 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST nereza.lst:1110 N_GEN 1013 КОМАНДА 13 013 0000 СЛЦ
// КБОБ+1(М13)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000554130000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 077016 ---
// GENERATED/FROM-LST nereza.lst:1111 N_GEN 1014 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/FROM-LST nereza.lst:1112 N_GEN 1015 КОМАНДА 00 26 77036 ПО G77035
// GENERATED/N2 L: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045702677036
    emit_word(W_0526, f);
    // --- WORD 0527 @ 077017 ---
// GENERATED/FROM-LST nereza.lst:1113 N_GEN 1016 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:1114 N_GEN 1017 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217763170731
    emit_word(W_0527, f);
    // --- WORD 0528 @ 077020 ---
// GENERATED/FROM-LST nereza.lst:1115 N_GEN 1018 КОМАНДА 13 010 0000 СЧ
// КБОБ(М13)
// GENERATED/FROM-LST nereza.lst:1116 N_GEN 1019 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000000210606
    emit_word(W_0528, f);
    // --- WORD 0529 @ 077021 ---
// GENERATED/FROM-LST nereza.lst:1117 N_GEN 1020 КОМАНДА 00 27 77013 ПЕ G77012
// GENERATED/FROM-LST nereza.lst:1118 N_GEN 1021 КОМАНДА 00 010 0000 СЧ КЛКБОБ
// GENERATED/N2 R: +КОМАР/КЛКБОБ=001135 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277701300101135
    emit_word(W_0529, f);
    // --- WORD 0530 @ 077022 ---
// GENERATED/FROM-LST nereza.lst:1121 N_GEN 1022 КОМАНДА 15 24 0000 УИА
// НЗОБР(М15)
// GENERATED/FROM-LST nereza.lst:1122 N_GEN 1023 КОМАНДА 17 24 0000 УИА
// ДАЙЗОН(М17)
// GENERATED/N2 L: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/N2 R: +ОБРАЗ/ДАЙЗОН=076237 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000276476237
    emit_word(W_0530, f);
    // --- WORD 0531 @ 077023 ---
// GENERATED/FROM-LST nereza.lst:1124 N_GEN 1024 КОМАНДА 16 31 0000 ПВ
// МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073171211
    emit_word(W_0531, f);
    // --- WORD 0532 @ 077024 ---
// GENERATED/FROM-LST nereza.lst:1125 N_GEN 1025 КОМАНДА 00 26 0000 ПО КОНКАТ
// GENERATED/FROM-LST nereza.lst:1126 N_GEN 1026 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +РА/КОНКАТ=073711 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267371134002225
    emit_word(W_0532, f);
    // --- WORD 0533 @ 077025 ---
// GENERATED/FROM-LST nereza.lst:1128 N_GEN 1027 КОМАНДА 16 31 0000 ПВ
// ДАЙЛИС(М16)
// GENERATED/N2 R: +АРФА/ДАЙЛИС=070217 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170217
    emit_word(W_0533, f);
    // --- WORD 0534 @ 077026 ---
// GENERATED/FROM-LST nereza.lst:1129 N_GEN 1028 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST nereza.lst:1130 N_GEN 1029 КОМАНДА 00 036 0054 СДА 64-20
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001300360054
    emit_word(W_0534, f);
    // --- WORD 0535 @ 077027 ---
// GENERATED/FROM-LST nereza.lst:1131 N_GEN 1030 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:1132 N_GEN 1031 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217734102225
    emit_word(W_0535, f);
    // --- WORD 0536 @ 077030 ---
// GENERATED/FROM-LST nereza.lst:1133 N_GEN 1032 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/FROM-LST nereza.lst:1134 N_GEN 1033 КОМАНДА 00 015 0000 ИЛИ ЧТЗОНА
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021060600150612
    emit_word(W_0536, f);
    // --- WORD 0537 @ 077031 ---
// GENERATED/FROM-LST nereza.lst:1135 N_GEN 1034 КОМАНДА 07 015 0000 ИЛИ
// РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:1136 N_GEN 1035 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415217734002177
    emit_word(W_0537, f);
    // --- WORD 0538 @ 077032 ---
// GENERATED/FROM-LST nereza.lst:1138 N_GEN 1036 КОМАНДА 14 31 0000 ПВ
// ИЗМКУС(М14)
// GENERATED/N2 R: +АРФА/ИЗМКУС=070750 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170750
    emit_word(W_0538, f);
    // --- WORD 0539 @ 077033 ---
// GENERATED/FROM-LST nereza.lst:1139 N_GEN 1037 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:1140 N_GEN 1038 КОМАНДА 00 011 0000 И Е32П1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е32П1=000422 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222500110422
    emit_word(W_0539, f);
    // --- WORD 0540 @ 077034 ---
// GENERATED/FROM-LST nereza.lst:1141 N_GEN 1039 КОМАНДА 13 000 0000 ЗП
// КБОБ(М13)
// GENERATED/FROM-LST nereza.lst:1142 N_GEN 1040 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000000100373
    emit_word(W_0540, f);
    // --- WORD 0541 @ 077035 ---
// GENERATED/FROM-LST nereza.lst:1143 N_GEN 1041 КОМАНДА 13 000 0000 ЗП
// ЕNDБОБ(М13)
// GENERATED/FROM-LST nereza.lst:1144 N_GEN 1042 КОМАНДА 12 24 00002 УИА 2(М12)
// GENERATED/N2 L: +КОМАР/ЕNDБОБ=000001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000152400002
    emit_word(W_0541, f);
    // === SECTION: G77035 ===
    // --- WORD 0542 @ 077036 ---
// GENERATED/FROM-LST nereza.lst:1145 N_GEN 1043 КОМАНДА 13 044 0016 G77035 УИИ
// М16(М13)
// GENERATED/FROM-LST nereza.lst:1146 N_GEN 1044 КОМАНДА 13 23 0000 МОД
// КБОБ+1(М13)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5444001656300000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 077037 ---
// GENERATED/FROM-LST nereza.lst:1147 N_GEN 1045 КОМАНДА 13 25 00000 СЛИА 0(М13)
// GENERATED/FROM-LST nereza.lst:1148 N_GEN 1046 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650000000420005
    emit_word(W_0543, f);
    // --- WORD 0544 @ 077040 ---
// GENERATED/FROM-LST nereza.lst:1149 N_GEN 1047 КОМАНДА 16 013 0000 СЛЦ
// КБОБ+1(М16)
// GENERATED/FROM-LST nereza.lst:1150 N_GEN 1048 КОМАНДА 16 000 0000 ЗП
// КБОБ+1(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7013000070000000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 077041 ---
// GENERATED/FROM-LST nereza.lst:1151 N_GEN 1049 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1152 N_GEN 1050 КОМАНДА 13 000 0000 ЗП
// КБОБ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207554000000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 077042 ---
// GENERATED/FROM-LST nereza.lst:1153 N_GEN 1051 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1154 N_GEN 1052 КОМАНДА 13 000 0000 ЗП
// КБОБ+1(М13)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212354000000
    emit_word(W_0546, f);
    // --- WORD 0547 @ 077043 ---
// GENERATED/FROM-LST nereza.lst:1155 N_GEN 1053 КОМАНДА 13 25 00002 СЛИА 2(М13)
// GENERATED/FROM-LST nereza.lst:1156 N_GEN 1054 КОМАНДА 05 25 77775 СЛИА -3(М5)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650000226577775
    emit_word(W_0547, f);
    // --- WORD 0548 @ 077044 ---
// GENERATED/FROM-LST nereza.lst:1157 N_GEN 1055 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0548, f);
    // === SECTION: G77044 ===
    // --- WORD 0549 @ 077045 ---
// GENERATED/FROM-LST nereza.lst:1159 N_GEN 1056 КОМАНДА 05 34 77051 G77044 ПИО
// G77050(М5)
// GENERATED/FROM-LST nereza.lst:1160 N_GEN 1057 КОМАНДА 13 000 0000 ЗП
// КБОБ(М13)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2747705154000000
    emit_word(W_0549, f);
    // --- WORD 0550 @ 077046 ---
// GENERATED/FROM-LST nereza.lst:1161 N_GEN 1058 КОМАНДА 05 25 77777 СЛИА -1(М5)
// GENERATED/FROM-LST nereza.lst:1162 N_GEN 1059 КОМАНДА 13 37 77045 ЦИКЛ
// G77044(М13)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777757777045
    emit_word(W_0550, f);
    // --- WORD 0551 @ 077047 ---
// GENERATED/FROM-LST nereza.lst:1163 N_GEN 1060 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST nereza.lst:1164 N_GEN 1061 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0551, f);
    // --- WORD 0552 @ 077050 ---
// GENERATED/FROM-LST nereza.lst:1165 N_GEN 1062 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST nereza.lst:1166 N_GEN 1063 КОМАНДА 00 00 0000 ДК
// ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0552, f);
    // === SECTION: G77050 ===
    // --- WORD 0553 @ 077051 ---
// GENERATED/FROM-LST nereza.lst:1167 N_GEN 1064 КОМАНДА 13 000 0000 G77050 ЗП
// КБОБ+1(М13)
// GENERATED/FROM-LST nereza.lst:1168 N_GEN 1065 КОМАНДА 07 010 0000 СЧ РАЯ3(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000034102151
    emit_word(W_0553, f);
    // --- WORD 0554 @ 077052 ---
// GENERATED/FROM-LST nereza.lst:1169 N_GEN 1066 КОМАНДА 13 000 0000 ЗП
// КБОБ(М13)
// GENERATED/FROM-LST nereza.lst:1170 N_GEN 1067 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000034102177
    emit_word(W_0554, f);
    // --- WORD 0555 @ 077053 ---
// GENERATED/FROM-LST nereza.lst:1171 N_GEN 1068 КОМАНДА 00 30 76325 ПБ G76326
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307632502200000
    emit_word(W_0555, f);
    // === SECTION: G77053 ===
    // --- WORD 0556 @ 077054 ---
// GENERATED/FROM-LST nereza.lst:1173 N_GEN 1069 КОМАНДА 00 010 0000 G77053 СЧ 0
// GENERATED/FROM-LST nereza.lst:1174 N_GEN 1070 КОМАНДА 12 31 0000 ПВ
// КОНТРА(М12)
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000053171077
    emit_word(W_0556, f);
    // --- WORD 0557 @ 077055 ---
// GENERATED/FROM-LST nereza.lst:1176 N_GEN 1071 КОМАНДА 16 31 0000 ПВ DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170314
    emit_word(W_0557, f);
    // --- WORD 0558 @ 077056 ---
// GENERATED/FROM-LST nereza.lst:1177 N_GEN 1072 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:1178 N_GEN 1073 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700360130
    emit_word(W_0558, f);
    // --- WORD 0559 @ 077057 ---
// GENERATED/FROM-LST nereza.lst:1179 N_GEN 1074 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST nereza.lst:1180 N_GEN 1075 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045334002075
    emit_word(W_0559, f);
    // --- WORD 0560 @ 077060 ---
// GENERATED/FROM-LST nereza.lst:1181 N_GEN 1076 КОМАНДА 07 015 0000 ИЛИ
// РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1182 N_GEN 1077 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415212334002123
    emit_word(W_0560, f);
    // --- WORD 0561 @ 077061 ---
// GENERATED/FROM-LST nereza.lst:1183 N_GEN 1078 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1186 N_GEN 1079 КОМАНДА 00 005 0000  ВЧ    Е5
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е5=000370 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500050370
    emit_word(W_0561, f);
    // --- WORD 0562 @ 077062 ---
// GENERATED/FROM-LST nereza.lst:1187 N_GEN 1080 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/FROM-LST nereza.lst:1188 N_GEN 1081 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277370234102047
    emit_word(W_0562, f);
    // --- WORD 0563 @ 077063 ---
// GENERATED/FROM-LST nereza.lst:1189 N_GEN 1082 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST nereza.lst:1190 N_GEN 1083 КОМАНДА 00 015 0000 ИЛИ ДЗКЗ2
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/ДЗКЗ2=000575 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045300150575
    emit_word(W_0563, f);
    // --- WORD 0564 @ 077064 ---
// GENERATED/FROM-LST nereza.lst:1192 N_GEN 1084 КОМАНДА 00 050 0131 Э50 ’131’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500131
    emit_word(W_0564, f);
    // --- WORD 0565 @ 077065 ---
// GENERATED/FROM-LST nereza.lst:1193 N_GEN 1085 КОМАНДА 00 27  0000  ПЕ    НТОМ
// GENERATED/FROM-LST nereza.lst:1194 N_GEN 1086 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +РА/НТОМ=074320 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277432034102047
    emit_word(W_0565, f);
    // --- WORD 0566 @ 077066 ---
// GENERATED/FROM-LST nereza.lst:1195 N_GEN 1087 КОМАНДА 00 036 0123 СДА 64+19
// GENERATED/FROM-LST nereza.lst:1196 N_GEN 1088 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012300110500
    emit_word(W_0566, f);
    // --- WORD 0567 @ 077067 ---
// GENERATED/FROM-LST nereza.lst:1197 N_GEN 1089 КОМАНДА 00 036 0054 СДА 64-20
// GENERATED/FROM-LST nereza.lst:1198 N_GEN 1090 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005434002047
    emit_word(W_0567, f);
    // --- WORD 0568 @ 077070 ---
// GENERATED/FROM-LST nereza.lst:1200 N_GEN 1091 КОМАНДА 16 31 0000 ПВ
// ДАЙЛИС(М16)
// GENERATED/N2 R: +АРФА/ДАЙЛИС=070217 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170217
    emit_word(W_0568, f);
    // --- WORD 0569 @ 077071 ---
// GENERATED/FROM-LST nereza.lst:1201 N_GEN 1092 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST nereza.lst:1202 N_GEN 1093 КОМАНДА 00 036 0054 СДА 64-20
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001300360054
    emit_word(W_0569, f);
    // --- WORD 0570 @ 077072 ---
// GENERATED/FROM-LST nereza.lst:1203 N_GEN 1094 КОМАНДА 07 000 0000 ЗП РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:1204 N_GEN 1095 КОМАНДА 00 053 0013  Э53   ’13’
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400215100530013
    emit_word(W_0570, f);
    // --- WORD 0571 @ 077073 ---
// GENERATED/FROM-LST nereza.lst:1205 N_GEN 1096 КОМАНДА 16 24 76001 УИА
// -1023(М16)
// GENERATED/FROM-LST nereza.lst:1206 N_GEN 1097 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247600100100000
    emit_word(W_0571, f);
    // === SECTION: G77073 ===
    // --- WORD 0572 @ 077074 ---
// GENERATED/FROM-LST nereza.lst:1207 N_GEN 1098 КОМАНДА 13 22 00000 G77073 МОДА
// 0(М13)
// GENERATED/FROM-LST nereza.lst:1208 N_GEN 1099 КОМАНДА 16 000 1777 ЗП
// 1023(М16)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620000070001777
    emit_word(W_0572, f);
    // --- WORD 0573 @ 077075 ---
// GENERATED/FROM-LST nereza.lst:1209 N_GEN 1100 КОМАНДА 16 37 77074 ЦИКЛ
// G77073(М16)
// GENERATED/FROM-LST nereza.lst:1210 N_GEN 1101 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7377707434102075
    emit_word(W_0573, f);
    // --- WORD 0574 @ 077076 ---
// GENERATED/FROM-LST nereza.lst:1211 N_GEN 1102 КОМАНДА 00 013 0000  СЛЦ   Е7П1
// GENERATED/FROM-LST nereza.lst:1212 N_GEN 1103 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/N2 L: +КОМАР/Е7П1=000470 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013047000360107
    emit_word(W_0574, f);
    // --- WORD 0575 @ 077077 ---
// GENERATED/FROM-LST nereza.lst:1213 N_GEN 1104 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST nereza.lst:1214 N_GEN 1105 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001134102075
    emit_word(W_0575, f);
    // --- WORD 0576 @ 077100 ---
// GENERATED/FROM-LST nereza.lst:1215 N_GEN 1106 КОМАНДА 00 013 0000 СЛЦ Е11П1
// GENERATED/FROM-LST nereza.lst:1216 N_GEN 1107 КОМАНДА 00 036 0113 СДА 64+11
// GENERATED/N2 L: +КОМАР/Е11П1=000464 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013046400360113
    emit_word(W_0576, f);
    // --- WORD 0577 @ 077101 ---
// GENERATED/FROM-LST nereza.lst:1217 N_GEN 1108 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST nereza.lst:1218 N_GEN 1109 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001200100000
    emit_word(W_0577, f);
    // --- WORD 0578 @ 077102 ---
// GENERATED/FROM-LST nereza.lst:1219 N_GEN 1110 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/FROM-LST nereza.lst:1220 N_GEN 1111 КОМАНДА 00 010 0000 СЧ КЛКОБ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/КЛКОБ=001141 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400222500101141
    emit_word(W_0578, f);
    // --- WORD 0579 @ 077103 ---
// GENERATED/FROM-LST nereza.lst:1221 N_GEN 1112 КОМАНДА 13 000 0000 ЗП
// КЛЮВ(М13)
// GENERATED/FROM-LST nereza.lst:1222 N_GEN 1113 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮВ
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000034102123
    emit_word(W_0579, f);
    // --- WORD 0580 @ 077104 ---
// GENERATED/FROM-LST nereza.lst:1223 N_GEN 1114 КОМАНДА 07 015 0000 ИЛИ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:1224 N_GEN 1115 КОМАНДА 00 015 0000  ИЛИ   Е17
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 50000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415204700150354
    emit_word(W_0580, f);
    // --- WORD 0581 @ 077105 ---
// GENERATED/FROM-LST nereza.lst:1225 N_GEN 1116 КОМАНДА 13 000 0000 ЗП
// ЗГЛВТО(М13)
// GENERATED/FROM-LST nereza.lst:1226 N_GEN 1117 КОМАНДА 00 010 0000 СЧ ВЛЭВМ
// GENERATED/N2 L: +КОМАР/ЗГЛВТО=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/ВЛЭВМ=001103 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000100101103
    emit_word(W_0581, f);
    // --- WORD 0582 @ 077106 ---
// GENERATED/FROM-LST nereza.lst:1227 N_GEN 1118 КОМАНДА 13 000 0000 ЗП
// ВЛАМАШ(М13)
// GENERATED/FROM-LST nereza.lst:1228 N_GEN 1119 КОМАНДА 00 010 0000 СЧ ВЛЭВМ+1
// GENERATED/N2 L: +КОМАР/ВЛАМАШ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/ВЛЭВМ=001103 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000300101104
    emit_word(W_0582, f);
    // --- WORD 0583 @ 077107 ---
// GENERATED/FROM-LST nereza.lst:1229 N_GEN 1120 КОМАНДА 13 000 0000 ЗП
// ВЛАМАШ+1(М13)
// GENERATED/FROM-LST nereza.lst:1230 N_GEN 1121 КОМАНДА 11 044 0010 УИИ
// М10(М11)
// GENERATED/N2 L: +КОМАР/ВЛАМАШ=000003 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000444440010
    emit_word(W_0583, f);
    // --- WORD 0584 @ 077110 ---
// GENERATED/FROM-LST nereza.lst:1231 N_GEN 1122 КОМАНДА 12 045 0010 СЛИ
// М10(М12)
// GENERATED/FROM-LST nereza.lst:1232 N_GEN 1123 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5045001000420010
    emit_word(W_0584, f);
    // --- WORD 0585 @ 077111 ---
// GENERATED/FROM-LST nereza.lst:1233 N_GEN 1124 КОМАНДА 07 000 0000 ЗП РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:1234 N_GEN 1125 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400217700360040
    emit_word(W_0585, f);
    // --- WORD 0586 @ 077112 ---
// GENERATED/FROM-LST nereza.lst:1235 N_GEN 1126 КОМАНДА 13 000 0000 ЗП
// РАЗМЕР(М13)
// GENERATED/FROM-LST nereza.lst:1236 N_GEN 1127 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/N2 L: +КОМАР/РАЗМЕР=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000200420011
    emit_word(W_0586, f);
    // --- WORD 0587 @ 077113 ---
// GENERATED/FROM-LST nereza.lst:1237 N_GEN 1128 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST nereza.lst:1238 N_GEN 1129 КОМАНДА 13 015 0000 ИЛИ
// РАЗМЕР(М13)
// GENERATED/N2 R: +КОМАР/РАЗМЕР=000002 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006054150002
    emit_word(W_0587, f);
    // --- WORD 0588 @ 077114 ---
// GENERATED/FROM-LST nereza.lst:1239 N_GEN 1130 КОМАНДА 13 000 0000 ЗП
// РАЗМЕР(М13)
// GENERATED/FROM-LST nereza.lst:1240 N_GEN 1131 КОМАНДА 11 044 0010 УИИ
// М10(М11)
// GENERATED/N2 L: +КОМАР/РАЗМЕР=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000244440010
    emit_word(W_0588, f);
    // --- WORD 0589 @ 077115 ---
// GENERATED/FROM-LST nereza.lst:1242 N_GEN 1132 КОМАНДА 17 31 77171 ПВ
// G77170(М17)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077177171
    emit_word(W_0589, f);
    // --- WORD 0590 @ 077116 ---
// GENERATED/FROM-LST nereza.lst:1243 N_GEN 1133 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST nereza.lst:1244 N_GEN 1134 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001134002225
    emit_word(W_0590, f);
    // --- WORD 0591 @ 077117 ---
// GENERATED/FROM-LST nereza.lst:1245 N_GEN 1135 КОМАНДА 07 23 0000 МОД РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:1246 N_GEN 1136 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630217762400000
    emit_word(W_0591, f);
    // --- WORD 0592 @ 077120 ---
// GENERATED/FROM-LST nereza.lst:1247 N_GEN 1137 КОМАНДА 14 045 0014 СЛИ
// М14(М14)
// GENERATED/FROM-LST nereza.lst:1248 N_GEN 1138 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6045001400420014
    emit_word(W_0592, f);
    // --- WORD 0593 @ 077121 ---
// GENERATED/FROM-LST nereza.lst:1251 N_GEN 1139 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/FROM-LST nereza.lst:1252 N_GEN 1140 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400225300100374
    emit_word(W_0593, f);
    // --- WORD 0594 @ 077122 ---
// GENERATED/FROM-LST nereza.lst:1253 N_GEN 1141 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240502200000
    emit_word(W_0594, f);
    // === SECTION: G77122 ===
    // --- WORD 0595 @ 077123 ---
// GENERATED/FROM-LST nereza.lst:1255 N_GEN 1142 КОМАНДА 16 24 76001 G77122 УИА
// -1023(М16)
// GENERATED/FROM-LST nereza.lst:1256 N_GEN 1143 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247600100100000
    emit_word(W_0595, f);
    // === SECTION: G77123 ===
    // --- WORD 0596 @ 077124 ---
// GENERATED/FROM-LST nereza.lst:1257 N_GEN 1144 КОМАНДА 13 22 00000 G77123 МОДА
// 0(М13)
// GENERATED/FROM-LST nereza.lst:1258 N_GEN 1145 КОМАНДА 16 000 1777 ЗП
// 1023(М16)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620000070001777
    emit_word(W_0596, f);
    // --- WORD 0597 @ 077125 ---
// GENERATED/FROM-LST nereza.lst:1259 N_GEN 1146 КОМАНДА 16 37 77124 ЦИКЛ
// G77123(М16)
// GENERATED/FROM-LST nereza.lst:1260 N_GEN 1147 КОМАНДА 05 24 77750 УИА -24(М5)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377712426477750
    emit_word(W_0597, f);
    // === SECTION: G77125 ===
    // --- WORD 0598 @ 077126 ---
// GENERATED/FROM-LST nereza.lst:1261 N_GEN 1148 КОМАНДА 15 24 76001 G77125 УИА
// -1023(М15)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647600102200000
    emit_word(W_0598, f);
    // === SECTION: G77126 ===
    // --- WORD 0599 @ 077127 ---
// GENERATED/FROM-LST nereza.lst:1263 N_GEN 1149 КОМАНДА 07 010 0000 G77126 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1264 N_GEN 1150 КОМАНДА 00 27 77132 ПЕ G77131
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207502777132
    emit_word(W_0599, f);
    // --- WORD 0600 @ 077130 ---
// GENERATED/FROM-LST nereza.lst:1265 N_GEN 1151 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/FROM-LST nereza.lst:1266 N_GEN 1152 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/Е2=000373 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037300002405
    emit_word(W_0600, f);
    // --- WORD 0601 @ 077131 ---
// GENERATED/FROM-LST nereza.lst:1267 N_GEN 1153 КОМАНДА 00 30 77133 ПБ G77132
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307713302200000
    emit_word(W_0601, f);
    // === SECTION: G77131 ===
    // --- WORD 0602 @ 077132 ---
// GENERATED/FROM-LST nereza.lst:1269 N_GEN 1154 КОМАНДА 00 005 0000 G77131 ВЧ
// Е1
// GENERATED/FROM-LST nereza.lst:1270 N_GEN 1155 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005037434002075
    emit_word(W_0602, f);
    // === SECTION: G77132 ===
    // --- WORD 0603 @ 077133 ---
// GENERATED/FROM-LST nereza.lst:1271 N_GEN 1156 КОМАНДА 00 010 0000 G77132 СЧ
// РАБ1
// GENERATED/FROM-LST nereza.lst:1272 N_GEN 1157 КОМАНДА 05 036 0100 СДА 64(М5)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240524360100
    emit_word(W_0603, f);
    // --- WORD 0604 @ 077134 ---
// GENERATED/FROM-LST nereza.lst:1273 N_GEN 1158 КОМАНДА 13 22 00000 МОДА 0(М13)
// GENERATED/FROM-LST nereza.lst:1274 N_GEN 1159 КОМАНДА 15 015 1777 ИЛИ
// 1023(М15)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620000064151777
    emit_word(W_0604, f);
    // --- WORD 0605 @ 077135 ---
// GENERATED/FROM-LST nereza.lst:1275 N_GEN 1160 КОМАНДА 13 22 00000 МОДА 0(М13)
// GENERATED/FROM-LST nereza.lst:1276 N_GEN 1161 КОМАНДА 15 000 1777 ЗП
// 1023(М15)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620000064001777
    emit_word(W_0605, f);
    // --- WORD 0606 @ 077136 ---
// GENERATED/FROM-LST nereza.lst:1277 N_GEN 1162 КОМАНДА 14 25 77777 СЛИА
// -1(М14)
// GENERATED/FROM-LST nereza.lst:1278 N_GEN 1163 КОМАНДА 14 35 77140 ПИНО
// G77137(М14)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777763577140
    emit_word(W_0606, f);
    // --- WORD 0607 @ 077137 ---
// GENERATED/FROM-LST nereza.lst:1279 N_GEN 1164 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nereza.lst:1280 N_GEN 1165 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002405
    emit_word(W_0607, f);
    // === SECTION: G77137 ===
    // --- WORD 0608 @ 077140 ---
// GENERATED/FROM-LST nereza.lst:1281 N_GEN 1166 КОМАНДА 15 37 77127 G77137 ЦИКЛ
// G77126(М15)
// GENERATED/FROM-LST nereza.lst:1282 N_GEN 1167 КОМАНДА 05 34 77142 ПИО
// G77141(М5)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6777712727477142
    emit_word(W_0608, f);
    // --- WORD 0609 @ 077141 ---
// GENERATED/FROM-LST nereza.lst:1283 N_GEN 1168 КОМАНДА 05 24 00000 УИА 0(М5)
// GENERATED/FROM-LST nereza.lst:1284 N_GEN 1169 КОМАНДА 00 30 77126 ПБ G77125
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000003077126
    emit_word(W_0609, f);
    // === SECTION: G77141 ===
    // --- WORD 0610 @ 077142 ---
// GENERATED/FROM-LST nereza.lst:1285 N_GEN 1170 КОМАНДА 10 24 00001 G77141 УИА
// 1(М10)
// GENERATED/FROM-LST nereza.lst:1286 N_GEN 1171 КОМАНДА 17 31 77171 ПВ
// G77170(М17)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000177177171
    emit_word(W_0610, f);
    // === SECTION: G77142 ===
    // --- WORD 0611 @ 077143 ---
// GENERATED/FROM-LST nereza.lst:1287 N_GEN 1172 КОМАНДА 07 010 0000 G77142 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1288 N_GEN 1173 КОМАНДА 00 27 77123 ПЕ G77122
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207502777123
    emit_word(W_0611, f);
    // --- WORD 0612 @ 077144 ---
// GENERATED/FROM-LST nereza.lst:1290 N_GEN 1174 КОМАНДА 00 053 0014  Э53   ’14’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530014
    emit_word(W_0612, f);
    // --- WORD 0613 @ 077145 ---
// GENERATED/FROM-LST nereza.lst:1291 N_GEN 1175 КОМАНДА 07 044 0010 УИИ М10(М7)
// GENERATED/FROM-LST nereza.lst:1292 N_GEN 1176 КОМАНДА 07 24 00040 УИА 32(М7)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3444001036400040
    emit_word(W_0613, f);
    // --- WORD 0614 @ 077146 ---
// GENERATED/FROM-LST nereza.lst:1293 N_GEN 1177 КОМАНДА 00 22 42777 МОДА
// ’42777’
// GENERATED/FROM-LST nereza.lst:1294 N_GEN 1178 КОМАНДА 00 062 0000  Э62
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0224277700620000
    emit_word(W_0614, f);
    // --- WORD 0615 @ 077147 ---
// GENERATED/FROM-LST nereza.lst:1295 N_GEN 1179 КОМАНДА 10 044 0007 УИИ М7(М10)
// GENERATED/FROM-LST nereza.lst:1296 N_GEN 1180 КОМАНДА 12 31 0000 ПВ
// ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4044000753171207
    emit_word(W_0615, f);
    // --- WORD 0616 @ 077150 ---
// GENERATED/FROM-LST nereza.lst:1297 N_GEN 1181 КОМАНДА 00 010 0000 СЧ ЧТТВТ
// GENERATED/FROM-LST nereza.lst:1298 N_GEN 1182 КОМАНДА 14 31 0000 ПВ
// ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113363170535
    emit_word(W_0616, f);
    // --- WORD 0617 @ 077151 ---
// GENERATED/FROM-LST nereza.lst:1299 N_GEN 1183 КОМАНДА 00 000 0000 ЗП ЧТТВТ
// GENERATED/FROM-LST nereza.lst:1300 N_GEN 1184 КОМАНДА 16 044 0013 УИИ
// М13(М16)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113370440013
    emit_word(W_0617, f);
    // --- WORD 0618 @ 077152 ---
// GENERATED/FROM-LST nereza.lst:1301 N_GEN 1185 КОМАНДА 13 25 0000 СЛИА
// НВТ(М13)
// GENERATED/N2 L: +КОМАР/НВТ=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5650000402200000
    emit_word(W_0618, f);
    // === SECTION: G77152 ===
    // --- WORD 0619 @ 077153 ---
// GENERATED/FROM-LST nereza.lst:1303 N_GEN 1186 КОМАНДА 13 010 0000 G77152 СЧ
// ВТТОМ(М13)
// GENERATED/FROM-LST nereza.lst:1304 N_GEN 1187 КОМАНДА 00 26 77157 ПО G77156
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000002677157
    emit_word(W_0619, f);
    // --- WORD 0620 @ 077154 ---
// GENERATED/FROM-LST nereza.lst:1305 N_GEN 1188 КОМАНДА 13 25 0000 СЛИА
// LВТ(М13)
// GENERATED/FROM-LST nereza.lst:1306 N_GEN 1189 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5650000300420013
    emit_word(W_0620, f);
    // --- WORD 0621 @ 077155 ---
// GENERATED/FROM-LST nereza.lst:1307 N_GEN 1190 КОМАНДА 00 011 0000 И Е10П1
// GENERATED/FROM-LST nereza.lst:1308 N_GEN 1191 КОМАНДА 00 27 77153 ПЕ G77152
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502777153
    emit_word(W_0621, f);
    // --- WORD 0622 @ 077156 ---
// GENERATED/FROM-LST nereza.lst:1309 N_GEN 1192 КОМАНДА 00 30 0000 ПБ КОНКАТ
// GENERATED/N2 L: +РА/КОНКАТ=073711 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307371102200000
    emit_word(W_0622, f);
    // === SECTION: G77156 ===
    // --- WORD 0623 @ 077157 ---
// GENERATED/FROM-LST nereza.lst:1311 N_GEN 1193 КОМАНДА 07 010 0000 G77156 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:1312 N_GEN 1194 КОМАНДА 13 000 0000 ЗП
// СВЕВТ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204754000001
    emit_word(W_0623, f);
    // --- WORD 0624 @ 077160 ---
// GENERATED/FROM-LST nereza.lst:1313 N_GEN 1195 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1316 N_GEN 1196 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300110453
    emit_word(W_0624, f);
    // --- WORD 0625 @ 077161 ---
// GENERATED/FROM-LST nereza.lst:1317 N_GEN 1197 КОМАНДА 07 005 0000 ВЧ ИМЯ(М7)
// GENERATED/FROM-LST nereza.lst:1318 N_GEN 1198 КОМАНДА 07 000 0000 ЗП ИМЯ(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 50000
// GENERATED/N2 R: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3405225334002253
    emit_word(W_0625, f);
    // --- WORD 0626 @ 077162 ---
// GENERATED/FROM-LST nereza.lst:1319 N_GEN 1199 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1320 N_GEN 1200 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300110404
    emit_word(W_0626, f);
    // --- WORD 0627 @ 077163 ---
// GENERATED/FROM-LST nereza.lst:1321 N_GEN 1201 КОМАНДА 07 015 0000 ИЛИ ИМЯ(М7)
// GENERATED/FROM-LST nereza.lst:1322 N_GEN 1202 КОМАНДА 00 015 0000  ИЛИ   Е32
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 50000
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415225300150335
    emit_word(W_0627, f);
    // --- WORD 0628 @ 077164 ---
// GENERATED/FROM-LST nereza.lst:1323 N_GEN 1203 КОМАНДА 13 000 0000 ЗП
// ВТТОМ(М13)
// GENERATED/FROM-LST nereza.lst:1324 N_GEN 1204 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000000100000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 077165 ---
// GENERATED/FROM-LST nereza.lst:1325 N_GEN 1205 КОМАНДА 13 000 0000 ЗП
// УПРВТ(М13)
// GENERATED/FROM-LST nereza.lst:1326 N_GEN 1206 КОМАНДА 00 010 0000 СЧ ЕЖДУ60
// GENERATED/N2 L: +КОМАР/УПРВТ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЖДУ60=000345 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400000200100345
    emit_word(W_0629, f);
    // --- WORD 0630 @ 077166 ---
// GENERATED/FROM-LST nereza.lst:1327 N_GEN 1207 КОМАНДА 00 015 0000 ИЛИ РЕЖИМЫ
// GENERATED/FROM-LST nereza.lst:1328 N_GEN 1208 КОМАНДА 00 000 0000 ЗП РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015171700001717
    emit_word(W_0630, f);
    // --- WORD 0631 @ 077167 ---
// GENERATED/FROM-LST nereza.lst:1329 N_GEN 1209 КОМАНДА 00 010 0000 СЧ ЧТТВТ
// GENERATED/FROM-LST nereza.lst:1330 N_GEN 1210 КОМАНДА 14 24 0000 УИА
// НОРВЫХ(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113362470105
    emit_word(W_0631, f);
    // --- WORD 0632 @ 077170 ---
// GENERATED/FROM-LST nereza.lst:1331 N_GEN 1211 КОМАНДА 00 30 0000 ПБ ЗАПИСЬ
// GENERATED/N2 L: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307062102200000
    emit_word(W_0632, f);
    // === SECTION: G77170 ===
    // --- WORD 0633 @ 077171 ---
// GENERATED/FROM-LST nereza.lst:1333 N_GEN 1212 КОМАНДА 07 010 0000 G77170 СЧ
// РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410222502200000
    emit_word(W_0633, f);
    // === SECTION: G77171 ===
    // --- WORD 0634 @ 077172 ---
// GENERATED/FROM-LST nereza.lst:1335 N_GEN 1213 КОМАНДА 00 036 0040 G77171 СДА
// 64-32
// GENERATED/FROM-LST nereza.lst:1336 N_GEN 1214 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000210606
    emit_word(W_0634, f);
    // --- WORD 0635 @ 077173 ---
// GENERATED/FROM-LST nereza.lst:1337 N_GEN 1215 КОМАНДА 07 015 0000 ИЛИ
// РАЯ3(М7)
// GENERATED/FROM-LST nereza.lst:1338 N_GEN 1216 КОМАНДА 00 015 0000 ИЛИ КУСЗП
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 50000
// GENERATED/N2 R: +КОМАР/КУСЗП=000616 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415215100150616
    emit_word(W_0635, f);
    // --- WORD 0636 @ 077174 ---
// GENERATED/FROM-LST nereza.lst:1339 N_GEN 1217 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:1340 N_GEN 1218 КОМАНДА 00 070 0000  Э70   РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400702404
    emit_word(W_0636, f);
    // --- WORD 0637 @ 077175 ---
// GENERATED/FROM-LST nereza.lst:1341 N_GEN 1219 КОМАНДА 07 010 0000 СЧ РАЯ4(М7)
// GENERATED/FROM-LST nereza.lst:1342 N_GEN 1220 КОМАНДА 00 013 0000  СЛЦ   РАБ
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410217700132404
    emit_word(W_0637, f);
    // --- WORD 0638 @ 077176 ---
// GENERATED/FROM-LST nereza.lst:1343 N_GEN 1221 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:1344 N_GEN 1222 КОМАНДА 00 070 0000  Э70   РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240400702404
    emit_word(W_0638, f);
    // --- WORD 0639 @ 077177 ---
// GENERATED/FROM-LST nereza.lst:1345 N_GEN 1223 КОМАНДА 10 25 77777 СЛИА
// -1(М10)
// GENERATED/FROM-LST nereza.lst:1346 N_GEN 1224 КОМАНДА 07 010 0000 СЧ РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4257777734102225
    emit_word(W_0639, f);
    // --- WORD 0640 @ 077200 ---
// GENERATED/FROM-LST nereza.lst:1347 N_GEN 1225 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST nereza.lst:1348 N_GEN 1226 КОМАНДА 07 000 0000 ЗП РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013037434002225
    emit_word(W_0640, f);
    // --- WORD 0641 @ 077201 ---
// GENERATED/FROM-LST nereza.lst:1349 N_GEN 1227 КОМАНДА 10 35 77172 ПИНО
// G77171(М10)
// GENERATED/FROM-LST nereza.lst:1350 N_GEN 1228 КОМАНДА 17 30 00000 ПБ 0(М17)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4357717277000000
    emit_word(W_0641, f);
    // === SECTION: G77201 ===
    // --- WORD 0642 @ 077202 ---
// GENERATED/FROM-LST nereza.lst:1351 N_GEN 1229 КОМАНДА 15 24 0000 G77201 УИА
// БОБАРХ(М15)
// GENERATED/FROM-LST nereza.lst:1352 N_GEN 1230 КОМАНДА 00 30 0000 ПБ КОЗАД
// GENERATED/N2 L: +АРФА/БОБАРХ=000003 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000303070071
    emit_word(W_0642, f);
    // === SECTION: G77202 ===
    // --- WORD 0643 @ 077203 ---
// GENERATED/FROM-LST nereza.lst:1353 N_GEN 1231 КОМАНДА 00 010 0000 G77202 СЧ
// ЧТТВТ
// GENERATED/FROM-LST nereza.lst:1354 N_GEN 1232 КОМАНДА 14 31 0000 ПВ
// ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113363170532
    emit_word(W_0643, f);
    // --- WORD 0644 @ 077204 ---
// GENERATED/FROM-LST nereza.lst:1355 N_GEN 1233 КОМАНДА 16 25 0000 СЛИА
// НВТ(М16)
// GENERATED/FROM-LST nereza.lst:1356 N_GEN 1234 КОМАНДА 17 24 0000 УИА
// -LВТОР+1(М17)
// GENERATED/N2 L: +КОМАР/НВТ=000004 +extra 00000
// GENERATED/N2 R: -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000476477255
    emit_word(W_0644, f);
    // === SECTION: G77204 ===
    // --- WORD 0645 @ 077205 ---
// GENERATED/FROM-LST nereza.lst:1357 N_GEN 1235 КОМАНДА 16 010 0000 G77204 СЧ
// ВТТОМ(М16)
// GENERATED/FROM-LST nereza.lst:1358 N_GEN 1236 КОМАНДА 07 012 0000 НТЖ
// РАЯ2(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000034122123
    emit_word(W_0645, f);
    // --- WORD 0646 @ 077206 ---
// GENERATED/FROM-LST nereza.lst:1359 N_GEN 1237 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/FROM-LST nereza.lst:1360 N_GEN 1238 КОМАНДА 15 26 00000 ПО 0(М15)
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040466600000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 077207 ---
// GENERATED/FROM-LST nereza.lst:1361 N_GEN 1239 КОМАНДА 16 25 0000 СЛИА
// LВТ(М16)
// GENERATED/FROM-LST nereza.lst:1362 N_GEN 1240 КОМАНДА 17 37 77205 ЦИКЛ
// G77204(М17)
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000377777205
    emit_word(W_0647, f);
    // --- WORD 0648 @ 077210 ---
// GENERATED/FROM-LST nereza.lst:1363 N_GEN 1241 КОМАНДА 00 010 0000 СЧ ЧТКБОБ
// GENERATED/N2 L: +КОМАР/ЧТКБОБ=001134 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113402200000
    emit_word(W_0648, f);
    // === SECTION: G77210 ===
    // --- WORD 0649 @ 077211 ---
// GENERATED/FROM-LST nereza.lst:1365 N_GEN 1242 КОМАНДА 00 015 0000 G77210 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST nereza.lst:1366 N_GEN 1243 КОМАНДА 14 31 0000 ПВ
// ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170532
    emit_word(W_0649, f);
    // --- WORD 0650 @ 077212 ---
// GENERATED/FROM-LST nereza.lst:1367 N_GEN 1244 КОМАНДА 16 044 0013 УИИ
// М13(М16)
// GENERATED/FROM-LST nereza.lst:1368 N_GEN 1245 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044001300100373
    emit_word(W_0650, f);
    // === SECTION: G77212 ===
    // --- WORD 0651 @ 077213 ---
// GENERATED/FROM-LST nereza.lst:1369 N_GEN 1246 КОМАНДА 00 040 0016 G77212 УИ
// М16
// GENERATED/FROM-LST nereza.lst:1370 N_GEN 1247 КОМАНДА 13 012 0000 НТЖ
// КБОБ+1(М13)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001654120000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 077214 ---
// GENERATED/FROM-LST nereza.lst:1371 N_GEN 1248 КОМАНДА 00 011 0000 И Е10П1
// GENERATED/FROM-LST nereza.lst:1372 N_GEN 1249 КОМАНДА 00 26 77222 ПО G77221
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046502677222
    emit_word(W_0652, f);
    // --- WORD 0653 @ 077215 ---
// GENERATED/FROM-LST nereza.lst:1373 N_GEN 1250 КОМАНДА 13 045 0016 СЛИ
// М16(М13)
// GENERATED/FROM-LST nereza.lst:1374 N_GEN 1251 КОМАНДА 16 010 0000 СЧ
// КБОБ(М16)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБОБ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5445001670100000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 077216 ---
// GENERATED/FROM-LST nereza.lst:1375 N_GEN 1252 КОМАНДА 07 012 0000 НТЖ
// РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1376 N_GEN 1253 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412212300110404
    emit_word(W_0654, f);
    // --- WORD 0655 @ 077217 ---
// GENERATED/FROM-LST nereza.lst:1377 N_GEN 1254 КОМАНДА 15 26 00000 ПО 0(М15)
// GENERATED/FROM-LST nereza.lst:1378 N_GEN 1255 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000000420016
    emit_word(W_0655, f);
    // --- WORD 0656 @ 077220 ---
// GENERATED/FROM-LST nereza.lst:1381 N_GEN 1256 КОМАНДА 16 013 0000 СЛЦ
// КБОБ(М16)
// GENERATED/FROM-LST nereza.lst:1382 N_GEN 1257 КОМАНДА 00 011 0000 И Е10П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7013000000110465
    emit_word(W_0656, f);
    // --- WORD 0657 @ 077221 ---
// GENERATED/FROM-LST nereza.lst:1383 N_GEN 1258 КОМАНДА 00 30 77213 ПБ G77212
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307721302200000
    emit_word(W_0657, f);
    // === SECTION: G77221 ===
    // --- WORD 0658 @ 077222 ---
// GENERATED/FROM-LST nereza.lst:1385 N_GEN 1259 КОМАНДА 13 010 0000 G77221 СЧ
// КБОБ(М13)
// GENERATED/FROM-LST nereza.lst:1386 N_GEN 1260 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КБОБ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000000210606
    emit_word(W_0658, f);
    // --- WORD 0659 @ 077223 ---
// GENERATED/FROM-LST nereza.lst:1387 N_GEN 1261 КОМАНДА 00 27 77211 ПЕ G77210
// GENERATED/FROM-LST nereza.lst:1388 N_GEN 1262 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277721100100374
    emit_word(W_0659, f);
    // --- WORD 0660 @ 077224 ---
// GENERATED/FROM-LST nereza.lst:1389 N_GEN 1263 КОМАНДА 15 30 00000 ПБ 0(М15)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 077225 ---
// GENERATED/FROM-LST nereza.lst:1393 N_GEN 1265 КОМАНДА 12 31 0000 ПВ
// ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000053171207
    emit_word(W_0661, f);
    // --- WORD 0662 @ 077226 ---
// GENERATED/FROM-LST nereza.lst:1394 N_GEN 1266 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1395 N_GEN 1267 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207502773702
    emit_word(W_0662, f);
    // --- WORD 0663 @ 077227 ---
// GENERATED/FROM-LST nereza.lst:1396 N_GEN 1268 КОМАНДА 00 010 0000 СЧ ЧТККУС
// GENERATED/FROM-LST nereza.lst:1397 N_GEN 1269 КОМАНДА 14 31 0000 ПВ
// ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТККУС=001136 +extra 00000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113663170532
    emit_word(W_0663, f);
    // --- WORD 0664 @ 077230 ---
// GENERATED/FROM-LST nereza.lst:1398 N_GEN 1270 КОМАНДА 16 044 0001 УИИ М1(М16)
// GENERATED/FROM-LST nereza.lst:1399 N_GEN 1271 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044000134102047
    emit_word(W_0664, f);
    // === SECTION: .S6 ===
    // --- WORD 0665 @ 077231 ---
// GENERATED/FROM-LST nereza.lst:1402 N_GEN 1274 КОМАНДА 00 020 0000 СБР МАСКАЗ
// GENERATED/FROM-LST nereza.lst:1403 N_GEN 1275 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020060634002075
    emit_word(W_0665, f);
    // === SECTION: G77235 ===
    // --- WORD 0666 @ 077232 ---
// GENERATED/FROM-LST nereza.lst:1406 N_GEN 1278 КОМАНДА 01 010 0000 G77235 СЧ
// ККУС+3(М1)
// GENERATED/FROM-LST nereza.lst:1407 N_GEN 1279 КОМАНДА 00 26  0000  ПО    ОШЭК
// GENERATED/N2 L: NO ADDRESS for КОМАР/ККУС
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000002673702
    emit_word(W_0666, f);
    // --- WORD 0667 @ 077233 ---
// GENERATED/FROM-LST nereza.lst:1408 N_GEN 1280 КОМАНДА 07 012 0000 НТЖ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1409 N_GEN 1281 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412207500110402
    emit_word(W_0667, f);
    // --- WORD 0668 @ 077234 ---
// GENERATED/FROM-LST nereza.lst:1410 N_GEN 1282 КОМАНДА 00 26 77237 ПО G77242
// GENERATED/FROM-LST nereza.lst:1411 N_GEN 1283 КОМАНДА 01 37 77232 ЦИКЛ
// G77235(М1)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267723707777232
    emit_word(W_0668, f);
    // --- WORD 0669 @ 077235 ---
// GENERATED/FROM-LST nereza.lst:1412 N_GEN 1284 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST nereza.lst:1413 N_GEN 1285 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0669, f);
    // --- WORD 0670 @ 077236 ---
// GENERATED/FROM-LST nereza.lst:1414 N_GEN 1286 КОМАНДА 16 31 0000 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST nereza.lst:1415 N_GEN 1287 КОМАНДА 00 00 0000 ДК
// ’0’,ОШ9999
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0670, f);
    // === SECTION: .S8 ===
    // --- WORD 0671 @ 077237 ---
// GENERATED/FROM-LST nereza.lst:1419 N_GEN 1291 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:1420 N_GEN 1292 КОМАНДА 00 011 0000 И МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410204700110606
    emit_word(W_0671, f);
    // === SECTION: .S9 ===
    // --- WORD 0672 @ 077240 ---
// GENERATED/FROM-LST nereza.lst:1422 N_GEN 1294 КОМАНДА 00 015 0000 ИЛИ ЧТЗОНА
// GENERATED/FROM-LST nereza.lst:1423 N_GEN 1295 КОМАНДА 14 31 0000 ПВ
// ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0672, f);
    // --- WORD 0673 @ 077241 ---
// GENERATED/FROM-LST nereza.lst:1424 N_GEN 1296 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1425 N_GEN 1297 КОМАНДА 16 044 0001 УИИ М1(М16)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212370440001
    emit_word(W_0673, f);
    // --- WORD 0674 @ 077242 ---
// GENERATED/FROM-LST nereza.lst:1426 N_GEN 1298 КОМАНДА 00 011 0000 И Е35П31
// GENERATED/FROM-LST nereza.lst:1427 N_GEN 1299 КОМАНДА 14 31 0000 ПВ
// ИЗМКУС(М14)
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/N2 R: +АРФА/ИЗМКУС=070750 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042163170750
    emit_word(W_0674, f);
    // --- WORD 0675 @ 077243 ---
// GENERATED/FROM-LST nereza.lst:1429 N_GEN 1300 КОМАНДА 16 31 0000 ПВ DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073170314
    emit_word(W_0675, f);
    // --- WORD 0676 @ 077244 ---
// GENERATED/FROM-LST nereza.lst:1430 N_GEN 1301 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1431 N_GEN 1302 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212363170731
    emit_word(W_0676, f);
    // --- WORD 0677 @ 077245 ---
// GENERATED/FROM-LST nereza.lst:1432 N_GEN 1303 КОМАНДА 01 010 0000 СЧ 0(М1)
// GENERATED/FROM-LST nereza.lst:1433 N_GEN 1304 КОМАНДА 00 012 0000  НТЖ   КЛГК
// GENERATED/N2 R: +КОМАР/КЛГК=001124 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000121124
    emit_word(W_0677, f);
    // --- WORD 0678 @ 077246 ---
// GENERATED/FROM-LST nereza.lst:1434 N_GEN 1305 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST nereza.lst:1435 N_GEN 1306 КОМАНДА 00 26 77270 ПО G77273
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045302677270
    emit_word(W_0678, f);
    // --- WORD 0679 @ 077247 ---
// GENERATED/FROM-LST nereza.lst:1436 N_GEN 1307 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/FROM-LST nereza.lst:1437 N_GEN 1308 КОМАНДА 00 26 77340 ПО G77343
// GENERATED/N2 L: +КОМАР/Е2=000373 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037302677340
    emit_word(W_0679, f);
    // --- WORD 0680 @ 077250 ---
// GENERATED/FROM-LST nereza.lst:1438 N_GEN 1309 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:1439 N_GEN 1310 КОМАНДА 00 012 0000 НТЖ АДМАРХ
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМАРХ=000605 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204200120605
    emit_word(W_0680, f);
    // --- WORD 0681 @ 077251 ---
// GENERATED/FROM-LST nereza.lst:1440 N_GEN 1311 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:1441 N_GEN 1312 КОМАНДА 00 27 0000 ПЕ ПРАНЕТ
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040002772470
    emit_word(W_0681, f);
    // === SECTION: G77255 ===
    // --- WORD 0682 @ 077252 ---
// GENERATED/FROM-LST nereza.lst:1442 N_GEN 1313 КОМАНДА 00 042 0001 G77255 СЧИ
// М1
// GENERATED/FROM-LST nereza.lst:1443 N_GEN 1314 КОМАНДА 00 036 0061 СДА 64-15
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360061
    emit_word(W_0682, f);
    // --- WORD 0683 @ 077253 ---
// GENERATED/FROM-LST nereza.lst:1446 N_GEN 1315 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:1447 N_GEN 1316 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240434102047
    emit_word(W_0683, f);
    // --- WORD 0684 @ 077254 ---
// GENERATED/FROM-LST nereza.lst:1448 N_GEN 1317 КОМАНДА 00 011 0000 И Е35П31
// GENERATED/FROM-LST nereza.lst:1449 N_GEN 1318 КОМАНДА 00 036 0124 СДА 64+20
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042100360124
    emit_word(W_0684, f);
    // --- WORD 0685 @ 077255 ---
// GENERATED/FROM-LST nereza.lst:1450 N_GEN 1319 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST nereza.lst:1451 N_GEN 1320 КОМАНДА 00 015 0000  ИЛИ   Е41
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/Е41=000324 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400150324
    emit_word(W_0685, f);
    // --- WORD 0686 @ 077256 ---
// GENERATED/FROM-LST nereza.lst:1452 N_GEN 1321 КОМАНДА 07 044 0015 УИИ М15(М7)
// GENERATED/FROM-LST nereza.lst:1453 N_GEN 1322 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3444001536300777
    emit_word(W_0686, f);
    // --- WORD 0687 @ 077257 ---
// GENERATED/FROM-LST nereza.lst:1454 N_GEN 1323 КОМАНДА 07 24 00000 УИА 0(М7)
// GENERATED/FROM-LST nereza.lst:1455 N_GEN 1324 КОМАНДА 00 062 0104 Э62 ’104’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000000620104
    emit_word(W_0687, f);
    // --- WORD 0688 @ 077260 ---
// GENERATED/FROM-LST nereza.lst:1456 N_GEN 1325 КОМАНДА 15 044 0007 УИИ М7(М15)
// GENERATED/FROM-LST nereza.lst:1457 N_GEN 1326 КОМАНДА 00 012 0000 НТЖ Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6444000700120456
    emit_word(W_0688, f);
    // --- WORD 0689 @ 077261 ---
// GENERATED/FROM-LST nereza.lst:1458 N_GEN 1327 КОМАНДА 00 27 0000 ПЕ ПРООТВ
// GENERATED/FROM-LST nereza.lst:1459 N_GEN 1328 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/N2 L: +АРФА/ПРООТВ=072522 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277252200102042
    emit_word(W_0689, f);
    // --- WORD 0690 @ 077262 ---
// GENERATED/FROM-LST nereza.lst:1460 N_GEN 1329 КОМАНДА 00 012 0000 НТЖ АДМАРХ
// GENERATED/FROM-LST nereza.lst:1461 N_GEN 1330 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/АДМАРХ=000605 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012060500110400
    emit_word(W_0690, f);
    // --- WORD 0691 @ 077263 ---
// GENERATED/FROM-LST nereza.lst:1462 N_GEN 1331 КОМАНДА 00 27 0000 ПЕ НОРВЫХ
// GENERATED/FROM-LST nereza.lst:1463 N_GEN 1332 КОМАНДА 00 010 0000 СЧ МДАРХ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: +КОМАР/МДАРХ=001052 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277010500101052
    emit_word(W_0691, f);
    // --- WORD 0692 @ 077264 ---
// GENERATED/FROM-LST nereza.lst:1464 N_GEN 1333 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST nereza.lst:1465 N_GEN 1334 КОМАНДА 00 000 0000 ЗП ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000002412
    emit_word(W_0692, f);
    // --- WORD 0693 @ 077265 ---
// GENERATED/FROM-LST nereza.lst:1466 N_GEN 1335 КОМАНДА 00 010 0000 СЧ МДДУБ
// GENERATED/FROM-LST nereza.lst:1467 N_GEN 1336 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/N2 L: +КОМАР/МДДУБ=001053 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010105300110453
    emit_word(W_0693, f);
    // --- WORD 0694 @ 077266 ---
// GENERATED/FROM-LST nereza.lst:1468 N_GEN 1337 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST nereza.lst:1469 N_GEN 1338 КОМАНДА 00 015 0000 ИЛИ ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006000152412
    emit_word(W_0694, f);
    // --- WORD 0695 @ 077267 ---
// GENERATED/FROM-LST nereza.lst:1470 N_GEN 1339 КОМАНДА 00 30 0000 ПБ ОТВЗАД
// GENERATED/N2 L: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010402200000
    emit_word(W_0695, f);
    // === SECTION: G77273 ===
    // --- WORD 0696 @ 077270 ---
// GENERATED/FROM-LST nereza.lst:1472 N_GEN 1340 КОМАНДА 01 25 0000 G77273 СЛИА
// ДГК(М1)
// GENERATED/FROM-LST nereza.lst:1473 N_GEN 1341 КОМАНДА 02 24 0000 УИА
// -ЧКВА+1(М2)
// GENERATED/N2 L: +КОМАР/ДГК=000030 +extra 00000
// GENERATED/N2 R: -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0650003012477750
    emit_word(W_0696, f);
    // --- WORD 0697 @ 077271 ---
// GENERATED/FROM-LST nereza.lst:1474 N_GEN 1342 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:1475 N_GEN 1343 КОМАНДА 00 012 0000 НТЖ АДМАРХ
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМАРХ=000605 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204200120605
    emit_word(W_0697, f);
    // --- WORD 0698 @ 077272 ---
// GENERATED/FROM-LST nereza.lst:1476 N_GEN 1344 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST nereza.lst:1477 N_GEN 1345 КОМАНДА 11 24 00000 УИА 0(М11)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040046400000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 077273 ---
// GENERATED/FROM-LST nereza.lst:1478 N_GEN 1346 КОМАНДА 00 27 77274 ПЕ G77277
// GENERATED/FROM-LST nereza.lst:1479 N_GEN 1347 КОМАНДА 11 24 00001 УИА 1(М11)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277727446400001
    emit_word(W_0699, f);
    // === SECTION: G77277 ===
    // --- WORD 0700 @ 077274 ---
// GENERATED/FROM-LST nereza.lst:1480 N_GEN 1348 КОМАНДА 03 24 77776 G77277 УИА
// -2(М3)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647777602200000
    emit_word(W_0700, f);
    // === SECTION: G77300 ===
    // --- WORD 0701 @ 077275 ---
// GENERATED/FROM-LST nereza.lst:1482 N_GEN 1349 КОМАНДА 01 010 0000 G77300 СЧ
// БОББЮД(М1)
// GENERATED/FROM-LST nereza.lst:1483 N_GEN 1350 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000500002405
    emit_word(W_0701, f);
    // --- WORD 0702 @ 077276 ---
// GENERATED/FROM-LST nereza.lst:1484 N_GEN 1351 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/FROM-LST nereza.lst:1485 N_GEN 1352 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204200110400
    emit_word(W_0702, f);
    // --- WORD 0703 @ 077277 ---
// GENERATED/FROM-LST nereza.lst:1486 N_GEN 1353 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST nereza.lst:1487 N_GEN 1354 КОМАНДА 00 26 77302 ПО G77305
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000002677302
    emit_word(W_0703, f);
    // --- WORD 0704 @ 077300 ---
// GENERATED/FROM-LST nereza.lst:1489 N_GEN 1355 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0704, f);
    // --- WORD 0705 @ 077301 ---
// GENERATED/FROM-LST nereza.lst:1490 N_GEN 1356 КОМАНДА 00 27 77302 ПЕ G77305
// GENERATED/FROM-LST nereza.lst:1491 N_GEN 1357 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277730252400001
    emit_word(W_0705, f);
    // === SECTION: G77305 ===
    // --- WORD 0706 @ 077302 ---
// GENERATED/FROM-LST nereza.lst:1492 N_GEN 1358 КОМАНДА 00 010 0000 G77305 СЧ
// ШИФРЗТ
// GENERATED/FROM-LST nereza.lst:1493 N_GEN 1359 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204100002405
    emit_word(W_0706, f);
    // --- WORD 0707 @ 077303 ---
// GENERATED/FROM-LST nereza.lst:1494 N_GEN 1360 КОМАНДА 01 010 0000 СЧ ХОЗ(М1)
// GENERATED/FROM-LST nereza.lst:1495 N_GEN 1361 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000277172265
    emit_word(W_0707, f);
    // --- WORD 0708 @ 077304 ---
// GENERATED/FROM-LST nereza.lst:1496 N_GEN 1362 КОМАНДА 13 24 00001 УИА 1(М13)
// GENERATED/FROM-LST nereza.lst:1497 N_GEN 1363 КОМАНДА 00 26 77313 ПО G77316
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000102677313
    emit_word(W_0708, f);
    // --- WORD 0709 @ 077305 ---
// GENERATED/FROM-LST nereza.lst:1498 N_GEN 1364 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/FROM-LST nereza.lst:1499 N_GEN 1365 КОМАНДА 12 34 77335 ПИО
// G77340(М12)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000053477335
    emit_word(W_0709, f);
    // --- WORD 0710 @ 077306 ---
// GENERATED/FROM-LST nereza.lst:1500 N_GEN 1366 КОМАНДА 11 35 77321 ПИНО
// G77324(М11)
// GENERATED/FROM-LST nereza.lst:1501 N_GEN 1367 КОМАНДА 01 010 0000 СЧ ХОЗ(М1)
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4757732104100002
    emit_word(W_0710, f);
    // --- WORD 0711 @ 077307 ---
// GENERATED/FROM-LST nereza.lst:1502 N_GEN 1368 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST nereza.lst:1503 N_GEN 1369 КОМАНДА 01 000 0000 ЗП ХОЗ(М1)
// GENERATED/N2 L: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037704000002
    emit_word(W_0711, f);
    // --- WORD 0712 @ 077310 ---
// GENERATED/FROM-LST nereza.lst:1504 N_GEN 1370 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nereza.lst:1505 N_GEN 1371 КОМАНДА 01 000 0000 ЗП
// ШИФПОЛ(М1)
// GENERATED/N2 R: +КОМАР/ШИФПОЛ=000006 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000004000006
    emit_word(W_0712, f);
    // --- WORD 0713 @ 077311 ---
// GENERATED/FROM-LST nereza.lst:1506 N_GEN 1372 КОМАНДА 01 000 0000 ЗП
// ШИФПОЛ+1(М1)
// GENERATED/FROM-LST nereza.lst:1507 N_GEN 1373 КОМАНДА 01 000 0000 ЗП
// ШИФПОЛ+2(М1)
// GENERATED/N2 L: +КОМАР/ШИФПОЛ=000006 +literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ШИФПОЛ=000006 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000704000010
    emit_word(W_0713, f);
    // --- WORD 0714 @ 077312 ---
// GENERATED/FROM-LST nereza.lst:1508 N_GEN 1374 КОМАНДА 01 000 0000 ЗП
// ПРИПОЛ(М1)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000402200000
    emit_word(W_0714, f);
    // === SECTION: G77316 ===
    // --- WORD 0715 @ 077313 ---
// GENERATED/FROM-LST nereza.lst:1512 N_GEN 1375 КОМАНДА 11 35 77321 G77316 ПИНО
// G77324(М11)
// GENERATED/FROM-LST nereza.lst:1513 N_GEN 1376 КОМАНДА 00 010 0000 СЧ Е28П13
// GENERATED/N2 R: +КОМАР/Е28П13=000426 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4757732100100426
    emit_word(W_0715, f);
    // --- WORD 0716 @ 077314 ---
// GENERATED/FROM-LST nereza.lst:1514 N_GEN 1377 КОМАНДА 00 015 0000 ИЛИ Е48П32
// GENERATED/FROM-LST nereza.lst:1515 N_GEN 1378 КОМАНДА 01 011 0000 И
// ПРИПОЛ(М1)
// GENERATED/N2 L: +КОМАР/Е48П32=000401 +extra 50000
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015040104110004
    emit_word(W_0716, f);
    // --- WORD 0717 @ 077315 ---
// GENERATED/FROM-LST nereza.lst:1516 N_GEN 1379 КОМАНДА 01 012 0000 НТЖ
// ПРИПОЛ(М1)
// GENERATED/FROM-LST nereza.lst:1517 N_GEN 1380 КОМАНДА 01 000 0000 ЗП
// ПРИПОЛ(М1)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 20000
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412000404000004
    emit_word(W_0717, f);
    // --- WORD 0718 @ 077316 ---
// GENERATED/FROM-LST nereza.lst:1518 N_GEN 1381 КОМАНДА 01 010 0000 СЧ
// БОББЮД(М1)
// GENERATED/FROM-LST nereza.lst:1519 N_GEN 1382 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000500110400
    emit_word(W_0718, f);
    // --- WORD 0719 @ 077317 ---
// GENERATED/FROM-LST nereza.lst:1520 N_GEN 1383 КОМАНДА 01 000 0000 ЗП
// БОББЮД(М1)
// GENERATED/FROM-LST nereza.lst:1521 N_GEN 1384 КОМАНДА 01 010 0000 СЧ ДАТЫ(М1)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000504100012
    emit_word(W_0719, f);
    // --- WORD 0720 @ 077320 ---
// GENERATED/FROM-LST nereza.lst:1522 N_GEN 1385 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST nereza.lst:1523 N_GEN 1386 КОМАНДА 01 000 0000 ЗП ДАТЫ(М1)
// GENERATED/N2 L: +КОМАР/Е48П16=000376 +extra 10000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037604000012
    emit_word(W_0720, f);
    // === SECTION: G77324 ===
    // --- WORD 0721 @ 077321 ---
// GENERATED/FROM-LST nereza.lst:1524 N_GEN 1387 КОМАНДА 01 010 0000 G77324 СЧ
// ПАРДЛ(М1)
// GENERATED/FROM-LST nereza.lst:1525 N_GEN 1388 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000300110430
    emit_word(W_0721, f);
    // --- WORD 0722 @ 077322 ---
// GENERATED/FROM-LST nereza.lst:1526 N_GEN 1389 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST nereza.lst:1527 N_GEN 1390 КОМАНДА 01 010 0000 СЧ
// ПАРДЛ(М1)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240404100003
    emit_word(W_0722, f);
    // --- WORD 0723 @ 077323 ---
// GENERATED/FROM-LST nereza.lst:1528 N_GEN 1391 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/FROM-LST nereza.lst:1529 N_GEN 1392 КОМАНДА 00 26 77326 ПО G77331
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011040402677326
    emit_word(W_0723, f);
    // --- WORD 0724 @ 077324 ---
// GENERATED/FROM-LST nereza.lst:1530 N_GEN 1393 КОМАНДА 00 010 0000  СЧ    Е37
// GENERATED/FROM-LST nereza.lst:1531 N_GEN 1394 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е37=000330 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010033000152404
    emit_word(W_0724, f);
    // --- WORD 0725 @ 077325 ---
// GENERATED/FROM-LST nereza.lst:1532 N_GEN 1395 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240402200000
    emit_word(W_0725, f);
    // === SECTION: G77331 ===
    // --- WORD 0726 @ 077326 ---
// GENERATED/FROM-LST nereza.lst:1534 N_GEN 1396 КОМАНДА 01 010 0000 G77331 СЧ
// ПАРДЛ(М1)
// GENERATED/FROM-LST nereza.lst:1535 N_GEN 1397 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000300110416
    emit_word(W_0726, f);
    // --- WORD 0727 @ 077327 ---
// GENERATED/FROM-LST nereza.lst:1536 N_GEN 1398 КОМАНДА 00 26 77331 ПО G77334
// GENERATED/FROM-LST nereza.lst:1537 N_GEN 1399 КОМАНДА 00 010 0000  СЧ    Е25
// GENERATED/N2 R: +КОМАР/Е25=000344 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267733100100344
    emit_word(W_0727, f);
    // --- WORD 0728 @ 077330 ---
// GENERATED/FROM-LST nereza.lst:1538 N_GEN 1400 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST nereza.lst:1539 N_GEN 1401 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015240400002404
    emit_word(W_0728, f);
    // === SECTION: G77334 ===
    // --- WORD 0729 @ 077331 ---
// GENERATED/FROM-LST nereza.lst:1540 N_GEN 1402 КОМАНДА 00 010 0000 G77334 СЧ
// РАБ
// GENERATED/FROM-LST nereza.lst:1541 N_GEN 1403 КОМАНДА 01 000 0000 ЗП
// ПАРДЛ(М1)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240404000003
    emit_word(W_0729, f);
    // === SECTION: G77335 ===
    // --- WORD 0730 @ 077332 ---
// GENERATED/FROM-LST nereza.lst:1542 N_GEN 1404 КОМАНДА 01 25 0000 G77335 СЛИА
// LСВЯЗ(М1)
// GENERATED/FROM-LST nereza.lst:1543 N_GEN 1405 КОМАНДА 03 37 77275 ЦИКЛ
// G77300(М3)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0650001517777275
    emit_word(W_0730, f);
    // --- WORD 0731 @ 077333 ---
// GENERATED/FROM-LST nereza.lst:1544 N_GEN 1406 КОМАНДА 01 25 00001 СЛИА 1(М1)
// GENERATED/FROM-LST nereza.lst:1545 N_GEN 1407 КОМАНДА 02 37 77274 ЦИКЛ
// G77277(М2)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000113777274
    emit_word(W_0731, f);
    // --- WORD 0732 @ 077334 ---
// GENERATED/FROM-LST nereza.lst:1546 N_GEN 1408 КОМАНДА 01 25 76000 СЛИА
// ’76000’(М1)
// GENERATED/FROM-LST nereza.lst:1547 N_GEN 1409 КОМАНДА 00 30 77252 ПБ G77255
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0657600003077252
    emit_word(W_0732, f);
    // === SECTION: G77340 ===
    // --- WORD 0733 @ 077335 ---
// GENERATED/FROM-LST nereza.lst:1548 N_GEN 1410 КОМАНДА 00 010 0000 G77340 СЧ 0
// GENERATED/FROM-LST nereza.lst:1549 N_GEN 1411 КОМАНДА 16 24 0000 УИА
// -LСВЯЗ+1(М16)
// GENERATED/N2 R: -КОМАР/LСВЯЗ=000015 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000072477764
    emit_word(W_0733, f);
    // === SECTION: G77341 ===
    // --- WORD 0734 @ 077336 ---
// GENERATED/FROM-LST nereza.lst:1550 N_GEN 1412 КОМАНДА 16 22 0000 G77341 МОДА
// LСВЯЗ-1(М16)
// GENERATED/FROM-LST nereza.lst:1551 N_GEN 1413 КОМАНДА 01 000 0000 ЗП ГК(М1)
// GENERATED/N2 L: +КОМАР/LСВЯЗ=000015 -literal 00001 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7220001404000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 077337 ---
// GENERATED/FROM-LST nereza.lst:1552 N_GEN 1414 КОМАНДА 16 37 77336 ЦИКЛ
// G77341(М16)
// GENERATED/FROM-LST nereza.lst:1553 N_GEN 1415 КОМАНДА 00 30 77332 ПБ G77335
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377733603077332
    emit_word(W_0735, f);
    // === SECTION: G77343 ===
    // --- WORD 0736 @ 077340 ---
// GENERATED/FROM-LST nereza.lst:1554 N_GEN 1416 КОМАНДА 01 044 0003 G77343 УИИ
// М3(М1)
// GENERATED/FROM-LST nereza.lst:1555 N_GEN 1417 КОМАНДА 02 24 0000 УИА
// -БЮДЧ+1(М2)
// GENERATED/N2 R: -КОМАР/БЮДЧ=000314 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0444000312477465
    emit_word(W_0736, f);
    // --- WORD 0737 @ 077341 ---
// GENERATED/FROM-LST nereza.lst:1556 N_GEN 1418 КОМАНДА 03 25 0000 СЛИА
// БЮДН(М3)
// GENERATED/FROM-LST nereza.lst:1557 N_GEN 1419 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1650000400100000
    emit_word(W_0737, f);
    // === SECTION: G77345 ===
    // --- WORD 0738 @ 077342 ---
// GENERATED/FROM-LST nereza.lst:1558 N_GEN 1420 КОМАНДА 03 000 0000 G77345 ЗП
// ПАРАБЮ(М3)
// GENERATED/FROM-LST nereza.lst:1559 N_GEN 1421 КОМАНДА 03 010 0000 СЧ ШИБЮ(М3)
// GENERATED/N2 L: +КОМАР/ПАРАБЮ=000004 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ШИБЮ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000414100000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 077343 ---
// GENERATED/FROM-LST nereza.lst:1560 N_GEN 1422 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST nereza.lst:1561 N_GEN 1423 КОМАНДА 00 010 0000 СЧ АДМИНТ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000240500102042
    emit_word(W_0739, f);
    // --- WORD 0740 @ 077344 ---
// GENERATED/FROM-LST nereza.lst:1563 N_GEN 1424 КОМАНДА 17 31 0000 ПВ
// ПРОШИФ(М17)
// GENERATED/N2 R: +АРФА/ПРОШИФ=072265 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172265
    emit_word(W_0740, f);
    // --- WORD 0741 @ 077345 ---
// GENERATED/FROM-LST nereza.lst:1564 N_GEN 1425 КОМАНДА 00 26 77351 ПО G77354
// GENERATED/FROM-LST nereza.lst:1565 N_GEN 1426 КОМАНДА 16 24 0000 УИА
// -БЮДL+1(М16)
// GENERATED/N2 R: -КОМАР/БЮДL=000005 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267735172477774
    emit_word(W_0741, f);
    // --- WORD 0742 @ 077346 ---
// GENERATED/FROM-LST nereza.lst:1566 N_GEN 1427 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0742, f);
    // === SECTION: G77352 ===
    // --- WORD 0743 @ 077347 ---
// GENERATED/FROM-LST nereza.lst:1568 N_GEN 1428 КОМАНДА 16 22 0000 G77352 МОДА
// БЮДL-1(М16)
// GENERATED/FROM-LST nereza.lst:1569 N_GEN 1429 КОМАНДА 03 000 0000 ЗП КБЮД(М3)
// GENERATED/N2 L: +КОМАР/БЮДL=000005 -literal 00001 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/КБЮД
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7220000414000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 077350 ---
// GENERATED/FROM-LST nereza.lst:1570 N_GEN 1430 КОМАНДА 16 37 77347 ЦИКЛ
// G77352(М16)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7377734702200000
    emit_word(W_0744, f);
    // === SECTION: G77354 ===
    // --- WORD 0745 @ 077351 ---
// GENERATED/FROM-LST nereza.lst:1572 N_GEN 1431 КОМАНДА 03 25 0000 G77354 СЛИА
// БЮДL(М3)
// GENERATED/FROM-LST nereza.lst:1573 N_GEN 1432 КОМАНДА 02 37 77342 ЦИКЛ
// G77345(М2)
// GENERATED/N2 L: +КОМАР/БЮДL=000005 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1650000513777342
    emit_word(W_0745, f);
    // --- WORD 0746 @ 077352 ---
// GENERATED/FROM-LST nereza.lst:1576 N_GEN 1433 КОМАНДА 01 010 0000 СЧ
// ГОРБЮ+БЮДН(М1)
// GENERATED/FROM-LST nereza.lst:1577 N_GEN 1434 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/N2 L: +КОМАР/ГОРБЮ=000003 +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000700120375
    emit_word(W_0746, f);
    // --- WORD 0747 @ 077353 ---
// GENERATED/FROM-LST nereza.lst:1578 N_GEN 1435 КОМАНДА 00 27 77252 ПЕ G77255
// GENERATED/FROM-LST nereza.lst:1579 N_GEN 1436 КОМАНДА 01 010 0000 СЧ
// АБЮ+БЮДН(М1)
// GENERATED/N2 R: +КОМАР/АБЮ=000001 +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277725204100005
    emit_word(W_0747, f);
    // --- WORD 0748 @ 077354 ---
// GENERATED/FROM-LST nereza.lst:1580 N_GEN 1437 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST nereza.lst:1581 N_GEN 1438 КОМАНДА 01 000 0000 ЗП
// АБЮ+БЮДН(М1)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/АБЮ=000001 +КОМАР/БЮДН=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043004000005
    emit_word(W_0748, f);
    // --- WORD 0749 @ 077355 ---
// GENERATED/FROM-LST nereza.lst:1582 N_GEN 1439 КОМАНДА 00 30 77252 ПБ G77255
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0307725202200000
    emit_word(W_0749, f);
    // === SECTION: G77361 ===
    // --- WORD 0750 @ 077356 ---
// GENERATED/FROM-LST nereza.lst:1584 N_GEN 1440 КОМАНДА 07 010 0000 G77361 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1585 N_GEN 1441 КОМАНДА 00 000 0000 ЗП ИСОБМ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207500002412
    emit_word(W_0750, f);
    // --- WORD 0751 @ 077357 ---
// GENERATED/FROM-LST nereza.lst:1586 N_GEN 1442 КОМАНДА 00 27  0000  ПЕ    ОШЭК
// GENERATED/FROM-LST nereza.lst:1587 N_GEN 1443 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: +РА/ОШЭК=073702 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277370234102047
    emit_word(W_0751, f);
    // --- WORD 0752 @ 077360 ---
// GENERATED/FROM-LST nereza.lst:1588 N_GEN 1444 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST nereza.lst:1589 N_GEN 1445 КОМАНДА 00 26  0000  ПО    ОШЭК
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/N2 R: +РА/ОШЭК=073702 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011050002673702
    emit_word(W_0752, f);
    // --- WORD 0753 @ 077361 ---
// GENERATED/FROM-LST nereza.lst:1590 N_GEN 1446 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST nereza.lst:1591 N_GEN 1447 КОМАНДА 00 036 0053 СДА 64-21
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000100360053
    emit_word(W_0753, f);
    // --- WORD 0754 @ 077362 ---
// GENERATED/FROM-LST nereza.lst:1592 N_GEN 1448 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:1593 N_GEN 1449 КОМАНДА 16 31 0000 ПВ ЕNQ(М16)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ЕNQ=070277 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400204773170277
    emit_word(W_0754, f);
    // --- WORD 0755 @ 077363 ---
// GENERATED/FROM-LST nereza.lst:1594 N_GEN 1450 КОМАНДА 00 010 0000 СЧ ЧТКВВ
// GENERATED/FROM-LST nereza.lst:1595 N_GEN 1451 КОМАНДА 14 31 0000 ПВ
// ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010110763170535
    emit_word(W_0755, f);
    // --- WORD 0756 @ 077364 ---
// GENERATED/FROM-LST nereza.lst:1596 N_GEN 1452 КОМАНДА 00 000 0000 ЗП ЧТКВВ
// GENERATED/FROM-LST nereza.lst:1597 N_GEN 1453 КОМАНДА 16 044 0015 УИИ
// М15(М16)
// GENERATED/N2 L: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000110770440015
    emit_word(W_0756, f);
    // --- WORD 0757 @ 077365 ---
// GENERATED/FROM-LST nereza.lst:1598 N_GEN 1454 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037402200000
    emit_word(W_0757, f);
    // === SECTION: G77371 ===
    // --- WORD 0758 @ 077366 ---
// GENERATED/FROM-LST nereza.lst:1600 N_GEN 1455 КОМАНДА 00 015 0000 G77371 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST nereza.lst:1601 N_GEN 1456 КОМАНДА 14 31 0000 ПВ
// ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061263170535
    emit_word(W_0758, f);
    // --- WORD 0759 @ 077367 ---
// GENERATED/FROM-LST nereza.lst:1602 N_GEN 1457 КОМАНДА 07 000 0000 ЗП РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1603 N_GEN 1458 КОМАНДА 16 044 0002 УИИ М2(М16)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400207570440002
    emit_word(W_0759, f);
    // --- WORD 0760 @ 077370 ---
// GENERATED/FROM-LST nereza.lst:1604 N_GEN 1459 КОМАНДА 00 020 0000 СБР МАСКАЗ
// GENERATED/FROM-LST nereza.lst:1605 N_GEN 1460 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020060600360130
    emit_word(W_0760, f);
    // --- WORD 0761 @ 077371 ---
// GENERATED/FROM-LST nereza.lst:1606 N_GEN 1461 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1607 N_GEN 1462 КОМАНДА 05 24 00000 УИА 0(М5)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212326400000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 077372 ---
// GENERATED/FROM-LST nereza.lst:1608 N_GEN 1463 КОМАНДА 02 25 0000 СЛИА ДГК(М2)
// GENERATED/FROM-LST nereza.lst:1609 N_GEN 1464 КОМАНДА 03 24 0000 УИА
// -ЧКВА+1(М3)
// GENERATED/N2 L: +КОМАР/ДГК=000030 +extra 00000
// GENERATED/N2 R: -КОМАР/ЧКВА=000031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1250003016477750
    emit_word(W_0762, f);
    // --- WORD 0763 @ 077373 ---
// GENERATED/FROM-LST nereza.lst:1610 N_GEN 1465 КОМАНДА 04 24 77776 УИА -2(М4)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777602200000
    emit_word(W_0763, f);
    // === SECTION: G77377 ===
    // --- WORD 0764 @ 077374 ---
// GENERATED/FROM-LST nereza.lst:1612 N_GEN 1466 КОМАНДА 02 010 0000 G77377 СЧ
// ХОЗ(М2)
// GENERATED/FROM-LST nereza.lst:1613 N_GEN 1467 КОМАНДА 01 011 0000 И Е15(М1)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000204110356
    emit_word(W_0764, f);
    // --- WORD 0765 @ 077375 ---
// GENERATED/FROM-LST nereza.lst:1614 N_GEN 1468 КОМАНДА 00 26 77414 ПО G77417
// GENERATED/FROM-LST nereza.lst:1615 N_GEN 1469 КОМАНДА 05 24 00001 УИА 1(М5)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0267741426400001
    emit_word(W_0765, f);
    // --- WORD 0766 @ 077376 ---
// GENERATED/FROM-LST nereza.lst:1616 N_GEN 1470 КОМАНДА 02 012 0000 НТЖ ХОЗ(М2)
// GENERATED/FROM-LST nereza.lst:1617 N_GEN 1471 КОМАНДА 02 000 0000 ЗП ХОЗ(М2)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 20000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1012000210000002
    emit_word(W_0766, f);
    // --- WORD 0767 @ 077377 ---
// GENERATED/FROM-LST nereza.lst:1618 N_GEN 1472 КОМАНДА 00 010 0000 СЧ Е24П13
// GENERATED/FROM-LST nereza.lst:1619 N_GEN 1473 КОМАНДА 02 011 0000 И
// БОББЮД(М2)
// GENERATED/N2 L: +КОМАР/Е24П13=000432 +extra 00000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043210110005
    emit_word(W_0767, f);
    // --- WORD 0768 @ 077400 ---
// GENERATED/FROM-LST nereza.lst:1620 N_GEN 1474 КОМАНДА 02 012 0000 НТЖ
// БОББЮД(М2)
// GENERATED/FROM-LST nereza.lst:1621 N_GEN 1475 КОМАНДА 02 000 0000 ЗП
// БОББЮД(М2)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 20000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1012000510000005
    emit_word(W_0768, f);
    // --- WORD 0769 @ 077401 ---
// GENERATED/FROM-LST nereza.lst:1622 N_GEN 1476 КОМАНДА 02 010 0000 СЧ ДАТЫ(М2)
// GENERATED/FROM-LST nereza.lst:1623 N_GEN 1477 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П16=000376 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010001200110376
    emit_word(W_0769, f);
    // --- WORD 0770 @ 077402 ---
// GENERATED/FROM-LST nereza.lst:1624 N_GEN 1478 КОМАНДА 02 000 0000 ЗП ДАТЫ(М2)
// GENERATED/FROM-LST nereza.lst:1625 N_GEN 1479 КОМАНДА 00 010 0000 СЧ ШКЭВМ
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЭВМ=001056 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000001200101056
    emit_word(W_0770, f);
    // --- WORD 0771 @ 077403 ---
// GENERATED/FROM-LST nereza.lst:1626 N_GEN 1480 КОМАНДА 01 011 0000 И Е15(М1)
// GENERATED/FROM-LST nereza.lst:1627 N_GEN 1481 КОМАНДА 00 26 77407 ПО G77412
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0411035602677407
    emit_word(W_0771, f);
    // --- WORD 0772 @ 077404 ---
// GENERATED/FROM-LST nereza.lst:1628 N_GEN 1482 КОМАНДА 02 010 0000 СЧ ХОЗ(М2)
// GENERATED/FROM-LST nereza.lst:1629 N_GEN 1483 КОМАНДА 00 011 0000  И     Е17
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000200110354
    emit_word(W_0772, f);
    // --- WORD 0773 @ 077405 ---
// GENERATED/FROM-LST nereza.lst:1630 N_GEN 1484 КОМАНДА 00 26 77407 ПО G77412
// GENERATED/FROM-LST nereza.lst:1631 N_GEN 1485 КОМАНДА 07 010 0000 СЧ РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267740734102123
    emit_word(W_0773, f);
    // --- WORD 0774 @ 077406 ---
// GENERATED/FROM-LST nereza.lst:1632 N_GEN 1486 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/FROM-LST nereza.lst:1633 N_GEN 1487 КОМАНДА 11 31 0000 ПВ
// ЗАКРИО(М11)
// GENERATED/N2 R: +АРФА/ЗАКРИО=072137 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240000147172137
    emit_word(W_0774, f);
    // === SECTION: G77412 ===
    // --- WORD 0775 @ 077407 ---
// GENERATED/FROM-LST nereza.lst:1634 N_GEN 1488 КОМАНДА 02 010 0000 G77412 СЧ
// ХОЗ(М2)
// GENERATED/FROM-LST nereza.lst:1635 N_GEN 1489 КОМАНДА 01 011 0000 И Е8(М1)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8=000365 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000204110365
    emit_word(W_0775, f);
    // --- WORD 0776 @ 077410 ---
// GENERATED/FROM-LST nereza.lst:1636 N_GEN 1490 КОМАНДА 00 26 77414 ПО G77417
// GENERATED/FROM-LST nereza.lst:1637 N_GEN 1491 КОМАНДА 02 012 0000 НТЖ ХОЗ(М2)
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267741410120002
    emit_word(W_0776, f);
    // --- WORD 0777 @ 077411 ---
// GENERATED/FROM-LST nereza.lst:1638 N_GEN 1492 КОМАНДА 02 000 0000 ЗП ХОЗ(М2)
// GENERATED/FROM-LST nereza.lst:1641 N_GEN 1493 КОМАНДА 00 010 0000  СЧ    Е30
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е30=000337 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000000200100337
    emit_word(W_0777, f);
    // --- WORD 0778 @ 077412 ---
// GENERATED/FROM-LST nereza.lst:1642 N_GEN 1494 КОМАНДА 02 011 0000 И
// ПРИПОЛ(М2)
// GENERATED/FROM-LST nereza.lst:1643 N_GEN 1495 КОМАНДА 02 012 0000 НТЖ
// ПРИПОЛ(М2)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 10000
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1011000410120004
    emit_word(W_0778, f);
    // --- WORD 0779 @ 077413 ---
// GENERATED/FROM-LST nereza.lst:1644 N_GEN 1496 КОМАНДА 02 000 0000 ЗП
// ПРИПОЛ(М2)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000000402200000
    emit_word(W_0779, f);
    // === SECTION: G77417 ===
    // --- WORD 0780 @ 077414 ---
// GENERATED/FROM-LST nereza.lst:1646 N_GEN 1497 КОМАНДА 02 010 0000 G77417 СЧ
// ПАРДЛ(М2)
// GENERATED/FROM-LST nereza.lst:1647 N_GEN 1498 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000334122047
    emit_word(W_0780, f);
    // --- WORD 0781 @ 077415 ---
// GENERATED/FROM-LST nereza.lst:1648 N_GEN 1499 КОМАНДА 00 011 0000 И Е24П22
// GENERATED/FROM-LST nereza.lst:1649 N_GEN 1500 КОМАНДА 00 27 77422 ПЕ G77425
// GENERATED/N2 L: +КОМАР/Е24П22=000437 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043702777422
    emit_word(W_0781, f);
    // --- WORD 0782 @ 077416 ---
// GENERATED/FROM-LST nereza.lst:1650 N_GEN 1501 КОМАНДА 02 010 0000 СЧ
// БОББЮД(М2)
// GENERATED/FROM-LST nereza.lst:1651 N_GEN 1502 КОМАНДА 00 011 0000 И Е12П1
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000500110463
    emit_word(W_0782, f);
    // --- WORD 0783 @ 077417 ---
// GENERATED/FROM-LST nereza.lst:1652 N_GEN 1503 КОМАНДА 00 26 77422 ПО G77425
// GENERATED/FROM-LST nereza.lst:1653 N_GEN 1504 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0267742234102047
    emit_word(W_0783, f);
    // --- WORD 0784 @ 077420 ---
// GENERATED/FROM-LST nereza.lst:1654 N_GEN 1505 КОМАНДА 02 012 0000 НТЖ
// ПАРДЛ(М2)
// GENERATED/FROM-LST nereza.lst:1655 N_GEN 1506 КОМАНДА 02 000 0000 ЗП
// ПАРДЛ(М2)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 20000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1012000310000003
    emit_word(W_0784, f);
    // --- WORD 0785 @ 077421 ---
// GENERATED/FROM-LST nereza.lst:1656 N_GEN 1507 КОМАНДА 05 24 00001 УИА 1(М5)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000102200000
    emit_word(W_0785, f);
    // === SECTION: G77425 ===
    // --- WORD 0786 @ 077422 ---
// GENERATED/FROM-LST nereza.lst:1658 N_GEN 1508 КОМАНДА 07 010 0000 G77425 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1659 N_GEN 1509 КОМАНДА 00 013 0000  СЛЦ   Е6
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6=000367 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410212300130367
    emit_word(W_0786, f);
    // --- WORD 0787 @ 077423 ---
// GENERATED/FROM-LST nereza.lst:1660 N_GEN 1510 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1661 N_GEN 1511 КОМАНДА 02 25 0000 СЛИА
// LСВЯЗ(М2)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212312500015
    emit_word(W_0787, f);
    // --- WORD 0788 @ 077424 ---
// GENERATED/FROM-LST nereza.lst:1662 N_GEN 1512 КОМАНДА 04 37 77374 ЦИКЛ
// G77377(М4)
// GENERATED/FROM-LST nereza.lst:1663 N_GEN 1513 КОМАНДА 02 25 00001 СЛИА 1(М2)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2377737412500001
    emit_word(W_0788, f);
    // --- WORD 0789 @ 077425 ---
// GENERATED/FROM-LST nereza.lst:1664 N_GEN 1514 КОМАНДА 00 012 0000  НТЖ   Е7Е6
// GENERATED/FROM-LST nereza.lst:1665 N_GEN 1515 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/Е7Е6=000471 +extra 20000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012047100130374
    emit_word(W_0789, f);
    // --- WORD 0790 @ 077426 ---
// GENERATED/FROM-LST nereza.lst:1666 N_GEN 1516 КОМАНДА 07 000 0000 ЗП РАЯ2(М7)
// GENERATED/FROM-LST nereza.lst:1667 N_GEN 1517 КОМАНДА 04 24 77776 УИА -2(М4)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400212322477776
    emit_word(W_0790, f);
    // --- WORD 0791 @ 077427 ---
// GENERATED/FROM-LST nereza.lst:1668 N_GEN 1518 КОМАНДА 03 37 77374 ЦИКЛ
// G77377(М3)
// GENERATED/FROM-LST nereza.lst:1669 N_GEN 1519 КОМАНДА 05 34 77431 ПИО
// G77434(М5)
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1777737427477431
    emit_word(W_0791, f);
    // --- WORD 0792 @ 077430 ---
// GENERATED/FROM-LST nereza.lst:1670 N_GEN 1520 КОМАНДА 07 010 0000 СЧ РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1671 N_GEN 1521 КОМАНДА 14 31 0000 ПВ
// ЗАПИСЬ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207563170621
    emit_word(W_0792, f);
    // === SECTION: G77434 ===
    // --- WORD 0793 @ 077431 ---
// GENERATED/FROM-LST nereza.lst:1672 N_GEN 1522 КОМАНДА 07 010 0000 G77434 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST nereza.lst:1673 N_GEN 1523 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410207563170731
    emit_word(W_0793, f);
    // --- WORD 0794 @ 077432 ---
// GENERATED/FROM-LST nereza.lst:1674 N_GEN 1524 КОМАНДА 02 010 0000 СЧ
// ГК-’2000’(М2)
// GENERATED/FROM-LST nereza.lst:1675 N_GEN 1525 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000000210606
    emit_word(W_0794, f);
    // --- WORD 0795 @ 077433 ---
// GENERATED/FROM-LST nereza.lst:1676 N_GEN 1526 КОМАНДА 00 27 77366 ПЕ G77371
// GENERATED/FROM-LST nereza.lst:1677 N_GEN 1527 КОМАНДА 00 010 0000 СЧ ШКЭВМ
// GENERATED/N2 R: +КОМАР/ШКЭВМ=001056 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0277736600101056
    emit_word(W_0795, f);
    // --- WORD 0796 @ 077434 ---
// GENERATED/FROM-LST nereza.lst:1678 N_GEN 1528 КОМАНДА 01 011 0000 И Е15(М1)
// GENERATED/FROM-LST nereza.lst:1679 N_GEN 1529 КОМАНДА 00 26 77441 ПО G77444
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0411035602677441
    emit_word(W_0796, f);
    // --- WORD 0797 @ 077435 ---
// GENERATED/FROM-LST nereza.lst:1680 N_GEN 1530 КОМАНДА 00 010 0000 СЧ ЧТКВВ
// GENERATED/FROM-LST nereza.lst:1681 N_GEN 1531 КОМАНДА 14 31 0000 ПВ
// ЗАПИСЬ(М14)
// GENERATED/N2 L: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010110763170621
    emit_word(W_0797, f);
    // --- WORD 0798 @ 077436 ---
// GENERATED/FROM-LST nereza.lst:1683 N_GEN 1532 КОМАНДА 17 31 0000 ПВ
// ПРОВИО(М17)
// GENERATED/N2 R: +АРФА/ПРОВИО=072157 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077172157
    emit_word(W_0798, f);
    // --- WORD 0799 @ 077437 ---
// GENERATED/FROM-LST nereza.lst:1684 N_GEN 1533 КОМАНДА 15 24 0000 УИА
// РАБ1(М15)
// GENERATED/FROM-LST nereza.lst:1685 N_GEN 1534 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640240500100000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 077440 ---
// GENERATED/FROM-LST nereza.lst:1687 N_GEN 1535 КОМАНДА 00 050 0172 Э50 ’172’
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500172
    emit_word(W_0800, f);
    // === SECTION: G77444 ===
    // --- WORD 0801 @ 077441 ---
// GENERATED/FROM-LST nereza.lst:1688 N_GEN 1536 КОМАНДА 00 010 0000 G77444 СЧ
// ЧТТВТ
// GENERATED/FROM-LST nereza.lst:1689 N_GEN 1537 КОМАНДА 14 31 0000 ПВ
// ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113363170535
    emit_word(W_0801, f);
    // --- WORD 0802 @ 077442 ---
// GENERATED/FROM-LST nereza.lst:1690 N_GEN 1538 КОМАНДА 00 000 0000 ЗП ЧТТВТ
// GENERATED/FROM-LST nereza.lst:1691 N_GEN 1539 КОМАНДА 16 044 0015 УИИ
// М15(М16)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113370440015
    emit_word(W_0802, f);
    // --- WORD 0803 @ 077443 ---
// GENERATED/FROM-LST nereza.lst:1692 N_GEN 1540 КОМАНДА 15 25 0000 СЛИА
// НВТ(М15)
// GENERATED/FROM-LST nereza.lst:1693 N_GEN 1541 КОМАНДА 05 24 00000 УИА 0(М5)
// GENERATED/N2 L: +КОМАР/НВТ=000004 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650000426400000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 077444 ---
// GENERATED/FROM-LST nereza.lst:1694 N_GEN 1542 КОМАНДА 16 24 0000 УИА
// -LВТОР+1(М16)
// GENERATED/FROM-LST nereza.lst:1695 N_GEN 1543 КОМАНДА 07 010 0000 СЧ РАЯ(М7)
// GENERATED/N2 L: -КОМАР/LВТОР=000524 +literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247725534102047
    emit_word(W_0804, f);
    // --- WORD 0805 @ 077445 ---
// GENERATED/FROM-LST nereza.lst:1696 N_GEN 1544 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST nereza.lst:1697 N_GEN 1545 КОМАНДА 07 000 0000 ЗП РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010434002047
    emit_word(W_0805, f);
    // === SECTION: G77451 ===
    // --- WORD 0806 @ 077446 ---
// GENERATED/FROM-LST nereza.lst:1698 N_GEN 1546 КОМАНДА 15 010 0000 G77451 СЧ
// СВЕВТ(М15)
// GENERATED/FROM-LST nereza.lst:1699 N_GEN 1547 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/N2 L: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000134122047
    emit_word(W_0806, f);
    // --- WORD 0807 @ 077447 ---
// GENERATED/FROM-LST nereza.lst:1700 N_GEN 1548 КОМАНДА 00 011 0000 И Е20П18
// GENERATED/FROM-LST nereza.lst:1701 N_GEN 1549 КОМАНДА 00 27 77454 ПЕ G77457
// GENERATED/N2 L: +КОМАР/Е20П18=000445 +extra 10000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011044502777454
    emit_word(W_0807, f);
    // --- WORD 0808 @ 077450 ---
// GENERATED/FROM-LST nereza.lst:1702 N_GEN 1550 КОМАНДА 05 24 00001 УИА 1(М5)
// GENERATED/FROM-LST nereza.lst:1703 N_GEN 1551 КОМАНДА 15 010 0000 СЧ
// СВЕВТ(М15)
// GENERATED/N2 R: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2640000164100001
    emit_word(W_0808, f);
    // --- WORD 0809 @ 077451 ---
// GENERATED/FROM-LST nereza.lst:1706 N_GEN 1552 КОМАНДА 07 012 0000 НТЖ РАЯ(М7)
// GENERATED/FROM-LST nereza.lst:1707 N_GEN 1553 КОМАНДА 00 015 0000  ИЛИ   Е24
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 50000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412204700150345
    emit_word(W_0809, f);
    // --- WORD 0810 @ 077452 ---
// GENERATED/FROM-LST nereza.lst:1708 N_GEN 1554 КОМАНДА 15 000 0000 ЗП
// СВЕВТ(М15)
// GENERATED/FROM-LST nereza.lst:1709 N_GEN 1555 КОМАНДА 15 010 0000 СЧ
// ВТТОМ(М15)
// GENERATED/N2 L: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000164100000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 077453 ---
// GENERATED/FROM-LST nereza.lst:1710 N_GEN 1556 КОМАНДА 00 015 0000  ИЛИ   Е32
// GENERATED/FROM-LST nereza.lst:1711 N_GEN 1557 КОМАНДА 15 000 0000 ЗП
// ВТТОМ(М15)
// GENERATED/N2 L: +КОМАР/Е32=000335 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033564000000
    emit_word(W_0811, f);
    // === SECTION: G77457 ===
    // --- WORD 0812 @ 077454 ---
// GENERATED/FROM-LST nereza.lst:1712 N_GEN 1558 КОМАНДА 15 25 0000 G77457 СЛИА
// LВТ(М15)
// GENERATED/FROM-LST nereza.lst:1713 N_GEN 1559 КОМАНДА 16 37 77446 ЦИКЛ
// G77451(М16)
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650000373777446
    emit_word(W_0812, f);
    // --- WORD 0813 @ 077455 ---
// GENERATED/FROM-LST nereza.lst:1714 N_GEN 1560 КОМАНДА 05 34 77457 ПИО
// G77462(М5)
// GENERATED/FROM-LST nereza.lst:1715 N_GEN 1561 КОМАНДА 00 010 0000 СЧ ЧТТВТ
// GENERATED/N2 R: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2747745700101133
    emit_word(W_0813, f);
    // --- WORD 0814 @ 077456 ---
// GENERATED/FROM-LST nereza.lst:1717 N_GEN 1562 КОМАНДА 14 31 0000 ПВ
// ЗАПИСЬ(М14)
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063170621
    emit_word(W_0814, f);
    // === SECTION: G77462 ===
    // --- WORD 0815 @ 077457 ---
// GENERATED/FROM-LST nereza.lst:1718 N_GEN 1563 КОМАНДА 00 010 0000 G77462 СЧ
// ЧТТВТ
// GENERATED/FROM-LST nereza.lst:1719 N_GEN 1564 КОМАНДА 14 31 0000 ПВ
// ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113363170731
    emit_word(W_0815, f);
    // === SECTION: ДИСП70 ===
    // --- WORD 0816 @ 077460 ---
// GENERATED/FROM-LST nereza.lst:1720 N_GEN 1565 КОМАНДА 00 30 0000 ПБ НОРВЫХ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no nereza.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307010502200000
    emit_word(W_0816, f);
    fclose(f);
    return 0;
}
