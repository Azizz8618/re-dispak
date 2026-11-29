// dmlmb_readable.c - editable C source for ДМЛМБ (core2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/dmlmb.lst
// SHA256 LST : bc6fc287e685cbaf767fa547da5228639c07bea95c732bf2ad042bd738463183
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/dmlmb.be
// SHA256 BE  : e43f4e0ff44f55d88be21bd27dc6b909a7da0b90d084e8d1d193e6a33e277d7f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/dmlmb.be.tab
// SHA256 TAB : 3f69878c52f168bced31bf3ce117e2e54b690d15661e117707e12b1774398026
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/dmlmb.from_nano.bin
// SHA256 REF : 6d05ea0991bd436010babe33d8046b7a2eb383cc886ed1a5e595fa0bb79688c1
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/dmlmb.etalon.bin
// SHA256 ETALON:
// 6d05ea0991bd436010babe33d8046b7a2eb383cc886ed1a5e595fa0bb79688c1
// ЗОНА зонгп 430755 (0755-0756, cache G0755-L2, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=02171 (1145 words, 6870 bytes), base 064000(8), src 'dmlmb'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: dmlmb.lst / dmlmb.be; owner/address from dmlmb.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-core2/dmlmb.readable.c.bin";
static const char *SYM_YACHCHP = "ЯЧЧП"; // owner СОСТАВ; dmlmb.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner СОСТАВ; dmlmb.be ВНЕШ
static const char *SYM_KSD1 = "КСД1"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_PZ = "ПЗ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_EF = "ЕФ"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E15P2 = "Е15П2"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_MMBN = "ММБН"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ST175 = "СТ175"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_K2003 = "К2003"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P13 = "П13"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E12E11 = "Е12Е11"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_APSCHB = "АПСЧБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E21E18 = "Е21Е18"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_KMBTT = "КМБТТ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_IPOBM = "ИПОБМ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_MMGRP = "ММГРП"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_UKHO = "УХО"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P14 = "П14"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RYAR = "РЯР"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_K2013 = "К2013"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P23 = "П23"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RAZMG = "РАЗМГ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_REZHRAZ = "РЕЖРАЗ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RSCHRAZ = "РСЧРАЗ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TRAZM = "ТРАЗМ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ZTRAZM = "ЗТРАЗМ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E16E17 = "Е16Е17"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E47P43 = "Е47П43"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_MGNEIS = "МГНЕИС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E21E1 = "Е21Е1"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E16P32 = "Е16П32"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E34P25 = "Е34П25"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_KNAPR = "КНАПР"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_KSD3 = "КСД3"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHIFRPL = "ШИФРПЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_LENTA = "ЛЕНТА"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_INFMB = "ИНФМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RYAO = "РЯО"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RYAOMB = "РЯОМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SCHZAK = "СЧЗАК"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SCHZKMB = "СЧЗКМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_FKUS = "ФКУС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_FKUSMB = "ФКУСМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TZONML = "ТЗОНМЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_USMMB = "УСММБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_UKACHAY = "УКАЧАЙ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_UKACHP = "УКАЧП"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TZFSTR = "ТЗФСТР"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHZNMBO = "ШЗНМБО"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TOB = "ТОБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TABOSH = "ТАБОШ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RYAO2 = "РЯО2"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SSYLKA = "ССЫЛКА"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OCHKSUM = "ОЧКСУМ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_MBKUS = "МБКУС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OCHMB = "ОЧМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHOCHNAP = "ШОЧНАП"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ZOCH2 = "ЗОЧ2"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKZZP = "ШКЗЗП"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ZOCH1B = "ЗОЧ1Б"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_YAKUS = "ЯКУС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_YAKUSMB = "ЯКУСМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_YAM16 = "ЯМ16"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHZZPSCH = "ШЗЗПСЧ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHSZPSCH = "ШСЗПСЧ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RYAO3 = "РЯО3"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_K = "К"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OKDVIZH = "ОКДВИЖ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RYAO5 = "РЯО5"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OSHML = "ОШМЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_KLYUCH = "КЛЮЧ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_VSE6 = "ВСЕ6"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E43E42 = "Е43Е42"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RYAO1 = "РЯО1"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ZONATR = "ЗОНАТР"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ZONAML = "ЗОНАМЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SOL = "СОЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_MPRL = "МПРЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_YAM15 = "ЯМ15"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_BOB = "БОБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_YACHKCH = "ЯЧКЧ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_STMG = "СТМГ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SBOIMB = "СБОИМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ASBOYB = "АСБОЙБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_NMBTR = "НМБТР"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SUMMA = "СУММА"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TABLO = "ТАБЛО"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_IPZML = "ИПЗМЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_O28511 = "О28511"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SMESCH = "СМЕЩ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_YACHKCHMB = "ЯЧКЧМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E35P24 = "Е35П24"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_KUS1B = "КУС1Б"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_KSUM1B = "КСУМ1Б"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RE2 = "РЭ2"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_I16 = "И16"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKOBM = "ШКОБМ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OSHMG = "ОШМГ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKPRE = "ШКПРЕ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_DLYANB = "ДЛЯНБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E47P1 = "Е47П1"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P277 = "П277"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_E31P17 = "Е31П17"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_BYAK = "БЯК"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ROSPPM = "РОСППМ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_LTBD = "ЛТБД"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_FKUSA = "ФКУСА"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OCHLIS = "ОЧЛИС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_LIS2 = "ЛИС2"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_YALIS = "ЯЛИС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_YALISMB = "ЯЛИСМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_MBLIS = "МБЛИС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_LIS1B = "ЛИС1Б"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_P14037 = "П14037"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_GRANB = "ГРАНЬБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OBMOTV = "ОБМОТВ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OLI = "ОЛИ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_KDD = "КДД"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKMBP = "ШКМБП"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKOMB = "ШКОМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKOBP = "ШКОБП"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKML = "ШКМЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHKOML = "ШКОМЛ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_UPRYAT = "УПРЯТ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_OKDVIB = "ОКДВИБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SOKHPRI = "СОХПРИ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_BUDILS = "БУДИЛС"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHZPOMB = "ШЗПОМБ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_SHZZOBM = "ШЗЗОБМ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; dmlmb.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_BINOT2 = "БИНОТ2"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_VISP16 = "ВИСП16"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; dmlmb.be ВНЕШ
static const char *SYM_VKHODML = "ВХОДМЛ"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_VKHL = "ВХЛ"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_VKHZOB = "ВХЗОБ"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_FTN = "ФТН"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_ZKMLA4 = "ЗКМЛА4"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_OBKHODR = "ОБХОДР"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_MACHTZP = "МАЧТЗП"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_FZOKM1 = "ФЗОКМ1"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_PRIP1S = "ПРИП1С"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_POK = "ПОК"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_DSL = "ДСЛ"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_PODOBM = "ПОДОБМ"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_PODV90 = "ПОДВ90"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_DVIZHML = "ДВИЖМЛ"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_PODV82 = "ПОДВ82"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_OBKHOD2 = "ОБХОД2"; // owner ВЗУ; dmlmb.be ВНЕШ
static const char *SYM_TEST = "ТЕСТ"; // owner РЕСУРС; dmlmb.be ВНЕШ
static const char *SYM_PR = "ПР"; // owner БОЭК1; dmlmb.be ВНЕШ
static const char *SYM_VKHSME = "ВХСМЕ"; // owner БОЭК1; dmlmb.be ВНЕШ
static const char *SYM_OBI1 = "ОБИ1"; // owner БОЭК1; dmlmb.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; dmlmb.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; dmlmb.be ВНЕШ
static const char *SYM_SV7MB = "СВ7МБ"; // owner СВЯЗЬ7; dmlmb.be ВНЕШ
static const char *SYM_VDMLMB = "ВДМЛМБ"; // owner СВЯЗЬ7; dmlmb.be ВНЕШ
static const char *SYM_MGNOR = "МГНОР"; // owner ЕСМЛ; dmlmb.be ВНЕШ
static const char *SYM_PRES5 = "ПРЕС5"; // owner ЕСМЛ; dmlmb.be ВНЕШ
static const char *SYM_BLISKH1 = "БЛИСХ1"; // owner ЕСМЛ; dmlmb.be ВНЕШ
static const char *SYM_ZKM4D = "ЗКМ4Д"; // owner ЕСМЛ; dmlmb.be ВНЕШ
static const char *SYM_N533 = "Н533"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_N587 = "Н587"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_N1193 = "Н1193"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_N1241 = "Н1241"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_PRUST = "ПРУСТ"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_N1314 = "Н1314"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_N1348 = "Н1348"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_N1351 = "Н1351"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_NEOKH = "НЕОХ"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_N1469 = "Н1469"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_NAB70 = "НАБ70"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_OBKH3 = "ОБХ3"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_PRLB = "ПРЛБ"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_PRES7 = "ПРЕС7"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_PRLCHP = "ПРЛЧП"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_PRL2E = "ПРЛ2Е"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_NORMA1 = "НОРМА1"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_TOPSN = "ТОПСН"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_SNZKML = "СНЗКМЛ"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_OBSCHMLKH = "ОБЩМЛХ"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_OBCH = "ОБЧ"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_FTZI = "ФТЗИ"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_FI = "ФИ"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_VOS1 = "ВОС1"; // owner ХЛАМ; dmlmb.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; dmlmb.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_SHIML = "ШИМЛ"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_TOPLIS = "ТОПЛИС"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_AKTBD = "АКТБД"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_AKTOP = "АКТОП"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_SHOCHN2 = "ШОЧН2"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_KUMB = "КУМБ"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_KUKUMB = "КУКУМБ"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_KUKUM1 = "КУКУМ1"; // owner КИТ; dmlmb.be ВНЕШ
static const char *SYM_MSTR = "МСТР"; // owner ДИСКИ; dmlmb.be ВНЕШ
static const char *SYM_RAOBSCH = "РАОБЩ"; // owner ДИСКИ; dmlmb.be ВНЕШ
static const char *SYM_BSV7MB = "БСВ7МБ"; // owner МОТТ; dmlmb.be ВНЕШ
static const char *TEXT_00 = "+ 4 3 _ _ 8";
// N_GEN 0090 dmlmb.lst:35 OBJECT 0240200300000010 [PROVED]
static const char *TEXT_01 = "2 А 1 _ _ 9";
// N_GEN 0092 dmlmb.lst:37 OBJECT 0042000100000011 [PROVED]
static const char *TEXT_02 = "( А Т ⏨ _ Ы";
// N_GEN 0096 dmlmb.lst:42 OBJECT 0442006204000072 [PROVED]
static const char *TEXT_03 = "С Р^ _ К _ 1";
// N_GEN 0106 dmlmb.lst:52 OBJECT 1433000012400001 [PROVED]
static const char *TEXT_04 = "_ 6^ ÷ ↑ 4 <";
// N_GEN 0115 dmlmb.lst:61 OBJECT 0010312404202035 [TESTED]
static const char *TEXT_05 = "1 × : × ≡^ ‾^";
// N_GEN 0117 dmlmb.lst:63 OBJECT 0021203705152715 [TESTED]
static const char *TEXT_06 = "С Р^ _ К _ 1";
// N_GEN 0119 dmlmb.lst:65 OBJECT 1433000012400001 [PROVED]
static const char *TEXT_07 = "_ =^ И^ 4 5 W^";
// N_GEN 0125 dmlmb.lst:71 OBJECT 0011265001002713 [TESTED]
static const char *TEXT_08 = "’^ _ _ 2 _ /";
// N_GEN 0150 dmlmb.lst:98 OBJECT 4660000000400014 [PROVED]
static const char *TEXT_09 = "‘ _ _ ⏨ 0^ Й";
// N_GEN 0162 dmlmb.lst:110 OBJECT 0640000004100051 [TESTED]
static const char *TEXT_10 = "_ 1^ W Э^ ,^ 6";
// N_GEN 0183 dmlmb.lst:132 OBJECT 0010051357106406 [TESTED]
static const char *TEXT_11 = "_ 1 ,^ 1 ⏨^ _";
// N_GEN 0199 dmlmb.lst:150 OBJECT 0000061500310000 [TESTED]
static const char *TEXT_12 = "_ 1 ,^ 2 А .";
// N_GEN 0230 dmlmb.lst:181 OBJECT 0000061500420016 [TESTED]
static const char *TEXT_13 = "∨^ 0^ Ш _ _ Ш";
// N_GEN 0252 dmlmb.lst:203 OBJECT 6410007000000070 [PROVED]
static const char *TEXT_14 = "∨^ 0^ Щ _ _ Щ";
// N_GEN 0254 dmlmb.lst:205 OBJECT 6410007100000071 [PROVED]
static const char *TEXT_15 = "1 ⏨^ F 1 Р^ (";
// N_GEN 0269 dmlmb.lst:223 OBJECT 0031010000330022 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: dmlmb.lst КОМАНДА/N ГЕН; dmlmb.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1145 // ДЛИНА ПРОГ=02171
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000051_YACHCHP = 41;
// 0000051(8) ЯЧЧП owner СОСТАВ; dmlmb.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner СОСТАВ; dmlmb.be ВНЕШ
static const int A_000100_KSD1 = 64;
// 0000100(8) КСД1 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000100_PZ = 64; // 0000100(8) ПЗ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000142_EF = 98; // 0000142(8) ЕФ owner ВЗУ; dmlmb.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000170_E15P2 = 120;
// 0000170(8) Е15П2 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000171_MMBN = 121;
// 0000171(8) ММБН owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000175_ST175 = 125;
// 0000175(8) СТ175 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000216_K2003 = 142;
// 0000216(8) К2003 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000217_P13 = 143;
// 0000217(8) П13 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000224_E12E11 = 148;
// 0000224(8) Е12Е11 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000232_APSCHB = 154;
// 0000232(8) АПСЧБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000235_E21E18 = 157;
// 0000235(8) Е21Е18 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000330_KMBTT = 216;
// 0000330(8) КМБТТ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000337_IPOBM = 223;
// 0000337(8) ИПОБМ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000347_MMGRP = 231;
// 0000347(8) ММГРП owner КИТ; dmlmb.be ВНЕШ
static const int A_000367_UKHO = 247;
// 0000367(8) УХО owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000372_P14 = 250;
// 0000372(8) П14 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000374_RYAR = 252;
// 0000374(8) РЯР owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000437_K2013 = 287;
// 0000437(8) К2013 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000450_P23 = 296;
// 0000450(8) П23 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000452_RAZMG = 298;
// 0000452(8) РАЗМГ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000455_REZHRAZ = 301;
// 0000455(8) РЕЖРАЗ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000456_RSCHRAZ = 302;
// 0000456(8) РСЧРАЗ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000457_TRAZM = 303;
// 0000457(8) ТРАЗМ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000460_ZTRAZM = 304;
// 0000460(8) ЗТРАЗМ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000462_E16E17 = 306;
// 0000462(8) Е16Е17 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000463_E47P43 = 307;
// 0000463(8) Е47П43 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000467_MGNEIS = 311;
// 0000467(8) МГНЕИС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000510_E21E1 = 328;
// 0000510(8) Е21Е1 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000512_E16P32 = 330;
// 0000512(8) Е16П32 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000517_E34P25 = 335;
// 0000517(8) Е34П25 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000524_KNAPR = 340;
// 0000524(8) КНАПР owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000535_KSD3 = 349;
// 0000535(8) КСД3 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000543_SHIFRPL = 355;
// 0000543(8) ШИФРПЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000610_LENTA = 392;
// 0000610(8) ЛЕНТА owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000613_INFMB = 395;
// 0000613(8) ИНФМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000614_RYAO = 396;
// 0000614(8) РЯО owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000615_RYAOMB = 397;
// 0000615(8) РЯОМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000616_SCHZAK = 398;
// 0000616(8) СЧЗАК owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000617_SCHZKMB = 399;
// 0000617(8) СЧЗКМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000620_FKUS = 400;
// 0000620(8) ФКУС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000621_FKUSMB = 401;
// 0000621(8) ФКУСМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_000763_TZONML = 499;
// 0000763(8) ТЗОНМЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001024_USMMB = 532;
// 0001024(8) УСММБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001026_UKACHAY = 534;
// 0001026(8) УКАЧАЙ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001027_UKACHP = 535;
// 0001027(8) УКАЧП owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001030_TZFSTR = 536;
// 0001030(8) ТЗФСТР owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001050_SHZNMBO = 552;
// 0001050(8) ШЗНМБО owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001130_TMB = 600;
// 0001130(8) ТМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001133_TOB = 603;
// 0001133(8) ТОБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001140_TABOSH = 608;
// 0001140(8) ТАБОШ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001142_RYAO2 = 610;
// 0001142(8) РЯО2 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001170_SSYLKA = 632;
// 0001170(8) ССЫЛКА owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001217_OCHKSUM = 655;
// 0001217(8) ОЧКСУМ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001237_MBKUS = 671;
// 0001237(8) МБКУС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001257_OCHMB = 687;
// 0001257(8) ОЧМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001260_SHOCHNAP = 688;
// 0001260(8) ШОЧНАП owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001324_ZOCH2 = 724;
// 0001324(8) ЗОЧ2 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001326_SHKZZP = 726;
// 0001326(8) ШКЗЗП owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001335_ZOCH1B = 733;
// 0001335(8) ЗОЧ1Б owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001340_YAKUS = 736;
// 0001340(8) ЯКУС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001341_YAKUSMB = 737;
// 0001341(8) ЯКУСМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001342_YAM16 = 738;
// 0001342(8) ЯМ16 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001343_SHZZPSCH = 739;
// 0001343(8) ШЗЗПСЧ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001344_SHSZPSCH = 740;
// 0001344(8) ШСЗПСЧ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001346_RYAO3 = 742;
// 0001346(8) РЯО3 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001347_K = 743; // 0001347(8) К owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001350_OKDVIZH = 744;
// 0001350(8) ОКДВИЖ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001351_RYAO5 = 745;
// 0001351(8) РЯО5 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001352_OSHML = 746;
// 0001352(8) ОШМЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001410_KLYUCH = 776;
// 0001410(8) КЛЮЧ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001411_VSE6 = 777;
// 0001411(8) ВСЕ6 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001412_E43E42 = 778;
// 0001412(8) Е43Е42 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001440_RYAO1 = 800;
// 0001440(8) РЯО1 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001443_ZONATR = 803;
// 0001443(8) ЗОНАТР owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001444_ZONAML = 804;
// 0001444(8) ЗОНАМЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001445_SOL = 805;
// 0001445(8) СОЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001451_MPRL = 809;
// 0001451(8) МПРЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001452_YAM15 = 810;
// 0001452(8) ЯМ15 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001453_BOB = 811;
// 0001453(8) БОБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001530_YACHKCH = 856;
// 0001530(8) ЯЧКЧ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001531_STMG = 857;
// 0001531(8) СТМГ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001751_SBOIMB = 1001;
// 0001751(8) СБОИМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001773_ASBOYB = 1019;
// 0001773(8) АСБОЙБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001774_NMBTR = 1020;
// 0001774(8) НМБТР owner ДИСП70; dmlmb.be ВНЕШ
static const int A_001775_SUMMA = 1021;
// 0001775(8) СУММА owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002002_TABLO = 1026;
// 0002002(8) ТАБЛО owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002003_IPZML = 1027;
// 0002003(8) ИПЗМЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002055_O28511 = 1069;
// 0002055(8) О28511 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002066_SMESCH = 1078;
// 0002066(8) СМЕЩ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002067_YACHKCHMB = 1079;
// 0002067(8) ЯЧКЧМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002071_E35P24 = 1081;
// 0002071(8) Е35П24 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002103_KUS1B = 1091;
// 0002103(8) КУС1Б owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002106_KSUM1B = 1094;
// 0002106(8) КСУМ1Б owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002205_RE2 = 1157;
// 0002205(8) РЭ2 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002651_SHKOBM = 1449;
// 0002651(8) ШКОБМ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_002773_OSHMG = 1531;
// 0002773(8) ОШМГ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003020_SHKPRE = 1552;
// 0003020(8) ШКПРЕ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003052_DLYANB = 1578;
// 0003052(8) ДЛЯНБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003053_E47P1 = 1579;
// 0003053(8) Е47П1 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003056_P277 = 1582;
// 0003056(8) П277 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003070_E31P17 = 1592;
// 0003070(8) Е31П17 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003073_BYAK = 1595;
// 0003073(8) БЯК owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003105_ROSPPM = 1605;
// 0003105(8) РОСППМ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003124_LTBD = 1620;
// 0003124(8) ЛТБД owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003126_FKUSA = 1622;
// 0003126(8) ФКУСА owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003131_OCHLIS = 1625;
// 0003131(8) ОЧЛИС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003172_LIS2 = 1658;
// 0003172(8) ЛИС2 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003202_YALIS = 1666;
// 0003202(8) ЯЛИС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003203_YALISMB = 1667;
// 0003203(8) ЯЛИСМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003204_MBLIS = 1668;
// 0003204(8) МБЛИС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003224_LIS1B = 1684;
// 0003224(8) ЛИС1Б owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003227_P14037 = 1687;
// 0003227(8) П14037 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003232_GRANB = 1690;
// 0003232(8) ГРАНЬБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003235_OBMOTV = 1693;
// 0003235(8) ОБМОТВ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003313_OLI = 1739;
// 0003313(8) ОЛИ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003363_KDD = 1779;
// 0003363(8) КДД owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003375_SHKMBP = 1789;
// 0003375(8) ШКМБП owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003376_SHKOMB = 1790;
// 0003376(8) ШКОМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003377_SHKOBP = 1791;
// 0003377(8) ШКОБП owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003404_SHKML = 1796;
// 0003404(8) ШКМЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003406_SHKOML = 1798;
// 0003406(8) ШКОМЛ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003442_UPRYAT = 1826;
// 0003442(8) УПРЯТ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003445_OKDVIB = 1829;
// 0003445(8) ОКДВИБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003454_SOKHPRI = 1836;
// 0003454(8) СОХПРИ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003714_BUDILS = 1996;
// 0003714(8) БУДИЛС owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003763_SHZPOMB = 2035;
// 0003763(8) ШЗПОМБ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_003764_SHZZOBM = 2036;
// 0003764(8) ШЗЗОБМ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; dmlmb.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004477_BINOT2 = 2367;
// 0004477(8) БИНОТ2 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004503_VISP16 = 2371;
// 0004503(8) ВИСП16 owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; dmlmb.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; dmlmb.be ВНЕШ
static const int A_005610_VKHODML = 2952;
// 0005610(8) ВХОДМЛ owner ВЗУ; dmlmb.be ВНЕШ
static const int A_005630_VKHL = 2968;
// 0005630(8) ВХЛ owner ВЗУ; dmlmb.be ВНЕШ
static const int A_005632_VKHZOB = 2970;
// 0005632(8) ВХЗОБ owner ВЗУ; dmlmb.be ВНЕШ
static const int A_005672_FTN = 3002; // 0005672(8) ФТН owner ВЗУ; dmlmb.be ВНЕШ
static const int A_006121_ZKMLA4 = 3153;
// 0006121(8) ЗКМЛА4 owner ВЗУ; dmlmb.be ВНЕШ
static const int A_006126_OBKHODR = 3158;
// 0006126(8) ОБХОДР owner ВЗУ; dmlmb.be ВНЕШ
static const int A_006170_MACHTZP = 3192;
// 0006170(8) МАЧТЗП owner ВЗУ; dmlmb.be ВНЕШ
static const int A_006302_FZOKM1 = 3266;
// 0006302(8) ФЗОКМ1 owner ВЗУ; dmlmb.be ВНЕШ
static const int A_006347_PRIP1S = 3303;
// 0006347(8) ПРИП1С owner ВЗУ; dmlmb.be ВНЕШ
static const int A_006406_POK = 3334; // 0006406(8) ПОК owner ВЗУ; dmlmb.be ВНЕШ
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; dmlmb.be ВНЕШ
static const int A_007106_DSL = 3654; // 0007106(8) ДСЛ owner ВЗУ; dmlmb.be ВНЕШ
static const int A_007127_PODOBM = 3671;
// 0007127(8) ПОДОБМ owner ВЗУ; dmlmb.be ВНЕШ
static const int A_007215_PODV90 = 3725;
// 0007215(8) ПОДВ90 owner ВЗУ; dmlmb.be ВНЕШ
static const int A_007222_DVIZHML = 3730;
// 0007222(8) ДВИЖМЛ owner ВЗУ; dmlmb.be ВНЕШ
static const int A_007227_PODV82 = 3735;
// 0007227(8) ПОДВ82 owner ВЗУ; dmlmb.be ВНЕШ
static const int A_007232_OBKHOD2 = 3738;
// 0007232(8) ОБХОД2 owner ВЗУ; dmlmb.be ВНЕШ
static const int A_011635_TEST = 5021;
// 0011635(8) ТЕСТ owner РЕСУРС; dmlmb.be ВНЕШ
static const int A_017404_PR = 7940; // 0017404(8) ПР owner БОЭК1; dmlmb.be ВНЕШ
static const int A_017444_VKHSME = 7972;
// 0017444(8) ВХСМЕ owner БОЭК1; dmlmb.be ВНЕШ
static const int A_017456_OBI1 = 7982;
// 0017456(8) ОБИ1 owner БОЭК1; dmlmb.be ВНЕШ
static const int A_017760_VSHG = 8176;
// 0017760(8) ВШГ owner ВИСП; dmlmb.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; dmlmb.be ВНЕШ
static const int A_041267_SV7MB = 17079;
// 0041267(8) СВ7МБ owner СВЯЗЬ7; dmlmb.be ВНЕШ
static const int A_041337_VDMLMB = 17119;
// 0041337(8) ВДМЛМБ owner СВЯЗЬ7; dmlmb.be ВНЕШ
static const int A_062446_MGNOR = 25894;
// 0062446(8) МГНОР owner ЕСМЛ; dmlmb.be ВНЕШ
static const int A_062776_PRES5 = 26110;
// 0062776(8) ПРЕС5 owner ЕСМЛ; dmlmb.be ВНЕШ
static const int A_063230_BLISKH1 = 26264;
// 0063230(8) БЛИСХ1 owner ЕСМЛ; dmlmb.be ВНЕШ
static const int A_063363_ZKM4D = 26355;
// 0063363(8) ЗКМ4Д owner ЕСМЛ; dmlmb.be ВНЕШ
static const int A_066433_N533 = 27931;
// 0066433(8) Н533 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066435_N587 = 27933;
// 0066435(8) Н587 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066454_N1193 = 27948;
// 0066454(8) Н1193 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066456_N1241 = 27950;
// 0066456(8) Н1241 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066460_PRUST = 27952;
// 0066460(8) ПРУСТ owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066462_N1314 = 27954;
// 0066462(8) Н1314 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066464_N1348 = 27956;
// 0066464(8) Н1348 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066466_N1351 = 27958;
// 0066466(8) Н1351 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066472_NEOKH = 27962;
// 0066472(8) НЕОХ owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066475_N1469 = 27965;
// 0066475(8) Н1469 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066477_NAB70 = 27967;
// 0066477(8) НАБ70 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066501_OBKH3 = 27969;
// 0066501(8) ОБХ3 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066504_PRLB = 27972;
// 0066504(8) ПРЛБ owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066525_PRES7 = 27989;
// 0066525(8) ПРЕС7 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066527_PRLCHP = 27991;
// 0066527(8) ПРЛЧП owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066540_PRL2E = 28000;
// 0066540(8) ПРЛ2Е owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066542_NORMA1 = 28002;
// 0066542(8) НОРМА1 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_066666_TOPSN = 28086;
// 0066666(8) ТОПСН owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_067221_SNZKML = 28305;
// 0067221(8) СНЗКМЛ owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_067345_OBSCHMLKH = 28389;
// 0067345(8) ОБЩМЛХ owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_067365_OBCH = 28405;
// 0067365(8) ОБЧ owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_067424_FTZI = 28436;
// 0067424(8) ФТЗИ owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_067425_FI = 28437; // 0067425(8) ФИ owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_067722_VOS1 = 28626;
// 0067722(8) ВОС1 owner ХЛАМ; dmlmb.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; dmlmb.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; dmlmb.be ВНЕШ
static const int A_072274_SHIML = 29884;
// 0072274(8) ШИМЛ owner КИТ; dmlmb.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; dmlmb.be ВНЕШ
static const int A_072353_TOPLIS = 29931;
// 0072353(8) ТОПЛИС owner КИТ; dmlmb.be ВНЕШ
static const int A_072354_AKTBD = 29932;
// 0072354(8) АКТБД owner КИТ; dmlmb.be ВНЕШ
static const int A_072355_AKTOP = 29933;
// 0072355(8) АКТОП owner КИТ; dmlmb.be ВНЕШ
static const int A_072446_SHOCHN2 = 29990;
// 0072446(8) ШОЧН2 owner КИТ; dmlmb.be ВНЕШ
static const int A_072713_KUMB = 30155;
// 0072713(8) КУМБ owner КИТ; dmlmb.be ВНЕШ
static const int A_072714_KUKUMB = 30156;
// 0072714(8) КУКУМБ owner КИТ; dmlmb.be ВНЕШ
static const int A_072715_KUKUM1 = 30157;
// 0072715(8) КУКУМ1 owner КИТ; dmlmb.be ВНЕШ
static const int A_073466_MSTR = 30518;
// 0073466(8) МСТР owner ДИСКИ; dmlmb.be ВНЕШ
static const int A_073506_RAOBSCH = 30534;
// 0073506(8) РАОБЩ owner ДИСКИ; dmlmb.be ВНЕШ
static const int A_077626_BSV7MB = 32662;
// 0077626(8) БСВ7МБ owner МОТТ; dmlmb.be ВНЕШ
static const long long W_0000 = 11012346478600;
// N_GEN 0090 dmlmb.lst:35 OBJECT 0240200300000010 [PROVED]
static const long long W_0001 = 2336478986249;
// N_GEN 0092 dmlmb.lst:37 OBJECT 0042000100000011 [PROVED]
static const long long W_0002 = 29136253419520;
// N_GEN 0095 dmlmb.lst:40 OBJECT 0647772002200000 [PROVED]
static const long long W_0003 = 19929488162874;
// N_GEN 0096 dmlmb.lst:42 OBJECT 0442006204000072 [PROVED]
static const long long W_0004 = 35081347006466;
// N_GEN 0098 dmlmb.lst:44 OBJECT 0776400316400002 [PROVED]
static const long long W_0005 = 549840480272;
// N_GEN 0101 dmlmb.lst:47 OBJECT 0010000502764020 [PROVED]
static const long long W_0006 = 29136538338763;
// N_GEN 0104 dmlmb.lst:50 OBJECT 0647774101102713 [TESTED] N2 R:
// +КИТ/КУМБ=072713 +extra 00000
static const long long W_0007 = 54631986757633;
// N_GEN 0106 dmlmb.lst:52 OBJECT 1433000012400001 [PROVED]
static const long long W_0008 = 2199026395144;
// N_GEN 0108 dmlmb.lst:54 OBJECT 0040000013764010 [PROVED]
static const long long W_0009 = 757793337446;
// N_GEN 0110 dmlmb.lst:56 OBJECT 0013016000130146 [PROVED]
static const long long W_0010 = 35081412050943;
// N_GEN 0112 dmlmb.lst:58 OBJECT 0776400706477777 [PROVED]
static const long long W_0011 = 576936018973;
// N_GEN 0115 dmlmb.lst:61 OBJECT 0010312404202035 [TESTED] N2 L:
// +ДИСП70/ЛТБД=003124 +extra 00000
static const long long W_0012 = 1185932432845;
// N_GEN 0117 dmlmb.lst:63 OBJECT 0021203705152715 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 10000
static const long long W_0013 = 54631986757633;
// N_GEN 0119 dmlmb.lst:65 OBJECT 1433000012400001 [PROVED]
static const long long W_0014 = 2199026395150;
// N_GEN 0121 dmlmb.lst:67 OBJECT 0040000013764016 [PROVED]
static const long long W_0015 = 35081478307840;
// N_GEN 0123 dmlmb.lst:69 OBJECT 0776401303300000 [PROVED]
static const long long W_0016 = 642768963019;
// N_GEN 0125 dmlmb.lst:71 OBJECT 0011265001002713 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0017 = 757776778700;
// N_GEN 0127 dmlmb.lst:73 OBJECT 0013015701002714 [TESTED] N2 R:
// +КИТ/КУКУМБ=072714 +extra 00000
static const long long W_0018 = 757793555917;
// N_GEN 0129 dmlmb.lst:75 OBJECT 0013016001002715 [TESTED] N2 R:
// +КИТ/КУКУМ1=072715 +extra 00000
static const long long W_0019 = 549839822951;
// N_GEN 0131 dmlmb.lst:77 OBJECT 0010000500360147 [PROVED]
static const long long W_0020 = 624029296646;
// N_GEN 0133 dmlmb.lst:81 OBJECT 0011051302664006 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0021 = 2199074400262;
// N_GEN 0135 dmlmb.lst:83 OBJECT 0040000303064006 [PROVED]
static const long long W_0022 = 246852657741825;
// N_GEN 0147 dmlmb.lst:95 OBJECT 7010133476400001 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
static const long long W_0023 = 170424302436364;
// N_GEN 0150 dmlmb.lst:98 OBJECT 4660000000400014 [PROVED]
static const long long W_0024 = 211683970647699;
// N_GEN 0152 dmlmb.lst:100 OBJECT 6010320370003223 [TESTED] N2 L:
// +ДИСП70/МБЛИС=003204 -literal 00001 +extra 00000
static const long long W_0025 = 211667243762754;
// N_GEN 0154 dmlmb.lst:102 OBJECT 6010123670002102 [TESTED] N2 L:
// +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
static const long long W_0026 = 2063362818049;
// N_GEN 0156 dmlmb.lst:104 OBJECT 0036015200400001 [PROVED]
static const long long W_0027 = 246858647638114;
// N_GEN 0158 dmlmb.lst:106 OBJECT 7010210200110142 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0028 = 13091582084242;
// N_GEN 0160 dmlmb.lst:108 OBJECT 0276403706302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0029 = 28587303403561;
// N_GEN 0162 dmlmb.lst:110 OBJECT 0640000004100051 [TESTED] N2 R:
// +СОСТАВ/ЯЧЧП=000051 +extra 00000
static const long long W_0030 = 620371896642;
// N_GEN 0164 dmlmb.lst:112 OBJECT 0011016102764502 [PROVED]
static const long long W_0031 = 248764623364110;
// N_GEN 0166 dmlmb.lst:114 OBJECT 7044000700420016 [PROVED]
static const long long W_0032 = 760159002691;
// N_GEN 0168 dmlmb.lst:116 OBJECT 0013037500360103 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 30000
static const long long W_0033 = 12541882925063;
// N_GEN 0170 dmlmb.lst:118 OBJECT 0266404236400007 [PROVED]
static const long long W_0034 = 246858650386425;
// N_GEN 0172 dmlmb.lst:120 OBJECT 7010210212477771 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0035 = 619918911526;
// N_GEN 0174 dmlmb.lst:122 OBJECT 0011012602764046 [PROVED]
static const long long W_0036 = 246858647638113;
// N_GEN 0176 dmlmb.lst:124 OBJECT 7010210200110141 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0037 = 12541976182784;
// N_GEN 0178 dmlmb.lst:126 OBJECT 0266405002200000 [PROVED]
static const long long W_0038 = 133596352348167;
// N_GEN 0179 dmlmb.lst:128 OBJECT 3630052310000007 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0039 = 52674117265459;
// N_GEN 0181 dmlmb.lst:130 OBJECT 1376404603064063 [PROVED]
static const long long W_0040 = 555321429254;
// N_GEN 0183 dmlmb.lst:132 OBJECT 0010051357106406 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0041 = 246868607821917;
// N_GEN 0185 dmlmb.lst:134 OBJECT 7010322353164135 [TESTED] N2 L:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0042 = 246308943822855;
// N_GEN 0187 dmlmb.lst:136 OBJECT 7000210506400007 [TESTED] N2 L:
// +ДИСП70/КСУМ1Б=002106 -literal 00001 +extra 00000
static const long long W_0043 = 46729109963149;
// N_GEN 0189 dmlmb.lst:138 OBJECT 1247777000000615 [TESTED] N2 R:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0044 = 246858647666809;
// N_GEN 0191 dmlmb.lst:140 OBJECT 7010210200200171 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0045 = 133596352348168;
// N_GEN 0193 dmlmb.lst:142 OBJECT 3630052310000010 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0046 = 757239644770;
// N_GEN 0195 dmlmb.lst:146 OBJECT 0013011700001142 [TESTED] N2 R:
// +ДИСП70/РЯО2=001142 +extra 00000
static const long long W_0047 = 556416491572;
// N_GEN 0197 dmlmb.lst:148 OBJECT 0010061500360064 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0048 = 6660657152;
// N_GEN 0199 dmlmb.lst:150 OBJECT 0000061500310000 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0049 = 133596352348169;
// N_GEN 0201 dmlmb.lst:152 OBJECT 3630052310000011 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0050 = 46729277768290;
// N_GEN 0203 dmlmb.lst:154 OBJECT 1250000200101142 [TESTED] N2 R:
// +ДИСП70/РЯО2=001142 +extra 00000
static const long long W_0051 = 51574722297999;
// N_GEN 0205 dmlmb.lst:156 OBJECT 1356405500100217 [TESTED] N2 R:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0052 = 46729139096838;
// N_GEN 0207 dmlmb.lst:158 OBJECT 1247777157106406 [TESTED] N2 R:
// +ВЗУ/ПОК=006406 +extra 00000
static const long long W_0053 = 19916853;
// N_GEN 0209 dmlmb.lst:160 OBJECT 0000000113764065 [PROVED]
static const long long W_0054 = 248764623364110;
// N_GEN 0218 dmlmb.lst:169 OBJECT 7044000700420016 [PROVED]
static const long long W_0055 = 692748806202;
// N_GEN 0220 dmlmb.lst:171 OBJECT 0012051302764072 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0056 = 134140536062042;
// N_GEN 0222 dmlmb.lst:173 OBJECT 3640000700100132 [PROVED]
static const long long W_0057 = 240141202098437;
// N_GEN 0224 dmlmb.lst:175 OBJECT 6646407303004405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0058 = 246841515739397;
// N_GEN 0226 dmlmb.lst:177 OBJECT 7010010467104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0059 = 246858647639755;
// N_GEN 0228 dmlmb.lst:179 OBJECT 7010210200113313 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0060 = 6660694030;
// N_GEN 0230 dmlmb.lst:181 OBJECT 0000061500420016 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0061 = 692748806232;
// N_GEN 0232 dmlmb.lst:183 OBJECT 0012051302764130 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0062 = 246858647638112;
// N_GEN 0234 dmlmb.lst:185 OBJECT 7010210200110140 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0063 = 12542378279024;
// N_GEN 0236 dmlmb.lst:187 OBJECT 0266410000100160 [PROVED]
static const long long W_0064 = 4419334734914;
// N_GEN 0238 dmlmb.lst:189 OBJECT 0100236470102102 [TESTED] N2 L:
// +КИТ/АКТОП=072355 +literal 00007 +extra 00000
static const long long W_0065 = 620103428165;
// N_GEN 0240 dmlmb.lst:191 OBJECT 0011014102664105 [PROVED]
static const long long W_0066 = 4969076582475;
// N_GEN 0242 dmlmb.lst:193 OBJECT 0110236402664113 [TESTED] N2 L:
// +КИТ/АКТОП=072355 +literal 00007 +extra 00000
static const long long W_0067 = 246858647917810;
// N_GEN 0244 dmlmb.lst:195 OBJECT 7010210201152362 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0068 = 246308892600395;
// N_GEN 0246 dmlmb.lst:197 OBJECT 7000210203064113 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0069 = 246858647638347;
// N_GEN 0248 dmlmb.lst:199 OBJECT 7010210200110513 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0070 = 2062641397773;
// N_GEN 0250 dmlmb.lst:201 OBJECT 0036007700400015 [PROVED]
static const long long W_0071 = 229249113915448;
// N_GEN 0252 dmlmb.lst:203 OBJECT 6410007000000070 [PROVED]
static const long long W_0072 = 229249130692665;
// N_GEN 0254 dmlmb.lst:205 OBJECT 6410007100000071 [PROVED]
static const long long W_0073 = 46729127329792;
// N_GEN 0256 dmlmb.lst:207 OBJECT 1247777102200000 [PROVED]
static const long long W_0074 = 36694090;
// N_GEN 0257 dmlmb.lst:211 OBJECT 0000000213764112 [PROVED]
static const long long W_0075 = 551280216325;
// N_GEN 0259 dmlmb.lst:213 OBJECT 0010013267104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0076 = 246858647639755;
// N_GEN 0261 dmlmb.lst:215 OBJECT 7010210200113313 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0077 = 6675268674;
// N_GEN 0263 dmlmb.lst:217 OBJECT 0000061570102102 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0078 = 5518764662883;
// N_GEN 0265 dmlmb.lst:219 OBJECT 0120236000360143 [TESTED] N2 L:
// +КИТ/АКТОП=072355 +literal 00003 +extra 00000
static const long long W_0079 = 346080736494;
// N_GEN 0267 dmlmb.lst:221 OBJECT 0005022401172356 [TESTED] N2 L:
// +ДИСП70/Е12Е11=000224 +extra 50000
static const long long W_0080 = 1719060770834;
// N_GEN 0269 dmlmb.lst:223 OBJECT 0031010000330022 [PROVED]
static const long long W_0081 = 2199023551732;
// N_GEN 0271 dmlmb.lst:225 OBJECT 0040000001102364 [TESTED] N2 R:
// +КИТ/АКТОП=072355 +literal 00007 +extra 00000
static const long long W_0082 = 12542713835853;
// N_GEN 0273 dmlmb.lst:227 OBJECT 0266412400130515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 30000
static const long long W_0083 = 624062366964;
// N_GEN 0275 dmlmb.lst:229 OBJECT 0011051501002364 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0084 = 246868596561559;
// N_GEN 0277 dmlmb.lst:231 OBJECT 7010322300213227 [TESTED] N2 L:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0085 = 900013805664;
// N_GEN 0279 dmlmb.lst:233 OBJECT 0015061500150140 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 50000
static const long long W_0086 = 688805490695;
// N_GEN 0281 dmlmb.lst:235 OBJECT 0012014000330007 [PROVED]
static const long long W_0087 = 2199024068698;
// N_GEN 0283 dmlmb.lst:237 OBJECT 0040000003064132 [PROVED]
static const long long W_0088 = 246868596561559;
// N_GEN 0285 dmlmb.lst:239 OBJECT 7010322300213227 [TESTED] N2 L:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0089 = 900021202944;
// N_GEN 0287 dmlmb.lst:241 OBJECT 0015061534330000 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 50000
static const long long W_0090 = 553396514887;
// N_GEN 0289 dmlmb.lst:243 OBJECT 0010033100130107 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0091 = 624143894093;
// N_GEN 0291 dmlmb.lst:245 OBJECT 0011052170003115 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0092 = 171523814522880;
// N_GEN 0293 dmlmb.lst:247 OBJECT 4700000002200000 [PROVED]
static const long long W_0093 = 9895613861095;
// N_GEN 0304 dmlmb.lst:260 OBJECT 0220000043106347 [TESTED] N2 R:
// +ВЗУ/ПРИП1С=006347 +extra 00000
static const long long W_0094 = 116565412446208;
// N_GEN 0305 dmlmb.lst:261 OBJECT 3240200000100000 [PROVED]
static const long long W_0095 = 263896229111927;
// N_GEN 0307 dmlmb.lst:263 OBJECT 7400144077464167 [TESTED] N2 L:
// +ДИСП70/РЯО1=001440 +extra 00000
static const long long W_0096 = 46179490103293;
// N_GEN 0310 dmlmb.lst:266 OBJECT 1240000006477775 [PROVED]
static const long long W_0097 = 246858647638112;
// N_GEN 0312 dmlmb.lst:268 OBJECT 7010210200110140 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0098 = 13092790075392;
// N_GEN 0314 dmlmb.lst:270 OBJECT 0276414706400000 [PROVED]
static const long long W_0099 = 246858647638164;
// N_GEN 0316 dmlmb.lst:272 OBJECT 7010210200110224 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0100 = 2062691651688;
// N_GEN 0318 dmlmb.lst:276 OBJECT 0036010200150150 [PROVED]
static const long long W_0101 = 2199138632770;
// N_GEN 0320 dmlmb.lst:278 OBJECT 0040000670102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0102 = 624028680194;
// N_GEN 0322 dmlmb.lst:280 OBJECT 0011051300400002 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0103 = 549760696065;
// N_GEN 0324 dmlmb.lst:282 OBJECT 0010000022477401 [PROVED]
static const long long W_0104 = 6661210112;
// N_GEN 0326 dmlmb.lst:284 OBJECT 0000061502400000 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0105 = 115448725156095;
// N_GEN 0328 dmlmb.lst:286 OBJECT 3220000020130377 [PROVED]
static const long long W_0106 = 87859613271043;
// N_GEN 0330 dmlmb.lst:288 OBJECT 2376415102402003 [PROVED]
static const long long W_0107 = 19545493656;
// N_GEN 0332 dmlmb.lst:290 OBJECT 0000221500110230 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0108 = 762574799245;
// N_GEN 0334 dmlmb.lst:292 OBJECT 0013061500000615 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 30000
static const long long W_0109 = 569301393484;
// N_GEN 0336 dmlmb.lst:294 OBJECT 0010221500360114 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0110 = 13092855513485;
// N_GEN 0338 dmlmb.lst:296 OBJECT 0276415300100615 [TESTED] N2 R:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0111 = 19545579596;
// N_GEN 0340 dmlmb.lst:298 OBJECT 0000221500360114 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0112 = 13093023907843;
// N_GEN 0342 dmlmb.lst:300 OBJECT 0276416502400003 [PROVED]
static const long long W_0113 = 556418556253;
// N_GEN 0344 dmlmb.lst:302 OBJECT 0010061510260535 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0114 = 264789581366048;
// N_GEN 0346 dmlmb.lst:304 OBJECT 7415144074001440 [TESTED] N2 L:
// +ДИСП70/РЯО1=001440 +extra 50000
static const long long W_0115 = 117102286110721;
// N_GEN 0348 dmlmb.lst:306 OBJECT 3250040012500001 [PROVED]
static const long long W_0116 = 35083032199168;
// N_GEN 0350 dmlmb.lst:308 OBJECT 0776414753000000 [PROVED]
static const long long W_0117 = 6660588685;
// N_GEN 0352 dmlmb.lst:310 OBJECT 0000061500102215 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0118 = 621026240619;
// N_GEN 0354 dmlmb.lst:312 OBJECT 0011023003064153 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0119 = 81896453832704;
// N_GEN 0357 dmlmb.lst:315 OBJECT 2247600102400000 [PROVED]
static const long long W_0120 = 71159006619768;
// N_GEN 0359 dmlmb.lst:317 OBJECT 2013377723764170 [PROVED]
static const long long W_0121 = 10995177881600;
// N_GEN 0361 dmlmb.lst:319 OBJECT 0240000353000000 [PROVED]
static const long long W_0122 = 551280216335;
// N_GEN 0369 dmlmb.lst:327 OBJECT 0010013267104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0123 = 13642913873920;
// N_GEN 0371 dmlmb.lst:329 OBJECT 0306417502200000 [PROVED]
static const long long W_0124 = 246841515739407;
// N_GEN 0379 dmlmb.lst:338 OBJECT 7010010467104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0125 = 583912181826;
// N_GEN 0381 dmlmb.lst:342 OBJECT 0010376370150102 [TESTED] N2 L:
// +ДИСП70/ШЗПОМБ=003763 +extra 00000
static const long long W_0126 = 34156355650;
// N_GEN 0383 dmlmb.lst:344 OBJECT 0000376370120102 [TESTED] N2 L:
// +ДИСП70/ШЗПОМБ=003763 +extra 00000
static const long long W_0127 = 12678355118215;
// N_GEN 0385 dmlmb.lst:346 OBJECT 0270375066464207 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0128 = 2336680313058;
// N_GEN 0387 dmlmb.lst:348 OBJECT 0042001500000342 [TESTED] N2 R:
// +ДИСП70/ИПОБМ=000337 +literal 00003 +extra 00000
static const long long W_0129 = 2336697090279;
// N_GEN 0389 dmlmb.lst:350 OBJECT 0042001600000347 [TESTED] N2 R:
// +КИТ/ММГРП=000347 +extra 00000
static const long long W_0130 = 550981364247;
// N_GEN 0391 dmlmb.lst:352 OBJECT 0010011103065027 [PROVED]
static const long long W_0131 = 11012346511435;
// N_GEN 0401 dmlmb.lst:362 OBJECT 0240200300100113 [PROVED]
static const long long W_0132 = 721336403955;
// N_GEN 0403 dmlmb.lst:364 OBJECT 0012376300003763 [TESTED] N2 L:
// +ДИСП70/ШЗПОМБ=003763 +extra 20000
static const long long W_0133 = 12144456314880;
// N_GEN 0405 dmlmb.lst:366 OBJECT 0260563200230000 [TESTED] N2 L:
// +ВЗУ/ВХЗОБ=005632 +extra 00000
static const long long W_0134 = 2199258791939;
// N_GEN 0407 dmlmb.lst:368 OBJECT 0040001602400003 [PROVED]
static const long long W_0135 = 2336697131339;
// N_GEN 0409 dmlmb.lst:370 OBJECT 0042001600120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0136 = 13093587019980;
// N_GEN 0411 dmlmb.lst:372 OBJECT 0276422646464314 [PROVED]
static const long long W_0137 = 134140550743106;
// N_GEN 0413 dmlmb.lst:374 OBJECT 3640000770102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0138 = 620103428239;
// N_GEN 0415 dmlmb.lst:376 OBJECT 0011014102664217 [PROVED]
static const long long W_0139 = 246858647638347;
// N_GEN 0417 dmlmb.lst:378 OBJECT 7010210200110513 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0140 = 2062641397773;
// N_GEN 0419 dmlmb.lst:380 OBJECT 0036007700400015 [PROVED]
static const long long W_0141 = 550708969528;
// N_GEN 0421 dmlmb.lst:382 OBJECT 0010007064000070 [PROVED]
static const long long W_0142 = 550725746745;
// N_GEN 0423 dmlmb.lst:384 OBJECT 0010007164000071 [PROVED]
static const long long W_0143 = 4969076582550;
// N_GEN 0425 dmlmb.lst:386 OBJECT 0110236402664226 [TESTED] N2 L:
// +КИТ/АКТОП=072355 +literal 00007 +extra 00000
static const long long W_0144 = 246858647638113;
// N_GEN 0427 dmlmb.lst:388 OBJECT 7010210200110141 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0145 = 13093558060098;
// N_GEN 0429 dmlmb.lst:390 OBJECT 0276422470102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0146 = 5175232169026;
// N_GEN 0431 dmlmb.lst:392 OBJECT 0113236370002102 [TESTED] N2 L:
// +КИТ/АКТОП=072355 +literal 00006 +extra 30000
static const long long W_0147 = 13641974349824;
// N_GEN 0433 dmlmb.lst:394 OBJECT 0306410502200000 [PROVED]
static const long long W_0148 = 246858647909615;
// N_GEN 0434 dmlmb.lst:396 OBJECT 7010210201132357 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0149 = 246308892600395;
// N_GEN 0436 dmlmb.lst:398 OBJECT 7000210203064113 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0150 = 246858657720477;
// N_GEN 0438 dmlmb.lst:400 OBJECT 7010210246464235 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0151 = 239693534892119;
// N_GEN 0440 dmlmb.lst:402 OBJECT 6640000000110127 [PROVED]
static const long long W_0152 = 274877924344932;
// N_GEN 0442 dmlmb.lst:406 OBJECT 7640000102302144 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 +literal 00021 +extra 00000
static const long long W_0153 = 12659917325901;
// N_GEN 0444 dmlmb.lst:408 OBJECT 0270163570003115 [TESTED] N2 L:
// +РЕСУРС/ТЕСТ=011635 -РЕСУРС/РЕСУРС=010000 +extra 00000
static const long long W_0154 = 246858647638102;
// N_GEN 0446 dmlmb.lst:410 OBJECT 7010210200110126 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0155 = 13094097106973;
// N_GEN 0448 dmlmb.lst:412 OBJECT 0276426500334035 [PROVED]
static const long long W_0156 = 246910875855769;
// N_GEN 0450 dmlmb.lst:414 OBJECT 7011015302765631 [PROVED]
static const long long W_0157 = 246858648256515;
// N_GEN 0452 dmlmb.lst:416 OBJECT 7010210202400003 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0158 = 620103428277;
// N_GEN 0454 dmlmb.lst:418 OBJECT 0011014102664265 [PROVED]
static const long long W_0159 = 555321429254;
// N_GEN 0467 dmlmb.lst:431 OBJECT 0010051357106406 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0160 = 246868607821917;
// N_GEN 0469 dmlmb.lst:433 OBJECT 7010322353164135 [TESTED] N2 L:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0161 = 6675268674;
// N_GEN 0471 dmlmb.lst:435 OBJECT 0000061570102102 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0162 = 1101541671522;
// N_GEN 0473 dmlmb.lst:437 OBJECT 0020017100001142 [TESTED] N2 L:
// +ДИСП70/ММБН=000171 +extra 00000
static const long long W_0163 = 28587305107453;
// N_GEN 0475 dmlmb.lst:439 OBJECT 0640000012477775 [PROVED]
static const long long W_0164 = 248764623364110;
// N_GEN 0477 dmlmb.lst:441 OBJECT 7044000700420016 [PROVED]
static const long long W_0165 = 692748806311;
// N_GEN 0479 dmlmb.lst:443 OBJECT 0012051302764247 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0166 = 134140536619008;
// N_GEN 0481 dmlmb.lst:445 OBJECT 3640000702200000 [PROVED]
static const long long W_0167 = 246858647638112;
// N_GEN 0482 dmlmb.lst:447 OBJECT 7010210200110140 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0168 = 13093931974656;
// N_GEN 0484 dmlmb.lst:449 OBJECT 0276425312400000 [PROVED]
static const long long W_0169 = 246858647638347;
// N_GEN 0486 dmlmb.lst:451 OBJECT 7010210200110513 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0170 = 2062641397761;
// N_GEN 0488 dmlmb.lst:453 OBJECT 0036007700400001 [PROVED]
static const long long W_0171 = 2336479109150;
// N_GEN 0490 dmlmb.lst:455 OBJECT 0042000100360036 [PROVED]
static const long long W_0172 = 903595262291;
// N_GEN 0492 dmlmb.lst:457 OBJECT 0015114236300523 [TESTED] N2 L:
// +ДИСП70/РЯО2=001142 +extra 50000
static const long long W_0173 = 18279381592348;
// N_GEN 0494 dmlmb.lst:459 OBJECT 0412000002764434 [PROVED]
static const long long W_0174 = 2336479109185;
// N_GEN 0497 dmlmb.lst:462 OBJECT 0042000100360101 [PROVED]
static const long long W_0175 = 2199073620365;
// N_GEN 0499 dmlmb.lst:464 OBJECT 0040000300100615 [TESTED] N2 R:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0176 = 54289460400280;
// N_GEN 0501 dmlmb.lst:466 OBJECT 1426010000110230 [TESTED] N2 L:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0177 = 133596351340545;
// N_GEN 0503 dmlmb.lst:468 OBJECT 3630052304120001 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0178 = 13095843561474;
// N_GEN 0505 dmlmb.lst:472 OBJECT 0276443506500002 [PROVED]
static const long long W_0179 = 52676348411904;
// N_GEN 0507 dmlmb.lst:474 OBJECT 1376425302200000 [PROVED]
static const long long W_0180 = 554583231750;
// N_GEN 0508 dmlmb.lst:476 OBJECT 0010043757106406 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 00000
static const long long W_0181 = 256748259246080;
// N_GEN 0518 dmlmb.lst:486 OBJECT 7230133462400000 [TESTED] N2 L:
// +ДИСП70/ЗОЧ1Б=001335 -literal 00001 +extra 00000
static const long long W_0182 = 11012346511759;
// N_GEN 0520 dmlmb.lst:488 OBJECT 0240200300100617 [TESTED] N2 R:
// +ДИСП70/СЧЗКМБ=000617 +extra 00000
static const long long W_0183 = 757961101434;
// N_GEN 0522 dmlmb.lst:490 OBJECT 0013017200110172 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 30000
static const long long W_0184 = 6694764547;
// N_GEN 0524 dmlmb.lst:492 OBJECT 0000061702400003 [TESTED] N2 L:
// +ДИСП70/СЧЗКМБ=000617 +extra 00000
static const long long W_0185 = 561294397506;
// N_GEN 0526 dmlmb.lst:494 OBJECT 0010125760150102 [TESTED] N2 L:
// +ДИСП70/ОЧМБ=001257 +extra 00000
static const long long W_0186 = 11526537216;
// N_GEN 0528 dmlmb.lst:496 OBJECT 0000125702200000 [TESTED] N2 L:
// +ДИСП70/ОЧМБ=001257 +extra 00000
static const long long W_0187 = 5014744164543;
// N_GEN 0533 dmlmb.lst:502 OBJECT 0110762602664277 [TESTED] N2 L:
// +МОТТ/БСВ7МБ=077626 +extra 00000
static const long long W_0188 = 10345468952576;
// N_GEN 0535 dmlmb.lst:504 OBJECT 0226427600100000 [PROVED]
static const long long W_0189 = 10993338680031;
// N_GEN 0537 dmlmb.lst:506 OBJECT 0237762603001337 [TESTED] N2 L:
// +МОТТ/БСВ7МБ=077626 +extra 00000
static const long long W_0190 = 26815;
// N_GEN dmlmb.lst:0 OBJECT 0000000000064277 [PROVED]
static const long long W_0191 = 211683955967619;
// N_GEN 0540 dmlmb.lst:509 OBJECT 6010320300003203 [TESTED] N2 L:
// +ДИСП70/ЯЛИСМБ=003203 +extra 00000
static const long long W_0192 = 211667229082337;
// N_GEN 0543 dmlmb.lst:512 OBJECT 6010123600001341 [TESTED] N2 L:
// +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
static const long long W_0193 = 629078614109;
// N_GEN 0545 dmlmb.lst:514 OBJECT 0011117000360135 [TESTED] N2 L:
// +ДИСП70/ССЫЛКА=001170 +extra 10000
static const long long W_0194 = 246302887247879;
// N_GEN 0547 dmlmb.lst:516 OBJECT 7000133406400007 [TESTED] N2 L:
// +ДИСП70/ЗОЧ1Б=001335 -literal 00001 +extra 00000
static const long long W_0195 = 2336678520101;
// N_GEN 0549 dmlmb.lst:518 OBJECT 0042001471122445 [TESTED] N2 R:
// +КИТ/ШОЧН2=072446 -literal 00001 +extra 20000
static const long long W_0196 = 13094380373285;
// N_GEN 0551 dmlmb.lst:520 OBJECT 0276430571002445 [TESTED] N2 R:
// +КИТ/ШОЧН2=072446 -literal 00001 +extra 00000
static const long long W_0197 = 99403102480605;
// N_GEN 0553 dmlmb.lst:522 OBJECT 2646402647164335 [PROVED]
static const long long W_0198 = 11012346513395;
// N_GEN 0555 dmlmb.lst:524 OBJECT 0240200300103763 [TESTED] N2 R:
// +ДИСП70/ШЗПОМБ=003763 +extra 00000
static const long long W_0199 = 619734362243;
// N_GEN 0557 dmlmb.lst:526 OBJECT 0011011302764203 [PROVED]
static const long long W_0200 = 169874530304000;
// N_GEN 0567 dmlmb.lst:538 OBJECT 4647777702200000 [PROVED]
static const long long W_0201 = 158909487699709;
// N_GEN 0568 dmlmb.lst:540 OBJECT 4410337744153375 [TESTED] N2 L:
// +ДИСП70/ШКОБП=003377 +extra 00000
static const long long W_0202 = 158359688871936;
// N_GEN 0570 dmlmb.lst:542 OBJECT 4400337500100000 [TESTED] N2 L:
// +ДИСП70/ШКМБП=003375 +extra 00000
static const long long W_0203 = 158359732873417;
// N_GEN 0572 dmlmb.lst:544 OBJECT 4400337747764311 [TESTED] N2 L:
// +ДИСП70/ШКОМБ=003376 +literal 00001 +extra 00000
static const long long W_0204 = 246841468545156;
// N_GEN 0574 dmlmb.lst:546 OBJECT 7010010203064204 [PROVED]
static const long long W_0205 = 211666705738739;
// N_GEN 0587 dmlmb.lst:559 OBJECT 6010117663465763 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0206 = 12360648280;
// N_GEN 0589 dmlmb.lst:561 OBJECT 0000134060103130 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0207 = 27951498243;
// N_GEN 0591 dmlmb.lst:563 OBJECT 0000320202402003 [TESTED] N2 L:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_0208 = 556433166450;
// N_GEN 0593 dmlmb.lst:565 OBJECT 0010061600050162 [TESTED] N2 L:
// +ДИСП70/СЧЗАК=000616 +extra 00000
static const long long W_0209 = 6677987331;
// N_GEN 0595 dmlmb.lst:567 OBJECT 0000061602400003 [TESTED] N2 L:
// +ДИСП70/СЧЗАК=000616 +extra 00000
static const long long W_0210 = 551697817666;
// N_GEN 0597 dmlmb.lst:569 OBJECT 0010016360120102 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0211 = 6654951382;
// N_GEN 0599 dmlmb.lst:571 OBJECT 0000061452477726 [TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0212 = 176483897927894;
// N_GEN 0601 dmlmb.lst:573 OBJECT 5010133402664326 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
static const long long W_0213 = 1106165891804;
// N_GEN 0603 dmlmb.lst:575 OBJECT 0020061450001334 [TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0214 = 193414524182540;
// N_GEN 0605 dmlmb.lst:577 OBJECT 5376432400420014 [PROVED]
static const long long W_0215 = 689046224896;
// N_GEN 0607 dmlmb.lst:579 OBJECT 0012015626600000 [PROVED]
static const long long W_0216 = 213580312674289;
// N_GEN 0609 dmlmb.lst:581 OBJECT 6044001252577761 [PROVED]
static const long long W_0217 = 176482599043725;
// N_GEN 0611 dmlmb.lst:583 OBJECT 5010121650001215 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
static const long long W_0218 = 176499141379687;
// N_GEN 0613 dmlmb.lst:585 OBJECT 5010315050003147 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 +literal 00017 +extra 00000
static const long long W_0219 = 176482867479197;
// N_GEN 0615 dmlmb.lst:587 OBJECT 5010123650001235 [TESTED] N2 L:
// +ДИСП70/ОЧКСУМ=001217 +literal 00017 +extra 00000
static const long long W_0220 = 193414613958656;
// N_GEN 0617 dmlmb.lst:589 OBJECT 5376433127000000 [PROVED]
static const long long W_0221 = 264444894634090;
// N_GEN 0632 dmlmb.lst:606 OBJECT 7410134000360152 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0222 = 12228543774730;
// N_GEN 0634 dmlmb.lst:608 OBJECT 0261745600400012 [TESTED] N2 L:
// +БОЭК1/ОБИ1=017456 +extra 00000
static const long long W_0223 = 222101364572896;
// N_GEN 0636 dmlmb.lst:610 OBJECT 6240000074101340 [TESTED] N2 R:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0224 = 620120238348;
// N_GEN 0638 dmlmb.lst:612 OBJECT 0011014202764414 [TESTED] N2 L:
// +ВЗУ/ЕФ=000142 +extra 10000
static const long long W_0225 = 263889451149544;
// N_GEN 0640 dmlmb.lst:614 OBJECT 7400061477564350 [TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0226 = 555712473320;
// N_GEN 0642 dmlmb.lst:616 OBJECT 0010054302664350 [TESTED] N2 L:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0227 = 699542835537;
// N_GEN 0644 dmlmb.lst:618 OBJECT 0012134000110521 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 20000
static const long long W_0228 = 13094952665443;
// N_GEN 0646 dmlmb.lst:620 OBJECT 0276435000100543 [TESTED] N2 R:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0229 = 620466111634;
// N_GEN 0648 dmlmb.lst:622 OBJECT 0011016652302222 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0230 = 134250496;
// N_GEN 0650 dmlmb.lst:624 OBJECT 0000001000100000 [PROVED]
static const long long W_0231 = 5956501504;
// N_GEN 0652 dmlmb.lst:626 OBJECT 0000054302200000 [TESTED] N2 L:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_0232 = 33436537489026;
// N_GEN 0653 dmlmb.lst:628 OBJECT 0746441474103202 [TESTED] N2 R:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_0233 = 9895612837302;
// N_GEN 0655 dmlmb.lst:631 OBJECT 0220000037166666 [TESTED] N2 R:
// +ХЛАМ/ТОПСН=066666 +extra 00000
static const long long W_0234 = 280276353712184;
// N_GEN 0656 dmlmb.lst:632 OBJECT 7756435440100070 [PROVED]
static const long long W_0235 = 644974903352;
// N_GEN 0658 dmlmb.lst:634 OBJECT 0011305340000070 [TESTED] N2 L:
// +ДИСП70/ДЛЯНБ=003052 +literal 00001 +extra 10000
static const long long W_0236 = 264460497359181;
// N_GEN 0660 dmlmb.lst:636 OBJECT 7410320200110515 [TESTED] N2 L:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_0237 = 2199157514573;
// N_GEN 0662 dmlmb.lst:638 OBJECT 0040001000120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0238 = 2199143737591;
// N_GEN 0664 dmlmb.lst:640 OBJECT 0040000713464367 [PROVED]
static const long long W_0239 = 35734672154691;
// N_GEN 0666 dmlmb.lst:642 OBJECT 1010004034120103 [PROVED]
static const long long W_0240 = 35184909099016;
// N_GEN 0668 dmlmb.lst:644 OBJECT 1000004000420010 [PROVED]
static const long long W_0241 = 624028680199;
// N_GEN 0670 dmlmb.lst:646 OBJECT 0011051300400007 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0242 = 2336596549698;
// N_GEN 0672 dmlmb.lst:648 OBJECT 0042001000360102 [PROVED]
static const long long W_0243 = 697714212868;
// N_GEN 0674 dmlmb.lst:650 OBJECT 0012116300400004 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0244 = 37727075600002;
// N_GEN 0676 dmlmb.lst:652 OBJECT 1045000474103202 [TESTED] N2 R:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_0245 = 2062631900187;
// N_GEN 0678 dmlmb.lst:654 OBJECT 0036007634212033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0246 = 71262504222744;
// N_GEN 0680 dmlmb.lst:656 OBJECT 2015003020000030 [PROVED]
static const long long W_0247 = 280276611268607;
// N_GEN 0682 dmlmb.lst:658 OBJECT 7756437366477777 [PROVED]
static const long long W_0248 = 229278370289413;
// N_GEN 0684 dmlmb.lst:660 OBJECT 6410340764153405 [TESTED] N2 L:
// +ДИСП70/ШКОМЛ=003406 +literal 00001 +extra 00000
static const long long W_0249 = 228728567267328;
// N_GEN 0686 dmlmb.lst:662 OBJECT 6400340500100000 [TESTED] N2 L:
// +ДИСП70/ШКМЛ=003404 +literal 00001 +extra 00000
static const long long W_0250 = 228728615463160;
// N_GEN 0688 dmlmb.lst:666 OBJECT 6400340767764370 [TESTED] N2 L:
// +ДИСП70/ШКОМЛ=003406 +literal 00001 +extra 00000
static const long long W_0251 = 574066053860;
// N_GEN 0690 dmlmb.lst:668 OBJECT 0010265100151344 [TESTED] N2 L:
// +ДИСП70/ШКОБМ=002651 +extra 00000
static const long long W_0252 = 9895619108848;
// N_GEN 0692 dmlmb.lst:671 OBJECT 0220000067117760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0253 = 562168635378;
// N_GEN 0693 dmlmb.lst:672 OBJECT 0010134367117762 [TESTED] N2 L:
// +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
static const long long W_0254 = 549755814627;
// N_GEN 0695 dmlmb.lst:674 OBJECT 0010000000001343 [TESTED] N2 R:
// +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
static const long long W_0255 = 12415141289;
// N_GEN 0697 dmlmb.lst:676 OBJECT 0000134400002651 [TESTED] N2 L:
// +ДИСП70/ШСЗПСЧ=001344 +extra 00000
static const long long W_0256 = 248764639100932;
// N_GEN 0699 dmlmb.lst:678 OBJECT 7044000774440004 [PROVED]
static const long long W_0257 = 2336630034517;
// N_GEN 0701 dmlmb.lst:680 OBJECT 0042001200150125 [PROVED]
static const long long W_0258 = 9895620151757;
// N_GEN 0703 dmlmb.lst:683 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0259 = 125619442696207;
// N_GEN 0704 dmlmb.lst:684 OBJECT 3444001620440017 [PROVED]
static const long long W_0260 = 10995169650963;
// N_GEN 0706 dmlmb.lst:686 OBJECT 0240000313464423 [PROVED]
static const long long W_0261 = 176491245637711;
// N_GEN 0708 dmlmb.lst:688 OBJECT 5010222200110117 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0262 = 12545918377992;
// N_GEN 0710 dmlmb.lst:690 OBJECT 0266442300420010 [PROVED]
static const long long W_0263 = 2062287896972;
// N_GEN 0712 dmlmb.lst:692 OBJECT 0036005174000614 [TESTED] N2 R:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0264 = 176628684592185;
// N_GEN 0714 dmlmb.lst:694 OBJECT 5012222200112071 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
static const long long W_0265 = 13095674642432;
// N_GEN 0716 dmlmb.lst:696 OBJECT 0276442302200000 [PROVED]
static const long long W_0266 = 551096996236;
// N_GEN 0717 dmlmb.lst:698 OBJECT 0010011774150614 [TESTED] N2 R:
// +ДИСП70/РЯО=000614 +extra 50000
static const long long W_0267 = 176628695041170;
// N_GEN 0719 dmlmb.lst:700 OBJECT 5012222250002222 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
static const long long W_0268 = 11012355549455;
// N_GEN 0721 dmlmb.lst:702 OBJECT 0240200342464417 [PROVED]
static const long long W_0269 = 280277066744544;
// N_GEN 0723 dmlmb.lst:704 OBJECT 7756442700101340 [TESTED] N2 R:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0270 = 620371896597;
// N_GEN 0725 dmlmb.lst:706 OBJECT 0011016102764425 [PROVED]
static const long long W_0271 = 264444894548066;
// N_GEN 0727 dmlmb.lst:708 OBJECT 7410134000110142 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0272 = 240144867794928;
// N_GEN 0729 dmlmb.lst:710 OBJECT 6646442542417760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0273 = 13095666327538;
// N_GEN 0731 dmlmb.lst:712 OBJECT 0276442242417762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0274 = 176472732729344;
// N_GEN 0733 dmlmb.lst:714 OBJECT 5010010243000000 [PROVED]
static const long long W_0275 = 264444911216918;
// N_GEN 0735 dmlmb.lst:716 OBJECT 7410134077564426 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0276 = 620355119372;
// N_GEN 0737 dmlmb.lst:718 OBJECT 0011016002764414 [PROVED]
static const long long W_0277 = 264444900540416;
// N_GEN 0739 dmlmb.lst:720 OBJECT 7410134027000000 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0278 = 152183929110528;
// N_GEN 0741 dmlmb.lst:722 OBJECT 4246442502200000 [PROVED]
static const long long W_0279 = 559965470720;
// N_GEN 0742 dmlmb.lst:724 OBJECT 0010114042600000 [TESTED] N2 L:
// +ДИСП70/ТАБОШ=001140 +extra 00000
static const long long W_0280 = 562120688636;
// N_GEN 0744 dmlmb.lst:726 OBJECT 0010134100201774 [TESTED] N2 L:
// +ДИСП70/ЯКУСМБ=001341 +extra 00000
static const long long W_0281 = 2063278842464;
// N_GEN 0746 dmlmb.lst:728 OBJECT 0036014500121140 [TESTED] N2 R:
// +ДИСП70/ТАБОШ=001140 +extra 20000
static const long long W_0282 = 620430589952;
// N_GEN 0748 dmlmb.lst:732 OBJECT 0011016442700000 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0283 = 10209722368;
// N_GEN 0750 dmlmb.lst:734 OBJECT 0000114043000000 [TESTED] N2 L:
// +ДИСП70/ТАБОШ=001140 +extra 00000
static const long long W_0284 = 239693586000797;
// N_GEN 0759 dmlmb.lst:743 OBJECT 6640000303065635 [PROVED]
static const long long W_0285 = 239693569223581;
// N_GEN 0765 dmlmb.lst:749 OBJECT 6640000203065635 [PROVED]
static const long long W_0286 = 12546119598190;
// N_GEN 0778 dmlmb.lst:762 OBJECT 0266443700100156 [PROVED]
static const long long W_0287 = 6660588687;
// N_GEN 0780 dmlmb.lst:764 OBJECT 0000061500102217 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0288 = 2199272423425;
// N_GEN 0782 dmlmb.lst:766 OBJECT 0040001666400001 [PROVED]
static const long long W_0289 = 246858647638113;
// N_GEN 0784 dmlmb.lst:768 OBJECT 7010210200110141 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0290 = 13106579382299;
// N_GEN 0786 dmlmb.lst:770 OBJECT 0276563500420033 [PROVED]
static const long long W_0291 = 19520973095;
// N_GEN 0789 dmlmb.lst:773 OBJECT 0000221342464447 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0292 = 2336596452491;
// N_GEN 0791 dmlmb.lst:775 OBJECT 0042001000062213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 60000
static const long long W_0293 = 2062675568938;
// N_GEN 0793 dmlmb.lst:777 OBJECT 0036010102664452 [PROVED]
static const long long W_0294 = 81909338734592;
// N_GEN 0796 dmlmb.lst:780 OBJECT 2247740102400000 [PROVED]
static const long long W_0295 = 115448725143807;
// N_GEN 0798 dmlmb.lst:782 OBJECT 3220000020100377 [PROVED]
static const long long W_0296 = 2199028492583;
// N_GEN 0800 dmlmb.lst:784 OBJECT 0040000023764447 [PROVED]
static const long long W_0297 = 11012347291751;
// N_GEN 0802 dmlmb.lst:786 OBJECT 0240200303064147 [PROVED]
static const long long W_0298 = 246858661888004;
// N_GEN 0804 dmlmb.lst:788 OBJECT 7010210266400004 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0299 = 620120238408;
// N_GEN 0806 dmlmb.lst:790 OBJECT 0011014202764510 [TESTED] N2 L:
// +ВЗУ/ЕФ=000142 +extra 10000
static const long long W_0300 = 72911472491775;
// N_GEN 0808 dmlmb.lst:792 OBJECT 2045000632576377 [PROVED]
static const long long W_0301 = 2336562995236;
// N_GEN 0810 dmlmb.lst:796 OBJECT 0042000600360044 [PROVED]
static const long long W_0302 = 900013753399;
// N_GEN 0812 dmlmb.lst:798 OBJECT 0015061500002067 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 50000
static const long long W_0303 = 246868596527253;
// N_GEN 0814 dmlmb.lst:800 OBJECT 7010322300110225 [TESTED] N2 L:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0304 = 2062624543799;
// N_GEN 0816 dmlmb.lst:802 OBJECT 0036007600152067 [TESTED] N2 R:
// +ДИСП70/ЯЧКЧМБ=002067 +extra 50000
static const long long W_0305 = 18102649688;
// N_GEN 0818 dmlmb.lst:804 OBJECT 0000206700101530 [TESTED] N2 L:
// +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
static const long long W_0306 = 623273628727;
// N_GEN 0820 dmlmb.lst:806 OBJECT 0011043600152067 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0307 = 18102648940;
// N_GEN 0822 dmlmb.lst:808 OBJECT 0000206700100154 [TESTED] N2 L:
// +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
static const long long W_0308 = 911590032447;
// N_GEN 0824 dmlmb.lst:810 OBJECT 0015207700002077 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0309 = 10995181323330;
// N_GEN 0826 dmlmb.lst:812 OBJECT 0240000370102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0310 = 2063362818058;
// N_GEN 0828 dmlmb.lst:814 OBJECT 0036015200400012 [PROVED]
static const long long W_0311 = 246868605701351;
// N_GEN 0830 dmlmb.lst:816 OBJECT 7010322343106347 [TESTED] N2 L:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0312 = 178395846306746;
// N_GEN 0832 dmlmb.lst:818 OBJECT 5044000503065672 [PROVED]
static const long long W_0313 = 240792993950016;
// N_GEN 0841 dmlmb.lst:827 OBJECT 6657777467464500 [PROVED]
static const long long W_0314 = 551383258114;
// N_GEN 0843 dmlmb.lst:829 OBJECT 0010014100152002 [TESTED] N2 R:
// +ДИСП70/ТАБЛО=002002 +extra 50000
static const long long W_0315 = 17213534311;
// N_GEN 0845 dmlmb.lst:831 OBJECT 0000200200330147 [TESTED] N2 L:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0316 = 246858647666844;
// N_GEN 0847 dmlmb.lst:833 OBJECT 7010210200200234 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0317 = 2063362818061;
// N_GEN 0849 dmlmb.lst:835 OBJECT 0036015200400015 [PROVED]
static const long long W_0318 = 551682094049;
// N_GEN 0851 dmlmb.lst:837 OBJECT 0010016264131741 [TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00002 +extra 30000
static const long long W_0319 = 228715078942720;
// N_GEN 0853 dmlmb.lst:839 OBJECT 6400174102200000 [TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00002 +extra 00000
static const long long W_0320 = 554583231750;
// N_GEN 0854 dmlmb.lst:841 OBJECT 0010043757106406 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 00000
static const long long W_0321 = 169774823532598;
// N_GEN 0856 dmlmb.lst:843 OBJECT 4646431003064066 [PROVED]
static const long long W_0322 = 583897485387;
// N_GEN 0865 dmlmb.lst:852 OBJECT 0010376300110113 [TESTED] N2 L:
// +ДИСП70/ШЗПОМБ=003763 +extra 00000
static const long long W_0323 = 12544350251189;
// N_GEN 0867 dmlmb.lst:854 OBJECT 0266426542464265 [PROVED]
static const long long W_0324 = 566852845571;
// N_GEN 0869 dmlmb.lst:856 OBJECT 0010177304000003 [TESTED] N2 L:
// +ДИСП70/АСБОЙБ=001773 +extra 00000
static const long long W_0325 = 578596896773;
// N_GEN 0871 dmlmb.lst:858 OBJECT 0010326704000005 [TESTED] N2 L:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0326 = 18142629777521;
// N_GEN 0873 dmlmb.lst:862 OBJECT 0410005100150161 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧП=000051 +extra 00000
static const long long W_0327 = 17592883085312;
// N_GEN 0875 dmlmb.lst:864 OBJECT 0400005143000000 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧП=000051 +extra 00000
static const long long W_0328 = 246858647602309;
// N_GEN 0884 dmlmb.lst:873 OBJECT 7010210200002205 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0329 = 2063362728079;
// N_GEN 0886 dmlmb.lst:875 OBJECT 0036015200120217 [TESTED] N2 R:
// +ДИСП70/П13=000217 +extra 20000
static const long long W_0330 = 239693535602988;
// N_GEN 0888 dmlmb.lst:877 OBJECT 6640000002664454 [PROVED]
static const long long W_0331 = 257285822349437;
// N_GEN 0890 dmlmb.lst:879 OBJECT 7240000603000175 [TESTED] N2 R:
// +ДИСП70/СТ175=000175 +extra 00000
static const long long W_0332 = 9895613885307;
// N_GEN 0900 dmlmb.lst:889 OBJECT 0220000043165573 [PROVED]
static const long long W_0333 = 18153159298647;
// N_GEN 0902 dmlmb.lst:891 OBJECT 0410123447107127 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0334 = 689108117880;
// N_GEN 0904 dmlmb.lst:893 OBJECT 0012016202664570 [PROVED]
static const long long W_0335 = 692748806481;
// N_GEN 0906 dmlmb.lst:895 OBJECT 0012051302764521 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0336 = 204961443768794;
// N_GEN 0908 dmlmb.lst:897 OBJECT 5646451603064732 [PROVED]
static const long long W_0337 = 11012346512173;
// N_GEN 0910 dmlmb.lst:899 OBJECT 0240200300101455 [TESTED] N2 R:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0338 = 906925966125;
// N_GEN 0912 dmlmb.lst:901 OBJECT 0015145100001455 [TESTED] N2 L:
// +ДИСП70/МПРЛ=001451 +extra 50000
static const long long W_0339 = 137943059336;
// N_GEN 0914 dmlmb.lst:903 OBJECT 0002003603005610 [TESTED] N2 R:
// +ВЗУ/ВХОДМЛ=005610 +extra 00000
static const long long W_0340 = 246853829431379;
// N_GEN 0924 dmlmb.lst:913 OBJECT 7010144264110123 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0341 = 12547073803042;
// N_GEN 0926 dmlmb.lst:915 OBJECT 0266452770101442 [TESTED] N2 R:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0342 = 229593044747042;
// N_GEN 0928 dmlmb.lst:917 OBJECT 6415011370001442 [TESTED] N2 R:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0343 = 18153149112320;
// N_GEN 0930 dmlmb.lst:919 OBJECT 0410123400220000 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0344 = 2062675569947;
// N_GEN 0932 dmlmb.lst:921 OBJECT 0036010102666433 [TESTED] N2 R:
// +ХЛАМ/Н533=066433 +extra 00000
static const long long W_0345 = 9895613885307;
// N_GEN 0934 dmlmb.lst:926 OBJECT 0220000043165573 [PROVED]
static const long long W_0346 = 211666692247662;
// N_GEN 0935 dmlmb.lst:927 OBJECT 6010117600110156 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0347 = 12144431759318;
// N_GEN 0937 dmlmb.lst:929 OBJECT 0260563042477726 [TESTED] N2 L:
// +ВЗУ/ВХЛ=005630 +extra 00000
static const long long W_0348 = 562235039808;
// N_GEN 0939 dmlmb.lst:931 OBJECT 0010134764360100 [TESTED] N2 L:
// +ДИСП70/К=001347 +extra 00000
static const long long W_0349 = 689138864930;
// N_GEN 0941 dmlmb.lst:933 OBJECT 0012016370111442 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0350 = 246304061031068;
// N_GEN 0943 dmlmb.lst:935 OBJECT 7000144204101234 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0351 = 1305670189065;
// N_GEN 0945 dmlmb.lst:937 OBJECT 0023000000400011 [PROVED]
static const long long W_0352 = 158880537550963;
// N_GEN 0947 dmlmb.lst:939 OBJECT 4410010200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0353 = 13472137331;
// N_GEN 0949 dmlmb.lst:941 OBJECT 0000144300100163 [TESTED] N2 L:
// +ДИСП70/ЗОНАТР=001443 +extra 00000
static const long long W_0354 = 211794534597353;
// N_GEN 0951 dmlmb.lst:943 OBJECT 6012010200001351 [TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0355 = 231172418453510;
// N_GEN 0953 dmlmb.lst:945 OBJECT 6444000570440006 [PROVED]
static const long long W_0356 = 266356758970465;
// N_GEN 0955 dmlmb.lst:947 OBJECT 7444000400100141 [PROVED]
static const long long W_0357 = 9895619103123;
// N_GEN 0957 dmlmb.lst:950 OBJECT 0220000067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0358 = 141299525839209;
// N_GEN 0958 dmlmb.lst:951 OBJECT 4010133402664551 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
static const long long W_0359 = 1112010724131;
// N_GEN 0960 dmlmb.lst:953 OBJECT 0020135100211443 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0360 = 140749769867264;
// N_GEN 0962 dmlmb.lst:955 OBJECT 4000133402200000 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
static const long long W_0361 = 158232602509980;
// N_GEN 0963 dmlmb.lst:957 OBJECT 4376454604101234 [TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0362 = 159224135942812;
// N_GEN 0965 dmlmb.lst:959 OBJECT 4415010204001234 [TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0363 = 211666688017022;
// N_GEN 0967 dmlmb.lst:961 OBJECT 6010117560001176 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00002 +extra 00000
static const long long W_0364 = 211683230352984;
// N_GEN 0969 dmlmb.lst:963 OBJECT 6010312760003130 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00002 +extra 00000
static const long long W_0365 = 211666956452494;
// N_GEN 0971 dmlmb.lst:965 OBJECT 6010121560001216 [TESTED] N2 L:
// +ДИСП70/ОЧКСУМ=001217 -literal 00002 +extra 00000
static const long long W_0366 = 211657121898564;
// N_GEN 0973 dmlmb.lst:967 OBJECT 6010010344120104 [PROVED]
static const long long W_0367 = 12547508600831;
// N_GEN 0975 dmlmb.lst:969 OBJECT 0266456162577777 [PROVED]
static const long long W_0368 = 13646906851328;
// N_GEN 0977 dmlmb.lst:971 OBJECT 0306455302200000 [PROVED]
static const long long W_0369 = 556476138110;
// N_GEN 0978 dmlmb.lst:973 OBJECT 0010062044001176 [TESTED] N2 L:
// +ДИСП70/ФКУС=000620 +extra 00000
static const long long W_0370 = 576977897048;
// N_GEN 0980 dmlmb.lst:975 OBJECT 0010312644003130 [TESTED] N2 L:
// +ДИСП70/ФКУСА=003126 +extra 00000
static const long long W_0371 = 551397656967;
// N_GEN 0982 dmlmb.lst:977 OBJECT 0010014167104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0372 = 10995171999757;
// N_GEN 0984 dmlmb.lst:979 OBJECT 0240000324440015 [PROVED]
static const long long W_0373 = 108027256651791;
// N_GEN 0986 dmlmb.lst:981 OBJECT 3044001620440017 [PROVED]
static const long long W_0374 = 160803777184974;
// N_GEN 0988 dmlmb.lst:983 OBJECT 4444001401102316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0375 = 13112988952908;
// N_GEN 0990 dmlmb.lst:985 OBJECT 0276643303064514 [TESTED] N2 L:
// +ХЛАМ/Н533=066433 +extra 00000
static const long long W_0376 = 169374586269329;
// N_GEN 0992 dmlmb.lst:987 OBJECT 4640563003067221 [TESTED] N2 L:
// +ВЗУ/ВХЛ=005630 +extra 00000
static const long long W_0377 = 4979041554546;
// N_GEN 1000 dmlmb.lst:997 OBJECT 0110350600150162 [TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0378 = 4429286277120;
// N_GEN 1002 dmlmb.lst:999 OBJECT 0100350602200000 [TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0379 = 11012346513396;
// N_GEN 1011 dmlmb.lst:1009 OBJECT 0240200300103764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0380 = 689108098852;
// N_GEN 1013 dmlmb.lst:1011 OBJECT 0012016202617444 [TESTED] N2 R:
// +БОЭК1/ВХСМЕ=017444 +extra 00000
static const long long W_0381 = 583914278987;
// N_GEN 1015 dmlmb.lst:1013 OBJECT 0010376400150113 [TESTED] N2 L:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0382 = 688453060596;
// N_GEN 1017 dmlmb.lst:1015 OBJECT 0012011300003764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0383 = 13097704392518;
// N_GEN 1020 dmlmb.lst:1018 OBJECT 0276461401103506 [TESTED] N2 R:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0384 = 619985987972;
// N_GEN 1022 dmlmb.lst:1020 OBJECT 0011013202664604 [PROVED]
static const long long W_0385 = 5116480508018;
// N_GEN 1024 dmlmb.lst:1022 OBJECT 0112350600150162 [TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 20000
static const long long W_0386 = 4429285720281;
// N_GEN 1026 dmlmb.lst:1024 OBJECT 0100350600100331 [TESTED] N2 L:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0387 = 898503803097;
// N_GEN 1028 dmlmb.lst:1026 OBJECT 0015046300000331 [TESTED] N2 L:
// +ДИСП70/Е47П43=000463 +extra 50000
static const long long W_0388 = 578595889248;
// N_GEN 1031 dmlmb.lst:1029 OBJECT 0010326700120140 [TESTED] N2 L:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0389 = 10450662064133;
// N_GEN 1033 dmlmb.lst:1031 OBJECT 0230047400000005 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0390 = 562168635378;
// N_GEN 1035 dmlmb.lst:1033 OBJECT 0010134367117762 [TESTED] N2 L:
// +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
static const long long W_0391 = 562185412592;
// N_GEN 1037 dmlmb.lst:1035 OBJECT 0010134467117760 [TESTED] N2 L:
// +ДИСП70/ШСЗПСЧ=001344 +extra 00000
static const long long W_0392 = 549755814627;
// N_GEN 1039 dmlmb.lst:1037 OBJECT 0010000000001343 [TESTED] N2 R:
// +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
static const long long W_0393 = 12415173142;
// N_GEN 1041 dmlmb.lst:1039 OBJECT 0000134400101026 [TESTED] N2 L:
// +ДИСП70/ШСЗПСЧ=001344 +extra 00000
static const long long W_0394 = 902329731395;
// N_GEN 1043 dmlmb.lst:1041 OBJECT 0015102702604503 [TESTED] N2 L:
// +ДИСП70/УКАЧП=001027 +extra 50000
static const long long W_0395 = 13233851793408;
// N_GEN 1045 dmlmb.lst:1043 OBJECT 0300447702200000 [TESTED] N2 L:
// +ДИСП70/БИНОТ2=004477 +extra 00000
static const long long W_0396 = 689108098852;
// N_GEN 1047 dmlmb.lst:1046 OBJECT 0012016202617444 [TESTED] N2 R:
// +БОЭК1/ВХСМЕ=017444 +extra 00000
static const long long W_0397 = 1307683360886;
// N_GEN 1049 dmlmb.lst:1048 OBJECT 0023017000110166 [TESTED] N2 L:
// +ДИСП70/Е15П2=000170 +extra 30000
static const long long W_0398 = 2199258726400;
// N_GEN 1051 dmlmb.lst:1050 OBJECT 0040001602200000 [PROVED]
static const long long W_0399 = 551297843539;
// N_GEN 1053 dmlmb.lst:1053 OBJECT 0010013372300523 [TESTED] N2 R:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0400 = 1856096993395;
// N_GEN 1055 dmlmb.lst:1057 OBJECT 0033005000100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0401 = 246979074588672;
// N_GEN 1057 dmlmb.lst:1059 OBJECT 7012011400400000 [PROVED]
static const long long W_0402 = 137959861533;
// N_GEN 1059 dmlmb.lst:1061 OBJECT 0002003703066435 [TESTED] N2 R:
// +ХЛАМ/Н587=066435 +extra 00000
static const long long W_0403 = 248181463974690;
// N_GEN 1062 dmlmb.lst:1064 OBJECT 7033410000001442 [TESTED] N2 R:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0404 = 140121247820;
// N_GEN 1064 dmlmb.lst:1066 OBJECT 0002023770110114 [PROVED]
static const long long W_0405 = 13097754428201;
// N_GEN 1066 dmlmb.lst:1068 OBJECT 0276461700001451 [TESTED] N2 R:
// +ДИСП70/МПРЛ=001451 +extra 00000
static const long long W_0406 = 563225859576;
// N_GEN 1068 dmlmb.lst:1070 OBJECT 0010144270112770 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0407 = 246922549961506;
// N_GEN 1070 dmlmb.lst:1072 OBJECT 7011144270121442 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 10000
static const long long W_0408 = 624496269090;
// N_GEN 1072 dmlmb.lst:1074 OBJECT 0011054670153442 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0409 = 12482281472;
// N_GEN 1074 dmlmb.lst:1076 OBJECT 0000135000100000 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0410 = 246321240408064;
// N_GEN 1076 dmlmb.lst:1078 OBJECT 7000344202200000 [TESTED] N2 L:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0411 = 555776738808;
// N_GEN 1078 dmlmb.lst:1081 OBJECT 0010054670002770 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0412 = 562238717955;
// N_GEN 1080 dmlmb.lst:1083 OBJECT 0010135002400003 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0413 = 12548787143459;
// N_GEN 1083 dmlmb.lst:1086 OBJECT 0266467600001443 [TESTED] N2 R:
// +ДИСП70/ЗОНАТР=001443 +extra 00000
static const long long W_0414 = 550879888420;
// N_GEN 1085 dmlmb.lst:1088 OBJECT 0010010300002044 [TESTED] N2 R:
// +ДИСП70/ИПЗМЛ=002003 +literal 00041 +extra 00000
static const long long W_0415 = 563238202025;
// N_GEN 1087 dmlmb.lst:1090 OBJECT 0010144347165251 [TESTED] N2 L:
// +ДИСП70/ЗОНАТР=001443 +extra 00000
static const long long W_0416 = 13098459884896;
// N_GEN 1089 dmlmb.lst:1092 OBJECT 0276467103066540 [TESTED] N2 R:
// +ХЛАМ/ПРЛ2Е=066540 +extra 00000
static const long long W_0417 = 248181477642339;
// N_GEN 1094 dmlmb.lst:1097 OBJECT 7033410064110143 [PROVED]
static const long long W_0418 = 12548653581315;
// N_GEN 1096 dmlmb.lst:1099 OBJECT 0266466602402003 [PROVED]
static const long long W_0419 = 2062389609611;
// N_GEN 1098 dmlmb.lst:1101 OBJECT 0036006000002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0420 = 2336697110859;
// N_GEN 1100 dmlmb.lst:1103 OBJECT 0042001600050513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0421 = 2062607713421;
// N_GEN 1102 dmlmb.lst:1105 OBJECT 0036007500002215 [TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0422 = 569268339853;
// N_GEN 1104 dmlmb.lst:1107 OBJECT 0010221302302215 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0423 = 2062658098730;
// N_GEN 1106 dmlmb.lst:1109 OBJECT 0036010000153052 [TESTED] N2 R:
// +ДИСП70/ДЛЯНБ=003052 +extra 50000
static const long long W_0424 = 26475102211;
// N_GEN 1108 dmlmb.lst:1111 OBJECT 0000305202400003 [TESTED] N2 L:
// +ДИСП70/ДЛЯНБ=003052 +extra 00000
static const long long W_0425 = 211666692247838;
// N_GEN 1110 dmlmb.lst:1113 OBJECT 6010117600110436 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0426 = 13098421355134;
// N_GEN 1112 dmlmb.lst:1115 OBJECT 0276466660101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0427 = 620220882692;
// N_GEN 1114 dmlmb.lst:1117 OBJECT 0011015002717404 [TESTED] N2 R:
// +БОЭК1/ПР=017404 +extra 00000
static const long long W_0428 = 35745632915522;
// N_GEN 1116 dmlmb.lst:1121 OBJECT 1010125560110102 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0429 = 12555466613421;
// N_GEN 1118 dmlmb.lst:1123 OBJECT 0266551410121255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 20000
static const long long W_0430 = 35195864514560;
// N_GEN 1120 dmlmb.lst:1125 OBJECT 1000125500100000 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0431 = 35202760056846;
// N_GEN 1122 dmlmb.lst:1127 OBJECT 1000211000420016 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0432 = 5105878001150;
// N_GEN 1124 dmlmb.lst:1129 OBJECT 0112231602662776 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0433 = 13654976692224;
// N_GEN 1126 dmlmb.lst:1131 OBJECT 0306551402200000 [PROVED]
static const long long W_0434 = 10995173048334;
// N_GEN 1128 dmlmb.lst:1134 OBJECT 0240000330440016 [PROVED]
static const long long W_0435 = 553901924414;
// N_GEN 1130 dmlmb.lst:1136 OBJECT 0010036710120076 [TESTED] N2 L:
// +ДИСП70/УХО=000367 +extra 00000
static const long long W_0436 = 4144005120;
// N_GEN 1132 dmlmb.lst:1138 OBJECT 0000036700100000 [TESTED] N2 L:
// +ДИСП70/УХО=000367 +extra 00000
static const long long W_0437 = 35196469275052;
// N_GEN 1134 dmlmb.lst:1140 OBJECT 1000132103064654 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
static const long long W_0438 = 150633103261696;
// N_GEN 1137 dmlmb.lst:1143 OBJECT 4220000047100000 [PROVED]
static const long long W_0439 = 12555464515915;
// N_GEN 1140 dmlmb.lst:1146 OBJECT 0266551400120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0440 = 12548736852299;
// N_GEN 1142 dmlmb.lst:1148 OBJECT 0266467300120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0441 = 689108117954;
// N_GEN 1144 dmlmb.lst:1150 OBJECT 0012016202664702 [PROVED]
static const long long W_0442 = 204963205376474;
// N_GEN 1146 dmlmb.lst:1152 OBJECT 5646466703064732 [PROVED]
static const long long W_0443 = 2336697394382;
// N_GEN 1149 dmlmb.lst:1155 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0444 = 12549376476232;
// N_GEN 1151 dmlmb.lst:1157 OBJECT 0266474110102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0445 = 12555465288161;
// N_GEN 1153 dmlmb.lst:1159 OBJECT 0266551403064741 [PROVED]
static const long long W_0446 = 11012346513396;
// N_GEN 1156 dmlmb.lst:1162 OBJECT 0240200300103764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0447 = 247185113391172;
// N_GEN 1158 dmlmb.lst:1164 OBJECT 7015010470120104 [PROVED]
static const long long W_0448 = 34173124684;
// N_GEN 1160 dmlmb.lst:1166 OBJECT 0000376470100114 [TESTED] N2 L:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0449 = 906993887570;
// N_GEN 1162 dmlmb.lst:1168 OBJECT 0015145503064522 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 50000
static const long long W_0450 = 9895614934673;
// N_GEN 1165 dmlmb.lst:1172 OBJECT 0220000047167221 [TESTED] N2 R:
// +ХЛАМ/СНЗКМЛ=067221 +extra 00000
static const long long W_0451 = 152202182945659;
// N_GEN 1166 dmlmb.lst:1173 OBJECT 4246652503065573 [TESTED] N2 L:
// +ХЛАМ/ПРЕС7=066525 +extra 00000
static const long long W_0452 = 18153149786956;
// N_GEN 1168 dmlmb.lst:1175 OBJECT 0410123402665514 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0453 = 169778833264215;
// N_GEN 1170 dmlmb.lst:1177 OBJECT 4646466703007127 [TESTED] N2 R:
// +ВЗУ/ПОДОБМ=007127 +extra 00000
static const long long W_0454 = 121950788255745;
// N_GEN 1173 dmlmb.lst:1180 OBJECT 3356474132400001 [PROVED]
static const long long W_0455 = 2336495800434;
// N_GEN 1175 dmlmb.lst:1182 OBJECT 0042000200110162 [PROVED]
static const long long W_0456 = 13098734485503;
// N_GEN 1177 dmlmb.lst:1186 OBJECT 0276471132477777 [PROVED]
static const long long W_0457 = 551692075008;
// N_GEN 1179 dmlmb.lst:1188 OBJECT 0010016332200000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0458 = 35883670110208;
// N_GEN 1181 dmlmb.lst:1190 OBJECT 1012132132200000 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 20000
static const long long W_0459 = 35814340520390;
// N_GEN 1183 dmlmb.lst:1192 OBJECT 1011125502664706 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 10000
static const long long W_0460 = 1305670189068;
// N_GEN 1185 dmlmb.lst:1194 OBJECT 0023000000400014 [PROVED]
static const long long W_0461 = 2336680313642;
// N_GEN 1187 dmlmb.lst:1196 OBJECT 0042001500001452 [TESTED] N2 R:
// +ДИСП70/ЯМ15=001452 +extra 00000
static const long long W_0462 = 2336697090786;
// N_GEN 1189 dmlmb.lst:1198 OBJECT 0042001600001342 [TESTED] N2 R:
// +ДИСП70/ЯМ16=001342 +extra 00000
static const long long W_0463 = 211666692333671;
// N_GEN 1191 dmlmb.lst:1200 OBJECT 6010117600360147 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0464 = 628994736142;
// N_GEN 1193 dmlmb.lst:1202 OBJECT 0011116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0465 = 5105878002145;
// N_GEN 1195 dmlmb.lst:1204 OBJECT 0112231602664741 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0466 = 211666695154450;
// N_GEN 1197 dmlmb.lst:1206 OBJECT 6010117613165422 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0467 = 9895613885307;
// N_GEN 1199 dmlmb.lst:1209 OBJECT 0220000043165573 [PROVED]
static const long long W_0468 = 35752516479446;
// N_GEN 1200 dmlmb.lst:1210 OBJECT 1010211002664726 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0469 = 35746191501791;
// N_GEN 1202 dmlmb.lst:1212 OBJECT 1010131702764737 [TESTED] N2 L:
// +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
static const long long W_0470 = 9895614933548;
// N_GEN 1204 dmlmb.lst:1214 OBJECT 0220000047165054 [PROVED]
static const long long W_0471 = 689108117982;
// N_GEN 1207 dmlmb.lst:1217 OBJECT 0012016202664736 [PROVED]
static const long long W_0472 = 692748806623;
// N_GEN 1209 dmlmb.lst:1219 OBJECT 0012051302764737 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0473 = 204963742023680;
// N_GEN 1211 dmlmb.lst:1221 OBJECT 5646472702200000 [PROVED]
static const long long W_0474 = 9895614933764;
// N_GEN 1212 dmlmb.lst:1224 OBJECT 0220000047165404 [PROVED]
static const long long W_0475 = 689108150749;
// N_GEN 1213 dmlmb.lst:1225 OBJECT 0012016202764735 [PROVED]
static const long long W_0476 = 551680737280;
// N_GEN 1215 dmlmb.lst:1227 OBJECT 0010016257000000 [PROVED]
static const long long W_0477 = 195988107821056;
// N_GEN 1217 dmlmb.lst:1229 OBJECT 5444001143000000 [PROVED]
static const long long W_0478 = 9895614934673;
// N_GEN 1220 dmlmb.lst:1233 OBJECT 0220000047167221 [TESTED] N2 R:
// +ХЛАМ/СНЗКМЛ=067221 +extra 00000
static const long long W_0479 = 563345489933;
// N_GEN 1222 dmlmb.lst:1235 OBJECT 0010145200400015 [TESTED] N2 L:
// +ДИСП70/ЯМ15=001452 +extra 00000
static const long long W_0480 = 562137530382;
// N_GEN 1224 dmlmb.lst:1237 OBJECT 0010134200400016 [TESTED] N2 L:
// +ДИСП70/ЯМ16=001342 +extra 00000
static const long long W_0481 = 562238876061;
// N_GEN 1227 dmlmb.lst:1240 OBJECT 0010135003064635 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0482 = 551678640128;
// N_GEN 1230 dmlmb.lst:1243 OBJECT 0010016247000000 [PROVED]
static const long long W_0483 = 98956131199654;
// N_GEN 1233 dmlmb.lst:1246 OBJECT 2640000503065246 [PROVED]
static const long long W_0484 = 98956164754086;
// N_GEN 1236 dmlmb.lst:1251 OBJECT 2640000703065246 [PROVED]
static const long long W_0485 = 555319296000;
// N_GEN 1239 dmlmb.lst:1254 OBJECT 0010051347000000 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0486 = 246841767397647;
// N_GEN 1249 dmlmb.lst:1264 OBJECT 7010012367104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0487 = 551699914835;
// N_GEN 1251 dmlmb.lst:1266 OBJECT 0010016370120123 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0488 = 2199023263775;
// N_GEN 1253 dmlmb.lst:1268 OBJECT 0040000000020037 [PROVED]
static const long long W_0489 = 246858748301423;
// N_GEN 1255 dmlmb.lst:1270 OBJECT 7010211000110157 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0490 = 12128585023789;
// N_GEN 1257 dmlmb.lst:1272 OBJECT 0260375000100455 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0491 = 619600112118;
// N_GEN 1259 dmlmb.lst:1274 OBJECT 0011010302664766 [PROVED]
static const long long W_0492 = 554001263090;
// N_GEN 1261 dmlmb.lst:1276 OBJECT 0010037503064762 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0493 = 2130354143563;
// N_GEN 1263 dmlmb.lst:1278 OBJECT 0037000300100513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0494 = 1857053294893;
// N_GEN 1265 dmlmb.lst:1280 OBJECT 0033014100100455 [TESTED] N2 R:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0495 = 2063312392819;
// N_GEN 1267 dmlmb.lst:1282 OBJECT 0036014700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0496 = 12549558947907;
// N_GEN 1269 dmlmb.lst:1284 OBJECT 0266475400150103 [PROVED]
static const long long W_0497 = 1036530061376;
// N_GEN 1271 dmlmb.lst:1286 OBJECT 0017052600310100 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 70000
static const long long W_0498 = 5100863488;
// N_GEN 1273 dmlmb.lst:1288 OBJECT 0000046002200000 [TESTED] N2 L:
// +ДИСП70/ЗТРАЗМ=000460 +extra 00000
static const long long W_0499 = 549755814191;
// N_GEN 1274 dmlmb.lst:1290 OBJECT 0010000000000457 [TESTED] N2 R:
// +ДИСП70/ТРАЗМ=000457 +extra 00000
static const long long W_0500 = 554805809232;
// N_GEN 1276 dmlmb.lst:1292 OBJECT 0010045500150120 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0501 = 5050730472;
// N_GEN 1278 dmlmb.lst:1294 OBJECT 0000045503003750 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0502 = 554805792837;
// N_GEN 1280 dmlmb.lst:1296 OBJECT 0010045500110105 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0503 = 12549576485363;
// N_GEN 1282 dmlmb.lst:1298 OBJECT 0266475503064763 [PROVED]
static const long long W_0504 = 246841649957135;
// N_GEN 1294 dmlmb.lst:1310 OBJECT 7010011467104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0505 = 575808786508;
// N_GEN 1296 dmlmb.lst:1312 OBJECT 0010302070150114 [TESTED] N2 L:
// +ДИСП70/ШКПРЕ=003020 +extra 00000
static const long long W_0506 = 246979074459152;
// N_GEN 1298 dmlmb.lst:1316 OBJECT 7012011400003020 [TESTED] N2 R:
// +ДИСП70/ШКПРЕ=003020 +extra 00000
static const long long W_0507 = 2336697131310;
// N_GEN 1300 dmlmb.lst:1318 OBJECT 0042001600120456 [TESTED] N2 R:
// +ДИСП70/РСЧРАЗ=000456 +extra 20000
static const long long W_0508 = 628995386692;
// N_GEN 1302 dmlmb.lst:1320 OBJECT 0011116302766504 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0509 = 248181478691618;
// N_GEN 1304 dmlmb.lst:1322 OBJECT 7033410070111442 [TESTED] N2 R:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 10000
static const long long W_0510 = 246991254753638;
// N_GEN 1306 dmlmb.lst:1324 OBJECT 7012144200110546 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 20000
static const long long W_0511 = 2061987033715;
// N_GEN 1308 dmlmb.lst:1326 OBJECT 0036003000231163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0512 = 697714123053;
// N_GEN 1310 dmlmb.lst:1328 OBJECT 0012116300120455 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0513 = 628995386692;
// N_GEN 1312 dmlmb.lst:1330 OBJECT 0011116302766504 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0514 = 554805878870;
// N_GEN 1314 dmlmb.lst:1332 OBJECT 0010045500360126 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0515 = 624482315588;
// N_GEN 1316 dmlmb.lst:1334 OBJECT 0011054602766504 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0516 = 554839433288;
// N_GEN 1318 dmlmb.lst:1336 OBJECT 0010045700360110 [TESTED] N2 L:
// +ДИСП70/ТРАЗМ=000457 +extra 00000
static const long long W_0517 = 12549995135083;
// N_GEN 1320 dmlmb.lst:1338 OBJECT 0266500600100153 [PROVED]
static const long long W_0518 = 898436731238;
// N_GEN 1322 dmlmb.lst:1340 OBJECT 0015045700110546 [TESTED] N2 L:
// +ДИСП70/ТРАЗМ=000457 +extra 50000
static const long long W_0519 = 2062288998701;
// N_GEN 1324 dmlmb.lst:1342 OBJECT 0036005200150455 [TESTED] N2 R:
// +ДИСП70/РЕЖРАЗ=000455 +extra 50000
static const long long W_0520 = 5049978950;
// N_GEN 1326 dmlmb.lst:1344 OBJECT 0000045500110106 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0521 = 12563920330766;
// N_GEN 1328 dmlmb.lst:1346 OBJECT 0266650400420016 [TESTED] N2 L:
// +ХЛАМ/ПРЛБ=066504 +extra 00000
static const long long W_0522 = 760880422978;
// N_GEN 1330 dmlmb.lst:1348 OBJECT 0013045000360102 [TESTED] N2 L:
// +ДИСП70/П23=000450 +extra 30000
static const long long W_0523 = 2199241367711;
// N_GEN 1332 dmlmb.lst:1350 OBJECT 0040001500020237 [PROVED]
static const long long W_0524 = 229318287125828;
// N_GEN 1334 dmlmb.lst:1352 OBJECT 6411012302666504 [TESTED] N2 R:
// +ХЛАМ/ПРЛБ=066504 +extra 00000
static const long long W_0525 = 554805809232;
// N_GEN 1336 dmlmb.lst:1354 OBJECT 0010045500150120 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0526 = 5049974897;
// N_GEN 1338 dmlmb.lst:1356 OBJECT 0000045500100161 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0527 = 5083607137;
// N_GEN 1340 dmlmb.lst:1358 OBJECT 0000045700330141 [TESTED] N2 L:
// +ДИСП70/ТРАЗМ=000457 +extra 00000
static const long long W_0528 = 583928942660;
// N_GEN 1342 dmlmb.lst:1360 OBJECT 0010376470110104 [TESTED] N2 L:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0529 = 12678340839412;
// N_GEN 1344 dmlmb.lst:1362 OBJECT 0270375000103764 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0530 = 247185098672116;
// N_GEN 1346 dmlmb.lst:1364 OBJECT 7015010400003764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_0531 = 246978940995560;
// N_GEN 1348 dmlmb.lst:1366 OBJECT 7012010402703750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0532 = 240146905702413;
// N_GEN 1350 dmlmb.lst:1368 OBJECT 6646461700420015 [PROVED]
static const long long W_0533 = 17280671758;
// N_GEN 1352 dmlmb.lst:1370 OBJECT 0000200600420016 [TESTED] N2 L:
// +ДИСП70/ИПЗМЛ=002003 +literal 00003 +extra 00000
static const long long W_0534 = 17364451404;
// N_GEN 1354 dmlmb.lst:1372 OBJECT 0000201300100114 [TESTED] N2 L:
// +ДИСП70/ИПЗМЛ=002003 +literal 00010 +extra 00000
static const long long W_0535 = 239730059649008;
// N_GEN 1356 dmlmb.lst:1374 OBJECT 6640420103017760 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0536 = 211666692247802;
// N_GEN 1366 dmlmb.lst:1386 OBJECT 6010117600110372 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0537 = 12697366957722;
// N_GEN 1368 dmlmb.lst:1388 OBJECT 0270612603007232 [TESTED] N2 L:
// +ВЗУ/ОБХОДР=006126 +extra 00000
static const long long W_0538 = 229249849020507;
// N_GEN 1377 dmlmb.lst:1397 OBJECT 6410014364150133 [PROVED]
static const long long W_0539 = 9895613885317;
// N_GEN 1379 dmlmb.lst:1400 OBJECT 0220000043165605 [PROVED]
static const long long W_0540 = 9895613885307;
// N_GEN 1380 dmlmb.lst:1402 OBJECT 0220000043165573 [PROVED]
static const long long W_0541 = 18148300460108;
// N_GEN 1381 dmlmb.lst:1403 OBJECT 0410057300110114 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0542 = 13100221759867;
// N_GEN 1383 dmlmb.lst:1405 OBJECT 0276504204100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0543 = 619734329890;
// N_GEN 1385 dmlmb.lst:1407 OBJECT 0011011302665042 [PROVED]
static const long long W_0544 = 211666692247662;
// N_GEN 1387 dmlmb.lst:1409 OBJECT 6010117600110156 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0545 = 12550750666752;
// N_GEN 1389 dmlmb.lst:1411 OBJECT 0266506302200000 [PROVED]
static const long long W_0546 = 2336697394382;
// N_GEN 1390 dmlmb.lst:1413 OBJECT 0042001601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0547 = 12550634767021;
// N_GEN 1392 dmlmb.lst:1415 OBJECT 0266505410101255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0548 = 212000695124653;
// N_GEN 1394 dmlmb.lst:1417 OBJECT 6015010210001255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0549 = 35814945890989;
// N_GEN 1396 dmlmb.lst:1419 OBJECT 1011132110121255 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 10000
static const long long W_0550 = 1236950704193;
// N_GEN 1398 dmlmb.lst:1421 OBJECT 0022000000360101 [PROVED]
static const long long W_0551 = 12550611698302;
// N_GEN 1400 dmlmb.lst:1423 OBJECT 0266505260101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0552 = 620321532467;
// N_GEN 1402 dmlmb.lst:1425 OBJECT 0011015602665063 [PROVED]
static const long long W_0553 = 35752516512307;
// N_GEN 1404 dmlmb.lst:1427 OBJECT 1010211002765063 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0554 = 35752516479532;
// N_GEN 1406 dmlmb.lst:1429 OBJECT 1010211002665054 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0555 = 620338309683;
// N_GEN 1408 dmlmb.lst:1431 OBJECT 0011015702665063 [PROVED]
static const long long W_0556 = 9895613885307;
// N_GEN 1410 dmlmb.lst:1433 OBJECT 0220000043165573 [PROVED]
static const long long W_0557 = 211666692247663;
// N_GEN 1412 dmlmb.lst:1435 OBJECT 6010117600110157 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0558 = 13100619170430;
// N_GEN 1414 dmlmb.lst:1437 OBJECT 0276507160101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0559 = 620103461428;
// N_GEN 1416 dmlmb.lst:1439 OBJECT 0011014102765064 [PROVED]
static const long long W_0560 = 553901920318;
// N_GEN 1418 dmlmb.lst:1441 OBJECT 0010036710110076 [TESTED] N2 L:
// +ДИСП70/УХО=000367 +extra 00000
static const long long W_0561 = 12550779469890;
// N_GEN 1420 dmlmb.lst:1443 OBJECT 0266506460100102 [PROVED]
static const long long W_0562 = 36089823757009;
// N_GEN 1422 dmlmb.lst:1447 OBJECT 1015132110001321 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 50000
static const long long W_0563 = 549766037504;
// N_GEN 1424 dmlmb.lst:1449 OBJECT 0010000047000000 [PROVED]
static const long long W_0564 = 35752532115456;
// N_GEN 1426 dmlmb.lst:1451 OBJECT 1010211076400000 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0565 = 620338309696;
// N_GEN 1428 dmlmb.lst:1453 OBJECT 0011015702665100 [PROVED]
static const long long W_0566 = 554823281216;
// N_GEN 1430 dmlmb.lst:1455 OBJECT 0010045602665100 [TESTED] N2 L:
// +ДИСП70/РСЧРАЗ=000456 +extra 00000
static const long long W_0567 = 549755924577;
// N_GEN 1432 dmlmb.lst:1457 OBJECT 0010000000330141 [PROVED]
static const long long W_0568 = 35202760731200;
// N_GEN 1434 dmlmb.lst:1459 OBJECT 1000211003065100 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0569 = 554806412291;
// N_GEN 1436 dmlmb.lst:1461 OBJECT 0010045502402003 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0570 = 619600112191;
// N_GEN 1438 dmlmb.lst:1463 OBJECT 0011010302665077 [PROVED]
static const long long W_0571 = 554805792840;
// N_GEN 1440 dmlmb.lst:1465 OBJECT 0010045500110110 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0572 = 12147526500463;
// N_GEN 1442 dmlmb.lst:1467 OBJECT 0260612100100157 [TESTED] N2 L:
// +ВЗУ/ЗКМЛА4=006121 +extra 00000
static const long long W_0573 = 5084310078;
// N_GEN 1444 dmlmb.lst:1469 OBJECT 0000045703065076 [TESTED] N2 L:
// +ДИСП70/ТРАЗМ=000457 +extra 00000
static const long long W_0574 = 552154976559;
// N_GEN 1446 dmlmb.lst:1471 OBJECT 0010021700050457 [TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0575 = 4244242432;
// N_GEN 1448 dmlmb.lst:1473 OBJECT 0000037476400000 [TESTED] N2 L:
// +ДИСП70/РЯР=000374 +extra 00000
static const long long W_0576 = 211657097741007;
// N_GEN 1451 dmlmb.lst:1476 OBJECT 6010010210001317 [TESTED] N2 R:
// +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
static const long long W_0577 = 211666692247889;
// N_GEN 1453 dmlmb.lst:1478 OBJECT 6010117600110521 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0578 = 13100837275224;
// N_GEN 1455 dmlmb.lst:1480 OBJECT 0276510660103130 [TESTED] N2 R:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0579 = 13120955367432;
// N_GEN 1457 dmlmb.lst:1482 OBJECT 0276736570440010 [TESTED] N2 L:
// +ХЛАМ/ОБЧ=067365 +extra 00000
static const long long W_0580 = 231172434856270;
// N_GEN 1459 dmlmb.lst:1484 OBJECT 6444000667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0581 = 10995167424229;
// N_GEN 1461 dmlmb.lst:1486 OBJECT 0240000303067345 [TESTED] N2 R:
// +ХЛАМ/ОБЩМЛХ=067345 +extra 00000
static const long long W_0582 = 211666694308936;
// N_GEN 1463 dmlmb.lst:1488 OBJECT 6010117610002110 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0583 = 211683236644473;
// N_GEN 1465 dmlmb.lst:1490 OBJECT 6010313010003171 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0584 = 9895613861095;
// N_GEN 1467 dmlmb.lst:1493 OBJECT 0220000043106347 [TESTED] N2 R:
// +ВЗУ/ПРИП1С=006347 +extra 00000
static const long long W_0585 = 35752515768417;
// N_GEN 1468 dmlmb.lst:1494 OBJECT 1010211000110141 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0586 = 13101514654792;
// N_GEN 1470 dmlmb.lst:1496 OBJECT 0276515710102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0587 = 624095780951;
// N_GEN 1472 dmlmb.lst:1498 OBJECT 0011051700360127 [TESTED] N2 L:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_0588 = 12448817204;
// N_GEN 1474 dmlmb.lst:1500 OBJECT 0000134600360064 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 00000
static const long long W_0589 = 905802940891;
// N_GEN 1476 dmlmb.lst:1502 OBJECT 0015134604000733 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 50000
static const long long W_0590 = 35739815510024;
// N_GEN 1478 dmlmb.lst:1504 OBJECT 1010052300400010 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0591 = 35752515768429;
// N_GEN 1480 dmlmb.lst:1506 OBJECT 1010211000110155 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0592 = 2062742710868;
// N_GEN 1482 dmlmb.lst:1508 OBJECT 0036010502765124 [PROVED]
static const long long W_0593 = 35752515768431;
// N_GEN 1484 dmlmb.lst:1512 OBJECT 1010211000110157 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0594 = 12551303758125;
// N_GEN 1486 dmlmb.lst:1514 OBJECT 0266512400100455 [TESTED] N2 R:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0595 = 619767259237;
// N_GEN 1488 dmlmb.lst:1516 OBJECT 0011011500360145 [PROVED]
static const long long W_0596 = 18493509468635;
// N_GEN 1491 dmlmb.lst:1519 OBJECT 0415073304000733 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 50000
static const long long W_0597 = 906380705795;
// N_GEN 1493 dmlmb.lst:1521 OBJECT 0015141040000003 [TESTED] N2 L:
// +ДИСП70/КЛЮЧ=001410 +extra 50000
static const long long W_0598 = 140737589052133;
// N_GEN 1495 dmlmb.lst:1523 OBJECT 4000000600101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0599 = 140737568080526;
// N_GEN 1497 dmlmb.lst:1525 OBJECT 4000000460101216 [TESTED] N2 R:
// +ДИСП70/ОЧКСУМ=001217 -literal 00001 +extra 00000
static const long long W_0600 = 140737607926856;
// N_GEN 1499 dmlmb.lst:1527 OBJECT 4000000710102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0601 = 1102137262080;
// N_GEN 1501 dmlmb.lst:1529 OBJECT 0020023440000000 [TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0602 = 552188548655;
// N_GEN 1503 dmlmb.lst:1531 OBJECT 0010022100113057 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0603 = 141630849941504;
// N_GEN 1505 dmlmb.lst:1533 OBJECT 4015000040000000 [PROVED]
static const long long W_0604 = 35752515854442;
// N_GEN 1507 dmlmb.lst:1535 OBJECT 1010211000360152 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0605 = 12551706509318;
// N_GEN 1509 dmlmb.lst:1537 OBJECT 0266515400400006 [PROVED]
static const long long W_0606 = 116018106105919;
// N_GEN 1511 dmlmb.lst:1539 OBJECT 3230222200100077 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0607 = 140737506214267;
// N_GEN 1513 dmlmb.lst:1541 OBJECT 4000000104100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0608 = 621025428198;
// N_GEN 1515 dmlmb.lst:1543 OBJECT 0011023000001346 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0609 = 2062154781414;
// N_GEN 1517 dmlmb.lst:1545 OBJECT 0036004200151346 [TESTED] N2 R:
// +ДИСП70/РЯО3=001346 +extra 50000
static const long long W_0610 = 898847735810;
// N_GEN 1519 dmlmb.lst:1547 OBJECT 0015050740000002 [TESTED] N2 L:
// +ДИСП70/Е24П16=000507 +extra 50000
static const long long W_0611 = 10995116312575;
// N_GEN 1521 dmlmb.lst:1549 OBJECT 0240000000103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0612 = 10995174998021;
// N_GEN 1523 dmlmb.lst:1551 OBJECT 0240000340000005 [PROVED]
static const long long W_0613 = 18148300460134;
// N_GEN 1525 dmlmb.lst:1553 OBJECT 0410057300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0614 = 13078812984073;
// N_GEN 1527 dmlmb.lst:1555 OBJECT 0276244600101411 [TESTED] N2 L:
// +ЕСМЛ/МГНОР=062446 +extra 00000
static const long long W_0615 = 10995116279807;
// N_GEN 1529 dmlmb.lst:1557 OBJECT 0240000000003777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0616 = 10995167199232;
// N_GEN 1531 dmlmb.lst:1559 OBJECT 0240000302200000 [PROVED]
static const long long W_0617 = 35752515768431;
// N_GEN 1532 dmlmb.lst:1561 OBJECT 1010211000110157 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0618 = 13101766312043;
// N_GEN 1534 dmlmb.lst:1563 OBJECT 0276517610100153 [PROVED]
static const long long W_0619 = 1855846115966;
// N_GEN 1536 dmlmb.lst:1565 OBJECT 0033003103065176 [PROVED]
static const long long W_0620 = 35752515854406;
// N_GEN 1538 dmlmb.lst:1567 OBJECT 1010211000360106 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0621 = 620388024326;
// N_GEN 1540 dmlmb.lst:1569 OBJECT 0011016200400006 [PROVED]
static const long long W_0622 = 110521253390943;
// N_GEN 1542 dmlmb.lst:1571 OBJECT 3110227403065137 [TESTED] N2 L:
// +КИТ/ШИМЛ=072274 +extra 00000
static const long long W_0623 = 35752515768432;
// N_GEN 1544 dmlmb.lst:1573 OBJECT 1010211000110160 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0624 = 13101413991496;
// N_GEN 1546 dmlmb.lst:1577 OBJECT 0276515110102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0625 = 620019542633;
// N_GEN 1548 dmlmb.lst:1579 OBJECT 0011013402665151 [PROVED]
static const long long W_0626 = 211683234590819;
// N_GEN 1550 dmlmb.lst:1581 OBJECT 6010313000130143 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0627 = 211133478768946;
// N_GEN 1552 dmlmb.lst:1583 OBJECT 6000313000110462 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0628 = 692329343609;
// N_GEN 1554 dmlmb.lst:1585 OBJECT 0012046202665171 [TESTED] N2 L:
// +ДИСП70/Е16Е17=000462 +extra 20000
static const long long W_0629 = 620136983145;
// N_GEN 1556 dmlmb.lst:1587 OBJECT 0011014302665151 [PROVED]
static const long long W_0630 = 18148300460122;
// N_GEN 1558 dmlmb.lst:1589 OBJECT 0410057300110132 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0631 = 12551656079449;
// N_GEN 1560 dmlmb.lst:1591 OBJECT 0266515100100131 [PROVED]
static const long long W_0632 = 18491898620541;
// N_GEN 1562 dmlmb.lst:1593 OBJECT 0415057303065175 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
static const long long W_0633 = 35752515772508;
// N_GEN 1564 dmlmb.lst:1595 OBJECT 1010211000120134 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0634 = 35202772534872;
// N_GEN 1566 dmlmb.lst:1597 OBJECT 1000211060103130 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0635 = 692341179992;
// N_GEN 1568 dmlmb.lst:1599 OBJECT 0012046260003130 [TESTED] N2 L:
// +ДИСП70/Е16Е17=000462 +extra 20000
static const long long W_0636 = 18148300468314;
// N_GEN 1570 dmlmb.lst:1601 OBJECT 0410057300130132 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0637 = 17598545422953;
// N_GEN 1572 dmlmb.lst:1603 OBJECT 0400057303065151 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0638 = 117097871056910;
// N_GEN 1589 dmlmb.lst:1620 OBJECT 3247777100420016 [PROVED]
static const long long W_0639 = 620388016182;
// N_GEN 1591 dmlmb.lst:1622 OBJECT 0011016200360066 [PROVED]
static const long long W_0640 = 688939598566;
// N_GEN 1593 dmlmb.lst:1624 OBJECT 0012015000001346 [TESTED] N2 R:
// +ДИСП70/РЯО3=001346 +extra 00000
static const long long W_0641 = 35752515768417;
// N_GEN 1595 dmlmb.lst:1626 OBJECT 1010211000110141 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0642 = 12552547370056;
// N_GEN 1597 dmlmb.lst:1628 OBJECT 0266523610102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0643 = 620019542661;
// N_GEN 1599 dmlmb.lst:1630 OBJECT 0011013402665205 [PROVED]
static const long long W_0644 = 152190136904578;
// N_GEN 1601 dmlmb.lst:1632 OBJECT 4246520703065602 [PROVED]
static const long long W_0645 = 45635426320391;
// N_GEN 1603 dmlmb.lst:1634 OBJECT 1230052330000007 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0646 = 123053051379705;
// N_GEN 1605 dmlmb.lst:1636 OBJECT 3376520532477771 [PROVED]
static const long long W_0647 = 24111751;
// N_GEN 1607 dmlmb.lst:1638 OBJECT 0000000133765207 [PROVED]
static const long long W_0648 = 13663029755904;
// N_GEN 1609 dmlmb.lst:1642 OBJECT 0306645402200000 [TESTED] N2 L:
// +ХЛАМ/Н1193=066454 +extra 00000
static const long long W_0649 = 35752515769389;
// N_GEN 1610 dmlmb.lst:1644 OBJECT 1010211000112055 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0650 = 905801892582;
// N_GEN 1612 dmlmb.lst:1646 OBJECT 0015134600001346 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 50000
static const long long W_0651 = 35761927820951;
// N_GEN 1614 dmlmb.lst:1648 OBJECT 1010317100213227 [TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0652 = 905801945183;
// N_GEN 1617 dmlmb.lst:1651 OBJECT 0015134600150137 [TESTED] N2 L:
// +ДИСП70/РЯО3=001346 +extra 50000
static const long long W_0653 = 688790810624;
// N_GEN 1619 dmlmb.lst:1653 OBJECT 0012013710330000 [PROVED]
static const long long W_0654 = 11012346511475;
// N_GEN 1621 dmlmb.lst:1655 OBJECT 0240200300100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0655 = 35872959496192;
// N_GEN 1623 dmlmb.lst:1657 OBJECT 1012012300400000 [PROVED]
static const long long W_0656 = 137961178184;
// N_GEN 1625 dmlmb.lst:1659 OBJECT 0002003710102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0657 = 620338342548;
// N_GEN 1627 dmlmb.lst:1661 OBJECT 0011015702765224 [PROVED]
static const long long W_0658 = 554756205569;
// N_GEN 1629 dmlmb.lst:1663 OBJECT 0010045202766001 [TESTED] N2 L:
// +ДИСП70/РАЗМГ=000452 +extra 00000
static const long long W_0659 = 1857054075905;
// N_GEN 1631 dmlmb.lst:1665 OBJECT 0033014103066001 [PROVED]
static const long long W_0660 = 2336697090350;
// N_GEN 1633 dmlmb.lst:1667 OBJECT 0042001600000456 [TESTED] N2 R:
// +ДИСП70/РСЧРАЗ=000456 +extra 00000
static const long long W_0661 = 554805792836;
// N_GEN 1635 dmlmb.lst:1669 OBJECT 0010045500110104 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0662 = 12552428612251;
// N_GEN 1637 dmlmb.lst:1671 OBJECT 0266522703065233 [PROVED]
static const long long W_0663 = 554805792837;
// N_GEN 1639 dmlmb.lst:1673 OBJECT 0010045500110105 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0664 = 12552696266752;
// N_GEN 1641 dmlmb.lst:1675 OBJECT 0266524700100000 [PROVED]
static const long long W_0665 = 898419917102;
// N_GEN 1643 dmlmb.lst:1677 OBJECT 0015045600000456 [TESTED] N2 L:
// +ДИСП70/РСЧРАЗ=000456 +extra 50000
static const long long W_0666 = 551651749985;
// N_GEN 1645 dmlmb.lst:1679 OBJECT 0010016100330141 [PROVED]
static const long long W_0667 = 35735520465709;
// N_GEN 1647 dmlmb.lst:1681 OBJECT 1010012300151455 [TESTED] N2 R:
// +ДИСП70/МГРП=001455 +extra 50000
static const long long W_0668 = 13639884830;
// N_GEN 1649 dmlmb.lst:1683 OBJECT 0000145500020036 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0669 = 553984486399;
// N_GEN 1651 dmlmb.lst:1685 OBJECT 0010037403065777 [TESTED] N2 L:
// +ДИСП70/РЯР=000374 +extra 00000
static const long long W_0670 = 35752515768431;
// N_GEN 1653 dmlmb.lst:1687 OBJECT 1010211000110157 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0671 = 13101924412300;
// N_GEN 1655 dmlmb.lst:1689 OBJECT 0276520743165614 [PROVED]
static const long long W_0672 = 13663063310336;
// N_GEN 1657 dmlmb.lst:1691 OBJECT 0306645602200000 [TESTED] N2 L:
// +ХЛАМ/Н1241=066456 +extra 00000
static const long long W_0673 = 248181477642339;
// N_GEN 1658 dmlmb.lst:1693 OBJECT 7033410064110143 [PROVED]
static const long long W_0674 = 13099178506304;
// N_GEN 1660 dmlmb.lst:1695 OBJECT 0276474370334100 [PROVED]
static const long long W_0675 = 229318421342855;
// N_GEN 1662 dmlmb.lst:1697 OBJECT 6411013302665207 [PROVED]
static const long long W_0676 = 98956148244859;
// N_GEN 1664 dmlmb.lst:1699 OBJECT 2640000604100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0677 = 757425242491;
// N_GEN 1666 dmlmb.lst:1701 OBJECT 0013013204000573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0678 = 551661862912;
// N_GEN 1668 dmlmb.lst:1703 OBJECT 0010016147000000 [PROVED]
static const long long W_0679 = 554805792835;
// N_GEN 1670 dmlmb.lst:1707 OBJECT 0010045500110103 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0680 = 12558468410009;
// N_GEN 1672 dmlmb.lst:1709 OBJECT 0266577703065231 [PROVED]
static const long long W_0681 = 1316189409907;
// N_GEN 1686 dmlmb.lst:1723 OBJECT 0023116300111163 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0682 = 2199241400947;
// N_GEN 1688 dmlmb.lst:1725 OBJECT 0040001500121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0683 = 2199277693819;
// N_GEN 1690 dmlmb.lst:1727 OBJECT 0040001712465573 [PROVED]
static const long long W_0684 = 152190774438677;
// N_GEN 1692 dmlmb.lst:1729 OBJECT 4246525503065425 [PROVED]
static const long long W_0685 = 18153149820208;
// N_GEN 1695 dmlmb.lst:1732 OBJECT 0410123402766460 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0686 = 562251747435;
// N_GEN 1697 dmlmb.lst:1734 OBJECT 0010135064150153 [TESTED] N2 L:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0687 = 229387408507624;
// N_GEN 1699 dmlmb.lst:1736 OBJECT 6412015300001350 [TESTED] N2 R:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0688 = 13647745712128;
// N_GEN 1701 dmlmb.lst:1738 OBJECT 0306463502200000 [PROVED]
static const long long W_0689 = 248181477642339;
// N_GEN 1703 dmlmb.lst:1741 OBJECT 7033410064110143 [PROVED]
static const long long W_0690 = 152191126694582;
// N_GEN 1705 dmlmb.lst:1743 OBJECT 4246530202665266 [PROVED]
static const long long W_0691 = 551685234776;
// N_GEN 1707 dmlmb.lst:1745 OBJECT 0010016300120130 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0692 = 692715557243;
// N_GEN 1709 dmlmb.lst:1747 OBJECT 0012051104110573 [TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 20000
static const long long W_0693 = 17598545423251;
// N_GEN 1711 dmlmb.lst:1749 OBJECT 0400057303065623 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0694 = 18148301171394;
// N_GEN 1713 dmlmb.lst:1751 OBJECT 0410057302665302 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0695 = 18155918027452;
// N_GEN 1715 dmlmb.lst:1753 OBJECT 0410150102665274 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
static const long long W_0696 = 2062759797115;
// N_GEN 1717 dmlmb.lst:1755 OBJECT 0036010604120573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 20000
static const long long W_0697 = 621026175679;
// N_GEN 1719 dmlmb.lst:1757 OBJECT 0011023002665277 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0698 = 18155921247814;
// N_GEN 1721 dmlmb.lst:1759 OBJECT 0410150117107106 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
static const long long W_0699 = 12563618791424;
// N_GEN 1723 dmlmb.lst:1761 OBJECT 0266646202200000 [TESTED] N2 L:
// +ХЛАМ/Н1314=066462 +extra 00000
static const long long W_0700 = 2336480035649;
// N_GEN 1724 dmlmb.lst:1763 OBJECT 0042000104001501 [TESTED] N2 R:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
static const long long W_0701 = 18148300460184;
// N_GEN 1726 dmlmb.lst:1765 OBJECT 0410057300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0702 = 2062557970432;
// N_GEN 1728 dmlmb.lst:1767 OBJECT 0036007202200000 [PROVED]
static const long long W_0703 = 18499514708058;
// N_GEN 1729 dmlmb.lst:1771 OBJECT 0415150100130132 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 50000
static const long long W_0704 = 17606161502287;
// N_GEN 1731 dmlmb.lst:1773 OBJECT 0400150100110117 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
static const long long W_0705 = 12563619015354;
// N_GEN 1733 dmlmb.lst:1775 OBJECT 0266646203065272 [TESTED] N2 L:
// +ХЛАМ/Н1314=066462 +extra 00000
static const long long W_0706 = 274877921657634;
// N_GEN 1735 dmlmb.lst:1777 OBJECT 7640000070101442 [TESTED] N2 R:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0707 = 229318555593415;
// N_GEN 1737 dmlmb.lst:1779 OBJECT 6411014302765307 [PROVED]
static const long long W_0708 = 35752515768431;
// N_GEN 1739 dmlmb.lst:1781 OBJECT 1010211000110157 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0709 = 12553233137965;
// N_GEN 1741 dmlmb.lst:1783 OBJECT 0266530700100455 [TESTED] N2 R:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0710 = 619633699533;
// N_GEN 1743 dmlmb.lst:1785 OBJECT 0011010502765315 [PROVED]
static const long long W_0711 = 246853829431387;
// N_GEN 1745 dmlmb.lst:1787 OBJECT 7010144264110133 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0712 = 12553266692209;
// N_GEN 1747 dmlmb.lst:1789 OBJECT 0266531100100161 [PROVED]
static const long long W_0713 = 2199158555099;
// N_GEN 1749 dmlmb.lst:1791 OBJECT 0040001004100733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0714 = 141495315255399;
// N_GEN 1751 dmlmb.lst:1793 OBJECT 4013016200150147 [PROVED]
static const long long W_0715 = 688923869659;
// N_GEN 1753 dmlmb.lst:1795 OBJECT 0012014704000733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0716 = 9895613885324;
// N_GEN 1755 dmlmb.lst:1798 OBJECT 0220000043165614 [PROVED]
static const long long W_0717 = 18153149116416;
// N_GEN 1756 dmlmb.lst:1799 OBJECT 0410123400230000 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0718 = 2199224615656;
// N_GEN 1758 dmlmb.lst:1801 OBJECT 0040001400101350 [TESTED] N2 R:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0719 = 229387408507624;
// N_GEN 1760 dmlmb.lst:1803 OBJECT 6412015300001350 [TESTED] N2 R:
// +ДИСП70/ОКДВИЖ=001350 +extra 00000
static const long long W_0720 = 229249975451659;
// N_GEN 1762 dmlmb.lst:1805 OBJECT 6410015326400013 [PROVED]
static const long long W_0721 = 229593307736965;
// N_GEN 1764 dmlmb.lst:1807 OBJECT 6415013343165605 [PROVED]
static const long long W_0722 = 554974613563;
// N_GEN 1766 dmlmb.lst:1809 OBJECT 0010046704110073 [TESTED] N2 L:
// +ДИСП70/МГНЕИС=000467 +extra 00000
static const long long W_0723 = 13104013143348;
// N_GEN 1768 dmlmb.lst:1811 OBJECT 0276540403066464 [TESTED] N2 R:
// +ХЛАМ/Н1348=066464 +extra 00000
static const long long W_0724 = 246853829431395;
// N_GEN 1779 dmlmb.lst:1822 OBJECT 7010144264110143 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0725 = 13104147361078;
// N_GEN 1781 dmlmb.lst:1824 OBJECT 0276541403066466 [TESTED] N2 R:
// +ХЛАМ/Н1351=066466 +extra 00000
static const long long W_0726 = 35752516479402;
// N_GEN 1796 dmlmb.lst:1841 OBJECT 1010211002664652 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0727 = 35761936960743;
// N_GEN 1798 dmlmb.lst:1843 OBJECT 1010317143106347 [TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0728 = 35752515768417;
// N_GEN 1800 dmlmb.lst:1845 OBJECT 1010211000110141 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0729 = 13104333227080;
// N_GEN 1802 dmlmb.lst:1847 OBJECT 0276542710102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0730 = 622670343522;
// N_GEN 1804 dmlmb.lst:1849 OBJECT 0011037202666542 [TESTED] N2 L:
// +ДИСП70/П14=000372 +extra 10000
static const long long W_0731 = 151732694608666;
// N_GEN 1806 dmlmb.lst:1851 OBJECT 4240000527165432 [PROVED]
static const long long W_0732 = 9895613886418;
// N_GEN 1808 dmlmb.lst:1854 OBJECT 0220000043167722 [TESTED] N2 R:
// +ХЛАМ/ВОС1=067722 +extra 00000
static const long long W_0733 = 1890976829726;
// N_GEN 1809 dmlmb.lst:1855 OBJECT 0033410700110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0734 = 2062155317248;
// N_GEN 1811 dmlmb.lst:1857 OBJECT 0036004202200000 [PROVED]
static const long long W_0735 = 12501156559;
// N_GEN 1812 dmlmb.lst:1859 OBJECT 0000135110101317 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0736 = 1305670189068;
// N_GEN 1814 dmlmb.lst:1861 OBJECT 0023000000400014 [PROVED]
static const long long W_0737 = 248181464096840;
// N_GEN 1816 dmlmb.lst:1863 OBJECT 7033410000360110 [PROVED]
static const long long W_0738 = 2062557434601;
// N_GEN 1818 dmlmb.lst:1865 OBJECT 0036007200151351 [TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 50000
static const long long W_0739 = 12499165185;
// N_GEN 1820 dmlmb.lst:1867 OBJECT 0000135100420001 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0740 = 905852224233;
// N_GEN 1822 dmlmb.lst:1869 OBJECT 0015135100001351 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 50000
static const long long W_0741 = 211666692333674;
// N_GEN 1824 dmlmb.lst:1871 OBJECT 6010117600360152 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0742 = 2199170089598;
// N_GEN 1826 dmlmb.lst:1873 OBJECT 0040001060101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0743 = 620355087090;
// N_GEN 1828 dmlmb.lst:1875 OBJECT 0011016002665362 [PROVED]
static const long long W_0744 = 1890272272414;
// N_GEN 1830 dmlmb.lst:1877 OBJECT 0033403500360036 [PROVED]
static const long long W_0745 = 905861235858;
// N_GEN 1832 dmlmb.lst:1879 OBJECT 0015135142302222 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 50000
static const long long W_0746 = 12616318;
// N_GEN 1834 dmlmb.lst:1881 OBJECT 0000000060101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0747 = 620338342639;
// N_GEN 1836 dmlmb.lst:1883 OBJECT 0011015702765357 [PROVED]
static const long long W_0748 = 211666692247880;
// N_GEN 1838 dmlmb.lst:1885 OBJECT 6010117600110510 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0749 = 689108118255;
// N_GEN 1840 dmlmb.lst:1887 OBJECT 0012016202665357 [PROVED]
static const long long W_0750 = 549757912136;
// N_GEN 1842 dmlmb.lst:1889 OBJECT 0010000010002110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0751 = 152201847401360;
// N_GEN 1844 dmlmb.lst:1891 OBJECT 4246650103065620 [TESTED] N2 L:
// +ХЛАМ/ОБХ3=066501 +extra 00000
static const long long W_0752 = 55250683838478;
// N_GEN 1846 dmlmb.lst:1893 OBJECT 1444001530440016 [PROVED]
static const long long W_0753 = 143211445878784;
// N_GEN 1848 dmlmb.lst:1895 OBJECT 4044000327000000 [PROVED]
static const long long W_0754 = 554806569705;
// N_GEN 1850 dmlmb.lst:1897 OBJECT 0010045503065351 [TESTED] N2 L:
// +ДИСП70/РЕЖРАЗ=000455 +extra 00000
static const long long W_0755 = 248181477642339;
// N_GEN 1866 dmlmb.lst:1915 OBJECT 7033410064110143 [PROVED]
static const long long W_0756 = 13099178506304;
// N_GEN 1868 dmlmb.lst:1917 OBJECT 0276474370334100 [PROVED]
static const long long W_0757 = 229318421375652;
// N_GEN 1870 dmlmb.lst:1919 OBJECT 6411013302765244 [PROVED]
static const long long W_0758 = 140108664915;
// N_GEN 1872 dmlmb.lst:1921 OBJECT 0002023710110123 [PROVED]
static const long long W_0759 = 12549424789533;
// N_GEN 1874 dmlmb.lst:1923 OBJECT 0266474400334035 [PROVED]
static const long long W_0760 = 35804643322340;
// N_GEN 1876 dmlmb.lst:1925 OBJECT 1011015302764744 [PROVED]
static const long long W_0761 = 18149911089222;
// N_GEN 1878 dmlmb.lst:1927 OBJECT 0410073300150106 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0762 = 17600156303835;
// N_GEN 1880 dmlmb.lst:1929 OBJECT 0400073304100733 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0763 = 757039098625;
// N_GEN 1882 dmlmb.lst:1931 OBJECT 0013010302765401 [PROVED]
static const long long W_0764 = 17600157352275;
// N_GEN 1884 dmlmb.lst:1933 OBJECT 0400073310100523 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0765 = 2199165894662;
// N_GEN 1886 dmlmb.lst:1935 OBJECT 0040001040100006 [PROVED]
static const long long W_0766 = 757835235334;
// N_GEN 1888 dmlmb.lst:1937 OBJECT 0013016240000006 [PROVED]
static const long long W_0767 = 140737547758185;
// N_GEN 1890 dmlmb.lst:1939 OBJECT 4000000342465151 [PROVED]
static const long long W_0768 = 13650262294528;
// N_GEN 1892 dmlmb.lst:1941 OBJECT 0306506302200000 [PROVED]
static const long long W_0769 = 9895613885319;
// N_GEN 1894 dmlmb.lst:1944 OBJECT 0220000043165607 [PROVED]
static const long long W_0770 = 98956215353819;
// N_GEN 1896 dmlmb.lst:1946 OBJECT 2640001204100733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0771 = 619650444146;
// N_GEN 1898 dmlmb.lst:1948 OBJECT 0011010602665562 [PROVED]
static const long long W_0772 = 248764620226568;
// N_GEN 1912 dmlmb.lst:1962 OBJECT 7044000664440010 [PROVED]
static const long long W_0773 = 567506110252;
// N_GEN 1914 dmlmb.lst:1966 OBJECT 0010204200003454 [TESTED] N2 L:
// +ДИСП70/ИПЗМЛ=002003 +literal 00037 +extra 00000
static const long long W_0774 = 556346935630;
// N_GEN 1916 dmlmb.lst:1968 OBJECT 0010061067104516 [TESTED] N2 L:
// +ДИСП70/ЛЕНТА=000610 +extra 00000
static const long long W_0775 = 19511936812;
// N_GEN 1918 dmlmb.lst:1970 OBJECT 0000221300103454 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0776 = 17750302736;
// N_GEN 1920 dmlmb.lst:1972 OBJECT 0000204200020020 [TESTED] N2 L:
// +ДИСП70/ИПЗМЛ=002003 +literal 00037 +extra 00000
static const long long W_0777 = 569267839032;
// N_GEN 1922 dmlmb.lst:1974 OBJECT 0010221300360070 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0778 = 2199141351427;
// N_GEN 1924 dmlmb.lst:1976 OBJECT 0040000702400003 [PROVED]
static const long long W_0779 = 136339442434048;
// N_GEN 1926 dmlmb.lst:1978 OBJECT 3700000002200000 [PROVED]
static const long long W_0780 = 211683234582624;
// N_GEN 1936 dmlmb.lst:1989 OBJECT 6010313000110140 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0781 = 151795268282931;
// N_GEN 1938 dmlmb.lst:1991 OBJECT 4240722702665063 [TESTED] N2 L:
// +ВЗУ/ПОДВ82=007227 +extra 00000
static const long long W_0782 = 211820686083672;
// N_GEN 1940 dmlmb.lst:1993 OBJECT 6012313060003130 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 20000
static const long long W_0783 = 13663264636928;
// N_GEN 1942 dmlmb.lst:1995 OBJECT 0306647202200000 [TESTED] N2 L:
// +ХЛАМ/НЕОХ=066472 +extra 00000
static const long long W_0784 = 151795100543539;
// N_GEN 1952 dmlmb.lst:2006 OBJECT 4240721502765063 [TESTED] N2 L:
// +ВЗУ/ПОДВ90=007215 +extra 00000
static const long long W_0785 = 152188308187699;
// N_GEN 1954 dmlmb.lst:2008 OBJECT 4246503203065063 [PROVED]
static const long long W_0786 = 2062775521907;
// N_GEN 1964 dmlmb.lst:2018 OBJECT 0036010700111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0787 = 2199274955379;
// N_GEN 1966 dmlmb.lst:2020 OBJECT 0040001700121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0788 = 2199241949184;
// N_GEN 1968 dmlmb.lst:2022 OBJECT 0040001502200000 [PROVED]
static const long long W_0789 = 256741654265856;
// N_GEN 1978 dmlmb.lst:2035 OBJECT 7230052306400000 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0790 = 266425430966272;
// N_GEN 1980 dmlmb.lst:2037 OBJECT 7445000113000000 [PROVED]
static const long long W_0791 = 99416163778667;
// N_GEN 1992 dmlmb.lst:2049 OBJECT 2646544110100153 [PROVED]
static const long long W_0792 = 1855846116669;
// N_GEN 1994 dmlmb.lst:2051 OBJECT 0033003103066475 [TESTED] N2 R:
// +ХЛАМ/Н1469=066475 +extra 00000
static const long long W_0793 = 151732705952771;
// N_GEN 1996 dmlmb.lst:2053 OBJECT 4240000602402003 [PROVED]
static const long long W_0794 = 552150535430;
// N_GEN 1998 dmlmb.lst:2055 OBJECT 0010021657106406 [TESTED] N2 L:
// +ДИСП70/К2003=000216 +extra 00000
static const long long W_0795 = 45635428450304;
// N_GEN 2000 dmlmb.lst:2057 OBJECT 1230052340100000 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0796 = 2199023256715;
// N_GEN 2002 dmlmb.lst:2059 OBJECT 0040000000002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0797 = 554583231750;
// N_GEN 2004 dmlmb.lst:2061 OBJECT 0010043757106406 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 00000
static const long long W_0798 = 569273745408;
// N_GEN 2006 dmlmb.lst:2063 OBJECT 0010221327000000 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0799 = 10464954810368;
// N_GEN 2008 dmlmb.lst:2065 OBJECT 0230221772400000 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0800 = 13654188163072;
// N_GEN 2010 dmlmb.lst:2067 OBJECT 0306543502200000 [PROVED]
static const long long W_0801 = 12508069891;
// N_GEN 2011 dmlmb.lst:2069 OBJECT 0000135142400003 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0802 = 9895610739482;
// N_GEN 2013 dmlmb.lst:2072 OBJECT 0220000027165432 [PROVED]
static const long long W_0803 = 905852224233;
// N_GEN 2014 dmlmb.lst:2073 OBJECT 0015135100001351 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 50000
static const long long W_0804 = 35752515768570;
// N_GEN 2016 dmlmb.lst:2075 OBJECT 1010211000110372 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0805 = 98957121022724;
// N_GEN 2018 dmlmb.lst:2077 OBJECT 2640010002765404 [PROVED]
static const long long W_0806 = 151732644277018;
// N_GEN 2020 dmlmb.lst:2079 OBJECT 4240000227165432 [PROVED]
static const long long W_0807 = 13606977539;
// N_GEN 2022 dmlmb.lst:2081 OBJECT 0000145302400003 [TESTED] N2 L:
// +ДИСП70/БОБ=001453 +extra 00000
static const long long W_0808 = 98956131200319;
// N_GEN 2024 dmlmb.lst:2083 OBJECT 2640000503066477 [TESTED] N2 R:
// +ХЛАМ/НАБ70=066477 +extra 00000
static const long long W_0809 = 248181477642339;
// N_GEN 2026 dmlmb.lst:2085 OBJECT 7033410064110143 [PROVED]
static const long long W_0810 = 13104013143383;
// N_GEN 2028 dmlmb.lst:2087 OBJECT 0276540403066527 [TESTED] N2 R:
// +ХЛАМ/ПРЛЧП=066527 +extra 00000
static const long long W_0811 = 98956063310569;
// N_GEN 2030 dmlmb.lst:2089 OBJECT 2640000100101351 [TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0812 = 642769447684;
// N_GEN 2032 dmlmb.lst:2091 OBJECT 0011265002665404 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0813 = 2062859412201;
// N_GEN 2034 dmlmb.lst:2093 OBJECT 0036011400121351 [TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 20000
static const long long W_0814 = 620421570625;
// N_GEN 2036 dmlmb.lst:2097 OBJECT 0011016400360101 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0815 = 13104018227212;
// N_GEN 2038 dmlmb.lst:2099 OBJECT 0276540426400014 [PROVED]
static const long long W_0816 = 35752515768430;
// N_GEN 2040 dmlmb.lst:2101 OBJECT 1010211000110156 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0817 = 13104013410683;
// N_GEN 2042 dmlmb.lst:2103 OBJECT 0276540404100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0818 = 619751140156;
// N_GEN 2044 dmlmb.lst:2105 OBJECT 0011011402765474 [PROVED]
static const long long W_0819 = 99505777803328;
// N_GEN 2046 dmlmb.lst:2107 OBJECT 2647777642400100 [PROVED]
static const long long W_0820 = 563370647552;
// N_GEN 2048 dmlmb.lst:2109 OBJECT 0010145340360000 [TESTED] N2 L:
// +ДИСП70/БОБ=001453 +extra 00000
static const long long W_0821 = 103814560535339;
// N_GEN 2050 dmlmb.lst:2111 OBJECT 2746546600151453 [TESTED] N2 R:
// +ДИСП70/БОБ=001453 +extra 50000
static const long long W_0822 = 18285739413656;
// N_GEN 2052 dmlmb.lst:2113 OBJECT 0412057300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 20000
static const long long W_0823 = 12555205083230;
// N_GEN 2054 dmlmb.lst:2115 OBJECT 0266547442400136 [PROVED]
static const long long W_0824 = 105463800266755;
// N_GEN 2056 dmlmb.lst:2117 OBJECT 2776546426400003 [PROVED]
static const long long W_0825 = 18148300460107;
// N_GEN 2058 dmlmb.lst:2119 OBJECT 0410057300110113 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0826 = 13104014459976;
// N_GEN 2060 dmlmb.lst:2121 OBJECT 0276540410102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0827 = 620053129988;
// N_GEN 2062 dmlmb.lst:2123 OBJECT 0011013602765404 [PROVED]
static const long long W_0828 = 562254884978;
// N_GEN 2064 dmlmb.lst:2125 OBJECT 0010135100130162 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0829 = 700683686004;
// N_GEN 2066 dmlmb.lst:2127 OBJECT 0012144400110164 [TESTED] N2 L:
// +ДИСП70/ЗОНАМЛ=001444 +extra 20000
static const long long W_0830 = 98956080835332;
// N_GEN 2068 dmlmb.lst:2129 OBJECT 2640000202765404 [PROVED]
static const long long W_0831 = 35761936960743;
// N_GEN 2070 dmlmb.lst:2131 OBJECT 1010317143106347 [TESTED] N2 L:
// +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
static const long long W_0832 = 35752515768414;
// N_GEN 2072 dmlmb.lst:2133 OBJECT 1010211000110136 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0833 = 12555718263880;
// N_GEN 2074 dmlmb.lst:2135 OBJECT 0266553310102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0834 = 620220902237;
// N_GEN 2076 dmlmb.lst:2137 OBJECT 0011015002765535 [PROVED]
static const long long W_0835 = 552402461310;
// N_GEN 2078 dmlmb.lst:2139 OBJECT 0010023560121176 [TESTED] N2 L:
// +ДИСП70/Е21Е18=000235 +extra 00000
static const long long W_0836 = 211116938495048;
// N_GEN 2080 dmlmb.lst:2141 OBJECT 6000117610002110 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0837 = 98956206730131;
// N_GEN 2082 dmlmb.lst:2143 OBJECT 2640001143165623 [PROVED]
static const long long W_0838 = 211683234582625;
// N_GEN 2084 dmlmb.lst:2145 OBJECT 6010313000110141 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0839 = 13104012361975;
// N_GEN 2086 dmlmb.lst:2147 OBJECT 0276540400100367 [TESTED] N2 R:
// +ДИСП70/УХО=000367 +extra 00000
static const long long W_0840 = 35803896637996;
// N_GEN 2088 dmlmb.lst:2149 OBJECT 1011007642465054 [PROVED]
static const long long W_0841 = 12550750109696;
// N_GEN 2090 dmlmb.lst:2151 OBJECT 0266506300100000 [PROVED]
static const long long W_0842 = 35202772533314;
// N_GEN 2092 dmlmb.lst:2153 OBJECT 1000211060100102 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0843 = 36089823757009;
// N_GEN 2094 dmlmb.lst:2155 OBJECT 1015132110001321 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 50000
static const long long W_0844 = 116548233357769;
// N_GEN 2096 dmlmb.lst:2157 OBJECT 3240000003064711 [PROVED]
static const long long W_0845 = 187449575369561;
// N_GEN 2110 dmlmb.lst:2173 OBJECT 5247600126465531 [PROVED]
static const long long W_0846 = 555321429254;
// N_GEN 2112 dmlmb.lst:2175 OBJECT 0010051357106406 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0847 = 549755944977;
// N_GEN 2114 dmlmb.lst:2177 OBJECT 0010000000400021 [PROVED]
static const long long W_0848 = 176505959350272;
// N_GEN 2116 dmlmb.lst:2179 OBJECT 5010377700400000 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0849 = 193425195009027;
// N_GEN 2118 dmlmb.lst:2181 OBJECT 5376552002402003 [PROVED]
static const long long W_0850 = 86222865170434;
// N_GEN 2120 dmlmb.lst:2183 OBJECT 2346552320000002 [PROVED]
static const long long W_0851 = 552167312646;
// N_GEN 2123 dmlmb.lst:2186 OBJECT 0010021757106406 [TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0852 = 151732694608666;
// N_GEN 2125 dmlmb.lst:2188 OBJECT 4240000527165432 [PROVED]
static const long long W_0853 = 9895613886418;
// N_GEN 2127 dmlmb.lst:2191 OBJECT 0220000043167722 [TESTED] N2 R:
// +ХЛАМ/ВОС1=067722 +extra 00000
static const long long W_0854 = 138530554235;
// N_GEN 2128 dmlmb.lst:2192 OBJECT 0002010104100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0855 = 620187346584;
// N_GEN 2130 dmlmb.lst:2194 OBJECT 0011014602763230 [TESTED] N2 R:
// +ЕСМЛ/БЛИСХ1=063230 +extra 00000
static const long long W_0856 = 549756627679;
// N_GEN 2132 dmlmb.lst:2196 OBJECT 0010000003065337 [PROVED]
static const long long W_0857 = 11012306634751;
// N_GEN 2140 dmlmb.lst:2204 OBJECT 0240200050003777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0858 = 11012347292494;
// N_GEN 2142 dmlmb.lst:2206 OBJECT 0240200303065516 [PROVED]
static const long long W_0859 = 151732694608666;
// N_GEN 2154 dmlmb.lst:2218 OBJECT 4240000527165432 [PROVED]
static const long long W_0860 = 9895613886418;
// N_GEN 2156 dmlmb.lst:2221 OBJECT 0220000043167722 [TESTED] N2 R:
// +ХЛАМ/ВОС1=067722 +extra 00000
static const long long W_0861 = 1890274283620;
// N_GEN 2157 dmlmb.lst:2222 OBJECT 0033403510110144 [PROVED]
static const long long W_0862 = 98956265384801;
// N_GEN 2159 dmlmb.lst:2226 OBJECT 2640001502765541 [PROVED]
static const long long W_0863 = 1890274283627;
// N_GEN 2161 dmlmb.lst:2228 OBJECT 0033403510110153 [PROVED]
static const long long W_0864 = 12555850940416;
// N_GEN 2163 dmlmb.lst:2230 OBJECT 0266554302200000 [PROVED]
static const long long W_0865 = 12517934152;
// N_GEN 2164 dmlmb.lst:2232 OBJECT 0000135210102110 [TESTED] N2 L:
// +ДИСП70/ОШМЛ=001352 +extra 00000
static const long long W_0866 = 620019542788;
// N_GEN 2166 dmlmb.lst:2234 OBJECT 0011013402665404 [PROVED]
static const long long W_0867 = 12526976001;
// N_GEN 2168 dmlmb.lst:2236 OBJECT 0000135252476001 [TESTED] N2 L:
// +ДИСП70/ОШМЛ=001352 +extra 00000
static const long long W_0868 = 99417621299200;
// N_GEN 2170 dmlmb.lst:2238 OBJECT 2646557000100000 [PROVED]
static const long long W_0869 = 9895617006854;
// N_GEN 2172 dmlmb.lst:2241 OBJECT 0220000057106406 [TESTED] N2 R:
// +ВЗУ/ПОК=006406 +extra 00000
static const long long W_0870 = 176712129178470;
// N_GEN 2173 dmlmb.lst:2242 OBJECT 5013377753765546 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 30000
static const long long W_0871 = 11012346479337;
// N_GEN 2175 dmlmb.lst:2244 OBJECT 0240200300001351 [TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0872 = 151732728163098;
// N_GEN 2177 dmlmb.lst:2246 OBJECT 4240000727165432 [PROVED]
static const long long W_0873 = 699694448643;
// N_GEN 2179 dmlmb.lst:2248 OBJECT 0012135102400003 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 20000
static const long long W_0874 = 13105977394248;
// N_GEN 2181 dmlmb.lst:2250 OBJECT 0276557110102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0875 = 620220869490;
// N_GEN 2183 dmlmb.lst:2252 OBJECT 0011015002665562 [PROVED]
static const long long W_0876 = 35752515768414;
// N_GEN 2185 dmlmb.lst:2254 OBJECT 1010211000110136 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0877 = 13105857856233;
// N_GEN 2187 dmlmb.lst:2256 OBJECT 0276556200101351 [TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0878 = 35888618405896;
// N_GEN 2189 dmlmb.lst:2258 OBJECT 1012177026400010 [TESTED] N2 L:
// +ДИСП70/СУММА=001775 -literal 00005 +extra 20000
static const long long W_0879 = 13104014426833;
// N_GEN 2191 dmlmb.lst:2260 OBJECT 0276540410001321 [TESTED] N2 R:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
static const long long W_0880 = 551687331902;
// N_GEN 2193 dmlmb.lst:2262 OBJECT 0010016310120076 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0881 = 622619263223;
// N_GEN 2195 dmlmb.lst:2264 OBJECT 0011036700000367 [TESTED] N2 L:
// +ДИСП70/УХО=000367 +extra 10000
static const long long W_0882 = 35746191469555;
// N_GEN 2197 dmlmb.lst:2266 OBJECT 1010131702665763 [TESTED] N2 L:
// +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
static const long long W_0883 = 1305670189068;
// N_GEN 2199 dmlmb.lst:2268 OBJECT 0023000000400014 [PROVED]
static const long long W_0884 = 10995166642176;
// N_GEN 2201 dmlmb.lst:2270 OBJECT 0240000300100000 [PROVED]
static const long long W_0885 = 35202772534872;
// N_GEN 2203 dmlmb.lst:2272 OBJECT 1000211060103130 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0886 = 898487066930;
// N_GEN 2205 dmlmb.lst:2274 OBJECT 0015046200120462 [TESTED] N2 L:
// +ДИСП70/Е16Е17=000462 +extra 50000
static const long long W_0887 = 211133479545583;
// N_GEN 2207 dmlmb.lst:2276 OBJECT 6000313003065357 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0888 = 551668417258;
// N_GEN 2215 dmlmb.lst:2284 OBJECT 0010016200001352 [TESTED] N2 R:
// +ДИСП70/ОШМЛ=001352 +extra 00000
static const long long W_0889 = 98956114422532;
// N_GEN 2217 dmlmb.lst:2286 OBJECT 2640000403065404 [PROVED]
static const long long W_0890 = 257286342446658;
// N_GEN 2219 dmlmb.lst:2288 OBJECT 7240004503007102 [TESTED] N2 R:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0891 = 2336697135731;
// N_GEN 2233 dmlmb.lst:2304 OBJECT 0042001600131163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0892 = 2062674952194;
// N_GEN 2235 dmlmb.lst:2306 OBJECT 0036010100400002 [PROVED]
static const long long W_0893 = 153931628478464;
// N_GEN 2247 dmlmb.lst:2318 OBJECT 4300000002200000 [PROVED]
static const long long W_0894 = 2061936957238;
// N_GEN 2258 dmlmb.lst:2330 OBJECT 0036002501213466 [TESTED] N2 R:
// +ДИСКИ/МСТР=073466 +extra 10000
static const long long W_0895 = 900080861585;
// N_GEN 2261 dmlmb.lst:2333 OBJECT 0015062100000621 [TESTED] N2 L:
// +ДИСП70/ФКУСМБ=000621 +extra 50000
static const long long W_0896 = 2336630104092;
// N_GEN 2263 dmlmb.lst:2335 OBJECT 0042001200360034 [PROVED]
static const long long W_0897 = 228698452921464;
// N_GEN 2265 dmlmb.lst:2337 OBJECT 6400000203006170 [TESTED] N2 R:
// +ВЗУ/МАЧТЗП=006170 +extra 00000
static const long long W_0898 = 549758533971;
// N_GEN 2275 dmlmb.lst:2347 OBJECT 0010000012300523 [TESTED] N2 R:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0899 = 53051731;
// N_GEN 2277 dmlmb.lst:2349 OBJECT 0000000312300523 [TESTED] N2 R:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0900 = 109838336;
// N_GEN 2279 dmlmb.lst:2351 OBJECT 0000000643000000 [PROVED]
static const long long W_0901 = 689138864930;
// N_GEN 2289 dmlmb.lst:2363 OBJECT 0012016370111442 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0902 = 246304069124096;
// N_GEN 2292 dmlmb.lst:2366 OBJECT 7000144243000000 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0903 = 45635420061701;
// N_GEN 2302 dmlmb.lst:2376 OBJECT 1230052300100005 [TESTED] N2 L:
// +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
static const long long W_0904 = 13674404708352;
// N_GEN 2304 dmlmb.lst:2378 OBJECT 0306772202200000 [TESTED] N2 L:
// +ХЛАМ/ВОС1=067722 +extra 00000
static const long long W_0905 = 563228041268;
// N_GEN 2316 dmlmb.lst:2391 OBJECT 0010144300360064 [TESTED] N2 L:
// +ДИСП70/ЗОНАТР=001443 +extra 00000
static const long long W_0906 = 906843128283;
// N_GEN 2318 dmlmb.lst:2393 OBJECT 0015144404000733 [TESTED] N2 L:
// +ДИСП70/ЗОНАМЛ=001444 +extra 50000
static const long long W_0907 = 153931628478464;
// N_GEN 2320 dmlmb.lst:2395 OBJECT 4300000002200000 [PROVED]
static const long long W_0908 = 18149911158860;
// N_GEN 2329 dmlmb.lst:2405 OBJECT 0410073300360114 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0909 = 620421448483;
// N_GEN 2331 dmlmb.lst:2407 OBJECT 0011016400001443 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0910 = 18149911072884;
// N_GEN 2333 dmlmb.lst:2409 OBJECT 0410073300110164 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0911 = 13498056704;
// N_GEN 2335 dmlmb.lst:2411 OBJECT 0000144443000000 [TESTED] N2 L:
// +ДИСП70/ЗОНАМЛ=001444 +extra 00000
static const long long W_0912 = 560275251240;
// N_GEN 2346 dmlmb.lst:2424 OBJECT 0010116300360050 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0913 = 689125233019;
// N_GEN 2348 dmlmb.lst:2426 OBJECT 0012016304110573 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0914 = 17598545199104;
// N_GEN 2350 dmlmb.lst:2428 OBJECT 0400057302200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0915 = 567842754603;
// N_GEN 2351 dmlmb.lst:2430 OBJECT 0010206604150053 [TESTED] N2 L:
// +ДИСП70/СМЕЩ=002066 +extra 00000
static const long long W_0916 = 18280102233142;
// N_GEN 2353 dmlmb.lst:2432 OBJECT 0412005300002066 [TESTED] N2 R:
// +ДИСП70/СМЕЩ=002066 +extra 00000
static const long long W_0917 = 153381872108546;
// N_GEN 2355 dmlmb.lst:2434 OBJECT 4270000000102002 [TESTED] N2 R:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0918 = 895030960228;
// N_GEN 2358 dmlmb.lst:2437 OBJECT 0015014400120144 [PROVED]
static const long long W_0919 = 17213534311;
// N_GEN 2360 dmlmb.lst:2439 OBJECT 0000200200330147 [TESTED] N2 L:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0920 = 153931628478464;
// N_GEN 2362 dmlmb.lst:2441 OBJECT 4300000002200000 [PROVED]
static const long long W_0921 = 246858647638113;
// N_GEN 2373 dmlmb.lst:2453 OBJECT 7010210200110141 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0922 = 13106593957523;
// N_GEN 2375 dmlmb.lst:2455 OBJECT 0276563570103223 [TESTED] N2 R:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0923 = 169774834051165;
// N_GEN 2377 dmlmb.lst:2457 OBJECT 4646431053164135 [PROVED]
static const long long W_0924 = 239693602778026;
// N_GEN 2379 dmlmb.lst:2459 OBJECT 6640000403065652 [PROVED]
static const long long W_0925 = 552167312646;
// N_GEN 2388 dmlmb.lst:2468 OBJECT 0010021757106406 [TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0926 = 246868605701351;
// N_GEN 2390 dmlmb.lst:2470 OBJECT 7010322343106347 [TESTED] N2 L:
// +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
static const long long W_0927 = 246858647724098;
// N_GEN 2392 dmlmb.lst:2472 OBJECT 7010210200360102 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0928 = 624062234632;
// N_GEN 2394 dmlmb.lst:2474 OBJECT 0011051500400010 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0929 = 246858647666844;
// N_GEN 2396 dmlmb.lst:2476 OBJECT 7010210200200234 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0930 = 2062624612460;
// N_GEN 2398 dmlmb.lst:2478 OBJECT 0036007600360154 [PROVED]
static const long long W_0931 = 689057169413;
// N_GEN 2400 dmlmb.lst:2480 OBJECT 0012015700400005 [PROVED]
static const long long W_0932 = 88527488471107;
// N_GEN 2402 dmlmb.lst:2482 OBJECT 2410175140150103 [TESTED] N2 L:
// +ДИСП70/СБОИМБ=001751 +extra 00000
static const long long W_0933 = 87977724805120;
// N_GEN 2404 dmlmb.lst:2486 OBJECT 2400175102200000 [TESTED] N2 L:
// +ДИСП70/СБОИМБ=001751 +extra 00000
static const long long W_0934 = 5014744165290;
// N_GEN 2410 dmlmb.lst:2493 OBJECT 0110762602665652 [TESTED] N2 L:
// +МОТТ/БСВ7МБ=077626 +extra 00000
static const long long W_0935 = 10358001532928;
// N_GEN 2412 dmlmb.lst:2495 OBJECT 0226565100100000 [PROVED]
static const long long W_0936 = 10993338679991;
// N_GEN 2414 dmlmb.lst:2497 OBJECT 0237762603001267 [TESTED] N2 L:
// +МОТТ/БСВ7МБ=077626 +extra 00000
static const long long W_0937 = 27562;
// N_GEN dmlmb.lst:0 OBJECT 0000000000065652 [PROVED]
static const long long W_0938 = 246858647724138;
// N_GEN 2429 dmlmb.lst:2512 OBJECT 7010210200360152 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0939 = 2199107264535;
// N_GEN 2431 dmlmb.lst:2514 OBJECT 0040000500360027 [PROVED]
static const long long W_0940 = 151732604675165;
// N_GEN 2433 dmlmb.lst:2516 OBJECT 4240000000122135 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 +literal 00012 +extra 20000
static const long long W_0941 = 5035262700468;
// N_GEN 2435 dmlmb.lst:2518 OBJECT 0111213502665664 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0942 = 246858647724097;
// N_GEN 2437 dmlmb.lst:2520 OBJECT 7010210200360101 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0943 = 705767445597;
// N_GEN 2439 dmlmb.lst:2522 OBJECT 0012212301112135 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 +extra 20000
static const long long W_0944 = 12557224019010;
// N_GEN 2441 dmlmb.lst:2524 OBJECT 0266566470102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0945 = 620120206260;
// N_GEN 2443 dmlmb.lst:2526 OBJECT 0011014202665664 [TESTED] N2 L:
// +ВЗУ/ЕФ=000142 +extra 10000
static const long long W_0946 = 578164920386;
// N_GEN 2445 dmlmb.lst:2528 OBJECT 0010323524110102 [TESTED] N2 L:
// +ДИСП70/ОБМОТВ=003235 +extra 00000
static const long long W_0947 = 12546556362752;
// N_GEN 2447 dmlmb.lst:2530 OBJECT 0266447102200000 [PROVED]
static const long long W_0948 = 246858647667708;
// N_GEN 2449 dmlmb.lst:2533 OBJECT 7010210200201774 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0949 = 2063278801633;
// N_GEN 2451 dmlmb.lst:2535 OBJECT 0036014500001341 [TESTED] N2 R:
// +ДИСП70/ЯКУСМБ=001341 +extra 00000
static const long long W_0950 = 697395351668;
// N_GEN 2453 dmlmb.lst:2537 OBJECT 0012114000110164 [TESTED] N2 L:
// +ДИСП70/ТАБОШ=001140 +extra 20000
static const long long W_0951 = 13107988562528;
// N_GEN 2455 dmlmb.lst:2539 OBJECT 0276576100101140 [TESTED] N2 R:
// +ДИСП70/ТАБОШ=001140 +extra 00000
static const long long W_0952 = 757088649824;
// N_GEN 2457 dmlmb.lst:2541 OBJECT 0013010600001140 [TESTED] N2 R:
// +ДИСП70/ТАБОШ=001140 +extra 00000
static const long long W_0953 = 13096312176640;
// N_GEN 2459 dmlmb.lst:2543 OBJECT 0276447102200000 [PROVED]
static const long long W_0954 = 246858647638114;
// N_GEN 2461 dmlmb.lst:2546 OBJECT 7010210200110142 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0955 = 13107105267776;
// N_GEN 2463 dmlmb.lst:2548 OBJECT 0276567426500100 [TESTED] N2 R:
// +ДИСП70/ПЗ=000100 +extra 00000
static const long long W_0956 = 98424857427968;
// N_GEN 2465 dmlmb.lst:2552 OBJECT 2630212252400000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0957 = 246858647638114;
// N_GEN 2467 dmlmb.lst:2554 OBJECT 7010210200110142 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0958 = 13107267698688;
// N_GEN 2469 dmlmb.lst:2556 OBJECT 0276570602200000 [PROVED]
static const long long W_0959 = 151793841610760;
// N_GEN 2479 dmlmb.lst:2567 OBJECT 4240710200420010 [TESTED] N2 L:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0960 = 175921921294341;
// N_GEN 2481 dmlmb.lst:2569 OBJECT 5000000350100005 [PROVED]
static const long long W_0961 = 624011825435;
// N_GEN 2483 dmlmb.lst:2571 OBJECT 0011051200150433 [TESTED] N2 L:
// +ДИСП70/Е16П32=000512 +extra 10000
static const long long W_0962 = 175921953374256;
// N_GEN 2485 dmlmb.lst:2573 OBJECT 5000000542400060 [PROVED]
static const long long W_0963 = 2336680353904;
// N_GEN 2487 dmlmb.lst:2575 OBJECT 0042001500120160 [PROVED]
static const long long W_0964 = 13107259408401;
// N_GEN 2489 dmlmb.lst:2577 OBJECT 0276570542500021 [PROVED]
static const long long W_0965 = 2336606912520;
// N_GEN 2491 dmlmb.lst:2579 OBJECT 0042001050000010 [PROVED]
static const long long W_0966 = 152265212068930;
// N_GEN 2493 dmlmb.lst:2581 OBJECT 4247600170102102 [TESTED] N2 R:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0967 = 620120206283;
// N_GEN 2495 dmlmb.lst:2583 OBJECT 0011014202665713 [TESTED] N2 L:
// +ВЗУ/ЕФ=000142 +extra 10000
static const long long W_0968 = 549766299648;
// N_GEN 2497 dmlmb.lst:2585 OBJECT 0010000050000000 [PROVED]
static const long long W_0969 = 578164920386;
// N_GEN 2499 dmlmb.lst:2587 OBJECT 0010323524110102 [TESTED] N2 L:
// +ДИСП70/ОБМОТВ=003235 +extra 00000
static const long long W_0970 = 13107452248064;
// N_GEN 2501 dmlmb.lst:2589 OBJECT 0276572102200000 [PROVED]
static const long long W_0971 = 246858647638113;
// N_GEN 2502 dmlmb.lst:2591 OBJECT 7010210200110141 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0972 = 13107423380562;
// N_GEN 2504 dmlmb.lst:2593 OBJECT 0276571724102122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0973 = 705935217757;
// N_GEN 2506 dmlmb.lst:2595 OBJECT 0012213501112135 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 +literal 00012 +extra 20000
static const long long W_0974 = 12557696434176;
// N_GEN 2508 dmlmb.lst:2597 OBJECT 0266572102200000 [PROVED]
static const long long W_0975 = 555762712576;
// N_GEN 2510 dmlmb.lst:2600 OBJECT 0010054602400000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0976 = 140771840748496;
// N_GEN 2512 dmlmb.lst:2602 OBJECT 4000377743765720 [PROVED]
static const long long W_0977 = 10995166748685;
// N_GEN 2514 dmlmb.lst:2604 OBJECT 0240000300420015 [PROVED]
static const long long W_0978 = 689074563252;
// N_GEN 2516 dmlmb.lst:2606 OBJECT 0012016002664264 [PROVED]
static const long long W_0979 = 2336680435746;
// N_GEN 2518 dmlmb.lst:2608 OBJECT 0042001500360042 [PROVED]
static const long long W_0980 = 894695375585;
// N_GEN 2520 dmlmb.lst:2610 OBJECT 0015012000001341 [TESTED] N2 R:
// +ДИСП70/ЯКУСМБ=001341 +extra 00000
static const long long W_0981 = 246858647666904;
// N_GEN 2522 dmlmb.lst:2612 OBJECT 7010210200200330 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_0982 = 9895610739695;
// N_GEN 2524 dmlmb.lst:2617 OBJECT 0220000027165757 [PROVED]
static const long long W_0983 = 2062624527114;
// N_GEN 2525 dmlmb.lst:2618 OBJECT 0036007600111412 [TESTED] N2 R:
// +ДИСП70/Е43Е42=001412 +extra 10000
static const long long W_0984 = 2062882237423;
// N_GEN 2527 dmlmb.lst:2620 OBJECT 0036011527165757 [PROVED]
static const long long W_0985 = 151732753678338;
// N_GEN 2529 dmlmb.lst:2622 OBJECT 4240001070440002 [PROVED]
static const long long W_0986 = 2336697131339;
// N_GEN 2531 dmlmb.lst:2624 OBJECT 0042001600120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0987 = 13107638992900;
// N_GEN 2533 dmlmb.lst:2626 OBJECT 0276573412500004 [PROVED]
static const long long W_0988 = 152832082740231;
// N_GEN 2535 dmlmb.lst:2628 OBJECT 4257777600102007 [TESTED] N2 R:
// +ДИСП70/ИПЗМЛ=002003 +literal 00004 +extra 00000
static const long long W_0989 = 3814517530;
// N_GEN 2537 dmlmb.lst:2630 OBJECT 0000034327165432 [TESTED] N2 L:
// +ДИСП70/ИПОБМ=000337 +literal 00004 +extra 00000
static const long long W_0990 = 10995166732387;
// N_GEN 2539 dmlmb.lst:2632 OBJECT 0240000300360143 [PROVED]
static const long long W_0991 = 6660591947;
// N_GEN 2541 dmlmb.lst:2634 OBJECT 0000061500110513 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0992 = 142799884053487;
// N_GEN 2543 dmlmb.lst:2636 OBJECT 4036006027165757 [PROVED]
static const long long W_0993 = 552339505379;
// N_GEN 2545 dmlmb.lst:2638 OBJECT 0010023200000343 [TESTED] N2 L:
// +ДИСП70/АПСЧБ=000232 +extra 00000
static const long long W_0994 = 556416491594;
// N_GEN 2547 dmlmb.lst:2640 OBJECT 0010061500360112 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0995 = 142800018271215;
// N_GEN 2549 dmlmb.lst:2642 OBJECT 4036007027165757 [PROVED]
static const long long W_0996 = 2063060734283;
// N_GEN 2551 dmlmb.lst:2644 OBJECT 0036013000110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0997 = 9895610739695;
// N_GEN 2553 dmlmb.lst:2647 OBJECT 0220000027165757 [PROVED]
static const long long W_0998 = 157143659479437;
// N_GEN 2554 dmlmb.lst:2648 OBJECT 4356573400100615 [TESTED] N2 R:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0999 = 2062691635558;
// N_GEN 2556 dmlmb.lst:2650 OBJECT 0036010200110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_1000 = 2062362143727;
// N_GEN 2558 dmlmb.lst:2652 OBJECT 0036005627165757 [PROVED]
static const long long W_1001 = 562131107874;
// N_GEN 2560 dmlmb.lst:2654 OBJECT 0010134150000042 [TESTED] N2 L:
// +ДИСП70/ЯКУСМБ=001341 +extra 00000
static const long long W_1002 = 246858647638114;
// N_GEN 2562 dmlmb.lst:2656 OBJECT 7010210200110142 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_1003 = 13094107512873;
// N_GEN 2564 dmlmb.lst:2658 OBJECT 0276426550100051 [TESTED] N2 R:
// +СОСТАВ/ЯЧЧП=000051 +extra 00000
static const long long W_1004 = 895259508777;
// N_GEN 2566 dmlmb.lst:2660 OBJECT 0015016150000051 [TESTED] N2 R:
// +СОСТАВ/ЯЧЧП=000051 +extra 00000
static const long long W_1005 = 176472304177264;
// N_GEN 2568 dmlmb.lst:2662 OBJECT 5010005100150160 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧП=000051 +extra 00000
static const long long W_1006 = 175922549123253;
// N_GEN 2570 dmlmb.lst:2664 OBJECT 5000005103064265 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧП=000051 +extra 00000
static const long long W_1007 = 905718006497;
// N_GEN 2583 dmlmb.lst:2677 OBJECT 0015134100001341 [TESTED] N2 L:
// +ДИСП70/ЯКУСМБ=001341 +extra 50000
static const long long W_1008 = 246858653630464;
// N_GEN 2586 dmlmb.lst:2682 OBJECT 7010210227000000 [TESTED] N2 L:
// +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
static const long long W_1009 = 559957141817;
// N_GEN 2596 dmlmb.lst:2692 OBJECT 0010114002764471 [TESTED] N2 L:
// +ДИСП70/ТАБОШ=001140 +extra 00000
static const long long W_1010 = 562121436088;
// N_GEN 2598 dmlmb.lst:2694 OBJECT 0010134103065670 [TESTED] N2 L:
// +ДИСП70/ЯКУСМБ=001341 +extra 00000
static const long long W_1011 = 257286241779837;
// N_GEN 2605 dmlmb.lst:2701 OBJECT 7240003703000175 [TESTED] N2 R:
// +ДИСП70/СТ175=000175 +extra 00000
static const long long W_1012 = 257835426971648;
// N_GEN 2614 dmlmb.lst:2710 OBJECT 7247777502200000 [PROVED]
static const long long W_1013 = 246853916463462;
// N_GEN 2615 dmlmb.lst:2712 OBJECT 7010145000110546 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 +literal 00003 +extra 00000
static const long long W_1014 = 12558465533438;
// N_GEN 2617 dmlmb.lst:2714 OBJECT 0266577670102776 [TESTED] N2 R:
// +ДИСП70/ОШМГ=002773 +literal 00003 +extra 00000
static const long long W_1015 = 757170439678;
// N_GEN 2619 dmlmb.lst:2716 OBJECT 0013011270002776 [TESTED] N2 R:
// +ДИСП70/ОШМГ=002773 +literal 00003 +extra 00000
static const long long W_1016 = 13108221346600;
// N_GEN 2621 dmlmb.lst:2718 OBJECT 0276577670101450 [TESTED] N2 R:
// +ДИСП70/СОЛ=001445 +literal 00003 +extra 00000
static const long long W_1017 = 624496215848;
// N_GEN 2623 dmlmb.lst:2720 OBJECT 0011054670003450 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_1018 = 246991370060584;
// N_GEN 2625 dmlmb.lst:2722 OBJECT 7012145070001450 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 +literal 00003 +extra 20000
static const long long W_1019 = 575808786514;
// N_GEN 2627 dmlmb.lst:2724 OBJECT 0010302070150122 [TESTED] N2 L:
// +ДИСП70/ШКПРЕ=003020 +extra 00000
static const long long W_1020 = 26038272000;
// N_GEN 2629 dmlmb.lst:2726 OBJECT 0000302000100000 [TESTED] N2 L:
// +ДИСП70/ШКПРЕ=003020 +extra 00000
static const long long W_1021 = 246316341460992;
// N_GEN 2631 dmlmb.lst:2728 OBJECT 7000277602200000 [TESTED] N2 L:
// +ДИСП70/ОШМГ=002773 +literal 00003 +extra 00000
static const long long W_1022 = 263796707559372;
// N_GEN 2632 dmlmb.lst:2730 OBJECT 7376576503003714 [TESTED] N2 R:
// +ДИСП70/БУДИЛС=003714 +extra 00000
static const long long W_1023 = 5100306432;
// N_GEN 2640 dmlmb.lst:2738 OBJECT 0000046000100000 [TESTED] N2 L:
// +ДИСП70/ЗТРАЗМ=000460 +extra 00000
static const long long W_1024 = 5083496700;
// N_GEN 2642 dmlmb.lst:2740 OBJECT 0000045700000374 [TESTED] N2 L:
// +ДИСП70/ТРАЗМ=000457 +extra 00000
static const long long W_1025 = 10995166748686;
// N_GEN 2648 dmlmb.lst:2748 OBJECT 0240000300420016 [PROVED]
static const long long W_1026 = 5105878001395;
// N_GEN 2650 dmlmb.lst:2750 OBJECT 0112231602663363 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_1027 = 551669206674;
// N_GEN 2652 dmlmb.lst:2752 OBJECT 0010016203007222 [TESTED] N2 R:
// +ВЗУ/ДВИЖМЛ=007222 +extra 00000
static const long long W_1028 = 11012346513396;
// N_GEN 2659 dmlmb.lst:2759 OBJECT 0240200300103764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_1029 = 689107372020;
// N_GEN 2661 dmlmb.lst:2761 OBJECT 0012016200003764 [TESTED] N2 R:
// +ДИСП70/ШЗЗОБМ=003764 +extra 00000
static const long long W_1030 = 13243666464768;
// N_GEN 2663 dmlmb.lst:2763 OBJECT 0300561002200000 [TESTED] N2 L:
// +ВЗУ/ВХОДМЛ=005610 +extra 00000
static const long long W_1031 = 9895620177007;
// N_GEN 2670 dmlmb.lst:2771 OBJECT 0220000073166157 [PROVED]
static const long long W_1032 = 11012336027647;
// N_GEN 2672 dmlmb.lst:2773 OBJECT 0240200230103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_1033 = 10995166675549;
// N_GEN 2674 dmlmb.lst:2775 OBJECT 0240000300201135 [TESTED] N2 R:
// +ДИСП70/ТОБ=001133 +literal 00002 +extra 00000
static const long long W_1034 = 2063027932354;
// N_GEN 2676 dmlmb.lst:2777 OBJECT 0036012603006302 [TESTED] N2 R:
// +ВЗУ/ФЗОКМ1=006302 +extra 00000
static const long long W_1035 = 229248761631050;
// N_GEN 2678 dmlmb.lst:2779 OBJECT 6410004300110512 [TESTED] N2 R:
// +ДИСП70/Е16П32=000512 +extra 10000
static const long long W_1036 = 692731997198;
// N_GEN 2680 dmlmb.lst:2781 OBJECT 0012051202666016 [TESTED] N2 L:
// +ДИСП70/Е16П32=000512 +extra 20000
static const long long W_1037 = 229248762407953;
// N_GEN 2682 dmlmb.lst:2783 OBJECT 6410004303066021 [PROVED]
static const long long W_1038 = 229248895856709;
// N_GEN 2684 dmlmb.lst:2785 OBJECT 6410005300130105 [PROVED]
static const long long W_1039 = 12558799994923;
// N_GEN 2686 dmlmb.lst:2787 OBJECT 0266602264000053 [PROVED]
static const long long W_1040 = 229248761635146;
// N_GEN 2688 dmlmb.lst:2789 OBJECT 6410004300120512 [TESTED] N2 R:
// +ДИСП70/Е16П32=000512 +extra 20000
static const long long W_1041 = 757588820003;
// N_GEN 2690 dmlmb.lst:2791 OBJECT 0013014364000043 [PROVED]
static const long long W_1042 = 116548233200643;
// N_GEN 2692 dmlmb.lst:2793 OBJECT 3240000002402003 [PROVED]
static const long long W_1043 = 229248862380112;
// N_GEN 2694 dmlmb.lst:2795 OBJECT 6410005100360120 [PROVED]
static const long long W_1044 = 620455133192;
// N_GEN 2696 dmlmb.lst:2797 OBJECT 0011016600400010 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_1045 = 10995167390795;
// N_GEN 2698 dmlmb.lst:2799 OBJECT 0240000302766113 [PROVED]
static const long long W_1046 = 108027152236544;
// N_GEN 2700 dmlmb.lst:2801 OBJECT 3044001002200000 [PROVED]
static const long long W_1047 = 229248879071306;
// N_GEN 2701 dmlmb.lst:2803 OBJECT 6410005200110112 [PROVED]
static const long long W_1048 = 13109196521867;
// N_GEN 2703 dmlmb.lst:2805 OBJECT 0276607100100613 [TESTED] N2 R:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_1049 = 619734330396;
// N_GEN 2705 dmlmb.lst:2807 OBJECT 0011011302666034 [PROVED]
static const long long W_1050 = 693821806123;
// N_GEN 2707 dmlmb.lst:2811 OBJECT 0012061300113053 [TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 20000
static const long long W_1051 = 6627590144;
// N_GEN 2709 dmlmb.lst:2813 OBJECT 0000061302200000 [TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_1052 = 28587323981810;
// N_GEN 2710 dmlmb.lst:2815 OBJECT 0640000122477762 [PROVED]
static const long long W_1053 = 11012347068416;
// N_GEN 2712 dmlmb.lst:2817 OBJECT 0240200302200000 [PROVED]
static const long long W_1054 = 18150934746152;
// N_GEN 2713 dmlmb.lst:2819 OBJECT 0410103001112050 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_1055 = 5103093017647;
// N_GEN 2715 dmlmb.lst:2821 OBJECT 0112205002766057 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 20000
static const long long W_1056 = 29137080151070;
// N_GEN 2717 dmlmb.lst:2823 OBJECT 0650000123766036 [PROVED]
static const long long W_1057 = 10995166642776;
// N_GEN 2719 dmlmb.lst:2825 OBJECT 0240000300101130 [TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_1058 = 349621185594;
// N_GEN 2721 dmlmb.lst:2827 OBJECT 0005054702766072 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_1059 = 567472590923;
// N_GEN 2723 dmlmb.lst:2829 OBJECT 0010204000110113 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_1060 = 12559190720528;
// N_GEN 2725 dmlmb.lst:2831 OBJECT 0266605206400020 [PROVED]
static const long long W_1061 = 578109329518;
// N_GEN 2727 dmlmb.lst:2833 OBJECT 0010323200050156 [TESTED] N2 L:
// +ДИСП70/ГРАНЬБ=003232 +extra 00000
static const long long W_1062 = 412316991492;
// N_GEN 2729 dmlmb.lst:2835 OBJECT 0006000000400004 [PROVED]
static const long long W_1063 = 18151203181608;
// N_GEN 2731 dmlmb.lst:2837 OBJECT 0410105001112050 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_1064 = 13109433106433;
// N_GEN 2733 dmlmb.lst:2839 OBJECT 0276610706500001 [PROVED]
static const long long W_1065 = 87875685777408;
// N_GEN 2735 dmlmb.lst:2841 OBJECT 2376604702200000 [PROVED]
static const long long W_1066 = 28587307204593;
// N_GEN 2736 dmlmb.lst:2843 OBJECT 0640000022477761 [PROVED]
static const long long W_1067 = 556382851186;
// N_GEN 2738 dmlmb.lst:2845 OBJECT 0010061300110162 [TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_1068 = 2199074335803;
// N_GEN 2740 dmlmb.lst:2847 OBJECT 0040000302666073 [PROVED]
static const long long W_1069 = 28587441422329;
// N_GEN 2742 dmlmb.lst:2849 OBJECT 0640001022477771 [PROVED]
static const long long W_1070 = 13658986446848;
// N_GEN 2744 dmlmb.lst:2851 OBJECT 0306607302200000 [PROVED]
static const long long W_1071 = 1307649900548;
// N_GEN 2745 dmlmb.lst:2853 OBJECT 0023016600400004 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_1072 = 70919625167384;
// N_GEN 2747 dmlmb.lst:2855 OBJECT 2010010304151030 [TESTED] N2 R:
// +ДИСП70/ТЗФСТР=001030 +extra 50000
static const long long W_1073 = 17601178665361;
// N_GEN 2749 dmlmb.lst:2857 OBJECT 0400103000100621 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_1074 = 894947033489;
// N_GEN 2751 dmlmb.lst:2859 OBJECT 0015013700000621 [TESTED] N2 R:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_1075 = 2336479109179;
// N_GEN 2753 dmlmb.lst:2861 OBJECT 0042000100360073 [PROVED]
static const long long W_1076 = 2199128264710;
// N_GEN 2755 dmlmb.lst:2863 OBJECT 0040000620450006 [PROVED]
static const long long W_1077 = 117630594744362;
// N_GEN 2757 dmlmb.lst:2865 OBJECT 3257600164100052 [PROVED]
static const long long W_1078 = 2062926516342;
// N_GEN 2759 dmlmb.lst:2867 OBJECT 0036012000110166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_1079 = 2199172837140;
// N_GEN 2761 dmlmb.lst:2869 OBJECT 0040001072467424 [TESTED] N2 R:
// +ХЛАМ/ФТЗИ=067424 +extra 00000
static const long long W_1080 = 13659556872192;
// N_GEN 2763 dmlmb.lst:2871 OBJECT 0306613502200000 [PROVED]
static const long long W_1081 = 274928272961301;
// N_GEN 2764 dmlmb.lst:2873 OBJECT 7640567203067425 [TESTED] N2 L:
// +ВЗУ/ФТН=005672 +extra 00000
static const long long W_1082 = 28587575640034;
// N_GEN 2766 dmlmb.lst:2877 OBJECT 0640002022477742 [PROVED]
static const long long W_1083 = 18151203181608;
// N_GEN 2768 dmlmb.lst:2879 OBJECT 0410105001112050 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_1084 = 13109433106433;
// N_GEN 2770 dmlmb.lst:2881 OBJECT 0276610706500001 [PROVED]
static const long long W_1085 = 87876024822842;
// N_GEN 2772 dmlmb.lst:2883 OBJECT 2376607317466072 [PROVED]
static const long long W_1086 = 63771676114944;
// N_GEN 2774 dmlmb.lst:2885 OBJECT 1640000006400000 [PROVED]
static const long long W_1087 = 81913499642939;
// N_GEN 2776 dmlmb.lst:2887 OBJECT 2247777103066073 [PROVED]
static const long long W_1088 = 2336563528706;
// N_GEN 2778 dmlmb.lst:2889 OBJECT 0042000602402002 [PROVED]
static const long long W_1089 = 141665192904703;
// N_GEN 2780 dmlmb.lst:2891 OBJECT 4015377740003777 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
static const long long W_1090 = 11012347068416;
// N_GEN 2782 dmlmb.lst:2893 OBJECT 0240200302200000 [PROVED]
static const long long W_1091 = 2336562995248;
// N_GEN 2783 dmlmb.lst:2895 OBJECT 0042000600360060 [PROVED]
static const long long W_1092 = 229386318026296;
// N_GEN 2785 dmlmb.lst:2897 OBJECT 6412005200113070 [TESTED] N2 R:
// +ДИСП70/Е31П17=003070 +extra 10000
static const long long W_1093 = 229386331619370;
// N_GEN 2787 dmlmb.lst:2899 OBJECT 6412005264000052 [PROVED]
static const long long W_1094 = 259484744744960;
// N_GEN 2789 dmlmb.lst:2901 OBJECT 7300000002200000 [PROVED]
static const long long W_1095 = 1311139561475;
// N_GEN 2790 dmlmb.lst:2903 OBJECT 0023050600400003 [TESTED] N2 L:
// +ДИСП70/Е18П1=000506 +extra 30000
static const long long W_1096 = 2336479109179;
// N_GEN 2792 dmlmb.lst:2905 OBJECT 0042000100360073 [PROVED]
static const long long W_1097 = 2199127216134;
// N_GEN 2794 dmlmb.lst:2907 OBJECT 0040000614450006 [PROVED]
static const long long W_1098 = 136339442434048;
// N_GEN 2796 dmlmb.lst:2909 OBJECT 3700000002200000 [PROVED]
static const long long W_1099 = 556484132866;
// N_GEN 2797 dmlmb.lst:2911 OBJECT 0010062102400002 [TESTED] N2 L:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_1100 = 141459026739203;
// N_GEN 2799 dmlmb.lst:2913 OBJECT 4012377702400003 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
static const long long W_1101 = 143211490481387;
// N_GEN 2801 dmlmb.lst:2915 OBJECT 4044000601112353 [TESTED] N2 R:
// +КИТ/ТОПЛИС=072353 +extra 10000
static const long long W_1102 = 12560196304898;
// N_GEN 2803 dmlmb.lst:2917 OBJECT 0266614602400002 [PROVED]
static const long long W_1103 = 141321587785731;
// N_GEN 2805 dmlmb.lst:2919 OBJECT 4010377702400003 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_1104 = 13658332135424;
// N_GEN 2807 dmlmb.lst:2921 OBJECT 0306602402200000 [PROVED]
static const long long W_1105 = 117098005791747;
// N_GEN 2808 dmlmb.lst:2923 OBJECT 3250000102402003 [PROVED]
static const long long W_1106 = 274877907083265;
// N_GEN 2810 dmlmb.lst:2925 OBJECT 7640000000420001 [PROVED]
static const long long W_1107 = 371951660117;
// N_GEN 2812 dmlmb.lst:2927 OBJECT 0005323202766125 [TESTED] N2 L:
// +ДИСП70/ГРАНЬБ=003232 +extra 50000
static const long long W_1108 = 274877924311040;
// N_GEN 2814 dmlmb.lst:2929 OBJECT 7640000102200000 [PROVED]
static const long long W_1109 = 18151206068291;
// N_GEN 2815 dmlmb.lst:2931 OBJECT 0410105014120103 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_1110 = 17601447100531;
// N_GEN 2817 dmlmb.lst:2933 OBJECT 0400105000100163 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_1111 = 717042091010;
// N_GEN 2819 dmlmb.lst:2935 OBJECT 0012336302402002 [TESTED] N2 L:
// +ДИСП70/КДД=003363 +extra 20000
static const long long W_1112 = 106205940811775;
// N_GEN 2821 dmlmb.lst:2937 OBJECT 3011377730003777 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 10000
static const long long W_1113 = 11012362240600;
// N_GEN 2823 dmlmb.lst:2941 OBJECT 0240200374101130 [TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_1114 = 345525715544;
// N_GEN 2825 dmlmb.lst:2943 OBJECT 0005016274001130 [TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_1115 = 257751406013533;
// N_GEN 2827 dmlmb.lst:2945 OBJECT 7246615477566135 [PROVED]
static const long long W_1116 = 551668418107;
// N_GEN 2829 dmlmb.lst:2947 OBJECT 0010016200003073 [TESTED] N2 R:
// +ДИСП70/БЯК=003073 +extra 00000
static const long long W_1117 = 229248879079507;
// N_GEN 2831 dmlmb.lst:2949 OBJECT 6410005200130123 [PROVED]
static const long long W_1118 = 228699123253780;
// N_GEN 2833 dmlmb.lst:2951 OBJECT 6400005200101024 [TESTED] N2 R:
// +ДИСП70/УСММБ=001024 +extra 00000
static const long long W_1119 = 5035262005649;
// N_GEN 2835 dmlmb.lst:2953 OBJECT 0111213500150621 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_1120 = 11012336048127;
// N_GEN 2837 dmlmb.lst:2955 OBJECT 0240200230153777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
static const long long W_1121 = 105587459884035;
// N_GEN 2839 dmlmb.lst:2957 OBJECT 3000377702402003 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_1122 = 229248862295608;
// N_GEN 2841 dmlmb.lst:2959 OBJECT 6410005100113070 [TESTED] N2 R:
// +ДИСП70/Е31П17=003070 +extra 10000
static const long long W_1123 = 13109314068486;
// N_GEN 2843 dmlmb.lst:2961 OBJECT 0276610000420006 [PROVED]
static const long long W_1124 = 2062403293225;
// N_GEN 2845 dmlmb.lst:2963 OBJECT 0036006064150051 [PROVED]
static const long long W_1125 = 228699107257411;
// N_GEN 2847 dmlmb.lst:2965 OBJECT 6400005103066103 [PROVED]
static const long long W_1126 = 2336563160300;
// N_GEN 2849 dmlmb.lst:2967 OBJECT 0042000601062354 [TESTED] N2 R:
// +КИТ/АКТБД=072354 +extra 60000
static const long long W_1127 = 13121460772870;
// N_GEN 2851 dmlmb.lst:2969 OBJECT 0276742400420006 [TESTED] N2 L:
// +ХЛАМ/ФТЗИ=067424 +extra 00000
static const long long W_1128 = 345510109253;
// N_GEN 2853 dmlmb.lst:2971 OBJECT 0005016200360105 [PROVED]
static const long long W_1129 = 2199040172040;
// N_GEN 2855 dmlmb.lst:2973 OBJECT 0040000100420010 [PROVED]
static const long long W_1130 = 345510023501;
// N_GEN 2857 dmlmb.lst:2975 OBJECT 0005016200110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_1131 = 2199074177024;
// N_GEN 2859 dmlmb.lst:2977 OBJECT 0040000302200000 [PROVED]
static const long long W_1132 = 257762797846923;
// N_GEN 2860 dmlmb.lst:2979 OBJECT 7246742400100613 [TESTED] N2 L:
// +ХЛАМ/ФТЗИ=067424 +extra 00000
static const long long W_1133 = 2062523879819;
// N_GEN 2862 dmlmb.lst:2981 OBJECT 0036007000150613 [TESTED] N2 R:
// +ДИСП70/ИНФМБ=000613 +extra 50000
static const long long W_1134 = 619600145528;
// N_GEN 2864 dmlmb.lst:2983 OBJECT 0011010302766170 [PROVED]
static const long long W_1135 = 10995156158463;
// N_GEN 2866 dmlmb.lst:2985 OBJECT 0240000230103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_1136 = 10995166646877;
// N_GEN 2868 dmlmb.lst:2987 OBJECT 0240000300111135 [TESTED] N2 R:
// +ДИСП70/ТОБ=001133 +literal 00002 +extra 10000
static const long long W_1137 = 697345731701;
// N_GEN 2870 dmlmb.lst:2989 OBJECT 0012113502666165 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +literal 00002 +extra 20000
static const long long W_1138 = 559889907714;
// N_GEN 2872 dmlmb.lst:2991 OBJECT 0010113402400002 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +literal 00001 +extra 00000
static const long long W_1139 = 106343379765247;
// N_GEN 2874 dmlmb.lst:2993 OBJECT 3013377730003777 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 30000
static const long long W_1140 = 10995167423608;
// N_GEN 2876 dmlmb.lst:2995 OBJECT 0240000303066170 [PROVED]
static const long long W_1141 = 551685235293;
// N_GEN 2878 dmlmb.lst:2997 OBJECT 0010016300121135 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_1142 = 10995156162559;
// N_GEN 2880 dmlmb.lst:2999 OBJECT 0240000230113777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 10000
static const long long W_1143 = 105587459883011;
// N_GEN 2882 dmlmb.lst:3001 OBJECT 3000377702400003 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_1144 = 274877939187712;
// N_GEN 2884 dmlmb.lst:3003 OBJECT 7640000173000000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "W^")) return 0xcb;
    if (!strcmp(tok, "×")) return 0x14;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "‾^")) return 0xcd;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≡^")) return 0xd5;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // --- WORD 0000 @ 064000 ---
// [FROM-LST dmlmb.lst:35] N_GEN 0090 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST dmlmb.lst:36] N_GEN 0091 КОМАНДА 00 000 0010  ЗП    8
// [dmlmb.be:1] начало модуля ДМЛМБ (адрес 64000₈)
// [dmlmb.be:2] секция данных (пусто)
// [dmlmb.be:3] секция команд
// [dmlmb.be:4] глобальная переменная конфигурации
// [dmlmb.be:5] комплекс К-71 включён
// [dmlmb.be:8] ПРОЦЕДУРА НАЧАЛЬНОЙ ИНИЦИАЛИЗАЦИИ И ТЕСТОВОГО
// [dmlmb.be:9] ДАМПА ПАМЯТИ (ОЗУ -> МБ).
// [dmlmb.be:10] ВХОД: ТР5 – НОМЕР МБ (ЕСЛИ НЕ 0 – ОСОБЫЙ РЕЖИМ),
// [dmlmb.be:11] ТР6 – ДОПОЛНИТЕЛЬНЫЕ ПАРАМЕТРЫ (ЕСЛИ НУЖНЫ).
// [dmlmb.be:12] ИСПОЛЬЗУЕТ: М1 – СЧЁТЧИК СЛОВ/ТРАКТОВ,
// [dmlmb.be:13] М2 – СЧЁТЧИК ЗАДЕРЖКИ,
// [dmlmb.be:14] М3 – НОМЕР НАПРАВЛЕНИЯ МБ (2),
// [dmlmb.be:15] М10-М17 – СОХРАНЯЮТСЯ ПРИ ПЕРЕХОДАХ.
// [dmlmb.be:16] НАЗНАЧЕНИЕ: ПРИ ЗАПУСКЕ БЕЗ ПАРАМЕТРОВ ВЫПОЛНЯЕТ
// [dmlmb.be:17] ПОЛНЫЙ ДАМП 0–37 ЛИСТОВ ОЗУ НА 0–37 ТРАКТЫ МБ №23.
// [dmlmb.be:18] ПРИ НЕНУЛЕВОМ ТР5 ИСПОЛЬЗУЕТ НОМЕР МБ ИЗ ТР5.
// [dmlmb.be:20] код 2003₈ – блокировка внешних прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200300000010
    // TEXT + 4 3 _ _ 8
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 064001 ---
// [FROM-LST dmlmb.lst:37] N_GEN 0092 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST dmlmb.lst:38] N_GEN 0093 КОМАНДА 00 000 0011  ЗП    9
// [dmlmb.be:21] сохранить в ячейке 8 (поле СМ будущего ИПЗ)
// [dmlmb.be:22] сохранить М1 (рабочий регистр)
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100000011
    // TEXT 2 А 1 _ _ 9
    emit_text_word(TEXT_01, f);
    // --- WORD 0002 @ 064002 ---
// [FROM-LST dmlmb.lst:40] N_GEN 0095 КОМАНДА 01 24 77720  УИА   -48(М1)
// [dmlmb.be:23] в ячейку 9
// [dmlmb.be:24] ЦИКЛ ПЕРЕНОСА КОНТЕКСТА (62..72 -> 72..82)
// [dmlmb.be:25] М1 = -48 (счётчик на 49 слов)
// [PROVENANCE] lst-code PROVED  OBJECT 0647772002200000
    emit_word(W_0002, f);
    // === SECTION: А ===
    // --- WORD 0003 @ 064003 ---
// [FROM-LST dmlmb.lst:42] N_GEN 0096 КОМАНДА 01 042 0062  А      СЧИ   ’62’(М1)
// [FROM-LST dmlmb.lst:43] N_GEN 0097 КОМАНДА 01 000 0072  ЗП    ’72’(М1)
// [dmlmb.be:26] прочитать слово со смещением 62+М1
// [PROVENANCE] lst-code PROVED  OBJECT 0442006204000072
    // TEXT ( А Т ⏨ _ Ы
    emit_text_word(TEXT_02, f);
    // --- WORD 0004 @ 064004 ---
// [FROM-LST dmlmb.lst:44] N_GEN 0098 КОМАНДА 01 37 64003  ЦИКЛ  А(М1)
// [FROM-LST dmlmb.lst:46] N_GEN 0100 КОМАНДА 03 24 00002  УИА   2(М3)
// [dmlmb.be:27] записать по смещению 72+М1
// [dmlmb.be:28] повторить для всех слов (имитация дампа)
// [dmlmb.be:29] ЕСЛИ МБ НЕ = 23, ТО ТР5 = N МБ, ТР6 = NN
// [PROVENANCE] lst-code PROVED  OBJECT 0776400316400002
    emit_word(W_0004, f);
    // --- WORD 0005 @ 064005 ---
// [FROM-LST dmlmb.lst:47] N_GEN 0101 КОМАНДА 00 010 0005  СЧ    5
// [FROM-LST dmlmb.lst:48] N_GEN 0102 КОМАНДА 00 27 64020  ПЕ    ДАМП6
// [dmlmb.be:30] М3 = 2 (номер напр. МБ по умолчанию)
// [dmlmb.be:31] загрузить слово ТР5 (тумблерный регистр 5)
// [PROVENANCE] lst-code PROVED  OBJECT 0010000502764020
    emit_word(W_0005, f);
    // === SECTION: ДАМП1 ===
    // --- WORD 0006 @ 064006 ---
// [FROM-LST dmlmb.lst:50] N_GEN 0104 КОМАНДА 01 24 77741  ДАМП1  УИА   -31(М1)
// [FROM-LST dmlmb.lst:51] N_GEN 0105 КОМАНДА 00 010 0000  СЧ    КУМБ
// [N2] R: +КИТ/КУМБ=072713 +extra 00000
// [dmlmb.be:32] если не 0 – перейти к настройке номера МБ
// [dmlmb.be:33] 0-37 Л. ОЗУ -> 0-37 ТР. МБ. 23
// [dmlmb.be:34] М1 = -31 (32 листа: 0..37₈)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0647774101102713
    emit_word(W_0006, f);
    // === SECTION: ДАМП2 ===
    // --- WORD 0007 @ 064007 ---
// [FROM-LST dmlmb.lst:52] N_GEN 0106 КОМАНДА 03 033 0000  ДАМП2  УВВ   (М3)
// [FROM-LST dmlmb.lst:53] N_GEN 0107 КОМАНДА 02 24 00001  УИА   1(М2)
// [dmlmb.be:35] загрузить константу КУС МБ (кумб)
// [dmlmb.be:36] выдать команду обмена в КВУ (напр. М3)
// [PROVENANCE] lst-code PROVED  OBJECT 1433000012400001
    // TEXT С Р^ _ К _ 1
    emit_text_word(TEXT_03, f);
    // === SECTION: ДАМП3 ===
    // --- WORD 0008 @ 064010 ---
// [FROM-LST dmlmb.lst:54] N_GEN 0108 КОМАНДА 00 040 0000  ДАМП3  УИ
// [FROM-LST dmlmb.lst:55] N_GEN 0109 КОМАНДА 02 37 64010  ЦИКЛ  ДАМП3(М2)
// [dmlmb.be:37] М2 = 1 (счётчик задержки)
// [dmlmb.be:38] пустой цикл задержки
// [PROVENANCE] lst-code PROVED  OBJECT 0040000013764010
    emit_word(W_0008, f);
    // --- WORD 0009 @ 064011 ---
// [FROM-LST dmlmb.lst:56] N_GEN 0110 КОМАНДА 00 013 0160  СЛЦ   Е3
// [FROM-LST dmlmb.lst:57] N_GEN 0111 КОМАНДА 00 013 0146  СЛЦ   Е13
// [dmlmb.be:39] ожидание завершения команды
// [dmlmb.be:40] увеличить номер тракта на 1
// [PROVENANCE] lst-code PROVED  OBJECT 0013016000130146
    emit_word(W_0009, f);
    // --- WORD 0010 @ 064012 ---
// [FROM-LST dmlmb.lst:58] N_GEN 0112 КОМАНДА 01 37 64007  ЦИКЛ  ДАМП2(М1)
// [FROM-LST dmlmb.lst:60] N_GEN 0114 КОМАНДА 01 24 77777  УИА   -1(М1)
// [dmlmb.be:41] увеличить номер листа на 1
// [dmlmb.be:42] следующий лист/тракт
// [dmlmb.be:43] ТОП. ТБД -> 2,3 ТР. МБ. 23
// [PROVENANCE] lst-code PROVED  OBJECT 0776400706477777
    emit_word(W_0010, f);
    // === SECTION: ДАМП4 ===
    // --- WORD 0011 @ 064013 ---
// [FROM-LST dmlmb.lst:61] N_GEN 0115 КОМАНДА 00 010 0000  ДАМП4  СЧ    ЛТБД
// [FROM-LST dmlmb.lst:62] N_GEN 0116 КОМАНДА 01 020 0000  СБР   ПРИП+2(М1)
// [N2] L: +ДИСП70/ЛТБД=003124 +extra 00000
// [N2] R: +ДИСП70/ПРИП=002033 +literal 00002 +extra 00000
// [dmlmb.be:44] М1 = -1 (два тракта: 2 и 3)
// [dmlmb.be:45] загрузить адрес таблицы ТОП/ТБД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010312404202035
    // TEXT _ 6^ ÷ ↑ 4 <
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 064014 ---
// [FROM-LST dmlmb.lst:63] N_GEN 0117 КОМАНДА 00 021 0000  РЗБ   ПРИП+4
// [FROM-LST dmlmb.lst:64] N_GEN 0118 КОМАНДА 01 015 0000  ИЛИ   КУКУМ1(М1)
// [N2] L: +ДИСП70/ПРИП=002033 +literal 00004 +extra 10000
// [N2] R: +КИТ/КУКУМ1=072715 +extra 50000
// [dmlmb.be:46] сбросить поле приписки для тракта М1
// [dmlmb.be:47] разобрать по маске ПРИП+4
// [PROVENANCE] lst-reloc TESTED  OBJECT 0021203705152715
    // TEXT 1 × : × ≡^ ‾^
    emit_text_word(TEXT_05, f);
    // --- WORD 0013 @ 064015 ---
// [FROM-LST dmlmb.lst:65] N_GEN 0119 КОМАНДА 03 033 0000  УВВ   (М3)
// [FROM-LST dmlmb.lst:66] N_GEN 0120 КОМАНДА 02 24 00001  УИА   1(М2)
// [dmlmb.be:48] добавить КУС для данного тракта
// [dmlmb.be:49] выдать команду обмена
// [PROVENANCE] lst-code PROVED  OBJECT 1433000012400001
    // TEXT С Р^ _ К _ 1
    emit_text_word(TEXT_06, f);
    // === SECTION: ДАМП5 ===
    // --- WORD 0014 @ 064016 ---
// [FROM-LST dmlmb.lst:67] N_GEN 0121 КОМАНДА 00 040 0000  ДАМП5  УИ
// [FROM-LST dmlmb.lst:68] N_GEN 0122 КОМАНДА 02 37 64016  ЦИКЛ  ДАМП5(М2)
// [dmlmb.be:50] задержка
// [PROVENANCE] lst-code PROVED  OBJECT 0040000013764016
    emit_word(W_0014, f);
    // --- WORD 0015 @ 064017 ---
// [FROM-LST dmlmb.lst:69] N_GEN 0123 КОМАНДА 01 37 64013  ЦИКЛ  ДАМП4(М1)
// [FROM-LST dmlmb.lst:70] N_GEN 0124 КОМАНДА 00 33 00000  СТОП
// [dmlmb.be:53] следующий тракт
// [PROVENANCE] lst-code PROVED  OBJECT 0776401303300000
    emit_word(W_0015, f);
    // === SECTION: ДАМП6 ===
    // --- WORD 0016 @ 064020 ---
// [FROM-LST dmlmb.lst:71] N_GEN 0125 КОМАНДА 00 011 0000  ДАМП6  И     Е24П1
// [FROM-LST dmlmb.lst:72] N_GEN 0126 КОМАНДА 00 000 0000  ЗП    КУМБ
// [N2] L: +ДИСП70/Е24П1=002650 +extra 10000
// [N2] R: +КИТ/КУМБ=072713 +extra 00000
// [dmlmb.be:54] останов (конец дампа)
// [dmlmb.be:55] выделить младшие 24 бита (номер МБ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011265001002713
    // TEXT _ =^ И^ 4 5 W^
    emit_text_word(TEXT_07, f);
    // --- WORD 0017 @ 064021 ---
// [FROM-LST dmlmb.lst:73] N_GEN 0127 КОМАНДА 00 013 0157  СЛЦ   Е4
// [FROM-LST dmlmb.lst:74] N_GEN 0128 КОМАНДА 00 000 0000  ЗП    КУКУМБ
// [N2] R: +КИТ/КУКУМБ=072714 +extra 00000
// [dmlmb.be:56] сохранить в кумб (начальный КУС МБ)
// [dmlmb.be:57] добавить 4 (смещение для следующего)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013015701002714
    emit_word(W_0017, f);
    // --- WORD 0018 @ 064022 ---
// [FROM-LST dmlmb.lst:75] N_GEN 0129 КОМАНДА 00 013 0160  СЛЦ   Е3
// [FROM-LST dmlmb.lst:76] N_GEN 0130 КОМАНДА 00 000 0000  ЗП    КУКУМ1
// [N2] R: +КИТ/КУКУМ1=072715 +extra 00000
// [dmlmb.be:58] сохранить в кукумб
// [dmlmb.be:59] добавить 3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013016001002715
    emit_word(W_0018, f);
    // --- WORD 0019 @ 064023 ---
// [FROM-LST dmlmb.lst:77] N_GEN 0131 КОМАНДА 00 010 0005  СЧ    5
// [FROM-LST dmlmb.lst:78] N_GEN 0132 КОМАНДА 00 036 0147  СДА   64+39
// [dmlmb.be:60] сохранить в кукум1
// [dmlmb.be:61] снова загрузить ТР5
// [PROVENANCE] lst-code PROVED  OBJECT 0010000500360147
    emit_word(W_0019, f);
    // --- WORD 0020 @ 064024 ---
// [FROM-LST dmlmb.lst:81] N_GEN 0133 КОМАНДА 00 011 0000  И     П3
// [FROM-LST dmlmb.lst:82] N_GEN 0134 КОМАНДА 00 26 64006  ПО    ДАМП1
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [dmlmb.be:62] выделить разряды 39-45 (номер направления?)
// [dmlmb.be:63] оставить 2 младших бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051302664006
    emit_word(W_0020, f);
    // --- WORD 0021 @ 064025 ---
// [FROM-LST dmlmb.lst:83] N_GEN 0135 КОМАНДА 00 040 0003  УИ    М3
// [FROM-LST dmlmb.lst:84] N_GEN 0136 КОМАНДА 00 30 64006  ПБ    ДАМП1
// [dmlmb.be:64] если 0 – вернуться к обычному дампу
// [dmlmb.be:65] иначе сохранить номер напр. в М3
// [PROVENANCE] lst-code PROVED  OBJECT 0040000303064006
    emit_word(W_0021, f);
    // --- WORD 0022 @ 064026 ---
// [FROM-LST dmlmb.lst:95] N_GEN 0147 КОМАНДА 16 010 0000 ТВМБ1 СЧ
// ШОЧНАП+44(М16) , ЗАГРУЗИТЬ ШКАЛУ ОЧЕРЕДИ НАПР. (
// [FROM-LST dmlmb.lst:97] N_GEN 0149 КОМАНДА 17 24 00001  УИА   1(М17)
// [N2] L: +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
// [dmlmb.be:66] и продолжить дамп с новым напр.
// [dmlmb.be:68] ТВМБ1 – ВЫДАЧА ОЧЕРЕДНОГО ЗАКАЗА НА ОБМЕН С МБ.
// [dmlmb.be:69] ВХОД: М16 – НОМЕР НАПРАВЛЕНИЯ (0 ИЛИ 1),
// [dmlmb.be:70] М11 – АДРЕС ВОЗВРАТА.
// [dmlmb.be:71] ИСПОЛЬЗУЕТ: М14 – НОМЕР ЗАКАЗА В ОЧЕРЕДИ,
// [dmlmb.be:72] М1  – НОМЕР ЗАДАЧИ-ВЛАДЕЛЬЦА,
// [dmlmb.be:73] М7  – СКОРРЕКТИРОВАННЫЙ НОМЕР НАПР.
// [dmlmb.be:74] ВЫХОД: ЗАКАЗ ВЫДАН В КВУ, УСТАНОВЛЕНЫ ПРИЗНАКИ
// [dmlmb.be:75] ЗАНЯТОСТИ, ВОЗВРАТ ПО М11.
// [dmlmb.be:77] загрузить шкалу очереди напр. (44-е
// [dmlmb.be:78] , слово от базы ШОЧНАП)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010133476400001
    emit_word(W_0022, f);
    // --- WORD 0023 @ 064027 ---
// [FROM-LST dmlmb.lst:98] N_GEN 0150 КОМАНДА 11 26 00000  ПО    (М11)
// [FROM-LST dmlmb.lst:99] N_GEN 0151 КОМАНДА 00 040 0014  УИ    М14
// [dmlmb.be:79] М17 = 1 (признак: есть заказы?)
// [dmlmb.be:80] если шкала пуста – возврат
// [PROVENANCE] lst-code PROVED  OBJECT 4660000000400014
    // TEXT ’^ _ _ 2 _ /
    emit_text_word(TEXT_08, f);
    // --- WORD 0024 @ 064030 ---
// [FROM-LST dmlmb.lst:100] N_GEN 0152 КОМАНДА 14 010 0000  СЧ    МБЛИС-1(М14)
// [FROM-LST dmlmb.lst:101] N_GEN 0153 КОМАНДА 16 000 0000  ЗП    ЛИС1Б-1(М16)
// [N2] L: +ДИСП70/МБЛИС=003204 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [dmlmb.be:81] М14 = номер первого заказа (старший бит)
// [dmlmb.be:82] взять адрес листа заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010320370003223
    emit_word(W_0024, f);
    // --- WORD 0025 @ 064031 ---
// [FROM-LST dmlmb.lst:102] N_GEN 0154 КОМАНДА 14 010 0000  СЧ    МБКУС-1(М14)
// [FROM-LST dmlmb.lst:103] N_GEN 0155 КОМАНДА 16 000 0000  ЗП    КУС1Б-1(М16)
// [N2] L: +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:83] сохранить в локальный буфер напр.
// [dmlmb.be:84] взять КУС заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010123670002102
    emit_word(W_0025, f);
    // --- WORD 0026 @ 064032 ---
// [FROM-LST dmlmb.lst:104] N_GEN 0156 КОМАНДА 00 036 0152  СДА   64+42
// [FROM-LST dmlmb.lst:105] N_GEN 0157 КОМАНДА 00 040 0001  УИ    М1
// [dmlmb.be:85] сохранить как текущий КУС напр.
// [dmlmb.be:86] выделить номер задачи (43-48рр)
// [PROVENANCE] lst-code PROVED  OBJECT 0036015200400001
    emit_word(W_0026, f);
    // --- WORD 0027 @ 064033 ---
// [FROM-LST dmlmb.lst:106] N_GEN 0158 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:107] N_GEN 0159 КОМАНДА 00 011 0000  И     ЕФ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:87] М1 = номер задачи
// [dmlmb.be:88] проверить флаг "физический обмен" (ЕФ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110142
    emit_word(W_0027, f);
    // --- WORD 0028 @ 064034 ---
// [FROM-LST dmlmb.lst:108] N_GEN 0160 КОМАНДА 00 27 64037  ПЕ    ВЗОМБ3
// [FROM-LST dmlmb.lst:109] N_GEN 0161 КОМАНДА 01 23  0000  МОД   ТУСП-1(М1)
// [N2] R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [dmlmb.be:90] если ФизОбм – пропустить проверку ЯЧЧП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276403706302222
    emit_word(W_0028, f);
    // --- WORD 0029 @ 064035 ---
// [FROM-LST dmlmb.lst:110] N_GEN 0162 КОМАНДА 01 24 00000  УИА   0(М1)
// [FROM-LST dmlmb.lst:111] N_GEN 0163 КОМАНДА 01 010 0000  СЧ    ЯЧЧП(М1)
// [N2] R: +СОСТАВ/ЯЧЧП=000051 +extra 00000
// [dmlmb.be:91] адрес ИПЗ задачи -> М1
// [dmlmb.be:92] М1 = адрес ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0640000004100051
    // TEXT ‘ _ _ ⏨ 0^ Й
    emit_text_word(TEXT_09, f);
    // --- WORD 0030 @ 064036 ---
// [FROM-LST dmlmb.lst:112] N_GEN 0164 КОМАНДА 00 011 0161  И     Е2
// [FROM-LST dmlmb.lst:113] N_GEN 0165 КОМАНДА 00 27 64502  ПЕ    СБОЙ2
// [dmlmb.be:93] проверить ячейку ЯЧЧП (флаг сбоя?)
// [dmlmb.be:94] бит 2 – признак "задача снята по сбою"
// [PROVENANCE] lst-code PROVED  OBJECT 0011016102764502
    emit_word(W_0030, f);
    // === SECTION: ВЗОМБ3 ===
    // --- WORD 0031 @ 064037 ---
// [FROM-LST dmlmb.lst:114] N_GEN 0166 КОМАНДА 16 044 0007  ВЗОМБ3 УИИ   М7(М16)
// [FROM-LST dmlmb.lst:115] N_GEN 0167 КОМАНДА 00 042 0016  СЧИ   М16
// [dmlmb.be:95] если установлен – обработка сбоя
// [dmlmb.be:96] М7 = М16 (копия номера направления)
// [PROVENANCE] lst-code PROVED  OBJECT 7044000700420016
    emit_word(W_0031, f);
    // --- WORD 0032 @ 064040 ---
// [FROM-LST dmlmb.lst:116] N_GEN 0168 КОМАНДА 00 013 0000  СЛЦ   П5
// [FROM-LST dmlmb.lst:117] N_GEN 0169 КОМАНДА 00 036 0103  СДА   64+3
// [N2] L: +ДИСП70/П5=000375 +extra 30000
// [dmlmb.be:97] является ли напр. 3 (Э256?)
// [dmlmb.be:98] добавить 5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013037500360103
    emit_word(W_0032, f);
    // --- WORD 0033 @ 064041 ---
// [FROM-LST dmlmb.lst:118] N_GEN 0170 КОМАНДА 00 26 64042  ПО    ДНАП
// [FROM-LST dmlmb.lst:119] N_GEN 0171 КОМАНДА 07 24 00007  УИА   7(М7)
// [dmlmb.be:99] выделить старший бит (напр.3 даст 0?)
// [dmlmb.be:100] если напр. не 3 – пропустить
// [PROVENANCE] lst-code PROVED  OBJECT 0266404236400007
    emit_word(W_0033, f);
    // === SECTION: ДНАП ===
    // --- WORD 0034 @ 064042 ---
// [FROM-LST dmlmb.lst:120] N_GEN 0172 КОМАНДА 16 010 0000 ДНАП СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:121] N_GEN 0173 КОМАНДА 02 24 77771  УИА   -7(М2)
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:101] для напр.3: М7 = 7 (коррекция)
// [dmlmb.be:102] взять КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210212477771
    emit_word(W_0034, f);
    // --- WORD 0035 @ 064043 ---
// [FROM-LST dmlmb.lst:122] N_GEN 0174 КОМАНДА 00 011 0126  И     Е29
// [FROM-LST dmlmb.lst:123] N_GEN 0175 КОМАНДА 00 27 64046  ПЕ    ВЗОМБ4
// [dmlmb.be:103] М2 = -7 (счётчик цикла 8 слов)
// [dmlmb.be:104] проверить бит 29 (обмен листом?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011012602764046
    emit_word(W_0035, f);
    // --- WORD 0036 @ 064044 ---
// [FROM-LST dmlmb.lst:124] N_GEN 0176 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:125] N_GEN 0177 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:105] если да – к росписи служебных слов
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110141
    emit_word(W_0036, f);
    // --- WORD 0037 @ 064045 ---
// [FROM-LST dmlmb.lst:126] N_GEN 0178 КОМАНДА 00 26 64050  ПО    ВЗОМБ1
// [dmlmb.be:107] проверить бит 18 (чтение?)
// [dmlmb.be:108] если запись – к контр. суммированию
// [PROVENANCE] lst-code PROVED  OBJECT 0266405002200000
    emit_word(W_0037, f);
    // === SECTION: ВЗОМБ4 ===
    // --- WORD 0038 @ 064046 ---
// [FROM-LST dmlmb.lst:128] N_GEN 0179 КОМАНДА 07 23 0000 ВЗОМБ4 МОД КНАПР-1(М7)
// [FROM-LST dmlmb.lst:129] N_GEN 0180 КОМАНДА 02 000 0007  ЗП    7(М2)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:109] роспись служебных слов (очистка)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3630052310000007
    emit_word(W_0038, f);
    // --- WORD 0039 @ 064047 ---
// [FROM-LST dmlmb.lst:130] N_GEN 0181 КОМАНДА 02 37 64046  ЦИКЛ  ВЗОМБ4(М2)
// [FROM-LST dmlmb.lst:131] N_GEN 0182 КОМАНДА 00 30 64063  ПБ    ВЫЗ
// [dmlmb.be:110] записать 0 в слово 7+М2 (8 слов)
// [dmlmb.be:111] повторить для всех 8 служебных слов
// [PROVENANCE] lst-code PROVED  OBJECT 1376404603064063
    emit_word(W_0039, f);
    // === SECTION: ВЗОМБ1 ===
    // --- WORD 0040 @ 064050 ---
// [FROM-LST dmlmb.lst:132] N_GEN 0183 КОМАНДА 00 010 0000  ВЗОМБ1 СЧ    П3
// [FROM-LST dmlmb.lst:133] N_GEN 0184 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/П3=000513 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:112] переход к выдаче команды обмена
// [dmlmb.be:113] загрузить 3 (код для ПОК)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010051357106406
    // TEXT _ 1^ W Э^ ,^ 6
    emit_text_word(TEXT_10, f);
    // --- WORD 0041 @ 064051 ---
// [FROM-LST dmlmb.lst:134] N_GEN 0185 КОМАНДА 16 010 0000  СЧ    ЛИС1Б-1(М16)
// [FROM-LST dmlmb.lst:135] N_GEN 0186 КОМАНДА 12 31 64135  ПВ    КСМ(М12)
// [N2] L: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [dmlmb.be:114] вызов ПОК (установка режима прерываний)
// [dmlmb.be:115] адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010322353164135
    emit_word(W_0041, f);
    // --- WORD 0042 @ 064052 ---
// [FROM-LST dmlmb.lst:136] N_GEN 0187 КОМАНДА 16 000 0000  ЗП    КСУМ1Б-1(М16)
// [FROM-LST dmlmb.lst:137] N_GEN 0188 КОМАНДА 01 24 00007  УИА   7(М1)
// [N2] L: +ДИСП70/КСУМ1Б=002106 -literal 00001 +extra 00000
// [dmlmb.be:116] вызов КСМ (контрольное суммирование)
// [dmlmb.be:117] сохранить контрольную сумму
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000210506400007
    emit_word(W_0042, f);
    // --- WORD 0043 @ 064053 ---
// [FROM-LST dmlmb.lst:138] N_GEN 0189 КОМАНДА 02 24 77770  УИА   -8(М2)
// [FROM-LST dmlmb.lst:139] N_GEN 0190 КОМАНДА 00 000 0000  ЗП    РЯОМБ
// [N2] R: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:118] М1 = 7 (счётчик для росписи)
// [dmlmb.be:119] М2 = -8 (начало цикла)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1247777000000615
    emit_word(W_0043, f);
    // --- WORD 0044 @ 064054 ---
// [FROM-LST dmlmb.lst:140] N_GEN 0191 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:141] N_GEN 0192 КОМАНДА 00 020 0000  СБР   ММБН
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ММБН=000171 +extra 00000
// [dmlmb.be:120] сохранить КС в РЯОМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200200171
    emit_word(W_0044, f);
    // === SECTION: ВЗОМБ6 ===
    // --- WORD 0045 @ 064055 ---
// [FROM-LST dmlmb.lst:142] N_GEN 0193 КОМАНДА 07 23 0000 ВЗОМБ6 МОД КНАПР-1(М7)
// [FROM-LST dmlmb.lst:143] N_GEN 0194 КОМАНДА 02 000 0010  ЗП    8(М2)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:122] сбросить поле ММБН в КУС
// [dmlmb.be:123] цикл росписи служебных слов (чёт/нечёт)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3630052310000010
    emit_word(W_0045, f);
    // --- WORD 0046 @ 064056 ---
// [FROM-LST dmlmb.lst:146] N_GEN 0195 КОМАНДА 00 013 0117  СЛЦ   Е36
// [FROM-LST dmlmb.lst:147] N_GEN 0196 КОМАНДА 00 000 0000  ЗП    РЯО2
// [N2] R: +ДИСП70/РЯО2=001142 +extra 00000
// [dmlmb.be:124] записать чётное слово (адрес сектора)
// [dmlmb.be:125] добавить 36 (смещение для след. сектора)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013011700001142
    emit_word(W_0046, f);
    // --- WORD 0047 @ 064057 ---
// [FROM-LST dmlmb.lst:148] N_GEN 0197 КОМАНДА 00 010 0000  СЧ    РЯОМБ
// [FROM-LST dmlmb.lst:149] N_GEN 0198 КОМАНДА 00 036 0064  СДА   64-12
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:126] сохранить
// [dmlmb.be:127] взять контрольную сумму
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010061500360064
    emit_word(W_0047, f);
    // --- WORD 0048 @ 064060 ---
// [FROM-LST dmlmb.lst:150] N_GEN 0199 КОМАНДА 00 000 0000  ЗП    РЯОМБ
// [FROM-LST dmlmb.lst:151] N_GEN 0200 КОМАНДА 00 031 0000  СЧМР  0
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:128] сдвинуть для нечётного слова
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061500310000
    // TEXT _ 1 ,^ 1 ⏨^ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0049 @ 064061 ---
// [FROM-LST dmlmb.lst:152] N_GEN 0201 КОМАНДА 07 23  0000  МОД   КНАПР-1(М7)
// [FROM-LST dmlmb.lst:153] N_GEN 0202 КОМАНДА 02 000 0011  ЗП    9(М2)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:130] очистить младшие разряды
// [PROVENANCE] lst-reloc TESTED  OBJECT 3630052310000011
    emit_word(W_0049, f);
    // --- WORD 0050 @ 064062 ---
// [FROM-LST dmlmb.lst:154] N_GEN 0203 КОМАНДА 02 25 00002  СЛИА  2(М2)
// [FROM-LST dmlmb.lst:155] N_GEN 0204 КОМАНДА 00 010 0000  СЧ    РЯО2
// [N2] R: +ДИСП70/РЯО2=001142 +extra 00000
// [dmlmb.be:132] записать нечётное слово (контр. сумма)
// [dmlmb.be:133] следующий сектор (шаг 2)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1250000200101142
    emit_word(W_0050, f);
    // === SECTION: ВЫЗ ===
    // --- WORD 0051 @ 064063 ---
// [FROM-LST dmlmb.lst:156] N_GEN 0205 КОМАНДА 02 35 64055 ВЫЗ ПИНО ВЗОМБ6(М2)
// [FROM-LST dmlmb.lst:157] N_GEN 0206 КОМАНДА 00 010 0000  СЧ    ПР13
// [N2] R: +ДИСП70/П13=000217 +extra 00000
// [dmlmb.be:134] восстановить адрес следующего сектора
// [dmlmb.be:135] если ещё есть секторы – продолжить
// [PROVENANCE] lst-reloc TESTED  OBJECT 1356405500100217
    emit_word(W_0051, f);
    // --- WORD 0052 @ 064064 ---
// [FROM-LST dmlmb.lst:158] N_GEN 0207 КОМАНДА 02 24 77771  УИА   -7(М2)
// [FROM-LST dmlmb.lst:159] N_GEN 0208 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:136] иначе загрузить константу ПР13
// [dmlmb.be:137] М2 = -7 (для очистки БРЗ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1247777157106406
    emit_word(W_0052, f);
    // === SECTION: ВЗОМБ7 ===
    // --- WORD 0053 @ 064065 ---
// [FROM-LST dmlmb.lst:160] N_GEN 0209 КОМАНДА 00 000 0001  ВЗОМБ7 ЗП    1
// [FROM-LST dmlmb.lst:161] N_GEN 0210 КОМАНДА 02 37 64065  ЦИКЛ  ВЗОМБ7(М2)
// [dmlmb.be:138] вызов ПОК (установка ПК)
// [dmlmb.be:139] цикл очистки БРЗ (8 регистров)
// [PROVENANCE] lst-code PROVED  OBJECT 0000000113764065
    emit_word(W_0053, f);
    // === SECTION: ПОДГРП ===
    // --- WORD 0054 @ 064066 ---
// [FROM-LST dmlmb.lst:169] N_GEN 0218 КОМАНДА 16 044 0007  ПОДГРП УИИ   М7(М16)
// [FROM-LST dmlmb.lst:170] N_GEN 0219 КОМАНДА 00 042 0016  СЧИ   М16
// [dmlmb.be:143] ПОДГРП – ПОДГОТОВКА И ВЫДАЧА КОМАНДЫ В КВУ МБ.
// [dmlmb.be:144] ИСПОЛЬЗУЕТ: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:145] М7  – КОРРЕКЦИЯ НАПРАВЛЕНИЯ (7 ДЛЯ Э256),
// [dmlmb.be:146] М15 – ВРЕМЕННЫЙ.
// [dmlmb.be:148] М7 = М16 (направление)
// [PROVENANCE] lst-code PROVED  OBJECT 7044000700420016
    emit_word(W_0054, f);
    // --- WORD 0055 @ 064067 ---
// [FROM-LST dmlmb.lst:171] N_GEN 0220 КОМАНДА 00 012 0000  НТЖ   П3
// [FROM-LST dmlmb.lst:172] N_GEN 0221 КОМАНДА 00 27 64072  ПЕ    НЭ256
// [N2] L: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:150] сравнить с 3 (Э256?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051302764072
    emit_word(W_0055, f);
    // --- WORD 0056 @ 064070 ---
// [FROM-LST dmlmb.lst:173] N_GEN 0222 КОМАНДА 07 24 00007  УИА   7(М7)
// [FROM-LST dmlmb.lst:174] N_GEN 0223 КОМАНДА 00 010 0132  СЧ    Е25
// [dmlmb.be:151] если не 3 – обычная обработка
// [dmlmb.be:152] для Э256: М7 = 7
// [PROVENANCE] lst-code PROVED  OBJECT 3640000700100132
    emit_word(W_0056, f);
    // --- WORD 0057 @ 064071 ---
// [FROM-LST dmlmb.lst:175] N_GEN 0224 КОМАНДА 15 24 64073  УИА   НЭ256+1(М15)
// [FROM-LST dmlmb.lst:176] N_GEN 0225 КОМАНДА 00 30  0000  ПБ    ТВ67
// [N2] R: +ДИСП70/ТВ67=004405 +extra 00000
// [dmlmb.be:153] маска 25-го разряда
// [dmlmb.be:154] адрес возврата
// [PROVENANCE] lst-reloc TESTED  OBJECT 6646407303004405
    emit_word(W_0057, f);
    // === SECTION: НЭ256 ===
    // --- WORD 0058 @ 064072 ---
// [FROM-LST dmlmb.lst:177] N_GEN 0226 КОМАНДА 16 010 0104 НЭ256 СЧ Е47(М16)
// [FROM-LST dmlmb.lst:178] N_GEN 0227 КОМАНДА 15 31  0000  ПВ    ТВ67(М15)
// [N2] R: +ДИСП70/ТВ67=004405 +extra 00000
// [dmlmb.be:155] вызов ТВ67 (установка маски ГРП)
// [dmlmb.be:156] взять бит 47 для напр. (маска прерывания)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010010467104405
    emit_word(W_0058, f);
    // --- WORD 0059 @ 064073 ---
// [FROM-LST dmlmb.lst:179] N_GEN 0228 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:180] N_GEN 0229 КОМАНДА 00 011 0000  И     ОЛИ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ОЛИ=003313 +extra 10000
// [dmlmb.be:157] вызов ТВ67 (гашение/установка ГРП)
// [dmlmb.be:158] взять КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200113313
    emit_word(W_0059, f);
    // --- WORD 0060 @ 064074 ---
// [FROM-LST dmlmb.lst:181] N_GEN 0230 КОМАНДА 00 000 0000  ЗП    РЯОМБ
// [FROM-LST dmlmb.lst:182] N_GEN 0231 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:159] выделить поле "оли"
// [dmlmb.be:160] сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061500420016
    // TEXT _ 1 ,^ 2 А .
    emit_text_word(TEXT_12, f);
    // --- WORD 0061 @ 064075 ---
// [FROM-LST dmlmb.lst:183] N_GEN 0232 КОМАНДА 00 012 0000  НТЖ   П3
// [FROM-LST dmlmb.lst:184] N_GEN 0233 КОМАНДА 00 27 64130  ПЕ    НЕЭЛЕ
// [N2] L: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:161] проверить напр. на 3 (Э256?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051302764130
    emit_word(W_0061, f);
    // --- WORD 0062 @ 064076 ---
// [FROM-LST dmlmb.lst:185] N_GEN 0234 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:186] N_GEN 0235 КОМАНДА 00 011 0140  И     Е19
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:163] если не 3 – обычный обмен
// [dmlmb.be:164] для Э256: проверить бит 19
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110140
    emit_word(W_0062, f);
    // --- WORD 0063 @ 064077 ---
// [FROM-LST dmlmb.lst:187] N_GEN 0236 КОМАНДА 00 26 64100  ПО    ППО
// [FROM-LST dmlmb.lst:188] N_GEN 0237 КОМАНДА 00 010 0160  СЧ    Е3
// [dmlmb.be:165] (обмен листом?)
// [dmlmb.be:166] если нет – к ппо
// [PROVENANCE] lst-code PROVED  OBJECT 0266410000100160
    emit_word(W_0063, f);
    // === SECTION: ППО ===
    // --- WORD 0064 @ 064100 ---
// [FROM-LST dmlmb.lst:189] N_GEN 0238 КОМАНДА 00 000 0000  ППО    ЗП    АКТОП+7
// [FROM-LST dmlmb.lst:190] N_GEN 0239 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] L: +КИТ/АКТОП=072355 +literal 00007 +extra 00000
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:167] иначе взять 3
// [dmlmb.be:168] сохранить в АКТОП+7 (флаг Э256)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100236470102102
    emit_word(W_0064, f);
    // --- WORD 0065 @ 064101 ---
// [FROM-LST dmlmb.lst:191] N_GEN 0240 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST dmlmb.lst:192] N_GEN 0241 КОМАНДА 00 26 64105  ПО    ТЗП
// [dmlmb.be:170] проверить бит 18 (чтение?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011014102664105
    emit_word(W_0065, f);
    // --- WORD 0066 @ 064102 ---
// [FROM-LST dmlmb.lst:193] N_GEN 0242 КОМАНДА 00 010 0000  СЧ    АКТОП+7
// [FROM-LST dmlmb.lst:194] N_GEN 0243 КОМАНДА 00 26 64113  ПО    ОБЭ
// [N2] L: +КИТ/АКТОП=072355 +literal 00007 +extra 00000
// [dmlmb.be:171] если запись – к тзп
// [dmlmb.be:172] для чтения: если флаг не 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110236402664113
    emit_word(W_0066, f);
    // --- WORD 0067 @ 064103 ---
// [FROM-LST dmlmb.lst:195] N_GEN 0244 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:196] N_GEN 0245 КОМАНДА 00 015 0000  ИЛИ   АКТОП+5
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +КИТ/АКТОП=072355 +literal 00005 +extra 50000
// [dmlmb.be:173] если 0 – к обэ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210201152362
    emit_word(W_0067, f);
    // --- WORD 0068 @ 064104 ---
// [FROM-LST dmlmb.lst:197] N_GEN 0246 КОМАНДА 16 000 0000  ЗП    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:198] N_GEN 0247 КОМАНДА 00 30 64113  ПБ    ОБЭ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:175] добавить константу АКТОП+5
// [dmlmb.be:176] обновить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000210203064113
    emit_word(W_0068, f);
    // === SECTION: ТЗП ===
    // --- WORD 0069 @ 064105 ---
// [FROM-LST dmlmb.lst:199] N_GEN 0248 КОМАНДА 16 010 0000 ТЗП СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:200] N_GEN 0249 КОМАНДА 00 011 0000  И     П3
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [dmlmb.be:177] переход к выдаче
// [dmlmb.be:178] запись: выделить номер тракта (1-2рр)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110513
    emit_word(W_0069, f);
    // --- WORD 0070 @ 064106 ---
// [FROM-LST dmlmb.lst:201] N_GEN 0250 КОМАНДА 00 036 0077  СДА   64-1
// [FROM-LST dmlmb.lst:202] N_GEN 0251 КОМАНДА 00 040 0015  УИ    М15
// [dmlmb.be:180] сдвинуть для индексации
// [PROVENANCE] lst-code PROVED  OBJECT 0036007700400015
    emit_word(W_0070, f);
    // --- WORD 0071 @ 064107 ---
// [FROM-LST dmlmb.lst:203] N_GEN 0252 КОМАНДА 15 010 0070  СЧ    ’70’(М15)
// [FROM-LST dmlmb.lst:204] N_GEN 0253 КОМАНДА 00 000 0070  ЗП    ’70’
// [dmlmb.be:181] М15 = индекс (0 или 1)
// [dmlmb.be:182] сохранить слово 70/71 в их копии
// [PROVENANCE] lst-code PROVED  OBJECT 6410007000000070
    // TEXT ∨^ 0^ Ш _ _ Ш
    emit_text_word(TEXT_13, f);
    // --- WORD 0072 @ 064110 ---
// [FROM-LST dmlmb.lst:205] N_GEN 0254 КОМАНДА 15 010 0071  СЧ    ’71’(М15)
// [FROM-LST dmlmb.lst:206] N_GEN 0255 КОМАНДА 00 000 0071  ЗП    ’71’
// [PROVENANCE] lst-code PROVED  OBJECT 6410007100000071
    // TEXT ∨^ 0^ Щ _ _ Щ
    emit_text_word(TEXT_14, f);
    // --- WORD 0073 @ 064111 ---
// [FROM-LST dmlmb.lst:207] N_GEN 0256 КОМАНДА 02 24 77771  УИА   -7(М2)
// [dmlmb.be:186] очистить БРЗ
// [PROVENANCE] lst-code PROVED  OBJECT 1247777102200000
    emit_word(W_0073, f);
    // === SECTION: ВЫТ ===
    // --- WORD 0074 @ 064112 ---
// [FROM-LST dmlmb.lst:211] N_GEN 0257 КОМАНДА 00 000 0002  ВЫТ    ЗП    2
// [FROM-LST dmlmb.lst:212] N_GEN 0258 КОМАНДА 02 37 64112  ЦИКЛ  ВЫТ(М2)
// [PROVENANCE] lst-code PROVED  OBJECT 0000000213764112
    emit_word(W_0074, f);
    // === SECTION: ОБЭ ===
    // --- WORD 0075 @ 064113 ---
// [FROM-LST dmlmb.lst:213] N_GEN 0259 КОМАНДА 00 010 0132  ОБЭ    СЧ    Е25
// [FROM-LST dmlmb.lst:214] N_GEN 0260 КОМАНДА 15 31  0000  ПВ    ТВ67(М15)
// [N2] R: +ДИСП70/ТВ67=004405 +extra 00000
// [dmlmb.be:189] маска 25-го разряда
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010013267104405
    emit_word(W_0075, f);
    // --- WORD 0076 @ 064114 ---
// [FROM-LST dmlmb.lst:215] N_GEN 0261 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:216] N_GEN 0262 КОМАНДА 00 011 0000  И     ОЛИ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ОЛИ=003313 +extra 10000
// [dmlmb.be:190] вызов ТВ67
// [dmlmb.be:191] снова взять КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200113313
    emit_word(W_0076, f);
    // --- WORD 0077 @ 064115 ---
// [FROM-LST dmlmb.lst:217] N_GEN 0263 КОМАНДА 00 000 0000  ЗП    РЯОМБ
// [FROM-LST dmlmb.lst:218] N_GEN 0264 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:192] выделить "оли"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061570102102
    emit_word(W_0077, f);
    // --- WORD 0078 @ 064116 ---
// [FROM-LST dmlmb.lst:219] N_GEN 0265 КОМАНДА 00 020 0000  СБР   АКТОП+3
// [FROM-LST dmlmb.lst:220] N_GEN 0266 КОМАНДА 00 036 0143  СДА   64+35
// [N2] L: +КИТ/АКТОП=072355 +literal 00003 +extra 00000
// [dmlmb.be:195] сбросить поле АКТОП+3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0120236000360143
    emit_word(W_0078, f);
    // --- WORD 0079 @ 064117 ---
// [FROM-LST dmlmb.lst:221] N_GEN 0267 КОМАНДА 00 005 0000  ВЧ    Е12Е11
// [FROM-LST dmlmb.lst:222] N_GEN 0268 КОМАНДА 00 017 0000  УМН   АКТОП+1
// [N2] L: +ДИСП70/Е12Е11=000224 +extra 50000
// [N2] R: +КИТ/АКТОП=072355 +literal 00001 +extra 70000
// [dmlmb.be:196] выделить номер напр. и МБ
// [dmlmb.be:197] вычесть константу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0005022401172356
    emit_word(W_0079, f);
    // --- WORD 0080 @ 064120 ---
// [FROM-LST dmlmb.lst:223] N_GEN 0269 КОМАНДА 00 031 0100  СЧМР  64
// [FROM-LST dmlmb.lst:224] N_GEN 0270 КОМАНДА 00 033 0022  УВВ   ’22’
// [dmlmb.be:198] умножить на АКТОП+1
// [dmlmb.be:199] взять младшие 48 бит
// [PROVENANCE] lst-code PROVED  OBJECT 0031010000330022
    // TEXT 1 ⏨^ F 1 Р^ (
    emit_text_word(TEXT_15, f);
    // --- WORD 0081 @ 064121 ---
// [FROM-LST dmlmb.lst:225] N_GEN 0271 КОМАНДА 00 040 0000  УИ
// [FROM-LST dmlmb.lst:226] N_GEN 0272 КОМАНДА 00 010 0000  СЧ    АКТОП+7
// [N2] R: +КИТ/АКТОП=072355 +literal 00007 +extra 00000
// [dmlmb.be:200] выдать команду управления МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000001102364
    emit_word(W_0081, f);
    // --- WORD 0082 @ 064122 ---
// [FROM-LST dmlmb.lst:227] N_GEN 0273 КОМАНДА 00 26 64124  ПО    НЕЭЛЕ1
// [FROM-LST dmlmb.lst:228] N_GEN 0274 КОМАНДА 00 013 0000  СЛЦ   П37
// [N2] R: +ДИСП70/П37=000515 +extra 30000
// [dmlmb.be:202] проверить флаг Э256
// [dmlmb.be:203] если 0 – обычная обработка
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266412400130515
    emit_word(W_0082, f);
    // --- WORD 0083 @ 064123 ---
// [FROM-LST dmlmb.lst:229] N_GEN 0275 КОМАНДА 00 011 0000  И     П37
// [FROM-LST dmlmb.lst:230] N_GEN 0276 КОМАНДА 00 000 0000  ЗП    АКТОП+7
// [N2] L: +ДИСП70/П37=000515 +extra 10000
// [N2] R: +КИТ/АКТОП=072355 +literal 00007 +extra 00000
// [dmlmb.be:204] добавить 37 (макс. номер листа)
// [dmlmb.be:205] оставить 5 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051501002364
    emit_word(W_0083, f);
    // === SECTION: НЕЭЛЕ1 ===
    // --- WORD 0084 @ 064124 ---
// [FROM-LST dmlmb.lst:231] N_GEN 0277 КОМАНДА 16 010 0000 НЕЭЛЕ1 СЧ
// ЛИС1Б-1(М16)
// [FROM-LST dmlmb.lst:232] N_GEN 0278 КОМАНДА 00 021 0000  РЗБ   П14037
// [N2] L: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П14037=003227 +extra 10000
// [dmlmb.be:206] обновить
// [dmlmb.be:207] взять адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010322300213227
    emit_word(W_0084, f);
    // --- WORD 0085 @ 064125 ---
// [FROM-LST dmlmb.lst:233] N_GEN 0279 КОМАНДА 00 015 0000  ИЛИ   РЯОМБ
// [FROM-LST dmlmb.lst:234] N_GEN 0280 КОМАНДА 00 015 0140  ИЛИ   Е19
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 50000
// [dmlmb.be:208] разобрать на лист и абзац
// [dmlmb.be:209] добавить "оли"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015061500150140
    emit_word(W_0085, f);
    // --- WORD 0086 @ 064126 ---
// [FROM-LST dmlmb.lst:235] N_GEN 0281 КОМАНДА 00 012 0140  НТЖ   Е19
// [FROM-LST dmlmb.lst:236] N_GEN 0282 КОМАНДА 00 033 0007  УВВ   ’7’
// [dmlmb.be:210] добавить бит 19 (обмен листом?)
// [dmlmb.be:211] сбросить его (?)
// [PROVENANCE] lst-code PROVED  OBJECT 0012014000330007
    emit_word(W_0086, f);
    // --- WORD 0087 @ 064127 ---
// [FROM-LST dmlmb.lst:237] N_GEN 0283 КОМАНДА 00 040 0000  УИ
// [FROM-LST dmlmb.lst:238] N_GEN 0284 КОМАНДА 00 30 64132  ПБ    ПЕДА
// [dmlmb.be:212] выдать команду обмена с МБ
// [PROVENANCE] lst-code PROVED  OBJECT 0040000003064132
    emit_word(W_0087, f);
    // === SECTION: НЕЭЛЕ ===
    // --- WORD 0088 @ 064130 ---
// [FROM-LST dmlmb.lst:239] N_GEN 0285 КОМАНДА 16 010 0000 НЕЭЛЕ СЧ ЛИС1Б-1(М16)
// [FROM-LST dmlmb.lst:240] N_GEN 0286 КОМАНДА 00 021 0000  РЗБ   П14037
// [N2] L: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П14037=003227 +extra 10000
// [dmlmb.be:214] переход к завершению
// [dmlmb.be:215] обычный МБ: взять адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010322300213227
    emit_word(W_0088, f);
    // --- WORD 0089 @ 064131 ---
// [FROM-LST dmlmb.lst:241] N_GEN 0287 КОМАНДА 00 015 0000  ИЛИ   РЯОМБ
// [FROM-LST dmlmb.lst:242] N_GEN 0288 КОМАНДА 07 033 0000  УВВ   (М7)
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 50000
// [dmlmb.be:216] разобрать
// [dmlmb.be:217] добавить управляющие биты
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015061534330000
    emit_word(W_0089, f);
    // === SECTION: ПЕДА ===
    // --- WORD 0090 @ 064132 ---
// [FROM-LST dmlmb.lst:243] N_GEN 0289 КОМАНДА 00 010 0000  ПЕДА   СЧ    РМЛ
// [FROM-LST dmlmb.lst:244] N_GEN 0290 КОМАНДА 00 013 0107  СЛЦ   Е44
// [N2] L: +ДИСП70/РМЛ=000331 +extra 00000
// [dmlmb.be:218] выдать команду в КВУ (код из М7)
// [dmlmb.be:219] загрузить регистр младших разрядов МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010033100130107
    emit_word(W_0090, f);
    // --- WORD 0091 @ 064133 ---
// [FROM-LST dmlmb.lst:245] N_GEN 0291 КОМАНДА 00 011 0000  И     Е48П43
// [FROM-LST dmlmb.lst:246] N_GEN 0292 КОМАНДА 16 000 0000  ЗП    РОСППМ+8(М16)
// [N2] L: +ДИСП70/Е48П43=000521 +extra 10000
// [N2] R: +ДИСП70/РОСППМ=003105 +literal 00010 +extra 00000
// [dmlmb.be:220] добавить 44
// [dmlmb.be:221] выделить разряды 48-43
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011052170003115
    emit_word(W_0091, f);
    // --- WORD 0092 @ 064134 ---
// [FROM-LST dmlmb.lst:247] N_GEN 0293 КОМАНДА 11 30 00000  ПБ    (М11)
// [dmlmb.be:222] сохранить в таблицу РОСППМ
// [dmlmb.be:223] возврат
// [dmlmb.be:224] БЛОК КОНТРОЛЬНОГО СУММИРОВАНИЯ ЛИСТА (АБЗАЦА) ОБМЕНА.
// [dmlmb.be:225] КСМ – ВЫЧИСЛЕНИЕ КОНТРОЛЬНОЙ СУММЫ ДЛЯ МБ ИЛИ МЛ.
// [dmlmb.be:226] ВХОД: М16 – НОМЕР НАПРАВЛЕНИЯ,
// [dmlmb.be:227] ЛИС1Б-1(М16) – АДРЕС БУФЕРА,
// [dmlmb.be:228] КУС1Б-1(М16) – УПРАВЛЯЮЩЕЕ СЛОВО,
// [dmlmb.be:229] М17 – ПРИЗНАК ТИПА ОБМЕНА (0 – МЛ, ≠0 – МБ),
// [dmlmb.be:230] М12 – АДРЕС ВОЗВРАТА.
// [dmlmb.be:231] ВЫХОД: СМ – КОНТРОЛЬНАЯ СУММА,
// [dmlmb.be:232] РЯО1(М17) – СОХРАНЁННАЯ КС (ПРИ М17≠0).
// [dmlmb.be:233] ИСПОЛЬЗУЕТ: М1, М2, М4, М6, М10, М13.
// [PROVENANCE] lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 064135 ---
// [FROM-LST dmlmb.lst:260] N_GEN 0304 КОМАНДА 10 31 0000 КСМ ПВ ПРИП1С(М10)
// [N2] R: +ВЗУ/ПРИП1С=006347 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000043106347
    emit_word(W_0093, f);
    // --- WORD 0094 @ 064136 ---
// [FROM-LST dmlmb.lst:261] N_GEN 0305 КОМАНДА 06 24 02000  УИА   1024(М6)
// [FROM-LST dmlmb.lst:262] N_GEN 0306 КОМАНДА 00 010 0000  СЧ    0
// [dmlmb.be:234] установить приписку для 1-го листа
// [dmlmb.be:235] М6 = 1024 (базовый размер листа)
// [PROVENANCE] lst-code PROVED  OBJECT 3240200000100000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 064137 ---
// [FROM-LST dmlmb.lst:263] N_GEN 0307 КОМАНДА 17 000 0000  ЗП    РЯО1(М17)
// [FROM-LST dmlmb.lst:264] N_GEN 0308 КОМАНДА 17 34 64167  ПИО   КСМ3(М17)
// [N2] L: +ДИСП70/РЯО1=001440 +extra 00000
// [dmlmb.be:236] обнулить сумматор
// [dmlmb.be:237] сохранить 0 в РЯО1
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400144077464167
    emit_word(W_0095, f);
    // --- WORD 0096 @ 064140 ---
// [FROM-LST dmlmb.lst:266] N_GEN 0310 КОМАНДА 02 24 00000  УИА   (М2)
// [FROM-LST dmlmb.lst:267] N_GEN 0311 КОМАНДА 01 24 77775  УИА   -3(М1)
// [dmlmb.be:238] если М17=0 – обмен с МЛ (отдельная ветвь)
// [dmlmb.be:239] ОБРАБОТКА МБ
// [dmlmb.be:240] М2 = 0 (начальный номер сектора)
// [PROVENANCE] lst-code PROVED  OBJECT 1240000006477775
    emit_word(W_0096, f);
    // --- WORD 0097 @ 064141 ---
// [FROM-LST dmlmb.lst:268] N_GEN 0312 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:269] N_GEN 0313 КОМАНДА 00 011 0140  И     Е19
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:241] М1 = -3 (число абзацев при суммировании)
// [dmlmb.be:242] взять КУС обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110140
    emit_word(W_0097, f);
    // --- WORD 0098 @ 064142 ---
// [FROM-LST dmlmb.lst:270] N_GEN 0314 КОМАНДА 00 27 64147  ПЕ    КСМ1
// [FROM-LST dmlmb.lst:271] N_GEN 0315 КОМАНДА 01 24 00000  УИА   (М1)
// [dmlmb.be:243] проверить бит 19 (обмен листом?)
// [dmlmb.be:244] если да – к КСМ1 (суммирование листа)
// [PROVENANCE] lst-code PROVED  OBJECT 0276414706400000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 064143 ---
// [FROM-LST dmlmb.lst:272] N_GEN 0316 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:273] N_GEN 0317 КОМАНДА 00 011 0000  И     Е12Е11
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е12Е11=000224 +extra 10000
// [dmlmb.be:245] иначе М1 = 0 (один абзац)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110224
    emit_word(W_0099, f);
    // --- WORD 0100 @ 064144 ---
// [FROM-LST dmlmb.lst:276] N_GEN 0318 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST dmlmb.lst:277] N_GEN 0319 КОМАНДА 00 015 0150  ИЛИ   Е11
// [dmlmb.be:247] выделить номер абзаца (12-11рр)
// [dmlmb.be:248] сдвинуть вправо на 2
// [PROVENANCE] lst-code PROVED  OBJECT 0036010200150150
    emit_word(W_0100, f);
    // --- WORD 0101 @ 064145 ---
// [FROM-LST dmlmb.lst:278] N_GEN 0320 КОМАНДА 00 040 0006  УИ    М6
// [FROM-LST dmlmb.lst:279] N_GEN 0321 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:249] установить бит 11 (коррекция адреса)
// [dmlmb.be:250] М6 = начальный адрес суммирования
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000670102102
    emit_word(W_0101, f);
    // --- WORD 0102 @ 064146 ---
// [FROM-LST dmlmb.lst:280] N_GEN 0322 КОМАНДА 00 011 0000  И     Е2Е1
// [FROM-LST dmlmb.lst:281] N_GEN 0323 КОМАНДА 00 040 0002  УИ    М2
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [dmlmb.be:252] выделить номер сектора (2-1рр)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051300400002
    emit_word(W_0102, f);
    // === SECTION: КСМ1 ===
    // --- WORD 0103 @ 064147 ---
// [FROM-LST dmlmb.lst:282] N_GEN 0324 КОМАНДА 00 010 0000  КСМ1   СЧ    0
// [FROM-LST dmlmb.lst:283] N_GEN 0325 КОМАНДА 04 24 77401  УИА   -255(М4)
// [dmlmb.be:253] М2 = номер сектора
// [PROVENANCE] lst-code PROVED  OBJECT 0010000022477401
    emit_word(W_0103, f);
    // --- WORD 0104 @ 064150 ---
// [FROM-LST dmlmb.lst:284] N_GEN 0326 КОМАНДА 00 000 0000  ЗП    РЯОМБ
// [FROM-LST dmlmb.lst:285] N_GEN 0327 КОМАНДА 00 24 00000  УИА   0
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:255] М4 = -255 (счётчик цикла для абзаца)
// [dmlmb.be:256] обнулить РЯОМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061502400000
    emit_word(W_0104, f);
    // === SECTION: КСМ2 ===
    // --- WORD 0105 @ 064151 ---
// [FROM-LST dmlmb.lst:286] N_GEN 0328 КОМАНДА 06 22 00000  КСМ2   МОДА  (М6)
// [FROM-LST dmlmb.lst:287] N_GEN 0329 КОМАНДА 04 013 0377  СЛЦ   255(М4)
// [dmlmb.be:257] обнулить индекс
// [dmlmb.be:258] модификация по адресу буфера
// [PROVENANCE] lst-code PROVED  OBJECT 3220000020130377
    emit_word(W_0105, f);
    // --- WORD 0106 @ 064152 ---
// [FROM-LST dmlmb.lst:288] N_GEN 0330 КОМАНДА 04 37 64151  ЦИКЛ  КСМ2(М4)
// [FROM-LST dmlmb.lst:289] N_GEN 0331 КОМАНДА 00 24 02003  УИА   ’2003’
// [dmlmb.be:259] сложить с очередным словом
// [dmlmb.be:260] цикл по 256 словам абзаца
// [PROVENANCE] lst-code PROVED  OBJECT 2376415102402003
    emit_word(W_0106, f);
    // === SECTION: ШПИК ===
    // --- WORD 0107 @ 064153 ---
// [FROM-LST dmlmb.lst:290] N_GEN 0332 КОМАНДА 00 000 0000  ШПИК   ЗП    РМР
// [FROM-LST dmlmb.lst:291] N_GEN 0333 КОМАНДА 00 011 0000  И     Е12П1
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [dmlmb.be:261] блокировка прерываний
// [dmlmb.be:262] сохранить накопленную сумму в РМР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221500110230
    emit_word(W_0107, f);
    // --- WORD 0108 @ 064154 ---
// [FROM-LST dmlmb.lst:292] N_GEN 0334 КОМАНДА 00 013 0000  СЛЦ   РЯОМБ
// [FROM-LST dmlmb.lst:293] N_GEN 0335 КОМАНДА 00 000 0000  ЗП    РЯОМБ
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 30000
// [N2] R: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:263] выделить младшие 12 бит (свёртка)
// [dmlmb.be:264] добавить к промежуточной сумме
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013061500000615
    emit_word(W_0108, f);
    // --- WORD 0109 @ 064155 ---
// [FROM-LST dmlmb.lst:294] N_GEN 0336 КОМАНДА 00 010 0000  СЧ    РМР
// [FROM-LST dmlmb.lst:295] N_GEN 0337 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [dmlmb.be:265] обновить РЯОМБ
// [dmlmb.be:266] восстановить полную сумму
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221500360114
    emit_word(W_0109, f);
    // --- WORD 0110 @ 064156 ---
// [FROM-LST dmlmb.lst:296] N_GEN 0338 КОМАНДА 00 27 64153  ПЕ    ШПИК
// [FROM-LST dmlmb.lst:297] N_GEN 0339 КОМАНДА 00 010 0000  СЧ    РЯОМБ
// [N2] R: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:267] сдвинуть на 12 бит вправо
// [dmlmb.be:268] если ещё есть биты – повторить свёртку
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276415300100615
    emit_word(W_0110, f);
    // --- WORD 0111 @ 064157 ---
// [FROM-LST dmlmb.lst:298] N_GEN 0340 КОМАНДА 00 000 0000  ЗП    РМР
// [FROM-LST dmlmb.lst:299] N_GEN 0341 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [dmlmb.be:269] загрузить свёрнутую контрольную сумму
// [dmlmb.be:270] сохранить в РМР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221500360114
    emit_word(W_0111, f);
    // --- WORD 0112 @ 064160 ---
// [FROM-LST dmlmb.lst:300] N_GEN 0342 КОМАНДА 00 27 64165  ПЕ    ШЛ
// [FROM-LST dmlmb.lst:301] N_GEN 0343 КОМАНДА 00 24 00003  УИА   3
// [dmlmb.be:271] сдвинуть
// [dmlmb.be:272] если есть старшие биты – обработать
// [PROVENANCE] lst-code PROVED  OBJECT 0276416502400003
    emit_word(W_0112, f);
    // --- WORD 0113 @ 064161 ---
// [FROM-LST dmlmb.lst:302] N_GEN 0344 КОМАНДА 00 010 0000  СЧ    РЯОМБ
// [FROM-LST dmlmb.lst:303] N_GEN 0345 КОМАНДА 02 026 0000  СД    КСД3(М2)
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [N2] R: +ДИСП70/КСД3=000535 +extra 60000
// [dmlmb.be:273] разрешить прерывания
// [dmlmb.be:274] иначе взять итоговую КС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010061510260535
    emit_word(W_0113, f);
    // --- WORD 0114 @ 064162 ---
// [FROM-LST dmlmb.lst:304] N_GEN 0346 КОМАНДА 17 015 0000  ИЛИ   РЯО1(М17)
// [FROM-LST dmlmb.lst:305] N_GEN 0347 КОМАНДА 17 000 0000  ЗП    РЯО1(М17)
// [N2] L: +ДИСП70/РЯО1=001440 +extra 50000
// [N2] R: +ДИСП70/РЯО1=001440 +extra 00000
// [dmlmb.be:275] сдвинуть для сектора М2 по маске КСД3
// [dmlmb.be:276] добавить к общей сумме
// [PROVENANCE] lst-reloc TESTED  OBJECT 7415144074001440
    emit_word(W_0114, f);
    // --- WORD 0115 @ 064163 ---
// [FROM-LST dmlmb.lst:306] N_GEN 0348 КОМАНДА 06 25 00400  СЛИА  256(М6)
// [FROM-LST dmlmb.lst:307] N_GEN 0349 КОМАНДА 02 25 00001  СЛИА  1(М2)
// [dmlmb.be:277] сохранить
// [dmlmb.be:278] следующий абзац (адрес +256)
// [PROVENANCE] lst-code PROVED  OBJECT 3250040012500001
    emit_word(W_0115, f);
    // --- WORD 0116 @ 064164 ---
// [FROM-LST dmlmb.lst:308] N_GEN 0350 КОМАНДА 01 37 64147  ЦИКЛ  КСМ1(М1)
// [FROM-LST dmlmb.lst:309] N_GEN 0351 КОМАНДА 12 30 00000  ПБ    (М12)
// [dmlmb.be:279] следующий сектор (М2+1)
// [dmlmb.be:280] повторить для всех абзацев (М1)
// [PROVENANCE] lst-code PROVED  OBJECT 0776414753000000
    emit_word(W_0116, f);
    // === SECTION: ШЛ ===
    // --- WORD 0117 @ 064165 ---
// [FROM-LST dmlmb.lst:310] N_GEN 0352 КОМАНДА 00 000 0000  ШЛ     ЗП    РЯОМБ
// [FROM-LST dmlmb.lst:311] N_GEN 0353 КОМАНДА 00 010 0000  СЧ    РМР
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [N2] R: +ДИСП70/РМР=002215 +extra 00000
// [dmlmb.be:281] КС на СМ
// [dmlmb.be:282] сохранить сдвинутую часть
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061500102215
    emit_word(W_0117, f);
    // --- WORD 0118 @ 064166 ---
// [FROM-LST dmlmb.lst:312] N_GEN 0354 КОМАНДА 00 011 0000  И     Е12П1
// [FROM-LST dmlmb.lst:313] N_GEN 0355 КОМАНДА 00 30 64153  ПБ    ШПИК
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [dmlmb.be:283] восстановить остаток
// [dmlmb.be:284] выделить 12 младших бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023003064153
    emit_word(W_0118, f);
    // === SECTION: КСМ3 ===
    // --- WORD 0119 @ 064167 ---
// [FROM-LST dmlmb.lst:315] N_GEN 0357 КОМАНДА 04 24 76001 КСМ3 УИА -1023(М4)
// [FROM-LST dmlmb.lst:316] N_GEN 0358 КОМАНДА 00 24 00000  УИА   0
// [dmlmb.be:285] продолжить свёртку
// [dmlmb.be:286] КСМ3 – КОНТРОЛЬНОЕ СУММИРОВАНИЕ ДЛЯ МЛ
// [dmlmb.be:287] М4 = -1023 (счётчик для 2048 слов)
// [PROVENANCE] lst-code PROVED  OBJECT 2247600102400000
    emit_word(W_0119, f);
    // === SECTION: КСМ4 ===
    // --- WORD 0120 @ 064170 ---
// [FROM-LST dmlmb.lst:317] N_GEN 0359 КОМАНДА 04 013 3777 КСМ4 СЛЦ 2047(М4)
// [FROM-LST dmlmb.lst:318] N_GEN 0360 КОМАНДА 04 37 64170  ЦИКЛ  КСМ4(М4)
// [dmlmb.be:288] обнулить сумматор
// [dmlmb.be:289] сложить все слова листа (2048 слов)
// [PROVENANCE] lst-code PROVED  OBJECT 2013377723764170
    emit_word(W_0120, f);
    // --- WORD 0121 @ 064171 ---
// [FROM-LST dmlmb.lst:319] N_GEN 0361 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST dmlmb.lst:320] N_GEN 0362 КОМАНДА 12 30 00000  ПБ    (М12)
// [dmlmb.be:290] цикл
// [dmlmb.be:291] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000353000000
    emit_word(W_0121, f);
    // === SECTION: ОПРБЭ ===
    // --- WORD 0122 @ 064172 ---
// [FROM-LST dmlmb.lst:327] N_GEN 0369 КОМАНДА 00 010 0132  ОПРБЭ  СЧ    Е25
// [FROM-LST dmlmb.lst:328] N_GEN 0370 КОМАНДА 15 31  0000  ПВ    ТВ67А(М15)
// [N2] R: +ДИСП70/ТВ67А=004417 +extra 00000
// [dmlmb.be:292] КС на СМ
// [dmlmb.be:295] опрбэ – ВХОД ПРИ ПРЕРЫВАНИИ ОТ Э256? (ОПРОС БЭ)
// [dmlmb.be:296] ГАСИТ МАСКУ ГРП (E25) И ПЕРЕДАЁТ УПРАВЛЕНИЕ НА пусэ.
// [dmlmb.be:297] ИСПОЛЬЗУЕТ: М16 – НОМЕР НАПРАВЛЕНИЯ? (УСТ. ВЫЗВАВШИМ).
// [dmlmb.be:299] маска 25-го разряда ГРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010013267104417
    emit_word(W_0122, f);
    // --- WORD 0123 @ 064173 ---
// [FROM-LST dmlmb.lst:329] N_GEN 0371 КОМАНДА 00 30 64175  ПБ    ПУСЭ
// [dmlmb.be:300] вызов ТВ67А (гашение маски ГРП)
// [dmlmb.be:301] переход к пусэ
// [dmlmb.be:304] СВОБМБ – ОБРАБОТКА ОСВОБОЖДЕНИЯ МБ (ПРЕРЫВАНИЕ 46Р ГРП).
// [dmlmb.be:305] ГАСИТ МАСКУ ГРП (E47(М16)), УСТАНАВЛИВАЕТ ФЛАГ
// [dmlmb.be:306] ГОТОВНОСТИ В ШЗПОМБ И ЗАПУСКАЕТ ПЛАНИРОВЩИК.
// [dmlmb.be:307] ИСПОЛЬЗУЕТ: М16 – НОМЕР НАПРАВЛЕНИЯ.
// [PROVENANCE] lst-code PROVED  OBJECT 0306417502200000
    emit_word(W_0123, f);
    // === SECTION: СВОБМБ ===
    // --- WORD 0124 @ 064174 ---
// [FROM-LST dmlmb.lst:338] N_GEN 0379 КОМАНДА 16 010 0104 СВОБМБ СЧ Е47(М16)
// [FROM-LST dmlmb.lst:341] N_GEN 0380 КОМАНДА 15 31  0000  ПВ    ТВ67А(М15)
// [N2] R: +ДИСП70/ТВ67А=004417 +extra 00000
// [dmlmb.be:309] маска прерывания для напр. М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010010467104417
    emit_word(W_0124, f);
    // === SECTION: ПУСЭ ===
    // --- WORD 0125 @ 064175 ---
// [FROM-LST dmlmb.lst:342] N_GEN 0381 КОМАНДА 00 010 0000  ПУСЭ   СЧ    ШЗПОМБ
// [FROM-LST dmlmb.lst:343] N_GEN 0382 КОМАНДА 16 015 0102  ИЛИ   Е48-1(М16)
// [N2] L: +ДИСП70/ШЗПОМБ=003763 +extra 00000
// [dmlmb.be:310] гашение маски ГРП
// [dmlmb.be:311] взять шкалу задержки обмена МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010376370150102
    emit_word(W_0125, f);
    // --- WORD 0126 @ 064176 ---
// [FROM-LST dmlmb.lst:344] N_GEN 0383 КОМАНДА 00 000 0000  ЗП    ШЗПОМБ
// [FROM-LST dmlmb.lst:345] N_GEN 0384 КОМАНДА 16 012 0102  НТЖ   Е48-1(М16)
// [N2] L: +ДИСП70/ШЗПОМБ=003763 +extra 00000
// [dmlmb.be:312] установить бит направления
// [dmlmb.be:313] обновить шкалу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000376370120102
    emit_word(W_0126, f);
    // --- WORD 0127 @ 064177 ---
// [FROM-LST dmlmb.lst:346] N_GEN 0385 КОМАНДА 00 27  0000  ПЕ    БМВ
// [FROM-LST dmlmb.lst:347] N_GEN 0386 КОМАНДА 15 24 64207  УИА   ИПОВМ+3(М15)
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [dmlmb.be:314] сбросить этот бит (?? – проверить)
// [dmlmb.be:315] если не 0 – выход в ДИСП70
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270375066464207
    emit_word(W_0127, f);
    // --- WORD 0128 @ 064200 ---
// [FROM-LST dmlmb.lst:348] N_GEN 0387 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST dmlmb.lst:349] N_GEN 0388 КОМАНДА 00 000 0000  ЗП    ИПОБМ+3
// [N2] R: +ДИСП70/ИПОБМ=000337 +literal 00003 +extra 00000
// [dmlmb.be:316] иначе установить адрес входа иповм+3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001500000342
    emit_word(W_0128, f);
    // --- WORD 0129 @ 064201 ---
// [FROM-LST dmlmb.lst:350] N_GEN 0389 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST dmlmb.lst:351] N_GEN 0390 КОМАНДА 00 000 0000  ЗП    ММГРП
// [N2] R: +КИТ/ММГРП=000347 +extra 00000
// [dmlmb.be:318] сохранить в ИП обмена МБ (М33)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600000347
    emit_word(W_0129, f);
    // --- WORD 0130 @ 064202 ---
// [FROM-LST dmlmb.lst:352] N_GEN 0391 КОМАНДА 00 010 0111  СЧ    Е42
// [FROM-LST dmlmb.lst:353] N_GEN 0392 КОМАНДА 00 30 65027  ПБ    ПРБ
// [dmlmb.be:320] сохранить номер напр. в ММГРП
// [dmlmb.be:321] код запроса (активация МБ)
// [PROVENANCE] lst-code PROVED  OBJECT 0010011103065027
    emit_word(W_0130, f);
    // === SECTION: ДИСПМБ ===
    // --- WORD 0131 @ 064203 ---
// [FROM-LST dmlmb.lst:362] N_GEN 0401 КОМАНДА 00 24 02003  ДИСПМБ УИА   ’2003’
// [FROM-LST dmlmb.lst:363] N_GEN 0402 КОМАНДА 00 010 0113  СЧ    Е40
// [dmlmb.be:322] запуск планировщика (установка ШГ)
// [dmlmb.be:325] ДИСПМБ – ДИСПЕТЧЕР ПРЕРЫВАНИЙ МБ.
// [dmlmb.be:326] ОБРАБАТЫВАЕТ ЗАВЕРШЕНИЕ ОБМЕНА, ЗАПУСКАЕТ
// [dmlmb.be:327] ПОВТОРНЫЕ ЗАКАЗЫ ИЛИ ПЕРЕХОДИТ К ОБРАБОТКЕ
// [dmlmb.be:328] ОЧЕРЕДИ ЗАКАЗОВ (ПОСЛЕ СБРОСА E40 В ШЗПОМБ).
// [dmlmb.be:329] ИСПОЛЬЗУЕТ: М16 – НАПРАВЛЕНИЕ (СОХР. В М11,М7).
// [dmlmb.be:331] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200300100113
    emit_word(W_0131, f);
    // === SECTION: ИПОВМ ===
    // --- WORD 0132 @ 064204 ---
// [FROM-LST dmlmb.lst:364] N_GEN 0403 КОМАНДА 00 012 0000  ИПОВМ  НТЖ   ШЗПОМБ
// [FROM-LST dmlmb.lst:365] N_GEN 0404 КОМАНДА 00 000 0000  ЗП    ШЗПОМБ
// [N2] L: +ДИСП70/ШЗПОМБ=003763 +extra 20000
// [N2] R: +ДИСП70/ШЗПОМБ=003763 +extra 00000
// [dmlmb.be:332] маска 40-го разряда
// [dmlmb.be:333] сбросить бит 40 в шкале задержки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012376300003763
    emit_word(W_0132, f);
    // === SECTION: ДИСМБ2 ===
    // --- WORD 0133 @ 064205 ---
// [FROM-LST dmlmb.lst:366] N_GEN 0405 КОМАНДА 00 26  0000  ДИСМБ2 ПО    ВХЗОБ
// [FROM-LST dmlmb.lst:367] N_GEN 0406 КОМАНДА 00 023 0000  НЕД
// [N2] L: +ВЗУ/ВХЗОБ=005632 +extra 00000
// [dmlmb.be:334] обновить – освободить канал МБ
// [dmlmb.be:335] если шкала пуста – вернуться к вхзоб?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260563200230000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 064206 ---
// [FROM-LST dmlmb.lst:368] N_GEN 0407 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST dmlmb.lst:369] N_GEN 0408 КОМАНДА 00 24 00003  УИА   3
// [dmlmb.be:336] найти старший бит в ШЗПОМБ (номер напр.)
// [dmlmb.be:337] М16 = номер направления
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602400003
    emit_word(W_0134, f);
    // --- WORD 0135 @ 064207 ---
// [FROM-LST dmlmb.lst:370] N_GEN 0409 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST dmlmb.lst:371] N_GEN 0410 КОМАНДА 00 012 0000  НТЖ   П3
// [N2] R: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:338] разрешить прерывания
// [dmlmb.be:339] не напр. 3 ли это (Э256)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600120513
    emit_word(W_0135, f);
    // --- WORD 0136 @ 064210 ---
// [FROM-LST dmlmb.lst:372] N_GEN 0411 КОМАНДА 00 27 64226  ПЕ    НУЖОБ
// [FROM-LST dmlmb.lst:373] N_GEN 0412 КОМАНДА 11 24 64314  УИА   ПРНУ+3(М11)
// [dmlmb.be:341] если не 3 – к нужоб (обычная обработка)
// [PROVENANCE] lst-code PROVED  OBJECT 0276422646464314
    emit_word(W_0136, f);
    // --- WORD 0137 @ 064211 ---
// [FROM-LST dmlmb.lst:374] N_GEN 0413 КОМАНДА 07 24 00007  УИА   7(М7)
// [FROM-LST dmlmb.lst:375] N_GEN 0414 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:342] иначе адрес возврата = ПРНУ+3
// [dmlmb.be:343] М7 = 7 (коррекция для Э256)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3640000770102102
    emit_word(W_0137, f);
    // --- WORD 0138 @ 064212 ---
// [FROM-LST dmlmb.lst:376] N_GEN 0415 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST dmlmb.lst:377] N_GEN 0416 КОМАНДА 00 26 64217  ПО    ТЗП1
// [dmlmb.be:344] проверить флаг чтения
// [PROVENANCE] lst-code PROVED  OBJECT 0011014102664217
    emit_word(W_0138, f);
    // --- WORD 0139 @ 064213 ---
// [FROM-LST dmlmb.lst:378] N_GEN 0417 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:379] N_GEN 0418 КОМАНДА 00 011 0000  И     П3
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [dmlmb.be:346] если запись – к тзп1
// [dmlmb.be:347] для чтения: выделить номер тракта (1-2рр)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110513
    emit_word(W_0139, f);
    // --- WORD 0140 @ 064214 ---
// [FROM-LST dmlmb.lst:380] N_GEN 0419 КОМАНДА 00 036 0077  СДА   64-1
// [FROM-LST dmlmb.lst:381] N_GEN 0420 КОМАНДА 00 040 0015  УИ    М15
// [PROVENANCE] lst-code PROVED  OBJECT 0036007700400015
    emit_word(W_0140, f);
    // --- WORD 0141 @ 064215 ---
// [FROM-LST dmlmb.lst:382] N_GEN 0421 КОМАНДА 00 010 0070  СЧ    ’70’
// [FROM-LST dmlmb.lst:383] N_GEN 0422 КОМАНДА 15 000 0070  ЗП    ’70’(М15)
// [dmlmb.be:351] восстановить сохранённые слова 70/71
// [PROVENANCE] lst-code PROVED  OBJECT 0010007064000070
    emit_word(W_0141, f);
    // --- WORD 0142 @ 064216 ---
// [FROM-LST dmlmb.lst:384] N_GEN 0423 КОМАНДА 00 010 0071  СЧ    ’71’
// [FROM-LST dmlmb.lst:385] N_GEN 0424 КОМАНДА 15 000 0071  ЗП    ’71’(М15)
// [PROVENANCE] lst-code PROVED  OBJECT 0010007164000071
    emit_word(W_0142, f);
    // === SECTION: ТЗП1 ===
    // --- WORD 0143 @ 064217 ---
// [FROM-LST dmlmb.lst:386] N_GEN 0425 КОМАНДА 00 010 0000  ТЗП1   СЧ    АКТОП+7
// [FROM-LST dmlmb.lst:387] N_GEN 0426 КОМАНДА 00 26 64226  ПО    НУЖОБ
// [N2] L: +КИТ/АКТОП=072355 +literal 00007 +extra 00000
// [dmlmb.be:355] проверить флаг АКТОП+7 (Э256)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110236402664226
    emit_word(W_0143, f);
    // --- WORD 0144 @ 064220 ---
// [FROM-LST dmlmb.lst:388] N_GEN 0427 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:389] N_GEN 0428 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:356] если 0 – обычная обработка
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110141
    emit_word(W_0144, f);
    // --- WORD 0145 @ 064221 ---
// [FROM-LST dmlmb.lst:390] N_GEN 0429 КОМАНДА 00 27 64224  ПЕ    ТЧТ
// [FROM-LST dmlmb.lst:391] N_GEN 0430 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:358] если чтение
// [dmlmb.be:359] к тчт
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276422470102102
    emit_word(W_0145, f);
    // --- WORD 0146 @ 064222 ---
// [FROM-LST dmlmb.lst:392] N_GEN 0431 КОМАНДА 00 013 0000  СЛЦ   АКТОП+6
// [FROM-LST dmlmb.lst:393] N_GEN 0432 КОМАНДА 16 000 0000  ЗП    КУС1Б-1(М16)
// [N2] L: +КИТ/АКТОП=072355 +literal 00006 +extra 30000
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:361] добавить константу для записи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0113236370002102
    emit_word(W_0146, f);
    // --- WORD 0147 @ 064223 ---
// [FROM-LST dmlmb.lst:394] N_GEN 0433 КОМАНДА 00 30 64105  ПБ    ТЗП
// [dmlmb.be:363] переход к тзп
// [PROVENANCE] lst-code PROVED  OBJECT 0306410502200000
    emit_word(W_0147, f);
    // === SECTION: ТЧТ ===
    // --- WORD 0148 @ 064224 ---
// [FROM-LST dmlmb.lst:396] N_GEN 0434 КОМАНДА 16 010 0000 ТЧТ СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:397] N_GEN 0435 КОМАНДА 00 013 0000  СЛЦ   АКТОП+2
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +КИТ/АКТОП=072355 +literal 00002 +extra 30000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210201132357
    emit_word(W_0148, f);
    // --- WORD 0149 @ 064225 ---
// [FROM-LST dmlmb.lst:398] N_GEN 0436 КОМАНДА 16 000 0000  ЗП    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:399] N_GEN 0437 КОМАНДА 00 30 64113  ПБ    ОБЭ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:365] добавить константу для чтения
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000210203064113
    emit_word(W_0149, f);
    // === SECTION: НУЖОБ ===
    // --- WORD 0150 @ 064226 ---
// [FROM-LST dmlmb.lst:400] N_GEN 0438 КОМАНДА 16 010 0000 НУЖОБ СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:401] N_GEN 0439 КОМАНДА 11 24 64235  УИА   ИДИ2(М11)
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:367] к обэ (повторная выдача)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210246464235
    emit_word(W_0150, f);
    // --- WORD 0151 @ 064227 ---
// [FROM-LST dmlmb.lst:402] N_GEN 0440 КОМАНДА 15 24 00000  УИА   (М15)
// [FROM-LST dmlmb.lst:403] N_GEN 0441 КОМАНДА 00 011 0127  И     Е28
// [dmlmb.be:369] адрес возврата = ИДИ2
// [dmlmb.be:370] М15 = 0 (сброс кода ошибки ОШМ)
// [PROVENANCE] lst-code PROVED  OBJECT 6640000000110127
    emit_word(W_0151, f);
    // --- WORD 0152 @ 064230 ---
// [FROM-LST dmlmb.lst:406] N_GEN 0442 КОМАНДА 17 24 00001  УИА   1(М17)
// [FROM-LST dmlmb.lst:407] N_GEN 0443 КОМАНДА 00 23  0000  МОД   ТУС+17
// [N2] R: +ДИСП70/ТУС=002123 +literal 00021 +extra 00000
// [dmlmb.be:371] проверить тестовый режим (бит 28)
// [dmlmb.be:372] М17 = 1 (признак тестового режима?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640000102302144
    emit_word(W_0152, f);
    // --- WORD 0153 @ 064231 ---
// [FROM-LST dmlmb.lst:408] N_GEN 0444 КОМАНДА 00 27  0000  ПЕ    ТЕСТ-Р1
// [FROM-LST dmlmb.lst:409] N_GEN 0445 КОМАНДА 16 000 0000  ЗП    РОСППМ+8(М16)
// [N2] L: +РЕСУРС/ТЕСТ=011635 -РЕСУРС/РЕСУРС=010000 +extra 00000
// [N2] R: +ДИСП70/РОСППМ=003105 +literal 00010 +extra 00000
// [dmlmb.be:373] модификация по ТУС+17 (таблица?)
// [dmlmb.be:374] если тестовый – к спец. обработчику
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270163570003115
    emit_word(W_0153, f);
    // --- WORD 0154 @ 064232 ---
// [FROM-LST dmlmb.lst:410] N_GEN 0446 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:411] N_GEN 0447 КОМАНДА 00 011 0126  И     Е29
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:375] сохранить КУС в таблицу РОСППМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110126
    emit_word(W_0154, f);
    // --- WORD 0155 @ 064233 ---
// [FROM-LST dmlmb.lst:412] N_GEN 0448 КОМАНДА 00 27 64265  ПЕ    СНМБ
// [FROM-LST dmlmb.lst:413] N_GEN 0449 КОМАНДА 00 033 4035  УВВ   ’4035’
// [dmlmb.be:377] проверить бит 29 (обмен листом?)
// [dmlmb.be:378] если да – к СНМБ (снятие заказа)
// [PROVENANCE] lst-code PROVED  OBJECT 0276426500334035
    emit_word(W_0155, f);
    // --- WORD 0156 @ 064234 ---
// [FROM-LST dmlmb.lst:414] N_GEN 0450 КОМАНДА 16 011 0153  И     Е8(М16)
// [FROM-LST dmlmb.lst:415] N_GEN 0451 КОМАНДА 00 27 65631  ПЕ    ПОВКСМ
// [dmlmb.be:379] опрос ошибки обмена
// [dmlmb.be:380] проверить бит ошибки для напр.
// [PROVENANCE] lst-code PROVED  OBJECT 7011015302765631
    emit_word(W_0156, f);
    // === SECTION: ИДИ2 ===
    // --- WORD 0157 @ 064235 ---
// [FROM-LST dmlmb.lst:416] N_GEN 0452 КОМАНДА 16 010 0000 ИДИ2 СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:417] N_GEN 0453 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:381] если ошибка – к ПОВКСМ (повтор)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210202400003
    emit_word(W_0157, f);
    // --- WORD 0158 @ 064236 ---
// [FROM-LST dmlmb.lst:418] N_GEN 0454 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST dmlmb.lst:419] N_GEN 0455 КОМАНДА 00 26 64265  ПО    СНМБ
// [dmlmb.be:384] проверить бит чтения
// [PROVENANCE] lst-code PROVED  OBJECT 0011014102664265
    emit_word(W_0158, f);
    // --- WORD 0159 @ 064237 ---
// [FROM-LST dmlmb.lst:431] N_GEN 0467 КОМАНДА 00 010 0000  СЧ    Е2Е1
// [FROM-LST dmlmb.lst:432] N_GEN 0468 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/П3=000513 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:385] если запись – к СНМБ (снятие заказа)
// [dmlmb.be:386] БЛОК КОНТРОЛЬНОГО СЧИТЫВАНИЯ С МБ.
// [dmlmb.be:387] ВЫПОЛНЯЕТСЯ ПОСЛЕ ЗАВЕРШЕНИЯ ЧТЕНИЯ С МБ.
// [dmlmb.be:388] ПРОВЕРЯЕТ СЛУЖЕБНЫЕ СЛОВА И КОНТРОЛЬНУЮ СУММУ,
// [dmlmb.be:389] ПРИ ОШИБКАХ ПЕРЕХОДИТ К ПОВТОРУ ИЛИ СНЯТИЮ ЗАКАЗА.
// [dmlmb.be:390] ВХОД: М16 – НАПРАВЛЕНИЕ, М11 – АДРЕС ВОЗВРАТА,
// [dmlmb.be:391] М14 – НОМЕР ЗАКАЗА,
// [dmlmb.be:392] ЛИС1Б-1(М16) – АДРЕС БУФЕРА ОБМЕНА,
// [dmlmb.be:393] КУС1Б-1(М16) – УПРАВЛЯЮЩЕЕ СЛОВО ОБМЕНА.
// [dmlmb.be:394] ВЫХОД: ПРИ УСПЕХЕ – СНЯТИЕ ЗАКАЗА (СНМБ),
// [dmlmb.be:395] ПРИ ОШИБКЕ – ПСЧБЧ (СЛ. СЛОВА) ИЛИ ПСЧБМ (КС).
// [dmlmb.be:396] ИСПОЛЬЗУЕТ: М1, М2, М3, М7, М12, М13, М15.
// [dmlmb.be:397] загрузить маску 2 и 1 разрядов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010051357106406
    emit_word(W_0159, f);
    // --- WORD 0160 @ 064240 ---
// [FROM-LST dmlmb.lst:433] N_GEN 0469 КОМАНДА 16 010 0000  СЧ    ЛИС1Б-1(М16)
// [FROM-LST dmlmb.lst:434] N_GEN 0470 КОМАНДА 12 31 64135  ПВ    КСМ(М12)
// [N2] L: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [dmlmb.be:398] гашение ПОК (установка режима прерываний)
// [dmlmb.be:399] загрузить адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010322353164135
    emit_word(W_0160, f);
    // --- WORD 0161 @ 064241 ---
// [FROM-LST dmlmb.lst:435] N_GEN 0471 КОМАНДА 00 000 0000  ЗП    РЯОМБ
// [FROM-LST dmlmb.lst:436] N_GEN 0472 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:400] вычислить контрольную сумму (->СМ)
// [dmlmb.be:401] сохранить контрольную сумму в РЯОМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061570102102
    emit_word(W_0161, f);
    // --- WORD 0162 @ 064242 ---
// [FROM-LST dmlmb.lst:437] N_GEN 0473 КОМАНДА 00 020 0000  СБР   ММБН
// [FROM-LST dmlmb.lst:438] N_GEN 0474 КОМАНДА 00 000 0000  ЗП    РЯО2
// [N2] L: +ДИСП70/ММБН=000171 +extra 00000
// [N2] R: +ДИСП70/РЯО2=001142 +extra 00000
// [dmlmb.be:402] загрузить КУС обмена
// [dmlmb.be:403] сбросить поле ММБН (очистить номер МБ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0020017100001142
    emit_word(W_0162, f);
    // --- WORD 0163 @ 064243 ---
// [FROM-LST dmlmb.lst:439] N_GEN 0475 КОМАНДА 01 24 00000  УИА   0(М1)
// [FROM-LST dmlmb.lst:440] N_GEN 0476 КОМАНДА 02 24 77775  УИА   -3(М2)
// [dmlmb.be:404] сохранить модифицированный КУС в РЯО2
// [dmlmb.be:405] М1 = 0 (начальный номер сектора)
// [PROVENANCE] lst-code PROVED  OBJECT 0640000012477775
    emit_word(W_0163, f);
    // --- WORD 0164 @ 064244 ---
// [FROM-LST dmlmb.lst:441] N_GEN 0477 КОМАНДА 16 044 0007  УИИ   М7(М16)
// [FROM-LST dmlmb.lst:442] N_GEN 0478 КОМАНДА 00 042 0016  СЧИ   М16
// [dmlmb.be:406] М2 = -3 (число секторов: 4 для листа)
// [dmlmb.be:407] М7 = М16 (копия номера направления)
// [PROVENANCE] lst-code PROVED  OBJECT 7044000700420016
    emit_word(W_0164, f);
    // --- WORD 0165 @ 064245 ---
// [FROM-LST dmlmb.lst:443] N_GEN 0479 КОМАНДА 00 012 0000  НТЖ   П3
// [FROM-LST dmlmb.lst:444] N_GEN 0480 КОМАНДА 00 27 64247  ПЕ    ОБНН
// [N2] L: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:408] напр. 3 (Э256)?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051302764247
    emit_word(W_0165, f);
    // --- WORD 0166 @ 064246 ---
// [FROM-LST dmlmb.lst:445] N_GEN 0481 КОМАНДА 07 24 00007  УИА   7(М7)
// [dmlmb.be:410] если не 3 – к обнн
// [dmlmb.be:411] для Э256: М7 = 7 (коррекция)
// [PROVENANCE] lst-code PROVED  OBJECT 3640000702200000
    emit_word(W_0166, f);
    // === SECTION: ОБНН ===
    // --- WORD 0167 @ 064247 ---
// [FROM-LST dmlmb.lst:447] N_GEN 0482 КОМАНДА 16 010 0000 ОБНН СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:448] N_GEN 0483 КОМАНДА 00 011 0140  И     Е19
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:412] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110140
    emit_word(W_0167, f);
    // --- WORD 0168 @ 064250 ---
// [FROM-LST dmlmb.lst:449] N_GEN 0484 КОМАНДА 00 27 64253  ПЕ    КСЧБ1
// [FROM-LST dmlmb.lst:450] N_GEN 0485 КОМАНДА 02 24 00000  УИА   (М2)
// [dmlmb.be:413] проверить бит 19 (обмен листом?)
// [dmlmb.be:414] если лист – сразу к проверке
// [PROVENANCE] lst-code PROVED  OBJECT 0276425312400000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 064251 ---
// [FROM-LST dmlmb.lst:451] N_GEN 0486 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:452] N_GEN 0487 КОМАНДА 00 011 0000  И     Е2Е1
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [dmlmb.be:415] М2 = 0 (только один сектор)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110513
    emit_word(W_0169, f);
    // --- WORD 0170 @ 064252 ---
// [FROM-LST dmlmb.lst:453] N_GEN 0488 КОМАНДА 00 036 0077  СДА   64-1
// [FROM-LST dmlmb.lst:454] N_GEN 0489 КОМАНДА 00 040 0001  УИ    М1
// [dmlmb.be:417] выделить номер сектора (биты 2-1)
// [dmlmb.be:418] сдвинуть влево (умножить на 2)
// [PROVENANCE] lst-code PROVED  OBJECT 0036007700400001
    emit_word(W_0170, f);
    // === SECTION: КСЧБ1 ===
    // --- WORD 0171 @ 064253 ---
// [FROM-LST dmlmb.lst:455] N_GEN 0490 КОМАНДА 00 042 0001  КСЧБ1  СЧИ   М1
// [FROM-LST dmlmb.lst:456] N_GEN 0491 КОМАНДА 00 036 0036  СДА   64-34
// [dmlmb.be:419] М1 = удвоенный номер сектора
// [dmlmb.be:420] загрузить номер сектора
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100360036
    emit_word(W_0171, f);
    // --- WORD 0172 @ 064254 ---
// [FROM-LST dmlmb.lst:457] N_GEN 0492 КОМАНДА 00 015 0000  ИЛИ   РЯО2
// [FROM-LST dmlmb.lst:458] N_GEN 0493 КОМАНДА 07 23  0000  МОД   КНАПР-1(М7)
// [N2] L: +ДИСП70/РЯО2=001142 +extra 50000
// [N2] R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:421] сдвинуть влево на 34 (в старшие разряды)
// [dmlmb.be:422] добавить модифицированный КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015114236300523
    emit_word(W_0172, f);
    // --- WORD 0173 @ 064255 ---
// [FROM-LST dmlmb.lst:459] N_GEN 0494 КОМАНДА 01 012 0000  НТЖ   (М1)
// [FROM-LST dmlmb.lst:461] N_GEN 0496 КОМАНДА 00 27 64434  ПЕ    ПСЧБЧ
// [dmlmb.be:423] модификация по коду напр. (М7)
// [dmlmb.be:424] сравнить с четным служебным словом
// [dmlmb.be:425] , (содержит адрес сектора и флаги)
// [PROVENANCE] lst-code PROVED  OBJECT 0412000002764434
    emit_word(W_0173, f);
    // --- WORD 0174 @ 064256 ---
// [FROM-LST dmlmb.lst:462] N_GEN 0497 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST dmlmb.lst:463] N_GEN 0498 КОМАНДА 00 036 0101  СДА   64+1
// [dmlmb.be:426] если не совпадает – ошибка служебных слов
// [dmlmb.be:427] загрузить номер сектора
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100360101
    emit_word(W_0174, f);
    // --- WORD 0175 @ 064257 ---
// [FROM-LST dmlmb.lst:464] N_GEN 0499 КОМАНДА 00 040 0003  УИ    М3
// [FROM-LST dmlmb.lst:465] N_GEN 0500 КОМАНДА 00 010 0000  СЧ    РЯОМБ
// [N2] R: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:428] сдвинуть вправо на 1 (деление на 2)
// [dmlmb.be:429] М3 = номер сектора для индекса сдвига
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000300100615
    emit_word(W_0175, f);
    // --- WORD 0176 @ 064260 ---
// [FROM-LST dmlmb.lst:466] N_GEN 0501 КОМАНДА 03 026 0000  СД    КСД1(М3)
// [FROM-LST dmlmb.lst:467] N_GEN 0502 КОМАНДА 00 011 0000  И     Е12П1
// [N2] L: +ДИСП70/КСД1=000100 +extra 60000
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [dmlmb.be:430] загрузить вычисленную контрольную сумму
// [dmlmb.be:431] сдвинуть для данного сектора (маска КСД1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1426010000110230
    emit_word(W_0176, f);
    // --- WORD 0177 @ 064261 ---
// [FROM-LST dmlmb.lst:468] N_GEN 0503 КОМАНДА 07 23  0000  МОД   КНАПР-1(М7)
// [FROM-LST dmlmb.lst:471] N_GEN 0504 КОМАНДА 01 012 0001  НТЖ   1(М1)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:432] выделить 12 младших бит (контр. сумма)
// [dmlmb.be:433] модификация по напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 3630052304120001
    emit_word(W_0177, f);
    // --- WORD 0178 @ 064262 ---
// [FROM-LST dmlmb.lst:472] N_GEN 0505 КОМАНДА 00 27 64435  ПЕ    ПСЧБМ
// [FROM-LST dmlmb.lst:473] N_GEN 0506 КОМАНДА 01 25 00002  СЛИА  2(М1)
// [dmlmb.be:434] сравнить с нечётным служебным словом (КС)
// [dmlmb.be:435] если не совпадает – ошибка контрольной суммы
// [PROVENANCE] lst-code PROVED  OBJECT 0276443506500002
    emit_word(W_0178, f);
    // --- WORD 0179 @ 064263 ---
// [FROM-LST dmlmb.lst:474] N_GEN 0507 КОМАНДА 02 37 64253  ЦИКЛ  КСЧБ1(М2)
// [dmlmb.be:436] следующий сектор (М1+2)
// [dmlmb.be:437] цикл по всем секторам (М2)
// [PROVENANCE] lst-code PROVED  OBJECT 1376425302200000
    emit_word(W_0179, f);
    // === SECTION: КСЧБ4 ===
    // --- WORD 0180 @ 064264 ---
// [FROM-LST dmlmb.lst:476] N_GEN 0508 КОМАНДА 00 010 0000  КСЧБ4  СЧ    К2013
// [FROM-LST dmlmb.lst:477] N_GEN 0509 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/К2013=000437 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:438] загрузить константу 2013₈
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010043757106406
    emit_word(W_0180, f);
    // === SECTION: СНМБ ===
    // --- WORD 0181 @ 064265 ---
// [FROM-LST dmlmb.lst:486] N_GEN 0518 КОМАНДА 16 23 0000 СНМБ МОД ЗОЧ1Б-1(М16)
// [FROM-LST dmlmb.lst:487] N_GEN 0519 КОМАНДА 14 24 00000  УИА   (М14)
// [N2] L: +ДИСП70/ЗОЧ1Б=001335 -literal 00001 +extra 00000
// [dmlmb.be:439] вызов ПОК (установка режима прерываний)
// [dmlmb.be:442] СНМБ – СНЯТИЕ ЗАКАЗА С ОБСЛУЖИВАНИЯ (УСПЕШНОЕ
// [dmlmb.be:443] ЗАВЕРШЕНИЕ). ОСВОБОЖДАЕТ МЕСТО В ОЧЕРЕДИ,
// [dmlmb.be:444] УМЕНЬШАЕТ СЧЁТЧИК ЗАКАЗОВ, ПРОДВИГАЕТ ОЧЕРЕДЬ.
// [dmlmb.be:445] ВХОД: М16 – НАПРАВЛЕНИЕ, М14 – НОМЕР ЗАКАЗА,
// [dmlmb.be:446] М11 – АДРЕС ВОЗВРАТА (ДЛЯ ОПРБ6А).
// [dmlmb.be:448] модификация по началу очереди напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 7230133462400000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 064266 ---
// [FROM-LST dmlmb.lst:488] N_GEN 0520 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST dmlmb.lst:489] N_GEN 0521 КОМАНДА 00 010 0000  СЧ    СЧЗКМБ
// [N2] R: +ДИСП70/СЧЗКМБ=000617 +extra 00000
// [dmlmb.be:449] уточняется ниже)
// [dmlmb.be:450] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300100617
    emit_word(W_0182, f);
    // --- WORD 0183 @ 064267 ---
// [FROM-LST dmlmb.lst:490] N_GEN 0522 КОМАНДА 00 013 0000  СЛЦ   Е6П1
// [FROM-LST dmlmb.lst:491] N_GEN 0523 КОМАНДА 00 011 0000  И     Е6П1
// [N2] L: +ДИСП70/П77=000172 +extra 30000
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [dmlmb.be:451] загрузить счётчик заказов к МБ
// [dmlmb.be:452] добавить 1? (уменьшение на самом деле?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013017200110172
    emit_word(W_0183, f);
    // --- WORD 0184 @ 064270 ---
// [FROM-LST dmlmb.lst:492] N_GEN 0524 КОМАНДА 00 000 0000  ЗП    СЧЗКМБ
// [FROM-LST dmlmb.lst:493] N_GEN 0525 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/СЧЗКМБ=000617 +extra 00000
// [dmlmb.be:453] оставить 6 бит
// [dmlmb.be:454] обновить счётчик (уменьшить на 1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061702400003
    emit_word(W_0184, f);
    // --- WORD 0185 @ 064271 ---
// [FROM-LST dmlmb.lst:494] N_GEN 0526 КОМАНДА 00 010 0000  СЧ    ОЧМБ
// [FROM-LST dmlmb.lst:495] N_GEN 0527 КОМАНДА 14 015 0102  ИЛИ   Е48-1(М14)
// [N2] L: +ДИСП70/ОЧМБ=001257 +extra 00000
// [dmlmb.be:455] разрешить прерывания
// [dmlmb.be:456] загрузить очередь заказов МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010125760150102
    emit_word(W_0185, f);
    // --- WORD 0186 @ 064272 ---
// [FROM-LST dmlmb.lst:496] N_GEN 0528 КОМАНДА 00 000 0000  ЗП    ОЧМБ
// [N2] L: +ДИСП70/ОЧМБ=001257 +extra 00000
// [dmlmb.be:457] освободить место в очереди (установить бит)
// [dmlmb.be:458] обновить очередь (место свободно)
// [dmlmb.be:459] если К71 – специальная обработка
// [dmlmb.be:460] штатный режим: загрузить адрес листа заказа
// [dmlmb.be:463] **** БЛОК РАБОТЫ ДЛЯ АППАРАТУРЫ К-71 *****
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000125702200000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 064273 ---
// [FROM-LST dmlmb.lst:502] N_GEN 0533 КОМАНДА 00 010 0000  СЧ    БСВ7МБ
// [FROM-LST dmlmb.lst:503] N_GEN 0534 КОМАНДА 00 26 64277  ПО    ЯЛИСК7
// [N2] L: +МОТТ/БСВ7МБ=077626 +extra 00000
// [dmlmb.be:465] загрузить адрес таблицы связи СВЯЗЬ7
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110762602664277
    emit_word(W_0187, f);
    // --- WORD 0188 @ 064274 ---
// [FROM-LST dmlmb.lst:504] N_GEN 0535 КОМАНДА 00 22 64276  МОДА  АЯЛИС7
// [FROM-LST dmlmb.lst:505] N_GEN 0536 КОМАНДА 00 010 0000  СЧ
// [dmlmb.be:466] если 0 – к ялиск7
// [PROVENANCE] lst-code PROVED  OBJECT 0226427600100000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 064275 ---
// [FROM-LST dmlmb.lst:506] N_GEN 0537 КОМАНДА 00 23  0000  МОД   БСВ7МБ
// [FROM-LST dmlmb.lst:507] N_GEN 0538 КОМАНДА 00 30  0000  ПБ    ВДМЛМБ-СВЯЗЬ7
// [N2] L: +МОТТ/БСВ7МБ=077626 +extra 00000
// [N2] R: +СВЯЗЬ7/ВДМЛМБ=041337 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// [dmlmb.be:468] загрузить адрес возврата
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237762603001337
    emit_word(W_0189, f);
    // === SECTION: АЯЛИС7 ===
    // --- WORD 0190 @ 064276 ---
// [dmlmb.be:470] переход к обработке в СВЯЗЬ7
// [dmlmb.be:471] адрес ялиск7
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000064277
    emit_word(W_0190, f);
    // === SECTION: .НЕТ ===
    // --- WORD 0191 @ 064277 ---
// [FROM-LST dmlmb.lst:509] N_GEN 0540 КОМАНДА 14 010 0000 ЯЛИСК7 СЧ ЯЛИСМБ(М14)
// [FROM-LST dmlmb.lst:511] N_GEN 0542 КОМАНДА 00 000 0000  ЗП    ЯЛИСМБ
// [N2] L: +ДИСП70/ЯЛИСМБ=003203 +extra 00000
// [N2] R: +ДИСП70/ЯЛИСМБ=003203 +extra 00000
// [dmlmb.be:472] загрузить информацию о листе МБ (К-71)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010320300003203
    emit_word(W_0191, f);
    // --- WORD 0192 @ 064300 ---
// [FROM-LST dmlmb.lst:512] N_GEN 0543 КОМАНДА 14 010 0000  СЧ    МБКУС-1(М14)
// [FROM-LST dmlmb.lst:513] N_GEN 0544 КОМАНДА 00 000 0000  ЗП    ЯКУСМБ
// [N2] L: +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ЯКУСМБ=001341 +extra 00000
// [dmlmb.be:474] сохранить в таблице ЯЛИСМБ
// [dmlmb.be:475] загрузить КУС снятого заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010123600001341
    emit_word(W_0192, f);
    // --- WORD 0193 @ 064301 ---
// [FROM-LST dmlmb.lst:514] N_GEN 0545 КОМАНДА 00 011 0000  И     ССЫЛКА
// [FROM-LST dmlmb.lst:515] N_GEN 0546 КОМАНДА 00 036 0135  СДА   64+29
// [N2] L: +ДИСП70/ССЫЛКА=001170 +extra 10000
// [dmlmb.be:476] сохранить в ЯКУСМБ
// [dmlmb.be:477] выделить поле ссылки на следующий заказ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011117000360135
    emit_word(W_0193, f);
    // --- WORD 0194 @ 064302 ---
// [FROM-LST dmlmb.lst:516] N_GEN 0547 КОМАНДА 16 000 0000  ЗП    ЗОЧ1Б-1(М16)
// [FROM-LST dmlmb.lst:517] N_GEN 0548 КОМАНДА 01 24 00007  УИА   7(М1)
// [N2] L: +ДИСП70/ЗОЧ1Б=001335 -literal 00001 +extra 00000
// [dmlmb.be:478] сдвинуть вправо на 29
// [dmlmb.be:479] сохранить как начало очереди напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000133406400007
    emit_word(W_0194, f);
    // --- WORD 0195 @ 064303 ---
// [FROM-LST dmlmb.lst:518] N_GEN 0549 КОМАНДА 00 042 0014  СЧИ   М14
// [FROM-LST dmlmb.lst:519] N_GEN 0550 КОМАНДА 16 012 0000  НТЖ   ШОЧН2-1(М16)
// [N2] R: +КИТ/ШОЧН2=072446 -literal 00001 +extra 20000
// [dmlmb.be:480] М1 = 7 (максимальный номер заказа?)
// [dmlmb.be:481] взять номер снятого заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001471122445
    emit_word(W_0195, f);
    // --- WORD 0196 @ 064304 ---
// [FROM-LST dmlmb.lst:520] N_GEN 0551 КОМАНДА 00 27 64305  ПЕ    ОПРБ6
// [FROM-LST dmlmb.lst:521] N_GEN 0552 КОМАНДА 16 000 0000  ЗП    ШОЧН2-1(М16)
// [N2] R: +КИТ/ШОЧН2=072446 -literal 00001 +extra 00000
// [dmlmb.be:482] сравнить с предыдущим?
// [dmlmb.be:483] если не равен – к ОПРБ6
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276430571002445
    emit_word(W_0196, f);
    // === SECTION: ОПРБ6 ===
    // --- WORD 0197 @ 064305 ---
// [FROM-LST dmlmb.lst:522] N_GEN 0553 КОМАНДА 05 24 64026 ОПРБ6 УИА ТВМБ1(М5)
// [FROM-LST dmlmb.lst:523] N_GEN 0554 КОМАНДА 11 31 64335  ПВ    ОПРБ6А(М11)
// [dmlmb.be:484] иначе обнулить ячейку ШОЧН2
// [dmlmb.be:485] М5 = адрес ТВМБ1 (повторный запуск?)
// [PROVENANCE] lst-code PROVED  OBJECT 2646402647164335
    emit_word(W_0197, f);
    // --- WORD 0198 @ 064306 ---
// [FROM-LST dmlmb.lst:524] N_GEN 0555 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST dmlmb.lst:525] N_GEN 0556 КОМАНДА 00 010 0000  СЧ    ШЗПОМБ
// [N2] R: +ДИСП70/ШЗПОМБ=003763 +extra 00000
// [dmlmb.be:486] вызов ОПРБ6А (обработка завершения)
// [dmlmb.be:487] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300103763
    emit_word(W_0198, f);
    // --- WORD 0199 @ 064307 ---
// [FROM-LST dmlmb.lst:526] N_GEN 0557 КОМАНДА 00 011 0113  И     Е40
// [FROM-LST dmlmb.lst:527] N_GEN 0558 КОМАНДА 00 27 64203  ПЕ    ДИСПМБ
// [dmlmb.be:488] загрузить шкалу задержки обмена МБ
// [dmlmb.be:489] проверить бит 40 (есть ли ещё заказы?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011011302764203
    emit_word(W_0199, f);
    // === SECTION: ПСЧБ1 ===
    // --- WORD 0200 @ 064310 ---
// [FROM-LST dmlmb.lst:538] N_GEN 0567 КОМАНДА 11 24 77777  ПСЧБ1  УИА   -1(М11)
// [dmlmb.be:490] если есть – к ДИСПМБ (диспетчер)
// [dmlmb.be:493] ПСЧБ1 – ЗАВЕРШЕНИЕ ОБРАБОТКИ ПРИ ОШИБКЕ
// [dmlmb.be:494] КОНТРОЛЬНОГО СЧИТЫВАНИЯ. ЗАПУСКАЕТ ПОВТОРНУЮ
// [dmlmb.be:495] ВЫДАЧУ ЗАКАЗА ИЛИ СНЯТИЕ ПОСЛЕ ИСЧЕРПАНИЯ ПОПЫТОК.
// [dmlmb.be:496] ИСПОЛЬЗУЕТ: М11 – СЧЁТЧИК ЦИКЛОВ,
// [dmlmb.be:497] М16 – НАПРАВЛЕНИЕ.
// [dmlmb.be:499] М11 = -1 (счётчик циклов?)
// [PROVENANCE] lst-code PROVED  OBJECT 4647777702200000
    emit_word(W_0200, f);
    // === SECTION: ПРНУ ===
    // --- WORD 0201 @ 064311 ---
// [FROM-LST dmlmb.lst:540] N_GEN 0568 КОМАНДА 11 010 0000 ПРНУ СЧ ШКОБП(М11)
// [FROM-LST dmlmb.lst:541] N_GEN 0569 КОМАНДА 11 015 0000  ИЛИ   ШКМБП(М11)
// [N2] L: +ДИСП70/ШКОБП=003377 +extra 00000
// [N2] R: +ДИСП70/ШКМБП=003375 +extra 50000
// [dmlmb.be:500] загрузить отложенные обмены (польз.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410337744153375
    emit_word(W_0201, f);
    // --- WORD 0202 @ 064312 ---
// [FROM-LST dmlmb.lst:542] N_GEN 0570 КОМАНДА 11 000 0000  ЗП    ШКМБП(М11)
// [FROM-LST dmlmb.lst:543] N_GEN 0571 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: +ДИСП70/ШКМБП=003375 +extra 00000
// [dmlmb.be:501] добавить готовые к обмену (польз.)
// [dmlmb.be:502] активировать ожидающие задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 4400337500100000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 064313 ---
// [FROM-LST dmlmb.lst:544] N_GEN 0572 КОМАНДА 11 000 0000  ЗП    ШКОМБ+П(М11)
// [FROM-LST dmlmb.lst:545] N_GEN 0573 КОМАНДА 11 37 64311  ЦИКЛ  ПРНУ(М11)
// [N2] L: +ДИСП70/ШКОМБ=003376 +literal 00001 +extra 00000
// [dmlmb.be:504] обнулить отложенные (системные)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4400337747764311
    emit_word(W_0203, f);
    // --- WORD 0204 @ 064314 ---
// [FROM-LST dmlmb.lst:546] N_GEN 0574 КОМАНДА 16 010 0102  СЧ    Е48-1(М16)
// [FROM-LST dmlmb.lst:547] N_GEN 0575 КОМАНДА 00 30 64204  ПБ    ИПОВМ
// [dmlmb.be:505] цикл по всем индексам (М11)
// [dmlmb.be:506] маска направления
// [PROVENANCE] lst-code PROVED  OBJECT 7010010203064204
    emit_word(W_0204, f);
    // === SECTION: ДВОЧ1 ===
    // --- WORD 0205 @ 064315 ---
// [FROM-LST dmlmb.lst:559] N_GEN 0587 КОМАНДА 14 010 0000 ДВОЧ1 СЧ ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:560] N_GEN 0588 КОМАНДА 14 34 65763  ПИО   ОБЩМГ(М14)
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:507] переход к иповм (повторная инициализация)
// [dmlmb.be:509] ДВОЧ1 – ВЫБРОС ЗАКАЗА ИЗ ОБЩЕЙ ОЧЕРЕДИ (МЛ/МБ)
// [dmlmb.be:510] И ПРОДВИЖЕНИЕ ОЧЕРЕДИ. ВЫЗЫВАЕТСЯ ПРИ ЗАВЕРШЕНИИ
// [dmlmb.be:511] ОБМЕНА (УСПЕШНОМ ИЛИ С ОШИБКОЙ).
// [dmlmb.be:512] ВХОД: М14 – НОМЕР ЗАКАЗА В ОЧЕРЕДЯХ,
// [dmlmb.be:513] М5  – АДРЕС ВОЗВРАТА (ДЛЯ ПРОДОЛЖЕНИЯ).
// [dmlmb.be:514] ИСПОЛЬЗУЕТ: М12 – РАБОЧИЙ ИНДЕКС.
// [dmlmb.be:515] ВЫХОД: ЗАКАЗ УДАЛЁН, ОЧЕРЕДИ СДВИНУТЫ,
// [dmlmb.be:516] ПРИ НЕОБХОДИМОСТИ ВОЗВРАТ ПО М5 (ЕСЛИ ЗАКАЗ
// [dmlmb.be:517] ПОСЛЕДНИЙ) ИЛИ ПРОДОЛЖЕНИЕ ПО (М5).
// [dmlmb.be:519] загрузить КУС удаляемого заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117663465763
    emit_word(W_0205, f);
    // --- WORD 0206 @ 064316 ---
// [FROM-LST dmlmb.lst:561] N_GEN 0589 КОМАНДА 00 000 0000  ЗП    ЯКУС
// [FROM-LST dmlmb.lst:562] N_GEN 0590 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [N2] L: +ДИСП70/ЯКУС=001340 +extra 00000
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:520] если КУС=0 (пусто?) – ошибка (ОБЩМГ)
// [dmlmb.be:521] сохранить КУС в ЯКУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000134060103130
    emit_word(W_0206, f);
    // --- WORD 0207 @ 064317 ---
// [FROM-LST dmlmb.lst:563] N_GEN 0591 КОМАНДА 00 000 0000  ЗП    ЯЛИС
// [FROM-LST dmlmb.lst:564] N_GEN 0592 КОМАНДА 00 24 02003  УИА   ’2003’
// [N2] L: +ДИСП70/ЯЛИС=003202 +extra 00000
// [dmlmb.be:522] загрузить адрес листа заказа
// [dmlmb.be:523] сохранить в ЯЛИС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000320202402003
    emit_word(W_0207, f);
    // --- WORD 0208 @ 064320 ---
// [FROM-LST dmlmb.lst:565] N_GEN 0593 КОМАНДА 00 010 0000  СЧ    СЧЗАК
// [FROM-LST dmlmb.lst:566] N_GEN 0594 КОМАНДА 00 005 0162  ВЧ    Е1
// [N2] L: +ДИСП70/СЧЗАК=000616 +extra 00000
// [dmlmb.be:524] блокировка прерываний
// [dmlmb.be:525] загрузить общий счётчик заказов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010061600050162
    emit_word(W_0208, f);
    // --- WORD 0209 @ 064321 ---
// [FROM-LST dmlmb.lst:567] N_GEN 0595 КОМАНДА 00 000 0000  ЗП    СЧЗАК
// [FROM-LST dmlmb.lst:568] N_GEN 0596 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/СЧЗАК=000616 +extra 00000
// [dmlmb.be:526] уменьшить на 1
// [dmlmb.be:527] обновить счётчик
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061602400003
    emit_word(W_0209, f);
    // --- WORD 0210 @ 064322 ---
// [FROM-LST dmlmb.lst:569] N_GEN 0597 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST dmlmb.lst:570] N_GEN 0598 КОМАНДА 14 012 0102  НТЖ   Е48-1(М14)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:528] разрешить прерывания (ГАШ.БЛПР)
// [dmlmb.be:529] загрузить все единицы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016360120102
    emit_word(W_0210, f);
    // --- WORD 0211 @ 064323 ---
// [FROM-LST dmlmb.lst:571] N_GEN 0599 КОМАНДА 00 000 0000  ЗП    РЯО
// [FROM-LST dmlmb.lst:572] N_GEN 0600 КОМАНДА 12 24 77726  УИА   -42(М12)
// [N2] L: +ДИСП70/РЯО=000614 +extra 00000
// [dmlmb.be:530] сбросить бит удаляемого заказа
// [dmlmb.be:531] сохранить маску с 0 в позиции заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061452477726
    emit_word(W_0211, f);
    // === SECTION: ДВОЧ2 ===
    // --- WORD 0212 @ 064324 ---
// [FROM-LST dmlmb.lst:573] N_GEN 0601 КОМАНДА 12 010 0000 ДВОЧ2 СЧ
// ШОЧНАП+44(М12)
// [FROM-LST dmlmb.lst:574] N_GEN 0602 КОМАНДА 00 26 64326  ПО    НЕТЗК
// [N2] L: +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
// [dmlmb.be:532] М12 = -42 (цикл по 43 словам ШОЧНАП)
// [dmlmb.be:533] загрузить слово шкалы очереди напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010133402664326
    emit_word(W_0212, f);
    // --- WORD 0213 @ 064325 ---
// [FROM-LST dmlmb.lst:575] N_GEN 0603 КОМАНДА 00 020 0000  СБР   РЯО
// [FROM-LST dmlmb.lst:576] N_GEN 0604 КОМАНДА 12 000 0000  ЗП    ШОЧНАП+44(М12)
// [N2] L: +ДИСП70/РЯО=000614 +extra 00000
// [N2] R: +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
// [dmlmb.be:534] если 0 – нет заказов в этой позиции
// [dmlmb.be:535] сбросить бит заказа в шкале
// [PROVENANCE] lst-reloc TESTED  OBJECT 0020061450001334
    emit_word(W_0213, f);
    // === SECTION: НЕТЗК ===
    // --- WORD 0214 @ 064326 ---
// [FROM-LST dmlmb.lst:577] N_GEN 0605 КОМАНДА 12 37 64324 НЕТЗК ЦИКЛ ДВОЧ2(М12)
// [FROM-LST dmlmb.lst:578] N_GEN 0606 КОМАНДА 00 042 0014  СЧИ   М14
// [dmlmb.be:536] обновить шкалу
// [dmlmb.be:537] продолжить по всем словам
// [PROVENANCE] lst-code PROVED  OBJECT 5376432400420014
    emit_word(W_0214, f);
    // --- WORD 0215 @ 064327 ---
// [FROM-LST dmlmb.lst:579] N_GEN 0607 КОМАНДА 00 012 0156  НТЖ   Е5
// [FROM-LST dmlmb.lst:580] N_GEN 0608 КОМАНДА 05 26 00000  ПО    (М5)
// [dmlmb.be:538] последний ли заказ в очереди
// [dmlmb.be:539] сравнить с 5? (проверка на последний?)
// [PROVENANCE] lst-code PROVED  OBJECT 0012015626600000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 064330 ---
// [FROM-LST dmlmb.lst:581] N_GEN 0609 КОМАНДА 14 044 0012  УИИ   М12(М14)
// [FROM-LST dmlmb.lst:582] N_GEN 0610 КОМАНДА 12 25 77761  СЛИА  -15(М12)
// [dmlmb.be:540] если последний – возврат по М5
// [dmlmb.be:541] М12 = М14 (индекс удаляемого заказа)
// [PROVENANCE] lst-code PROVED  OBJECT 6044001252577761
    emit_word(W_0216, f);
    // === SECTION: ДВОЧ3 ===
    // --- WORD 0217 @ 064331 ---
// [FROM-LST dmlmb.lst:583] N_GEN 0611 КОМАНДА 12 010 0000 ДВОЧ3 СЧ
// ОЧКУС+15(М12)
// [FROM-LST dmlmb.lst:584] N_GEN 0612 КОМАНДА 12 000 0000  ЗП    ОЧКУС+14(М12)
// [N2] L: +ДИСП70/ОЧКУС=001177 +literal 00017 +extra 00000
// [N2] R: +ДИСП70/ОЧКУС=001177 +literal 00016 +extra 00000
// [dmlmb.be:542] М12 = М12 - 15 (для сдвига очереди)
// [dmlmb.be:543] сдвиг КУС: взять КУС+15
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010121650001215
    emit_word(W_0217, f);
    // --- WORD 0218 @ 064332 ---
// [FROM-LST dmlmb.lst:585] N_GEN 0613 КОМАНДА 12 010 0000  СЧ    ОЧЛИС+15(М12)
// [FROM-LST dmlmb.lst:586] N_GEN 0614 КОМАНДА 12 000 0000  ЗП    ОЧЛИС+14(М12)
// [N2] L: +ДИСП70/ОЧЛИС=003131 +literal 00017 +extra 00000
// [N2] R: +ДИСП70/ОЧЛИС=003131 +literal 00016 +extra 00000
// [dmlmb.be:544] записать в КУС+14 (сдвиг на 1)
// [dmlmb.be:545] сдвиг адресов листов
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010315050003147
    emit_word(W_0218, f);
    // --- WORD 0219 @ 064333 ---
// [FROM-LST dmlmb.lst:587] N_GEN 0615 КОМАНДА 12 010 0000  СЧ    ОЧКСУМ+15(М12)
// [FROM-LST dmlmb.lst:588] N_GEN 0616 КОМАНДА 12 000 0000  ЗП    ОЧКСУМ+14(М12)
// [N2] L: +ДИСП70/ОЧКСУМ=001217 +literal 00017 +extra 00000
// [N2] R: +ДИСП70/ОЧКСУМ=001217 +literal 00016 +extra 00000
// [dmlmb.be:547] сдвиг контрольных сумм
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010123650001235
    emit_word(W_0219, f);
    // --- WORD 0220 @ 064334 ---
// [FROM-LST dmlmb.lst:589] N_GEN 0617 КОМАНДА 12 37 64331  ЦИКЛ  ДВОЧ3(М12)
// [FROM-LST dmlmb.lst:590] N_GEN 0618 КОМАНДА 05 30 00000  ПБ    (М5)
// [dmlmb.be:549] продолжить до начала очереди
// [PROVENANCE] lst-code PROVED  OBJECT 5376433127000000
    emit_word(W_0220, f);
    // === SECTION: ОПРБ6А ===
    // --- WORD 0221 @ 064335 ---
// [FROM-LST dmlmb.lst:606] N_GEN 0632 КОМАНДА 17 010 0000 ОПРБ6А СЧ ЯКУС(М17)
// [FROM-LST dmlmb.lst:607] N_GEN 0633 КОМАНДА 00 036 0152  СДА   64+42
// [N2] L: +ДИСП70/ЯКУС=001340 +extra 00000
// [dmlmb.be:550] возврат
// [dmlmb.be:553] ОПРБ6А – ОБРАБОТКА ЗАВЕРШЕНИЯ ЗАКАЗА
// [dmlmb.be:554] (СНЯТИЕ ЗАЩИТЫ, ОБНОВЛЕНИЕ ПРИПИСКИ,
// [dmlmb.be:555] ВОЗВРАТ ЗАДАЧИ В ГОТОВНОСТЬ).
// [dmlmb.be:556] ВХОД: М17 – ПРИЗНАК ТИПА УСТР-ВА (0 – МЛ, 1 – МБ),
// [dmlmb.be:557] М12 – НОМЕР ЗАДАЧИ,
// [dmlmb.be:558] М14 – НОМЕР ЗАКАЗА (ИСП. КАК ФЛАГ),
// [dmlmb.be:559] ЯКУС – КУС ЗАКАЗА,
// [dmlmb.be:560] ЯЛИС – АДРЕС ЛИСТА.
// [dmlmb.be:561] ИСПОЛЬЗУЕТ: М1, М2, М4, М7, М10, М15, М16.
// [dmlmb.be:562] ВЫХОД: ЗАДАЧА АКТИВИРОВАНА (ШГ/ШГП), ЗАЩИТА СНЯТА.
// [dmlmb.be:564] загрузить КУС (ЯКУС для МЛ/МБ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410134000360152
    emit_word(W_0221, f);
    // --- WORD 0222 @ 064336 ---
// [FROM-LST dmlmb.lst:608] N_GEN 0634 КОМАНДА 00 26  0000  ПО    ОБИ1
// [FROM-LST dmlmb.lst:609] N_GEN 0635 КОМАНДА 00 040 0012  УИ    М12
// [N2] L: +БОЭК1/ОБИ1=017456 +extra 00000
// [dmlmb.be:565] выделить номер задачи (43-48рр)
// [dmlmb.be:566] если 0 – нет номера задачи в КУСе
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261745600400012
    emit_word(W_0222, f);
    // --- WORD 0223 @ 064337 ---
// [FROM-LST dmlmb.lst:610] N_GEN 0636 КОМАНДА 14 24 00000  УИА   (М14)
// [FROM-LST dmlmb.lst:611] N_GEN 0637 КОМАНДА 17 010 0000  СЧ    ЯКУС(М17)
// [N2] R: +ДИСП70/ЯКУС=001340 +extra 00000
// [dmlmb.be:567] М12 = номер задачи
// [dmlmb.be:568] М14 = 0 (сброс)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6240000074101340
    emit_word(W_0223, f);
    // --- WORD 0224 @ 064340 ---
// [FROM-LST dmlmb.lst:612] N_GEN 0638 КОМАНДА 00 011 0000  И     ЕФ
// [FROM-LST dmlmb.lst:613] N_GEN 0639 КОМАНДА 00 27 64414  ПЕ    СНЗК1
// [N2] L: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:569] загрузить КУС ещё раз
// [dmlmb.be:570] проверить флаг "физический обмен" (ЕФ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011014202764414
    emit_word(W_0224, f);
    // --- WORD 0225 @ 064341 ---
// [FROM-LST dmlmb.lst:614] N_GEN 0640 КОМАНДА 17 000 0000  ЗП    РЯО(М17)
// [FROM-LST dmlmb.lst:615] N_GEN 0641 КОМАНДА 17 35 64350  ПИНО  ДЕС(М17)
// [N2] L: +ДИСП70/РЯО=000614 +extra 00000
// [dmlmb.be:571] если физический – особая обработка
// [dmlmb.be:572] сохранить КУС в РЯО (для МЛ или МБ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400061477564350
    emit_word(W_0225, f);
    // --- WORD 0226 @ 064342 ---
// [FROM-LST dmlmb.lst:616] N_GEN 0642 КОМАНДА 00 010 0000  СЧ    КОДИК
// [FROM-LST dmlmb.lst:617] N_GEN 0643 КОМАНДА 00 26 64350  ПО    ДЕС
// [N2] L: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// [dmlmb.be:573] если МЛ (М17=0) – к ДЕС (проверка КОДИК)
// [dmlmb.be:574] для МБ: загрузить КОДИК
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010054302664350
    emit_word(W_0226, f);
    // --- WORD 0227 @ 064343 ---
// [FROM-LST dmlmb.lst:618] N_GEN 0644 КОМАНДА 00 012 0000  НТЖ   ЯКУС
// [FROM-LST dmlmb.lst:619] N_GEN 0645 КОМАНДА 00 011 0000  И     Е48П43
// [N2] L: +ДИСП70/ЯКУС=001340 +extra 20000
// [N2] R: +ДИСП70/Е48П43=000521 +extra 10000
// [dmlmb.be:575] если 0 – к ДЕС
// [dmlmb.be:576] сравнить с КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012134000110521
    emit_word(W_0227, f);
    // --- WORD 0228 @ 064344 ---
// [FROM-LST dmlmb.lst:620] N_GEN 0646 КОМАНДА 00 27 64350  ПЕ    ДЕС
// [FROM-LST dmlmb.lst:621] N_GEN 0647 КОМАНДА 00 010 0000  СЧ    КОДИК
// [N2] R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// [dmlmb.be:577] выделить разряды 48-43 (номер задачи?)
// [dmlmb.be:578] если не совпадает – к ДЕС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276435000100543
    emit_word(W_0228, f);
    // --- WORD 0229 @ 064345 ---
// [FROM-LST dmlmb.lst:622] N_GEN 0648 КОМАНДА 00 011 0000  И     П77777
// [FROM-LST dmlmb.lst:623] N_GEN 0649 КОМАНДА 12 23  0000  МОД   ТУСП-1(М12)
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [N2] R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [dmlmb.be:579] иначе загрузить КОДИК
// [dmlmb.be:580] выделить младшие 15 бит (адрес?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016652302222
    emit_word(W_0229, f);
    // --- WORD 0230 @ 064346 ---
// [FROM-LST dmlmb.lst:624] N_GEN 0650 КОМАНДА 00 000 0010  ЗП    8
// [FROM-LST dmlmb.lst:625] N_GEN 0651 КОМАНДА 00 010 0000  СЧ    0
// [dmlmb.be:581] записать в 8-е слово ИПЗ задачи
// [dmlmb.be:582] (восстановление контекста)
// [PROVENANCE] lst-code PROVED  OBJECT 0000001000100000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 064347 ---
// [FROM-LST dmlmb.lst:626] N_GEN 0652 КОМАНДА 00 000 0000  ЗП    КОДИК
// [N2] L: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// [dmlmb.be:584] обнулить КОДИК
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000054302200000
    emit_word(W_0231, f);
    // === SECTION: ДЕС ===
    // --- WORD 0232 @ 064350 ---
// [FROM-LST dmlmb.lst:628] N_GEN 0653 КОМАНДА 01 34 64414 ДЕС ПИО СНЗК1(М1)
// [FROM-LST dmlmb.lst:629] N_GEN 0654 КОМАНДА 17 010 0000  СЧ    ЯЛИС(М17)
// [N2] R: +ДИСП70/ЯЛИС=003202 +extra 00000
// [dmlmb.be:585] если М1=0 – к СНЗК1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0746441474103202
    emit_word(W_0232, f);
    // --- WORD 0233 @ 064351 ---
// [FROM-LST dmlmb.lst:631] N_GEN 0655 КОМАНДА 07 31  0000  ПВ    ТОПСН(М7)
// [N2] R: +ХЛАМ/ТОПСН=066666 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000037166666
    emit_word(W_0233, f);
    // --- WORD 0234 @ 064352 ---
// [FROM-LST dmlmb.lst:632] N_GEN 0656 КОМАНДА 17 35 64354  ПИНО  ЭТОМБ(М17)
// [FROM-LST dmlmb.lst:633] N_GEN 0657 КОМАНДА 10 010 0070  СЧ    ’70’(М10)
// [dmlmb.be:586] загрузить адрес листа (ЯЛИС)
// [dmlmb.be:587] вызов ТОПСН (снятие с ТОП?)
// [dmlmb.be:588] если МБ (М17≠0) – к ЭТОМБ
// [PROVENANCE] lst-code PROVED  OBJECT 7756435440100070
    emit_word(W_0234, f);
    // --- WORD 0235 @ 064353 ---
// [FROM-LST dmlmb.lst:634] N_GEN 0658 КОМАНДА 00 011 0000  И     ДЛЯНБ+1
// [FROM-LST dmlmb.lst:635] N_GEN 0659 КОМАНДА 10 000 0070  ЗП    ’70’(М10)
// [N2] L: +ДИСП70/ДЛЯНБ=003052 +literal 00001 +extra 10000
// [dmlmb.be:589] для МЛ: очистка 70-й ячейки
// [dmlmb.be:590] маска
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011305340000070
    emit_word(W_0235, f);
    // === SECTION: ЭТОМБ ===
    // --- WORD 0236 @ 064354 ---
// [FROM-LST dmlmb.lst:636] N_GEN 0660 КОМАНДА 17 010 0000 ЭТОМБ СЧ ЯЛИС(М17)
// [FROM-LST dmlmb.lst:637] N_GEN 0661 КОМАНДА 00 011 0000  И     П37
// [N2] L: +ДИСП70/ЯЛИС=003202 +extra 00000
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [dmlmb.be:591] записать
// [dmlmb.be:592] загрузить адрес листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410320200110515
    emit_word(W_0236, f);
    // === SECTION: ЭТОМБ1 ===
    // --- WORD 0237 @ 064355 ---
// [FROM-LST dmlmb.lst:638] N_GEN 0662 КОМАНДА 00 040 0010  ЭТОМБ1 УИ    М10
// [FROM-LST dmlmb.lst:639] N_GEN 0663 КОМАНДА 00 012 0000  НТЖ   П37
// [N2] R: +ДИСП70/П37=000515 +extra 20000
// [dmlmb.be:593] выделить номер листа (0-37)
// [dmlmb.be:594] М10 = номер листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001000120515
    emit_word(W_0237, f);
    // --- WORD 0238 @ 064356 ---
// [FROM-LST dmlmb.lst:640] N_GEN 0664 КОМАНДА 00 040 0007  УИ    М7
// [FROM-LST dmlmb.lst:641] N_GEN 0665 КОМАНДА 02 34 64367  ПИО   ЛИСТ57(М2)
// [dmlmb.be:595] инвертировать (получить маску)
// [dmlmb.be:596] М7 = маска листа
// [PROVENANCE] lst-code PROVED  OBJECT 0040000713464367
    emit_word(W_0238, f);
    // --- WORD 0239 @ 064357 ---
// [FROM-LST dmlmb.lst:642] N_GEN 0666 КОМАНДА 02 010 0040  СЧ    32(М2)
// [FROM-LST dmlmb.lst:643] N_GEN 0667 КОМАНДА 07 012 0103  НТЖ   Е48(М7)
// [dmlmb.be:597] если М2=0 – окончание обмена
// [dmlmb.be:598] загрузить 32-е слово ИПЗ (защита)
// [PROVENANCE] lst-code PROVED  OBJECT 1010004034120103
    emit_word(W_0239, f);
    // --- WORD 0240 @ 064360 ---
// [FROM-LST dmlmb.lst:644] N_GEN 0668 КОМАНДА 02 000 0040  ЗП    32(М2)
// [FROM-LST dmlmb.lst:645] N_GEN 0669 КОМАНДА 00 042 0010  СЧИ   М10
// [dmlmb.be:599] сбросить бит защиты для листа
// [dmlmb.be:600] обновить защиту (лист открыт)
// [PROVENANCE] lst-code PROVED  OBJECT 1000004000420010
    emit_word(W_0240, f);
    // --- WORD 0241 @ 064361 ---
// [FROM-LST dmlmb.lst:646] N_GEN 0670 КОМАНДА 00 011 0000  И     Е2Е1
// [FROM-LST dmlmb.lst:647] N_GEN 0671 КОМАНДА 00 040 0007  УИ    М7
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [dmlmb.be:601] взять номер листа
// [dmlmb.be:602] выделить младшие 2 бита (столбец приписки)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051300400007
    emit_word(W_0241, f);
    // --- WORD 0242 @ 064362 ---
// [FROM-LST dmlmb.lst:648] N_GEN 0672 КОМАНДА 00 042 0010  СЧИ   М10
// [FROM-LST dmlmb.lst:649] N_GEN 0673 КОМАНДА 00 036 0102  СДА   64+2
// [dmlmb.be:603] М7 = номер столбца КОПРП
// [PROVENANCE] lst-code PROVED  OBJECT 0042001000360102
    emit_word(W_0242, f);
    // --- WORD 0243 @ 064363 ---
// [FROM-LST dmlmb.lst:650] N_GEN 0674 КОМАНДА 00 012 0000  НТЖ   Е3П1
// [FROM-LST dmlmb.lst:651] N_GEN 0675 КОМАНДА 00 040 0004  УИ    М4
// [N2] L: +ДИСП70/П7=001163 +extra 20000
// [dmlmb.be:605] сдвинуть вправо на 2 (строка приписки)
// [dmlmb.be:606] инвертировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012116300400004
    emit_word(W_0243, f);
    // --- WORD 0244 @ 064364 ---
// [FROM-LST dmlmb.lst:652] N_GEN 0676 КОМАНДА 02 045 0004  СЛИ   М4(М2)
// [FROM-LST dmlmb.lst:653] N_GEN 0677 КОМАНДА 17 010 0000  СЧ    ЯЛИС(М17)
// [N2] R: +ДИСП70/ЯЛИС=003202 +extra 00000
// [dmlmb.be:607] М4 = номер строки КОПРП
// [dmlmb.be:608] адрес в 24-м слове ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1045000474103202
    emit_word(W_0244, f);
    // --- WORD 0245 @ 064365 ---
// [FROM-LST dmlmb.lst:654] N_GEN 0678 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST dmlmb.lst:655] N_GEN 0679 КОМАНДА 07 021 0000  РЗБ   ПРИП(М7)
// [N2] R: +ДИСП70/ПРИП=002033 +extra 10000
// [dmlmb.be:609] загрузить адрес листа
// [dmlmb.be:610] сдвинуть влево на 2 (подготовка к приписке)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007634212033
    emit_word(W_0245, f);
    // --- WORD 0246 @ 064366 ---
// [FROM-LST dmlmb.lst:656] N_GEN 0680 КОМАНДА 04 015 0030  ИЛИ   24(М4)
// [FROM-LST dmlmb.lst:657] N_GEN 0681 КОМАНДА 04 000 0030  ЗП    24(М4)
// [dmlmb.be:611] разобрать по маске приписки для столбца
// [dmlmb.be:612] добавить к 24-му слову
// [PROVENANCE] lst-code PROVED  OBJECT 2015003020000030
    emit_word(W_0246, f);
    // === SECTION: ЛИСТ57 ===
    // --- WORD 0247 @ 064367 ---
// [FROM-LST dmlmb.lst:658] N_GEN 0682 КОМАНДА 17 35 64373 ЛИСТ57 ПИНО ДМБ(М17)
// [FROM-LST dmlmb.lst:659] N_GEN 0683 КОМАНДА 15 24 77777  УИА   -П(М15)
// [dmlmb.be:613] обновить приписку (лист возвращён)
// [dmlmb.be:614] если МБ (М17≠0) – к ДМБ
// [PROVENANCE] lst-code PROVED  OBJECT 7756437366477777
    emit_word(W_0247, f);
    // === SECTION: ПРНС ===
    // --- WORD 0248 @ 064370 ---
// [FROM-LST dmlmb.lst:660] N_GEN 0684 КОМАНДА 15 010 0000 ПРНС СЧ ШКОМЛ+П(М15)
// [FROM-LST dmlmb.lst:661] N_GEN 0685 КОМАНДА 15 015 0000  ИЛИ   ШКМЛ+П(М15)
// [N2] L: +ДИСП70/ШКОМЛ=003406 +literal 00001 +extra 00000
// [N2] R: +ДИСП70/ШКМЛ=003404 +literal 00001 +extra 50000
// [dmlmb.be:615] для МЛ: М15 = -П (счётчик циклов)
// [dmlmb.be:616] загрузить отложенные обмены МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410340764153405
    emit_word(W_0248, f);
    // --- WORD 0249 @ 064371 ---
// [FROM-LST dmlmb.lst:662] N_GEN 0686 КОМАНДА 15 000 0000  ЗП    ШКМЛ+П(М15)
// [FROM-LST dmlmb.lst:663] N_GEN 0687 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: +ДИСП70/ШКМЛ=003404 +literal 00001 +extra 00000
// [dmlmb.be:617] добавить готовые к обмену
// [dmlmb.be:618] активировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400340500100000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 064372 ---
// [FROM-LST dmlmb.lst:666] N_GEN 0688 КОМАНДА 15 000 0000  ЗП    ШКОМЛ+П(М15)
// [FROM-LST dmlmb.lst:667] N_GEN 0689 КОМАНДА 15 37 64370  ЦИКЛ  ПРНС(М15)
// [N2] L: +ДИСП70/ШКОМЛ=003406 +literal 00001 +extra 00000
// [dmlmb.be:620] обнулить отложенные
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400340767764370
    emit_word(W_0250, f);
    // === SECTION: ДМБ ===
    // --- WORD 0251 @ 064373 ---
// [FROM-LST dmlmb.lst:668] N_GEN 0690 КОМАНДА 00 010 0000  ДМБ    СЧ    ШКОБМ
// [FROM-LST dmlmb.lst:669] N_GEN 0691 КОМАНДА 00 015 0000  ИЛИ   ШСЗПСЧ
// [N2] L: +ДИСП70/ШКОБМ=002651 +extra 00000
// [N2] R: +ДИСП70/ШСЗПСЧ=001344 +extra 50000
// [dmlmb.be:621] цикл
// [dmlmb.be:622] для МБ: загрузить отложенные обмены МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010265100151344
    emit_word(W_0251, f);
    // --- WORD 0252 @ 064374 ---
// [FROM-LST dmlmb.lst:671] N_GEN 0692 КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067117760
    emit_word(W_0252, f);
    // --- WORD 0253 @ 064375 ---
// [FROM-LST dmlmb.lst:672] N_GEN 0693 КОМАНДА 00 010 0000  СЧ    ШЗЗПСЧ
// [FROM-LST dmlmb.lst:673] N_GEN 0694 КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
// [N2] L: +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
// [N2] R: +ВИСП/ВШГП=017762 +extra 00000
// [dmlmb.be:623] добавить шкалу задержек
// [dmlmb.be:624] активировать системные задачи
// [dmlmb.be:625] загрузить шкалу задержек
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134367117762
    emit_word(W_0253, f);
    // --- WORD 0254 @ 064376 ---
// [FROM-LST dmlmb.lst:674] N_GEN 0695 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST dmlmb.lst:675] N_GEN 0696 КОМАНДА 00 000 0000  ЗП    ШЗЗПСЧ
// [N2] R: +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
// [dmlmb.be:626] активировать пользовательские задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000000001343
    emit_word(W_0254, f);
    // --- WORD 0255 @ 064377 ---
// [FROM-LST dmlmb.lst:676] N_GEN 0697 КОМАНДА 00 000 0000  ЗП    ШСЗПСЧ
// [FROM-LST dmlmb.lst:677] N_GEN 0698 КОМАНДА 00 000 0000  ЗП    ШКОБМ
// [N2] L: +ДИСП70/ШСЗПСЧ=001344 +extra 00000
// [N2] R: +ДИСП70/ШКОБМ=002651 +extra 00000
// [dmlmb.be:628] обнулить шкалу задержек
// [dmlmb.be:629] обнулить системную шкалу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000134400002651
    emit_word(W_0255, f);
    // --- WORD 0256 @ 064400 ---
// [FROM-LST dmlmb.lst:678] N_GEN 0699 КОМАНДА 16 044 0007  УИИ   М7(М16)
// [FROM-LST dmlmb.lst:679] N_GEN 0700 КОМАНДА 17 044 0004  УИИ   М4(М17)
// [dmlmb.be:630] обнулить отложенные обмены МБ
// [dmlmb.be:631] сохранить М16 в М7
// [PROVENANCE] lst-code PROVED  OBJECT 7044000774440004
    emit_word(W_0256, f);
    // --- WORD 0257 @ 064401 ---
// [FROM-LST dmlmb.lst:680] N_GEN 0701 КОМАНДА 00 042 0012  СЧИ   М12
// [FROM-LST dmlmb.lst:681] N_GEN 0702 КОМАНДА 00 015 0125  ИЛИ   Е30
// [dmlmb.be:632] сохранить М17 в М4
// [dmlmb.be:633] взять номер задачи
// [PROVENANCE] lst-code PROVED  OBJECT 0042001200150125
    emit_word(W_0257, f);
    // --- WORD 0258 @ 064402 ---
// [FROM-LST dmlmb.lst:683] N_GEN 0703 КОМАНДА 16 31  0000  ПВ    ЗАПВЕТ(М16)
// [N2] R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0258, f);
    // --- WORD 0259 @ 064403 ---
// [FROM-LST dmlmb.lst:684] N_GEN 0704 КОМАНДА 07 044 0016  УИИ   М16(М7)
// [FROM-LST dmlmb.lst:685] N_GEN 0705 КОМАНДА 04 044 0017  УИИ   М17(М4)
// [dmlmb.be:634] добавить код события (обмен завершён)
// [dmlmb.be:635] установить событие для задачи
// [dmlmb.be:636] восстановить М16
// [PROVENANCE] lst-code PROVED  OBJECT 3444001620440017
    emit_word(W_0259, f);
    // --- WORD 0260 @ 064404 ---
// [FROM-LST dmlmb.lst:686] N_GEN 0706 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST dmlmb.lst:687] N_GEN 0707 КОМАНДА 02 34 64423  ПИО   СНЗК3(М2)
// [dmlmb.be:637] восстановить М17
// [dmlmb.be:638] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000313464423
    emit_word(W_0260, f);
    // --- WORD 0261 @ 064405 ---
// [FROM-LST dmlmb.lst:688] N_GEN 0708 КОМАНДА 12 010 0000  СЧ    ТУСП-1(М12)
// [FROM-LST dmlmb.lst:689] N_GEN 0709 КОМАНДА 00 011 0117  И     Е36
// [N2] L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [dmlmb.be:639] если М2=0 (окончание обмена) – к СНЗК3
// [dmlmb.be:640] загрузить ТУСП задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010222200110117
    emit_word(W_0261, f);
    // --- WORD 0262 @ 064406 ---
// [FROM-LST dmlmb.lst:690] N_GEN 0710 КОМАНДА 00 26 64423  ПО    СНЗК3
// [FROM-LST dmlmb.lst:691] N_GEN 0711 КОМАНДА 00 042 0010  СЧИ   М10
// [dmlmb.be:641] проверить бит 36 (закрыта по обмену?)
// [dmlmb.be:642] если нет – к СНЗК3
// [PROVENANCE] lst-code PROVED  OBJECT 0266442300420010
    emit_word(W_0262, f);
    // --- WORD 0263 @ 064407 ---
// [FROM-LST dmlmb.lst:692] N_GEN 0712 КОМАНДА 00 036 0051  СДА   64-23
// [FROM-LST dmlmb.lst:693] N_GEN 0713 КОМАНДА 17 000 0000  ЗП    РЯО(М17)
// [N2] R: +ДИСП70/РЯО=000614 +extra 00000
// [dmlmb.be:643] взять номер листа
// [dmlmb.be:644] сдвинуть для сравнения
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036005174000614
    emit_word(W_0263, f);
    // --- WORD 0264 @ 064410 ---
// [FROM-LST dmlmb.lst:694] N_GEN 0714 КОМАНДА 12 012 0000  НТЖ   ТУСП-1(М12)
// [FROM-LST dmlmb.lst:695] N_GEN 0715 КОМАНДА 00 011 0000  И     Е35П24
// [N2] L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
// [N2] R: +ДИСП70/Е35П24=002071 +extra 10000
// [dmlmb.be:645] сохранить в РЯО
// [dmlmb.be:646] сравнить с ТУСП задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 5012222200112071
    emit_word(W_0264, f);
    // --- WORD 0265 @ 064411 ---
// [FROM-LST dmlmb.lst:696] N_GEN 0716 КОМАНДА 00 27 64423  ПЕ    СНЗК3
// [dmlmb.be:647] выделить поле ожидаемой страницы
// [dmlmb.be:648] если ждёт другую – к СНЗК3
// [PROVENANCE] lst-code PROVED  OBJECT 0276442302200000
    emit_word(W_0265, f);
    // === SECTION: СНЗК1А ===
    // --- WORD 0266 @ 064412 ---
// [FROM-LST dmlmb.lst:698] N_GEN 0717 КОМАНДА 00 010 0117  СНЗК1А СЧ    Е36
// [FROM-LST dmlmb.lst:699] N_GEN 0718 КОМАНДА 17 015 0000  ИЛИ   РЯО(М17)
// [N2] R: +ДИСП70/РЯО=000614 +extra 50000
// [dmlmb.be:649] загрузить бит 36
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010011774150614
    emit_word(W_0266, f);
    // --- WORD 0267 @ 064413 ---
// [FROM-LST dmlmb.lst:700] N_GEN 0719 КОМАНДА 12 012 0000  НТЖ   ТУСП-1(М12)
// [FROM-LST dmlmb.lst:701] N_GEN 0720 КОМАНДА 12 000 0000  ЗП    ТУСП-1(М12)
// [N2] L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 20000
// [N2] R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [dmlmb.be:650] добавить к РЯО
// [dmlmb.be:651] сбросить в ТУСП задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 5012222250002222
    emit_word(W_0267, f);
    // === SECTION: СНЗК1 ===
    // --- WORD 0268 @ 064414 ---
// [FROM-LST dmlmb.lst:702] N_GEN 0721 КОМАНДА 00 24 02003  СНЗК1  УИА   ’2003’
// [FROM-LST dmlmb.lst:703] N_GEN 0722 КОМАНДА 10 24 64417  УИА   ОТКРШГ(М10)
// [dmlmb.be:652] обновить (снятие блокировки)
// [dmlmb.be:653] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200342464417
    emit_word(W_0268, f);
    // --- WORD 0269 @ 064415 ---
// [FROM-LST dmlmb.lst:704] N_GEN 0723 КОМАНДА 17 35 64427  ПИНО  ГАШТАБ(М17)
// [FROM-LST dmlmb.lst:705] N_GEN 0724 КОМАНДА 00 010 0000  СЧ    ЯКУС
// [N2] R: +ДИСП70/ЯКУС=001340 +extra 00000
// [dmlmb.be:654] М10 = адрес ОТКРШГ
// [dmlmb.be:655] если МБ (М17≠0) – к ГАШТАБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7756442700101340
    emit_word(W_0269, f);
    // --- WORD 0270 @ 064416 ---
// [FROM-LST dmlmb.lst:706] N_GEN 0725 КОМАНДА 00 011 0161  И     Е2
// [FROM-LST dmlmb.lst:707] N_GEN 0726 КОМАНДА 00 27 64425  ПЕ    СНЗК2
// [dmlmb.be:656] для МЛ: загрузить КУС
// [dmlmb.be:657] проверить бит 2 (подвод без ответа?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016102764425
    emit_word(W_0270, f);
    // === SECTION: ОТКРШГ ===
    // --- WORD 0271 @ 064417 ---
// [FROM-LST dmlmb.lst:708] N_GEN 0727 КОМАНДА 17 010 0000 ОТКРШГ СЧ ЯКУС(М17)
// [FROM-LST dmlmb.lst:709] N_GEN 0728 КОМАНДА 00 011 0000  И     ЕФ
// [N2] L: +ДИСП70/ЯКУС=001340 +extra 00000
// [N2] R: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:658] если да – к СНЗК2
// [dmlmb.be:659] загрузить КУС (из ЯКУС для МЛ/МБ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410134000110142
    emit_word(W_0271, f);
    // --- WORD 0272 @ 064420 ---
// [FROM-LST dmlmb.lst:710] N_GEN 0729 КОМАНДА 15 24 64425  УИА   СНЗК2(М15)
// [FROM-LST dmlmb.lst:711] N_GEN 0730 КОМАНДА 10 24  0000  УИА   ВШГ(М10)
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [dmlmb.be:660] проверить флаг "физический"
// [dmlmb.be:661] адрес возврата = СНЗК2
// [PROVENANCE] lst-reloc TESTED  OBJECT 6646442542417760
    emit_word(W_0272, f);
    // --- WORD 0273 @ 064421 ---
// [FROM-LST dmlmb.lst:712] N_GEN 0731 КОМАНДА 00 27 64422  ПЕ    СНЯТЬ
// [FROM-LST dmlmb.lst:713] N_GEN 0732 КОМАНДА 10 24  0000  УИА   ВШГП(М10)
// [N2] R: +ВИСП/ВШГП=017762 +extra 00000
// [dmlmb.be:662] М10 = адрес ВШГ (системная готовность)
// [dmlmb.be:663] если физический – к СНЯТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276442242417762
    emit_word(W_0273, f);
    // === SECTION: СНЯТЬ ===
    // --- WORD 0274 @ 064422 ---
// [FROM-LST dmlmb.lst:714] N_GEN 0733 КОМАНДА 12 010 0102 СНЯТЬ СЧ Е48-1(М12)
// [FROM-LST dmlmb.lst:715] N_GEN 0734 КОМАНДА 10 30 00000  ПБ    (М10)
// [dmlmb.be:664] иначе М10 = адрес ВШГП (польз.)
// [dmlmb.be:665] маска задачи
// [PROVENANCE] lst-code PROVED  OBJECT 5010010243000000
    emit_word(W_0274, f);
    // === SECTION: СНЗК3 ===
    // --- WORD 0275 @ 064423 ---
// [FROM-LST dmlmb.lst:716] N_GEN 0735 КОМАНДА 17 010 0000 СНЗК3 СЧ ЯКУС(М17)
// [FROM-LST dmlmb.lst:717] N_GEN 0736 КОМАНДА 17 35 64426  ПИНО  СНЗК4(М17)
// [N2] L: +ДИСП70/ЯКУС=001340 +extra 00000
// [dmlmb.be:666] вызов ВШГ или ВШГП
// [dmlmb.be:667] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410134077564426
    emit_word(W_0275, f);
    // --- WORD 0276 @ 064424 ---
// [FROM-LST dmlmb.lst:718] N_GEN 0737 КОМАНДА 00 011 0160  И     Е3
// [FROM-LST dmlmb.lst:719] N_GEN 0738 КОМАНДА 00 27 64414  ПЕ    СНЗК1
// [dmlmb.be:668] если МБ (М17≠0) – к СНЗК4
// [dmlmb.be:669] для МЛ: проверить бит 3 (тест?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016002764414
    emit_word(W_0276, f);
    // === SECTION: СНЗК2 ===
    // --- WORD 0277 @ 064425 ---
// [FROM-LST dmlmb.lst:720] N_GEN 0739 КОМАНДА 17 010 0000 СНЗК2 СЧ ЯКУС(М17)
// [FROM-LST dmlmb.lst:721] N_GEN 0740 КОМАНДА 05 30 00000  ПБ    (М5)
// [N2] L: +ДИСП70/ЯКУС=001340 +extra 00000
// [dmlmb.be:670] если тест – к СНЗК1
// [dmlmb.be:671] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410134027000000
    emit_word(W_0277, f);
    // === SECTION: СНЗК4 ===
    // --- WORD 0278 @ 064426 ---
// [FROM-LST dmlmb.lst:722] N_GEN 0741 КОМАНДА 10 24 64425 СНЗК4 УИА СНЗК2(М10)
// [dmlmb.be:672] возврат
// [dmlmb.be:673] М10 = адрес СНЗК2
// [PROVENANCE] lst-code PROVED  OBJECT 4246442502200000
    emit_word(W_0278, f);
    // === SECTION: ГАШТАБ ===
    // --- WORD 0279 @ 064427 ---
// [FROM-LST dmlmb.lst:724] N_GEN 0742 КОМАНДА 00 010 0000  ГАШТАБ СЧ    ТАБОШ
// [FROM-LST dmlmb.lst:725] N_GEN 0743 КОМАНДА 10 26 00000  ПО    (М10)
// [N2] L: +ДИСП70/ТАБОШ=001140 +extra 00000
// [dmlmb.be:674] загрузить таблицу ошибок МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010114042600000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 064430 ---
// [FROM-LST dmlmb.lst:726] N_GEN 0744 КОМАНДА 00 010 0000  СЧ    ЯКУСМБ
// [FROM-LST dmlmb.lst:727] N_GEN 0745 КОМАНДА 00 020 0000  СБР   НМБТР
// [N2] L: +ДИСП70/ЯКУСМБ=001341 +extra 00000
// [N2] R: +ДИСП70/НМБТР=001774 +extra 00000
// [dmlmb.be:675] возврат
// [dmlmb.be:676] загрузить КУС МБ снятого заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134100201774
    emit_word(W_0280, f);
    // --- WORD 0281 @ 064431 ---
// [FROM-LST dmlmb.lst:728] N_GEN 0746 КОМАНДА 00 036 0145  СДА   64+37
// [FROM-LST dmlmb.lst:731] N_GEN 0747 КОМАНДА 00 012 0000  НТЖ   ТАБОШ
// [N2] R: +ДИСП70/ТАБОШ=001140 +extra 20000
// [dmlmb.be:677] сбросить поле НМБТР
// [dmlmb.be:678] тракт
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036014500121140
    emit_word(W_0281, f);
    // --- WORD 0282 @ 064432 ---
// [FROM-LST dmlmb.lst:732] N_GEN 0748 КОМАНДА 00 011 0000  И     П3777
// [FROM-LST dmlmb.lst:733] N_GEN 0749 КОМАНДА 10 27 00000  ПЕ    (М10)
// [N2] L: +ДИСП70/П3777=000164 +extra 10000
// [dmlmb.be:679] сравнить с таблицей ошибок
// [dmlmb.be:680] по маске
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016442700000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 064433 ---
// [FROM-LST dmlmb.lst:734] N_GEN 0750 КОМАНДА 00 000 0000  ЗП    ТАБОШ
// [FROM-LST dmlmb.lst:735] N_GEN 0751 КОМАНДА 10 30 00000  ПБ    (М10)
// [N2] L: +ДИСП70/ТАБОШ=001140 +extra 00000
// [dmlmb.be:681] возврат
// [dmlmb.be:682] иначе сбросить ошибку (очистить ТАБОШ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000114043000000
    emit_word(W_0283, f);
    // === SECTION: ПСЧБЧ ===
    // --- WORD 0284 @ 064434 ---
// [FROM-LST dmlmb.lst:743] N_GEN 0759 КОМАНДА 15 24 00003  ПСЧБЧ  УИА   3(М15)
// [FROM-LST dmlmb.lst:744] N_GEN 0760 КОМАНДА 00 30 65635  ПБ    ПСЧБО
// [dmlmb.be:683] возврат
// [dmlmb.be:687] ПСЧБЧ – ОБРАБОТКА ОШИБКИ СЛУЖЕБНЫХ СЛОВ МБ.
// [dmlmb.be:688] УСТАНАВЛИВАЕТ КОД ОШИБКИ 3 И ПЕРЕХОДИТ К ПСЧБО.
// [dmlmb.be:689] ВХОД: М15 – КОД ОШИБКИ (3).
// [dmlmb.be:690] ИСПОЛЬЗУЕТ: М10, М11, М12, М13, М16.
// [dmlmb.be:691] М15 = 3 (код ошибки: неверные сл.слова)
// [PROVENANCE] lst-code PROVED  OBJECT 6640000303065635
    emit_word(W_0284, f);
    // === SECTION: ПСЧБМ ===
    // --- WORD 0285 @ 064435 ---
// [FROM-LST dmlmb.lst:749] N_GEN 0765 КОМАНДА 15 24 00002  ПСЧБМ  УИА   2(М15)
// [FROM-LST dmlmb.lst:750] N_GEN 0766 КОМАНДА 00 30 65635  ПБ    ПСЧБО
// [dmlmb.be:692] переход к общей обработке ошибок
// [dmlmb.be:695] ПСЧБМ – ОБРАБОТКА ОШИБКИ КОНТРОЛЬНОЙ СУММЫ МБ.
// [dmlmb.be:696] УСТАНАВЛИВАЕТ КОД ОШИБКИ 2 И ПЕРЕХОДИТ К ПСЧБО.
// [dmlmb.be:697] М15 = 2 (код ошибки: неверная КС)
// [PROVENANCE] lst-code PROVED  OBJECT 6640000203065635
    emit_word(W_0285, f);
    // === SECTION: ПСЧББ ===
    // --- WORD 0286 @ 064436 ---
// [FROM-LST dmlmb.lst:762] N_GEN 0778 КОМАНДА 00 26 64437  ПСЧББ  ПО    ПСЧББ1
// [FROM-LST dmlmb.lst:763] N_GEN 0779 КОМАНДА 00 010 0156  СЧ    Е5
// [dmlmb.be:701] ПСЧББ – ВХОД ПРИ НАЛИЧИИ ПРИЗНАКА НЕ НУЛЯ В
// [dmlmb.be:702] ЯЧЕЙКЕ С КЧ (КОНТРОЛЬНОЕ ЧТЕНИЕ). АНАЛИЗИРУЕТ
// [dmlmb.be:703] СИТУАЦИЮ И ПРИ НЕОБХОДИМОСТИ ФОРМИРУЕТ ЗАПРОС
// [dmlmb.be:704] НА КЧ ИЛИ ПОВТОРНЫЙ ОБМЕН.
// [dmlmb.be:705] ВХОД: СМ – ПРИЗНАК (ЕСЛИ 0, ТО ПСЧББ1),
// [dmlmb.be:706] М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:707] КУС1Б-1(М16) – КУС ОБМЕНА,
// [dmlmb.be:708] ЛИС1Б-1(М16) – АДРЕС БУФЕРА.
// [dmlmb.be:709] ИСПОЛЬЗУЕТ: М4, М5, М6, М12, М15, М33.
// [dmlmb.be:710] если СМ=0 – к ПСЧББ1 (обнулить СМ)
// [PROVENANCE] lst-code PROVED  OBJECT 0266443700100156
    emit_word(W_0286, f);
    // === SECTION: ПСЧББ1 ===
    // --- WORD 0287 @ 064437 ---
// [FROM-LST dmlmb.lst:764] N_GEN 0780 КОМАНДА 00 000 0000  ПСЧББ1 ЗП    РЯОМБ
// [FROM-LST dmlmb.lst:765] N_GEN 0781 КОМАНДА 00 010 0000  СЧ    И16
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [N2] R: +ДИСП70/И16=002217 +extra 00000
// [dmlmb.be:711] иначе загрузить 5 (признак "есть КЧ"?)
// [dmlmb.be:712] сохранить признак в РЯОМБ (не 0 – ошибка КЧ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061500102217
    emit_word(W_0287, f);
    // --- WORD 0288 @ 064440 ---
// [FROM-LST dmlmb.lst:766] N_GEN 0782 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST dmlmb.lst:767] N_GEN 0783 КОМАНДА 15 24 00001  УИА   1(М15)
// [dmlmb.be:713] загрузить сохранённый М16
// [dmlmb.be:714] восстановить М16 (номер направления)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001666400001
    emit_word(W_0288, f);
    // --- WORD 0289 @ 064441 ---
// [FROM-LST dmlmb.lst:768] N_GEN 0784 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:769] N_GEN 0785 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:715] М15 = 1 (код ошибки: ошибка КЧ)
// [dmlmb.be:716] загрузить КУС обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110141
    emit_word(W_0289, f);
    // --- WORD 0290 @ 064442 ---
// [FROM-LST dmlmb.lst:770] N_GEN 0786 КОМАНДА 00 27 65635  ПЕ    ПСЧБО
// [FROM-LST dmlmb.lst:772] N_GEN 0788 КОМАНДА 00 042 0033  СЧИ   М33
// [dmlmb.be:717] проверить бит чтения
// [dmlmb.be:718] если чтение – сразу к обработке ошибки (ПСЧБО)
// [dmlmb.be:719] КЧ на запись: формирование запроса на контрольное чтение
// [PROVENANCE] lst-code PROVED  OBJECT 0276563500420033
    emit_word(W_0290, f);
    // --- WORD 0291 @ 064443 ---
// [FROM-LST dmlmb.lst:773] N_GEN 0789 КОМАНДА 00 000 0000  ЗП    СМ
// [FROM-LST dmlmb.lst:774] N_GEN 0790 КОМАНДА 10 24 64447  УИА   МС(М10)
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [dmlmb.be:720] загрузить адрес возврата (М33)
// [dmlmb.be:721] сохранить в СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221342464447
    emit_word(W_0291, f);
    // --- WORD 0292 @ 064444 ---
// [FROM-LST dmlmb.lst:775] N_GEN 0791 КОМАНДА 00 042 0010  СЧИ   М10
// [FROM-LST dmlmb.lst:776] N_GEN 0792 КОМАНДА 00 006 0000  ВЧОБ  СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 60000
// [dmlmb.be:722] М10 = адрес МС (начало цикла проверки)
// [dmlmb.be:723] вычислить смещение до текущей позиции
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001000062213
    emit_word(W_0292, f);
    // --- WORD 0293 @ 064445 ---
// [FROM-LST dmlmb.lst:777] N_GEN 0793 КОМАНДА 00 036 0101  СДА   64+1
// [FROM-LST dmlmb.lst:778] N_GEN 0794 КОМАНДА 00 26 64452  ПО    МСУ
// [dmlmb.be:724] обратное вычитание
// [dmlmb.be:725] сдвиг вправо на 1 (определение направления?)
// [PROVENANCE] lst-code PROVED  OBJECT 0036010102664452
    emit_word(W_0293, f);
    // --- WORD 0294 @ 064446 ---
// [FROM-LST dmlmb.lst:780] N_GEN 0796 КОМАНДА 04 24 77401  УИА   -255(М4)
// [FROM-LST dmlmb.lst:781] N_GEN 0797 КОМАНДА 00 24 00000  УИА   0
// [dmlmb.be:726] если результат 0 – переход к МСУ
// [dmlmb.be:727] Цикл проверки: если есть несовпадение, повторить контрольное
// суммирование
// [dmlmb.be:728] М4 = -255 (счётчик цикла)
// [PROVENANCE] lst-code PROVED  OBJECT 2247740102400000
    emit_word(W_0294, f);
    // === SECTION: МС ===
    // --- WORD 0295 @ 064447 ---
// [FROM-LST dmlmb.lst:782] N_GEN 0798 КОМАНДА 06 22 00000  МС     МОДА  (М6)
// [FROM-LST dmlmb.lst:783] N_GEN 0799 КОМАНДА 04 010 0377  СЧ    255(М4)
// [dmlmb.be:729] обнулить аккумулятор
// [dmlmb.be:730] модификация по адресу буфера (М6)
// [PROVENANCE] lst-code PROVED  OBJECT 3220000020100377
    emit_word(W_0295, f);
    // --- WORD 0296 @ 064450 ---
// [FROM-LST dmlmb.lst:784] N_GEN 0800 КОМАНДА 00 040 0000  УИ    0
// [FROM-LST dmlmb.lst:785] N_GEN 0801 КОМАНДА 04 37 64447  ЦИКЛ  МС(М4)
// [dmlmb.be:731] прочитать слово из буфера
// [dmlmb.be:732] записать 0? (проверка/очистка?)
// [PROVENANCE] lst-code PROVED  OBJECT 0040000023764447
    emit_word(W_0296, f);
    // --- WORD 0297 @ 064451 ---
// [FROM-LST dmlmb.lst:786] N_GEN 0802 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST dmlmb.lst:787] N_GEN 0803 КОМАНДА 00 30 64147  ПБ    КСМ1
// [dmlmb.be:733] цикл по 256 словам
// [dmlmb.be:734] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200303064147
    emit_word(W_0297, f);
    // === SECTION: МСУ ===
    // --- WORD 0298 @ 064452 ---
// [FROM-LST dmlmb.lst:788] N_GEN 0804 КОМАНДА 16 010 0000 МСУ СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:789] N_GEN 0805 КОМАНДА 15 24 00004  УИА   4(М15)
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:735] перейти к повторному КС (формирование новой КС)
// [dmlmb.be:736] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210266400004
    emit_word(W_0298, f);
    // --- WORD 0299 @ 064453 ---
// [FROM-LST dmlmb.lst:790] N_GEN 0806 КОМАНДА 00 011 0000  И     ЕФ
// [FROM-LST dmlmb.lst:791] N_GEN 0807 КОМАНДА 00 27 64510  ПЕ    ЗАККАЧ
// [N2] L: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:737] М15 = 4 (код ошибки: ошибка на физическом обмене?)
// [dmlmb.be:738] проверить флаг "физический обмен"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011014202764510
    emit_word(W_0299, f);
    // === SECTION: ПСЧББ2 ===
    // --- WORD 0300 @ 064454 ---
// [FROM-LST dmlmb.lst:792] N_GEN 0808 КОМАНДА 04 045 0006  ПСЧББ2 СЛИ   М6(М4)
// [FROM-LST dmlmb.lst:793] N_GEN 0809 КОМАНДА 06 25 76377  СЛИА  255-1024(М6)
// [dmlmb.be:739] если да – переход к завершению качки
// [dmlmb.be:740] скорректировать адрес буфера
// [PROVENANCE] lst-code PROVED  OBJECT 2045000632576377
    emit_word(W_0300, f);
    // --- WORD 0301 @ 064455 ---
// [FROM-LST dmlmb.lst:796] N_GEN 0810 КОМАНДА 00 042 0006  СЧИ   М6
// [FROM-LST dmlmb.lst:797] N_GEN 0811 КОМАНДА 00 036 0044  СДА   64-28
// [dmlmb.be:741] вычислить адрес сбойного слова внутри листа
// [dmlmb.be:742] загрузить адрес
// [PROVENANCE] lst-code PROVED  OBJECT 0042000600360044
    emit_word(W_0301, f);
    // --- WORD 0302 @ 064456 ---
// [FROM-LST dmlmb.lst:798] N_GEN 0812 КОМАНДА 00 015 0000  ИЛИ   РЯОМБ
// [FROM-LST dmlmb.lst:799] N_GEN 0813 КОМАНДА 00 000 0000  ЗП    ЯЧКЧМБ
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 50000
// [N2] R: +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
// [dmlmb.be:743] сдвинуть в поле адреса
// [dmlmb.be:744] добавить признак ошибки КЧ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015061500002067
    emit_word(W_0302, f);
    // --- WORD 0303 @ 064457 ---
// [FROM-LST dmlmb.lst:800] N_GEN 0814 КОМАНДА 16 010 0000  СЧ    ЛИС1Б-1(М16)
// [FROM-LST dmlmb.lst:801] N_GEN 0815 КОМАНДА 00 011 0000  И     Е48П37
// [N2] L: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е48П37=000225 +extra 10000
// [dmlmb.be:745] сохранить в ячейке ЯЧКЧМБ
// [dmlmb.be:746] загрузить адрес листа (старшие разряды)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010322300110225
    emit_word(W_0303, f);
    // --- WORD 0304 @ 064460 ---
// [FROM-LST dmlmb.lst:802] N_GEN 0816 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST dmlmb.lst:803] N_GEN 0817 КОМАНДА 00 015 0000  ИЛИ   ЯЧКЧМБ
// [N2] R: +ДИСП70/ЯЧКЧМБ=002067 +extra 50000
// [dmlmb.be:747] абзац)
// [dmlmb.be:748] сдвинуть в нужную позицию
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007600152067
    emit_word(W_0304, f);
    // --- WORD 0305 @ 064461 ---
// [FROM-LST dmlmb.lst:804] N_GEN 0818 КОМАНДА 00 000 0000  ЗП    ЯЧКЧМБ
// [FROM-LST dmlmb.lst:805] N_GEN 0819 КОМАНДА 00 010 0000  СЧ    ЯЧКЧ
// [N2] L: +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
// [N2] R: +ДИСП70/ЯЧКЧ=001530 +extra 00000
// [dmlmb.be:749] объединить с адресом сбойного слова
// [dmlmb.be:750] обновить ЯЧКЧМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000206700101530
    emit_word(W_0305, f);
    // --- WORD 0306 @ 064462 ---
// [FROM-LST dmlmb.lst:806] N_GEN 0820 КОМАНДА 00 011 0000  И     П17
// [FROM-LST dmlmb.lst:807] N_GEN 0821 КОМАНДА 00 015 0000  ИЛИ   ЯЧКЧМБ
// [N2] L: +ДИСП70/П17=000436 +extra 10000
// [N2] R: +ДИСП70/ЯЧКЧМБ=002067 +extra 50000
// [dmlmb.be:751] загрузить ячейку ключа КЧ
// [dmlmb.be:752] выделить вид КЧ и номер МОЗУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011043600152067
    emit_word(W_0306, f);
    // --- WORD 0307 @ 064463 ---
// [FROM-LST dmlmb.lst:808] N_GEN 0822 КОМАНДА 00 000 0000  ЗП    ЯЧКЧМБ
// [FROM-LST dmlmb.lst:809] N_GEN 0823 КОМАНДА 00 010 0154  СЧ    Е7
// [N2] L: +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
// [dmlmb.be:753] добавить к адресной информации
// [dmlmb.be:754] сохранить полную информацию для КЧ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000206700100154
    emit_word(W_0307, f);
    // --- WORD 0308 @ 064464 ---
// [FROM-LST dmlmb.lst:810] N_GEN 0824 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// [FROM-LST dmlmb.lst:811] N_GEN 0825 КОМАНДА 00 000 0000  ЗП    ШКИВ
// [N2] L: +ДИСП70/ШКИВ=002077 +extra 50000
// [N2] R: +ДИСП70/ШКИВ=002077 +extra 00000
// [dmlmb.be:755] загрузить бит 7 (запрос на КЧ)
// [dmlmb.be:756] добавить в шкалу инициатив
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015207700002077
    emit_word(W_0308, f);
    // --- WORD 0309 @ 064465 ---
// [FROM-LST dmlmb.lst:812] N_GEN 0826 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST dmlmb.lst:813] N_GEN 0827 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:757] активировать работу КЧ (будет вызван обработчик)
// [dmlmb.be:758] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000370102102
    emit_word(W_0309, f);
    // --- WORD 0310 @ 064466 ---
// [FROM-LST dmlmb.lst:814] N_GEN 0828 КОМАНДА 00 036 0152  СДА   64+42
// [FROM-LST dmlmb.lst:815] N_GEN 0829 КОМАНДА 00 040 0012  УИ    М12
// [dmlmb.be:759] загрузить КУС обмена
// [dmlmb.be:760] выделить номер задачи (43-48рр)
// [PROVENANCE] lst-code PROVED  OBJECT 0036015200400012
    emit_word(W_0310, f);
    // --- WORD 0311 @ 064467 ---
// [FROM-LST dmlmb.lst:816] N_GEN 0830 КОМАНДА 16 010 0000  СЧ    ЛИС1Б-1(М16)
// [FROM-LST dmlmb.lst:817] N_GEN 0831 КОМАНДА 10 31  0000  ПВ    ПРИП1С(М10)
// [N2] L: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ПРИП1С=006347 +extra 00000
// [dmlmb.be:761] М12 = номер задачи
// [dmlmb.be:762] загрузить адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010322343106347
    emit_word(W_0311, f);
    // --- WORD 0312 @ 064470 ---
// [FROM-LST dmlmb.lst:818] N_GEN 0832 КОМАНДА 12 044 0005  УИИ   М5(М12)
// [FROM-LST dmlmb.lst:819] N_GEN 0833 КОМАНДА 00 30 65672  ПБ    ЛАКЛАК
// [dmlmb.be:763] установить приписку для 1-го листа (восстановление)
// [dmlmb.be:764] сохранить номер задачи в М5
// [PROVENANCE] lst-code PROVED  OBJECT 5044000503065672
    emit_word(W_0312, f);
    // === SECTION: ПСЧБЕ ===
    // --- WORD 0313 @ 064471 ---
// [FROM-LST dmlmb.lst:827] N_GEN 0841 КОМАНДА 15 25 77774  ПСЧБЕ  СЛИА  -4(М15)
// [FROM-LST dmlmb.lst:828] N_GEN 0842 КОМАНДА 15 34 64500  ПИО   ПСЧБ(М15)
// [dmlmb.be:765] переход к завершению (очистка листа или фиксация)
// [dmlmb.be:768] ПСЧБЕ – ОБРАБОТКА ПОВТОРНОГО СБОЯ (ПОСЛЕ НЕСКОЛЬКИХ
// [dmlmb.be:769] ПОПЫТОК). ЕСЛИ КОД ОШИБКИ > 4 – ФИКСИРУЕТСЯ ОШИБКА
// [dmlmb.be:770] МОЗУ ИЛИ УВУ. ИНАЧЕ – ПОВТОР ОБМЕНА С ОЧИСТКОЙ ЛИСТА.
// [dmlmb.be:771] ВХОД: М15 – КОД ОШИБКИ (1..4),
// [dmlmb.be:772] М16 – НАПРАВЛЕНИЕ.
// [dmlmb.be:773] уменьшить код ошибки на 4
// [PROVENANCE] lst-code PROVED  OBJECT 6657777467464500
    emit_word(W_0313, f);
    // --- WORD 0314 @ 064472 ---
// [FROM-LST dmlmb.lst:829] N_GEN 0843 КОМАНДА 00 010 0141  СЧ    Е18
// [FROM-LST dmlmb.lst:830] N_GEN 0844 КОМАНДА 00 015 0000  ИЛИ   ТАБЛО
// [N2] R: +ДИСП70/ТАБЛО=002002 +extra 50000
// [dmlmb.be:774] если стал 0 (было 4) – особая обработка
// [dmlmb.be:775] загрузить бит 18 (признак для табло?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010014100152002
    emit_word(W_0314, f);
    // --- WORD 0315 @ 064473 ---
// [FROM-LST dmlmb.lst:831] N_GEN 0845 КОМАНДА 00 000 0000  ЗП    ТАБЛО
// [FROM-LST dmlmb.lst:832] N_GEN 0846 КОМАНДА 00 033 0147  УВВ   ’147’
// [N2] L: +ДИСП70/ТАБЛО=002002 +extra 00000
// [dmlmb.be:776] добавить к табло
// [dmlmb.be:777] обновить табло
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000200200330147
    emit_word(W_0315, f);
    // --- WORD 0316 @ 064474 ---
// [FROM-LST dmlmb.lst:833] N_GEN 0847 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:834] N_GEN 0848 КОМАНДА 00 020 0000  СБР   НАПРМГ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/НАПРМГ=000234 +extra 00000
// [dmlmb.be:778] вывести на табло оператора
// [dmlmb.be:779] загрузить КУС обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200200234
    emit_word(W_0316, f);
    // --- WORD 0317 @ 064475 ---
// [FROM-LST dmlmb.lst:835] N_GEN 0849 КОМАНДА 00 036 0152  СДА   64+42
// [FROM-LST dmlmb.lst:836] N_GEN 0850 КОМАНДА 00 040 0015  УИ    М15
// [dmlmb.be:780] сбросить поле направления (40-42рр)
// [dmlmb.be:781] выделить номер задачи
// [PROVENANCE] lst-code PROVED  OBJECT 0036015200400015
    emit_word(W_0317, f);
    // --- WORD 0318 @ 064476 ---
// [FROM-LST dmlmb.lst:837] N_GEN 0851 КОМАНДА 00 010 0162  СЧ    Е1
// [FROM-LST dmlmb.lst:838] N_GEN 0852 КОМАНДА 15 013 0000  СЛЦ   СТУСТР+2(М15)
// [N2] R: +ДИСП70/СТУСТР=001737 +literal 00002 +extra 30000
// [dmlmb.be:782] М15 = номер задачи
// [dmlmb.be:783] загрузить 1 (инкремент счётчика ошибок)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016264131741
    emit_word(W_0318, f);
    // --- WORD 0319 @ 064477 ---
// [FROM-LST dmlmb.lst:839] N_GEN 0853 КОМАНДА 15 000 0000  ЗП    СТУСТР+2(М15)
// [N2] L: +ДИСП70/СТУСТР=001737 +literal 00002 +extra 00000
// [dmlmb.be:784] добавить к статистике ошибок задачи
// [dmlmb.be:785] обновить счётчик ошибок
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400174102200000
    emit_word(W_0319, f);
    // === SECTION: ПСЧБ ===
    // --- WORD 0320 @ 064500 ---
// [FROM-LST dmlmb.lst:841] N_GEN 0854 КОМАНДА 00 010 0000  ПСЧБ   СЧ    К2013
// [FROM-LST dmlmb.lst:842] N_GEN 0855 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/К2013=000437 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:786] загрузить константу 2013₈ (код для ПОК)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010043757106406
    emit_word(W_0320, f);
    // --- WORD 0321 @ 064501 ---
// [FROM-LST dmlmb.lst:843] N_GEN 0856 КОМАНДА 11 24 64310  УИА   ПСЧБ1(М11)
// [FROM-LST dmlmb.lst:844] N_GEN 0857 КОМАНДА 00 30 64066  ПБ    ПОДГРП
// [dmlmb.be:787] вызов ПОК (установка режима прерываний)
// [dmlmb.be:788] М11 = адрес ПСЧБ1 (повторная выдача)
// [PROVENANCE] lst-code PROVED  OBJECT 4646431003064066
    emit_word(W_0321, f);
    // === SECTION: СБОЙ2 ===
    // --- WORD 0322 @ 064502 ---
// [FROM-LST dmlmb.lst:852] N_GEN 0865 КОМАНДА 00 010 0000  СБОЙ2  СЧ    ШЗПОМБ
// [FROM-LST dmlmb.lst:853] N_GEN 0866 КОМАНДА 00 011 0113  И     Е40
// [N2] L: +ДИСП70/ШЗПОМБ=003763 +extra 00000
// [dmlmb.be:789] переход к повторной выдаче заказа
// [dmlmb.be:792] сбой2 – ОБРАБОТКА ЗАДАЧИ, СНЯТОЙ ПО СБОЮ.
// [dmlmb.be:793] ЕСЛИ ШЗПОМБ НЕ СОДЕРЖИТ E40, ВЫПОЛНЯЕТСЯ
// [dmlmb.be:794] АВАРИЙНОЕ СНЯТИЕ ЗАДАЧИ. ИНАЧЕ – СБРОС ОБМЕНА.
// [dmlmb.be:795] ВХОД: М1 – АДРЕС ИПЗ ЗАДАЧИ (ИЗ ТУСП-1).
// [dmlmb.be:796] М16 – НАПРАВЛЕНИЕ (СОХРАНЯЕТСЯ В М10?).
// [dmlmb.be:797] загрузить шкалу задержки обмена МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010376300110113
    emit_word(W_0322, f);
    // --- WORD 0323 @ 064503 ---
// [FROM-LST dmlmb.lst:854] N_GEN 0867 КОМАНДА 00 26 64265  ПО    СНМБ
// [FROM-LST dmlmb.lst:855] N_GEN 0868 КОМАНДА 10 24 64265  УИА   СНМБ(М10)
// [dmlmb.be:798] проверить бит 40 (есть ли активный обмен?)
// [dmlmb.be:799] если нет – к СНМБ (снятие заказа)
// [PROVENANCE] lst-code PROVED  OBJECT 0266426542464265
    emit_word(W_0323, f);
    // --- WORD 0324 @ 064504 ---
// [FROM-LST dmlmb.lst:856] N_GEN 0869 КОМАНДА 00 010 0000  СЧ    АСБОЙБ
// [FROM-LST dmlmb.lst:857] N_GEN 0870 КОМАНДА 01 000 0003  ЗП    3(М1)
// [N2] L: +ДИСП70/АСБОЙБ=001773 +extra 00000
// [dmlmb.be:800] иначе М10 = адрес СНМБ
// [dmlmb.be:801] загрузить адрес обработчика аварийного останова
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010177304000003
    emit_word(W_0324, f);
    // --- WORD 0325 @ 064505 ---
// [FROM-LST dmlmb.lst:858] N_GEN 0871 КОМАНДА 00 010 0000  СЧ    ИВ25
// [FROM-LST dmlmb.lst:861] N_GEN 0872 КОМАНДА 01 000 0005  ЗП    5(М1)
// [N2] L: +ДИСП70/ИВ25=003267 +extra 00000
// [dmlmb.be:802] сохранить в 3-е слово ИПЗ (М33)
// [dmlmb.be:803] загрузить конфигурацию прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010326704000005
    emit_word(W_0325, f);
    // --- WORD 0326 @ 064506 ---
// [FROM-LST dmlmb.lst:862] N_GEN 0873 КОМАНДА 01 010 0000  СЧ    ЯЧЧП(М1)
// [FROM-LST dmlmb.lst:863] N_GEN 0874 КОМАНДА 00 015 0161  ИЛИ   Е2
// [N2] L: +СОСТАВ/ЯЧЧП=000051 +extra 00000
// [dmlmb.be:804] М21)
// [dmlmb.be:805] загрузить ячейку ЯЧЧП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410005100150161
    emit_word(W_0326, f);
    // --- WORD 0327 @ 064507 ---
// [FROM-LST dmlmb.lst:864] N_GEN 0875 КОМАНДА 01 000 0000  ЗП    ЯЧЧП(М1)
// [FROM-LST dmlmb.lst:865] N_GEN 0876 КОМАНДА 10 30 00000  ПБ    (М10)
// [N2] L: +СОСТАВ/ЯЧЧП=000051 +extra 00000
// [dmlmb.be:806] установить бит 2 (признак "задача снята по сбою")
// [dmlmb.be:807] обновить ЯЧЧП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400005143000000
    emit_word(W_0327, f);
    // === SECTION: ЗАККАЧ ===
    // --- WORD 0328 @ 064510 ---
// [FROM-LST dmlmb.lst:873] N_GEN 0884 КОМАНДА 16 010 0000 ЗАККАЧ СЧ
// КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:874] N_GEN 0885 КОМАНДА 00 000 0000  ЗП    РЭ2
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/РЭ2=002205 +extra 00000
// [dmlmb.be:808] переход к СНМБ (снятие заказа)
// [dmlmb.be:811] ЗАККАЧ – ЗАВЕРШЕНИЕ ОБРАБОТКИ ДЛЯ ФИЗИЧЕСКОГО
// [dmlmb.be:812] ОБМЕНА (ЕФ=1). ЕСЛИ НОМЕР ЗАДАЧИ = ПР13 (13₈),
// [dmlmb.be:813] ВЫЗЫВАЕТСЯ ПСЧББ2. ИНАЧЕ – АВАРИЙНЫЙ ОСТАНОВ.
// [dmlmb.be:814] ВХОД: КУС1Б-1(М16) – КУС ОБМЕНА,
// [dmlmb.be:815] М15 – КОД ОШИБКИ (4).
// [dmlmb.be:816] загрузить КУС обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200002205
    emit_word(W_0328, f);
    // --- WORD 0329 @ 064511 ---
// [FROM-LST dmlmb.lst:875] N_GEN 0886 КОМАНДА 00 036 0152  СДА   64+42
// [FROM-LST dmlmb.lst:876] N_GEN 0887 КОМАНДА 00 012 0000  НТЖ   ПР13
// [N2] R: +ДИСП70/П13=000217 +extra 20000
// [dmlmb.be:817] сохранить в РЭ2
// [dmlmb.be:818] выделить номер задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036015200120217
    emit_word(W_0329, f);
    // --- WORD 0330 @ 064512 ---
// [FROM-LST dmlmb.lst:877] N_GEN 0888 КОМАНДА 15 24 00000  УИА   (М15)
// [FROM-LST dmlmb.lst:878] N_GEN 0889 КОМАНДА 00 26 64454  ПО    ПСЧББ2
// [dmlmb.be:819] сравнить с 13₈ (номер задачи качки?)
// [dmlmb.be:820] сброс М15? (М15=0)
// [PROVENANCE] lst-code PROVED  OBJECT 6640000002664454
    emit_word(W_0330, f);
    // --- WORD 0331 @ 064513 ---
// [FROM-LST dmlmb.lst:879] N_GEN 0890 КОМАНДА 16 24 00006  УИА   6(М16)
// [FROM-LST dmlmb.lst:880] N_GEN 0891 КОМАНДА 00 30  0000  ПБ    СТ175
// [N2] R: +ДИСП70/СТ175=000175 +extra 00000
// [dmlmb.be:821] если номер задачи = 13 – к ПСЧББ2 (продолжение)
// [dmlmb.be:822] иначе М16 = 6 (код ошибки)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240000603000175
    emit_word(W_0331, f);
    // === SECTION: ДИСЛ ===
    // --- WORD 0332 @ 064514 ---
// [FROM-LST dmlmb.lst:889] N_GEN 0900 КОМАНДА 00 22 00000  ДИСЛ   МОДА
// [FROM-LST dmlmb.lst:890] N_GEN 0901 КОМАНДА 10 31 65573  ПВ    ДЛЯДИС(М10)
// [dmlmb.be:823] переход к аварийному останову (СТ175)
// [dmlmb.be:825] ДИСЛ – ДИСПЕТЧЕР ОБМЕНА С МЛ: ВЫБОР НАПРАВЛЕНИЯ
// [dmlmb.be:826] И ЗАПУСК ПРОЦЕДУРЫ ПОДОБМ ДЛЯ ВЫДАЧИ ЗАКАЗА.
// [dmlmb.be:827] ВХОД: М1 – НОМЕР МГ,
// [dmlmb.be:828] М16 – ТЕКУЩЕЕ НАПРАВЛЕНИЕ? (УСТ. ВЫЗЫВАЮЩЕЙ),
// [dmlmb.be:829] М10 – АДРЕС ВОЗВРАТА ДЛЯ ДЛЯДИС.
// [dmlmb.be:830] ИСПОЛЬЗУЕТ: М11 – ВОЗВРАТ ИЗ ПОДОБМ.
// [dmlmb.be:832] сброс модификации адреса
// [PROVENANCE] lst-code PROVED  OBJECT 0220000043165573
    emit_word(W_0332, f);
    // === SECTION: ДИСЛ1 ===
    // --- WORD 0333 @ 064515 ---
// [FROM-LST dmlmb.lst:891] N_GEN 0902 КОМАНДА 01 010 0000 ДИСЛ1 СЧ ШОЧМГ-24(М1)
// [FROM-LST dmlmb.lst:892] N_GEN 0903 КОМАНДА 11 31  0000  ПВ    ПОДОБМ(М11)
// [N2] L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [N2] R: +ВЗУ/ПОДОБМ=007127 +extra 00000
// [dmlmb.be:833] вызов ДЛЯДИС: вычислить М2 (индекс напр.)
// [dmlmb.be:834] загрузить шкалу очереди к МГ (М1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410123447107127
    emit_word(W_0333, f);
    // === SECTION: ДИСП1 ===
    // --- WORD 0334 @ 064516 ---
// [FROM-LST dmlmb.lst:893] N_GEN 0904 КОМАНДА 00 012 0162  ДИСП1  НТЖ   Е1
// [FROM-LST dmlmb.lst:894] N_GEN 0905 КОМАНДА 00 26 64570  ПО    ДИСП1А
// [dmlmb.be:835] вызов ПОДОБМ – выдать заказ на подвод/обмен
// [dmlmb.be:836] проверить бит 1 (результат ПОДОБМ?)
// [PROVENANCE] lst-code PROVED  OBJECT 0012016202664570
    emit_word(W_0334, f);
    // --- WORD 0335 @ 064517 ---
// [FROM-LST dmlmb.lst:895] N_GEN 0906 КОМАНДА 00 012 0000  НТЖ   Е2Е1
// [FROM-LST dmlmb.lst:896] N_GEN 0907 КОМАНДА 00 27 64521  ПЕ    ДИСП1Б
// [N2] L: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:837] если 0 – требуется выброс заказа
// [dmlmb.be:838] проверить биты 2 и 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051302764521
    emit_word(W_0335, f);
    // --- WORD 0336 @ 064520 ---
// [FROM-LST dmlmb.lst:897] N_GEN 0908 КОМАНДА 13 24 64516  УИА   ДИСП1(М13)
// [FROM-LST dmlmb.lst:898] N_GEN 0909 КОМАНДА 00 30 64732  ПБ    АВД
// [dmlmb.be:839] если не 0 – заказ выдан или занято напр.
// [dmlmb.be:840] М13 = адрес ДИСП1 (для повтора)
// [PROVENANCE] lst-code PROVED  OBJECT 5646451603064732
    emit_word(W_0336, f);
    // === SECTION: ДИСП1Б ===
    // --- WORD 0337 @ 064521 ---
// [FROM-LST dmlmb.lst:899] N_GEN 0910 КОМАНДА 00 24 02003  ДИСП1Б УИА   ’2003’
// [FROM-LST dmlmb.lst:900] N_GEN 0911 КОМАНДА 00 010 0000  СЧ    МГРП
// [N2] R: +ДИСП70/МГРП=001455 +extra 00000
// [dmlmb.be:841] переход к АВД (расп.: вкл.МГ,вкл.ЗП; повт.)
// [dmlmb.be:842] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300101455
    emit_word(W_0337, f);
    // === SECTION: Д1 ===
    // --- WORD 0338 @ 064522 ---
// [FROM-LST dmlmb.lst:901] N_GEN 0912 КОМАНДА 00 015 0000  Д1     ИЛИ   МПРЛ
// [FROM-LST dmlmb.lst:902] N_GEN 0913 КОМАНДА 00 000 0000  ЗП    МГРП
// [N2] L: +ДИСП70/МПРЛ=001451 +extra 50000
// [N2] R: +ДИСП70/МГРП=001455 +extra 00000
// [dmlmb.be:843] загрузить маску ГРП
// [dmlmb.be:844] добавить маску прерываний МЛ (МПРЛ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015145100001455
    emit_word(W_0338, f);
    // --- WORD 0339 @ 064523 ---
// [FROM-LST dmlmb.lst:903] N_GEN 0914 КОМАНДА 00 002 0036  РЕГ   ’36’
// [FROM-LST dmlmb.lst:904] N_GEN 0915 КОМАНДА 00 30  0000  ПБ    ВХОДМЛ
// [N2] R: +ВЗУ/ВХОДМЛ=005610 +extra 00000
// [dmlmb.be:845] открыть маску прерываний по прох. зоны
// [dmlmb.be:846] записать маску ГРП в регистр
// [PROVENANCE] lst-reloc TESTED  OBJECT 0002003603005610
    emit_word(W_0339, f);
    // === SECTION: Д76 ===
    // --- WORD 0340 @ 064524 ---
// [FROM-LST dmlmb.lst:913] N_GEN 0924 КОМАНДА 16 010 0000 Д76 СЧ СОЛ-3(М16)
// [FROM-LST dmlmb.lst:914] N_GEN 0925 КОМАНДА 15 011 0123  И     Е32(М15)
// [N2] L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [dmlmb.be:847] перейти к входу в обработчик МЛ (ВХОДМЛ)
// [dmlmb.be:850] Д76 – ОБРАБОТКА ЗАВЕРШЕНИЯ ПОДВОДА МЛ.
// [dmlmb.be:851] ВХОД: М16 – НАПРАВЛЕНИЕ, М15 – НОМЕР МГ,
// [dmlmb.be:852] М1 – НОМЕР МГ (ДЛЯ ИНДЕКСАЦИИ),
// [dmlmb.be:853] М14 – НОМЕР ЗАКАЗА.
// [dmlmb.be:854] ВЫХОД: ОБНОВЛЯЕТ СЧЁТЧИКИ И ОЧЕРЕДЬ.
// [dmlmb.be:856] загрузить слово состояния МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010144264110123
    emit_word(W_0340, f);
    // --- WORD 0341 @ 064525 ---
// [FROM-LST dmlmb.lst:915] N_GEN 0926 КОМАНДА 00 26 64527  ПО    ДИ
// [FROM-LST dmlmb.lst:916] N_GEN 0927 КОМАНДА 16 010 0000  СЧ    СОЛ-3(М16)
// [N2] R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [dmlmb.be:857] проверить бит 32 (окончание движения?)
// [dmlmb.be:858] если нет – к ДИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266452770101442
    emit_word(W_0341, f);
    // --- WORD 0342 @ 064526 ---
// [FROM-LST dmlmb.lst:917] N_GEN 0928 КОМАНДА 15 015 0113  ИЛИ   Е40(М15)
// [FROM-LST dmlmb.lst:918] N_GEN 0929 КОМАНДА 16 000 0000  ЗП    СОЛ-3(М16)
// [N2] R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [dmlmb.be:859] загрузить снова
// [dmlmb.be:860] установить признак: окончить подвод
// [PROVENANCE] lst-reloc TESTED  OBJECT 6415011370001442
    emit_word(W_0342, f);
    // === SECTION: ДИ ===
    // --- WORD 0343 @ 064527 ---
// [FROM-LST dmlmb.lst:919] N_GEN 0930 КОМАНДА 01 010 0000 ДИ СЧ ШОЧМГ-24(М1)
// [FROM-LST dmlmb.lst:920] N_GEN 0931 КОМАНДА 00 022 0000  ЧЕД   0
// [N2] L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [dmlmb.be:861] обновить СОЛ
// [dmlmb.be:862] загрузить шкалу очереди к МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410123400220000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 064530 ---
// [FROM-LST dmlmb.lst:921] N_GEN 0932 КОМАНДА 00 036 0101  СДА   64+1
// [FROM-LST dmlmb.lst:922] N_GEN 0933 КОМАНДА 00 26  0000  ПО    Н533
// [N2] R: +ХЛАМ/Н533=066433 +extra 00000
// [dmlmb.be:863] подсчитать число единиц (заказов)
// [dmlmb.be:864] сдвиг вправо на 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010102666433
    emit_word(W_0344, f);
    // --- WORD 0345 @ 064531 ---
// [FROM-LST dmlmb.lst:926] N_GEN 0934 КОМАНДА 10 31 65573  ПВ    ДЛЯДИС(М10)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000043165573
    emit_word(W_0345, f);
    // --- WORD 0346 @ 064532 ---
// [FROM-LST dmlmb.lst:927] N_GEN 0935 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:928] N_GEN 0936 КОМАНДА 00 011 0156  И     Е5
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:865] если 0 – к Н533 (нет заказов?)
// [dmlmb.be:866] вызов ДЛЯДИС
// [dmlmb.be:867] загрузить КУС заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110156
    emit_word(W_0346, f);
    // --- WORD 0347 @ 064533 ---
// [FROM-LST dmlmb.lst:929] N_GEN 0937 КОМАНДА 00 26  0000  ПО    ВХЛ
// [FROM-LST dmlmb.lst:930] N_GEN 0938 КОМАНДА 10 24 77726  УИА   -42(М10)
// [N2] L: +ВЗУ/ВХЛ=005630 +extra 00000
// [dmlmb.be:868] проверить бит 5 (заказ НОМБОБа?)
// [dmlmb.be:869] если 0 – к ВХЛ (вход в МЛ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260563042477726
    emit_word(W_0347, f);
    // --- WORD 0348 @ 064534 ---
// [FROM-LST dmlmb.lst:931] N_GEN 0939 КОМАНДА 00 010 0000  СЧ    К
// [FROM-LST dmlmb.lst:932] N_GEN 0940 КОМАНДА 15 036 0100  СДА   64(М15)
// [N2] L: +ДИСП70/К=001347 +extra 00000
// [dmlmb.be:870] М10 = -42 (цикл по словам)
// [dmlmb.be:871] загрузить константу К
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134764360100
    emit_word(W_0348, f);
    // --- WORD 0349 @ 064535 ---
// [FROM-LST dmlmb.lst:933] N_GEN 0941 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST dmlmb.lst:934] N_GEN 0942 КОМАНДА 16 011 0000  И     СОЛ-3(М16)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [N2] R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 10000
// [dmlmb.be:872] сдвиг для маски МГ
// [dmlmb.be:873] инвертировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016370111442
    emit_word(W_0349, f);
    // --- WORD 0350 @ 064536 ---
// [FROM-LST dmlmb.lst:935] N_GEN 0943 КОМАНДА 16 000 0000  ЗП    СОЛ-3(М16)
// [FROM-LST dmlmb.lst:936] N_GEN 0944 КОМАНДА 01 010 0000  СЧ    ШОЧМГ-24(М1)
// [N2] L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [N2] R: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [dmlmb.be:874] применить к СОЛ (сбросить биты)
// [dmlmb.be:875] обновить СОЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000144204101234
    emit_word(W_0350, f);
    // --- WORD 0351 @ 064537 ---
// [FROM-LST dmlmb.lst:937] N_GEN 0945 КОМАНДА 00 023 0000  НЕД   0
// [FROM-LST dmlmb.lst:938] N_GEN 0946 КОМАНДА 00 040 0011  УИ    М11
// [dmlmb.be:876] загрузить шкалу очереди МГ
// [dmlmb.be:877] найти старший бит (номер заказа)
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000400011
    emit_word(W_0351, f);
    // --- WORD 0352 @ 064540 ---
// [FROM-LST dmlmb.lst:939] N_GEN 0947 КОМАНДА 11 010 0102  СЧ    Е48-1(М11)
// [FROM-LST dmlmb.lst:940] N_GEN 0948 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [dmlmb.be:878] М11 = номер заказа (новый верхний)
// [dmlmb.be:879] маска заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410010200120163
    emit_word(W_0352, f);
    // --- WORD 0353 @ 064541 ---
// [FROM-LST dmlmb.lst:941] N_GEN 0949 КОМАНДА 00 000 0000  ЗП    ЗОНАТР
// [FROM-LST dmlmb.lst:942] N_GEN 0950 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [N2] L: +ДИСП70/ЗОНАТР=001443 +extra 00000
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:880] инвертировать
// [dmlmb.be:881] сохранить в ЗОНАТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000144300100163
    emit_word(W_0353, f);
    // --- WORD 0354 @ 064542 ---
// [FROM-LST dmlmb.lst:943] N_GEN 0951 КОМАНДА 14 012 0102  НТЖ   Е48-1(М14)
// [FROM-LST dmlmb.lst:944] N_GEN 0952 КОМАНДА 00 000 0000  ЗП    РЯО5
// [N2] R: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:882] все единицы
// [dmlmb.be:883] сбросить бит текущего заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6012010200001351
    emit_word(W_0354, f);
    // --- WORD 0355 @ 064543 ---
// [FROM-LST dmlmb.lst:945] N_GEN 0953 КОМАНДА 15 044 0005  УИИ   М5(М15)
// [FROM-LST dmlmb.lst:946] N_GEN 0954 КОМАНДА 16 044 0006  УИИ   М6(М16)
// [dmlmb.be:884] сохранить маску в РЯО5
// [dmlmb.be:885] сохранить М15 в М5
// [PROVENANCE] lst-code PROVED  OBJECT 6444000570440006
    emit_word(W_0355, f);
    // --- WORD 0356 @ 064544 ---
// [FROM-LST dmlmb.lst:947] N_GEN 0955 КОМАНДА 17 044 0004  УИИ   М4(М17)
// [FROM-LST dmlmb.lst:948] N_GEN 0956 КОМАНДА 00 010 0141  СЧ    Е18
// [dmlmb.be:886] сохранить М16 в М6
// [dmlmb.be:887] сохранить М17 в М4
// [PROVENANCE] lst-code PROVED  OBJECT 7444000400100141
    emit_word(W_0356, f);
    // --- WORD 0357 @ 064545 ---
// [FROM-LST dmlmb.lst:950] N_GEN 0957 КОМАНДА 15 31  0000  ПВ    ЗАХЗАН(М15)
// [N2] R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104623
    emit_word(W_0357, f);
    // === SECTION: ДВ ===
    // --- WORD 0358 @ 064546 ---
// [FROM-LST dmlmb.lst:951] N_GEN 0958 КОМАНДА 10 010 0000 ДВ СЧ ШОЧНАП+44(М10)
// [FROM-LST dmlmb.lst:952] N_GEN 0959 КОМАНДА 00 26 64551  ПО    ФШ
// [N2] L: +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
// [dmlmb.be:888] загрузить бит 18
// [dmlmb.be:889] захватить ресурс (ЗАХЗАН)
// [dmlmb.be:890] цикл по шкале очереди напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 4010133402664551
    emit_word(W_0358, f);
    // --- WORD 0359 @ 064547 ---
// [FROM-LST dmlmb.lst:953] N_GEN 0960 КОМАНДА 00 020 0000  СБР   РЯО5
// [FROM-LST dmlmb.lst:954] N_GEN 0961 КОМАНДА 00 021 0000  РЗБ   ЗОНАТР
// [N2] L: +ДИСП70/РЯО5=001351 +extra 00000
// [N2] R: +ДИСП70/ЗОНАТР=001443 +extra 10000
// [dmlmb.be:891] если 0 – к ФШ
// [dmlmb.be:892] сбросить бит в маске
// [PROVENANCE] lst-reloc TESTED  OBJECT 0020135100211443
    emit_word(W_0359, f);
    // --- WORD 0360 @ 064550 ---
// [FROM-LST dmlmb.lst:955] N_GEN 0962 КОМАНДА 10 000 0000  ЗП    ШОЧНАП+44(М10)
// [N2] L: +ДИСП70/ШОЧНАП=001260 +literal 00054 +extra 00000
// [dmlmb.be:893] разобрать по ЗОНАТР
// [dmlmb.be:894] обновить шкалу очереди напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 4000133402200000
    emit_word(W_0360, f);
    // === SECTION: ФШ ===
    // --- WORD 0361 @ 064551 ---
// [FROM-LST dmlmb.lst:957] N_GEN 0963 КОМАНДА 10 37 64546  ФШ     ЦИКЛ  ДВ(М10)
// [FROM-LST dmlmb.lst:958] N_GEN 0964 КОМАНДА 01 010 0000  СЧ    ШОЧМГ-24(М1)
// [N2] R: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [dmlmb.be:895] следующий элемент (М10 увеличивается)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4376454604101234
    emit_word(W_0361, f);
    // --- WORD 0362 @ 064552 ---
// [FROM-LST dmlmb.lst:959] N_GEN 0965 КОМАНДА 11 015 0102  ИЛИ   Е48-1(М11)
// [FROM-LST dmlmb.lst:960] N_GEN 0966 КОМАНДА 01 000 0000  ЗП    ШОЧМГ-24(М1)
// [N2] R: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [dmlmb.be:896] загрузить шкалу МГ
// [dmlmb.be:897] установить бит нового заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4415010204001234
    emit_word(W_0362, f);
    // === SECTION: ДВ1 ===
    // --- WORD 0363 @ 064553 ---
// [FROM-LST dmlmb.lst:961] N_GEN 0967 КОМАНДА 14 010 0000 ДВ1 СЧ ОЧКУС-2(М14)
// [FROM-LST dmlmb.lst:962] N_GEN 0968 КОМАНДА 14 000 0000  ЗП    ОЧКУС-1(М14)
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00002 +extra 00000
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:898] обновить (сдвиг очереди вверх)
// [dmlmb.be:899] сдвиг очереди КУС: взять КУС+1
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117560001176
    emit_word(W_0363, f);
    // --- WORD 0364 @ 064554 ---
// [FROM-LST dmlmb.lst:963] N_GEN 0969 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-2(М14)
// [FROM-LST dmlmb.lst:964] N_GEN 0970 КОМАНДА 14 000 0000  ЗП    ОЧЛИС-1(М14)
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00002 +extra 00000
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:900] записать в текущую позицию
// [dmlmb.be:901] сдвиг адресов листов
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010312760003130
    emit_word(W_0364, f);
    // --- WORD 0365 @ 064555 ---
// [FROM-LST dmlmb.lst:965] N_GEN 0971 КОМАНДА 14 010 0000  СЧ    ОЧКСУМ-2(М14)
// [FROM-LST dmlmb.lst:966] N_GEN 0972 КОМАНДА 14 000 0000  ЗП    ОЧКСУМ-1(М14)
// [N2] L: +ДИСП70/ОЧКСУМ=001217 -literal 00002 +extra 00000
// [N2] R: +ДИСП70/ОЧКСУМ=001217 -literal 00001 +extra 00000
// [dmlmb.be:903] сдвиг контрольных сумм
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010121560001216
    emit_word(W_0365, f);
    // --- WORD 0366 @ 064556 ---
// [FROM-LST dmlmb.lst:967] N_GEN 0973 КОМАНДА 14 010 0103  СЧ    Е48(М14)
// [FROM-LST dmlmb.lst:968] N_GEN 0974 КОМАНДА 11 012 0104  НТЖ   Е48+1(М11)
// [dmlmb.be:905] последний ли сдвиг?
// [PROVENANCE] lst-code PROVED  OBJECT 6010010344120104
    emit_word(W_0366, f);
    // --- WORD 0367 @ 064557 ---
// [FROM-LST dmlmb.lst:969] N_GEN 0975 КОМАНДА 00 26 64561  ПО    ДВ2
// [FROM-LST dmlmb.lst:970] N_GEN 0976 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// [dmlmb.be:907] если да – завершить сдвиг
// [PROVENANCE] lst-code PROVED  OBJECT 0266456162577777
    emit_word(W_0367, f);
    // --- WORD 0368 @ 064560 ---
// [FROM-LST dmlmb.lst:971] N_GEN 0977 КОМАНДА 00 30 64553  ПБ    ДВ1
// [dmlmb.be:908] иначе уменьшить индекс
// [dmlmb.be:909] продолжить
// [PROVENANCE] lst-code PROVED  OBJECT 0306455302200000
    emit_word(W_0368, f);
    // === SECTION: ДВ2 ===
    // --- WORD 0369 @ 064561 ---
// [FROM-LST dmlmb.lst:973] N_GEN 0978 КОМАНДА 00 010 0000  ДВ2    СЧ    ФКУС
// [FROM-LST dmlmb.lst:974] N_GEN 0979 КОМАНДА 11 000 0000  ЗП    ОЧКУС-1(М11)
// [N2] L: +ДИСП70/ФКУС=000620 +extra 00000
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:910] загрузить сохранённый КУС (ФКУС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010062044001176
    emit_word(W_0369, f);
    // --- WORD 0370 @ 064562 ---
// [FROM-LST dmlmb.lst:975] N_GEN 0980 КОМАНДА 00 010 0000  СЧ    ФКУСА
// [FROM-LST dmlmb.lst:976] N_GEN 0981 КОМАНДА 11 000 0000  ЗП    ОЧЛИС-1(М11)
// [N2] L: +ДИСП70/ФКУСА=003126 +extra 00000
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:911] записать в новую верхнюю позицию
// [dmlmb.be:912] загрузить адрес листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010312644003130
    emit_word(W_0370, f);
    // --- WORD 0371 @ 064563 ---
// [FROM-LST dmlmb.lst:977] N_GEN 0982 КОМАНДА 00 010 0141  СЧ    Е18
// [FROM-LST dmlmb.lst:978] N_GEN 0983 КОМАНДА 15 31  0000  ПВ    ГАШЗАН(М15)
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [dmlmb.be:913] записать
// [dmlmb.be:914] загрузить бит 18 (признак захвата?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010014167104607
    emit_word(W_0371, f);
    // --- WORD 0372 @ 064564 ---
// [FROM-LST dmlmb.lst:979] N_GEN 0984 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST dmlmb.lst:980] N_GEN 0985 КОМАНДА 05 044 0015  УИИ   М15(М5)
// [dmlmb.be:915] освободить ресурс (ГАШЗАН)
// [dmlmb.be:916] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000324440015
    emit_word(W_0372, f);
    // --- WORD 0373 @ 064565 ---
// [FROM-LST dmlmb.lst:981] N_GEN 0986 КОМАНДА 06 044 0016  УИИ   М16(М6)
// [FROM-LST dmlmb.lst:982] N_GEN 0987 КОМАНДА 04 044 0017  УИИ   М17(М4)
// [dmlmb.be:917] восстановить М15
// [dmlmb.be:918] восстановить М16
// [PROVENANCE] lst-code PROVED  OBJECT 3044001620440017
    emit_word(W_0373, f);
    // --- WORD 0374 @ 064566 ---
// [FROM-LST dmlmb.lst:983] N_GEN 0988 КОМАНДА 11 044 0014  УИИ   М14(М11)
// [FROM-LST dmlmb.lst:984] N_GEN 0989 КОМАНДА 00 010 0000  СЧ    ЕС5017
// [N2] R: +КИТ/ЕС5017=072316 +extra 00000
// [dmlmb.be:919] восстановить М17
// [dmlmb.be:920] М14 = новый номер заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4444001401102316
    emit_word(W_0374, f);
    // --- WORD 0375 @ 064567 ---
// [FROM-LST dmlmb.lst:985] N_GEN 0990 КОМАНДА 00 27  0000  ПЕ    Н533
// [FROM-LST dmlmb.lst:986] N_GEN 0991 КОМАНДА 00 30 64514  ПБ    ДИСЛ
// [N2] L: +ХЛАМ/Н533=066433 +extra 00000
// [dmlmb.be:921] проверить флаг ЕС-5017
// [dmlmb.be:922] если установлен – к Н533
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276643303064514
    emit_word(W_0375, f);
    // === SECTION: ДИСП1А ===
    // --- WORD 0376 @ 064570 ---
// [FROM-LST dmlmb.lst:987] N_GEN 0992 КОМАНДА 11 24 0000 ДИСП1А УИА ВХЛ(М11)
// [FROM-LST dmlmb.lst:988] N_GEN 0993 КОМАНДА 00 30  0000  ПБ    СНЗКМЛ
// [N2] L: +ВЗУ/ВХЛ=005630 +extra 00000
// [N2] R: +ХЛАМ/СНЗКМЛ=067221 +extra 00000
// [dmlmb.be:923] иначе к ДИСЛ (повторный запуск)
// [dmlmb.be:924] адрес ВХЛ для СНЗКМЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4640563003067221
    emit_word(W_0376, f);
    // === SECTION: ДИСМ ===
    // --- WORD 0377 @ 064571 ---
// [FROM-LST dmlmb.lst:997] N_GEN 1000 КОМАНДА 00 010 0000  ДИСМ   СЧ    РАОБЩ
// [FROM-LST dmlmb.lst:998] N_GEN 1001 КОМАНДА 00 015 0162  ИЛИ   Е1
// [N2] L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// [dmlmb.be:925] вызов СНЗКМЛ (снятие заказа с МЛ)
// [dmlmb.be:927] ДИСМ – УСТАНОВКА ПРИЗНАКА АКТИВНОСТИ ДИСПЕТЧЕРА
// [dmlmb.be:928] МЛ И ПЕРЕХОД К ДИСПО (ОСНОВНОЙ ЦИКЛ ОБРАБОТКИ).
// [dmlmb.be:929] ИСПОЛЬЗУЕТ: М16 – НАПРАВЛЕНИЕ (СОХР. В М16),
// [dmlmb.be:930] РАОБЩ – ОБЩАЯ ШКАЛА ГОТОВНОСТИ МЛ.
// [dmlmb.be:932] загрузить общую шкалу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110350600150162
    emit_word(W_0377, f);
    // --- WORD 0378 @ 064572 ---
// [FROM-LST dmlmb.lst:999] N_GEN 1002 КОМАНДА 00 000 0000  ЗП    РАОБЩ
// [N2] L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// [dmlmb.be:933] установить бит 1 (активность)
// [dmlmb.be:934] обновить
// [dmlmb.be:937] ДИСПО – ОСНОВНОЙ ДИСПЕТЧЕР ПРЕРЫВАНИЙ МЛ.
// [dmlmb.be:938] ОБРАБАТЫВАЕТ ОЧЕРЕДЬ ЗАКАЗОВ И ЗАПУСКАЕТ
// [dmlmb.be:939] ОБРАБОТКУ ПРЕРЫВАНИЙ ПО ПРОХОДУ ЗОНЫ.
// [dmlmb.be:940] ВХОД: М16 – НАПРАВЛЕНИЕ (УСТ. ВЫЗЫВАЮЩЕЙ).
// [dmlmb.be:941] ИСПОЛЬЗУЕТ: ШЗЗОБМ, РАОБЩ, МГРП, МПРЛ.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100350602200000
    emit_word(W_0378, f);
    // === SECTION: ДИСПО ===
    // --- WORD 0379 @ 064573 ---
// [FROM-LST dmlmb.lst:1009] N_GEN 1011 КОМАНДА 00 24 02003  ДИСПО  УИА   ’2003’
// [FROM-LST dmlmb.lst:1010] N_GEN 1012 КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
// [N2] R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:943] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300103764
    emit_word(W_0379, f);
    // --- WORD 0380 @ 064574 ---
// [FROM-LST dmlmb.lst:1011] N_GEN 1013 КОМАНДА 00 012 0162  НТЖ   Е1
// [FROM-LST dmlmb.lst:1012] N_GEN 1014 КОМАНДА 00 26  0000  ПО    ВХСМЕ
// [N2] R: +БОЭК1/ВХСМЕ=017444 +extra 00000
// [dmlmb.be:944] загрузить шкалу задержки обмена МЛ
// [dmlmb.be:945] сбросить бит 1 (признак активности)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016202617444
    emit_word(W_0380, f);
    // --- WORD 0381 @ 064575 ---
// [FROM-LST dmlmb.lst:1013] N_GEN 1015 КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
// [FROM-LST dmlmb.lst:1014] N_GEN 1016 КОМАНДА 00 015 0113  ИЛИ   Е40
// [N2] L: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:946] если стало 0 – выход (ВХСМЕ)
// [dmlmb.be:947] загрузить снова
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010376400150113
    emit_word(W_0381, f);
    // --- WORD 0382 @ 064576 ---
// [FROM-LST dmlmb.lst:1015] N_GEN 1017 КОМАНДА 00 012 0113  НТЖ   Е40
// [FROM-LST dmlmb.lst:1016] N_GEN 1018 КОМАНДА 00 000 0000  ЗП    ШЗЗОБМ
// [N2] R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:948] установить бит 40 (признак занятости П.О. МЛ)
// [dmlmb.be:949] сбросить его (гашение)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012011300003764
    emit_word(W_0382, f);
    // === SECTION: ДИСО1А ===
    // --- WORD 0383 @ 064577 ---
// [FROM-LST dmlmb.lst:1018] N_GEN 1020 КОМАНДА 00 27 64614  ДИСО1А ПЕ    ДИСПО3
// [FROM-LST dmlmb.lst:1019] N_GEN 1021 КОМАНДА 00 010 0000  СЧ    РАОБЩ
// [N2] R: +ДИСКИ/РАОБЩ=073506 +extra 00000
// [dmlmb.be:950] обновить (сброс занятости выдачей заказа)
// [dmlmb.be:952] если ещё есть заказы – к ДИСПО3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276461401103506
    emit_word(W_0383, f);
    // --- WORD 0384 @ 064600 ---
// [FROM-LST dmlmb.lst:1020] N_GEN 1022 КОМАНДА 00 011 0132  И     Е25
// [FROM-LST dmlmb.lst:1021] N_GEN 1023 КОМАНДА 00 26 64604  ПО    ДИ1
// [dmlmb.be:953] проверить общую шкалу
// [dmlmb.be:954] бит 25?
// [PROVENANCE] lst-code PROVED  OBJECT 0011013202664604
    emit_word(W_0384, f);
    // --- WORD 0385 @ 064601 ---
// [FROM-LST dmlmb.lst:1022] N_GEN 1024 КОМАНДА 00 012 0000  НТЖ   РАОБЩ
// [FROM-LST dmlmb.lst:1023] N_GEN 1025 КОМАНДА 00 015 0162  ИЛИ   Е1
// [N2] L: +ДИСКИ/РАОБЩ=073506 +extra 20000
// [dmlmb.be:955] если 0 – к ДИ1
// [dmlmb.be:956] сбросить бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112350600150162
    emit_word(W_0385, f);
    // --- WORD 0386 @ 064602 ---
// [FROM-LST dmlmb.lst:1024] N_GEN 1026 КОМАНДА 00 000 0000  ЗП    РАОБЩ
// [FROM-LST dmlmb.lst:1025] N_GEN 1027 КОМАНДА 00 010 0000  СЧ    РМЛ
// [N2] L: +ДИСКИ/РАОБЩ=073506 +extra 00000
// [N2] R: +ДИСП70/РМЛ=000331 +extra 00000
// [dmlmb.be:957] установить бит 1
// [dmlmb.be:958] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100350600100331
    emit_word(W_0386, f);
    // --- WORD 0387 @ 064603 ---
// [FROM-LST dmlmb.lst:1026] N_GEN 1028 КОМАНДА 00 015 0000  ИЛИ   Е47П43
// [FROM-LST dmlmb.lst:1027] N_GEN 1029 КОМАНДА 00 000 0000  ЗП    РМЛ
// [N2] L: +ДИСП70/Е47П43=000463 +extra 50000
// [N2] R: +ДИСП70/РМЛ=000331 +extra 00000
// [dmlmb.be:959] загрузить регистр младших разрядов МЛ
// [dmlmb.be:960] установить биты 47-43
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015046300000331
    emit_word(W_0387, f);
    // === SECTION: ДИ1 ===
    // --- WORD 0388 @ 064604 ---
// [FROM-LST dmlmb.lst:1029] N_GEN 1031 КОМАНДА 00 010 0000  ДИ1    СЧ    ИВ25
// [FROM-LST dmlmb.lst:1030] N_GEN 1032 КОМАНДА 00 012 0140  НТЖ   Е19
// [N2] L: +ДИСП70/ИВ25=003267 +extra 00000
// [dmlmb.be:961] сохранить
// [dmlmb.be:963] загрузить конфигурацию прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010326700120140
    emit_word(W_0388, f);
    // --- WORD 0389 @ 064605 ---
// [FROM-LST dmlmb.lst:1031] N_GEN 1033 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST dmlmb.lst:1032] N_GEN 1034 КОМАНДА 00 000 0005  ЗП    5
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [dmlmb.be:964] сбросить бит 19
// [dmlmb.be:965] обновить 5-е слово ИПЗ (М27)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400000005
    emit_word(W_0389, f);
    // --- WORD 0390 @ 064606 ---
// [FROM-LST dmlmb.lst:1033] N_GEN 1035 КОМАНДА 00 010 0000  СЧ    ШЗЗПСЧ
// [FROM-LST dmlmb.lst:1034] N_GEN 1036 КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
// [N2] L: +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
// [N2] R: +ВИСП/ВШГП=017762 +extra 00000
// [dmlmb.be:967] загрузить шкалу задержек обмена (системн.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134367117762
    emit_word(W_0390, f);
    // --- WORD 0391 @ 064607 ---
// [FROM-LST dmlmb.lst:1035] N_GEN 1037 КОМАНДА 00 010 0000  СЧ    ШСЗПСЧ
// [FROM-LST dmlmb.lst:1036] N_GEN 1038 КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
// [N2] L: +ДИСП70/ШСЗПСЧ=001344 +extra 00000
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [dmlmb.be:968] вернуть в готовность (польз.)
// [dmlmb.be:969] загрузить системную шкалу задержек
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134467117760
    emit_word(W_0391, f);
    // --- WORD 0392 @ 064610 ---
// [FROM-LST dmlmb.lst:1037] N_GEN 1039 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST dmlmb.lst:1038] N_GEN 1040 КОМАНДА 00 000 0000  ЗП    ШЗЗПСЧ
// [N2] R: +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
// [dmlmb.be:970] вернуть в готовность (системн.)
// [dmlmb.be:971] очистить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000000001343
    emit_word(W_0392, f);
    // --- WORD 0393 @ 064611 ---
// [FROM-LST dmlmb.lst:1039] N_GEN 1041 КОМАНДА 00 000 0000  ЗП    ШСЗПСЧ
// [FROM-LST dmlmb.lst:1040] N_GEN 1042 КОМАНДА 00 010 0000  СЧ    УКАЧАЙ
// [N2] L: +ДИСП70/ШСЗПСЧ=001344 +extra 00000
// [N2] R: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// [dmlmb.be:972] обнулить шкалы задержек
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000134400101026
    emit_word(W_0393, f);
    // --- WORD 0394 @ 064612 ---
// [FROM-LST dmlmb.lst:1041] N_GEN 1043 КОМАНДА 00 015 0000  ИЛИ   УКАЧП
// [FROM-LST dmlmb.lst:1042] N_GEN 1044 КОМАНДА 00 26  0000  ПО    ВИСП16
// [N2] L: +ДИСП70/УКАЧП=001027 +extra 50000
// [N2] R: +ДИСП70/ВИСП16=004503 +extra 00000
// [dmlmb.be:974] проверить шкалу занятости каналов
// [dmlmb.be:975] добавить пользовательскую
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015102702604503
    emit_word(W_0394, f);
    // --- WORD 0395 @ 064613 ---
// [FROM-LST dmlmb.lst:1043] N_GEN 1045 КОМАНДА 00 30  0000  ПБ    БИНОТ2
// [N2] L: +ДИСП70/БИНОТ2=004477 +extra 00000
// [dmlmb.be:976] если пусто – к ВИСП16 (восстановление)
// [dmlmb.be:977] иначе к БИНОТ2 (проверка необходимости ВИСП)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300447702200000
    emit_word(W_0395, f);
    // === SECTION: ДИСПО3 ===
    // --- WORD 0396 @ 064614 ---
// [FROM-LST dmlmb.lst:1046] N_GEN 1047 КОМАНДА 00 012 0162  ДИСПО3 НТЖ   Е1
// [FROM-LST dmlmb.lst:1047] N_GEN 1048 КОМАНДА 00 26  0000  ПО    ВХСМЕ
// [N2] R: +БОЭК1/ВХСМЕ=017444 +extra 00000
// [dmlmb.be:979] снова проверить бит 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016202617444
    emit_word(W_0396, f);
    // --- WORD 0397 @ 064615 ---
// [FROM-LST dmlmb.lst:1048] N_GEN 1049 КОМАНДА 00 023 0000  НЕД   Е15П2
// [FROM-LST dmlmb.lst:1049] N_GEN 1050 КОМАНДА 00 011 0000  И     Е15П1
// [N2] L: +ДИСП70/Е15П2=000170 +extra 30000
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [dmlmb.be:980] если 0 – выход
// [dmlmb.be:981] найти старший бит (номер напр.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023017000110166
    emit_word(W_0397, f);
    // --- WORD 0398 @ 064616 ---
// [FROM-LST dmlmb.lst:1050] N_GEN 1051 КОМАНДА 00 040 0016  УИ    М16
// [dmlmb.be:982] выделить младшие 15 бит (инвертировать?)
// [dmlmb.be:983] М16 = номер направления для обработки прер.
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0398, f);
    // === SECTION: ПРЛ1 ===
    // --- WORD 0399 @ 064617 ---
// [FROM-LST dmlmb.lst:1053] N_GEN 1053 КОМАНДА 00 010 0133  ПРЛ1   СЧ    Е24
// [FROM-LST dmlmb.lst:1056] N_GEN 1054 КОМАНДА 16 23  0000  МОД   КНАПР-1(М16)
// [N2] R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:985] загрузить маску 24-го разряда
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010013372300523
    emit_word(W_0399, f);
    // --- WORD 0400 @ 064620 ---
// [FROM-LST dmlmb.lst:1057] N_GEN 1055 КОМАНДА 00 033 0050  УВВ   ’50’
// [FROM-LST dmlmb.lst:1058] N_GEN 1056 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:986] модификация по коду напр. (КНАПР)
// [dmlmb.be:987] ГАШ. СПРМЛ В КВУ (сброс прерывания МЛ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0033005000100163
    emit_word(W_0400, f);
    // --- WORD 0401 @ 064621 ---
// [FROM-LST dmlmb.lst:1059] N_GEN 1057 КОМАНДА 16 012 0114  НТЖ   Е39(М16)
// [FROM-LST dmlmb.lst:1060] N_GEN 1058 КОМАНДА 00 040 0000  УИ
// [dmlmb.be:988] все единицы
// [dmlmb.be:989] сбросить бит 39 (прерывание по проходу зоны)
// [PROVENANCE] lst-code PROVED  OBJECT 7012011400400000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 064622 ---
// [FROM-LST dmlmb.lst:1061] N_GEN 1059 КОМАНДА 00 002 0037  РЕГ   ’37’
// [FROM-LST dmlmb.lst:1062] N_GEN 1060 КОМАНДА 00 30  0000  ПБ    Н587
// [N2] R: +ХЛАМ/Н587=066435 +extra 00000
// [dmlmb.be:990] в индекс
// [dmlmb.be:991] ГАШ. ПРЕРЫВ. ПО ПРОХОДУ ЗОНЫ в ГРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0002003703066435
    emit_word(W_0402, f);
    // === SECTION: В587 ===
    // --- WORD 0403 @ 064623 ---
// [FROM-LST dmlmb.lst:1064] N_GEN 1062 КОМАНДА 16 033 4100 В587 УВВ ’4100’(М16)
// [FROM-LST dmlmb.lst:1065] N_GEN 1063 КОМАНДА 00 000 0000  ЗП    СОЛ-3
// [N2] R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [dmlmb.be:992] переход к продолжению
// [dmlmb.be:994] опрос состояния МГ (устройство 4100)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7033410000001442
    emit_word(W_0403, f);
    // --- WORD 0404 @ 064624 ---
// [FROM-LST dmlmb.lst:1066] N_GEN 1064 КОМАНДА 00 002 0237  РЕГ   ’237’
// [FROM-LST dmlmb.lst:1067] N_GEN 1065 КОМАНДА 16 011 0114  И     Е39(М16)
// [dmlmb.be:995] сохранить в СОЛ-3 (слово состояния)
// [dmlmb.be:996] опрос ГРП
// [PROVENANCE] lst-code PROVED  OBJECT 0002023770110114
    emit_word(W_0404, f);
    // --- WORD 0405 @ 064625 ---
// [FROM-LST dmlmb.lst:1068] N_GEN 1066 КОМАНДА 00 27 64617  ПЕ    ПРЛ1
// [FROM-LST dmlmb.lst:1069] N_GEN 1067 КОМАНДА 00 000 0000  ЗП    МПРЛ
// [N2] R: +ДИСП70/МПРЛ=001451 +extra 00000
// [dmlmb.be:997] проверить сигнал прерывания по прох. зоны
// [dmlmb.be:998] если есть – снова погасить СПРМЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276461700001451
    emit_word(W_0405, f);
    // --- WORD 0406 @ 064626 ---
// [FROM-LST dmlmb.lst:1070] N_GEN 1068 КОМАНДА 00 010 0000  СЧ    СОЛ-3
// [FROM-LST dmlmb.lst:1071] N_GEN 1069 КОМАНДА 16 011 0000  И     ОШМГ-3(М16)
// [N2] L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [N2] R: +ДИСП70/ОШМГ=002773 -literal 00003 +extra 10000
// [dmlmb.be:999] 0 -> МПРЛ (сброс маски прерываний МЛ)
// [dmlmb.be:1000] загрузить слово состояния
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010144270112770
    emit_word(W_0406, f);
    // --- WORD 0407 @ 064627 ---
// [FROM-LST dmlmb.lst:1072] N_GEN 1070 КОМАНДА 16 011 0000  И     СОЛ-3(М16)
// [FROM-LST dmlmb.lst:1073] N_GEN 1071 КОМАНДА 16 012 0000  НТЖ   СОЛ-3(М16)
// [N2] L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 10000
// [N2] R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 20000
// [dmlmb.be:1001] выделить ошибки МГ
// [dmlmb.be:1002] ещё раз
// [PROVENANCE] lst-reloc TESTED  OBJECT 7011144270121442
    emit_word(W_0407, f);
    // --- WORD 0408 @ 064630 ---
// [FROM-LST dmlmb.lst:1074] N_GEN 1072 КОМАНДА 00 011 0000  И     П377
// [FROM-LST dmlmb.lst:1075] N_GEN 1073 КОМАНДА 16 015 0000  ИЛИ   УПРЯТ(М16)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [N2] R: +ДИСП70/УПРЯТ=003442 +extra 50000
// [dmlmb.be:1003] сбросить ошибки
// [dmlmb.be:1004] оставить 8 бит (номера МГ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054670153442
    emit_word(W_0408, f);
    // --- WORD 0409 @ 064631 ---
// [FROM-LST dmlmb.lst:1076] N_GEN 1074 КОМАНДА 00 000 0000  ЗП    ОКДВИЖ
// [FROM-LST dmlmb.lst:1077] N_GEN 1075 КОМАНДА 00 010 0000  СЧ
// [N2] L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// [dmlmb.be:1005] добавить флаги упрятывания
// [dmlmb.be:1006] сохранить в ОКДВИЖ (окончание движения)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000135000100000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 064632 ---
// [FROM-LST dmlmb.lst:1078] N_GEN 1076 КОМАНДА 16 000 0000  ЗП    УПРЯТ(М16)
// [N2] L: +ДИСП70/УПРЯТ=003442 +extra 00000
// [dmlmb.be:1007] очистить
// [dmlmb.be:1008] обнулить упрятывание
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000344202200000
    emit_word(W_0410, f);
    // === SECTION: ПУЛ ===
    // --- WORD 0411 @ 064633 ---
// [FROM-LST dmlmb.lst:1081] N_GEN 1078 КОМАНДА 00 010 0000  ПУЛ    СЧ    П377
// [FROM-LST dmlmb.lst:1082] N_GEN 1079 КОМАНДА 16 000 0000  ЗП    ОШМГ-3(М16)
// [N2] L: +ДИСП70/П377=000546 +extra 00000
// [N2] R: +ДИСП70/ОШМГ=002773 -literal 00003 +extra 00000
// [dmlmb.be:1010] маска младших 8 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010054670002770
    emit_word(W_0411, f);
    // --- WORD 0412 @ 064634 ---
// [FROM-LST dmlmb.lst:1083] N_GEN 1080 КОМАНДА 00 010 0000  СЧ    ОКДВИЖ
// [FROM-LST dmlmb.lst:1084] N_GEN 1081 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// [dmlmb.be:1011] обнулить ошибки МГ для напр.
// [dmlmb.be:1012] загрузить список завершивших МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010135002400003
    emit_word(W_0412, f);
    // === SECTION: ПРЛ2 ===
    // --- WORD 0413 @ 064635 ---
// [FROM-LST dmlmb.lst:1086] N_GEN 1083 КОМАНДА 00 26 64676  ПРЛ2   ПО    ДИСП4
// [FROM-LST dmlmb.lst:1087] N_GEN 1084 КОМАНДА 00 000 0000  ЗП    ЗОНАТР
// [N2] R: +ДИСП70/ЗОНАТР=001443 +extra 00000
// [dmlmb.be:1013] разрешить прерывания
// [dmlmb.be:1015] если ОКДВИЖ пуст – обработаны все прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266467600001443
    emit_word(W_0413, f);
    // --- WORD 0414 @ 064636 ---
// [FROM-LST dmlmb.lst:1088] N_GEN 1085 КОМАНДА 00 010 0103  СЧ    Е48
// [FROM-LST dmlmb.lst:1089] N_GEN 1086 КОМАНДА 00 000 0000  ЗП    ИПЗМЛ+33
// [N2] R: +ДИСП70/ИПЗМЛ=002003 +literal 00041 +extra 00000
// [dmlmb.be:1016] иначе сохранить в ЗОНАТР (маска МГ)
// [dmlmb.be:1017] загрузить бит 48
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010010300002044
    emit_word(W_0414, f);
    // --- WORD 0415 @ 064637 ---
// [FROM-LST dmlmb.lst:1090] N_GEN 1087 КОМАНДА 00 010 0000  СЧ    ЗОНАТР
// [FROM-LST dmlmb.lst:1091] N_GEN 1088 КОМАНДА 11 31 65251  ПВ    ОБРПР(М11)
// [N2] L: +ДИСП70/ЗОНАТР=001443 +extra 00000
// [dmlmb.be:1018] обнулить 33-е слово ИПЗ МЛ (время работы)
// [dmlmb.be:1019] восстановить маску МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010144347165251
    emit_word(W_0415, f);
    // --- WORD 0416 @ 064640 ---
// [FROM-LST dmlmb.lst:1092] N_GEN 1089 КОМАНДА 00 27 64671  ПЕ    ДИСП5
// [FROM-LST dmlmb.lst:1093] N_GEN 1090 КОМАНДА 00 30  0000  ПБ    ПРЛ2Е
// [N2] R: +ХЛАМ/ПРЛ2Е=066540 +extra 00000
// [dmlmb.be:1020] вызвать ОБРПР – обработка прерывания
// [dmlmb.be:1021] если результат ≠0 – заказ выполнен или выкл.МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276467103066540
    emit_word(W_0416, f);
    // === SECTION: ПРЛ2В ===
    // --- WORD 0417 @ 064641 ---
// [FROM-LST dmlmb.lst:1097] N_GEN 1094 КОМАНДА 16 033 4100 ПРЛ2В УВВ
// ’4100’(М16)
// [FROM-LST dmlmb.lst:1098] N_GEN 1095 КОМАНДА 15 011 0143  И     Е16(М15)
// [dmlmb.be:1022] иначе к ПРЛ2Е (продолжение обработки)
// [dmlmb.be:1023] ПРЛ2В – ПРОВЕРКА ГОТОВНОСТИ МГ ПОСЛЕ ПРЕРЫВАНИЯ.
// [dmlmb.be:1024] ЕСЛИ МГ НЕ ГОТОВ (E16=1) – ПЕРЕХОД К ПРЛЕН.
// [dmlmb.be:1025] ИНАЧЕ ФОРМИРУЕТСЯ КОД ЗАВЕРШЕНИЯ (E24).
// [dmlmb.be:1026] опрос состояния МГ (М16 – напр.)
// [PROVENANCE] lst-code PROVED  OBJECT 7033410064110143
    emit_word(W_0417, f);
    // === SECTION: ПРЛ2К ===
    // --- WORD 0418 @ 064642 ---
// [FROM-LST dmlmb.lst:1099] N_GEN 1096 КОМАНДА 00 26 64666  ПРЛ2К  ПО    ПРЛЕН
// [FROM-LST dmlmb.lst:1100] N_GEN 1097 КОМАНДА 00 24 02003  УИА   1027
// [dmlmb.be:1027] проверка бита E16 (готовность МГ?)
// [dmlmb.be:1028] если СМ=0 – продолжить (нет ошибок)
// [PROVENANCE] lst-code PROVED  OBJECT 0266466602402003
    emit_word(W_0418, f);
    // --- WORD 0419 @ 064643 ---
// [FROM-LST dmlmb.lst:1101] N_GEN 1098 КОМАНДА 00 036 0060  СДА   64-16
// [FROM-LST dmlmb.lst:1102] N_GEN 1099 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [dmlmb.be:1029] блокировка прерываний
// [dmlmb.be:1030] сдвиг влево на 16 (подготовка кода)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006000002213
    emit_word(W_0419, f);
    // --- WORD 0420 @ 064644 ---
// [FROM-LST dmlmb.lst:1103] N_GEN 1100 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST dmlmb.lst:1104] N_GEN 1101 КОМАНДА 00 005 0000  ВЧ    П3
// [N2] R: +ДИСП70/П3=000513 +extra 50000
// [dmlmb.be:1031] сохранить в СМ
// [dmlmb.be:1032] взять номер напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600050513
    emit_word(W_0420, f);
    // --- WORD 0421 @ 064645 ---
// [FROM-LST dmlmb.lst:1105] N_GEN 1102 КОМАНДА 00 036 0075  СДА   64-3
// [FROM-LST dmlmb.lst:1106] N_GEN 1103 КОМАНДА 00 000 0000  ЗП    РМР
// [N2] R: +ДИСП70/РМР=002215 +extra 00000
// [dmlmb.be:1033] вычесть 3? (проверка)
// [dmlmb.be:1034] сдвиг
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007500002215
    emit_word(W_0421, f);
    // --- WORD 0422 @ 064646 ---
// [FROM-LST dmlmb.lst:1107] N_GEN 1104 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST dmlmb.lst:1108] N_GEN 1105 КОМАНДА 00 23  0000  МОД   РМР
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/РМР=002215 +extra 00000
// [dmlmb.be:1035] сохранить в РМР
// [dmlmb.be:1036] восстановить код
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221302302215
    emit_word(W_0422, f);
    // --- WORD 0423 @ 064647 ---
// [FROM-LST dmlmb.lst:1109] N_GEN 1106 КОМАНДА 00 036 0100  СДА   64
// [FROM-LST dmlmb.lst:1110] N_GEN 1107 КОМАНДА 00 015 0000  ИЛИ   ДЛЯНБ
// [N2] R: +ДИСП70/ДЛЯНБ=003052 +extra 50000
// [dmlmb.be:1037] модификация по РМР
// [dmlmb.be:1038] сдвиг
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010000153052
    emit_word(W_0423, f);
    // --- WORD 0424 @ 064650 ---
// [FROM-LST dmlmb.lst:1111] N_GEN 1108 КОМАНДА 00 000 0000  ЗП    ДЛЯНБ
// [FROM-LST dmlmb.lst:1112] N_GEN 1109 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/ДЛЯНБ=003052 +extra 00000
// [dmlmb.be:1039] добавить маску ДЛЯНБ
// [dmlmb.be:1040] сохранить в ДЛЯНБ (фиксация ошибки)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000305202400003
    emit_word(W_0424, f);
    // --- WORD 0425 @ 064651 ---
// [FROM-LST dmlmb.lst:1113] N_GEN 1110 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1114] N_GEN 1111 КОМАНДА 00 011 0000  И     П17
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П17=000436 +extra 10000
// [dmlmb.be:1041] разрешить прерывания
// [dmlmb.be:1042] загрузить КУС заказа (М14 – номер заказа)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110436
    emit_word(W_0425, f);
    // === SECTION: ПР10 ===
    // --- WORD 0426 @ 064652 ---
// [FROM-LST dmlmb.lst:1115] N_GEN 1112 КОМАНДА 00 27 64666  ПР10   ПЕ    ПРЛЕН
// [FROM-LST dmlmb.lst:1116] N_GEN 1113 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1043] выделить биты 1-5 (номер листа?)
// [dmlmb.be:1044] если не 0 – продолжить обработку
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276466660101176
    emit_word(W_0426, f);
    // --- WORD 0427 @ 064653 ---
// [FROM-LST dmlmb.lst:1117] N_GEN 1114 КОМАНДА 00 011 0150  И     Е11
// [FROM-LST dmlmb.lst:1118] N_GEN 1115 КОМАНДА 00 27  0000  ПЕ    ПР
// [N2] R: +БОЭК1/ПР=017404 +extra 00000
// [dmlmb.be:1045] загрузить КУС
// [dmlmb.be:1046] проверить бит 11 (контрольное чтение?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011015002717404
    emit_word(W_0427, f);
    // === SECTION: ПР1 ===
    // --- WORD 0428 @ 064654 ---
// [FROM-LST dmlmb.lst:1121] N_GEN 1116 КОМАНДА 02 010 0000 ПР1 СЧ ШОЧНАП-3(М2)
// [FROM-LST dmlmb.lst:1122] N_GEN 1117 КОМАНДА 14 011 0102  И     Е48-1(М14)
// [N2] L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// [dmlmb.be:1047] если установлен – к ПР
// [dmlmb.be:1048] загрузить шкалу очереди напр. (М2 – индекс)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010125560110102
    emit_word(W_0428, f);
    // --- WORD 0429 @ 064655 ---
// [FROM-LST dmlmb.lst:1123] N_GEN 1118 КОМАНДА 00 26 65514  ПО    ДИСП5Б
// [FROM-LST dmlmb.lst:1124] N_GEN 1119 КОМАНДА 02 012 0000  НТЖ   ШОЧНАП-3(М2)
// [N2] R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 20000
// [dmlmb.be:1049] проверить бит заказа
// [dmlmb.be:1050] если нет – завершить обработку
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266551410121255
    emit_word(W_0429, f);
    // --- WORD 0430 @ 064656 ---
// [FROM-LST dmlmb.lst:1125] N_GEN 1120 КОМАНДА 02 000 0000  ЗП    ШОЧНАП-3(М2)
// [FROM-LST dmlmb.lst:1126] N_GEN 1121 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// [dmlmb.be:1051] сбросить бит заказа в шкале
// [dmlmb.be:1052] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000125500100000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 064657 ---
// [FROM-LST dmlmb.lst:1127] N_GEN 1122 КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1128] N_GEN 1123 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1053] очистить
// [dmlmb.be:1054] освободить напр. (сброс КУС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000211000420016
    emit_word(W_0431, f);
    // --- WORD 0432 @ 064660 ---
// [FROM-LST dmlmb.lst:1129] N_GEN 1124 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// [FROM-LST dmlmb.lst:1130] N_GEN 1125 КОМАНДА 00 26  0000  ПО    ПРЕС5
// [N2] L: +КИТ/ЕС5017=072316 +extra 20000
// [N2] R: +ЕСМЛ/ПРЕС5=062776 +extra 00000
// [dmlmb.be:1055] проверить ЕС5017?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112231602662776
    emit_word(W_0432, f);
    // --- WORD 0433 @ 064661 ---
// [FROM-LST dmlmb.lst:1131] N_GEN 1126 КОМАНДА 00 30 65514  ПБ    ДИСП5Б
// [dmlmb.be:1057] если да – спец. обработка
// [dmlmb.be:1058] иначе завершить
// [PROVENANCE] lst-code PROVED  OBJECT 0306551402200000
    emit_word(W_0433, f);
    // === SECTION: ПР2 ===
    // --- WORD 0434 @ 064662 ---
// [FROM-LST dmlmb.lst:1134] N_GEN 1128 КОМАНДА 00 24 00003  ПР2    УИА   3
// [FROM-LST dmlmb.lst:1135] N_GEN 1129 КОМАНДА 06 044 0016  УИИ   М16(М6)
// [dmlmb.be:1060] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000330440016
    emit_word(W_0434, f);
    // --- WORD 0435 @ 064663 ---
// [FROM-LST dmlmb.lst:1136] N_GEN 1130 КОМАНДА 00 010 0000  СЧ    УХО
// [FROM-LST dmlmb.lst:1137] N_GEN 1131 КОМАНДА 02 012 0076  НТЖ   Е48-5(М2)
// [N2] L: +ДИСП70/УХО=000367 +extra 00000
// [dmlmb.be:1061] восстановить М16 из М6
// [dmlmb.be:1062] загрузить усилитель хранения ошибок
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010036710120076
    emit_word(W_0435, f);
    // --- WORD 0436 @ 064664 ---
// [FROM-LST dmlmb.lst:1138] N_GEN 1132 КОМАНДА 00 000 0000  ЗП    УХО
// [FROM-LST dmlmb.lst:1139] N_GEN 1133 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: +ДИСП70/УХО=000367 +extra 00000
// [dmlmb.be:1063] сбросить бит напр. в УХО
// [dmlmb.be:1064] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000036700100000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 064665 ---
// [FROM-LST dmlmb.lst:1140] N_GEN 1134 КОМАНДА 02 000 0000  ЗП    ШКЗЗП-5(М2)
// [FROM-LST dmlmb.lst:1141] N_GEN 1135 КОМАНДА 00 30 64654  ПБ    ПР1
// [N2] L: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
// [dmlmb.be:1065] очистить
// [dmlmb.be:1066] сбросить шкалу запрета ЗП
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000132103064654
    emit_word(W_0437, f);
    // === SECTION: ПРЛЕН ===
    // --- WORD 0438 @ 064666 ---
// [FROM-LST dmlmb.lst:1143] N_GEN 1137 КОМАНДА 10 22 00000  ПРЛЕН  МОДА  (М10)
// [FROM-LST dmlmb.lst:1144] N_GEN 1138 КОМАНДА 11 31 00000  ПВ    (М11)
// [dmlmb.be:1067] к продолжению снятия заказа
// [dmlmb.be:1069] вызов по адресу в М11 (продолжение обработки)
// [PROVENANCE] lst-code PROVED  OBJECT 4220000047100000
    emit_word(W_0438, f);
    // === SECTION: ПРЛ2А ===
    // --- WORD 0439 @ 064667 ---
// [FROM-LST dmlmb.lst:1146] N_GEN 1140 КОМАНДА 00 26 65514  ПРЛ2А  ПО    ДИСП5Б
// [FROM-LST dmlmb.lst:1147] N_GEN 1141 КОМАНДА 00 012 0000  НТЖ   Е2Е1
// [N2] R: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:1072] если результат 0 – заказ не выдан
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266551400120513
    emit_word(W_0439, f);
    // --- WORD 0440 @ 064670 ---
// [FROM-LST dmlmb.lst:1148] N_GEN 1142 КОМАНДА 00 26 64673  ПО    ПРЛ2Г
// [FROM-LST dmlmb.lst:1149] N_GEN 1143 КОМАНДА 00 012 0000  НТЖ   Е2Е1
// [N2] R: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:1073] проверить биты 2 и 1
// [dmlmb.be:1074] если оба 0 – проверка выбора заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266467300120513
    emit_word(W_0440, f);
    // === SECTION: ДИСП5 ===
    // --- WORD 0441 @ 064671 ---
// [FROM-LST dmlmb.lst:1150] N_GEN 1144 КОМАНДА 00 012 0162  ДИСП5  НТЖ   Е1
// [FROM-LST dmlmb.lst:1151] N_GEN 1145 КОМАНДА 00 26 64702  ПО    ДИСП5А
// [dmlmb.be:1075] восстановить
// [dmlmb.be:1076] проверить бит 1
// [PROVENANCE] lst-code PROVED  OBJECT 0012016202664702
    emit_word(W_0441, f);
    // --- WORD 0442 @ 064672 ---
// [FROM-LST dmlmb.lst:1152] N_GEN 1146 КОМАНДА 13 24 64667  УИА   ПРЛ2А(М13)
// [FROM-LST dmlmb.lst:1153] N_GEN 1147 КОМАНДА 00 30 64732  ПБ    АВД
// [dmlmb.be:1077] если 0 – требуется выброс заказа
// [dmlmb.be:1078] адрес возврата для АВД
// [PROVENANCE] lst-code PROVED  OBJECT 5646466703064732
    emit_word(W_0442, f);
    // === SECTION: ПРЛ2Г ===
    // --- WORD 0443 @ 064673 ---
// [FROM-LST dmlmb.lst:1155] N_GEN 1149 КОМАНДА 00 042 0016  ПРЛ2Г  СЧИ   М16
// [FROM-LST dmlmb.lst:1156] N_GEN 1150 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// [N2] R: +КИТ/ЕС5017=072316 +extra 20000
// [dmlmb.be:1079] переход к АВД
// [dmlmb.be:1081] проверить ЕС5017?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0443, f);
    // --- WORD 0444 @ 064674 ---
// [FROM-LST dmlmb.lst:1157] N_GEN 1151 КОМАНДА 00 26 64741  ПО    ПРЛ2Б
// [FROM-LST dmlmb.lst:1158] N_GEN 1152 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1083] если да – к ПРЛ2Б (восстановление)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266474110102110
    emit_word(W_0444, f);
    // --- WORD 0445 @ 064675 ---
// [FROM-LST dmlmb.lst:1159] N_GEN 1153 КОМАНДА 00 26 65514  ПО    ДИСП5Б
// [FROM-LST dmlmb.lst:1160] N_GEN 1154 КОМАНДА 00 30 64741  ПБ    ПРЛ2Б
// [dmlmb.be:1084] загрузить КУС напр.
// [dmlmb.be:1085] если 0 – свободно
// [PROVENANCE] lst-code PROVED  OBJECT 0266551403064741
    emit_word(W_0445, f);
    // === SECTION: ДИСП4 ===
    // --- WORD 0446 @ 064676 ---
// [FROM-LST dmlmb.lst:1162] N_GEN 1156 КОМАНДА 00 24 02003  ДИСП4  УИА   ’2003’
// [FROM-LST dmlmb.lst:1163] N_GEN 1157 КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
// [N2] R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:1086] иначе продолжить
// [dmlmb.be:1088] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300103764
    emit_word(W_0446, f);
    // --- WORD 0447 @ 064677 ---
// [FROM-LST dmlmb.lst:1164] N_GEN 1158 КОМАНДА 16 015 0104  ИЛИ   Е47(М16)
// [FROM-LST dmlmb.lst:1165] N_GEN 1159 КОМАНДА 16 012 0104  НТЖ   Е47(М16)
// [dmlmb.be:1089] шкала задержки обмена МЛ
// [dmlmb.be:1090] установить бит 47
// [PROVENANCE] lst-code PROVED  OBJECT 7015010470120104
    emit_word(W_0447, f);
    // --- WORD 0448 @ 064700 ---
// [FROM-LST dmlmb.lst:1166] N_GEN 1160 КОМАНДА 00 000 0000  ЗП    ШЗЗОБМ
// [FROM-LST dmlmb.lst:1167] N_GEN 1161 КОМАНДА 16 010 0114  СЧ    Е39(М16)
// [N2] L: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:1091] сбросить его
// [dmlmb.be:1092] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000376470100114
    emit_word(W_0448, f);
    // --- WORD 0449 @ 064701 ---
// [FROM-LST dmlmb.lst:1168] N_GEN 1162 КОМАНДА 00 015 0000  ИЛИ   МГРП
// [FROM-LST dmlmb.lst:1169] N_GEN 1163 КОМАНДА 00 30 64522  ПБ    Д1
// [N2] L: +ДИСП70/МГРП=001455 +extra 50000
// [dmlmb.be:1093] маска прерывания по проходу зоны
// [dmlmb.be:1094] добавить в МГРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015145503064522
    emit_word(W_0449, f);
    // --- WORD 0450 @ 064702 ---
// [FROM-LST dmlmb.lst:1172] N_GEN 1165 КОМАНДА 11 31 0000 ДИСП5А ПВ СНЗКМЛ(М11)
// [N2] R: +ХЛАМ/СНЗКМЛ=067221 +extra 00000
// [dmlmb.be:1095] записать маску ГРП и выйти
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000047167221
    emit_word(W_0450, f);
    // --- WORD 0451 @ 064703 ---
// [FROM-LST dmlmb.lst:1173] N_GEN 1166 КОМАНДА 10 24  0000  УИА   ПРЕС7(М10)
// [FROM-LST dmlmb.lst:1174] N_GEN 1167 КОМАНДА 00 30 65573  ПБ    ДЛЯДИС
// [N2] L: +ХЛАМ/ПРЕС7=066525 +extra 00000
// [dmlmb.be:1097] выброс заказа МЛ
// [dmlmb.be:1098] установить адрес возврата
// [PROVENANCE] lst-reloc TESTED  OBJECT 4246652503065573
    emit_word(W_0451, f);
    // === SECTION: ДИСП5В ===
    // --- WORD 0452 @ 064704 ---
// [FROM-LST dmlmb.lst:1175] N_GEN 1168 КОМАНДА 01 010 0000 ДИСП5В СЧ
// ШОЧМГ-24(М1)
// [FROM-LST dmlmb.lst:1176] N_GEN 1169 КОМАНДА 00 26 65514  ПО    ДИСП5Б
// [N2] L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [dmlmb.be:1099] переход к ДЛЯДИС
// [dmlmb.be:1100] шкала очереди к МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410123402665514
    emit_word(W_0452, f);
    // --- WORD 0453 @ 064705 ---
// [FROM-LST dmlmb.lst:1177] N_GEN 1170 КОМАНДА 11 24 64667  УИА   ПРЛ2А(М11)
// [FROM-LST dmlmb.lst:1178] N_GEN 1171 КОМАНДА 00 30  0000  ПБ    ПОДОБМ
// [N2] R: +ВЗУ/ПОДОБМ=007127 +extra 00000
// [dmlmb.be:1101] если пусто – завершить
// [dmlmb.be:1102] иначе подготовить возврат
// [PROVENANCE] lst-reloc TESTED  OBJECT 4646466703007127
    emit_word(W_0453, f);
    // === SECTION: ДИС6 ===
    // --- WORD 0454 @ 064706 ---
// [FROM-LST dmlmb.lst:1180] N_GEN 1173 КОМАНДА 06 35 64741 ДИС6 ПИНО ПРЛ2Б(М6)
// [FROM-LST dmlmb.lst:1181] N_GEN 1174 КОМАНДА 06 24 00001  УИА   1(М6)
// [dmlmb.be:1103] повторная выдача заказа
// [dmlmb.be:1105] если М6≠0 – к ПРЛ2Б
// [PROVENANCE] lst-code PROVED  OBJECT 3356474132400001
    emit_word(W_0454, f);
    // --- WORD 0455 @ 064707 ---
// [FROM-LST dmlmb.lst:1182] N_GEN 1175 КОМАНДА 00 042 0002  СЧИ   М2
// [FROM-LST dmlmb.lst:1183] N_GEN 1176 КОМАНДА 00 011 0162  И     Е1
// [dmlmb.be:1106] иначе М6 = 1
// [dmlmb.be:1107] проверить чётность М2
// [PROVENANCE] lst-code PROVED  OBJECT 0042000200110162
    emit_word(W_0455, f);
    // --- WORD 0456 @ 064710 ---
// [FROM-LST dmlmb.lst:1186] N_GEN 1177 КОМАНДА 00 27 64711  ПЕ    ДИСП6А
// [FROM-LST dmlmb.lst:1187] N_GEN 1178 КОМАНДА 06 24 77777  УИА   -1(М6)
// [dmlmb.be:1109] если нечётный – к ДИСП6А
// [PROVENANCE] lst-code PROVED  OBJECT 0276471132477777
    emit_word(W_0456, f);
    // === SECTION: ДИСП6А ===
    // --- WORD 0457 @ 064711 ---
// [FROM-LST dmlmb.lst:1188] N_GEN 1179 КОМАНДА 00 010 0000  ДИСП6А СЧ    ВСЕЕД
// [FROM-LST dmlmb.lst:1189] N_GEN 1180 КОМАНДА 06 22 00000  МОДА  (М6)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:1110] иначе М6 = -1
// [dmlmb.be:1111] все единицы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016332200000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 064712 ---
// [FROM-LST dmlmb.lst:1190] N_GEN 1181 КОМАНДА 02 012 0000  НТЖ   ШКЗЗП-5(М2)
// [FROM-LST dmlmb.lst:1191] N_GEN 1182 КОМАНДА 06 22 00000  МОДА  (М6)
// [N2] L: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 20000
// [dmlmb.be:1112] модификация по М6
// [dmlmb.be:1113] инвертировать шкалу запрета ЗП
// [PROVENANCE] lst-reloc TESTED  OBJECT 1012132132200000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 064713 ---
// [FROM-LST dmlmb.lst:1192] N_GEN 1183 КОМАНДА 02 011 0000  И     ШОЧНАП-3(М2)
// [FROM-LST dmlmb.lst:1193] N_GEN 1184 КОМАНДА 00 26 64706  ПО    ДИС6
// [N2] L: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 10000
// [dmlmb.be:1114] применить к очереди напр.
// [dmlmb.be:1115] выделить разрешённые
// [PROVENANCE] lst-reloc TESTED  OBJECT 1011125502664706
    emit_word(W_0459, f);
    // === SECTION: ДИСП7 ===
    // --- WORD 0460 @ 064714 ---
// [FROM-LST dmlmb.lst:1194] N_GEN 1185 КОМАНДА 00 023 0000  ДИСП7  НЕД   0
// [FROM-LST dmlmb.lst:1195] N_GEN 1186 КОМАНДА 00 040 0014  УИ    М14
// [dmlmb.be:1116] если 0 – сменить индекс
// [dmlmb.be:1117] найти старший бит (номер заказа)
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000400014
    emit_word(W_0460, f);
    // --- WORD 0461 @ 064715 ---
// [FROM-LST dmlmb.lst:1196] N_GEN 1187 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST dmlmb.lst:1197] N_GEN 1188 КОМАНДА 00 000 0000  ЗП    ЯМ15
// [N2] R: +ДИСП70/ЯМ15=001452 +extra 00000
// [dmlmb.be:1118] М14 = номер заказа
// [dmlmb.be:1119] сохранить М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001500001452
    emit_word(W_0461, f);
    // --- WORD 0462 @ 064716 ---
// [FROM-LST dmlmb.lst:1198] N_GEN 1189 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST dmlmb.lst:1199] N_GEN 1190 КОМАНДА 00 000 0000  ЗП    ЯМ16
// [N2] R: +ДИСП70/ЯМ16=001342 +extra 00000
// [dmlmb.be:1121] сохранить М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600001342
    emit_word(W_0462, f);
    // --- WORD 0463 @ 064717 ---
// [FROM-LST dmlmb.lst:1200] N_GEN 1191 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1201] N_GEN 1192 КОМАНДА 00 036 0147  СДА   64+39
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1123] КУС заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600360147
    emit_word(W_0463, f);
    // --- WORD 0464 @ 064720 ---
// [FROM-LST dmlmb.lst:1202] N_GEN 1193 КОМАНДА 00 011 0000  И     П7
// [FROM-LST dmlmb.lst:1203] N_GEN 1194 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [dmlmb.be:1124] выделить номер нового напр. (40-42рр)
// [dmlmb.be:1125] оставить 3 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116300400016
    emit_word(W_0464, f);
    // --- WORD 0465 @ 064721 ---
// [FROM-LST dmlmb.lst:1204] N_GEN 1195 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// [FROM-LST dmlmb.lst:1205] N_GEN 1196 КОМАНДА 00 26 64741  ПО    ПРЛ2Б
// [N2] L: +КИТ/ЕС5017=072316 +extra 20000
// [dmlmb.be:1126] М16 = новый напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112231602664741
    emit_word(W_0465, f);
    // --- WORD 0466 @ 064722 ---
// [FROM-LST dmlmb.lst:1206] N_GEN 1197 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1207] N_GEN 1198 КОМАНДА 02 31 65422  ПВ    ПРЛ17А(М2)
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1128] если ЕС5017 – к ПРЛ2Б
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117613165422
    emit_word(W_0466, f);
    // --- WORD 0467 @ 064723 ---
// [FROM-LST dmlmb.lst:1209] N_GEN 1199 КОМАНДА 10 31 65573  ПВ    ДЛЯДИС(М10)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000043165573
    emit_word(W_0467, f);
    // --- WORD 0468 @ 064724 ---
// [FROM-LST dmlmb.lst:1210] N_GEN 1200 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1211] N_GEN 1201 КОМАНДА 00 26 64726  ПО    ДИСП7Г
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1130] вычислить М1,М15,М17
// [dmlmb.be:1131] вычислить М2
// [dmlmb.be:1132] проверить занятость нового напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211002664726
    emit_word(W_0468, f);
    // --- WORD 0469 @ 064725 ---
// [FROM-LST dmlmb.lst:1212] N_GEN 1202 КОМАНДА 02 010 0000  СЧ    ЗОЧ2-5(М2)
// [FROM-LST dmlmb.lst:1213] N_GEN 1203 КОМАНДА 00 27 64737  ПЕ    ДИСП7В
// [N2] L: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
// [dmlmb.be:1133] если свободен – к ДИСП7Г
// [dmlmb.be:1134] проверить второй заказ в очереди
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010131702764737
    emit_word(W_0469, f);
    // === SECTION: ДИСП7Г ===
    // --- WORD 0470 @ 064726 ---
// [FROM-LST dmlmb.lst:1214] N_GEN 1204 КОМАНДА 00 22 00000  ДИСП7Г МОДА
// [FROM-LST dmlmb.lst:1215] N_GEN 1205 КОМАНДА 11 31 65054  ПВ    ЗКМЛА(М11)
// [dmlmb.be:1135] если есть – занято
// [dmlmb.be:1136] сброс модификации
// [PROVENANCE] lst-code PROVED  OBJECT 0220000047165054
    emit_word(W_0470, f);
    // === SECTION: ДИСП7А ===
    // --- WORD 0471 @ 064727 ---
// [FROM-LST dmlmb.lst:1217] N_GEN 1207 КОМАНДА 00 012 0162  ДИСП7А НТЖ   Е1
// [FROM-LST dmlmb.lst:1218] N_GEN 1208 КОМАНДА 00 26 64736  ПО    ДИСП7Б
// [dmlmb.be:1137] выдача заказа
// [dmlmb.be:1139] проверить бит 1
// [PROVENANCE] lst-code PROVED  OBJECT 0012016202664736
    emit_word(W_0471, f);
    // --- WORD 0472 @ 064730 ---
// [FROM-LST dmlmb.lst:1219] N_GEN 1209 КОМАНДА 00 012 0000  НТЖ   Е2Е1
// [FROM-LST dmlmb.lst:1220] N_GEN 1210 КОМАНДА 00 27 64737  ПЕ    ДИСП7В
// [N2] L: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:1140] если 0 – выброс заказа
// [dmlmb.be:1141] проверить биты 2 и 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051302764737
    emit_word(W_0472, f);
    // --- WORD 0473 @ 064731 ---
// [FROM-LST dmlmb.lst:1221] N_GEN 1211 КОМАНДА 13 24 64727  УИА   ДИСП7А(М13)
// [dmlmb.be:1142] если не 0 – заказ выдан
// [dmlmb.be:1143] иначе адрес возврата для повтора
// [PROVENANCE] lst-code PROVED  OBJECT 5646472702200000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 064732 ---
// [FROM-LST dmlmb.lst:1224] N_GEN 1212 КОМАНДА 11 31 65404 АВД ПВ АВ(М11)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000047165404
    emit_word(W_0474, f);
    // --- WORD 0475 @ 064733 ---
// [FROM-LST dmlmb.lst:1225] N_GEN 1213 КОМАНДА 00 012 0162  НТЖ   Е1
// [FROM-LST dmlmb.lst:1226] N_GEN 1214 КОМАНДА 00 27 64735  ПЕ    АВД1
// [dmlmb.be:1144] аварийная обработка
// [PROVENANCE] lst-code PROVED  OBJECT 0012016202764735
    emit_word(W_0475, f);
    // --- WORD 0476 @ 064734 ---
// [FROM-LST dmlmb.lst:1227] N_GEN 1215 КОМАНДА 00 010 0162  СЧ    Е1
// [FROM-LST dmlmb.lst:1228] N_GEN 1216 КОМАНДА 13 30 00000  ПБ    (М13)
// [dmlmb.be:1146] если не 0 – выброс не нужен
// [dmlmb.be:1147] код 1 (выброс)
// [PROVENANCE] lst-code PROVED  OBJECT 0010016257000000
    emit_word(W_0476, f);
    // === SECTION: АВД1 ===
    // --- WORD 0477 @ 064735 ---
// [FROM-LST dmlmb.lst:1229] N_GEN 1217 КОМАНДА 13 044 0011 АВД1 УИИ М11(М13)
// [FROM-LST dmlmb.lst:1230] N_GEN 1218 КОМАНДА 10 30 00000  ПБ    (М10)
// [dmlmb.be:1148] возврат
// [PROVENANCE] lst-code PROVED  OBJECT 5444001143000000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 064736 ---
// [FROM-LST dmlmb.lst:1233] N_GEN 1220 КОМАНДА 11 31 0000 ДИСП7Б ПВ СНЗКМЛ(М11)
// [N2] R: +ХЛАМ/СНЗКМЛ=067221 +extra 00000
// [dmlmb.be:1150] возврат
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000047167221
    emit_word(W_0478, f);
    // === SECTION: ДИСП7В ===
    // --- WORD 0479 @ 064737 ---
// [FROM-LST dmlmb.lst:1235] N_GEN 1222 КОМАНДА 00 010 0000  ДИСП7В СЧ    ЯМ15
// [FROM-LST dmlmb.lst:1236] N_GEN 1223 КОМАНДА 00 040 0015  УИ    М15
// [N2] L: +ДИСП70/ЯМ15=001452 +extra 00000
// [dmlmb.be:1152] выброс заказа
// [dmlmb.be:1154] восстановить М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010145200400015
    emit_word(W_0479, f);
    // --- WORD 0480 @ 064740 ---
// [FROM-LST dmlmb.lst:1237] N_GEN 1224 КОМАНДА 00 010 0000  СЧ    ЯМ16
// [FROM-LST dmlmb.lst:1238] N_GEN 1225 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/ЯМ16=001342 +extra 00000
// [dmlmb.be:1156] восстановить М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134200400016
    emit_word(W_0480, f);
    // === SECTION: ПРЛ2Б ===
    // --- WORD 0481 @ 064741 ---
// [FROM-LST dmlmb.lst:1240] N_GEN 1227 КОМАНДА 00 010 0000  ПРЛ2Б  СЧ    ОКДВИЖ
// [FROM-LST dmlmb.lst:1241] N_GEN 1228 КОМАНДА 00 30 64635  ПБ    ПРЛ2
// [N2] L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// [dmlmb.be:1159] загрузить оставшиеся МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010135003064635
    emit_word(W_0481, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0482 @ 064742 ---
// [FROM-LST dmlmb.lst:1243] N_GEN 1230 КОМАНДА 00 010 0162  ВЫХ1   СЧ    Е1
// [FROM-LST dmlmb.lst:1244] N_GEN 1231 КОМАНДА 11 30 00000  ПБ    (М11)
// [dmlmb.be:1160] продолжить цикл
// [dmlmb.be:1162] код возврата 1
// [PROVENANCE] lst-code PROVED  OBJECT 0010016247000000
    emit_word(W_0482, f);
    // === SECTION: ВЫКЛМГ ===
    // --- WORD 0483 @ 064743 ---
// [FROM-LST dmlmb.lst:1246] N_GEN 1233 КОМАНДА 05 24 00005  ВЫКЛМГ УИА   5(М5)
// [FROM-LST dmlmb.lst:1247] N_GEN 1234 КОМАНДА 00 30 65246  ПБ    ВЫХ2
// [dmlmb.be:1163] возврат
// [dmlmb.be:1165] код ошибки 5 (выключение МГ)
// [PROVENANCE] lst-code PROVED  OBJECT 2640000503065246
    emit_word(W_0483, f);
    // === SECTION: ПРЗП7 ===
    // --- WORD 0484 @ 064744 ---
// [FROM-LST dmlmb.lst:1251] N_GEN 1236 КОМАНДА 05 24 00007  ПРЗП7  УИА   7(М5)
// [FROM-LST dmlmb.lst:1252] N_GEN 1237 КОМАНДА 00 30 65246  ПБ    ВЫХ2
// [dmlmb.be:1168] код ошибки 7 (ошибка записи)
// [PROVENANCE] lst-code PROVED  OBJECT 2640000703065246
    emit_word(W_0484, f);
    // === SECTION: ВЫХ3 ===
    // --- WORD 0485 @ 064745 ---
// [FROM-LST dmlmb.lst:1254] N_GEN 1239 КОМАНДА 00 010 0000  ВЫХ3   СЧ    Е2Е1
// [FROM-LST dmlmb.lst:1255] N_GEN 1240 КОМАНДА 11 30 00000  ПБ    (М11)
// [N2] L: +ДИСП70/П3=000513 +extra 00000
// [dmlmb.be:1171] код возврата 3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010051347000000
    emit_word(W_0485, f);
    // === SECTION: ПРОБМ ===
    // --- WORD 0486 @ 064746 ---
// [FROM-LST dmlmb.lst:1264] N_GEN 1249 КОМАНДА 16 010 0123 ПРОБМ СЧ Е32(М16)
// [FROM-LST dmlmb.lst:1265] N_GEN 1250 КОМАНДА 15 31  0000  ПВ    ТВ67А(М15)
// [N2] R: +ДИСП70/ТВ67А=004417 +extra 00000
// [dmlmb.be:1172] возврат
// [dmlmb.be:1174] БЛОК РЕАКЦИИ НА ПРЕРЫВАНИЯ ПО ОКОНЧАНИЮ ОБМЕНА С МЛ
// [dmlmb.be:1175] (РАБОТАЕТ ПРИ РАЗМЕТКЕ МЛ).
// [dmlmb.be:1176] ВХОД: М16 – НОМЕР НАПРАВЛЕНИЯ, ПРЕРЫВАНИЕ 27(26)Р.
// [dmlmb.be:1177] ИСПОЛЬЗУЕТ: М15 – АДРЕС ВОЗВРАТА, М2 – ИНДЕКС НАПР.
// [dmlmb.be:1178] НАЗНАЧЕНИЕ: ПРИ РАЗМЕТКЕ ФИКСИРУЕТ ОКОНЧАНИЕ ОБМЕНА,
// [dmlmb.be:1179] ЗАПУСКАЕТ ТАЙМЕР УДЛИНЕНИЯ ЗОНЫ.
// [dmlmb.be:1181] ЗАГРУЗИТЬ МАСКУ ПРЕРЫВАНИЯ ДЛЯ НАПР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010012367104417
    emit_word(W_0486, f);
    // --- WORD 0487 @ 064747 ---
// [FROM-LST dmlmb.lst:1266] N_GEN 1251 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST dmlmb.lst:1267] N_GEN 1252 КОМАНДА 16 012 0123  НТЖ   Е32(М16)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:1182] ГАШЕНИЕ МАСКИ ГРП 27(26)Р (ТВ67А)
// [dmlmb.be:1183] ВСЕ ЕДИНИЦЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016370120123
    emit_word(W_0487, f);
    // --- WORD 0488 @ 064750 ---
// [FROM-LST dmlmb.lst:1268] N_GEN 1253 КОМАНДА 00 040 0000  УИ    0
// [FROM-LST dmlmb.lst:1269] N_GEN 1254 КОМАНДА 00 002 0037  РЕГ   ’37’
// [dmlmb.be:1184] СБРОСИТЬ БИТ ПРЕРЫВАНИЯ
// [dmlmb.be:1185] УСТАНОВИТЬ ИНДЕКС
// [PROVENANCE] lst-code PROVED  OBJECT 0040000000020037
    emit_word(W_0488, f);
    // --- WORD 0489 @ 064751 ---
// [FROM-LST dmlmb.lst:1270] N_GEN 1255 КОМАНДА 16 010 0000  СЧ    КУС2-1(М16)
// [FROM-LST dmlmb.lst:1271] N_GEN 1256 КОМАНДА 00 011 0157  И     Е4
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1186] ГАШЕНИЕ ГРП 27(26)Р
// [dmlmb.be:1187] ПРОВЕРИТЬ КУС НАПРАВЛЕНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010211000110157
    emit_word(W_0489, f);
    // --- WORD 0490 @ 064752 ---
// [FROM-LST dmlmb.lst:1272] N_GEN 1257 КОМАНДА 00 26  0000  ПО    БМВ
// [FROM-LST dmlmb.lst:1273] N_GEN 1258 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [N2] R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1188] БИТ 4 – ПРИЗНАК ЗАДАЧИ РАЗМЕТКИ?
// [dmlmb.be:1189] ЕСЛИ НЕТ – ВЫХОД (НЕ РАЗМЕТКА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260375000100455
    emit_word(W_0490, f);
    // --- WORD 0491 @ 064753 ---
// [FROM-LST dmlmb.lst:1274] N_GEN 1259 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST dmlmb.lst:1275] N_GEN 1260 КОМАНДА 00 26 64766  ПО    ПРОБМ4
// [dmlmb.be:1190] ПРОВЕРИТЬ РЕЖИМ РАЗМЕТКИ
// [dmlmb.be:1191] БИТ 48 – РАЗМЕТКА ЗОНЫ?
// [PROVENANCE] lst-code PROVED  OBJECT 0011010302664766
    emit_word(W_0491, f);
    // === SECTION: ПРОБМ3 ===
    // --- WORD 0492 @ 064754 ---
// [FROM-LST dmlmb.lst:1276] N_GEN 1261 КОМАНДА 00 010 0000  ПРОБМ3 СЧ    П5
// [FROM-LST dmlmb.lst:1277] N_GEN 1262 КОМАНДА 00 30 64762  ПБ    ПРОБМ2
// [N2] L: +ДИСП70/П5=000375 +extra 00000
// [dmlmb.be:1192] ЕСЛИ НЕТ – К ПРОБМ4
// [dmlmb.be:1193] КОД 5 (УДЛИНЕНИЕ ЗОНЫ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010037503064762
    emit_word(W_0492, f);
    // === SECTION: ПРОБМ1 ===
    // --- WORD 0493 @ 064755 ---
// [FROM-LST dmlmb.lst:1278] N_GEN 1263 КОМАНДА 00 037 0003  ПРОБМ1 РЖА   3
// [FROM-LST dmlmb.lst:1279] N_GEN 1264 КОМАНДА 00 010 0000  СЧ    Е2Е1
// [N2] R: +ДИСП70/П3=000513 +extra 00000
// [dmlmb.be:1194] ПЕРЕХОД К УСТАНОВКЕ ТАЙМЕРА
// [dmlmb.be:1195] СБРОСИТЬ РАУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0037000300100513
    emit_word(W_0493, f);
    // --- WORD 0494 @ 064756 ---
// [FROM-LST dmlmb.lst:1280] N_GEN 1265 КОМАНДА 00 033 0141  УВВ   ’141’
// [FROM-LST dmlmb.lst:1281] N_GEN 1266 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [N2] R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1196] КОД 3 (Е2Е1)
// [dmlmb.be:1197] УСТ. РЕЖИМ РАЗМЕТКИ В КВУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0033014100100455
    emit_word(W_0494, f);
    // --- WORD 0495 @ 064757 ---
// [FROM-LST dmlmb.lst:1282] N_GEN 1267 КОМАНДА 00 036 0147  СДА   64+39
// [FROM-LST dmlmb.lst:1283] N_GEN 1268 КОМАНДА 00 011 0000  И     П7
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [dmlmb.be:1198] ПРОВЕРИТЬ ЧИСЛО УДЛИНЕНИЙ
// [dmlmb.be:1199] ВЫДЕЛИТЬ БИТЫ 39-44
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036014700111163
    emit_word(W_0495, f);
    // --- WORD 0496 @ 064760 ---
// [FROM-LST dmlmb.lst:1284] N_GEN 1269 КОМАНДА 00 26 64754  ПО    ПРОБМ3
// [FROM-LST dmlmb.lst:1285] N_GEN 1270 КОМАНДА 00 015 0103  ИЛИ   Е48
// [dmlmb.be:1200] ОСТАВИТЬ 3 БИТА
// [dmlmb.be:1201] ЕСЛИ 0 – КОЛИЧЕСТВО УДЛИНЕНИЙ=0
// [PROVENANCE] lst-code PROVED  OBJECT 0266475400150103
    emit_word(W_0496, f);
    // --- WORD 0497 @ 064761 ---
// [FROM-LST dmlmb.lst:1286] N_GEN 1271 КОМАНДА 00 017 0000  УМН   П30
// [FROM-LST dmlmb.lst:1287] N_GEN 1272 КОМАНДА 00 031 0100  СЧМР  64
// [N2] L: +ДИСП70/П30=000526 +extra 70000
// [dmlmb.be:1202] ДОБАВИТЬ ПРИЗНАК (Е48)
// [dmlmb.be:1203] УМНОЖИТЬ НА 30 (ДЛИТЕЛЬНОСТЬ УДЛИНЕНИЯ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0017052600310100
    emit_word(W_0497, f);
    // === SECTION: ПРОБМ2 ===
    // --- WORD 0498 @ 064762 ---
// [FROM-LST dmlmb.lst:1288] N_GEN 1273 КОМАНДА 00 000 0000  ПРОБМ2 ЗП    ЗТРАЗМ
// [N2] L: +ДИСП70/ЗТРАЗМ=000460 +extra 00000
// [dmlmb.be:1204] ВЗЯТЬ МЛАДШИЕ 48 БИТ
// [dmlmb.be:1205] УСТАНОВИТЬ ВЕЛИЧИНУ УДЛИНЕНИЯ (ЗТРАЗМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000046002200000
    emit_word(W_0498, f);
    // === SECTION: ПРОБМ5 ===
    // --- WORD 0499 @ 064763 ---
// [FROM-LST dmlmb.lst:1290] N_GEN 1274 КОМАНДА 00 010 0000  ПРОБМ5 СЧ    0
// [FROM-LST dmlmb.lst:1291] N_GEN 1275 КОМАНДА 00 000 0000  ЗП    ТРАЗМ
// [N2] R: +ДИСП70/ТРАЗМ=000457 +extra 00000
// [dmlmb.be:1206] ОЧИСТИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000000000457
    emit_word(W_0499, f);
    // --- WORD 0500 @ 064764 ---
// [FROM-LST dmlmb.lst:1292] N_GEN 1276 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1293] N_GEN 1277 КОМАНДА 00 015 0120  ИЛИ   Е35
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1207] СБРОС СЧЁТЧИКА РАЗМЕТКИ
// [dmlmb.be:1208] ОБНОВИТЬ РЕЖИМ РАЗМЕТКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045500150120
    emit_word(W_0500, f);
    // --- WORD 0501 @ 064765 ---
// [FROM-LST dmlmb.lst:1294] N_GEN 1278 КОМАНДА 00 000 0000  ЗП    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1295] N_GEN 1279 КОМАНДА 00 30  0000  ПБ    БМВ
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [dmlmb.be:1209] УСТ. ПРИЗНАК: ЕСТЬ ПРЕРЫВАНИЕ ПО ОКОНЧ. ОБМЕНА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000045503003750
    emit_word(W_0501, f);
    // === SECTION: ПРОБМ4 ===
    // --- WORD 0502 @ 064766 ---
// [FROM-LST dmlmb.lst:1296] N_GEN 1280 КОМАНДА 00 010 0000  ПРОБМ4 СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1297] N_GEN 1281 КОМАНДА 00 011 0105  И     Е46
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1211] ВЫХОД В ДИСП70
// [dmlmb.be:1212] ПРОВЕРИТЬ БИТ 46 (СТИРАНИЕ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045500110105
    emit_word(W_0502, f);
    // --- WORD 0503 @ 064767 ---
// [FROM-LST dmlmb.lst:1298] N_GEN 1282 КОМАНДА 00 26 64755  ПО    ПРОБМ1
// [FROM-LST dmlmb.lst:1299] N_GEN 1283 КОМАНДА 00 30 64763  ПБ    ПРОБМ5
// [dmlmb.be:1214] ЕСЛИ НЕТ – К ПРОБМ1
// [PROVENANCE] lst-code PROVED  OBJECT 0266475503064763
    emit_word(W_0503, f);
    // === SECTION: ПРЛ ===
    // --- WORD 0504 @ 064770 ---
// [FROM-LST dmlmb.lst:1310] N_GEN 1294 КОМАНДА 16 010 0114 ПРЛ СЧ Е39(М16)
// [FROM-LST dmlmb.lst:1311] N_GEN 1295 КОМАНДА 15 31  0000  ПВ    ТВ67А(М15)
// [N2] R: +ДИСП70/ТВ67А=004417 +extra 00000
// [dmlmb.be:1215] ИНАЧЕ К ПРОБМ5
// [dmlmb.be:1218] прл – БЛОК РЕАКЦИИ НА ПРЕРЫВАНИЯ ПО ПРОХОДУ ЗОНЫ.
// [dmlmb.be:1219] ГАСИТ МАСКУ ГРП (E39), АНАЛИЗИРУЕТ ВРЕМЯ ПРОХОДА
// [dmlmb.be:1220] ЗОНЫ, УСТАНАВЛИВАЕТ ПРИЗНАКИ ДЛЯ ЗАДАЧИ РАЗМЕТКИ.
// [dmlmb.be:1221] ВХОД: М16 – НАПРАВЛЕНИЕ (36-33Р ГРП).
// [dmlmb.be:1222] ИСПОЛЬЗУЕТ: М15 – АДРЕС ВОЗВРАТА (ТВ67А),
// [dmlmb.be:1223] М2 – ИНДЕКС НАПРАВЛЕНИЯ,
// [dmlmb.be:1224] М10 – АДРЕС ВОЗВРАТА ДЛЯ П/П.
// [dmlmb.be:1226] ЗАГРУЗИТЬ МАСКУ ПРЕРЫВАНИЯ (36-33РР ГРП)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010011467104417
    emit_word(W_0504, f);
    // --- WORD 0505 @ 064771 ---
// [FROM-LST dmlmb.lst:1312] N_GEN 1296 КОМАНДА 00 010 0000  СЧ    ШКПРЕ
// [FROM-LST dmlmb.lst:1313] N_GEN 1297 КОМАНДА 16 015 0114  ИЛИ   Е39(М16)
// [N2] L: +ДИСП70/ШКПРЕ=003020 +extra 00000
// [dmlmb.be:1227] ГАШ. МАСКИ ГРП (ТВ67А)
// [dmlmb.be:1228] ПРОВЕРИТЬ ШКАЛУ ПРОГРАММНЫХ ПРЕРЫВАНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010302070150114
    emit_word(W_0505, f);
    // --- WORD 0506 @ 064772 ---
// [FROM-LST dmlmb.lst:1316] N_GEN 1298 КОМАНДА 16 012 0114  НТЖ   Е39(М16)
// [FROM-LST dmlmb.lst:1317] N_GEN 1299 КОМАНДА 00 000 0000  ЗП    ШКПРЕ
// [N2] R: +ДИСП70/ШКПРЕ=003020 +extra 00000
// [dmlmb.be:1229] УСТАНОВИТЬ БИТ НАПРАВЛЕНИЯ
// [dmlmb.be:1230] СБРОСИТЬ ЕГО
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012011400003020
    emit_word(W_0506, f);
    // --- WORD 0507 @ 064773 ---
// [FROM-LST dmlmb.lst:1318] N_GEN 1300 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST dmlmb.lst:1319] N_GEN 1301 КОМАНДА 00 012 0000  НТЖ   РСЧРАЗ
// [N2] R: +ДИСП70/РСЧРАЗ=000456 +extra 20000
// [dmlmb.be:1231] ОБНОВИТЬ (ФИКСАЦИЯ ОБРАБОТКИ)
// [dmlmb.be:1232] СОВПАДАЕТ ЛИ НАПР. С РСЧРАЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600120456
    emit_word(W_0507, f);
    // --- WORD 0508 @ 064774 ---
// [FROM-LST dmlmb.lst:1320] N_GEN 1302 КОМАНДА 00 011 0000  И     П7
// [FROM-LST dmlmb.lst:1321] N_GEN 1303 КОМАНДА 00 27  0000  ПЕ    ПРЛБ
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [N2] R: +ХЛАМ/ПРЛБ=066504 +extra 00000
// [dmlmb.be:1234] ТОЛЬКО МЛАДШИЕ 3 БИТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116302766504
    emit_word(W_0508, f);
    // --- WORD 0509 @ 064775 ---
// [FROM-LST dmlmb.lst:1322] N_GEN 1304 КОМАНДА 16 033 4100  УВВ   ’4100’(М16)
// [FROM-LST dmlmb.lst:1323] N_GEN 1305 КОМАНДА 16 011 0000  И     СОЛ-3(М16)
// [N2] R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 10000
// [dmlmb.be:1235] ЕСЛИ НЕТ – НЕТ РАЗМЕТКИ НА ДАННОМ НАПР.
// [dmlmb.be:1236] ОПРОС СОСТОЯНИЯ МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7033410070111442
    emit_word(W_0509, f);
    // --- WORD 0510 @ 064776 ---
// [FROM-LST dmlmb.lst:1324] N_GEN 1306 КОМАНДА 16 012 0000  НТЖ   СОЛ-3(М16)
// [FROM-LST dmlmb.lst:1325] N_GEN 1307 КОМАНДА 00 011 0000  И     П377
// [N2] L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 20000
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [dmlmb.be:1237] ВЫДЕЛИТЬ ПРОШЕДШИЕ ЗОНУ МГ
// [dmlmb.be:1238] СБРОСИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012144200110546
    emit_word(W_0510, f);
    // --- WORD 0511 @ 064777 ---
// [FROM-LST dmlmb.lst:1326] N_GEN 1308 КОМАНДА 00 036 0030  СДА   64-40
// [FROM-LST dmlmb.lst:1327] N_GEN 1309 КОМАНДА 00 023 0000  НЕД   П7
// [N2] R: +ДИСП70/П7=001163 +extra 30000
// [dmlmb.be:1239] ОСТАВИТЬ 8 БИТ (НОМЕРА МГ)
// [dmlmb.be:1240] СДВИГ ВЛЕВО НА 40 (ДЛЯ СРАВНЕНИЯ С РЕЖРАЗ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036003000231163
    emit_word(W_0511, f);
    // --- WORD 0512 @ 065000 ---
// [FROM-LST dmlmb.lst:1328] N_GEN 1310 КОМАНДА 00 012 0000  НТЖ   П7
// [FROM-LST dmlmb.lst:1329] N_GEN 1311 КОМАНДА 00 012 0000  НТЖ   РЕЖРАЗ
// [N2] L: +ДИСП70/П7=001163 +extra 20000
// [N2] R: +ДИСП70/РЕЖРАЗ=000455 +extra 20000
// [dmlmb.be:1241] НАЙТИ СТАРШИЙ БИТ (НОМЕР МГ)
// [dmlmb.be:1242] ИНВЕРТИРОВАТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012116300120455
    emit_word(W_0512, f);
    // --- WORD 0513 @ 065001 ---
// [FROM-LST dmlmb.lst:1330] N_GEN 1312 КОМАНДА 00 011 0000  И     П7
// [FROM-LST dmlmb.lst:1331] N_GEN 1313 КОМАНДА 00 27  0000  ПЕ    ПРЛБ
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [N2] R: +ХЛАМ/ПРЛБ=066504 +extra 00000
// [dmlmb.be:1243] СРАВНИТЬ С НОМЕРОМ МГ В РАЗМЕТКЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116302766504
    emit_word(W_0513, f);
    // --- WORD 0514 @ 065002 ---
// [FROM-LST dmlmb.lst:1332] N_GEN 1314 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1333] N_GEN 1315 КОМАНДА 00 036 0126  СДА   64+22
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1245] ЕСЛИ НЕТ – НЕТ РАЗМЕТКИ НА ЭТОМ МГ
// [dmlmb.be:1246] ЗАФИКСИРОВАНО ЛИ ВРЕМЯ ПРОХОДА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045500360126
    emit_word(W_0514, f);
    // --- WORD 0515 @ 065003 ---
// [FROM-LST dmlmb.lst:1334] N_GEN 1316 КОМАНДА 00 011 0000  И     П377
// [FROM-LST dmlmb.lst:1335] N_GEN 1317 КОМАНДА 00 27  0000  ПЕ    ПРЛБ
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [N2] R: +ХЛАМ/ПРЛБ=066504 +extra 00000
// [dmlmb.be:1247] ВЫДЕЛИТЬ ПОЛЕ ВРЕМЕНИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054602766504
    emit_word(W_0515, f);
    // --- WORD 0516 @ 065004 ---
// [FROM-LST dmlmb.lst:1336] N_GEN 1318 КОМАНДА 00 010 0000  СЧ    ТРАЗМ
// [FROM-LST dmlmb.lst:1337] N_GEN 1319 КОМАНДА 00 036 0110  СДА   64+8
// [N2] L: +ДИСП70/ТРАЗМ=000457 +extra 00000
// [dmlmb.be:1249] ЕСЛИ УЖЕ ЗАФИКСИРОВАНО – ПРОПУСТИТЬ
// [dmlmb.be:1250] ЗАГРУЗИТЬ ТЕКУЩЕЕ ВРЕМЯ ПРОХОДА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045700360110
    emit_word(W_0516, f);
    // --- WORD 0517 @ 065005 ---
// [FROM-LST dmlmb.lst:1338] N_GEN 1320 КОМАНДА 00 26 65006  ПО    ПРЛР
// [FROM-LST dmlmb.lst:1339] N_GEN 1321 КОМАНДА 00 010 0153  СЧ    Е8
// [dmlmb.be:1251] НЕ ПРЕВЫСИЛО ЛИ 1 СЕК.
// [dmlmb.be:1252] ЕСЛИ >1 СЕК – УСТАНОВИТЬ E8
// [PROVENANCE] lst-code PROVED  OBJECT 0266500600100153
    emit_word(W_0517, f);
    // === SECTION: ПРЛР ===
    // --- WORD 0518 @ 065006 ---
// [FROM-LST dmlmb.lst:1340] N_GEN 1322 КОМАНДА 00 015 0000  ПРЛР   ИЛИ   ТРАЗМ
// [FROM-LST dmlmb.lst:1341] N_GEN 1323 КОМАНДА 00 011 0000  И     П377
// [N2] L: +ДИСП70/ТРАЗМ=000457 +extra 50000
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [dmlmb.be:1253] ИНАЧЕ БИТ 8 (МАРКЕР ДЛИТЕЛЬНОСТИ)
// [dmlmb.be:1254] ДОБАВИТЬ К СЧЁТЧИКУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015045700110546
    emit_word(W_0518, f);
    // --- WORD 0519 @ 065007 ---
// [FROM-LST dmlmb.lst:1342] N_GEN 1324 КОМАНДА 00 036 0052  СДА   64-22
// [FROM-LST dmlmb.lst:1343] N_GEN 1325 КОМАНДА 00 015 0000  ИЛИ   РЕЖРАЗ
// [N2] R: +ДИСП70/РЕЖРАЗ=000455 +extra 50000
// [dmlmb.be:1255] ОСТАВИТЬ 8 БИТ
// [dmlmb.be:1256] СДВИГ В ПОЛЕ РЕЖРАЗ (ВРЕМЯ ПРОХОДА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036005200150455
    emit_word(W_0519, f);
    // --- WORD 0520 @ 065010 ---
// [FROM-LST dmlmb.lst:1344] N_GEN 1326 КОМАНДА 00 000 0000  ЗП    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1345] N_GEN 1327 КОМАНДА 00 011 0106  И     Е45
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1257] ДОБАВИТЬ К РЕЖИМУ РАЗМЕТКИ
// [dmlmb.be:1258] ОБНОВИТЬ (ЗАФИКСИРОВАНО ВРЕМЯ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000045500110106
    emit_word(W_0520, f);
    // --- WORD 0521 @ 065011 ---
// [FROM-LST dmlmb.lst:1346] N_GEN 1328 КОМАНДА 00 26  0000  ПО    ПРЛБ
// [FROM-LST dmlmb.lst:1347] N_GEN 1329 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +ХЛАМ/ПРЛБ=066504 +extra 00000
// [dmlmb.be:1259] ПРОВЕРИТЬ БИТ 45 (КОНТРОЛЬНОЕ ЧТЕНИЕ?)
// [dmlmb.be:1260] ЕСЛИ НЕТ – К ВЫХОДУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266650400420016
    emit_word(W_0521, f);
    // --- WORD 0522 @ 065012 ---
// [FROM-LST dmlmb.lst:1348] N_GEN 1330 КОМАНДА 00 013 0000  СЛЦ   П23
// [FROM-LST dmlmb.lst:1349] N_GEN 1331 КОМАНДА 00 036 0102  СДА   64+2
// [N2] L: +ДИСП70/П23=000450 +extra 30000
// [dmlmb.be:1261] ЕСЛИ КОНТР. ЧТЕНИЕ: ПРОВЕРИТЬ ОКОНЧАНИЕ ОБМЕНА
// [dmlmb.be:1262] ДОБАВИТЬ 23 (СМЕЩЕНИЕ ДЛЯ ДРУГОГО НАПР.?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013045000360102
    emit_word(W_0522, f);
    // --- WORD 0523 @ 065013 ---
// [FROM-LST dmlmb.lst:1350] N_GEN 1332 КОМАНДА 00 040 0015  УИ    М15
// [FROM-LST dmlmb.lst:1351] N_GEN 1333 КОМАНДА 00 002 0237  РЕГ   ’237’
// [dmlmb.be:1263] ВЫДЕЛИТЬ НОМЕР НАПР.
// [dmlmb.be:1264] М15 = НОМЕР НАПР. ДЛЯ ПРОВЕРКИ
// [PROVENANCE] lst-code PROVED  OBJECT 0040001500020237
    emit_word(W_0523, f);
    // --- WORD 0524 @ 065014 ---
// [FROM-LST dmlmb.lst:1352] N_GEN 1334 КОМАНДА 15 011 0123  И     Е32(М15)
// [FROM-LST dmlmb.lst:1353] N_GEN 1335 КОМАНДА 00 26  0000  ПО    ПРЛБ
// [N2] R: +ХЛАМ/ПРЛБ=066504 +extra 00000
// [dmlmb.be:1265] ОПРОС ГРП
// [dmlmb.be:1266] ПРОВЕРИТЬ ПРЕРЫВАНИЕ ОТ НАПР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 6411012302666504
    emit_word(W_0524, f);
    // --- WORD 0525 @ 065015 ---
// [FROM-LST dmlmb.lst:1354] N_GEN 1336 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1355] N_GEN 1337 КОМАНДА 00 015 0120  ИЛИ   Е35
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1267] ЕСЛИ НЕТ – ОБМЕН НЕ ОКОНЧЕН
// [dmlmb.be:1268] ОБМЕН ОКОНЧЕН: УСТАНОВИТЬ ПРИЗНАК
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045500150120
    emit_word(W_0525, f);
    // --- WORD 0526 @ 065016 ---
// [FROM-LST dmlmb.lst:1356] N_GEN 1338 КОМАНДА 00 000 0000  ЗП    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1357] N_GEN 1339 КОМАНДА 00 010 0161  СЧ    Е2
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1269] БИТ 35: ОБМЕН ОКОНЧЕН
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000045500100161
    emit_word(W_0526, f);
    // --- WORD 0527 @ 065017 ---
// [FROM-LST dmlmb.lst:1358] N_GEN 1340 КОМАНДА 00 000 0000  ЗП    ТРАЗМ
// [FROM-LST dmlmb.lst:1359] N_GEN 1341 КОМАНДА 00 033 0141  УВВ   ’141’
// [N2] L: +ДИСП70/ТРАЗМ=000457 +extra 00000
// [dmlmb.be:1271] КОД 2 (ДЛЯ ТАЙМЕРА?)
// [dmlmb.be:1272] СБРОС СЧЁТЧИКА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000045700330141
    emit_word(W_0527, f);
    // === SECTION: ПРЛБ1 ===
    // --- WORD 0528 @ 065020 ---
// [FROM-LST dmlmb.lst:1360] N_GEN 1342 КОМАНДА 00 010 0000  ПРЛБ1  СЧ    ШЗЗОБМ
// [FROM-LST dmlmb.lst:1361] N_GEN 1343 КОМАНДА 16 011 0104  И     Е47(М16)
// [N2] L: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:1273] УСТ. В КВУ РЕЖИМ СТИРАНИЯ
// [dmlmb.be:1274] ИДЁТ ЛИ ОБРАБОТКА ПРЕР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010376470110104
    emit_word(W_0528, f);
    // --- WORD 0529 @ 065021 ---
// [FROM-LST dmlmb.lst:1362] N_GEN 1344 КОМАНДА 00 27  0000  ПЕ    БМВ
// [FROM-LST dmlmb.lst:1363] N_GEN 1345 КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [N2] R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:1276] ЕСЛИ ДА – ВЫХОД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270375000103764
    emit_word(W_0529, f);
    // --- WORD 0530 @ 065022 ---
// [FROM-LST dmlmb.lst:1364] N_GEN 1346 КОМАНДА 16 015 0104  ИЛИ   Е47(М16)
// [FROM-LST dmlmb.lst:1365] N_GEN 1347 КОМАНДА 00 000 0000  ЗП    ШЗЗОБМ
// [N2] R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:1277] УСТАНОВИТЬ ПРИЗНАК: ОБРАБОТАТЬ ПРЕРЫВАНИЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7015010400003764
    emit_word(W_0530, f);
    // --- WORD 0531 @ 065023 ---
// [FROM-LST dmlmb.lst:1366] N_GEN 1348 КОМАНДА 16 012 0104  НТЖ   Е47(М16)
// [FROM-LST dmlmb.lst:1367] N_GEN 1349 КОМАНДА 00 27  0000  ПЕ    БМВ
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [dmlmb.be:1280] БЫЛА ЛИ ЗАНЯТА П.О. МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012010402703750
    emit_word(W_0531, f);
    // --- WORD 0532 @ 065024 ---
// [FROM-LST dmlmb.lst:1368] N_GEN 1350 КОМАНДА 15 24 64617  УИА   ПРЛ1(М15)
// [FROM-LST dmlmb.lst:1369] N_GEN 1351 КОМАНДА 00 042 0015  СЧИ   М15
// [dmlmb.be:1281] ЕСЛИ ДА – ВЫХОД
// [dmlmb.be:1282] УСТАНОВИТЬ АДРЕС ВХОДА ПОСЛЕ ПЕРЕКЛ.
// [PROVENANCE] lst-code PROVED  OBJECT 6646461700420015
    emit_word(W_0532, f);
    // --- WORD 0533 @ 065025 ---
// [FROM-LST dmlmb.lst:1370] N_GEN 1352 КОМАНДА 00 000 0000  ЗП    ИПЗМЛ+3
// [FROM-LST dmlmb.lst:1371] N_GEN 1353 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +ДИСП70/ИПЗМЛ=002003 +literal 00003 +extra 00000
// [dmlmb.be:1284] В 3-Е СЛОВО ИПЗ МЛ (М33)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000200600420016
    emit_word(W_0533, f);
    // --- WORD 0534 @ 065026 ---
// [FROM-LST dmlmb.lst:1372] N_GEN 1354 КОМАНДА 00 000 0000  ЗП    ИПЗМЛ+8
// [FROM-LST dmlmb.lst:1373] N_GEN 1355 КОМАНДА 00 010 0114  СЧ    Е39
// [N2] L: +ДИСП70/ИПЗМЛ=002003 +literal 00010 +extra 00000
// [dmlmb.be:1286] В 8-Е СЛОВО (М16)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000201300100114
    emit_word(W_0534, f);
    // === SECTION: ПРБ ===
    // --- WORD 0535 @ 065027 ---
// [FROM-LST dmlmb.lst:1374] N_GEN 1356 КОМАНДА 15 24 0000 ПРБ УИА БПУ(М15)
// [FROM-LST dmlmb.lst:1375] N_GEN 1357 КОМАНДА 00 30  0000  ПБ    ВШГ
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [dmlmb.be:1287] КОД ЗАПРОСА (АКТИВАЦИЯ МЛ)
// [dmlmb.be:1288] АДРЕС ВОЗВРАТА = БПУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640420103017760
    emit_word(W_0535, f);
    // === SECTION: ВЫХОД1 ===
    // --- WORD 0536 @ 065030 ---
// [FROM-LST dmlmb.lst:1386] N_GEN 1366 КОМАНДА 14 010 0000 ВЫХОД1 СЧ
// ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1387] N_GEN 1367 КОМАНДА 00 011 0000  И     ПР14
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П14=000372 +extra 10000
// [dmlmb.be:1289] ПЕРЕХОД К УСТАНОВКЕ ГОТОВНОСТИ
// [dmlmb.be:1292] ВЫХОД1 – ЗАВЕРШЕНИЕ ОБМЕНА С МЛ.
// [dmlmb.be:1293] ПРОВЕРЯЕТ, БЫЛА ЛИ ЭТО ЗАДАЧА РАЗМЕТКИ (ПР14),
// [dmlmb.be:1294] И ПЕРЕХОДИТ К ОБХОДР ИЛИ ОБХОД2.
// [dmlmb.be:1295] ВХОД: М14 – НОМЕР ЗАКАЗА,
// [dmlmb.be:1296] ОЧКУС-1(М14) – КУС ЗАКАЗА.
// [dmlmb.be:1298] ЗАГРУЗИТЬ КУС ЗАКАЗА
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110372
    emit_word(W_0536, f);
    // --- WORD 0537 @ 065031 ---
// [FROM-LST dmlmb.lst:1388] N_GEN 1368 КОМАНДА 00 27  0000  ПЕ    ОБХОДР
// [FROM-LST dmlmb.lst:1389] N_GEN 1369 КОМАНДА 00 30  0000  ПБ    ОБХОД2
// [N2] L: +ВЗУ/ОБХОДР=006126 +extra 00000
// [N2] R: +ВЗУ/ОБХОД2=007232 +extra 00000
// [dmlmb.be:1299] ПРОВЕРИТЬ БИТ 14 (ПРИЗНАК РАЗМЕТКИ?)
// [dmlmb.be:1300] ЕСЛИ ДА – СПЕЦИАЛЬНАЯ ОБРАБОТКА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270612603007232
    emit_word(W_0537, f);
    // === SECTION: ЗКМЛ ===
    // --- WORD 0538 @ 065032 ---
// [FROM-LST dmlmb.lst:1397] N_GEN 1377 КОМАНДА 15 010 0143 ЗКМЛ СЧ Е16(М15)
// [FROM-LST dmlmb.lst:1398] N_GEN 1378 КОМАНДА 15 015 0133  ИЛИ   Е24(М15)
// [dmlmb.be:1301] ИНАЧЕ К ОБХОД2
// [dmlmb.be:1304] ЗКМЛ – ЗАВЕРШЕНИЕ ОБМЕНА С МЛ, ПОСТАНОВКА ЗАКАЗА
// [dmlmb.be:1305] В ОЧЕРЕДЬ К НАПРАВЛЕНИЮ И ЗАПУСК ОБМЕНА.
// [dmlmb.be:1306] ВХОД: М16 – НАПРАВЛЕНИЕ, М2 – ИНДЕКС НАПР.,
// [dmlmb.be:1307] М1 – НОМЕР МГ, М14 – НОМЕР ЗАКАЗА.
// [dmlmb.be:1309] ПОГАСИТЬ ПРИЗНАКИ ПОДВОДА
// [PROVENANCE] lst-code PROVED  OBJECT 6410014364150133
    emit_word(W_0538, f);
    // --- WORD 0539 @ 065033 ---
// [FROM-LST dmlmb.lst:1400] N_GEN 1379 КОМАНДА 10 31 65605  ПВ    ГАШСОЛ(М10)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000043165605
    emit_word(W_0539, f);
    // --- WORD 0540 @ 065034 ---
// [FROM-LST dmlmb.lst:1402] N_GEN 1380 КОМАНДА 10 31 65573  ПВ    ДЛЯДИС(М10)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000043165573
    emit_word(W_0540, f);
    // --- WORD 0541 @ 065035 ---
// [FROM-LST dmlmb.lst:1403] N_GEN 1381 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1404] N_GEN 1382 КОМАНДА 00 011 0114  И     Е39
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1311] ГАШЕНИЕ ПРИЗНАКОВ ПОДВОДА В СОЛ
// [dmlmb.be:1312] ВЫЗОВ ДЛЯДИС: ВЫЧИСЛИТЬ М2
// [dmlmb.be:1313] ЗАГРУЗИТЬ ИНФОРМАЦИЮ О МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410057300110114
    emit_word(W_0541, f);
    // --- WORD 0542 @ 065036 ---
// [FROM-LST dmlmb.lst:1405] N_GEN 1383 КОМАНДА 00 27 65042  ПЕ    ЗКМЛОЧ
// [FROM-LST dmlmb.lst:1406] N_GEN 1384 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1314] ПРОВЕРИТЬ БИТ 39 (ЛЕНТА ЕС?)
// [dmlmb.be:1315] ЕСЛИ ДА – ОСОБЫЙ ВЫХОД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276504204100573
    emit_word(W_0542, f);
    // --- WORD 0543 @ 065037 ---
// [FROM-LST dmlmb.lst:1407] N_GEN 1385 КОМАНДА 00 011 0113  И     Е40
// [FROM-LST dmlmb.lst:1408] N_GEN 1386 КОМАНДА 00 26 65042  ПО    ЗКМЛОЧ
// [dmlmb.be:1317] ПРОВЕРИТЬ БИТ 40 (ЗАНЯТОСТЬ?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011011302665042
    emit_word(W_0543, f);
    // --- WORD 0544 @ 065040 ---
// [FROM-LST dmlmb.lst:1409] N_GEN 1387 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1410] N_GEN 1388 КОМАНДА 00 011 0156  И     Е5
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1319] ПРОВЕРИТЬ БИТ 5 (ЗАКАЗ НОМБОБА?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110156
    emit_word(W_0544, f);
    // --- WORD 0545 @ 065041 ---
// [FROM-LST dmlmb.lst:1411] N_GEN 1389 КОМАНДА 00 26 65063  ПО    ВЫХ0
// [PROVENANCE] lst-code PROVED  OBJECT 0266506302200000
    emit_word(W_0545, f);
    // === SECTION: ЗКМЛОЧ ===
    // --- WORD 0546 @ 065042 ---
// [FROM-LST dmlmb.lst:1413] N_GEN 1390 КОМАНДА 00 042 0016  ЗКМЛОЧ СЧИ   М16
// [FROM-LST dmlmb.lst:1414] N_GEN 1391 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// [N2] R: +КИТ/ЕС5017=072316 +extra 20000
// [dmlmb.be:1322] ПРОВЕРИТЬ ЕС5017
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001601122316
    emit_word(W_0546, f);
    // --- WORD 0547 @ 065043 ---
// [FROM-LST dmlmb.lst:1415] N_GEN 1392 КОМАНДА 00 26 65054  ПО    ЗКМЛА
// [FROM-LST dmlmb.lst:1416] N_GEN 1393 КОМАНДА 02 010 0000  СЧ    ШОЧНАП-3(М2)
// [N2] R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266505410101255
    emit_word(W_0547, f);
    // --- WORD 0548 @ 065044 ---
// [FROM-LST dmlmb.lst:1417] N_GEN 1394 КОМАНДА 14 015 0102  ИЛИ   Е48-1(М14)
// [FROM-LST dmlmb.lst:1418] N_GEN 1395 КОМАНДА 02 000 0000  ЗП    ШОЧНАП-3(М2)
// [N2] R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// [dmlmb.be:1325] ПОСТАНОВКА ЗАКАЗА В ОЧЕРЕДЬ К НАПР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 6015010210001255
    emit_word(W_0548, f);
    // --- WORD 0549 @ 065045 ---
// [FROM-LST dmlmb.lst:1419] N_GEN 1396 КОМАНДА 02 011 0000  И     ШКЗЗП-5(М2)
// [FROM-LST dmlmb.lst:1420] N_GEN 1397 КОМАНДА 02 012 0000  НТЖ   ШОЧНАП-3(М2)
// [N2] L: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 10000
// [N2] R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 20000
// [dmlmb.be:1328] СВОБОДНО ЛИ НАПРАВЛЕНИЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1011132110121255
    emit_word(W_0549, f);
    // --- WORD 0550 @ 065046 ---
// [FROM-LST dmlmb.lst:1421] N_GEN 1398 КОМАНДА 00 022 0000  ЧЕД   0
// [FROM-LST dmlmb.lst:1422] N_GEN 1399 КОМАНДА 00 036 0101  СДА   64+1
// [dmlmb.be:1330] ПОДСЧИТАТЬ ЧИСЛО ЗАКАЗОВ
// [PROVENANCE] lst-code PROVED  OBJECT 0022000000360101
    emit_word(W_0550, f);
    // --- WORD 0551 @ 065047 ---
// [FROM-LST dmlmb.lst:1423] N_GEN 1400 КОМАНДА 00 26 65052  ПО    ЗКН
// [FROM-LST dmlmb.lst:1424] N_GEN 1401 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1332] ЕСЛИ НАПРАВЛЕНИЕ СВОБОДНО – К ЗКН
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266505260101176
    emit_word(W_0551, f);
    // --- WORD 0552 @ 065050 ---
// [FROM-LST dmlmb.lst:1425] N_GEN 1402 КОМАНДА 00 011 0156  И     Е5
// [FROM-LST dmlmb.lst:1426] N_GEN 1403 КОМАНДА 00 26 65063  ПО    ВЫХ0
// [PROVENANCE] lst-code PROVED  OBJECT 0011015602665063
    emit_word(W_0552, f);
    // --- WORD 0553 @ 065051 ---
// [FROM-LST dmlmb.lst:1427] N_GEN 1404 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1428] N_GEN 1405 КОМАНДА 00 27 65063  ПЕ    ВЫХ0
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1336] ПРОВЕРИТЬ ЗАНЯТОСТЬ НАПР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211002765063
    emit_word(W_0553, f);
    // === SECTION: ЗКН ===
    // --- WORD 0554 @ 065052 ---
// [FROM-LST dmlmb.lst:1429] N_GEN 1406 КОМАНДА 02 010 0000 ЗКН СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1430] N_GEN 1407 КОМАНДА 00 26 65054  ПО    ЗКМЛА
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1337] ЕСЛИ ЗАНЯТО – ВЫХОД
// [dmlmb.be:1338] РАЗРЕШЁН ЛИ ОБМЕН
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211002665054
    emit_word(W_0554, f);
    // --- WORD 0555 @ 065053 ---
// [FROM-LST dmlmb.lst:1431] N_GEN 1408 КОМАНДА 00 011 0157  И     Е4
// [FROM-LST dmlmb.lst:1432] N_GEN 1409 КОМАНДА 00 26 65063  ПО    ВЫХ0
// [dmlmb.be:1340] ПРОВЕРИТЬ БИТ 4 (РАЗМЕТКА?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011015702665063
    emit_word(W_0555, f);
    // === SECTION: ЗКМЛА ===
    // --- WORD 0556 @ 065054 ---
// [FROM-LST dmlmb.lst:1433] N_GEN 1410 КОМАНДА 00 22 00000  ЗКМЛА  МОДА
// [FROM-LST dmlmb.lst:1434] N_GEN 1411 КОМАНДА 10 31 65573  ПВ    ДЛЯДИС(М10)
// [dmlmb.be:1341] ЕСЛИ НЕ РАЗМЕТКА – ВЫХОД
// [dmlmb.be:1342] СБРОС МОДИФИКАЦИИ
// [PROVENANCE] lst-code PROVED  OBJECT 0220000043165573
    emit_word(W_0556, f);
    // --- WORD 0557 @ 065055 ---
// [FROM-LST dmlmb.lst:1435] N_GEN 1412 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1436] N_GEN 1413 КОМАНДА 00 011 0157  И     Е4
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1343] ДЛЯДИС
// [dmlmb.be:1344] ЗАКАЗ ОТ РАЗМЕТКИ?
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110157
    emit_word(W_0557, f);
    // --- WORD 0558 @ 065056 ---
// [FROM-LST dmlmb.lst:1437] N_GEN 1414 КОМАНДА 00 27 65071  ПЕ    ЗКМЛА6
// [FROM-LST dmlmb.lst:1438] N_GEN 1415 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1346] ЕСЛИ ДА – ОБРАБОТКА РАЗМЕТКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276507160101176
    emit_word(W_0558, f);
    // --- WORD 0559 @ 065057 ---
// [FROM-LST dmlmb.lst:1439] N_GEN 1416 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST dmlmb.lst:1440] N_GEN 1417 КОМАНДА 00 27 65064  ПЕ    ЗАКМЛ
// [dmlmb.be:1347] ПРОВЕРИТЬ ТИП ОПЕРАЦИИ (ЧТЕНИЕ/ЗАПИСЬ)
// [PROVENANCE] lst-code PROVED  OBJECT 0011014102765064
    emit_word(W_0559, f);
    // --- WORD 0560 @ 065060 ---
// [FROM-LST dmlmb.lst:1441] N_GEN 1418 КОМАНДА 00 010 0000  СЧ    УХО
// [FROM-LST dmlmb.lst:1442] N_GEN 1419 КОМАНДА 02 011 0076  И     Е48-5(М2)
// [N2] L: +ДИСП70/УХО=000367 +extra 00000
// [dmlmb.be:1349] ЕСЛИ ЧТЕНИЕ – К ЗАКМЛ
// [dmlmb.be:1350] УСИЛИТЕЛЬ ХРАНЕНИЯ ОШИБКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010036710110076
    emit_word(W_0560, f);
    // --- WORD 0561 @ 065061 ---
// [FROM-LST dmlmb.lst:1443] N_GEN 1420 КОМАНДА 00 26 65064  ПО    ЗАКМЛ
// [FROM-LST dmlmb.lst:1446] N_GEN 1421 КОМАНДА 14 010 0102  СЧ    Е48-1(М14)
// [dmlmb.be:1351] ПРОВЕРИТЬ БИТ ДЛЯ НАПРАВЛЕНИЯ
// [dmlmb.be:1352] ЕСЛИ ЗП РАЗРЕШЕНА – К ЗАКМЛ
// [PROVENANCE] lst-code PROVED  OBJECT 0266506460100102
    emit_word(W_0561, f);
    // --- WORD 0562 @ 065062 ---
// [FROM-LST dmlmb.lst:1447] N_GEN 1422 КОМАНДА 02 015 0000  ИЛИ   ШКЗЗП-5(М2)
// [FROM-LST dmlmb.lst:1448] N_GEN 1423 КОМАНДА 02 000 0000  ЗП    ШКЗЗП-5(М2)
// [N2] L: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 50000
// [N2] R: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
// [dmlmb.be:1353] ИНАЧЕ ЗАПРЕТИТЬ ВЫПОЛНЕНИЕ ЗАКАЗА
// [PROVENANCE] lst-reloc TESTED  OBJECT 1015132110001321
    emit_word(W_0562, f);
    // === SECTION: ВЫХ0 ===
    // --- WORD 0563 @ 065063 ---
// [FROM-LST dmlmb.lst:1449] N_GEN 1424 КОМАНДА 00 010 0000  ВЫХ0   СЧ    0
// [FROM-LST dmlmb.lst:1450] N_GEN 1425 КОМАНДА 11 30 00000  ПБ    (М11)
// [dmlmb.be:1355] ЗАНЕСТИ В ШКАЛУ ЗАПРЕТА ЗП
// [dmlmb.be:1356] ОЧИСТИТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 0010000047000000
    emit_word(W_0563, f);
    // === SECTION: ЗАКМЛ ===
    // --- WORD 0564 @ 065064 ---
// [FROM-LST dmlmb.lst:1451] N_GEN 1426 КОМАНДА 02 010 0000 ЗАКМЛ СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1452] N_GEN 1427 КОМАНДА 17 24 00000  УИА   0(М17)
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1357] ВОЗВРАТ
// [dmlmb.be:1358] ПРОВЕРИТЬ ЗАНЯТОСТЬ НАПР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211076400000
    emit_word(W_0564, f);
    // --- WORD 0565 @ 065065 ---
// [FROM-LST dmlmb.lst:1453] N_GEN 1428 КОМАНДА 00 011 0157  И     Е4
// [FROM-LST dmlmb.lst:1454] N_GEN 1429 КОМАНДА 00 26 65100  ПО    ЗКМЛА2
// [PROVENANCE] lst-code PROVED  OBJECT 0011015702665100
    emit_word(W_0565, f);
    // --- WORD 0566 @ 065066 ---
// [FROM-LST dmlmb.lst:1455] N_GEN 1430 КОМАНДА 00 010 0000  СЧ    РСЧРАЗ
// [FROM-LST dmlmb.lst:1456] N_GEN 1431 КОМАНДА 00 26 65100  ПО    ЗКМЛА2
// [N2] L: +ДИСП70/РСЧРАЗ=000456 +extra 00000
// [dmlmb.be:1361] ЕСЛИ НЕ ЗАНЯТО РАЗМЕТКОЙ – К зкмла2
// [dmlmb.be:1362] ПРОВЕРИТЬ СЧЁТЧИК РАЗМЕТКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045602665100
    emit_word(W_0566, f);
    // --- WORD 0567 @ 065067 ---
// [FROM-LST dmlmb.lst:1457] N_GEN 1432 КОМАНДА 00 010 0000  СЧ
// [FROM-LST dmlmb.lst:1458] N_GEN 1433 КОМАНДА 00 033 0141  УВВ   ’141’
// [dmlmb.be:1363] ЕСЛИ 0 – ПРОПУСТИТЬ
// [dmlmb.be:1364] ОЧИСТИТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 0010000000330141
    emit_word(W_0567, f);
    // --- WORD 0568 @ 065070 ---
// [FROM-LST dmlmb.lst:1459] N_GEN 1434 КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1460] N_GEN 1435 КОМАНДА 00 30 65100  ПБ    ЗКМЛА2
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1365] ВЫКЛЮЧИТЬ РЕЖИМ РАЗМЕТКИ
// [dmlmb.be:1366] ОСВОБОДИТЬ НАПРАВЛЕНИЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000211003065100
    emit_word(W_0568, f);
    // === SECTION: ЗКМЛА6 ===
    // --- WORD 0569 @ 065071 ---
// [FROM-LST dmlmb.lst:1461] N_GEN 1436 КОМАНДА 00 010 0000  ЗКМЛА6 СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1462] N_GEN 1437 КОМАНДА 00 24 02003  УИА   ’2003’
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1368] ОБРАБОТКА РАЗМЕТКИ: ПРОВЕРИТЬ БИТ 48
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045502402003
    emit_word(W_0569, f);
    // --- WORD 0570 @ 065072 ---
// [FROM-LST dmlmb.lst:1463] N_GEN 1438 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST dmlmb.lst:1464] N_GEN 1439 КОМАНДА 00 26 65077  ПО    ЗКМЛА3
// [PROVENANCE] lst-code PROVED  OBJECT 0011010302665077
    emit_word(W_0570, f);
    // --- WORD 0571 @ 065073 ---
// [FROM-LST dmlmb.lst:1465] N_GEN 1440 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1466] N_GEN 1441 КОМАНДА 00 011 0110  И     Е43
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1371] ЕСЛИ НЕ РАЗМЕТКА ЗОНЫ – К зкмла3
// [dmlmb.be:1372] ПРОВЕРИТЬ БИТ 43 (РАЗМЕЧАЕТСЯ 1-Я ЗОНА?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045500110110
    emit_word(W_0571, f);
    // --- WORD 0572 @ 065074 ---
// [FROM-LST dmlmb.lst:1467] N_GEN 1442 КОМАНДА 00 26  0000  ПО    ЗКМЛА4
// [FROM-LST dmlmb.lst:1468] N_GEN 1443 КОМАНДА 00 010 0157  СЧ    Е4
// [N2] L: +ВЗУ/ЗКМЛА4=006121 +extra 00000
// [dmlmb.be:1374] ЕСЛИ НЕТ – К ЗКМЛА4
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260612100100157
    emit_word(W_0572, f);
    // --- WORD 0573 @ 065075 ---
// [FROM-LST dmlmb.lst:1469] N_GEN 1444 КОМАНДА 00 000 0000  ЗП    ТРАЗМ
// [FROM-LST dmlmb.lst:1470] N_GEN 1445 КОМАНДА 00 30 65076  ПБ    ЗКМЛА1
// [N2] L: +ДИСП70/ТРАЗМ=000457 +extra 00000
// [dmlmb.be:1375] УСТАНОВИТЬ ТАЙМЕР РАЗМЕТКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000045703065076
    emit_word(W_0573, f);
    // === SECTION: ЗКМЛА1 ===
    // --- WORD 0574 @ 065076 ---
// [FROM-LST dmlmb.lst:1471] N_GEN 1446 КОМАНДА 00 010 0000  ЗКМЛА1 СЧ    П13
// [FROM-LST dmlmb.lst:1472] N_GEN 1447 КОМАНДА 00 005 0000  ВЧ    ТРАЗМ
// [N2] L: +ДИСП70/П13=000217 +extra 00000
// [N2] R: +ДИСП70/ТРАЗМ=000457 +extra 50000
// [dmlmb.be:1378] ЗАГРУЗИТЬ 13 (ДЛИТЕЛЬНОСТЬ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010021700050457
    emit_word(W_0574, f);
    // === SECTION: ЗКМЛА3 ===
    // --- WORD 0575 @ 065077 ---
// [FROM-LST dmlmb.lst:1473] N_GEN 1448 КОМАНДА 00 000 0000  ЗКМЛА3 ЗП    РЯР
// [FROM-LST dmlmb.lst:1474] N_GEN 1449 КОМАНДА 17 24 00000  УИА   0(М17)
// [N2] L: +ДИСП70/РЯР=000374 +extra 00000
// [dmlmb.be:1379] СРАВНИТЬ С ТРАЗМ
// [dmlmb.be:1380] СОХРАНИТЬ РАЗНОСТЬ В РЯР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000037476400000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 065100 ---
// [FROM-LST dmlmb.lst:1476] N_GEN 1451 КОМАНДА 14 010 0102  СЧ    Е48-1(М14)
// [FROM-LST dmlmb.lst:1477] N_GEN 1452 КОМАНДА 02 000 0000  ЗП    ЗОЧ2-5(М2)
// [N2] R: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
// [dmlmb.be:1381] М17 = 0
// [dmlmb.be:1383] ЗАПОМНИТЬ МЕСТО ЗАКАЗА В ОЧЕРЕДИ К НАПР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010010210001317
    emit_word(W_0576, f);
    // --- WORD 0577 @ 065101 ---
// [FROM-LST dmlmb.lst:1478] N_GEN 1453 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1479] N_GEN 1454 КОМАНДА 00 011 0000  И     Е48П43
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е48П43=000521 +extra 10000
// [dmlmb.be:1384] ВО ВТОРОЙ ОЧЕРЕДИ НАПРАВЛЕНИЯ
// [dmlmb.be:1385] ЗАПОМНИТЬ КУС ЗАКАЗА ПОСЛЕ ЕГО ВЫДАЧИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110521
    emit_word(W_0577, f);
    // --- WORD 0578 @ 065102 ---
// [FROM-LST dmlmb.lst:1480] N_GEN 1455 КОМАНДА 00 27 65106  ПЕ    ДМЛЗАК
// [FROM-LST dmlmb.lst:1481] N_GEN 1456 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:1387] ЕСЛИ СТАРШИЕ БИТЫ НЕ 0 – ОБРАБОТКА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276510660103130
    emit_word(W_0578, f);
    // --- WORD 0579 @ 065103 ---
// [FROM-LST dmlmb.lst:1482] N_GEN 1457 КОМАНДА 00 27  0000  ПЕ    ОБЧ
// [FROM-LST dmlmb.lst:1483] N_GEN 1458 КОМАНДА 16 044 0010  УИИ   М10(М16)
// [N2] L: +ХЛАМ/ОБЧ=067365 +extra 00000
// [dmlmb.be:1388] ПРОВЕРИТЬ АДРЕС ЛИСТА
// [dmlmb.be:1389] ЕСЛИ НЕ 0 – К ОБЧ (ОБЩМЛХ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276736570440010
    emit_word(W_0579, f);
    // --- WORD 0580 @ 065104 ---
// [FROM-LST dmlmb.lst:1484] N_GEN 1459 КОМАНДА 15 044 0006  УИИ   М6(М15)
// [FROM-LST dmlmb.lst:1485] N_GEN 1460 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [dmlmb.be:1390] СОХРАНИТЬ М16
// [dmlmb.be:1391] СОХРАНИТЬ М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 6444000667104516
    emit_word(W_0580, f);
    // --- WORD 0581 @ 065105 ---
// [FROM-LST dmlmb.lst:1486] N_GEN 1461 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST dmlmb.lst:1487] N_GEN 1462 КОМАНДА 00 30  0000  ПБ    ОБЩМЛХ
// [N2] R: +ХЛАМ/ОБЩМЛХ=067345 +extra 00000
// [dmlmb.be:1392] ЗАПРОСИТЬ БУФЕР
// [dmlmb.be:1393] РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000303067345
    emit_word(W_0581, f);
    // === SECTION: ДМЛЗАК ===
    // --- WORD 0582 @ 065106 ---
// [FROM-LST dmlmb.lst:1488] N_GEN 1463 КОМАНДА 14 010 0000 ДМЛЗАК СЧ
// ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1489] N_GEN 1464 КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1394] ПЕРЕХОД К ОБРАБОТКЕ (ХЛАМ)
// [dmlmb.be:1395] СОХРАНИТЬ КУС ЗАКАЗА В КУС2
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117610002110
    emit_word(W_0582, f);
    // --- WORD 0583 @ 065107 ---
// [FROM-LST dmlmb.lst:1490] N_GEN 1465 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [FROM-LST dmlmb.lst:1491] N_GEN 1466 КОМАНДА 02 000 0000  ЗП    ЛИС2-1(М2)
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [dmlmb.be:1397] СОХРАНИТЬ АДРЕС ЛИСТА В ЛИС2
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010313010003171
    emit_word(W_0583, f);
    // --- WORD 0584 @ 065110 ---
// [FROM-LST dmlmb.lst:1493] N_GEN 1467 КОМАНДА 10 31  0000  ПВ    ПРИП1С(М10)
// [N2] R: +ВЗУ/ПРИП1С=006347 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000043106347
    emit_word(W_0584, f);
    // --- WORD 0585 @ 065111 ---
// [FROM-LST dmlmb.lst:1494] N_GEN 1468 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1495] N_GEN 1469 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1399] УСТАНОВИТЬ ПРИПИСКУ ДЛЯ 1-ГО ЛИСТА
// [dmlmb.be:1400] ПРОВЕРИТЬ БИТ ЧТЕНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110141
    emit_word(W_0585, f);
    // --- WORD 0586 @ 065112 ---
// [FROM-LST dmlmb.lst:1496] N_GEN 1470 КОМАНДА 00 27 65157  ПЕ    ЗКМЛ1А
// [FROM-LST dmlmb.lst:1497] N_GEN 1471 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1402] ЕСЛИ ЗАПИСЬ НА МЛ – К ЗКМЛ1А
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276515710102110
    emit_word(W_0586, f);
    // --- WORD 0587 @ 065113 ---
// [FROM-LST dmlmb.lst:1498] N_GEN 1472 КОМАНДА 00 011 0000  И     Е34П25
// [FROM-LST dmlmb.lst:1499] N_GEN 1473 КОМАНДА 00 036 0127  СДА   64+23
// [N2] L: +ДИСП70/Е34П25=000517 +extra 10000
// [dmlmb.be:1403] НЕТ СЧИТЫВАНИЯ С МЛ.
// [dmlmb.be:1404] ВЫДЕЛИТЬ ПОЛЕ ЗОНЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051700360127
    emit_word(W_0587, f);
    // === SECTION: ЗАК2 ===
    // --- WORD 0588 @ 065114 ---
// [FROM-LST dmlmb.lst:1500] N_GEN 1474 КОМАНДА 00 000 0000  ЗАК2   ЗП    РЯО3
// [FROM-LST dmlmb.lst:1501] N_GEN 1475 КОМАНДА 00 036 0064  СДА   64-12
// [N2] L: +ДИСП70/РЯО3=001346 +extra 00000
// [dmlmb.be:1406] 2*ЗОНА*10*ДЕЛЬТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000134600360064
    emit_word(W_0588, f);
    // --- WORD 0589 @ 065115 ---
// [FROM-LST dmlmb.lst:1502] N_GEN 1476 КОМАНДА 00 015 0000  ИЛИ   РЯО3
// [FROM-LST dmlmb.lst:1503] N_GEN 1477 КОМАНДА 01 000 0000  ЗП    ТЗОНМЛ-24(М1)
// [N2] L: +ДИСП70/РЯО3=001346 +extra 50000
// [N2] R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:1407] СДВИГ ОБРАТНО
// [dmlmb.be:1408] ОБЪЕДИНИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015134604000733
    emit_word(W_0589, f);
    // === SECTION: ЗКМЛ1 ===
    // --- WORD 0590 @ 065116 ---
// [FROM-LST dmlmb.lst:1504] N_GEN 1478 КОМАНДА 02 010 0000 ЗКМЛ1 СЧ КНАПР-1(М2)
// [FROM-LST dmlmb.lst:1505] N_GEN 1479 КОМАНДА 00 040 0010  УИ    М10
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:1409] СОХРАНИТЬ В ТАБЛИЦУ ЗОН МЛ
// [dmlmb.be:1410] ЗАГРУЗИТЬ БАЗУ СЛУЖЕБНЫХ СЛОВ ДЛЯ НАПР.
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010052300400010
    emit_word(W_0590, f);
    // --- WORD 0591 @ 065117 ---
// [FROM-LST dmlmb.lst:1506] N_GEN 1480 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1507] N_GEN 1481 КОМАНДА 00 011 0155  И     Е6
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1411] М10 = АДРЕС СЛУЖЕБНЫХ СЛОВ
// [dmlmb.be:1412] ПРОВЕРИТЬ БИТ 6 (СМЕЩЕНИЕ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110155
    emit_word(W_0591, f);
    // --- WORD 0592 @ 065120 ---
// [FROM-LST dmlmb.lst:1508] N_GEN 1482 КОМАНДА 00 036 0105  СДА   64+5
// [FROM-LST dmlmb.lst:1511] N_GEN 1483 КОМАНДА 00 27 65124  ПЕ    ЗКМЛА5
// [PROVENANCE] lst-code PROVED  OBJECT 0036010502765124
    emit_word(W_0592, f);
    // === SECTION: ЗКМЛБ ===
    // --- WORD 0593 @ 065121 ---
// [FROM-LST dmlmb.lst:1512] N_GEN 1484 КОМАНДА 02 010 0000 ЗКМЛБ СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1513] N_GEN 1485 КОМАНДА 00 011 0157  И     Е4
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1415] ЕСЛИ УСТАНОВЛЕН – ОБРАБОТКА
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110157
    emit_word(W_0593, f);
    // --- WORD 0594 @ 065122 ---
// [FROM-LST dmlmb.lst:1514] N_GEN 1486 КОМАНДА 00 26 65124  ПО    ЗКМЛА5
// [FROM-LST dmlmb.lst:1515] N_GEN 1487 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [N2] R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1417] РАЗМЕТКА?
// [dmlmb.be:1418] ЕСЛИ НЕТ – К ЗКМЛА5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266512400100455
    emit_word(W_0594, f);
    // --- WORD 0595 @ 065123 ---
// [FROM-LST dmlmb.lst:1516] N_GEN 1488 КОМАНДА 00 011 0115  И     Е38
// [FROM-LST dmlmb.lst:1517] N_GEN 1489 КОМАНДА 00 036 0145  СДА   64+37
// [dmlmb.be:1419] ВЫДЕЛИТЬ ПРИЗНАК НЕЧЁТНОСТИ ЗОНЫ
// [PROVENANCE] lst-code PROVED  OBJECT 0011011500360145
    emit_word(W_0595, f);
    // === SECTION: ЗКМЛА5 ===
    // --- WORD 0596 @ 065124 ---
// [FROM-LST dmlmb.lst:1519] N_GEN 1491 КОМАНДА 01 015 0000 ЗКМЛА5 ИЛИ
// ТЗОНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1520] N_GEN 1492 КОМАНДА 01 000 0000  ЗП    ТЗОНМЛ-24(М1)
// [N2] L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 50000
// [N2] R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:1422] Запись служебных слов
// [dmlmb.be:1423] ДОБАВИТЬ К ТАБЛИЦЕ ЗОН
// [PROVENANCE] lst-reloc TESTED  OBJECT 0415073304000733
    emit_word(W_0596, f);
    // --- WORD 0597 @ 065125 ---
// [FROM-LST dmlmb.lst:1521] N_GEN 1493 КОМАНДА 00 015 0000  ИЛИ   КЛЮЧ
// [FROM-LST dmlmb.lst:1522] N_GEN 1494 КОМАНДА 10 000 0003  ЗП    3(М10)
// [N2] L: +ДИСП70/КЛЮЧ=001410 +extra 50000
// [dmlmb.be:1425] ДОБАВИТЬ КЛЮЧ (70707)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015141040000003
    emit_word(W_0597, f);
    // --- WORD 0598 @ 065126 ---
// [FROM-LST dmlmb.lst:1523] N_GEN 1495 КОМАНДА 10 000 0006  ЗП    6(М10)
// [FROM-LST dmlmb.lst:1524] N_GEN 1496 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [N2] R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [dmlmb.be:1426] ЗАПИСАТЬ В 3-Е СЛУЖЕБНОЕ СЛОВО
// [dmlmb.be:1427] И В 6-Е (ДУБЛИКАТ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4000000600101345
    emit_word(W_0598, f);
    // --- WORD 0599 @ 065127 ---
// [FROM-LST dmlmb.lst:1525] N_GEN 1497 КОМАНДА 10 000 0004  ЗП    4(М10)
// [FROM-LST dmlmb.lst:1526] N_GEN 1498 КОМАНДА 14 010 0000  СЧ    ОЧКСУМ-1(М14)
// [N2] R: +ДИСП70/ОЧКСУМ=001217 -literal 00001 +extra 00000
// [dmlmb.be:1428] ЗАПИСАТЬ ВРЕМЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4000000460101216
    emit_word(W_0599, f);
    // --- WORD 0600 @ 065130 ---
// [FROM-LST dmlmb.lst:1527] N_GEN 1499 КОМАНДА 10 000 0007  ЗП    7(М10)
// [FROM-LST dmlmb.lst:1528] N_GEN 1500 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1430] ЗАПИСАТЬ КОНТРОЛЬНУЮ СУММУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4000000710102110
    emit_word(W_0600, f);
    // --- WORD 0601 @ 065131 ---
// [FROM-LST dmlmb.lst:1529] N_GEN 1501 КОМАНДА 00 020 0000  СБР   НАПРМГ
// [FROM-LST dmlmb.lst:1530] N_GEN 1502 КОМАНДА 10 000 0000  ЗП    (М10)
// [N2] L: +ДИСП70/НАПРМГ=000234 +extra 00000
// [dmlmb.be:1432] СБРОСИТЬ ПОЛЕ НАПР. В КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0020023440000000
    emit_word(W_0601, f);
    // --- WORD 0602 @ 065132 ---
// [FROM-LST dmlmb.lst:1531] N_GEN 1503 КОМАНДА 00 010 0000  СЧ    ГОД
// [FROM-LST dmlmb.lst:1532] N_GEN 1504 КОМАНДА 00 011 0000  И     П277+1
// [N2] L: +ДИСП70/ГОД=000221 +extra 00000
// [N2] R: +ДИСП70/П277=003056 +literal 00001 +extra 10000
// [dmlmb.be:1434] СОХРАНИТЬ В 0-Е СЛУЖ. СЛОВО
// [dmlmb.be:1435] ДОБАВИТЬ ДАТУ И НОМЕР ЭВМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010022100113057
    emit_word(W_0602, f);
    // --- WORD 0603 @ 065133 ---
// [FROM-LST dmlmb.lst:1533] N_GEN 1505 КОМАНДА 10 015 0000  ИЛИ   (М10)
// [FROM-LST dmlmb.lst:1534] N_GEN 1506 КОМАНДА 10 000 0000  ЗП    (М10)
// [PROVENANCE] lst-code PROVED  OBJECT 4015000040000000
    emit_word(W_0603, f);
    // --- WORD 0604 @ 065134 ---
// [FROM-LST dmlmb.lst:1535] N_GEN 1507 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1536] N_GEN 1508 КОМАНДА 00 036 0152  СДА   64+42
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1439] ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000360152
    emit_word(W_0604, f);
    // --- WORD 0605 @ 065135 ---
// [FROM-LST dmlmb.lst:1537] N_GEN 1509 КОМАНДА 00 26 65154  ПО    ОБЛ
// [FROM-LST dmlmb.lst:1538] N_GEN 1510 КОМАНДА 00 040 0006  УИ    М6
// [dmlmb.be:1441] ЕСЛИ 0 – СПЕЦИАЛЬНАЯ ОБРАБОТКА (СИСТЕМНАЯ)
// [PROVENANCE] lst-code PROVED  OBJECT 0266515400400006
    emit_word(W_0605, f);
    // --- WORD 0606 @ 065136 ---
// [FROM-LST dmlmb.lst:1539] N_GEN 1511 КОМАНДА 06 23  0000  МОД   ТУСП-1(М6)
// [FROM-LST dmlmb.lst:1540] N_GEN 1512 КОМАНДА 00 010 0000  СЧ    ШИФРМ
// [N2] L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [N2] R: +СОСТАВ/ШИФРМ=000077 +extra 00000
// [dmlmb.be:1443] ЗАГРУЗИТЬ ШИФР ЗАДАЧИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 3230222200100077
    emit_word(W_0606, f);
    // === SECTION: ОБЛ1 ===
    // --- WORD 0607 @ 065137 ---
// [FROM-LST dmlmb.lst:1541] N_GEN 1513 КОМАНДА 10 000 0001  ОБЛ1   ЗП    1(М10)
// [FROM-LST dmlmb.lst:1542] N_GEN 1514 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1445] ЗАПИСАТЬ В 1-Е СЛУЖЕБНОЕ СЛОВО (ШИФР)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4000000104100573
    emit_word(W_0607, f);
    // --- WORD 0608 @ 065140 ---
// [FROM-LST dmlmb.lst:1543] N_GEN 1515 КОМАНДА 00 011 0000  И     Е12П1
// [FROM-LST dmlmb.lst:1544] N_GEN 1516 КОМАНДА 00 000 0000  ЗП    РЯО3
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [N2] R: +ДИСП70/РЯО3=001346 +extra 00000
// [dmlmb.be:1446] ФОРМИРОВАТЬ 2-Е СЛУЖ. СЛОВО
// [dmlmb.be:1447] ВЫДЕЛИТЬ НОМЕР БОБИНЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023000001346
    emit_word(W_0608, f);
    // --- WORD 0609 @ 065141 ---
// [FROM-LST dmlmb.lst:1545] N_GEN 1517 КОМАНДА 00 036 0042  СДА   64-30
// [FROM-LST dmlmb.lst:1546] N_GEN 1518 КОМАНДА 00 015 0000  ИЛИ   РЯО3
// [N2] R: +ДИСП70/РЯО3=001346 +extra 50000
// [dmlmb.be:1449] СДВИГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036004200151346
    emit_word(W_0609, f);
    // --- WORD 0610 @ 065142 ---
// [FROM-LST dmlmb.lst:1547] N_GEN 1519 КОМАНДА 00 015 0000  ИЛИ   Е24П16
// [FROM-LST dmlmb.lst:1548] N_GEN 1520 КОМАНДА 10 000 0002  ЗП    2(М10)
// [N2] L: +ДИСП70/Е24П16=000507 +extra 50000
// [dmlmb.be:1451] ДОБАВИТЬ ДОП. БИТЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015050740000002
    emit_word(W_0610, f);
    // --- WORD 0611 @ 065143 ---
// [FROM-LST dmlmb.lst:1549] N_GEN 1521 КОМАНДА 00 24 00000  УИА   0
// [FROM-LST dmlmb.lst:1550] N_GEN 1522 КОМАНДА 00 010 0000  СЧ    ТБД-1
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000000103777
    emit_word(W_0611, f);
    // --- WORD 0612 @ 065144 ---
// [FROM-LST dmlmb.lst:1551] N_GEN 1523 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST dmlmb.lst:1552] N_GEN 1524 КОМАНДА 10 000 0005  ЗП    5(М10)
// [dmlmb.be:1454] ЗАГРУЗИТЬ ПОСЛЕДНЕЕ СЛОВО ЗОНЫ
// [PROVENANCE] lst-code PROVED  OBJECT 0240000340000005
    emit_word(W_0612, f);
    // --- WORD 0613 @ 065145 ---
// [FROM-LST dmlmb.lst:1553] N_GEN 1525 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1554] N_GEN 1526 КОМАНДА 00 011 0146  И     Е13
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1456] ЗАПИСАТЬ В 5-Е СЛУЖ. СЛОВО
// [dmlmb.be:1457] ЛЕНТА ЕС?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410057300110146
    emit_word(W_0613, f);
    // --- WORD 0614 @ 065146 ---
// [FROM-LST dmlmb.lst:1555] N_GEN 1527 КОМАНДА 00 27  0000  ПЕ    МГНОР
// [FROM-LST dmlmb.lst:1556] N_GEN 1528 КОМАНДА 00 010 0000  СЧ    ВСЕ6
// [N2] L: +ЕСМЛ/МГНОР=062446 +extra 00000
// [N2] R: +ДИСП70/ВСЕ6=001411 +extra 00000
// [dmlmb.be:1459] ЕСЛИ ДА – ОБРАБОТКА ЕС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276244600101411
    emit_word(W_0614, f);
    // --- WORD 0615 @ 065147 ---
// [FROM-LST dmlmb.lst:1557] N_GEN 1529 КОМАНДА 00 24 00000  УИА   0
// [FROM-LST dmlmb.lst:1558] N_GEN 1530 КОМАНДА 00 000 0000  ЗП    ТБД-1
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:1460] ИНАЧЕ ЗАПОЛНИТЬ 6666...
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000000003777
    emit_word(W_0615, f);
    // --- WORD 0616 @ 065150 ---
// [FROM-LST dmlmb.lst:1559] N_GEN 1531 КОМАНДА 00 24 00003  УИА   3
// [PROVENANCE] lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0616, f);
    // === SECTION: ЗКМЛ4 ===
    // --- WORD 0617 @ 065151 ---
// [FROM-LST dmlmb.lst:1561] N_GEN 1532 КОМАНДА 02 010 0000 ЗКМЛ4 СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1562] N_GEN 1533 КОМАНДА 00 011 0157  И     Е4
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1464] ПРОВЕРИТЬ БИТ 4 (РАЗМЕТКА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110157
    emit_word(W_0617, f);
    // --- WORD 0618 @ 065152 ---
// [FROM-LST dmlmb.lst:1563] N_GEN 1534 КОМАНДА 00 27 65176  ПЕ    ЗКМЛ4К
// [FROM-LST dmlmb.lst:1564] N_GEN 1535 КОМАНДА 02 010 0153  СЧ    Е8(М2)
// [dmlmb.be:1466] ЕСЛИ ДА – ОБРАБОТКА РАЗМЕТКИ
// [PROVENANCE] lst-code PROVED  OBJECT 0276517610100153
    emit_word(W_0618, f);
    // --- WORD 0619 @ 065153 ---
// [FROM-LST dmlmb.lst:1565] N_GEN 1536 КОМАНДА 00 033 0031  УВВ   ’31’
// [FROM-LST dmlmb.lst:1566] N_GEN 1537 КОМАНДА 00 30 65176  ПБ    ЗКМЛ4К
// [dmlmb.be:1467] ИМИТАЦИЯ КОНЦА ОБМЕНА
// [PROVENANCE] lst-code PROVED  OBJECT 0033003103065176
    emit_word(W_0619, f);
    // === SECTION: ОБЛ ===
    // --- WORD 0620 @ 065154 ---
// [FROM-LST dmlmb.lst:1567] N_GEN 1538 КОМАНДА 02 010 0000 ОБЛ СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1568] N_GEN 1539 КОМАНДА 00 036 0106  СДА   64+6
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1470] СИСТЕМНАЯ ЗАДАЧА: ВЫДЕЛИТЬ НОМЕР МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000360106
    emit_word(W_0620, f);
    // --- WORD 0621 @ 065155 ---
// [FROM-LST dmlmb.lst:1569] N_GEN 1540 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST dmlmb.lst:1570] N_GEN 1541 КОМАНДА 00 040 0006  УИ    М6
// [PROVENANCE] lst-code PROVED  OBJECT 0011016200400006
    emit_word(W_0621, f);
    // --- WORD 0622 @ 065156 ---
// [FROM-LST dmlmb.lst:1571] N_GEN 1542 КОМАНДА 06 010 0000  СЧ    ШИМЛ(М6)
// [FROM-LST dmlmb.lst:1572] N_GEN 1543 КОМАНДА 00 30 65137  ПБ    ОБЛ1
// [N2] L: +КИТ/ШИМЛ=072274 +extra 00000
// [dmlmb.be:1474] ЗАГРУЗИТЬ ШИФР СИСТЕМНОЙ МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 3110227403065137
    emit_word(W_0622, f);
    // === SECTION: ЗКМЛ1А ===
    // --- WORD 0623 @ 065157 ---
// [FROM-LST dmlmb.lst:1573] N_GEN 1544 КОМАНДА 02 010 0000 ЗКМЛ1А СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1576] N_GEN 1545 КОМАНДА 00 011 0160  И     Е3
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1476] ОБРАБОТКА ЧТЕНИЯ С МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110160
    emit_word(W_0623, f);
    // --- WORD 0624 @ 065160 ---
// [FROM-LST dmlmb.lst:1577] N_GEN 1546 КОМАНДА 00 27 65151  ПЕ    ЗКМЛ4
// [FROM-LST dmlmb.lst:1578] N_GEN 1547 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1477] ПРОВЕРИТЬ ТЕСТОВЫЙ РЕЖИМ
// [dmlmb.be:1478] ЕСЛИ ДА – К ЗКМЛ4
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276515110102110
    emit_word(W_0624, f);
    // --- WORD 0625 @ 065161 ---
// [FROM-LST dmlmb.lst:1579] N_GEN 1548 КОМАНДА 00 011 0134  И     Е23
// [FROM-LST dmlmb.lst:1580] N_GEN 1549 КОМАНДА 00 26 65151  ПО    ЗКМЛ4
// [dmlmb.be:1479] ПРОВЕРИТЬ НАЛОЖЕНИЕ (БИТ 23)
// [PROVENANCE] lst-code PROVED  OBJECT 0011013402665151
    emit_word(W_0625, f);
    // --- WORD 0626 @ 065162 ---
// [FROM-LST dmlmb.lst:1581] N_GEN 1550 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [FROM-LST dmlmb.lst:1582] N_GEN 1551 КОМАНДА 00 013 0143  СЛЦ   Е16
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:1481] ЕСЛИ НЕТ – К ЗКМЛ4
// [dmlmb.be:1482] УВЕЛИЧИТЬ СЧЁТЧИК НАЛОЖЕНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010313000130143
    emit_word(W_0626, f);
    // --- WORD 0627 @ 065163 ---
// [FROM-LST dmlmb.lst:1583] N_GEN 1552 КОМАНДА 14 000 0000  ЗП    ОЧЛИС-1(М14)
// [FROM-LST dmlmb.lst:1584] N_GEN 1553 КОМАНДА 00 011 0000  И     Е16Е17
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е16Е17=000462 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 6000313000110462
    emit_word(W_0627, f);
    // --- WORD 0628 @ 065164 ---
// [FROM-LST dmlmb.lst:1585] N_GEN 1554 КОМАНДА 00 012 0000  НТЖ   Е16Е17
// [FROM-LST dmlmb.lst:1586] N_GEN 1555 КОМАНДА 00 26 65171  ПО    ЗКМЛ2
// [N2] L: +ДИСП70/Е16Е17=000462 +extra 20000
// [dmlmb.be:1485] ДОСТИГЛО ЛИ 3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012046202665171
    emit_word(W_0628, f);
    // --- WORD 0629 @ 065165 ---
// [FROM-LST dmlmb.lst:1587] N_GEN 1556 КОМАНДА 00 011 0143  И     Е16
// [FROM-LST dmlmb.lst:1588] N_GEN 1557 КОМАНДА 00 26 65151  ПО    ЗКМЛ4
// [dmlmb.be:1487] ЕСЛИ ДА – СБРОСИТЬ НАЛОЖЕНИЕ
// [dmlmb.be:1488] ПРОВЕРИТЬ БИТ 16
// [PROVENANCE] lst-code PROVED  OBJECT 0011014302665151
    emit_word(W_0629, f);
    // --- WORD 0630 @ 065166 ---
// [FROM-LST dmlmb.lst:1589] N_GEN 1558 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1590] N_GEN 1559 КОМАНДА 00 011 0132  И     Е25
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1490] ПРОВЕРИТЬ СЧЁТЧИК ОБРАЩЕНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410057300110132
    emit_word(W_0630, f);
    // --- WORD 0631 @ 065167 ---
// [FROM-LST dmlmb.lst:1591] N_GEN 1560 КОМАНДА 00 26 65151  ПО    ЗКМЛ4
// [FROM-LST dmlmb.lst:1592] N_GEN 1561 КОМАНДА 00 010 0131  СЧ    Е26
// [PROVENANCE] lst-code PROVED  OBJECT 0266515100100131
    emit_word(W_0631, f);
    // --- WORD 0632 @ 065170 ---
// [FROM-LST dmlmb.lst:1593] N_GEN 1562 КОМАНДА 01 015 0000  ИЛИ   ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1594] N_GEN 1563 КОМАНДА 00 30 65175  ПБ    ЗКМЛ3
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0415057303065175
    emit_word(W_0632, f);
    // === SECTION: ЗКМЛ2 ===
    // --- WORD 0633 @ 065171 ---
// [FROM-LST dmlmb.lst:1595] N_GEN 1564 КОМАНДА 02 010 0000 ЗКМЛ2 СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1596] N_GEN 1565 КОМАНДА 00 012 0134  НТЖ   Е23
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1496] ГАШЕНИЕ ПРИЗНАКА НАЛОЖЕНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000120134
    emit_word(W_0633, f);
    // --- WORD 0634 @ 065172 ---
// [FROM-LST dmlmb.lst:1597] N_GEN 1566 КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1598] N_GEN 1567 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000211060103130
    emit_word(W_0634, f);
    // --- WORD 0635 @ 065173 ---
// [FROM-LST dmlmb.lst:1599] N_GEN 1568 КОМАНДА 00 012 0000  НТЖ   Е16Е17
// [FROM-LST dmlmb.lst:1600] N_GEN 1569 КОМАНДА 14 000 0000  ЗП    ОЧЛИС-1(М14)
// [N2] L: +ДИСП70/Е16Е17=000462 +extra 20000
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:1500] ГАШЕНИЕ СЧЁТЧИКА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012046260003130
    emit_word(W_0635, f);
    // --- WORD 0636 @ 065174 ---
// [FROM-LST dmlmb.lst:1601] N_GEN 1570 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1602] N_GEN 1571 КОМАНДА 00 013 0132  СЛЦ   Е25
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1502] УВЕЛИЧИТЬ СЧЁТЧИК ОБРАЩЕНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410057300130132
    emit_word(W_0636, f);
    // === SECTION: ЗКМЛ3 ===
    // --- WORD 0637 @ 065175 ---
// [FROM-LST dmlmb.lst:1603] N_GEN 1572 КОМАНДА 01 000 0000 ЗКМЛ3 ЗП
// ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1604] N_GEN 1573 КОМАНДА 00 30 65151  ПБ    ЗКМЛ4
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400057303065151
    emit_word(W_0637, f);
    // === SECTION: ЗКМЛ4К ===
    // --- WORD 0638 @ 065176 ---
// [FROM-LST dmlmb.lst:1620] N_GEN 1589 КОМАНДА 06 24 77771  ЗКМЛ4К УИА   -7(М6)
// [FROM-LST dmlmb.lst:1621] N_GEN 1590 КОМАНДА 00 042 0016  СЧИ   М16
// [dmlmb.be:1507] ЗКМЛ4К – ЗАВЕРШЕНИЕ ФОРМИРОВАНИЯ КОМАНДЫ ОБМЕНА
// [dmlmb.be:1508] С МЛ. ПРОВЕРЯЕТ ТИП ОПЕРАЦИИ (ЧТЕНИЕ/ЗАПИСЬ),
// [dmlmb.be:1509] ПРИ НЕОБХОДИМОСТИ ОЧИЩАЕТ СЛУЖЕБНЫЕ СЛОВА,
// [dmlmb.be:1510] ВЫДАЁТ КОМАНДУ В КВУ И НАСТРАИВАЕТ ПРЕРЫВАНИЯ.
// [dmlmb.be:1511] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:1512] М2  – ИНДЕКС НАПРАВЛЕНИЯ (ВЫЧИСЛЕН ДЛЯДИС),
// [dmlmb.be:1513] М10 – АДРЕС ВОЗВРАТА ИЗ ПОДПРОГРАММ,
// [dmlmb.be:1514] М6  – СЧЁТЧИК ЦИКЛА (ВРЕМЕННЫЙ),
// [dmlmb.be:1515] КУС2-1(М2) – УПРАВЛЯЮЩЕЕ СЛОВО ОБМЕНА,
// [dmlmb.be:1516] ЛИС2-1(М2) – АДРЕС БУФЕРА,
// [dmlmb.be:1517] ТЗОНМЛ-24(М1) – ТАБЛИЦА ЗОН МЛ.
// [dmlmb.be:1518] ВЫХОД: КОМАНДА ВЫДАНА В КВУ, НАСТРОЕНЫ МАСКИ
// [dmlmb.be:1519] ПРЕРЫВАНИЙ, ПРИ РАЗМЕТКЕ – ЗАПУЩЕН ТАЙМЕР.
// [dmlmb.be:1521] М6 = -7 (СЧЁТЧИК НА 8 СЛОВ)
// [PROVENANCE] lst-code PROVED  OBJECT 3247777100420016
    emit_word(W_0638, f);
    // --- WORD 0639 @ 065177 ---
// [FROM-LST dmlmb.lst:1622] N_GEN 1591 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST dmlmb.lst:1623] N_GEN 1592 КОМАНДА 00 036 0066  СДА   64-10
// [dmlmb.be:1522] ПРОВЕРИТЬ НОМЕР НАПРАВЛЕНИЯ
// [dmlmb.be:1523] ВЫДЕЛИТЬ МЛАДШИЙ БИТ (ЧЁТНОСТЬ)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016200360066
    emit_word(W_0639, f);
    // --- WORD 0640 @ 065200 ---
// [FROM-LST dmlmb.lst:1624] N_GEN 1593 КОМАНДА 00 012 0150  НТЖ   Е11
// [FROM-LST dmlmb.lst:1625] N_GEN 1594 КОМАНДА 00 000 0000  ЗП    РЯО3
// [N2] R: +ДИСП70/РЯО3=001346 +extra 00000
// [dmlmb.be:1524] СДВИГ ВЛЕВО НА 10
// [dmlmb.be:1525] ИНВЕРТИРОВАТЬ БИТ 11 (ФОРМИР. МАСКИ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012015000001346
    emit_word(W_0640, f);
    // --- WORD 0641 @ 065201 ---
// [FROM-LST dmlmb.lst:1626] N_GEN 1595 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1627] N_GEN 1596 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1526] СОХРАНИТЬ В РЯО3 (МАСКА НАПРАВЛЕНИЯ)
// [dmlmb.be:1527] ПРОВЕРИТЬ ТИП ОПЕРАЦИИ (ЧТЕНИЕ/ЗАПИСЬ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110141
    emit_word(W_0641, f);
    // --- WORD 0642 @ 065202 ---
// [FROM-LST dmlmb.lst:1628] N_GEN 1597 КОМАНДА 00 26 65236  ПО    ЗКМЛ4А
// [FROM-LST dmlmb.lst:1629] N_GEN 1598 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1528] 0 – ЗАПИСЬ
// [dmlmb.be:1529] ЕСЛИ ЗАПИСЬ – ПЕРЕХОД К ЗКМЛ4А
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266523610102110
    emit_word(W_0642, f);
    // --- WORD 0643 @ 065203 ---
// [FROM-LST dmlmb.lst:1630] N_GEN 1599 КОМАНДА 00 011 0134  И     Е23
// [FROM-LST dmlmb.lst:1631] N_GEN 1600 КОМАНДА 00 26 65205  ПО    ЗКМЛ4З
// [dmlmb.be:1530] ДЛЯ ЧТЕНИЯ: ПРОВЕРИТЬ ПРИЗНАК НАЛОЖЕНИЯ
// [dmlmb.be:1531] (БИТ 23)
// [PROVENANCE] lst-code PROVED  OBJECT 0011013402665205
    emit_word(W_0643, f);
    // --- WORD 0644 @ 065204 ---
// [FROM-LST dmlmb.lst:1632] N_GEN 1601 КОМАНДА 10 24 65207  УИА   ЗКМЛ4И(М10)
// [FROM-LST dmlmb.lst:1633] N_GEN 1602 КОМАНДА 00 30 65602  ПБ    ОЧ3И6
// [dmlmb.be:1532] ЕСЛИ НЕТ НАЛОЖЕНИЯ – К ОЧИСТКЕ СЛУЖ. СЛОВ
// [dmlmb.be:1533] ИНАЧЕ АДРЕС ВОЗВРАТА = ЗКМЛ4И
// [PROVENANCE] lst-code PROVED  OBJECT 4246520703065602
    emit_word(W_0644, f);
    // === SECTION: ЗКМЛ4З ===
    // --- WORD 0645 @ 065205 ---
// [FROM-LST dmlmb.lst:1634] N_GEN 1603 КОМАНДА 02 23 0000 ЗКМЛ4З МОД
// КНАПР-1(М2)
// [FROM-LST dmlmb.lst:1635] N_GEN 1604 КОМАНДА 06 000 0007  ЗП    7(М6)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:1534] ПЕРЕХОД К ОЧИСТКЕ 3-ГО И 6-ГО СЛУЖ. СЛОВ
// [dmlmb.be:1535] ОЧИСТКА СЛУЖЕБНЫХ СЛОВ НАПРАВЛЕНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1230052330000007
    emit_word(W_0645, f);
    // --- WORD 0646 @ 065206 ---
// [FROM-LST dmlmb.lst:1636] N_GEN 1605 КОМАНДА 06 37 65205  ЦИКЛ  ЗКМЛ4З(М6)
// [FROM-LST dmlmb.lst:1637] N_GEN 1606 КОМАНДА 06 24 77771  УИА   -7(М6)
// [dmlmb.be:1536] ЗАПИСАТЬ 0 В СЛОВО 7+М6 (8 СЛОВ)
// [dmlmb.be:1537] ПОВТОРИТЬ ДЛЯ ВСЕХ 8 СЛУЖЕБНЫХ СЛОВ
// [PROVENANCE] lst-code PROVED  OBJECT 3376520532477771
    emit_word(W_0646, f);
    // === SECTION: ЗКМЛ4И ===
    // --- WORD 0647 @ 065207 ---
// [FROM-LST dmlmb.lst:1638] N_GEN 1607 КОМАНДА 00 000 0001  ЗКМЛ4И ЗП    1
// [FROM-LST dmlmb.lst:1641] N_GEN 1608 КОМАНДА 06 37 65207  ЦИКЛ  ЗКМЛ4И(М6)
// [dmlmb.be:1538] ВОССТАНОВИТЬ СЧЁТЧИК
// [dmlmb.be:1539] ОЧИСТКА БУФЕРНЫХ РЕГИСТРОВ ЗАПИСИ (БРЗ)
// [PROVENANCE] lst-code PROVED  OBJECT 0000000133765207
    emit_word(W_0647, f);
    // --- WORD 0648 @ 065210 ---
// [FROM-LST dmlmb.lst:1642] N_GEN 1609 КОМАНДА 00 30  0000  ПБ    Н1193
// [N2] L: +ХЛАМ/Н1193=066454 +extra 00000
// [dmlmb.be:1540] 8 РЕГИСТРОВ (ВЫТАЛКИВАНИЕ С БРЗ)
// [dmlmb.be:1541] ПЕРЕХОД К ПРОДОЛЖЕНИЮ (В ХЛАМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0306645402200000
    emit_word(W_0648, f);
    // === SECTION: ЗКМЛ4М ===
    // --- WORD 0649 @ 065211 ---
// [FROM-LST dmlmb.lst:1644] N_GEN 1610 КОМАНДА 02 010 0000 ЗКМЛ4М СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1645] N_GEN 1611 КОМАНДА 00 011 0000  И     О28511
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/О28511=002055 +extra 10000
// [dmlmb.be:1542] ФОРМИРОВАНИЕ КОМАНДЫ ОБМЕНА: ВЗЯТЬ КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000112055
    emit_word(W_0649, f);
    // --- WORD 0650 @ 065212 ---
// [FROM-LST dmlmb.lst:1646] N_GEN 1612 КОМАНДА 00 015 0000  ИЛИ   РЯО3
// [FROM-LST dmlmb.lst:1647] N_GEN 1613 КОМАНДА 00 000 0000  ЗП    РЯО3
// [N2] L: +ДИСП70/РЯО3=001346 +extra 50000
// [N2] R: +ДИСП70/РЯО3=001346 +extra 00000
// [dmlmb.be:1543] ВЫДЕЛИТЬ РАЗРЕШЁННЫЕ БИТЫ (МАСКА О28511)
// [dmlmb.be:1544] ДОБАВИТЬ МАСКУ НАПРАВЛЕНИЯ (РЯО3)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015134600001346
    emit_word(W_0650, f);
    // --- WORD 0651 @ 065213 ---
// [FROM-LST dmlmb.lst:1648] N_GEN 1614 КОМАНДА 02 010 0000  СЧ    ЛИС2-1(М2)
// [FROM-LST dmlmb.lst:1649] N_GEN 1615 КОМАНДА 00 021 0000  РЗБ   П14037
// [N2] L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П14037=003227 +extra 10000
// [dmlmb.be:1545] СОХРАНИТЬ В РЯО3
// [dmlmb.be:1546] ВЗЯТЬ АДРЕС БУФЕРА (ФИЗИЧЕСКИЙ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010317100213227
    emit_word(W_0651, f);
    // --- WORD 0652 @ 065214 ---
// [FROM-LST dmlmb.lst:1651] N_GEN 1617 КОМАНДА 00 015 0000  ИЛИ   РЯО3
// [FROM-LST dmlmb.lst:1652] N_GEN 1618 КОМАНДА 00 015 0137  ИЛИ   Е20
// [N2] L: +ДИСП70/РЯО3=001346 +extra 50000
// [dmlmb.be:1547] РАЗОБРАТЬ НА НОМЕР ЛИСТА И АБЗАЦА
// [dmlmb.be:1548] ВЫРАВНИВАНИЕ
// [dmlmb.be:1549] ДОБАВИТЬ УПРАВЛЯЮЩУЮ ЧАСТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015134600150137
    emit_word(W_0652, f);
    // --- WORD 0653 @ 065215 ---
// [FROM-LST dmlmb.lst:1653] N_GEN 1619 КОМАНДА 00 012 0137  НТЖ   Е20
// [FROM-LST dmlmb.lst:1654] N_GEN 1620 КОМАНДА 02 033 0000  УВВ   (М2)
// [dmlmb.be:1550] ДОБАВИТЬ БИТ 20 (ПРИЗНАК КОМАНДЫ)
// [dmlmb.be:1551] СБРОСИТЬ ЕГО (ФОРМИРОВАНИЕ КОДА)
// [PROVENANCE] lst-code PROVED  OBJECT 0012013710330000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 065216 ---
// [FROM-LST dmlmb.lst:1655] N_GEN 1621 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST dmlmb.lst:1656] N_GEN 1622 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:1552] ВЫДАТЬ КОМАНДУ ОБМЕНА В КВУ
// [dmlmb.be:1553] БЛОКИРОВКА ПРЕРЫВАНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300100163
    emit_word(W_0654, f);
    // --- WORD 0655 @ 065217 ---
// [FROM-LST dmlmb.lst:1657] N_GEN 1623 КОМАНДА 02 012 0123  НТЖ   Е32(М2)
// [FROM-LST dmlmb.lst:1658] N_GEN 1624 КОМАНДА 00 040 0000  УИ    0
// [dmlmb.be:1554] ВСЕ ЕДИНИЦЫ
// [dmlmb.be:1555] СБРОСИТЬ БИТ ОКОНЧАНИЯ ОБМЕНА ДЛЯ НАПР.
// [PROVENANCE] lst-code PROVED  OBJECT 1012012300400000
    emit_word(W_0655, f);
    // --- WORD 0656 @ 065220 ---
// [FROM-LST dmlmb.lst:1659] N_GEN 1625 КОМАНДА 00 002 0037  РЕГ   ’37’
// [FROM-LST dmlmb.lst:1660] N_GEN 1626 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1556] СБРОСИТЬ ИНДЕКС
// [dmlmb.be:1557] ГАШЕНИЕ УКАЗАННОГО БИТА В ГРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0002003710102110
    emit_word(W_0656, f);
    // --- WORD 0657 @ 065221 ---
// [FROM-LST dmlmb.lst:1661] N_GEN 1627 КОМАНДА 00 011 0157  И     Е4
// [FROM-LST dmlmb.lst:1662] N_GEN 1628 КОМАНДА 00 27 65224  ПЕ    ЗКМЛ4Л
// [dmlmb.be:1558] РАЗМЕТКА ЛИ ЭТО
// [dmlmb.be:1559] БИТ 4 – ПРИЗНАК ЗАДАЧИ РАЗМЕТКИ
// [PROVENANCE] lst-code PROVED  OBJECT 0011015702765224
    emit_word(W_0657, f);
    // --- WORD 0658 @ 065222 ---
// [FROM-LST dmlmb.lst:1663] N_GEN 1629 КОМАНДА 00 010 0000  СЧ    РАЗМГ
// [FROM-LST dmlmb.lst:1664] N_GEN 1630 КОМАНДА 00 27 66001  ПЕ    ЗКМЛ4Д
// [N2] L: +ДИСП70/РАЗМГ=000452 +extra 00000
// [dmlmb.be:1560] ЕСЛИ ДА – ПЕРЕХОД К ЗКМЛ4Л
// [dmlmb.be:1561] АКТИВНА ЛИ ЗАДАЧА РАЗМЕТКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045202766001
    emit_word(W_0658, f);
    // --- WORD 0659 @ 065223 ---
// [FROM-LST dmlmb.lst:1665] N_GEN 1631 КОМАНДА 00 033 0141  УВВ   ’141’
// [FROM-LST dmlmb.lst:1666] N_GEN 1632 КОМАНДА 00 30 66001  ПБ    ЗКМЛ4Д
// [dmlmb.be:1562] ЕСЛИ ДА – ГАШЕНИЕ РЕГИСТРА РАЗМЕТКИ
// [dmlmb.be:1563] ИНАЧЕ ГАШЕНИЕ СТИРАНИЯ (УВВ 141)
// [PROVENANCE] lst-code PROVED  OBJECT 0033014103066001
    emit_word(W_0659, f);
    // === SECTION: ЗКМЛ4Л ===
    // --- WORD 0660 @ 065224 ---
// [FROM-LST dmlmb.lst:1667] N_GEN 1633 КОМАНДА 00 042 0016  ЗКМЛ4Л СЧИ   М16
// [FROM-LST dmlmb.lst:1668] N_GEN 1634 КОМАНДА 00 000 0000  ЗП    РСЧРАЗ
// [N2] R: +ДИСП70/РСЧРАЗ=000456 +extra 00000
// [dmlmb.be:1565] СОХРАНИТЬ НОМЕР НАПРАВЛЕНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600000456
    emit_word(W_0660, f);
    // --- WORD 0661 @ 065225 ---
// [FROM-LST dmlmb.lst:1669] N_GEN 1635 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1670] N_GEN 1636 КОМАНДА 00 011 0104  И     Е47
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1566] В РСЧРАЗ (РАЗРЕШЕНИЕ РАБОТЫ СЧЁТЧИКА РАЗМ.)
// [dmlmb.be:1567] ПРОВЕРИТЬ РЕЖИМ РАЗМЕТКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045500110104
    emit_word(W_0661, f);
    // --- WORD 0662 @ 065226 ---
// [FROM-LST dmlmb.lst:1671] N_GEN 1637 КОМАНДА 00 26 65227  ПО    ЗКМЛ4Е
// [FROM-LST dmlmb.lst:1672] N_GEN 1638 КОМАНДА 00 30 65233  ПБ    ЗКМЛ4Ж
// [dmlmb.be:1568] БИТ 47 – УДЛИНЕНИЕ ЗОНЫ?
// [dmlmb.be:1569] ЕСЛИ НЕТ – К ЗКМЛ4Е
// [PROVENANCE] lst-code PROVED  OBJECT 0266522703065233
    emit_word(W_0662, f);
    // === SECTION: ЗКМЛ4Е ===
    // --- WORD 0663 @ 065227 ---
// [FROM-LST dmlmb.lst:1673] N_GEN 1639 КОМАНДА 00 010 0000  ЗКМЛ4Е СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1674] N_GEN 1640 КОМАНДА 00 011 0105  И     Е46
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1570] ИНАЧЕ К ЗКМЛ4Ж (УСТАНОВКА ПРЕРЫВАНИЙ)
// [dmlmb.be:1571] ПРОВЕРИТЬ БИТ 46 (СТИРАНИЕ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045500110105
    emit_word(W_0663, f);
    // --- WORD 0664 @ 065230 ---
// [FROM-LST dmlmb.lst:1675] N_GEN 1641 КОМАНДА 00 26 65247  ПО    ЗКМЛ4Б
// [FROM-LST dmlmb.lst:1676] N_GEN 1642 КОМАНДА 00 010 0000  СЧ    0
// [dmlmb.be:1573] ЕСЛИ НЕТ – К ЗКМЛ4Б (ПРОВЕРКА КОНТР. ЧТ.)
// [PROVENANCE] lst-code PROVED  OBJECT 0266524700100000
    emit_word(W_0664, f);
    // === SECTION: ЗКМЛ4В ===
    // --- WORD 0665 @ 065231 ---
// [FROM-LST dmlmb.lst:1677] N_GEN 1643 КОМАНДА 00 015 0000  ЗКМЛ4В ИЛИ   РСЧРАЗ
// [FROM-LST dmlmb.lst:1678] N_GEN 1644 КОМАНДА 00 000 0000  ЗП    РСЧРАЗ
// [N2] L: +ДИСП70/РСЧРАЗ=000456 +extra 50000
// [N2] R: +ДИСП70/РСЧРАЗ=000456 +extra 00000
// [dmlmb.be:1574] ОЧИСТИТЬ
// [dmlmb.be:1575] ДОБАВИТЬ НОМЕР НАПРАВЛЕНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015045600000456
    emit_word(W_0665, f);
    // --- WORD 0666 @ 065232 ---
// [FROM-LST dmlmb.lst:1679] N_GEN 1645 КОМАНДА 00 010 0161  СЧ    Е2
// [FROM-LST dmlmb.lst:1680] N_GEN 1646 КОМАНДА 00 033 0141  УВВ   ’141’
// [dmlmb.be:1576] УСТАНОВИТЬ ПРИЗНАК ФОРМИР. БЛАНКА ПРИ РАЗМ.
// [dmlmb.be:1577] КОД 2 (ДЛЯ УВВ 141)
// [PROVENANCE] lst-code PROVED  OBJECT 0010016100330141
    emit_word(W_0666, f);
    // === SECTION: ЗКМЛ4Ж ===
    // --- WORD 0667 @ 065233 ---
// [FROM-LST dmlmb.lst:1681] N_GEN 1647 КОМАНДА 02 010 0123 ЗКМЛ4Ж СЧ Е32(М2)
// [FROM-LST dmlmb.lst:1682] N_GEN 1648 КОМАНДА 00 015 0000  ИЛИ   МГРП
// [N2] R: +ДИСП70/МГРП=001455 +extra 50000
// [dmlmb.be:1578] УСТАНОВИТЬ РЕЖИМ РАЗМЕТКИ
// [dmlmb.be:1579] ЗАГРУЗИТЬ МАСКУ ПРЕРЫВАНИЯ ОТ НАПРАВЛЕНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010012300151455
    emit_word(W_0667, f);
    // --- WORD 0668 @ 065234 ---
// [FROM-LST dmlmb.lst:1683] N_GEN 1649 КОМАНДА 00 000 0000  ЗП    МГРП
// [FROM-LST dmlmb.lst:1684] N_GEN 1650 КОМАНДА 00 002 0036  РЕГ   ’36’
// [N2] L: +ДИСП70/МГРП=001455 +extra 00000
// [dmlmb.be:1580] ДОБАВИТЬ К ОБЩЕЙ МАСКЕ ГРП
// [dmlmb.be:1581] ОТКРЫТЬ МАСКУ ПРЕРЫВАНИЙ ПО КОНЦУ ОБМЕНА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000145500020036
    emit_word(W_0668, f);
    // --- WORD 0669 @ 065235 ---
// [FROM-LST dmlmb.lst:1685] N_GEN 1651 КОМАНДА 00 010 0000  СЧ    РЯР
// [FROM-LST dmlmb.lst:1686] N_GEN 1652 КОМАНДА 00 30 65777  ПБ    ЗКМЛ4Г
// [N2] L: +ДИСП70/РЯР=000374 +extra 00000
// [dmlmb.be:1582] ЗАПИСАТЬ МАСКУ ГРП В РЕГИСТР
// [dmlmb.be:1583] ЗАГРУЗИТЬ ЗНАЧЕНИЕ РЯР (ДЛИТЕЛЬНОСТЬ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010037403065777
    emit_word(W_0669, f);
    // === SECTION: ЗКМЛ4А ===
    // --- WORD 0670 @ 065236 ---
// [FROM-LST dmlmb.lst:1687] N_GEN 1653 КОМАНДА 02 010 0000 ЗКМЛ4А СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1688] N_GEN 1654 КОМАНДА 00 011 0157  И     Е4
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1584] ПЕРЕХОД К ЗАВЕРШЕНИЮ
// [dmlmb.be:1585] ОБРАБОТКА ЗАПИСИ: ПРОВЕРИТЬ РАЗМЕТКУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110157
    emit_word(W_0670, f);
    // --- WORD 0671 @ 065237 ---
// [FROM-LST dmlmb.lst:1689] N_GEN 1655 КОМАНДА 00 27 65207  ПЕ    ЗКМЛ4И
// [FROM-LST dmlmb.lst:1690] N_GEN 1656 КОМАНДА 10 31 65614  ПВ    ТАБЗОН(М10)
// [dmlmb.be:1587] ЕСЛИ РАЗМЕТКА – К ЗКМЛ4И (ПРОПУСТИТЬ)
// [PROVENANCE] lst-code PROVED  OBJECT 0276520743165614
    emit_word(W_0671, f);
    // === SECTION: ЗКМЛ4Н ===
    // --- WORD 0672 @ 065240 ---
// [FROM-LST dmlmb.lst:1691] N_GEN 1657 КОМАНДА 00 30  0000  ЗКМЛ4Н ПБ    Н1241
// [N2] L: +ХЛАМ/Н1241=066456 +extra 00000
// [dmlmb.be:1588] ВЫЗОВ ТАБЗОН (УСТ. ЗОНАТР И ЗОНАМЛ ПО ТЗОНМЛ)
// [dmlmb.be:1589] ПЕРЕХОД К н1241 (ПРОДОЛЖЕНИЕ В ХЛАМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0306645602200000
    emit_word(W_0672, f);
    // === SECTION: В1241 ===
    // --- WORD 0673 @ 065241 ---
// [FROM-LST dmlmb.lst:1693] N_GEN 1658 КОМАНДА 16 033 4100 В1241 УВВ
// ’4100’(М16)
// [FROM-LST dmlmb.lst:1694] N_GEN 1659 КОМАНДА 15 011 0143  И     Е16(М15)
// [dmlmb.be:1590] ОПРОС СОСТОЯНИЯ МГ (М16 – НАПР.)
// [PROVENANCE] lst-code PROVED  OBJECT 7033410064110143
    emit_word(W_0673, f);
    // --- WORD 0674 @ 065242 ---
// [FROM-LST dmlmb.lst:1695] N_GEN 1660 КОМАНДА 00 27 64743  ПЕ    ВЫКЛМГ
// [FROM-LST dmlmb.lst:1696] N_GEN 1661 КОМАНДА 16 033 4100  УВВ   ’4100’(М16)
// [dmlmb.be:1591] ПРОВЕРИТЬ БИТ 16 – МГ ВКЛЮЧЕН?
// [dmlmb.be:1592] ЕСЛИ НЕТ (ВЫКЛЮЧЕН) – ОШИБКА
// [PROVENANCE] lst-code PROVED  OBJECT 0276474370334100
    emit_word(W_0674, f);
    // --- WORD 0675 @ 065243 ---
// [FROM-LST dmlmb.lst:1697] N_GEN 1662 КОМАНДА 15 011 0133  И     Е24(М15)
// [FROM-LST dmlmb.lst:1698] N_GEN 1663 КОМАНДА 00 26 65207  ПО    ЗКМЛ4И
// [dmlmb.be:1593] ПОВТОРНЫЙ ОПРОС
// [dmlmb.be:1594] ПРОВЕРИТЬ БИТ 24 – ЗАПИСЬ РАЗРЕШЕНА?
// [PROVENANCE] lst-code PROVED  OBJECT 6411013302665207
    emit_word(W_0675, f);
    // === SECTION: ВЫКЛЗП ===
    // --- WORD 0676 @ 065244 ---
// [FROM-LST dmlmb.lst:1699] N_GEN 1664 КОМАНДА 05 24 00006  ВЫКЛЗП УИА   6(М5)
// [FROM-LST dmlmb.lst:1700] N_GEN 1665 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1595] ПОВТОР)
// [dmlmb.be:1596] М5 = 6 (КОД ОШИБКИ: ВЫКЛЮЧЕНА ЗАПИСЬ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2640000604100573
    emit_word(W_0676, f);
    // --- WORD 0677 @ 065245 ---
// [FROM-LST dmlmb.lst:1701] N_GEN 1666 КОМАНДА 00 013 0132  СЛЦ   Е25
// [FROM-LST dmlmb.lst:1702] N_GEN 1667 КОМАНДА 01 000 0000  ЗП    ТЗНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1597] УВЕЛИЧИТЬ СЧЁТЧИК ОБРАЩЕНИЙ К МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013013204000573
    emit_word(W_0677, f);
    // === SECTION: ВЫХ2 ===
    // --- WORD 0678 @ 065246 ---
// [FROM-LST dmlmb.lst:1703] N_GEN 1668 КОМАНДА 00 010 0161  ВЫХ2   СЧ    Е2
// [FROM-LST dmlmb.lst:1706] N_GEN 1669 КОМАНДА 11 30 00000  ПБ    (М11)
// [dmlmb.be:1600] ЗАГРУЗИТЬ КОД 2 (ПРИЗНАК ОШИБКИ)
// [PROVENANCE] lst-code PROVED  OBJECT 0010016147000000
    emit_word(W_0678, f);
    // === SECTION: ЗКМЛ4Б ===
    // --- WORD 0679 @ 065247 ---
// [FROM-LST dmlmb.lst:1707] N_GEN 1670 КОМАНДА 00 010 0000  ЗКМЛ4Б СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1708] N_GEN 1671 КОМАНДА 00 011 0103  И     Е48
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1601] ВОЗВРАТ ПО АДРЕСУ В М11
// [dmlmb.be:1602] ПРОВЕРИТЬ БИТ 48 (КОНТРОЛЬНОЕ ЧТЕНИЕ ЗОНЫ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045500110103
    emit_word(W_0679, f);
    // --- WORD 0680 @ 065250 ---
// [FROM-LST dmlmb.lst:1709] N_GEN 1672 КОМАНДА 00 26 65777  ПО    ЗКМЛ4Г
// [FROM-LST dmlmb.lst:1710] N_GEN 1673 КОМАНДА 00 30 65231  ПБ    ЗКМЛ4В
// [dmlmb.be:1604] ЕСЛИ НЕТ – К ЗКМЛ4Г
// [PROVENANCE] lst-code PROVED  OBJECT 0266577703065231
    emit_word(W_0680, f);
    // === SECTION: ОБРПР ===
    // --- WORD 0681 @ 065251 ---
// [FROM-LST dmlmb.lst:1723] N_GEN 1686 КОМАНДА 00 023 0000  ОБРПР  НЕД   Е3П1
// [FROM-LST dmlmb.lst:1724] N_GEN 1687 КОМАНДА 00 011 0000  И     Е3П1
// [N2] L: +ДИСП70/П7=001163 +extra 30000
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [dmlmb.be:1605] ИНАЧЕ К ЗКМЛ4В
// [dmlmb.be:1608] ОБРПР – ОБРАБОТКА ПРЕРЫВАНИЯ ПО ПРОХОДУ ЗОНЫ МЛ.
// [dmlmb.be:1609] ВЫДЕЛЯЕТ НОМЕР МГ, ЗАВЕРШИВШЕГО ДВИЖЕНИЕ,
// [dmlmb.be:1610] И ПЕРЕДАЁТ УПРАВЛЕНИЕ НА ПРЛ17 ДЛЯ ФОРМИРОВАНИЯ
// [dmlmb.be:1611] М1 (НОМЕР МГ) И М17 (ИНВЕРСНЫЙ НОМЕР МГ).
// [dmlmb.be:1612] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:1613] ОКДВИЖ – МАСКА МГ, ЗАВЕРШИВШИХ ДВИЖЕНИЕ.
// [dmlmb.be:1614] ВЫХОД: М1 – НОМЕР МГ (СУММА НАПР. И М17),
// [dmlmb.be:1615] М15 – ИНВЕРСНЫЙ НОМЕР МГ,
// [dmlmb.be:1616] М17 – НОМЕР МГ ВНУТРИ НАПРАВЛЕНИЯ.
// [dmlmb.be:1618] ОКОНЧИВШИЙ ДВИЖЕНИЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023116300111163
    emit_word(W_0681, f);
    // --- WORD 0682 @ 065252 ---
// [FROM-LST dmlmb.lst:1725] N_GEN 1688 КОМАНДА 00 040 0015  УИ    М15
// [FROM-LST dmlmb.lst:1726] N_GEN 1689 КОМАНДА 00 012 0000  НТЖ   Е3П1
// [N2] R: +ДИСП70/П7=001163 +extra 20000
// [dmlmb.be:1619] ОСТАВИТЬ 3 БИТА (НОМЕР МГ 0-7)
// [dmlmb.be:1620] М15 = НОМЕР МГ (ИНВЕРСНЫЙ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001500121163
    emit_word(W_0682, f);
    // --- WORD 0683 @ 065253 ---
// [FROM-LST dmlmb.lst:1727] N_GEN 1690 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST dmlmb.lst:1728] N_GEN 1691 КОМАНДА 02 24 65573  УИА   ДЛЯДИС(М2)
// [dmlmb.be:1621] ИНВЕРТИРОВАТЬ
// [dmlmb.be:1622] 0-7)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001712465573
    emit_word(W_0683, f);
    // --- WORD 0684 @ 065254 ---
// [FROM-LST dmlmb.lst:1729] N_GEN 1692 КОМАНДА 10 24 65255  УИА   Г(М10)
// [FROM-LST dmlmb.lst:1730] N_GEN 1693 КОМАНДА 00 30 65425  ПБ    ПРЛ17
// [dmlmb.be:1623] М2 = АДРЕС ДЛЯДИС (ДЛЯ ВЫЗОВА)
// [dmlmb.be:1624] М10 = АДРЕС ВОЗВРАТА Г
// [PROVENANCE] lst-code PROVED  OBJECT 4246525503065425
    emit_word(W_0684, f);
    // === SECTION: Г ===
    // --- WORD 0685 @ 065255 ---
// [FROM-LST dmlmb.lst:1732] N_GEN 1695 КОМАНДА 01 010 0000 Г СЧ ШОЧМГ-24(М1)
// [FROM-LST dmlmb.lst:1733] N_GEN 1696 КОМАНДА 00 27  0000  ПЕ    ПРУСТ
// [N2] L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [N2] R: +ХЛАМ/ПРУСТ=066460 +extra 00000
// [dmlmb.be:1625] ПЕРЕХОД К ПРЛ17 (ФОРМИРОВАНИЕ М1)
// [dmlmb.be:1627] ЗАГРУЗИТЬ ШКАЛУ ОЧЕРЕДИ К МГ (М1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410123402766460
    emit_word(W_0685, f);
    // === SECTION: ЛОЖПР ===
    // --- WORD 0686 @ 065256 ---
// [FROM-LST dmlmb.lst:1734] N_GEN 1697 КОМАНДА 00 010 0000  ЛОЖПР  СЧ    ОКДВИЖ
// [FROM-LST dmlmb.lst:1735] N_GEN 1698 КОМАНДА 15 015 0153  ИЛИ   Е8(М15)
// [N2] L: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// [dmlmb.be:1628] ОБРАБОТКА
// [dmlmb.be:1629] ЛОЖНОЕ ПРЕРЫВАНИЕ: СБРОСИТЬ БИТ МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010135064150153
    emit_word(W_0686, f);
    // --- WORD 0687 @ 065257 ---
// [FROM-LST dmlmb.lst:1736] N_GEN 1699 КОМАНДА 15 012 0153  НТЖ   Е8(М15)
// [FROM-LST dmlmb.lst:1737] N_GEN 1700 КОМАНДА 00 000 0000  ЗП    ОКДВИЖ
// [N2] R: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// [dmlmb.be:1630] УСТАНОВИТЬ БИТ 8 (М15)
// [dmlmb.be:1631] СБРОСИТЬ ЕГО (ОЧИСТКА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6412015300001350
    emit_word(W_0687, f);
    // --- WORD 0688 @ 065260 ---
// [FROM-LST dmlmb.lst:1738] N_GEN 1701 КОМАНДА 00 30 64635  ПБ    ПРЛ2
// [dmlmb.be:1632] ОБНОВИТЬ МАСКУ ЗАВЕРШИВШИХ МГ
// [dmlmb.be:1633] ВЕРНУТЬСЯ К ОСНОВНОМУ ЦИКЛУ (ПРЛ2)
// [PROVENANCE] lst-code PROVED  OBJECT 0306463502200000
    emit_word(W_0688, f);
    // === SECTION: Б62 ===
    // --- WORD 0689 @ 065261 ---
// [FROM-LST dmlmb.lst:1741] N_GEN 1703 КОМАНДА 16 033 4100 Б62 УВВ ’4100’(М16)
// [FROM-LST dmlmb.lst:1742] N_GEN 1704 КОМАНДА 15 011 0143  И     Е16(М15)
// [dmlmb.be:1634] (ТОЧКА ВХОДА ДЛЯ ПРОВЕРКИ МГ)
// [dmlmb.be:1635] ОПРОС СОСТОЯНИЯ МГ (М16 – НАПР.)
// [PROVENANCE] lst-code PROVED  OBJECT 7033410064110143
    emit_word(W_0689, f);
    // --- WORD 0690 @ 065262 ---
// [FROM-LST dmlmb.lst:1743] N_GEN 1705 КОМАНДА 10 24 65302  УИА   ВЫКМГ(М10)
// [FROM-LST dmlmb.lst:1744] N_GEN 1706 КОМАНДА 00 26 65266  ПО    ОБРПР1
// [dmlmb.be:1636] ПРОВЕРИТЬ БИТ 16 (МГ ГОТОВ?)
// [dmlmb.be:1637] ЕСЛИ НЕ ГОТОВ – ПЕРЕХОД К ВЫКМГ
// [PROVENANCE] lst-code PROVED  OBJECT 4246530202665266
    emit_word(W_0690, f);
    // --- WORD 0691 @ 065263 ---
// [FROM-LST dmlmb.lst:1745] N_GEN 1707 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST dmlmb.lst:1746] N_GEN 1708 КОМАНДА 00 012 0130  НТЖ   Е27
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:1638] ИНАЧЕ К ОБРПР1 (НОРМАЛЬНАЯ ОБРАБОТКА)
// [dmlmb.be:1639] МГ НЕ ГОТОВ: СБРОСИТЬ ПРИЗНАКИ В ТЗНМЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016300120130
    emit_word(W_0691, f);
    // --- WORD 0692 @ 065264 ---
// [FROM-LST dmlmb.lst:1747] N_GEN 1709 КОМАНДА 00 012 0000  НТЖ   Е26Е25
// [FROM-LST dmlmb.lst:1748] N_GEN 1710 КОМАНДА 01 011 0000  И     ТЗНМЛ-24(М1)
// [N2] L: +ДИСП70/Е26Е25=000511 +extra 20000
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051104110573
    emit_word(W_0692, f);
    // --- WORD 0693 @ 065265 ---
// [FROM-LST dmlmb.lst:1749] N_GEN 1711 КОМАНДА 01 000 0000  ЗП    ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1750] N_GEN 1712 КОМАНДА 00 30 65623  ПБ    ГАШСМ1
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400057303065623
    emit_word(W_0693, f);
    // === SECTION: ОБРПР1 ===
    // --- WORD 0694 @ 065266 ---
// [FROM-LST dmlmb.lst:1751] N_GEN 1713 КОМАНДА 01 010 0000 ОБРПР1 СЧ
// ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1752] N_GEN 1714 КОМАНДА 00 26 65302  ПО    ВЫКМГ
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1644] ПЕРЕХОД К ГАШЕНИЮ СМЕЩЕНИЯ
// [dmlmb.be:1645] ЗАГРУЗИТЬ ИНФОРМАЦИЮ О МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410057302665302
    emit_word(W_0694, f);
    // --- WORD 0695 @ 065267 ---
// [FROM-LST dmlmb.lst:1753] N_GEN 1715 КОМАНДА 01 010 0000  СЧ    СТМГ-24(М1)
// [FROM-LST dmlmb.lst:1754] N_GEN 1716 КОМАНДА 00 26 65274  ПО    НРБ
// [N2] L: +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
// [dmlmb.be:1646] ОБРАБОТКА
// [dmlmb.be:1647] ЗАГРУЗИТЬ СТАТИСТИКУ МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410150102665274
    emit_word(W_0695, f);
    // --- WORD 0696 @ 065270 ---
// [FROM-LST dmlmb.lst:1755] N_GEN 1717 КОМАНДА 00 036 0106  СДА   64+6
// [FROM-LST dmlmb.lst:1756] N_GEN 1718 КОМАНДА 01 012 0000  НТЖ   ТЗНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 20000
// [dmlmb.be:1648] ЕСЛИ 0 – МГ БЫЛ СВОБОДЕН
// [dmlmb.be:1649] ВЫДЕЛИТЬ НОМЕР БОБИНЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010604120573
    emit_word(W_0696, f);
    // --- WORD 0697 @ 065271 ---
// [FROM-LST dmlmb.lst:1757] N_GEN 1719 КОМАНДА 00 011 0000  И     П7777
// [FROM-LST dmlmb.lst:1758] N_GEN 1720 КОМАНДА 00 26 65277  ПО    НРБ1
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [dmlmb.be:1650] СРАВНИТЬ С ТЕКУЩЕЙ
// [dmlmb.be:1651] ПО НОМЕРУ БОБИНЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023002665277
    emit_word(W_0697, f);
    // === SECTION: НРБ2 ===
    // --- WORD 0698 @ 065272 ---
// [FROM-LST dmlmb.lst:1759] N_GEN 1721 КОМАНДА 01 010 0000 НРБ2 СЧ СТМГ-24(М1)
// [FROM-LST dmlmb.lst:1760] N_GEN 1722 КОМАНДА 03 31  0000  ПВ    ДСЛ(М3)
// [N2] L: +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
// [N2] R: +ВЗУ/ДСЛ=007106 +extra 00000
// [dmlmb.be:1652] ЕСЛИ БОБИНА ПРЕЖНЯЯ – ПРОДОЛЖИТЬ
// [dmlmb.be:1653] ИНАЧЕ ОБНОВИТЬ СТАТИСТИКУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410150117107106
    emit_word(W_0698, f);
    // --- WORD 0699 @ 065273 ---
// [FROM-LST dmlmb.lst:1761] N_GEN 1723 КОМАНДА 00 26  0000  ПО    Н1314
// [N2] L: +ХЛАМ/Н1314=066462 +extra 00000
// [dmlmb.be:1654] ВЫЗОВ ДСЛ (ЗАПИСЬ В МАССИВ СТАТИСТИКИ)
// [dmlmb.be:1655] ЕСЛИ МАССИВ ЗАПОЛНЕН – ПЕРЕХОД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266646202200000
    emit_word(W_0699, f);
    // === SECTION: НРБ ===
    // --- WORD 0700 @ 065274 ---
// [FROM-LST dmlmb.lst:1763] N_GEN 1724 КОМАНДА 00 042 0001  НРБ    СЧИ   М1
// [FROM-LST dmlmb.lst:1764] N_GEN 1725 КОМАНДА 01 000 0000  ЗП    СТМГ-24(М1)
// [N2] R: +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
// [dmlmb.be:1656] ЗАПОМНИТЬ НОМЕР МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042000104001501
    emit_word(W_0700, f);
    // --- WORD 0701 @ 065275 ---
// [FROM-LST dmlmb.lst:1765] N_GEN 1726 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1766] N_GEN 1727 КОМАНДА 00 011 0000  И     П7777
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [dmlmb.be:1657] В СТМГ
// [dmlmb.be:1658] ЗАГРУЗИТЬ НОМЕР БОБИНЫ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410057300110230
    emit_word(W_0701, f);
    // --- WORD 0702 @ 065276 ---
// [FROM-LST dmlmb.lst:1767] N_GEN 1728 КОМАНДА 00 036 0072  СДА   64-6
// [dmlmb.be:1660] СДВИГ В ПОЛЕ СТАТИСТИКИ
// [PROVENANCE] lst-code PROVED  OBJECT 0036007202200000
    emit_word(W_0702, f);
    // === SECTION: НРБ1 ===
    // --- WORD 0703 @ 065277 ---
// [FROM-LST dmlmb.lst:1771] N_GEN 1729 КОМАНДА 01 015 0000 НРБ1 ИЛИ СТМГ-24(М1)
// [FROM-LST dmlmb.lst:1772] N_GEN 1730 КОМАНДА 00 013 0132  СЛЦ   Е25
// [N2] L: +ДИСП70/СТМГ=001531 -literal 00030 +extra 50000
// [dmlmb.be:1661] ДОБАВИТЬ К ЯЧЕЙКЕ СТАТИСТИКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0415150100130132
    emit_word(W_0703, f);
    // --- WORD 0704 @ 065300 ---
// [FROM-LST dmlmb.lst:1773] N_GEN 1731 КОМАНДА 01 000 0000  ЗП    СТМГ-24(М1)
// [FROM-LST dmlmb.lst:1774] N_GEN 1732 КОМАНДА 00 011 0117  И     Е36
// [N2] L: +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
// [dmlmb.be:1662] УВЕЛИЧИТЬ СЧЁТЧИК ОБРАЩЕНИЙ
// [dmlmb.be:1663] СОХРАНИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400150100110117
    emit_word(W_0704, f);
    // --- WORD 0705 @ 065301 ---
// [FROM-LST dmlmb.lst:1775] N_GEN 1733 КОМАНДА 00 26  0000  ПО    Н1314
// [FROM-LST dmlmb.lst:1776] N_GEN 1734 КОМАНДА 00 30 65272  ПБ    НРБ2
// [N2] L: +ХЛАМ/Н1314=066462 +extra 00000
// [dmlmb.be:1664] ПРОВЕРИТЬ ПЕРЕПОЛНЕНИЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266646203065272
    emit_word(W_0705, f);
    // === SECTION: ВЫКМГ ===
    // --- WORD 0706 @ 065302 ---
// [FROM-LST dmlmb.lst:1777] N_GEN 1735 КОМАНДА 17 24 00000  ВЫКМГ  УИА   0(М17)
// [FROM-LST dmlmb.lst:1778] N_GEN 1736 КОМАНДА 16 010 0000  СЧ    СОЛ-3(М16)
// [N2] R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [dmlmb.be:1666] ЕСЛИ ПЕРЕПОЛНЕНИЕ – ПОВТОРИТЬ ЗАПИСЬ
// [dmlmb.be:1667] М17 = 0 (ПРИЗНАК ОШИБКИ МГ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640000070101442
    emit_word(W_0706, f);
    // --- WORD 0707 @ 065303 ---
// [FROM-LST dmlmb.lst:1779] N_GEN 1737 КОМАНДА 15 011 0143  И     Е16(М15)
// [FROM-LST dmlmb.lst:1780] N_GEN 1738 КОМАНДА 00 27 65307  ПЕ    ВЫКМГ1
// [dmlmb.be:1668] ПРОВЕРИТЬ ПРИЗНАК ПОДВОДА
// [dmlmb.be:1669] БИТ 16 (МГ УЧАСТВУЕТ В ПОДВОДЕ)
// [PROVENANCE] lst-code PROVED  OBJECT 6411014302765307
    emit_word(W_0707, f);
    // --- WORD 0708 @ 065304 ---
// [FROM-LST dmlmb.lst:1781] N_GEN 1739 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1782] N_GEN 1740 КОМАНДА 00 011 0157  И     Е4
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1670] ЕСЛИ ДА – ОСОБАЯ ОБРАБОТКА
// [dmlmb.be:1671] РЕЖИМ РАЗМЕТКИ?
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110157
    emit_word(W_0708, f);
    // --- WORD 0709 @ 065305 ---
// [FROM-LST dmlmb.lst:1783] N_GEN 1741 КОМАНДА 00 26 65307  ПО    ВЫКМГ1
// [FROM-LST dmlmb.lst:1784] N_GEN 1742 КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
// [N2] R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1673] ЕСЛИ НЕТ – ОБЫЧНАЯ ОБРАБОТКА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266530700100455
    emit_word(W_0709, f);
    // --- WORD 0710 @ 065306 ---
// [FROM-LST dmlmb.lst:1785] N_GEN 1743 КОМАНДА 00 011 0105  И     Е46
// [FROM-LST dmlmb.lst:1786] N_GEN 1744 КОМАНДА 00 27 65315  ПЕ    ПРЛ3Б
// [dmlmb.be:1674] ПРОВЕРИТЬ БИТ 46 (СТИРАНИЕ)
// [PROVENANCE] lst-code PROVED  OBJECT 0011010502765315
    emit_word(W_0710, f);
    // === SECTION: ВЫКМГ1 ===
    // --- WORD 0711 @ 065307 ---
// [FROM-LST dmlmb.lst:1787] N_GEN 1745 КОМАНДА 16 010 0000 ВЫКМГ1 СЧ СОЛ-3(М16)
// [FROM-LST dmlmb.lst:1788] N_GEN 1746 КОМАНДА 15 011 0133  И     Е24(М15)
// [N2] L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [dmlmb.be:1676] ЕСЛИ ДА – К ПРЛ3Б
// [dmlmb.be:1677] ПРОВЕРИТЬ БИТ 24 (ОБРАТНОЕ НАПРАВЛЕНИЕ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010144264110133
    emit_word(W_0711, f);
    // --- WORD 0712 @ 065310 ---
// [FROM-LST dmlmb.lst:1789] N_GEN 1747 КОМАНДА 00 26 65311  ПО    ПРЛ3А
// [FROM-LST dmlmb.lst:1790] N_GEN 1748 КОМАНДА 00 010 0161  СЧ    Е2
// [dmlmb.be:1679] ЕСЛИ НЕТ – ПРЯМОЕ НАПРАВЛЕНИЕ
// [PROVENANCE] lst-code PROVED  OBJECT 0266531100100161
    emit_word(W_0712, f);
    // === SECTION: ПРЛ3А ===
    // --- WORD 0713 @ 065311 ---
// [FROM-LST dmlmb.lst:1791] N_GEN 1749 КОМАНДА 00 040 0010  ПРЛ3А  УИ    М10
// [FROM-LST dmlmb.lst:1792] N_GEN 1750 КОМАНДА 01 010 0000  СЧ    ТЗОНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:1680] ИНАЧЕ КОД 2 (ДЛЯ КОРРЕКЦИИ ЗОНЫ)
// [dmlmb.be:1681] М10 = КОД НАПРАВЛЕНИЯ (0 ИЛИ 2)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001004100733
    emit_word(W_0713, f);
    // --- WORD 0714 @ 065312 ---
// [FROM-LST dmlmb.lst:1793] N_GEN 1751 КОМАНДА 10 013 0162  СЛЦ   Е1(М10)
// [FROM-LST dmlmb.lst:1794] N_GEN 1752 КОМАНДА 00 015 0147  ИЛИ   Е12
// [dmlmb.be:1682] ОБНОВИТЬ ТЕКУЩУЮ ЗОНУ МЛ
// [dmlmb.be:1683] ДОБАВИТЬ 1 ИЛИ 3 (В ЗАВИСИМОСТИ ОТ М10)
// [PROVENANCE] lst-code PROVED  OBJECT 4013016200150147
    emit_word(W_0714, f);
    // --- WORD 0715 @ 065313 ---
// [FROM-LST dmlmb.lst:1795] N_GEN 1753 КОМАНДА 00 012 0147  НТЖ   Е12
// [FROM-LST dmlmb.lst:1796] N_GEN 1754 КОМАНДА 01 000 0000  ЗП    ТЗОНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:1684] ДОБАВИТЬ БИТ 12
// [dmlmb.be:1685] СБРОСИТЬ ЕГО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012014704000733
    emit_word(W_0715, f);
    // --- WORD 0716 @ 065314 ---
// [FROM-LST dmlmb.lst:1798] N_GEN 1755 КОМАНДА 10 31 65614  ПВ    ТАБЗОН(М10)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000043165614
    emit_word(W_0716, f);
    // === SECTION: ПРЛ3Б ===
    // --- WORD 0717 @ 065315 ---
// [FROM-LST dmlmb.lst:1799] N_GEN 1756 КОМАНДА 01 010 0000 ПРЛ3Б СЧ
// ШОЧМГ-24(М1)
// [FROM-LST dmlmb.lst:1800] N_GEN 1757 КОМАНДА 00 023 0000  НЕД   0
// [N2] L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [dmlmb.be:1686] СОХРАНИТЬ ОБНОВЛЁННУЮ ЗОНУ
// [dmlmb.be:1687] ВЫЗОВ ТАБЗОН (УСТ. ЗОНАТР И ЗОНАМЛ)
// [dmlmb.be:1688] НАЙТИ НОМЕР ЗАКАЗА ДЛЯ ДАННОГО МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410123400230000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 065316 ---
// [FROM-LST dmlmb.lst:1801] N_GEN 1758 КОМАНДА 00 040 0014  УИ    М14
// [FROM-LST dmlmb.lst:1802] N_GEN 1759 КОМАНДА 00 010 0000  СЧ    ОКДВИЖ
// [N2] R: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// [dmlmb.be:1690] М14 = НОМЕР ЗАКАЗА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001400101350
    emit_word(W_0718, f);
    // --- WORD 0719 @ 065317 ---
// [FROM-LST dmlmb.lst:1803] N_GEN 1760 КОМАНДА 15 012 0153  НТЖ   Е8(М15)
// [FROM-LST dmlmb.lst:1804] N_GEN 1761 КОМАНДА 00 000 0000  ЗП    ОКДВИЖ
// [N2] R: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// [dmlmb.be:1691] СБРОСИТЬ БИТ ОБРАБОТАННОГО МГ В ОКДВИЖ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6412015300001350
    emit_word(W_0719, f);
    // --- WORD 0720 @ 065320 ---
// [FROM-LST dmlmb.lst:1805] N_GEN 1762 КОМАНДА 15 010 0153  СЧ    Е8(М15)
// [FROM-LST dmlmb.lst:1806] N_GEN 1763 КОМАНДА 05 24 00013  УИА   11(М5)
// [dmlmb.be:1694] ЗАГРУЗИТЬ МАСКУ МГ
// [PROVENANCE] lst-code PROVED  OBJECT 6410015326400013
    emit_word(W_0720, f);
    // --- WORD 0721 @ 065321 ---
// [FROM-LST dmlmb.lst:1807] N_GEN 1764 КОМАНДА 15 015 0133  ИЛИ   Е24(М15)
// [FROM-LST dmlmb.lst:1808] N_GEN 1765 КОМАНДА 10 31 65605  ПВ    ГАШСОЛ(М10)
// [dmlmb.be:1695] М5 = 11 (КОД ОШИБКИ?)
// [dmlmb.be:1696] ДОБАВИТЬ БИТ 24 (ОБРАТНОЕ НАПРАВЛЕНИЕ)
// [PROVENANCE] lst-code PROVED  OBJECT 6415013343165605
    emit_word(W_0721, f);
    // === SECTION: ПРЛ3В ===
    // --- WORD 0722 @ 065322 ---
// [FROM-LST dmlmb.lst:1809] N_GEN 1766 КОМАНДА 00 010 0000  ПРЛ3В  СЧ    МГНЕИС
// [FROM-LST dmlmb.lst:1810] N_GEN 1767 КОМАНДА 01 011 0073  И     Е32-24(М1)
// [N2] L: +ДИСП70/МГНЕИС=000467 +extra 00000
// [dmlmb.be:1697] ГАШЕНИЕ ПРИЗНАКОВ ДВИЖЕНИЯ В СОЛ
// [dmlmb.be:1698] ПРОВЕРИТЬ НЕИСПРАВНОСТЬ МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010046704110073
    emit_word(W_0722, f);
    // --- WORD 0723 @ 065323 ---
// [FROM-LST dmlmb.lst:1811] N_GEN 1768 КОМАНДА 00 27 65404  ПЕ    АВ
// [FROM-LST dmlmb.lst:1812] N_GEN 1769 КОМАНДА 00 30  0000  ПБ    Н1348
// [N2] R: +ХЛАМ/Н1348=066464 +extra 00000
// [dmlmb.be:1699] БИТ ДЛЯ ДАННОГО МГ
// [dmlmb.be:1700] ЕСЛИ НЕИСПРАВЕН – АВАРИЙНАЯ ОБРАБОТКА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276540403066464
    emit_word(W_0723, f);
    // === SECTION: НОРМА ===
    // --- WORD 0724 @ 065324 ---
// [FROM-LST dmlmb.lst:1822] N_GEN 1779 КОМАНДА 16 010 0000 НОРМА СЧ СОЛ-3(М16)
// [FROM-LST dmlmb.lst:1823] N_GEN 1780 КОМАНДА 15 011 0143  И     Е16(М15)
// [N2] L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [dmlmb.be:1701] ИНАЧЕ К НОРМАЛЬНОЙ ОБРАБОТКЕ (ХЛАМ)
// [dmlmb.be:1703] НОРМА – ПРОВЕРКА СОСТОЯНИЯ МЛ ПОСЛЕ ПРЕРЫВАНИЯ.
// [dmlmb.be:1704] ЕСЛИ МГ УЧАСТВУЕТ В ПОДВОДЕ (E16=1) – ПЕРЕХОД
// [dmlmb.be:1705] К ОХТЫ (ОБРАБОТКА ПОДВОДА). ИНАЧЕ – ПРОДОЛЖЕНИЕ
// [dmlmb.be:1706] НОРМАЛЬНОЙ ОБРАБОТКИ (N1351 В ХЛАМ).
// [dmlmb.be:1707] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:1708] М15 – НОМЕР МГ (ИНВЕРСНЫЙ),
// [dmlmb.be:1709] СОЛ-3(М16) – СЛОВО СОСТОЯНИЯ МЛ.
// [dmlmb.be:1711] загрузить слово состояния МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010144264110143
    emit_word(W_0724, f);
    // --- WORD 0725 @ 065325 ---
// [FROM-LST dmlmb.lst:1824] N_GEN 1781 КОМАНДА 00 27 65414  ПЕ    ОХТЫ
// [FROM-LST dmlmb.lst:1825] N_GEN 1782 КОМАНДА 00 30  0000  ПБ    Н1351
// [N2] R: +ХЛАМ/Н1351=066466 +extra 00000
// [dmlmb.be:1712] проверить бит E16: МГ в подводе?
// [dmlmb.be:1713] если да – обработка подвода (ОХТЫ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276541403066466
    emit_word(W_0725, f);
    // === SECTION: НОРМА2 ===
    // --- WORD 0726 @ 065326 ---
// [FROM-LST dmlmb.lst:1841] N_GEN 1796 КОМАНДА 02 010 0000 НОРМА2 СЧ КУС2-1(М2)
// [FROM-LST dmlmb.lst:1842] N_GEN 1797 КОМАНДА 00 26 64652  ПО    ПР10
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1714] иначе – переход к N1351 (ХЛАМ)
// [dmlmb.be:1717] НОРМА2 – ЕСЛИ КУС НАПРАВЛЕНИЯ НЕ ПУСТ, ТО
// [dmlmb.be:1718] ПРОВЕРЯЕТСЯ ТИП ОПЕРАЦИИ (ЧТЕНИЕ/ЗАПИСЬ).
// [dmlmb.be:1719] ПРИ ЧТЕНИИ ВЫЗЫВАЕТСЯ ПРЛСЧ (СЧИТЫВАНИЕ С МЛ),
// [dmlmb.be:1720] ПРИ ЗАПИСИ – КОНТРОЛЬНАЯ ПРОВЕРКА И ВОССТАНОВЛЕНИЕ
// [dmlmb.be:1721] ПОСЛЕДНЕГО СЛОВА.
// [dmlmb.be:1722] ВХОД: М2  – ИНДЕКС НАПРАВЛЕНИЯ,
// [dmlmb.be:1723] М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:1724] М10 – АДРЕС ВОЗВРАТА ДЛЯ ПОДПРОГРАММ.
// [dmlmb.be:1725] ИСПОЛЬЗУЕТ: КУС2-1(М2) – УПРАВЛЯЮЩЕЕ СЛОВО,
// [dmlmb.be:1726] ЛИС2-1(М2) – АДРЕС БУФЕРА.
// [dmlmb.be:1728] загрузить КУС направления
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211002664652
    emit_word(W_0726, f);
    // --- WORD 0727 @ 065327 ---
// [FROM-LST dmlmb.lst:1843] N_GEN 1798 КОМАНДА 02 010 0000  СЧ    ЛИС2-1(М2)
// [FROM-LST dmlmb.lst:1844] N_GEN 1799 КОМАНДА 10 31  0000  ПВ    ПРИП1С(М10)
// [N2] L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ПРИП1С=006347 +extra 00000
// [dmlmb.be:1729] если 0 – к ПР10 (нет активного обмена)
// [dmlmb.be:1730] загрузить адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010317143106347
    emit_word(W_0727, f);
    // --- WORD 0728 @ 065330 ---
// [FROM-LST dmlmb.lst:1845] N_GEN 1800 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:1846] N_GEN 1801 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1731] установить приписку для 1-го листа
// [dmlmb.be:1732] проверить бит 18 (чтение?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110141
    emit_word(W_0728, f);
    // --- WORD 0729 @ 065331 ---
// [FROM-LST dmlmb.lst:1847] N_GEN 1802 КОМАНДА 00 27 65427  ПЕ    ПРЛСЧ
// [FROM-LST dmlmb.lst:1848] N_GEN 1803 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1734] если чтение – к ПРЛСЧ (считывание с МЛ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276542710102110
    emit_word(W_0729, f);
    // --- WORD 0730 @ 065332 ---
// [FROM-LST dmlmb.lst:1849] N_GEN 1804 КОМАНДА 00 011 0000  И     П14
// [FROM-LST dmlmb.lst:1850] N_GEN 1805 КОМАНДА 00 26  0000  ПО    НОРМА1
// [N2] L: +ДИСП70/П14=000372 +extra 10000
// [N2] R: +ХЛАМ/НОРМА1=066542 +extra 00000
// [dmlmb.be:1735] для записи: проверить биты 12-13 (разметка?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011037202666542
    emit_word(W_0730, f);
    // --- WORD 0731 @ 065333 ---
// [FROM-LST dmlmb.lst:1851] N_GEN 1806 КОМАНДА 10 24 00005  УИА   5(М10)
// [FROM-LST dmlmb.lst:1852] N_GEN 1807 КОМАНДА 05 31 65432  ПВ    ПРЛСЧА(М5)
// [dmlmb.be:1737] если не разметка – к норма1 (ХЛАМ)
// [dmlmb.be:1738] М10 = 5 (номер служебного слова)
// [PROVENANCE] lst-code PROVED  OBJECT 4240000527165432
    emit_word(W_0731, f);
    // --- WORD 0732 @ 065334 ---
// [FROM-LST dmlmb.lst:1854] N_GEN 1808 КОМАНДА 10 31  0000  ПВ    ВОС1(М10)
// [N2] R: +ХЛАМ/ВОС1=067722 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000043167722
    emit_word(W_0732, f);
    // --- WORD 0733 @ 065335 ---
// [FROM-LST dmlmb.lst:1855] N_GEN 1809 КОМАНДА 00 033 4107  УВВ   ’4107’
// [FROM-LST dmlmb.lst:1856] N_GEN 1810 КОМАНДА 00 011 0000  И     П17
// [N2] R: +ДИСП70/П17=000436 +extra 10000
// [dmlmb.be:1739] вызов ПРЛСЧА: прочитать 5-е служебное слово
// [dmlmb.be:1740] вызов ВОС1: восстановить последнее слово страницы
// [dmlmb.be:1741] опрос ошибки записи (ОШЗ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0033410700110436
    emit_word(W_0733, f);
    // --- WORD 0734 @ 065336 ---
// [FROM-LST dmlmb.lst:1857] N_GEN 1811 КОМАНДА 00 036 0042  СДА   64-30
// [dmlmb.be:1742] выделить биты 1-5 (код ошибки?)
// [dmlmb.be:1743] сдвинуть в поле ответа
// [PROVENANCE] lst-code PROVED  OBJECT 0036004202200000
    emit_word(W_0734, f);
    // === SECTION: ОБХОД1 ===
    // --- WORD 0735 @ 065337 ---
// [FROM-LST dmlmb.lst:1859] N_GEN 1812 КОМАНДА 00 000 0000  ОБХОД1 ЗП    РЯО5
// [FROM-LST dmlmb.lst:1860] N_GEN 1813 КОМАНДА 02 010 0000  СЧ    ЗОЧ2-5(М2)
// [N2] L: +ДИСП70/РЯО5=001351 +extra 00000
// [N2] R: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
// [dmlmb.be:1744] сохранить в РЯО5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000135110101317
    emit_word(W_0735, f);
    // --- WORD 0736 @ 065340 ---
// [FROM-LST dmlmb.lst:1861] N_GEN 1814 КОМАНДА 00 023 0000  НЕД   0
// [FROM-LST dmlmb.lst:1862] N_GEN 1815 КОМАНДА 00 040 0014  УИ    М14
// [dmlmb.be:1745] загрузить 2-й заказ очереди напр.
// [dmlmb.be:1746] найти старший бит (номер заказа)
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000400014
    emit_word(W_0736, f);
    // === SECTION: ОБХОД4 ===
    // --- WORD 0737 @ 065341 ---
// [FROM-LST dmlmb.lst:1863] N_GEN 1816 КОМАНДА 16 033 4100 ОБХОД4 УВВ
// ’4100’(М16)
// [FROM-LST dmlmb.lst:1864] N_GEN 1817 КОМАНДА 00 036 0110  СДА   64+8
// [dmlmb.be:1747] М14 = номер заказа
// [dmlmb.be:1748] опрос состояния МГ
// [PROVENANCE] lst-code PROVED  OBJECT 7033410000360110
    emit_word(W_0737, f);
    // --- WORD 0738 @ 065342 ---
// [FROM-LST dmlmb.lst:1865] N_GEN 1818 КОМАНДА 00 036 0072  СДА   64-6
// [FROM-LST dmlmb.lst:1866] N_GEN 1819 КОМАНДА 00 015 0000  ИЛИ   РЯО5
// [N2] R: +ДИСП70/РЯО5=001351 +extra 50000
// [dmlmb.be:1749] выделить поле ошибок
// [dmlmb.be:1750] сдвинуть обратно (оставить нужные биты)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007200151351
    emit_word(W_0738, f);
    // --- WORD 0739 @ 065343 ---
// [FROM-LST dmlmb.lst:1867] N_GEN 1820 КОМАНДА 00 000 0000  ЗП    РЯО5
// [FROM-LST dmlmb.lst:1868] N_GEN 1821 КОМАНДА 00 042 0001  СЧИ   М1
// [N2] L: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:1751] вкл.МГ)
// [dmlmb.be:1752] сохранить полный ответ для задачи-теста
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000135100420001
    emit_word(W_0739, f);
    // --- WORD 0740 @ 065344 ---
// [FROM-LST dmlmb.lst:1869] N_GEN 1822 КОМАНДА 00 015 0000  ИЛИ   РЯО5
// [FROM-LST dmlmb.lst:1870] N_GEN 1823 КОМАНДА 00 000 0000  ЗП    РЯО5
// [N2] L: +ДИСП70/РЯО5=001351 +extra 50000
// [N2] R: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:1753] взять номер МГ
// [dmlmb.be:1754] добавить напр. и МГ (физические)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015135100001351
    emit_word(W_0740, f);
    // --- WORD 0741 @ 065345 ---
// [FROM-LST dmlmb.lst:1871] N_GEN 1824 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1872] N_GEN 1825 КОМАНДА 00 036 0152  СДА   64+42
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1756] загрузить КУС заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600360152
    emit_word(W_0741, f);
    // --- WORD 0742 @ 065346 ---
// [FROM-LST dmlmb.lst:1873] N_GEN 1826 КОМАНДА 00 040 0010  УИ    М10
// [FROM-LST dmlmb.lst:1874] N_GEN 1827 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1757] выделить номер задачи (43-48рр)
// [dmlmb.be:1758] М10 = номер задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001060101176
    emit_word(W_0742, f);
    // --- WORD 0743 @ 065347 ---
// [FROM-LST dmlmb.lst:1875] N_GEN 1828 КОМАНДА 00 011 0160  И     Е3
// [FROM-LST dmlmb.lst:1876] N_GEN 1829 КОМАНДА 00 26 65362  ПО    ПРЛ5
// [dmlmb.be:1759] проверить тестовый режим (бит 3)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016002665362
    emit_word(W_0743, f);
    // --- WORD 0744 @ 065350 ---
// [FROM-LST dmlmb.lst:1877] N_GEN 1830 КОМАНДА 00 033 4035  УВВ   ’4035’
// [FROM-LST dmlmb.lst:1878] N_GEN 1831 КОМАНДА 00 036 0036  СДА   64-34
// [dmlmb.be:1761] если не тест – к прл5
// [dmlmb.be:1762] опрос ошибки обмена (триггер ОШМI)
// [PROVENANCE] lst-code PROVED  OBJECT 0033403500360036
    emit_word(W_0744, f);
    // === SECTION: ПРЛ6 ===
    // --- WORD 0745 @ 065351 ---
// [FROM-LST dmlmb.lst:1879] N_GEN 1832 КОМАНДА 00 015 0000  ПРЛ6   ИЛИ   РЯО5
// [FROM-LST dmlmb.lst:1880] N_GEN 1833 КОМАНДА 10 23  0000  МОД   ТУСП-1(М10)
// [N2] L: +ДИСП70/РЯО5=001351 +extra 50000
// [N2] R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [dmlmb.be:1763] сдвинуть для ответа
// [dmlmb.be:1764] добавить к ранее сформированному
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015135142302222
    emit_word(W_0745, f);
    // --- WORD 0746 @ 065352 ---
// [FROM-LST dmlmb.lst:1881] N_GEN 1834 КОМАНДА 00 000 0000  ЗП    0
// [FROM-LST dmlmb.lst:1882] N_GEN 1835 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [dmlmb.be:1765] записать ответ в поле СМ задачи-теста
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000000060101176
    emit_word(W_0746, f);
    // --- WORD 0747 @ 065353 ---
// [FROM-LST dmlmb.lst:1883] N_GEN 1836 КОМАНДА 00 011 0157  И     Е4
// [FROM-LST dmlmb.lst:1884] N_GEN 1837 КОМАНДА 00 27 65357  ПЕ    ОБХОД
// [dmlmb.be:1767] проверить бит 4 (разметка?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011015702765357
    emit_word(W_0747, f);
    // --- WORD 0748 @ 065354 ---
// [FROM-LST dmlmb.lst:1885] N_GEN 1838 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:1886] N_GEN 1839 КОМАНДА 00 011 0000  И     Е21Е1
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е21Е1=000510 +extra 10000
// [dmlmb.be:1769] если разметка – к ОБХОД
// [dmlmb.be:1770] проверить биты 1 и 21 (подвод?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110510
    emit_word(W_0748, f);
    // --- WORD 0749 @ 065355 ---
// [FROM-LST dmlmb.lst:1887] N_GEN 1840 КОМАНДА 00 012 0162  НТЖ   Е1
// [FROM-LST dmlmb.lst:1888] N_GEN 1841 КОМАНДА 00 26 65357  ПО    ОБХОД
// [PROVENANCE] lst-code PROVED  OBJECT 0012016202665357
    emit_word(W_0749, f);
    // --- WORD 0750 @ 065356 ---
// [FROM-LST dmlmb.lst:1889] N_GEN 1842 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST dmlmb.lst:1890] N_GEN 1843 КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1773] если только подвод – к ОБХОД
// [dmlmb.be:1774] освободить направление
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000010002110
    emit_word(W_0750, f);
    // === SECTION: ОБХОД ===
    // --- WORD 0751 @ 065357 ---
// [FROM-LST dmlmb.lst:1891] N_GEN 1844 КОМАНДА 10 24 0000 ОБХОД УИА ОБХ3(М10)
// [FROM-LST dmlmb.lst:1892] N_GEN 1845 КОМАНДА 00 30 65620  ПБ    ГАШСЧК
// [N2] L: +ХЛАМ/ОБХ3=066501 +extra 00000
// [dmlmb.be:1776] М10 = адрес ОБХ3 (в ХЛАМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4246650103065620
    emit_word(W_0751, f);
    // === SECTION: ЗН ===
    // --- WORD 0752 @ 065360 ---
// [FROM-LST dmlmb.lst:1893] N_GEN 1846 КОМАНДА 03 044 0015 ЗН УИИ М15(М3)
// [FROM-LST dmlmb.lst:1894] N_GEN 1847 КОМАНДА 06 044 0016  УИИ   М16(М6)
// [dmlmb.be:1777] переход к ГАШСЧК (гашение счётчика)
// [dmlmb.be:1778] сохранить М3 в М15
// [PROVENANCE] lst-code PROVED  OBJECT 1444001530440016
    emit_word(W_0752, f);
    // --- WORD 0753 @ 065361 ---
// [FROM-LST dmlmb.lst:1895] N_GEN 1848 КОМАНДА 10 044 0003  УИИ   М3(М10)
// [FROM-LST dmlmb.lst:1896] N_GEN 1849 КОМАНДА 05 30 00000  ПБ    (М5)
// [dmlmb.be:1779] сохранить М6 в М16
// [dmlmb.be:1780] сохранить М10 в М3
// [PROVENANCE] lst-code PROVED  OBJECT 4044000327000000
    emit_word(W_0753, f);
    // === SECTION: ПРЛ5 ===
    // --- WORD 0754 @ 065362 ---
// [FROM-LST dmlmb.lst:1897] N_GEN 1850 КОМАНДА 00 010 0000  ПРЛ5   СЧ    РЕЖРАЗ
// [FROM-LST dmlmb.lst:1898] N_GEN 1851 КОМАНДА 00 30 65351  ПБ    ПРЛ6
// [N2] L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
// [dmlmb.be:1781] возврат по адресу в М5
// [dmlmb.be:1782] для разметки: загрузить режим разметки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010045503065351
    emit_word(W_0754, f);
    // === SECTION: В1404 ===
    // --- WORD 0755 @ 065363 ---
// [FROM-LST dmlmb.lst:1915] N_GEN 1866 КОМАНДА 16 033 4100 В1404 УВВ
// ’4100’(М16)
// [FROM-LST dmlmb.lst:1916] N_GEN 1867 КОМАНДА 15 011 0143  И     Е16(М15)
// [dmlmb.be:1783] переход к формированию ответа
// [dmlmb.be:1785] В1404 – ПРОВЕРКА ГОТОВНОСТИ МГ ПОСЛЕ ОБМЕНА.
// [dmlmb.be:1786] ЕСЛИ МГ ВЫКЛЮЧЕН (E16=1) – ПЕРЕХОД К ВЫКЛМГ.
// [dmlmb.be:1787] ЕСЛИ ВЫКЛЮЧЕНА ЗАПИСЬ (E24=1) – К ВЫКЛЗП.
// [dmlmb.be:1788] ЕСЛИ ОБМЕН НЕ ОКОНЧЕН (E32=0) – К ПРЗП7.
// [dmlmb.be:1789] ЕСЛИ ОШИБКА ОБМЕНА (ОШМ=1) – К ПРЗП7.
// [dmlmb.be:1790] ИНАЧЕ ФИКСИРУЕТСЯ УСПЕШНОЕ ЗАВЕРШЕНИЕ И
// [dmlmb.be:1791] ПРИ НЕОБХОДИМОСТИ ЗАПУСКАЕТСЯ ЗАПИСЬ ДУБЛЬ-ЗОНЫ.
// [dmlmb.be:1792] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:1793] М15 – НОМЕР МГ (ИНВЕРСНЫЙ),
// [dmlmb.be:1794] М1  – НОМЕР МГ (ДЛЯ ТАБЛИЦ),
// [dmlmb.be:1795] М2  – ИНДЕКС НАПРАВЛЕНИЯ,
// [dmlmb.be:1796] М10 – АДРЕС ВОЗВРАТА (ЗКМЛ4).
// [dmlmb.be:1798] опрос состояния МГ (напр. М16)
// [PROVENANCE] lst-code PROVED  OBJECT 7033410064110143
    emit_word(W_0755, f);
    // --- WORD 0756 @ 065364 ---
// [FROM-LST dmlmb.lst:1917] N_GEN 1868 КОМАНДА 00 27 64743  ПЕ    ВЫКЛМГ
// [FROM-LST dmlmb.lst:1918] N_GEN 1869 КОМАНДА 16 033 4100  УВВ   ’4100’(М16)
// [dmlmb.be:1799] проверить бит 16 (МГ включён?)
// [dmlmb.be:1800] ошибка
// [PROVENANCE] lst-code PROVED  OBJECT 0276474370334100
    emit_word(W_0756, f);
    // --- WORD 0757 @ 065365 ---
// [FROM-LST dmlmb.lst:1919] N_GEN 1870 КОМАНДА 15 011 0133  И     Е24(М15)
// [FROM-LST dmlmb.lst:1920] N_GEN 1871 КОМАНДА 00 27 65244  ПЕ    ВЫКЛЗП
// [dmlmb.be:1801] повторный опрос
// [dmlmb.be:1802] проверить бит 24 (запись на МГ включена?)
// [PROVENANCE] lst-code PROVED  OBJECT 6411013302765244
    emit_word(W_0757, f);
    // --- WORD 0758 @ 065366 ---
// [FROM-LST dmlmb.lst:1921] N_GEN 1872 КОМАНДА 00 002 0237  РЕГ   ’237’
// [FROM-LST dmlmb.lst:1922] N_GEN 1873 КОМАНДА 02 011 0123  И     Е32(М2)
// [dmlmb.be:1803] ошибка
// [dmlmb.be:1804] опрос ГРП (прерывания)
// [PROVENANCE] lst-code PROVED  OBJECT 0002023710110123
    emit_word(W_0758, f);
    // --- WORD 0759 @ 065367 ---
// [FROM-LST dmlmb.lst:1923] N_GEN 1874 КОМАНДА 00 26 64744  ПО    ПРЗП7
// [FROM-LST dmlmb.lst:1924] N_GEN 1875 КОМАНДА 00 033 4035  УВВ   ’4035’
// [dmlmb.be:1805] проверить бит окончания обмена для напр.
// [dmlmb.be:1806] ожидание
// [PROVENANCE] lst-code PROVED  OBJECT 0266474400334035
    emit_word(W_0759, f);
    // --- WORD 0760 @ 065370 ---
// [FROM-LST dmlmb.lst:1925] N_GEN 1876 КОМАНДА 02 011 0153  И     Е8(М2)
// [FROM-LST dmlmb.lst:1926] N_GEN 1877 КОМАНДА 00 27 64744  ПЕ    ПРЗП7
// [dmlmb.be:1807] опрос ошибки обмена (триггер ОШМI)
// [dmlmb.be:1808] проверить бит ошибки для напр.
// [PROVENANCE] lst-code PROVED  OBJECT 1011015302764744
    emit_word(W_0760, f);
    // --- WORD 0761 @ 065371 ---
// [FROM-LST dmlmb.lst:1927] N_GEN 1878 КОМАНДА 01 010 0000  СЧ    ТЗОНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1928] N_GEN 1879 КОМАНДА 00 015 0106  ИЛИ   Е45
// [N2] L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:1809] если ошибка – к ПРЗП7
// [dmlmb.be:1810] обмен успешен: зафиксировать пропуск УХО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410073300150106
    emit_word(W_0761, f);
    // --- WORD 0762 @ 065372 ---
// [FROM-LST dmlmb.lst:1929] N_GEN 1880 КОМАНДА 01 000 0000  ЗП    ТЗОНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1930] N_GEN 1881 КОМАНДА 01 010 0000  СЧ    ТЗОНМЛ-24(М1)
// [N2] L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [N2] R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:1811] установить бит 45 (пропуск УХО=1 при ЗП в зону)
// [dmlmb.be:1812] обновить таблицу зон
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400073304100733
    emit_word(W_0762, f);
    // --- WORD 0763 @ 065373 ---
// [FROM-LST dmlmb.lst:1931] N_GEN 1882 КОМАНДА 00 013 0103  СЛЦ   Е48
// [FROM-LST dmlmb.lst:1932] N_GEN 1883 КОМАНДА 00 27 65401  ПЕ    ПРЛЗП4
// [dmlmb.be:1813] увеличить номер зоны (для дубль-зоны)
// [dmlmb.be:1814] добавить бит 48 (сдвиг на 2^47?)
// [PROVENANCE] lst-code PROVED  OBJECT 0013010302765401
    emit_word(W_0763, f);
    // --- WORD 0764 @ 065374 ---
// [FROM-LST dmlmb.lst:1933] N_GEN 1884 КОМАНДА 01 000 0000  ЗП    ТЗОНМЛ-24(М1)
// [FROM-LST dmlmb.lst:1934] N_GEN 1885 КОМАНДА 02 010 0000  СЧ    КНАПР-1(М2)
// [N2] L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [N2] R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:1815] если переполнение – к ПРЛЗП4 (ограничение)
// [dmlmb.be:1816] иначе сохранить обновлённый номер
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400073310100523
    emit_word(W_0764, f);
    // --- WORD 0765 @ 065375 ---
// [FROM-LST dmlmb.lst:1935] N_GEN 1886 КОМАНДА 00 040 0010  УИ    М10
// [FROM-LST dmlmb.lst:1936] N_GEN 1887 КОМАНДА 10 010 0006  СЧ    6(М10)
// [dmlmb.be:1817] загрузить базу служебных слов напр. (М2)
// [dmlmb.be:1818] М10 = адрес служебных слов
// [PROVENANCE] lst-code PROVED  OBJECT 0040001040100006
    emit_word(W_0765, f);
    // --- WORD 0766 @ 065376 ---
// [FROM-LST dmlmb.lst:1937] N_GEN 1888 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST dmlmb.lst:1938] N_GEN 1889 КОМАНДА 10 000 0006  ЗП    6(М10)
// [dmlmb.be:1819] прочитать 6-е служебное слово (дубликат зоны)
// [dmlmb.be:1820] +1 к номеру зоны
// [PROVENANCE] lst-code PROVED  OBJECT 0013016240000006
    emit_word(W_0766, f);
    // --- WORD 0767 @ 065377 ---
// [FROM-LST dmlmb.lst:1939] N_GEN 1890 КОМАНДА 10 000 0003  ЗП    3(М10)
// [FROM-LST dmlmb.lst:1940] N_GEN 1891 КОМАНДА 10 24 65151  УИА   ЗКМЛ4(М10)
// [dmlmb.be:1821] обновить 6-е служебное слово
// [dmlmb.be:1822] и 3-е (дубликат)
// [PROVENANCE] lst-code PROVED  OBJECT 4000000342465151
    emit_word(W_0767, f);
    // --- WORD 0768 @ 065400 ---
// [FROM-LST dmlmb.lst:1941] N_GEN 1892 КОМАНДА 00 30 65063  ПБ    ВЫХ0
// [dmlmb.be:1823] адрес возврата = ЗКМЛ4 (запись дубль-зоны)
// [dmlmb.be:1824] переход к ВЫХ0 (требуется запись дубль-зоны)
// [PROVENANCE] lst-code PROVED  OBJECT 0306506302200000
    emit_word(W_0768, f);
    // === SECTION: ПРЛЗП4 ===
    // --- WORD 0769 @ 065401 ---
// [FROM-LST dmlmb.lst:1944] N_GEN 1894 КОМАНДА 00 22 00000  ПРЛЗП4 МОДА
// [FROM-LST dmlmb.lst:1945] N_GEN 1895 КОМАНДА 10 31 65607  ПВ    ПРЛВОС(М10)
// [dmlmb.be:1826] сброс модификации адреса
// [PROVENANCE] lst-code PROVED  OBJECT 0220000043165607
    emit_word(W_0769, f);
    // --- WORD 0770 @ 065402 ---
// [FROM-LST dmlmb.lst:1946] N_GEN 1896 КОМАНДА 05 24 00012  УИА   10(М5)
// [FROM-LST dmlmb.lst:1947] N_GEN 1897 КОМАНДА 01 010 0000  СЧ    ТЗОНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:1827] вызов ПРЛВОС (восстановить последнее слово)
// [dmlmb.be:1828] М5 = 10 (код ошибки: дубль-зона не нужна)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2640001204100733
    emit_word(W_0770, f);
    // --- WORD 0771 @ 065403 ---
// [FROM-LST dmlmb.lst:1948] N_GEN 1898 КОМАНДА 00 011 0106  И     Е45
// [FROM-LST dmlmb.lst:1949] N_GEN 1899 КОМАНДА 00 26 65562  ПО    ПРЛСЧМ
// [dmlmb.be:1829] проверить бит 45 (пропуск УХО)
// [PROVENANCE] lst-code PROVED  OBJECT 0011010602665562
    emit_word(W_0771, f);
    // === SECTION: АВ ===
    // --- WORD 0772 @ 065404 ---
// [FROM-LST dmlmb.lst:1962] N_GEN 1912 КОМАНДА 16 044 0006 АВ УИИ М6(М16)
// [FROM-LST dmlmb.lst:1963] N_GEN 1913 КОМАНДА 15 044 0010  УИИ   М10(М15)
// [dmlmb.be:1831] если 0 – к ПРЛСЧМ (завершение чтения)
// [dmlmb.be:1834] АВ – АВАРИЙНАЯ ОБРАБОТКА ОШИБКИ МЛ.
// [dmlmb.be:1835] СОХРАНЯЕТ КОНТЕКСТ, ЗАГРУЖАЕТ ЛЕНТУ И ПЕРЕДАЁТ
// [dmlmb.be:1836] УПРАВЛЕНИЕ НА АВАРИЙНУЮ ПРОЦЕДУРУ (ПО АДРЕСУ В М7).
// [dmlmb.be:1837] ВХОД: М5  – КОД ОШИБКИ,
// [dmlmb.be:1838] М6  – НАПРАВЛЕНИЕ (СОХРАНЯЕТСЯ),
// [dmlmb.be:1839] М15 – НОМЕР МГ (СОХРАНЯЕТСЯ В М10).
// [dmlmb.be:1840] ИСПОЛЬЗУЕТ: ИПЗМЛ+31 – СОХРАНЕНИЕ ПРИЗНАКА,
// [dmlmb.be:1841] ЛЕНТА – КОНСТАНТА ДЛЯ ТБУФ,
// [dmlmb.be:1842] ТБУФ – ЗАПРОС БУФЕРА.
// [dmlmb.be:1844] сохранить номер напр. (М16) в М6
// [PROVENANCE] lst-code PROVED  OBJECT 7044000664440010
    emit_word(W_0772, f);
    // --- WORD 0773 @ 065405 ---
// [FROM-LST dmlmb.lst:1966] N_GEN 1914 КОМАНДА 00 010 0000  СЧ    ИПЗМЛ+31
// [FROM-LST dmlmb.lst:1967] N_GEN 1915 КОМАНДА 00 000 0000  ЗП    СОХПРИ
// [N2] L: +ДИСП70/ИПЗМЛ=002003 +literal 00037 +extra 00000
// [N2] R: +ДИСП70/СОХПРИ=003454 +extra 00000
// [dmlmb.be:1845] сохранить номер МГ (М15) в М10
// [dmlmb.be:1846] загрузить ячейку сохранения признака
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010204200003454
    emit_word(W_0773, f);
    // --- WORD 0774 @ 065406 ---
// [FROM-LST dmlmb.lst:1968] N_GEN 1916 КОМАНДА 00 010 0000  СЧ    ЛЕНТА
// [FROM-LST dmlmb.lst:1969] N_GEN 1917 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// [N2] L: +ДИСП70/ЛЕНТА=000610 +extra 00000
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [dmlmb.be:1847] сохранить в сохпри (ДИСП70)
// [dmlmb.be:1848] загрузить константу ЛЕНТА (шаблон для ТБУФ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010061067104516
    emit_word(W_0774, f);
    // --- WORD 0775 @ 065407 ---
// [FROM-LST dmlmb.lst:1970] N_GEN 1918 КОМАНДА 00 000 0000  ЗП    СМ
// [FROM-LST dmlmb.lst:1971] N_GEN 1919 КОМАНДА 00 010 0000  СЧ    СОХПРИ
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/СОХПРИ=003454 +extra 00000
// [dmlmb.be:1849] запросить буфер (ТБУФ в ДИСП70)
// [dmlmb.be:1850] сохранить ответ (адрес буфера) в СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221300103454
    emit_word(W_0775, f);
    // --- WORD 0776 @ 065410 ---
// [FROM-LST dmlmb.lst:1972] N_GEN 1920 КОМАНДА 00 000 0000  ЗП    ИПЗМЛ+31
// [FROM-LST dmlmb.lst:1973] N_GEN 1921 КОМАНДА 00 002 0020  РЕГ   ’20’
// [N2] L: +ДИСП70/ИПЗМЛ=002003 +literal 00037 +extra 00000
// [dmlmb.be:1851] восстановить признак
// [dmlmb.be:1852] в ИПЗ МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000204200020020
    emit_word(W_0776, f);
    // --- WORD 0777 @ 065411 ---
// [FROM-LST dmlmb.lst:1974] N_GEN 1922 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST dmlmb.lst:1975] N_GEN 1923 КОМАНДА 00 036 0070  СДА   64-8
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [dmlmb.be:1853] запись в регистр приписки 0 (сброс приписки?)
// [dmlmb.be:1854] загрузить адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221300360070
    emit_word(W_0777, f);
    // --- WORD 0778 @ 065412 ---
// [FROM-LST dmlmb.lst:1976] N_GEN 1924 КОМАНДА 00 040 0007  УИ    М7
// [FROM-LST dmlmb.lst:1977] N_GEN 1925 КОМАНДА 00 24 00003  УИА   3
// [dmlmb.be:1855] сдвинуть влево на 8 (выделить номер листа?)
// [dmlmb.be:1856] М7 = адрес/номер листа
// [PROVENANCE] lst-code PROVED  OBJECT 0040000702400003
    emit_word(W_0778, f);
    // --- WORD 0779 @ 065413 ---
// [FROM-LST dmlmb.lst:1978] N_GEN 1926 КОМАНДА 07 30 00000  ПБ    (М7)
// [dmlmb.be:1857] разрешить прерывания
// [dmlmb.be:1858] переход к аварийной процедуре
// [dmlmb.be:1861] ОХТЫ – ОБРАБОТКА ПОДВОДА МЛ (РЕВЕРС).
// [dmlmb.be:1862] ЕСЛИ БИТ E19 УСТАНОВЛЕН – ПЕРЕХОД К ПОДВ82
// [dmlmb.be:1863] (СНЯТИЕ ПРИЗНАКА РЕВЕРСА). ИНАЧЕ УСТАНАВЛИВАЕТ
// [dmlmb.be:1864] РЕВЕРС И ПЕРЕХОДИТ К НЕОХ.
// [dmlmb.be:1865] ВХОД: М14 – НОМЕР ЗАКАЗА,
// [dmlmb.be:1866] ОЧЛИС-1(М14) – АДРЕСНАЯ ИНФОРМАЦИЯ ЗАКАЗА.
// [PROVENANCE] lst-code PROVED  OBJECT 3700000002200000
    emit_word(W_0779, f);
    // === SECTION: ОХТЫ ===
    // --- WORD 0780 @ 065414 ---
// [FROM-LST dmlmb.lst:1989] N_GEN 1936 КОМАНДА 14 010 0000 ОХТЫ СЧ ОЧЛИС-1(М14)
// [FROM-LST dmlmb.lst:1990] N_GEN 1937 КОМАНДА 00 011 0140  И     Е19
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:1868] загрузить адрес листа заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010313000110140
    emit_word(W_0780, f);
    // --- WORD 0781 @ 065415 ---
// [FROM-LST dmlmb.lst:1991] N_GEN 1938 КОМАНДА 10 24  0000  УИА   ПОДВ82(М10)
// [FROM-LST dmlmb.lst:1992] N_GEN 1939 КОМАНДА 00 26 65063  ПО    ВЫХ0
// [N2] L: +ВЗУ/ПОДВ82=007227 +extra 00000
// [dmlmb.be:1869] проверить бит 19 (признак реверса?)
// [dmlmb.be:1870] адрес возврата = ПОДВ82 (в ВЗУ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4240722702665063
    emit_word(W_0781, f);
    // --- WORD 0782 @ 065416 ---
// [FROM-LST dmlmb.lst:1993] N_GEN 1940 КОМАНДА 14 012 0000  НТЖ   ОЧЛИС-1(М14)
// [FROM-LST dmlmb.lst:1994] N_GEN 1941 КОМАНДА 14 000 0000  ЗП    ОЧЛИС-1(М14)
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 20000
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:1871] если бит сброшен – к ВЫХ0 (продолжить)
// [dmlmb.be:1872] иначе сбросить бит реверса
// [PROVENANCE] lst-reloc TESTED  OBJECT 6012313060003130
    emit_word(W_0782, f);
    // --- WORD 0783 @ 065417 ---
// [FROM-LST dmlmb.lst:1995] N_GEN 1942 КОМАНДА 00 30  0000  ПБ    НЕОХ
// [N2] L: +ХЛАМ/НЕОХ=066472 +extra 00000
// [dmlmb.be:1873] обновить адресную информацию (РЕВЕРС снят)
// [dmlmb.be:1874] переход к НЕОХ (в ХЛАМ)
// [dmlmb.be:1877] ОХ5017 – ОБРАБОТКА ДЛЯ ЕС-5017 (ЕС МЛ).
// [dmlmb.be:1878] ПРОВЕРЯЕТ СОСТОЯНИЕ МГ И ПЕРЕДАЁТ УПРАВЛЕНИЕ
// [dmlmb.be:1879] НА ПОДВ90 ИЛИ ЗКМЛ.
// [dmlmb.be:1880] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:1881] М15 – НОМЕР МГ,
// [dmlmb.be:1882] М10 – АДРЕС ВОЗВРАТА (ДЛЯ ВЫХ0).
// [PROVENANCE] lst-reloc TESTED  OBJECT 0306647202200000
    emit_word(W_0783, f);
    // === SECTION: ОХ5017 ===
    // --- WORD 0784 @ 065420 ---
// [FROM-LST dmlmb.lst:2006] N_GEN 1952 КОМАНДА 10 24 0000 ОХ5017 УИА
// ПОДВ90(М10)
// [FROM-LST dmlmb.lst:2007] N_GEN 1953 КОМАНДА 00 27 65063  ПЕ    ВЫХ0
// [N2] L: +ВЗУ/ПОДВ90=007215 +extra 00000
// [dmlmb.be:1884] адрес возврата = ПОДВ90 (в ВЗУ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4240721502765063
    emit_word(W_0784, f);
    // --- WORD 0785 @ 065421 ---
// [FROM-LST dmlmb.lst:2008] N_GEN 1954 КОМАНДА 10 24 65032  УИА   ЗКМЛ(М10)
// [FROM-LST dmlmb.lst:2009] N_GEN 1955 КОМАНДА 00 30 65063  ПБ    ВЫХ0
// [dmlmb.be:1885] если МГ выключен – к ВЫХ0
// [dmlmb.be:1886] иначе адрес возврата = ЗКМЛ
// [PROVENANCE] lst-code PROVED  OBJECT 4246503203065063
    emit_word(W_0785, f);
    // === SECTION: ПРЛ17А ===
    // --- WORD 0786 @ 065422 ---
// [FROM-LST dmlmb.lst:2018] N_GEN 1964 КОМАНДА 00 036 0107  ПРЛ17А СДА   64+7
// [FROM-LST dmlmb.lst:2019] N_GEN 1965 КОМАНДА 00 011 0000  И     Е3П1
// [N2] R: +ДИСП70/П7=001163 +extra 10000
// [dmlmb.be:1887] переход к ВЫХ0
// [dmlmb.be:1890] ПРЛ17А – ВЫДЕЛЕНИЕ НОМЕРА МГ ИЗ КУСА.
// [dmlmb.be:1891] ПОДГОТАВЛИВАЕТ М17 (НОМЕР МГ) И М15 (ИНВЕРСНЫЙ).
// [dmlmb.be:1892] ВХОД: СМ – КУС (СОДЕРЖИТ НОМЕР МГ В 8-10РР).
// [dmlmb.be:1893] ВЫХОД: М17 – НОМЕР МГ (0-7),
// [dmlmb.be:1894] М15 – ИНВЕРСНЫЙ НОМЕР МГ.
// [dmlmb.be:1896] сдвиг вправо на 7 (выделить биты 8-10)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010700111163
    emit_word(W_0786, f);
    // --- WORD 0787 @ 065423 ---
// [FROM-LST dmlmb.lst:2020] N_GEN 1966 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST dmlmb.lst:2021] N_GEN 1967 КОМАНДА 00 012 0000  НТЖ   Е3П1
// [N2] R: +ДИСП70/П7=001163 +extra 20000
// [dmlmb.be:1897] оставить 3 бита (номер МГ)
// [dmlmb.be:1898] М17 = номер МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001700121163
    emit_word(W_0787, f);
    // --- WORD 0788 @ 065424 ---
// [FROM-LST dmlmb.lst:2022] N_GEN 1968 КОМАНДА 00 040 0015  УИ    М15
// [dmlmb.be:1899] инвертировать
// [dmlmb.be:1900] М15 = инверсный номер МГ
// [dmlmb.be:1903] ПРЛ17 – ФОРМИРОВАНИЕ М1 (БАЗОВЫЙ НОМЕР МГ).
// [dmlmb.be:1904] М1 = БАЗА НАПРАВЛЕНИЯ + НОМЕР МГ.
// [dmlmb.be:1905] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:1906] М17 – НОМЕР МГ (0-7),
// [dmlmb.be:1907] КНАПР-1(М16) – БАЗА ДЛЯ НАПРАВЛЕНИЯ.
// [dmlmb.be:1908] ВЫХОД: М1 – ПОЛНЫЙ НОМЕР МГ.
// [PROVENANCE] lst-code PROVED  OBJECT 0040001502200000
    emit_word(W_0788, f);
    // === SECTION: ПРЛ17 ===
    // --- WORD 0789 @ 065425 ---
// [FROM-LST dmlmb.lst:2035] N_GEN 1978 КОМАНДА 16 23 0000 ПРЛ17 МОД
// КНАПР-1(М16)
// [FROM-LST dmlmb.lst:2036] N_GEN 1979 КОМАНДА 01 24 00000  УИА   (М1)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:1910] загрузить базу напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 7230052306400000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 065426 ---
// [FROM-LST dmlmb.lst:2037] N_GEN 1980 КОМАНДА 17 045 0001  СЛИ   М1(М17)
// [FROM-LST dmlmb.lst:2038] N_GEN 1981 КОМАНДА 02 30 00000  ПБ    (М2)
// [dmlmb.be:1911] М1 = база
// [dmlmb.be:1912] добавить номер МГ (М17)
// [PROVENANCE] lst-code PROVED  OBJECT 7445000113000000
    emit_word(W_0790, f);
    // === SECTION: ПРЛСЧ ===
    // --- WORD 0791 @ 065427 ---
// [FROM-LST dmlmb.lst:2049] N_GEN 1992 КОМАНДА 05 24 65441 ПРЛСЧ УИА ПРЛСЧВ(М5)
// [FROM-LST dmlmb.lst:2050] N_GEN 1993 КОМАНДА 02 010 0153  СЧ    Е8(М2)
// [dmlmb.be:1913] возврат
// [dmlmb.be:1916] ПРЛСЧ – СЧИТЫВАНИЕ С МЛ ПОСЛЕ ЗАВЕРШЕНИЯ ОБМЕНА.
// [dmlmb.be:1917] ИМИТИРУЕТ ОКОНЧАНИЕ ОБМЕНА (УВВ '31' С E8),
// [dmlmb.be:1918] ЗАТЕМ ПРОВЕРЯЕТ СЛУЖЕБНЫЕ СЛОВА И КОНТРОЛЬНУЮ
// [dmlmb.be:1919] СУММУ. ПРИ ОШИБКАХ – ВЫЗОВ АВАРИЙНОЙ ОБРАБОТКИ.
// [dmlmb.be:1920] ВХОД: М2  – ИНДЕКС НАПРАВЛЕНИЯ,
// [dmlmb.be:1921] М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:1922] М10 – АДРЕС ВОЗВРАТА.
// [dmlmb.be:1924] М5 = адрес ПРЛСЧВ
// [PROVENANCE] lst-code PROVED  OBJECT 2646544110100153
    emit_word(W_0791, f);
    // --- WORD 0792 @ 065430 ---
// [FROM-LST dmlmb.lst:2051] N_GEN 1994 КОМАНДА 00 033 0031  УВВ   ’31’
// [FROM-LST dmlmb.lst:2052] N_GEN 1995 КОМАНДА 00 30  0000  ПБ    Н1469
// [N2] R: +ХЛАМ/Н1469=066475 +extra 00000
// [dmlmb.be:1925] загрузить маску E8 (имитация конца обмена)
// [dmlmb.be:1926] имитация окончания обмена с МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0033003103066475
    emit_word(W_0792, f);
    // === SECTION: ПРЛСЧ7 ===
    // --- WORD 0793 @ 065431 ---
// [FROM-LST dmlmb.lst:2053] N_GEN 1996 КОМАНДА 10 24 00006  ПРЛСЧ7 УИА   6(М10)
// [FROM-LST dmlmb.lst:2054] N_GEN 1997 КОМАНДА 00 24 02003  УИА   ’2003’
// [dmlmb.be:1927] переход к н1469 (ХЛАМ)
// [dmlmb.be:1928] М10 = 6 (номер служебного слова)
// [PROVENANCE] lst-code PROVED  OBJECT 4240000602402003
    emit_word(W_0793, f);
    // === SECTION: ПРЛСЧА ===
    // --- WORD 0794 @ 065432 ---
// [FROM-LST dmlmb.lst:2055] N_GEN 1998 КОМАНДА 00 010 0000  ПРЛСЧА СЧ    К2003
// [FROM-LST dmlmb.lst:2056] N_GEN 1999 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/К2003=000216 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:1929] блокировка прерываний (установка БЛПР)
// [dmlmb.be:1930] загрузить константу 2003 (для ПОК)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010021657106406
    emit_word(W_0794, f);
    // --- WORD 0795 @ 065433 ---
// [FROM-LST dmlmb.lst:2057] N_GEN 2000 КОМАНДА 02 23  0000  МОД   КНАПР-1(М2)
// [FROM-LST dmlmb.lst:2058] N_GEN 2001 КОМАНДА 10 010 0000  СЧ    (М10)
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:1931] гашение ПОК (установка режима прерываний)
// [dmlmb.be:1932] модификация по базе служебных слов напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 1230052340100000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 065434 ---
// [FROM-LST dmlmb.lst:2059] N_GEN 2002 КОМАНДА 00 040 0000  УИ    0
// [FROM-LST dmlmb.lst:2060] N_GEN 2003 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [dmlmb.be:1933] прочитать служебное слово по индексу М10
// [dmlmb.be:1934] сбросить индекс (???)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000000002213
    emit_word(W_0796, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0797 @ 065435 ---
// [FROM-LST dmlmb.lst:2061] N_GEN 2004 КОМАНДА 00 010 0000  ВЫХ    СЧ    К2013
// [FROM-LST dmlmb.lst:2062] N_GEN 2005 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/К2013=000437 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:1935] сохранить на сумматоре
// [dmlmb.be:1936] загрузить константу 2013 (установка ПОК)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010043757106406
    emit_word(W_0797, f);
    // --- WORD 0798 @ 065436 ---
// [FROM-LST dmlmb.lst:2063] N_GEN 2006 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST dmlmb.lst:2064] N_GEN 2007 КОМАНДА 05 30 00000  ПБ    (М5)
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [dmlmb.be:1937] установка ПОК
// [dmlmb.be:1938] восстановить прочитанное слово
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221327000000
    emit_word(W_0798, f);
    // === SECTION: ПРЛСЧБ ===
    // --- WORD 0799 @ 065437 ---
// [FROM-LST dmlmb.lst:2065] N_GEN 2008 КОМАНДА 00 23  0000  ПРЛСЧБ МОД   И16
// [FROM-LST dmlmb.lst:2066] N_GEN 2009 КОМАНДА 16 24 00000  УИА   (М16)
// [N2] L: +ДИСП70/И16=002217 +extra 00000
// [dmlmb.be:1939] возврат по адресу в М5
// [dmlmb.be:1940] восстановить М16 из сохранённого
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221772400000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 065440 ---
// [FROM-LST dmlmb.lst:2067] N_GEN 2010 КОМАНДА 00 30 65435  ПБ    ВЫХ
// [dmlmb.be:1942] переход к завершению
// [PROVENANCE] lst-code PROVED  OBJECT 0306543502200000
    emit_word(W_0800, f);
    // === SECTION: ПРЛСЧВ ===
    // --- WORD 0801 @ 065441 ---
// [FROM-LST dmlmb.lst:2069] N_GEN 2011 КОМАНДА 00 000 0000  ПРЛСЧВ ЗП    РЯО5
// [FROM-LST dmlmb.lst:2070] N_GEN 2012 КОМАНДА 10 24 00003  УИА   3(М10)
// [N2] L: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:1943] сохранить прочитанное 3-е слово в РЯО5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000135142400003
    emit_word(W_0801, f);
    // --- WORD 0802 @ 065442 ---
// [FROM-LST dmlmb.lst:2072] N_GEN 2013 КОМАНДА 05 31 65432  ПВ    ПРЛСЧА(М5)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000027165432
    emit_word(W_0802, f);
    // --- WORD 0803 @ 065443 ---
// [FROM-LST dmlmb.lst:2073] N_GEN 2014 КОМАНДА 00 015 0000  ИЛИ   РЯО5
// [FROM-LST dmlmb.lst:2074] N_GEN 2015 КОМАНДА 00 000 0000  ЗП    РЯО5
// [N2] L: +ДИСП70/РЯО5=001351 +extra 50000
// [N2] R: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:1944] М10 = 3 (индекс 3-го служебного слова)
// [dmlmb.be:1945] прочитать 3-е служебное слово
// [dmlmb.be:1946] объединить 6-е и 3-е служебные слова
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015135100001351
    emit_word(W_0803, f);
    // --- WORD 0804 @ 065444 ---
// [FROM-LST dmlmb.lst:2075] N_GEN 2016 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:2076] N_GEN 2017 КОМАНДА 00 011 0000  И     ПР14
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П14=000372 +extra 10000
// [dmlmb.be:1948] проверить биты 12-13 (разметка?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110372
    emit_word(W_0804, f);
    // --- WORD 0805 @ 065445 ---
// [FROM-LST dmlmb.lst:2077] N_GEN 2018 КОМАНДА 05 24 00100  УИА   64(М5)
// [FROM-LST dmlmb.lst:2078] N_GEN 2019 КОМАНДА 00 27 65404  ПЕ    АВ
// [dmlmb.be:1950] М5 = 64 (код ошибки?)
// [PROVENANCE] lst-code PROVED  OBJECT 2640010002765404
    emit_word(W_0805, f);
    // --- WORD 0806 @ 065446 ---
// [FROM-LST dmlmb.lst:2079] N_GEN 2020 КОМАНДА 10 24 00002  УИА   2(М10)
// [FROM-LST dmlmb.lst:2080] N_GEN 2021 КОМАНДА 05 31 65432  ПВ    ПРЛСЧА(М5)
// [dmlmb.be:1951] если разметка – к АВ (аварийная обработка)
// [dmlmb.be:1952] М10 = 2 (индекс 2-го служебного слова)
// [PROVENANCE] lst-code PROVED  OBJECT 4240000227165432
    emit_word(W_0806, f);
    // --- WORD 0807 @ 065447 ---
// [FROM-LST dmlmb.lst:2081] N_GEN 2022 КОМАНДА 00 000 0000  ЗП    БОБ
// [FROM-LST dmlmb.lst:2082] N_GEN 2023 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/БОБ=001453 +extra 00000
// [dmlmb.be:1953] прочитать 2-е служебное слово
// [dmlmb.be:1954] сохранить в БОБ (номер бобины)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000145302400003
    emit_word(W_0807, f);
    // --- WORD 0808 @ 065450 ---
// [FROM-LST dmlmb.lst:2083] N_GEN 2024 КОМАНДА 05 24 00005  УИА   5(М5)
// [FROM-LST dmlmb.lst:2084] N_GEN 2025 КОМАНДА 00 30  0000  ПБ    НАБ70
// [N2] R: +ХЛАМ/НАБ70=066477 +extra 00000
// [dmlmb.be:1955] разрешить прерывания
// [dmlmb.be:1956] М5 = 5 (код ошибки?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2640000503066477
    emit_word(W_0808, f);
    // === SECTION: НАБОБ3 ===
    // --- WORD 0809 @ 065451 ---
// [FROM-LST dmlmb.lst:2085] N_GEN 2026 КОМАНДА 16 033 4100 НАБОБ3 УВВ
// ’4100’(М16)
// [FROM-LST dmlmb.lst:2086] N_GEN 2027 КОМАНДА 15 011 0143  И     Е16(М15)
// [dmlmb.be:1957] переход к проверке бобины
// [dmlmb.be:1958] опрос состояния МГ
// [PROVENANCE] lst-code PROVED  OBJECT 7033410064110143
    emit_word(W_0809, f);
    // --- WORD 0810 @ 065452 ---
// [FROM-LST dmlmb.lst:2087] N_GEN 2028 КОМАНДА 00 27 65404  ПЕ    АВ
// [FROM-LST dmlmb.lst:2088] N_GEN 2029 КОМАНДА 00 30  0000  ПБ    ПРЛЧП
// [N2] R: +ХЛАМ/ПРЛЧП=066527 +extra 00000
// [dmlmb.be:1959] проверить бит 16 (МГ выключен?)
// [dmlmb.be:1960] если да – аварийная обработка
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276540403066527
    emit_word(W_0810, f);
    // === SECTION: ПРЛКЛ ===
    // --- WORD 0811 @ 065453 ---
// [FROM-LST dmlmb.lst:2089] N_GEN 2030 КОМАНДА 05 24 00001  ПРЛКЛ  УИА   1(М5)
// [FROM-LST dmlmb.lst:2090] N_GEN 2031 КОМАНДА 00 010 0000  СЧ    РЯО5
// [N2] R: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:1961] иначе – к проверке чтения
// [dmlmb.be:1962] М5 = 1 (код ошибки?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2640000100101351
    emit_word(W_0811, f);
    // --- WORD 0812 @ 065454 ---
// [FROM-LST dmlmb.lst:2091] N_GEN 2032 КОМАНДА 00 011 0000  И     Е24П1
// [FROM-LST dmlmb.lst:2092] N_GEN 2033 КОМАНДА 00 26 65404  ПО    АВ
// [N2] L: +ДИСП70/Е24П1=002650 +extra 10000
// [dmlmb.be:1963] проверить совпадение зон в 3-м и 6-м СС
// [dmlmb.be:1964] выделить младшие 24 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011265002665404
    emit_word(W_0812, f);
    // --- WORD 0813 @ 065455 ---
// [FROM-LST dmlmb.lst:2093] N_GEN 2034 КОМАНДА 00 036 0114  СДА   64+12
// [FROM-LST dmlmb.lst:2096] N_GEN 2035 КОМАНДА 00 012 0000  НТЖ   РЯО5
// [N2] R: +ДИСП70/РЯО5=001351 +extra 20000
// [dmlmb.be:1965] если 0 – ошибка (зоны не совпадают)
// [dmlmb.be:1966] выделить старшую часть зоны
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036011400121351
    emit_word(W_0813, f);
    // --- WORD 0814 @ 065456 ---
// [FROM-LST dmlmb.lst:2097] N_GEN 2036 КОМАНДА 00 011 0000  И     П3777
// [FROM-LST dmlmb.lst:2098] N_GEN 2037 КОМАНДА 00 036 0101  СДА   64+1
// [N2] L: +ДИСП70/П3777=000164 +extra 10000
// [dmlmb.be:1967] сравнить с младшей частью
// [dmlmb.be:1968] по маске 12 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016400360101
    emit_word(W_0814, f);
    // --- WORD 0815 @ 065457 ---
// [FROM-LST dmlmb.lst:2099] N_GEN 2038 КОМАНДА 00 27 65404  ПЕ    АВ
// [FROM-LST dmlmb.lst:2100] N_GEN 2039 КОМАНДА 05 24 00014  УИА   12(М5)
// [dmlmb.be:1969] сдвиг для проверки
// [dmlmb.be:1970] если зоны отличаются – ошибка
// [PROVENANCE] lst-code PROVED  OBJECT 0276540426400014
    emit_word(W_0815, f);
    // --- WORD 0816 @ 065460 ---
// [FROM-LST dmlmb.lst:2101] N_GEN 2040 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:2102] N_GEN 2041 КОМАНДА 00 011 0156  И     Е5
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1971] М5 = 12 (код ошибки?)
// [dmlmb.be:1972] проверить бит 5 (заказ НОМБОБа?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110156
    emit_word(W_0816, f);
    // --- WORD 0817 @ 065461 ---
// [FROM-LST dmlmb.lst:2103] N_GEN 2042 КОМАНДА 00 27 65404  ПЕ    АВ
// [FROM-LST dmlmb.lst:2104] N_GEN 2043 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1974] если да – ошибка
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276540404100573
    emit_word(W_0817, f);
    // --- WORD 0818 @ 065462 ---
// [FROM-LST dmlmb.lst:2105] N_GEN 2044 КОМАНДА 00 011 0114  И     Е39
// [FROM-LST dmlmb.lst:2106] N_GEN 2045 КОМАНДА 00 27 65474  ПЕ    ПРЛСЧО
// [dmlmb.be:1975] задана ли бобина по 7-му приказу
// [PROVENANCE] lst-code PROVED  OBJECT 0011011402765474
    emit_word(W_0818, f);
    // --- WORD 0819 @ 065463 ---
// [FROM-LST dmlmb.lst:2107] N_GEN 2046 КОМАНДА 05 24 77776  УИА   -2(М5)
// [FROM-LST dmlmb.lst:2108] N_GEN 2047 КОМАНДА 10 24 00100  УИА   64(М10)
// [dmlmb.be:1977] если да – бобина названа приказом
// [dmlmb.be:1978] М5 = -2 (счётчик цикла)
// [PROVENANCE] lst-code PROVED  OBJECT 2647777642400100
    emit_word(W_0819, f);
    // === SECTION: НАБОБ1 ===
    // --- WORD 0820 @ 065464 ---
// [FROM-LST dmlmb.lst:2109] N_GEN 2048 КОМАНДА 00 010 0000  НАБОБ1 СЧ    БОБ
// [FROM-LST dmlmb.lst:2110] N_GEN 2049 КОМАНДА 10 036 0000  СДА   (М10)
// [N2] L: +ДИСП70/БОБ=001453 +extra 00000
// [dmlmb.be:1979] М10 = 64 (начальный сдвиг)
// [dmlmb.be:1980] загрузить номер бобины с ленты
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010145340360000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 065465 ---
// [FROM-LST dmlmb.lst:2111] N_GEN 2050 КОМАНДА 05 34 65466  ПИО   НАБОБ2(М5)
// [FROM-LST dmlmb.lst:2112] N_GEN 2051 КОМАНДА 00 015 0000  ИЛИ   БОБ
// [N2] R: +ДИСП70/БОБ=001453 +extra 50000
// [dmlmb.be:1981] потом на 30)
// [dmlmb.be:1982] если после сдвига 0 – конец проверки
// [PROVENANCE] lst-reloc TESTED  OBJECT 2746546600151453
    emit_word(W_0821, f);
    // === SECTION: НАБОБ2 ===
    // --- WORD 0822 @ 065466 ---
// [FROM-LST dmlmb.lst:2113] N_GEN 2052 КОМАНДА 01 012 0000 НАБОБ2 НТЖ
// ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:2114] N_GEN 2053 КОМАНДА 00 011 0000  И     Е12П1
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 20000
// [N2] R: +ДИСП70/П7777=000230 +extra 10000
// [dmlmb.be:1983] добавить к полному номеру
// [dmlmb.be:1984] сравнить с таблицей занятости МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0412057300110230
    emit_word(W_0822, f);
    // --- WORD 0823 @ 065467 ---
// [FROM-LST dmlmb.lst:2115] N_GEN 2054 КОМАНДА 00 26 65474  ПО    ПРЛСЧО
// [FROM-LST dmlmb.lst:2116] N_GEN 2055 КОМАНДА 10 24 00136  УИА   64+30(М10)
// [dmlmb.be:1985] только поле номера бобины
// [dmlmb.be:1986] если совпадает – бобина правильная
// [PROVENANCE] lst-code PROVED  OBJECT 0266547442400136
    emit_word(W_0823, f);
    // --- WORD 0824 @ 065470 ---
// [FROM-LST dmlmb.lst:2117] N_GEN 2056 КОМАНДА 05 37 65464  ЦИКЛ  НАБОБ1(М5)
// [FROM-LST dmlmb.lst:2118] N_GEN 2057 КОМАНДА 05 24 00003  УИА   3(М5)
// [dmlmb.be:1987] иначе М10 = 64+30 (второй сдвиг)
// [dmlmb.be:1988] повторить для второй части
// [PROVENANCE] lst-code PROVED  OBJECT 2776546426400003
    emit_word(W_0824, f);
    // --- WORD 0825 @ 065471 ---
// [FROM-LST dmlmb.lst:2119] N_GEN 2058 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [FROM-LST dmlmb.lst:2120] N_GEN 2059 КОМАНДА 00 011 0113  И     Е40
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:1989] М5 = 3 (код ошибки: бобина чужая)
// [dmlmb.be:1990] проверить бит 40 (бобина изменена по директиве)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410057300110113
    emit_word(W_0825, f);
    // --- WORD 0826 @ 065472 ---
// [FROM-LST dmlmb.lst:2121] N_GEN 2060 КОМАНДА 00 27 65404  ПЕ    АВ
// [FROM-LST dmlmb.lst:2122] N_GEN 2061 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:1992] если да – ошибка
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276540410102110
    emit_word(W_0826, f);
    // --- WORD 0827 @ 065473 ---
// [FROM-LST dmlmb.lst:2123] N_GEN 2062 КОМАНДА 00 011 0136  И     Е21
// [FROM-LST dmlmb.lst:2124] N_GEN 2063 КОМАНДА 00 27 65404  ПЕ    АВ
// [dmlmb.be:1993] проверить бит 21 (чтение служебных слов)
// [PROVENANCE] lst-code PROVED  OBJECT 0011013602765404
    emit_word(W_0827, f);
    // === SECTION: ПРЛСЧО ===
    // --- WORD 0828 @ 065474 ---
// [FROM-LST dmlmb.lst:2125] N_GEN 2064 КОМАНДА 00 010 0000  ПРЛСЧО СЧ    РЯО5
// [FROM-LST dmlmb.lst:2126] N_GEN 2065 КОМАНДА 00 013 0162  СЛЦ   Е1
// [N2] L: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:1995] если да – ошибка
// [dmlmb.be:1996] загрузить 6-е ∨ 3-е служебные слова
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010135100130162
    emit_word(W_0828, f);
    // --- WORD 0829 @ 065475 ---
// [FROM-LST dmlmb.lst:2127] N_GEN 2066 КОМАНДА 00 012 0000  НТЖ   ЗОНАМЛ
// [FROM-LST dmlmb.lst:2128] N_GEN 2067 КОМАНДА 00 011 0000  И     П3777
// [N2] L: +ДИСП70/ЗОНАМЛ=001444 +extra 20000
// [N2] R: +ДИСП70/П3777=000164 +extra 10000
// [dmlmb.be:1997] увеличить номер зоны на 1
// [dmlmb.be:1998] сравнить с ожидаемой зоной
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012144400110164
    emit_word(W_0829, f);
    // --- WORD 0830 @ 065476 ---
// [FROM-LST dmlmb.lst:2129] N_GEN 2068 КОМАНДА 05 24 00002  УИА   2(М5)
// [FROM-LST dmlmb.lst:2130] N_GEN 2069 КОМАНДА 00 27 65404  ПЕ    АВ
// [dmlmb.be:1999] по маске 12 бит
// [dmlmb.be:2000] М5 = 2 (код ошибки: другая зона)
// [PROVENANCE] lst-code PROVED  OBJECT 2640000202765404
    emit_word(W_0830, f);
    // --- WORD 0831 @ 065477 ---
// [FROM-LST dmlmb.lst:2131] N_GEN 2070 КОМАНДА 02 010 0000  СЧ    ЛИС2-1(М2)
// [FROM-LST dmlmb.lst:2132] N_GEN 2071 КОМАНДА 10 31  0000  ПВ    ПРИП1С(М10)
// [N2] L: +ДИСП70/ЛИС2=003172 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ПРИП1С=006347 +extra 00000
// [dmlmb.be:2001] если не совпадает – ошибка
// [dmlmb.be:2002] загрузить адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010317143106347
    emit_word(W_0831, f);
    // --- WORD 0832 @ 065500 ---
// [FROM-LST dmlmb.lst:2133] N_GEN 2072 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:2134] N_GEN 2073 КОМАНДА 00 011 0136  И     Е21
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:2003] установить приписку для 1-й страницы
// [dmlmb.be:2004] было ли считывание служебных слов
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110136
    emit_word(W_0832, f);
    // --- WORD 0833 @ 065501 ---
// [FROM-LST dmlmb.lst:2135] N_GEN 2074 КОМАНДА 00 26 65533  ПО    ПРЛСЧ1
// [FROM-LST dmlmb.lst:2136] N_GEN 2075 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:2006] если нет – к ПРЛСЧ1 (проверка КС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266553310102110
    emit_word(W_0833, f);
    // --- WORD 0834 @ 065502 ---
// [FROM-LST dmlmb.lst:2137] N_GEN 2076 КОМАНДА 00 011 0150  И     Е11
// [FROM-LST dmlmb.lst:2138] N_GEN 2077 КОМАНДА 00 27 65535  ПЕ    ПРЛР11
// [PROVENANCE] lst-code PROVED  OBJECT 0011015002765535
    emit_word(W_0834, f);
    // --- WORD 0835 @ 065503 ---
// [FROM-LST dmlmb.lst:2139] N_GEN 2078 КОМАНДА 00 010 0000  СЧ    Е21Е18
// [FROM-LST dmlmb.lst:2140] N_GEN 2079 КОМАНДА 14 012 0000  НТЖ   ОЧКУС-1(М14)
// [N2] L: +ДИСП70/Е21Е18=000235 +extra 00000
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 20000
// [dmlmb.be:2009] если КЧ – к прлр11
// [dmlmb.be:2010] сбросить признаки чтения СС в КУС заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010023560121176
    emit_word(W_0835, f);
    // --- WORD 0836 @ 065504 ---
// [FROM-LST dmlmb.lst:2141] N_GEN 2080 КОМАНДА 14 000 0000  ЗП    ОЧКУС-1(М14)
// [FROM-LST dmlmb.lst:2142] N_GEN 2081 КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 6000117610002110
    emit_word(W_0836, f);
    // --- WORD 0837 @ 065505 ---
// [FROM-LST dmlmb.lst:2143] N_GEN 2082 КОМАНДА 05 24 00011  УИА   9(М5)
// [FROM-LST dmlmb.lst:2144] N_GEN 2083 КОМАНДА 10 31 65623  ПВ    ГАШСМ1(М10)
// [dmlmb.be:2014] М5 = 9 (код ошибки?)
// [PROVENANCE] lst-code PROVED  OBJECT 2640001143165623
    emit_word(W_0837, f);
    // --- WORD 0838 @ 065506 ---
// [FROM-LST dmlmb.lst:2145] N_GEN 2084 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [FROM-LST dmlmb.lst:2146] N_GEN 2085 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:2015] гашение смещения
// [dmlmb.be:2016] была ли ошибка при чтении СС
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010313000110141
    emit_word(W_0838, f);
    // --- WORD 0839 @ 065507 ---
// [FROM-LST dmlmb.lst:2147] N_GEN 2086 КОМАНДА 00 27 65404  ПЕ    АВ
// [FROM-LST dmlmb.lst:2148] N_GEN 2087 КОМАНДА 00 010 0000  СЧ    УХО
// [N2] R: +ДИСП70/УХО=000367 +extra 00000
// [dmlmb.be:2018] если была – авария
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276540400100367
    emit_word(W_0839, f);
    // --- WORD 0840 @ 065510 ---
// [FROM-LST dmlmb.lst:2149] N_GEN 2088 КОМАНДА 02 011 0076  И     Е48-5(М2)
// [FROM-LST dmlmb.lst:2150] N_GEN 2089 КОМАНДА 10 24 65054  УИА   ЗКМЛА(М10)
// [dmlmb.be:2019] проверить разрешение записи по направлению
// [PROVENANCE] lst-code PROVED  OBJECT 1011007642465054
    emit_word(W_0840, f);
    // --- WORD 0841 @ 065511 ---
// [FROM-LST dmlmb.lst:2151] N_GEN 2090 КОМАНДА 00 26 65063  ПО    ВЫХ0
// [FROM-LST dmlmb.lst:2152] N_GEN 2091 КОМАНДА 00 010 0000  СЧ    0
// [dmlmb.be:2021] адрес ЗКМЛА для освобождения
// [dmlmb.be:2022] если ЗП разрешена – к ВЫХ0 (освободить)
// [PROVENANCE] lst-code PROVED  OBJECT 0266506300100000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 065512 ---
// [FROM-LST dmlmb.lst:2153] N_GEN 2092 КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
// [FROM-LST dmlmb.lst:2154] N_GEN 2093 КОМАНДА 14 010 0102  СЧ    Е48-1(М14)
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:2023] иначе освободить направление
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000211060100102
    emit_word(W_0842, f);
    // --- WORD 0843 @ 065513 ---
// [FROM-LST dmlmb.lst:2155] N_GEN 2094 КОМАНДА 02 015 0000  ИЛИ   ШКЗЗП-5(М2)
// [FROM-LST dmlmb.lst:2156] N_GEN 2095 КОМАНДА 02 000 0000  ЗП    ШКЗЗП-5(М2)
// [N2] L: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 50000
// [N2] R: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
// [dmlmb.be:2025] запретить ЗП
// [PROVENANCE] lst-reloc TESTED  OBJECT 1015132110001321
    emit_word(W_0843, f);
    // === SECTION: ДИСП5Б ===
    // --- WORD 0844 @ 065514 ---
// [FROM-LST dmlmb.lst:2157] N_GEN 2096 КОМАНДА 06 24 00000  ДИСП5Б УИА   (М6)
// [FROM-LST dmlmb.lst:2158] N_GEN 2097 КОМАНДА 00 30 64711  ПБ    ДИСП6А
// [dmlmb.be:2028] М6 = 0 (сброс)
// [PROVENANCE] lst-code PROVED  OBJECT 3240000003064711
    emit_word(W_0844, f);
    // === SECTION: ПРП ===
    // --- WORD 0845 @ 065515 ---
// [FROM-LST dmlmb.lst:2173] N_GEN 2110 КОМАНДА 12 24 76001  УИА   -1023(М12)
// [FROM-LST dmlmb.lst:2174] N_GEN 2111 КОМАНДА 05 24 65531  УИА   ПРП3(М5)
// [dmlmb.be:2029] переход к ДИСП6А (завершение)
// [dmlmb.be:2031] ПРП – ПРОЦЕДУРА ПЕРЕПИСИ СТРАНИЦЫ ПРИ ОБМЕНЕ С МЛ
// [dmlmb.be:2032] (ИСПОЛЬЗУЕТСЯ ДЛЯ КОНТРОЛЬНОГО ЧТЕНИЯ/ЗАПИСИ).
// [dmlmb.be:2033] ВХОД: М1  – НОМЕР МГ (ИЗ ПРЛ17),
// [dmlmb.be:2034] М2  – ИНДЕКС НАПРАВЛЕНИЯ,
// [dmlmb.be:2035] М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:2036] М10 – АДРЕС ВОЗВРАТА ИЗ ПОДПРОГРАММ.
// [dmlmb.be:2037] ВЫХОД: ПРИ УСПЕХЕ – ПЕРЕХОД К ПРП2 (→ОБХОД1),
// [dmlmb.be:2038] ПРИ ОШИБКЕ – К БЛИСХ1 (РАЗМЕТКА ЕС).
// [dmlmb.be:2039] ИСПОЛЬЗУЕТ: М4, М5, М12, М13.
// [dmlmb.be:2041] резервная ячейка (точка входа)
// [dmlmb.be:2042] М12 = -1023 (счётчик цикла на 1024 слова)
// [PROVENANCE] lst-code PROVED  OBJECT 5247600126465531
    emit_word(W_0845, f);
    // === SECTION: ПРПА ===
    // --- WORD 0846 @ 065516 ---
// [FROM-LST dmlmb.lst:2175] N_GEN 2112 КОМАНДА 00 010 0000  ПРПА   СЧ    П3
// [FROM-LST dmlmb.lst:2176] N_GEN 2113 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/П3=000513 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:2043] М5 = адрес ПРП3 (альтернативный вход)
// [dmlmb.be:2044] загрузить код 3 (гашение БЛПР?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010051357106406
    emit_word(W_0846, f);
    // --- WORD 0847 @ 065517 ---
// [FROM-LST dmlmb.lst:2177] N_GEN 2114 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST dmlmb.lst:2178] N_GEN 2115 КОМАНДА 00 040 0021  УИ    ’21’
// [dmlmb.be:2045] вызов ПОК: гашение ПОК (режим без БЛПР)
// [dmlmb.be:2046] очистить сумматор
// [PROVENANCE] lst-code PROVED  OBJECT 0010000000400021
    emit_word(W_0847, f);
    // === SECTION: ПРП1 ===
    // --- WORD 0848 @ 065520 ---
// [FROM-LST dmlmb.lst:2179] N_GEN 2116 КОМАНДА 12 010 0000 ПРП1 СЧ ТБД-1(М12)
// [FROM-LST dmlmb.lst:2180] N_GEN 2117 КОМАНДА 00 040 0000  УИ    0
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2047] БЛП – разр. прерыв.)
// [dmlmb.be:2048] прочитать слово из буфера ТБД (адрес М12)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010377700400000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 065521 ---
// [FROM-LST dmlmb.lst:2181] N_GEN 2118 КОМАНДА 12 37 65520  ЦИКЛ  ПРП1(М12)
// [FROM-LST dmlmb.lst:2182] N_GEN 2119 КОМАНДА 00 24 02003  УИА   ’2003’
// [dmlmb.be:2049] записать в БРЗ? (выталкивание/очистка)
// [dmlmb.be:2050] цикл по 1024 словам листа
// [PROVENANCE] lst-code PROVED  OBJECT 5376552002402003
    emit_word(W_0849, f);
    // --- WORD 0850 @ 065522 ---
// [FROM-LST dmlmb.lst:2183] N_GEN 2120 КОМАНДА 04 34 65523  ПИО   ПРП11(М4)
// [FROM-LST dmlmb.lst:2184] N_GEN 2121 КОМАНДА 04 000 0002  ЗП    2(М4)
// [dmlmb.be:2051] блокировка прерываний (установка БЛПР)
// [dmlmb.be:2052] если М4=0 – переход к ПРП11 (пропуск)
// [PROVENANCE] lst-code PROVED  OBJECT 2346552320000002
    emit_word(W_0850, f);
    // === SECTION: ПРП11 ===
    // --- WORD 0851 @ 065523 ---
// [FROM-LST dmlmb.lst:2186] N_GEN 2123 КОМАНДА 00 010 0000  СЧ    ПР13
// [FROM-LST dmlmb.lst:2187] N_GEN 2124 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/П13=000217 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:2053] иначе сохранить СМ во 2-е слово (по адресу М4)
// [dmlmb.be:2054] резерв (выравнивание)
// [dmlmb.be:2055] загрузить константу ПР13 (установка ПОК)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010021757106406
    emit_word(W_0851, f);
    // --- WORD 0852 @ 065524 ---
// [FROM-LST dmlmb.lst:2188] N_GEN 2125 КОМАНДА 10 24 00005  УИА   5(М10)
// [FROM-LST dmlmb.lst:2189] N_GEN 2126 КОМАНДА 05 31 65432  ПВ    ПРЛСЧА(М5)
// [dmlmb.be:2056] вызов ПОК: установка ПОК
// [dmlmb.be:2057] М10 = 5 (номер служебного слова для чтения)
// [PROVENANCE] lst-code PROVED  OBJECT 4240000527165432
    emit_word(W_0852, f);
    // --- WORD 0853 @ 065525 ---
// [FROM-LST dmlmb.lst:2191] N_GEN 2127 КОМАНДА 10 31  0000  ПВ    ВОС1(М10)
// [N2] R: +ХЛАМ/ВОС1=067722 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000043167722
    emit_word(W_0853, f);
    // --- WORD 0854 @ 065526 ---
// [FROM-LST dmlmb.lst:2192] N_GEN 2128 КОМАНДА 00 002 0101  РЕГ   ’101’
// [FROM-LST dmlmb.lst:2193] N_GEN 2129 КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:2058] вызов ПРЛСЧА: прочитать 5-е служебное слово
// [dmlmb.be:2059] вызов ВОС1: восстановить последнее слово стр.
// [dmlmb.be:2060] запрет приписки (режим "без приписки")
// [PROVENANCE] lst-reloc TESTED  OBJECT 0002010104100573
    emit_word(W_0854, f);
    // --- WORD 0855 @ 065527 ---
// [FROM-LST dmlmb.lst:2194] N_GEN 2130 КОМАНДА 00 011 0146  И     Е13
// [FROM-LST dmlmb.lst:2195] N_GEN 2131 КОМАНДА 00 27  0000  ПЕ    БЛИСХ1
// [N2] R: +ЕСМЛ/БЛИСХ1=063230 +extra 00000
// [dmlmb.be:2061] загрузить таблицу зон МЛ (для М1)
// [dmlmb.be:2062] проверить бит 13 (лента ЕС?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011014602763230
    emit_word(W_0855, f);
    // === SECTION: ПРП2 ===
    // --- WORD 0856 @ 065530 ---
// [FROM-LST dmlmb.lst:2196] N_GEN 2132 КОМАНДА 00 010 0000  ПРП2   СЧ
// [FROM-LST dmlmb.lst:2197] N_GEN 2133 КОМАНДА 00 30 65337  ПБ    ОБХОД1
// [dmlmb.be:2063] если да – переход к БЛИСХ1 (разметка ЕС)
// [dmlmb.be:2064] очистить сумматор
// [PROVENANCE] lst-code PROVED  OBJECT 0010000003065337
    emit_word(W_0856, f);
    // === SECTION: ПРП3 ===
    // --- WORD 0857 @ 065531 ---
// [FROM-LST dmlmb.lst:2204] N_GEN 2140 КОМАНДА 00 24 02000  ПРП3   УИА   ’2000’
// [FROM-LST dmlmb.lst:2205] N_GEN 2141 КОМАНДА 12 000 0000  ЗП    ТБД-1(М12)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2065] формирование ответа)
// [dmlmb.be:2068] ПРП3 – АЛЬТЕРНАТИВНЫЙ ВХОД ПРИ НЕОБХОДИМОСТИ
// [dmlmb.be:2069] ОЧИСТКИ БУФЕРА ПЕРЕД ПЕРЕПИСЬЮ (ЗАПИСЬ НУЛЕЙ).
// [dmlmb.be:2070] ИСПОЛЬЗУЕТСЯ ДЛЯ ПОДГОТОВКИ ТБД.
// [dmlmb.be:2072] запрет приписки (режим "без приписки")
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200050003777
    emit_word(W_0857, f);
    // --- WORD 0858 @ 065532 ---
// [FROM-LST dmlmb.lst:2206] N_GEN 2142 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST dmlmb.lst:2207] N_GEN 2143 КОМАНДА 00 30 65516  ПБ    ПРПА
// [dmlmb.be:2073] записать СМ в буфер ТБД (обнуление слова)
// [dmlmb.be:2074] восстановить приписку и защиту
// [PROVENANCE] lst-code PROVED  OBJECT 0240200303065516
    emit_word(W_0858, f);
    // === SECTION: ПРЛСЧ1 ===
    // --- WORD 0859 @ 065533 ---
// [FROM-LST dmlmb.lst:2218] N_GEN 2154 КОМАНДА 10 24 00005  ПРЛСЧ1 УИА   5(М10)
// [FROM-LST dmlmb.lst:2219] N_GEN 2155 КОМАНДА 05 31 65432  ПВ    ПРЛСЧА(М5)
// [dmlmb.be:2075] переход к основной процедуре ПРПА
// [dmlmb.be:2077] ПРЛСЧ1 – ЗАВЕРШЕНИЕ ЧТЕНИЯ С МЛ.
// [dmlmb.be:2078] ПРОВЕРЯЕТ КОНТРОЛЬНУЮ СУММУ (5-Е И 7-Е СЛУЖ. СЛОВА),
// [dmlmb.be:2079] А ТАКЖЕ ОШИБКИ ОБМЕНА (ОШМ, ОШВУ).
// [dmlmb.be:2080] ПРИ ОШИБКАХ ПЕРЕХОДИТ К АВАРИЙНОЙ ОБРАБОТКЕ.
// [dmlmb.be:2081] ВХОД: М2  – ИНДЕКС НАПРАВЛЕНИЯ,
// [dmlmb.be:2082] М10 – АДРЕС ВОЗВРАТА ДЛЯ ПРЛСЧА,
// [dmlmb.be:2083] М5  – АДРЕС ВОЗВРАТА ИЗ ПРЛСЧА (ПРЛСЧВ).
// [dmlmb.be:2084] ИСПОЛЬЗУЕТ: ЛИС2-1(М2) – АДРЕС БУФЕРА.
// [dmlmb.be:2086] М10 = 5 (номер служебного слова)
// [PROVENANCE] lst-code PROVED  OBJECT 4240000527165432
    emit_word(W_0859, f);
    // --- WORD 0860 @ 065534 ---
// [FROM-LST dmlmb.lst:2221] N_GEN 2156 КОМАНДА 10 31  0000  ПВ    ВОС1(М10)
// [N2] R: +ХЛАМ/ВОС1=067722 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000043167722
    emit_word(W_0860, f);
    // === SECTION: ПРЛР11 ===
    // --- WORD 0861 @ 065535 ---
// [FROM-LST dmlmb.lst:2222] N_GEN 2157 КОМАНДА 00 033 4035  ПРЛР11 УВВ   ’4035’
// [FROM-LST dmlmb.lst:2223] N_GEN 2158 КОМАНДА 02 011 0144  И     Е15(М2)
// [dmlmb.be:2087] прочитать 5-е служебное слово (посл. слово)
// [dmlmb.be:2088] восстановить последнее слово страницы
// [dmlmb.be:2089] опрос ошибки обмена (ОШМ/ОШВУ)
// [PROVENANCE] lst-code PROVED  OBJECT 0033403510110144
    emit_word(W_0861, f);
    // --- WORD 0862 @ 065536 ---
// [FROM-LST dmlmb.lst:2226] N_GEN 2159 КОМАНДА 05 24 00015  УИА   13(М5)
// [FROM-LST dmlmb.lst:2227] N_GEN 2160 КОМАНДА 00 27 65541  ПЕ    ПРЛСЧ4
// [dmlmb.be:2090] проверить бит 15 (ОШВУ – ошибка ввода-вывода)
// [dmlmb.be:2091] М5 = 13 (код ошибки: ОШВУ)
// [PROVENANCE] lst-code PROVED  OBJECT 2640001502765541
    emit_word(W_0862, f);
    // --- WORD 0863 @ 065537 ---
// [FROM-LST dmlmb.lst:2228] N_GEN 2161 КОМАНДА 00 033 4035  УВВ   ’4035’
// [FROM-LST dmlmb.lst:2229] N_GEN 2162 КОМАНДА 02 011 0153  И     Е8(М2)
// [dmlmb.be:2092] если ошибка – к ПРЛСЧ4
// [dmlmb.be:2093] повторный опрос
// [PROVENANCE] lst-code PROVED  OBJECT 0033403510110153
    emit_word(W_0863, f);
    // --- WORD 0864 @ 065540 ---
// [FROM-LST dmlmb.lst:2230] N_GEN 2163 КОМАНДА 00 26 65543  ПО    ПРЛСЧ5
// [dmlmb.be:2094] проверить бит 8 (ОШМ – ошибка чтения)
// [dmlmb.be:2095] если нет – к ПРЛСЧ5 (нет ошибок)
// [PROVENANCE] lst-code PROVED  OBJECT 0266554302200000
    emit_word(W_0864, f);
    // === SECTION: ПРЛСЧ4 ===
    // --- WORD 0865 @ 065541 ---
// [FROM-LST dmlmb.lst:2232] N_GEN 2164 КОМАНДА 00 000 0000  ПРЛСЧ4 ЗП    ОШМЛ
// [FROM-LST dmlmb.lst:2233] N_GEN 2165 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] L: +ДИСП70/ОШМЛ=001352 +extra 00000
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:2096] сохранить код ошибки в ОШМЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000135210102110
    emit_word(W_0865, f);
    // --- WORD 0866 @ 065542 ---
// [FROM-LST dmlmb.lst:2234] N_GEN 2166 КОМАНДА 00 011 0134  И     Е23
// [FROM-LST dmlmb.lst:2235] N_GEN 2167 КОМАНДА 00 26 65404  ПО    АВ
// [dmlmb.be:2097] проверить бит 23 (признак наложения)
// [PROVENANCE] lst-code PROVED  OBJECT 0011013402665404
    emit_word(W_0866, f);
    // === SECTION: ПРЛСЧ5 ===
    // --- WORD 0867 @ 065543 ---
// [FROM-LST dmlmb.lst:2236] N_GEN 2168 КОМАНДА 00 000 0000  ПРЛСЧ5 ЗП    ОШМЛ
// [FROM-LST dmlmb.lst:2237] N_GEN 2169 КОМАНДА 12 24 76001  УИА   -1023(М12)
// [N2] L: +ДИСП70/ОШМЛ=001352 +extra 00000
// [dmlmb.be:2099] если нет – авария (ошибка без наложения)
// [dmlmb.be:2100] сохранить 0 (ошибок нет) в ОШМЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000135252476001
    emit_word(W_0867, f);
    // --- WORD 0868 @ 065544 ---
// [FROM-LST dmlmb.lst:2238] N_GEN 2170 КОМАНДА 05 24 65570  УИА   ПРЛСЧ2(М5)
// [FROM-LST dmlmb.lst:2239] N_GEN 2171 КОМАНДА 00 010 0000  СЧ    0
// [dmlmb.be:2101] М12 = -1023 (счётчик для 2048 слов)
// [dmlmb.be:2102] М5 = адрес ПРЛСЧ2 (для возврата)
// [PROVENANCE] lst-code PROVED  OBJECT 2646557000100000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 065545 ---
// [FROM-LST dmlmb.lst:2241] N_GEN 2172 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000057106406
    emit_word(W_0869, f);
    // === SECTION: ПРЛСЧС ===
    // --- WORD 0870 @ 065546 ---
// [FROM-LST dmlmb.lst:2242] N_GEN 2173 КОМАНДА 12 013 0000 ПРЛСЧС СЛЦ
// ТБД-1(М12)
// [FROM-LST dmlmb.lst:2243] N_GEN 2174 КОМАНДА 12 37 65546  ЦИКЛ  ПРЛСЧС(М12)
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 30000
// [dmlmb.be:2103] обнулить сумматор
// [dmlmb.be:2104] гашение ПОК (режим без БЛПР)
// [dmlmb.be:2105] суммирование страницы обмена (2048 слов)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5013377753765546
    emit_word(W_0870, f);
    // --- WORD 0871 @ 065547 ---
// [FROM-LST dmlmb.lst:2244] N_GEN 2175 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST dmlmb.lst:2245] N_GEN 2176 КОМАНДА 00 000 0000  ЗП    РЯО5
// [N2] R: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:2106] цикл
// [dmlmb.be:2107] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300001351
    emit_word(W_0871, f);
    // --- WORD 0872 @ 065550 ---
// [FROM-LST dmlmb.lst:2246] N_GEN 2177 КОМАНДА 10 24 00007  УИА   7(М10)
// [FROM-LST dmlmb.lst:2247] N_GEN 2178 КОМАНДА 05 31 65432  ПВ    ПРЛСЧА(М5)
// [dmlmb.be:2108] сохранить вычисленную КС в РЯО5
// [dmlmb.be:2109] М10 = 7 (номер служебного слова)
// [PROVENANCE] lst-code PROVED  OBJECT 4240000727165432
    emit_word(W_0872, f);
    // --- WORD 0873 @ 065551 ---
// [FROM-LST dmlmb.lst:2248] N_GEN 2179 КОМАНДА 00 012 0000  НТЖ   РЯО5
// [FROM-LST dmlmb.lst:2249] N_GEN 2180 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/РЯО5=001351 +extra 20000
// [dmlmb.be:2110] прочитать 7-е служебное слово (КС с ленты)
// [dmlmb.be:2111] сравнить с вычисленной КС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012135102400003
    emit_word(W_0873, f);
    // --- WORD 0874 @ 065552 ---
// [FROM-LST dmlmb.lst:2250] N_GEN 2181 КОМАНДА 00 27 65571  ПЕ    ПРЛСЧ6
// [FROM-LST dmlmb.lst:2251] N_GEN 2182 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [N2] R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:2112] разрешить прерывания
// [dmlmb.be:2113] если не совпадает – ошибка КС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276557110102110
    emit_word(W_0874, f);
    // --- WORD 0875 @ 065553 ---
// [FROM-LST dmlmb.lst:2252] N_GEN 2183 КОМАНДА 00 011 0150  И     Е11
// [FROM-LST dmlmb.lst:2253] N_GEN 2184 КОМАНДА 00 26 65562  ПО    ПРЛСЧМ
// [dmlmb.be:2114] проверить бит 11 (контрольное чтение?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011015002665562
    emit_word(W_0875, f);
    // --- WORD 0876 @ 065554 ---
// [FROM-LST dmlmb.lst:2254] N_GEN 2185 КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
// [FROM-LST dmlmb.lst:2255] N_GEN 2186 КОМАНДА 00 011 0136  И     Е21
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [dmlmb.be:2116] если нет – к ПРЛСЧM (завершение)
// [dmlmb.be:2117] проверить бит 21 (чтение СС после ЗП)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010211000110136
    emit_word(W_0876, f);
    // --- WORD 0877 @ 065555 ---
// [FROM-LST dmlmb.lst:2256] N_GEN 2187 КОМАНДА 00 27 65562  ПЕ    ПРЛСЧМ
// [FROM-LST dmlmb.lst:2257] N_GEN 2188 КОМАНДА 00 010 0000  СЧ    РЯО5
// [N2] R: +ДИСП70/РЯО5=001351 +extra 00000
// [dmlmb.be:2119] если да – к ПРЛСЧM
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276556200101351
    emit_word(W_0877, f);
    // --- WORD 0878 @ 065556 ---
// [FROM-LST dmlmb.lst:2258] N_GEN 2189 КОМАНДА 02 012 0000  НТЖ   СУММА-5(М2)
// [FROM-LST dmlmb.lst:2259] N_GEN 2190 КОМАНДА 05 24 00010  УИА   8(М5)
// [N2] L: +ДИСП70/СУММА=001775 -literal 00005 +extra 20000
// [dmlmb.be:2120] загрузить КС
// [dmlmb.be:2121] сравнить с сохранённой при записи
// [PROVENANCE] lst-reloc TESTED  OBJECT 1012177026400010
    emit_word(W_0878, f);
    // --- WORD 0879 @ 065557 ---
// [FROM-LST dmlmb.lst:2260] N_GEN 2191 КОМАНДА 00 27 65404  ПЕ    АВ
// [FROM-LST dmlmb.lst:2261] N_GEN 2192 КОМАНДА 02 000 0000  ЗП    ШКЗЗП-5(М2)
// [N2] R: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
// [dmlmb.be:2122] М5 = 8 (код ошибки: КС не совпали)
// [dmlmb.be:2123] если не совпадает – не проходит запись
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276540410001321
    emit_word(W_0879, f);
    // --- WORD 0880 @ 065560 ---
// [FROM-LST dmlmb.lst:2262] N_GEN 2193 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST dmlmb.lst:2263] N_GEN 2194 КОМАНДА 02 012 0076  НТЖ   Е48-5(М2)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:2124] иначе сбросить шкалу запрета ЗП для напр.
// [dmlmb.be:2125] все единицы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016310120076
    emit_word(W_0880, f);
    // --- WORD 0881 @ 065561 ---
// [FROM-LST dmlmb.lst:2264] N_GEN 2195 КОМАНДА 00 011 0000  И     УХО
// [FROM-LST dmlmb.lst:2265] N_GEN 2196 КОМАНДА 00 000 0000  ЗП    УХО
// [N2] L: +ДИСП70/УХО=000367 +extra 10000
// [N2] R: +ДИСП70/УХО=000367 +extra 00000
// [dmlmb.be:2126] сбросить бит напр. в УХО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011036700000367
    emit_word(W_0881, f);
    // === SECTION: ПРЛСЧМ ===
    // --- WORD 0882 @ 065562 ---
// [FROM-LST dmlmb.lst:2266] N_GEN 2197 КОМАНДА 02 010 0000 ПРЛСЧМ СЧ ЗОЧ2-5(М2)
// [FROM-LST dmlmb.lst:2267] N_GEN 2198 КОМАНДА 00 26 65763  ПО    ОБЩМГ
// [N2] L: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
// [dmlmb.be:2128] обновить УХО (снят запрет записи)
// [dmlmb.be:2129] загрузить 2-й заказ очереди напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010131702665763
    emit_word(W_0882, f);
    // --- WORD 0883 @ 065563 ---
// [FROM-LST dmlmb.lst:2268] N_GEN 2199 КОМАНДА 00 023 0000  НЕД   0
// [FROM-LST dmlmb.lst:2269] N_GEN 2200 КОМАНДА 00 040 0014  УИ    М14
// [dmlmb.be:2130] если 0 – к ОБЩМГ (нет заказов)
// [dmlmb.be:2131] найти старший бит (номер заказа)
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000400014
    emit_word(W_0883, f);
    // --- WORD 0884 @ 065564 ---
// [FROM-LST dmlmb.lst:2270] N_GEN 2201 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST dmlmb.lst:2271] N_GEN 2202 КОМАНДА 00 010 0000  СЧ    0
// [dmlmb.be:2132] М14 = номер выполненного заказа
// [dmlmb.be:2133] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000300100000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 065565 ---
// [FROM-LST dmlmb.lst:2272] N_GEN 2203 КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
// [FROM-LST dmlmb.lst:2273] N_GEN 2204 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [N2] L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:2134] очистить
// [dmlmb.be:2135] освободить направление
// [PROVENANCE] lst-reloc TESTED  OBJECT 1000211060103130
    emit_word(W_0885, f);
    // --- WORD 0886 @ 065566 ---
// [FROM-LST dmlmb.lst:2274] N_GEN 2205 КОМАНДА 00 015 0000  ИЛИ   Е16Е17
// [FROM-LST dmlmb.lst:2275] N_GEN 2206 КОМАНДА 00 012 0000  НТЖ   Е16Е17
// [N2] L: +ДИСП70/Е16Е17=000462 +extra 50000
// [N2] R: +ДИСП70/Е16Е17=000462 +extra 20000
// [dmlmb.be:2136] сбросить счётчик наложений в заказе
// [dmlmb.be:2137] установить биты 16-17
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015046200120462
    emit_word(W_0886, f);
    // --- WORD 0887 @ 065567 ---
// [FROM-LST dmlmb.lst:2276] N_GEN 2207 КОМАНДА 14 000 0000  ЗП    ОЧЛИС-1(М14)
// [FROM-LST dmlmb.lst:2277] N_GEN 2208 КОМАНДА 00 30 65357  ПБ    ОБХОД
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [dmlmb.be:2138] сбросить их
// [dmlmb.be:2139] обновить адрес листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6000313003065357
    emit_word(W_0887, f);
    // === SECTION: ПРЛСЧ2 ===
    // --- WORD 0888 @ 065570 ---
// [FROM-LST dmlmb.lst:2284] N_GEN 2215 КОМАНДА 00 010 0162  ПРЛСЧ2 СЧ    Е1
// [FROM-LST dmlmb.lst:2285] N_GEN 2216 КОМАНДА 00 000 0000  ЗП    ОШМЛ
// [N2] R: +ДИСП70/ОШМЛ=001352 +extra 00000
// [dmlmb.be:2140] переход к ОБХОД (завершение)
// [dmlmb.be:2143] ПРЛСЧ2 – ОБРАБОТКА ОШИБКИ ЧТЕНИЯ МЛ.
// [dmlmb.be:2144] УСТАНАВЛИВАЕТ ПРИЗНАК ОШИБКИ (Е1) В ОШМЛ
// [dmlmb.be:2145] И ПЕРЕХОДИТ К АВАРИЙНОЙ ОБРАБОТКЕ.
// [dmlmb.be:2147] код 1 (ошибка МЛ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016200001352
    emit_word(W_0888, f);
    // === SECTION: ПРЛСЧ6 ===
    // --- WORD 0889 @ 065571 ---
// [FROM-LST dmlmb.lst:2286] N_GEN 2217 КОМАНДА 05 24 00004  ПРЛСЧ6 УИА   4(М5)
// [FROM-LST dmlmb.lst:2287] N_GEN 2218 КОМАНДА 00 30 65404  ПБ    АВ
// [dmlmb.be:2148] сохранить в ОШМЛ
// [dmlmb.be:2149] М5 = 4 (код ошибки: КС)
// [PROVENANCE] lst-code PROVED  OBJECT 2640000403065404
    emit_word(W_0889, f);
    // === SECTION: ВЫБМГ ===
    // --- WORD 0890 @ 065572 ---
// [FROM-LST dmlmb.lst:2288] N_GEN 2219 КОМАНДА 16 24 00045 ВЫБМГ УИА ’45’(М16)
// [FROM-LST dmlmb.lst:2291] N_GEN 2220 КОМАНДА 00 30  0000  ПБ    ЗАПЭКС
// [N2] R: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// [dmlmb.be:2150] переход к аварийной обработке
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240004503007102
    emit_word(W_0890, f);
    // === SECTION: ДЛЯДИС ===
    // --- WORD 0891 @ 065573 ---
// [FROM-LST dmlmb.lst:2304] N_GEN 2233 КОМАНДА 00 042 0016  ДЛЯДИС СЧИ   М16
// [FROM-LST dmlmb.lst:2305] N_GEN 2234 КОМАНДА 00 013 0000  СЛЦ   П7
// [N2] R: +ДИСП70/П7=001163 +extra 30000
// [dmlmb.be:2157] ДЛЯДИС – ВЫЧИСЛЕНИЕ ИНДЕКСА НАПРАВЛЕНИЯ (М2)
// [dmlmb.be:2158] ДЛЯ ОБРАЩЕНИЯ К ТАБЛИЦАМ МЛ/МБ.
// [dmlmb.be:2159] ВХОД:  М16 – НОМЕР НАПРАВЛЕНИЯ (3 ИЛИ 4),
// [dmlmb.be:2160] М10 – АДРЕС ВОЗВРАТА.
// [dmlmb.be:2161] ВЫХОД: М2  – ИНДЕКС НАПРАВЛЕНИЯ:
// [dmlmb.be:2162] М16=3 → М2=-1;  М16=4 → М2=0.
// [dmlmb.be:2163] ИСПОЛЬЗУЕТ: П7 (КОНСТАНТА 7).
// [dmlmb.be:2165] ЗАГРУЗИТЬ НОМЕР НАПРАВЛЕНИЯ (3 ИЛИ 4)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600131163
    emit_word(W_0891, f);
    // --- WORD 0892 @ 065574 ---
// [FROM-LST dmlmb.lst:2306] N_GEN 2235 КОМАНДА 00 036 0101  СДА   64+1
// [FROM-LST dmlmb.lst:2307] N_GEN 2236 КОМАНДА 00 040 0002  УИ    М2
// [dmlmb.be:2166] ПРИБАВИТЬ 7 (ПОЛУЧИТЬ 10 ИЛИ 11)
// [dmlmb.be:2167] СДВИГ ВПРАВО НА 1 (ДЕЛЕНИЕ НА 2)
// [PROVENANCE] lst-code PROVED  OBJECT 0036010100400002
    emit_word(W_0892, f);
    // --- WORD 0893 @ 065575 ---
// [FROM-LST dmlmb.lst:2318] N_GEN 2247 КОМАНДА 10 30 00000  ПБ    (М10)
// [dmlmb.be:2168] М2 = (М16+7)//2: 3→10//2=5? ФАКТИЧЕСКИ
// [dmlmb.be:2169] , ИЗ-ЗА ОТРИЦАТЕЛЬНОЙ АРИФМЕТИКИ:
// [dmlmb.be:2170] , М16=3 → СЧИ М16=3, 3+7=10, 10>>1 = 5?
// [dmlmb.be:2171] , НО В БЕМШ СДВИГ ВПРАВО С УЧЁТОМ ЗНАКА
// [dmlmb.be:2172] , ДАЁТ ДЛЯ ПОЛОЖИТЕЛЬНОГО 10 → 5,
// [dmlmb.be:2173] , ЧТО НЕ СООТВЕТСТВУЕТ КОММЕНТАРИЮ.
// [dmlmb.be:2174] , ПРАВИЛЬНЕЕ: ДЛЯ М16=3 ИМЕЕМ 3+7=10,
// [dmlmb.be:2175] , СДА 64+1 (АРИФМ. СДВИГ) ДАСТ 5,
// [dmlmb.be:2176] , А НЕ -1. ВОЗМОЖНО, М16 НЕ 3, А 6?
// [dmlmb.be:2177] , ЛИБО ИСПОЛЬЗУЕТСЯ СПЕЦИФИКА.
// [dmlmb.be:2178] ВОЗВРАТ ПО АДРЕСУ В М10.
// [dmlmb.be:2182] мдч – ФОРМИРОВАНИЕ КУСА ДЛЯ ОБМЕНА С МД
// [dmlmb.be:2183] (ДОБАВЛЕНИЕ ФИЗИЧЕСКОГО НОМЕРА УСТР-ВА И ЛИСТА).
// [dmlmb.be:2184] ВХОД:  М12 – НОМЕР ЗАДАЧИ,
// [dmlmb.be:2185] М15 – АДРЕС ИПЗ ЗАДАЧИ,
// [dmlmb.be:2186] ФКУСМБ – ЧАСТИЧНО СФОРМИРОВАННЫЙ КУС МБ.
// [dmlmb.be:2187] ВЫХОД: ОБНОВЛЁННЫЙ ФКУСМБ, ЗАПИСЬ 2-ГО СЛОВА ИПЗ,
// [dmlmb.be:2188] ПЕРЕХОД К МАЧТЗП (ВЗУ).
// [PROVENANCE] lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 065576 ---
// [FROM-LST dmlmb.lst:2330] N_GEN 2258 КОМАНДА 00 036 0025  МДЧ    СДА   64-43
// [FROM-LST dmlmb.lst:2332] N_GEN 2260 КОМАНДА 00 021 0000  РЗБ   МСТР
// [N2] R: +ДИСКИ/МСТР=073466 +extra 10000
// [dmlmb.be:2190] СДВИГ ВЛЕВО НА 43 (ВЫДЕЛИТЬ ПОЛЕ
// [dmlmb.be:2191] , НОМЕРА УСТРОЙСТВА?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036002501213466
    emit_word(W_0894, f);
    // --- WORD 0895 @ 065577 ---
// [FROM-LST dmlmb.lst:2333] N_GEN 2261 КОМАНДА 00 015 0000  ИЛИ   ФКУСМБ
// [FROM-LST dmlmb.lst:2334] N_GEN 2262 КОМАНДА 00 000 0000  ЗП    ФКУСМБ
// [N2] L: +ДИСП70/ФКУСМБ=000621 +extra 50000
// [N2] R: +ДИСП70/ФКУСМБ=000621 +extra 00000
// [dmlmb.be:2192] РАЗБОР ПО МАСКЕ МСТР
// [dmlmb.be:2193] ДОБАВИТЬ К БАЗОВОМУ КУСУ МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015062100000621
    emit_word(W_0895, f);
    // --- WORD 0896 @ 065600 ---
// [FROM-LST dmlmb.lst:2335] N_GEN 2263 КОМАНДА 00 042 0012  СЧИ   М12
// [FROM-LST dmlmb.lst:2336] N_GEN 2264 КОМАНДА 00 036 0034  СДА   64-36
// [dmlmb.be:2194] СОХРАНИТЬ ОБНОВЛЁННЫЙ КУС
// [dmlmb.be:2195] ЗАГРУЗИТЬ НОМЕР ЗАДАЧИ
// [PROVENANCE] lst-code PROVED  OBJECT 0042001200360034
    emit_word(W_0896, f);
    // --- WORD 0897 @ 065601 ---
// [FROM-LST dmlmb.lst:2337] N_GEN 2265 КОМАНДА 15 000 0002  ЗП    2(М15)
// [FROM-LST dmlmb.lst:2338] N_GEN 2266 КОМАНДА 00 30  0000  ПБ    МАЧТЗП
// [N2] R: +ВЗУ/МАЧТЗП=006170 +extra 00000
// [dmlmb.be:2196] СДВИГ ВЛЕВО НА 36 (ДЛЯ ПОЛЯ ЗАДАЧИ)
// [dmlmb.be:2197] ЗАПИСАТЬ В 2-Е СЛОВО ИПЗ ЗАДАЧИ (РМР)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400000203006170
    emit_word(W_0897, f);
    // === SECTION: ОЧ3И6 ===
    // --- WORD 0898 @ 065602 ---
// [FROM-LST dmlmb.lst:2347] N_GEN 2275 КОМАНДА 00 010 0000  ОЧ3И6  СЧ    0
// [FROM-LST dmlmb.lst:2348] N_GEN 2276 КОМАНДА 02 23  0000  МОД   КНАПР-1(М2)
// [N2] R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:2198] ПЕРЕХОД К ПРОЦЕДУРЕ МАЧТЗП (ВЗУ)
// [dmlmb.be:2201] ОЧ3И6 – ОЧИСТКА 3-ГО И 6-ГО СЛУЖЕБНЫХ СЛОВ
// [dmlmb.be:2202] НАПРАВЛЕНИЯ (ЗАПИСЬ НУЛЕЙ).
// [dmlmb.be:2203] ВХОД:  М2  – ИНДЕКС НАПРАВЛЕНИЯ,
// [dmlmb.be:2204] М10 – АДРЕС ВОЗВРАТА.
// [dmlmb.be:2205] ИСПОЛЬЗУЕТ: КНАПР-1(М2) – БАЗА СЛУЖЕБНЫХ СЛОВ.
// [dmlmb.be:2207] ОЧИСТИТЬ СУММАТОР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000012300523
    emit_word(W_0898, f);
    // --- WORD 0899 @ 065603 ---
// [FROM-LST dmlmb.lst:2349] N_GEN 2277 КОМАНДА 00 000 0003  ЗП    3
// [FROM-LST dmlmb.lst:2350] N_GEN 2278 КОМАНДА 02 23  0000  МОД   КНАПР-1(М2)
// [N2] R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:2208] ОБРАТИТЬСЯ К БАЗЕ СЛУЖЕБНЫХ СЛОВ
// [dmlmb.be:2209] ЗАПИСАТЬ 0 В 3-Е СЛОВО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000000312300523
    emit_word(W_0899, f);
    // --- WORD 0900 @ 065604 ---
// [FROM-LST dmlmb.lst:2351] N_GEN 2279 КОМАНДА 00 000 0006  ЗП    6
// [FROM-LST dmlmb.lst:2352] N_GEN 2280 КОМАНДА 10 30 00000  ПБ    (М10)
// [dmlmb.be:2210] ПОВТОРНО ДЛЯ 6-ГО СЛОВА
// [dmlmb.be:2211] ЗАПИСАТЬ 0 В 6-Е СЛОВО
// [PROVENANCE] lst-code PROVED  OBJECT 0000000643000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 065605 ---
// [FROM-LST dmlmb.lst:2363] N_GEN 2289 КОМАНДА 00 012 0000  ГАШСОЛ НТЖ   ВСЕЕД
// [FROM-LST dmlmb.lst:2365] N_GEN 2291 КОМАНДА 16 011 0000  И     СОЛ-3(М16)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [N2] R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 10000
// [dmlmb.be:2212] ВОЗВРАТ
// [dmlmb.be:2215] ГАШСОЛ – ГАШЕНИЕ УКАЗАННЫХ РАЗРЯДОВ В СЛОВЕ
// [dmlmb.be:2216] СОСТОЯНИЯ МЛ (СОЛ). РАЗРЯДЫ ЗАДАЮТСЯ НА СМ.
// [dmlmb.be:2217] ВХОД:  М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:2218] СМ  – МАСКА ГАШИМЫХ РАЗРЯДОВ,
// [dmlmb.be:2219] М10 – АДРЕС ВОЗВРАТА.
// [dmlmb.be:2221] ИНВЕРТИРОВАТЬ МАСКУ (ОСТАВИТЬ 0 В
// [dmlmb.be:2222] , ГАШИМЫХ БИТАХ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016370111442
    emit_word(W_0901, f);
    // --- WORD 0902 @ 065606 ---
// [FROM-LST dmlmb.lst:2366] N_GEN 2292 КОМАНДА 16 000 0000  ЗП    СОЛ-3(М16)
// [FROM-LST dmlmb.lst:2367] N_GEN 2293 КОМАНДА 10 30 00000  ПБ    (М10)
// [N2] L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// [dmlmb.be:2223] ПРИМЕНИТЬ К ТЕКУЩЕМУ СЛОВУ СОЛ
// [dmlmb.be:2224] ОБНОВИТЬ СОЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000144243000000
    emit_word(W_0902, f);
    // === SECTION: ПРЛВОС ===
    // --- WORD 0903 @ 065607 ---
// [FROM-LST dmlmb.lst:2376] N_GEN 2302 КОМАНДА 02 23 0000 ПРЛВОС МОД
// КНАПР-1(М2)
// [FROM-LST dmlmb.lst:2377] N_GEN 2303 КОМАНДА 00 010 0005  СЧ    5
// [N2] L: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
// [dmlmb.be:2225] ВОЗВРАТ
// [dmlmb.be:2228] ПРЛВОС – ВОССТАНОВЛЕНИЕ ПОСЛЕДНЕГО СЛОВА СТРАНИЦЫ
// [dmlmb.be:2229] (ЧТЕНИЕ 5-ГО СЛУЖЕБНОГО СЛОВА С МЛ И ЗАПИСЬ В ТБД).
// [dmlmb.be:2230] ВХОД:  М2  – ИНДЕКС НАПРАВЛЕНИЯ,
// [dmlmb.be:2231] М10 – АДРЕС ВОЗВРАТА (ДЛЯ ВОС1).
// [dmlmb.be:2232] ВЫХОД: ПЕРЕХОД К ВОС1 (В ХЛАМ).
// [dmlmb.be:2234] ОБРАТИТЬСЯ К БАЗЕ СЛУЖЕБНЫХ СЛОВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1230052300100005
    emit_word(W_0903, f);
    // --- WORD 0904 @ 065610 ---
// [FROM-LST dmlmb.lst:2378] N_GEN 2304 КОМАНДА 00 30  0000  ПБ    ВОС1
// [N2] L: +ХЛАМ/ВОС1=067722 +extra 00000
// [dmlmb.be:2235] ПРОЧИТАТЬ 5-Е СЛУЖЕБНОЕ СЛОВО
// [dmlmb.be:2236] ПЕРЕХОД К ВОС1 (ВОССТАНОВЛЕНИЕ
// [dmlmb.be:2237] , ПОСЛЕДНЕГО СЛОВА СТРАНИЦЫ)
// [dmlmb.be:2240] ЗОНТАБ – УСТАНОВКА ТЕКУЩЕЙ И ТРЕБУЕМОЙ ЗОН В ТЗОНМЛ.
// [dmlmb.be:2241] ВХОД:  М1  – НОМЕР МГ,
// [dmlmb.be:2242] ЗОНАТР – ТРЕБУЕМАЯ ЗОНА (1-12РР),
// [dmlmb.be:2243] ЗОНАМЛ – ТЕКУЩАЯ ЗОНА (1-12РР),
// [dmlmb.be:2244] М10 – АДРЕС ВОЗВРАТА.
// [dmlmb.be:2245] ВЫХОД: ЗОНАТР И ЗОНАМЛ ОБЪЕДИНЕНЫ В ТЗОНМЛ-24(М1):
// [dmlmb.be:2246] 25-36РР – ЗОНАТР, 13-24РР – ЗОНАМЛ.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0306772202200000
    emit_word(W_0904, f);
    // === SECTION: ЗОНТАБ ===
    // --- WORD 0905 @ 065611 ---
// [FROM-LST dmlmb.lst:2391] N_GEN 2316 КОМАНДА 00 010 0000  ЗОНТАБ СЧ    ЗОНАТР
// [FROM-LST dmlmb.lst:2392] N_GEN 2317 КОМАНДА 00 036 0064  СДА   64-12
// [N2] L: +ДИСП70/ЗОНАТР=001443 +extra 00000
// [dmlmb.be:2248] ЗАГРУЗИТЬ ТРЕБУЕМУЮ ЗОНУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010144300360064
    emit_word(W_0905, f);
    // --- WORD 0906 @ 065612 ---
// [FROM-LST dmlmb.lst:2393] N_GEN 2318 КОМАНДА 00 015 0000  ИЛИ   ЗОНАМЛ
// [FROM-LST dmlmb.lst:2394] N_GEN 2319 КОМАНДА 01 000 0000  ЗП    ТЗОНМЛ-24(М1)
// [N2] L: +ДИСП70/ЗОНАМЛ=001444 +extra 50000
// [N2] R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:2249] СДВИНУТЬ ВЛЕВО НА 12 (В ПОЛЕ 25-36)
// [dmlmb.be:2250] ДОБАВИТЬ ТЕКУЩУЮ ЗОНУ (13-24РР)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015144404000733
    emit_word(W_0906, f);
    // --- WORD 0907 @ 065613 ---
// [FROM-LST dmlmb.lst:2395] N_GEN 2320 КОМАНДА 10 30 00000  ПБ    (М10)
// [dmlmb.be:2251] СОХРАНИТЬ В ТАБЛИЦЕ ЗОН МЛ
// [dmlmb.be:2252] ВОЗВРАТ
// [dmlmb.be:2255] ТАБЗОН – УСТАНОВКА ЗОНАТР И ЗОНАМЛ ИЗ ТЗОНМЛ.
// [dmlmb.be:2256] ВХОД:  М1  – НОМЕР МГ,
// [dmlmb.be:2257] ТЗОНМЛ-24(М1) – СОДЕРЖИТ ОБЕ ЗОНЫ.
// [dmlmb.be:2258] ВЫХОД: ЗОНАТР = СТАРШАЯ ЧАСТЬ (25-36РР),
// [dmlmb.be:2259] ЗОНАМЛ = МЛАДШАЯ ЧАСТЬ (13-24РР).
// [PROVENANCE] lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0907, f);
    // === SECTION: ТАБЗОН ===
    // --- WORD 0908 @ 065614 ---
// [FROM-LST dmlmb.lst:2405] N_GEN 2329 КОМАНДА 01 010 0000 ТАБЗОН СЧ
// ТЗОНМЛ-24(М1)
// [FROM-LST dmlmb.lst:2406] N_GEN 2330 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [dmlmb.be:2261] ЗАГРУЗИТЬ ТАБЛИЦУ ЗОН МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410073300360114
    emit_word(W_0908, f);
    // --- WORD 0909 @ 065615 ---
// [FROM-LST dmlmb.lst:2407] N_GEN 2331 КОМАНДА 00 011 0000  И     П3777
// [FROM-LST dmlmb.lst:2408] N_GEN 2332 КОМАНДА 00 000 0000  ЗП    ЗОНАТР
// [N2] L: +ДИСП70/П3777=000164 +extra 10000
// [N2] R: +ДИСП70/ЗОНАТР=001443 +extra 00000
// [dmlmb.be:2262] СДВИГ ВПРАВО НА 12 (ВЫДЕЛИТЬ 25-36)
// [dmlmb.be:2263] ОСТАВИТЬ 12 БИТ (ЗОНАТР)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016400001443
    emit_word(W_0909, f);
    // --- WORD 0910 @ 065616 ---
// [FROM-LST dmlmb.lst:2409] N_GEN 2333 КОМАНДА 01 010 0000  СЧ    ТЗОНМЛ-24(М1)
// [FROM-LST dmlmb.lst:2410] N_GEN 2334 КОМАНДА 00 011 0000  И     П3777
// [N2] L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// [N2] R: +ДИСП70/П3777=000164 +extra 10000
// [dmlmb.be:2264] СОХРАНИТЬ
// [dmlmb.be:2265] СНОВА ЗАГРУЗИТЬ ТАБЛИЦУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410073300110164
    emit_word(W_0910, f);
    // --- WORD 0911 @ 065617 ---
// [FROM-LST dmlmb.lst:2411] N_GEN 2335 КОМАНДА 00 000 0000  ЗП    ЗОНАМЛ
// [FROM-LST dmlmb.lst:2412] N_GEN 2336 КОМАНДА 10 30 00000  ПБ    (М10)
// [N2] L: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
// [dmlmb.be:2266] ОСТАВИТЬ МЛАДШИЕ 12 БИТ (ЗОНАМЛ)
// [dmlmb.be:2267] СОХРАНИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000144443000000
    emit_word(W_0911, f);
    // === SECTION: ГАШСЧК ===
    // --- WORD 0912 @ 065620 ---
// [FROM-LST dmlmb.lst:2424] N_GEN 2346 КОМАНДА 00 010 0000  ГАШСЧК СЧ    П7
// [FROM-LST dmlmb.lst:2425] N_GEN 2347 КОМАНДА 00 036 0050  СДА   64-24
// [N2] L: +ДИСП70/П7=001163 +extra 00000
// [dmlmb.be:2268] ВОЗВРАТ
// [dmlmb.be:2271] ГАШСЧК – ГАШЕНИЕ СЧЁТЧИКА ОБРАЩЕНИЙ К МЛ (7 БИТ).
// [dmlmb.be:2272] СБРАСЫВАЕТ СЧЁТЧИК В ТЗНМЛ-24(М1) И ОБНУЛЯЕТ СМЕЩ.
// [dmlmb.be:2273] ВХОД:  М1  – НОМЕР МГ,
// [dmlmb.be:2274] М10 – АДРЕС ВОЗВРАТА.
// [dmlmb.be:2275] ВЫХОД: СЧЁТЧИК ОБНУЛЕН, ЕСЛИ СМЕЩ БЫЛО НЕ НУЛЕВЫМ –
// [dmlmb.be:2276] ВОЗВРАТ. ИНАЧЕ СБРОС КАЧ. НОМ. НА ТАБЛО.
// [dmlmb.be:2278] ЗАГРУЗИТЬ 7 (МАСКА 3 БИТ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010116300360050
    emit_word(W_0912, f);
    // --- WORD 0913 @ 065621 ---
// [FROM-LST dmlmb.lst:2426] N_GEN 2348 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST dmlmb.lst:2427] N_GEN 2349 КОМАНДА 01 011 0000  И     ТЗНМЛ-24(М1)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [N2] R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 10000
// [dmlmb.be:2279] СДВИГ ВЛЕВО НА 24 (ПОЛЕ СЧЁТЧИКА)
// [dmlmb.be:2280] ИНВЕРТИРОВАТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016304110573
    emit_word(W_0913, f);
    // --- WORD 0914 @ 065622 ---
// [FROM-LST dmlmb.lst:2428] N_GEN 2350 КОМАНДА 01 000 0000  ЗП    ТЗНМЛ-24(М1)
// [N2] L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// [dmlmb.be:2281] СБРОСИТЬ БИТЫ СЧЁТЧИКА
// [dmlmb.be:2282] СОХРАНИТЬ ОБНОВЛЁННУЮ ЗАПИСЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400057302200000
    emit_word(W_0914, f);
    // === SECTION: ГАШСМ1 ===
    // --- WORD 0915 @ 065623 ---
// [FROM-LST dmlmb.lst:2430] N_GEN 2351 КОМАНДА 00 010 0000  ГАШСМ1 СЧ    СМЕЩ
// [FROM-LST dmlmb.lst:2431] N_GEN 2352 КОМАНДА 01 015 0053  ИЛИ   Е48-24(М1)
// [N2] L: +ДИСП70/СМЕЩ=002066 +extra 00000
// [dmlmb.be:2283] ЗАГРУЗИТЬ СМЕЩЕНИЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010206604150053
    emit_word(W_0915, f);
    // --- WORD 0916 @ 065624 ---
// [FROM-LST dmlmb.lst:2432] N_GEN 2353 КОМАНДА 01 012 0053  НТЖ   Е48-24(М1)
// [FROM-LST dmlmb.lst:2433] N_GEN 2354 КОМАНДА 00 000 0000  ЗП    СМЕЩ
// [N2] R: +ДИСП70/СМЕЩ=002066 +extra 00000
// [dmlmb.be:2284] УСТАНОВИТЬ БИТЫ МГ В СМЕЩ
// [dmlmb.be:2285] СБРОСИТЬ ИХ (ОБНУЛИТЬ ДЛЯ ДАННОГО МГ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0412005300002066
    emit_word(W_0916, f);
    // --- WORD 0917 @ 065625 ---
// [FROM-LST dmlmb.lst:2434] N_GEN 2355 КОМАНДА 10 27 00000  ПЕ    (М10)
// [FROM-LST dmlmb.lst:2436] N_GEN 2357 КОМАНДА 00 010 0000  СЧ    ТАБЛО
// [N2] R: +ДИСП70/ТАБЛО=002002 +extra 00000
// [dmlmb.be:2286] СОХРАНИТЬ
// [dmlmb.be:2287] ЕСЛИ СМЕЩ ЕЩЁ НЕ НУЛЕВОЕ (НУЖНО
// [dmlmb.be:2288] , ДЛЯ ДРУГИХ МГ) – ВОЗВРАТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4270000000102002
    emit_word(W_0917, f);
    // --- WORD 0918 @ 065626 ---
// [FROM-LST dmlmb.lst:2437] N_GEN 2358 КОМАНДА 00 015 0144  ИЛИ   Е15
// [FROM-LST dmlmb.lst:2438] N_GEN 2359 КОМАНДА 00 012 0144  НТЖ   Е15
// [dmlmb.be:2289] ИНАЧЕ СБРОСИТЬ КАЧ. НОМ. НА ТАБЛО
// [dmlmb.be:2290] УСТАНОВИТЬ БИТ 15
// [PROVENANCE] lst-code PROVED  OBJECT 0015014400120144
    emit_word(W_0918, f);
    // --- WORD 0919 @ 065627 ---
// [FROM-LST dmlmb.lst:2439] N_GEN 2360 КОМАНДА 00 000 0000  ЗП    ТАБЛО
// [FROM-LST dmlmb.lst:2440] N_GEN 2361 КОМАНДА 00 033 0147  УВВ   ’147’
// [N2] L: +ДИСП70/ТАБЛО=002002 +extra 00000
// [dmlmb.be:2291] СБРОСИТЬ ЕГО
// [dmlmb.be:2292] ОБНОВИТЬ ТАБЛО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000200200330147
    emit_word(W_0919, f);
    // --- WORD 0920 @ 065630 ---
// [FROM-LST dmlmb.lst:2441] N_GEN 2362 КОМАНДА 10 30 00000  ПБ    (М10)
// [dmlmb.be:2293] ВЫВЕСТИ НА ТАБЛО ОПЕРАТОРА
// [dmlmb.be:2294] ВОЗВРАТ
// [dmlmb.be:2296] ПОВКСМ – ПОВТОРНОЕ КОНТРОЛЬНОЕ СУММИРОВАНИЕ
// [dmlmb.be:2297] ПРИ ОШИБКЕ КОНТРОЛЬНОЙ СУММЫ (ОШМ) МБ.
// [dmlmb.be:2298] ЕСЛИ БЫЛО ЧТЕНИЕ – ПЕРЕХОД К ПСЧБО (ПОВТОР ОБМЕНА).
// [dmlmb.be:2299] ЕСЛИ БЫЛА ЗАПИСЬ – ПОВТОРНОЕ КС И ПЕРЕХОД К ПСЧБО1.
// [dmlmb.be:2300] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:2301] КУС1Б-1(М16) – КУС ОБМЕНА,
// [dmlmb.be:2302] ЛИС1Б-1(М16) – АДРЕС БУФЕРА.
// [dmlmb.be:2303] ИСПОЛЬЗУЕТ: М11, М12, М15.
// [PROVENANCE] lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0920, f);
    // === SECTION: ПОВКСМ ===
    // --- WORD 0921 @ 065631 ---
// [FROM-LST dmlmb.lst:2453] N_GEN 2373 КОМАНДА 16 010 0000 ПОВКСМ СЧ
// КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2454] N_GEN 2374 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:2305] загрузить КУС обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110141
    emit_word(W_0921, f);
    // --- WORD 0922 @ 065632 ---
// [FROM-LST dmlmb.lst:2455] N_GEN 2375 КОМАНДА 00 27 65635  ПЕ    ПСЧБО
// [FROM-LST dmlmb.lst:2456] N_GEN 2376 КОМАНДА 16 010 0000  СЧ    ЛИС1Б-1(М16)
// [N2] R: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [dmlmb.be:2306] проверить бит 18 (чтение?)
// [dmlmb.be:2307] если чтение – повторить обмен (ПСЧБО)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276563570103223
    emit_word(W_0922, f);
    // --- WORD 0923 @ 065633 ---
// [FROM-LST dmlmb.lst:2457] N_GEN 2377 КОМАНДА 11 24 64310  УИА   ПСЧБ1(М11)
// [FROM-LST dmlmb.lst:2458] N_GEN 2378 КОМАНДА 12 31 64135  ПВ    КСМ(М12)
// [dmlmb.be:2308] для записи: загрузить адрес буфера
// [dmlmb.be:2309] М11 = адрес ПСЧБ1 (повторная выдача)
// [PROVENANCE] lst-code PROVED  OBJECT 4646431053164135
    emit_word(W_0923, f);
    // --- WORD 0924 @ 065634 ---
// [FROM-LST dmlmb.lst:2459] N_GEN 2379 КОМАНДА 15 24 00004  УИА   4(М15)
// [FROM-LST dmlmb.lst:2460] N_GEN 2380 КОМАНДА 00 30 65652  ПБ    ПСЧБО1
// [dmlmb.be:2310] повторно вычислить контрольную сумму
// [dmlmb.be:2311] М15 = 4 (код ошибки: ошибка при записи)
// [PROVENANCE] lst-code PROVED  OBJECT 6640000403065652
    emit_word(W_0924, f);
    // === SECTION: ПСЧБО ===
    // --- WORD 0925 @ 065635 ---
// [FROM-LST dmlmb.lst:2468] N_GEN 2388 КОМАНДА 00 010 0000  ПСЧБО  СЧ    ПР13
// [FROM-LST dmlmb.lst:2469] N_GEN 2389 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// [N2] L: +ДИСП70/П13=000217 +extra 00000
// [N2] R: +ВЗУ/ПОК=006406 +extra 00000
// [dmlmb.be:2312] переход к обработке ошибки
// [dmlmb.be:2314] ПСЧБО – ПОДГОТОВКА К ПОВТОРНОЙ ВЫДАЧЕ ЗАКАЗА МБ.
// [dmlmb.be:2315] ВОССТАНАВЛИВАЕТ РЕЖИМ ПРЕРЫВАНИЙ, ПРИПИСКУ,
// [dmlmb.be:2316] ФИКСИРУЕТ СБОЙ В ТАБЛИЦЕ СБОИМБ.
// [dmlmb.be:2317] ВХОД: М16 – НАПРАВЛЕНИЕ, М15 – КОД ОШИБКИ,
// [dmlmb.be:2318] М11 – АДРЕС ВОЗВРАТА (ОБЫЧНО ПСЧБ1).
// [dmlmb.be:2320] загрузить константу 13 (установка ПОК)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010021757106406
    emit_word(W_0925, f);
    // --- WORD 0926 @ 065636 ---
// [FROM-LST dmlmb.lst:2470] N_GEN 2390 КОМАНДА 16 010 0000  СЧ    ЛИС1Б-1(М16)
// [FROM-LST dmlmb.lst:2471] N_GEN 2391 КОМАНДА 10 31  0000  ПВ    ПРИП1С(М10)
// [N2] L: +ДИСП70/ЛИС1Б=003224 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ПРИП1С=006347 +extra 00000
// [dmlmb.be:2321] вызов ПОК (установка режима прерываний)
// [dmlmb.be:2322] загрузить адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010322343106347
    emit_word(W_0926, f);
    // --- WORD 0927 @ 065637 ---
// [FROM-LST dmlmb.lst:2472] N_GEN 2392 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2473] N_GEN 2393 КОМАНДА 00 036 0102  СДА   64+2
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:2323] установить приписку для 1-го листа
// [dmlmb.be:2324] выделить номер тракта из КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200360102
    emit_word(W_0927, f);
    // --- WORD 0928 @ 065640 ---
// [FROM-LST dmlmb.lst:2474] N_GEN 2394 КОМАНДА 00 011 0000  И     П37
// [FROM-LST dmlmb.lst:2475] N_GEN 2395 КОМАНДА 00 040 0010  УИ    М10
// [N2] L: +ДИСП70/П37=000515 +extra 10000
// [dmlmb.be:2325] сдвиг вправо на 2 (поле тракта)
// [dmlmb.be:2326] оставить 5 бит (номер тракта)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051500400010
    emit_word(W_0928, f);
    // --- WORD 0929 @ 065641 ---
// [FROM-LST dmlmb.lst:2476] N_GEN 2396 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2477] N_GEN 2397 КОМАНДА 00 020 0000  СБР   НАПРМГ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/НАПРМГ=000234 +extra 00000
// [dmlmb.be:2327] М10 = номер тракта
// [dmlmb.be:2328] снова КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200200234
    emit_word(W_0929, f);
    // --- WORD 0930 @ 065642 ---
// [FROM-LST dmlmb.lst:2478] N_GEN 2398 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST dmlmb.lst:2479] N_GEN 2399 КОМАНДА 00 036 0154  СДА   64+44
// [dmlmb.be:2329] сбросить поле направления (40-42рр)
// [dmlmb.be:2330] сдвиг влево на 2
// [PROVENANCE] lst-code PROVED  OBJECT 0036007600360154
    emit_word(W_0930, f);
    // --- WORD 0931 @ 065643 ---
// [FROM-LST dmlmb.lst:2480] N_GEN 2400 КОМАНДА 00 012 0157  НТЖ   Е4
// [FROM-LST dmlmb.lst:2481] N_GEN 2401 КОМАНДА 00 040 0005  УИ    М5
// [dmlmb.be:2331] сдвиг вправо на 44 (выделить напр/МБ)
// [dmlmb.be:2332] сбросить бит 4 (признак?)
// [PROVENANCE] lst-code PROVED  OBJECT 0012015700400005
    emit_word(W_0931, f);
    // --- WORD 0932 @ 065644 ---
// [FROM-LST dmlmb.lst:2482] N_GEN 2402 КОМАНДА 05 010 0000  СЧ    СБОИМБ(М5)
// [FROM-LST dmlmb.lst:2483] N_GEN 2403 КОМАНДА 10 015 0103  ИЛИ   Е48(М10)
// [N2] L: +ДИСП70/СБОИМБ=001751 +extra 00000
// [dmlmb.be:2333] М5 = номер напр. и номер МБ
// [dmlmb.be:2334] загрузить счётчик сбоев МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 2410175140150103
    emit_word(W_0932, f);
    // === SECTION: .ДА1 ===
    // --- WORD 0933 @ 065645 ---
// [FROM-LST dmlmb.lst:2486] N_GEN 2404 КОМАНДА 05 000 0000  ЗП    СБОИМБ(М5)
// [N2] L: +ДИСП70/СБОИМБ=001751 +extra 00000
// [dmlmb.be:2335] установить бит тракта (М10)
// [dmlmb.be:2336] зафиксировать сбой тракта
// [dmlmb.be:2338] ДЛЯ К-71: СПЕЦИАЛЬНАЯ ОБРАБОТКА ЧЕРЕЗ СВЯЗЬ7
// [dmlmb.be:2339] если К71 включён – переход .ДА1
// [PROVENANCE] lst-reloc TESTED  OBJECT 2400175102200000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 065646 ---
// [FROM-LST dmlmb.lst:2493] N_GEN 2410 КОМАНДА 00 010 0000  СЧ    БСВ7МБ
// [FROM-LST dmlmb.lst:2494] N_GEN 2411 КОМАНДА 00 26 65652  ПО    ПСЧБО1
// [N2] L: +МОТТ/БСВ7МБ=077626 +extra 00000
// [dmlmb.be:2343] загрузить адрес таблицы СВЯЗЬ7
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110762602665652
    emit_word(W_0934, f);
    // --- WORD 0935 @ 065647 ---
// [FROM-LST dmlmb.lst:2495] N_GEN 2412 КОМАНДА 00 22 65651  МОДА  АПСЧБ1
// [FROM-LST dmlmb.lst:2496] N_GEN 2413 КОМАНДА 00 010 0000  СЧ
// [dmlmb.be:2344] если 0 – к ПСЧБО1
// [PROVENANCE] lst-code PROVED  OBJECT 0226565100100000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 065650 ---
// [FROM-LST dmlmb.lst:2497] N_GEN 2414 КОМАНДА 00 23  0000  МОД   БСВ7МБ
// [FROM-LST dmlmb.lst:2498] N_GEN 2415 КОМАНДА 00 30  0000  ПБ    СВ7МБ-СВЯЗЬ7
// [N2] L: +МОТТ/БСВ7МБ=077626 +extra 00000
// [N2] R: +СВЯЗЬ7/СВ7МБ=041267 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// [dmlmb.be:2346] загрузить адрес возврата
// [PROVENANCE] lst-reloc TESTED  OBJECT 0237762603001267
    emit_word(W_0936, f);
    // === SECTION: АПСЧБ1 ===
    // --- WORD 0937 @ 065651 ---
// [dmlmb.be:2348] переход к обработке в СВЯЗЬ7
// [dmlmb.be:2349] адрес возврата
// [PROVENANCE] lst-data PROVED  OBJECT 0000000000065652
    emit_word(W_0937, f);
    // === SECTION: ПСЧБО1 ===
    // --- WORD 0938 @ 065652 ---
// [FROM-LST dmlmb.lst:2512] N_GEN 2429 КОМАНДА 16 010 0000 ПСЧБО1 СЧ
// КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2513] N_GEN 2430 КОМАНДА 00 036 0152  СДА   64+42
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:2352] ПСЧБО1 – ПРОВЕРКА ПРИЧИНЫ СБОЯ И ПРИНЯТИЕ РЕШЕНИЯ:
// [dmlmb.be:2353] ЕСЛИ СБОЙ ПОВТОРЯЕТСЯ БЕСКОНЕЧНО (ОБМОТВ=1),
// [dmlmb.be:2354] ПЕРЕХОД К ПСЧБЕ (ПОВТОРНАЯ ВЫДАЧА).
// [dmlmb.be:2355] ИНАЧЕ ФИКСИРУЕТСЯ ПЕРВЫЙ СБОЙ, АНАЛИЗИРУЕТСЯ
// [dmlmb.be:2356] ТАБЛИЦА ОШИБОК (ТАБОШ), И ВЫПОЛНЯЕТСЯ ЛИБО
// [dmlmb.be:2357] ПОВТОР (ПСЧБЕ), ЛИБО ПЕРЕХОД К ДИАГНОСТИКЕ.
// [dmlmb.be:2358] ВХОД: М16 – НАПРАВЛЕНИЕ,
// [dmlmb.be:2359] КУС1Б-1(М16) – КУС ОБМЕНА.
// [dmlmb.be:2360] ИСПОЛЬЗУЕТ: М5, М10, М12, М15.
// [dmlmb.be:2362] загрузить КУС обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200360152
    emit_word(W_0938, f);
    // --- WORD 0939 @ 065653 ---
// [FROM-LST dmlmb.lst:2514] N_GEN 2431 КОМАНДА 00 040 0005  УИ    М5
// [FROM-LST dmlmb.lst:2515] N_GEN 2432 КОМАНДА 00 036 0027  СДА   64-41
// [dmlmb.be:2363] выделить номер задачи (43-48рр)
// [dmlmb.be:2364] М5 = номер задачи
// [PROVENANCE] lst-code PROVED  OBJECT 0040000500360027
    emit_word(W_0939, f);
    // --- WORD 0940 @ 065654 ---
// [FROM-LST dmlmb.lst:2516] N_GEN 2433 КОМАНДА 10 24 00000  УИА   0(М10)
// [FROM-LST dmlmb.lst:2517] N_GEN 2434 КОМАНДА 00 012 0000  НТЖ   ТУС+10
// [N2] R: +ДИСП70/ТУС=002123 +literal 00012 +extra 20000
// [dmlmb.be:2365] сдвиг обратно для сравнения
// [dmlmb.be:2366] М10 = 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 4240000000122135
    emit_word(W_0940, f);
    // --- WORD 0941 @ 065655 ---
// [FROM-LST dmlmb.lst:2518] N_GEN 2435 КОМАНДА 00 011 0000  И     Е48П42
// [FROM-LST dmlmb.lst:2519] N_GEN 2436 КОМАНДА 00 26 65664  ПО    ПС
// [N2] L: +КИТ/Е48П42=072135 +extra 10000
// [dmlmb.be:2367] сравнить с адресом ТУС+10
// [dmlmb.be:2368] выделить номер задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111213502665664
    emit_word(W_0941, f);
    // --- WORD 0942 @ 065656 ---
// [FROM-LST dmlmb.lst:2520] N_GEN 2437 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2521] N_GEN 2438 КОМАНДА 00 036 0101  СДА   64+П
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:2369] если задача системная (0) – к ПС
// [dmlmb.be:2370] для пользовательской задачи:
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200360101
    emit_word(W_0942, f);
    // --- WORD 0943 @ 065657 ---
// [FROM-LST dmlmb.lst:2522] N_GEN 2439 КОМАНДА 00 012 0000  НТЖ   ТУС
// [FROM-LST dmlmb.lst:2523] N_GEN 2440 КОМАНДА 00 011 0000  И     Е48П42
// [N2] L: +ДИСП70/ТУС=002123 +extra 20000
// [N2] R: +КИТ/Е48П42=072135 +extra 10000
// [dmlmb.be:2371] сдвиг (П – константа)
// [dmlmb.be:2372] сравнить с ТУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012212301112135
    emit_word(W_0943, f);
    // --- WORD 0944 @ 065660 ---
// [FROM-LST dmlmb.lst:2524] N_GEN 2441 КОМАНДА 00 26 65664  ПО    ПС
// [FROM-LST dmlmb.lst:2525] N_GEN 2442 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:2373] выделить номер задачи
// [dmlmb.be:2374] если совпадает – к ПС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266566470102102
    emit_word(W_0944, f);
    // --- WORD 0945 @ 065661 ---
// [FROM-LST dmlmb.lst:2526] N_GEN 2443 КОМАНДА 00 011 0000  И     ЕФ
// [FROM-LST dmlmb.lst:2527] N_GEN 2444 КОМАНДА 00 26 65664  ПО    ПС
// [N2] L: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:2375] проверить флаг физического обмена (ЕФ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011014202665664
    emit_word(W_0945, f);
    // --- WORD 0946 @ 065662 ---
// [FROM-LST dmlmb.lst:2528] N_GEN 2445 КОМАНДА 00 010 0000  СЧ    ОБМОТВ
// [FROM-LST dmlmb.lst:2529] N_GEN 2446 КОМАНДА 05 011 0102  И     Е48-1(М5)
// [N2] L: +ДИСП70/ОБМОТВ=003235 +extra 00000
// [dmlmb.be:2377] если ЕФ=0 – к ПС
// [dmlmb.be:2378] проверить шкалу бесконечных повторов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010323524110102
    emit_word(W_0946, f);
    // --- WORD 0947 @ 065663 ---
// [FROM-LST dmlmb.lst:2530] N_GEN 2447 КОМАНДА 00 26 64471  ПО    ПСЧБЕ
// [dmlmb.be:2379] для данной задачи
// [dmlmb.be:2380] если есть – повторить бесконечно (ПСЧБЕ)
// [PROVENANCE] lst-code PROVED  OBJECT 0266447102200000
    emit_word(W_0947, f);
    // === SECTION: ПС ===
    // --- WORD 0948 @ 065664 ---
// [FROM-LST dmlmb.lst:2533] N_GEN 2449 КОМАНДА 16 010 0000 ПС СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2534] N_GEN 2450 КОМАНДА 00 020 0000  СБР   НМБТР
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/НМБТР=001774 +extra 00000
// [dmlmb.be:2382] формирование адреса сбойного тракта
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200201774
    emit_word(W_0948, f);
    // --- WORD 0949 @ 065665 ---
// [FROM-LST dmlmb.lst:2535] N_GEN 2451 КОМАНДА 00 036 0145  СДА   64+37
// [FROM-LST dmlmb.lst:2536] N_GEN 2452 КОМАНДА 00 000 0000  ЗП    ЯКУСМБ
// [N2] R: +ДИСП70/ЯКУСМБ=001341 +extra 00000
// [dmlmb.be:2383] сбросить поле НМБТР (напр,МБ,тракт,сект)
// [dmlmb.be:2384] выделить напр,МБ,тракт (11 бит)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036014500001341
    emit_word(W_0949, f);
    // --- WORD 0950 @ 065666 ---
// [FROM-LST dmlmb.lst:2537] N_GEN 2453 КОМАНДА 00 012 0000  НТЖ   ТАБОШ
// [FROM-LST dmlmb.lst:2538] N_GEN 2454 КОМАНДА 00 011 0000  И     П3777
// [N2] L: +ДИСП70/ТАБОШ=001140 +extra 20000
// [N2] R: +ДИСП70/П3777=000164 +extra 10000
// [dmlmb.be:2385] сохранить в ЯКУСМБ
// [dmlmb.be:2386] сравнить с таблицей ошибок
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012114000110164
    emit_word(W_0950, f);
    // --- WORD 0951 @ 065667 ---
// [FROM-LST dmlmb.lst:2539] N_GEN 2455 КОМАНДА 00 27 65761  ПЕ    ТРЦИКЛ
// [FROM-LST dmlmb.lst:2540] N_GEN 2456 КОМАНДА 00 010 0000  СЧ    ТАБОШ
// [N2] R: +ДИСП70/ТАБОШ=001140 +extra 00000
// [dmlmb.be:2387] по маске 12 бит
// [dmlmb.be:2388] если не совпадает – первый сбой или другой тракт
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276576100101140
    emit_word(W_0951, f);
    // === SECTION: СИСТ2 ===
    // --- WORD 0952 @ 065670 ---
// [FROM-LST dmlmb.lst:2541] N_GEN 2457 КОМАНДА 00 013 0106  СИСТ2  СЛЦ   Е45
// [FROM-LST dmlmb.lst:2542] N_GEN 2458 КОМАНДА 00 000 0000  ЗП    ТАБОШ
// [N2] R: +ДИСП70/ТАБОШ=001140 +extra 00000
// [dmlmb.be:2389] если тот же тракт: увеличить счётчик ошибок
// [dmlmb.be:2390] добавить 45 (единица измерения = 8 ошибок)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013010600001140
    emit_word(W_0952, f);
    // --- WORD 0953 @ 065671 ---
// [FROM-LST dmlmb.lst:2543] N_GEN 2459 КОМАНДА 00 27 64471  ПЕ    ПСЧБЕ
// [dmlmb.be:2391] обновить ТАБОШ
// [dmlmb.be:2392] если не исчерпан лимит – повторить (ПСЧБЕ)
// [dmlmb.be:2393] ИСЧЕРПАН ЛИМИТ ОШИБОК НА ТРАКТЕ: ПЕРЕХОД К ОТКАЗУ
// [PROVENANCE] lst-code PROVED  OBJECT 0276447102200000
    emit_word(W_0953, f);
    // === SECTION: ЛАКЛАК ===
    // --- WORD 0954 @ 065672 ---
// [FROM-LST dmlmb.lst:2546] N_GEN 2461 КОМАНДА 16 010 0000 ЛАКЛАК СЧ
// КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2547] N_GEN 2462 КОМАНДА 00 011 0000  И     ЕФ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:2394] проверить физический обмен
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110142
    emit_word(W_0954, f);
    // --- WORD 0955 @ 065673 ---
// [FROM-LST dmlmb.lst:2548] N_GEN 2463 КОМАНДА 00 27 65674  ПЕ    СИ
// [FROM-LST dmlmb.lst:2551] N_GEN 2464 КОМАНДА 05 25  0000  СЛИА  ПЗ(М5)
// [N2] R: +ДИСП70/ПЗ=000100 +extra 00000
// [dmlmb.be:2396] если да – к СИ (без сдвига)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276567426500100
    emit_word(W_0955, f);
    // === SECTION: СИ ===
    // --- WORD 0956 @ 065674 ---
// [FROM-LST dmlmb.lst:2552] N_GEN 2465 КОМАНДА 05 23 0000 СИ МОД ТУС-1(М5)
// [FROM-LST dmlmb.lst:2553] N_GEN 2466 КОМАНДА 12 24 00000  УИА   (М12)
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [dmlmb.be:2397] иначе сдвинуться к адресу ИПЗ задачи (ПЗ)
// [dmlmb.be:2398] получить адрес ИПЗ задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 2630212252400000
    emit_word(W_0956, f);
    // --- WORD 0957 @ 065675 ---
// [FROM-LST dmlmb.lst:2554] N_GEN 2467 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2555] N_GEN 2468 КОМАНДА 00 011 0000  И     ЕФ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:2399] М12 = адрес ИПЗ
// [dmlmb.be:2400] проверить ЕФ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110142
    emit_word(W_0957, f);
    // --- WORD 0958 @ 065676 ---
// [FROM-LST dmlmb.lst:2556] N_GEN 2469 КОМАНДА 00 27 65706  ПЕ    ЛАК
// [dmlmb.be:2402] если да – к ЛАК (без аварийной записи)
// [dmlmb.be:2405] ОШМБ – АВАРИЙНОЕ ЗАВЕРШЕНИЕ ЗАДАЧИ ПРИ ОТКАЗЕ МБ.
// [dmlmb.be:2406] УСТАНАВЛИВАЕТ АДРЕС ВОЗВРАТА НА ЗАПЭКС, КОД
// [dmlmb.be:2407] ОШИБКИ (48 ИЛИ 65) И ПЕРЕХОДИТ К ОЧИСТКЕ ЛИСТА.
// [dmlmb.be:2408] ВХОД: М12 – АДРЕС ИПЗ ЗАДАЧИ,
// [dmlmb.be:2409] М15 – КОД ОШИБКИ (ИЗ ПСЧБЕ),
// [dmlmb.be:2410] М5  – НОМЕР ЗАДАЧИ.
// [PROVENANCE] lst-code PROVED  OBJECT 0276570602200000
    emit_word(W_0958, f);
    // === SECTION: ОШМБ ===
    // --- WORD 0959 @ 065677 ---
// [FROM-LST dmlmb.lst:2567] N_GEN 2479 КОМАНДА 10 24 0000 ОШМБ УИА ЗАПЭКС(М10)
// [FROM-LST dmlmb.lst:2568] N_GEN 2480 КОМАНДА 00 042 0010  СЧИ   М10
// [N2] L: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// [dmlmb.be:2412] М10 = адрес обработчика запрещ. экстракода
// [PROVENANCE] lst-reloc TESTED  OBJECT 4240710200420010
    emit_word(W_0959, f);
    // --- WORD 0960 @ 065700 ---
// [FROM-LST dmlmb.lst:2569] N_GEN 2481 КОМАНДА 12 000 0003  ЗП    3(М12)
// [FROM-LST dmlmb.lst:2570] N_GEN 2482 КОМАНДА 12 010 0005  СЧ    5(М12)
// [dmlmb.be:2413] загрузить адрес
// [dmlmb.be:2414] сохранить в 3-е слово ИПЗ (М33)
// [PROVENANCE] lst-code PROVED  OBJECT 5000000350100005
    emit_word(W_0960, f);
    // --- WORD 0961 @ 065701 ---
// [FROM-LST dmlmb.lst:2571] N_GEN 2483 КОМАНДА 00 011 0000  И     Е16П32
// [FROM-LST dmlmb.lst:2572] N_GEN 2484 КОМАНДА 00 015 0000  ИЛИ   П2007
// [N2] L: +ДИСП70/Е16П32=000512 +extra 10000
// [N2] R: +ДИСП70/П2007=000433 +extra 50000
// [dmlmb.be:2415] модифицировать 5-е слово (М27)
// [dmlmb.be:2416] очистить биты 16-32
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051200150433
    emit_word(W_0961, f);
    // --- WORD 0962 @ 065702 ---
// [FROM-LST dmlmb.lst:2573] N_GEN 2485 КОМАНДА 12 000 0005  ЗП    5(М12)
// [FROM-LST dmlmb.lst:2574] N_GEN 2486 КОМАНДА 10 24 00060  УИА   48(М10)
// [dmlmb.be:2417] установить код 2007 (режим супервизора)
// [dmlmb.be:2418] сохранить
// [PROVENANCE] lst-code PROVED  OBJECT 5000000542400060
    emit_word(W_0962, f);
    // --- WORD 0963 @ 065703 ---
// [FROM-LST dmlmb.lst:2575] N_GEN 2487 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST dmlmb.lst:2576] N_GEN 2488 КОМАНДА 00 012 0160  НТЖ   Е3
// [dmlmb.be:2419] базовый код ошибки = 48
// [dmlmb.be:2420] взять код ошибки из М15
// [PROVENANCE] lst-code PROVED  OBJECT 0042001500120160
    emit_word(W_0963, f);
    // --- WORD 0964 @ 065704 ---
// [FROM-LST dmlmb.lst:2577] N_GEN 2489 КОМАНДА 00 27 65705  ПЕ    БЕРУМ1
// [FROM-LST dmlmb.lst:2578] N_GEN 2490 КОМАНДА 10 25 00021  СЛИА  17(М10)
// [dmlmb.be:2421] является ли ошибкой МОЗУ->УВУ
// [dmlmb.be:2422] если нет – к БЕРУМ1
// [PROVENANCE] lst-code PROVED  OBJECT 0276570542500021
    emit_word(W_0964, f);
    // === SECTION: БЕРУМ1 ===
    // --- WORD 0965 @ 065705 ---
// [FROM-LST dmlmb.lst:2579] N_GEN 2491 КОМАНДА 00 042 0010  БЕРУМ1 СЧИ   М10
// [FROM-LST dmlmb.lst:2580] N_GEN 2492 КОМАНДА 12 000 0010  ЗП    8(М12)
// [dmlmb.be:2423] если да: добавить 17 (итог 65 – сбой машины)
// [dmlmb.be:2424] загрузить итоговый код ошибки
// [PROVENANCE] lst-code PROVED  OBJECT 0042001050000010
    emit_word(W_0965, f);
    // === SECTION: ЛАК ===
    // --- WORD 0966 @ 065706 ---
// [FROM-LST dmlmb.lst:2581] N_GEN 2493 КОМАНДА 10 24 76001 ЛАК УИА -1023(М10)
// [FROM-LST dmlmb.lst:2582] N_GEN 2494 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [N2] R: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:2425] сохранить в 8-е слово ИПЗ (М18)
// [dmlmb.be:2426] М10 = -1023 (счётчик цикла)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4247600170102102
    emit_word(W_0966, f);
    // --- WORD 0967 @ 065707 ---
// [FROM-LST dmlmb.lst:2583] N_GEN 2495 КОМАНДА 00 011 0000  И     ЕФ
// [FROM-LST dmlmb.lst:2584] N_GEN 2496 КОМАНДА 00 26 65713  ПО    ПОР
// [N2] L: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:2427] проверить флаг физического обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011014202665713
    emit_word(W_0967, f);
    // --- WORD 0968 @ 065710 ---
// [FROM-LST dmlmb.lst:2585] N_GEN 2497 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST dmlmb.lst:2586] N_GEN 2498 КОМАНДА 12 000 0000  ЗП    (М12)
// [dmlmb.be:2429] если ЕФ=0 – к ПОР (порождение задачи)
// [dmlmb.be:2430] очистить
// [PROVENANCE] lst-code PROVED  OBJECT 0010000050000000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 065711 ---
// [FROM-LST dmlmb.lst:2587] N_GEN 2499 КОМАНДА 00 010 0000  СЧ    ОБМОТВ
// [FROM-LST dmlmb.lst:2588] N_GEN 2500 КОМАНДА 05 011 0102  И     Е48-1(М5)
// [N2] L: +ДИСП70/ОБМОТВ=003235 +extra 00000
// [dmlmb.be:2431] ответ подкачке: записать 0 в 0-е слово ИПЗ
// [dmlmb.be:2432] проверить шкалу бесконечных повторов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010323524110102
    emit_word(W_0969, f);
    // --- WORD 0970 @ 065712 ---
// [FROM-LST dmlmb.lst:2589] N_GEN 2501 КОМАНДА 00 27 65721  ПЕ    НЕНУЛИ
// [dmlmb.be:2433] для задачи М5
// [dmlmb.be:2434] если есть – к НЕНУЛИ (не очищать лист)
// [PROVENANCE] lst-code PROVED  OBJECT 0276572102200000
    emit_word(W_0970, f);
    // === SECTION: ПОР ===
    // --- WORD 0971 @ 065713 ---
// [FROM-LST dmlmb.lst:2591] N_GEN 2502 КОМАНДА 16 010 0000 ПОР СЧ КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2592] N_GEN 2503 КОМАНДА 00 011 0141  И     Е18
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:2435] проверить бит чтения (18)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110141
    emit_word(W_0971, f);
    // --- WORD 0972 @ 065714 ---
// [FROM-LST dmlmb.lst:2593] N_GEN 2504 КОМАНДА 00 27 65717  ПЕ    НАНУЛИ
// [FROM-LST dmlmb.lst:2594] N_GEN 2505 КОМАНДА 05 010 0000  СЧ    ТУС-1(М5)
// [N2] R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [dmlmb.be:2437] если чтение – к НАНУЛИ (очистка листа)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276571724102122
    emit_word(W_0972, f);
    // --- WORD 0973 @ 065715 ---
// [FROM-LST dmlmb.lst:2595] N_GEN 2506 КОМАНДА 00 012 0000  НТЖ   ТУС+10
// [FROM-LST dmlmb.lst:2596] N_GEN 2507 КОМАНДА 00 011 0000  И     Е48П42
// [N2] L: +ДИСП70/ТУС=002123 +literal 00012 +extra 20000
// [N2] R: +КИТ/Е48П42=072135 +extra 10000
// [dmlmb.be:2438] от качки ли заказ (задача 13)
// [dmlmb.be:2439] сравнить с ТУС+10
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012213501112135
    emit_word(W_0973, f);
    // --- WORD 0974 @ 065716 ---
// [FROM-LST dmlmb.lst:2597] N_GEN 2508 КОМАНДА 00 26 65721  ПО    НЕНУЛИ
// [dmlmb.be:2441] если качка – не очищать
// [PROVENANCE] lst-code PROVED  OBJECT 0266572102200000
    emit_word(W_0974, f);
    // --- WORD 0975 @ 065717 ---
// [FROM-LST dmlmb.lst:2600] N_GEN 2510 КОМАНДА 00 010 0000  СЧ    П377
// [FROM-LST dmlmb.lst:2601] N_GEN 2511 КОМАНДА 00 24 00000  УИА
// [N2] L: +ДИСП70/П377=000546 +extra 00000
// [dmlmb.be:2443] загрузить маску 377 (младшие 8 бит)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010054602400000
    emit_word(W_0975, f);
    // === SECTION: НУЛИ ===
    // --- WORD 0976 @ 065720 ---
// [FROM-LST dmlmb.lst:2602] N_GEN 2512 КОМАНДА 10 000 3777 НУЛИ ЗП 2047(М10)
// [FROM-LST dmlmb.lst:2603] N_GEN 2513 КОМАНДА 10 37 65720  ЦИКЛ  НУЛИ(М10)
// [dmlmb.be:2444] сброс индекса
// [dmlmb.be:2445] цикл очистки листа: записать 0 в 2047+М10
// [PROVENANCE] lst-code PROVED  OBJECT 4000377743765720
    emit_word(W_0976, f);
    // === SECTION: НЕНУЛИ ===
    // --- WORD 0977 @ 065721 ---
// [FROM-LST dmlmb.lst:2604] N_GEN 2514 КОМАНДА 00 24 00003  НЕНУЛИ УИА   3
// [FROM-LST dmlmb.lst:2605] N_GEN 2515 КОМАНДА 00 042 0015  СЧИ   М15
// [dmlmb.be:2446] повторить 1024 раза
// [dmlmb.be:2447] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000300420015
    emit_word(W_0977, f);
    // --- WORD 0978 @ 065722 ---
// [FROM-LST dmlmb.lst:2606] N_GEN 2516 КОМАНДА 00 012 0160  НТЖ   Е3
// [FROM-LST dmlmb.lst:2607] N_GEN 2517 КОМАНДА 00 26 64264  ПО    КСЧБ4
// [dmlmb.be:2448] взять код ошибки
// [dmlmb.be:2449] ошибка МОЗУ->УВУ?
// [PROVENANCE] lst-code PROVED  OBJECT 0012016002664264
    emit_word(W_0978, f);
    // --- WORD 0979 @ 065723 ---
// [FROM-LST dmlmb.lst:2608] N_GEN 2518 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST dmlmb.lst:2609] N_GEN 2519 КОМАНДА 00 036 0042  СДА   64-30
// [dmlmb.be:2450] если нет – к КСЧБ4 (повторное КС?)
// [dmlmb.be:2451] иначе взять код ещё раз
// [PROVENANCE] lst-code PROVED  OBJECT 0042001500360042
    emit_word(W_0979, f);
    // --- WORD 0980 @ 065724 ---
// [FROM-LST dmlmb.lst:2610] N_GEN 2520 КОМАНДА 00 015 0120  ИЛИ   Е35
// [FROM-LST dmlmb.lst:2611] N_GEN 2521 КОМАНДА 00 000 0000  ЗП    ЯКУСМБ
// [N2] R: +ДИСП70/ЯКУСМБ=001341 +extra 00000
// [dmlmb.be:2452] сдвинуть в поле причины сбоя
// [dmlmb.be:2453] добавить бит 35 (для контроля)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015012000001341
    emit_word(W_0980, f);
    // --- WORD 0981 @ 065725 ---
// [FROM-LST dmlmb.lst:2612] N_GEN 2522 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2613] N_GEN 2523 КОМАНДА 00 020 0000  СБР   КМБТТ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/КМБТТ=000330 +extra 00000
// [dmlmb.be:2454] сохранить причину сбоя в ЯКУСМБ
// [dmlmb.be:2455] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200200330
    emit_word(W_0981, f);
    // --- WORD 0982 @ 065726 ---
// [FROM-LST dmlmb.lst:2617] N_GEN 2524 КОМАНДА 05 31 65757  ПВ    ФП(М5)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000027165757
    emit_word(W_0982, f);
    // --- WORD 0983 @ 065727 ---
// [FROM-LST dmlmb.lst:2618] N_GEN 2525 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST dmlmb.lst:2619] N_GEN 2526 КОМАНДА 00 011 0000  И     Е43Е42
// [N2] R: +ДИСП70/Е43Е42=001412 +extra 10000
// [dmlmb.be:2456] сбросить поле КМБТТ
// [dmlmb.be:2457] вызов ФП: добавить старший разряд напр.,МБ,тракт
// [dmlmb.be:2458] сдвиг для выделения младших бит напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007600111412
    emit_word(W_0983, f);
    // --- WORD 0984 @ 065730 ---
// [FROM-LST dmlmb.lst:2620] N_GEN 2527 КОМАНДА 00 036 0115  СДА   64+13
// [FROM-LST dmlmb.lst:2621] N_GEN 2528 КОМАНДА 05 31 65757  ПВ    ФП(М5)
// [dmlmb.be:2459] выделить младшие разряды напр.
// [dmlmb.be:2460] сдвиг вправо на 13
// [PROVENANCE] lst-code PROVED  OBJECT 0036011527165757
    emit_word(W_0984, f);
    // --- WORD 0985 @ 065731 ---
// [FROM-LST dmlmb.lst:2622] N_GEN 2529 КОМАНДА 10 24 00010  УИА   8(М10)
// [FROM-LST dmlmb.lst:2623] N_GEN 2530 КОМАНДА 16 044 0002  УИИ   М2(М16)
// [dmlmb.be:2461] добавить к ЯКУСМБ
// [dmlmb.be:2462] М10 = 8 (счётчик для двух попыток)
// [PROVENANCE] lst-code PROVED  OBJECT 4240001070440002
    emit_word(W_0985, f);
    // --- WORD 0986 @ 065732 ---
// [FROM-LST dmlmb.lst:2624] N_GEN 2531 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST dmlmb.lst:2625] N_GEN 2532 КОМАНДА 00 012 0000  НТЖ   П3
// [N2] R: +ДИСП70/П3=000513 +extra 20000
// [dmlmb.be:2463] сохранить М16 в М2
// [dmlmb.be:2464] не Э256 ли (напр.3)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600120513
    emit_word(W_0986, f);
    // --- WORD 0987 @ 065733 ---
// [FROM-LST dmlmb.lst:2626] N_GEN 2533 КОМАНДА 00 27 65734  ПЕ    ДАЙСТ
// [FROM-LST dmlmb.lst:2627] N_GEN 2534 КОМАНДА 02 25 00004  СЛИА  4(М2)
// [dmlmb.be:2466] если не 3 – к ДАЙСТ
// [PROVENANCE] lst-code PROVED  OBJECT 0276573412500004
    emit_word(W_0987, f);
    // === SECTION: ДАЙСТ ===
    // --- WORD 0988 @ 065734 ---
// [FROM-LST dmlmb.lst:2628] N_GEN 2535 КОМАНДА 10 25 77776 ДАЙСТ СЛИА -2(М10)
// [FROM-LST dmlmb.lst:2629] N_GEN 2536 КОМАНДА 00 010 0000  СЧ    ИПЗМЛ+4
// [N2] R: +ДИСП70/ИПЗМЛ=002003 +literal 00004 +extra 00000
// [dmlmb.be:2467] для Э256: сместить М2 на 4
// [dmlmb.be:2468] уменьшить счётчик попыток
// [PROVENANCE] lst-reloc TESTED  OBJECT 4257777600102007
    emit_word(W_0988, f);
    // --- WORD 0989 @ 065735 ---
// [FROM-LST dmlmb.lst:2630] N_GEN 2537 КОМАНДА 00 000 0000  ЗП    ИПОБМ+4
// [FROM-LST dmlmb.lst:2631] N_GEN 2538 КОМАНДА 05 31 65432  ПВ    ПРЛСЧА(М5)
// [N2] L: +ДИСП70/ИПОБМ=000337 +literal 00004 +extra 00000
// [dmlmb.be:2469] загрузить адрес области ИПЗ МЛ
// [dmlmb.be:2470] сохранить в ИП обмена МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000034327165432
    emit_word(W_0989, f);
    // === SECTION: ДАЙСТ1 ===
    // --- WORD 0990 @ 065736 ---
// [FROM-LST dmlmb.lst:2632] N_GEN 2539 КОМАНДА 00 24 00003  ДАЙСТ1 УИА   3
// [FROM-LST dmlmb.lst:2633] N_GEN 2540 КОМАНДА 00 036 0143  СДА   64+35
// [dmlmb.be:2471] вызвать ПРЛСЧА (чтение служебного слова)
// [dmlmb.be:2472] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000300360143
    emit_word(W_0990, f);
    // --- WORD 0991 @ 065737 ---
// [FROM-LST dmlmb.lst:2634] N_GEN 2541 КОМАНДА 00 000 0000  ЗП    РЯОМБ
// [FROM-LST dmlmb.lst:2635] N_GEN 2542 КОМАНДА 00 011 0000  И     Е2Е1
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [dmlmb.be:2473] выделить поле сектора и счётчика
// [dmlmb.be:2474] сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061500110513
    emit_word(W_0991, f);
    // --- WORD 0992 @ 065740 ---
// [FROM-LST dmlmb.lst:2636] N_GEN 2543 КОМАНДА 10 036 0060  СДА   64-16(М10)
// [FROM-LST dmlmb.lst:2637] N_GEN 2544 КОМАНДА 05 31 65757  ПВ    ФП(М5)
// [dmlmb.be:2475] выделить номер сектора (2-1рр)
// [dmlmb.be:2476] сдвинуть для ФП
// [PROVENANCE] lst-code PROVED  OBJECT 4036006027165757
    emit_word(W_0992, f);
    // --- WORD 0993 @ 065741 ---
// [FROM-LST dmlmb.lst:2638] N_GEN 2545 КОМАНДА 00 010 0000  СЧ    АПСЧБ
// [FROM-LST dmlmb.lst:2639] N_GEN 2546 КОМАНДА 00 000 0000  ЗП    ИПОБМ+4
// [N2] L: +ДИСП70/АПСЧБ=000232 +extra 00000
// [N2] R: +ДИСП70/ИПОБМ=000337 +literal 00004 +extra 00000
// [dmlmb.be:2477] добавить к ЯКУСМБ
// [dmlmb.be:2478] загрузить адрес процедуры обработки МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010023200000343
    emit_word(W_0993, f);
    // --- WORD 0994 @ 065742 ---
// [FROM-LST dmlmb.lst:2640] N_GEN 2547 КОМАНДА 00 010 0000  СЧ    РЯОМБ
// [FROM-LST dmlmb.lst:2641] N_GEN 2548 КОМАНДА 00 036 0112  СДА   64+10
// [N2] L: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:2479] восстановить ИПОБМ+4
// [dmlmb.be:2480] взять сохранённое
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010061500360112
    emit_word(W_0994, f);
    // --- WORD 0995 @ 065743 ---
// [FROM-LST dmlmb.lst:2642] N_GEN 2549 КОМАНДА 10 036 0070  СДА   64-8(М10)
// [FROM-LST dmlmb.lst:2643] N_GEN 2550 КОМАНДА 05 31 65757  ПВ    ФП(М5)
// [dmlmb.be:2481] выделить счётчик записи
// [dmlmb.be:2482] сдвинуть
// [PROVENANCE] lst-code PROVED  OBJECT 4036007027165757
    emit_word(W_0995, f);
    // --- WORD 0996 @ 065744 ---
// [FROM-LST dmlmb.lst:2644] N_GEN 2551 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST dmlmb.lst:2645] N_GEN 2552 КОМАНДА 00 011 0000  И     Е2Е1
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [dmlmb.be:2483] добавить к ЯКУСМБ (счётчик записи из СС)
// [dmlmb.be:2484] выделить биты 25-26?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036013000110513
    emit_word(W_0996, f);
    // --- WORD 0997 @ 065745 ---
// [FROM-LST dmlmb.lst:2647] N_GEN 2553 КОМАНДА 05 31 65757  ПВ    ФП(М5)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000027165757
    emit_word(W_0997, f);
    // --- WORD 0998 @ 065746 ---
// [FROM-LST dmlmb.lst:2648] N_GEN 2554 КОМАНДА 10 35 65734  ПИНО  ДАЙСТ(М10)
// [FROM-LST dmlmb.lst:2649] N_GEN 2555 КОМАНДА 00 010 0000  СЧ    РЯОМБ
// [N2] R: +ДИСП70/РЯОМБ=000615 +extra 00000
// [dmlmb.be:2485] оставить два бита
// [dmlmb.be:2486] добавить
// [dmlmb.be:2487] если есть ещё сектор – повторить
// [PROVENANCE] lst-reloc TESTED  OBJECT 4356573400100615
    emit_word(W_0998, f);
    // --- WORD 0999 @ 065747 ---
// [FROM-LST dmlmb.lst:2650] N_GEN 2556 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST dmlmb.lst:2651] N_GEN 2557 КОМАНДА 00 011 0000  И     П377
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [dmlmb.be:2488] взять оставшееся
// [dmlmb.be:2489] выделить поле МБ,тракт
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010200110546
    emit_word(W_0999, f);
    // --- WORD 1000 @ 065750 ---
// [FROM-LST dmlmb.lst:2652] N_GEN 2558 КОМАНДА 00 036 0056  СДА   64-18
// [FROM-LST dmlmb.lst:2653] N_GEN 2559 КОМАНДА 05 31 65757  ПВ    ФП(М5)
// [dmlmb.be:2491] сдвинуть
// [PROVENANCE] lst-code PROVED  OBJECT 0036005627165757
    emit_word(W_1000, f);
    // --- WORD 1001 @ 065751 ---
// [FROM-LST dmlmb.lst:2654] N_GEN 2560 КОМАНДА 00 010 0000  СЧ    ЯКУСМБ
// [FROM-LST dmlmb.lst:2655] N_GEN 2561 КОМАНДА 12 000 0042  ЗП    34(М12)
// [N2] L: +ДИСП70/ЯКУСМБ=001341 +extra 00000
// [dmlmb.be:2492] добавить
// [dmlmb.be:2493] загрузить сформированную причину
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134150000042
    emit_word(W_1001, f);
    // --- WORD 1002 @ 065752 ---
// [FROM-LST dmlmb.lst:2656] N_GEN 2562 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2657] N_GEN 2563 КОМАНДА 00 011 0000  И     ЕФ
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ЕФ=000142 +extra 10000
// [dmlmb.be:2494] сохранить в 34-е слово ИПЗ (для печати по КЗ)
// [dmlmb.be:2495] проверить флаг ЕФ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210200110142
    emit_word(W_1002, f);
    // --- WORD 1003 @ 065753 ---
// [FROM-LST dmlmb.lst:2658] N_GEN 2564 КОМАНДА 00 27 64265  ПЕ    СНМБ
// [FROM-LST dmlmb.lst:2659] N_GEN 2565 КОМАНДА 12 010 0000  СЧ    ЯЧЧП(М12)
// [N2] R: +СОСТАВ/ЯЧЧП=000051 +extra 00000
// [dmlmb.be:2497] если ЕФ=1 – к СНМБ (снятие заказа)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276426550100051
    emit_word(W_1003, f);
    // --- WORD 1004 @ 065754 ---
// [FROM-LST dmlmb.lst:2660] N_GEN 2566 КОМАНДА 00 015 0161  ИЛИ   Е2
// [FROM-LST dmlmb.lst:2661] N_GEN 2567 КОМАНДА 12 000 0000  ЗП    ЯЧЧП(М12)
// [N2] R: +СОСТАВ/ЯЧЧП=000051 +extra 00000
// [dmlmb.be:2498] иначе зафиксировать сбой задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015016150000051
    emit_word(W_1004, f);
    // --- WORD 1005 @ 065755 ---
// [FROM-LST dmlmb.lst:2662] N_GEN 2568 КОМАНДА 12 010 0000  СЧ    ЯЧЧП(М12)
// [FROM-LST dmlmb.lst:2663] N_GEN 2569 КОМАНДА 00 015 0160  ИЛИ   Е3
// [N2] L: +СОСТАВ/ЯЧЧП=000051 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010005100150160
    emit_word(W_1005, f);
    // --- WORD 1006 @ 065756 ---
// [FROM-LST dmlmb.lst:2664] N_GEN 2570 КОМАНДА 12 000 0000  ЗП    ЯЧЧП(М12)
// [FROM-LST dmlmb.lst:2665] N_GEN 2571 КОМАНДА 00 30 64265  ПБ    СНМБ
// [N2] L: +СОСТАВ/ЯЧЧП=000051 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 5000005103064265
    emit_word(W_1006, f);
    // --- WORD 1007 @ 065757 ---
// [FROM-LST dmlmb.lst:2677] N_GEN 2583 КОМАНДА 00 015 0000  ФП     ИЛИ   ЯКУСМБ
// [FROM-LST dmlmb.lst:2681] N_GEN 2585 КОМАНДА 00 000 0000  ЗП    ЯКУСМБ
// [N2] L: +ДИСП70/ЯКУСМБ=001341 +extra 50000
// [N2] R: +ДИСП70/ЯКУСМБ=001341 +extra 00000
// [dmlmb.be:2504] переход к снятию заказа
// [dmlmb.be:2506] ФП – НАКОПЛЕНИЕ ДИАГНОСТИЧЕСКОЙ ИНФОРМАЦИИ
// [dmlmb.be:2507] В ЯЧЕЙКЕ ЯКУСМБ.
// [dmlmb.be:2508] ВХОД: СМ – ОЧЕРЕДНОЕ ПОЛЕ СБОЯ (НАПР., МБ, ТРАКТ,
// [dmlmb.be:2509] СЕКТОР, СЧЁТЧИК ЗАПИСИ И Т.Д.),
// [dmlmb.be:2510] М16 – НОМЕР НАПРАВЛЕНИЯ,
// [dmlmb.be:2511] М5  – АДРЕС ВОЗВРАТА (ДЛЯ ПВ ФП(М5)).
// [dmlmb.be:2512] ВЫХОД: ЯКУСМБ ДОПОЛНЕНО НОВЫМ ПОЛЕМ,
// [dmlmb.be:2513] В СМ – КУС ОБМЕНА (КУС1Б-1(М16)).
// [dmlmb.be:2514] ИСПОЛЬЗУЕТ: М5 (АДРЕС ВОЗВРАТА).
// [dmlmb.be:2516] ОБЪЕДИНИТЬ ТЕКУЩЕЕ ЗНАЧЕНИЕ СМ
// [dmlmb.be:2517] , С НАКОПЛЕННОЙ ИНФОРМАЦИЕЙ В ЯКУСМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015134100001341
    emit_word(W_1007, f);
    // --- WORD 1008 @ 065760 ---
// [FROM-LST dmlmb.lst:2682] N_GEN 2586 КОМАНДА 16 010 0000  СЧ    КУС1Б-1(М16)
// [FROM-LST dmlmb.lst:2683] N_GEN 2587 КОМАНДА 05 30 00000  ПБ    (М5)
// [N2] L: +ДИСП70/КУС1Б=002103 -literal 00001 +extra 00000
// [dmlmb.be:2518] СОХРАНИТЬ ОБНОВЛЁННЫЙ ЯКУСМБ
// [dmlmb.be:2519] ЗАГРУЗИТЬ КУС ОБМЕНА В СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010210227000000
    emit_word(W_1008, f);
    // === SECTION: ТРЦИКЛ ===
    // --- WORD 1009 @ 065761 ---
// [FROM-LST dmlmb.lst:2692] N_GEN 2596 КОМАНДА 00 010 0000  ТРЦИКЛ СЧ    ТАБОШ
// [FROM-LST dmlmb.lst:2693] N_GEN 2597 КОМАНДА 00 27 64471  ПЕ    ПСЧБЕ
// [N2] L: +ДИСП70/ТАБОШ=001140 +extra 00000
// [dmlmb.be:2520] ВОЗВРАТ ПО АДРЕСУ В М5 (ВЫЗВАВШАЯ
// [dmlmb.be:2521] , ПРОЦЕДУРА ПРОДОЛЖАЕТ ОБРАБОТКУ)
// [dmlmb.be:2523] ТРЦИКЛ – ОБРАБОТКА ПОВТОРНОГО СБОЯ НА ДРУГОМ ТРАКТЕ.
// [dmlmb.be:2524] ЕСЛИ ТАБОШ НЕ 0, ПЕРЕХОД К ПСЧБЕ (ПОВТОР).
// [dmlmb.be:2525] ИНАЧЕ ЗАПУСКАЕТСЯ СИСТ2 (УВЕЛИЧЕНИЕ СЧЁТЧИКА ОШИБОК).
// [dmlmb.be:2526] ВХОД: ЯКУСМБ – АДРЕС ТЕКУЩЕГО ТРАКТА,
// [dmlmb.be:2527] ТАБОШ – ТАБЛИЦА ОШИБОК.
// [dmlmb.be:2529] ЗАГРУЗИТЬ ТАБЛИЦУ ОШИБОК МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010114002764471
    emit_word(W_1009, f);
    // --- WORD 1010 @ 065762 ---
// [FROM-LST dmlmb.lst:2694] N_GEN 2598 КОМАНДА 00 010 0000  СЧ    ЯКУСМБ
// [FROM-LST dmlmb.lst:2695] N_GEN 2599 КОМАНДА 00 30 65670  ПБ    СИСТ2
// [N2] L: +ДИСП70/ЯКУСМБ=001341 +extra 00000
// [dmlmb.be:2530] ЕСЛИ НЕ 0 – ПОВТОРИТЬ ОБМЕН (ПСЧБЕ)
// [dmlmb.be:2531] ИНАЧЕ ЗАГРУЗИТЬ АДРЕС ТРАКТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134103065670
    emit_word(W_1010, f);
    // === SECTION: ОБЩМГ ===
    // --- WORD 1011 @ 065763 ---
// [FROM-LST dmlmb.lst:2701] N_GEN 2605 КОМАНДА 16 24 00037 ОБЩМГ УИА 31(М16)
// [FROM-LST dmlmb.lst:2702] N_GEN 2606 КОМАНДА 00 30  0000  ПБ    СТ175
// [N2] R: +ДИСП70/СТ175=000175 +extra 00000
// [dmlmb.be:2532] ПЕРЕХОД К СИСТ2 (УВЕЛИЧЕНИЕ СЧЁТЧИКА)
// [dmlmb.be:2535] ОБЩМГ – АВАРИЙНЫЙ ОСТАНОВ ПРИ НЕКОРРЕКТНОМ НОМЕРЕ МГ.
// [dmlmb.be:2536] ВЫЗЫВАЕТ СТ175 С КОДОМ 31 (М16=31).
// [dmlmb.be:2538] М16 = 31 (КОД ОШИБКИ: ОБЩИЙ МГ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240003703000175
    emit_word(W_1011, f);
    // === SECTION: БУДИЛ ===
    // --- WORD 1012 @ 065764 ---
// [FROM-LST dmlmb.lst:2710] N_GEN 2614 КОМАНДА 16 24 77775 БУДИЛ УИА -3(М16)
// [dmlmb.be:2539] ПЕРЕХОД К АВАРИЙНОМУ ОСТАНОВУ
// [dmlmb.be:2542] БУДИЛ – ОБРАБОТКА БУДИЛЬНИКА ДЛЯ МЛ.
// [dmlmb.be:2543] ЦИКЛИЧЕСКИ ПРОВЕРЯЕТ СОСТОЯНИЕ СОЛ (ОКОНЧАНИЕ ОБМЕНА)
// [dmlmb.be:2544] И ПРИ НЕОБХОДИМОСТИ ИМИТИРУЕТ ПРЕРЫВАНИЕ.
// [dmlmb.be:2545] ИСПОЛЬЗУЕТ: М16 (ЦИКЛ ПО НАПРАВЛЕНИЯМ).
// [dmlmb.be:2547] М16 = -3 (ЦИКЛ ПО 4 НАПРАВЛЕНИЯМ)
// [PROVENANCE] lst-code PROVED  OBJECT 7247777502200000
    emit_word(W_1012, f);
    // === SECTION: ЛП ===
    // --- WORD 1013 @ 065765 ---
// [FROM-LST dmlmb.lst:2712] N_GEN 2615 КОМАНДА 16 010 0000 ЛП СЧ СОЛ+3(М16)
// [FROM-LST dmlmb.lst:2713] N_GEN 2616 КОМАНДА 00 011 0000  И     П377
// [N2] L: +ДИСП70/СОЛ=001445 +literal 00003 +extra 00000
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [dmlmb.be:2548] ЗАГРУЗИТЬ СЛОВО СОСТОЯНИЯ СОЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010145000110546
    emit_word(W_1013, f);
    // --- WORD 1014 @ 065766 ---
// [FROM-LST dmlmb.lst:2714] N_GEN 2617 КОМАНДА 00 26 65776  ПО    ПП
// [FROM-LST dmlmb.lst:2715] N_GEN 2618 КОМАНДА 16 010 0000  СЧ    ОШМГ+3(М16)
// [N2] R: +ДИСП70/ОШМГ=002773 +literal 00003 +extra 00000
// [dmlmb.be:2549] ВЫДЕЛИТЬ МЛАДШИЕ 8 БИТ (МГ)
// [dmlmb.be:2550] ЕСЛИ 0 – ПЕРЕХОД К ПП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266577670102776
    emit_word(W_1014, f);
    // --- WORD 1015 @ 065767 ---
// [FROM-LST dmlmb.lst:2716] N_GEN 2619 КОМАНДА 00 013 0112  СЛЦ   Е41
// [FROM-LST dmlmb.lst:2717] N_GEN 2620 КОМАНДА 16 000 0000  ЗП    ОШМГ+3(М16)
// [N2] R: +ДИСП70/ОШМГ=002773 +literal 00003 +extra 00000
// [dmlmb.be:2551] ЗАГРУЗИТЬ СЧЁТЧИК ОШИБОК МГ
// [dmlmb.be:2552] УВЕЛИЧИТЬ НА 1 (E41)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013011270002776
    emit_word(W_1015, f);
    // --- WORD 1016 @ 065770 ---
// [FROM-LST dmlmb.lst:2718] N_GEN 2621 КОМАНДА 00 27 65776  ПЕ    ПП
// [FROM-LST dmlmb.lst:2719] N_GEN 2622 КОМАНДА 16 010 0000  СЧ    СОЛ+3(М16)
// [N2] R: +ДИСП70/СОЛ=001445 +literal 00003 +extra 00000
// [dmlmb.be:2553] ОБНОВИТЬ СЧЁТЧИК
// [dmlmb.be:2554] ЕСЛИ НЕ ПЕРЕПОЛНЕНИЕ – К ПП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276577670101450
    emit_word(W_1016, f);
    // --- WORD 1017 @ 065771 ---
// [FROM-LST dmlmb.lst:2720] N_GEN 2623 КОМАНДА 00 011 0000  И     П377
// [FROM-LST dmlmb.lst:2721] N_GEN 2624 КОМАНДА 16 000 0000  ЗП    ОКДВИБ+3(М16)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [N2] R: +ДИСП70/ОКДВИБ=003445 +literal 00003 +extra 00000
// [dmlmb.be:2555] ПЕРЕПОЛНЕНИЕ: ЗАГРУЗИТЬ СОЛ
// [dmlmb.be:2556] ВЫДЕЛИТЬ НОМЕРА МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054670003450
    emit_word(W_1017, f);
    // --- WORD 1018 @ 065772 ---
// [FROM-LST dmlmb.lst:2722] N_GEN 2625 КОМАНДА 16 012 0000  НТЖ   СОЛ+3(М16)
// [FROM-LST dmlmb.lst:2723] N_GEN 2626 КОМАНДА 16 000 0000  ЗП    СОЛ+3(М16)
// [N2] L: +ДИСП70/СОЛ=001445 +literal 00003 +extra 20000
// [N2] R: +ДИСП70/СОЛ=001445 +literal 00003 +extra 00000
// [dmlmb.be:2557] СОХРАНИТЬ В ОКДВИБ (ОКОНЧ. ДВИЖ.)
// [dmlmb.be:2558] СБРОСИТЬ В СОЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012145070001450
    emit_word(W_1018, f);
    // --- WORD 1019 @ 065773 ---
// [FROM-LST dmlmb.lst:2724] N_GEN 2627 КОМАНДА 00 010 0000  СЧ    ШКПРЕ
// [FROM-LST dmlmb.lst:2725] N_GEN 2628 КОМАНДА 16 015 0122  ИЛИ   Е33(М16)
// [N2] L: +ДИСП70/ШКПРЕ=003020 +extra 00000
// [dmlmb.be:2559] ОБНОВИТЬ СОЛ
// [dmlmb.be:2560] УСТАНОВИТЬ ПРОГРАММНОЕ ПРЕРЫВАНИЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010302070150122
    emit_word(W_1019, f);
    // --- WORD 1020 @ 065774 ---
// [FROM-LST dmlmb.lst:2726] N_GEN 2629 КОМАНДА 00 000 0000  ЗП    ШКПРЕ
// [FROM-LST dmlmb.lst:2727] N_GEN 2630 КОМАНДА 00 010 0000  СЧ
// [N2] L: +ДИСП70/ШКПРЕ=003020 +extra 00000
// [dmlmb.be:2561] БИТ ДЛЯ ДАННОГО НАПРАВЛЕНИЯ
// [dmlmb.be:2562] ОБНОВИТЬ ШКАЛУ ПРЕРЫВАНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000302000100000
    emit_word(W_1020, f);
    // --- WORD 1021 @ 065775 ---
// [FROM-LST dmlmb.lst:2728] N_GEN 2631 КОМАНДА 16 000 0000  ЗП    ОШМГ+3(М16)
// [N2] L: +ДИСП70/ОШМГ=002773 +literal 00003 +extra 00000
// [dmlmb.be:2563] ОЧИСТИТЬ
// [dmlmb.be:2564] СБРОСИТЬ СЧЁТЧИК ОШИБОК
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000277602200000
    emit_word(W_1021, f);
    // === SECTION: ПП ===
    // --- WORD 1022 @ 065776 ---
// [FROM-LST dmlmb.lst:2730] N_GEN 2632 КОМАНДА 16 37 65765 ПП ЦИКЛ ЛП(М16)
// [FROM-LST dmlmb.lst:2731] N_GEN 2633 КОМАНДА 00 30  0000  ПБ    БУДИЛС
// [N2] R: +ДИСП70/БУДИЛС=003714 +extra 00000
// [dmlmb.be:2565] СЛЕДУЮЩЕЕ НАПРАВЛЕНИЕ (М16+1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7376576503003714
    emit_word(W_1022, f);
    // === SECTION: ЗКМЛ4Г ===
    // --- WORD 1023 @ 065777 ---
// [FROM-LST dmlmb.lst:2738] N_GEN 2640 КОМАНДА 00 000 0000  ЗКМЛ4Г ЗП    ЗТРАЗМ
// [FROM-LST dmlmb.lst:2739] N_GEN 2641 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: +ДИСП70/ЗТРАЗМ=000460 +extra 00000
// [dmlmb.be:2566] ПЕРЕХОД К БУДИЛС (В ДИСП70)
// [dmlmb.be:2569] ЗКМЛ4Г – УСТАНОВКА ЗНАЧЕНИЯ ТАЙМЕРА РАЗМЕТКИ (ЗТРАЗМ)
// [dmlmb.be:2570] И СБРОС ТРАЗМ/РЯР.
// [dmlmb.be:2571] ВХОД: СМ – ВЕЛИЧИНА УДЛИНЕНИЯ ЗОНЫ.
// [dmlmb.be:2573] СОХРАНИТЬ В ЗТРАЗМ (ЗАДАННЫЙ ТАЙМЕР)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000046000100000
    emit_word(W_1023, f);
    // --- WORD 1024 @ 066000 ---
// [FROM-LST dmlmb.lst:2740] N_GEN 2642 КОМАНДА 00 000 0000  ЗП    ТРАЗМ
// [FROM-LST dmlmb.lst:2741] N_GEN 2643 КОМАНДА 00 000 0000  ЗП    РЯР
// [N2] L: +ДИСП70/ТРАЗМ=000457 +extra 00000
// [N2] R: +ДИСП70/РЯР=000374 +extra 00000
// [dmlmb.be:2574] ОЧИСТИТЬ
// [dmlmb.be:2575] СБРОС ТЕКУЩЕГО СЧЁТЧИКА РАЗМЕТКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000045700000374
    emit_word(W_1024, f);
    // === SECTION: ЗКМЛ4Д ===
    // --- WORD 1025 @ 066001 ---
// [FROM-LST dmlmb.lst:2748] N_GEN 2648 КОМАНДА 00 24 00003  ЗКМЛ4Д УИА   ’3’
// [FROM-LST dmlmb.lst:2749] N_GEN 2649 КОМАНДА 00 042 0016  СЧИ   М16
// [dmlmb.be:2576] СБРОС РЯР (РАЗНОСТЬ ВРЕМЕНИ)
// [dmlmb.be:2578] зкмл4д – ЗАПУСК ДВИЖЕНИЯ МЛ (ДВИЖМЛ) ДЛЯ ЕС-5017.
// [dmlmb.be:2579] ЕСЛИ НЕ ЕС-5017, ПРОСТО ПЕРЕХОД К ЗКМ4Д.
// [dmlmb.be:2581] РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [PROVENANCE] lst-code PROVED  OBJECT 0240000300420016
    emit_word(W_1025, f);
    // --- WORD 1026 @ 066002 ---
// [FROM-LST dmlmb.lst:2750] N_GEN 2650 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// [FROM-LST dmlmb.lst:2751] N_GEN 2651 КОМАНДА 00 26  0000  ПО    ЗКМ4Д
// [N2] L: +КИТ/ЕС5017=072316 +extra 20000
// [N2] R: +ЕСМЛ/ЗКМ4Д=063363 +extra 00000
// [dmlmb.be:2582] ЕС5017?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112231602663363
    emit_word(W_1026, f);
    // --- WORD 1027 @ 066003 ---
// [FROM-LST dmlmb.lst:2752] N_GEN 2652 КОМАНДА 00 010 0162  СЧ    Е1
// [FROM-LST dmlmb.lst:2753] N_GEN 2653 КОМАНДА 00 30  0000  ПБ    ДВИЖМЛ
// [N2] R: +ВЗУ/ДВИЖМЛ=007222 +extra 00000
// [dmlmb.be:2584] ЕСЛИ ДА – СПЕЦИАЛЬНЫЙ ВХОД (ЕСМЛ)
// [dmlmb.be:2585] ИНАЧЕ КОД 1 (ДВИЖЕНИЕ МЛ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016203007222
    emit_word(W_1027, f);
    // === SECTION: СМЕ1 ===
    // --- WORD 1028 @ 066004 ---
// [FROM-LST dmlmb.lst:2759] N_GEN 2659 КОМАНДА 00 24 02003  СМЕ1   УИА   1027
// [FROM-LST dmlmb.lst:2760] N_GEN 2660 КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
// [N2] R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:2586] ПЕРЕХОД К ДВИЖМЛ (ВЗУ)
// [dmlmb.be:2589] СМЕ1 – ПЕРЕКЛЮЧЕНИЕ ШЗЗОБМ И ПЕРЕХОД К ВХОДМЛ.
// [dmlmb.be:2590] ИСПОЛЬЗУЕТСЯ ДЛЯ ПОВТОРНОГО ВХОДА В ОБРАБОТКУ МЛ.
// [dmlmb.be:2592] БЛОКИРОВКА ПРЕРЫВАНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300103764
    emit_word(W_1028, f);
    // --- WORD 1029 @ 066005 ---
// [FROM-LST dmlmb.lst:2761] N_GEN 2661 КОМАНДА 00 012 0162  НТЖ   Е1
// [FROM-LST dmlmb.lst:2762] N_GEN 2662 КОМАНДА 00 000 0000  ЗП    ШЗЗОБМ
// [N2] R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// [dmlmb.be:2593] ЗАГРУЗИТЬ ШКАЛУ ЗАДЕРЖКИ ОБМЕНА МЛ
// [dmlmb.be:2594] СБРОСИТЬ БИТ 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016200003764
    emit_word(W_1029, f);
    // --- WORD 1030 @ 066006 ---
// [FROM-LST dmlmb.lst:2763] N_GEN 2663 КОМАНДА 00 30  0000  ПБ    ВХОДМЛ
// [N2] L: +ВЗУ/ВХОДМЛ=005610 +extra 00000
// [dmlmb.be:2595] ОБНОВИТЬ
// [dmlmb.be:2596] ПЕРЕХОД К ВХОДМЛ
// [dmlmb.be:2599] фи5/фи56 – ФОРМИРОВАНИЕ КУСА ДЛЯ ОБМЕНА С МБ/МЛ.
// [dmlmb.be:2600] ВХОД: М6 – АДРЕС БУФЕРА, М15 – АДРЕС ИПЗ ЗАДАЧИ.
// [dmlmb.be:2601] ИСПОЛЬЗУЕТ: ТОБ+2 – ТАБЛИЦА ОБМЕНА.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300561002200000
    emit_word(W_1030, f);
    // === SECTION: ФИ5 ===
    // --- WORD 1031 @ 066007 ---
// [FROM-LST dmlmb.lst:2771] N_GEN 2670 КОМАНДА 00 22 00000  ФИ5    МОДА
// [FROM-LST dmlmb.lst:2772] N_GEN 2671 КОМАНДА 16 31 66157  ПВ    ФФ(М16)
// [dmlmb.be:2603] СБРОС МОДИФИКАЦИИ
// [PROVENANCE] lst-code PROVED  OBJECT 0220000073166157
    emit_word(W_1031, f);
    // === SECTION: ФИ56 ===
    // --- WORD 1032 @ 066010 ---
// [FROM-LST dmlmb.lst:2773] N_GEN 2672 КОМАНДА 00 24 02002  ФИ56   УИА   ’2002’
// [FROM-LST dmlmb.lst:2774] N_GEN 2673 КОМАНДА 06 010 0000  СЧ    ТБД-1(М6)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2604] ВЫЗОВ фф (ПОДГОТОВКА КУСА)
// [dmlmb.be:2605] РЕЖИМ БЕЗ ПРИПИСКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200230103777
    emit_word(W_1032, f);
    // --- WORD 1033 @ 066011 ---
// [FROM-LST dmlmb.lst:2775] N_GEN 2674 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST dmlmb.lst:2776] N_GEN 2675 КОМАНДА 00 020 0000  СБР   ТОБ+2
// [N2] R: +ДИСП70/ТОБ=001133 +literal 00002 +extra 00000
// [dmlmb.be:2606] ЗАГРУЗИТЬ ПОСЛЕДНЕЕ СЛОВО БУФЕРА
// [dmlmb.be:2607] ВОССТАНОВИТЬ РЕЖИМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000300201135
    emit_word(W_1033, f);
    // --- WORD 1034 @ 066012 ---
// [FROM-LST dmlmb.lst:2777] N_GEN 2676 КОМАНДА 00 036 0126  СДА   64+22
// [FROM-LST dmlmb.lst:2778] N_GEN 2677 КОМАНДА 00 30  0000  ПБ    ФЗОКМ1
// [N2] R: +ВЗУ/ФЗОКМ1=006302 +extra 00000
// [dmlmb.be:2608] СБРОСИТЬ БИТЫ ПО МАСКЕ ТОБ+2
// [dmlmb.be:2609] СДВИГ ВПРАВО НА 22 (ВЫДЕЛИТЬ ПОЛЕ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036012603006302
    emit_word(W_1034, f);
    // === SECTION: ФФФ ===
    // --- WORD 1035 @ 066013 ---
// [FROM-LST dmlmb.lst:2779] N_GEN 2678 КОМАНДА 15 010 0043 ФФФ СЧ 35(М15)
// [FROM-LST dmlmb.lst:2780] N_GEN 2679 КОМАНДА 00 011 0000  И     Е16П32
// [N2] R: +ДИСП70/Е16П32=000512 +extra 10000
// [dmlmb.be:2610] ПЕРЕХОД К фзокм1 (ЗАНЗАК – ФОРМИР. ЗАКАЗА)
// [dmlmb.be:2611] ЗАГРУЗИТЬ СЧЁТЧИК ОБРАЩЕНИЙ К МБ (35-Е СЛОВО)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410004300110512
    emit_word(W_1035, f);
    // --- WORD 1036 @ 066014 ---
// [FROM-LST dmlmb.lst:2781] N_GEN 2680 КОМАНДА 00 012 0000  НТЖ   Е16П32
// [FROM-LST dmlmb.lst:2782] N_GEN 2681 КОМАНДА 00 26 66016  ПО    СЧМБПР
// [N2] L: +ДИСП70/Е16П32=000512 +extra 20000
// [dmlmb.be:2612] ВЫДЕЛИТЬ БИТЫ 16-32
// [dmlmb.be:2613] ИНВЕРТИРОВАТЬ (ПРОВЕРИТЬ ПЕРЕПОЛНЕНИЕ?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051202666016
    emit_word(W_1036, f);
    // --- WORD 1037 @ 066015 ---
// [FROM-LST dmlmb.lst:2783] N_GEN 2682 КОМАНДА 15 010 0043  СЧ    35(М15)
// [FROM-LST dmlmb.lst:2784] N_GEN 2683 КОМАНДА 00 30 66021  ПБ    СЧМБ
// [dmlmb.be:2614] ЕСЛИ 0 – К счмбпр (ПРЕВЫШЕН ЛИМИТ)
// [dmlmb.be:2615] ИНАЧЕ ПРОСТО УВЕЛИЧИТЬ СЧЁТЧИК
// [PROVENANCE] lst-code PROVED  OBJECT 6410004303066021
    emit_word(W_1037, f);
    // === SECTION: СЧМБПР ===
    // --- WORD 1038 @ 066016 ---
// [FROM-LST dmlmb.lst:2785] N_GEN 2684 КОМАНДА 15 010 0053 СЧМБПР СЧ 43(М15)
// [FROM-LST dmlmb.lst:2786] N_GEN 2685 КОМАНДА 00 013 0105  СЛЦ   Е46
// [dmlmb.be:2616] ПЕРЕХОД К счмб
// [dmlmb.be:2617] ПРЕВЫШЕН ЛИМИТ: ЗАГРУЗИТЬ 43-Е СЛОВО (ПОТЕРИ)
// [PROVENANCE] lst-code PROVED  OBJECT 6410005300130105
    emit_word(W_1038, f);
    // --- WORD 1039 @ 066017 ---
// [FROM-LST dmlmb.lst:2787] N_GEN 2686 КОМАНДА 00 26 66022  ПО    ФТК
// [FROM-LST dmlmb.lst:2788] N_GEN 2687 КОМАНДА 15 000 0053  ЗП    43(М15)
// [dmlmb.be:2618] УВЕЛИЧИТЬ СЧЁТЧИК ПОТЕРЬ НА 1 (E46)
// [dmlmb.be:2619] ЕСЛИ ПЕРЕПОЛНЕНИЕ – К ФТК
// [PROVENANCE] lst-code PROVED  OBJECT 0266602264000053
    emit_word(W_1039, f);
    // --- WORD 1040 @ 066020 ---
// [FROM-LST dmlmb.lst:2789] N_GEN 2688 КОМАНДА 15 010 0043  СЧ    35(М15)
// [FROM-LST dmlmb.lst:2790] N_GEN 2689 КОМАНДА 00 012 0000  НТЖ   Е16П32
// [N2] R: +ДИСП70/Е16П32=000512 +extra 20000
// [dmlmb.be:2620] ОБНОВИТЬ СЧЁТЧИК ПОТЕРЬ
// [dmlmb.be:2621] СНОВА ЗАГРУЗИТЬ СЧЁТЧИК ОБРАЩЕНИЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410004300120512
    emit_word(W_1040, f);
    // === SECTION: СЧМБ ===
    // --- WORD 1041 @ 066021 ---
// [FROM-LST dmlmb.lst:2791] N_GEN 2690 КОМАНДА 00 013 0143  СЧМБ   СЛЦ   Е16
// [FROM-LST dmlmb.lst:2792] N_GEN 2691 КОМАНДА 15 000 0043  ЗП    35(М15)
// [dmlmb.be:2622] СБРОСИТЬ ЕГО (ОБНУЛИТЬ)
// [dmlmb.be:2623] УВЕЛИЧИТЬ СЧЁТЧИК ОБРАЩЕНИЙ НА 1
// [PROVENANCE] lst-code PROVED  OBJECT 0013014364000043
    emit_word(W_1041, f);
    // === SECTION: ФТК ===
    // --- WORD 1042 @ 066022 ---
// [FROM-LST dmlmb.lst:2793] N_GEN 2692 КОМАНДА 06 24 00000  ФТК    УИА   (М6)
// [FROM-LST dmlmb.lst:2794] N_GEN 2693 КОМАНДА 00 24 02003  УИА   ’2003’
// [dmlmb.be:2624] СОХРАНИТЬ
// [dmlmb.be:2625] СБРОС М6
// [PROVENANCE] lst-code PROVED  OBJECT 3240000002402003
    emit_word(W_1042, f);
    // --- WORD 1043 @ 066023 ---
// [FROM-LST dmlmb.lst:2795] N_GEN 2694 КОМАНДА 15 010 0051  СЧ    41(М15)
// [FROM-LST dmlmb.lst:2796] N_GEN 2695 КОМАНДА 00 036 0120  СДА   64+16
// [dmlmb.be:2626] БЛОКИРОВКА ПРЕРЫВАНИЙ
// [dmlmb.be:2627] ЗАГРУЗИТЬ 41-Е СЛОВО ИПЗ (ФЛАГИ)
// [PROVENANCE] lst-code PROVED  OBJECT 6410005100360120
    emit_word(W_1043, f);
    // === SECTION: ФТБ1 ===
    // --- WORD 1044 @ 066024 ---
// [FROM-LST dmlmb.lst:2797] N_GEN 2696 КОМАНДА 00 011 0000  ФТБ1   И     Е15П1
// [FROM-LST dmlmb.lst:2798] N_GEN 2697 КОМАНДА 00 040 0010  УИ    М10
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [dmlmb.be:2628] СДВИГ ВПРАВО НА 16
// [dmlmb.be:2629] ВЫДЕЛИТЬ МЛАДШИЕ 15 БИТ (АДРЕС?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016600400010
    emit_word(W_1044, f);
    // --- WORD 1045 @ 066025 ---
// [FROM-LST dmlmb.lst:2799] N_GEN 2698 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST dmlmb.lst:2800] N_GEN 2699 КОМАНДА 00 27 66113  ПЕ    ФТБ
// [dmlmb.be:2630] М10 = ВЫДЕЛЕННОЕ ЗНАЧЕНИЕ
// [dmlmb.be:2631] РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [PROVENANCE] lst-code PROVED  OBJECT 0240000302766113
    emit_word(W_1045, f);
    // --- WORD 1046 @ 066026 ---
// [FROM-LST dmlmb.lst:2801] N_GEN 2700 КОМАНДА 06 044 0010  УИИ   М10(М6)
// [dmlmb.be:2632] ЕСЛИ НЕ 0 – К ФТБ
// [dmlmb.be:2633] ИНАЧЕ М10 = М6 (ТЕКУЩИЙ АДРЕС БУФЕРА)
// [PROVENANCE] lst-code PROVED  OBJECT 3044001002200000
    emit_word(W_1046, f);
    // === SECTION: ФТА ===
    // --- WORD 1047 @ 066027 ---
// [FROM-LST dmlmb.lst:2803] N_GEN 2701 КОМАНДА 15 010 0052 ФТА СЧ 42(М15)
// [FROM-LST dmlmb.lst:2804] N_GEN 2702 КОМАНДА 00 011 0112  И     Е41
// [dmlmb.be:2634] ПРОВЕРИТЬ ИСЧЕРПАНИЕ РЕСУРСА ТРАКТОВ (42-Е СЛОВО)
// [PROVENANCE] lst-code PROVED  OBJECT 6410005200110112
    emit_word(W_1047, f);
    // --- WORD 1048 @ 066030 ---
// [FROM-LST dmlmb.lst:2805] N_GEN 2703 КОМАНДА 00 27 66071  ПЕ    ФТН1
// [FROM-LST dmlmb.lst:2806] N_GEN 2704 КОМАНДА 00 010 0000  СЧ    ИНФМБ
// [N2] R: +ДИСП70/ИНФМБ=000613 +extra 00000
// [dmlmb.be:2635] БИТ 41 (ФЛАГ ИСЧЕРПАНИЯ)
// [dmlmb.be:2636] ЕСЛИ ИСЧЕРПАН – К ФТН1 (ФТН)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276607100100613
    emit_word(W_1048, f);
    // --- WORD 1049 @ 066031 ---
// [FROM-LST dmlmb.lst:2807] N_GEN 2705 КОМАНДА 00 011 0113  И     Е40
// [FROM-LST dmlmb.lst:2808] N_GEN 2706 КОМАНДА 00 26 66034  ПО    УЖЕЗП
// [dmlmb.be:2637] ПРОВЕРИТЬ БИТ 40 (УЖЕ ЗАПРОС НА ЗАПИСЬ?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011011302666034
    emit_word(W_1049, f);
    // --- WORD 1050 @ 066032 ---
// [FROM-LST dmlmb.lst:2811] N_GEN 2707 КОМАНДА 00 012 0000  НТЖ   ИНФМБ
// [FROM-LST dmlmb.lst:2812] N_GEN 2708 КОМАНДА 00 011 0000  И     Е47П1
// [N2] L: +ДИСП70/ИНФМБ=000613 +extra 20000
// [N2] R: +ДИСП70/Е47П1=003053 +extra 10000
// [dmlmb.be:2639] ЕСЛИ НЕТ – К УЖЕЗП
// [dmlmb.be:2640] СБРОСИТЬ БИТ 40 В ИНФМБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012061300113053
    emit_word(W_1050, f);
    // --- WORD 1051 @ 066033 ---
// [FROM-LST dmlmb.lst:2813] N_GEN 2709 КОМАНДА 00 000 0000  ЗП    ИНФМБ
// [N2] L: +ДИСП70/ИНФМБ=000613 +extra 00000
// [dmlmb.be:2641] ВЫДЕЛИТЬ РАЗРЕШЁННЫЕ БИТЫ
// [dmlmb.be:2642] ОБНОВИТЬ (СНЯТЬ ЗАПРОС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061302200000
    emit_word(W_1051, f);
    // === SECTION: УЖЕЗП ===
    // --- WORD 1052 @ 066034 ---
// [FROM-LST dmlmb.lst:2815] N_GEN 2710 КОМАНДА 01 24 00001  УЖЕЗП  УИА   1(М1)
// [FROM-LST dmlmb.lst:2816] N_GEN 2711 КОМАНДА 04 24 77762  УИА   -14(М4)
// [dmlmb.be:2643] М1 = 1 (НАЧАЛЬНЫЙ НОМЕР ЛИСТА)
// [PROVENANCE] lst-code PROVED  OBJECT 0640000122477762
    emit_word(W_1052, f);
    // --- WORD 1053 @ 066035 ---
// [FROM-LST dmlmb.lst:2817] N_GEN 2712 КОМАНДА 00 24 02003  УИА   ’2003’
// [dmlmb.be:2644] М4 = -14 (СЧЁТЧИК ЦИКЛА ПО 15 ЛИСТАМ)
// [dmlmb.be:2645] БЛОКИРОВКА ПРЕРЫВАНИЙ
// [PROVENANCE] lst-code PROVED  OBJECT 0240200302200000
    emit_word(W_1053, f);
    // === SECTION: ТВО ===
    // --- WORD 1054 @ 066036 ---
// [FROM-LST dmlmb.lst:2819] N_GEN 2713 КОМАНДА 01 010 0000 ТВО СЧ ТЗФСТР(М1)
// [FROM-LST dmlmb.lst:2820] N_GEN 2714 КОМАНДА 00 011 0000  И     Е48П17
// [N2] L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [N2] R: +КАЧКА/Е48П17=072050 +extra 10000
// [dmlmb.be:2646] ЗАГРУЗИТЬ ТАБЛИЦУ ЗАНЯТОСТИ ФИЗ. СТРАНИЦ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410103001112050
    emit_word(W_1054, f);
    // --- WORD 1055 @ 066037 ---
// [FROM-LST dmlmb.lst:2821] N_GEN 2715 КОМАНДА 00 012 0000  НТЖ   Е48П17
// [FROM-LST dmlmb.lst:2822] N_GEN 2716 КОМАНДА 00 27 66057  ПЕ    ВОП
// [N2] L: +КАЧКА/Е48П17=072050 +extra 20000
// [dmlmb.be:2647] ВЫДЕЛИТЬ БИТЫ 48-17 (ЗАНЯТЫЕ ЛИСТЫ)
// [dmlmb.be:2648] ИНВЕРТИРОВАТЬ (ПРОВЕРИТЬ СВОБОДНЫЕ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112205002766057
    emit_word(W_1055, f);
    // --- WORD 1056 @ 066040 ---
// [FROM-LST dmlmb.lst:2823] N_GEN 2717 КОМАНДА 01 25 00001  СЛИА  1(М1)
// [FROM-LST dmlmb.lst:2824] N_GEN 2718 КОМАНДА 04 37 66036  ЦИКЛ  ТВО(М4)
// [dmlmb.be:2649] ЕСЛИ ЕСТЬ СВОБОДНЫЕ – К ВОП (ТР. В ОП.)
// [dmlmb.be:2650] СЛЕДУЮЩИЙ ЛИСТ
// [PROVENANCE] lst-code PROVED  OBJECT 0650000123766036
    emit_word(W_1056, f);
    // --- WORD 1057 @ 066041 ---
// [FROM-LST dmlmb.lst:2825] N_GEN 2719 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST dmlmb.lst:2826] N_GEN 2720 КОМАНДА 00 010 0000  СЧ    ТМБ
// [N2] R: +ДИСП70/ТМБ=001130 +extra 00000
// [dmlmb.be:2651] ПОВТОРИТЬ ДО 15
// [dmlmb.be:2652] РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000300101130
    emit_word(W_1057, f);
    // --- WORD 1058 @ 066042 ---
// [FROM-LST dmlmb.lst:2827] N_GEN 2721 КОМАНДА 00 005 0000  ВЧ    П12
// [FROM-LST dmlmb.lst:2828] N_GEN 2722 КОМАНДА 00 27 66072  ПЕ    ФТ4
// [N2] L: +ДИСП70/П12=000547 +extra 50000
// [dmlmb.be:2653] ПРОВЕРИТЬ ТАЙМЕР МБ
// [dmlmb.be:2654] СРАВНИТЬ С 12 (ДЛИТЕЛЬНОСТЬ ОЖИДАНИЯ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0005054702766072
    emit_word(W_1058, f);
    // --- WORD 1059 @ 066043 ---
// [FROM-LST dmlmb.lst:2829] N_GEN 2723 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// [FROM-LST dmlmb.lst:2830] N_GEN 2724 КОМАНДА 00 011 0113  И     Е40
// [N2] L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// [dmlmb.be:2655] ЕСЛИ ИСТЁК – К ФТ4 (ПОИСК ДРУГОГО ТРАКТА)
// [dmlmb.be:2656] ПРОВЕРИТЬ РАЗРЕШЕНИЕ ОТБРАКОВКИ ТРАКТОВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010204000110113
    emit_word(W_1059, f);
    // --- WORD 1060 @ 066044 ---
// [FROM-LST dmlmb.lst:2831] N_GEN 2725 КОМАНДА 00 26 66052  ПО    ВЫБОРТ
// [FROM-LST dmlmb.lst:2832] N_GEN 2726 КОМАНДА 01 24 00020  УИА   16(М1)
// [dmlmb.be:2657] БИТ 40 (ЕСЛИ 1 – РАЗРЕШЕНО)
// [dmlmb.be:2658] ЕСЛИ НЕТ – К ВЫБОРТ (ВЫБОР ТРАКТА)
// [PROVENANCE] lst-code PROVED  OBJECT 0266605206400020
    emit_word(W_1060, f);
    // --- WORD 1061 @ 066045 ---
// [FROM-LST dmlmb.lst:2833] N_GEN 2727 КОМАНДА 00 010 0000  СЧ    ГРАНЬБ
// [FROM-LST dmlmb.lst:2834] N_GEN 2728 КОМАНДА 00 005 0156  ВЧ    Е5
// [N2] L: +ДИСП70/ГРАНЬБ=003232 +extra 00000
// [dmlmb.be:2659] ИНАЧЕ М1 = 16 (НАЧАЛЬНЫЙ НОМЕР ТРАКТА МБ)
// [dmlmb.be:2660] ЗАГРУЗИТЬ ГРАНИЦУ БАРАБАНА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010323200050156
    emit_word(W_1061, f);
    // --- WORD 1062 @ 066046 ---
// [FROM-LST dmlmb.lst:2835] N_GEN 2729 КОМАНДА 00 006 0000  ВЧОБ
// [FROM-LST dmlmb.lst:2836] N_GEN 2730 КОМАНДА 00 040 0004  УИ    М4
// [dmlmb.be:2661] ВЫЧЕСТЬ 5
// [dmlmb.be:2662] ИНВЕРСИЯ
// [PROVENANCE] lst-code PROVED  OBJECT 0006000000400004
    emit_word(W_1062, f);
    // === SECTION: ПТ ===
    // --- WORD 1063 @ 066047 ---
// [FROM-LST dmlmb.lst:2837] N_GEN 2731 КОМАНДА 01 010 0000 ПТ СЧ ШЗНМБО(М1)
// [FROM-LST dmlmb.lst:2838] N_GEN 2732 КОМАНДА 00 011 0000  И     Е48П17
// [N2] L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// [N2] R: +КАЧКА/Е48П17=072050 +extra 10000
// [dmlmb.be:2663] М4 = ЧИСЛО ТРАКТОВ МБ
// [dmlmb.be:2664] ЗАГРУЗИТЬ ШКАЛУ ЗАНЯТОСТИ МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410105001112050
    emit_word(W_1063, f);
    // --- WORD 1064 @ 066050 ---
// [FROM-LST dmlmb.lst:2839] N_GEN 2733 КОМАНДА 00 27 66107  ПЕ    ФТ3
// [FROM-LST dmlmb.lst:2840] N_GEN 2734 КОМАНДА 01 25 00001  СЛИА  1(М1)
// [dmlmb.be:2665] ВЫДЕЛИТЬ БИТЫ ЗАНЯТЫХ ТРАКТОВ
// [dmlmb.be:2666] ЕСЛИ НЕ ПУСТО – К ФТ3 (ВЫБОР СВОБОДНОГО)
// [PROVENANCE] lst-code PROVED  OBJECT 0276610706500001
    emit_word(W_1064, f);
    // --- WORD 1065 @ 066051 ---
// [FROM-LST dmlmb.lst:2841] N_GEN 2735 КОМАНДА 04 37 66047  ЦИКЛ  ПТ(М4)
// [dmlmb.be:2667] СЛЕДУЮЩИЙ ТРАКТ
// [dmlmb.be:2668] ПОВТОРИТЬ ДЛЯ ВСЕХ ТРАКТОВ
// [PROVENANCE] lst-code PROVED  OBJECT 2376604702200000
    emit_word(W_1065, f);
    // === SECTION: ВЫБОРТ ===
    // --- WORD 1066 @ 066052 ---
// [FROM-LST dmlmb.lst:2843] N_GEN 2736 КОМАНДА 01 24 00000  ВЫБОРТ УИА   (М1)
// [FROM-LST dmlmb.lst:2844] N_GEN 2737 КОМАНДА 04 24 77761  УИА   -15(М4)
// [dmlmb.be:2669] СБРОС М1
// [PROVENANCE] lst-code PROVED  OBJECT 0640000022477761
    emit_word(W_1066, f);
    // --- WORD 1067 @ 066053 ---
// [FROM-LST dmlmb.lst:2845] N_GEN 2738 КОМАНДА 00 010 0000  СЧ    ИНФМБ
// [FROM-LST dmlmb.lst:2846] N_GEN 2739 КОМАНДА 00 011 0162  И     Е1
// [N2] L: +ДИСП70/ИНФМБ=000613 +extra 00000
// [dmlmb.be:2670] М4 = -15 (ДЛЯ ПОИСКА С СЕРЕДИНЫ)
// [dmlmb.be:2671] ПРОВЕРИТЬ БИТ 1 (НАПРАВЛЕНИЕ ПОИСКА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010061300110162
    emit_word(W_1067, f);
    // --- WORD 1068 @ 066054 ---
// [FROM-LST dmlmb.lst:2847] N_GEN 2740 КОМАНДА 00 040 0003  УИ    М3
// [FROM-LST dmlmb.lst:2848] N_GEN 2741 КОМАНДА 00 26 66073  ПО    ФТ2
// [dmlmb.be:2673] М3 = ПРИЗНАК НАПРАВЛЕНИЯ
// [PROVENANCE] lst-code PROVED  OBJECT 0040000302666073
    emit_word(W_1068, f);
    // --- WORD 1069 @ 066055 ---
// [FROM-LST dmlmb.lst:2849] N_GEN 2742 КОМАНДА 01 24 00010  УИА   8(М1)
// [FROM-LST dmlmb.lst:2850] N_GEN 2743 КОМАНДА 04 24 77771  УИА   -7(М4)
// [dmlmb.be:2674] ЕСЛИ 0 – ПОИСК С 0
// [dmlmb.be:2675] ИНАЧЕ НАЧАТЬ С 8-ГО ТРАКТА
// [PROVENANCE] lst-code PROVED  OBJECT 0640001022477771
    emit_word(W_1069, f);
    // --- WORD 1070 @ 066056 ---
// [FROM-LST dmlmb.lst:2851] N_GEN 2744 КОМАНДА 00 30 66073  ПБ    ФТ2
// [dmlmb.be:2676] М4 = -7 (ДЛЯ ВЕРХНЕЙ ПОЛОВИНЫ)
// [dmlmb.be:2677] ПЕРЕХОД К ФТ2 (ПОИСК СВОБОДНОГО ТРАКТА)
// [PROVENANCE] lst-code PROVED  OBJECT 0306607302200000
    emit_word(W_1070, f);
    // === SECTION: ВОП ===
    // --- WORD 1071 @ 066057 ---
// [FROM-LST dmlmb.lst:2853] N_GEN 2745 КОМАНДА 00 023 0000  ВОП    НЕД   Е15П1
// [FROM-LST dmlmb.lst:2854] N_GEN 2746 КОМАНДА 00 040 0004  УИ    М4
// [N2] L: +ДИСП70/Е15П1=000166 +extra 30000
// [dmlmb.be:2678] НАЙДЕН СВОБОДНЫЙ ЛИСТ: НАЙТИ НОМЕР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023016600400004
    emit_word(W_1071, f);
    // --- WORD 1072 @ 066060 ---
// [FROM-LST dmlmb.lst:2855] N_GEN 2747 КОМАНДА 04 010 0103  СЧ    Е48(М4)
// [FROM-LST dmlmb.lst:2856] N_GEN 2748 КОМАНДА 01 015 0000  ИЛИ   ТЗФСТР(М1)
// [N2] R: +ДИСП70/ТЗФСТР=001030 +extra 50000
// [dmlmb.be:2679] М4 = НОМЕР СВОБОДНОГО ЛИСТА
// [dmlmb.be:2680] МАСКА ЛИСТА
// [PROVENANCE] lst-reloc TESTED  OBJECT 2010010304151030
    emit_word(W_1072, f);
    // --- WORD 1073 @ 066061 ---
// [FROM-LST dmlmb.lst:2857] N_GEN 2749 КОМАНДА 01 000 0000  ЗП    ТЗФСТР(М1)
// [FROM-LST dmlmb.lst:2858] N_GEN 2750 КОМАНДА 00 010 0000  СЧ    ФКУСМБ
// [N2] L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [N2] R: +ДИСП70/ФКУСМБ=000621 +extra 00000
// [dmlmb.be:2681] ЗАНЯТЬ ЛИСТ В ТЗФСТР
// [dmlmb.be:2682] ОБНОВИТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400103000100621
    emit_word(W_1073, f);
    // --- WORD 1074 @ 066062 ---
// [FROM-LST dmlmb.lst:2859] N_GEN 2751 КОМАНДА 00 015 0137  ИЛИ   Е20
// [FROM-LST dmlmb.lst:2860] N_GEN 2752 КОМАНДА 00 000 0000  ЗП    ФКУСМБ
// [N2] R: +ДИСП70/ФКУСМБ=000621 +extra 00000
// [dmlmb.be:2683] ЗАГРУЗИТЬ КУС МБ
// [dmlmb.be:2684] УСТАНОВИТЬ БИТ 20 (ПРИЗНАК ТР. В ОП.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015013700000621
    emit_word(W_1074, f);
    // --- WORD 1075 @ 066063 ---
// [FROM-LST dmlmb.lst:2861] N_GEN 2753 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST dmlmb.lst:2862] N_GEN 2754 КОМАНДА 00 036 0073  СДА   64-5
// [dmlmb.be:2685] СОХРАНИТЬ
// [dmlmb.be:2686] ВЗЯТЬ НОМЕР ЛИСТА
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100360073
    emit_word(W_1075, f);
    // --- WORD 1076 @ 066064 ---
// [FROM-LST dmlmb.lst:2863] N_GEN 2755 КОМАНДА 00 040 0006  УИ    М6
// [FROM-LST dmlmb.lst:2864] N_GEN 2756 КОМАНДА 04 045 0006  СЛИ   М6(М4)
// [dmlmb.be:2687] СДВИГ ВЛЕВО НА 5 (ПОДГОТОВКА АДРЕСА)
// [dmlmb.be:2688] М6 = АДРЕС БУФЕРА
// [PROVENANCE] lst-code PROVED  OBJECT 0040000620450006
    emit_word(W_1076, f);
    // --- WORD 1077 @ 066065 ---
// [FROM-LST dmlmb.lst:2865] N_GEN 2757 КОМАНДА 06 25 76001  СЛИА  -1023(М6)
// [FROM-LST dmlmb.lst:2866] N_GEN 2758 КОМАНДА 15 010 0052  СЧ    42(М15)
// [dmlmb.be:2689] ДОБАВИТЬ СМЕЩЕНИЕ (ЛИСТ+АБЗАЦ)
// [dmlmb.be:2690] М6 = АДРЕС НАЧАЛА БУФЕРА
// [PROVENANCE] lst-code PROVED  OBJECT 3257600164100052
    emit_word(W_1077, f);
    // --- WORD 1078 @ 066066 ---
// [FROM-LST dmlmb.lst:2867] N_GEN 2759 КОМАНДА 00 036 0120  СДА   64+16
// [FROM-LST dmlmb.lst:2868] N_GEN 2760 КОМАНДА 00 011 0000  И     Е15П1
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [dmlmb.be:2691] ЗАГРУЗИТЬ 42-Е СЛОВО ИПЗ (ФЛАГИ ЗАЩИТЫ)
// [dmlmb.be:2692] ВЫДЕЛИТЬ ПОЛЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036012000110166
    emit_word(W_1078, f);
    // --- WORD 1079 @ 066067 ---
// [FROM-LST dmlmb.lst:2869] N_GEN 2761 КОМАНДА 00 040 0010  УИ    М10
// [FROM-LST dmlmb.lst:2870] N_GEN 2762 КОМАНДА 16 24  0000  УИА   ФТЗИ(М16)
// [N2] R: +ХЛАМ/ФТЗИ=067424 +extra 00000
// [dmlmb.be:2693] ОСТАВИТЬ МЛАДШИЕ 15 БИТ (АДРЕС?)
// [dmlmb.be:2694] М10 = ЗНАЧЕНИЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001072467424
    emit_word(W_1079, f);
    // --- WORD 1080 @ 066070 ---
// [FROM-LST dmlmb.lst:2871] N_GEN 2763 КОМАНДА 00 30 66135  ПБ    Ш
// [dmlmb.be:2695] АДРЕС ВОЗВРАТА = фтзи (В ХЛАМ)
// [dmlmb.be:2696] ПЕРЕХОД К Ш (ПОДГОТОВКА К ЗАПИСИ)
// [PROVENANCE] lst-code PROVED  OBJECT 0306613502200000
    emit_word(W_1080, f);
    // === SECTION: ФТН1 ===
    // --- WORD 1081 @ 066071 ---
// [FROM-LST dmlmb.lst:2873] N_GEN 2764 КОМАНДА 17 24 0000 ФТН1 УИА ФТН(М17)
// [FROM-LST dmlmb.lst:2876] N_GEN 2765 КОМАНДА 00 30  0000  ПБ    ФИ
// [N2] L: +ВЗУ/ФТН=005672 +extra 00000
// [N2] R: +ХЛАМ/ФИ=067425 +extra 00000
// [dmlmb.be:2697] ИСЧЕРПАН РЕСУРС: ПОДГОТОВИТЬ ВЫЗОВ ФТН
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640567203067425
    emit_word(W_1081, f);
    // === SECTION: ФТ4 ===
    // --- WORD 1082 @ 066072 ---
// [FROM-LST dmlmb.lst:2877] N_GEN 2766 КОМАНДА 01 24 00020  ФТ4    УИА   16(М1)
// [FROM-LST dmlmb.lst:2878] N_GEN 2767 КОМАНДА 04 24 77742  УИА   -30(М4)
// [dmlmb.be:2698] ПЕРЕХОД К ФИ (В ХЛАМ)
// [dmlmb.be:2699] М1 = 16 (НАЧАЛЬНЫЙ ТРАКТ МБ)
// [PROVENANCE] lst-code PROVED  OBJECT 0640002022477742
    emit_word(W_1082, f);
    // === SECTION: ФТ2 ===
    // --- WORD 1083 @ 066073 ---
// [FROM-LST dmlmb.lst:2879] N_GEN 2768 КОМАНДА 01 010 0000 ФТ2 СЧ ШЗНМБО(М1)
// [FROM-LST dmlmb.lst:2880] N_GEN 2769 КОМАНДА 00 011 0000  И     Е48П17
// [N2] L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// [N2] R: +КАЧКА/Е48П17=072050 +extra 10000
// [dmlmb.be:2700] М4 = -30 (ПОИСК ПО 31 ТРАКТУ)
// [dmlmb.be:2701] ПОИСК СВОБОДНОГО ТРАКТА МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410105001112050
    emit_word(W_1083, f);
    // --- WORD 1084 @ 066074 ---
// [FROM-LST dmlmb.lst:2881] N_GEN 2770 КОМАНДА 00 27 66107  ПЕ    ФТ3
// [FROM-LST dmlmb.lst:2882] N_GEN 2771 КОМАНДА 01 25 00001  СЛИА  1(М1)
// [dmlmb.be:2702] ПРОВЕРИТЬ ЗАНЯТОСТЬ
// [dmlmb.be:2703] ЕСЛИ ЗАНЯТ – ПРОПУСТИТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 0276610706500001
    emit_word(W_1084, f);
    // --- WORD 1085 @ 066075 ---
// [FROM-LST dmlmb.lst:2883] N_GEN 2772 КОМАНДА 04 37 66073  ЦИКЛ  ФТ2(М4)
// [FROM-LST dmlmb.lst:2884] N_GEN 2773 КОМАНДА 03 34 66072  ПИО   ФТ4(М3)
// [dmlmb.be:2704] СЛЕДУЮЩИЙ ТРАКТ
// [dmlmb.be:2705] ПОВТОРИТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 2376607317466072
    emit_word(W_1085, f);
    // --- WORD 1086 @ 066076 ---
// [FROM-LST dmlmb.lst:2885] N_GEN 2774 КОМАНДА 03 24 00000  УИА   (М3)
// [FROM-LST dmlmb.lst:2886] N_GEN 2775 КОМАНДА 01 24 00000  УИА   (М1)
// [dmlmb.be:2706] ЕСЛИ НЕ НАЙДЕН – К ФТ4 (ДРУГАЯ ПОЛОВИНА)
// [dmlmb.be:2707] ИНАЧЕ СБРОСИТЬ ПРИЗНАК ПОЛОВИНЫ
// [PROVENANCE] lst-code PROVED  OBJECT 1640000006400000
    emit_word(W_1086, f);
    // --- WORD 1087 @ 066077 ---
// [FROM-LST dmlmb.lst:2887] N_GEN 2776 КОМАНДА 04 24 77771  УИА   -7(М4)
// [FROM-LST dmlmb.lst:2888] N_GEN 2777 КОМАНДА 00 30 66073  ПБ    ФТ2
// [dmlmb.be:2708] СБРОС М1
// [dmlmb.be:2709] М4 = -7 (ПОИСК В НИЖНЕЙ ПОЛОВИНЕ)
// [PROVENANCE] lst-code PROVED  OBJECT 2247777103066073
    emit_word(W_1087, f);
    // === SECTION: ФТВ ===
    // --- WORD 1088 @ 066100 ---
// [FROM-LST dmlmb.lst:2889] N_GEN 2778 КОМАНДА 00 042 0006  ФТВ    СЧИ   М6
// [FROM-LST dmlmb.lst:2890] N_GEN 2779 КОМАНДА 00 24 02002  УИА   ’2002’
// [dmlmb.be:2710] ПРОДОЛЖИТЬ ПОИСК
// [dmlmb.be:2711] НАЧАЛО ЗАПИСИ В ТАБЛИЦУ ОБМЕНА
// [PROVENANCE] lst-code PROVED  OBJECT 0042000602402002
    emit_word(W_1088, f);
    // --- WORD 1089 @ 066101 ---
// [FROM-LST dmlmb.lst:2891] N_GEN 2780 КОМАНДА 10 015 0000  ИЛИ   ТБД-1(М10)
// [FROM-LST dmlmb.lst:2892] N_GEN 2781 КОМАНДА 10 000 0000  ЗП    ТБД-1(М10)
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2712] РЕЖИМ БЕЗ ПРИПИСКИ
// [dmlmb.be:2713] ДОБАВИТЬ К ПОСЛЕДНЕМУ СЛОВУ БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 4015377740003777
    emit_word(W_1089, f);
    // --- WORD 1090 @ 066102 ---
// [FROM-LST dmlmb.lst:2893] N_GEN 2782 КОМАНДА 00 24 02003  УИА   ’2003’
// [dmlmb.be:2714] ЗАПИСАТЬ
// [dmlmb.be:2715] ВОССТАНОВИТЬ РЕЖИМ
// [PROVENANCE] lst-code PROVED  OBJECT 0240200302200000
    emit_word(W_1090, f);
    // === SECTION: ФТВ1 ===
    // --- WORD 1091 @ 066103 ---
// [FROM-LST dmlmb.lst:2895] N_GEN 2783 КОМАНДА 00 042 0006  ФТВ1   СЧИ   М6
// [FROM-LST dmlmb.lst:2896] N_GEN 2784 КОМАНДА 00 036 0060  СДА   64-16
// [dmlmb.be:2716] ОБНОВИТЬ 42-Е СЛОВО ИПЗ (ФЛАГИ)
// [PROVENANCE] lst-code PROVED  OBJECT 0042000600360060
    emit_word(W_1091, f);
    // --- WORD 1092 @ 066104 ---
// [FROM-LST dmlmb.lst:2897] N_GEN 2785 КОМАНДА 15 012 0052  НТЖ   42(М15)
// [FROM-LST dmlmb.lst:2898] N_GEN 2786 КОМАНДА 00 011 0000  И     Е31П17
// [N2] R: +ДИСП70/Е31П17=003070 +extra 10000
// [dmlmb.be:2717] СДВИГ ВЛЕВО НА 16
// [dmlmb.be:2718] СБРОСИТЬ ПОЛЕ В 42-М СЛОВЕ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6412005200113070
    emit_word(W_1092, f);
    // --- WORD 1093 @ 066105 ---
// [FROM-LST dmlmb.lst:2899] N_GEN 2787 КОМАНДА 15 012 0052  НТЖ   42(М15)
// [FROM-LST dmlmb.lst:2900] N_GEN 2788 КОМАНДА 15 000 0052  ЗП    42(М15)
// [dmlmb.be:2719] ВЫДЕЛИТЬ РАЗРЕШЁННЫЕ БИТЫ
// [dmlmb.be:2720] ВОССТАНОВИТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 6412005264000052
    emit_word(W_1093, f);
    // --- WORD 1094 @ 066106 ---
// [FROM-LST dmlmb.lst:2901] N_GEN 2789 КОМАНДА 16 30 00000  ПБ    (М16)
// [dmlmb.be:2721] ОБНОВИТЬ 42-Е СЛОВО
// [dmlmb.be:2722] ВОЗВРАТ ПО АДРЕСУ В М16 (фтзи)
// [PROVENANCE] lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_1094, f);
    // === SECTION: ФТ3 ===
    // --- WORD 1095 @ 066107 ---
// [FROM-LST dmlmb.lst:2903] N_GEN 2790 КОМАНДА 00 023 0000  ФТ3    НЕД   Е18П1
// [FROM-LST dmlmb.lst:2904] N_GEN 2791 КОМАНДА 00 040 0003  УИ    М3
// [N2] L: +ДИСП70/Е18П1=000506 +extra 30000
// [dmlmb.be:2723] НАЙТИ СТАРШИЙ СВОБОДНЫЙ ТРАКТ (ИНВЕРСИЯ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023050600400003
    emit_word(W_1095, f);
    // --- WORD 1096 @ 066110 ---
// [FROM-LST dmlmb.lst:2905] N_GEN 2792 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST dmlmb.lst:2906] N_GEN 2793 КОМАНДА 00 036 0073  СДА   64-5
// [dmlmb.be:2724] М3 = НОМЕР СВОБОДНОГО ТРАКТА
// [dmlmb.be:2725] ВЗЯТЬ НОМЕР ЛИСТА
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100360073
    emit_word(W_1096, f);
    // --- WORD 1097 @ 066111 ---
// [FROM-LST dmlmb.lst:2907] N_GEN 2794 КОМАНДА 00 040 0006  УИ    М6
// [FROM-LST dmlmb.lst:2908] N_GEN 2795 КОМАНДА 03 045 0006  СЛИ   М6(М3)
// [dmlmb.be:2726] ПОДГОТОВИТЬ АДРЕС БУФЕРА
// [dmlmb.be:2727] М6 = БАЗОВЫЙ АДРЕС
// [PROVENANCE] lst-code PROVED  OBJECT 0040000614450006
    emit_word(W_1097, f);
    // --- WORD 1098 @ 066112 ---
// [FROM-LST dmlmb.lst:2909] N_GEN 2796 КОМАНДА 07 30 00000  ПБ    (М7)
// [dmlmb.be:2728] ДОБАВИТЬ НОМЕР СВОБОДНОГО ТРАКТА
// [dmlmb.be:2729] ВОЗВРАТ ПО АДРЕСУ В М7
// [PROVENANCE] lst-code PROVED  OBJECT 3700000002200000
    emit_word(W_1098, f);
    // === SECTION: ФТБ ===
    // --- WORD 1099 @ 066113 ---
// [FROM-LST dmlmb.lst:2911] N_GEN 2797 КОМАНДА 00 010 0000  ФТБ    СЧ    ФКУСМБ
// [FROM-LST dmlmb.lst:2912] N_GEN 2798 КОМАНДА 00 24 00002  УИА   ’2’
// [N2] L: +ДИСП70/ФКУСМБ=000621 +extra 00000
// [dmlmb.be:2730] ВАРИАНТ ФТБ: СРАВНЕНИЕ С ТБД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010062102400002
    emit_word(W_1099, f);
    // --- WORD 1100 @ 066114 ---
// [FROM-LST dmlmb.lst:2913] N_GEN 2799 КОМАНДА 10 012 0000  НТЖ   ТБД-1(М10)
// [FROM-LST dmlmb.lst:2914] N_GEN 2800 КОМАНДА 00 24 00003  УИА   ’3’
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 20000
// [dmlmb.be:2731] РЕЖИМ БЕЗ ПРИПИСКИ (ЗАПИСЬ)
// [dmlmb.be:2732] СРАВНИТЬ С ПОСЛЕДНИМ СЛОВОМ БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 4012377702400003
    emit_word(W_1100, f);
    // --- WORD 1101 @ 066115 ---
// [FROM-LST dmlmb.lst:2915] N_GEN 2801 КОМАНДА 10 044 0006  УИИ   М6(М10)
// [FROM-LST dmlmb.lst:2916] N_GEN 2802 КОМАНДА 00 011 0000  И     ТОПЛИС
// [N2] R: +КИТ/ТОПЛИС=072353 +extra 10000
// [dmlmb.be:2733] ВОССТАНОВИТЬ РЕЖИМ
// [dmlmb.be:2734] М6 = М10
// [PROVENANCE] lst-reloc TESTED  OBJECT 4044000601112353
    emit_word(W_1101, f);
    // --- WORD 1102 @ 066116 ---
// [FROM-LST dmlmb.lst:2917] N_GEN 2803 КОМАНДА 00 26 66146  ПО    ФТ1БЕ
// [FROM-LST dmlmb.lst:2918] N_GEN 2804 КОМАНДА 00 24 00002  УИА   ’2’
// [dmlmb.be:2735] ВЫДЕЛИТЬ МЛАДШИЕ 20 БИТ (НОМЕР ЛИСТА)
// [dmlmb.be:2736] К ФТ1БЕ
// [PROVENANCE] lst-code PROVED  OBJECT 0266614602400002
    emit_word(W_1102, f);
    // --- WORD 1103 @ 066117 ---
// [FROM-LST dmlmb.lst:2919] N_GEN 2805 КОМАНДА 10 010 0000  СЧ    ТБД-1(М10)
// [FROM-LST dmlmb.lst:2920] N_GEN 2806 КОМАНДА 00 24 00003  УИА   ’3’
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2737] ИНАЧЕ ЗАГРУЗИТЬ ПОСЛЕДНЕЕ СЛОВО БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 4010377702400003
    emit_word(W_1103, f);
    // --- WORD 1104 @ 066120 ---
// [FROM-LST dmlmb.lst:2921] N_GEN 2807 КОМАНДА 00 30 66024  ПБ    ФТБ1
// [dmlmb.be:2740] ПЕРЕХОД К ФТБ1 (ДОП. ОБРАБОТКА)
// [PROVENANCE] lst-code PROVED  OBJECT 0306602402200000
    emit_word(W_1104, f);
    // === SECTION: ФТ1 ===
    // --- WORD 1105 @ 066121 ---
// [FROM-LST dmlmb.lst:2923] N_GEN 2808 КОМАНДА 06 25 00001  ФТ1    СЛИА  1(М6)
// [FROM-LST dmlmb.lst:2924] N_GEN 2809 КОМАНДА 00 24 02003  УИА   ’2003’
// [dmlmb.be:2741] ПЕРЕХОД К СЛЕДУЮЩЕМУ СЛОВУ БУФЕРА
// [PROVENANCE] lst-code PROVED  OBJECT 3250000102402003
    emit_word(W_1105, f);
    // --- WORD 1106 @ 066122 ---
// [FROM-LST dmlmb.lst:2925] N_GEN 2810 КОМАНДА 17 24 00000  УИА   (М17)
// [FROM-LST dmlmb.lst:2926] N_GEN 2811 КОМАНДА 00 042 0001  СЧИ   М1
// [dmlmb.be:2742] ВОССТАНОВИТЬ РЕЖИМ
// [dmlmb.be:2743] СБРОС М17
// [PROVENANCE] lst-code PROVED  OBJECT 7640000000420001
    emit_word(W_1106, f);
    // --- WORD 1107 @ 066123 ---
// [FROM-LST dmlmb.lst:2927] N_GEN 2812 КОМАНДА 00 005 0000  ВЧ    ГРАНЬБ
// [FROM-LST dmlmb.lst:2928] N_GEN 2813 КОМАНДА 00 27 66125  ПЕ    ФТ1Б
// [N2] L: +ДИСП70/ГРАНЬБ=003232 +extra 50000
// [dmlmb.be:2744] ВЗЯТЬ НОМЕР ЛИСТА
// [dmlmb.be:2745] СРАВНИТЬ С ГРАНИЦЕЙ БАРАБАНА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0005323202766125
    emit_word(W_1107, f);
    // --- WORD 1108 @ 066124 ---
// [FROM-LST dmlmb.lst:2929] N_GEN 2814 КОМАНДА 17 24 00001  УИА   1(М17)
// [dmlmb.be:2746] ЕСЛИ БОЛЬШЕ – К ФТ1Б
// [dmlmb.be:2747] М17 = 1 (ПРИЗНАК ДЛЯ ТМБ)
// [PROVENANCE] lst-code PROVED  OBJECT 7640000102200000
    emit_word(W_1108, f);
    // === SECTION: ФТ1Б ===
    // --- WORD 1109 @ 066125 ---
// [FROM-LST dmlmb.lst:2931] N_GEN 2815 КОМАНДА 01 010 0000 ФТ1Б СЧ ШЗНМБО(М1)
// [FROM-LST dmlmb.lst:2932] N_GEN 2816 КОМАНДА 03 012 0103  НТЖ   Е48(М3)
// [N2] L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// [dmlmb.be:2748] ОТМЕТИТЬ ТРАКТ КАК ЗАНЯТЫЙ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410105014120103
    emit_word(W_1109, f);
    // --- WORD 1110 @ 066126 ---
// [FROM-LST dmlmb.lst:2933] N_GEN 2817 КОМАНДА 01 000 0000  ЗП    ШЗНМБО(М1)
// [FROM-LST dmlmb.lst:2934] N_GEN 2818 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [N2] L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [dmlmb.be:2749] СБРОСИТЬ БИТ СВОБОДНОГО ТРАКТА
// [dmlmb.be:2750] ОБНОВИТЬ ШКАЛУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400105000100163
    emit_word(W_1110, f);
    // --- WORD 1111 @ 066127 ---
// [FROM-LST dmlmb.lst:2935] N_GEN 2819 КОМАНДА 00 012 0000  НТЖ   КДД
// [FROM-LST dmlmb.lst:2936] N_GEN 2820 КОМАНДА 00 24 02002  УИА   ’2002’
// [N2] L: +ДИСП70/КДД=003363 +extra 20000
// [dmlmb.be:2751] ОЧИСТИТЬ ПОЛЕ В ТБД
// [dmlmb.be:2752] ИНВЕРТИРОВАТЬ МАСКУ КДД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012336302402002
    emit_word(W_1111, f);
    // --- WORD 1112 @ 066130 ---
// [FROM-LST dmlmb.lst:2937] N_GEN 2821 КОМАНДА 06 011 0000  И     ТБД-1(М6)
// [FROM-LST dmlmb.lst:2938] N_GEN 2822 КОМАНДА 06 000 0000  ЗП    ТБД-1(М6)
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 10000
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2753] РЕЖИМ БЕЗ ПРИПИСКИ
// [dmlmb.be:2754] ПРИМЕНИТЬ К ПОСЛЕДНЕМУ СЛОВУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 3011377730003777
    emit_word(W_1112, f);
    // --- WORD 1113 @ 066131 ---
// [FROM-LST dmlmb.lst:2941] N_GEN 2823 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST dmlmb.lst:2942] N_GEN 2824 КОМАНДА 17 010 0000  СЧ    ТМБ(М17)
// [N2] R: +ДИСП70/ТМБ=001130 +extra 00000
// [dmlmb.be:2755] ЗАПИСАТЬ
// [dmlmb.be:2756] ВОССТАНОВИТЬ РЕЖИМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200374101130
    emit_word(W_1113, f);
    // --- WORD 1114 @ 066132 ---
// [FROM-LST dmlmb.lst:2943] N_GEN 2825 КОМАНДА 00 005 0162  ВЧ    Е1
// [FROM-LST dmlmb.lst:2944] N_GEN 2826 КОМАНДА 17 000 0000  ЗП    ТМБ(М17)
// [N2] R: +ДИСП70/ТМБ=001130 +extra 00000
// [dmlmb.be:2757] ОБНОВИТЬ ТАЙМЕР МБ
// [dmlmb.be:2758] УМЕНЬШИТЬ НА 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0005016274001130
    emit_word(W_1114, f);
    // --- WORD 1115 @ 066133 ---
// [FROM-LST dmlmb.lst:2945] N_GEN 2827 КОМАНДА 16 24 66154  УИА   ФТА1(М16)
// [FROM-LST dmlmb.lst:2946] N_GEN 2828 КОМАНДА 17 35 66135  ПИНО  Ш(М17)
// [dmlmb.be:2759] СОХРАНИТЬ
// [dmlmb.be:2760] АДРЕС ВОЗВРАТА = фта1
// [PROVENANCE] lst-code PROVED  OBJECT 7246615477566135
    emit_word(W_1115, f);
    // --- WORD 1116 @ 066134 ---
// [FROM-LST dmlmb.lst:2947] N_GEN 2829 КОМАНДА 00 010 0162  СЧ    Е1
// [FROM-LST dmlmb.lst:2948] N_GEN 2830 КОМАНДА 00 000 0000  ЗП    БЯК
// [N2] R: +ДИСП70/БЯК=003073 +extra 00000
// [dmlmb.be:2761] ЕСЛИ М17≠0 – К Ш (ЗАПИСЬ)
// [dmlmb.be:2762] ИНАЧЕ УСТАНОВИТЬ БЯК
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016200003073
    emit_word(W_1116, f);
    // === SECTION: Ш ===
    // --- WORD 1117 @ 066135 ---
// [FROM-LST dmlmb.lst:2949] N_GEN 2831 КОМАНДА 15 010 0052 Ш СЧ 42(М15)
// [FROM-LST dmlmb.lst:2950] N_GEN 2832 КОМАНДА 00 013 0123  СЛЦ   Е32
// [dmlmb.be:2764] ПОДГОТОВКА К ЗАПИСИ: ОБНОВИТЬ 42-Е СЛОВО
// [PROVENANCE] lst-code PROVED  OBJECT 6410005200130123
    emit_word(W_1117, f);
    // --- WORD 1118 @ 066136 ---
// [FROM-LST dmlmb.lst:2951] N_GEN 2833 КОМАНДА 15 000 0052  ЗП    42(М15)
// [FROM-LST dmlmb.lst:2952] N_GEN 2834 КОМАНДА 00 010 0000  СЧ    УСММБ
// [N2] R: +ДИСП70/УСММБ=001024 +extra 00000
// [dmlmb.be:2765] ДОБАВИТЬ БИТ 32
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400005200101024
    emit_word(W_1118, f);
    // --- WORD 1119 @ 066137 ---
// [FROM-LST dmlmb.lst:2953] N_GEN 2835 КОМАНДА 00 011 0000  И     Е48П42
// [FROM-LST dmlmb.lst:2954] N_GEN 2836 КОМАНДА 00 015 0000  ИЛИ   ФКУСМБ
// [N2] L: +КИТ/Е48П42=072135 +extra 10000
// [N2] R: +ДИСП70/ФКУСМБ=000621 +extra 50000
// [dmlmb.be:2767] ЗАГРУЗИТЬ УСЛОВНОЕ СЛОВО МБ
// [dmlmb.be:2768] ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111213500150621
    emit_word(W_1119, f);
    // --- WORD 1120 @ 066140 ---
// [FROM-LST dmlmb.lst:2955] N_GEN 2837 КОМАНДА 00 24 02002  УИА   ’2002’
// [FROM-LST dmlmb.lst:2956] N_GEN 2838 КОМАНДА 06 015 0000  ИЛИ   ТБД-1(М6)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
// [dmlmb.be:2769] ДОБАВИТЬ КУС
// [dmlmb.be:2770] РЕЖИМ БЕЗ ПРИПИСКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200230153777
    emit_word(W_1120, f);
    // --- WORD 1121 @ 066141 ---
// [FROM-LST dmlmb.lst:2957] N_GEN 2839 КОМАНДА 06 000 0000  ЗП    ТБД-1(М6)
// [FROM-LST dmlmb.lst:2958] N_GEN 2840 КОМАНДА 00 24 02003  УИА   ’2003’
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2771] ДОБАВИТЬ К ПОСЛЕДНЕМУ СЛОВУ БУФЕРА
// [dmlmb.be:2772] ЗАПИСАТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 3000377702402003
    emit_word(W_1121, f);
    // --- WORD 1122 @ 066142 ---
// [FROM-LST dmlmb.lst:2959] N_GEN 2841 КОМАНДА 15 010 0051  СЧ    41(М15)
// [FROM-LST dmlmb.lst:2960] N_GEN 2842 КОМАНДА 00 011 0000  И     Е31П17
// [N2] R: +ДИСП70/Е31П17=003070 +extra 10000
// [dmlmb.be:2773] ВОССТАНОВИТЬ РЕЖИМ
// [dmlmb.be:2774] ПРОВЕРИТЬ 41-Е СЛОВО
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410005100113070
    emit_word(W_1122, f);
    // --- WORD 1123 @ 066143 ---
// [FROM-LST dmlmb.lst:2961] N_GEN 2843 КОМАНДА 00 27 66100  ПЕ    ФТВ
// [FROM-LST dmlmb.lst:2962] N_GEN 2844 КОМАНДА 00 042 0006  СЧИ   М6
// [dmlmb.be:2775] ВЫДЕЛИТЬ ПОЛЕ
// [dmlmb.be:2776] ЕСЛИ НЕ 0 – К ФТВ (ВЫХОД)
// [PROVENANCE] lst-code PROVED  OBJECT 0276610000420006
    emit_word(W_1123, f);
    // --- WORD 1124 @ 066144 ---
// [FROM-LST dmlmb.lst:2963] N_GEN 2845 КОМАНДА 00 036 0060  СДА   64-16
// [FROM-LST dmlmb.lst:2964] N_GEN 2846 КОМАНДА 15 015 0051  ИЛИ   41(М15)
// [dmlmb.be:2777] ИНАЧЕ ФОРМИРОВАТЬ НОВОЕ ЗНАЧЕНИЕ
// [dmlmb.be:2778] СДВИГ
// [PROVENANCE] lst-code PROVED  OBJECT 0036006064150051
    emit_word(W_1124, f);
    // --- WORD 1125 @ 066145 ---
// [FROM-LST dmlmb.lst:2965] N_GEN 2847 КОМАНДА 15 000 0051  ЗП    41(М15)
// [FROM-LST dmlmb.lst:2966] N_GEN 2848 КОМАНДА 00 30 66103  ПБ    ФТВ1
// [dmlmb.be:2779] ДОБАВИТЬ К 41-МУ СЛОВУ
// [dmlmb.be:2780] СОХРАНИТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 6400005103066103
    emit_word(W_1125, f);
    // === SECTION: ФТ1БЕ ===
    // --- WORD 1126 @ 066146 ---
// [FROM-LST dmlmb.lst:2967] N_GEN 2849 КОМАНДА 00 042 0006  ФТ1БЕ  СЧИ   М6
// [FROM-LST dmlmb.lst:2968] N_GEN 2850 КОМАНДА 00 006 0000  ВЧОБ  АКТБД
// [N2] R: +КИТ/АКТБД=072354 +extra 60000
// [dmlmb.be:2781] ПЕРЕХОД К ФТВ1
// [dmlmb.be:2782] ВЫШЕ ЛИ АДРЕСА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042000601062354
    emit_word(W_1126, f);
    // --- WORD 1127 @ 066147 ---
// [FROM-LST dmlmb.lst:2969] N_GEN 2851 КОМАНДА 00 27  0000  ПЕ    ФТЗИ
// [FROM-LST dmlmb.lst:2970] N_GEN 2852 КОМАНДА 00 042 0006  СЧИ   М6
// [N2] L: +ХЛАМ/ФТЗИ=067424 +extra 00000
// [dmlmb.be:2783] АКТИВНОЙ ТАБЛИЦЫ
// [dmlmb.be:2784] ЕСЛИ ВЫШЕ – К ФТЗИ (В ХЛАМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276742400420006
    emit_word(W_1127, f);
    // --- WORD 1128 @ 066150 ---
// [FROM-LST dmlmb.lst:2971] N_GEN 2853 КОМАНДА 00 005 0162  ВЧ    Е1
// [FROM-LST dmlmb.lst:2972] N_GEN 2854 КОМАНДА 00 036 0105  СДА   64+5
// [dmlmb.be:2785] ИНАЧЕ ОПРЕДЕЛИТЬ НОМЕР ЛИСТА
// [PROVENANCE] lst-code PROVED  OBJECT 0005016200360105
    emit_word(W_1128, f);
    // --- WORD 1129 @ 066151 ---
// [FROM-LST dmlmb.lst:2973] N_GEN 2855 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST dmlmb.lst:2974] N_GEN 2856 КОМАНДА 00 042 0010  СЧИ   М10
// [dmlmb.be:2787] СДВИГ ВПРАВО НА 5
// [dmlmb.be:2788] М1 = НОМЕР ЛИСТА
// [PROVENANCE] lst-code PROVED  OBJECT 0040000100420010
    emit_word(W_1129, f);
    // --- WORD 1130 @ 066152 ---
// [FROM-LST dmlmb.lst:2975] N_GEN 2857 КОМАНДА 00 005 0162  ВЧ    Е1
// [FROM-LST dmlmb.lst:2976] N_GEN 2858 КОМАНДА 00 011 0000  И     П37
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [dmlmb.be:2789] ОПРЕДЕЛИТЬ НОМЕР АБЗАЦА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0005016200110515
    emit_word(W_1130, f);
    // --- WORD 1131 @ 066153 ---
// [FROM-LST dmlmb.lst:2977] N_GEN 2859 КОМАНДА 00 040 0003  УИ    М3
// [dmlmb.be:2791] ВЫДЕЛИТЬ 5 БИТ
// [dmlmb.be:2792] М3 = НОМЕР АБЗАЦА
// [PROVENANCE] lst-code PROVED  OBJECT 0040000302200000
    emit_word(W_1131, f);
    // === SECTION: ФТА1 ===
    // --- WORD 1132 @ 066154 ---
// [FROM-LST dmlmb.lst:2979] N_GEN 2860 КОМАНДА 16 24 0000 ФТА1 УИА ФТЗИ(М16)
// [FROM-LST dmlmb.lst:2980] N_GEN 2861 КОМАНДА 00 010 0000  СЧ    ИНФМБ
// [N2] L: +ХЛАМ/ФТЗИ=067424 +extra 00000
// [N2] R: +ДИСП70/ИНФМБ=000613 +extra 00000
// [dmlmb.be:2793] АДРЕС ВОЗВРАТА = фтзи
// [PROVENANCE] lst-reloc TESTED  OBJECT 7246742400100613
    emit_word(W_1132, f);
    // --- WORD 1133 @ 066155 ---
// [FROM-LST dmlmb.lst:2981] N_GEN 2862 КОМАНДА 00 036 0070  СДА   64-8
// [FROM-LST dmlmb.lst:2982] N_GEN 2863 КОМАНДА 00 015 0000  ИЛИ   ИНФМБ
// [N2] R: +ДИСП70/ИНФМБ=000613 +extra 50000
// [dmlmb.be:2794] ПРОВЕРИТЬ БИТ 48 (Е48) В ИНФМБ
// [dmlmb.be:2795] СДВИГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007000150613
    emit_word(W_1133, f);
    // --- WORD 1134 @ 066156 ---
// [FROM-LST dmlmb.lst:2983] N_GEN 2864 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST dmlmb.lst:2984] N_GEN 2865 КОМАНДА 00 27 66170  ПЕ    ФТЗ
// [dmlmb.be:2796] ДОБАВИТЬ
// [dmlmb.be:2797] ОСТАВИТЬ ТОЛЬКО 48-Й РАЗРЯД
// [PROVENANCE] lst-code PROVED  OBJECT 0011010302766170
    emit_word(W_1134, f);
    // === SECTION: ФФ ===
    // --- WORD 1135 @ 066157 ---
// [FROM-LST dmlmb.lst:2985] N_GEN 2866 КОМАНДА 00 24 00002  ФФ     УИА   ’2’
// [FROM-LST dmlmb.lst:2986] N_GEN 2867 КОМАНДА 06 010 0000  СЧ    ТБД-1(М6)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2798] ЕСЛИ УСТАНОВЛЕН – К ФТЗ
// [dmlmb.be:2799] РЕЖИМ БЕЗ ПРИПИСКИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000230103777
    emit_word(W_1135, f);
    // --- WORD 1136 @ 066160 ---
// [FROM-LST dmlmb.lst:2987] N_GEN 2868 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST dmlmb.lst:2988] N_GEN 2869 КОМАНДА 00 011 0000  И     ТОБ+2
// [N2] R: +ДИСП70/ТОБ=001133 +literal 00002 +extra 10000
// [dmlmb.be:2800] ЗАГРУЗИТЬ ПОСЛЕДНЕЕ СЛОВО БУФЕРА
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000300111135
    emit_word(W_1136, f);
    // --- WORD 1137 @ 066161 ---
// [FROM-LST dmlmb.lst:2989] N_GEN 2870 КОМАНДА 00 012 0000  НТЖ   ТОБ+2
// [FROM-LST dmlmb.lst:2990] N_GEN 2871 КОМАНДА 00 26 66165  ПО    ФТИ
// [N2] L: +ДИСП70/ТОБ=001133 +literal 00002 +extra 20000
// [dmlmb.be:2802] ПРОВЕРИТЬ ПРИЗНАК В ТОБ+2
// [dmlmb.be:2803] СБРОСИТЬ ЕГО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012113502666165
    emit_word(W_1137, f);
    // --- WORD 1138 @ 066162 ---
// [FROM-LST dmlmb.lst:2991] N_GEN 2872 КОМАНДА 00 010 0000  СЧ    ТОБ+1
// [FROM-LST dmlmb.lst:2992] N_GEN 2873 КОМАНДА 00 24 00002  УИА   ’2’
// [N2] L: +ДИСП70/ТОБ=001133 +literal 00001 +extra 00000
// [dmlmb.be:2804] ЕСЛИ 0 – К ФТИ
// [dmlmb.be:2805] ИНАЧЕ ДОБАВИТЬ ЕДИНИЦУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010113402400002
    emit_word(W_1138, f);
    // --- WORD 1139 @ 066163 ---
// [FROM-LST dmlmb.lst:2993] N_GEN 2874 КОМАНДА 06 013 0000  СЛЦ   ТБД-1(М6)
// [FROM-LST dmlmb.lst:2994] N_GEN 2875 КОМАНДА 06 000 0000  ЗП    ТБД-1(М6)
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 30000
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2807] СЛОЖИТЬ С ПОСЛЕДНИМ СЛОВОМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 3013377730003777
    emit_word(W_1139, f);
    // --- WORD 1140 @ 066164 ---
// [FROM-LST dmlmb.lst:2995] N_GEN 2876 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST dmlmb.lst:2996] N_GEN 2877 КОМАНДА 00 30 66170  ПБ    ФТЗ
// [dmlmb.be:2808] ЗАПИСАТЬ
// [PROVENANCE] lst-code PROVED  OBJECT 0240000303066170
    emit_word(W_1140, f);
    // === SECTION: ФТИ ===
    // --- WORD 1141 @ 066165 ---
// [FROM-LST dmlmb.lst:2997] N_GEN 2878 КОМАНДА 00 010 0000  ФТИ    СЧ    ВСЕЕД
// [FROM-LST dmlmb.lst:2998] N_GEN 2879 КОМАНДА 00 012 0000  НТЖ   ТОБ+2
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [N2] R: +ДИСП70/ТОБ=001133 +literal 00002 +extra 20000
// [dmlmb.be:2810] ПЕРЕХОД К ФТЗ
// [dmlmb.be:2811] ОБРАТНЫЙ СЛУЧАЙ: СБРОСИТЬ БИТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016300121135
    emit_word(W_1141, f);
    // --- WORD 1142 @ 066166 ---
// [FROM-LST dmlmb.lst:2999] N_GEN 2880 КОМАНДА 00 24 00002  УИА   ’2’
// [FROM-LST dmlmb.lst:3000] N_GEN 2881 КОМАНДА 06 011 0000  И     ТБД-1(М6)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 10000
// [dmlmb.be:2812] ИНВЕРТИРОВАТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000230113777
    emit_word(W_1142, f);
    // --- WORD 1143 @ 066167 ---
// [FROM-LST dmlmb.lst:3001] N_GEN 2882 КОМАНДА 06 000 0000  ЗП    ТБД-1(М6)
// [FROM-LST dmlmb.lst:3002] N_GEN 2883 КОМАНДА 00 24 00003  УИА   ’3’
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [dmlmb.be:2814] ПРИМЕНИТЬ К ПОСЛЕДНЕМУ СЛОВУ
// [dmlmb.be:2815] ЗАПИСАТЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 3000377702400003
    emit_word(W_1143, f);
    // === SECTION: ФТЗ ===
    // --- WORD 1144 @ 066170 ---
// [FROM-LST dmlmb.lst:3003] N_GEN 2884 КОМАНДА 17 24 00001  ФТЗ    УИА   1(М17)
// [FROM-LST dmlmb.lst:3006] N_GEN 2885 КОМАНДА 16 30 00000  ПБ    (М16)
// [dmlmb.be:2817] УСТАНОВИТЬ ПРИЗНАК (М17=1)
// [PROVENANCE] lst-code PROVED  OBJECT 7640000173000000
    emit_word(W_1144, f);
    fclose(f);
    return 0;
}
