// ra_readable.c - editable C source for РА (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ra.lst
// SHA256 LST : ebbd625c5093bfc45470d0ac2367a4253ad8533be4207388c6bc03b92523fbbb
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ra.be
// SHA256 BE  : 2d508cf2edaa4483284941ff8cefbe2a6d7991a65f27d5356ca3f70127d3c55d
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ra.be.tab
// SHA256 TAB : 901bc40e72328e633c9354d802e9d82482ac5acc43866244ff3a54b7e885596b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ra.from_nano.bin
// SHA256 REF : 0c39cc4ad9a88c6e3bf2d454258f1729882999feb57bea5855f74dc0d0d68c5c
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real ra.be lines are tagged
// COMMENT-SOURCE ra.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=02373 (1275 words, 7650 bytes), base 073400(8), src 'ra'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ra.lst / ra.be; owner/address from ra.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchB-port/ra.readable.c.bin";
static const char *SYM_DLYAEVM = "ДЛЯЭВМ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ZGLVTO = "ЗГЛВТО"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NZARKH = "НЗАРХ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_OBLNET = "ОБЛНЕТ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_SVEVT = "СВЕВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SVEUOB = "СВЕУОБ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SDVML = "СДВМЛ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SSYLKA = "ССЫЛКА"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SCHE70 = "СЧЭ70"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_TREG1 = "ТРЕГ1"; // owner СОСТАВ; ra.be ВНЕШ
static const char *SYM_USHIFRZ = "УШИФРЗ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NZOBR = "НЗОБР"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_OSHIMYAO = "ОШИМЯО"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_RAZMER = "РАЗМЕР"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SDVUOB = "СДВУОБ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_USVEVN = "УСВЕВН"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_KHOZ = "ХОЗ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHVN = "ЧВН"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_LVT = "LВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_LUOBL = "LУОБЛ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VLAMASH = "ВЛАМАШ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NZGID = "НЗГИД"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_PARDL = "ПАРДЛ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NVT = "НВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NZNER = "НЗНЕР"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_PRIPOL = "ПРИПОЛ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_BOBBYUD = "БОББЮД"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NKAN60 = "НКАН60"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_OSHSHIFR = "ОШШИФР"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_NOVO = "НОВО"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_UZHEE = "УЖЕЕ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_SHKOVV = "ШКОВВ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VREVV = "ВРЕВВ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VREK = "ВРЕК"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ZOBL = "ЗОБЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_PAROLI = "ПАРОЛИ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NMKAT = "НМКАТ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DATY = "ДАТЫ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NETTOM = "НЕТТОМ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_YACHML = "ЯЧМЛ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_BOL12 = "БОЛ12"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_LSVYAZ = "LСВЯЗ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_LKOB = "LКОБ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NKOB = "НКОБ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NMARKH = "НМАРХ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_NETPRA = "НЕТПРА"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OBLKTL = "ОБЛКТЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ZHDIOBL = "ЖДИОБЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DGK = "ДГК"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VNZAN = "ВНЗАН"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_TOM1 = "ТОМ1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NZKML = "НЗКМЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OSHEKST = "ОШЭКСТ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ZAPREK = "ЗАПРЭК"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_IMENA = "ИМЕНА"; // owner В3В4; ra.be ВНЕШ
static const char *SYM_YACHKOPI = "ЯЧКОПИ"; // owner ДИСП70; ra.be ВНЕШ
static const char *SYM_SNYAPOL = "СНЯПОЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OSHVIRT = "ОШВИРТ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner СОСТАВ; ra.be ВНЕШ
static const char *SYM_SCHOSH = "СЧОШ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; ra.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E45 = "Е45"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E42 = "Е42"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E41 = "Е41"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E39 = "Е39"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E37 = "Е37"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E36 = "Е36"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E34 = "Е34"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E33 = "Е33"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E32 = "Е32"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E30 = "Е30"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E27 = "Е27"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_EVKL = "ЕВКЛ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E24 = "Е24"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_EZHDU60 = "ЕЖДУ60"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E23 = "Е23"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_EOSVO = "ЕОСВО"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E19 = "Е19"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E18 = "Е18"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E17 = "Е17"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ETAF = "ЕТАФ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E16 = "Е16"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E15 = "Е15"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ESMDAT = "ЕСМДАТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E14 = "Е14"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_EZHDUVT = "ЕЖДУВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E13 = "Е13"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_EGTVTA = "ЕГТВТА"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E12 = "Е12"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E11 = "Е11"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E10 = "Е10"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E9 = "Е9"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E8 = "Е8"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E7 = "Е7"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ERAZD = "ЕРАЗД"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_EEVM = "ЕЭВМ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E48P33 = "Е48П33"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E48P46 = "Е48П46"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E42P37 = "Е42П37"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E36P27 = "Е36П27"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_MASDAT = "МАСДАТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E32P17 = "Е32П17"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E24P9 = "Е24П9"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E24P13 = "Е24П13"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E24P22 = "Е24П22"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E24E23 = "Е24Е23"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E23P21 = "Е23П21"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E20P18 = "Е20П18"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E17P1 = "Е17П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E14P8 = "Е14П8"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E12P1 = "Е12П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E10P1 = "Е10П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; ra.be ВНЕШ
static const char *SYM_E8P1 = "Е8П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E7P1 = "Е7П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E7E6 = "Е7Е6"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E6P1 = "Е6П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_E4P1 = "Е4П1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_V5 = "В5"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_V7 = "В7"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_V30 = "В30"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_V60 = "В60"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_DZKPER = "ДЗКПЕР"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_DZKVTO = "ДЗКВТО"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_EE = "ЕЕ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SUTKI = "СУТКИ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_MINUT5 = "МИНУТ5"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_MASKAZ = "МАСКАЗ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTZONS = "ЧТЗОНС"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTZONA = "ЧТЗОНА"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTPERV = "ЧТПЕРВ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTVTOR = "ЧТВТОР"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ISOPTT = "ИСОПТТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NKLYU = "НКЛЮ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_DRVLAD = "ДРВЛАД"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_PODTOM = "ПОДТОМ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_IPZSOB = "ИПЗСОБ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ZADACHI = "ЗАДАЧИ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SHKEVM = "ШКЭВМ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_INTCHT = "ИНТЧТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_INTVT = "ИНТВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SROKKHR = "СРОКХР"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_NACHKT = "НАЧКТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_INTKT = "ИНТКТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VREMCHT = "ВРЕМЧТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VREMVT = "ВРЕМВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_FLAGOSH = "ФЛАГОШ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_FLOSHI = "ФЛОШИ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VREMKT = "ВРЕМКТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VLEVM = "ВЛЭВМ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTKVV = "ЧТКВВ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTBK = "ЧТБК"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_MASBOP = "МАСБОП"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTSLUZH = "ЧТСЛУЖ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTGK = "ЧТГК"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_MASSS = "МАССС"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHTTVT = "ЧТТВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_KLKOB = "КЛКОБ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_PVTTOM = "ПВТТОМ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_PSVEVT = "ПСВЕВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_PZGLVT = "ПЗГЛВТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_PRAZM = "ПРАЗМ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; ra.be ВНЕШ
static const char *SYM_REZHIMY = "РЕЖИМЫ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_AKTLMT = "АКТЛМТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SH1M = "Ш1М"; // owner ДИСП70; ra.be ВНЕШ
static const char *SYM_SHIFRZT = "ШИФРЗТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ADMINT = "АДМИНТ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SHKENQ = "ШКЕNQ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHZHDENQ = "ЧЖДЕNQ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAYA = "РАЯ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAYA1 = "РАЯ1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAYA2 = "РАЯ2"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAYA3 = "РАЯ3"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAYA4 = "РАЯ4"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; ra.be ВНЕШ
static const char *SYM_RAYA5 = "РАЯ5"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_IMYA = "ИМЯ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ADROSH = "АДРОШ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAB = "РАБ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAB1 = "РАБ1"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAB2 = "РАБ2"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAB3 = "РАБ3"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_RAB4 = "РАБ4"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ISOBM = "ИСОБМ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ASVOB = "АСВОБ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_MASUPR = "МАСУПР"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; ra.be ВНЕШ
static const char *SYM_AKTLML = "АКТЛМЛ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_SHIFRZ = "ШИФРЗ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_ADMIN = "АДМИН"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_UPRO = "УПРО"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_KONTAF = "КОНТАФ"; // owner КОМАР; ra.be ВНЕШ
static const char *SYM_CHUZHINF = "ЧУЖИНФ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_CHTGID = "ЧТГИД"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_PAUZA = "ПАУЗА"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_SPASIB = "СПАСИБ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_KOZAD = "КОЗАД"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OSHZAD = "ОШЗАД"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OTVZAD = "ОТВЗАД"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_NORVYKH = "НОРВЫХ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OSVVSE = "ОСВВСЕ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ZANRES = "ЗАНРЕС"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DAYLIS = "ДАЙЛИС"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OBMAN = "ОБМАН"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OBMMD = "ОБММД"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ZAPOSV = "ЗАПОСВ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ZAPIS = "ЗАПИСЬ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OSVZON = "ОСВЗОН"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_GASHNU = "ГАШНУ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ZAPBUZ = "ЗАПБУЗ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_KONTRA = "КОНТРА"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ENQKON = "ЕNQКОН"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_MONSTR = "МОНСТР"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VYZNER = "ВЫЗНЕР"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VYKHNER = "ВЫХНЕР"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VSTTAF = "ВСТТАФ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VYBTAF = "ВЫБТАФ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VKLBOB = "ВКЛБОБ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VKLVOS = "ВКЛВОС"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_GDELEN = "ГДЕЛЕН"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_PRSVOB = "ПРСВОБ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DAYGKL = "ДАЙГКЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DAYGK = "ДАЙГК"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DAYGKO = "ДАЙГКО"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DAYIMP = "ДАЙИМП"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_PRSSYL = "ПРССЫЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ra.be ВНЕШ
static const char *SYM_ZAKRIO = "ЗАКРИО"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_PROVIO = "ПРОВИО"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VTOBL = "ВТОБЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DAYSHIF = "ДАЙШИФ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_CHEYSHIF = "ЧЕЙШИФ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_KHOZPAR = "ХОЗПАР"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_NPAROL = "НПАРОЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_PRAPAR = "ПРАПАР"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ADMOBL = "АДМОБЛ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_PRANET = "ПРАНЕТ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_CHTIMYAP = "ЧТИМЯП"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_IZ8V10 = "ИЗ8В10"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_PROUPR = "ПРОУПР"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VVOA = "ВВОА"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VVOV = "ВВОВ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VVMV = "ВВМВ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VVZV = "ВВЗВ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VVPA = "ВВПА"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_VVPV = "ВВПВ"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_DGKP = "ДГКП"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_OPRGKP = "ОПРГКП"; // owner АРФА; ra.be ВНЕШ
static const char *SYM_ZADPOL = "ЗАДПОЛ"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_NEREZA = "НЕРЕЗА"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_RSMDAT = "РСМДАТ"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_UNOBL = "УНОБЛ"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_ZAPPOL = "ЗАППОЛ"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_SOZD = "СОЗД"; // owner ОБРАЗ; ra.be ВНЕШ
static const char *SYM_ZAPSVE = "ЗАПСВЕ"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_VOPIMYA = "ВОПИМЯ"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_ADM = "АДМ"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_SMADM = "СМАДМ"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_CHISTKA = "ЧИСТКА"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_CHISTVV = "ЧИСТВВ"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_SOZBYUD = "СОЗБЮД"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_POVVOD = "ПОВВОД"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_RESURS = "РЕСУРС"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_DAYM = "ДАЙМ"; // owner ОБРАЗ; ra.be ВНЕШ
static const char *SYM_E1206 = "Э1206"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_GRUPPA = "ГРУППА"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_UNBYUD = "УНБЮД"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_POBOP = "ПОБОП"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_VOPBYUD = "ВОПБЮД"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_POKZ = "ПОКЗ"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_SHIFR = "ШИФР"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_SPETSEK = "СПЕЦЭК"; // owner НЕРЕЗА; ra.be ВНЕШ
static const char *SYM_OTBATS = "ОТБАЦ"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_E72 = "Э72"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_ZAPKTL = "ЗАПКТЛ"; // owner ОБРАЗ; ra.be ВНЕШ
static const char *SYM_E62 = "Э62"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_OSHAR = "ОШАРЬ"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_IZMDL = "ИЗМДЛ"; // owner ОБРАЗ; ra.be ВНЕШ
static const char *SYM_E53 = "Э53"; // owner АРХИН; ra.be ВНЕШ
static const char *SYM_OSH9999 = "ОШ9999"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_OSH7 = "ОШ7"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_OSH8 = "ОШ8"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_OSH9 = "ОШ9"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_OSH10 = "ОШ10"; // owner ГИДРА; ra.be ВНЕШ
static const char *SYM_PRYATKI = "ПРЯТКИ"; // owner ОБРАЗ; ra.be ВНЕШ
static const char *TEXT_00 = "9 _ _ 3 ∨ ↑^";
// N_GEN 0036 ra.lst:25 OBJECT 0220000000650221 [LST-TESTED]
static const char *TEXT_01 = "_ 5 4 _ А^ ↑^";
// N_GEN 0038 ra.lst:27 OBJECT 0000240400120221 [LST-TESTED]
static const char *TEXT_02 = "_ 5^ 4 _ _ ↑^";
// N_GEN 0042 ra.lst:31 OBJECT 0010240400000221 [LST-TESTED]
static const char *TEXT_03 = "_ 3 ⩾^ 9 _ _";
// N_GEN 0046 ra.lst:35 OBJECT 0000171702200000 [LST-TESTED]
static const char *TEXT_04 = "_ G 0^ 9 _ _";
// N_GEN 0061 ra.lst:51 OBJECT 0004060002200000 [LST-TESTED]
static const char *TEXT_05 = "_ 2 Z К _ _";
// N_GEN 0081 ra.lst:73 OBJECT 0000111412400000 [LST-TESTED]
static const char *TEXT_06 = "_ 2^ F _ В^ G";
// N_GEN 0083 ra.lst:75 OBJECT 0010110000121101 [LST-TESTED]
static const char *TEXT_07 = "К _ 1 9 _ _";
// N_GEN 0089 ra.lst:83 OBJECT 1240000102200000 [LST-PROVED]
static const char *TEXT_08 = "_ 0^ ↑^ _ ↑^ F";
// N_GEN 0090 ra.lst:85 OBJECT 0010022100110500 [LST-TESTED]
static const char *TEXT_09 = "_ 2 Ю _ 2 D";
// N_GEN 0094 ra.lst:89 OBJECT 0000107500001077 [LST-TESTED]
static const char *TEXT_10 = "_ 3 ⩾^ 9 _ _";
// N_GEN 0104 ra.lst:99 OBJECT 0000171702200000 [LST-TESTED]
static const char *TEXT_11 = "_ 3 ⩾^ 9 _ _";
// N_GEN 0113 ra.lst:109 OBJECT 0000171702200000 [LST-TESTED]
static const char *TEXT_12 = "_ 3 ⩾^ 9 _ _";
// N_GEN 0125 ra.lst:123 OBJECT 0000171702200000 [LST-TESTED]
static const char *TEXT_13 = "9 _ _ 7 ÷ J";
// N_GEN 0138 ra.lst:138 OBJECT 0220000001652103 [LST-TESTED]
static const char *TEXT_14 = "1 Р _ 2 _ 1";
// N_GEN 0146 ra.lst:149 OBJECT 0023000000400001 [LST-PROVED]
static const char *TEXT_15 = "2 _ 2 Г ∨ М";
// N_GEN 0152 ra.lst:155 OBJECT 0040000210650054 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ra.lst КОМАНДА/N ГЕН; ra.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1275 // ДЛИНА ПРОГ=02373
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_DLYAEVM = 1;
// 0000001(8) ДЛЯЭВМ owner КОМАР; ra.be ВНЕШ
static const int A_000001_ZGLVTO = 1;
// 0000001(8) ЗГЛВТО owner КОМАР; ra.be ВНЕШ
static const int A_000001_NZARKH = 1;
// 0000001(8) НЗАРХ owner КОМАР; ra.be ВНЕШ
static const int A_000001_OBLNET = 1;
// 0000001(8) ОБЛНЕТ owner АРФА; ra.be ВНЕШ
static const int A_000001_SVEVT = 1; // 0000001(8) СВЕВТ owner КОМАР; ra.be ВНЕШ
static const int A_000001_SVEUOB = 1;
// 0000001(8) СВЕУОБ owner КОМАР; ra.be ВНЕШ
static const int A_000001_SDVML = 1; // 0000001(8) СДВМЛ owner КОМАР; ra.be ВНЕШ
static const int A_000001_SSYLKA = 1;
// 0000001(8) ССЫЛКА owner КОМАР; ra.be ВНЕШ
static const int A_000001_SCHE70 = 1;
// 0000001(8) СЧЭ70 owner КОМАР; ra.be ВНЕШ
static const int A_000001_TREG1 = 1;
// 0000001(8) ТРЕГ1 owner СОСТАВ; ra.be ВНЕШ
static const int A_000001_USHIFRZ = 1;
// 0000001(8) УШИФРЗ owner КОМАР; ra.be ВНЕШ
static const int A_000002_NZOBR = 2; // 0000002(8) НЗОБР owner КОМАР; ra.be ВНЕШ
static const int A_000002_OSHIMYAO = 2;
// 0000002(8) ОШИМЯО owner АРФА; ra.be ВНЕШ
static const int A_000002_RAZMER = 2;
// 0000002(8) РАЗМЕР owner КОМАР; ra.be ВНЕШ
static const int A_000002_SDVUOB = 2;
// 0000002(8) СДВУОБ owner КОМАР; ra.be ВНЕШ
static const int A_000002_USVEVN = 2;
// 0000002(8) УСВЕВН owner КОМАР; ra.be ВНЕШ
static const int A_000002_KHOZ = 2; // 0000002(8) ХОЗ owner КОМАР; ra.be ВНЕШ
static const int A_000002_CHVN = 2; // 0000002(8) ЧВН owner КОМАР; ra.be ВНЕШ
static const int A_000003_LVT = 3; // 0000003(8) LВТ owner КОМАР; ra.be ВНЕШ
static const int A_000003_LUOBL = 3; // 0000003(8) LУОБЛ owner КОМАР; ra.be ВНЕШ
static const int A_000003_VLAMASH = 3;
// 0000003(8) ВЛАМАШ owner КОМАР; ra.be ВНЕШ
static const int A_000003_NZGID = 3; // 0000003(8) НЗГИД owner КОМАР; ra.be ВНЕШ
static const int A_000003_PARDL = 3; // 0000003(8) ПАРДЛ owner КОМАР; ra.be ВНЕШ
static const int A_000004_NVT = 4; // 0000004(8) НВТ owner КОМАР; ra.be ВНЕШ
static const int A_000004_NZNER = 4; // 0000004(8) НЗНЕР owner КОМАР; ra.be ВНЕШ
static const int A_000004_PRIPOL = 4;
// 0000004(8) ПРИПОЛ owner КОМАР; ra.be ВНЕШ
static const int A_000005_BOBBYUD = 5;
// 0000005(8) БОББЮД owner КОМАР; ra.be ВНЕШ
static const int A_000005_NKAN60 = 5;
// 0000005(8) НКАН60 owner КОМАР; ra.be ВНЕШ
static const int A_000005_OSHSHIFR = 5;
// 0000005(8) ОШШИФР owner АРФА; ra.be ВНЕШ
static const int A_000006_NOVO = 6; // 0000006(8) НОВО owner КОМАР; ra.be ВНЕШ
static const int A_000006_UZHEE = 6; // 0000006(8) УЖЕЕ owner АРФА; ra.be ВНЕШ
static const int A_000006_SHKOVV = 6;
// 0000006(8) ШКОВВ owner КОМАР; ra.be ВНЕШ
static const int A_000007_VREVV = 7; // 0000007(8) ВРЕВВ owner КОМАР; ra.be ВНЕШ
static const int A_000007_VREK = 7; // 0000007(8) ВРЕК owner КОМАР; ra.be ВНЕШ
static const int A_000010_ZOBL = 8; // 0000010(8) ЗОБЛ owner АРФА; ra.be ВНЕШ
static const int A_000010_PAROLI = 8;
// 0000010(8) ПАРОЛИ owner КОМАР; ra.be ВНЕШ
static const int A_000011_NMKAT = 9; // 0000011(8) НМКАТ owner АРФА; ra.be ВНЕШ
static const int A_000012_DATY = 10; // 0000012(8) ДАТЫ owner КОМАР; ra.be ВНЕШ
static const int A_000012_NETTOM = 10;
// 0000012(8) НЕТТОМ owner АРФА; ra.be ВНЕШ
static const int A_000012_YACHML = 10;
// 0000012(8) ЯЧМЛ owner КОМАР; ra.be ВНЕШ
static const int A_000013_BOL12 = 11; // 0000013(8) БОЛ12 owner АРФА; ra.be ВНЕШ
static const int A_000015_LSVYAZ = 13;
// 0000015(8) LСВЯЗ owner КОМАР; ra.be ВНЕШ
static const int A_000020_LKOB = 16; // 0000020(8) LКОБ owner КОМАР; ra.be ВНЕШ
static const int A_000020_NKOB = 16; // 0000020(8) НКОБ owner КОМАР; ra.be ВНЕШ
static const int A_000022_NMARKH = 18;
// 0000022(8) НМАРХ owner АРФА; ra.be ВНЕШ
static const int A_000023_NETPRA = 19;
// 0000023(8) НЕТПРА owner АРФА; ra.be ВНЕШ
static const int A_000024_OBLKTL = 20;
// 0000024(8) ОБЛКТЛ owner АРФА; ra.be ВНЕШ
static const int A_000026_ZHDIOBL = 22;
// 0000026(8) ЖДИОБЛ owner АРФА; ra.be ВНЕШ
static const int A_000030_DGK = 24; // 0000030(8) ДГК owner КОМАР; ra.be ВНЕШ
static const int A_000032_VNZAN = 26; // 0000032(8) ВНЗАН owner АРФА; ra.be ВНЕШ
static const int A_000040_TOM1 = 32; // 0000040(8) ТОМ1 owner КОМАР; ra.be ВНЕШ
static const int A_000041_NZKML = 33; // 0000041(8) НЗКМЛ owner АРФА; ra.be ВНЕШ
static const int A_000042_OSHEKST = 34;
// 0000042(8) ОШЭКСТ owner АРФА; ra.be ВНЕШ
static const int A_000044_ZAPREK = 36;
// 0000044(8) ЗАПРЭК owner АРФА; ra.be ВНЕШ
static const int A_000046_IMENA = 38; // 0000046(8) ИМЕНА owner В3В4; ra.be ВНЕШ
static const int A_000054_YACHKOPI = 44;
// 0000054(8) ЯЧКОПИ owner ДИСП70; ra.be ВНЕШ
static const int A_000055_SNYAPOL = 45;
// 0000055(8) СНЯПОЛ owner АРФА; ra.be ВНЕШ
static const int A_000057_OSHVIRT = 47;
// 0000057(8) ОШВИРТ owner АРФА; ra.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner СОСТАВ; ra.be ВНЕШ
static const int A_000101_SCHOSH = 65;
// 0000101(8) СЧОШ owner КОМАР; ra.be ВНЕШ
static const int A_000221_GOD = 145; // 0000221(8) ГОД owner ДИСП70; ra.be ВНЕШ
static const int A_000315_E48 = 205; // 0000315(8) Е48 owner КОМАР; ra.be ВНЕШ
static const int A_000320_E45 = 208; // 0000320(8) Е45 owner КОМАР; ra.be ВНЕШ
static const int A_000323_E42 = 211; // 0000323(8) Е42 owner КОМАР; ra.be ВНЕШ
static const int A_000324_E41 = 212; // 0000324(8) Е41 owner КОМАР; ra.be ВНЕШ
static const int A_000326_E39 = 214; // 0000326(8) Е39 owner КОМАР; ra.be ВНЕШ
static const int A_000330_E37 = 216; // 0000330(8) Е37 owner КОМАР; ra.be ВНЕШ
static const int A_000331_E36 = 217; // 0000331(8) Е36 owner КОМАР; ra.be ВНЕШ
static const int A_000333_E34 = 219; // 0000333(8) Е34 owner КОМАР; ra.be ВНЕШ
static const int A_000334_E33 = 220; // 0000334(8) Е33 owner КОМАР; ra.be ВНЕШ
static const int A_000335_E32 = 221; // 0000335(8) Е32 owner КОМАР; ra.be ВНЕШ
static const int A_000337_E30 = 223; // 0000337(8) Е30 owner КОМАР; ra.be ВНЕШ
static const int A_000342_E27 = 226; // 0000342(8) Е27 owner КОМАР; ra.be ВНЕШ
static const int A_000344_EVKL = 228; // 0000344(8) ЕВКЛ owner КОМАР; ra.be ВНЕШ
static const int A_000345_E24 = 229; // 0000345(8) Е24 owner КОМАР; ra.be ВНЕШ
static const int A_000345_EZHDU60 = 229;
// 0000345(8) ЕЖДУ60 owner КОМАР; ra.be ВНЕШ
static const int A_000346_E23 = 230; // 0000346(8) Е23 owner КОМАР; ra.be ВНЕШ
static const int A_000350_EOSVO = 232;
// 0000350(8) ЕОСВО owner КОМАР; ra.be ВНЕШ
static const int A_000352_E19 = 234; // 0000352(8) Е19 owner КОМАР; ra.be ВНЕШ
static const int A_000353_E18 = 235; // 0000353(8) Е18 owner КОМАР; ra.be ВНЕШ
static const int A_000354_E17 = 236; // 0000354(8) Е17 owner КОМАР; ra.be ВНЕШ
static const int A_000354_ETAF = 236; // 0000354(8) ЕТАФ owner КОМАР; ra.be ВНЕШ
static const int A_000355_E16 = 237; // 0000355(8) Е16 owner КОМАР; ra.be ВНЕШ
static const int A_000356_E15 = 238; // 0000356(8) Е15 owner КОМАР; ra.be ВНЕШ
static const int A_000356_ESMDAT = 238;
// 0000356(8) ЕСМДАТ owner КОМАР; ra.be ВНЕШ
static const int A_000357_E14 = 239; // 0000357(8) Е14 owner КОМАР; ra.be ВНЕШ
static const int A_000357_EZHDUVT = 239;
// 0000357(8) ЕЖДУВТ owner КОМАР; ra.be ВНЕШ
static const int A_000360_E13 = 240; // 0000360(8) Е13 owner КОМАР; ra.be ВНЕШ
static const int A_000360_EGTVTA = 240;
// 0000360(8) ЕГТВТА owner КОМАР; ra.be ВНЕШ
static const int A_000361_E12 = 241; // 0000361(8) Е12 owner КОМАР; ra.be ВНЕШ
static const int A_000362_E11 = 242; // 0000362(8) Е11 owner КОМАР; ra.be ВНЕШ
static const int A_000363_E10 = 243; // 0000363(8) Е10 owner КОМАР; ra.be ВНЕШ
static const int A_000364_E9 = 244; // 0000364(8) Е9 owner КОМАР; ra.be ВНЕШ
static const int A_000365_E8 = 245; // 0000365(8) Е8 owner КОМАР; ra.be ВНЕШ
static const int A_000366_E7 = 246; // 0000366(8) Е7 owner КОМАР; ra.be ВНЕШ
static const int A_000367_E6 = 247; // 0000367(8) Е6 owner КОМАР; ra.be ВНЕШ
static const int A_000371_ERAZD = 249;
// 0000371(8) ЕРАЗД owner КОМАР; ra.be ВНЕШ
static const int A_000372_EEVM = 250; // 0000372(8) ЕЭВМ owner КОМАР; ra.be ВНЕШ
static const int A_000373_E2 = 251; // 0000373(8) Е2 owner КОМАР; ra.be ВНЕШ
static const int A_000374_E1 = 252; // 0000374(8) Е1 owner КОМАР; ra.be ВНЕШ
static const int A_000375_VSEED = 253;
// 0000375(8) ВСЕЕД owner КОМАР; ra.be ВНЕШ
static const int A_000377_E48P17 = 255;
// 0000377(8) Е48П17 owner КОМАР; ra.be ВНЕШ
static const int A_000400_E48P25 = 256;
// 0000400(8) Е48П25 owner КОМАР; ra.be ВНЕШ
static const int A_000402_E48P33 = 258;
// 0000402(8) Е48П33 owner КОМАР; ra.be ВНЕШ
static const int A_000404_E48P37 = 260;
// 0000404(8) Е48П37 owner КОМАР; ra.be ВНЕШ
static const int A_000406_E48P43 = 262;
// 0000406(8) Е48П43 owner КОМАР; ra.be ВНЕШ
static const int A_000407_E48P46 = 263;
// 0000407(8) Е48П46 owner КОМАР; ra.be ВНЕШ
static const int A_000411_E42P37 = 265;
// 0000411(8) Е42П37 owner КОМАР; ra.be ВНЕШ
static const int A_000416_E36P25 = 270;
// 0000416(8) Е36П25 owner КОМАР; ra.be ВНЕШ
static const int A_000417_E36P27 = 271;
// 0000417(8) Е36П27 owner КОМАР; ra.be ВНЕШ
static const int A_000420_MASDAT = 272;
// 0000420(8) МАСДАТ owner КОМАР; ra.be ВНЕШ
static const int A_000423_E32P17 = 275;
// 0000423(8) Е32П17 owner КОМАР; ra.be ВНЕШ
static const int A_000424_E32P25 = 276;
// 0000424(8) Е32П25 owner КОМАР; ra.be ВНЕШ
static const int A_000430_E24P1 = 280;
// 0000430(8) Е24П1 owner КОМАР; ra.be ВНЕШ
static const int A_000431_E24P9 = 281;
// 0000431(8) Е24П9 owner КОМАР; ra.be ВНЕШ
static const int A_000432_E24P13 = 282;
// 0000432(8) Е24П13 owner КОМАР; ra.be ВНЕШ
static const int A_000437_E24P22 = 287;
// 0000437(8) Е24П22 owner КОМАР; ra.be ВНЕШ
static const int A_000440_E24E23 = 288;
// 0000440(8) Е24Е23 owner КОМАР; ra.be ВНЕШ
static const int A_000442_E23P21 = 290;
// 0000442(8) Е23П21 owner КОМАР; ra.be ВНЕШ
static const int A_000445_E20P18 = 293;
// 0000445(8) Е20П18 owner КОМАР; ra.be ВНЕШ
static const int A_000451_E17P1 = 297;
// 0000451(8) Е17П1 owner КОМАР; ra.be ВНЕШ
static const int A_000453_E16P1 = 299;
// 0000453(8) Е16П1 owner КОМАР; ra.be ВНЕШ
static const int A_000456_E15P1 = 302;
// 0000456(8) Е15П1 owner КОМАР; ra.be ВНЕШ
static const int A_000457_E15P11 = 303;
// 0000457(8) Е15П11 owner КОМАР; ra.be ВНЕШ
static const int A_000462_E14P8 = 306;
// 0000462(8) Е14П8 owner КОМАР; ra.be ВНЕШ
static const int A_000463_E12P1 = 307;
// 0000463(8) Е12П1 owner КОМАР; ra.be ВНЕШ
static const int A_000465_E10P1 = 309;
// 0000465(8) Е10П1 owner КОМАР; ra.be ВНЕШ
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; ra.be ВНЕШ
static const int A_000467_E8P1 = 311; // 0000467(8) Е8П1 owner КОМАР; ra.be ВНЕШ
static const int A_000470_E7P1 = 312; // 0000470(8) Е7П1 owner КОМАР; ra.be ВНЕШ
static const int A_000471_E7E6 = 313; // 0000471(8) Е7Е6 owner КОМАР; ra.be ВНЕШ
static const int A_000472_E6P1 = 314; // 0000472(8) Е6П1 owner КОМАР; ra.be ВНЕШ
static const int A_000474_E4P1 = 316; // 0000474(8) Е4П1 owner КОМАР; ra.be ВНЕШ
static const int A_000475_V3 = 317; // 0000475(8) В3 owner КОМАР; ra.be ВНЕШ
static const int A_000476_V5 = 318; // 0000476(8) В5 owner КОМАР; ra.be ВНЕШ
static const int A_000500_V7 = 320; // 0000500(8) В7 owner КОМАР; ra.be ВНЕШ
static const int A_000503_V30 = 323; // 0000503(8) В30 owner КОМАР; ra.be ВНЕШ
static const int A_000505_V60 = 325; // 0000505(8) В60 owner КОМАР; ra.be ВНЕШ
static const int A_000573_DZKPER = 379;
// 0000573(8) ДЗКПЕР owner КОМАР; ra.be ВНЕШ
static const int A_000574_DZKVTO = 380;
// 0000574(8) ДЗКВТО owner КОМАР; ra.be ВНЕШ
static const int A_000576_EE = 382; // 0000576(8) ЕЕ owner КОМАР; ra.be ВНЕШ
static const int A_000600_SUTKI = 384;
// 0000600(8) СУТКИ owner КОМАР; ra.be ВНЕШ
static const int A_000601_MINUT5 = 385;
// 0000601(8) МИНУТ5 owner КОМАР; ra.be ВНЕШ
static const int A_000606_MASKAZ = 390;
// 0000606(8) МАСКАЗ owner КОМАР; ra.be ВНЕШ
static const int A_000611_CHTZONS = 393;
// 0000611(8) ЧТЗОНС owner КОМАР; ra.be ВНЕШ
static const int A_000612_CHTZONA = 394;
// 0000612(8) ЧТЗОНА owner КОМАР; ra.be ВНЕШ
static const int A_000613_CHTPERV = 395;
// 0000613(8) ЧТПЕРВ owner КОМАР; ra.be ВНЕШ
static const int A_000614_CHTVTOR = 396;
// 0000614(8) ЧТВТОР owner КОМАР; ra.be ВНЕШ
static const int A_000617_ISOPTT = 399;
// 0000617(8) ИСОПТТ owner КОМАР; ra.be ВНЕШ
static const int A_000633_NKLYU = 411;
// 0000633(8) НКЛЮ owner КОМАР; ra.be ВНЕШ
static const int A_000637_DRVLAD = 415;
// 0000637(8) ДРВЛАД owner КОМАР; ra.be ВНЕШ
static const int A_000642_PODTOM = 418;
// 0000642(8) ПОДТОМ owner КОМАР; ra.be ВНЕШ
static const int A_000664_IPZSOB = 436;
// 0000664(8) ИПЗСОБ owner КОМАР; ra.be ВНЕШ
static const int A_001000_ZADACHI = 512;
// 0001000(8) ЗАДАЧИ owner КОМАР; ra.be ВНЕШ
static const int A_001041_GUS = 545; // 0001041(8) ГУС owner КОМАР; ra.be ВНЕШ
static const int A_001056_SHKEVM = 558;
// 0001056(8) ШКЭВМ owner КОМАР; ra.be ВНЕШ
static const int A_001061_INTCHT = 561;
// 0001061(8) ИНТЧТ owner КОМАР; ra.be ВНЕШ
static const int A_001063_INTVT = 563;
// 0001063(8) ИНТВТ owner КОМАР; ra.be ВНЕШ
static const int A_001064_SROKKHR = 564;
// 0001064(8) СРОКХР owner КОМАР; ra.be ВНЕШ
static const int A_001071_NACHKT = 569;
// 0001071(8) НАЧКТ owner КОМАР; ra.be ВНЕШ
static const int A_001072_INTKT = 570;
// 0001072(8) ИНТКТ owner КОМАР; ra.be ВНЕШ
static const int A_001075_VREMCHT = 573;
// 0001075(8) ВРЕМЧТ owner КОМАР; ra.be ВНЕШ
static const int A_001077_VREMVT = 575;
// 0001077(8) ВРЕМВТ owner КОМАР; ra.be ВНЕШ
static const int A_001100_FLAGOSH = 576;
// 0001100(8) ФЛАГОШ owner КОМАР; ra.be ВНЕШ
static const int A_001101_FLOSHI = 577;
// 0001101(8) ФЛОШИ owner КОМАР; ra.be ВНЕШ
static const int A_001102_VREMKT = 578;
// 0001102(8) ВРЕМКТ owner КОМАР; ra.be ВНЕШ
static const int A_001103_VLEVM = 579;
// 0001103(8) ВЛЭВМ owner КОМАР; ra.be ВНЕШ
static const int A_001107_CHTKVV = 583;
// 0001107(8) ЧТКВВ owner КОМАР; ra.be ВНЕШ
static const int A_001111_CHTBK = 585;
// 0001111(8) ЧТБК owner КОМАР; ra.be ВНЕШ
static const int A_001112_MASBOP = 586;
// 0001112(8) МАСБОП owner КОМАР; ra.be ВНЕШ
static const int A_001114_CHTSLUZH = 588;
// 0001114(8) ЧТСЛУЖ owner КОМАР; ra.be ВНЕШ
static const int A_001116_CHTGK = 590;
// 0001116(8) ЧТГК owner КОМАР; ra.be ВНЕШ
static const int A_001117_MASSS = 591;
// 0001117(8) МАССС owner КОМАР; ra.be ВНЕШ
static const int A_001133_CHTTVT = 603;
// 0001133(8) ЧТТВТ owner КОМАР; ra.be ВНЕШ
static const int A_001141_KLKOB = 609;
// 0001141(8) КЛКОБ owner КОМАР; ra.be ВНЕШ
static const int A_001202_PVTTOM = 642;
// 0001202(8) ПВТТОМ owner КОМАР; ra.be ВНЕШ
static const int A_001203_PSVEVT = 643;
// 0001203(8) ПСВЕВТ owner КОМАР; ra.be ВНЕШ
static const int A_001204_PZGLVT = 644;
// 0001204(8) ПЗГЛВТ owner КОМАР; ra.be ВНЕШ
static const int A_001205_PRAZM = 645;
// 0001205(8) ПРАЗМ owner КОМАР; ra.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; ra.be ВНЕШ
static const int A_001717_REZHIMY = 975;
// 0001717(8) РЕЖИМЫ owner КОМАР; ra.be ВНЕШ
static const int A_002041_AKTLMT = 1057;
// 0002041(8) АКТЛМТ owner КОМАР; ra.be ВНЕШ
static const int A_002041_SH1M = 1057;
// 0002041(8) Ш1М owner ДИСП70; ra.be ВНЕШ
static const int A_002041_SHIFRZT = 1057;
// 0002041(8) ШИФРЗТ owner КОМАР; ra.be ВНЕШ
static const int A_002042_ADMINT = 1058;
// 0002042(8) АДМИНТ owner КОМАР; ra.be ВНЕШ
static const int A_002044_SHKENQ = 1060;
// 0002044(8) ШКЕNQ owner КОМАР; ra.be ВНЕШ
static const int A_002045_CHZHDENQ = 1061;
// 0002045(8) ЧЖДЕNQ owner КОМАР; ra.be ВНЕШ
static const int A_002047_RAYA = 1063; // 0002047(8) РАЯ owner КОМАР; ra.be ВНЕШ
static const int A_002075_RAYA1 = 1085;
// 0002075(8) РАЯ1 owner КОМАР; ra.be ВНЕШ
static const int A_002123_RAYA2 = 1107;
// 0002123(8) РАЯ2 owner КОМАР; ra.be ВНЕШ
static const int A_002151_RAYA3 = 1129;
// 0002151(8) РАЯ3 owner КОМАР; ra.be ВНЕШ
static const int A_002177_RAYA4 = 1151;
// 0002177(8) РАЯ4 owner КОМАР; ra.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; ra.be ВНЕШ
static const int A_002225_RAYA5 = 1173;
// 0002225(8) РАЯ5 owner КОМАР; ra.be ВНЕШ
static const int A_002253_IMYA = 1195; // 0002253(8) ИМЯ owner КОМАР; ra.be ВНЕШ
static const int A_002327_ADROSH = 1239;
// 0002327(8) АДРОШ owner КОМАР; ra.be ВНЕШ
static const int A_002404_RAB = 1284; // 0002404(8) РАБ owner КОМАР; ra.be ВНЕШ
static const int A_002405_RAB1 = 1285;
// 0002405(8) РАБ1 owner КОМАР; ra.be ВНЕШ
static const int A_002406_RAB2 = 1286;
// 0002406(8) РАБ2 owner КОМАР; ra.be ВНЕШ
static const int A_002407_RAB3 = 1287;
// 0002407(8) РАБ3 owner КОМАР; ra.be ВНЕШ
static const int A_002410_RAB4 = 1288;
// 0002410(8) РАБ4 owner КОМАР; ra.be ВНЕШ
static const int A_002412_ISOBM = 1290;
// 0002412(8) ИСОБМ owner КОМАР; ra.be ВНЕШ
static const int A_002436_ASVOB = 1310;
// 0002436(8) АСВОБ owner КОМАР; ra.be ВНЕШ
static const int A_002443_MASUPR = 1315;
// 0002443(8) МАСУПР owner КОМАР; ra.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; ra.be ВНЕШ
static const int A_004006_AKTLML = 2054;
// 0004006(8) АКТЛМЛ owner КОМАР; ra.be ВНЕШ
static const int A_004006_SHIFRZ = 2054;
// 0004006(8) ШИФРЗ owner КОМАР; ra.be ВНЕШ
static const int A_004071_ADMIN = 2105;
// 0004071(8) АДМИН owner КОМАР; ra.be ВНЕШ
static const int A_004154_UPRO = 2156;
// 0004154(8) УПРО owner КОМАР; ra.be ВНЕШ
static const int A_005776_KONTAF = 3070;
// 0005776(8) КОНТАФ owner КОМАР; ra.be ВНЕШ
static const int A_040100_CHUZHINF = 16448;
// 0040100(8) ЧУЖИНФ owner АРФА; ra.be ВНЕШ
static const int A_070013_CHTGID = 28683;
// 0070013(8) ЧТГИД owner АРФА; ra.be ВНЕШ
static const int A_070014_PAUZA = 28684;
// 0070014(8) ПАУЗА owner АРФА; ra.be ВНЕШ
static const int A_070070_SPASIB = 28728;
// 0070070(8) СПАСИБ owner АРФА; ra.be ВНЕШ
static const int A_070071_KOZAD = 28729;
// 0070071(8) КОЗАД owner АРФА; ra.be ВНЕШ
static const int A_070100_OSHZAD = 28736;
// 0070100(8) ОШЗАД owner АРФА; ra.be ВНЕШ
static const int A_070104_OTVZAD = 28740;
// 0070104(8) ОТВЗАД owner АРФА; ra.be ВНЕШ
static const int A_070105_NORVYKH = 28741;
// 0070105(8) НОРВЫХ owner АРФА; ra.be ВНЕШ
static const int A_070172_OSVVSE = 28794;
// 0070172(8) ОСВВСЕ owner АРФА; ra.be ВНЕШ
static const int A_070206_ZANRES = 28806;
// 0070206(8) ЗАНРЕС owner АРФА; ra.be ВНЕШ
static const int A_070217_DAYLIS = 28815;
// 0070217(8) ДАЙЛИС owner АРФА; ra.be ВНЕШ
static const int A_070277_ENQ = 28863; // 0070277(8) ЕNQ owner АРФА; ra.be ВНЕШ
static const int A_070314_DEQ = 28876; // 0070314(8) DЕQ owner АРФА; ra.be ВНЕШ
static const int A_070532_OBMAN = 29018;
// 0070532(8) ОБМАН owner АРФА; ra.be ВНЕШ
static const int A_070535_OBMMD = 29021;
// 0070535(8) ОБММД owner АРФА; ra.be ВНЕШ
static const int A_070616_ZAPOSV = 29070;
// 0070616(8) ЗАПОСВ owner АРФА; ra.be ВНЕШ
static const int A_070621_ZAPIS = 29073;
// 0070621(8) ЗАПИСЬ owner АРФА; ra.be ВНЕШ
static const int A_070731_OSVZON = 29145;
// 0070731(8) ОСВЗОН owner АРФА; ra.be ВНЕШ
static const int A_071000_GASHNU = 29184;
// 0071000(8) ГАШНУ owner АРФА; ra.be ВНЕШ
static const int A_071037_ZAPBUZ = 29215;
// 0071037(8) ЗАПБУЗ owner АРФА; ra.be ВНЕШ
static const int A_071077_KONTRA = 29247;
// 0071077(8) КОНТРА owner АРФА; ra.be ВНЕШ
static const int A_071207_ENQKON = 29319;
// 0071207(8) ЕNQКОН owner АРФА; ra.be ВНЕШ
static const int A_071211_MONSTR = 29321;
// 0071211(8) МОНСТР owner АРФА; ra.be ВНЕШ
static const int A_071246_VYZNER = 29350;
// 0071246(8) ВЫЗНЕР owner АРФА; ra.be ВНЕШ
static const int A_071323_VYKHNER = 29395;
// 0071323(8) ВЫХНЕР owner АРФА; ra.be ВНЕШ
static const int A_071334_VSTTAF = 29404;
// 0071334(8) ВСТТАФ owner АРФА; ra.be ВНЕШ
static const int A_071352_VYBTAF = 29418;
// 0071352(8) ВЫБТАФ owner АРФА; ra.be ВНЕШ
static const int A_071426_VKLBOB = 29462;
// 0071426(8) ВКЛБОБ owner АРФА; ra.be ВНЕШ
static const int A_071427_VKLVOS = 29463;
// 0071427(8) ВКЛВОС owner АРФА; ra.be ВНЕШ
static const int A_071570_GDELEN = 29560;
// 0071570(8) ГДЕЛЕН owner АРФА; ra.be ВНЕШ
static const int A_071603_PRSVOB = 29571;
// 0071603(8) ПРСВОБ owner АРФА; ra.be ВНЕШ
static const int A_071624_DAYGKL = 29588;
// 0071624(8) ДАЙГКЛ owner АРФА; ra.be ВНЕШ
static const int A_071625_DAYGK = 29589;
// 0071625(8) ДАЙГК owner АРФА; ra.be ВНЕШ
static const int A_071647_DAYGKO = 29607;
// 0071647(8) ДАЙГКО owner АРФА; ra.be ВНЕШ
static const int A_071725_DAYIMP = 29653;
// 0071725(8) ДАЙИМП owner АРФА; ra.be ВНЕШ
static const int A_072103_PRSSYL = 29763;
// 0072103(8) ПРССЫЛ owner АРФА; ra.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ra.be ВНЕШ
static const int A_072137_ZAKRIO = 29791;
// 0072137(8) ЗАКРИО owner АРФА; ra.be ВНЕШ
static const int A_072157_PROVIO = 29807;
// 0072157(8) ПРОВИО owner АРФА; ra.be ВНЕШ
static const int A_072174_VTOBL = 29820;
// 0072174(8) ВТОБЛ owner АРФА; ra.be ВНЕШ
static const int A_072241_DAYSHIF = 29857;
// 0072241(8) ДАЙШИФ owner АРФА; ra.be ВНЕШ
static const int A_072275_CHEYSHIF = 29885;
// 0072275(8) ЧЕЙШИФ owner АРФА; ra.be ВНЕШ
static const int A_072330_KHOZPAR = 29912;
// 0072330(8) ХОЗПАР owner АРФА; ra.be ВНЕШ
static const int A_072344_NPAROL = 29924;
// 0072344(8) НПАРОЛ owner АРФА; ra.be ВНЕШ
static const int A_072350_PRAPAR = 29928;
// 0072350(8) ПРАПАР owner АРФА; ra.be ВНЕШ
static const int A_072465_ADMOBL = 30005;
// 0072465(8) АДМОБЛ owner АРФА; ra.be ВНЕШ
static const int A_072470_PRANET = 30008;
// 0072470(8) ПРАНЕТ owner АРФА; ra.be ВНЕШ
static const int A_072504_CHTIMYAP = 30020;
// 0072504(8) ЧТИМЯП owner АРФА; ra.be ВНЕШ
static const int A_072546_IZ8V10 = 30054;
// 0072546(8) ИЗ8В10 owner АРФА; ra.be ВНЕШ
static const int A_072556_PROUPR = 30062;
// 0072556(8) ПРОУПР owner АРФА; ra.be ВНЕШ
static const int A_072564_VVOA = 30068;
// 0072564(8) ВВОА owner АРФА; ra.be ВНЕШ
static const int A_072730_VVOV = 30168;
// 0072730(8) ВВОВ owner АРФА; ra.be ВНЕШ
static const int A_073033_VVMV = 30235;
// 0073033(8) ВВМВ owner АРФА; ra.be ВНЕШ
static const int A_073045_VVZV = 30245;
// 0073045(8) ВВЗВ owner АРФА; ra.be ВНЕШ
static const int A_073154_VVPA = 30316;
// 0073154(8) ВВПА owner АРФА; ra.be ВНЕШ
static const int A_073156_VVPV = 30318;
// 0073156(8) ВВПВ owner АРФА; ra.be ВНЕШ
static const int A_073352_DGKP = 30442;
// 0073352(8) ДГКП owner АРФА; ra.be ВНЕШ
static const int A_073367_OPRGKP = 30455;
// 0073367(8) ОПРГКП owner АРФА; ra.be ВНЕШ
static const int A_076000_ZADPOL = 31744;
// 0076000(8) ЗАДПОЛ owner ГИДРА; ra.be ВНЕШ
static const int A_076000_NEREZA = 31744;
// 0076000(8) НЕРЕЗА owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076000_RSMDAT = 31744;
// 0076000(8) РСМДАТ owner АРХИН; ra.be ВНЕШ
static const int A_076000_UNOBL = 31744;
// 0076000(8) УНОБЛ owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076047_ZAPPOL = 31783;
// 0076047(8) ЗАППОЛ owner ГИДРА; ra.be ВНЕШ
static const int A_076056_SOZD = 31790;
// 0076056(8) СОЗД owner ОБРАЗ; ra.be ВНЕШ
static const int A_076066_ZAPSVE = 31798;
// 0076066(8) ЗАПСВЕ owner ГИДРА; ra.be ВНЕШ
static const int A_076156_VOPIMYA = 31854;
// 0076156(8) ВОПИМЯ owner ГИДРА; ra.be ВНЕШ
static const int A_076160_ADM = 31856;
// 0076160(8) АДМ owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076207_SMADM = 31879;
// 0076207(8) СМАДМ owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076224_CHISTKA = 31892;
// 0076224(8) ЧИСТКА owner ГИДРА; ra.be ВНЕШ
static const int A_076225_CHISTVV = 31893;
// 0076225(8) ЧИСТВВ owner АРХИН; ra.be ВНЕШ
static const int A_076233_SOZBYUD = 31899;
// 0076233(8) СОЗБЮД owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076246_POVVOD = 31910;
// 0076246(8) ПОВВОД owner АРХИН; ra.be ВНЕШ
static const int A_076327_RESURS = 31959;
// 0076327(8) РЕСУРС owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076342_DAYM = 31970;
// 0076342(8) ДАЙМ owner ОБРАЗ; ra.be ВНЕШ
static const int A_076342_E1206 = 31970;
// 0076342(8) Э1206 owner ГИДРА; ra.be ВНЕШ
static const int A_076447_GRUPPA = 32039;
// 0076447(8) ГРУППА owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076472_UNBYUD = 32058;
// 0076472(8) УНБЮД owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076507_POBOP = 32071;
// 0076507(8) ПОБОП owner АРХИН; ra.be ВНЕШ
static const int A_076547_VOPBYUD = 32103;
// 0076547(8) ВОПБЮД owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076676_POKZ = 32190;
// 0076676(8) ПОКЗ owner АРХИН; ra.be ВНЕШ
static const int A_076703_SHIFR = 32195;
// 0076703(8) ШИФР owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076725_SPETSEK = 32213;
// 0076725(8) СПЕЦЭК owner НЕРЕЗА; ra.be ВНЕШ
static const int A_076767_OTBATS = 32247;
// 0076767(8) ОТБАЦ owner АРХИН; ra.be ВНЕШ
static const int A_077016_E72 = 32270; // 0077016(8) Э72 owner АРХИН; ra.be ВНЕШ
static const int A_077127_ZAPKTL = 32343;
// 0077127(8) ЗАПКТЛ owner ОБРАЗ; ra.be ВНЕШ
static const int A_077302_E62 = 32450; // 0077302(8) Э62 owner АРХИН; ra.be ВНЕШ
static const int A_077316_OSHAR = 32462;
// 0077316(8) ОШАРЬ owner ГИДРА; ra.be ВНЕШ
static const int A_077320_IZMDL = 32464;
// 0077320(8) ИЗМДЛ owner ОБРАЗ; ra.be ВНЕШ
static const int A_077374_E53 = 32508; // 0077374(8) Э53 owner АРХИН; ra.be ВНЕШ
static const int A_077406_OSH9999 = 32518;
// 0077406(8) ОШ9999 owner ГИДРА; ra.be ВНЕШ
static const int A_077433_OSH7 = 32539;
// 0077433(8) ОШ7 owner ГИДРА; ra.be ВНЕШ
static const int A_077436_OSH8 = 32542;
// 0077436(8) ОШ8 owner ГИДРА; ra.be ВНЕШ
static const int A_077441_OSH9 = 32545;
// 0077441(8) ОШ9 owner ГИДРА; ra.be ВНЕШ
static const int A_077444_OSH10 = 32548;
// 0077444(8) ОШ10 owner ГИДРА; ra.be ВНЕШ
static const int A_077516_PRYATKI = 32590;
// 0077516(8) ПРЯТКИ owner ОБРАЗ; ra.be ВНЕШ
static const long long W_0000 = 9895604867217;
// N_GEN 0036 ra.lst:25 OBJECT 0220000000650221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 50000
static const long long W_0001 = 21541986449;
// N_GEN 0038 ra.lst:27 OBJECT 0000240400120221 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0002 = 623039444742;
// N_GEN 0040 ra.lst:29 OBJECT 0011042002673406 [LST-TESTED] N2 L:
// +КОМАР/МАСДАТ=000420 +extra 10000
static const long long W_0003 = 571297759377;
// N_GEN 0042 ra.lst:31 OBJECT 0010240400000221 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0004 = 553748845519;
// N_GEN 0044 ra.lst:33 OBJECT 0010035600151717 [LST-TESTED] N2 L:
// +КОМАР/ЕСМДАТ=000356 +extra 00000
static const long long W_0005 = 16358375424;
// N_GEN 0046 ra.lst:35 OBJECT 0000171702200000 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0006 = 9895604867813;
// N_GEN 0047 ra.lst:37 OBJECT 0220000000651345 [LST-TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0007 = 12431950400;
// N_GEN 0049 ra.lst:39 OBJECT 0000134500101100 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0008 = 696876005142;
// N_GEN 0051 ra.lst:41 OBJECT 0012110102773426 [LST-TESTED] N2 L:
// +КОМАР/ФЛОШИ=001101 +extra 20000
static const long long W_0009 = 566113636602;
// N_GEN 0053 ra.lst:43 OBJECT 0010171700110372 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0010 = 13156239836197;
// N_GEN 0055 ra.lst:45 OBJECT 0277345500102045 [LST-TESTED] N2 R:
// +КОМАР/ЧЖДЕNQ=002045 +extra 00000
static const long long W_0011 = 12605980705509;
// N_GEN 0057 ra.lst:47 OBJECT 0267341700101345 [LST-TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0012 = 353211479822;
// N_GEN 0059 ra.lst:49 OBJECT 0005107502673416 [LST-TESTED] N2 L:
// +КОМАР/ВРЕМЧТ=001075 +extra 50000
static const long long W_0013 = 281320947712;
// N_GEN 0061 ra.lst:51 OBJECT 0004060002200000 [LST-TESTED] N2 L:
// +КОМАР/СУТКИ=000600 +extra 40000
static const long long W_0014 = 353010153238;
// N_GEN 0062 ra.lst:53 OBJECT 0005106102673426 [LST-TESTED] N2 L:
// +КОМАР/ИНТЧТ=001061 +extra 50000
static const long long W_0015 = 566113636601;
// N_GEN 0064 ra.lst:55 OBJECT 0010171700110371 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0016 = 12606081369039;
// N_GEN 0066 ra.lst:57 OBJECT 0267342500101717 [LST-TESTED] N2 R:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0017 = 622485796629;
// N_GEN 0068 ra.lst:59 OBJECT 0011035702673425 [LST-TESTED] N2 L:
// +КОМАР/ЕЖДУВТ=000357 +extra 10000
static const long long W_0018 = 562187751999;
// N_GEN 0070 ra.lst:61 OBJECT 0010134500051077 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0019 = 12606064574848;
// N_GEN 0072 ra.lst:63 OBJECT 0267342400040600 [LST-TESTED] N2 R:
// +КОМАР/СУТКИ=000600 +extra 40000
static const long long W_0020 = 353043707670;
// N_GEN 0074 ra.lst:65 OBJECT 0005106302673426 [LST-TESTED] N2 L:
// +КОМАР/ИНТВТ=001063 +extra 50000
static const long long W_0021 = 13705996206080;
// N_GEN 0076 ra.lst:67 OBJECT 0307345502200000 [LST-PROVED]
static const long long W_0022 = 9895615984263;
// N_GEN 0077 ra.lst:69 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0023 = 559634248029;
// N_GEN 0079 ra.lst:71 OBJECT 0010111463170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0024 = 9867755520;
// N_GEN 0081 ra.lst:73 OBJECT 0000111412400000 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0025 = 559419531841;
// N_GEN 0083 ra.lst:75 OBJECT 0010110000121101 [LST-TESTED] N2 L:
// +КОМАР/ФЛАГОШ=001100 +extra 00000
static const long long W_0026 = 12606215585792;
// N_GEN 0085 ra.lst:77 OBJECT 0267343500100000 [LST-PROVED]
static const long long W_0027 = 9695133761;
// N_GEN 0087 ra.lst:81 OBJECT 0000110170000101 [LST-TESTED] N2 L:
// +КОМАР/ФЛОШИ=001101 +extra 00000
static const long long W_0028 = 46179505733632;
// N_GEN 0089 ra.lst:83 OBJECT 1240000102200000 [LST-PROVED]
static const long long W_0029 = 552188547392;
// N_GEN 0090 ra.lst:85 OBJECT 0010022100110500 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0030 = 2199040066277;
// N_GEN 0092 ra.lst:87 OBJECT 0040000100101345 [LST-TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0031 = 9613345343;
// N_GEN 0094 ra.lst:89 OBJECT 0000107500001077 [LST-TESTED] N2 L:
// +КОМАР/ВРЕМЧТ=001075 +extra 00000
static const long long W_0032 = 18146066993153;
// N_GEN 0096 ra.lst:91 OBJECT 0410036570110001 [LST-TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 00000
static const long long W_0033 = 12606364491777;
// N_GEN 0098 ra.lst:93 OBJECT 0267344570120001 [LST-TESTED] N2 R:
// +КОМАР/ДЛЯЭВМ=000001 +extra 20000
static const long long W_0034 = 246290624151553;
// N_GEN 0100 ra.lst:95 OBJECT 7000000112400001 [LST-TESTED] N2 L:
// +КОМАР/ДЛЯЭВМ=000001 +extra 00000
static const long long W_0035 = 553648182223;
// N_GEN 0102 ra.lst:97 OBJECT 0010035000151717 [LST-TESTED] N2 L:
// +КОМАР/ЕОСВО=000350 +extra 00000
static const long long W_0036 = 16358375424;
// N_GEN 0104 ra.lst:99 OBJECT 0000171702200000 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0037 = 18145949552641;
// N_GEN 0105 ra.lst:101 OBJECT 0410035670110001 [LST-TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 00000
static const long long W_0038 = 12606448377857;
// N_GEN 0107 ra.lst:103 OBJECT 0267345270120001 [LST-TESTED] N2 R:
// +КОМАР/ДЛЯЭВМ=000001 +extra 20000
static const long long W_0039 = 246290624151553;
// N_GEN 0109 ra.lst:105 OBJECT 7000000112400001 [LST-TESTED] N2 L:
// +КОМАР/ДЛЯЭВМ=000001 +extra 00000
static const long long W_0040 = 553782399951;
// N_GEN 0111 ra.lst:107 OBJECT 0010036000151717 [LST-TESTED] N2 L:
// +КОМАР/ЕГТВТА=000360 +extra 00000
static const long long W_0041 = 16358375424;
// N_GEN 0113 ra.lst:109 OBJECT 0000171702200000 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0042 = 51089374216780;
// N_GEN 0114 ra.lst:111 OBJECT 1347345400101114 [LST-TESTED] N2 R:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0043 = 9895618081169;
// N_GEN 0116 ra.lst:114 OBJECT 0220000063170621 [LST-TESTED] N2 R:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_0044 = 559634248153;
// N_GEN 0117 ra.lst:115 OBJECT 0010111463170731 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0045 = 553748844784;
// N_GEN 0119 ra.lst:117 OBJECT 0010035600150360 [LST-TESTED] N2 L:
// +КОМАР/ЕСМДАТ=000356 +extra 00000
static const long long W_0046 = 634833827633;
// N_GEN 0121 ra.lst:119 OBJECT 0011171702673461 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 10000
static const long long W_0047 = 553597850575;
// N_GEN 0123 ra.lst:121 OBJECT 0010034500151717 [LST-TESTED] N2 L:
// +КОМАР/ЕЖДУ60=000345 +extra 00000
static const long long W_0048 = 16358375424;
// N_GEN 0125 ra.lst:123 OBJECT 0000171702200000 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0049 = 559302801239;
// N_GEN 0126 ra.lst:125 OBJECT 0010107102673527 [LST-TESTED] N2 L:
// +КОМАР/НАЧКТ=001071 +extra 00000
static const long long W_0050 = 562187752002;
// N_GEN 0128 ra.lst:127 OBJECT 0010134500051102 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0051 = 12606601445760;
// N_GEN 0130 ra.lst:129 OBJECT 0267346400040600 [LST-TESTED] N2 R:
// +КОМАР/СУТКИ=000600 +extra 40000
static const long long W_0052 = 350057396055;
// N_GEN 0132 ra.lst:131 OBJECT 0005060102773527 [LST-TESTED] N2 L:
// +КОМАР/МИНУТ5=000601 +extra 50000
static const long long W_0053 = 562187731522;
// N_GEN 0136 ra.lst:135 OBJECT 0010134500001102 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0054 = 9895605130307;
// N_GEN 0138 ra.lst:138 OBJECT 0220000001652103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 50000
static const long long W_0055 = 897312661740;
// N_GEN 0139 ra.lst:139 OBJECT 0015035400120354 [LST-TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 50000
static const long long W_0056 = 123163136524288;
// N_GEN 0141 ra.lst:141 OBJECT 3400204700100000 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0057 = 123163506180096;
// N_GEN 0143 ra.lst:143 OBJECT 3400207502200000 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0058 = 123712893056853;
// N_GEN 0144 ra.lst:147 OBJECT 3410204702673525 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0059 = 1305670189057;
// N_GEN 0146 ra.lst:149 OBJECT 0023000000400001 [LST-PROVED]
static const long long W_0060 = 18145371792423;
// N_GEN 0148 ra.lst:151 OBJECT 0410031434122047 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0061 = 123163137758354;
// N_GEN 0150 ra.lst:153 OBJECT 3400204704652222 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0062 = 2199059124268;
// N_GEN 0152 ra.lst:155 OBJECT 0040000210650054 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧКОПИ=000054 +extra 50000
static const long long W_0063 = 621965702970;
// N_GEN 0154 ra.lst:157 OBJECT 0011032002673472 [LST-TESTED] N2 L:
// +КОМАР/Е45=000320 +extra 10000
static const long long W_0064 = 18178096795928;
// N_GEN 0156 ra.lst:159 OBJECT 0410415300110430 [LST-TESTED] N2 L:
// +КОМАР/УПРО=004154 -literal 00001 +extra 00000
static const long long W_0065 = 2062641267972;
// N_GEN 0158 ra.lst:161 OBJECT 0036007700002404 [LST-TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0066 = 9895606964278;
// N_GEN 0160 ra.lst:164 OBJECT 0220000010650066 [LST-TESTED] N2 R:
// +СОСТАВ/ЯЧВР=000066 +extra 50000
static const long long W_0067 = 2063312478256;
// N_GEN 0161 ra.lst:165 OBJECT 0036014700360060 [LST-PROVED]
static const long long W_0068 = 21561036835;
// N_GEN 0163 ra.lst:167 OBJECT 0000240510650043 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0069 = 2063194969349;
// N_GEN 0165 ra.lst:169 OBJECT 0036014000152405 [LST-TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0070 = 21561036839;
// N_GEN 0167 ra.lst:171 OBJECT 0000240510650047 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0071 = 21609177127;
// N_GEN 0169 ra.lst:173 OBJECT 0000241000360047 [LST-TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 00000
static const long long W_0072 = 777523421271;
// N_GEN 0171 ra.lst:175 OBJECT 0013241000360127 [LST-TESTED] N2 L:
// +КОМАР/РАБ4=002410 +extra 30000
static const long long W_0073 = 777472967942;
// N_GEN 0173 ra.lst:177 OBJECT 0013240500002406 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 30000
static const long long W_0074 = 571314557497;
// N_GEN 0175 ra.lst:179 OBJECT 0010240500051071 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0075 = 13156460220449;
// N_GEN 0177 ra.lst:181 OBJECT 0277347210650041 [LST-PROVED]
static const long long W_0076 = 2063043966214;
// N_GEN 0179 ra.lst:183 OBJECT 0036012700132406 [LST-TESTED] N2 R:
// +КОМАР/РАБ2=002406 +extra 30000
static const long long W_0077 = 2062272290903;
// N_GEN 0181 ra.lst:185 OBJECT 0036005100360127 [LST-PROVED]
static const long long W_0078 = 21575521540;
// N_GEN 0183 ra.lst:187 OBJECT 0000240600052404 [LST-TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0079 = 353161180986;
// N_GEN 0185 ra.lst:189 OBJECT 0005107202773472 [LST-TESTED] N2 L:
// +КОМАР/ИНТКТ=001072 +extra 50000
static const long long W_0080 = 18145371804733;
// N_GEN 0187 ra.lst:191 OBJECT 0410031434152075 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0081 = 123163505624326;
// N_GEN 0189 ra.lst:193 OBJECT 3400207500102406 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0082 = 2062675912811;
// N_GEN 0191 ra.lst:195 OBJECT 0036010104124153 [LST-TESTED] N2 R:
// +КОМАР/УПРО=004154 -literal 00001 +extra 20000
static const long long W_0083 = 623174002795;
// N_GEN 0193 ra.lst:197 OBJECT 0011043004124153 [LST-TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_0084 = 17628341761850;
// N_GEN 0195 ra.lst:199 OBJECT 0400415303073472 [LST-TESTED] N2 L:
// +КОМАР/УПРО=004154 -literal 00001 +extra 00000
static const long long W_0085 = 123713262155607;
// N_GEN 0197 ra.lst:201 OBJECT 3410207502673527 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0086 = 9895604813924;
// N_GEN 0199 ra.lst:204 OBJECT 0220000000500144 [LST-PROVED]
static const long long W_0087 = 13676115984384;
// N_GEN 0200 ra.lst:205 OBJECT 0307007002200000 [LST-TESTED] N2 L:
// +АРФА/СПАСИБ=070070 +extra 00000
static const long long W_0088 = 623724134400;
// N_GEN 0201 ra.lst:207 OBJECT 0011047066600000 [LST-TESTED] N2 L:
// +КОМАР/Е7П1=000470 +extra 10000
static const long long W_0089 = 2199207837928;
// N_GEN 0203 ra.lst:211 OBJECT 0040001300100350 [LST-TESTED] N2 R:
// +КОМАР/ЕОСВО=000350 +extra 00000
static const long long W_0090 = 909710984143;
// N_GEN 0205 ra.lst:213 OBJECT 0015171700001717 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 50000
static const long long W_0091 = 622683979776;
// N_GEN 0207 ra.lst:215 OBJECT 0011037266700000 [LST-TESTED] N2 L:
// +КОМАР/ЕЭВМ=000372 +extra 10000
static const long long W_0092 = 559634248029;
// N_GEN 0209 ra.lst:217 OBJECT 0010111463170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0093 = 9865035921;
// N_GEN 0211 ra.lst:219 OBJECT 0000111400100221 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_0094 = 623844130831;
// N_GEN 0213 ra.lst:221 OBJECT 0011050000400017 [LST-TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0095 = 2336661491713;
// N_GEN 0215 ra.lst:223 OBJECT 0042001370150001 [LST-TESTED] N2 R:
// +КОМАР/ДЛЯЭВМ=000001 +extra 50000
static const long long W_0096 = 264780270051573;
// N_GEN 0217 ra.lst:225 OBJECT 7415036574120365 [LST-TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 50000
static const long long W_0097 = 246290621432396;
// N_GEN 0219 ra.lst:227 OBJECT 7000000100101114 [LST-TESTED] N2 L:
// +КОМАР/ДЛЯЭВМ=000001 +extra 00000
static const long long W_0098 = 231172521881998;
// N_GEN 0221 ra.lst:229 OBJECT 6444001403070616 [LST-TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0099 = 553597850575;
// N_GEN 0223 ra.lst:231 OBJECT 0010034500151717 [LST-TESTED] N2 L:
// +КОМАР/ЕЖДУ60=000345 +extra 00000
static const long long W_0100 = 16358600760;
// N_GEN 0225 ra.lst:233 OBJECT 0000171703070070 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0101 = 275413268496384;
// N_GEN 0227 ra.lst:235 OBJECT 7647624602200000 [LST-TESTED] N2 L:
// +АРХИН/ПОВВОД=076246 +extra 00000
static const long long W_0102 = 239693552448166;
// N_GEN 0228 ra.lst:237 OBJECT 6640000103071246 [LST-TESTED] N2 L:
// +КОМАР/НЗАРХ=000001 +extra 00000
static const long long W_0103 = 571305100437;
// N_GEN 0230 ra.lst:239 OBJECT 0010240434002225 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0104 = 275415969855334;
// N_GEN 0232 ra.lst:241 OBJECT 7647650703073546 [LST-TESTED] N2 L:
// +АРХИН/ПОБОП=076507 +extra 00000
static const long long W_0105 = 275417966344038;
// N_GEN 0234 ra.lst:243 OBJECT 7647667603073546 [LST-TESTED] N2 L:
// +АРХИН/ПОКЗ=076676 +extra 00000
static const long long W_0106 = 571314667521;
// N_GEN 0236 ra.lst:245 OBJECT 0010240500400001 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0107 = 2062909739322;
// N_GEN 0238 ra.lst:247 OBJECT 0036011700110472 [LST-TESTED] N2 R:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0108 = 2199158063104;
// N_GEN 0240 ra.lst:249 OBJECT 0040001002200000 [LST-PROVED]
static const long long W_0109 = 571305100327;
// N_GEN 0241 ra.lst:251 OBJECT 0010240434002047 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0110 = 21651718093;
// N_GEN 0243 ra.lst:253 OBJECT 0000241242577715 [LST-TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0111 = 156643724263435;
// N_GEN 0245 ra.lst:255 OBJECT 4347356542500013 [LST-PROVED]
static const long long W_0112 = 156651827691510;
// N_GEN 0247 ra.lst:257 OBJECT 4347453042577766 [LST-PROVED]
static const long long W_0113 = 156654444937208;
// N_GEN 0249 ra.lst:259 OBJECT 4347476442577770 [LST-PROVED]
static const long long W_0114 = 156654461681679;
// N_GEN 0251 ra.lst:261 OBJECT 4347476542500017 [LST-PROVED]
static const long long W_0115 = 156654428127242;
// N_GEN 0253 ra.lst:263 OBJECT 4347476342500012 [LST-PROVED]
static const long long W_0116 = 156647037893110;
// N_GEN 0255 ra.lst:265 OBJECT 4347407303074766 [LST-PROVED]
static const long long W_0117 = 2063363438650;
// N_GEN 0257 ra.lst:267 OBJECT 0036015202674072 [LST-PROVED]
static const long long W_0118 = 2199157494085;
// N_GEN 0259 ra.lst:269 OBJECT 0040001000050505 [LST-TESTED] N2 R:
// +КОМАР/В60=000505 +extra 50000
static const long long W_0119 = 12608338819010;
// N_GEN 0261 ra.lst:271 OBJECT 0267363343473702 [LST-PROVED]
static const long long W_0120 = 152831629860872;
// N_GEN 0263 ra.lst:273 OBJECT 4257774300420010 [LST-PROVED]
static const long long W_0121 = 152282830246126;
// N_GEN 0265 ra.lst:277 OBJECT 4250003400110356 [LST-TESTED] N2 R:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0122 = 12608991167527;
// N_GEN 0267 ra.lst:279 OBJECT 0267370234102047 [LST-TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0123 = 145787934472130;
// N_GEN 0269 ra.lst:281 OBJECT 4111374602773702 [LST-PROVED]
static const long long W_0124 = 133599236150418;
// N_GEN 0273 ra.lst:285 OBJECT 3630077700652222 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0125 = 2199273033728;
// N_GEN 0275 ra.lst:287 OBJECT 0040001670650000 [LST-PROVED]
static const long long W_0126 = 123163505591562;
// N_GEN 0277 ra.lst:289 OBJECT 3400207500002412 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0127 = 145788404234178;
// N_GEN 0279 ra.lst:291 OBJECT 4111400202773702 [LST-PROVED]
static const long long W_0128 = 29137091490977;
// N_GEN 0281 ra.lst:293 OBJECT 0650000177172241 [LST-TESTED] N2 R:
// +АРФА/ДАЙШИФ=072241 +extra 00000
static const long long W_0129 = 145718744486202;
// N_GEN 0283 ra.lst:295 OBJECT 4110371200110472 [LST-TESTED] N2 R:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0130 = 12607943737357;
// N_GEN 0285 ra.lst:297 OBJECT 0267360400400015 [LST-PROVED]
static const long long W_0131 = 9895621227174;
// N_GEN 0287 ra.lst:300 OBJECT 0220000077171246 [LST-TESTED] N2 R:
// +АРФА/ВЫЗНЕР=071246 +extra 00000
static const long long W_0132 = 145718744486133;
// N_GEN 0288 ra.lst:301 OBJECT 4110371200110365 [LST-TESTED] N2 R:
// +КОМАР/Е8=000365 +extra 10000
static const long long W_0133 = 12607993970924;
// N_GEN 0290 ra.lst:303 OBJECT 0267360700100354 [LST-TESTED] N2 R:
// +КОМАР/ЕТАФ=000354 +extra 00000
static const long long W_0134 = 9895620178054;
// N_GEN 0292 ra.lst:306 OBJECT 0220000073170206 [LST-TESTED] N2 R:
// +АРФА/ЗАНРЕС=070206 +extra 00000
static const long long W_0135 = 145718744486134;
// N_GEN 0293 ra.lst:307 OBJECT 4110371200110366 [LST-TESTED] N2 R:
// +КОМАР/Е7=000366 +extra 10000
static const long long W_0136 = 12608076574911;
// N_GEN 0295 ra.lst:309 OBJECT 0267361373170277 [LST-TESTED] N2 R:
// +АРФА/ЕNQ=070277 +extra 00000
static const long long W_0137 = 145718744571932;
// N_GEN 0297 ra.lst:311 OBJECT 4110371200360034 [LST-PROVED]
static const long long W_0138 = 897592390207;
// N_GEN 0299 ra.lst:313 OBJECT 0015037453171077 [LST-TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 50000
static const long long W_0139 = 145718744486132;
// N_GEN 0301 ra.lst:315 OBJECT 4110371200110364 [LST-TESTED] N2 R:
// +КОМАР/Е9=000364 +extra 10000
static const long long W_0140 = 13158059115559;
// N_GEN 0303 ra.lst:317 OBJECT 0277363134102047 [LST-TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0141 = 622922004381;
// N_GEN 0305 ra.lst:319 OBJECT 0011041102673635 [LST-TESTED] N2 L:
// +КОМАР/Е42П37=000411 +extra 10000
static const long long W_0142 = 2063262044483;
// N_GEN 0307 ra.lst:321 OBJECT 0036014400050503 [LST-TESTED] N2 R:
// +КОМАР/В30=000503 +extra 50000
static const long long W_0143 = 13158823514359;
// N_GEN 0309 ra.lst:323 OBJECT 0277370700050367 [LST-TESTED] N2 R:
// +КОМАР/Е6=000367 +extra 50000
static const long long W_0144 = 12609075053607;
// N_GEN 0311 ra.lst:325 OBJECT 0267370734102047 [LST-TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0145 = 2062573958008;
// N_GEN 0313 ra.lst:327 OBJECT 0036007277171570 [LST-TESTED] N2 R:
// +АРФА/ГДЕЛЕН=071570 +extra 00000
static const long long W_0146 = 123163889991680;
// N_GEN 0315 ra.lst:329 OBJECT 3400212372300000 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0147 = 549763155071;
// N_GEN 0317 ra.lst:331 OBJECT 0010000034002177 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0148 = 121460618756096;
// N_GEN 0319 ra.lst:333 OBJECT 3347370102200000 [LST-PROVED]
static const long long W_0149 = 145718744486130;
// N_GEN 0320 ra.lst:335 OBJECT 4110371200110362 [LST-TESTED] N2 R:
// +КОМАР/Е11=000362 +extra 10000
static const long long W_0150 = 12608303301759;
// N_GEN 0322 ra.lst:337 OBJECT 0267363134102177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0151 = 9895617033108;
// N_GEN 0324 ra.lst:342 OBJECT 0220000057171624 [LST-TESTED] N2 R:
// +АРФА/ДАЙГКЛ=071624 +extra 00000
static const long long W_0152 = 123164257566731;
// N_GEN 0325 ra.lst:343 OBJECT 3400215164440013 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0153 = 123712892306698;
// N_GEN 0327 ra.lst:345 OBJECT 3410204700002412 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0154 = 154447527870464;
// N_GEN 0329 ra.lst:347 OBJECT 4307403602200000 [LST-PROVED]
static const long long W_0155 = 239693618380245;
// N_GEN 0330 ra.lst:349 OBJECT 6640000476476725 [LST-TESTED] N2 L:
// +КОМАР/НЗНЕР=000004 +extra 00000
static const long long W_0156 = 13686551412736;
// N_GEN 0332 ra.lst:351 OBJECT 0307124602200000 [LST-TESTED] N2 L:
// +АРФА/ВЫЗНЕР=071246 +extra 00000
static const long long W_0157 = 123712892342588;
// N_GEN 0333 ra.lst:353 OBJECT 3410204700110474 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0158 = 12608890270677;
// N_GEN 0335 ra.lst:355 OBJECT 0267367433171725 [LST-TESTED] N2 R:
// +АРФА/ДАЙИМП=071725 +extra 00000
static const long long W_0159 = 12608454263957;
// N_GEN 0337 ra.lst:357 OBJECT 0267364234002225 [LST-TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0160 = 156646550577403;
// N_GEN 0339 ra.lst:359 OBJECT 4347403600120373 [LST-TESTED] N2 R:
// +КОМАР/Е2=000373 +extra 20000
static const long long W_0161 = 12609001387974;
// N_GEN 0341 ra.lst:361 OBJECT 0267370303073706 [LST-PROVED]
static const long long W_0162 = 229248234059697;
// N_GEN 0343 ra.lst:363 OBJECT 6410000343473661 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0163 = 12609001160704;
// N_GEN 0345 ra.lst:365 OBJECT 0267370302200000 [LST-PROVED]
static const long long W_0164 = 123714368823336;
// N_GEN 0346 ra.lst:367 OBJECT 3410217700360050 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0165 = 123164613510177;
// N_GEN 0348 ra.lst:369 OBJECT 3400217702302041 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0166 = 116548239783853;
// N_GEN 0350 ra.lst:371 OBJECT 3240000033473655 [LST-PROVED]
static const long long W_0167 = 115998492098559;
// N_GEN 0352 ra.lst:373 OBJECT 3230000072477777 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0168 = 262197771567104;
// N_GEN 0354 ra.lst:375 OBJECT 7347365502200000 [LST-PROVED]
static const long long W_0169 = 256735955222528;
// N_GEN 0355 ra.lst:377 OBJECT 7227777732300000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0170 = 549763196031;
// N_GEN 0357 ra.lst:379 OBJECT 0010000034122177 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0171 = 622771009465;
// N_GEN 0359 ra.lst:381 OBJECT 0011040002673671 [LST-TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0172 = 258385214633897;
// N_GEN 0361 ra.lst:383 OBJECT 7257777673573651 [LST-PROVED]
static const long long W_0173 = 145718744486131;
// N_GEN 0363 ra.lst:385 OBJECT 4110371200110363 [LST-TESTED] N2 R:
// +КОМАР/Е10=000363 +extra 10000
static const long long W_0174 = 116548233328577;
// N_GEN 0365 ra.lst:387 OBJECT 3240000002773701 [LST-PROVED]
static const long long W_0175 = 123714369484693;
// N_GEN 0367 ra.lst:389 OBJECT 3410217702773625 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0176 = 13707808145408;
// N_GEN 0369 ra.lst:391 OBJECT 0307363102200000 [LST-PROVED]
static const long long W_0177 = 204509270803583;
// N_GEN 0370 ra.lst:393 OBJECT 5640000634102177 [LST-TESTED] N2 L:
// +АРФА/УЖЕЕ=000006 +extra 00000
static const long long W_0178 = 623693127735;
// N_GEN 0372 ra.lst:395 OBJECT 0011046700360067 [LST-TESTED] N2 L:
// +КОМАР/Е8П1=000467 +extra 10000
static const long long W_0179 = 899762147547;
// N_GEN 0374 ra.lst:397 OBJECT 0015057600150333 [LST-TESTED] N2 L:
// +КОМАР/ЕЕ=000576 +extra 50000
static const long long W_0180 = 21642747917;
// N_GEN 0376 ra.lst:399 OBJECT 0000241200420015 [LST-TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0181 = 623558918158;
// N_GEN 0378 ra.lst:401 OBJECT 0011045700400016 [LST-TESTED] N2 L:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0182 = 246840360558639;
// N_GEN 0380 ra.lst:403 OBJECT 7010000000360057 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0183 = 915007488013;
// N_GEN 0382 ra.lst:407 OBJECT 0015241254440015 [LST-TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 50000
static const long long W_0184 = 21643423801;
// N_GEN 0384 ra.lst:409 OBJECT 0000241203070071 [LST-TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0185 = 256735954632704;
// N_GEN 0386 ra.lst:411 OBJECT 7227777730100000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0186 = 123163889991679;
// N_GEN 0388 ra.lst:413 OBJECT 3400212372277777 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0187 = 116548233361301;
// N_GEN 0390 ra.lst:415 OBJECT 3240000003073625 [LST-PROVED]
static const long long W_0188 = 222101365388612;
// N_GEN 0392 ra.lst:417 OBJECT 6240000077172504 [LST-TESTED] N2 R:
// +АРФА/ЧТИМЯП=072504 +extra 00000
static const long long W_0189 = 123715114239103;
// N_GEN 0394 ra.lst:419 OBJECT 3410225334002177 [LST-TESTED] N2 L:
// +КОМАР/ИМЯ=002253 +extra 00000
static const long long W_0190 = 9895621227587;
// N_GEN 0396 ra.lst:422 OBJECT 0220000077172103 [LST-TESTED] N2 R:
// +АРФА/ПРССЫЛ=072103 +extra 00000
static const long long W_0191 = 123714368823384;
// N_GEN 0397 ra.lst:423 OBJECT 3410217700360130 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0192 = 123164613703586;
// N_GEN 0399 ra.lst:425 OBJECT 3400217703073642 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0193 = 239694089318464;
// N_GEN 0401 ra.lst:427 OBJECT 6640004103070100 [LST-TESTED] N2 L:
// +АРФА/НЗКМЛ=000041 +extra 00000
static const long long W_0194 = 239694106095680;
// N_GEN 0403 ra.lst:429 OBJECT 6640004203070100 [LST-TESTED] N2 L:
// +АРФА/ОШЭКСТ=000042 +extra 00000
static const long long W_0195 = 145718744486128;
// N_GEN 0405 ra.lst:431 OBJECT 4110371200110360 [LST-TESTED] N2 R:
// +КОМАР/Е13=000360 +extra 10000
static const long long W_0196 = 13158236880896;
// N_GEN 0407 ra.lst:433 OBJECT 0277364402200000 [LST-PROVED]
static const long long W_0197 = 239693871214649;
// N_GEN 0408 ra.lst:435 OBJECT 6640002403070071 [LST-TESTED] N2 L:
// +АРФА/ОБЛКТЛ=000024 +extra 00000
static const long long W_0198 = 239693552447545;
// N_GEN 0410 ra.lst:437 OBJECT 6640000103070071 [LST-TESTED] N2 L:
// +АРФА/ОБЛНЕТ=000001 +extra 00000
static const long long W_0199 = 239694324199488;
// N_GEN 0412 ra.lst:439 OBJECT 6640005703070100 [LST-TESTED] N2 L:
// +АРФА/ОШВИРТ=000057 +extra 00000
static const long long W_0200 = 239693837660217;
// N_GEN 0414 ra.lst:441 OBJECT 6640002203070071 [LST-TESTED] N2 L:
// +АРФА/НМАРХ=000022 +extra 00000
static const long long W_0201 = 239693686665273;
// N_GEN 0416 ra.lst:443 OBJECT 6640001103070071 [LST-TESTED] N2 L:
// +АРФА/НМКАТ=000011 +extra 00000
static const long long W_0202 = 2114;
// N_GEN 0418 ra.lst:445 OBJECT 0000000000004102 [LST-TESTED] N2 R:
// +КОМАР/НЗОБР=000002 +literal 04100 +extra 00000
static const long long W_0203 = 7364;
// N_GEN 0420 ra.lst:447 OBJECT 0000000000016304 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 16300 +extra 00000
static const long long W_0204 = 1088;
// N_GEN 0422 ra.lst:449 OBJECT 0000000000002100 [LST-PROVED]
static const long long W_0205 = 1091;
// N_GEN 0423 ra.lst:450 OBJECT 0000000000002103 [LST-TESTED] N2 R:
// +КОМАР/НЗГИД=000003 +literal 02100 +extra 00000
static const long long W_0206 = 1024;
// N_GEN 0425 ra.lst:452 OBJECT 0000000000002000 [LST-PROVED]
static const long long W_0207 = 1027;
// N_GEN 0426 ra.lst:453 OBJECT 0000000000002003 [LST-TESTED] N2 R:
// +КОМАР/НЗГИД=000003 +literal 02000 +extra 00000
static const long long W_0208 = 5123;
// N_GEN 0428 ra.lst:455 OBJECT 0000000000012003 [LST-TESTED] N2 R:
// +КОМАР/НЗГИД=000003 +literal 12000 +extra 00000
static const long long W_0209 = 258;
// N_GEN 0430 ra.lst:457 OBJECT 0000000000000402 [LST-TESTED] N2 R:
// +КОМАР/НЗОБР=000002 +literal 00400 +extra 00000
static const long long W_0210 = 258;
// N_GEN 0432 ra.lst:459 OBJECT 0000000000000402 [LST-TESTED] N2 R:
// +КОМАР/НЗОБР=000002 +literal 00400 +extra 00000
static const long long W_0211 = 1216;
// N_GEN 0434 ra.lst:461 OBJECT 0000000000002300 [LST-PROVED]
static const long long W_0212 = 5123;
// N_GEN 0435 ra.lst:462 OBJECT 0000000000012003 [LST-TESTED] N2 R:
// +КОМАР/НЗГИД=000003 +literal 12000 +extra 00000
static const long long W_0213 = 512;
// N_GEN 0437 ra.lst:464 OBJECT 0000000000001000 [LST-PROVED]
static const long long W_0214 = 512;
// N_GEN 0438 ra.lst:465 OBJECT 0000000000001000 [LST-PROVED]
static const long long W_0215 = 260;
// N_GEN 0439 ra.lst:466 OBJECT 0000000000000404 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 00400 +extra 00000
static const long long W_0216 = 324;
// N_GEN 0441 ra.lst:468 OBJECT 0000000000000504 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 00500 +extra 00000
static const long long W_0217 = 2372;
// N_GEN 0443 ra.lst:472 OBJECT 0000000000004504 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 04500 +extra 00000
static const long long W_0218 = 324;
// N_GEN 0445 ra.lst:474 OBJECT 0000000000000504 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 00500 +extra 00000
static const long long W_0219 = 324;
// N_GEN 0447 ra.lst:476 OBJECT 0000000000000504 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 00500 +extra 00000
static const long long W_0220 = 324;
// N_GEN 0449 ra.lst:478 OBJECT 0000000000000504 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 00500 +extra 00000
static const long long W_0221 = 260;
// N_GEN 0451 ra.lst:480 OBJECT 0000000000000404 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 00400 +extra 00000
static const long long W_0222 = 7236;
// N_GEN 0453 ra.lst:482 OBJECT 0000000000016104 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 16100 +extra 00000
static const long long W_0223 = 1088;
// N_GEN 0455 ra.lst:484 OBJECT 0000000000002100 [LST-PROVED]
static const long long W_0224 = 260;
// N_GEN 0456 ra.lst:485 OBJECT 0000000000000404 [LST-TESTED] N2 R:
// +КОМАР/НЗНЕР=000004 +literal 00400 +extra 00000
static const long long W_0225 = 1600;
// N_GEN 0458 ra.lst:487 OBJECT 0000000000003100 [LST-PROVED]
static const long long W_0226 = 1600;
// N_GEN 0459 ra.lst:488 OBJECT 0000000000003100 [LST-PROVED]
static const long long W_0227 = 2114;
// N_GEN 0460 ra.lst:489 OBJECT 0000000000004102 [LST-TESTED] N2 R:
// +КОМАР/НЗОБР=000002 +literal 04100 +extra 00000
static const long long W_0228 = 512;
// N_GEN 0462 ra.lst:491 OBJECT 0000000000001000 [LST-PROVED]
static const long long W_0229 = 0;
// N_GEN 0463 ra.lst:492 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0230 = 4329327038448;
// N_GEN 0464 ra.lst:493 OBJECT 0077000000007760 [LST-PROVED]
static const long long W_0231 = 4329343811568;
// N_GEN 0465 ra.lst:494 OBJECT 0077000077777760 [LST-PROVED]
static const long long W_0232 = 2032;
// N_GEN 0466 ra.lst:495 OBJECT 0000000000003760 [LST-PROVED]
static const long long W_0233 = 16777200;
// N_GEN 0467 ra.lst:496 OBJECT 0000000077777760 [LST-PROVED]
static const long long W_0234 = 16775152;
// N_GEN 0468 ra.lst:497 OBJECT 0000000077773760 [LST-PROVED]
static const long long W_0235 = 16777200;
// N_GEN 0469 ra.lst:498 OBJECT 0000000077777760 [LST-PROVED]
static const long long W_0236 = 68719476720;
// N_GEN 0470 ra.lst:499 OBJECT 0000777777777760 [LST-PROVED]
static const long long W_0237 = 4398046511072;
// N_GEN 0471 ra.lst:500 OBJECT 0077777777777740 [LST-PROVED]
static const long long W_0238 = 4398046511072;
// N_GEN 0472 ra.lst:501 OBJECT 0077777777777740 [LST-PROVED]
static const long long W_0239 = 68719474672;
// N_GEN 0473 ra.lst:502 OBJECT 0000777777773760 [LST-PROVED]
static const long long W_0240 = 68719476720;
// N_GEN 0474 ra.lst:503 OBJECT 0000777777777760 [LST-PROVED]
static const long long W_0241 = 68717379584;
// N_GEN 0475 ra.lst:504 OBJECT 0000777770000000 [LST-PROVED]
static const long long W_0242 = 68719476720;
// N_GEN 0476 ra.lst:505 OBJECT 0000777777777760 [LST-PROVED]
static const long long W_0243 = 4398046511103;
// N_GEN 0477 ra.lst:506 OBJECT 0077777777777777 [LST-PROVED]
static const long long W_0244 = 4398029733888;
// N_GEN 0478 ra.lst:507 OBJECT 0077777700000000 [LST-PROVED]
static const long long W_0245 = 4398029733888;
// N_GEN 0479 ra.lst:508 OBJECT 0077777700000000 [LST-PROVED]
static const long long W_0246 = 4397979402240;
// N_GEN 0480 ra.lst:509 OBJECT 0077777400000000 [LST-PROVED]
static const long long W_0247 = 3367254360063;
// N_GEN 0481 ra.lst:510 OBJECT 0060777777777777 [LST-PROVED]
static const long long W_0248 = 4398046511103;
// N_GEN 0482 ra.lst:511 OBJECT 0077777777777777 [LST-PROVED]
static const long long W_0249 = 1649284186112;
// N_GEN 0483 ra.lst:512 OBJECT 0030000077700000 [LST-PROVED]
static const long long W_0250 = 4398046511088;
// N_GEN 0484 ra.lst:513 OBJECT 0077777777777760 [LST-PROVED]
static const long long W_0251 = 68702701552;
// N_GEN 0485 ra.lst:514 OBJECT 0000777700003760 [LST-PROVED]
static const long long W_0252 = 4398046511103;
// N_GEN 0486 ra.lst:515 OBJECT 0077777777777777 [LST-PROVED]
static const long long W_0253 = 68706893808;
// N_GEN 0487 ra.lst:516 OBJECT 0000777717777760 [LST-PROVED]
static const long long W_0254 = 68719476720;
// N_GEN 0488 ra.lst:517 OBJECT 0000777777777760 [LST-PROVED]
static const long long W_0255 = 68715282432;
// N_GEN 0489 ra.lst:518 OBJECT 0000777760000000 [LST-PROVED]
static const long long W_0256 = 68719476720;
// N_GEN 0490 ra.lst:519 OBJECT 0000777777777760 [LST-PROVED]
static const long long W_0257 = 1073741823;
// N_GEN 0491 ra.lst:520 OBJECT 0000007777777777 [LST-PROVED]
static const long long W_0258 = 281474964127744;
// N_GEN 0492 ra.lst:521 OBJECT 7777777720000000 [LST-PROVED]
static const long long W_0259 = 281474976710655;
// N_GEN 0493 ra.lst:522 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0260 = 281474976710655;
// N_GEN 0494 ra.lst:523 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0261 = 16777212;
// N_GEN 0495 ra.lst:524 OBJECT 0000000077777774 [LST-PROVED]
static const long long W_0262 = 281474976710655;
// N_GEN 0496 ra.lst:525 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0263 = 281474976677888;
// N_GEN 0497 ra.lst:526 OBJECT 7777777777700000 [LST-PROVED]
static const long long W_0264 = 281474976677888;
// N_GEN 0498 ra.lst:527 OBJECT 7777777777700000 [LST-PROVED]
static const long long W_0265 = 16711680;
// N_GEN 0499 ra.lst:528 OBJECT 0000000077600000 [LST-PROVED]
static const long long W_0266 = 16711680;
// N_GEN 0500 ra.lst:529 OBJECT 0000000077600000 [LST-PROVED]
static const long long W_0267 = 65535;
// N_GEN 0501 ra.lst:530 OBJECT 0000000000177777 [LST-PROVED]
static const long long W_0268 = 281474976677888;
// N_GEN 0502 ra.lst:531 OBJECT 7777777777700000 [LST-PROVED]
static const long long W_0269 = 281474976710655;
// N_GEN 0503 ra.lst:532 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0270 = 281474976710655;
// N_GEN 0504 ra.lst:533 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0271 = 16777215;
// N_GEN 0505 ra.lst:536 OBJECT 0000000077777777 [LST-PROVED]
static const long long W_0272 = 16777215;
// N_GEN 0506 ra.lst:537 OBJECT 0000000077777777 [LST-PROVED]
static const long long W_0273 = 16777215;
// N_GEN 0507 ra.lst:538 OBJECT 0000000077777777 [LST-PROVED]
static const long long W_0274 = 16777215;
// N_GEN 0508 ra.lst:539 OBJECT 0000000077777777 [LST-PROVED]
static const long long W_0275 = 16777215;
// N_GEN 0509 ra.lst:540 OBJECT 0000000077777777 [LST-PROVED]
static const long long W_0276 = 16777215;
// N_GEN 0510 ra.lst:541 OBJECT 0000000077777777 [LST-PROVED]
static const long long W_0277 = 16744448;
// N_GEN 0511 ra.lst:542 OBJECT 0000000077700000 [LST-PROVED]
static const long long W_0278 = 281474976710655;
// N_GEN 0512 ra.lst:543 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0279 = 281474976710655;
// N_GEN 0513 ra.lst:544 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0280 = 2097151;
// N_GEN 0514 ra.lst:545 OBJECT 0000000007777777 [LST-PROVED]
static const long long W_0281 = 281474976710655;
// N_GEN 0515 ra.lst:546 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0282 = 281474976710655;
// N_GEN 0516 ra.lst:547 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0283 = 281474976710655;
// N_GEN 0517 ra.lst:548 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0284 = 281474976710655;
// N_GEN 0518 ra.lst:549 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0285 = 281474976710655;
// N_GEN 0519 ra.lst:550 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0286 = 9895605500974;
// N_GEN 0520 ra.lst:551 OBJECT 0220000003176056 [LST-TESTED] N2 R:
// +ОБРАЗ/СОЗД=076056 +extra 00000
static const long long W_0287 = 275408688543086;
// N_GEN 0522 ra.lst:553 OBJECT 7647562503072556 [LST-TESTED] N2 R:
// +АРФА/ПРОУПР=072556 +extra 00000
static const long long W_0288 = 152249024935128;
// N_GEN 0524 ra.lst:555 OBJECT 4247407503072330 [LST-TESTED] N2 R:
// +АРФА/ХОЗПАР=072330 +extra 00000
static const long long W_0289 = 152265181394136;
// N_GEN 0526 ra.lst:557 OBJECT 4247600003072330 [LST-TESTED] N2 L:
// +ГИДРА/ЗАДПОЛ=076000 +extra 00000
static const long long W_0290 = 152249159152872;
// N_GEN 0528 ra.lst:559 OBJECT 4247410503072350 [LST-TESTED] N2 R:
// +АРФА/ПРАПАР=072350 +extra 00000
static const long long W_0291 = 123712893123623;
// N_GEN 0530 ra.lst:561 OBJECT 3410204703076047 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0292 = 123712893123638;
// N_GEN 0532 ra.lst:563 OBJECT 3410204703076066 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0293 = 9895605501527;
// N_GEN 0534 ra.lst:566 OBJECT 0220000003177127 [LST-TESTED] N2 R:
// +ОБРАЗ/ЗАПКТЛ=077127 +extra 00000
static const long long W_0294 = 9895605501527;
// N_GEN 0535 ra.lst:568 OBJECT 0220000003177127 [LST-TESTED] N2 R:
// +ОБРАЗ/ЗАПКТЛ=077127 +extra 00000
static const long long W_0295 = 9895605499990;
// N_GEN 0536 ra.lst:570 OBJECT 0220000003174126 [LST-PROVED]
static const long long W_0296 = 9895605501038;
// N_GEN 0537 ra.lst:572 OBJECT 0220000003176156 [LST-TESTED] N2 R:
// +ГИДРА/ВОПИМЯ=076156 +extra 00000
static const long long W_0297 = 9895605500114;
// N_GEN 0538 ra.lst:574 OBJECT 0220000003174322 [LST-PROVED]
static const long long W_0298 = 9895605500134;
// N_GEN 0539 ra.lst:576 OBJECT 0220000003174346 [LST-PROVED]
static const long long W_0299 = 9895605501040;
// N_GEN 0540 ra.lst:578 OBJECT 0220000003176160 [LST-TESTED] N2 R:
// +НЕРЕЗА/АДМ=076160 +extra 00000
static const long long W_0300 = 9895605501063;
// N_GEN 0541 ra.lst:580 OBJECT 0220000003176207 [LST-TESTED] N2 R:
// +НЕРЕЗА/СМАДМ=076207 +extra 00000
static const long long W_0301 = 9895605501083;
// N_GEN 0542 ra.lst:582 OBJECT 0220000003176233 [LST-TESTED] N2 R:
// +НЕРЕЗА/СОЗБЮД=076233 +extra 00000
static const long long W_0302 = 9895605501143;
// N_GEN 0543 ra.lst:584 OBJECT 0220000003176327 [LST-TESTED] N2 R:
// +НЕРЕЗА/РЕСУРС=076327 +extra 00000
static const long long W_0303 = 9895605501223;
// N_GEN 0544 ra.lst:586 OBJECT 0220000003176447 [LST-TESTED] N2 R:
// +НЕРЕЗА/ГРУППА=076447 +extra 00000
static const long long W_0304 = 9895605501242;
// N_GEN 0545 ra.lst:588 OBJECT 0220000003176472 [LST-TESTED] N2 R:
// +НЕРЕЗА/УНБЮД=076472 +extra 00000
static const long long W_0305 = 9895605501287;
// N_GEN 0546 ra.lst:590 OBJECT 0220000003176547 [LST-TESTED] N2 R:
// +НЕРЕЗА/ВОПБЮД=076547 +extra 00000
static const long long W_0306 = 240226111616309;
// N_GEN 0547 ra.lst:591 OBJECT 6647600003072465 [LST-TESTED] N2 L:
// +НЕРЕЗА/УНОБЛ=076000 +extra 00000
static const long long W_0307 = 240212824061237;
// N_GEN 0549 ra.lst:593 OBJECT 6647435003072465 [LST-TESTED] N2 R:
// +АРФА/АДМОБЛ=072465 +extra 00000
static const long long W_0308 = 9895605501379;
// N_GEN 0551 ra.lst:596 OBJECT 0220000003176703 [LST-TESTED] N2 R:
// +НЕРЕЗА/ШИФР=076703 +extra 00000
static const long long W_0309 = 9895605500138;
// N_GEN 0552 ra.lst:598 OBJECT 0220000003174352 [LST-PROVED]
static const long long W_0310 = 9895605500185;
// N_GEN 0553 ra.lst:602 OBJECT 0220000003174431 [LST-PROVED]
static const long long W_0311 = 9895605501648;
// N_GEN 0554 ra.lst:604 OBJECT 0220000003177320 [LST-TESTED] N2 R:
// +ОБРАЗ/ИЗМДЛ=077320 +extra 00000
static const long long W_0312 = 9895605500218;
// N_GEN 0555 ra.lst:606 OBJECT 0220000003174472 [LST-PROVED]
static const long long W_0313 = 9895605500224;
// N_GEN 0556 ra.lst:608 OBJECT 0220000003174500 [LST-PROVED]
static const long long W_0314 = 275418922645350;
// N_GEN 0557 ra.lst:609 OBJECT 7647676703073546 [LST-TESTED] N2 L:
// +АРХИН/ОТБАЦ=076767 +extra 00000
static const long long W_0315 = 123163522006862;
// N_GEN 0559 ra.lst:611 OBJECT 3400207576477516 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0316 = 239693569225382;
// N_GEN 0561 ra.lst:613 OBJECT 6640000203071246 [LST-TESTED] N2 L:
// +КОМАР/НЗОБР=000002 +extra 00000
static const long long W_0317 = 262200219041780;
// N_GEN 0563 ra.lst:615 OBJECT 7347407672477764 [LST-PROVED]
static const long long W_0318 = 123712892342554;
// N_GEN 0565 ra.lst:617 OBJECT 3410204700110432 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0319 = 248353061340420;
// N_GEN 0567 ra.lst:619 OBJECT 7036006400002404 [LST-TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0320 = 554300465216;
// N_GEN 0569 ra.lst:621 OBJECT 0010041670360100 [LST-TESTED] N2 L:
// +КОМАР/Е36П25=000416 +extra 00000
static const long long W_0321 = 194132583686147;
// N_GEN 0571 ra.lst:623 OBJECT 5411000354120003 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 10000
static const long long W_0322 = 914906677251;
// N_GEN 0573 ra.lst:625 OBJECT 0015240454000003 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0323 = 123714012868677;
// N_GEN 0575 ra.lst:627 OBJECT 3410215162470105 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0324 = 13681853792256;
// N_GEN 0577 ra.lst:629 OBJECT 0307061602200000 [LST-TESTED] N2 L:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0325 = 123712892342513;
// N_GEN 0579 ra.lst:632 OBJECT 3410204700110361 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0326 = 691238199371;
// N_GEN 0581 ra.lst:634 OBJECT 0012036100360113 [LST-TESTED] N2 L:
// +КОМАР/Е12=000361 +extra 20000
static const long long W_0327 = 2199040656417;
// N_GEN 0583 ra.lst:636 OBJECT 0040000102302041 [LST-TESTED] N2 R:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0328 = 46179491409989;
// N_GEN 0585 ra.lst:638 OBJECT 1240000013470105 [LST-TESTED] N2 R:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0329 = 123712892342537;
// N_GEN 0587 ra.lst:640 OBJECT 3410204700110411 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0330 = 13161175023616;
// N_GEN 0589 ra.lst:642 OBJECT 0277412312300000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0331 = 64321417539653;
// N_GEN 0591 ra.lst:644 OBJECT 1647777717470105 [LST-TESTED] N2 R:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0332 = 46729261547520;
// N_GEN 0593 ra.lst:646 OBJECT 1250000102200000 [LST-PROVED]
static const long long W_0333 = 45629732585472;
// N_GEN 0594 ra.lst:648 OBJECT 1230000000100000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0334 = 123851807691008;
// N_GEN 0596 ra.lst:650 OBJECT 3412217700110400 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 20000
static const long long W_0335 = 13161139830995;
// N_GEN 0598 ra.lst:652 OBJECT 0277412104100323 [LST-TESTED] N2 R:
// +КОМАР/Е42=000323 +extra 00000
static const long long W_0336 = 36077727383552;
// N_GEN 0600 ra.lst:654 OBJECT 1015000010000000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0337 = 64871155269634;
// N_GEN 0602 ra.lst:656 OBJECT 1657777612500002 [LST-PROVED]
static const long long W_0338 = 69236165472325;
// N_GEN 0604 ra.lst:658 OBJECT 1757411503070105 [LST-TESTED] N2 R:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0339 = 37727094472915;
// N_GEN 0606 ra.lst:660 OBJECT 1045000604100323 [LST-TESTED] N2 R:
// +КОМАР/Е42=000323 +extra 00000
static const long long W_0340 = 106446475755520;
// N_GEN 0608 ra.lst:662 OBJECT 3015000030000000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0341 = 13676334088192;
// N_GEN 0610 ra.lst:666 OBJECT 0307010502200000 [LST-TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0342 = 123713261441279;
// N_GEN 0611 ra.lst:668 OBJECT 3410207500110377 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0343 = 12613480165376;
// N_GEN 0613 ra.lst:670 OBJECT 0267431600230000 [LST-PROVED]
static const long long W_0344 = 2199059595287;
// N_GEN 0615 ra.lst:672 OBJECT 0040000212500027 [LST-PROVED]
static const long long W_0345 = 123713263542453;
// N_GEN 0617 ra.lst:674 OBJECT 3410207510120265 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0346 = 123163522167683;
// N_GEN 0619 ra.lst:676 OBJECT 3400207577171603 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0347 = 13161230009449;
// N_GEN 0621 ra.lst:678 OBJECT 0277412634102151 [LST-TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0348 = 123164989359231;
// N_GEN 0623 ra.lst:680 OBJECT 3400222534102177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0349 = 2063068038271;
// N_GEN 0625 ra.lst:682 OBJECT 0036013034002177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0350 = 2336495886358;
// N_GEN 0627 ra.lst:684 OBJECT 0042000200360026 [LST-PROVED]
static const long long W_0351 = 124057973425279;
// N_GEN 0629 ra.lst:686 OBJECT 3415217734002177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_0352 = 195988179533830;
// N_GEN 0631 ra.lst:688 OBJECT 5444001564440006 [LST-PROVED]
static const long long W_0353 = 9895621227886;
// N_GEN 0633 ra.lst:691 OBJECT 0220000077172556 [LST-TESTED] N2 R:
// +АРФА/ПРОУПР=072556 +extra 00000
static const long long W_0354 = 13161457317053;
// N_GEN 0634 ra.lst:692 OBJECT 0277414377172275 [LST-TESTED] N2 R:
// +АРФА/ЧЕЙШИФ=072275 +extra 00000
static const long long W_0355 = 123163506341176;
// N_GEN 0636 ra.lst:694 OBJECT 3400207502672470 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0356 = 123712892342513;
// N_GEN 0638 ra.lst:696 OBJECT 3410204700110361 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0357 = 13161515222077;
// N_GEN 0640 ra.lst:698 OBJECT 0277414734102075 [LST-TESTED] N2 R:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0358 = 622687122744;
// N_GEN 0642 ra.lst:700 OBJECT 0011037302672470 [LST-TESTED] N2 L:
// +КОМАР/Е2=000373 +extra 10000
static const long long W_0359 = 231172483118204;
// N_GEN 0644 ra.lst:702 OBJECT 6444001157172174 [LST-TESTED] N2 R:
// +АРФА/ВТОБЛ=072174 +extra 00000
static const long long W_0360 = 245160155971656;
// N_GEN 0646 ra.lst:704 OBJECT 6757431400500110 [LST-PROVED]
static const long long W_0361 = 13163270079774;
// N_GEN 0648 ra.lst:706 OBJECT 0277432002302436 [LST-TESTED] N2 R:
// +КОМАР/АСВОБ=002436 +extra 00000
static const long long W_0362 = 63771675034657;
// N_GEN 0650 ra.lst:708 OBJECT 1640000002302041 [LST-TESTED] N2 R:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0363 = 151732614002805;
// N_GEN 0652 ra.lst:710 OBJECT 4240000043574165 [LST-PROVED]
static const long long W_0364 = 55250597377029;
// N_GEN 0654 ra.lst:712 OBJECT 1444001016572005 [LST-TESTED] N2 R:
// -КОМАР/КОНТАФ=005776 +literal 00003 +extra 00000
static const long long W_0365 = 2336516377596;
// N_GEN 0656 ra.lst:714 OBJECT 0042000316505774 [LST-TESTED] N2 R:
// +КОМАР/КОНТАФ=005776 -literal 00002 +extra 00000
static const long long W_0366 = 622469019855;
// N_GEN 0658 ra.lst:716 OBJECT 0011035602674317 [LST-TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0367 = 553983725805;
// N_GEN 0660 ra.lst:718 OBJECT 0010037400150355 [LST-TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0368 = 140737488388096;
// N_GEN 0662 ra.lst:720 OBJECT 4000000000100000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0369 = 52776558167326;
// N_GEN 0664 ra.lst:722 OBJECT 1400000000102436 [LST-TESTED] N2 R:
// +КОМАР/АСВОБ=002436 +extra 00000
static const long long W_0370 = 911086715937;
// N_GEN 0666 ra.lst:724 OBJECT 0015204100002041 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 50000
static const long long W_0371 = 133599235934213;
// N_GEN 0668 ra.lst:726 OBJECT 3630077700004005 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0372 = 2336512541982;
// N_GEN 0670 ra.lst:728 OBJECT 0042000300002436 [LST-TESTED] N2 R:
// +КОМАР/АСВОБ=002436 +extra 00000
static const long long W_0373 = 141287244300289;
// N_GEN 0672 ra.lst:732 OBJECT 4010000000400001 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0374 = 143280125817083;
// N_GEN 0674 ra.lst:734 OBJECT 4045000100130373 [LST-TESTED] N2 R:
// +КОМАР/Е2=000373 +extra 30000
static const long long W_0375 = 140737502642178;
// N_GEN 0676 ra.lst:736 OBJECT 4000000066400002 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0376 = 9895618081500;
// N_GEN 0678 ra.lst:739 OBJECT 0220000063171334 [LST-TESTED] N2 R:
// +АРФА/ВСТТАФ=071334 +extra 00000
static const long long W_0377 = 13163141677069;
// N_GEN 0679 ra.lst:740 OBJECT 0277431030440015 [LST-PROVED]
static const long long W_0378 = 123714751230425;
// N_GEN 0681 ra.lst:742 OBJECT 3410222563170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0379 = 229248232064149;
// N_GEN 0683 ra.lst:744 OBJECT 6410000334002225 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0380 = 229248207982828;
// N_GEN 0685 ra.lst:746 OBJECT 6410000200110354 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0381 = 123163875440771;
// N_GEN 0687 ra.lst:748 OBJECT 3400212302674203 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0382 = 229248207983150;
// N_GEN 0689 ra.lst:750 OBJECT 6410000200111056 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0383 = 13163132747776;
// N_GEN 0691 ra.lst:752 OBJECT 0277430766400000 [LST-PROVED]
static const long long W_0384 = 552188547392;
// N_GEN 0693 ra.lst:754 OBJECT 0010022100110500 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0385 = 9895604813946;
// N_GEN 0695 ra.lst:757 OBJECT 0220000000500172 [LST-PROVED]
static const long long W_0386 = 13163102273536;
// N_GEN 0696 ra.lst:758 OBJECT 0277430602200000 [LST-PROVED]
static const long long W_0387 = 123713261441341;
// N_GEN 0697 ra.lst:760 OBJECT 3410207500110475 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0388 = 2062044681343;
// N_GEN 0699 ra.lst:762 OBJECT 0036003334152177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_0389 = 123164620260391;
// N_GEN 0701 ra.lst:764 OBJECT 3400217734102047 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0390 = 622518640881;
// N_GEN 0703 ra.lst:766 OBJECT 0011036100120361 [LST-TESTED] N2 L:
// +КОМАР/Е12=000361 +extra 10000
static const long long W_0391 = 2062195676287;
// N_GEN 0705 ra.lst:768 OBJECT 0036004434152177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_0392 = 123164620260501;
// N_GEN 0707 ra.lst:770 OBJECT 3400217734102225 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0393 = 622838151308;
// N_GEN 0709 ra.lst:772 OBJECT 0011040402774214 [LST-TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0394 = 553303200895;
// N_GEN 0711 ra.lst:774 OBJECT 0010032334152177 [LST-TESTED] N2 L:
// +КОМАР/Е42=000323 +extra 00000
static const long long W_0395 = 123164613476352;
// N_GEN 0713 ra.lst:776 OBJECT 3400217702200000 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0396 = 123714737836302;
// N_GEN 0714 ra.lst:778 OBJECT 3410222500110416 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0397 = 13162178969816;
// N_GEN 0716 ra.lst:780 OBJECT 0277421700100330 [LST-TESTED] N2 R:
// +КОМАР/Е37=000330 +extra 00000
static const long long W_0398 = 124057973425279;
// N_GEN 0718 ra.lst:782 OBJECT 3415217734002177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_0399 = 20066195244159;
// N_GEN 0720 ra.lst:784 OBJECT 0444000634102177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0400 = 9895615984406;
// N_GEN 0722 ra.lst:787 OBJECT 0220000053171426 [LST-TESTED] N2 R:
// +АРФА/ВКЛБОБ=071426 +extra 00000
static const long long W_0401 = 12613161447443;
// N_GEN 0723 ra.lst:788 OBJECT 0267427300370023 [LST-PROVED]
static const long long W_0402 = 13162387177472;
// N_GEN 0725 ra.lst:790 OBJECT 0277423332300000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0403 = 549789491300;
// N_GEN 0727 ra.lst:792 OBJECT 0010000200360144 [LST-TESTED] N2 L:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0404 = 21548269568;
// N_GEN 0729 ra.lst:796 OBJECT 0000240430100000 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0405 = 622870975748;
// N_GEN 0731 ra.lst:798 OBJECT 0011040600152404 [LST-TESTED] N2 L:
// +КОМАР/Е48П43=000406 +extra 10000
static const long long W_0406 = 125619412763135;
// N_GEN 0733 ra.lst:800 OBJECT 3444001436300777 [LST-TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0407 = 134140418752632;
// N_GEN 0735 ra.lst:802 OBJECT 3640000000500170 [LST-PROVED]
static const long long W_0408 = 9895612208274;
// N_GEN 0737 ra.lst:805 OBJECT 0220000034652222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
static const long long W_0409 = 2199273033728;
// N_GEN 0738 ra.lst:806 OBJECT 0040001670650000 [LST-PROVED]
static const long long W_0410 = 213580251920555;
// N_GEN 0740 ra.lst:808 OBJECT 6044000702774253 [LST-PROVED]
static const long long W_0411 = 106102872117510;
// N_GEN 0742 ra.lst:810 OBJECT 3010000000110406 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0412 = 125619412763135;
// N_GEN 0744 ra.lst:812 OBJECT 3444001436300777 [LST-TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0413 = 134140418752632;
// N_GEN 0746 ra.lst:814 OBJECT 3640000000500170 [LST-PROVED]
static const long long W_0414 = 213580251275267;
// N_GEN 0748 ra.lst:816 OBJECT 6044000700420003 [LST-PROVED]
static const long long W_0415 = 21985526867;
// N_GEN 0750 ra.lst:818 OBJECT 0000243634102123 [LST-TESTED] N2 L:
// +КОМАР/АСВОБ=002436 +extra 00000
static const long long W_0416 = 12612859363911;
// N_GEN 0752 ra.lst:820 OBJECT 0267425100101107 [LST-TESTED] N2 R:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0417 = 9895618081117;
// N_GEN 0754 ra.lst:823 OBJECT 0220000063170535 [LST-TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_0418 = 9792258048;
// N_GEN 0755 ra.lst:824 OBJECT 0000110752400000 [LST-TESTED] N2 L:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0419 = 248764731262079;
// N_GEN 0757 ra.lst:826 OBJECT 7044001534102177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0420 = 9895614936159;
// N_GEN 0759 ra.lst:829 OBJECT 0220000047172137 [LST-TESTED] N2 R:
// +АРФА/ЗАКРИО=072137 +extra 00000
static const long long W_0421 = 559550361998;
// N_GEN 0760 ra.lst:830 OBJECT 0010110763170616 [LST-TESTED] N2 L:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0422 = 9895621227631;
// N_GEN 0762 ra.lst:833 OBJECT 0220000077172157 [LST-TESTED] N2 R:
// +АРФА/ПРОВИО=072157 +extra 00000
static const long long W_0423 = 239715093610641;
// N_GEN 0763 ra.lst:834 OBJECT 6640240500100221 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0424 = 623844163706;
// N_GEN 0765 ra.lst:836 OBJECT 0011050000500172 [LST-TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0425 = 106102872203370;
// N_GEN 0767 ra.lst:838 OBJECT 3010000000360152 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0426 = 13676317310976;
// N_GEN 0769 ra.lst:840 OBJECT 0307010402200000 [LST-TESTED] N2 L:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0427 = 691431700688;
// N_GEN 0770 ra.lst:842 OBJECT 0012037442474320 [LST-TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 20000
static const long long W_0428 = 12613010366781;
// N_GEN 0772 ra.lst:844 OBJECT 0267426200120475 [LST-TESTED] N2 R:
// +КОМАР/В3=000475 +extra 20000
static const long long W_0429 = 152252615194802;
// N_GEN 0774 ra.lst:846 OBJECT 4247442302674262 [LST-PROVED]
static const long long W_0430 = 692538996945;
// N_GEN 0776 ra.lst:848 OBJECT 0012047642474321 [LST-TESTED] N2 L:
// +КОМАР/В5=000476 +extra 20000
static const long long W_0431 = 12613010915328;
// N_GEN 0778 ra.lst:850 OBJECT 0267426202200000 [LST-PROVED]
static const long long W_0432 = 4449217159182;
// N_GEN 0779 ra.lst:852 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_0433 = 260566589407006;
// N_GEN 0782 ra.lst:855 OBJECT 7317574300077436 [LST-TESTED] N2 R:
// +ГИДРА/ОШ8=077436 +extra 00000
static const long long W_0434 = 115998480531456;
// N_GEN 0784 ra.lst:857 OBJECT 3230000016400000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0435 = 549758959616;
// N_GEN 0786 ra.lst:861 OBJECT 0010000014000000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0436 = 105553122557953;
// N_GEN 0788 ra.lst:863 OBJECT 3000000030000001 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0437 = 123714381083541;
// N_GEN 0790 ra.lst:865 OBJECT 3410217757171625 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0438 = 21541978257;
// N_GEN 0792 ra.lst:867 OBJECT 0000240400100221 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0439 = 623844130830;
// N_GEN 0794 ra.lst:869 OBJECT 0011050000400016 [LST-TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0440 = 229248222666990;
// N_GEN 0796 ra.lst:871 OBJECT 6410000270120356 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0441 = 228698452165892;
// N_GEN 0798 ra.lst:873 OBJECT 6400000200102404 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0442 = 222619899818382;
// N_GEN 0800 ra.lst:875 OBJECT 6247427403070616 [LST-TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0443 = 152251474182144;
// N_GEN 0802 ra.lst:877 OBJECT 4247431702200000 [LST-PROVED]
static const long long W_0444 = 239693542229075;
// N_GEN 0804 ra.lst:880 OBJECT 6640000034102123 [LST-TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0445 = 12613228462080;
// N_GEN 0806 ra.lst:882 OBJECT 0267427700100000 [LST-PROVED]
static const long long W_0446 = 9895604813946;
// N_GEN 0808 ra.lst:885 OBJECT 0220000000500172 [LST-PROVED]
static const long long W_0447 = 10463095685120;
// N_GEN 0809 ra.lst:886 OBJECT 0230204106400000 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0448 = 18141941895470;
// N_GEN 0811 ra.lst:888 OBJECT 0410000000110456 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0449 = 21541966075;
// N_GEN 0813 ra.lst:890 OBJECT 0000240400050373 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0450 = 708737802240;
// N_GEN 0815 ra.lst:892 OBJECT 0012240404120000 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_0451 = 17592187715584;
// N_GEN 0817 ra.lst:894 OBJECT 0400000006300000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0452 = 29137072422914;
// N_GEN 0819 ra.lst:896 OBJECT 0650000066400002 [LST-PROVED]
static const long long W_0453 = 143211591660266;
// N_GEN 0821 ra.lst:898 OBJECT 4044001403071352 [LST-TESTED] N2 R:
// +АРФА/ВЫБТАФ=071352 +extra 00000
static const long long W_0454 = 152251474409663;
// N_GEN 0823 ra.lst:900 OBJECT 4247431703074277 [LST-PROVED]
static const long long W_0455 = 152252615260351;
// N_GEN 0825 ra.lst:902 OBJECT 4247442303074277 [LST-PROVED]
static const long long W_0456 = 141287244206382;
// N_GEN 0827 ra.lst:904 OBJECT 4010000000110456 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0457 = 21541966075;
// N_GEN 0829 ra.lst:906 OBJECT 0000240400050373 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0458 = 708745142272;
// N_GEN 0831 ra.lst:908 OBJECT 0012240440120000 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_0459 = 140737489172687;
// N_GEN 0833 ra.lst:910 OBJECT 4000000003074317 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0460 = 553597850575;
// N_GEN 0835 ra.lst:912 OBJECT 0010034500151717 [LST-TESTED] N2 L:
// +КОМАР/ЕЖДУ60=000345 +extra 00000
static const long long W_0461 = 16358600761;
// N_GEN 0837 ra.lst:914 OBJECT 0000171703070071 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0462 = 239693971877945;
// N_GEN 0839 ra.lst:916 OBJECT 6640003203070071 [LST-TESTED] N2 L:
// +АРФА/ВНЗАН=000032 +extra 00000
static const long long W_0463 = 239693904769081;
// N_GEN 0841 ra.lst:918 OBJECT 6640002603070071 [LST-TESTED] N2 L:
// +АРФА/ЖДИОБЛ=000026 +extra 00000
static const long long W_0464 = 239693703442489;
// N_GEN 0843 ra.lst:920 OBJECT 6640001203070071 [LST-TESTED] N2 L:
// +АРФА/НЕТТОМ=000012 +extra 00000
static const long long W_0465 = 239693720219705;
// N_GEN 0845 ra.lst:922 OBJECT 6640001303070071 [LST-TESTED] N2 L:
// +АРФА/БОЛ12=000013 +extra 00000
static const long long W_0466 = 10463100960768;
// N_GEN 0847 ra.lst:926 OBJECT 0230204132500000 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0467 = 123712892428356;
// N_GEN 0849 ra.lst:928 OBJECT 3410204700360104 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0468 = 21558759723;
// N_GEN 0851 ra.lst:930 OBJECT 0000240500110453 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0469 = 21541978409;
// N_GEN 0853 ra.lst:932 OBJECT 0000240400100451 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0470 = 106171614666753;
// N_GEN 0855 ra.lst:934 OBJECT 3011000130120001 [LST-TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 10000
static const long long W_0471 = 105553133166673;
// N_GEN 0857 ra.lst:936 OBJECT 3000000100360121 [LST-TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0472 = 21592314155;
// N_GEN 0859 ra.lst:938 OBJECT 0000240700110453 [LST-TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0473 = 21575533829;
// N_GEN 0861 ra.lst:940 OBJECT 0000240600102405 [LST-TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0474 = 708787081452;
// N_GEN 0863 ra.lst:942 OBJECT 0012240700110354 [LST-TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 20000
static const long long W_0475 = 12613849220356;
// N_GEN 0865 ra.lst:944 OBJECT 0267434400102404 [LST-TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0476 = 365173635295;
// N_GEN 0867 ra.lst:946 OBJECT 0005240602674337 [LST-TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 50000
static const long long W_0477 = 571348092165;
// N_GEN 0869 ra.lst:948 OBJECT 0010240700002405 [LST-TESTED] N2 L:
// +КОМАР/РАБ3=002407 +extra 00000
static const long long W_0478 = 571331335428;
// N_GEN 0871 ra.lst:950 OBJECT 0010240600052404 [LST-TESTED] N2 L:
// +КОМАР/РАБ2=002406 +extra 00000
static const long long W_0479 = 21541982463;
// N_GEN 0873 ra.lst:952 OBJECT 0000240400110377 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0480 = 239694106062912;
// N_GEN 0875 ra.lst:954 OBJECT 6640004202770100 [LST-TESTED] N2 L:
// +АРФА/ОШЭКСТ=000042 +extra 00000
static const long long W_0481 = 571314573548;
// N_GEN 0877 ra.lst:956 OBJECT 0010240500110354 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0482 = 914901487617;
// N_GEN 0879 ra.lst:958 OBJECT 0015240430150001 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0483 = 105553133858885;
// N_GEN 0881 ra.lst:960 OBJECT 3000000103070105 [LST-TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_0484 = 571297805574;
// N_GEN 0883 ra.lst:962 OBJECT 0010240400132406 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0485 = 13713277517824;
// N_GEN 0885 ra.lst:964 OBJECT 0307433702200000 [LST-PROVED]
static const long long W_0486 = 10463100305409;
// N_GEN 0886 ra.lst:966 OBJECT 0230204130100001 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0487 = 623458938948;
// N_GEN 0888 ra.lst:968 OBJECT 0011045103070104 [LST-TESTED] N2 L:
// +КОМАР/Е17П1=000451 +extra 10000
static const long long W_0488 = 123712892342513;
// N_GEN 0890 ra.lst:970 OBJECT 3410204700110361 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0489 = 2199258953789;
// N_GEN 0892 ra.lst:972 OBJECT 0040001603074075 [LST-PROVED]
static const long long W_0490 = 567547625983;
// N_GEN 0894 ra.lst:974 OBJECT 0010204436300777 [LST-TESTED] N2 L:
// +КОМАР/ШКЕNQ=002044 +extra 00000
static const long long W_0491 = 621898627345;
// N_GEN 0896 ra.lst:976 OBJECT 0011031402774421 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0492 = 133599236150418;
// N_GEN 0898 ra.lst:978 OBJECT 3630077700652222 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0493 = 2199273033753;
// N_GEN 0900 ra.lst:980 OBJECT 0040001670650031 [LST-PROVED]
static const long long W_0494 = 622267726097;
// N_GEN 0902 ra.lst:982 OBJECT 0011034202774421 [LST-TESTED] N2 L:
// +КОМАР/Е27=000342 +extra 10000
static const long long W_0495 = 108027101938721;
// N_GEN 0904 ra.lst:984 OBJECT 3044000502302041 [LST-TESTED] N2 R:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0496 = 99505807589376;
// N_GEN 0906 ra.lst:986 OBJECT 2650000024100000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0497 = 622066365752;
// N_GEN 0908 ra.lst:988 OBJECT 0011032602672470 [LST-TESTED] N2 L:
// +КОМАР/Е39=000326 +extra 10000
static const long long W_0498 = 123712892342501;
// N_GEN 0910 ra.lst:992 OBJECT 3410204700110345 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0499 = 123164993552386;
// N_GEN 0912 ra.lst:994 OBJECT 3400222554100002 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0500 = 623710533880;
// N_GEN 0914 ra.lst:996 OBJECT 0011047002674370 [LST-TESTED] N2 L:
// +КОМАР/Е7П1=000470 +extra 10000
static const long long W_0501 = 123714738583815;
// N_GEN 0916 ra.lst:998 OBJECT 3410222502774407 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0502 = 194063869448415;
// N_GEN 0918 ra.lst:1000 OBJECT 5410000400110337 [LST-TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0503 = 13164192792576;
// N_GEN 0920 ra.lst:1002 OBJECT 0277440702200000 [LST-PROVED]
static const long long W_0504 = 552188547392;
// N_GEN 0921 ra.lst:1004 OBJECT 0010022100110500 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0505 = 2199051599874;
// N_GEN 0923 ra.lst:1006 OBJECT 0040000154100002 [LST-TESTED] N2 R:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0506 = 18214779094077;
// N_GEN 0925 ra.lst:1008 OBJECT 0411036534002075 [LST-TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 10000
static const long long W_0507 = 18146063863810;
// N_GEN 0927 ra.lst:1010 OBJECT 0410036554150002 [LST-TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 00000
static const long long W_0508 = 193514088006143;
// N_GEN 0929 ra.lst:1012 OBJECT 5400000236300777 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0509 = 553178420260;
// N_GEN 0931 ra.lst:1014 OBJECT 0010031400152044 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0510 = 17791222933;
// N_GEN 0933 ra.lst:1016 OBJECT 0000204434102225 [LST-TESTED] N2 L:
// +КОМАР/ШКЕNQ=002044 +extra 00000
static const long long W_0511 = 2062568968196;
// N_GEN 0935 ra.lst:1018 OBJECT 0036007254150004 [LST-TESTED] N2 R:
// +КОМАР/ПРИПОЛ=000004 +extra 50000
static const long long W_0512 = 193514120971413;
// N_GEN 0937 ra.lst:1020 OBJECT 5400000434102225 [LST-TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0513 = 13164108349670;
// N_GEN 0939 ra.lst:1022 OBJECT 0277440200100346 [LST-TESTED] N2 R:
// +КОМАР/Е23=000346 +extra 00000
static const long long W_0514 = 88854288662528;
// N_GEN 0941 ra.lst:1024 OBJECT 2415000024000000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0515 = 2199041114114;
// N_GEN 0943 ra.lst:1026 OBJECT 0040000104100002 [LST-TESTED] N2 R:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0516 = 759706943490;
// N_GEN 0945 ra.lst:1028 OBJECT 0013034204000002 [LST-TESTED] N2 L:
// +КОМАР/Е27=000342 +extra 30000
static const long long W_0517 = 123713262186565;
// N_GEN 0947 ra.lst:1030 OBJECT 3410207502770105 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0518 = 13710660272128;
// N_GEN 0949 ra.lst:1032 OBJECT 0307410302200000 [LST-PROVED]
static const long long W_0519 = 123712892342502;
// N_GEN 0950 ra.lst:1034 OBJECT 3410204700110346 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0520 = 12614501007368;
// N_GEN 0952 ra.lst:1036 OBJECT 0267441266400010 [LST-TESTED] N2 R:
// +АРФА/ЗОБЛ=000010 +extra 00000
static const long long W_0521 = 13676132761600;
// N_GEN 0954 ra.lst:1038 OBJECT 0307007102200000 [LST-TESTED] N2 L:
// +АРФА/КОЗАД=070071 +extra 00000
static const long long W_0522 = 123714013032921;
// N_GEN 0955 ra.lst:1040 OBJECT 3410215163170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0523 = 9895620178124;
// N_GEN 0957 ra.lst:1043 OBJECT 0220000073170314 [LST-TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_0524 = 553983718437;
// N_GEN 0958 ra.lst:1044 OBJECT 0010037400132045 [LST-TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_0525 = 17800659176;
// N_GEN 0960 ra.lst:1046 OBJECT 0000204500100350 [LST-TESTED] N2 L:
// +КОМАР/ЧЖДЕNQ=002045 +extra 00000
static const long long W_0526 = 634833118159;
// N_GEN 0962 ra.lst:1048 OBJECT 0011171700121717 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 10000
static const long long W_0527 = 16357818600;
// N_GEN 0964 ra.lst:1050 OBJECT 0000171700100350 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0528 = 13675377786880;
// N_GEN 0966 ra.lst:1052 OBJECT 0307001402200000 [LST-TESTED] N2 L:
// +АРФА/ПАУЗА=070014 +extra 00000
static const long long W_0529 = 123712892342502;
// N_GEN 0967 ra.lst:1056 OBJECT 3410204700110346 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0530 = 239694139617344;
// N_GEN 0969 ra.lst:1058 OBJECT 6640004402770100 [LST-TESTED] N2 L:
// +АРФА/ЗАПРЭК=000044 +extra 00000
static const long long W_0531 = 239693669888057;
// N_GEN 0971 ra.lst:1060 OBJECT 6640001003070071 [LST-TESTED] N2 L:
// +АРФА/ЗОБЛ=000010 +extra 00000
static const long long W_0532 = 567556460796;
// N_GEN 0973 ra.lst:1062 OBJECT 0010204500050374 [LST-TESTED] N2 L:
// +КОМАР/ЧЖДЕNQ=002045 +extra 00000
static const long long W_0533 = 17811960455;
// N_GEN 0975 ra.lst:1064 OBJECT 0000204553171207 [LST-TESTED] N2 L:
// +КОМАР/ЧЖДЕNQ=002045 +extra 00000
static const long long W_0534 = 123714381083540;
// N_GEN 0977 ra.lst:1066 OBJECT 3410217757171624 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0535 = 123164257566731;
// N_GEN 0979 ra.lst:1068 OBJECT 3400215164440013 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0536 = 13713545953280;
// N_GEN 0981 ra.lst:1070 OBJECT 0307435702200000 [LST-PROVED]
static const long long W_0537 = 567547625983;
// N_GEN 0982 ra.lst:1072 OBJECT 0010204436300777 [LST-TESTED] N2 L:
// +КОМАР/ШКЕNQ=002044 +extra 00000
static const long long W_0538 = 621898592325;
// N_GEN 0984 ra.lst:1074 OBJECT 0011031402670105 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0539 = 123712892342537;
// N_GEN 0986 ra.lst:1076 OBJECT 3410204700110411 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0540 = 13164696142881;
// N_GEN 0988 ra.lst:1078 OBJECT 0277444502302041 [LST-TESTED] N2 R:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0541 = 116548239458304;
// N_GEN 0990 ra.lst:1080 OBJECT 3240000032300000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0542 = 257835475564835;
// N_GEN 0992 ra.lst:1082 OBJECT 7247777773474443 [LST-PROVED]
static const long long W_0543 = 117098005725184;
// N_GEN 0994 ra.lst:1084 OBJECT 3250000102200000 [LST-PROVED]
static const long long W_0544 = 106102872117536;
// N_GEN 0995 ra.lst:1086 OBJECT 3010000000110440 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0545 = 13164752830466;
// N_GEN 0997 ra.lst:1088 OBJECT 0277445032500002 [LST-PROVED]
static const long long W_0546 = 258385214634272;
// N_GEN 0999 ra.lst:1090 OBJECT 7257777673574440 [LST-PROVED]
static const long long W_0547 = 4449217159182;
// N_GEN 1001 ra.lst:1092 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_0548 = 260566589407009;
// N_GEN 1003 ra.lst:1094 OBJECT 7317574300077441 [LST-TESTED] N2 R:
// +ГИДРА/ОШ9=077441 +extra 00000
static const long long W_0549 = 10463100960768;
// N_GEN 1005 ra.lst:1096 OBJECT 0230204132500000 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0550 = 106102872117536;
// N_GEN 1007 ra.lst:1098 OBJECT 3010000000110440 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0551 = 12616836120576;
// N_GEN 1009 ra.lst:1100 OBJECT 0267462602200000 [LST-PROVED]
static const long long W_0552 = 115998476763136;
// N_GEN 1010 ra.lst:1102 OBJECT 3230000000100000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0553 = 123851807691008;
// N_GEN 1012 ra.lst:1104 OBJECT 3412217700110400 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 20000
static const long long W_0554 = 13166591377696;
// N_GEN 1014 ra.lst:1106 OBJECT 0277462600100440 [LST-TESTED] N2 R:
// +КОМАР/Е24Е23=000440 +extra 00000
static const long long W_0555 = 106171597889536;
// N_GEN 1016 ra.lst:1108 OBJECT 3011000030120000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0556 = 105553116397569;
// N_GEN 1018 ra.lst:1110 OBJECT 3000000000400001 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0557 = 567547625983;
// N_GEN 1020 ra.lst:1112 OBJECT 0010204436300777 [LST-TESTED] N2 L:
// +КОМАР/ШКЕNQ=002044 +extra 00000
static const long long W_0558 = 690617320484;
// N_GEN 1022 ra.lst:1114 OBJECT 0012031400002044 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 20000
static const long long W_0559 = 18141975449871;
// N_GEN 1024 ra.lst:1116 OBJECT 0410000200110417 [LST-TESTED] N2 L:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0560 = 21541966050;
// N_GEN 1026 ra.lst:1118 OBJECT 0000240400050342 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0561 = 708737802242;
// N_GEN 1028 ra.lst:1122 OBJECT 0012240404120002 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_0562 = 17592219635983;
// N_GEN 1030 ra.lst:1124 OBJECT 0400000200110417 [LST-TESTED] N2 L:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0563 = 13126577717471;
// N_GEN 1032 ra.lst:1126 OBJECT 0277010500100337 [LST-TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0564 = 194132600463364;
// N_GEN 1034 ra.lst:1128 OBJECT 5411000454120004 [LST-TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 10000
static const long long W_0565 = 193514113630353;
// N_GEN 1036 ra.lst:1130 OBJECT 5400000400100221 [LST-TESTED] N2 L:
// +КОМАР/ПРИПОЛ=000004 +extra 00000
static const long long W_0566 = 623844130817;
// N_GEN 1038 ra.lst:1132 OBJECT 0011050000400001 [LST-TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0567 = 194063836946677;
// N_GEN 1040 ra.lst:1134 OBJECT 5410000204120365 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0568 = 193514080076088;
// N_GEN 1042 ra.lst:1136 OBJECT 5400000200100470 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0569 = 240210055821144;
// N_GEN 1044 ra.lst:1138 OBJECT 6647410303073530 [LST-PROVED]
static const long long W_0570 = 10463100960768;
// N_GEN 1046 ra.lst:1140 OBJECT 0230204132500000 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0571 = 115998476763137;
// N_GEN 1048 ra.lst:1142 OBJECT 3230000000100001 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0572 = 623491679492;
// N_GEN 1050 ra.lst:1144 OBJECT 0011045300002404 [LST-TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0573 = 106102872203322;
// N_GEN 1052 ra.lst:1146 OBJECT 3010000000360072 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0574 = 622887821405;
// N_GEN 1054 ra.lst:1148 OBJECT 0011040700360135 [LST-TESTED] N2 L:
// +КОМАР/Е48П46=000407 +extra 10000
static const long long W_0575 = 914895958084;
// N_GEN 1056 ra.lst:1150 OBJECT 0015240403070104 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_0576 = 123712892428382;
// N_GEN 1058 ra.lst:1152 OBJECT 3410204700360136 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0577 = 623743467533;
// N_GEN 1060 ra.lst:1154 OBJECT 0011047200400015 [LST-TESTED] N2 L:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0578 = 9895604867382;
// N_GEN 1062 ra.lst:1157 OBJECT 0220000000650466 [LST-TESTED] N2 R:
// +ДИСП70/НОМАРС=000465 +literal 00001 +extra 50000
static const long long W_0579 = 123841070272826;
// N_GEN 1063 ra.lst:1158 OBJECT 3412077700110472 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 20000
static const long long W_0580 = 13158739825697;
// N_GEN 1065 ra.lst:1160 OBJECT 0277370200652041 [LST-TESTED] N2 R:
// +ДИСП70/Ш1М=002041 +extra 50000
static const long long W_0581 = 229320317171650;
// N_GEN 1067 ra.lst:1162 OBJECT 6411031402673702 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0582 = 239178236952576;
// N_GEN 1069 ra.lst:1164 OBJECT 6630400566400000 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМЛ=004006 -literal 00001 +extra 00000
static const long long W_0583 = 244612612063232;
// N_GEN 1071 ra.lst:1166 OBJECT 6747451766300000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0584 = 257835475564879;
// N_GEN 1073 ra.lst:1168 OBJECT 7247777773474517 [LST-PROVED]
static const long long W_0585 = 240243314820135;
// N_GEN 1075 ra.lst:1170 OBJECT 6650000134102047 [LST-TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0586 = 2062564721747;
// N_GEN 1077 ra.lst:1172 OBJECT 0036007234002123 [LST-TESTED] N2 R:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0587 = 229248181773395;
// N_GEN 1079 ra.lst:1174 OBJECT 6410000034122123 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0588 = 622871673168;
// N_GEN 1081 ra.lst:1176 OBJECT 0011040602674520 [LST-TESTED] N2 L:
// +КОМАР/Е48П43=000406 +extra 10000
static const long long W_0589 = 240243339624446;
// N_GEN 1083 ra.lst:1178 OBJECT 6650000272577776 [LST-PROVED]
static const long long W_0590 = 262204717334528;
// N_GEN 1085 ra.lst:1180 OBJECT 7347451302200000 [LST-PROVED]
static const long long W_0591 = 549756629060;
// N_GEN 1086 ra.lst:1182 OBJECT 0010000003070104 [LST-TESTED] N2 R:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0592 = 239143779074048;
// N_GEN 1088 ra.lst:1186 OBJECT 6630000000100000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0593 = 123163874759046;
// N_GEN 1090 ra.lst:1188 OBJECT 3400212300210606 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0594 = 899976851802;
// N_GEN 1092 ra.lst:1190 OBJECT 0015061263170532 [LST-TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0595 = 246840360558639;
// N_GEN 1094 ra.lst:1192 OBJECT 7010000000360057 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0596 = 123164251161683;
// N_GEN 1096 ra.lst:1194 OBJECT 3400215134102123 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0597 = 623105925199;
// N_GEN 1098 ra.lst:1196 OBJECT 0011042400360117 [LST-TESTED] N2 L:
// +КОМАР/Е32П25=000424 +extra 10000
static const long long W_0598 = 899762147547;
// N_GEN 1100 ra.lst:1198 OBJECT 0015057600150333 [LST-TESTED] N2 L:
// +КОМАР/ЕЕ=000576 +extra 50000
static const long long W_0599 = 124057597800516;
// N_GEN 1102 ra.lst:1200 OBJECT 3415215103070104 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 50000
static const long long W_0600 = 9895621227681;
// N_GEN 1104 ra.lst:1202 OBJECT 0220000077172241 [LST-TESTED] N2 R:
// +АРФА/ДАЙШИФ=072241 +extra 00000
static const long long W_0601 = 29685658319207;
// N_GEN 1106 ra.lst:1204 OBJECT 0657767307474547 [LST-PROVED]
static const long long W_0602 = 29686681729403;
// N_GEN 1108 ra.lst:1206 OBJECT 0657777007474573 [LST-PROVED]
static const long long W_0603 = 29686799169943;
// N_GEN 1110 ra.lst:1208 OBJECT 0657777707474627 [LST-PROVED]
static const long long W_0604 = 29686631397792;
// N_GEN 1112 ra.lst:1210 OBJECT 0657776507474640 [LST-PROVED]
static const long long W_0605 = 29137194351063;
// N_GEN 1114 ra.lst:1212 OBJECT 0650001007474727 [LST-PROVED]
static const long long W_0606 = 29686715283943;
// N_GEN 1116 ra.lst:1214 OBJECT 0657777207474747 [LST-PROVED]
static const long long W_0607 = 29137278237041;
// N_GEN 1118 ra.lst:1216 OBJECT 0650001507474561 [LST-PROVED]
static const long long W_0608 = 29686799169910;
// N_GEN 1120 ra.lst:1218 OBJECT 0657777707474566 [LST-PROVED]
static const long long W_0609 = 29677236156773;
// N_GEN 1122 ra.lst:1220 OBJECT 0657670507474545 [LST-PROVED]
static const long long W_0610 = 29146556037573;
// N_GEN 1124 ra.lst:1222 OBJECT 0650106607474705 [LST-PROVED]
static const long long W_0611 = 29686765615590;
// N_GEN 1126 ra.lst:1224 OBJECT 0657777507474746 [LST-PROVED]
static const long long W_0612 = 13717958361088;
// N_GEN 1128 ra.lst:1226 OBJECT 0307476602200000 [LST-PROVED]
static const long long W_0613 = 239693601602786;
// N_GEN 1129 ra.lst:1228 OBJECT 6640000376476342 [LST-TESTED] N2 L:
// +КОМАР/НЗГИД=000003 +extra 00000
static const long long W_0614 = 13686551412736;
// N_GEN 1131 ra.lst:1230 OBJECT 0307124602200000 [LST-TESTED] N2 L:
// +АРФА/ВЫЗНЕР=071246 +extra 00000
static const long long W_0615 = 123712892428322;
// N_GEN 1132 ra.lst:1232 OBJECT 3410204700360042 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0616 = 9895621227384;
// N_GEN 1134 ra.lst:1235 OBJECT 0220000077171570 [LST-TESTED] N2 R:
// +АРФА/ГДЕЛЕН=071570 +extra 00000
static const long long W_0617 = 121428488323072;
// N_GEN 1135 ra.lst:1236 OBJECT 3347010572300000 [LST-TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0618 = 549755936856;
// N_GEN 1137 ra.lst:1238 OBJECT 0010000000360130 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0619 = 123164627367671;
// N_GEN 1139 ra.lst:1240 OBJECT 3400217767173367 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0620 = 123714368737592;
// N_GEN 1141 ra.lst:1242 OBJECT 3410217700110470 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0621 = 123164613025797;
// N_GEN 1143 ra.lst:1244 OBJECT 3400217700420005 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0622 = 2062531220607;
// N_GEN 1145 ra.lst:1246 OBJECT 0036007034152177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 50000
static const long long W_0623 = 2062507102427;
// N_GEN 1147 ra.lst:1248 OBJECT 0036006700150333 [LST-TESTED] N2 R:
// +КОМАР/Е34=000333 +extra 50000
static const long long W_0624 = 899762909252;
// N_GEN 1149 ra.lst:1252 OBJECT 0015057603070104 [LST-TESTED] N2 L:
// +КОМАР/ЕЕ=000576 +extra 50000
static const long long W_0625 = 123712892428322;
// N_GEN 1151 ra.lst:1254 OBJECT 3410204700360042 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0626 = 9895621227384;
// N_GEN 1153 ra.lst:1257 OBJECT 0220000077171570 [LST-TESTED] N2 R:
// +АРФА/ГДЕЛЕН=071570 +extra 00000
static const long long W_0627 = 121428480394279;
// N_GEN 1154 ra.lst:1258 OBJECT 3347010534102047 [LST-TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0628 = 623626018876;
// N_GEN 1156 ra.lst:1260 OBJECT 0011046300360074 [LST-TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 10000
static const long long W_0629 = 123163137308882;
// N_GEN 1158 ra.lst:1262 OBJECT 3400204703074322 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0630 = 123712892428322;
// N_GEN 1160 ra.lst:1264 OBJECT 3410204700360042 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0631 = 9895621227384;
// N_GEN 1162 ra.lst:1267 OBJECT 0220000077171570 [LST-TESTED] N2 R:
// +АРФА/ГДЕЛЕН=071570 +extra 00000
static const long long W_0632 = 121428487733249;
// N_GEN 1163 ra.lst:1268 OBJECT 3347010570100001 [LST-TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0633 = 623458246696;
// N_GEN 1165 ra.lst:1270 OBJECT 0011045100360050 [LST-TESTED] N2 L:
// +КОМАР/Е17П1=000451 +extra 10000
static const long long W_0634 = 13676317310976;
// N_GEN 1167 ra.lst:1272 OBJECT 0307010402200000 [LST-TESTED] N2 L:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0635 = 9895615984263;
// N_GEN 1168 ra.lst:1274 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0636 = 123712899646591;
// N_GEN 1170 ra.lst:1276 OBJECT 3410204734002177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0637 = 240215725842445;
// N_GEN 1172 ra.lst:1278 OBJECT 6647462500420015 [LST-PROVED]
static const long long W_0638 = 124059449820375;
// N_GEN 1174 ra.lst:1280 OBJECT 3415232734002327 [LST-TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 50000
static const long long W_0639 = 9895621227587;
// N_GEN 1176 ra.lst:1283 OBJECT 0220000077172103 [LST-TESTED] N2 R:
// +АРФА/ПРССЫЛ=072103 +extra 00000
static const long long W_0640 = 123714381083540;
// N_GEN 1177 ra.lst:1284 OBJECT 3410217757171624 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0641 = 231172511630441;
// N_GEN 1179 ra.lst:1286 OBJECT 6444001334002151 [LST-TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0642 = 10463099879424;
// N_GEN 1181 ra.lst:1288 OBJECT 0230204126400000 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_0643 = 103868437987328;
// N_GEN 1183 ra.lst:1290 OBJECT 2747370126300000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0644 = 257835475564481;
// N_GEN 1185 ra.lst:1292 OBJECT 7247777773473701 [LST-PROVED]
static const long long W_0645 = 99505826037761;
// N_GEN 1187 ra.lst:1294 OBJECT 2650000132400001 [LST-PROVED]
static const long long W_0646 = 239694089093120;
// N_GEN 1189 ra.lst:1296 OBJECT 6640004102200000 [LST-TESTED] N2 L:
// +АРФА/НЗКМЛ=000041 +extra 00000
static const long long W_0647 = 98406290718720;
// N_GEN 1190 ra.lst:1298 OBJECT 2630000000100000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0648 = 123851807691008;
// N_GEN 1192 ra.lst:1300 OBJECT 3412217700110400 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 20000
static const long long W_0649 = 12616685125632;
// N_GEN 1194 ra.lst:1302 OBJECT 0267461502200000 [LST-PROVED]
static const long long W_0650 = 99505842847746;
// N_GEN 1195 ra.lst:1304 OBJECT 2650000232500002 [LST-PROVED]
static const long long W_0651 = 258385214634375;
// N_GEN 1197 ra.lst:1306 OBJECT 7257777673574607 [LST-PROVED]
static const long long W_0652 = 13676250202112;
// N_GEN 1199 ra.lst:1308 OBJECT 0307010002200000 [LST-TESTED] N2 L:
// +АРФА/ОШЗАД=070100 +extra 00000
static const long long W_0653 = 88510686073061;
// N_GEN 1200 ra.lst:1310 OBJECT 2410000000110345 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0654 = 13126591971364;
// N_GEN 1202 ra.lst:1312 OBJECT 0277010566400044 [LST-TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0655 = 567547625983;
// N_GEN 1204 ra.lst:1316 OBJECT 0010204436300777 [LST-TESTED] N2 L:
// +КОМАР/ШКЕNQ=002044 +extra 00000
static const long long W_0656 = 621898627466;
// N_GEN 1206 ra.lst:1318 OBJECT 0011031402774612 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0657 = 553605137447;
// N_GEN 1208 ra.lst:1320 OBJECT 0010034534002047 [LST-TESTED] N2 L:
// +КОМАР/Е24=000345 +extra 00000
static const long long W_0658 = 88510686073094;
// N_GEN 1210 ra.lst:1322 OBJECT 2410000000110406 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0659 = 2062766101543;
// N_GEN 1212 ra.lst:1324 OBJECT 0036010634152047 [LST-TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 50000
static const long long W_0660 = 123163137308908;
// N_GEN 1214 ra.lst:1326 OBJECT 3400204703074354 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0661 = 244573775921152;
// N_GEN 1217 ra.lst:1329 OBJECT 6747010502200000 [LST-TESTED] N2 L:
// +АРФА/НОРВЫХ=070105 +extra 00000
static const long long W_0662 = 239694139650112;
// N_GEN 1218 ra.lst:1331 OBJECT 6640004403070100 [LST-TESTED] N2 L:
// +АРФА/ЗАПРЭК=000044 +extra 00000
static const long long W_0663 = 9895615984263;
// N_GEN 1220 ra.lst:1333 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0664 = 123712899646591;
// N_GEN 1222 ra.lst:1335 OBJECT 3410204734002177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0665 = 240215725842445;
// N_GEN 1224 ra.lst:1337 OBJECT 6647462500420015 [LST-PROVED]
static const long long W_0666 = 124059449820375;
// N_GEN 1226 ra.lst:1339 OBJECT 3415232734002327 [LST-TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 50000
static const long long W_0667 = 9895621227587;
// N_GEN 1228 ra.lst:1342 OBJECT 0220000077172103 [LST-TESTED] N2 R:
// +АРФА/ПРССЫЛ=072103 +extra 00000
static const long long W_0668 = 123714381083540;
// N_GEN 1229 ra.lst:1343 OBJECT 3410217757171624 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0669 = 231172511630441;
// N_GEN 1231 ra.lst:1345 OBJECT 6444001334002151 [LST-TESTED] N2 R:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0670 = 549763154983;
// N_GEN 1233 ra.lst:1347 OBJECT 0010000034002047 [LST-TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0671 = 13714250596352;
// N_GEN 1235 ra.lst:1349 OBJECT 0307443102200000 [LST-PROVED]
static const long long W_0672 = 240216178827277;
// N_GEN 1236 ra.lst:1351 OBJECT 6647466000420015 [LST-PROVED]
static const long long W_0673 = 124059449820375;
// N_GEN 1238 ra.lst:1353 OBJECT 3415232734002327 [LST-TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 50000
static const long long W_0674 = 553730764934;
// N_GEN 1240 ra.lst:1355 OBJECT 0010035473170206 [LST-TESTED] N2 L:
// +КОМАР/ЕТАФ=000354 +extra 00000
static const long long W_0675 = 9895615984263;
// N_GEN 1242 ra.lst:1358 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0676 = 123712892358892;
// N_GEN 1243 ra.lst:1359 OBJECT 3410204700150354 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0677 = 691161531519;
// N_GEN 1245 ra.lst:1361 OBJECT 0012035434002177 [LST-TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 20000
static const long long W_0678 = 9895621227587;
// N_GEN 1247 ra.lst:1364 OBJECT 0220000077172103 [LST-TESTED] N2 R:
// +АРФА/ПРССЫЛ=072103 +extra 00000
static const long long W_0679 = 123712892428394;
// N_GEN 1248 ra.lst:1365 OBJECT 3410204700360152 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0680 = 2199272849589;
// N_GEN 1250 ra.lst:1367 OBJECT 0040001670100265 [LST-TESTED] N2 R:
// +КОМАР/Е48=000315 -literal 00030 +extra 00000
static const long long W_0681 = 622754232263;
// N_GEN 1252 ra.lst:1369 OBJECT 0011037702673707 [LST-TESTED] N2 L:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0682 = 123163512964135;
// N_GEN 1254 ra.lst:1371 OBJECT 3400207534102047 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0683 = 2062741967089;
// N_GEN 1256 ra.lst:1373 OBJECT 0036010500110361 [LST-TESTED] N2 R:
// +КОМАР/Е12=000361 +extra 10000
static const long long W_0684 = 123163143865471;
// N_GEN 1258 ra.lst:1375 OBJECT 3400204734102177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0685 = 9895617033108;
// N_GEN 1260 ra.lst:1378 OBJECT 0220000057171624 [LST-TESTED] N2 R:
// +АРФА/ДАЙГКЛ=071624 +extra 00000
static const long long W_0686 = 123164257566731;
// N_GEN 1261 ra.lst:1381 OBJECT 3400215164440013 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0687 = 13710979039232;
// N_GEN 1263 ra.lst:1383 OBJECT 0307412602200000 [LST-PROVED]
static const long long W_0688 = 231172571331009;
// N_GEN 1265 ra.lst:1386 OBJECT 6444001677574701 [LST-PROVED]
static const long long W_0689 = 262206761074693;
// N_GEN 1267 ra.lst:1388 OBJECT 7347470466400005 [LST-PROVED]
static const long long W_0690 = 258385214601668;
// N_GEN 1269 ra.lst:1390 OBJECT 7257777673474704 [LST-TESTED] N2 L:
// -АРФА/ОШИМЯО=000002 +extra 00000
static const long long W_0691 = 257835509119428;
// N_GEN 1271 ra.lst:1392 OBJECT 7250000173474704 [LST-TESTED] N2 L:
// +АРФА/ОШИМЯО=000002 -АРФА/ОБЛНЕТ=000001 +extra 00000
static const long long W_0692 = 258384929388996;
// N_GEN 1273 ra.lst:1394 OBJECT 7257775573474704 [LST-TESTED] N2 L:
// +АРФА/ОБЛНЕТ=000001 -АРФА/ОБЛКТЛ=000024 +extra 00000
static const long long W_0693 = 257835744000452;
// N_GEN 1275 ra.lst:1396 OBJECT 7250001773474704 [LST-TESTED] N2 L:
// +АРФА/ОБЛКТЛ=000024 -АРФА/ОШШИФР=000005 +extra 00000
static const long long W_0694 = 239693583810557;
// N_GEN 1277 ra.lst:1398 OBJECT 6640000272577775 [LST-TESTED] N2 R:
// +АРФА/ОШШИФР=000005 -АРФА/ЗОБЛ=000010 +extra 00000
static const long long W_0695 = 262206761074689;
// N_GEN 1279 ra.lst:1400 OBJECT 7347470466400001 [LST-PROVED]
static const long long W_0696 = 258385214601668;
// N_GEN 1281 ra.lst:1402 OBJECT 7257777673474704 [LST-TESTED] N2 L:
// +АРФА/ЗОБЛ=000010 -АРФА/НЕТТОМ=000012 +extra 00000
static const long long W_0697 = 258385046829508;
// N_GEN 1283 ra.lst:1404 OBJECT 7257776473474704 [LST-TESTED] N2 L:
// +АРФА/НЕТТОМ=000012 -АРФА/ЖДИОБЛ=000026 +extra 00000
static const long long W_0698 = 239969501872131;
// N_GEN 1285 ra.lst:1406 OBJECT 6644010072500003 [LST-TESTED] N2 L:
// +АРФА/ЧУЖИНФ=040100 +extra 00000
static const long long W_0699 = 262165891776515;
// N_GEN 1287 ra.lst:1408 OBJECT 7347010066400003 [LST-TESTED] N2 L:
// +АРФА/ОШЗАД=070100 +extra 00000
static const long long W_0700 = 258385130715588;
// N_GEN 1289 ra.lst:1410 OBJECT 7257777173474704 [LST-TESTED] N2 L:
// +АРФА/НЕТПРА=000023 -АРФА/ВНЗАН=000032 +extra 00000
static const long long W_0701 = 239693667663887;
// N_GEN 1291 ra.lst:1412 OBJECT 6640000772500017 [LST-TESTED] N2 R:
// +АРФА/ВНЗАН=000032 -АРФА/БОЛ12=000013 +extra 00000
static const long long W_0702 = 262206747377664;
// N_GEN 1293 ra.lst:1414 OBJECT 7347470402200000 [LST-PROVED]
static const long long W_0703 = 4449217159182;
// N_GEN 1295 ra.lst:1417 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_0704 = 260566589407006;
// N_GEN 1297 ra.lst:1419 OBJECT 7317574300077436 [LST-TESTED] N2 R:
// +ГИДРА/ОШ8=077436 +extra 00000
static const long long W_0705 = 239693650919377;
// N_GEN 1299 ra.lst:1421 OBJECT 6640000672577721 [LST-TESTED] N2 R:
// -АРФА/ОШВИРТ=000057 +extra 00000
static const long long W_0706 = 262206761615373;
// N_GEN 1301 ra.lst:1423 OBJECT 7347470470440015 [LST-PROVED]
static const long long W_0707 = 240244080013376;
// N_GEN 1303 ra.lst:1425 OBJECT 6650005703070100 [LST-TESTED] N2 L:
// +АРФА/ОШВИРТ=000057 +extra 00000
static const long long W_0708 = 2336681128004;
// N_GEN 1305 ra.lst:1427 OBJECT 0042001503070104 [LST-TESTED] N2 R:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0709 = 9895615984263;
// N_GEN 1307 ra.lst:1429 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0710 = 240216799584269;
// N_GEN 1309 ra.lst:1431 OBJECT 6647472500420015 [LST-PROVED]
static const long long W_0711 = 124059449820375;
// N_GEN 1311 ra.lst:1433 OBJECT 3415232734002327 [LST-TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 50000
static const long long W_0712 = 123712899646591;
// N_GEN 1313 ra.lst:1435 OBJECT 3410204734002177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0713 = 622837489740;
// N_GEN 1315 ra.lst:1437 OBJECT 0011040400360114 [LST-TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0714 = 123163153069123;
// N_GEN 1317 ra.lst:1439 OBJECT 3400204777172103 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0715 = 123714381083540;
// N_GEN 1319 ra.lst:1441 OBJECT 3410217757171624 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0716 = 123164257566731;
// N_GEN 1321 ra.lst:1443 OBJECT 3400215164440013 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_0717 = 133599236150418;
// N_GEN 1323 ra.lst:1447 OBJECT 3630077700652222 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0718 = 2199273033737;
// N_GEN 1325 ra.lst:1449 OBJECT 0040001670650011 [LST-PROVED]
static const long long W_0719 = 21541982446;
// N_GEN 1327 ra.lst:1451 OBJECT 0000240400110356 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0720 = 2062708376837;
// N_GEN 1329 ra.lst:1453 OBJECT 0036010300002405 [LST-TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0721 = 571297796403;
// N_GEN 1331 ra.lst:1455 OBJECT 0010240400110463 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0722 = 2062456771845;
// N_GEN 1333 ra.lst:1457 OBJECT 0036006400152405 [LST-TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_0723 = 124056497030183;
// N_GEN 1335 ra.lst:1459 OBJECT 3415204734002047 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 50000
static const long long W_0724 = 152249024935128;
// N_GEN 1337 ra.lst:1461 OBJECT 4247407503072330 [LST-TESTED] N2 R:
// +АРФА/ХОЗПАР=072330 +extra 00000
static const long long W_0725 = 2336681062468;
// N_GEN 1339 ra.lst:1463 OBJECT 0042001502670104 [LST-TESTED] N2 R:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0726 = 239969487319104;
// N_GEN 1341 ra.lst:1465 OBJECT 6644010003070100 [LST-TESTED] N2 L:
// +АРФА/ЧУЖИНФ=040100 +extra 00000
static const long long W_0727 = 240217068019725;
// N_GEN 1343 ra.lst:1467 OBJECT 6647474500420015 [LST-PROVED]
static const long long W_0728 = 124059449820375;
// N_GEN 1345 ra.lst:1469 OBJECT 3415232734002327 [LST-TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 50000
static const long long W_0729 = 123712899646591;
// N_GEN 1347 ra.lst:1471 OBJECT 3410204734002177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0730 = 9895621227587;
// N_GEN 1349 ra.lst:1474 OBJECT 0220000077172103 [LST-TESTED] N2 R:
// +АРФА/ПРССЫЛ=072103 +extra 00000
static const long long W_0731 = 123714381083540;
// N_GEN 1350 ra.lst:1475 OBJECT 3410217757171624 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0732 = 231172512252415;
// N_GEN 1352 ra.lst:1477 OBJECT 6444001336300777 [LST-TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0733 = 9895604868242;
// N_GEN 1354 ra.lst:1480 OBJECT 0220000000652222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
static const long long W_0734 = 2199273033737;
// N_GEN 1355 ra.lst:1481 OBJECT 0040001670650011 [LST-PROVED]
static const long long W_0735 = 21541982446;
// N_GEN 1357 ra.lst:1483 OBJECT 0000240400110356 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0736 = 2062715716647;
// N_GEN 1359 ra.lst:1485 OBJECT 0036010334002047 [LST-TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0737 = 571297796403;
// N_GEN 1361 ra.lst:1487 OBJECT 0010240400110463 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0738 = 2062262785063;
// N_GEN 1363 ra.lst:1489 OBJECT 0036005034152047 [LST-TESTED] N2 R:
// +КОМАР/РАЯ=002047 +extra 50000
static const long long W_0739 = 123163145566277;
// N_GEN 1365 ra.lst:1491 OBJECT 3400204742474105 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0740 = 13696248643584;
// N_GEN 1367 ra.lst:1493 OBJECT 0307235002200000 [LST-TESTED] N2 L:
// +АРФА/ПРАПАР=072350 +extra 00000
static const long long W_0741 = 244573574821092;
// N_GEN 1369 ra.lst:1496 OBJECT 6747007103072344 [LST-TESTED] N2 L:
// +АРФА/КОЗАД=070071 +extra 00000
static const long long W_0742 = 13717958361088;
// N_GEN 1371 ra.lst:1498 OBJECT 0307476602200000 [LST-PROVED]
static const long long W_0743 = 257809472167950;
// N_GEN 1372 ra.lst:1500 OBJECT 7247476200420016 [LST-PROVED]
static const long long W_0744 = 124059449820375;
// N_GEN 1374 ra.lst:1502 OBJECT 3415232734002327 [LST-TESTED] N2 L:
// +КОМАР/АДРОШ=002327 +extra 50000
static const long long W_0745 = 123712899646591;
// N_GEN 1376 ra.lst:1504 OBJECT 3410204734002177 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0746 = 9895621227587;
// N_GEN 1378 ra.lst:1507 OBJECT 0220000077172103 [LST-TESTED] N2 R:
// +АРФА/ПРССЫЛ=072103 +extra 00000
static const long long W_0747 = 123714381083540;
// N_GEN 1379 ra.lst:1508 OBJECT 3410217757171624 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0748 = 257285734563843;
// N_GEN 1381 ra.lst:1512 OBJECT 7240000064100003 [LST-TESTED] N2 R:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0749 = 622838118895;
// N_GEN 1383 ra.lst:1514 OBJECT 0011040402674757 [LST-TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_0750 = 257835494080512;
// N_GEN 1385 ra.lst:1516 OBJECT 7250000102200000 [LST-PROVED]
static const long long W_0751 = 229248224760078;
// N_GEN 1386 ra.lst:1518 OBJECT 6410000300110416 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0752 = 12618377625602;
// N_GEN 1388 ra.lst:1520 OBJECT 0267476172500002 [LST-PROVED]
static const long long W_0753 = 2336697905220;
// N_GEN 1390 ra.lst:1522 OBJECT 0042001603070104 [LST-TESTED] N2 R:
// +АРФА/ОТВЗАД=070104 +extra 00000
static const long long W_0754 = 244573574821826;
// N_GEN 1392 ra.lst:1524 OBJECT 6747007103073702 [LST-TESTED] N2 L:
// +АРФА/КОЗАД=070071 +extra 00000
static const long long W_0755 = 275423301498726;
// N_GEN 1394 ra.lst:1526 OBJECT 7647737403073546 [LST-TESTED] N2 L:
// +АРХИН/Э53=077374 +extra 00000
static const long long W_0756 = 275422328420198;
// N_GEN 1396 ra.lst:1528 OBJECT 7647730203073546 [LST-TESTED] N2 L:
// +АРХИН/Э62=077302 +extra 00000
static const long long W_0757 = 275419308521318;
// N_GEN 1398 ra.lst:1530 OBJECT 7647701603073546 [LST-TESTED] N2 L:
// +АРХИН/Э72=077016 +extra 00000
static const long long W_0758 = 239694290645056;
// N_GEN 1400 ra.lst:1532 OBJECT 6640005503070100 [LST-TESTED] N2 L:
// +АРФА/СНЯПОЛ=000055 +extra 00000
static const long long W_0759 = 566113636590;
// N_GEN 1402 ra.lst:1534 OBJECT 0010171700110356 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0760 = 12618563625935;
// N_GEN 1404 ra.lst:1536 OBJECT 0267477500121717 [LST-TESTED] N2 R:
// +КОМАР/РЕЖИМЫ=001717 +extra 20000
static const long long W_0761 = 16357818932;
// N_GEN 1406 ra.lst:1538 OBJECT 0000171700101064 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0762 = 12618577870849;
// N_GEN 1408 ra.lst:1540 OBJECT 0267477566400001 [LST-TESTED] N2 R:
// +КОМАР/НЗАРХ=000001 +extra 00000
static const long long W_0763 = 275410483704486;
// N_GEN 1410 ra.lst:1542 OBJECT 7647600003071246 [LST-TESTED] N2 L:
// +АРХИН/РСМДАТ=076000 +extra 00000
static const long long W_0764 = 9895620178643;
// N_GEN 1412 ra.lst:1544 OBJECT 0220000073171323 [LST-TESTED] N2 R:
// +АРФА/ВЫХНЕР=071323 +extra 00000
static const long long W_0765 = 9895615984263;
// N_GEN 1414 ra.lst:1546 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0766 = 559885906269;
// N_GEN 1416 ra.lst:1548 OBJECT 0010113363170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0767 = 10131931140;
// N_GEN 1418 ra.lst:1550 OBJECT 0000113372200004 [LST-TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0768 = 46179488956416;
// N_GEN 1420 ra.lst:1552 OBJECT 1240000002200000 [LST-PROVED]
static const long long W_0769 = 35734127939844;
// N_GEN 1421 ra.lst:1554 OBJECT 1010000000110404 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0770 = 12619018698753;
// N_GEN 1423 ra.lst:1556 OBJECT 0267503010100001 [LST-TESTED] N2 R:
// +КОМАР/СВЕВТ=000001 +extra 00000
static const long long W_0771 = 2062926516540;
// N_GEN 1425 ra.lst:1558 OBJECT 0036012000110474 [LST-TESTED] N2 R:
// +КОМАР/Е4П1=000474 +extra 10000
static const long long W_0772 = 13168774512640;
// N_GEN 1427 ra.lst:1560 OBJECT 0277503010100000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0773 = 622183807512;
// N_GEN 1429 ra.lst:1562 OBJECT 0011033502675030 [LST-TESTED] N2 L:
// +КОМАР/Е32=000335 +extra 10000
static const long long W_0774 = 35734128025700;
// N_GEN 1431 ra.lst:1564 OBJECT 1010000000360144 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0775 = 899736535072;
// N_GEN 1433 ra.lst:1566 OBJECT 0015057436400040 [LST-TESTED] N2 L:
// +КОМАР/ДЗКВТО=000574 +extra 50000
static const long long W_0776 = 9895604813944;
// N_GEN 1435 ra.lst:1569 OBJECT 0220000000500170 [LST-PROVED]
static const long long W_0777 = 134140503259672;
// N_GEN 1436 ra.lst:1570 OBJECT 3640000502775030 [LST-TESTED] N2 L:
// +КОМАР/НКАН60=000005 +extra 00000
static const long long W_0778 = 556413022554;
// N_GEN 1438 ra.lst:1572 OBJECT 0010061463170532 [LST-TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 00000
static const long long W_0779 = 248764557820315;
// N_GEN 1440 ra.lst:1576 OBJECT 7044000306400633 [LST-TESTED] N2 R:
// +КОМАР/НКЛЮ=000633 +extra 00000
static const long long W_0780 = 53326313988705;
// N_GEN 1442 ra.lst:1578 OBJECT 1410000000121141 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/КЛЮВ
static const long long W_0781 = 13168656646559;
// N_GEN 1444 ra.lst:1580 OBJECT 0277502106400637 [LST-TESTED] N2 R:
// +КОМАР/ДРВЛАД=000637 +extra 00000
static const long long W_0782 = 53326364320323;
// N_GEN 1446 ra.lst:1582 OBJECT 1410000300121103 [LST-TESTED] N2 L:
// +КОМАР/ВЛАМАШ=000003 +extra 00000
static const long long W_0783 = 13168658120708;
// N_GEN 1448 ra.lst:1584 OBJECT 0277502114100004 [LST-TESTED] N2 R:
// +КОМАР/ВЛАМАШ=000003 +literal 00001 +extra 00000
static const long long W_0784 = 696926304883;
// N_GEN 1450 ra.lst:1586 OBJECT 0012110402675163 [LST-TESTED] N2 L:
// +КОМАР/ВЛЭВМ=001103 +literal 00001 +extra 20000
static const long long W_0785 = 553465716736;
// N_GEN 1452 ra.lst:1588 OBJECT 0010033510120000 [LST-TESTED] N2 L:
// +КОМАР/Е32=000335 +extra 00000
static const long long W_0786 = 35184372211812;
// N_GEN 1454 ra.lst:1590 OBJECT 1000000000360144 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0787 = 9895619130726;
// N_GEN 1456 ra.lst:1593 OBJECT 0220000067172546 [LST-TESTED] N2 R:
// +АРФА/ИЗ8В10=072546 +extra 00000
static const long long W_0788 = 2062389662114;
// N_GEN 1457 ra.lst:1594 OBJECT 0036006000150642 [LST-TESTED] N2 R:
// +КОМАР/ПОДТОМ=000642 +extra 50000
static const long long W_0789 = 17592203055503;
// N_GEN 1459 ra.lst:1596 OBJECT 0400000100710617 [LST-TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0790 = 9895604883855;
// N_GEN 1461 ra.lst:1599 OBJECT 0220000000710617 [LST-TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0791 = 556413022720;
// N_GEN 1462 ra.lst:1600 OBJECT 0010061463171000 [LST-TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 00000
static const long long W_0792 = 46729294651394;
// N_GEN 1464 ra.lst:1602 OBJECT 1250000300420002 [LST-TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_0793 = 623660235265;
// N_GEN 1466 ra.lst:1604 OBJECT 0011046502775001 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0794 = 559885906393;
// N_GEN 1468 ra.lst:1606 OBJECT 0010113363170731 [LST-TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_0795 = 9895620178124;
// N_GEN 1470 ra.lst:1609 OBJECT 0220000073170314 [LST-TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_0796 = 566113636592;
// N_GEN 1471 ra.lst:1610 OBJECT 0010171700110360 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0797 = 12620473696257;
// N_GEN 1473 ra.lst:1612 OBJECT 0267515666400001 [LST-TESTED] N2 R:
// +КОМАР/НЗАРХ=000001 +extra 00000
static const long long W_0798 = 9895621227174;
// N_GEN 1475 ra.lst:1615 OBJECT 0220000077171246 [LST-TESTED] N2 R:
// +АРФА/ВЫЗНЕР=071246 +extra 00000
static const long long W_0799 = 9895615984263;
// N_GEN 1476 ra.lst:1617 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0800 = 186916976755271;
// N_GEN 1477 ra.lst:1618 OBJECT 5240000000101107 [LST-TESTED] N2 R:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0801 = 9895618081117;
// N_GEN 1479 ra.lst:1621 OBJECT 0220000063170535 [LST-TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_0802 = 9795944449;
// N_GEN 1480 ra.lst:1622 OBJECT 0000110770440001 [LST-TESTED] N2 L:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0803 = 248764551724181;
// N_GEN 1482 ra.lst:1624 OBJECT 7044000257176225 [LST-TESTED] N2 R:
// +АРХИН/ЧИСТВВ=076225 +extra 00000
static const long long W_0804 = 559583916505;
// N_GEN 1484 ra.lst:1626 OBJECT 0010111163170731 [LST-TESTED] N2 L:
// +КОМАР/ЧТБК=001111 +extra 00000
static const long long W_0805 = 9895620178643;
// N_GEN 1486 ra.lst:1629 OBJECT 0220000073171323 [LST-TESTED] N2 R:
// +АРФА/ВЫХНЕР=071323 +extra 00000
static const long long W_0806 = 64319319080968;
// N_GEN 1487 ra.lst:1630 OBJECT 1647760212500010 [LST-PROVED]
static const long long W_0807 = 35734245380410;
// N_GEN 1489 ra.lst:1632 OBJECT 1010000700110472 [LST-TESTED] N2 L:
// +КОМАР/ВРЕВВ=000007 +extra 00000
static const long long W_0808 = 12620375654404;
// N_GEN 1491 ra.lst:1634 OBJECT 0267515100400004 [LST-PROVED]
static const long long W_0809 = 35734228603136;
// N_GEN 1493 ra.lst:1636 OBJECT 1010000600110400 [LST-TESTED] N2 L:
// +КОМАР/ШКОВВ=000006 +extra 00000
static const long long W_0810 = 12620384567296;
// N_GEN 1495 ra.lst:1638 OBJECT 0267515142400000 [LST-PROVED]
static const long long W_0811 = 35734128025670;
// N_GEN 1497 ra.lst:1642 OBJECT 1010000000360106 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/КВВОД
static const long long W_0812 = 623659504009;
// N_GEN 1499 ra.lst:1644 OBJECT 0011046500150611 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0813 = 9895618081117;
// N_GEN 1501 ra.lst:1647 OBJECT 0220000063170535 [LST-TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_0814 = 123163151319045;
// N_GEN 1502 ra.lst:1648 OBJECT 3400204770440005 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0815 = 256186853752832;
// N_GEN 1504 ra.lst:1650 OBJECT 7220004632400000 [LST-TESTED] N2 L:
// +В3В4/ИМЕНА=000046 +extra 00000
static const long long W_0816 = 106102872117510;
// N_GEN 1506 ra.lst:1652 OBJECT 3010000000110406 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/МАСВВ
static const long long W_0817 = 12620130189312;
// N_GEN 1508 ra.lst:1654 OBJECT 0267513230100000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/МАСВВ
static const long long W_0818 = 622418688601;
// N_GEN 1510 ra.lst:1656 OBJECT 0011035302675131 [LST-TESTED] N2 L:
// +КОМАР/Е18=000353 +extra 10000
static const long long W_0819 = 2336529440833;
// N_GEN 1512 ra.lst:1658 OBJECT 0042000400360101 [LST-PROVED]
static const long long W_0820 = 2199174352896;
// N_GEN 1514 ra.lst:1660 OBJECT 0040001100310000 [LST-PROVED]
static const long long W_0821 = 274878310382135;
// N_GEN 1516 ra.lst:1662 OBJECT 7640003002775067 [LST-PROVED]
static const long long W_0822 = 274877917102079;
// N_GEN 1518 ra.lst:1664 OBJECT 7640000046577777 [LST-PROVED]
static const long long W_0823 = 37727153192960;
// N_GEN 1520 ra.lst:1666 OBJECT 1045001144100000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/КВВОД
static const long long W_0824 = 265945448747599;
// N_GEN 1522 ra.lst:1668 OBJECT 7436010000111117 [LST-TESTED] N2 R:
// +КОМАР/МАССС=001117 +extra 10000
static const long long W_0825 = 12620119471015;
// N_GEN 1524 ra.lst:1670 OBJECT 0267513157171647 [LST-TESTED] N2 R:
// +АРФА/ДАЙГКО=071647 +extra 00000
static const long long W_0826 = 229248258314547;
// N_GEN 1526 ra.lst:1672 OBJECT 6410000500110463 [LST-TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0827 = 12620116131841;
// N_GEN 1528 ra.lst:1674 OBJECT 0267513142400001 [LST-PROVED]
static const long long W_0828 = 123163509817548;
// N_GEN 1530 ra.lst:1676 OBJECT 3400207520100314 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0829 = 35802950180870;
// N_GEN 1532 ra.lst:1678 OBJECT 1011000610120006 [LST-TESTED] N2 L:
// +КОМАР/ШКОВВ=000006 +extra 10000
static const long long W_0830 = 35184472785131;
// N_GEN 1534 ra.lst:1680 OBJECT 1000000600100353 [LST-TESTED] N2 L:
// +КОМАР/ШКОВВ=000006 +extra 00000
static const long long W_0831 = 106171597889536;
// N_GEN 1536 ra.lst:1682 OBJECT 3011000030120000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/МАСВВ
static const long long W_0832 = 105553131634687;
// N_GEN 1538 ra.lst:1684 OBJECT 3000000072477777 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/МАСВВ
static const long long W_0833 = 97856549584907;
// N_GEN 1540 ra.lst:1686 OBJECT 2620000070100013 [LST-TESTED] N2 R:
// +КОМАР/ЯЧМЛ=000012 +literal 00001 +extra 00000
static const long long W_0834 = 275427578994750;
// N_GEN 1542 ra.lst:1688 OBJECT 7647777300360076 [LST-PROVED]
static const long long W_0835 = 21548277760;
// N_GEN 1544 ra.lst:1690 OBJECT 0000240430120000 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0836 = 622871673417;
// N_GEN 1546 ra.lst:1692 OBJECT 0011040602675111 [LST-TESTED] N2 L:
// +КОМАР/Е48П43=000406 +extra 10000
static const long long W_0837 = 571297882168;
// N_GEN 1548 ra.lst:1694 OBJECT 0010240400360070 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0838 = 281450346707521;
// N_GEN 1550 ra.lst:1696 OBJECT 7777510373775101 [LST-PROVED]
static const long long W_0839 = 4449217159182;
// N_GEN 1552 ra.lst:1698 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_0840 = 260566589407012;
// N_GEN 1554 ra.lst:1700 OBJECT 7317574300077444 [LST-TESTED] N2 R:
// +ГИДРА/ОШ10=077444 +extra 00000
static const long long W_0841 = 222101382004738;
// N_GEN 1556 ra.lst:1702 OBJECT 6240000176500002 [LST-PROVED]
static const long long W_0842 = 2336713904366;
// N_GEN 1558 ra.lst:1706 OBJECT 0042001700110356 [LST-TESTED] N2 R:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0843 = 12619922178051;
// N_GEN 1560 ra.lst:1708 OBJECT 0267511576500003 [LST-PROVED]
static const long long W_0844 = 222101349400576;
// N_GEN 1562 ra.lst:1710 OBJECT 6240000002200000 [LST-PROVED]
static const long long W_0845 = 256186241318913;
// N_GEN 1563 ra.lst:1712 OBJECT 7220000172200001 [LST-PROVED]
static const long long W_0846 = 222651121074174;
// N_GEN 1565 ra.lst:1714 OBJECT 6250000076577776 [LST-PROVED]
static const long long W_0847 = 2336713990204;
// N_GEN 1567 ra.lst:1716 OBJECT 0042001700360074 [LST-PROVED]
static const long long W_0848 = 2199241392427;
// N_GEN 1569 ra.lst:1718 OBJECT 0040001500100453 [LST-TESTED] N2 R:
// +КОМАР/Е16П1=000453 +extra 00000
static const long long W_0849 = 691201499200;
// N_GEN 1571 ra.lst:1720 OBJECT 0012035664360100 [LST-TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 20000
static const long long W_0850 = 21566096445;
// N_GEN 1573 ra.lst:1722 OBJECT 0000240534102075 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_0851 = 897329451247;
// N_GEN 1575 ra.lst:1724 OBJECT 0015035500150357 [LST-TESTED] N2 L:
// +КОМАР/Е16=000355 +extra 50000
static const long long W_0852 = 897393483840;
// N_GEN 1577 ra.lst:1726 OBJECT 0015036064360100 [LST-TESTED] N2 L:
// +КОМАР/Е13=000360 +extra 50000
static const long long W_0853 = 21555118080;
// N_GEN 1579 ra.lst:1728 OBJECT 0000240462200000 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0854 = 88510686090501;
// N_GEN 1581 ra.lst:1730 OBJECT 2410000000152405 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/МАСВВ
static const long long W_0855 = 708753544452;
// N_GEN 1583 ra.lst:1732 OBJECT 0012240500152404 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 20000
static const long long W_0856 = 221001842425856;
// N_GEN 1585 ra.lst:1734 OBJECT 6220000024000000 [LST-TESTED] N2 R: NO ADDRESS
// for КОМАР/МАСВВ
static const long long W_0857 = 82463360449117;
// N_GEN 1587 ra.lst:1736 OBJECT 2257777723475135 [LST-PROVED]
static const long long W_0858 = 106102872203352;
// N_GEN 1589 ra.lst:1738 OBJECT 3010000000360130 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/МАСВВ
static const long long W_0859 = 623743467534;
// N_GEN 1591 ra.lst:1740 OBJECT 0011047200400016 [LST-TESTED] N2 L:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0860 = 248833326742064;
// N_GEN 1593 ra.lst:1742 OBJECT 7045000603075060 [LST-PROVED]
static const long long W_0861 = 156656231023175;
// N_GEN 1595 ra.lst:1744 OBJECT 4347513700101107 [LST-TESTED] N2 R:
// +КОМАР/ЧТКВВ=001107 +extra 00000
static const long long W_0862 = 9895618081169;
// N_GEN 1597 ra.lst:1747 OBJECT 0220000063170621 [LST-TESTED] N2 R:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_0863 = 90435049627650;
// N_GEN 1598 ra.lst:1748 OBJECT 2444001500420002 [LST-PROVED]
static const long long W_0864 = 2062708412728;
// N_GEN 1600 ra.lst:1750 OBJECT 0036010300110470 [LST-TESTED] N2 R:
// +КОМАР/Е7П1=000470 +extra 10000
static const long long W_0865 = 2199226712070;
// N_GEN 1602 ra.lst:1752 OBJECT 0040001410100006 [LST-TESTED] N2 R:
// +КОМАР/ШКОВВ=000006 +extra 00000
static const long long W_0866 = 898503844147;
// N_GEN 1604 ra.lst:1754 OBJECT 0015046300120463 [LST-TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 50000
static const long long W_0867 = 13170064261348;
// N_GEN 1606 ra.lst:1756 OBJECT 0277514500100344 [LST-TESTED] N2 R:
// +КОМАР/ЕВКЛ=000344 +extra 00000
static const long long W_0868 = 13719854186496;
// N_GEN 1608 ra.lst:1758 OBJECT 0307514702200000 [LST-PROVED]
static const long long W_0869 = 622771010151;
// N_GEN 1609 ra.lst:1760 OBJECT 0011040002675147 [LST-TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_0870 = 186916993531904;
// N_GEN 1611 ra.lst:1762 OBJECT 5240000100100000 [LST-PROVED]
static const long long W_0871 = 9895604854874;
// N_GEN 1613 ra.lst:1764 OBJECT 0220000000620132 [LST-PROVED]
static const long long W_0872 = 123712905736665;
// N_GEN 1615 ra.lst:1766 OBJECT 3410204763170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0873 = 46729382591015;
// N_GEN 1617 ra.lst:1768 OBJECT 1250001017775047 [LST-PROVED]
static const long long W_0874 = 566113652975;
// N_GEN 1619 ra.lst:1772 OBJECT 0010171700150357 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0875 = 192390577037551;
// N_GEN 1621 ra.lst:1774 OBJECT 5357515400120357 [LST-TESTED] N2 R:
// +КОМАР/ЕЖДУВТ=000357 +extra 20000
static const long long W_0876 = 16357819109;
// N_GEN 1623 ra.lst:1776 OBJECT 0000171700101345 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0877 = 9647489024;
// N_GEN 1625 ra.lst:1778 OBJECT 0000107702200000 [LST-TESTED] N2 L:
// +КОМАР/ВРЕМВТ=001077 +extra 00000
static const long long W_0878 = 9895611789434;
// N_GEN 1626 ra.lst:1780 OBJECT 0220000033170172 [LST-TESTED] N2 R:
// +АРФА/ОСВВСЕ=070172 +extra 00000
static const long long W_0879 = 9895620178124;
// N_GEN 1628 ra.lst:1783 OBJECT 0220000073170314 [LST-TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_0880 = 553597834191;
// N_GEN 1629 ra.lst:1784 OBJECT 0010034500111717 [LST-TESTED] N2 L:
// +КОМАР/ЕЖДУ60=000345 +extra 00000
static const long long W_0881 = 703552553935;
// N_GEN 1631 ra.lst:1786 OBJECT 0012171700001717 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 20000
static const long long W_0882 = 553598611468;
// N_GEN 1633 ra.lst:1788 OBJECT 0010034503070014 [LST-TESTED] N2 L:
// +КОМАР/ЕЖДУ60=000345 +extra 00000
static const long long W_0883 = 35734127956189;
// N_GEN 1635 ra.lst:1790 OBJECT 1010000000150335 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_0884 = 690904629248;
// N_GEN 1637 ra.lst:1792 OBJECT 0012033510000000 [LST-TESTED] N2 L:
// +КОМАР/Е32=000335 +extra 20000
static const long long W_0885 = 10774151169;
// N_GEN 1639 ra.lst:1794 OBJECT 0000120214100001 [LST-TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 00000
static const long long W_0886 = 10807705602;
// N_GEN 1641 ra.lst:1796 OBJECT 0000120414100002 [LST-TESTED] N2 L:
// +КОМАР/ПЗГЛВТ=001204 +extra 00000
static const long long W_0887 = 10821337233;
// N_GEN 1643 ra.lst:1798 OBJECT 0000120500100221 [LST-TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_0888 = 623844122671;
// N_GEN 1645 ra.lst:1800 OBJECT 0011050000360057 [LST-TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0889 = 36077744160769;
// N_GEN 1647 ra.lst:1802 OBJECT 1015000110000001 [LST-TESTED] N2 L:
// +КОМАР/СВЕВТ=000001 +extra 50000
static const long long W_0890 = 10787783259;
// N_GEN 1649 ra.lst:1804 OBJECT 0000120300101133 [LST-TESTED] N2 L:
// +КОМАР/ПСВЕВТ=001203 +extra 00000
static const long long W_0891 = 9895618081166;
// N_GEN 1651 ra.lst:1807 OBJECT 0220000063170616 [LST-TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_0892 = 9895620178124;
// N_GEN 1652 ra.lst:1809 OBJECT 0220000073170314 [LST-TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_0893 = 560543600869;
// N_GEN 1653 ra.lst:1810 OBJECT 0010120300110345 [LST-TESTED] N2 L:
// +КОМАР/ПСВЕВТ=001203 +extra 00000
static const long long W_0894 = 12620792463363;
// N_GEN 1655 ra.lst:1812 OBJECT 0267520166400003 [LST-TESTED] N2 R:
// +КОМАР/НЗГИД=000003 +extra 00000
static const long long W_0895 = 275412966732454;
// N_GEN 1657 ra.lst:1814 OBJECT 7647622403071246 [LST-TESTED] N2 L:
// +ГИДРА/ЧИСТКА=076224 +extra 00000
static const long long W_0896 = 9895620178643;
// N_GEN 1659 ra.lst:1816 OBJECT 0220000073171323 [LST-TESTED] N2 R:
// +АРФА/ВЫХНЕР=071323 +extra 00000
static const long long W_0897 = 549756403712;
// N_GEN 1661 ra.lst:1818 OBJECT 0010000002200000 [LST-PROVED]
static const long long W_0898 = 900010406237;
// N_GEN 1662 ra.lst:1820 OBJECT 0015061463170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 50000
static const long long W_0899 = 123164997255184;
// N_GEN 1664 ra.lst:1822 OBJECT 3400222572200020 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0900 = 151732614725760;
// N_GEN 1666 ra.lst:1824 OBJECT 4240000046400200 [LST-PROVED]
static const long long W_0901 = 141287261698701;
// N_GEN 1668 ra.lst:1826 OBJECT 4010000102675215 [LST-TESTED] N2 L:
// +КОМАР/ССЫЛКА=000001 +extra 00000
static const long long W_0902 = 622586493581;
// N_GEN 1670 ra.lst:1828 OBJECT 0011036502775215 [LST-TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 10000
static const long long W_0903 = 141287260983887;
// N_GEN 1672 ra.lst:1830 OBJECT 4010000100111117 [LST-TESTED] N2 L:
// +КОМАР/ССЫЛКА=000001 +extra 00000
static const long long W_0904 = 9895619131114;
// N_GEN 1674 ra.lst:1833 OBJECT 0220000067173352 [LST-TESTED] N2 R:
// +АРФА/ДГКП=073352 +extra 00000
static const long long W_0905 = 9895617033127;
// N_GEN 1675 ra.lst:1837 OBJECT 0220000057171647 [LST-TESTED] N2 R:
// +АРФА/ДАЙГКО=071647 +extra 00000
static const long long W_0906 = 229248258400296;
// N_GEN 1676 ra.lst:1838 OBJECT 6410000500360050 [LST-TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0907 = 697999331588;
// N_GEN 1678 ra.lst:1840 OBJECT 0012120400110404 [LST-TESTED] N2 L:
// +КОМАР/ПЗГЛВТ=001204 +extra 20000
static const long long W_0908 = 12620990838232;
// N_GEN 1680 ra.lst:1842 OBJECT 0267521553172730 [LST-TESTED] N2 R:
// +АРФА/ВВОВ=072730 +extra 00000
static const long long W_0909 = 152282629021704;
// N_GEN 1682 ra.lst:1844 OBJECT 4250002000420010 [LST-TESTED] N2 L:
// +КОМАР/LКОБ=000020 +extra 00000
static const long long W_0910 = 623660235397;
// N_GEN 1684 ra.lst:1846 OBJECT 0011046502775205 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0911 = 123714751230425;
// N_GEN 1686 ra.lst:1848 OBJECT 3410222563170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0912 = 145736847102188;
// N_GEN 1688 ra.lst:1850 OBJECT 4110600100110354 [LST-TESTED] N2 L:
// +КОМАР/ЗГЛВТО=000001 -literal 02000 +extra 00000
static const long long W_0913 = 13170843354261;
// N_GEN 1690 ra.lst:1852 OBJECT 0277522334102225 [LST-TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0914 = 760142920322;
// N_GEN 1692 ra.lst:1854 OBJECT 0013037403075202 [LST-TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0915 = 9895615984263;
// N_GEN 1694 ra.lst:1856 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_0916 = 559654961152;
// N_GEN 1696 ra.lst:1858 OBJECT 0010111602200000 [LST-TESTED] N2 L:
// +КОМАР/ЧТГК=001116 +extra 00000
static const long long W_0917 = 899976851805;
// N_GEN 1697 ra.lst:1860 OBJECT 0015061263170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТЗОНА=000612 +extra 50000
static const long long W_0918 = 123163136557446;
// N_GEN 1699 ra.lst:1862 OBJECT 3400204700200606 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0919 = 2063068038271;
// N_GEN 1701 ra.lst:1864 OBJECT 0036013034002177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0920 = 256186613628928;
// N_GEN 1703 ra.lst:1866 OBJECT 7220003006400000 [LST-TESTED] N2 L:
// +КОМАР/ДГК=000030 +extra 00000
static const long long W_0921 = 246840360566789;
// N_GEN 1705 ra.lst:1868 OBJECT 7010000000400005 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_0922 = 13171004342272;
// N_GEN 1707 ra.lst:1870 OBJECT 0277523502200000 [LST-PROVED]
static const long long W_0923 = 4449217159182;
// N_GEN 1709 ra.lst:1873 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_0924 = 260566589407003;
// N_GEN 1711 ra.lst:1875 OBJECT 7317574300077433 [LST-TESTED] N2 R:
// +ГИДРА/ОШ7=077433 +extra 00000
static const long long W_0925 = 46729211215872;
// N_GEN 1713 ra.lst:1877 OBJECT 1247777602200000 [LST-PROVED]
static const long long W_0926 = 18141976165139;
// N_GEN 1714 ra.lst:1879 OBJECT 0410000202675423 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0927 = 697982554402;
// N_GEN 1716 ra.lst:1881 OBJECT 0012120300110442 [LST-TESTED] N2 L:
// +КОМАР/ПСВЕВТ=001203 +extra 20000
static const long long W_0928 = 13172984545283;
// N_GEN 1718 ra.lst:1883 OBJECT 0277542304100003 [LST-TESTED] N2 R:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0929 = 623291136787;
// N_GEN 1720 ra.lst:1885 OBJECT 0011043702775423 [LST-TESTED] N2 L:
// +КОМАР/Е24П22=000437 +extra 10000
static const long long W_0930 = 18142109667565;
// N_GEN 1722 ra.lst:1887 OBJECT 0410001200110355 [LST-TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0931 = 13172984545290;
// N_GEN 1724 ra.lst:1889 OBJECT 0277542304100012 [LST-TESTED] N2 R:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0932 = 622435498799;
// N_GEN 1726 ra.lst:1891 OBJECT 0011035402775457 [LST-TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 10000
static const long long W_0933 = 18142109667563;
// N_GEN 1728 ra.lst:1893 OBJECT 0410001200110353 [LST-TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_0934 = 12623228731397;
// N_GEN 1730 ra.lst:1895 OBJECT 0267542304100005 [LST-TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0935 = 623207250707;
// N_GEN 1732 ra.lst:1897 OBJECT 0011043202775423 [LST-TESTED] N2 L:
// +КОМАР/Е24П13=000432 +extra 10000
static const long long W_0936 = 18141975449834;
// N_GEN 1734 ra.lst:1901 OBJECT 0410000200110352 [LST-TESTED] N2 L:
// +КОМАР/ХОЗ=000002 +extra 00000
static const long long W_0937 = 12623228731397;
// N_GEN 1736 ra.lst:1903 OBJECT 0267542304100005 [LST-TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_0938 = 623626681005;
// N_GEN 1738 ra.lst:1905 OBJECT 0011046302775255 [LST-TESTED] N2 L:
// +КОМАР/Е12П1=000463 +extra 10000
static const long long W_0939 = 4449217159182;
// N_GEN 1740 ra.lst:1907 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_0940 = 260566589406982;
// N_GEN 1742 ra.lst:1909 OBJECT 7317574300077406 [LST-TESTED] N2 R:
// +ГИДРА/ОШ9999=077406 +extra 00000
static const long long W_0941 = 899719757856;
// N_GEN 1744 ra.lst:1911 OBJECT 0015057336400040 [LST-TESTED] N2 L:
// +КОМАР/ДЗКПЕР=000573 +extra 50000
static const long long W_0942 = 9895604813944;
// N_GEN 1746 ra.lst:1914 OBJECT 0220000000500170 [LST-PROVED]
static const long long W_0943 = 134140503259923;
// N_GEN 1747 ra.lst:1915 OBJECT 3640000502775423 [LST-TESTED] N2 L:
// +КОМАР/НКАН60=000005 +extra 00000
static const long long W_0944 = 18141992227115;
// N_GEN 1749 ra.lst:1917 OBJECT 0410000300110453 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_0945 = 9895621228059;
// N_GEN 1751 ra.lst:1920 OBJECT 0220000077173033 [LST-TESTED] N2 R:
// +АРФА/ВВМВ=073033 +extra 00000
static const long long W_0946 = 2130489080594;
// N_GEN 1752 ra.lst:1921 OBJECT 0037001302675422 [LST-PROVED]
static const long long W_0947 = 123163505623185;
// N_GEN 1754 ra.lst:1923 OBJECT 3400207500100221 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0948 = 623844122667;
// N_GEN 1756 ra.lst:1925 OBJECT 0011050000360053 [LST-TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0949 = 18485590622211;
// N_GEN 1758 ra.lst:1927 OBJECT 0415000304000003 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 50000
static const long long W_0950 = 123712905736590;
// N_GEN 1760 ra.lst:1929 OBJECT 3410204763170616 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_0951 = 9895620178124;
// N_GEN 1762 ra.lst:1932 OBJECT 0220000073170314 [LST-TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_0952 = 169324790710272;
// N_GEN 1763 ra.lst:1933 OBJECT 4640000000100000 [LST-PROVED]
static const long long W_0953 = 123163874722188;
// N_GEN 1765 ra.lst:1935 OBJECT 3400212300100614 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0954 = 9895618081117;
// N_GEN 1767 ra.lst:1937 OBJECT 0220000063170535 [LST-TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_0955 = 123164997255184;
// N_GEN 1769 ra.lst:1939 OBJECT 3400222572200020 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0956 = 151732605222912;
// N_GEN 1771 ra.lst:1941 OBJECT 4240000002200000 [LST-PROVED]
static const long long W_0957 = 141287261698761;
// N_GEN 1772 ra.lst:1943 OBJECT 4010000102675311 [LST-TESTED] N2 L:
// +КОМАР/ССЫЛКА=000001 +extra 00000
static const long long W_0958 = 622586460877;
// N_GEN 1774 ra.lst:1945 OBJECT 0011036502675315 [LST-TESTED] N2 L:
// +КОМАР/Е8=000365 +extra 10000
static const long long W_0959 = 141287268328575;
// N_GEN 1776 ra.lst:1947 OBJECT 4010000134122177 [LST-TESTED] N2 L:
// +КОМАР/ССЫЛКА=000001 +extra 00000
static const long long W_0960 = 623710567108;
// N_GEN 1778 ra.lst:1949 OBJECT 0011047002775304 [LST-TESTED] N2 L:
// +КОМАР/Е7П1=000470 +extra 10000
static const long long W_0961 = 2336546218040;
// N_GEN 1780 ra.lst:1951 OBJECT 0042000500360070 [LST-PROVED]
static const long long W_0962 = 141424699937049;
// N_GEN 1782 ra.lst:1953 OBJECT 4012000100110431 [LST-TESTED] N2 L:
// +КОМАР/ССЫЛКА=000001 +extra 20000
static const long long W_0963 = 12621919617024;
// N_GEN 1784 ra.lst:1955 OBJECT 0267530502200000 [LST-PROVED]
static const long long W_0964 = 123713262156493;
// N_GEN 1785 ra.lst:1957 OBJECT 3410207502675315 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0965 = 141287378424107;
// N_GEN 1787 ra.lst:1959 OBJECT 4010001000110453 [LST-TESTED] N2 L:
// +КОМАР/ПАРОЛИ=000010 +extra 00000
static const long long W_0966 = 123575823203016;
// N_GEN 1789 ra.lst:1961 OBJECT 3406207502675310 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 60000
static const long long W_0967 = 549756403712;
// N_GEN 1791 ra.lst:1963 OBJECT 0010000002200000 [LST-PROVED]
static const long long W_0968 = 123163516925400;
// N_GEN 1792 ra.lst:1967 OBJECT 3400207553172730 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_0969 = 123713631288013;
// N_GEN 1794 ra.lst:1969 OBJECT 3410212302775315 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0970 = 123714737865094;
// N_GEN 1796 ra.lst:1971 OBJECT 3410222500200606 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0971 = 123163874828296;
// N_GEN 1798 ra.lst:1973 OBJECT 3400212300420010 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0972 = 124057235227731;
// N_GEN 1800 ra.lst:1975 OBJECT 3415212334002123 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 50000
static const long long W_0973 = 152282629021704;
// N_GEN 1802 ra.lst:1977 OBJECT 4250002000420010 [LST-TESTED] N2 L:
// +КОМАР/LКОБ=000020 +extra 00000
static const long long W_0974 = 623660235453;
// N_GEN 1804 ra.lst:1979 OBJECT 0011046502775275 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0975 = 123714751230425;
// N_GEN 1806 ra.lst:1981 OBJECT 3410222563170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0976 = 145736847102188;
// N_GEN 1808 ra.lst:1983 OBJECT 4110600100110354 [LST-TESTED] N2 L:
// +КОМАР/ЗГЛВТО=000001 -literal 02000 +extra 00000
static const long long W_0977 = 13171917096085;
// N_GEN 1810 ra.lst:1985 OBJECT 0277532334102225 [LST-TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0978 = 760142920378;
// N_GEN 1812 ra.lst:1987 OBJECT 0013037403075272 [LST-TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 30000
static const long long W_0979 = 123713631288032;
// N_GEN 1814 ra.lst:1989 OBJECT 3410212302775340 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0980 = 123714737865094;
// N_GEN 1816 ra.lst:1991 OBJECT 3410222500200606 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0981 = 759605354576;
// N_GEN 1818 ra.lst:1993 OBJECT 0013033400360120 [LST-TESTED] N2 L:
// +КОМАР/Е33=000334 +extra 30000
static const long long W_0982 = 698016108819;
// N_GEN 1820 ra.lst:1995 OBJECT 0012120500110423 [LST-TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 20000
static const long long W_0983 = 12623067251861;
// N_GEN 1822 ra.lst:1997 OBJECT 0267541134102225 [LST-TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0984 = 9895618081117;
// N_GEN 1824 ra.lst:2000 OBJECT 0220000063170535 [LST-TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_0985 = 123164982018284;
// N_GEN 1825 ra.lst:2001 OBJECT 3400222500100354 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0986 = 246977830846465;
// N_GEN 1827 ra.lst:2003 OBJECT 7012000170000001 [LST-TESTED] N2 L:
// +КОМАР/ЗГЛВТО=000001 +extra 20000
static const long long W_0987 = 123714751230350;
// N_GEN 1829 ra.lst:2005 OBJECT 3410222563170616 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0988 = 123714737844476;
// N_GEN 1831 ra.lst:2007 OBJECT 3410222500130374 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0989 = 1106062083155;
// N_GEN 1833 ra.lst:2009 OBJECT 0020060634002123 [LST-TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 00000
static const long long W_0990 = 257285989474318;
// N_GEN 1835 ra.lst:2011 OBJECT 7240002000420016 [LST-TESTED] N2 L:
// +КОМАР/НКОБ=000020 +extra 00000
static const long long W_0991 = 124057235227731;
// N_GEN 1837 ra.lst:2013 OBJECT 3415212334002123 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 50000
static const long long W_0992 = 123713637844029;
// N_GEN 1839 ra.lst:2015 OBJECT 3410212334002075 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0993 = 623659581450;
// N_GEN 1841 ra.lst:2017 OBJECT 0011046500400012 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0994 = 123713630572934;
// N_GEN 1843 ra.lst:2019 OBJECT 3410212300210606 [LST-TESTED] N2 L:
// +КОМАР/РАЯ2=002123 +extra 00000
static const long long W_0995 = 900010406237;
// N_GEN 1845 ra.lst:2021 OBJECT 0015061463170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 50000
static const long long W_0996 = 123164996816906;
// N_GEN 1847 ra.lst:2023 OBJECT 3400222570450012 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_0997 = 9895613888037;
// N_GEN 1849 ra.lst:2026 OBJECT 0220000043173045 [LST-TESTED] N2 R:
// +АРФА/ВВЗВ=073045 +extra 00000
static const long long W_0998 = 123714368737871;
// N_GEN 1850 ra.lst:2027 OBJECT 3410217700111117 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_0999 = 123164620027502;
// N_GEN 1852 ra.lst:2031 OBJECT 3400217733173156 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1000 = 13174727045311;
// N_GEN 1854 ra.lst:2033 OBJECT 0277557273170277 [LST-TESTED] N2 R:
// +АРФА/ЕNQ=070277 +extra 00000
static const long long W_1001 = 553206477375;
// N_GEN 1856 ra.lst:2035 OBJECT 0010031553171077 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_1002 = 123714381083541;
// N_GEN 1858 ra.lst:2037 OBJECT 3410217757171625 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1003 = 123164995649539;
// N_GEN 1860 ra.lst:2039 OBJECT 3400222564100003 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1004 = 623291104112;
// N_GEN 1862 ra.lst:2041 OBJECT 0011043702675560 [LST-TESTED] N2 L:
// +КОМАР/Е24П22=000437 +extra 10000
static const long long W_1005 = 231172377445525;
// N_GEN 1864 ra.lst:2043 OBJECT 6444000334102225 [LST-TESTED] N2 R:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1006 = 9895617032735;
// N_GEN 1866 ra.lst:2046 OBJECT 0220000057171037 [LST-TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_1007 = 55250677432962;
// N_GEN 1867 ra.lst:2047 OBJECT 1444001500101202 [LST-TESTED] N2 R:
// +КОМАР/ПВТТОМ=001202 +extra 00000
static const long long W_1008 = 622837489752;
// N_GEN 1869 ra.lst:2049 OBJECT 0011040400360130 [LST-TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_1009 = 229591869292549;
// N_GEN 1871 ra.lst:2051 OBJECT 6415000564000005 [LST-TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 50000
static const long long W_1010 = 123713261441282;
// N_GEN 1873 ra.lst:2053 OBJECT 3410207500110402 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1011 = 2063107936266;
// N_GEN 1875 ra.lst:2055 OBJECT 0036013264150012 [LST-TESTED] N2 R:
// +КОМАР/ДАТЫ=000012 +extra 50000
static const long long W_1012 = 228698593723453;
// N_GEN 1877 ra.lst:2057 OBJECT 6400001234102075 [LST-TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 00000
static const long long W_1013 = 623659573316;
// N_GEN 1879 ra.lst:2059 OBJECT 0011046500360104 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1014 = 229591953178634;
// N_GEN 1881 ra.lst:2061 OBJECT 6415001264000012 [LST-TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 50000
static const long long W_1015 = 123714751230350;
// N_GEN 1883 ra.lst:2063 OBJECT 3410222563170616 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1016 = 123714368823336;
// N_GEN 1885 ra.lst:2065 OBJECT 3410217700360050 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1017 = 239693618378100;
// N_GEN 1887 ra.lst:2067 OBJECT 6640000476472564 [LST-TESTED] N2 L:
// +КОМАР/НЗНЕР=000004 +extra 00000
static const long long W_1018 = 9895620178569;
// N_GEN 1889 ra.lst:2070 OBJECT 0220000073171211 [LST-TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_1019 = 549767148095;
// N_GEN 1890 ra.lst:2071 OBJECT 0010000053171077 [LST-TESTED] N2 R:
// +АРФА/КОНТРА=071077 +extra 00000
static const long long W_1020 = 9895620178124;
// N_GEN 1892 ra.lst:2074 OBJECT 0220000073170314 [LST-TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_1021 = 123713261474182;
// N_GEN 1893 ra.lst:2075 OBJECT 3410207500210606 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1022 = 900010406237;
// N_GEN 1895 ra.lst:2077 OBJECT 0015061463170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 50000
static const long long W_1023 = 123163520303110;
// N_GEN 1897 ra.lst:2079 OBJECT 3400207570100006 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1024 = 2062590972213;
// N_GEN 1899 ra.lst:2081 OBJECT 0036007400110465 [LST-TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1025 = 2199088418819;
// N_GEN 1901 ra.lst:2083 OBJECT 0040000370450003 [LST-PROVED]
static const long long W_1026 = 552188576016;
// N_GEN 1903 ra.lst:2085 OBJECT 0010022100200420 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_1027 = 2063063896071;
// N_GEN 1905 ra.lst:2087 OBJECT 0036013014150007 [LST-TESTED] N2 R:
// +КОМАР/ВРЕК=000007 +extra 50000
static const long long W_1028 = 52776675607269;
// N_GEN 1907 ra.lst:2089 OBJECT 1400000700101345 [LST-TESTED] N2 L:
// +КОМАР/ВРЕК=000007 +extra 00000
static const long long W_1029 = 2062896123911;
// N_GEN 1909 ra.lst:2091 OBJECT 0036011614150007 [LST-TESTED] N2 R:
// +КОМАР/ВРЕК=000007 +extra 50000
static const long long W_1030 = 52776675606528;
// N_GEN 1911 ra.lst:2093 OBJECT 1400000700100000 [LST-TESTED] N2 L:
// +КОМАР/ВРЕК=000007 +extra 00000
static const long long W_1031 = 246290712659005;
// N_GEN 1913 ra.lst:2097 OBJECT 7000000634102075 [LST-TESTED] N2 L:
// +КОМАР/НОВО=000006 +extra 00000
static const long long W_1032 = 9895618081166;
// N_GEN 1915 ra.lst:2100 OBJECT 0220000063170616 [LST-TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_1033 = 9895615984263;
// N_GEN 1916 ra.lst:2101 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_1034 = 123714381083541;
// N_GEN 1918 ra.lst:2103 OBJECT 3410217757171625 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1035 = 123163150270465;
// N_GEN 1920 ra.lst:2105 OBJECT 3400204764440001 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1036 = 229248224760095;
// N_GEN 1922 ra.lst:2107 OBJECT 6410000300110437 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1037 = 13172933722112;
// N_GEN 1924 ra.lst:2109 OBJECT 0277542002200000 [LST-PROVED]
static const long long W_1038 = 4449217159182;
// N_GEN 1926 ra.lst:2112 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_1039 = 260566589406982;
// N_GEN 1928 ra.lst:2114 OBJECT 7317574300077406 [LST-TESTED] N2 R:
// +ГИДРА/ОШ9999=077406 +extra 00000
static const long long W_1040 = 229385677307907;
// N_GEN 1930 ra.lst:2116 OBJECT 6412000364000003 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 20000
static const long long W_1041 = 123712905736593;
// N_GEN 1932 ra.lst:2118 OBJECT 3410204763170621 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1042 = 556396245504;
// N_GEN 1934 ra.lst:2120 OBJECT 0010061363171000 [LST-TESTED] N2 L:
// +КОМАР/ЧТПЕРВ=000613 +extra 00000
static const long long W_1043 = 123714368745719;
// N_GEN 1936 ra.lst:2122 OBJECT 3410217700130367 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1044 = 123164614623245;
// N_GEN 1938 ra.lst:2124 OBJECT 3400217706500015 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1045 = 52753440866305;
// N_GEN 1940 ra.lst:2126 OBJECT 1377523606500001 [LST-PROVED]
static const long long W_1046 = 692446081276;
// N_GEN 1942 ra.lst:2128 OBJECT 0012047100130374 [LST-TESTED] N2 L:
// +КОМАР/Е7Е6=000471 +extra 20000
static const long long W_1047 = 123164613025793;
// N_GEN 1944 ra.lst:2130 OBJECT 3400217700420001 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1048 = 623660235421;
// N_GEN 1946 ra.lst:2132 OBJECT 0011046502775235 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1049 = 123712905736665;
// N_GEN 1948 ra.lst:2134 OBJECT 3410204763170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1050 = 18141941928326;
// N_GEN 1950 ra.lst:2136 OBJECT 0410000000210606 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ГК
static const long long W_1051 = 13170869567884;
// N_GEN 1952 ra.lst:2138 OBJECT 0277522500100614 [LST-TESTED] N2 R:
// +КОМАР/ЧТВТОР=000614 +extra 00000
static const long long W_1052 = 9895618081280;
// N_GEN 1954 ra.lst:2141 OBJECT 0220000063171000 [LST-TESTED] N2 R:
// +АРФА/ГАШНУ=071000 +extra 00000
static const long long W_1053 = 559885906269;
// N_GEN 1955 ra.lst:2142 OBJECT 0010113363170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_1054 = 10131931140;
// N_GEN 1957 ra.lst:2144 OBJECT 0000113372200004 [LST-TESTED] N2 L:
// +КОМАР/ЧТТВТ=001133 +extra 00000
static const long long W_1055 = 46179488956416;
// N_GEN 1959 ra.lst:2146 OBJECT 1240000002200000 [LST-PROVED]
static const long long W_1056 = 35734127944322;
// N_GEN 1960 ra.lst:2148 OBJECT 1010000000121202 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_1057 = 622838119206;
// N_GEN 1962 ra.lst:2150 OBJECT 0011040402675446 [LST-TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_1058 = 46729294651394;
// N_GEN 1964 ra.lst:2152 OBJECT 1250000300420002 [LST-TESTED] N2 L:
// +КОМАР/LВТ=000003 +extra 00000
static const long long W_1059 = 623660235552;
// N_GEN 1966 ra.lst:2154 OBJECT 0011046502775440 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1060 = 4449217159182;
// N_GEN 1968 ra.lst:2156 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_1061 = 260566589406982;
// N_GEN 1970 ra.lst:2158 OBJECT 7317574300077406 [LST-TESTED] N2 R:
// +ГИДРА/ОШ9999=077406 +extra 00000
static const long long W_1062 = 35734127939805;
// N_GEN 1972 ra.lst:2162 OBJECT 1010000000110335 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ВТТОМ
static const long long W_1063 = 904126267392;
// N_GEN 1974 ra.lst:2164 OBJECT 0015120210000000 [LST-TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 50000
static const long long W_1064 = 560543617253;
// N_GEN 1976 ra.lst:2166 OBJECT 0010120300150345 [LST-TESTED] N2 L:
// +КОМАР/ПСВЕВТ=001203 +extra 00000
static const long long W_1065 = 691036803365;
// N_GEN 1978 ra.lst:2168 OBJECT 0012034500150445 [LST-TESTED] N2 L:
// +КОМАР/Е24=000345 +extra 20000
static const long long W_1066 = 692112588801;
// N_GEN 1980 ra.lst:2170 OBJECT 0012044510000001 [LST-TESTED] N2 L:
// +КОМАР/Е20П18=000445 +extra 20000
static const long long W_1067 = 549755814531;
// N_GEN 1982 ra.lst:2172 OBJECT 0010000000001203 [LST-TESTED] N2 R:
// +КОМАР/ПСВЕВТ=001203 +extra 00000
static const long long W_1068 = 10770973316;
// N_GEN 1984 ra.lst:2174 OBJECT 0000120200001204 [LST-TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 00000
static const long long W_1069 = 10821337691;
// N_GEN 1986 ra.lst:2176 OBJECT 0000120500101133 [LST-TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_1070 = 222625738289553;
// N_GEN 1988 ra.lst:2178 OBJECT 6247503003070621 [LST-TESTED] N2 R:
// +АРФА/ЗАПИСЬ=070621 +extra 00000
static const long long W_1071 = 18142025781555;
// N_GEN 1990 ra.lst:2180 OBJECT 0410000500110463 [LST-TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1072 = 13172984545285;
// N_GEN 1992 ra.lst:2182 OBJECT 0277542304100005 [LST-TESTED] N2 R:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1073 = 2062255432322;
// N_GEN 1994 ra.lst:2184 OBJECT 0036005000121202 [LST-TESTED] N2 R:
// +КОМАР/ПВТТОМ=001202 +extra 20000
static const long long W_1074 = 622838151955;
// N_GEN 1996 ra.lst:2186 OBJECT 0011040402775423 [LST-TESTED] N2 L:
// +КОМАР/Е48П37=000404 +extra 10000
static const long long W_1075 = 553206477375;
// N_GEN 1998 ra.lst:2188 OBJECT 0010031553171077 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_1076 = 123712904688159;
// N_GEN 2000 ra.lst:2190 OBJECT 3410204757171037 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1077 = 552188547392;
// N_GEN 2002 ra.lst:2192 OBJECT 0010022100110500 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_1078 = 2062306824195;
// N_GEN 2004 ra.lst:2194 OBJECT 0036005304150003 [LST-TESTED] N2 R:
// +КОМАР/ПАРДЛ=000003 +extra 50000
static const long long W_1079 = 17592236413227;
// N_GEN 2006 ra.lst:2196 OBJECT 0400000300110453 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1080 = 123163512964135;
// N_GEN 2008 ra.lst:2198 OBJECT 3400207534102047 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1081 = 9895618081166;
// N_GEN 2010 ra.lst:2201 OBJECT 0220000063170616 [LST-TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_1082 = 123714376041555;
// N_GEN 2011 ra.lst:2202 OBJECT 3410217734002123 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1083 = 560560378146;
// N_GEN 2013 ra.lst:2204 OBJECT 0010120400110442 [LST-TESTED] N2 L:
// +КОМАР/ПЗГЛВТ=001204 +extra 00000
static const long long W_1084 = 2062674874603;
// N_GEN 2015 ra.lst:2206 OBJECT 0036010100150353 [LST-TESTED] N2 R:
// +КОМАР/Е18=000353 +extra 50000
static const long long W_1085 = 124056858841305;
// N_GEN 2017 ra.lst:2208 OBJECT 3415207500150331 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 50000
static const long long W_1086 = 275414288826370;
// N_GEN 2019 ra.lst:2210 OBJECT 7647634266400002 [LST-TESTED] N2 L:
// +ОБРАЗ/ДАЙМ=076342 +extra 00000
static const long long W_1087 = 9895620178569;
// N_GEN 2021 ra.lst:2213 OBJECT 0220000073171211 [LST-TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_1088 = 12624083321053;
// N_GEN 2022 ra.lst:2214 OBJECT 0267550600100335 [LST-TESTED] N2 R:
// +КОМАР/Е32=000335 +extra 00000
static const long long W_1089 = 904124170882;
// N_GEN 2024 ra.lst:2216 OBJECT 0015120200001202 [LST-TESTED] N2 L:
// +КОМАР/ПВТТОМ=001202 +extra 50000
static const long long W_1090 = 553995006527;
// N_GEN 2026 ra.lst:2218 OBJECT 0010037453171077 [LST-TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 00000
static const long long W_1091 = 123714381083541;
// N_GEN 2028 ra.lst:2220 OBJECT 3410217757171625 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1092 = 123163150270465;
// N_GEN 2030 ra.lst:2222 OBJECT 3400204764440001 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1093 = 13722723090432;
// N_GEN 2032 ra.lst:2226 OBJECT 0307542202200000 [LST-PROVED]
static const long long W_1094 = 549767148095;
// N_GEN 2033 ra.lst:2228 OBJECT 0010000053171077 [LST-TESTED] N2 R:
// +АРФА/КОНТРА=071077 +extra 00000
static const long long W_1095 = 9895620178124;
// N_GEN 2035 ra.lst:2231 OBJECT 0220000073170314 [LST-TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_1096 = 9895611790956;
// N_GEN 2036 ra.lst:2233 OBJECT 0220000033173154 [LST-TESTED] N2 R:
// +АРФА/ВВПА=073154 +extra 00000
static const long long W_1097 = 13174853108863;
// N_GEN 2037 ra.lst:2234 OBJECT 0277560234102177 [LST-TESTED] N2 R:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1098 = 628397966463;
// N_GEN 2039 ra.lst:2236 OBJECT 0011111734002177 [LST-TESTED] N2 L:
// +КОМАР/МАССС=001117 +extra 10000
static const long long W_1099 = 9895615984263;
// N_GEN 2041 ra.lst:2239 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_1100 = 559634248029;
// N_GEN 2042 ra.lst:2240 OBJECT 0010111463170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_1101 = 9879830532;
// N_GEN 2044 ra.lst:2242 OBJECT 0000111470440004 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_1102 = 123714381083541;
// N_GEN 2046 ra.lst:2244 OBJECT 3410217757171625 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1103 = 123163136524433;
// N_GEN 2048 ra.lst:2246 OBJECT 3400204700100221 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1104 = 623844130830;
// N_GEN 2050 ra.lst:2248 OBJECT 0011050000400016 [LST-TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_1105 = 248833306034179;
// N_GEN 2052 ra.lst:2250 OBJECT 7045000464100003 [LST-TESTED] N2 R:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1106 = 623291136853;
// N_GEN 2054 ra.lst:2252 OBJECT 0011043702775525 [LST-TESTED] N2 L:
// +КОМАР/Е24П22=000437 +extra 10000
static const long long W_1107 = 4449217159182;
// N_GEN 2056 ra.lst:2254 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_1108 = 260566589406982;
// N_GEN 2058 ra.lst:2256 OBJECT 7317574300077406 [LST-TESTED] N2 R:
// +ГИДРА/ОШ9999=077406 +extra 00000
static const long long W_1109 = 229385677307907;
// N_GEN 2060 ra.lst:2258 OBJECT 6412000364000003 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 20000
static const long long W_1110 = 70919050534917;
// N_GEN 2062 ra.lst:2260 OBJECT 2010004064120005 [LST-TESTED] N2 L:
// +КОМАР/ТОМ1=000040 +extra 00000
static const long long W_1111 = 623186583557;
// N_GEN 2064 ra.lst:2262 OBJECT 0011043064120005 [LST-TESTED] N2 L:
// +КОМАР/Е24П1=000430 +extra 10000
static const long long W_1112 = 228698516127754;
// N_GEN 2066 ra.lst:2264 OBJECT 6400000564100012 [LST-TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 00000
static const long long W_1113 = 623549350973;
// N_GEN 2068 ra.lst:2266 OBJECT 0011045634002075 [LST-TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_1114 = 229385781170412;
// N_GEN 2070 ra.lst:2268 OBJECT 6412001200150354 [LST-TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 20000
static const long long W_1115 = 691167821834;
// N_GEN 2072 ra.lst:2270 OBJECT 0012035464000012 [LST-TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 20000
static const long long W_1116 = 123712905736593;
// N_GEN 2074 ra.lst:2272 OBJECT 3410204763170621 [LST-TESTED] N2 L:
// +КОМАР/РАЯ=002047 +extra 00000
static const long long W_1117 = 549760008224;
// N_GEN 2076 ra.lst:2274 OBJECT 0010000020000040 [LST-TESTED] N2 R:
// +КОМАР/ТОМ1=000040 +extra 00000
static const long long W_1118 = 559634248078;
// N_GEN 2078 ra.lst:2276 OBJECT 0010111463170616 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_1119 = 123713261527078;
// N_GEN 2080 ra.lst:2278 OBJECT 3410207500360046 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1120 = 1174774272396;
// N_GEN 2082 ra.lst:2280 OBJECT 0021060600150614 [LST-TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_1121 = 9895618081117;
// N_GEN 2084 ra.lst:2283 OBJECT 0220000063170535 [LST-TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_1122 = 123164989359165;
// N_GEN 2085 ra.lst:2284 OBJECT 3400222534102075 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1123 = 2062590972213;
// N_GEN 2087 ra.lst:2286 OBJECT 0036007400110465 [LST-TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1124 = 2199172304904;
// N_GEN 2089 ra.lst:2288 OBJECT 0040001070450010 [LST-PROVED]
static const long long W_1125 = 169326949496280;
// N_GEN 2091 ra.lst:2292 OBJECT 4640020053172730 [LST-TESTED] N2 R:
// +АРФА/ВВОВ=072730 +extra 00000
static const long long W_1126 = 123714751230425;
// N_GEN 2093 ra.lst:2294 OBJECT 3410222563170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1127 = 566113636601;
// N_GEN 2095 ra.lst:2296 OBJECT 0010171700110371 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_1128 = 12624754410060;
// N_GEN 2097 ra.lst:2298 OBJECT 0267555600101114 [LST-TESTED] N2 R:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_1129 = 9895618081117;
// N_GEN 2099 ra.lst:2301 OBJECT 0220000063170535 [LST-TESTED] N2 R:
// +АРФА/ОБММД=070535 +extra 00000
static const long long W_1130 = 9865036082;
// N_GEN 2100 ra.lst:2302 OBJECT 0000111400100462 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_1131 = 696571187201;
// N_GEN 2102 ra.lst:2304 OBJECT 0012105670150001 [LST-TESTED] N2 L:
// +КОМАР/ШКЭВМ=001056 +extra 20000
static const long long W_1132 = 246290621432396;
// N_GEN 2104 ra.lst:2306 OBJECT 7000000100101114 [LST-TESTED] N2 L:
// +КОМАР/ДЛЯЭВМ=000001 +extra 00000
static const long long W_1133 = 9895618081166;
// N_GEN 2106 ra.lst:2309 OBJECT 0220000063170616 [LST-TESTED] N2 R:
// +АРФА/ЗАПОСВ=070616 +extra 00000
static const long long W_1134 = 553782399951;
// N_GEN 2107 ra.lst:2310 OBJECT 0010036000151717 [LST-TESTED] N2 L:
// +КОМАР/ЕГТВТА=000360 +extra 00000
static const long long W_1135 = 16358603538;
// N_GEN 2109 ra.lst:2312 OBJECT 0000171703075422 [LST-TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_1136 = 123714751230425;
// N_GEN 2111 ra.lst:2314 OBJECT 3410222563170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1137 = 549767148095;
// N_GEN 2113 ra.lst:2316 OBJECT 0010000053171077 [LST-TESTED] N2 R:
// +АРФА/КОНТРА=071077 +extra 00000
static const long long W_1138 = 169324806205644;
// N_GEN 2115 ra.lst:2318 OBJECT 4640000073170314 [LST-TESTED] N2 R:
// +АРФА/DЕQ=070314 +extra 00000
static const long long W_1139 = 123713261474182;
// N_GEN 2117 ra.lst:2320 OBJECT 3410207500210606 [LST-TESTED] N2 L:
// +КОМАР/РАЯ1=002075 +extra 00000
static const long long W_1140 = 900010406237;
// N_GEN 2119 ra.lst:2322 OBJECT 0015061463170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТВТОР=000614 +extra 50000
static const long long W_1141 = 123164989359165;
// N_GEN 2121 ra.lst:2324 OBJECT 3400222534102075 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1142 = 623659581448;
// N_GEN 2123 ra.lst:2326 OBJECT 0011046500400010 [LST-TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_1143 = 248833359511552;
// N_GEN 2125 ra.lst:2328 OBJECT 7045001000100000 [LST-PROVED]
static const long long W_1144 = 246290716457737;
// N_GEN 2127 ra.lst:2330 OBJECT 7000000652475411 [LST-TESTED] N2 L:
// +КОМАР/НОВО=000006 +extra 00000
static const long long W_1145 = 13700275175424;
// N_GEN 2129 ra.lst:2332 OBJECT 0307273002200000 [LST-TESTED] N2 L:
// +АРФА/ВВОВ=072730 +extra 00000
static const long long W_1146 = 9895615984263;
// N_GEN 2130 ra.lst:2334 OBJECT 0220000053171207 [LST-TESTED] N2 R:
// +АРФА/ЕNQКОН=071207 +extra 00000
static const long long W_1147 = 123714381083541;
// N_GEN 2132 ra.lst:2336 OBJECT 3410217757171625 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1148 = 123164982018335;
// N_GEN 2134 ra.lst:2338 OBJECT 3400222500100437 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1149 = 229316957872131;
// N_GEN 2136 ra.lst:2340 OBJECT 6411000364120003 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 10000
static const long long W_1150 = 228698468942061;
// N_GEN 2138 ra.lst:2342 OBJECT 6400000300100355 [LST-TESTED] N2 L:
// +КОМАР/ПАРДЛ=000003 +extra 00000
static const long long W_1151 = 229591953178634;
// N_GEN 2140 ra.lst:2344 OBJECT 6415001264000012 [LST-TESTED] N2 L:
// +КОМАР/ДАТЫ=000012 +extra 50000
static const long long W_1152 = 123714751230350;
// N_GEN 2142 ra.lst:2346 OBJECT 3410222563170616 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1153 = 13724333703168;
// N_GEN 2144 ra.lst:2348 OBJECT 0307556202200000 [LST-PROVED]
static const long long W_1154 = 9895620178111;
// N_GEN 2145 ra.lst:2350 OBJECT 0220000073170277 [LST-TESTED] N2 R:
// +АРФА/ЕNQ=070277 +extra 00000
static const long long W_1155 = 553206477375;
// N_GEN 2147 ra.lst:2352 OBJECT 0010031553171077 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_1156 = 559634248029;
// N_GEN 2149 ra.lst:2356 OBJECT 0010111463170535 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_1157 = 9877385759;
// N_GEN 2151 ra.lst:2358 OBJECT 0000111457171037 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_1158 = 552188547392;
// N_GEN 2153 ra.lst:2360 OBJECT 0010022100110500 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_1159 = 2199204810762;
// N_GEN 2155 ra.lst:2362 OBJECT 0040001264450012 [LST-PROVED]
static const long long W_1160 = 123714381083541;
// N_GEN 2157 ra.lst:2364 OBJECT 3410217757171625 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1161 = 123164995764233;
// N_GEN 2159 ra.lst:2366 OBJECT 3400222564440011 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1162 = 9895617032735;
// N_GEN 2161 ra.lst:2369 OBJECT 0220000057171037 [LST-TESTED] N2 R:
// +АРФА/ЗАПБУЗ=071037 +extra 00000
static const long long W_1163 = 176472153166131;
// N_GEN 2162 ra.lst:2370 OBJECT 5010004000110463 [LST-TESTED] N2 L:
// +КОМАР/ТОМ1=000040 +extra 00000
static const long long W_1164 = 159223120920581;
// N_GEN 2164 ra.lst:2372 OBJECT 4415000544000005 [LST-TESTED] N2 L:
// +КОМАР/БОББЮД=000005 +extra 50000
static const long long W_1165 = 549766299680;
// N_GEN 2166 ra.lst:2374 OBJECT 0010000050000040 [LST-TESTED] N2 R:
// +КОМАР/ТОМ1=000040 +extra 00000
static const long long W_1166 = 559634248078;
// N_GEN 2168 ra.lst:2376 OBJECT 0010111463170616 [LST-TESTED] N2 L:
// +КОМАР/ЧТСЛУЖ=001114 +extra 00000
static const long long W_1167 = 123714751230350;
// N_GEN 2170 ra.lst:2378 OBJECT 3410222563170616 [LST-TESTED] N2 L:
// +КОМАР/РАЯ5=002225 +extra 00000
static const long long W_1168 = 123714368823336;
// N_GEN 2172 ra.lst:2380 OBJECT 3410217700360050 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1169 = 239693551269236;
// N_GEN 2174 ra.lst:2382 OBJECT 6640000076472564 [LST-TESTED] N2 R:
// +АРФА/ВВОА=072564 +extra 00000
static const long long W_1170 = 9895620178569;
// N_GEN 2176 ra.lst:2385 OBJECT 0220000073171211 [LST-TESTED] N2 R:
// +АРФА/МОНСТР=071211 +extra 00000
static const long long W_1171 = 549767148095;
// N_GEN 2177 ra.lst:2386 OBJECT 0010000053171077 [LST-TESTED] N2 R:
// +АРФА/КОНТРА=071077 +extra 00000
static const long long W_1172 = 13722588872704;
// N_GEN 2179 ra.lst:2388 OBJECT 0307541202200000 [LST-PROVED]
static const long long W_1173 = 152265181328600;
// N_GEN 2181 ra.lst:2391 OBJECT 4247600002672330 [LST-TESTED] N2 L:
// +НЕРЕЗА/НЕРЕЗА=076000 +extra 00000
static const long long W_1174 = 123714013032921;
// N_GEN 2183 ra.lst:2393 OBJECT 3410215163170731 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1175 = 9895620178063;
// N_GEN 2185 ra.lst:2396 OBJECT 0220000073170217 [LST-TESTED] N2 R:
// +АРФА/ДАЙЛИС=070217 +extra 00000
static const long long W_1176 = 2199094706181;
// N_GEN 2186 ra.lst:2397 OBJECT 0040000420440005 [LST-PROVED]
static const long long W_1177 = 2062406439117;
// N_GEN 2188 ra.lst:2399 OBJECT 0036006100150315 [LST-TESTED] N2 R:
// +КОМАР/Е48=000315 +extra 50000
static const long long W_1178 = 21566685695;
// N_GEN 2190 ra.lst:2401 OBJECT 0000240536300777 [LST-TESTED] N2 L:
// +КОМАР/РАБ1=002405 +extra 00000
static const long long W_1179 = 9895604868242;
// N_GEN 2192 ra.lst:2404 OBJECT 0220000000652222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
static const long long W_1180 = 2199237382153;
// N_GEN 2193 ra.lst:2405 OBJECT 0040001460650011 [LST-PROVED]
static const long long W_1181 = 21554745354;
// N_GEN 2195 ra.lst:2407 OBJECT 0000240460650012 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1182 = 2062154781957;
// N_GEN 2197 ra.lst:2409 OBJECT 0036004200152405 [LST-TESTED] N2 R:
// +КОМАР/РАБ1=002405 +extra 50000
static const long long W_1183 = 914902630412;
// N_GEN 2199 ra.lst:2411 OBJECT 0015240434440014 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1184 = 133599243927552;
// N_GEN 2201 ra.lst:2413 OBJECT 3630077736400000 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1185 = 9895604854852;
// N_GEN 2203 ra.lst:2416 OBJECT 0220000000620104 [LST-PROVED]
static const long long W_1186 = 213580251177262;
// N_GEN 2204 ra.lst:2417 OBJECT 6044000700120456 [LST-TESTED] N2 R:
// +КОМАР/Е15П1=000456 +extra 20000
static const long long W_1187 = 12625694490624;
// N_GEN 2206 ra.lst:2421 OBJECT 0267564602200000 [LST-PROVED]
static const long long W_1188 = 4449217159182;
// N_GEN 2208 ra.lst:2424 OBJECT 0100575200420016 [LST-PROVED]
static const long long W_1189 = 260566589406982;
// N_GEN 2210 ra.lst:2426 OBJECT 7317574300077406 [LST-TESTED] N2 R:
// +ГИДРА/ОШ9999=077406 +extra 00000
static const long long W_1190 = 70918499992610;
// N_GEN 2212 ra.lst:2428 OBJECT 2010000000002042 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/УАДМИН
static const long long W_1191 = 133599235934264;
// N_GEN 2214 ra.lst:2430 OBJECT 3630077700004070 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1192 = 567489368344;
// N_GEN 2216 ra.lst:2432 OBJECT 0010204100110430 [LST-TESTED] N2 L:
// +КОМАР/ШИФРЗТ=002041 +extra 00000
static const long long W_1193 = 71262114153505;
// N_GEN 2218 ra.lst:2434 OBJECT 2015000100002041 [LST-TESTED] N2 L:
// +КОМАР/УШИФРЗ=000001 +extra 50000
static const long long W_1194 = 133599235934213;
// N_GEN 2220 ra.lst:2436 OBJECT 3630077700004005 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1195 = 99505836492062;
// N_GEN 2222 ra.lst:2438 OBJECT 2650000202302436 [LST-TESTED] N2 L:
// +КОМАР/УСВЕВН=000002 +extra 00000
static const long long W_1196 = 63771675000832;
// N_GEN 2224 ra.lst:2440 OBJECT 1640000002200000 [LST-PROVED]
static const long long W_1197 = 88510686077181;
// N_GEN 2225 ra.lst:2442 OBJECT 2410000000120375 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФУОБ
static const long long W_1198 = 12626147509281;
// N_GEN 2227 ra.lst:2444 OBJECT 0267570102302041 [LST-TESTED] N2 R:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_1199 = 28587304319950;
// N_GEN 2229 ra.lst:2446 OBJECT 0640000007475716 [LST-PROVED]
static const long long W_1200 = 18141941903611;
// N_GEN 2231 ra.lst:2448 OBJECT 0410000000130373 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_1201 = 17592187715584;
// N_GEN 2233 ra.lst:2450 OBJECT 0400000006300000 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_1202 = 29686794682370;
// N_GEN 2235 ra.lst:2452 OBJECT 0657777666400002 [LST-PROVED]
static const long long W_1203 = 9895618081500;
// N_GEN 2237 ra.lst:2455 OBJECT 0220000063171334 [LST-TESTED] N2 R:
// +АРФА/ВСТТАФ=071334 +extra 00000
static const long long W_1204 = 13176255610880;
// N_GEN 2238 ra.lst:2456 OBJECT 0277572602200000 [LST-PROVED]
static const long long W_1205 = 20066193145857;
// N_GEN 2239 ra.lst:2458 OBJECT 0444000624100001 [LST-TESTED] N2 R:
// +КОМАР/СВЕУОБ=000001 +extra 00000
static const long long W_1206 = 622032183364;
// N_GEN 2241 ra.lst:2460 OBJECT 0011032400360104 [LST-TESTED] N2 L:
// +КОМАР/Е41=000324 +extra 10000
static const long long W_1207 = 88854300234314;
// N_GEN 2243 ra.lst:2462 OBJECT 2415000100111112 [LST-TESTED] N2 L:
// +КОМАР/СВЕУОБ=000001 +extra 50000
static const long long W_1208 = 21547220992;
// N_GEN 2245 ra.lst:2464 OBJECT 0000240424100000 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1209 = 2063060751620;
// N_GEN 2247 ra.lst:2466 OBJECT 0036013000152404 [LST-TESTED] N2 R:
// +КОМАР/РАБ=002404 +extra 50000
static const long long W_1210 = 21541982488;
// N_GEN 2249 ra.lst:2468 OBJECT 0000240400110430 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_1211 = 708736750883;
// N_GEN 2251 ra.lst:2470 OBJECT 0012240400112443 [LST-TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 20000
static const long long W_1212 = 9895615984407;
// N_GEN 2253 ra.lst:2473 OBJECT 0220000053171427 [LST-TESTED] N2 R:
// +АРФА/ВКЛВОС=071427 +extra 00000
static const long long W_1213 = 12626499346435;
// N_GEN 2254 ra.lst:2474 OBJECT 0267572600420003 [LST-PROVED]
static const long long W_1214 = 21983428610;
// N_GEN 2256 ra.lst:2476 OBJECT 0000243624100002 [LST-TESTED] N2 L:
// +КОМАР/АСВОБ=002436 +extra 00000
static const long long W_1215 = 105553138974723;
// N_GEN 2258 ra.lst:2478 OBJECT 3000000126500003 [LST-TESTED] N2 L:
// +КОМАР/СДВМЛ=000001 +extra 00000
static const long long W_1216 = 13725323558912;
// N_GEN 2260 ra.lst:2480 OBJECT 0307565502200000 [LST-PROVED]
static const long long W_1217 = 2336529440812;
// N_GEN 2261 ra.lst:2482 OBJECT 0042000400360054 [LST-PROVED]
static const long long W_1218 = 9895618081241;
// N_GEN 2263 ra.lst:2487 OBJECT 0220000063170731 [LST-TESTED] N2 R:
// +АРФА/ОСВЗОН=070731 +extra 00000
static const long long W_1219 = 133599248121856;
// N_GEN 2264 ra.lst:2488 OBJECT 3630077756400000 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1220 = 9895604868813;
// N_GEN 2266 ra.lst:2491 OBJECT 0220000000653315 [LST-TESTED] N2 R:
// +ДИСП70/ШККТ=003315 +extra 50000
static const long long W_1221 = 194135945083849;
// N_GEN 2267 ra.lst:2492 OBJECT 5411031402675711 [LST-TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_1222 = 123714380277867;
// N_GEN 2269 ra.lst:2494 OBJECT 3410217754124153 [LST-TESTED] N2 L:
// +КОМАР/РАЯ4=002177 +extra 00000
static const long long W_1223 = 622781835371;
// N_GEN 2271 ra.lst:2496 OBJECT 0011040054124153 [LST-TESTED] N2 L:
// +КОМАР/Е48П25=000400 +extra 10000
static const long long W_1224 = 193550202204228;
// N_GEN 2273 ra.lst:2498 OBJECT 5400415303070104 [LST-TESTED] N2 L:
// +КОМАР/УПРО=004154 -literal 00001 +extra 00000
static const long long W_1225 = 194099957240088;
// N_GEN 2275 ra.lst:2500 OBJECT 5410415300110430 [LST-TESTED] N2 L:
// +КОМАР/УПРО=004154 -literal 00001 +extra 00000
static const long long W_1226 = 193550208763007;
// N_GEN 2277 ra.lst:2502 OBJECT 5400415334102177 [LST-TESTED] N2 L:
// +КОМАР/УПРО=004154 -literal 00001 +extra 00000
static const long long W_1227 = 9895617033108;
// N_GEN 2279 ra.lst:2505 OBJECT 0220000057171624 [LST-TESTED] N2 R:
// +АРФА/ДАЙГКЛ=071624 +extra 00000
static const long long W_1228 = 123164257566731;
// N_GEN 2280 ra.lst:2506 OBJECT 3400215164440013 [LST-TESTED] N2 L:
// +КОМАР/РАЯ3=002151 +extra 00000
static const long long W_1229 = 13726716067840;
// N_GEN 2282 ra.lst:2508 OBJECT 0307600002200000 [LST-TESTED] N2 L:
// +НЕРЕЗА/НЕРЕЗА=076000 +extra 00000
static const long long W_1230 = 55250490359811;
// N_GEN 2283 ra.lst:2510 OBJECT 1444000166400003 [LST-PROVED]
static const long long W_1231 = 9895618081500;
// N_GEN 2285 ra.lst:2513 OBJECT 0220000063171334 [LST-TESTED] N2 R:
// +АРФА/ВСТТАФ=071334 +extra 00000
static const long long W_1232 = 13163252711741;
// N_GEN 2286 ra.lst:2514 OBJECT 0277431700100475 [LST-TESTED] N2 R:
// +КОМАР/В3=000475 +extra 00000
static const long long W_1233 = 897330446336;
// N_GEN 2288 ra.lst:2516 OBJECT 0015035504000000 [LST-TESTED] N2 L:
// +КОМАР/Е16=000355 +extra 50000
static const long long W_1234 = 29137074947358;
// N_GEN 2290 ra.lst:2518 OBJECT 0650000100102436 [LST-TESTED] N2 R:
// +КОМАР/АСВОБ=002436 +extra 00000
static const long long W_1235 = 911086715937;
// N_GEN 2292 ra.lst:2520 OBJECT 0015204100002041 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 50000
static const long long W_1236 = 133599235934213;
// N_GEN 2294 ra.lst:2522 OBJECT 3630077700004005 [LST-TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_1237 = 13725457776640;
// N_GEN 2296 ra.lst:2524 OBJECT 0307566502200000 [LST-PROVED]
static const long long W_1238 = 10463109316608;
// N_GEN 2297 ra.lst:2526 OBJECT 0230204172400000 [LST-TESTED] N2 L:
// +КОМАР/АКТЛМТ=002041 +extra 00000
static const long long W_1239 = 246840360456443;
// N_GEN 2299 ra.lst:2528 OBJECT 7010000000050373 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_1240 = 246290605439183;
// N_GEN 2301 ra.lst:2530 OBJECT 7000000003074317 [LST-TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_1241 = 4449217053111;
// N_GEN 2305 ra.lst:2534 OBJECT 0100575200100667 [LST-TESTED] N2 R:
// +КОМАР/ИПЗСОБ=000664 +literal 00003 +extra 00000
static const long long W_1242 = 4449234420257;
// N_GEN 2307 ra.lst:2536 OBJECT 0100575302301041 [LST-TESTED] N2 R:
// +КОМАР/ГУС=001041 +extra 00000
static const long long W_1243 = 9895604867108;
// N_GEN 2309 ra.lst:2539 OBJECT 0220000000650044 [LST-PROVED]
static const long long W_1244 = 2063346040846;
// N_GEN 2310 ra.lst:2540 OBJECT 0036015100400016 [LST-PROVED]
static const long long W_1245 = 4449484079085;
// N_GEN 2312 ra.lst:2542 OBJECT 0100577172577755 [LST-TESTED] N2 R:
// -АРФА/СНОПЕР=000023 +extra 00000
static const long long W_1246 = 262765562515457;
// N_GEN 2314 ra.lst:2544 OBJECT 7357574000650001 [LST-TESTED] N2 R:
// +СОСТАВ/ТРЕГ1=000001 +extra 50000
static const long long W_1247 = 622334802914;
// N_GEN 2316 ra.lst:2546 OBJECT 0011034602675742 [LST-TESTED] N2 L:
// +КОМАР/Е23=000346 +extra 10000
static const long long W_1248 = 2336714132474;
// N_GEN 2318 ra.lst:2548 OBJECT 0042001701005772 [LST-PROVED]
static const long long W_1249 = 274877907762151;
// N_GEN 2320 ra.lst:2552 OBJECT 7640000003075747 [LST-PROVED]
static const long long W_1250 = 9895604895744;
// N_GEN 2322 ra.lst:2554 OBJECT 0220000000740000 [LST-PROVED]
static const long long W_1251 = 4449468817422;
// N_GEN 2324 ra.lst:2556 OBJECT 0100577100420016 [LST-PROVED]
static const long long W_1252 = 4449233936399;
// N_GEN 2326 ra.lst:2558 OBJECT 0100575300420017 [LST-PROVED]
static const long long W_1253 = 4449500790783;
// N_GEN 2328 ra.lst:2560 OBJECT 0100577272377777 [LST-PROVED]
static const long long W_1254 = 274877907533824;
// N_GEN 2330 ra.lst:2562 OBJECT 7640000002200000 [LST-PROVED]
static const long long W_1255 = 9895604826123;
// N_GEN 2331 ra.lst:2564 OBJECT 0220000000530013 [LST-PROVED]
static const long long W_1256 = 9895605141515;
// N_GEN 2333 ra.lst:2567 OBJECT 0220000001700013 [LST-TESTED] N2 R:
// +АРФА/ЧТГИД=070013 +extra 00000
static const long long W_1257 = 13738762108928;
// N_GEN 2334 ra.lst:2568 OBJECT 0307731602200000 [LST-TESTED] N2 L:
// +ГИДРА/ОШАРЬ=077316 +extra 00000
static const long long W_1258 = 0;
// N_GEN 2335 ra.lst:2570 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1259 = 0;
// N_GEN 2336 ra.lst:2571 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1260 = 0;
// N_GEN 2337 ra.lst:2572 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1261 = 0;
// N_GEN 2338 ra.lst:2573 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1262 = 0;
// N_GEN 2339 ra.lst:2574 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1263 = 0;
// N_GEN 2340 ra.lst:2575 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1264 = 0;
// N_GEN 2341 ra.lst:2576 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1265 = 0;
// N_GEN 2342 ra.lst:2577 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1266 = 0;
// N_GEN 2343 ra.lst:2578 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1267 = 0;
// N_GEN 2344 ra.lst:2579 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1268 = 0;
// N_GEN 2345 ra.lst:2580 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1269 = 0;
// N_GEN 2346 ra.lst:2581 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1270 = 0;
// N_GEN 2347 ra.lst:2582 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1271 = 0;
// N_GEN 2348 ra.lst:2583 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1272 = 0;
// N_GEN 2349 ra.lst:2584 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1273 = 0;
// N_GEN 2350 ra.lst:2585 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_1274 = 0;
// N_GEN 2351 ra.lst:2586 OBJECT 0000000000000000 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // === SECTION: ТАЙМЕР ===
    // --- WORD 0000 @ 073400 ---
// GENERATED/FROM-LST ra.lst:25 N_GEN 0036 КОМАНДА 00 22 00000  ТАЙМЕР МОДА
// GENERATED/FROM-LST ra.lst:26 N_GEN 0037 КОМАНДА 00 065 0000  Э65   ОСГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000000650221
    // TEXT 9 _ _ 3 ∨ ↑^
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 073401 ---
// GENERATED/FROM-LST ra.lst:27 N_GEN 0038 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:28 N_GEN 0039 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400120221
    // TEXT _ 5 4 _ А^ ↑^
    emit_text_word(TEXT_01, f);
    // --- WORD 0002 @ 073402 ---
// GENERATED/FROM-LST ra.lst:29 N_GEN 0040 КОМАНДА 00 011 0000  И     МАСДАТ
// GENERATED/FROM-LST ra.lst:30 N_GEN 0041 КОМАНДА 00 26 73406  ПО    G73506
// GENERATED/N2 L: +КОМАР/МАСДАТ=000420 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011042002673406
    emit_word(W_0002, f);
    // --- WORD 0003 @ 073403 ---
// GENERATED/FROM-LST ra.lst:31 N_GEN 0042 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST ra.lst:32 N_GEN 0043 КОМАНДА 00 000 0000  ЗП    ГОД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240400000221
    // TEXT _ 5^ 4 _ _ ↑^
    emit_text_word(TEXT_02, f);
    // --- WORD 0004 @ 073404 ---
// GENERATED/FROM-LST ra.lst:33 N_GEN 0044 КОМАНДА 00 010 0000  СЧ    ЕСМДАТ
// GENERATED/FROM-LST ra.lst:34 N_GEN 0045 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕСМДАТ=000356 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010035600151717
    emit_word(W_0004, f);
    // --- WORD 0005 @ 073405 ---
// GENERATED/FROM-LST ra.lst:35 N_GEN 0046 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171702200000
    // TEXT _ 3 ⩾^ 9 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: G73506 ===
    // --- WORD 0006 @ 073406 ---
// GENERATED/FROM-LST ra.lst:37 N_GEN 0047 КОМАНДА 00 22 00000  G73506 МОДА
// GENERATED/FROM-LST ra.lst:38 N_GEN 0048 КОМАНДА 00 065 0000  Э65   ОСВРЕМ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000000651345
    emit_word(W_0006, f);
    // --- WORD 0007 @ 073407 ---
// GENERATED/FROM-LST ra.lst:39 N_GEN 0049 КОМАНДА 00 000 0000  ЗП    ВРЕМЯ
// GENERATED/FROM-LST ra.lst:40 N_GEN 0050 КОМАНДА 00 010 0000  СЧ    ФЛАГОШ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/N2 R: +КОМАР/ФЛАГОШ=001100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000134500101100
    emit_word(W_0007, f);
    // --- WORD 0008 @ 073410 ---
// GENERATED/FROM-LST ra.lst:41 N_GEN 0051 КОМАНДА 00 012 0000  НТЖ   ФЛОШИ
// GENERATED/FROM-LST ra.lst:42 N_GEN 0052 КОМАНДА 00 27 73426  ПЕ    G73526
// GENERATED/N2 L: +КОМАР/ФЛОШИ=001101 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012110102773426
    emit_word(W_0008, f);
    // --- WORD 0009 @ 073411 ---
// GENERATED/FROM-LST ra.lst:43 N_GEN 0053 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:44 N_GEN 0054 КОМАНДА 00 011 0000  И     ЕЭВМ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЭВМ=000372 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010171700110372
    emit_word(W_0009, f);
    // --- WORD 0010 @ 073412 ---
// GENERATED/FROM-LST ra.lst:45 N_GEN 0055 КОМАНДА 00 27 73455  ПЕ    G73555
// GENERATED/FROM-LST ra.lst:46 N_GEN 0056 КОМАНДА 00 010 0000  СЧ    ЧЖДЕNQ
// GENERATED/N2 R: +КОМАР/ЧЖДЕNQ=002045 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277345500102045
    emit_word(W_0010, f);
    // --- WORD 0011 @ 073413 ---
// GENERATED/FROM-LST ra.lst:47 N_GEN 0057 КОМАНДА 00 26 73417  ПО    G73517
// GENERATED/FROM-LST ra.lst:48 N_GEN 0058 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267341700101345
    emit_word(W_0011, f);
    // --- WORD 0012 @ 073414 ---
// GENERATED/FROM-LST ra.lst:49 N_GEN 0059 КОМАНДА 00 005 0000  ВЧ    ВРЕМЧТ
// GENERATED/FROM-LST ra.lst:50 N_GEN 0060 КОМАНДА 00 26 73416  ПО    G73516
// GENERATED/N2 L: +КОМАР/ВРЕМЧТ=001075 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005107502673416
    emit_word(W_0012, f);
    // --- WORD 0013 @ 073415 ---
// GENERATED/FROM-LST ra.lst:51 N_GEN 0061 КОМАНДА 00 004 0000  СЛ    СУТКИ
// GENERATED/N2 L: +КОМАР/СУТКИ=000600 +extra 40000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0004060002200000
    // TEXT _ G 0^ 9 _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: G73516 ===
    // --- WORD 0014 @ 073416 ---
// GENERATED/FROM-LST ra.lst:53 N_GEN 0062 КОМАНДА 00 005 0000 G73516 ВЧ ИНТЧТ
// GENERATED/FROM-LST ra.lst:54 N_GEN 0063 КОМАНДА 00 26 73426  ПО    G73526
// GENERATED/N2 L: +КОМАР/ИНТЧТ=001061 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005106102673426
    emit_word(W_0014, f);
    // === SECTION: G73517 ===
    // --- WORD 0015 @ 073417 ---
// GENERATED/FROM-LST ra.lst:55 N_GEN 0064 КОМАНДА 00 010 0000 G73517 СЧ РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:56 N_GEN 0065 КОМАНДА 00 011 0000  И     ЕРАЗД
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕРАЗД=000371 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010171700110371
    emit_word(W_0015, f);
    // --- WORD 0016 @ 073420 ---
// GENERATED/FROM-LST ra.lst:57 N_GEN 0066 КОМАНДА 00 26 73425  ПО    G73525
// GENERATED/FROM-LST ra.lst:58 N_GEN 0067 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267342500101717
    emit_word(W_0016, f);
    // --- WORD 0017 @ 073421 ---
// GENERATED/FROM-LST ra.lst:59 N_GEN 0068 КОМАНДА 00 011 0000  И     ЕЖДУВТ
// GENERATED/FROM-LST ra.lst:60 N_GEN 0069 КОМАНДА 00 26 73425  ПО    G73525
// GENERATED/N2 L: +КОМАР/ЕЖДУВТ=000357 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011035702673425
    emit_word(W_0017, f);
    // --- WORD 0018 @ 073422 ---
// GENERATED/FROM-LST ra.lst:61 N_GEN 0070 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST ra.lst:62 N_GEN 0071 КОМАНДА 00 005 0000  ВЧ    ВРЕМВТ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/N2 R: +КОМАР/ВРЕМВТ=001077 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134500051077
    emit_word(W_0018, f);
    // --- WORD 0019 @ 073423 ---
// GENERATED/FROM-LST ra.lst:63 N_GEN 0072 КОМАНДА 00 26 73424  ПО    G73524
// GENERATED/FROM-LST ra.lst:64 N_GEN 0073 КОМАНДА 00 004 0000  СЛ    СУТКИ
// GENERATED/N2 R: +КОМАР/СУТКИ=000600 +extra 40000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267342400040600
    emit_word(W_0019, f);
    // === SECTION: G73524 ===
    // --- WORD 0020 @ 073424 ---
// GENERATED/FROM-LST ra.lst:65 N_GEN 0074 КОМАНДА 00 005 0000 G73524 ВЧ ИНТВТ
// GENERATED/FROM-LST ra.lst:66 N_GEN 0075 КОМАНДА 00 26 73426  ПО    G73526
// GENERATED/N2 L: +КОМАР/ИНТВТ=001063 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005106302673426
    emit_word(W_0020, f);
    // === SECTION: G73525 ===
    // --- WORD 0021 @ 073425 ---
// GENERATED/FROM-LST ra.lst:67 N_GEN 0076 КОМАНДА 00 30 73455 G73525 ПБ G73555
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307345502200000
    emit_word(W_0021, f);
    // === SECTION: G73526 ===
    // --- WORD 0022 @ 073426 ---
// GENERATED/FROM-LST ra.lst:69 N_GEN 0077 КОМАНДА 00 22 00000  G73526 МОДА
// GENERATED/FROM-LST ra.lst:70 N_GEN 0078 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_0022, f);
    // --- WORD 0023 @ 073427 ---
// GENERATED/FROM-LST ra.lst:71 N_GEN 0079 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:72 N_GEN 0080 КОМАНДА 14 31  0000  ПВ    ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111463170535
    emit_word(W_0023, f);
    // --- WORD 0024 @ 073430 ---
// GENERATED/FROM-LST ra.lst:73 N_GEN 0081 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:74 N_GEN 0082 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000111412400000
    // TEXT _ 2 Z К _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0025 @ 073431 ---
// GENERATED/FROM-LST ra.lst:75 N_GEN 0083 КОМАНДА 00 010 0000  СЧ    ФЛАГОШ
// GENERATED/FROM-LST ra.lst:76 N_GEN 0084 КОМАНДА 00 012 0000  НТЖ   ФЛОШИ
// GENERATED/N2 L: +КОМАР/ФЛАГОШ=001100 +extra 00000
// GENERATED/N2 R: +КОМАР/ФЛОШИ=001101 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010110000121101
    // TEXT _ 2^ F _ В^ G
    emit_text_word(TEXT_06, f);
    // --- WORD 0026 @ 073432 ---
// GENERATED/FROM-LST ra.lst:77 N_GEN 0085 КОМАНДА 00 26 73435  ПО    G73535
// GENERATED/FROM-LST ra.lst:78 N_GEN 0086 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267343500100000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 073433 ---
// GENERATED/FROM-LST ra.lst:81 N_GEN 0087 КОМАНДА 00 000 0000  ЗП    ФЛОШИ
// GENERATED/FROM-LST ra.lst:82 N_GEN 0088 КОМАНДА 16 000 0000  ЗП    СЧОШ(М16)
// GENERATED/N2 L: +КОМАР/ФЛОШИ=001101 +extra 00000
// GENERATED/N2 R: +КОМАР/СЧОШ=000101 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000110170000101
    emit_word(W_0027, f);
    // --- WORD 0028 @ 073434 ---
// GENERATED/FROM-LST ra.lst:83 N_GEN 0089 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1240000102200000
    // TEXT К _ 1 9 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: G73535 ===
    // --- WORD 0029 @ 073435 ---
// GENERATED/FROM-LST ra.lst:85 N_GEN 0090 КОМАНДА 00 010 0000  G73535 СЧ    ГОД
// GENERATED/FROM-LST ra.lst:86 N_GEN 0091 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100110500
    // TEXT _ 0^ ↑^ _ ↑^ F
    emit_text_word(TEXT_08, f);
    // --- WORD 0030 @ 073436 ---
// GENERATED/FROM-LST ra.lst:87 N_GEN 0092 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST ra.lst:88 N_GEN 0093 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000100101345
    emit_word(W_0030, f);
    // --- WORD 0031 @ 073437 ---
// GENERATED/FROM-LST ra.lst:89 N_GEN 0094 КОМАНДА 00 000 0000  ЗП    ВРЕМЧТ
// GENERATED/FROM-LST ra.lst:90 N_GEN 0095 КОМАНДА 00 000 0000  ЗП    ВРЕМВТ
// GENERATED/N2 L: +КОМАР/ВРЕМЧТ=001075 +extra 00000
// GENERATED/N2 R: +КОМАР/ВРЕМВТ=001077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000107500001077
    // TEXT _ 2 Ю _ 2 D
    emit_text_word(TEXT_09, f);
    // --- WORD 0032 @ 073440 ---
// GENERATED/FROM-LST ra.lst:91 N_GEN 0096 КОМАНДА 01 010 0000  СЧ    Е8(М1)
// GENERATED/FROM-LST ra.lst:92 N_GEN 0097 КОМАНДА 16 011 0000 И ДЛЯЭВМ(М16)
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 00000
// GENERATED/N2 R: +КОМАР/ДЛЯЭВМ=000001 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410036570110001
    emit_word(W_0032, f);
    // --- WORD 0033 @ 073441 ---
// GENERATED/FROM-LST ra.lst:93 N_GEN 0098 КОМАНДА 00 26 73445  ПО    G73545
// GENERATED/FROM-LST ra.lst:94 N_GEN 0099 КОМАНДА 16 012 0000 НТЖ ДЛЯЭВМ(М16)
// GENERATED/N2 R: +КОМАР/ДЛЯЭВМ=000001 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267344570120001
    emit_word(W_0033, f);
    // --- WORD 0034 @ 073442 ---
// GENERATED/FROM-LST ra.lst:95 N_GEN 0100 КОМАНДА 16 000 0000 ЗП ДЛЯЭВМ(М16)
// GENERATED/FROM-LST ra.lst:96 N_GEN 0101 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/N2 L: +КОМАР/ДЛЯЭВМ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000000112400001
    emit_word(W_0034, f);
    // --- WORD 0035 @ 073443 ---
// GENERATED/FROM-LST ra.lst:97 N_GEN 0102 КОМАНДА 00 010 0000  СЧ    ЕОСВО
// GENERATED/FROM-LST ra.lst:98 N_GEN 0103 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕОСВО=000350 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010035000151717
    emit_word(W_0035, f);
    // --- WORD 0036 @ 073444 ---
// GENERATED/FROM-LST ra.lst:99 N_GEN 0104 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171702200000
    // TEXT _ 3 ⩾^ 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: G73545 ===
    // --- WORD 0037 @ 073445 ---
// GENERATED/FROM-LST ra.lst:101 N_GEN 0105 КОМАНДА 01 010 0000 G73545 СЧ
// Е15(М1)
// GENERATED/FROM-LST ra.lst:102 N_GEN 0106 КОМАНДА 16 011 0000 И ДЛЯЭВМ(М16)
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 00000
// GENERATED/N2 R: +КОМАР/ДЛЯЭВМ=000001 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410035670110001
    emit_word(W_0037, f);
    // --- WORD 0038 @ 073446 ---
// GENERATED/FROM-LST ra.lst:103 N_GEN 0107 КОМАНДА 00 26 73452  ПО    G73552
// GENERATED/FROM-LST ra.lst:104 N_GEN 0108 КОМАНДА 16 012 0000 НТЖ ДЛЯЭВМ(М16)
// GENERATED/N2 R: +КОМАР/ДЛЯЭВМ=000001 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267345270120001
    emit_word(W_0038, f);
    // --- WORD 0039 @ 073447 ---
// GENERATED/FROM-LST ra.lst:105 N_GEN 0109 КОМАНДА 16 000 0000 ЗП ДЛЯЭВМ(М16)
// GENERATED/FROM-LST ra.lst:106 N_GEN 0110 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/N2 L: +КОМАР/ДЛЯЭВМ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000000112400001
    emit_word(W_0039, f);
    // --- WORD 0040 @ 073450 ---
// GENERATED/FROM-LST ra.lst:107 N_GEN 0111 КОМАНДА 00 010 0000  СЧ    ЕГТВТА
// GENERATED/FROM-LST ra.lst:108 N_GEN 0112 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕГТВТА=000360 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010036000151717
    emit_word(W_0040, f);
    // --- WORD 0041 @ 073451 ---
// GENERATED/FROM-LST ra.lst:109 N_GEN 0113 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171702200000
    // TEXT _ 3 ⩾^ 9 _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: G73552 ===
    // --- WORD 0042 @ 073452 ---
// GENERATED/FROM-LST ra.lst:111 N_GEN 0114 КОМАНДА 02 34 73454 G73552 ПИО
// G73554(М2)
// GENERATED/FROM-LST ra.lst:112 N_GEN 0115 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1347345400101114
    emit_word(W_0042, f);
    // --- WORD 0043 @ 073453 ---
// GENERATED/FROM-LST ra.lst:114 N_GEN 0116 КОМАНДА 14 31 0000 ПВ ЗАПИСЬ(М14)
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170621
    emit_word(W_0043, f);
    // === SECTION: G73554 ===
    // --- WORD 0044 @ 073454 ---
// GENERATED/FROM-LST ra.lst:115 N_GEN 0117 КОМАНДА 00 010 0000 G73554 СЧ ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:116 N_GEN 0118 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111463170731
    emit_word(W_0044, f);
    // === SECTION: G73555 ===
    // --- WORD 0045 @ 073455 ---
// GENERATED/FROM-LST ra.lst:117 N_GEN 0119 КОМАНДА 00 010 0000 G73555 СЧ ЕСМДАТ
// GENERATED/FROM-LST ra.lst:118 N_GEN 0120 КОМАНДА 00 015 0000  ИЛИ   ЕГТВТА
// GENERATED/N2 L: +КОМАР/ЕСМДАТ=000356 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕГТВТА=000360 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010035600150360
    emit_word(W_0045, f);
    // --- WORD 0046 @ 073456 ---
// GENERATED/FROM-LST ra.lst:119 N_GEN 0121 КОМАНДА 00 011 0000  И     РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:120 N_GEN 0122 КОМАНДА 00 26 73461  ПО    G73561
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011171702673461
    emit_word(W_0046, f);
    // --- WORD 0047 @ 073457 ---
// GENERATED/FROM-LST ra.lst:121 N_GEN 0123 КОМАНДА 00 010 0000  СЧ    ЕЖДУ60
// GENERATED/FROM-LST ra.lst:122 N_GEN 0124 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЖДУ60=000345 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010034500151717
    emit_word(W_0047, f);
    // --- WORD 0048 @ 073460 ---
// GENERATED/FROM-LST ra.lst:123 N_GEN 0125 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171702200000
    // TEXT _ 3 ⩾^ 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: G73561 ===
    // --- WORD 0049 @ 073461 ---
// GENERATED/FROM-LST ra.lst:125 N_GEN 0126 КОМАНДА 00 010 0000 G73561 СЧ НАЧКТ
// GENERATED/FROM-LST ra.lst:126 N_GEN 0127 КОМАНДА 00 26 73527  ПО    G73630
// GENERATED/N2 L: +КОМАР/НАЧКТ=001071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010107102673527
    emit_word(W_0049, f);
    // --- WORD 0050 @ 073462 ---
// GENERATED/FROM-LST ra.lst:127 N_GEN 0128 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST ra.lst:128 N_GEN 0129 КОМАНДА 00 005 0000  ВЧ    ВРЕМКТ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/N2 R: +КОМАР/ВРЕМКТ=001102 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134500051102
    emit_word(W_0050, f);
    // --- WORD 0051 @ 073463 ---
// GENERATED/FROM-LST ra.lst:129 N_GEN 0130 КОМАНДА 00 26 73464  ПО    G73564
// GENERATED/FROM-LST ra.lst:130 N_GEN 0131 КОМАНДА 00 004 0000  СЛ    СУТКИ
// GENERATED/N2 R: +КОМАР/СУТКИ=000600 +extra 40000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267346400040600
    emit_word(W_0051, f);
    // === SECTION: G73564 ===
    // --- WORD 0052 @ 073464 ---
// GENERATED/FROM-LST ra.lst:131 N_GEN 0132 КОМАНДА 00 005 0000 G73564 ВЧ МИНУТ5
// GENERATED/FROM-LST ra.lst:132 N_GEN 0133 КОМАНДА 00 27 73527  ПЕ    G73630
// GENERATED/N2 L: +КОМАР/МИНУТ5=000601 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005060102773527
    emit_word(W_0052, f);
    // === SECTION: .S1 ===
    // --- WORD 0053 @ 073465 ---
// GENERATED/FROM-LST ra.lst:135 N_GEN 0136 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST ra.lst:136 N_GEN 0137 КОМАНДА 00 000 0000  ЗП    ВРЕМКТ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/N2 R: +КОМАР/ВРЕМКТ=001102 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134500001102
    emit_word(W_0053, f);
    // --- WORD 0054 @ 073466 ---
// GENERATED/FROM-LST ra.lst:138 N_GEN 0138 КОМАНДА 00 065 0000  Э65   ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000001652103
    // TEXT 9 _ _ 7 ÷ J
    emit_text_word(TEXT_13, f);
    // --- WORD 0055 @ 073467 ---
// GENERATED/FROM-LST ra.lst:139 N_GEN 0139 КОМАНДА 00 015 0000  ИЛИ   Е17
// GENERATED/FROM-LST ra.lst:140 N_GEN 0140 КОМАНДА 00 012 0000  НТЖ   Е17
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 50000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015035400120354
    emit_word(W_0055, f);
    // --- WORD 0056 @ 073470 ---
// GENERATED/FROM-LST ra.lst:141 N_GEN 0141 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:142 N_GEN 0142 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204700100000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 073471 ---
// GENERATED/FROM-LST ra.lst:143 N_GEN 0143 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207502200000
    emit_word(W_0057, f);
    // === SECTION: G73573 ===
    // --- WORD 0058 @ 073472 ---
// GENERATED/FROM-LST ra.lst:147 N_GEN 0144 КОМАНДА 07 010 0000 G73573 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:148 N_GEN 0145 КОМАНДА 00 26 73525  ПО    G73626
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204702673525
    emit_word(W_0058, f);
    // --- WORD 0059 @ 073473 ---
// GENERATED/FROM-LST ra.lst:149 N_GEN 0146 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST ra.lst:150 N_GEN 0147 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400001
    // TEXT 1 Р _ 2 _ 1
    emit_text_word(TEXT_14, f);
    // --- WORD 0060 @ 073474 ---
// GENERATED/FROM-LST ra.lst:151 N_GEN 0148 КОМАНДА 01 010 0000  СЧ    Е48-1(М1)
// GENERATED/FROM-LST ra.lst:152 N_GEN 0149 КОМАНДА 07 012 0000  НТЖ   РАЯ(М7)
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410031434122047
    emit_word(W_0060, f);
    // --- WORD 0061 @ 073475 ---
// GENERATED/FROM-LST ra.lst:153 N_GEN 0150 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:154 N_GEN 0151 КОМАНДА 01 065 0000 Э65 ТУСП-1(М1)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204704652222
    emit_word(W_0061, f);
    // --- WORD 0062 @ 073476 ---
// GENERATED/FROM-LST ra.lst:155 N_GEN 0152 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST ra.lst:156 N_GEN 0153 КОМАНДА 02 065 0000 Э65 ЯЧКОПИ(М2)
// GENERATED/N2 R: +ДИСП70/ЯЧКОПИ=000054 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000210650054
    // TEXT 2 _ 2 Г ∨ М
    emit_text_word(TEXT_15, f);
    // --- WORD 0063 @ 073477 ---
// GENERATED/FROM-LST ra.lst:157 N_GEN 0154 КОМАНДА 00 011 0000  И     Е45
// GENERATED/FROM-LST ra.lst:158 N_GEN 0155 КОМАНДА 00 26 73472  ПО    G73573
// GENERATED/N2 L: +КОМАР/Е45=000320 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011032002673472
    emit_word(W_0063, f);
    // --- WORD 0064 @ 073500 ---
// GENERATED/FROM-LST ra.lst:159 N_GEN 0156 КОМАНДА 01 010 0000 СЧ УПРО-1(М1)
// GENERATED/FROM-LST ra.lst:160 N_GEN 0157 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/УПРО=004154 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410415300110430
    emit_word(W_0064, f);
    // --- WORD 0065 @ 073501 ---
// GENERATED/FROM-LST ra.lst:161 N_GEN 0158 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST ra.lst:162 N_GEN 0159 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007700002404
    emit_word(W_0065, f);
    // --- WORD 0066 @ 073502 ---
// GENERATED/FROM-LST ra.lst:164 N_GEN 0160 КОМАНДА 02 065 0000  Э65   ЯЧВР(М2)
// GENERATED/N2 R: +СОСТАВ/ЯЧВР=000066 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000010650066
    emit_word(W_0066, f);
    // --- WORD 0067 @ 073503 ---
// GENERATED/FROM-LST ra.lst:165 N_GEN 0161 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST ra.lst:166 N_GEN 0162 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014700360060
    emit_word(W_0067, f);
    // --- WORD 0068 @ 073504 ---
// GENERATED/FROM-LST ra.lst:167 N_GEN 0163 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST ra.lst:168 N_GEN 0164 КОМАНДА 02 065 0043  Э65   35(М2)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240510650043
    emit_word(W_0068, f);
    // --- WORD 0069 @ 073505 ---
// GENERATED/FROM-LST ra.lst:169 N_GEN 0165 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST ra.lst:170 N_GEN 0166 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036014000152405
    emit_word(W_0069, f);
    // --- WORD 0070 @ 073506 ---
// GENERATED/FROM-LST ra.lst:171 N_GEN 0167 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST ra.lst:172 N_GEN 0168 КОМАНДА 02 065 0047  Э65   39(М2)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240510650047
    emit_word(W_0070, f);
    // --- WORD 0071 @ 073507 ---
// GENERATED/FROM-LST ra.lst:173 N_GEN 0169 КОМАНДА 00 000 0000  ЗП    РАБ4
// GENERATED/FROM-LST ra.lst:174 N_GEN 0170 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000241000360047
    emit_word(W_0071, f);
    // --- WORD 0072 @ 073510 ---
// GENERATED/FROM-LST ra.lst:175 N_GEN 0171 КОМАНДА 00 013 0000  СЛЦ   РАБ4
// GENERATED/FROM-LST ra.lst:176 N_GEN 0172 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/N2 L: +КОМАР/РАБ4=002410 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013241000360127
    emit_word(W_0072, f);
    // --- WORD 0073 @ 073511 ---
// GENERATED/FROM-LST ra.lst:177 N_GEN 0173 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/FROM-LST ra.lst:178 N_GEN 0174 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 30000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013240500002406
    emit_word(W_0073, f);
    // --- WORD 0074 @ 073512 ---
// GENERATED/FROM-LST ra.lst:179 N_GEN 0175 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST ra.lst:180 N_GEN 0176 КОМАНДА 00 005 0000  ВЧ    НАЧКТ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/НАЧКТ=001071 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240500051071
    emit_word(W_0074, f);
    // --- WORD 0075 @ 073513 ---
// GENERATED/FROM-LST ra.lst:181 N_GEN 0177 КОМАНДА 00 27 73472  ПЕ    G73573
// GENERATED/FROM-LST ra.lst:182 N_GEN 0178 КОМАНДА 02 065 0041  Э65   33(М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277347210650041
    emit_word(W_0075, f);
    // --- WORD 0076 @ 073514 ---
// GENERATED/FROM-LST ra.lst:183 N_GEN 0179 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST ra.lst:184 N_GEN 0180 КОМАНДА 00 013 0000  СЛЦ   РАБ2
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012700132406
    emit_word(W_0076, f);
    // --- WORD 0077 @ 073515 ---
// GENERATED/FROM-LST ra.lst:185 N_GEN 0181 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST ra.lst:186 N_GEN 0182 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005100360127
    emit_word(W_0077, f);
    // --- WORD 0078 @ 073516 ---
// GENERATED/FROM-LST ra.lst:187 N_GEN 0183 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/FROM-LST ra.lst:188 N_GEN 0184 КОМАНДА 00 005 0000  ВЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240600052404
    emit_word(W_0078, f);
    // --- WORD 0079 @ 073517 ---
// GENERATED/FROM-LST ra.lst:189 N_GEN 0185 КОМАНДА 00 005 0000  ВЧ    ИНТКТ
// GENERATED/FROM-LST ra.lst:190 N_GEN 0186 КОМАНДА 00 27 73472  ПЕ    G73573
// GENERATED/N2 L: +КОМАР/ИНТКТ=001072 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005107202773472
    emit_word(W_0079, f);
    // --- WORD 0080 @ 073520 ---
// GENERATED/FROM-LST ra.lst:191 N_GEN 0187 КОМАНДА 01 010 0000  СЧ    Е48-1(М1)
// GENERATED/FROM-LST ra.lst:192 N_GEN 0188 КОМАНДА 07 015 0000  ИЛИ   РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410031434152075
    emit_word(W_0080, f);
    // --- WORD 0081 @ 073521 ---
// GENERATED/FROM-LST ra.lst:193 N_GEN 0189 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:194 N_GEN 0190 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207500102406
    emit_word(W_0081, f);
    // --- WORD 0082 @ 073522 ---
// GENERATED/FROM-LST ra.lst:195 N_GEN 0191 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ra.lst:196 N_GEN 0192 КОМАНДА 01 012 0000 НТЖ УПРО-1(М1)
// GENERATED/N2 R: +КОМАР/УПРО=004154 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010104124153
    emit_word(W_0082, f);
    // --- WORD 0083 @ 073523 ---
// GENERATED/FROM-LST ra.lst:197 N_GEN 0193 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST ra.lst:198 N_GEN 0194 КОМАНДА 01 012 0000 НТЖ УПРО-1(М1)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/УПРО=004154 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043004124153
    emit_word(W_0083, f);
    // --- WORD 0084 @ 073524 ---
// GENERATED/FROM-LST ra.lst:199 N_GEN 0195 КОМАНДА 01 000 0000 ЗП УПРО-1(М1)
// GENERATED/FROM-LST ra.lst:200 N_GEN 0196 КОМАНДА 00 30 73472  ПБ    G73573
// GENERATED/N2 L: +КОМАР/УПРО=004154 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400415303073472
    emit_word(W_0084, f);
    // === SECTION: G73626 ===
    // --- WORD 0085 @ 073525 ---
// GENERATED/FROM-LST ra.lst:201 N_GEN 0197 КОМАНДА 07 010 0000 G73626 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:202 N_GEN 0198 КОМАНДА 00 26 73527  ПО    G73630
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207502673527
    emit_word(W_0085, f);
    // --- WORD 0086 @ 073526 ---
// GENERATED/FROM-LST ra.lst:204 N_GEN 0199 КОМАНДА 00 050 0144  Э50   ’144’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000500144
    emit_word(W_0086, f);
    // === SECTION: G73630 ===
    // --- WORD 0087 @ 073527 ---
// GENERATED/FROM-LST ra.lst:205 N_GEN 0200 КОМАНДА 00 30 0000 G73630 ПБ СПАСИБ
// GENERATED/N2 L: +АРФА/СПАСИБ=070070 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307007002200000
    emit_word(W_0087, f);
    // === SECTION: СООБЩИ ===
    // --- WORD 0088 @ 073530 ---
// GENERATED/FROM-LST ra.lst:207 N_GEN 0201 КОМАНДА 00 011 0000 СООБЩИ И Е7П1
// GENERATED/FROM-LST ra.lst:208 N_GEN 0202 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/N2 L: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011047066600000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 073531 ---
// GENERATED/FROM-LST ra.lst:211 N_GEN 0203 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST ra.lst:212 N_GEN 0204 КОМАНДА 00 010 0000  СЧ    ЕОСВО
// GENERATED/N2 R: +КОМАР/ЕОСВО=000350 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001300100350
    emit_word(W_0089, f);
    // --- WORD 0090 @ 073532 ---
// GENERATED/FROM-LST ra.lst:213 N_GEN 0205 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:214 N_GEN 0206 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015171700001717
    emit_word(W_0090, f);
    // --- WORD 0091 @ 073533 ---
// GENERATED/FROM-LST ra.lst:215 N_GEN 0207 КОМАНДА 00 011 0000  И     ЕЭВМ
// GENERATED/FROM-LST ra.lst:216 N_GEN 0208 КОМАНДА 15 27 00000  ПЕ    (М15)
// GENERATED/N2 L: +КОМАР/ЕЭВМ=000372 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011037266700000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 073534 ---
// GENERATED/FROM-LST ra.lst:217 N_GEN 0209 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:218 N_GEN 0210 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111463170535
    emit_word(W_0092, f);
    // --- WORD 0093 @ 073535 ---
// GENERATED/FROM-LST ra.lst:219 N_GEN 0211 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:220 N_GEN 0212 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000111400100221
    emit_word(W_0093, f);
    // --- WORD 0094 @ 073536 ---
// GENERATED/FROM-LST ra.lst:221 N_GEN 0213 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST ra.lst:222 N_GEN 0214 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050000400017
    emit_word(W_0094, f);
    // --- WORD 0095 @ 073537 ---
// GENERATED/FROM-LST ra.lst:223 N_GEN 0215 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST ra.lst:224 N_GEN 0216 КОМАНДА 16 015 0000 ИЛИ ДЛЯЭВМ(М16)
// GENERATED/N2 R: +КОМАР/ДЛЯЭВМ=000001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001370150001
    emit_word(W_0095, f);
    // --- WORD 0096 @ 073540 ---
// GENERATED/FROM-LST ra.lst:225 N_GEN 0217 КОМАНДА 17 015 0000  ИЛИ   Е8(М17)
// GENERATED/FROM-LST ra.lst:226 N_GEN 0218 КОМАНДА 17 012 0000  НТЖ   Е8(М17)
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 50000
// GENERATED/N2 R: +КОМАР/Е8=000365 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7415036574120365
    emit_word(W_0096, f);
    // --- WORD 0097 @ 073541 ---
// GENERATED/FROM-LST ra.lst:227 N_GEN 0219 КОМАНДА 16 000 0000 ЗП ДЛЯЭВМ(М16)
// GENERATED/FROM-LST ra.lst:228 N_GEN 0220 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/N2 L: +КОМАР/ДЛЯЭВМ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000000100101114
    emit_word(W_0097, f);
    // --- WORD 0098 @ 073542 ---
// GENERATED/FROM-LST ra.lst:229 N_GEN 0221 КОМАНДА 15 044 0014  УИИ   М14(М15)
// GENERATED/FROM-LST ra.lst:230 N_GEN 0222 КОМАНДА 00 30  0000  ПБ    ЗАПОСВ
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444001403070616
    emit_word(W_0098, f);
    // === SECTION: НОМБОБ ===
    // --- WORD 0099 @ 073543 ---
// GENERATED/FROM-LST ra.lst:231 N_GEN 0223 КОМАНДА 00 010 0000 НОМБОБ СЧ ЕЖДУ60
// GENERATED/FROM-LST ra.lst:232 N_GEN 0224 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЖДУ60=000345 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010034500151717
    emit_word(W_0099, f);
    // --- WORD 0100 @ 073544 ---
// GENERATED/FROM-LST ra.lst:233 N_GEN 0225 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:234 N_GEN 0226 КОМАНДА 00 30  0000  ПБ    СПАСИБ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +АРФА/СПАСИБ=070070 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171703070070
    emit_word(W_0100, f);
    // === SECTION: НАВВОД ===
    // --- WORD 0101 @ 073545 ---
// GENERATED/FROM-LST ra.lst:235 N_GEN 0227 КОМАНДА 17 24 0000 НАВВОД УИА
// ПОВВОД(М17)
// GENERATED/N2 L: +АРХИН/ПОВВОД=076246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647624602200000
    emit_word(W_0101, f);
    // === SECTION: G73647 ===
    // --- WORD 0102 @ 073546 ---
// GENERATED/FROM-LST ra.lst:237 N_GEN 0228 КОМАНДА 15 24 0000 G73647 УИА
// НЗАРХ(М15)
// GENERATED/FROM-LST ra.lst:238 N_GEN 0229 КОМАНДА 00 30  0000  ПБ    ВЫЗНЕР
// GENERATED/N2 L: +КОМАР/НЗАРХ=000001 +extra 00000
// GENERATED/N2 R: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000103071246
    emit_word(W_0102, f);
    // === SECTION: НАБОП ===
    // --- WORD 0103 @ 073547 ---
// GENERATED/FROM-LST ra.lst:239 N_GEN 0230 КОМАНДА 00 010 0000 НАБОП СЧ РАБ
// GENERATED/FROM-LST ra.lst:240 N_GEN 0231 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240434002225
    emit_word(W_0103, f);
    // --- WORD 0104 @ 073550 ---
// GENERATED/FROM-LST ra.lst:241 N_GEN 0232 КОМАНДА 17 24 0000 УИА ПОБОП(М17)
// GENERATED/FROM-LST ra.lst:242 N_GEN 0233 КОМАНДА 00 30 73546  ПБ    G73647
// GENERATED/N2 L: +АРХИН/ПОБОП=076507 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647650703073546
    emit_word(W_0104, f);
    // === SECTION: НАКЗ ===
    // --- WORD 0105 @ 073551 ---
// GENERATED/FROM-LST ra.lst:243 N_GEN 0234 КОМАНДА 17 24 0000 НАКЗ УИА
// ПОКЗ(М17)
// GENERATED/FROM-LST ra.lst:244 N_GEN 0235 КОМАНДА 00 30 73546  ПБ    G73647
// GENERATED/N2 L: +АРХИН/ПОКЗ=076676 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647667603073546
    emit_word(W_0105, f);
    // === SECTION: ПОЭК ===
    // --- WORD 0106 @ 073552 ---
// GENERATED/FROM-LST ra.lst:245 N_GEN 0236 КОМАНДА 00 010 0000 ПОЭК СЧ РАБ1
// GENERATED/FROM-LST ra.lst:246 N_GEN 0237 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240500400001
    emit_word(W_0106, f);
    // --- WORD 0107 @ 073553 ---
// GENERATED/FROM-LST ra.lst:247 N_GEN 0238 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST ra.lst:248 N_GEN 0239 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011700110472
    emit_word(W_0107, f);
    // --- WORD 0108 @ 073554 ---
// GENERATED/FROM-LST ra.lst:249 N_GEN 0240 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001002200000
    emit_word(W_0108, f);
    // === SECTION: БПЭ ===
    // --- WORD 0109 @ 073555 ---
// GENERATED/FROM-LST ra.lst:251 N_GEN 0241 КОМАНДА 00 010 0000 БПЭ СЧ РАБ
// GENERATED/FROM-LST ra.lst:252 N_GEN 0242 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240434002047
    emit_word(W_0109, f);
    // --- WORD 0110 @ 073556 ---
// GENERATED/FROM-LST ra.lst:253 N_GEN 0243 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/FROM-LST ra.lst:254 N_GEN 0244 КОМАНДА 10 25 77715  СЛИА  -51(М10)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000241242577715
    emit_word(W_0110, f);
    // --- WORD 0111 @ 073557 ---
// GENERATED/FROM-LST ra.lst:255 N_GEN 0245 КОМАНДА 10 34 73565 ПИО G73666(М10)
// GENERATED/FROM-LST ra.lst:256 N_GEN 0246 КОМАНДА 10 25 00013  СЛИА  11(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4347356542500013
    emit_word(W_0111, f);
    // --- WORD 0112 @ 073560 ---
// GENERATED/FROM-LST ra.lst:257 N_GEN 0247 КОМАНДА 10 34 74530 ПИО G74634(М10)
// GENERATED/FROM-LST ra.lst:258 N_GEN 0248 КОМАНДА 10 25 77766  СЛИА  -10(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4347453042577766
    emit_word(W_0112, f);
    // --- WORD 0113 @ 073561 ---
// GENERATED/FROM-LST ra.lst:259 N_GEN 0249 КОМАНДА 10 34 74764 ПИО G75070(М10)
// GENERATED/FROM-LST ra.lst:260 N_GEN 0250 КОМАНДА 10 25 77770  СЛИА  -8(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4347476442577770
    emit_word(W_0113, f);
    // --- WORD 0114 @ 073562 ---
// GENERATED/FROM-LST ra.lst:261 N_GEN 0251 КОМАНДА 10 34 74765 ПИО G75071(М10)
// GENERATED/FROM-LST ra.lst:262 N_GEN 0252 КОМАНДА 10 25 00017  СЛИА  15(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4347476542500017
    emit_word(W_0114, f);
    // --- WORD 0115 @ 073563 ---
// GENERATED/FROM-LST ra.lst:263 N_GEN 0253 КОМАНДА 10 34 74763 ПИО G75067(М10)
// GENERATED/FROM-LST ra.lst:264 N_GEN 0254 КОМАНДА 10 25 00012  СЛИА  10(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4347476342500012
    emit_word(W_0115, f);
    // --- WORD 0116 @ 073564 ---
// GENERATED/FROM-LST ra.lst:265 N_GEN 0255 КОМАНДА 10 34 74073 ПИО G74177(М10)
// GENERATED/FROM-LST ra.lst:266 N_GEN 0256 КОМАНДА 00 30 74766  ПБ    ЭКНЕТ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4347407303074766
    emit_word(W_0116, f);
    // === SECTION: G73666 ===
    // --- WORD 0117 @ 073565 ---
// GENERATED/FROM-LST ra.lst:267 N_GEN 0257 КОМАНДА 00 036 0152 G73666 СДА 64+42
// GENERATED/FROM-LST ra.lst:268 N_GEN 0258 КОМАНДА 00 26 74072  ПО    G74176
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015202674072
    emit_word(W_0117, f);
    // --- WORD 0118 @ 073566 ---
// GENERATED/FROM-LST ra.lst:269 N_GEN 0259 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST ra.lst:270 N_GEN 0260 КОМАНДА 00 005 0000  ВЧ    В60
// GENERATED/N2 R: +КОМАР/В60=000505 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001000050505
    emit_word(W_0118, f);
    // --- WORD 0119 @ 073567 ---
// GENERATED/FROM-LST ra.lst:271 N_GEN 0261 КОМАНДА 00 26 73633  ПО    G73737
// GENERATED/FROM-LST ra.lst:272 N_GEN 0262 КОМАНДА 10 34 73702  ПИО   ОШЭК(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267363343473702
    emit_word(W_0119, f);
    // --- WORD 0120 @ 073570 ---
// GENERATED/FROM-LST ra.lst:273 N_GEN 0263 КОМАНДА 10 25 77743  СЛИА  -29(М10)
// GENERATED/FROM-LST ra.lst:276 N_GEN 0264 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4257774300420010
    emit_word(W_0120, f);
    // --- WORD 0121 @ 073571 ---
// GENERATED/FROM-LST ra.lst:277 N_GEN 0265 КОМАНДА 10 25 00034  СЛИА  28(М10)
// GENERATED/FROM-LST ra.lst:278 N_GEN 0266 КОМАНДА 00 011 0000  И     Е15
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4250003400110356
    emit_word(W_0121, f);
    // --- WORD 0122 @ 073572 ---
// GENERATED/FROM-LST ra.lst:279 N_GEN 0267 КОМАНДА 00 26 73702  ПО    ОШЭК
// GENERATED/FROM-LST ra.lst:280 N_GEN 0268 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267370234102047
    emit_word(W_0122, f);
    // --- WORD 0123 @ 073573 ---
// GENERATED/FROM-LST ra.lst:281 N_GEN 0269 КОМАНДА 10 111 3746 И КОНКАТ+29(М10)
// GENERATED/FROM-LST ra.lst:282 N_GEN 0270 КОМАНДА 00 27 73702  ПЕ    ОШЭК
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4111374602773702
    emit_word(W_0123, f);
    // === SECTION: G73700 ===
    // --- WORD 0124 @ 073574 ---
// GENERATED/FROM-LST ra.lst:285 N_GEN 0273 КОМАНДА 07 23 0000 G73700 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:286 N_GEN 0274 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077700652222
    emit_word(W_0124, f);
    // --- WORD 0125 @ 073575 ---
// GENERATED/FROM-LST ra.lst:287 N_GEN 0275 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ra.lst:288 N_GEN 0276 КОМАНДА 16 065 0000  Э65   (М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670650000
    emit_word(W_0125, f);
    // === SECTION: G73702 ===
    // --- WORD 0126 @ 073576 ---
// GENERATED/FROM-LST ra.lst:289 N_GEN 0277 КОМАНДА 07 000 0000 G73702 ЗП
// РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:290 N_GEN 0278 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207500002412
    emit_word(W_0126, f);
    // --- WORD 0127 @ 073577 ---
// GENERATED/FROM-LST ra.lst:291 N_GEN 0279 КОМАНДА 10 111 4002 И КОНКАТ+57(М10)
// GENERATED/FROM-LST ra.lst:292 N_GEN 0280 КОМАНДА 00 27 73702  ПЕ    ОШЭК
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4111400202773702
    emit_word(W_0127, f);
    // --- WORD 0128 @ 073600 ---
// GENERATED/FROM-LST ra.lst:293 N_GEN 0281 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST ra.lst:294 N_GEN 0282 КОМАНДА 17 31 0000 ПВ ДАЙШИФ(М17)
// GENERATED/N2 R: +АРФА/ДАЙШИФ=072241 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0650000177172241
    emit_word(W_0128, f);
    // --- WORD 0129 @ 073601 ---
// GENERATED/FROM-LST ra.lst:295 N_GEN 0283 КОМАНДА 10 110 3712 СЧ КОНКАТ+1(М10)
// GENERATED/FROM-LST ra.lst:296 N_GEN 0284 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110371200110472
    emit_word(W_0129, f);
    // --- WORD 0130 @ 073602 ---
// GENERATED/FROM-LST ra.lst:297 N_GEN 0285 КОМАНДА 00 26 73604  ПО    G73710
// GENERATED/FROM-LST ra.lst:298 N_GEN 0286 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267360400400015
    emit_word(W_0130, f);
    // --- WORD 0131 @ 073603 ---
// GENERATED/FROM-LST ra.lst:300 N_GEN 0287 КОМАНДА 17 31 0000 ПВ ВЫЗНЕР(М17)
// GENERATED/N2 R: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077171246
    emit_word(W_0131, f);
    // === SECTION: G73710 ===
    // --- WORD 0132 @ 073604 ---
// GENERATED/FROM-LST ra.lst:301 N_GEN 0288 КОМАНДА 10 110 3712 G73710 СЧ
// КОНКАТ+1(М10)
// GENERATED/FROM-LST ra.lst:302 N_GEN 0289 КОМАНДА 00 011 0000  И     Е8
// GENERATED/N2 R: +КОМАР/Е8=000365 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110371200110365
    emit_word(W_0132, f);
    // --- WORD 0133 @ 073605 ---
// GENERATED/FROM-LST ra.lst:303 N_GEN 0290 КОМАНДА 00 26 73607  ПО    G73713
// GENERATED/FROM-LST ra.lst:304 N_GEN 0291 КОМАНДА 00 010 0000  СЧ    ЕТАФ
// GENERATED/N2 R: +КОМАР/ЕТАФ=000354 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267360700100354
    emit_word(W_0133, f);
    // --- WORD 0134 @ 073606 ---
// GENERATED/FROM-LST ra.lst:306 N_GEN 0292 КОМАНДА 16 31 0000 ПВ ЗАНРЕС(М16)
// GENERATED/N2 R: +АРФА/ЗАНРЕС=070206 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170206
    emit_word(W_0134, f);
    // === SECTION: G73713 ===
    // --- WORD 0135 @ 073607 ---
// GENERATED/FROM-LST ra.lst:307 N_GEN 0293 КОМАНДА 10 110 3712 G73713 СЧ
// КОНКАТ+1(М10)
// GENERATED/FROM-LST ra.lst:308 N_GEN 0294 КОМАНДА 00 011 0000  И     Е7
// GENERATED/N2 R: +КОМАР/Е7=000366 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110371200110366
    emit_word(W_0135, f);
    // --- WORD 0136 @ 073610 ---
// GENERATED/FROM-LST ra.lst:309 N_GEN 0295 КОМАНДА 00 26 73613  ПО    G73717
// GENERATED/FROM-LST ra.lst:310 N_GEN 0296 КОМАНДА 16 31  0000  ПВ    ЕNQ(М16)
// GENERATED/N2 R: +АРФА/ЕNQ=070277 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267361373170277
    emit_word(W_0136, f);
    // --- WORD 0137 @ 073611 ---
// GENERATED/FROM-LST ra.lst:311 N_GEN 0297 КОМАНДА 10 110 3712 СЧ КОНКАТ+1(М10)
// GENERATED/FROM-LST ra.lst:312 N_GEN 0298 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4110371200360034
    emit_word(W_0137, f);
    // --- WORD 0138 @ 073612 ---
// GENERATED/FROM-LST ra.lst:313 N_GEN 0299 КОМАНДА 00 015 0000  ИЛИ   Е1
// GENERATED/FROM-LST ra.lst:314 N_GEN 0300 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 50000
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015037453171077
    emit_word(W_0138, f);
    // === SECTION: G73717 ===
    // --- WORD 0139 @ 073613 ---
// GENERATED/FROM-LST ra.lst:315 N_GEN 0301 КОМАНДА 10 110 3712 G73717 СЧ
// КОНКАТ+1(М10)
// GENERATED/FROM-LST ra.lst:316 N_GEN 0302 КОМАНДА 00 011 0000  И     Е9
// GENERATED/N2 R: +КОМАР/Е9=000364 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110371200110364
    emit_word(W_0139, f);
    // --- WORD 0140 @ 073614 ---
// GENERATED/FROM-LST ra.lst:317 N_GEN 0303 КОМАНДА 00 27 73631  ПЕ    G73735
// GENERATED/FROM-LST ra.lst:318 N_GEN 0304 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277363134102047
    emit_word(W_0140, f);
    // --- WORD 0141 @ 073615 ---
// GENERATED/FROM-LST ra.lst:319 N_GEN 0305 КОМАНДА 00 011 0000  И     Е42П37
// GENERATED/FROM-LST ra.lst:320 N_GEN 0306 КОМАНДА 00 26 73635  ПО    G73741
// GENERATED/N2 L: +КОМАР/Е42П37=000411 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011041102673635
    emit_word(W_0141, f);
    // --- WORD 0142 @ 073616 ---
// GENERATED/FROM-LST ra.lst:321 N_GEN 0307 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST ra.lst:322 N_GEN 0308 КОМАНДА 00 005 0000  ВЧ    В30
// GENERATED/N2 R: +КОМАР/В30=000503 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036014400050503
    emit_word(W_0142, f);
    // --- WORD 0143 @ 073617 ---
// GENERATED/FROM-LST ra.lst:323 N_GEN 0309 КОМАНДА 00 27 73707  ПЕ    ЗАПВИР
// GENERATED/FROM-LST ra.lst:324 N_GEN 0310 КОМАНДА 00 005 0000  ВЧ    Е6
// GENERATED/N2 R: +КОМАР/Е6=000367 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277370700050367
    emit_word(W_0143, f);
    // --- WORD 0144 @ 073620 ---
// GENERATED/FROM-LST ra.lst:325 N_GEN 0311 КОМАНДА 00 26 73707  ПО    ЗАПВИР
// GENERATED/FROM-LST ra.lst:326 N_GEN 0312 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267370734102047
    emit_word(W_0144, f);
    // --- WORD 0145 @ 073621 ---
// GENERATED/FROM-LST ra.lst:327 N_GEN 0313 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST ra.lst:328 N_GEN 0314 КОМАНДА 17 31 0000 ПВ ГДЕЛЕН(М17)
// GENERATED/N2 R: +АРФА/ГДЕЛЕН=071570 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007277171570
    emit_word(W_0145, f);
    // --- WORD 0146 @ 073622 ---
// GENERATED/FROM-LST ra.lst:329 N_GEN 0315 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:330 N_GEN 0316 КОМАНДА 16 23 0000 МОД СВЕДМЛ(М16)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400212372300000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 073623 ---
// GENERATED/FROM-LST ra.lst:331 N_GEN 0317 КОМАНДА 00 010 0000  СЧ    ТАФСС
// GENERATED/FROM-LST ra.lst:332 N_GEN 0318 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000034002177
    emit_word(W_0147, f);
    // --- WORD 0148 @ 073624 ---
// GENERATED/FROM-LST ra.lst:333 N_GEN 0319 КОМАНДА 06 34 73701  ПИО   МЛНЗК(М6)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3347370102200000
    emit_word(W_0148, f);
    // === SECTION: G73731 ===
    // --- WORD 0149 @ 073625 ---
// GENERATED/FROM-LST ra.lst:335 N_GEN 0320 КОМАНДА 10 110 3712 G73731 СЧ
// КОНКАТ+1(М10)
// GENERATED/FROM-LST ra.lst:336 N_GEN 0321 КОМАНДА 00 011 0000  И     Е11
// GENERATED/N2 R: +КОМАР/Е11=000362 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110371200110362
    emit_word(W_0149, f);
    // --- WORD 0150 @ 073626 ---
// GENERATED/FROM-LST ra.lst:337 N_GEN 0322 КОМАНДА 00 26 73631  ПО    G73735
// GENERATED/FROM-LST ra.lst:338 N_GEN 0323 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267363134102177
    emit_word(W_0150, f);
    // --- WORD 0151 @ 073627 ---
// GENERATED/FROM-LST ra.lst:342 N_GEN 0324 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000057171624
    emit_word(W_0151, f);
    // --- WORD 0152 @ 073630 ---
// GENERATED/FROM-LST ra.lst:343 N_GEN 0325 КОМАНДА 07 000 0000  ЗП    РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:344 N_GEN 0326 КОМАНДА 15 044 0013  УИИ   М13(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400215164440013
    emit_word(W_0152, f);
    // === SECTION: G73735 ===
    // --- WORD 0153 @ 073631 ---
// GENERATED/FROM-LST ra.lst:345 N_GEN 0327 КОМАНДА 07 010 0000 G73735 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:346 N_GEN 0328 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700002412
    emit_word(W_0153, f);
    // --- WORD 0154 @ 073632 ---
// GENERATED/FROM-LST ra.lst:347 N_GEN 0329 КОМАНДА 10 30 74036 ПБ G74142(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4307403602200000
    emit_word(W_0154, f);
    // === SECTION: G73737 ===
    // --- WORD 0155 @ 073633 ---
// GENERATED/FROM-LST ra.lst:349 N_GEN 0330 КОМАНДА 15 24 0000 G73737 УИА
// НЗНЕР(М15)
// GENERATED/FROM-LST ra.lst:350 N_GEN 0331 КОМАНДА 17 24 0000 УИА СПЕЦЭК(М17)
// GENERATED/N2 L: +КОМАР/НЗНЕР=000004 +extra 00000
// GENERATED/N2 R: +НЕРЕЗА/СПЕЦЭК=076725 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000476476725
    emit_word(W_0155, f);
    // --- WORD 0156 @ 073634 ---
// GENERATED/FROM-LST ra.lst:351 N_GEN 0332 КОМАНДА 00 30  0000  ПБ    ВЫЗНЕР
// GENERATED/N2 L: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307124602200000
    emit_word(W_0156, f);
    // === SECTION: G73741 ===
    // --- WORD 0157 @ 073635 ---
// GENERATED/FROM-LST ra.lst:353 N_GEN 0333 КОМАНДА 07 010 0000 G73741 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:354 N_GEN 0334 КОМАНДА 00 011 0000  И     Е4П1
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е4П1=000474 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110474
    emit_word(W_0157, f);
    // --- WORD 0158 @ 073636 ---
// GENERATED/FROM-LST ra.lst:355 N_GEN 0335 КОМАНДА 00 26 73674  ПО    G74000
// GENERATED/FROM-LST ra.lst:356 N_GEN 0336 КОМАНДА 06 31 0000 ПВ ДАЙИМП(М6)
// GENERATED/N2 R: +АРФА/ДАЙИМП=071725 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267367433171725
    emit_word(W_0158, f);
    // --- WORD 0159 @ 073637 ---
// GENERATED/FROM-LST ra.lst:357 N_GEN 0337 КОМАНДА 00 26 73642  ПО    G73746
// GENERATED/FROM-LST ra.lst:358 N_GEN 0338 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267364234002225
    emit_word(W_0159, f);
    // --- WORD 0160 @ 073640 ---
// GENERATED/FROM-LST ra.lst:359 N_GEN 0339 КОМАНДА 10 34 74036 ПИО G74142(М10)
// GENERATED/FROM-LST ra.lst:360 N_GEN 0340 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4347403600120373
    emit_word(W_0160, f);
    // --- WORD 0161 @ 073641 ---
// GENERATED/FROM-LST ra.lst:361 N_GEN 0341 КОМАНДА 00 26 73703  ПО    G74007
// GENERATED/FROM-LST ra.lst:362 N_GEN 0342 КОМАНДА 00 30 73706  ПБ    НЕТОБЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267370303073706
    emit_word(W_0161, f);
    // === SECTION: G73746 ===
    // --- WORD 0162 @ 073642 ---
// GENERATED/FROM-LST ra.lst:363 N_GEN 0343 КОМАНДА 15 010 0000 G73746 СЧ
// ПАРДЛ(М15)
// GENERATED/FROM-LST ra.lst:364 N_GEN 0344 КОМАНДА 10 34 73661 ПИО G73765(М10)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000343473661
    emit_word(W_0162, f);
    // --- WORD 0163 @ 073643 ---
// GENERATED/FROM-LST ra.lst:365 N_GEN 0345 КОМАНДА 00 26 73703  ПО    G74007
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267370302200000
    emit_word(W_0163, f);
    // === SECTION: G73750 ===
    // --- WORD 0164 @ 073644 ---
// GENERATED/FROM-LST ra.lst:367 N_GEN 0346 КОМАНДА 07 010 0000 G73750 СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:368 N_GEN 0347 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217700360050
    emit_word(W_0164, f);
    // --- WORD 0165 @ 073645 ---
// GENERATED/FROM-LST ra.lst:369 N_GEN 0348 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:370 N_GEN 0349 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217702302041
    emit_word(W_0165, f);
    // --- WORD 0166 @ 073646 ---
// GENERATED/FROM-LST ra.lst:371 N_GEN 0350 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST ra.lst:372 N_GEN 0351 КОМАНДА 06 34 73655 ПИО G73761(М6)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000033473655
    emit_word(W_0166, f);
    // --- WORD 0167 @ 073647 ---
// GENERATED/FROM-LST ra.lst:373 N_GEN 0352 КОМАНДА 06 23  0000  МОД   ЗГЛМЛ(М6)
// GENERATED/FROM-LST ra.lst:374 N_GEN 0353 КОМАНДА 16 24 77777  УИА   -1(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3230000072477777
    emit_word(W_0167, f);
    // --- WORD 0168 @ 073650 ---
// GENERATED/FROM-LST ra.lst:375 N_GEN 0354 КОМАНДА 16 34 73655 ПИО G73761(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7347365502200000
    emit_word(W_0168, f);
    // === SECTION: G73755 ===
    // --- WORD 0169 @ 073651 ---
// GENERATED/FROM-LST ra.lst:377 N_GEN 0355 КОМАНДА 16 22 77777 G73755 МОДА
// -1(М16)
// GENERATED/FROM-LST ra.lst:378 N_GEN 0356 КОМАНДА 06 23 0000 МОД СВЕДМЛ(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7227777732300000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 073652 ---
// GENERATED/FROM-LST ra.lst:379 N_GEN 0357 КОМАНДА 00 010 0000  СЧ    ТАФСС
// GENERATED/FROM-LST ra.lst:380 N_GEN 0358 КОМАНДА 07 012 0000  НТЖ   РАЯ4(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000034122177
    emit_word(W_0170, f);
    // --- WORD 0171 @ 073653 ---
// GENERATED/FROM-LST ra.lst:381 N_GEN 0359 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST ra.lst:382 N_GEN 0360 КОМАНДА 00 26 73671  ПО    G73775
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040002673671
    emit_word(W_0171, f);
    // --- WORD 0172 @ 073654 ---
// GENERATED/FROM-LST ra.lst:383 N_GEN 0361 КОМАНДА 16 25 77776  СЛИА  -2(М16)
// GENERATED/FROM-LST ra.lst:384 N_GEN 0362 КОМАНДА 16 35 73651 ПИНО G73755(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7257777673573651
    emit_word(W_0172, f);
    // === SECTION: G73761 ===
    // --- WORD 0173 @ 073655 ---
// GENERATED/FROM-LST ra.lst:385 N_GEN 0363 КОМАНДА 10 110 3712 G73761 СЧ
// КОНКАТ+1(М10)
// GENERATED/FROM-LST ra.lst:386 N_GEN 0364 КОМАНДА 00 011 0000  И     Е10
// GENERATED/N2 R: +КОМАР/Е10=000363 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110371200110363
    emit_word(W_0173, f);
    // --- WORD 0174 @ 073656 ---
// GENERATED/FROM-LST ra.lst:387 N_GEN 0365 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST ra.lst:388 N_GEN 0366 КОМАНДА 00 27 73701  ПЕ    МЛНЗК
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000002773701
    emit_word(W_0174, f);
    // --- WORD 0175 @ 073657 ---
// GENERATED/FROM-LST ra.lst:389 N_GEN 0367 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:390 N_GEN 0368 КОМАНДА 00 27 73625  ПЕ    G73731
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217702773625
    emit_word(W_0175, f);
    // --- WORD 0176 @ 073660 ---
// GENERATED/FROM-LST ra.lst:391 N_GEN 0369 КОМАНДА 00 30 73631  ПБ    G73735
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307363102200000
    emit_word(W_0176, f);
    // === SECTION: G73765 ===
    // --- WORD 0177 @ 073661 ---
// GENERATED/FROM-LST ra.lst:393 N_GEN 0370 КОМАНДА 13 24 0000 G73765 УИА
// УЖЕЕ(М13)
// GENERATED/FROM-LST ra.lst:394 N_GEN 0371 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/N2 L: +АРФА/УЖЕЕ=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5640000634102177
    emit_word(W_0177, f);
    // === SECTION: ДАЙХИ ===
    // --- WORD 0178 @ 073662 ---
// GENERATED/FROM-LST ra.lst:395 N_GEN 0372 КОМАНДА 00 011 0000 ДАЙХИ И Е8П1
// GENERATED/FROM-LST ra.lst:396 N_GEN 0373 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/N2 L: +КОМАР/Е8П1=000467 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046700360067
    emit_word(W_0178, f);
    // --- WORD 0179 @ 073663 ---
// GENERATED/FROM-LST ra.lst:397 N_GEN 0374 КОМАНДА 00 015 0000  ИЛИ   ЕЕ
// GENERATED/FROM-LST ra.lst:398 N_GEN 0375 КОМАНДА 00 015 0000  ИЛИ   Е34
// GENERATED/N2 L: +КОМАР/ЕЕ=000576 +extra 50000
// GENERATED/N2 R: +КОМАР/Е34=000333 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015057600150333
    emit_word(W_0179, f);
    // --- WORD 0180 @ 073664 ---
// GENERATED/FROM-LST ra.lst:399 N_GEN 0376 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/FROM-LST ra.lst:400 N_GEN 0377 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000241200420015
    emit_word(W_0180, f);
    // --- WORD 0181 @ 073665 ---
// GENERATED/FROM-LST ra.lst:401 N_GEN 0378 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST ra.lst:402 N_GEN 0379 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011045700400016
    emit_word(W_0181, f);
    // --- WORD 0182 @ 073666 ---
// GENERATED/FROM-LST ra.lst:403 N_GEN 0380 КОМАНДА 16 010 0000  СЧ    ГК+1(М16)
// GENERATED/FROM-LST ra.lst:406 N_GEN 0381 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000360057
    emit_word(W_0182, f);
    // --- WORD 0183 @ 073667 ---
// GENERATED/FROM-LST ra.lst:407 N_GEN 0382 КОМАНДА 00 015 0000  ИЛИ   ИСОБМ
// GENERATED/FROM-LST ra.lst:408 N_GEN 0383 КОМАНДА 13 044 0015  УИИ   М15(М13)
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015241254440015
    emit_word(W_0183, f);
    // --- WORD 0184 @ 073670 ---
// GENERATED/FROM-LST ra.lst:409 N_GEN 0384 КОМАНДА 00 000 0000  ЗП    ИСОБМ
// GENERATED/FROM-LST ra.lst:410 N_GEN 0385 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000241203070071
    emit_word(W_0184, f);
    // === SECTION: G73775 ===
    // --- WORD 0185 @ 073671 ---
// GENERATED/FROM-LST ra.lst:411 N_GEN 0386 КОМАНДА 16 22 77777 G73775 МОДА
// -1(М16)
// GENERATED/FROM-LST ra.lst:412 N_GEN 0387 КОМАНДА 06 010 0000 СЧ СВЕДМЛ(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7227777730100000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 073672 ---
// GENERATED/FROM-LST ra.lst:413 N_GEN 0388 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:414 N_GEN 0389 КОМАНДА 16 22 77777  МОДА  -1(М16)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400212372277777
    emit_word(W_0186, f);
    // --- WORD 0187 @ 073673 ---
// GENERATED/FROM-LST ra.lst:415 N_GEN 0390 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST ra.lst:416 N_GEN 0391 КОМАНДА 00 30 73625  ПБ    G73731
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000003073625
    emit_word(W_0187, f);
    // === SECTION: G74000 ===
    // --- WORD 0188 @ 073674 ---
// GENERATED/FROM-LST ra.lst:417 N_GEN 0392 КОМАНДА 14 24 00000 G74000 УИА (М14)
// GENERATED/FROM-LST ra.lst:418 N_GEN 0393 КОМАНДА 17 31 0000 ПВ ЧТИМЯП(М17)
// GENERATED/N2 R: +АРФА/ЧТИМЯП=072504 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6240000077172504
    emit_word(W_0188, f);
    // --- WORD 0189 @ 073675 ---
// GENERATED/FROM-LST ra.lst:419 N_GEN 0394 КОМАНДА 07 010 0000  СЧ    ИМЯ(М7)
// GENERATED/FROM-LST ra.lst:420 N_GEN 0395 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/ИМЯ=002253 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410225334002177
    emit_word(W_0189, f);
    // --- WORD 0190 @ 073676 ---
// GENERATED/FROM-LST ra.lst:422 N_GEN 0396 КОМАНДА 17 31 0000 ПВ ПРССЫЛ(М17)
// GENERATED/N2 R: +АРФА/ПРССЫЛ=072103 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172103
    emit_word(W_0190, f);
    // --- WORD 0191 @ 073677 ---
// GENERATED/FROM-LST ra.lst:423 N_GEN 0397 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:424 N_GEN 0398 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217700360130
    emit_word(W_0191, f);
    // --- WORD 0192 @ 073700 ---
// GENERATED/FROM-LST ra.lst:425 N_GEN 0399 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:426 N_GEN 0400 КОМАНДА 00 30 73642  ПБ    G73746
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217703073642
    emit_word(W_0192, f);
    // === SECTION: МЛНЗК ===
    // --- WORD 0193 @ 073701 ---
// GENERATED/FROM-LST ra.lst:427 N_GEN 0401 КОМАНДА 15 24 0000 МЛНЗК УИА
// НЗКМЛ(М15)
// GENERATED/FROM-LST ra.lst:428 N_GEN 0402 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/НЗКМЛ=000041 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640004103070100
    emit_word(W_0193, f);
    // === SECTION: ОШЭК ===
    // --- WORD 0194 @ 073702 ---
// GENERATED/FROM-LST ra.lst:429 N_GEN 0403 КОМАНДА 15 24 0000 ОШЭК УИА
// ОШЭКСТ(М15)
// GENERATED/FROM-LST ra.lst:430 N_GEN 0404 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/ОШЭКСТ=000042 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640004203070100
    emit_word(W_0194, f);
    // === SECTION: G74007 ===
    // --- WORD 0195 @ 073703 ---
// GENERATED/FROM-LST ra.lst:431 N_GEN 0405 КОМАНДА 10 110 3712 G74007 СЧ
// КОНКАТ+1(М10)
// GENERATED/FROM-LST ra.lst:432 N_GEN 0406 КОМАНДА 00 011 0000  И     Е13
// GENERATED/N2 R: +КОМАР/Е13=000360 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110371200110360
    emit_word(W_0195, f);
    // --- WORD 0196 @ 073704 ---
// GENERATED/FROM-LST ra.lst:433 N_GEN 0407 КОМАНДА 00 27 73644  ПЕ    G73750
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277364402200000
    emit_word(W_0196, f);
    // === SECTION: КТЛОБЛ ===
    // --- WORD 0197 @ 073705 ---
// GENERATED/FROM-LST ra.lst:435 N_GEN 0408 КОМАНДА 15 24 0000 КТЛОБЛ УИА
// ОБЛКТЛ(М15)
// GENERATED/FROM-LST ra.lst:436 N_GEN 0409 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/ОБЛКТЛ=000024 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640002403070071
    emit_word(W_0197, f);
    // === SECTION: НЕТОБЛ ===
    // --- WORD 0198 @ 073706 ---
// GENERATED/FROM-LST ra.lst:437 N_GEN 0410 КОМАНДА 15 24 0000 НЕТОБЛ УИА
// ОБЛНЕТ(М15)
// GENERATED/FROM-LST ra.lst:438 N_GEN 0411 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/ОБЛНЕТ=000001 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000103070071
    emit_word(W_0198, f);
    // === SECTION: ЗАПВИР ===
    // --- WORD 0199 @ 073707 ---
// GENERATED/FROM-LST ra.lst:439 N_GEN 0412 КОМАНДА 15 24 0000 ЗАПВИР УИА
// ОШВИРТ(М15)
// GENERATED/FROM-LST ra.lst:440 N_GEN 0413 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/ОШВИРТ=000057 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640005703070100
    emit_word(W_0199, f);
    // === SECTION: КОНТОМ ===
    // --- WORD 0200 @ 073710 ---
// GENERATED/FROM-LST ra.lst:441 N_GEN 0414 КОМАНДА 15 24 0000 КОНТОМ УИА
// НМАРХ(М15)
// GENERATED/FROM-LST ra.lst:442 N_GEN 0415 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/НМАРХ=000022 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640002203070071
    emit_word(W_0200, f);
    // === SECTION: КОНКАТ ===
    // --- WORD 0201 @ 073711 ---
// GENERATED/FROM-LST ra.lst:443 N_GEN 0416 КОМАНДА 15 24 0000 КОНКАТ УИА
// НМКАТ(М15)
// GENERATED/FROM-LST ra.lst:444 N_GEN 0417 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/НМКАТ=000011 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640001103070071
    emit_word(W_0201, f);
    // --- WORD 0202 @ 073712 ---
// GENERATED/FROM-LST ra.lst:445 N_GEN 0418 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:446 N_GEN 0419 КОМАНДА 00 00 0000 ДК 0,НЗОБР+’4100’
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +literal 04100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000004102
    emit_word(W_0202, f);
    // --- WORD 0203 @ 073713 ---
// GENERATED/FROM-LST ra.lst:447 N_GEN 0420 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:448 N_GEN 0421 КОМАНДА 00 00 0000 ДК
// 0,НЗНЕР+’16300’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 16300 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000016304
    emit_word(W_0203, f);
    // --- WORD 0204 @ 073714 ---
// GENERATED/FROM-LST ra.lst:449 N_GEN 0422 КОМАНДА 0000000000 002100 КОНД
// П’00004F’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000002100
    emit_word(W_0204, f);
    // --- WORD 0205 @ 073715 ---
// GENERATED/FROM-LST ra.lst:450 N_GEN 0423 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:451 N_GEN 0424 КОМАНДА 00 00 0000 ДК 0,НЗГИД+’2100’
// GENERATED/N2 R: +КОМАР/НЗГИД=000003 +literal 02100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000002103
    emit_word(W_0205, f);
    // --- WORD 0206 @ 073716 ---
// GENERATED/FROM-LST ra.lst:452 N_GEN 0425 КОМАНДА 0000000000 002000 КОНД
// П’000040’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000002000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 073717 ---
// GENERATED/FROM-LST ra.lst:453 N_GEN 0426 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:454 N_GEN 0427 КОМАНДА 00 00 0000 ДК 0,НЗГИД+’2000’
// GENERATED/N2 R: +КОМАР/НЗГИД=000003 +literal 02000 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000002003
    emit_word(W_0207, f);
    // --- WORD 0208 @ 073720 ---
// GENERATED/FROM-LST ra.lst:455 N_GEN 0428 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:456 N_GEN 0429 КОМАНДА 00 00 0000 ДК
// 0,НЗГИД+’12000’
// GENERATED/N2 R: +КОМАР/НЗГИД=000003 +literal 12000 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000012003
    emit_word(W_0208, f);
    // --- WORD 0209 @ 073721 ---
// GENERATED/FROM-LST ra.lst:457 N_GEN 0430 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:458 N_GEN 0431 КОМАНДА 00 00 0000 ДК 0,НЗОБР+’400’
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +literal 00400 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000402
    emit_word(W_0209, f);
    // --- WORD 0210 @ 073722 ---
// GENERATED/FROM-LST ra.lst:459 N_GEN 0432 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:460 N_GEN 0433 КОМАНДА 00 00 0000 ДК 0,НЗОБР+’400’
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +literal 00400 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000402
    emit_word(W_0210, f);
    // --- WORD 0211 @ 073723 ---
// GENERATED/FROM-LST ra.lst:461 N_GEN 0434 КОМАНДА 0000000000 002300 КОНД
// В’0000000000002300’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000002300
    emit_word(W_0211, f);
    // --- WORD 0212 @ 073724 ---
// GENERATED/FROM-LST ra.lst:462 N_GEN 0435 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:463 N_GEN 0436 КОМАНДА 00 00 0000 ДК
// 0,НЗГИД+’12000’
// GENERATED/N2 R: +КОМАР/НЗГИД=000003 +literal 12000 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000012003
    emit_word(W_0212, f);
    // --- WORD 0213 @ 073725 ---
// GENERATED/FROM-LST ra.lst:464 N_GEN 0437 КОМАНДА 0000000000 001000 КОНД
// П’000020’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000001000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 073726 ---
// GENERATED/FROM-LST ra.lst:465 N_GEN 0438 КОМАНДА 0000000000 001000 КОНД
// П’000020’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000001000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 073727 ---
// GENERATED/FROM-LST ra.lst:466 N_GEN 0439 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:467 N_GEN 0440 КОМАНДА 00 00 0000 ДК 0,НЗНЕР+’400’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 00400 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000404
    emit_word(W_0215, f);
    // --- WORD 0216 @ 073730 ---
// GENERATED/FROM-LST ra.lst:468 N_GEN 0441 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:471 N_GEN 0442 КОМАНДА 00 00 0000 ДК 0,НЗНЕР+’500’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 00500 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000504
    emit_word(W_0216, f);
    // --- WORD 0217 @ 073731 ---
// GENERATED/FROM-LST ra.lst:472 N_GEN 0443 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:473 N_GEN 0444 КОМАНДА 00 00 0000 ДК 0,НЗНЕР+’4500’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 04500 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000004504
    emit_word(W_0217, f);
    // --- WORD 0218 @ 073732 ---
// GENERATED/FROM-LST ra.lst:474 N_GEN 0445 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:475 N_GEN 0446 КОМАНДА 00 00 0000 ДК 0,НЗНЕР+’500’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 00500 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000504
    emit_word(W_0218, f);
    // --- WORD 0219 @ 073733 ---
// GENERATED/FROM-LST ra.lst:476 N_GEN 0447 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:477 N_GEN 0448 КОМАНДА 00 00 0000 ДК 0,НЗНЕР+’500’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 00500 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000504
    emit_word(W_0219, f);
    // --- WORD 0220 @ 073734 ---
// GENERATED/FROM-LST ra.lst:478 N_GEN 0449 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:479 N_GEN 0450 КОМАНДА 00 00 0000 ДК 0,НЗНЕР+’500’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 00500 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000504
    emit_word(W_0220, f);
    // --- WORD 0221 @ 073735 ---
// GENERATED/FROM-LST ra.lst:480 N_GEN 0451 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:481 N_GEN 0452 КОМАНДА 00 00 0000 ДК 0,НЗНЕР+’400’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 00400 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000404
    emit_word(W_0221, f);
    // --- WORD 0222 @ 073736 ---
// GENERATED/FROM-LST ra.lst:482 N_GEN 0453 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:483 N_GEN 0454 КОМАНДА 00 00 0000 ДК
// 0,НЗНЕР+’16100’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 16100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000016104
    emit_word(W_0222, f);
    // --- WORD 0223 @ 073737 ---
// GENERATED/FROM-LST ra.lst:484 N_GEN 0455 КОМАНДА 0000000000 002100 КОНД
// П’00004F’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000002100
    emit_word(W_0223, f);
    // --- WORD 0224 @ 073740 ---
// GENERATED/FROM-LST ra.lst:485 N_GEN 0456 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:486 N_GEN 0457 КОМАНДА 00 00 0000 ДК 0,НЗНЕР+’400’
// GENERATED/N2 R: +КОМАР/НЗНЕР=000004 +literal 00400 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000000404
    emit_word(W_0224, f);
    // --- WORD 0225 @ 073741 ---
// GENERATED/FROM-LST ra.lst:487 N_GEN 0458 КОМАНДА 0000000000 003100 КОНД
// П’00006F’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000003100
    emit_word(W_0225, f);
    // --- WORD 0226 @ 073742 ---
// GENERATED/FROM-LST ra.lst:488 N_GEN 0459 КОМАНДА 0000000000 003100 КОНД
// П’00006F’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000003100
    emit_word(W_0226, f);
    // --- WORD 0227 @ 073743 ---
// GENERATED/FROM-LST ra.lst:489 N_GEN 0460 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST ra.lst:490 N_GEN 0461 КОМАНДА 00 00 0000 ДК 0,НЗОБР+’4100’
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +literal 04100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000004102
    emit_word(W_0227, f);
    // --- WORD 0228 @ 073744 ---
// GENERATED/FROM-LST ra.lst:491 N_GEN 0462 КОМАНДА 0000000000 001000 КОНД
// П’000020’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000001000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 073745 ---
// GENERATED/FROM-LST ra.lst:492 N_GEN 0463 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 073746 ---
// GENERATED/FROM-LST ra.lst:493 N_GEN 0464 КОМАНДА 0077000000 007760 КОНД
// В’0077000000007760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077000000007760
    emit_word(W_0230, f);
    // --- WORD 0231 @ 073747 ---
// GENERATED/FROM-LST ra.lst:494 N_GEN 0465 КОМАНДА 0077000077 777760 КОНД
// В’0077000077777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077000077777760
    emit_word(W_0231, f);
    // --- WORD 0232 @ 073750 ---
// GENERATED/FROM-LST ra.lst:495 N_GEN 0466 КОМАНДА 0000000000 003760 КОНД
// В’0000000000003760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000003760
    emit_word(W_0232, f);
    // --- WORD 0233 @ 073751 ---
// GENERATED/FROM-LST ra.lst:496 N_GEN 0467 КОМАНДА 0000000077 777760 КОНД
// В’0000000077777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777760
    emit_word(W_0233, f);
    // --- WORD 0234 @ 073752 ---
// GENERATED/FROM-LST ra.lst:497 N_GEN 0468 КОМАНДА 0000000077 773760 КОНД
// В’0000000077773760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077773760
    emit_word(W_0234, f);
    // --- WORD 0235 @ 073753 ---
// GENERATED/FROM-LST ra.lst:498 N_GEN 0469 КОМАНДА 0000000077 777760 КОНД
// В’0000000077777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777760
    emit_word(W_0235, f);
    // --- WORD 0236 @ 073754 ---
// GENERATED/FROM-LST ra.lst:499 N_GEN 0470 КОМАНДА 0000777777 777760 КОНД
// В’0000777777777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777777777760
    emit_word(W_0236, f);
    // --- WORD 0237 @ 073755 ---
// GENERATED/FROM-LST ra.lst:500 N_GEN 0471 КОМАНДА 0077777777 777740 КОНД
// В’0077777777777740’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777777777740
    emit_word(W_0237, f);
    // --- WORD 0238 @ 073756 ---
// GENERATED/FROM-LST ra.lst:501 N_GEN 0472 КОМАНДА 0077777777 777740 КОНД
// В’0077777777777740’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777777777740
    emit_word(W_0238, f);
    // --- WORD 0239 @ 073757 ---
// GENERATED/FROM-LST ra.lst:502 N_GEN 0473 КОМАНДА 0000777777 773760 КОНД
// В’0000777777773760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777777773760
    emit_word(W_0239, f);
    // --- WORD 0240 @ 073760 ---
// GENERATED/FROM-LST ra.lst:503 N_GEN 0474 КОМАНДА 0000777777 777760 КОНД
// В’0000777777777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777777777760
    emit_word(W_0240, f);
    // --- WORD 0241 @ 073761 ---
// GENERATED/FROM-LST ra.lst:504 N_GEN 0475 КОМАНДА 0000777770 000000 КОНД
// В’0000777770000000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777770000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 073762 ---
// GENERATED/FROM-LST ra.lst:505 N_GEN 0476 КОМАНДА 0000777777 777760 КОНД
// В’0000777777777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777777777760
    emit_word(W_0242, f);
    // --- WORD 0243 @ 073763 ---
// GENERATED/FROM-LST ra.lst:506 N_GEN 0477 КОМАНДА 0077777777 777777 КОНД
// В’0077777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777777777777
    emit_word(W_0243, f);
    // --- WORD 0244 @ 073764 ---
// GENERATED/FROM-LST ra.lst:507 N_GEN 0478 КОМАНДА 0077777700 000000 КОНД
// В’0077777700000000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777700000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 073765 ---
// GENERATED/FROM-LST ra.lst:508 N_GEN 0479 КОМАНДА 0077777700 000000 КОНД
// В’0077777700000000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777700000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 073766 ---
// GENERATED/FROM-LST ra.lst:509 N_GEN 0480 КОМАНДА 0077777400 000000 КОНД
// В’0077777400000000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777400000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 073767 ---
// GENERATED/FROM-LST ra.lst:510 N_GEN 0481 КОМАНДА 0060777777 777777 КОНД
// В’0060777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0060777777777777
    emit_word(W_0247, f);
    // --- WORD 0248 @ 073770 ---
// GENERATED/FROM-LST ra.lst:511 N_GEN 0482 КОМАНДА 0077777777 777777 КОНД
// В’0077777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777777777777
    emit_word(W_0248, f);
    // --- WORD 0249 @ 073771 ---
// GENERATED/FROM-LST ra.lst:512 N_GEN 0483 КОМАНДА 0030000077 700000 КОНД
// В’0030000077700000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0030000077700000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 073772 ---
// GENERATED/FROM-LST ra.lst:513 N_GEN 0484 КОМАНДА 0077777777 777760 КОНД
// В’0077777777777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777777777760
    emit_word(W_0250, f);
    // --- WORD 0251 @ 073773 ---
// GENERATED/FROM-LST ra.lst:514 N_GEN 0485 КОМАНДА 0000777700 003760 КОНД
// В’0000777700003760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777700003760
    emit_word(W_0251, f);
    // --- WORD 0252 @ 073774 ---
// GENERATED/FROM-LST ra.lst:515 N_GEN 0486 КОМАНДА 0077777777 777777 КОНД
// В’0077777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077777777777777
    emit_word(W_0252, f);
    // --- WORD 0253 @ 073775 ---
// GENERATED/FROM-LST ra.lst:516 N_GEN 0487 КОМАНДА 0000777717 777760 КОНД
// В’0000777717777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777717777760
    emit_word(W_0253, f);
    // --- WORD 0254 @ 073776 ---
// GENERATED/FROM-LST ra.lst:517 N_GEN 0488 КОМАНДА 0000777777 777760 КОНД
// В’0000777777777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777777777760
    emit_word(W_0254, f);
    // --- WORD 0255 @ 073777 ---
// GENERATED/FROM-LST ra.lst:518 N_GEN 0489 КОМАНДА 0000777760 000000 КОНД
// В’0000777760000000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777760000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 074000 ---
// GENERATED/FROM-LST ra.lst:519 N_GEN 0490 КОМАНДА 0000777777 777760 КОНД
// В’0000777777777760’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777777777760
    emit_word(W_0256, f);
    // --- WORD 0257 @ 074001 ---
// GENERATED/FROM-LST ra.lst:520 N_GEN 0491 КОМАНДА 0000007777 777777 КОНД
// В’0000007777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000007777777777
    emit_word(W_0257, f);
    // --- WORD 0258 @ 074002 ---
// GENERATED/FROM-LST ra.lst:521 N_GEN 0492 КОМАНДА 7777777720 000000 КОНД
// В’7777777720000000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777720000000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 074003 ---
// GENERATED/FROM-LST ra.lst:522 N_GEN 0493 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0259, f);
    // --- WORD 0260 @ 074004 ---
// GENERATED/FROM-LST ra.lst:523 N_GEN 0494 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0260, f);
    // --- WORD 0261 @ 074005 ---
// GENERATED/FROM-LST ra.lst:524 N_GEN 0495 КОМАНДА 0000000077 777774 КОНД
// В’0000000077777774’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777774
    emit_word(W_0261, f);
    // --- WORD 0262 @ 074006 ---
// GENERATED/FROM-LST ra.lst:525 N_GEN 0496 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0262, f);
    // --- WORD 0263 @ 074007 ---
// GENERATED/FROM-LST ra.lst:526 N_GEN 0497 КОМАНДА 7777777777 700000 КОНД
// В’7777777777700000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777700000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 074010 ---
// GENERATED/FROM-LST ra.lst:527 N_GEN 0498 КОМАНДА 7777777777 700000 КОНД
// В’7777777777700000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777700000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 074011 ---
// GENERATED/FROM-LST ra.lst:528 N_GEN 0499 КОМАНДА 0000000077 600000 КОНД
// В’0000000077600000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077600000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 074012 ---
// GENERATED/FROM-LST ra.lst:529 N_GEN 0500 КОМАНДА 0000000077 600000 КОНД
// В’0000000077600000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077600000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 074013 ---
// GENERATED/FROM-LST ra.lst:530 N_GEN 0501 КОМАНДА 0000000000 177777 КОНД
// В’0000000000177777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000177777
    emit_word(W_0267, f);
    // --- WORD 0268 @ 074014 ---
// GENERATED/FROM-LST ra.lst:531 N_GEN 0502 КОМАНДА 7777777777 700000 КОНД
// В’7777777777700000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777700000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 074015 ---
// GENERATED/FROM-LST ra.lst:532 N_GEN 0503 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0269, f);
    // --- WORD 0270 @ 074016 ---
// GENERATED/FROM-LST ra.lst:533 N_GEN 0504 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0270, f);
    // --- WORD 0271 @ 074017 ---
// GENERATED/FROM-LST ra.lst:536 N_GEN 0505 КОМАНДА 0000000077 777777 КОНД
// В’0000000077777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777777
    emit_word(W_0271, f);
    // --- WORD 0272 @ 074020 ---
// GENERATED/FROM-LST ra.lst:537 N_GEN 0506 КОМАНДА 0000000077 777777 КОНД
// В’0000000077777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777777
    emit_word(W_0272, f);
    // --- WORD 0273 @ 074021 ---
// GENERATED/FROM-LST ra.lst:538 N_GEN 0507 КОМАНДА 0000000077 777777 КОНД
// В’0000000077777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777777
    emit_word(W_0273, f);
    // --- WORD 0274 @ 074022 ---
// GENERATED/FROM-LST ra.lst:539 N_GEN 0508 КОМАНДА 0000000077 777777 КОНД
// В’0000000077777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777777
    emit_word(W_0274, f);
    // --- WORD 0275 @ 074023 ---
// GENERATED/FROM-LST ra.lst:540 N_GEN 0509 КОМАНДА 0000000077 777777 КОНД
// В’0000000077777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777777
    emit_word(W_0275, f);
    // --- WORD 0276 @ 074024 ---
// GENERATED/FROM-LST ra.lst:541 N_GEN 0510 КОМАНДА 0000000077 777777 КОНД
// В’0000000077777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077777777
    emit_word(W_0276, f);
    // --- WORD 0277 @ 074025 ---
// GENERATED/FROM-LST ra.lst:542 N_GEN 0511 КОМАНДА 0000000077 700000 КОНД
// В’0000000077700000’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077700000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 074026 ---
// GENERATED/FROM-LST ra.lst:543 N_GEN 0512 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0278, f);
    // --- WORD 0279 @ 074027 ---
// GENERATED/FROM-LST ra.lst:544 N_GEN 0513 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0279, f);
    // --- WORD 0280 @ 074030 ---
// GENERATED/FROM-LST ra.lst:545 N_GEN 0514 КОМАНДА 0000000007 777777 КОНД
// В’0000000007777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000007777777
    emit_word(W_0280, f);
    // --- WORD 0281 @ 074031 ---
// GENERATED/FROM-LST ra.lst:546 N_GEN 0515 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0281, f);
    // --- WORD 0282 @ 074032 ---
// GENERATED/FROM-LST ra.lst:547 N_GEN 0516 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0282, f);
    // --- WORD 0283 @ 074033 ---
// GENERATED/FROM-LST ra.lst:548 N_GEN 0517 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0283, f);
    // --- WORD 0284 @ 074034 ---
// GENERATED/FROM-LST ra.lst:549 N_GEN 0518 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0284, f);
    // --- WORD 0285 @ 074035 ---
// GENERATED/FROM-LST ra.lst:550 N_GEN 0519 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0285, f);
    // === SECTION: G74142 ===
    // --- WORD 0286 @ 074036 ---
// GENERATED/FROM-LST ra.lst:551 N_GEN 0520 КОМАНДА 00 22 00000  G74142 МОДА
// GENERATED/FROM-LST ra.lst:552 N_GEN 0521 КОМАНДА 00 31  0000  ПВ    СОЗД
// GENERATED/N2 R: +ОБРАЗ/СОЗД=076056 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176056
    emit_word(W_0286, f);
    // --- WORD 0287 @ 074037 ---
// GENERATED/FROM-LST ra.lst:553 N_GEN 0522 КОМАНДА 17 24 75625 УИА УНОБЛУ(М17)
// GENERATED/FROM-LST ra.lst:554 N_GEN 0523 КОМАНДА 00 30  0000  ПБ    ПРОУПР
// GENERATED/N2 R: +АРФА/ПРОУПР=072556 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647562503072556
    emit_word(W_0287, f);
    // --- WORD 0288 @ 074040 ---
// GENERATED/FROM-LST ra.lst:555 N_GEN 0524 КОМАНДА 10 24 74075 УИА G74201(М10)
// GENERATED/FROM-LST ra.lst:556 N_GEN 0525 КОМАНДА 00 30  0000  ПБ    ХОЗПАР
// GENERATED/N2 R: +АРФА/ХОЗПАР=072330 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4247407503072330
    emit_word(W_0288, f);
    // --- WORD 0289 @ 074041 ---
// GENERATED/FROM-LST ra.lst:557 N_GEN 0526 КОМАНДА 10 24 0000 УИА ЗАДПОЛ(М10)
// GENERATED/FROM-LST ra.lst:558 N_GEN 0527 КОМАНДА 00 30  0000  ПБ    ХОЗПАР
// GENERATED/N2 L: +ГИДРА/ЗАДПОЛ=076000 +extra 00000
// GENERATED/N2 R: +АРФА/ХОЗПАР=072330 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4247600003072330
    emit_word(W_0289, f);
    // --- WORD 0290 @ 074042 ---
// GENERATED/FROM-LST ra.lst:559 N_GEN 0528 КОМАНДА 10 24 74105 УИА
// ЗАПКПО+2(М10)
// GENERATED/FROM-LST ra.lst:560 N_GEN 0529 КОМАНДА 00 30  0000  ПБ    ПРАПАР
// GENERATED/N2 R: +АРФА/ПРАПАР=072350 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4247410503072350
    emit_word(W_0290, f);
    // --- WORD 0291 @ 074043 ---
// GENERATED/FROM-LST ra.lst:561 N_GEN 0530 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:562 N_GEN 0531 КОМАНДА 00 30  0000  ПБ    ЗАППОЛ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +ГИДРА/ЗАППОЛ=076047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204703076047
    emit_word(W_0291, f);
    // --- WORD 0292 @ 074044 ---
// GENERATED/FROM-LST ra.lst:563 N_GEN 0532 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:564 N_GEN 0533 КОМАНДА 00 30  0000  ПБ    ЗАПСВЕ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +ГИДРА/ЗАПСВЕ=076066 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204703076066
    emit_word(W_0292, f);
    // --- WORD 0293 @ 074045 ---
// GENERATED/FROM-LST ra.lst:566 N_GEN 0534 КОМАНДА 00 31  0000  ПВ    ЗАПКТЛ
// GENERATED/N2 R: +ОБРАЗ/ЗАПКТЛ=077127 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003177127
    emit_word(W_0293, f);
    // --- WORD 0294 @ 074046 ---
// GENERATED/FROM-LST ra.lst:568 N_GEN 0535 КОМАНДА 00 31  0000  ПВ    ЗАПКТЛ
// GENERATED/N2 R: +ОБРАЗ/ЗАПКТЛ=077127 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003177127
    emit_word(W_0294, f);
    // --- WORD 0295 @ 074047 ---
// GENERATED/FROM-LST ra.lst:570 N_GEN 0536 КОМАНДА 00 31 74126  ПВ    G74232
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000003174126
    emit_word(W_0295, f);
    // --- WORD 0296 @ 074050 ---
// GENERATED/FROM-LST ra.lst:572 N_GEN 0537 КОМАНДА 00 31  0000  ПВ    ВОПИМЯ
// GENERATED/N2 R: +ГИДРА/ВОПИМЯ=076156 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176156
    emit_word(W_0296, f);
    // --- WORD 0297 @ 074051 ---
// GENERATED/FROM-LST ra.lst:574 N_GEN 0538 КОМАНДА 00 31 74322  ПВ    Э63СДВ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000003174322
    emit_word(W_0297, f);
    // --- WORD 0298 @ 074052 ---
// GENERATED/FROM-LST ra.lst:576 N_GEN 0539 КОМАНДА 00 31 74346  ПВ    G74452
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000003174346
    emit_word(W_0298, f);
    // --- WORD 0299 @ 074053 ---
// GENERATED/FROM-LST ra.lst:578 N_GEN 0540 КОМАНДА 00 31  0000  ПВ    АДМ
// GENERATED/N2 R: +НЕРЕЗА/АДМ=076160 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176160
    emit_word(W_0299, f);
    // --- WORD 0300 @ 074054 ---
// GENERATED/FROM-LST ra.lst:580 N_GEN 0541 КОМАНДА 00 31  0000  ПВ    СМАДМ
// GENERATED/N2 R: +НЕРЕЗА/СМАДМ=076207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176207
    emit_word(W_0300, f);
    // --- WORD 0301 @ 074055 ---
// GENERATED/FROM-LST ra.lst:582 N_GEN 0542 КОМАНДА 00 31  0000  ПВ    СОЗБЮД
// GENERATED/N2 R: +НЕРЕЗА/СОЗБЮД=076233 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176233
    emit_word(W_0301, f);
    // --- WORD 0302 @ 074056 ---
// GENERATED/FROM-LST ra.lst:584 N_GEN 0543 КОМАНДА 00 31  0000  ПВ    РЕСУРС
// GENERATED/N2 R: +НЕРЕЗА/РЕСУРС=076327 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176327
    emit_word(W_0302, f);
    // --- WORD 0303 @ 074057 ---
// GENERATED/FROM-LST ra.lst:586 N_GEN 0544 КОМАНДА 00 31  0000  ПВ    ГРУППА
// GENERATED/N2 R: +НЕРЕЗА/ГРУППА=076447 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176447
    emit_word(W_0303, f);
    // --- WORD 0304 @ 074060 ---
// GENERATED/FROM-LST ra.lst:588 N_GEN 0545 КОМАНДА 00 31  0000  ПВ    УНБЮД
// GENERATED/N2 R: +НЕРЕЗА/УНБЮД=076472 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176472
    emit_word(W_0304, f);
    // --- WORD 0305 @ 074061 ---
// GENERATED/FROM-LST ra.lst:590 N_GEN 0546 КОМАНДА 00 31  0000  ПВ    ВОПБЮД
// GENERATED/N2 R: +НЕРЕЗА/ВОПБЮД=076547 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176547
    emit_word(W_0305, f);
    // --- WORD 0306 @ 074062 ---
// GENERATED/FROM-LST ra.lst:591 N_GEN 0547 КОМАНДА 15 24 0000 УИА УНОБЛ(М15)
// GENERATED/FROM-LST ra.lst:592 N_GEN 0548 КОМАНДА 00 30  0000  ПБ    АДМОБЛ
// GENERATED/N2 L: +НЕРЕЗА/УНОБЛ=076000 +extra 00000
// GENERATED/N2 R: +АРФА/АДМОБЛ=072465 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6647600003072465
    emit_word(W_0306, f);
    // --- WORD 0307 @ 074063 ---
// GENERATED/FROM-LST ra.lst:593 N_GEN 0549 КОМАНДА 15 24 74350 УИА G74454(М15)
// GENERATED/FROM-LST ra.lst:594 N_GEN 0550 КОМАНДА 00 30  0000  ПБ    АДМОБЛ
// GENERATED/N2 R: +АРФА/АДМОБЛ=072465 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6647435003072465
    emit_word(W_0307, f);
    // --- WORD 0308 @ 074064 ---
// GENERATED/FROM-LST ra.lst:596 N_GEN 0551 КОМАНДА 00 31  0000  ПВ    ШИФР
// GENERATED/N2 R: +НЕРЕЗА/ШИФР=076703 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003176703
    emit_word(W_0308, f);
    // --- WORD 0309 @ 074065 ---
// GENERATED/FROM-LST ra.lst:598 N_GEN 0552 КОМАНДА 00 31 74352  ПВ    G74456
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000003174352
    emit_word(W_0309, f);
    // --- WORD 0310 @ 074066 ---
// GENERATED/FROM-LST ra.lst:602 N_GEN 0553 КОМАНДА 00 31 74431  ПВ    G74535
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000003174431
    emit_word(W_0310, f);
    // --- WORD 0311 @ 074067 ---
// GENERATED/FROM-LST ra.lst:604 N_GEN 0554 КОМАНДА 00 31  0000  ПВ    ИЗМДЛ
// GENERATED/N2 R: +ОБРАЗ/ИЗМДЛ=077320 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000003177320
    emit_word(W_0311, f);
    // --- WORD 0312 @ 074070 ---
// GENERATED/FROM-LST ra.lst:606 N_GEN 0555 КОМАНДА 00 31 74472  ПВ    G74576
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000003174472
    emit_word(W_0312, f);
    // --- WORD 0313 @ 074071 ---
// GENERATED/FROM-LST ra.lst:608 N_GEN 0556 КОМАНДА 00 31 74500  ПВ    G74604
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000003174500
    emit_word(W_0313, f);
    // === SECTION: G74176 ===
    // --- WORD 0314 @ 074072 ---
// GENERATED/FROM-LST ra.lst:609 N_GEN 0557 КОМАНДА 17 24 0000 G74176 УИА
// ОТБАЦ(М17)
// GENERATED/FROM-LST ra.lst:610 N_GEN 0558 КОМАНДА 00 30 73546  ПБ    G73647
// GENERATED/N2 L: +АРХИН/ОТБАЦ=076767 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647676703073546
    emit_word(W_0314, f);
    // === SECTION: G74177 ===
    // --- WORD 0315 @ 074073 ---
// GENERATED/FROM-LST ra.lst:611 N_GEN 0559 КОМАНДА 07 000 0000 G74177 ЗП
// РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:612 N_GEN 0560 КОМАНДА 17 24 0000 УИА ПРЯТКИ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +ОБРАЗ/ПРЯТКИ=077516 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207576477516
    emit_word(W_0315, f);
    // --- WORD 0316 @ 074074 ---
// GENERATED/FROM-LST ra.lst:613 N_GEN 0561 КОМАНДА 15 24 0000 УИА НЗОБР(М15)
// GENERATED/FROM-LST ra.lst:614 N_GEN 0562 КОМАНДА 00 30  0000  ПБ    ВЫЗНЕР
// GENERATED/N2 L: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/N2 R: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000203071246
    emit_word(W_0316, f);
    // === SECTION: G74201 ===
    // --- WORD 0317 @ 074075 ---
// GENERATED/FROM-LST ra.lst:615 N_GEN 0563 КОМАНДА 16 34 74076 G74201 ПИО
// G74202(М16)
// GENERATED/FROM-LST ra.lst:616 N_GEN 0564 КОМАНДА 16 24 77764  УИА   -12(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7347407672477764
    emit_word(W_0317, f);
    // === SECTION: G74202 ===
    // --- WORD 0318 @ 074076 ---
// GENERATED/FROM-LST ra.lst:617 N_GEN 0565 КОМАНДА 07 010 0000 G74202 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:618 N_GEN 0566 КОМАНДА 00 011 0000  И     Е24П13
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П13=000432 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110432
    emit_word(W_0318, f);
    // --- WORD 0319 @ 074077 ---
// GENERATED/FROM-LST ra.lst:619 N_GEN 0567 КОМАНДА 16 036 0064 СДА 64-12(М16)
// GENERATED/FROM-LST ra.lst:620 N_GEN 0568 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7036006400002404
    emit_word(W_0319, f);
    // --- WORD 0320 @ 074100 ---
// GENERATED/FROM-LST ra.lst:621 N_GEN 0569 КОМАНДА 00 010 0000  СЧ    Е36П25
// GENERATED/FROM-LST ra.lst:622 N_GEN 0570 КОМАНДА 16 036 0100  СДА   64(М16)
// GENERATED/N2 L: +КОМАР/Е36П25=000416 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010041670360100
    emit_word(W_0320, f);
    // --- WORD 0321 @ 074101 ---
// GENERATED/FROM-LST ra.lst:623 N_GEN 0571 КОМАНДА 13 011 0000 И ПАРДЛ(М13)
// GENERATED/FROM-LST ra.lst:624 N_GEN 0572 КОМАНДА 13 012 0000 НТЖ ПАРДЛ(М13)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 10000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5411000354120003
    emit_word(W_0321, f);
    // --- WORD 0322 @ 074102 ---
// GENERATED/FROM-LST ra.lst:625 N_GEN 0573 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST ra.lst:626 N_GEN 0574 КОМАНДА 13 000 0000 ЗП ПАРДЛ(М13)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015240454000003
    emit_word(W_0322, f);
    // === SECTION: ЗАПКПО ===
    // --- WORD 0323 @ 074103 ---
// GENERATED/FROM-LST ra.lst:627 N_GEN 0575 КОМАНДА 07 010 0000 ЗАПКПО СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:628 N_GEN 0576 КОМАНДА 14 24 0000 УИА НОРВЫХ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410215162470105
    emit_word(W_0323, f);
    // --- WORD 0324 @ 074104 ---
// GENERATED/FROM-LST ra.lst:629 N_GEN 0577 КОМАНДА 00 30  0000  ПБ    ЗАПОСВ
// GENERATED/N2 L: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307061602200000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 074105 ---
// GENERATED/FROM-LST ra.lst:632 N_GEN 0579 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:633 N_GEN 0580 КОМАНДА 00 011 0000  И     Е12
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12=000361 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110361
    emit_word(W_0325, f);
    // --- WORD 0326 @ 074106 ---
// GENERATED/FROM-LST ra.lst:634 N_GEN 0581 КОМАНДА 00 012 0000  НТЖ   Е12
// GENERATED/FROM-LST ra.lst:635 N_GEN 0582 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/N2 L: +КОМАР/Е12=000361 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012036100360113
    emit_word(W_0326, f);
    // --- WORD 0327 @ 074107 ---
// GENERATED/FROM-LST ra.lst:636 N_GEN 0583 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST ra.lst:637 N_GEN 0584 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000102302041
    emit_word(W_0327, f);
    // --- WORD 0328 @ 074110 ---
// GENERATED/FROM-LST ra.lst:638 N_GEN 0585 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST ra.lst:639 N_GEN 0586 КОМАНДА 02 34 0000 ПИО НОРВЫХ(М2)
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1240000013470105
    emit_word(W_0328, f);
    // --- WORD 0329 @ 074111 ---
// GENERATED/FROM-LST ra.lst:640 N_GEN 0587 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:641 N_GEN 0588 КОМАНДА 00 011 0000  И     Е42П37
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е42П37=000411 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110411
    emit_word(W_0329, f);
    // --- WORD 0330 @ 074112 ---
// GENERATED/FROM-LST ra.lst:642 N_GEN 0589 КОМАНДА 00 27 74123  ПЕ    G74227
// GENERATED/FROM-LST ra.lst:643 N_GEN 0590 КОМАНДА 02 23  0000  МОД   ЗГЛМЛ(М2)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277412312300000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 074113 ---
// GENERATED/FROM-LST ra.lst:644 N_GEN 0591 КОМАНДА 03 24 77777  УИА   -1(М3)
// GENERATED/FROM-LST ra.lst:645 N_GEN 0592 КОМАНДА 03 34 0000 ПИО НОРВЫХ(М3)
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1647777717470105
    emit_word(W_0331, f);
    // --- WORD 0332 @ 074114 ---
// GENERATED/FROM-LST ra.lst:646 N_GEN 0593 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1250000102200000
    emit_word(W_0332, f);
    // === SECTION: G74221 ===
    // --- WORD 0333 @ 074115 ---
// GENERATED/FROM-LST ra.lst:648 N_GEN 0594 КОМАНДА 02 23 0000 G74221 МОД
// СВЕДМЛ(М2)
// GENERATED/FROM-LST ra.lst:649 N_GEN 0595 КОМАНДА 00 010 0000  СЧ    ТАФСС
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1230000000100000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 074116 ---
// GENERATED/FROM-LST ra.lst:650 N_GEN 0596 КОМАНДА 07 012 0000  НТЖ   РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:651 N_GEN 0597 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412217700110400
    emit_word(W_0334, f);
    // --- WORD 0335 @ 074117 ---
// GENERATED/FROM-LST ra.lst:652 N_GEN 0598 КОМАНДА 00 27 74121  ПЕ    G74225
// GENERATED/FROM-LST ra.lst:653 N_GEN 0599 КОМАНДА 01 010 0000  СЧ    Е42(М1)
// GENERATED/N2 R: +КОМАР/Е42=000323 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277412104100323
    emit_word(W_0335, f);
    // --- WORD 0336 @ 074120 ---
// GENERATED/FROM-LST ra.lst:654 N_GEN 0600 КОМАНДА 02 015 0000 ИЛИ СВЕДМЛ(М2)
// GENERATED/FROM-LST ra.lst:655 N_GEN 0601 КОМАНДА 02 000 0000 ЗП СВЕДМЛ(М2)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1015000010000000
    emit_word(W_0336, f);
    // === SECTION: G74225 ===
    // --- WORD 0337 @ 074121 ---
// GENERATED/FROM-LST ra.lst:656 N_GEN 0602 КОМАНДА 03 25 77776 G74225 СЛИА
// -2(М3)
// GENERATED/FROM-LST ra.lst:657 N_GEN 0603 КОМАНДА 02 25 00002  СЛИА  2(М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1657777612500002
    emit_word(W_0337, f);
    // --- WORD 0338 @ 074122 ---
// GENERATED/FROM-LST ra.lst:658 N_GEN 0604 КОМАНДА 03 35 74115 ПИНО G74221(М3)
// GENERATED/FROM-LST ra.lst:659 N_GEN 0605 КОМАНДА 00 30  0000  ПБ    НОРВЫХ
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1757411503070105
    emit_word(W_0338, f);
    // === SECTION: G74227 ===
    // --- WORD 0339 @ 074123 ---
// GENERATED/FROM-LST ra.lst:660 N_GEN 0606 КОМАНДА 02 045 0006 G74227 СЛИ
// М6(М2)
// GENERATED/FROM-LST ra.lst:661 N_GEN 0607 КОМАНДА 01 010 0000  СЧ    Е42(М1)
// GENERATED/N2 R: +КОМАР/Е42=000323 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1045000604100323
    emit_word(W_0339, f);
    // --- WORD 0340 @ 074124 ---
// GENERATED/FROM-LST ra.lst:662 N_GEN 0608 КОМАНДА 06 015 0000 ИЛИ СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:663 N_GEN 0609 КОМАНДА 06 000 0000 ЗП СВЕДМЛ(М6)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3015000030000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 074125 ---
// GENERATED/FROM-LST ra.lst:666 N_GEN 0610 КОМАНДА 00 30  0000  ПБ    НОРВЫХ
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307010502200000
    emit_word(W_0341, f);
    // === SECTION: G74232 ===
    // --- WORD 0342 @ 074126 ---
// GENERATED/FROM-LST ra.lst:668 N_GEN 0611 КОМАНДА 07 010 0000 G74232 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:669 N_GEN 0612 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207500110377
    emit_word(W_0342, f);
    // --- WORD 0343 @ 074127 ---
// GENERATED/FROM-LST ra.lst:670 N_GEN 0613 КОМАНДА 00 26 74316  ПО    ВНЗН
// GENERATED/FROM-LST ra.lst:671 N_GEN 0614 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267431600230000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 074130 ---
// GENERATED/FROM-LST ra.lst:672 N_GEN 0615 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST ra.lst:673 N_GEN 0616 КОМАНДА 02 25 00027  СЛИА  23(М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000212500027
    emit_word(W_0344, f);
    // --- WORD 0345 @ 074131 ---
// GENERATED/FROM-LST ra.lst:674 N_GEN 0617 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:675 N_GEN 0618 КОМАНДА 02 012 0000 НТЖ Е48-24(М2)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00030 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207510120265
    emit_word(W_0345, f);
    // --- WORD 0346 @ 074132 ---
// GENERATED/FROM-LST ra.lst:676 N_GEN 0619 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:677 N_GEN 0620 КОМАНДА 17 31 0000 ПВ ПРСВОБ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ПРСВОБ=071603 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207577171603
    emit_word(W_0346, f);
    // --- WORD 0347 @ 074133 ---
// GENERATED/FROM-LST ra.lst:678 N_GEN 0621 КОМАНДА 00 27 74126  ПЕ    G74232
// GENERATED/FROM-LST ra.lst:679 N_GEN 0622 КОМАНДА 07 010 0000  СЧ    РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277412634102151
    emit_word(W_0347, f);
    // --- WORD 0348 @ 074134 ---
// GENERATED/FROM-LST ra.lst:680 N_GEN 0623 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:681 N_GEN 0624 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222534102177
    emit_word(W_0348, f);
    // --- WORD 0349 @ 074135 ---
// GENERATED/FROM-LST ra.lst:682 N_GEN 0625 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST ra.lst:683 N_GEN 0626 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013034002177
    emit_word(W_0349, f);
    // --- WORD 0350 @ 074136 ---
// GENERATED/FROM-LST ra.lst:684 N_GEN 0627 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST ra.lst:685 N_GEN 0628 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360026
    emit_word(W_0350, f);
    // --- WORD 0351 @ 074137 ---
// GENERATED/FROM-LST ra.lst:686 N_GEN 0629 КОМАНДА 07 015 0000  ИЛИ   РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:687 N_GEN 0630 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415217734002177
    emit_word(W_0351, f);
    // --- WORD 0352 @ 074140 ---
// GENERATED/FROM-LST ra.lst:688 N_GEN 0631 КОМАНДА 13 044 0015  УИИ   М15(М13)
// GENERATED/FROM-LST ra.lst:689 N_GEN 0632 КОМАНДА 15 044 0006  УИИ   М6(М15)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5444001564440006
    emit_word(W_0352, f);
    // --- WORD 0353 @ 074141 ---
// GENERATED/FROM-LST ra.lst:691 N_GEN 0633 КОМАНДА 17 31 0000 ПВ ПРОУПР(М17)
// GENERATED/N2 R: +АРФА/ПРОУПР=072556 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172556
    emit_word(W_0353, f);
    // --- WORD 0354 @ 074142 ---
// GENERATED/FROM-LST ra.lst:692 N_GEN 0634 КОМАНДА 00 27 74143  ПЕ    G74247
// GENERATED/FROM-LST ra.lst:693 N_GEN 0635 КОМАНДА 17 31 0000 ПВ ЧЕЙШИФ(М17)
// GENERATED/N2 R: +АРФА/ЧЕЙШИФ=072275 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277414377172275
    emit_word(W_0354, f);
    // === SECTION: G74247 ===
    // --- WORD 0355 @ 074143 ---
// GENERATED/FROM-LST ra.lst:694 N_GEN 0636 КОМАНДА 07 000 0000 G74247 ЗП
// РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:695 N_GEN 0637 КОМАНДА 00 26  0000  ПО    ПРАНЕТ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207502672470
    emit_word(W_0355, f);
    // --- WORD 0356 @ 074144 ---
// GENERATED/FROM-LST ra.lst:696 N_GEN 0638 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:697 N_GEN 0639 КОМАНДА 00 011 0000  И     Е12
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12=000361 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110361
    emit_word(W_0356, f);
    // --- WORD 0357 @ 074145 ---
// GENERATED/FROM-LST ra.lst:698 N_GEN 0640 КОМАНДА 00 27 74147  ПЕ    G74253
// GENERATED/FROM-LST ra.lst:699 N_GEN 0641 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277414734102075
    emit_word(W_0357, f);
    // --- WORD 0358 @ 074146 ---
// GENERATED/FROM-LST ra.lst:700 N_GEN 0642 КОМАНДА 00 011 0000  И     Е2
// GENERATED/FROM-LST ra.lst:701 N_GEN 0643 КОМАНДА 00 26  0000  ПО    ПРАНЕТ
// GENERATED/N2 L: +КОМАР/Е2=000373 +extra 10000
// GENERATED/N2 R: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011037302672470
    emit_word(W_0358, f);
    // === SECTION: G74253 ===
    // --- WORD 0359 @ 074147 ---
// GENERATED/FROM-LST ra.lst:702 N_GEN 0644 КОМАНДА 15 044 0011 G74253 УИИ
// М11(М15)
// GENERATED/FROM-LST ra.lst:703 N_GEN 0645 КОМАНДА 13 31 0000 ПВ ВТОБЛ(М13)
// GENERATED/N2 R: +АРФА/ВТОБЛ=072174 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444001157172174
    emit_word(W_0359, f);
    // --- WORD 0360 @ 074150 ---
// GENERATED/FROM-LST ra.lst:704 N_GEN 0646 КОМАНДА 15 35 74314 ПИНО G74420(М15)
// GENERATED/FROM-LST ra.lst:705 N_GEN 0647 КОМАНДА 00 050 0110  Э50   ’110’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6757431400500110
    emit_word(W_0360, f);
    // --- WORD 0361 @ 074151 ---
// GENERATED/FROM-LST ra.lst:706 N_GEN 0648 КОМАНДА 00 27 74320  ПЕ    НТОМ
// GENERATED/FROM-LST ra.lst:707 N_GEN 0649 КОМАНДА 00 23  0000  МОД   АСВОБ
// GENERATED/N2 R: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277432002302436
    emit_word(W_0361, f);
    // --- WORD 0362 @ 074152 ---
// GENERATED/FROM-LST ra.lst:708 N_GEN 0650 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST ra.lst:709 N_GEN 0651 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1640000002302041
    emit_word(W_0362, f);
    // --- WORD 0363 @ 074153 ---
// GENERATED/FROM-LST ra.lst:710 N_GEN 0652 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST ra.lst:711 N_GEN 0653 КОМАНДА 10 35 74165 ПИНО G74271(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4240000043574165
    emit_word(W_0363, f);
    // --- WORD 0364 @ 074154 ---
// GENERATED/FROM-LST ra.lst:712 N_GEN 0654 КОМАНДА 03 044 0010  УИИ   М10(М3)
// GENERATED/FROM-LST ra.lst:713 N_GEN 0655 КОМАНДА 03 25 0000 СЛИА
// -КОНТАФ+3(М3)
// GENERATED/N2 R: -КОМАР/КОНТАФ=005776 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1444001016572005
    emit_word(W_0364, f);
    // --- WORD 0365 @ 074155 ---
// GENERATED/FROM-LST ra.lst:714 N_GEN 0656 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST ra.lst:715 N_GEN 0657 КОМАНДА 03 25 0000 СЛИА КОНТАФ-2(М3)
// GENERATED/N2 R: +КОМАР/КОНТАФ=005776 -literal 00002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000316505774
    emit_word(W_0365, f);
    // --- WORD 0366 @ 074156 ---
// GENERATED/FROM-LST ra.lst:716 N_GEN 0658 КОМАНДА 00 011 0000  И     Е15
// GENERATED/FROM-LST ra.lst:717 N_GEN 0659 КОМАНДА 00 26 74317  ПО    ЖДИ
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011035602674317
    emit_word(W_0366, f);
    // --- WORD 0367 @ 074157 ---
// GENERATED/FROM-LST ra.lst:718 N_GEN 0660 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST ra.lst:719 N_GEN 0661 КОМАНДА 00 015 0000  ИЛИ   Е16
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16=000355 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010037400150355
    emit_word(W_0367, f);
    // --- WORD 0368 @ 074160 ---
// GENERATED/FROM-LST ra.lst:720 N_GEN 0662 КОМАНДА 10 000 0000 ЗП ЗГЛМЛ(М10)
// GENERATED/FROM-LST ra.lst:721 N_GEN 0663 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000000000100000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 074161 ---
// GENERATED/FROM-LST ra.lst:722 N_GEN 0664 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ra.lst:723 N_GEN 0665 КОМАНДА 00 010 0000  СЧ    АСВОБ
// GENERATED/N2 R: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400000000102436
    emit_word(W_0369, f);
    // --- WORD 0370 @ 074162 ---
// GENERATED/FROM-LST ra.lst:724 N_GEN 0666 КОМАНДА 00 015 0000  ИЛИ   АКТЛМТ
// GENERATED/FROM-LST ra.lst:725 N_GEN 0667 КОМАНДА 00 000 0000  ЗП    АКТЛМТ
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 50000
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015204100002041
    emit_word(W_0370, f);
    // --- WORD 0371 @ 074163 ---
// GENERATED/FROM-LST ra.lst:726 N_GEN 0668 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:727 N_GEN 0669 КОМАНДА 00 000 0000  ЗП    АКТЛМЛ-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/АКТЛМЛ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077700004005
    emit_word(W_0371, f);
    // --- WORD 0372 @ 074164 ---
// GENERATED/FROM-LST ra.lst:728 N_GEN 0670 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST ra.lst:731 N_GEN 0671 КОМАНДА 00 000 0000  ЗП    АСВОБ
// GENERATED/N2 R: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000300002436
    emit_word(W_0372, f);
    // === SECTION: G74271 ===
    // --- WORD 0373 @ 074165 ---
// GENERATED/FROM-LST ra.lst:732 N_GEN 0672 КОМАНДА 10 010 0000 G74271 СЧ
// ЗГЛМЛ(М10)
// GENERATED/FROM-LST ra.lst:733 N_GEN 0673 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010000000400001
    emit_word(W_0373, f);
    // --- WORD 0374 @ 074166 ---
// GENERATED/FROM-LST ra.lst:734 N_GEN 0674 КОМАНДА 10 045 0001  СЛИ   М1(М10)
// GENERATED/FROM-LST ra.lst:735 N_GEN 0675 КОМАНДА 00 013 0000  СЛЦ   Е2
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4045000100130373
    emit_word(W_0374, f);
    // --- WORD 0375 @ 074167 ---
// GENERATED/FROM-LST ra.lst:736 N_GEN 0676 КОМАНДА 10 000 0000 ЗП ЗГЛМЛ(М10)
// GENERATED/FROM-LST ra.lst:737 N_GEN 0677 КОМАНДА 15 24 00002  УИА   2(М15)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000000066400002
    emit_word(W_0375, f);
    // --- WORD 0376 @ 074170 ---
// GENERATED/FROM-LST ra.lst:739 N_GEN 0678 КОМАНДА 14 31 0000 ПВ ВСТТАФ(М14)
// GENERATED/N2 R: +АРФА/ВСТТАФ=071334 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063171334
    emit_word(W_0376, f);
    // --- WORD 0377 @ 074171 ---
// GENERATED/FROM-LST ra.lst:740 N_GEN 0679 КОМАНДА 00 27 74310  ПЕ    G74414
// GENERATED/FROM-LST ra.lst:741 N_GEN 0680 КОМАНДА 06 044 0015  УИИ   М15(М6)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277431030440015
    emit_word(W_0377, f);
    // --- WORD 0378 @ 074172 ---
// GENERATED/FROM-LST ra.lst:742 N_GEN 0681 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:743 N_GEN 0682 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170731
    emit_word(W_0378, f);
    // --- WORD 0379 @ 074173 ---
// GENERATED/FROM-LST ra.lst:744 N_GEN 0683 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/FROM-LST ra.lst:745 N_GEN 0684 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000334002225
    emit_word(W_0379, f);
    // --- WORD 0380 @ 074174 ---
// GENERATED/FROM-LST ra.lst:746 N_GEN 0685 КОМАНДА 15 010 0000  СЧ    ХОЗ(М15)
// GENERATED/FROM-LST ra.lst:747 N_GEN 0686 КОМАНДА 00 011 0000  И     Е17
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000200110354
    emit_word(W_0380, f);
    // --- WORD 0381 @ 074175 ---
// GENERATED/FROM-LST ra.lst:748 N_GEN 0687 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:749 N_GEN 0688 КОМАНДА 00 26 74203  ПО    G74307
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400212302674203
    emit_word(W_0381, f);
    // --- WORD 0382 @ 074176 ---
// GENERATED/FROM-LST ra.lst:750 N_GEN 0689 КОМАНДА 15 010 0000  СЧ    ХОЗ(М15)
// GENERATED/FROM-LST ra.lst:751 N_GEN 0690 КОМАНДА 00 011 0000  И     ШКЭВМ
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЭВМ=001056 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000200111056
    emit_word(W_0382, f);
    // --- WORD 0383 @ 074177 ---
// GENERATED/FROM-LST ra.lst:752 N_GEN 0691 КОМАНДА 00 27 74307  ПЕ    G74413
// GENERATED/FROM-LST ra.lst:753 N_GEN 0692 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277430766400000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 074200 ---
// GENERATED/FROM-LST ra.lst:754 N_GEN 0693 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST ra.lst:755 N_GEN 0694 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100110500
    emit_word(W_0384, f);
    // --- WORD 0385 @ 074201 ---
// GENERATED/FROM-LST ra.lst:757 N_GEN 0695 КОМАНДА 00 050 0172  Э50   ’172’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000500172
    emit_word(W_0385, f);
    // --- WORD 0386 @ 074202 ---
// GENERATED/FROM-LST ra.lst:758 N_GEN 0696 КОМАНДА 00 27 74306  ПЕ    G74412
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277430602200000
    emit_word(W_0386, f);
    // === SECTION: G74307 ===
    // --- WORD 0387 @ 074203 ---
// GENERATED/FROM-LST ra.lst:760 N_GEN 0697 КОМАНДА 07 010 0000 G74307 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:761 N_GEN 0698 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207500110475
    emit_word(W_0387, f);
    // --- WORD 0388 @ 074204 ---
// GENERATED/FROM-LST ra.lst:762 N_GEN 0699 КОМАНДА 00 036 0033  СДА   64-37
// GENERATED/FROM-LST ra.lst:763 N_GEN 0700 КОМАНДА 07 015 0000  ИЛИ   РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036003334152177
    emit_word(W_0388, f);
    // --- WORD 0389 @ 074205 ---
// GENERATED/FROM-LST ra.lst:764 N_GEN 0701 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:765 N_GEN 0702 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217734102047
    emit_word(W_0389, f);
    // --- WORD 0390 @ 074206 ---
// GENERATED/FROM-LST ra.lst:766 N_GEN 0703 КОМАНДА 00 011 0000  И     Е12
// GENERATED/FROM-LST ra.lst:767 N_GEN 0704 КОМАНДА 00 012 0000  НТЖ   Е12
// GENERATED/N2 L: +КОМАР/Е12=000361 +extra 10000
// GENERATED/N2 R: +КОМАР/Е12=000361 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011036100120361
    emit_word(W_0390, f);
    // --- WORD 0391 @ 074207 ---
// GENERATED/FROM-LST ra.lst:768 N_GEN 0705 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/FROM-LST ra.lst:769 N_GEN 0706 КОМАНДА 07 015 0000  ИЛИ   РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036004434152177
    emit_word(W_0391, f);
    // --- WORD 0392 @ 074210 ---
// GENERATED/FROM-LST ra.lst:770 N_GEN 0707 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:771 N_GEN 0708 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217734102225
    emit_word(W_0392, f);
    // --- WORD 0393 @ 074211 ---
// GENERATED/FROM-LST ra.lst:772 N_GEN 0709 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST ra.lst:773 N_GEN 0710 КОМАНДА 00 27 74214  ПЕ    G74320
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040402774214
    emit_word(W_0393, f);
    // --- WORD 0394 @ 074212 ---
// GENERATED/FROM-LST ra.lst:774 N_GEN 0711 КОМАНДА 00 010 0000  СЧ    Е42
// GENERATED/FROM-LST ra.lst:775 N_GEN 0712 КОМАНДА 07 015 0000  ИЛИ   РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/Е42=000323 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010032334152177
    emit_word(W_0394, f);
    // --- WORD 0395 @ 074213 ---
// GENERATED/FROM-LST ra.lst:776 N_GEN 0713 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217702200000
    emit_word(W_0395, f);
    // === SECTION: G74320 ===
    // --- WORD 0396 @ 074214 ---
// GENERATED/FROM-LST ra.lst:778 N_GEN 0714 КОМАНДА 07 010 0000 G74320 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:779 N_GEN 0715 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222500110416
    emit_word(W_0396, f);
    // --- WORD 0397 @ 074215 ---
// GENERATED/FROM-LST ra.lst:780 N_GEN 0716 КОМАНДА 00 27 74217  ПЕ    G74323
// GENERATED/FROM-LST ra.lst:781 N_GEN 0717 КОМАНДА 00 010 0000  СЧ    Е37
// GENERATED/N2 R: +КОМАР/Е37=000330 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277421700100330
    emit_word(W_0397, f);
    // --- WORD 0398 @ 074216 ---
// GENERATED/FROM-LST ra.lst:782 N_GEN 0718 КОМАНДА 07 015 0000  ИЛИ   РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:783 N_GEN 0719 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415217734002177
    emit_word(W_0398, f);
    // === SECTION: G74323 ===
    // --- WORD 0399 @ 074217 ---
// GENERATED/FROM-LST ra.lst:784 N_GEN 0720 КОМАНДА 01 044 0006 G74323 УИИ
// М6(М1)
// GENERATED/FROM-LST ra.lst:785 N_GEN 0721 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0444000634102177
    emit_word(W_0399, f);
    // --- WORD 0400 @ 074220 ---
// GENERATED/FROM-LST ra.lst:787 N_GEN 0722 КОМАНДА 12 31 0000 ПВ ВКЛБОБ(М12)
// GENERATED/N2 R: +АРФА/ВКЛБОБ=071426 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171426
    emit_word(W_0400, f);
    // --- WORD 0401 @ 074221 ---
// GENERATED/FROM-LST ra.lst:788 N_GEN 0723 КОМАНДА 00 26 74273  ПО    G74377
// GENERATED/FROM-LST ra.lst:789 N_GEN 0724 КОМАНДА 00 037 0023  РЖА   19
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267427300370023
    emit_word(W_0401, f);
    // --- WORD 0402 @ 074222 ---
// GENERATED/FROM-LST ra.lst:790 N_GEN 0725 КОМАНДА 00 27 74233  ПЕ    G74337
// GENERATED/FROM-LST ra.lst:791 N_GEN 0726 КОМАНДА 06 23 0000 МОД СВЕДМЛ(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277423332300000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 074223 ---
// GENERATED/FROM-LST ra.lst:792 N_GEN 0727 КОМАНДА 00 010 0000  СЧ    ЧВН
// GENERATED/FROM-LST ra.lst:793 N_GEN 0728 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/N2 L: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000200360144
    emit_word(W_0403, f);
    // --- WORD 0404 @ 074224 ---
// GENERATED/FROM-LST ra.lst:796 N_GEN 0729 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:797 N_GEN 0730 КОМАНДА 06 010 0000 СЧ СВЕДМЛ(М6)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240430100000
    emit_word(W_0404, f);
    // --- WORD 0405 @ 074225 ---
// GENERATED/FROM-LST ra.lst:798 N_GEN 0731 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/FROM-LST ra.lst:799 N_GEN 0732 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040600152404
    emit_word(W_0405, f);
    // --- WORD 0406 @ 074226 ---
// GENERATED/FROM-LST ra.lst:800 N_GEN 0733 КОМАНДА 07 044 0014  УИИ   М14(М7)
// GENERATED/FROM-LST ra.lst:801 N_GEN 0734 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3444001436300777
    emit_word(W_0406, f);
    // --- WORD 0407 @ 074227 ---
// GENERATED/FROM-LST ra.lst:802 N_GEN 0735 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST ra.lst:803 N_GEN 0736 КОМАНДА 00 050 0170  Э50   ’170’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3640000000500170
    emit_word(W_0407, f);
    // --- WORD 0408 @ 074230 ---
// GENERATED/FROM-LST ra.lst:805 N_GEN 0737 КОМАНДА 07 065 0000 Э65 ТУСП-1(М7)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000034652222
    emit_word(W_0408, f);
    // --- WORD 0409 @ 074231 ---
// GENERATED/FROM-LST ra.lst:806 N_GEN 0738 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ra.lst:807 N_GEN 0739 КОМАНДА 16 065 0000  Э65   (М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670650000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 074232 ---
// GENERATED/FROM-LST ra.lst:808 N_GEN 0740 КОМАНДА 14 044 0007  УИИ   М7(М14)
// GENERATED/FROM-LST ra.lst:809 N_GEN 0741 КОМАНДА 00 27 74253  ПЕ    G74357
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6044000702774253
    emit_word(W_0410, f);
    // === SECTION: G74337 ===
    // --- WORD 0411 @ 074233 ---
// GENERATED/FROM-LST ra.lst:810 N_GEN 0742 КОМАНДА 06 010 0000 G74337 СЧ
// СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:811 N_GEN 0743 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000000110406
    emit_word(W_0411, f);
    // --- WORD 0412 @ 074234 ---
// GENERATED/FROM-LST ra.lst:812 N_GEN 0744 КОМАНДА 07 044 0014  УИИ   М14(М7)
// GENERATED/FROM-LST ra.lst:813 N_GEN 0745 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3444001436300777
    emit_word(W_0412, f);
    // --- WORD 0413 @ 074235 ---
// GENERATED/FROM-LST ra.lst:814 N_GEN 0746 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST ra.lst:815 N_GEN 0747 КОМАНДА 00 050 0170  Э50   ’170’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3640000000500170
    emit_word(W_0413, f);
    // --- WORD 0414 @ 074236 ---
// GENERATED/FROM-LST ra.lst:816 N_GEN 0748 КОМАНДА 14 044 0007  УИИ   М7(М14)
// GENERATED/FROM-LST ra.lst:817 N_GEN 0749 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6044000700420003
    emit_word(W_0414, f);
    // --- WORD 0415 @ 074237 ---
// GENERATED/FROM-LST ra.lst:818 N_GEN 0750 КОМАНДА 00 000 0000  ЗП    АСВОБ
// GENERATED/FROM-LST ra.lst:819 N_GEN 0751 КОМАНДА 07 010 0000  СЧ    РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000243634102123
    emit_word(W_0415, f);
    // --- WORD 0416 @ 074240 ---
// GENERATED/FROM-LST ra.lst:820 N_GEN 0752 КОМАНДА 00 26 74251  ПО    G74355
// GENERATED/FROM-LST ra.lst:821 N_GEN 0753 КОМАНДА 00 010 0000  СЧ    ЧТКВВ
// GENERATED/N2 R: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267425100101107
    emit_word(W_0416, f);
    // --- WORD 0417 @ 074241 ---
// GENERATED/FROM-LST ra.lst:823 N_GEN 0754 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170535
    emit_word(W_0417, f);
    // --- WORD 0418 @ 074242 ---
// GENERATED/FROM-LST ra.lst:824 N_GEN 0755 КОМАНДА 00 000 0000  ЗП    ЧТКВВ
// GENERATED/FROM-LST ra.lst:825 N_GEN 0756 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/N2 L: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000110752400000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 074243 ---
// GENERATED/FROM-LST ra.lst:826 N_GEN 0757 КОМАНДА 16 044 0015  УИИ   М15(М16)
// GENERATED/FROM-LST ra.lst:827 N_GEN 0758 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7044001534102177
    emit_word(W_0419, f);
    // --- WORD 0420 @ 074244 ---
// GENERATED/FROM-LST ra.lst:829 N_GEN 0759 КОМАНДА 11 31 0000 ПВ ЗАКРИО(М11)
// GENERATED/N2 R: +АРФА/ЗАКРИО=072137 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000047172137
    emit_word(W_0420, f);
    // --- WORD 0421 @ 074245 ---
// GENERATED/FROM-LST ra.lst:830 N_GEN 0760 КОМАНДА 00 010 0000  СЧ    ЧТКВВ
// GENERATED/FROM-LST ra.lst:831 N_GEN 0761 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010110763170616
    emit_word(W_0421, f);
    // --- WORD 0422 @ 074246 ---
// GENERATED/FROM-LST ra.lst:833 N_GEN 0762 КОМАНДА 17 31 0000 ПВ ПРОВИО(М17)
// GENERATED/N2 R: +АРФА/ПРОВИО=072157 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172157
    emit_word(W_0422, f);
    // --- WORD 0423 @ 074247 ---
// GENERATED/FROM-LST ra.lst:834 N_GEN 0763 КОМАНДА 15 24  0000  УИА   РАБ1(М15)
// GENERATED/FROM-LST ra.lst:835 N_GEN 0764 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640240500100221
    emit_word(W_0423, f);
    // --- WORD 0424 @ 074250 ---
// GENERATED/FROM-LST ra.lst:836 N_GEN 0765 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST ra.lst:837 N_GEN 0766 КОМАНДА 00 050 0172  Э50   ’172’
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050000500172
    emit_word(W_0424, f);
    // === SECTION: G74355 ===
    // --- WORD 0425 @ 074251 ---
// GENERATED/FROM-LST ra.lst:838 N_GEN 0767 КОМАНДА 06 010 0000 G74355 СЧ
// СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:839 N_GEN 0768 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000000360152
    emit_word(W_0425, f);
    // --- WORD 0426 @ 074252 ---
// GENERATED/FROM-LST ra.lst:840 N_GEN 0769 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307010402200000
    emit_word(W_0426, f);
    // === SECTION: G74357 ===
    // --- WORD 0427 @ 074253 ---
// GENERATED/FROM-LST ra.lst:842 N_GEN 0770 КОМАНДА 00 012 0000  G74357 НТЖ   Е1
// GENERATED/FROM-LST ra.lst:843 N_GEN 0771 КОМАНДА 10 24 74320  УИА   НТОМ(М10)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012037442474320
    emit_word(W_0427, f);
    // --- WORD 0428 @ 074254 ---
// GENERATED/FROM-LST ra.lst:844 N_GEN 0772 КОМАНДА 00 26 74262  ПО    G74366
// GENERATED/FROM-LST ra.lst:845 N_GEN 0773 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267426200120475
    emit_word(W_0428, f);
    // --- WORD 0429 @ 074255 ---
// GENERATED/FROM-LST ra.lst:846 N_GEN 0774 КОМАНДА 10 24 74423  УИА   ОБЛЗ(М10)
// GENERATED/FROM-LST ra.lst:847 N_GEN 0775 КОМАНДА 00 26 74262  ПО    G74366
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4247442302674262
    emit_word(W_0429, f);
    // --- WORD 0430 @ 074256 ---
// GENERATED/FROM-LST ra.lst:848 N_GEN 0776 КОМАНДА 00 012 0000  НТЖ   В5
// GENERATED/FROM-LST ra.lst:849 N_GEN 0777 КОМАНДА 10 24 74321 УИА МНОГО(М10)
// GENERATED/N2 L: +КОМАР/В5=000476 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012047642474321
    emit_word(W_0430, f);
    // --- WORD 0431 @ 074257 ---
// GENERATED/FROM-LST ra.lst:850 N_GEN 0778 КОМАНДА 00 26 74262  ПО    G74366
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267426202200000
    emit_word(W_0431, f);
    // === SECTION: G74364 ===
    // --- WORD 0432 @ 074260 ---
// GENERATED/FROM-LST ra.lst:852 N_GEN 0779 КОМАНДА 00 100 5752  G74364 ЗП    Х
// GENERATED/FROM-LST ra.lst:853 N_GEN 0780 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_0432, f);
    // === SECTION: D74365 ===
    // --- WORD 0433 @ 074261 ---
// GENERATED/FROM-LST ra.lst:855 N_GEN 0782 КОМАНДА 16 31 75743 D74365 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:856 N_GEN 0783 КОМАНДА 00 00  0000  ДК    0,ОШ8
// GENERATED/N2 R: +ГИДРА/ОШ8=077436 +extra 00000
// COMMENT-SOURCE ra.be:764 next insn used as data
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077436
    emit_word(W_0433, f);
    // === SECTION: G74366 ===
    // --- WORD 0434 @ 074262 ---
// GENERATED/FROM-LST ra.lst:857 N_GEN 0784 КОМАНДА 06 23 0000 G74366 МОД
// СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:858 N_GEN 0785 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3230000016400000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 074263 ---
// GENERATED/FROM-LST ra.lst:861 N_GEN 0786 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ra.lst:862 N_GEN 0787 КОМАНДА 03 000 0000  ЗП    ТАФСС(М3)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000014000000
    emit_word(W_0435, f);
    // --- WORD 0436 @ 074264 ---
// GENERATED/FROM-LST ra.lst:863 N_GEN 0788 КОМАНДА 06 000 0000 ЗП СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:864 N_GEN 0789 КОМАНДА 06 000 0000  ЗП    СДВМЛ(М6)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000000030000001
    emit_word(W_0436, f);
    // --- WORD 0437 @ 074265 ---
// GENERATED/FROM-LST ra.lst:865 N_GEN 0790 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:866 N_GEN 0791 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171625
    emit_word(W_0437, f);
    // --- WORD 0438 @ 074266 ---
// GENERATED/FROM-LST ra.lst:867 N_GEN 0792 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:868 N_GEN 0793 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400100221
    emit_word(W_0438, f);
    // --- WORD 0439 @ 074267 ---
// GENERATED/FROM-LST ra.lst:869 N_GEN 0794 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST ra.lst:870 N_GEN 0795 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050000400016
    emit_word(W_0439, f);
    // --- WORD 0440 @ 074270 ---
// GENERATED/FROM-LST ra.lst:871 N_GEN 0796 КОМАНДА 15 010 0000  СЧ    ХОЗ(М15)
// GENERATED/FROM-LST ra.lst:872 N_GEN 0797 КОМАНДА 16 012 0000  НТЖ   Е15(М16)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000270120356
    emit_word(W_0440, f);
    // --- WORD 0441 @ 074271 ---
// GENERATED/FROM-LST ra.lst:873 N_GEN 0798 КОМАНДА 15 000 0000  ЗП    ХОЗ(М15)
// GENERATED/FROM-LST ra.lst:874 N_GEN 0799 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400000200102404
    emit_word(W_0441, f);
    // --- WORD 0442 @ 074272 ---
// GENERATED/FROM-LST ra.lst:875 N_GEN 0800 КОМАНДА 14 24 74274 УИА
// G74377+1(М14)
// GENERATED/FROM-LST ra.lst:876 N_GEN 0801 КОМАНДА 00 30  0000  ПБ    ЗАПОСВ
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6247427403070616
    emit_word(W_0442, f);
    // === SECTION: G74377 ===
    // --- WORD 0443 @ 074273 ---
// GENERATED/FROM-LST ra.lst:877 N_GEN 0802 КОМАНДА 10 24 74317 G74377 УИА
// ЖДИ(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4247431702200000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 074274 ---
// GENERATED/FROM-LST ra.lst:880 N_GEN 0804 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ra.lst:881 N_GEN 0805 КОМАНДА 07 010 0000  СЧ    РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000034102123
    emit_word(W_0444, f);
    // --- WORD 0445 @ 074275 ---
// GENERATED/FROM-LST ra.lst:882 N_GEN 0806 КОМАНДА 00 26 74277  ПО    G74403
// GENERATED/FROM-LST ra.lst:883 N_GEN 0807 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267427700100000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 074276 ---
// GENERATED/FROM-LST ra.lst:885 N_GEN 0808 КОМАНДА 00 050 0172  Э50   ’172’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000500172
    emit_word(W_0446, f);
    // === SECTION: G74403 ===
    // --- WORD 0447 @ 074277 ---
// GENERATED/FROM-LST ra.lst:886 N_GEN 0809 КОМАНДА 00 23 0000 G74403 МОД АКТЛМТ
// GENERATED/FROM-LST ra.lst:887 N_GEN 0810 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230204106400000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 074300 ---
// GENERATED/FROM-LST ra.lst:888 N_GEN 0811 КОМАНДА 01 010 0000  СЧ    ЗГЛМЛ(М1)
// GENERATED/FROM-LST ra.lst:889 N_GEN 0812 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000000110456
    emit_word(W_0448, f);
    // --- WORD 0449 @ 074301 ---
// GENERATED/FROM-LST ra.lst:890 N_GEN 0813 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:891 N_GEN 0814 КОМАНДА 00 005 0000  ВЧ    Е2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400050373
    emit_word(W_0449, f);
    // --- WORD 0450 @ 074302 ---
// GENERATED/FROM-LST ra.lst:892 N_GEN 0815 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST ra.lst:893 N_GEN 0816 КОМАНДА 01 012 0000  НТЖ   ЗГЛМЛ(М1)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012240404120000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 074303 ---
// GENERATED/FROM-LST ra.lst:894 N_GEN 0817 КОМАНДА 01 000 0000  ЗП    ЗГЛМЛ(М1)
// GENERATED/FROM-LST ra.lst:895 N_GEN 0818 КОМАНДА 01 23  0000  МОД   ЗГЛМЛ(М1)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400000006300000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 074304 ---
// GENERATED/FROM-LST ra.lst:896 N_GEN 0819 КОМАНДА 01 25 00000  СЛИА  (М1)
// GENERATED/FROM-LST ra.lst:897 N_GEN 0820 КОМАНДА 15 24 00002  УИА   2(М15)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0650000066400002
    emit_word(W_0452, f);
    // --- WORD 0453 @ 074305 ---
// GENERATED/FROM-LST ra.lst:898 N_GEN 0821 КОМАНДА 10 044 0014  УИИ   М14(М10)
// GENERATED/FROM-LST ra.lst:899 N_GEN 0822 КОМАНДА 00 30  0000  ПБ    ВЫБТАФ
// GENERATED/N2 R: +АРФА/ВЫБТАФ=071352 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4044001403071352
    emit_word(W_0453, f);
    // === SECTION: G74412 ===
    // --- WORD 0454 @ 074306 ---
// GENERATED/FROM-LST ra.lst:900 N_GEN 0823 КОМАНДА 10 24 74317 G74412 УИА
// ЖДИ(М10)
// GENERATED/FROM-LST ra.lst:901 N_GEN 0824 КОМАНДА 00 30 74277  ПБ    G74403
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4247431703074277
    emit_word(W_0454, f);
    // === SECTION: G74413 ===
    // --- WORD 0455 @ 074307 ---
// GENERATED/FROM-LST ra.lst:902 N_GEN 0825 КОМАНДА 10 24 74423 G74413 УИА
// ОБЛЗ(М10)
// GENERATED/FROM-LST ra.lst:903 N_GEN 0826 КОМАНДА 00 30 74277  ПБ    G74403
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4247442303074277
    emit_word(W_0455, f);
    // === SECTION: G74414 ===
    // --- WORD 0456 @ 074310 ---
// GENERATED/FROM-LST ra.lst:904 N_GEN 0827 КОМАНДА 10 010 0000 G74414 СЧ
// ЗГЛМЛ(М10)
// GENERATED/FROM-LST ra.lst:905 N_GEN 0828 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010000000110456
    emit_word(W_0456, f);
    // --- WORD 0457 @ 074311 ---
// GENERATED/FROM-LST ra.lst:906 N_GEN 0829 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:907 N_GEN 0830 КОМАНДА 00 005 0000  ВЧ    Е2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400050373
    emit_word(W_0457, f);
    // --- WORD 0458 @ 074312 ---
// GENERATED/FROM-LST ra.lst:908 N_GEN 0831 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST ra.lst:909 N_GEN 0832 КОМАНДА 10 012 0000 НТЖ ЗГЛМЛ(М10)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012240440120000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 074313 ---
// GENERATED/FROM-LST ra.lst:910 N_GEN 0833 КОМАНДА 10 000 0000 ЗП ЗГЛМЛ(М10)
// GENERATED/FROM-LST ra.lst:911 N_GEN 0834 КОМАНДА 00 30 74317  ПБ    ЖДИ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000000003074317
    emit_word(W_0459, f);
    // === SECTION: G74420 ===
    // --- WORD 0460 @ 074314 ---
// GENERATED/FROM-LST ra.lst:912 N_GEN 0835 КОМАНДА 00 010 0000 G74420 СЧ ЕЖДУ60
// GENERATED/FROM-LST ra.lst:913 N_GEN 0836 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЖДУ60=000345 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010034500151717
    emit_word(W_0460, f);
    // --- WORD 0461 @ 074315 ---
// GENERATED/FROM-LST ra.lst:914 N_GEN 0837 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:915 N_GEN 0838 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171703070071
    emit_word(W_0461, f);
    // === SECTION: ВНЗН ===
    // --- WORD 0462 @ 074316 ---
// GENERATED/FROM-LST ra.lst:916 N_GEN 0839 КОМАНДА 15 24 0000 ВНЗН УИА
// ВНЗАН(М15)
// GENERATED/FROM-LST ra.lst:917 N_GEN 0840 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/ВНЗАН=000032 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640003203070071
    emit_word(W_0462, f);
    // === SECTION: ЖДИ ===
    // --- WORD 0463 @ 074317 ---
// GENERATED/FROM-LST ra.lst:918 N_GEN 0841 КОМАНДА 15 24 0000 ЖДИ УИА
// ЖДИОБЛ(М15)
// GENERATED/FROM-LST ra.lst:919 N_GEN 0842 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/ЖДИОБЛ=000026 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640002603070071
    emit_word(W_0463, f);
    // === SECTION: НТОМ ===
    // --- WORD 0464 @ 074320 ---
// GENERATED/FROM-LST ra.lst:920 N_GEN 0843 КОМАНДА 15 24 0000 НТОМ УИА
// НЕТТОМ(М15)
// GENERATED/FROM-LST ra.lst:921 N_GEN 0844 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/НЕТТОМ=000012 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640001203070071
    emit_word(W_0464, f);
    // === SECTION: МНОГО ===
    // --- WORD 0465 @ 074321 ---
// GENERATED/FROM-LST ra.lst:922 N_GEN 0845 КОМАНДА 15 24 0000 МНОГО ДК
// ’24’,БОЛ12(М15)
// GENERATED/FROM-LST ra.lst:923 N_GEN 0846 КОМАНДА 00 30 0000 ДК ’30’,КОЗАД
// GENERATED/N2 L: +АРФА/БОЛ12=000013 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640001303070071
    emit_word(W_0465, f);
    // === SECTION: Э63СДВ ===
    // --- WORD 0466 @ 074322 ---
// GENERATED/FROM-LST ra.lst:926 N_GEN 0847 КОМАНДА 00 23 0000 Э63СДВ МОД АКТЛМТ
// GENERATED/FROM-LST ra.lst:927 N_GEN 0848 КОМАНДА 06 25 00000  СЛИА  (М6)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230204132500000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 074323 ---
// GENERATED/FROM-LST ra.lst:928 N_GEN 0849 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:929 N_GEN 0850 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700360104
    emit_word(W_0467, f);
    // --- WORD 0468 @ 074324 ---
// GENERATED/FROM-LST ra.lst:930 N_GEN 0851 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST ra.lst:931 N_GEN 0852 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240500110453
    emit_word(W_0468, f);
    // --- WORD 0469 @ 074325 ---
// GENERATED/FROM-LST ra.lst:932 N_GEN 0853 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:933 N_GEN 0854 КОМАНДА 00 010 0000  СЧ    Е17П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17П1=000451 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400100451
    emit_word(W_0469, f);
    // --- WORD 0470 @ 074326 ---
// GENERATED/FROM-LST ra.lst:934 N_GEN 0855 КОМАНДА 06 011 0000  И     СДВМЛ(М6)
// GENERATED/FROM-LST ra.lst:935 N_GEN 0856 КОМАНДА 06 012 0000  НТЖ   СДВМЛ(М6)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 10000
// GENERATED/N2 R: +КОМАР/СДВМЛ=000001 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3011000130120001
    emit_word(W_0470, f);
    // --- WORD 0471 @ 074327 ---
// GENERATED/FROM-LST ra.lst:936 N_GEN 0857 КОМАНДА 06 000 0000  ЗП    СДВМЛ(М6)
// GENERATED/FROM-LST ra.lst:937 N_GEN 0858 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000000100360121
    emit_word(W_0471, f);
    // --- WORD 0472 @ 074330 ---
// GENERATED/FROM-LST ra.lst:938 N_GEN 0859 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/FROM-LST ra.lst:939 N_GEN 0860 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240700110453
    emit_word(W_0472, f);
    // --- WORD 0473 @ 074331 ---
// GENERATED/FROM-LST ra.lst:940 N_GEN 0861 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/FROM-LST ra.lst:941 N_GEN 0862 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240600102405
    emit_word(W_0473, f);
    // --- WORD 0474 @ 074332 ---
// GENERATED/FROM-LST ra.lst:942 N_GEN 0863 КОМАНДА 00 012 0000  НТЖ   РАБ3
// GENERATED/FROM-LST ra.lst:943 N_GEN 0864 КОМАНДА 00 011 0000  И     Е17
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 20000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012240700110354
    emit_word(W_0474, f);
    // --- WORD 0475 @ 074333 ---
// GENERATED/FROM-LST ra.lst:944 N_GEN 0865 КОМАНДА 00 26 74344  ПО    G74450
// GENERATED/FROM-LST ra.lst:945 N_GEN 0866 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267434400102404
    emit_word(W_0475, f);
    // --- WORD 0476 @ 074334 ---
// GENERATED/FROM-LST ra.lst:946 N_GEN 0867 КОМАНДА 00 005 0000  ВЧ    РАБ2
// GENERATED/FROM-LST ra.lst:947 N_GEN 0868 КОМАНДА 00 26 74337  ПО    G74443
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005240602674337
    emit_word(W_0476, f);
    // --- WORD 0477 @ 074335 ---
// GENERATED/FROM-LST ra.lst:948 N_GEN 0869 КОМАНДА 00 010 0000  СЧ    РАБ3
// GENERATED/FROM-LST ra.lst:949 N_GEN 0870 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 L: +КОМАР/РАБ3=002407 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240700002405
    emit_word(W_0477, f);
    // --- WORD 0478 @ 074336 ---
// GENERATED/FROM-LST ra.lst:950 N_GEN 0871 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/FROM-LST ra.lst:951 N_GEN 0872 КОМАНДА 00 005 0000  ВЧ    РАБ
// GENERATED/N2 L: +КОМАР/РАБ2=002406 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240600052404
    emit_word(W_0478, f);
    // === SECTION: G74443 ===
    // --- WORD 0479 @ 074337 ---
// GENERATED/FROM-LST ra.lst:952 N_GEN 0873 КОМАНДА 00 000 0000 G74443 ЗП РАБ
// GENERATED/FROM-LST ra.lst:953 N_GEN 0874 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400110377
    emit_word(W_0479, f);
    // --- WORD 0480 @ 074340 ---
// GENERATED/FROM-LST ra.lst:954 N_GEN 0875 КОМАНДА 15 24 0000 УИА ОШЭКСТ(М15)
// GENERATED/FROM-LST ra.lst:955 N_GEN 0876 КОМАНДА 00 27  0000  ПЕ    ОШЗАД
// GENERATED/N2 L: +АРФА/ОШЭКСТ=000042 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640004202770100
    emit_word(W_0480, f);
    // --- WORD 0481 @ 074341 ---
// GENERATED/FROM-LST ra.lst:956 N_GEN 0877 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST ra.lst:957 N_GEN 0878 КОМАНДА 00 011 0000  И     Е17
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240500110354
    emit_word(W_0481, f);
    // --- WORD 0482 @ 074342 ---
// GENERATED/FROM-LST ra.lst:958 N_GEN 0879 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST ra.lst:959 N_GEN 0880 КОМАНДА 06 015 0000  ИЛИ   СДВМЛ(М6)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +КОМАР/СДВМЛ=000001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015240430150001
    emit_word(W_0482, f);
    // --- WORD 0483 @ 074343 ---
// GENERATED/FROM-LST ra.lst:960 N_GEN 0881 КОМАНДА 06 000 0000  ЗП    СДВМЛ(М6)
// GENERATED/FROM-LST ra.lst:961 N_GEN 0882 КОМАНДА 00 30  0000  ПБ    НОРВЫХ
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000000103070105
    emit_word(W_0483, f);
    // === SECTION: G74450 ===
    // --- WORD 0484 @ 074344 ---
// GENERATED/FROM-LST ra.lst:962 N_GEN 0883 КОМАНДА 00 010 0000 G74450 СЧ РАБ
// GENERATED/FROM-LST ra.lst:963 N_GEN 0884 КОМАНДА 00 013 0000  СЛЦ   РАБ2
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/РАБ2=002406 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240400132406
    emit_word(W_0484, f);
    // --- WORD 0485 @ 074345 ---
// GENERATED/FROM-LST ra.lst:964 N_GEN 0885 КОМАНДА 00 30 74337  ПБ    G74443
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307433702200000
    emit_word(W_0485, f);
    // === SECTION: G74452 ===
    // --- WORD 0486 @ 074346 ---
// GENERATED/FROM-LST ra.lst:966 N_GEN 0886 КОМАНДА 00 23 0000 G74452 МОД АКТЛМТ
// GENERATED/FROM-LST ra.lst:967 N_GEN 0887 КОМАНДА 06 010 0000  СЧ    СДВМЛ(М6)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230204130100001
    emit_word(W_0486, f);
    // --- WORD 0487 @ 074347 ---
// GENERATED/FROM-LST ra.lst:968 N_GEN 0888 КОМАНДА 00 011 0000  И     Е17П1
// GENERATED/FROM-LST ra.lst:969 N_GEN 0889 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +КОМАР/Е17П1=000451 +extra 10000
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011045103070104
    emit_word(W_0487, f);
    // === SECTION: G74454 ===
    // --- WORD 0488 @ 074350 ---
// GENERATED/FROM-LST ra.lst:970 N_GEN 0890 КОМАНДА 07 010 0000 G74454 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:971 N_GEN 0891 КОМАНДА 00 011 0000  И     Е12
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12=000361 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110361
    emit_word(W_0488, f);
    // --- WORD 0489 @ 074351 ---
// GENERATED/FROM-LST ra.lst:972 N_GEN 0892 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ra.lst:973 N_GEN 0893 КОМАНДА 00 30 74075  ПБ    G74201
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001603074075
    emit_word(W_0489, f);
    // === SECTION: G74456 ===
    // --- WORD 0490 @ 074352 ---
// GENERATED/FROM-LST ra.lst:974 N_GEN 0894 КОМАНДА 00 010 0000 G74456 СЧ ШКЕNQ
// GENERATED/FROM-LST ra.lst:975 N_GEN 0895 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШКЕNQ=002044 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204436300777
    emit_word(W_0490, f);
    // --- WORD 0491 @ 074353 ---
// GENERATED/FROM-LST ra.lst:976 N_GEN 0896 КОМАНДА 00 011 0000  И     Е48-1
// GENERATED/FROM-LST ra.lst:977 N_GEN 0897 КОМАНДА 00 27 74421  ПЕ    G74525
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011031402774421
    emit_word(W_0491, f);
    // === SECTION: G74460 ===
    // --- WORD 0492 @ 074354 ---
// GENERATED/FROM-LST ra.lst:978 N_GEN 0898 КОМАНДА 07 23 0000 G74460 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:979 N_GEN 0899 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077700652222
    emit_word(W_0492, f);
    // --- WORD 0493 @ 074355 ---
// GENERATED/FROM-LST ra.lst:980 N_GEN 0900 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ra.lst:981 N_GEN 0901 КОМАНДА 16 065 0031  Э65   25(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670650031
    emit_word(W_0493, f);
    // --- WORD 0494 @ 074356 ---
// GENERATED/FROM-LST ra.lst:982 N_GEN 0902 КОМАНДА 00 011 0000  И     Е27
// GENERATED/FROM-LST ra.lst:983 N_GEN 0903 КОМАНДА 00 27 74421  ПЕ    G74525
// GENERATED/N2 L: +КОМАР/Е27=000342 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011034202774421
    emit_word(W_0494, f);
    // === SECTION: G74463 ===
    // --- WORD 0495 @ 074357 ---
// GENERATED/FROM-LST ra.lst:984 N_GEN 0904 КОМАНДА 06 044 0005 G74463 УИИ
// М5(М6)
// GENERATED/FROM-LST ra.lst:985 N_GEN 0905 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3044000502302041
    emit_word(W_0495, f);
    // --- WORD 0496 @ 074360 ---
// GENERATED/FROM-LST ra.lst:986 N_GEN 0906 КОМАНДА 05 25 00000  СЛИА  (М5)
// GENERATED/FROM-LST ra.lst:987 N_GEN 0907 КОМАНДА 05 010 0000 СЧ СВЕДМЛ(М5)
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2650000024100000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 074361 ---
// GENERATED/FROM-LST ra.lst:988 N_GEN 0908 КОМАНДА 00 011 0000  И     Е39
// GENERATED/FROM-LST ra.lst:991 N_GEN 0909 КОМАНДА 00 26  0000  ПО    ПРАНЕТ
// GENERATED/N2 L: +КОМАР/Е39=000326 +extra 10000
// GENERATED/N2 R: +АРФА/ПРАНЕТ=072470 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011032602672470
    emit_word(W_0497, f);
    // --- WORD 0498 @ 074362 ---
// GENERATED/FROM-LST ra.lst:992 N_GEN 0910 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:993 N_GEN 0911 КОМАНДА 00 011 0000  И     Е24
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110345
    emit_word(W_0498, f);
    // --- WORD 0499 @ 074363 ---
// GENERATED/FROM-LST ra.lst:994 N_GEN 0912 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:995 N_GEN 0913 КОМАНДА 13 010 0000  СЧ    ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222554100002
    emit_word(W_0499, f);
    // --- WORD 0500 @ 074364 ---
// GENERATED/FROM-LST ra.lst:996 N_GEN 0914 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST ra.lst:997 N_GEN 0915 КОМАНДА 00 26 74370  ПО    G74474
// GENERATED/N2 L: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011047002674370
    emit_word(W_0500, f);
    // --- WORD 0501 @ 074365 ---
// GENERATED/FROM-LST ra.lst:998 N_GEN 0916 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:999 N_GEN 0917 КОМАНДА 00 27 74407  ПЕ    G74513
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222502774407
    emit_word(W_0501, f);
    // --- WORD 0502 @ 074366 ---
// GENERATED/FROM-LST ra.lst:1000 N_GEN 0918 КОМАНДА 13 010 0000 СЧ ПРИПОЛ(М13)
// GENERATED/FROM-LST ra.lst:1001 N_GEN 0919 КОМАНДА 00 011 0000  И     Е30
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/Е30=000337 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000400110337
    emit_word(W_0502, f);
    // --- WORD 0503 @ 074367 ---
// GENERATED/FROM-LST ra.lst:1002 N_GEN 0920 КОМАНДА 00 27 74407  ПЕ    G74513
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277440702200000
    emit_word(W_0503, f);
    // === SECTION: G74474 ===
    // --- WORD 0504 @ 074370 ---
// GENERATED/FROM-LST ra.lst:1004 N_GEN 0921 КОМАНДА 00 010 0000 G74474 СЧ ГОД
// GENERATED/FROM-LST ra.lst:1005 N_GEN 0922 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100110500
    emit_word(W_0504, f);
    // --- WORD 0505 @ 074371 ---
// GENERATED/FROM-LST ra.lst:1006 N_GEN 0923 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST ra.lst:1007 N_GEN 0924 КОМАНДА 13 010 0000  СЧ    ХОЗ(М13)
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000154100002
    emit_word(W_0505, f);
    // --- WORD 0506 @ 074372 ---
// GENERATED/FROM-LST ra.lst:1008 N_GEN 0925 КОМАНДА 01 011 0000  И     Е8(М1)
// GENERATED/FROM-LST ra.lst:1009 N_GEN 0926 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0411036534002075
    emit_word(W_0506, f);
    // --- WORD 0507 @ 074373 ---
// GENERATED/FROM-LST ra.lst:1010 N_GEN 0927 КОМАНДА 01 010 0000  СЧ    Е8(М1)
// GENERATED/FROM-LST ra.lst:1011 N_GEN 0928 КОМАНДА 13 015 0000  ИЛИ   ХОЗ(М13)
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 00000
// GENERATED/N2 R: +КОМАР/ХОЗ=000002 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410036554150002
    emit_word(W_0507, f);
    // --- WORD 0508 @ 074374 ---
// GENERATED/FROM-LST ra.lst:1012 N_GEN 0929 КОМАНДА 13 000 0000  ЗП    ХОЗ(М13)
// GENERATED/FROM-LST ra.lst:1013 N_GEN 0930 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5400000236300777
    emit_word(W_0508, f);
    // --- WORD 0509 @ 074375 ---
// GENERATED/FROM-LST ra.lst:1014 N_GEN 0931 КОМАНДА 00 010 0000  СЧ    Е48-1
// GENERATED/FROM-LST ra.lst:1015 N_GEN 0932 КОМАНДА 00 015 0000  ИЛИ   ШКЕNQ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ШКЕNQ=002044 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010031400152044
    emit_word(W_0509, f);
    // --- WORD 0510 @ 074376 ---
// GENERATED/FROM-LST ra.lst:1016 N_GEN 0933 КОМАНДА 00 000 0000  ЗП    ШКЕNQ
// GENERATED/FROM-LST ra.lst:1017 N_GEN 0934 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ШКЕNQ=002044 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000204434102225
    emit_word(W_0510, f);
    // --- WORD 0511 @ 074377 ---
// GENERATED/FROM-LST ra.lst:1018 N_GEN 0935 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST ra.lst:1019 N_GEN 0936 КОМАНДА 13 015 0000 ИЛИ ПРИПОЛ(М13)
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007254150004
    emit_word(W_0511, f);
    // --- WORD 0512 @ 074400 ---
// GENERATED/FROM-LST ra.lst:1020 N_GEN 0937 КОМАНДА 13 000 0000 ЗП ПРИПОЛ(М13)
// GENERATED/FROM-LST ra.lst:1021 N_GEN 0938 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5400000434102225
    emit_word(W_0512, f);
    // --- WORD 0513 @ 074401 ---
// GENERATED/FROM-LST ra.lst:1022 N_GEN 0939 КОМАНДА 00 27 74402  ПЕ    G74506
// GENERATED/FROM-LST ra.lst:1023 N_GEN 0940 КОМАНДА 00 010 0000  СЧ    Е23
// GENERATED/N2 R: +КОМАР/Е23=000346 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277440200100346
    emit_word(W_0513, f);
    // === SECTION: G74506 ===
    // --- WORD 0514 @ 074402 ---
// GENERATED/FROM-LST ra.lst:1024 N_GEN 0941 КОМАНДА 05 015 0000 G74506 ИЛИ
// СВЕДМЛ(М5)
// GENERATED/FROM-LST ra.lst:1025 N_GEN 0942 КОМАНДА 05 000 0000 ЗП СВЕДМЛ(М5)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2415000024000000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 074403 ---
// GENERATED/FROM-LST ra.lst:1026 N_GEN 0943 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST ra.lst:1027 N_GEN 0944 КОМАНДА 01 010 0000  СЧ    ЧВН(М1)
// GENERATED/N2 R: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000104100002
    emit_word(W_0515, f);
    // --- WORD 0516 @ 074404 ---
// GENERATED/FROM-LST ra.lst:1028 N_GEN 0945 КОМАНДА 00 013 0000  СЛЦ   Е27
// GENERATED/FROM-LST ra.lst:1029 N_GEN 0946 КОМАНДА 01 000 0000  ЗП    ЧВН(М1)
// GENERATED/N2 L: +КОМАР/Е27=000342 +extra 30000
// GENERATED/N2 R: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013034204000002
    emit_word(W_0516, f);
    // --- WORD 0517 @ 074405 ---
// GENERATED/FROM-LST ra.lst:1030 N_GEN 0947 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:1031 N_GEN 0948 КОМАНДА 00 27  0000  ПЕ    НОРВЫХ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207502770105
    emit_word(W_0517, f);
    // --- WORD 0518 @ 074406 ---
// GENERATED/FROM-LST ra.lst:1032 N_GEN 0949 КОМАНДА 00 30 74103  ПБ    ЗАПКПО
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307410302200000
    emit_word(W_0518, f);
    // === SECTION: G74513 ===
    // --- WORD 0519 @ 074407 ---
// GENERATED/FROM-LST ra.lst:1034 N_GEN 0950 КОМАНДА 07 010 0000 G74513 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1035 N_GEN 0951 КОМАНДА 00 011 0000  И     Е23
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е23=000346 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110346
    emit_word(W_0519, f);
    // --- WORD 0520 @ 074410 ---
// GENERATED/FROM-LST ra.lst:1036 N_GEN 0952 КОМАНДА 00 26 74412  ПО    G74516
// GENERATED/FROM-LST ra.lst:1037 N_GEN 0953 КОМАНДА 15 24 0000 УИА ЗОБЛ(М15)
// GENERATED/N2 R: +АРФА/ЗОБЛ=000010 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267441266400010
    emit_word(W_0520, f);
    // --- WORD 0521 @ 074411 ---
// GENERATED/FROM-LST ra.lst:1038 N_GEN 0954 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307007102200000
    emit_word(W_0521, f);
    // === SECTION: G74516 ===
    // --- WORD 0522 @ 074412 ---
// GENERATED/FROM-LST ra.lst:1040 N_GEN 0955 КОМАНДА 07 010 0000 G74516 СЧ
// РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:1041 N_GEN 0956 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410215163170731
    emit_word(W_0522, f);
    // --- WORD 0523 @ 074413 ---
// GENERATED/FROM-LST ra.lst:1043 N_GEN 0957 КОМАНДА 16 31  0000  ПВ    DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170314
    emit_word(W_0523, f);
    // --- WORD 0524 @ 074414 ---
// GENERATED/FROM-LST ra.lst:1044 N_GEN 0958 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST ra.lst:1045 N_GEN 0959 КОМАНДА 00 013 0000  СЛЦ   ЧЖДЕNQ
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧЖДЕNQ=002045 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010037400132045
    emit_word(W_0524, f);
    // --- WORD 0525 @ 074415 ---
// GENERATED/FROM-LST ra.lst:1046 N_GEN 0960 КОМАНДА 00 000 0000  ЗП    ЧЖДЕNQ
// GENERATED/FROM-LST ra.lst:1047 N_GEN 0961 КОМАНДА 00 010 0000  СЧ    ЕОСВО
// GENERATED/N2 L: +КОМАР/ЧЖДЕNQ=002045 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕОСВО=000350 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000204500100350
    emit_word(W_0525, f);
    // --- WORD 0526 @ 074416 ---
// GENERATED/FROM-LST ra.lst:1048 N_GEN 0962 КОМАНДА 00 011 0000  И     РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:1049 N_GEN 0963 КОМАНДА 00 012 0000  НТЖ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 10000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011171700121717
    emit_word(W_0526, f);
    // --- WORD 0527 @ 074417 ---
// GENERATED/FROM-LST ra.lst:1050 N_GEN 0964 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:1051 N_GEN 0965 КОМАНДА 00 010 0000  СЧ    ЕОСВО
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕОСВО=000350 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171700100350
    emit_word(W_0527, f);
    // --- WORD 0528 @ 074420 ---
// GENERATED/FROM-LST ra.lst:1052 N_GEN 0966 КОМАНДА 00 30  0000  ПБ    ПАУЗА
// GENERATED/N2 L: +АРФА/ПАУЗА=070014 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307001402200000
    emit_word(W_0528, f);
    // === SECTION: G74525 ===
    // --- WORD 0529 @ 074421 ---
// GENERATED/FROM-LST ra.lst:1056 N_GEN 0967 КОМАНДА 07 010 0000 G74525 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1057 N_GEN 0968 КОМАНДА 00 011 0000  И     Е23
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е23=000346 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110346
    emit_word(W_0529, f);
    // --- WORD 0530 @ 074422 ---
// GENERATED/FROM-LST ra.lst:1058 N_GEN 0969 КОМАНДА 15 24 0000 УИА ЗАПРЭК(М15)
// GENERATED/FROM-LST ra.lst:1059 N_GEN 0970 КОМАНДА 00 27  0000  ПЕ    ОШЗАД
// GENERATED/N2 L: +АРФА/ЗАПРЭК=000044 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640004402770100
    emit_word(W_0530, f);
    // === SECTION: ОБЛЗ ===
    // --- WORD 0531 @ 074423 ---
// GENERATED/FROM-LST ra.lst:1060 N_GEN 0971 КОМАНДА 15 24 0000 ОБЛЗ УИА
// ЗОБЛ(М15)
// GENERATED/FROM-LST ra.lst:1061 N_GEN 0972 КОМАНДА 00 30  0000  ПБ    КОЗАД
// GENERATED/N2 L: +АРФА/ЗОБЛ=000010 +extra 00000
// GENERATED/N2 R: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640001003070071
    emit_word(W_0531, f);
    // === SECTION: НОВЕNQ ===
    // --- WORD 0532 @ 074424 ---
// GENERATED/FROM-LST ra.lst:1062 N_GEN 0973 КОМАНДА 00 010 0000 НОВЕNQ СЧ
// ЧЖДЕNQ
// GENERATED/FROM-LST ra.lst:1063 N_GEN 0974 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 L: +КОМАР/ЧЖДЕNQ=002045 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204500050374
    emit_word(W_0532, f);
    // --- WORD 0533 @ 074425 ---
// GENERATED/FROM-LST ra.lst:1064 N_GEN 0975 КОМАНДА 00 000 0000  ЗП    ЧЖДЕNQ
// GENERATED/FROM-LST ra.lst:1065 N_GEN 0976 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 L: +КОМАР/ЧЖДЕNQ=002045 +extra 00000
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000204553171207
    emit_word(W_0533, f);
    // --- WORD 0534 @ 074426 ---
// GENERATED/FROM-LST ra.lst:1066 N_GEN 0977 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1067 N_GEN 0978 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171624
    emit_word(W_0534, f);
    // --- WORD 0535 @ 074427 ---
// GENERATED/FROM-LST ra.lst:1068 N_GEN 0979 КОМАНДА 07 000 0000  ЗП    РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:1069 N_GEN 0980 КОМАНДА 15 044 0013  УИИ   М13(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400215164440013
    emit_word(W_0535, f);
    // --- WORD 0536 @ 074430 ---
// GENERATED/FROM-LST ra.lst:1070 N_GEN 0981 КОМАНДА 00 30 74357  ПБ    G74463
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307435702200000
    emit_word(W_0536, f);
    // === SECTION: G74535 ===
    // --- WORD 0537 @ 074431 ---
// GENERATED/FROM-LST ra.lst:1072 N_GEN 0982 КОМАНДА 00 010 0000 G74535 СЧ ШКЕNQ
// GENERATED/FROM-LST ra.lst:1073 N_GEN 0983 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШКЕNQ=002044 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204436300777
    emit_word(W_0537, f);
    // --- WORD 0538 @ 074432 ---
// GENERATED/FROM-LST ra.lst:1074 N_GEN 0984 КОМАНДА 00 011 0000  И     Е48-1
// GENERATED/FROM-LST ra.lst:1075 N_GEN 0985 КОМАНДА 00 26  0000  ПО    НОРВЫХ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/N2 R: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011031402670105
    emit_word(W_0538, f);
    // --- WORD 0539 @ 074433 ---
// GENERATED/FROM-LST ra.lst:1076 N_GEN 0986 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1077 N_GEN 0987 КОМАНДА 00 011 0000  И     Е42П37
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е42П37=000411 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700110411
    emit_word(W_0539, f);
    // --- WORD 0540 @ 074434 ---
// GENERATED/FROM-LST ra.lst:1078 N_GEN 0988 КОМАНДА 00 27 74445  ПЕ    G74551
// GENERATED/FROM-LST ra.lst:1079 N_GEN 0989 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277444502302041
    emit_word(W_0540, f);
    // --- WORD 0541 @ 074435 ---
// GENERATED/FROM-LST ra.lst:1080 N_GEN 0990 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST ra.lst:1081 N_GEN 0991 КОМАНДА 06 23 0000 МОД ЗГЛМЛ(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3240000032300000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 074436 ---
// GENERATED/FROM-LST ra.lst:1082 N_GEN 0992 КОМАНДА 16 24 77777  УИА   -1(М16)
// GENERATED/FROM-LST ra.lst:1083 N_GEN 0993 КОМАНДА 16 34 74443 ПИО G74547(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247777773474443
    emit_word(W_0542, f);
    // --- WORD 0543 @ 074437 ---
// GENERATED/FROM-LST ra.lst:1084 N_GEN 0994 КОМАНДА 06 25 00001  СЛИА  1(М6)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3250000102200000
    emit_word(W_0543, f);
    // === SECTION: G74544 ===
    // --- WORD 0544 @ 074440 ---
// GENERATED/FROM-LST ra.lst:1086 N_GEN 0995 КОМАНДА 06 010 0000 G74544 СЧ
// СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:1087 N_GEN 0996 КОМАНДА 00 011 0000  И     Е24Е23
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е24Е23=000440 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000000110440
    emit_word(W_0544, f);
    // --- WORD 0545 @ 074441 ---
// GENERATED/FROM-LST ra.lst:1088 N_GEN 0997 КОМАНДА 00 27 74450  ПЕ    G74554
// GENERATED/FROM-LST ra.lst:1089 N_GEN 0998 КОМАНДА 06 25 00002  СЛИА  2(М6)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277445032500002
    emit_word(W_0545, f);
    // --- WORD 0546 @ 074442 ---
// GENERATED/FROM-LST ra.lst:1090 N_GEN 0999 КОМАНДА 16 25 77776  СЛИА  -2(М16)
// GENERATED/FROM-LST ra.lst:1091 N_GEN 1000 КОМАНДА 16 35 74440 ПИНО
// G74544(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7257777673574440
    emit_word(W_0546, f);
    // === SECTION: G74547 ===
    // --- WORD 0547 @ 074443 ---
// GENERATED/FROM-LST ra.lst:1092 N_GEN 1001 КОМАНДА 00 100 5752  G74547 ЗП    Х
// GENERATED/FROM-LST ra.lst:1093 N_GEN 1002 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_0547, f);
    // --- WORD 0548 @ 074444 ---
// GENERATED/FROM-LST ra.lst:1094 N_GEN 1003 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:1095 N_GEN 1004 КОМАНДА 00 00  0000  ДК    0,ОШ9
// GENERATED/N2 R: +ГИДРА/ОШ9=077441 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077441
    emit_word(W_0548, f);
    // === SECTION: G74551 ===
    // --- WORD 0549 @ 074445 ---
// GENERATED/FROM-LST ra.lst:1096 N_GEN 1005 КОМАНДА 00 23 0000 G74551 МОД
// АКТЛМТ
// GENERATED/FROM-LST ra.lst:1097 N_GEN 1006 КОМАНДА 06 25 00000  СЛИА  (М6)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230204132500000
    emit_word(W_0549, f);
    // --- WORD 0550 @ 074446 ---
// GENERATED/FROM-LST ra.lst:1098 N_GEN 1007 КОМАНДА 06 010 0000 СЧ СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:1099 N_GEN 1008 КОМАНДА 00 011 0000  И     Е24Е23
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е24Е23=000440 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000000110440
    emit_word(W_0550, f);
    // --- WORD 0551 @ 074447 ---
// GENERATED/FROM-LST ra.lst:1100 N_GEN 1009 КОМАНДА 00 26 74626  ПО    КЗАХВ1
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267462602200000
    emit_word(W_0551, f);
    // === SECTION: G74554 ===
    // --- WORD 0552 @ 074450 ---
// GENERATED/FROM-LST ra.lst:1102 N_GEN 1010 КОМАНДА 06 23 0000 G74554 МОД
// СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:1103 N_GEN 1011 КОМАНДА 00 010 0000  СЧ    ТАФСС
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3230000000100000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 074451 ---
// GENERATED/FROM-LST ra.lst:1104 N_GEN 1012 КОМАНДА 07 012 0000  НТЖ   РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1105 N_GEN 1013 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412217700110400
    emit_word(W_0553, f);
    // --- WORD 0554 @ 074452 ---
// GENERATED/FROM-LST ra.lst:1106 N_GEN 1014 КОМАНДА 00 27 74626  ПЕ    КЗАХВ1
// GENERATED/FROM-LST ra.lst:1107 N_GEN 1015 КОМАНДА 00 010 0000  СЧ    Е24Е23
// GENERATED/N2 R: +КОМАР/Е24Е23=000440 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277462600100440
    emit_word(W_0554, f);
    // --- WORD 0555 @ 074453 ---
// GENERATED/FROM-LST ra.lst:1108 N_GEN 1016 КОМАНДА 06 011 0000 И СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:1109 N_GEN 1017 КОМАНДА 06 012 0000 НТЖ СВЕДМЛ(М6)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3011000030120000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 074454 ---
// GENERATED/FROM-LST ra.lst:1110 N_GEN 1018 КОМАНДА 06 000 0000 ЗП СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:1111 N_GEN 1019 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000000000400001
    emit_word(W_0556, f);
    // --- WORD 0557 @ 074455 ---
// GENERATED/FROM-LST ra.lst:1112 N_GEN 1020 КОМАНДА 00 010 0000  СЧ    ШКЕNQ
// GENERATED/FROM-LST ra.lst:1113 N_GEN 1021 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШКЕNQ=002044 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204436300777
    emit_word(W_0557, f);
    // --- WORD 0558 @ 074456 ---
// GENERATED/FROM-LST ra.lst:1114 N_GEN 1022 КОМАНДА 00 012 0000  НТЖ   Е48-1
// GENERATED/FROM-LST ra.lst:1115 N_GEN 1023 КОМАНДА 00 000 0000  ЗП    ШКЕNQ
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/N2 R: +КОМАР/ШКЕNQ=002044 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012031400002044
    emit_word(W_0558, f);
    // --- WORD 0559 @ 074457 ---
// GENERATED/FROM-LST ra.lst:1116 N_GEN 1024 КОМАНДА 01 010 0000  СЧ    ЧВН(М1)
// GENERATED/FROM-LST ra.lst:1117 N_GEN 1025 КОМАНДА 00 011 0000  И     Е36П27
// GENERATED/N2 L: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36П27=000417 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000200110417
    emit_word(W_0559, f);
    // --- WORD 0560 @ 074460 ---
// GENERATED/FROM-LST ra.lst:1118 N_GEN 1026 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:1121 N_GEN 1027 КОМАНДА 00 005 0000  ВЧ    Е27
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е27=000342 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400050342
    emit_word(W_0560, f);
    // --- WORD 0561 @ 074461 ---
// GENERATED/FROM-LST ra.lst:1122 N_GEN 1028 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST ra.lst:1123 N_GEN 1029 КОМАНДА 01 012 0000  НТЖ   ЧВН(М1)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: +КОМАР/ЧВН=000002 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012240404120002
    emit_word(W_0561, f);
    // --- WORD 0562 @ 074462 ---
// GENERATED/FROM-LST ra.lst:1124 N_GEN 1030 КОМАНДА 01 000 0000  ЗП    ЧВН(М1)
// GENERATED/FROM-LST ra.lst:1125 N_GEN 1031 КОМАНДА 00 011 0000  И     Е36П27
// GENERATED/N2 L: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36П27=000417 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400000200110417
    emit_word(W_0562, f);
    // --- WORD 0563 @ 074463 ---
// GENERATED/FROM-LST ra.lst:1126 N_GEN 1032 КОМАНДА 00 27  0000  ПЕ    НОРВЫХ
// GENERATED/FROM-LST ra.lst:1127 N_GEN 1033 КОМАНДА 00 010 0000  СЧ    Е30
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: +КОМАР/Е30=000337 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277010500100337
    emit_word(W_0563, f);
    // --- WORD 0564 @ 074464 ---
// GENERATED/FROM-LST ra.lst:1128 N_GEN 1034 КОМАНДА 13 011 0000 И ПРИПОЛ(М13)
// GENERATED/FROM-LST ra.lst:1129 N_GEN 1035 КОМАНДА 13 012 0000 НТЖ ПРИПОЛ(М13)
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 10000
// GENERATED/N2 R: +КОМАР/ПРИПОЛ=000004 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5411000454120004
    emit_word(W_0564, f);
    // --- WORD 0565 @ 074465 ---
// GENERATED/FROM-LST ra.lst:1130 N_GEN 1036 КОМАНДА 13 000 0000 ЗП ПРИПОЛ(М13)
// GENERATED/FROM-LST ra.lst:1131 N_GEN 1037 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/ПРИПОЛ=000004 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5400000400100221
    emit_word(W_0565, f);
    // --- WORD 0566 @ 074466 ---
// GENERATED/FROM-LST ra.lst:1132 N_GEN 1038 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST ra.lst:1133 N_GEN 1039 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050000400001
    emit_word(W_0566, f);
    // --- WORD 0567 @ 074467 ---
// GENERATED/FROM-LST ra.lst:1134 N_GEN 1040 КОМАНДА 13 010 0000  СЧ    ХОЗ(М13)
// GENERATED/FROM-LST ra.lst:1135 N_GEN 1041 КОМАНДА 01 012 0000  НТЖ   Е8(М1)
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е8=000365 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000204120365
    emit_word(W_0567, f);
    // --- WORD 0568 @ 074470 ---
// GENERATED/FROM-LST ra.lst:1136 N_GEN 1042 КОМАНДА 13 000 0000  ЗП    ХОЗ(М13)
// GENERATED/FROM-LST ra.lst:1137 N_GEN 1043 КОМАНДА 00 010 0000  СЧ    Е7П1
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е7П1=000470 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5400000200100470
    emit_word(W_0568, f);
    // --- WORD 0569 @ 074471 ---
// GENERATED/FROM-LST ra.lst:1138 N_GEN 1044 КОМАНДА 15 24 74103 УИА ЗАПКПО(М15)
// GENERATED/FROM-LST ra.lst:1139 N_GEN 1045 КОМАНДА 00 30 73530  ПБ    СООБЩИ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647410303073530
    emit_word(W_0569, f);
    // === SECTION: G74576 ===
    // --- WORD 0570 @ 074472 ---
// GENERATED/FROM-LST ra.lst:1140 N_GEN 1046 КОМАНДА 00 23 0000 G74576 МОД
// АКТЛМТ
// GENERATED/FROM-LST ra.lst:1141 N_GEN 1047 КОМАНДА 06 25 00000  СЛИА  (М6)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230204132500000
    emit_word(W_0570, f);
    // --- WORD 0571 @ 074473 ---
// GENERATED/FROM-LST ra.lst:1142 N_GEN 1048 КОМАНДА 06 23 0000 МОД СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:1143 N_GEN 1049 КОМАНДА 00 010 0000  СЧ    СЧЭ70
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/СЧЭ70=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3230000000100001
    emit_word(W_0571, f);
    // --- WORD 0572 @ 074474 ---
// GENERATED/FROM-LST ra.lst:1144 N_GEN 1050 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST ra.lst:1145 N_GEN 1051 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011045300002404
    emit_word(W_0572, f);
    // --- WORD 0573 @ 074475 ---
// GENERATED/FROM-LST ra.lst:1146 N_GEN 1052 КОМАНДА 06 010 0000 СЧ СВЕДМЛ(М6)
// GENERATED/FROM-LST ra.lst:1147 N_GEN 1053 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000000360072
    emit_word(W_0573, f);
    // --- WORD 0574 @ 074476 ---
// GENERATED/FROM-LST ra.lst:1148 N_GEN 1054 КОМАНДА 00 011 0000  И     Е48П46
// GENERATED/FROM-LST ra.lst:1149 N_GEN 1055 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/N2 L: +КОМАР/Е48П46=000407 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040700360135
    emit_word(W_0574, f);
    // --- WORD 0575 @ 074477 ---
// GENERATED/FROM-LST ra.lst:1150 N_GEN 1056 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST ra.lst:1151 N_GEN 1057 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015240403070104
    emit_word(W_0575, f);
    // === SECTION: G74604 ===
    // --- WORD 0576 @ 074500 ---
// GENERATED/FROM-LST ra.lst:1152 N_GEN 1058 КОМАНДА 07 010 0000 G74604 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1153 N_GEN 1059 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700360136
    emit_word(W_0576, f);
    // --- WORD 0577 @ 074501 ---
// GENERATED/FROM-LST ra.lst:1154 N_GEN 1060 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/FROM-LST ra.lst:1155 N_GEN 1061 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011047200400015
    emit_word(W_0577, f);
    // --- WORD 0578 @ 074502 ---
// GENERATED/FROM-LST ra.lst:1157 N_GEN 1062 КОМАНДА 00 065 0000  Э65   НОМАРС+1
// GENERATED/N2 R: +ДИСП70/НОМАРС=000465 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000000650466
    emit_word(W_0578, f);
    // --- WORD 0579 @ 074503 ---
// GENERATED/FROM-LST ra.lst:1158 N_GEN 1063 КОМАНДА 07 012 0000 НТЖ
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:1159 N_GEN 1064 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 20000
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412077700110472
    emit_word(W_0579, f);
    // --- WORD 0580 @ 074504 ---
// GENERATED/FROM-LST ra.lst:1160 N_GEN 1065 КОМАНДА 00 27 73702  ПЕ    ОШЭК
// GENERATED/FROM-LST ra.lst:1161 N_GEN 1066 КОМАНДА 00 065 0000  Э65   Ш1М
// GENERATED/N2 R: +ДИСП70/Ш1М=002041 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277370200652041
    emit_word(W_0580, f);
    // --- WORD 0581 @ 074505 ---
// GENERATED/FROM-LST ra.lst:1162 N_GEN 1067 КОМАНДА 15 011 0000 И Е48-1(М15)
// GENERATED/FROM-LST ra.lst:1163 N_GEN 1068 КОМАНДА 00 26 73702  ПО    ОШЭК
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6411031402673702
    emit_word(W_0581, f);
    // --- WORD 0582 @ 074506 ---
// GENERATED/FROM-LST ra.lst:1164 N_GEN 1069 КОМАНДА 15 23 0000 МОД
// АКТЛМЛ-1(М15)
// GENERATED/FROM-LST ra.lst:1165 N_GEN 1070 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +КОМАР/АКТЛМЛ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6630400566400000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 074507 ---
// GENERATED/FROM-LST ra.lst:1166 N_GEN 1071 КОМАНДА 15 34 74517 ПИО G74623(М15)
// GENERATED/FROM-LST ra.lst:1167 N_GEN 1072 КОМАНДА 15 23 0000 МОД ЗГЛМЛ(М15)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6747451766300000
    emit_word(W_0583, f);
    // --- WORD 0584 @ 074510 ---
// GENERATED/FROM-LST ra.lst:1168 N_GEN 1073 КОМАНДА 16 24 77777  УИА   -1(М16)
// GENERATED/FROM-LST ra.lst:1169 N_GEN 1074 КОМАНДА 16 34 74517 ПИО G74623(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247777773474517
    emit_word(W_0584, f);
    // --- WORD 0585 @ 074511 ---
// GENERATED/FROM-LST ra.lst:1170 N_GEN 1075 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST ra.lst:1171 N_GEN 1076 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6650000134102047
    emit_word(W_0585, f);
    // --- WORD 0586 @ 074512 ---
// GENERATED/FROM-LST ra.lst:1172 N_GEN 1077 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST ra.lst:1173 N_GEN 1078 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007234002123
    emit_word(W_0586, f);
    // === SECTION: G74617 ===
    // --- WORD 0587 @ 074513 ---
// GENERATED/FROM-LST ra.lst:1174 N_GEN 1079 КОМАНДА 15 010 0000 G74617 СЧ
// СВЕДМЛ(М15)
// GENERATED/FROM-LST ra.lst:1175 N_GEN 1080 КОМАНДА 07 012 0000  НТЖ   РАЯ2(М7)
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000034122123
    emit_word(W_0587, f);
    // --- WORD 0588 @ 074514 ---
// GENERATED/FROM-LST ra.lst:1176 N_GEN 1081 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/FROM-LST ra.lst:1177 N_GEN 1082 КОМАНДА 00 26 74520  ПО    G74624
// GENERATED/N2 L: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040602674520
    emit_word(W_0588, f);
    // --- WORD 0589 @ 074515 ---
// GENERATED/FROM-LST ra.lst:1178 N_GEN 1083 КОМАНДА 15 25 00002  СЛИА  2(М15)
// GENERATED/FROM-LST ra.lst:1179 N_GEN 1084 КОМАНДА 16 25 77776  СЛИА  -2(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000272577776
    emit_word(W_0589, f);
    // --- WORD 0590 @ 074516 ---
// GENERATED/FROM-LST ra.lst:1180 N_GEN 1085 КОМАНДА 16 34 74513 ПИО G74617(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7347451302200000
    emit_word(W_0590, f);
    // === SECTION: G74623 ===
    // --- WORD 0591 @ 074517 ---
// GENERATED/FROM-LST ra.lst:1182 N_GEN 1086 КОМАНДА 00 010 0000  G74623 СЧ
// GENERATED/FROM-LST ra.lst:1183 N_GEN 1087 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000003070104
    emit_word(W_0591, f);
    // === SECTION: G74624 ===
    // --- WORD 0592 @ 074520 ---
// GENERATED/FROM-LST ra.lst:1186 N_GEN 1088 КОМАНДА 15 23 0000 G74624 МОД
// СВЕДМЛ(М15)
// GENERATED/FROM-LST ra.lst:1187 N_GEN 1089 КОМАНДА 00 010 0000  СЧ    ТАФСС
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6630000000100000
    emit_word(W_0592, f);
    // --- WORD 0593 @ 074521 ---
// GENERATED/FROM-LST ra.lst:1188 N_GEN 1090 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:1189 N_GEN 1091 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400212300210606
    emit_word(W_0593, f);
    // --- WORD 0594 @ 074522 ---
// GENERATED/FROM-LST ra.lst:1190 N_GEN 1092 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНА
// GENERATED/FROM-LST ra.lst:1191 N_GEN 1093 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015061263170532
    emit_word(W_0594, f);
    // --- WORD 0595 @ 074523 ---
// GENERATED/FROM-LST ra.lst:1192 N_GEN 1094 КОМАНДА 16 010 0000 СЧ ГК+1(М16)
// GENERATED/FROM-LST ra.lst:1193 N_GEN 1095 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000360057
    emit_word(W_0595, f);
    // --- WORD 0596 @ 074524 ---
// GENERATED/FROM-LST ra.lst:1194 N_GEN 1096 КОМАНДА 07 000 0000  ЗП    РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:1195 N_GEN 1097 КОМАНДА 07 010 0000  СЧ    РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400215134102123
    emit_word(W_0596, f);
    // --- WORD 0597 @ 074525 ---
// GENERATED/FROM-LST ra.lst:1196 N_GEN 1098 КОМАНДА 00 011 0000  И     Е32П25
// GENERATED/FROM-LST ra.lst:1197 N_GEN 1099 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/N2 L: +КОМАР/Е32П25=000424 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011042400360117
    emit_word(W_0597, f);
    // --- WORD 0598 @ 074526 ---
// GENERATED/FROM-LST ra.lst:1198 N_GEN 1100 КОМАНДА 00 015 0000  ИЛИ   ЕЕ
// GENERATED/FROM-LST ra.lst:1199 N_GEN 1101 КОМАНДА 00 015 0000  ИЛИ   Е34
// GENERATED/N2 L: +КОМАР/ЕЕ=000576 +extra 50000
// GENERATED/N2 R: +КОМАР/Е34=000333 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015057600150333
    emit_word(W_0598, f);
    // --- WORD 0599 @ 074527 ---
// GENERATED/FROM-LST ra.lst:1200 N_GEN 1102 КОМАНДА 07 015 0000  ИЛИ   РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:1201 N_GEN 1103 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 50000
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415215103070104
    emit_word(W_0599, f);
    // === SECTION: G74634 ===
    // --- WORD 0600 @ 074530 ---
// GENERATED/FROM-LST ra.lst:1202 N_GEN 1104 КОМАНДА 00 22 00000  G74634 МОДА
// GENERATED/FROM-LST ra.lst:1203 N_GEN 1105 КОМАНДА 17 31 0000 ПВ ДАЙШИФ(М17)
// GENERATED/N2 R: +АРФА/ДАЙШИФ=072241 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172241
    emit_word(W_0600, f);
    // --- WORD 0601 @ 074531 ---
// GENERATED/FROM-LST ra.lst:1204 N_GEN 1106 КОМАНДА 01 25 77673 СЛИА
// ’77673’(М1)
// GENERATED/FROM-LST ra.lst:1205 N_GEN 1107 КОМАНДА 01 34 74547 ПИО G74653(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657767307474547
    emit_word(W_0601, f);
    // --- WORD 0602 @ 074532 ---
// GENERATED/FROM-LST ra.lst:1206 N_GEN 1108 КОМАНДА 01 25 77770  СЛИА  -8(М1)
// GENERATED/FROM-LST ra.lst:1207 N_GEN 1109 КОМАНДА 01 34 74573 ПИО G74677(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657777007474573
    emit_word(W_0602, f);
    // --- WORD 0603 @ 074533 ---
// GENERATED/FROM-LST ra.lst:1208 N_GEN 1110 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST ra.lst:1209 N_GEN 1111 КОМАНДА 01 34 74627 ПИО G74733(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657777707474627
    emit_word(W_0603, f);
    // --- WORD 0604 @ 074534 ---
// GENERATED/FROM-LST ra.lst:1210 N_GEN 1112 КОМАНДА 01 25 77765  СЛИА  -11(М1)
// GENERATED/FROM-LST ra.lst:1211 N_GEN 1113 КОМАНДА 01 34 74640 ПИО G74744(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657776507474640
    emit_word(W_0604, f);
    // --- WORD 0605 @ 074535 ---
// GENERATED/FROM-LST ra.lst:1212 N_GEN 1114 КОМАНДА 01 25 00010  СЛИА  8(М1)
// GENERATED/FROM-LST ra.lst:1213 N_GEN 1115 КОМАНДА 01 34 74727 ПИО G75033(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0650001007474727
    emit_word(W_0605, f);
    // --- WORD 0606 @ 074536 ---
// GENERATED/FROM-LST ra.lst:1214 N_GEN 1116 КОМАНДА 01 25 77772  СЛИА  -6(М1)
// GENERATED/FROM-LST ra.lst:1215 N_GEN 1117 КОМАНДА 01 34 74747 ПИО G75053(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657777207474747
    emit_word(W_0606, f);
    // --- WORD 0607 @ 074537 ---
// GENERATED/FROM-LST ra.lst:1216 N_GEN 1118 КОМАНДА 01 25 00015  СЛИА  13(М1)
// GENERATED/FROM-LST ra.lst:1217 N_GEN 1119 КОМАНДА 01 34 74561 ПИО G74665(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0650001507474561
    emit_word(W_0607, f);
    // --- WORD 0608 @ 074540 ---
// GENERATED/FROM-LST ra.lst:1218 N_GEN 1120 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST ra.lst:1219 N_GEN 1121 КОМАНДА 01 34 74566 ПИО G74672(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657777707474566
    emit_word(W_0608, f);
    // --- WORD 0609 @ 074541 ---
// GENERATED/FROM-LST ra.lst:1220 N_GEN 1122 КОМАНДА 01 25 76705 СЛИА
// ’76705’(М1)
// GENERATED/FROM-LST ra.lst:1221 N_GEN 1123 КОМАНДА 01 34 74545 ПИО G74651(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657670507474545
    emit_word(W_0609, f);
    // --- WORD 0610 @ 074542 ---
// GENERATED/FROM-LST ra.lst:1222 N_GEN 1124 КОМАНДА 01 25 01066 СЛИА ’1066’(М1)
// GENERATED/FROM-LST ra.lst:1223 N_GEN 1125 КОМАНДА 01 34 74705 ПИО G75011(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0650106607474705
    emit_word(W_0610, f);
    // --- WORD 0611 @ 074543 ---
// GENERATED/FROM-LST ra.lst:1224 N_GEN 1126 КОМАНДА 01 25 77775  СЛИА  -3(М1)
// GENERATED/FROM-LST ra.lst:1225 N_GEN 1127 КОМАНДА 01 34 74746 ПИО G75052(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657777507474746
    emit_word(W_0611, f);
    // --- WORD 0612 @ 074544 ---
// GENERATED/FROM-LST ra.lst:1226 N_GEN 1128 КОМАНДА 00 30 74766  ПБ    ЭКНЕТ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307476602200000
    emit_word(W_0612, f);
    // === SECTION: G74651 ===
    // --- WORD 0613 @ 074545 ---
// GENERATED/FROM-LST ra.lst:1228 N_GEN 1129 КОМАНДА 15 24 0000 G74651 УИА
// НЗГИД(М15)
// GENERATED/FROM-LST ra.lst:1229 N_GEN 1130 КОМАНДА 17 24 0000 УИА Э1206(М17)
// GENERATED/N2 L: +КОМАР/НЗГИД=000003 +extra 00000
// GENERATED/N2 R: +ГИДРА/Э1206=076342 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000376476342
    emit_word(W_0613, f);
    // --- WORD 0614 @ 074546 ---
// GENERATED/FROM-LST ra.lst:1230 N_GEN 1131 КОМАНДА 00 30  0000  ПБ    ВЫЗНЕР
// GENERATED/N2 L: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307124602200000
    emit_word(W_0614, f);
    // === SECTION: G74653 ===
    // --- WORD 0615 @ 074547 ---
// GENERATED/FROM-LST ra.lst:1232 N_GEN 1132 КОМАНДА 07 010 0000 G74653 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1233 N_GEN 1133 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700360042
    emit_word(W_0615, f);
    // --- WORD 0616 @ 074550 ---
// GENERATED/FROM-LST ra.lst:1235 N_GEN 1134 КОМАНДА 17 31 0000 ПВ ГДЕЛЕН(М17)
// GENERATED/N2 R: +АРФА/ГДЕЛЕН=071570 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077171570
    emit_word(W_0616, f);
    // --- WORD 0617 @ 074551 ---
// GENERATED/FROM-LST ra.lst:1236 N_GEN 1135 КОМАНДА 06 34 0000 ПИО НОРВЫХ(М6)
// GENERATED/FROM-LST ra.lst:1237 N_GEN 1136 КОМАНДА 16 23 0000 МОД СВЕДМЛ(М16)
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3347010572300000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 074552 ---
// GENERATED/FROM-LST ra.lst:1238 N_GEN 1137 КОМАНДА 00 010 0000  СЧ    ТАФСС
// GENERATED/FROM-LST ra.lst:1239 N_GEN 1138 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000360130
    emit_word(W_0618, f);
    // --- WORD 0619 @ 074553 ---
// GENERATED/FROM-LST ra.lst:1240 N_GEN 1139 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1241 N_GEN 1140 КОМАНДА 15 31 0000 ПВ ОПРГКП(М15)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ОПРГКП=073367 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217767173367
    emit_word(W_0619, f);
    // --- WORD 0620 @ 074554 ---
// GENERATED/FROM-LST ra.lst:1242 N_GEN 1141 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1243 N_GEN 1142 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217700110470
    emit_word(W_0620, f);
    // --- WORD 0621 @ 074555 ---
// GENERATED/FROM-LST ra.lst:1244 N_GEN 1143 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1245 N_GEN 1144 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217700420005
    emit_word(W_0621, f);
    // --- WORD 0622 @ 074556 ---
// GENERATED/FROM-LST ra.lst:1246 N_GEN 1145 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ra.lst:1247 N_GEN 1146 КОМАНДА 07 015 0000  ИЛИ   РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007034152177
    emit_word(W_0622, f);
    // --- WORD 0623 @ 074557 ---
// GENERATED/FROM-LST ra.lst:1248 N_GEN 1147 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST ra.lst:1251 N_GEN 1148 КОМАНДА 00 015 0000  ИЛИ   Е34
// GENERATED/N2 R: +КОМАР/Е34=000333 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006700150333
    emit_word(W_0623, f);
    // --- WORD 0624 @ 074560 ---
// GENERATED/FROM-LST ra.lst:1252 N_GEN 1149 КОМАНДА 00 015 0000  ИЛИ   ЕЕ
// GENERATED/FROM-LST ra.lst:1253 N_GEN 1150 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +КОМАР/ЕЕ=000576 +extra 50000
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015057603070104
    emit_word(W_0624, f);
    // === SECTION: G74665 ===
    // --- WORD 0625 @ 074561 ---
// GENERATED/FROM-LST ra.lst:1254 N_GEN 1151 КОМАНДА 07 010 0000 G74665 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1255 N_GEN 1152 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700360042
    emit_word(W_0625, f);
    // --- WORD 0626 @ 074562 ---
// GENERATED/FROM-LST ra.lst:1257 N_GEN 1153 КОМАНДА 17 31 0000 ПВ ГДЕЛЕН(М17)
// GENERATED/N2 R: +АРФА/ГДЕЛЕН=071570 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077171570
    emit_word(W_0626, f);
    // --- WORD 0627 @ 074563 ---
// GENERATED/FROM-LST ra.lst:1258 N_GEN 1154 КОМАНДА 06 34 0000 ПИО НОРВЫХ(М6)
// GENERATED/FROM-LST ra.lst:1259 N_GEN 1155 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3347010534102047
    emit_word(W_0627, f);
    // --- WORD 0628 @ 074564 ---
// GENERATED/FROM-LST ra.lst:1260 N_GEN 1156 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST ra.lst:1261 N_GEN 1157 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046300360074
    emit_word(W_0628, f);
    // --- WORD 0629 @ 074565 ---
// GENERATED/FROM-LST ra.lst:1262 N_GEN 1158 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1263 N_GEN 1159 КОМАНДА 00 30 74322  ПБ    Э63СДВ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204703074322
    emit_word(W_0629, f);
    // === SECTION: G74672 ===
    // --- WORD 0630 @ 074566 ---
// GENERATED/FROM-LST ra.lst:1264 N_GEN 1160 КОМАНДА 07 010 0000 G74672 СЧ
// РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1265 N_GEN 1161 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700360042
    emit_word(W_0630, f);
    // --- WORD 0631 @ 074567 ---
// GENERATED/FROM-LST ra.lst:1267 N_GEN 1162 КОМАНДА 17 31 0000 ПВ ГДЕЛЕН(М17)
// GENERATED/N2 R: +АРФА/ГДЕЛЕН=071570 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077171570
    emit_word(W_0631, f);
    // --- WORD 0632 @ 074570 ---
// GENERATED/FROM-LST ra.lst:1268 N_GEN 1163 КОМАНДА 06 34 0000 ПИО НОРВЫХ(М6)
// GENERATED/FROM-LST ra.lst:1269 N_GEN 1164 КОМАНДА 16 010 0000 СЧ СДВМЛ(М16)
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3347010570100001
    emit_word(W_0632, f);
    // --- WORD 0633 @ 074571 ---
// GENERATED/FROM-LST ra.lst:1270 N_GEN 1165 КОМАНДА 00 011 0000  И     Е17П1
// GENERATED/FROM-LST ra.lst:1271 N_GEN 1166 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/Е17П1=000451 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011045100360050
    emit_word(W_0633, f);
    // --- WORD 0634 @ 074572 ---
// GENERATED/FROM-LST ra.lst:1272 N_GEN 1167 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307010402200000
    emit_word(W_0634, f);
    // === SECTION: G74677 ===
    // --- WORD 0635 @ 074573 ---
// GENERATED/FROM-LST ra.lst:1274 N_GEN 1168 КОМАНДА 00 22 00000  G74677 МОДА
// GENERATED/FROM-LST ra.lst:1275 N_GEN 1169 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_0635, f);
    // --- WORD 0636 @ 074574 ---
// GENERATED/FROM-LST ra.lst:1276 N_GEN 1170 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1277 N_GEN 1171 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204734002177
    emit_word(W_0636, f);
    // --- WORD 0637 @ 074575 ---
// GENERATED/FROM-LST ra.lst:1278 N_GEN 1172 КОМАНДА 15 24 74625 УИА D74731(М15)
// GENERATED/FROM-LST ra.lst:1279 N_GEN 1173 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647462500420015
    emit_word(W_0637, f);
    // --- WORD 0638 @ 074576 ---
// GENERATED/FROM-LST ra.lst:1280 N_GEN 1174 КОМАНДА 07 015 0000 ИЛИ АДРОШ(М7)
// GENERATED/FROM-LST ra.lst:1281 N_GEN 1175 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 50000
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415232734002327
    emit_word(W_0638, f);
    // --- WORD 0639 @ 074577 ---
// GENERATED/FROM-LST ra.lst:1283 N_GEN 1176 КОМАНДА 17 31 0000 ПВ ПРССЫЛ(М17)
// GENERATED/N2 R: +АРФА/ПРССЫЛ=072103 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172103
    emit_word(W_0639, f);
    // --- WORD 0640 @ 074600 ---
// GENERATED/FROM-LST ra.lst:1284 N_GEN 1177 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1285 N_GEN 1178 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171624
    emit_word(W_0640, f);
    // --- WORD 0641 @ 074601 ---
// GENERATED/FROM-LST ra.lst:1286 N_GEN 1179 КОМАНДА 15 044 0013  УИИ   М13(М15)
// GENERATED/FROM-LST ra.lst:1287 N_GEN 1180 КОМАНДА 07 000 0000  ЗП    РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444001334002151
    emit_word(W_0641, f);
    // --- WORD 0642 @ 074602 ---
// GENERATED/FROM-LST ra.lst:1288 N_GEN 1181 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/FROM-LST ra.lst:1289 N_GEN 1182 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230204126400000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 074603 ---
// GENERATED/FROM-LST ra.lst:1290 N_GEN 1183 КОМАНДА 05 34 73701 ПИО МЛНЗК(М5)
// GENERATED/FROM-LST ra.lst:1291 N_GEN 1184 КОМАНДА 05 23 0000 МОД ЗГЛМЛ(М5)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2747370126300000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 074604 ---
// GENERATED/FROM-LST ra.lst:1292 N_GEN 1185 КОМАНДА 16 24 77777  УИА   -1(М16)
// GENERATED/FROM-LST ra.lst:1293 N_GEN 1186 КОМАНДА 16 34 73701 ПИО МЛНЗК(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247777773473701
    emit_word(W_0644, f);
    // --- WORD 0645 @ 074605 ---
// GENERATED/FROM-LST ra.lst:1294 N_GEN 1187 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST ra.lst:1295 N_GEN 1188 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2650000132400001
    emit_word(W_0645, f);
    // --- WORD 0646 @ 074606 ---
// GENERATED/FROM-LST ra.lst:1296 N_GEN 1189 КОМАНДА 15 24 0000 УИА НЗКМЛ(М15)
// GENERATED/N2 L: +АРФА/НЗКМЛ=000041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640004102200000
    emit_word(W_0646, f);
    // === SECTION: G74713 ===
    // --- WORD 0647 @ 074607 ---
// GENERATED/FROM-LST ra.lst:1298 N_GEN 1190 КОМАНДА 05 23 0000 G74713 МОД
// СВЕДМЛ(М5)
// GENERATED/FROM-LST ra.lst:1299 N_GEN 1191 КОМАНДА 00 010 0000  СЧ    ТАФСС
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2630000000100000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 074610 ---
// GENERATED/FROM-LST ra.lst:1300 N_GEN 1192 КОМАНДА 07 012 0000  НТЖ   РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1301 N_GEN 1193 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412217700110400
    emit_word(W_0648, f);
    // --- WORD 0649 @ 074611 ---
// GENERATED/FROM-LST ra.lst:1302 N_GEN 1194 КОМАНДА 00 26 74615  ПО    G74721
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267461502200000
    emit_word(W_0649, f);
    // === SECTION: G74716 ===
    // --- WORD 0650 @ 074612 ---
// GENERATED/FROM-LST ra.lst:1304 N_GEN 1195 КОМАНДА 05 25 00002 G74716 СЛИА
// 2(М5)
// GENERATED/FROM-LST ra.lst:1305 N_GEN 1196 КОМАНДА 06 25 00002  СЛИА  2(М6)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2650000232500002
    emit_word(W_0650, f);
    // --- WORD 0651 @ 074613 ---
// GENERATED/FROM-LST ra.lst:1306 N_GEN 1197 КОМАНДА 16 25 77776  СЛИА  -2(М16)
// GENERATED/FROM-LST ra.lst:1307 N_GEN 1198 КОМАНДА 16 35 74607 ПИНО
// G74713(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7257777673574607
    emit_word(W_0651, f);
    // --- WORD 0652 @ 074614 ---
// GENERATED/FROM-LST ra.lst:1308 N_GEN 1199 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307010002200000
    emit_word(W_0652, f);
    // === SECTION: G74721 ===
    // --- WORD 0653 @ 074615 ---
// GENERATED/FROM-LST ra.lst:1310 N_GEN 1200 КОМАНДА 05 010 0000 G74721 СЧ
// СВЕДМЛ(М5)
// GENERATED/FROM-LST ra.lst:1311 N_GEN 1201 КОМАНДА 00 011 0000  И     Е24
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000000110345
    emit_word(W_0653, f);
    // --- WORD 0654 @ 074616 ---
// GENERATED/FROM-LST ra.lst:1312 N_GEN 1202 КОМАНДА 00 27  0000  ПЕ    НОРВЫХ
// GENERATED/FROM-LST ra.lst:1313 N_GEN 1203 КОМАНДА 15 24 0000 УИА ЗАПРЭК(М15)
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПРЭК=000044 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277010566400044
    emit_word(W_0654, f);
    // --- WORD 0655 @ 074617 ---
// GENERATED/FROM-LST ra.lst:1316 N_GEN 1204 КОМАНДА 00 010 0000  СЧ    ШКЕNQ
// GENERATED/FROM-LST ra.lst:1317 N_GEN 1205 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/ШКЕNQ=002044 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204436300777
    emit_word(W_0655, f);
    // --- WORD 0656 @ 074620 ---
// GENERATED/FROM-LST ra.lst:1318 N_GEN 1206 КОМАНДА 00 011 0000  И     Е48-1
// GENERATED/FROM-LST ra.lst:1319 N_GEN 1207 КОМАНДА 00 27 74612  ПЕ    G74716
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011031402774612
    emit_word(W_0656, f);
    // --- WORD 0657 @ 074621 ---
// GENERATED/FROM-LST ra.lst:1320 N_GEN 1208 КОМАНДА 00 010 0000  СЧ    Е24
// GENERATED/FROM-LST ra.lst:1321 N_GEN 1209 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/N2 L: +КОМАР/Е24=000345 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010034534002047
    emit_word(W_0657, f);
    // --- WORD 0658 @ 074622 ---
// GENERATED/FROM-LST ra.lst:1322 N_GEN 1210 КОМАНДА 05 010 0000 СЧ СВЕДМЛ(М5)
// GENERATED/FROM-LST ra.lst:1323 N_GEN 1211 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000000110406
    emit_word(W_0658, f);
    // --- WORD 0659 @ 074623 ---
// GENERATED/FROM-LST ra.lst:1324 N_GEN 1212 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST ra.lst:1325 N_GEN 1213 КОМАНДА 07 015 0000  ИЛИ   РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010634152047
    emit_word(W_0659, f);
    // --- WORD 0660 @ 074624 ---
// GENERATED/FROM-LST ra.lst:1326 N_GEN 1214 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1327 N_GEN 1215 КОМАНДА 00 30 74354  ПБ    G74460
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204703074354
    emit_word(W_0660, f);
    // === SECTION: D74731 ===
    // --- WORD 0661 @ 074625 ---
// GENERATED/FROM-LST ra.lst:1329 N_GEN 1217 КОМАНДА 15 34 0000 D74731 ПИО
// НОРВЫХ(М15)
// GENERATED/N2 L: +АРФА/НОРВЫХ=070105 +extra 00000
// COMMENT-SOURCE ra.be:1199 next insn used as data
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6747010502200000
    emit_word(W_0661, f);
    // === SECTION: КЗАХВ1 ===
    // --- WORD 0662 @ 074626 ---
// GENERATED/FROM-LST ra.lst:1331 N_GEN 1218 КОМАНДА 15 24 0000 КЗАХВ1 УИА
// ЗАПРЭК(М15)
// GENERATED/FROM-LST ra.lst:1332 N_GEN 1219 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/ЗАПРЭК=000044 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640004403070100
    emit_word(W_0662, f);
    // === SECTION: G74733 ===
    // --- WORD 0663 @ 074627 ---
// GENERATED/FROM-LST ra.lst:1333 N_GEN 1220 КОМАНДА 00 22 00000  G74733 МОДА
// GENERATED/FROM-LST ra.lst:1334 N_GEN 1221 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_0663, f);
    // --- WORD 0664 @ 074630 ---
// GENERATED/FROM-LST ra.lst:1335 N_GEN 1222 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1336 N_GEN 1223 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204734002177
    emit_word(W_0664, f);
    // --- WORD 0665 @ 074631 ---
// GENERATED/FROM-LST ra.lst:1337 N_GEN 1224 КОМАНДА 15 24 74625 УИА D74731(М15)
// GENERATED/FROM-LST ra.lst:1338 N_GEN 1225 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647462500420015
    emit_word(W_0665, f);
    // --- WORD 0666 @ 074632 ---
// GENERATED/FROM-LST ra.lst:1339 N_GEN 1226 КОМАНДА 07 015 0000 ИЛИ АДРОШ(М7)
// GENERATED/FROM-LST ra.lst:1340 N_GEN 1227 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 50000
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415232734002327
    emit_word(W_0666, f);
    // --- WORD 0667 @ 074633 ---
// GENERATED/FROM-LST ra.lst:1342 N_GEN 1228 КОМАНДА 17 31 0000 ПВ ПРССЫЛ(М17)
// GENERATED/N2 R: +АРФА/ПРССЫЛ=072103 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172103
    emit_word(W_0667, f);
    // --- WORD 0668 @ 074634 ---
// GENERATED/FROM-LST ra.lst:1343 N_GEN 1229 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1344 N_GEN 1230 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171624
    emit_word(W_0668, f);
    // --- WORD 0669 @ 074635 ---
// GENERATED/FROM-LST ra.lst:1345 N_GEN 1231 КОМАНДА 15 044 0013  УИИ   М13(М15)
// GENERATED/FROM-LST ra.lst:1346 N_GEN 1232 КОМАНДА 07 000 0000  ЗП    РАЯ3(М7)
// GENERATED/N2 R: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444001334002151
    emit_word(W_0669, f);
    // --- WORD 0670 @ 074636 ---
// GENERATED/FROM-LST ra.lst:1347 N_GEN 1233 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ra.lst:1348 N_GEN 1234 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000034002047
    emit_word(W_0670, f);
    // --- WORD 0671 @ 074637 ---
// GENERATED/FROM-LST ra.lst:1349 N_GEN 1235 КОМАНДА 00 30 74431  ПБ    G74535
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307443102200000
    emit_word(W_0671, f);
    // === SECTION: G74744 ===
    // --- WORD 0672 @ 074640 ---
// GENERATED/FROM-LST ra.lst:1351 N_GEN 1236 КОМАНДА 15 24 74660 G74744 УИА
// D74764(М15)
// GENERATED/FROM-LST ra.lst:1352 N_GEN 1237 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647466000420015
    emit_word(W_0672, f);
    // --- WORD 0673 @ 074641 ---
// GENERATED/FROM-LST ra.lst:1353 N_GEN 1238 КОМАНДА 07 015 0000 ИЛИ АДРОШ(М7)
// GENERATED/FROM-LST ra.lst:1354 N_GEN 1239 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 50000
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415232734002327
    emit_word(W_0673, f);
    // --- WORD 0674 @ 074642 ---
// GENERATED/FROM-LST ra.lst:1355 N_GEN 1240 КОМАНДА 00 010 0000  СЧ    ЕТАФ
// GENERATED/FROM-LST ra.lst:1356 N_GEN 1241 КОМАНДА 16 31 0000 ПВ ЗАНРЕС(М16)
// GENERATED/N2 L: +КОМАР/ЕТАФ=000354 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАНРЕС=070206 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010035473170206
    emit_word(W_0674, f);
    // --- WORD 0675 @ 074643 ---
// GENERATED/FROM-LST ra.lst:1358 N_GEN 1242 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_0675, f);
    // --- WORD 0676 @ 074644 ---
// GENERATED/FROM-LST ra.lst:1359 N_GEN 1243 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1360 N_GEN 1244 КОМАНДА 00 015 0000  ИЛИ   Е17
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700150354
    emit_word(W_0676, f);
    // --- WORD 0677 @ 074645 ---
// GENERATED/FROM-LST ra.lst:1361 N_GEN 1245 КОМАНДА 00 012 0000  НТЖ   Е17
// GENERATED/FROM-LST ra.lst:1362 N_GEN 1246 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 20000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012035434002177
    emit_word(W_0677, f);
    // --- WORD 0678 @ 074646 ---
// GENERATED/FROM-LST ra.lst:1364 N_GEN 1247 КОМАНДА 17 31 0000 ПВ ПРССЫЛ(М17)
// GENERATED/N2 R: +АРФА/ПРССЫЛ=072103 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172103
    emit_word(W_0678, f);
    // --- WORD 0679 @ 074647 ---
// GENERATED/FROM-LST ra.lst:1365 N_GEN 1248 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1366 N_GEN 1249 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204700360152
    emit_word(W_0679, f);
    // --- WORD 0680 @ 074650 ---
// GENERATED/FROM-LST ra.lst:1367 N_GEN 1250 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ra.lst:1368 N_GEN 1251 КОМАНДА 16 010 0000 СЧ Е48-24(М16)
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001670100265
    emit_word(W_0680, f);
    // --- WORD 0681 @ 074651 ---
// GENERATED/FROM-LST ra.lst:1369 N_GEN 1252 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST ra.lst:1370 N_GEN 1253 КОМАНДА 00 26 73707  ПО    ЗАПВИР
// GENERATED/N2 L: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011037702673707
    emit_word(W_0681, f);
    // --- WORD 0682 @ 074652 ---
// GENERATED/FROM-LST ra.lst:1371 N_GEN 1254 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:1372 N_GEN 1255 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207534102047
    emit_word(W_0682, f);
    // --- WORD 0683 @ 074653 ---
// GENERATED/FROM-LST ra.lst:1373 N_GEN 1256 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST ra.lst:1374 N_GEN 1257 КОМАНДА 00 011 0000  И     Е12
// GENERATED/N2 R: +КОМАР/Е12=000361 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010500110361
    emit_word(W_0683, f);
    // --- WORD 0684 @ 074654 ---
// GENERATED/FROM-LST ra.lst:1375 N_GEN 1258 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1376 N_GEN 1259 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204734102177
    emit_word(W_0684, f);
    // --- WORD 0685 @ 074655 ---
// GENERATED/FROM-LST ra.lst:1378 N_GEN 1260 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000057171624
    emit_word(W_0685, f);
    // --- WORD 0686 @ 074656 ---
// GENERATED/FROM-LST ra.lst:1381 N_GEN 1261 КОМАНДА 07 000 0000  ЗП    РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:1382 N_GEN 1262 КОМАНДА 15 044 0013  УИИ   М13(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400215164440013
    emit_word(W_0686, f);
    // --- WORD 0687 @ 074657 ---
// GENERATED/FROM-LST ra.lst:1383 N_GEN 1263 КОМАНДА 00 30 74126  ПБ    G74232
// COMMENT-SOURCE ra.be:1247 next insn used as data
// PROVENANCE lst-code LST-PROVED  OBJECT 0307412602200000
    emit_word(W_0687, f);
    // === SECTION: D74764 ===
    // --- WORD 0688 @ 074660 ---
// GENERATED/FROM-LST ra.lst:1386 N_GEN 1265 КОМАНДА 15 044 0016 D74764 УИИ
// М16(М15)
// GENERATED/FROM-LST ra.lst:1387 N_GEN 1266 КОМАНДА 17 35 74701 ПИНО
// G75005(М17)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6444001677574701
    emit_word(W_0688, f);
    // --- WORD 0689 @ 074661 ---
// GENERATED/FROM-LST ra.lst:1388 N_GEN 1267 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/FROM-LST ra.lst:1389 N_GEN 1268 КОМАНДА 15 24 00005  УИА   5(М15)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7347470466400005
    emit_word(W_0689, f);
    // --- WORD 0690 @ 074662 ---
// GENERATED/FROM-LST ra.lst:1390 N_GEN 1269 КОМАНДА 16 25 0000 СЛИА
// -ОШИМЯО(М16)
// GENERATED/FROM-LST ra.lst:1391 N_GEN 1270 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/N2 L: -АРФА/ОШИМЯО=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7257777673474704
    emit_word(W_0690, f);
    // --- WORD 0691 @ 074663 ---
// GENERATED/FROM-LST ra.lst:1392 N_GEN 1271 КОМАНДА 16 25 0000 СЛИА
// ОШИМЯО-ОБЛНЕТ(М16)
// GENERATED/FROM-LST ra.lst:1393 N_GEN 1272 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/N2 L: +АРФА/ОШИМЯО=000002 -АРФА/ОБЛНЕТ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7250000173474704
    emit_word(W_0691, f);
    // --- WORD 0692 @ 074664 ---
// GENERATED/FROM-LST ra.lst:1394 N_GEN 1273 КОМАНДА 16 25 0000 СЛИА
// ОБЛНЕТ-ОБЛКТЛ(М16)
// GENERATED/FROM-LST ra.lst:1395 N_GEN 1274 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/N2 L: +АРФА/ОБЛНЕТ=000001 -АРФА/ОБЛКТЛ=000024 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7257775573474704
    emit_word(W_0692, f);
    // --- WORD 0693 @ 074665 ---
// GENERATED/FROM-LST ra.lst:1396 N_GEN 1275 КОМАНДА 16 25 0000 СЛИА
// ОБЛКТЛ-ОШШИФР(М16)
// GENERATED/FROM-LST ra.lst:1397 N_GEN 1276 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/N2 L: +АРФА/ОБЛКТЛ=000024 -АРФА/ОШШИФР=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7250001773474704
    emit_word(W_0693, f);
    // --- WORD 0694 @ 074666 ---
// GENERATED/FROM-LST ra.lst:1398 N_GEN 1277 КОМАНДА 15 24 00002  УИА   2(М15)
// GENERATED/FROM-LST ra.lst:1399 N_GEN 1278 КОМАНДА 16 25 0000 СЛИА
// ОШШИФР-ЗОБЛ(М16)
// GENERATED/N2 R: +АРФА/ОШШИФР=000005 -АРФА/ЗОБЛ=000010 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000272577775
    emit_word(W_0694, f);
    // --- WORD 0695 @ 074667 ---
// GENERATED/FROM-LST ra.lst:1400 N_GEN 1279 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/FROM-LST ra.lst:1401 N_GEN 1280 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7347470466400001
    emit_word(W_0695, f);
    // --- WORD 0696 @ 074670 ---
// GENERATED/FROM-LST ra.lst:1402 N_GEN 1281 КОМАНДА 16 25 0000 СЛИА
// ЗОБЛ-НЕТТОМ(М16)
// GENERATED/FROM-LST ra.lst:1403 N_GEN 1282 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/N2 L: +АРФА/ЗОБЛ=000010 -АРФА/НЕТТОМ=000012 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7257777673474704
    emit_word(W_0696, f);
    // --- WORD 0697 @ 074671 ---
// GENERATED/FROM-LST ra.lst:1404 N_GEN 1283 КОМАНДА 16 25 0000 СЛИА
// НЕТТОМ-ЖДИОБЛ(М16)
// GENERATED/FROM-LST ra.lst:1405 N_GEN 1284 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/N2 L: +АРФА/НЕТТОМ=000012 -АРФА/ЖДИОБЛ=000026 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7257776473474704
    emit_word(W_0697, f);
    // --- WORD 0698 @ 074672 ---
// GENERATED/FROM-LST ra.lst:1406 N_GEN 1285 КОМАНДА 15 24 0000 УИА ЧУЖИНФ(М15)
// GENERATED/FROM-LST ra.lst:1407 N_GEN 1286 КОМАНДА 16 25 0000 СЛИА
// ЖДИОБЛ-НЕТПРА(М16)
// GENERATED/N2 L: +АРФА/ЧУЖИНФ=040100 +extra 00000
// GENERATED/N2 R: +АРФА/ЖДИОБЛ=000026 -АРФА/НЕТПРА=000023 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6644010072500003
    emit_word(W_0698, f);
    // --- WORD 0699 @ 074673 ---
// GENERATED/FROM-LST ra.lst:1408 N_GEN 1287 КОМАНДА 16 34 0000 ПИО ОШЗАД(М16)
// GENERATED/FROM-LST ra.lst:1409 N_GEN 1288 КОМАНДА 15 24 00003  УИА   3(М15)
// GENERATED/N2 L: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7347010066400003
    emit_word(W_0699, f);
    // --- WORD 0700 @ 074674 ---
// GENERATED/FROM-LST ra.lst:1410 N_GEN 1289 КОМАНДА 16 25 0000 СЛИА
// НЕТПРА-ВНЗАН(М16)
// GENERATED/FROM-LST ra.lst:1411 N_GEN 1290 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/N2 L: +АРФА/НЕТПРА=000023 -АРФА/ВНЗАН=000032 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7257777173474704
    emit_word(W_0700, f);
    // --- WORD 0701 @ 074675 ---
// GENERATED/FROM-LST ra.lst:1412 N_GEN 1291 КОМАНДА 15 24 00007  УИА   7(М15)
// GENERATED/FROM-LST ra.lst:1413 N_GEN 1292 КОМАНДА 16 25 0000 СЛИА
// ВНЗАН-БОЛ12(М16)
// GENERATED/N2 R: +АРФА/ВНЗАН=000032 -АРФА/БОЛ12=000013 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000772500017
    emit_word(W_0701, f);
    // --- WORD 0702 @ 074676 ---
// GENERATED/FROM-LST ra.lst:1414 N_GEN 1293 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7347470402200000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 074677 ---
// GENERATED/FROM-LST ra.lst:1417 N_GEN 1295 КОМАНДА 00 100 5752  ЗП    Х
// GENERATED/FROM-LST ra.lst:1418 N_GEN 1296 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_0703, f);
    // --- WORD 0704 @ 074700 ---
// GENERATED/FROM-LST ra.lst:1419 N_GEN 1297 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:1420 N_GEN 1298 КОМАНДА 00 00  0000  ДК    0,ОШ8
// GENERATED/N2 R: +ГИДРА/ОШ8=077436 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077436
    emit_word(W_0704, f);
    // === SECTION: G75005 ===
    // --- WORD 0705 @ 074701 ---
// GENERATED/FROM-LST ra.lst:1421 N_GEN 1299 КОМАНДА 15 24 00006 G75005 УИА
// 6(М15)
// GENERATED/FROM-LST ra.lst:1422 N_GEN 1300 КОМАНДА 16 25 0000 СЛИА
// -ОШВИРТ(М16)
// GENERATED/N2 R: -АРФА/ОШВИРТ=000057 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000672577721
    emit_word(W_0705, f);
    // --- WORD 0706 @ 074702 ---
// GENERATED/FROM-LST ra.lst:1423 N_GEN 1301 КОМАНДА 16 34 74704 ПИО G75010(М16)
// GENERATED/FROM-LST ra.lst:1424 N_GEN 1302 КОМАНДА 16 044 0015  УИИ   М15(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7347470470440015
    emit_word(W_0706, f);
    // --- WORD 0707 @ 074703 ---
// GENERATED/FROM-LST ra.lst:1425 N_GEN 1303 КОМАНДА 15 25 0000 СЛИА ОШВИРТ(М15)
// GENERATED/FROM-LST ra.lst:1426 N_GEN 1304 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/ОШВИРТ=000057 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6650005703070100
    emit_word(W_0707, f);
    // === SECTION: G75010 ===
    // --- WORD 0708 @ 074704 ---
// GENERATED/FROM-LST ra.lst:1427 N_GEN 1305 КОМАНДА 00 042 0015 G75010 СЧИ М15
// GENERATED/FROM-LST ra.lst:1428 N_GEN 1306 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001503070104
    emit_word(W_0708, f);
    // === SECTION: G75011 ===
    // --- WORD 0709 @ 074705 ---
// GENERATED/FROM-LST ra.lst:1429 N_GEN 1307 КОМАНДА 00 22 00000  G75011 МОДА
// GENERATED/FROM-LST ra.lst:1430 N_GEN 1308 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_0709, f);
    // --- WORD 0710 @ 074706 ---
// GENERATED/FROM-LST ra.lst:1431 N_GEN 1309 КОМАНДА 15 24 74725 УИА
// G75011+16(М15)
// GENERATED/FROM-LST ra.lst:1432 N_GEN 1310 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647472500420015
    emit_word(W_0710, f);
    // --- WORD 0711 @ 074707 ---
// GENERATED/FROM-LST ra.lst:1433 N_GEN 1311 КОМАНДА 07 015 0000 ИЛИ АДРОШ(М7)
// GENERATED/FROM-LST ra.lst:1434 N_GEN 1312 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 50000
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415232734002327
    emit_word(W_0711, f);
    // --- WORD 0712 @ 074710 ---
// GENERATED/FROM-LST ra.lst:1435 N_GEN 1313 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1436 N_GEN 1314 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204734002177
    emit_word(W_0712, f);
    // --- WORD 0713 @ 074711 ---
// GENERATED/FROM-LST ra.lst:1437 N_GEN 1315 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST ra.lst:1438 N_GEN 1316 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040400360114
    emit_word(W_0713, f);
    // --- WORD 0714 @ 074712 ---
// GENERATED/FROM-LST ra.lst:1439 N_GEN 1317 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1440 N_GEN 1318 КОМАНДА 17 31 0000 ПВ ПРССЫЛ(М17)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ПРССЫЛ=072103 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204777172103
    emit_word(W_0714, f);
    // --- WORD 0715 @ 074713 ---
// GENERATED/FROM-LST ra.lst:1441 N_GEN 1319 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1442 N_GEN 1320 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171624
    emit_word(W_0715, f);
    // --- WORD 0716 @ 074714 ---
// GENERATED/FROM-LST ra.lst:1443 N_GEN 1321 КОМАНДА 07 000 0000  ЗП    РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:1446 N_GEN 1322 КОМАНДА 15 044 0013  УИИ   М13(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400215164440013
    emit_word(W_0716, f);
    // --- WORD 0717 @ 074715 ---
// GENERATED/FROM-LST ra.lst:1447 N_GEN 1323 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:1448 N_GEN 1324 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077700652222
    emit_word(W_0717, f);
    // --- WORD 0718 @ 074716 ---
// GENERATED/FROM-LST ra.lst:1449 N_GEN 1325 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ra.lst:1450 N_GEN 1326 КОМАНДА 16 065 0011  Э65   9(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670650011
    emit_word(W_0718, f);
    // --- WORD 0719 @ 074717 ---
// GENERATED/FROM-LST ra.lst:1451 N_GEN 1327 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:1452 N_GEN 1328 КОМАНДА 00 011 0000  И     Е15
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400110356
    emit_word(W_0719, f);
    // --- WORD 0720 @ 074720 ---
// GENERATED/FROM-LST ra.lst:1453 N_GEN 1329 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ra.lst:1454 N_GEN 1330 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010300002405
    emit_word(W_0720, f);
    // --- WORD 0721 @ 074721 ---
// GENERATED/FROM-LST ra.lst:1455 N_GEN 1331 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST ra.lst:1456 N_GEN 1332 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240400110463
    emit_word(W_0721, f);
    // --- WORD 0722 @ 074722 ---
// GENERATED/FROM-LST ra.lst:1457 N_GEN 1333 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST ra.lst:1458 N_GEN 1334 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006400152405
    emit_word(W_0722, f);
    // --- WORD 0723 @ 074723 ---
// GENERATED/FROM-LST ra.lst:1459 N_GEN 1335 КОМАНДА 07 015 0000  ИЛИ   РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1460 N_GEN 1336 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415204734002047
    emit_word(W_0723, f);
    // --- WORD 0724 @ 074724 ---
// GENERATED/FROM-LST ra.lst:1461 N_GEN 1337 КОМАНДА 10 24 74075 УИА G74201(М10)
// GENERATED/FROM-LST ra.lst:1462 N_GEN 1338 КОМАНДА 00 30  0000  ПБ    ХОЗПАР
// GENERATED/N2 R: +АРФА/ХОЗПАР=072330 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4247407503072330
    emit_word(W_0724, f);
    // --- WORD 0725 @ 074725 ---
// GENERATED/FROM-LST ra.lst:1463 N_GEN 1339 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ra.lst:1464 N_GEN 1340 КОМАНДА 00 26  0000  ПО    ОТВЗАД
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001502670104
    emit_word(W_0725, f);
    // --- WORD 0726 @ 074726 ---
// GENERATED/FROM-LST ra.lst:1465 N_GEN 1341 КОМАНДА 15 24 0000 УИА ЧУЖИНФ(М15)
// GENERATED/FROM-LST ra.lst:1466 N_GEN 1342 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/ЧУЖИНФ=040100 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6644010003070100
    emit_word(W_0726, f);
    // === SECTION: G75033 ===
    // --- WORD 0727 @ 074727 ---
// GENERATED/FROM-LST ra.lst:1467 N_GEN 1343 КОМАНДА 15 24 74745 G75033 УИА
// G75033+14(М15)
// GENERATED/FROM-LST ra.lst:1468 N_GEN 1344 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647474500420015
    emit_word(W_0727, f);
    // --- WORD 0728 @ 074730 ---
// GENERATED/FROM-LST ra.lst:1469 N_GEN 1345 КОМАНДА 07 015 0000 ИЛИ АДРОШ(М7)
// GENERATED/FROM-LST ra.lst:1470 N_GEN 1346 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 50000
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415232734002327
    emit_word(W_0728, f);
    // --- WORD 0729 @ 074731 ---
// GENERATED/FROM-LST ra.lst:1471 N_GEN 1347 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1472 N_GEN 1348 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204734002177
    emit_word(W_0729, f);
    // --- WORD 0730 @ 074732 ---
// GENERATED/FROM-LST ra.lst:1474 N_GEN 1349 КОМАНДА 17 31 0000 ПВ ПРССЫЛ(М17)
// GENERATED/N2 R: +АРФА/ПРССЫЛ=072103 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172103
    emit_word(W_0730, f);
    // --- WORD 0731 @ 074733 ---
// GENERATED/FROM-LST ra.lst:1475 N_GEN 1350 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1476 N_GEN 1351 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171624
    emit_word(W_0731, f);
    // --- WORD 0732 @ 074734 ---
// GENERATED/FROM-LST ra.lst:1477 N_GEN 1352 КОМАНДА 15 044 0013  УИИ   М13(М15)
// GENERATED/FROM-LST ra.lst:1478 N_GEN 1353 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444001336300777
    emit_word(W_0732, f);
    // --- WORD 0733 @ 074735 ---
// GENERATED/FROM-LST ra.lst:1480 N_GEN 1354 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000000652222
    emit_word(W_0733, f);
    // --- WORD 0734 @ 074736 ---
// GENERATED/FROM-LST ra.lst:1481 N_GEN 1355 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ra.lst:1482 N_GEN 1356 КОМАНДА 16 065 0011  Э65   9(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670650011
    emit_word(W_0734, f);
    // --- WORD 0735 @ 074737 ---
// GENERATED/FROM-LST ra.lst:1483 N_GEN 1357 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:1484 N_GEN 1358 КОМАНДА 00 011 0000  И     Е15
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400110356
    emit_word(W_0735, f);
    // --- WORD 0736 @ 074740 ---
// GENERATED/FROM-LST ra.lst:1485 N_GEN 1359 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ra.lst:1486 N_GEN 1360 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010334002047
    emit_word(W_0736, f);
    // --- WORD 0737 @ 074741 ---
// GENERATED/FROM-LST ra.lst:1487 N_GEN 1361 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST ra.lst:1488 N_GEN 1362 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240400110463
    emit_word(W_0737, f);
    // --- WORD 0738 @ 074742 ---
// GENERATED/FROM-LST ra.lst:1489 N_GEN 1363 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ra.lst:1490 N_GEN 1364 КОМАНДА 07 015 0000  ИЛИ   РАЯ(М7)
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005034152047
    emit_word(W_0738, f);
    // --- WORD 0739 @ 074743 ---
// GENERATED/FROM-LST ra.lst:1491 N_GEN 1365 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1492 N_GEN 1366 КОМАНДА 10 24 74105 УИА
// ЗАПКПО+2(М10)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204742474105
    emit_word(W_0739, f);
    // --- WORD 0740 @ 074744 ---
// GENERATED/FROM-LST ra.lst:1493 N_GEN 1367 КОМАНДА 00 30  0000  ПБ    ПРАПАР
// GENERATED/N2 L: +АРФА/ПРАПАР=072350 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307235002200000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 074745 ---
// GENERATED/FROM-LST ra.lst:1496 N_GEN 1369 КОМАНДА 15 34 0000 ПИО КОЗАД(М15)
// GENERATED/FROM-LST ra.lst:1497 N_GEN 1370 КОМАНДА 00 30  0000  ПБ    НПАРОЛ
// GENERATED/N2 L: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/N2 R: +АРФА/НПАРОЛ=072344 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6747007103072344
    emit_word(W_0741, f);
    // === SECTION: G75052 ===
    // --- WORD 0742 @ 074746 ---
// GENERATED/FROM-LST ra.lst:1498 N_GEN 1371 КОМАНДА 00 30 74766 G75052 ПБ ЭКНЕТ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307476602200000
    emit_word(W_0742, f);
    // === SECTION: G75053 ===
    // --- WORD 0743 @ 074747 ---
// GENERATED/FROM-LST ra.lst:1500 N_GEN 1372 КОМАНДА 16 24 74762 G75053 УИА
// G75065+1(М16)
// GENERATED/FROM-LST ra.lst:1501 N_GEN 1373 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247476200420016
    emit_word(W_0743, f);
    // --- WORD 0744 @ 074750 ---
// GENERATED/FROM-LST ra.lst:1502 N_GEN 1374 КОМАНДА 07 015 0000 ИЛИ АДРОШ(М7)
// GENERATED/FROM-LST ra.lst:1503 N_GEN 1375 КОМАНДА 07 000 0000 ЗП АДРОШ(М7)
// GENERATED/N2 L: +КОМАР/АДРОШ=002327 +extra 50000
// GENERATED/N2 R: +КОМАР/АДРОШ=002327 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415232734002327
    emit_word(W_0744, f);
    // --- WORD 0745 @ 074751 ---
// GENERATED/FROM-LST ra.lst:1504 N_GEN 1376 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1505 N_GEN 1377 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204734002177
    emit_word(W_0745, f);
    // --- WORD 0746 @ 074752 ---
// GENERATED/FROM-LST ra.lst:1507 N_GEN 1378 КОМАНДА 17 31 0000 ПВ ПРССЫЛ(М17)
// GENERATED/N2 R: +АРФА/ПРССЫЛ=072103 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077172103
    emit_word(W_0746, f);
    // --- WORD 0747 @ 074753 ---
// GENERATED/FROM-LST ra.lst:1508 N_GEN 1379 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:1511 N_GEN 1380 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171624
    emit_word(W_0747, f);
    // --- WORD 0748 @ 074754 ---
// GENERATED/FROM-LST ra.lst:1512 N_GEN 1381 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST ra.lst:1513 N_GEN 1382 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000064100003
    emit_word(W_0748, f);
    // --- WORD 0749 @ 074755 ---
// GENERATED/FROM-LST ra.lst:1514 N_GEN 1383 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST ra.lst:1515 N_GEN 1384 КОМАНДА 00 26 74757  ПО    G75063
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040402674757
    emit_word(W_0749, f);
    // --- WORD 0750 @ 074756 ---
// GENERATED/FROM-LST ra.lst:1516 N_GEN 1385 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7250000102200000
    emit_word(W_0750, f);
    // === SECTION: G75063 ===
    // --- WORD 0751 @ 074757 ---
// GENERATED/FROM-LST ra.lst:1518 N_GEN 1386 КОМАНДА 15 010 0000 G75063 СЧ
// ПАРДЛ(М15)
// GENERATED/FROM-LST ra.lst:1519 N_GEN 1387 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е36П25=000416 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000300110416
    emit_word(W_0751, f);
    // --- WORD 0752 @ 074760 ---
// GENERATED/FROM-LST ra.lst:1520 N_GEN 1388 КОМАНДА 00 26 74761  ПО    G75065
// GENERATED/FROM-LST ra.lst:1521 N_GEN 1389 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267476172500002
    emit_word(W_0752, f);
    // === SECTION: G75065 ===
    // --- WORD 0753 @ 074761 ---
// GENERATED/FROM-LST ra.lst:1522 N_GEN 1390 КОМАНДА 00 042 0016 G75065 СЧИ М16
// GENERATED/FROM-LST ra.lst:1523 N_GEN 1391 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001603070104
    emit_word(W_0753, f);
    // --- WORD 0754 @ 074762 ---
// GENERATED/FROM-LST ra.lst:1524 N_GEN 1392 КОМАНДА 15 34 0000 ПИО КОЗАД(М15)
// GENERATED/FROM-LST ra.lst:1525 N_GEN 1393 КОМАНДА 00 30 73702  ПБ    ОШЭК
// GENERATED/N2 L: +АРФА/КОЗАД=070071 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6747007103073702
    emit_word(W_0754, f);
    // === SECTION: G75067 ===
    // --- WORD 0755 @ 074763 ---
// GENERATED/FROM-LST ra.lst:1526 N_GEN 1394 КОМАНДА 17 24 0000 G75067 УИА
// Э53(М17)
// GENERATED/FROM-LST ra.lst:1527 N_GEN 1395 КОМАНДА 00 30 73546  ПБ    G73647
// GENERATED/N2 L: +АРХИН/Э53=077374 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647737403073546
    emit_word(W_0755, f);
    // === SECTION: G75070 ===
    // --- WORD 0756 @ 074764 ---
// GENERATED/FROM-LST ra.lst:1528 N_GEN 1396 КОМАНДА 17 24 0000 G75070 УИА
// Э62(М17)
// GENERATED/FROM-LST ra.lst:1529 N_GEN 1397 КОМАНДА 00 30 73546  ПБ    G73647
// GENERATED/N2 L: +АРХИН/Э62=077302 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647730203073546
    emit_word(W_0756, f);
    // === SECTION: G75071 ===
    // --- WORD 0757 @ 074765 ---
// GENERATED/FROM-LST ra.lst:1530 N_GEN 1398 КОМАНДА 17 24 0000 G75071 УИА
// Э72(М17)
// GENERATED/FROM-LST ra.lst:1531 N_GEN 1399 КОМАНДА 00 30 73546  ПБ    G73647
// GENERATED/N2 L: +АРХИН/Э72=077016 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647701603073546
    emit_word(W_0757, f);
    // === SECTION: ЭКНЕТ ===
    // --- WORD 0758 @ 074766 ---
// GENERATED/FROM-LST ra.lst:1532 N_GEN 1400 КОМАНДА 15 24 0000 ЭКНЕТ УИА
// СНЯПОЛ(М15)
// GENERATED/FROM-LST ra.lst:1533 N_GEN 1401 КОМАНДА 00 30  0000  ПБ    ОШЗАД
// GENERATED/N2 L: +АРФА/СНЯПОЛ=000055 +extra 00000
// GENERATED/N2 R: +АРФА/ОШЗАД=070100 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640005503070100
    emit_word(W_0758, f);
    // === SECTION: ВТВЫТ ===
    // --- WORD 0759 @ 074767 ---
// GENERATED/FROM-LST ra.lst:1534 N_GEN 1402 КОМАНДА 00 010 0000 ВТВЫТ СЧ РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:1535 N_GEN 1403 КОМАНДА 00 011 0000  И     ЕСМДАТ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕСМДАТ=000356 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010171700110356
    emit_word(W_0759, f);
    // --- WORD 0760 @ 074770 ---
// GENERATED/FROM-LST ra.lst:1536 N_GEN 1404 КОМАНДА 00 26 74775  ПО    G75101
// GENERATED/FROM-LST ra.lst:1537 N_GEN 1405 КОМАНДА 00 012 0000  НТЖ   РЕЖИМЫ
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267477500121717
    emit_word(W_0760, f);
    // --- WORD 0761 @ 074771 ---
// GENERATED/FROM-LST ra.lst:1538 N_GEN 1406 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:1539 N_GEN 1407 КОМАНДА 00 010 0000  СЧ    СРОКХР
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/СРОКХР=001064 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171700101064
    emit_word(W_0761, f);
    // --- WORD 0762 @ 074772 ---
// GENERATED/FROM-LST ra.lst:1540 N_GEN 1408 КОМАНДА 00 26 74775  ПО    G75101
// GENERATED/FROM-LST ra.lst:1541 N_GEN 1409 КОМАНДА 15 24 0000 УИА НЗАРХ(М15)
// GENERATED/N2 R: +КОМАР/НЗАРХ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267477566400001
    emit_word(W_0762, f);
    // --- WORD 0763 @ 074773 ---
// GENERATED/FROM-LST ra.lst:1542 N_GEN 1410 КОМАНДА 17 24 0000 УИА РСМДАТ(М17)
// GENERATED/FROM-LST ra.lst:1543 N_GEN 1411 КОМАНДА 00 30  0000  ПБ    ВЫЗНЕР
// GENERATED/N2 L: +АРХИН/РСМДАТ=076000 +extra 00000
// GENERATED/N2 R: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647600003071246
    emit_word(W_0763, f);
    // === SECTION: ВТВЫТ1 ===
    // --- WORD 0764 @ 074774 ---
// GENERATED/FROM-LST ra.lst:1544 N_GEN 1412 КОМАНДА 00 22 00000  ВТВЫТ1 МОДА
// GENERATED/FROM-LST ra.lst:1545 N_GEN 1413 КОМАНДА 16 31 0000 ПВ ВЫХНЕР(М16)
// GENERATED/N2 R: +АРФА/ВЫХНЕР=071323 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073171323
    emit_word(W_0764, f);
    // === SECTION: G75101 ===
    // --- WORD 0765 @ 074775 ---
// GENERATED/FROM-LST ra.lst:1546 N_GEN 1414 КОМАНДА 00 22 00000  G75101 МОДА
// GENERATED/FROM-LST ra.lst:1547 N_GEN 1415 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_0765, f);
    // --- WORD 0766 @ 074776 ---
// GENERATED/FROM-LST ra.lst:1548 N_GEN 1416 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/FROM-LST ra.lst:1549 N_GEN 1417 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010113363170535
    emit_word(W_0766, f);
    // --- WORD 0767 @ 074777 ---
// GENERATED/FROM-LST ra.lst:1550 N_GEN 1418 КОМАНДА 00 000 0000  ЗП    ЧТТВТ
// GENERATED/FROM-LST ra.lst:1551 N_GEN 1419 КОМАНДА 16 22  0000  МОДА  НВТ(М16)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +КОМАР/НВТ=000004 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000113372200004
    emit_word(W_0767, f);
    // --- WORD 0768 @ 075000 ---
// GENERATED/FROM-LST ra.lst:1552 N_GEN 1420 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1240000002200000
    emit_word(W_0768, f);
    // === SECTION: G75105 ===
    // --- WORD 0769 @ 075001 ---
// GENERATED/FROM-LST ra.lst:1554 N_GEN 1421 КОМАНДА 02 010 0000 G75105 СЧ
// ВТТОМ(М2)
// GENERATED/FROM-LST ra.lst:1555 N_GEN 1422 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000000110404
    emit_word(W_0769, f);
    // --- WORD 0770 @ 075002 ---
// GENERATED/FROM-LST ra.lst:1556 N_GEN 1423 КОМАНДА 00 26 75030  ПО    G75134
// GENERATED/FROM-LST ra.lst:1557 N_GEN 1424 КОМАНДА 02 010 0000 СЧ СВЕВТ(М2)
// GENERATED/N2 R: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267503010100001
    emit_word(W_0770, f);
    // --- WORD 0771 @ 075003 ---
// GENERATED/FROM-LST ra.lst:1558 N_GEN 1425 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST ra.lst:1559 N_GEN 1426 КОМАНДА 00 011 0000  И     Е4П1
// GENERATED/N2 R: +КОМАР/Е4П1=000474 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012000110474
    emit_word(W_0771, f);
    // --- WORD 0772 @ 075004 ---
// GENERATED/FROM-LST ra.lst:1560 N_GEN 1427 КОМАНДА 00 27 75030  ПЕ    G75134
// GENERATED/FROM-LST ra.lst:1561 N_GEN 1428 КОМАНДА 02 010 0000 СЧ ВТТОМ(М2)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277503010100000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 075005 ---
// GENERATED/FROM-LST ra.lst:1562 N_GEN 1429 КОМАНДА 00 011 0000  И     Е32
// GENERATED/FROM-LST ra.lst:1563 N_GEN 1430 КОМАНДА 00 26 75030  ПО    G75134
// GENERATED/N2 L: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011033502675030
    emit_word(W_0773, f);
    // --- WORD 0774 @ 075006 ---
// GENERATED/FROM-LST ra.lst:1564 N_GEN 1431 КОМАНДА 02 010 0000 СЧ ВТТОМ(М2)
// GENERATED/FROM-LST ra.lst:1565 N_GEN 1432 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000000360144
    emit_word(W_0774, f);
    // --- WORD 0775 @ 075007 ---
// GENERATED/FROM-LST ra.lst:1566 N_GEN 1433 КОМАНДА 00 015 0000  ИЛИ   ДЗКВТО
// GENERATED/FROM-LST ra.lst:1567 N_GEN 1434 КОМАНДА 07 24 00040  УИА   32(М7)
// GENERATED/N2 L: +КОМАР/ДЗКВТО=000574 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015057436400040
    emit_word(W_0775, f);
    // --- WORD 0776 @ 075010 ---
// GENERATED/FROM-LST ra.lst:1569 N_GEN 1435 КОМАНДА 00 050 0170  Э50   ’170’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000500170
    emit_word(W_0776, f);
    // --- WORD 0777 @ 075011 ---
// GENERATED/FROM-LST ra.lst:1570 N_GEN 1436 КОМАНДА 07 24 0000 УИА НКАН60(М7)
// GENERATED/FROM-LST ra.lst:1571 N_GEN 1437 КОМАНДА 00 27 75030  ПЕ    G75134
// GENERATED/N2 L: +КОМАР/НКАН60=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3640000502775030
    emit_word(W_0777, f);
    // --- WORD 0778 @ 075012 ---
// GENERATED/FROM-LST ra.lst:1572 N_GEN 1438 КОМАНДА 00 010 0000  СЧ    ЧТВТОР
// GENERATED/FROM-LST ra.lst:1573 N_GEN 1439 КОМАНДА 14 31 0000 ПВ ОБМАН(М14)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 00000
// GENERATED/N2 R: +АРФА/ОБМАН=070532 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061463170532
    emit_word(W_0778, f);
    // --- WORD 0779 @ 075013 ---
// GENERATED/FROM-LST ra.lst:1576 N_GEN 1440 КОМАНДА 16 044 0003  УИИ   М3(М16)
// GENERATED/FROM-LST ra.lst:1577 N_GEN 1441 КОМАНДА 01 24  0000  УИА   НКЛЮ(М1)
// GENERATED/N2 R: +КОМАР/НКЛЮ=000633 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7044000306400633
    emit_word(W_0779, f);
    // --- WORD 0780 @ 075014 ---
// GENERATED/FROM-LST ra.lst:1578 N_GEN 1442 КОМАНДА 03 010 0000  СЧ    КЛЮВ(М3)
// GENERATED/FROM-LST ra.lst:1579 N_GEN 1443 КОМАНДА 00 012 0000  НТЖ   КЛКОБ
// GENERATED/N2 L: NO ADDRESS for КОМАР/КЛЮВ
// GENERATED/N2 R: +КОМАР/КЛКОБ=001141 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000121141
    emit_word(W_0780, f);
    // --- WORD 0781 @ 075015 ---
// GENERATED/FROM-LST ra.lst:1580 N_GEN 1444 КОМАНДА 00 27 75021  ПЕ    G75125
// GENERATED/FROM-LST ra.lst:1581 N_GEN 1445 КОМАНДА 01 24 0000 УИА ДРВЛАД(М1)
// GENERATED/N2 R: +КОМАР/ДРВЛАД=000637 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277502106400637
    emit_word(W_0781, f);
    // --- WORD 0782 @ 075016 ---
// GENERATED/FROM-LST ra.lst:1582 N_GEN 1446 КОМАНДА 03 010 0000 СЧ ВЛАМАШ(М3)
// GENERATED/FROM-LST ra.lst:1583 N_GEN 1447 КОМАНДА 00 012 0000  НТЖ   ВЛЭВМ
// GENERATED/N2 L: +КОМАР/ВЛАМАШ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/ВЛЭВМ=001103 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000300121103
    emit_word(W_0782, f);
    // --- WORD 0783 @ 075017 ---
// GENERATED/FROM-LST ra.lst:1584 N_GEN 1448 КОМАНДА 00 27 75021  ПЕ    G75125
// GENERATED/FROM-LST ra.lst:1585 N_GEN 1449 КОМАНДА 03 010 0000 СЧ ВЛАМАШ+1(М3)
// GENERATED/N2 R: +КОМАР/ВЛАМАШ=000003 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277502114100004
    emit_word(W_0783, f);
    // --- WORD 0784 @ 075020 ---
// GENERATED/FROM-LST ra.lst:1586 N_GEN 1450 КОМАНДА 00 012 0000  НТЖ   ВЛЭВМ+1
// GENERATED/FROM-LST ra.lst:1587 N_GEN 1451 КОМАНДА 00 26 75163  ПО    G75267
// GENERATED/N2 L: +КОМАР/ВЛЭВМ=001103 +literal 00001 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012110402675163
    emit_word(W_0784, f);
    // === SECTION: G75125 ===
    // --- WORD 0785 @ 075021 ---
// GENERATED/FROM-LST ra.lst:1588 N_GEN 1452 КОМАНДА 00 010 0000 G75125 СЧ Е32
// GENERATED/FROM-LST ra.lst:1589 N_GEN 1453 КОМАНДА 02 012 0000 НТЖ ВТТОМ(М2)
// GENERATED/N2 L: +КОМАР/Е32=000335 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010033510120000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 075022 ---
// GENERATED/FROM-LST ra.lst:1590 N_GEN 1454 КОМАНДА 02 000 0000 ЗП ВТТОМ(М2)
// GENERATED/FROM-LST ra.lst:1591 N_GEN 1455 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000000000360144
    emit_word(W_0786, f);
    // --- WORD 0787 @ 075023 ---
// GENERATED/FROM-LST ra.lst:1593 N_GEN 1456 КОМАНДА 15 31 0000 ПВ ИЗ8В10(М15)
// GENERATED/N2 R: +АРФА/ИЗ8В10=072546 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067172546
    emit_word(W_0787, f);
    // --- WORD 0788 @ 075024 ---
// GENERATED/FROM-LST ra.lst:1594 N_GEN 1457 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST ra.lst:1595 N_GEN 1458 КОМАНДА 00 015 0000  ИЛИ   ПОДТОМ
// GENERATED/N2 R: +КОМАР/ПОДТОМ=000642 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006000150642
    emit_word(W_0788, f);
    // --- WORD 0789 @ 075025 ---
// GENERATED/FROM-LST ra.lst:1596 N_GEN 1459 КОМАНДА 01 000 0001  ЗП    1(М1)
// GENERATED/FROM-LST ra.lst:1597 N_GEN 1460 КОМАНДА 00 071 0000  Э71   ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400000100710617
    emit_word(W_0789, f);
    // --- WORD 0790 @ 075026 ---
// GENERATED/FROM-LST ra.lst:1599 N_GEN 1461 КОМАНДА 00 071 0000  Э71   ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000000710617
    emit_word(W_0790, f);
    // --- WORD 0791 @ 075027 ---
// GENERATED/FROM-LST ra.lst:1600 N_GEN 1462 КОМАНДА 00 010 0000  СЧ    ЧТВТОР
// GENERATED/FROM-LST ra.lst:1601 N_GEN 1463 КОМАНДА 14 31 0000 ПВ ГАШНУ(М14)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 00000
// GENERATED/N2 R: +АРФА/ГАШНУ=071000 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061463171000
    emit_word(W_0791, f);
    // === SECTION: G75134 ===
    // --- WORD 0792 @ 075030 ---
// GENERATED/FROM-LST ra.lst:1602 N_GEN 1464 КОМАНДА 02 25 0000 G75134 СЛИА
// LВТ(М2)
// GENERATED/FROM-LST ra.lst:1603 N_GEN 1465 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1250000300420002
    emit_word(W_0792, f);
    // --- WORD 0793 @ 075031 ---
// GENERATED/FROM-LST ra.lst:1604 N_GEN 1466 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:1605 N_GEN 1467 КОМАНДА 00 27 75001  ПЕ    G75105
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046502775001
    emit_word(W_0793, f);
    // --- WORD 0794 @ 075032 ---
// GENERATED/FROM-LST ra.lst:1606 N_GEN 1468 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/FROM-LST ra.lst:1607 N_GEN 1469 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010113363170731
    emit_word(W_0794, f);
    // --- WORD 0795 @ 075033 ---
// GENERATED/FROM-LST ra.lst:1609 N_GEN 1470 КОМАНДА 16 31  0000  ПВ    DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170314
    emit_word(W_0795, f);
    // --- WORD 0796 @ 075034 ---
// GENERATED/FROM-LST ra.lst:1610 N_GEN 1471 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:1611 N_GEN 1472 КОМАНДА 00 011 0000  И     ЕГТВТА
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕГТВТА=000360 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010171700110360
    emit_word(W_0796, f);
    // --- WORD 0797 @ 075035 ---
// GENERATED/FROM-LST ra.lst:1612 N_GEN 1473 КОМАНДА 00 26 75156  ПО    G75262
// GENERATED/FROM-LST ra.lst:1613 N_GEN 1474 КОМАНДА 15 24 0000 УИА НЗАРХ(М15)
// GENERATED/N2 R: +КОМАР/НЗАРХ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267515666400001
    emit_word(W_0797, f);
    // --- WORD 0798 @ 075036 ---
// GENERATED/FROM-LST ra.lst:1615 N_GEN 1475 КОМАНДА 17 31 0000 ПВ ВЫЗНЕР(М17)
// GENERATED/N2 R: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077171246
    emit_word(W_0798, f);
    // --- WORD 0799 @ 075037 ---
// GENERATED/FROM-LST ra.lst:1617 N_GEN 1476 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_0799, f);
    // --- WORD 0800 @ 075040 ---
// GENERATED/FROM-LST ra.lst:1618 N_GEN 1477 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST ra.lst:1619 N_GEN 1478 КОМАНДА 00 010 0000  СЧ    ЧТКВВ
// GENERATED/N2 R: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5240000000101107
    emit_word(W_0800, f);
    // --- WORD 0801 @ 075041 ---
// GENERATED/FROM-LST ra.lst:1621 N_GEN 1479 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170535
    emit_word(W_0801, f);
    // --- WORD 0802 @ 075042 ---
// GENERATED/FROM-LST ra.lst:1622 N_GEN 1480 КОМАНДА 00 000 0000  ЗП    ЧТКВВ
// GENERATED/FROM-LST ra.lst:1623 N_GEN 1481 КОМАНДА 16 044 0001  УИИ   М1(М16)
// GENERATED/N2 L: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000110770440001
    emit_word(W_0802, f);
    // --- WORD 0803 @ 075043 ---
// GENERATED/FROM-LST ra.lst:1624 N_GEN 1482 КОМАНДА 16 044 0002  УИИ   М2(М16)
// GENERATED/FROM-LST ra.lst:1625 N_GEN 1483 КОМАНДА 13 31 0000 ПВ ЧИСТВВ(М13)
// GENERATED/N2 R: +АРХИН/ЧИСТВВ=076225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7044000257176225
    emit_word(W_0803, f);
    // --- WORD 0804 @ 075044 ---
// GENERATED/FROM-LST ra.lst:1626 N_GEN 1484 КОМАНДА 00 010 0000  СЧ    ЧТБК
// GENERATED/FROM-LST ra.lst:1627 N_GEN 1485 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/ЧТБК=001111 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111163170731
    emit_word(W_0804, f);
    // --- WORD 0805 @ 075045 ---
// GENERATED/FROM-LST ra.lst:1629 N_GEN 1486 КОМАНДА 16 31 0000 ПВ ВЫХНЕР(М16)
// GENERATED/N2 R: +АРФА/ВЫХНЕР=071323 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073171323
    emit_word(W_0805, f);
    // --- WORD 0806 @ 075046 ---
// GENERATED/FROM-LST ra.lst:1630 N_GEN 1487 КОМАНДА 03 24 77602 УИА ’77602’(М3)
// GENERATED/FROM-LST ra.lst:1631 N_GEN 1488 КОМАНДА 02 25 00010  СЛИА  8(М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1647760212500010
    emit_word(W_0806, f);
    // === SECTION: G75153 ===
    // --- WORD 0807 @ 075047 ---
// GENERATED/FROM-LST ra.lst:1632 N_GEN 1489 КОМАНДА 02 010 0000 G75153 СЧ
// ВРЕВВ(М2)
// GENERATED/FROM-LST ra.lst:1633 N_GEN 1490 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 L: +КОМАР/ВРЕВВ=000007 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000700110472
    emit_word(W_0807, f);
    // --- WORD 0808 @ 075050 ---
// GENERATED/FROM-LST ra.lst:1634 N_GEN 1491 КОМАНДА 00 26 75151  ПО    G75255
// GENERATED/FROM-LST ra.lst:1635 N_GEN 1492 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267515100400004
    emit_word(W_0808, f);
    // --- WORD 0809 @ 075051 ---
// GENERATED/FROM-LST ra.lst:1636 N_GEN 1493 КОМАНДА 02 010 0000 СЧ ШКОВВ(М2)
// GENERATED/FROM-LST ra.lst:1637 N_GEN 1494 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +КОМАР/ШКОВВ=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000600110400
    emit_word(W_0809, f);
    // --- WORD 0810 @ 075052 ---
// GENERATED/FROM-LST ra.lst:1638 N_GEN 1495 КОМАНДА 00 26 75151  ПО    G75255
// GENERATED/FROM-LST ra.lst:1641 N_GEN 1496 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267515142400000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 075053 ---
// GENERATED/FROM-LST ra.lst:1642 N_GEN 1497 КОМАНДА 02 010 0000 СЧ КВВОД+7(М2)
// GENERATED/FROM-LST ra.lst:1643 N_GEN 1498 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/N2 L: NO ADDRESS for КОМАР/КВВОД
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000000360106
    emit_word(W_0811, f);
    // --- WORD 0812 @ 075054 ---
// GENERATED/FROM-LST ra.lst:1644 N_GEN 1499 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:1645 N_GEN 1500 КОМАНДА 00 015 0000  ИЛИ   ЧТЗОНС
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТЗОНС=000611 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046500150611
    emit_word(W_0812, f);
    // --- WORD 0813 @ 075055 ---
// GENERATED/FROM-LST ra.lst:1647 N_GEN 1501 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170535
    emit_word(W_0813, f);
    // --- WORD 0814 @ 075056 ---
// GENERATED/FROM-LST ra.lst:1648 N_GEN 1502 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1649 N_GEN 1503 КОМАНДА 16 044 0005  УИИ   М5(М16)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204770440005
    emit_word(W_0814, f);
    // --- WORD 0815 @ 075057 ---
// GENERATED/FROM-LST ra.lst:1650 N_GEN 1504 КОМАНДА 16 22 0000 МОДА ИМЕНА(М16)
// GENERATED/FROM-LST ra.lst:1651 N_GEN 1505 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/N2 L: +В3В4/ИМЕНА=000046 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7220004632400000
    emit_word(W_0815, f);
    // === SECTION: G75164 ===
    // --- WORD 0816 @ 075060 ---
// GENERATED/FROM-LST ra.lst:1652 N_GEN 1506 КОМАНДА 06 010 0000 G75164 СЧ
// МАСВВ(М6)
// GENERATED/FROM-LST ra.lst:1653 N_GEN 1507 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000000110406
    emit_word(W_0816, f);
    // --- WORD 0817 @ 075061 ---
// GENERATED/FROM-LST ra.lst:1654 N_GEN 1508 КОМАНДА 00 26 75132  ПО    G75236
// GENERATED/FROM-LST ra.lst:1655 N_GEN 1509 КОМАНДА 06 010 0000 СЧ МАСВВ(М6)
// GENERATED/N2 R: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267513230100000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 075062 ---
// GENERATED/FROM-LST ra.lst:1656 N_GEN 1510 КОМАНДА 00 011 0000  И     Е18
// GENERATED/FROM-LST ra.lst:1657 N_GEN 1511 КОМАНДА 00 26 75131  ПО    G75235
// GENERATED/N2 L: +КОМАР/Е18=000353 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011035302675131
    emit_word(W_0818, f);
    // --- WORD 0819 @ 075063 ---
// GENERATED/FROM-LST ra.lst:1658 N_GEN 1512 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ra.lst:1659 N_GEN 1513 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000400360101
    emit_word(W_0819, f);
    // --- WORD 0820 @ 075064 ---
// GENERATED/FROM-LST ra.lst:1660 N_GEN 1514 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ra.lst:1661 N_GEN 1515 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001100310000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 075065 ---
// GENERATED/FROM-LST ra.lst:1662 N_GEN 1516 КОМАНДА 17 24 00030  УИА   24(М17)
// GENERATED/FROM-LST ra.lst:1663 N_GEN 1517 КОМАНДА 00 27 75067  ПЕ    G75173
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640003002775067
    emit_word(W_0821, f);
    // --- WORD 0822 @ 075066 ---
// GENERATED/FROM-LST ra.lst:1664 N_GEN 1518 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST ra.lst:1665 N_GEN 1519 КОМАНДА 11 25 77777  СЛИА  -1(М11)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640000046577777
    emit_word(W_0822, f);
    // === SECTION: G75173 ===
    // --- WORD 0823 @ 075067 ---
// GENERATED/FROM-LST ra.lst:1666 N_GEN 1520 КОМАНДА 02 045 0011 G75173 СЛИ
// М11(М2)
// GENERATED/FROM-LST ra.lst:1667 N_GEN 1521 КОМАНДА 11 010 0000 СЧ КВВОД(М11)
// GENERATED/N2 R: NO ADDRESS for КОМАР/КВВОД
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1045001144100000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 075070 ---
// GENERATED/FROM-LST ra.lst:1668 N_GEN 1522 КОМАНДА 17 036 0100  СДА   64(М17)
// GENERATED/FROM-LST ra.lst:1669 N_GEN 1523 КОМАНДА 00 011 0000  И     МАССС
// GENERATED/N2 R: +КОМАР/МАССС=001117 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7436010000111117
    emit_word(W_0824, f);
    // --- WORD 0825 @ 075071 ---
// GENERATED/FROM-LST ra.lst:1670 N_GEN 1524 КОМАНДА 00 26 75131  ПО    G75235
// GENERATED/FROM-LST ra.lst:1671 N_GEN 1525 КОМАНДА 13 31 0000 ПВ ДАЙГКО(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКО=071647 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267513157171647
    emit_word(W_0825, f);
    // --- WORD 0826 @ 075072 ---
// GENERATED/FROM-LST ra.lst:1672 N_GEN 1526 КОМАНДА 15 010 0000 СЧ БОББЮД(М15)
// GENERATED/FROM-LST ra.lst:1673 N_GEN 1527 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000500110463
    emit_word(W_0826, f);
    // --- WORD 0827 @ 075073 ---
// GENERATED/FROM-LST ra.lst:1674 N_GEN 1528 КОМАНДА 00 26 75131  ПО    G75235
// GENERATED/FROM-LST ra.lst:1675 N_GEN 1529 КОМАНДА 10 24 00001  УИА   1(М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267513142400001
    emit_word(W_0827, f);
    // --- WORD 0828 @ 075074 ---
// GENERATED/FROM-LST ra.lst:1676 N_GEN 1530 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:1677 N_GEN 1531 КОМАНДА 04 010 0000 СЧ Е48-1(М4)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207520100314
    emit_word(W_0828, f);
    // --- WORD 0829 @ 075075 ---
// GENERATED/FROM-LST ra.lst:1678 N_GEN 1532 КОМАНДА 02 011 0000 И ШКОВВ(М2)
// GENERATED/FROM-LST ra.lst:1679 N_GEN 1533 КОМАНДА 02 012 0000 НТЖ ШКОВВ(М2)
// GENERATED/N2 L: +КОМАР/ШКОВВ=000006 +extra 10000
// GENERATED/N2 R: +КОМАР/ШКОВВ=000006 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1011000610120006
    emit_word(W_0829, f);
    // --- WORD 0830 @ 075076 ---
// GENERATED/FROM-LST ra.lst:1680 N_GEN 1534 КОМАНДА 02 000 0000 ЗП ШКОВВ(М2)
// GENERATED/FROM-LST ra.lst:1681 N_GEN 1535 КОМАНДА 00 010 0000  СЧ    Е18
// GENERATED/N2 L: +КОМАР/ШКОВВ=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18=000353 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000000600100353
    emit_word(W_0830, f);
    // --- WORD 0831 @ 075077 ---
// GENERATED/FROM-LST ra.lst:1682 N_GEN 1536 КОМАНДА 06 011 0000 И МАСВВ(М6)
// GENERATED/FROM-LST ra.lst:1683 N_GEN 1537 КОМАНДА 06 012 0000 НТЖ МАСВВ(М6)
// GENERATED/N2 L: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/N2 R: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3011000030120000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 075100 ---
// GENERATED/FROM-LST ra.lst:1684 N_GEN 1538 КОМАНДА 06 000 0000 ЗП МАСВВ(М6)
// GENERATED/FROM-LST ra.lst:1685 N_GEN 1539 КОМАНДА 16 24 77777  УИА   -1(М16)
// GENERATED/N2 L: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000000072477777
    emit_word(W_0832, f);
    // === SECTION: G75205 ===
    // --- WORD 0833 @ 075101 ---
// GENERATED/FROM-LST ra.lst:1686 N_GEN 1540 КОМАНДА 05 22 00000 G75205 МОДА
// (М5)
// GENERATED/FROM-LST ra.lst:1687 N_GEN 1541 КОМАНДА 16 010 0000 СЧ ЯЧМЛ+1(М16)
// GENERATED/N2 R: +КОМАР/ЯЧМЛ=000012 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2620000070100013
    emit_word(W_0833, f);
    // --- WORD 0834 @ 075102 ---
// GENERATED/FROM-LST ra.lst:1688 N_GEN 1542 КОМАНДА 17 24 77773  УИА   -5(М17)
// GENERATED/FROM-LST ra.lst:1689 N_GEN 1543 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7647777300360076
    emit_word(W_0834, f);
    // === SECTION: G75207 ===
    // --- WORD 0835 @ 075103 ---
// GENERATED/FROM-LST ra.lst:1690 N_GEN 1544 КОМАНДА 00 000 0000 G75207 ЗП РАБ
// GENERATED/FROM-LST ra.lst:1691 N_GEN 1545 КОМАНДА 06 012 0000 НТЖ МАСВВ(М6)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240430120000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 075104 ---
// GENERATED/FROM-LST ra.lst:1692 N_GEN 1546 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/FROM-LST ra.lst:1693 N_GEN 1547 КОМАНДА 00 26 75111  ПО    G75215
// GENERATED/N2 L: +КОМАР/Е48П43=000406 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040602675111
    emit_word(W_0836, f);
    // --- WORD 0837 @ 075105 ---
// GENERATED/FROM-LST ra.lst:1694 N_GEN 1548 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST ra.lst:1695 N_GEN 1549 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010240400360070
    emit_word(W_0837, f);
    // --- WORD 0838 @ 075106 ---
// GENERATED/FROM-LST ra.lst:1696 N_GEN 1550 КОМАНДА 17 37 75103 ЦИКЛ
// G75207(М17)
// GENERATED/FROM-LST ra.lst:1697 N_GEN 1551 КОМАНДА 16 37 75101 ЦИКЛ
// G75205(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7777510373775101
    emit_word(W_0838, f);
    // --- WORD 0839 @ 075107 ---
// GENERATED/FROM-LST ra.lst:1698 N_GEN 1552 КОМАНДА 00 100 5752  ЗП    Х
// GENERATED/FROM-LST ra.lst:1699 N_GEN 1553 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_0839, f);
    // --- WORD 0840 @ 075110 ---
// GENERATED/FROM-LST ra.lst:1700 N_GEN 1554 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:1701 N_GEN 1555 КОМАНДА 00 00  0000  ДК    0,ОШ10
// GENERATED/N2 R: +ГИДРА/ОШ10=077444 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077444
    emit_word(W_0840, f);
    // === SECTION: G75215 ===
    // --- WORD 0841 @ 075111 ---
// GENERATED/FROM-LST ra.lst:1702 N_GEN 1556 КОМАНДА 14 24 00001 G75215 УИА
// 1(М14)
// GENERATED/FROM-LST ra.lst:1703 N_GEN 1557 КОМАНДА 17 25 00002  СЛИА  2(М17)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000176500002
    emit_word(W_0841, f);
    // --- WORD 0842 @ 075112 ---
// GENERATED/FROM-LST ra.lst:1706 N_GEN 1558 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST ra.lst:1707 N_GEN 1559 КОМАНДА 00 011 0000  И     Е15
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700110356
    emit_word(W_0842, f);
    // --- WORD 0843 @ 075113 ---
// GENERATED/FROM-LST ra.lst:1708 N_GEN 1560 КОМАНДА 00 26 75115  ПО    G75221
// GENERATED/FROM-LST ra.lst:1709 N_GEN 1561 КОМАНДА 17 25 00003  СЛИА  3(М17)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267511576500003
    emit_word(W_0843, f);
    // --- WORD 0844 @ 075114 ---
// GENERATED/FROM-LST ra.lst:1710 N_GEN 1562 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000002200000
    emit_word(W_0844, f);
    // === SECTION: G75221 ===
    // --- WORD 0845 @ 075115 ---
// GENERATED/FROM-LST ra.lst:1712 N_GEN 1563 КОМАНДА 16 22 00001 G75221 МОДА
// 1(М16)
// GENERATED/FROM-LST ra.lst:1713 N_GEN 1564 КОМАНДА 16 22 00001  МОДА  1(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7220000172200001
    emit_word(W_0845, f);
    // --- WORD 0846 @ 075116 ---
// GENERATED/FROM-LST ra.lst:1714 N_GEN 1565 КОМАНДА 14 25 00000  СЛИА  (М14)
// GENERATED/FROM-LST ra.lst:1715 N_GEN 1566 КОМАНДА 17 25 77776  СЛИА  -2(М17)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6250000076577776
    emit_word(W_0846, f);
    // --- WORD 0847 @ 075117 ---
// GENERATED/FROM-LST ra.lst:1716 N_GEN 1567 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST ra.lst:1717 N_GEN 1568 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001700360074
    emit_word(W_0847, f);
    // --- WORD 0848 @ 075120 ---
// GENERATED/FROM-LST ra.lst:1718 N_GEN 1569 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ra.lst:1719 N_GEN 1570 КОМАНДА 00 010 0000  СЧ    Е16П1
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001500100453
    emit_word(W_0848, f);
    // --- WORD 0849 @ 075121 ---
// GENERATED/FROM-LST ra.lst:1720 N_GEN 1571 КОМАНДА 00 012 0000  НТЖ   Е15
// GENERATED/FROM-LST ra.lst:1721 N_GEN 1572 КОМАНДА 15 036 0100  СДА   64(М15)
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012035664360100
    emit_word(W_0849, f);
    // --- WORD 0850 @ 075122 ---
// GENERATED/FROM-LST ra.lst:1722 N_GEN 1573 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST ra.lst:1723 N_GEN 1574 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240534102075
    emit_word(W_0850, f);
    // --- WORD 0851 @ 075123 ---
// GENERATED/FROM-LST ra.lst:1724 N_GEN 1575 КОМАНДА 00 015 0000  ИЛИ   Е16
// GENERATED/FROM-LST ra.lst:1725 N_GEN 1576 КОМАНДА 00 015 0000  ИЛИ   Е14
// GENERATED/N2 L: +КОМАР/Е16=000355 +extra 50000
// GENERATED/N2 R: +КОМАР/Е14=000357 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015035500150357
    emit_word(W_0851, f);
    // --- WORD 0852 @ 075124 ---
// GENERATED/FROM-LST ra.lst:1726 N_GEN 1577 КОМАНДА 00 015 0000  ИЛИ   Е13
// GENERATED/FROM-LST ra.lst:1727 N_GEN 1578 КОМАНДА 15 036 0100  СДА   64(М15)
// GENERATED/N2 L: +КОМАР/Е13=000360 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015036064360100
    emit_word(W_0852, f);
    // --- WORD 0853 @ 075125 ---
// GENERATED/FROM-LST ra.lst:1728 N_GEN 1579 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:1729 N_GEN 1580 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240462200000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 075126 ---
// GENERATED/FROM-LST ra.lst:1730 N_GEN 1581 КОМАНДА 05 010 0000 СЧ МАСВВ+3(М5)
// GENERATED/FROM-LST ra.lst:1731 N_GEN 1582 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/N2 L: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000000152405
    emit_word(W_0854, f);
    // --- WORD 0855 @ 075127 ---
// GENERATED/FROM-LST ra.lst:1732 N_GEN 1583 КОМАНДА 00 012 0000  НТЖ   РАБ1
// GENERATED/FROM-LST ra.lst:1733 N_GEN 1584 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 20000
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012240500152404
    emit_word(W_0855, f);
    // --- WORD 0856 @ 075130 ---
// GENERATED/FROM-LST ra.lst:1734 N_GEN 1585 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST ra.lst:1735 N_GEN 1586 КОМАНДА 05 000 0000 ЗП МАСВВ+3(М5)
// GENERATED/N2 R: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6220000024000000
    emit_word(W_0856, f);
    // === SECTION: G75235 ===
    // --- WORD 0857 @ 075131 ---
// GENERATED/FROM-LST ra.lst:1736 N_GEN 1587 КОМАНДА 04 25 77777 G75235 СЛИА
// -1(М4)
// GENERATED/FROM-LST ra.lst:1737 N_GEN 1588 КОМАНДА 04 34 75135 ПИО G75241(М4)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2257777723475135
    emit_word(W_0857, f);
    // === SECTION: G75236 ===
    // --- WORD 0858 @ 075132 ---
// GENERATED/FROM-LST ra.lst:1738 N_GEN 1589 КОМАНДА 06 010 0000 G75236 СЧ
// МАСВВ(М6)
// GENERATED/FROM-LST ra.lst:1739 N_GEN 1590 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: NO ADDRESS for КОМАР/МАСВВ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010000000360130
    emit_word(W_0858, f);
    // --- WORD 0859 @ 075133 ---
// GENERATED/FROM-LST ra.lst:1740 N_GEN 1591 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/FROM-LST ra.lst:1741 N_GEN 1592 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011047200400016
    emit_word(W_0859, f);
    // --- WORD 0860 @ 075134 ---
// GENERATED/FROM-LST ra.lst:1742 N_GEN 1593 КОМАНДА 16 045 0006  СЛИ   М6(М16)
// GENERATED/FROM-LST ra.lst:1743 N_GEN 1594 КОМАНДА 00 30 75060  ПБ    G75164
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7045000603075060
    emit_word(W_0860, f);
    // === SECTION: G75241 ===
    // --- WORD 0861 @ 075135 ---
// GENERATED/FROM-LST ra.lst:1744 N_GEN 1595 КОМАНДА 10 34 75137 G75241 ПИО
// G75243(М10)
// GENERATED/FROM-LST ra.lst:1745 N_GEN 1596 КОМАНДА 00 010 0000  СЧ    ЧТКВВ
// GENERATED/N2 R: +КОМАР/ЧТКВВ=001107 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4347513700101107
    emit_word(W_0861, f);
    // --- WORD 0862 @ 075136 ---
// GENERATED/FROM-LST ra.lst:1747 N_GEN 1597 КОМАНДА 14 31 0000 ПВ ЗАПИСЬ(М14)
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170621
    emit_word(W_0862, f);
    // === SECTION: G75243 ===
    // --- WORD 0863 @ 075137 ---
// GENERATED/FROM-LST ra.lst:1748 N_GEN 1598 КОМАНДА 05 044 0015 G75243 УИИ
// М15(М5)
// GENERATED/FROM-LST ra.lst:1749 N_GEN 1599 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2444001500420002
    emit_word(W_0863, f);
    // --- WORD 0864 @ 075140 ---
// GENERATED/FROM-LST ra.lst:1750 N_GEN 1600 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ra.lst:1751 N_GEN 1601 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010300110470
    emit_word(W_0864, f);
    // --- WORD 0865 @ 075141 ---
// GENERATED/FROM-LST ra.lst:1752 N_GEN 1602 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ra.lst:1753 N_GEN 1603 КОМАНДА 02 010 0000 СЧ ШКОВВ(М2)
// GENERATED/N2 R: +КОМАР/ШКОВВ=000006 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001410100006
    emit_word(W_0865, f);
    // --- WORD 0866 @ 075142 ---
// GENERATED/FROM-LST ra.lst:1754 N_GEN 1604 КОМАНДА 00 015 0000  ИЛИ   Е12П1
// GENERATED/FROM-LST ra.lst:1755 N_GEN 1605 КОМАНДА 00 012 0000  НТЖ   Е12П1
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 50000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015046300120463
    emit_word(W_0866, f);
    // --- WORD 0867 @ 075143 ---
// GENERATED/FROM-LST ra.lst:1756 N_GEN 1606 КОМАНДА 00 27 75145  ПЕ    G75251
// GENERATED/FROM-LST ra.lst:1757 N_GEN 1607 КОМАНДА 00 010 0000  СЧ    ЕВКЛ
// GENERATED/N2 R: +КОМАР/ЕВКЛ=000344 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277514500100344
    emit_word(W_0867, f);
    // --- WORD 0868 @ 075144 ---
// GENERATED/FROM-LST ra.lst:1758 N_GEN 1608 КОМАНДА 00 30 75147  ПБ    Т62132
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307514702200000
    emit_word(W_0868, f);
    // === SECTION: G75251 ===
    // --- WORD 0869 @ 075145 ---
// GENERATED/FROM-LST ra.lst:1760 N_GEN 1609 КОМАНДА 00 011 0000 G75251 И Е48П25
// GENERATED/FROM-LST ra.lst:1761 N_GEN 1610 КОМАНДА 00 26 75147  ПО    Т62132
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040002675147
    emit_word(W_0869, f);
    // --- WORD 0870 @ 075146 ---
// GENERATED/FROM-LST ra.lst:1762 N_GEN 1611 КОМАНДА 12 24 00001  УИА   1(М12)
// GENERATED/FROM-LST ra.lst:1763 N_GEN 1612 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5240000100100000
    emit_word(W_0870, f);
    // === SECTION: Т62132 ===
    // --- WORD 0871 @ 075147 ---
// GENERATED/FROM-LST ra.lst:1764 N_GEN 1613 КОМАНДА 00 22 00000  Т62132 МОДА
// GENERATED/FROM-LST ra.lst:1765 N_GEN 1614 КОМАНДА 00 062 0132  Э62   ’132’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000620132
    emit_word(W_0871, f);
    // --- WORD 0872 @ 075150 ---
// GENERATED/FROM-LST ra.lst:1766 N_GEN 1615 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1767 N_GEN 1616 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204763170731
    emit_word(W_0872, f);
    // === SECTION: G75255 ===
    // --- WORD 0873 @ 075151 ---
// GENERATED/FROM-LST ra.lst:1768 N_GEN 1617 КОМАНДА 02 25 00010 G75255 СЛИА
// 8(М2)
// GENERATED/FROM-LST ra.lst:1771 N_GEN 1618 КОМАНДА 03 37 75047 ЦИКЛ G75153(М3)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1250001017775047
    emit_word(W_0873, f);
    // --- WORD 0874 @ 075152 ---
// GENERATED/FROM-LST ra.lst:1772 N_GEN 1619 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:1773 N_GEN 1620 КОМАНДА 00 015 0000  ИЛИ   ЕЖДУВТ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕЖДУВТ=000357 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010171700150357
    emit_word(W_0874, f);
    // --- WORD 0875 @ 075153 ---
// GENERATED/FROM-LST ra.lst:1774 N_GEN 1621 КОМАНДА 12 35 75154 ПИНО
// G75260(М12)
// GENERATED/FROM-LST ra.lst:1775 N_GEN 1622 КОМАНДА 00 012 0000  НТЖ   ЕЖДУВТ
// GENERATED/N2 R: +КОМАР/ЕЖДУВТ=000357 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5357515400120357
    emit_word(W_0875, f);
    // === SECTION: G75260 ===
    // --- WORD 0876 @ 075154 ---
// GENERATED/FROM-LST ra.lst:1776 N_GEN 1623 КОМАНДА 00 000 0000 G75260 ЗП
// РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:1777 N_GEN 1624 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171700101345
    emit_word(W_0876, f);
    // --- WORD 0877 @ 075155 ---
// GENERATED/FROM-LST ra.lst:1778 N_GEN 1625 КОМАНДА 00 000 0000  ЗП    ВРЕМВТ
// GENERATED/N2 L: +КОМАР/ВРЕМВТ=001077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000107702200000
    emit_word(W_0877, f);
    // === SECTION: G75262 ===
    // --- WORD 0878 @ 075156 ---
// GENERATED/FROM-LST ra.lst:1780 N_GEN 1626 КОМАНДА 00 22 00000  G75262 МОДА
// GENERATED/FROM-LST ra.lst:1781 N_GEN 1627 КОМАНДА 06 31 0000 ПВ ОСВВСЕ(М6)
// GENERATED/N2 R: +АРФА/ОСВВСЕ=070172 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000033170172
    emit_word(W_0878, f);
    // --- WORD 0879 @ 075157 ---
// GENERATED/FROM-LST ra.lst:1783 N_GEN 1628 КОМАНДА 16 31  0000  ПВ    DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170314
    emit_word(W_0879, f);
    // --- WORD 0880 @ 075160 ---
// GENERATED/FROM-LST ra.lst:1784 N_GEN 1629 КОМАНДА 00 010 0000  СЧ    ЕЖДУ60
// GENERATED/FROM-LST ra.lst:1785 N_GEN 1630 КОМАНДА 00 011 0000  И     РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕЖДУ60=000345 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010034500111717
    emit_word(W_0880, f);
    // --- WORD 0881 @ 075161 ---
// GENERATED/FROM-LST ra.lst:1786 N_GEN 1631 КОМАНДА 00 012 0000  НТЖ   РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:1787 N_GEN 1632 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 20000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012171700001717
    emit_word(W_0881, f);
    // --- WORD 0882 @ 075162 ---
// GENERATED/FROM-LST ra.lst:1788 N_GEN 1633 КОМАНДА 00 010 0000  СЧ    ЕЖДУ60
// GENERATED/FROM-LST ra.lst:1789 N_GEN 1634 КОМАНДА 00 30  0000  ПБ    ПАУЗА
// GENERATED/N2 L: +КОМАР/ЕЖДУ60=000345 +extra 00000
// GENERATED/N2 R: +АРФА/ПАУЗА=070014 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010034503070014
    emit_word(W_0882, f);
    // === SECTION: G75267 ===
    // --- WORD 0883 @ 075163 ---
// GENERATED/FROM-LST ra.lst:1790 N_GEN 1635 КОМАНДА 02 010 0000 G75267 СЧ
// ВТТОМ(М2)
// GENERATED/FROM-LST ra.lst:1791 N_GEN 1636 КОМАНДА 00 015 0000  ИЛИ   Е32
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000000150335
    emit_word(W_0883, f);
    // --- WORD 0884 @ 075164 ---
// GENERATED/FROM-LST ra.lst:1792 N_GEN 1637 КОМАНДА 00 012 0000  НТЖ   Е32
// GENERATED/FROM-LST ra.lst:1793 N_GEN 1638 КОМАНДА 02 000 0000 ЗП ВТТОМ(М2)
// GENERATED/N2 L: +КОМАР/Е32=000335 +extra 20000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012033510000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 075165 ---
// GENERATED/FROM-LST ra.lst:1794 N_GEN 1639 КОМАНДА 00 000 0000  ЗП    ПВТТОМ
// GENERATED/FROM-LST ra.lst:1795 N_GEN 1640 КОМАНДА 03 010 0000 СЧ ЗГЛВТО(М3)
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗГЛВТО=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000120214100001
    emit_word(W_0885, f);
    // --- WORD 0886 @ 075166 ---
// GENERATED/FROM-LST ra.lst:1796 N_GEN 1641 КОМАНДА 00 000 0000  ЗП    ПЗГЛВТ
// GENERATED/FROM-LST ra.lst:1797 N_GEN 1642 КОМАНДА 03 010 0000 СЧ РАЗМЕР(М3)
// GENERATED/N2 L: +КОМАР/ПЗГЛВТ=001204 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЗМЕР=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000120414100002
    emit_word(W_0886, f);
    // --- WORD 0887 @ 075167 ---
// GENERATED/FROM-LST ra.lst:1798 N_GEN 1643 КОМАНДА 00 000 0000  ЗП    ПРАЗМ
// GENERATED/FROM-LST ra.lst:1799 N_GEN 1644 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000120500100221
    emit_word(W_0887, f);
    // --- WORD 0888 @ 075170 ---
// GENERATED/FROM-LST ra.lst:1800 N_GEN 1645 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST ra.lst:1801 N_GEN 1646 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050000360057
    emit_word(W_0888, f);
    // --- WORD 0889 @ 075171 ---
// GENERATED/FROM-LST ra.lst:1802 N_GEN 1647 КОМАНДА 02 015 0000 ИЛИ СВЕВТ(М2)
// GENERATED/FROM-LST ra.lst:1803 N_GEN 1648 КОМАНДА 02 000 0000 ЗП СВЕВТ(М2)
// GENERATED/N2 L: +КОМАР/СВЕВТ=000001 +extra 50000
// GENERATED/N2 R: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1015000110000001
    emit_word(W_0889, f);
    // --- WORD 0890 @ 075172 ---
// GENERATED/FROM-LST ra.lst:1804 N_GEN 1649 КОМАНДА 00 000 0000  ЗП    ПСВЕВТ
// GENERATED/FROM-LST ra.lst:1805 N_GEN 1650 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/N2 L: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000120300101133
    emit_word(W_0890, f);
    // --- WORD 0891 @ 075173 ---
// GENERATED/FROM-LST ra.lst:1807 N_GEN 1651 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170616
    emit_word(W_0891, f);
    // --- WORD 0892 @ 075174 ---
// GENERATED/FROM-LST ra.lst:1809 N_GEN 1652 КОМАНДА 16 31  0000  ПВ    DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170314
    emit_word(W_0892, f);
    // --- WORD 0893 @ 075175 ---
// GENERATED/FROM-LST ra.lst:1810 N_GEN 1653 КОМАНДА 00 010 0000  СЧ    ПСВЕВТ
// GENERATED/FROM-LST ra.lst:1811 N_GEN 1654 КОМАНДА 00 011 0000  И     Е24
// GENERATED/N2 L: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010120300110345
    emit_word(W_0893, f);
    // --- WORD 0894 @ 075176 ---
// GENERATED/FROM-LST ra.lst:1812 N_GEN 1655 КОМАНДА 00 26 75201  ПО    G75305
// GENERATED/FROM-LST ra.lst:1813 N_GEN 1656 КОМАНДА 15 24 0000 УИА НЗГИД(М15)
// GENERATED/N2 R: +КОМАР/НЗГИД=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267520166400003
    emit_word(W_0894, f);
    // --- WORD 0895 @ 075177 ---
// GENERATED/FROM-LST ra.lst:1814 N_GEN 1657 КОМАНДА 17 24 0000 УИА ЧИСТКА(М17)
// GENERATED/FROM-LST ra.lst:1815 N_GEN 1658 КОМАНДА 00 30  0000  ПБ    ВЫЗНЕР
// GENERATED/N2 L: +ГИДРА/ЧИСТКА=076224 +extra 00000
// GENERATED/N2 R: +АРФА/ВЫЗНЕР=071246 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647622403071246
    emit_word(W_0895, f);
    // === SECTION: ГТЧИСТ ===
    // --- WORD 0896 @ 075200 ---
// GENERATED/FROM-LST ra.lst:1816 N_GEN 1659 КОМАНДА 00 22 00000  ГТЧИСТ МОДА
// GENERATED/FROM-LST ra.lst:1817 N_GEN 1660 КОМАНДА 16 31 0000 ПВ ВЫХНЕР(М16)
// GENERATED/N2 R: +АРФА/ВЫХНЕР=071323 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073171323
    emit_word(W_0896, f);
    // === SECTION: G75305 ===
    // --- WORD 0897 @ 075201 ---
// GENERATED/FROM-LST ra.lst:1818 N_GEN 1661 КОМАНДА 00 010 0000  G75305 СЧ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000002200000
    emit_word(W_0897, f);
    // === SECTION: G75306 ===
    // --- WORD 0898 @ 075202 ---
// GENERATED/FROM-LST ra.lst:1820 N_GEN 1662 КОМАНДА 00 015 0000 G75306 ИЛИ
// ЧТВТОР
// GENERATED/FROM-LST ra.lst:1821 N_GEN 1663 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015061463170535
    emit_word(W_0898, f);
    // --- WORD 0899 @ 075203 ---
// GENERATED/FROM-LST ra.lst:1822 N_GEN 1664 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:1823 N_GEN 1665 КОМАНДА 16 22 0000 МОДА НКОБ(М16)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/НКОБ=000020 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222572200020
    emit_word(W_0899, f);
    // --- WORD 0900 @ 075204 ---
// GENERATED/FROM-LST ra.lst:1824 N_GEN 1666 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST ra.lst:1825 N_GEN 1667 КОМАНДА 11 24 00200 УИА ’200’(М11)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4240000046400200
    emit_word(W_0900, f);
    // === SECTION: G75311 ===
    // --- WORD 0901 @ 075205 ---
// GENERATED/FROM-LST ra.lst:1826 N_GEN 1668 КОМАНДА 10 010 0000 G75311 СЧ
// ССЫЛКА(М10)
// GENERATED/FROM-LST ra.lst:1827 N_GEN 1669 КОМАНДА 00 26 75215  ПО    G75321
// GENERATED/N2 L: +КОМАР/ССЫЛКА=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010000102675215
    emit_word(W_0901, f);
    // --- WORD 0902 @ 075206 ---
// GENERATED/FROM-LST ra.lst:1828 N_GEN 1670 КОМАНДА 00 011 0000  И     Е8
// GENERATED/FROM-LST ra.lst:1829 N_GEN 1671 КОМАНДА 00 27 75215  ПЕ    G75321
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011036502775215
    emit_word(W_0902, f);
    // --- WORD 0903 @ 075207 ---
// GENERATED/FROM-LST ra.lst:1830 N_GEN 1672 КОМАНДА 10 010 0000 СЧ ССЫЛКА(М10)
// GENERATED/FROM-LST ra.lst:1831 N_GEN 1673 КОМАНДА 00 011 0000  И     МАССС
// GENERATED/N2 L: +КОМАР/ССЫЛКА=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/МАССС=001117 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010000100111117
    emit_word(W_0903, f);
    // --- WORD 0904 @ 075210 ---
// GENERATED/FROM-LST ra.lst:1833 N_GEN 1674 КОМАНДА 15 31 0000 ПВ ДГКП(М15)
// GENERATED/N2 R: +АРФА/ДГКП=073352 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067173352
    emit_word(W_0904, f);
    // --- WORD 0905 @ 075211 ---
// GENERATED/FROM-LST ra.lst:1837 N_GEN 1675 КОМАНДА 13 31 0000 ПВ ДАЙГКО(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКО=071647 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000057171647
    emit_word(W_0905, f);
    // --- WORD 0906 @ 075212 ---
// GENERATED/FROM-LST ra.lst:1838 N_GEN 1676 КОМАНДА 15 010 0000 СЧ БОББЮД(М15)
// GENERATED/FROM-LST ra.lst:1839 N_GEN 1677 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000500360050
    emit_word(W_0906, f);
    // --- WORD 0907 @ 075213 ---
// GENERATED/FROM-LST ra.lst:1840 N_GEN 1678 КОМАНДА 00 012 0000  НТЖ   ПЗГЛВТ
// GENERATED/FROM-LST ra.lst:1841 N_GEN 1679 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: +КОМАР/ПЗГЛВТ=001204 +extra 20000
// GENERATED/N2 R: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012120400110404
    emit_word(W_0907, f);
    // --- WORD 0908 @ 075214 ---
// GENERATED/FROM-LST ra.lst:1842 N_GEN 1680 КОМАНДА 00 26 75215  ПО    G75321
// GENERATED/FROM-LST ra.lst:1843 N_GEN 1681 КОМАНДА 12 31 0000 ПВ ВВОВ(М12)
// GENERATED/N2 R: +АРФА/ВВОВ=072730 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267521553172730
    emit_word(W_0908, f);
    // === SECTION: G75321 ===
    // --- WORD 0909 @ 075215 ---
// GENERATED/FROM-LST ra.lst:1844 N_GEN 1682 КОМАНДА 10 25 0000 G75321 СЛИА
// LКОБ(М10)
// GENERATED/FROM-LST ra.lst:1845 N_GEN 1683 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/N2 L: +КОМАР/LКОБ=000020 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4250002000420010
    emit_word(W_0909, f);
    // --- WORD 0910 @ 075216 ---
// GENERATED/FROM-LST ra.lst:1846 N_GEN 1684 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:1847 N_GEN 1685 КОМАНДА 00 27 75205  ПЕ    G75311
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046502775205
    emit_word(W_0910, f);
    // --- WORD 0911 @ 075217 ---
// GENERATED/FROM-LST ra.lst:1848 N_GEN 1686 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:1849 N_GEN 1687 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170731
    emit_word(W_0911, f);
    // --- WORD 0912 @ 075220 ---
// GENERATED/FROM-LST ra.lst:1850 N_GEN 1688 КОМАНДА 10 010 0000 СЧ
// ЗГЛВТО-’2000’(М10)
// GENERATED/FROM-LST ra.lst:1851 N_GEN 1689 КОМАНДА 00 011 0000  И     Е17
// GENERATED/N2 L: +КОМАР/ЗГЛВТО=000001 -literal 02000 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110600100110354
    emit_word(W_0912, f);
    // --- WORD 0913 @ 075221 ---
// GENERATED/FROM-LST ra.lst:1852 N_GEN 1690 КОМАНДА 00 27 75223  ПЕ    G75327
// GENERATED/FROM-LST ra.lst:1853 N_GEN 1691 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277522334102225
    emit_word(W_0913, f);
    // --- WORD 0914 @ 075222 ---
// GENERATED/FROM-LST ra.lst:1854 N_GEN 1692 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST ra.lst:1855 N_GEN 1693 КОМАНДА 00 30 75202  ПБ    G75306
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013037403075202
    emit_word(W_0914, f);
    // === SECTION: G75327 ===
    // --- WORD 0915 @ 075223 ---
// GENERATED/FROM-LST ra.lst:1856 N_GEN 1694 КОМАНДА 00 22 00000  G75327 МОДА
// GENERATED/FROM-LST ra.lst:1857 N_GEN 1695 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_0915, f);
    // --- WORD 0916 @ 075224 ---
// GENERATED/FROM-LST ra.lst:1858 N_GEN 1696 КОМАНДА 00 010 0000  СЧ    ЧТГК
// GENERATED/N2 L: +КОМАР/ЧТГК=001116 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111602200000
    emit_word(W_0916, f);
    // === SECTION: G75331 ===
    // --- WORD 0917 @ 075225 ---
// GENERATED/FROM-LST ra.lst:1860 N_GEN 1697 КОМАНДА 00 015 0000 G75331 ИЛИ
// ЧТЗОНА
// GENERATED/FROM-LST ra.lst:1861 N_GEN 1698 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТЗОНА=000612 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015061263170535
    emit_word(W_0917, f);
    // --- WORD 0918 @ 075226 ---
// GENERATED/FROM-LST ra.lst:1862 N_GEN 1699 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1863 N_GEN 1700 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204700200606
    emit_word(W_0918, f);
    // --- WORD 0919 @ 075227 ---
// GENERATED/FROM-LST ra.lst:1864 N_GEN 1701 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST ra.lst:1865 N_GEN 1702 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013034002177
    emit_word(W_0919, f);
    // --- WORD 0920 @ 075230 ---
// GENERATED/FROM-LST ra.lst:1866 N_GEN 1703 КОМАНДА 16 22  0000  МОДА  ДГК(М16)
// GENERATED/FROM-LST ra.lst:1867 N_GEN 1704 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/N2 L: +КОМАР/ДГК=000030 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7220003006400000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 075231 ---
// GENERATED/FROM-LST ra.lst:1868 N_GEN 1705 КОМАНДА 16 010 0000 СЧ ГК+1(М16)
// GENERATED/FROM-LST ra.lst:1869 N_GEN 1706 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000400005
    emit_word(W_0921, f);
    // --- WORD 0922 @ 075232 ---
// GENERATED/FROM-LST ra.lst:1870 N_GEN 1707 КОМАНДА 00 27 75235  ПЕ    G75341
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277523502200000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 075233 ---
// GENERATED/FROM-LST ra.lst:1873 N_GEN 1709 КОМАНДА 00 100 5752  ЗП    Х
// GENERATED/FROM-LST ra.lst:1874 N_GEN 1710 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_0923, f);
    // --- WORD 0924 @ 075234 ---
// GENERATED/FROM-LST ra.lst:1875 N_GEN 1711 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:1876 N_GEN 1712 КОМАНДА 00 00  0000  ДК    0,ОШ7
// GENERATED/N2 R: +ГИДРА/ОШ7=077433 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077433
    emit_word(W_0924, f);
    // === SECTION: G75341 ===
    // --- WORD 0925 @ 075235 ---
// GENERATED/FROM-LST ra.lst:1877 N_GEN 1713 КОМАНДА 02 24 77776 G75341 УИА
// -2(М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1247777602200000
    emit_word(W_0925, f);
    // === SECTION: G75342 ===
    // --- WORD 0926 @ 075236 ---
// GENERATED/FROM-LST ra.lst:1879 N_GEN 1714 КОМАНДА 01 010 0000 G75342 СЧ
// ХОЗ(М1)
// GENERATED/FROM-LST ra.lst:1880 N_GEN 1715 КОМАНДА 00 26 75423  ПО    G75527
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000202675423
    emit_word(W_0926, f);
    // --- WORD 0927 @ 075237 ---
// GENERATED/FROM-LST ra.lst:1881 N_GEN 1716 КОМАНДА 00 012 0000  НТЖ   ПСВЕВТ
// GENERATED/FROM-LST ra.lst:1882 N_GEN 1717 КОМАНДА 00 011 0000  И     Е23П21
// GENERATED/N2 L: +КОМАР/ПСВЕВТ=001203 +extra 20000
// GENERATED/N2 R: +КОМАР/Е23П21=000442 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012120300110442
    emit_word(W_0927, f);
    // --- WORD 0928 @ 075240 ---
// GENERATED/FROM-LST ra.lst:1883 N_GEN 1718 КОМАНДА 00 27 75423  ПЕ    G75527
// GENERATED/FROM-LST ra.lst:1884 N_GEN 1719 КОМАНДА 01 010 0000 СЧ ПАРДЛ(М1)
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277542304100003
    emit_word(W_0928, f);
    // --- WORD 0929 @ 075241 ---
// GENERATED/FROM-LST ra.lst:1885 N_GEN 1720 КОМАНДА 00 011 0000  И     Е24П22
// GENERATED/FROM-LST ra.lst:1886 N_GEN 1721 КОМАНДА 00 27 75423  ПЕ    G75527
// GENERATED/N2 L: +КОМАР/Е24П22=000437 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043702775423
    emit_word(W_0929, f);
    // --- WORD 0930 @ 075242 ---
// GENERATED/FROM-LST ra.lst:1887 N_GEN 1722 КОМАНДА 01 010 0000  СЧ    ДАТЫ(М1)
// GENERATED/FROM-LST ra.lst:1888 N_GEN 1723 КОМАНДА 00 011 0000  И     Е16
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16=000355 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410001200110355
    emit_word(W_0930, f);
    // --- WORD 0931 @ 075243 ---
// GENERATED/FROM-LST ra.lst:1889 N_GEN 1724 КОМАНДА 00 27 75423  ПЕ    G75527
// GENERATED/FROM-LST ra.lst:1890 N_GEN 1725 КОМАНДА 01 010 0000  СЧ    ДАТЫ(М1)
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277542304100012
    emit_word(W_0931, f);
    // --- WORD 0932 @ 075244 ---
// GENERATED/FROM-LST ra.lst:1891 N_GEN 1726 КОМАНДА 00 011 0000  И     Е17
// GENERATED/FROM-LST ra.lst:1892 N_GEN 1727 КОМАНДА 00 27 75457  ПЕ    G75563
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011035402775457
    emit_word(W_0932, f);
    // --- WORD 0933 @ 075245 ---
// GENERATED/FROM-LST ra.lst:1893 N_GEN 1728 КОМАНДА 01 010 0000  СЧ    ДАТЫ(М1)
// GENERATED/FROM-LST ra.lst:1894 N_GEN 1729 КОМАНДА 00 011 0000  И     Е18
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18=000353 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410001200110353
    emit_word(W_0933, f);
    // --- WORD 0934 @ 075246 ---
// GENERATED/FROM-LST ra.lst:1895 N_GEN 1730 КОМАНДА 00 26 75423  ПО    G75527
// GENERATED/FROM-LST ra.lst:1896 N_GEN 1731 КОМАНДА 01 010 0000 СЧ БОББЮД(М1)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267542304100005
    emit_word(W_0934, f);
    // --- WORD 0935 @ 075247 ---
// GENERATED/FROM-LST ra.lst:1897 N_GEN 1732 КОМАНДА 00 011 0000  И     Е24П13
// GENERATED/FROM-LST ra.lst:1898 N_GEN 1733 КОМАНДА 00 27 75423  ПЕ    G75527
// GENERATED/N2 L: +КОМАР/Е24П13=000432 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043202775423
    emit_word(W_0935, f);
    // --- WORD 0936 @ 075250 ---
// GENERATED/FROM-LST ra.lst:1901 N_GEN 1734 КОМАНДА 01 010 0000  СЧ    ХОЗ(М1)
// GENERATED/FROM-LST ra.lst:1902 N_GEN 1735 КОМАНДА 00 011 0000  И     Е19
// GENERATED/N2 L: +КОМАР/ХОЗ=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е19=000352 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000200110352
    emit_word(W_0936, f);
    // --- WORD 0937 @ 075251 ---
// GENERATED/FROM-LST ra.lst:1903 N_GEN 1736 КОМАНДА 00 26 75423  ПО    G75527
// GENERATED/FROM-LST ra.lst:1904 N_GEN 1737 КОМАНДА 01 010 0000 СЧ БОББЮД(М1)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267542304100005
    emit_word(W_0937, f);
    // --- WORD 0938 @ 075252 ---
// GENERATED/FROM-LST ra.lst:1905 N_GEN 1738 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST ra.lst:1906 N_GEN 1739 КОМАНДА 00 27 75255  ПЕ    G75361
// GENERATED/N2 L: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046302775255
    emit_word(W_0938, f);
    // --- WORD 0939 @ 075253 ---
// GENERATED/FROM-LST ra.lst:1907 N_GEN 1740 КОМАНДА 00 100 5752  ЗП    Х
// GENERATED/FROM-LST ra.lst:1908 N_GEN 1741 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_0939, f);
    // --- WORD 0940 @ 075254 ---
// GENERATED/FROM-LST ra.lst:1909 N_GEN 1742 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:1910 N_GEN 1743 КОМАНДА 00 00  0000  ДК    0,ОШ9999
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077406
    emit_word(W_0940, f);
    // === SECTION: G75361 ===
    // --- WORD 0941 @ 075255 ---
// GENERATED/FROM-LST ra.lst:1911 N_GEN 1744 КОМАНДА 00 015 0000 G75361 ИЛИ
// ДЗКПЕР
// GENERATED/FROM-LST ra.lst:1912 N_GEN 1745 КОМАНДА 07 24 00040  УИА   32(М7)
// GENERATED/N2 L: +КОМАР/ДЗКПЕР=000573 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015057336400040
    emit_word(W_0941, f);
    // --- WORD 0942 @ 075256 ---
// GENERATED/FROM-LST ra.lst:1914 N_GEN 1746 КОМАНДА 00 050 0170  Э50   ’170’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000500170
    emit_word(W_0942, f);
    // --- WORD 0943 @ 075257 ---
// GENERATED/FROM-LST ra.lst:1915 N_GEN 1747 КОМАНДА 07 24 0000 УИА НКАН60(М7)
// GENERATED/FROM-LST ra.lst:1916 N_GEN 1748 КОМАНДА 00 27 75423  ПЕ    G75527
// GENERATED/N2 L: +КОМАР/НКАН60=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3640000502775423
    emit_word(W_0943, f);
    // --- WORD 0944 @ 075260 ---
// GENERATED/FROM-LST ra.lst:1917 N_GEN 1749 КОМАНДА 01 010 0000 СЧ ПАРДЛ(М1)
// GENERATED/FROM-LST ra.lst:1918 N_GEN 1750 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000300110453
    emit_word(W_0944, f);
    // --- WORD 0945 @ 075261 ---
// GENERATED/FROM-LST ra.lst:1920 N_GEN 1751 КОМАНДА 17 31 0000 ПВ ВВМВ(М17)
// GENERATED/N2 R: +АРФА/ВВМВ=073033 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000077173033
    emit_word(W_0945, f);
    // --- WORD 0946 @ 075262 ---
// GENERATED/FROM-LST ra.lst:1921 N_GEN 1752 КОМАНДА 00 037 0013  РЖА   11
// GENERATED/FROM-LST ra.lst:1922 N_GEN 1753 КОМАНДА 00 26 75422  ПО    G75526
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0037001302675422
    emit_word(W_0946, f);
    // --- WORD 0947 @ 075263 ---
// GENERATED/FROM-LST ra.lst:1923 N_GEN 1754 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:1924 N_GEN 1755 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207500100221
    emit_word(W_0947, f);
    // --- WORD 0948 @ 075264 ---
// GENERATED/FROM-LST ra.lst:1925 N_GEN 1756 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST ra.lst:1926 N_GEN 1757 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050000360053
    emit_word(W_0948, f);
    // --- WORD 0949 @ 075265 ---
// GENERATED/FROM-LST ra.lst:1927 N_GEN 1758 КОМАНДА 01 015 0000 ИЛИ ПАРДЛ(М1)
// GENERATED/FROM-LST ra.lst:1928 N_GEN 1759 КОМАНДА 01 000 0000 ЗП ПАРДЛ(М1)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 50000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0415000304000003
    emit_word(W_0949, f);
    // --- WORD 0950 @ 075266 ---
// GENERATED/FROM-LST ra.lst:1929 N_GEN 1760 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:1930 N_GEN 1761 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204763170616
    emit_word(W_0950, f);
    // --- WORD 0951 @ 075267 ---
// GENERATED/FROM-LST ra.lst:1932 N_GEN 1762 КОМАНДА 16 31  0000  ПВ    DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170314
    emit_word(W_0951, f);
    // --- WORD 0952 @ 075270 ---
// GENERATED/FROM-LST ra.lst:1933 N_GEN 1763 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST ra.lst:1934 N_GEN 1764 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000000100000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 075271 ---
// GENERATED/FROM-LST ra.lst:1935 N_GEN 1765 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:1936 N_GEN 1766 КОМАНДА 00 010 0000  СЧ    ЧТВТОР
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТВТОР=000614 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400212300100614
    emit_word(W_0953, f);
    // === SECTION: G75376 ===
    // --- WORD 0954 @ 075272 ---
// GENERATED/FROM-LST ra.lst:1937 N_GEN 1767 КОМАНДА 00 22 00000  G75376 МОДА
// GENERATED/FROM-LST ra.lst:1938 N_GEN 1768 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170535
    emit_word(W_0954, f);
    // --- WORD 0955 @ 075273 ---
// GENERATED/FROM-LST ra.lst:1939 N_GEN 1769 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:1940 N_GEN 1770 КОМАНДА 16 22 0000 МОДА НКОБ(М16)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/НКОБ=000020 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222572200020
    emit_word(W_0955, f);
    // --- WORD 0956 @ 075274 ---
// GENERATED/FROM-LST ra.lst:1941 N_GEN 1771 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4240000002200000
    emit_word(W_0956, f);
    // === SECTION: G75401 ===
    // --- WORD 0957 @ 075275 ---
// GENERATED/FROM-LST ra.lst:1943 N_GEN 1772 КОМАНДА 10 010 0000 G75401 СЧ
// ССЫЛКА(М10)
// GENERATED/FROM-LST ra.lst:1944 N_GEN 1773 КОМАНДА 00 26 75311  ПО    G75415
// GENERATED/N2 L: +КОМАР/ССЫЛКА=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010000102675311
    emit_word(W_0957, f);
    // --- WORD 0958 @ 075276 ---
// GENERATED/FROM-LST ra.lst:1945 N_GEN 1774 КОМАНДА 00 011 0000  И     Е8
// GENERATED/FROM-LST ra.lst:1946 N_GEN 1775 КОМАНДА 00 26 75315  ПО    G75421
// GENERATED/N2 L: +КОМАР/Е8=000365 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011036502675315
    emit_word(W_0958, f);
    // --- WORD 0959 @ 075277 ---
// GENERATED/FROM-LST ra.lst:1947 N_GEN 1776 КОМАНДА 10 010 0000 СЧ ССЫЛКА(М10)
// GENERATED/FROM-LST ra.lst:1948 N_GEN 1777 КОМАНДА 07 012 0000  НТЖ   РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/ССЫЛКА=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010000134122177
    emit_word(W_0959, f);
    // --- WORD 0960 @ 075300 ---
// GENERATED/FROM-LST ra.lst:1949 N_GEN 1778 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST ra.lst:1950 N_GEN 1779 КОМАНДА 00 27 75304  ПЕ    G75410
// GENERATED/N2 L: +КОМАР/Е7П1=000470 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011047002775304
    emit_word(W_0960, f);
    // --- WORD 0961 @ 075301 ---
// GENERATED/FROM-LST ra.lst:1951 N_GEN 1780 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ra.lst:1952 N_GEN 1781 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000500360070
    emit_word(W_0961, f);
    // --- WORD 0962 @ 075302 ---
// GENERATED/FROM-LST ra.lst:1953 N_GEN 1782 КОМАНДА 10 012 0000 НТЖ ССЫЛКА(М10)
// GENERATED/FROM-LST ra.lst:1954 N_GEN 1783 КОМАНДА 00 011 0000  И     Е24П9
// GENERATED/N2 L: +КОМАР/ССЫЛКА=000001 +extra 20000
// GENERATED/N2 R: +КОМАР/Е24П9=000431 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4012000100110431
    emit_word(W_0962, f);
    // --- WORD 0963 @ 075303 ---
// GENERATED/FROM-LST ra.lst:1955 N_GEN 1784 КОМАНДА 00 26 75305  ПО    G75411
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267530502200000
    emit_word(W_0963, f);
    // === SECTION: G75410 ===
    // --- WORD 0964 @ 075304 ---
// GENERATED/FROM-LST ra.lst:1957 N_GEN 1785 КОМАНДА 07 010 0000 G75410 СЧ
// РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:1958 N_GEN 1786 КОМАНДА 00 26 75315  ПО    G75421
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207502675315
    emit_word(W_0964, f);
    // === SECTION: G75411 ===
    // --- WORD 0965 @ 075305 ---
// GENERATED/FROM-LST ra.lst:1959 N_GEN 1787 КОМАНДА 10 010 0000 G75411 СЧ
// ПАРОЛИ(М10)
// GENERATED/FROM-LST ra.lst:1960 N_GEN 1788 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРОЛИ=000010 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010001000110453
    emit_word(W_0965, f);
    // --- WORD 0966 @ 075306 ---
// GENERATED/FROM-LST ra.lst:1961 N_GEN 1789 КОМАНДА 07 006 0000  ВЧОБ  РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:1962 N_GEN 1790 КОМАНДА 00 26 75310  ПО    G75414
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 60000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3406207502675310
    emit_word(W_0966, f);
    // --- WORD 0967 @ 075307 ---
// GENERATED/FROM-LST ra.lst:1963 N_GEN 1791 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000002200000
    emit_word(W_0967, f);
    // === SECTION: G75414 ===
    // --- WORD 0968 @ 075310 ---
// GENERATED/FROM-LST ra.lst:1967 N_GEN 1792 КОМАНДА 07 000 0000 G75414 ЗП
// РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:1968 N_GEN 1793 КОМАНДА 12 31 0000 ПВ ВВОВ(М12)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +АРФА/ВВОВ=072730 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207553172730
    emit_word(W_0968, f);
    // === SECTION: G75415 ===
    // --- WORD 0969 @ 075311 ---
// GENERATED/FROM-LST ra.lst:1969 N_GEN 1794 КОМАНДА 07 010 0000 G75415 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:1970 N_GEN 1795 КОМАНДА 00 27 75315  ПЕ    G75421
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410212302775315
    emit_word(W_0969, f);
    // --- WORD 0970 @ 075312 ---
// GENERATED/FROM-LST ra.lst:1971 N_GEN 1796 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:1972 N_GEN 1797 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222500200606
    emit_word(W_0970, f);
    // --- WORD 0971 @ 075313 ---
// GENERATED/FROM-LST ra.lst:1973 N_GEN 1798 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:1974 N_GEN 1799 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400212300420010
    emit_word(W_0971, f);
    // --- WORD 0972 @ 075314 ---
// GENERATED/FROM-LST ra.lst:1975 N_GEN 1800 КОМАНДА 07 015 0000  ИЛИ   РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:1976 N_GEN 1801 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415212334002123
    emit_word(W_0972, f);
    // === SECTION: G75421 ===
    // --- WORD 0973 @ 075315 ---
// GENERATED/FROM-LST ra.lst:1977 N_GEN 1802 КОМАНДА 10 25 0000 G75421 СЛИА
// LКОБ(М10)
// GENERATED/FROM-LST ra.lst:1978 N_GEN 1803 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/N2 L: +КОМАР/LКОБ=000020 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4250002000420010
    emit_word(W_0973, f);
    // --- WORD 0974 @ 075316 ---
// GENERATED/FROM-LST ra.lst:1979 N_GEN 1804 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:1980 N_GEN 1805 КОМАНДА 00 27 75275  ПЕ    G75401
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046502775275
    emit_word(W_0974, f);
    // --- WORD 0975 @ 075317 ---
// GENERATED/FROM-LST ra.lst:1981 N_GEN 1806 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:1982 N_GEN 1807 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170731
    emit_word(W_0975, f);
    // --- WORD 0976 @ 075320 ---
// GENERATED/FROM-LST ra.lst:1983 N_GEN 1808 КОМАНДА 10 010 0000 СЧ
// ЗГЛВТО-’2000’(М10)
// GENERATED/FROM-LST ra.lst:1984 N_GEN 1809 КОМАНДА 00 011 0000  И     Е17
// GENERATED/N2 L: +КОМАР/ЗГЛВТО=000001 -literal 02000 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4110600100110354
    emit_word(W_0976, f);
    // --- WORD 0977 @ 075321 ---
// GENERATED/FROM-LST ra.lst:1985 N_GEN 1810 КОМАНДА 00 27 75323  ПЕ    G75427
// GENERATED/FROM-LST ra.lst:1986 N_GEN 1811 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277532334102225
    emit_word(W_0977, f);
    // --- WORD 0978 @ 075322 ---
// GENERATED/FROM-LST ra.lst:1987 N_GEN 1812 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST ra.lst:1988 N_GEN 1813 КОМАНДА 00 30 75272  ПБ    G75376
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013037403075272
    emit_word(W_0978, f);
    // === SECTION: G75427 ===
    // --- WORD 0979 @ 075323 ---
// GENERATED/FROM-LST ra.lst:1989 N_GEN 1814 КОМАНДА 07 010 0000 G75427 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:1990 N_GEN 1815 КОМАНДА 00 27 75340  ПЕ    G75444
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410212302775340
    emit_word(W_0979, f);
    // --- WORD 0980 @ 075324 ---
// GENERATED/FROM-LST ra.lst:1991 N_GEN 1816 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:1992 N_GEN 1817 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222500200606
    emit_word(W_0980, f);
    // --- WORD 0981 @ 075325 ---
// GENERATED/FROM-LST ra.lst:1993 N_GEN 1818 КОМАНДА 00 013 0000  СЛЦ   Е33
// GENERATED/FROM-LST ra.lst:1994 N_GEN 1819 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +КОМАР/Е33=000334 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013033400360120
    emit_word(W_0981, f);
    // --- WORD 0982 @ 075326 ---
// GENERATED/FROM-LST ra.lst:1995 N_GEN 1820 КОМАНДА 00 012 0000  НТЖ   ПРАЗМ
// GENERATED/FROM-LST ra.lst:1996 N_GEN 1821 КОМАНДА 00 011 0000  И     Е32П17
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 20000
// GENERATED/N2 R: +КОМАР/Е32П17=000423 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012120500110423
    emit_word(W_0982, f);
    // --- WORD 0983 @ 075327 ---
// GENERATED/FROM-LST ra.lst:1997 N_GEN 1822 КОМАНДА 00 26 75411  ПО    G75515
// GENERATED/FROM-LST ra.lst:1998 N_GEN 1823 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267541134102225
    emit_word(W_0983, f);
    // --- WORD 0984 @ 075330 ---
// GENERATED/FROM-LST ra.lst:2000 N_GEN 1824 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170535
    emit_word(W_0984, f);
    // --- WORD 0985 @ 075331 ---
// GENERATED/FROM-LST ra.lst:2001 N_GEN 1825 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2002 N_GEN 1826 КОМАНДА 00 010 0000  СЧ    Е17
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222500100354
    emit_word(W_0985, f);
    // --- WORD 0986 @ 075332 ---
// GENERATED/FROM-LST ra.lst:2003 N_GEN 1827 КОМАНДА 16 012 0000 НТЖ ЗГЛВТО(М16)
// GENERATED/FROM-LST ra.lst:2004 N_GEN 1828 КОМАНДА 16 000 0000 ЗП ЗГЛВТО(М16)
// GENERATED/N2 L: +КОМАР/ЗГЛВТО=000001 +extra 20000
// GENERATED/N2 R: +КОМАР/ЗГЛВТО=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7012000170000001
    emit_word(W_0986, f);
    // --- WORD 0987 @ 075333 ---
// GENERATED/FROM-LST ra.lst:2005 N_GEN 1829 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2006 N_GEN 1830 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170616
    emit_word(W_0987, f);
    // --- WORD 0988 @ 075334 ---
// GENERATED/FROM-LST ra.lst:2007 N_GEN 1831 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2008 N_GEN 1832 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222500130374
    emit_word(W_0988, f);
    // --- WORD 0989 @ 075335 ---
// GENERATED/FROM-LST ra.lst:2009 N_GEN 1833 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/FROM-LST ra.lst:2010 N_GEN 1834 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0020060634002123
    emit_word(W_0989, f);
    // --- WORD 0990 @ 075336 ---
// GENERATED/FROM-LST ra.lst:2011 N_GEN 1835 КОМАНДА 16 24 0000 УИА НКОБ(М16)
// GENERATED/FROM-LST ra.lst:2012 N_GEN 1836 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +КОМАР/НКОБ=000020 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240002000420016
    emit_word(W_0990, f);
    // --- WORD 0991 @ 075337 ---
// GENERATED/FROM-LST ra.lst:2013 N_GEN 1837 КОМАНДА 07 015 0000  ИЛИ   РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:2014 N_GEN 1838 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 50000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415212334002123
    emit_word(W_0991, f);
    // === SECTION: G75444 ===
    // --- WORD 0992 @ 075340 ---
// GENERATED/FROM-LST ra.lst:2015 N_GEN 1839 КОМАНДА 07 010 0000 G75444 СЧ
// РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:2016 N_GEN 1840 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410212334002075
    emit_word(W_0992, f);
    // --- WORD 0993 @ 075341 ---
// GENERATED/FROM-LST ra.lst:2017 N_GEN 1841 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:2018 N_GEN 1842 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046500400012
    emit_word(W_0993, f);
    // --- WORD 0994 @ 075342 ---
// GENERATED/FROM-LST ra.lst:2019 N_GEN 1843 КОМАНДА 07 010 0000  СЧ    РАЯ2(М7)
// GENERATED/FROM-LST ra.lst:2020 N_GEN 1844 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410212300210606
    emit_word(W_0994, f);
    // --- WORD 0995 @ 075343 ---
// GENERATED/FROM-LST ra.lst:2021 N_GEN 1845 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/FROM-LST ra.lst:2022 N_GEN 1846 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015061463170535
    emit_word(W_0995, f);
    // --- WORD 0996 @ 075344 ---
// GENERATED/FROM-LST ra.lst:2023 N_GEN 1847 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2024 N_GEN 1848 КОМАНДА 16 045 0012  СЛИ   М12(М16)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222570450012
    emit_word(W_0996, f);
    // --- WORD 0997 @ 075345 ---
// GENERATED/FROM-LST ra.lst:2026 N_GEN 1849 КОМАНДА 10 31 0000 ПВ ВВЗВ(М10)
// GENERATED/N2 R: +АРФА/ВВЗВ=073045 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000043173045
    emit_word(W_0997, f);
    // --- WORD 0998 @ 075346 ---
// GENERATED/FROM-LST ra.lst:2027 N_GEN 1850 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2028 N_GEN 1851 КОМАНДА 00 011 0000  И     МАССС
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/МАССС=001117 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217700111117
    emit_word(W_0998, f);
    // --- WORD 0999 @ 075347 ---
// GENERATED/FROM-LST ra.lst:2031 N_GEN 1852 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2032 N_GEN 1853 КОМАНДА 06 31  0000  ПВ    ВВПВ(М6)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ВВПВ=073156 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217733173156
    emit_word(W_0999, f);
    // --- WORD 1000 @ 075350 ---
// GENERATED/FROM-LST ra.lst:2033 N_GEN 1854 КОМАНДА 00 27 75572  ПЕ    G75676
// GENERATED/FROM-LST ra.lst:2034 N_GEN 1855 КОМАНДА 16 31  0000  ПВ    ЕNQ(М16)
// GENERATED/N2 R: +АРФА/ЕNQ=070277 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277557273170277
    emit_word(W_1000, f);
    // --- WORD 1001 @ 075351 ---
// GENERATED/FROM-LST ra.lst:2035 N_GEN 1856 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/FROM-LST ra.lst:2036 N_GEN 1857 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010031553171077
    emit_word(W_1001, f);
    // --- WORD 1002 @ 075352 ---
// GENERATED/FROM-LST ra.lst:2037 N_GEN 1858 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2038 N_GEN 1859 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171625
    emit_word(W_1002, f);
    // --- WORD 1003 @ 075353 ---
// GENERATED/FROM-LST ra.lst:2039 N_GEN 1860 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2040 N_GEN 1861 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222564100003
    emit_word(W_1003, f);
    // --- WORD 1004 @ 075354 ---
// GENERATED/FROM-LST ra.lst:2041 N_GEN 1862 КОМАНДА 00 011 0000  И     Е24П22
// GENERATED/FROM-LST ra.lst:2042 N_GEN 1863 КОМАНДА 00 26 75560  ПО    G75664
// GENERATED/N2 L: +КОМАР/Е24П22=000437 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043702675560
    emit_word(W_1004, f);
    // --- WORD 1005 @ 075355 ---
// GENERATED/FROM-LST ra.lst:2043 N_GEN 1864 КОМАНДА 15 044 0003  УИИ   М3(М15)
// GENERATED/FROM-LST ra.lst:2044 N_GEN 1865 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/N2 R: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444000334102225
    emit_word(W_1005, f);
    // --- WORD 1006 @ 075356 ---
// GENERATED/FROM-LST ra.lst:2046 N_GEN 1866 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000057171037
    emit_word(W_1006, f);
    // --- WORD 1007 @ 075357 ---
// GENERATED/FROM-LST ra.lst:2047 N_GEN 1867 КОМАНДА 03 044 0015  УИИ   М15(М3)
// GENERATED/FROM-LST ra.lst:2048 N_GEN 1868 КОМАНДА 00 010 0000  СЧ    ПВТТОМ
// GENERATED/N2 R: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1444001500101202
    emit_word(W_1007, f);
    // --- WORD 1008 @ 075360 ---
// GENERATED/FROM-LST ra.lst:2049 N_GEN 1869 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST ra.lst:2050 N_GEN 1870 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040400360130
    emit_word(W_1008, f);
    // --- WORD 1009 @ 075361 ---
// GENERATED/FROM-LST ra.lst:2051 N_GEN 1871 КОМАНДА 15 015 0000 ИЛИ БОББЮД(М15)
// GENERATED/FROM-LST ra.lst:2052 N_GEN 1872 КОМАНДА 15 000 0000 ЗП БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 50000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6415000564000005
    emit_word(W_1009, f);
    // --- WORD 1010 @ 075362 ---
// GENERATED/FROM-LST ra.lst:2053 N_GEN 1873 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:2054 N_GEN 1874 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207500110402
    emit_word(W_1010, f);
    // --- WORD 1011 @ 075363 ---
// GENERATED/FROM-LST ra.lst:2055 N_GEN 1875 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST ra.lst:2056 N_GEN 1876 КОМАНДА 15 015 0000 ИЛИ ДАТЫ(М15)
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013264150012
    emit_word(W_1011, f);
    // --- WORD 1012 @ 075364 ---
// GENERATED/FROM-LST ra.lst:2057 N_GEN 1877 КОМАНДА 15 000 0000 ЗП ДАТЫ(М15)
// GENERATED/FROM-LST ra.lst:2058 N_GEN 1878 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400001234102075
    emit_word(W_1012, f);
    // --- WORD 1013 @ 075365 ---
// GENERATED/FROM-LST ra.lst:2059 N_GEN 1879 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:2060 N_GEN 1880 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046500360104
    emit_word(W_1013, f);
    // --- WORD 1014 @ 075366 ---
// GENERATED/FROM-LST ra.lst:2061 N_GEN 1881 КОМАНДА 15 015 0000 ИЛИ ДАТЫ(М15)
// GENERATED/FROM-LST ra.lst:2062 N_GEN 1882 КОМАНДА 15 000 0000 ЗП ДАТЫ(М15)
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 50000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6415001264000012
    emit_word(W_1014, f);
    // --- WORD 1015 @ 075367 ---
// GENERATED/FROM-LST ra.lst:2063 N_GEN 1883 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2064 N_GEN 1884 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170616
    emit_word(W_1015, f);
    // --- WORD 1016 @ 075370 ---
// GENERATED/FROM-LST ra.lst:2065 N_GEN 1885 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2066 N_GEN 1886 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217700360050
    emit_word(W_1016, f);
    // --- WORD 1017 @ 075371 ---
// GENERATED/FROM-LST ra.lst:2067 N_GEN 1887 КОМАНДА 15 24 0000 УИА НЗНЕР(М15)
// GENERATED/FROM-LST ra.lst:2068 N_GEN 1888 КОМАНДА 17 24 0000 УИА ВВОА(М17)
// GENERATED/N2 L: +КОМАР/НЗНЕР=000004 +extra 00000
// GENERATED/N2 R: +АРФА/ВВОА=072564 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000476472564
    emit_word(W_1017, f);
    // --- WORD 1018 @ 075372 ---
// GENERATED/FROM-LST ra.lst:2070 N_GEN 1889 КОМАНДА 16 31 0000 ПВ МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073171211
    emit_word(W_1018, f);
    // --- WORD 1019 @ 075373 ---
// GENERATED/FROM-LST ra.lst:2071 N_GEN 1890 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ra.lst:2072 N_GEN 1891 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000053171077
    emit_word(W_1019, f);
    // --- WORD 1020 @ 075374 ---
// GENERATED/FROM-LST ra.lst:2074 N_GEN 1892 КОМАНДА 16 31  0000  ПВ    DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170314
    emit_word(W_1020, f);
    // --- WORD 1021 @ 075375 ---
// GENERATED/FROM-LST ra.lst:2075 N_GEN 1893 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:2076 N_GEN 1894 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207500210606
    emit_word(W_1021, f);
    // --- WORD 1022 @ 075376 ---
// GENERATED/FROM-LST ra.lst:2077 N_GEN 1895 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/FROM-LST ra.lst:2078 N_GEN 1896 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015061463170535
    emit_word(W_1022, f);
    // --- WORD 1023 @ 075377 ---
// GENERATED/FROM-LST ra.lst:2079 N_GEN 1897 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:2080 N_GEN 1898 КОМАНДА 16 010 0000 СЧ НОВО(М16)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207570100006
    emit_word(W_1023, f);
    // --- WORD 1024 @ 075400 ---
// GENERATED/FROM-LST ra.lst:2081 N_GEN 1899 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST ra.lst:2082 N_GEN 1900 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007400110465
    emit_word(W_1024, f);
    // --- WORD 1025 @ 075401 ---
// GENERATED/FROM-LST ra.lst:2083 N_GEN 1901 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST ra.lst:2084 N_GEN 1902 КОМАНДА 16 045 0003  СЛИ   М3(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000370450003
    emit_word(W_1025, f);
    // --- WORD 1026 @ 075402 ---
// GENERATED/FROM-LST ra.lst:2085 N_GEN 1903 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST ra.lst:2086 N_GEN 1904 КОМАНДА 00 020 0000  СБР   МАСДАТ
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСДАТ=000420 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100200420
    emit_word(W_1026, f);
    // --- WORD 1027 @ 075403 ---
// GENERATED/FROM-LST ra.lst:2087 N_GEN 1905 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST ra.lst:2088 N_GEN 1906 КОМАНДА 03 015 0000  ИЛИ   ВРЕК(М3)
// GENERATED/N2 R: +КОМАР/ВРЕК=000007 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013014150007
    emit_word(W_1027, f);
    // --- WORD 1028 @ 075404 ---
// GENERATED/FROM-LST ra.lst:2089 N_GEN 1907 КОМАНДА 03 000 0000  ЗП    ВРЕК(М3)
// GENERATED/FROM-LST ra.lst:2090 N_GEN 1908 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 L: +КОМАР/ВРЕК=000007 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400000700101345
    emit_word(W_1028, f);
    // --- WORD 1029 @ 075405 ---
// GENERATED/FROM-LST ra.lst:2091 N_GEN 1909 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST ra.lst:2092 N_GEN 1910 КОМАНДА 03 015 0000  ИЛИ   ВРЕК(М3)
// GENERATED/N2 R: +КОМАР/ВРЕК=000007 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011614150007
    emit_word(W_1029, f);
    // --- WORD 1030 @ 075406 ---
// GENERATED/FROM-LST ra.lst:2093 N_GEN 1911 КОМАНДА 03 000 0000  ЗП    ВРЕК(М3)
// GENERATED/FROM-LST ra.lst:2096 N_GEN 1912 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +КОМАР/ВРЕК=000007 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400000700100000
    emit_word(W_1030, f);
    // --- WORD 1031 @ 075407 ---
// GENERATED/FROM-LST ra.lst:2097 N_GEN 1913 КОМАНДА 16 000 0000 ЗП НОВО(М16)
// GENERATED/FROM-LST ra.lst:2098 N_GEN 1914 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000000634102075
    emit_word(W_1031, f);
    // --- WORD 1032 @ 075410 ---
// GENERATED/FROM-LST ra.lst:2100 N_GEN 1915 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170616
    emit_word(W_1032, f);
    // === SECTION: G75515 ===
    // --- WORD 1033 @ 075411 ---
// GENERATED/FROM-LST ra.lst:2101 N_GEN 1916 КОМАНДА 00 22 00000  G75515 МОДА
// GENERATED/FROM-LST ra.lst:2102 N_GEN 1917 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_1033, f);
    // === SECTION: G75516 ===
    // --- WORD 1034 @ 075412 ---
// GENERATED/FROM-LST ra.lst:2103 N_GEN 1918 КОМАНДА 07 010 0000 G75516 СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2104 N_GEN 1919 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171625
    emit_word(W_1034, f);
    // --- WORD 1035 @ 075413 ---
// GENERATED/FROM-LST ra.lst:2105 N_GEN 1920 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:2106 N_GEN 1921 КОМАНДА 15 044 0001  УИИ   М1(М15)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204764440001
    emit_word(W_1035, f);
    // --- WORD 1036 @ 075414 ---
// GENERATED/FROM-LST ra.lst:2107 N_GEN 1922 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/FROM-LST ra.lst:2108 N_GEN 1923 КОМАНДА 00 011 0000  И     Е24П22
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П22=000437 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000300110437
    emit_word(W_1036, f);
    // --- WORD 1037 @ 075415 ---
// GENERATED/FROM-LST ra.lst:2109 N_GEN 1924 КОМАНДА 00 27 75420  ПЕ    G75524
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277542002200000
    emit_word(W_1037, f);
    // --- WORD 1038 @ 075416 ---
// GENERATED/FROM-LST ra.lst:2112 N_GEN 1926 КОМАНДА 00 100 5752  ЗП    Х
// GENERATED/FROM-LST ra.lst:2113 N_GEN 1927 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_1038, f);
    // --- WORD 1039 @ 075417 ---
// GENERATED/FROM-LST ra.lst:2114 N_GEN 1928 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:2115 N_GEN 1929 КОМАНДА 00 00  0000  ДК    0,ОШ9999
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077406
    emit_word(W_1039, f);
    // === SECTION: G75524 ===
    // --- WORD 1040 @ 075420 ---
// GENERATED/FROM-LST ra.lst:2116 N_GEN 1930 КОМАНДА 15 012 0000 G75524 НТЖ
// ПАРДЛ(М15)
// GENERATED/FROM-LST ra.lst:2117 N_GEN 1931 КОМАНДА 15 000 0000 ЗП ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 20000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6412000364000003
    emit_word(W_1040, f);
    // --- WORD 1041 @ 075421 ---
// GENERATED/FROM-LST ra.lst:2118 N_GEN 1932 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:2119 N_GEN 1933 КОМАНДА 14 31 0000 ПВ ЗАПИСЬ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204763170621
    emit_word(W_1041, f);
    // === SECTION: G75526 ===
    // --- WORD 1042 @ 075422 ---
// GENERATED/FROM-LST ra.lst:2120 N_GEN 1934 КОМАНДА 00 010 0000 G75526 СЧ
// ЧТПЕРВ
// GENERATED/FROM-LST ra.lst:2121 N_GEN 1935 КОМАНДА 14 31 0000 ПВ ГАШНУ(М14)
// GENERATED/N2 L: +КОМАР/ЧТПЕРВ=000613 +extra 00000
// GENERATED/N2 R: +АРФА/ГАШНУ=071000 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010061363171000
    emit_word(W_1042, f);
    // === SECTION: G75527 ===
    // --- WORD 1043 @ 075423 ---
// GENERATED/FROM-LST ra.lst:2122 N_GEN 1936 КОМАНДА 07 010 0000 G75527 СЧ
// РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2123 N_GEN 1937 КОМАНДА 00 013 0000  СЛЦ   Е6
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6=000367 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217700130367
    emit_word(W_1043, f);
    // --- WORD 1044 @ 075424 ---
// GENERATED/FROM-LST ra.lst:2124 N_GEN 1938 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2125 N_GEN 1939 КОМАНДА 01 25 0000 СЛИА LСВЯЗ(М1)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/LСВЯЗ=000015 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217706500015
    emit_word(W_1044, f);
    // --- WORD 1045 @ 075425 ---
// GENERATED/FROM-LST ra.lst:2126 N_GEN 1940 КОМАНДА 02 37 75236 ЦИКЛ G75342(М2)
// GENERATED/FROM-LST ra.lst:2127 N_GEN 1941 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1377523606500001
    emit_word(W_1045, f);
    // --- WORD 1046 @ 075426 ---
// GENERATED/FROM-LST ra.lst:2128 N_GEN 1942 КОМАНДА 00 012 0000  НТЖ   Е7Е6
// GENERATED/FROM-LST ra.lst:2129 N_GEN 1943 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +КОМАР/Е7Е6=000471 +extra 20000
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012047100130374
    emit_word(W_1046, f);
    // --- WORD 1047 @ 075427 ---
// GENERATED/FROM-LST ra.lst:2130 N_GEN 1944 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2131 N_GEN 1945 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400217700420001
    emit_word(W_1047, f);
    // --- WORD 1048 @ 075430 ---
// GENERATED/FROM-LST ra.lst:2132 N_GEN 1946 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:2133 N_GEN 1947 КОМАНДА 00 27 75235  ПЕ    G75341
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046502775235
    emit_word(W_1048, f);
    // --- WORD 1049 @ 075431 ---
// GENERATED/FROM-LST ra.lst:2134 N_GEN 1948 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:2135 N_GEN 1949 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204763170731
    emit_word(W_1049, f);
    // --- WORD 1050 @ 075432 ---
// GENERATED/FROM-LST ra.lst:2136 N_GEN 1950 КОМАНДА 01 010 0000 СЧ
// ГК-’2000’(М1)
// GENERATED/FROM-LST ra.lst:2137 N_GEN 1951 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ГК
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000000210606
    emit_word(W_1050, f);
    // --- WORD 1051 @ 075433 ---
// GENERATED/FROM-LST ra.lst:2138 N_GEN 1952 КОМАНДА 00 27 75225  ПЕ    G75331
// GENERATED/FROM-LST ra.lst:2139 N_GEN 1953 КОМАНДА 00 010 0000  СЧ    ЧТВТОР
// GENERATED/N2 R: +КОМАР/ЧТВТОР=000614 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277522500100614
    emit_word(W_1051, f);
    // --- WORD 1052 @ 075434 ---
// GENERATED/FROM-LST ra.lst:2141 N_GEN 1954 КОМАНДА 14 31 0000 ПВ ГАШНУ(М14)
// GENERATED/N2 R: +АРФА/ГАШНУ=071000 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063171000
    emit_word(W_1052, f);
    // --- WORD 1053 @ 075435 ---
// GENERATED/FROM-LST ra.lst:2142 N_GEN 1955 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/FROM-LST ra.lst:2143 N_GEN 1956 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010113363170535
    emit_word(W_1053, f);
    // --- WORD 1054 @ 075436 ---
// GENERATED/FROM-LST ra.lst:2144 N_GEN 1957 КОМАНДА 00 000 0000  ЗП    ЧТТВТ
// GENERATED/FROM-LST ra.lst:2145 N_GEN 1958 КОМАНДА 16 22  0000  МОДА  НВТ(М16)
// GENERATED/N2 L: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/N2 R: +КОМАР/НВТ=000004 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000113372200004
    emit_word(W_1054, f);
    // --- WORD 1055 @ 075437 ---
// GENERATED/FROM-LST ra.lst:2146 N_GEN 1959 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1240000002200000
    emit_word(W_1055, f);
    // === SECTION: G75544 ===
    // --- WORD 1056 @ 075440 ---
// GENERATED/FROM-LST ra.lst:2148 N_GEN 1960 КОМАНДА 02 010 0000 G75544 СЧ
// ВТТОМ(М2)
// GENERATED/FROM-LST ra.lst:2149 N_GEN 1961 КОМАНДА 00 012 0000  НТЖ   ПВТТОМ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/ПВТТОМ=001202 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000000121202
    emit_word(W_1056, f);
    // --- WORD 1057 @ 075441 ---
// GENERATED/FROM-LST ra.lst:2150 N_GEN 1962 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST ra.lst:2151 N_GEN 1963 КОМАНДА 00 26 75446  ПО    G75552
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040402675446
    emit_word(W_1057, f);
    // --- WORD 1058 @ 075442 ---
// GENERATED/FROM-LST ra.lst:2152 N_GEN 1964 КОМАНДА 02 25  0000  СЛИА  LВТ(М2)
// GENERATED/FROM-LST ra.lst:2153 N_GEN 1965 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +КОМАР/LВТ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1250000300420002
    emit_word(W_1058, f);
    // --- WORD 1059 @ 075443 ---
// GENERATED/FROM-LST ra.lst:2154 N_GEN 1966 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:2155 N_GEN 1967 КОМАНДА 00 27 75440  ПЕ    G75544
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046502775440
    emit_word(W_1059, f);
    // --- WORD 1060 @ 075444 ---
// GENERATED/FROM-LST ra.lst:2156 N_GEN 1968 КОМАНДА 00 100 5752  ЗП    Х
// GENERATED/FROM-LST ra.lst:2157 N_GEN 1969 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_1060, f);
    // --- WORD 1061 @ 075445 ---
// GENERATED/FROM-LST ra.lst:2158 N_GEN 1970 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:2161 N_GEN 1971 КОМАНДА 00 00  0000  ДК    0,ОШ9999
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077406
    emit_word(W_1061, f);
    // === SECTION: G75552 ===
    // --- WORD 1062 @ 075446 ---
// GENERATED/FROM-LST ra.lst:2162 N_GEN 1972 КОМАНДА 02 010 0000 G75552 СЧ
// ВТТОМ(М2)
// GENERATED/FROM-LST ra.lst:2163 N_GEN 1973 КОМАНДА 00 011 0000  И     Е32
// GENERATED/N2 L: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000000110335
    emit_word(W_1062, f);
    // --- WORD 1063 @ 075447 ---
// GENERATED/FROM-LST ra.lst:2164 N_GEN 1974 КОМАНДА 00 015 0000  ИЛИ   ПВТТОМ
// GENERATED/FROM-LST ra.lst:2165 N_GEN 1975 КОМАНДА 02 000 0000 ЗП ВТТОМ(М2)
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ВТТОМ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015120210000000
    emit_word(W_1063, f);
    // --- WORD 1064 @ 075450 ---
// GENERATED/FROM-LST ra.lst:2166 N_GEN 1976 КОМАНДА 00 010 0000  СЧ    ПСВЕВТ
// GENERATED/FROM-LST ra.lst:2167 N_GEN 1977 КОМАНДА 00 015 0000  ИЛИ   Е24
// GENERATED/N2 L: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010120300150345
    emit_word(W_1064, f);
    // --- WORD 1065 @ 075451 ---
// GENERATED/FROM-LST ra.lst:2168 N_GEN 1978 КОМАНДА 00 012 0000  НТЖ   Е24
// GENERATED/FROM-LST ra.lst:2169 N_GEN 1979 КОМАНДА 00 015 0000  ИЛИ   Е20П18
// GENERATED/N2 L: +КОМАР/Е24=000345 +extra 20000
// GENERATED/N2 R: +КОМАР/Е20П18=000445 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012034500150445
    emit_word(W_1065, f);
    // --- WORD 1066 @ 075452 ---
// GENERATED/FROM-LST ra.lst:2170 N_GEN 1980 КОМАНДА 00 012 0000  НТЖ   Е20П18
// GENERATED/FROM-LST ra.lst:2171 N_GEN 1981 КОМАНДА 02 000 0000 ЗП СВЕВТ(М2)
// GENERATED/N2 L: +КОМАР/Е20П18=000445 +extra 20000
// GENERATED/N2 R: +КОМАР/СВЕВТ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012044510000001
    emit_word(W_1066, f);
    // --- WORD 1067 @ 075453 ---
// GENERATED/FROM-LST ra.lst:2172 N_GEN 1982 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ra.lst:2173 N_GEN 1983 КОМАНДА 00 000 0000  ЗП    ПСВЕВТ
// GENERATED/N2 R: +КОМАР/ПСВЕВТ=001203 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000001203
    emit_word(W_1067, f);
    // --- WORD 1068 @ 075454 ---
// GENERATED/FROM-LST ra.lst:2174 N_GEN 1984 КОМАНДА 00 000 0000  ЗП    ПВТТОМ
// GENERATED/FROM-LST ra.lst:2175 N_GEN 1985 КОМАНДА 00 000 0000  ЗП    ПЗГЛВТ
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/N2 R: +КОМАР/ПЗГЛВТ=001204 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000120200001204
    emit_word(W_1068, f);
    // --- WORD 1069 @ 075455 ---
// GENERATED/FROM-LST ra.lst:2176 N_GEN 1986 КОМАНДА 00 000 0000  ЗП    ПРАЗМ
// GENERATED/FROM-LST ra.lst:2177 N_GEN 1987 КОМАНДА 00 010 0000  СЧ    ЧТТВТ
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТТВТ=001133 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000120500101133
    emit_word(W_1069, f);
    // --- WORD 1070 @ 075456 ---
// GENERATED/FROM-LST ra.lst:2178 N_GEN 1988 КОМАНДА 14 24 75030 УИА G75134(М14)
// GENERATED/FROM-LST ra.lst:2179 N_GEN 1989 КОМАНДА 00 30  0000  ПБ    ЗАПИСЬ
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6247503003070621
    emit_word(W_1070, f);
    // === SECTION: G75563 ===
    // --- WORD 1071 @ 075457 ---
// GENERATED/FROM-LST ra.lst:2180 N_GEN 1990 КОМАНДА 01 010 0000 G75563 СЧ
// БОББЮД(М1)
// GENERATED/FROM-LST ra.lst:2181 N_GEN 1991 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000500110463
    emit_word(W_1071, f);
    // --- WORD 1072 @ 075460 ---
// GENERATED/FROM-LST ra.lst:2182 N_GEN 1992 КОМАНДА 00 27 75423  ПЕ    G75527
// GENERATED/FROM-LST ra.lst:2183 N_GEN 1993 КОМАНДА 01 010 0000 СЧ БОББЮД(М1)
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277542304100005
    emit_word(W_1072, f);
    // --- WORD 1073 @ 075461 ---
// GENERATED/FROM-LST ra.lst:2184 N_GEN 1994 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ra.lst:2185 N_GEN 1995 КОМАНДА 00 012 0000  НТЖ   ПВТТОМ
// GENERATED/N2 R: +КОМАР/ПВТТОМ=001202 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005000121202
    emit_word(W_1073, f);
    // --- WORD 1074 @ 075462 ---
// GENERATED/FROM-LST ra.lst:2186 N_GEN 1996 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST ra.lst:2187 N_GEN 1997 КОМАНДА 00 27 75423  ПЕ    G75527
// GENERATED/N2 L: +КОМАР/Е48П37=000404 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040402775423
    emit_word(W_1074, f);
    // --- WORD 1075 @ 075463 ---
// GENERATED/FROM-LST ra.lst:2188 N_GEN 1998 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/FROM-LST ra.lst:2189 N_GEN 1999 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010031553171077
    emit_word(W_1075, f);
    // --- WORD 1076 @ 075464 ---
// GENERATED/FROM-LST ra.lst:2190 N_GEN 2000 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:2191 N_GEN 2001 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204757171037
    emit_word(W_1076, f);
    // --- WORD 1077 @ 075465 ---
// GENERATED/FROM-LST ra.lst:2192 N_GEN 2002 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST ra.lst:2193 N_GEN 2003 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100110500
    emit_word(W_1077, f);
    // --- WORD 1078 @ 075466 ---
// GENERATED/FROM-LST ra.lst:2194 N_GEN 2004 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST ra.lst:2195 N_GEN 2005 КОМАНДА 01 015 0000 ИЛИ ПАРДЛ(М1)
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005304150003
    emit_word(W_1078, f);
    // --- WORD 1079 @ 075467 ---
// GENERATED/FROM-LST ra.lst:2196 N_GEN 2006 КОМАНДА 01 000 0000 ЗП ПАРДЛ(М1)
// GENERATED/FROM-LST ra.lst:2197 N_GEN 2007 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400000300110453
    emit_word(W_1079, f);
    // --- WORD 1080 @ 075470 ---
// GENERATED/FROM-LST ra.lst:2198 N_GEN 2008 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:2199 N_GEN 2009 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400207534102047
    emit_word(W_1080, f);
    // --- WORD 1081 @ 075471 ---
// GENERATED/FROM-LST ra.lst:2201 N_GEN 2010 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170616
    emit_word(W_1081, f);
    // --- WORD 1082 @ 075472 ---
// GENERATED/FROM-LST ra.lst:2202 N_GEN 2011 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2203 N_GEN 2012 КОМАНДА 07 000 0000  ЗП    РАЯ2(М7)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ2=002123 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217734002123
    emit_word(W_1082, f);
    // --- WORD 1083 @ 075473 ---
// GENERATED/FROM-LST ra.lst:2204 N_GEN 2013 КОМАНДА 00 010 0000  СЧ    ПЗГЛВТ
// GENERATED/FROM-LST ra.lst:2205 N_GEN 2014 КОМАНДА 00 011 0000  И     Е23П21
// GENERATED/N2 L: +КОМАР/ПЗГЛВТ=001204 +extra 00000
// GENERATED/N2 R: +КОМАР/Е23П21=000442 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010120400110442
    emit_word(W_1083, f);
    // --- WORD 1084 @ 075474 ---
// GENERATED/FROM-LST ra.lst:2206 N_GEN 2015 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ra.lst:2207 N_GEN 2016 КОМАНДА 00 015 0000  ИЛИ   Е18
// GENERATED/N2 R: +КОМАР/Е18=000353 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010100150353
    emit_word(W_1084, f);
    // --- WORD 1085 @ 075475 ---
// GENERATED/FROM-LST ra.lst:2208 N_GEN 2017 КОМАНДА 07 015 0000  ИЛИ   РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:2209 N_GEN 2018 КОМАНДА 00 015 0000  ИЛИ   Е36
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 50000
// GENERATED/N2 R: +КОМАР/Е36=000331 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415207500150331
    emit_word(W_1085, f);
    // --- WORD 1086 @ 075476 ---
// GENERATED/FROM-LST ra.lst:2210 N_GEN 2019 КОМАНДА 17 24 0000 УИА ДАЙМ(М17)
// GENERATED/FROM-LST ra.lst:2211 N_GEN 2020 КОМАНДА 15 24 0000 УИА НЗОБР(М15)
// GENERATED/N2 L: +ОБРАЗ/ДАЙМ=076342 +extra 00000
// GENERATED/N2 R: +КОМАР/НЗОБР=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647634266400002
    emit_word(W_1086, f);
    // --- WORD 1087 @ 075477 ---
// GENERATED/FROM-LST ra.lst:2213 N_GEN 2021 КОМАНДА 16 31 0000 ПВ МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073171211
    emit_word(W_1087, f);
    // --- WORD 1088 @ 075500 ---
// GENERATED/FROM-LST ra.lst:2214 N_GEN 2022 КОМАНДА 00 26 75506  ПО    G75612
// GENERATED/FROM-LST ra.lst:2215 N_GEN 2023 КОМАНДА 00 010 0000  СЧ    Е32
// GENERATED/N2 R: +КОМАР/Е32=000335 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267550600100335
    emit_word(W_1088, f);
    // --- WORD 1089 @ 075501 ---
// GENERATED/FROM-LST ra.lst:2216 N_GEN 2024 КОМАНДА 00 015 0000  ИЛИ   ПВТТОМ
// GENERATED/FROM-LST ra.lst:2217 N_GEN 2025 КОМАНДА 00 000 0000  ЗП    ПВТТОМ
// GENERATED/N2 L: +КОМАР/ПВТТОМ=001202 +extra 50000
// GENERATED/N2 R: +КОМАР/ПВТТОМ=001202 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015120200001202
    emit_word(W_1089, f);
    // --- WORD 1090 @ 075502 ---
// GENERATED/FROM-LST ra.lst:2218 N_GEN 2026 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST ra.lst:2219 N_GEN 2027 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 00000
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010037453171077
    emit_word(W_1090, f);
    // --- WORD 1091 @ 075503 ---
// GENERATED/FROM-LST ra.lst:2220 N_GEN 2028 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2221 N_GEN 2029 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171625
    emit_word(W_1091, f);
    // --- WORD 1092 @ 075504 ---
// GENERATED/FROM-LST ra.lst:2222 N_GEN 2030 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:2223 N_GEN 2031 КОМАНДА 15 044 0001  УИИ   М1(М15)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204764440001
    emit_word(W_1092, f);
    // --- WORD 1093 @ 075505 ---
// GENERATED/FROM-LST ra.lst:2226 N_GEN 2032 КОМАНДА 00 30 75422  ПБ    G75526
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307542202200000
    emit_word(W_1093, f);
    // === SECTION: G75612 ===
    // --- WORD 1094 @ 075506 ---
// GENERATED/FROM-LST ra.lst:2228 N_GEN 2033 КОМАНДА 00 010 0000  G75612 СЧ
// GENERATED/FROM-LST ra.lst:2229 N_GEN 2034 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000053171077
    emit_word(W_1094, f);
    // --- WORD 1095 @ 075507 ---
// GENERATED/FROM-LST ra.lst:2231 N_GEN 2035 КОМАНДА 16 31  0000  ПВ    DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170314
    emit_word(W_1095, f);
    // --- WORD 1096 @ 075510 ---
// GENERATED/FROM-LST ra.lst:2233 N_GEN 2036 КОМАНДА 06 31  0000  ПВ    ВВПА(М6)
// GENERATED/N2 R: +АРФА/ВВПА=073154 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000033173154
    emit_word(W_1096, f);
    // --- WORD 1097 @ 075511 ---
// GENERATED/FROM-LST ra.lst:2234 N_GEN 2037 КОМАНДА 00 27 75602  ПЕ    G75706
// GENERATED/FROM-LST ra.lst:2235 N_GEN 2038 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277560234102177
    emit_word(W_1097, f);
    // --- WORD 1098 @ 075512 ---
// GENERATED/FROM-LST ra.lst:2236 N_GEN 2039 КОМАНДА 00 011 0000  И     МАССС
// GENERATED/FROM-LST ra.lst:2237 N_GEN 2040 КОМАНДА 07 000 0000  ЗП    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/МАССС=001117 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011111734002177
    emit_word(W_1098, f);
    // --- WORD 1099 @ 075513 ---
// GENERATED/FROM-LST ra.lst:2239 N_GEN 2041 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_1099, f);
    // --- WORD 1100 @ 075514 ---
// GENERATED/FROM-LST ra.lst:2240 N_GEN 2042 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:2241 N_GEN 2043 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111463170535
    emit_word(W_1100, f);
    // --- WORD 1101 @ 075515 ---
// GENERATED/FROM-LST ra.lst:2242 N_GEN 2044 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:2243 N_GEN 2045 КОМАНДА 16 044 0004  УИИ   М4(М16)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000111470440004
    emit_word(W_1101, f);
    // --- WORD 1102 @ 075516 ---
// GENERATED/FROM-LST ra.lst:2244 N_GEN 2046 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2245 N_GEN 2047 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171625
    emit_word(W_1102, f);
    // --- WORD 1103 @ 075517 ---
// GENERATED/FROM-LST ra.lst:2246 N_GEN 2048 КОМАНДА 07 000 0000  ЗП    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:2247 N_GEN 2049 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400204700100221
    emit_word(W_1103, f);
    // --- WORD 1104 @ 075520 ---
// GENERATED/FROM-LST ra.lst:2248 N_GEN 2050 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST ra.lst:2249 N_GEN 2051 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050000400016
    emit_word(W_1104, f);
    // --- WORD 1105 @ 075521 ---
// GENERATED/FROM-LST ra.lst:2250 N_GEN 2052 КОМАНДА 16 045 0004  СЛИ   М4(М16)
// GENERATED/FROM-LST ra.lst:2251 N_GEN 2053 КОМАНДА 15 010 0000 СЧ ПАРДЛ(М15)
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7045000464100003
    emit_word(W_1105, f);
    // --- WORD 1106 @ 075522 ---
// GENERATED/FROM-LST ra.lst:2252 N_GEN 2054 КОМАНДА 00 011 0000  И     Е24П22
// GENERATED/FROM-LST ra.lst:2253 N_GEN 2055 КОМАНДА 00 27 75525  ПЕ    G75631
// GENERATED/N2 L: +КОМАР/Е24П22=000437 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043702775525
    emit_word(W_1106, f);
    // --- WORD 1107 @ 075523 ---
// GENERATED/FROM-LST ra.lst:2254 N_GEN 2056 КОМАНДА 00 100 5752  ЗП    Х
// GENERATED/FROM-LST ra.lst:2255 N_GEN 2057 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_1107, f);
    // --- WORD 1108 @ 075524 ---
// GENERATED/FROM-LST ra.lst:2256 N_GEN 2058 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:2257 N_GEN 2059 КОМАНДА 00 00  0000  ДК    0,ОШ9999
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077406
    emit_word(W_1108, f);
    // === SECTION: G75631 ===
    // --- WORD 1109 @ 075525 ---
// GENERATED/FROM-LST ra.lst:2258 N_GEN 2060 КОМАНДА 15 012 0000 G75631 НТЖ
// ПАРДЛ(М15)
// GENERATED/FROM-LST ra.lst:2259 N_GEN 2061 КОМАНДА 15 000 0000 ЗП ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 20000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6412000364000003
    emit_word(W_1109, f);
    // --- WORD 1110 @ 075526 ---
// GENERATED/FROM-LST ra.lst:2260 N_GEN 2062 КОМАНДА 04 010 0000  СЧ    ТОМ1(М4)
// GENERATED/FROM-LST ra.lst:2261 N_GEN 2063 КОМАНДА 15 012 0000 НТЖ БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/ТОМ1=000040 +extra 00000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010004064120005
    emit_word(W_1110, f);
    // --- WORD 1111 @ 075527 ---
// GENERATED/FROM-LST ra.lst:2262 N_GEN 2064 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST ra.lst:2263 N_GEN 2065 КОМАНДА 15 012 0000 НТЖ БОББЮД(М15)
// GENERATED/N2 L: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043064120005
    emit_word(W_1111, f);
    // --- WORD 1112 @ 075530 ---
// GENERATED/FROM-LST ra.lst:2264 N_GEN 2066 КОМАНДА 15 000 0000 ЗП БОББЮД(М15)
// GENERATED/FROM-LST ra.lst:2265 N_GEN 2067 КОМАНДА 15 010 0000 СЧ ДАТЫ(М15)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400000564100012
    emit_word(W_1112, f);
    // --- WORD 1113 @ 075531 ---
// GENERATED/FROM-LST ra.lst:2266 N_GEN 2068 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST ra.lst:2267 N_GEN 2069 КОМАНДА 07 000 0000  ЗП    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011045634002075
    emit_word(W_1113, f);
    // --- WORD 1114 @ 075532 ---
// GENERATED/FROM-LST ra.lst:2268 N_GEN 2070 КОМАНДА 15 012 0000 НТЖ ДАТЫ(М15)
// GENERATED/FROM-LST ra.lst:2269 N_GEN 2071 КОМАНДА 00 015 0000  ИЛИ   Е17
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 20000
// GENERATED/N2 R: +КОМАР/Е17=000354 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6412001200150354
    emit_word(W_1114, f);
    // --- WORD 1115 @ 075533 ---
// GENERATED/FROM-LST ra.lst:2270 N_GEN 2072 КОМАНДА 00 012 0000  НТЖ   Е17
// GENERATED/FROM-LST ra.lst:2271 N_GEN 2073 КОМАНДА 15 000 0000 ЗП ДАТЫ(М15)
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 20000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012035464000012
    emit_word(W_1115, f);
    // --- WORD 1116 @ 075534 ---
// GENERATED/FROM-LST ra.lst:2272 N_GEN 2074 КОМАНДА 07 010 0000  СЧ    РАЯ(М7)
// GENERATED/FROM-LST ra.lst:2273 N_GEN 2075 КОМАНДА 14 31 0000 ПВ ЗАПИСЬ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ=002047 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПИСЬ=070621 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410204763170621
    emit_word(W_1116, f);
    // --- WORD 1117 @ 075535 ---
// GENERATED/FROM-LST ra.lst:2274 N_GEN 2076 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ra.lst:2275 N_GEN 2077 КОМАНДА 04 000 0000  ЗП    ТОМ1(М4)
// GENERATED/N2 R: +КОМАР/ТОМ1=000040 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000020000040
    emit_word(W_1117, f);
    // --- WORD 1118 @ 075536 ---
// GENERATED/FROM-LST ra.lst:2276 N_GEN 2078 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:2277 N_GEN 2079 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111463170616
    emit_word(W_1118, f);
    // --- WORD 1119 @ 075537 ---
// GENERATED/FROM-LST ra.lst:2278 N_GEN 2080 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:2279 N_GEN 2081 КОМАНДА 00 036 0046  СДА   64-26
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207500360046
    emit_word(W_1119, f);
    // --- WORD 1120 @ 075540 ---
// GENERATED/FROM-LST ra.lst:2280 N_GEN 2082 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/FROM-LST ra.lst:2281 N_GEN 2083 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/N2 R: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0021060600150614
    emit_word(W_1120, f);
    // --- WORD 1121 @ 075541 ---
// GENERATED/FROM-LST ra.lst:2283 N_GEN 2084 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170535
    emit_word(W_1121, f);
    // --- WORD 1122 @ 075542 ---
// GENERATED/FROM-LST ra.lst:2284 N_GEN 2085 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2285 N_GEN 2086 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222534102075
    emit_word(W_1122, f);
    // --- WORD 1123 @ 075543 ---
// GENERATED/FROM-LST ra.lst:2286 N_GEN 2087 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST ra.lst:2287 N_GEN 2088 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007400110465
    emit_word(W_1123, f);
    // --- WORD 1124 @ 075544 ---
// GENERATED/FROM-LST ra.lst:2288 N_GEN 2089 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST ra.lst:2291 N_GEN 2090 КОМАНДА 16 045 0010  СЛИ   М10(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001070450010
    emit_word(W_1124, f);
    // --- WORD 1125 @ 075545 ---
// GENERATED/FROM-LST ra.lst:2292 N_GEN 2091 КОМАНДА 11 24 00200 УИА ’200’(М11)
// GENERATED/FROM-LST ra.lst:2293 N_GEN 2092 КОМАНДА 12 31 0000 ПВ ВВОВ(М12)
// GENERATED/N2 R: +АРФА/ВВОВ=072730 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4640020053172730
    emit_word(W_1125, f);
    // --- WORD 1126 @ 075546 ---
// GENERATED/FROM-LST ra.lst:2294 N_GEN 2093 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2295 N_GEN 2094 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170731
    emit_word(W_1126, f);
    // --- WORD 1127 @ 075547 ---
// GENERATED/FROM-LST ra.lst:2296 N_GEN 2095 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:2297 N_GEN 2096 КОМАНДА 00 011 0000  И     ЕРАЗД
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕРАЗД=000371 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010171700110371
    emit_word(W_1127, f);
    // --- WORD 1128 @ 075550 ---
// GENERATED/FROM-LST ra.lst:2298 N_GEN 2097 КОМАНДА 00 26 75556  ПО    G75662
// GENERATED/FROM-LST ra.lst:2299 N_GEN 2098 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267555600101114
    emit_word(W_1128, f);
    // --- WORD 1129 @ 075551 ---
// GENERATED/FROM-LST ra.lst:2301 N_GEN 2099 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170535
    emit_word(W_1129, f);
    // --- WORD 1130 @ 075552 ---
// GENERATED/FROM-LST ra.lst:2302 N_GEN 2100 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:2303 N_GEN 2101 КОМАНДА 00 010 0000  СЧ    Е14П8
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +КОМАР/Е14П8=000462 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000111400100462
    emit_word(W_1130, f);
    // --- WORD 1131 @ 075553 ---
// GENERATED/FROM-LST ra.lst:2304 N_GEN 2102 КОМАНДА 00 012 0000  НТЖ   ШКЭВМ
// GENERATED/FROM-LST ra.lst:2305 N_GEN 2103 КОМАНДА 16 015 0000 ИЛИ ДЛЯЭВМ(М16)
// GENERATED/N2 L: +КОМАР/ШКЭВМ=001056 +extra 20000
// GENERATED/N2 R: +КОМАР/ДЛЯЭВМ=000001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012105670150001
    emit_word(W_1131, f);
    // --- WORD 1132 @ 075554 ---
// GENERATED/FROM-LST ra.lst:2306 N_GEN 2104 КОМАНДА 16 000 0000 ЗП ДЛЯЭВМ(М16)
// GENERATED/FROM-LST ra.lst:2307 N_GEN 2105 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/N2 L: +КОМАР/ДЛЯЭВМ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000000100101114
    emit_word(W_1132, f);
    // --- WORD 1133 @ 075555 ---
// GENERATED/FROM-LST ra.lst:2309 N_GEN 2106 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170616
    emit_word(W_1133, f);
    // === SECTION: G75662 ===
    // --- WORD 1134 @ 075556 ---
// GENERATED/FROM-LST ra.lst:2310 N_GEN 2107 КОМАНДА 00 010 0000 G75662 СЧ
// ЕГТВТА
// GENERATED/FROM-LST ra.lst:2311 N_GEN 2108 КОМАНДА 00 015 0000  ИЛИ   РЕЖИМЫ
// GENERATED/N2 L: +КОМАР/ЕГТВТА=000360 +extra 00000
// GENERATED/N2 R: +КОМАР/РЕЖИМЫ=001717 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010036000151717
    emit_word(W_1134, f);
    // --- WORD 1135 @ 075557 ---
// GENERATED/FROM-LST ra.lst:2312 N_GEN 2109 КОМАНДА 00 000 0000  ЗП    РЕЖИМЫ
// GENERATED/FROM-LST ra.lst:2313 N_GEN 2110 КОМАНДА 00 30 75422  ПБ    G75526
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000171703075422
    emit_word(W_1135, f);
    // === SECTION: G75664 ===
    // --- WORD 1136 @ 075560 ---
// GENERATED/FROM-LST ra.lst:2314 N_GEN 2111 КОМАНДА 07 010 0000 G75664 СЧ
// РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2315 N_GEN 2112 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170731
    emit_word(W_1136, f);
    // --- WORD 1137 @ 075561 ---
// GENERATED/FROM-LST ra.lst:2316 N_GEN 2113 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ra.lst:2317 N_GEN 2114 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000053171077
    emit_word(W_1137, f);
    // === SECTION: G75666 ===
    // --- WORD 1138 @ 075562 ---
// GENERATED/FROM-LST ra.lst:2318 N_GEN 2115 КОМАНДА 11 24 00000 G75666 УИА
// (М11)
// GENERATED/FROM-LST ra.lst:2319 N_GEN 2116 КОМАНДА 16 31  0000  ПВ    DЕQ(М16)
// GENERATED/N2 R: +АРФА/DЕQ=070314 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4640000073170314
    emit_word(W_1138, f);
    // --- WORD 1139 @ 075563 ---
// GENERATED/FROM-LST ra.lst:2320 N_GEN 2117 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/FROM-LST ra.lst:2321 N_GEN 2118 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410207500210606
    emit_word(W_1139, f);
    // --- WORD 1140 @ 075564 ---
// GENERATED/FROM-LST ra.lst:2322 N_GEN 2119 КОМАНДА 00 015 0000  ИЛИ   ЧТВТОР
// GENERATED/FROM-LST ra.lst:2323 N_GEN 2120 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТВТОР=000614 +extra 50000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015061463170535
    emit_word(W_1140, f);
    // --- WORD 1141 @ 075565 ---
// GENERATED/FROM-LST ra.lst:2324 N_GEN 2121 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2325 N_GEN 2122 КОМАНДА 07 010 0000  СЧ    РАЯ1(М7)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ1=002075 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222534102075
    emit_word(W_1141, f);
    // --- WORD 1142 @ 075566 ---
// GENERATED/FROM-LST ra.lst:2326 N_GEN 2123 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST ra.lst:2327 N_GEN 2124 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011046500400010
    emit_word(W_1142, f);
    // --- WORD 1143 @ 075567 ---
// GENERATED/FROM-LST ra.lst:2328 N_GEN 2125 КОМАНДА 16 045 0010  СЛИ   М10(М16)
// GENERATED/FROM-LST ra.lst:2329 N_GEN 2126 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7045001000100000
    emit_word(W_1143, f);
    // --- WORD 1144 @ 075570 ---
// GENERATED/FROM-LST ra.lst:2330 N_GEN 2127 КОМАНДА 16 000 0000 ЗП НОВО(М16)
// GENERATED/FROM-LST ra.lst:2331 N_GEN 2128 КОМАНДА 12 24 75411 УИА G75515(М12)
// GENERATED/N2 L: +КОМАР/НОВО=000006 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000000652475411
    emit_word(W_1144, f);
    // --- WORD 1145 @ 075571 ---
// GENERATED/FROM-LST ra.lst:2332 N_GEN 2129 КОМАНДА 00 30  0000  ПБ    ВВОВ
// GENERATED/N2 L: +АРФА/ВВОВ=072730 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307273002200000
    emit_word(W_1145, f);
    // === SECTION: G75676 ===
    // --- WORD 1146 @ 075572 ---
// GENERATED/FROM-LST ra.lst:2334 N_GEN 2130 КОМАНДА 00 22 00000  G75676 МОДА
// GENERATED/FROM-LST ra.lst:2335 N_GEN 2131 КОМАНДА 12 31 0000 ПВ ЕNQКОН(М12)
// GENERATED/N2 R: +АРФА/ЕNQКОН=071207 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171207
    emit_word(W_1146, f);
    // --- WORD 1147 @ 075573 ---
// GENERATED/FROM-LST ra.lst:2336 N_GEN 2132 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2337 N_GEN 2133 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171625
    emit_word(W_1147, f);
    // --- WORD 1148 @ 075574 ---
// GENERATED/FROM-LST ra.lst:2338 N_GEN 2134 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2339 N_GEN 2135 КОМАНДА 00 010 0000  СЧ    Е24П22
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П22=000437 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222500100437
    emit_word(W_1148, f);
    // --- WORD 1149 @ 075575 ---
// GENERATED/FROM-LST ra.lst:2340 N_GEN 2136 КОМАНДА 15 011 0000 И ПАРДЛ(М15)
// GENERATED/FROM-LST ra.lst:2341 N_GEN 2137 КОМАНДА 15 012 0000 НТЖ ПАРДЛ(М15)
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 10000
// GENERATED/N2 R: +КОМАР/ПАРДЛ=000003 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6411000364120003
    emit_word(W_1149, f);
    // --- WORD 1150 @ 075576 ---
// GENERATED/FROM-LST ra.lst:2342 N_GEN 2138 КОМАНДА 15 000 0000 ЗП ПАРДЛ(М15)
// GENERATED/FROM-LST ra.lst:2343 N_GEN 2139 КОМАНДА 00 010 0000  СЧ    Е16
// GENERATED/N2 L: +КОМАР/ПАРДЛ=000003 +extra 00000
// GENERATED/N2 R: +КОМАР/Е16=000355 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400000300100355
    emit_word(W_1150, f);
    // --- WORD 1151 @ 075577 ---
// GENERATED/FROM-LST ra.lst:2344 N_GEN 2140 КОМАНДА 15 015 0000 ИЛИ ДАТЫ(М15)
// GENERATED/FROM-LST ra.lst:2345 N_GEN 2141 КОМАНДА 15 000 0000 ЗП ДАТЫ(М15)
// GENERATED/N2 L: +КОМАР/ДАТЫ=000012 +extra 50000
// GENERATED/N2 R: +КОМАР/ДАТЫ=000012 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6415001264000012
    emit_word(W_1151, f);
    // --- WORD 1152 @ 075600 ---
// GENERATED/FROM-LST ra.lst:2346 N_GEN 2142 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2347 N_GEN 2143 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170616
    emit_word(W_1152, f);
    // --- WORD 1153 @ 075601 ---
// GENERATED/FROM-LST ra.lst:2348 N_GEN 2144 КОМАНДА 00 30 75562  ПБ    G75666
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307556202200000
    emit_word(W_1153, f);
    // === SECTION: G75706 ===
    // --- WORD 1154 @ 075602 ---
// GENERATED/FROM-LST ra.lst:2350 N_GEN 2145 КОМАНДА 00 22 00000  G75706 МОДА
// GENERATED/FROM-LST ra.lst:2351 N_GEN 2146 КОМАНДА 16 31  0000  ПВ    ЕNQ(М16)
// GENERATED/N2 R: +АРФА/ЕNQ=070277 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170277
    emit_word(W_1154, f);
    // --- WORD 1155 @ 075603 ---
// GENERATED/FROM-LST ra.lst:2352 N_GEN 2147 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/FROM-LST ra.lst:2353 N_GEN 2148 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 00000
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010031553171077
    emit_word(W_1155, f);
    // --- WORD 1156 @ 075604 ---
// GENERATED/FROM-LST ra.lst:2356 N_GEN 2149 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:2357 N_GEN 2150 КОМАНДА 14 31 0000 ПВ ОБММД(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ОБММД=070535 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111463170535
    emit_word(W_1156, f);
    // --- WORD 1157 @ 075605 ---
// GENERATED/FROM-LST ra.lst:2358 N_GEN 2151 КОМАНДА 00 000 0000  ЗП    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:2359 N_GEN 2152 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000111457171037
    emit_word(W_1157, f);
    // --- WORD 1158 @ 075606 ---
// GENERATED/FROM-LST ra.lst:2360 N_GEN 2153 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST ra.lst:2361 N_GEN 2154 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100110500
    emit_word(W_1158, f);
    // --- WORD 1159 @ 075607 ---
// GENERATED/FROM-LST ra.lst:2362 N_GEN 2155 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST ra.lst:2363 N_GEN 2156 КОМАНДА 15 045 0012  СЛИ   М12(М15)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001264450012
    emit_word(W_1159, f);
    // --- WORD 1160 @ 075610 ---
// GENERATED/FROM-LST ra.lst:2364 N_GEN 2157 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2365 N_GEN 2158 КОМАНДА 13 31 0000 ПВ ДАЙГК(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +АРФА/ДАЙГК=071625 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217757171625
    emit_word(W_1160, f);
    // --- WORD 1161 @ 075611 ---
// GENERATED/FROM-LST ra.lst:2366 N_GEN 2159 КОМАНДА 07 000 0000  ЗП    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2367 N_GEN 2160 КОМАНДА 15 044 0011  УИИ   М11(М15)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400222564440011
    emit_word(W_1161, f);
    // --- WORD 1162 @ 075612 ---
// GENERATED/FROM-LST ra.lst:2369 N_GEN 2161 КОМАНДА 13 31 0000 ПВ ЗАПБУЗ(М13)
// GENERATED/N2 R: +АРФА/ЗАПБУЗ=071037 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000057171037
    emit_word(W_1162, f);
    // --- WORD 1163 @ 075613 ---
// GENERATED/FROM-LST ra.lst:2370 N_GEN 2162 КОМАНДА 12 010 0000 СЧ ТОМ1(М12)
// GENERATED/FROM-LST ra.lst:2371 N_GEN 2163 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 L: +КОМАР/ТОМ1=000040 +extra 00000
// GENERATED/N2 R: +КОМАР/Е12П1=000463 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010004000110463
    emit_word(W_1163, f);
    // --- WORD 1164 @ 075614 ---
// GENERATED/FROM-LST ra.lst:2372 N_GEN 2164 КОМАНДА 11 015 0000 ИЛИ БОББЮД(М11)
// GENERATED/FROM-LST ra.lst:2373 N_GEN 2165 КОМАНДА 11 000 0000 ЗП БОББЮД(М11)
// GENERATED/N2 L: +КОМАР/БОББЮД=000005 +extra 50000
// GENERATED/N2 R: +КОМАР/БОББЮД=000005 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4415000544000005
    emit_word(W_1164, f);
    // --- WORD 1165 @ 075615 ---
// GENERATED/FROM-LST ra.lst:2374 N_GEN 2166 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ra.lst:2375 N_GEN 2167 КОМАНДА 12 000 0000 ЗП ТОМ1(М12)
// GENERATED/N2 R: +КОМАР/ТОМ1=000040 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000050000040
    emit_word(W_1165, f);
    // --- WORD 1166 @ 075616 ---
// GENERATED/FROM-LST ra.lst:2376 N_GEN 2168 КОМАНДА 00 010 0000  СЧ    ЧТСЛУЖ
// GENERATED/FROM-LST ra.lst:2377 N_GEN 2169 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/ЧТСЛУЖ=001114 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010111463170616
    emit_word(W_1166, f);
    // --- WORD 1167 @ 075617 ---
// GENERATED/FROM-LST ra.lst:2378 N_GEN 2170 КОМАНДА 07 010 0000  СЧ    РАЯ5(М7)
// GENERATED/FROM-LST ra.lst:2379 N_GEN 2171 КОМАНДА 14 31 0000 ПВ ЗАПОСВ(М14)
// GENERATED/N2 L: +КОМАР/РАЯ5=002225 +extra 00000
// GENERATED/N2 R: +АРФА/ЗАПОСВ=070616 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410222563170616
    emit_word(W_1167, f);
    // --- WORD 1168 @ 075620 ---
// GENERATED/FROM-LST ra.lst:2380 N_GEN 2172 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2381 N_GEN 2173 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217700360050
    emit_word(W_1168, f);
    // --- WORD 1169 @ 075621 ---
// GENERATED/FROM-LST ra.lst:2382 N_GEN 2174 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ra.lst:2383 N_GEN 2175 КОМАНДА 17 24 0000 УИА ВВОА(М17)
// GENERATED/N2 R: +АРФА/ВВОА=072564 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000076472564
    emit_word(W_1169, f);
    // --- WORD 1170 @ 075622 ---
// GENERATED/FROM-LST ra.lst:2385 N_GEN 2176 КОМАНДА 16 31 0000 ПВ МОНСТР(М16)
// GENERATED/N2 R: +АРФА/МОНСТР=071211 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073171211
    emit_word(W_1170, f);
    // --- WORD 1171 @ 075623 ---
// GENERATED/FROM-LST ra.lst:2386 N_GEN 2177 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ra.lst:2387 N_GEN 2178 КОМАНДА 12 31 0000 ПВ КОНТРА(М12)
// GENERATED/N2 R: +АРФА/КОНТРА=071077 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000053171077
    emit_word(W_1171, f);
    // --- WORD 1172 @ 075624 ---
// GENERATED/FROM-LST ra.lst:2388 N_GEN 2179 КОМАНДА 00 30 75412  ПБ    G75516
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307541202200000
    emit_word(W_1172, f);
    // === SECTION: УНОБЛУ ===
    // --- WORD 1173 @ 075625 ---
// GENERATED/FROM-LST ra.lst:2391 N_GEN 2181 КОМАНДА 10 24 0000 УНОБЛУ УИА
// НЕРЕЗА(М10)
// GENERATED/FROM-LST ra.lst:2392 N_GEN 2182 КОМАНДА 00 26  0000  ПО    ХОЗПАР
// GENERATED/N2 L: +НЕРЕЗА/НЕРЕЗА=076000 +extra 00000
// GENERATED/N2 R: +АРФА/ХОЗПАР=072330 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4247600002672330
    emit_word(W_1173, f);
    // --- WORD 1174 @ 075626 ---
// GENERATED/FROM-LST ra.lst:2393 N_GEN 2183 КОМАНДА 07 010 0000  СЧ    РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:2394 N_GEN 2184 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410215163170731
    emit_word(W_1174, f);
    // --- WORD 1175 @ 075627 ---
// GENERATED/FROM-LST ra.lst:2396 N_GEN 2185 КОМАНДА 16 31 0000 ПВ ДАЙЛИС(М16)
// GENERATED/N2 R: +АРФА/ДАЙЛИС=070217 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073170217
    emit_word(W_1175, f);
    // --- WORD 1176 @ 075630 ---
// GENERATED/FROM-LST ra.lst:2397 N_GEN 2186 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ra.lst:2398 N_GEN 2187 КОМАНДА 04 044 0005  УИИ   М5(М4)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000420440005
    emit_word(W_1176, f);
    // --- WORD 1177 @ 075631 ---
// GENERATED/FROM-LST ra.lst:2399 N_GEN 2188 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST ra.lst:2400 N_GEN 2189 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006100150315
    emit_word(W_1177, f);
    // --- WORD 1178 @ 075632 ---
// GENERATED/FROM-LST ra.lst:2401 N_GEN 2190 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST ra.lst:2402 N_GEN 2191 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/N2 L: +КОМАР/РАБ1=002405 +extra 00000
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240536300777
    emit_word(W_1178, f);
    // --- WORD 1179 @ 075633 ---
// GENERATED/FROM-LST ra.lst:2404 N_GEN 2192 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000000652222
    emit_word(W_1179, f);
    // --- WORD 1180 @ 075634 ---
// GENERATED/FROM-LST ra.lst:2405 N_GEN 2193 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ra.lst:2406 N_GEN 2194 КОМАНДА 14 065 0011  Э65   9(М14)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001460650011
    emit_word(W_1180, f);
    // --- WORD 1181 @ 075635 ---
// GENERATED/FROM-LST ra.lst:2407 N_GEN 2195 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:2408 N_GEN 2196 КОМАНДА 14 065 0012  Э65   10(М14)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240460650012
    emit_word(W_1181, f);
    // --- WORD 1182 @ 075636 ---
// GENERATED/FROM-LST ra.lst:2409 N_GEN 2197 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST ra.lst:2410 N_GEN 2198 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/N2 R: +КОМАР/РАБ1=002405 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036004200152405
    emit_word(W_1182, f);
    // --- WORD 1183 @ 075637 ---
// GENERATED/FROM-LST ra.lst:2411 N_GEN 2199 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/FROM-LST ra.lst:2412 N_GEN 2200 КОМАНДА 07 044 0014  УИИ   М14(М7)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015240434440014
    emit_word(W_1183, f);
    // --- WORD 1184 @ 075640 ---
// GENERATED/FROM-LST ra.lst:2413 N_GEN 2201 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:2414 N_GEN 2202 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077736400000
    emit_word(W_1184, f);
    // --- WORD 1185 @ 075641 ---
// GENERATED/FROM-LST ra.lst:2416 N_GEN 2203 КОМАНДА 00 062 0104  Э62   ’104’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000620104
    emit_word(W_1185, f);
    // --- WORD 1186 @ 075642 ---
// GENERATED/FROM-LST ra.lst:2417 N_GEN 2204 КОМАНДА 14 044 0007  УИИ   М7(М14)
// GENERATED/FROM-LST ra.lst:2418 N_GEN 2205 КОМАНДА 00 012 0000  НТЖ   Е15П1
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6044000700120456
    emit_word(W_1186, f);
    // --- WORD 1187 @ 075643 ---
// GENERATED/FROM-LST ra.lst:2421 N_GEN 2206 КОМАНДА 00 26 75646  ПО    G77505
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267564602200000
    emit_word(W_1187, f);
    // --- WORD 1188 @ 075644 ---
// GENERATED/FROM-LST ra.lst:2424 N_GEN 2208 КОМАНДА 00 100 5752  ЗП    Х
// GENERATED/FROM-LST ra.lst:2425 N_GEN 2209 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575200420016
    emit_word(W_1188, f);
    // --- WORD 1189 @ 075645 ---
// GENERATED/FROM-LST ra.lst:2426 N_GEN 2210 КОМАНДА 16 31 75743 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST ra.lst:2427 N_GEN 2211 КОМАНДА 00 00 0000 ДК ’0’,ОШ9999
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7317574300077406
    emit_word(W_1189, f);
    // === SECTION: G77505 ===
    // --- WORD 1190 @ 075646 ---
// GENERATED/FROM-LST ra.lst:2428 N_GEN 2212 КОМАНДА 04 010 0000 G77505 СЧ
// УАДМИН(М4)
// GENERATED/FROM-LST ra.lst:2429 N_GEN 2213 КОМАНДА 00 000 0000  ЗП    АДМИНТ
// GENERATED/N2 L: NO ADDRESS for КОМАР/УАДМИН
// GENERATED/N2 R: +КОМАР/АДМИНТ=002042 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010000000002042
    emit_word(W_1190, f);
    // --- WORD 1191 @ 075647 ---
// GENERATED/FROM-LST ra.lst:2430 N_GEN 2214 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:2431 N_GEN 2215 КОМАНДА 00 000 0000  ЗП    АДМИН-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/АДМИН=004071 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077700004070
    emit_word(W_1191, f);
    // --- WORD 1192 @ 075650 ---
// GENERATED/FROM-LST ra.lst:2432 N_GEN 2216 КОМАНДА 00 010 0000  СЧ    ШИФРЗТ
// GENERATED/FROM-LST ra.lst:2433 N_GEN 2217 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204100110430
    emit_word(W_1192, f);
    // --- WORD 1193 @ 075651 ---
// GENERATED/FROM-LST ra.lst:2434 N_GEN 2218 КОМАНДА 04 015 0000 ИЛИ УШИФРЗ(М4)
// GENERATED/FROM-LST ra.lst:2435 N_GEN 2219 КОМАНДА 00 000 0000  ЗП    ШИФРЗТ
// GENERATED/N2 L: +КОМАР/УШИФРЗ=000001 +extra 50000
// GENERATED/N2 R: +КОМАР/ШИФРЗТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2015000100002041
    emit_word(W_1193, f);
    // --- WORD 1194 @ 075652 ---
// GENERATED/FROM-LST ra.lst:2436 N_GEN 2220 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:2437 N_GEN 2221 КОМАНДА 00 000 0000  ЗП    ШИФРЗ-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/ШИФРЗ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077700004005
    emit_word(W_1194, f);
    // --- WORD 1195 @ 075653 ---
// GENERATED/FROM-LST ra.lst:2438 N_GEN 2222 КОМАНДА 05 25 0000 СЛИА УСВЕВН(М5)
// GENERATED/FROM-LST ra.lst:2439 N_GEN 2223 КОМАНДА 00 23  0000  МОД   АСВОБ
// GENERATED/N2 L: +КОМАР/УСВЕВН=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2650000202302436
    emit_word(W_1195, f);
    // --- WORD 1196 @ 075654 ---
// GENERATED/FROM-LST ra.lst:2440 N_GEN 2224 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1640000002200000
    emit_word(W_1196, f);
    // === SECTION: G77514 ===
    // --- WORD 1197 @ 075655 ---
// GENERATED/FROM-LST ra.lst:2442 N_GEN 2225 КОМАНДА 05 010 0000 G77514 СЧ
// ТАФУОБ(М5)
// GENERATED/FROM-LST ra.lst:2443 N_GEN 2226 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФУОБ
// GENERATED/N2 R: +КОМАР/ВСЕЕД=000375 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000000120375
    emit_word(W_1197, f);
    // --- WORD 1198 @ 075656 ---
// GENERATED/FROM-LST ra.lst:2444 N_GEN 2227 КОМАНДА 00 26 75701  ПО    G77540
// GENERATED/FROM-LST ra.lst:2445 N_GEN 2228 КОМАНДА 00 23  0000  МОД   АКТЛМТ
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267570102302041
    emit_word(W_1198, f);
    // --- WORD 1199 @ 075657 ---
// GENERATED/FROM-LST ra.lst:2446 N_GEN 2229 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST ra.lst:2447 N_GEN 2230 КОМАНДА 01 34 75716 ПИО G77555(М1)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0640000007475716
    emit_word(W_1199, f);
    // --- WORD 1200 @ 075660 ---
// GENERATED/FROM-LST ra.lst:2448 N_GEN 2231 КОМАНДА 01 010 0000 СЧ ЗГЛМЛ(М1)
// GENERATED/FROM-LST ra.lst:2449 N_GEN 2232 КОМАНДА 00 013 0000  СЛЦ   Е2
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 30000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000000130373
    emit_word(W_1200, f);
    // --- WORD 1201 @ 075661 ---
// GENERATED/FROM-LST ra.lst:2450 N_GEN 2233 КОМАНДА 01 000 0000 ЗП ЗГЛМЛ(М1)
// GENERATED/FROM-LST ra.lst:2451 N_GEN 2234 КОМАНДА 01 23 0000 МОД ЗГЛМЛ(М1)
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400000006300000
    emit_word(W_1201, f);
    // --- WORD 1202 @ 075662 ---
// GENERATED/FROM-LST ra.lst:2452 N_GEN 2235 КОМАНДА 01 25 77776  СЛИА  -2(М1)
// GENERATED/FROM-LST ra.lst:2453 N_GEN 2236 КОМАНДА 15 24 00002  УИА   2(М15)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657777666400002
    emit_word(W_1202, f);
    // --- WORD 1203 @ 075663 ---
// GENERATED/FROM-LST ra.lst:2455 N_GEN 2237 КОМАНДА 14 31 0000 ПВ ВСТТАФ(М14)
// GENERATED/N2 R: +АРФА/ВСТТАФ=071334 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063171334
    emit_word(W_1203, f);
    // --- WORD 1204 @ 075664 ---
// GENERATED/FROM-LST ra.lst:2456 N_GEN 2238 КОМАНДА 00 27 75726  ПЕ    G77565
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277572602200000
    emit_word(W_1204, f);
    // === SECTION: G77524 ===
    // --- WORD 1205 @ 075665 ---
// GENERATED/FROM-LST ra.lst:2458 N_GEN 2239 КОМАНДА 01 044 0006 G77524 УИИ
// М6(М1)
// GENERATED/FROM-LST ra.lst:2459 N_GEN 2240 КОМАНДА 05 010 0000 СЧ СВЕУОБ(М5)
// GENERATED/N2 R: +КОМАР/СВЕУОБ=000001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0444000624100001
    emit_word(W_1205, f);
    // --- WORD 1206 @ 075666 ---
// GENERATED/FROM-LST ra.lst:2460 N_GEN 2241 КОМАНДА 00 011 0000  И     Е41
// GENERATED/FROM-LST ra.lst:2461 N_GEN 2242 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/N2 L: +КОМАР/Е41=000324 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011032400360104
    emit_word(W_1206, f);
    // --- WORD 1207 @ 075667 ---
// GENERATED/FROM-LST ra.lst:2462 N_GEN 2243 КОМАНДА 05 015 0000 ИЛИ СВЕУОБ(М5)
// GENERATED/FROM-LST ra.lst:2463 N_GEN 2244 КОМАНДА 00 011 0000  И     МАСБОП
// GENERATED/N2 L: +КОМАР/СВЕУОБ=000001 +extra 50000
// GENERATED/N2 R: +КОМАР/МАСБОП=001112 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2415000100111112
    emit_word(W_1207, f);
    // --- WORD 1208 @ 075670 ---
// GENERATED/FROM-LST ra.lst:2464 N_GEN 2245 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:2465 N_GEN 2246 КОМАНДА 05 010 0000 СЧ ТАФУОБ(М5)
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ТАФУОБ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240424100000
    emit_word(W_1208, f);
    // --- WORD 1209 @ 075671 ---
// GENERATED/FROM-LST ra.lst:2466 N_GEN 2247 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST ra.lst:2467 N_GEN 2248 КОМАНДА 00 015 0000  ИЛИ   РАБ
// GENERATED/N2 R: +КОМАР/РАБ=002404 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013000152404
    emit_word(W_1209, f);
    // --- WORD 1210 @ 075672 ---
// GENERATED/FROM-LST ra.lst:2468 N_GEN 2249 КОМАНДА 00 000 0000  ЗП    РАБ
// GENERATED/FROM-LST ra.lst:2469 N_GEN 2250 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000240400110430
    emit_word(W_1210, f);
    // --- WORD 1211 @ 075673 ---
// GENERATED/FROM-LST ra.lst:2470 N_GEN 2251 КОМАНДА 00 012 0000  НТЖ   РАБ
// GENERATED/FROM-LST ra.lst:2471 N_GEN 2252 КОМАНДА 00 011 0000  И     МАСУПР
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 20000
// GENERATED/N2 R: +КОМАР/МАСУПР=002443 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012240400112443
    emit_word(W_1211, f);
    // --- WORD 1212 @ 075674 ---
// GENERATED/FROM-LST ra.lst:2473 N_GEN 2253 КОМАНДА 12 31 0000 ПВ ВКЛВОС(М12)
// GENERATED/N2 R: +АРФА/ВКЛВОС=071427 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000053171427
    emit_word(W_1212, f);
    // --- WORD 1213 @ 075675 ---
// GENERATED/FROM-LST ra.lst:2474 N_GEN 2254 КОМАНДА 00 26 75726  ПО    G77565
// GENERATED/FROM-LST ra.lst:2475 N_GEN 2255 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267572600420003
    emit_word(W_1213, f);
    // --- WORD 1214 @ 075676 ---
// GENERATED/FROM-LST ra.lst:2476 N_GEN 2256 КОМАНДА 00 000 0000  ЗП    АСВОБ
// GENERATED/FROM-LST ra.lst:2477 N_GEN 2257 КОМАНДА 05 010 0000 СЧ СДВУОБ(М5)
// GENERATED/N2 L: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/N2 R: +КОМАР/СДВУОБ=000002 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000243624100002
    emit_word(W_1214, f);
    // --- WORD 1215 @ 075677 ---
// GENERATED/FROM-LST ra.lst:2478 N_GEN 2258 КОМАНДА 06 000 0000 ЗП СДВМЛ(М6)
// GENERATED/FROM-LST ra.lst:2479 N_GEN 2259 КОМАНДА 05 25 0000 СЛИА LУОБЛ(М5)
// GENERATED/N2 L: +КОМАР/СДВМЛ=000001 +extra 00000
// GENERATED/N2 R: +КОМАР/LУОБЛ=000003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000000126500003
    emit_word(W_1215, f);
    // --- WORD 1216 @ 075700 ---
// GENERATED/FROM-LST ra.lst:2480 N_GEN 2260 КОМАНДА 00 30 75655  ПБ    G77514
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307565502200000
    emit_word(W_1216, f);
    // === SECTION: G77540 ===
    // --- WORD 1217 @ 075701 ---
// GENERATED/FROM-LST ra.lst:2482 N_GEN 2261 КОМАНДА 00 042 0004 G77540 СЧИ М4
// GENERATED/FROM-LST ra.lst:2483 N_GEN 2262 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000400360054
    emit_word(W_1217, f);
    // --- WORD 1218 @ 075702 ---
// GENERATED/FROM-LST ra.lst:2487 N_GEN 2263 КОМАНДА 14 31 0000 ПВ ОСВЗОН(М14)
// GENERATED/N2 R: +АРФА/ОСВЗОН=070731 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063170731
    emit_word(W_1218, f);
    // --- WORD 1219 @ 075703 ---
// GENERATED/FROM-LST ra.lst:2488 N_GEN 2264 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:2489 N_GEN 2265 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077756400000
    emit_word(W_1219, f);
    // --- WORD 1220 @ 075704 ---
// GENERATED/FROM-LST ra.lst:2491 N_GEN 2266 КОМАНДА 00 065 0000  Э65   ШККТ
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000000653315
    emit_word(W_1220, f);
    // --- WORD 1221 @ 075705 ---
// GENERATED/FROM-LST ra.lst:2492 N_GEN 2267 КОМАНДА 13 011 0000 И Е48-1(М13)
// GENERATED/FROM-LST ra.lst:2493 N_GEN 2268 КОМАНДА 00 26 75711  ПО    G77550
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5411031402675711
    emit_word(W_1221, f);
    // --- WORD 1222 @ 075706 ---
// GENERATED/FROM-LST ra.lst:2494 N_GEN 2269 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/FROM-LST ra.lst:2495 N_GEN 2270 КОМАНДА 13 012 0000 НТЖ УПРО-1(М13)
// GENERATED/N2 L: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/N2 R: +КОМАР/УПРО=004154 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410217754124153
    emit_word(W_1222, f);
    // --- WORD 1223 @ 075707 ---
// GENERATED/FROM-LST ra.lst:2496 N_GEN 2271 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST ra.lst:2497 N_GEN 2272 КОМАНДА 13 012 0000 НТЖ УПРО-1(М13)
// GENERATED/N2 L: +КОМАР/Е48П25=000400 +extra 10000
// GENERATED/N2 R: +КОМАР/УПРО=004154 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011040054124153
    emit_word(W_1223, f);
    // --- WORD 1224 @ 075710 ---
// GENERATED/FROM-LST ra.lst:2498 N_GEN 2273 КОМАНДА 13 000 0000 ЗП УПРО-1(М13)
// GENERATED/FROM-LST ra.lst:2499 N_GEN 2274 КОМАНДА 00 30  0000  ПБ    ОТВЗАД
// GENERATED/N2 L: +КОМАР/УПРО=004154 -literal 00001 +extra 00000
// GENERATED/N2 R: +АРФА/ОТВЗАД=070104 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5400415303070104
    emit_word(W_1224, f);
    // === SECTION: G77550 ===
    // --- WORD 1225 @ 075711 ---
// GENERATED/FROM-LST ra.lst:2500 N_GEN 2275 КОМАНДА 13 010 0000 G77550 СЧ
// УПРО-1(М13)
// GENERATED/FROM-LST ra.lst:2501 N_GEN 2276 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КОМАР/УПРО=004154 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е24П1=000430 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410415300110430
    emit_word(W_1225, f);
    // --- WORD 1226 @ 075712 ---
// GENERATED/FROM-LST ra.lst:2502 N_GEN 2277 КОМАНДА 13 000 0000 ЗП УПРО-1(М13)
// GENERATED/FROM-LST ra.lst:2503 N_GEN 2278 КОМАНДА 07 010 0000  СЧ    РАЯ4(М7)
// GENERATED/N2 L: +КОМАР/УПРО=004154 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/РАЯ4=002177 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5400415334102177
    emit_word(W_1226, f);
    // --- WORD 1227 @ 075713 ---
// GENERATED/FROM-LST ra.lst:2505 N_GEN 2279 КОМАНДА 13 31 0000 ПВ ДАЙГКЛ(М13)
// GENERATED/N2 R: +АРФА/ДАЙГКЛ=071624 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000057171624
    emit_word(W_1227, f);
    // --- WORD 1228 @ 075714 ---
// GENERATED/FROM-LST ra.lst:2506 N_GEN 2280 КОМАНДА 07 000 0000  ЗП    РАЯ3(М7)
// GENERATED/FROM-LST ra.lst:2507 N_GEN 2281 КОМАНДА 15 044 0013  УИИ   М13(М15)
// GENERATED/N2 L: +КОМАР/РАЯ3=002151 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400215164440013
    emit_word(W_1228, f);
    // --- WORD 1229 @ 075715 ---
// GENERATED/FROM-LST ra.lst:2508 N_GEN 2282 КОМАНДА 00 30  0000  ПБ    НЕРЕЗА
// GENERATED/N2 L: +НЕРЕЗА/НЕРЕЗА=076000 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307600002200000
    emit_word(W_1229, f);
    // === SECTION: G77555 ===
    // --- WORD 1230 @ 075716 ---
// GENERATED/FROM-LST ra.lst:2510 N_GEN 2283 КОМАНДА 03 044 0001 G77555 УИИ
// М1(М3)
// GENERATED/FROM-LST ra.lst:2511 N_GEN 2284 КОМАНДА 15 24 00003  УИА   3(М15)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1444000166400003
    emit_word(W_1230, f);
    // --- WORD 1231 @ 075717 ---
// GENERATED/FROM-LST ra.lst:2513 N_GEN 2285 КОМАНДА 14 31 0000 ПВ ВСТТАФ(М14)
// GENERATED/N2 R: +АРФА/ВСТТАФ=071334 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000063171334
    emit_word(W_1231, f);
    // --- WORD 1232 @ 075720 ---
// GENERATED/FROM-LST ra.lst:2514 N_GEN 2286 КОМАНДА 00 27 74317  ПЕ    ЖДИ
// GENERATED/FROM-LST ra.lst:2515 N_GEN 2287 КОМАНДА 00 010 0000  СЧ    В3
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277431700100475
    emit_word(W_1232, f);
    // --- WORD 1233 @ 075721 ---
// GENERATED/FROM-LST ra.lst:2516 N_GEN 2288 КОМАНДА 00 015 0000  ИЛИ   Е16
// GENERATED/FROM-LST ra.lst:2517 N_GEN 2289 КОМАНДА 01 000 0000 ЗП ЗГЛМЛ(М1)
// GENERATED/N2 L: +КОМАР/Е16=000355 +extra 50000
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015035504000000
    emit_word(W_1233, f);
    // --- WORD 1234 @ 075722 ---
// GENERATED/FROM-LST ra.lst:2518 N_GEN 2290 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST ra.lst:2519 N_GEN 2291 КОМАНДА 00 010 0000  СЧ    АСВОБ
// GENERATED/N2 R: +КОМАР/АСВОБ=002436 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0650000100102436
    emit_word(W_1234, f);
    // --- WORD 1235 @ 075723 ---
// GENERATED/FROM-LST ra.lst:2520 N_GEN 2292 КОМАНДА 00 015 0000  ИЛИ   АКТЛМТ
// GENERATED/FROM-LST ra.lst:2521 N_GEN 2293 КОМАНДА 00 000 0000  ЗП    АКТЛМТ
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 50000
// GENERATED/N2 R: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015204100002041
    emit_word(W_1235, f);
    // --- WORD 1236 @ 075724 ---
// GENERATED/FROM-LST ra.lst:2522 N_GEN 2294 КОМАНДА 07 23 0000 МОД ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST ra.lst:2523 N_GEN 2295 КОМАНДА 00 000 0000  ЗП    АКТЛМЛ-1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/АКТЛМЛ=004006 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630077700004005
    emit_word(W_1236, f);
    // --- WORD 1237 @ 075725 ---
// GENERATED/FROM-LST ra.lst:2524 N_GEN 2296 КОМАНДА 00 30 75665  ПБ    G77524
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307566502200000
    emit_word(W_1237, f);
    // === SECTION: G77565 ===
    // --- WORD 1238 @ 075726 ---
// GENERATED/FROM-LST ra.lst:2526 N_GEN 2297 КОМАНДА 00 23 0000 G77565 МОД
// АКТЛМТ
// GENERATED/FROM-LST ra.lst:2527 N_GEN 2298 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/N2 L: +КОМАР/АКТЛМТ=002041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230204172400000
    emit_word(W_1238, f);
    // --- WORD 1239 @ 075727 ---
// GENERATED/FROM-LST ra.lst:2528 N_GEN 2299 КОМАНДА 16 010 0000 СЧ ЗГЛМЛ(М16)
// GENERATED/FROM-LST ra.lst:2529 N_GEN 2300 КОМАНДА 00 005 0000  ВЧ    Е2
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/N2 R: +КОМАР/Е2=000373 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000050373
    emit_word(W_1239, f);
    // --- WORD 1240 @ 075730 ---
// GENERATED/FROM-LST ra.lst:2530 N_GEN 2301 КОМАНДА 16 000 0000 ЗП ЗГЛМЛ(М16)
// GENERATED/FROM-LST ra.lst:2531 N_GEN 2302 КОМАНДА 00 30 74317  ПБ    ЖДИ
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000000003074317
    emit_word(W_1240, f);
    // === SECTION: АВОСТ ===
    // --- WORD 1241 @ 075731 ---
// GENERATED/FROM-LST ra.lst:2534 N_GEN 2305 КОМАНДА 00 100 5752  АВОСТ  ЗП    Х
// GENERATED/FROM-LST ra.lst:2535 N_GEN 2306 КОМАНДА 00 010 0000  СЧ    ИПЗСОБ+3
// GENERATED/N2 R: +КОМАР/ИПЗСОБ=000664 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100575200100667
    emit_word(W_1241, f);
    // --- WORD 1242 @ 075732 ---
// GENERATED/FROM-LST ra.lst:2536 N_GEN 2307 КОМАНДА 00 100 5753  ЗП    D75753
// GENERATED/FROM-LST ra.lst:2537 N_GEN 2308 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/N2 R: +КОМАР/ГУС=001041 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100575302301041
    emit_word(W_1242, f);
    // --- WORD 1243 @ 075733 ---
// GENERATED/FROM-LST ra.lst:2539 N_GEN 2309 КОМАНДА 00 065 0044  Э65   36
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000650044
    emit_word(W_1243, f);
    // --- WORD 1244 @ 075734 ---
// GENERATED/FROM-LST ra.lst:2540 N_GEN 2310 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST ra.lst:2541 N_GEN 2311 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015100400016
    emit_word(W_1244, f);
    // --- WORD 1245 @ 075735 ---
// GENERATED/FROM-LST ra.lst:2542 N_GEN 2312 КОМАНДА 00 100 5771  ЗП    D75771
// GENERATED/FROM-LST ra.lst:2543 N_GEN 2313 КОМАНДА 16 25 0000 СЛИА
// -СНОПЕР(М16)
// GENERATED/N2 R: -АРФА/СНОПЕР=000023 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100577172577755
    emit_word(W_1245, f);
    // --- WORD 1246 @ 075736 ---
// GENERATED/FROM-LST ra.lst:2544 N_GEN 2314 КОМАНДА 16 35 75740 ПИНО
// G75740(М16)
// GENERATED/FROM-LST ra.lst:2545 N_GEN 2315 КОМАНДА 00 065 0000  Э65   ТРЕГ1
// GENERATED/N2 R: +СОСТАВ/ТРЕГ1=000001 +extra 50000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7357574000650001
    emit_word(W_1246, f);
    // --- WORD 1247 @ 075737 ---
// GENERATED/FROM-LST ra.lst:2546 N_GEN 2316 КОМАНДА 00 011 0000  И     Е23
// GENERATED/FROM-LST ra.lst:2547 N_GEN 2317 КОМАНДА 00 26 75742  ПО    КОНЕЦ
// GENERATED/N2 L: +КОМАР/Е23=000346 +extra 10000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011034602675742
    emit_word(W_1247, f);
    // === SECTION: G75740 ===
    // --- WORD 1248 @ 075740 ---
// GENERATED/FROM-LST ra.lst:2548 N_GEN 2318 КОМАНДА 00 042 0017 G75740 СЧИ М17
// GENERATED/FROM-LST ra.lst:2551 N_GEN 2319 КОМАНДА 00 100 5772  ЗП    D75772
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001701005772
    emit_word(W_1248, f);
    // --- WORD 1249 @ 075741 ---
// GENERATED/FROM-LST ra.lst:2552 N_GEN 2320 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST ra.lst:2553 N_GEN 2321 КОМАНДА 00 30 75747  ПБ    G75747
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640000003075747
    emit_word(W_1249, f);
    // === SECTION: КОНЕЦ ===
    // --- WORD 1250 @ 075742 ---
// GENERATED/FROM-LST ra.lst:2554 N_GEN 2322 КОМАНДА 00 22 00000  КОНЕЦ  МОДА
// GENERATED/FROM-LST ra.lst:2555 N_GEN 2323 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000740000
    emit_word(W_1250, f);
    // === SECTION: АРХОШ ===
    // --- WORD 1251 @ 075743 ---
// GENERATED/FROM-LST ra.lst:2556 N_GEN 2324 КОМАНДА 00 100 5771 АРХОШ ЗП D75771
// GENERATED/FROM-LST ra.lst:2557 N_GEN 2325 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100577100420016
    emit_word(W_1251, f);
    // --- WORD 1252 @ 075744 ---
// GENERATED/FROM-LST ra.lst:2558 N_GEN 2326 КОМАНДА 00 100 5753  ЗП    D75753
// GENERATED/FROM-LST ra.lst:2559 N_GEN 2327 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100575300420017
    emit_word(W_1252, f);
    // --- WORD 1253 @ 075745 ---
// GENERATED/FROM-LST ra.lst:2560 N_GEN 2328 КОМАНДА 00 100 5772  ЗП    D75772
// GENERATED/FROM-LST ra.lst:2561 N_GEN 2329 КОМАНДА 16 23 77777  МОД   -1(М16)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100577272377777
    emit_word(W_1253, f);
    // --- WORD 1254 @ 075746 ---
// GENERATED/FROM-LST ra.lst:2562 N_GEN 2330 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640000002200000
    emit_word(W_1254, f);
    // === SECTION: G75747 ===
    // --- WORD 1255 @ 075747 ---
// GENERATED/FROM-LST ra.lst:2564 N_GEN 2331 КОМАНДА 00 22 00000  G75747 МОДА
// GENERATED/FROM-LST ra.lst:2565 N_GEN 2332 КОМАНДА 00 053 0013  Э53   ’13’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000530013
    emit_word(W_1255, f);
    // --- WORD 1256 @ 075750 ---
// GENERATED/FROM-LST ra.lst:2567 N_GEN 2333 КОМАНДА 00 070 0000  Э70   ЧТГИД
// GENERATED/N2 R: +АРФА/ЧТГИД=070013 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000001700013
    emit_word(W_1256, f);
    // --- WORD 1257 @ 075751 ---
// GENERATED/FROM-LST ra.lst:2568 N_GEN 2334 КОМАНДА 00 30  0000  ПБ    ОШАРЬ
// GENERATED/N2 L: +ГИДРА/ОШАРЬ=077316 +extra 00000
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307731602200000
    emit_word(W_1257, f);
    // === SECTION: Х ===
    // --- WORD 1258 @ 075752 ---
// GENERATED/FROM-LST ra.lst:2570 N_GEN 2335 КОМАНДА 0000000000 000000 Х КОНД
// В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1258, f);
    // === SECTION: D75753 ===
    // --- WORD 1259 @ 075753 ---
// GENERATED/FROM-LST ra.lst:2571 N_GEN 2336 КОМАНДА 0000000000 000000 D75753
// КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1259, f);
    // --- WORD 1260 @ 075754 ---
// GENERATED/FROM-LST ra.lst:2572 N_GEN 2337 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1260, f);
    // --- WORD 1261 @ 075755 ---
// GENERATED/FROM-LST ra.lst:2573 N_GEN 2338 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1261, f);
    // --- WORD 1262 @ 075756 ---
// GENERATED/FROM-LST ra.lst:2574 N_GEN 2339 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1262, f);
    // --- WORD 1263 @ 075757 ---
// GENERATED/FROM-LST ra.lst:2575 N_GEN 2340 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1263, f);
    // --- WORD 1264 @ 075760 ---
// GENERATED/FROM-LST ra.lst:2576 N_GEN 2341 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1264, f);
    // --- WORD 1265 @ 075761 ---
// GENERATED/FROM-LST ra.lst:2577 N_GEN 2342 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1265, f);
    // --- WORD 1266 @ 075762 ---
// GENERATED/FROM-LST ra.lst:2578 N_GEN 2343 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1266, f);
    // --- WORD 1267 @ 075763 ---
// GENERATED/FROM-LST ra.lst:2579 N_GEN 2344 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1267, f);
    // --- WORD 1268 @ 075764 ---
// GENERATED/FROM-LST ra.lst:2580 N_GEN 2345 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1268, f);
    // --- WORD 1269 @ 075765 ---
// GENERATED/FROM-LST ra.lst:2581 N_GEN 2346 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1269, f);
    // --- WORD 1270 @ 075766 ---
// GENERATED/FROM-LST ra.lst:2582 N_GEN 2347 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1270, f);
    // --- WORD 1271 @ 075767 ---
// GENERATED/FROM-LST ra.lst:2583 N_GEN 2348 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1271, f);
    // --- WORD 1272 @ 075770 ---
// GENERATED/FROM-LST ra.lst:2584 N_GEN 2349 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1272, f);
    // === SECTION: D75771 ===
    // --- WORD 1273 @ 075771 ---
// GENERATED/FROM-LST ra.lst:2585 N_GEN 2350 КОМАНДА 0000000000 000000 D75771
// КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1273, f);
    // === SECTION: D75772 ===
    // --- WORD 1274 @ 075772 ---
// GENERATED/FROM-LST ra.lst:2586 N_GEN 2351 КОМАНДА 0000000000 000000 D75772
// КОНД В’0’
// GENERATED/FROM-LST: no ra.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_1274, f);
    fclose(f);
    return 0;
}
