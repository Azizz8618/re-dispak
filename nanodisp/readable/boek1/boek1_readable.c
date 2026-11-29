// boek1_readable.c - editable C source for БОЭК1 (core2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/boek1.lst
// SHA256 LST : f351585d8253a6637a1f0ead14435cf9dad2d608dc1c9f486e251fb02d98c23c
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/boek1.be
// SHA256 BE  : 044d93f1ddca63510fb17a1410d47b74c7af51a1440768f379f092be153c8f81
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/boek1.be.tab
// SHA256 TAB : 84ac9343cb50d400250e443e30c3827893cd7511087c170cd317917e0ca8a471
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/boek1.from_nano.bin
// SHA256 REF : 80601fba6b66f3e025646b3e802efab5313d68654f7057e9d7ef7609d7dd7d4d
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/boek1.etalon.bin
// SHA256 ETALON:
// 00e2415dca50cc37c920eff3fe5357b529981743e137625026e39700308c045f
// ЗОНА зонгп 430475 (0475-0476, cache G0475-L2, offset 0o1000).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=02606 (1414 words, 8484 bytes), base 015000(8), src 'boek1'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: boek1.lst / boek1.be; owner/address from boek1.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-core2/boek1.readable.c.bin";
static const char *SYM_VV = "ВВ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_TRV = "ТРВ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_N = "Н"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_TRVR = "ТРВР"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_YACHTOP = "ЯЧТОП"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_SSTBD = "ССТБД"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_TBDTR = "ТБДТР"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_SDVML = "СДВМЛ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_UPOT = "УПОТ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_AT = "АТ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_YACHK = "ЯЧК"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TOPNZ = "ТОПНЗ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_YACHOTB = "ЯЧОТБ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_YACHOTBR = "ЯЧОТБР"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SOBYT = "СОБЫТ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_PZ = "ПЗ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_UKA = "УКА"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_MASGL = "МАСГЛ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_YACHLIS = "ЯЧЛИС"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_SHPEG = "ШПЭГ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EZANMD = "ЕЗАНМД"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_MODLI = "МОДЛИ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EOTKL = "ЕОТКЛ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_LISOST = "ЛИСОСТ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_EBUFL = "ЕБУФЛ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_ELATR = "ЕЛАТР"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EPODKL = "ЕПОДКЛ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EKA = "ЕКА"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EPRIM = "ЕПРИМ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_EMBF = "ЕМБФ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_ETRA = "ЕТРА"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_EOBM = "ЕОБМ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_EF = "ЕФ"; // owner ВЗУ; boek1.be ВНЕШ
static const char *SYM_EOTKZ = "ЕОТКЗ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_EOTB = "ЕОТБ"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ST175 = "СТ175"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E18E11 = "Е18Е11"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P14 = "П14"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_R = "Р"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_CHPOD = "ЧПОД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E34P25 = "Е34П25"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E46E45 = "Е46Е45"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHIFRPL = "ШИФРПЛ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RYAO = "РЯО"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_FKUSD = "ФКУСД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_UKACHAY = "УКАЧАЙ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TZFSTR = "ТЗФСТР"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHZNMBO = "ШЗНМБО"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RABSHK = "РАБШК"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_VYMG = "ВЫМГ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_YAKUS = "ЯКУС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RYAO5 = "РЯО5"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_NOMMB2 = "НОММБ2"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_MSHG = "МШГ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ESTS = "ЕСТЬС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RE1 = "РЭ1"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RE2 = "РЭ2"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RE3 = "РЭ3"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RE4 = "РЭ4"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_I16 = "И16"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_I20 = "И20"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_KVANT = "КВАНТ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E37E36 = "Е37Е36"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHZZ = "ШЗЗ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EKBUD = "ЭКБУД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_OPTIM = "ОПТИМ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_BUDGDR = "БУДГДР"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_N19 = "Н19"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_GRAFAL = "ГРАФАЛ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_GRASI = "ГРАСИ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_BUDGRA = "БУДГРА"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_MIN = "МИН"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EOBMM = "ЕОБММ"; // owner ГЕНС1; boek1.be ВНЕШ
static const char *SYM_EOTKLM = "ЕОТКЛМ"; // owner ГЕНС1; boek1.be ВНЕШ
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_KVVLM = "КВВЛМ"; // owner ГЕНС1; boek1.be ВНЕШ
static const char *SYM_KVSCHKM = "КВСЧКМ"; // owner ГЕНС1; boek1.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHZAPOS = "ШЗАПОС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHOPTIM = "ШОПТИМ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHKPRE = "ШКПРЕ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RZ = "РЗ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_OCHKUSD = "ОЧКУСД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RAB1M = "РАБ1М"; // owner ГЕНС1; boek1.be ВНЕШ
static const char *SYM_RAB2M = "РАБ2М"; // owner ГЕНС1; boek1.be ВНЕШ
static const char *SYM_E31P17 = "Е31П17"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_OSSTBD = "ОССТБД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_KOK = "КОК"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHKZL = "ШКЗЛ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_UCHETRV = "УЧЕТРВ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ROSPPM = "РОСППМ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_DLYANUR = "ДЛЯНУР"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_FKUSAD = "ФКУСАД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_OCHLIS = "ОЧЛИС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_OCHLISD = "ОЧЛИСД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_YALIS = "ЯЛИС"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_GRANB = "ГРАНЬБ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_VIG11 = "ВИГ11"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_E47P33 = "Е47П33"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SSEST = "SSЕСТЬ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHKZZK = "ШКЗЗК"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_KDD = "КДД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_KDV = "КДВ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_P17777 = "П17777"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RTR = "РТР"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_O29P17 = "О29П17"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_O46P31 = "О46П31"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_OTVKACH = "ОТВКАЧ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_NBT = "НБТ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_KVE600 = "КВЭ600"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_RAB600 = "РАБ600"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_KLIN = "КЛИН"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ZAKLI = "ЗАКЛИ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_VISP3 = "ВИСП3"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TV205 = "ТВ205"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EK74 = "ЭК74"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_AVRASP = "АВРАСП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TV41 = "ТВ41"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_VISP15 = "ВИСП15"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; boek1.be ВНЕШ
static const char *SYM_VRESOB = "ВРЕСОБ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_BVZ = "БВЗ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_BIZON1 = "БИЗОН1"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TIV = "ТИВ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_VISP16 = "ВИСП16"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TBUF1 = "ТБУФ1"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_TB13 = "ТБ13"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_EKVYKH = "ЭКВЫХ"; // owner ДИСП70; boek1.be ВНЕШ
static const char *SYM_FIZUR = "ФИЗУР"; // owner ВЗУ; boek1.be ВНЕШ
static const char *SYM_ANVO9A = "АНВО9А"; // owner ВЗУ; boek1.be ВНЕШ
static const char *SYM_ANVO8 = "АНВО8"; // owner ВЗУ; boek1.be ВНЕШ
static const char *SYM_EKVYKH1 = "ЭКВЫХ1"; // owner ВЗУ; boek1.be ВНЕШ
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; boek1.be ВНЕШ
static const char *SYM_OCHSIMV = "ОЧСИМВ"; // owner ТЕРМ; boek1.be ВНЕШ
static const char *SYM_SCH42 = "СЧ42"; // owner ТЕРМ; boek1.be ВНЕШ
static const char *SYM_PRNOL = "ПРНОЛЬ"; // owner ТЕРМ; boek1.be ВНЕШ
static const char *SYM_KM2A = "КМ2А"; // owner ТЕРМ; boek1.be ВНЕШ
static const char *SYM_STVU = "СТВУ"; // owner В1К; boek1.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner УКАЧКА; boek1.be ВНЕШ
static const char *SYM_NT1 = "НТ1"; // owner УКАЧКА; boek1.be ВНЕШ
static const char *SYM_ZAPBUF = "ЗАПБУФ"; // owner В1К; boek1.be ВНЕШ
static const char *SYM_VYKHPR = "ВЫХПР"; // owner В1К; boek1.be ВНЕШ
static const char *SYM_CHISLSI = "ЧИСЛСИ"; // owner В1К; boek1.be ВНЕШ
static const char *SYM_KSDVIG = "КСДВИГ"; // owner В1К; boek1.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner В1К; boek1.be ВНЕШ
static const char *SYM_BUFPR = "БУФПР"; // owner В1К; boek1.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; boek1.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; boek1.be ВНЕШ
static const char *SYM_DVOCH1 = "ДВОЧ1"; // owner ДМЛМБ; boek1.be ВНЕШ
static const char *SYM_PR1 = "ПР1"; // owner ДМЛМБ; boek1.be ВНЕШ
static const char *SYM_PR2 = "ПР2"; // owner ДМЛМБ; boek1.be ВНЕШ
static const char *SYM_SME1 = "СМЕ1"; // owner ДМЛМБ; boek1.be ВНЕШ
static const char *SYM_PEREN = "ПЕРЕН"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_PRU12 = "ПРУ12"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_SNZSCHD = "СНЗЩД"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_DIKH = "ДИХ"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_SNZKML = "СНЗКМЛ"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_PROGPR = "ПРОГПР"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_SS = "СС"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_OBSCH4 = "ОБЩ4"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_OBSCH2 = "ОБЩ2"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_OBSCH2A = "ОБЩ2А"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_MLMD = "МЛМД"; // owner ХЛАМ; boek1.be ВНЕШ
static const char *SYM_KACHKA = "КАЧКА"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_ZHDU = "ЖДУ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_P16 = "П16"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_P460 = "П460"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_R2 = "R2"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_R5 = "R5"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_CHIP = "ЧИП"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_FIL = "ФИЛ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_O42 = "О42"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_KONST = "КОНСТ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_PODNOS = "ПОДНОС"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_PODP = "ПОДП"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_R_X = "R"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_KLIENT = "КЛИЕНТ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_KLIENP = "КЛИЕНП"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_SHKOTKZ = "ШКОТКЗ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_SHKEVL = "ШКЭВЛ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_R3 = "R3"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_RABTOP = "РАБТОП"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_NLISTA = "NЛИСТА"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_OCHEN = "ОЧЕНЬ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_STAROE = "СТАРОЕ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_SHKFONZ = "ШКФОНЗ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_NACHFIL = "НАЧФИЛ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_KONFIL = "КОНФИЛ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_PAMFIL = "ПАМФИЛ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; boek1.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_SIST = "СИСТ"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_SHIML = "ШИМЛ"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_NEN = "НЕН"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_ZKAT = "ЗКАТ"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_SMEML = "СМЕМЛ"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_SCHE = "СЧЕ"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_ZAK = "ЗАК"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_AKTOP = "АКТОП"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_VPPS = "ВППС"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_SM2 = "СМ2"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_RMR2 = "РМР2"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_I152 = "И152"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_RMR3 = "РМР3"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_VIOLM = "ВИОЛМ"; // owner КИТ; boek1.be ВНЕШ
static const char *SYM_NGD = "НГД"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_INFSD = "ИНФСД"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_USMD = "УСМД"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_SCHZAKD = "СЧЗАКД"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_ZANKMD = "ЗАНКМД"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_DAYGOT = "ДАЙГОТ"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_ZUS = "ЗУС"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_RYAD = "РЯД"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_RYAD1 = "РЯД1"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_RYAD2 = "РЯД2"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_VYK = "ВЫК"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_NEGTB = "НЕГТБ"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_OSCHK = "ОСЧК"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_PRD = "ПРД"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_SOKHR = "СОХР"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_FZ15 = "ФЗ15"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_D3 = "Д3"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_MDNAP = "МДНАП"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_MDNAP1 = "МДНАП1"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_PRP12 = "ПРП12"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_OBKHPR = "ОБХПР"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_VZVBUF = "ВЗВБУФ"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_FZ1E = "ФЗ1Е"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_BM = "БМ"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_NETML = "НЕТМЛ"; // owner ДИСКИ; boek1.be ВНЕШ
static const char *SYM_E18P13 = "Е18П13"; // owner РЕЗАРХ; boek1.be ВНЕШ
static const char *SYM_KOT1 = "КОТ1"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_KOT2 = "КОТ2"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_NOVKOD = "НОВКОД"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_VUPP = "ВУПП"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_ZPSIMV = "ЗПСИМВ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_VYKHOD = "ВЫХОД"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SW2 = "SW2"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SW5 = "SW5"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_STRLOP = "СТRLОП"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SW15 = "SW15"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_KPFSH1 = "КПФШ1"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_VYD4 = "ВЫД4"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_VYD4V = "ВЫД4В"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_EKO = "ЭКО"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_PEOT = "ПЕОТ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHSTRLO = "ШСТRLО"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_TPPV = "ТППV"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHKVID1 = "ШКВИД1"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHKOPR = "ШКОПР"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHKVYD = "ШКВЫД"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_TAYNA = "ТАЙНА"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_GTSL = "ГТСЛ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_PRYAT = "ПРЯТ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SVIST1 = "СВИСТ1"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SVIST2 = "СВИСТ2"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SH = "Ш"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_E48P45 = "Е48П45"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHNR = "ШНР"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHRIN = "ШРИН"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHVD130 = "ШVD130"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_ZADERZH = "ЗАДЕРЖ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHOBRYV = "ШОБРЫВ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SLKOD = "СЛКОД"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHLATR = "ШЛАТР"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHKMOT5 = "ШКМОТ5"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_SHKET = "ШКЭТ"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_MOZHNO7 = "МОЖНО7"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_OSHZP7 = "ОШЗП7"; // owner МОТТ; boek1.be ВНЕШ
static const char *SYM_NOMLIN = "НОМЛИН"; // owner МОТТ; boek1.be ВНЕШ
static const char *TEXT_00 = "4^ 4^ К 4^ ÷^ Н";
// N_GEN 0099 boek1.lst:45 OBJECT 4110205241152055 [TESTED]
static const char *TEXT_01 = "1 Р _ 2 _ +";
// N_GEN 0108 boek1.lst:54 OBJECT 0023000000400012 [PROVED]
static const char *TEXT_02 = "В^ F 6 .^ ‘ 8";
// N_GEN 0111 boek1.lst:57 OBJECT 5044000643415010 [PROVED]
static const char *TEXT_03 = "V^ _ 1 Ы _ 2";
// N_GEN 0115 boek1.lst:62 OBJECT 6240000116400002 [PROVED]
static const char *TEXT_04 = "V^ _ _ Ы _ 1";
// N_GEN 0121 boek1.lst:68 OBJECT 6240000016400001 [PROVED]
static const char *TEXT_05 = "2 _ 1 4 4 Л";
// N_GEN 0133 boek1.lst:82 OBJECT 0040000101002053 [TESTED]
static const char *TEXT_06 = "Я ‘ = ⏨ 2^ ]";
// N_GEN 0140 boek1.lst:89 OBJECT 1741502504101030 [TESTED]
static const char *TEXT_07 = "⏨ 2^ ] 4 ×^ И";
// N_GEN 0145 boek1.lst:94 OBJECT 0410103001112050 [TESTED]
static const char *TEXT_08 = "4 Д^ И - ‘^ I^";
// N_GEN 0147 boek1.lst:96 OBJECT 0112205002715302 [TESTED]
static const char *TEXT_09 = "Ф 4^ Г 4 4 I";
// N_GEN 0155 boek1.lst:104 OBJECT 1510204301002102 [TESTED]
static const char *TEXT_10 = "_ 1^ Е _ ×^ 2^";
// N_GEN 0160 boek1.lst:109 OBJECT 0010044500112202 [TESTED]
static const char *TEXT_11 = "4 ÷^ О 4 Д^ О";
// N_GEN 0163 boek1.lst:112 OBJECT 0115205601122056 [TESTED]
static const char *TEXT_12 = "4 ÷^ К 4 4 Ь";
// N_GEN 0167 boek1.lst:116 OBJECT 0115205201002073 [TESTED]
static const char *TEXT_13 = "4 4^ О 4 ÷^ К";
// N_GEN 0171 boek1.lst:120 OBJECT 0110205601152052 [TESTED]
static const char *TEXT_14 = "4 Д^ К 4 4 О";
// N_GEN 0174 boek1.lst:123 OBJECT 0112205201002056 [TESTED]
static const char *TEXT_15 = "+ _ 3 Ф 4^ Г";
// N_GEN 0192 boek1.lst:141 OBJECT 0240000315102043 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: boek1.lst КОМАНДА/N ГЕН; boek1.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1414 // ДЛИНА ПРОГ=02606
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000002_VV = 2; // 0000002(8) ВВ owner МОТТ; boek1.be ВНЕШ
static const int A_000010_TRV = 8; // 0000010(8) ТРВ owner ДИСП70; boek1.be ВНЕШ
static const int A_000011_N = 9; // 0000011(8) Н owner МОТТ; boek1.be ВНЕШ
static const int A_000016_TRVR = 14;
// 0000016(8) ТРВР owner ДИСП70; boek1.be ВНЕШ
static const int A_000017_YACHTOP = 15;
// 0000017(8) ЯЧТОП owner СОСТАВ; boek1.be ВНЕШ
static const int A_000020_SSTBD = 16;
// 0000020(8) ССТБД owner СОСТАВ; boek1.be ВНЕШ
static const int A_000024_TBDTR = 20;
// 0000024(8) ТБДТР owner СОСТАВ; boek1.be ВНЕШ
static const int A_000042_SDVML = 34;
// 0000042(8) СДВМЛ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000045_UPOT = 37;
// 0000045(8) УПОТ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000050_AT = 40; // 0000050(8) АТ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000050_YACHK = 40;
// 0000050(8) ЯЧК owner ДИСП70; boek1.be ВНЕШ
static const int A_000051_TOPNZ = 41;
// 0000051(8) ТОПНЗ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000051_YACHOTB = 41;
// 0000051(8) ЯЧОТБ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000051_YACHOTBR = 41;
// 0000051(8) ЯЧОТБР owner СОСТАВ; boek1.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; boek1.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; boek1.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; boek1.be ВНЕШ
static const int A_000076_SOBYT = 62;
// 0000076(8) СОБЫТ owner ДИСП70; boek1.be ВНЕШ
static const int A_000100_PZ = 64; // 0000100(8) ПЗ owner ДИСП70; boek1.be ВНЕШ
static const int A_000101_MDR = 65;
// 0000101(8) МДР owner СОСТАВ; boek1.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; boek1.be ВНЕШ
static const int A_000103_UKA = 67;
// 0000103(8) УКА owner ДИСП70; boek1.be ВНЕШ
static const int A_000105_MASGL = 69;
// 0000105(8) МАСГЛ owner ДИСП70; boek1.be ВНЕШ
static const int A_000106_YACHLIS = 70;
// 0000106(8) ЯЧЛИС owner СОСТАВ; boek1.be ВНЕШ
static const int A_000110_SHPEG = 72;
// 0000110(8) ШПЭГ owner ДИСП70; boek1.be ВНЕШ
static const int A_000111_EZANMD = 73;
// 0000111(8) ЕЗАНМД owner СОСТАВ; boek1.be ВНЕШ
static const int A_000111_MODLI = 73;
// 0000111(8) МОДЛИ owner ДИСП70; boek1.be ВНЕШ
static const int A_000112_EOTKL = 74;
// 0000112(8) ЕОТКЛ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000112_LISOST = 74;
// 0000112(8) ЛИСОСТ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000113_EBUFL = 75;
// 0000113(8) ЕБУФЛ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000115_ELATR = 77;
// 0000115(8) ЕЛАТР owner МОТТ; boek1.be ВНЕШ
static const int A_000115_INF = 77;
// 0000115(8) ИНФ owner ДИСП70; boek1.be ВНЕШ
static const int A_000116_EPODKL = 78;
// 0000116(8) ЕПОДКЛ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; boek1.be ВНЕШ
static const int A_000121_EKA = 81;
// 0000121(8) ЕКА owner ДИСП70; boek1.be ВНЕШ
static const int A_000127_EPRIM = 87;
// 0000127(8) ЕПРИМ owner МОТТ; boek1.be ВНЕШ
static const int A_000133_EMBF = 91;
// 0000133(8) ЕМБФ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000137_ETRA = 95;
// 0000137(8) ЕТРА owner СОСТАВ; boek1.be ВНЕШ
static const int A_000140_EOBM = 96;
// 0000140(8) ЕОБМ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000142_EF = 98; // 0000142(8) ЕФ owner ВЗУ; boek1.be ВНЕШ
static const int A_000160_EOTKZ = 112;
// 0000160(8) ЕОТКЗ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000162_EOTB = 114;
// 0000162(8) ЕОТБ owner СОСТАВ; boek1.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; boek1.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; boek1.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; boek1.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; boek1.be ВНЕШ
static const int A_000175_ST175 = 125;
// 0000175(8) СТ175 owner ДИСП70; boek1.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; boek1.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; boek1.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; boek1.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; boek1.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; boek1.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; boek1.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; boek1.be ВНЕШ
static const int A_000325_E18E11 = 213;
// 0000325(8) Е18Е11 owner ДИСП70; boek1.be ВНЕШ
static const int A_000372_P14 = 250;
// 0000372(8) П14 owner ДИСП70; boek1.be ВНЕШ
static const int A_000405_R = 261; // 0000405(8) Р owner ДИСП70; boek1.be ВНЕШ
static const int A_000406_CHPOD = 262;
// 0000406(8) ЧПОД owner ДИСП70; boek1.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; boek1.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; boek1.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; boek1.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; boek1.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; boek1.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; boek1.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; boek1.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; boek1.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; boek1.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; boek1.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; boek1.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; boek1.be ВНЕШ
static const int A_000517_E34P25 = 335;
// 0000517(8) Е34П25 owner ДИСП70; boek1.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; boek1.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; boek1.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; boek1.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; boek1.be ВНЕШ
static const int A_000542_E46E45 = 354;
// 0000542(8) Е46Е45 owner ДИСП70; boek1.be ВНЕШ
static const int A_000543_SHIFRPL = 355;
// 0000543(8) ШИФРПЛ owner ДИСП70; boek1.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; boek1.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; boek1.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; boek1.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; boek1.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; boek1.be ВНЕШ
static const int A_000614_RYAO = 396;
// 0000614(8) РЯО owner ДИСП70; boek1.be ВНЕШ
static const int A_000622_FKUSD = 402;
// 0000622(8) ФКУСД owner ДИСП70; boek1.be ВНЕШ
static const int A_001026_UKACHAY = 534;
// 0001026(8) УКАЧАЙ owner ДИСП70; boek1.be ВНЕШ
static const int A_001030_TZFSTR = 536;
// 0001030(8) ТЗФСТР owner ДИСП70; boek1.be ВНЕШ
static const int A_001050_SHZNMBO = 552;
// 0001050(8) ШЗНМБО owner ДИСП70; boek1.be ВНЕШ
static const int A_001130_TMB = 600;
// 0001130(8) ТМБ owner ДИСП70; boek1.be ВНЕШ
static const int A_001155_RABSHK = 621;
// 0001155(8) РАБШК owner ДИСП70; boek1.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; boek1.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; boek1.be ВНЕШ
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; boek1.be ВНЕШ
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; boek1.be ВНЕШ
static const int A_001332_VYMG = 730;
// 0001332(8) ВЫМГ owner ДИСП70; boek1.be ВНЕШ
static const int A_001340_YAKUS = 736;
// 0001340(8) ЯКУС owner ДИСП70; boek1.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; boek1.be ВНЕШ
static const int A_001351_RYAO5 = 745;
// 0001351(8) РЯО5 owner ДИСП70; boek1.be ВНЕШ
static const int A_001435_NOMMB2 = 797;
// 0001435(8) НОММБ2 owner ДИСП70; boek1.be ВНЕШ
static const int A_001454_MSHG = 812;
// 0001454(8) МШГ owner ДИСП70; boek1.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; boek1.be ВНЕШ
static const int A_001462_ESTS = 818;
// 0001462(8) ЕСТЬС owner ДИСП70; boek1.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; boek1.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; boek1.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; boek1.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; boek1.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; boek1.be ВНЕШ
static const int A_002204_RE1 = 1156;
// 0002204(8) РЭ1 owner ДИСП70; boek1.be ВНЕШ
static const int A_002205_RE2 = 1157;
// 0002205(8) РЭ2 owner ДИСП70; boek1.be ВНЕШ
static const int A_002206_RE3 = 1158;
// 0002206(8) РЭ3 owner ДИСП70; boek1.be ВНЕШ
static const int A_002207_RE4 = 1159;
// 0002207(8) РЭ4 owner ДИСП70; boek1.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; boek1.be ВНЕШ
static const int A_002214_RK = 1164;
// 0002214(8) РК owner ДИСП70; boek1.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; boek1.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; boek1.be ВНЕШ
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; boek1.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; boek1.be ВНЕШ
static const int A_002221_I20 = 1169;
// 0002221(8) И20 owner ДИСП70; boek1.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; boek1.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; boek1.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; boek1.be ВНЕШ
static const int A_002335_KVANT = 1245;
// 0002335(8) КВАНТ owner ДИСП70; boek1.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; boek1.be ВНЕШ
static const int A_002343_E37E36 = 1251;
// 0002343(8) Е37Е36 owner ДИСП70; boek1.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; boek1.be ВНЕШ
static const int A_002645_SHZZ = 1445;
// 0002645(8) ШЗЗ owner ДИСП70; boek1.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; boek1.be ВНЕШ
static const int A_002653_EKBUD = 1451;
// 0002653(8) ЭКБУД owner ДИСП70; boek1.be ВНЕШ
static const int A_002654_OPTIM = 1452;
// 0002654(8) ОПТИМ owner ДИСП70; boek1.be ВНЕШ
static const int A_002656_BUDGDR = 1454;
// 0002656(8) БУДГДР owner ДИСП70; boek1.be ВНЕШ
static const int A_002664_N19 = 1460;
// 0002664(8) Н19 owner ДИСП70; boek1.be ВНЕШ
static const int A_002666_GRAFAL = 1462;
// 0002666(8) ГРАФАЛ owner ДИСП70; boek1.be ВНЕШ
static const int A_002767_GRASI = 1527;
// 0002767(8) ГРАСИ owner ДИСП70; boek1.be ВНЕШ
static const int A_002771_BUDGRA = 1529;
// 0002771(8) БУДГРА owner ДИСП70; boek1.be ВНЕШ
static const int A_003000_MIN = 1536;
// 0003000(8) МИН owner ДИСП70; boek1.be ВНЕШ
static const int A_003002_EOBMM = 1538;
// 0003002(8) ЕОБММ owner ГЕНС1; boek1.be ВНЕШ
static const int A_003003_EOTKLM = 1539;
// 0003003(8) ЕОТКЛМ owner ГЕНС1; boek1.be ВНЕШ
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; boek1.be ВНЕШ
static const int A_003006_KVVLM = 1542;
// 0003006(8) КВВЛМ owner ГЕНС1; boek1.be ВНЕШ
static const int A_003007_KVSCHKM = 1543;
// 0003007(8) КВСЧКМ owner ГЕНС1; boek1.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; boek1.be ВНЕШ
static const int A_003015_SHZAPOS = 1549;
// 0003015(8) ШЗАПОС owner ДИСП70; boek1.be ВНЕШ
static const int A_003016_SHOPTIM = 1550;
// 0003016(8) ШОПТИМ owner ДИСП70; boek1.be ВНЕШ
static const int A_003020_SHKPRE = 1552;
// 0003020(8) ШКПРЕ owner ДИСП70; boek1.be ВНЕШ
static const int A_003021_RZ = 1553;
// 0003021(8) РЗ owner ДИСП70; boek1.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; boek1.be ВНЕШ
static const int A_003031_OCHKUSD = 1561;
// 0003031(8) ОЧКУСД owner ДИСП70; boek1.be ВНЕШ
static const int A_003036_RAB1M = 1566;
// 0003036(8) РАБ1М owner ГЕНС1; boek1.be ВНЕШ
static const int A_003037_RAB2M = 1567;
// 0003037(8) РАБ2М owner ГЕНС1; boek1.be ВНЕШ
static const int A_003070_E31P17 = 1592;
// 0003070(8) Е31П17 owner ДИСП70; boek1.be ВНЕШ
static const int A_003071_OSSTBD = 1593;
// 0003071(8) ОССТБД owner ДИСП70; boek1.be ВНЕШ
static const int A_003072_KOK = 1594;
// 0003072(8) КОК owner ДИСП70; boek1.be ВНЕШ
static const int A_003074_SHKZL = 1596;
// 0003074(8) ШКЗЛ owner ДИСП70; boek1.be ВНЕШ
static const int A_003075_UCHETRV = 1597;
// 0003075(8) УЧЕТРВ owner ДИСП70; boek1.be ВНЕШ
static const int A_003105_ROSPPM = 1605;
// 0003105(8) РОСППМ owner ДИСП70; boek1.be ВНЕШ
static const int A_003117_DLYANUR = 1615;
// 0003117(8) ДЛЯНУР owner ДИСП70; boek1.be ВНЕШ
static const int A_003130_FKUSAD = 1624;
// 0003130(8) ФКУСАД owner ДИСП70; boek1.be ВНЕШ
static const int A_003131_OCHLIS = 1625;
// 0003131(8) ОЧЛИС owner ДИСП70; boek1.be ВНЕШ
static const int A_003151_OCHLISD = 1641;
// 0003151(8) ОЧЛИСД owner ДИСП70; boek1.be ВНЕШ
static const int A_003202_YALIS = 1666;
// 0003202(8) ЯЛИС owner ДИСП70; boek1.be ВНЕШ
static const int A_003232_GRANB = 1690;
// 0003232(8) ГРАНЬБ owner ДИСП70; boek1.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; boek1.be ВНЕШ
static const int A_003305_VIG11 = 1733;
// 0003305(8) ВИГ11 owner ДИСП70; boek1.be ВНЕШ
static const int A_003312_E47P33 = 1738;
// 0003312(8) Е47П33 owner ДИСП70; boek1.be ВНЕШ
static const int A_003322_SSEST = 1746;
// 0003322(8) SSЕСТЬ owner ДИСП70; boek1.be ВНЕШ
static const int A_003355_SHKZZK = 1773;
// 0003355(8) ШКЗЗК owner ДИСП70; boek1.be ВНЕШ
static const int A_003363_KDD = 1779;
// 0003363(8) КДД owner ДИСП70; boek1.be ВНЕШ
static const int A_003364_KDV = 1780;
// 0003364(8) КДВ owner ДИСП70; boek1.be ВНЕШ
static const int A_003365_P17777 = 1781;
// 0003365(8) П17777 owner ДИСП70; boek1.be ВНЕШ
static const int A_003367_RTR = 1783;
// 0003367(8) РТР owner ДИСП70; boek1.be ВНЕШ
static const int A_003370_O29P17 = 1784;
// 0003370(8) О29П17 owner ДИСП70; boek1.be ВНЕШ
static const int A_003371_O46P31 = 1785;
// 0003371(8) О46П31 owner ДИСП70; boek1.be ВНЕШ
static const int A_003412_OTVKACH = 1802;
// 0003412(8) ОТВКАЧ owner ДИСП70; boek1.be ВНЕШ
static const int A_003417_NBT = 1807;
// 0003417(8) НБТ owner ДИСП70; boek1.be ВНЕШ
static const int A_003420_KVE600 = 1808;
// 0003420(8) КВЭ600 owner ДИСП70; boek1.be ВНЕШ
static const int A_003422_RAB600 = 1810;
// 0003422(8) РАБ600 owner ДИСП70; boek1.be ВНЕШ
static const int A_003536_KLIN = 1886;
// 0003536(8) КЛИН owner ДИСП70; boek1.be ВНЕШ
static const int A_003544_ZAKLI = 1892;
// 0003544(8) ЗАКЛИ owner ДИСП70; boek1.be ВНЕШ
static const int A_003546_VISP3 = 1894;
// 0003546(8) ВИСП3 owner ДИСП70; boek1.be ВНЕШ
static const int A_003547_TV205 = 1895;
// 0003547(8) ТВ205 owner ДИСП70; boek1.be ВНЕШ
static const int A_003571_EK74 = 1913;
// 0003571(8) ЭК74 owner ДИСП70; boek1.be ВНЕШ
static const int A_003573_AVRASP = 1915;
// 0003573(8) АВРАСП owner ДИСП70; boek1.be ВНЕШ
static const int A_003640_TV41 = 1952;
// 0003640(8) ТВ41 owner ДИСП70; boek1.be ВНЕШ
static const int A_003643_VISP15 = 1955;
// 0003643(8) ВИСП15 owner ДИСП70; boek1.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; boek1.be ВНЕШ
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; boek1.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; boek1.be ВНЕШ
static const int A_004067_VRESOB = 2103;
// 0004067(8) ВРЕСОБ owner ДИСП70; boek1.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; boek1.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; boek1.be ВНЕШ
static const int A_004217_BVZ = 2191;
// 0004217(8) БВЗ owner ДИСП70; boek1.be ВНЕШ
static const int A_004332_BIZON1 = 2266;
// 0004332(8) БИЗОН1 owner ДИСП70; boek1.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; boek1.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; boek1.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; boek1.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; boek1.be ВНЕШ
static const int A_004445_TIV = 2341;
// 0004445(8) ТИВ owner ДИСП70; boek1.be ВНЕШ
static const int A_004503_VISP16 = 2371;
// 0004503(8) ВИСП16 owner ДИСП70; boek1.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; boek1.be ВНЕШ
static const int A_004532_TBUF1 = 2394;
// 0004532(8) ТБУФ1 owner ДИСП70; boek1.be ВНЕШ
static const int A_004541_TB13 = 2401;
// 0004541(8) ТБ13 owner ДИСП70; boek1.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; boek1.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; boek1.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; boek1.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; boek1.be ВНЕШ
static const int A_005000_EKVYKH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; boek1.be ВНЕШ
static const int A_005203_FIZUR = 2691;
// 0005203(8) ФИЗУР owner ВЗУ; boek1.be ВНЕШ
static const int A_005222_ANVO9A = 2706;
// 0005222(8) АНВО9А owner ВЗУ; boek1.be ВНЕШ
static const int A_005573_ANVO8 = 2939;
// 0005573(8) АНВО8 owner ВЗУ; boek1.be ВНЕШ
static const int A_007001_EKVYKH1 = 3585;
// 0007001(8) ЭКВЫХ1 owner ВЗУ; boek1.be ВНЕШ
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; boek1.be ВНЕШ
static const int A_007326_OCHSIMV = 3798;
// 0007326(8) ОЧСИМВ owner ТЕРМ; boek1.be ВНЕШ
static const int A_007455_SCH42 = 3885;
// 0007455(8) СЧ42 owner ТЕРМ; boek1.be ВНЕШ
static const int A_007456_PRNOL = 3886;
// 0007456(8) ПРНОЛЬ owner ТЕРМ; boek1.be ВНЕШ
static const int A_007543_KM2A = 3939;
// 0007543(8) КМ2А owner ТЕРМ; boek1.be ВНЕШ
static const int A_010033_STVU = 4123;
// 0010033(8) СТВУ owner В1К; boek1.be ВНЕШ
static const int A_010044_RYA2 = 4132;
// 0010044(8) РЯ2 owner УКАЧКА; boek1.be ВНЕШ
static const int A_010376_NT1 = 4350;
// 0010376(8) НТ1 owner УКАЧКА; boek1.be ВНЕШ
static const int A_010706_ZAPBUF = 4550;
// 0010706(8) ЗАПБУФ owner В1К; boek1.be ВНЕШ
static const int A_010725_VYKHPR = 4565;
// 0010725(8) ВЫХПР owner В1К; boek1.be ВНЕШ
static const int A_011005_CHISLSI = 4613;
// 0011005(8) ЧИСЛСИ owner В1К; boek1.be ВНЕШ
static const int A_011006_KSDVIG = 4614;
// 0011006(8) КСДВИГ owner В1К; boek1.be ВНЕШ
static const int A_011013_RYA = 4619; // 0011013(8) РЯ owner В1К; boek1.be ВНЕШ
static const int A_011131_BUFPR = 4697;
// 0011131(8) БУФПР owner В1К; boek1.be ВНЕШ
static const int A_017760_VSHG = 8176;
// 0017760(8) ВШГ owner ВИСП; boek1.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; boek1.be ВНЕШ
static const int A_064315_DVOCH1 = 26829;
// 0064315(8) ДВОЧ1 owner ДМЛМБ; boek1.be ВНЕШ
static const int A_064654_PR1 = 27052;
// 0064654(8) ПР1 owner ДМЛМБ; boek1.be ВНЕШ
static const int A_064662_PR2 = 27058;
// 0064662(8) ПР2 owner ДМЛМБ; boek1.be ВНЕШ
static const int A_066004_SME1 = 27652;
// 0066004(8) СМЕ1 owner ДМЛМБ; boek1.be ВНЕШ
static const int A_066544_PEREN = 28004;
// 0066544(8) ПЕРЕН owner ХЛАМ; boek1.be ВНЕШ
static const int A_066650_PRU12 = 28072;
// 0066650(8) ПРУ12 owner ХЛАМ; boek1.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; boek1.be ВНЕШ
static const int A_066700_SNZSCHD = 28096;
// 0066700(8) СНЗЩД owner ХЛАМ; boek1.be ВНЕШ
static const int A_067173_DIKH = 28283;
// 0067173(8) ДИХ owner ХЛАМ; boek1.be ВНЕШ
static const int A_067221_SNZKML = 28305;
// 0067221(8) СНЗКМЛ owner ХЛАМ; boek1.be ВНЕШ
static const int A_067256_PROGPR = 28334;
// 0067256(8) ПРОГПР owner ХЛАМ; boek1.be ВНЕШ
static const int A_067302_SS = 28354; // 0067302(8) СС owner ХЛАМ; boek1.be ВНЕШ
static const int A_067314_OBSCH4 = 28364;
// 0067314(8) ОБЩ4 owner ХЛАМ; boek1.be ВНЕШ
static const int A_067353_OBSCH2 = 28395;
// 0067353(8) ОБЩ2 owner ХЛАМ; boek1.be ВНЕШ
static const int A_067355_OBSCH2A = 28397;
// 0067355(8) ОБЩ2А owner ХЛАМ; boek1.be ВНЕШ
static const int A_067654_MLMD = 28588;
// 0067654(8) МЛМД owner ХЛАМ; boek1.be ВНЕШ
static const int A_072000_KACHKA = 29696;
// 0072000(8) КАЧКА owner КАЧКА; boek1.be ВНЕШ
static const int A_072026_ZHDU = 29718;
// 0072026(8) ЖДУ owner КАЧКА; boek1.be ВНЕШ
static const int A_072027_P16 = 29719;
// 0072027(8) П16 owner КАЧКА; boek1.be ВНЕШ
static const int A_072033_P460 = 29723;
// 0072033(8) П460 owner КАЧКА; boek1.be ВНЕШ
static const int A_072035_R2 = 29725;
// 0072035(8) R2 owner КАЧКА; boek1.be ВНЕШ
static const int A_072036_R5 = 29726;
// 0072036(8) R5 owner КАЧКА; boek1.be ВНЕШ
static const int A_072040_CHIP = 29728;
// 0072040(8) ЧИП owner КАЧКА; boek1.be ВНЕШ
static const int A_072043_FIL = 29731;
// 0072043(8) ФИЛ owner КАЧКА; boek1.be ВНЕШ
static const int A_072046_O42 = 29734;
// 0072046(8) О42 owner КАЧКА; boek1.be ВНЕШ
static const int A_072047_KONST = 29735;
// 0072047(8) КОНСТ owner КАЧКА; boek1.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; boek1.be ВНЕШ
static const int A_072051_PODNOS = 29737;
// 0072051(8) ПОДНОС owner КАЧКА; boek1.be ВНЕШ
static const int A_072052_PODP = 29738;
// 0072052(8) ПОДП owner КАЧКА; boek1.be ВНЕШ
static const int A_072053_R = 29739; // 0072053(8) R owner КАЧКА; boek1.be ВНЕШ
static const int A_072054_KLIENT = 29740;
// 0072054(8) КЛИЕНТ owner КАЧКА; boek1.be ВНЕШ
static const int A_072055_KLIENP = 29741;
// 0072055(8) КЛИЕНП owner КАЧКА; boek1.be ВНЕШ
static const int A_072056_SHKOTKZ = 29742;
// 0072056(8) ШКОТКЗ owner КАЧКА; boek1.be ВНЕШ
static const int A_072065_SHKEVL = 29749;
// 0072065(8) ШКЭВЛ owner КАЧКА; boek1.be ВНЕШ
static const int A_072066_R3 = 29750;
// 0072066(8) R3 owner КАЧКА; boek1.be ВНЕШ
static const int A_072067_RABTOP = 29751;
// 0072067(8) РАБТОП owner КАЧКА; boek1.be ВНЕШ
static const int A_072070_NLISTA = 29752;
// 0072070(8) NЛИСТА owner КАЧКА; boek1.be ВНЕШ
static const int A_072071_OCHEN = 29753;
// 0072071(8) ОЧЕНЬ owner КАЧКА; boek1.be ВНЕШ
static const int A_072072_STAROE = 29754;
// 0072072(8) СТАРОЕ owner КАЧКА; boek1.be ВНЕШ
static const int A_072073_SHKFONZ = 29755;
// 0072073(8) ШКФОНЗ owner КАЧКА; boek1.be ВНЕШ
static const int A_072074_NACHFIL = 29756;
// 0072074(8) НАЧФИЛ owner КАЧКА; boek1.be ВНЕШ
static const int A_072077_KONFIL = 29759;
// 0072077(8) КОНФИЛ owner КАЧКА; boek1.be ВНЕШ
static const int A_072102_PAMFIL = 29762;
// 0072102(8) ПАМФИЛ owner КАЧКА; boek1.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; boek1.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; boek1.be ВНЕШ
static const int A_072266_SIST = 29878;
// 0072266(8) СИСТ owner КИТ; boek1.be ВНЕШ
static const int A_072274_SHIML = 29884;
// 0072274(8) ШИМЛ owner КИТ; boek1.be ВНЕШ
static const int A_072303_NEN = 29891;
// 0072303(8) НЕН owner КИТ; boek1.be ВНЕШ
static const int A_072305_ZKAT = 29893;
// 0072305(8) ЗКАТ owner КИТ; boek1.be ВНЕШ
static const int A_072315_SMEML = 29901;
// 0072315(8) СМЕМЛ owner КИТ; boek1.be ВНЕШ
static const int A_072351_SCHE = 29929;
// 0072351(8) СЧЕ owner КИТ; boek1.be ВНЕШ
static const int A_072352_ZAK = 29930;
// 0072352(8) ЗАК owner КИТ; boek1.be ВНЕШ
static const int A_072355_AKTOP = 29933;
// 0072355(8) АКТОП owner КИТ; boek1.be ВНЕШ
static const int A_072366_TBL = 29942;
// 0072366(8) ТБЛ owner КИТ; boek1.be ВНЕШ
static const int A_072721_VPPS = 30161;
// 0072721(8) ВППС owner КИТ; boek1.be ВНЕШ
static const int A_073002_SM2 = 30210;
// 0073002(8) СМ2 owner КИТ; boek1.be ВНЕШ
static const int A_073003_RMR2 = 30211;
// 0073003(8) РМР2 owner КИТ; boek1.be ВНЕШ
static const int A_073004_I152 = 30212;
// 0073004(8) И152 owner КИТ; boek1.be ВНЕШ
static const int A_073005_RMR3 = 30213;
// 0073005(8) РМР3 owner КИТ; boek1.be ВНЕШ
static const int A_073006_VIOLM = 30214;
// 0073006(8) ВИОЛМ owner КИТ; boek1.be ВНЕШ
static const int A_073357_NGD = 30447;
// 0073357(8) НГД owner ДИСКИ; boek1.be ВНЕШ
static const int A_073363_INFSD = 30451;
// 0073363(8) ИНФСД owner ДИСКИ; boek1.be ВНЕШ
static const int A_073364_USMD = 30452;
// 0073364(8) УСМД owner ДИСКИ; boek1.be ВНЕШ
static const int A_073371_SCHZAKD = 30457;
// 0073371(8) СЧЗАКД owner ДИСКИ; boek1.be ВНЕШ
static const int A_073373_ZANKMD = 30459;
// 0073373(8) ЗАНКМД owner ДИСКИ; boek1.be ВНЕШ
static const int A_073406_DAYGOT = 30470;
// 0073406(8) ДАЙГОТ owner ДИСКИ; boek1.be ВНЕШ
static const int A_073420_ZUS = 30480;
// 0073420(8) ЗУС owner ДИСКИ; boek1.be ВНЕШ
static const int A_073424_RYAD = 30484;
// 0073424(8) РЯД owner ДИСКИ; boek1.be ВНЕШ
static const int A_073425_RYAD1 = 30485;
// 0073425(8) РЯД1 owner ДИСКИ; boek1.be ВНЕШ
static const int A_073426_RYAD2 = 30486;
// 0073426(8) РЯД2 owner ДИСКИ; boek1.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; boek1.be ВНЕШ
static const int A_073515_VYK = 30541;
// 0073515(8) ВЫК owner ДИСКИ; boek1.be ВНЕШ
static const int A_073517_NEGTB = 30543;
// 0073517(8) НЕГТБ owner ДИСКИ; boek1.be ВНЕШ
static const int A_073520_OSCHK = 30544;
// 0073520(8) ОСЧК owner ДИСКИ; boek1.be ВНЕШ
static const int A_073521_PRD = 30545;
// 0073521(8) ПРД owner ДИСКИ; boek1.be ВНЕШ
static const int A_073524_SOKHR = 30548;
// 0073524(8) СОХР owner ДИСКИ; boek1.be ВНЕШ
static const int A_073541_FZ15 = 30561;
// 0073541(8) ФЗ15 owner ДИСКИ; boek1.be ВНЕШ
static const int A_073571_D3 = 30585;
// 0073571(8) Д3 owner ДИСКИ; boek1.be ВНЕШ
static const int A_073701_MDNAP = 30657;
// 0073701(8) МДНАП owner ДИСКИ; boek1.be ВНЕШ
static const int A_073702_MDNAP1 = 30658;
// 0073702(8) МДНАП1 owner ДИСКИ; boek1.be ВНЕШ
static const int A_074611_PRP12 = 31113;
// 0074611(8) ПРП12 owner ДИСКИ; boek1.be ВНЕШ
static const int A_075234_OBKHPR = 31388;
// 0075234(8) ОБХПР owner ДИСКИ; boek1.be ВНЕШ
static const int A_075272_VZVBUF = 31418;
// 0075272(8) ВЗВБУФ owner ДИСКИ; boek1.be ВНЕШ
static const int A_075305_FZ1E = 31429;
// 0075305(8) ФЗ1Е owner ДИСКИ; boek1.be ВНЕШ
static const int A_075306_BM = 31430;
// 0075306(8) БМ owner ДИСКИ; boek1.be ВНЕШ
static const int A_075341_NETML = 31457;
// 0075341(8) НЕТМЛ owner ДИСКИ; boek1.be ВНЕШ
static const int A_075572_E18P13 = 31610;
// 0075572(8) Е18П13 owner РЕЗАРХ; boek1.be ВНЕШ
static const int A_076027_KOT1 = 31767;
// 0076027(8) КОТ1 owner МОТТ; boek1.be ВНЕШ
static const int A_076030_KOT2 = 31768;
// 0076030(8) КОТ2 owner МОТТ; boek1.be ВНЕШ
static const int A_076207_NOVKOD = 31879;
// 0076207(8) НОВКОД owner МОТТ; boek1.be ВНЕШ
static const int A_076213_VUPP = 31883;
// 0076213(8) ВУПП owner МОТТ; boek1.be ВНЕШ
static const int A_076311_ZPSIMV = 31945;
// 0076311(8) ЗПСИМВ owner МОТТ; boek1.be ВНЕШ
static const int A_076352_VYKHOD = 31978;
// 0076352(8) ВЫХОД owner МОТТ; boek1.be ВНЕШ
static const int A_076360_SW2 = 31984;
// 0076360(8) SW2 owner МОТТ; boek1.be ВНЕШ
static const int A_076363_SW5 = 31987;
// 0076363(8) SW5 owner МОТТ; boek1.be ВНЕШ
static const int A_076365_STRLOP = 31989;
// 0076365(8) СТRLОП owner МОТТ; boek1.be ВНЕШ
static const int A_076373_SW15 = 31995;
// 0076373(8) SW15 owner МОТТ; boek1.be ВНЕШ
static const int A_076424_KPFSH1 = 32020;
// 0076424(8) КПФШ1 owner МОТТ; boek1.be ВНЕШ
static const int A_076721_VYD4 = 32209;
// 0076721(8) ВЫД4 owner МОТТ; boek1.be ВНЕШ
static const int A_076734_VYD4V = 32220;
// 0076734(8) ВЫД4В owner МОТТ; boek1.be ВНЕШ
static const int A_076735_EKO = 32221;
// 0076735(8) ЭКО owner МОТТ; boek1.be ВНЕШ
static const int A_076742_PEOT = 32226;
// 0076742(8) ПЕОТ owner МОТТ; boek1.be ВНЕШ
static const int A_076770_SHSTRLO = 32248;
// 0076770(8) ШСТRLО owner МОТТ; boek1.be ВНЕШ
static const int A_077000_TPPV = 32256;
// 0077000(8) ТППV owner МОТТ; boek1.be ВНЕШ
static const int A_077001_SHKVID1 = 32257;
// 0077001(8) ШКВИД1 owner МОТТ; boek1.be ВНЕШ
static const int A_077007_SHKOPR = 32263;
// 0077007(8) ШКОПР owner МОТТ; boek1.be ВНЕШ
static const int A_077010_SHKVYD = 32264;
// 0077010(8) ШКВЫД owner МОТТ; boek1.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; boek1.be ВНЕШ
static const int A_077013_TAYNA = 32267;
// 0077013(8) ТАЙНА owner МОТТ; boek1.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; boek1.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; boek1.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; boek1.be ВНЕШ
static const int A_077033_GTSL = 32283;
// 0077033(8) ГТСЛ owner МОТТ; boek1.be ВНЕШ
static const int A_077131_PRYAT = 32345;
// 0077131(8) ПРЯТ owner МОТТ; boek1.be ВНЕШ
static const int A_077153_SVIST1 = 32363;
// 0077153(8) СВИСТ1 owner МОТТ; boek1.be ВНЕШ
static const int A_077154_SVIST2 = 32364;
// 0077154(8) СВИСТ2 owner МОТТ; boek1.be ВНЕШ
static const int A_077202_SH = 32386; // 0077202(8) Ш owner МОТТ; boek1.be ВНЕШ
static const int A_077205_E48P45 = 32389;
// 0077205(8) Е48П45 owner МОТТ; boek1.be ВНЕШ
static const int A_077207_SHNR = 32391;
// 0077207(8) ШНР owner МОТТ; boek1.be ВНЕШ
static const int A_077210_SHRIN = 32392;
// 0077210(8) ШРИН owner МОТТ; boek1.be ВНЕШ
static const int A_077211_SHVD130 = 32393;
// 0077211(8) ШVD130 owner МОТТ; boek1.be ВНЕШ
static const int A_077212_ZADERZH = 32394;
// 0077212(8) ЗАДЕРЖ owner МОТТ; boek1.be ВНЕШ
static const int A_077213_SHOBRYV = 32395;
// 0077213(8) ШОБРЫВ owner МОТТ; boek1.be ВНЕШ
static const int A_077214_SLKOD = 32396;
// 0077214(8) СЛКОД owner МОТТ; boek1.be ВНЕШ
static const int A_077216_SHLATR = 32398;
// 0077216(8) ШЛАТР owner МОТТ; boek1.be ВНЕШ
static const int A_077217_SHKMOT5 = 32399;
// 0077217(8) ШКМОТ5 owner МОТТ; boek1.be ВНЕШ
static const int A_077334_SHKET = 32476;
// 0077334(8) ШКЭТ owner МОТТ; boek1.be ВНЕШ
static const int A_077613_MOZHNO7 = 32651;
// 0077613(8) МОЖНО7 owner МОТТ; boek1.be ВНЕШ
static const int A_077627_OSHZP7 = 32663;
// 0077627(8) ОШЗП7 owner МОТТ; boek1.be ВНЕШ
static const int A_077634_NOMLIN = 32668;
// 0077634(8) НОМЛИН owner МОТТ; boek1.be ВНЕШ
static const long long W_0000 = 152282344259584;
// N_GEN 0098 boek1.lst:43 OBJECT 4247777702200000 [PROVED]
static const long long W_0001 = 145703183897645;
// N_GEN 0099 boek1.lst:45 OBJECT 4110205241152055 [TESTED] N2 L:
// +КАЧКА/ПОДНОС=072051 +literal 00001 +extra 00000
static const long long W_0002 = 145153428789761;
// N_GEN 0101 boek1.lst:47 OBJECT 4100205243715001 [TESTED] N2 L:
// +КАЧКА/ПОДНОС=072051 +literal 00001 +extra 00000
static const long long W_0003 = 145703159143284;
// N_GEN 0103 boek1.lst:49 OBJECT 4110205102615564 [TESTED] N2 L:
// +КАЧКА/ПОДНОС=072051 +extra 00000
static const long long W_0004 = 10995166872810;
// N_GEN 0106 boek1.lst:52 OBJECT 0240000301002352 [TESTED] N2 R:
// +КИТ/ЗАК=072352 +extra 00000
static const long long W_0005 = 1305670189066;
// N_GEN 0108 boek1.lst:54 OBJECT 0023000000400012 [PROVED]
static const long long W_0006 = 178395871582728;
// N_GEN 0111 boek1.lst:57 OBJECT 5044000643415010 [PROVED]
static const long long W_0007 = 117099062689792;
// N_GEN 0113 boek1.lst:59 OBJECT 3250010002200000 [TESTED] N2 L:
// +ДИСП70/ПЗ=000100 +extra 00000
static const long long W_0008 = 222101369389058;
// N_GEN 0115 boek1.lst:62 OBJECT 6240000116400002 [PROVED]
static const long long W_0009 = 106121427718222;
// N_GEN 0117 boek1.lst:64 OBJECT 3010212200110116 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0010 = 11012347238927;
// N_GEN 0119 boek1.lst:66 OBJECT 0240200302715017 [PROVED]
static const long long W_0011 = 222101352611841;
// N_GEN 0121 boek1.lst:68 OBJECT 6240000016400001 [PROVED]
static const long long W_0012 = 116017032364032;
// N_GEN 0123 boek1.lst:70 OBJECT 3230212200100000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0013 = 4415595515994;
// N_GEN 0125 boek1.lst:72 OBJECT 0100202600110132 [TESTED] N2 L:
// +КАЧКА/ЖДУ=072026 +extra 00000
static const long long W_0014 = 12756308328448;
// N_GEN 0127 boek1.lst:74 OBJECT 0271501716400000 [PROVED]
static const long long W_0015 = 57742547083333;
// N_GEN 0131 boek1.lst:78 OBJECT 1510207400360105 [TESTED] N2 L:
// +КАЧКА/НАЧФИЛ=072074 +extra 00000
static const long long W_0016 = 2199040295979;
// N_GEN 0133 boek1.lst:82 OBJECT 0040000101002053 [TESTED] N2 R:
// +КАЧКА/R=072053 +extra 00000
static const long long W_0017 = 57742597414981;
// N_GEN 0135 boek1.lst:84 OBJECT 1510207700360105 [TESTED] N2 L:
// +КАЧКА/КОНФИЛ=072077 +extra 00000
static const long long W_0018 = 4828264792079;
// N_GEN 0137 boek1.lst:86 OBJECT 0106205300400017 [TESTED] N2 L:
// +КАЧКА/R=072053 +extra 60000
static const long long W_0019 = 68281743475224;
// N_GEN 0140 boek1.lst:89 OBJECT 1741502504101030 [TESTED] N2 R:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0020 = 620388653591;
// N_GEN 0142 boek1.lst:91 OBJECT 0011016202715027 [PROVED]
static const long long W_0021 = 18150934746152;
// N_GEN 0145 boek1.lst:94 OBJECT 0410103001112050 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0022 = 5103092996802;
// N_GEN 0147 boek1.lst:96 OBJECT 0112205002715302 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 20000
static const long long W_0023 = 29137091664403;
// N_GEN 0150 boek1.lst:99 OBJECT 0650000177715023 [PROVED]
static const long long W_0024 = 57742127793218;
// N_GEN 0155 boek1.lst:104 OBJECT 1510204301002102 [TESTED] N2 L:
// +КАЧКА/ФИЛ=072043 +extra 00000
static const long long W_0025 = 554671576194;
// N_GEN 0160 boek1.lst:109 OBJECT 0010044500112202 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0026 = 5309351633966;
// N_GEN 0163 boek1.lst:112 OBJECT 0115205601122056 [TESTED] N2 L:
// +КАЧКА/ШКОТКЗ=072056 +extra 50000
static const long long W_0027 = 5309284484155;
// N_GEN 0167 boek1.lst:116 OBJECT 0115205201002073 [TESTED] N2 L:
// +КАЧКА/ПОДП=072052 +extra 50000
static const long long W_0028 = 4965754262570;
// N_GEN 0171 boek1.lst:120 OBJECT 0110205601152052 [TESTED] N2 L:
// +КАЧКА/ШКОТКЗ=072056 +extra 00000
static const long long W_0029 = 5103126053934;
// N_GEN 0174 boek1.lst:123 OBJECT 0112205201002056 [TESTED] N2 L:
// +КАЧКА/ПОДП=072052 +extra 20000
static const long long W_0030 = 46728825543200;
// N_GEN 0178 boek1.lst:127 OBJECT 1247774703015040 [PROVED]
static const long long W_0031 = 551615760775;
// N_GEN 0187 boek1.lst:136 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0032 = 10995170051107;
// N_GEN 0192 boek1.lst:141 OBJECT 0240000315102043 [TESTED] N2 R:
// +КАЧКА/ФИЛ=072043 +extra 00000
static const long long W_0033 = 757830255651;
// N_GEN 0195 boek1.lst:146 OBJECT 0013016215002043 [TESTED] N2 R:
// +КАЧКА/ФИЛ=072043 +extra 00000
static const long long W_0034 = 57605159066148;
// N_GEN 0197 boek1.lst:148 OBJECT 1506207702615044 [TESTED] N2 L:
// +КАЧКА/КОНФИЛ=072077 +extra 60000
static const long long W_0035 = 57742550369315;
// N_GEN 0200 boek1.lst:151 OBJECT 1510207415002043 [TESTED] N2 L:
// +КАЧКА/НАЧФИЛ=072074 +extra 00000
static const long long W_0036 = 57742128186371;
// N_GEN 0209 boek1.lst:160 OBJECT 1510204302402003 [TESTED] N2 L:
// +КАЧКА/ФИЛ=072043 +extra 00000
static const long long W_0037 = 2199174373445;
// N_GEN 0211 boek1.lst:162 OBJECT 0040001100360105 [PROVED]
static const long long W_0038 = 2199261578275;
// N_GEN 0213 boek1.lst:164 OBJECT 0040001615102043 [TESTED] N2 R:
// +КАЧКА/ФИЛ=072043 +extra 00000
static const long long W_0039 = 624062234637;
// N_GEN 0215 boek1.lst:166 OBJECT 0011051500400015 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0040 = 68282109428248;
// N_GEN 0217 boek1.lst:168 OBJECT 1741505270101030 [TESTED] N2 R:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0041 = 620388653627;
// N_GEN 0221 boek1.lst:172 OBJECT 0011016202715073 [PROVED]
static const long long W_0042 = 246849366691907;
// N_GEN 0226 boek1.lst:177 OBJECT 7010103064110103 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0043 = 12206297351201;
// N_GEN 0228 boek1.lst:179 OBJECT 0261500001102041 [TESTED] N2 R:
// +КАЧКА/КАЧКА=072000 +literal 00041 +extra 00000
static const long long W_0044 = 619885304381;
// N_GEN 0232 boek1.lst:183 OBJECT 0011012402615075 [PROVED]
static const long long W_0045 = 156798602479370;
// N_GEN 0236 boek1.lst:187 OBJECT 4351560500103412 [TESTED] N2 R:
// +ДИСП70/ОТВКАЧ=003412 +extra 00000
static const long long W_0046 = 176541443791469;
// N_GEN 0239 boek1.lst:190 OBJECT 5011010202715155 [PROVED]
static const long long W_0047 = 227167346918422;
// N_GEN 0241 boek1.lst:192 OBJECT 6351560501102026 [TESTED] N2 R:
// +КАЧКА/ЖДУ=072026 +extra 00000
static const long long W_0048 = 619986000773;
// N_GEN 0244 boek1.lst:195 OBJECT 0011013202715605 [PROVED]
static const long long W_0049 = 134638650296707;
// N_GEN 0250 boek1.lst:201 OBJECT 3647200073104603 [TESTED] N2 L:
// +КАЧКА/КАЧКА=072000 +extra 00000
static const long long W_0050 = 35735235515436;
// N_GEN 0256 boek1.lst:207 OBJECT 1010010201152054 [TESTED] N2 R:
// +КАЧКА/КЛИЕНТ=072054 +extra 50000
static const long long W_0051 = 4415975096386;
// N_GEN 0260 boek1.lst:213 OBJECT 0100205450100102 [TESTED] N2 L:
// +КАЧКА/КЛИЕНТ=072054 +extra 00000
static const long long W_0052 = 5103109276713;
// N_GEN 0263 boek1.lst:216 OBJECT 0112205101002051 [TESTED] N2 L:
// +КАЧКА/ПОДНОС=072051 +extra 20000
static const long long W_0053 = 12212588589056;
// N_GEN 0265 boek1.lst:218 OBJECT 0261556700230000 [PROVED]
static const long long W_0054 = 2199201547346;
// N_GEN 0267 boek1.lst:220 OBJECT 0040001250102122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0055 = 619784673798;
// N_GEN 0269 boek1.lst:222 OBJECT 0011011602715006 [TESTED] N2 L:
// +СОСТАВ/ЕПОДКЛ=000116 +extra 10000
static const long long W_0056 = 186385776541696;
// N_GEN 0272 boek1.lst:225 OBJECT 5230212200100000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0057 = 619986000390;
// N_GEN 0274 boek1.lst:227 OBJECT 0011013202715006 [PROVED]
static const long long W_0058 = 13306648133632;
// N_GEN 0276 boek1.lst:229 OBJECT 0301506202200000 [PROVED]
static const long long W_0059 = 57742127575373;
// N_GEN 0280 boek1.lst:234 OBJECT 1510204300130515 [TESTED] N2 L:
// +КАЧКА/ФИЛ=072043 +extra 00000
static const long long W_0060 = 57192372509216;
// N_GEN 0283 boek1.lst:237 OBJECT 1500204303015040 [TESTED] N2 L:
// +КАЧКА/ФИЛ=072043 +extra 00000
static const long long W_0061 = 551615760787;
// N_GEN 0287 boek1.lst:241 OBJECT 0010015667104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0062 = 11012339172352;
// N_GEN 0289 boek1.lst:243 OBJECT 0240200244102000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0063 = 11012346741789;
// N_GEN 0292 boek1.lst:246 OBJECT 0240200301002035 [TESTED] N2 R:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0064 = 620086663781;
// N_GEN 0294 boek1.lst:248 OBJECT 0011014002715145 [TESTED] N2 L:
// +СОСТАВ/ЕОБМ=000140 +extra 10000
static const long long W_0065 = 4965468770399;
// N_GEN 0296 boek1.lst:250 OBJECT 0110203500110137 [TESTED] N2 L:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0066 = 29914072093;
// N_GEN 0298 boek1.lst:252 OBJECT 0000336701102035 [TESTED] N2 L:
// +ДИСП70/РТР=003367 +extra 00000
static const long long W_0067 = 2063345946746;
// N_GEN 0300 boek1.lst:254 OBJECT 0036015100110172 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/ТОПНЗ=000051 +extra 60000
static const long long W_0068 = 2199258864229;
// N_GEN 0303 boek1.lst:257 OBJECT 0040001602615145 [PROVED]
static const long long W_0069 = 246859989909515;
// N_GEN 0305 boek1.lst:259 OBJECT 7010222200400013 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0070 = 579670350427;
// N_GEN 0307 boek1.lst:261 OBJECT 0010336702715133 [TESTED] N2 L:
// +ДИСП70/РТР=003367 +extra 00000
static const long long W_0071 = 156243662767163;
// N_GEN 0313 boek1.lst:267 OBJECT 4341512001102073 [TESTED] N2 R:
// +КАЧКА/ШКФОНЗ=072073 +extra 00000
static const long long W_0072 = 246910187936334;
// N_GEN 0317 boek1.lst:271 OBJECT 7011010202615116 [PROVED]
static const long long W_0073 = 52338991858754;
// N_GEN 0320 boek1.lst:276 OBJECT 1371503701102102 [TESTED] N2 R:
// +КАЧКА/ПАМФИЛ=072102 +extra 00000
static const long long W_0074 = 12207609087011;
// N_GEN 0326 boek1.lst:282 OBJECT 0261511615002043 [TESTED] N2 R:
// +КАЧКА/ФИЛ=072043 +extra 00000
static const long long W_0075 = 176472723817531;
// N_GEN 0329 boek1.lst:285 OBJECT 5010010201002073 [TESTED] N2 R:
// +КАЧКА/ШКФОНЗ=072073 +extra 00000
static const long long W_0076 = 549756077122;
// N_GEN 0333 boek1.lst:289 OBJECT 0010000001002102 [TESTED] N2 R:
// +КАЧКА/ПАМФИЛ=072102 +extra 00000
static const long long W_0077 = 46728691325471;
// N_GEN 0336 boek1.lst:292 OBJECT 1247773703015037 [PROVED]
static const long long W_0078 = 176472723870766;
// N_GEN 0346 boek1.lst:302 OBJECT 5010010201152056 [TESTED] N2 R:
// +КАЧКА/ШКОТКЗ=072056 +extra 50000
static const long long W_0079 = 4415998722048;
// N_GEN 0348 boek1.lst:304 OBJECT 0100205602200000 [TESTED] N2 L:
// +КАЧКА/ШКОТКЗ=072056 +extra 00000
static const long long W_0080 = 4965468856418;
// N_GEN 0351 boek1.lst:308 OBJECT 0110203500360142 [TESTED] N2 L:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0081 = 620522242062;
// N_GEN 0354 boek1.lst:311 OBJECT 0011017200400016 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0082 = 689241718785;
// N_GEN 0356 boek1.lst:313 OBJECT 0012017200400001 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0083 = 4965468770378;
// N_GEN 0358 boek1.lst:315 OBJECT 0110203500110112 [TESTED] N2 L:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0084 = 12757591162912;
// N_GEN 0360 boek1.lst:317 OBJECT 0271513354100040 [PROVED]
static const long long W_0085 = 194408474513443;
// N_GEN 0363 boek1.lst:320 OBJECT 5415010004110043 [PROVED]
static const long long W_0086 = 12757761851275;
// N_GEN 0365 boek1.lst:322 OBJECT 0271514567177613 [TESTED] N2 R:
// +МОТТ/МОЖНО7=077613 +extra 00000
static const long long W_0087 = 2062501847043;
// N_GEN 0388 boek1.lst:347 OBJECT 0036006654120003 [PROVED]
static const long long W_0088 = 623643433563;
// N_GEN 0391 boek1.lst:350 OBJECT 0011046402715133 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0089 = 194063886488603;
// N_GEN 0397 boek1.lst:356 OBJECT 5410000501112033 [TESTED] N2 R:
// +КАЧКА/П460=072033 +extra 10000
static const long long W_0090 = 12757747957760;
// N_GEN 0399 boek1.lst:358 OBJECT 0271514502200000 [PROVED]
static const long long W_0091 = 2336613326876;
// N_GEN 0407 boek1.lst:367 OBJECT 0042001100360034 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДФЛИ=000044 +extra 60000
static const long long W_0092 = 4415730321050;
// N_GEN 0409 boek1.lst:369 OBJECT 0100203602303232 [TESTED] N2 L:
// +КАЧКА/R5=072036 +extra 00000
static const long long W_0093 = 274877907533824;
// N_GEN 0415 boek1.lst:375 OBJECT 7640000002200000 [PROVED]
static const long long W_0094 = 275977417556520;
// N_GEN 0417 boek1.lst:378 OBJECT 7657777774101050 [TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0095 = 5034373519997;
// N_GEN 0419 boek1.lst:380 OBJECT 0111205002715175 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0096 = 279938955509870;
// N_GEN 0422 boek1.lst:383 OBJECT 7751513600100156 [PROVED]
static const long long W_0097 = 239806999955847;
// N_GEN 0427 boek1.lst:388 OBJECT 6641515303004607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0098 = 911590032447;
// N_GEN 0438 boek1.lst:399 OBJECT 0015207700002077 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0099 = 578847211520;
// N_GEN 0440 boek1.lst:401 OBJECT 0010330576700000 [TESTED] N2 L:
// +ДИСП70/ВИГ11=003305 +extra 00000
static const long long W_0100 = 257322245687203;
// N_GEN 0442 boek1.lst:403 OBJECT 7240420103003643 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0101 = 551615760775;
// N_GEN 0457 boek1.lst:420 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0102 = 227161357452521;
// N_GEN 0459 boek1.lst:422 OBJECT 6351504001102351 [TESTED] N2 R:
// +КИТ/СЧЕ=072351 +extra 00000
static const long long W_0103 = 757139244265;
// N_GEN 0463 boek1.lst:426 OBJECT 0013011101002351 [TESTED] N2 R:
// +КИТ/СЧЕ=072351 +extra 00000
static const long long W_0104 = 12756589772800;
// N_GEN 0465 boek1.lst:428 OBJECT 0271504000100000 [PROVED]
static const long long W_0105 = 4419135767786;
// N_GEN 0470 boek1.lst:433 OBJECT 0100235101102352 [TESTED] N2 L:
// +КИТ/СЧЕ=072351 +extra 00000
static const long long W_0106 = 176610163268100;
// N_GEN 0472 boek1.lst:435 OBJECT 5012010202715004 [PROVED]
static const long long W_0107 = 156793971967754;
// N_GEN 0484 boek1.lst:447 OBJECT 4351516100103412 [TESTED] N2 R:
// +ДИСП70/ОТВКАЧ=003412 +extra 00000
static const long long W_0108 = 176541443758705;
// N_GEN 0487 boek1.lst:450 OBJECT 5011010202615161 [PROVED]
static const long long W_0109 = 116017046618112;
// N_GEN 0489 boek1.lst:452 OBJECT 3230212266400000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0110 = 549769445376;
// N_GEN 0491 boek1.lst:454 OBJECT 0010000064000000 [PROVED]
static const long long W_0111 = 229248339017731;
// N_GEN 0493 boek1.lst:456 OBJECT 6410001164000003 [PROVED]
static const long long W_0112 = 13311882625024;
// N_GEN 0498 boek1.lst:461 OBJECT 0301555202200000 [PROVED]
static const long long W_0113 = 134140429900667;
// N_GEN 0505 boek1.lst:471 OBJECT 3640000053115573 [PROVED]
static const long long W_0114 = 139199890096238;
// N_GEN 0508 boek1.lst:474 OBJECT 3751500000100156 [PROVED]
static const long long W_0115 = 9895619102791;
// N_GEN 0511 boek1.lst:478 OBJECT 0220000067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0116 = 274918204381696;
// N_GEN 0513 boek1.lst:480 OBJECT 7640454172415000 [TESTED] N2 L:
// +ДИСП70/ТБ13=004541 +extra 00000
static const long long W_0117 = 551669072899;
// N_GEN 0515 boek1.lst:482 OBJECT 0010016202402003 [PROVED]
static const long long W_0118 = 902312231446;
// N_GEN 0517 boek1.lst:484 OBJECT 0015102600001026 [TESTED] N2 L:
// +ДИСП70/УКАЧАЙ=001026 +extra 50000
static const long long W_0119 = 550879941695;
// N_GEN 0520 boek1.lst:487 OBJECT 0010010300152077 [TESTED] N2 L:
// +ДИСП70/УКА=000103 +extra 00000
static const long long W_0120 = 18236867372;
// N_GEN 0522 boek1.lst:489 OBJECT 0000207700101454 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0121 = 894678638671;
// N_GEN 0524 boek1.lst:491 OBJECT 0015011700120117 [PROVED]
static const long long W_0122 = 13623133893;
// N_GEN 0527 boek1.lst:494 OBJECT 0000145400103305 [TESTED] N2 L:
// +ДИСП70/МШГ=001454 +extra 00000
static const long long W_0123 = 276527189886883;
// N_GEN 0529 boek1.lst:496 OBJECT 7670000073103643 [TESTED] N2 R:
// +ДИСП70/ВИСП15=003643 +extra 00000
static const long long W_0124 = 257397390838113;
// N_GEN 0532 boek1.lst:499 OBJECT 7241500003004541 [TESTED] N2 R:
// +ДИСП70/ТБ13=004541 +extra 00000
static const long long W_0125 = 9895612816396;
// N_GEN 0536 boek1.lst:504 OBJECT 0220000037116014 [PROVED]
static const long long W_0126 = 923199907571;
// N_GEN 0540 boek1.lst:508 OBJECT 0015336300123363 [TESTED] N2 L:
// +ДИСП70/КДД=003363 +extra 50000
static const long long W_0127 = 19512198173;
// N_GEN 0542 boek1.lst:510 OBJECT 0000221301102035 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0128 = 5034372813963;
// N_GEN 0544 boek1.lst:512 OBJECT 0111205000152213 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0129 = 11012333897728;
// N_GEN 0546 boek1.lst:514 OBJECT 0240200220004000 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0130 = 11012347560480;
// N_GEN 0549 boek1.lst:516 OBJECT 0240200304101040 [TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0131 = 53464878023200;
// N_GEN 0552 boek1.lst:518 OBJECT 1412010304001040 [TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0132 = 559822164082;
// N_GEN 0554 boek1.lst:520 OBJECT 0010113000050162 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0133 = 10066363928;
// N_GEN 0557 boek1.lst:523 OBJECT 0000113000103030 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0134 = 11012339176448;
// N_GEN 0559 boek1.lst:525 OBJECT 0240200244112000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 10000
static const long long W_0135 = 158346854925315;
// N_GEN 0561 boek1.lst:527 OBJECT 4400200002402003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0136 = 4416199236554;
// N_GEN 0563 boek1.lst:529 OBJECT 0100207177115712 [TESTED] N2 L:
// +КАЧКА/ОЧЕНЬ=072071 +extra 00000
static const long long W_0137 = 579670317727;
// N_GEN 0567 boek1.lst:533 OBJECT 0010336702615237 [TESTED] N2 L:
// +ДИСП70/РТР=003367 +extra 00000
static const long long W_0138 = 160803843668993;
// N_GEN 0571 boek1.lst:539 OBJECT 4444001776576001 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0139 = 2336714130461;
// N_GEN 0573 boek1.lst:541 OBJECT 0042001701002035 [TESTED] N2 R:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0140 = 194064490291280;
// N_GEN 0575 boek1.lst:543 OBJECT 5410005100360120 [TESTED] N2 R: +literal
// 00100 +СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0141 = 98956047089664;
// N_GEN 0577 boek1.lst:545 OBJECT 2640000002200000 [PROVED]
static const long long W_0142 = 620455730435;
// N_GEN 0578 boek1.lst:547 OBJECT 0011016602616403 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0143 = 2199040336925;
// N_GEN 0580 boek1.lst:549 OBJECT 0040000101122035 [TESTED] N2 R:
// +КАЧКА/R2=072035 +extra 20000
static const long long W_0144 = 12208763961346;
// N_GEN 0582 boek1.lst:551 OBJECT 0261522302400002 [PROVED]
static const long long W_0145 = 18176285474819;
// N_GEN 0584 boek1.lst:553 OBJECT 0410377702400003 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0146 = 20066171886222;
// N_GEN 0586 boek1.lst:555 OBJECT 0444000503015216 [PROVED]
static const long long W_0147 = 11012330784767;
// N_GEN 0590 boek1.lst:559 OBJECT 0240200204103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0148 = 10995166872634;
// N_GEN 0592 boek1.lst:561 OBJECT 0240000301002072 [TESTED] N2 R:
// +КАЧКА/СТАРОЕ=072072 +extra 00000
static const long long W_0149 = 9895621204777;
// N_GEN 0594 boek1.lst:564 OBJECT 0220000077115451 [PROVED]
static const long long W_0150 = 72842913415169;
// N_GEN 0596 boek1.lst:566 OBJECT 2044001776500001 [PROVED]
static const long long W_0151 = 194064490206776;
// N_GEN 0598 boek1.lst:568 OBJECT 5410005100113070 [TESTED] N2 R:
// +ДИСП70/Е31П17=003070 +extra 10000
static const long long W_0152 = 12764760383503;
// N_GEN 0600 boek1.lst:570 OBJECT 0271600700420017 [PROVED]
static const long long W_0153 = 2062401196073;
// N_GEN 0602 boek1.lst:572 OBJECT 0036006054150051 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0154 = 193514734944256;
// N_GEN 0604 boek1.lst:574 OBJECT 5400005102200000 [PROVED]
static const long long W_0155 = 194064506983993;
// N_GEN 0605 boek1.lst:576 OBJECT 5410005200113071 [TESTED] N2 R:
// +ДИСП70/ОССТБД=003071 +extra 10000
static const long long W_0156 = 193514751270927;
// N_GEN 0607 boek1.lst:578 OBJECT 5400005200420017 [PROVED]
static const long long W_0157 = 2062401196074;
// N_GEN 0609 boek1.lst:580 OBJECT 0036006054150052 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0158 = 193514751924911;
// N_GEN 0611 boek1.lst:582 OBJECT 5400005203015257 [PROVED]
static const long long W_0159 = 4965468770378;
// N_GEN 0616 boek1.lst:587 OBJECT 0110203500110112 [TESTED] N2 L:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0160 = 12758921912334;
// N_GEN 0618 boek1.lst:589 OBJECT 0271525300420016 [PROVED]
static const long long W_0161 = 692781711367;
// N_GEN 0620 boek1.lst:591 OBJECT 0012051500400007 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0162 = 194064346566723;
// N_GEN 0622 boek1.lst:593 OBJECT 5410004034150103 [PROVED]
static const long long W_0163 = 193514594926614;
// N_GEN 0624 boek1.lst:595 OBJECT 5400004054100026 [PROVED]
static const long long W_0164 = 124039791116310;
// N_GEN 0626 boek1.lst:597 OBJECT 3415010354000026 [PROVED]
static const long long W_0165 = 2336697127243;
// N_GEN 0628 boek1.lst:601 OBJECT 0042001600110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0166 = 2199140835342;
// N_GEN 0630 boek1.lst:603 OBJECT 0040000700420016 [PROVED]
static const long long W_0167 = 2062691639923;
// N_GEN 0632 boek1.lst:605 OBJECT 0036010200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0168 = 2199286599695;
// N_GEN 0634 boek1.lst:607 OBJECT 0040001754450017 [PROVED]
static const long long W_0169 = 264432956527643;
// N_GEN 0636 boek1.lst:609 OBJECT 7410003034152033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 50000
static const long long W_0170 = 123850145660952;
// N_GEN 0638 boek1.lst:611 OBJECT 3412203374000030 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 20000
static const long long W_0171 = 4965485288193;
// N_GEN 0642 boek1.lst:615 OBJECT 0110203577115401 [TESTED] N2 L:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0172 = 160803614000129;
// N_GEN 0645 boek1.lst:618 OBJECT 4444000222502001 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0173 = 72842812889844;
// N_GEN 0647 boek1.lst:620 OBJECT 2044001177115364 [PROVED]
static const long long W_0174 = 37658424836096;
// N_GEN 0650 boek1.lst:623 OBJECT 1044001102200000 [PROVED]
static const long long W_0175 = 551615760775;
// N_GEN 0653 boek1.lst:627 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0176 = 4965938799674;
// N_GEN 0660 boek1.lst:634 OBJECT 0110207101122072 [TESTED] N2 L:
// +КАЧКА/ОЧЕНЬ=072071 +extra 00000
static const long long W_0177 = 12768988758019;
// N_GEN 0662 boek1.lst:636 OBJECT 0271640302400003 [PROVED]
static const long long W_0178 = 274992948903936;
// N_GEN 0668 boek1.lst:642 OBJECT 7641531102200000 [PROVED]
static const long long W_0179 = 551668724768;
// N_GEN 0670 boek1.lst:645 OBJECT 0010016201132040 [TESTED] N2 R:
// +КАЧКА/ЧИП=072040 +extra 30000
static const long long W_0180 = 4415763284230;
// N_GEN 0672 boek1.lst:647 OBJECT 0100204000100406 [TESTED] N2 L:
// +КАЧКА/ЧИП=072040 +extra 00000
static const long long W_0181 = 757826846982;
// N_GEN 0674 boek1.lst:649 OBJECT 0013016200000406 [TESTED] N2 R:
// +ДИСП70/ЧПОД=000406 +extra 00000
static const long long W_0182 = 549755815441;
// N_GEN 0676 boek1.lst:651 OBJECT 0010000000003021 [TESTED] N2 R:
// +ДИСП70/РЗ=003021 +extra 00000
static const long long W_0183 = 4965486167043;
// N_GEN 0678 boek1.lst:653 OBJECT 0110203602402003 [TESTED] N2 L:
// +КАЧКА/R5=072036 +extra 00000
static const long long W_0184 = 19545752619;
// N_GEN 0680 boek1.lst:655 OBJECT 0000221501102053 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0185 = 894979312259;
// N_GEN 0682 boek1.lst:657 OBJECT 0015014073105203 [TESTED] N2 R:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0186 = 10995166650368;
// N_GEN 0686 boek1.lst:661 OBJECT 0240000300120000 [PROVED]
static const long long W_0187 = 276527174681643;
// N_GEN 0688 boek1.lst:663 OBJECT 7670000001102053 [TESTED] N2 R:
// +КАЧКА/R=072053 +extra 00000
static const long long W_0188 = 620103408319;
// N_GEN 0690 boek1.lst:667 OBJECT 0011014102615277 [PROVED]
static const long long W_0189 = 549772132352;
// N_GEN 0692 boek1.lst:669 OBJECT 0010000076200000 [PROVED]
static const long long W_0190 = 227049151954844;
// N_GEN 0694 boek1.lst:671 OBJECT 6350000003077634 [TESTED] N2 R:
// +МОТТ/НОМЛИН=077634 +extra 00000
static const long long W_0191 = 4965939150851;
// N_GEN 0702 boek1.lst:679 OBJECT 0110207102400003 [ASSUMED]
static const long long W_0192 = 619734335383;
// N_GEN 0704 boek1.lst:680 OBJECT 0011011302677627 [TESTED] N2 L:
// +СОСТАВ/ЕБУФЛ=000113 +extra 10000
static const long long W_0193 = 13742218215424;
// N_GEN 0708 boek1.lst:684 OBJECT 0307763402200000 [TESTED] N2 L:
// +МОТТ/НОМЛИН=077634 +extra 00000
static const long long W_0194 = 1307649900553;
// N_GEN 0711 boek1.lst:688 OBJECT 0023016600400011 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0195 = 158880555389464;
// N_GEN 0713 boek1.lst:690 OBJECT 4410010304151030 [TESTED] N2 R:
// +ДИСП70/ТЗФСТР=001030 +extra 50000
static const long long W_0196 = 17601179287555;
// N_GEN 0715 boek1.lst:692 OBJECT 0400103002400003 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0197 = 2336479109179;
// N_GEN 0717 boek1.lst:694 OBJECT 0042000100360073 [PROVED]
static const long long W_0198 = 2199041232905;
// N_GEN 0720 boek1.lst:697 OBJECT 0040000104450011 [PROVED]
static const long long W_0199 = 2336613326876;
// N_GEN 0723 boek1.lst:700 OBJECT 0042001100360034 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДФЛИ=000044 +extra 60000
static const long long W_0200 = 4415730286592;
// N_GEN 0725 boek1.lst:702 OBJECT 0100203602200000 [TESTED] N2 L:
// +КАЧКА/R5=072036 +extra 00000
static const long long W_0201 = 169874576808670;
// N_GEN 0728 boek1.lst:706 OBJECT 4650000163515336 [PROVED]
static const long long W_0202 = 106121427812363;
// N_GEN 0735 boek1.lst:713 OBJECT 3010212200400013 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0203 = 4965351329882;
// N_GEN 0738 boek1.lst:716 OBJECT 0110202600110132 [TESTED] N2 L:
// +КАЧКА/ЖДУ=072026 +extra 00000
static const long long W_0204 = 12759693664265;
// N_GEN 0740 boek1.lst:718 OBJECT 0271533100420011 [PROVED]
static const long long W_0205 = 761501094221;
// N_GEN 0744 boek1.lst:722 OBJECT 0013051500110515 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 30000
static const long long W_0206 = 2062636023808;
// N_GEN 0746 boek1.lst:724 OBJECT 0036007654000000 [PROVED]
static const long long W_0207 = 4965352053459;
// N_GEN 0748 boek1.lst:726 OBJECT 0110202602715323 [TESTED] N2 L:
// +КАЧКА/ЖДУ=072026 +extra 00000
static const long long W_0208 = 2336630637570;
// N_GEN 0751 boek1.lst:731 OBJECT 0042001202402002 [PROVED]
static const long long W_0209 = 158346838148099;
// N_GEN 0753 boek1.lst:733 OBJECT 4400177702402003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0210 = 13311882625024;
// N_GEN 0755 boek1.lst:735 OBJECT 0301555202200000 [PROVED]
static const long long W_0211 = 620522233886;
// N_GEN 0758 boek1.lst:739 OBJECT 0011017200360036 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0212 = 894594974775;
// N_GEN 0760 boek1.lst:741 OBJECT 0015011201002067 [TESTED] N2 L:
// +СОСТАВ/ЕОТКЛ=000112 +extra 50000
static const long long W_0213 = 4965351415878;
// N_GEN 0762 boek1.lst:743 OBJECT 0110202600360106 [TESTED] N2 L:
// +КАЧКА/ЖДУ=072026 +extra 00000
static const long long W_0214 = 2199041115282;
// N_GEN 0764 boek1.lst:745 OBJECT 0040000104102222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0215 = 2199207837763;
// N_GEN 0766 boek1.lst:747 OBJECT 0040001300100103 [PROVED]
static const long long W_0216 = 4416166697789;
// N_GEN 0768 boek1.lst:749 OBJECT 0100207003015475 [TESTED] N2 L:
// +КАЧКА/NЛИСТА=072070 +extra 00000
static const long long W_0217 = 4965351330125;
// N_GEN 0772 boek1.lst:753 OBJECT 0110202600110515 [TESTED] N2 L:
// +КАЧКА/ЖДУ=072026 +extra 00000
static const long long W_0218 = 4416176062463;
// N_GEN 0774 boek1.lst:755 OBJECT 0100207046577777 [TESTED] N2 L:
// +КАЧКА/NЛИСТА=072070 +extra 00000
static const long long W_0219 = 2336613326876;
// N_GEN 0776 boek1.lst:757 OBJECT 0042001100360034 [PROVED]
static const long long W_0220 = 5309530636288;
// N_GEN 0778 boek1.lst:759 OBJECT 0115207054000000 [TESTED] N2 L:
// +КАЧКА/NЛИСТА=072070 +extra 50000
static const long long W_0221 = 13311614189568;
// N_GEN 0780 boek1.lst:761 OBJECT 0301553202200000 [PROVED]
static const long long W_0222 = 106121427804239;
// N_GEN 0783 boek1.lst:765 OBJECT 3010212200360117 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0223 = 624487972875;
// N_GEN 0785 boek1.lst:767 OBJECT 0011054630440013 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0224 = 12210072059915;
// N_GEN 0787 boek1.lst:769 OBJECT 0261534100400013 [PROVED]
static const long long W_0225 = 106121427804247;
// N_GEN 0790 boek1.lst:772 OBJECT 3010212200360127 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0226 = 624062366776;
// N_GEN 0792 boek1.lst:774 OBJECT 0011051501002070 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0227 = 2062087881783;
// N_GEN 0794 boek1.lst:776 OBJECT 0036003601002067 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0228 = 2336646881303;
// N_GEN 0796 boek1.lst:778 OBJECT 0042001300360027 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
static const long long W_0229 = 5309502587959;
// N_GEN 0798 boek1.lst:780 OBJECT 0115206701002067 [TESTED] N2 L:
// +КАЧКА/РАБТОП=072067 +extra 50000
static const long long W_0230 = 194082358034443;
// N_GEN 0800 boek1.lst:782 OBJECT 5410212200400013 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0231 = 4965921759565;
// N_GEN 0802 boek1.lst:784 OBJECT 0110207000120515 [TESTED] N2 L:
// +КАЧКА/NЛИСТА=072070 +extra 00000
static const long long W_0232 = 2199141352451;
// N_GEN 0804 boek1.lst:786 OBJECT 0040000702402003 [PROVED]
static const long long W_0233 = 194064346550339;
// N_GEN 0806 boek1.lst:788 OBJECT 5410004034110103 [PROVED]
static const long long W_0234 = 12215217324054;
// N_GEN 0808 boek1.lst:790 OBJECT 0261602354100026 [PROVED]
static const long long W_0235 = 123764902403091;
// N_GEN 0810 boek1.lst:792 OBJECT 3411010302616023 [PROVED]
static const long long W_0236 = 13311127650304;
// N_GEN 0812 boek1.lst:796 OBJECT 0301547502200000 [PROVED]
static const long long W_0237 = 37658474355460;
// N_GEN 0813 boek1.lst:798 OBJECT 1044001377115404 [PROVED]
static const long long W_0238 = 11012347206915;
// N_GEN 0816 boek1.lst:801 OBJECT 0240200302616403 [PROVED]
static const long long W_0239 = 2336613241165;
// N_GEN 0818 boek1.lst:803 OBJECT 0042001100110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0240 = 2199040172041;
// N_GEN 0820 boek1.lst:805 OBJECT 0040000100420011 [PROVED]
static const long long W_0241 = 2062742061061;
// N_GEN 0822 boek1.lst:807 OBJECT 0036010500400005 [PROVED]
static const long long W_0242 = 88519679713347;
// N_GEN 0824 boek1.lst:809 OBJECT 2410103004120103 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0243 = 87969938276352;
// N_GEN 0826 boek1.lst:811 OBJECT 2400103073000000 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0244 = 194064741949520;
// N_GEN 0837 boek1.lst:822 OBJECT 5410007000360120 [TESTED] N2 L: +literal
// 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
static const long long W_0245 = 648356272892;
// N_GEN 0840 boek1.lst:825 OBJECT 0011336502715374 [TESTED] N2 L:
// +ДИСП70/П17777=003365 +extra 10000
static const long long W_0246 = 2336613326896;
// N_GEN 0842 boek1.lst:827 OBJECT 0042001100360060 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0247 = 194408350744632;
// N_GEN 0844 boek1.lst:829 OBJECT 5415007054000070 [TESTED] N2 L: +literal
// 00051 +СОСТАВ/ЯЧТОП=000017 +extra 50000
static const long long W_0248 = 194064657979129;
// N_GEN 0846 boek1.lst:831 OBJECT 5410006300113371 [TESTED] N2 R:
// +ДИСП70/О46П31=003371 +extra 10000
static const long long W_0249 = 193514902265865;
// N_GEN 0848 boek1.lst:833 OBJECT 5400006300420011 [PROVED]
static const long long W_0250 = 2062166315059;
// N_GEN 0850 boek1.lst:835 OBJECT 0036004254150063 [PROVED]
static const long long W_0251 = 193514918641664;
// N_GEN 0852 boek1.lst:837 OBJECT 5400006377000000 [PROVED]
static const long long W_0252 = 194064658063454;
// N_GEN 0854 boek1.lst:839 OBJECT 5410006300360136 [PROVED]
static const long long W_0253 = 620455133188;
// N_GEN 0857 boek1.lst:842 OBJECT 0011016600400004 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0254 = 2336613860354;
// N_GEN 0860 boek1.lst:845 OBJECT 0042001102402002 [ASSUMED]
static const long long W_0255 = 71279264662527;
// N_GEN 0862 boek1.lst:846 OBJECT 2015177720001777 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 50000
static const long long W_0256 = 11012347271928;
// N_GEN 0865 boek1.lst:849 OBJECT 0240200303015370 [PROVED]
static const long long W_0257 = 10995149870592;
// N_GEN 0881 boek1.lst:866 OBJECT 0240000200113000 [TESTED] N2 R:
// +ДИСП70/МИН=003000 +extra 10000
static const long long W_0258 = 26273154560;
// N_GEN 0883 boek1.lst:868 OBJECT 0000303600103000 [TESTED] N2 L:
// +ГЕНС1/РАБ1М=003036 +extra 00000
static const long long W_0259 = 26290690825;
// N_GEN 0885 boek1.lst:870 OBJECT 0000303703015411 [TESTED] N2 L:
// +ГЕНС1/РАБ2М=003037 +extra 00000
static const long long W_0260 = 10995149833758;
// N_GEN 0892 boek1.lst:877 OBJECT 0240000200003036 [TESTED] N2 R:
// +ГЕНС1/РАБ1М=003036 +extra 00000
static const long long W_0261 = 575542396447;
// N_GEN 0895 boek1.lst:880 OBJECT 0010300100003037 [TESTED] N2 L:
// +ДИСП70/МИН=003000 +literal 00001 +extra 00000
static const long long W_0262 = 13310255235072;
// N_GEN 0897 boek1.lst:882 OBJECT 0301541102200000 [PROVED]
static const long long W_0263 = 10995149833758;
// N_GEN 0903 boek1.lst:889 OBJECT 0240000200003036 [TESTED] N2 R:
// +ГЕНС1/РАБ1М=003036 +extra 00000
static const long long W_0264 = 575626282527;
// N_GEN 0905 boek1.lst:891 OBJECT 0010300600003037 [TESTED] N2 L:
// +ГЕНС1/КВВЛМ=003006 +extra 00000
static const long long W_0265 = 10995178176568;
// N_GEN 0914 boek1.lst:900 OBJECT 0240000354100070 [TESTED] N2 R: +literal
// 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
static const long long W_0266 = 2062932377600;
// N_GEN 0917 boek1.lst:903 OBJECT 0036012026400000 [PROVED]
static const long long W_0267 = 10995150422016;
// N_GEN 0920 boek1.lst:906 OBJECT 0240000202200000 [PROVED]
static const long long W_0268 = 644329708313;
// N_GEN 0921 boek1.lst:908 OBJECT 0011300502615431 [TESTED] N2 L:
// +ДИСП70/ШАРСИС=003005 +extra 10000
static const long long W_0269 = 2199041115135;
// N_GEN 0924 boek1.lst:911 OBJECT 0040000104101777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0270 = 713467926047;
// N_GEN 0927 boek1.lst:914 OBJECT 0012303600113037 [TESTED] N2 L:
// +ГЕНС1/РАБ1М=003036 +extra 20000
static const long long W_0271 = 12210878317567;
// N_GEN 0929 boek1.lst:916 OBJECT 0261542104101777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0272 = 20066171886348;
// N_GEN 0931 boek1.lst:918 OBJECT 0444000503015414 [PROVED]
static const long long W_0273 = 11012330783743;
// N_GEN 0938 boek1.lst:927 OBJECT 0240200204101777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0274 = 11012346515574;
// N_GEN 0941 boek1.lst:929 OBJECT 0240200300110166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0275 = 103470493336715;
// N_GEN 0944 boek1.lst:931 OBJECT 2741543200002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0276 = 11012334978047;
// N_GEN 0947 boek1.lst:934 OBJECT 0240200224101777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0277 = 11012346517050;
// N_GEN 0950 boek1.lst:936 OBJECT 0240200300113072 [TESTED] N2 R:
// +ДИСП70/КОК=003072 +extra 10000
static const long long W_0278 = 912865756162;
// N_GEN 0955 boek1.lst:940 OBJECT 0015221302402002 [ASSUMED]
static const long long W_0279 = 87978093970435;
// N_GEN 0958 boek1.lst:942 OBJECT 2400177702402003 [ASSUMED]
static const long long W_0280 = 13310590779392;
// N_GEN 0960 boek1.lst:943 OBJECT 0301543502200000 [PROVED]
static const long long W_0281 = 10995183124480;
// N_GEN 0961 boek1.lst:945 OBJECT 0240000377000000 [PROVED]
static const long long W_0282 = 2062389609611;
// N_GEN 0967 boek1.lst:951 OBJECT 0036006000002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0283 = 194064741865208;
// N_GEN 0969 boek1.lst:953 OBJECT 5410007000113370 [TESTED] N2 L: +literal
// 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
static const long long W_0284 = 912876634168;
// N_GEN 0971 boek1.lst:955 OBJECT 0015221354000070 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 50000
static const long long W_0285 = 11012330783743;
// N_GEN 0979 boek1.lst:963 OBJECT 0240200204101777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0286 = 26289935879;
// N_GEN 0981 boek1.lst:965 OBJECT 0000303700113007 [TESTED] N2 L:
// +ГЕНС1/РАБ2М=003037 +extra 00000
static const long long W_0287 = 17609349170719;
// N_GEN 0983 boek1.lst:967 OBJECT 0400177700103037 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0288 = 644345759262;
// N_GEN 0986 boek1.lst:970 OBJECT 0011300600003036 [TESTED] N2 L:
// +ГЕНС1/КВВЛМ=003006 +extra 10000
static const long long W_0289 = 576045753887;
// N_GEN 0988 boek1.lst:972 OBJECT 0010303700123037 [TESTED] N2 L:
// +ГЕНС1/РАБ2М=003037 +extra 00000
static const long long W_0290 = 26290553859;
// N_GEN 0990 boek1.lst:974 OBJECT 0000303702402003 [TESTED] N2 L:
// +ГЕНС1/РАБ2М=003037 +extra 00000
static const long long W_0291 = 1717987181626;
// N_GEN 0992 boek1.lst:976 OBJECT 0031000001002072 [TESTED] N2 R:
// +КАЧКА/СТАРОЕ=072072 +extra 00000
static const long long W_0292 = 569268476732;
// N_GEN 0994 boek1.lst:978 OBJECT 0010221302715474 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0293 = 194064657979129;
// N_GEN 0998 boek1.lst:982 OBJECT 5410006300113371 [TESTED] N2 R:
// +ДИСП70/О46П31=003371 +extra 10000
static const long long W_0294 = 193514902265861;
// N_GEN 1001 boek1.lst:985 OBJECT 5400006300420005 [PROVED]
static const long long W_0295 = 2062166315059;
// N_GEN 1003 boek1.lst:987 OBJECT 0036004254150063 [PROVED]
static const long long W_0296 = 193514902919996;
// N_GEN 1005 boek1.lst:991 OBJECT 5400006303015474 [PROVED]
static const long long W_0297 = 11012330784767;
// N_GEN 1013 boek1.lst:999 OBJECT 0240200204103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0298 = 11012346515574;
// N_GEN 1015 boek1.lst:1001 OBJECT 0240200300110166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0299 = 103470879212683;
// N_GEN 1018 boek1.lst:1003 OBJECT 2741546100002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0300 = 11012334979071;
// N_GEN 1021 boek1.lst:1006 OBJECT 0240200224103777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0301 = 11012346517050;
// N_GEN 1023 boek1.lst:1008 OBJECT 0240200300113072 [TESTED] N2 R:
// +ДИСП70/КОК=003072 +extra 10000
static const long long W_0302 = 912865756162;
// N_GEN 1026 boek1.lst:1010 OBJECT 0015221302402002 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 50000
static const long long W_0303 = 87995273839619;
// N_GEN 1029 boek1.lst:1013 OBJECT 2400377702402003 [ASSUMED]
static const long long W_0304 = 13310976655360;
// N_GEN 1031 boek1.lst:1014 OBJECT 0301546402200000 [PROVED]
static const long long W_0305 = 2062389609611;
// N_GEN 1032 boek1.lst:1016 OBJECT 0036006000002213 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0306 = 194064490206777;
// N_GEN 1034 boek1.lst:1018 OBJECT 5410005100113071 [TESTED] N2 R:
// +ДИСП70/ОССТБД=003071 +extra 10000
static const long long W_0307 = 912876634153;
// N_GEN 1036 boek1.lst:1020 OBJECT 0015221354000051 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 50000
static const long long W_0308 = 551685236467;
// N_GEN 1038 boek1.lst:1022 OBJECT 0010016300123363 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0309 = 11012330788863;
// N_GEN 1040 boek1.lst:1024 OBJECT 0240200204113777 [TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 10000
static const long long W_0310 = 17626529661955;
// N_GEN 1043 boek1.lst:1027 OBJECT 0400377702402003 [ASSUMED]
static const long long W_0311 = 569268476732;
// N_GEN 1045 boek1.lst:1028 OBJECT 0010221302715474 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0312 = 194064506983993;
// N_GEN 1047 boek1.lst:1030 OBJECT 5410005200113071 [TESTED] N2 R:
// +ДИСП70/ОССТБД=003071 +extra 10000
static const long long W_0313 = 193514757299004;
// N_GEN 1049 boek1.lst:1032 OBJECT 5400005227415474 [PROVED]
static const long long W_0314 = 2336546218032;
// N_GEN 1051 boek1.lst:1034 OBJECT 0042000500360060 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0315 = 194408115863594;
// N_GEN 1053 boek1.lst:1036 OBJECT 5415005254000052 [PROVED]
static const long long W_0316 = 551684931584;
// N_GEN 1055 boek1.lst:1038 OBJECT 0010016277000000 [PROVED]
static const long long W_0317 = 551615760787;
// N_GEN 1071 boek1.lst:1056 OBJECT 0010015667104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0318 = 4965921495812;
// N_GEN 1073 boek1.lst:1058 OBJECT 0110206777115404 [TESTED] N2 L:
// +КАЧКА/РАБТОП=072067 +extra 00000
static const long long W_0319 = 4415964355316;
// N_GEN 1076 boek1.lst:1061 OBJECT 0100205377115364 [TESTED] N2 L:
// +КАЧКА/R=072053 +extra 00000
static const long long W_0320 = 4965704342484;
// N_GEN 1080 boek1.lst:1065 OBJECT 0110205302615724 [TESTED] N2 L:
// +КАЧКА/R=072053 +extra 00000
static const long long W_0321 = 4965905597442;
// N_GEN 1082 boek1.lst:1067 OBJECT 0110206702402002 [TESTED] N2 L:
// +КАЧКА/РАБТОП=072067 +extra 00000
static const long long W_0322 = 919635756031;
// N_GEN 1084 boek1.lst:1069 OBJECT 0015303644001777 [TESTED] N2 L:
// +ГЕНС1/РАБ1М=003036 +extra 50000
static const long long W_0323 = 10995166748673;
// N_GEN 1087 boek1.lst:1072 OBJECT 0240000300420001 [PROVED]
static const long long W_0324 = 4831520169219;
// N_GEN 1089 boek1.lst:1074 OBJECT 0106235502616403 [TESTED] N2 L:
// +КИТ/АКТОП=072355 +extra 60000
static const long long W_0325 = 29673912410113;
// N_GEN 1091 boek1.lst:1076 OBJECT 0657637700420001 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0326 = 624062234627;
// N_GEN 1093 boek1.lst:1078 OBJECT 0011051500400003 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0327 = 2336479109189;
// N_GEN 1095 boek1.lst:1080 OBJECT 0042000100360105 [PROVED]
static const long long W_0328 = 2199040067086;
// N_GEN 1097 boek1.lst:1082 OBJECT 0040000100103016 [TESTED] N2 R:
// +ДИСП70/ШОПТИМ=003016 +extra 00000
static const long long W_0329 = 176541443758929;
// N_GEN 1099 boek1.lst:1084 OBJECT 5011010202615521 [PROVED]
static const long long W_0330 = 713199453710;
// N_GEN 1102 boek1.lst:1087 OBJECT 0012301600003016 [TESTED] N2 L:
// +ДИСП70/ШОПТИМ=003016 +extra 20000
static const long long W_0331 = 194064926498919;
// N_GEN 1104 boek1.lst:1089 OBJECT 5410010300360147 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0332 = 628994646130;
// N_GEN 1106 boek1.lst:1091 OBJECT 0011116300120162 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0333 = 12761718358083;
// N_GEN 1108 boek1.lst:1093 OBJECT 0271552154100103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0334 = 639464348497;
// N_GEN 1110 boek1.lst:1095 OBJECT 0011234302715521 [TESTED] N2 L:
// +ДИСП70/Е37Е36=002343 +extra 10000
static const long long W_0335 = 194064926412867;
// N_GEN 1112 boek1.lst:1097 OBJECT 5410010300110103 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0336 = 12212891090944;
// N_GEN 1114 boek1.lst:1099 OBJECT 0261561102200000 [PROVED]
static const long long W_0337 = 9895621204938;
// N_GEN 1121 boek1.lst:1108 OBJECT 0220000077115712 [PROVED]
static const long long W_0338 = 894980850731;
// N_GEN 1123 boek1.lst:1110 OBJECT 0015014101002053 [TESTED] N2 R:
// +КАЧКА/R=072053 +extra 00000
static const long long W_0339 = 9895621204659;
// N_GEN 1125 boek1.lst:1113 OBJECT 0220000077115263 [PROVED]
static const long long W_0340 = 687195495420;
// N_GEN 1127 boek1.lst:1115 OBJECT 0012000002615774 [PROVED]
static const long long W_0341 = 11012347560480;
// N_GEN 1130 boek1.lst:1118 OBJECT 0240200304101040 [TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0342 = 53671036453408;
// N_GEN 1132 boek1.lst:1122 OBJECT 1415010304001040 [TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
static const long long W_0343 = 551669072899;
// N_GEN 1134 boek1.lst:1124 OBJECT 0010016202402003 [PROVED]
static const long long W_0344 = 765980574296;
// N_GEN 1136 boek1.lst:1126 OBJECT 0013113000001130 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 30000
static const long long W_0345 = 551615760775;
// N_GEN 1139 boek1.lst:1129 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0346 = 4965921845259;
// N_GEN 1142 boek1.lst:1132 OBJECT 0110207000370013 [TESTED] N2 L:
// +КАЧКА/NЛИСТА=072070 +extra 00000
static const long long W_0347 = 12212370538510;
// N_GEN 1144 boek1.lst:1134 OBJECT 0261555200400016 [PROVED]
static const long long W_0348 = 692781711367;
// N_GEN 1146 boek1.lst:1136 OBJECT 0012051500400007 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0349 = 194064346566723;
// N_GEN 1148 boek1.lst:1138 OBJECT 5410004034150103 [PROVED]
static const long long W_0350 = 123833632686112;
// N_GEN 1150 boek1.lst:1140 OBJECT 3412010354000040 [PROVED]
static const long long W_0351 = 194064178794563;
// N_GEN 1152 boek1.lst:1142 OBJECT 5410002634150103 [PROVED]
static const long long W_0352 = 123833632686102;
// N_GEN 1154 boek1.lst:1144 OBJECT 3412010354000026 [PROVED]
static const long long W_0353 = 2336697127243;
// N_GEN 1157 boek1.lst:1147 OBJECT 0042001600110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0354 = 2199140835342;
// N_GEN 1159 boek1.lst:1149 OBJECT 0040000700420016 [PROVED]
static const long long W_0355 = 2062691639923;
// N_GEN 1161 boek1.lst:1151 OBJECT 0036010200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0356 = 2199102050308;
// N_GEN 1163 boek1.lst:1153 OBJECT 0040000454450004 [PROVED]
static const long long W_0357 = 70918910039067;
// N_GEN 1166 boek1.lst:1156 OBJECT 2010003034152033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 50000
static const long long W_0358 = 123850134126616;
// N_GEN 1168 boek1.lst:1158 OBJECT 3412203320000030 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 20000
static const long long W_0359 = 4965485633598;
// N_GEN 1170 boek1.lst:1160 OBJECT 0110203600360076 [TESTED] N2 L:
// +КАЧКА/R5=072036 +extra 00000
static const long long W_0360 = 124331170517016;
// N_GEN 1172 boek1.lst:1162 OBJECT 3421203320150030 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0361 = 70369147420672;
// N_GEN 1174 boek1.lst:1164 OBJECT 2000003002200000 [PROVED]
static const long long W_0362 = 106121427981351;
// N_GEN 1176 boek1.lst:1167 OBJECT 3010212201112047 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0363 = 105571682385986;
// N_GEN 1178 boek1.lst:1169 OBJECT 3000212250100102 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0364 = 239811353780208;
// N_GEN 1180 boek1.lst:1171 OBJECT 6641555643417760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0365 = 9895619108850;
// N_GEN 1182 boek1.lst:1174 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0366 = 145703217452073;
// N_GEN 1189 boek1.lst:1181 OBJECT 4110205441152051 [TESTED] N2 L:
// +КАЧКА/КЛИЕНТ=072054 +extra 00000
static const long long W_0367 = 176610171159593;
// N_GEN 1191 boek1.lst:1183 OBJECT 5012010241002051 [TESTED] N2 R:
// +КАЧКА/ПОДНОС=072051 +extra 00000
static const long long W_0368 = 145153452965888;
// N_GEN 1193 boek1.lst:1187 OBJECT 4100205400100000 [TESTED] N2 L:
// +КАЧКА/КЛИЕНТ=072054 +extra 00000
static const long long W_0369 = 4419135767786;
// N_GEN 1195 boek1.lst:1189 OBJECT 0100235101102352 [TESTED] N2 L:
// +КИТ/СЧЕ=072351 +extra 00000
static const long long W_0370 = 176610163268100;
// N_GEN 1197 boek1.lst:1191 OBJECT 5012010202715004 [PROVED]
static const long long W_0371 = 145703209507331;
// N_GEN 1199 boek1.lst:1193 OBJECT 4110205402715003 [TESTED] N2 L:
// +КАЧКА/КЛИЕНТ=072054 +extra 00000
static const long long W_0372 = 156248897258537;
// N_GEN 1201 boek1.lst:1195 OBJECT 4341561001102051 [TESTED] N2 R:
// +КАЧКА/ПОДНОС=072051 +extra 00000
static const long long W_0373 = 5309284981248;
// N_GEN 1203 boek1.lst:1197 OBJECT 0115205202715000 [TESTED] N2 L:
// +КАЧКА/ПОДП=072052 +extra 50000
static const long long W_0374 = 579516276722;
// N_GEN 1205 boek1.lst:1199 OBJECT 0010335567117762 [TESTED] N2 L:
// +ДИСП70/ШКЗЗК=003355 +extra 00000
static const long long W_0375 = 134638650296707;
// N_GEN 1207 boek1.lst:1201 OBJECT 3647200073104603 [TESTED] N2 L:
// +КАЧКА/КАЧКА=072000 +extra 00000
static const long long W_0376 = 578596111365;
// N_GEN 1209 boek1.lst:1203 OBJECT 0010326701002005 [TESTED] N2 L:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0377 = 257397390188558;
// N_GEN 1211 boek1.lst:1205 OBJECT 7241500000420016 [PROVED]
static const long long W_0378 = 4415287855427;
// N_GEN 1213 boek1.lst:1207 OBJECT 0100200352404503 [TESTED] N2 L:
// +КАЧКА/КАЧКА=072000 +literal 00003 +extra 00000
static const long long W_0379 = 554688352340;
// N_GEN 1225 boek1.lst:1219 OBJECT 0010044600110124 [TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0380 = 188016488383205;
// N_GEN 1227 boek1.lst:1221 OBJECT 5260000000101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0381 = 505430437993;
// N_GEN 1229 boek1.lst:1223 OBJECT 0007265600070151 [TESTED] N2 L:
// +ДИСП70/БУДГДР=002656 +extra 70000
static const long long W_0382 = 188566257434623;
// N_GEN 1231 boek1.lst:1225 OBJECT 5270000062477777 [PROVED]
static const long long W_0383 = 211680365678710;
// N_GEN 1233 boek1.lst:1227 OBJECT 6010265500110166 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
static const long long W_0384 = 12212819240365;
// N_GEN 1235 boek1.lst:1229 OBJECT 0261560460122655 [TESTED] N2 R:
// +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 20000
static const long long W_0385 = 211130609930240;
// N_GEN 1237 boek1.lst:1231 OBJECT 6000265500310000 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
static const long long W_0386 = 2062624542816;
// N_GEN 1239 boek1.lst:1233 OBJECT 0036007600150140 [PROVED]
static const long long W_0387 = 134140449818958;
// N_GEN 1241 boek1.lst:1235 OBJECT 3640000167104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0388 = 228266768859136;
// N_GEN 1243 boek1.lst:1237 OBJECT 6371557753000000 [PROVED]
static const long long W_0389 = 145703167067180;
// N_GEN 1256 boek1.lst:1252 OBJECT 4110205141002054 [TESTED] N2 L:
// +КАЧКА/ПОДНОС=072051 +extra 00000
static const long long W_0390 = 549764465705;
// N_GEN 1258 boek1.lst:1254 OBJECT 0010000041002051 [TESTED] N2 R:
// +КАЧКА/ПОДНОС=072051 +extra 00000
static const long long W_0391 = 156798368153600;
// N_GEN 1260 boek1.lst:1256 OBJECT 4351556702200000 [PROVED]
static const long long W_0392 = 151732622203395;
// N_GEN 1263 boek1.lst:1260 OBJECT 4240000103015003 [PROVED]
static const long long W_0393 = 194064926498850;
// N_GEN 1273 boek1.lst:1270 OBJECT 5410010300360042 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0394 = 757072599893;
// N_GEN 1275 boek1.lst:1272 OBJECT 0013010502615525 [PROVED]
static const long long W_0395 = 194064926443279;
// N_GEN 1278 boek1.lst:1275 OBJECT 5410010300203417 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0396 = 2062960297003;
// N_GEN 1280 boek1.lst:1277 OBJECT 0036012201002053 [TESTED] N2 L: +literal
// 00100 +literal 00046 +extra 60000
static const long long W_0397 = 194064490291280;
// N_GEN 1282 boek1.lst:1279 OBJECT 5410005100360120 [TESTED] N2 R: +literal
// 00100 +СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0398 = 620455730001;
// N_GEN 1284 boek1.lst:1281 OBJECT 0011016602615521 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0399 = 2199258791938;
// N_GEN 1286 boek1.lst:1283 OBJECT 0040001602400002 [PROVED]
static const long long W_0400 = 246874704052227;
// N_GEN 1289 boek1.lst:1286 OBJECT 7010377702400003 [ASSUMED]
static const long long W_0401 = 5103142606580;
// N_GEN 1291 boek1.lst:1287 OBJECT 0112205300113364 [TESTED] N2 L:
// +КАЧКА/R=072053 +extra 20000
static const long long W_0402 = 12212018741250;
// N_GEN 1293 boek1.lst:1289 OBJECT 0261552502400002 [PROVED]
static const long long W_0403 = 246874704052227;
// N_GEN 1297 boek1.lst:1293 OBJECT 7010377702400003 [ASSUMED]
static const long long W_0404 = 13312486604800;
// N_GEN 1299 boek1.lst:1294 OBJECT 0301561602200000 [PROVED]
static const long long W_0405 = 229249263898691;
// N_GEN 1307 boek1.lst:1303 OBJECT 6410010074110103 [PROVED]
static const long long W_0406 = 12213306818634;
// N_GEN 1309 boek1.lst:1305 OBJECT 0261564164100112 [TESTED] N2 R:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0407 = 620187294625;
// N_GEN 1311 boek1.lst:1307 OBJECT 0011014602615641 [PROVED]
static const long long W_0408 = 555057451075;
// N_GEN 1313 boek1.lst:1309 OBJECT 0010047400110103 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0409 = 12762999260304;
// N_GEN 1315 boek1.lst:1311 OBJECT 0271563602302220 [TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0410 = 274877907567758;
// N_GEN 1318 boek1.lst:1316 OBJECT 7640000002302216 [TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0411 = 239693535478076;
// N_GEN 1320 boek1.lst:1318 OBJECT 6640000002300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0412 = 550141812832;
// N_GEN 1322 boek1.lst:1320 OBJECT 0010002700360140 [PROVED]
static const long long W_0413 = 257285822357369;
// N_GEN 1325 boek1.lst:1323 OBJECT 7240000603017571 [PROVED]
static const long long W_0414 = 2336848121968;
// N_GEN 1327 boek1.lst:1325 OBJECT 0042002700110160 [PROVED]
static const long long W_0415 = 12126420869146;
// N_GEN 1330 boek1.lst:1328 OBJECT 0260354700420032 [TESTED] N2 L:
// +ДИСП70/ТВ205=003547 +extra 00000
static const long long W_0416 = 2199477029755;
// N_GEN 1332 boek1.lst:1330 OBJECT 0040003303005573 [TESTED] N2 R:
// +ВЗУ/АНВО8=005573 +extra 00000
static const long long W_0417 = 4965670376490;
// N_GEN 1335 boek1.lst:1333 OBJECT 0110205101152052 [TESTED] N2 L:
// +КАЧКА/ПОДНОС=072051 +extra 00000
static const long long W_0418 = 12763199995981;
// N_GEN 1337 boek1.lst:1335 OBJECT 0271565200100115 [PROVED]
static const long long W_0419 = 9895619108848;
// N_GEN 1339 boek1.lst:1338 OBJECT 0220000067117760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0420 = 555071700993;
// N_GEN 1340 boek1.lst:1339 OBJECT 0010047466400001 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0421 = 619600124839;
// N_GEN 1342 boek1.lst:1341 OBJECT 0011010302715647 [PROVED]
static const long long W_0422 = 239693535444992;
// N_GEN 1344 boek1.lst:1343 OBJECT 6640000002200000 [PROVED]
static const long long W_0423 = 10464989839426;
// N_GEN 1345 boek1.lst:1345 OBJECT 0230222200100102 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0424 = 234007699915817;
// N_GEN 1347 boek1.lst:1347 OBJECT 6515205165002051 [TESTED] N2 L:
// +КАЧКА/ПОДНОС=072051 +extra 50000
static const long long W_0425 = 551451101028;
// N_GEN 1350 boek1.lst:1350 OBJECT 0010014503003544 [TESTED] N2 R:
// +ДИСП70/ЗАКЛИ=003544 +extra 00000
static const long long W_0426 = 555057451075;
// N_GEN 1354 boek1.lst:1354 OBJECT 0010047400110103 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0427 = 12213344109714;
// N_GEN 1356 boek1.lst:1356 OBJECT 0261564402302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0428 = 550863165165;
// N_GEN 1358 boek1.lst:1358 OBJECT 0010010200153355 [TESTED] N2 R:
// +ДИСП70/ШКЗЗК=003355 +extra 50000
static const long long W_0429 = 29746797481;
// N_GEN 1360 boek1.lst:1360 OBJECT 0000335503015651 [TESTED] N2 L:
// +ДИСП70/ШКЗЗК=003355 +extra 00000
static const long long W_0430 = 569267979778;
// N_GEN 1370 boek1.lst:1370 OBJECT 0010221301003002 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0431 = 620522233886;
// N_GEN 1372 boek1.lst:1372 OBJECT 0011017200360036 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0432 = 894594975235;
// N_GEN 1374 boek1.lst:1374 OBJECT 0015011201003003 [TESTED] N2 L:
// +СОСТАВ/ЕОТКЛ=000112 +extra 50000
static const long long W_0433 = 143211650411949;
// N_GEN 1376 boek1.lst:1376 OBJECT 4044001743166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0434 = 10995182485512;
// N_GEN 1379 boek1.lst:1381 OBJECT 0240000374440010 [PROVED]
static const long long W_0435 = 4973605806150;
// N_GEN 1381 boek1.lst:1383 OBJECT 0110300200360106 [TESTED] N2 L:
// +КИТ/СМ2=073002 +extra 00000
static const long long W_0436 = 2199291266194;
// N_GEN 1383 boek1.lst:1385 OBJECT 0040001776302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0437 = 550695460944;
// N_GEN 1385 boek1.lst:1387 OBJECT 0010007000360120 [TESTED] N2 L: +literal
// 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
static const long long W_0438 = 648355643406;
// N_GEN 1387 boek1.lst:1389 OBJECT 0011336500400016 [TESTED] N2 L:
// +ДИСП70/П17777=003365 +extra 10000
static const long long W_0439 = 261803070849026;
// N_GEN 1390 boek1.lst:1392 OBJECT 7341570702400002 [PROVED]
static const long long W_0440 = 246857524183043;
// N_GEN 1394 boek1.lst:1396 OBJECT 7010177702400003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0441 = 4423883723869;
// N_GEN 1399 boek1.lst:1401 OBJECT 0100300401112135 [TESTED] N2 L:
// +КИТ/И152=073004 +extra 00000
static const long long W_0442 = 12213763212804;
// N_GEN 1401 boek1.lst:1403 OBJECT 0261567501103004 [TESTED] N2 R:
// +КИТ/И152=073004 +extra 00000
static const long long W_0443 = 5111061714438;
// N_GEN 1403 boek1.lst:1405 OBJECT 0112300301113006 [TESTED] N2 L:
// +КИТ/РМР2=073003 +extra 20000
static const long long W_0444 = 12213780283392;
// N_GEN 1408 boek1.lst:1410 OBJECT 0261567602200000 [PROVED]
static const long long W_0445 = 4973640031158;
// N_GEN 1409 boek1.lst:1412 OBJECT 0110300403015666 [TESTED] N2 L:
// +КИТ/И152=073004 +extra 00000
static const long long W_0446 = 258385215889422;
// N_GEN 1411 boek1.lst:1414 OBJECT 7257777700420016 [PROVED]
static const long long W_0447 = 4762800692167;
// N_GEN 1414 boek1.lst:1417 OBJECT 0105235502615707 [TESTED] N2 L:
// +КИТ/АКТОП=072355 +extra 50000
static const long long W_0448 = 575928927234;
// N_GEN 1418 boek1.lst:1421 OBJECT 0010303002402002 [ASSUMED]
static const long long W_0449 = 246926274462720;
// N_GEN 1420 boek1.lst:1422 OBJECT 7011200070002000 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 10000
static const long long W_0450 = 11012362895354;
// N_GEN 1422 boek1.lst:1424 OBJECT 0240200376477772 [PROVED]
static const long long W_0451 = 67083203;
// N_GEN 1425 boek1.lst:1426 OBJECT 0000000377715703 [PROVED]
static const long long W_0452 = 549756077570;
// N_GEN 1427 boek1.lst:1428 OBJECT 0010000001003002 [TESTED] N2 R:
// +КИТ/СМ2=073002 +extra 00000
static const long long W_0453 = 2336697127245;
// N_GEN 1429 boek1.lst:1430 OBJECT 0042001600110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0454 = 2062638907392;
// N_GEN 1431 boek1.lst:1432 OBJECT 0036007667000000 [PROVED]
static const long long W_0455 = 4973606339587;
// N_GEN 1433 boek1.lst:1434 OBJECT 0110300202402003 [TESTED] N2 L:
// +КИТ/СМ2=073002 +extra 00000
static const long long W_0456 = 19511934976;
// N_GEN 1435 boek1.lst:1436 OBJECT 0000221300100000 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0457 = 4423850658138;
// N_GEN 1437 boek1.lst:1438 OBJECT 0100300203004532 [TESTED] N2 L:
// +КИТ/СМ2=073002 +extra 00000
static const long long W_0458 = 2336512663614;
// N_GEN 1449 boek1.lst:1452 OBJECT 0042000300360076 [PROVED]
static const long long W_0459 = 4415947939841;
// N_GEN 1451 boek1.lst:1454 OBJECT 0100205300420001 [TESTED] N2 L:
// +КАЧКА/R=072053 +extra 00000
static const long long W_0460 = 2061953470620;
// N_GEN 1453 boek1.lst:1456 OBJECT 0036002600210234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0461 = 894880240683;
// N_GEN 1455 boek1.lst:1458 OBJECT 0015013301152053 [TESTED] N2 L:
// +СОСТАВ/ЕМБФ=000133 +extra 50000
static const long long W_0462 = 4415964315648;
// N_GEN 1457 boek1.lst:1460 OBJECT 0100205377000000 [TESTED] N2 L:
// +КАЧКА/R=072053 +extra 00000
static const long long W_0463 = 2062121795900;
// N_GEN 1466 boek1.lst:1469 OBJECT 0036004002300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0464 = 687580681930;
// N_GEN 1471 boek1.lst:1474 OBJECT 0012002700113312 [TESTED] N2 R:
// +ДИСП70/Е47П33=003312 +extra 10000
static const long long W_0465 = 10450662105111;
// N_GEN 1474 boek1.lst:1477 OBJECT 0230047400120027 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0466 = 10450662064151;
// N_GEN 1476 boek1.lst:1479 OBJECT 0230047400000027 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0467 = 10995181027328;
// N_GEN 1478 boek1.lst:1481 OBJECT 0240000367000000 [PROVED]
static const long long W_0468 = 227168782843903;
// N_GEN 1488 boek1.lst:1491 OBJECT 6351573246577777 [PROVED]
static const long long W_0469 = 2336613326902;
// N_GEN 1494 boek1.lst:1497 OBJECT 0042001100360066 [PROVED]
static const long long W_0470 = 2199040065536;
// N_GEN 1496 boek1.lst:1499 OBJECT 0040000100100000 [PROVED]
static const long long W_0471 = 17592186340407;
// N_GEN 1498 boek1.lst:1501 OBJECT 0400000001102067 [TESTED] N2 R:
// +КАЧКА/РАБТОП=072067 +extra 00000
static const long long W_0472 = 10995159270400;
// N_GEN 1500 boek1.lst:1503 OBJECT 0240000244002000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0473 = 10995167402841;
// N_GEN 1502 boek1.lst:1505 OBJECT 0240000303015531 [PROVED]
static const long long W_0474 = 106121427804239;
// N_GEN 1511 boek1.lst:1516 OBJECT 3010212200360117 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0475 = 624487972866;
// N_GEN 1513 boek1.lst:1518 OBJECT 0011054630440002 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0476 = 12214299918338;
// N_GEN 1515 boek1.lst:1520 OBJECT 0261573500400002 [PROVED]
static const long long W_0477 = 35752683634699;
// N_GEN 1518 boek1.lst:1523 OBJECT 1010212200400013 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0478 = 4965921981483;
// N_GEN 1520 boek1.lst:1525 OBJECT 0110207001002053 [TESTED] N2 L:
// +КАЧКА/NЛИСТА=072070 +extra 00000
static const long long W_0479 = 692781711367;
// N_GEN 1522 boek1.lst:1527 OBJECT 0012051500400007 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0480 = 4965873520642;
// N_GEN 1524 boek1.lst:1529 OBJECT 0110206510110002 [TESTED] N2 L:
// +КАЧКА/ШКЭВЛ=072065 +extra 00000
static const long long W_0481 = 12764553707593;
// N_GEN 1527 boek1.lst:1532 OBJECT 0271577254100111 [TESTED] N2 R:
// +СОСТАВ/ЕЗАНМД=000111 +extra 00000
static const long long W_0482 = 123764902403046;
// N_GEN 1529 boek1.lst:1534 OBJECT 3411010302615746 [PROVED]
static const long long W_0483 = 194202477527113;
// N_GEN 1531 boek1.lst:1536 OBJECT 5412011154000111 [TESTED] N2 L:
// +СОСТАВ/ЕЗАНМД=000111 +extra 20000
static const long long W_0484 = 2062574474283;
// N_GEN 1534 boek1.lst:1539 OBJECT 0036007301152053 [TESTED] N2 R:
// +КАЧКА/R=072053 +extra 50000
static const long long W_0485 = 621025690667;
// N_GEN 1536 boek1.lst:1541 OBJECT 0011023001002053 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0486 = 2336495886393;
// N_GEN 1539 boek1.lst:1544 OBJECT 0042000200360071 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
static const long long W_0487 = 5309519224882;
// N_GEN 1541 boek1.lst:1546 OBJECT 0115207000360062 [TESTED] N2 L:
// +КАЧКА/NЛИСТА=072070 +extra 50000
static const long long W_0488 = 5309301121068;
// N_GEN 1543 boek1.lst:1548 OBJECT 0115205300360054 [TESTED] N2 L:
// +КАЧКА/R=072053 +extra 50000
static const long long W_0489 = 10995159270399;
// N_GEN 1545 boek1.lst:1550 OBJECT 0240000244001777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0490 = 11012358045760;
// N_GEN 1547 boek1.lst:1552 OBJECT 0240200354100100 [PROVED]
static const long long W_0491 = 123833632686144;
// N_GEN 1549 boek1.lst:1554 OBJECT 3412010354000100 [PROVED]
static const long long W_0492 = 194064708309081;
// N_GEN 1551 boek1.lst:1556 OBJECT 5410006600110131 [PROVED]
static const long long W_0493 = 257835360033776;
// N_GEN 1553 boek1.lst:1558 OBJECT 7247777102715760 [PROVED]
static const long long W_0494 = 194065043861618;
// N_GEN 1555 boek1.lst:1560 OBJECT 5410011200130162 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0495 = 193515288592384;
// N_GEN 1557 boek1.lst:1562 OBJECT 5400011202200000 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0496 = 32480240;
// N_GEN 1559 boek1.lst:1565 OBJECT 0000000173715760 [PROVED]
static const long long W_0497 = 4965485633598;
// N_GEN 1563 boek1.lst:1569 OBJECT 0110203600360076 [TESTED] N2 L:
// +КАЧКА/R5=072036 +extra 00000
static const long long W_0498 = 1185864221720;
// N_GEN 1565 boek1.lst:1571 OBJECT 0021203301002030 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0499 = 137836396595;
// N_GEN 1567 boek1.lst:1573 OBJECT 0002002754100063 [PROVED]
static const long long W_0500 = 2063127843147;
// N_GEN 1570 boek1.lst:1578 OBJECT 0036013400110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0501 = 2199272851013;
// N_GEN 1572 boek1.lst:1580 OBJECT 0040001670103105 [TESTED] N2 R:
// +ДИСП70/РОСППМ=003105 +extra 00000
static const long long W_0502 = 275358943936514;
// N_GEN 1574 boek1.lst:1582 OBJECT 7647000002400002 [PROVED]
static const long long W_0503 = 257818314211328;
// N_GEN 1576 boek1.lst:1584 OBJECT 7247600102200000 [PROVED]
static const long long W_0504 = 263882806369272;
// N_GEN 1577 boek1.lst:1586 OBJECT 7400000073715770 [PROVED]
static const long long W_0505 = 10995167402841;
// N_GEN 1579 boek1.lst:1588 OBJECT 0240000303015531 [PROVED]
static const long long W_0506 = 5103310603317;
// N_GEN 1581 boek1.lst:1590 OBJECT 0112206501002065 [TESTED] N2 L:
// +КАЧКА/ШКЭВЛ=072065 +extra 20000
static const long long W_0507 = 194064423853029;
// N_GEN 1583 boek1.lst:1592 OBJECT 5410004503015745 [PROVED]
static const long long W_0508 = 11012354503680;
// N_GEN 1591 boek1.lst:1600 OBJECT 0240200336472000 [TESTED] N2 R:
// +КАЧКА/КАЧКА=072000 +extra 00000
static const long long W_0509 = 239810970157126;
// N_GEN 1593 boek1.lst:1602 OBJECT 6641552754100106 [TESTED] N2 R:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0510 = 5171789692998;
// N_GEN 1595 boek1.lst:1604 OBJECT 0113204654000106 [TESTED] N2 L:
// +КАЧКА/О42=072046 +extra 30000
static const long long W_0511 = 551646449705;
// N_GEN 1597 boek1.lst:1606 OBJECT 0010016054150051 [TESTED] N2 L:
// +СОСТАВ/ЕОТКЗ=000160 +extra 00000
static const long long W_0512 = 193514734387314;
// N_GEN 1599 boek1.lst:1608 OBJECT 5400005100100162 [TESTED] N2 L:
// +СОСТАВ/ЯЧОТБР=000051 +extra 00000
static const long long W_0513 = 194408099086377;
// N_GEN 1601 boek1.lst:1610 OBJECT 5415005154000051 [TESTED] N2 L:
// +СОСТАВ/ЯЧОТБ=000051 +extra 50000
static const long long W_0514 = 28619430830081;
// N_GEN 1603 boek1.lst:1612 OBJECT 0640357300420001 [TESTED] N2 L:
// +ДИСП70/АВРАСП=003573 +extra 00000
static const long long W_0515 = 193514096854711;
// N_GEN 1605 boek1.lst:1614 OBJECT 5400000300103267 [TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0516 = 688816914437;
// N_GEN 1607 boek1.lst:1616 OBJECT 0012014054000005 [PROVED]
static const long long W_0517 = 123695640084514;
// N_GEN 1610 boek1.lst:1619 OBJECT 3410004254000042 [PROVED]
static const long long W_0518 = 241892558700544;
// N_GEN 1612 boek1.lst:1621 OBJECT 6700000002200000 [PROVED]
static const long long W_0519 = 194064507068496;
// N_GEN 1619 boek1.lst:1629 OBJECT 5410005200360120 [TESTED] N2 R: +literal
// 00100 +СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0520 = 620455133188;
// N_GEN 1621 boek1.lst:1631 OBJECT 0011016600400004 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0521 = 2336714523650;
// N_GEN 1624 boek1.lst:1634 OBJECT 0042001702402002 [ASSUMED]
static const long long W_0522 = 71296444532735;
// N_GEN 1626 boek1.lst:1635 OBJECT 2015377720003777 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
static const long long W_0523 = 11012347271835;
// N_GEN 1628 boek1.lst:1637 OBJECT 0240200303015233 [PROVED]
static const long long W_0524 = 1311139561475;
// N_GEN 1638 boek1.lst:1648 OBJECT 0023050600400003 [TESTED] N2 L:
// +ДИСП70/Е18П1=000506 +extra 30000
static const long long W_0525 = 2199106240513;
// N_GEN 1641 boek1.lst:1651 OBJECT 0040000474440001 [PROVED]
static const long long W_0526 = 2336479109179;
// N_GEN 1643 boek1.lst:1653 OBJECT 0042000100360073 [PROVED]
static const long long W_0527 = 2199112536068;
// N_GEN 1645 boek1.lst:1655 OBJECT 0040000524450004 [PROVED]
static const long long W_0528 = 29137193010178;
// N_GEN 1648 boek1.lst:1658 OBJECT 0650001002402002 [ASSUMED]
static const long long W_0529 = 70952860386307;
// N_GEN 1651 boek1.lst:1660 OBJECT 2010400002402003 [ASSUMED]
static const long long W_0530 = 136339442434048;
// N_GEN 1653 boek1.lst:1661 OBJECT 3700000002200000 [PROVED]
static const long long W_0531 = 170424285667337;
// N_GEN 1661 boek1.lst:1670 OBJECT 4657777700420011 [PROVED]
static const long long W_0532 = 624062234626;
// N_GEN 1663 boek1.lst:1672 OBJECT 0011051500400002 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0533 = 2336613326917;
// N_GEN 1665 boek1.lst:1674 OBJECT 0042001100360105 [PROVED]
static const long long W_0534 = 2199042162755;
// N_GEN 1667 boek1.lst:1676 OBJECT 0040000110100103 [PROVED]
static const long long W_0535 = 18288374448664;
// N_GEN 1669 boek1.lst:1678 OBJECT 0412103004001030 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 20000
static const long long W_0536 = 551695720514;
// N_GEN 1671 boek1.lst:1680 OBJECT 0010016350120102 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0537 = 644479976974;
// N_GEN 1673 boek1.lst:1682 OBJECT 0011301600003016 [TESTED] N2 L:
// +ДИСП70/ШОПТИМ=003016 +extra 10000
static const long long W_0538 = 13311882625024;
// N_GEN 1675 boek1.lst:1684 OBJECT 0301555202200000 [PROVED]
static const long long W_0539 = 551668417679;
// N_GEN 1688 boek1.lst:1693 OBJECT 0010016200002217 [TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0540 = 257285720900752;
// N_GEN 1690 boek1.lst:1695 OBJECT 7240000000002220 [TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0541 = 2336680902656;
// N_GEN 1693 boek1.lst:1698 OBJECT 0042001502200000 [PROVED]
static const long long W_0542 = 240243274018823;
// N_GEN 1694 boek1.lst:1700 OBJECT 6647777700370007 [PROVED]
static const long long W_0543 = 2062406386830;
// N_GEN 1696 boek1.lst:1702 OBJECT 0036006100002216 [TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0544 = 238594038046730;
// N_GEN 1698 boek1.lst:1706 OBJECT 6620000070420012 [PROVED]
static const long long W_0545 = 912930085919;
// N_GEN 1700 boek1.lst:1708 OBJECT 0015221667716037 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 50000
static const long long W_0546 = 262355191717949;
// N_GEN 1702 boek1.lst:1710 OBJECT 7351612400360075 [PROVED]
static const long long W_0547 = 912949608764;
// N_GEN 1704 boek1.lst:1712 OBJECT 0015222002300474 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 50000
static const long long W_0548 = 257285735579715;
// N_GEN 1706 boek1.lst:1714 OBJECT 7240000070000103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0549 = 2063211823117;
// N_GEN 1708 boek1.lst:1716 OBJECT 0036014100400015 [PROVED]
static const long long W_0550 = 246840729575539;
// N_GEN 1710 boek1.lst:1718 OBJECT 7010002600120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0551 = 246910153954344;
// N_GEN 1712 boek1.lst:1720 OBJECT 7011010001112050 [TESTED] N2 R:
// +КАЧКА/КОНСТ=072047 +literal 00001 +extra 10000
static const long long W_0552 = 12768918929472;
// N_GEN 1714 boek1.lst:1722 OBJECT 0271637670100100 [PROVED]
static const long long W_0553 = 923248136265;
// N_GEN 1716 boek1.lst:1724 OBJECT 0015336570110111 [TESTED] N2 L:
// +ДИСП70/П17777=003365 +extra 50000
static const long long W_0554 = 246291829658664;
// N_GEN 1718 boek1.lst:1726 OBJECT 7000011101112050 [TESTED] N2 R:
// +КАЧКА/КОНСТ=072047 +literal 00001 +extra 10000
static const long long W_0555 = 12765395681353;
// N_GEN 1720 boek1.lst:1728 OBJECT 0271605470000111 [PROVED]
static const long long W_0556 = 569282396237;
// N_GEN 1722 boek1.lst:1730 OBJECT 0010221370000115 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0557 = 569335480323;
// N_GEN 1724 boek1.lst:1732 OBJECT 0010221702400003 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0558 = 628995333170;
// N_GEN 1726 boek1.lst:1734 OBJECT 0011116302616062 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0559 = 689108131070;
// N_GEN 1728 boek1.lst:1736 OBJECT 0012016202716376 [PROVED]
static const long long W_0560 = 246841667616769;
// N_GEN 1730 boek1.lst:1738 OBJECT 7010011572400001 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0561 = 13315657498624;
// N_GEN 1732 boek1.lst:1740 OBJECT 0301611302200000 [PROVED]
static const long long W_0562 = 246841652318565;
// N_GEN 1738 boek1.lst:1747 OBJECT 7010011500110545 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0563 = 12216059338825;
// N_GEN 1740 boek1.lst:1749 OBJECT 0261610570120111 [TESTED] N2 R:
// +ДИСП70/МОДЛИ=000111 +extra 20000
static const long long W_0564 = 624465484867;
// N_GEN 1742 boek1.lst:1751 OBJECT 0011054502616103 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0565 = 246841585900610;
// N_GEN 1744 boek1.lst:1753 OBJECT 7010011102616102 [TESTED] N2 L:
// +ДИСП70/МОДЛИ=000111 +extra 00000
static const long long W_0566 = 246979105951808;
// N_GEN 1746 boek1.lst:1755 OBJECT 7012011570110100 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 20000
static const long long W_0567 = 5034373487682;
// N_GEN 1748 boek1.lst:1757 OBJECT 0111205002616102 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0568 = 246910319329317;
// N_GEN 1750 boek1.lst:1759 OBJECT 7011011170000045 [TESTED] N2 L:
// +ДИСП70/МОДЛИ=000111 +extra 10000
static const long long W_0569 = 10450662096933;
// N_GEN 1752 boek1.lst:1761 OBJECT 0230047400100045 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0570 = 12216095027318;
// N_GEN 1754 boek1.lst:1763 OBJECT 0261611000230166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0571 = 2199272849475;
// N_GEN 1756 boek1.lst:1765 OBJECT 0040001670100103 [PROVED]
static const long long W_0572 = 10450662105125;
// N_GEN 1758 boek1.lst:1767 OBJECT 0230047400120045 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0573 = 10450662064165;
// N_GEN 1760 boek1.lst:1771 OBJECT 0230047400000045 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0574 = 2336697131341;
// N_GEN 1762 boek1.lst:1773 OBJECT 0042001600120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0575 = 2062490402830;
// N_GEN 1764 boek1.lst:1775 OBJECT 0036006600400016 [PROVED]
static const long long W_0576 = 10995130990608;
// N_GEN 1766 boek1.lst:1777 OBJECT 0240000070100020 [PROVED]
static const long long W_0577 = 10995167403065;
// N_GEN 1768 boek1.lst:1779 OBJECT 0240000303016071 [PROVED]
static const long long W_0578 = 246841653075016;
// N_GEN 1770 boek1.lst:1781 OBJECT 7010011503016110 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0579 = 246841652581416;
// N_GEN 1772 boek1.lst:1783 OBJECT 7010011501112050 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0580 = 247185183349832;
// N_GEN 1774 boek1.lst:1785 OBJECT 7015011103016110 [TESTED] N2 L:
// +ДИСП70/МОДЛИ=000111 +extra 50000
static const long long W_0581 = 246841585472552;
// N_GEN 1776 boek1.lst:1787 OBJECT 7010011101112050 [TESTED] N2 L:
// +ДИСП70/МОДЛИ=000111 +extra 00000
static const long long W_0582 = 12216109666381;
// N_GEN 1778 boek1.lst:1789 OBJECT 0261611070110115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 10000
static const long long W_0583 = 246979024715776;
// N_GEN 1780 boek1.lst:1791 OBJECT 7012011102200000 [TESTED] N2 L:
// +ДИСП70/МОДЛИ=000111 +extra 20000
static const long long W_0584 = 10450677399552;
// N_GEN 1782 boek1.lst:1794 OBJECT 0230047472400000 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0585 = 246291844071501;
// N_GEN 1784 boek1.lst:1796 OBJECT 7000011170100115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0586 = 2062589493248;
// N_GEN 1788 boek1.lst:1800 OBJECT 0036007372400000 [PROVED]
static const long long W_0587 = 621026083843;
// N_GEN 1790 boek1.lst:1802 OBJECT 0011023002402003 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0588 = 248764673687561;
// N_GEN 1792 boek1.lst:1804 OBJECT 7044001200400011 [PROVED]
static const long long W_0589 = 575744345234;
// N_GEN 1795 boek1.lst:1807 OBJECT 0010301502302222 [TESTED] N2 L:
// +ДИСП70/ШЗАПОС=003015 +extra 00000
static const long long W_0590 = 894460495373;
// N_GEN 1797 boek1.lst:1809 OBJECT 0015010200003015 [TESTED] N2 L:
// +СОСТАВ/МДР=000101 +literal 00001 +extra 50000
static const long long W_0591 = 2336714490172;
// N_GEN 1799 boek1.lst:1811 OBJECT 0042001702300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0592 = 620789870;
// N_GEN 1801 boek1.lst:1813 OBJECT 0000004500100156 [TESTED] N2 L:
// +СОСТАВ/АТ=000050 -literal 00003 +extra 00000
static const long long W_0593 = 9895619103123;
// N_GEN 1803 boek1.lst:1816 OBJECT 0220000067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0594 = 257285755076924;
// N_GEN 1804 boek1.lst:1817 OBJECT 7240000202300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0595 = 550377364510;
// N_GEN 1806 boek1.lst:1819 OBJECT 0010004503016036 [TESTED] N2 L:
// +СОСТАВ/АТ=000050 -literal 00003 +extra 00000
static const long long W_0596 = 10450662064165;
// N_GEN 1814 boek1.lst:1827 OBJECT 0230047400000045 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0597 = 2336613205778;
// N_GEN 1816 boek1.lst:1829 OBJECT 0042001100003422 [TESTED] N2 R:
// +ДИСП70/КВЭ600=003420 +literal 00002 +extra 00000
static const long long W_0598 = 222651071693116;
// N_GEN 1818 boek1.lst:1831 OBJECT 6247777602300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0599 = 169324800147533;
// N_GEN 1820 boek1.lst:1833 OBJECT 4640000044100115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0600 = 4415722389568;
// N_GEN 1822 boek1.lst:1837 OBJECT 0100203544100100 [TESTED] N2 L:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0601 = 689124447261;
// N_GEN 1824 boek1.lst:1839 OBJECT 0012016301112035 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0602 = 4416132645919;
// N_GEN 1826 boek1.lst:1841 OBJECT 0100206601102037 [TESTED] N2 L:
// +КАЧКА/R3=072066 +extra 00000
static const long long W_0603 = 47160411;
// N_GEN 1830 boek1.lst:1845 OBJECT 0000000263716133 [PROVED]
static const long long W_0604 = 11012346486800;
// N_GEN 1832 boek1.lst:1847 OBJECT 0240200300020020 [PROVED]
static const long long W_0605 = 2199023290130;
// N_GEN 1834 boek1.lst:1849 OBJECT 0040000000103422 [TESTED] N2 R:
// +ДИСП70/РАБ600=003422 +extra 00000
static const long long W_0606 = 2062323155970;
// N_GEN 1836 boek1.lst:1851 OBJECT 0036005402402002 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0607 = 26290553859;
// N_GEN 1838 boek1.lst:1853 OBJECT 0000303702402003 [TESTED] N2 L:
// +ГЕНС1/РАБ2М=003037 +extra 00000
static const long long W_0608 = 551668418322;
// N_GEN 1840 boek1.lst:1855 OBJECT 0010016200003422 [TESTED] N2 R:
// +ДИСП70/РАБ600=003422 +extra 00000
static const long long W_0609 = 176501950120962;
// N_GEN 1842 boek1.lst:1857 OBJECT 5010342002402002 [TESTED] N2 L:
// +ДИСП70/КВЭ600=003420 +extra 00000
static const long long W_0610 = 26273775619;
// N_GEN 1844 boek1.lst:1859 OBJECT 0000303602400003 [TESTED] N2 L:
// +ГЕНС1/РАБ1М=003036 +extra 00000
static const long long W_0611 = 158880369860688;
// N_GEN 1847 boek1.lst:1862 OBJECT 4410007000360120 [TESTED] N2 L: +literal
// 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
static const long long W_0612 = 648355643406;
// N_GEN 1849 boek1.lst:1864 OBJECT 0011336500400016 [TESTED] N2 L:
// +ДИСП70/П17777=003365 +extra 10000
static const long long W_0613 = 10995167199232;
// N_GEN 1851 boek1.lst:1866 OBJECT 0240000302200000 [PROVED]
static const long long W_0614 = 261807583921155;
// N_GEN 1852 boek1.lst:1868 OBJECT 7341632402402003 [PROVED]
static const long long W_0615 = 4965502296080;
// N_GEN 1854 boek1.lst:1870 OBJECT 0110203700020020 [TESTED] N2 L:
// +КАЧКА/КАЧКА=072000 +literal 00037 +extra 00000
static const long long W_0616 = 2199023911938;
// N_GEN 1856 boek1.lst:1872 OBJECT 0040000002402002 [PROVED]
static const long long W_0617 = 248764770680833;
// N_GEN 1858 boek1.lst:1874 OBJECT 7044001762400001 [PROVED]
static const long long W_0618 = 246857523566083;
// N_GEN 1860 boek1.lst:1876 OBJECT 7010177700113003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0619 = 12216766627840;
// N_GEN 1862 boek1.lst:1878 OBJECT 0261616002200000 [PROVED]
static const long long W_0620 = 246857523658766;
// N_GEN 1863 boek1.lst:1880 OBJECT 7010177700400016 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0621 = 713484703262;
// N_GEN 1865 boek1.lst:1882 OBJECT 0012303700113036 [TESTED] N2 L:
// +ГЕНС1/РАБ2М=003037 +extra 20000
static const long long W_0622 = 10995166740480;
// N_GEN 1867 boek1.lst:1884 OBJECT 0240000300400000 [PROVED]
static const long long W_0623 = 12766367318016;
// N_GEN 1869 boek1.lst:1886 OBJECT 0271614662400000 [PROVED]
static const long long W_0624 = 11012346774559;
// N_GEN 1872 boek1.lst:1889 OBJECT 0240200301102037 [TESTED] N2 R:
// +КАЧКА/КАЧКА=072000 +literal 00037 +extra 00000
static const long long W_0625 = 137707520000;
// N_GEN 1874 boek1.lst:1891 OBJECT 0002002000400000 [PROVED]
static const long long W_0626 = 2336697091215;
// N_GEN 1876 boek1.lst:1893 OBJECT 0042001600002217 [TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0627 = 11012345463807;
// N_GEN 1878 boek1.lst:1895 OBJECT 0240200274101777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0628 = 11012346479761;
// N_GEN 1880 boek1.lst:1897 OBJECT 0240200300002221 [TESTED] N2 R:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0629 = 191987366927483;
// N_GEN 1882 boek1.lst:1901 OBJECT 5351621263516173 [PROVED]
static const long long W_0630 = 2062993625421;
// N_GEN 1885 boek1.lst:1904 OBJECT 0036012400110515 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0631 = 19545497933;
// N_GEN 1887 boek1.lst:1906 OBJECT 0000221500120515 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0632 = 2199219372099;
// N_GEN 1889 boek1.lst:1908 OBJECT 0040001354100103 [PROVED]
static const long long W_0633 = 5034188938341;
// N_GEN 1891 boek1.lst:1910 OBJECT 0111203502616145 [TESTED] N2 L:
// +КАЧКА/R2=072035 +extra 10000
static const long long W_0634 = 257409017453731;
// N_GEN 1893 boek1.lst:1912 OBJECT 7241626503016243 [PROVED]
static const long long W_0635 = 2063228506445;
// N_GEN 1896 boek1.lst:1915 OBJECT 0036014200110515 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0636 = 19545497933;
// N_GEN 1898 boek1.lst:1917 OBJECT 0000221500120515 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0637 = 2199208100893;
// N_GEN 1900 boek1.lst:1919 OBJECT 0040001301102035 [TESTED] N2 R:
// +КАЧКА/R2=072035 +extra 00000
static const long long W_0638 = 194133646580873;
// N_GEN 1902 boek1.lst:1921 OBJECT 5411010302616211 [PROVED]
static const long long W_0639 = 239693561106509;
// N_GEN 1904 boek1.lst:1923 OBJECT 6640000144110115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 10000
static const long long W_0640 = 12217083534499;
// N_GEN 1906 boek1.lst:1925 OBJECT 0261620273116243 [PROVED]
static const long long W_0641 = 12217822101518;
// N_GEN 1908 boek1.lst:1927 OBJECT 0261625674440016 [PROVED]
static const long long W_0642 = 11012345463807;
// N_GEN 1910 boek1.lst:1929 OBJECT 0240200274101777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0643 = 244763810911746;
// N_GEN 1912 boek1.lst:1931 OBJECT 6751620400153002 [TESTED] N2 R:
// +ГЕНС1/ЕОБММ=003002 +extra 50000
static const long long W_0644 = 919189062655;
// N_GEN 1914 boek1.lst:1933 OBJECT 0015300374001777 [TESTED] N2 L:
// +ГЕНС1/ЕОТКЛМ=003003 +extra 50000
static const long long W_0645 = 11012346774582;
// N_GEN 1916 boek1.lst:1935 OBJECT 0240200301102066 [TESTED] N2 R:
// +КАЧКА/R3=072066 +extra 00000
static const long long W_0646 = 194133646156854;
// N_GEN 1918 boek1.lst:1937 OBJECT 5411010301122066 [TESTED] N2 R:
// +КАЧКА/R3=072066 +extra 20000
static const long long W_0647 = 4416141840461;
// N_GEN 1920 boek1.lst:1939 OBJECT 0100206644150115 [TESTED] N2 L:
// +КАЧКА/R3=072066 +extra 00000
static const long long W_0648 = 5034373487828;
// N_GEN 1922 boek1.lst:1941 OBJECT 0111205002616324 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0649 = 11012330495084;
// N_GEN 1924 boek1.lst:1943 OBJECT 0240200203016154 [PROVED]
static const long long W_0650 = 158880722182220;
// N_GEN 1927 boek1.lst:1946 OBJECT 4410011500360114 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0651 = 624062104717;
// N_GEN 1929 boek1.lst:1948 OBJECT 0011051500002215 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0652 = 692781711371;
// N_GEN 1931 boek1.lst:1950 OBJECT 0012051500400013 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0653 = 226621701260433;
// N_GEN 1933 boek1.lst:1952 OBJECT 6341617200102221 [TESTED] N2 R:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0654 = 2063228506234;
// N_GEN 1936 boek1.lst:1955 OBJECT 0036014200110172 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0655 = 706740984969;
// N_GEN 1938 boek1.lst:1957 OBJECT 0012221502716211 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 20000
static const long long W_0656 = 11012345463807;
// N_GEN 1942 boek1.lst:1961 OBJECT 0240200274101777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0657 = 713484703262;
// N_GEN 1944 boek1.lst:1963 OBJECT 0012303700113036 [TESTED] N2 L:
// +ГЕНС1/РАБ2М=003037 +extra 20000
static const long long W_0658 = 12218779960323;
// N_GEN 1946 boek1.lst:1967 OBJECT 0261635002402003 [PROVED]
static const long long W_0659 = 158880568573953;
// N_GEN 1949 boek1.lst:1970 OBJECT 4410010366400001 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0660 = 620371117200;
// N_GEN 1951 boek1.lst:1972 OBJECT 0011016100002220 [TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0661 = 12767174892707;
// N_GEN 1954 boek1.lst:1975 OBJECT 0271622673116243 [PROVED]
static const long long W_0662 = 12217815695427;
// N_GEN 1958 boek1.lst:1979 OBJECT 0261625644100103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0663 = 895258460227;
// N_GEN 1961 boek1.lst:1982 OBJECT 0015016144000103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0664 = 620388024332;
// N_GEN 1963 boek1.lst:1984 OBJECT 0011016200400014 [PROVED]
static const long long W_0665 = 569351733262;
// N_GEN 1965 boek1.lst:1986 OBJECT 0010222000400016 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0666 = 258385199629314;
// N_GEN 1967 boek1.lst:1988 OBJECT 7257777602402002 [PROVED]
static const long long W_0667 = 264449725176989;
// N_GEN 1969 boek1.lst:1990 OBJECT 7410177773416235 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0668 = 2199258726400;
// N_GEN 1971 boek1.lst:1992 OBJECT 0040001602200000 [PROVED]
static const long long W_0669 = 919187922079;
// N_GEN 1972 boek1.lst:1994 OBJECT 0015300367516237 [TESTED] N2 L:
// +ГЕНС1/ЕОТКЛМ=003003 +extra 50000
static const long long W_0670 = 919157145600;
// N_GEN 1974 boek1.lst:1996 OBJECT 0015300202200000 [TESTED] N2 L:
// +ГЕНС1/ЕОБММ=003002 +extra 50000
static const long long W_0671 = 263899967265893;
// N_GEN 1975 boek1.lst:1998 OBJECT 7400177763416145 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0672 = 644764181503;
// N_GEN 1979 boek1.lst:2002 OBJECT 0011303674121777 [TESTED] N2 L:
// +ГЕНС1/РАБ1М=003036 +extra 10000
static const long long W_0673 = 919658824703;
// N_GEN 1981 boek1.lst:2004 OBJECT 0015303774001777 [TESTED] N2 L:
// +ГЕНС1/РАБ2М=003037 +extra 50000
static const long long W_0674 = 13316093706240;
// N_GEN 1983 boek1.lst:2006 OBJECT 0301614502200000 [PROVED]
static const long long W_0675 = 569301307723;
// N_GEN 1992 boek1.lst:2016 OBJECT 0010221500110513 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0676 = 2199224616077;
// N_GEN 1994 boek1.lst:2018 OBJECT 0040001400102215 [TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0677 = 2062691639923;
// N_GEN 1996 boek1.lst:2020 OBJECT 0036010200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0678 = 2199250948109;
// N_GEN 1998 boek1.lst:2022 OBJECT 0040001544450015 [PROVED]
static const long long W_0679 = 194064937910339;
// N_GEN 2000 boek1.lst:2024 OBJECT 5410010354000103 [PROVED]
static const long long W_0680 = 158949238865920;
// N_GEN 2002 boek1.lst:2026 OBJECT 4411010072700000 [PROVED]
static const long long W_0681 = 194064935850006;
// N_GEN 2005 boek1.lst:2031 OBJECT 5410010344110026 [PROVED]
static const long long W_0682 = 12767573606467;
// N_GEN 2007 boek1.lst:2033 OBJECT 0271625654100103 [PROVED]
static const long long W_0683 = 158948687322291;
// N_GEN 2009 boek1.lst:2035 OBJECT 4411004002716263 [PROVED]
static const long long W_0684 = 229248589681691;
// N_GEN 2011 boek1.lst:2037 OBJECT 6410003060152033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 50000
static const long long W_0685 = 211811073785880;
// N_GEN 2013 boek1.lst:2039 OBJECT 6012203364000030 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 20000
static const long long W_0686 = 194064935866400;
// N_GEN 2016 boek1.lst:2042 OBJECT 5410010344150040 [PROVED]
static const long long W_0687 = 158330222837827;
// N_GEN 2018 boek1.lst:2044 OBJECT 4400004054100103 [PROVED]
static const long long W_0688 = 159223406133270;
// N_GEN 2020 boek1.lst:2046 OBJECT 4415002644000026 [PROVED]
static const long long W_0689 = 194064935866432;
// N_GEN 2022 boek1.lst:2048 OBJECT 5410010344150100 [PROVED]
static const long long W_0690 = 158330763608064;
// N_GEN 2024 boek1.lst:2050 OBJECT 4400010073000000 [PROVED]
static const long long W_0691 = 239693534887936;
// N_GEN 2026 boek1.lst:2052 OBJECT 6640000000100000 [PROVED]
static const long long W_0692 = 259484744744960;
// N_GEN 2028 boek1.lst:2054 OBJECT 7300000002200000 [PROVED]
static const long long W_0693 = 10464954810368;
// N_GEN 2037 boek1.lst:2064 OBJECT 0230221772400000 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0694 = 569382968505;
// N_GEN 2039 boek1.lst:2066 OBJECT 0010222167516271 [TESTED] N2 L:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0695 = 158880554340464;
// N_GEN 2041 boek1.lst:2068 OBJECT 4410010300150160 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0696 = 158330799266917;
// N_GEN 2043 boek1.lst:2070 OBJECT 4400010303016145 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0697 = 619717565627;
// N_GEN 2046 boek1.lst:2073 OBJECT 0011011202716273 [TESTED] N2 L:
// +СОСТАВ/ЕОТКЛ=000112 +extra 10000
static const long long W_0698 = 30367554768;
// N_GEN 2048 boek1.lst:2075 OBJECT 0000342203016320 [TESTED] N2 L:
// +ДИСП70/РАБ600=003422 +extra 00000
static const long long W_0699 = 194064935854144;
// N_GEN 2051 boek1.lst:2078 OBJECT 5410010344120100 [PROVED]
static const long long W_0700 = 158330748280847;
// N_GEN 2053 boek1.lst:2080 OBJECT 4400010000420017 [PROVED]
static const long long W_0701 = 345510270189;
// N_GEN 2055 boek1.lst:2082 OBJECT 0005016201052355 [TESTED] N2 R:
// +КИТ/АКТОП=072355 +extra 50000
static const long long W_0702 = 12218237222979;
// N_GEN 2057 boek1.lst:2084 OBJECT 0261630754100103 [PROVED]
static const long long W_0703 = 159017247703062;
// N_GEN 2059 boek1.lst:2086 OBJECT 4412002644000026 [PROVED]
static const long long W_0704 = 569368416352;
// N_GEN 2061 boek1.lst:2088 OBJECT 0010222100110140 [TESTED] N2 L:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0705 = 12767981608975;
// N_GEN 2063 boek1.lst:2090 OBJECT 0271630700420017 [PROVED]
static const long long W_0706 = 757894078538;
// N_GEN 2065 boek1.lst:2092 OBJECT 0013016600360112 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0707 = 1717999571995;
// N_GEN 2067 boek1.lst:2096 OBJECT 0031000060212033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0708 = 229592188059672;
// N_GEN 2069 boek1.lst:2098 OBJECT 6415003064000030 [PROVED]
static const long long W_0709 = 194064935854112;
// N_GEN 2071 boek1.lst:2100 OBJECT 5410010344120040 [PROVED]
static const long long W_0710 = 158330211860480;
// N_GEN 2074 boek1.lst:2103 OBJECT 4400004002200000 [PROVED]
static const long long W_0711 = 569301393438;
// N_GEN 2076 boek1.lst:2106 OBJECT 0010221500360036 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0712 = 11012345471999;
// N_GEN 2078 boek1.lst:2108 OBJECT 0240200274121777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 20000
static const long long W_0713 = 644277642239;
// N_GEN 2080 boek1.lst:2110 OBJECT 0011300174121777 [TESTED] N2 L:
// +ДИСП70/МИН=003000 +literal 00001 +extra 10000
static const long long W_0714 = 263899954414595;
// N_GEN 2082 boek1.lst:2112 OBJECT 7400177702402003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0715 = 158880554324082;
// N_GEN 2084 boek1.lst:2114 OBJECT 4410010300110162 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0716 = 12218376684685;
// N_GEN 2086 boek1.lst:2116 OBJECT 0261632000102215 [TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0717 = 2062323155970;
// N_GEN 2088 boek1.lst:2118 OBJECT 0036005402402002 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0718 = 264587148563998;
// N_GEN 2090 boek1.lst:2120 OBJECT 7412177700113036 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 20000
static const long long W_0719 = 264587164255231;
// N_GEN 2092 boek1.lst:2122 OBJECT 7412177774001777 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 20000
static const long long W_0720 = 191988595557379;
// N_GEN 2094 boek1.lst:2124 OBJECT 5351632402402003 [PROVED]
static const long long W_0721 = 194064935854157;
// N_GEN 2096 boek1.lst:2126 OBJECT 5410010344120115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 20000
static const long long W_0722 = 158330966561846;
// N_GEN 2098 boek1.lst:2128 OBJECT 4400011501152066 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0723 = 5034373520485;
// N_GEN 2100 boek1.lst:2130 OBJECT 0111205002716145 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0724 = 10995176079427;
// N_GEN 2103 boek1.lst:2133 OBJECT 0240000344100103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0725 = 620355067096;
// N_GEN 2105 boek1.lst:2135 OBJECT 0011016002616330 [PROVED]
static const long long W_0726 = 159018002677827;
// N_GEN 2107 boek1.lst:2137 OBJECT 4412010344000103 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 20000
static const long long W_0727 = 13316060151808;
// N_GEN 2109 boek1.lst:2139 OBJECT 0301614302200000 [PROVED]
static const long long W_0728 = 191988738588736;
// N_GEN 2112 boek1.lst:2143 OBJECT 5351633444100100 [PROVED]
static const long long W_0729 = 5034372813157;
// N_GEN 2114 boek1.lst:2145 OBJECT 0111205000150545 [TESTED] N2 L:
// +КАЧКА/КОНСТ=072047 +literal 00001 +extra 10000
static const long long W_0730 = 158949383864393;
// N_GEN 2116 boek1.lst:2147 OBJECT 4411011144000111 [PROVED]
static const long long W_0731 = 549756607720;
// N_GEN 2118 boek1.lst:2149 OBJECT 0010000003016350 [PROVED]
static const long long W_0732 = 158880554324081;
// N_GEN 2120 boek1.lst:2151 OBJECT 4410010300110161 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0733 = 12768400932977;
// N_GEN 2122 boek1.lst:2153 OBJECT 0271634000100161 [PROVED]
static const long long W_0734 = 159224161108035;
// N_GEN 2124 boek1.lst:2155 OBJECT 4415010344000103 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 50000
static const long long W_0735 = 13316093706240;
// N_GEN 2126 boek1.lst:2157 OBJECT 0301614502200000 [PROVED]
static const long long W_0736 = 158880722182220;
// N_GEN 2127 boek1.lst:2161 OBJECT 4410011500360114 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0737 = 692781617485;
// N_GEN 2129 boek1.lst:2163 OBJECT 0012051500110515 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0738 = 2199255023683;
// N_GEN 2131 boek1.lst:2165 OBJECT 0040001564100103 [PROVED]
static const long long W_0739 = 159224266006595;
// N_GEN 2133 boek1.lst:2167 OBJECT 4415011164120103 [PROVED]
static const long long W_0740 = 158330912800835;
// N_GEN 2135 boek1.lst:2169 OBJECT 4400011164100103 [PROVED]
static const long long W_0741 = 158949224160488;
// N_GEN 2137 boek1.lst:2171 OBJECT 4411010002616350 [PROVED]
static const long long W_0742 = 158880722182220;
// N_GEN 2139 boek1.lst:2173 OBJECT 4410011500360114 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0743 = 2062490325278;
// N_GEN 2141 boek1.lst:2175 OBJECT 0036006600150436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0744 = 11012346609674;
// N_GEN 2143 boek1.lst:2177 OBJECT 0240200300400012 [PROVED]
static const long long W_0745 = 551615760775;
// N_GEN 2145 boek1.lst:2179 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0746 = 575744345234;
// N_GEN 2147 boek1.lst:2181 OBJECT 0010301502302222 [TESTED] N2 L:
// +ДИСП70/ШЗАПОС=003015 +extra 00000
static const long long W_0747 = 688302065165;
// N_GEN 2149 boek1.lst:2183 OBJECT 0012010200003015 [TESTED] N2 R:
// +ДИСП70/ШЗАПОС=003015 +extra 00000
static const long long W_0748 = 160803841673434;
// N_GEN 2151 boek1.lst:2185 OBJECT 4444001767104332 [TESTED] N2 R:
// +ДИСП70/БИЗОН1=004332 +extra 00000
static const long long W_0749 = 549755815051;
// N_GEN 2153 boek1.lst:2187 OBJECT 0010000000002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0750 = 178396005957669;
// N_GEN 2155 boek1.lst:2189 OBJECT 5044001644100045 [TESTED] N2 R:
// +СОСТАВ/УПОТ=000045 +extra 00000
static const long long W_0751 = 2199224705103;
// N_GEN 2157 boek1.lst:2191 OBJECT 0040001400360117 [PROVED]
static const long long W_0752 = 2199207927887;
// N_GEN 2159 boek1.lst:2193 OBJECT 0040001300360117 [PROVED]
static const long long W_0753 = 2199284383821;
// N_GEN 2161 boek1.lst:2195 OBJECT 0040001744100115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0754 = 158330304626755;
// N_GEN 2163 boek1.lst:2197 OBJECT 4400004544100103 [TESTED] N2 L:
// +СОСТАВ/УПОТ=000045 +extra 00000
static const long long W_0755 = 19545579587;
// N_GEN 2165 boek1.lst:2199 OBJECT 0000221500360103 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0756 = 2199191150671;
// N_GEN 2167 boek1.lst:2201 OBJECT 0040001200360117 [PROVED]
static const long long W_0757 = 2199174373455;
// N_GEN 2169 boek1.lst:2203 OBJECT 0040001100360117 [PROVED]
static const long long W_0758 = 2199241393938;
// N_GEN 2171 boek1.lst:2205 OBJECT 0040001500103422 [TESTED] N2 R:
// +ДИСП70/РАБ600=003422 +extra 00000
static const long long W_0759 = 12219180780032;
// N_GEN 2173 boek1.lst:2207 OBJECT 0261637773405000 [TESTED] N2 R:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0760 = 569301307506;
// N_GEN 2176 boek1.lst:2210 OBJECT 0010221500110162 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0761 = 12687333688373;
// N_GEN 2178 boek1.lst:2212 OBJECT 0270500001102065 [TESTED] N2 L:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0762 = 10464989859906;
// N_GEN 2180 boek1.lst:2214 OBJECT 0230222200150102 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0763 = 4416116229120;
// N_GEN 2182 boek1.lst:2216 OBJECT 0100206502402000 [TESTED] N2 L:
// +КАЧКА/ШКЭВЛ=072065 +extra 00000
static const long long W_0764 = 246840361092099;
// N_GEN 2184 boek1.lst:2218 OBJECT 7010000002402003 [PROVED]
static const long long W_0765 = 13237089796096;
// N_GEN 2186 boek1.lst:2220 OBJECT 0300500002200000 [TESTED] N2 L:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0766 = 257286325669442;
// N_GEN 2188 boek1.lst:2223 OBJECT 7240004403007102 [TESTED] N2 R:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0767 = 10450677399552;
// N_GEN 2191 boek1.lst:2228 OBJECT 0230047472400000 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0768 = 246291089064005;
// N_GEN 2193 boek1.lst:2230 OBJECT 7000003470000105 [TESTED] N2 R:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0769 = 246291827261502;
// N_GEN 2195 boek1.lst:2232 OBJECT 7000011070000076 [TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0770 = 257286308892226;
// N_GEN 2197 boek1.lst:2234 OBJECT 7240004303007102 [TESTED] N2 R:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0771 = 14843407768835;
// N_GEN 2202 boek1.lst:2239 OBJECT 0330000003016403 [PROVED]
static const long long W_0772 = 1305670714371;
// N_GEN 2227 boek1.lst:2253 OBJECT 0023000002402003 [PROVED]
static const long long W_0773 = 2062406386821;
// N_GEN 2229 boek1.lst:2255 OBJECT 0036006100002205 [TESTED] N2 R:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0774 = 2336697144453;
// N_GEN 2231 boek1.lst:2257 OBJECT 0042001600152205 [TESTED] N2 R:
// +ДИСП70/РЭ2=002205 +extra 50000
static const long long W_0775 = 19411861820;
// N_GEN 2233 boek1.lst:2259 OBJECT 0000220502300474 [TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0776 = 550359916629;
// N_GEN 2235 boek1.lst:2261 OBJECT 0010004400360125 [PROVED]
static const long long W_0777 = 2062305776773;
// N_GEN 2237 boek1.lst:2263 OBJECT 0036005300152205 [TESTED] N2 R:
// +ДИСП70/РЭ2=002205 +extra 50000
static const long long W_0778 = 10450662064164;
// N_GEN 2239 boek1.lst:2265 OBJECT 0230047400000044 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0779 = 2336713868432;
// N_GEN 2241 boek1.lst:2267 OBJECT 0042001700002220 [TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0780 = 2336680313998;
// N_GEN 2243 boek1.lst:2269 OBJECT 0042001500002216 [TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0781 = 10450677399552;
// N_GEN 2245 boek1.lst:2271 OBJECT 0230047472400000 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0782 = 246840744255520;
// N_GEN 2247 boek1.lst:2273 OBJECT 7010002670120040 [PROVED]
static const long long W_0783 = 5034373482789;
// N_GEN 2249 boek1.lst:2275 OBJECT 0111205002604445 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0784 = 1307649810765;
// N_GEN 2252 boek1.lst:2278 OBJECT 0023016600120515 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0785 = 688855712900;
// N_GEN 2254 boek1.lst:2280 OBJECT 0012014300002204 [TESTED] N2 R:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0786 = 2336915316785;
// N_GEN 2256 boek1.lst:2282 OBJECT 0042003300360061 [PROVED]
static const long long W_0787 = 19444932631;
// N_GEN 2258 boek1.lst:2284 OBJECT 0000220700420027 [TESTED] N2 L:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_0788 = 912798113841;
// N_GEN 2260 boek1.lst:2286 OBJECT 0015220700360061 [TESTED] N2 L:
// +ДИСП70/РЭ4=002207 +extra 50000
static const long long W_0789 = 246291225412753;
// N_GEN 2262 boek1.lst:2288 OBJECT 7000004500102221 [TESTED] N2 L:
// +СОСТАВ/УПОТ=000045 +extra 00000
static const long long W_0790 = 620469735461;
// N_GEN 2264 boek1.lst:2292 OBJECT 0011016670150045 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0791 = 246291225413303;
// N_GEN 2266 boek1.lst:2294 OBJECT 7000004500103267 [TESTED] N2 L:
// +СОСТАВ/УПОТ=000045 +extra 00000
static const long long W_0792 = 2199424474394;
// N_GEN 2268 boek1.lst:2296 OBJECT 0040002772416432 [PROVED]
static const long long W_0793 = 248764959557470;
// N_GEN 2270 boek1.lst:2298 OBJECT 7044003303003536 [TESTED] N2 R:
// +ДИСП70/КЛИН=003536 +extra 00000
static const long long W_0794 = 10450662096933;
// N_GEN 2272 boek1.lst:2300 OBJECT 0230047400100045 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0795 = 2199291813967;
// N_GEN 2274 boek1.lst:2302 OBJECT 0040002000360117 [PROVED]
static const long long W_0796 = 2199409254479;
// N_GEN 2276 boek1.lst:2304 OBJECT 0040002700360117 [PROVED]
static const long long W_0797 = 2199477034251;
// N_GEN 2278 boek1.lst:2306 OBJECT 0040003303016413 [PROVED]
static const long long W_0798 = 575408214348;
// N_GEN 2286 boek1.lst:2314 OBJECT 0010277100110514 [TESTED] N2 L:
// +ДИСП70/БУДГРА=002771 +extra 00000
static const long long W_0799 = 25652400236;
// N_GEN 2288 boek1.lst:2316 OBJECT 0000277100110154 [TESTED] N2 L:
// +ДИСП70/БУДГРА=002771 +extra 00000
static const long long W_0800 = 12769676558336;
// N_GEN 2290 boek1.lst:2318 OBJECT 0271645402200000 [PROVED]
static const long long W_0801 = 10471012861366;
// N_GEN 2291 boek1.lst:2320 OBJECT 0230277100102666 [TESTED] N2 L:
// +ДИСП70/БУДГРА=002771 +extra 00000
static const long long W_0802 = 2062558004729;
// N_GEN 2293 boek1.lst:2322 OBJECT 0036007202302771 [TESTED] N2 R:
// +ДИСП70/БУДГРА=002771 +extra 00000
static const long long W_0803 = 24528392192;
// N_GEN 2296 boek1.lst:2325 OBJECT 0000266600310000 [TESTED] N2 L:
// +ДИСП70/ГРАФАЛ=002666 +extra 00000
static const long long W_0804 = 19394498669;
// N_GEN 2298 boek1.lst:2327 OBJECT 0000220400110155 [TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0805 = 12769676002436;
// N_GEN 2300 boek1.lst:2329 OBJECT 0271645400102204 [TESTED] N2 R:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0806 = 137925527030;
// N_GEN 2302 boek1.lst:2331 OBJECT 0002003500102766 [TESTED] N2 R:
// +ДИСП70/ГРАФАЛ=002666 +literal 00100 +extra 00000
static const long long W_0807 = 2062674822646;
// N_GEN 2304 boek1.lst:2333 OBJECT 0036010100002766 [TESTED] N2 R:
// +ДИСП70/ГРАФАЛ=002666 +literal 00100 +extra 00000
static const long long W_0808 = 12678340837483;
// N_GEN 2306 boek1.lst:2335 OBJECT 0270375000100153 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0809 = 25602065913;
// N_GEN 2308 boek1.lst:2337 OBJECT 0000276600102771 [TESTED] N2 L:
// +ДИСП70/ГРАФАЛ=002666 +literal 00100 +extra 00000
static const long long W_0810 = 757826848249;
// N_GEN 2310 boek1.lst:2339 OBJECT 0013016200002771 [TESTED] N2 R:
// +ДИСП70/БУДГРА=002771 +extra 00000
static const long long W_0811 = 13228097208320;
// N_GEN 2312 boek1.lst:2341 OBJECT 0300375002200000 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0812 = 551565429003;
// N_GEN 2313 boek1.lst:2343 OBJECT 0010015367104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0813 = 549755815417;
// N_GEN 2315 boek1.lst:2345 OBJECT 0010000000002771 [TESTED] N2 R:
// +ДИСП70/БУДГРА=002771 +extra 00000
static const long long W_0814 = 575405858802;
// N_GEN 2317 boek1.lst:2347 OBJECT 0010277067117762 [TESTED] N2 L:
// +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
static const long long W_0815 = 549755815416;
// N_GEN 2319 boek1.lst:2349 OBJECT 0010000000002770 [TESTED] N2 R:
// +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
static const long long W_0816 = 575374663794;
// N_GEN 2321 boek1.lst:2351 OBJECT 0010276700120162 [TESTED] N2 L:
// +ДИСП70/ГРАСИ=002767 +extra 00000
static const long long W_0817 = 25619531752;
// N_GEN 2323 boek1.lst:2353 OBJECT 0000276702603750 [TESTED] N2 L:
// +ДИСП70/ГРАСИ=002767 +extra 00000
static const long long W_0818 = 1305670111301;
// N_GEN 2325 boek1.lst:2357 OBJECT 0023000000150105 [PROVED]
static const long long W_0819 = 257322245687757;
// N_GEN 2327 boek1.lst:2359 OBJECT 7240420103004715 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0820 = 2474287177741;
// N_GEN 2336 boek1.lst:2368 OBJECT 0044002700420015 [PROVED]
static const long long W_0821 = 19562373135;
// N_GEN 2338 boek1.lst:2370 OBJECT 0000221600420017 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0822 = 19595886655;
// N_GEN 2340 boek1.lst:2372 OBJECT 0000222000300077 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0823 = 19528818714;
// N_GEN 2342 boek1.lst:2374 OBJECT 0000221400420032 [TESTED] N2 L:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0824 = 2199490534722;
// N_GEN 2344 boek1.lst:2376 OBJECT 0040003366416502 [PROVED]
static const long long W_0825 = 569267753076;
// N_GEN 2346 boek1.lst:2378 OBJECT 0010221300110164 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0826 = 12129910424715;
// N_GEN 2348 boek1.lst:2380 OBJECT 0260406700102213 [TESTED] N2 L:
// +ДИСП70/ВРЕСОБ=004067 +extra 00000
static const long long W_0827 = 689124270168;
// N_GEN 2350 boek1.lst:2382 OBJECT 0012016300360130 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0828 = 12769995358524;
// N_GEN 2352 boek1.lst:2384 OBJECT 0271647702300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0829 = 550796038234;
// N_GEN 2354 boek1.lst:2386 OBJECT 0010007600110132 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0830 = 12679666794496;
// N_GEN 2356 boek1.lst:2388 OBJECT 0270406702200000 [TESTED] N2 L:
// +ДИСП70/ВРЕСОБ=004067 +extra 00000
static const long long W_0831 = 239725310936491;
// N_GEN 2357 boek1.lst:2390 OBJECT 6640354600102653 [TESTED] N2 L:
// +ДИСП70/ВИСП3=003546 +extra 00000
static const long long W_0832 = 10464989859906;
// N_GEN 2359 boek1.lst:2392 OBJECT 0230222200150102 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0833 = 24344528951;
// N_GEN 2361 boek1.lst:2394 OBJECT 0000265303004067 [TESTED] N2 L:
// +ДИСП70/ЭКБУД=002653 +extra 00000
static const long long W_0834 = 10464936984576;
// N_GEN 2363 boek1.lst:2396 OBJECT 0230221666400000 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0835 = 10464972636160;
// N_GEN 2365 boek1.lst:2398 OBJECT 0230222076400000 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0836 = 13237089796096;
// N_GEN 2367 boek1.lst:2400 OBJECT 0300500002200000 [TESTED] N2 L:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0837 = 579515486274;
// N_GEN 2375 boek1.lst:2408 OBJECT 0010335564110102 [TESTED] N2 L:
// +ДИСП70/ШКЗЗК=003355 +extra 00000
static const long long W_0838 = 223200860473069;
// N_GEN 2377 boek1.lst:2410 OBJECT 6260000000103355 [TESTED] N2 R:
// +ДИСП70/ШКЗЗК=003355 +extra 00000
static const long long W_0839 = 898268964589;
// N_GEN 2379 boek1.lst:2412 OBJECT 0015044500123355 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 50000
static const long long W_0840 = 4916020265;
// N_GEN 2381 boek1.lst:2414 OBJECT 0000044501102051 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0841 = 5309284537389;
// N_GEN 2383 boek1.lst:2416 OBJECT 0115205201152055 [TESTED] N2 L:
// +КАЧКА/ПОДП=072052 +extra 50000
static const long long W_0842 = 5309318531215;
// N_GEN 2385 boek1.lst:2418 OBJECT 0115205402704217 [TESTED] N2 L:
// +КАЧКА/КЛИЕНТ=072054 +extra 50000
static const long long W_0843 = 229249281950762;
// N_GEN 2387 boek1.lst:2422 OBJECT 6410010201002052 [TESTED] N2 R:
// +КАЧКА/ПОДП=072052 +extra 00000
static const long long W_0844 = 716940773101;
// N_GEN 2389 boek1.lst:2424 OBJECT 0012335500003355 [TESTED] N2 L:
// +ДИСП70/ШКЗЗК=003355 +extra 20000
static const long long W_0845 = 551061948559;
// N_GEN 2391 boek1.lst:2426 OBJECT 0010011566404217 [TESTED] N2 R:
// +ДИСП70/БВЗ=004217 +extra 00000
static const long long W_0846 = 13331310641152;
// N_GEN 2393 boek1.lst:2428 OBJECT 0301776002200000 [TESTED] N2 L:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0847 = 0;
// N_GEN boek1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0848 = 0;
// N_GEN boek1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0849 = 0;
// N_GEN boek1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0850 = 2199272357888;
// N_GEN 2402 boek1.lst:2438 OBJECT 0040001666200000 [PROVED]
static const long long W_0851 = 35734629245000;
// N_GEN 2404 boek1.lst:2440 OBJECT 1010003570360110 [PROVED]
static const long long W_0852 = 623274326753;
// N_GEN 2408 boek1.lst:2444 OBJECT 0011043602675341 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0853 = 4428480418123;
// N_GEN 2410 boek1.lst:2446 OBJECT 0100342600110513 [TESTED] N2 L:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0854 = 2199258433302;
// N_GEN 2412 boek1.lst:2448 OBJECT 0040001601103426 [TESTED] N2 R:
// +ДИСКИ/РЯД2=073426 +extra 00000
static const long long W_0855 = 2062691729412;
// N_GEN 2414 boek1.lst:2450 OBJECT 0036010200400004 [PROVED]
static const long long W_0856 = 256735961972764;
// N_GEN 2416 boek1.lst:2452 OBJECT 7227777764100034 [PROVED]
static const long long W_0857 = 80264353144916;
// N_GEN 2418 boek1.lst:2454 OBJECT 2220000020360124 [PROVED]
static const long long W_0858 = 624028813076;
// N_GEN 2420 boek1.lst:2456 OBJECT 0011051301003424 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0859 = 80264362491961;
// N_GEN 2422 boek1.lst:2458 OBJECT 2220000064100071 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0860 = 252231266076438;
// N_GEN 2424 boek1.lst:2460 OBJECT 7126345301003426 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0861 = 620522242062;
// N_GEN 2426 boek1.lst:2462 OBJECT 0011017200400016 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0862 = 134140435662579;
// N_GEN 2428 boek1.lst:2464 OBJECT 3640000101103363 [TESTED] N2 R:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0863 = 757575225441;
// N_GEN 2430 boek1.lst:2466 OBJECT 0013014300110141 [PROVED]
static const long long W_0864 = 12621949468737;
// N_GEN 2432 boek1.lst:2468 OBJECT 0267530664100101 [TESTED] N2 L:
// +ДИСКИ/БМ=075306 +extra 00000
static const long long W_0865 = 106172581676881;
// N_GEN 2434 boek1.lst:2470 OBJECT 3011007301003521 [TESTED] N2 R:
// +ДИСКИ/ПРД=073521 +extra 00000
static const long long W_0866 = 13124011588294;
// N_GEN 2436 boek1.lst:2472 OBJECT 0276765403075306 [TESTED] N2 L:
// +ХЛАМ/МЛМД=067654 +extra 00000
static const long long W_0867 = 4977665892415;
// N_GEN 2445 boek1.lst:2481 OBJECT 0110336400360077 [TESTED] N2 L:
// +ДИСКИ/УСМД=073364 +extra 00000
static const long long W_0868 = 624129266066;
// N_GEN 2448 boek1.lst:2486 OBJECT 0011052100150622 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0869 = 6744580110;
// N_GEN 2450 boek1.lst:2488 OBJECT 0000062200420016 [TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0870 = 2061953470620;
// N_GEN 2452 boek1.lst:2490 OBJECT 0036002600210234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0871 = 900097638802;
// N_GEN 2454 boek1.lst:2492 OBJECT 0015062200000622 [TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 50000
static const long long W_0872 = 620287991152;
// N_GEN 2456 boek1.lst:2494 OBJECT 0011015402716560 [PROVED]
static const long long W_0873 = 174398992581010;
// N_GEN 2458 boek1.lst:2496 OBJECT 4751655600100622 [TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0874 = 624095699279;
// N_GEN 2460 boek1.lst:2498 OBJECT 0011051700120517 [TESTED] N2 L:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_0875 = 12770783297651;
// N_GEN 2462 boek1.lst:2500 OBJECT 0271655600100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0876 = 692815171986;
// N_GEN 2464 boek1.lst:2502 OBJECT 0012051700110622 [TESTED] N2 L:
// +ДИСП70/Е34П25=000517 +extra 20000
static const long long W_0877 = 761434742127;
// N_GEN 2466 boek1.lst:2504 OBJECT 0013051103016557 [TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 30000
static const long long W_0878 = 556500299864;
// N_GEN 2468 boek1.lst:2506 OBJECT 0010062200130130 [TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0879 = 894963810706;
// N_GEN 2470 boek1.lst:2508 OBJECT 0015014000000622 [TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0880 = 2336670489971;
// N_GEN 2472 boek1.lst:2510 OBJECT 0042001432416563 [PROVED]
static const long long W_0881 = 2062054858099;
// N_GEN 2474 boek1.lst:2512 OBJECT 0036003403016563 [PROVED]
static const long long W_0882 = 620992690844;
// N_GEN 2481 boek1.lst:2519 OBJECT 0011022603075234 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0883 = 27246338059;
// N_GEN 2488 boek1.lst:2526 OBJECT 0000313000420013 [TESTED] N2 L:
// +ДИСП70/ФКУСАД=003130 +extra 00000
static const long long W_0884 = 920599397976;
// N_GEN 2490 boek1.lst:2528 OBJECT 0015313000003130 [TESTED] N2 L:
// +ДИСП70/ФКУСАД=003130 +extra 50000
static const long long W_0885 = 4977649115222;
// N_GEN 2492 boek1.lst:2530 OBJECT 0110336300360126 [TESTED] N2 L:
// +ДИСКИ/ИНФСД=073363 +extra 00000
static const long long W_0886 = 620102734226;
// N_GEN 2494 boek1.lst:2532 OBJECT 0011014100150622 [TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 50000
static const long long W_0887 = 6753484800;
// N_GEN 2496 boek1.lst:2534 OBJECT 0000062242400000 [TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0888 = 10995166642578;
// N_GEN 2498 boek1.lst:2536 OBJECT 0240000300100622 [TESTED] N2 R:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0889 = 2063345946738;
// N_GEN 2500 boek1.lst:2538 OBJECT 0036015100110162 [PROVED]
static const long long W_0890 = 761467633678;
// N_GEN 2502 boek1.lst:2540 OBJECT 0013051300400016 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0891 = 556500377706;
// N_GEN 2504 boek1.lst:2542 OBJECT 0010062200360152 [TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0892 = 2199200374143;
// N_GEN 2506 boek1.lst:2544 OBJECT 0040001243516577 [PROVED]
static const long long W_0893 = 556515239759;
// N_GEN 2508 boek1.lst:2546 OBJECT 0010062271123517 [TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0894 = 5047996587417;
// N_GEN 2510 boek1.lst:2548 OBJECT 0111352402616631 [TESTED] N2 L:
// +ДИСКИ/СОХР=073524 +extra 10000
static const long long W_0895 = 4977749700722;
// N_GEN 2512 boek1.lst:2552 OBJECT 0110337100130162 [TESTED] N2 L:
// +ДИСКИ/СЧЗАКД=073371 +extra 00000
static const long long W_0896 = 2199224846073;
// N_GEN 2514 boek1.lst:2554 OBJECT 0040001401003371 [TESTED] N2 R:
// +ДИСКИ/СЧЗАКД=073371 +extra 00000
static const long long W_0897 = 577014597224;
// N_GEN 2516 boek1.lst:2556 OBJECT 0010313060003150 [TESTED] N2 L:
// +ДИСП70/ФКУСАД=003130 +extra 00000
static const long long W_0898 = 556500555600;
// N_GEN 2522 boek1.lst:2562 OBJECT 0010062201113520 [TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0899 = 211132405026914;
// N_GEN 2524 boek1.lst:2564 OBJECT 6000303000110142 [TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0900 = 213580168011143;
// N_GEN 2526 boek1.lst:2566 OBJECT 6044000202716607 [PROVED]
static const long long W_0901 = 574009430082;
// N_GEN 2528 boek1.lst:2568 OBJECT 0010264550150102 [TESTED] N2 L:
// +ДИСП70/ШЗЗ=002645 +extra 00000
static const long long W_0902 = 24243871119;
// N_GEN 2530 boek1.lst:2570 OBJECT 0000264503016617 [TESTED] N2 L:
// +ДИСП70/ШЗЗ=002645 +extra 00000
static const long long W_0903 = 211682163621887;
// N_GEN 2532 boek1.lst:2572 OBJECT 6010303012577777 [TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0904 = 50704456656408;
// N_GEN 2534 boek1.lst:2574 OBJECT 1341661510123030 [TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 20000
static const long long W_0905 = 620992634247;
// N_GEN 2536 boek1.lst:2576 OBJECT 0011022602716607 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0906 = 211682160844872;
// N_GEN 2538 boek1.lst:2578 OBJECT 6010303000120110 [TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0907 = 624129940879;
// N_GEN 2540 boek1.lst:2580 OBJECT 0011052102616617 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0908 = 13320959098880;
// N_GEN 2542 boek1.lst:2582 OBJECT 0301660702200000 [PROVED]
static const long long W_0909 = 211657095959734;
// N_GEN 2543 boek1.lst:2584 OBJECT 6010010201152266 [TESTED] N2 R:
// +КИТ/СИСТ=072266 +extra 50000
static const long long W_0910 = 4418280423424;
// N_GEN 2545 boek1.lst:2586 OBJECT 0100226602200000 [TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 00000
static const long long W_0911 = 211682163750849;
// N_GEN 2546 boek1.lst:2588 OBJECT 6010303013173701 [TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
static const long long W_0912 = 251268704818924;
// N_GEN 2548 boek1.lst:2590 OBJECT 7110341571153354 [TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
static const long long W_0913 = 70988612729541;
// N_GEN 2550 boek1.lst:2592 OBJECT 2011012302675305 [TESTED] N2 R:
// +ДИСКИ/ФЗ1Е=075305 +extra 00000
static const long long W_0914 = 251336856378776;
// N_GEN 2552 boek1.lst:2594 OBJECT 7111335402616630 [TESTED] N2 L:
// +ДИСКИ/НГД=073357 -literal 00003 +extra 10000
static const long long W_0915 = 46306593144832;
// N_GEN 2554 boek1.lst:2596 OBJECT 1241663002200000 [PROVED]
static const long long W_0916 = 2336529359475;
// N_GEN 2555 boek1.lst:2598 OBJECT 0042000400121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0917 = 2199165894739;
// N_GEN 2557 boek1.lst:2600 OBJECT 0040001040100123 [PROVED]
static const long long W_0918 = 251613325559626;
// N_GEN 2559 boek1.lst:2602 OBJECT 7115351271003512 [TESTED] N2 L:
// +ДИСКИ/ВЫК=073515 -literal 00003 +extra 50000
static const long long W_0919 = 250718769119232;
// N_GEN 2561 boek1.lst:2604 OBJECT 7100340313000000 [TESTED] N2 L:
// +ДИСКИ/ДАЙГОТ=073406 -literal 00003 +extra 00000
static const long long W_0920 = 152245333949121;
// N_GEN 2563 boek1.lst:2606 OBJECT 4247354103075301 [TESTED] N2 L:
// +ДИСКИ/ФЗ15=073541 +extra 00000
static const long long W_0921 = 246867464878473;
// N_GEN 2565 boek1.lst:2608 OBJECT 7010311743174611 [TESTED] N2 L:
// +ДИСП70/ДЛЯНУР=003117 +extra 00000
static const long long W_0922 = 46179505178200;
// N_GEN 2567 boek1.lst:2610 OBJECT 1240000100103130 [TESTED] N2 R:
// +ДИСП70/ФКУСАД=003130 +extra 00000
static const long long W_0923 = 9895613885864;
// N_GEN 2569 boek1.lst:2612 OBJECT 0220000043166650 [TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0924 = 222631685844324;
// N_GEN 2571 boek1.lst:2616 OBJECT 6247557243166544 [TESTED] N2 L:
// +РЕЗАРХ/Е18П13=075572 +extra 00000
static const long long W_0925 = 577002276629;
// N_GEN 2573 boek1.lst:2618 OBJECT 0010313001003425 [TESTED] N2 L:
// +ДИСП70/ФКУСАД=003130 +extra 00000
static const long long W_0926 = 556500518678;
// N_GEN 2575 boek1.lst:2620 OBJECT 0010062201003426 [TESTED] N2 L:
// +ДИСП70/ФКУСД=000622 +extra 00000
static const long long W_0927 = 9895614934464;
// N_GEN 2577 boek1.lst:2622 OBJECT 0220000047166700 [TESTED] N2 R:
// +ХЛАМ/СНЗЩД=066700 +extra 00000
static const long long W_0928 = 152245736602298;
// N_GEN 2579 boek1.lst:2624 OBJECT 4247357103075272 [TESTED] N2 L:
// +ДИСКИ/Д3=073571 +extra 00000
static const long long W_0929 = 4423900340238;
// N_GEN 2592 boek1.lst:2637 OBJECT 0100300500420016 [TESTED] N2 L:
// +КИТ/РМР3=073005 +extra 00000
static const long long W_0930 = 19394494780;
// N_GEN 2594 boek1.lst:2639 OBJECT 0000220400100474 [TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0931 = 619600092606;
// N_GEN 2596 boek1.lst:2641 OBJECT 0011010302616676 [PROVED]
static const long long W_0932 = 2336680313998;
// N_GEN 2598 boek1.lst:2643 OBJECT 0042001500002216 [TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0933 = 10450676350976;
// N_GEN 2600 boek1.lst:2645 OBJECT 0230047466400000 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0934 = 2336710721603;
// N_GEN 2602 boek1.lst:2647 OBJECT 0042001664000103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0935 = 229249214615624;
// N_GEN 2604 boek1.lst:2649 OBJECT 6410007600110110 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0936 = 12222114857000;
// N_GEN 2607 boek1.lst:2652 OBJECT 0261665664100050 [TESTED] N2 R:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_0937 = 619834973614;
// N_GEN 2609 boek1.lst:2654 OBJECT 0011012102616656 [TESTED] N2 L:
// +ДИСП70/ЕКА=000121 +extra 10000
static const long long W_0938 = 229248728339973;
// N_GEN 2612 boek1.lst:2657 OBJECT 6410004101113005 [TESTED] N2 R:
// +КИТ/РМР3=073005 +extra 10000
static const long long W_0939 = 12222101193862;
// N_GEN 2616 boek1.lst:2661 OBJECT 0261665600002206 [TESTED] N2 R:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0940 = 229386180624417;
// N_GEN 2618 boek1.lst:2663 OBJECT 6412004164000041 [PROVED]
static const long long W_0941 = 13321680519168;
// N_GEN 2620 boek1.lst:2665 OBJECT 0301666202200000 [PROVED]
static const long long W_0942 = 19428312581;
// N_GEN 2621 boek1.lst:2667 OBJECT 0000220601103005 [TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0943 = 2062587826248;
// N_GEN 2624 boek1.lst:2670 OBJECT 0036007364110110 [TESTED] N2 R:
// +ДИСП70/ШПЭГ=000110 +extra 10000
static const long long W_0944 = 12222366515269;
// N_GEN 2626 boek1.lst:2672 OBJECT 0261667564100105 [TESTED] N2 R:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0945 = 619683978685;
// N_GEN 2629 boek1.lst:2675 OBJECT 0011011002616675 [PROVED]
static const long long W_0946 = 2474287177754;
// N_GEN 2631 boek1.lst:2677 OBJECT 0044002700420032 [PROVED]
static const long long W_0947 = 2199476379663;
// N_GEN 2633 boek1.lst:2681 OBJECT 0040003300420017 [PROVED]
static const long long W_0948 = 19595822226;
// N_GEN 2635 boek1.lst:2683 OBJECT 0000222000102222 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0949 = 624481587272;
// N_GEN 2637 boek1.lst:2685 OBJECT 0011054600150110 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0950 = 9895620151757;
// N_GEN 2640 boek1.lst:2689 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0951 = 13120098566206;
// N_GEN 2641 boek1.lst:2690 OBJECT 0276730264100076 [TESTED] N2 L:
// +ХЛАМ/СС=067302 +extra 00000
static const long long W_0952 = 642983657534;
// N_GEN 2643 boek1.lst:2692 OBJECT 0011266464000076 [TESTED] N2 L:
// +ДИСП70/Н19=002664 +extra 10000
static const long long W_0953 = 229249332057524;
// N_GEN 2645 boek1.lst:2694 OBJECT 6410010500112664 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0954 = 228699589869601;
// N_GEN 2647 boek1.lst:2696 OBJECT 6400010564100041 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0955 = 912794845217;
// N_GEN 2650 boek1.lst:2699 OBJECT 0015220664000041 [TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 50000
static const long long W_0956 = 10464972636160;
// N_GEN 2652 boek1.lst:2701 OBJECT 0230222076400000 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0957 = 10464936984576;
// N_GEN 2654 boek1.lst:2703 OBJECT 0230221666400000 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0958 = 10464954810368;
// N_GEN 2656 boek1.lst:2705 OBJECT 0230221772400000 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0959 = 10464755712000;
// N_GEN 2658 boek1.lst:2707 OBJECT 0230220403000000 [TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0960 = 2336697091215;
// N_GEN 2668 boek1.lst:2717 OBJECT 0042001600002217 [TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0961 = 2062709104081;
// N_GEN 2670 boek1.lst:2719 OBJECT 0036010302616721 [PROVED]
static const long long W_0962 = 2062709100033;
// N_GEN 2672 boek1.lst:2721 OBJECT 0036010302607001 [TESTED] N2 R:
// +ВЗУ/ЭКВЫХ1=007001 +extra 00000
static const long long W_0963 = 569385199116;
// N_GEN 2675 boek1.lst:2724 OBJECT 0010222200123014 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0964 = 624482262481;
// N_GEN 2677 boek1.lst:2726 OBJECT 0011054602616721 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0965 = 2336697213002;
// N_GEN 2679 boek1.lst:2728 OBJECT 0042001600360112 [PROVED]
static const long long W_0966 = 19545491004;
// N_GEN 2681 boek1.lst:2730 OBJECT 0000221500103074 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0967 = 10464905957443;
// N_GEN 2683 boek1.lst:2732 OBJECT 0230221500110103 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0968 = 12772444832060;
// N_GEN 2685 boek1.lst:2734 OBJECT 0271672102300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0969 = 550779813888;
// N_GEN 2687 boek1.lst:2736 OBJECT 0010007502200000 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0970 = 19512626689;
// N_GEN 2688 boek1.lst:2738 OBJECT 0000221302607001 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0971 = 1305670059149;
// N_GEN 2690 boek1.lst:2740 OBJECT 0023000000002215 [TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0972 = 10464905954548;
// N_GEN 2692 boek1.lst:2742 OBJECT 0230221500102364 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0973 = 706773901381;
// N_GEN 2694 boek1.lst:2746 OBJECT 0012221700360105 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 20000
static const long long W_0974 = 621042933201;
// N_GEN 2696 boek1.lst:2748 OBJECT 0011023102616721 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0975 = 569268339853;
// N_GEN 2699 boek1.lst:2751 OBJECT 0010221302302215 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0976 = 688302857674;
// N_GEN 2701 boek1.lst:2753 OBJECT 0012010203016712 [PROVED]
static const long long W_0977 = 246840361225729;
// N_GEN 2706 boek1.lst:2758 OBJECT 7010000003007001 [TESTED] N2 R:
// +ВЗУ/ЭКВЫХ1=007001 +extra 00000
static const long long W_0978 = 2336710721536;
// N_GEN 2715 boek1.lst:2767 OBJECT 0042001664000000 [PROVED]
static const long long W_0979 = 11012346512957;
// N_GEN 2717 boek1.lst:2769 OBJECT 0240200300103075 [TESTED] N2 R:
// +ДИСП70/УЧЕТРВ=003075 +extra 00000
static const long long W_0980 = 228698435388641;
// N_GEN 2719 boek1.lst:2771 OBJECT 6400000100102341 [TESTED] N2 R:
// +ДИСП70/Т=002341 +extra 00000
static const long long W_0981 = 761735939645;
// N_GEN 2721 boek1.lst:2773 OBJECT 0013053300003075 [TESTED] N2 L:
// +ДИСП70/ЖИЗОС=000533 +extra 30000
static const long long W_0982 = 10995180261377;
// N_GEN 2723 boek1.lst:2775 OBJECT 0240000364050001 [PROVED]
static const long long W_0983 = 895564644353;
// N_GEN 2726 boek1.lst:2778 OBJECT 0015020364000001 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0984 = 257834704994304;
// N_GEN 2728 boek1.lst:2780 OBJECT 7247772200100000 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0985 = 228698467434660;
// N_GEN 2730 boek1.lst:2782 OBJECT 6400000272300244 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0986 = 551081251173;
// N_GEN 2732 boek1.lst:2784 OBJECT 0010011700110545 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0987 = 12772659200002;
// N_GEN 2734 boek1.lst:2786 OBJECT 0271673564100002 [PROVED]
static const long long W_0988 = 247186709872640;
// N_GEN 2737 boek1.lst:2789 OBJECT 7015024402200000 [TESTED] N2 L: +literal
// 00103 +ДИСП70/МЧПЗ=000056 +extra 50000
static const long long W_0989 = 263461243191298;
// N_GEN 2738 boek1.lst:2791 OBJECT 7371673164000002 [PROVED]
static const long long W_0990 = 639128085711;
// N_GEN 2740 boek1.lst:2793 OBJECT 0011231700122317 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 10000
static const long long W_0991 = 228698469637613;
// N_GEN 2742 boek1.lst:2795 OBJECT 6400000302616755 [PROVED]
static const long long W_0992 = 10402545082368;
// N_GEN 2745 boek1.lst:2798 OBJECT 0227301000220000 [TESTED] N2 L: NO OWNER for
// С6401
static const long long W_0993 = 2130303827968;
// N_GEN 2747 boek1.lst:2800 OBJECT 0037000000140000 [PROVED]
static const long long W_0994 = 228698516127745;
// N_GEN 2749 boek1.lst:2802 OBJECT 6400000564100001 [PROVED]
static const long long W_0995 = 229660575264771;
// N_GEN 2751 boek1.lst:2804 OBJECT 6416000500370003 [PROVED]
static const long long W_0996 = 277075845168;
// N_GEN 2753 boek1.lst:2806 OBJECT 0004020300360060 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0997 = 228698516127747;
// N_GEN 2755 boek1.lst:2808 OBJECT 6400000564100003 [PROVED]
static const long long W_0998 = 228698485764214;
// N_GEN 2757 boek1.lst:2812 OBJECT 6400000400230166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0999 = 2199258792963;
// N_GEN 2759 boek1.lst:2814 OBJECT 0040001602402003 [PROVED]
static const long long W_1000 = 256755611238455;
// N_GEN 2761 boek1.lst:2816 OBJECT 7230222300100067 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_1001 = 229454432011411;
// N_GEN 2763 boek1.lst:2818 OBJECT 6413000572302223 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_1002 = 923402243;
// N_GEN 2765 boek1.lst:2820 OBJECT 0000006702400003 [TESTED] N2 L: +literal
// 00051 +ДИСП70/ТРВР=000016 +extra 00000
static const long long W_1003 = 229248256221251;
// N_GEN 2767 boek1.lst:2822 OBJECT 6410000470120103 [PROVED]
static const long long W_1004 = 12772797324794;
// N_GEN 2769 boek1.lst:2824 OBJECT 0271674603016772 [PROVED]
static const long long W_1005 = 570425398481;
// N_GEN 2773 boek1.lst:2828 OBJECT 0010232000152321 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +literal 00001 +extra 00000
static const long long W_1006 = 914069913603;
// N_GEN 2775 boek1.lst:2830 OBJECT 0015232264000003 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +literal 00003 +extra 50000
static const long long W_1007 = 229316941094915;
// N_GEN 2778 boek1.lst:2833 OBJECT 6411000264120003 [PROVED]
static const long long W_1008 = 228698469637626;
// N_GEN 2780 boek1.lst:2835 OBJECT 6400000302616772 [PROVED]
static const long long W_1009 = 1236964274177;
// N_GEN 2783 boek1.lst:2838 OBJECT 0022000064170001 [PROVED]
static const long long W_1010 = 1719060783152;
// N_GEN 2785 boek1.lst:2840 OBJECT 0031010000360060 [PROVED]
static const long long W_1011 = 228698516127747;
// N_GEN 2787 boek1.lst:2842 OBJECT 6400000564100003 [PROVED]
static const long long W_1012 = 228698485764214;
// N_GEN 2789 boek1.lst:2844 OBJECT 6400000400230166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_1013 = 2199258792963;
// N_GEN 2791 boek1.lst:2846 OBJECT 0040001602402003 [PROVED]
static const long long W_1014 = 256755611238449;
// N_GEN 2793 boek1.lst:2848 OBJECT 7230222300100061 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_1015 = 229454432011411;
// N_GEN 2795 boek1.lst:2850 OBJECT 6413000572302223 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_1016 = 822738947;
// N_GEN 2797 boek1.lst:2852 OBJECT 0000006102400003 [TESTED] N2 L: +literal
// 00051 +ДИСП70/ТРВ=000010 +extra 00000
static const long long W_1017 = 229248256221251;
// N_GEN 2799 boek1.lst:2854 OBJECT 6410000470120103 [PROVED]
static const long long W_1018 = 12773045075969;
// N_GEN 2801 boek1.lst:2856 OBJECT 0271676464100001 [PROVED]
static const long long W_1019 = 2062403239941;
// N_GEN 2803 boek1.lst:2858 OBJECT 0036006064000005 [PROVED]
static const long long W_1020 = 229248225027139;
// N_GEN 2805 boek1.lst:2860 OBJECT 6410000301122103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 20000
static const long long W_1021 = 228698466385920;
// N_GEN 2807 boek1.lst:2862 OBJECT 6400000266300000 [PROVED]
static const long long W_1022 = 12094627983478;
// N_GEN 2809 boek1.lst:2864 OBJECT 0260000000230166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_1023 = 2199258792963;
// N_GEN 2811 boek1.lst:2866 OBJECT 0040001602402003 [PROVED]
static const long long W_1024 = 256755611238450;
// N_GEN 2813 boek1.lst:2868 OBJECT 7230222300100062 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_1025 = 229454432011411;
// N_GEN 2815 boek1.lst:2870 OBJECT 6413000572302223 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_1026 = 839516163;
// N_GEN 2817 boek1.lst:2872 OBJECT 0000006202400003 [TESTED] N2 L: +literal
// 00051 +ДИСП70/ТРВ=000010 +extra 00000
static const long long W_1027 = 246841498181634;
// N_GEN 2819 boek1.lst:2876 OBJECT 7010010364120002 [PROVED]
static const long long W_1028 = 13322938810368;
// N_GEN 2821 boek1.lst:2878 OBJECT 0301677502200000 [PROVED]
static const long long W_1029 = 4977766105088;
// N_GEN 2830 boek1.lst:2888 OBJECT 0110337176600000 [TESTED] N2 L:
// +ДИСКИ/СЧЗАКД=073371 +extra 00000
static const long long W_1030 = 414229594125;
// N_GEN 2832 boek1.lst:2890 OBJECT 0006016200400015 [PROVED]
static const long long W_1031 = 257285721489408;
// N_GEN 2834 boek1.lst:2892 OBJECT 7240000002200000 [PROVED]
static const long long W_1032 = 2336495886358;
// N_GEN 2835 boek1.lst:2894 OBJECT 0042000200360026 [PROVED]
static const long long W_1033 = 247003988660561;
// N_GEN 2837 boek1.lst:2896 OBJECT 7012303100110521 [TESTED] N2 L:
// +ДИСП70/ОЧКУСД=003031 +extra 20000
static const long long W_1034 = 12773465556505;
// N_GEN 2839 boek1.lst:2898 OBJECT 0271701570103031 [TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 +extra 00000
static const long long W_1035 = 123833101655570;
// N_GEN 2841 boek1.lst:2900 OBJECT 3412004402217022 [TESTED] N2 L:
// +УКАЧКА/РЯ2=010044 -УКАЧКА/УКАЧКА=010000 +extra 20000
static const long long W_1036 = 618483351806;
// N_GEN 2843 boek1.lst:2902 OBJECT 0011000036600376 [TESTED] N2 R:
// +УКАЧКА/НТ1=010376 -УКАЧКА/УКАЧКА=010000 +extra 00000
static const long long W_1037 = 257835508145672;
// N_GEN 2845 boek1.lst:2904 OBJECT 7250000167717010 [PROVED]
static const long long W_1038 = 277076930789376;
// N_GEN 2847 boek1.lst:2906 OBJECT 7700000002200000 [PROVED]
static const long long W_1039 = 551615760775;
// N_GEN 2853 boek1.lst:2913 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_1040 = 248764959392914;
// N_GEN 2855 boek1.lst:2915 OBJECT 7044003302302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_1041 = 257285721688722;
// N_GEN 2857 boek1.lst:2917 OBJECT 7240000003005222 [TESTED] N2 R:
// +ВЗУ/АНВО9А=005222 +extra 00000
static const long long W_1042 = 3916993397632;
// N_GEN 2861 boek1.lst:2921 OBJECT 0070777700001600 [PROVED]
static const long long W_1043 = 2336713990171;
// N_GEN 2868 boek1.lst:2928 OBJECT 0042001700360033 [PROVED]
static const long long W_1044 = 10024957030400;
// N_GEN 2870 boek1.lst:2930 OBJECT 0221703600130000 [PROVED]
static const long long W_1045 = 123145906888222;
// N_GEN 2872 boek1.lst:2932 OBJECT 3400004402217036 [TESTED] N2 L:
// +УКАЧКА/РЯ2=010044 -УКАЧКА/УКАЧКА=010000 +extra 00000
static const long long W_1046 = 618475413585;
// N_GEN 2874 boek1.lst:2934 OBJECT 0011000000360121 [PROVED]
static const long long W_1047 = 124039260085790;
// N_GEN 2876 boek1.lst:2936 OBJECT 3415004402217036 [TESTED] N2 L:
// +УКАЧКА/РЯ2=010044 -УКАЧКА/УКАЧКА=010000 +extra 50000
static const long long W_1048 = 893353795102;
// N_GEN 2878 boek1.lst:2938 OBJECT 0015000002217036 [PROVED]
static const long long W_1049 = 687194820688;
// N_GEN 2880 boek1.lst:2942 OBJECT 0012000000150120 [PROVED]
static const long long W_1050 = 123145873326080;
// N_GEN 2882 boek1.lst:2944 OBJECT 3400004202200000 [PROVED]
static const long long W_1051 = 195988202602507;
// N_GEN 2885 boek1.lst:2948 OBJECT 5444001714440013 [PROVED]
static const long long W_1052 = 9895619107839;
// N_GEN 2887 boek1.lst:2951 OBJECT 0220000067115777 [PROVED]
static const long long W_1053 = 266356891844608;
// N_GEN 2888 boek1.lst:2952 OBJECT 7444001373000000 [PROVED]
static const long long W_1054 = 105553116266496;
// N_GEN 2891 boek1.lst:2955 OBJECT 3000000000000000 [PROVED]
static const long long W_1055 = 264441321001293;
// N_GEN 2898 boek1.lst:2962 OBJECT 7410101300110515 [TESTED] N2 L:
// +В1К/РЯ=011013 -В1К/В1К=010000 +extra 00000
static const long long W_1056 = 263891565740032;
// N_GEN 2900 boek1.lst:2964 OBJECT 7400101302200000 [TESTED] N2 L:
// +В1К/РЯ=011013 -В1К/В1К=010000 +extra 00000
static const long long W_1057 = 264432999502182;
// N_GEN 2902 boek1.lst:2967 OBJECT 7410003300110546 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_1058 = 2199274016782;
// N_GEN 2904 boek1.lst:2969 OBJECT 0040001674450016 [PROVED]
static const long long W_1059 = 264441337315846;
// N_GEN 2906 boek1.lst:2971 OBJECT 7410101376301006 [TESTED] N2 L:
// +В1К/РЯ=011013 -В1К/В1К=010000 +extra 00000
static const long long W_1060 = 2062001689177;
// N_GEN 2908 boek1.lst:2973 OBJECT 0036003070151131 [TESTED] N2 R:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 50000
static const long long W_1061 = 246300703490566;
// N_GEN 2910 boek1.lst:2975 OBJECT 7000113174101006 [TESTED] N2 L:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_1062 = 757792244230;
// N_GEN 2912 boek1.lst:2977 OBJECT 0013015774001006 [TESTED] N2 R:
// +В1К/КСДВИГ=011006 -В1К/В1К=010000 +extra 00000
static const long long W_1063 = 692999389653;
// N_GEN 2914 boek1.lst:2979 OBJECT 0012053176700725 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_1064 = 263891497025563;
// N_GEN 2916 boek1.lst:2981 OBJECT 7400100674100033 [TESTED] N2 L:
// +В1К/КСДВИГ=011006 -В1К/В1К=010000 +extra 00000
static const long long W_1065 = 757842575387;
// N_GEN 2918 boek1.lst:2983 OBJECT 0013016274000033 [TESTED] N2 R:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_1066 = 264441220345970;
// N_GEN 2920 boek1.lst:2985 OBJECT 7410100500130162 [TESTED] N2 L:
// +В1К/ЧИСЛСИ=011005 -В1К/В1К=010000 +extra 00000
static const long long W_1067 = 263891464609857;
// N_GEN 2922 boek1.lst:2987 OBJECT 7400100500360101 [TESTED] N2 L:
// +В1К/ЧИСЛСИ=011005 -В1К/В1К=010000 +extra 00000
static const long long W_1068 = 693234270677;
// N_GEN 2924 boek1.lst:2989 OBJECT 0012054776700725 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 20000
static const long long W_1069 = 263891464520317;
// N_GEN 2926 boek1.lst:2991 OBJECT 7400100500101175 [TESTED] N2 L:
// +В1К/ЧИСЛСИ=011005 -В1К/В1К=010000 +extra 00000
static const long long W_1070 = 757222867581;
// N_GEN 2928 boek1.lst:2993 OBJECT 0013011600001175 [TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_1071 = 277084547645440;
// N_GEN 2930 boek1.lst:2995 OBJECT 7700070602200000 [TESTED] N2 L:
// +В1К/ЗАПБУФ=010706 -В1К/В1К=010000 +extra 00000
static const long long W_1072 = 198513807888741;
// N_GEN 2938 boek1.lst:3006 OBJECT 5510603100110545 [TESTED] N2 L:
// +МОТТ/R=076031 +extra 00000
static const long long W_1073 = 197964052168717;
// N_GEN 2940 boek1.lst:3008 OBJECT 5500603100400015 [TESTED] N2 L:
// +МОТТ/R=076031 +extra 00000
static const long long W_1074 = 5010246111299;
// N_GEN 2942 boek1.lst:3010 OBJECT 0110721174110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_1075 = 12224433524362;
// N_GEN 2944 boek1.lst:3012 OBJECT 0261707101107212 [TESTED] N2 R:
// +МОТТ/ЗАДЕРЖ=077212 +extra 00000
static const long long W_1076 = 264502390758969;
// N_GEN 2946 boek1.lst:3014 OBJECT 7411010302617071 [PROVED]
static const long long W_1077 = 5147686342282;
// N_GEN 2948 boek1.lst:3016 OBJECT 0112721201007212 [TESTED] N2 L:
// +МОТТ/ЗАДЕРЖ=077212 +extra 20000
static const long long W_1078 = 240791920213232;
// N_GEN 2950 boek1.lst:3018 OBJECT 6657767467476360 [TESTED] N2 R:
// +МОТТ/SW2=076360 +extra 00000
static const long long W_1079 = 240792826182932;
// N_GEN 2952 boek1.lst:3020 OBJECT 6657776267476424 [TESTED] N2 R:
// +МОТТ/КПФШ1=076424 +extra 00000
static const long long W_1080 = 13730641936384;
// N_GEN 2954 boek1.lst:3022 OBJECT 0307635202200000 [TESTED] N2 L:
// +МОТТ/ВЫХОД=076352 +extra 00000
static const long long W_1081 = 198513807974469;
// N_GEN 2963 boek1.lst:3032 OBJECT 5510603100360105 [TESTED] N2 L:
// +МОТТ/R=076031 +extra 00000
static const long long W_1082 = 12224484147200;
// N_GEN 2965 boek1.lst:3034 OBJECT 0261707402200000 [PROVED]
static const long long W_1083 = 198513808669831;
// N_GEN 2967 boek1.lst:3037 OBJECT 5510603103076207 [TESTED] N2 L:
// +МОТТ/R=076031 +extra 00000
static const long long W_1084 = 240793027485260;
// N_GEN 2977 boek1.lst:3047 OBJECT 6657777667417114 [PROVED]
static const long long W_1085 = 240793044262488;
// N_GEN 2979 boek1.lst:3049 OBJECT 6657777767417130 [PROVED]
static const long long W_1086 = 240793027485259;
// N_GEN 2981 boek1.lst:3051 OBJECT 6657777667417113 [PROVED]
static const long long W_1087 = 240793010732272;
// N_GEN 2983 boek1.lst:3053 OBJECT 6657777567476360 [TESTED] N2 R:
// +МОТТ/SW2=076360 +extra 00000
static const long long W_1088 = 240793027485243;
// N_GEN 2985 boek1.lst:3055 OBJECT 6657777667417073 [PROVED]
static const long long W_1089 = 240793027509492;
// N_GEN 2987 boek1.lst:3057 OBJECT 6657777667476364 [TESTED] N2 R: NO OWNER for
// SWСV1
static const long long W_1090 = 240793044262480;
// N_GEN 2989 boek1.lst:3059 OBJECT 6657777767417120 [PROVED]
static const long long W_1091 = 240793044262499;
// N_GEN 2991 boek1.lst:3061 OBJECT 6657777767417143 [PROVED]
static const long long W_1092 = 240793044262491;
// N_GEN 2993 boek1.lst:3063 OBJECT 6657777767417133 [PROVED]
static const long long W_1093 = 240792993955067;
// N_GEN 2995 boek1.lst:3065 OBJECT 6657777467476373 [TESTED] N2 R:
// +МОТТ/SW15=076373 +extra 00000
static const long long W_1094 = 240792960400622;
// N_GEN 2997 boek1.lst:3067 OBJECT 6657777267476356 [TESTED] N2 R: NO OWNER for
// SWСV
static const long long W_1095 = 240793044286704;
// N_GEN 2999 boek1.lst:3071 OBJECT 6657777767476360 [TESTED] N2 R:
// +МОТТ/SW2=076360 +extra 00000
static const long long W_1096 = 240793044262496;
// N_GEN 3001 boek1.lst:3073 OBJECT 6657777767417140 [PROVED]
static const long long W_1097 = 240793010708046;
// N_GEN 3003 boek1.lst:3075 OBJECT 6657777567417116 [PROVED]
static const long long W_1098 = 13730641936384;
// N_GEN 3005 boek1.lst:3077 OBJECT 0307635202200000 [TESTED] N2 L:
// +МОТТ/ВЫХОД=076352 +extra 00000
static const long long W_1099 = 239693619559563;
// N_GEN 3011 boek1.lst:3084 OBJECT 6640000503076213 [TESTED] N2 R:
// +МОТТ/ВУПП=076213 +extra 00000
static const long long W_1100 = 5010246111299;
// N_GEN 3016 boek1.lst:3089 OBJECT 0110721174110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_1101 = 12631130308608;
// N_GEN 3018 boek1.lst:3091 OBJECT 0267635202200000 [TESTED] N2 L:
// +МОТТ/ВЫХОД=076352 +extra 00000
static const long long W_1102 = 264433670872715;
// N_GEN 3019 boek1.lst:3093 OBJECT 7410010301157213 [TESTED] N2 R:
// +МОТТ/ШОБРЫВ=077213 +extra 50000
static const long long W_1103 = 4460508904682;
// N_GEN 3021 boek1.lst:3095 OBJECT 0100721303076352 [TESTED] N2 L:
// +МОТТ/ШОБРЫВ=077213 +extra 00000
static const long long W_1104 = 5010279665731;
// N_GEN 3026 boek1.lst:3100 OBJECT 0110721374110103 [TESTED] N2 L:
// +МОТТ/ШОБРЫВ=077213 +extra 00000
static const long long W_1105 = 12224886509193;
// N_GEN 3028 boek1.lst:3102 OBJECT 0261712401107211 [TESTED] N2 R:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_1106 = 264502390783210;
// N_GEN 3030 boek1.lst:3104 OBJECT 7411010302676352 [TESTED] N2 R:
// +МОТТ/ВЫХОД=076352 +extra 00000
static const long long W_1107 = 555779652743;
// N_GEN 3032 boek1.lst:3106 OBJECT 0010054703076207 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 00000
static const long long W_1108 = 5010246111299;
// N_GEN 3034 boek1.lst:3108 OBJECT 0110721174110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_1109 = 12631281032842;
// N_GEN 3036 boek1.lst:3110 OBJECT 0267636301157212 [TESTED] N2 L:
// +МОТТ/SW5=076363 +extra 00000
static const long long W_1110 = 264571109772938;
// N_GEN 3038 boek1.lst:3112 OBJECT 7412010301007212 [TESTED] N2 R:
// +МОТТ/ЗАДЕРЖ=077212 +extra 00000
static const long long W_1111 = 13730792931328;
// N_GEN 3040 boek1.lst:3114 OBJECT 0307636302200000 [TESTED] N2 L:
// +МОТТ/SW5=076363 +extra 00000
static const long long W_1112 = 5010279682115;
// N_GEN 3043 boek1.lst:3118 OBJECT 0110721374150103 [TESTED] N2 L:
// +МОТТ/ШОБРЫВ=077213 +extra 00000
static const long long W_1113 = 264571109772939;
// N_GEN 3045 boek1.lst:3120 OBJECT 7412010301007213 [TESTED] N2 R:
// +МОТТ/ШОБРЫВ=077213 +extra 00000
static const long long W_1114 = 13730792931328;
// N_GEN 3047 boek1.lst:3122 OBJECT 0307636302200000 [TESTED] N2 L:
// +МОТТ/SW5=076363 +extra 00000
static const long long W_1115 = 5010246111299;
// N_GEN 3051 boek1.lst:3127 OBJECT 0110721174110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_1116 = 13181070380686;
// N_GEN 3053 boek1.lst:3129 OBJECT 0277636501107216 [TESTED] N2 L:
// +МОТТ/СТRLОП=076365 +extra 00000
static const long long W_1117 = 264777268203150;
// N_GEN 3055 boek1.lst:3131 OBJECT 7415010301007216 [TESTED] N2 R:
// +МОТТ/ШЛАТР=077216 +extra 00000
static const long long W_1118 = 264453836820557;
// N_GEN 3057 boek1.lst:3133 OBJECT 7410236500150115 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1119 = 263904081771754;
// N_GEN 3059 boek1.lst:3137 OBJECT 7400236503076352 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1120 = 5010246111299;
// N_GEN 3065 boek1.lst:3143 OBJECT 0110721174110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_1121 = 12631314587274;
// N_GEN 3067 boek1.lst:3145 OBJECT 0267636501157212 [TESTED] N2 L:
// +МОТТ/СТRLОП=076365 +extra 00000
static const long long W_1122 = 4460492127466;
// N_GEN 3069 boek1.lst:3147 OBJECT 0100721203076352 [TESTED] N2 L:
// +МОТТ/ЗАДЕРЖ=077212 +extra 00000
static const long long W_1123 = 5010330013763;
// N_GEN 3074 boek1.lst:3152 OBJECT 0110721674150103 [TESTED] N2 L:
// +МОТТ/ШЛАТР=077216 +extra 00000
static const long long W_1124 = 264571109772942;
// N_GEN 3076 boek1.lst:3154 OBJECT 7412010301007216 [TESTED] N2 R:
// +МОТТ/ШЛАТР=077216 +extra 00000
static const long long W_1125 = 551685234765;
// N_GEN 3078 boek1.lst:3156 OBJECT 0010016300120115 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_1126 = 264522557038175;
// N_GEN 3080 boek1.lst:3158 OBJECT 7411236503017137 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 10000
static const long long W_1127 = 5102807809225;
// N_GEN 3091 boek1.lst:3169 OBJECT 0112202702776311 [TESTED] N2 L:
// +КАЧКА/П16=072027 +extra 20000
static const long long W_1128 = 5010212556867;
// N_GEN 3093 boek1.lst:3171 OBJECT 0110720774110103 [TESTED] N2 L:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_1129 = 13181842652361;
// N_GEN 3095 boek1.lst:3173 OBJECT 0277644303076311 [TESTED] N2 L: NO OWNER for
// ЕТХ1
static const long long W_1130 = 5010197110492;
// N_GEN 3105 boek1.lst:3183 OBJECT 0110720701157334 [TESTED] N2 L:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_1131 = 35803972181613;
// N_GEN 3107 boek1.lst:3185 OBJECT 1011010302617155 [PROVED]
static const long long W_1132 = 551669006336;
// N_GEN 3109 boek1.lst:3187 OBJECT 0010016202200000 [PROVED]
static const long long W_1133 = 123146074361480;
// N_GEN 3110 boek1.lst:3189 OBJECT 3400005601107210 [TESTED] N2 R:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_1134 = 35803972177622;
// N_GEN 3112 boek1.lst:3191 OBJECT 1011010302607326 [TESTED] N2 R:
// +ТЕРМ/ОЧСИМВ=007326 +extra 00000
static const long long W_1135 = 5008252768323;
// N_GEN 3114 boek1.lst:3193 OBJECT 0110702310110103 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_1136 = 12708103618673;
// N_GEN 3116 boek1.lst:3195 OBJECT 0270732600100161 [TESTED] N2 L:
// +ТЕРМ/ОЧСИМВ=007326 +extra 00000
static const long long W_1137 = 123146074095719;
// N_GEN 3118 boek1.lst:3197 OBJECT 3400005600100147 [PROVED]
static const long long W_1138 = 17592186834646;
// N_GEN 3120 boek1.lst:3201 OBJECT 0400000003007326 [TESTED] N2 R:
// +ТЕРМ/ОЧСИМВ=007326 +extra 00000
static const long long W_1139 = 123146014294061;
// N_GEN 3133 boek1.lst:3214 OBJECT 3400005234000055 [PROVED]
static const long long W_1140 = 2199224880775;
// N_GEN 3135 boek1.lst:3216 OBJECT 0040001401107207 [TESTED] N2 R:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_1141 = 35803972177709;
// N_GEN 3137 boek1.lst:3218 OBJECT 1011010302607455 [TESTED] N2 R:
// +ТЕРМ/СЧ42=007455 +extra 00000
static const long long W_1142 = 123695762805093;
// N_GEN 3139 boek1.lst:3220 OBJECT 3410005200110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_1143 = 2199237885944;
// N_GEN 3141 boek1.lst:3222 OBJECT 0040001462577770 [PROVED]
static const long long W_1144 = 116548917141139;
// N_GEN 3143 boek1.lst:3224 OBJECT 3240005063417223 [PROVED]
static const long long W_1145 = 223200800276512;
// N_GEN 3145 boek1.lst:3226 OBJECT 6257777432400040 [PROVED]
static const long long W_1146 = 226630723895284;
// N_GEN 3147 boek1.lst:3228 OBJECT 6341722362577764 [PROVED]
static const long long W_1147 = 116548648705683;
// N_GEN 3149 boek1.lst:3230 OBJECT 3240003063417223 [PROVED]
static const long long W_1148 = 223200850608144;
// N_GEN 3151 boek1.lst:3232 OBJECT 6257777732400020 [PROVED]
static const long long W_1149 = 226630723895295;
// N_GEN 3153 boek1.lst:3234 OBJECT 6341722362577777 [PROVED]
static const long long W_1150 = 116548380270227;
// N_GEN 3155 boek1.lst:3236 OBJECT 3240001063417223 [PROVED]
static const long long W_1151 = 223200783499264;
// N_GEN 3157 boek1.lst:3238 OBJECT 6257777332400000 [PROVED]
static const long long W_1152 = 226630717964330;
// N_GEN 3159 boek1.lst:3240 OBJECT 6341722334100052 [PROVED]
static const long long W_1153 = 12159807431015;
// N_GEN 3162 boek1.lst:3243 OBJECT 0260745500120547 [TESTED] N2 L:
// +ТЕРМ/СЧ42=007455 +extra 00000
static const long long W_1154 = 12159807696354;
// N_GEN 3164 boek1.lst:3245 OBJECT 0260745501126742 [TESTED] N2 L:
// +ТЕРМ/СЧ42=007455 +extra 00000
static const long long W_1155 = 12159807688329;
// N_GEN 3166 boek1.lst:3247 OBJECT 0260745501107211 [TESTED] N2 L:
// +ТЕРМ/СЧ42=007455 +extra 00000
static const long long W_1156 = 35803972210477;
// N_GEN 3168 boek1.lst:3249 OBJECT 1011010302707455 [TESTED] N2 R:
// +ТЕРМ/СЧ42=007455 +extra 00000
static const long long W_1157 = 123695762805092;
// N_GEN 3172 boek1.lst:3253 OBJECT 3410005200110544 [TESTED] N2 R:
// +ДИСП70/П140=000544 +extra 10000
static const long long W_1158 = 693168184974;
// N_GEN 3174 boek1.lst:3255 OBJECT 0012054402617216 [TESTED] N2 L:
// +ДИСП70/П140=000544 +extra 20000
static const long long W_1159 = 35755418226765;
// N_GEN 3177 boek1.lst:3258 OBJECT 1010236500110115 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1160 = 12775913554206;
// N_GEN 3179 boek1.lst:3260 OBJECT 0271723762400436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_1161 = 35755418243149;
// N_GEN 3181 boek1.lst:3262 OBJECT 1010236500150115 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1162 = 11012348577013;
// N_GEN 3183 boek1.lst:3266 OBJECT 0240200310002365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1163 = 10995183001247;
// N_GEN 3185 boek1.lst:3268 OBJECT 0240000376417237 [PROVED]
static const long long W_1164 = 10026892525568;
// N_GEN 3187 boek1.lst:3270 OBJECT 0221722127400000 [PROVED]
static const long long W_1165 = 211655989137198;
// N_GEN 3189 boek1.lst:3272 OBJECT 6010000003007456 [TESTED] N2 R:
// +ТЕРМ/ПРНОЛЬ=007456 +extra 00000
static const long long W_1166 = 222643808666869;
// N_GEN 3192 boek1.lst:3275 OBJECT 6247711510102365 [TESTED] N2 L: NO OWNER for
// SО
static const long long W_1167 = 619767864991;
// N_GEN 3194 boek1.lst:3277 OBJECT 0011011502617237 [TESTED] N2 L:
// +МОТТ/ЕЛАТР=000115 +extra 10000
static const long long W_1168 = 35892857937546;
// N_GEN 3196 boek1.lst:3279 OBJECT 1012236503017212 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 20000
static const long long W_1169 = 275009446248449;
// N_GEN 3198 boek1.lst:3281 OBJECT 7641724026500001 [PROVED]
static const long long W_1170 = 13325354729472;
// N_GEN 3200 boek1.lst:3283 OBJECT 0301721502200000 [PROVED]
static const long long W_1171 = 5010232479811;
// N_GEN 3203 boek1.lst:3287 OBJECT 0110721110110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_1172 = 12226043977734;
// N_GEN 3205 boek1.lst:3289 OBJECT 0261723100420006 [PROVED]
static const long long W_1173 = 4460591579163;
// N_GEN 3207 boek1.lst:3291 OBJECT 0100721776400033 [TESTED] N2 L:
// +МОТТ/ШКМОТ5=077217 +extra 00000
static const long long W_1174 = 2336730259096;
// N_GEN 3209 boek1.lst:3293 OBJECT 0042001776417230 [PROVED]
static const long long W_1175 = 13259336384512;
// N_GEN 3211 boek1.lst:3295 OBJECT 0300745602200000 [TESTED] N2 L:
// +ТЕРМ/ПРНОЛЬ=007456 +extra 00000
static const long long W_1176 = 5010331140102;
// N_GEN 3212 boek1.lst:3297 OBJECT 0110721700400006 [TESTED] N2 L:
// +МОТТ/ШКМОТ5=077217 +extra 00000
static const long long W_1177 = 5010232479811;
// N_GEN 3214 boek1.lst:3299 OBJECT 0110721110110103 [TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_1178 = 222101349539484;
// N_GEN 3216 boek1.lst:3301 OBJECT 6240000002617234 [PROVED]
static const long long W_1179 = 222101366177792;
// N_GEN 3218 boek1.lst:3303 OBJECT 6240000102200000 [PROVED]
static const long long W_1180 = 216116519624768;
// N_GEN 3219 boek1.lst:3305 OBJECT 6110721430360100 [TESTED] N2 L:
// +МОТТ/СЛКОД=077214 +extra 00000
static const long long W_1181 = 624488480768;
// N_GEN 3221 boek1.lst:3307 OBJECT 0011054632400000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_1182 = 274941627600686;
// N_GEN 3223 boek1.lst:3309 OBJECT 7640732603007456 [TESTED] N2 L:
// +ТЕРМ/ОЧСИМВ=007326 +extra 00000
static const long long W_1183 = 123695813893790;
// N_GEN 3227 boek1.lst:3313 OBJECT 3410005503017236 [PROVED]
static const long long W_1184 = 100055542144671;
// N_GEN 3229 boek1.lst:3315 OBJECT 2657777703017237 [PROVED]
static const long long W_1185 = 5010198925379;
// N_GEN 3235 boek1.lst:3321 OBJECT 0110720710110103 [TESTED] N2 L:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_1186 = 12160729747299;
// N_GEN 3237 boek1.lst:3323 OBJECT 0260754376407543 [TESTED] N2 L:
// +ТЕРМ/КМ2А=007543 +extra 00000
static const long long W_1187 = 5010316365891;
// N_GEN 3239 boek1.lst:3325 OBJECT 0110721610110103 [TESTED] N2 L:
// +МОТТ/ШЛАТР=077216 +extra 00000
static const long long W_1188 = 222643807264424;
// N_GEN 3241 boek1.lst:3327 OBJECT 6247711502617250 [TESTED] N2 L: NO OWNER for
// SО
static const long long W_1189 = 222106149225717;
// N_GEN 3243 boek1.lst:3331 OBJECT 6240043610102365 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_1190 = 894647141621;
// N_GEN 3245 boek1.lst:3333 OBJECT 0015011510002365 [TESTED] N2 L:
// +МОТТ/ЕЛАТР=000115 +extra 50000
static const long long W_1191 = 211655989137198;
// N_GEN 3247 boek1.lst:3335 OBJECT 6010000003007456 [TESTED] N2 R:
// +ТЕРМ/ПРНОЛЬ=007456 +extra 00000
static const long long W_1192 = 551685234765;
// N_GEN 3249 boek1.lst:3337 OBJECT 0010016300120115 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_1193 = 35824139764981;
// N_GEN 3251 boek1.lst:3339 OBJECT 1011236510002365 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 10000
static const long long W_1194 = 13325790937088;
// N_GEN 3253 boek1.lst:3341 OBJECT 0301724702200000 [PROVED]
static const long long W_1195 = 274830509867008;
// N_GEN 3262 boek1.lst:3351 OBJECT 7637236672400000 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_1196 = 5007813414979;
// N_GEN 3264 boek1.lst:3353 OBJECT 0110677074110103 [TESTED] N2 L:
// +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_1197 = 12776202604055;
// N_GEN 3266 boek1.lst:3355 OBJECT 0271726101107027 [TESTED] N2 R:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_1198 = 5351863783491;
// N_GEN 3268 boek1.lst:3357 OBJECT 0115702374110103 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 50000
static const long long W_1199 = 12226446524486;
// N_GEN 3270 boek1.lst:3359 OBJECT 0261726100100106 [PROVED]
static const long long W_1200 = 268305819041792;
// N_GEN 3272 boek1.lst:3361 OBJECT 7500272102200000 [TESTED] N2 L:
// +КИТ/ВППС=072721 +extra 00000
static const long long W_1201 = 264453836820567;
// N_GEN 3273 boek1.lst:3363 OBJECT 7410236500150127 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1202 = 263904095371264;
// N_GEN 3275 boek1.lst:3365 OBJECT 7400236567000000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1203 = 35755418228226;
// N_GEN 3289 boek1.lst:3379 OBJECT 1010236500113002 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1204 = 713012510720;
// N_GEN 3291 boek1.lst:3381 OBJECT 0012300266700000 [TESTED] N2 L:
// +ГЕНС1/ЕОБММ=003002 +extra 20000
static const long long W_1205 = 555764265060;
// N_GEN 3294 boek1.lst:3384 OBJECT 0010054610330144 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_1206 = 241892575477760;
// N_GEN 3297 boek1.lst:3387 OBJECT 6700000102200000 [PROVED]
static const long long W_1207 = 264453836809730;
// N_GEN 3305 boek1.lst:3398 OBJECT 7410236500123002 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_1208 = 644293033984;
// N_GEN 3307 boek1.lst:3400 OBJECT 0011300266700000 [TESTED] N2 L:
// +ГЕНС1/ЕОБММ=003002 +extra 10000
static const long long W_1209 = 555762713603;
// N_GEN 3309 boek1.lst:3402 OBJECT 0010054602402003 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_1210 = 265739908677633;
// N_GEN 3311 boek1.lst:3404 OBJECT 7433014467000001 [PROVED]
static const long long W_1211 = 246840427589701;
// N_GEN 3323 boek1.lst:3416 OBJECT 7010000400130105 [PROVED]
static const long long W_1212 = 12635204485124;
// N_GEN 3325 boek1.lst:3418 OBJECT 0267673470000004 [TESTED] N2 L:
// +МОТТ/ВЫД4В=076734 +extra 00000
static const long long W_1213 = 229269867368535;
// N_GEN 3328 boek1.lst:3421 OBJECT 6410241500110127 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00030 +extra 00000
static const long long W_1214 = 12227752267323;
// N_GEN 3330 boek1.lst:3423 OBJECT 0261737665107073 [TESTED] N2 R:
// +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
static const long long W_1215 = 230555925612520;
// N_GEN 3334 boek1.lst:3427 OBJECT 6433017403003750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1216 = 5008081850435;
// N_GEN 3345 boek1.lst:3438 OBJECT 0110701074110103 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_1217 = 13180899819520;
// N_GEN 3347 boek1.lst:3440 OBJECT 0277635266400000 [TESTED] N2 L:
// +МОТТ/ВЫХОД=076352 +extra 00000
static const long long W_1218 = 246840360477026;
// N_GEN 3351 boek1.lst:3444 OBJECT 7010000000120542 [TESTED] N2 R:
// +ДИСП70/Е46Е45=000542 +extra 20000
static const long long W_1219 = 12226815893125;
// N_GEN 3353 boek1.lst:3446 OBJECT 0261730701117205 [TESTED] N2 R:
// +МОТТ/Е48П45=077205 +extra 10000
static const long long W_1220 = 12226796322817;
// N_GEN 3355 boek1.lst:3448 OBJECT 0261730566400001 [TESTED] N2 R:
// +МОТТ/КОТ2=076030 -МОТТ/КОТ1=076027 +extra 00000
static const long long W_1221 = 246840374377495;
// N_GEN 3359 boek1.lst:3452 OBJECT 7010000065136027 [TESTED] N2 R:
// +МОТТ/КОТ1=076027 +extra 30000
static const long long W_1222 = 246290605416137;
// N_GEN 3362 boek1.lst:3455 OBJECT 7000000003017311 [PROVED]
static const long long W_1223 = 246840394743018;
// N_GEN 3364 boek1.lst:3457 OBJECT 7010000202676352 [TESTED] N2 L:
// +МОТТ/ВВ=000002 +extra 00000
static const long long W_1224 = 2199274128630;
// N_GEN 3368 boek1.lst:3463 OBJECT 0040001675002366 [TESTED] N2 R:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_1225 = 256735980453888;
// N_GEN 3371 boek1.lst:3466 OBJECT 7230000072500000 [PROVED]
static const long long W_1226 = 246840511553608;
// N_GEN 3374 boek1.lst:3469 OBJECT 7010001100360110 [TESTED] N2 L:
// +МОТТ/Н=000011 +extra 00000
static const long long W_1227 = 246290756435178;
// N_GEN 3377 boek1.lst:3472 OBJECT 7000001103076352 [TESTED] N2 L:
// +МОТТ/Н=000011 +extra 00000
static const long long W_1228 = 5008332460123;
// N_GEN 3388 boek1.lst:3483 OBJECT 0110702770110133 [TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_1229 = 12128585293321;
// N_GEN 3390 boek1.lst:3485 OBJECT 0260375001117011 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1230 = 12678355597436;
// N_GEN 3393 boek1.lst:3488 OBJECT 0270375070334174 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1231 = 624496479803;
// N_GEN 3396 boek1.lst:3491 OBJECT 0011054671007073 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_1232 = 246862053414402;
// N_GEN 3398 boek1.lst:3493 OBJECT 7010241500113002 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00030 +extra 00000
static const long long W_1233 = 712998887125;
// N_GEN 3400 boek1.lst:3495 OBJECT 0012300202717325 [TESTED] N2 L:
// +ГЕНС1/ЕОБММ=003002 +extra 20000
static const long long W_1234 = 251299526418432;
// N_GEN 3404 boek1.lst:3499 OBJECT 7110707300220000 [TESTED] N2 L:
// +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
static const long long W_1235 = 620388622053;
// N_GEN 3406 boek1.lst:3501 OBJECT 0011016202617345 [PROVED]
static const long long W_1236 = 549756608216;
// N_GEN 3408 boek1.lst:3503 OBJECT 0010000003017330 [PROVED]
static const long long W_1237 = 251299526418432;
// N_GEN 3410 boek1.lst:3505 OBJECT 7110707300220000 [TESTED] N2 L:
// +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
static const long long W_1238 = 620388654821;
// N_GEN 3412 boek1.lst:3507 OBJECT 0011016202717345 [PROVED]
static const long long W_1239 = 551551565824;
// N_GEN 3414 boek1.lst:3509 OBJECT 0010015302200000 [PROVED]
static const long long W_1240 = 250749770670094;
// N_GEN 3415 boek1.lst:3511 OBJECT 7100707300420016 [TESTED] N2 L:
// +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
static const long long W_1241 = 5215886278233;
// N_GEN 3417 boek1.lst:3513 OBJECT 0113715303077131 [TESTED] N2 L:
// +МОТТ/СВИСТ1=077153 +extra 30000
static const long long W_1242 = 619902103214;
// N_GEN 3431 boek1.lst:3529 OBJECT 0011012502667256 [TESTED] N2 R:
// +ХЛАМ/ПРОГПР=067256 +extra 00000
static const long long W_1243 = 29293061648;
// N_GEN 3433 boek1.lst:3531 OBJECT 0000332200123020 [TESTED] N2 L:
// +ДИСП70/SSЕСТЬ=003322 +extra 00000
static const long long W_1244 = 26038537859;
// N_GEN 3435 boek1.lst:3533 OBJECT 0000302001107203 [TESTED] N2 L:
// +ДИСП70/ШКПРЕ=003020 +extra 00000
static const long long W_1245 = 5350942777055;
// N_GEN 3437 boek1.lst:3535 OBJECT 0115673502617337 [TESTED] N2 L:
// +МОТТ/ЭКО=076735 +extra 50000
static const long long W_1246 = 551584641049;
// N_GEN 3439 boek1.lst:3537 OBJECT 0010015500330031 [PROVED]
static const long long W_1247 = 551098779552;
// N_GEN 3441 boek1.lst:3539 OBJECT 0010012003003640 [TESTED] N2 R:
// +ДИСП70/ТВ41=003640 +extra 00000
static const long long W_1248 = 4460373902130;
// N_GEN 3449 boek1.lst:3547 OBJECT 0100720300101462 [TESTED] N2 L:
// +МОТТ/Ш=077202 +literal 00001 +extra 00000
static const long long W_1249 = 5076769050242;
// N_GEN 3451 boek1.lst:3549 OBJECT 0111700701007202 [TESTED] N2 L:
// +МОТТ/ШКОПР=077007 +extra 10000
static const long long W_1250 = 5008049361714;
// N_GEN 3453 boek1.lst:3551 OBJECT 0110700700151462 [TESTED] N2 L:
// +МОТТ/ШКОПР=077007 +extra 00000
static const long long W_1251 = 4458293526528;
// N_GEN 3455 boek1.lst:3553 OBJECT 0100700700100000 [TESTED] N2 L:
// +МОТТ/ШКОПР=077007 +extra 00000
static const long long W_1252 = 13724557036;
// N_GEN 3457 boek1.lst:3555 OBJECT 0000146203017354 [TESTED] N2 L:
// +ДИСП70/ЕСТЬС=001462 +extra 00000
static const long long W_1253 = 251299527073516;
// N_GEN 3467 boek1.lst:3565 OBJECT 7110707302617354 [TESTED] N2 L:
// +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
static const long long W_1254 = 5008064041051;
// N_GEN 3469 boek1.lst:3567 OBJECT 0110700770150133 [TESTED] N2 L:
// +МОТТ/ШКОПР=077007 +extra 00000
static const long long W_1255 = 4458293792267;
// N_GEN 3471 boek1.lst:3569 OBJECT 0100700701107013 [TESTED] N2 L:
// +МОТТ/ШКОПР=077007 +extra 00000
static const long long W_1256 = 246910607367916;
// N_GEN 3473 boek1.lst:3571 OBJECT 7011013302617354 [PROVED]
static const long long W_1257 = 5076786323180;
// N_GEN 3475 boek1.lst:3573 OBJECT 0111701002717354 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 10000
static const long long W_1258 = 246842102941963;
// N_GEN 3477 boek1.lst:3575 OBJECT 7010014767104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_1259 = 251299541135484;
// N_GEN 3479 boek1.lst:3577 OBJECT 7110707370330174 [TESTED] N2 L:
// +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
static const long long W_1260 = 554654797894;
// N_GEN 3488 boek1.lst:3586 OBJECT 0010044400110106 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1261 = 12678340837446;
// N_GEN 3490 boek1.lst:3588 OBJECT 0270375000100106 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1262 = 239730059649008;
// N_GEN 3492 boek1.lst:3592 OBJECT 6640420103017760 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_1263 = 233667930750990;
// N_GEN 3502 boek1.lst:3602 OBJECT 6510241600400016 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +literal 00030 +extra 00000
static const long long W_1264 = 246840360566799;
// N_GEN 3506 boek1.lst:3606 OBJECT 7010000000400017 [PROVED]
static const long long W_1265 = 248833477032002;
// N_GEN 3510 boek1.lst:3610 OBJECT 7045001700334102 [PROVED]
static const long long W_1266 = 238594036895852;
// N_GEN 3514 boek1.lst:3614 OBJECT 6620000064110154 [PROVED]
static const long long W_1267 = 12227587481613;
// N_GEN 3517 boek1.lst:3617 OBJECT 0261736500420015 [PROVED]
static const long long W_1268 = 5215903055449;
// N_GEN 3520 boek1.lst:3620 OBJECT 0113715403077131 [TESTED] N2 L:
// +МОТТ/СВИСТ2=077154 +extra 30000
static const long long W_1269 = 246290672029192;
// N_GEN 3529 boek1.lst:3629 OBJECT 7000000401107010 [TESTED] N2 R:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_1270 = 229318421323519;
// N_GEN 3533 boek1.lst:3633 OBJECT 6411013302617377 [PROVED]
static const long long W_1271 = 550944114153;
// N_GEN 3535 boek1.lst:3635 OBJECT 0010010665002751 [TESTED] N2 R:
// +КИТ/ВППС=072721 +literal 00030 +extra 00000
static const long long W_1272 = 264432697598008;
// N_GEN 3539 boek1.lst:3639 OBJECT 7410001100360070 [PROVED]
static const long long W_1273 = 12635020984329;
// N_GEN 3542 boek1.lst:3642 OBJECT 0267672174000011 [TESTED] N2 L:
// +МОТТ/ВЫД4=076721 +extra 00000
static const long long W_1274 = 2063329861365;
// N_GEN 3550 boek1.lst:3650 OBJECT 0036015002617365 [PROVED]
static const long long W_1275 = 230555925413888;
// N_GEN 3554 boek1.lst:3656 OBJECT 6433017402200000 [PROVED]
static const long long W_1276 = 229249916733416;
// N_GEN 3556 boek1.lst:3659 OBJECT 6410014766403750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1277 = 13232778051584;
// N_GEN 3559 boek1.lst:3662 OBJECT 0300437702200000 [TESTED] N2 L:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_1278 = 264432698269434;
// N_GEN 3566 boek1.lst:3670 OBJECT 7410001103017372 [PROVED]
static const long long W_1279 = 229269867368535;
// N_GEN 3572 boek1.lst:3676 OBJECT 6410241500110127 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00030 +extra 00000
static const long long W_1280 = 12227704895554;
// N_GEN 3574 boek1.lst:3678 OBJECT 0261737400334102 [PROVED]
static const long long W_1281 = 238594036895851;
// N_GEN 3577 boek1.lst:3681 OBJECT 6620000064110153 [PROVED]
static const long long W_1282 = 12777474261097;
// N_GEN 3580 boek1.lst:3684 OBJECT 0271737464100151 [PROVED]
static const long long W_1283 = 239727492729099;
// N_GEN 3584 boek1.lst:3688 OBJECT 6640375003004413 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1284 = 211666692247645;
// N_GEN 3598 boek1.lst:3702 OBJECT 6010117600110135 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_1285 = 12548485448899;
// N_GEN 3601 boek1.lst:3705 OBJECT 0266465401102303 [TESTED] N2 L:
// +ДМЛМБ/ПР1=064654 +extra 00000
static const long long W_1286 = 211735424270974;
// N_GEN 3603 boek1.lst:3707 OBJECT 6011117660001176 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
static const long long W_1287 = 551383257184;
// N_GEN 3605 boek1.lst:3709 OBJECT 0010014100150140 [PROVED]
static const long long W_1288 = 906724639465;
// N_GEN 3607 boek1.lst:3711 OBJECT 0015143500001351 [TESTED] N2 L:
// +ДИСП70/НОММБ2=001435 +extra 50000
static const long long W_1289 = 11012359095896;
// N_GEN 3609 boek1.lst:3713 OBJECT 0240200360103130 [TESTED] N2 R:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_1290 = 19545595906;
// N_GEN 3611 boek1.lst:3715 OBJECT 0000221500420002 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_1291 = 624028594290;
// N_GEN 3613 boek1.lst:3717 OBJECT 0011051300130162 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_1292 = 2062624535273;
// N_GEN 3615 boek1.lst:3721 OBJECT 0036007600131351 [TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 30000
static const long long W_1293 = 248764621810098;
// N_GEN 3617 boek1.lst:3723 OBJECT 7044000672464662 [TESTED] N2 R:
// +ДМЛМБ/ПР2=064662 +extra 00000
static const long long W_1294 = 13239287611392;
// N_GEN 3619 boek1.lst:3725 OBJECT 0300520302200000 [TESTED] N2 L:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_1295 = 556412215362;
// N_GEN 3624 boek1.lst:3731 OBJECT 0010061460120102 [TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_1296 = 6644506405;
// N_GEN 3626 boek1.lst:3733 OBJECT 0000061402617445 [TESTED] N2 L:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_1297 = 10995166687232;
// N_GEN 3628 boek1.lst:3735 OBJECT 0240000300230000 [PROVED]
static const long long W_1298 = 2199237198462;
// N_GEN 3630 boek1.lst:3737 OBJECT 0040001460101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_1299 = 620069854991;
// N_GEN 3632 boek1.lst:3739 OBJECT 0011013702617417 [PROVED]
static const long long W_1300 = 211666692333674;
// N_GEN 3634 boek1.lst:3741 OBJECT 6010117600360152 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_1301 = 12228225007629;
// N_GEN 3636 boek1.lst:3743 OBJECT 0261743300400015 [PROVED]
static const long long W_1302 = 211666692247802;
// N_GEN 3638 boek1.lst:3745 OBJECT 6010117600110372 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_1303 = 12228191354880;
// N_GEN 3640 boek1.lst:3747 OBJECT 0261743100100000 [PROVED]
static const long long W_1304 = 239163408384000;
// N_GEN 3642 boek1.lst:3749 OBJECT 6630222200000000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_1305 = 28587329384081;
// N_GEN 3644 boek1.lst:3751 OBJECT 0640000147167221 [TESTED] N2 R:
// +ХЛАМ/СНЗКМЛ=067221 +extra 00000
static const long long W_1306 = 13327888089088;
// N_GEN 3646 boek1.lst:3753 OBJECT 0301744402200000 [PROVED]
static const long long W_1307 = 211666692333638;
// N_GEN 3650 boek1.lst:3758 OBJECT 6010117600360106 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_1308 = 620388024333;
// N_GEN 3652 boek1.lst:3760 OBJECT 0011016200400015 [PROVED]
static const long long W_1309 = 549769708732;
// N_GEN 3654 boek1.lst:3762 OBJECT 0010000065002274 [TESTED] N2 R:
// +КИТ/ШИМЛ=072274 +extra 00000
static const long long W_1310 = 211683235274529;
// N_GEN 3656 boek1.lst:3764 OBJECT 6010313002617441 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_1311 = 2063060750432;
// N_GEN 3658 boek1.lst:3766 OBJECT 0036013000150140 [PROVED]
static const long long W_1312 = 9895619103054;
// N_GEN 3660 boek1.lst:3769 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_1313 = 551397656979;
// N_GEN 3662 boek1.lst:3771 OBJECT 0010014167104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_1314 = 274877913032909;
// N_GEN 3664 boek1.lst:3773 OBJECT 7640000027164315 [TESTED] N2 R:
// +ДМЛМБ/ДВОЧ1=064315 +extra 00000
static const long long W_1315 = 551397656967;
// N_GEN 3666 boek1.lst:3775 OBJECT 0010014167104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_1316 = 562003975952;
// N_GEN 3669 boek1.lst:3778 OBJECT 0010133203017420 [TESTED] N2 L:
// +ДИСП70/ВЫМГ=001332 +extra 00000
static const long long W_1317 = 4968422272004;
// N_GEN 3675 boek1.lst:3786 OBJECT 0110231502666004 [TESTED] N2 L:
// +КИТ/СМЕМЛ=072315 +extra 00000
static const long long W_1318 = 10995166687859;
// N_GEN 3677 boek1.lst:3788 OBJECT 0240000300231163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_1319 = 2199040155715;
// N_GEN 3679 boek1.lst:3790 OBJECT 0040000100360103 [PROVED]
static const long long W_1320 = 2199258275841;
// N_GEN 3681 boek1.lst:3792 OBJECT 0040001600420001 [PROVED]
static const long long W_1321 = 628994736143;
// N_GEN 3683 boek1.lst:3794 OBJECT 0011116300400017 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_1322 = 697714212877;
// N_GEN 3685 boek1.lst:3796 OBJECT 0012116300400015 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_1323 = 18142932018381;
// N_GEN 3687 boek1.lst:3798 OBJECT 0410007301122315 [TESTED] N2 R:
// +КИТ/СМЕМЛ=072315 +extra 20000
static const long long W_1324 = 4418666791580;
// N_GEN 3689 boek1.lst:3800 OBJECT 0100231504101234 [TESTED] N2 L:
// +КИТ/СМЕМЛ=072315 +extra 00000
static const long long W_1325 = 12228393463419;
// N_GEN 3691 boek1.lst:3802 OBJECT 0261744503067173 [TESTED] N2 R:
// +ХЛАМ/ДИХ=067173 +extra 00000
static const long long W_1326 = 264444894548079;
// N_GEN 3697 boek1.lst:3808 OBJECT 7410134000110157 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_1327 = 2199090398850;
// N_GEN 3699 boek1.lst:3810 OBJECT 0040000400103202 [TESTED] N2 R:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_1328 = 620975218776;
// N_GEN 3701 boek1.lst:3812 OBJECT 0011022500360130 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_1329 = 27950875360;
// N_GEN 3703 boek1.lst:3814 OBJECT 0000320200101340 [TESTED] N2 L:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_1330 = 248764673593675;
// N_GEN 3705 boek1.lst:3816 OBJECT 7044001200110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_1331 = 12778467263200;
// N_GEN 3707 boek1.lst:3818 OBJECT 0271747000101340 [TESTED] N2 R:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_1332 = 622048878805;
// N_GEN 3709 boek1.lst:3820 OBJECT 0011032500120325 [TESTED] N2 L:
// +ДИСП70/Е18Е11=000325 +extra 10000
static const long long W_1333 = 12228711452769;
// N_GEN 3711 boek1.lst:3822 OBJECT 0261747000110141 [PROVED]
static const long long W_1334 = 12778482573112;
// N_GEN 3713 boek1.lst:3824 OBJECT 0271747072417470 [PROVED]
static const long long W_1335 = 86238296604672;
// N_GEN 3715 boek1.lst:3826 OBJECT 2346735302200000 [TESTED] N2 L:
// +ХЛАМ/ОБЩ2=067353 +extra 00000
static const long long W_1336 = 562103898209;
// N_GEN 3716 boek1.lst:3828 OBJECT 0010134000150141 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_1337 = 688822158048;
// N_GEN 3718 boek1.lst:3830 OBJECT 0012014100001340 [TESTED] N2 R:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_1338 = 577706778690;
// N_GEN 3720 boek1.lst:3832 OBJECT 0010320200360102 [TESTED] N2 L:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_1339 = 2199158234943;
// N_GEN 3722 boek1.lst:3834 OBJECT 0040001002717477 [PROVED]
static const long long W_1340 = 9895619103054;
// N_GEN 3724 boek1.lst:3836 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_1341 = 2062523957256;
// N_GEN 3726 boek1.lst:3838 OBJECT 0036007000400010 [PROVED]
static const long long W_1342 = 2062624491138;
// N_GEN 3728 boek1.lst:3840 OBJECT 0036007600003202 [TESTED] N2 R:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_1343 = 556313410117;
// N_GEN 3730 boek1.lst:3842 OBJECT 0010060667175105 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_1344 = 4968302833389;
// N_GEN 3732 boek1.lst:3844 OBJECT 0110230573167355 [TESTED] N2 L:
// +КИТ/ЗКАТ=072305 +extra 00000
static const long long W_1345 = 10995166642321;
// N_GEN 3734 boek1.lst:3846 OBJECT 0240000300100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_1346 = 628994736142;
// N_GEN 3736 boek1.lst:3848 OBJECT 0011116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_1347 = 143280358588771;
// N_GEN 3738 boek1.lst:3852 OBJECT 4045001670100543 [TESTED] N2 R:
// +ДИСП70/ШИФРПЛ=000543 +extra 00000
static const long long W_1348 = 13670009077760;
// N_GEN 3740 boek1.lst:3854 OBJECT 0306731402200000 [TESTED] N2 L:
// +ХЛАМ/ОБЩ4=067314 +extra 00000
static const long long W_1349 = 0;
// N_GEN boek1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1350 = 549873291617;
// N_GEN 3757 boek1.lst:3872 OBJECT 0010000700110541 [TESTED] N2 R:
// +ДИСП70/Е48Е47=000541 +extra 10000
static const long long W_1351 = 12128599279592;
// N_GEN 3759 boek1.lst:3874 OBJECT 0260375066403750 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1352 = 619600125776;
// N_GEN 3762 boek1.lst:3877 OBJECT 0011010302717520 [PROVED]
static const long long W_1353 = 1890859474984;
// N_GEN 3766 boek1.lst:3881 OBJECT 0033410000360050 [PROVED]
static const long long W_1354 = 4378895783;
// N_GEN 3768 boek1.lst:3883 OBJECT 0000040500122647 [TESTED] N2 L:
// +ДИСП70/Р=000405 +extra 00000
static const long long W_1355 = 5076651662849;
// N_GEN 3770 boek1.lst:3885 OBJECT 0111700001157001 [TESTED] N2 L:
// +МОТТ/ТППV=077000 +extra 10000
static const long long W_1356 = 4458192867589;
// N_GEN 3772 boek1.lst:3887 OBJECT 0100700100110405 [TESTED] N2 L:
// +МОТТ/ШКВИД1=077001 +extra 00000
static const long long W_1357 = 12229114658816;
// N_GEN 3774 boek1.lst:3889 OBJECT 0261752002200000 [PROVED]
static const long long W_1358 = 563395727456;
// N_GEN 3776 boek1.lst:3892 OBJECT 0010145500110140 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_1359 = 688806168837;
// N_GEN 3778 boek1.lst:3894 OBJECT 0012014003004405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_1360 = 560174784008;
// N_GEN 3790 boek1.lst:3906 OBJECT 0010115501157010 [TESTED] N2 L:
// +ДИСП70/РАБШК=001155 +extra 00000
static const long long W_1361 = 5076668876776;
// N_GEN 3792 boek1.lst:3908 OBJECT 0111700102703750 [TESTED] N2 L:
// +МОТТ/ШКВИД1=077001 +extra 10000
static const long long W_1362 = 551367215375;
// N_GEN 3795 boek1.lst:3911 OBJECT 0010014003004417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_1363 = 10450676350976;
// N_GEN 3812 boek1.lst:3930 OBJECT 0230047466400000 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_1364 = 229248778494057;
// N_GEN 3814 boek1.lst:3932 OBJECT 6410004400360151 [PROVED]
static const long long W_1365 = 2199275036742;
// N_GEN 3817 boek1.lst:3935 OBJECT 0040001700360106 [PROVED]
static const long long W_1366 = 2199258275855;
// N_GEN 3819 boek1.lst:3937 OBJECT 0040001600420017 [PROVED]
static const long long W_1367 = 2062674858317;
// N_GEN 3821 boek1.lst:3939 OBJECT 0036010100110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_1368 = 2199274946560;
// N_GEN 3823 boek1.lst:3941 OBJECT 0040001700100000 [PROVED]
static const long long W_1369 = 19394462855;
// N_GEN 3825 boek1.lst:3943 OBJECT 0000220400002207 [TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_1370 = 229249214615626;
// N_GEN 3827 boek1.lst:3945 OBJECT 6410007600110112 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_1371 = 12229379391528;
// N_GEN 3829 boek1.lst:3947 OBJECT 0261753764100050 [TESTED] N2 R:
// +ДИСП70/ЯЧК=000050 +extra 00000
static const long long W_1372 = 619834974047;
// N_GEN 3831 boek1.lst:3949 OBJECT 0011012102617537 [TESTED] N2 L:
// +ДИСП70/ЕКА=000121 +extra 10000
static const long long W_1373 = 256186222936109;
// N_GEN 3833 boek1.lst:3951 OBJECT 7220000064100055 [PROVED]
static const long long W_1374 = 264502390031495;
// N_GEN 3837 boek1.lst:3955 OBJECT 7411010300002207 [TESTED] N2 R:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_1375 = 256186222936111;
// N_GEN 3840 boek1.lst:3958 OBJECT 7220000064100057 [PROVED]
static const long long W_1376 = 264502390759274;
// N_GEN 3842 boek1.lst:3960 OBJECT 7411010302617552 [PROVED]
static const long long W_1377 = 229249332056138;
// N_GEN 3844 boek1.lst:3962 OBJECT 6410010500110112 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_1378 = 12229550277764;
// N_GEN 3847 boek1.lst:3965 OBJECT 0261755200002204 [TESTED] N2 R:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_1379 = 569385193830;
// N_GEN 3849 boek1.lst:3967 OBJECT 0010222200110546 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_1380 = 894610213325;
// N_GEN 3852 boek1.lst:3970 OBJECT 0015011273104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_1381 = 12779356423303;
// N_GEN 3854 boek1.lst:3972 OBJECT 0271755500002207 [TESTED] N2 R:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_1382 = 551685234786;
// N_GEN 3856 boek1.lst:3974 OBJECT 0010016300120142 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_1383 = 19424907326;
// N_GEN 3858 boek1.lst:3976 OBJECT 0000220564110076 [TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_1384 = 228699472429125;
// N_GEN 3860 boek1.lst:3978 OBJECT 6400007664100105 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_1385 = 637900161093;
// N_GEN 3862 boek1.lst:3982 OBJECT 0011220564000105 [TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 10000
static const long long W_1386 = 569201368931;
// N_GEN 3865 boek1.lst:3985 OBJECT 0010220702717543 [TESTED] N2 L:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_1387 = 10464936984576;
// N_GEN 3868 boek1.lst:3988 OBJECT 0230221666400000 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_1388 = 13226234937344;
// N_GEN 3870 boek1.lst:3990 OBJECT 0300357102200000 [TESTED] N2 L:
// +ДИСП70/ЭК74=003571 +extra 00000
static const long long W_1389 = 569151031425;
// N_GEN 3872 boek1.lst:3993 OBJECT 0010220402704201 [TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_1390 = 551685234786;
// N_GEN 3874 boek1.lst:3995 OBJECT 0010016300120142 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_1391 = 229318065127493;
// N_GEN 3876 boek1.lst:3997 OBJECT 6411010564000105 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 10000
static const long long W_1392 = 13230664122368;
// N_GEN 3878 boek1.lst:3999 OBJECT 0300420102200000 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_1393 = 629009602296;
// N_GEN 3885 boek1.lst:4007 OBJECT 0011116371153370 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_1394 = 13708496011264;
// N_GEN 3888 boek1.lst:4010 OBJECT 0307370202200000 [TESTED] N2 L:
// +ДИСКИ/МДНАП1=073702 +extra 00000
static const long long W_1395 = 11012346511475;
// N_GEN 3897 boek1.lst:4020 OBJECT 0240200300100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_1396 = 246978940278770;
// N_GEN 3899 boek1.lst:4022 OBJECT 7012010400113762 [TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 10000
static const long long W_1397 = 894611490802;
// N_GEN 3903 boek1.lst:4026 OBJECT 0015011300003762 [TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_1398 = 48378512211968;
// N_GEN 3906 boek1.lst:4029 OBJECT 1300000002200000 [PROVED]
static const long long W_1399 = 10450662096900;
// N_GEN 3916 boek1.lst:4040 OBJECT 0230047400100004 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_1400 = 2063076032517;
// N_GEN 3919 boek1.lst:4043 OBJECT 0036013072400005 [PROVED]
static const long long W_1401 = 620455723133;
// N_GEN 3923 boek1.lst:4049 OBJECT 0011016602600175 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_1402 = 10464954810368;
// N_GEN 3925 boek1.lst:4051 OBJECT 0230221772400000 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_1403 = 19579634831;
// N_GEN 3927 boek1.lst:4053 OBJECT 0000221702302217 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_1404 = 13194140123136;
// N_GEN 3929 boek1.lst:4055 OBJECT 0300000002200000 [PROVED]
static const long long W_1405 = 5008184254339;
// N_GEN 3938 boek1.lst:4065 OBJECT 0110701702617603 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_1406 = 554621243491;
// N_GEN 3940 boek1.lst:4067 OBJECT 0010044200110143 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_1407 = 12128585023782;
// N_GEN 3942 boek1.lst:4069 OBJECT 0260375000100446 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1408 = 619902076904;
// N_GEN 3944 boek1.lst:4071 OBJECT 0011012502603750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1409 = 636712880104;
// N_GEN 3946 boek1.lst:4073 OBJECT 0011207702703750 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 10000
static const long long W_1410 = 551182665632;
// N_GEN 3948 boek1.lst:4075 OBJECT 0010012503003640 [TESTED] N2 R:
// +ДИСП70/ТВ41=003640 +extra 00000
static const long long W_1411 = 10450662096929;
// N_GEN 3954 boek1.lst:4081 OBJECT 0230047400100041 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_1412 = 776802600936;
// N_GEN 3956 boek1.lst:4083 OBJECT 0013233502603750 [TESTED] N2 L:
// +ДИСП70/КВАНТ=002335 +extra 30000
static const long long W_1413 = 13230664122368;
// N_GEN 3958 boek1.lst:4085 OBJECT 0300420102200000 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // --- WORD 0000 @ 015000 ---
// [FROM-LST boek1.lst:43] N_GEN 0098 КОМАНДА 10 24 77777  УИА   -1(М10)
// [boek1.be:2] БОЭК1 – БЛОК ОБРАБОТКИ ЭКСТРАКОДОВ
// [boek1.be:3] (РЕЗИДЕНТ).
// [boek1.be:4] ВКЛЮЧАЕТ УПРЯТЫВАНИЕ ЗАДАЧ (КАЧКА),
// [boek1.be:5] ОБСЛУЖИВАНИЕ ВНЕШНИХ УСТРОЙСТВ (ДИСКИ,
// [boek1.be:6] ГРАФОПОСТРОИТЕЛЬ), ДИСПЕТЧЕР ЭКСТРАКОДОВ,
// [boek1.be:7] ОБРАБОТКУ ТЕРМИНАЛОВ.
// [boek1.be:9] адрес загрузки модуля
// [boek1.be:13] глобальная переменная конфигурации
// [boek1.be:14] 1 – вариант К-71 (ДКС) включён
// [boek1.be:17] константа "число своих" (33)
// [boek1.be:18] константа "число фоновых" (25)
// [boek1.be:22] КАЧК – ТОЧКА ВХОДА ПРОЦЕДУРЫ КАЧКИ (ПОДКАЧКИ)
// [boek1.be:23] АКТИВИРУЕТСЯ ПЛАНИРОВЩИКОМ ДИСП70 ПО Е38
// [boek1.be:24] (ШКАЛА ГОТОВНОСТИ СИСТЕМНЫХ ЗАДАЧ).
// [boek1.be:25] ВЫЗЫВАЕТСЯ ТАКЖЕ ИЗ НОМБОБ (ПРОВЕРКА ОЧЕРЕДЕЙ).
// [boek1.be:27] начало качки
// [boek1.be:28] М10 := -1 (признак "системный заказ"?)
// [PROVENANCE] lst-code PROVED  OBJECT 4247777702200000
    emit_word(W_0000, f);
    // === SECTION: КУК ===
    // --- WORD 0001 @ 015001 ---
// [FROM-LST boek1.lst:45] N_GEN 0099 КОМАНДА 10 010 0000 КУК СЧ ПОДНОС+1(М10) ,
// ЗАГРУЗИТЬ ПОДНОС КАЧКИ (СИСТЕМНЫЙ)
// [FROM-LST boek1.lst:46] N_GEN 0100 КОМАНДА 10 015 0000 ИЛИ КЛИЕНТ+1(М10) ,
// ДОБАВИТЬ КЛИЕНТОВ КАЧКИ (СИСТЕМНЫХ
// [N2] L: +КАЧКА/ПОДНОС=072051 +literal 00001 +extra 00000
// [N2] R: +КАЧКА/КЛИЕНТ=072054 +literal 00001 +extra 50000
// [boek1.be:29] загрузить поднос качки (системный)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4110205241152055
    // TEXT 4^ 4^ К 4^ ÷^ Н
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 015002 ---
// [FROM-LST boek1.lst:47] N_GEN 0101 КОМАНДА 10 000 0000 ЗП ПОДНОС+1(М10) ,
// СОХРАНИТЬ В ПОДНОС
// [FROM-LST boek1.lst:48] N_GEN 0102 КОМАНДА 10 37 15001  ЦИКЛ  КУК(М10)
// [N2] L: +КАЧКА/ПОДНОС=072051 +literal 00001 +extra 00000
// [boek1.be:30] добавить клиентов качки (системных)
// [boek1.be:31] сохранить в поднос
// [PROVENANCE] lst-reloc TESTED  OBJECT 4100205243715001
    emit_word(W_0002, f);
    // === SECTION: КАЧА ===
    // --- WORD 0003 @ 015003 ---
// [FROM-LST boek1.lst:49] N_GEN 0103 КОМАНДА 10 010 0000 КАЧА СЧ ПОДНОС(М10)
// [FROM-LST boek1.lst:50] N_GEN 0104 КОМАНДА 00 26 15564  ПО    НЕТ
// [N2] L: +КАЧКА/ПОДНОС=072051 +extra 00000
// [boek1.be:32] повторить для обоих типов (системный/польз.)
// [boek1.be:33] загрузить поднос (пользовательский)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4110205102615564
    emit_word(W_0003, f);
    // --- WORD 0004 @ 015004 ---
// [FROM-LST boek1.lst:52] N_GEN 0106 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:53] N_GEN 0107 КОМАНДА 00 000 0000  ЗП    ЗАК
// [N2] R: +КИТ/ЗАК=072352 +extra 00000
// [boek1.be:34] если пуст – нет заказов от математика
// [boek1.be:35] обработка пользовательского заказа
// [boek1.be:36] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000301002352
    emit_word(W_0004, f);
    // --- WORD 0005 @ 015005 ---
// [FROM-LST boek1.lst:54] N_GEN 0108 КОМАНДА 00 023 0000  НЕД
// [FROM-LST boek1.lst:55] N_GEN 0109 КОМАНДА 00 040 0012  УИ    М12
// [boek1.be:37] сохранить шкалу заказов (все заказчики)
// [boek1.be:38] найти старший бит (максимальный приоритет)
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000400012
    // TEXT 1 Р _ 2 _ +
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 015006 ---
// [FROM-LST boek1.lst:57] N_GEN 0111 КОМАНДА 12 044 0006  УИИ   М6(М12)
// [FROM-LST boek1.lst:58] N_GEN 0112 КОМАНДА 10 34 15010  ПИО   ОС(М10)
// [boek1.be:39] М12 := номер заказчика (задачи)
// [boek1.be:40] обход заказчиков
// [boek1.be:41] М6 := номер заказчика
// [PROVENANCE] lst-code PROVED  OBJECT 5044000643415010
    // TEXT В^ F 6 .^ ‘ 8
    emit_text_word(TEXT_02, f);
    // --- WORD 0007 @ 015007 ---
// [FROM-LST boek1.lst:59] N_GEN 0113 КОМАНДА 06 25  0000  СЛИА  ПЗ(М6)
// [N2] L: +ДИСП70/ПЗ=000100 +extra 00000
// [boek1.be:42] если М10=0 → системный заказ (ОС)
// [boek1.be:43] иначе прибавить константу ПЗ (смещение к ИПЗ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3250010002200000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 015010 ---
// [FROM-LST boek1.lst:62] N_GEN 0115 КОМАНДА 14 24 00001  УИА   1(М14)
// [FROM-LST boek1.lst:63] N_GEN 0116 КОМАНДА 03 24 00002  УИА   2(М3)
// [boek1.be:44] системный заказ (ТБУФ/ДБУФ)
// [boek1.be:45] М14 := 1 – заказ от ТБУФ/ДБУФ?
// [PROVENANCE] lst-code PROVED  OBJECT 6240000116400002
    // TEXT V^ _ 1 Ы _ 2
    emit_text_word(TEXT_03, f);
    // --- WORD 0009 @ 015011 ---
// [FROM-LST boek1.lst:64] N_GEN 0117 КОМАНДА 06 010 0000  СЧ    ТУС-1(М6)
// [FROM-LST boek1.lst:65] N_GEN 0118 КОМАНДА 00 011 0000  И     ЕПОДКЛ
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [N2] R: +СОСТАВ/ЕПОДКЛ=000116 +extra 10000
// [boek1.be:46] М3 := 2 – нужен лист для математика
// [boek1.be:47] загрузить слово из ТУС заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 3010212200110116
    emit_word(W_0009, f);
    // --- WORD 0010 @ 015012 ---
// [FROM-LST boek1.lst:66] N_GEN 0119 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST boek1.lst:67] N_GEN 0120 КОМАНДА 00 27 15017  ПЕ    ПОИСКЛ
// [boek1.be:48] проверить бит "подключён" (ЕПОДКЛ)
// [boek1.be:49] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200302715017
    emit_word(W_0010, f);
    // --- WORD 0011 @ 015013 ---
// [FROM-LST boek1.lst:68] N_GEN 0121 КОМАНДА 14 24 00000  УИА   0(М14)
// [FROM-LST boek1.lst:69] N_GEN 0122 КОМАНДА 03 24 00001  УИА   1(М3)
// [boek1.be:50] если заказчик не активен → ПОИСКЛ
// [boek1.be:51] иначе М14 := 0 – заказ от ТБУФ/ДБУФ
// [PROVENANCE] lst-code PROVED  OBJECT 6240000016400001
    // TEXT V^ _ _ Ы _ 1
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 015014 ---
// [FROM-LST boek1.lst:70] N_GEN 0123 КОМАНДА 06 23  0000  МОД   ТУС-1(М6)
// [FROM-LST boek1.lst:71] N_GEN 0124 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:52] М3 := 1 – нужен лист для ДБУФ
// [boek1.be:53] адрес ИПЗ заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 3230212200100000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 015015 ---
// [FROM-LST boek1.lst:72] N_GEN 0125 КОМАНДА 00 000 0000  ЗП    ЖДУ
// [FROM-LST boek1.lst:73] N_GEN 0126 КОМАНДА 00 011 0132  И     Е25
// [N2] L: +КАЧКА/ЖДУ=072026 +extra 00000
// [boek1.be:54] загрузить 0-е слово ИПЗ (СМ) – содержит ЖДУ?
// [boek1.be:55] сохранить в ЖДУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100202600110132
    emit_word(W_0013, f);
    // --- WORD 0014 @ 015016 ---
// [FROM-LST boek1.lst:74] N_GEN 0127 КОМАНДА 00 27 15017  ПЕ    ПОИСКЛ
// [FROM-LST boek1.lst:75] N_GEN 0128 КОМАНДА 03 24 00000  УИА   0(М3)
// [boek1.be:56] проверить бит 25 (признак ДБУФ?)
// [boek1.be:57] если ДБУФ → ПОИСКЛ
// [PROVENANCE] lst-code PROVED  OBJECT 0271501716400000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 015017 ---
// [FROM-LST boek1.lst:78] N_GEN 0131 КОМАНДА 03 010 0000  СЧ    НАЧФИЛ(М3)
// [FROM-LST boek1.lst:81] N_GEN 0132 КОМАНДА 00 036 0105  СДА   64+5
// [N2] L: +КАЧКА/НАЧФИЛ=072074 +extra 00000
// [boek1.be:58] иначе М3 := 0 – нужен лист для ТБУФ
// [boek1.be:60] поиск листа для заказчика
// [boek1.be:61] начальный физический лист для данного типа
// [PROVENANCE] lst-reloc TESTED  OBJECT 1510207400360105
    emit_word(W_0015, f);
    // --- WORD 0016 @ 015020 ---
// [FROM-LST boek1.lst:82] N_GEN 0133 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:83] N_GEN 0134 КОМАНДА 00 000 0000  ЗП    R
// [N2] R: +КАЧКА/R=072053 +extra 00000
// [boek1.be:62] выделить номер начальной строки в ТЗФСТР
// [boek1.be:63] М1 := номер начальной строки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000101002053
    // TEXT 2 _ 1 4 4 Л
    emit_text_word(TEXT_05, f);
    // --- WORD 0017 @ 015021 ---
// [FROM-LST boek1.lst:84] N_GEN 0135 КОМАНДА 03 010 0000  СЧ    КОНФИЛ(М3)
// [FROM-LST boek1.lst:85] N_GEN 0136 КОМАНДА 00 036 0105  СДА   64+5
// [N2] L: +КАЧКА/КОНФИЛ=072077 +extra 00000
// [boek1.be:64] сохранить в R (начальное значение)
// [boek1.be:65] конечный физический лист
// [PROVENANCE] lst-reloc TESTED  OBJECT 1510207700360105
    emit_word(W_0017, f);
    // --- WORD 0018 @ 015022 ---
// [FROM-LST boek1.lst:86] N_GEN 0137 КОМАНДА 00 006 0000  ВЧОБ  R
// [FROM-LST boek1.lst:87] N_GEN 0138 КОМАНДА 00 040 0017  УИ    М17
// [N2] L: +КАЧКА/R=072053 +extra 60000
// [boek1.be:66] выделить номер конечной строки
// [boek1.be:67] вычислить число строк для просмотра
// [PROVENANCE] lst-reloc TESTED  OBJECT 0106205300400017
    emit_word(W_0018, f);
    // --- WORD 0019 @ 015023 ---
// [FROM-LST boek1.lst:89] N_GEN 0140 КОМАНДА 03 34 15025  ПИО   ЗТБУФ(М3)
// [FROM-LST boek1.lst:90] N_GEN 0141 КОМАНДА 01 010 0000  СЧ    ТЗФСТР(М1)
// [N2] R: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [boek1.be:68] М17 := число строк
// [boek1.be:69] цикл просмотра строк ТЗФСТР
// [boek1.be:70] если М3=0 → заказ от ТБУФ (можно брать из 0-го сегмента)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1741502504101030
    // TEXT Я ‘ = ⏨ 2^ ]
    emit_text_word(TEXT_06, f);
    // --- WORD 0020 @ 015024 ---
// [FROM-LST boek1.lst:91] N_GEN 0142 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST boek1.lst:92] N_GEN 0143 КОМАНДА 00 27 15027  ПЕ    СЛЕДС
// [boek1.be:71] иначе проверить строку ТЗФСТР
// [boek1.be:72] бит 1: признак 0-го сегмента базовой секции ОС?
// [PROVENANCE] lst-code PROVED  OBJECT 0011016202715027
    emit_word(W_0020, f);
    // --- WORD 0021 @ 015025 ---
// [FROM-LST boek1.lst:94] N_GEN 0145 КОМАНДА 01 010 0000  СЧ    ТЗФСТР(М1)
// [FROM-LST boek1.lst:95] N_GEN 0146 КОМАНДА 00 011 0000  И     Е48П17
// [N2] L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [N2] R: +КАЧКА/Е48П17=072050 +extra 10000
// [boek1.be:73] если да – нельзя брать из 0-го сегмента
// [boek1.be:74] заказ от ТБУФ или можно брать из 0-го сегмента
// [boek1.be:75] загрузить строку ТЗФСТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410103001112050
    // TEXT ⏨ 2^ ] 4 ×^ И
    emit_text_word(TEXT_07, f);
    // --- WORD 0022 @ 015026 ---
// [FROM-LST boek1.lst:96] N_GEN 0147 КОМАНДА 00 012 0000  НТЖ   Е48П17
// [FROM-LST boek1.lst:97] N_GEN 0148 КОМАНДА 00 27 15302  ПЕ    ДЛ2
// [N2] L: +КАЧКА/Е48П17=072050 +extra 20000
// [boek1.be:76] маска занятости листов (разряды 48–17)
// [boek1.be:77] инвертировать – выделить свободные листы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112205002715302
    // TEXT 4 Д^ И - ‘^ I^
    emit_text_word(TEXT_08, f);
    // --- WORD 0023 @ 015027 ---
// [FROM-LST boek1.lst:99] N_GEN 0150 КОМАНДА 01 25 00001  СЛИА  1(М1)
// [FROM-LST boek1.lst:100] N_GEN 0151 КОМАНДА 17 37 15023  ЦИКЛ  ПОТЗС(М17)
// [boek1.be:78] если есть свободные листы → ДЛ2
// [boek1.be:79] нет свободных – к следующей строке
// [boek1.be:80] увеличить номер строки
// [PROVENANCE] lst-code PROVED  OBJECT 0650000177715023
    emit_word(W_0023, f);
    // --- WORD 0024 @ 015030 ---
// [FROM-LST boek1.lst:104] N_GEN 0155 КОМАНДА 03 010 0000  СЧ    ФИЛ(М3)
// [FROM-LST boek1.lst:106] N_GEN 0157 КОМАНДА 00 000 0000  ЗП    ПАМФИЛ
// [N2] L: +КАЧКА/ФИЛ=072043 +extra 00000
// [N2] R: +КАЧКА/ПАМФИЛ=072102 +extra 00000
// [boek1.be:81] цикл по всем строкам
// [boek1.be:83] НАДО  ОТКАЧАТЬ
// [boek1.be:85] загрузить текущий указатель
// [boek1.be:86] сканирования таблицы ТЗФСТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 1510204301002102
    // TEXT Ф 4^ Г 4 4 I
    emit_text_word(TEXT_09, f);
    // --- WORD 0025 @ 015031 ---
// [FROM-LST boek1.lst:109] N_GEN 0160 КОМАНДА 00 010 0000  СЧ    ШГП
// [FROM-LST boek1.lst:111] N_GEN 0162 КОМАНДА 00 011 0000  И     МШГП
// [N2] L: +ДИСП70/ШГП=000445 +extra 00000
// [N2] R: +ДИСП70/МШГП=002202 +extra 10000
// [boek1.be:87] сохранить в ПАМФИЛ (памятка о
// [boek1.be:88] начальной позиции)
// [boek1.be:90] загрузить шкалу готовности
// [boek1.be:91] пользователей
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010044500112202
    // TEXT _ 1^ Е _ ×^ 2^
    emit_text_word(TEXT_10, f);
    // --- WORD 0026 @ 015032 ---
// [FROM-LST boek1.lst:112] N_GEN 0163 КОМАНДА 00 015 0000  ИЛИ   ШКОТКЗ
// [FROM-LST boek1.lst:113] N_GEN 0164 КОМАНДА 00 012 0000  НТЖ   ШКОТКЗ
// [N2] L: +КАЧКА/ШКОТКЗ=072056 +extra 50000
// [N2] R: +КАЧКА/ШКОТКЗ=072056 +extra 20000
// [boek1.be:92] маска разрешённых пользователей
// [boek1.be:93] добавить шкалу откачиваемых задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115205601122056
    // TEXT 4 ÷^ О 4 Д^ О
    emit_text_word(TEXT_11, f);
    // --- WORD 0027 @ 015033 ---
// [FROM-LST boek1.lst:116] N_GEN 0167 КОМАНДА 00 015 0000  ИЛИ   ПОДП
// [FROM-LST boek1.lst:117] N_GEN 0168 КОМАНДА 00 000 0000  ЗП    ШКФОНЗ
// [N2] L: +КАЧКА/ПОДП=072052 +extra 50000
// [N2] R: +КАЧКА/ШКФОНЗ=072073 +extra 00000
// [boek1.be:94] сбросить её (получить только
// [boek1.be:95] активных пользователей, не
// [boek1.be:96] откачиваемых в данный момент)
// [boek1.be:97] добавить "подпорченные" задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115205201002073
    // TEXT 4 ÷^ К 4 4 Ь
    emit_text_word(TEXT_12, f);
    // --- WORD 0028 @ 015034 ---
// [FROM-LST boek1.lst:120] N_GEN 0171 КОМАНДА 00 010 0000  СЧ    ШКОТКЗ
// [FROM-LST boek1.lst:122] N_GEN 0173 КОМАНДА 00 015 0000  ИЛИ   ПОДП
// [N2] L: +КАЧКА/ШКОТКЗ=072056 +extra 00000
// [N2] R: +КАЧКА/ПОДП=072052 +extra 50000
// [boek1.be:98] сохранить как шкалу фоновых задач
// [boek1.be:99] (из которых можно откачивать)
// [boek1.be:101] загрузить текущую шкалу откачи-
// [boek1.be:102] ваемых задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110205601152052
    // TEXT 4 4^ О 4 ÷^ К
    emit_text_word(TEXT_13, f);
    // --- WORD 0029 @ 015035 ---
// [FROM-LST boek1.lst:123] N_GEN 0174 КОМАНДА 00 012 0000  НТЖ   ПОДП
// [FROM-LST boek1.lst:124] N_GEN 0175 КОМАНДА 00 000 0000  ЗП    ШКОТКЗ
// [N2] L: +КАЧКА/ПОДП=072052 +extra 20000
// [N2] R: +КАЧКА/ШКОТКЗ=072056 +extra 00000
// [boek1.be:103] добавить "подпорченные"
// [boek1.be:104] убрать их (чтобы не дублировать)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112205201002056
    // TEXT 4 Д^ К 4 4 О
    emit_text_word(TEXT_14, f);
    // --- WORD 0030 @ 015036 ---
// [FROM-LST boek1.lst:127] N_GEN 0178 КОМАНДА 02 24 77747  УИА   -ЧФОНЛ(М2)
// [FROM-LST boek1.lst:130] N_GEN 0181 КОМАНДА 00 30 15040  ПБ    НАЙДИ
// [boek1.be:105] сохранить – теперь это задачи,
// [boek1.be:106] которые можно попробовать
// [boek1.be:107] откачать в этом цикле
// [boek1.be:108] М2 := -25 (число фоновых задач,
// [boek1.be:109] ограничение на количество
// [boek1.be:110] откачек?)
// [PROVENANCE] lst-code PROVED  OBJECT 1247774703015040
    emit_word(W_0030, f);
    // === SECTION: ОСВЕ5 ===
    // --- WORD 0031 @ 015037 ---
// [FROM-LST boek1.lst:136] N_GEN 0187 КОМАНДА 00 010 0156  ОСВЕ5  СЧ    Е5
// [FROM-LST boek1.lst:137] N_GEN 0188 КОМАНДА 15 31  0000  ПВ    ГАШЗАН(М15)
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [boek1.be:111] перейти к поиску листа
// [boek1.be:113] осве5 – ОСВОБОЖДЕНИЕ СЕМАФОРА E5 (ЗАНЯТО)
// [boek1.be:114] ВЫЗЫВАЕТСЯ, КОГДА НЕ УДАЛОСЬ ОТКАЧАТЬ ЛИСТ
// [boek1.be:115] И НУЖНО СНЯТЬ БЛОКИРОВКУ.
// [boek1.be:117] загрузить бит E5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0031, f);
    // --- WORD 0032 @ 015040 ---
// [FROM-LST boek1.lst:141] N_GEN 0192 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:142] N_GEN 0193 КОМАНДА 03 010 0000  СЧ    ФИЛ(М3)
// [N2] R: +КАЧКА/ФИЛ=072043 +extra 00000
// [boek1.be:118] вызов ГАШЗАН – освободить
// [boek1.be:119] семафор "занято"
// [boek1.be:121] метка продолжения поиска
// [boek1.be:122] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000315102043
    // TEXT + _ 3 Ф 4^ Г
    emit_text_word(TEXT_15, f);
    // --- WORD 0033 @ 015041 ---
// [FROM-LST boek1.lst:146] N_GEN 0195 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST boek1.lst:147] N_GEN 0196 КОМАНДА 03 000 0000  ЗП    ФИЛ(М3)
// [N2] R: +КАЧКА/ФИЛ=072043 +extra 00000
// [boek1.be:123] загрузить текущий указатель
// [boek1.be:124] в таблице ТЗФСТР
// [boek1.be:125] увеличить на 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013016215002043
    emit_word(W_0033, f);
    // --- WORD 0034 @ 015042 ---
// [FROM-LST boek1.lst:148] N_GEN 0197 КОМАНДА 03 006 0000  ВЧОБ  КОНФИЛ(М3)
// [FROM-LST boek1.lst:149] N_GEN 0198 КОМАНДА 00 26 15044  ПО    НОРМА
// [N2] L: +КАЧКА/КОНФИЛ=072077 +extra 60000
// [boek1.be:126] обновить указатель
// [boek1.be:127] сравнить с конечным значением
// [PROVENANCE] lst-reloc TESTED  OBJECT 1506207702615044
    emit_word(W_0034, f);
    // --- WORD 0035 @ 015043 ---
// [FROM-LST boek1.lst:151] N_GEN 0200 КОМАНДА 03 010 0000  СЧ    НАЧФИЛ(М3)
// [FROM-LST boek1.lst:152] N_GEN 0201 КОМАНДА 03 000 0000  ЗП    ФИЛ(М3)
// [N2] L: +КАЧКА/НАЧФИЛ=072074 +extra 00000
// [N2] R: +КАЧКА/ФИЛ=072043 +extra 00000
// [boek1.be:128] если достигли конца – обнулить
// [boek1.be:129] и начать сначала
// [boek1.be:130] иначе загрузить начальное значение
// [PROVENANCE] lst-reloc TESTED  OBJECT 1510207415002043
    emit_word(W_0035, f);
    // --- WORD 0036 @ 015044 ---
// [FROM-LST boek1.lst:160] N_GEN 0209 КОМАНДА 03 010 0000  СЧ    ФИЛ(М3)
// [FROM-LST boek1.lst:161] N_GEN 0210 КОМАНДА 00 24 02003  УИА   1027
// [N2] L: +КАЧКА/ФИЛ=072043 +extra 00000
// [boek1.be:131] (этот код выглядит ошибочно:
// [boek1.be:132] при ВЧОБ КОНФИЛ должен быть
// [boek1.be:133] переход, если вышли за границу,
// [boek1.be:134] но здесь логика сброса.
// [boek1.be:135] Скорее всего, ошибка
// [boek1.be:136] комментария: НОРМА выполняет
// [boek1.be:137] сброс, а здесь продолжаем)
// [boek1.be:138] сброс указателя на начало
// [boek1.be:139] снова загрузить (теперь начало)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1510204302402003
    emit_word(W_0036, f);
    // --- WORD 0037 @ 015045 ---
// [FROM-LST boek1.lst:162] N_GEN 0211 КОМАНДА 00 040 0011  УИ    М11
// [FROM-LST boek1.lst:163] N_GEN 0212 КОМАНДА 00 036 0105  СДА   64+5
// [boek1.be:140] блокировка прерываний
// [boek1.be:141] М11 := номер строки в ТЗФСТР
// [PROVENANCE] lst-code PROVED  OBJECT 0040001100360105
    emit_word(W_0037, f);
    // --- WORD 0038 @ 015046 ---
// [FROM-LST boek1.lst:164] N_GEN 0213 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:165] N_GEN 0214 КОМАНДА 03 010 0000  СЧ    ФИЛ(М3)
// [N2] R: +КАЧКА/ФИЛ=072043 +extra 00000
// [boek1.be:142] выделить номер физического листа
// [boek1.be:143] М16 := номер физического листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001615102043
    emit_word(W_0038, f);
    // --- WORD 0039 @ 015047 ---
// [FROM-LST boek1.lst:166] N_GEN 0215 КОМАНДА 00 011 0000  И     П37
// [FROM-LST boek1.lst:167] N_GEN 0216 КОМАНДА 00 040 0015  УИ    М15
// [N2] L: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:144] загрузить указатель ещё раз
// [boek1.be:145] выделить смещение внутри строки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051500400015
    emit_word(W_0039, f);
    // --- WORD 0040 @ 015050 ---
// [FROM-LST boek1.lst:168] N_GEN 0217 КОМАНДА 03 34 15052  ПИО   З1ТБУФ(М3)
// [FROM-LST boek1.lst:171] N_GEN 0220 КОМАНДА 16 010 0000  СЧ    ТЗФСТР(М16)
// [N2] R: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [boek1.be:146] М15 := смещение (0-37)
// [boek1.be:147] если М3=0 → заказ от ТБУФ (можно
// [boek1.be:148] использовать лист из 0-го
// [boek1.be:149] сегмента)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1741505270101030
    emit_word(W_0040, f);
    // --- WORD 0041 @ 015051 ---
// [FROM-LST boek1.lst:172] N_GEN 0221 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST boek1.lst:173] N_GEN 0222 КОМАНДА 00 27 15073  ПЕ    СЛЕДС1
// [boek1.be:150] загрузить строку ТЗФСТР
// [boek1.be:151] проверить бит "0-й сегмент"
// [PROVENANCE] lst-code PROVED  OBJECT 0011016202715073
    emit_word(W_0041, f);
    // --- WORD 0042 @ 015052 ---
// [FROM-LST boek1.lst:177] N_GEN 0226 КОМАНДА 16 010 0000  СЧ    ТЗФСТР(М16)
// [FROM-LST boek1.lst:178] N_GEN 0227 КОМАНДА 15 011 0103  И     Е48(М15)
// [N2] L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [boek1.be:152] если установлен – пропустить
// [boek1.be:153] (нельзя брать лист из 0-го
// [boek1.be:154] сегмента)
// [boek1.be:155] лист доступен для откачки
// [boek1.be:156] загрузить строку ТЗФСТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010103064110103
    emit_word(W_0042, f);
    // --- WORD 0043 @ 015053 ---
// [FROM-LST boek1.lst:179] N_GEN 0228 КОМАНДА 00 26 15000  ПО    КАЧК
// [FROM-LST boek1.lst:182] N_GEN 0231 КОМАНДА 00 010 0000  СЧ    КАЧКА+33
// [N2] R: +КАЧКА/КАЧКА=072000 +literal 00041 +extra 00000
// [boek1.be:157] проверить бит занятости листа
// [boek1.be:158] если лист уже свободен – кто-то
// [boek1.be:159] освободил, вернуться к началу
// [boek1.be:160] качки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261500001102041
    emit_word(W_0043, f);
    // --- WORD 0044 @ 015054 ---
// [FROM-LST boek1.lst:183] N_GEN 0232 КОМАНДА 00 011 0124  И     Е31
// [FROM-LST boek1.lst:185] N_GEN 0234 КОМАНДА 00 26 15075  ПО    ИЩУ
// [boek1.be:161] загрузить 33-е слово ИПЗ КАЧКИ
// [boek1.be:162] проверить бит 31 (признак
// [boek1.be:163] долгой работы без откачки?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011012402615075
    emit_word(W_0044, f);
    // --- WORD 0045 @ 015055 ---
// [FROM-LST boek1.lst:187] N_GEN 0236 КОМАНДА 10 35 15605  ПИНО  ХВАТИТ(М10)
// [FROM-LST boek1.lst:189] N_GEN 0238 КОМАНДА 00 010 0000  СЧ    ОТВКАЧ
// [N2] R: +ДИСП70/ОТВКАЧ=003412 +extra 00000
// [boek1.be:164] если 0 – перейти к проверке
// [boek1.be:165] возможности откачки (ИЩУ)
// [boek1.be:166] если М10≠0 (системный заказ?)
// [boek1.be:167] и долго работаем → ХВАТИТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4351560500103412
    emit_word(W_0045, f);
    // --- WORD 0046 @ 015056 ---
// [FROM-LST boek1.lst:190] N_GEN 0239 КОМАНДА 12 011 0102  И     Е48-1(М12)
// [FROM-LST boek1.lst:191] N_GEN 0240 КОМАНДА 00 27 15155 ПЕ А15155 БЫЛО ЗОТВ ,
// ЕСЛИ УЖЕ ОТКАЧИВАЛИ ОТВЕТ
// [boek1.be:168] загрузить шкалу откачанных
// [boek1.be:169] проверить бит текущего заказчика
// [PROVENANCE] lst-code PROVED  OBJECT 5011010202715155
    emit_word(W_0046, f);
    // --- WORD 0047 @ 015057 ---
// [FROM-LST boek1.lst:192] N_GEN 0241 КОМАНДА 14 35 15605  ПИНО  ХВАТИТ(М14)
// [FROM-LST boek1.lst:194] N_GEN 0243 КОМАНДА 00 010 0000  СЧ    ЖДУ
// [N2] R: +КАЧКА/ЖДУ=072026 +extra 00000
// [boek1.be:170] если уже откачивали → ответ
// [boek1.be:171] если М14≠0 (заказ от ТБУФ?)
// [boek1.be:172] → ХВАТИТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6351560501102026
    emit_word(W_0047, f);
    // --- WORD 0048 @ 015060 ---
// [FROM-LST boek1.lst:195] N_GEN 0244 КОМАНДА 00 011 0132  И     Е25
// [FROM-LST boek1.lst:196] N_GEN 0245 КОМАНДА 00 27 15605  ПЕ    ХВАТИТ
// [boek1.be:173] загрузить слово ЖДУ (ожидание)
// [boek1.be:174] проверить бит 25
// [PROVENANCE] lst-code PROVED  OBJECT 0011013202715605
    emit_word(W_0048, f);
    // --- WORD 0049 @ 015061 ---
// [FROM-LST boek1.lst:201] N_GEN 0250 КОМАНДА 07 24  0000  УИА   КАЧКА(М7)
// [FROM-LST boek1.lst:202] N_GEN 0251 КОМАНДА 16 31  0000  ПВ    ЗАНОСС(М16)
// [N2] L: +КАЧКА/КАЧКА=072000 +extra 00000
// [N2] R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// [boek1.be:175] если ДБУФ → ХВАТИТ
// [boek1.be:177] ЗАКАЗЫ ОТ ТБУФ ОТЛОЖИМ
// [boek1.be:178] ПОПРОБУЕМ ВЫПОЛНИТЬ ДРУГИЕ ЗАКАЗЫ
// [boek1.be:180] М7 := адрес модуля КАЧКА
// [PROVENANCE] lst-reloc TESTED  OBJECT 3647200073104603
    emit_word(W_0049, f);
    // --- WORD 0050 @ 015062 ---
// [FROM-LST boek1.lst:207] N_GEN 0256 КОМАНДА 02 010 0102  СЧ    Е48-1(М2)
// [FROM-LST boek1.lst:212] N_GEN 0259 КОМАНДА 00 015 0000  ИЛИ   КЛИЕНТ
// [N2] R: +КАЧКА/КЛИЕНТ=072054 +extra 50000
// [boek1.be:181] вызов ЗАНОСС (сохранение
// [boek1.be:182] контекста для последующего
// [boek1.be:183] возврата?)
// [boek1.be:185] отложить заказ ТБУФ
// [boek1.be:186] загрузить маску текущего
// [boek1.be:187] ограничения (М2 – номер
// [boek1.be:188] фоновой задачи?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010010201152054
    emit_word(W_0050, f);
    // --- WORD 0051 @ 015063 ---
// [FROM-LST boek1.lst:213] N_GEN 0260 КОМАНДА 00 000 0000  ЗП    КЛИЕНТ
// [FROM-LST boek1.lst:215] N_GEN 0262 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [N2] L: +КАЧКА/КЛИЕНТ=072054 +extra 00000
// [boek1.be:189] добавить в шкалу клиентов
// [boek1.be:190] сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100205450100102
    emit_word(W_0051, f);
    // --- WORD 0052 @ 015064 ---
// [FROM-LST boek1.lst:216] N_GEN 0263 КОМАНДА 00 012 0000  НТЖ   ПОДНОС
// [FROM-LST boek1.lst:217] N_GEN 0264 КОМАНДА 00 000 0000  ЗП    ПОДНОС
// [N2] L: +КАЧКА/ПОДНОС=072051 +extra 20000
// [N2] R: +КАЧКА/ПОДНОС=072051 +extra 00000
// [boek1.be:192] маска текущего заказчика
// [boek1.be:193] сбросить его бит в подносе
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112205101002051
    emit_word(W_0052, f);
    // --- WORD 0053 @ 015065 ---
// [FROM-LST boek1.lst:218] N_GEN 0265 КОМАНДА 00 26 15567  ПО    ПОВ1
// [FROM-LST boek1.lst:219] N_GEN 0266 КОМАНДА 00 023 0000  НЕД
// [boek1.be:195] если поднос опустел → ПОВ1
// [PROVENANCE] lst-code PROVED  OBJECT 0261556700230000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 015066 ---
// [FROM-LST boek1.lst:220] N_GEN 0267 КОМАНДА 00 040 0012  УИ    М12
// [FROM-LST boek1.lst:221] N_GEN 0268 КОМАНДА 12 010 0000  СЧ    ТУС-1(М12)
// [N2] R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:196] иначе найти следующего заказчика
// [boek1.be:197] М12 := новый заказчик
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001250102122
    emit_word(W_0054, f);
    // --- WORD 0055 @ 015067 ---
// [FROM-LST boek1.lst:222] N_GEN 0269 КОМАНДА 00 011 0000  И     ЕПОДКЛ
// [FROM-LST boek1.lst:223] N_GEN 0270 КОМАНДА 00 27 15006  ПЕ    ОБХОД
// [N2] L: +СОСТАВ/ЕПОДКЛ=000116 +extra 10000
// [boek1.be:198] проверить его статус
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011011602715006
    emit_word(W_0055, f);
    // --- WORD 0056 @ 015070 ---
// [FROM-LST boek1.lst:225] N_GEN 0272 КОМАНДА 12 23  0000  МОД   ТУС-1(М12)
// [FROM-LST boek1.lst:226] N_GEN 0273 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:200] если активен → ОБХОД (попробовать
// [boek1.be:201] для него найти лист)
// [boek1.be:202] не ДБУФ ли
// [PROVENANCE] lst-reloc TESTED  OBJECT 5230212200100000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 015071 ---
// [FROM-LST boek1.lst:227] N_GEN 0274 КОМАНДА 00 011 0132  И     Е25
// [FROM-LST boek1.lst:228] N_GEN 0275 КОМАНДА 00 27 15006  ПЕ    ОБХОД
// [PROVENANCE] lst-code PROVED  OBJECT 0011013202715006
    emit_word(W_0057, f);
    // --- WORD 0058 @ 015072 ---
// [FROM-LST boek1.lst:229] N_GEN 0276 КОМАНДА 00 30 15062  ПБ    ОТТБУФ
// [boek1.be:205] если ДБУФ → тоже попробовать
// [boek1.be:206] иначе отложить и его (ТБУФ)
// [boek1.be:208] ПЕРЕЙДЕМ К СЛЕДУЮЩЕМУ СЕГМЕНТУ
// [PROVENANCE] lst-code PROVED  OBJECT 0301506202200000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 015073 ---
// [FROM-LST boek1.lst:234] N_GEN 0280 КОМАНДА 03 010 0000  СЧ    ФИЛ(М3)
// [FROM-LST boek1.lst:235] N_GEN 0281 КОМАНДА 00 013 0000  СЛЦ   П37
// [N2] L: +КАЧКА/ФИЛ=072043 +extra 00000
// [N2] R: +ДИСП70/П37=000515 +extra 30000
// [boek1.be:209] смена сегмента в ТЗФСТР
// [boek1.be:210] загрузить указатель
// [PROVENANCE] lst-reloc TESTED  OBJECT 1510204300130515
    emit_word(W_0059, f);
    // --- WORD 0060 @ 015074 ---
// [FROM-LST boek1.lst:237] N_GEN 0283 КОМАНДА 03 000 0000  ЗП    ФИЛ(М3)
// [FROM-LST boek1.lst:238] N_GEN 0284 КОМАНДА 00 30 15040  ПБ    НАЙДИ
// [N2] L: +КАЧКА/ФИЛ=072043 +extra 00000
// [boek1.be:211] добавить 37 (перейти на
// [boek1.be:212] следующий сегмент)
// [boek1.be:213] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 1500204303015040
    emit_word(W_0060, f);
    // --- WORD 0061 @ 015075 ---
// [FROM-LST boek1.lst:241] N_GEN 0287 КОМАНДА 00 010 0156  СЧ    Е5
// [FROM-LST boek1.lst:242] N_GEN 0288 КОМАНДА 15 31  0000  ПВ    ЗАХЗАН(М15)
// [N2] R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// [boek1.be:214] продолжить поиск
// [boek1.be:216] проверка возможности откачки
// [boek1.be:217] загрузить бит E5 (семафор)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015667104623
    emit_word(W_0061, f);
    // --- WORD 0062 @ 015076 ---
// [FROM-LST boek1.lst:243] N_GEN 0289 КОМАНДА 00 24 02002  УИА   1026
// [FROM-LST boek1.lst:245] N_GEN 0291 КОМАНДА 11 010 0000  СЧ    ТОП(М11)
// [N2] R: +СОСТАВ/ТОП=002000 +extra 00000
// [boek1.be:218] занять семафор (ЗАХЗАН)
// [boek1.be:219] привилегированный режим (без
// [boek1.be:220] приписки и защиты?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200244102000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 015077 ---
// [FROM-LST boek1.lst:246] N_GEN 0292 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST boek1.lst:247] N_GEN 0293 КОМАНДА 00 000 0000  ЗП    R2
// [N2] R: +КАЧКА/R2=072035 +extra 00000
// [boek1.be:221] загрузить строку ТОП для листа
// [boek1.be:222] восстановить защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200301002035
    emit_word(W_0063, f);
    // --- WORD 0064 @ 015100 ---
// [FROM-LST boek1.lst:248] N_GEN 0294 КОМАНДА 00 011 0000  И     ЕОБМ
// [FROM-LST boek1.lst:249] N_GEN 0295 КОМАНДА 00 27 15145  ПЕ    НЕЛЬЗЯ
// [N2] L: +СОСТАВ/ЕОБМ=000140 +extra 10000
// [boek1.be:223] сохранить в R2 (данные о листе)
// [boek1.be:224] проверить бит "в обмене" (19)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011014002715145
    emit_word(W_0064, f);
    // --- WORD 0065 @ 015101 ---
// [FROM-LST boek1.lst:250] N_GEN 0296 КОМАНДА 00 010 0000  СЧ    R2
// [FROM-LST boek1.lst:251] N_GEN 0297 КОМАНДА 00 011 0000  И     ЕТРА
// [N2] L: +КАЧКА/R2=072035 +extra 00000
// [N2] R: +СОСТАВ/ЕТРА=000137 +extra 10000
// [boek1.be:225] если в обмене – нельзя откачать
// [boek1.be:226] загрузить ещё раз
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203500110137
    emit_word(W_0065, f);
    // --- WORD 0066 @ 015102 ---
// [FROM-LST boek1.lst:252] N_GEN 0298 КОМАНДА 00 000 0000  ЗП    РТР
// [FROM-LST boek1.lst:253] N_GEN 0299 КОМАНДА 00 010 0000  СЧ    R2
// [N2] L: +ДИСП70/РТР=003367 +extra 00000
// [N2] R: +КАЧКА/R2=072035 +extra 00000
// [boek1.be:227] проверить бит "тракт МБ" (20)
// [boek1.be:228] сохранить признак тракта
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000336701102035
    emit_word(W_0066, f);
    // --- WORD 0067 @ 015103 ---
// [FROM-LST boek1.lst:254] N_GEN 0300 КОМАНДА 00 036 0000  СДА   64+ТОПНЗ
// [FROM-LST boek1.lst:256] N_GEN 0302 КОМАНДА 00 011 0000  И     П77
// [N2] L: +literal 00100 +СОСТАВ/ТОПНЗ=000051 +extra 60000
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [boek1.be:229] загрузить строку ТОП
// [boek1.be:230] сдвинуть для выделения номера
// [boek1.be:231] задачи (поле владельца)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036015100110172
    emit_word(W_0067, f);
    // --- WORD 0068 @ 015104 ---
// [FROM-LST boek1.lst:257] N_GEN 0303 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:258] N_GEN 0304 КОМАНДА 00 26 15145  ПО    НЕЛЬЗЯ
// [boek1.be:232] оставить 6 бит
// [boek1.be:233] М16 := номер задачи-владельца
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602615145
    emit_word(W_0068, f);
    // --- WORD 0069 @ 015105 ---
// [FROM-LST boek1.lst:259] N_GEN 0305 КОМАНДА 16 010 0000  СЧ    ТУСП-1(М16)
// [FROM-LST boek1.lst:260] N_GEN 0306 КОМАНДА 00 040 0013  УИ    М13
// [N2] L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [boek1.be:234] нельзя
// [boek1.be:235] адрес ИПЗ задачи-владельца
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010222200400013
    emit_word(W_0069, f);
    // --- WORD 0070 @ 015106 ---
// [FROM-LST boek1.lst:261] N_GEN 0307 КОМАНДА 00 010 0000  СЧ    РТР
// [FROM-LST boek1.lst:262] N_GEN 0308 КОМАНДА 00 27 15133  ПЕ    НУЖНО
// [N2] L: +ДИСП70/РТР=003367 +extra 00000
// [boek1.be:236] М13 := адрес ИПЗ
// [boek1.be:237] тракт ли это
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010336702715133
    emit_word(W_0070, f);
    // --- WORD 0071 @ 015107 ---
// [FROM-LST boek1.lst:267] N_GEN 0313 КОМАНДА 10 34 15120  ПИО   МОЖНО1(М10)
// [FROM-LST boek1.lst:269] N_GEN 0315 КОМАНДА 00 010 0000  СЧ    ШКФОНЗ
// [N2] R: +КАЧКА/ШКФОНЗ=072073 +extra 00000
// [boek1.be:238] если тракт – можно откачать
// [boek1.be:240] ПРОВЕРЯЕМ ЛИСТ НА ПРИНАДЛЕЖНОСТЬ ЕГО К ЗАДАЧАМ,
// [boek1.be:241] КОТОРЫЕ НЕЖЕЛАТЕЛЬНО УКАЧИВАТЬ
// [boek1.be:243] если системный заказ (М10=0) →
// [boek1.be:244] можно откачать любой лист
// [PROVENANCE] lst-reloc TESTED  OBJECT 4341512001102073
    emit_word(W_0071, f);
    // --- WORD 0072 @ 015110 ---
// [FROM-LST boek1.lst:271] N_GEN 0317 КОМАНДА 16 011 0102  И     Е48-1(М16)
// [FROM-LST boek1.lst:273] N_GEN 0319 КОМАНДА 00 26 15116  ПО    МОЖНО
// [boek1.be:245] иначе загрузить шкалу фоновых
// [boek1.be:246] задач
// [boek1.be:247] является ли владелец
// [boek1.be:248] фоновой задачей
// [PROVENANCE] lst-code PROVED  OBJECT 7011010202615116
    emit_word(W_0072, f);
    // --- WORD 0073 @ 015111 ---
// [FROM-LST boek1.lst:276] N_GEN 0320 КОМАНДА 02 37 15037 ЦИКЛ ОСВЕ5(М2) БЫЛО
// ОСВЕ5 , ИНАЧЕ ОСВОБОДИТЬ СЕМАФОР
// [FROM-LST boek1.lst:280] N_GEN 0324 КОМАНДА 00 010 0000  СЧ    ПАМФИЛ
// [N2] R: +КАЧКА/ПАМФИЛ=072102 +extra 00000
// [boek1.be:249] если нет – можно откачать
// [boek1.be:250] иначе освободить семафор
// [boek1.be:251] и попробовать другую задачу
// [boek1.be:252] ТЕПЕРЬ ПО СВОИМ ЛИСТАМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 1371503701102102
    emit_word(W_0073, f);
    // --- WORD 0074 @ 015112 ---
// [FROM-LST boek1.lst:282] N_GEN 0326 КОМАНДА 00 26 15116  ПО    МОЖНО
// [FROM-LST boek1.lst:284] N_GEN 0328 КОМАНДА 03 000 0000  ЗП    ФИЛ(М3)
// [N2] R: +КАЧКА/ФИЛ=072043 +extra 00000
// [boek1.be:254] загрузить сохранённый начальный
// [boek1.be:255] указатель
// [boek1.be:256] если 0 – уже пробовали свои
// [boek1.be:257] листы? → можно откачать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261511615002043
    emit_word(W_0074, f);
    // --- WORD 0075 @ 015113 ---
// [FROM-LST boek1.lst:285] N_GEN 0329 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [FROM-LST boek1.lst:287] N_GEN 0331 КОМАНДА 00 000 0000  ЗП    ШКФОНЗ
// [N2] R: +КАЧКА/ШКФОНЗ=072073 +extra 00000
// [boek1.be:258] восстановить указатель
// [boek1.be:259] загрузить маску текущего
// [boek1.be:260] заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010010201002073
    emit_word(W_0075, f);
    // --- WORD 0076 @ 015114 ---
// [FROM-LST boek1.lst:289] N_GEN 0333 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:290] N_GEN 0334 КОМАНДА 00 000 0000  ЗП    ПАМФИЛ
// [N2] R: +КАЧКА/ПАМФИЛ=072102 +extra 00000
// [boek1.be:261] теперь шкала фоновых = только
// [boek1.be:262] он сам
// [boek1.be:263] очистить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000001002102
    emit_word(W_0076, f);
    // --- WORD 0077 @ 015115 ---
// [FROM-LST boek1.lst:292] N_GEN 0336 КОМАНДА 02 24 77737  УИА   -ЧСВОИХ(М2)
// [FROM-LST boek1.lst:294] N_GEN 0338 КОМАНДА 00 30 15037  ПБ    ОСВЕ5
// [boek1.be:264] сбросить памятку (признак
// [boek1.be:265] "свои листы")
// [boek1.be:266] М2 := -33 (ограничение по
// [boek1.be:267] числу своих задач)
// [PROVENANCE] lst-code PROVED  OBJECT 1247773703015037
    emit_word(W_0077, f);
    // --- WORD 0078 @ 015116 ---
// [FROM-LST boek1.lst:302] N_GEN 0346 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [FROM-LST boek1.lst:303] N_GEN 0347 КОМАНДА 00 015 0000  ИЛИ   ШКОТКЗ
// [N2] R: +КАЧКА/ШКОТКЗ=072056 +extra 50000
// [boek1.be:268] освободить семафор и
// [boek1.be:269] продолжить поиск
// [boek1.be:270] ОСВЕ5 НОП ,             ОСВОБОЖДЕНИЕ Е5 (ЗАНЯТО)
// [boek1.be:271] СЧ Е5
// [boek1.be:272] УИА НАЙДИ(М15)
// [boek1.be:273] ПБ ГАШЗАН
// [boek1.be:275] лист можно откачать
// [boek1.be:276] маска текущего заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010010201152056
    emit_word(W_0078, f);
    // --- WORD 0079 @ 015117 ---
// [FROM-LST boek1.lst:304] N_GEN 0348 КОМАНДА 00 000 0000  ЗП    ШКОТКЗ
// [N2] L: +КАЧКА/ШКОТКЗ=072056 +extra 00000
// [boek1.be:277] добавить в шкалу откачиваемых
// [boek1.be:278] что для него уже
// [boek1.be:279] пытаемся откачать)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100205602200000
    emit_word(W_0079, f);
    // === SECTION: МОЖНО1 ===
    // --- WORD 0080 @ 015120 ---
// [FROM-LST boek1.lst:308] N_GEN 0351 КОМАНДА 00 010 0000  МОЖНО1 СЧ    R2
// [FROM-LST boek1.lst:309] N_GEN 0352 КОМАНДА 00 036 0000  СДА   64+СДВМЛ
// [N2] L: +КАЧКА/R2=072035 +extra 00000
// [N2] R: +literal 00100 +СОСТАВ/СДВМЛ=000042 +extra 60000
// [boek1.be:281] загрузить данные листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203500360142
    emit_word(W_0080, f);
    // --- WORD 0081 @ 015121 ---
// [FROM-LST boek1.lst:311] N_GEN 0354 КОМАНДА 00 011 0000  И     П77
// [FROM-LST boek1.lst:312] N_GEN 0355 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [boek1.be:282] сдвинуть для выделения мат.
// [boek1.be:283] номера листа
// [boek1.be:284] оставить 7 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017200400016
    emit_word(W_0081, f);
    // --- WORD 0082 @ 015122 ---
// [FROM-LST boek1.lst:313] N_GEN 0356 КОМАНДА 00 012 0000  НТЖ   П77
// [FROM-LST boek1.lst:314] N_GEN 0357 КОМАНДА 00 040 0001  УИ    М1
// [N2] L: +ДИСП70/П77=000172 +extra 20000
// [boek1.be:285] М16 := мат. номер листа
// [boek1.be:286] инвертировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012017200400001
    emit_word(W_0082, f);
    // --- WORD 0083 @ 015123 ---
// [FROM-LST boek1.lst:315] N_GEN 0358 КОМАНДА 00 010 0000  СЧ    R2
// [FROM-LST boek1.lst:316] N_GEN 0359 КОМАНДА 00 011 0000  И     ЕОТКЛ
// [N2] L: +КАЧКА/R2=072035 +extra 00000
// [N2] R: +СОСТАВ/ЕОТКЛ=000112 +extra 10000
// [boek1.be:287] М1 := - (мат. номер + 1)
// [boek1.be:288] загрузить ещё раз
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203500110112
    emit_word(W_0083, f);
    // --- WORD 0084 @ 015124 ---
// [FROM-LST boek1.lst:317] N_GEN 0360 КОМАНДА 00 27 15133  ПЕ    НУЖНО
// [FROM-LST boek1.lst:318] N_GEN 0361 КОМАНДА 13 010 0040  СЧ    32(М13)
// [boek1.be:289] проверить бит "отключён" (41)
// [boek1.be:290] если отключён – можно откачать
// [PROVENANCE] lst-code PROVED  OBJECT 0271513354100040
    emit_word(W_0084, f);
    // --- WORD 0085 @ 015125 ---
// [FROM-LST boek1.lst:320] N_GEN 0363 КОМАНДА 13 015 0100  ИЛИ   ЛИСТМБ(М13)
// [FROM-LST boek1.lst:321] N_GEN 0364 КОМАНДА 01 011 0043  И     Е48-32(М1)
// [boek1.be:291] иначе проверить 32-е слово ИПЗ
// [boek1.be:292] (защита листов)
// [boek1.be:293] добавить 64-е слово (листы на МБ)
// [PROVENANCE] lst-code PROVED  OBJECT 5415010004110043
    emit_word(W_0085, f);
    // --- WORD 0086 @ 015126 ---
// [FROM-LST boek1.lst:322] N_GEN 0365 КОМАНДА 00 27 15145  ПЕ    НЕЛЬЗЯ
// [FROM-LST boek1.lst:343] N_GEN 0384 КОМАНДА 15 31 0000 ПВ МОЖНО7(М15) В МОТТ
// [N2] R: +МОТТ/МОЖНО7=077613 +extra 00000
// [boek1.be:294] проверить бит для данного листа
// [boek1.be:295] если лист в обмене или на МБ –
// [boek1.be:296] нельзя откачать
// [boek1.be:298] условная компиляция для К-71 СЧИ М16	!ШТАТНЫЙ РЕЖИМ
// [boek1.be:303] В КОНФИГУРАЦИИ К-71 ВЫЗЫВАЕТСЯ ВНЕШНЯЯ ПРОЦЕДУРА
// [boek1.be:304] "МОЖНО7" ИЗ МОДУЛЯ МОТТ.
// [boek1.be:305] ОНА ПРОВЕРЯЕТ ДОПОЛНИТЕЛЬНЫЕ УСЛОВИЯ ДЛЯ ОТКАЧКИ
// [boek1.be:306] ЛИСТА, СВЯЗАННЫЕ С ДИАЛОГОВЫМ КАНАЛОМ СВЯЗИ (ДКС).
// [boek1.be:307] ВХОД: М16 – МАТ. НОМЕР ОТКАЧИВАЕМОГО ЛИСТА
// [boek1.be:308] (ПОЛУЧЕН ИЗ R2 В "МОЖНО").
// [boek1.be:309] ВЫХОД: ПРИ УСПЕХЕ – ПРОДОЛЖЕНИЕ,
// [boek1.be:310] ПРИ НЕВОЗМОЖНОСТИ ОТКАЧКИ – ПЕРЕХОД К
// [boek1.be:311] "НЕЛЬЗЯ" ВНУТРИ БОЭК1 (МЕТКА "НЕЛЬЗ БОЭК1").
// [boek1.be:312] САМА ПРОЦЕДУРА РАСПОЛОЖЕНА В МОДУЛЕ МОТТ (МЕТКА
// [boek1.be:313] "МОЖНО7") И ИСПОЛЬЗУЕТ ТАБЛИЦУ "шзанл7" ДЛЯ
// [boek1.be:314] ОТСЛЕЖИВАНИЯ ПРИЁМА ДАННЫХ ЧЕРЕЗ АС ДКС.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271514567177613
    emit_word(W_0086, f);
    // --- WORD 0087 @ 015127 ---
// [FROM-LST boek1.lst:347] N_GEN 0388 КОМАНДА 00 036 0066  СДА   64-10
// [FROM-LST boek1.lst:349] N_GEN 0390 КОМАНДА 13 012 0003  НТЖ   3(М13)
// [boek1.be:318] точка возврата после проверок
// [boek1.be:319] (штатный режим и К-71)
// [boek1.be:320] сдвинуть R2 влево на 10 разрядов
// [boek1.be:321] (подготовка поля для сравнения с М33)
// [PROVENANCE] lst-code PROVED  OBJECT 0036006654120003
    emit_word(W_0087, f);
    // --- WORD 0088 @ 015130 ---
// [FROM-LST boek1.lst:350] N_GEN 0391 КОМАНДА 00 011 0000  И     Е15П11
// [FROM-LST boek1.lst:351] N_GEN 0392 КОМАНДА 00 27 15133 ПЕ НУЖНО М33 -> НЕ НА
// ЭТОТ ЛИСТ
// [N2] L: +ДИСП70/Е15П11=000464 +extra 10000
// [boek1.be:322] сравнить с 3-м словом ИПЗ (М33)
// [boek1.be:323] выделить разряды 15–11
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011046402715133
    emit_word(W_0088, f);
    // --- WORD 0089 @ 015131 ---
// [FROM-LST boek1.lst:356] N_GEN 0397 КОМАНДА 13 010 0005  СЧ    5(М13)
// [FROM-LST boek1.lst:357] N_GEN 0398 КОМАНДА 00 011 0000  И     П460
// [N2] R: +КАЧКА/П460=072033 +extra 10000
// [boek1.be:325] если М33 не соответствует ожидаемому
// [boek1.be:326] листу – можно откачивать (переход к
// [boek1.be:327] НУЖНО). Иначе задача ждёт именно этот
// [boek1.be:328] лист, и нужна дополнительная проверка.
// [boek1.be:329] загрузить 5-е слово ИПЗ (М27 и М21)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410000501112033
    emit_word(W_0089, f);
    // --- WORD 0090 @ 015132 ---
// [FROM-LST boek1.lst:358] N_GEN 0399 КОМАНДА 00 27 15145  ПЕ    НЕЛЬЗЯ
// [boek1.be:330] проверить маску состояния задачи
// [boek1.be:331] если состояние критическое (например,
// [boek1.be:332] задача заблокирована) – откачка невозможна,
// [boek1.be:333] переход к НЕЛЬЗЯ.
// [boek1.be:335] ПРОДОЛЖЕНИЕ БОЭК1: НАЧАЛО ПОДГОТОВКИ К ФИЗИЧЕСКОМУ ОБМЕНУ
// [boek1.be:336] (МЕТКА НУЖНО) И ДАЛЕЕ ПО КОДУ
// [PROVENANCE] lst-code PROVED  OBJECT 0271514502200000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 015133 ---
// [FROM-LST boek1.lst:367] N_GEN 0407 КОМАНДА 00 042 0011  СЧИ   М11
// [FROM-LST boek1.lst:368] N_GEN 0408 КОМАНДА 00 036 0000  СДА   64-СДФЛИ
// [N2] R: +literal 00100 -СОСТАВ/СДФЛИ=000044 +extra 60000
// [boek1.be:338] можно начинать откачку листа
// [boek1.be:339] загрузить номер физического листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001100360034
    emit_word(W_0091, f);
    // --- WORD 0092 @ 015134 ---
// [FROM-LST boek1.lst:369] N_GEN 0409 КОМАНДА 00 000 0000  ЗП    R5
// [FROM-LST boek1.lst:374] N_GEN 0414 КОМАНДА 00 23  0000  МОД   ГРАНЬБ
// [N2] L: +КАЧКА/R5=072036 +extra 00000
// [N2] R: +ДИСП70/ГРАНЬБ=003232 +extra 00000
// [boek1.be:340] сдвинуть для сохранения в R5
// [boek1.be:341] R5 := физический номер листа
// [boek1.be:342] СЧ Е1
// [boek1.be:343] ВЧ ГРАНЬБ
// [boek1.be:344] УИ М1
// [boek1.be:345] УИА (М17)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100203602303232
    emit_word(W_0092, f);
    // --- WORD 0093 @ 015135 ---
// [FROM-LST boek1.lst:375] N_GEN 0415 КОМАНДА 17 24 00000  УИА   (М17)
// [boek1.be:346] вычислить начальный индекс для
// [boek1.be:347] сканирования ШЗНМБО (барабанов)
// [PROVENANCE] lst-code PROVED  OBJECT 7640000002200000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 015136 ---
// [FROM-LST boek1.lst:378] N_GEN 0417 КОМАНДА 17 25 77777  СЛИА  -1(М17)
// [FROM-LST boek1.lst:379] N_GEN 0418 КОМАНДА 17 010 0000  СЧ    ШЗНМБО(М17)
// [N2] R: +ДИСП70/ШЗНМБО=001050 +extra 00000
// [boek1.be:349] уменьшить индекс
// [PROVENANCE] lst-reloc TESTED  OBJECT 7657777774101050
    emit_word(W_0094, f);
    // --- WORD 0095 @ 015137 ---
// [FROM-LST boek1.lst:380] N_GEN 0419 КОМАНДА 00 011 0000  И     Е48П17
// [FROM-LST boek1.lst:381] N_GEN 0420 КОМАНДА 00 27 15175  ПЕ    А3
// [N2] L: +КАЧКА/Е48П17=072050 +extra 10000
// [boek1.be:350] загрузить слово занятости трактов МБ
// [boek1.be:351] есть ли свободные тракты
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111205002715175
    emit_word(W_0095, f);
    // --- WORD 0096 @ 015140 ---
// [FROM-LST boek1.lst:383] N_GEN 0422 КОМАНДА 17 35 15136  ПИНО  ПОИСКТ(М17)
// [FROM-LST boek1.lst:386] N_GEN 0425 КОМАНДА 00 010 0156  СЧ    Е5
// [boek1.be:352] если есть – переход к А3 (оформление
// [boek1.be:353] тракта)
// [boek1.be:354] если не последний индекс – продолжить
// [boek1.be:355] СЛИА 1(М17)
// [boek1.be:356] ЦИКЛ ПОИСКТ(М1)
// [PROVENANCE] lst-code PROVED  OBJECT 7751513600100156
    emit_word(W_0096, f);
    // === SECTION: УИА БУ ===
    // --- WORD 0097 @ 015141 ---
// [FROM-LST boek1.lst:388] N_GEN 0427 КОМАНДА 15 24 15153 УИА БУД(М15) СВС:
// НЕЛЬЗЯ+5 , ПОДГОТОВИТЬ ВОЗВРАТ С ОСВОБОЖДЕНИЕ
// [FROM-LST boek1.lst:389] N_GEN 0428 КОМАНДА 00 30  0000  ПБ    ГАШЗАН
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [boek1.be:357] нет свободных трактов: загрузить бит
// [boek1.be:358] семафора Е5
// [boek1.be:359] подготовить возврат с освобождением
// [PROVENANCE] lst-reloc TESTED  OBJECT 6641515303004607
    emit_word(W_0097, f);
    // === SECTION: ВЫЗИС ===
    // --- WORD 0098 @ 015142 ---
// [FROM-LST boek1.lst:399] N_GEN 0438 КОМАНДА 00 015 0000  ВЫЗИС  ИЛИ   ШКИВ
// [FROM-LST boek1.lst:400] N_GEN 0439 КОМАНДА 00 000 0000  ЗП    ШКИВ
// [N2] L: +ДИСП70/ШКИВ=002077 +extra 50000
// [N2] R: +ДИСП70/ШКИВ=002077 +extra 00000
// [boek1.be:360] освободить семафор и выйти
// [boek1.be:361] УИА 1(М1)         ВЫЗВАТЬ УКАЧКУ
// [boek1.be:362] ПБ БУД
// [boek1.be:364] ВЫЗИС – ВЫЗОВ СИСТЕМНОГО ПЛАНИРОВЩИКА ДЛЯ
// [boek1.be:365] ПРОДОЛЖЕНИЯ КАЧКИ, КОГДА ВСЕ ЗАКАЗЫ ОБРАБОТАНЫ
// [boek1.be:366] ИЛИ ТРЕБУЕТСЯ АКТИВАЦИЯ ВИСП.
// [boek1.be:367] ВХОД: М17 – АДРЕС ВОЗВРАТА (ЕСЛИ ВИСП ЗАНЯТ).
// [boek1.be:368] ИСПОЛЬЗУЕТ: ШКИВ, ВИГ11, БПУ, ВИСП15.
// [boek1.be:370] установить биты запроса в ШКИВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015207700002077
    emit_word(W_0098, f);
    // --- WORD 0099 @ 015143 ---
// [FROM-LST boek1.lst:401] N_GEN 0440 КОМАНДА 00 010 0000  СЧ    ВИГ11
// [FROM-LST boek1.lst:402] N_GEN 0441 КОМАНДА 17 27 00000  ПЕ    (М17)
// [N2] L: +ДИСП70/ВИГ11=003305 +extra 00000
// [boek1.be:371] обновить шкалу инициатив
// [boek1.be:372] занят ли ВИСП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010330576700000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 015144 ---
// [FROM-LST boek1.lst:403] N_GEN 0442 КОМАНДА 16 24  0000  УИА   БПУ(М16)
// [FROM-LST boek1.lst:407] N_GEN 0444 КОМАНДА 00 30  0000  ПБ    ВИСП15
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [N2] R: +ДИСП70/ВИСП15=003643 +extra 00000
// [boek1.be:373] если занят → вернуться по М17
// [boek1.be:374] иначе адрес возврата = БПУ (полное
// [boek1.be:375] упрятывание задачи)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240420103003643
    emit_word(W_0100, f);
    // --- WORD 0101 @ 015145 ---
// [FROM-LST boek1.lst:420] N_GEN 0457 КОМАНДА 00 010 0156  СЧ    Е5
// [FROM-LST boek1.lst:421] N_GEN 0458 КОМАНДА 15 31  0000  ПВ    ГАШЗАН(М15)
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [boek1.be:376] активировать ВИСП (процедура ВИСП15
// [boek1.be:377] в ДИСП70)
// [boek1.be:379] НЕЛЬЗЯ – НЕВОЗМОЖНО ОТКАЧАТЬ ВЫБРАННЫЙ ЛИСТ/ТРАКТ.
// [boek1.be:380] ОСВОБОЖДАЕТ СЕМАФОР Е5, ПРОВЕРЯЕТ ТИП ЗАКАЗА
// [boek1.be:381] И ЛИБО ПРОДОЛЖАЕТ ПОИСК (НАЙДИ), ЛИБО, ЕСЛИ
// [boek1.be:382] ИСЧЕРПАНЫ ПОПЫТКИ, ВОЗВРАЩАЕТСЯ К ОСНОВНОМУ
// [boek1.be:383] ЦИКЛУ КАЧКИ (К1). ПРИ НЕОБХОДИМОСТИ ВЫЗЫВАЕТ
// [boek1.be:384] УКАЧКУ ДЛЯ ОТЛОЖЕННОЙ ОБРАБОТКИ.
// [boek1.be:385] ВХОД: М14 – ТИП ЗАКАЗА (0 – СИСТЕМНЫЙ, ≠0 – ПОЛЬЗ.),
// [boek1.be:386] М12 – НОМЕР ЗАКАЗЧИКА (ЗАДАЧИ).
// [boek1.be:388] нельзя откачать лист или тракт
// [boek1.be:389] загрузить бит Е5 (семафор "ЗАНЯТО")
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0101, f);
    // --- WORD 0102 @ 015146 ---
// [FROM-LST boek1.lst:422] N_GEN 0459 КОМАНДА 14 35 15040  ПИНО  НАЙДИ(М14)
// [FROM-LST boek1.lst:424] N_GEN 0461 КОМАНДА 00 010 0000  СЧ    СЧЕ
// [N2] R: +КИТ/СЧЕ=072351 +extra 00000
// [boek1.be:390] освободить семафор (ГАШЗАН в ДИСП70)
// [boek1.be:391] если М14≠0 (пользовательский заказ) →
// [boek1.be:392] продолжить поиск (НАЙДИ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6351504001102351
    emit_word(W_0102, f);
    // --- WORD 0103 @ 015147 ---
// [FROM-LST boek1.lst:426] N_GEN 0463 КОМАНДА 00 013 0111  СЛЦ   Е42
// [FROM-LST boek1.lst:427] N_GEN 0464 КОМАНДА 00 000 0000  ЗП    СЧЕ
// [N2] R: +КИТ/СЧЕ=072351 +extra 00000
// [boek1.be:393] иначе системный заказ: загрузить
// [boek1.be:394] счётчик попыток
// [boek1.be:395] добавить интервал Е42
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013011101002351
    emit_word(W_0103, f);
    // --- WORD 0104 @ 015150 ---
// [FROM-LST boek1.lst:428] N_GEN 0465 КОМАНДА 00 27 15040  ПЕ    НАЙДИ
// [FROM-LST boek1.lst:432] N_GEN 0469 КОМАНДА 00 010 0000  СЧ    0
// [boek1.be:396] обновить счётчик
// [boek1.be:397] если счётчик не исчерпан → к НАЙДИ
// [boek1.be:398] СЧ ОТВКАЧ                , (закомментировано) проверить
// [boek1.be:399] И Е48-1(М12)              , ответ на откачку
// [boek1.be:400] ПЕ ЗОТВ
// [PROVENANCE] lst-code PROVED  OBJECT 0271504000100000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 015151 ---
// [FROM-LST boek1.lst:433] N_GEN 0470 КОМАНДА 00 000 0000  ЗП    СЧЕ
// [FROM-LST boek1.lst:434] N_GEN 0471 КОМАНДА 00 010 0000  СЧ    ЗАК
// [N2] L: +КИТ/СЧЕ=072351 +extra 00000
// [N2] R: +КИТ/ЗАК=072352 +extra 00000
// [boek1.be:401] иначе исчерпан лимит попыток:
// [boek1.be:402] сбросить счётчик
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100235101102352
    emit_word(W_0105, f);
    // --- WORD 0106 @ 015152 ---
// [FROM-LST boek1.lst:435] N_GEN 0472 КОМАНДА 12 012 0102  НТЖ   Е48-1(М12)
// [FROM-LST boek1.lst:437] N_GEN 0474 КОМАНДА 00 27 15004  ПЕ    К1
// [boek1.be:403] загрузить шкалу заказов (ЗАК)
// [boek1.be:404] сбросить бит текущего заказа
// [boek1.be:405] УИА 0(М1)         УКАЧКУ НЕ ВЫЗЫВАТЬ , (закомментировано)
// [PROVENANCE] lst-code PROVED  OBJECT 5012010202715004
    emit_word(W_0106, f);
    // === SECTION: БУД ===
    // --- WORD 0107 @ 015153 ---
// [FROM-LST boek1.lst:447] N_GEN 0484 КОМАНДА 10 35 15161 БУД ПИНО БУД1(М10)
// [FROM-LST boek1.lst:448] N_GEN 0485 КОМАНДА 00 010 0000  СЧ    ОТВКАЧ
// [N2] R: +ДИСП70/ОТВКАЧ=003412 +extra 00000
// [boek1.be:406] если ещё есть заказы → к К1
// [boek1.be:407] (основной цикл обработки), иначе
// [boek1.be:408] все заказы просмотрены – качка
// [boek1.be:409] завершается.
// [boek1.be:411] БУД – ПРОВЕРКА НАЛИЧИЯ ОТВЕТА НА ОТКАЧКУ
// [boek1.be:412] (ДЛЯ СИСТЕМНЫХ ЗАКАЗОВ). ЕСЛИ ОТВЕТ ЕСТЬ –
// [boek1.be:413] ЗАВЕРШИТЬ ЗАКАЗ, ИНАЧЕ ПЕРЕЙТИ К ОТЛОЖЕННОЙ
// [boek1.be:414] ОБРАБОТКЕ (БУД1).
// [boek1.be:416] если М10≠0 (пользовательский) → БУД1
// [PROVENANCE] lst-reloc TESTED  OBJECT 4351516100103412
    emit_word(W_0107, f);
    // --- WORD 0108 @ 015154 ---
// [FROM-LST boek1.lst:450] N_GEN 0487 КОМАНДА 12 011 0102  И     Е48-1(М12)
// [FROM-LST boek1.lst:451] N_GEN 0488 КОМАНДА 00 26 15161  ПО    БУД1
// [boek1.be:417] иначе системный: загрузить шкалу
// [boek1.be:418] ответов на откачку
// [boek1.be:419] бит текущей задачи
// [PROVENANCE] lst-code PROVED  OBJECT 5011010202615161
    emit_word(W_0108, f);
    // === SECTION: А15155 ===
    // --- WORD 0109 @ 015155 ---
// [FROM-LST boek1.lst:452] N_GEN 0489 КОМАНДА 06 23 0000 А15155 МОД ТУС-1(М6)
// [FROM-LST boek1.lst:453] N_GEN 0490 КОМАНДА 15 24 00000  УИА   (М15)
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:420] если ответа нет → БУД1
// [boek1.be:421] получить адрес ИПЗ заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 3230212266400000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 015156 ---
// [FROM-LST boek1.lst:454] N_GEN 0491 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:455] N_GEN 0492 КОМАНДА 15 000 0000  ЗП    (М15)   ОТВЕТ
// [boek1.be:422] М15 := адрес ИПЗ
// [boek1.be:423] очистить СМ
// [PROVENANCE] lst-code PROVED  OBJECT 0010000064000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 015157 ---
// [FROM-LST boek1.lst:456] N_GEN 0493 КОМАНДА 15 010 0011  СЧ    9(М15)
// [FROM-LST boek1.lst:458] N_GEN 0495 КОМАНДА 15 000 0003  ЗП    3(М15)
// [boek1.be:424] записать 0 в 0-е слово ИПЗ (ответ)
// [boek1.be:425] загрузить 9-е слово ИПЗ (сохранённый
// [boek1.be:426] М15)
// [PROVENANCE] lst-code PROVED  OBJECT 6410001164000003
    emit_word(W_0111, f);
    // --- WORD 0112 @ 015160 ---
// [FROM-LST boek1.lst:461] N_GEN 0498 КОМАНДА 00 30 15552  ПБ    ДАЛИ
// [boek1.be:427] сохранить в 3-м слове (М33) для
// [boek1.be:428] возврата в задачу
// [boek1.be:429] метка для продолжения
// [boek1.be:430] переход к ДАЛИ (завершение заказа)
// [boek1.be:432] БУД1 – ОТЛОЖЕННАЯ ОБРАБОТКА ЗАКАЗА НА ОТКАЧКУ.
// [boek1.be:433] ЕСЛИ НЕЛЬЗЯ ОТЛОЖИТЬ – ВОЗВРАЩАЕМСЯ К ПОИСКУ
// [boek1.be:434] (КАЧК), ИНАЧЕ УСТАНАВЛИВАЕМ ТАЙМЕР, БЛОКИРУЕМ
// [boek1.be:435] КАЧКУ И АКТИВИРУЕМ ВИСП ИЛИ УПРЯТЫВАЕМ ЗАДАЧУ.
// [PROVENANCE] lst-code PROVED  OBJECT 0301555202200000
    emit_word(W_0112, f);
    // === SECTION: БУД1 ===
    // --- WORD 0113 @ 015161 ---
// [FROM-LST boek1.lst:471] N_GEN 0505 КОМАНДА 07 24 00000  БУД1   УИА   (М7)
// [FROM-LST boek1.lst:472] N_GEN 0506 КОМАНДА 12 31 15573  ПВ    ВБФ(М12)
// [boek1.be:437] М7 := 0 (сброс базы для ВБФ)
// [PROVENANCE] lst-code PROVED  OBJECT 3640000053115573
    emit_word(W_0113, f);
    // --- WORD 0114 @ 015162 ---
// [FROM-LST boek1.lst:474] N_GEN 0508 КОМАНДА 07 35 15000  ПИНО  КАЧК(М7)
// [FROM-LST boek1.lst:476] N_GEN 0510 КОМАНДА 00 010 0156  СЧ    Е5
// [boek1.be:438] вызов ВБФ – проверка возможности
// [boek1.be:439] отложить заказ (ВБФ в БОЭК1)
// [boek1.be:440] если нельзя отложить → вернуться в
// [boek1.be:441] начало КАЧК (поиск другого заказа)
// [PROVENANCE] lst-code PROVED  OBJECT 3751500000100156
    emit_word(W_0114, f);
    // --- WORD 0115 @ 015163 ---
// [FROM-LST boek1.lst:478] N_GEN 0511 КОМАНДА 15 31  0000  ПВ    ТАЙМЕР(М15)
// [N2] R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104107
    emit_word(W_0115, f);
    // --- WORD 0116 @ 015164 ---
// [FROM-LST boek1.lst:480] N_GEN 0513 КОМАНДА 17 24  0000  УИА   ТБ13(М17)
// [FROM-LST boek1.lst:481] N_GEN 0514 КОМАНДА 16 24 15000  УИА   КАЧК(М16)
// [N2] L: +ДИСП70/ТБ13=004541 +extra 00000
// [boek1.be:442] иначе загрузить семафор Е5
// [boek1.be:443] установить таймер для повтора
// [boek1.be:444] (ТАЙМЕР в ДИСП70)
// [boek1.be:445] М17 := адрес ТБ13 (упрятывание задачи)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640454172415000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 015165 ---
// [FROM-LST boek1.lst:482] N_GEN 0515 КОМАНДА 00 010 0162  СЧ    Е1
// [FROM-LST boek1.lst:483] N_GEN 0516 КОМАНДА 00 24 02003  УИА   1027
// [boek1.be:446] М16 := адрес возврата (начало КАЧК)
// [boek1.be:447] загрузить 1
// [PROVENANCE] lst-code PROVED  OBJECT 0010016202402003
    emit_word(W_0117, f);
    // --- WORD 0118 @ 015166 ---
// [FROM-LST boek1.lst:484] N_GEN 0517 КОМАНДА 00 015 0000  ИЛИ   УКАЧАЙ
// [FROM-LST boek1.lst:486] N_GEN 0519 КОМАНДА 00 000 0000  ЗП    УКАЧАЙ
// [N2] L: +ДИСП70/УКАЧАЙ=001026 +extra 50000
// [N2] R: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// [boek1.be:448] блокировка прерываний
// [boek1.be:449] установить бит в шкале УКАЧАЙ
// [boek1.be:450] (запрос на качку)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015102600001026
    emit_word(W_0118, f);
    // --- WORD 0119 @ 015167 ---
// [FROM-LST boek1.lst:487] N_GEN 0520 КОМАНДА 00 010 0000  СЧ    УКА
// [FROM-LST boek1.lst:488] N_GEN 0521 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// [N2] L: +ДИСП70/УКА=000103 +extra 00000
// [N2] R: +ДИСП70/ШКИВ=002077 +extra 50000
// [boek1.be:451] сохранить
// [boek1.be:452] загрузить бит УКА (E48)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010010300152077
    emit_word(W_0119, f);
    // --- WORD 0120 @ 015170 ---
// [FROM-LST boek1.lst:489] N_GEN 0522 КОМАНДА 00 000 0000  ЗП    ШКИВ
// [FROM-LST boek1.lst:490] N_GEN 0523 КОМАНДА 00 010 0000  СЧ    МШГ
// [N2] L: +ДИСП70/ШКИВ=002077 +extra 00000
// [N2] R: +ДИСП70/МШГ=001454 +extra 00000
// [boek1.be:453] добавить в шкалу инициатив
// [boek1.be:454] активировать обработку
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000207700101454
    emit_word(W_0120, f);
    // --- WORD 0121 @ 015171 ---
// [FROM-LST boek1.lst:491] N_GEN 0524 КОМАНДА 00 015 0117  ИЛИ   Е36
// [FROM-LST boek1.lst:492] N_GEN 0525 КОМАНДА 00 012 0117  НТЖ   Е36
// [boek1.be:455] загрузить маску системной готовности
// [boek1.be:456] добавить бит Е36
// [PROVENANCE] lst-code PROVED  OBJECT 0015011700120117
    emit_word(W_0121, f);
    // --- WORD 0122 @ 015172 ---
// [FROM-LST boek1.lst:494] N_GEN 0527 КОМАНДА 00 000 0000  ЗП    МШГ
// [FROM-LST boek1.lst:495] N_GEN 0528 КОМАНДА 00 010 0000  СЧ    ВИГ11
// [N2] L: +ДИСП70/МШГ=001454 +extra 00000
// [N2] R: +ДИСП70/ВИГ11=003305 +extra 00000
// [boek1.be:457] сбросить его (запретить повторный
// [boek1.be:458] вход)
// [boek1.be:459] обновить маску
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000145400103305
    emit_word(W_0122, f);
    // --- WORD 0123 @ 015173 ---
// [FROM-LST boek1.lst:496] N_GEN 0529 КОМАНДА 17 27 00000 ПЕ (М17) ВИСП ЗАНЯТ
// [FROM-LST boek1.lst:497] N_GEN 0530 КОМАНДА 16 31  0000  ПВ    ВИСП15(М16)
// [N2] R: +ДИСП70/ВИСП15=003643 +extra 00000
// [boek1.be:460] занят ли ВИСП
// [boek1.be:461] если занят → к ТБ13 (упрятать задачу)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7670000073103643
    emit_word(W_0123, f);
    // --- WORD 0124 @ 015174 ---
// [FROM-LST boek1.lst:499] N_GEN 0532 КОМАНДА 16 24 15000 УИА БОЭК1(М16) ,
// АДРЕС ВОЗВРАТА В БОЭК1
// [FROM-LST boek1.lst:500] N_GEN 0533 КОМАНДА 00 30  0000  ПБ    ТБ13
// [N2] R: +ДИСП70/ТБ13=004541 +extra 00000
// [boek1.be:462] иначе активировать ВИСП (ВИСП15 в
// [boek1.be:463] ДИСП70)
// [boek1.be:464] адрес возврата в БОЭК1
// [PROVENANCE] lst-reloc TESTED  OBJECT 7241500003004541
    emit_word(W_0124, f);
    // --- WORD 0125 @ 015175 ---
// [FROM-LST boek1.lst:504] N_GEN 0536 КОМАНДА 07 31 16014  ПВ    ОФТО3(М7)
// [boek1.be:465] перейти к упрятыванию задачи (ТБ13 в
// [boek1.be:466] ДИСП70)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000037116014
    emit_word(W_0125, f);
    // --- WORD 0126 @ 015176 ---
// [FROM-LST boek1.lst:508] N_GEN 0540 КОМАНДА 00 015 0000  ИЛИ   КДД
// [FROM-LST boek1.lst:509] N_GEN 0541 КОМАНДА 00 012 0000  НТЖ   КДД
// [N2] L: +ДИСП70/КДД=003363 +extra 50000
// [N2] R: +ДИСП70/КДД=003363 +extra 20000
// [boek1.be:467] найден свободный тракт МБ
// [boek1.be:468] вызов ОФТО3 – оформление тракта МБ
// [boek1.be:469] ОФТО3 (в этом же модуле) находит номер тракта (М3),
// [boek1.be:470] номер МБ (М1) и строку ТБД (М4), подготавливая
// [boek1.be:471] структуру для последующей записи в ТБД.
// [boek1.be:472] добавить маску КДД (разряды 1–16)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015336300123363
    emit_word(W_0126, f);
    // --- WORD 0127 @ 015177 ---
// [FROM-LST boek1.lst:510] N_GEN 0542 КОМАНДА 00 000 0000 ЗП СМ СВС: ТБД(М4)
// [FROM-LST boek1.lst:511] N_GEN 0543 КОМАНДА 00 010 0000  СЧ    R2
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +КАЧКА/R2=072035 +extra 00000
// [boek1.be:473] сбросить её – очистить младшие 16 бит
// [boek1.be:474] сохранить в СМ или сразу в ТБД(М4)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221301102035
    emit_word(W_0127, f);
    // --- WORD 0128 @ 015200 ---
// [FROM-LST boek1.lst:512] N_GEN 0544 КОМАНДА 00 011 0000  И     Е48П17
// [FROM-LST boek1.lst:513] N_GEN 0545 КОМАНДА 00 015 0000 ИЛИ СМ СВС: ТБД(М4)
// [N2] L: +КАЧКА/Е48П17=072050 +extra 10000
// [N2] R: +ДИСП70/СМ=002213 +extra 50000
// [boek1.be:475] загрузить содержимое строки ТОП (R2)
// [boek1.be:476] выделить разряды 48–17 (номер задачи)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111205000152213
    emit_word(W_0128, f);
    // --- WORD 0129 @ 015201 ---
// [FROM-LST boek1.lst:514] N_GEN 0546 КОМАНДА -  ПРЕ   1026
// [FROM-LST boek1.lst:515] N_GEN 0548 КОМАНДА 04 000 0000  ЗП    ТБД(М4)
// [N2] R: +СОСТАВ/ТБД=004000 +extra 00000
// [boek1.be:477] добавить запись о тракте
// [boek1.be:478] переключение защиты для записи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200220004000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 015202 ---
// [FROM-LST boek1.lst:516] N_GEN 0549 КОМАНДА -  ПРЕ   1027
// [FROM-LST boek1.lst:517] N_GEN 0551 КОМАНДА 01 010 0000  СЧ    ШЗНМБО-8(М1)
// [N2] R: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// [boek1.be:479] записать в таблицу базы данных тракта
// [boek1.be:480] восстановление защиты
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200304101040
    emit_word(W_0130, f);
    // --- WORD 0131 @ 015203 ---
// [FROM-LST boek1.lst:518] N_GEN 0552 КОМАНДА 03 012 0103  НТЖ   Е48(М3)
// [FROM-LST boek1.lst:519] N_GEN 0553 КОМАНДА 01 000 0000 ЗП ШЗНМБО-8(М1)
// ЗАНЯЛИ ТРАКТ , СОХРАНИТЬ (ЗАНЯТЬ ТРА Т)
// [N2] R: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// [boek1.be:481] загрузить шкалу занятости трактов МБ
// [boek1.be:482] сбросить бит занятости тракта М3
// [PROVENANCE] lst-reloc TESTED  OBJECT 1412010304001040
    emit_word(W_0131, f);
    // --- WORD 0132 @ 015204 ---
// [FROM-LST boek1.lst:520] N_GEN 0554 КОМАНДА 00 010 0000  СЧ    ТМБ
// [FROM-LST boek1.lst:521] N_GEN 0555 КОМАНДА 00 005 0162  ВЧ    Е1
// [N2] L: +ДИСП70/ТМБ=001130 +extra 00000
// [boek1.be:483] сохранить (занять тракт)
// [boek1.be:484] увеличить счётчик занятых трактов МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010113000050162
    emit_word(W_0132, f);
    // --- WORD 0133 @ 015205 ---
// [FROM-LST boek1.lst:523] N_GEN 0557 КОМАНДА 00 000 0000  ЗП    ТМБ
// [FROM-LST boek1.lst:524] N_GEN 0558 КОМАНДА 00 010 0000  СЧ    Е41П1
// [N2] L: +ДИСП70/ТМБ=001130 +extra 00000
// [N2] R: +ДИСП70/Е41П1=003030 +extra 00000
// [boek1.be:485] т.к.
// [boek1.be:486] заняли ещё один)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000113000103030
    emit_word(W_0133, f);
    // --- WORD 0134 @ 015206 ---
// [FROM-LST boek1.lst:525] N_GEN 0559 КОМАНДА 00 24 02002  УИА   1026
// [FROM-LST boek1.lst:526] N_GEN 0560 КОМАНДА 11 011 0000  И     ТОП(М11)
// [N2] R: +СОСТАВ/ТОП=002000 +extra 10000
// [boek1.be:488] маска для очистки номера задачи (41–1)
// [boek1.be:489] переключение защиты
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200244112000
    emit_word(W_0134, f);
    // === SECTION: ЗП ТОП ===
    // --- WORD 0135 @ 015207 ---
// [FROM-LST boek1.lst:527] N_GEN 0561 КОМАНДА 11 000 0000 ЗП ТОП(М11) УБРАЛИ
// НОМЕР ЗАДАЧИ , ТЕПЕРЬ ЛИСТ СВОБОДЕН СВ БО
// [FROM-LST boek1.lst:528] N_GEN 0562 КОМАНДА 00 24 02003  УИА   1027
// [N2] L: +СОСТАВ/ТОП=002000 +extra 00000
// [boek1.be:490] очистить номер задачи в строке ТОП
// [boek1.be:491] теперь лист свободен
// [PROVENANCE] lst-reloc TESTED  OBJECT 4400200002402003
    emit_word(W_0135, f);
    // --- WORD 0136 @ 015210 ---
// [FROM-LST boek1.lst:529] N_GEN 0563 КОМАНДА 00 000 0000 ЗП ОЧЕНЬ ОЧЕНЬ :=
// СОДЕР.СТРОКИ ТОП (КОТРОЛЬ)
// [FROM-LST boek1.lst:530] N_GEN 0564 КОМАНДА 17 31 15712  ПВ    ФОРНУ(М17)
// [N2] L: +КАЧКА/ОЧЕНЬ=072071 +extra 00000
// [boek1.be:492] восстановление защиты
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100207177115712
    emit_word(W_0136, f);
    // --- WORD 0137 @ 015211 ---
// [FROM-LST boek1.lst:533] N_GEN 0567 КОМАНДА 00 010 0000  СЧ    РТР
// [FROM-LST boek1.lst:536] N_GEN 0568 КОМАНДА 00 26 15237  ПО    ОТКАЧЛ
// [N2] L: +ДИСП70/РТР=003367 +extra 00000
// [boek1.be:494] вызов ФОРНУ – формирование КУС обмена с МБ
// [boek1.be:495] ФОРНУ (в БОЭК1) формирует КУС на основе номера МБ,
// [boek1.be:496] тракта и листа. Результат помещается в R.
// [boek1.be:497] проверка признака тракта
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010336702615237
    emit_word(W_0137, f);
    // --- WORD 0138 @ 015212 ---
// [FROM-LST boek1.lst:539] N_GEN 0571 КОМАНДА 11 044 0017  УИИ   М17(М11)
// [FROM-LST boek1.lst:540] N_GEN 0572 КОМАНДА 17+25 00001  СЛИА  ТОП-ТБД+1(М17)
// [N2] R: +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
// [boek1.be:498] иначе тракт
// [boek1.be:500] ОТКАЧИВАЕМ ТРАКТ
// [boek1.be:501] М17 := номер физического листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4444001776576001
    emit_word(W_0138, f);
    // --- WORD 0139 @ 015213 ---
// [FROM-LST boek1.lst:541] N_GEN 0573 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST boek1.lst:542] N_GEN 0574 КОМАНДА 00 000 0000 ЗП R2 R2 := N СТРОКИ
// ТОП , СОХРАНИТЬ В R2
// [N2] R: +КАЧКА/R2=072035 +extra 00000
// [boek1.be:502] вычислить индекс строки ТОП для ТБД
// [boek1.be:503] загрузить индекс
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001701002035
    emit_word(W_0139, f);
    // --- WORD 0140 @ 015214 ---
// [FROM-LST boek1.lst:543] N_GEN 0575 КОМАНДА 13 010 0051  СЧ    ШЗНМБ(М13)
// [FROM-LST boek1.lst:544] N_GEN 0576 КОМАНДА 00 036 0000  СДА   64+ССТБД
// [N2] R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// [boek1.be:504] сохранить в R2
// [boek1.be:505] загрузить шкалу трактов задачи (из ИПЗ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410005100360120
    emit_word(W_0140, f);
    // --- WORD 0141 @ 015215 ---
// [FROM-LST boek1.lst:545] N_GEN 0577 КОМАНДА 05 24 00000  УИА   (М5)
// [boek1.be:506] выделить поле ссылки на ТБД
// [boek1.be:507] обнулить М5 (индекс предыдущего кванта)
// [PROVENANCE] lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0141, f);
    // === SECTION: ПРЕД ===
    // --- WORD 0142 @ 015216 ---
// [FROM-LST boek1.lst:547] N_GEN 0578 КОМАНДА 00 011 0000  ПРЕД   И     П77777
// [FROM-LST boek1.lst:548] N_GEN 0579 КОМАНДА 00 26 16403 ПО СТ414 ИСПОРЧЕНА
// ИНФОР. О ТРАКТАХ ЗАДАЧИ
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [boek1.be:508] есть ли цепочка
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016602616403
    emit_word(W_0142, f);
    // --- WORD 0143 @ 015217 ---
// [FROM-LST boek1.lst:549] N_GEN 0580 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:550] N_GEN 0581 КОМАНДА 00 012 0000  НТЖ   R2
// [N2] R: +КАЧКА/R2=072035 +extra 20000
// [boek1.be:510] М1 := номер первого кванта ТБД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000101122035
    emit_word(W_0143, f);
    // --- WORD 0144 @ 015220 ---
// [FROM-LST boek1.lst:551] N_GEN 0582 КОМАНДА 00 26 15223  ПО    НАШИЛ
// [FROM-LST boek1.lst:552] N_GEN 0583 КОМАНДА 00 24 00002  УИА   2
// [boek1.be:511] сравнить с текущим
// [boek1.be:512] если совпадает – нашли
// [PROVENANCE] lst-code PROVED  OBJECT 0261522302400002
    emit_word(W_0144, f);
    // --- WORD 0145 @ 015221 ---
// [FROM-LST boek1.lst:553] N_GEN 0584 КОМАНДА 01 010 0000  СЧ    ТБД-1(М1)
// [FROM-LST boek1.lst:554] N_GEN 0585 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [boek1.be:513] иначе перейти к следующему кванту
// [boek1.be:514] загрузить ссылку на следующий квант
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410377702400003
    emit_word(W_0145, f);
    // --- WORD 0146 @ 015222 ---
// [FROM-LST boek1.lst:555] N_GEN 0586 КОМАНДА 01 044 0005  УИИ   М5(М1)
// [FROM-LST boek1.lst:556] N_GEN 0587 КОМАНДА 00 30 15216  ПБ    ПРЕД
// [boek1.be:515] разрешить прерывания
// [boek1.be:516] запомнить предыдущий квант в М5
// [PROVENANCE] lst-code PROVED  OBJECT 0444000503015216
    emit_word(W_0146, f);
    // --- WORD 0147 @ 015223 ---
// [FROM-LST boek1.lst:559] N_GEN 0590 КОМАНДА 00 24 02002  УИА   1026 СВС: 1024
// [FROM-LST boek1.lst:560] N_GEN 0591 КОМАНДА 01 010 0000  СЧ    ТБД-1(М1)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [boek1.be:517] продолжить поиск
// [boek1.be:519] нашли квант ТБД для данного тракта
// [boek1.be:520] переключение защиты
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200204103777
    emit_word(W_0147, f);
    // --- WORD 0148 @ 015224 ---
// [FROM-LST boek1.lst:561] N_GEN 0592 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:562] N_GEN 0593 КОМАНДА 00 000 0000 ЗП СТАРОЕ СТАРОЕ :=
// СОДЕРЖ. СТРОКИ ТОП (КОНТРО Ь)
// [N2] R: +КАЧКА/СТАРОЕ=072072 +extra 00000
// [boek1.be:521] загрузить текущий квант
// [boek1.be:522] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000301002072
    emit_word(W_0148, f);
    // --- WORD 0149 @ 015225 ---
// [FROM-LST boek1.lst:564] N_GEN 0594 КОМАНДА 17 31 15451  ПВ    СИ2(М17)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000077115451
    emit_word(W_0149, f);
    // --- WORD 0150 @ 015226 ---
// [FROM-LST boek1.lst:566] N_GEN 0596 КОМАНДА 04 044 0017  УИИ   М17(М4)
// [FROM-LST boek1.lst:567] N_GEN 0597 КОМАНДА 17 25 00001  СЛИА  1(М17)
// [boek1.be:524] вызов СИ2 – исключение тракта из цепочки
// [boek1.be:525] СИ2 (в БОЭК1) корректирует ссылки в цепочке ТБД.
// [boek1.be:526] М17 := номер физического листа (из М4)
// [PROVENANCE] lst-code PROVED  OBJECT 2044001776500001
    emit_word(W_0150, f);
    // --- WORD 0151 @ 015227 ---
// [FROM-LST boek1.lst:568] N_GEN 0598 КОМАНДА 13 010 0051  СЧ    ШЗНМБ(М13)
// [FROM-LST boek1.lst:569] N_GEN 0599 КОМАНДА 00 011 0000  И     Е31П17
// [N2] R: +ДИСП70/Е31П17=003070 +extra 10000
// [boek1.be:527] увеличить для коррекции индекса
// [boek1.be:528] загрузить шкалу трактов задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410005100113070
    emit_word(W_0151, f);
    // --- WORD 0152 @ 015230 ---
// [FROM-LST boek1.lst:570] N_GEN 0600 КОМАНДА 00 27 16007  ПЕ    СИТ
// [FROM-LST boek1.lst:571] N_GEN 0601 КОМАНДА 00 042 0017  СЧИ   М17
// [boek1.be:529] есть ли другие тракты
// [boek1.be:530] если есть → СИТ (коррекция цепочки)
// [PROVENANCE] lst-code PROVED  OBJECT 0271600700420017
    emit_word(W_0152, f);
    // --- WORD 0153 @ 015231 ---
// [FROM-LST boek1.lst:572] N_GEN 0602 КОМАНДА 00 036 0000  СДА   64-ССТБД
// [FROM-LST boek1.lst:573] N_GEN 0603 КОМАНДА 13 015 0051  ИЛИ   ШЗНМБ(М13)
// [N2] L: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// [boek1.be:531] иначе это был последний тракт – очистить
// [boek1.be:532] сдвинуть для формирования маски
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006054150051
    emit_word(W_0153, f);
    // --- WORD 0154 @ 015232 ---
// [FROM-LST boek1.lst:574] N_GEN 0604 КОМАНДА 13 000 0051  ЗП    ШЗНМБ(М13)
// [boek1.be:533] вставить в шкалу
// [boek1.be:534] обновить (очистить ссылку)
// [PROVENANCE] lst-code PROVED  OBJECT 5400005102200000
    emit_word(W_0154, f);
    // === SECTION: СИТ10 ===
    // --- WORD 0155 @ 015233 ---
// [FROM-LST boek1.lst:576] N_GEN 0605 КОМАНДА 13 010 0052 СИТ10 СЧ ШЗНМБ+1(М13)
// [FROM-LST boek1.lst:577] N_GEN 0606 КОМАНДА 00 011 0000  И     ОССТБД
// [N2] R: +ДИСП70/ОССТБД=003071 +extra 10000
// [boek1.be:535] загрузить второе слово шкалы трактов
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410005200113071
    emit_word(W_0155, f);
    // --- WORD 0156 @ 015234 ---
// [FROM-LST boek1.lst:578] N_GEN 0607 КОМАНДА 13 000 0052  ЗП    ШЗНМБ+1(М13)
// [FROM-LST boek1.lst:579] N_GEN 0608 КОМАНДА 00 042 0017  СЧИ   М17
// [boek1.be:536] очистить поле старого индекса
// [boek1.be:537] сохранить
// [PROVENANCE] lst-code PROVED  OBJECT 5400005200420017
    emit_word(W_0156, f);
    // --- WORD 0157 @ 015235 ---
// [FROM-LST boek1.lst:580] N_GEN 0609 КОМАНДА 00 036 0000  СДА   64-ССТБД
// [FROM-LST boek1.lst:581] N_GEN 0610 КОМАНДА 13 015 0052  ИЛИ   ШЗНМБ+1(М13)
// [N2] L: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// [boek1.be:538] вставить новый индекс
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006054150052
    emit_word(W_0157, f);
    // --- WORD 0158 @ 015236 ---
// [FROM-LST boek1.lst:582] N_GEN 0611 КОМАНДА 13 000 0052  ЗП    ШЗНМБ+1(М13)
// [FROM-LST boek1.lst:583] N_GEN 0612 КОМАНДА 00 30 15257  ПБ    ГАШЕ5
// [boek1.be:541] обновить
// [PROVENANCE] lst-code PROVED  OBJECT 5400005203015257
    emit_word(W_0158, f);
    // --- WORD 0159 @ 015237 ---
// [FROM-LST boek1.lst:587] N_GEN 0616 КОМАНДА 00 010 0000  СЧ    R2
// [FROM-LST boek1.lst:588] N_GEN 0617 КОМАНДА 00 011 0000  И     ЕОТКЛ
// [N2] L: +КАЧКА/R2=072035 +extra 00000
// [N2] R: +СОСТАВ/ЕОТКЛ=000112 +extra 10000
// [boek1.be:542] переход к освобождению семафора Е5
// [boek1.be:544] ОТКАЧИВАЕМ ЛИСТ
// [boek1.be:545] откачка листа
// [boek1.be:546] загрузить строку ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203500110112
    emit_word(W_0159, f);
    // --- WORD 0160 @ 015240 ---
// [FROM-LST boek1.lst:589] N_GEN 0618 КОМАНДА 00 27 15253  ПЕ    ОТКЧБЛ
// [FROM-LST boek1.lst:590] N_GEN 0619 КОМАНДА 00 042 0016  СЧИ   М16
// [boek1.be:547] проверить бит "отключён"
// [boek1.be:548] если уже отключён → ОТКЧБЛ
// [PROVENANCE] lst-code PROVED  OBJECT 0271525300420016
    emit_word(W_0160, f);
    // --- WORD 0161 @ 015241 ---
// [FROM-LST boek1.lst:591] N_GEN 0620 КОМАНДА 00 012 0000  НТЖ   П37
// [FROM-LST boek1.lst:592] N_GEN 0621 КОМАНДА 00 040 0007  УИ    М7
// [N2] L: +ДИСП70/П37=000515 +extra 20000
// [boek1.be:549] иначе М16 := номер материального листа
// [boek1.be:550] инвертировать (дополнение до 37)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051500400007
    emit_word(W_0161, f);
    // --- WORD 0162 @ 015242 ---
// [FROM-LST boek1.lst:593] N_GEN 0622 КОМАНДА 13 010 0040  СЧ    32(М13)
// [FROM-LST boek1.lst:594] N_GEN 0623 КОМАНДА 07 015 0103  ИЛИ   Е48(М7)
// [boek1.be:551] М7 := индекс для установки бита
// [boek1.be:552] загрузить 32-е слово ИПЗ (защита)
// [PROVENANCE] lst-code PROVED  OBJECT 5410004034150103
    emit_word(W_0162, f);
    // --- WORD 0163 @ 015243 ---
// [FROM-LST boek1.lst:595] N_GEN 0624 КОМАНДА 13 000 0040  ЗП    32(М13)
// [FROM-LST boek1.lst:596] N_GEN 0625 КОМАНДА 13 010 0026  СЧ    22(М13)
// [boek1.be:553] установить бит закрытия листа
// [boek1.be:554] обновить (закрыть лист)
// [PROVENANCE] lst-code PROVED  OBJECT 5400004054100026
    emit_word(W_0163, f);
    // --- WORD 0164 @ 015244 ---
// [FROM-LST boek1.lst:597] N_GEN 0626 КОМАНДА 07 015 0103  ИЛИ   Е48(М7)
// [FROM-LST boek1.lst:598] N_GEN 0627 КОМАНДА 13 000 0026  ЗП    22(М13)
// [boek1.be:555] загрузить 22-е слово ИПЗ (приписка)
// [boek1.be:556] установить бит
// [PROVENANCE] lst-code PROVED  OBJECT 3415010354000026
    emit_word(W_0164, f);
    // --- WORD 0165 @ 015245 ---
// [FROM-LST boek1.lst:601] N_GEN 0628 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST boek1.lst:602] N_GEN 0629 КОМАНДА 00 011 0000  И     Е2Е1
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [boek1.be:557] обновить (закрыть в приписке)
// [boek1.be:558] загрузить номер материального листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600110513
    emit_word(W_0165, f);
    // --- WORD 0166 @ 015246 ---
// [FROM-LST boek1.lst:603] N_GEN 0630 КОМАНДА 00 040 0007  УИ    М7
// [FROM-LST boek1.lst:604] N_GEN 0631 КОМАНДА 00 042 0016  СЧИ   М16
// [boek1.be:559] выделить младшие 2 бита (индекс в слове приписки)
// [boek1.be:560] М7 := индекс
// [PROVENANCE] lst-code PROVED  OBJECT 0040000700420016
    emit_word(W_0166, f);
    // --- WORD 0167 @ 015247 ---
// [FROM-LST boek1.lst:605] N_GEN 0632 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST boek1.lst:606] N_GEN 0633 КОМАНДА 00 012 0000  НТЖ   Е3П1
// [N2] R: +ДИСП70/П7=001163 +extra 20000
// [boek1.be:561] загрузить номер листа ещё раз
// [boek1.be:562] выделить старшие биты (номер слова приписки)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010200121163
    emit_word(W_0167, f);
    // --- WORD 0168 @ 015250 ---
// [FROM-LST boek1.lst:607] N_GEN 0634 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST boek1.lst:608] N_GEN 0635 КОМАНДА 13 045 0017  СЛИ   М17(М13)
// [boek1.be:563] инвертировать для получения номера
// [boek1.be:564] М17 := номер слова приписки (0-7)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001754450017
    emit_word(W_0168, f);
    // --- WORD 0169 @ 015251 ---
// [FROM-LST boek1.lst:609] N_GEN 0636 КОМАНДА 17 010 0030  СЧ    24(М17)
// [FROM-LST boek1.lst:610] N_GEN 0637 КОМАНДА 07 015 0000  ИЛИ   ПРИП(М7)
// [N2] R: +ДИСП70/ПРИП=002033 +extra 50000
// [boek1.be:565] вычислить адрес в ИПЗ (24-31 слова)
// [boek1.be:566] загрузить слово приписки
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410003034152033
    emit_word(W_0169, f);
    // --- WORD 0170 @ 015252 ---
// [FROM-LST boek1.lst:611] N_GEN 0638 КОМАНДА 07 012 0000  НТЖ   ПРИП(М7)
// [FROM-LST boek1.lst:612] N_GEN 0639 КОМАНДА 17 000 0030  ЗП    24(М17)
// [N2] L: +ДИСП70/ПРИП=002033 +extra 20000
// [boek1.be:567] установить бит приписки
// [boek1.be:568] сбросить его (особенность)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3412203374000030
    emit_word(W_0170, f);
    // --- WORD 0171 @ 015253 ---
// [FROM-LST boek1.lst:615] N_GEN 0642 КОМАНДА 00 010 0000  СЧ    R2
// [FROM-LST boek1.lst:616] N_GEN 0643 КОМАНДА 17 31 15401  ПВ    ИСКЛИС(М17)
// [N2] L: +КАЧКА/R2=072035 +extra 00000
// [boek1.be:569] сохранить обновлённую приписку
// [boek1.be:571] отключаемый лист
// [boek1.be:572] загрузить строку ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203577115401
    emit_word(W_0171, f);
    // --- WORD 0172 @ 015254 ---
// [FROM-LST boek1.lst:618] N_GEN 0645 КОМАНДА 11 044 0002 УИИ М2(М11) В М2
// ЗАПОМНИЛИ М11 , СОХРАНИТЬ М11
// [FROM-LST boek1.lst:619] N_GEN 0646 КОМАНДА 04+25 00001  СЛИА  ТБД-ТОП+1(М4)
// [N2] R: +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
// [boek1.be:573] вызов ИСКЛИС – исключение листа из цепочки
// [boek1.be:574] ИСКЛИС (в БОЭК1) удаляет лист из цепочки свободных.
// [boek1.be:575] сохранить М11
// [PROVENANCE] lst-reloc TESTED  OBJECT 4444000222502001
    emit_word(W_0172, f);
    // --- WORD 0173 @ 015255 ---
// [FROM-LST boek1.lst:620] N_GEN 0647 КОМАНДА 04 044 0011  УИИ   М11(М4)
// [FROM-LST boek1.lst:621] N_GEN 0648 КОМАНДА 17 31 15364  ПВ    ССЫ(М17)
// [boek1.be:576] вычислить адрес строки ТБД
// [boek1.be:577] М11 := адрес для ТБД
// [PROVENANCE] lst-code PROVED  OBJECT 2044001177115364
    emit_word(W_0173, f);
    // --- WORD 0174 @ 015256 ---
// [FROM-LST boek1.lst:623] N_GEN 0650 КОМАНДА 02 044 0011 УИИ М11(М2)
// ВОССТАНОВИЛИ М11 - N ФИЗ.ЛИСТА , ВОССТАНОВИТЬ
// [boek1.be:578] вызов ССЫ – вставка в цепочку свободных
// [boek1.be:579] ССЫ (в БОЭК1) добавляет лист в список свободных листов.
// [boek1.be:580] восстановить М11
// [PROVENANCE] lst-code PROVED  OBJECT 1044001102200000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 015257 ---
// [FROM-LST boek1.lst:627] N_GEN 0653 КОМАНДА 00 010 0156  СЧ    Е5
// [FROM-LST boek1.lst:628] N_GEN 0654 КОМАНДА 15 31  0000  ПВ    ГАШЗАН(М15)
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [boek1.be:582] освобождение семафора Е5
// [boek1.be:583] загрузить бит Е5 (семафор "ЗАНЯТО")
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0175, f);
    // --- WORD 0176 @ 015260 ---
// [FROM-LST boek1.lst:634] N_GEN 0660 КОМАНДА 00 010 0000  СЧ    ОЧЕНЬ
// [FROM-LST boek1.lst:635] N_GEN 0661 КОМАНДА 00 012 0000  НТЖ   СТАРОЕ
// [N2] L: +КАЧКА/ОЧЕНЬ=072071 +extra 00000
// [N2] R: +КАЧКА/СТАРОЕ=072072 +extra 20000
// [boek1.be:584] вызов ГАШЗАН – освобождение ресурса
// [boek1.be:585] ГАШЗАН находится в ДИСП70.
// [boek1.be:588] К О Н Т Р О Л Ь              *
// [boek1.be:590] загрузить сохранённое состояние ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110207101122072
    emit_word(W_0176, f);
    // --- WORD 0177 @ 015261 ---
// [FROM-LST boek1.lst:636] N_GEN 0662 КОМАНДА 00 27 16403 ПЕ СТ415 НЕ СРАБОТАЛ
// СЕМОФОР Е5(ЗАНЯТО) , ОШИ КА
// [FROM-LST boek1.lst:641] N_GEN 0667 КОМАНДА 00 24 00003  УИА   3
// [boek1.be:591] сравнить со старым значением
// [boek1.be:592] ошибка
// [boek1.be:593] Семафор Е5 должен защищать ТОП от одновременного
// [boek1.be:594] изменения. Если значения разошлись, значит семафор
// [boek1.be:595] не сработал – это фатальная ошибка.
// [PROVENANCE] lst-code PROVED  OBJECT 0271640302400003
    emit_word(W_0177, f);
    // --- WORD 0178 @ 015262 ---
// [FROM-LST boek1.lst:642] N_GEN 0668 КОМАНДА 17 24 15311 УИА НАШФЛ(М17) М17 *=
// НАШФЛ , АДРЕС ВОЗВРАТА = НАШФ
// [boek1.be:597] разрешить прерывания
// [boek1.be:598] адрес возврата = НАШФЛ
// [PROVENANCE] lst-code PROVED  OBJECT 7641531102200000
    emit_word(W_0178, f);
    // === SECTION: ФОРКУС ===
    // --- WORD 0179 @ 015263 ---
// [FROM-LST boek1.lst:645] N_GEN 0670 КОМАНДА 00 010 0162  ФОРКУС СЧ    Е1
// [FROM-LST boek1.lst:646] N_GEN 0671 КОМАНДА 00 013 0000  СЛЦ   ЧИП
// [N2] R: +КАЧКА/ЧИП=072040 +extra 30000
// [boek1.be:600] подпрограмма формирования КУС обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016201132040
    emit_word(W_0179, f);
    // --- WORD 0180 @ 015264 ---
// [FROM-LST boek1.lst:647] N_GEN 0672 КОМАНДА 00 000 0000  ЗП    ЧИП
// [FROM-LST boek1.lst:648] N_GEN 0673 КОМАНДА 00 010 0000  СЧ    ЧПОД
// [N2] L: +КАЧКА/ЧИП=072040 +extra 00000
// [N2] R: +ДИСП70/ЧПОД=000406 +extra 00000
// [boek1.be:601] добавить счётчик операций
// [boek1.be:602] обновить счётчик
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100204000100406
    emit_word(W_0180, f);
    // --- WORD 0181 @ 015265 ---
// [FROM-LST boek1.lst:649] N_GEN 0674 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST boek1.lst:650] N_GEN 0675 КОМАНДА 00 000 0000  ЗП    ЧПОД
// [N2] R: +ДИСП70/ЧПОД=000406 +extra 00000
// [boek1.be:603] загрузить счётчик подкачек
// [boek1.be:604] увеличить на 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013016200000406
    emit_word(W_0181, f);
    // --- WORD 0182 @ 015266 ---
// [FROM-LST boek1.lst:651] N_GEN 0676 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:652] N_GEN 0677 КОМАНДА 00 000 0000  ЗП    РЗ
// [N2] R: +ДИСП70/РЗ=003021 +extra 00000
// [boek1.be:605] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000000003021
    emit_word(W_0182, f);
    // === SECTION: ПЧ ===
    // --- WORD 0183 @ 015267 ---
// [FROM-LST boek1.lst:653] N_GEN 0678 КОМАНДА 00 010 0000  ПЧ     СЧ    R5
// [FROM-LST boek1.lst:654] N_GEN 0679 КОМАНДА 00 24 02003  УИА   1027
// [N2] L: +КАЧКА/R5=072036 +extra 00000
// [boek1.be:608] загрузить номер физического листа (R5)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203602402003
    emit_word(W_0183, f);
    // --- WORD 0184 @ 015270 ---
// [FROM-LST boek1.lst:655] N_GEN 0680 КОМАНДА 00 000 0000  ЗП    РМР
// [FROM-LST boek1.lst:656] N_GEN 0681 КОМАНДА 00 010 0000  СЧ    R
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [N2] R: +КАЧКА/R=072053 +extra 00000
// [boek1.be:609] блокировка прерываний
// [boek1.be:610] сохранить в РМР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221501102053
    emit_word(W_0184, f);
    // --- WORD 0185 @ 015271 ---
// [FROM-LST boek1.lst:657] N_GEN 0682 КОМАНДА 00 015 0140  ИЛИ   Е19
// [FROM-LST boek1.lst:658] N_GEN 0683 КОМАНДА 16 31  0000  ПВ    ФИЗУР(М16)
// [N2] R: +ВЗУ/ФИЗУР=005203 +extra 00000
// [boek1.be:611] загрузить сформированный КУС
// [boek1.be:612] добавить бит "обмен с МБ"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015014073105203
    emit_word(W_0185, f);
    // --- WORD 0186 @ 015272 ---
// [FROM-LST boek1.lst:661] N_GEN 0686 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:662] N_GEN 0687 КОМАНДА 00 012 0000  НТЖ
// [boek1.be:613] вызов ФИЗУР – инициировать физический обмен
// [boek1.be:614] ФИЗУР находится в ВЗУ. По завершении обмена управление
// [boek1.be:615] вернётся в точку, определяемую (М17).
// [boek1.be:616] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000300120000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 015273 ---
// [FROM-LST boek1.lst:663] N_GEN 0688 КОМАНДА 17 27 00000 ПЕ (М17) НЕТ ОШ
// [FROM-LST boek1.lst:666] N_GEN 0689 КОМАНДА 00 010 0000  СЧ    R
// [N2] R: +КАЧКА/R=072053 +extra 00000
// [boek1.be:617] проверить результат (0 – успех)
// [boek1.be:618] если без ошибок → к НАШФЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7670000001102053
    emit_word(W_0187, f);
    // --- WORD 0188 @ 015274 ---
// [FROM-LST boek1.lst:667] N_GEN 0690 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST boek1.lst:668] N_GEN 0691 КОМАНДА 00 26 15277 ПО ОШЗП ОТКАЧКА
// [boek1.be:619] загрузить КУС ещё раз
// [boek1.be:620] проверить бит чтения/записи
// [PROVENANCE] lst-code PROVED  OBJECT 0011014102615277
    emit_word(W_0188, f);
    // --- WORD 0189 @ 015275 ---
// [FROM-LST boek1.lst:669] N_GEN 0692 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:670] N_GEN 0693 КОМАНДА 17 22 00000  МОДА  (М17)
// [boek1.be:621] если запись → к ОШЗП (ошибка записи)
// [PROVENANCE] lst-code PROVED  OBJECT 0010000076200000
    emit_word(W_0189, f);
    // === SECTION: .ДА1 ===
    // --- WORD 0190 @ 015276 ---
// [FROM-LST boek1.lst:671] N_GEN 0694 КОМАНДА 14 35 00000 ПИНО (М14) ПОДКАЧКА
// ЛИСТА ПОЛЬ-ЛЯ , ЕСЛИ ПОДКАЧКА ПОЛЬЗОВАТЕЛЮ
// [FROM-LST boek1.lst:675] N_GEN 0698 КОМАНДА 00 30 0000 ПБ НОМЛИН !РАБОТА К-71
// , ДЛЯ К-71 ПЕРЕХОД НА НОМЛИН
// [N2] R: +МОТТ/НОМЛИН=077634 +extra 00000
// [boek1.be:623] иначе переход по адресу в М17 (НАШФЛ или ПЧ)
// [boek1.be:624] если подкачка пользователю
// [boek1.be:626] условная компиляция для К-71
// [boek1.be:627] штатный переход на ПЧ (повтор)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6350000003077634
    emit_word(W_0190, f);
    // === SECTION: .НЕТ1 ===
    // --- WORD 0191 @ 015277 ---
// [FROM-LST boek1.lst:679] N_GEN 0702 КОМАНДА -  ПРЕ   3
// [boek1.be:630] для К-71 переход на номлин
// [boek1.be:631] обработка ошибки записи
// [boek1.be:633] загрузить сохранённое состояние ТОП
// [boek1.be:634] переключение защиты
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0110207102400003
    emit_word(W_0191, f);
    // === SECTION: .ДА2 ===
    // --- WORD 0192 @ 015300 ---
// [FROM-LST boek1.lst:680] N_GEN 0704 КОМАНДА 00 011 0000  И     ЕБУФЛ
// [FROM-LST boek1.lst:683] N_GEN 0707 КОМАНДА 00 26 0000 ПО ОШЗП7 СВС: (М17)
// !РАБОТА К-71 , ДЛЯ К-71 ПЕРЕХОД НА ОШЗ
// [N2] L: +СОСТАВ/ЕБУФЛ=000113 +extra 10000
// [N2] R: +МОТТ/ОШЗП7=077627 +extra 00000
// [boek1.be:635] проверить бит "буферный лист"
// [boek1.be:636] условная компиляция
// [boek1.be:637] если не буферный – выход
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011011302677627
    emit_word(W_0192, f);
    // --- WORD 0193 @ 015301 ---
// [FROM-LST boek1.lst:684] N_GEN 0708 КОМАНДА 00 30 0000 ПБ НОМЛИН СВС: ПЧ
// ПОВТОР , ИНАЧЕ НА НОМЛИН
// [N2] L: +МОТТ/НОМЛИН=077634 +extra 00000
// [boek1.be:640] для К-71 переход на ошзп7
// [boek1.be:641] иначе на номлин
// [PROVENANCE] lst-reloc TESTED  OBJECT 0307763402200000
    emit_word(W_0193, f);
    // === SECTION: ДЛ2 НЕД ===
    // --- WORD 0194 @ 015302 ---
// [FROM-LST boek1.lst:688] N_GEN 0711 КОМАНДА 00 023 0000 ДЛ2 НЕД П77777
// ФОРМИРОВАНИЕ ФИЗ. N ЛИСТА , СВОБОДНЫЙ ЛИСТ
// [FROM-LST boek1.lst:689] N_GEN 0712 КОМАНДА 00 040 0011  УИ    М11
// [N2] L: +ДИСП70/Е15П1=000166 +extra 30000
// [boek1.be:644] свободный лист найден
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023016600400011
    emit_word(W_0194, f);
    // --- WORD 0195 @ 015303 ---
// [FROM-LST boek1.lst:690] N_GEN 0713 КОМАНДА 11 010 0103 СЧ Е48(М11) ЗАНЯЛИ
// ЛИСТ , УСТАНОВИТЬ БИТ ЗАНЯТОС И
// [FROM-LST boek1.lst:691] N_GEN 0714 КОМАНДА 01 015 0000  ИЛИ   ТЗФСТР(М1)
// [N2] R: +ДИСП70/ТЗФСТР=001030 +extra 50000
// [boek1.be:645] М11 := номер свободного листа (0..37)
// [boek1.be:646] установить бит занятости
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410010304151030
    emit_word(W_0195, f);
    // --- WORD 0196 @ 015304 ---
// [FROM-LST boek1.lst:692] N_GEN 0715 КОМАНДА 01 000 0000  ЗП    ТЗФСТР(М1)
// [FROM-LST boek1.lst:693] N_GEN 0716 КОМАНДА 00 24 00003 УИА 3 СНТ. БЛПР ,
// РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// [N2] L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [boek1.be:647] добавить в строку таблицы занятости
// [boek1.be:648] сохранить в ТЗФСТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400103002400003
    emit_word(W_0196, f);
    // --- WORD 0197 @ 015305 ---
// [FROM-LST boek1.lst:694] N_GEN 0717 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST boek1.lst:695] N_GEN 0718 КОМАНДА 00 036 0073  СДА   64-5
// [boek1.be:649] разрешить прерывания
// [boek1.be:650] загрузить номер строки ТЗФСТР
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100360073
    emit_word(W_0197, f);
    // --- WORD 0198 @ 015306 ---
// [FROM-LST boek1.lst:697] N_GEN 0720 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:698] N_GEN 0721 КОМАНДА 01 045 0011  СЛИ   М11(М1)
// [boek1.be:651] сдвинуть на 5 влево
// [boek1.be:652] (старшая часть адреса листа)
// [boek1.be:653] М1 := старшая часть
// [PROVENANCE] lst-code PROVED  OBJECT 0040000104450011
    emit_word(W_0198, f);
    // --- WORD 0199 @ 015307 ---
// [FROM-LST boek1.lst:700] N_GEN 0723 КОМАНДА 00 042 0011  СЧИ   М11
// [FROM-LST boek1.lst:701] N_GEN 0724 КОМАНДА 00 036 0000  СДА   64-СДФЛИ
// [N2] R: +literal 00100 -СОСТАВ/СДФЛИ=000044 +extra 60000
// [boek1.be:654] объединить с младшей (М11) →
// [boek1.be:655] полный физический номер листа
// [boek1.be:656] полный номер физического листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001100360034
    emit_word(W_0199, f);
    // --- WORD 0200 @ 015310 ---
// [FROM-LST boek1.lst:702] N_GEN 0725 КОМАНДА 00 000 0000  ЗП    R5
// [N2] L: +КАЧКА/R5=072036 +extra 00000
// [boek1.be:657] сдвинуть для хранения в R5 (формат ТОП)
// [boek1.be:658] R5 := физический номер листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100203602200000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 015311 ---
// [FROM-LST boek1.lst:706] N_GEN 0728 КОМАНДА 11 25 00001 СЛИА 1(М11) М11:=
// ССЫЛКА ,
// [FROM-LST boek1.lst:708] N_GEN 0730 КОМАНДА 14 35 15336 ПИНО ОТМАТ(М14) ЗАКАЗ
// НА ПОДКАЧКУ МАТ. ЛИСТА ,
// [boek1.be:659] точка входа: физический лист
// [boek1.be:660] (номер в М11+1) готов
// [boek1.be:662] М11 := номер листа + 1 (формат ссылки ТОП)
// [PROVENANCE] lst-code PROVED  OBJECT 4650000163515336
    emit_word(W_0201, f);
    // --- WORD 0202 @ 015312 ---
// [FROM-LST boek1.lst:713] N_GEN 0735 КОМАНДА 06 010 0000  СЧ    ТУС-1(М6)
// [FROM-LST boek1.lst:715] N_GEN 0737 КОМАНДА 00 040 0013  УИ    М13
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:664] если М14≠0 → заказ математика
// [boek1.be:666] === ОБРАБОТКА СИСТЕМНОГО ЗАКАЗА ===
// [boek1.be:668] иначе системный заказ (ТБУФ/ДБУФ):
// [boek1.be:669] адрес ИПЗ заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 3010212200400013
    emit_word(W_0202, f);
    // --- WORD 0203 @ 015313 ---
// [FROM-LST boek1.lst:716] N_GEN 0738 КОМАНДА 00 010 0000  СЧ    ЖДУ
// [FROM-LST boek1.lst:717] N_GEN 0739 КОМАНДА 00 011 0132  И     Е25
// [N2] L: +КАЧКА/ЖДУ=072026 +extra 00000
// [boek1.be:670] М13 := адрес ИПЗ
// [boek1.be:671] загрузить 0‑е слово ИПЗ (ЖДУ – причина ожидания)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110202600110132
    emit_word(W_0203, f);
    // --- WORD 0204 @ 015314 ---
// [FROM-LST boek1.lst:718] N_GEN 0740 КОМАНДА 00 27 15331 ПЕ ОТДБУФ ЗАКАЗ ОТ
// ДБУФ , ЕСЛИ ДБУФ ОСОБАЯ ОБРАБОТКА
// [FROM-LST boek1.lst:721] N_GEN 0743 КОМАНДА 00 042 0011  СЧИ   М11
// [boek1.be:672] проверить бит 25 (признак ДБУФ)
// [boek1.be:673] если ДБУФ → особая обработка
// [boek1.be:675] --- ЗАКАЗ ОТ ТБУФ (СМ = 0) ---
// [PROVENANCE] lst-code PROVED  OBJECT 0271533100420011
    emit_word(W_0204, f);
    // --- WORD 0205 @ 015315 ---
// [FROM-LST boek1.lst:722] N_GEN 0744 КОМАНДА 00 013 0000 СЛЦ П37 -1
// [FROM-LST boek1.lst:723] N_GEN 0745 КОМАНДА 00 011 0000  И     П37
// [N2] L: +ДИСП70/П37=000515 +extra 30000
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:676] загрузить номер строки (М11 = физ.лист + 1)
// [boek1.be:677] добавить 37₈ (коррекция: -1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013051500110515
    emit_word(W_0205, f);
    // --- WORD 0206 @ 015316 ---
// [FROM-LST boek1.lst:724] N_GEN 0746 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST boek1.lst:725] N_GEN 0747 КОМАНДА 13 000 0000 ЗП (М13) ТОЛЬКО N
// ЛИСТА 0 СЕГМ.БАЗ.СЕК.ОС , ОТВЕТ В 0
// [boek1.be:678] оставить младшие 5 бит (0–37)
// [boek1.be:679] сдвинуть для ТБУФ (формат: номер листа * 4)
// [PROVENANCE] lst-code PROVED  OBJECT 0036007654000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 015317 ---
// [FROM-LST boek1.lst:726] N_GEN 0748 КОМАНДА 00 010 0000  СЧ    ЖДУ
// [FROM-LST boek1.lst:727] N_GEN 0749 КОМАНДА 00 27 15323  ПЕ    ЗКБУФЛ
// [N2] L: +КАЧКА/ЖДУ=072026 +extra 00000
// [boek1.be:680] ответ в 0‑е слово ИПЗ
// [boek1.be:681] проверить ЖДУ ещё раз
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110202602715323
    emit_word(W_0207, f);
    // --- WORD 0208 @ 015320 ---
// [FROM-LST boek1.lst:731] N_GEN 0751 КОМАНДА 00 042 0012  СЧИ   М12
// [FROM-LST boek1.lst:732] N_GEN 0752 КОМАНДА 00 24 02002  УИА   1026
// [boek1.be:682] если не 0 → заказ буферного листа (специальный)
// [boek1.be:683] --- ЗАКАЗ ОТ ТБУФ (обычный, СМ = 0) ---
// [boek1.be:684] номер заказчика (задачи)
// [PROVENANCE] lst-code PROVED  OBJECT 0042001202402002
    emit_word(W_0208, f);
    // --- WORD 0209 @ 015321 ---
// [FROM-LST boek1.lst:733] N_GEN 0753 КОМАНДА 11 000 0000  ЗП    ТОП-1(М11)
// [FROM-LST boek1.lst:734] N_GEN 0754 КОМАНДА 00 24 02003  УИА   1027
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:685] переключение защиты
// [boek1.be:686] записать ссылку в ТОП (занять лист)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4400177702402003
    emit_word(W_0209, f);
    // --- WORD 0210 @ 015322 ---
// [FROM-LST boek1.lst:735] N_GEN 0755 КОМАНДА 00 30 15552  ПБ    ДАЛИ
// [boek1.be:687] восстановление защиты
// [boek1.be:688] завершить обслуживание
// [PROVENANCE] lst-code PROVED  OBJECT 0301555202200000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 015323 ---
// [FROM-LST boek1.lst:739] N_GEN 0758 КОМАНДА 00 011 0000  И     П77
// [FROM-LST boek1.lst:740] N_GEN 0759 КОМАНДА 00 036 0000  СДА   64-СДВМЛ
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [N2] R: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// [boek1.be:690] заказ буферного листа
// [boek1.be:691] выделить номер задачи (младшие 6 бит)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017200360036
    emit_word(W_0211, f);
    // --- WORD 0212 @ 015324 ---
// [FROM-LST boek1.lst:741] N_GEN 0760 КОМАНДА 00 015 0000  ИЛИ   ЕОТКЛ
// [FROM-LST boek1.lst:742] N_GEN 0761 КОМАНДА 00 000 0000 ЗП РАБТОП РАБТОП :=
// ЕОТКЛ + N БУФ.ЛИСТА
// [N2] L: +СОСТАВ/ЕОТКЛ=000112 +extra 50000
// [N2] R: +КАЧКА/РАБТОП=072067 +extra 00000
// [boek1.be:692] сдвинуть для поля ТОП
// [boek1.be:693] добавить признак «отключён»
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015011201002067
    emit_word(W_0212, f);
    // --- WORD 0213 @ 015325 ---
// [FROM-LST boek1.lst:743] N_GEN 0762 КОМАНДА 00 010 0000  СЧ    ЖДУ
// [FROM-LST boek1.lst:744] N_GEN 0763 КОМАНДА 00 036 0106  СДА   64+6
// [N2] L: +КАЧКА/ЖДУ=072026 +extra 00000
// [boek1.be:695] выделить номер задачи (старшие разряды)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110202600360106
    emit_word(W_0213, f);
    // --- WORD 0214 @ 015326 ---
// [FROM-LST boek1.lst:745] N_GEN 0764 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:746] N_GEN 0765 КОМАНДА 01 010 0000  СЧ    ТУСП-1(М1)
// [N2] R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [boek1.be:697] М1 := номер задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000104102222
    emit_word(W_0214, f);
    // --- WORD 0215 @ 015327 ---
// [FROM-LST boek1.lst:747] N_GEN 0766 КОМАНДА 00 040 0013  УИ    М13
// [FROM-LST boek1.lst:748] N_GEN 0767 КОМАНДА 00 010 0103  СЧ    Е48
// [boek1.be:698] адрес ИПЗ задачи
// [boek1.be:699] М13 := адрес ИПЗ
// [PROVENANCE] lst-code PROVED  OBJECT 0040001300100103
    emit_word(W_0215, f);
    // --- WORD 0216 @ 015330 ---
// [FROM-LST boek1.lst:749] N_GEN 0768 КОМАНДА 00 000 0000 ЗП NЛИСТА NЛИСТА :=
// Е48
// [FROM-LST boek1.lst:750] N_GEN 0769 КОМАНДА 00 30 15475  ПБ    ПОИСК
// [N2] L: +КАЧКА/NЛИСТА=072070 +extra 00000
// [boek1.be:700] флаг «буферный лист» (бит 48)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100207003015475
    emit_word(W_0216, f);
    // --- WORD 0217 @ 015331 ---
// [FROM-LST boek1.lst:753] N_GEN 0772 КОМАНДА 00 010 0000  СЧ    ЖДУ
// [FROM-LST boek1.lst:754] N_GEN 0773 КОМАНДА 00 011 0000  И     П37
// [N2] L: +КАЧКА/ЖДУ=072026 +extra 00000
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:702] переход к поиску листа на МБ
// [boek1.be:704] заказ от ДБУФ
// [boek1.be:705] извлечь номер материального листа (младшие 5 бит)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110202600110515
    emit_word(W_0217, f);
    // --- WORD 0218 @ 015332 ---
// [FROM-LST boek1.lst:755] N_GEN 0774 КОМАНДА 00 000 0000  ЗП    NЛИСТА
// [FROM-LST boek1.lst:756] N_GEN 0775 КОМАНДА 11 25 77777  СЛИА  -1(М11)
// [N2] L: +КАЧКА/NЛИСТА=072070 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100207046577777
    emit_word(W_0218, f);
    // --- WORD 0219 @ 015333 ---
// [FROM-LST boek1.lst:757] N_GEN 0776 КОМАНДА 00 042 0011  СЧИ   М11
// [FROM-LST boek1.lst:758] N_GEN 0777 КОМАНДА 00 036 0034  СДА   64-36
// [boek1.be:708] М11 := физический номер листа (без +1)
// [PROVENANCE] lst-code PROVED  OBJECT 0042001100360034
    emit_word(W_0219, f);
    // --- WORD 0220 @ 015334 ---
// [FROM-LST boek1.lst:759] N_GEN 0778 КОМАНДА 00 015 0000  ИЛИ   NЛИСТА
// [FROM-LST boek1.lst:760] N_GEN 0779 КОМАНДА 13 000 0000 ЗП (М13) СМ := N
// ФИЗ.Л.(С 37Р.) + N МАТ.ЛИСТ
// [N2] L: +КАЧКА/NЛИСТА=072070 +extra 50000
// [boek1.be:710] физический лист в старшие 36 разрядов
// [boek1.be:711] объединить с материальным
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115207054000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 015335 ---
// [FROM-LST boek1.lst:761] N_GEN 0780 КОМАНДА 00 30 15532  ПБ    КОНЗАК
// [boek1.be:713] завершить заказ
// [PROVENANCE] lst-code PROVED  OBJECT 0301553202200000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 015336 ---
// [FROM-LST boek1.lst:765] N_GEN 0783 КОМАНДА 06 010 0000  СЧ    ТУС-1(М6)
// [FROM-LST boek1.lst:766] N_GEN 0784 КОМАНДА 00 036 0117  СДА   64+15
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:715] заказ математика (подкачка листа)
// [boek1.be:716] выделить номер канала (разряды 16–30?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3010212200360117
    emit_word(W_0222, f);
    // --- WORD 0223 @ 015337 ---
// [FROM-LST boek1.lst:767] N_GEN 0785 КОМАНДА 00 011 0000  И     П377
// [FROM-LST boek1.lst:768] N_GEN 0786 КОМАНДА 06 044 0013  УИИ   М13(М6)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054630440013
    emit_word(W_0223, f);
    // --- WORD 0224 @ 015340 ---
// [FROM-LST boek1.lst:769] N_GEN 0787 КОМАНДА 00 26 15341  ПО    ОТМАТ1
// [FROM-LST boek1.lst:770] N_GEN 0788 КОМАНДА 00 040 0013  УИ    М13
// [boek1.be:719] М13 := номер канала
// [PROVENANCE] lst-code PROVED  OBJECT 0261534100400013
    emit_word(W_0224, f);
    // --- WORD 0225 @ 015341 ---
// [FROM-LST boek1.lst:772] N_GEN 0790 КОМАНДА 06 010 0000  СЧ    ТУС-1(М6)
// [FROM-LST boek1.lst:773] N_GEN 0791 КОМАНДА 00 036 0127  СДА   64+23
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:723] выделить номер материального листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 3010212200360127
    emit_word(W_0225, f);
    // --- WORD 0226 @ 015342 ---
// [FROM-LST boek1.lst:774] N_GEN 0792 КОМАНДА 00 011 0000  И     П37
// [FROM-LST boek1.lst:775] N_GEN 0793 КОМАНДА 00 000 0000  ЗП    NЛИСТА
// [N2] L: +ДИСП70/П37=000515 +extra 10000
// [N2] R: +КАЧКА/NЛИСТА=072070 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051501002070
    emit_word(W_0226, f);
    // --- WORD 0227 @ 015343 ---
// [FROM-LST boek1.lst:776] N_GEN 0794 КОМАНДА 00 036 0000  СДА   64-СДВМЛ
// [FROM-LST boek1.lst:777] N_GEN 0795 КОМАНДА 00 000 0000  ЗП    РАБТОП
// [N2] L: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// [N2] R: +КАЧКА/РАБТОП=072067 +extra 00000
// [boek1.be:726] сохранить
// [boek1.be:727] подготовить для ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036003601002067
    emit_word(W_0227, f);
    // --- WORD 0228 @ 015344 ---
// [FROM-LST boek1.lst:778] N_GEN 0796 КОМАНДА 00 042 0013  СЧИ   М13
// [FROM-LST boek1.lst:779] N_GEN 0797 КОМАНДА 00 036 0000  СДА   64-ТОПНЗ
// [N2] R: +literal 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
// [boek1.be:729] добавить номер задачи в ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001300360027
    emit_word(W_0228, f);
    // --- WORD 0229 @ 015345 ---
// [FROM-LST boek1.lst:780] N_GEN 0798 КОМАНДА 00 015 0000  ИЛИ   РАБТОП
// [FROM-LST boek1.lst:781] N_GEN 0799 КОМАНДА 00 000 0000 ЗП РАБТОП РАБТОП :=
// NЗАД + N МАТ.ЛИСТА
// [N2] L: +КАЧКА/РАБТОП=072067 +extra 50000
// [N2] R: +КАЧКА/РАБТОП=072067 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115206701002067
    emit_word(W_0229, f);
    // --- WORD 0230 @ 015346 ---
// [FROM-LST boek1.lst:782] N_GEN 0800 КОМАНДА 13 010 0000  СЧ    ТУС-1(М13)
// [FROM-LST boek1.lst:783] N_GEN 0801 КОМАНДА 00 040 0013  УИ    М13
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:733] адрес ИПЗ задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410212200400013
    emit_word(W_0230, f);
    // --- WORD 0231 @ 015347 ---
// [FROM-LST boek1.lst:784] N_GEN 0802 КОМАНДА 00 010 0000  СЧ    NЛИСТА
// [FROM-LST boek1.lst:785] N_GEN 0803 КОМАНДА 00 012 0000  НТЖ   П37
// [N2] L: +КАЧКА/NЛИСТА=072070 +extra 00000
// [N2] R: +ДИСП70/П37=000515 +extra 20000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110207000120515
    emit_word(W_0231, f);
    // --- WORD 0232 @ 015350 ---
// [FROM-LST boek1.lst:786] N_GEN 0804 КОМАНДА 00 040 0007  УИ    М7
// [FROM-LST boek1.lst:787] N_GEN 0805 КОМАНДА 00 24 02003  УИА   1027
// [boek1.be:736] дополнение до 37 для битовой маски
// [boek1.be:737] М7 := индекс бита
// [PROVENANCE] lst-code PROVED  OBJECT 0040000702402003
    emit_word(W_0232, f);
    // --- WORD 0233 @ 015351 ---
// [FROM-LST boek1.lst:788] N_GEN 0806 КОМАНДА 13 010 0040  СЧ    32(М13)
// [FROM-LST boek1.lst:789] N_GEN 0807 КОМАНДА 07 011 0103  И     Е48(М7)
// [boek1.be:738] блокировка прерываний
// [boek1.be:739] уже есть такой лист? (проверка защиты)
// [PROVENANCE] lst-code PROVED  OBJECT 5410004034110103
    emit_word(W_0233, f);
    // --- WORD 0234 @ 015352 ---
// [FROM-LST boek1.lst:790] N_GEN 0808 КОМАНДА 00 26 16023 ПО МА ЛИСТ УЖЕ ДАЛИ
// [FROM-LST boek1.lst:791] N_GEN 0809 КОМАНДА 13 010 0026  СЧ    22(М13)
// [PROVENANCE] lst-code PROVED  OBJECT 0261602354100026
    emit_word(W_0234, f);
    // --- WORD 0235 @ 015353 ---
// [FROM-LST boek1.lst:792] N_GEN 0810 КОМАНДА 07 011 0103  И     Е48(М7)
// [FROM-LST boek1.lst:793] N_GEN 0811 КОМАНДА 00 26 16023 ПО МА ЛИСТ УЖЕ ДАЛИ
// [boek1.be:742] проверка приписки
// [PROVENANCE] lst-code PROVED  OBJECT 3411010302616023
    emit_word(W_0235, f);
    // --- WORD 0236 @ 015354 ---
// [FROM-LST boek1.lst:796] N_GEN 0812 КОМАНДА 00 30 15475  ПБ    ПОИСК
// [boek1.be:745] иначе искать на МБ
// [PROVENANCE] lst-code PROVED  OBJECT 0301547502200000
    emit_word(W_0236, f);
    // === SECTION: ИСКБЛ ===
    // --- WORD 0237 @ 015355 ---
// [FROM-LST boek1.lst:798] N_GEN 0813 КОМАНДА 02 044 0013  ИСКБЛ  УИИ   М13(М2)
// [FROM-LST boek1.lst:799] N_GEN 0814 КОМАНДА 17 31 15404  ПВ    ИСКМЛ(М17)
// [boek1.be:746] сохранить адрес ИПЗ задачи (М2) в М13
// [PROVENANCE] lst-code PROVED  OBJECT 1044001377115404
    emit_word(W_0237, f);
    // --- WORD 0238 @ 015356 ---
// [FROM-LST boek1.lst:801] N_GEN 0816 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST boek1.lst:802] N_GEN 0817 КОМАНДА 00 26 16403  ПО    СТ414
// [boek1.be:747] вызов ИСКМЛ – исключение листа из цепочки
// [boek1.be:748] (ИСКМЛ находится в этом же модуле)
// [boek1.be:749] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200302616403
    emit_word(W_0238, f);
    // --- WORD 0239 @ 015357 ---
// [FROM-LST boek1.lst:803] N_GEN 0818 КОМАНДА 00 042 0011  СЧИ   М11
// [FROM-LST boek1.lst:804] N_GEN 0819 КОМАНДА 00 011 0000  И     П37
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:750] если лист не найден → аварийный останов
// [boek1.be:751] иначе загрузить номер физического листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001100110515
    emit_word(W_0239, f);
    // --- WORD 0240 @ 015360 ---
// [FROM-LST boek1.lst:805] N_GEN 0820 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:806] N_GEN 0821 КОМАНДА 00 042 0011  СЧИ   М11
// [boek1.be:752] выделить младшие 5 бит (0-37)
// [boek1.be:753] М1 := номер листа в сегменте
// [PROVENANCE] lst-code PROVED  OBJECT 0040000100420011
    emit_word(W_0240, f);
    // --- WORD 0241 @ 015361 ---
// [FROM-LST boek1.lst:807] N_GEN 0822 КОМАНДА 00 036 0105  СДА   64+5
// [FROM-LST boek1.lst:808] N_GEN 0823 КОМАНДА 00 040 0005  УИ    М5
// [boek1.be:754] загрузить ещё раз
// [boek1.be:755] выделить старшие биты (номер сегмента)
// [PROVENANCE] lst-code PROVED  OBJECT 0036010500400005
    emit_word(W_0241, f);
    // --- WORD 0242 @ 015362 ---
// [FROM-LST boek1.lst:809] N_GEN 0824 КОМАНДА 05 010 0000  СЧ    ТЗФСТР(М5)
// [FROM-LST boek1.lst:810] N_GEN 0825 КОМАНДА 01 012 0103  НТЖ   Е48(М1)
// [N2] L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [boek1.be:756] М5 := номер сегмента
// [boek1.be:757] загрузить строку занятости листов в сегменте
// [PROVENANCE] lst-reloc TESTED  OBJECT 2410103004120103
    emit_word(W_0242, f);
    // --- WORD 0243 @ 015363 ---
// [FROM-LST boek1.lst:811] N_GEN 0826 КОМАНДА 05 000 0000  ЗП    ТЗФСТР(М5)
// [FROM-LST boek1.lst:812] N_GEN 0827 КОМАНДА 16 30 00000  ПБ    (М16)
// [N2] L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [boek1.be:758] освободить лист (сбросить бит)
// [boek1.be:759] обновить таблицу
// [PROVENANCE] lst-reloc TESTED  OBJECT 2400103073000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 015364 ---
// [FROM-LST boek1.lst:822] N_GEN 0837 КОМАНДА 13 010 0000 ССЫ СЧ
// ШЗНМБ+ЯЧТОП(М13)
// [FROM-LST boek1.lst:824] N_GEN 0839 КОМАНДА 00 036 0120  СДА   64+16
// [N2] L: +literal 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
// [boek1.be:760] возврат
// [boek1.be:763] ССЫ – ПРОЦЕДУРА ВКЛЮЧЕНИЯ ЛИСТА В ЦЕПОЧКУ
// [boek1.be:764] СВОБОДНЫХ ЛИСТОВ ЗАДАЧИ (ТОП).
// [boek1.be:765] ВХОД: М11 – НОМЕР СТРОКИ ТОП + 1 (ССЫЛКА),
// [boek1.be:766] М13 – АДРЕС ИПЗ ЗАДАЧИ.
// [boek1.be:767] ВЫХОД: ЛИСТ ДОБАВЛЕН В ЦЕПОЧКУ.
// [boek1.be:768] ИСПОЛЬЗУЕТ: М4, ШЗНМБ, ЯЧТОП, ССТБД.
// [boek1.be:770] загрузить указатель на первый лист
// [boek1.be:771] в цепочке (из шкалы ШЗНМБ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410007000360120
    emit_word(W_0244, f);
    // --- WORD 0245 @ 015365 ---
// [FROM-LST boek1.lst:825] N_GEN 0840 КОМАНДА 00 011 0000  И     П17777
// [FROM-LST boek1.lst:826] N_GEN 0841 КОМАНДА 00 27 15374  ПЕ    ССЫ2
// [N2] L: +ДИСП70/П17777=003365 +extra 10000
// [boek1.be:772] выделить разряды 16-30 (поле ссылки)
// [boek1.be:773] оставить 15 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011336502715374
    emit_word(W_0245, f);
    // --- WORD 0246 @ 015366 ---
// [FROM-LST boek1.lst:827] N_GEN 0842 КОМАНДА 00 042 0011  СЧИ   М11
// [FROM-LST boek1.lst:828] N_GEN 0843 КОМАНДА 00 036 0000  СДА   64-ССТБД
// [N2] R: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// [boek1.be:774] если цепочка не пуста → ССЫ2
// [boek1.be:775] иначе первый лист: загрузить номер строки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001100360060
    emit_word(W_0246, f);
    // --- WORD 0247 @ 015367 ---
// [FROM-LST boek1.lst:829] N_GEN 0844 КОМАНДА 13 015 0000 ИЛИ ШЗНМБ+ЯЧТОП(М13)
// [FROM-LST boek1.lst:830] N_GEN 0845 КОМАНДА 13 000 0000 ЗП ШЗНМБ+ЯЧТОП(М13)
// [N2] L: +literal 00051 +СОСТАВ/ЯЧТОП=000017 +extra 50000
// [N2] R: +literal 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
// [boek1.be:776] сдвинуть для вставки в поле ссылки
// [boek1.be:777] добавить к шкале
// [PROVENANCE] lst-reloc TESTED  OBJECT 5415007054000070
    emit_word(W_0247, f);
    // === SECTION: ССЫ1 ===
    // --- WORD 0248 @ 015370 ---
// [FROM-LST boek1.lst:831] N_GEN 0846 КОМАНДА 13 010 0063 ССЫ1 СЧ ШЗНМБ+Л(М13)
// [FROM-LST boek1.lst:832] N_GEN 0847 КОМАНДА 00 011 0000  И     О46П31
// [N2] R: +ДИСП70/О46П31=003371 +extra 10000
// [boek1.be:778] сохранить (теперь ссылается на М11)
// [boek1.be:779] загрузить шкалу последнего листа (Л)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410006300113371
    emit_word(W_0248, f);
    // --- WORD 0249 @ 015371 ---
// [FROM-LST boek1.lst:833] N_GEN 0848 КОМАНДА 13 000 0063  ЗП    ШЗНМБ+Л(М13)
// [FROM-LST boek1.lst:834] N_GEN 0849 КОМАНДА 00 042 0011  СЧИ   М11
// [boek1.be:780] очистить поле ссылки (разряды 31-46)
// [boek1.be:781] сохранить
// [PROVENANCE] lst-code PROVED  OBJECT 5400006300420011
    emit_word(W_0249, f);
    // --- WORD 0250 @ 015372 ---
// [FROM-LST boek1.lst:835] N_GEN 0850 КОМАНДА 00 036 0042  СДА   64-30
// [FROM-LST boek1.lst:836] N_GEN 0851 КОМАНДА 13 015 0063  ИЛИ   ШЗНМБ+Л(М13)
// [boek1.be:782] вставить новый индекс в поле ссылки
// [PROVENANCE] lst-code PROVED  OBJECT 0036004254150063
    emit_word(W_0250, f);
    // --- WORD 0251 @ 015373 ---
// [FROM-LST boek1.lst:837] N_GEN 0852 КОМАНДА 13 000 0063  ЗП    ШЗНМБ+Л(М13)
// [FROM-LST boek1.lst:838] N_GEN 0853 КОМАНДА 17 30 00000  ПБ    (М17)
// [boek1.be:785] обновить – теперь последний указывает на М11
// [PROVENANCE] lst-code PROVED  OBJECT 5400006377000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 015374 ---
// [FROM-LST boek1.lst:839] N_GEN 0854 КОМАНДА 13 010 0063 ССЫ2 СЧ ШЗНМБ+Л(М13)
// [FROM-LST boek1.lst:841] N_GEN 0856 КОМАНДА 00 036 0136  СДА   64+30
// [boek1.be:786] возврат
// [boek1.be:787] цепочка не пуста: загрузить указатель
// [boek1.be:788] последнего листа
// [PROVENANCE] lst-code PROVED  OBJECT 5410006300360136
    emit_word(W_0252, f);
    // --- WORD 0253 @ 015375 ---
// [FROM-LST boek1.lst:842] N_GEN 0857 КОМАНДА 00 011 0000  И     П77777
// [FROM-LST boek1.lst:843] N_GEN 0858 КОМАНДА 00 040 0004  УИ    М4
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [boek1.be:789] выделить поле ссылки (разряды 31-46)
// [boek1.be:790] оставить 15 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016600400004
    emit_word(W_0253, f);
    // --- WORD 0254 @ 015376 ---
// [FROM-LST boek1.lst:845] N_GEN 0860 КОМАНДА -  ПРЕ   1026
// [boek1.be:791] М4 := адрес последнего листа в цепочке
// [boek1.be:792] загрузить номер новой строки
// [boek1.be:793] переключение защиты
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0042001102402002
    emit_word(W_0254, f);
    // --- WORD 0255 @ 015377 ---
// [FROM-LST boek1.lst:846] N_GEN 0862 КОМАНДА 04 015 0000  ИЛИ   ТОП-1(М4)
// [FROM-LST boek1.lst:848] N_GEN 0864 КОМАНДА 04 000 0000  ЗП    ТОП-1(М4)
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 50000
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:794] добавить ссылку на новую строку в
// [boek1.be:795] предыдущий последний лист
// [PROVENANCE] lst-reloc TESTED  OBJECT 2015177720001777
    emit_word(W_0255, f);
    // --- WORD 0256 @ 015400 ---
// [FROM-LST boek1.lst:849] N_GEN 0865 КОМАНДА -  ПРЕ   1027
// [FROM-LST boek1.lst:850] N_GEN 0867 КОМАНДА 00 30 15370  ПБ    ССЫ1
// [boek1.be:796] обновить ссылку
// [boek1.be:797] восстановление защиты
// [PROVENANCE] lst-code PROVED  OBJECT 0240200303015370
    emit_word(W_0256, f);
    // --- WORD 0257 @ 015401 ---
// [FROM-LST boek1.lst:866] N_GEN 0881 КОМАНДА 00 24 00002  УИА   2
// [FROM-LST boek1.lst:867] N_GEN 0882 КОМАНДА 00 011 0000 И МИН СВС: ВИОЛПМ
// [N2] R: +ДИСП70/МИН=003000 +extra 10000
// [boek1.be:798] продолжить (обновить шкалу последнего)
// [boek1.be:800] ПОД-МА ПОИСКА И ИСКЛЮЧЕНИЯ ЛИСТА ИЗ ЦЕПОЧКИ
// [boek1.be:803] ИСКЛИС – ИСКЛЮЧЕНИЕ ЛИСТА ИЗ ЦЕПОЧКИ ТОП.
// [boek1.be:804] ВХОД: R2 – ПРИЗНАКИ ЛИСТА (НОМЕР ЗАДАЧИ И
// [boek1.be:805] МАТ.ЛИСТ C 21 Р.), М13 – АДРЕС ИПЗ ЗАДАЧИ.
// [boek1.be:806] ПЕРЕД УХОДОМ НА ОТЛИС Е5(ЗАНЯТО)
// [boek1.be:807] ДОЛЖНА БЫТЬ  З А Х В А Ч Е Н А ! ! !
// [boek1.be:808] ВЫХОД: СМ=1 (ЛИСТ НАЙДЕН И ИСКЛЮЧЁН),
// [boek1.be:809] СМ=0 (НЕ НАЙДЕН). ИСПОЛЬЗУЕТ М1,М5.
// [boek1.be:811] точка входа
// [boek1.be:812] индекс для маски МИН (РАБ1М)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000200113000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 015402 ---
// [FROM-LST boek1.lst:868] N_GEN 0883 КОМАНДА 00 000 0000  ЗП    РАБ1М
// [FROM-LST boek1.lst:869] N_GEN 0884 КОМАНДА 00 010 0000 СЧ МИН СВС: ВИОЛПМ
// [N2] L: +ГЕНС1/РАБ1М=003036 +extra 00000
// [N2] R: +ДИСП70/МИН=003000 +extra 00000
// [boek1.be:813] загрузить маску вирт. листа
// [boek1.be:814] сохранить искомый образец
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000303600103000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 015403 ---
// [FROM-LST boek1.lst:870] N_GEN 0885 КОМАНДА 00 000 0000  ЗП    РАБ2М
// [FROM-LST boek1.lst:871] N_GEN 0886 КОМАНДА 00 30 15411  ПБ    ИСКЛИ1
// [N2] L: +ГЕНС1/РАБ2М=003037 +extra 00000
// [boek1.be:815] повторно загрузить маску
// [boek1.be:816] маска сравнения (выделение полей)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000303703015411
    emit_word(W_0259, f);
    // --- WORD 0260 @ 015404 ---
// [FROM-LST boek1.lst:877] N_GEN 0892 КОМАНДА 00 24 00002  УИА   2
// [FROM-LST boek1.lst:878] N_GEN 0893 КОМАНДА 00 000 0000  ЗП    РАБ1М
// [N2] R: +ГЕНС1/РАБ1М=003036 +extra 00000
// [boek1.be:817] перейти к общей логике поиска
// [boek1.be:819] ИСКМЛ – ИСКЛЮЧЕНИЕ ТРАКТА МЛ ИЗ ЦЕПОЧКИ ТБД.
// [boek1.be:820] АНАЛОГИЧНО ИСКЛИС, НО ДЛЯ ТРАКТОВ.
// [boek1.be:822] вход для трактов
// [boek1.be:823] смещение для РАБ1М
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000200003036
    emit_word(W_0260, f);
    // --- WORD 0261 @ 015405 ---
// [FROM-LST boek1.lst:880] N_GEN 0895 КОМАНДА 00 010 0000 СЧ МИН+1 СВС: ВИОЛМ
// [FROM-LST boek1.lst:881] N_GEN 0896 КОМАНДА 00 000 0000  ЗП    РАБ2М
// [N2] L: +ДИСП70/МИН=003000 +literal 00001 +extra 00000
// [N2] R: +ГЕНС1/РАБ2М=003037 +extra 00000
// [boek1.be:824] искомый образец (будет заполнен
// [boek1.be:825] позже)
// [boek1.be:826] маска трактов (41-35 разряды)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010300100003037
    emit_word(W_0261, f);
    // --- WORD 0262 @ 015406 ---
// [FROM-LST boek1.lst:882] N_GEN 0897 КОМАНДА 00 30 15411  ПБ    ИСКЛИ1
// [boek1.be:827] маска сравнения
// [boek1.be:828] общий код поиска
// [boek1.be:830] ИСКВЛ – ИСКЛЮЧЕНИЕ ВИРТУАЛЬНОГО ЛИСТА
// [boek1.be:831] (ДЛЯ ЭКСТРАКОДОВ Э57 600/601). ОСОБЫЙ СЛУЧАЙ.
// [PROVENANCE] lst-code PROVED  OBJECT 0301541102200000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 015407 ---
// [FROM-LST boek1.lst:889] N_GEN 0903 КОМАНДА 00 24 00002  УИА   2
// [FROM-LST boek1.lst:890] N_GEN 0904 КОМАНДА 00 000 0000  ЗП    РАБ1М
// [N2] R: +ГЕНС1/РАБ1М=003036 +extra 00000
// [boek1.be:833] вход для виртуального листа
// [boek1.be:834] смещение
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000200003036
    emit_word(W_0263, f);
    // --- WORD 0264 @ 015410 ---
// [FROM-LST boek1.lst:891] N_GEN 0905 КОМАНДА 00 010 0000  СЧ    КВВЛМ
// [FROM-LST boek1.lst:892] N_GEN 0906 КОМАНДА 00 000 0000  ЗП    РАБ2М
// [N2] L: +ГЕНС1/КВВЛМ=003006 +extra 00000
// [N2] R: +ГЕНС1/РАБ2М=003037 +extra 00000
// [boek1.be:835] искомый виртуальный лист
// [boek1.be:836] 32-21 разр.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010300600003037
    emit_word(W_0264, f);
    // --- WORD 0265 @ 015411 ---
// [FROM-LST boek1.lst:900] N_GEN 0914 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:901] N_GEN 0915 КОМАНДА 13 010 0000 СЧ ШЗНМБ+ЯЧТОП(М13)
// [N2] R: +literal 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
// [boek1.be:837] маска сравнения
// [boek1.be:839] ИСКЛИ1 – ОБЩАЯ ПРОЦЕДУРА ПОИСКА И УДАЛЕНИЯ
// [boek1.be:840] ЭЛЕМЕНТА ИЗ ОДНОСВЯЗНОГО СПИСКА (ТОП ИЛИ ТБД).
// [boek1.be:841] ПРОХОДИТ ЦЕПОЧКУ, СРАВНИВАЕТ ПО МАСКЕ РАБ2М.
// [boek1.be:842] ПРИ НАХОЖДЕНИИ КОРРЕКТИРУЕТ ССЫЛКИ.
// [boek1.be:844] общий вход
// [boek1.be:845] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000354100070
    emit_word(W_0265, f);
    // --- WORD 0266 @ 015412 ---
// [FROM-LST boek1.lst:903] N_GEN 0917 КОМАНДА 00 036 0120  СДА   64+16
// [FROM-LST boek1.lst:904] N_GEN 0918 КОМАНДА 05 24 00000  УИА   0(М5)
// [boek1.be:846] загрузить голову цепочки (поле
// [boek1.be:847] ссылки в шкале задачи)
// [boek1.be:848] сдвинуть к младшим разрядам
// [PROVENANCE] lst-code PROVED  OBJECT 0036012026400000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 015413 ---
// [FROM-LST boek1.lst:906] N_GEN 0920 КОМАНДА 00 24 00002  УИА   2
// [boek1.be:849] М5 := 0 (предыдущий элемент
// [boek1.be:850] пока отсутствует)
// [boek1.be:851] запасной индекс (не исп.)
// [PROVENANCE] lst-code PROVED  OBJECT 0240000202200000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 015414 ---
// [FROM-LST boek1.lst:908] N_GEN 0921 КОМАНДА 00 011 0000  ИСКЛИ2 И     ШАРСИС
// [FROM-LST boek1.lst:910] N_GEN 0923 КОМАНДА 00 26 15431  ПО    НЕТЕГО
// [N2] L: +ДИСП70/ШАРСИС=003005 +extra 10000
// [boek1.be:852] маска младших 15 бит (из ГЕНС
// [boek1.be:853] M17777)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011300502615431
    emit_word(W_0268, f);
    // --- WORD 0269 @ 015415 ---
// [FROM-LST boek1.lst:911] N_GEN 0924 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:913] N_GEN 0926 КОМАНДА 01 010 0000  СЧ    ТОП-1(М1)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:854] если цепочка пуста → выход с 0
// [boek1.be:855] М1 := адрес текущего элемента
// [boek1.be:856] (строка ТОП или ТБД)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000104101777
    emit_word(W_0269, f);
    // --- WORD 0270 @ 015416 ---
// [FROM-LST boek1.lst:914] N_GEN 0927 КОМАНДА 00 012 0000  НТЖ   РАБ1М
// [FROM-LST boek1.lst:915] N_GEN 0928 КОМАНДА 00 011 0000  И     РАБ2М
// [N2] L: +ГЕНС1/РАБ1М=003036 +extra 20000
// [N2] R: +ГЕНС1/РАБ2М=003037 +extra 10000
// [boek1.be:857] прочитать запись элемента
// [boek1.be:858] сравнить с искомым образцом
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012303600113037
    emit_word(W_0270, f);
    // --- WORD 0271 @ 015417 ---
// [FROM-LST boek1.lst:916] N_GEN 0929 КОМАНДА 00 26 15421  ПО    НАЙДЕН
// [FROM-LST boek1.lst:917] N_GEN 0930 КОМАНДА 01 010 0000  СЧ    ТОП-1(М1)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:859] выделить только значимые поля
// [boek1.be:860] совпало → элемент найден
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261542104101777
    emit_word(W_0271, f);
    // --- WORD 0272 @ 015420 ---
// [FROM-LST boek1.lst:918] N_GEN 0931 КОМАНДА 01 044 0005  УИИ   М5(М1)
// [FROM-LST boek1.lst:919] N_GEN 0932 КОМАНДА 00 30 15414  ПБ    ИСКЛИ2
// [boek1.be:861] иначе сохранить как предыдущий
// [boek1.be:862] М5 := адрес предыдущего
// [PROVENANCE] lst-code PROVED  OBJECT 0444000503015414
    emit_word(W_0272, f);
    // --- WORD 0273 @ 015421 ---
// [FROM-LST boek1.lst:927] N_GEN 0938 КОМАНДА -  ПРЕ   1026
// [FROM-LST boek1.lst:928] N_GEN 0940 КОМАНДА 01 010 0000  СЧ    ТОП-1(М1)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:863] продолжить поиск
// [boek1.be:865] НАЙДЕН – ЭЛЕМЕНТ НАЙДЕН. УДАЛЯЕМ ЕГО ИЗ ЦЕПОЧКИ,
// [boek1.be:866] ОБНОВЛЯЕМ ССЫЛКУ ПРЕДЫДУЩЕГО (ИЛИ ГОЛОВУ).
// [boek1.be:868] элемент найден
// [boek1.be:869] снять защиту памяти
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200204101777
    emit_word(W_0273, f);
    // --- WORD 0274 @ 015422 ---
// [FROM-LST boek1.lst:929] N_GEN 0941 КОМАНДА -  ПРЕ   1027
// [FROM-LST boek1.lst:930] N_GEN 0943 КОМАНДА 00 011 0000  И     П77777
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [boek1.be:870] прочитать запись удаляемого
// [boek1.be:871] восстановить защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300110166
    emit_word(W_0274, f);
    // --- WORD 0275 @ 015423 ---
// [FROM-LST boek1.lst:931] N_GEN 0944 КОМАНДА 05 34 15432  ПИО   ОП4(М5)
// [FROM-LST boek1.lst:933] N_GEN 0946 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:872] выделить ссылку на следующий
// [boek1.be:873] если ссылки нет (конец цепочки)
// [boek1.be:874] → особая обработка головы
// [PROVENANCE] lst-reloc TESTED  OBJECT 2741543200002213
    emit_word(W_0275, f);
    // --- WORD 0276 @ 015424 ---
// [FROM-LST boek1.lst:934] N_GEN 0947 КОМАНДА -  ПРЕ   1026
// [FROM-LST boek1.lst:935] N_GEN 0949 КОМАНДА 05 010 0000  СЧ    ТОП-1(М5)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:875] сохранить ссылку
// [boek1.be:876] снять защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200224101777
    emit_word(W_0276, f);
    // --- WORD 0277 @ 015425 ---
// [FROM-LST boek1.lst:936] N_GEN 0950 КОМАНДА -  ПРЕ   1027
// [FROM-LST boek1.lst:937] N_GEN 0952 КОМАНДА 00 011 0000  И     КОК
// [N2] R: +ДИСП70/КОК=003072 +extra 10000
// [boek1.be:877] прочитать предыдущий элемент
// [boek1.be:878] восстановить защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300113072
    emit_word(W_0277, f);
    // --- WORD 0278 @ 015426 ---
// [FROM-LST boek1.lst:940] N_GEN 0955 КОМАНДА -  ПРЕ   1026
// [boek1.be:879] очистить поле ссылки в предыдущем
// [boek1.be:880] вставить ссылку на следующий
// [boek1.be:881] (тем самым пропуская удаляемый)
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0015221302402002
    emit_word(W_0278, f);
    // --- WORD 0279 @ 015427 ---
// [FROM-LST boek1.lst:942] N_GEN 0958 КОМАНДА -  ПРЕ   1027
// [boek1.be:883] обновить предыдущий
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 2400177702402003
    emit_word(W_0279, f);
    // --- WORD 0280 @ 015430 ---
// [FROM-LST boek1.lst:943] N_GEN 0960 КОМАНДА 00 30 15435  ПБ    ОП7
// [boek1.be:885] перейти к очистке удаляемого
// [PROVENANCE] lst-code PROVED  OBJECT 0301543502200000
    emit_word(W_0280, f);
    // === SECTION: НЕТЕГО ===
    // --- WORD 0281 @ 015431 ---
// [FROM-LST boek1.lst:945] N_GEN 0961 КОМАНДА 00 24 00003  НЕТЕГО УИА   3
// [FROM-LST boek1.lst:946] N_GEN 0962 КОМАНДА 17 30 00000  ПБ    (М17)
// [boek1.be:886] не найдено
// [PROVENANCE] lst-code PROVED  OBJECT 0240000377000000
    emit_word(W_0281, f);
    // === SECTION: ОП4 ===
    // --- WORD 0282 @ 015432 ---
// [FROM-LST boek1.lst:951] N_GEN 0967 КОМАНДА 00 036 0060  ОП4    СДА   64-16
// [FROM-LST boek1.lst:952] N_GEN 0968 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:887] возврат с СМ=0
// [boek1.be:889] ОП4 – КОРРЕКЦИЯ ГОЛОВЫ ЦЕПОЧКИ (УДАЛЯЕМЫЙ
// [boek1.be:890] ЭЛЕМЕНТ БЫЛ ПЕРВЫМ). ОБНОВЛЯЕТ ШЗНМБ+ЯЧТОП.
// [boek1.be:892] сдвинуть ссылку на место (16-30)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006000002213
    emit_word(W_0282, f);
    // --- WORD 0283 @ 015433 ---
// [FROM-LST boek1.lst:953] N_GEN 0969 КОМАНДА 13 010 0000 СЧ ШЗНМБ+ЯЧТОП(М13)
// [FROM-LST boek1.lst:954] N_GEN 0970 КОМАНДА 00 011 0000  И     О29П17
// [N2] L: +literal 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
// [N2] R: +ДИСП70/О29П17=003370 +extra 10000
// [boek1.be:893] временно сохранить
// [boek1.be:894] текущая голова цепочки в шкале
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410007000113370
    emit_word(W_0283, f);
    // --- WORD 0284 @ 015434 ---
// [FROM-LST boek1.lst:955] N_GEN 0971 КОМАНДА 00 015 0000  ИЛИ   СМ
// [FROM-LST boek1.lst:956] N_GEN 0972 КОМАНДА 13 000 0000 ЗП ШЗНМБ+ЯЧТОП(М13)
// [N2] L: +ДИСП70/СМ=002213 +extra 50000
// [N2] R: +literal 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
// [boek1.be:895] очистить поле ссылки (29-17)
// [boek1.be:896] вставить новую ссылку
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015221354000070
    emit_word(W_0284, f);
    // --- WORD 0285 @ 015435 ---
// [FROM-LST boek1.lst:963] N_GEN 0979 КОМАНДА 00 24 02002  УИА   1026
// [FROM-LST boek1.lst:964] N_GEN 0980 КОМАНДА 01 010 0000  СЧ    ТОП-1(М1)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:897] обновить голову
// [boek1.be:899] ОП7 – ЗАВЕРШЕНИЕ УДАЛЕНИЯ. ОЧИЩАЕМ ЗАПИСЬ
// [boek1.be:900] УДАЛЁННОГО ЭЛЕМЕНТА, СОХРАНЯЕМ СЧЁТЧИК, ЕСЛИ
// [boek1.be:901] НУЖНО – ОБНОВЛЯЕМ УКАЗАТЕЛЬ ХВОСТА.
// [boek1.be:903] начало завершения
// [boek1.be:904] снять защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200204101777
    emit_word(W_0285, f);
    // --- WORD 0286 @ 015436 ---
// [FROM-LST boek1.lst:965] N_GEN 0981 КОМАНДА 00 000 0000  ЗП    РАБ2М
// [FROM-LST boek1.lst:966] N_GEN 0982 КОМАНДА 00 011 0000  И     КВСЧКМ
// [N2] L: +ГЕНС1/РАБ2М=003037 +extra 00000
// [N2] R: +ГЕНС1/КВСЧКМ=003007 +extra 10000
// [boek1.be:905] прочитать удаляемую запись
// [boek1.be:906] сохранить полную запись
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000303700113007
    emit_word(W_0286, f);
    // --- WORD 0287 @ 015437 ---
// [FROM-LST boek1.lst:967] N_GEN 0983 КОМАНДА 01 000 0000  ЗП    ТОП-1(М1)
// [FROM-LST boek1.lst:969] N_GEN 0985 КОМАНДА 00 010 0000  СЧ    РАБ2М
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [N2] R: +ГЕНС1/РАБ2М=003037 +extra 00000
// [boek1.be:907] выделить счётчик записей
// [boek1.be:908] оставить только счётчик (очистить
// [boek1.be:909] остальные поля)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400177700103037
    emit_word(W_0287, f);
    // --- WORD 0288 @ 015440 ---
// [FROM-LST boek1.lst:970] N_GEN 0986 КОМАНДА 00 011 0000  И     КВВЛМ
// [FROM-LST boek1.lst:971] N_GEN 0987 КОМАНДА 00 000 0000  ЗП    РАБ1М
// [N2] L: +ГЕНС1/КВВЛМ=003006 +extra 10000
// [N2] R: +ГЕНС1/РАБ1М=003036 +extra 00000
// [boek1.be:910] восстановить полную запись
// [boek1.be:911] выделить виртуальный номер
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011300600003036
    emit_word(W_0288, f);
    // --- WORD 0289 @ 015441 ---
// [FROM-LST boek1.lst:972] N_GEN 0988 КОМАНДА 00 010 0000  СЧ    РАБ2М
// [FROM-LST boek1.lst:973] N_GEN 0989 КОМАНДА 00 012 0000  НТЖ   РАБ2М
// [N2] L: +ГЕНС1/РАБ2М=003037 +extra 00000
// [N2] R: +ГЕНС1/РАБ2М=003037 +extra 20000
// [boek1.be:912] сохранить (может не исп.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010303700123037
    emit_word(W_0289, f);
    // --- WORD 0290 @ 015442 ---
// [FROM-LST boek1.lst:974] N_GEN 0990 КОМАНДА 00 000 0000  ЗП    РАБ2М
// [FROM-LST boek1.lst:975] N_GEN 0991 КОМАНДА 00 24 02003  УИА   1027
// [N2] L: +ГЕНС1/РАБ2М=003037 +extra 00000
// [boek1.be:914] обнулить РАБ2М (контроль)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000303702402003
    emit_word(W_0290, f);
    // --- WORD 0291 @ 015443 ---
// [FROM-LST boek1.lst:976] N_GEN 0992 КОМАНДА 00 031 0000  СЧМР  ,
// [FROM-LST boek1.lst:977] N_GEN 0993 КОМАНДА 00 000 0000  ЗП    СТАРОЕ
// [N2] R: +КАЧКА/СТАРОЕ=072072 +extra 00000
// [boek1.be:916] восстановить защиту
// [boek1.be:917] перенести в СМ старую запись
// [PROVENANCE] lst-reloc TESTED  OBJECT 0031000001002072
    emit_word(W_0291, f);
    // --- WORD 0292 @ 015444 ---
// [FROM-LST boek1.lst:978] N_GEN 0994 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST boek1.lst:980] N_GEN 0996 КОМАНДА 00 27 15474  ПЕ    ГГ
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:918] сохранить для контроля семафора
// [boek1.be:919] была ли ссылка на
// [boek1.be:920] следующий (СМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221302715474
    emit_word(W_0292, f);
    // --- WORD 0293 @ 015445 ---
// [FROM-LST boek1.lst:982] N_GEN 0998 КОМАНДА 13 010 0063  СЧ    ШЗНМБ+Л(М13)
// [FROM-LST boek1.lst:984] N_GEN 1000 КОМАНДА 00 011 0000  И     О46П31
// [N2] R: +ДИСП70/О46П31=003371 +extra 10000
// [boek1.be:921] если была → коррекция хвоста не
// [boek1.be:922] нужна, переход к ГГ
// [boek1.be:923] иначе обновить указатель хвоста
// [boek1.be:924] (последнего элемента)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410006300113371
    emit_word(W_0293, f);
    // --- WORD 0294 @ 015446 ---
// [FROM-LST boek1.lst:985] N_GEN 1001 КОМАНДА 13 000 0063  ЗП    ШЗНМБ+Л(М13)
// [FROM-LST boek1.lst:986] N_GEN 1002 КОМАНДА 00 042 0005  СЧИ   М5
// [boek1.be:925] очистить поле ссылки в хвосте
// [boek1.be:926] временно сохранить
// [PROVENANCE] lst-code PROVED  OBJECT 5400006300420005
    emit_word(W_0294, f);
    // --- WORD 0295 @ 015447 ---
// [FROM-LST boek1.lst:987] N_GEN 1003 КОМАНДА 00 036 0042  СДА   64-30
// [FROM-LST boek1.lst:988] N_GEN 1004 КОМАНДА 13 015 0063  ИЛИ   ШЗНМБ+Л(М13)
// [boek1.be:927] индекс предыдущего элемента
// [boek1.be:928] сдвинуть в поле ссылки (31-46)
// [PROVENANCE] lst-code PROVED  OBJECT 0036004254150063
    emit_word(W_0295, f);
    // --- WORD 0296 @ 015450 ---
// [FROM-LST boek1.lst:991] N_GEN 1005 КОМАНДА 13 000 0063  ЗП    ШЗНМБ+Л(М13)
// [FROM-LST boek1.lst:992] N_GEN 1006 КОМАНДА 00 30 15474  ПБ    ГГ
// [boek1.be:929] вставить
// [boek1.be:930] обновить хвост цепочки
// [PROVENANCE] lst-code PROVED  OBJECT 5400006303015474
    emit_word(W_0296, f);
    // --- WORD 0297 @ 015451 ---
// [FROM-LST boek1.lst:999] N_GEN 1013 КОМАНДА 00 24 02002  УИА   1026
// [FROM-LST boek1.lst:1000] N_GEN 1014 КОМАНДА 01 010 0000  СЧ    ТБД-1(М1)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [boek1.be:931] переход к общему завершению
// [boek1.be:934] СИ2 – ИСКЛЮЧЕНИЕ ТРАКТА ИЗ ЦЕПОЧКИ ТБД.
// [boek1.be:935] АНАЛОГИЧНО ИСКЛИС, НО ДЛЯ ТАБЛИЦЫ БАЗЫ ДАННЫХ.
// [boek1.be:937] точка входа
// [boek1.be:938] снять защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200204103777
    emit_word(W_0297, f);
    // --- WORD 0298 @ 015452 ---
// [FROM-LST boek1.lst:1001] N_GEN 1015 КОМАНДА -  ПРЕ   1027
// [FROM-LST boek1.lst:1002] N_GEN 1017 КОМАНДА 00 011 0000  И     П77777
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [boek1.be:939] прочитать текущий квант ТБД
// [boek1.be:940] вернуть защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300110166
    emit_word(W_0298, f);
    // --- WORD 0299 @ 015453 ---
// [FROM-LST boek1.lst:1003] N_GEN 1018 КОМАНДА 05 34 15461  ПИО   СИ4(М5)
// [FROM-LST boek1.lst:1005] N_GEN 1020 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:941] выделить ссылку на следующий
// [boek1.be:942] если ссылки нет → коррекция
// [boek1.be:943] головы (СИ4)
// [PROVENANCE] lst-reloc TESTED  OBJECT 2741546100002213
    emit_word(W_0299, f);
    // --- WORD 0300 @ 015454 ---
// [FROM-LST boek1.lst:1006] N_GEN 1021 КОМАНДА 00 24 02002  УИА   1026
// [FROM-LST boek1.lst:1007] N_GEN 1022 КОМАНДА 05 010 0000  СЧ    ТБД-1(М5)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [boek1.be:944] сохранить ссылку
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200224103777
    emit_word(W_0300, f);
    // --- WORD 0301 @ 015455 ---
// [FROM-LST boek1.lst:1008] N_GEN 1023 КОМАНДА -  ПРЕ   1027
// [FROM-LST boek1.lst:1009] N_GEN 1025 КОМАНДА 00 011 0000  И     КОК
// [N2] R: +ДИСП70/КОК=003072 +extra 10000
// [boek1.be:946] прочитать предыдущий квант
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300113072
    emit_word(W_0301, f);
    // --- WORD 0302 @ 015456 ---
// [FROM-LST boek1.lst:1010] N_GEN 1026 КОМАНДА 00 015 0000  ИЛИ   СМ
// [FROM-LST boek1.lst:1011] N_GEN 1027 КОМАНДА 00 24 02002  УИА   1026
// [N2] L: +ДИСП70/СМ=002213 +extra 50000
// [boek1.be:948] очистить поле ссылки
// [boek1.be:949] вставить новую ссылку
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015221302402002
    emit_word(W_0302, f);
    // --- WORD 0303 @ 015457 ---
// [FROM-LST boek1.lst:1013] N_GEN 1029 КОМАНДА -  ПРЕ   1027
// [boek1.be:951] обновить предыдущий
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 2400377702402003
    emit_word(W_0303, f);
    // --- WORD 0304 @ 015460 ---
// [FROM-LST boek1.lst:1014] N_GEN 1031 КОМАНДА 00 30 15464  ПБ    СИ7
// [boek1.be:953] переход к очистке удаляемого
// [PROVENANCE] lst-code PROVED  OBJECT 0301546402200000
    emit_word(W_0304, f);
    // === SECTION: СИ4 ===
    // --- WORD 0305 @ 015461 ---
// [FROM-LST boek1.lst:1016] N_GEN 1032 КОМАНДА 00 036 0000 СИ4 СДА 64-ССТБД
// [FROM-LST boek1.lst:1017] N_GEN 1033 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] L: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:954] сдвинуть ссылку в формат головы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006000002213
    emit_word(W_0305, f);
    // --- WORD 0306 @ 015462 ---
// [FROM-LST boek1.lst:1018] N_GEN 1034 КОМАНДА 13 010 0051  СЧ    ШЗНМБ(М13)
// [FROM-LST boek1.lst:1019] N_GEN 1035 КОМАНДА 00 011 0000  И     ОССТБД
// [N2] R: +ДИСП70/ОССТБД=003071 +extra 10000
// [boek1.be:956] голова цепочки трактов
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410005100113071
    emit_word(W_0306, f);
    // --- WORD 0307 @ 015463 ---
// [FROM-LST boek1.lst:1020] N_GEN 1036 КОМАНДА 00 015 0000  ИЛИ   СМ
// [FROM-LST boek1.lst:1021] N_GEN 1037 КОМАНДА 13 000 0051  ЗП    ШЗНМБ(М13)
// [N2] L: +ДИСП70/СМ=002213 +extra 50000
// [boek1.be:957] очистить поле ссылки
// [boek1.be:958] вставить новую
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015221354000051
    emit_word(W_0307, f);
    // === SECTION: СИ7 ===
    // --- WORD 0308 @ 015464 ---
// [FROM-LST boek1.lst:1022] N_GEN 1038 КОМАНДА 00 010 0000  СИ7    СЧ    ВСЕЕД
// [FROM-LST boek1.lst:1023] N_GEN 1039 КОМАНДА 00 012 0000  НТЖ   КДД
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [N2] R: +ДИСП70/КДД=003363 +extra 20000
// [boek1.be:959] обновить голову
// [boek1.be:960] очистить удаляемый квант
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016300123363
    emit_word(W_0308, f);
    // --- WORD 0309 @ 015465 ---
// [FROM-LST boek1.lst:1024] N_GEN 1040 КОМАНДА 00 24 02002  УИА   1026
// [FROM-LST boek1.lst:1025] N_GEN 1041 КОМАНДА 01 011 0000  И     ТБД-1(М1)
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 10000
// [boek1.be:961] инвертировать маску КДД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200204113777
    emit_word(W_0309, f);
    // --- WORD 0310 @ 015466 ---
// [FROM-LST boek1.lst:1027] N_GEN 1043 КОМАНДА -  ПРЕ   1027
// [boek1.be:963] обнулить нужные поля
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0400377702402003
    emit_word(W_0310, f);
    // --- WORD 0311 @ 015467 ---
// [FROM-LST boek1.lst:1028] N_GEN 1045 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST boek1.lst:1029] N_GEN 1046 КОМАНДА 00 27 15474  ПЕ    ГГ
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:966] если ссылка не 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221302715474
    emit_word(W_0311, f);
    // --- WORD 0312 @ 015470 ---
// [FROM-LST boek1.lst:1030] N_GEN 1047 КОМАНДА 13 010 0052  СЧ    ШЗНМБ+1(М13)
// [FROM-LST boek1.lst:1031] N_GEN 1048 КОМАНДА 00 011 0000  И     ОССТБД
// [N2] R: +ДИСП70/ОССТБД=003071 +extra 10000
// [boek1.be:967] хвост корректировать не надо
// [boek1.be:968] иначе обновить хвост цепочки
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410005200113071
    emit_word(W_0312, f);
    // --- WORD 0313 @ 015471 ---
// [FROM-LST boek1.lst:1032] N_GEN 1049 КОМАНДА 13 000 0052  ЗП    ШЗНМБ+1(М13)
// [FROM-LST boek1.lst:1033] N_GEN 1050 КОМАНДА 05 34 15474  ПИО   ГГ(М5)
// [PROVENANCE] lst-code PROVED  OBJECT 5400005227415474
    emit_word(W_0313, f);
    // --- WORD 0314 @ 015472 ---
// [FROM-LST boek1.lst:1034] N_GEN 1051 КОМАНДА 00 042 0005  СЧИ   М5
// [FROM-LST boek1.lst:1035] N_GEN 1052 КОМАНДА 00 036 0000  СДА   64-ССТБД
// [N2] R: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// [boek1.be:971] если предыдущего нет → выход
// [boek1.be:972] индекс предыдущего
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042000500360060
    emit_word(W_0314, f);
    // --- WORD 0315 @ 015473 ---
// [FROM-LST boek1.lst:1036] N_GEN 1053 КОМАНДА 13 015 0052  ИЛИ   ШЗНМБ+1(М13)
// [FROM-LST boek1.lst:1037] N_GEN 1054 КОМАНДА 13 000 0052  ЗП    ШЗНМБ+1(М13)
// [boek1.be:973] сдвинуть в поле ссылки
// [PROVENANCE] lst-code PROVED  OBJECT 5415005254000052
    emit_word(W_0315, f);
    // === SECTION: ГГ ===
    // --- WORD 0316 @ 015474 ---
// [FROM-LST boek1.lst:1038] N_GEN 1055 КОМАНДА 00 010 0162  ГГ     СЧ    Е1
// [FROM-LST boek1.lst:1039] N_GEN 1056 КОМАНДА 17 30 00000  ПБ    (М17)
// [boek1.be:975] обновить хвост
// [boek1.be:976] признак успешного удаления
// [PROVENANCE] lst-code PROVED  OBJECT 0010016277000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 015475 ---
// [FROM-LST boek1.lst:1056] N_GEN 1071 КОМАНДА 00 010 0156  СЧ    Е5
// [FROM-LST boek1.lst:1057] N_GEN 1072 КОМАНДА 15 31  0000  ПВ    ЗАХЗАН(М15)
// [N2] R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// [boek1.be:977] возврат
// [boek1.be:981] ПОИСК – ПРОЦЕДУРА ПОИСКА ТРЕБУЕМОГО ЛИСТА
// [boek1.be:982] НА МАГНИТНОМ БАРАБАНЕ (МБ).
// [boek1.be:983] ВХОД: РАБТОП – ПРИЗНАКИ ИСКОМОГО ЛИСТА,
// [boek1.be:984] М12 – НОМЕР ЗАКАЗЧИКА.
// [boek1.be:985] ВЫХОД: ЕСЛИ ЛИСТ НАЙДЕН – ОСВОБОЖДАЕТ ЕГО НА МБ
// [boek1.be:986] И ПОДКАЧИВАЕТ В ОЗУ. ИНАЧЕ ПЕРЕХОДИТ
// [boek1.be:987] К ОБРАЗОВАНИЮ НОВОГО ЛИСТА (НЕНАМБ).
// [boek1.be:988] ИСПОЛЬЗУЕТ: ЗАХЗАН, ГАШЗАН, ФОРНУ, ФОРКУС.
// [boek1.be:989] ВЫЗЫВАЕТСЯ ИЗ НАШФЛ, ИСКБЛ И ДР.
// [boek1.be:991] поиск листа на МБ
// [boek1.be:992] загрузить семафор Е5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015667104623
    emit_word(W_0317, f);
    // --- WORD 0318 @ 015476 ---
// [FROM-LST boek1.lst:1058] N_GEN 1073 КОМАНДА 00 010 0000  СЧ    РАБТОП
// [FROM-LST boek1.lst:1059] N_GEN 1074 КОМАНДА 17 31 15404  ПВ    ИСКМЛ(М17)
// [N2] L: +КАЧКА/РАБТОП=072067 +extra 00000
// [boek1.be:993] захватить семафор (ЗАХЗАН в ДИСП70)
// [boek1.be:994] загрузить искомые признаки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110206777115404
    emit_word(W_0318, f);
    // --- WORD 0319 @ 015477 ---
// [FROM-LST boek1.lst:1061] N_GEN 1076 КОМАНДА 00 000 0000  ЗП    R
// [FROM-LST boek1.lst:1062] N_GEN 1077 КОМАНДА 17 31 15364  ПВ    ССЫ(М17)
// [N2] L: +КАЧКА/R=072053 +extra 00000
// [boek1.be:995] вызов ИСКМЛ – поиск листа в цепочке
// [boek1.be:996] (ИСКМЛ в БОЭК1). Результат: СМ=0 – нет
// [boek1.be:997] сохранить результат в R
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100205377115364
    emit_word(W_0319, f);
    // --- WORD 0320 @ 015500 ---
// [FROM-LST boek1.lst:1065] N_GEN 1080 КОМАНДА 00 010 0000  СЧ    R
// [FROM-LST boek1.lst:1066] N_GEN 1081 КОМАНДА 00 26 15724 ПО НЕНАМБ ЛИСТ НЕ
// НАШЛИ НА МБ , ЕСЛИ 0 К НЕН МБ
// [N2] L: +КАЧКА/R=072053 +extra 00000
// [boek1.be:998] вызов ССЫ – вставка листа в цепочку
// [boek1.be:999] (если найден, он будет исключён из старой
// [boek1.be:1000] и вставлен в новую цепочку)
// [boek1.be:1001] загрузить результат поиска
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110205302615724
    emit_word(W_0320, f);
    // --- WORD 0321 @ 015501 ---
// [FROM-LST boek1.lst:1067] N_GEN 1082 КОМАНДА 00 010 0000  СЧ    РАБТОП
// [FROM-LST boek1.lst:1068] N_GEN 1083 КОМАНДА 00 24 02002  УИА   1026
// [N2] L: +КАЧКА/РАБТОП=072067 +extra 00000
// [boek1.be:1002] если 0 → к НЕНАМБ
// [boek1.be:1003] иначе лист найден: загрузить признаки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110206702402002
    emit_word(W_0321, f);
    // --- WORD 0322 @ 015502 ---
// [FROM-LST boek1.lst:1069] N_GEN 1084 КОМАНДА 00 015 0000 ИЛИ РАБ1М ВИРТ.ЛИСТ
// (ЗАПИСАЛ ’ИСКЛИС’) , ДОБАВИТЬ ВИРТУ
// [FROM-LST boek1.lst:1071] N_GEN 1086 КОМАНДА 11 000 0000  ЗП    ТОП-1(М11)
// [N2] L: +ГЕНС1/РАБ1М=003036 +extra 50000
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1004] переключение защиты
// [boek1.be:1005] добавить виртуальный
// [boek1.be:1006] номер листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015303644001777
    emit_word(W_0322, f);
    // --- WORD 0323 @ 015503 ---
// [FROM-LST boek1.lst:1072] N_GEN 1087 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:1073] N_GEN 1088 КОМАНДА 00 042 0001  СЧИ   М1
// [boek1.be:1007] записать в строку ТОП (занять лист)
// [boek1.be:1008] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000300420001
    emit_word(W_0323, f);
    // --- WORD 0324 @ 015504 ---
// [FROM-LST boek1.lst:1074] N_GEN 1089 КОМАНДА 00 006 0000  ВЧОБ  АКТОП
// [FROM-LST boek1.lst:1075] N_GEN 1090 КОМАНДА 00 26 16403 ПО СТ416 ИСПОРЧИНА
// ИНФОР.О ЛИСТАХ ЗАДАЧИ , ЕСЛИ ДА ОШ
// [N2] L: +КИТ/АКТОП=072355 +extra 60000
// [boek1.be:1009] загрузить номер строки ТОП (из ИСКМЛ)
// [boek1.be:1010] не выходит ли за границы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0106235502616403
    emit_word(W_0324, f);
    // --- WORD 0325 @ 015505 ---
// [FROM-LST boek1.lst:1076] N_GEN 1091 КОМАНДА 01+25 00377 СЛИА ТОП-ТБД+255(М1)
// [FROM-LST boek1.lst:1077] N_GEN 1092 КОМАНДА 00 042 0001  СЧИ   М1
// [N2] L: +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
// [boek1.be:1011] если да → ошибка
// [boek1.be:1012] вычислить индекс в ТБД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0657637700420001
    emit_word(W_0325, f);
    // --- WORD 0326 @ 015506 ---
// [FROM-LST boek1.lst:1078] N_GEN 1093 КОМАНДА 00 011 0000  И     П37
// [FROM-LST boek1.lst:1079] N_GEN 1094 КОМАНДА 00 040 0003  УИ    М3
// [N2] L: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:1013] загрузить индекс
// [boek1.be:1014] выделить младшие 5 бит (номер листа)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051500400003
    emit_word(W_0326, f);
    // --- WORD 0327 @ 015507 ---
// [FROM-LST boek1.lst:1080] N_GEN 1095 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST boek1.lst:1081] N_GEN 1096 КОМАНДА 00 036 0105  СДА   64+5
// [boek1.be:1015] М3 := номер листа
// [boek1.be:1016] загрузить индекс ещё раз
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100360105
    emit_word(W_0327, f);
    // --- WORD 0328 @ 015510 ---
// [FROM-LST boek1.lst:1082] N_GEN 1097 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:1083] N_GEN 1098 КОМАНДА 00 010 0000  СЧ    ШОПТИМ
// [N2] R: +ДИСП70/ШОПТИМ=003016 +extra 00000
// [boek1.be:1017] выделить старшие биты (номер сегмента)
// [boek1.be:1018] М1 := номер сегмента
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000100103016
    emit_word(W_0328, f);
    // --- WORD 0329 @ 015511 ---
// [FROM-LST boek1.lst:1084] N_GEN 1099 КОМАНДА 12 011 0102  И     Е48-1(М12)
// [FROM-LST boek1.lst:1085] N_GEN 1100 КОМАНДА 00 26 15521  ПО    ЖАЛЬ
// [boek1.be:1019] загрузить шкалу оптимизации
// [boek1.be:1020] проверить бит текущей задачи
// [PROVENANCE] lst-code PROVED  OBJECT 5011010202615521
    emit_word(W_0329, f);
    // --- WORD 0330 @ 015512 ---
// [FROM-LST boek1.lst:1087] N_GEN 1102 КОМАНДА 00 012 0000 НТЖ ШОПТИМ БЛПР НЕ
// ТРЕБУЕТСЯ , СБРОСИТЬ БИТ
// [FROM-LST boek1.lst:1088] N_GEN 1103 КОМАНДА 00 000 0000  ЗП    ШОПТИМ
// [N2] L: +ДИСП70/ШОПТИМ=003016 +extra 20000
// [N2] R: +ДИСП70/ШОПТИМ=003016 +extra 00000
// [boek1.be:1021] если не установлен → ЖАЛЬ
// [boek1.be:1022] иначе: задача ждала оптимизацию
// [boek1.be:1023] сбросить бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012301600003016
    emit_word(W_0330, f);
    // --- WORD 0331 @ 015513 ---
// [FROM-LST boek1.lst:1089] N_GEN 1104 КОМАНДА 13 010 0000  СЧ    ИНФСЛП(М13)
// [FROM-LST boek1.lst:1090] N_GEN 1105 КОМАНДА 00 036 0147  СДА   64+39
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1024] обновить
// [boek1.be:1025] загрузить информационное слово обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410010300360147
    emit_word(W_0331, f);
    // --- WORD 0332 @ 015514 ---
// [FROM-LST boek1.lst:1091] N_GEN 1106 КОМАНДА 00 011 0000  И     П7
// [FROM-LST boek1.lst:1092] N_GEN 1107 КОМАНДА 00 012 0162  НТЖ   Е1
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [boek1.be:1026] выделить разряды 39-45 (номер операции?)
// [boek1.be:1027] оставить 3 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116300120162
    emit_word(W_0332, f);
    // --- WORD 0333 @ 015515 ---
// [FROM-LST boek1.lst:1093] N_GEN 1108 КОМАНДА 00 27 15521  ПЕ    ЖАЛЬ
// [FROM-LST boek1.lst:1094] N_GEN 1109 КОМАНДА 13 010 0000  СЧ    ИНФСЛП(М13)
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1028] проверить на 1
// [boek1.be:1029] если не 1 → ЖАЛЬ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271552154100103
    emit_word(W_0333, f);
    // --- WORD 0334 @ 015516 ---
// [FROM-LST boek1.lst:1095] N_GEN 1110 КОМАНДА 00 011 0000  И     Е37Е36
// [FROM-LST boek1.lst:1096] N_GEN 1111 КОМАНДА 00 27 15521  ПЕ    ЖАЛЬ
// [N2] L: +ДИСП70/Е37Е36=002343 +extra 10000
// [boek1.be:1030] загрузить ещё раз
// [boek1.be:1031] проверить разряды 36-37
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011234302715521
    emit_word(W_0334, f);
    // --- WORD 0335 @ 015517 ---
// [FROM-LST boek1.lst:1097] N_GEN 1112 КОМАНДА 13 010 0000  СЧ    ИНФСЛП(М13)
// [FROM-LST boek1.lst:1098] N_GEN 1113 КОМАНДА 00 011 0103  И     Е48
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1032] если установлены → ЖАЛЬ
// [boek1.be:1033] загрузить ещё раз
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410010300110103
    emit_word(W_0335, f);
    // --- WORD 0336 @ 015520 ---
// [FROM-LST boek1.lst:1099] N_GEN 1114 КОМАНДА 00 26 15611  ПО    НЕТЧТ
// [boek1.be:1034] проверить 48-й разряд (признак чтения?)
// [boek1.be:1035] если 0 → НЕТЧТ
// [PROVENANCE] lst-code PROVED  OBJECT 0261561102200000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 015521 ---
// [FROM-LST boek1.lst:1108] N_GEN 1121 КОМАНДА 17 31 15712  ПВ    ФОРНУ(М17)
// [boek1.be:1036] метка продолжения
// [boek1.be:1037] СЧ Е1
// [boek1.be:1038] МОДА КОЛПОД-1
// [boek1.be:1039] СЛЦ (М12)
// [boek1.be:1040] МОДА КОЛПОД-1
// [boek1.be:1041] ЗП (М12)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000077115712
    emit_word(W_0337, f);
    // --- WORD 0338 @ 015522 ---
// [FROM-LST boek1.lst:1110] N_GEN 1123 КОМАНДА 00 015 0141  ИЛИ   Е18
// [FROM-LST boek1.lst:1111] N_GEN 1124 КОМАНДА 00 000 0000  ЗП    R
// [N2] R: +КАЧКА/R=072053 +extra 00000
// [boek1.be:1042] вызов ФОРНУ – формирование КУС обмена
// [boek1.be:1043] (ФОРНУ в БОЭК1)
// [boek1.be:1044] добавить бит "чтение"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015014101002053
    emit_word(W_0338, f);
    // --- WORD 0339 @ 015523 ---
// [FROM-LST boek1.lst:1113] N_GEN 1125 КОМАНДА 17 31 15263  ПВ    ФОРКУС(М17)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000077115263
    emit_word(W_0339, f);
    // --- WORD 0340 @ 015524 ---
// [FROM-LST boek1.lst:1115] N_GEN 1127 КОМАНДА 00 012 0000  НТЖ
// [FROM-LST boek1.lst:1116] N_GEN 1128 КОМАНДА 00 26 15774 ПО ТРАКТ
// ОТБРАКОВАЛСЯ ТРАКТ , ЕСЛИ НЕ 0 ТРАКТ ОТБРАКО
// [boek1.be:1045] сохранить КУС в R
// [boek1.be:1046] вызов ФОРКУС – выполнить обмен
// [boek1.be:1047] (ФОРКУС в БОЭК1)
// [boek1.be:1048] проверить результат
// [PROVENANCE] lst-code PROVED  OBJECT 0012000002615774
    emit_word(W_0340, f);
    // --- WORD 0341 @ 015525 ---
// [FROM-LST boek1.lst:1118] N_GEN 1130 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST boek1.lst:1121] N_GEN 1131 КОМАНДА 01 010 0000  СЧ    ШЗНМБО-8(М1)
// [N2] R: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// [boek1.be:1049] если не 0 → тракт отбракован
// [boek1.be:1050] тракт исправен
// [boek1.be:1051] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200304101040
    emit_word(W_0341, f);
    // --- WORD 0342 @ 015526 ---
// [FROM-LST boek1.lst:1122] N_GEN 1132 КОМАНДА 03 015 0103  ИЛИ   Е48(М3)
// [FROM-LST boek1.lst:1123] N_GEN 1133 КОМАНДА 01 000 0000 ЗП ШЗНМБО-8(М1)
// СВОБ. ТРАКТ В СИСТЕМУ , ОБНОВИТЬ
// [N2] R: +ДИСП70/ШЗНМБО=001050 -literal 00010 +extra 00000
// [boek1.be:1052] загрузить шкалу занятости трактов МБ
// [boek1.be:1053] освободить тракт (установить бит)
// [PROVENANCE] lst-reloc TESTED  OBJECT 1415010304001040
    emit_word(W_0342, f);
    // === SECTION: НАШ ===
    // --- WORD 0343 @ 015527 ---
// [FROM-LST boek1.lst:1124] N_GEN 1134 КОМАНДА 00 010 0162  НАШ    СЧ    Е1
// [FROM-LST boek1.lst:1125] N_GEN 1135 КОМАНДА 00 24 02003  УИА   ’2003’
// [boek1.be:1054] обновить
// [boek1.be:1055] загрузить 1
// [PROVENANCE] lst-code PROVED  OBJECT 0010016202402003
    emit_word(W_0343, f);
    // --- WORD 0344 @ 015530 ---
// [FROM-LST boek1.lst:1126] N_GEN 1136 КОМАНДА 00 013 0000  СЛЦ   ТМБ
// [FROM-LST boek1.lst:1127] N_GEN 1137 КОМАНДА 00 000 0000  ЗП    ТМБ
// [N2] L: +ДИСП70/ТМБ=001130 +extra 30000
// [N2] R: +ДИСП70/ТМБ=001130 +extra 00000
// [boek1.be:1056] блокировка
// [boek1.be:1057] увеличить счётчик свободных трактов МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013113000001130
    emit_word(W_0344, f);
    // --- WORD 0345 @ 015531 ---
// [FROM-LST boek1.lst:1129] N_GEN 1139 КОМАНДА 00 010 0156  СЧ    Е5
// [FROM-LST boek1.lst:1130] N_GEN 1140 КОМАНДА 15 31  0000  ПВ    ГАШЗАН(М15)
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [boek1.be:1058] обновить
// [boek1.be:1059] почти всё сделали
// [boek1.be:1060] загрузить семафор Е5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0345, f);
    // --- WORD 0346 @ 015532 ---
// [FROM-LST boek1.lst:1132] N_GEN 1142 КОМАНДА 00 010 0000  СЧ    NЛИСТА
// [FROM-LST boek1.lst:1133] N_GEN 1143 КОМАНДА 00 037 0013  РЖА   ’13’
// [N2] L: +КАЧКА/NЛИСТА=072070 +extra 00000
// [boek1.be:1061] освободить семафор (ГАШЗАН в ДИСП70)
// [boek1.be:1062] завершение заказа
// [boek1.be:1063] загрузить номер материального листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110207000370013
    emit_word(W_0346, f);
    // === SECTION: ПО ДАЛ ===
    // --- WORD 0347 @ 015533 ---
// [FROM-LST boek1.lst:1134] N_GEN 1144 КОМАНДА 00 26 15552 ПО ДАЛИ ЗАКАЗ НА
// БУФ.ЛИСТ ОТ ТБУФ , ЕСЛИ 0 ДАЛИ АЛ
// [FROM-LST boek1.lst:1135] N_GEN 1145 КОМАНДА 00 040 0016  УИ    М16
// [boek1.be:1064] проверить РАУ
// [boek1.be:1065] если 0 → ДАЛИ
// [PROVENANCE] lst-code PROVED  OBJECT 0261555200400016
    emit_word(W_0347, f);
    // --- WORD 0348 @ 015534 ---
// [FROM-LST boek1.lst:1136] N_GEN 1146 КОМАНДА 00 012 0000  НТЖ   П37
// [FROM-LST boek1.lst:1137] N_GEN 1147 КОМАНДА 00 040 0007  УИ    М7
// [N2] L: +ДИСП70/П37=000515 +extra 20000
// [boek1.be:1066] М16 := номер листа
// [boek1.be:1067] инвертировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051500400007
    emit_word(W_0348, f);
    // --- WORD 0349 @ 015535 ---
// [FROM-LST boek1.lst:1138] N_GEN 1148 КОМАНДА 13 010 0040  СЧ    32(М13)
// [FROM-LST boek1.lst:1139] N_GEN 1149 КОМАНДА 07 015 0103  ИЛИ   Е48(М7)
// [boek1.be:1068] М7 := индекс для бита
// [boek1.be:1069] загрузить 32-е слово ИПЗ (защита)
// [PROVENANCE] lst-code PROVED  OBJECT 5410004034150103
    emit_word(W_0349, f);
    // --- WORD 0350 @ 015536 ---
// [FROM-LST boek1.lst:1140] N_GEN 1150 КОМАНДА 07 012 0103  НТЖ   Е48(М7)
// [FROM-LST boek1.lst:1141] N_GEN 1151 КОМАНДА 13 000 0040  ЗП    32(М13)
// [boek1.be:1070] закрыть лист
// [boek1.be:1071] (сбросить) – фактически открыть
// [PROVENANCE] lst-code PROVED  OBJECT 3412010354000040
    emit_word(W_0350, f);
    // --- WORD 0351 @ 015537 ---
// [FROM-LST boek1.lst:1142] N_GEN 1152 КОМАНДА 13 010 0026  СЧ    22(М13)
// [FROM-LST boek1.lst:1143] N_GEN 1153 КОМАНДА 07 015 0103  ИЛИ   Е48(М7)
// [boek1.be:1072] обновить
// [boek1.be:1073] загрузить 22-е слово ИПЗ (приписка)
// [PROVENANCE] lst-code PROVED  OBJECT 5410002634150103
    emit_word(W_0351, f);
    // --- WORD 0352 @ 015540 ---
// [FROM-LST boek1.lst:1144] N_GEN 1154 КОМАНДА 07 012 0103  НТЖ   Е48(М7)
// [FROM-LST boek1.lst:1145] N_GEN 1155 КОМАНДА 13 000 0026  ЗП    22(М13)
// [boek1.be:1074] закрыть
// [boek1.be:1075] открыть
// [PROVENANCE] lst-code PROVED  OBJECT 3412010354000026
    emit_word(W_0352, f);
    // --- WORD 0353 @ 015541 ---
// [FROM-LST boek1.lst:1147] N_GEN 1157 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST boek1.lst:1148] N_GEN 1158 КОМАНДА 00 011 0000  И     Е2Е1
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [boek1.be:1076] обновить
// [boek1.be:1078] загрузить номер листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600110513
    emit_word(W_0353, f);
    // --- WORD 0354 @ 015542 ---
// [FROM-LST boek1.lst:1149] N_GEN 1159 КОМАНДА 00 040 0007  УИ    М7
// [FROM-LST boek1.lst:1150] N_GEN 1160 КОМАНДА 00 042 0016  СЧИ   М16
// [boek1.be:1079] выделить младшие 2 бита
// [boek1.be:1080] М7 := индекс в слове приписки
// [PROVENANCE] lst-code PROVED  OBJECT 0040000700420016
    emit_word(W_0354, f);
    // --- WORD 0355 @ 015543 ---
// [FROM-LST boek1.lst:1151] N_GEN 1161 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST boek1.lst:1152] N_GEN 1162 КОМАНДА 00 012 0000  НТЖ   Е3П1
// [N2] R: +ДИСП70/П7=001163 +extra 20000
// [boek1.be:1081] загрузить ещё раз
// [boek1.be:1082] выделить номер слова приписки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010200121163
    emit_word(W_0355, f);
    // --- WORD 0356 @ 015544 ---
// [FROM-LST boek1.lst:1153] N_GEN 1163 КОМАНДА 00 040 0004  УИ    М4
// [FROM-LST boek1.lst:1154] N_GEN 1164 КОМАНДА 13 045 0004  СЛИ   М4(М13)
// [boek1.be:1083] инвертировать
// [boek1.be:1084] М4 := номер слова (0-7)
// [PROVENANCE] lst-code PROVED  OBJECT 0040000454450004
    emit_word(W_0356, f);
    // --- WORD 0357 @ 015545 ---
// [FROM-LST boek1.lst:1156] N_GEN 1166 КОМАНДА 04 010 0030  СЧ    24(М4)
// [FROM-LST boek1.lst:1157] N_GEN 1167 КОМАНДА 07 015 0000  ИЛИ   ПРИП(М7)
// [N2] R: +ДИСП70/ПРИП=002033 +extra 50000
// [boek1.be:1085] адрес в ИПЗ
// [boek1.be:1087] загрузить слово приписки
// [PROVENANCE] lst-reloc TESTED  OBJECT 2010003034152033
    emit_word(W_0357, f);
    // --- WORD 0358 @ 015546 ---
// [FROM-LST boek1.lst:1158] N_GEN 1168 КОМАНДА 07 012 0000  НТЖ   ПРИП(М7)
// [FROM-LST boek1.lst:1159] N_GEN 1169 КОМАНДА 04 000 0030  ЗП    24(М4)
// [N2] L: +ДИСП70/ПРИП=002033 +extra 20000
// [boek1.be:1088] установить бит
// [boek1.be:1089] сбросить (особенность)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3412203320000030
    emit_word(W_0358, f);
    // --- WORD 0359 @ 015547 ---
// [FROM-LST boek1.lst:1160] N_GEN 1170 КОМАНДА 00 010 0000  СЧ    R5
// [FROM-LST boek1.lst:1161] N_GEN 1171 КОМАНДА 00 036 0076  СДА   64-2
// [N2] L: +КАЧКА/R5=072036 +extra 00000
// [boek1.be:1090] обновить приписку
// [boek1.be:1091] загрузить физический номер листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203600360076
    emit_word(W_0359, f);
    // --- WORD 0360 @ 015550 ---
// [FROM-LST boek1.lst:1162] N_GEN 1172 КОМАНДА 07 021 0000  РЗБ   ПРИП(М7)
// [FROM-LST boek1.lst:1163] N_GEN 1173 КОМАНДА 04 015 0030  ИЛИ   24(М4)
// [N2] L: +ДИСП70/ПРИП=002033 +extra 10000
// [boek1.be:1092] сдвинуть для вставки в приписку
// [boek1.be:1093] разобрать по маске
// [PROVENANCE] lst-reloc TESTED  OBJECT 3421203320150030
    emit_word(W_0360, f);
    // --- WORD 0361 @ 015551 ---
// [FROM-LST boek1.lst:1164] N_GEN 1174 КОМАНДА 04 000 0030  ЗП    24(М4)
// [boek1.be:1094] добавить к слову приписки
// [boek1.be:1095] обновить
// [PROVENANCE] lst-code PROVED  OBJECT 2000003002200000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 015552 ---
// [FROM-LST boek1.lst:1167] N_GEN 1176 КОМАНДА 06 010 0000  СЧ    ТУС-1(М6)
// [FROM-LST boek1.lst:1168] N_GEN 1177 КОМАНДА 00 011 0000  И     КОНСТ
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [N2] R: +КАЧКА/КОНСТ=072047 +extra 10000
// [boek1.be:1096] завершение обслуживания заказа
// [boek1.be:1097] загрузить ИПЗ заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 3010212201112047
    emit_word(W_0362, f);
    // --- WORD 0363 @ 015553 ---
// [FROM-LST boek1.lst:1169] N_GEN 1178 КОМАНДА 06 000 0000  ЗП    ТУС-1(М6)
// [FROM-LST boek1.lst:1170] N_GEN 1179 КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:1098] очистить поле (сбросить признак ожидания)
// [boek1.be:1099] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 3000212250100102
    emit_word(W_0363, f);
    // --- WORD 0364 @ 015554 ---
// [FROM-LST boek1.lst:1171] N_GEN 1180 КОМАНДА 15 24 15556  УИА   ОТКР(М15)
// [FROM-LST boek1.lst:1172] N_GEN 1181 КОМАНДА 10 34  0000  ПИО   ВШГ(М10)
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [boek1.be:1100] маска задачи
// [boek1.be:1101] адрес процедуры ОТКР (для системных)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6641555643417760
    emit_word(W_0364, f);
    // --- WORD 0365 @ 015555 ---
// [FROM-LST boek1.lst:1174] N_GEN 1182 КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
// [N2] R: +ВИСП/ВШГП=017762 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0365, f);
    // --- WORD 0366 @ 015556 ---
// [FROM-LST boek1.lst:1181] N_GEN 1189 КОМАНДА 10 010 0000  СЧ    КЛИЕНТ(М10)
// [FROM-LST boek1.lst:1182] N_GEN 1190 КОМАНДА 10 015 0000  ИЛИ   ПОДНОС(М10)
// [N2] L: +КАЧКА/КЛИЕНТ=072054 +extra 00000
// [N2] R: +КАЧКА/ПОДНОС=072051 +extra 50000
// [boek1.be:1102] если М10=0 → вызов ВШГ (системная шкала)
// [boek1.be:1103] иначе вызов ВШГП (пользовательская шкала)
// [boek1.be:1104] возврат
// [boek1.be:1107] З А К А З   О Б С Л У Ж И Л И
// [boek1.be:1110] загрузить клиентов качки (системных/польз.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4110205441152051
    emit_word(W_0366, f);
    // --- WORD 0367 @ 015557 ---
// [FROM-LST boek1.lst:1183] N_GEN 1191 КОМАНДА 12 012 0102  НТЖ   Е48-1(М12)
// [FROM-LST boek1.lst:1186] N_GEN 1192 КОМАНДА 10 000 0000  ЗП    ПОДНОС(М10)
// [N2] R: +КАЧКА/ПОДНОС=072051 +extra 00000
// [boek1.be:1111] добавить поднос
// [boek1.be:1112] сбросить бит обслуженного заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 5012010241002051
    emit_word(W_0367, f);
    // --- WORD 0368 @ 015560 ---
// [FROM-LST boek1.lst:1187] N_GEN 1193 КОМАНДА 10 000 0000  ЗП    КЛИЕНТ(М10)
// [FROM-LST boek1.lst:1188] N_GEN 1194 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: +КАЧКА/КЛИЕНТ=072054 +extra 00000
// [boek1.be:1113] обновить поднос
// [boek1.be:1114] и клиентов
// [PROVENANCE] lst-reloc TESTED  OBJECT 4100205400100000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 015561 ---
// [FROM-LST boek1.lst:1189] N_GEN 1195 КОМАНДА 00 000 0000  ЗП    СЧЕ
// [FROM-LST boek1.lst:1190] N_GEN 1196 КОМАНДА 00 010 0000  СЧ    ЗАК
// [N2] L: +КИТ/СЧЕ=072351 +extra 00000
// [N2] R: +КИТ/ЗАК=072352 +extra 00000
// [boek1.be:1116] сбросить счётчик попыток
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100235101102352
    emit_word(W_0369, f);
    // --- WORD 0370 @ 015562 ---
// [FROM-LST boek1.lst:1191] N_GEN 1197 КОМАНДА 12 012 0102  НТЖ   Е48-1(М12)
// [FROM-LST boek1.lst:1192] N_GEN 1198 КОМАНДА 00 27 15004  ПЕ    К1
// [boek1.be:1117] загрузить общую шкалу заказов
// [boek1.be:1118] сбросить бит обслуженного
// [PROVENANCE] lst-code PROVED  OBJECT 5012010202715004
    emit_word(W_0370, f);
    // --- WORD 0371 @ 015563 ---
// [FROM-LST boek1.lst:1193] N_GEN 1199 КОМАНДА 10 010 0000  СЧ    КЛИЕНТ(М10)
// [FROM-LST boek1.lst:1194] N_GEN 1200 КОМАНДА 00 27 15003  ПЕ    КАЧА
// [N2] L: +КАЧКА/КЛИЕНТ=072054 +extra 00000
// [boek1.be:1119] если ещё есть заказы → к К1 (продолжить)
// [boek1.be:1120] есть ли ещё клиенты этого типа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4110205402715003
    emit_word(W_0371, f);
    // === SECTION: НЕТ ===
    // --- WORD 0372 @ 015564 ---
// [FROM-LST boek1.lst:1195] N_GEN 1201 КОМАНДА 10 34 15610 НЕТ ПИО ВСИ(М10)
// [FROM-LST boek1.lst:1196] N_GEN 1202 КОМАНДА 00 010 0000  СЧ    ПОДНОС
// [N2] R: +КАЧКА/ПОДНОС=072051 +extra 00000
// [boek1.be:1121] если есть → к КАЧА (начало цикла для этого типа)
// [boek1.be:1122] если М10=0 (системные) → ВСИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4341561001102051
    emit_word(W_0372, f);
    // --- WORD 0373 @ 015565 ---
// [FROM-LST boek1.lst:1197] N_GEN 1203 КОМАНДА 00 015 0000  ИЛИ   ПОДП
// [FROM-LST boek1.lst:1198] N_GEN 1204 КОМАНДА 00 27 15000  ПЕ    КАЧК
// [N2] L: +КАЧКА/ПОДП=072052 +extra 50000
// [boek1.be:1123] иначе проверить пользовательский поднос
// [boek1.be:1124] или подпор
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115205202715000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 015566 ---
// [FROM-LST boek1.lst:1199] N_GEN 1205 КОМАНДА 00 010 0000  СЧ    ШКЗЗК
// [FROM-LST boek1.lst:1200] N_GEN 1206 КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
// [N2] L: +ДИСП70/ШКЗЗК=003355 +extra 00000
// [N2] R: +ВИСП/ВШГП=017762 +extra 00000
// [boek1.be:1125] если что-то есть → вернуться в КАЧК
// [boek1.be:1126] загрузить шкалу отложенных задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010335567117762
    emit_word(W_0374, f);
    // === SECTION: ПОВ1 ===
    // --- WORD 0375 @ 015567 ---
// [FROM-LST boek1.lst:1201] N_GEN 1207 КОМАНДА 07 24 0000 ПОВ1 УИА КАЧКА(М7)
// [FROM-LST boek1.lst:1202] N_GEN 1208 КОМАНДА 16 31 0000 ПВ ЗАНОСС(М16) ВРЕМЯ
// [N2] L: +КАЧКА/КАЧКА=072000 +extra 00000
// [N2] R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// [boek1.be:1127] разбудить отложенные (установить в ШГП)
// [boek1.be:1128] вернуться к началу модуля качки
// [PROVENANCE] lst-reloc TESTED  OBJECT 3647200073104603
    emit_word(W_0375, f);
    // --- WORD 0376 @ 015570 ---
// [FROM-LST boek1.lst:1203] N_GEN 1209 КОМАНДА 00 010 0000  СЧ    ИВ25
// [FROM-LST boek1.lst:1204] N_GEN 1210 КОМАНДА 00 000 0000  ЗП    КАЧКА+5
// [N2] L: +ДИСП70/ИВ25=003267 +extra 00000
// [N2] R: +КАЧКА/КАЧКА=072000 +literal 00005 +extra 00000
// [boek1.be:1129] вызов ЗАНОСС – установить время
// [boek1.be:1130] загрузить конфигурацию прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010326701002005
    emit_word(W_0376, f);
    // --- WORD 0377 @ 015571 ---
// [FROM-LST boek1.lst:1205] N_GEN 1211 КОМАНДА 16 24 15000  УИА   КАЧКА1(М16)
// [FROM-LST boek1.lst:1206] N_GEN 1212 КОМАНДА 00 042 0016  СЧИ   М16
// [boek1.be:1131] записать в ИПЗ качки
// [boek1.be:1132] адрес продолжения
// [PROVENANCE] lst-code PROVED  OBJECT 7241500000420016
    emit_word(W_0377, f);
    // --- WORD 0378 @ 015572 ---
// [FROM-LST boek1.lst:1207] N_GEN 1213 КОМАНДА 00 000 0000  ЗП    КАЧКА+3
// [FROM-LST boek1.lst:1208] N_GEN 1214 КОМАНДА 12 24  0000  УИА   ВИСП16(М12)
// [N2] L: +КАЧКА/КАЧКА=072000 +literal 00003 +extra 00000
// [N2] R: +ДИСП70/ВИСП16=004503 +extra 00000
// [boek1.be:1134] записать в ИПЗ (М33)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100200352404503
    emit_word(W_0378, f);
    // === SECTION: ВБФ ===
    // --- WORD 0379 @ 015573 ---
// [FROM-LST boek1.lst:1219] N_GEN 1225 КОМАНДА 00 010 0000  ВБФ    СЧ    ШКСВН
// [FROM-LST boek1.lst:1220] N_GEN 1226 КОМАНДА 00 011 0124  И     Е31
// [N2] L: +ДИСП70/ШКСВН=000446 +extra 00000
// [boek1.be:1135] адрес ВИСП16 (диспетчер)
// [boek1.be:1136] СЧ НАЛЕВО
// [boek1.be:1137] ИЛИ Е2
// [boek1.be:1138] НТЖ Е2
// [boek1.be:1139] ЗП НАЛЕВО
// [boek1.be:1140] СЧ КЛИЕНТ
// [boek1.be:1141] ПО ВБФ           СИСТЕМНЫЕ ЗАКАЗЫ ВСЕ ВЫПОЛНИЛИ
// [boek1.be:1142] СЧ НАЛЕВО
// [boek1.be:1143] ИЛИ Е2
// [boek1.be:1144] ЗП НАЛЕВО        НАЛЕВО := * + Е2(НЕТ МЕСТА ДЛЯ ОС)
// [boek1.be:1146] загрузить шкалу занятости нерезидентов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010044600110124
    emit_word(W_0379, f);
    // --- WORD 0380 @ 015574 ---
// [FROM-LST boek1.lst:1221] N_GEN 1227 КОМАНДА 12 26 00000  ПО    (М12)
// [FROM-LST boek1.lst:1222] N_GEN 1228 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// [N2] R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// [boek1.be:1147] проверить бит Е31 (РЕСУРС?)
// [boek1.be:1148] если не установлен → к ВИСП16
// [PROVENANCE] lst-reloc TESTED  OBJECT 5260000000101345
    emit_word(W_0380, f);
    // --- WORD 0381 @ 015575 ---
// [FROM-LST boek1.lst:1223] N_GEN 1229 КОМАНДА 00 007 0000  ВЧАБ  БУДГДР
// [FROM-LST boek1.lst:1224] N_GEN 1230 КОМАНДА 00 007 0151  ВЧАБ  Е10
// [N2] L: +ДИСП70/БУДГДР=002656 +extra 70000
// [boek1.be:1149] загрузить текущее время
// [boek1.be:1150] сравнить с будильником ГДР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0007265600070151
    emit_word(W_0381, f);
    // --- WORD 0382 @ 015576 ---
// [FROM-LST boek1.lst:1225] N_GEN 1231 КОМАНДА 12 27 00000  ПЕ    (М12)
// [FROM-LST boek1.lst:1226] N_GEN 1232 КОМАНДА 14 24 77777  УИА   -1(М14)
// [boek1.be:1151] и с интервалом E10
// [boek1.be:1152] если время не вышло → к ВИСП16
// [PROVENANCE] lst-code PROVED  OBJECT 5270000062477777
    emit_word(W_0382, f);
    // === SECTION: ОТКГДР ===
    // --- WORD 0383 @ 015577 ---
// [FROM-LST boek1.lst:1227] N_GEN 1233 КОМАНДА 14 010 0000 ОТКГДР СЧ
// ОПТИМ+1(М14)
// [FROM-LST boek1.lst:1228] N_GEN 1234 КОМАНДА 00 011 0000  И     П77777
// [N2] L: +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [boek1.be:1153] иначе М14 := -1 (цикл по двум элементам)
// [boek1.be:1154] загрузить шкалу оптимизации
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010265500110166
    emit_word(W_0383, f);
    // --- WORD 0384 @ 015600 ---
// [FROM-LST boek1.lst:1229] N_GEN 1235 КОМАНДА 00 26 15604  ПО    ОТКГ
// [FROM-LST boek1.lst:1230] N_GEN 1236 КОМАНДА 14 012 0000  НТЖ   ОПТИМ+1(М14)
// [N2] R: +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 20000
// [boek1.be:1155] проверить младшие 15 бит
// [boek1.be:1156] если пусто → ОТКГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261560460122655
    emit_word(W_0384, f);
    // --- WORD 0385 @ 015601 ---
// [FROM-LST boek1.lst:1231] N_GEN 1237 КОМАНДА 14 000 0000  ЗП    ОПТИМ+1(М14)
// [FROM-LST boek1.lst:1232] N_GEN 1238 КОМАНДА 00 031 0000  СЧМР
// [N2] L: +ДИСП70/ОПТИМ=002654 +literal 00001 +extra 00000
// [boek1.be:1157] сбросить биты
// [boek1.be:1158] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 6000265500310000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 015602 ---
// [FROM-LST boek1.lst:1233] N_GEN 1239 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST boek1.lst:1234] N_GEN 1240 КОМАНДА 00 015 0140  ИЛИ   Е19
// [boek1.be:1159] выделить сброшенные биты
// [boek1.be:1160] сдвинуть для ТБУФ
// [PROVENANCE] lst-code PROVED  OBJECT 0036007600150140
    emit_word(W_0386, f);
    // --- WORD 0387 @ 015603 ---
// [FROM-LST boek1.lst:1235] N_GEN 1241 КОМАНДА 07 24 00001  УИА   1(М7)
// [FROM-LST boek1.lst:1236] N_GEN 1242 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [boek1.be:1161] добавить признак листа
// [boek1.be:1162] М7 := 1 (признак ТБУФ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3640000167104516
    emit_word(W_0387, f);
    // === SECTION: ОТКГ ===
    // --- WORD 0388 @ 015604 ---
// [FROM-LST boek1.lst:1237] N_GEN 1243 КОМАНДА 14 37 15577 ОТКГ ЦИКЛ
// ОТКГДР(М14)
// [FROM-LST boek1.lst:1238] N_GEN 1244 КОМАНДА 12 30 00000  ПБ    (М12)
// [boek1.be:1163] вернуть лист (ТБУФ в ДИСП70)
// [boek1.be:1164] цикл по двум элементам
// [PROVENANCE] lst-code PROVED  OBJECT 6371557753000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 015605 ---
// [FROM-LST boek1.lst:1252] N_GEN 1256 КОМАНДА 10 010 0000  СЧ    ПОДНОС(М10)
// [FROM-LST boek1.lst:1253] N_GEN 1257 КОМАНДА 10 000 0000  ЗП    КЛИЕНТ(М10)
// [N2] L: +КАЧКА/ПОДНОС=072051 +extra 00000
// [N2] R: +КАЧКА/КЛИЕНТ=072054 +extra 00000
// [boek1.be:1165] переход к ВИСП16
// [boek1.be:1168] ХВАТИТ – НЕ УДАЛОСЬ ОТКАЧАТЬ ЛИСТ ДЛЯ
// [boek1.be:1169] ПОЛЬЗОВАТЕЛЬСКОГО ЗАКАЗА. ПЕРЕНОСИМ
// [boek1.be:1170] ОСТАВШИЕСЯ ЗАКАЗЫ ИЗ ПОДНОСА В КЛИЕНТЫ,
// [boek1.be:1171] ОБНУЛЯЕМ ПОДНОС И ПЕРЕХОДИМ К ЗАВЕРШЕНИЮ
// [boek1.be:1172] ЦИКЛА (ПОВ1) ИЛИ К СЛЕДУЮЩЕМУ ТИПУ ЗАКАЗА.
// [boek1.be:1173] ВХОД: М10 – ТИП ЗАКАЗА (0-СИСТ, 1-ПОЛЬЗ).
// [boek1.be:1174] ВЫЗЫВАЕТСЯ ИЗ БЛОКА КАЧКИ ПРИ НЕУДАЧЕ.
// [boek1.be:1176] точка входа
// [boek1.be:1177] загрузить поднос данного типа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4110205141002054
    emit_word(W_0389, f);
    // --- WORD 0390 @ 015606 ---
// [FROM-LST boek1.lst:1254] N_GEN 1258 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:1255] N_GEN 1259 КОМАНДА 10 000 0000  ЗП    ПОДНОС(М10)
// [N2] R: +КАЧКА/ПОДНОС=072051 +extra 00000
// [boek1.be:1178] перенести в клиенты (отложить)
// [boek1.be:1179] очистить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000041002051
    emit_word(W_0390, f);
    // --- WORD 0391 @ 015607 ---
// [FROM-LST boek1.lst:1256] N_GEN 1260 КОМАНДА 10 35 15567  ПИНО  ПОВ1(М10)
// [boek1.be:1180] обнулить поднос
// [boek1.be:1181] если М10≠0 (польз.) → завершить
// [boek1.be:1182] цикл (ПОВ1). Иначе (М10=0,
// [boek1.be:1183] системные) – продолжить.
// [PROVENANCE] lst-code PROVED  OBJECT 4351556702200000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 015610 ---
// [FROM-LST boek1.lst:1260] N_GEN 1263 КОМАНДА 10 24 00001  ВСИ    УИА   1(М10)
// [FROM-LST boek1.lst:1262] N_GEN 1265 КОМАНДА 00 30 15003  ПБ    КАЧА
// [boek1.be:1184] переключить тип заказа на
// [boek1.be:1185] пользовательский (М10=1)
// [PROVENANCE] lst-code PROVED  OBJECT 4240000103015003
    emit_word(W_0392, f);
    // === SECTION: НЕТЧТ ===
    // --- WORD 0393 @ 015611 ---
// [FROM-LST boek1.lst:1270] N_GEN 1273 КОМАНДА 13 010 0000 НЕТЧТ СЧ ИНФСЛП(М13)
// [FROM-LST boek1.lst:1271] N_GEN 1274 КОМАНДА 00 036 0042  СДА   64-30
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1186] начать обработку польз. заказов
// [boek1.be:1189] НЕТЧТ – ПРОВЕРКА, ЯВЛЯЕТСЯ ЛИ ТРАКТ МБ
// [boek1.be:1190] "ЧТЕНИЕМ БЕЗ ОБМЕНА". ЕСЛИ ДА, МОЖНО
// [boek1.be:1191] НЕ ВЫПОЛНЯТЬ ФИЗИЧЕСКИЙ ОБМЕН.
// [boek1.be:1192] ВЫЗЫВАЕТСЯ ИЗ ПОИСК (ЖАЛЬ).
// [boek1.be:1194] загрузить инф. слово обмена (ИПЗ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410010300360042
    emit_word(W_0393, f);
    // --- WORD 0394 @ 015612 ---
// [FROM-LST boek1.lst:1272] N_GEN 1275 КОМАНДА 00 013 0105  СЛЦ   Е46
// [FROM-LST boek1.lst:1273] N_GEN 1276 КОМАНДА 00 26 15525  ПО    НЕТЧТ1
// [boek1.be:1195] выделить поле типа операции
// [boek1.be:1196] добавить смещение (Е46)
// [PROVENANCE] lst-code PROVED  OBJECT 0013010502615525
    emit_word(W_0394, f);
    // --- WORD 0395 @ 015613 ---
// [FROM-LST boek1.lst:1275] N_GEN 1278 КОМАНДА 13 010 0000  СЧ    ИНФСЛП(М13)
// [FROM-LST boek1.lst:1276] N_GEN 1279 КОМАНДА 00 020 0000  СБР   НБТ
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [N2] R: +ДИСП70/НБТ=003417 +extra 00000
// [boek1.be:1197] если результат = 0 → "чистое
// [boek1.be:1198] чтение", можно пропустить обмен
// [boek1.be:1199] иначе проверить ещё условия
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410010300203417
    emit_word(W_0395, f);
    // --- WORD 0396 @ 015614 ---
// [FROM-LST boek1.lst:1277] N_GEN 1280 КОМАНДА 00-036 0552  СДА   64+38-ТБДТР
// [FROM-LST boek1.lst:1278] N_GEN 1281 КОМАНДА 00 000 0000  ЗП    R
// [N2] L: +literal 00100 +literal 00046 +extra 60000
// [N2] R: +КАЧКА/R=072053 +extra 00000
// [boek1.be:1200] сбросить номер тракта МБ
// [boek1.be:1201] выделить номер зоны/тракта?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036012201002053
    emit_word(W_0396, f);
    // --- WORD 0397 @ 015615 ---
// [FROM-LST boek1.lst:1279] N_GEN 1282 КОМАНДА 13 010 0051  СЧ    ШЗНМБ(М13)
// [FROM-LST boek1.lst:1280] N_GEN 1283 КОМАНДА 00 036 0000  СДА   64+ССТБД
// [N2] R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// [boek1.be:1202] сохранить в R
// [boek1.be:1203] шкала занятости трактов задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410005100360120
    emit_word(W_0397, f);
    // === SECTION: ИИИ ===
    // --- WORD 0398 @ 015616 ---
// [FROM-LST boek1.lst:1281] N_GEN 1284 КОМАНДА 00 011 0000  ИИИ    И     П77777
// [FROM-LST boek1.lst:1282] N_GEN 1285 КОМАНДА 00 26 15521  ПО    ЖАЛЬ
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [boek1.be:1204] выделить поле индекса ТБД
// [boek1.be:1205] оставить только младшие 15 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016602615521
    emit_word(W_0398, f);
    // --- WORD 0399 @ 015617 ---
// [FROM-LST boek1.lst:1283] N_GEN 1286 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:1284] N_GEN 1287 КОМАНДА 00 24 00002  УИА   2
// [boek1.be:1206] если цепочка пуста → к ЖАЛЬ
// [boek1.be:1207] М16 := первый квант ТБД
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602400002
    emit_word(W_0399, f);
    // --- WORD 0400 @ 015620 ---
// [FROM-LST boek1.lst:1286] N_GEN 1289 КОМАНДА -  ПРЕ   3
// [boek1.be:1208] смещение (режим)
// [boek1.be:1209] прочитать запись кванта
// [boek1.be:1210] переключение защиты
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 7010377702400003
    emit_word(W_0400, f);
    // --- WORD 0401 @ 015621 ---
// [FROM-LST boek1.lst:1287] N_GEN 1291 КОМАНДА 00 012 0000  НТЖ   R
// [FROM-LST boek1.lst:1288] N_GEN 1292 КОМАНДА 00 011 0000  И     КДВ
// [N2] L: +КАЧКА/R=072053 +extra 20000
// [N2] R: +ДИСП70/КДВ=003364 +extra 10000
// [boek1.be:1211] сравнить с ожидаемым номером
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112205300113364
    emit_word(W_0401, f);
    // --- WORD 0402 @ 015622 ---
// [FROM-LST boek1.lst:1289] N_GEN 1293 КОМАНДА 00 26 15525  ПО    НЕТЧТ1
// [FROM-LST boek1.lst:1291] N_GEN 1295 КОМАНДА 00 24 00002  УИА   2
// [boek1.be:1212] маска для сравнения
// [boek1.be:1213] совпадает → чистый тракт,
// [boek1.be:1214] обмен не нужен
// [PROVENANCE] lst-code PROVED  OBJECT 0261552502400002
    emit_word(W_0402, f);
    // --- WORD 0403 @ 015623 ---
// [FROM-LST boek1.lst:1293] N_GEN 1297 КОМАНДА -  ПРЕ   3
// [boek1.be:1216] иначе продолжить поиск по цепочке
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 7010377702400003
    emit_word(W_0403, f);
    // --- WORD 0404 @ 015624 ---
// [FROM-LST boek1.lst:1294] N_GEN 1299 КОМАНДА 00 30 15616  ПБ    ИИИ
// [boek1.be:1221] АВДРУГ – ОБРАБОТКА СИТУАЦИИ "ЧУЖОЙ ЛИСТ"
// [boek1.be:1222] (ПРЕРЫВАНИЕ ПО ЗАЩИТЕ ПАМЯТИ).
// [boek1.be:1223] ВХОД: М15 – АДРЕС ИПЗ ЗАДАЧИ (ИЗ ПРЕРЫВАНИЯ).
// [boek1.be:1224] ВЫЗЫВАЕТСЯ ИЗ ДИСП70 (ОБРАБОТЧИК ПРЕРЫВАНИЙ).
// [PROVENANCE] lst-code PROVED  OBJECT 0301561602200000
    emit_word(W_0404, f);
    // === SECTION: АВДРУГ ===
    // --- WORD 0405 @ 015625 ---
// [FROM-LST boek1.lst:1303] N_GEN 1307 КОМАНДА 15 010 0100 АВДРУГ СЧ
// ЛИСТМБ(М15)
// [FROM-LST boek1.lst:1304] N_GEN 1308 КОМАНДА 17 011 0103  И     Е48(М17)
// [boek1.be:1226] загрузить шкалу листов на МБ
// [PROVENANCE] lst-code PROVED  OBJECT 6410010074110103
    emit_word(W_0405, f);
    // --- WORD 0406 @ 015626 ---
// [FROM-LST boek1.lst:1305] N_GEN 1309 КОМАНДА 00 26 15641  ПО    АВДР1
// [FROM-LST boek1.lst:1306] N_GEN 1310 КОМАНДА 15 010 0000  СЧ    ЛИСОСТ(М15)
// [N2] R: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// [boek1.be:1227] есть ли лист на МБ
// [boek1.be:1228] если нет → особая обработка
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261564164100112
    emit_word(W_0406, f);
    // --- WORD 0407 @ 015627 ---
// [FROM-LST boek1.lst:1307] N_GEN 1311 КОМАНДА 00 011 0146  И     Е13
// [FROM-LST boek1.lst:1308] N_GEN 1312 КОМАНДА 00 26 15641  ПО    АВДР1
// [boek1.be:1229] иначе проверить состояние листа
// [boek1.be:1230] бит "лист в обмене"
// [PROVENANCE] lst-code PROVED  OBJECT 0011014602615641
    emit_word(W_0407, f);
    // --- WORD 0408 @ 015630 ---
// [FROM-LST boek1.lst:1309] N_GEN 1313 КОМАНДА 00 010 0000  СЧ    ГУС
// [FROM-LST boek1.lst:1310] N_GEN 1314 КОМАНДА 00 011 0103  И     Е48
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1231] если не в обмене → АВДР1
// [boek1.be:1232] проверить тип задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010047400110103
    emit_word(W_0408, f);
    // --- WORD 0409 @ 015631 ---
// [FROM-LST boek1.lst:1311] N_GEN 1315 КОМАНДА 00 27 15636  ПЕ    АВ1
// [FROM-LST boek1.lst:1313] N_GEN 1317 КОМАНДА 00 23  0000  МОД   И17
// [N2] R: +ДИСП70/И17=002220 +extra 00000
// [boek1.be:1233] 1 – пользоват.
// [boek1.be:1234] если пользоват. → АВ1 (другой
// [boek1.be:1235] обработчик)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271563602302220
    emit_word(W_0409, f);
    // --- WORD 0410 @ 015632 ---
// [FROM-LST boek1.lst:1316] N_GEN 1318 КОМАНДА 17 24 00000  УИА   (М17)
// [FROM-LST boek1.lst:1317] N_GEN 1319 КОМАНДА 00 23  0000  МОД   И15
// [N2] R: +ДИСП70/И15=002216 +extra 00000
// [boek1.be:1236] восстановить М17 (стек)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640000002302216
    emit_word(W_0410, f);
    // --- WORD 0411 @ 015633 ---
// [FROM-LST boek1.lst:1318] N_GEN 1320 КОМАНДА 15 24 00000  УИА   (М15)
// [FROM-LST boek1.lst:1319] N_GEN 1321 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1238] восстановить М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640000002300474
    emit_word(W_0411, f);
    // --- WORD 0412 @ 015634 ---
// [FROM-LST boek1.lst:1320] N_GEN 1322 КОМАНДА 00 010 0027  СЧ    23
// [FROM-LST boek1.lst:1321] N_GEN 1323 КОМАНДА 00 036 0140  СДА   64+32
// [boek1.be:1240] прочитать 23-е слово ИПЗ
// [boek1.be:1241] (инф. о прерывании)
// [PROVENANCE] lst-code PROVED  OBJECT 0010002700360140
    emit_word(W_0412, f);
    // --- WORD 0413 @ 015635 ---
// [FROM-LST boek1.lst:1323] N_GEN 1325 КОМАНДА 16 24 00006  УИА   6(М16)
// [FROM-LST boek1.lst:1324] N_GEN 1326 КОМАНДА 00 30 17571  ПБ    ПБСМ
// [boek1.be:1242] выделить адрес возврата?
// [boek1.be:1243] ПО СТ422         НЕТ АДРЕСА ДЛЯ ВОЗВР.ПРИ Ч.Л.
// [boek1.be:1244] код ошибки 6
// [PROVENANCE] lst-code PROVED  OBJECT 7240000603017571
    emit_word(W_0413, f);
    // === SECTION: АВ1 ===
    // --- WORD 0414 @ 015636 ---
// [FROM-LST boek1.lst:1325] N_GEN 1327 КОМАНДА 00 042 0027  АВ1    СЧИ   М27
// [FROM-LST boek1.lst:1326] N_GEN 1328 КОМАНДА 00 011 0160  И     Е3
// [boek1.be:1245] переход к аварийной обработке
// [boek1.be:1246] загрузить ССП (М27)
// [PROVENANCE] lst-code PROVED  OBJECT 0042002700110160
    emit_word(W_0414, f);
    // --- WORD 0415 @ 015637 ---
// [FROM-LST boek1.lst:1328] N_GEN 1330 КОМАНДА 00 26  0000  ПО    ТВ205
// [FROM-LST boek1.lst:1329] N_GEN 1331 КОМАНДА 00 042 0032  СЧИ   ’32’
// [N2] L: +ДИСП70/ТВ205=003547 +extra 00000
// [boek1.be:1247] проверить бит 3 (режим
// [boek1.be:1248] супервизора?)
// [boek1.be:1249] если 0 → к ТВ205 (другой случай)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260354700420032
    emit_word(W_0415, f);
    // --- WORD 0416 @ 015640 ---
// [FROM-LST boek1.lst:1330] N_GEN 1332 КОМАНДА 00 040 0033  УИ    ’33’
// [FROM-LST boek1.lst:1331] N_GEN 1333 КОМАНДА 00 30  0000  ПБ    АНВО8
// [N2] R: +ВЗУ/АНВО8=005573 +extra 00000
// [boek1.be:1250] иначе сохранить адрес возврата
// [boek1.be:1251] М33 := М32
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040003303005573
    emit_word(W_0416, f);
    // === SECTION: АВДР1 ===
    // --- WORD 0417 @ 015641 ---
// [FROM-LST boek1.lst:1333] N_GEN 1335 КОМАНДА 00 010 0000  АВДР1  СЧ    ПОДНОС
// [FROM-LST boek1.lst:1334] N_GEN 1336 КОМАНДА 00 015 0000  ИЛИ   ПОДП
// [N2] L: +КАЧКА/ПОДНОС=072051 +extra 00000
// [N2] R: +КАЧКА/ПОДП=072052 +extra 50000
// [boek1.be:1252] перейти к АНВО8 (ошибка листа
// [boek1.be:1253] в экстракоде)
// [boek1.be:1254] есть ли заказы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110205101152052
    emit_word(W_0417, f);
    // --- WORD 0418 @ 015642 ---
// [FROM-LST boek1.lst:1335] N_GEN 1337 КОМАНДА 00 27 15652  ПЕ    АВДРНЛ
// [FROM-LST boek1.lst:1336] N_GEN 1338 КОМАНДА 00 010 0115  СЧ    Е38
// [boek1.be:1255] на качку
// [boek1.be:1256] если есть → не вызывать качку
// [PROVENANCE] lst-code PROVED  OBJECT 0271565200100115
    emit_word(W_0418, f);
    // --- WORD 0419 @ 015643 ---
// [FROM-LST boek1.lst:1338] N_GEN 1339 КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067117760
    emit_word(W_0419, f);
    // === SECTION: АВДР ===
    // --- WORD 0420 @ 015644 ---
// [FROM-LST boek1.lst:1339] N_GEN 1340 КОМАНДА 00 010 0000  АВДР   СЧ    ГУС
// [FROM-LST boek1.lst:1340] N_GEN 1341 КОМАНДА 15 24 00001  УИА   1(М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1257] иначе установить бит Е38 (качка)
// [boek1.be:1258] вызвать системную готовность
// [boek1.be:1259] определить тип задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010047466400001
    emit_word(W_0420, f);
    // --- WORD 0421 @ 015645 ---
// [FROM-LST boek1.lst:1341] N_GEN 1342 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST boek1.lst:1342] N_GEN 1343 КОМАНДА 00 27 15647  ПЕ    АВДРП
// [boek1.be:1260] предположить пользовательскую
// [boek1.be:1261] проверить 48-й разряд
// [PROVENANCE] lst-code PROVED  OBJECT 0011010302715647
    emit_word(W_0421, f);
    // --- WORD 0422 @ 015646 ---
// [FROM-LST boek1.lst:1343] N_GEN 1344 КОМАНДА 15 24 00000  УИА   (М15)
// [boek1.be:1262] оставить М15=1
// [boek1.be:1263] иначе служебная: М15=0
// [PROVENANCE] lst-code PROVED  OBJECT 6640000002200000
    emit_word(W_0422, f);
    // === SECTION: АВДРП ===
    // --- WORD 0423 @ 015647 ---
// [FROM-LST boek1.lst:1345] N_GEN 1345 КОМАНДА 00 23  0000  АВДРП  МОД   НЗАД
// [FROM-LST boek1.lst:1346] N_GEN 1346 КОМАНДА 00 010 0102  СЧ    Е48-1
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [boek1.be:1264] взять номер текущей задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230222200100102
    emit_word(W_0423, f);
    // --- WORD 0424 @ 015650 ---
// [FROM-LST boek1.lst:1347] N_GEN 1347 КОМАНДА 15 015 0000  ИЛИ   ПОДНОС(М15)
// [FROM-LST boek1.lst:1349] N_GEN 1349 КОМАНДА 15 000 0000  ЗП    ПОДНОС(М15)
// [N2] L: +КАЧКА/ПОДНОС=072051 +extra 50000
// [N2] R: +КАЧКА/ПОДНОС=072051 +extra 00000
// [boek1.be:1265] маска задачи
// [boek1.be:1266] добавить в поднос качки
// [boek1.be:1267] (системный или польз.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6515205165002051
    emit_word(W_0424, f);
    // === SECTION: АВДРОТ ===
    // --- WORD 0425 @ 015651 ---
// [FROM-LST boek1.lst:1350] N_GEN 1350 КОМАНДА 00 010 0145  АВДРОТ СЧ    Е14
// [FROM-LST boek1.lst:1351] N_GEN 1351 КОМАНДА 00 30  0000  ПБ    ЗАКЛИ
// [N2] R: +ДИСП70/ЗАКЛИ=003544 +extra 00000
// [boek1.be:1268] задача запросила подкачку листа
// [boek1.be:1269] загрузить код ошибки E14
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010014503003544
    emit_word(W_0425, f);
    // --- WORD 0426 @ 015652 ---
// [FROM-LST boek1.lst:1354] N_GEN 1354 КОМАНДА 00 010 0000  СЧ    ГУС
// [FROM-LST boek1.lst:1355] N_GEN 1355 КОМАНДА 00 011 0103  И     Е48
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1270] закрыть задачу (отложить)
// [boek1.be:1272] заказы на качку уже есть
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010047400110103
    emit_word(W_0426, f);
    // --- WORD 0427 @ 015653 ---
// [FROM-LST boek1.lst:1356] N_GEN 1356 КОМАНДА 00 26 15644  ПО    АВДР СЛУЖ ЗАД
// [FROM-LST boek1.lst:1357] N_GEN 1357 КОМАНДА 00 23  0000  МОД   НЗАД
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [boek1.be:1274] проверить тип задачи
// [boek1.be:1275] если служебная → как обычно
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261564402302222
    emit_word(W_0427, f);
    // --- WORD 0428 @ 015654 ---
// [FROM-LST boek1.lst:1358] N_GEN 1358 КОМАНДА 00 010 0102  СЧ    Е48-1
// [FROM-LST boek1.lst:1359] N_GEN 1359 КОМАНДА 00 015 0000 ИЛИ ШКЗЗК ЗАДАЧУ
// ОТЛОЖИЛИ , ДОБАВИТЬ В ШКАЛУ ЗАДЕРЖ.
// [N2] R: +ДИСП70/ШКЗЗК=003355 +extra 50000
// [boek1.be:1276] иначе (пользоват.) – отложить
// [boek1.be:1277] маска задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010010200153355
    emit_word(W_0428, f);
    // --- WORD 0429 @ 015655 ---
// [FROM-LST boek1.lst:1360] N_GEN 1360 КОМАНДА 00 000 0000  ЗП    ШКЗЗК
// [FROM-LST boek1.lst:1361] N_GEN 1361 КОМАНДА 00 30 15651  ПБ    АВДРОТ
// [N2] L: +ДИСП70/ШКЗЗК=003355 +extra 00000
// [boek1.be:1278] добавить в шкалу задерж.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000335503015651
    emit_word(W_0429, f);
    // === SECTION: ПЛВОЗУ ===
    // --- WORD 0430 @ 015656 ---
// [FROM-LST boek1.lst:1370] N_GEN 1370 КОМАНДА 00 010 0000  ПЛВОЗУ СЧ    СМ
// [FROM-LST boek1.lst:1371] N_GEN 1371 КОМАНДА 00 000 0000  ЗП    СМ2
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +КИТ/СМ2=073002 +extra 00000
// [boek1.be:1280] и закрыть задачу
// [boek1.be:1283] ПЛВОЗУ – ПОИСК ЛИСТА ЗАДАЧИ В ОЗУ (НЕ НА МБ).
// [boek1.be:1284] ВЫЗЫВАЕТСЯ ИЗ ДИСП70 (ПРИ ВОЗВРАТЕ ЛИСТА).
// [boek1.be:1285] ВХОД: СМ – ПАРАМЕТРЫ ЛИСТА (НОМЕР, ВЛАДЕЛЕЦ).
// [boek1.be:1286] ВЫХОД: ЕСЛИ ЛИСТ НАЙДЕН – ОСВОБОЖДАЕТ ЕГО
// [boek1.be:1287] В ТОП. ИНАЧЕ ПЕРЕХОДИТ К ТБУФ1А (ПОИСК НА МБ).
// [boek1.be:1289] загрузить параметры листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221301003002
    emit_word(W_0430, f);
    // --- WORD 0431 @ 015657 ---
// [FROM-LST boek1.lst:1372] N_GEN 1372 КОМАНДА 00 011 0000 И П77 ВРЕМ ЛИСТ 6
// РАЗР , ВЫДЕЛИТЬ НОМЕР ЛИСТА
// [FROM-LST boek1.lst:1373] N_GEN 1373 КОМАНДА 00 036 0000  СДА   64-СДВМЛ
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [N2] R: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// [boek1.be:1290] сохранить копию
// [boek1.be:1291] выделить номер листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017200360036
    emit_word(W_0431, f);
    // --- WORD 0432 @ 015660 ---
// [FROM-LST boek1.lst:1374] N_GEN 1374 КОМАНДА 00 015 0000  ИЛИ   ЕОТКЛ
// [FROM-LST boek1.lst:1375] N_GEN 1375 КОМАНДА 00 000 0000  ЗП    РМР2
// [N2] L: +СОСТАВ/ЕОТКЛ=000112 +extra 50000
// [N2] R: +КИТ/РМР2=073003 +extra 00000
// [boek1.be:1292] сдвинуть в формат ТОП
// [boek1.be:1293] добавить признак "отключён"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015011201003003
    emit_word(W_0432, f);
    // --- WORD 0433 @ 015661 ---
// [FROM-LST boek1.lst:1376] N_GEN 1376 КОМАНДА 10 044 0017  УИИ   М17(М10)
// [FROM-LST boek1.lst:1377] N_GEN 1377 КОМАНДА 10 31  0000  ПВ    УПРИ(М10)
// [N2] R: +ХЛАМ/УПРИ=066655 +extra 00000
// [boek1.be:1294] сохранить искомый образец
// [boek1.be:1295] сохранить М10 (тип заказа)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4044001743166655
    emit_word(W_0433, f);
    // --- WORD 0434 @ 015662 ---
// [FROM-LST boek1.lst:1381] N_GEN 1379 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:1382] N_GEN 1380 КОМАНДА 17 044 0010  УИИ   М10(М17)
// [boek1.be:1296] переключить контекст на лист
// [boek1.be:1297] (УПРИ в ХЛАМ)
// [boek1.be:1298] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000374440010
    emit_word(W_0434, f);
    // --- WORD 0435 @ 015663 ---
// [FROM-LST boek1.lst:1383] N_GEN 1381 КОМАНДА 00 010 0000  СЧ    СМ2
// [FROM-LST boek1.lst:1384] N_GEN 1382 КОМАНДА 00 036 0106  СДА   64+6
// [N2] L: +КИТ/СМ2=073002 +extra 00000
// [boek1.be:1299] восстановить М10
// [boek1.be:1300] загрузить копию параметров
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110300200360106
    emit_word(W_0435, f);
    // --- WORD 0436 @ 015664 ---
// [FROM-LST boek1.lst:1385] N_GEN 1383 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST boek1.lst:1386] N_GEN 1384 КОМАНДА 17 23  0000  МОД   ТУСП-1(М17)
// [N2] R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [boek1.be:1301] выделить номер задачи (владелец)
// [boek1.be:1302] М17 := номер задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001776302222
    emit_word(W_0436, f);
    // --- WORD 0437 @ 015665 ---
// [FROM-LST boek1.lst:1387] N_GEN 1385 КОМАНДА 00 010 0000  СЧ    ШЗНМБ+ЯЧТОП
// [FROM-LST boek1.lst:1388] N_GEN 1386 КОМАНДА 00 036 0120  СДА   64+16
// [N2] L: +literal 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
// [boek1.be:1303] получить адрес ИПЗ задачи
// [boek1.be:1304] загрузить голову цепочки листов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010007000360120
    emit_word(W_0437, f);
    // --- WORD 0438 @ 015666 ---
// [FROM-LST boek1.lst:1389] N_GEN 1387 КОМАНДА 00 011 0000  СЛЛИС  И     П17777
// [FROM-LST boek1.lst:1391] N_GEN 1389 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П17777=003365 +extra 10000
// [boek1.be:1305] выделить ссылку
// [boek1.be:1306] оставить 15 бит
// [boek1.be:1307] ПО ТБУФ1А
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011336500400016
    emit_word(W_0438, f);
    // --- WORD 0439 @ 015667 ---
// [FROM-LST boek1.lst:1392] N_GEN 1390 КОМАНДА 16 34 15707 ПИО ТБУФ1А(М16) ,
// ЕСЛИ ЦЕПОЧКА ПУСТА ИСКАТЬ
// [FROM-LST boek1.lst:1394] N_GEN 1392 КОМАНДА 00 24 00002  УИА   2
// [boek1.be:1308] М16 := адрес первого ТОП
// [boek1.be:1309] если цепочка пуста → искать
// [boek1.be:1310] на МБ (ТБУФ1А)
// [PROVENANCE] lst-code PROVED  OBJECT 7341570702400002
    emit_word(W_0439, f);
    // --- WORD 0440 @ 015670 ---
// [FROM-LST boek1.lst:1396] N_GEN 1394 КОМАНДА 16 010 0000  СЧ    ТОП-1(М16)
// [FROM-LST boek1.lst:1400] N_GEN 1398 КОМАНДА 00 24 00003  УИА   ’3’
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1311] режим для сравнения
// [boek1.be:1312] ПРЕ 1026
// [boek1.be:1313] прочитать запись ТОП
// [boek1.be:1314] ПРЕ 1027
// [boek1.be:1315] УИ М17
// [boek1.be:1316] ЗП И15
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010177702400003
    emit_word(W_0440, f);
    // --- WORD 0441 @ 015671 ---
// [FROM-LST boek1.lst:1401] N_GEN 1399 КОМАНДА 00 000 0000  ЗП    И152
// [FROM-LST boek1.lst:1402] N_GEN 1400 КОМАНДА 00 011 0000  И     Е48П42
// [N2] L: +КИТ/И152=073004 +extra 00000
// [N2] R: +КИТ/Е48П42=072135 +extra 10000
// [boek1.be:1317] разрешить прерывания
// [boek1.be:1318] сохранить запись
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100300401112135
    emit_word(W_0441, f);
    // --- WORD 0442 @ 015672 ---
// [FROM-LST boek1.lst:1403] N_GEN 1401 КОМАНДА 00 26 15675  ПО    ЗАНЛИ
// [FROM-LST boek1.lst:1404] N_GEN 1402 КОМАНДА 00 010 0000  СЧ    И152
// [N2] R: +КИТ/И152=073004 +extra 00000
// [boek1.be:1319] выделить номер задачи (42-48)
// [boek1.be:1320] если 0 → лист свободен? (ЗАНЛИ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261567501103004
    emit_word(W_0442, f);
    // --- WORD 0443 @ 015673 ---
// [FROM-LST boek1.lst:1405] N_GEN 1403 КОМАНДА 00 012 0000  НТЖ   РМР2
// [FROM-LST boek1.lst:1407] N_GEN 1405 КОМАНДА 00 011 0000  И     ВИОЛМ
// [N2] L: +КИТ/РМР2=073003 +extra 20000
// [N2] R: +КИТ/ВИОЛМ=073006 +extra 10000
// [boek1.be:1321] иначе сравнить с искомым
// [boek1.be:1322] сравнить по маске
// [boek1.be:1323] УИА 1026
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112300301113006
    emit_word(W_0443, f);
    // --- WORD 0444 @ 015674 ---
// [FROM-LST boek1.lst:1410] N_GEN 1408 КОМАНДА 00 26 15676  ПО    ВОТЛИС
// [boek1.be:1324] маска сравнения (вирт. лист,
// [boek1.be:1325] буферный признак)
// [boek1.be:1326] УИА 1027
// [boek1.be:1327] совпало → лист найден
// [PROVENANCE] lst-code PROVED  OBJECT 0261567602200000
    emit_word(W_0444, f);
    // === SECTION: ЗАНЛИ ===
    // --- WORD 0445 @ 015675 ---
// [FROM-LST boek1.lst:1412] N_GEN 1409 КОМАНДА 00 010 0000 ЗАНЛИ СЧ И152 М17
// [FROM-LST boek1.lst:1413] N_GEN 1410 КОМАНДА 00 30 15666  ПБ    СЛЛИС
// [N2] L: +КИТ/И152=073004 +extra 00000
// [boek1.be:1328] загрузить ссылку на следующий
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110300403015666
    emit_word(W_0445, f);
    // --- WORD 0446 @ 015676 ---
// [FROM-LST boek1.lst:1414] N_GEN 1411 КОМАНДА 16 25 77777 ВОТЛИС СЛИА -1(М16)
// [FROM-LST boek1.lst:1416] N_GEN 1413 КОМАНДА 00 042 0016  СЧИ   М16
// [boek1.be:1329] продолжить поиск по цепочке
// [boek1.be:1330] лист найден: вычислить чистый
// [boek1.be:1331] индекс строки ТОП
// [PROVENANCE] lst-code PROVED  OBJECT 7257777700420016
    emit_word(W_0446, f);
    // --- WORD 0447 @ 015677 ---
// [FROM-LST boek1.lst:1417] N_GEN 1414 КОМАНДА 00 005 0000  ВЧ    АКТОП
// [FROM-LST boek1.lst:1419] N_GEN 1416 КОМАНДА 00 26 15707  ПО    ТБУФ1А  НА МБ
// [N2] L: +КИТ/АКТОП=072355 +extra 50000
// [boek1.be:1333] не выходит ли за
// [boek1.be:1334] границы таблицы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0105235502615707
    emit_word(W_0447, f);
    // --- WORD 0448 @ 015700 ---
// [FROM-LST boek1.lst:1421] N_GEN 1418 КОМАНДА -  ПРЕ   1026
// [boek1.be:1335] если выходит → на МБ (ошибка)
// [boek1.be:1336] очистить номер задачи
// [boek1.be:1337] переключение защиты
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0010303002402002
    emit_word(W_0448, f);
    // --- WORD 0449 @ 015701 ---
// [FROM-LST boek1.lst:1422] N_GEN 1420 КОМАНДА 16 011 0000  И     ТОП(М16)
// [FROM-LST boek1.lst:1423] N_GEN 1421 КОМАНДА 16 000 0000  ЗП    ТОП(М16)
// [N2] L: +СОСТАВ/ТОП=002000 +extra 10000
// [N2] R: +СОСТАВ/ТОП=002000 +extra 00000
// [boek1.be:1338] очистить запись ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 7011200070002000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 015702 ---
// [FROM-LST boek1.lst:1424] N_GEN 1422 КОМАНДА -  ПРЕ   1027
// [FROM-LST boek1.lst:1425] N_GEN 1424 КОМАНДА 17 24 77772 УИА -6(М17) , ЦИКЛ
// ОЧИСТКИ (6 СЛОВ)
// [boek1.be:1339] освободить лист
// [boek1.be:1340] восстановить защиту
// [PROVENANCE] lst-code PROVED  OBJECT 0240200376477772
    emit_word(W_0450, f);
    // === SECTION: ПРЕ1 ===
    // --- WORD 0451 @ 015703 ---
// [FROM-LST boek1.lst:1426] N_GEN 1425 КОМАНДА 00 000 0003  ПРЕ1   ЗП    3
// [FROM-LST boek1.lst:1427] N_GEN 1426 КОМАНДА 17 37 15703  ЦИКЛ  ПРЕ1(М17)
// [boek1.be:1341] цикл очистки (6 слов)
// [boek1.be:1342] обнулить служебные слова
// [PROVENANCE] lst-code PROVED  OBJECT 0000000377715703
    emit_word(W_0451, f);
    // --- WORD 0452 @ 015704 ---
// [FROM-LST boek1.lst:1428] N_GEN 1427 КОМАНДА 00 010 0000  СЧ
// [FROM-LST boek1.lst:1429] N_GEN 1428 КОМАНДА 00 000 0000  ЗП    СМ2
// [N2] R: +КИТ/СМ2=073002 +extra 00000
// [boek1.be:1344] очистить СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000001003002
    emit_word(W_0452, f);
    // --- WORD 0453 @ 015705 ---
// [FROM-LST boek1.lst:1430] N_GEN 1429 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST boek1.lst:1431] N_GEN 1430 КОМАНДА 00 011 0000 И П37 ВЫДЕЛ.N ЛИСТА
// В 0-ОМ СЕГМ. БАЗОВОЙ СЕК.ОС Й С К.
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:1345] сохранить 0
// [boek1.be:1346] выделить номер листа в 0-м
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600110515
    emit_word(W_0453, f);
    // --- WORD 0454 @ 015706 ---
// [FROM-LST boek1.lst:1432] N_GEN 1431 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST boek1.lst:1433] N_GEN 1432 КОМАНДА 15 30 00000  ПБ    (М15)
// [boek1.be:1348] сдвинуть для возврата через ТБУФ
// [PROVENANCE] lst-code PROVED  OBJECT 0036007667000000
    emit_word(W_0454, f);
    // === SECTION: ТБУФ1А ===
    // --- WORD 0455 @ 015707 ---
// [FROM-LST boek1.lst:1434] N_GEN 1433 КОМАНДА 00 010 0000  ТБУФ1А СЧ    СМ2
// [FROM-LST boek1.lst:1435] N_GEN 1434 КОМАНДА 00 24 02003 УИА ’2003’ ,
// БЛОКИРОВКА ПРЕРЫВАНИЙ
// [N2] L: +КИТ/СМ2=073002 +extra 00000
// [boek1.be:1349] вероятно)
// [boek1.be:1350] лист не найден в ОЗУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110300202402003
    emit_word(W_0455, f);
    // --- WORD 0456 @ 015710 ---
// [FROM-LST boek1.lst:1436] N_GEN 1435 КОМАНДА 00 000 0000  ЗП    СМ
// [FROM-LST boek1.lst:1437] N_GEN 1436 КОМАНДА 00 010 0000  СЧ
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:1351] блокировка прерываний
// [boek1.be:1352] сохранить параметры
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221300100000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 015711 ---
// [FROM-LST boek1.lst:1438] N_GEN 1437 КОМАНДА 00 000 0000  ЗП    СМ2
// [FROM-LST boek1.lst:1439] N_GEN 1438 КОМАНДА 00 30  0000  ПБ    ТБУФ1
// [N2] L: +КИТ/СМ2=073002 +extra 00000
// [N2] R: +ДИСП70/ТБУФ1=004532 +extra 00000
// [boek1.be:1353] очистить
// [boek1.be:1354] сбросить копию
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100300203004532
    emit_word(W_0457, f);
    // --- WORD 0458 @ 015712 ---
// [FROM-LST boek1.lst:1452] N_GEN 1449 КОМАНДА 00 042 0003  СЧИ   М3
// [FROM-LST boek1.lst:1453] N_GEN 1450 КОМАНДА 00 036 0076  СДА   64-2
// [boek1.be:1355] перейти к поиску на МБ (ТБУФ1
// [boek1.be:1356] в ДИСП70)
// [boek1.be:1358] ПОД-МА ФОРМИРОВАНИЯ КУС-А   М Б
// [boek1.be:1360] ФОРНУ – ФОРМИРОВАНИЕ КУС ОБМЕНА С МБ.
// [boek1.be:1361] ВХОД: М1 – НОМЕР МБ, М3 – НОМЕР ТРАКТА.
// [boek1.be:1362] ВЫХОД: R – ГОТОВЫЙ КУС.
// [boek1.be:1363] ИСПОЛЬЗУЕТСЯ ИЗ КАЧКИ (ОТКАЧКА/ПОДКАЧКА).
// [boek1.be:1365] точка входа
// [boek1.be:1366] номер тракта в СМ
// [PROVENANCE] lst-code PROVED  OBJECT 0042000300360076
    emit_word(W_0458, f);
    // --- WORD 0459 @ 015713 ---
// [FROM-LST boek1.lst:1454] N_GEN 1451 КОМАНДА 00 000 0000  ЗП    R
// [FROM-LST boek1.lst:1455] N_GEN 1452 КОМАНДА 00 042 0001  СЧИ   М1
// [N2] L: +КАЧКА/R=072053 +extra 00000
// [boek1.be:1367] сдвинуть для поля тракта (3-7)
// [boek1.be:1368] сохранить в R
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100205300420001
    emit_word(W_0459, f);
    // --- WORD 0460 @ 015714 ---
// [FROM-LST boek1.lst:1456] N_GEN 1453 КОМАНДА 00 036 0026  СДА   64-42
// [FROM-LST boek1.lst:1457] N_GEN 1454 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// [N2] R: +ДИСП70/НАПРМГ=000234 +extra 10000
// [boek1.be:1369] номер МБ
// [boek1.be:1370] сдвинуть для поля МБ (8-10)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036002600210234
    emit_word(W_0460, f);
    // --- WORD 0461 @ 015715 ---
// [FROM-LST boek1.lst:1458] N_GEN 1455 КОМАНДА 00 015 0000  ИЛИ   ЕМБФ
// [FROM-LST boek1.lst:1459] N_GEN 1456 КОМАНДА 00 015 0000  ИЛИ   R
// [N2] L: +СОСТАВ/ЕМБФ=000133 +extra 50000
// [N2] R: +КАЧКА/R=072053 +extra 50000
// [boek1.be:1371] наложить маску направления (40-42)
// [boek1.be:1372] добавить признак «обмен с МБ»
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015013301152053
    emit_word(W_0461, f);
    // --- WORD 0462 @ 015716 ---
// [FROM-LST boek1.lst:1460] N_GEN 1457 КОМАНДА 00 000 0000  ЗП    R
// [FROM-LST boek1.lst:1461] N_GEN 1458 КОМАНДА 17 30 00000  ПБ    (М17)
// [N2] L: +КАЧКА/R=072053 +extra 00000
// [boek1.be:1373] добавить номер тракта
// [boek1.be:1374] полный КУС в R
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100205377000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 015717 ---
// [FROM-LST boek1.lst:1469] N_GEN 1466 КОМАНДА 00 036 0040  ЗАПВЫХ СДА   64-32
// [FROM-LST boek1.lst:1473] N_GEN 1470 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1375] возврат
// [boek1.be:1378] ЗАПВЫХ – ЗАПОМНИТЬ ВЫХОД ИЗ ЭКСТРАКОДА ДЛЯ
// [boek1.be:1379] РЕАКЦИИ НА ПРЕРЫВАНИЕ. ИСПОЛЬЗУЕТСЯ ПРИ
// [boek1.be:1380] ОБРАБОТКЕ «ЧУЖОГО ЛИСТА». МОДИФИЦИРУЕТ
// [boek1.be:1381] 23-Е СЛОВО ИПЗ (АДРЕС ВОЗВРАТА).
// [boek1.be:1383] сдвинуть аргумент в старшие
// [boek1.be:1384] разряды (не исп. в СВС)
// [boek1.be:1385] УИА 1027
// [boek1.be:1386] ЗП СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036004002300474
    emit_word(W_0463, f);
    // --- WORD 0464 @ 015720 ---
// [FROM-LST boek1.lst:1474] N_GEN 1471 КОМАНДА 00 012 0027  НТЖ   23 СВС: СЧ 23
// [FROM-LST boek1.lst:1475] N_GEN 1472 КОМАНДА 00 011 0000 И Е47П33 СВС: О47П33
// [N2] R: +ДИСП70/Е47П33=003312 +extra 10000
// [boek1.be:1387] взять адрес ИПЗ задачи
// [boek1.be:1388] загрузить 23-е слово (адрес возвр.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012002700113312
    emit_word(W_0464, f);
    // --- WORD 0465 @ 015721 ---
// [FROM-LST boek1.lst:1477] N_GEN 1474 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:1478] N_GEN 1475 КОМАНДА 00 012 0027  НТЖ   23
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1389] очистить поле (47-33 разряды)
// [boek1.be:1390] ИЛИ СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400120027
    emit_word(W_0465, f);
    // --- WORD 0466 @ 015722 ---
// [FROM-LST boek1.lst:1479] N_GEN 1476 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:1480] N_GEN 1477 КОМАНДА 00 000 0027  ЗП    23
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1392] инвертировать обратно
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400000027
    emit_word(W_0466, f);
    // --- WORD 0467 @ 015723 ---
// [FROM-LST boek1.lst:1481] N_GEN 1478 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:1482] N_GEN 1479 КОМАНДА 15 30 00000  ПБ    (М15)
// [boek1.be:1394] сохранить обновлённое значение
// [boek1.be:1395] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000367000000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 015724 ---
// [FROM-LST boek1.lst:1491] N_GEN 1488 КОМАНДА 14 35 15732  ПИНО  ОБРНЛМ(М14)
// [FROM-LST boek1.lst:1496] N_GEN 1493 КОМАНДА 11 25 77777  СЛИА  -1(М11)
// [boek1.be:1396] возврат
// [boek1.be:1399] НЕНАМБ – ОБРАЗОВАНИЕ НОВОГО ЛИСТА В ОЗУ
// [boek1.be:1400] (НЕ НАЙДЕН НА МБ). ВХОД: М14 – ТИП ЗАКАЗА
// [boek1.be:1401] (0 – СИСТЕМНЫЙ, ИНАЧЕ – ПОЛЬЗ.), М11 – НОМЕР
// [boek1.be:1402] ФИЗ. ЛИСТА, RАБТОП – ПРИЗНАКИ ЛИСТА.
// [boek1.be:1404] точка входа
// [boek1.be:1405] если М14≠0 → образование
// [boek1.be:1406] листа математика
// [boek1.be:1408] ОБРАЗОВАНИЕ НОВОГО БУФЕРНОГО ЛИСТА (СИСТ.)
// [PROVENANCE] lst-code PROVED  OBJECT 6351573246577777
    emit_word(W_0468, f);
    // --- WORD 0469 @ 015725 ---
// [FROM-LST boek1.lst:1497] N_GEN 1494 КОМАНДА 00 042 0011  СЧИ   М11
// [FROM-LST boek1.lst:1498] N_GEN 1495 КОМАНДА 00 036 0066  СДА   64-10
// [boek1.be:1410] чистый номер листа
// [boek1.be:1411] в СМ
// [PROVENANCE] lst-code PROVED  OBJECT 0042001100360066
    emit_word(W_0469, f);
    // --- WORD 0470 @ 015726 ---
// [FROM-LST boek1.lst:1499] N_GEN 1496 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:1500] N_GEN 1497 КОМАНДА 00 010 0000  СЧ    0
// [boek1.be:1412] выделить адрес (2000(8) слов)
// [boek1.be:1413] М1 := начальный адрес листа
// [PROVENANCE] lst-code PROVED  OBJECT 0040000100100000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 015727 ---
// [FROM-LST boek1.lst:1501] N_GEN 1498 КОМАНДА 01 000 0000  ЗП    (М1)
// [FROM-LST boek1.lst:1502] N_GEN 1499 КОМАНДА 00 010 0000  СЧ    РАБТОП
// [N2] R: +КАЧКА/РАБТОП=072067 +extra 00000
// [boek1.be:1414] очистить СМ
// [boek1.be:1415] записать 0 в первое слово
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400000001102067
    emit_word(W_0471, f);
    // --- WORD 0472 @ 015730 ---
// [FROM-LST boek1.lst:1503] N_GEN 1500 КОМАНДА 00 24 00002  УИА   2
// [FROM-LST boek1.lst:1504] N_GEN 1501 КОМАНДА 11 000 0000  ЗП    ТОП(М11)
// [N2] R: +СОСТАВ/ТОП=002000 +extra 00000
// [boek1.be:1416] загрузить признаки листа
// [boek1.be:1417] режим записи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000244002000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 015731 ---
// [FROM-LST boek1.lst:1505] N_GEN 1502 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:1506] N_GEN 1503 КОМАНДА 00 30 15531  ПБ    ПОЧВСЕ
// [boek1.be:1418] записать в ТОП (занять)
// [boek1.be:1419] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000303015531
    emit_word(W_0473, f);
    // --- WORD 0474 @ 015732 ---
// [FROM-LST boek1.lst:1516] N_GEN 1511 КОМАНДА 06 010 0000  СЧ    ТУС-1(М6)
// [FROM-LST boek1.lst:1517] N_GEN 1512 КОМАНДА 00 036 0117  СДА   64+15
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:1420] завершить (семафор и выход)
// [boek1.be:1423] ОБРНЛМ – ОБРАЗОВАНИЕ НОВОГО ЛИСТА МАТЕМАТИКА.
// [boek1.be:1424] ПРОВЕРЯЕТ ШКЭВЛ, ОБНУЛЯЕТ СТАРЫЕ ЗАПИСИ,
// [boek1.be:1425] ЗАНОСИТ ЗАПИСЬ В ТОП И НАСТРАИВАЕТ ПРИПИСКУ.
// [boek1.be:1427] точка входа
// [boek1.be:1428] адрес ИПЗ заказчика
// [PROVENANCE] lst-reloc TESTED  OBJECT 3010212200360117
    emit_word(W_0474, f);
    // --- WORD 0475 @ 015733 ---
// [FROM-LST boek1.lst:1518] N_GEN 1513 КОМАНДА 00 011 0000  И     П377
// [FROM-LST boek1.lst:1519] N_GEN 1514 КОМАНДА 06 044 0002  УИИ   М2(М6)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [boek1.be:1429] выделить номер канала (16-30)
// [boek1.be:1430] оставить 8 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054630440002
    emit_word(W_0475, f);
    // --- WORD 0476 @ 015734 ---
// [FROM-LST boek1.lst:1520] N_GEN 1515 КОМАНДА 00 26 15735  ПО    ОТМАТ2
// [FROM-LST boek1.lst:1521] N_GEN 1516 КОМАНДА 00 040 0002  УИ    М2
// [boek1.be:1431] М2 := номер канала?
// [boek1.be:1432] если 0 → ОТМАТ2
// [PROVENANCE] lst-code PROVED  OBJECT 0261573500400002
    emit_word(W_0476, f);
    // --- WORD 0477 @ 015735 ---
// [FROM-LST boek1.lst:1523] N_GEN 1518 КОМАНДА 02 010 0000  СЧ    ТУС-1(М2)
// [FROM-LST boek1.lst:1524] N_GEN 1519 КОМАНДА 00 040 0013  УИ    М13
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [boek1.be:1433] иначе М2 := номер канала
// [boek1.be:1435] адрес ИПЗ задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010212200400013
    emit_word(W_0477, f);
    // --- WORD 0478 @ 015736 ---
// [FROM-LST boek1.lst:1525] N_GEN 1520 КОМАНДА 00 010 0000  СЧ    NЛИСТА
// [FROM-LST boek1.lst:1526] N_GEN 1521 КОМАНДА 00 000 0000 ЗП R R:=ВИРТУАЛЬНЫЙ
// НОМЕР ЛИСТА
// [N2] L: +КАЧКА/NЛИСТА=072070 +extra 00000
// [N2] R: +КАЧКА/R=072053 +extra 00000
// [boek1.be:1436] М13 := адрес ИПЗ
// [boek1.be:1437] загрузить номер вирт. листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110207001002053
    emit_word(W_0478, f);
    // --- WORD 0479 @ 015737 ---
// [FROM-LST boek1.lst:1527] N_GEN 1522 КОМАНДА 00 012 0000  НТЖ   П37
// [FROM-LST boek1.lst:1528] N_GEN 1523 КОМАНДА 00 040 0007  УИ    М7
// [N2] L: +ДИСП70/П37=000515 +extra 20000
// [boek1.be:1439] дополнение до 37
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051500400007
    emit_word(W_0479, f);
    // --- WORD 0480 @ 015740 ---
// [FROM-LST boek1.lst:1529] N_GEN 1524 КОМАНДА 00 010 0000  СЧ    ШКЭВЛ
// [FROM-LST boek1.lst:1530] N_GEN 1525 КОМАНДА 02 011 0002  И     Е48-65(М2)
// [N2] L: +КАЧКА/ШКЭВЛ=072065 +extra 00000
// [boek1.be:1440] М7 := индекс бита
// [boek1.be:1441] шкала экстракодов владения
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110206510110002
    emit_word(W_0480, f);
    // --- WORD 0481 @ 015741 ---
// [FROM-LST boek1.lst:1532] N_GEN 1527 КОМАНДА 00 27 15772  ПЕ    ЗПЭВЛ
// [FROM-LST boek1.lst:1533] N_GEN 1528 КОМАНДА 13 010 0000  СЧ    ЕЗАНМД(М13)
// [N2] R: +СОСТАВ/ЕЗАНМД=000111 +extra 00000
// [boek1.be:1442] бит для этой задачи
// [boek1.be:1443] ПО НЕЭ601
// [boek1.be:1444] если бит есть → к зпэвл
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271577254100111
    emit_word(W_0481, f);
    // --- WORD 0482 @ 015742 ---
// [FROM-LST boek1.lst:1534] N_GEN 1529 КОМАНДА 07 011 0103  И     Е48(М7)
// [FROM-LST boek1.lst:1535] N_GEN 1530 КОМАНДА 00 26 15746  ПО    ЗАПТОП
// [boek1.be:1445] загрузить признак занятости МД
// [boek1.be:1446] проверить бит листа
// [PROVENANCE] lst-code PROVED  OBJECT 3411010302615746
    emit_word(W_0482, f);
    // --- WORD 0483 @ 015743 ---
// [FROM-LST boek1.lst:1536] N_GEN 1531 КОМАНДА 13 012 0000  НТЖ   ЕЗАНМД(М13)
// [FROM-LST boek1.lst:1537] N_GEN 1532 КОМАНДА 13 000 0000  ЗП    ЕЗАНМД(М13)
// [N2] L: +СОСТАВ/ЕЗАНМД=000111 +extra 20000
// [N2] R: +СОСТАВ/ЕЗАНМД=000111 +extra 00000
// [boek1.be:1447] если 0 → можно занимать
// [boek1.be:1448] иначе сбросить бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 5412011154000111
    emit_word(W_0483, f);
    // --- WORD 0484 @ 015744 ---
// [FROM-LST boek1.lst:1539] N_GEN 1534 КОМАНДА 00 036 0073  СДА   64-5
// [FROM-LST boek1.lst:1540] N_GEN 1535 КОМАНДА 00 015 0000  ИЛИ   R <-- НЕМОД
// [N2] R: +КАЧКА/R=072053 +extra 50000
// [boek1.be:1449] освободить
// [boek1.be:1450] метка для другого варианта
// [boek1.be:1451] сдвинуть (пусто)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007301152053
    emit_word(W_0484, f);
    // === SECTION: ЗАПТ ===
    // --- WORD 0485 @ 015745 ---
// [FROM-LST boek1.lst:1541] N_GEN 1536 КОМАНДА 00 011 0000  ЗАПТ   И     П7777
// [FROM-LST boek1.lst:1542] N_GEN 1537 КОМАНДА 00 000 0000  ЗП    R
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [N2] R: +КАЧКА/R=072053 +extra 00000
// [boek1.be:1452] вставить номер листа
// [boek1.be:1453] оставить младшие 15 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023001002053
    emit_word(W_0485, f);
    // --- WORD 0486 @ 015746 ---
// [FROM-LST boek1.lst:1544] N_GEN 1539 КОМАНДА 00 042 0002  СЧИ   М2
// [FROM-LST boek1.lst:1545] N_GEN 1540 КОМАНДА 00+036 0570 СДА 64-ТОПНЗ+СДВМЛ
// [N2] R: +literal 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
// [boek1.be:1454] сохранить
// [boek1.be:1455] формирование записи ТОП
// [boek1.be:1456] номер задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042000200360071
    emit_word(W_0486, f);
    // --- WORD 0487 @ 015747 ---
// [FROM-LST boek1.lst:1546] N_GEN 1541 КОМАНДА 00 015 0000  ИЛИ   NЛИСТА
// [FROM-LST boek1.lst:1547] N_GEN 1542 КОМАНДА 00+036 0552 СДА 64-СДВМЛ+ТБДТР
// [N2] L: +КАЧКА/NЛИСТА=072070 +extra 50000
// [N2] R: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// [boek1.be:1457] сдвинуть в поле ТОПНЗ
// [boek1.be:1458] добавить номер мат. листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115207000360062
    emit_word(W_0487, f);
    // --- WORD 0488 @ 015750 ---
// [FROM-LST boek1.lst:1548] N_GEN 1543 КОМАНДА 00 015 0000  ИЛИ   R
// [FROM-LST boek1.lst:1549] N_GEN 1544 КОМАНДА 00 036 0000  СДА   64-ТБДТР
// [N2] L: +КАЧКА/R=072053 +extra 50000
// [N2] R: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// [boek1.be:1459] ещё сдвиг
// [boek1.be:1460] добавить вирт. номер
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115205300360054
    emit_word(W_0488, f);
    // --- WORD 0489 @ 015751 ---
// [FROM-LST boek1.lst:1550] N_GEN 1545 КОМАНДА 00 24 00002  УИА   2
// [FROM-LST boek1.lst:1551] N_GEN 1546 КОМАНДА 11 000 0000  ЗП    ТОП-1(М11)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1461] последний сдвиг
// [boek1.be:1462] режим записи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000244001777
    emit_word(W_0489, f);
    // --- WORD 0490 @ 015752 ---
// [FROM-LST boek1.lst:1552] N_GEN 1547 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST boek1.lst:1553] N_GEN 1548 КОМАНДА 13 010 0100  СЧ    ЛИСТМБ(М13)
// [boek1.be:1463] записать в ТОП (занять)
// [boek1.be:1464] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200354100100
    emit_word(W_0490, f);
    // --- WORD 0491 @ 015753 ---
// [FROM-LST boek1.lst:1554] N_GEN 1549 КОМАНДА 07 012 0103  НТЖ   Е48(М7)
// [FROM-LST boek1.lst:1555] N_GEN 1550 КОМАНДА 13 000 0100  ЗП    ЛИСТМБ(М13)
// [boek1.be:1465] сбросить бит «лист на МБ»
// [PROVENANCE] lst-code PROVED  OBJECT 3412010354000100
    emit_word(W_0491, f);
    // --- WORD 0492 @ 015754 ---
// [FROM-LST boek1.lst:1556] N_GEN 1551 КОМАНДА 13 010 0066  СЧ    ЯЧНИА(М13)
// [FROM-LST boek1.lst:1557] N_GEN 1552 КОМАНДА 00 011 0131  И     ЕНИИАС
// [boek1.be:1468] проверить доп. условие
// [PROVENANCE] lst-code PROVED  OBJECT 5410006600110131
    emit_word(W_0492, f);
    // --- WORD 0493 @ 015755 ---
// [FROM-LST boek1.lst:1558] N_GEN 1553 КОМАНДА 16 24 77771  УИА   -7(М16)
// [FROM-LST boek1.lst:1559] N_GEN 1554 КОМАНДА 00 27 15760  ПЕ    НИ
// [boek1.be:1470] цикл очистки (7 слов)
// [PROVENANCE] lst-code PROVED  OBJECT 7247777102715760
    emit_word(W_0493, f);
    // --- WORD 0494 @ 015756 ---
// [FROM-LST boek1.lst:1560] N_GEN 1555 КОМАНДА 13 010 0000  СЧ    ЛИСОСТ(М13)
// [FROM-LST boek1.lst:1561] N_GEN 1556 КОМАНДА 00 013 0162  СЛЦ   Е1
// [N2] L: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// [boek1.be:1471] если не пусто → НИ
// [boek1.be:1472] иначе увеличить счётчик
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410011200130162
    emit_word(W_0494, f);
    // --- WORD 0495 @ 015757 ---
// [FROM-LST boek1.lst:1562] N_GEN 1557 КОМАНДА 13 000 0000  ЗП    ЛИСОСТ(М13)
// [N2] L: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// [boek1.be:1473] листов в состоянии отказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 5400011202200000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 015760 ---
// [FROM-LST boek1.lst:1565] N_GEN 1559 КОМАНДА 00 000 0001  ЗП    1
// [FROM-LST boek1.lst:1566] N_GEN 1560 КОМАНДА 16 37 15760  ЦИКЛ  *(М16)
// [boek1.be:1475] очистка служебной области
// [PROVENANCE] lst-code PROVED  OBJECT 0000000173715760
    emit_word(W_0496, f);
    // --- WORD 0497 @ 015761 ---
// [FROM-LST boek1.lst:1569] N_GEN 1563 КОМАНДА 00 010 0000  СЧ    R5
// [FROM-LST boek1.lst:1570] N_GEN 1564 КОМАНДА 00 036 0076  СДА   64-2
// [N2] L: +КАЧКА/R5=072036 +extra 00000
// [boek1.be:1477] записать 0 в 1-7 слова
// [boek1.be:1478] ДК ’36’,ВЫТБРЗ          , (макрокоманда)
// [boek1.be:1479] установка приписки
// [boek1.be:1480] физ. номер листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203600360076
    emit_word(W_0497, f);
    // --- WORD 0498 @ 015762 ---
// [FROM-LST boek1.lst:1571] N_GEN 1565 КОМАНДА 00 021 0000  РЗБ   ПРИП
// [FROM-LST boek1.lst:1572] N_GEN 1566 КОМАНДА 00 000 0000  ЗП    КАЧКА+24
// [N2] L: +ДИСП70/ПРИП=002033 +extra 10000
// [N2] R: +КАЧКА/КАЧКА=072000 +literal 00030 +extra 00000
// [boek1.be:1481] сдвинуть для приписки
// [boek1.be:1482] наложить маску приписки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0021203301002030
    emit_word(W_0498, f);
    // --- WORD 0499 @ 015763 ---
// [FROM-LST boek1.lst:1573] N_GEN 1567 КОМАНДА 00 002 0027 РЕГ ’27’ ПРИПИСКА
// ДЛЯ 34-ОГО ЛИСТА МАТЕМАТИКА
// [FROM-LST boek1.lst:1577] N_GEN 1569 КОМАНДА 13 010 0063  СЧ    ШЗНМБ+Л(М13)
// [boek1.be:1483] сохранить в ИПЗ качки
// [boek1.be:1485] , запись в регистр приписки 7 (34-й)
// [PROVENANCE] lst-code PROVED  OBJECT 0002002754100063
    emit_word(W_0499, f);
    // --- WORD 0500 @ 015764 ---
// [FROM-LST boek1.lst:1578] N_GEN 1570 КОМАНДА 00 036 0134  СДА   64+28
// [FROM-LST boek1.lst:1579] N_GEN 1571 КОМАНДА 00 011 0000  И     П3
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [boek1.be:1486] шкала последнего листа
// [boek1.be:1487] выделить номер сегмента
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036013400110513
    emit_word(W_0500, f);
    // --- WORD 0501 @ 015765 ---
// [FROM-LST boek1.lst:1580] N_GEN 1572 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:1581] N_GEN 1573 КОМАНДА 16 010 0000  СЧ    РОСППМ(М16)
// [N2] R: +ДИСП70/РОСППМ=003105 +extra 00000
// [boek1.be:1488] оставить 2 бита (0-3)
// [boek1.be:1489] М16 := номер сегмента
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001670103105
    emit_word(W_0501, f);
    // --- WORD 0502 @ 015766 ---
// [FROM-LST boek1.lst:1582] N_GEN 1574 КОМАНДА 17 24 70000  УИА   ’70000’(М17)
// [FROM-LST boek1.lst:1583] N_GEN 1575 КОМАНДА 00 24 00002 УИА 2 БЛЗ
// [boek1.be:1490] загрузить шаблон росписи
// [boek1.be:1491] адрес начала листа (2000(8))
// [PROVENANCE] lst-code PROVED  OBJECT 7647000002400002
    emit_word(W_0502, f);
    // --- WORD 0503 @ 015767 ---
// [FROM-LST boek1.lst:1584] N_GEN 1576 КОМАНДА 16 24 76001  УИА   -1023(М16)
// [boek1.be:1492] режим без защиты
// [boek1.be:1493] счётчик слов (1024)
// [PROVENANCE] lst-code PROVED  OBJECT 7247600102200000
    emit_word(W_0503, f);
    // === SECTION: Н2 ===
    // --- WORD 0504 @ 015770 ---
// [FROM-LST boek1.lst:1586] N_GEN 1577 КОМАНДА 17 000 0000  Н2     ЗП    (М17)
// [FROM-LST boek1.lst:1587] N_GEN 1578 КОМАНДА 16 37 15770  ЦИКЛ  Н2(М16)
// [boek1.be:1494] заполнить лист шаблоном
// [PROVENANCE] lst-code PROVED  OBJECT 7400000073715770
    emit_word(W_0504, f);
    // --- WORD 0505 @ 015771 ---
// [FROM-LST boek1.lst:1588] N_GEN 1579 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:1589] N_GEN 1580 КОМАНДА 00 30 15531  ПБ    ПОЧВСЕ
// [boek1.be:1495] цикл
// [boek1.be:1496] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000303015531
    emit_word(W_0505, f);
    // === SECTION: ЗПЭВЛ ===
    // --- WORD 0506 @ 015772 ---
// [FROM-LST boek1.lst:1590] N_GEN 1581 КОМАНДА 00 012 0000  ЗПЭВЛ  НТЖ   ШКЭВЛ
// [FROM-LST boek1.lst:1591] N_GEN 1582 КОМАНДА 00 000 0000  ЗП    ШКЭВЛ
// [N2] L: +КАЧКА/ШКЭВЛ=072065 +extra 20000
// [N2] R: +КАЧКА/ШКЭВЛ=072065 +extra 00000
// [boek1.be:1497] завершить
// [boek1.be:1498] бит есть в ШКЭВЛ – сбросить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112206501002065
    emit_word(W_0506, f);
    // --- WORD 0507 @ 015773 ---
// [FROM-LST boek1.lst:1592] N_GEN 1583 КОМАНДА 13 010 0045 СЧ 37(М13) ,
// ЗАГРУЗИТЬ 37-Е СЛОВО ИПЗ
// [FROM-LST boek1.lst:1593] N_GEN 1584 КОМАНДА 00 30 15745  ПБ    ЗАПТ
// [boek1.be:1500] загрузить 37-е слово ИПЗ
// [PROVENANCE] lst-code PROVED  OBJECT 5410004503015745
    emit_word(W_0507, f);
    // === SECTION: ТРАКТ ===
    // --- WORD 0508 @ 015774 ---
// [FROM-LST boek1.lst:1600] N_GEN 1591 КОМАНДА 00 24 02003  ТРАКТ  УИА   1027
// [FROM-LST boek1.lst:1601] N_GEN 1592 КОМАНДА 07 24  0000  УИА   КАЧКА(М7)
// [N2] R: +КАЧКА/КАЧКА=072000 +extra 00000
// [boek1.be:1501] продолжить
// [boek1.be:1504] ТРАКТ – ОТБРАКОВАН ТРАКТ МБ. КОРРЕКТИРУЕТ
// [boek1.be:1505] СЧЁТЧИК ОБРАЩЕНИЙ И ВЫЗЫВАЕТ АВРАСП.
// [boek1.be:1506] ВХОД: М13 – ИПЗ ЗАДАЧИ, М11 – НОМЕР ЛИСТА.
// [boek1.be:1508] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200336472000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 015775 ---
// [FROM-LST boek1.lst:1602] N_GEN 1593 КОМАНДА 15 24 15527  УИА   НАШ(М15)
// [FROM-LST boek1.lst:1603] N_GEN 1594 КОМАНДА 13 010 0000  СЧ    ЯЧЛИС(М13)
// [N2] R: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// [boek1.be:1509] адрес начала качки в М7
// [boek1.be:1510] адрес возврата = НАШ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6641552754100106
    emit_word(W_0509, f);
    // --- WORD 0510 @ 015776 ---
// [FROM-LST boek1.lst:1604] N_GEN 1595 КОМАНДА 00 013 0000 СЛЦ О42 СВС: Е48П2
// [FROM-LST boek1.lst:1605] N_GEN 1596 КОМАНДА 13 000 0000  ЗП    ЯЧЛИС(М13)
// [N2] L: +КАЧКА/О42=072046 +extra 30000
// [N2] R: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// [boek1.be:1511] счётчик листов (70-е слово)
// [boek1.be:1512] добавить константу (увел. счёт.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0113204654000106
    emit_word(W_0510, f);
    // === SECTION: ВЫЗКЗ ===
    // --- WORD 0511 @ 015777 ---
// [FROM-LST boek1.lst:1606] N_GEN 1597 КОМАНДА 00 010 0000  ВЫЗКЗ  СЧ    ЕОТКЗ
// [FROM-LST boek1.lst:1607] N_GEN 1598 КОМАНДА 13 015 0000  ИЛИ   ЯЧОТБР(М13)
// [N2] L: +СОСТАВ/ЕОТКЗ=000160 +extra 00000
// [N2] R: +СОСТАВ/ЯЧОТБР=000051 +extra 50000
// [boek1.be:1513] обновить
// [boek1.be:1514] установить признак отказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016054150051
    emit_word(W_0511, f);
    // === SECTION: КАЧ ===
    // --- WORD 0512 @ 016000 ---
// [FROM-LST boek1.lst:1608] N_GEN 1599 КОМАНДА 13 000 0000 КАЧ ЗП ЯЧОТБР(М13)
// [FROM-LST boek1.lst:1609] N_GEN 1600 КОМАНДА 00 010 0000  СЧ    ЕОТБ
// [N2] L: +СОСТАВ/ЯЧОТБР=000051 +extra 00000
// [N2] R: +СОСТАВ/ЕОТБ=000162 +extra 00000
// [boek1.be:1515] в шкале отбракованных
// [boek1.be:1516] сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 5400005100100162
    emit_word(W_0512, f);
    // --- WORD 0513 @ 016001 ---
// [FROM-LST boek1.lst:1610] N_GEN 1601 КОМАНДА 13 015 0000  ИЛИ   ЯЧОТБ(М13)
// [FROM-LST boek1.lst:1611] N_GEN 1602 КОМАНДА 13 000 0000  ЗП    ЯЧОТБ(М13)
// [N2] L: +СОСТАВ/ЯЧОТБ=000051 +extra 50000
// [N2] R: +СОСТАВ/ЯЧОТБ=000051 +extra 00000
// [boek1.be:1517] установить общий признак
// [PROVENANCE] lst-reloc TESTED  OBJECT 5415005154000051
    emit_word(W_0513, f);
    // --- WORD 0514 @ 016002 ---
// [FROM-LST boek1.lst:1612] N_GEN 1603 КОМАНДА 01 24  0000  УИА   АВРАСП(М1)
// [FROM-LST boek1.lst:1613] N_GEN 1604 КОМАНДА 00 042 0001  СЧИ   М1
// [N2] L: +ДИСП70/АВРАСП=003573 +extra 00000
// [boek1.be:1520] адрес аварийной распечатки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0640357300420001
    emit_word(W_0514, f);
    // --- WORD 0515 @ 016003 ---
// [FROM-LST boek1.lst:1614] N_GEN 1605 КОМАНДА 13 000 0003  ЗП    3(М13)
// [FROM-LST boek1.lst:1615] N_GEN 1606 КОМАНДА 00 010 0000  СЧ    ИВ25
// [N2] R: +ДИСП70/ИВ25=003267 +extra 00000
// [boek1.be:1522] записать в М33 (возврат)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5400000300103267
    emit_word(W_0515, f);
    // --- WORD 0516 @ 016004 ---
// [FROM-LST boek1.lst:1616] N_GEN 1607 КОМАНДА 00 012 0140  НТЖ   Е19
// [FROM-LST boek1.lst:1617] N_GEN 1608 КОМАНДА 13 000 0005  ЗП    5(М13)
// [boek1.be:1523] взять конфигурацию прерывания
// [boek1.be:1524] инвертировать бит 19
// [PROVENANCE] lst-code PROVED  OBJECT 0012014054000005
    emit_word(W_0516, f);
    // === SECTION: .ВЫЗКЗ ===
    // --- WORD 0517 @ 016005 ---
// [FROM-LST boek1.lst:1619] N_GEN 1610 КОМАНДА 07 010 0042  СЧ    34(М7)
// [FROM-LST boek1.lst:1620] N_GEN 1611 КОМАНДА 13 000 0042  ЗП    34(М13)
// [boek1.be:1525] записать в М27
// [boek1.be:1526] (продолжение)
// [boek1.be:1527] загрузить слово из КАЧКА+34
// [PROVENANCE] lst-code PROVED  OBJECT 3410004254000042
    emit_word(W_0517, f);
    // --- WORD 0518 @ 016006 ---
// [FROM-LST boek1.lst:1621] N_GEN 1612 КОМАНДА 15 30 00000  ПБ    (М15)
// [boek1.be:1528] сохранить в ИПЗ задачи
// [boek1.be:1529] переход к НАШ
// [boek1.be:1532] СИТ – ВСТАВКА ТРАКТА В ЦЕПОЧКУ ТБД (ПРИ
// [boek1.be:1533] НАЛИЧИИ ДРУГИХ ТРАКТОВ). ВХОД: М13 – ИПЗ,
// [boek1.be:1534] М17 – НОМЕР ТРАКТА, М4 – ПРЕДЫДУЩИЙ КВАНТ.
// [PROVENANCE] lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0518, f);
    // === SECTION: СИТ ===
    // --- WORD 0519 @ 016007 ---
// [FROM-LST boek1.lst:1629] N_GEN 1619 КОМАНДА 13 010 0052 СИТ СЧ ШЗНМБ+1(М13)
// [FROM-LST boek1.lst:1630] N_GEN 1620 КОМАНДА 00 036 0000  СДА   64+ССТБД
// [N2] R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// [boek1.be:1536] второе слово шкалы трактов
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410005200360120
    emit_word(W_0519, f);
    // --- WORD 0520 @ 016010 ---
// [FROM-LST boek1.lst:1631] N_GEN 1621 КОМАНДА 00 011 0000  И     П77777
// [FROM-LST boek1.lst:1632] N_GEN 1622 КОМАНДА 00 040 0004  УИ    М4
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [boek1.be:1537] выделить индекс хвоста
// [boek1.be:1538] оставить 15 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016600400004
    emit_word(W_0520, f);
    // --- WORD 0521 @ 016011 ---
// [FROM-LST boek1.lst:1634] N_GEN 1624 КОМАНДА -  ПРЕ   1026 СВС: 1024
// [boek1.be:1539] М4 := адрес хвоста
// [boek1.be:1540] номер нового тракта
// [boek1.be:1541] переключить защиту
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0042001702402002
    emit_word(W_0521, f);
    // --- WORD 0522 @ 016012 ---
// [FROM-LST boek1.lst:1635] N_GEN 1626 КОМАНДА 04 015 0000  ИЛИ   ТБД-1(М4)
// [FROM-LST boek1.lst:1636] N_GEN 1627 КОМАНДА 04 000 0000  ЗП    ТБД-1(М4)
// [N2] L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 50000
// [N2] R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// [boek1.be:1542] добавить ссылку в хвост
// [PROVENANCE] lst-reloc TESTED  OBJECT 2015377720003777
    emit_word(W_0522, f);
    // --- WORD 0523 @ 016013 ---
// [FROM-LST boek1.lst:1637] N_GEN 1628 КОМАНДА -  ПРЕ   1027
// [FROM-LST boek1.lst:1638] N_GEN 1630 КОМАНДА 00 30 15233  ПБ    СИТ10
// [boek1.be:1543] обновить хвост
// [boek1.be:1544] восстановить защиту
// [PROVENANCE] lst-code PROVED  OBJECT 0240200303015233
    emit_word(W_0523, f);
    // --- WORD 0524 @ 016014 ---
// [FROM-LST boek1.lst:1648] N_GEN 1638 КОМАНДА 00 023 0000  ОФТО3  НЕД   Е18П1
// [FROM-LST boek1.lst:1650] N_GEN 1640 КОМАНДА 00 040 0003  УИ    М3
// [N2] L: +ДИСП70/Е18П1=000506 +extra 30000
// [boek1.be:1545] продолжить коррекцию
// [boek1.be:1548] ОФТО3 – ОФОРМЛЕНИЕ ТРАКТА МБ (ПОЛУЧЕНИЕ
// [boek1.be:1549] НОМЕРА ТРАКТА, МБ, ЛИСТА). ИСПОЛЬЗУЕТСЯ
// [boek1.be:1550] ПРИ ЗАНЯТИИ ТРАКТА. ВХОД: М17 – АДРЕС ВОЗВР.,
// [boek1.be:1551] М11 – НОМЕР ФИЗ. ЛИСТА.
// [boek1.be:1553] найти старший свободный
// [boek1.be:1554] бит в шкале (из СМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023050600400003
    emit_word(W_0524, f);
    // --- WORD 0525 @ 016015 ---
// [FROM-LST boek1.lst:1651] N_GEN 1641 КОМАНДА 00 040 0004  УИ    М4
// [FROM-LST boek1.lst:1652] N_GEN 1642 КОМАНДА 17 044 0001  УИИ   М1(М17)
// [boek1.be:1555] М3 := номер тракта (0-7)
// [boek1.be:1556] М4 := смещение в ТБД
// [PROVENANCE] lst-code PROVED  OBJECT 0040000474440001
    emit_word(W_0525, f);
    // --- WORD 0526 @ 016016 ---
// [FROM-LST boek1.lst:1653] N_GEN 1643 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST boek1.lst:1654] N_GEN 1644 КОМАНДА 00 036 0073  СДА   64-5
// [boek1.be:1557] сохранить М17 в М1
// [boek1.be:1558] номер листа
// [PROVENANCE] lst-code PROVED  OBJECT 0042000100360073
    emit_word(W_0526, f);
    // --- WORD 0527 @ 016017 ---
// [FROM-LST boek1.lst:1655] N_GEN 1645 КОМАНДА 00 040 0005  УИ    М5
// [FROM-LST boek1.lst:1656] N_GEN 1646 КОМАНДА 05 045 0004  СЛИ   М4(М5)
// [boek1.be:1559] выделить номер сегмента
// [boek1.be:1560] М5 := номер сегмента
// [PROVENANCE] lst-code PROVED  OBJECT 0040000524450004
    emit_word(W_0527, f);
    // --- WORD 0528 @ 016020 ---
// [FROM-LST boek1.lst:1658] N_GEN 1648 КОМАНДА -  ПРЕ   1026
// [boek1.be:1561] коррекция смещения
// [boek1.be:1562] увеличить адрес
// [boek1.be:1563] переключить защиту
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 0650001002402002
    emit_word(W_0528, f);
    // --- WORD 0529 @ 016021 ---
// [FROM-LST boek1.lst:1660] N_GEN 1651 КОМАНДА -  ПРЕ   1027
// [boek1.be:1564] прочитать ячейку ТБД
// [boek1.be:1565] восстановить защиту
// [PROVENANCE] assumed-lst-partial ASSUMED  OBJECT 2010400002402003
    emit_word(W_0529, f);
    // --- WORD 0530 @ 016022 ---
// [FROM-LST boek1.lst:1661] N_GEN 1653 КОМАНДА 07 30 00000  ПБ    (М7)
// [boek1.be:1566] возврат
// [boek1.be:1568] МА – ЛИСТ УЖЕ ВЫДАН (ПОВТОРНЫЙ ЗАКАЗ).
// [boek1.be:1569] ОСВОБОЖДАЕТ ФИЗИЧЕСКИЙ ЛИСТ И ЗАВЕРШАЕТ ЗАКАЗ.
// [boek1.be:1570] ВХОД: М11 – ФИЗ. ЛИСТ + 1, М12 – НОМЕР ЗАКАЗЧИКА.
// [boek1.be:1571] ВЫХОД: ПЕРЕХОД К ДАЛИ.
// [PROVENANCE] lst-code PROVED  OBJECT 3700000002200000
    emit_word(W_0530, f);
    // --- WORD 0531 @ 016023 ---
// [FROM-LST boek1.lst:1670] N_GEN 1661 КОМАНДА 11 25 77777  СЛИА  -1(М11)
// [FROM-LST boek1.lst:1671] N_GEN 1662 КОМАНДА 00 042 0011  СЧИ   М11
// [boek1.be:1573] точка входа
// [boek1.be:1574] М11 := чистый номер физ. листа
// [PROVENANCE] lst-code PROVED  OBJECT 4657777700420011
    emit_word(W_0531, f);
    // --- WORD 0532 @ 016024 ---
// [FROM-LST boek1.lst:1672] N_GEN 1663 КОМАНДА 00 011 0000  И     П37
// [FROM-LST boek1.lst:1673] N_GEN 1664 КОМАНДА 00 040 0002  УИ    М2
// [N2] L: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:1575] загрузить номер
// [boek1.be:1576] выделить младшие 5 бит (0-37)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051500400002
    emit_word(W_0532, f);
    // --- WORD 0533 @ 016025 ---
// [FROM-LST boek1.lst:1674] N_GEN 1665 КОМАНДА 00 042 0011  СЧИ   М11
// [FROM-LST boek1.lst:1675] N_GEN 1666 КОМАНДА 00 036 0105  СДА   64+5
// [boek1.be:1577] М2 := номер листа в сегменте
// [boek1.be:1578] загрузить ещё раз
// [PROVENANCE] lst-code PROVED  OBJECT 0042001100360105
    emit_word(W_0533, f);
    // --- WORD 0534 @ 016026 ---
// [FROM-LST boek1.lst:1676] N_GEN 1667 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:1677] N_GEN 1668 КОМАНДА 02 010 0103  СЧ    Е48(М2)
// [boek1.be:1579] выделить старшие биты (сегмент)
// [boek1.be:1580] М1 := номер сегмента
// [PROVENANCE] lst-code PROVED  OBJECT 0040000110100103
    emit_word(W_0534, f);
    // --- WORD 0535 @ 016027 ---
// [FROM-LST boek1.lst:1678] N_GEN 1669 КОМАНДА 01 012 0000  НТЖ   ТЗФСТР(М1)
// [FROM-LST boek1.lst:1679] N_GEN 1670 КОМАНДА 01 000 0000  ЗП    ТЗФСТР(М1)
// [N2] L: +ДИСП70/ТЗФСТР=001030 +extra 20000
// [N2] R: +ДИСП70/ТЗФСТР=001030 +extra 00000
// [boek1.be:1581] маска для освобождения листа
// [boek1.be:1582] сбросить бит занятости в таблице
// [PROVENANCE] lst-reloc TESTED  OBJECT 0412103004001030
    emit_word(W_0535, f);
    // --- WORD 0536 @ 016030 ---
// [FROM-LST boek1.lst:1680] N_GEN 1671 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST boek1.lst:1681] N_GEN 1672 КОМАНДА 12 012 0102  НТЖ   Е48-1(М12)
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [boek1.be:1583] обновить ТЗФСТР – лист свободен
// [boek1.be:1584] инверсная маска задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016350120102
    emit_word(W_0536, f);
    // --- WORD 0537 @ 016031 ---
// [FROM-LST boek1.lst:1682] N_GEN 1673 КОМАНДА 00 011 0000  И     ШОПТИМ
// [FROM-LST boek1.lst:1683] N_GEN 1674 КОМАНДА 00 000 0000  ЗП    ШОПТИМ
// [N2] L: +ДИСП70/ШОПТИМ=003016 +extra 10000
// [N2] R: +ДИСП70/ШОПТИМ=003016 +extra 00000
// [boek1.be:1585] сбросить бит заказчика
// [boek1.be:1586] очистить бит в шкале оптимизации
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011301600003016
    emit_word(W_0537, f);
    // --- WORD 0538 @ 016032 ---
// [FROM-LST boek1.lst:1684] N_GEN 1675 КОМАНДА 00 30 15552  ПБ    ДАЛИ
// [boek1.be:1587] задача больше не ждёт оптимизацию
// [boek1.be:1588] завершить обслуживание заказа
// [boek1.be:1591] ЭКВЛ – ТОЧКА ВХОДА ДЛЯ ЭКСТРАКОДОВ Э57 600/601
// [boek1.be:1592] (УПРАВЛЕНИЕ ПРИПИСКОЙ). ВЫЗЫВАЕТСЯ ИЗ ДИСП70
// [boek1.be:1593] (Э57). СОХРАНЯЕТ Е1 В И16 И ПЕРЕХОДИТ К КИПР.
// [PROVENANCE] lst-code PROVED  OBJECT 0301555202200000
    emit_word(W_0538, f);
    // --- WORD 0539 @ 016033 ---
// [FROM-LST boek1.lst:1693] N_GEN 1688 КОМАНДА 00 010 0162  СЧ    Е1
// [FROM-LST boek1.lst:1694] N_GEN 1689 КОМАНДА 00 000 0000  ЗП    И16
// [N2] R: +ДИСП70/И16=002217 +extra 00000
// [boek1.be:1595] вход для Э57 600/601
// [boek1.be:1596] загрузить 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016200002217
    emit_word(W_0539, f);
    // --- WORD 0540 @ 016034 ---
// [FROM-LST boek1.lst:1695] N_GEN 1690 КОМАНДА 16 24 00000  КИПР   УИА   (М16)
// [FROM-LST boek1.lst:1697] N_GEN 1692 КОМАНДА 00 000 0000  ЗП    И17
// [N2] R: +ДИСП70/И17=002220 +extra 00000
// [boek1.be:1597] сохранить в И16 (код операции)
// [boek1.be:1598] М16 := 0 (признак Э57 600/601)
// [boek1.be:1599] ДИСП70.ЭК57 – ПЕРЕХОД СЮДА ПРИ КОДАХ 600/601
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240000000002220
    emit_word(W_0540, f);
    // --- WORD 0541 @ 016035 ---
// [FROM-LST boek1.lst:1698] N_GEN 1693 КОМАНДА 00 042 0015  СЧИ   М15
// [boek1.be:1600] сохранить аргумент (М15,М11,М12)
// [boek1.be:1601] загрузить М15
// [PROVENANCE] lst-code PROVED  OBJECT 0042001502200000
    emit_word(W_0541, f);
    // === SECTION: ЗПИР ===
    // --- WORD 0542 @ 016036 ---
// [FROM-LST boek1.lst:1700] N_GEN 1694 КОМАНДА 15 24 77777 ЗПИР УИА -1(М15)
// [FROM-LST boek1.lst:1701] N_GEN 1695 КОМАНДА 00 037 0007  РЖА   7
// [boek1.be:1602] М15 := -1 (счётчик для цикла ЗПИР)
// [PROVENANCE] lst-code PROVED  OBJECT 6647777700370007
    emit_word(W_0542, f);
    // === SECTION: ЦИР ===
    // --- WORD 0543 @ 016037 ---
// [FROM-LST boek1.lst:1702] N_GEN 1696 КОМАНДА 00 036 0061  ЦИР    СДА   64-15
// [FROM-LST boek1.lst:1703] N_GEN 1697 КОМАНДА 00 000 0000  ЗП    И15
// [N2] R: +ДИСП70/И15=002216 +extra 00000
// [boek1.be:1603] сброс РАУ
// [boek1.be:1604] сдвинуть М15 в старшие 15 разр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006100002216
    emit_word(W_0543, f);
    // --- WORD 0544 @ 016040 ---
// [FROM-LST boek1.lst:1706] N_GEN 1698 КОМАНДА 15 22 00000  МОДА  (М15)
// [FROM-LST boek1.lst:1707] N_GEN 1699 КОМАНДА 16 042 0012  СЧИ   ’12’(М16)
// [boek1.be:1605] сохранить в И15
// [boek1.be:1606] цикл сохранения регистров
// [PROVENANCE] lst-code PROVED  OBJECT 6620000070420012
    emit_word(W_0544, f);
    // --- WORD 0545 @ 016041 ---
// [FROM-LST boek1.lst:1708] N_GEN 1700 КОМАНДА 00 015 0000  ИЛИ   И15
// [FROM-LST boek1.lst:1709] N_GEN 1701 КОМАНДА 15 37 16037  ЦИКЛ  ЦИР(М15)
// [N2] L: +ДИСП70/И15=002216 +extra 50000
// [boek1.be:1607] М10..
// [boek1.be:1608] добавить М15 в старшие разряды
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015221667716037
    emit_word(W_0545, f);
    // === SECTION: А16042 ===
    // --- WORD 0546 @ 016042 ---
// [FROM-LST boek1.lst:1710] N_GEN 1702 КОМАНДА 16 35 16124 А16042 ПИНО ПС(М16)
// [FROM-LST boek1.lst:1711] N_GEN 1703 КОМАНДА 00 036 0075  СДА   64-3
// [boek1.be:1609] повторить для М15 от -1 до 0?
// [boek1.be:1610] если М16≠0 → переход к ПС (601)
// [PROVENANCE] lst-code PROVED  OBJECT 7351612400360075
    emit_word(W_0546, f);
    // --- WORD 0547 @ 016043 ---
// [FROM-LST boek1.lst:1712] N_GEN 1704 КОМАНДА 00 015 0000  ИЛИ   И17
// [FROM-LST boek1.lst:1713] N_GEN 1705 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] L: +ДИСП70/И17=002220 +extra 50000
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1611] иначе (600): сдвиг для ИНФСЛП
// [boek1.be:1612] добавить сохранённый аргумент
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015222002300474
    emit_word(W_0547, f);
    // --- WORD 0548 @ 016044 ---
// [FROM-LST boek1.lst:1714] N_GEN 1706 КОМАНДА 16 24 00000  УИА   0(М16)
// [FROM-LST boek1.lst:1715] N_GEN 1707 КОМАНДА 16 000 0000  ЗП    ИНФСЛП(М16)
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1613] адрес ИПЗ задачи
// [boek1.be:1614] М16 := адрес ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240000070000103
    emit_word(W_0548, f);
    // --- WORD 0549 @ 016045 ---
// [FROM-LST boek1.lst:1716] N_GEN 1708 КОМАНДА 00 036 0141  СДА   64+33
// [FROM-LST boek1.lst:1717] N_GEN 1709 КОМАНДА 00 040 0015  УИ    М15
// [boek1.be:1615] сохранить в ИНФСЛП (67-е слово)
// [boek1.be:1616] выделить старшие разряды
// [PROVENANCE] lst-code PROVED  OBJECT 0036014100400015
    emit_word(W_0549, f);
    // --- WORD 0550 @ 016046 ---
// [FROM-LST boek1.lst:1718] N_GEN 1710 КОМАНДА 16 010 0026 СЧ 22(М16) ,
// ЗАГРУЗИТЬ 26-Е СЛОВО ИПЗ (И)
// [FROM-LST boek1.lst:1719] N_GEN 1711 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [boek1.be:1617] М15 := номер регистра приписки?
// [boek1.be:1618] загрузить 26-е слово ИПЗ (И)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010002600120163
    emit_word(W_0550, f);
    // --- WORD 0551 @ 016047 ---
// [FROM-LST boek1.lst:1720] N_GEN 1712 КОМАНДА 16 011 0100 И ЛИСТМБ(М16) ,
// ВЫДЕЛИТЬ ЛИСТЫ НА МБ
// [FROM-LST boek1.lst:1721] N_GEN 1713 КОМАНДА 00 011 0000 И КОНСТ+1 ,
// ПРОВЕРИТЬ МАСКУ
// [N2] R: +КАЧКА/КОНСТ=072047 +literal 00001 +extra 10000
// [boek1.be:1619] инвертировать
// [boek1.be:1620] выделить листы на МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7011010001112050
    emit_word(W_0551, f);
    // --- WORD 0552 @ 016050 ---
// [FROM-LST boek1.lst:1722] N_GEN 1714 КОМАНДА 00 27 16376  ПЕ    ОШИ
// [FROM-LST boek1.lst:1723] N_GEN 1715 КОМАНДА 16 010 0100 СЧ ЛИСТМБ(М16) ,
// ЗАГРУЗИТЬ ШКАЛУ ЛИСТОВ НА МБ
// [boek1.be:1621] проверить маску
// [boek1.be:1622] если не пусто → ошибка
// [PROVENANCE] lst-code PROVED  OBJECT 0271637670100100
    emit_word(W_0552, f);
    // --- WORD 0553 @ 016051 ---
// [FROM-LST boek1.lst:1724] N_GEN 1716 КОМАНДА 00 015 0000  ИЛИ   П17777
// [FROM-LST boek1.lst:1725] N_GEN 1717 КОМАНДА 16 011 0111 И Е42(М16) ,
// ПРИМЕНИТЬ К 42-МУ СЛОВУ ИПЗ
// [N2] L: +ДИСП70/П17777=003365 +extra 50000
// [boek1.be:1623] загрузить шкалу листов на МБ
// [boek1.be:1624] добавить маску
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015336570110111
    emit_word(W_0553, f);
    // --- WORD 0554 @ 016052 ---
// [FROM-LST boek1.lst:1726] N_GEN 1718 КОМАНДА 16 000 0111 ЗП Е42(М16) ,
// ОБНОВИТЬ 42-Е СЛОВО
// [FROM-LST boek1.lst:1727] N_GEN 1719 КОМАНДА 00 011 0000 И КОНСТ+1 ,
// ПРОВЕРИТЬ
// [N2] R: +КАЧКА/КОНСТ=072047 +literal 00001 +extra 10000
// [boek1.be:1625] применить к 42-му слову ИПЗ
// [boek1.be:1626] обновить 42-е слово
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000011101112050
    emit_word(W_0554, f);
    // --- WORD 0555 @ 016053 ---
// [FROM-LST boek1.lst:1728] N_GEN 1720 КОМАНДА 00 27 16054  ПЕ    А16054
// [FROM-LST boek1.lst:1729] N_GEN 1721 КОМАНДА 16 000 0111 ЗП Е42(М16) , ИНАЧЕ
// ОБНУЛИТЬ
// [boek1.be:1627] проверить
// [boek1.be:1628] если не пусто → к A16054
// [PROVENANCE] lst-code PROVED  OBJECT 0271605470000111
    emit_word(W_0555, f);
    // === SECTION: А16054 ===
    // --- WORD 0556 @ 016054 ---
// [FROM-LST boek1.lst:1730] N_GEN 1722 КОМАНДА 00 010 0000  А16054 СЧ    СМ
// [FROM-LST boek1.lst:1731] N_GEN 1723 КОМАНДА 16 000 0000  ЗП    ИНФ(М16)
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/ИНФ=000115 +extra 00000
// [boek1.be:1629] иначе обнулить
// [boek1.be:1630] загрузить сумматор (аргумент Э57)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221370000115
    emit_word(W_0556, f);
    // --- WORD 0557 @ 016055 ---
// [FROM-LST boek1.lst:1732] N_GEN 1724 КОМАНДА 00 010 0000  СЧ    И16
// [FROM-LST boek1.lst:1733] N_GEN 1725 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/И16=002217 +extra 00000
// [boek1.be:1631] сохранить в 77-е слово ИПЗ (ИНФ)
// [boek1.be:1632] загрузить код операции
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221702400003
    emit_word(W_0557, f);
    // --- WORD 0558 @ 016056 ---
// [FROM-LST boek1.lst:1734] N_GEN 1726 КОМАНДА 00 011 0000  И     П7
// [FROM-LST boek1.lst:1735] N_GEN 1727 КОМАНДА 00 26 16062  ПО    РП600
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [boek1.be:1633] разрешить прерывания
// [boek1.be:1634] выделить младшие 3 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116302616062
    emit_word(W_0558, f);
    // --- WORD 0559 @ 016057 ---
// [FROM-LST boek1.lst:1736] N_GEN 1728 КОМАНДА 00 012 0162  НТЖ   Е1
// [FROM-LST boek1.lst:1737] N_GEN 1729 КОМАНДА 00 27 16376  ПЕ    ОШИ
// [boek1.be:1635] если 0 → РП600 (запрос приписки)
// [boek1.be:1636] сравнить с 1
// [PROVENANCE] lst-code PROVED  OBJECT 0012016202716376
    emit_word(W_0559, f);
    // --- WORD 0560 @ 016060 ---
// [FROM-LST boek1.lst:1738] N_GEN 1730 КОМАНДА 16 010 0000  СЧ    ИНФ(М16)
// [FROM-LST boek1.lst:1739] N_GEN 1731 КОМАНДА 16 24 00001  УИА   1(М16)
// [N2] L: +ДИСП70/ИНФ=000115 +extra 00000
// [boek1.be:1637] если не 1 → ошибка (запрещ. экстракод)
// [boek1.be:1638] иначе Э57 601: загрузить аргумент
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010011572400001
    emit_word(W_0560, f);
    // --- WORD 0561 @ 016061 ---
// [FROM-LST boek1.lst:1740] N_GEN 1732 КОМАНДА 00 30 16113  ПБ    ЕП6
// [boek1.be:1639] М16 := 1 (признак 601)
// [boek1.be:1640] переход к общей обработке
// [boek1.be:1643] РП600 – Э57 600 (ЗАПРОС ЛИСТОВ). ПРОВЕРЯЕТ
// [boek1.be:1644] СОСТОЯНИЕ ЛИСТА, МОДИФИЦИРУЕТ ПРИПИСКУ.
// [PROVENANCE] lst-code PROVED  OBJECT 0301611302200000
    emit_word(W_0561, f);
    // === SECTION: РП600 ===
    // --- WORD 0562 @ 016062 ---
// [FROM-LST boek1.lst:1747] N_GEN 1738 КОМАНДА 16 010 0000 РП600 СЧ ИНФ(М16)
// [FROM-LST boek1.lst:1748] N_GEN 1739 КОМАНДА 00 011 0000  И     П177
// [N2] L: +ДИСП70/ИНФ=000115 +extra 00000
// [N2] R: +ДИСП70/П177=000545 +extra 10000
// [boek1.be:1646] загрузить аргумент (номер листа)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010011500110545
    emit_word(W_0562, f);
    // --- WORD 0563 @ 016063 ---
// [FROM-LST boek1.lst:1749] N_GEN 1740 КОМАНДА 00 26 16105  ПО    МОД0
// [FROM-LST boek1.lst:1750] N_GEN 1741 КОМАНДА 16 012 0000  НТЖ   МОДЛИ(М16)
// [N2] R: +ДИСП70/МОДЛИ=000111 +extra 20000
// [boek1.be:1647] выделить младшие 7 бит (номер)
// [boek1.be:1648] если 0 → подключение 0-го листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261610570120111
    emit_word(W_0563, f);
    // --- WORD 0564 @ 016064 ---
// [FROM-LST boek1.lst:1751] N_GEN 1742 КОМАНДА 00 011 0000  И     П177
// [FROM-LST boek1.lst:1752] N_GEN 1743 КОМАНДА 00 26 16103  ПО    МОД177
// [N2] L: +ДИСП70/П177=000545 +extra 10000
// [boek1.be:1649] сравнить с текущим значением МОДЛИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054502616103
    emit_word(W_0564, f);
    // --- WORD 0565 @ 016065 ---
// [FROM-LST boek1.lst:1753] N_GEN 1744 КОМАНДА 16 010 0000  СЧ    МОДЛИ(М16)
// [FROM-LST boek1.lst:1754] N_GEN 1745 КОМАНДА 00 26 16102  ПО    ФМО
// [N2] L: +ДИСП70/МОДЛИ=000111 +extra 00000
// [boek1.be:1651] если совпадает → отключение
// [boek1.be:1652] есть ли МОДЛИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010011102616102
    emit_word(W_0565, f);
    // --- WORD 0566 @ 016066 ---
// [FROM-LST boek1.lst:1755] N_GEN 1746 КОМАНДА 16 012 0000  НТЖ   ИНФ(М16)
// [FROM-LST boek1.lst:1756] N_GEN 1747 КОМАНДА 16 011 0100  И     ЛИСТМБ(М16)
// [N2] L: +ДИСП70/ИНФ=000115 +extra 20000
// [boek1.be:1653] если пусто → ФМО (обновить)
// [boek1.be:1654] сравнить с аргументом
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012011570110100
    emit_word(W_0566, f);
    // --- WORD 0567 @ 016067 ---
// [FROM-LST boek1.lst:1757] N_GEN 1748 КОМАНДА 00 011 0000  И     Е48П17
// [FROM-LST boek1.lst:1758] N_GEN 1749 КОМАНДА 00 26 16102  ПО    ФМО
// [N2] L: +КАЧКА/Е48П17=072050 +extra 10000
// [boek1.be:1655] и со шкалой листов на МБ
// [boek1.be:1656] проверить свободные листы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111205002616102
    emit_word(W_0567, f);
    // --- WORD 0568 @ 016070 ---
// [FROM-LST boek1.lst:1759] N_GEN 1750 КОМАНДА 16 011 0000  И     МОДЛИ(М16)
// [FROM-LST boek1.lst:1760] N_GEN 1751 КОМАНДА 16 000 0000  ЗП    УПОТ(М16)
// [N2] L: +ДИСП70/МОДЛИ=000111 +extra 10000
// [N2] R: +СОСТАВ/УПОТ=000045 +extra 00000
// [boek1.be:1657] если нет → ФМО (обновить)
// [boek1.be:1658] иначе выделить текущий МОДЛИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7011011170000045
    emit_word(W_0568, f);
    // === SECTION: ЗАПРЛ ===
    // --- WORD 0569 @ 016071 ---
// [FROM-LST boek1.lst:1761] N_GEN 1752 КОМАНДА 00 23  0000  ЗАПРЛ  МОД   ГУС
// [FROM-LST boek1.lst:1762] N_GEN 1753 КОМАНДА 00 010 0000  СЧ    УПОТ
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [N2] R: +СОСТАВ/УПОТ=000045 +extra 00000
// [boek1.be:1659] сохранить для освобождения
// [boek1.be:1660] запрос листов (подготовка к откачке)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400100045
    emit_word(W_0569, f);
    // --- WORD 0570 @ 016072 ---
// [FROM-LST boek1.lst:1763] N_GEN 1754 КОМАНДА 00 26 16110  ПО    ДСС1 СВС: ФМО
// [FROM-LST boek1.lst:1764] N_GEN 1755 КОМАНДА 00 023 0000  НЕД   П77777
// [N2] R: +ДИСП70/Е15П1=000166 +extra 30000
// [boek1.be:1661] загрузить шкалу запроса
// [boek1.be:1662] если пусто → завершить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261611000230166
    emit_word(W_0570, f);
    // --- WORD 0571 @ 016073 ---
// [FROM-LST boek1.lst:1765] N_GEN 1756 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:1766] N_GEN 1757 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [boek1.be:1663] найти старший бит (лист)
// [boek1.be:1664] М16 := номер листа
// [PROVENANCE] lst-code PROVED  OBJECT 0040001670100103
    emit_word(W_0571, f);
    // --- WORD 0572 @ 016074 ---
// [FROM-LST boek1.lst:1767] N_GEN 1758 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:1768] N_GEN 1759 КОМАНДА 00 012 0000  НТЖ   УПОТ
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [N2] R: +СОСТАВ/УПОТ=000045 +extra 20000
// [boek1.be:1665] маска этого листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400120045
    emit_word(W_0572, f);
    // --- WORD 0573 @ 016075 ---
// [FROM-LST boek1.lst:1771] N_GEN 1760 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:1772] N_GEN 1761 КОМАНДА 00 000 0000  ЗП    УПОТ
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [N2] R: +СОСТАВ/УПОТ=000045 +extra 00000
// [boek1.be:1667] сбросить бит в шкале
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400000045
    emit_word(W_0573, f);
    // --- WORD 0574 @ 016076 ---
// [FROM-LST boek1.lst:1773] N_GEN 1762 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST boek1.lst:1774] N_GEN 1763 КОМАНДА 00 012 0000  НТЖ   П37
// [N2] R: +ДИСП70/П37=000515 +extra 20000
// [boek1.be:1669] обновить
// [boek1.be:1670] номер листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600120515
    emit_word(W_0574, f);
    // --- WORD 0575 @ 016077 ---
// [FROM-LST boek1.lst:1775] N_GEN 1764 КОМАНДА 00 036 0066  СДА   64-10
// [FROM-LST boek1.lst:1776] N_GEN 1765 КОМАНДА 00 040 0016  УИ    М16
// [boek1.be:1671] инвертировать (дополнение)
// [boek1.be:1672] сдвинуть для адресации
// [PROVENANCE] lst-code PROVED  OBJECT 0036006600400016
    emit_word(W_0575, f);
    // --- WORD 0576 @ 016100 ---
// [FROM-LST boek1.lst:1777] N_GEN 1766 КОМАНДА 00 24 00000  УИА   0
// [FROM-LST boek1.lst:1778] N_GEN 1767 КОМАНДА 16 010 0020  СЧ    ’20’(М16)
// [boek1.be:1673] М16 := адрес листа (2000₈ слов)
// [PROVENANCE] lst-code PROVED  OBJECT 0240000070100020
    emit_word(W_0576, f);
    // --- WORD 0577 @ 016101 ---
// [FROM-LST boek1.lst:1779] N_GEN 1768 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:1780] N_GEN 1769 КОМАНДА 00 30 16071  ПБ    ЗАПРЛ
// [boek1.be:1675] прочитать регистр приписки
// [boek1.be:1676] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000303016071
    emit_word(W_0577, f);
    // === SECTION: ФМО ===
    // --- WORD 0578 @ 016102 ---
// [FROM-LST boek1.lst:1781] N_GEN 1770 КОМАНДА 16 010 0000 ФМО СЧ ИНФ(М16)
// [FROM-LST boek1.lst:1782] N_GEN 1771 КОМАНДА 00 30 16110  ПБ    ДСС1
// [N2] L: +ДИСП70/ИНФ=000115 +extra 00000
// [boek1.be:1677] продолжить цикл
// [boek1.be:1678] обновление МОДЛИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010011503016110
    emit_word(W_0578, f);
    // === SECTION: МОД177 ===
    // --- WORD 0579 @ 016103 ---
// [FROM-LST boek1.lst:1783] N_GEN 1772 КОМАНДА 16 010 0000 МОД177 СЧ ИНФ(М16)
// [FROM-LST boek1.lst:1784] N_GEN 1773 КОМАНДА 00 011 0000  И     Е48П17
// [N2] L: +ДИСП70/ИНФ=000115 +extra 00000
// [N2] R: +КАЧКА/Е48П17=072050 +extra 10000
// [boek1.be:1680] отключение листа (номер = текущему)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010011501112050
    emit_word(W_0579, f);
    // --- WORD 0580 @ 016104 ---
// [FROM-LST boek1.lst:1785] N_GEN 1774 КОМАНДА 16 015 0000  ИЛИ   МОДЛИ(М16)
// [FROM-LST boek1.lst:1786] N_GEN 1775 КОМАНДА 00 30 16110  ПБ    ДСС1
// [N2] L: +ДИСП70/МОДЛИ=000111 +extra 50000
// [boek1.be:1681] выделить маску листа
// [boek1.be:1682] добавить к шкале
// [PROVENANCE] lst-reloc TESTED  OBJECT 7015011103016110
    emit_word(W_0580, f);
    // === SECTION: МОД0 ===
    // --- WORD 0581 @ 016105 ---
// [FROM-LST boek1.lst:1787] N_GEN 1776 КОМАНДА 16 010 0000 МОД0 СЧ МОДЛИ(М16)
// [FROM-LST boek1.lst:1788] N_GEN 1777 КОМАНДА 00 011 0000  И     Е48П17
// [N2] L: +ДИСП70/МОДЛИ=000111 +extra 00000
// [N2] R: +КАЧКА/Е48П17=072050 +extra 10000
// [boek1.be:1684] подключение 0-го листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010011101112050
    emit_word(W_0581, f);
    // --- WORD 0582 @ 016106 ---
// [FROM-LST boek1.lst:1789] N_GEN 1778 КОМАНДА 00 26 16110  ПО    ДСС1
// [FROM-LST boek1.lst:1790] N_GEN 1779 КОМАНДА 16 011 0000  И     ИНФ(М16)
// [N2] R: +ДИСП70/ИНФ=000115 +extra 10000
// [boek1.be:1685] если есть листы в шкале
// [boek1.be:1686] если пусто → выход
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261611070110115
    emit_word(W_0582, f);
    // --- WORD 0583 @ 016107 ---
// [FROM-LST boek1.lst:1791] N_GEN 1780 КОМАНДА 16 012 0000  НТЖ   МОДЛИ(М16)
// [N2] L: +ДИСП70/МОДЛИ=000111 +extra 20000
// [boek1.be:1687] иначе сравнить с аргументом
// [boek1.be:1688] очистить
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012011102200000
    emit_word(W_0583, f);
    // --- WORD 0584 @ 016110 ---
// [FROM-LST boek1.lst:1794] N_GEN 1782 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:1795] N_GEN 1783 КОМАНДА 16 24 00000  УИА   0(М16)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1689] завершение обработки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047472400000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 016111 ---
// [FROM-LST boek1.lst:1796] N_GEN 1784 КОМАНДА 16 000 0111 ЗП Е42(М16) ,
// ОБНОВИТЬ 42-Е СЛОВО ИПЗ
// [FROM-LST boek1.lst:1799] N_GEN 1787 КОМАНДА 16 010 0000  СЧ    ИНФ(М16)
// [N2] R: +ДИСП70/ИНФ=000115 +extra 00000
// [boek1.be:1692] обновить 42-е слово ИПЗ
// [boek1.be:1693] (конец подпрограммы)
// [boek1.be:1694] ЕСТЬЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000011170100115
    emit_word(W_0585, f);
    // --- WORD 0586 @ 016112 ---
// [FROM-LST boek1.lst:1800] N_GEN 1788 КОМАНДА 00 036 0073  СДА   64-5
// [FROM-LST boek1.lst:1801] N_GEN 1789 КОМАНДА 16 24 00000  УИА   0(М16)
// [boek1.be:1695] загрузить аргумент
// [boek1.be:1696] сдвинуть для выделения номера
// [PROVENANCE] lst-code PROVED  OBJECT 0036007372400000
    emit_word(W_0586, f);
    // === SECTION: ЕП6 ===
    // --- WORD 0587 @ 016113 ---
// [FROM-LST boek1.lst:1802] N_GEN 1790 КОМАНДА 00 011 0000  ЕП6    И     П7777
// [FROM-LST boek1.lst:1803] N_GEN 1791 КОМАНДА 00 24 02003  УИА   1027
// [N2] L: +ДИСП70/П7777=000230 +extra 10000
// [boek1.be:1697] М16 := 0
// [boek1.be:1698] оставить младшие 15 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023002402003
    emit_word(W_0587, f);
    // --- WORD 0588 @ 016114 ---
// [FROM-LST boek1.lst:1804] N_GEN 1792 КОМАНДА 16 044 0012  УИИ   М12(М16)
// [FROM-LST boek1.lst:1805] N_GEN 1793 КОМАНДА 00 040 0011  УИ    М11
// [boek1.be:1699] блокировка прерываний
// [boek1.be:1700] М12 := аргумент
// [PROVENANCE] lst-code PROVED  OBJECT 7044001200400011
    emit_word(W_0588, f);
    // --- WORD 0589 @ 016115 ---
// [FROM-LST boek1.lst:1807] N_GEN 1795 КОМАНДА 00 010 0000  СЧ    ШЗАПОС
// [FROM-LST boek1.lst:1808] N_GEN 1796 КОМАНДА 00 23  0000  МОД   НЗАД
// [N2] L: +ДИСП70/ШЗАПОС=003015 +extra 00000
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [boek1.be:1701] М11 := аргумент (второй экземпляр)
// [boek1.be:1702] Переход к подпрограмме ПС для дальнейшей обработки
// [boek1.be:1703] загрузить шкалу отложенных задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010301502302222
    emit_word(W_0589, f);
    // --- WORD 0590 @ 016116 ---
// [FROM-LST boek1.lst:1809] N_GEN 1797 КОМАНДА 00 015 0000  ИЛИ   МДР+1
// [FROM-LST boek1.lst:1810] N_GEN 1798 КОМАНДА 00 000 0000  ЗП    ШЗАПОС
// [N2] L: +СОСТАВ/МДР=000101 +literal 00001 +extra 50000
// [N2] R: +ДИСП70/ШЗАПОС=003015 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015010200003015
    emit_word(W_0590, f);
    // --- WORD 0591 @ 016117 ---
// [FROM-LST boek1.lst:1811] N_GEN 1799 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST boek1.lst:1812] N_GEN 1800 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1706] добавить задачу в отложенные
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001702300474
    emit_word(W_0591, f);
    // --- WORD 0592 @ 016120 ---
// [FROM-LST boek1.lst:1813] N_GEN 1801 КОМАНДА 00 000 0000  ЗП    АТ-3
// [FROM-LST boek1.lst:1814] N_GEN 1802 КОМАНДА 00 010 0156  СЧ    Е5
// [N2] L: +СОСТАВ/АТ=000050 -literal 00003 +extra 00000
// [boek1.be:1709] сохранить адрес возврата
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000004500100156
    emit_word(W_0592, f);
    // --- WORD 0593 @ 016121 ---
// [FROM-LST boek1.lst:1816] N_GEN 1803 КОМАНДА 15 31  0000  ПВ    ЗАХЗАН(М15)
// [N2] R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104623
    emit_word(W_0593, f);
    // --- WORD 0594 @ 016122 ---
// [FROM-LST boek1.lst:1817] N_GEN 1804 КОМАНДА 16 24 00002  УИА   2(М16)
// [FROM-LST boek1.lst:1818] N_GEN 1805 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1710] захватить семафор Е5
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240000202300474
    emit_word(W_0594, f);
    // --- WORD 0595 @ 016123 ---
// [FROM-LST boek1.lst:1819] N_GEN 1806 КОМАНДА 00 010 0000  СЧ    АТ-3
// [FROM-LST boek1.lst:1820] N_GEN 1807 КОМАНДА 00 30 16036  ПБ    ЗПИР
// [N2] L: +СОСТАВ/АТ=000050 -literal 00003 +extra 00000
// [boek1.be:1714] восстановить адрес
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010004503016036
    emit_word(W_0595, f);
    // === SECTION: ПС ===
    // --- WORD 0596 @ 016124 ---
// [FROM-LST boek1.lst:1827] N_GEN 1814 КОМАНДА 00 23  0000  ПС     МОД   ГУС
// [FROM-LST boek1.lst:1828] N_GEN 1815 КОМАНДА 00 000 0000  ЗП    АТ-3
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [N2] R: +СОСТАВ/АТ=000050 -literal 00003 +extra 00000
// [boek1.be:1715] вернуться к циклу сохранения регистров
// [boek1.be:1718] ПС – ПРОЦЕДУРА ПОДКЛЮЧЕНИЯ/ОТКЛЮЧЕНИЯ ЛИСТА
// [boek1.be:1719] (Э57 601). ВХОД: М12 – РЕЖИМ, М11 – АРГУМЕНТ.
// [boek1.be:1720] ВЫЗЫВАЕТСЯ ИЗ КИПР (A16042).
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400000045
    emit_word(W_0596, f);
    // --- WORD 0597 @ 016125 ---
// [FROM-LST boek1.lst:1829] N_GEN 1816 КОМАНДА 00 042 0011  СЧИ   М11
// [FROM-LST boek1.lst:1830] N_GEN 1817 КОМАНДА 00 000 0000 ЗП КВЭ600+2 ,
// СОХРАНИТЬ М11
// [N2] R: +ДИСП70/КВЭ600=003420 +literal 00002 +extra 00000
// [boek1.be:1723] сохранить аргумент в 3-е слово от АТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001100003422
    emit_word(W_0597, f);
    // --- WORD 0598 @ 016126 ---
// [FROM-LST boek1.lst:1831] N_GEN 1818 КОМАНДА 14 24 77776 УИА -2(М14) , М14 :=
// -2 (ЦИКЛ ОЧИСТКИ)
// [FROM-LST boek1.lst:1832] N_GEN 1819 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:1725] сохранить М11
// [boek1.be:1726] М14 := -2 (цикл очистки)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6247777602300474
    emit_word(W_0598, f);
    // --- WORD 0599 @ 016127 ---
// [FROM-LST boek1.lst:1833] N_GEN 1820 КОМАНДА 11 24 00000  УИА   0(М11)
// [FROM-LST boek1.lst:1836] N_GEN 1821 КОМАНДА 11 010 0000  СЧ    ИНФ(М11)
// [N2] R: +ДИСП70/ИНФ=000115 +extra 00000
// [boek1.be:1728] М11 := адрес ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4640000044100115
    emit_word(W_0599, f);
    // --- WORD 0600 @ 016130 ---
// [FROM-LST boek1.lst:1837] N_GEN 1822 КОМАНДА 00 000 0000  ЗП    R2
// [FROM-LST boek1.lst:1838] N_GEN 1823 КОМАНДА 11 010 0100  СЧ    ЛИСТМБ(М11)
// [N2] L: +КАЧКА/R2=072035 +extra 00000
// [boek1.be:1729] загрузить ИНФ (77-е слово)
// [boek1.be:1730] сохранить в R2
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100203544100100
    emit_word(W_0600, f);
    // --- WORD 0601 @ 016131 ---
// [FROM-LST boek1.lst:1839] N_GEN 1824 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST boek1.lst:1840] N_GEN 1825 КОМАНДА 00 011 0000  И     R2
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [N2] R: +КАЧКА/R2=072035 +extra 10000
// [boek1.be:1731] загрузить ЛИСТМБ (64-е слово)
// [boek1.be:1732] инвертировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016301112035
    emit_word(W_0601, f);
    // --- WORD 0602 @ 016132 ---
// [FROM-LST boek1.lst:1841] N_GEN 1826 КОМАНДА 00 000 0000 ЗП R3 СОХРАНЕНИЕ
// ПРИПИСКИ ПОЛЬЗОВАТЕЛЯ
// [FROM-LST boek1.lst:1842] N_GEN 1827 КОМАНДА 00 010 0000  СЧ    КАЧКА+31
// [N2] L: +КАЧКА/R3=072066 +extra 00000
// [N2] R: +КАЧКА/КАЧКА=072000 +literal 00037 +extra 00000
// [boek1.be:1733] не на МБ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100206601102037
    emit_word(W_0602, f);
    // --- WORD 0603 @ 016133 ---
// [FROM-LST boek1.lst:1845] N_GEN 1830 КОМАНДА 00 000 0002  ЗП    2
// [FROM-LST boek1.lst:1846] N_GEN 1831 КОМАНДА 14 37 16133 ЦИКЛ ВЫТ(М14) ,
// ПОВТОРИТЬ 2 РАЗА
// [boek1.be:1735] загрузить константу из модуля качки
// [boek1.be:1736] ДК ’36’,ВЫТ
// [boek1.be:1737] выталкивание БРЗ (очистка кеша)
// [boek1.be:1738] записать в 3-е слово
// [PROVENANCE] lst-code PROVED  OBJECT 0000000263716133
    emit_word(W_0603, f);
    // --- WORD 0604 @ 016134 ---
// [FROM-LST boek1.lst:1847] N_GEN 1832 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST boek1.lst:1848] N_GEN 1833 КОМАНДА 00 002 0020  РЕГ   16
// [boek1.be:1739] повторить 2 раза
// [boek1.be:1740] блокировка прерываний
// [PROVENANCE] lst-code PROVED  OBJECT 0240200300020020
    emit_word(W_0604, f);
    // --- WORD 0605 @ 016135 ---
// [FROM-LST boek1.lst:1849] N_GEN 1834 КОМАНДА 00 040 0000  УИ    0
// [FROM-LST boek1.lst:1850] N_GEN 1835 КОМАНДА 00 010 0000  СЧ    РАБ600
// [N2] R: +ДИСП70/РАБ600=003422 +extra 00000
// [boek1.be:1741] чтение регистра приписки 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000000103422
    emit_word(W_0605, f);
    // --- WORD 0606 @ 016136 ---
// [FROM-LST boek1.lst:1851] N_GEN 1836 КОМАНДА 00 036 0000  СДА   64-ТБДТР
// [FROM-LST boek1.lst:1852] N_GEN 1837 КОМАНДА 00 24 02002  УИА   1026
// [N2] L: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// [boek1.be:1743] загрузить рабочую ячейку
// [boek1.be:1744] сдвинуть для сравнения
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036005402402002
    emit_word(W_0606, f);
    // --- WORD 0607 @ 016137 ---
// [FROM-LST boek1.lst:1853] N_GEN 1838 КОМАНДА 00 000 0000  ЗП    РАБ2М
// [FROM-LST boek1.lst:1854] N_GEN 1839 КОМАНДА 00 24 02003  УИА   1027
// [N2] L: +ГЕНС1/РАБ2М=003037 +extra 00000
// [boek1.be:1745] снять защиту
// [boek1.be:1746] сохранить искомую маску
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000303702402003
    emit_word(W_0607, f);
    // --- WORD 0608 @ 016140 ---
// [FROM-LST boek1.lst:1855] N_GEN 1840 КОМАНДА 00 010 0162  СЧ    Е1
// [FROM-LST boek1.lst:1856] N_GEN 1841 КОМАНДА 00 000 0000  ЗП    РАБ600
// [N2] R: +ДИСП70/РАБ600=003422 +extra 00000
// [boek1.be:1747] вернуть защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016200003422
    emit_word(W_0608, f);
    // --- WORD 0609 @ 016141 ---
// [FROM-LST boek1.lst:1857] N_GEN 1842 КОМАНДА 12 010 0000  СЧ    КВЭ600(М12)
// [FROM-LST boek1.lst:1858] N_GEN 1843 КОМАНДА 00 24 02002  УИА   1026
// [N2] L: +ДИСП70/КВЭ600=003420 +extra 00000
// [boek1.be:1749] флаг ошибки (пока 1)
// [boek1.be:1750] загрузить константу по режиму
// [PROVENANCE] lst-reloc TESTED  OBJECT 5010342002402002
    emit_word(W_0609, f);
    // --- WORD 0610 @ 016142 ---
// [FROM-LST boek1.lst:1859] N_GEN 1844 КОМАНДА 00 000 0000  ЗП    РАБ1М
// [FROM-LST boek1.lst:1860] N_GEN 1845 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ГЕНС1/РАБ1М=003036 +extra 00000
// [boek1.be:1752] маска для сравнения
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000303602400003
    emit_word(W_0610, f);
    // --- WORD 0611 @ 016143 ---
// [FROM-LST boek1.lst:1862] N_GEN 1847 КОМАНДА 11 010 0000 СЧ ШЗНМБ+ЯЧТОП(М11)
// [FROM-LST boek1.lst:1863] N_GEN 1848 КОМАНДА 00 036 0120  СДА   64+16
// [N2] L: +literal 00051 +СОСТАВ/ЯЧТОП=000017 +extra 00000
// [boek1.be:1753] разрешить прерывания
// [boek1.be:1754] вторичный захват (после возможного ожидания)
// [boek1.be:1755] голова цепочки ТОП задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410007000360120
    emit_word(W_0611, f);
    // --- WORD 0612 @ 016144 ---
// [FROM-LST boek1.lst:1864] N_GEN 1849 КОМАНДА 00 011 0000  И     П17777
// [FROM-LST boek1.lst:1865] N_GEN 1850 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П17777=003365 +extra 10000
// [boek1.be:1756] выделить ссылку
// [boek1.be:1757] оставить 15 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011336500400016
    emit_word(W_0612, f);
    // === SECTION: ПЛВ0 ===
    // --- WORD 0613 @ 016145 ---
// [FROM-LST boek1.lst:1866] N_GEN 1851 КОМАНДА 00 24 00003  ПЛВ0   УИА   3
// [boek1.be:1758] М16 := первый элемент
// [boek1.be:1759] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0613, f);
    // === SECTION: ПЛВ ===
    // --- WORD 0614 @ 016146 ---
// [FROM-LST boek1.lst:1868] N_GEN 1852 КОМАНДА 16 34 16324 ПЛВ ПИО КОНЭВЛ(М16)
// [FROM-LST boek1.lst:1869] N_GEN 1853 КОМАНДА 00 24 02003  УИА   1027
// [boek1.be:1760] если цепочка пуста → завершение
// [PROVENANCE] lst-code PROVED  OBJECT 7341632402402003
    emit_word(W_0614, f);
    // --- WORD 0615 @ 016147 ---
// [FROM-LST boek1.lst:1870] N_GEN 1854 КОМАНДА 00 010 0000  СЧ    КАЧКА+31
// [FROM-LST boek1.lst:1871] N_GEN 1855 КОМАНДА 00 002 0020  РЕГ   16
// [N2] L: +КАЧКА/КАЧКА=072000 +literal 00037 +extra 00000
// [boek1.be:1761] блокировка прерываний
// [boek1.be:1762] константа для чтения регистров приписки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110203700020020
    emit_word(W_0615, f);
    // --- WORD 0616 @ 016150 ---
// [FROM-LST boek1.lst:1872] N_GEN 1856 КОМАНДА 00 040 0000  УИ    0
// [FROM-LST boek1.lst:1873] N_GEN 1857 КОМАНДА 00 24 02002  УИА   1026
// [boek1.be:1763] прочитать регистр приписки 0
// [PROVENANCE] lst-code PROVED  OBJECT 0040000002402002
    emit_word(W_0616, f);
    // --- WORD 0617 @ 016151 ---
// [FROM-LST boek1.lst:1874] N_GEN 1858 КОМАНДА 16 044 0017  УИИ   М17(М16)
// [FROM-LST boek1.lst:1875] N_GEN 1859 КОМАНДА 14 24 00001  УИА   1(М14)
// [boek1.be:1765] снять защиту
// [boek1.be:1766] М17 := текущий элемент ТОП
// [PROVENANCE] lst-code PROVED  OBJECT 7044001762400001
    emit_word(W_0617, f);
    // --- WORD 0618 @ 016152 ---
// [FROM-LST boek1.lst:1876] N_GEN 1860 КОМАНДА 16 010 0000  СЧ    ТОП-1(М16)
// [FROM-LST boek1.lst:1877] N_GEN 1861 КОМАНДА 00 011 0000  И     ЕОТКЛМ
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [N2] R: +ГЕНС1/ЕОТКЛМ=003003 +extra 10000
// [boek1.be:1767] М14 := 1 (признак просмотра?)
// [boek1.be:1768] прочитать запись ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010177700113003
    emit_word(W_0618, f);
    // --- WORD 0619 @ 016153 ---
// [FROM-LST boek1.lst:1878] N_GEN 1862 КОМАНДА 00 26 16160  ПО    БЗЗ
// [boek1.be:1769] отключён ли лист
// [boek1.be:1770] если отключён → БЗЗ (не обрабатывать)
// [PROVENANCE] lst-code PROVED  OBJECT 0261616002200000
    emit_word(W_0619, f);
    // === SECTION: ПЛВ1 ===
    // --- WORD 0620 @ 016154 ---
// [FROM-LST boek1.lst:1880] N_GEN 1863 КОМАНДА 16 010 0000 ПЛВ1 СЧ ТОП-1(М16)
// [FROM-LST boek1.lst:1881] N_GEN 1864 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1771] иначе загрузить запись
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010177700400016
    emit_word(W_0620, f);
    // --- WORD 0621 @ 016155 ---
// [FROM-LST boek1.lst:1882] N_GEN 1865 КОМАНДА 00 012 0000  НТЖ   РАБ2М
// [FROM-LST boek1.lst:1883] N_GEN 1866 КОМАНДА 00 011 0000  И     РАБ1М
// [N2] L: +ГЕНС1/РАБ2М=003037 +extra 20000
// [N2] R: +ГЕНС1/РАБ1М=003036 +extra 10000
// [boek1.be:1772] выделить ссылку на следующий
// [boek1.be:1773] сравнить с искомой маской
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012303700113036
    emit_word(W_0621, f);
    // --- WORD 0622 @ 016156 ---
// [FROM-LST boek1.lst:1884] N_GEN 1867 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:1885] N_GEN 1868 КОМАНДА 00 040 0000  УИ    0
// [boek1.be:1774] по маске
// [boek1.be:1775] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000300400000
    emit_word(W_0622, f);
    // --- WORD 0623 @ 016157 ---
// [FROM-LST boek1.lst:1886] N_GEN 1869 КОМАНДА 00 27 16146  ПЕ    ПЛВ
// [FROM-LST boek1.lst:1887] N_GEN 1870 КОМАНДА 14 24 00000  УИА   (М14)
// [boek1.be:1777] если не совпадает → продолжить поиск
// [PROVENANCE] lst-code PROVED  OBJECT 0271614662400000
    emit_word(W_0623, f);
    // === SECTION: БЗЗ ===
    // --- WORD 0624 @ 016160 ---
// [FROM-LST boek1.lst:1889] N_GEN 1872 КОМАНДА 00 24 02003  БЗЗ    УИА   ’2003’
// [FROM-LST boek1.lst:1890] N_GEN 1873 КОМАНДА 00 010 0000  СЧ    КАЧКА+31
// [N2] R: +КАЧКА/КАЧКА=072000 +literal 00037 +extra 00000
// [boek1.be:1778] что нашли
// [boek1.be:1780] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200301102037
    emit_word(W_0624, f);
    // --- WORD 0625 @ 016161 ---
// [FROM-LST boek1.lst:1891] N_GEN 1874 КОМАНДА 00 002 0020  РЕГ   16
// [FROM-LST boek1.lst:1892] N_GEN 1875 КОМАНДА 00 040 0000  УИ    0
// [boek1.be:1781] константа для регистров приписки
// [PROVENANCE] lst-code PROVED  OBJECT 0002002000400000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 016162 ---
// [FROM-LST boek1.lst:1893] N_GEN 1876 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST boek1.lst:1894] N_GEN 1877 КОМАНДА 00 000 0000  ЗП    И16
// [N2] R: +ДИСП70/И16=002217 +extra 00000
// [boek1.be:1784] сохранить адрес найденного элемента
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600002217
    emit_word(W_0626, f);
    // --- WORD 0627 @ 016163 ---
// [FROM-LST boek1.lst:1895] N_GEN 1878 КОМАНДА 00 24 02002  УИА   ’2002’
// [FROM-LST boek1.lst:1896] N_GEN 1879 КОМАНДА 17 010 0000  СЧ    ТОП-1(М17)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1786] снять защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200274101777
    emit_word(W_0627, f);
    // --- WORD 0628 @ 016164 ---
// [FROM-LST boek1.lst:1897] N_GEN 1880 КОМАНДА 00 24 02003  УИА   ’2003’
// [FROM-LST boek1.lst:1898] N_GEN 1881 КОМАНДА 00 000 0000 ЗП И20 НАЙДЕНО
// ЧТО-ТО
// [N2] R: +ДИСП70/И20=002221 +extra 00000
// [boek1.be:1787] прочитать предыдущий (или тот же)
// [boek1.be:1788] вернуть защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300002221
    emit_word(W_0628, f);
    // --- WORD 0629 @ 016165 ---
// [FROM-LST boek1.lst:1901] N_GEN 1882 КОМАНДА 12 35 16212  ПИНО  МС602(М12)
// [FROM-LST boek1.lst:1903] N_GEN 1884 КОМАНДА 14 35 16173  ПИНО  ОБС(М14)
// [boek1.be:1790] если режим 602 → особая обработка
// [PROVENANCE] lst-code PROVED  OBJECT 5351621263516173
    emit_word(W_0629, f);
    // --- WORD 0630 @ 016166 ---
// [FROM-LST boek1.lst:1904] N_GEN 1885 КОМАНДА 00 036 0000  СДА   64+ТБДТР
// [FROM-LST boek1.lst:1905] N_GEN 1886 КОМАНДА 00 011 0000  И     П37
// [N2] L: +literal 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:1792] если М14≠0 (был поиск) → ОБС
// [boek1.be:1793] иначе выделить номер мат. листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036012400110515
    emit_word(W_0630, f);
    // --- WORD 0631 @ 016167 ---
// [FROM-LST boek1.lst:1906] N_GEN 1887 КОМАНДА 00 000 0000 ЗП РМР НОМЕР
// МАТ.ЛИСТА В ВИРТ. ЛИСТЕ
// [FROM-LST boek1.lst:1907] N_GEN 1888 КОМАНДА 00 012 0000  НТЖ   П37
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [N2] R: +ДИСП70/П37=000515 +extra 20000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221500120515
    emit_word(W_0631, f);
    // --- WORD 0632 @ 016170 ---
// [FROM-LST boek1.lst:1908] N_GEN 1889 КОМАНДА 00 040 0013  УИ    М13
// [FROM-LST boek1.lst:1909] N_GEN 1890 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [boek1.be:1796] инвертировать
// [boek1.be:1797] М13 := индекс бита
// [PROVENANCE] lst-code PROVED  OBJECT 0040001354100103
    emit_word(W_0632, f);
    // --- WORD 0633 @ 016171 ---
// [FROM-LST boek1.lst:1910] N_GEN 1891 КОМАНДА 00 011 0000  И     R2
// [FROM-LST boek1.lst:1911] N_GEN 1892 КОМАНДА 00 26 16145  ПО    ПЛВ0
// [N2] L: +КАЧКА/R2=072035 +extra 10000
// [boek1.be:1798] маска бита
// [boek1.be:1799] проверить в шкале R2
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111203502616145
    emit_word(W_0633, f);
    // === SECTION: КЛИПС ===
    // --- WORD 0634 @ 016172 ---
// [FROM-LST boek1.lst:1912] N_GEN 1893 КОМАНДА 16 24 16265 КЛИПС УИА ЛУЦК(М16)
// [FROM-LST boek1.lst:1913] N_GEN 1894 КОМАНДА 00 30 16243  ПБ    КУЗЯ
// [boek1.be:1800] если нет → продолжить поиск
// [boek1.be:1801] переход к подключению листа
// [PROVENANCE] lst-code PROVED  OBJECT 7241626503016243
    emit_word(W_0634, f);
    // --- WORD 0635 @ 016173 ---
// [FROM-LST boek1.lst:1915] N_GEN 1896 КОМАНДА 00 036 0000  СДА   64+СДВМЛ
// [FROM-LST boek1.lst:1916] N_GEN 1897 КОМАНДА 00 011 0000  И     П37
// [N2] L: +literal 00100 +СОСТАВ/СДВМЛ=000042 +extra 60000
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:1803] особый случай (лист не отключён)
// [boek1.be:1804] выделить номер мат. листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036014200110515
    emit_word(W_0635, f);
    // --- WORD 0636 @ 016174 ---
// [FROM-LST boek1.lst:1917] N_GEN 1898 КОМАНДА 00 000 0000  ЗП    РМР
// [FROM-LST boek1.lst:1918] N_GEN 1899 КОМАНДА 00 012 0000  НТЖ   П37
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [N2] R: +ДИСП70/П37=000515 +extra 20000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221500120515
    emit_word(W_0636, f);
    // --- WORD 0637 @ 016175 ---
// [FROM-LST boek1.lst:1919] N_GEN 1900 КОМАНДА 00 040 0013  УИ    М13
// [FROM-LST boek1.lst:1920] N_GEN 1901 КОМАНДА 00 010 0000  СЧ    R2
// [N2] R: +КАЧКА/R2=072035 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001301102035
    emit_word(W_0637, f);
    // --- WORD 0638 @ 016176 ---
// [FROM-LST boek1.lst:1921] N_GEN 1902 КОМАНДА 13 011 0103  И     Е48(М13)
// [FROM-LST boek1.lst:1922] N_GEN 1903 КОМАНДА 00 26 16211  ПО    ПСС600
// [boek1.be:1809] проверить в шкале
// [PROVENANCE] lst-code PROVED  OBJECT 5411010302616211
    emit_word(W_0638, f);
    // --- WORD 0639 @ 016177 ---
// [FROM-LST boek1.lst:1923] N_GEN 1904 КОМАНДА 15 24 00001  УИА   1(М15)
// [FROM-LST boek1.lst:1924] N_GEN 1905 КОМАНДА 11 011 0000  И     ИНФ(М11)
// [N2] R: +ДИСП70/ИНФ=000115 +extra 10000
// [boek1.be:1811] если нет → к ПСС600
// [boek1.be:1812] иначе отметить
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640000144110115
    emit_word(W_0639, f);
    // --- WORD 0640 @ 016200 ---
// [FROM-LST boek1.lst:1925] N_GEN 1906 КОМАНДА 00 26 16202  ПО    УЖЕПОД
// [FROM-LST boek1.lst:1926] N_GEN 1907 КОМАНДА 16 31 16243  ПВ    КУЗЯ(М16)
// [boek1.be:1813] был ли запрос
// [boek1.be:1814] если 0 → уже подключён
// [PROVENANCE] lst-code PROVED  OBJECT 0261620273116243
    emit_word(W_0640, f);
    // --- WORD 0641 @ 016201 ---
// [FROM-LST boek1.lst:1927] N_GEN 1908 КОМАНДА 00 26 16256  ПО    ОТКАЧН
// [FROM-LST boek1.lst:1928] N_GEN 1909 КОМАНДА 17 044 0016  УИИ   М16(М17)
// [boek1.be:1815] иначе отключить старый
// [boek1.be:1816] если отключили → подготовить
// [PROVENANCE] lst-code PROVED  OBJECT 0261625674440016
    emit_word(W_0641, f);
    // === SECTION: УЖЕПОД ===
    // --- WORD 0642 @ 016202 ---
// [FROM-LST boek1.lst:1929] N_GEN 1910 КОМАНДА 00 24 02002  УЖЕПОД УИА   ’2002’
// [FROM-LST boek1.lst:1930] N_GEN 1911 КОМАНДА 17 010 0000  СЧ    ТОП-1(М17)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1817] иначе восстановить М16
// [boek1.be:1818] снять защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200274101777
    emit_word(W_0642, f);
    // --- WORD 0643 @ 016203 ---
// [FROM-LST boek1.lst:1931] N_GEN 1912 КОМАНДА 15 35 16204  ПИНО  НЕОБММ(М15)
// [FROM-LST boek1.lst:1932] N_GEN 1913 КОМАНДА 00 015 0000  ИЛИ   ЕОБММ
// [N2] R: +ГЕНС1/ЕОБММ=003002 +extra 50000
// [boek1.be:1819] прочитать запись ТОП
// [boek1.be:1820] если не в обмене → НЕОБММ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6751620400153002
    emit_word(W_0643, f);
    // === SECTION: НЕОБММ ===
    // --- WORD 0644 @ 016204 ---
// [FROM-LST boek1.lst:1933] N_GEN 1914 КОМАНДА 00 015 0000  НЕОБММ ИЛИ   ЕОТКЛМ
// [FROM-LST boek1.lst:1934] N_GEN 1915 КОМАНДА 17 000 0000  ЗП    ТОП-1(М17)
// [N2] L: +ГЕНС1/ЕОТКЛМ=003003 +extra 50000
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1821] добавить признак обмена
// [boek1.be:1822] добавить признак отключения
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015300374001777
    emit_word(W_0644, f);
    // --- WORD 0645 @ 016205 ---
// [FROM-LST boek1.lst:1935] N_GEN 1916 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST boek1.lst:1936] N_GEN 1917 КОМАНДА 00 010 0000  СЧ    R3
// [N2] R: +КАЧКА/R3=072066 +extra 00000
// [boek1.be:1823] обновить запись
// [boek1.be:1824] вернуть защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200301102066
    emit_word(W_0645, f);
    // --- WORD 0646 @ 016206 ---
// [FROM-LST boek1.lst:1937] N_GEN 1918 КОМАНДА 13 011 0103  И     Е48(М13)
// [FROM-LST boek1.lst:1938] N_GEN 1919 КОМАНДА 00 012 0000  НТЖ   R3
// [N2] R: +КАЧКА/R3=072066 +extra 20000
// [boek1.be:1825] проверить сохранённую приписку
// [PROVENANCE] lst-reloc TESTED  OBJECT 5411010301122066
    emit_word(W_0646, f);
    // --- WORD 0647 @ 016207 ---
// [FROM-LST boek1.lst:1939] N_GEN 1920 КОМАНДА 00 000 0000  ЗП    R3
// [FROM-LST boek1.lst:1940] N_GEN 1921 КОМАНДА 11 015 0000  ИЛИ   ИНФ(М11)
// [N2] L: +КАЧКА/R3=072066 +extra 00000
// [N2] R: +ДИСП70/ИНФ=000115 +extra 50000
// [boek1.be:1827] сбросить бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100206644150115
    emit_word(W_0647, f);
    // --- WORD 0648 @ 016210 ---
// [FROM-LST boek1.lst:1941] N_GEN 1922 КОМАНДА 00 011 0000  И     Е48П17
// [FROM-LST boek1.lst:1942] N_GEN 1923 КОМАНДА 00 26 16324  ПО    КОНЭВЛ
// [N2] L: +КАЧКА/Е48П17=072050 +extra 10000
// [boek1.be:1829] добавить новые листы
// [boek1.be:1830] все ли обработаны
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111205002616324
    emit_word(W_0648, f);
    // === SECTION: ПСС600 ===
    // --- WORD 0649 @ 016211 ---
// [FROM-LST boek1.lst:1943] N_GEN 1924 КОМАНДА 00 24 02002  ПСС600 УИА   1026
// [FROM-LST boek1.lst:1944] N_GEN 1925 КОМАНДА 00 30 16154  ПБ    ПЛВ1
// [boek1.be:1831] если да → завершение
// [boek1.be:1832] продолжить поиск
// [PROVENANCE] lst-code PROVED  OBJECT 0240200203016154
    emit_word(W_0649, f);
    // === SECTION: МС602 ===
    // --- WORD 0650 @ 016212 ---
// [FROM-LST boek1.lst:1946] N_GEN 1927 КОМАНДА 11 010 0000 МС602 СЧ ИНФ(М11)
// [FROM-LST boek1.lst:1947] N_GEN 1928 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/ИНФ=000115 +extra 00000
// [boek1.be:1835] загрузить ИНФ (аргумент Э57 601)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410011500360114
    emit_word(W_0650, f);
    // --- WORD 0651 @ 016213 ---
// [FROM-LST boek1.lst:1948] N_GEN 1929 КОМАНДА 00 011 0000  И     П37
// [FROM-LST boek1.lst:1949] N_GEN 1930 КОМАНДА 00 000 0000  ЗП    РМР
// [N2] L: +ДИСП70/П37=000515 +extra 10000
// [N2] R: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:1836] выделить разряды 12-17 (номер мат.листа)
// [boek1.be:1837] оставить 5 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051500002215
    emit_word(W_0651, f);
    // --- WORD 0652 @ 016214 ---
// [FROM-LST boek1.lst:1950] N_GEN 1931 КОМАНДА 00 012 0000  НТЖ   П37
// [FROM-LST boek1.lst:1951] N_GEN 1932 КОМАНДА 00 040 0013  УИ    М13
// [N2] L: +ДИСП70/П37=000515 +extra 20000
// [boek1.be:1838] сохранить в РМР (искомый мат.лист)
// [boek1.be:1839] инвертировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051500400013
    emit_word(W_0652, f);
    // --- WORD 0653 @ 016215 ---
// [FROM-LST boek1.lst:1952] N_GEN 1933 КОМАНДА 14 34 16172  ПИО   КЛИПС(М14)
// [FROM-LST boek1.lst:1954] N_GEN 1935 КОМАНДА 00 010 0000  СЧ    И20
// [N2] R: +ДИСП70/И20=002221 +extra 00000
// [boek1.be:1840] М13 := индекс бита
// [boek1.be:1841] если М14=0 (нет поиска) → КЛИПС
// [boek1.be:1842] , (подключение)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6341617200102221
    emit_word(W_0653, f);
    // --- WORD 0654 @ 016216 ---
// [FROM-LST boek1.lst:1955] N_GEN 1936 КОМАНДА 00 036 0000  СДА   64+СДВМЛ
// [FROM-LST boek1.lst:1956] N_GEN 1937 КОМАНДА 00 011 0000  И     П77
// [N2] L: +literal 00100 +СОСТАВ/СДВМЛ=000042 +extra 60000
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [boek1.be:1843] иначе загрузить найденную запись ТОП
// [boek1.be:1844] выделить мат.лист в записи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036014200110172
    emit_word(W_0654, f);
    // --- WORD 0655 @ 016217 ---
// [FROM-LST boek1.lst:1957] N_GEN 1938 КОМАНДА 00 012 0000  НТЖ   РМР
// [FROM-LST boek1.lst:1958] N_GEN 1939 КОМАНДА 00 27 16211  ПЕ    ПСС600
// [N2] L: +ДИСП70/РМР=002215 +extra 20000
// [boek1.be:1845] оставить 6 бит
// [boek1.be:1846] сравнить с искомым
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012221502716211
    emit_word(W_0655, f);
    // --- WORD 0656 @ 016220 ---
// [FROM-LST boek1.lst:1961] N_GEN 1942 КОМАНДА 00 24 02002  УИА   ’2002’
// [FROM-LST boek1.lst:1962] N_GEN 1943 КОМАНДА 17 010 0000  СЧ    ТОП-1(М17)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1847] если не совпадает → продолжить поиск
// [boek1.be:1848] , (ПСС600)
// [boek1.be:1849] НАШЛИ ЗАДАННЫЙ РЕГИСТР ПРИПИСКИ
// [boek1.be:1850] снять защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200274101777
    emit_word(W_0656, f);
    // --- WORD 0657 @ 016221 ---
// [FROM-LST boek1.lst:1963] N_GEN 1944 КОМАНДА 00 012 0000  НТЖ   РАБ2М
// [FROM-LST boek1.lst:1966] N_GEN 1945 КОМАНДА 00 011 0000  И     РАБ1М
// [N2] L: +ГЕНС1/РАБ2М=003037 +extra 20000
// [N2] R: +ГЕНС1/РАБ1М=003036 +extra 10000
// [boek1.be:1851] прочитать запись предыдущего (или того же)
// [boek1.be:1852] сравнить с искомой маской
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012303700113036
    emit_word(W_0657, f);
    // --- WORD 0658 @ 016222 ---
// [FROM-LST boek1.lst:1967] N_GEN 1946 КОМАНДА 00 26 16350  ПО    КОНЕЦЭ
// [FROM-LST boek1.lst:1969] N_GEN 1948 КОМАНДА 00 24 02003  УИА   ’2003’
// [boek1.be:1853] по маске
// [boek1.be:1854] если совпадает – вирт.лист уже там,
// [boek1.be:1855] , где надо → КОНЕЦЭ
// [PROVENANCE] lst-code PROVED  OBJECT 0261635002402003
    emit_word(W_0658, f);
    // --- WORD 0659 @ 016223 ---
// [FROM-LST boek1.lst:1970] N_GEN 1949 КОМАНДА 11 010 0000  СЧ    ИНФСЛП(М11)
// [FROM-LST boek1.lst:1971] N_GEN 1950 КОМАНДА 15 24 00001  УИА   1(М15)
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1856] вернуть защиту
// [boek1.be:1857] загрузить ИНФСЛП (67-е слово)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410010366400001
    emit_word(W_0659, f);
    // --- WORD 0660 @ 016224 ---
// [FROM-LST boek1.lst:1972] N_GEN 1951 КОМАНДА 00 011 0161  И     Е2
// [FROM-LST boek1.lst:1974] N_GEN 1953 КОМАНДА 00 000 0000  ЗП    И17
// [N2] R: +ДИСП70/И17=002220 +extra 00000
// [boek1.be:1858] М15 := 1 (признак повторного прохода)
// [boek1.be:1859] проверить бит 2 (признак подкл. уже
// [boek1.be:1860] , произведено?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016100002220
    emit_word(W_0660, f);
    // --- WORD 0661 @ 016225 ---
// [FROM-LST boek1.lst:1975] N_GEN 1954 КОМАНДА 00 27 16226  ПЕ    СОNТ
// [FROM-LST boek1.lst:1977] N_GEN 1956 КОМАНДА 16 31 16243  ПВ    КУЗЯ(М16)
// [boek1.be:1861] сохранить в И17
// [boek1.be:1862] если бит 2 установлен → СОNТ
// [boek1.be:1863] , (продолжить без освобождения)
// [PROVENANCE] lst-code PROVED  OBJECT 0271622673116243
    emit_word(W_0661, f);
    // --- WORD 0662 @ 016226 ---
// [FROM-LST boek1.lst:1979] N_GEN 1958 КОМАНДА 00 26 16256  СОNТ   ПО    ОТКАЧН
// [FROM-LST boek1.lst:1981] N_GEN 1960 КОМАНДА 11 010 0000  СЧ    ИНФСЛП(М11)
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1864] иначе вызов КУЗЯ – освободить место
// [boek1.be:1865] , (отключить старый лист)
// [boek1.be:1866] если КУЗЯ вернула "откачка" (СМ≠0) →
// [boek1.be:1867] , к ОТКАЧН
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261625644100103
    emit_word(W_0662, f);
    // --- WORD 0663 @ 016227 ---
// [FROM-LST boek1.lst:1982] N_GEN 1961 КОМАНДА 00 015 0161  ИЛИ   Е2
// [FROM-LST boek1.lst:1983] N_GEN 1962 КОМАНДА 11 000 0000  ЗП    ИНФСЛП(М11)
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1868] иначе установить бит 2 в ИНФСЛП
// [boek1.be:1869] что подключение уже
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015016144000103
    emit_word(W_0663, f);
    // --- WORD 0664 @ 016230 ---
// [FROM-LST boek1.lst:1984] N_GEN 1963 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST boek1.lst:1985] N_GEN 1964 КОМАНДА 00 040 0014  УИ    М14
// [boek1.be:1870] выполнено
// [boek1.be:1871] проверить бит 1 (режим 601 = 1?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016200400014
    emit_word(W_0664, f);
    // --- WORD 0665 @ 016231 ---
// [FROM-LST boek1.lst:1986] N_GEN 1965 КОМАНДА 00 010 0000  СЧ    И17
// [FROM-LST boek1.lst:1987] N_GEN 1966 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/И17=002220 +extra 00000
// [boek1.be:1872] если 601
// [boek1.be:1873] загрузить сохранённый И17 (было 0)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010222000400016
    emit_word(W_0665, f);
    // --- WORD 0666 @ 016232 ---
// [FROM-LST boek1.lst:1988] N_GEN 1967 КОМАНДА 16 25 77776  СЛИА  -2(М16)
// [FROM-LST boek1.lst:1989] N_GEN 1968 КОМАНДА 00 24 02002  УИА   ’2002’
// [boek1.be:1874] М16 := 0 (обход завершить?)
// [boek1.be:1875] М16 := -2 (признак: не обходить)
// [PROVENANCE] lst-code PROVED  OBJECT 7257777602402002
    emit_word(W_0666, f);
    // --- WORD 0667 @ 016233 ---
// [FROM-LST boek1.lst:1990] N_GEN 1969 КОМАНДА 17 010 0000  СЧ    ТОП-1(М17)
// [FROM-LST boek1.lst:1991] N_GEN 1970 КОМАНДА 16 34 16235  ПИО   ИР160(М16)
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1876] снять защиту
// [boek1.be:1877] прочитать запись ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410177773416235
    emit_word(W_0667, f);
    // --- WORD 0668 @ 016234 ---
// [FROM-LST boek1.lst:1992] N_GEN 1971 КОМАНДА 00 040 0016  УИ    М16
// [boek1.be:1878] если не было подкл. → ИР160
// [boek1.be:1879] иначе М16 := ссылка на следующий
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0668, f);
    // === SECTION: ИР160 ===
    // --- WORD 0669 @ 016235 ---
// [FROM-LST boek1.lst:1994] N_GEN 1972 КОМАНДА 00 015 0000  ИР160  ИЛИ   ЕОТКЛМ
// [FROM-LST boek1.lst:1995] N_GEN 1973 КОМАНДА 15 35 16237  ПИНО  НЕВОБМ(М15)
// [N2] L: +ГЕНС1/ЕОТКЛМ=003003 +extra 50000
// [boek1.be:1880] добавить признак "отключён"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015300367516237
    emit_word(W_0669, f);
    // --- WORD 0670 @ 016236 ---
// [FROM-LST boek1.lst:1996] N_GEN 1974 КОМАНДА 00 015 0000  ИЛИ   ЕОБММ
// [N2] L: +ГЕНС1/ЕОБММ=003002 +extra 50000
// [boek1.be:1881] если М15=0 (не в обмене) → НЕВОБМ
// [boek1.be:1882] иначе добавить "в обмене"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015300202200000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 016237 ---
// [FROM-LST boek1.lst:1998] N_GEN 1975 КОМАНДА 17 000 0000 НЕВОБМ ЗП ТОП-1(М17)
// [FROM-LST boek1.lst:2000] N_GEN 1977 КОМАНДА 14 34 16145  ПИО   ПЛВ0(М14)
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1883] сохранить обновлённую запись ТОП
// [boek1.be:1884] , (отключили старый лист от задачи)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400177763416145
    emit_word(W_0671, f);
    // --- WORD 0672 @ 016240 ---
// [FROM-LST boek1.lst:2002] N_GEN 1979 КОМАНДА 00 011 0000  И     РАБ1М
// [FROM-LST boek1.lst:2003] N_GEN 1980 КОМАНДА 17 012 0000  НТЖ   ТОП-1(М17)
// [N2] L: +ГЕНС1/РАБ1М=003036 +extra 10000
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 20000
// [boek1.be:1885] если М14=0 (режим 600) → продолжить
// [boek1.be:1886] , поиск (ПЛВ0)
// [boek1.be:1887] иначе для 601: выделить поле вирт.листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011303674121777
    emit_word(W_0672, f);
    // --- WORD 0673 @ 016241 ---
// [FROM-LST boek1.lst:2004] N_GEN 1981 КОМАНДА 00 015 0000  ИЛИ   РАБ2М
// [FROM-LST boek1.lst:2005] N_GEN 1982 КОМАНДА 17 000 0000  ЗП    ТОП-1(М17)
// [N2] L: +ГЕНС1/РАБ2М=003037 +extra 50000
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1888] сбросить старый вирт.лист
// [boek1.be:1889] вставить новый вирт.лист
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015303774001777
    emit_word(W_0673, f);
    // --- WORD 0674 @ 016242 ---
// [FROM-LST boek1.lst:2006] N_GEN 1983 КОМАНДА 00 30 16145  ПБ    ПЛВ0
// [boek1.be:1890] обновить запись (замена вирт.листа)
// [boek1.be:1891] продолжить поиск
// [boek1.be:1894] ОТКЛЮЧАЕМ ЛИСТ ПО ТЕКУЩЕМУ МАТ.НОМЕРУ
// [boek1.be:1895] КУЗЯ – ПОДГОТОВКА К ОТКЛЮЧЕНИЮ ЛИСТА.
// [boek1.be:1896] ВХОД: РМР – НОМЕР МАТ.ЛИСТА, М11 – АДРЕС ИПЗ.
// [boek1.be:1897] ВЫХОД: СМ=0 ЕСЛИ ЛИСТ МОЖНО ОТКЛЮЧИТЬ,
// [boek1.be:1898] ИНАЧЕ СМ≠0 (ЛИСТ НА МБ ИЛИ В ОБМЕНЕ).
// [PROVENANCE] lst-code PROVED  OBJECT 0301614502200000
    emit_word(W_0674, f);
    // === SECTION: КУЗЯ ===
    // --- WORD 0675 @ 016243 ---
// [FROM-LST boek1.lst:2016] N_GEN 1992 КОМАНДА 00 010 0000  КУЗЯ   СЧ    РМР
// [FROM-LST boek1.lst:2017] N_GEN 1993 КОМАНДА 00 011 0000  И     П3
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [boek1.be:1900] загрузить номер мат.листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221500110513
    emit_word(W_0675, f);
    // --- WORD 0676 @ 016244 ---
// [FROM-LST boek1.lst:2018] N_GEN 1994 КОМАНДА 00 040 0014  УИ    М14
// [FROM-LST boek1.lst:2019] N_GEN 1995 КОМАНДА 00 010 0000  СЧ    РМР
// [N2] R: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:1901] выделить младшие 2 бита
// [boek1.be:1902] М14 := индекс в слове приписки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001400102215
    emit_word(W_0676, f);
    // --- WORD 0677 @ 016245 ---
// [FROM-LST boek1.lst:2020] N_GEN 1996 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST boek1.lst:2021] N_GEN 1997 КОМАНДА 00 012 0000  НТЖ   П7
// [N2] R: +ДИСП70/П7=001163 +extra 20000
// [boek1.be:1903] загрузить ещё раз
// [boek1.be:1904] выделить номер слова приписки (0-7)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010200121163
    emit_word(W_0677, f);
    // --- WORD 0678 @ 016246 ---
// [FROM-LST boek1.lst:2022] N_GEN 1998 КОМАНДА 00 040 0015  УИ    М15
// [FROM-LST boek1.lst:2023] N_GEN 1999 КОМАНДА 11 045 0015  СЛИ   М15(М11)
// [boek1.be:1905] инвертировать
// [boek1.be:1906] М15 := номер слова (0-7)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001544450015
    emit_word(W_0678, f);
    // --- WORD 0679 @ 016247 ---
// [FROM-LST boek1.lst:2024] N_GEN 2000 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [FROM-LST boek1.lst:2025] N_GEN 2001 КОМАНДА 13 000 0103  ЗП    Е48(М13)
// [boek1.be:1907] вычислить адрес в ИПЗ (слова 24-31)
// [boek1.be:1908] загрузить маску бита для этого листа
// [PROVENANCE] lst-code PROVED  OBJECT 5410010354000103
    emit_word(W_0679, f);
    // --- WORD 0680 @ 016250 ---
// [FROM-LST boek1.lst:2026] N_GEN 2002 КОМАНДА 11 011 0100  И     ЛИСТМБ(М11)
// [FROM-LST boek1.lst:2027] N_GEN 2003 КОМАНДА 16 27 00000  ПЕ    (М16)
// [boek1.be:1909] (пустая операция – заглушка)
// [boek1.be:1910] проверить: есть ли лист на МБ?
// [PROVENANCE] lst-code PROVED  OBJECT 4411010072700000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 016251 ---
// [FROM-LST boek1.lst:2031] N_GEN 2005 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [FROM-LST boek1.lst:2032] N_GEN 2006 КОМАНДА 11 011 0026  И     22(М11)
// [boek1.be:1911] если есть → возврат с СМ≠0
// [boek1.be:1912] , (лист нельзя отключать)
// [boek1.be:1913] проверить шкалу 22 (состояние листа)
// [PROVENANCE] lst-code PROVED  OBJECT 5410010344110026
    emit_word(W_0681, f);
    // --- WORD 0682 @ 016252 ---
// [FROM-LST boek1.lst:2033] N_GEN 2007 КОМАНДА 00 27 16256  ПЕ    ОТКАЧН
// [FROM-LST boek1.lst:2034] N_GEN 2008 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [boek1.be:1914] (26-е слово ИПЗ – лист откачан?)
// [boek1.be:1915] переход
// [PROVENANCE] lst-code PROVED  OBJECT 0271625654100103
    emit_word(W_0682, f);
    // --- WORD 0683 @ 016253 ---
// [FROM-LST boek1.lst:2035] N_GEN 2009 КОМАНДА 11 011 0040  И     32(М11)
// [FROM-LST boek1.lst:2036] N_GEN 2010 КОМАНДА 00 27 16263  ПЕ    ЛИОБМ
// [boek1.be:1916] проверить шкалу '40' (лист в обмене?)
// [boek1.be:1917] (40-е слово ИПЗ)
// [PROVENANCE] lst-code PROVED  OBJECT 4411004002716263
    emit_word(W_0683, f);
    // --- WORD 0684 @ 016254 ---
// [FROM-LST boek1.lst:2037] N_GEN 2011 КОМАНДА 15 010 0030  СЧ    24(М15)
// [FROM-LST boek1.lst:2038] N_GEN 2012 КОМАНДА 14 015 0000  ИЛИ   ПРИП(М14)
// [N2] R: +ДИСП70/ПРИП=002033 +extra 50000
// [boek1.be:1918] нельзя
// [boek1.be:1919] иначе очистить приписку: загрузить
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410003060152033
    emit_word(W_0684, f);
    // --- WORD 0685 @ 016255 ---
// [FROM-LST boek1.lst:2039] N_GEN 2013 КОМАНДА 14 012 0000  НТЖ   ПРИП(М14)
// [FROM-LST boek1.lst:2040] N_GEN 2014 КОМАНДА 15 000 0030  ЗП    24(М15)
// [N2] L: +ДИСП70/ПРИП=002033 +extra 20000
// [boek1.be:1920] установить бит
// [boek1.be:1921] и сразу сбросить (особенность)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6012203364000030
    emit_word(W_0685, f);
    // === SECTION: ОТКАЧН ===
    // --- WORD 0686 @ 016256 ---
// [FROM-LST boek1.lst:2042] N_GEN 2016 КОМАНДА 13 010 0103 ОТКАЧН СЧ Е48(М13)
// [FROM-LST boek1.lst:2043] N_GEN 2017 КОМАНДА 11 015 0040  ИЛИ   32(М11)
// [boek1.be:1922] обновить слово приписки (снять
// [boek1.be:1923] , приписку с листа)
// [boek1.be:1924] отметить лист как откачанный
// [PROVENANCE] lst-code PROVED  OBJECT 5410010344150040
    emit_word(W_0686, f);
    // --- WORD 0687 @ 016257 ---
// [FROM-LST boek1.lst:2044] N_GEN 2018 КОМАНДА 11 000 0040  ЗП    32(М11)
// [FROM-LST boek1.lst:2045] N_GEN 2019 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [boek1.be:1925] установить бит в 32-м слове
// [PROVENANCE] lst-code PROVED  OBJECT 4400004054100103
    emit_word(W_0687, f);
    // --- WORD 0688 @ 016260 ---
// [FROM-LST boek1.lst:2046] N_GEN 2020 КОМАНДА 11 015 0026  ИЛИ   22(М11)
// [FROM-LST boek1.lst:2047] N_GEN 2021 КОМАНДА 11 000 0026  ЗП    22(М11)
// [boek1.be:1927] установить бит в 22-м слове
// [boek1.be:1928] (лист на МБ)
// [PROVENANCE] lst-code PROVED  OBJECT 4415002644000026
    emit_word(W_0688, f);
    // --- WORD 0689 @ 016261 ---
// [FROM-LST boek1.lst:2048] N_GEN 2022 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [FROM-LST boek1.lst:2049] N_GEN 2023 КОМАНДА 11 015 0100  ИЛИ   ЛИСТМБ(М11)
// [boek1.be:1930] установить бит в ЛИСТМБ
// [PROVENANCE] lst-code PROVED  OBJECT 5410010344150100
    emit_word(W_0689, f);
    // --- WORD 0690 @ 016262 ---
// [FROM-LST boek1.lst:2050] N_GEN 2024 КОМАНДА 11 000 0100  ЗП    ЛИСТМБ(М11)
// [FROM-LST boek1.lst:2051] N_GEN 2025 КОМАНДА 16 30 00000  ПБ    (М16)
// [boek1.be:1931] (лист откачан)
// [PROVENANCE] lst-code PROVED  OBJECT 4400010073000000
    emit_word(W_0690, f);
    // === SECTION: ЛИОБМ ===
    // --- WORD 0691 @ 016263 ---
// [FROM-LST boek1.lst:2052] N_GEN 2026 КОМАНДА 15 24 00000  ЛИОБМ  УИА   (М15)
// [FROM-LST boek1.lst:2053] N_GEN 2027 КОМАНДА 00 010 0000  СЧ    0
// [boek1.be:1933] возврат с СМ≠0 (лист откачан/обмен)
// [boek1.be:1934] лист в обмене: обнулить М15
// [PROVENANCE] lst-code PROVED  OBJECT 6640000000100000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 016264 ---
// [FROM-LST boek1.lst:2054] N_GEN 2028 КОМАНДА 16 30 00000  ПБ    (М16)
// [boek1.be:1935] СМ := 0 (не отключаем)
// [boek1.be:1936] возврат
// [boek1.be:1939] ПОДКЛЮЧЕНИЕ ЛИСТА (ПРОЦЕДУРА ЛУЦК)
// [boek1.be:1940] ВХОД: М16 – АДРЕС ВОЗВРАТА, И20 – ЗАПИСЬ ТОП.
// [boek1.be:1941] ВЫХОД: ПОДКЛЮЧАЕТ ЛИСТ, ОБНОВЛЯЕТ ПРИПИСКУ
// [boek1.be:1942] И ЗАПИСЬ В ТОП.
// [PROVENANCE] lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 016265 ---
// [FROM-LST boek1.lst:2064] N_GEN 2037 КОМАНДА 00 23  0000  МОД   И16
// [FROM-LST boek1.lst:2065] N_GEN 2038 КОМАНДА 16 24 00000  УИА   (М16)
// [N2] L: +ДИСП70/И16=002217 +extra 00000
// [boek1.be:1944] точка входа
// [boek1.be:1945] восстановить М16 из И16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221772400000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 016266 ---
// [FROM-LST boek1.lst:2066] N_GEN 2039 КОМАНДА 00 010 0000  СЧ    И20
// [FROM-LST boek1.lst:2067] N_GEN 2040 КОМАНДА 15 35 16271  ПИНО  СОХВХ(М15)
// [N2] L: +ДИСП70/И20=002221 +extra 00000
// [boek1.be:1947] загрузить найденную запись ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010222167516271
    emit_word(W_0694, f);
    // --- WORD 0695 @ 016267 ---
// [FROM-LST boek1.lst:2068] N_GEN 2041 КОМАНДА 11 010 0000  СЧ    ИНФСЛП(М11)
// [FROM-LST boek1.lst:2069] N_GEN 2042 КОМАНДА 00 015 0160  ИЛИ   Е3
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1948] если М15=0 (можно подключать) → СОХВХ
// [boek1.be:1949] иначе заказ на повторный проход
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410010300150160
    emit_word(W_0695, f);
    // --- WORD 0696 @ 016270 ---
// [FROM-LST boek1.lst:2070] N_GEN 2043 КОМАНДА 11 000 0000  ЗП    ИНФСЛП(М11)
// [FROM-LST boek1.lst:2071] N_GEN 2044 КОМАНДА 00 30 16145  ПБ    ПЛВ0
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1950] установить бит 3 (повтор)
// [boek1.be:1951] сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 4400010303016145
    emit_word(W_0696, f);
    // --- WORD 0697 @ 016271 ---
// [FROM-LST boek1.lst:2073] N_GEN 2046 КОМАНДА 00 011 0000  И     ЕОТКЛ
// [FROM-LST boek1.lst:2074] N_GEN 2047 КОМАНДА 00 27 16273  ПЕ    НЕУЗАД
// [N2] L: +СОСТАВ/ЕОТКЛ=000112 +extra 10000
// [boek1.be:1952] вернуться к поиску (место занято)
// [boek1.be:1953] можно подключать
// [boek1.be:1954] проверить бит "отключён"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011011202716273
    emit_word(W_0697, f);
    // --- WORD 0698 @ 016272 ---
// [FROM-LST boek1.lst:2075] N_GEN 2048 КОМАНДА 00 000 0000  ЗП    РАБ600
// [FROM-LST boek1.lst:2076] N_GEN 2049 КОМАНДА 00 30 16320  ПБ    НЕ175
// [N2] L: +ДИСП70/РАБ600=003422 +extra 00000
// [boek1.be:1955] если не отключён → НЕУЗАД (авост)
// [boek1.be:1956] обнулить флаг ошибки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000342203016320
    emit_word(W_0698, f);
    // --- WORD 0699 @ 016273 ---
// [FROM-LST boek1.lst:2078] N_GEN 2051 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [FROM-LST boek1.lst:2079] N_GEN 2052 КОМАНДА 11 012 0100  НТЖ   ЛИСТМБ(М11)
// [boek1.be:1957] продолжить без авоста
// [boek1.be:1958] лист не отключён (ошибка)
// [boek1.be:1959] сбросить бит в ЛИСТМБ (лист в ОЗУ)
// [PROVENANCE] lst-code PROVED  OBJECT 5410010344120100
    emit_word(W_0699, f);
    // --- WORD 0700 @ 016274 ---
// [FROM-LST boek1.lst:2080] N_GEN 2053 КОМАНДА 11 000 0100  ЗП    ЛИСТМБ(М11)
// [FROM-LST boek1.lst:2081] N_GEN 2054 КОМАНДА 00 042 0017  СЧИ   М17
// [boek1.be:1961] обновить
// [PROVENANCE] lst-code PROVED  OBJECT 4400010000420017
    emit_word(W_0700, f);
    // --- WORD 0701 @ 016275 ---
// [FROM-LST boek1.lst:2082] N_GEN 2055 КОМАНДА 00 005 0162  ВЧ    Е1
// [FROM-LST boek1.lst:2083] N_GEN 2056 КОМАНДА 00 005 0000  ВЧ    АКТОП
// [N2] R: +КИТ/АКТОП=072355 +extra 50000
// [boek1.be:1962] загрузить номер элемента ТОП
// [boek1.be:1963] вычесть 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0005016201052355
    emit_word(W_0701, f);
    // --- WORD 0702 @ 016276 ---
// [FROM-LST boek1.lst:2084] N_GEN 2057 КОМАНДА 00 26 16307  ПО    ДС8
// [FROM-LST boek1.lst:2085] N_GEN 2058 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [boek1.be:1964] проверить границу
// [boek1.be:1965] если на МБ → ДС8
// [PROVENANCE] lst-code PROVED  OBJECT 0261630754100103
    emit_word(W_0702, f);
    // --- WORD 0703 @ 016277 ---
// [FROM-LST boek1.lst:2086] N_GEN 2059 КОМАНДА 11 012 0026  НТЖ   22(М11)
// [FROM-LST boek1.lst:2087] N_GEN 2060 КОМАНДА 11 000 0026  ЗП    22(М11)
// [boek1.be:1966] сбросить бит в 22-м слове (уже не на МБ)
// [PROVENANCE] lst-code PROVED  OBJECT 4412002644000026
    emit_word(W_0703, f);
    // --- WORD 0704 @ 016300 ---
// [FROM-LST boek1.lst:2088] N_GEN 2061 КОМАНДА 00 010 0000  СЧ    И20
// [FROM-LST boek1.lst:2089] N_GEN 2062 КОМАНДА 00 011 0000  И     ЕОБМ
// [N2] L: +ДИСП70/И20=002221 +extra 00000
// [N2] R: +СОСТАВ/ЕОБМ=000140 +extra 10000
// [boek1.be:1969] был ли лист в обмене
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010222100110140
    emit_word(W_0704, f);
    // --- WORD 0705 @ 016301 ---
// [FROM-LST boek1.lst:2090] N_GEN 2063 КОМАНДА 00 27 16307  ПЕ    ДС8
// [FROM-LST boek1.lst:2091] N_GEN 2064 КОМАНДА 00 042 0017  СЧИ   М17
// [boek1.be:1970] бит "в обмене"
// [boek1.be:1971] если был в обмене → ДС8
// [PROVENANCE] lst-code PROVED  OBJECT 0271630700420017
    emit_word(W_0705, f);
    // --- WORD 0706 @ 016302 ---
// [FROM-LST boek1.lst:2092] N_GEN 2065 КОМАНДА 00 013 0000  СЛЦ   П77777
// [FROM-LST boek1.lst:2093] N_GEN 2066 КОМАНДА 00 036 0112  СДА   64+10
// [N2] L: +ДИСП70/Е15П1=000166 +extra 30000
// [boek1.be:1972] вычислить адрес в ТБД?
// [boek1.be:1973] добавить -1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013016600360112
    emit_word(W_0706, f);
    // --- WORD 0707 @ 016303 ---
// [FROM-LST boek1.lst:2096] N_GEN 2067 КОМАНДА 00 031 0000  СЧМР
// [FROM-LST boek1.lst:2097] N_GEN 2068 КОМАНДА 14 021 0000  РЗБ   ПРИП(М14)
// [N2] R: +ДИСП70/ПРИП=002033 +extra 10000
// [boek1.be:1974] выделить номер строки ТБД
// [boek1.be:1975] извлечь
// [PROVENANCE] lst-reloc TESTED  OBJECT 0031000060212033
    emit_word(W_0707, f);
    // --- WORD 0708 @ 016304 ---
// [FROM-LST boek1.lst:2098] N_GEN 2069 КОМАНДА 15 015 0030  ИЛИ   24(М15)
// [FROM-LST boek1.lst:2099] N_GEN 2070 КОМАНДА 15 000 0030  ЗП    24(М15)
// [boek1.be:1976] разобрать по маске приписки
// [boek1.be:1977] добавить к текущей приписке
// [PROVENANCE] lst-code PROVED  OBJECT 6415003064000030
    emit_word(W_0708, f);
    // --- WORD 0709 @ 016305 ---
// [FROM-LST boek1.lst:2100] N_GEN 2071 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [FROM-LST boek1.lst:2102] N_GEN 2073 КОМАНДА 11 012 0040  НТЖ   32(М11)
// [boek1.be:1978] обновить приписку (подключить лист)
// [boek1.be:1979] сбросить бит в 32-м слове (уже не в
// [boek1.be:1980] , обмене)
// [PROVENANCE] lst-code PROVED  OBJECT 5410010344120040
    emit_word(W_0709, f);
    // --- WORD 0710 @ 016306 ---
// [FROM-LST boek1.lst:2103] N_GEN 2074 КОМАНДА 11 000 0040  ЗП    32(М11)
// [PROVENANCE] lst-code PROVED  OBJECT 4400004002200000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 016307 ---
// [FROM-LST boek1.lst:2106] N_GEN 2076 КОМАНДА 00 010 0000  СЧ    РМР
// [FROM-LST boek1.lst:2107] N_GEN 2077 КОМАНДА 00 036 0000  СДА   64-СДВМЛ
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [N2] R: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// [boek1.be:1983] завершение подключения
// [boek1.be:1984] загрузить номер мат.листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221500360036
    emit_word(W_0711, f);
    // --- WORD 0712 @ 016310 ---
// [FROM-LST boek1.lst:2108] N_GEN 2078 КОМАНДА 00 24 02002  УИА   ’2002’
// [FROM-LST boek1.lst:2109] N_GEN 2079 КОМАНДА 17 012 0000  НТЖ   ТОП-1(М17)
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 20000
// [boek1.be:1985] сдвинуть в поле для ТОП
// [boek1.be:1986] снять защиту
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200274121777
    emit_word(W_0712, f);
    // --- WORD 0713 @ 016311 ---
// [FROM-LST boek1.lst:2110] N_GEN 2080 КОМАНДА 00 011 0000 И МИН+1 СВС: ВИОЛМ
// [FROM-LST boek1.lst:2111] N_GEN 2081 КОМАНДА 17 012 0000  НТЖ   ТОП-1(М17)
// [N2] L: +ДИСП70/МИН=003000 +literal 00001 +extra 10000
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 20000
// [boek1.be:1987] сравнить со старым значением
// [boek1.be:1988] маска вирт.листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011300174121777
    emit_word(W_0713, f);
    // --- WORD 0714 @ 016312 ---
// [FROM-LST boek1.lst:2112] N_GEN 2082 КОМАНДА 17 000 0000  ЗП    ТОП-1(М17)
// [FROM-LST boek1.lst:2113] N_GEN 2083 КОМАНДА 00 24 02003  УИА   ’2003’
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1989] заменить вирт.лист на новый
// [boek1.be:1990] обновить запись ТОП
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400177702402003
    emit_word(W_0714, f);
    // --- WORD 0715 @ 016313 ---
// [FROM-LST boek1.lst:2114] N_GEN 2084 КОМАНДА 11 010 0000  СЧ    ИНФСЛП(М11)
// [FROM-LST boek1.lst:2115] N_GEN 2085 КОМАНДА 00 011 0162  И     Е1
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:1991] вернуть защиту
// [boek1.be:1992] проверить бит 1 (режим 601?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410010300110162
    emit_word(W_0715, f);
    // --- WORD 0716 @ 016314 ---
// [FROM-LST boek1.lst:2116] N_GEN 2086 КОМАНДА 00 26 16320  ПО    НЕ175
// [FROM-LST boek1.lst:2117] N_GEN 2087 КОМАНДА 00 010 0000  СЧ    РМР
// [N2] R: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:1994] если 0 → НЕ175 (режим 600)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261632000102215
    emit_word(W_0716, f);
    // --- WORD 0717 @ 016315 ---
// [FROM-LST boek1.lst:2118] N_GEN 2088 КОМАНДА 00 036 0000  СДА   64-ТБДТР
// [FROM-LST boek1.lst:2119] N_GEN 2089 КОМАНДА 00 24 02002  УИА   ’2002’
// [N2] L: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// [boek1.be:1995] для 601: ещё коррекция вирт.листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036005402402002
    emit_word(W_0717, f);
    // --- WORD 0718 @ 016316 ---
// [FROM-LST boek1.lst:2120] N_GEN 2090 КОМАНДА 17 012 0000  НТЖ   ТОП-1(М17)
// [FROM-LST boek1.lst:2121] N_GEN 2091 КОМАНДА 00 011 0000  И     РАБ1М
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 20000
// [N2] R: +ГЕНС1/РАБ1М=003036 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7412177700113036
    emit_word(W_0718, f);
    // --- WORD 0719 @ 016317 ---
// [FROM-LST boek1.lst:2122] N_GEN 2092 КОМАНДА 17 012 0000  НТЖ   ТОП-1(М17)
// [FROM-LST boek1.lst:2123] N_GEN 2093 КОМАНДА 17 000 0000  ЗП    ТОП-1(М17)
// [N2] L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 20000
// [N2] R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// [boek1.be:1999] маска вирт.листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 7412177774001777
    emit_word(W_0719, f);
    // === SECTION: НЕ175 ===
    // --- WORD 0720 @ 016320 ---
// [FROM-LST boek1.lst:2124] N_GEN 2094 КОМАНДА 12 35 16324 НЕ175 ПИНО
// КОНЭВЛ(М12)
// [FROM-LST boek1.lst:2125] N_GEN 2095 КОМАНДА 00 24 02003  УИА   1027 СВС: 3
// [boek1.be:2001] обновить
// [boek1.be:2002] если режим 602 → КОНЭВЛ (завершить)
// [PROVENANCE] lst-code PROVED  OBJECT 5351632402402003
    emit_word(W_0720, f);
    // --- WORD 0721 @ 016321 ---
// [FROM-LST boek1.lst:2126] N_GEN 2096 КОМАНДА 13 010 0103  СЧ    Е48(М13)
// [FROM-LST boek1.lst:2127] N_GEN 2097 КОМАНДА 11 012 0000  НТЖ   ИНФ(М11)
// [N2] R: +ДИСП70/ИНФ=000115 +extra 20000
// [boek1.be:2003] разрешить прерывания (или УИА 3)
// [boek1.be:2004] обновить шкалу пройденных листов
// [PROVENANCE] lst-reloc TESTED  OBJECT 5410010344120115
    emit_word(W_0721, f);
    // --- WORD 0722 @ 016322 ---
// [FROM-LST boek1.lst:2128] N_GEN 2098 КОМАНДА 11 000 0000  ЗП    ИНФ(М11)
// [FROM-LST boek1.lst:2129] N_GEN 2099 КОМАНДА 00 015 0000  ИЛИ   R3
// [N2] L: +ДИСП70/ИНФ=000115 +extra 00000
// [N2] R: +КАЧКА/R3=072066 +extra 50000
// [boek1.be:2005] сбросить бит обработанного листа
// [boek1.be:2006] ШКАЛА ПРОЙДЕННЫХ ЛИСТОВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4400011501152066
    emit_word(W_0722, f);
    // --- WORD 0723 @ 016323 ---
// [FROM-LST boek1.lst:2130] N_GEN 2100 КОМАНДА 00 011 0000  И     Е48П17
// [FROM-LST boek1.lst:2131] N_GEN 2101 КОМАНДА 00 27 16145  ПЕ    ПЛВ0
// [N2] L: +КАЧКА/Е48П17=072050 +extra 10000
// [boek1.be:2007] добавить сохранённую приписку
// [boek1.be:2008] все ли листы обработаны
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111205002716145
    emit_word(W_0723, f);
    // === SECTION: КОНЭВЛ ===
    // --- WORD 0724 @ 016324 ---
// [FROM-LST boek1.lst:2133] N_GEN 2103 КОМАНДА 00 24 00003  КОНЭВЛ УИА   3
// [FROM-LST boek1.lst:2134] N_GEN 2104 КОМАНДА 11 010 0000  СЧ    ИНФСЛП(М11)
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:2009] если не все → продолжить поиск (ПЛВ0)
// [boek1.be:2011] завершение Э57: разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000344100103
    emit_word(W_0724, f);
    // --- WORD 0725 @ 016325 ---
// [FROM-LST boek1.lst:2135] N_GEN 2105 КОМАНДА 00 011 0160  И     Е3
// [FROM-LST boek1.lst:2136] N_GEN 2106 КОМАНДА 00 26 16330  ПО    НЕТОБМ
// [boek1.be:2012] проверить бит 3 (повторный запрос?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016002616330
    emit_word(W_0725, f);
    // --- WORD 0726 @ 016326 ---
// [FROM-LST boek1.lst:2137] N_GEN 2107 КОМАНДА 11 012 0000  НТЖ   ИНФСЛП(М11)
// [FROM-LST boek1.lst:2138] N_GEN 2108 КОМАНДА 11 000 0000  ЗП    ИНФСЛП(М11)
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 20000
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:2014] если 0 → НЕТОБМ
// [boek1.be:2015] сбросить бит 3
// [PROVENANCE] lst-reloc TESTED  OBJECT 4412010344000103
    emit_word(W_0726, f);
    // --- WORD 0727 @ 016327 ---
// [FROM-LST boek1.lst:2139] N_GEN 2109 КОМАНДА 00 30 16143  ПБ    ВТОЗАХ
// [boek1.be:2017] перейти к повторному захвату (вторичный
// [boek1.be:2018] , проход)
// [PROVENANCE] lst-code PROVED  OBJECT 0301614302200000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 016330 ---
// [FROM-LST boek1.lst:2143] N_GEN 2112 КОМАНДА 12 35 16334  ПИНО  КОН602(М12)
// [FROM-LST boek1.lst:2144] N_GEN 2113 КОМАНДА 11 010 0100 СЧ ЛИСТМБ(М11) ,
// ОБНОВИТЬ 42-Е СЛОВО ИПЗ
// [boek1.be:2019] нет повторного запроса
// [boek1.be:2020] если режим 602 → КОН602
// [PROVENANCE] lst-code PROVED  OBJECT 5351633444100100
    emit_word(W_0728, f);
    // --- WORD 0729 @ 016331 ---
// [FROM-LST boek1.lst:2145] N_GEN 2114 КОМАНДА 00 011 0000  И     КОНСТ+1
// [FROM-LST boek1.lst:2146] N_GEN 2115 КОМАНДА 00 015 0000  ИЛИ   П177
// [N2] L: +КАЧКА/КОНСТ=072047 +literal 00001 +extra 10000
// [N2] R: +ДИСП70/П177=000545 +extra 50000
// [boek1.be:2021] обновить 42-е слово ИПЗ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111205000150545
    emit_word(W_0729, f);
    // --- WORD 0730 @ 016332 ---
// [FROM-LST boek1.lst:2147] N_GEN 2116 КОМАНДА 11 011 0111  И     Е42(М11)
// [FROM-LST boek1.lst:2148] N_GEN 2117 КОМАНДА 11 000 0111  ЗП    Е42(М11)
// [PROVENANCE] lst-code PROVED  OBJECT 4411011144000111
    emit_word(W_0730, f);
    // --- WORD 0731 @ 016333 ---
// [FROM-LST boek1.lst:2149] N_GEN 2118 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:2150] N_GEN 2119 КОМАНДА 00 30 16350  ПБ    КОНЕЦЭ
// [PROVENANCE] lst-code PROVED  OBJECT 0010000003016350
    emit_word(W_0731, f);
    // === SECTION: КОН602 ===
    // --- WORD 0732 @ 016334 ---
// [FROM-LST boek1.lst:2151] N_GEN 2120 КОМАНДА 11 010 0000 КОН602 СЧ
// ИНФСЛП(М11)
// [FROM-LST boek1.lst:2152] N_GEN 2121 КОМАНДА 00 011 0161  И     Е2
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:2027] завершить
// [boek1.be:2028] режим 602: проверить бит 2
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410010300110161
    emit_word(W_0732, f);
    // --- WORD 0733 @ 016335 ---
// [FROM-LST boek1.lst:2153] N_GEN 2122 КОМАНДА 00 27 16340  ПЕ    ВЗЯ
// [FROM-LST boek1.lst:2154] N_GEN 2123 КОМАНДА 00 010 0161  СЧ    Е2
// [boek1.be:2030] если был подкл. → ВЗЯ (завершить)
// [PROVENANCE] lst-code PROVED  OBJECT 0271634000100161
    emit_word(W_0733, f);
    // --- WORD 0734 @ 016336 ---
// [FROM-LST boek1.lst:2155] N_GEN 2124 КОМАНДА 11 015 0000  ИЛИ   ИНФСЛП(М11)
// [FROM-LST boek1.lst:2156] N_GEN 2125 КОМАНДА 11 000 0000  ЗП    ИНФСЛП(М11)
// [N2] L: +ДИСП70/ИНФСЛП=000103 +extra 50000
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:2031] иначе установить бит 2
// [PROVENANCE] lst-reloc TESTED  OBJECT 4415010344000103
    emit_word(W_0734, f);
    // --- WORD 0735 @ 016337 ---
// [FROM-LST boek1.lst:2157] N_GEN 2126 КОМАНДА 00 30 16145  ПБ    ПЛВ0
// [boek1.be:2034] продолжить поиск
// [PROVENANCE] lst-code PROVED  OBJECT 0301614502200000
    emit_word(W_0735, f);
    // === SECTION: ВЗЯ ===
    // --- WORD 0736 @ 016340 ---
// [FROM-LST boek1.lst:2161] N_GEN 2127 КОМАНДА 11 010 0000 ВЗЯ СЧ ИНФ(М11)
// [FROM-LST boek1.lst:2162] N_GEN 2128 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/ИНФ=000115 +extra 00000
// [boek1.be:2035] завершение 602: выделить номер мат.листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410011500360114
    emit_word(W_0736, f);
    // --- WORD 0737 @ 016341 ---
// [FROM-LST boek1.lst:2163] N_GEN 2129 КОМАНДА 00 012 0000  НТЖ   П37
// [FROM-LST boek1.lst:2164] N_GEN 2130 КОМАНДА 00 011 0000  И     П37
// [N2] L: +ДИСП70/П37=000515 +extra 20000
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051500110515
    emit_word(W_0737, f);
    // --- WORD 0738 @ 016342 ---
// [FROM-LST boek1.lst:2165] N_GEN 2131 КОМАНДА 00 040 0015  УИ    М15
// [FROM-LST boek1.lst:2166] N_GEN 2132 КОМАНДА 15 010 0103  СЧ    Е48(М15)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001564100103
    emit_word(W_0738, f);
    // --- WORD 0739 @ 016343 ---
// [FROM-LST boek1.lst:2167] N_GEN 2133 КОМАНДА 11 015 0111  ИЛИ   Е42(М11)
// [FROM-LST boek1.lst:2168] N_GEN 2134 КОМАНДА 15 012 0103  НТЖ   Е48(М15)
// [boek1.be:2040] снять блокировку в 42-м слове
// [PROVENANCE] lst-code PROVED  OBJECT 4415011164120103
    emit_word(W_0739, f);
    // --- WORD 0740 @ 016344 ---
// [FROM-LST boek1.lst:2169] N_GEN 2135 КОМАНДА 11 000 0111  ЗП    Е42(М11)
// [FROM-LST boek1.lst:2170] N_GEN 2136 КОМАНДА 15 010 0103 СЧ Е48(М15) ,
// ПРОВЕРИТЬ, ЕСТЬ ЛИ ЛИСТ В ЛИСТМБ
// [PROVENANCE] lst-code PROVED  OBJECT 4400011164100103
    emit_word(W_0740, f);
    // --- WORD 0741 @ 016345 ---
// [FROM-LST boek1.lst:2171] N_GEN 2137 КОМАНДА 11 011 0100  И     ЛИСТМБ(М11)
// [FROM-LST boek1.lst:2172] N_GEN 2138 КОМАНДА 00 26 16350  ПО    КОНЕЦЭ
// [boek1.be:2044] есть ли лист в ЛИСТМБ
// [PROVENANCE] lst-code PROVED  OBJECT 4411010002616350
    emit_word(W_0741, f);
    // --- WORD 0742 @ 016346 ---
// [FROM-LST boek1.lst:2173] N_GEN 2139 КОМАНДА 11 010 0000  СЧ    ИНФ(М11)
// [FROM-LST boek1.lst:2174] N_GEN 2140 КОМАНДА 00 036 0114  СДА   64+12
// [N2] L: +ДИСП70/ИНФ=000115 +extra 00000
// [boek1.be:2046] если нет → завершить
// [boek1.be:2047] иначе записать номер мат.листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4410011500360114
    emit_word(W_0742, f);
    // --- WORD 0743 @ 016347 ---
// [FROM-LST boek1.lst:2175] N_GEN 2141 КОМАНДА 00 036 0066  СДА   64-10
// [FROM-LST boek1.lst:2176] N_GEN 2142 КОМАНДА 00 015 0000  ИЛИ   П17
// [N2] R: +ДИСП70/П17=000436 +extra 50000
// [boek1.be:2048] в младшие разряды
// [boek1.be:2049] сдвинуть для адресации
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006600150436
    emit_word(W_0743, f);
    // === SECTION: КОНЕЦЭ ===
    // --- WORD 0744 @ 016350 ---
// [FROM-LST boek1.lst:2177] N_GEN 2143 КОМАНДА 00 24 02003  КОНЕЦЭ УИА   ’2003’
// [FROM-LST boek1.lst:2178] N_GEN 2144 КОМАНДА 00 040 0012  УИ    М12
// [boek1.be:2050] добавить константу
// [boek1.be:2051] заключительная очистка
// [PROVENANCE] lst-code PROVED  OBJECT 0240200300400012
    emit_word(W_0744, f);
    // --- WORD 0745 @ 016351 ---
// [FROM-LST boek1.lst:2179] N_GEN 2145 КОМАНДА 00 010 0156  СЧ    Е5
// [FROM-LST boek1.lst:2180] N_GEN 2146 КОМАНДА 15 31  0000  ПВ    ГАШЗАН(М15)
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [boek1.be:2052] М12 := 0
// [boek1.be:2053] освободить семафор Е5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0745, f);
    // --- WORD 0746 @ 016352 ---
// [FROM-LST boek1.lst:2181] N_GEN 2147 КОМАНДА 00 010 0000  СЧ    ШЗАПОС
// [FROM-LST boek1.lst:2182] N_GEN 2148 КОМАНДА 00 23  0000  МОД   НЗАД
// [N2] L: +ДИСП70/ШЗАПОС=003015 +extra 00000
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [boek1.be:2055] убрать задачу из отложенных
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010301502302222
    emit_word(W_0746, f);
    // --- WORD 0747 @ 016353 ---
// [FROM-LST boek1.lst:2183] N_GEN 2149 КОМАНДА 00 012 0102  НТЖ   Е48-1
// [FROM-LST boek1.lst:2184] N_GEN 2150 КОМАНДА 00 000 0000  ЗП    ШЗАПОС
// [N2] R: +ДИСП70/ШЗАПОС=003015 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012010200003015
    emit_word(W_0747, f);
    // --- WORD 0748 @ 016354 ---
// [FROM-LST boek1.lst:2185] N_GEN 2151 КОМАНДА 11 044 0017  УИИ   М17(М11)
// [FROM-LST boek1.lst:2186] N_GEN 2152 КОМАНДА 15 31  0000  ПВ    БИЗОН1(М15)
// [N2] R: +ДИСП70/БИЗОН1=004332 +extra 00000
// [boek1.be:2059] переключиться на контекст задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 4444001767104332
    emit_word(W_0748, f);
    // --- WORD 0749 @ 016355 ---
// [FROM-LST boek1.lst:2187] N_GEN 2153 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:2188] N_GEN 2154 КОМАНДА 00 000 0000  ЗП    СМ
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:2060] настроить защиту и приписку (БИЗОН1)
// [boek1.be:2061] очистить СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000000002213
    emit_word(W_0749, f);
    // --- WORD 0750 @ 016356 ---
// [FROM-LST boek1.lst:2189] N_GEN 2155 КОМАНДА 12 044 0016  УИИ   М16(М12)
// [FROM-LST boek1.lst:2190] N_GEN 2156 КОМАНДА 11 010 0000  СЧ    УПОТ(М11)
// [N2] R: +СОСТАВ/УПОТ=000045 +extra 00000
// [boek1.be:2062] КО
// [boek1.be:2063] восстановить М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 5044001644100045
    emit_word(W_0750, f);
    // --- WORD 0751 @ 016357 ---
// [FROM-LST boek1.lst:2191] N_GEN 2157 КОМАНДА 00 040 0014  УИ    М14
// [FROM-LST boek1.lst:2192] N_GEN 2158 КОМАНДА 00 036 0117  СДА   64+15
// [boek1.be:2064] восстановить сохранённые регистры
// [PROVENANCE] lst-code PROVED  OBJECT 0040001400360117
    emit_word(W_0751, f);
    // --- WORD 0752 @ 016360 ---
// [FROM-LST boek1.lst:2193] N_GEN 2159 КОМАНДА 00 040 0013  УИ    М13
// [FROM-LST boek1.lst:2194] N_GEN 2160 КОМАНДА 00 036 0117  СДА   64+15
// [PROVENANCE] lst-code PROVED  OBJECT 0040001300360117
    emit_word(W_0752, f);
    // --- WORD 0753 @ 016361 ---
// [FROM-LST boek1.lst:2195] N_GEN 2161 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST boek1.lst:2196] N_GEN 2162 КОМАНДА 11 010 0000  СЧ    ИНФ(М11)
// [N2] R: +ДИСП70/ИНФ=000115 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001744100115
    emit_word(W_0753, f);
    // --- WORD 0754 @ 016362 ---
// [FROM-LST boek1.lst:2197] N_GEN 2163 КОМАНДА 11 000 0000  ЗП    УПОТ(М11)
// [FROM-LST boek1.lst:2198] N_GEN 2164 КОМАНДА 11 010 0000  СЧ    ИНФСЛП(М11)
// [N2] L: +СОСТАВ/УПОТ=000045 +extra 00000
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:2070] восстановить ИНФ
// [PROVENANCE] lst-reloc TESTED  OBJECT 4400004544100103
    emit_word(W_0754, f);
    // --- WORD 0755 @ 016363 ---
// [FROM-LST boek1.lst:2199] N_GEN 2165 КОМАНДА 00 000 0000  ЗП    РМР
// [FROM-LST boek1.lst:2200] N_GEN 2166 КОМАНДА 00 036 0103  СДА   64+3
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:2072] восстановить ИНФСЛП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221500360103
    emit_word(W_0755, f);
    // --- WORD 0756 @ 016364 ---
// [FROM-LST boek1.lst:2201] N_GEN 2167 КОМАНДА 00 040 0012  УИ    М12
// [FROM-LST boek1.lst:2202] N_GEN 2168 КОМАНДА 00 036 0117  СДА   64+15
// [PROVENANCE] lst-code PROVED  OBJECT 0040001200360117
    emit_word(W_0756, f);
    // --- WORD 0757 @ 016365 ---
// [FROM-LST boek1.lst:2203] N_GEN 2169 КОМАНДА 00 040 0011  УИ    М11
// [FROM-LST boek1.lst:2204] N_GEN 2170 КОМАНДА 00 036 0117  СДА   64+15
// [PROVENANCE] lst-code PROVED  OBJECT 0040001100360117
    emit_word(W_0757, f);
    // --- WORD 0758 @ 016366 ---
// [FROM-LST boek1.lst:2205] N_GEN 2171 КОМАНДА 00 040 0015  УИ    М15
// [FROM-LST boek1.lst:2206] N_GEN 2172 КОМАНДА 00 010 0000  СЧ    РАБ600
// [N2] R: +ДИСП70/РАБ600=003422 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001500103422
    emit_word(W_0758, f);
    // --- WORD 0759 @ 016367 ---
// [FROM-LST boek1.lst:2207] N_GEN 2173 КОМАНДА 00 26 16377  ПО    ФАТОШИ
// [FROM-LST boek1.lst:2208] N_GEN 2174 КОМАНДА 16 34  0000  ПИО   ЭКВЫХ(М16)
// [N2] R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// [boek1.be:2080] если флаг ошибки (авост)
// [boek1.be:2081] → ФАТОШИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261637773405000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 016370 ---
// [FROM-LST boek1.lst:2210] N_GEN 2176 КОМАНДА 00 010 0000  СЧ    РМР
// [FROM-LST boek1.lst:2211] N_GEN 2177 КОМАНДА 00 011 0162  И     Е1
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:2082] иначе выход через ЭКВЫХ
// [boek1.be:2084] проверить бит 1 (режим 601?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221500110162
    emit_word(W_0760, f);
    // --- WORD 0761 @ 016371 ---
// [FROM-LST boek1.lst:2212] N_GEN 2178 КОМАНДА 00 27  0000  ПЕ    ЭКВЫХ
// [FROM-LST boek1.lst:2213] N_GEN 2179 КОМАНДА 00 010 0000  СЧ    ШКЭВЛ
// [N2] L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// [N2] R: +КАЧКА/ШКЭВЛ=072065 +extra 00000
// [boek1.be:2086] если 601 → выход (без запроса листов)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270500001102065
    emit_word(W_0761, f);
    // --- WORD 0762 @ 016372 ---
// [FROM-LST boek1.lst:2214] N_GEN 2180 КОМАНДА 00 23  0000  МОД   НЗАД
// [FROM-LST boek1.lst:2215] N_GEN 2181 КОМАНДА 00 015 0102  ИЛИ   Е48-1
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [boek1.be:2087] для 600: отметить задачу в шкале ЭВЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230222200150102
    emit_word(W_0762, f);
    // --- WORD 0763 @ 016373 ---
// [FROM-LST boek1.lst:2216] N_GEN 2182 КОМАНДА 00 000 0000  ЗП    ШКЭВЛ
// [FROM-LST boek1.lst:2217] N_GEN 2183 КОМАНДА 00 24 02000  УИА   ’2000’
// [N2] L: +КАЧКА/ШКЭВЛ=072065 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100206502402000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 016374 ---
// [FROM-LST boek1.lst:2218] N_GEN 2184 КОМАНДА 16 010 0000  СЧ    (М16)
// [FROM-LST boek1.lst:2219] N_GEN 2185 КОМАНДА 00 24 02003  УИА   ’2003’
// [boek1.be:2091] снять защиту и прерывания
// [boek1.be:2092] прочитать слово по адресу возврата
// [PROVENANCE] lst-code PROVED  OBJECT 7010000002402003
    emit_word(W_0764, f);
    // --- WORD 0765 @ 016375 ---
// [FROM-LST boek1.lst:2220] N_GEN 2186 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// [N2] L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// [boek1.be:2093] вернуть защиту
// [boek1.be:2094] выход из экстракода
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300500002200000
    emit_word(W_0765, f);
    // === SECTION: ОШИ ===
    // --- WORD 0766 @ 016376 ---
// [FROM-LST boek1.lst:2223] N_GEN 2188 КОМАНДА 16 24 00044 ОШИ УИА 36(М16)
// [FROM-LST boek1.lst:2226] N_GEN 2189 КОМАНДА 00 30  0000  ПБ    ЗАПЭКС
// [N2] R: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// [boek1.be:2096] запрещённый экстракод
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240004403007102
    emit_word(W_0766, f);
    // --- WORD 0767 @ 016377 ---
// [FROM-LST boek1.lst:2228] N_GEN 2191 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:2229] N_GEN 2192 КОМАНДА 16 24 00000  УИА   (М16)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:2098] фатальная ошибка – очистка полей
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047472400000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 016400 ---
// [FROM-LST boek1.lst:2230] N_GEN 2193 КОМАНДА 16 000 0034  ЗП    ’34’(М16)
// [FROM-LST boek1.lst:2231] N_GEN 2194 КОМАНДА 16 000 0000  ЗП    МАСГЛ(М16)
// [N2] R: +ДИСП70/МАСГЛ=000105 +extra 00000
// [boek1.be:2101] очистить 34-е слово
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000003470000105
    emit_word(W_0768, f);
    // --- WORD 0769 @ 016401 ---
// [FROM-LST boek1.lst:2232] N_GEN 2195 КОМАНДА 16 000 0000  ЗП    ШПЭГ(М16)
// [FROM-LST boek1.lst:2233] N_GEN 2196 КОМАНДА 16 000 0000  ЗП    СОБЫТ(М16)
// [N2] L: +ДИСП70/ШПЭГ=000110 +extra 00000
// [N2] R: +ДИСП70/СОБЫТ=000076 +extra 00000
// [boek1.be:2102] очистить МАСГЛ (69)
// [boek1.be:2103] очистить ШПЭГ (72)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000011070000076
    emit_word(W_0769, f);
    // --- WORD 0770 @ 016402 ---
// [FROM-LST boek1.lst:2234] N_GEN 2197 КОМАНДА 16 24 00043  УИА   35(М16)
// [FROM-LST boek1.lst:2235] N_GEN 2198 КОМАНДА 00 30  0000  ПБ    ЗАПЭКС
// [N2] R: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// [boek1.be:2104] очистить СОБЫТ (62)
// [boek1.be:2105] код ошибки 35 (чужая информация)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240004303007102
    emit_word(W_0770, f);
    // --- WORD 0771 @ 016403 ---
// [FROM-LST boek1.lst:2239] N_GEN 2202 КОМАНДА 00 33 00000  СТОП
// [FROM-LST boek1.lst:2240] N_GEN 2203 КОМАНДА 00 30 16403  ПБ    СТ414
// [boek1.be:2106] аварийный выход
// [PROVENANCE] lst-code PROVED  OBJECT 0330000003016403
    emit_word(W_0771, f);
    // === SECTION: ВЫЗОВ ===
    // --- WORD 0772 @ 016404 ---
// [FROM-LST boek1.lst:2253] N_GEN 2227 КОМАНДА 00 023 0000  ВЫЗОВ  НЕД   0
// [FROM-LST boek1.lst:2254] N_GEN 2228 КОМАНДА 00 24 02003  УИА   1027
// [boek1.be:2117] ПРОЦЕДУРА ВЫЗОВ – ВЫЗОВ НЕРЕЗИДЕНТА (БОЭК1)
// [boek1.be:2118] Вход: СМ содержит номер разряда ШГ (E48…E2)
// [boek1.be:2119] Выход: управление передаётся в ТИВ (ДИСП70)
// [boek1.be:2120] после успешного вызова или после освобождения
// [boek1.be:2121] листа (через откачку).
// [boek1.be:2122] Номера слов ИПЗ – десятичные.
// [boek1.be:2124] выделить старший бит в СМ
// [PROVENANCE] lst-code PROVED  OBJECT 0023000002402003
    emit_word(W_0772, f);
    // --- WORD 0773 @ 016405 ---
// [FROM-LST boek1.lst:2255] N_GEN 2229 КОМАНДА 00 036 0061  СДА   64-15
// [FROM-LST boek1.lst:2256] N_GEN 2230 КОМАНДА 00 000 0000  ЗП    РЭ2
// [N2] R: +ДИСП70/РЭ2=002205 +extra 00000
// [boek1.be:2125] блокировка прерываний
// [boek1.be:2126] сдвиг номера разряда в поз. 16–30
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036006100002205
    emit_word(W_0773, f);
    // --- WORD 0774 @ 016406 ---
// [FROM-LST boek1.lst:2257] N_GEN 2231 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST boek1.lst:2258] N_GEN 2232 КОМАНДА 00 015 0000  ИЛИ   РЭ2
// [N2] R: +ДИСП70/РЭ2=002205 +extra 50000
// [boek1.be:2128] текущий М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600152205
    emit_word(W_0774, f);
    // --- WORD 0775 @ 016407 ---
// [FROM-LST boek1.lst:2259] N_GEN 2233 КОМАНДА 00 000 0000  ЗП    РЭ2
// [FROM-LST boek1.lst:2260] N_GEN 2234 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] L: +ДИСП70/РЭ2=002205 +extra 00000
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:2129] добавить к номеру разряда
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000220502300474
    emit_word(W_0775, f);
    // --- WORD 0776 @ 016410 ---
// [FROM-LST boek1.lst:2261] N_GEN 2235 КОМАНДА 00 010 0044  СЧ    36
// [FROM-LST boek1.lst:2262] N_GEN 2236 КОМАНДА 00 036 0125  СДА   64+21
// [boek1.be:2131] адрес ИПЗ задачи
// [boek1.be:2132] 36-е слово ИПЗ (поле вызова нерезидента)
// [PROVENANCE] lst-code PROVED  OBJECT 0010004400360125
    emit_word(W_0776, f);
    // --- WORD 0777 @ 016411 ---
// [FROM-LST boek1.lst:2263] N_GEN 2237 КОМАНДА 00 036 0053  СДА   64-21
// [FROM-LST boek1.lst:2264] N_GEN 2238 КОМАНДА 00 015 0000  ИЛИ   РЭ2
// [N2] R: +ДИСП70/РЭ2=002205 +extra 50000
// [boek1.be:2133] очистить разряды 16–30
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036005300152205
    emit_word(W_0777, f);
    // --- WORD 0778 @ 016412 ---
// [FROM-LST boek1.lst:2265] N_GEN 2239 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:2266] N_GEN 2240 КОМАНДА 00 000 0044  ЗП    36
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:2135] вставить новый номер разряда
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400000044
    emit_word(W_0778, f);
    // === SECTION: ТВ1 ===
    // --- WORD 0779 @ 016413 ---
// [FROM-LST boek1.lst:2267] N_GEN 2241 КОМАНДА 00 042 0017  ТВ1    СЧИ   М17
// [FROM-LST boek1.lst:2268] N_GEN 2242 КОМАНДА 00 000 0000  ЗП    И17
// [N2] R: +ДИСП70/И17=002220 +extra 00000
// [boek1.be:2137] сохранить в 36-м слове ИПЗ
// [boek1.be:2138] сохранить указатель магазина
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001700002220
    emit_word(W_0779, f);
    // --- WORD 0780 @ 016414 ---
// [FROM-LST boek1.lst:2269] N_GEN 2243 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST boek1.lst:2270] N_GEN 2244 КОМАНДА 00 000 0000  ЗП    И15
// [N2] R: +ДИСП70/И15=002216 +extra 00000
// [boek1.be:2140] сохранить адрес возврата
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001500002216
    emit_word(W_0780, f);
    // --- WORD 0781 @ 016415 ---
// [FROM-LST boek1.lst:2271] N_GEN 2245 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:2272] N_GEN 2246 КОМАНДА 16 24 00000  УИА   (М16)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047472400000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 016416 ---
// [FROM-LST boek1.lst:2273] N_GEN 2247 КОМАНДА 16 010 0026  СЧ    22(М16)
// [FROM-LST boek1.lst:2274] N_GEN 2248 КОМАНДА 16 012 0040  НТЖ   32(М16)
// [boek1.be:2143] М16 = адрес ИПЗ
// [boek1.be:2144] 22-е слово ИПЗ (М34 и копия РЗ)
// [PROVENANCE] lst-code PROVED  OBJECT 7010002670120040
    emit_word(W_0782, f);
    // --- WORD 0783 @ 016417 ---
// [FROM-LST boek1.lst:2275] N_GEN 2249 КОМАНДА 00 011 0000  И     Е48П17
// [FROM-LST boek1.lst:2276] N_GEN 2250 КОМАНДА 00 26  0000  ПО    ТИВ
// [N2] L: +КАЧКА/Е48П17=072050 +extra 10000
// [N2] R: +ДИСП70/ТИВ=004445 +extra 00000
// [boek1.be:2145] 32-е слово ИПЗ (строки АЦПУ и копия РЗ)
// [boek1.be:2146] маска 1–17 разрядов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111205002604445
    emit_word(W_0783, f);
    // --- WORD 0784 @ 016420 ---
// [FROM-LST boek1.lst:2278] N_GEN 2252 КОМАНДА 00 023 0000  НЕД   П77777
// [FROM-LST boek1.lst:2279] N_GEN 2253 КОМАНДА 00 012 0000  НТЖ   П37
// [N2] L: +ДИСП70/Е15П1=000166 +extra 30000
// [N2] R: +ДИСП70/П37=000515 +extra 20000
// [boek1.be:2147] если все листы на месте → ТИВ
// [boek1.be:2148] иначе запросить откачку листа
// [boek1.be:2149] найти первый отсутствующий лист
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023016600120515
    emit_word(W_0784, f);
    // --- WORD 0785 @ 016421 ---
// [FROM-LST boek1.lst:2280] N_GEN 2254 КОМАНДА 00 012 0143  НТЖ   Е16
// [FROM-LST boek1.lst:2281] N_GEN 2255 КОМАНДА 00 000 0000  ЗП    РЭ1
// [N2] R: +ДИСП70/РЭ1=002204 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012014300002204
    emit_word(W_0785, f);
    // === SECTION: Ж5 ===
    // --- WORD 0786 @ 016422 ---
// [FROM-LST boek1.lst:2282] N_GEN 2256 КОМАНДА 00 042 0033  Ж5     СЧИ   М33
// [FROM-LST boek1.lst:2283] N_GEN 2257 КОМАНДА 00 036 0061  СДА   64-15
// [boek1.be:2152] РЭ1 = код запроса на откачку
// [boek1.be:2153] сохранить М33 (адрес возврата)
// [PROVENANCE] lst-code PROVED  OBJECT 0042003300360061
    emit_word(W_0786, f);
    // --- WORD 0787 @ 016423 ---
// [FROM-LST boek1.lst:2284] N_GEN 2258 КОМАНДА 00 000 0000  ЗП    РЭ4
// [FROM-LST boek1.lst:2285] N_GEN 2259 КОМАНДА 00 042 0027  СЧИ   ’27’
// [N2] L: +ДИСП70/РЭ4=002207 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000220700420027
    emit_word(W_0787, f);
    // --- WORD 0788 @ 016424 ---
// [FROM-LST boek1.lst:2286] N_GEN 2260 КОМАНДА 00 015 0000  ИЛИ   РЭ4
// [FROM-LST boek1.lst:2287] N_GEN 2261 КОМАНДА 00 036 0061  СДА   64-15
// [N2] L: +ДИСП70/РЭ4=002207 +extra 50000
// [boek1.be:2156] сохранить М27 (ССП)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015220700360061
    emit_word(W_0788, f);
    // --- WORD 0789 @ 016425 ---
// [FROM-LST boek1.lst:2288] N_GEN 2262 КОМАНДА 16 000 0000  ЗП    УПОТ(М16)
// [FROM-LST boek1.lst:2291] N_GEN 2263 КОМАНДА 00 010 0000  СЧ    И20
// [N2] L: +СОСТАВ/УПОТ=000045 +extra 00000
// [N2] R: +ДИСП70/И20=002221 +extra 00000
// [boek1.be:2159] УПОТ – временная ячейка
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000004500102221
    emit_word(W_0789, f);
    // --- WORD 0790 @ 016426 ---
// [FROM-LST boek1.lst:2292] N_GEN 2264 КОМАНДА 00 011 0000  И     П77777
// [FROM-LST boek1.lst:2293] N_GEN 2265 КОМАНДА 16 015 0000  ИЛИ   УПОТ(М16)
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [N2] R: +СОСТАВ/УПОТ=000045 +extra 50000
// [boek1.be:2160] добавить М20
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016670150045
    emit_word(W_0790, f);
    // --- WORD 0791 @ 016427 ---
// [FROM-LST boek1.lst:2294] N_GEN 2266 КОМАНДА 16 000 0000  ЗП    УПОТ(М16)
// [FROM-LST boek1.lst:2295] N_GEN 2267 КОМАНДА 00 010 0000  СЧ    ИВ25
// [N2] L: +СОСТАВ/УПОТ=000045 +extra 00000
// [N2] R: +ДИСП70/ИВ25=003267 +extra 00000
// [boek1.be:2163] полный контекст в УПОТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000004500103267
    emit_word(W_0791, f);
    // --- WORD 0792 @ 016430 ---
// [FROM-LST boek1.lst:2296] N_GEN 2268 КОМАНДА 00 040 0027  УИ    ’27’
// [FROM-LST boek1.lst:2297] N_GEN 2269 КОМАНДА 16 24 16432  УИА   ТВ1А(М16)
// [boek1.be:2164] конфигурация прерывания
// [boek1.be:2165] установить М27 для откачки
// [PROVENANCE] lst-code PROVED  OBJECT 0040002772416432
    emit_word(W_0792, f);
    // --- WORD 0793 @ 016431 ---
// [FROM-LST boek1.lst:2298] N_GEN 2270 КОМАНДА 16 044 0033  УИИ   ’33’(М16)
// [FROM-LST boek1.lst:2299] N_GEN 2271 КОМАНДА 00 30  0000  ПБ    КЛИН
// [N2] R: +ДИСП70/КЛИН=003536 +extra 00000
// [boek1.be:2166] адрес возврата после откачки
// [boek1.be:2167] записать в М33
// [PROVENANCE] lst-reloc TESTED  OBJECT 7044003303003536
    emit_word(W_0793, f);
    // === SECTION: ТВ1А ===
    // --- WORD 0794 @ 016432 ---
// [FROM-LST boek1.lst:2300] N_GEN 2272 КОМАНДА 00 23  0000  ТВ1А   МОД   ГУС
// [FROM-LST boek1.lst:2301] N_GEN 2273 КОМАНДА 00 010 0045  СЧ    37
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:2168] перейти к освобождению листа
// [boek1.be:2169] после откачки: восстановить контекст
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400100045
    emit_word(W_0794, f);
    // --- WORD 0795 @ 016433 ---
// [FROM-LST boek1.lst:2302] N_GEN 2274 КОМАНДА 00 040 0020  УИ    ’20’
// [FROM-LST boek1.lst:2303] N_GEN 2275 КОМАНДА 00 036 0117  СДА   64+15
// [boek1.be:2170] 37-е слово ИПЗ (сохранённый контекст)
// [boek1.be:2171] восстановить М20
// [PROVENANCE] lst-code PROVED  OBJECT 0040002000360117
    emit_word(W_0795, f);
    // --- WORD 0796 @ 016434 ---
// [FROM-LST boek1.lst:2304] N_GEN 2276 КОМАНДА 00 040 0027  УИ    ’27’
// [FROM-LST boek1.lst:2305] N_GEN 2277 КОМАНДА 00 036 0117  СДА   64+15
// [boek1.be:2173] восстановить М27
// [PROVENANCE] lst-code PROVED  OBJECT 0040002700360117
    emit_word(W_0796, f);
    // --- WORD 0797 @ 016435 ---
// [FROM-LST boek1.lst:2306] N_GEN 2278 КОМАНДА 00 040 0033  УИ    ’33’
// [FROM-LST boek1.lst:2307] N_GEN 2279 КОМАНДА 00 30 16413  ПБ    ТВ1
// [boek1.be:2175] восстановить М33
// [PROVENANCE] lst-code PROVED  OBJECT 0040003303016413
    emit_word(W_0797, f);
    // === SECTION: КОБГР ===
    // --- WORD 0798 @ 016436 ---
// [FROM-LST boek1.lst:2314] N_GEN 2286 КОМАНДА 00 010 0000  КОБГР  СЧ    БУДГРА
// [FROM-LST boek1.lst:2315] N_GEN 2287 КОМАНДА 00 011 0000  И     Е40П1
// [N2] L: +ДИСП70/БУДГРА=002771 +extra 00000
// [N2] R: +ДИСП70/Е40П1=000514 +extra 10000
// [boek1.be:2176] повторная проверка листов
// [boek1.be:2178] КОБГР – ОБРАБОТКА ГРАФОПОСТРОИТЕЛЯ.
// [boek1.be:2179] АКТИВИРУЕТСЯ ПО ПРЕРЫВАНИЮ (ОБЫЧНО 40Р ГРП).
// [boek1.be:2180] ИСПОЛЬЗУЕТ БУДГРА, ГРАФАЛ, ГРАСИ.
// [boek1.be:2181] ВЫЗЫВАЕТСЯ ИЗ ДИСП70 (ОБРАБОТЧИК ПРЕРЫВАНИЙ).
// [boek1.be:2183] загрузить будильник ГП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010277100110514
    emit_word(W_0798, f);
    // --- WORD 0799 @ 016437 ---
// [FROM-LST boek1.lst:2316] N_GEN 2288 КОМАНДА 00 000 0000  ЗП    БУДГРА
// [FROM-LST boek1.lst:2317] N_GEN 2289 КОМАНДА 00 011 0154  И     Е7
// [N2] L: +ДИСП70/БУДГРА=002771 +extra 00000
// [boek1.be:2184] выделить разряды 40-1
// [boek1.be:2185] обновить (обнулить старшие)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000277100110154
    emit_word(W_0799, f);
    // --- WORD 0800 @ 016440 ---
// [FROM-LST boek1.lst:2318] N_GEN 2290 КОМАНДА 00 27 16454  ПЕ    ОКВЫВ
// [boek1.be:2186] проверить бит Е7 (готовность ГП?)
// [boek1.be:2187] если не готов → завершить (ОКВЫВ)
// [PROVENANCE] lst-code PROVED  OBJECT 0271645402200000
    emit_word(W_0800, f);
    // === SECTION: КРИКИ ===
    // --- WORD 0801 @ 016441 ---
// [FROM-LST boek1.lst:2320] N_GEN 2291 КОМАНДА 00 23  0000  КРИКИ  МОД   БУДГРА
// [FROM-LST boek1.lst:2321] N_GEN 2292 КОМАНДА 00 010 0000  СЧ    ГРАФАЛ
// [N2] L: +ДИСП70/БУДГРА=002771 +extra 00000
// [N2] R: +ДИСП70/ГРАФАЛ=002666 +extra 00000
// [boek1.be:2188] модифицировать адрес по будильнику
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230277100102666
    emit_word(W_0801, f);
    // --- WORD 0802 @ 016442 ---
// [FROM-LST boek1.lst:2322] N_GEN 2293 КОМАНДА 00 036 0072  ВГЕ    СДА   64-6
// [FROM-LST boek1.lst:2324] N_GEN 2295 КОМАНДА 00 23  0000  МОД   БУДГРА
// [N2] R: +ДИСП70/БУДГРА=002771 +extra 00000
// [boek1.be:2189] загрузить шкалу графических альбомов
// [boek1.be:2190] сдвинуть влево на 6 (выделить очередной
// [boek1.be:2191] , элемент)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007202302771
    emit_word(W_0802, f);
    // --- WORD 0803 @ 016443 ---
// [FROM-LST boek1.lst:2325] N_GEN 2296 КОМАНДА 00 000 0000  ЗП    ГРАФАЛ
// [FROM-LST boek1.lst:2326] N_GEN 2297 КОМАНДА 00 031 0000  СЧМР  ,
// [N2] L: +ДИСП70/ГРАФАЛ=002666 +extra 00000
// [boek1.be:2192] сохранить в ГРАФАЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000266600310000
    emit_word(W_0803, f);
    // === SECTION: ПАП ===
    // --- WORD 0804 @ 016444 ---
// [FROM-LST boek1.lst:2327] N_GEN 2298 КОМАНДА 00 000 0000  ПАП    ЗП    РЭ1
// [FROM-LST boek1.lst:2328] N_GEN 2299 КОМАНДА 00 011 0155  И     Е6
// [N2] L: +ДИСП70/РЭ1=002204 +extra 00000
// [boek1.be:2194] извлечь выдвинутый старший байт
// [boek1.be:2195] сохранить в РЭ1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000220400110155
    emit_word(W_0804, f);
    // === SECTION: ПУП ===
    // --- WORD 0805 @ 016445 ---
// [FROM-LST boek1.lst:2329] N_GEN 2300 КОМАНДА 00 27 16454  ПУП    ПЕ    ОКВЫВ
// [FROM-LST boek1.lst:2330] N_GEN 2301 КОМАНДА 00 010 0000  СЧ    РЭ1
// [N2] R: +ДИСП70/РЭ1=002204 +extra 00000
// [boek1.be:2196] проверить бит 6 (признак конца?)
// [boek1.be:2197] если конец → завершить (ОКВЫВ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271645400102204
    emit_word(W_0805, f);
    // --- WORD 0806 @ 016446 ---
// [FROM-LST boek1.lst:2331] N_GEN 2302 КОМАНДА 00 002 0035 РЕГ 29 ВЫВ НА ГРАФ
// [FROM-LST boek1.lst:2332] N_GEN 2303 КОМАНДА 00 010 0000  СЧ    ГРАФАЛ+64
// [N2] R: +ДИСП70/ГРАФАЛ=002666 +literal 00100 +extra 00000
// [boek1.be:2198] иначе загрузить сохранённый байт
// [boek1.be:2199] вывести на графопостроитель (РЕГ 29)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0002003500102766
    emit_word(W_0806, f);
    // --- WORD 0807 @ 016447 ---
// [FROM-LST boek1.lst:2333] N_GEN 2304 КОМАНДА 00 036 0101  СДА   64+1
// [FROM-LST boek1.lst:2334] N_GEN 2305 КОМАНДА 00 000 0000  ЗП    ГРАФАЛ+64
// [N2] R: +ДИСП70/ГРАФАЛ=002666 +literal 00100 +extra 00000
// [boek1.be:2200] загрузить счётчик оставшихся элементов
// [boek1.be:2201] уменьшить на 1 (сдвиг)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010100002766
    emit_word(W_0807, f);
    // === SECTION: ВГИ ===
    // --- WORD 0808 @ 016450 ---
// [FROM-LST boek1.lst:2335] N_GEN 2306 КОМАНДА 00 27  0000  ВГИ    ПЕ    БМВ
// [FROM-LST boek1.lst:2336] N_GEN 2307 КОМАНДА 00 010 0153  СЧ    Е8
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:2202] обновить
// [boek1.be:2203] если не 0 → выход в диспетчер
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270375000100153
    emit_word(W_0808, f);
    // --- WORD 0809 @ 016451 ---
// [FROM-LST boek1.lst:2337] N_GEN 2308 КОМАНДА 00 000 0000  ЗП    ГРАФАЛ+64
// [FROM-LST boek1.lst:2338] N_GEN 2309 КОМАНДА 00 010 0000  СЧ    БУДГРА
// [N2] L: +ДИСП70/ГРАФАЛ=002666 +literal 00100 +extra 00000
// [N2] R: +ДИСП70/БУДГРА=002771 +extra 00000
// [boek1.be:2204] иначе сбросить флаг готовности ГП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000276600102771
    emit_word(W_0809, f);
    // --- WORD 0810 @ 016452 ---
// [FROM-LST boek1.lst:2339] N_GEN 2310 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST boek1.lst:2340] N_GEN 2311 КОМАНДА 00 000 0000  ЗП    БУДГРА
// [N2] R: +ДИСП70/БУДГРА=002771 +extra 00000
// [boek1.be:2206] увеличить будильник на 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013016200002771
    emit_word(W_0810, f);
    // --- WORD 0811 @ 016453 ---
// [FROM-LST boek1.lst:2341] N_GEN 2312 КОМАНДА 00 30  0000  ПБ    БМВ
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:2209] выход в диспетчер (БМВ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300375002200000
    emit_word(W_0811, f);
    // === SECTION: ОКВЫВ ===
    // --- WORD 0812 @ 016454 ---
// [FROM-LST boek1.lst:2343] N_GEN 2313 КОМАНДА 00 010 0153  ОКВЫВ  СЧ    Е8
// [FROM-LST boek1.lst:2344] N_GEN 2314 КОМАНДА 15 31  0000  ПВ    ГАШПРП(М15)
// [N2] R: +ДИСП70/ГАШПРП=004413 +extra 00000
// [boek1.be:2210] завершение работы с ГП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015367104413
    emit_word(W_0812, f);
    // --- WORD 0813 @ 016455 ---
// [FROM-LST boek1.lst:2345] N_GEN 2315 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:2346] N_GEN 2316 КОМАНДА 00 000 0000  ЗП    БУДГРА
// [N2] R: +ДИСП70/БУДГРА=002771 +extra 00000
// [boek1.be:2211] гашение прерывания ПРП (ГАШПРП)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000000002771
    emit_word(W_0813, f);
    // --- WORD 0814 @ 016456 ---
// [FROM-LST boek1.lst:2347] N_GEN 2317 КОМАНДА 00 010 0000  СЧ    ГРАСИ+1
// [FROM-LST boek1.lst:2348] N_GEN 2318 КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
// [N2] L: +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
// [N2] R: +ВИСП/ВШГП=017762 +extra 00000
// [boek1.be:2213] сбросить будильник
// [boek1.be:2214] ожидающую ГП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010277067117762
    emit_word(W_0814, f);
    // --- WORD 0815 @ 016457 ---
// [FROM-LST boek1.lst:2349] N_GEN 2319 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:2350] N_GEN 2320 КОМАНДА 00 000 0000  ЗП    ГРАСИ+1
// [N2] R: +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
// [boek1.be:2215] установить в польз. шкалу готовности
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000000002770
    emit_word(W_0815, f);
    // --- WORD 0816 @ 016460 ---
// [FROM-LST boek1.lst:2351] N_GEN 2321 КОМАНДА 00 010 0000  СЧ    ГРАСИ
// [FROM-LST boek1.lst:2352] N_GEN 2322 КОМАНДА 00 012 0162  НТЖ   Е1
// [N2] L: +ДИСП70/ГРАСИ=002767 +extra 00000
// [boek1.be:2217] очистить ожидание
// [boek1.be:2218] есть ли ещё задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010276700120162
    emit_word(W_0816, f);
    // --- WORD 0817 @ 016461 ---
// [FROM-LST boek1.lst:2353] N_GEN 2323 КОМАНДА 00 000 0000  ЗП    ГРАСИ
// [FROM-LST boek1.lst:2356] N_GEN 2324 КОМАНДА 00 26  0000  ПО    БМВ
// [N2] L: +ДИСП70/ГРАСИ=002767 +extra 00000
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000276702603750
    emit_word(W_0817, f);
    // --- WORD 0818 @ 016462 ---
// [FROM-LST boek1.lst:2357] N_GEN 2325 КОМАНДА 00 023 0000  НЕД   0
// [FROM-LST boek1.lst:2358] N_GEN 2326 КОМАНДА 00 015 0105 ИЛИ Е46 ОСВОБ УСТР
// [boek1.be:2221] если нет → выход
// [boek1.be:2222] иначе найти старший бит
// [PROVENANCE] lst-code PROVED  OBJECT 0023000000150105
    emit_word(W_0818, f);
    // --- WORD 0819 @ 016463 ---
// [FROM-LST boek1.lst:2359] N_GEN 2327 КОМАНДА 16 24  0000  УИА   БПУ(М16)
// [FROM-LST boek1.lst:2360] N_GEN 2328 КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [N2] R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// [boek1.be:2223] установить признак освобождения устр.
// [boek1.be:2224] адрес возврата = БПУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240420103004715
    emit_word(W_0819, f);
    // === SECTION: ЭКПАУЗ ===
    // --- WORD 0820 @ 016464 ---
// [FROM-LST boek1.lst:2368] N_GEN 2336 КОМАНДА 00 044 0027  ЭКПАУЗ УИИ   М27
// [FROM-LST boek1.lst:2369] N_GEN 2337 КОМАНДА 00 042 0015  СЧИ   М15
// [boek1.be:2225] установить событие (ЗАПВЕТ в ДИСП70)
// [boek1.be:2228] ЭКПАУЗ – ОБРАБОТЧИК ЭКСТРАКОДА Э50 7700
// [boek1.be:2229] (УСТАНОВКА ПАУЗЫ ИЛИ БУДИЛЬНИКА).
// [boek1.be:2230] ВХОД: СМ – ЗНАЧЕНИЕ ИНТЕРВАЛА.
// [boek1.be:2231] ВЫЗЫВАЕТСЯ ИЗ ДИСП70 (Э50 7700).
// [boek1.be:2233] сохранить М27
// [PROVENANCE] lst-code PROVED  OBJECT 0044002700420015
    emit_word(W_0820, f);
    // --- WORD 0821 @ 016465 ---
// [FROM-LST boek1.lst:2370] N_GEN 2338 КОМАНДА 00 000 0000  ЗП    И15
// [FROM-LST boek1.lst:2371] N_GEN 2339 КОМАНДА 00 042 0017  СЧИ   М17
// [N2] L: +ДИСП70/И15=002216 +extra 00000
// [boek1.be:2234] сохранить М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221600420017
    emit_word(W_0821, f);
    // --- WORD 0822 @ 016466 ---
// [FROM-LST boek1.lst:2372] N_GEN 2340 КОМАНДА 00 000 0000  ЗП    И17
// [FROM-LST boek1.lst:2373] N_GEN 2341 КОМАНДА 00 030 0077  СЧРЖ  ’77’
// [N2] L: +ДИСП70/И17=002220 +extra 00000
// [boek1.be:2236] сохранить М17
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000222000300077
    emit_word(W_0822, f);
    // --- WORD 0823 @ 016467 ---
// [FROM-LST boek1.lst:2374] N_GEN 2342 КОМАНДА 00 000 0000  ЗП    РК
// [FROM-LST boek1.lst:2375] N_GEN 2343 КОМАНДА 00 042 0032  СЧИ   ’32’
// [N2] L: +ДИСП70/РК=002214 +extra 00000
// [boek1.be:2238] сохранить РАУ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221400420032
    emit_word(W_0823, f);
    // --- WORD 0824 @ 016470 ---
// [FROM-LST boek1.lst:2376] N_GEN 2344 КОМАНДА 00 040 0033  УИ    ’33’
// [FROM-LST boek1.lst:2377] N_GEN 2345 КОМАНДА 15 24 16502  УИА   ВОЗМАТ(М15)
// [boek1.be:2240] сохранить М32
// [boek1.be:2241] М33 := М32 (адрес возврата)
// [PROVENANCE] lst-code PROVED  OBJECT 0040003366416502
    emit_word(W_0824, f);
    // --- WORD 0825 @ 016471 ---
// [FROM-LST boek1.lst:2378] N_GEN 2346 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST boek1.lst:2379] N_GEN 2347 КОМАНДА 00 011 0000  И     П3777
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/П3777=000164 +extra 10000
// [boek1.be:2242] адрес возврата после ВРЕСОБ
// [boek1.be:2243] загрузить аргумент
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221300110164
    emit_word(W_0825, f);
    // --- WORD 0826 @ 016472 ---
// [FROM-LST boek1.lst:2380] N_GEN 2348 КОМАНДА 00 26  0000  ПО    ВРЕСОБ
// [FROM-LST boek1.lst:2381] N_GEN 2349 КОМАНДА 00 010 0000  СЧ    СМ
// [N2] L: +ДИСП70/ВРЕСОБ=004067 +extra 00000
// [N2] R: +ДИСП70/СМ=002213 +extra 00000
// [boek1.be:2244] выделить младшие 12 бит
// [boek1.be:2245] если 0 → вызов ВРЕСОБ (снять будильник)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260406700102213
    emit_word(W_0826, f);
    // --- WORD 0827 @ 016473 ---
// [FROM-LST boek1.lst:2382] N_GEN 2350 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST boek1.lst:2383] N_GEN 2351 КОМАНДА 00 036 0130  СДА   64+24
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [boek1.be:2246] не отрицательное ли?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012016300360130
    emit_word(W_0827, f);
    // --- WORD 0828 @ 016474 ---
// [FROM-LST boek1.lst:2384] N_GEN 2352 КОМАНДА 00 27 16477  ПЕ    НЕБД
// [FROM-LST boek1.lst:2385] N_GEN 2353 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:2248] сдвинуть старшие 24 бита
// [boek1.be:2249] если не 0 → обычный будильник
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271647702300474
    emit_word(W_0828, f);
    // --- WORD 0829 @ 016475 ---
// [FROM-LST boek1.lst:2386] N_GEN 2354 КОМАНДА 00 010 0000  СЧ    СОБЫТ
// [FROM-LST boek1.lst:2387] N_GEN 2355 КОМАНДА 00 011 0132  И     Е25
// [N2] L: +ДИСП70/СОБЫТ=000076 +extra 00000
// [boek1.be:2250] иначе (отрицательное) – пауза: проверить
// [boek1.be:2251] 62-е слово (события)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010007600110132
    emit_word(W_0829, f);
    // --- WORD 0830 @ 016476 ---
// [FROM-LST boek1.lst:2388] N_GEN 2356 КОМАНДА 00 27  0000  ПЕ    ВРЕСОБ
// [N2] L: +ДИСП70/ВРЕСОБ=004067 +extra 00000
// [boek1.be:2252] бит 25 (событие ПРИКАЗ)
// [boek1.be:2253] если есть → ВРЕСОБ (снять паузу)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270406702200000
    emit_word(W_0830, f);
    // === SECTION: НЕБД ===
    // --- WORD 0831 @ 016477 ---
// [FROM-LST boek1.lst:2390] N_GEN 2357 КОМАНДА 15 24 0000 НЕБД УИА ВИСП3(М15)
// [FROM-LST boek1.lst:2391] N_GEN 2358 КОМАНДА 00 010 0000  СЧ    ЭКБУД
// [N2] L: +ДИСП70/ВИСП3=003546 +extra 00000
// [N2] R: +ДИСП70/ЭКБУД=002653 +extra 00000
// [boek1.be:2254] иначе закрыть задачу (пауза)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640354600102653
    emit_word(W_0831, f);
    // --- WORD 0832 @ 016500 ---
// [FROM-LST boek1.lst:2392] N_GEN 2359 КОМАНДА 00 23  0000  МОД   НЗАД
// [FROM-LST boek1.lst:2393] N_GEN 2360 КОМАНДА 00 015 0102  ИЛИ   Е48-1
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [boek1.be:2255] установить признак будильника
// [boek1.be:2256] для текущей задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230222200150102
    emit_word(W_0832, f);
    // --- WORD 0833 @ 016501 ---
// [FROM-LST boek1.lst:2394] N_GEN 2361 КОМАНДА 00 000 0000  ЗП    ЭКБУД
// [FROM-LST boek1.lst:2395] N_GEN 2362 КОМАНДА 00 30  0000  ПБ    ВРЕСОБ
// [N2] L: +ДИСП70/ЭКБУД=002653 +extra 00000
// [N2] R: +ДИСП70/ВРЕСОБ=004067 +extra 00000
// [boek1.be:2258] задача будет ждать будильника
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000265303004067
    emit_word(W_0833, f);
    // === SECTION: ВОЗМАТ ===
    // --- WORD 0834 @ 016502 ---
// [FROM-LST boek1.lst:2396] N_GEN 2363 КОМАНДА 00 23  0000  ВОЗМАТ МОД   И15
// [FROM-LST boek1.lst:2397] N_GEN 2364 КОМАНДА 15 24 00000  УИА   (М15)
// [N2] L: +ДИСП70/И15=002216 +extra 00000
// [boek1.be:2259] перейти к установке будильника
// [boek1.be:2260] восстановить М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221666400000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 016503 ---
// [FROM-LST boek1.lst:2398] N_GEN 2365 КОМАНДА 00 23  0000  МОД   И17
// [FROM-LST boek1.lst:2399] N_GEN 2366 КОМАНДА 17 24 00000  УИА   (М17)
// [N2] L: +ДИСП70/И17=002220 +extra 00000
// [boek1.be:2262] восстановить М17
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230222076400000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 016504 ---
// [FROM-LST boek1.lst:2400] N_GEN 2367 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// [N2] L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// [boek1.be:2264] выход из экстракода
// [boek1.be:2266] точка входа для подпрограммы проверки
// [boek1.be:2267] ПОДПРОГРАММА ПРОВЕРКИ ВЫБРАННОЙ БВЗ ЗАДАЧИ
// [boek1.be:2268] - НЕ БЫЛА ЛИ ОТЛОЖЕНА ПО ПОДКАЧКЕ.
// [boek1.be:2269] ВОЗВРАТ - М14, НЗАД - М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300500002200000
    emit_word(W_0836, f);
    // === SECTION: ПРОВЛ ===
    // --- WORD 0837 @ 016505 ---
// [FROM-LST boek1.lst:2408] N_GEN 2375 КОМАНДА 00 010 0000  СЧ    ШКЗЗК
// [FROM-LST boek1.lst:2409] N_GEN 2376 КОМАНДА 15 011 0102  И     Е48-1(М15)
// [N2] L: +ДИСП70/ШКЗЗК=003355 +extra 00000
// [boek1.be:2270] начало ПРОВЛ
// [boek1.be:2271] загрузить шкалу отложенных задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010335564110102
    emit_word(W_0837, f);
    // --- WORD 0838 @ 016506 ---
// [FROM-LST boek1.lst:2410] N_GEN 2377 КОМАНДА 14 26 00000  ПО    (М14) НА СЧЕТ
// [FROM-LST boek1.lst:2411] N_GEN 2378 КОМАНДА 00 010 0000  СЧ    ШКЗЗК
// [N2] R: +ДИСП70/ШКЗЗК=003355 +extra 00000
// [boek1.be:2272] проверить бит текущей задачи (М15=НЗАД)
// [boek1.be:2273] если не отложена → возврат (М14)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6260000000103355
    emit_word(W_0838, f);
    // --- WORD 0839 @ 016507 ---
// [FROM-LST boek1.lst:2412] N_GEN 2379 КОМАНДА 00 015 0000  ИЛИ   ШГП
// [FROM-LST boek1.lst:2413] N_GEN 2380 КОМАНДА 00 012 0000  НТЖ   ШКЗЗК
// [N2] L: +ДИСП70/ШГП=000445 +extra 50000
// [N2] R: +ДИСП70/ШКЗЗК=003355 +extra 20000
// [boek1.be:2274] иначе задача отложена:
// [boek1.be:2275] добавить в польз. шкалу готовности
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015044500123355
    emit_word(W_0839, f);
    // --- WORD 0840 @ 016510 ---
// [FROM-LST boek1.lst:2414] N_GEN 2381 КОМАНДА 00 000 0000 ЗП ШГП ЗАКР ОТЛОЖ В
// ШГП , ЗАДАЧА ТЕПЕРЬ В ШГП
// [FROM-LST boek1.lst:2415] N_GEN 2382 КОМАНДА 00 010 0000  СЧ    ПОДНОС
// [N2] L: +ДИСП70/ШГП=000445 +extra 00000
// [N2] R: +КАЧКА/ПОДНОС=072051 +extra 00000
// [boek1.be:2276] но исключить из отложенных
// [boek1.be:2277] задача теперь в ШГП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000044501102051
    emit_word(W_0840, f);
    // --- WORD 0841 @ 016511 ---
// [FROM-LST boek1.lst:2416] N_GEN 2383 КОМАНДА 00 015 0000  ИЛИ   ПОДП
// [FROM-LST boek1.lst:2417] N_GEN 2384 КОМАНДА 00 015 0000  ИЛИ   КЛИЕНП
// [N2] L: +КАЧКА/ПОДП=072052 +extra 50000
// [N2] R: +КАЧКА/КЛИЕНП=072055 +extra 50000
// [boek1.be:2278] свободна ли качка
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115205201152055
    emit_word(W_0841, f);
    // --- WORD 0842 @ 016512 ---
// [FROM-LST boek1.lst:2418] N_GEN 2385 КОМАНДА 00 015 0000  ИЛИ   КЛИЕНТ
// [FROM-LST boek1.lst:2421] N_GEN 2386 КОМАНДА 00 27 0000 ПЕ БВЗ КАЧКА ЗАНЯТА
// [N2] L: +КАЧКА/КЛИЕНТ=072054 +extra 50000
// [N2] R: +ДИСП70/БВЗ=004217 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115205402704217
    emit_word(W_0842, f);
    // --- WORD 0843 @ 016513 ---
// [FROM-LST boek1.lst:2422] N_GEN 2387 КОМАНДА 15 010 0102  СЧ    Е48-1(М15)
// [FROM-LST boek1.lst:2423] N_GEN 2388 КОМАНДА 00 000 0000  ЗП    ПОДП
// [N2] R: +КАЧКА/ПОДП=072052 +extra 00000
// [boek1.be:2282] если занята → вернуться в БВЗ
// [boek1.be:2283] иначе поставить задачу в подпор качки
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410010201002052
    emit_word(W_0843, f);
    // --- WORD 0844 @ 016514 ---
// [FROM-LST boek1.lst:2424] N_GEN 2389 КОМАНДА 00 012 0000 НТЖ ШКЗЗК И
// ИСКЛЮЧИЛИ
// [FROM-LST boek1.lst:2425] N_GEN 2390 КОМАНДА 00 000 0000 ЗП ШКЗЗК ИЗ ШКЗЗК
// [N2] L: +ДИСП70/ШКЗЗК=003355 +extra 20000
// [N2] R: +ДИСП70/ШКЗЗК=003355 +extra 00000
// [boek1.be:2285] убрать из отложенных окончательно
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012335500003355
    emit_word(W_0844, f);
    // --- WORD 0845 @ 016515 ---
// [FROM-LST boek1.lst:2426] N_GEN 2391 КОМАНДА 00 010 0115  СЧ    Е38
// [FROM-LST boek1.lst:2427] N_GEN 2392 КОМАНДА 15 24  0000  УИА   БВЗ(М15)
// [N2] R: +ДИСП70/БВЗ=004217 +extra 00000
// [boek1.be:2287] активировать качку (Е38 в ШГ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010011566404217
    emit_word(W_0845, f);
    // --- WORD 0846 @ 016516 ---
// [FROM-LST boek1.lst:2428] N_GEN 2393 КОМАНДА 00 30  0000  ПБ    ВШГ
// [N2] L: +ВИСП/ВШГ=017760 +extra 00000
// [boek1.be:2288] адрес возврата = БВЗ
// [boek1.be:2289] вызов ВШГ (системная готовность)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0301776002200000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 016517 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 016520 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 016521 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0849, f);
    // === SECTION: ДАЙНУД ===
    // --- WORD 0850 @ 016522 ---
// [FROM-LST boek1.lst:2438] N_GEN 2402 КОМАНДА 00 040 0016  ДАЙНУД УИ    М16
// [FROM-LST boek1.lst:2439] N_GEN 2403 КОМАНДА 15 22 00000  МОДА  (М15)
// [boek1.be:2291] ***************** ДИСКИ ******************
// [boek1.be:2293] ДАЙНУД – ПОИСК НЕОБХОДИМОГО УСТРОЙСТВА (МЛ/МД)
// [boek1.be:2294] ПО ЗАДАННОМУ НОМЕРУ. ВХОД: М15 – АДРЕС ИПЗ
// [boek1.be:2295] ЗАДАЧИ, М16 – СМЕЩЕНИЕ В ТАБЛИЦЕ ШЗНМБ.
// [boek1.be:2296] ИСПОЛЬЗУЕТСЯ ПРИ ОБРАБОТКЕ ЗАКАЗОВ НА ОБМЕН.
// [boek1.be:2298] М16 := аргумент (смещение)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001666200000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 016523 ---
// [FROM-LST boek1.lst:2440] N_GEN 2404 КОМАНДА 02 010 0035  СЧ    ШЗНМБ-12(М2)
// [FROM-LST boek1.lst:2442] N_GEN 2406 КОМАНДА 16 036 0110  СДА   64+8(М16)
// [boek1.be:2299] адрес ИПЗ задачи
// [boek1.be:2300] загрузить шкалу занятости МБ
// [boek1.be:2301] (смещение -12 от ШЗНМБ)
// [PROVENANCE] lst-code PROVED  OBJECT 1010003570360110
    emit_word(W_0851, f);
    // --- WORD 0852 @ 016524 ---
// [FROM-LST boek1.lst:2444] N_GEN 2408 КОМАНДА 00 011 0000  И     П17
// [FROM-LST boek1.lst:2445] N_GEN 2409 КОМАНДА 00 26 0000 ПО НЕТМЛ ОБРАЩ К
// НЕЗАК МЛ , ЕСЛИ 0 МЛ НЕ ЗАКАЗАНА
// [N2] L: +ДИСП70/П17=000436 +extra 10000
// [N2] R: +ДИСКИ/НЕТМЛ=075341 +extra 00000
// [boek1.be:2302] сдвинуть для выделения байта
// [boek1.be:2303] устройства по смещению М16
// [boek1.be:2304] оставить 5 бит (номер устр-ва)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011043602675341
    emit_word(W_0852, f);
    // --- WORD 0853 @ 016525 ---
// [FROM-LST boek1.lst:2446] N_GEN 2410 КОМАНДА 00 000 0000  ЗП    РЯД2
// [FROM-LST boek1.lst:2447] N_GEN 2411 КОМАНДА 00 011 0000  И     П3
// [N2] L: +ДИСКИ/РЯД2=073426 +extra 00000
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [boek1.be:2305] если 0 → МЛ не заказана
// [boek1.be:2306] сохранить номер устр-ва
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100342600110513
    emit_word(W_0853, f);
    // --- WORD 0854 @ 016526 ---
// [FROM-LST boek1.lst:2448] N_GEN 2412 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:2449] N_GEN 2413 КОМАНДА 00 010 0000  СЧ    РЯД2
// [N2] R: +ДИСКИ/РЯД2=073426 +extra 00000
// [boek1.be:2307] выделить младшие 2 бита
// [boek1.be:2308] М16 := младшие биты (индекс КТОМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001601103426
    emit_word(W_0854, f);
    // --- WORD 0855 @ 016527 ---
// [FROM-LST boek1.lst:2450] N_GEN 2414 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST boek1.lst:2451] N_GEN 2415 КОМАНДА 00 040 0004 УИ М4 НОМ СТР
// ОБЩТОМ:3
// [boek1.be:2309] загрузить номер
// [boek1.be:2310] сдвинуть вправо на 2 (старшие биты)
// [PROVENANCE] lst-code PROVED  OBJECT 0036010200400004
    emit_word(W_0855, f);
    // --- WORD 0856 @ 016530 ---
// [FROM-LST boek1.lst:2452] N_GEN 2416 КОМАНДА 16 22 77777  МОДА  -1(М16)
// [FROM-LST boek1.lst:2453] N_GEN 2417 КОМАНДА 15 010 0034  СЧ    28(М15)
// [boek1.be:2311] М4 := номер строки ОБЩТОМ
// [boek1.be:2312] коррекция индекса КТОМ
// [PROVENANCE] lst-code PROVED  OBJECT 7227777764100034
    emit_word(W_0856, f);
    // --- WORD 0857 @ 016531 ---
// [FROM-LST boek1.lst:2454] N_GEN 2418 КОМАНДА 04 22 00000  МОДА  (М4)
// [FROM-LST boek1.lst:2455] N_GEN 2419 КОМАНДА 04 036 0124  СДА   64+20(М4)
// [boek1.be:2313] 28-е слово ИПЗ (защита МЛ)
// [boek1.be:2314] по строке
// [PROVENANCE] lst-code PROVED  OBJECT 2220000020360124
    emit_word(W_0857, f);
    // --- WORD 0858 @ 016532 ---
// [FROM-LST boek1.lst:2456] N_GEN 2420 КОМАНДА 00 011 0000  И     П3
// [FROM-LST boek1.lst:2457] N_GEN 2421 КОМАНДА 00 000 0000  ЗП    РЯД
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [N2] R: +ДИСКИ/РЯД=073424 +extra 00000
// [boek1.be:2315] сдвиг (зависит от строки)
// [boek1.be:2316] оставить 2 бита (индекс группы?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051301003424
    emit_word(W_0858, f);
    // --- WORD 0859 @ 016533 ---
// [FROM-LST boek1.lst:2458] N_GEN 2422 КОМАНДА 04 22 00000  МОДА  (М4)
// [FROM-LST boek1.lst:2459] N_GEN 2423 КОМАНДА 15 010 0000  СЧ    ОБЩТОМ(М15)
// [N2] R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// [boek1.be:2317] сохранить
// [boek1.be:2318] по строке
// [PROVENANCE] lst-reloc TESTED  OBJECT 2220000064100071
    emit_word(W_0859, f);
    // --- WORD 0860 @ 016534 ---
// [FROM-LST boek1.lst:2460] N_GEN 2424 КОМАНДА 16 026 0000  СД    КТОМ-1(М16)
// [FROM-LST boek1.lst:2461] N_GEN 2425 КОМАНДА 00 000 0000  ЗП    РЯД2
// [N2] L: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// [N2] R: +ДИСКИ/РЯД2=073426 +extra 00000
// [boek1.be:2319] загрузить элемент ОБЩТОМ задачи
// [boek1.be:2320] сдвинуть по маске КТОМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7126345301003426
    emit_word(W_0860, f);
    // --- WORD 0861 @ 016535 ---
// [FROM-LST boek1.lst:2462] N_GEN 2426 КОМАНДА 00 011 0000  И     П77
// [FROM-LST boek1.lst:2463] N_GEN 2427 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П77=000172 +extra 10000
// [boek1.be:2321] сохранить
// [boek1.be:2322] выделить 6 бит (номер устр-ва)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011017200400016
    emit_word(W_0861, f);
    // --- WORD 0862 @ 016536 ---
// [FROM-LST boek1.lst:2464] N_GEN 2428 КОМАНДА 07 24 00001  УИА   1(М7)
// [FROM-LST boek1.lst:2465] N_GEN 2429 КОМАНДА 00 010 0000  СЧ    ИНФСД
// [N2] R: +ДИСКИ/ИНФСД=073363 +extra 00000
// [boek1.be:2323] М16 := номер устройства
// [boek1.be:2324] М7 := 1 (признак 29 МБ МД?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3640000101103363
    emit_word(W_0862, f);
    // --- WORD 0863 @ 016537 ---
// [FROM-LST boek1.lst:2466] N_GEN 2430 КОМАНДА 00 013 0143  СЛЦ   Е16
// [FROM-LST boek1.lst:2467] N_GEN 2431 КОМАНДА 00 011 0141  И     Е18
// [boek1.be:2325] загрузить инф. слово обмена с диском
// [boek1.be:2326] добавить 16 (проверка бита 18)
// [PROVENANCE] lst-code PROVED  OBJECT 0013014300110141
    emit_word(W_0863, f);
    // --- WORD 0864 @ 016540 ---
// [FROM-LST boek1.lst:2468] N_GEN 2432 КОМАНДА 00 26  0000  ПО    БМ
// [FROM-LST boek1.lst:2469] N_GEN 2433 КОМАНДА 15 010 0000  СЧ    МДР(М15)
// [N2] L: +ДИСКИ/БМ=075306 +extra 00000
// [N2] R: +СОСТАВ/МДР=000101 +extra 00000
// [boek1.be:2327] проверить 18-й разряд
// [boek1.be:2328] если 0 → к БМ (обработка МБ/МЛ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0267530664100101
    emit_word(W_0864, f);
    // --- WORD 0865 @ 016541 ---
// [FROM-LST boek1.lst:2470] N_GEN 2434 КОМАНДА 06 011 0073  И     Е32-24(М6)
// [FROM-LST boek1.lst:2471] N_GEN 2435 КОМАНДА 00 000 0000  ЗП    ПРД
// [N2] R: +ДИСКИ/ПРД=073521 +extra 00000
// [boek1.be:2329] загрузить 65-е слово ИПЗ (МДР)
// [boek1.be:2330] проверить готовность МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 3011007301003521
    emit_word(W_0865, f);
    // --- WORD 0866 @ 016542 ---
// [FROM-LST boek1.lst:2472] N_GEN 2436 КОМАНДА 00 27  0000  ПЕ    МЛМД
// [FROM-LST boek1.lst:2473] N_GEN 2437 КОМАНДА 00 30  0000  ПБ    БМ
// [N2] L: +ХЛАМ/МЛМД=067654 +extra 00000
// [N2] R: +ДИСКИ/БМ=075306 +extra 00000
// [boek1.be:2331] сохранить признак
// [boek1.be:2332] если не готов → к МЛМД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276765403075306
    emit_word(W_0866, f);
    // === SECTION: МЯ ===
    // --- WORD 0867 @ 016543 ---
// [FROM-LST boek1.lst:2481] N_GEN 2445 КОМАНДА 00 010 0000  МЯ     СЧ    УСМД
// [FROM-LST boek1.lst:2482] N_GEN 2446 КОМАНДА 00 036 0077  СДА   64-1
// [N2] L: +ДИСКИ/УСМД=073364 +extra 00000
// [boek1.be:2333] иначе к БМ
// [boek1.be:2336] МЯ – ФОРМИРОВАНИЕ КУС ДЛЯ ОБМЕНА С МД.
// [boek1.be:2337] ВХОД: М16 – НОМЕР УСТРОЙСТВА, М13, М14,
// [boek1.be:2338] ФКУСД – ЧАСТИЧНО ЗАПОЛНЕННЫЙ КУС.
// [boek1.be:2339] ВЫЗЫВАЕТСЯ ИЗ БОЭК1 (ОБРАБОТКА ДИСКОВ).
// [boek1.be:2341] загрузить управляющее слово МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110336400360077
    emit_word(W_0867, f);
    // --- WORD 0868 @ 016544 ---
// [FROM-LST boek1.lst:2486] N_GEN 2448 КОМАНДА 00 011 0000  И     Е48П43
// [FROM-LST boek1.lst:2487] N_GEN 2449 КОМАНДА 00 015 0000  ИЛИ   ФКУСД
// [N2] L: +ДИСП70/Е48П43=000521 +extra 10000
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 50000
// [boek1.be:2342] сдвинуть влево на 1 (выделение
// [boek1.be:2343] номера задачи)
// [boek1.be:2344] оставить разряды 48-43
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011052100150622
    emit_word(W_0868, f);
    // --- WORD 0869 @ 016545 ---
// [FROM-LST boek1.lst:2488] N_GEN 2450 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [FROM-LST boek1.lst:2489] N_GEN 2451 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [boek1.be:2345] добавить текущий КУС
// [boek1.be:2346] обновить (вставить номер задачи)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000062200420016
    emit_word(W_0869, f);
    // --- WORD 0870 @ 016546 ---
// [FROM-LST boek1.lst:2490] N_GEN 2452 КОМАНДА 00 036 0026  СДА   64-42
// [FROM-LST boek1.lst:2491] N_GEN 2453 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// [N2] R: +ДИСП70/НАПРМГ=000234 +extra 10000
// [boek1.be:2347] загрузить номер устройства
// [boek1.be:2348] сдвинуть в поле направления (40-42)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036002600210234
    emit_word(W_0870, f);
    // --- WORD 0871 @ 016547 ---
// [FROM-LST boek1.lst:2492] N_GEN 2454 КОМАНДА 00 015 0000  ИЛИ   ФКУСД
// [FROM-LST boek1.lst:2493] N_GEN 2455 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 50000
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [boek1.be:2349] разобрать по маске
// [boek1.be:2350] добавить к КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015062200000622
    emit_word(W_0871, f);
    // --- WORD 0872 @ 016550 ---
// [FROM-LST boek1.lst:2494] N_GEN 2456 КОМАНДА 00 011 0154  И     Е7
// [FROM-LST boek1.lst:2495] N_GEN 2457 КОМАНДА 00 27 16560  ПЕ    Ф28Б
// [boek1.be:2351] обновить
// [boek1.be:2352] проверить 7-й разряд (тестовый режим?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011015402716560
    emit_word(W_0872, f);
    // --- WORD 0873 @ 016551 ---
// [FROM-LST boek1.lst:2496] N_GEN 2458 КОМАНДА 11 35 16556  ПИНО  Ф28(М11)
// [FROM-LST boek1.lst:2497] N_GEN 2459 КОМАНДА 00 010 0000  СЧ    ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [boek1.be:2353] если тест → к ф28б
// [boek1.be:2354] если М11≠0 → к ф28
// [PROVENANCE] lst-reloc TESTED  OBJECT 4751655600100622
    emit_word(W_0873, f);
    // --- WORD 0874 @ 016552 ---
// [FROM-LST boek1.lst:2498] N_GEN 2460 КОМАНДА 00 011 0000  И     Е34П25
// [FROM-LST boek1.lst:2499] N_GEN 2461 КОМАНДА 00 012 0000  НТЖ   Е34П25
// [N2] L: +ДИСП70/Е34П25=000517 +extra 10000
// [N2] R: +ДИСП70/Е34П25=000517 +extra 20000
// [boek1.be:2355] иначе проверить зону (разр. 25-34)
// [boek1.be:2356] маска зоны
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051700120517
    emit_word(W_0874, f);
    // --- WORD 0875 @ 016553 ---
// [FROM-LST boek1.lst:2500] N_GEN 2462 КОМАНДА 00 27 16556  ПЕ    Ф28
// [FROM-LST boek1.lst:2501] N_GEN 2463 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [boek1.be:2357] инвертировать
// [boek1.be:2358] если зона не пуста → к ф28
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271655600100163
    emit_word(W_0875, f);
    // --- WORD 0876 @ 016554 ---
// [FROM-LST boek1.lst:2502] N_GEN 2464 КОМАНДА 00 012 0000  НТЖ   Е34П25
// [FROM-LST boek1.lst:2503] N_GEN 2465 КОМАНДА 00 011 0000  И     ФКУСД
// [N2] L: +ДИСП70/Е34П25=000517 +extra 20000
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 10000
// [boek1.be:2359] иначе загрузить все 1
// [boek1.be:2360] инвертировать маску зоны
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012051700110622
    emit_word(W_0876, f);
    // --- WORD 0877 @ 016555 ---
// [FROM-LST boek1.lst:2504] N_GEN 2466 КОМАНДА 00 013 0000  СЛЦ   Е26Е25
// [FROM-LST boek1.lst:2505] N_GEN 2467 КОМАНДА 00 30 16557  ПБ    Ф28А
// [N2] L: +ДИСП70/Е26Е25=000511 +extra 30000
// [boek1.be:2361] очистить поле зоны
// [boek1.be:2362] добавить начальную зону (25-26 разр.)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013051103016557
    emit_word(W_0877, f);
    // === SECTION: Ф28 ===
    // --- WORD 0878 @ 016556 ---
// [FROM-LST boek1.lst:2506] N_GEN 2468 КОМАНДА 00 010 0000  Ф28    СЧ    ФКУСД
// [FROM-LST boek1.lst:2507] N_GEN 2469 КОМАНДА 00 013 0130  СЛЦ   Е27
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [boek1.be:2363] переход к ф28а
// [boek1.be:2364] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010062200130130
    emit_word(W_0878, f);
    // === SECTION: Ф28А ===
    // --- WORD 0879 @ 016557 ---
// [FROM-LST boek1.lst:2508] N_GEN 2470 КОМАНДА 00 015 0140  Ф28А   ИЛИ   Е19
// [FROM-LST boek1.lst:2509] N_GEN 2471 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [boek1.be:2365] добавить 27 (смещение зоны?)
// [boek1.be:2366] добавить признак "листовой обмен"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015014000000622
    emit_word(W_0879, f);
    // === SECTION: Ф28Б ===
    // --- WORD 0880 @ 016560 ---
// [FROM-LST boek1.lst:2510] N_GEN 2472 КОМАНДА 00 042 0014  Ф28Б   СЧИ   М14
// [FROM-LST boek1.lst:2511] N_GEN 2473 КОМАНДА 06 24 16563  УИА   ФЗ7В(М6)
// [boek1.be:2367] обновить КУС
// [boek1.be:2368] загрузить М14 (счётчик заказов?)
// [PROVENANCE] lst-code PROVED  OBJECT 0042001432416563
    emit_word(W_0880, f);
    // --- WORD 0881 @ 016561 ---
// [FROM-LST boek1.lst:2512] N_GEN 2474 КОМАНДА 00 036 0034  СДА   64-36
// [FROM-LST boek1.lst:2513] N_GEN 2475 КОМАНДА 00 30 16563  ПБ    ФЗ7В
// [boek1.be:2369] адрес процедуры ФЗ7В
// [boek1.be:2370] сдвинуть в поле адреса буфера
// [PROVENANCE] lst-code PROVED  OBJECT 0036003403016563
    emit_word(W_0881, f);
    // === SECTION: ФЗ29 ===
    // --- WORD 0882 @ 016562 ---
// [FROM-LST boek1.lst:2519] N_GEN 2481 КОМАНДА 00 011 0000  ФЗ29   И     Е36П25
// [FROM-LST boek1.lst:2520] N_GEN 2482 КОМАНДА 00 30  0000  ПБ    ОБХПР
// [N2] L: +ДИСП70/Е36П25=000226 +extra 10000
// [N2] R: +ДИСКИ/ОБХПР=075234 +extra 00000
// [boek1.be:2371] переход к завершению формирования
// [boek1.be:2374] фз29 – ДОПОЛНИТЕЛЬНАЯ ОБРАБОТКА КУС МД.
// [boek1.be:2375] ВХОД: ФКУСД – СФОРМИРОВАННЫЙ КУС.
// [boek1.be:2377] выделить поле счётчика (36-25)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011022603075234
    emit_word(W_0882, f);
    // === SECTION: ФЗ7В ===
    // --- WORD 0883 @ 016563 ---
// [FROM-LST boek1.lst:2526] N_GEN 2488 КОМАНДА 00 000 0000  ФЗ7В   ЗП    ФКУСАД
// [FROM-LST boek1.lst:2527] N_GEN 2489 КОМАНДА 00 042 0013  СЧИ   М13
// [N2] L: +ДИСП70/ФКУСАД=003130 +extra 00000
// [boek1.be:2378] переход к обработке прерывания
// [boek1.be:2381] ФЗ7В – ЗАПИСЬ АДРЕСА БУФЕРА В КУС МД.
// [boek1.be:2382] ВХОД: СМ – АДРЕС БУФЕРА (ИЗ М13), ФКУСАД.
// [boek1.be:2384] сохранить адрес буфера в ФКУСАД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000313000420013
    emit_word(W_0883, f);
    // --- WORD 0884 @ 016564 ---
// [FROM-LST boek1.lst:2528] N_GEN 2490 КОМАНДА 00 015 0000  ИЛИ   ФКУСАД
// [FROM-LST boek1.lst:2529] N_GEN 2491 КОМАНДА 00 000 0000  ЗП    ФКУСАД
// [N2] L: +ДИСП70/ФКУСАД=003130 +extra 50000
// [N2] R: +ДИСП70/ФКУСАД=003130 +extra 00000
// [boek1.be:2385] загрузить дополнительное смещение?
// [boek1.be:2386] добавить к адресу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015313000003130
    emit_word(W_0884, f);
    // --- WORD 0885 @ 016565 ---
// [FROM-LST boek1.lst:2530] N_GEN 2492 КОМАНДА 00 010 0000  СЧ    ИНФСД
// [FROM-LST boek1.lst:2531] N_GEN 2493 КОМАНДА 00 036 0126  СДА   64+22
// [N2] L: +ДИСКИ/ИНФСД=073363 +extra 00000
// [boek1.be:2387] обновить
// [boek1.be:2388] загрузить инф. слово обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110336300360126
    emit_word(W_0885, f);
    // --- WORD 0886 @ 016566 ---
// [FROM-LST boek1.lst:2532] N_GEN 2494 КОМАНДА 00 011 0141  И     Е18
// [FROM-LST boek1.lst:2533] N_GEN 2495 КОМАНДА 00 015 0000  ИЛИ   ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 50000
// [boek1.be:2389] выделить 22-й разряд (признак?)
// [boek1.be:2390] проверить 18-й разряд
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011014100150622
    emit_word(W_0886, f);
    // --- WORD 0887 @ 016567 ---
// [FROM-LST boek1.lst:2534] N_GEN 2496 КОМАНДА 00 000 0000  ЗП    ФКУСД
// [FROM-LST boek1.lst:2535] N_GEN 2497 КОМАНДА 10 24 00000  УИА   (М10)
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [boek1.be:2391] добавить к КУС
// [boek1.be:2392] сохранить окончательный КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000062242400000
    emit_word(W_0887, f);
    // === SECTION: ФЗ9А ===
    // --- WORD 0888 @ 016570 ---
// [FROM-LST boek1.lst:2536] N_GEN 2498 КОМАНДА 00 24 00003  ФЗ9А   УИА   3
// [FROM-LST boek1.lst:2537] N_GEN 2499 КОМАНДА 00 010 0000  СЧ    ФКУСД
// [N2] R: +ДИСП70/ФКУСД=000622 +extra 00000
// [boek1.be:2393] сбросить М10
// [boek1.be:2394] точка входа: разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000300100622
    emit_word(W_0888, f);
    // --- WORD 0889 @ 016571 ---
// [FROM-LST boek1.lst:2538] N_GEN 2500 КОМАНДА 00 036 0151  СДА   64+41
// [FROM-LST boek1.lst:2539] N_GEN 2501 КОМАНДА 00 011 0162  И     Е1
// [boek1.be:2395] загрузить КУС
// [boek1.be:2396] выделить бит 41
// [PROVENANCE] lst-code PROVED  OBJECT 0036015100110162
    emit_word(W_0889, f);
    // --- WORD 0890 @ 016572 ---
// [FROM-LST boek1.lst:2540] N_GEN 2502 КОМАНДА 00 013 0000  СЛЦ   П3
// [FROM-LST boek1.lst:2541] N_GEN 2503 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П3=000513 +extra 30000
// [boek1.be:2397] оставить младший бит
// [boek1.be:2398] добавить 3 (индекс направления)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013051300400016
    emit_word(W_0890, f);
    // --- WORD 0891 @ 016573 ---
// [FROM-LST boek1.lst:2542] N_GEN 2504 КОМАНДА 00 010 0000  СЧ    ФКУСД
// [FROM-LST boek1.lst:2543] N_GEN 2505 КОМАНДА 00 036 0152  СДА   64+42
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [boek1.be:2399] М16 := номер направления (3 или 4)
// [boek1.be:2400] загрузить КУС ещё раз
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010062200360152
    emit_word(W_0891, f);
    // --- WORD 0892 @ 016574 ---
// [FROM-LST boek1.lst:2544] N_GEN 2506 КОМАНДА 00 040 0012  УИ    М12
// [FROM-LST boek1.lst:2545] N_GEN 2507 КОМАНДА 10 35 16577 ПИНО ФЗ9Б(М10) ,
// ЕСЛИ М10≠0 К ФЗ9Б
// [boek1.be:2401] выделить номер задачи (разряды 42-48)
// [boek1.be:2402] М12 := номер задачи
// [PROVENANCE] lst-code PROVED  OBJECT 0040001243516577
    emit_word(W_0892, f);
    // --- WORD 0893 @ 016575 ---
// [FROM-LST boek1.lst:2546] N_GEN 2508 КОМАНДА 00 010 0000  СЧ    ФКУСД
// [FROM-LST boek1.lst:2547] N_GEN 2509 КОМАНДА 16 012 0000 НТЖ НЕГТБ(М16) ,
// СРАВНИТЬ С ТАБЛИЦЕЙ ГОТОВНОСТИ
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [N2] R: +ДИСКИ/НЕГТБ=073517 +extra 20000
// [boek1.be:2403] если М10≠0 → к ФЗ9Б
// [boek1.be:2404] иначе проверить готовность МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010062271123517
    emit_word(W_0893, f);
    // --- WORD 0894 @ 016576 ---
// [FROM-LST boek1.lst:2548] N_GEN 2510 КОМАНДА 00 011 0000  И     СОХР
// [FROM-LST boek1.lst:2551] N_GEN 2511 КОМАНДА 00 26 16631  ПО    НУР1
// [N2] L: +ДИСКИ/СОХР=073524 +extra 10000
// [boek1.be:2405] сравнить с таблицей готовности
// [boek1.be:2406] по маске "сохр"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111352402616631
    emit_word(W_0894, f);
    // === SECTION: ФЗ9Б ===
    // --- WORD 0895 @ 016577 ---
// [FROM-LST boek1.lst:2552] N_GEN 2512 КОМАНДА 00 010 0000  ФЗ9Б   СЧ    СЧЗАКД
// [FROM-LST boek1.lst:2553] N_GEN 2513 КОМАНДА 00 013 0162  СЛЦ   Е1
// [N2] L: +ДИСКИ/СЧЗАКД=073371 +extra 00000
// [boek1.be:2407] если совпадает → к нур1
// [boek1.be:2408] загрузить счётчик заказов к МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110337100130162
    emit_word(W_0895, f);
    // --- WORD 0896 @ 016600 ---
// [FROM-LST boek1.lst:2554] N_GEN 2514 КОМАНДА 00 040 0014  УИ    М14
// [FROM-LST boek1.lst:2555] N_GEN 2515 КОМАНДА 00 000 0000  ЗП    СЧЗАКД
// [N2] R: +ДИСКИ/СЧЗАКД=073371 +extra 00000
// [boek1.be:2409] увеличить на 1
// [boek1.be:2410] М14 := новый номер заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001401003371
    emit_word(W_0896, f);
    // --- WORD 0897 @ 016601 ---
// [FROM-LST boek1.lst:2556] N_GEN 2516 КОМАНДА 00 010 0000  СЧ    ФКУСАД
// [FROM-LST boek1.lst:2557] N_GEN 2517 КОМАНДА 14 000 0000  ЗП    ОЧЛИСД-1(М14)
// [N2] L: +ДИСП70/ФКУСАД=003130 +extra 00000
// [N2] R: +ДИСП70/ОЧЛИСД=003151 -literal 00001 +extra 00000
// [boek1.be:2411] обновить счётчик
// [boek1.be:2412] загрузить адрес буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010313060003150
    emit_word(W_0897, f);
    // --- WORD 0898 @ 016602 ---
// [FROM-LST boek1.lst:2562] N_GEN 2522 КОМАНДА 00 010 0000  СЧ    ФКУСД
// [FROM-LST boek1.lst:2563] N_GEN 2523 КОМАНДА 00 011 0000  И     ОСЧК
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [N2] R: +ДИСКИ/ОСЧК=073520 +extra 10000
// [boek1.be:2413] сохранить в очереди листов МД
// [boek1.be:2414] МОДА Е18П13            , (закомментировано)
// [boek1.be:2415] И 0                    , ОЧЛИСД 18-13 Р.Р. = ВН
// [boek1.be:2416] ИЛИ ФКУСАД
// [boek1.be:2417] ЗП ОЧЛИСД-1(М14)
// [boek1.be:2418] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010062201113520
    emit_word(W_0898, f);
    // --- WORD 0899 @ 016603 ---
// [FROM-LST boek1.lst:2564] N_GEN 2524 КОМАНДА 14 000 0000  ЗП    ОЧКУСД-1(М14)
// [FROM-LST boek1.lst:2565] N_GEN 2525 КОМАНДА 00 011 0000  И     ЕФ
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [N2] R: +ВЗУ/ЕФ=000142 +extra 10000
// [boek1.be:2419] маска для выделения поля счётчика
// [boek1.be:2420] сохранить в очереди КУС МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 6000303000110142
    emit_word(W_0899, f);
    // --- WORD 0900 @ 016604 ---
// [FROM-LST boek1.lst:2566] N_GEN 2526 КОМАНДА 14 044 0002  УИИ   М2(М14)
// [FROM-LST boek1.lst:2567] N_GEN 2527 КОМАНДА 00 27 16607  ПЕ    Г
// [boek1.be:2421] проверить признак "ЕФ"
// [boek1.be:2422] М2 := номер заказа (если признак)
// [PROVENANCE] lst-code PROVED  OBJECT 6044000202716607
    emit_word(W_0900, f);
    // --- WORD 0901 @ 016605 ---
// [FROM-LST boek1.lst:2568] N_GEN 2528 КОМАНДА 00 010 0000  СЧ    ШЗЗ
// [FROM-LST boek1.lst:2569] N_GEN 2529 КОМАНДА 12 015 0102  ИЛИ   Е48-1(М12)
// [N2] L: +ДИСП70/ШЗЗ=002645 +extra 00000
// [boek1.be:2423] если признак есть → к Г
// [boek1.be:2424] иначе установить задачу в шкалу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010264550150102
    emit_word(W_0901, f);
    // --- WORD 0902 @ 016606 ---
// [FROM-LST boek1.lst:2570] N_GEN 2530 КОМАНДА 00 000 0000  ЗП    ШЗЗ
// [FROM-LST boek1.lst:2571] N_GEN 2531 КОМАНДА 00 30 16617  ПБ    ПОЛЬЗ
// [N2] L: +ДИСП70/ШЗЗ=002645 +extra 00000
// [boek1.be:2425] занятости (ШЗЗ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000264503016617
    emit_word(W_0902, f);
    // === SECTION: Г ===
    // --- WORD 0903 @ 016607 ---
// [FROM-LST boek1.lst:2572] N_GEN 2532 КОМАНДА 14 010 0000 Г СЧ ОЧКУСД-1(М14)
// [FROM-LST boek1.lst:2573] N_GEN 2533 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [boek1.be:2427] переход к ПОЛЬЗ
// [boek1.be:2428] загрузить КУС заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010303012577777
    emit_word(W_0903, f);
    // --- WORD 0904 @ 016610 ---
// [FROM-LST boek1.lst:2574] N_GEN 2534 КОМАНДА 02 34 16615  ПИО   Г1(М2)
// [FROM-LST boek1.lst:2575] N_GEN 2535 КОМАНДА 02 012 0000  НТЖ   ОЧКУСД-1(М2)
// [N2] R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 20000
// [boek1.be:2429] уменьшить индекс на 1
// [boek1.be:2430] если М2=1 → к Г1
// [PROVENANCE] lst-reloc TESTED  OBJECT 1341661510123030
    emit_word(W_0904, f);
    // --- WORD 0905 @ 016611 ---
// [FROM-LST boek1.lst:2576] N_GEN 2536 КОМАНДА 00 011 0000  И     Е36П25
// [FROM-LST boek1.lst:2577] N_GEN 2537 КОМАНДА 00 27 16607  ПЕ    Г
// [N2] L: +ДИСП70/Е36П25=000226 +extra 10000
// [boek1.be:2431] сравнить с предыдущим заказом
// [boek1.be:2432] маска для сравнения (зона/тракт)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011022602716607
    emit_word(W_0905, f);
    // --- WORD 0906 @ 016612 ---
// [FROM-LST boek1.lst:2578] N_GEN 2538 КОМАНДА 14 010 0000  СЧ    ОЧКУСД-1(М14)
// [FROM-LST boek1.lst:2579] N_GEN 2539 КОМАНДА 00 012 0110  НТЖ   Е43
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [boek1.be:2433] если не совпадает → к Г
// [boek1.be:2434] иначе проверить номер задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010303000120110
    emit_word(W_0906, f);
    // --- WORD 0907 @ 016613 ---
// [FROM-LST boek1.lst:2580] N_GEN 2540 КОМАНДА 00 011 0000  И     Е48П43
// [FROM-LST boek1.lst:2581] N_GEN 2541 КОМАНДА 00 26 16617  ПО    ПОЛЬЗ
// [N2] L: +ДИСП70/Е48П43=000521 +extra 10000
// [boek1.be:2435] инвертировать бит 43
// [boek1.be:2436] выделить поле номера задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011052102616617
    emit_word(W_0907, f);
    // --- WORD 0908 @ 016614 ---
// [FROM-LST boek1.lst:2582] N_GEN 2542 КОМАНДА 00 30 16607  ПБ    Г
// [boek1.be:2437] если совпадает → к ПОЛЬЗ
// [boek1.be:2438] иначе продолжить поиск
// [PROVENANCE] lst-code PROVED  OBJECT 0301660702200000
    emit_word(W_0908, f);
    // === SECTION: Г1 ===
    // --- WORD 0909 @ 016615 ---
// [FROM-LST boek1.lst:2584] N_GEN 2543 КОМАНДА 14 010 0102 Г1 СЧ Е48-1(М14)
// [FROM-LST boek1.lst:2585] N_GEN 2544 КОМАНДА 00 015 0000  ИЛИ   СИСТ
// [N2] R: +КИТ/СИСТ=072266 +extra 50000
// [boek1.be:2439] установить признак "системный заказ"
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010010201152266
    emit_word(W_0909, f);
    // --- WORD 0910 @ 016616 ---
// [FROM-LST boek1.lst:2586] N_GEN 2545 КОМАНДА 00 000 0000  ЗП    СИСТ
// [N2] L: +КИТ/СИСТ=072266 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100226602200000
    emit_word(W_0910, f);
    // === SECTION: ПОЛЬЗ ===
    // --- WORD 0911 @ 016617 ---
// [FROM-LST boek1.lst:2588] N_GEN 2546 КОМАНДА 14 010 0000 ПОЛЬЗ СЧ
// ОЧКУСД-1(М14)
// [FROM-LST boek1.lst:2589] N_GEN 2547 КОМАНДА 02 31  0000  ПВ    МДНАП(М2)
// [N2] L: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// [N2] R: +ДИСКИ/МДНАП=073701 +extra 00000
// [boek1.be:2442] загрузить КУС заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010303013173701
    emit_word(W_0911, f);
    // --- WORD 0912 @ 016620 ---
// [FROM-LST boek1.lst:2590] N_GEN 2548 КОМАНДА 16 010 0000  СЧ    ЗУС-3(М16)
// [FROM-LST boek1.lst:2591] N_GEN 2549 КОМАНДА 16 015 0000  ИЛИ   НГД-3(М16)
// [N2] L: +ДИСКИ/ЗУС=073420 -literal 00003 +extra 00000
// [N2] R: +ДИСКИ/НГД=073357 -literal 00003 +extra 50000
// [boek1.be:2443] вызов МДНАП (проверка/настройка МД)
// [boek1.be:2444] загрузить шкалу устойчивости напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110341571153354
    emit_word(W_0912, f);
    // --- WORD 0913 @ 016621 ---
// [FROM-LST boek1.lst:2592] N_GEN 2550 КОМАНДА 04 011 0123  И     Е32(М4)
// [FROM-LST boek1.lst:2593] N_GEN 2551 КОМАНДА 00 26  0000  ПО    ФЗ1Е
// [N2] R: +ДИСКИ/ФЗ1Е=075305 +extra 00000
// [boek1.be:2445] добавить шкалу "нет готовности"
// [boek1.be:2446] проверить бит для данного МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 2011012302675305
    emit_word(W_0913, f);
    // --- WORD 0914 @ 016622 ---
// [FROM-LST boek1.lst:2594] N_GEN 2552 КОМАНДА 16 011 0000  И     НГД-3(М16)
// [FROM-LST boek1.lst:2595] N_GEN 2553 КОМАНДА 00 26 16630  ПО    НУР
// [N2] L: +ДИСКИ/НГД=073357 -literal 00003 +extra 10000
// [boek1.be:2447] если 0 → к ФЗ1Е
// [boek1.be:2448] проверить только "нет готовности"
// [PROVENANCE] lst-reloc TESTED  OBJECT 7111335402616630
    emit_word(W_0914, f);
    // --- WORD 0915 @ 016623 ---
// [FROM-LST boek1.lst:2596] N_GEN 2554 КОМАНДА 02 24 16630  УИА   НУР(М2)
// [boek1.be:2449] если 0 → к НУР
// [boek1.be:2450] адрес возврата = НУР
// [PROVENANCE] lst-code PROVED  OBJECT 1241663002200000
    emit_word(W_0915, f);
    // === SECTION: ОПР ===
    // --- WORD 0916 @ 016624 ---
// [FROM-LST boek1.lst:2598] N_GEN 2555 КОМАНДА 00 042 0004  ОПР    СЧИ   М4
// [FROM-LST boek1.lst:2599] N_GEN 2556 КОМАНДА 00 012 0000  НТЖ   П7
// [N2] R: +ДИСП70/П7=001163 +extra 20000
// [boek1.be:2451] загрузить номер МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042000400121163
    emit_word(W_0916, f);
    // --- WORD 0917 @ 016625 ---
// [FROM-LST boek1.lst:2600] N_GEN 2557 КОМАНДА 00 040 0010  УИ    М10
// [FROM-LST boek1.lst:2601] N_GEN 2558 КОМАНДА 10 010 0123  СЧ    Е32(М10)
// [boek1.be:2452] инвертировать
// [boek1.be:2453] М10 := 7 - номер
// [PROVENANCE] lst-code PROVED  OBJECT 0040001040100123
    emit_word(W_0917, f);
    // --- WORD 0918 @ 016626 ---
// [FROM-LST boek1.lst:2602] N_GEN 2559 КОМАНДА 16 015 0000  ИЛИ   ВЫК-3(М16)
// [FROM-LST boek1.lst:2603] N_GEN 2560 КОМАНДА 16 000 0000  ЗП    ВЫК-3(М16)
// [N2] L: +ДИСКИ/ВЫК=073515 -literal 00003 +extra 50000
// [N2] R: +ДИСКИ/ВЫК=073515 -literal 00003 +extra 00000
// [boek1.be:2454] установить бит в шкалах
// [boek1.be:2455] "выключено"
// [PROVENANCE] lst-reloc TESTED  OBJECT 7115351271003512
    emit_word(W_0918, f);
    // --- WORD 0919 @ 016627 ---
// [FROM-LST boek1.lst:2604] N_GEN 2561 КОМАНДА 16 000 0000  ЗП    ДАЙГОТ-3(М16)
// [FROM-LST boek1.lst:2605] N_GEN 2562 КОМАНДА 02 30 00000  ПБ    (М2)
// [N2] L: +ДИСКИ/ДАЙГОТ=073406 -literal 00003 +extra 00000
// [boek1.be:2457] и в шкале "дай готовность"
// [PROVENANCE] lst-reloc TESTED  OBJECT 7100340313000000
    emit_word(W_0919, f);
    // === SECTION: НУР ===
    // --- WORD 0920 @ 016630 ---
// [FROM-LST boek1.lst:2606] N_GEN 2563 КОМАНДА 10 24 0000 НУР УИА ФЗ15(М10) ,
// АДРЕС ПРОЦЕДУРЫ ФЗ15
// [FROM-LST boek1.lst:2607] N_GEN 2564 КОМАНДА 00 30  0000  ПБ    Ф31С
// [N2] L: +ДИСКИ/ФЗ15=073541 +extra 00000
// [N2] R: NO OWNER for Ф31С
// [boek1.be:2458] возврат (НУР или ФЗ1Е)
// [boek1.be:2459] адрес процедуры ФЗ15
// [PROVENANCE] lst-reloc TESTED  OBJECT 4247354103075301
    emit_word(W_0920, f);
    // === SECTION: НУР1 ===
    // --- WORD 0921 @ 016631 ---
// [FROM-LST boek1.lst:2608] N_GEN 2565 КОМАНДА 16 010 0000 НУР1 СЧ ДЛЯНУР(М16)
// , ЗАГРУЗИТЬ КОНСТАНТУ ДЛЯ ДАННОГО НАП Р
// [FROM-LST boek1.lst:2609] N_GEN 2566 КОМАНДА 10 31 0000 ПВ ПРП12(М10) , ВЫЗОВ
// ПРП12 (ПРОВЕРКА ПРЕРЫВАНИЯ
// [N2] L: +ДИСП70/ДЛЯНУР=003117 +extra 00000
// [N2] R: +ДИСКИ/ПРП12=074611 +extra 00000
// [boek1.be:2460] переход к ф31c
// [boek1.be:2461] загрузить константу для данного напр.
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010311743174611
    emit_word(W_0921, f);
    // --- WORD 0922 @ 016632 ---
// [FROM-LST boek1.lst:2610] N_GEN 2567 КОМАНДА 02 24 00001  УИА   1(М2)
// [FROM-LST boek1.lst:2611] N_GEN 2568 КОМАНДА 00 010 0000  СЧ    ФКУСАД
// [N2] R: +ДИСП70/ФКУСАД=003130 +extra 00000
// [boek1.be:2462] вызов прп12 (проверка прерывания?)
// [boek1.be:2463] М2 := 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 1240000100103130
    emit_word(W_0922, f);
    // --- WORD 0923 @ 016633 ---
// [FROM-LST boek1.lst:2612] N_GEN 2569 КОМАНДА 00 22 00000  МОДА
// [FROM-LST boek1.lst:2613] N_GEN 2570 КОМАНДА 10 31 0000 ПВ ПРУ12(М10) , ВЫЗОВ
// ПРУ12 (ПРОВЕРКА УСЛОВИЙ)
// [N2] R: +ХЛАМ/ПРУ12=066650 +extra 00000
// [boek1.be:2464] загрузить адрес буфера
// [boek1.be:2465] (пустая модификация)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000043166650
    emit_word(W_0923, f);
    // --- WORD 0924 @ 016634 ---
// [FROM-LST boek1.lst:2616] N_GEN 2571 КОМАНДА 14 24 0000 УИА Е18П13(М14),
// МАСКА ДЛЯ АДРЕСА
// [FROM-LST boek1.lst:2617] N_GEN 2572 КОМАНДА 10 31 0000 ПВ ПЕРЕН(М10) , ВЫЗОВ
// ПЕРЕН (ПЕРЕНОС ДАННЫХ
// [N2] L: +РЕЗАРХ/Е18П13=075572 +extra 00000
// [N2] R: +ХЛАМ/ПЕРЕН=066544 +extra 00000
// [boek1.be:2466] вызов ПРУ12 (проверка условий)
// [boek1.be:2467] маска для адреса
// [PROVENANCE] lst-reloc TESTED  OBJECT 6247557243166544
    emit_word(W_0924, f);
    // --- WORD 0925 @ 016635 ---
// [FROM-LST boek1.lst:2618] N_GEN 2573 КОМАНДА 00 010 0000  СЧ    ФКУСАД
// [FROM-LST boek1.lst:2619] N_GEN 2574 КОМАНДА 00 000 0000  ЗП    РЯД1
// [N2] L: +ДИСП70/ФКУСАД=003130 +extra 00000
// [N2] R: +ДИСКИ/РЯД1=073425 +extra 00000
// [boek1.be:2468] вызов ПЕРЕН (перенос данных?)
// [boek1.be:2469] загрузить адрес буфера ещё раз
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010313001003425
    emit_word(W_0925, f);
    // --- WORD 0926 @ 016636 ---
// [FROM-LST boek1.lst:2620] N_GEN 2575 КОМАНДА 00 010 0000  СЧ    ФКУСД
// [FROM-LST boek1.lst:2621] N_GEN 2576 КОМАНДА 00 000 0000  ЗП    РЯД2
// [N2] L: +ДИСП70/ФКУСД=000622 +extra 00000
// [N2] R: +ДИСКИ/РЯД2=073426 +extra 00000
// [boek1.be:2470] сохранить в РЯД1
// [boek1.be:2471] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010062201003426
    emit_word(W_0926, f);
    // --- WORD 0927 @ 016637 ---
// [FROM-LST boek1.lst:2622] N_GEN 2577 КОМАНДА 00 22 00000  МОДА
// [FROM-LST boek1.lst:2623] N_GEN 2578 КОМАНДА 11 31 0000 ПВ СНЗЩД(М11) , ВЫЗОВ
// СНЗЩД (СНЯТИЕ ЗАЩИТЫ ДИСКА
// [N2] R: +ХЛАМ/СНЗЩД=066700 +extra 00000
// [boek1.be:2472] сохранить в РЯД2
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000047166700
    emit_word(W_0927, f);
    // --- WORD 0928 @ 016640 ---
// [FROM-LST boek1.lst:2624] N_GEN 2579 КОМАНДА 10 24  0000  УИА   Д3(М10)
// [FROM-LST boek1.lst:2625] N_GEN 2580 КОМАНДА 00 30  0000  ПБ    ВЗВБУФ
// [N2] L: +ДИСКИ/Д3=073571 +extra 00000
// [N2] R: +ДИСКИ/ВЗВБУФ=075272 +extra 00000
// [boek1.be:2474] вызов СНЗЩД (снятие защиты диска?)
// [boek1.be:2475] адрес процедуры Д3
// [PROVENANCE] lst-reloc TESTED  OBJECT 4247357103075272
    emit_word(W_0928, f);
    // --- WORD 0929 @ 016641 ---
// [FROM-LST boek1.lst:2637] N_GEN 2592 КОМАНДА 00 000 0000  ЗП    РМР3
// [FROM-LST boek1.lst:2638] N_GEN 2593 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +КИТ/РМР3=073005 +extra 00000
// [boek1.be:2476] переход к взвбуф
// [boek1.be:2478] ***************** КОНЕЦ ДИСКОВ ******************
// [boek1.be:2480] ПРОЦЕДУРА ПЕЭКС – ПРОВЕРКА ПЕРЕХВАТА ЭКСТРАКОДА
// [boek1.be:2481] (БОЭК1). ВЫЗЫВАЕТСЯ ПЕРЕД ВЫПОЛНЕНИЕМ
// [boek1.be:2482] ЭКСТРАКОДОВ. ЕСЛИ ЭКСТРАКОД ПЕРЕХВАЧЕН
// [boek1.be:2483] ГЛАВНОЙ ЗАДАЧЕЙ, ГЕНЕРИРУЕТ СОБЫТИЕ И
// [boek1.be:2484] ПРИОСТАНАВЛИВАЕТ ТЕКУЩУЮ ЗАДАЧУ.
// [boek1.be:2485] НОМЕРА СЛОВ ИПЗ – ДЕСЯТИЧНЫЕ.
// [boek1.be:2487] точка входа
// [boek1.be:2488] сохранить код экстракода/маску
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100300500420016
    emit_word(W_0929, f);
    // --- WORD 0930 @ 016642 ---
// [FROM-LST boek1.lst:2639] N_GEN 2594 КОМАНДА 00 000 0000  ЗП    РЭ1
// [FROM-LST boek1.lst:2640] N_GEN 2595 КОМАНДА 00 010 0000  СЧ    ГУС
// [N2] L: +ДИСП70/РЭ1=002204 +extra 00000
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:2489] сохранить М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000220400100474
    emit_word(W_0930, f);
    // --- WORD 0931 @ 016643 ---
// [FROM-LST boek1.lst:2641] N_GEN 2596 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST boek1.lst:2642] N_GEN 2597 КОМАНДА 00 26 16676  ПО    ННС
// [boek1.be:2491] проверить тип задачи
// [boek1.be:2492] 0 – служебная (не перехватываем)
// [PROVENANCE] lst-code PROVED  OBJECT 0011010302616676
    emit_word(W_0931, f);
    // --- WORD 0932 @ 016644 ---
// [FROM-LST boek1.lst:2643] N_GEN 2598 КОМАНДА 00 042 0015  СЧИ   М15
// [FROM-LST boek1.lst:2644] N_GEN 2599 КОМАНДА 00 000 0000  ЗП    И15
// [N2] R: +ДИСП70/И15=002216 +extra 00000
// [boek1.be:2493] служебная → сразу выход
// [boek1.be:2494] сохранить М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001500002216
    emit_word(W_0932, f);
    // --- WORD 0933 @ 016645 ---
// [FROM-LST boek1.lst:2645] N_GEN 2600 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:2646] N_GEN 2601 КОМАНДА 15 24 00000  УИА   (М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:2496] адрес ИПЗ задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047466400000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 016646 ---
// [FROM-LST boek1.lst:2647] N_GEN 2602 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST boek1.lst:2648] N_GEN 2603 КОМАНДА 15 000 0000 ЗП ИНФСЛП(М15) ,
// СЛОВО ИПЗ (ИНФСЛП) ДЛЯ РЕАКЦИИ
// [N2] R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// [boek1.be:2497] М15 = адрес ИПЗ
// [boek1.be:2498] сохранить код операции в 67-е
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001664000103
    emit_word(W_0934, f);
    // --- WORD 0935 @ 016647 ---
// [FROM-LST boek1.lst:2649] N_GEN 2604 КОМАНДА 15 010 0000  СЧ    СОБЫТ(М15)
// [FROM-LST boek1.lst:2650] N_GEN 2605 КОМАНДА 00 011 0110  И     Е43
// [N2] L: +ДИСП70/СОБЫТ=000076 +extra 00000
// [boek1.be:2499] слово ИПЗ (ИНФСЛП) для реакции
// [boek1.be:2500] 62-е слово ИПЗ (СОБЫТ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410007600110110
    emit_word(W_0935, f);
    // --- WORD 0936 @ 016650 ---
// [FROM-LST boek1.lst:2652] N_GEN 2607 КОМАНДА 00 26 16656  ПО    МЕГЛ
// [FROM-LST boek1.lst:2653] N_GEN 2608 КОМАНДА 15 010 0000  СЧ    ЯЧК(М15)
// [N2] R: +ДИСП70/ЯЧК=000050 +extra 00000
// [boek1.be:2501] проверить бит 43 (перехват
// [boek1.be:2502] экстракода)
// [boek1.be:2503] бит не установлен → МЕГЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261665664100050
    emit_word(W_0936, f);
    // --- WORD 0937 @ 016651 ---
// [FROM-LST boek1.lst:2654] N_GEN 2609 КОМАНДА 00 011 0000  И     ЕКА
// [FROM-LST boek1.lst:2656] N_GEN 2611 КОМАНДА 00 26 16656  ПО    МЕГЛ
// [N2] L: +ДИСП70/ЕКА=000121 +extra 10000
// [boek1.be:2504] 40-е слово ИПЗ (УКАЗД)
// [boek1.be:2505] проверить бит 34 (ЕКА – разрешение
// [boek1.be:2506] перехвата)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011012102616656
    emit_word(W_0937, f);
    // --- WORD 0938 @ 016652 ---
// [FROM-LST boek1.lst:2657] N_GEN 2612 КОМАНДА 15 010 0041  СЧ    33(М15)
// [FROM-LST boek1.lst:2659] N_GEN 2614 КОМАНДА 00 011 0000  И     РМР3
// [N2] R: +КИТ/РМР3=073005 +extra 10000
// [boek1.be:2507] не разрешён → МЕГЛ
// [boek1.be:2508] 33-е слово ИПЗ (режимы АЦПУ/
// [boek1.be:2509] признак реакции)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410004101113005
    emit_word(W_0938, f);
    // --- WORD 0939 @ 016653 ---
// [FROM-LST boek1.lst:2661] N_GEN 2616 КОМАНДА 00 26 16656  ПО    МЕГЛ
// [FROM-LST boek1.lst:2662] N_GEN 2617 КОМАНДА 00 000 0000  ЗП    РЭ3
// [N2] R: +ДИСП70/РЭ3=002206 +extra 00000
// [boek1.be:2510] совпадает ли маска перехвата с
// [boek1.be:2511] кодом экстракода
// [boek1.be:2512] не совпадает → МЕГЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261665600002206
    emit_word(W_0939, f);
    // --- WORD 0940 @ 016654 ---
// [FROM-LST boek1.lst:2663] N_GEN 2618 КОМАНДА 15 012 0041  НТЖ   33(М15)
// [FROM-LST boek1.lst:2664] N_GEN 2619 КОМАНДА 15 000 0041  ЗП    33(М15)
// [boek1.be:2513] сохранить маску
// [boek1.be:2514] сбросить биты реакции в 33-м слове
// [PROVENANCE] lst-code PROVED  OBJECT 6412004164000041
    emit_word(W_0940, f);
    // --- WORD 0941 @ 016655 ---
// [FROM-LST boek1.lst:2665] N_GEN 2620 КОМАНДА 00 30 16662  ПБ    МЕПЭ
// [boek1.be:2515] (событие обработано)
// [boek1.be:2516] перейти к генерации события
// [PROVENANCE] lst-code PROVED  OBJECT 0301666202200000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 016656 ---
// [FROM-LST boek1.lst:2667] N_GEN 2621 КОМАНДА 00 000 0000  МЕГЛ   ЗП    РЭ3
// [FROM-LST boek1.lst:2669] N_GEN 2623 КОМАНДА 00 010 0000  СЧ    РМР3
// [N2] L: +ДИСП70/РЭ3=002206 +extra 00000
// [N2] R: +КИТ/РМР3=073005 +extra 00000
// [boek1.be:2517] маска = 0 (нет немедленного
// [boek1.be:2518] перехвата)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000220601103005
    emit_word(W_0942, f);
    // --- WORD 0943 @ 016657 ---
// [FROM-LST boek1.lst:2670] N_GEN 2624 КОМАНДА 00 036 0073  СДА   64-5
// [FROM-LST boek1.lst:2671] N_GEN 2625 КОМАНДА 15 011 0000  И     ШПЭГ(М15)
// [N2] R: +ДИСП70/ШПЭГ=000110 +extra 10000
// [boek1.be:2519] проверить отложенный перехват
// [boek1.be:2520] сдвинуть код для шкалы ШПЭГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007364110110
    emit_word(W_0943, f);
    // --- WORD 0944 @ 016660 ---
// [FROM-LST boek1.lst:2672] N_GEN 2626 КОМАНДА 00 26 16675  ПО    НЕПЕР
// [FROM-LST boek1.lst:2673] N_GEN 2627 КОМАНДА 15 010 0000  СЧ    МАСГЛ(М15)
// [N2] R: +ДИСП70/МАСГЛ=000105 +extra 00000
// [boek1.be:2521] 72-е слово ИПЗ (шкала перехвата)
// [boek1.be:2522] экстракод не перехвачен → выход
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261667564100105
    emit_word(W_0944, f);
    // --- WORD 0945 @ 016661 ---
// [FROM-LST boek1.lst:2675] N_GEN 2629 КОМАНДА 00 011 0110  И     Е43
// [FROM-LST boek1.lst:2676] N_GEN 2630 КОМАНДА 00 26 16675  ПО    НЕПЕР
// [boek1.be:2523] 69-е слово ИПЗ (МАСГЛ – маска
// [boek1.be:2524] главной задачи)
// [boek1.be:2525] проверить бит 43 в маске
// [PROVENANCE] lst-code PROVED  OBJECT 0011011002616675
    emit_word(W_0945, f);
    // === SECTION: МЕПЭ ===
    // --- WORD 0946 @ 016662 ---
// [FROM-LST boek1.lst:2677] N_GEN 2631 КОМАНДА 00 044 0027  МЕПЭ   УИИ   М27
// [FROM-LST boek1.lst:2678] N_GEN 2632 КОМАНДА 00 042 0032  СЧИ   М32
// [boek1.be:2526] бит не установлен → выход
// [boek1.be:2527] сохранить М27 (ССП)
// [PROVENANCE] lst-code PROVED  OBJECT 0044002700420032
    emit_word(W_0946, f);
    // --- WORD 0947 @ 016663 ---
// [FROM-LST boek1.lst:2681] N_GEN 2633 КОМАНДА 00 040 0033  УИ    М33
// [FROM-LST boek1.lst:2682] N_GEN 2634 КОМАНДА 00 042 0017  СЧИ   М17
// [boek1.be:2528] сохранить адрес возврата
// [PROVENANCE] lst-code PROVED  OBJECT 0040003300420017
    emit_word(W_0947, f);
    // --- WORD 0948 @ 016664 ---
// [FROM-LST boek1.lst:2683] N_GEN 2635 КОМАНДА 00 000 0000  ЗП    И17
// [FROM-LST boek1.lst:2684] N_GEN 2636 КОМАНДА 00 010 0000  СЧ    НЗАД
// [N2] L: +ДИСП70/И17=002220 +extra 00000
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [boek1.be:2530] сохранить указатель стека
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000222000102222
    emit_word(W_0948, f);
    // --- WORD 0949 @ 016665 ---
// [FROM-LST boek1.lst:2685] N_GEN 2637 КОМАНДА 00 011 0000  И     П377
// [FROM-LST boek1.lst:2686] N_GEN 2638 КОМАНДА 00 015 0110  ИЛИ   Е43
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [boek1.be:2532] номер текущей задачи
// [boek1.be:2533] выделить младшие биты
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054600150110
    emit_word(W_0949, f);
    // --- WORD 0950 @ 016666 ---
// [FROM-LST boek1.lst:2689] N_GEN 2640 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16) ,
// УСТАНОВИТЬ СОБЫТИЕ
// [N2] R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// [boek1.be:2534] добавить бит 43 (событие
// [boek1.be:2535] перехвата)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0950, f);
    // --- WORD 0951 @ 016667 ---
// [FROM-LST boek1.lst:2690] N_GEN 2641 КОМАНДА 00 27  0000  ПЕ    СС
// [FROM-LST boek1.lst:2691] N_GEN 2642 КОМАНДА 15 010 0000  СЧ    СОБЫТ(М15)
// [N2] L: +ХЛАМ/СС=067302 +extra 00000
// [N2] R: +ДИСП70/СОБЫТ=000076 +extra 00000
// [boek1.be:2536] установить событие
// [boek1.be:2537] если задача уже активна → СС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0276730264100076
    emit_word(W_0951, f);
    // --- WORD 0952 @ 016670 ---
// [FROM-LST boek1.lst:2692] N_GEN 2643 КОМАНДА 00 011 0000  И     Н19
// [FROM-LST boek1.lst:2693] N_GEN 2644 КОМАНДА 15 000 0000  ЗП    СОБЫТ(М15)
// [N2] L: +ДИСП70/Н19=002664 +extra 10000
// [N2] R: +ДИСП70/СОБЫТ=000076 +extra 00000
// [boek1.be:2538] иначе очистить события
// [boek1.be:2539] Н19 – инверсная маска (сброс)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011266464000076
    emit_word(W_0952, f);
    // --- WORD 0953 @ 016671 ---
// [FROM-LST boek1.lst:2694] N_GEN 2645 КОМАНДА 15 010 0000  СЧ    МАСГЛ(М15)
// [FROM-LST boek1.lst:2695] N_GEN 2646 КОМАНДА 00 011 0000  И     Н19
// [N2] L: +ДИСП70/МАСГЛ=000105 +extra 00000
// [N2] R: +ДИСП70/Н19=002664 +extra 10000
// [boek1.be:2541] очистить маску главной задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410010500112664
    emit_word(W_0953, f);
    // --- WORD 0954 @ 016672 ---
// [FROM-LST boek1.lst:2696] N_GEN 2647 КОМАНДА 15 000 0000  ЗП    МАСГЛ(М15)
// [FROM-LST boek1.lst:2697] N_GEN 2648 КОМАНДА 15 010 0041  СЧ    33(М15)
// [N2] L: +ДИСП70/МАСГЛ=000105 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400010564100041
    emit_word(W_0954, f);
    // --- WORD 0955 @ 016673 ---
// [FROM-LST boek1.lst:2699] N_GEN 2650 КОМАНДА 00 015 0000  ИЛИ   РЭ3
// [FROM-LST boek1.lst:2700] N_GEN 2651 КОМАНДА 15 000 0041  ЗП    33(М15)
// [N2] L: +ДИСП70/РЭ3=002206 +extra 50000
// [boek1.be:2544] восстановить биты реакции в 33-м
// [boek1.be:2545] слове
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015220664000041
    emit_word(W_0955, f);
    // --- WORD 0956 @ 016674 ---
// [FROM-LST boek1.lst:2701] N_GEN 2652 КОМАНДА 00 23  0000  МОД   И17
// [FROM-LST boek1.lst:2702] N_GEN 2653 КОМАНДА 17 24 00000  УИА   (М17)
// [N2] L: +ДИСП70/И17=002220 +extra 00000
// [boek1.be:2548] восстановить М17
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230222076400000
    emit_word(W_0956, f);
    // === SECTION: НЕПЕР ===
    // --- WORD 0957 @ 016675 ---
// [FROM-LST boek1.lst:2703] N_GEN 2654 КОМАНДА 00 23  0000  НЕПЕР  МОД   И15
// [FROM-LST boek1.lst:2704] N_GEN 2655 КОМАНДА 15 24 00000  УИА   (М15)
// [N2] L: +ДИСП70/И15=002216 +extra 00000
// [boek1.be:2550] восстановить М15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221666400000
    emit_word(W_0957, f);
    // === SECTION: ННС ===
    // --- WORD 0958 @ 016676 ---
// [FROM-LST boek1.lst:2705] N_GEN 2656 КОМАНДА 00 23  0000  ННС    МОД   И16
// [FROM-LST boek1.lst:2706] N_GEN 2657 КОМАНДА 16 24 00000  УИА   (М16)
// [N2] L: +ДИСП70/И16=002217 +extra 00000
// [boek1.be:2552] восстановить М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221772400000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 016677 ---
// [FROM-LST boek1.lst:2707] N_GEN 2658 КОМАНДА 00 23  0000  МОД   РЭ1
// [FROM-LST boek1.lst:2708] N_GEN 2659 КОМАНДА 00 30 00000  ПБ    0
// [N2] L: +ДИСП70/РЭ1=002204 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230220403000000
    emit_word(W_0959, f);
    // === SECTION: НТ8 ===
    // --- WORD 0960 @ 016700 ---
// [FROM-LST boek1.lst:2717] N_GEN 2668 КОМАНДА 00 042 0016  НТ8    СЧИ   М16
// [FROM-LST boek1.lst:2718] N_GEN 2669 КОМАНДА 00 000 0000  ЗП    И16
// [N2] R: +ДИСП70/И16=002217 +extra 00000
// [boek1.be:2555] возврат по адресу в РЭ1
// [boek1.be:2557] НТ8 – ОБРАБОТЧИК ЭКСТРАКОДОВ С КОДОМ > 8.
// [boek1.be:2558] ПРОВЕРЯЕТ ДОПУСТИМОСТЬ КОДА, ПРИНАДЛЕЖНОСТЬ
// [boek1.be:2559] ТЕРМИНАЛА И ВЫЗЫВАЕТ НУЖНУЮ ПРОЦЕДУРУ.
// [boek1.be:2560] ВХОД: М16 – КОД ОПЕРАЦИИ (ИЗ ДИСП70).
// [boek1.be:2561] ВЫЗЫВАЕТСЯ ИЗ ДИСП70 (ПРИ ОБРАБОТКЕ ЭКСТРАКОДОВ
// [boek1.be:2562] С НОМЕРОМ > 8).
// [boek1.be:2564] загрузить код операции
// [PROVENANCE] lst-reloc TESTED  OBJECT 0042001600002217
    emit_word(W_0960, f);
    // --- WORD 0961 @ 016701 ---
// [FROM-LST boek1.lst:2719] N_GEN 2670 КОМАНДА 00 036 0103  СДА   64+3
// [FROM-LST boek1.lst:2720] N_GEN 2671 КОМАНДА 00 26 16721  ПО    ПОПИ
// [boek1.be:2565] сохранить в И16 (для анализа)
// [boek1.be:2566] выделить старшие разряды кода
// [PROVENANCE] lst-code PROVED  OBJECT 0036010302616721
    emit_word(W_0961, f);
    // --- WORD 0962 @ 016702 ---
// [FROM-LST boek1.lst:2721] N_GEN 2672 КОМАНДА 00 036 0103  СДА   64+3
// [FROM-LST boek1.lst:2722] N_GEN 2673 КОМАНДА 00 26  0000  ПО    ЭКВЫХ1
// [N2] R: +ВЗУ/ЭКВЫХ1=007001 +extra 00000
// [boek1.be:2567] к ПОПИ
// [boek1.be:2568] ещё раз сдвинуть на 3
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010302607001
    emit_word(W_0962, f);
    // --- WORD 0963 @ 016703 ---
// [FROM-LST boek1.lst:2724] N_GEN 2675 КОМАНДА 00 010 0000  СЧ    НЗАД
// [FROM-LST boek1.lst:2725] N_GEN 2676 КОМАНДА 00 012 0000  НТЖ   СОБА40
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [N2] R: +ДИСП70/СОБА40=003014 +extra 20000
// [boek1.be:2569] если 0 – выход с СМ в ЭКВЫХ1
// [boek1.be:2570] СДА 64+7               , (закомментировано)
// [boek1.be:2571] загрузить номер текущей задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010222200123014
    emit_word(W_0963, f);
    // --- WORD 0964 @ 016704 ---
// [FROM-LST boek1.lst:2726] N_GEN 2677 КОМАНДА 00 011 0000  И     П377
// [FROM-LST boek1.lst:2727] N_GEN 2678 КОМАНДА 00 26 16721  ПО    ПОПИ
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [boek1.be:2572] сравнить с кодом архивной задачи (40)
// [boek1.be:2573] оставить младшие 8 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054602616721
    emit_word(W_0964, f);
    // --- WORD 0965 @ 016705 ---
// [FROM-LST boek1.lst:2728] N_GEN 2679 КОМАНДА 00 042 0016  СЧИ   М16
// [FROM-LST boek1.lst:2729] N_GEN 2680 КОМАНДА 00 036 0112  СДА   64+10
// [boek1.be:2574] если архивная задача – к ПОПИ
// [boek1.be:2575] иначе загрузить код операции
// [PROVENANCE] lst-code PROVED  OBJECT 0042001600360112
    emit_word(W_0965, f);
    // --- WORD 0966 @ 016706 ---
// [FROM-LST boek1.lst:2730] N_GEN 2681 КОМАНДА 00 000 0000  ЗП    РМР
// [FROM-LST boek1.lst:2731] N_GEN 2682 КОМАНДА 00 010 0000  СЧ    ШКЗЛ
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [N2] R: +ДИСП70/ШКЗЛ=003074 +extra 00000
// [boek1.be:2576] выделить поле номера терминала
// [boek1.be:2577] сохранить в РМР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221500103074
    emit_word(W_0966, f);
    // --- WORD 0967 @ 016707 ---
// [FROM-LST boek1.lst:2732] N_GEN 2683 КОМАНДА 00 23  0000  МОД   РМР
// [FROM-LST boek1.lst:2733] N_GEN 2684 КОМАНДА 00 011 0103  И     Е48
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:2578] загрузить шкалу запрета линий
// [boek1.be:2579] по номеру терминала
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221500110103
    emit_word(W_0967, f);
    // --- WORD 0968 @ 016710 ---
// [FROM-LST boek1.lst:2734] N_GEN 2685 КОМАНДА 00 27 16721 ПЕ ПОПИ СВС: ИЗАДАП
// [FROM-LST boek1.lst:2735] N_GEN 2686 КОМАНДА 00 23  0000  МОД   ГУС
// [N2] R: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:2580] проверить 48-й разряд (запрет?)
// [boek1.be:2581] если запрещено – к ПОПИ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271672102300474
    emit_word(W_0968, f);
    // --- WORD 0969 @ 016711 ---
// [FROM-LST boek1.lst:2736] N_GEN 2687 КОМАНДА 00 010 0000  СЧ    ТЕРЕЗА
// [N2] L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// [boek1.be:2582] адрес ИПЗ задачи
// [boek1.be:2583] загрузить шкалу терминалов задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010007502200000
    emit_word(W_0969, f);
    // === SECTION: ЗП ===
    // --- WORD 0970 @ 016712 ---
// [FROM-LST boek1.lst:2738] N_GEN 2688 КОМАНДА 00 000 0000  ЗП     ЗП    СМ
// [FROM-LST boek1.lst:2739] N_GEN 2689 КОМАНДА 00 26 0000 ПО ЭКВЫХ1 БЫЛО ВЫХЭ65
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ВЗУ/ЭКВЫХ1=007001 +extra 00000
// [boek1.be:2584] сохранить в СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221302607001
    emit_word(W_0970, f);
    // --- WORD 0971 @ 016713 ---
// [FROM-LST boek1.lst:2740] N_GEN 2690 КОМАНДА 00 023 0000  НЕД   0
// [FROM-LST boek1.lst:2741] N_GEN 2691 КОМАНДА 00 000 0000  ЗП    РМР
// [N2] R: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:2585] если нет терминалов – выход
// [boek1.be:2586] найти старший бит (номер терминала)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0023000000002215
    emit_word(W_0971, f);
    // --- WORD 0972 @ 016714 ---
// [FROM-LST boek1.lst:2742] N_GEN 2692 КОМАНДА 00 23  0000  МОД   РМР
// [FROM-LST boek1.lst:2743] N_GEN 2693 КОМАНДА 00 010 0000  СЧ    ТСЛ-1
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [N2] R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// [boek1.be:2587] сохранить в РМР
// [boek1.be:2588] по этому номеру
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221500102364
    emit_word(W_0972, f);
    // --- WORD 0973 @ 016715 ---
// [FROM-LST boek1.lst:2746] N_GEN 2694 КОМАНДА 00 012 0000  НТЖ   И16
// [FROM-LST boek1.lst:2747] N_GEN 2695 КОМАНДА 00 036 0105  СДА   64+5
// [N2] L: +ДИСП70/И16=002217 +extra 20000
// [boek1.be:2589] загрузить ТСЛ терминала
// [boek1.be:2590] сравнить с кодом операции
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012221700360105
    emit_word(W_0973, f);
    // --- WORD 0974 @ 016716 ---
// [FROM-LST boek1.lst:2748] N_GEN 2696 КОМАНДА 00 011 0000  И     П1777
// [FROM-LST boek1.lst:2749] N_GEN 2697 КОМАНДА 00 26 16721  ПО    ПОПИ
// [N2] L: +ДИСП70/П1777=000231 +extra 10000
// [boek1.be:2591] выделить поле кода устройства?
// [boek1.be:2592] оставить 10 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011023102616721
    emit_word(W_0974, f);
    // --- WORD 0975 @ 016717 ---
// [FROM-LST boek1.lst:2751] N_GEN 2699 КОМАНДА 00 010 0000  СЧ    СМ
// [FROM-LST boek1.lst:2752] N_GEN 2700 КОМАНДА 00 23  0000  МОД   РМР
// [N2] L: +ДИСП70/СМ=002213 +extra 00000
// [N2] R: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:2593] если совпадает – к ПОПИ (можно
// [boek1.be:2594] выполнять)
// [boek1.be:2595] иначе загрузить исходную шкалу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010221302302215
    emit_word(W_0975, f);
    // --- WORD 0976 @ 016720 ---
// [FROM-LST boek1.lst:2753] N_GEN 2701 КОМАНДА 00 012 0102  НТЖ   Е48-1
// [FROM-LST boek1.lst:2754] N_GEN 2702 КОМАНДА 00 30 16712  ПБ    ЗП
// [boek1.be:2596] сбросить бит терминала в ней
// [boek1.be:2597] инвертировать маску
// [PROVENANCE] lst-code PROVED  OBJECT 0012010203016712
    emit_word(W_0976, f);
    // --- WORD 0977 @ 016721 ---
// [FROM-LST boek1.lst:2758] N_GEN 2706 КОМАНДА 16 010 0000  СЧ    (М16)
// [FROM-LST boek1.lst:2759] N_GEN 2707 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ1
// [N2] R: +ВЗУ/ЭКВЫХ1=007001 +extra 00000
// [boek1.be:2598] обновить шкалу (исключить терминал)
// [boek1.be:2599] точка продолжения (допустимый код)
// [boek1.be:2600] СЧ ПРИРЕК              , (закомментировано)
// [boek1.be:2601] РЕГ ’63’               , (закомментировано)
// [boek1.be:2602] прочитать слово по адресу из М16
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010000003007001
    emit_word(W_0977, f);
    // === SECTION: СЧЕТРВ ===
    // --- WORD 0978 @ 016722 ---
// [FROM-LST boek1.lst:2767] N_GEN 2715 КОМАНДА 00 042 0016  СЧЕТРВ СЧИ   М16
// [FROM-LST boek1.lst:2768] N_GEN 2716 КОМАНДА 15 000 0000 ЗП ВОЗТРВ(М15)
// ВОЗВР. , В ВОЗТРВ (СМЕЩЕНИЕ 0)
// [boek1.be:2603] выход с результатом на СМ
// [boek1.be:2606] СЧЕТРВ – УЧЁТ ВРЕМЕНИ РЕШЕНИЯ ЗАДАЧ.
// [boek1.be:2607] ВЫЗЫВАЕТСЯ ИЗ ПЛАНИРОВЩИКА (ДИСП70).
// [boek1.be:2608] ОБНОВЛЯЕТ СЧЁТЧИКИ ВРЕМЕНИ И ШКАЛЫ
// [boek1.be:2609] ОСТАНОВЛЕННЫХ ЗАДАЧ.
// [boek1.be:2611] сохранить адрес возврата
// [PROVENANCE] lst-code PROVED  OBJECT 0042001664000000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 016723 ---
// [FROM-LST boek1.lst:2769] N_GEN 2717 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST boek1.lst:2770] N_GEN 2718 КОМАНДА 00 010 0000  СЧ    УЧЕТРВ
// [N2] R: +ДИСП70/УЧЕТРВ=003075 +extra 00000
// [boek1.be:2612] в ВОЗТРВ (смещение 0)
// [boek1.be:2613] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300103075
    emit_word(W_0979, f);
    // --- WORD 0980 @ 016724 ---
// [FROM-LST boek1.lst:2771] N_GEN 2719 КОМАНДА 15 000 0001 ЗП ДЛИИНТ(М15)
// СТАР.ТЖОС , СОХРАНИТЬ В ДЛИИНТ
// [FROM-LST boek1.lst:2772] N_GEN 2720 КОМАНДА 00 010 0000  СЧ    Т
// [N2] R: +ДИСП70/Т=002341 +extra 00000
// [boek1.be:2614] загрузить старый счётчик времени
// [boek1.be:2615] сохранить в ДЛИИНТ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400000100102341
    emit_word(W_0980, f);
    // --- WORD 0981 @ 016725 ---
// [FROM-LST boek1.lst:2773] N_GEN 2721 КОМАНДА 00 013 0000  СЛЦ   ЖИЗОС
// [FROM-LST boek1.lst:2774] N_GEN 2722 КОМАНДА 00 000 0000 ЗП УЧЕТРВ НОВ.ТЖОС
// [N2] L: +ДИСП70/ЖИЗОС=000533 +extra 30000
// [N2] R: +ДИСП70/УЧЕТРВ=003075 +extra 00000
// [boek1.be:2616] загрузить текущее время жизни ОС
// [boek1.be:2617] добавить время жизни (ЖИЗОС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013053300003075
    emit_word(W_0981, f);
    // --- WORD 0982 @ 016726 ---
// [FROM-LST boek1.lst:2775] N_GEN 2723 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:2776] N_GEN 2724 КОМАНДА 15 005 0001  ВЧ    ДЛИИНТ(М15)
// [boek1.be:2618] сохранить новый счётчик
// [boek1.be:2619] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000364050001
    emit_word(W_0982, f);
    // --- WORD 0983 @ 016727 ---
// [FROM-LST boek1.lst:2778] N_GEN 2726 КОМАНДА 00 015 0000  ИЛИ   С640
// [FROM-LST boek1.lst:2779] N_GEN 2727 КОМАНДА 15 000 0001 ЗП ДЛИИНТ(М15)
// ДЛ.ПРОШ.ИНТ. , СОХРАНИТЬ ДЛИТЕЛЬНО ТЬ
// [N2] L: +ДИСП70/ЭК9=000203 +extra 50000
// [boek1.be:2620] вычесть старый интервал (длительность
// [boek1.be:2621] прошедшего интервала)
// [boek1.be:2622] добавить константу 640 (для формата?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015020364000001
    emit_word(W_0983, f);
    // --- WORD 0984 @ 016730 ---
// [FROM-LST boek1.lst:2780] N_GEN 2728 КОМАНДА 16 24  0000  УИА   -МЧПЗ(М16)
// [FROM-LST boek1.lst:2781] N_GEN 2729 КОМАНДА 00 010 0000  СЧ    0
// [N2] L: -ДИСП70/МЧПЗ=000056 +extra 00000
// [boek1.be:2623] сохранить длительность
// [boek1.be:2624] М16 := -МЧПЗ (цикл по задачам)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7247772200100000
    emit_word(W_0984, f);
    // === SECTION: ВЫЧОЗ ===
    // --- WORD 0985 @ 016731 ---
// [FROM-LST boek1.lst:2782] N_GEN 2730 КОМАНДА 15 000 0002 ВЫЧОЗ ЗП ШКОСТЗ(М15)
// [FROM-LST boek1.lst:2783] N_GEN 2731 КОМАНДА 16+23 0244 МОД
// ТУСП+МЧПЗ+НПЗ(М16)
// [N2] R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// [boek1.be:2626] очистить шкалу остановленных задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400000272300244
    emit_word(W_0985, f);
    // --- WORD 0986 @ 016732 ---
// [FROM-LST boek1.lst:2784] N_GEN 2732 КОМАНДА 00 010 0000  СЧ    КВНЗАД
// [FROM-LST boek1.lst:2785] N_GEN 2733 КОМАНДА 00 011 0000  И     П177
// [N2] L: +ДИСП70/КВНЗАД=000117 +extra 00000
// [N2] R: +ДИСП70/П177=000545 +extra 10000
// [boek1.be:2627] адрес ИПЗ задачи
// [boek1.be:2628] загрузить квант задачи (E36)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010011700110545
    emit_word(W_0986, f);
    // --- WORD 0987 @ 016733 ---
// [FROM-LST boek1.lst:2786] N_GEN 2734 КОМАНДА 00 27 16735  ПЕ    КВЫЧОЗ
// [FROM-LST boek1.lst:2788] N_GEN 2736 КОМАНДА 15 010 0002  СЧ    ШКОСТЗ(М15)
// [boek1.be:2629] выделить младшие 7 бит (остаток кванта?)
// [boek1.be:2630] если не 0 – задача ещё не истратила
// [boek1.be:2631] квант, пропустить
// [PROVENANCE] lst-code PROVED  OBJECT 0271673564100002
    emit_word(W_0987, f);
    // --- WORD 0988 @ 016734 ---
// [FROM-LST boek1.lst:2789] N_GEN 2737 КОМАНДА 16+015 0244 ИЛИ
// Е48+МЧПЗ+НПЗ(М16)
// [N2] L: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 50000
// [boek1.be:2632] иначе задача остановлена: загрузить шкалу
// [boek1.be:2633] установить бит задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 7015024402200000
    emit_word(W_0988, f);
    // === SECTION: КВЫЧОЗ ===
    // --- WORD 0989 @ 016735 ---
// [FROM-LST boek1.lst:2791] N_GEN 2738 КОМАНДА 16 37 16731 КВЫЧОЗ ЦИКЛ
// ВЫЧОЗ(М16)
// [FROM-LST boek1.lst:2792] N_GEN 2739 КОМАНДА 15 000 0002 ЗП ШКОСТЗ(М15)
// ШК.ВСЕХ ОСТАН.ЗАД. , СОХРАНИТЬ ШКАЛУ ОСТАНОВЛ
// [boek1.be:2634] цикл по всем задачам
// [PROVENANCE] lst-code PROVED  OBJECT 7371673164000002
    emit_word(W_0989, f);
    // --- WORD 0990 @ 016736 ---
// [FROM-LST boek1.lst:2793] N_GEN 2740 КОМАНДА 00 011 0000  И     ГРУП
// [FROM-LST boek1.lst:2794] N_GEN 2741 КОМАНДА 00 012 0000  НТЖ   ГРУП
// [N2] L: +ДИСП70/ГРУП=002317 +extra 10000
// [N2] R: +ДИСП70/ГРУП=002317 +extra 20000
// [boek1.be:2635] сохранить шкалу остановленных
// [boek1.be:2636] входящие в группу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011231700122317
    emit_word(W_0990, f);
    // --- WORD 0991 @ 016737 ---
// [FROM-LST boek1.lst:2795] N_GEN 2742 КОМАНДА 15 000 0003 ЗП ШКНОСЗ(М15)
// ШК.НЕОСТАН.Р.ЗАД. , ШКАЛА НЕОСТАНОВЛЕННЫХ ОВЛ НН
// [FROM-LST boek1.lst:2797] N_GEN 2744 КОМАНДА 00 26 16755  ПО    ОБРКОН
// [boek1.be:2637] инвертировать
// [boek1.be:2638] шкала неостановленных
// [boek1.be:2639] (готовых) задач
// [PROVENANCE] lst-code PROVED  OBJECT 6400000302616755
    emit_word(W_0991, f);
    // --- WORD 0992 @ 016740 ---
// [FROM-LST boek1.lst:2798] N_GEN 2745 КОМАНДА 00 22  0000  МОДА  С6401
// [FROM-LST boek1.lst:2799] N_GEN 2746 КОМАНДА 00 022 0000  ЧЕД   0
// [N2] L: NO OWNER for С6401
// [boek1.be:2640] если все задачи остановлены – к ОБРКОН
// [boek1.be:2641] иначе вычислить дополнительное время
// [PROVENANCE] lst-reloc TESTED  OBJECT 0227301000220000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 016741 ---
// [FROM-LST boek1.lst:2800] N_GEN 2747 КОМАНДА 00 037 0000  РЖА   0
// [FROM-LST boek1.lst:2801] N_GEN 2748 КОМАНДА 00 014 0000  ЗНАК  0
// [boek1.be:2642] подсчитать число неостановленных задач
// [PROVENANCE] lst-code PROVED  OBJECT 0037000000140000
    emit_word(W_0993, f);
    // --- WORD 0994 @ 016742 ---
// [FROM-LST boek1.lst:2802] N_GEN 2749 КОМАНДА 15 000 0005  ЗП    РАБТРВ(М15)
// [FROM-LST boek1.lst:2803] N_GEN 2750 КОМАНДА 15 010 0001  СЧ    ДЛИИНТ(М15)
// [boek1.be:2644] определить знак
// [boek1.be:2645] сохранить число задач
// [PROVENANCE] lst-code PROVED  OBJECT 6400000564100001
    emit_word(W_0994, f);
    // --- WORD 0995 @ 016743 ---
// [FROM-LST boek1.lst:2804] N_GEN 2751 КОМАНДА 15 016 0005  ДЕЛ   РАБТРВ(М15)
// [FROM-LST boek1.lst:2805] N_GEN 2752 КОМАНДА 00 037 0003  РЖА   3
// [boek1.be:2646] загрузить длительность интервала
// [boek1.be:2647] разделить на число неостановленных задач
// [PROVENANCE] lst-code PROVED  OBJECT 6416000500370003
    emit_word(W_0995, f);
    // --- WORD 0996 @ 016744 ---
// [FROM-LST boek1.lst:2806] N_GEN 2753 КОМАНДА 00 004 0000  СЛ    С640
// [FROM-LST boek1.lst:2807] N_GEN 2754 КОМАНДА 00 036 0060  СДА   64-16
// [N2] L: +ДИСП70/ЭК9=000203 +extra 40000
// [boek1.be:2648] сбросить режим
// [boek1.be:2649] добавить константу 640
// [PROVENANCE] lst-reloc TESTED  OBJECT 0004020300360060
    emit_word(W_0996, f);
    // === SECTION: ЗП РАБ ===
    // --- WORD 0997 @ 016745 ---
// [FROM-LST boek1.lst:2808] N_GEN 2755 КОМАНДА 15 000 0005 ЗП РАБТРВ(М15)
// ДОБ.Р.ЗАД. , СОХРАНИТЬ ДОБАВОЧНОЕ ВРЕМЯ ОЕ РЕ
// [FROM-LST boek1.lst:2811] N_GEN 2756 КОМАНДА 15 010 0003  СЧ    ШКНОСЗ(М15)
// [boek1.be:2650] сдвинуть для вставки в шкалу времени
// [boek1.be:2651] сохранить добавочное время
// [PROVENANCE] lst-code PROVED  OBJECT 6400000564100003
    emit_word(W_0997, f);
    // === SECTION: ДОБКРЗ ===
    // --- WORD 0998 @ 016746 ---
// [FROM-LST boek1.lst:2812] N_GEN 2757 КОМАНДА 15 000 0004 ДОБКРЗ ЗП
// ШКРАБЗ(М15)
// [FROM-LST boek1.lst:2813] N_GEN 2758 КОМАНДА 00 023 0000  НЕД   П77777
// [N2] R: +ДИСП70/Е15П1=000166 +extra 30000
// [boek1.be:2652] загрузить шкалу неостановленных задач
// [boek1.be:2653] временно сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400000400230166
    emit_word(W_0998, f);
    // --- WORD 0999 @ 016747 ---
// [FROM-LST boek1.lst:2814] N_GEN 2759 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:2815] N_GEN 2760 КОМАНДА 00 24 02003  УИА   1027
// [boek1.be:2654] найти старший бит (номер задачи)
// [boek1.be:2655] М16 := номер задачи
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602402003
    emit_word(W_0999, f);
    // --- WORD 1000 @ 016750 ---
// [FROM-LST boek1.lst:2816] N_GEN 2761 КОМАНДА 16 23  0000  МОД   ТУСП(М16)
// [FROM-LST boek1.lst:2817] N_GEN 2762 КОМАНДА 00 010 0000  СЧ    ШЗНМБ+ТРВР
// [N2] L: +ДИСП70/ТУСП=002223 +extra 00000
// [N2] R: +literal 00051 +ДИСП70/ТРВР=000016 +extra 00000
// [boek1.be:2656] блокировка прерываний
// [boek1.be:2657] адрес ИПЗ задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 7230222300100067
    emit_word(W_1000, f);
    // --- WORD 1001 @ 016751 ---
// [FROM-LST boek1.lst:2818] N_GEN 2763 КОМАНДА 15 013 0005  СЛЦ   РАБТРВ(М15)
// [FROM-LST boek1.lst:2819] N_GEN 2764 КОМАНДА 16 23  0000  МОД   ТУСП(М16)
// [N2] R: +ДИСП70/ТУСП=002223 +extra 00000
// [boek1.be:2658] загрузить счётчик времени задачи
// [boek1.be:2659] добавить добавочное время
// [PROVENANCE] lst-reloc TESTED  OBJECT 6413000572302223
    emit_word(W_1001, f);
    // --- WORD 1002 @ 016752 ---
// [FROM-LST boek1.lst:2820] N_GEN 2765 КОМАНДА 00 000 0000 ЗП ШЗНМБ+ТРВР
// ДОБ.Р.ЗАД. , ОБНОВИТЬ СЧ ТЧИК
// [FROM-LST boek1.lst:2821] N_GEN 2766 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +literal 00051 +ДИСП70/ТРВР=000016 +extra 00000
// [boek1.be:2661] обновить счётчик
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000006702400003
    emit_word(W_1002, f);
    // --- WORD 1003 @ 016753 ---
// [FROM-LST boek1.lst:2822] N_GEN 2767 КОМАНДА 15 010 0004  СЧ    ШКРАБЗ(М15)
// [FROM-LST boek1.lst:2823] N_GEN 2768 КОМАНДА 16 012 0103  НТЖ   Е48(М16)
// [boek1.be:2662] разрешить прерывания
// [boek1.be:2663] загрузить оставшиеся задачи
// [PROVENANCE] lst-code PROVED  OBJECT 6410000470120103
    emit_word(W_1003, f);
    // --- WORD 1004 @ 016754 ---
// [FROM-LST boek1.lst:2824] N_GEN 2769 КОМАНДА 00 27 16746  ПЕ    ДОБКРЗ
// [FROM-LST boek1.lst:2825] N_GEN 2770 КОМАНДА 00 30 16772 ПБ ОБРОСЗ НА
// ПРОП.ИНТ , ИНАЧЕ ПЕРЕЙТИ К ОБРАБОТКЕ
// [boek1.be:2664] сбросить обработанный бит
// [boek1.be:2665] если ещё есть – продолжить
// [PROVENANCE] lst-code PROVED  OBJECT 0271674603016772
    emit_word(W_1004, f);
    // === SECTION: ОБРКОН ===
    // --- WORD 1005 @ 016755 ---
// [FROM-LST boek1.lst:2828] N_GEN 2773 КОМАНДА 00 010 0000  ОБРКОН СЧ    ГРУП+1
// [FROM-LST boek1.lst:2829] N_GEN 2774 КОМАНДА 00 015 0000  ИЛИ   ГРУП+2
// [N2] L: +ДИСП70/ГРУП=002317 +literal 00001 +extra 00000
// [N2] R: +ДИСП70/ГРУП=002317 +literal 00002 +extra 50000
// [boek1.be:2666] иначе перейти к обработке
// [boek1.be:2667] остановленных задач
// [boek1.be:2669] обработка конкурентных задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010232000152321
    emit_word(W_1005, f);
    // --- WORD 1006 @ 016756 ---
// [FROM-LST boek1.lst:2830] N_GEN 2775 КОМАНДА 00 015 0000  ИЛИ   ГРУП+3
// [FROM-LST boek1.lst:2831] N_GEN 2776 КОМАНДА 15 000 0003  ЗП    ШКНОСЗ(М15)
// [N2] L: +ДИСП70/ГРУП=002317 +literal 00003 +extra 50000
// [boek1.be:2670] (из групп 1 и 2)
// [boek1.be:2671] (и группы 3)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015232264000003
    emit_word(W_1006, f);
    // --- WORD 1007 @ 016757 ---
// [FROM-LST boek1.lst:2833] N_GEN 2778 КОМАНДА 15 011 0002  И     ШКОСТЗ(М15)
// [FROM-LST boek1.lst:2834] N_GEN 2779 КОМАНДА 15 012 0003  НТЖ   ШКНОСЗ(М15)
// [boek1.be:2672] сохранить как шкалу неостановленных
// [boek1.be:2673] конкурентов
// [boek1.be:2674] выделить из них остановленные
// [PROVENANCE] lst-code PROVED  OBJECT 6411000264120003
    emit_word(W_1007, f);
    // --- WORD 1008 @ 016760 ---
// [FROM-LST boek1.lst:2835] N_GEN 2780 КОМАНДА 15 000 0003 ЗП ШКНОСЗ(М15)
// ШК.НЕОСТ.КОНКУР. , ШКАЛА КОНКУРЕНТО ,
// [FROM-LST boek1.lst:2837] N_GEN 2782 КОМАНДА 00 26 16772  ПО    ОБРОСЗ
// [boek1.be:2675] исключить остановленные
// [boek1.be:2676] шкала конкурентов,
// [boek1.be:2677] которые не остановлены
// [PROVENANCE] lst-code PROVED  OBJECT 6400000302616772
    emit_word(W_1008, f);
    // --- WORD 1009 @ 016761 ---
// [FROM-LST boek1.lst:2838] N_GEN 2783 КОМАНДА 00 022 0000  ЧЕД   0
// [FROM-LST boek1.lst:2839] N_GEN 2784 КОМАНДА 15 017 0001  УМН   ДЛИИНТ(М15)
// [boek1.be:2678] если все конкуренты остановлены – выход
// [boek1.be:2679] иначе подсчитать число конкурентов
// [PROVENANCE] lst-code PROVED  OBJECT 0022000064170001
    emit_word(W_1009, f);
    // --- WORD 1010 @ 016762 ---
// [FROM-LST boek1.lst:2840] N_GEN 2785 КОМАНДА 00 031 0100  СЧМР  64
// [FROM-LST boek1.lst:2841] N_GEN 2786 КОМАНДА 00 036 0060  СДА   64-16
// [boek1.be:2680] умножить на длительность интервала
// [boek1.be:2681] извлечь старшую часть
// [PROVENANCE] lst-code PROVED  OBJECT 0031010000360060
    emit_word(W_1010, f);
    // --- WORD 1011 @ 016763 ---
// [FROM-LST boek1.lst:2842] N_GEN 2787 КОМАНДА 15 000 0005 ЗП РАБТРВ(М15) ИНТ-Л
// * NКОНК. , ДОБАВОЧНОЕ ВРЕМЯ
// [FROM-LST boek1.lst:2843] N_GEN 2788 КОМАНДА 15 010 0003  СЧ    ШКНОСЗ(М15)
// [boek1.be:2682] сдвинуть для вставки
// [boek1.be:2683] добавочное время
// [PROVENANCE] lst-code PROVED  OBJECT 6400000564100003
    emit_word(W_1011, f);
    // === SECTION: ДОБКОН ===
    // --- WORD 1012 @ 016764 ---
// [FROM-LST boek1.lst:2844] N_GEN 2789 КОМАНДА 15 000 0004 ДОБКОН ЗП
// ШКРАБЗ(М15)
// [FROM-LST boek1.lst:2845] N_GEN 2790 КОМАНДА 00 023 0000  НЕД   П77777
// [N2] R: +ДИСП70/Е15П1=000166 +extra 30000
// [boek1.be:2684] загрузить шкалу конкурентов
// [boek1.be:2685] временно сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400000400230166
    emit_word(W_1012, f);
    // --- WORD 1013 @ 016765 ---
// [FROM-LST boek1.lst:2846] N_GEN 2791 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:2847] N_GEN 2792 КОМАНДА 00 24 02003  УИА   1027
// [boek1.be:2686] найти старший бит (номер задачи)
// [boek1.be:2687] М16 := номер задачи
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602402003
    emit_word(W_1013, f);
    // --- WORD 1014 @ 016766 ---
// [FROM-LST boek1.lst:2848] N_GEN 2793 КОМАНДА 16 23  0000  МОД   ТУСП(М16)
// [FROM-LST boek1.lst:2849] N_GEN 2794 КОМАНДА 00 010 0000  СЧ    ШЗНМБ+ТРВ
// [N2] L: +ДИСП70/ТУСП=002223 +extra 00000
// [N2] R: +literal 00051 +ДИСП70/ТРВ=000010 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7230222300100061
    emit_word(W_1014, f);
    // --- WORD 1015 @ 016767 ---
// [FROM-LST boek1.lst:2850] N_GEN 2795 КОМАНДА 15 013 0005  СЛЦ   РАБТРВ(М15)
// [FROM-LST boek1.lst:2851] N_GEN 2796 КОМАНДА 16 23  0000  МОД   ТУСП(М16)
// [N2] R: +ДИСП70/ТУСП=002223 +extra 00000
// [boek1.be:2690] загрузить счётчик времени задачи
// [boek1.be:2691] добавить время
// [PROVENANCE] lst-reloc TESTED  OBJECT 6413000572302223
    emit_word(W_1015, f);
    // --- WORD 1016 @ 016770 ---
// [FROM-LST boek1.lst:2852] N_GEN 2797 КОМАНДА 00 000 0000  ЗП    ШЗНМБ+ТРВ
// [FROM-LST boek1.lst:2853] N_GEN 2798 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +literal 00051 +ДИСП70/ТРВ=000010 +extra 00000
// [boek1.be:2693] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000006102400003
    emit_word(W_1016, f);
    // --- WORD 1017 @ 016771 ---
// [FROM-LST boek1.lst:2854] N_GEN 2799 КОМАНДА 15 010 0004  СЧ    ШКРАБЗ(М15)
// [FROM-LST boek1.lst:2855] N_GEN 2800 КОМАНДА 16 012 0103  НТЖ   Е48(М16)
// [boek1.be:2695] сбросить обработанный бит
// [PROVENANCE] lst-code PROVED  OBJECT 6410000470120103
    emit_word(W_1017, f);
    // === SECTION: ОБРОСЗ ===
    // --- WORD 1018 @ 016772 ---
// [FROM-LST boek1.lst:2856] N_GEN 2801 КОМАНДА 00 27 16764  ОБРОСЗ ПЕ    ДОБКОН
// [FROM-LST boek1.lst:2857] N_GEN 2802 КОМАНДА 15 010 0001  СЧ    ДЛИИНТ(М15)
// [boek1.be:2697] если ещё есть – продолжить
// [PROVENANCE] lst-code PROVED  OBJECT 0271676464100001
    emit_word(W_1018, f);
    // --- WORD 1019 @ 016773 ---
// [FROM-LST boek1.lst:2858] N_GEN 2803 КОМАНДА 00 036 0060  СДА   64-16
// [FROM-LST boek1.lst:2859] N_GEN 2804 КОМАНДА 15 000 0005  ЗП    РАБТРВ(М15)
// [boek1.be:2698] загрузить длительность интервала
// [boek1.be:2699] сдвинуть для вставки
// [PROVENANCE] lst-code PROVED  OBJECT 0036006064000005
    emit_word(W_1019, f);
    // --- WORD 1020 @ 016774 ---
// [FROM-LST boek1.lst:2860] N_GEN 2805 КОМАНДА 15 010 0003  СЧ    ШКНОСЗ(М15)
// [FROM-LST boek1.lst:2861] N_GEN 2806 КОМАНДА 00 012 0000  НТЖ   ШКРЗ
// [N2] R: +КАЧКА/ШКРЗ=072103 +extra 20000
// [boek1.be:2700] сохранить как добавочное время
// [boek1.be:2701] загрузить шкалу неостановленных задач
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410000301122103
    emit_word(W_1020, f);
    // === SECTION: ДОБОСЗ ===
    // --- WORD 1021 @ 016775 ---
// [FROM-LST boek1.lst:2862] N_GEN 2807 КОМАНДА 15 000 0002 ДОБОСЗ ЗП
// ШКОСТЗ(М15)
// [FROM-LST boek1.lst:2863] N_GEN 2808 КОМАНДА 15 23 00000  МОД   ВОЗТРВ(М15)
// [boek1.be:2702] исключить закрытые задачи
// [boek1.be:2703] временно сохранить
// [PROVENANCE] lst-code PROVED  OBJECT 6400000266300000
    emit_word(W_1021, f);
    // --- WORD 1022 @ 016776 ---
// [FROM-LST boek1.lst:2864] N_GEN 2809 КОМАНДА 00 26 00000  ПО    0
// [FROM-LST boek1.lst:2865] N_GEN 2810 КОМАНДА 00 023 0000  НЕД   П77777
// [N2] R: +ДИСП70/Е15П1=000166 +extra 30000
// [boek1.be:2704] адрес возврата (из ВОЗТРВ)
// [boek1.be:2705] если 0 – выход из процедуры
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260000000230166
    emit_word(W_1022, f);
    // --- WORD 1023 @ 016777 ---
// [FROM-LST boek1.lst:2866] N_GEN 2811 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:2867] N_GEN 2812 КОМАНДА 00 24 02003  УИА   1027
// [boek1.be:2706] иначе найти старший бит
// [boek1.be:2707] М16 := номер задачи
// [PROVENANCE] lst-code PROVED  OBJECT 0040001602402003
    emit_word(W_1023, f);
    // --- WORD 1024 @ 017000 ---
// [FROM-LST boek1.lst:2868] N_GEN 2813 КОМАНДА 16 23  0000  МОД   ТУСП(М16)
// [FROM-LST boek1.lst:2869] N_GEN 2814 КОМАНДА 00+01000001  СЧ    ШЗНМБ+ТРВ+1
// [N2] L: +ДИСП70/ТУСП=002223 +extra 00000
// [N2] R: +literal 00051 +ДИСП70/ТРВ=000010 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7230222300100062
    emit_word(W_1024, f);
    // --- WORD 1025 @ 017001 ---
// [FROM-LST boek1.lst:2870] N_GEN 2815 КОМАНДА 15 013 0005  СЛЦ   РАБТРВ(М15)
// [FROM-LST boek1.lst:2871] N_GEN 2816 КОМАНДА 16 23  0000  МОД   ТУСП(М16)
// [N2] R: +ДИСП70/ТУСП=002223 +extra 00000
// [boek1.be:2710] загрузить второй счётчик времени
// [boek1.be:2711] добавить время
// [PROVENANCE] lst-reloc TESTED  OBJECT 6413000572302223
    emit_word(W_1025, f);
    // --- WORD 1026 @ 017002 ---
// [FROM-LST boek1.lst:2872] N_GEN 2817 КОМАНДА 00+00000001 ЗП ШЗНМБ+ТРВ+1
// КОРР.НАЧ.РЕШ. , ОБНОВИТЬ
// [FROM-LST boek1.lst:2873] N_GEN 2818 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +literal 00051 +ДИСП70/ТРВ=000010 +extra 00000
// [boek1.be:2713] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000006202400003
    emit_word(W_1026, f);
    // --- WORD 1027 @ 017003 ---
// [FROM-LST boek1.lst:2876] N_GEN 2819 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// [FROM-LST boek1.lst:2877] N_GEN 2820 КОМАНДА 15 012 0002  НТЖ   ШКОСТЗ(М15)
// [boek1.be:2715] сбросить бит задачи
// [PROVENANCE] lst-code PROVED  OBJECT 7010010364120002
    emit_word(W_1027, f);
    // --- WORD 1028 @ 017004 ---
// [FROM-LST boek1.lst:2878] N_GEN 2821 КОМАНДА 00 30 16775  ПБ    ДОБОСЗ
// [boek1.be:2717] продолжить для всех задач
// [boek1.be:2720] ПКУСМД – ПОИСК КУС МД В ОЧЕРЕДИ ЗАКАЗОВ.
// [boek1.be:2721] ВХОД: М2 – НОМЕР ЗАКАЗА (ИЛИ ПРИЗНАК).
// [boek1.be:2722] ВЫХОД: В М16 – НОМЕР ЗАКАЗА, ИЛИ ПЕРЕХОД К
// [boek1.be:2723] НТ1-УКАЧ(М7) ПРИ НАХОЖДЕНИИ.
// [boek1.be:2724] ИСПОЛЬЗУЕТСЯ ИЗ УКАЧКА (ПРИ ОТКАЧКЕ).
// [PROVENANCE] lst-code PROVED  OBJECT 0301677502200000
    emit_word(W_1028, f);
    // === SECTION: ПКУСМД ===
    // --- WORD 1029 @ 017005 ---
// [FROM-LST boek1.lst:2888] N_GEN 2830 КОМАНДА 00 010 0000  ПКУСМД СЧ    СЧЗАКД
// [FROM-LST boek1.lst:2889] N_GEN 2831 КОМАНДА 17 26 00000  ПО    (М17)
// [N2] L: +ДИСКИ/СЧЗАКД=073371 +extra 00000
// [boek1.be:2726] загрузить счётчик заказов к МД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110337176600000
    emit_word(W_1029, f);
    // --- WORD 1030 @ 017006 ---
// [FROM-LST boek1.lst:2890] N_GEN 2832 КОМАНДА 00 006 0162  ВЧОБ  Е1
// [FROM-LST boek1.lst:2891] N_GEN 2833 КОМАНДА 00 040 0015  УИ    М15
// [boek1.be:2727] если 0 – возврат
// [boek1.be:2728] вычесть 1 (получить максимальный индекс)
// [PROVENANCE] lst-code PROVED  OBJECT 0006016200400015
    emit_word(W_1030, f);
    // --- WORD 1031 @ 017007 ---
// [FROM-LST boek1.lst:2892] N_GEN 2834 КОМАНДА 16 24 00000  УИА   (М16)
// [boek1.be:2729] М15 := максимальный индекс
// [boek1.be:2730] М16 := 0 (начальный индекс)
// [PROVENANCE] lst-code PROVED  OBJECT 7240000002200000
    emit_word(W_1031, f);
    // === SECTION: ПОБД1 ===
    // --- WORD 1032 @ 017010 ---
// [FROM-LST boek1.lst:2894] N_GEN 2835 КОМАНДА 00 042 0002  ПОБД1  СЧИ   М2
// [FROM-LST boek1.lst:2895] N_GEN 2836 КОМАНДА 00 036 0026  СДА   64-42
// [boek1.be:2731] загрузить номер текущего заказа
// [PROVENANCE] lst-code PROVED  OBJECT 0042000200360026
    emit_word(W_1032, f);
    // --- WORD 1033 @ 017011 ---
// [FROM-LST boek1.lst:2896] N_GEN 2837 КОМАНДА 16 012 0000  НТЖ   ОЧКУСД(М16)
// [FROM-LST boek1.lst:2897] N_GEN 2838 КОМАНДА 00 011 0000  И     Е48П43
// [N2] L: +ДИСП70/ОЧКУСД=003031 +extra 20000
// [N2] R: +ДИСП70/Е48П43=000521 +extra 10000
// [boek1.be:2732] сдвинуть в поле номера задачи
// [boek1.be:2733] сравнить с КУС в очереди
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012303100110521
    emit_word(W_1033, f);
    // --- WORD 1034 @ 017012 ---
// [FROM-LST boek1.lst:2898] N_GEN 2839 КОМАНДА 00 27 17015  ПЕ    НЕОБД
// [FROM-LST boek1.lst:2899] N_GEN 2840 КОМАНДА 16 010 0000  СЧ    ОЧКУСД(М16)
// [N2] R: +ДИСП70/ОЧКУСД=003031 +extra 00000
// [boek1.be:2734] маска номера задачи
// [boek1.be:2735] если не совпадает → к НЕОБД
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271701570103031
    emit_word(W_1034, f);
    // --- WORD 1035 @ 017013 ---
// [FROM-LST boek1.lst:2900] N_GEN 2841 КОМАНДА 07 012 0000  НТЖ   РЯ2-УКАЧ(М7)
// [FROM-LST boek1.lst:2901] N_GEN 2842 КОМАНДА 00 22 17022  МОДА  КНУЗ
// [N2] L: +УКАЧКА/РЯ2=010044 -УКАЧКА/УКАЧКА=010000 +extra 20000
// [boek1.be:2736] иначе загрузить КУС
// [boek1.be:2737] сравнить с эталоном (из УКАЧКА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3412004402217022
    emit_word(W_1035, f);
    // --- WORD 1036 @ 017014 ---
// [FROM-LST boek1.lst:2902] N_GEN 2843 КОМАНДА 00 011 0000  И
// [FROM-LST boek1.lst:2903] N_GEN 2844 КОМАНДА 07 26  0000  ПО    НТ1-УКАЧ(М7)
// [N2] R: +УКАЧКА/НТ1=010376 -УКАЧКА/УКАЧКА=010000 +extra 00000
// [boek1.be:2738] маска для сравнения
// [boek1.be:2739] выделить поле
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011000036600376
    emit_word(W_1036, f);
    // === SECTION: НЕОБД ===
    // --- WORD 1037 @ 017015 ---
// [FROM-LST boek1.lst:2904] N_GEN 2845 КОМАНДА 16 25 00001  НЕОБД  СЛИА  1(М16)
// [FROM-LST boek1.lst:2905] N_GEN 2846 КОМАНДА 15 37 17010  ЦИКЛ  ПОБД1(М15)
// [boek1.be:2740] если совпадает → переход в УКАЧКА
// [boek1.be:2741] увеличить индекс
// [PROVENANCE] lst-code PROVED  OBJECT 7250000167717010
    emit_word(W_1037, f);
    // --- WORD 1038 @ 017016 ---
// [FROM-LST boek1.lst:2906] N_GEN 2847 КОМАНДА 17 30 00000  ПБ    (М17)
// [boek1.be:2742] цикл по всем заказам
// [boek1.be:2743] возврат (не найдено)
// [boek1.be:2746] A17017 – ОСВОБОЖДЕНИЕ СЕМАФОРА Е5 И ВЫЗОВ
// [boek1.be:2747] АНВО9А (ЗАДЕРЖКА ОБМЕНА). (НЕ ИСПОЛЬЗУЕТСЯ)
// [PROVENANCE] lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_1038, f);
    // === SECTION: А17017 ===
    // --- WORD 1039 @ 017017 ---
// [FROM-LST boek1.lst:2913] N_GEN 2853 КОМАНДА 00 010 0156  А17017 СЧ    Е5
// [FROM-LST boek1.lst:2914] N_GEN 2854 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15) ,
// ОСВОБОДИТЬ СЕМАФОР
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [boek1.be:2749] загрузить бит Е5
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_1039, f);
    // --- WORD 1040 @ 017020 ---
// [FROM-LST boek1.lst:2915] N_GEN 2855 КОМАНДА 16 044 0033  УИИ   М33(М16)
// [FROM-LST boek1.lst:2916] N_GEN 2856 КОМАНДА 00 23  0000  МОД   НЗАД
// [N2] R: +ДИСП70/НЗАД=002222 +extra 00000
// [boek1.be:2750] освободить семафор
// [boek1.be:2751] сохранить адрес возврата (М16) в М33
// [PROVENANCE] lst-reloc TESTED  OBJECT 7044003302302222
    emit_word(W_1040, f);
    // --- WORD 1041 @ 017021 ---
// [FROM-LST boek1.lst:2917] N_GEN 2857 КОМАНДА 16 24 00000  УИА   0(М16)
// [FROM-LST boek1.lst:2918] N_GEN 2858 КОМАНДА 00 30  0000  ПБ    АНВО9А
// [N2] R: +ВЗУ/АНВО9А=005222 +extra 00000
// [boek1.be:2752] номер текущей задачи
// [boek1.be:2753] М16 := 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 7240000003005222
    emit_word(W_1041, f);
    // === SECTION: КНУЗ ===
    // --- WORD 1042 @ 017022 ---
// [FROM-LST boek1.lst:2921] N_GEN 2861 КОМАНДА 0070777700 001600 КНУЗ КОНД
// М39В’7’М24В’7777’М7В’7’
// [boek1.be:2754] переход к анво9а (в ВЗУ)
// [boek1.be:2757] маска для сравнения в ПКУСМД
// [PROVENANCE] lst-data PROVED  OBJECT 0070777700001600
    emit_word(W_1042, f);
    // === SECTION: ОТБТД ===
    // --- WORD 1043 @ 017023 ---
// [FROM-LST boek1.lst:2928] N_GEN 2868 КОМАНДА 00 042 0017  ОТБТД  СЧИ   М17
// [FROM-LST boek1.lst:2929] N_GEN 2869 КОМАНДА 00 036 0033  СДА   64-37
// [boek1.be:2760] ОТБТД – ОТБРАКОВКА ТРАКТА МБ.
// [boek1.be:2761] ФОРМИРУЕТ ИНФОРМАЦИЮ ДЛЯ КЗ И ВЫЗЫВАЕТ
// [boek1.be:2762] ВЫЗКЗ (АВАРИЙНУЮ ОСТАНОВКУ ЗАДАЧИ).
// [boek1.be:2764] загрузить номер тракта
// [PROVENANCE] lst-code PROVED  OBJECT 0042001700360033
    emit_word(W_1043, f);
    // --- WORD 1044 @ 017024 ---
// [FROM-LST boek1.lst:2930] N_GEN 2870 КОМАНДА 00 22 17036  МОДА  Е47Е46
// [FROM-LST boek1.lst:2931] N_GEN 2871 КОМАНДА 00 013 0000  СЛЦ
// [boek1.be:2765] сдвинуть в поле сообщения
// [boek1.be:2766] загрузить маску 47-46 разрядов
// [PROVENANCE] lst-code PROVED  OBJECT 0221703600130000
    emit_word(W_1044, f);
    // --- WORD 1045 @ 017025 ---
// [FROM-LST boek1.lst:2932] N_GEN 2872 КОМАНДА 07 000 0000  ЗП    РЯ2-УКАЧ(М7)
// [FROM-LST boek1.lst:2933] N_GEN 2873 КОМАНДА 00 22 17036  МОДА  Е47Е46
// [N2] L: +УКАЧКА/РЯ2=010044 -УКАЧКА/УКАЧКА=010000 +extra 00000
// [boek1.be:2767] добавить
// [boek1.be:2768] сохранить в РЯ2 (в УКАЧКА)
// [PROVENANCE] lst-reloc TESTED  OBJECT 3400004402217036
    emit_word(W_1045, f);
    // --- WORD 1046 @ 017026 ---
// [FROM-LST boek1.lst:2934] N_GEN 2874 КОМАНДА 00 011 0000  И
// [FROM-LST boek1.lst:2935] N_GEN 2875 КОМАНДА 00 036 0121  СДА   64+17
// [boek1.be:2769] загрузить маску ещё раз
// [boek1.be:2770] выделить
// [PROVENANCE] lst-code PROVED  OBJECT 0011000000360121
    emit_word(W_1046, f);
    // --- WORD 1047 @ 017027 ---
// [FROM-LST boek1.lst:2936] N_GEN 2876 КОМАНДА 07 015 0000  ИЛИ   РЯ2-УКАЧ(М7)
// [FROM-LST boek1.lst:2937] N_GEN 2877 КОМАНДА 00 22 17036  МОДА  Е47Е46
// [N2] L: +УКАЧКА/РЯ2=010044 -УКАЧКА/УКАЧКА=010000 +extra 50000
// [boek1.be:2771] сдвинуть обратно
// [boek1.be:2772] добавить к сохранённому
// [PROVENANCE] lst-reloc TESTED  OBJECT 3415004402217036
    emit_word(W_1047, f);
    // --- WORD 1048 @ 017030 ---
// [FROM-LST boek1.lst:2938] N_GEN 2878 КОМАНДА 00 015 0000  ИЛИ
// [FROM-LST boek1.lst:2941] N_GEN 2879 КОМАНДА 00 22 17036  МОДА  Е47Е46
// [boek1.be:2774] установить биты
// [PROVENANCE] lst-code PROVED  OBJECT 0015000002217036
    emit_word(W_1048, f);
    // --- WORD 1049 @ 017031 ---
// [FROM-LST boek1.lst:2942] N_GEN 2880 КОМАНДА 00 012 0000  НТЖ
// [FROM-LST boek1.lst:2943] N_GEN 2881 КОМАНДА 00 015 0120  ИЛИ   Е35
// [boek1.be:2776] сбросить
// [PROVENANCE] lst-code PROVED  OBJECT 0012000000150120
    emit_word(W_1049, f);
    // --- WORD 1050 @ 017032 ---
// [FROM-LST boek1.lst:2944] N_GEN 2882 КОМАНДА 07 000 0042 ЗП 34(М7) ИНФ.О
// ПЛОХОМ ТР-ТЕ ДЛЯ КЗ , СОХРАНИТЬ В 34-Е СЛОВО
// [boek1.be:2777] добавить бит Е35
// [boek1.be:2778] сохранить в 34-е слово
// [boek1.be:2779] модуля (для передачи в КЗ)
// [PROVENANCE] lst-code PROVED  OBJECT 3400004202200000
    emit_word(W_1050, f);
    // === SECTION: ОТБТБ ===
    // --- WORD 1051 @ 017033 ---
// [FROM-LST boek1.lst:2948] N_GEN 2885 КОМАНДА 13 044 0017 ОТБТБ УИИ М17(М13)
// [FROM-LST boek1.lst:2949] N_GEN 2886 КОМАНДА 03 044 0013  УИИ   М13(М3)
// [boek1.be:2781] сохранить М13 в М17
// [PROVENANCE] lst-code PROVED  OBJECT 5444001714440013
    emit_word(W_1051, f);
    // --- WORD 1052 @ 017034 ---
// [FROM-LST boek1.lst:2951] N_GEN 2887 КОМАНДА 15 31 15777  ПВ    ВЫЗКЗ(М15)
// [PROVENANCE] lst-code PROVED  OBJECT 0220000067115777
    emit_word(W_1052, f);
    // --- WORD 1053 @ 017035 ---
// [FROM-LST boek1.lst:2952] N_GEN 2888 КОМАНДА 17 044 0013  УИИ   М13(М17)
// [FROM-LST boek1.lst:2953] N_GEN 2889 КОМАНДА 16 30 00000  ПБ    (М16)
// [boek1.be:2782] М13 := М3 (адрес ИПЗ задачи)
// [boek1.be:2783] вызвать ВЫЗКЗ (аварийная остановка)
// [boek1.be:2784] восстановить М13
// [PROVENANCE] lst-code PROVED  OBJECT 7444001373000000
    emit_word(W_1053, f);
    // === SECTION: Е47Е46 ===
    // --- WORD 1054 @ 017036 ---
// [FROM-LST boek1.lst:2955] N_GEN 2891 КОМАНДА 3000000000 000000 Е47Е46 КОНД
// М45В’3’
// [boek1.be:2785] возврат
// [boek1.be:2787] маска 45-46 разрядов (для ОТБТД)
// [PROVENANCE] lst-data PROVED  OBJECT 3000000000000000
    emit_word(W_1054, f);
    // === SECTION: УПАК1 ===
    // --- WORD 1055 @ 017037 ---
// [FROM-LST boek1.lst:2962] N_GEN 2898 КОМАНДА 17 010 0000 УПАК1 СЧ РЯ-В1(М17)
// [FROM-LST boek1.lst:2963] N_GEN 2899 КОМАНДА 00 011 0000  И     П37
// [N2] L: +В1К/РЯ=011013 -В1К/В1К=010000 +extra 00000
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:2790] кусок из В1К
// [boek1.be:2791] УПАК1 – ПРОЦЕДУРА УПАКОВКИ СИМВОЛА В БУФЕР
// [boek1.be:2792] ВВОДА (ИСПОЛЬЗУЕТСЯ ПРИ ВВОДЕ С ПЕРФОКАРТ).
// [boek1.be:2794] загрузить счётчик символов
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410101300110515
    emit_word(W_1055, f);
    // --- WORD 1056 @ 017040 ---
// [FROM-LST boek1.lst:2964] N_GEN 2900 КОМАНДА 17 000 0000  ЗП    РЯ-В1(М17)
// [N2] L: +В1К/РЯ=011013 -В1К/В1К=010000 +extra 00000
// [boek1.be:2795] выделить младшие 5 бит
// [boek1.be:2796] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400101302200000
    emit_word(W_1056, f);
    // === SECTION: УПАК ===
    // --- WORD 1057 @ 017041 ---
// [FROM-LST boek1.lst:2967] N_GEN 2902 КОМАНДА 17 010 0000 УПАК СЧ СТВУ-В1(М17)
// [FROM-LST boek1.lst:2968] N_GEN 2903 КОМАНДА 00 011 0000  И     П377
// [N2] L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [boek1.be:2798] загрузить состояние устройства ввода
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410003300110546
    emit_word(W_1057, f);
    // --- WORD 1058 @ 017042 ---
// [FROM-LST boek1.lst:2969] N_GEN 2904 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:2970] N_GEN 2905 КОМАНДА 17 045 0016  СЛИ   М16(М17)
// [boek1.be:2799] выделить младшие 8 бит
// [boek1.be:2800] М16 := код символа
// [PROVENANCE] lst-code PROVED  OBJECT 0040001674450016
    emit_word(W_1058, f);
    // --- WORD 1059 @ 017043 ---
// [FROM-LST boek1.lst:2971] N_GEN 2906 КОМАНДА 17 010 0000  СЧ    РЯ-В1(М17)
// [FROM-LST boek1.lst:2972] N_GEN 2907 КОМАНДА 17 23 0000 МОД КСДВИГ-В1(М17)
// [N2] L: +В1К/РЯ=011013 -В1К/В1К=010000 +extra 00000
// [N2] R: +В1К/КСДВИГ=011006 -В1К/В1К=010000 +extra 00000
// [boek1.be:2801] добавить базу буфера приёма
// [boek1.be:2802] загрузить счётчик байт в слове
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410101376301006
    emit_word(W_1059, f);
    // --- WORD 1060 @ 017044 ---
// [FROM-LST boek1.lst:2973] N_GEN 2908 КОМАНДА 00 036 0030  СДА   64-40
// [FROM-LST boek1.lst:2974] N_GEN 2909 КОМАНДА 16 015 0000  ИЛИ   БУФПР-В1(М16)
// [N2] R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 50000
// [boek1.be:2803] загрузить сдвиг
// [boek1.be:2804] сдвинуть символ в нужную позицию
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036003070151131
    emit_word(W_1060, f);
    // --- WORD 1061 @ 017045 ---
// [FROM-LST boek1.lst:2975] N_GEN 2910 КОМАНДА 16 000 0000 ЗП БУФПР-В1(М16)
// СИМВОЛ НА БУФЕР , СОХРАНИТЬ В БУФЕРЕ
// [FROM-LST boek1.lst:2976] N_GEN 2911 КОМАНДА 17 010 0000 СЧ КСДВИГ-В1(М17)
// [N2] L: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// [N2] R: +В1К/КСДВИГ=011006 -В1К/В1К=010000 +extra 00000
// [boek1.be:2805] добавить к текущему слову буфера
// [boek1.be:2806] сохранить в буфере
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000113174101006
    emit_word(W_1061, f);
    // --- WORD 1062 @ 017046 ---
// [FROM-LST boek1.lst:2977] N_GEN 2912 КОМАНДА 00 013 0157  СЛЦ   Е4
// [FROM-LST boek1.lst:2978] N_GEN 2913 КОМАНДА 17 000 0000 ЗП КСДВИГ-В1(М17)
// [N2] R: +В1К/КСДВИГ=011006 -В1К/В1К=010000 +extra 00000
// [boek1.be:2807] загрузить текущий сдвиг
// [boek1.be:2808] увеличить на 4 (следующая позиция)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013015774001006
    emit_word(W_1062, f);
    // --- WORD 1063 @ 017047 ---
// [FROM-LST boek1.lst:2979] N_GEN 2914 КОМАНДА 00 012 0000  НТЖ   П60
// [FROM-LST boek1.lst:2980] N_GEN 2915 КОМАНДА 17 27 0000 ПЕ ВЫХПР-В1(М17)
// СЛОВО НЕ ПОЛНОЕ , ЕСЛИ НЕТ ВЫХОД
// [N2] L: +ДИСП70/П60=000531 +extra 20000
// [N2] R: +В1К/ВЫХПР=010725 -В1К/В1К=010000 +extra 00000
// [boek1.be:2809] обновить сдвиг
// [boek1.be:2810] сравнить с 48 (60₈) – слово заполнено?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012053176700725
    emit_word(W_1063, f);
    // --- WORD 1064 @ 017050 ---
// [FROM-LST boek1.lst:2981] N_GEN 2916 КОМАНДА 17 000 0000 ЗП КСДВИГ-В1(М17)
// [FROM-LST boek1.lst:2982] N_GEN 2917 КОМАНДА 17 010 0000  СЧ    СТВУ-В1(М17)
// [N2] L: +В1К/КСДВИГ=011006 -В1К/В1К=010000 +extra 00000
// [N2] R: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// [boek1.be:2811] если нет – выход
// [boek1.be:2812] иначе сбросить сдвиг в 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400100674100033
    emit_word(W_1064, f);
    // --- WORD 1065 @ 017051 ---
// [FROM-LST boek1.lst:2983] N_GEN 2918 КОМАНДА 00 013 0162  СЛЦ   Е1
// [FROM-LST boek1.lst:2984] N_GEN 2919 КОМАНДА 17 000 0000  ЗП    СТВУ-В1(М17)
// [N2] R: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// [boek1.be:2813] загрузить счётчик слов в буфере
// [boek1.be:2814] увеличить на 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013016274000033
    emit_word(W_1065, f);
    // --- WORD 1066 @ 017052 ---
// [FROM-LST boek1.lst:2985] N_GEN 2920 КОМАНДА 17 010 0000 СЧ ЧИСЛСИ-В1(М17)
// [FROM-LST boek1.lst:2986] N_GEN 2921 КОМАНДА 00 013 0162  СЛЦ   Е1
// [N2] L: +В1К/ЧИСЛСИ=011005 -В1К/В1К=010000 +extra 00000
// [boek1.be:2815] обновить
// [boek1.be:2816] загрузить счётчик строк (перфокарта)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410100500130162
    emit_word(W_1066, f);
    // --- WORD 1067 @ 017053 ---
// [FROM-LST boek1.lst:2987] N_GEN 2922 КОМАНДА 17 000 0000 ЗП ЧИСЛСИ-В1(М17)
// [FROM-LST boek1.lst:2988] N_GEN 2923 КОМАНДА 00 036 0101  СДА   64+1
// [N2] L: +В1К/ЧИСЛСИ=011005 -В1К/В1К=010000 +extra 00000
// [boek1.be:2817] увеличить
// [boek1.be:2818] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400100500360101
    emit_word(W_1067, f);
    // --- WORD 1068 @ 017054 ---
// [FROM-LST boek1.lst:2989] N_GEN 2924 КОМАНДА 00 012 0000  НТЖ   П12
// [FROM-LST boek1.lst:2990] N_GEN 2925 КОМАНДА 17 27 0000 ПЕ ВЫХПР-В1(М17) НЕ
// ВСЯ ПК , ЕСЛИ НЕ ВСЯ КАРТА ВЫХО
// [N2] L: +ДИСП70/П12=000547 +extra 20000
// [N2] R: +В1К/ВЫХПР=010725 -В1К/В1К=010000 +extra 00000
// [boek1.be:2819] сдвинуть вправо на 1
// [boek1.be:2820] сравнить с 12 (12 строк = 1 карта)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012054776700725
    emit_word(W_1068, f);
    // --- WORD 1069 @ 017055 ---
// [FROM-LST boek1.lst:2991] N_GEN 2926 КОМАНДА 17 000 0000 ЗП ЧИСЛСИ-В1(М17)
// [FROM-LST boek1.lst:2992] N_GEN 2927 КОМАНДА 00 010 0000  СЧ    АЗУ+1
// [N2] L: +В1К/ЧИСЛСИ=011005 -В1К/В1К=010000 +extra 00000
// [N2] R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// [boek1.be:2821] если не вся карта – выход
// [boek1.be:2822] иначе сбросить счётчик строк
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400100500101175
    emit_word(W_1069, f);
    // --- WORD 1070 @ 017056 ---
// [FROM-LST boek1.lst:2993] N_GEN 2928 КОМАНДА 00 013 0116  СЛЦ   Е37
// [FROM-LST boek1.lst:2994] N_GEN 2929 КОМАНДА 00 000 0000 ЗП АЗУ+1 ПК С ФСМ ,
// ОБНОВИТЬ
// [N2] R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// [boek1.be:2823] загрузить счётчик карт
// [boek1.be:2824] добавить 1 к счётчику карт
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013011600001175
    emit_word(W_1070, f);
    // --- WORD 1071 @ 017057 ---
// [FROM-LST boek1.lst:2995] N_GEN 2930 КОМАНДА 17 30 0000 ПБ ЗАПБУФ-В1(М17)
// [N2] L: +В1К/ЗАПБУФ=010706 -В1К/В1К=010000 +extra 00000
// [boek1.be:2825] обновить
// [boek1.be:2826] переход к записи буфера (завершение
// [boek1.be:2827] ввода карты)
// [boek1.be:2829] необыч – ВХОД ИЗ МОТТ (процедура ПОСОБЛ) ПРИ
// [boek1.be:2830] ПРИЁМЕ СИМВОЛА ОТ НЕСТАНДАРТНОГО ТЕРМИНАЛА.
// [boek1.be:2831] М13 – адрес буфера приёма (R), М17 – N терм.,
// [boek1.be:2832] МОТТR(М13) – принятый байт.
// [PROVENANCE] lst-reloc TESTED  OBJECT 7700070602200000
    emit_word(W_1071, f);
    // === SECTION: НЕОБЫЧ ===
    // --- WORD 1072 @ 017060 ---
// [FROM-LST boek1.lst:3006] N_GEN 2938 КОМАНДА 13 010 0000 НЕОБЫЧ СЧ МОТТR(М13)
// [FROM-LST boek1.lst:3007] N_GEN 2939 КОМАНДА 00 011 0000  И     П177
// [N2] L: +МОТТ/R=076031 +extra 00000
// [N2] R: +ДИСП70/П177=000545 +extra 10000
// [boek1.be:2834] загрузить принятый байт (R)
// [PROVENANCE] lst-reloc TESTED  OBJECT 5510603100110545
    emit_word(W_1072, f);
    // --- WORD 1073 @ 017061 ---
// [FROM-LST boek1.lst:3008] N_GEN 2940 КОМАНДА 13 000 0000  ЗП    МОТТR(М13)
// [FROM-LST boek1.lst:3009] N_GEN 2941 КОМАНДА 00 040 0015  УИ    М15
// [N2] L: +МОТТ/R=076031 +extra 00000
// [boek1.be:2835] выделить 7 бит (код символа)
// [boek1.be:2836] сохранить очищенный код
// [PROVENANCE] lst-reloc TESTED  OBJECT 5500603100400015
    emit_word(W_1073, f);
    // --- WORD 1074 @ 017062 ---
// [FROM-LST boek1.lst:3010] N_GEN 2942 КОМАНДА 00 010 0000  СЧ    ШVD130
// [FROM-LST boek1.lst:3011] N_GEN 2943 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШVD130=077211 +extra 00000
// [boek1.be:2837] М15 := код символа (0..177₈)
// [boek1.be:2838] VDT-130 ли терминал
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721174110103
    emit_word(W_1074, f);
    // --- WORD 1075 @ 017063 ---
// [FROM-LST boek1.lst:3012] N_GEN 2944 КОМАНДА 00 26 17071  ПО    НЕЗДРЖ
// [FROM-LST boek1.lst:3013] N_GEN 2945 КОМАНДА 00 010 0000  СЧ    ЗАДЕРЖ
// [N2] R: +МОТТ/ЗАДЕРЖ=077212 +extra 00000
// [boek1.be:2839] (М17 – номер терминала)
// [boek1.be:2840] если не VDT-130 → к нездрж
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261707101107212
    emit_word(W_1075, f);
    // --- WORD 1076 @ 017064 ---
// [FROM-LST boek1.lst:3014] N_GEN 2946 КОМАНДА 17 011 0103  И     Е48(М17)
// [FROM-LST boek1.lst:3015] N_GEN 2947 КОМАНДА 00 26 17071  ПО    НЕЗДРЖ
// [boek1.be:2841] эмуляция «мотора» (задержки)
// [boek1.be:2842] бит для данного терминала
// [PROVENANCE] lst-code PROVED  OBJECT 7411010302617071
    emit_word(W_1076, f);
    // --- WORD 1077 @ 017065 ---
// [FROM-LST boek1.lst:3016] N_GEN 2948 КОМАНДА 00 012 0000  НТЖ   ЗАДЕРЖ
// [FROM-LST boek1.lst:3017] N_GEN 2949 КОМАНДА 00 000 0000  ЗП    ЗАДЕРЖ
// [N2] L: +МОТТ/ЗАДЕРЖ=077212 +extra 20000
// [N2] R: +МОТТ/ЗАДЕРЖ=077212 +extra 00000
// [boek1.be:2843] мотор не активен → к нездрж
// [boek1.be:2844] мотор активен – сбросить бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112721201007212
    emit_word(W_1077, f);
    // --- WORD 1078 @ 017066 ---
// [FROM-LST boek1.lst:3018] N_GEN 2950 КОМАНДА 15 25 77674  СЛИА  -’104’(М15)
// [FROM-LST boek1.lst:3019] N_GEN 2951 КОМАНДА 15 34  0000  ПИО   SW2(М15)
// [N2] R: +МОТТ/SW2=076360 +extra 00000
// [boek1.be:2845] завершить эмуляцию задержки
// [boek1.be:2846] код 104₈ (BS – backspace)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6657767467476360
    emit_word(W_1078, f);
    // --- WORD 1079 @ 017067 ---
// [FROM-LST boek1.lst:3020] N_GEN 2952 КОМАНДА 15 25 77762  СЛИА  -14(М15)
// [FROM-LST boek1.lst:3021] N_GEN 2953 КОМАНДА 15 34  0000  ПИО   КПФШ1(М15)
// [N2] R: +МОТТ/КПФШ1=076424 +extra 00000
// [boek1.be:2847] если BS → отмена символа (SW2)
// [boek1.be:2848] код 112₈ (часть ETX для VDT)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6657776267476424
    emit_word(W_1079, f);
    // --- WORD 1080 @ 017070 ---
// [FROM-LST boek1.lst:3022] N_GEN 2954 КОМАНДА 00 30  0000  ПБ    ВЫХОД
// [N2] L: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:2849] если ETX → конец приёма (КПФШ1)
// [boek1.be:2850] другие коды игнорируются
// [boek1.be:2853] нездрж – ТОЧКА ВОЗВРАТА ДЛЯ НЕ-VDT ИЛИ ПРИ
// [boek1.be:2854] НЕАКТИВНОМ МОТОРЕ. М15 – код символа.
// [boek1.be:2855] ЕСЛИ СТАРШИЕ 3 БИТА = 0 → ТЕКСТОВЫЙ СИМВОЛ
// [boek1.be:2856] И ПЕРЕХОД К упркод. ИНАЧЕ – СИМВОЛ С ТИПОМ,
// [boek1.be:2857] ПЕРЕХОД К вмотт ДЛЯ ПЕРЕКОДИРОВКИ.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0307635202200000
    emit_word(W_1080, f);
    // === SECTION: НЕЗДРЖ ===
    // --- WORD 1081 @ 017071 ---
// [FROM-LST boek1.lst:3032] N_GEN 2963 КОМАНДА 13 010 0000 НЕЗДРЖ СЧ МОТТR(М13)
// [FROM-LST boek1.lst:3033] N_GEN 2964 КОМАНДА 00 036 0105  СДА   64+5
// [N2] L: +МОТТ/R=076031 +extra 00000
// [boek1.be:2859] загрузить очищенный символ
// [PROVENANCE] lst-reloc TESTED  OBJECT 5510603100360105
    emit_word(W_1081, f);
    // --- WORD 1082 @ 017072 ---
// [FROM-LST boek1.lst:3034] N_GEN 2965 КОМАНДА 00 26 17074  ПО    УПРКОД
// [boek1.be:2860] выделить старшие 3 бита (тип)
// [boek1.be:2862] , если тип=0 → текст, упркод
// [PROVENANCE] lst-code PROVED  OBJECT 0261707402200000
    emit_word(W_1082, f);
    // === SECTION: ВМОТТ ===
    // --- WORD 1083 @ 017073 ---
// [FROM-LST boek1.lst:3037] N_GEN 2967 КОМАНДА 13 010 0000 ВМОТТ СЧ МОТТR(М13)
// [FROM-LST boek1.lst:3038] N_GEN 2968 КОМАНДА 00 30  0000  ПБ    НОВКОД
// [N2] L: +МОТТ/R=076031 +extra 00000
// [N2] R: +МОТТ/НОВКОД=076207 +extra 00000
// [boek1.be:2863] иначе символ с типом – передать
// [PROVENANCE] lst-reloc TESTED  OBJECT 5510603103076207
    emit_word(W_1083, f);
    // === SECTION: УПРКОД ===
    // --- WORD 1084 @ 017074 ---
// [FROM-LST boek1.lst:3047] N_GEN 2977 КОМАНДА 15 25 77776 УПРКОД СЛИА -2(М15)
// [FROM-LST boek1.lst:3048] N_GEN 2978 КОМАНДА 15 34 17114  ПИО   ОБРВДТ(М15)
// [boek1.be:2864] на перекодировку (НОВКОД в МОТТ)
// [boek1.be:2867] упркод – ДИСПЕТЧЕР УПРАВЛЯЮЩИХ КОДОВ ДЛЯ
// [boek1.be:2868] НЕСТАНДАРТНЫХ ТЕРМИНАЛОВ (ЭЛЕКТРОНИКА, НР2640С).
// [boek1.be:2869] ВХОД: М15 = КОД СИМВОЛА (0..177₈). ПОСЛЕДОВАТЕЛЬНО
// [boek1.be:2870] ВЫЧИТАЕТ СМЕЩЕНИЯ, ОПРЕДЕЛЯЯ КОД И ПЕРЕХОДЯ
// [boek1.be:2871] К СООТВЕТСТВУЮЩЕЙ ПРОЦЕДУРЕ.
// [boek1.be:2873] 2: VDT-130 - обрыв
// [PROVENANCE] lst-code PROVED  OBJECT 6657777667417114
    emit_word(W_1084, f);
    // --- WORD 1085 @ 017075 ---
// [FROM-LST boek1.lst:3049] N_GEN 2979 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// [FROM-LST boek1.lst:3050] N_GEN 2980 КОМАНДА 15 34 17130  ПИО   СБШОБР(М15)
// [boek1.be:2875] 3: сброс обрыва + ETX (сбшобр)
// [PROVENANCE] lst-code PROVED  OBJECT 6657777767417130
    emit_word(W_1085, f);
    // --- WORD 1086 @ 017076 ---
// [FROM-LST boek1.lst:3051] N_GEN 2981 КОМАНДА 15 25 77776  СЛИА  -2(М15)
// [FROM-LST boek1.lst:3052] N_GEN 2982 КОМАНДА 15 34 17113  ПИО   ВУПП5(М15)
// [boek1.be:2877] 5: перекодировка в УПП (вупп5)
// [PROVENANCE] lst-code PROVED  OBJECT 6657777667417113
    emit_word(W_1086, f);
    // --- WORD 1087 @ 017077 ---
// [FROM-LST boek1.lst:3053] N_GEN 2983 КОМАНДА 15 25 77775  СЛИА  -3(М15)
// [FROM-LST boek1.lst:3054] N_GEN 2984 КОМАНДА 15 34  0000  ПИО   SW2(М15)
// [N2] R: +МОТТ/SW2=076360 +extra 00000
// [boek1.be:2879] 8: отмена символа (SW2)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6657777567476360
    emit_word(W_1087, f);
    // --- WORD 1088 @ 017100 ---
// [FROM-LST boek1.lst:3055] N_GEN 2985 КОМАНДА 15 25 77776  СЛИА  -2(М15)
// [FROM-LST boek1.lst:3056] N_GEN 2986 КОМАНДА 15 34 17073  ПИО   ВМОТТ(М15)
// [boek1.be:2881] 10: символ с типом → НОВКОД
// [PROVENANCE] lst-code PROVED  OBJECT 6657777667417073
    emit_word(W_1088, f);
    // --- WORD 1089 @ 017101 ---
// [FROM-LST boek1.lst:3057] N_GEN 2987 КОМАНДА 15 25 77776  СЛИА  -2(М15)
// [FROM-LST boek1.lst:3058] N_GEN 2988 КОМАНДА 15 34  0000  ПИО   SWСV1(М15)
// [N2] R: NO OWNER for SWСV1
// [boek1.be:2883] 12: DEL/ERASE (swcv1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6657777667476364
    emit_word(W_1089, f);
    // --- WORD 1090 @ 017102 ---
// [FROM-LST boek1.lst:3059] N_GEN 2989 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// [FROM-LST boek1.lst:3060] N_GEN 2990 КОМАНДА 15 34 17120  ПИО   ПРОВОБ(М15)
// [boek1.be:2885] 13: проверка обрыва → ETX (провоб)
// [PROVENANCE] lst-code PROVED  OBJECT 6657777767417120
    emit_word(W_1090, f);
    // --- WORD 1091 @ 017103 ---
// [FROM-LST boek1.lst:3061] N_GEN 2991 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// [FROM-LST boek1.lst:3062] N_GEN 2992 КОМАНДА 15 34 17143  ПИО   УСТРУС(М15)
// [boek1.be:2887] 14: сброс лат. регистра (уструс)
// [PROVENANCE] lst-code PROVED  OBJECT 6657777767417143
    emit_word(W_1091, f);
    // --- WORD 1092 @ 017104 ---
// [FROM-LST boek1.lst:3063] N_GEN 2993 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// [FROM-LST boek1.lst:3064] N_GEN 2994 КОМАНДА 15 34 17133  ПИО   УСТЛАТ(М15)
// [boek1.be:2889] 15: установка лат. регистра (устлат)
// [PROVENANCE] lst-code PROVED  OBJECT 6657777767417133
    emit_word(W_1092, f);
    // --- WORD 1093 @ 017105 ---
// [FROM-LST boek1.lst:3065] N_GEN 2995 КОМАНДА 15 25 77774  СЛИА  -4(М15)
// [FROM-LST boek1.lst:3066] N_GEN 2996 КОМАНДА 15 34  0000  ПИО   SW15(М15)
// [N2] R: +МОТТ/SW15=076373 +extra 00000
// [boek1.be:2891] 19: переключение линии SW15
// [PROVENANCE] lst-reloc TESTED  OBJECT 6657777467476373
    emit_word(W_1093, f);
    // --- WORD 1094 @ 017106 ---
// [FROM-LST boek1.lst:3067] N_GEN 2997 КОМАНДА 15 25 77772  СЛИА  -6(М15)
// [FROM-LST boek1.lst:3068] N_GEN 2998 КОМАНДА 15 34  0000  ПИО   SWСV(М15)
// [N2] R: NO OWNER for SWСV
// [boek1.be:2893] 25: общий диспетчер SWCV
// [PROVENANCE] lst-reloc TESTED  OBJECT 6657777267476356
    emit_word(W_1094, f);
    // --- WORD 1095 @ 017107 ---
// [FROM-LST boek1.lst:3071] N_GEN 2999 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// [FROM-LST boek1.lst:3072] N_GEN 3000 КОМАНДА 15 34  0000  ПИО   SW2(М15)
// [N2] R: +МОТТ/SW2=076360 +extra 00000
// [boek1.be:2895] 26: второй вариант отмены (SW2)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6657777767476360
    emit_word(W_1095, f);
    // --- WORD 1096 @ 017110 ---
// [FROM-LST boek1.lst:3073] N_GEN 3001 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// [FROM-LST boek1.lst:3074] N_GEN 3002 КОМАНДА 15 34 17140  ПИО   УЗАДРЖ(М15)
// [boek1.be:2897] 27: управление мотором (узадрж)
// [PROVENANCE] lst-code PROVED  OBJECT 6657777767417140
    emit_word(W_1096, f);
    // --- WORD 1097 @ 017111 ---
// [FROM-LST boek1.lst:3075] N_GEN 3003 КОМАНДА 15 25 77775  СЛИА  -3(М15)
// [FROM-LST boek1.lst:3076] N_GEN 3004 КОМАНДА 15 34 17116  ПИО   УСТОБР(М15)
// [boek1.be:2899] 30: фиксация обрыва (устобр)
// [PROVENANCE] lst-code PROVED  OBJECT 6657777567417116
    emit_word(W_1097, f);
    // --- WORD 1098 @ 017112 ---
// [FROM-LST boek1.lst:3077] N_GEN 3005 КОМАНДА 00 30  0000  ПБ    ВЫХОД
// [N2] L: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:2901] остальные коды – игнорировать
// [boek1.be:2903] ** РЕАЛИЗАЦИЯ УПРАВЛЯЮЩИХ КОДОВ ***
// [boek1.be:2905] вупп5 – КОД 5: УСТАНОВКА М15=5 И ВЫЗОВ ВУПП
// [boek1.be:2906] (ПЕРЕКОДИРОВКА В КОД УПП).
// [PROVENANCE] lst-reloc TESTED  OBJECT 0307635202200000
    emit_word(W_1098, f);
    // === SECTION: ВУПП5 ===
    // --- WORD 1099 @ 017113 ---
// [FROM-LST boek1.lst:3084] N_GEN 3011 КОМАНДА 15 24 00005  ВУПП5  УИА   5(М15)
// [FROM-LST boek1.lst:3085] N_GEN 3012 КОМАНДА 00 30  0000  ПБ    ВУПП
// [N2] R: +МОТТ/ВУПП=076213 +extra 00000
// [boek1.be:2907] М15 := 5 (спец. код для УПП)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640000503076213
    emit_word(W_1099, f);
    // === SECTION: ОБРВДТ ===
    // --- WORD 1100 @ 017114 ---
// [FROM-LST boek1.lst:3089] N_GEN 3016 КОМАНДА 00 010 0000  ОБРВДТ СЧ    ШVD130
// [FROM-LST boek1.lst:3090] N_GEN 3017 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШVD130=077211 +extra 00000
// [boek1.be:2908] переход к ВУПП (МОТТ)
// [boek1.be:2910] обрвдт – КОД 2: ДЛЯ VDT-130 – ОБРЫВ
// [boek1.be:2911] ЕСЛИ НЕ VDT-130 – ИГНОРИРОВАТЬ.
// [boek1.be:2912] проверить VDT-130
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721174110103
    emit_word(W_1100, f);
    // --- WORD 1101 @ 017115 ---
// [FROM-LST boek1.lst:3091] N_GEN 3018 КОМАНДА 00 26  0000  ПО    ВЫХОД
// [N2] L: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:2914] не VDT → выход
// [PROVENANCE] lst-reloc TESTED  OBJECT 0267635202200000
    emit_word(W_1101, f);
    // === SECTION: УСТОБР ===
    // --- WORD 1102 @ 017116 ---
// [FROM-LST boek1.lst:3093] N_GEN 3019 КОМАНДА 17 010 0103 УСТОБР СЧ Е48(М17)
// [FROM-LST boek1.lst:3094] N_GEN 3020 КОМАНДА 00 015 0000  ИЛИ   ШОБРЫВ
// [N2] R: +МОТТ/ШОБРЫВ=077213 +extra 50000
// [boek1.be:2915] код 30 (или 2 для VDT): отметить
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410010301157213
    emit_word(W_1102, f);
    // --- WORD 1103 @ 017117 ---
// [FROM-LST boek1.lst:3095] N_GEN 3021 КОМАНДА 00 000 0000  ЗП    ШОБРЫВ
// [FROM-LST boek1.lst:3096] N_GEN 3022 КОМАНДА 00 30  0000  ПБ    ВЫХОД
// [N2] L: +МОТТ/ШОБРЫВ=077213 +extra 00000
// [N2] R: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:2916] обрыв в шкале шобрыв
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100721303076352
    emit_word(W_1103, f);
    // === SECTION: ПРОВОБ ===
    // --- WORD 1104 @ 017120 ---
// [FROM-LST boek1.lst:3100] N_GEN 3026 КОМАНДА 00 010 0000  ПРОВОБ СЧ    ШОБРЫВ
// [FROM-LST boek1.lst:3101] N_GEN 3027 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШОБРЫВ=077213 +extra 00000
// [boek1.be:2920] провоб – КОД 13: ЕСЛИ БЫЛ ОБРЫВ – СПЕЦОБРАБОТКА.
// [boek1.be:2921] ИНАЧЕ ЭМУЛИРУЕТ ETX (ЗАДЕРЖКА ДЛЯ VDT-130).
// [boek1.be:2922] проверить шкалу обрывов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721374110103
    emit_word(W_1104, f);
    // --- WORD 1105 @ 017121 ---
// [FROM-LST boek1.lst:3102] N_GEN 3028 КОМАНДА 00 26 17124  ПО    СБЗДРЖ
// [FROM-LST boek1.lst:3103] N_GEN 3029 КОМАНДА 00 010 0000  СЧ    ШVD130
// [N2] R: +МОТТ/ШVD130=077211 +extra 00000
// [boek1.be:2924] обрыва не было – обычный ETX
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261712401107211
    emit_word(W_1105, f);
    // --- WORD 1106 @ 017122 ---
// [FROM-LST boek1.lst:3104] N_GEN 3030 КОМАНДА 17 011 0103  И     Е48(М17)
// [FROM-LST boek1.lst:3105] N_GEN 3031 КОМАНДА 00 26  0000  ПО    ВЫХОД
// [N2] R: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:2925] иначе для VDT-130 – заглушка П12
// [PROVENANCE] lst-reloc TESTED  OBJECT 7411010302676352
    emit_word(W_1106, f);
    // --- WORD 1107 @ 017123 ---
// [FROM-LST boek1.lst:3106] N_GEN 3032 КОМАНДА 00 010 0000  СЧ    П12
// [FROM-LST boek1.lst:3107] N_GEN 3033 КОМАНДА 00 30  0000  ПБ    НОВКОД
// [N2] L: +ДИСП70/П12=000547 +extra 00000
// [N2] R: +МОТТ/НОВКОД=076207 +extra 00000
// [boek1.be:2928] код П12
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010054703076207
    emit_word(W_1107, f);
    // === SECTION: СБЗДРЖ ===
    // --- WORD 1108 @ 017124 ---
// [FROM-LST boek1.lst:3108] N_GEN 3034 КОМАНДА 00 010 0000  СБЗДРЖ СЧ    ШVD130
// [FROM-LST boek1.lst:3109] N_GEN 3035 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШVD130=077211 +extra 00000
// [boek1.be:2930] нет обрыва
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721174110103
    emit_word(W_1108, f);
    // --- WORD 1109 @ 017125 ---
// [FROM-LST boek1.lst:3110] N_GEN 3036 КОМАНДА 00 26  0000  ПО    SW5
// [FROM-LST boek1.lst:3111] N_GEN 3037 КОМАНДА 00 015 0000  ИЛИ   ЗАДЕРЖ
// [N2] L: +МОТТ/SW5=076363 +extra 00000
// [N2] R: +МОТТ/ЗАДЕРЖ=077212 +extra 50000
// [boek1.be:2931] иначе – просто ETX
// [PROVENANCE] lst-reloc TESTED  OBJECT 0267636301157212
    emit_word(W_1109, f);
    // --- WORD 1110 @ 017126 ---
// [FROM-LST boek1.lst:3112] N_GEN 3038 КОМАНДА 17 012 0103  НТЖ   Е48(М17)
// [FROM-LST boek1.lst:3113] N_GEN 3039 КОМАНДА 00 000 0000  ЗП    ЗАДЕРЖ
// [N2] R: +МОТТ/ЗАДЕРЖ=077212 +extra 00000
// [boek1.be:2933] сбросить бит задержки
// [PROVENANCE] lst-reloc TESTED  OBJECT 7412010301007212
    emit_word(W_1110, f);
    // --- WORD 1111 @ 017127 ---
// [FROM-LST boek1.lst:3114] N_GEN 3040 КОМАНДА 00 30  0000  ПБ    SW5
// [N2] L: +МОТТ/SW5=076363 +extra 00000
// [boek1.be:2936] завершить приём (SW5 в МОТТ)
// [boek1.be:2938] сбшобр – КОД 3: СБРОС ШКАЛЫ ОБРЫВОВ И ETX.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0307636302200000
    emit_word(W_1111, f);
    // === SECTION: СБШОБР ===
    // --- WORD 1112 @ 017130 ---
// [FROM-LST boek1.lst:3118] N_GEN 3043 КОМАНДА 00 010 0000  СБШОБР СЧ    ШОБРЫВ
// [FROM-LST boek1.lst:3119] N_GEN 3044 КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
// [N2] L: +МОТТ/ШОБРЫВ=077213 +extra 00000
// [boek1.be:2939] сбросить бит в шкале обрывов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721374150103
    emit_word(W_1112, f);
    // --- WORD 1113 @ 017131 ---
// [FROM-LST boek1.lst:3120] N_GEN 3045 КОМАНДА 17 012 0103  НТЖ   Е48(М17)
// [FROM-LST boek1.lst:3121] N_GEN 3046 КОМАНДА 00 000 0000  ЗП    ШОБРЫВ
// [N2] R: +МОТТ/ШОБРЫВ=077213 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7412010301007213
    emit_word(W_1113, f);
    // --- WORD 1114 @ 017132 ---
// [FROM-LST boek1.lst:3122] N_GEN 3047 КОМАНДА 00 30  0000  ПБ    SW5
// [N2] L: +МОТТ/SW5=076363 +extra 00000
// [boek1.be:2943] обработать как ETX
// [boek1.be:2945] устлат – КОД 15: УСТАНОВКА ЛАТИНСКОГО РЕГИСТРА.
// [boek1.be:2946] ДЛЯ VDT-130 ВЫЗЫВАЕТ СТRLОП (СБРОС ЛИНИИ).
// [PROVENANCE] lst-reloc TESTED  OBJECT 0307636302200000
    emit_word(W_1114, f);
    // === SECTION: УСТЛАТ ===
    // --- WORD 1115 @ 017133 ---
// [FROM-LST boek1.lst:3127] N_GEN 3051 КОМАНДА 00 010 0000  УСТЛАТ СЧ    ШVD130
// [FROM-LST boek1.lst:3128] N_GEN 3052 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШVD130=077211 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721174110103
    emit_word(W_1115, f);
    // --- WORD 1116 @ 017134 ---
// [FROM-LST boek1.lst:3129] N_GEN 3053 КОМАНДА 00 27  0000  ПЕ    СТRLОП
// [FROM-LST boek1.lst:3130] N_GEN 3054 КОМАНДА 00 010 0000  СЧ    ШЛАТР
// [N2] L: +МОТТ/СТRLОП=076365 +extra 00000
// [N2] R: +МОТТ/ШЛАТР=077216 +extra 00000
// [boek1.be:2949] VDT-130 → сброс линии
// [PROVENANCE] lst-reloc TESTED  OBJECT 0277636501107216
    emit_word(W_1116, f);
    // --- WORD 1117 @ 017135 ---
// [FROM-LST boek1.lst:3131] N_GEN 3055 КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
// [FROM-LST boek1.lst:3132] N_GEN 3056 КОМАНДА 00 000 0000  ЗП    ШЛАТР
// [N2] R: +МОТТ/ШЛАТР=077216 +extra 00000
// [boek1.be:2950] для не-VDT: отметить в ШЛАТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 7415010301007216
    emit_word(W_1117, f);
    // --- WORD 1118 @ 017136 ---
// [FROM-LST boek1.lst:3133] N_GEN 3057 КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
// [FROM-LST boek1.lst:3136] N_GEN 3058 КОМАНДА 00 015 0115  ИЛИ   Е38
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [boek1.be:2953] установить бит ЕЛАТР в ТСЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410236500150115
    emit_word(W_1118, f);
    // === SECTION: ВМОТТ1 ===
    // --- WORD 1119 @ 017137 ---
// [FROM-LST boek1.lst:3137] N_GEN 3059 КОМАНДА 17 000 0000 ВМОТТ1 ЗП ТСЛ(М17)
// [FROM-LST boek1.lst:3138] N_GEN 3060 КОМАНДА 00 30  0000  ПБ    ВЫХОД
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [N2] R: +МОТТ/ВЫХОД=076352 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400236503076352
    emit_word(W_1119, f);
    // === SECTION: УЗАДРЖ ===
    // --- WORD 1120 @ 017140 ---
// [FROM-LST boek1.lst:3143] N_GEN 3065 КОМАНДА 00 010 0000  УЗАДРЖ СЧ    ШVD130
// [FROM-LST boek1.lst:3144] N_GEN 3066 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШVD130=077211 +extra 00000
// [boek1.be:2958] узадрж – КОД 27: УПРАВЛЕНИЕ ЗАДЕРЖКОЙ (задерж).
// [boek1.be:2959] ДЛЯ VDT-130 – СТRLОП, ДЛЯ ОСТАЛЬНЫХ – ВКЛ/ВЫКЛ
// [boek1.be:2960] ЭМУЛЯЦИИ ЗАДЕРЖКИ.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721174110103
    emit_word(W_1120, f);
    // === SECTION: ОБЛК71 ===
    // --- WORD 1121 @ 017141 ---
// [FROM-LST boek1.lst:3145] N_GEN 3067 КОМАНДА 00 26  0000  ОБЛК71 ПО    СТRLОП
// [FROM-LST boek1.lst:3146] N_GEN 3068 КОМАНДА 00 015 0000  ИЛИ   ЗАДЕРЖ
// [N2] L: +МОТТ/СТRLОП=076365 +extra 00000
// [N2] R: +МОТТ/ЗАДЕРЖ=077212 +extra 50000
// [boek1.be:2963] S-терм. ДКС → сброс линии
// [PROVENANCE] lst-reloc TESTED  OBJECT 0267636501157212
    emit_word(W_1121, f);
    // --- WORD 1122 @ 017142 ---
// [FROM-LST boek1.lst:3147] N_GEN 3069 КОМАНДА 00 000 0000  ЗП    ЗАДЕРЖ
// [FROM-LST boek1.lst:3148] N_GEN 3070 КОМАНДА 00 30  0000  ПБ    ВЫХОД
// [N2] L: +МОТТ/ЗАДЕРЖ=077212 +extra 00000
// [N2] R: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:2964] иначе инвертировать бит задерж
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100721203076352
    emit_word(W_1122, f);
    // === SECTION: УСТРУС ===
    // --- WORD 1123 @ 017143 ---
// [FROM-LST boek1.lst:3152] N_GEN 3074 КОМАНДА 00 010 0000  УСТРУС СЧ    ШЛАТР
// [FROM-LST boek1.lst:3153] N_GEN 3075 КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
// [N2] L: +МОТТ/ШЛАТР=077216 +extra 00000
// [boek1.be:2968] уструс – КОД 14: СБРОС ЛАТИНСКОГО РЕГИСТРА
// [boek1.be:2969] (УСТАНОВКА РУССКОГО). СНЯТЬ БИТ ЕЛАТР В ТСЛ.
// [boek1.be:2970] сбросить бит в ШЛАТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721674150103
    emit_word(W_1123, f);
    // --- WORD 1124 @ 017144 ---
// [FROM-LST boek1.lst:3154] N_GEN 3076 КОМАНДА 17 012 0103  НТЖ   Е48(М17)
// [FROM-LST boek1.lst:3155] N_GEN 3077 КОМАНДА 00 000 0000  ЗП    ШЛАТР
// [N2] R: +МОТТ/ШЛАТР=077216 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7412010301007216
    emit_word(W_1124, f);
    // --- WORD 1125 @ 017145 ---
// [FROM-LST boek1.lst:3156] N_GEN 3078 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST boek1.lst:3157] N_GEN 3079 КОМАНДА 00 012 0115  НТЖ   Е38
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [boek1.be:2974] инвертировать маску E38
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016300120115
    emit_word(W_1125, f);
    // --- WORD 1126 @ 017146 ---
// [FROM-LST boek1.lst:3158] N_GEN 3080 КОМАНДА 17 011 0000  И     ТСЛ(М17)
// [FROM-LST boek1.lst:3159] N_GEN 3081 КОМАНДА 00 30 17137  ПБ    ВМОТТ1
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 10000
// [boek1.be:2976] сбросить бит ЕЛАТР в ТСЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7411236503017137
    emit_word(W_1126, f);
    // === SECTION: ТЕСТР1 ===
    // --- WORD 1127 @ 017147 ---
// [FROM-LST boek1.lst:3169] N_GEN 3091 КОМАНДА 00 012 0000  ТЕСТР1 НТЖ   П16
// [FROM-LST boek1.lst:3170] N_GEN 3092 КОМАНДА 00 27  0000  ПЕ    ЗПСИМВ
// [N2] L: +КАЧКА/П16=072027 +extra 20000
// [N2] R: +МОТТ/ЗПСИМВ=076311 +extra 00000
// [boek1.be:2980] тестр1 – ТОЧКА ВХОДА ИЗ МОТТ (ТЕСТР) ПРИ
// [boek1.be:2981] ТЕСТОВОМ РЕЖИМЕ. М13 – АДРЕС БУФЕРА R, М17 –
// [boek1.be:2982] НОМЕР ТЕРМ., М15 – КОД СИМВОЛА (7 БИТ).
// [boek1.be:2983] ЕСЛИ СИМВОЛ = П16 И ТЕРМИНАЛ НЕСТАНДАРТНЫЙ –
// [boek1.be:2984] ЗАВЕРШАЕТ ПРИЁМ (ETX1). ИНАЧЕ ЗАПИСЫВАЕТ
// [boek1.be:2985] СИМВОЛ В БУФЕР (ЗПСИМВ).
// [boek1.be:2987] сравнить с кодом П16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0112202702776311
    emit_word(W_1127, f);
    // --- WORD 1128 @ 017150 ---
// [FROM-LST boek1.lst:3171] N_GEN 3093 КОМАНДА 00 010 0000  СЧ    ШНР
// [FROM-LST boek1.lst:3172] N_GEN 3094 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШНР=077207 +extra 00000
// [boek1.be:2988] не П16 → записать символ
// [boek1.be:2989] проверить шкалу нестанд. терм.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110720774110103
    emit_word(W_1128, f);
    // --- WORD 1129 @ 017151 ---
// [FROM-LST boek1.lst:3173] N_GEN 3095 КОМАНДА 00 27  0000  ПЕ    ЕТХ1
// [FROM-LST boek1.lst:3174] N_GEN 3096 КОМАНДА 00 30  0000  ПБ    ЗПСИМВ
// [N2] L: NO OWNER for ЕТХ1
// [N2] R: +МОТТ/ЗПСИМВ=076311 +extra 00000
// [boek1.be:2991] нестанд. → конец приёма
// [PROVENANCE] lst-reloc TESTED  OBJECT 0277644303076311
    emit_word(W_1129, f);
    // === SECTION: НЕSТРМ ===
    // --- WORD 1130 @ 017152 ---
// [FROM-LST boek1.lst:3183] N_GEN 3105 КОМАНДА 00 010 0000  НЕSТРМ СЧ    ШНР
// [FROM-LST boek1.lst:3184] N_GEN 3106 КОМАНДА 00 015 0000  ИЛИ   ШКЭТ
// [N2] L: +МОТТ/ШНР=077207 +extra 00000
// [N2] R: +МОТТ/ШКЭТ=077334 +extra 50000
// [boek1.be:2992] стандартный → записать
// [boek1.be:2995] неSтрм – ВХОД ИЗ ТЕРМ (ОЧСИМВ) ПРИ ВЫДАЧЕ НА
// [boek1.be:2996] НЕСТАНДАРТНЫЙ ТЕРМИНАЛ. М2 – НОМЕР ТЕРМИНАЛА,
// [boek1.be:2997] М1 – АДРЕС РЕКОРДА, М7 – БАЗА ТЕРМ (Э71ТК ИЛИ
// [boek1.be:2998] БОНБОТ). УСТАНАВЛИВАЕТ ПРИЗНАК В 46(М7) И
// [boek1.be:2999] ПРОДОЛЖАЕТ ВЫДАЧУ ЧЕРЕЗ ОЧСИМВ.
// [boek1.be:3001] шкала нестанд. разъемов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110720701157334
    emit_word(W_1130, f);
    // --- WORD 1131 @ 017153 ---
// [FROM-LST boek1.lst:3185] N_GEN 3107 КОМАНДА 02 011 0103  И     Е48(М2)
// [FROM-LST boek1.lst:3186] N_GEN 3108 КОМАНДА 00 26 17155  ПО    НЕНТРМ
// [boek1.be:3002] H-терминал
// [boek1.be:3003] проверить бит терминала
// [PROVENANCE] lst-code PROVED  OBJECT 1011010302617155
    emit_word(W_1131, f);
    // --- WORD 1132 @ 017154 ---
// [FROM-LST boek1.lst:3187] N_GEN 3109 КОМАНДА 00 010 0162  СЧ    Е1
// [boek1.be:3004] если нет → обычный вывод
// [boek1.be:3005] признак «1» (нестанд.)
// [PROVENANCE] lst-code PROVED  OBJECT 0010016202200000
    emit_word(W_1132, f);
    // === SECTION: НЕНТРМ ===
    // --- WORD 1133 @ 017155 ---
// [FROM-LST boek1.lst:3189] N_GEN 3110 КОМАНДА 07 000 0056  НЕНТРМ ЗП    46(М7)
// [FROM-LST boek1.lst:3190] N_GEN 3111 КОМАНДА 00 010 0000  СЧ    ШРИН
// [N2] R: +МОТТ/ШРИН=077210 +extra 00000
// [boek1.be:3006] сохранить в 46(М7) для ТЕРМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 3400005601107210
    emit_word(W_1133, f);
    // --- WORD 1134 @ 017156 ---
// [FROM-LST boek1.lst:3191] N_GEN 3112 КОМАНДА 02 011 0103  И     Е48(М2)
// [FROM-LST boek1.lst:3192] N_GEN 3113 КОМАНДА 00 26  0000  ПО    ОЧСИМВ
// [N2] R: +ТЕРМ/ОЧСИМВ=007326 +extra 00000
// [boek1.be:3007] проверить РИН
// [PROVENANCE] lst-reloc TESTED  OBJECT 1011010302607326
    emit_word(W_1134, f);
    // --- WORD 1135 @ 017157 ---
// [FROM-LST boek1.lst:3193] N_GEN 3114 КОМАНДА 00 010 0000  СЧ    ШКАС
// [FROM-LST boek1.lst:3194] N_GEN 3115 КОМАНДА 02 011 0103  И     Е48(М2)
// [N2] L: +МОТТ/ШКАС=077023 +extra 00000
// [boek1.be:3009] если не РИН → продолжить вывод
// [boek1.be:3010] проверить АС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110702310110103
    emit_word(W_1135, f);
    // --- WORD 1136 @ 017160 ---
// [FROM-LST boek1.lst:3195] N_GEN 3116 КОМАНДА 00 27  0000  ПЕ    ОЧСИМВ
// [FROM-LST boek1.lst:3196] N_GEN 3117 КОМАНДА 00 010 0161  СЧ    Е2
// [N2] L: +ТЕРМ/ОЧСИМВ=007326 +extra 00000
// [boek1.be:3012] если АС → продолжить вывод
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270732600100161
    emit_word(W_1136, f);
    // --- WORD 1137 @ 017161 ---
// [FROM-LST boek1.lst:3197] N_GEN 3118 КОМАНДА 07 000 0056  ЗП    46(М7)
// [FROM-LST boek1.lst:3198] N_GEN 3119 КОМАНДА 00 010 0147  СЧ    Е12
// [boek1.be:3013] иначе признак «2»
// [PROVENANCE] lst-code PROVED  OBJECT 3400005600100147
    emit_word(W_1137, f);
    // --- WORD 1138 @ 017162 ---
// [FROM-LST boek1.lst:3201] N_GEN 3120 КОМАНДА 01 000 0000  ЗП    (М1)
// [FROM-LST boek1.lst:3202] N_GEN 3121 КОМАНДА 00 30  0000  ПБ    ОЧСИМВ
// [N2] R: +ТЕРМ/ОЧСИМВ=007326 +extra 00000
// [boek1.be:3015] записать E12 в начало рекорда
// [PROVENANCE] lst-reloc TESTED  OBJECT 0400000003007326
    emit_word(W_1138, f);
    // === SECTION: VТОN1 ===
    // --- WORD 1139 @ 017163 ---
// [FROM-LST boek1.lst:3214] N_GEN 3133 КОМАНДА 07 000 0052  VТОN1  ЗП    42(М7)
// [FROM-LST boek1.lst:3215] N_GEN 3134 КОМАНДА 07 000 0055  ЗП    45(М7)
// [boek1.be:3017] продолжить вывод
// [boek1.be:3020] vton1 – ВХОД ИЗ ТЕРМ (УППСЛУ) ПРИ ВЫДАЧЕ
// [boek1.be:3021] СИМВОЛА НА НЕСТАНДАРТНЫЙ ТЕРМИНАЛ.
// [boek1.be:3022] М2 – НОМЕР ТЕРМИНАЛА, 42(М7) – КОД СИМВОЛА,
// [boek1.be:3023] 45(М7) – ДОПОЛНИТЕЛЬНОЕ ХРАНЕНИЕ.
// [boek1.be:3024] ОСУЩЕСТВЛЯЕТ ПЕРЕКОДИРОВКУ ИЗ УПП В КОД
// [boek1.be:3025] ТЕРМИНАЛА, УПРАВЛЕНИЕ РЕГИСТРАМИ (РУС/ЛАТ)
// [boek1.be:3026] И ЭМУЛЯЦИЮ ЗАДЕРЖКИ МОТОРА (шкмот5, задерж).
// [boek1.be:3027] ДЛЯ VDT-130 БОЛЬШИНСТВО ФУНКЦИЙ ПРОПУСКАЕТСЯ.
// [boek1.be:3029] сохранить символ УПП
// [PROVENANCE] lst-code PROVED  OBJECT 3400005234000055
    emit_word(W_1139, f);
    // --- WORD 1140 @ 017164 ---
// [FROM-LST boek1.lst:3216] N_GEN 3135 КОМАНДА 00 040 0014  УИ    М14
// [FROM-LST boek1.lst:3217] N_GEN 3136 КОМАНДА 00 010 0000  СЧ    ШНР
// [N2] R: +МОТТ/ШНР=077207 +extra 00000
// [boek1.be:3030] и в 45(М7)
// [boek1.be:3031] М14 := код символа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001401107207
    emit_word(W_1140, f);
    // --- WORD 1141 @ 017165 ---
// [FROM-LST boek1.lst:3218] N_GEN 3137 КОМАНДА 02 011 0103  И     Е48(М2)
// [FROM-LST boek1.lst:3219] N_GEN 3138 КОМАНДА 00 26  0000  ПО    СЧ42
// [N2] R: +ТЕРМ/СЧ42=007455 +extra 00000
// [boek1.be:3032] нестанд. терминал?
// [PROVENANCE] lst-reloc TESTED  OBJECT 1011010302607455
    emit_word(W_1141, f);
    // --- WORD 1142 @ 017166 ---
// [FROM-LST boek1.lst:3220] N_GEN 3139 КОМАНДА 07 010 0052  СЧ    42(М7)
// [FROM-LST boek1.lst:3221] N_GEN 3140 КОМАНДА 00 011 0000  И     П177
// [N2] R: +ДИСП70/П177=000545 +extra 10000
// [boek1.be:3034] нет → сразу к СЧ42 (выдача)
// [boek1.be:3035] для нестанд.: загрузить код
// [PROVENANCE] lst-reloc TESTED  OBJECT 3410005200110545
    emit_word(W_1142, f);
    // --- WORD 1143 @ 017167 ---
// [FROM-LST boek1.lst:3222] N_GEN 3141 КОМАНДА 00 040 0014  УИ    М14
// [FROM-LST boek1.lst:3223] N_GEN 3142 КОМАНДА 14 25 77770  СЛИА  -8(М14)
// [boek1.be:3036] выделить 7 бит
// [PROVENANCE] lst-code PROVED  OBJECT 0040001462577770
    emit_word(W_1143, f);
    // --- WORD 1144 @ 017170 ---
// [FROM-LST boek1.lst:3224] N_GEN 3143 КОМАНДА 06 24 00050  УИА   40(М6)
// [FROM-LST boek1.lst:3225] N_GEN 3144 КОМАНДА 14 34 17223  ПИО   ПЕРЕК1(М14)
// [boek1.be:3038] определение диапазона кодов
// [boek1.be:3039] сдвиг 40 (0..7)
// [PROVENANCE] lst-code PROVED  OBJECT 3240005063417223
    emit_word(W_1144, f);
    // --- WORD 1145 @ 017171 ---
// [FROM-LST boek1.lst:3226] N_GEN 3145 КОМАНДА 14 25 77774  СЛИА  -4(М14)
// [FROM-LST boek1.lst:3227] N_GEN 3146 КОМАНДА 06 24 00040  УИА   32(М6)
// [boek1.be:3041] сдвиг 32 (8..11)
// [PROVENANCE] lst-code PROVED  OBJECT 6257777432400040
    emit_word(W_1145, f);
    // --- WORD 1146 @ 017172 ---
// [FROM-LST boek1.lst:3228] N_GEN 3147 КОМАНДА 14 34 17223  ПИО   ПЕРЕК1(М14)
// [FROM-LST boek1.lst:3229] N_GEN 3148 КОМАНДА 14 25 77764  СЛИА  -12(М14)
// [PROVENANCE] lst-code PROVED  OBJECT 6341722362577764
    emit_word(W_1146, f);
    // --- WORD 1147 @ 017173 ---
// [FROM-LST boek1.lst:3230] N_GEN 3149 КОМАНДА 06 24 00030  УИА   24(М6)
// [FROM-LST boek1.lst:3231] N_GEN 3150 КОМАНДА 14 34 17223  ПИО   ПЕРЕК1(М14)
// [boek1.be:3044] сдвиг 24 (12..23)
// [PROVENANCE] lst-code PROVED  OBJECT 3240003063417223
    emit_word(W_1147, f);
    // --- WORD 1148 @ 017174 ---
// [FROM-LST boek1.lst:3232] N_GEN 3151 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// [FROM-LST boek1.lst:3233] N_GEN 3152 КОМАНДА 06 24 00020  УИА   16(М6)
// [boek1.be:3047] сдвиг 16 (24..25)
// [PROVENANCE] lst-code PROVED  OBJECT 6257777732400020
    emit_word(W_1148, f);
    // --- WORD 1149 @ 017175 ---
// [FROM-LST boek1.lst:3234] N_GEN 3153 КОМАНДА 14 34 17223  ПИО   ПЕРЕК1(М14)
// [FROM-LST boek1.lst:3235] N_GEN 3154 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// [PROVENANCE] lst-code PROVED  OBJECT 6341722362577777
    emit_word(W_1149, f);
    // --- WORD 1150 @ 017176 ---
// [FROM-LST boek1.lst:3236] N_GEN 3155 КОМАНДА 06 24 00010  УИА   8(М6)
// [FROM-LST boek1.lst:3237] N_GEN 3156 КОМАНДА 14 34 17223  ПИО   ПЕРЕК1(М14)
// [boek1.be:3050] сдвиг 8 (26..27)
// [PROVENANCE] lst-code PROVED  OBJECT 3240001063417223
    emit_word(W_1150, f);
    // --- WORD 1151 @ 017177 ---
// [FROM-LST boek1.lst:3238] N_GEN 3157 КОМАНДА 14 25 77773  СЛИА  -5(М14)
// [FROM-LST boek1.lst:3239] N_GEN 3158 КОМАНДА 06 24 00000  УИА   0(М6)
// [boek1.be:3053] сдвиг 0 (28..31)
// [PROVENANCE] lst-code PROVED  OBJECT 6257777332400000
    emit_word(W_1151, f);
    // --- WORD 1152 @ 017200 ---
// [FROM-LST boek1.lst:3240] N_GEN 3159 КОМАНДА 14 34 17223  ПИО   ПЕРЕК1(М14)
// [FROM-LST boek1.lst:3242] N_GEN 3161 КОМАНДА 07 010 0052  СЧ    42(М7)
// [PROVENANCE] lst-code PROVED  OBJECT 6341722334100052
    emit_word(W_1152, f);
    // --- WORD 1153 @ 017201 ---
// [FROM-LST boek1.lst:3243] N_GEN 3162 КОМАНДА 00 26 0000 ПО СЧ42 ПРОП."NUL" ,
// NUL ИГНОРИРОВАТЬ
// [FROM-LST boek1.lst:3244] N_GEN 3163 КОМАНДА 00 012 0000 НТЖ П12 ПРОПУСТ."LF"
// , LF ИГНОРИРОВАТЬ
// [N2] L: +ТЕРМ/СЧ42=007455 +extra 00000
// [N2] R: +ДИСП70/П12=000547 +extra 20000
// [boek1.be:3057] стандартные терминалы:
// [boek1.be:3058] NUL – игнорировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260745500120547
    emit_word(W_1153, f);
    // --- WORD 1154 @ 017202 ---
// [FROM-LST boek1.lst:3245] N_GEN 3164 КОМАНДА 00 26  0000  ПО    СЧ42
// [FROM-LST boek1.lst:3246] N_GEN 3165 КОМАНДА 00 012 0000 НТЖ ПЕОТ
// ПРОПУСТ.СИМ."СR" , СR ИГНОРИРОВАТЬ
// [N2] L: +ТЕРМ/СЧ42=007455 +extra 00000
// [N2] R: +МОТТ/ПЕОТ=076742 +extra 20000
// [boek1.be:3059] LF – игнорировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260745501126742
    emit_word(W_1154, f);
    // --- WORD 1155 @ 017203 ---
// [FROM-LST boek1.lst:3247] N_GEN 3166 КОМАНДА 00 26  0000  ПО    СЧ42
// [FROM-LST boek1.lst:3248] N_GEN 3167 КОМАНДА 00 010 0000  СЧ    ШVD130
// [N2] L: +ТЕРМ/СЧ42=007455 +extra 00000
// [N2] R: +МОТТ/ШVD130=077211 +extra 00000
// [boek1.be:3061] CR – игнорировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260745501107211
    emit_word(W_1155, f);
    // --- WORD 1156 @ 017204 ---
// [FROM-LST boek1.lst:3249] N_GEN 3168 КОМАНДА 02 011 0103  И     Е48(М2)
// [FROM-LST boek1.lst:3250] N_GEN 3169 КОМАНДА 00 27  0000  ПЕ    СЧ42
// [N2] R: +ТЕРМ/СЧ42=007455 +extra 00000
// [boek1.be:3063] если VDT-130
// [PROVENANCE] lst-reloc TESTED  OBJECT 1011010302707455
    emit_word(W_1156, f);
    // --- WORD 1157 @ 017205 ---
// [FROM-LST boek1.lst:3253] N_GEN 3172 КОМАНДА 07 010 0052  СЧ    42(М7)
// [FROM-LST boek1.lst:3254] N_GEN 3173 КОМАНДА 00 011 0000  И     П140
// [N2] R: +ДИСП70/П140=000544 +extra 10000
// [boek1.be:3065] сразу выдавать символ
// [boek1.be:3067] ------ БЛОК ПЕРЕКЛЮЧЕНИЯ РЕГИСТРОВ (НЕ-VDT) ------
// [boek1.be:3068] символ для не-VDT
// [PROVENANCE] lst-reloc TESTED  OBJECT 3410005200110544
    emit_word(W_1157, f);
    // --- WORD 1158 @ 017206 ---
// [FROM-LST boek1.lst:3255] N_GEN 3174 КОМАНДА 00 012 0000  НТЖ   П140
// [FROM-LST boek1.lst:3256] N_GEN 3175 КОМАНДА 00 26 17216  ПО    РУС
// [N2] L: +ДИСП70/П140=000544 +extra 20000
// [boek1.be:3069] проверить бит «регистр»
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012054402617216
    emit_word(W_1158, f);
    // --- WORD 1159 @ 017207 ---
// [FROM-LST boek1.lst:3258] N_GEN 3177 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [FROM-LST boek1.lst:3259] N_GEN 3178 КОМАНДА 00 011 0000  И     ЕЛАТР
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [N2] R: +МОТТ/ЕЛАТР=000115 +extra 10000
// [boek1.be:3071] если 0 → переключение на РУС
// [boek1.be:3072] ПЕРЕКЛЮЧЕНИЕ НА ЛАТ.РЕГ.
// [boek1.be:3073] проверить текущий регистр
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010236500110115
    emit_word(W_1159, f);
    // --- WORD 1160 @ 017210 ---
// [FROM-LST boek1.lst:3260] N_GEN 3179 КОМАНДА 00 27 17237 ПЕ СЛВНР1 РЕГ.УЖЕ
// БЫЛ ЛАТИНСКИМ
// [FROM-LST boek1.lst:3261] N_GEN 3180 КОМАНДА 14 24  0000  УИА   П17(М14)
// [N2] R: +ДИСП70/П17=000436 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271723762400436
    emit_word(W_1160, f);
    // --- WORD 1161 @ 017211 ---
// [FROM-LST boek1.lst:3262] N_GEN 3181 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [FROM-LST boek1.lst:3263] N_GEN 3182 КОМАНДА 00 015 0000  ИЛИ   ЕЛАТР
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [N2] R: +МОТТ/ЕЛАТР=000115 +extra 50000
// [boek1.be:3076] код переключения на латиницу
// [boek1.be:3077] установить бит ЕЛАТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010236500150115
    emit_word(W_1161, f);
    // === SECTION: ЛАТ ===
    // --- WORD 1162 @ 017212 ---
// [FROM-LST boek1.lst:3266] N_GEN 3183 КОМАНДА 00 24 02003  ЛАТ    УИА   1027
// [FROM-LST boek1.lst:3267] N_GEN 3184 КОМАНДА 02 000 0000  ЗП    ТСЛ(М2)
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200310002365
    emit_word(W_1162, f);
    // --- WORD 1163 @ 017213 ---
// [FROM-LST boek1.lst:3268] N_GEN 3185 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:3269] N_GEN 3186 КОМАНДА 17 24 17237  УИА   СЛВНР1(М17)
// [PROVENANCE] lst-code PROVED  OBJECT 0240000376417237
    emit_word(W_1163, f);
    // --- WORD 1164 @ 017214 ---
// [FROM-LST boek1.lst:3270] N_GEN 3187 КОМАНДА 00 22 17221  МОДА  НАДОLF
// [FROM-LST boek1.lst:3271] N_GEN 3188 КОМАНДА 05 34 00000  ПИО   (М5)
// [boek1.be:3082] адрес возврата после выдачи кода
// [PROVENANCE] lst-code PROVED  OBJECT 0221722127400000
    emit_word(W_1164, f);
    // === SECTION: ЛАТ1 ===
    // --- WORD 1165 @ 017215 ---
// [FROM-LST boek1.lst:3272] N_GEN 3189 КОМАНДА 14 010 0000  ЛАТ1   СЧ    (М14)
// [FROM-LST boek1.lst:3273] N_GEN 3190 КОМАНДА 00 30  0000  ПБ    ПРНОЛЬ
// [N2] R: +ТЕРМ/ПРНОЛЬ=007456 +extra 00000
// [boek1.be:3084] если нужен LF → НАДОLF
// [boek1.be:3085] выдать код регистра
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010000003007456
    emit_word(W_1165, f);
    // === SECTION: РУС ===
    // --- WORD 1166 @ 017216 ---
// [FROM-LST boek1.lst:3275] N_GEN 3192 КОМАНДА 14 24 0000 РУС УИА SО(М14)
// [FROM-LST boek1.lst:3276] N_GEN 3193 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [N2] L: NO OWNER for SО
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [boek1.be:3087] ПЕРЕКЛЮЧЕНИЕ НА РУС.РЕГ.
// [boek1.be:3088] код переключения на русский
// [PROVENANCE] lst-reloc TESTED  OBJECT 6247711510102365
    emit_word(W_1166, f);
    // --- WORD 1167 @ 017217 ---
// [FROM-LST boek1.lst:3277] N_GEN 3194 КОМАНДА 00 011 0000  И     ЕЛАТР
// [FROM-LST boek1.lst:3278] N_GEN 3195 КОМАНДА 00 26 17237 ПО СЛВНР1 РЕГ.УЖЕ
// БЫЛ РУССКИМ
// [N2] L: +МОТТ/ЕЛАТР=000115 +extra 10000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011011502617237
    emit_word(W_1167, f);
    // --- WORD 1168 @ 017220 ---
// [FROM-LST boek1.lst:3279] N_GEN 3196 КОМАНДА 02 012 0000  НТЖ   ТСЛ(М2)
// [FROM-LST boek1.lst:3280] N_GEN 3197 КОМАНДА 00 30 17212  ПБ    ЛАТ
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 20000
// [boek1.be:3092] сбросить бит ЕЛАТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 1012236503017212
    emit_word(W_1168, f);
    // === SECTION: НАДОLF ===
    // --- WORD 1169 @ 017221 ---
// [FROM-LST boek1.lst:3281] N_GEN 3198 КОМАНДА 17 24 17240 НАДОLF УИА
// СЛВНР2(М17)
// [FROM-LST boek1.lst:3282] N_GEN 3199 КОМАНДА 05 25 00001  СЛИА  1(М5)
// [PROVENANCE] lst-code PROVED  OBJECT 7641724026500001
    emit_word(W_1169, f);
    // --- WORD 1170 @ 017222 ---
// [FROM-LST boek1.lst:3283] N_GEN 3200 КОМАНДА 00 30 17215  ПБ    ЛАТ1
// [boek1.be:3098] ------ ЭМУЛЯЦИЯ МОТОРА ДЛЯ НЕ-VDT ---------------
// [PROVENANCE] lst-code PROVED  OBJECT 0301721502200000
    emit_word(W_1170, f);
    // === SECTION: ПЕРЕК1 ===
    // --- WORD 1171 @ 017223 ---
// [FROM-LST boek1.lst:3287] N_GEN 3203 КОМАНДА 00 010 0000  ПЕРЕК1 СЧ    ШVD130
// [FROM-LST boek1.lst:3288] N_GEN 3204 КОМАНДА 02 011 0103  И     Е48(М2)
// [N2] L: +МОТТ/ШVD130=077211 +extra 00000
// [boek1.be:3099] проверить VDT-130
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721110110103
    emit_word(W_1171, f);
    // --- WORD 1172 @ 017224 ---
// [FROM-LST boek1.lst:3289] N_GEN 3205 КОМАНДА 00 26 17231 ПО ПЕРЕКЛ !НЕ
// ВИДЕОТОН
// [FROM-LST boek1.lst:3290] N_GEN 3206 КОМАНДА 00 042 0006  СЧИ   М6
// [boek1.be:3101] для не-VDT
// [PROVENANCE] lst-code PROVED  OBJECT 0261723100420006
    emit_word(W_1172, f);
    // --- WORD 1173 @ 017225 ---
// [FROM-LST boek1.lst:3291] N_GEN 3207 КОМАНДА 00 000 0000  ЗП    ШКМОТ5
// [FROM-LST boek1.lst:3292] N_GEN 3208 КОМАНДА 17 24 00033  УИА   27(М17)
// [N2] L: +МОТТ/ШКМОТ5=077217 +extra 00000
// [boek1.be:3102] сохранить сдвиг в шкмот5
// [boek1.be:3103] (эмуляция выбега мотора)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100721776400033
    emit_word(W_1173, f);
    // --- WORD 1174 @ 017226 ---
// [FROM-LST boek1.lst:3293] N_GEN 3209 КОМАНДА 00 042 0017  СЧИ   М17
// [FROM-LST boek1.lst:3294] N_GEN 3210 КОМАНДА 17 24 17230  УИА   СЧМОТТ(М17)
// [boek1.be:3104] пауза 27 единиц
// [PROVENANCE] lst-code PROVED  OBJECT 0042001776417230
    emit_word(W_1174, f);
    // --- WORD 1175 @ 017227 ---
// [FROM-LST boek1.lst:3295] N_GEN 3211 КОМАНДА 00 30  0000  ПБ    ПРНОЛЬ
// [N2] L: +ТЕРМ/ПРНОЛЬ=007456 +extra 00000
// [boek1.be:3106] после паузы – счмотт
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300745602200000
    emit_word(W_1175, f);
    // === SECTION: СЧМОТТ ===
    // --- WORD 1176 @ 017230 ---
// [FROM-LST boek1.lst:3297] N_GEN 3212 КОМАНДА 00 010 0000  СЧМОТТ СЧ    ШКМОТ5
// [FROM-LST boek1.lst:3298] N_GEN 3213 КОМАНДА 00 040 0006  УИ    М6
// [N2] L: +МОТТ/ШКМОТ5=077217 +extra 00000
// [boek1.be:3108] восстановить сдвиг
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721700400006
    emit_word(W_1176, f);
    // === SECTION: ПЕРЕКЛ ===
    // --- WORD 1177 @ 017231 ---
// [FROM-LST boek1.lst:3299] N_GEN 3214 КОМАНДА 00 010 0000  ПЕРЕКЛ СЧ    ШVD130
// [FROM-LST boek1.lst:3300] N_GEN 3215 КОМАНДА 02 011 0103  И     Е48(М2)
// [N2] L: +МОТТ/ШVD130=077211 +extra 00000
// [boek1.be:3110] VDT-130: загрузить таблицу кодов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721110110103
    emit_word(W_1177, f);
    // --- WORD 1178 @ 017232 ---
// [FROM-LST boek1.lst:3301] N_GEN 3216 КОМАНДА 14 24 00000  УИА   0(М14)
// [FROM-LST boek1.lst:3302] N_GEN 3217 КОМАНДА 00 26 17234  ПО    ЭЛЕКТР
// [boek1.be:3112] М14 := 0 (обычный терминал)
// [PROVENANCE] lst-code PROVED  OBJECT 6240000002617234
    emit_word(W_1178, f);
    // --- WORD 1179 @ 017233 ---
// [FROM-LST boek1.lst:3303] N_GEN 3218 КОМАНДА 14 24 00001  УИА   1(М14)
// [boek1.be:3114] М14 := 1 (VDT-130)
// [PROVENANCE] lst-code PROVED  OBJECT 6240000102200000
    emit_word(W_1179, f);
    // === SECTION: ЭЛЕКТР ===
    // --- WORD 1180 @ 017234 ---
// [FROM-LST boek1.lst:3305] N_GEN 3219 КОМАНДА 14 010 0000 ЭЛЕКТР СЧ СЛКОД(М14)
// [FROM-LST boek1.lst:3306] N_GEN 3220 КОМАНДА 06 036 0100  СДА   64(М6)
// [N2] L: +МОТТ/СЛКОД=077214 +extra 00000
// [boek1.be:3115] таблица перекодировки СЛКОД
// [PROVENANCE] lst-reloc TESTED  OBJECT 6110721430360100
    emit_word(W_1180, f);
    // --- WORD 1181 @ 017235 ---
// [FROM-LST boek1.lst:3307] N_GEN 3221 КОМАНДА 00 011 0000  И     П377
// [FROM-LST boek1.lst:3308] N_GEN 3222 КОМАНДА 06 24 00000  УИА   0(М6)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [boek1.be:3116] выбрать байт по сдвигу М6
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054632400000
    emit_word(W_1181, f);
    // === SECTION: ВЫДСИМ ===
    // --- WORD 1182 @ 017236 ---
// [FROM-LST boek1.lst:3309] N_GEN 3223 КОМАНДА 17 24 0000 ВЫДСИМ УИА
// ОЧСИМВ(М17)
// [FROM-LST boek1.lst:3310] N_GEN 3224 КОМАНДА 00 30  0000  ПБ    ПРНОЛЬ
// [N2] L: +ТЕРМ/ОЧСИМВ=007326 +extra 00000
// [N2] R: +ТЕРМ/ПРНОЛЬ=007456 +extra 00000
// [boek1.be:3119] возврат в основной цикл выдачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640732603007456
    emit_word(W_1182, f);
    // === SECTION: СЛВНР1 ===
    // --- WORD 1183 @ 017237 ---
// [FROM-LST boek1.lst:3313] N_GEN 3227 КОМАНДА 07 010 0055  СЛВНР1 СЧ    45(М7)
// [FROM-LST boek1.lst:3314] N_GEN 3228 КОМАНДА 00 30 17236  ПБ    ВЫДСИМ
// [boek1.be:3122] ------ ВЫДАЧА СИМВОЛА ПОСЛЕ СМЕНЫ РЕГИСТРА --------
// [boek1.be:3123] загрузить сохранённый символ
// [PROVENANCE] lst-code PROVED  OBJECT 3410005503017236
    emit_word(W_1183, f);
    // === SECTION: СЛВНР2 ===
    // --- WORD 1184 @ 017240 ---
// [FROM-LST boek1.lst:3315] N_GEN 3229 КОМАНДА 05 25 77777  СЛВНР2 СЛИА  -1(М5)
// [FROM-LST boek1.lst:3316] N_GEN 3230 КОМАНДА 00 30 17237  ПБ    СЛВНР1
// [boek1.be:3125] коррекция счётчика строки
// [PROVENANCE] lst-code PROVED  OBJECT 2657777703017237
    emit_word(W_1184, f);
    // --- WORD 1185 @ 017241 ---
// [FROM-LST boek1.lst:3321] N_GEN 3235 КОМАНДА 00 010 0000  СЧ    ШНР
// [FROM-LST boek1.lst:3322] N_GEN 3236 КОМАНДА 02 011 0103  И     Е48(М2)
// [N2] L: +МОТТ/ШНР=077207 +extra 00000
// [boek1.be:3128] ------ ВОССТАНОВЛЕНИЕ РУССКОГО РЕГИСТРА -----------
// [boek1.be:3129] НА ПРИЕМЕ РЕГИСТР ДОЛЖЕН БЫТЬ РУССКИМ.
// [boek1.be:3131] нестанд. терминал?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110720710110103
    emit_word(W_1185, f);
    // --- WORD 1186 @ 017242 ---
// [FROM-LST boek1.lst:3323] N_GEN 3237 КОМАНДА 00 26  0000  ПО    КМ2А
// [FROM-LST boek1.lst:3324] N_GEN 3238 КОМАНДА 17 24  0000  УИА   КМ2А(М17)
// [N2] L: +ТЕРМ/КМ2А=007543 +extra 00000
// [N2] R: +ТЕРМ/КМ2А=007543 +extra 00000
// [boek1.be:3133] если нет → завершить выдачу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260754376407543
    emit_word(W_1186, f);
    // --- WORD 1187 @ 017243 ---
// [FROM-LST boek1.lst:3325] N_GEN 3239 КОМАНДА 00 010 0000  СЧ    ШЛАТР
// [FROM-LST boek1.lst:3326] N_GEN 3240 КОМАНДА 02 011 0103  И     Е48(М2)
// [N2] L: +МОТТ/ШЛАТР=077216 +extra 00000
// [boek1.be:3135] был ли лат. регистр
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110721610110103
    emit_word(W_1187, f);
    // --- WORD 1188 @ 017244 ---
// [FROM-LST boek1.lst:3327] N_GEN 3241 КОМАНДА 14 24  0000  УИА   SО(М14)
// [FROM-LST boek1.lst:3328] N_GEN 3242 КОМАНДА 00 26 17250  ПО    РУСРЕГ
// [N2] L: NO OWNER for SО
// [boek1.be:3137] код переключения на русский
// [PROVENANCE] lst-reloc TESTED  OBJECT 6247711502617250
    emit_word(W_1188, f);
    // --- WORD 1189 @ 017245 ---
// [FROM-LST boek1.lst:3331] N_GEN 3243 КОМАНДА 14 24  0000  УИА   П17(М14)
// [FROM-LST boek1.lst:3332] N_GEN 3244 КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
// [N2] L: +ДИСП70/П17=000436 +extra 00000
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [boek1.be:3139] код переключения на лат.
// [PROVENANCE] lst-reloc TESTED  OBJECT 6240043610102365
    emit_word(W_1189, f);
    // --- WORD 1190 @ 017246 ---
// [FROM-LST boek1.lst:3333] N_GEN 3245 КОМАНДА 00 015 0000  ИЛИ   ЕЛАТР
// [FROM-LST boek1.lst:3334] N_GEN 3246 КОМАНДА 02 000 0000  ЗП    ТСЛ(М2)
// [N2] L: +МОТТ/ЕЛАТР=000115 +extra 50000
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015011510002365
    emit_word(W_1190, f);
    // === SECTION: РЕГГ ===
    // --- WORD 1191 @ 017247 ---
// [FROM-LST boek1.lst:3335] N_GEN 3247 КОМАНДА 14 010 0000  РЕГГ   СЧ    (М14)
// [FROM-LST boek1.lst:3336] N_GEN 3248 КОМАНДА 00 30  0000  ПБ    ПРНОЛЬ
// [N2] R: +ТЕРМ/ПРНОЛЬ=007456 +extra 00000
// [boek1.be:3143] выдать код регистра
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010000003007456
    emit_word(W_1191, f);
    // === SECTION: РУСРЕГ ===
    // --- WORD 1192 @ 017250 ---
// [FROM-LST boek1.lst:3337] N_GEN 3249 КОМАНДА 00 010 0000  РУСРЕГ СЧ    ВСЕЕД
// [FROM-LST boek1.lst:3338] N_GEN 3250 КОМАНДА 00 012 0000  НТЖ   ЕЛАТР
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [N2] R: +МОТТ/ЕЛАТР=000115 +extra 20000
// [boek1.be:3145] сбросить бит ЕЛАТР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016300120115
    emit_word(W_1192, f);
    // --- WORD 1193 @ 017251 ---
// [FROM-LST boek1.lst:3339] N_GEN 3251 КОМАНДА 02 011 0000  И     ТСЛ(М2)
// [FROM-LST boek1.lst:3340] N_GEN 3252 КОМАНДА 02 000 0000  ЗП    ТСЛ(М2)
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 10000
// [N2] R: +ДИСП70/ТСЛ=002365 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 1011236510002365
    emit_word(W_1193, f);
    // --- WORD 1194 @ 017252 ---
// [FROM-LST boek1.lst:3341] N_GEN 3253 КОМАНДА 00 30 17247  ПБ    РЕГГ
// [boek1.be:3152] ОБЛ – ВХОД ИЗ МОТТ (ПРИ НАЧАЛЕ ПРИЁМА).
// [boek1.be:3153] М17 – НОМЕР ТЕРМИНАЛА. УСТАНАВЛИВАЕТ БИТ
// [boek1.be:3154] ЕПРИМ В ТСЛ, ГАСИТ БУДИЛЬНИК (Е45) ДЛЯ
// [boek1.be:3155] ПРЯМЫХ И АС ТЕРМИНАЛОВ. ВОЗВРАЩАЕТ В М16
// [boek1.be:3156] АДРЕС НАЧАЛА РЕКОРДА.
// [PROVENANCE] lst-code PROVED  OBJECT 0301724702200000
    emit_word(W_1194, f);
    // === SECTION: ОБЛ ===
    // --- WORD 1195 @ 017253 ---
// [FROM-LST boek1.lst:3351] N_GEN 3262 КОМАНДА 17 23 0000 ОБЛ МОД ТБЛ(М17)
// [FROM-LST boek1.lst:3352] N_GEN 3263 КОМАНДА 16 24 00000  УИА   (М16)
// [N2] L: +КИТ/ТБЛ=072366 +extra 00000
// [boek1.be:3158] М16 := адрес начала рекорда
// [PROVENANCE] lst-reloc TESTED  OBJECT 7637236672400000
    emit_word(W_1195, f);
    // --- WORD 1196 @ 017254 ---
// [FROM-LST boek1.lst:3353] N_GEN 3264 КОМАНДА 00 010 0000  СЧ    ШСТRLО
// [FROM-LST boek1.lst:3354] N_GEN 3265 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШСТRLО=076770 +extra 00000
// [boek1.be:3160] проверить STRLО
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110677074110103
    emit_word(W_1196, f);
    // --- WORD 1197 @ 017255 ---
// [FROM-LST boek1.lst:3355] N_GEN 3266 КОМАНДА 00 27 17261  ПЕ    ОБЛ1
// [FROM-LST boek1.lst:3356] N_GEN 3267 КОМАНДА 00 010 0000  СЧ    ШКУСТР
// [N2] R: +МОТТ/ШКУСТР=077027 +extra 00000
// [boek1.be:3162] активен → не гасить будильник
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271726101107027
    emit_word(W_1197, f);
    // --- WORD 1198 @ 017256 ---
// [FROM-LST boek1.lst:3357] N_GEN 3268 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// [FROM-LST boek1.lst:3358] N_GEN 3269 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШКАС=077023 +extra 50000
// [boek1.be:3163] прямой терминал?
// [boek1.be:3164] или АС?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115702374110103
    emit_word(W_1198, f);
    // --- WORD 1199 @ 017257 ---
// [FROM-LST boek1.lst:3359] N_GEN 3270 КОМАНДА 00 26 17261  ПО    ОБЛ1
// [FROM-LST boek1.lst:3360] N_GEN 3271 КОМАНДА 00 010 0106  СЧ    Е45
// [boek1.be:3166] нет → не гасить
// [PROVENANCE] lst-code PROVED  OBJECT 0261726100100106
    emit_word(W_1199, f);
    // --- WORD 1200 @ 017260 ---
// [FROM-LST boek1.lst:3361] N_GEN 3272 КОМАНДА 17 000 0000  ЗП    ВППС(М17)
// [N2] L: +КИТ/ВППС=072721 +extra 00000
// [boek1.be:3167] иначе сбросить будильник приёма
// [boek1.be:3168] (Е45 -> ВППС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7500272102200000
    emit_word(W_1200, f);
    // === SECTION: ОБЛ1 ===
    // --- WORD 1201 @ 017261 ---
// [FROM-LST boek1.lst:3363] N_GEN 3273 КОМАНДА 17 010 0000 ОБЛ1 СЧ ТСЛ(М17)
// [FROM-LST boek1.lst:3364] N_GEN 3274 КОМАНДА 00 015 0000  ИЛИ   ЕПРИМ
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [N2] R: +МОТТ/ЕПРИМ=000127 +extra 50000
// [boek1.be:3169] установить бит ЕПРИМ (приём)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410236500150127
    emit_word(W_1201, f);
    // --- WORD 1202 @ 017262 ---
// [FROM-LST boek1.lst:3365] N_GEN 3275 КОМАНДА 17 000 0000  ЗП    ТСЛ(М17)
// [FROM-LST boek1.lst:3366] N_GEN 3276 КОМАНДА 15 30 00000  ПБ    (М15)
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 7400236567000000
    emit_word(W_1202, f);
    // === SECTION: VIDIЛИ ===
    // --- WORD 1203 @ 017263 ---
// [FROM-LST boek1.lst:3379] N_GEN 3289 КОМАНДА 02 010 0000 VIDIЛИ СЧ ТСЛ(М2)
// [FROM-LST boek1.lst:3380] N_GEN 3290 КОМАНДА 00 011 0000  И     ЕОБММ
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [N2] R: +ГЕНС1/ЕОБММ=003002 +extra 10000
// [boek1.be:3172] возврат
// [boek1.be:3174] ** ВЫДЕЛЕНИЕ ПРИНЯТОГО ПО ТЕЛЕГР. КАНАЛАМ СИМВОЛА(1) ***
// [boek1.be:3178] vidiли – процедура "поднять трубку" (off-hook)
// [boek1.be:3179] для консула или ВТ-340. Вызывается из БОНБОТ
// [boek1.be:3180] (СЛУЖВК) и МОТТ (служв).
// [boek1.be:3181] Вход: М2 – номер терминала, М15 – адрес возврата.
// [boek1.be:3182] Если терминал в режиме модема (ЕОБММ), пропускает,
// [boek1.be:3183] иначе выдаёт в УВВ '144' символ П377 и возвращается.
// [boek1.be:3185] загрузить ТСЛ терминала
// [PROVENANCE] lst-reloc TESTED  OBJECT 1010236500113002
    emit_word(W_1203, f);
    // --- WORD 1204 @ 017264 ---
// [FROM-LST boek1.lst:3381] N_GEN 3291 КОМАНДА 00 012 0000  НТЖ   ЕОБММ
// [FROM-LST boek1.lst:3382] N_GEN 3292 КОМАНДА 15 27 00000  ПЕ    (М15)
// [N2] L: +ГЕНС1/ЕОБММ=003002 +extra 20000
// [boek1.be:3186] выделить бит "модем" (ЕОБММ)
// [boek1.be:3187] проверить: если бит = 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012300266700000
    emit_word(W_1204, f);
    // --- WORD 1205 @ 017265 ---
// [FROM-LST boek1.lst:3384] N_GEN 3294 КОМАНДА 00 010 0000  СЧ    П377
// [FROM-LST boek1.lst:3385] N_GEN 3295 КОМАНДА 02 033 0144  УВВ   ’144’(М2)
// [N2] L: +ДИСП70/П377=000546 +extra 00000
// [boek1.be:3188] если не 0 (модем активен) →
// [boek1.be:3189] , вернуться без выдачи
// [boek1.be:3190] иначе загрузить код П377
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010054610330144
    emit_word(W_1205, f);
    // --- WORD 1206 @ 017266 ---
// [FROM-LST boek1.lst:3387] N_GEN 3297 КОМАНДА 15 30 00001  ДАVIDI ПБ    1(М15)
// [boek1.be:3191] выдать в УВВ 144 (команда
// [boek1.be:3192] , "поднять трубку")
// [boek1.be:3193] возврат на М15+1 (пропуск
// [boek1.be:3194] , следующей команды в СЛУЖВК)
// [boek1.be:3196] даvid1 – аналогична vidiли, но для М17 (не М2)
// [boek1.be:3197] и с предварительной блокировкой прерываний.
// [boek1.be:3198] Вызывается из БОНБОТ (ERR) и МОТТ (гашош, отпр).
// [boek1.be:3199] Вход: М17 – номер терминала, М15 – адрес возврата.
// [PROVENANCE] lst-code PROVED  OBJECT 6700000102200000
    emit_word(W_1206, f);
    // === SECTION: ДАVID1 ===
    // --- WORD 1207 @ 017267 ---
// [FROM-LST boek1.lst:3398] N_GEN 3305 КОМАНДА 17 010 0000 ДАVID1 СЧ ТСЛ(М17)
// [FROM-LST boek1.lst:3399] N_GEN 3306 КОМАНДА 00 012 0000  НТЖ   ЕОБММ
// [N2] L: +ДИСП70/ТСЛ=002365 +extra 00000
// [N2] R: +ГЕНС1/ЕОБММ=003002 +extra 20000
// [boek1.be:3201] загрузить ТСЛ терминала
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410236500123002
    emit_word(W_1207, f);
    // --- WORD 1208 @ 017270 ---
// [FROM-LST boek1.lst:3400] N_GEN 3307 КОМАНДА 00 011 0000  И     ЕОБММ
// [FROM-LST boek1.lst:3401] N_GEN 3308 КОМАНДА 15 27 00000  ПЕ    (М15)
// [N2] L: +ГЕНС1/ЕОБММ=003002 +extra 10000
// [boek1.be:3202] инвертировать бит модема
// [boek1.be:3203] выделить (теперь бит = 1 если был 0)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011300266700000
    emit_word(W_1208, f);
    // --- WORD 1209 @ 017271 ---
// [FROM-LST boek1.lst:3402] N_GEN 3309 КОМАНДА 00 010 0000  СЧ    П377
// [FROM-LST boek1.lst:3403] N_GEN 3310 КОМАНДА 00 24 02003  УИА   ’2003’
// [N2] L: +ДИСП70/П377=000546 +extra 00000
// [boek1.be:3204] если модем не активен → возврат
// [boek1.be:3205] иначе загрузить код П377
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010054602402003
    emit_word(W_1209, f);
    // --- WORD 1210 @ 017272 ---
// [FROM-LST boek1.lst:3404] N_GEN 3311 КОМАНДА 17 033 0144  УВВ   ’144’(М17)
// [FROM-LST boek1.lst:3405] N_GEN 3312 КОМАНДА 15 30 00001  ПБ    1(М15)
// [boek1.be:3206] блокировка прерываний
// [boek1.be:3207] выдать в УВВ 144
// [PROVENANCE] lst-code PROVED  OBJECT 7433014467000001
    emit_word(W_1210, f);
    // === SECTION: ПРСN1 ===
    // --- WORD 1211 @ 017273 ---
// [FROM-LST boek1.lst:3416] N_GEN 3323 КОМАНДА 16 010 0004  ПРСN1  СЧ    4(М16)
// [FROM-LST boek1.lst:3417] N_GEN 3324 КОМАНДА 00 013 0105  СЛЦ   Е46
// [boek1.be:3208] возврат на М15+1
// [boek1.be:3210] прсn1 – обработка прерывания приёма от консула
// [boek1.be:3211] или телетайпа (прямого). Вызывается из МОТТ
// [boek1.be:3212] (прсn) при приёме символа.
// [boek1.be:3213] Вход: М16 – адрес рекорда (буфера), М15 – номер
// [boek1.be:3214] линии (консула), 4(М16) – счётчик битов (НОМСИМ).
// [boek1.be:3215] Если счётчик + E46 = 0 → буфер пуст, выдать символ
// [boek1.be:3216] напрямую в консул (УВВ '174').
// [boek1.be:3217] Иначе записать символ в буфер через выд4в (МОТТ).
// [boek1.be:3219] загрузить счётчик битов (НОМСИМ)
// [PROVENANCE] lst-code PROVED  OBJECT 7010000400130105
    emit_word(W_1211, f);
    // --- WORD 1212 @ 017274 ---
// [FROM-LST boek1.lst:3418] N_GEN 3325 КОМАНДА 00 26  0000  ПО    ВЫД4В
// [FROM-LST boek1.lst:3420] N_GEN 3327 КОМАНДА 16 000 0004  ЗП    4(М16)
// [N2] L: +МОТТ/ВЫД4В=076734 +extra 00000
// [boek1.be:3220] добавить E46 (проверка на -E46?)
// [boek1.be:3221] если результат 0 → буфер пуст,
// [boek1.be:3222] , перейти к выд4в (выдача без буфера)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0267673470000004
    emit_word(W_1212, f);
    // --- WORD 1213 @ 017275 ---
// [FROM-LST boek1.lst:3421] N_GEN 3328 КОМАНДА 15 010 0000 СЧ ТСЛ+24(М15) ,
// ЗАГРУЗИТЬ ТСЛ КОНСУЛА (ТСЛ+24)
// [FROM-LST boek1.lst:3422] N_GEN 3329 КОМАНДА 00 011 0127  И     Е28
// [N2] L: +ДИСП70/ТСЛ=002365 +literal 00030 +extra 00000
// [boek1.be:3223] иначе сохранить новый счётчик
// [boek1.be:3224] загрузить ТСЛ консула (ТСЛ+24)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410241500110127
    emit_word(W_1213, f);
    // --- WORD 1214 @ 017276 ---
// [FROM-LST boek1.lst:3423] N_GEN 3330 КОМАНДА 00 26 17376  ПО    ВДСN4
// [FROM-LST boek1.lst:3425] N_GEN 3332 КОМАНДА 15 010 0000 СЧ ГТСЛ+32(М15);
// ИНАЧЕ ЗАГРУЗИТЬ ПРИНЯТЫЙ БАЙТ ИЗ
// [N2] R: +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
// [boek1.be:3225] проверить бит "Приём" (ЕПРИМ)
// [boek1.be:3226] если приём не активен → вдсn4
// [boek1.be:3227] , (продолжить выдачу из буфера)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261737665107073
    emit_word(W_1214, f);
    // --- WORD 1215 @ 017277 ---
// [FROM-LST boek1.lst:3427] N_GEN 3334 КОМАНДА 15 033 0174  УВВ   ’174’(М15)
// [FROM-LST boek1.lst:3429] N_GEN 3336 КОМАНДА 00 30  0000  ПБ    БМВ
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3229] , буфера приёма (ГТСЛ+32)
// [boek1.be:3230] выдать символ обратно в консул
// [boek1.be:3231] , (эхо-выдача)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6433017403003750
    emit_word(W_1215, f);
    // === SECTION: ОТСИМВ ===
    // --- WORD 1216 @ 017300 ---
// [FROM-LST boek1.lst:3438] N_GEN 3345 КОМАНДА 00 010 0000  ОТСИМВ СЧ    ШКВЫД
// [FROM-LST boek1.lst:3439] N_GEN 3346 КОМАНДА 17 011 0103  И     Е48(М17)
// [N2] L: +МОТТ/ШКВЫД=077010 +extra 00000
// [boek1.be:3232] выход в диспетчер (БМВ)
// [boek1.be:3236] ОТСИМВ – ОТМЕНА ПОСЛЕДНЕГО ПРИНЯТОГО СИМВОЛА
// [boek1.be:3237] (BACKSPACE). ВХОД: М17 – НОМЕР ТЕРМИНАЛА,
// [boek1.be:3238] М16 – АДРЕС ТЕКУЩЕГО РЕКОРДА.
// [boek1.be:3239] ВЫЗЫВАЕТСЯ ИЗ МОТТ (SW2, ОТСИМВ).
// [boek1.be:3241] загрузить шкалу активных выдач
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110701074110103
    emit_word(W_1216, f);
    // --- WORD 1217 @ 017301 ---
// [FROM-LST boek1.lst:3440] N_GEN 3347 КОМАНДА 00 27  0000  ПЕ    ВЫХОД
// [FROM-LST boek1.lst:3442] N_GEN 3349 КОМАНДА 15 24 00000 УИА (М15) ОТМ СИМВ ,
// М15 := 0 (ПРИЗНАК "ОТМЕНА ОДНОГО ОД ОГ
// [N2] L: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:3242] проверить бит терминала М17
// [boek1.be:3243] если идёт выдача – отмена невозможна,
// [boek1.be:3244] выход без изменений
// [PROVENANCE] lst-reloc TESTED  OBJECT 0277635266400000
    emit_word(W_1217, f);
    // --- WORD 1218 @ 017302 ---
// [FROM-LST boek1.lst:3444] N_GEN 3351 КОМАНДА 16 010 0000  СЧ    (М16)
// [FROM-LST boek1.lst:3445] N_GEN 3352 КОМАНДА 00 012 0000  НТЖ   Е46Е45
// [N2] R: +ДИСП70/Е46Е45=000542 +extra 20000
// [boek1.be:3245] М15 := 0 (признак "отмена одного
// [boek1.be:3246] символа")
// [boek1.be:3247] прочитать счётчик символов в рекорде
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010000000120542
    emit_word(W_1218, f);
    // === SECTION: ПО О3 ===
    // --- WORD 1219 @ 017303 ---
// [FROM-LST boek1.lst:3446] N_GEN 3353 КОМАНДА 00 26 17307 ПО О3 РЕКОРД ПУСТ ,
// ЕСЛИ СЧ ТЧИК = 0 РЕКОРД ПУСТ (О3)
// [FROM-LST boek1.lst:3447] N_GEN 3354 КОМАНДА 00 011 0000  И     Е48П45
// [N2] R: +МОТТ/Е48П45=077205 +extra 10000
// [boek1.be:3248] сравнить с начальным значением (0)
// [boek1.be:3249] если счётчик = 0 → рекорд пуст (О3)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261730701117205
    emit_word(W_1219, f);
    // --- WORD 1220 @ 017304 ---
// [FROM-LST boek1.lst:3448] N_GEN 3355 КОМАНДА 00 26 17305 ПО О1 НЕТ СИМВ В СЛ
// , ЕСЛИ 0 В ТЕКУЩЕМ СЛОВЕ НЕТ СИМВОЛОВ
// [FROM-LST boek1.lst:3450] N_GEN 3357 КОМАНДА 15 24 0000 УИА КОТ2-КОТ1(М15)
// [N2] R: +МОТТ/КОТ2=076030 -МОТТ/КОТ1=076027 +extra 00000
// [boek1.be:3250] выделить старшие биты счётчика
// [boek1.be:3251] если 0 – в текущем слове нет символов,
// [boek1.be:3252] сдвигать слово не нужно (О1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261730566400001
    emit_word(W_1220, f);
    // === SECTION: О1 ===
    // --- WORD 1221 @ 017305 ---
// [FROM-LST boek1.lst:3452] N_GEN 3359 КОМАНДА 16 010 0000  О1     СЧ    (М16)
// [FROM-LST boek1.lst:3453] N_GEN 3360 КОМАНДА 15 013 0000 СЛЦ КОТ1(М15) ИЗМ СЧ
// , ДОБАВИТЬ КОТ1 ИЛИ КОТ2 (УМЕНЬШИТЬ
// [N2] R: +МОТТ/КОТ1=076027 +extra 30000
// [boek1.be:3253] иначе М15 := смещение для КОТ2 (отмена
// [boek1.be:3254] символа с изменением счётчика)
// [boek1.be:3255] загрузить счётчик
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010000065136027
    emit_word(W_1221, f);
    // --- WORD 1222 @ 017306 ---
// [FROM-LST boek1.lst:3455] N_GEN 3362 КОМАНДА 16 000 0000  ЗП    (М16)
// [FROM-LST boek1.lst:3456] N_GEN 3363 КОМАНДА 00 30 17311  ПБ    О2
// [boek1.be:3256] добавить КОТ1 или КОТ2 (уменьшить
// [boek1.be:3257] счётчик на 1 символ)
// [boek1.be:3258] сохранить новый счётчик
// [PROVENANCE] lst-code PROVED  OBJECT 7000000003017311
    emit_word(W_1222, f);
    // --- WORD 1223 @ 017307 ---
// [FROM-LST boek1.lst:3457] N_GEN 3364 КОМАНДА 16 010 0000 О3 СЧ ВВ(М16)
// [FROM-LST boek1.lst:3461] N_GEN 3366 КОМАНДА 00 26 0000 ПО ВЫХОД НЕТ ОТМЕНИЛИ
// ВЕСЬ БУФ , ЕСЛИ ССЫЛКИ НЕТ ВЕСЬ БУФЕ
// [N2] L: +МОТТ/ВВ=000002 +extra 00000
// [N2] R: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:3259] переход к сдвигу слова
// [boek1.be:3260] рекорд пуст – проверить ссылку на
// [boek1.be:3261] предыдущий рекорд (поле ВВ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010000202676352
    emit_word(W_1223, f);
    // --- WORD 1224 @ 017310 ---
// [FROM-LST boek1.lst:3463] N_GEN 3368 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:3464] N_GEN 3369 КОМАНДА 17 000 0000  ЗП    ТБЛ(М17)
// [N2] R: +КИТ/ТБЛ=072366 +extra 00000
// [boek1.be:3262] если ссылки нет – весь буфер
// [boek1.be:3263] исчерпан, выход
// [boek1.be:3264] иначе М16 := адрес предыдущего рекорда
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001675002366
    emit_word(W_1224, f);
    // === SECTION: О2 ===
    // --- WORD 1225 @ 017311 ---
// [FROM-LST boek1.lst:3466] N_GEN 3371 КОМАНДА 16 23 00000  О2     МОД   (М16)
// [FROM-LST boek1.lst:3467] N_GEN 3372 КОМАНДА 16 25 00000  СЛИА  (М16)
// [boek1.be:3265] обновить ТБЛ терминала (теперь это
// [boek1.be:3266] текущий рекорд)
// [boek1.be:3267] по адресу рекорда
// [PROVENANCE] lst-code PROVED  OBJECT 7230000072500000
    emit_word(W_1225, f);
    // --- WORD 1226 @ 017312 ---
// [FROM-LST boek1.lst:3469] N_GEN 3374 КОМАНДА 16 010 0000  СЧ    Н(М16)
// [FROM-LST boek1.lst:3470] N_GEN 3375 КОМАНДА 00 036 0110  СДА   64+8
// [N2] L: +МОТТ/Н=000011 +extra 00000
// [boek1.be:3268] вычислить адрес поля Н (информационная
// [boek1.be:3269] часть) в рекорде
// [boek1.be:3270] прочитать слово с символами
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010001100360110
    emit_word(W_1226, f);
    // --- WORD 1227 @ 017313 ---
// [FROM-LST boek1.lst:3472] N_GEN 3377 КОМАНДА 16 000 0000  ЗП    Н(М16)
// [FROM-LST boek1.lst:3473] N_GEN 3378 КОМАНДА 00 30  0000  ПБ    ВЫХОД
// [N2] L: +МОТТ/Н=000011 +extra 00000
// [N2] R: +МОТТ/ВЫХОД=076352 +extra 00000
// [boek1.be:3271] сдвинуть вправо на 8 (удалить последний
// [boek1.be:3272] введённый символ)
// [boek1.be:3273] сохранить обновлённое слово
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000001103076352
    emit_word(W_1227, f);
    // === SECTION: ПРСN ===
    // --- WORD 1228 @ 017314 ---
// [FROM-LST boek1.lst:3483] N_GEN 3388 КОМАНДА 00 010 0000 ПРСN СЧ ШКУСТР =
// ПРСN , ЗАГРУЗИТЬ ШКАЛУ ПРЯМЫХ ТЕРМ.
// [FROM-LST boek1.lst:3484] N_GEN 3389 КОМАНДА 16 011 0133  И     Е24(М16)
// [N2] L: +МОТТ/ШКУСТР=077027 +extra 00000
// [boek1.be:3274] возврат в основной цикл (МОТТ)
// [boek1.be:3276] ** ВЫДЕЛЕНИЕ ПРИНЯТОГО ПО ТЕЛЕГР. КАНАЛАМ СИМВОЛА(2)
// [boek1.be:3279] прсn – ВХОД ИЗ МОТТ (прсn) ПРИ ПРИЁМЕ СИМВОЛА
// [boek1.be:3280] ОТ ПРЯМОГО ТЕРМИНАЛА (КОНСУЛ, ТТ).
// [boek1.be:3281] М16 – НОМЕР ТЕРМИНАЛА (0..47). ПРОВЕРЯЕТ
// [boek1.be:3282] ГОТОВНОСТЬ, ЧИТАЕТ БАЙТ, АНАЛИЗИРУЕТ ЧЁТНОСТЬ.
// [boek1.be:3284] загрузить шкалу прямых терм.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110702770110133
    emit_word(W_1228, f);
    // --- WORD 1229 @ 017315 ---
// [FROM-LST boek1.lst:3485] N_GEN 3390 КОМАНДА 00 26 0000 ПО БМВ ПРИЕМ ЗАПРЕЩЕН
// , ТЕРМИНАЛ НЕ ПРЯМОЙ
// [FROM-LST boek1.lst:3487] N_GEN 3392 КОМАНДА 00 011 0000  И     ШЗПРИМ
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [N2] R: +МОТТ/ШЗПРИМ=077011 +extra 10000
// [boek1.be:3285] маска бита терминала (E24+М16)
// [boek1.be:3286] терминал не прямой –
// [boek1.be:3287] выйти без обработки
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260375001117011
    emit_word(W_1229, f);
    // --- WORD 1230 @ 017316 ---
// [FROM-LST boek1.lst:3488] N_GEN 3393 КОМАНДА 00 27  0000  ПЕ    БМВ
// [FROM-LST boek1.lst:3489] N_GEN 3394 КОМАНДА 16 033 4174  УВВ   ’4174’(М16)
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3288] проверить шкалу запрета приёма
// [boek1.be:3289] приём запрещён – выход
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270375070334174
    emit_word(W_1230, f);
    // --- WORD 1231 @ 017317 ---
// [FROM-LST boek1.lst:3491] N_GEN 3396 КОМАНДА 00 011 0000  И     П377
// [FROM-LST boek1.lst:3492] N_GEN 3397 КОМАНДА 16 000 0000 ЗП ГТСЛ+32(М16) ,
// СОХРАНИТЬ В БУФЕРЕ ПРИ МА (ГТСЛ+32)
// [N2] L: +ДИСП70/П377=000546 +extra 10000
// [N2] R: +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
// [boek1.be:3290] прочитать принятый байт из УВВ
// [boek1.be:3291] (4174₈ для консула 0, 4175 для 1 и т.д.)
// [boek1.be:3292] выделить 8 бит
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011054671007073
    emit_word(W_1231, f);
    // --- WORD 1232 @ 017320 ---
// [FROM-LST boek1.lst:3493] N_GEN 3398 КОМАНДА 16 010 0000  СЧ    ТСЛ+24(М16)
// [FROM-LST boek1.lst:3494] N_GEN 3399 КОМАНДА 00 011 0000  И     ЕОБММ
// [N2] L: +ДИСП70/ТСЛ=002365 +literal 00030 +extra 00000
// [N2] R: +ГЕНС1/ЕОБММ=003002 +extra 10000
// [boek1.be:3293] сохранить в буфере приёма (ГТСЛ+32)
// [boek1.be:3294] загрузить ТСЛ терминала (ТСЛ+24)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010241500113002
    emit_word(W_1232, f);
    // --- WORD 1233 @ 017321 ---
// [FROM-LST boek1.lst:3495] N_GEN 3400 КОМАНДА 00 012 0000  НТЖ   ЕОБММ
// [FROM-LST boek1.lst:3497] N_GEN 3402 КОМАНДА 00 27 17325 ПЕ ПРСN2 КОНТРОЛЬ
// ВЕРНЫЙ , ЕСЛИ МОДЕМ АКТИВЕН
// [N2] L: +ГЕНС1/ЕОБММ=003002 +extra 20000
// [boek1.be:3295] проверить бит "модем" (ЕОБММ)
// [boek1.be:3296] инвертировать: если модем активен,
// [boek1.be:3297] бит стал 1, иначе 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012300202717325
    emit_word(W_1233, f);
    // --- WORD 1234 @ 017322 ---
// [FROM-LST boek1.lst:3499] N_GEN 3404 КОМАНДА 16 010 0000 СЧ ГТСЛ+32(М16) ,
// ИНАЧЕ ЗАГРУЗИТЬ ПРИНЯТЫЙ БАЙТ
// [FROM-LST boek1.lst:3500] N_GEN 3405 КОМАНДА 00 022 0000  ЧЕД
// [N2] L: +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
// [boek1.be:3298] если модем активен –
// [boek1.be:3299] чётность не проверять, сразу верный
// [boek1.be:3300] иначе загрузить принятый байт
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110707300220000
    emit_word(W_1234, f);
    // --- WORD 1235 @ 017323 ---
// [FROM-LST boek1.lst:3501] N_GEN 3406 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST boek1.lst:3502] N_GEN 3407 КОМАНДА 00 26 17345  ПО    КЧС3
// [boek1.be:3301] подсчитать число единиц
// [boek1.be:3302] проверить младший бит (чётность)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016202617345
    emit_word(W_1235, f);
    // --- WORD 1236 @ 017324 ---
// [FROM-LST boek1.lst:3503] N_GEN 3408 КОМАНДА 00 010 0000  СЧ
// [FROM-LST boek1.lst:3504] N_GEN 3409 КОМАНДА 00 30 17330  ПБ    ПРСN1А
// [boek1.be:3303] если нечёт – ошибка чётности (кчс3)
// [boek1.be:3304] байт принят верно: очистить СМ
// [PROVENANCE] lst-code PROVED  OBJECT 0010000003017330
    emit_word(W_1236, f);
    // === SECTION: ПРСN2 ===
    // --- WORD 1237 @ 017325 ---
// [FROM-LST boek1.lst:3505] N_GEN 3410 КОМАНДА 16 010 0000 ПРСN2 СЧ
// ГТСЛ+32(М16) , МОДЕМ АКТИВЕН: ЗАГРУЗИТЬ БАЙТ
// [FROM-LST boek1.lst:3506] N_GEN 3411 КОМАНДА 00 022 0000  ЧЕД
// [N2] L: +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
// [boek1.be:3305] переход к завершению
// [boek1.be:3306] модем активен: загрузить байт
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110707300220000
    emit_word(W_1237, f);
    // --- WORD 1238 @ 017326 ---
// [FROM-LST boek1.lst:3507] N_GEN 3412 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST boek1.lst:3508] N_GEN 3413 КОМАНДА 00 27 17345  ПЕ    КЧС3
// [boek1.be:3307] подсчитать число единиц
// [boek1.be:3308] проверить чётность (инвертирована)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016202717345
    emit_word(W_1238, f);
    // --- WORD 1239 @ 017327 ---
// [FROM-LST boek1.lst:3509] N_GEN 3414 КОМАНДА 00 010 0153  СЧ    Е8
// [boek1.be:3309] если нечёт – ошибка чётности
// [boek1.be:3310] иначе загрузить E8 (признак "верно")
// [PROVENANCE] lst-code PROVED  OBJECT 0010015302200000
    emit_word(W_1239, f);
    // === SECTION: ПРСN1А ===
    // --- WORD 1240 @ 017330 ---
// [FROM-LST boek1.lst:3511] N_GEN 3415 КОМАНДА 16 000 0000 ПРСN1А ЗП
// ГТСЛ+32(М16) , СОХРАНИТЬ РЕЗУЛЬТАТ (0 ИЛИ Е8) В БУ ЕР
// [FROM-LST boek1.lst:3512] N_GEN 3416 КОМАНДА 00 042 0016  СЧИ   М16
// [N2] L: +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
// [boek1.be:3311] сохранить результат (0 или E8) в буфер
// [PROVENANCE] lst-reloc TESTED  OBJECT 7100707300420016
    emit_word(W_1240, f);
    // --- WORD 1241 @ 017331 ---
// [FROM-LST boek1.lst:3513] N_GEN 3417 КОМАНДА 00 013 0000  СЛЦ   СВИСТ1
// [FROM-LST boek1.lst:3516] N_GEN 3420 КОМАНДА 00 30  0000  ПБ    ПРЯТ
// [N2] L: +МОТТ/СВИСТ1=077153 +extra 30000
// [N2] R: +МОТТ/ПРЯТ=077131 +extra 00000
// [boek1.be:3312] загрузить номер терминала
// [boek1.be:3313] добавить адрес обработчика (СВИСТ1
// [boek1.be:3314] содержит адрес процедуры фиксации
// [boek1.be:3315] ошибки чётности терминала)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0113715303077131
    emit_word(W_1241, f);
    // === SECTION: ИМИТАЦ ===
    // --- WORD 1242 @ 017332 ---
// [FROM-LST boek1.lst:3529] N_GEN 3431 КОМАНДА 00 011 0125 ИМИТАЦ И Е30 = ПРИ ,
// ПРОВЕРИТЬ 30-Й РАЗРЯД ГРП
// [FROM-LST boek1.lst:3530] N_GEN 3432 КОМАНДА 00 26  0000  ПО    ПРОГПР
// [N2] R: +ХЛАМ/ПРОГПР=067256 +extra 00000
// [boek1.be:3316] перейти к обработке (ПРЯТ в МОТТ)
// [boek1.be:3318] ****   БЛОК ОБРАБОТКИ ПРЕРЫВАНИЯ ПО ПРИЕМУ ОТ КОНСУЛА *****
// [boek1.be:3320] **** БЛОК ОБРАБОТКИ ПРЕРЫВАНИЯ ПО ПРИЕМУ ОТ КОНСУЛА *****
// [boek1.be:3322] ИМИТАЦ – ВХОД ИЗ ДИСП70 (ОБВНП1, 30Р ГРП).
// [boek1.be:3323] ОБРАБОТКА ПРОГРАММНОЙ ИМИТАЦИИ ПРЕРЫВАНИЯ.
// [boek1.be:3324] E30=1 → ПЕРЕКЛЮЧЕНИЕ ШКПРЕ И ВЫЗОВ ПРОЦЕС.
// [boek1.be:3325] E30=0 → ОБРАБОТКА ПРОГРАММНЫХ ПРЕРЫВАНИЙ (ПРОГПР).
// [boek1.be:3327] проверить 30-й разряд ГРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011012502667256
    emit_word(W_1242, f);
    // --- WORD 1243 @ 017333 ---
// [FROM-LST boek1.lst:3531] N_GEN 3433 КОМАНДА 00 000 0000  ЗП    SSЕСТЬ
// [FROM-LST boek1.lst:3532] N_GEN 3434 КОМАНДА 00 012 0000  НТЖ   ШКПРЕ
// [N2] L: +ДИСП70/SSЕСТЬ=003322 +extra 00000
// [N2] R: +ДИСП70/ШКПРЕ=003020 +extra 20000
// [boek1.be:3328] если 0 → программные прерывания
// [boek1.be:3329] установить признак "сервис есть"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000332200123020
    emit_word(W_1243, f);
    // --- WORD 1244 @ 017334 ---
// [FROM-LST boek1.lst:3533] N_GEN 3435 КОМАНДА 00 000 0000  ЗП    ШКПРЕ
// [FROM-LST boek1.lst:3534] N_GEN 3436 КОМАНДА 00 010 0000  СЧ    Ш+1
// [N2] L: +ДИСП70/ШКПРЕ=003020 +extra 00000
// [N2] R: +МОТТ/Ш=077202 +literal 00001 +extra 00000
// [boek1.be:3330] инвертировать бит имитации в ШКПРЕ
// [boek1.be:3331] обновить шкалу программных прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000302001107203
    emit_word(W_1244, f);
    // --- WORD 1245 @ 017335 ---
// [FROM-LST boek1.lst:3535] N_GEN 3437 КОМАНДА 00 015 0000  ИЛИ   ЭКО
// [FROM-LST boek1.lst:3536] N_GEN 3438 КОМАНДА 00 26 17337  ПО    С
// [N2] L: +МОТТ/ЭКО=076735 +extra 50000
// [boek1.be:3332] загрузить второе слово шкалы ожидания
// [boek1.be:3333] добавить флаг ЭКО (экстракод обмена)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0115673502617337
    emit_word(W_1245, f);
    // --- WORD 1246 @ 017336 ---
// [FROM-LST boek1.lst:3537] N_GEN 3439 КОМАНДА 00 010 0155  СЧ    Е6
// [FROM-LST boek1.lst:3538] N_GEN 3440 КОМАНДА 00 033 0031  УВВ   ’31’
// [boek1.be:3334] если нет ожидающих → с (вызов ПРОЦЕС)
// [boek1.be:3335] иначе загрузить бит E6 (имитация ГРП)
// [PROVENANCE] lst-code PROVED  OBJECT 0010015500330031
    emit_word(W_1246, f);
    // === SECTION: С ===
    // --- WORD 1247 @ 017337 ---
// [FROM-LST boek1.lst:3539] N_GEN 3441 КОМАНДА 00 010 0120  С      СЧ    Е35
// [FROM-LST boek1.lst:3540] N_GEN 3442 КОМАНДА 00 30  0000  ПБ    ТВ41
// [N2] R: +ДИСП70/ТВ41=003640 +extra 00000
// [boek1.be:3336] взвести 30-й разряд ГРП (повторный вызов)
// [boek1.be:3337] загрузить бит E35 (нерезидент ПРОЦЕС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010012003003640
    emit_word(W_1247, f);
    // === SECTION: ПИР ===
    // --- WORD 1248 @ 017340 ---
// [FROM-LST boek1.lst:3547] N_GEN 3449 КОМАНДА 00 000 0000  ПИР    ЗП    Ш+1
// [FROM-LST boek1.lst:3548] N_GEN 3450 КОМАНДА 00 010 0000  СЧ    ЕСТЬС
// [N2] L: +МОТТ/Ш=077202 +literal 00001 +extra 00000
// [N2] R: +ДИСП70/ЕСТЬС=001462 +extra 00000
// [boek1.be:3338] активировать через ТВ41 (ДИСП70)
// [boek1.be:3341] пир – ВХОД ИЗ МОТТ (пир) ПРИ ПРИЁМЕ СТАРТОВОГО
// [boek1.be:3342] РАЗРЯДА ОТ ТЕЛЕГРАФНЫХ КАНАЛОВ. ФИКСИРУЕТ
// [boek1.be:3343] ОЖИДАНИЕ, НАКАПЛИВАЕТ СИМВОЛЫ В ШКОПР.
// [boek1.be:3345] сохранить аргумент во втором слове ш
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100720300101462
    emit_word(W_1248, f);
    // --- WORD 1249 @ 017341 ---
// [FROM-LST boek1.lst:3549] N_GEN 3451 КОМАНДА 00 011 0000  И     ШКОПР
// [FROM-LST boek1.lst:3550] N_GEN 3452 КОМАНДА 00 000 0000 ЗП Ш ОЖИДАНИЕ
// СТАРТОВОГО РАЗРЯДА , СОХРАНИТЬ В Ш
// [N2] L: +МОТТ/ШКОПР=077007 +extra 10000
// [N2] R: +МОТТ/Ш=077202 +extra 00000
// [boek1.be:3346] загрузить "есть символ" (завершённый байт)
// [boek1.be:3347] выделить уже принятые коды
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111700701007202
    emit_word(W_1249, f);
    // --- WORD 1250 @ 017342 ---
// [FROM-LST boek1.lst:3551] N_GEN 3453 КОМАНДА 00 010 0000  СЧ    ШКОПР
// [FROM-LST boek1.lst:3552] N_GEN 3454 КОМАНДА 00 015 0000  ИЛИ   ЕСТЬС
// [N2] L: +МОТТ/ШКОПР=077007 +extra 00000
// [N2] R: +ДИСП70/ЕСТЬС=001462 +extra 50000
// [boek1.be:3348] сохранить в ш
// [boek1.be:3349] загрузить шкалу принятых кодов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110700700151462
    emit_word(W_1250, f);
    // --- WORD 1251 @ 017343 ---
// [FROM-LST boek1.lst:3553] N_GEN 3455 КОМАНДА 00 000 0000 ЗП ШКОПР ПРИНЯТ
// СИМВОЛ ПО КАНАЛАМ , ОБНОВИТЬ ШКАЛУ
// [FROM-LST boek1.lst:3554] N_GEN 3456 КОМАНДА 00 010 0000  СЧ
// [N2] L: +МОТТ/ШКОПР=077007 +extra 00000
// [boek1.be:3350] добавить завершённые символы
// [boek1.be:3351] обновить шкалу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100700700100000
    emit_word(W_1251, f);
    // --- WORD 1252 @ 017344 ---
// [FROM-LST boek1.lst:3555] N_GEN 3457 КОМАНДА 00 000 0000  ЗП    ЕСТЬС
// [FROM-LST boek1.lst:3556] N_GEN 3458 КОМАНДА 00 30 17354  ПБ    СИМВГ
// [N2] L: +ДИСП70/ЕСТЬС=001462 +extra 00000
// [boek1.be:3352] очистить СМ
// [boek1.be:3353] сбросить "есть символ"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000146203017354
    emit_word(W_1252, f);
    // === SECTION: КЧС3 ===
    // --- WORD 1253 @ 017345 ---
// [FROM-LST boek1.lst:3565] N_GEN 3467 КОМАНДА 16 010 0000 КЧС3 СЧ ГТСЛ+32(М16)
// , ЗАГРУЗИТЬ ПРИНЯТЫЙ БАЙТ ИЗ БУФЕРА
// [FROM-LST boek1.lst:3566] N_GEN 3468 КОМАНДА 00 26 17354  ПО    СИМВГ
// [N2] L: +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
// [boek1.be:3354] перейти к обработке символа
// [boek1.be:3357] кчс3 – ВХОД ИЗ БОЭК1 (прсn) ПРИ ОШИБКЕ ЧЁТНОСТИ
// [boek1.be:3358] ПРИНЯТОГО СИМВОЛА. М16 – НОМЕР ТЕРМИНАЛА.
// [boek1.be:3359] ЕСЛИ СИМВОЛ НЕ НУЛЕВОЙ, ОТМЕЧАЕТ ЕГО В ШКОПР.
// [boek1.be:3360] ПРИ АКТИВНОЙ ТАЙНЕ И НЕ ИДУЩЕЙ ВЫДАЧЕ ГАСИТ
// [boek1.be:3361] МАСКУ ПРЕРЫВАНИЯ И ВЫДАЁТ ЭХО В КОНСУЛ.
// [boek1.be:3363] загрузить принятый байт из буфера
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110707302617354
    emit_word(W_1253, f);
    // --- WORD 1254 @ 017346 ---
// [FROM-LST boek1.lst:3567] N_GEN 3469 КОМАНДА 00 010 0000  СЧ    ШКОПР
// [FROM-LST boek1.lst:3568] N_GEN 3470 КОМАНДА 16 015 0133  ИЛИ   Е24(М16)
// [N2] L: +МОТТ/ШКОПР=077007 +extra 00000
// [boek1.be:3364] если 0 (ошибка) – пропустить
// [boek1.be:3365] иначе отметить в шкале принятых кодов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110700770150133
    emit_word(W_1254, f);
    // --- WORD 1255 @ 017347 ---
// [FROM-LST boek1.lst:3569] N_GEN 3471 КОМАНДА 00 000 0000 ЗП ШКОПР ПРИНЯТ
// СИМВОЛ С УСТР-ВА , ОБНОВИТЬ
// [FROM-LST boek1.lst:3570] N_GEN 3472 КОМАНДА 00 010 0000  СЧ    ТАЙНА
// [N2] L: +МОТТ/ШКОПР=077007 +extra 00000
// [N2] R: +МОТТ/ТАЙНА=077013 +extra 00000
// [boek1.be:3366] бит для данного терминала (E24+М16)
// [boek1.be:3367] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100700701107013
    emit_word(W_1255, f);
    // --- WORD 1256 @ 017350 ---
// [FROM-LST boek1.lst:3571] N_GEN 3473 КОМАНДА 16 011 0133  И     Е24(М16)
// [FROM-LST boek1.lst:3572] N_GEN 3474 КОМАНДА 00 26 17354 ПО СИМВГ ТАЙНА = 0 ,
// ЕСЛИ НЕ СЕКРЕТНЫЙ ВЫХОД
// [boek1.be:3368] проверить шкалу дуплекса (секретности)
// [PROVENANCE] lst-code PROVED  OBJECT 7011013302617354
    emit_word(W_1256, f);
    // --- WORD 1257 @ 017351 ---
// [FROM-LST boek1.lst:3573] N_GEN 3475 КОМАНДА 00 011 0000  И     ШКВЫД
// [FROM-LST boek1.lst:3574] N_GEN 3476 КОМАНДА 00 27 17354 ПЕ СИМВГ ИДЕТ ВЫДАЧА
// , ЕСЛИ ДА НЕ ГАСИТЬ МАСКУ
// [N2] L: +МОТТ/ШКВЫД=077010 +extra 10000
// [boek1.be:3370] если не секретный – выход
// [boek1.be:3371] идёт ли выдача
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111701002717354
    emit_word(W_1257, f);
    // --- WORD 1258 @ 017352 ---
// [FROM-LST boek1.lst:3575] N_GEN 3477 КОМАНДА 16 010 0147  СЧ    Е12(М16)
// [FROM-LST boek1.lst:3576] N_GEN 3478 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// ГАШЕНИЕ МАСКИ НА ПРИЕМ , ГАСИТЬ
// [N2] R: +ДИСП70/ГАШПРП=004413 +extra 00000
// [boek1.be:3372] если да – не гасить маску
// [boek1.be:3373] загрузить маску для 12-го разряда ПРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 7010014767104413
    emit_word(W_1258, f);
    // --- WORD 1259 @ 017353 ---
// [FROM-LST boek1.lst:3577] N_GEN 3479 КОМАНДА 16 010 0000 СЧ ГТСЛ+32(М16) ,
// ПОВТОРНО ЗАГРУЗИТЬ БАЙТ
// [FROM-LST boek1.lst:3578] N_GEN 3480 КОМАНДА 16 033 0174 УВВ ’174’(М16)
// ВЫДАЧА СИМВОЛА , ЭХО В КОНСУЛ
// [N2] L: +МОТТ/ГТСЛ=077033 +literal 00040 +extra 00000
// [boek1.be:3374] гасить
// [boek1.be:3375] повторно загрузить байт
// [PROVENANCE] lst-reloc TESTED  OBJECT 7110707370330174
    emit_word(W_1259, f);
    // === SECTION: СИМВГ ===
    // --- WORD 1260 @ 017354 ---
// [FROM-LST boek1.lst:3586] N_GEN 3488 КОМАНДА 00 010 0000  СИМВГ  СЧ    ШГ
// [FROM-LST boek1.lst:3587] N_GEN 3489 КОМАНДА 00 011 0106  И     Е45
// [N2] L: +ДИСП70/ШГ=000444 +extra 00000
// [boek1.be:3376] эхо в консул
// [boek1.be:3379] симвг – ЗАВЕРШЕНИЕ ПРИЁМА СИМВОЛА (ВХОД ИЗ
// [boek1.be:3380] МОТТ (симвг) И ВЫШЕЛЕЖАЩИХ ПРОЦЕДУР).
// [boek1.be:3381] ЕСЛИ МОТТ НЕ АКТИВЕН (E45 ШГ=0), АКТИВИРУЕТ ЕГО
// [boek1.be:3382] ЧЕРЕЗ ВШГ. ИНАЧЕ ВЫХОД В ДИСПЕТЧЕР (БМВ).
// [boek1.be:3384] загрузить системную шкалу готовности
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010044400110106
    emit_word(W_1260, f);
    // --- WORD 1261 @ 017355 ---
// [FROM-LST boek1.lst:3588] N_GEN 3490 КОМАНДА 00 27 0000 ПЕ БМВ МОТТ В РАБОТЕ
// , ЕСЛИ АКТИВЕН ВЫХОД
// [FROM-LST boek1.lst:3591] N_GEN 3491 КОМАНДА 00 010 0106  СЧ    Е45
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3385] проверить бит E45 (МОТТ)
// [boek1.be:3386] если активен – выход
// [PROVENANCE] lst-reloc TESTED  OBJECT 0270375000100106
    emit_word(W_1261, f);
    // --- WORD 1262 @ 017356 ---
// [FROM-LST boek1.lst:3592] N_GEN 3492 КОМАНДА 15 24  0000  УИА   БПУ(М15)
// [FROM-LST boek1.lst:3593] N_GEN 3493 КОМАНДА 00 30  0000  ПБ    ВШГ
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [N2] R: +ВИСП/ВШГ=017760 +extra 00000
// [boek1.be:3387] иначе загрузить бит E45
// [boek1.be:3388] адрес возврата = БПУ (упрятывание)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640420103017760
    emit_word(W_1262, f);
    // --- WORD 1263 @ 017357 ---
// [FROM-LST boek1.lst:3602] N_GEN 3502 КОМАНДА 15 010 0000 ВДСN СЧ ТБЛ+24(М15)
// = (+-) ВДСN , ЗАГРУЗИТЬ АДРЕС НАЧАЛА
// [FROM-LST boek1.lst:3604] N_GEN 3504 КОМАНДА 00 040 0016 УИ М16 АДРЕС РЕКОРДА
// , М16 := АДРЕС ТЕКУЩЕГО
// [N2] L: +КИТ/ТБЛ=072366 +literal 00030 +extra 00000
// [boek1.be:3389] установить МОТТ в ШГ (активировать)
// [boek1.be:3391] ** НАЧАЛО БЛОКА ОБРАБОТКИ ПЕРЫВАНИЯ ***
// [boek1.be:3392] ** ПО ВЫДАЧЕ ОТ КОНСУЛА 			 ***
// [boek1.be:3394] вдсn – точка входа из МОТТ (выд4в) при завершении
// [boek1.be:3395] выдачи на консул. М15 – номер консула (24-й или 25-й).
// [boek1.be:3396] Обрабатывает очередное слово рекорда.
// [boek1.be:3398] загрузить адрес начала
// [boek1.be:3399] рекорда для консула
// [PROVENANCE] lst-reloc TESTED  OBJECT 6510241600400016
    emit_word(W_1263, f);
    // --- WORD 1264 @ 017360 ---
// [FROM-LST boek1.lst:3606] N_GEN 3506 КОМАНДА 16 010 0000  СЧ    (М16)
// [FROM-LST boek1.lst:3607] N_GEN 3507 КОМАНДА 00 040 0017 УИ М17 АДРЕС ЯЧЕЙКИ
// ВЫДАЧИ (ОТНОСИТЕЛЬНЫЙ)
// [boek1.be:3400] М16 := адрес текущего
// [boek1.be:3401] рекорда (буфера)
// [boek1.be:3402] прочитать счётчик выданных слов
// [PROVENANCE] lst-code PROVED  OBJECT 7010000000400017
    emit_word(W_1264, f);
    // --- WORD 1265 @ 017361 ---
// [FROM-LST boek1.lst:3610] N_GEN 3510 КОМАНДА 16 045 0017  СЛИ   М17(М16)
// [FROM-LST boek1.lst:3612] N_GEN 3512 КОМАНДА 00 033 4102 УВВ ’4102’ ОПРОС
// РЕГИСТРОВ ОШИБОК , ЧТЕНИЕ
// [boek1.be:3404] , М17 := относительный номер
// [boek1.be:3405] , слова, которое надо выдать
// [boek1.be:3406] М17 := абсолютный адрес слова
// [boek1.be:3407] , в рекорде (9 + М17)
// [PROVENANCE] lst-code PROVED  OBJECT 7045001700334102
    emit_word(W_1265, f);
    // --- WORD 1266 @ 017362 ---
// [FROM-LST boek1.lst:3614] N_GEN 3514 КОМАНДА 15 22 00000  МОДА  (М15)
// [FROM-LST boek1.lst:3615] N_GEN 3515 КОМАНДА 15 011 0154  И     Е7(М15)
// [boek1.be:3408] чтение
// [boek1.be:3409] , состояния УВВ (контроль чётности)
// [boek1.be:3410] по номеру консула (0 или 1)
// [PROVENANCE] lst-code PROVED  OBJECT 6620000064110154
    emit_word(W_1266, f);
    // --- WORD 1267 @ 017363 ---
// [FROM-LST boek1.lst:3617] N_GEN 3517 КОМАНДА 00 26 17365 ПО ВДСN1 КОНТРОЛЬ
// ВЕРНЫЙ , ЕСЛИ ОШИБОК НЕТ
// [FROM-LST boek1.lst:3619] N_GEN 3519 КОМАНДА 00 042 0015  СЧИ   М15
// [boek1.be:3411] выделить бит ошибки (E7 для консула0,
// [boek1.be:3412] , E6 для консула1)
// [boek1.be:3413] если ошибок нет –
// [boek1.be:3414] , продолжить
// [PROVENANCE] lst-code PROVED  OBJECT 0261736500420015
    emit_word(W_1267, f);
    // --- WORD 1268 @ 017364 ---
// [FROM-LST boek1.lst:3620] N_GEN 3520 КОМАНДА 00 013 0000  СЛЦ   СВИСТ2
// [FROM-LST boek1.lst:3623] N_GEN 3523 КОМАНДА 00 30  0000  ПБ    ПРЯТ
// [N2] L: +МОТТ/СВИСТ2=077154 +extra 30000
// [N2] R: +МОТТ/ПРЯТ=077131 +extra 00000
// [boek1.be:3415] иначе ошибка: сохранить номер консула
// [boek1.be:3416] добавить адрес обработчика ошибок
// [boek1.be:3417] , (СВИСТ2 содержит адрес процедуры
// [boek1.be:3418] , фиксации ошибки приёма консула)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0113715403077131
    emit_word(W_1268, f);
    // --- WORD 1269 @ 017365 ---
// [FROM-LST boek1.lst:3629] N_GEN 3529 КОМАНДА 16 000 0004  ВДСN1  ЗП    4(М16)
// [FROM-LST boek1.lst:3632] N_GEN 3532 КОМАНДА 00 010 0000  СЧ    ШКВЫД
// [N2] R: +МОТТ/ШКВЫД=077010 +extra 00000
// [boek1.be:3419] перейти к обработке ошибки (ПРЯТ)
// [boek1.be:3421] вдсn1 – контроль верный, слово готово к выдаче.
// [boek1.be:3422] М16 – адрес рекорда, М17 – адрес выдаваемого
// [boek1.be:3423] слова, М15 – номер консула (0 или 1).
// [boek1.be:3425] обновить поле НОМСИМ рекорда (счётчик
// [boek1.be:3426] , битов) – записать 0 (или результат
// [boek1.be:3427] , опроса)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7000000401107010
    emit_word(W_1269, f);
    // --- WORD 1270 @ 017366 ---
// [FROM-LST boek1.lst:3633] N_GEN 3533 КОМАНДА 15 011 0133  И     Е24(М15)
// [FROM-LST boek1.lst:3634] N_GEN 3534 КОМАНДА 00 26 17377 ПО НЕВЫД НЕ ВЫДАЧА ,
// ЕСЛИ ВЫДАЧА НЕ АКТИВНА НЕВЫД
// [boek1.be:3428] проверить шкалу выдачи
// [boek1.be:3429] бит для данного консула (24-й или 25-й)
// [PROVENANCE] lst-code PROVED  OBJECT 6411013302617377
    emit_word(W_1270, f);
    // --- WORD 1271 @ 017367 ---
// [FROM-LST boek1.lst:3635] N_GEN 3535 КОМАНДА 00 010 0106 СЧ Е45 ГАШЕНИЕ
// БУДИЛЬНИКА , ЗАГРУЗИТЬ БИТ Е45
// [FROM-LST boek1.lst:3636] N_GEN 3536 КОМАНДА 15 000 0000 ЗП ВППС+24(М15) ,
// СБРОСИТЬ БУДИЛЬНИК ПРИ МА ДЛЯ
// [N2] R: +КИТ/ВППС=072721 +literal 00030 +extra 00000
// [boek1.be:3430] если выдача не активна → невыд
// [boek1.be:3431] загрузить бит E45
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010010665002751
    emit_word(W_1271, f);
    // --- WORD 1272 @ 017370 ---
// [FROM-LST boek1.lst:3639] N_GEN 3539 КОМАНДА 17 010 0011 СЧ 9(М17) = ВДСN2 ,
// ЗАГРУЗИТЬ СЛОВО ДЛЯ ВЫДАЧИ (ПОЛЕ )
// [FROM-LST boek1.lst:3640] N_GEN 3540 КОМАНДА 00 036 0070  СДА   64-8
// [boek1.be:3432] сбросить будильник приёма для
// [boek1.be:3433] , консула (ВППС[24] для консула 0,
// [boek1.be:3434] , ВППС[25] для консула 1)
// [boek1.be:3435] загрузить слово для выдачи (поле Н)
// [PROVENANCE] lst-code PROVED  OBJECT 7410001100360070
    emit_word(W_1272, f);
    // --- WORD 1273 @ 017371 ---
// [FROM-LST boek1.lst:3642] N_GEN 3542 КОМАНДА 00 26 0000 ПО ВЫД4 ВЫДАНА ВСЯ
// ЯЧЕЙКА , ЕСЛИ ВСЕ СИМВОЛЫ ВЫДАНЫ
// [FROM-LST boek1.lst:3644] N_GEN 3544 КОМАНДА 17 000 0011  ЗП    9(М17)
// [N2] L: +МОТТ/ВЫД4=076721 +extra 00000
// [boek1.be:3436] сдвинуть влево на 8 – проверить,
// [boek1.be:3437] , есть ли ещё символы в слове
// [boek1.be:3438] если все символы выданы →
// [boek1.be:3439] , выд4 (следующее слово или завершение)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0267672174000011
    emit_word(W_1273, f);
    // --- WORD 1274 @ 017372 ---
// [FROM-LST boek1.lst:3650] N_GEN 3550 КОМАНДА 00 036 0150  ВДСN3  СДА   64+40
// [FROM-LST boek1.lst:3652] N_GEN 3552 КОМАНДА 00 26 17365  ПО    ВДСN1
// [boek1.be:3440] иначе сохранить обновлённое слово
// [boek1.be:3441] , (сдвинутое)
// [boek1.be:3443] вдсn3 – выдача очередного символа в консул.
// [boek1.be:3444] М15 – номер консула, 9(М17) – слово для выдачи.
// [boek1.be:3446] сдвинуть вправо на 40 – выделить
// [boek1.be:3447] , старший байт (символ для выдачи)
// [PROVENANCE] lst-code PROVED  OBJECT 0036015002617365
    emit_word(W_1274, f);
    // --- WORD 1275 @ 017373 ---
// [FROM-LST boek1.lst:3656] N_GEN 3554 КОМАНДА 15 033 0174  УВВ   ’174’(М15)
// [boek1.be:3448] если байт = 0 → слово кончилось,
// [boek1.be:3449] , перейти к вдсn1 за следующим словом
// [boek1.be:3450] иначе выдать символ в консул (УВВ 174
// [boek1.be:3451] , для консула 0, 175 для консула 1)
// [PROVENANCE] lst-code PROVED  OBJECT 6433017402200000
    emit_word(W_1275, f);
    // --- WORD 1276 @ 017374 ---
// [FROM-LST boek1.lst:3659] N_GEN 3556 КОМАНДА 15 010 0147 ПРП1 СЧ Е12(М15)
// [FROM-LST boek1.lst:3661] N_GEN 3558 КОМАНДА 15 24  0000  УИА   БМВ(М15)
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3452] загрузить маску для 12-го разряда ПРП
// [boek1.be:3453] , (E12 для консула 0, E14 для консула 1)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410014766403750
    emit_word(W_1276, f);
    // --- WORD 1277 @ 017375 ---
// [FROM-LST boek1.lst:3662] N_GEN 3559 КОМАНДА 00 30  0000  ПБ    УСТПРП
// [N2] L: +ДИСП70/УСТПРП=004377 +extra 00000
// [boek1.be:3454] адрес возврата = БМВ (выход в диспетчер)
// [boek1.be:3455] установить маску прерывания ПРП
// [boek1.be:3456] , (разрешить прерывание от консула)
// [boek1.be:3458] вдсn4 – продолжение выдачи, когда предыдущее
// [boek1.be:3459] слово рекорда ещё не исчерпано.
// [boek1.be:3460] М17 – адрес слова в рекорде.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300437702200000
    emit_word(W_1277, f);
    // === SECTION: ВДСN4 ===
    // --- WORD 1278 @ 017376 ---
// [FROM-LST boek1.lst:3670] N_GEN 3566 КОМАНДА 17 010 0011  ВДСN4  СЧ    9(М17)
// [FROM-LST boek1.lst:3671] N_GEN 3567 КОМАНДА 00 30 17372  ПБ    ВДСN3
// [boek1.be:3462] загрузить слово для выдачи
// [PROVENANCE] lst-code PROVED  OBJECT 7410001103017372
    emit_word(W_1278, f);
    // === SECTION: НЕВЫД ===
    // --- WORD 1279 @ 017377 ---
// [FROM-LST boek1.lst:3676] N_GEN 3572 КОМАНДА 15 010 0000 НЕВЫД СЧ ТСЛ+24(М15)
// [FROM-LST boek1.lst:3677] N_GEN 3573 КОМАНДА 00 011 0127  И     Е28
// [N2] L: +ДИСП70/ТСЛ=002365 +literal 00030 +extra 00000
// [boek1.be:3463] продолжить выдачу (без сдвига)
// [boek1.be:3465] невыд – выдача не активна. Проверить, идёт ли
// [boek1.be:3466] приём с консула. М15 – номер консула.
// [boek1.be:3468] загрузить ТСЛ консула
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410241500110127
    emit_word(W_1279, f);
    // --- WORD 1280 @ 017400 ---
// [FROM-LST boek1.lst:3678] N_GEN 3574 КОМАНДА 00 26 17374 ПО ПРП1 НЕ ПРИЕМ ,
// ЕСЛИ ПРИ М НЕ АКТИВЕН РАЗРЕШИТЬ
// [FROM-LST boek1.lst:3680] N_GEN 3576 КОМАНДА 00 033 4102  УВВ   ’4102’
// [boek1.be:3469] проверить бит "Приём" (Е28)
// [boek1.be:3470] если приём не активен → разрешить
// [boek1.be:3471] , прерывание и выйти
// [PROVENANCE] lst-code PROVED  OBJECT 0261737400334102
    emit_word(W_1280, f);
    // --- WORD 1281 @ 017401 ---
// [FROM-LST boek1.lst:3681] N_GEN 3577 КОМАНДА 15 22 00000  МОДА  (М15)
// [FROM-LST boek1.lst:3682] N_GEN 3578 КОМАНДА 15 011 0153  И     Е8(М15)
// [boek1.be:3472] иначе опросить регистры ошибок УВВ
// [boek1.be:3473] по номеру консула
// [PROVENANCE] lst-code PROVED  OBJECT 6620000064110153
    emit_word(W_1281, f);
    // --- WORD 1282 @ 017402 ---
// [FROM-LST boek1.lst:3684] N_GEN 3580 КОМАНДА 00 27 17374 ПЕ ПРП1 ЕСТЬ
// ГОТОВНОСТЬ , ЕСЛИ ЕСТЬ ГОТОВНОСТЬ
// [FROM-LST boek1.lst:3686] N_GEN 3582 КОМАНДА 15 010 0151  СЧ    Е10(М15)
// [boek1.be:3474] проверить бит готовности (E8 для 0,
// [boek1.be:3475] , E9 для 1)
// [boek1.be:3476] если есть готовность →
// [boek1.be:3477] , разрешить прерывание
// [PROVENANCE] lst-code PROVED  OBJECT 0271737464100151
    emit_word(W_1282, f);
    // --- WORD 1283 @ 017403 ---
// [FROM-LST boek1.lst:3688] N_GEN 3584 КОМАНДА 15 24  0000  УИА   БМВ(М15)
// [FROM-LST boek1.lst:3689] N_GEN 3585 КОМАНДА 00 30  0000  ПБ    ГАШПРП
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [N2] R: +ДИСП70/ГАШПРП=004413 +extra 00000
// [boek1.be:3478] иначе загрузить маску для 10-го разряда
// [boek1.be:3479] , ПРП (E10 для консула 0, E11 для 1)
// [boek1.be:3480] адрес возврата = БМВ
// [PROVENANCE] lst-reloc TESTED  OBJECT 6640375003004413
    emit_word(W_1283, f);
    // === SECTION: ПР ===
    // --- WORD 1284 @ 017404 ---
// [FROM-LST boek1.lst:3702] N_GEN 3598 КОМАНДА 14 010 0000 ПР СЧ ОЧКУС-1(М14)
// [FROM-LST boek1.lst:3703] N_GEN 3599 КОМАНДА 00 011 0135  И     Е22
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [boek1.be:3481] гасить указанный разряд ПРП (запретить
// [boek1.be:3482] , прерывание)
// [boek1.be:3484] **** ХЛАМ-100 СТР.1165/1289 *****
// [boek1.be:3486] **** ХЛАМ-100 СТР.1165/1289 *****
// [boek1.be:3488] ПР – обработка заказа в очереди ОЧКУС, когда
// [boek1.be:3489] установлен бит Е22 (обмен с МЛ). Вызывается из
// [boek1.be:3490] ДМЛМБ (ПР1) или других мест.
// [boek1.be:3491] Вход: М14 – индекс заказа в очереди ОЧКУС,
// [boek1.be:3492] М2 – номер напр., М16 – адрес возврата.
// [boek1.be:3494] загрузить КУС заказа (ОЧКУС)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110135
    emit_word(W_1284, f);
    // --- WORD 1285 @ 017405 ---
// [FROM-LST boek1.lst:3705] N_GEN 3601 КОМАНДА 00 26  0000  ПО    ПР1
// [FROM-LST boek1.lst:3706] N_GEN 3602 КОМАНДА 00 010 0000  СЧ    НЕН
// [N2] L: +ДМЛМБ/ПР1=064654 +extra 00000
// [N2] R: +КИТ/НЕН=072303 +extra 00000
// [boek1.be:3495] проверить бит Е22 (признак обмена
// [boek1.be:3496] с МЛ?)
// [boek1.be:3497] если 0 – переход к ПР1 (другой тип)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0266465401102303
    emit_word(W_1285, f);
    // --- WORD 1286 @ 017406 ---
// [FROM-LST boek1.lst:3707] N_GEN 3603 КОМАНДА 14 011 0000  И     ОЧКУС-1(М14)
// [FROM-LST boek1.lst:3708] N_GEN 3604 КОМАНДА 14 000 0000  ЗП    ОЧКУС-1(М14)
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 10000
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [boek1.be:3498] иначе загрузить маску "НЕН" (из КИТ)
// [boek1.be:3499] очистить бит Е22 в КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 6011117660001176
    emit_word(W_1286, f);
    // --- WORD 1287 @ 017407 ---
// [FROM-LST boek1.lst:3709] N_GEN 3605 КОМАНДА 00 010 0141  СЧ    Е18
// [FROM-LST boek1.lst:3710] N_GEN 3606 КОМАНДА 00 015 0140  ИЛИ   Е19
// [boek1.be:3500] обновить КУС заказа
// [boek1.be:3501] формирование команды для ФИЗУР:
// [PROVENANCE] lst-code PROVED  OBJECT 0010014100150140
    emit_word(W_1287, f);
    // --- WORD 1288 @ 017410 ---
// [FROM-LST boek1.lst:3711] N_GEN 3607 КОМАНДА 00 015 0000  ИЛИ   НОММБ2
// [FROM-LST boek1.lst:3712] N_GEN 3608 КОМАНДА 00 000 0000  ЗП    РЯО5
// [N2] L: +ДИСП70/НОММБ2=001435 +extra 50000
// [N2] R: +ДИСП70/РЯО5=001351 +extra 00000
// [boek1.be:3502] установить биты Е18 и Е19
// [boek1.be:3503] добавить номер МБ (НОММБ2)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015143500001351
    emit_word(W_1288, f);
    // --- WORD 1289 @ 017411 ---
// [FROM-LST boek1.lst:3713] N_GEN 3609 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST boek1.lst:3714] N_GEN 3610 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [N2] R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [boek1.be:3504] сохранить в РЯО5
// [boek1.be:3505] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200360103130
    emit_word(W_1289, f);
    // --- WORD 1290 @ 017412 ---
// [FROM-LST boek1.lst:3715] N_GEN 3611 КОМАНДА 00 000 0000  ЗП    РМР
// [FROM-LST boek1.lst:3716] N_GEN 3612 КОМАНДА 00 042 0002  СЧИ   М2
// [N2] L: +ДИСП70/РМР=002215 +extra 00000
// [boek1.be:3506] загрузить адрес буфера обмена (ОЧЛИС)
// [boek1.be:3507] сохранить в РМР (для ФИЗУР)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221500420002
    emit_word(W_1290, f);
    // --- WORD 1291 @ 017413 ---
// [FROM-LST boek1.lst:3717] N_GEN 3613 КОМАНДА 00 011 0000  И     П3
// [FROM-LST boek1.lst:3718] N_GEN 3614 КОМАНДА 00 013 0162  СЛЦ   Е1
// [N2] L: +ДИСП70/П3=000513 +extra 10000
// [boek1.be:3508] загрузить номер направления
// [boek1.be:3509] выделить младшие 2 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011051300130162
    emit_word(W_1291, f);
    // --- WORD 1292 @ 017414 ---
// [FROM-LST boek1.lst:3721] N_GEN 3615 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST boek1.lst:3722] N_GEN 3616 КОМАНДА 00 013 0000  СЛЦ   РЯО5
// [N2] R: +ДИСП70/РЯО5=001351 +extra 30000
// [boek1.be:3510] добавить 1
// [boek1.be:3511] сдвинуть для формирования КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007600131351
    emit_word(W_1292, f);
    // --- WORD 1293 @ 017415 ---
// [FROM-LST boek1.lst:3723] N_GEN 3617 КОМАНДА 16 044 0006  УИИ   М6(М16)
// [FROM-LST boek1.lst:3724] N_GEN 3618 КОМАНДА 16 24  0000  УИА   ПР2(М16)
// [N2] R: +ДМЛМБ/ПР2=064662 +extra 00000
// [boek1.be:3512] добавить ранее сформированную команду
// [boek1.be:3513] сохранить адрес возврата в М6
// [PROVENANCE] lst-reloc TESTED  OBJECT 7044000672464662
    emit_word(W_1293, f);
    // --- WORD 1294 @ 017416 ---
// [FROM-LST boek1.lst:3725] N_GEN 3619 КОМАНДА 00 30  0000  ПБ    ФИЗУР
// [N2] L: +ВЗУ/ФИЗУР=005203 +extra 00000
// [boek1.be:3514] адрес возврата после ФИЗУР = ПР2
// [boek1.be:3515] вызов ФИЗУР (физический обмен с МБ)
// [boek1.be:3517] ВЫМ1 – цикл выбора заказа из очереди, ожидающего
// [boek1.be:3518] освобождения МЛ. Вход: РЯО – шкала заказов.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300520302200000
    emit_word(W_1294, f);
    // === SECTION: ВЫМ1 ===
    // --- WORD 1295 @ 017417 ---
// [FROM-LST boek1.lst:3731] N_GEN 3624 КОМАНДА 00 010 0000  ВЫМ1   СЧ    РЯО
// [FROM-LST boek1.lst:3732] N_GEN 3625 КОМАНДА 14 012 0102  НТЖ   Е48-1(М14)
// [N2] L: +ДИСП70/РЯО=000614 +extra 00000
// [boek1.be:3520] загрузить шкалу ожидающих заказов
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010061460120102
    emit_word(W_1295, f);
    // === SECTION: ВХ ===
    // --- WORD 1296 @ 017420 ---
// [FROM-LST boek1.lst:3733] N_GEN 3626 КОМАНДА 00 000 0000  ВХ     ЗП    РЯО
// [FROM-LST boek1.lst:3734] N_GEN 3627 КОМАНДА 00 26 17445  ПО    ВХСМ
// [N2] L: +ДИСП70/РЯО=000614 +extra 00000
// [boek1.be:3521] сбросить бит обработанного заказа
// [boek1.be:3522] обновить шкалу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000061402617445
    emit_word(W_1296, f);
    // --- WORD 1297 @ 017421 ---
// [FROM-LST boek1.lst:3735] N_GEN 3628 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:3736] N_GEN 3629 КОМАНДА 00 023 0000  НЕД   0
// [boek1.be:3523] если шкала пуста → завершить (ВХСМ)
// [boek1.be:3524] разрешить прерывания
// [PROVENANCE] lst-code PROVED  OBJECT 0240000300230000
    emit_word(W_1297, f);
    // --- WORD 1298 @ 017422 ---
// [FROM-LST boek1.lst:3737] N_GEN 3630 КОМАНДА 00 040 0014  УИ    М14
// [FROM-LST boek1.lst:3738] N_GEN 3631 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [N2] R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [boek1.be:3525] найти старший бит в шкале
// [boek1.be:3526] М14 := номер следующего заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040001460101176
    emit_word(W_1298, f);
    // --- WORD 1299 @ 017423 ---
// [FROM-LST boek1.lst:3739] N_GEN 3632 КОМАНДА 00 011 0137  И     Е20
// [FROM-LST boek1.lst:3740] N_GEN 3633 КОМАНДА 00 26 17417 ПО ВЫМ1 МЛ НЕ НА
// ДРУГОЙ Б , ЕСЛИ НЕТ ПРОДОЛЖИТЬ (ВЫ 1)
// [boek1.be:3527] загрузить КУС заказа
// [boek1.be:3528] проверить бит Е20 (МЛ на другой БЭСМ?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011013702617417
    emit_word(W_1299, f);
    // --- WORD 1300 @ 017424 ---
// [FROM-LST boek1.lst:3741] N_GEN 3634 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST boek1.lst:3742] N_GEN 3635 КОМАНДА 00 036 0152  СДА   64+42
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [boek1.be:3529] если нет → продолжить (ВЫМ1)
// [boek1.be:3530] иначе загрузить КУС ещё раз
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600360152
    emit_word(W_1300, f);
    // --- WORD 1301 @ 017425 ---
// [FROM-LST boek1.lst:3743] N_GEN 3636 КОМАНДА 00 26 17433  ПО    ВЫМЛ
// [FROM-LST boek1.lst:3744] N_GEN 3637 КОМАНДА 00 040 0015  УИ    М15
// [boek1.be:3531] выделить номер задачи (42-48 разряды)
// [boek1.be:3532] если задача нулевая → ВЫМЛ (особый случай)
// [PROVENANCE] lst-code PROVED  OBJECT 0261743300400015
    emit_word(W_1301, f);
    // --- WORD 1302 @ 017426 ---
// [FROM-LST boek1.lst:3745] N_GEN 3638 КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
// [FROM-LST boek1.lst:3746] N_GEN 3639 КОМАНДА 00 011 0000  И     П14
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/П14=000372 +extra 10000
// [boek1.be:3533] М15 := номер задачи
// [boek1.be:3534] загрузить КУС
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600110372
    emit_word(W_1302, f);
    // --- WORD 1303 @ 017427 ---
// [FROM-LST boek1.lst:3747] N_GEN 3640 КОМАНДА 00 26 17431  ПО    ВЫП
// [FROM-LST boek1.lst:3748] N_GEN 3641 КОМАНДА 00 010 0000  СЧ    0
// [boek1.be:3535] проверить бит П14 (признак "подвод"?)
// [boek1.be:3536] если 0 → ВЫП (завершить заказ)
// [PROVENANCE] lst-code PROVED  OBJECT 0261743100100000
    emit_word(W_1303, f);
    // --- WORD 1304 @ 017430 ---
// [FROM-LST boek1.lst:3749] N_GEN 3642 КОМАНДА 15 23  0000  МОД   ТУСП-1(М15)
// [FROM-LST boek1.lst:3750] N_GEN 3643 КОМАНДА 00 000 0000  ЗП    0
// [N2] L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// [boek1.be:3537] иначе очистить СМ
// [boek1.be:3538] по адресу ИПЗ задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 6630222200000000
    emit_word(W_1304, f);
    // === SECTION: ВЫП ===
    // --- WORD 1305 @ 017431 ---
// [FROM-LST boek1.lst:3751] N_GEN 3644 КОМАНДА 01 24 00001  ВЫП    УИА   1(М1)
// [FROM-LST boek1.lst:3752] N_GEN 3645 КОМАНДА 11 31  0000  ПВ    СНЗКМЛ(М11)
// [N2] R: +ХЛАМ/СНЗКМЛ=067221 +extra 00000
// [boek1.be:3539] записать 0 в 0-е слово ИПЗ (ответ)
// [boek1.be:3540] М1 := 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0640000147167221
    emit_word(W_1305, f);
    // --- WORD 1306 @ 017432 ---
// [FROM-LST boek1.lst:3753] N_GEN 3646 КОМАНДА 00 30 17444  ПБ    ВХСМЕ
// [boek1.be:3541] вызов СНЗКМЛ (снять заказ с МЛ)
// [boek1.be:3542] переход к ВХСМЕ (продолжение)
// [boek1.be:3544] ВЫМЛ – обработка заказа с нулевой задачей.
// [PROVENANCE] lst-code PROVED  OBJECT 0301744402200000
    emit_word(W_1306, f);
    // === SECTION: ВЫМЛ ===
    // --- WORD 1307 @ 017433 ---
// [FROM-LST boek1.lst:3758] N_GEN 3650 КОМАНДА 14 010 0000 ВЫМЛ СЧ ОЧКУС-1(М14)
// [FROM-LST boek1.lst:3759] N_GEN 3651 КОМАНДА 00 036 0106  СДА   64+6
// [N2] L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// [boek1.be:3546] загрузить КУС заказа
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010117600360106
    emit_word(W_1307, f);
    // --- WORD 1308 @ 017434 ---
// [FROM-LST boek1.lst:3760] N_GEN 3652 КОМАНДА 00 011 0162  И     Е1
// [FROM-LST boek1.lst:3761] N_GEN 3653 КОМАНДА 00 040 0015  УИ    М15
// [boek1.be:3547] выделить биты 7-12
// [boek1.be:3548] оставить бит 1 (направление?)
// [PROVENANCE] lst-code PROVED  OBJECT 0011016200400015
    emit_word(W_1308, f);
    // --- WORD 1309 @ 017435 ---
// [FROM-LST boek1.lst:3762] N_GEN 3654 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST boek1.lst:3763] N_GEN 3655 КОМАНДА 15 000 0000  ЗП    ШИМЛ(М15)
// [N2] R: +КИТ/ШИМЛ=072274 +extra 00000
// [boek1.be:3549] М15 := направление (0 или 1)
// [boek1.be:3550] очистить СМ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000065002274
    emit_word(W_1309, f);
    // --- WORD 1310 @ 017436 ---
// [FROM-LST boek1.lst:3764] N_GEN 3656 КОМАНДА 14 010 0000  СЧ    ОЧЛИС-1(М14)
// [FROM-LST boek1.lst:3765] N_GEN 3657 КОМАНДА 00 26 17441  ПО    ВЫМ
// [N2] L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// [boek1.be:3551] обнулить шкалу ШИМЛ[направление]
// [boek1.be:3552] загрузить адрес буфера обмена
// [PROVENANCE] lst-reloc TESTED  OBJECT 6010313002617441
    emit_word(W_1310, f);
    // --- WORD 1311 @ 017437 ---
// [FROM-LST boek1.lst:3766] N_GEN 3658 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST boek1.lst:3767] N_GEN 3659 КОМАНДА 00 015 0140  ИЛИ   Е19
// [boek1.be:3553] если 0 → ВЫМ (пропустить возврат листа)
// [boek1.be:3554] выделить поле листа
// [PROVENANCE] lst-code PROVED  OBJECT 0036013000150140
    emit_word(W_1311, f);
    // --- WORD 1312 @ 017440 ---
// [FROM-LST boek1.lst:3769] N_GEN 3660 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_1312, f);
    // === SECTION: ВЫМ ===
    // --- WORD 1313 @ 017441 ---
// [FROM-LST boek1.lst:3771] N_GEN 3662 КОМАНДА 00 010 0141  ВЫМ    СЧ    Е18
// [FROM-LST boek1.lst:3772] N_GEN 3663 КОМАНДА 15 31  0000  ПВ    ЗАХЗАН(М15)
// [N2] R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// [boek1.be:3555] добавить признак "лист"
// [boek1.be:3556] вернуть лист через ТБУФ (ДИСП70)
// [boek1.be:3558] загрузить бит Е18 (семафор)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010014167104623
    emit_word(W_1313, f);
    // --- WORD 1314 @ 017442 ---
// [FROM-LST boek1.lst:3773] N_GEN 3664 КОМАНДА 17 24 00000  УИА   (М17)
// [FROM-LST boek1.lst:3774] N_GEN 3665 КОМАНДА 05 31  0000  ПВ    ДВОЧ1(М5)
// [N2] R: +ДМЛМБ/ДВОЧ1=064315 +extra 00000
// [boek1.be:3559] захватить семафор (ЗАХЗАН)
// [boek1.be:3560] М17 := 0
// [PROVENANCE] lst-reloc TESTED  OBJECT 7640000027164315
    emit_word(W_1314, f);
    // --- WORD 1315 @ 017443 ---
// [FROM-LST boek1.lst:3775] N_GEN 3666 КОМАНДА 00 010 0141  СЧ    Е18
// [FROM-LST boek1.lst:3776] N_GEN 3667 КОМАНДА 15 31  0000  ПВ    ГАШЗАН(М15)
// [N2] R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// [boek1.be:3561] вызов ДВОЧ1 (двоичный поиск?)
// [boek1.be:3562] загрузить бит Е18
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010014167104607
    emit_word(W_1315, f);
    // === SECTION: ВХСМЕ ===
    // --- WORD 1316 @ 017444 ---
// [FROM-LST boek1.lst:3778] N_GEN 3669 КОМАНДА 00 010 0000  ВХСМЕ  СЧ    ВЫМГ
// [FROM-LST boek1.lst:3779] N_GEN 3670 КОМАНДА 00 30 17420  ПБ    ВХ
// [N2] L: +ДИСП70/ВЫМГ=001332 +extra 00000
// [boek1.be:3563] освободить семафор (ГАШЗАН)
// [boek1.be:3565] загрузить шкалу выдачи МГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010133203017420
    emit_word(W_1316, f);
    // === SECTION: ВХСМ ===
    // --- WORD 1317 @ 017445 ---
// [FROM-LST boek1.lst:3786] N_GEN 3675 КОМАНДА 00 010 0000  ВХСМ   СЧ    СМЕМЛ
// [FROM-LST boek1.lst:3787] N_GEN 3676 КОМАНДА 00 26  0000  ПО    СМЕ1
// [N2] L: +КИТ/СМЕМЛ=072315 +extra 00000
// [N2] R: +ДМЛМБ/СМЕ1=066004 +extra 00000
// [boek1.be:3566] переход к ВХ (продолжение обработки)
// [boek1.be:3568] ВХСМ – обработка смены МГ. Вход: СМЕМЛ – шкала
// [boek1.be:3569] смены МЛ.
// [boek1.be:3571] загрузить шкалу смены МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110231502666004
    emit_word(W_1317, f);
    // --- WORD 1318 @ 017446 ---
// [FROM-LST boek1.lst:3788] N_GEN 3677 КОМАНДА 00 24 00003  УИА   3
// [FROM-LST boek1.lst:3789] N_GEN 3678 КОМАНДА 00 023 0000  НЕД   П7
// [N2] R: +ДИСП70/П7=001163 +extra 30000
// [boek1.be:3572] если пуста → СМЕ1 (ДМЛМБ)
// [boek1.be:3573] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000300231163
    emit_word(W_1318, f);
    // --- WORD 1319 @ 017447 ---
// [FROM-LST boek1.lst:3790] N_GEN 3679 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST boek1.lst:3791] N_GEN 3680 КОМАНДА 00 036 0103  СДА   64+3
// [boek1.be:3574] найти старший бит (номер МЛ)
// [boek1.be:3575] М1 := номер МЛ (0-7)
// [PROVENANCE] lst-code PROVED  OBJECT 0040000100360103
    emit_word(W_1319, f);
    // --- WORD 1320 @ 017450 ---
// [FROM-LST boek1.lst:3792] N_GEN 3681 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:3793] N_GEN 3682 КОМАНДА 00 042 0001  СЧИ   М1
// [boek1.be:3576] выделить старшие биты (направление)
// [boek1.be:3577] М16 := номер направления (3-6)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001600420001
    emit_word(W_1320, f);
    // --- WORD 1321 @ 017451 ---
// [FROM-LST boek1.lst:3794] N_GEN 3683 КОМАНДА 00 011 0000  И     П7
// [FROM-LST boek1.lst:3795] N_GEN 3684 КОМАНДА 00 040 0017  УИ    М17
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [boek1.be:3578] загрузить номер МЛ
// [boek1.be:3579] оставить младшие 3 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116300400017
    emit_word(W_1321, f);
    // --- WORD 1322 @ 017452 ---
// [FROM-LST boek1.lst:3796] N_GEN 3685 КОМАНДА 00 012 0000  НТЖ   П7
// [FROM-LST boek1.lst:3797] N_GEN 3686 КОМАНДА 00 040 0015  УИ    М15
// [N2] L: +ДИСП70/П7=001163 +extra 20000
// [boek1.be:3580] М17 := номер устройства (0-7)
// [boek1.be:3581] инвертировать
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012116300400015
    emit_word(W_1322, f);
    // --- WORD 1323 @ 017453 ---
// [FROM-LST boek1.lst:3798] N_GEN 3687 КОМАНДА 01 010 0073  СЧ    Е32-24(М1)
// [FROM-LST boek1.lst:3799] N_GEN 3688 КОМАНДА 00 012 0000  НТЖ   СМЕМЛ
// [N2] R: +КИТ/СМЕМЛ=072315 +extra 20000
// [boek1.be:3582] М15 := дополнительный индекс
// [boek1.be:3583] маска для сброса бита в СМЕМЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0410007301122315
    emit_word(W_1323, f);
    // --- WORD 1324 @ 017454 ---
// [FROM-LST boek1.lst:3800] N_GEN 3689 КОМАНДА 00 000 0000  ЗП    СМЕМЛ
// [FROM-LST boek1.lst:3801] N_GEN 3690 КОМАНДА 01 010 0000  СЧ    ШОЧМГ-24(М1)
// [N2] L: +КИТ/СМЕМЛ=072315 +extra 00000
// [N2] R: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// [boek1.be:3584] сбросить бит
// [boek1.be:3585] обновить шкалу
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100231504101234
    emit_word(W_1324, f);
    // --- WORD 1325 @ 017455 ---
// [FROM-LST boek1.lst:3802] N_GEN 3691 КОМАНДА 00 26 17445  ПО    ВХСМ
// [FROM-LST boek1.lst:3803] N_GEN 3692 КОМАНДА 00 30  0000  ПБ    ДИХ
// [N2] R: +ХЛАМ/ДИХ=067173 +extra 00000
// [boek1.be:3586] проверить очередь заказов к МГ
// [boek1.be:3587] если пуста → продолжить (ВХСМ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261744503067173
    emit_word(W_1325, f);
    // === SECTION: ОБИ1 ===
    // --- WORD 1326 @ 017456 ---
// [FROM-LST boek1.lst:3808] N_GEN 3697 КОМАНДА 17 010 0000 ОБИ1 СЧ ЯКУС(М17) =
// ОБИ , ЗАГРУЗИТЬ КУС ЯКУС ДЛЯ ДАННОЙ МЛ
// [FROM-LST boek1.lst:3809] N_GEN 3698 КОМАНДА 00 011 0157  И     Е4
// [N2] L: +ДИСП70/ЯКУС=001340 +extra 00000
// [boek1.be:3588] иначе перейти к ДИХ (обработка очереди)
// [boek1.be:3590] оби1 – начало блока обработки общих МЛ (оби).
// [boek1.be:3591] Вход: М17 – номер МЛ, М16 – направление.
// [boek1.be:3593] загрузить КУС ЯКУС для данной МЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 7410134000110157
    emit_word(W_1326, f);
    // --- WORD 1327 @ 017457 ---
// [FROM-LST boek1.lst:3810] N_GEN 3699 КОМАНДА 00 040 0004  УИ    М4
// [FROM-LST boek1.lst:3811] N_GEN 3700 КОМАНДА 00 010 0000  СЧ    ЯЛИС
// [N2] R: +ДИСП70/ЯЛИС=003202 +extra 00000
// [boek1.be:3594] проверить бит E4 (признак общих лент?)
// [boek1.be:3595] М4 := бит E4
// [PROVENANCE] lst-reloc TESTED  OBJECT 0040000400103202
    emit_word(W_1327, f);
    // --- WORD 1328 @ 017460 ---
// [FROM-LST boek1.lst:3812] N_GEN 3701 КОМАНДА 00 011 0000  И     Е48П37
// [FROM-LST boek1.lst:3813] N_GEN 3702 КОМАНДА 00 036 0130  СДА   64+24
// [N2] L: +ДИСП70/Е48П37=000225 +extra 10000
// [boek1.be:3596] загрузить адрес листа для общих лент
// [boek1.be:3597] выделить номер листа (разряды 37-48)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011022500360130
    emit_word(W_1328, f);
    // --- WORD 1329 @ 017461 ---
// [FROM-LST boek1.lst:3814] N_GEN 3703 КОМАНДА 00 000 0000  ЗП    ЯЛИС
// [FROM-LST boek1.lst:3815] N_GEN 3704 КОМАНДА 00 010 0000  СЧ    ЯКУС
// [N2] L: +ДИСП70/ЯЛИС=003202 +extra 00000
// [N2] R: +ДИСП70/ЯКУС=001340 +extra 00000
// [boek1.be:3598] сдвинуть вправо на 24
// [boek1.be:3599] сохранить обновлённый адрес
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000320200101340
    emit_word(W_1329, f);
    // --- WORD 1330 @ 017462 ---
// [FROM-LST boek1.lst:3816] N_GEN 3705 КОМАНДА 16 044 0012  УИИ   М12(М16)
// [FROM-LST boek1.lst:3817] N_GEN 3706 КОМАНДА 00 011 0000  И     П3
// [N2] R: +ДИСП70/П3=000513 +extra 10000
// [boek1.be:3600] загрузить КУС ЯКУС
// [boek1.be:3601] сохранить М16 в М12
// [PROVENANCE] lst-reloc TESTED  OBJECT 7044001200110513
    emit_word(W_1330, f);
    // --- WORD 1331 @ 017463 ---
// [FROM-LST boek1.lst:3818] N_GEN 3707 КОМАНДА 00 27 17470  ПЕ    ОБЩ1
// [FROM-LST boek1.lst:3819] N_GEN 3708 КОМАНДА 00 010 0000  СЧ    ЯКУС
// [N2] R: +ДИСП70/ЯКУС=001340 +extra 00000
// [boek1.be:3602] проверить младшие 2 бита (тип заказа?)
// [boek1.be:3603] если не 0 → общ1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271747000101340
    emit_word(W_1331, f);
    // --- WORD 1332 @ 017464 ---
// [FROM-LST boek1.lst:3820] N_GEN 3709 КОМАНДА 00 011 0000  И     Е18Е11
// [FROM-LST boek1.lst:3821] N_GEN 3710 КОМАНДА 00 012 0000  НТЖ   Е18Е11
// [N2] L: +ДИСП70/Е18Е11=000325 +extra 10000
// [N2] R: +ДИСП70/Е18Е11=000325 +extra 20000
// [boek1.be:3604] иначе проверить биты 18 и 11
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011032500120325
    emit_word(W_1332, f);
    // --- WORD 1333 @ 017465 ---
// [FROM-LST boek1.lst:3822] N_GEN 3711 КОМАНДА 00 26 17470  ПО    ОБЩ1
// [FROM-LST boek1.lst:3823] N_GEN 3712 КОМАНДА 00 011 0141  И     Е18
// [boek1.be:3607] если оба 0 → общ1
// [PROVENANCE] lst-code PROVED  OBJECT 0261747000110141
    emit_word(W_1333, f);
    // --- WORD 1334 @ 017466 ---
// [FROM-LST boek1.lst:3824] N_GEN 3713 КОМАНДА 00 27 17470  ПЕ    ОБЩ1
// [FROM-LST boek1.lst:3825] N_GEN 3714 КОМАНДА 16 24 17470 УИА ОБЩ1(М16) ЗП ,
// АДРЕС ВОЗВРАТА = ОБЩ1 С ЗАПИСЬЮ
// [boek1.be:3608] проверить бит 18
// [boek1.be:3609] если 1 → общ1
// [PROVENANCE] lst-code PROVED  OBJECT 0271747072417470
    emit_word(W_1334, f);
    // --- WORD 1335 @ 017467 ---
// [FROM-LST boek1.lst:3826] N_GEN 3715 КОМАНДА 04 34  0000  ПИО   ОБЩ2(М4)
// [N2] L: +ХЛАМ/ОБЩ2=067353 +extra 00000
// [boek1.be:3610] адрес возврата = общ1 с записью
// [boek1.be:3611] если М4=0 → общ2
// [PROVENANCE] lst-reloc TESTED  OBJECT 2346735302200000
    emit_word(W_1335, f);
    // === SECTION: ОБЩ1 ===
    // --- WORD 1336 @ 017470 ---
// [FROM-LST boek1.lst:3828] N_GEN 3716 КОМАНДА 00 010 0000  ОБЩ1   СЧ    ЯКУС
// [FROM-LST boek1.lst:3829] N_GEN 3717 КОМАНДА 00 015 0141  ИЛИ   Е18
// [N2] L: +ДИСП70/ЯКУС=001340 +extra 00000
// [boek1.be:3612] иначе инвертировать бит 18
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010134000150141
    emit_word(W_1336, f);
    // --- WORD 1337 @ 017471 ---
// [FROM-LST boek1.lst:3830] N_GEN 3718 КОМАНДА 00 012 0141  НТЖ   Е18
// [FROM-LST boek1.lst:3831] N_GEN 3719 КОМАНДА 00 000 0000  ЗП    ЯКУС
// [N2] R: +ДИСП70/ЯКУС=001340 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012014100001340
    emit_word(W_1337, f);
    // --- WORD 1338 @ 017472 ---
// [FROM-LST boek1.lst:3832] N_GEN 3720 КОМАНДА 00 010 0000  СЧ    ЯЛИС
// [FROM-LST boek1.lst:3833] N_GEN 3721 КОМАНДА 00 036 0102  СДА   64+2
// [N2] L: +ДИСП70/ЯЛИС=003202 +extra 00000
// [boek1.be:3615] обновить ЯКУС
// [boek1.be:3616] загрузить адрес листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010320200360102
    emit_word(W_1338, f);
    // --- WORD 1339 @ 017473 ---
// [FROM-LST boek1.lst:3834] N_GEN 3722 КОМАНДА 00 040 0010  УИ    М10 ЛИСТ
// [FROM-LST boek1.lst:3835] N_GEN 3723 КОМАНДА 00 27 17477  ПЕ    ОБЩ9
// [boek1.be:3617] выделить номер листа
// [boek1.be:3618] М10 := номер листа
// [PROVENANCE] lst-code PROVED  OBJECT 0040001002717477
    emit_word(W_1339, f);
    // --- WORD 1340 @ 017474 ---
// [FROM-LST boek1.lst:3836] N_GEN 3724 КОМАНДА 00 22 00000  МОДА
// [FROM-LST boek1.lst:3837] N_GEN 3725 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [boek1.be:3619] если лист не 0 → общ9
// [boek1.be:3620] иначе запросить лист через ТБУФ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_1340, f);
    // --- WORD 1341 @ 017475 ---
// [FROM-LST boek1.lst:3838] N_GEN 3726 КОМАНДА 00 036 0070  СДА   64-8
// [FROM-LST boek1.lst:3839] N_GEN 3727 КОМАНДА 00 040 0010  УИ    М10
// [boek1.be:3622] преобразовать ответ
// [PROVENANCE] lst-code PROVED  OBJECT 0036007000400010
    emit_word(W_1341, f);
    // --- WORD 1342 @ 017476 ---
// [FROM-LST boek1.lst:3840] N_GEN 3728 КОМАНДА 00 036 0076  СДА   64-2
// [FROM-LST boek1.lst:3841] N_GEN 3729 КОМАНДА 00 000 0000  ЗП    ЯЛИС
// [N2] R: +ДИСП70/ЯЛИС=003202 +extra 00000
// [boek1.be:3623] М10 := адрес листа
// [boek1.be:3624] сдвинуть для сохранения в ЯЛИС
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036007600003202
    emit_word(W_1342, f);
    // === SECTION: ОБЩ9 ===
    // --- WORD 1343 @ 017477 ---
// [FROM-LST boek1.lst:3842] N_GEN 3730 КОМАНДА 00 010 0000  ОБЩ9   СЧ    НОММЛ1
// [FROM-LST boek1.lst:3843] N_GEN 3731 КОМАНДА 15 31  0000  ПВ    ЕNQ(М15)
// [N2] L: +ДИСП70/НОММЛ1=000606 +extra 00000
// [N2] R: NO OWNER for ЕNQ
// [boek1.be:3625] сохранить
// [boek1.be:3626] загрузить номер МЛ для общих лент
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010060667175105
    emit_word(W_1343, f);
    // --- WORD 1344 @ 017500 ---
// [FROM-LST boek1.lst:3844] N_GEN 3732 КОМАНДА 00 010 0000  СЧ    ЗКАТ
// [FROM-LST boek1.lst:3845] N_GEN 3733 КОМАНДА 16 31 0000 ПВ ОБЩ2А(М16) ЧТ
// КАТАЛ. ОБЩ. МЛ , ЧТЕНИЕ КАТАЛОГА
// [N2] L: +КИТ/ЗКАТ=072305 +extra 00000
// [N2] R: +ХЛАМ/ОБЩ2А=067355 +extra 00000
// [boek1.be:3627] захватить МЛ (ENQ в ДИСКИ)
// [boek1.be:3628] загрузить адрес каталога общих лент
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110230573167355
    emit_word(W_1344, f);
    // --- WORD 1345 @ 017501 ---
// [FROM-LST boek1.lst:3846] N_GEN 3734 КОМАНДА 00 24 00003  УИА   ’3’
// [FROM-LST boek1.lst:3847] N_GEN 3735 КОМАНДА 00 010 0000  СЧ    ГОД
// [N2] R: +ДИСП70/ГОД=000221 +extra 00000
// [boek1.be:3629] чтение каталога
// [boek1.be:3630] разрешить прерывания
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240000300100221
    emit_word(W_1345, f);
    // --- WORD 1346 @ 017502 ---
// [FROM-LST boek1.lst:3848] N_GEN 3736 КОМАНДА 00 011 0000  И     П7
// [FROM-LST boek1.lst:3851] N_GEN 3737 КОМАНДА 00 040 0016  УИ    М16
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [boek1.be:3631] загрузить номер ЭВМ
// [boek1.be:3632] выделить младшие 3 бита
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116300400016
    emit_word(W_1346, f);
    // --- WORD 1347 @ 017503 ---
// [FROM-LST boek1.lst:3852] N_GEN 3738 КОМАНДА 10 045 0016  СЛИ   М16(М10)
// [FROM-LST boek1.lst:3853] N_GEN 3739 КОМАНДА 16 010 0000  СЧ    ШИФРПЛ(М16)
// [N2] R: +ДИСП70/ШИФРПЛ=000543 +extra 00000
// [boek1.be:3633] М16 := номер ЭВМ
// [boek1.be:3634] добавить адрес листа
// [PROVENANCE] lst-reloc TESTED  OBJECT 4045001670100543
    emit_word(W_1347, f);
    // --- WORD 1348 @ 017504 ---
// [FROM-LST boek1.lst:3854] N_GEN 3740 КОМАНДА 00 30  0000  ПБ    ОБЩ4
// [N2] L: +ХЛАМ/ОБЩ4=067314 +extra 00000
// [boek1.be:3635] загрузить шифр из каталога
// [boek1.be:3636] переход к завершению
// [boek1.be:3637] **** ХЛАМ-100 СТР. 1753/1927 *****
// [PROVENANCE] lst-reloc TESTED  OBJECT 0306731402200000
    emit_word(W_1348, f);
    // === SECTION: КЛИ ===
    // --- WORD 1349 @ 017505 ---
// [PROVENANCE] assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1349, f);
    // === SECTION: МАСКА ===
    // --- WORD 1350 @ 017506 ---
// [FROM-LST boek1.lst:3872] N_GEN 3757 КОМАНДА 00 010 0007  МАСКА  СЧ    7
// [FROM-LST boek1.lst:3873] N_GEN 3758 КОМАНДА 00 011 0000  И     Е48Е47
// [N2] R: +ДИСП70/Е48Е47=000541 +extra 10000
// [boek1.be:3640] ** Обработка терминалов подкл. по схеме факел или МГУ
// [boek1.be:3643] маска – ОБРАБОТЧИК ПРЕРЫВАНИЯ ОТ ВТ-340 ПРИ
// [boek1.be:3644] УСТАНОВЛЕННОМ 48-М РАЗРЯДЕ ТР7 (РЕЖИМ "ФАКЕЛ").
// [boek1.be:3645] В ЭТОМ РЕЖИМЕ ВЕКТОР 19Р ГРП ПОДМЕНЯЕТСЯ
// [boek1.be:3646] НА ДАННУЮ ПРОЦЕДУРУ (В ОБХОД ШТАТНОГО vt19).
// [boek1.be:3647] ВХОД: АППАРАТНОЕ ПРЕРЫВАНИЕ → 501 → ОБВНП1 → 19Р.
// [boek1.be:3648] ИСПОЛЬЗУЕТ: РАБШК, ШКВЫД, шквид1, МГРП.
// [boek1.be:3649] РЕЗУЛЬТАТ: ЛИБО ГАШЕНИЕ ПРЕРЫВАНИЙ ОТ ВТ
// [boek1.be:3650] (ОСТАНОВ ОБСЛУЖИВАНИЯ), ЛИБО ПРОДОЛЖЕНИЕ С
// [boek1.be:3651] ПРОВЕРКОЙ ТЕЛЕГРАФНЫХ КАНАЛОВ (47Р ТР7).
// [boek1.be:3653] чтение Тумблерного регистра 7
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010000700110541
    emit_word(W_1350, f);
    // --- WORD 1351 @ 017507 ---
// [FROM-LST boek1.lst:3874] N_GEN 3759 КОМАНДА 00 26  0000  ПО    БМВ
// [FROM-LST boek1.lst:3876] N_GEN 3761 КОМАНДА 15 24  0000  УИА   БМВ(М15)
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3654] выделить 48-й и 47-й разряды
// [boek1.be:3655] если оба = 0 – немедленный
// [boek1.be:3656] выход в диспетчер (БМВ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260375066403750
    emit_word(W_1351, f);
    // --- WORD 1352 @ 017510 ---
// [FROM-LST boek1.lst:3877] N_GEN 3762 КОМАНДА 00 011 0103  И     Е48
// [FROM-LST boek1.lst:3878] N_GEN 3763 КОМАНДА 00 27 17520  ПЕ    ГАШМ
// [boek1.be:3657] адрес возврата = БМВ
// [boek1.be:3658] проверить только 48-й разряд
// [PROVENANCE] lst-code PROVED  OBJECT 0011010302717520
    emit_word(W_1352, f);
    // --- WORD 1353 @ 017511 ---
// [FROM-LST boek1.lst:3881] N_GEN 3766 КОМАНДА 00 033 4100  УВВ   ’4100’
// [FROM-LST boek1.lst:3882] N_GEN 3767 КОМАНДА 00 036 0050  СДА   64-24
// [boek1.be:3659] если 1 → включён режим "ФАКЕЛ",
// [boek1.be:3660] переход к гашм
// [boek1.be:3661] --- 48-й разряд = 0, 47-й = 1: "ТМГУ" ---
// [boek1.be:3662] опрос телеграфных каналов
// [PROVENANCE] lst-code PROVED  OBJECT 0033410000360050
    emit_word(W_1353, f);
    // --- WORD 1354 @ 017512 ---
// [FROM-LST boek1.lst:3883] N_GEN 3768 КОМАНДА 00 000 0000  ЗП    Р
// [FROM-LST boek1.lst:3884] N_GEN 3769 КОМАНДА 00 012 0000  НТЖ   Е48П25
// [N2] L: +ДИСП70/Р=000405 +extra 00000
// [N2] R: +ДИСП70/Е48П25=002647 +extra 20000
// [boek1.be:3663] сдвинуть результат вправо на 24
// [boek1.be:3664] сохранить
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000040500122647
    emit_word(W_1354, f);
    // --- WORD 1355 @ 017513 ---
// [FROM-LST boek1.lst:3885] N_GEN 3770 КОМАНДА 00 011 0000  И     ТППV
// [FROM-LST boek1.lst:3886] N_GEN 3771 КОМАНДА 00 015 0000  ИЛИ   ШКВИД1
// [N2] L: +МОТТ/ТППV=077000 +extra 10000
// [N2] R: +МОТТ/ШКВИД1=077001 +extra 50000
// [boek1.be:3665] инвертировать маску 48-25
// [boek1.be:3666] выделить биты ВТ-340
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111700001157001
    emit_word(W_1355, f);
    // --- WORD 1356 @ 017514 ---
// [FROM-LST boek1.lst:3887] N_GEN 3772 КОМАНДА 00 000 0000  ЗП    ШКВИД1
// [FROM-LST boek1.lst:3888] N_GEN 3773 КОМАНДА 00 011 0000  И     Р
// [N2] L: +МОТТ/ШКВИД1=077001 +extra 00000
// [N2] R: +ДИСП70/Р=000405 +extra 10000
// [boek1.be:3667] добавить ранее активные ВТ
// [boek1.be:3668] обновить шкалу ВТ под током
// [PROVENANCE] lst-reloc TESTED  OBJECT 0100700100110405
    emit_word(W_1356, f);
    // --- WORD 1357 @ 017515 ---
// [FROM-LST boek1.lst:3889] N_GEN 3774 КОМАНДА 00 26 17520  ПО    ГАШМ
// [boek1.be:3669] были ли изменения
// [boek1.be:3670] если нет → к гашм (завершить)
// [PROVENANCE] lst-code PROVED  OBJECT 0261752002200000
    emit_word(W_1357, f);
    // --- WORD 1358 @ 017516 ---
// [FROM-LST boek1.lst:3892] N_GEN 3776 КОМАНДА 00 010 0000  СЧ    МГРП
// [FROM-LST boek1.lst:3893] N_GEN 3777 КОМАНДА 00 011 0140  И     Е19
// [N2] L: +ДИСП70/МГРП=001455 +extra 00000
// [boek1.be:3671] не используется)
// [boek1.be:3672] загрузить маску ГРП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010145500110140
    emit_word(W_1358, f);
    // --- WORD 1359 @ 017517 ---
// [FROM-LST boek1.lst:3894] N_GEN 3778 КОМАНДА 00 012 0140  НТЖ   Е19
// [FROM-LST boek1.lst:3895] N_GEN 3779 КОМАНДА 00 30  0000  ПБ    ТВ67
// [N2] R: +ДИСП70/ТВ67=004405 +extra 00000
// [boek1.be:3673] проверить 19-й разряд
// [boek1.be:3674] инвертировать – сбросить его
// [PROVENANCE] lst-reloc TESTED  OBJECT 0012014003004405
    emit_word(W_1359, f);
    // === SECTION: ГАШМ ===
    // --- WORD 1360 @ 017520 ---
// [FROM-LST boek1.lst:3906] N_GEN 3790 КОМАНДА 00 010 0000  ГАШМ   СЧ    РАБШК
// [FROM-LST boek1.lst:3907] N_GEN 3791 КОМАНДА 00 015 0000  ИЛИ   ШКВЫД
// [N2] L: +ДИСП70/РАБШК=001155 +extra 00000
// [N2] R: +МОТТ/ШКВЫД=077010 +extra 50000
// [boek1.be:3675] записать новую маску ГРП (ТВ67)
// [boek1.be:3676] (убрать прерывания от ВТ)
// [boek1.be:3678] гашм – РЕЖИМ "ФАКЕЛ" (48-й разряд ТР7 = 1).
// [boek1.be:3679] ПРОВЕРЯЕТ, ЕСТЬ ЛИ АКТИВНЫЕ ВТ-340 ИЛИ ВЫДАЧА.
// [boek1.be:3680] ЕСЛИ НЕТ – ГАСИТ 19-Й РАЗРЯД МГРП.
// [boek1.be:3681] ЭТО ПРИВОДИТ К ПОЛНОМУ ПРЕКРАЩЕНИЮ ПРЕРЫВАНИЙ
// [boek1.be:3682] ОТ ВТ, ДЕЛАЯ НЕВОЗМОЖНЫМ ВВОД С ТЕРМИНАЛОВ.
// [boek1.be:3683] ОС ДИСПАК ЗАВИСАЕТ, Т.К. БЕЗ ПРЕРЫВАНИЙ
// [boek1.be:3684] НЕЛЬЗЯ ОБРАБОТАТЬ НИ ОДИН ТЕРМИНАЛ.
// [boek1.be:3686] загрузить рабочую шкалу (ТТ+ВТ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010115501157010
    emit_word(W_1360, f);
    // --- WORD 1361 @ 017521 ---
// [FROM-LST boek1.lst:3908] N_GEN 3792 КОМАНДА 00 011 0000  И     ШКВИД1
// [FROM-LST boek1.lst:3909] N_GEN 3793 КОМАНДА 00 27  0000  ПЕ    БМВ
// [N2] L: +МОТТ/ШКВИД1=077001 +extra 10000
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3687] добавить шкалу активных выдач
// [boek1.be:3688] оставить только ВТ-340 под током
// [PROVENANCE] lst-reloc TESTED  OBJECT 0111700102703750
    emit_word(W_1361, f);
    // --- WORD 1362 @ 017522 ---
// [FROM-LST boek1.lst:3911] N_GEN 3795 КОМАНДА 00 010 0140  СЧ    Е19
// [FROM-LST boek1.lst:3912] N_GEN 3796 КОМАНДА 00 30  0000  ПБ    ТВ67А
// [N2] R: +ДИСП70/ТВ67А=004417 +extra 00000
// [boek1.be:3689] если есть активные ВТ или выдача,
// [boek1.be:3690] ещё можно работать → выход
// [boek1.be:3691] иначе загрузить бит 19
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010014003004417
    emit_word(W_1362, f);
    // === SECTION: Ф4 ===
    // --- WORD 1363 @ 017523 ---
// [FROM-LST boek1.lst:3930] N_GEN 3812 КОМАНДА 00 23  0000  МОД   ГУС
// [FROM-LST boek1.lst:3931] N_GEN 3813 КОМАНДА 15 24 00000  УИА   (М15)
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:3692] гасить его в МГРП (ТВ67А)
// [boek1.be:3693] → прерывания от ВТ отключены,
// [boek1.be:3694] система теряет связь с терминалами
// [boek1.be:3697] Ф4 – ОБРАБОТЧИК АВАРИЙНОЙ СИТУАЦИИ (ЧУЖОЙ ЛИСТ?)
// [boek1.be:3698] ВХОД: М15 – АДРЕС ИПЗ ТЕКУЩЕЙ ЗАДАЧИ,
// [boek1.be:3699] М16 – СМЕЩЕНИЕ (ОТ НАЧАЛА ИПЗ?),
// [boek1.be:3700] ГУС – АДРЕС ИПЗ ЗАДАЧИ.
// [boek1.be:3701] ИСПОЛЬЗУЕТ: М17, РЭ1, РЭ4.
// [boek1.be:3702] АНАЛИЗИРУЕТ СОБЫТИЯ, МАСКИ И ПРИ НЕОБХОДИМОСТИ
// [boek1.be:3703] ГЕНЕРИРУЕТ ПРЕРЫВАНИЕ ДЛЯ ГЛАВНОЙ ЗАДАЧИ.
// [boek1.be:3704] ВЫХОД: ЭК74 (АВАРИЙНАЯ ОСТАНОВКА), БПУ (ПОЛНОЕ
// [boek1.be:3705] УПРЯТЫВАНИЕ) ИЛИ НЕПР (ПРОДОЛЖЕНИЕ).
// [boek1.be:3707] резервная ячейка (выравнивание)
// [boek1.be:3708] адрес ИПЗ текущей задачи в М15?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047466400000
    emit_word(W_1363, f);
    // --- WORD 1364 @ 017524 ---
// [FROM-LST boek1.lst:3932] N_GEN 3814 КОМАНДА 15 010 0044  СЧ    36(М15)
// [FROM-LST boek1.lst:3934] N_GEN 3816 КОМАНДА 00 036 0151  СДА   64+41
// [boek1.be:3709] М15 := адрес ИПЗ (из ГУС)
// [boek1.be:3710] загрузить 36-е слово ИПЗ (поле
// [boek1.be:3711] вызова нерезидента)
// [PROVENANCE] lst-code PROVED  OBJECT 6410004400360151
    emit_word(W_1364, f);
    // --- WORD 1365 @ 017525 ---
// [FROM-LST boek1.lst:3935] N_GEN 3817 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST boek1.lst:3936] N_GEN 3818 КОМАНДА 00 036 0106  СДА   64+6
// [boek1.be:3712] выделить разряды 42-47 (N причины?)
// [boek1.be:3713] М17 := номер причины (или код)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001700360106
    emit_word(W_1365, f);
    // --- WORD 1366 @ 017526 ---
// [FROM-LST boek1.lst:3937] N_GEN 3819 КОМАНДА 00 040 0016  УИ    М16
// [FROM-LST boek1.lst:3938] N_GEN 3820 КОМАНДА 00 042 0017  СЧИ   М17
// [boek1.be:3714] сдвинуть ещё на 6 (разряды 36-41?)
// [boek1.be:3715] М16 := дополнительный код (смещение)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001600420017
    emit_word(W_1366, f);
    // --- WORD 1367 @ 017527 ---
// [FROM-LST boek1.lst:3939] N_GEN 3821 КОМАНДА 00 036 0101  СДА   64+1
// [FROM-LST boek1.lst:3940] N_GEN 3822 КОМАНДА 00 011 0000  И     П37
// [N2] R: +ДИСП70/П37=000515 +extra 10000
// [boek1.be:3716] загрузить М17
// [boek1.be:3717] сдвинуть вправо на 1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0036010100110515
    emit_word(W_1367, f);
    // --- WORD 1368 @ 017530 ---
// [FROM-LST boek1.lst:3941] N_GEN 3823 КОМАНДА 00 040 0017  УИ    М17
// [FROM-LST boek1.lst:3942] N_GEN 3824 КОМАНДА 00 010 0000  СЧ    0
// [boek1.be:3718] оставить 5 бит (номер канала/задачи?)
// [boek1.be:3719] М17 := номер задачи (0..17)
// [PROVENANCE] lst-code PROVED  OBJECT 0040001700100000
    emit_word(W_1368, f);
    // --- WORD 1369 @ 017531 ---
// [FROM-LST boek1.lst:3943] N_GEN 3825 КОМАНДА 00 000 0000  ЗП    РЭ1
// [FROM-LST boek1.lst:3944] N_GEN 3826 КОМАНДА 00 000 0000  ЗП    РЭ4
// [N2] L: +ДИСП70/РЭ1=002204 +extra 00000
// [N2] R: +ДИСП70/РЭ4=002207 +extra 00000
// [boek1.be:3720] очистить СМ
// [boek1.be:3721] сбросить флаг РЭ1
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000220400002207
    emit_word(W_1369, f);
    // --- WORD 1370 @ 017532 ---
// [FROM-LST boek1.lst:3945] N_GEN 3827 КОМАНДА 15 010 0000  СЧ    СОБЫТ(М15)
// [FROM-LST boek1.lst:3946] N_GEN 3828 КОМАНДА 00 011 0112  И     Е41
// [N2] L: +ДИСП70/СОБЫТ=000076 +extra 00000
// [boek1.be:3722] сбросить флаг РЭ4
// [boek1.be:3723] загрузить 62-е слово ИПЗ (СОБЫТ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410007600110112
    emit_word(W_1370, f);
    // --- WORD 1371 @ 017533 ---
// [FROM-LST boek1.lst:3947] N_GEN 3829 КОМАНДА 00 26 17537  ПО    МЕГ
// [FROM-LST boek1.lst:3948] N_GEN 3830 КОМАНДА 15 010 0000  СЧ    ЯЧК(М15)
// [N2] R: +ДИСП70/ЯЧК=000050 +extra 00000
// [boek1.be:3724] проверить бит Е41 (аварийное событие?)
// [boek1.be:3725] если 0 → к МЕГ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261753764100050
    emit_word(W_1371, f);
    // --- WORD 1372 @ 017534 ---
// [FROM-LST boek1.lst:3949] N_GEN 3831 КОМАНДА 00 011 0000  И     ЕКА
// [FROM-LST boek1.lst:3950] N_GEN 3832 КОМАНДА 00 26 17537  ПО    МЕГ
// [N2] L: +ДИСП70/ЕКА=000121 +extra 10000
// [boek1.be:3726] иначе загрузить 40-е слово ИПЗ (ЯЧК)
// [boek1.be:3727] проверить бит ЕКА (разрешение перехвата)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011012102617537
    emit_word(W_1372, f);
    // --- WORD 1373 @ 017535 ---
// [FROM-LST boek1.lst:3951] N_GEN 3833 КОМАНДА 16 22 00000  МОДА  (М16)
// [FROM-LST boek1.lst:3952] N_GEN 3834 КОМАНДА 15 010 0055 СЧ ’55’(М15) СВС:
// ШЗНМБ+Т , ЗАГРУЗИТЬ ИЗ ТАБЛИЦЫ (55-Е СЛОВО ,
// [boek1.be:3728] если 0 → к МЕГ
// [boek1.be:3729] по смещению М16
// [PROVENANCE] lst-code PROVED  OBJECT 7220000064100055
    emit_word(W_1373, f);
    // --- WORD 1374 @ 017536 ---
// [FROM-LST boek1.lst:3955] N_GEN 3837 КОМАНДА 17 011 0103  И     Е48(М17)
// [FROM-LST boek1.lst:3956] N_GEN 3838 КОМАНДА 00 000 0000  ЗП    РЭ4
// [N2] R: +ДИСП70/РЭ4=002207 +extra 00000
// [boek1.be:3730] загрузить из таблицы (55-е слово?),
// [boek1.be:3731] соответствующее слово шкалы (вероятно,
// [boek1.be:3732] ШЗНМБ+ТРВ или подобное)
// [boek1.be:3733] выделить бит для задачи М17
// [PROVENANCE] lst-reloc TESTED  OBJECT 7411010300002207
    emit_word(W_1374, f);
    // === SECTION: МЕГ ===
    // --- WORD 1375 @ 017537 ---
// [FROM-LST boek1.lst:3958] N_GEN 3840 КОМАНДА 16 22 00000  МОДА  (М16)
// [FROM-LST boek1.lst:3959] N_GEN 3841 КОМАНДА 15 010 0057  СЧ    ШЗНМБ+У(М15)
// [boek1.be:3734] сохранить в РЭ4 (флаг "есть перехват")
// [boek1.be:3735] метка продолжения
// [boek1.be:3736] по смещению М16
// [PROVENANCE] lst-code PROVED  OBJECT 7220000064100057
    emit_word(W_1375, f);
    // --- WORD 1376 @ 017540 ---
// [FROM-LST boek1.lst:3960] N_GEN 3842 КОМАНДА 17 011 0103  И     Е48(М17)
// [FROM-LST boek1.lst:3961] N_GEN 3843 КОМАНДА 00 26 17552  ПО    НЕПР
// [boek1.be:3737] загрузить из шкалы ШЗНМБ (смещение У)
// [boek1.be:3738] проверить бит задачи М17
// [PROVENANCE] lst-code PROVED  OBJECT 7411010302617552
    emit_word(W_1376, f);
    // --- WORD 1377 @ 017541 ---
// [FROM-LST boek1.lst:3962] N_GEN 3844 КОМАНДА 15 010 0000  СЧ    МАСГЛ(М15)
// [FROM-LST boek1.lst:3963] N_GEN 3845 КОМАНДА 00 011 0112  И     Е41
// [N2] L: +ДИСП70/МАСГЛ=000105 +extra 00000
// [boek1.be:3739] если 0 → к НЕПР (нет перехвата)
// [boek1.be:3740] загрузить 69-е слово ИПЗ (МАСГЛ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 6410010500110112
    emit_word(W_1377, f);
    // --- WORD 1378 @ 017542 ---
// [FROM-LST boek1.lst:3965] N_GEN 3847 КОМАНДА 00 26 17552  ПО    НЕПР
// [FROM-LST boek1.lst:3966] N_GEN 3848 КОМАНДА 00 000 0000  ЗП    РЭ1
// [N2] R: +ДИСП70/РЭ1=002204 +extra 00000
// [boek1.be:3741] проверить бит Е41 (разрешение
// [boek1.be:3742] главной задачи на перехват)
// [boek1.be:3743] если 0 → к НЕПР
// [PROVENANCE] lst-reloc TESTED  OBJECT 0261755200002204
    emit_word(W_1378, f);
    // --- WORD 1379 @ 017543 ---
// [FROM-LST boek1.lst:3967] N_GEN 3849 КОМАНДА 00 010 0000  ЕПР    СЧ    НЗАД
// [FROM-LST boek1.lst:3969] N_GEN 3851 КОМАНДА 00 011 0000  И     П377
// [N2] L: +ДИСП70/НЗАД=002222 +extra 00000
// [N2] R: +ДИСП70/П377=000546 +extra 10000
// [boek1.be:3744] иначе сохранить маску в РЭ1
// [boek1.be:3745] есть перехват: загрузить номер
// [boek1.be:3746] текущей задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010222200110546
    emit_word(W_1379, f);
    // --- WORD 1380 @ 017544 ---
// [FROM-LST boek1.lst:3970] N_GEN 3852 КОМАНДА 00 015 0112  ИЛИ   Е41
// [FROM-LST boek1.lst:3971] N_GEN 3853 КОМАНДА 16 31  0000  ПВ    ЗАПВЕТ(М16)
// [N2] R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// [boek1.be:3747] выделить младшие 8 бит
// [boek1.be:3748] добавить бит Е41 (код события)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015011273104715
    emit_word(W_1380, f);
    // --- WORD 1381 @ 017545 ---
// [FROM-LST boek1.lst:3972] N_GEN 3854 КОМАНДА 00 27 17555  ПЕ    БУП
// [FROM-LST boek1.lst:3973] N_GEN 3855 КОМАНДА 00 000 0000  ЗП    РЭ4
// [N2] R: +ДИСП70/РЭ4=002207 +extra 00000
// [boek1.be:3749] установить событие (ЗАПВЕТ в ДИСП70)
// [boek1.be:3750] если событие уже было → к БУП
// [PROVENANCE] lst-reloc TESTED  OBJECT 0271755500002207
    emit_word(W_1381, f);
    // --- WORD 1382 @ 017546 ---
// [FROM-LST boek1.lst:3974] N_GEN 3856 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST boek1.lst:3975] N_GEN 3857 КОМАНДА 00 012 0142  НТЖ   Е17
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [boek1.be:3751] иначе сбросить РЭ4
// [boek1.be:3752] сформировать маску "все кроме Е17"
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016300120142
    emit_word(W_1382, f);
    // --- WORD 1383 @ 017547 ---
// [FROM-LST boek1.lst:3976] N_GEN 3858 КОМАНДА 00 000 0000  ЗП    РЭ2
// [FROM-LST boek1.lst:3977] N_GEN 3859 КОМАНДА 15 011 0000  И     СОБЫТ(М15)
// [N2] L: +ДИСП70/РЭ2=002205 +extra 00000
// [N2] R: +ДИСП70/СОБЫТ=000076 +extra 10000
// [boek1.be:3754] сохранить в РЭ2
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000220564110076
    emit_word(W_1383, f);
    // --- WORD 1384 @ 017550 ---
// [FROM-LST boek1.lst:3978] N_GEN 3860 КОМАНДА 15 000 0000  ЗП    СОБЫТ(М15)
// [FROM-LST boek1.lst:3981] N_GEN 3861 КОМАНДА 15 010 0000  СЧ    МАСГЛ(М15)
// [N2] L: +ДИСП70/СОБЫТ=000076 +extra 00000
// [N2] R: +ДИСП70/МАСГЛ=000105 +extra 00000
// [boek1.be:3755] очистить бит Е17 в СОБЫТ задачи
// [boek1.be:3756] обновить
// [PROVENANCE] lst-reloc TESTED  OBJECT 6400007664100105
    emit_word(W_1384, f);
    // --- WORD 1385 @ 017551 ---
// [FROM-LST boek1.lst:3982] N_GEN 3862 КОМАНДА 00 011 0000  И     РЭ2
// [FROM-LST boek1.lst:3983] N_GEN 3863 КОМАНДА 15 000 0000  ЗП    МАСГЛ(М15)
// [N2] L: +ДИСП70/РЭ2=002205 +extra 10000
// [N2] R: +ДИСП70/МАСГЛ=000105 +extra 00000
// [boek1.be:3757] загрузить МАСГЛ задачи
// [boek1.be:3758] очистить бит Е17
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011220564000105
    emit_word(W_1385, f);
    // --- WORD 1386 @ 017552 ---
// [FROM-LST boek1.lst:3985] N_GEN 3865 КОМАНДА 00 010 0000  СЧ    РЭ4
// [FROM-LST boek1.lst:3987] N_GEN 3867 КОМАНДА 00 27 17543  ПЕ    ЕПР
// [N2] L: +ДИСП70/РЭ4=002207 +extra 00000
// [boek1.be:3759] обновить
// [boek1.be:3760] нет перехвата
// [boek1.be:3761] загрузить флаг РЭ4 (был ли перехват
// [boek1.be:3762] ранее?)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010220702717543
    emit_word(W_1386, f);
    // --- WORD 1387 @ 017553 ---
// [FROM-LST boek1.lst:3988] N_GEN 3868 КОМАНДА 00 23  0000  МОД   И15
// [FROM-LST boek1.lst:3989] N_GEN 3869 КОМАНДА 15 24 00000  УИА   (М15)
// [N2] L: +ДИСП70/И15=002216 +extra 00000
// [boek1.be:3763] если был → попытка установить событие
// [boek1.be:3764] восстановить М15 из И15
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221666400000
    emit_word(W_1387, f);
    // --- WORD 1388 @ 017554 ---
// [FROM-LST boek1.lst:3990] N_GEN 3870 КОМАНДА 00 30  0000  ПБ    ЭК74
// [N2] L: +ДИСП70/ЭК74=003571 +extra 00000
// [boek1.be:3766] перейти к аварийной остановке (ЭК74)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300357102200000
    emit_word(W_1388, f);
    // === SECTION: БУП ===
    // --- WORD 1389 @ 017555 ---
// [FROM-LST boek1.lst:3993] N_GEN 3872 КОМАНДА 00 010 0000  СЧ    РЭ1
// [FROM-LST boek1.lst:3994] N_GEN 3873 КОМАНДА 00 27  0000  ПЕ    БПУ
// [N2] L: +ДИСП70/РЭ1=002204 +extra 00000
// [N2] R: +ДИСП70/БПУ=004201 +extra 00000
// [boek1.be:3767] событие уже установлено
// [boek1.be:3768] есть ли маска
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010220402704201
    emit_word(W_1389, f);
    // --- WORD 1390 @ 017556 ---
// [FROM-LST boek1.lst:3995] N_GEN 3874 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [FROM-LST boek1.lst:3996] N_GEN 3875 КОМАНДА 00 012 0142  НТЖ   Е17
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [boek1.be:3769] если есть → к БПУ (упрятывание)
// [boek1.be:3770] иначе очистить бит Е17 в МАСГЛ
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010016300120142
    emit_word(W_1390, f);
    // --- WORD 1391 @ 017557 ---
// [FROM-LST boek1.lst:3997] N_GEN 3876 КОМАНДА 15 011 0000  И     МАСГЛ(М15)
// [FROM-LST boek1.lst:3998] N_GEN 3877 КОМАНДА 15 000 0000  ЗП    МАСГЛ(М15)
// [N2] L: +ДИСП70/МАСГЛ=000105 +extra 10000
// [N2] R: +ДИСП70/МАСГЛ=000105 +extra 00000
// [PROVENANCE] lst-reloc TESTED  OBJECT 6411010564000105
    emit_word(W_1391, f);
    // --- WORD 1392 @ 017560 ---
// [FROM-LST boek1.lst:3999] N_GEN 3878 КОМАНДА 00 30  0000  ПБ    БПУ
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [boek1.be:3774] перейти к полному упрятыванию (БПУ)
// [boek1.be:3776] МДНАПС – УСТАНОВКА НОМЕРА МД В ШКАЛУ ЗАНЯТОСТИ
// [boek1.be:3777] КАНАЛА. ВХОД: М16 – НОМЕР НАПРАВЛЕНИЯ (3-4),
// [boek1.be:3778] СМ – НОМЕР МД (МЛАДШИЕ 3 БИТА).
// [boek1.be:3779] ВЫЗЫВАЕТСЯ ИЗ ПРОЦЕДУРЫ ПОЛЬЗ (ФЗ9А).
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300420102200000
    emit_word(W_1392, f);
    // === SECTION: МДНАПС ===
    // --- WORD 1393 @ 017561 ---
// [FROM-LST boek1.lst:4007] N_GEN 3885 КОМАНДА 00 011 0000  МДНАПС И     П7
// [FROM-LST boek1.lst:4008] N_GEN 3886 КОМАНДА 16 015 0000  ИЛИ   ЗАНКМД-3(М16)
// [N2] L: +ДИСП70/П7=001163 +extra 10000
// [N2] R: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 50000
// [boek1.be:3781] выделить младшие 3 бита (номер МД)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011116371153370
    emit_word(W_1393, f);
    // --- WORD 1394 @ 017562 ---
// [FROM-LST boek1.lst:4010] N_GEN 3888 КОМАНДА 00 30  0000  ПБ    МДНАП1
// [N2] L: +ДИСКИ/МДНАП1=073702 +extra 00000
// [boek1.be:3782] добавить к шкале занятости канала
// [boek1.be:3783] (ЗАНКМД, смещение -3 от номера напр.)
// [boek1.be:3784] переход к МДНАП1 (ДИСКИ) для
// [boek1.be:3785] продолжения обработки
// [boek1.be:3788] УСТШЗ – УСТАНОВКА ШКАЛЫ ЗАДЕРЖКИ ОБМЕНА С МД.
// [boek1.be:3789] ВХОД: М16 – НОМЕР НАПРАВЛЕНИЯ, М2 – АДРЕС
// [boek1.be:3790] ВОЗВРАТА. СБРАСЫВАЕТ БИТ Е47(М16) В ШЗПОМД,
// [boek1.be:3791] УСТАНАВЛИВАЕТ Е40 И ВОЗВРАЩАЕТСЯ.
// [PROVENANCE] lst-reloc TESTED  OBJECT 0307370202200000
    emit_word(W_1394, f);
    // === SECTION: УСТШЗ ===
    // --- WORD 1395 @ 017563 ---
// [FROM-LST boek1.lst:4020] N_GEN 3897 КОМАНДА 00 24 02003  УСТШЗ  УИА   1027
// [FROM-LST boek1.lst:4021] N_GEN 3898 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// [N2] R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// [boek1.be:3793] блокировка прерываний
// [PROVENANCE] lst-reloc TESTED  OBJECT 0240200300100163
    emit_word(W_1395, f);
    // --- WORD 1396 @ 017564 ---
// [FROM-LST boek1.lst:4022] N_GEN 3899 КОМАНДА 16 012 0104  НТЖ   Е47(М16)
// [FROM-LST boek1.lst:4025] N_GEN 3902 КОМАНДА 00 011 0000  И     ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 10000
// [boek1.be:3794] загрузить все 1
// [boek1.be:3795] инвертировать маску бита Е47 для
// [boek1.be:3796] данного направления (Е47 для 3-го,
// [boek1.be:3797] Е46 для 4-го)
// [PROVENANCE] lst-reloc TESTED  OBJECT 7012010400113762
    emit_word(W_1396, f);
    // --- WORD 1397 @ 017565 ---
// [FROM-LST boek1.lst:4026] N_GEN 3903 КОМАНДА 00 015 0113  ИЛИ   Е40
// [FROM-LST boek1.lst:4028] N_GEN 3905 КОМАНДА 00 000 0000  ЗП    ШЗПОМД
// [N2] R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// [boek1.be:3798] сбросить бит задержки обмена в ШЗПОМД
// [boek1.be:3799] установить бит Е40 (признак
// [boek1.be:3800] отложенного обмена с МД)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0015011300003762
    emit_word(W_1397, f);
    // --- WORD 1398 @ 017566 ---
// [FROM-LST boek1.lst:4029] N_GEN 3906 КОМАНДА 02 30 00000  ПБ    (М2)
// [boek1.be:3801] обновить шкалу задержки обмена
// [boek1.be:3802] возврат
// [boek1.be:3804] ***************** КОНЕЦ ХЛАМА ******************
// [boek1.be:3807] АВАРИЯ – ОБРАБОТЧИК АВАРИЙНОЙ СИТУАЦИИ ПРИ
// [boek1.be:3808] ПРЕРЫВАНИИ (ЗАЩИТА ПАМЯТИ, ЧУЖОЙ ЛИСТ И Т.Д.).
// [boek1.be:3809] ВХОД: ГУС – АДРЕС ИПЗ ТЕКУЩЕЙ ЗАДАЧИ.
// [boek1.be:3810] ВЫХОД: ПЕРЕХОД К ПБСМ ИЛИ СТ175 (ОСТАНОВ).
// [PROVENANCE] lst-code PROVED  OBJECT 1300000002200000
    emit_word(W_1398, f);
    // === SECTION: АВАРИЯ ===
    // --- WORD 1399 @ 017567 ---
// [FROM-LST boek1.lst:4040] N_GEN 3916 КОМАНДА 00 23  0000  АВАРИЯ МОД   ГУС
// [FROM-LST boek1.lst:4041] N_GEN 3917 КОМАНДА 00 010 0004  СЧ    4
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:3812] адрес ИПЗ задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400100004
    emit_word(W_1399, f);
    // --- WORD 1400 @ 017570 ---
// [FROM-LST boek1.lst:4043] N_GEN 3919 КОМАНДА 00 036 0130  СДА   64+24
// [FROM-LST boek1.lst:4047] N_GEN 3921 КОМАНДА 16 24 00005  УИА   5(М16)
// [boek1.be:3813] загрузить 4-е слово ИПЗ (М21 – режимы
// [boek1.be:3814] УУ, и возможно номер задачи)
// [boek1.be:3815] выделить старшие 24 бита (номер
// [boek1.be:3816] задачи?)
// [PROVENANCE] lst-code PROVED  OBJECT 0036013072400005
    emit_word(W_1400, f);
    // --- WORD 1401 @ 017571 ---
// [FROM-LST boek1.lst:4049] N_GEN 3923 КОМАНДА 00 011 0000  И     Е15П1
// [FROM-LST boek1.lst:4050] N_GEN 3924 КОМАНДА 00 26  0000  ПО    СТ175
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [N2] R: +ДИСП70/СТ175=000175 +extra 00000
// [boek1.be:3817] М16 := 5 (код ошибки "чужой лист"?)
// [boek1.be:3818] точка продолжения
// [boek1.be:3819] не нулевой ли адрес?
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011016602600175
    emit_word(W_1401, f);
    // --- WORD 1402 @ 017572 ---
// [FROM-LST boek1.lst:4051] N_GEN 3925 КОМАНДА 00 23  0000  МОД   И16
// [FROM-LST boek1.lst:4052] N_GEN 3926 КОМАНДА 16 24 00000  УИА   (М16)
// [N2] L: +ДИСП70/И16=002217 +extra 00000
// [boek1.be:3820] если 0 → фатальный останов (СТ175)
// [boek1.be:3821] иначе восстановить М16 из И16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230221772400000
    emit_word(W_1402, f);
    // --- WORD 1403 @ 017573 ---
// [FROM-LST boek1.lst:4053] N_GEN 3927 КОМАНДА 00 000 0000  ЗП    И16
// [FROM-LST boek1.lst:4054] N_GEN 3928 КОМАНДА 00 23  0000  МОД   И16
// [N2] L: +ДИСП70/И16=002217 +extra 00000
// [N2] R: +ДИСП70/И16=002217 +extra 00000
// [boek1.be:3823] сохранить аргумент в И16
// [PROVENANCE] lst-reloc TESTED  OBJECT 0000221702302217
    emit_word(W_1403, f);
    // --- WORD 1404 @ 017574 ---
// [FROM-LST boek1.lst:4055] N_GEN 3929 КОМАНДА 00 30 00000  ПБ    0
// [boek1.be:3824] загрузить адрес перехода из И16
// [boek1.be:3825] сохранённому
// [boek1.be:3826] в аргументе (выход из аварии)
// [boek1.be:3828] ВЫЗРЕЗ НОП , (закомментировано)
// [boek1.be:3830] ВЫЗРЕЗ
// [boek1.be:3831] ЕСЛИ ЕСТЬ РАБОТЫ (ШКОРАБ), ПРОВЕРЯЕТ ЗАНЯТОСТЬ
// [boek1.be:3832] И АКТИВИРУЕТ БОНБОТ ЧЕРЕЗ ТВ41 (ДИСП70).
// [PROVENANCE] lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_1404, f);
    // === SECTION: ВЫЗРЕЗ ===
    // --- WORD 1405 @ 017575 ---
// [FROM-LST boek1.lst:4065] N_GEN 3938 КОМАНДА 00 010 0000  ВЫЗРЕЗ СЧ    ШКОРАБ
// [FROM-LST boek1.lst:4066] N_GEN 3939 КОМАНДА 00 26 17603 ПО НЕТР НЕТ РАБОТЫ
// БОНБОТУ , ЕСЛИ РАБОТ НЕТ НЕТРЕТ Н
// [N2] L: +МОТТ/ШКОРАБ=077017 +extra 00000
// [boek1.be:3834] загрузить шкалу работ (МОТТ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0110701702617603
    emit_word(W_1405, f);
    // --- WORD 1406 @ 017576 ---
// [FROM-LST boek1.lst:4067] N_GEN 3940 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// [FROM-LST boek1.lst:4068] N_GEN 3941 КОМАНДА 00 011 0143  И     Е16
// [N2] L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// [boek1.be:3835] если работ нет → НЕТР
// [boek1.be:3836] проверить занятость системы
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010044200110143
    emit_word(W_1406, f);
    // --- WORD 1407 @ 017577 ---
// [FROM-LST boek1.lst:4069] N_GEN 3942 КОМАНДА 00 26  0000  ПО    БМВ
// [FROM-LST boek1.lst:4070] N_GEN 3943 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [N2] L: +ДИСП70/БМВ=003750 +extra 00000
// [N2] R: +ДИСП70/ШКСВН=000446 +extra 00000
// [boek1.be:3837] бит Е16 (занятость ревизора?)
// [boek1.be:3838] если занято → выход (БМВ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0260375000100446
    emit_word(W_1407, f);
    // --- WORD 1408 @ 017600 ---
// [FROM-LST boek1.lst:4071] N_GEN 3944 КОМАНДА 00 011 0125  И     Е30
// [FROM-LST boek1.lst:4072] N_GEN 3945 КОМАНДА 00 26  0000  ПО    БМВ
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3839] проверить шкалу нерезидентов
// [boek1.be:3840] бит Е30 (БОНБОТ)
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011012502603750
    emit_word(W_1408, f);
    // --- WORD 1409 @ 017601 ---
// [FROM-LST boek1.lst:4073] N_GEN 3946 КОМАНДА 00 011 0000  И     ШКИВ
// [FROM-LST boek1.lst:4074] N_GEN 3947 КОМАНДА 00 27  0000  ПЕ    БМВ
// [N2] L: +ДИСП70/ШКИВ=002077 +extra 10000
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3841] если нерезидент активен → выход
// [boek1.be:3842] проверить шкалу инициатив
// [PROVENANCE] lst-reloc TESTED  OBJECT 0011207702703750
    emit_word(W_1409, f);
    // --- WORD 1410 @ 017602 ---
// [FROM-LST boek1.lst:4075] N_GEN 3948 КОМАНДА 00 010 0125  СЧ    Е30
// [FROM-LST boek1.lst:4076] N_GEN 3949 КОМАНДА 00 30  0000  ПБ    ТВ41
// [N2] R: +ДИСП70/ТВ41=003640 +extra 00000
// [boek1.be:3843] если есть инициатива → выход
// [boek1.be:3844] иначе загрузить бит Е30
// [PROVENANCE] lst-reloc TESTED  OBJECT 0010012503003640
    emit_word(W_1410, f);
    // === SECTION: НЕТР ===
    // --- WORD 1411 @ 017603 ---
// [FROM-LST boek1.lst:4081] N_GEN 3954 КОМАНДА 00 23  0000  НЕТР   МОД   ГУС
// [FROM-LST boek1.lst:4082] N_GEN 3955 КОМАНДА 00 010 0041  СЧ    33
// [N2] L: +ДИСП70/ГУС=000474 +extra 00000
// [boek1.be:3845] активировать через ТВ41 (ДИСП70)
// [boek1.be:3847] НЕТР – НЕТ РАБОТ. ЕСЛИ КВАНТ ЗАДАЧИ ИСТЁК,
// [boek1.be:3848] ПЕРЕХОДИТ К ПОЛНОМУ УПРЯТЫВАНИЮ (БПУ).
// [boek1.be:3850] адрес ИПЗ задачи
// [PROVENANCE] lst-reloc TESTED  OBJECT 0230047400100041
    emit_word(W_1411, f);
    // --- WORD 1412 @ 017604 ---
// [FROM-LST boek1.lst:4083] N_GEN 3956 КОМАНДА 00 013 0000  СЛЦ   КВАНТ
// [FROM-LST boek1.lst:4084] N_GEN 3957 КОМАНДА 00 26  0000  ПО    БМВ
// [N2] L: +ДИСП70/КВАНТ=002335 +extra 30000
// [N2] R: +ДИСП70/БМВ=003750 +extra 00000
// [boek1.be:3851] загрузить 33-е слово ИПЗ (время)
// [boek1.be:3852] добавить квант времени
// [PROVENANCE] lst-reloc TESTED  OBJECT 0013233502603750
    emit_word(W_1412, f);
    // === SECTION: .НЕТ4 ===
    // --- WORD 1413 @ 017605 ---
// [FROM-LST boek1.lst:4085] N_GEN 3958 КОМАНДА 00 30  0000  ПБ    БПУ
// [N2] L: +ДИСП70/БПУ=004201 +extra 00000
// [boek1.be:3853] выход
// [boek1.be:3854] иначе квант истёк → упрятать
// [boek1.be:3855] задачу (БПУ в ДИСП70)
// [boek1.be:3862] внешние для кода выше
// [boek1.be:3953] ********* ВХОД И ВНЕШ ДЛЯ РАБОТЫ К-71 ********
// [PROVENANCE] lst-reloc TESTED  OBJECT 0300420102200000
    emit_word(W_1413, f);
    fclose(f);
    return 0;
}
