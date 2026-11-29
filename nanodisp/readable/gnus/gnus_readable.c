// gnus_readable.c - editable C source for ГНУС (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gnus.lst
// SHA256 LST : c72ed11a216977623f4c4e6e2ae52092101c2cadc3046eec100bcc52d4b8f42a
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/gnus.be
// SHA256 BE  : fd2b842285cc59d94804bbb3d9ab3a99f75cee412d9df134aa25590c3c8392c3
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gnus.be.tab
// SHA256 TAB : c9d5c11cd54cb2f102d0831394d50eaf08081f78e6f2c87ca3a913d446f5b62b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gnus.from_nano.bin
// SHA256 REF : 78d8856e8ccb26ac47aaf823d1d82adf7c7beb41055a374b3dad3750edc5e4c1
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gnus.etalon.bin
// SHA256 ETALON:
// 78d8856e8ccb26ac47aaf823d1d82adf7c7beb41055a374b3dad3750edc5e4c1
// ЗОНА зонгп 430736 (0736, cache G0736-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// gnus.be has no real author comments.
// ДЛИНА ПРОГ=00165 (117 words, 702 bytes), base 040000(8), src 'gnus'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: gnus.lst / gnus.be; owner/address from gnus.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/gnus.readable.c.bin";
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_PRMZON = "ПРМЗОН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_STZON = "СТЗОН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKSVM = "ШКСВМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RML1 = "РМЛ1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RMD1 = "РМД1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_IPOBM = "ИПОБМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKZZ = "ШКЗЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_KMIN = "КМИН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_CHPOD = "ЧПОД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_IPZZHT = "ИПЗЖТ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RYAPSZ = "РЯПСЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ZUK = "ЗУК"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKZAKZ = "ШКЗАКЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RAZMG = "РАЗМГ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MGNEIS = "МГНЕИС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKZAKS = "ШКЗАКС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_POTERI = "ПОТЕРИ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NOMML = "НОММЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NOMML3 = "НОММЛ3"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_INFSLE = "ИНФСЛЭ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_INFMB = "ИНФМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RYAO = "РЯО"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RYAOMB = "РЯОМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SCHZAK = "СЧЗАК"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SCHZKMB = "СЧЗКМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_FKUS = "ФКУС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_FKUSMB = "ФКУСМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_FKUSD = "ФКУСД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TZONML = "ТЗОНМЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_UKACHAY = "УКАЧАЙ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TZFSTR = "ТЗФСТР"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZNMBO = "ШЗНМБО"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TMD = "ТМД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OZU = "ОЗУ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TOB = "ТОБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MD5 = "МД5"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MPRP = "МПРП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NRE = "НРЕ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_VRMAT = "ВРМАТ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OCHKSUM = "ОЧКСУМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MBKUS = "МБКУС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OCHMB = "ОЧМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHOCHNAP = "ШОЧНАП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ZOCH2 = "ЗОЧ2"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKZZP = "ШКЗЗП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SKLAD = "СКЛАД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKNACH = "ШКНАЧ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ZOCH1B = "ЗОЧ1Б"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_YAKUS = "ЯКУС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_YAKUSMB = "ЯКУСМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_YAM16 = "ЯМ16"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZZPSCH = "ШЗЗПСЧ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RYAO3 = "РЯО3"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OKDVIZH = "ОКДВИЖ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RYAO5 = "РЯО5"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OSHML = "ОШМЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TVR1 = "ТВР1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKZAN = "ШКЗАН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NOMMB2 = "НОММБ2"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ZONATR = "ЗОНАТР"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ZONAML = "ЗОНАМЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SOL = "СОЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MPRL = "МПРЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_YAM15 = "ЯМ15"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_BOB = "БОБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MSHG = "МШГ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_IPZML = "ИПЗМЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKOT = "ШКОТ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZRAZM = "ШЗРАЗМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZN = "ШЗН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RSHZN = "РШЗН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RSHKIV = "РШКИВ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_KUS1B = "КУС1Б"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_FIZ = "ФИЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RE1 = "РЭ1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RE2 = "РЭ2"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RE3 = "РЭ3"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RE4 = "РЭ4"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RE5 = "РЭ5"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RE6 = "РЭ6"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RE7 = "РЭ7"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MPZ = "МПЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MTZ = "МТЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_YACHRZHPL = "ЯЧРЖПЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_LEST = "ЛЕСТ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SMSHGP = "СМШГП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKKZ = "ШККЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TRR = "ТРР"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TRR1 = "ТРР1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZZ = "ШЗЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKOBM = "ШКОБМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_EKBUD = "ЭКБУД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OPTIM = "ОПТИМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_BUDGDR = "БУДГДР"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SMSHG = "СМШГ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHARKZ = "ШАРКЗ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHARBOP = "ШАРБОП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SH2 = "Ш2"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SH3 = "Ш3"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZAPOS = "ШЗАПОС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHOPTIM = "ШОПТИМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZAVET = "ШЗАВЕТ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKPRE = "ШКПРЕ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OCHKUSD = "ОЧКУСД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MD29M = "МД29М"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_UCHETRV = "УЧЕТРВ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_UCHKON = "УЧКОН"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_DUK = "ДУК"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_FKUSA = "ФКУСА"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_FKUSAB = "ФКУСАБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_FKUSAD = "ФКУСАД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OCHLIS = "ОЧЛИС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_OCHLISD = "ОЧЛИСД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_LIS2 = "ЛИС2"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_YALIS = "ЯЛИС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_YALISMB = "ЯЛИСМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_MBLIS = "МБЛИС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_LIS1B = "ЛИС1Б"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ZONVY = "ЗОНВЫ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_IV = "ИВ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_VIG11 = "ВИГ11"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZUPR = "ШЗУПР"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ETUPR = "ЭТУПР"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_BUDUPR = "БУДУПР"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SSEST = "SSЕСТЬ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZBUDS = "ШЗБУДС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZBUDP = "ШЗБУДП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKDT = "ШКДТ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKDTP = "ШКДТП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKZZK = "ШКЗЗК"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHMARS = "ШМАРС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKAP = "ШКАП"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKMB = "ШКМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKOMB = "ШКОМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKMD = "ШКМД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKOMD = "ШКОМД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKML = "ШКМЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKOML = "ШКОМЛ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKOG = "ШКОГ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKOSH = "ШКОШ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_NBT1 = "НБТ1"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_UPRYAT = "УПРЯТ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHKVOS = "ШКВОС"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZPOMB = "ШЗПОМБ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_SHZZOBM = "ШЗЗОБМ"; // owner ДИСП70; gnus.be ВНЕШ
static const char *SYM_ADRE77 = "АДРЭ77"; // owner ВЗУ; gnus.be ВНЕШ
static const char *SYM_KZ1 = "КЗ1"; // owner КЗ1; gnus.be ВНЕШ
static const char *SYM_ORG1 = "ОРГ1"; // owner ПЧКЗ; gnus.be ВНЕШ
static const char *SYM_CHIP = "ЧИП"; // owner КАЧКА; gnus.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; gnus.be ВНЕШ
static const char *SYM_OZHOSV = "ОЖОСВ"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_SHOCHNMD = "ШОЧНМД"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_SHOCHL = "ШОЧЛ"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_SHOCHMD = "ШОЧМД"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_SIST = "СИСТ"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_TASTZ = "ТАСТЗ"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_DSTOP = "ДСТОП"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_PERE2 = "ПЕРЕ2"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_ZAKAZ = "ЗАКАЗ"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_SHKOR = "ШКОР"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_SHKZ = "ШКЗ"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_SHKVMK = "ШКВМК"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_MPRZ = "МПРЗ"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_MPZS = "МПЗС"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_VPPS = "ВППС"; // owner КИТ; gnus.be ВНЕШ
static const char *SYM_SCHZAKD = "СЧЗАКД"; // owner ДИСКИ; gnus.be ВНЕШ
static const char *SYM_RABMD = "РАБМД"; // owner ДИСКИ; gnus.be ВНЕШ
static const char *SYM_KUSKI = "КУСКИ"; // owner ДИСКИ; gnus.be ВНЕШ
static const char *SYM_NOMRMD = "НОМРМД"; // owner ДИСКИ; gnus.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; gnus.be ВНЕШ
static const char *SYM_SHKE71 = "ШКЭ71"; // owner МОТТ; gnus.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; gnus.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; gnus.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; gnus.be ВНЕШ
static const char *SYM_SHKAL = "ШКАЛ"; // owner МОТТ; gnus.be ВНЕШ
static const char *SYM_SHNR = "ШНР"; // owner МОТТ; gnus.be ВНЕШ
static const char *SYM_SHRIN = "ШРИН"; // owner МОТТ; gnus.be ВНЕШ
static const char *SYM_SHVD130 = "ШVD130"; // owner МОТТ; gnus.be ВНЕШ
static const char *TEXT_00 = "_ 1 Э _ 4 )^";
// N_GEN 0074 gnus.lst:19 OBJECT 0000047400002223 [TESTED]
static const char *TEXT_01 = "_ 1 Е _ 1 4^";
// N_GEN 0076 gnus.lst:21 OBJECT 0000044500000604 [TESTED]
static const char *TEXT_02 = "_ 2 | _ 2 !";
// N_GEN 0080 gnus.lst:25 OBJECT 0000113000001133 [TESTED]
static const char *TEXT_03 = "_ 3 Н _ 4 2^";
// N_GEN 0082 gnus.lst:27 OBJECT 0000145500002202 [TESTED]
static const char *TEXT_04 = "_ 3 < _ 1 3^";
// N_GEN 0084 gnus.lst:29 OBJECT 0000143500000603 [TESTED]
static const char *TEXT_05 = "_ 1 6^ _ 1 7^";
// N_GEN 0086 gnus.lst:31 OBJECT 0000060600000607 [TESTED]
static const char *TEXT_06 = "_ 1 А _ 2 ]";
// N_GEN 0092 gnus.lst:37 OBJECT 0000044000001030 [TESTED]
static const char *TEXT_07 = "_ 4 S^ _ 4 J^";
// N_GEN 0094 gnus.lst:39 OBJECT 0000231000002303 [TESTED]
static const char *TEXT_08 = "_ 1 8 _ 1 !";
// N_GEN 0102 gnus.lst:47 OBJECT 0000041000000533 [TESTED]
static const char *TEXT_09 = "_ 1 )^ _ 1 У^";
// N_GEN 0108 gnus.lst:53 OBJECT 0000062300000663 [TESTED]
static const char *TEXT_10 = "_ 2 Р^ _ 4 U";
// N_GEN 0116 gnus.lst:61 OBJECT 0000126000002111 [TESTED]
static const char *TEXT_11 = "_ ( * _ ⏨ _";
// N_GEN 0118 gnus.lst:63 OBJECT 0001103100010000 [TESTED]
static const char *TEXT_12 = "_ 2 И _ _ _";
// N_GEN 0120 gnus.lst:65 OBJECT 0000105000000000 [TESTED]
static const char *TEXT_13 = "_ 2 П^ _ 1 В";
// N_GEN 0128 gnus.lst:73 OBJECT 0000125700000442 [TESTED]
static const char *TEXT_14 = "_ 2 ― _ 2 :^";
// N_GEN 0132 gnus.lst:77 OBJECT 0000113100001237 [TESTED]
static const char *TEXT_15 = "_ _ ⩾ _ 4 ⩾^";
// N_GEN 0138 gnus.lst:85 OBJECT 0000011700002317 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: gnus.lst КОМАНДА/N ГЕН; gnus.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 117 // ДЛИНА ПРОГ=00165
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; gnus.be ВНЕШ
static const int A_000116_PRMZON = 78;
// 0000116(8) ПРМЗОН owner ДИСП70; gnus.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; gnus.be ВНЕШ
static const int A_000177_STZON = 127;
// 0000177(8) СТЗОН owner ДИСП70; gnus.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; gnus.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; gnus.be ВНЕШ
static const int A_000324_SHKSVM = 212;
// 0000324(8) ШКСВМ owner ДИСП70; gnus.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_000334_RML1 = 220;
// 0000334(8) РМЛ1 owner ДИСП70; gnus.be ВНЕШ
static const int A_000335_RMD1 = 221;
// 0000335(8) РМД1 owner ДИСП70; gnus.be ВНЕШ
static const int A_000337_IPOBM = 223;
// 0000337(8) ИПОБМ owner ДИСП70; gnus.be ВНЕШ
static const int A_000370_SHKZZ = 248;
// 0000370(8) ШКЗЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_000371_KMIN = 249;
// 0000371(8) КМИН owner ДИСП70; gnus.be ВНЕШ
static const int A_000406_CHPOD = 262;
// 0000406(8) ЧПОД owner ДИСП70; gnus.be ВНЕШ
static const int A_000410_IPZZHT = 264;
// 0000410(8) ИПЗЖТ owner ДИСП70; gnus.be ВНЕШ
static const int A_000440_RYAPSZ = 288;
// 0000440(8) РЯПСЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_000441_ZUK = 289;
// 0000441(8) ЗУК owner ДИСП70; gnus.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; gnus.be ВНЕШ
static const int A_000443_SHKZAKZ = 291;
// 0000443(8) ШКЗАКЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_000444_SHG = 292; // 0000444(8) ШГ owner ДИСП70; gnus.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; gnus.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; gnus.be ВНЕШ
static const int A_000452_RAZMG = 298;
// 0000452(8) РАЗМГ owner ДИСП70; gnus.be ВНЕШ
static const int A_000467_MGNEIS = 311;
// 0000467(8) МГНЕИС owner ДИСП70; gnus.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; gnus.be ВНЕШ
static const int A_000475_SHKZAKS = 317;
// 0000475(8) ШКЗАКС owner ДИСП70; gnus.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; gnus.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; gnus.be ВНЕШ
static const int A_000602_POTERI = 386;
// 0000602(8) ПОТЕРИ owner ДИСП70; gnus.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; gnus.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; gnus.be ВНЕШ
static const int A_000605_NOMML = 389;
// 0000605(8) НОММЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; gnus.be ВНЕШ
static const int A_000607_NOMML3 = 391;
// 0000607(8) НОММЛ3 owner ДИСП70; gnus.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; gnus.be ВНЕШ
static const int A_000612_INFSLE = 394;
// 0000612(8) ИНФСЛЭ owner ДИСП70; gnus.be ВНЕШ
static const int A_000613_INFMB = 395;
// 0000613(8) ИНФМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_000614_RYAO = 396;
// 0000614(8) РЯО owner ДИСП70; gnus.be ВНЕШ
static const int A_000615_RYAOMB = 397;
// 0000615(8) РЯОМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_000616_SCHZAK = 398;
// 0000616(8) СЧЗАК owner ДИСП70; gnus.be ВНЕШ
static const int A_000617_SCHZKMB = 399;
// 0000617(8) СЧЗКМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_000620_FKUS = 400;
// 0000620(8) ФКУС owner ДИСП70; gnus.be ВНЕШ
static const int A_000621_FKUSMB = 401;
// 0000621(8) ФКУСМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_000622_FKUSD = 402;
// 0000622(8) ФКУСД owner ДИСП70; gnus.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; gnus.be ВНЕШ
static const int A_000763_TZONML = 499;
// 0000763(8) ТЗОНМЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_001026_UKACHAY = 534;
// 0001026(8) УКАЧАЙ owner ДИСП70; gnus.be ВНЕШ
static const int A_001030_TZFSTR = 536;
// 0001030(8) ТЗФСТР owner ДИСП70; gnus.be ВНЕШ
static const int A_001050_SHZNMBO = 552;
// 0001050(8) ШЗНМБО owner ДИСП70; gnus.be ВНЕШ
static const int A_001130_TMB = 600;
// 0001130(8) ТМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_001131_TMD = 601;
// 0001131(8) ТМД owner ДИСП70; gnus.be ВНЕШ
static const int A_001132_OZU = 602;
// 0001132(8) ОЗУ owner ДИСП70; gnus.be ВНЕШ
static const int A_001133_TOB = 603;
// 0001133(8) ТОБ owner ДИСП70; gnus.be ВНЕШ
static const int A_001137_MD5 = 607;
// 0001137(8) МД5 owner ДИСП70; gnus.be ВНЕШ
static const int A_001164_MPRP = 628;
// 0001164(8) МПРП owner ДИСП70; gnus.be ВНЕШ
static const int A_001165_NRE = 629;
// 0001165(8) НРЕ owner ДИСП70; gnus.be ВНЕШ
static const int A_001173_VRMAT = 635;
// 0001173(8) ВРМАТ owner ДИСП70; gnus.be ВНЕШ
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; gnus.be ВНЕШ
static const int A_001217_OCHKSUM = 655;
// 0001217(8) ОЧКСУМ owner ДИСП70; gnus.be ВНЕШ
static const int A_001237_MBKUS = 671;
// 0001237(8) МБКУС owner ДИСП70; gnus.be ВНЕШ
static const int A_001257_OCHMB = 687;
// 0001257(8) ОЧМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_001260_SHOCHNAP = 688;
// 0001260(8) ШОЧНАП owner ДИСП70; gnus.be ВНЕШ
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; gnus.be ВНЕШ
static const int A_001324_ZOCH2 = 724;
// 0001324(8) ЗОЧ2 owner ДИСП70; gnus.be ВНЕШ
static const int A_001326_SHKZZP = 726;
// 0001326(8) ШКЗЗП owner ДИСП70; gnus.be ВНЕШ
static const int A_001330_SKLAD = 728;
// 0001330(8) СКЛАД owner ДИСП70; gnus.be ВНЕШ
static const int A_001331_SHKNACH = 729;
// 0001331(8) ШКНАЧ owner ДИСП70; gnus.be ВНЕШ
static const int A_001335_ZOCH1B = 733;
// 0001335(8) ЗОЧ1Б owner ДИСП70; gnus.be ВНЕШ
static const int A_001340_YAKUS = 736;
// 0001340(8) ЯКУС owner ДИСП70; gnus.be ВНЕШ
static const int A_001341_YAKUSMB = 737;
// 0001341(8) ЯКУСМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_001342_YAM16 = 738;
// 0001342(8) ЯМ16 owner ДИСП70; gnus.be ВНЕШ
static const int A_001343_SHZZPSCH = 739;
// 0001343(8) ШЗЗПСЧ owner ДИСП70; gnus.be ВНЕШ
static const int A_001346_RYAO3 = 742;
// 0001346(8) РЯО3 owner ДИСП70; gnus.be ВНЕШ
static const int A_001350_OKDVIZH = 744;
// 0001350(8) ОКДВИЖ owner ДИСП70; gnus.be ВНЕШ
static const int A_001351_RYAO5 = 745;
// 0001351(8) РЯО5 owner ДИСП70; gnus.be ВНЕШ
static const int A_001352_OSHML = 746;
// 0001352(8) ОШМЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_001353_TVR1 = 747;
// 0001353(8) ТВР1 owner ДИСП70; gnus.be ВНЕШ
static const int A_001355_SHKZAN = 749;
// 0001355(8) ШКЗАН owner ДИСП70; gnus.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; gnus.be ВНЕШ
static const int A_001435_NOMMB2 = 797;
// 0001435(8) НОММБ2 owner ДИСП70; gnus.be ВНЕШ
static const int A_001443_ZONATR = 803;
// 0001443(8) ЗОНАТР owner ДИСП70; gnus.be ВНЕШ
static const int A_001444_ZONAML = 804;
// 0001444(8) ЗОНАМЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_001445_SOL = 805;
// 0001445(8) СОЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_001451_MPRL = 809;
// 0001451(8) МПРЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_001452_YAM15 = 810;
// 0001452(8) ЯМ15 owner ДИСП70; gnus.be ВНЕШ
static const int A_001453_BOB = 811;
// 0001453(8) БОБ owner ДИСП70; gnus.be ВНЕШ
static const int A_001454_MSHG = 812;
// 0001454(8) МШГ owner ДИСП70; gnus.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; gnus.be ВНЕШ
static const int A_002003_IPZML = 1027;
// 0002003(8) ИПЗМЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_002045_SHKOT = 1061;
// 0002045(8) ШКОТ owner ДИСП70; gnus.be ВНЕШ
static const int A_002073_SHZRAZM = 1083;
// 0002073(8) ШЗРАЗМ owner ДИСП70; gnus.be ВНЕШ
static const int A_002075_SHZN = 1085;
// 0002075(8) ШЗН owner ДИСП70; gnus.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; gnus.be ВНЕШ
static const int A_002100_RSHZN = 1088;
// 0002100(8) РШЗН owner ДИСП70; gnus.be ВНЕШ
static const int A_002102_RSHKIV = 1090;
// 0002102(8) РШКИВ owner ДИСП70; gnus.be ВНЕШ
static const int A_002103_KUS1B = 1091;
// 0002103(8) КУС1Б owner ДИСП70; gnus.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; gnus.be ВНЕШ
static const int A_002117_FIZ = 1103;
// 0002117(8) ФИЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; gnus.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; gnus.be ВНЕШ
static const int A_002204_RE1 = 1156;
// 0002204(8) РЭ1 owner ДИСП70; gnus.be ВНЕШ
static const int A_002205_RE2 = 1157;
// 0002205(8) РЭ2 owner ДИСП70; gnus.be ВНЕШ
static const int A_002206_RE3 = 1158;
// 0002206(8) РЭ3 owner ДИСП70; gnus.be ВНЕШ
static const int A_002207_RE4 = 1159;
// 0002207(8) РЭ4 owner ДИСП70; gnus.be ВНЕШ
static const int A_002210_RE5 = 1160;
// 0002210(8) РЭ5 owner ДИСП70; gnus.be ВНЕШ
static const int A_002211_RE6 = 1161;
// 0002211(8) РЭ6 owner ДИСП70; gnus.be ВНЕШ
static const int A_002212_RE7 = 1162;
// 0002212(8) РЭ7 owner ДИСП70; gnus.be ВНЕШ
static const int A_002213_SM = 1163; // 0002213(8) СМ owner ДИСП70; gnus.be ВНЕШ
static const int A_002214_RK = 1164; // 0002214(8) РК owner ДИСП70; gnus.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; gnus.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; gnus.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; gnus.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; gnus.be ВНЕШ
static const int A_002303_MPZ = 1219;
// 0002303(8) МПЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_002310_MTZ = 1224;
// 0002310(8) МТЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_002313_YACHRZHPL = 1227;
// 0002313(8) ЯЧРЖПЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; gnus.be ВНЕШ
static const int A_002330_LEST = 1240;
// 0002330(8) ЛЕСТ owner ДИСП70; gnus.be ВНЕШ
static const int A_002337_SMSHGP = 1247;
// 0002337(8) СМШГП owner ДИСП70; gnus.be ВНЕШ
static const int A_002340_SHKKZ = 1248;
// 0002340(8) ШККЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; gnus.be ВНЕШ
static const int A_002345_TRR = 1253;
// 0002345(8) ТРР owner ДИСП70; gnus.be ВНЕШ
static const int A_002347_TRR1 = 1255;
// 0002347(8) ТРР1 owner ДИСП70; gnus.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; gnus.be ВНЕШ
static const int A_002645_SHZZ = 1445;
// 0002645(8) ШЗЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_002651_SHKOBM = 1449;
// 0002651(8) ШКОБМ owner ДИСП70; gnus.be ВНЕШ
static const int A_002653_EKBUD = 1451;
// 0002653(8) ЭКБУД owner ДИСП70; gnus.be ВНЕШ
static const int A_002654_OPTIM = 1452;
// 0002654(8) ОПТИМ owner ДИСП70; gnus.be ВНЕШ
static const int A_002656_BUDGDR = 1454;
// 0002656(8) БУДГДР owner ДИСП70; gnus.be ВНЕШ
static const int A_002662_SMSHG = 1458;
// 0002662(8) СМШГ owner ДИСП70; gnus.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; gnus.be ВНЕШ
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; gnus.be ВНЕШ
static const int A_003006_SHARKZ = 1542;
// 0003006(8) ШАРКЗ owner ДИСП70; gnus.be ВНЕШ
static const int A_003007_SHARBOP = 1543;
// 0003007(8) ШАРБОП owner ДИСП70; gnus.be ВНЕШ
static const int A_003010_SH2 = 1544;
// 0003010(8) Ш2 owner ДИСП70; gnus.be ВНЕШ
static const int A_003011_SH3 = 1545;
// 0003011(8) Ш3 owner ДИСП70; gnus.be ВНЕШ
static const int A_003015_SHZAPOS = 1549;
// 0003015(8) ШЗАПОС owner ДИСП70; gnus.be ВНЕШ
static const int A_003016_SHOPTIM = 1550;
// 0003016(8) ШОПТИМ owner ДИСП70; gnus.be ВНЕШ
static const int A_003017_SHZAVET = 1551;
// 0003017(8) ШЗАВЕТ owner ДИСП70; gnus.be ВНЕШ
static const int A_003020_SHKPRE = 1552;
// 0003020(8) ШКПРЕ owner ДИСП70; gnus.be ВНЕШ
static const int A_003031_OCHKUSD = 1561;
// 0003031(8) ОЧКУСД owner ДИСП70; gnus.be ВНЕШ
static const int A_003060_MD29M = 1584;
// 0003060(8) МД29М owner ДИСП70; gnus.be ВНЕШ
static const int A_003075_UCHETRV = 1597;
// 0003075(8) УЧЕТРВ owner ДИСП70; gnus.be ВНЕШ
static const int A_003076_UCHKON = 1598;
// 0003076(8) УЧКОН owner ДИСП70; gnus.be ВНЕШ
static const int A_003121_DUK = 1617;
// 0003121(8) ДУК owner ДИСП70; gnus.be ВНЕШ
static const int A_003126_FKUSA = 1622;
// 0003126(8) ФКУСА owner ДИСП70; gnus.be ВНЕШ
static const int A_003127_FKUSAB = 1623;
// 0003127(8) ФКУСАБ owner ДИСП70; gnus.be ВНЕШ
static const int A_003130_FKUSAD = 1624;
// 0003130(8) ФКУСАД owner ДИСП70; gnus.be ВНЕШ
static const int A_003131_OCHLIS = 1625;
// 0003131(8) ОЧЛИС owner ДИСП70; gnus.be ВНЕШ
static const int A_003151_OCHLISD = 1641;
// 0003151(8) ОЧЛИСД owner ДИСП70; gnus.be ВНЕШ
static const int A_003172_LIS2 = 1658;
// 0003172(8) ЛИС2 owner ДИСП70; gnus.be ВНЕШ
static const int A_003202_YALIS = 1666;
// 0003202(8) ЯЛИС owner ДИСП70; gnus.be ВНЕШ
static const int A_003203_YALISMB = 1667;
// 0003203(8) ЯЛИСМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_003204_MBLIS = 1668;
// 0003204(8) МБЛИС owner ДИСП70; gnus.be ВНЕШ
static const int A_003224_LIS1B = 1684;
// 0003224(8) ЛИС1Б owner ДИСП70; gnus.be ВНЕШ
static const int A_003230_ZONVY = 1688;
// 0003230(8) ЗОНВЫ owner ДИСП70; gnus.be ВНЕШ
static const int A_003236_IV = 1694; // 0003236(8) ИВ owner ДИСП70; gnus.be ВНЕШ
static const int A_003305_VIG11 = 1733;
// 0003305(8) ВИГ11 owner ДИСП70; gnus.be ВНЕШ
static const int A_003317_SHZUPR = 1743;
// 0003317(8) ШЗУПР owner ДИСП70; gnus.be ВНЕШ
static const int A_003320_ETUPR = 1744;
// 0003320(8) ЭТУПР owner ДИСП70; gnus.be ВНЕШ
static const int A_003321_BUDUPR = 1745;
// 0003321(8) БУДУПР owner ДИСП70; gnus.be ВНЕШ
static const int A_003322_SSEST = 1746;
// 0003322(8) SSЕСТЬ owner ДИСП70; gnus.be ВНЕШ
static const int A_003325_SHZBUDS = 1749;
// 0003325(8) ШЗБУДС owner ДИСП70; gnus.be ВНЕШ
static const int A_003326_SHZBUDP = 1750;
// 0003326(8) ШЗБУДП owner ДИСП70; gnus.be ВНЕШ
static const int A_003327_SHKDT = 1751;
// 0003327(8) ШКДТ owner ДИСП70; gnus.be ВНЕШ
static const int A_003342_SHKDTP = 1762;
// 0003342(8) ШКДТП owner ДИСП70; gnus.be ВНЕШ
static const int A_003355_SHKZZK = 1773;
// 0003355(8) ШКЗЗК owner ДИСП70; gnus.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_003361_SHMARS = 1777;
// 0003361(8) ШМАРС owner ДИСП70; gnus.be ВНЕШ
static const int A_003372_SHKAP = 1786;
// 0003372(8) ШКАП owner ДИСП70; gnus.be ВНЕШ
static const int A_003374_SHKMB = 1788;
// 0003374(8) ШКМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_003376_SHKOMB = 1790;
// 0003376(8) ШКОМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_003400_SHKMD = 1792;
// 0003400(8) ШКМД owner ДИСП70; gnus.be ВНЕШ
static const int A_003402_SHKOMD = 1794;
// 0003402(8) ШКОМД owner ДИСП70; gnus.be ВНЕШ
static const int A_003404_SHKML = 1796;
// 0003404(8) ШКМЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_003406_SHKOML = 1798;
// 0003406(8) ШКОМЛ owner ДИСП70; gnus.be ВНЕШ
static const int A_003411_SHKOG = 1801;
// 0003411(8) ШКОГ owner ДИСП70; gnus.be ВНЕШ
static const int A_003413_SHKOSH = 1803;
// 0003413(8) ШКОШ owner ДИСП70; gnus.be ВНЕШ
static const int A_003416_NBT1 = 1806;
// 0003416(8) НБТ1 owner ДИСП70; gnus.be ВНЕШ
static const int A_003442_UPRYAT = 1826;
// 0003442(8) УПРЯТ owner ДИСП70; gnus.be ВНЕШ
static const int A_003443_SHKVOS = 1827;
// 0003443(8) ШКВОС owner ДИСП70; gnus.be ВНЕШ
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; gnus.be ВНЕШ
static const int A_003763_SHZPOMB = 2035;
// 0003763(8) ШЗПОМБ owner ДИСП70; gnus.be ВНЕШ
static const int A_003764_SHZZOBM = 2036;
// 0003764(8) ШЗЗОБМ owner ДИСП70; gnus.be ВНЕШ
static const int A_007105_ADRE77 = 3653;
// 0007105(8) АДРЭ77 owner ВЗУ; gnus.be ВНЕШ
static const int A_010000_KZ1 = 4096; // 0010000(8) КЗ1 owner КЗ1; gnus.be ВНЕШ
static const int A_011031_ORG1 = 4633;
// 0011031(8) ОРГ1 owner ПЧКЗ; gnus.be ВНЕШ
static const int A_072040_CHIP = 29728;
// 0072040(8) ЧИП owner КАЧКА; gnus.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; gnus.be ВНЕШ
static const int A_072152_OZHOSV = 29802;
// 0072152(8) ОЖОСВ owner КИТ; gnus.be ВНЕШ
static const int A_072154_SHOCHNMD = 29804;
// 0072154(8) ШОЧНМД owner КИТ; gnus.be ВНЕШ
static const int A_072156_SHOCHL = 29806;
// 0072156(8) ШОЧЛ owner КИТ; gnus.be ВНЕШ
static const int A_072166_SHOCHMD = 29814;
// 0072166(8) ШОЧМД owner КИТ; gnus.be ВНЕШ
static const int A_072266_SIST = 29878;
// 0072266(8) СИСТ owner КИТ; gnus.be ВНЕШ
static const int A_072311_TASTZ = 29897;
// 0072311(8) ТАСТЗ owner КИТ; gnus.be ВНЕШ
static const int A_072313_DSTOP = 29899;
// 0072313(8) ДСТОП owner КИТ; gnus.be ВНЕШ
static const int A_072314_PERE2 = 29900;
// 0072314(8) ПЕРЕ2 owner КИТ; gnus.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; gnus.be ВНЕШ
static const int A_072322_ZAKAZ = 29906;
// 0072322(8) ЗАКАЗ owner КИТ; gnus.be ВНЕШ
static const int A_072326_SHKOR = 29910;
// 0072326(8) ШКОР owner КИТ; gnus.be ВНЕШ
static const int A_072327_SHKZ = 29911;
// 0072327(8) ШКЗ owner КИТ; gnus.be ВНЕШ
static const int A_072330_SHKVMK = 29912;
// 0072330(8) ШКВМК owner КИТ; gnus.be ВНЕШ
static const int A_072331_MPRZ = 29913;
// 0072331(8) МПРЗ owner КИТ; gnus.be ВНЕШ
static const int A_072341_MPZS = 29921;
// 0072341(8) МПЗС owner КИТ; gnus.be ВНЕШ
static const int A_072366_TBL = 29942; // 0072366(8) ТБЛ owner КИТ; gnus.be ВНЕШ
static const int A_072721_VPPS = 30161;
// 0072721(8) ВППС owner КИТ; gnus.be ВНЕШ
static const int A_073371_SCHZAKD = 30457;
// 0073371(8) СЧЗАКД owner ДИСКИ; gnus.be ВНЕШ
static const int A_073430_RABMD = 30488;
// 0073430(8) РАБМД owner ДИСКИ; gnus.be ВНЕШ
static const int A_073434_KUSKI = 30492;
// 0073434(8) КУСКИ owner ДИСКИ; gnus.be ВНЕШ
static const int A_073462_NOMRMD = 30514;
// 0073462(8) НОМРМД owner ДИСКИ; gnus.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; gnus.be ВНЕШ
static const int A_077005_SHKE71 = 32261;
// 0077005(8) ШКЭ71 owner МОТТ; gnus.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; gnus.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; gnus.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; gnus.be ВНЕШ
static const int A_077206_SHKAL = 32390;
// 0077206(8) ШКАЛ owner МОТТ; gnus.be ВНЕШ
static const int A_077207_SHNR = 32391;
// 0077207(8) ШНР owner МОТТ; gnus.be ВНЕШ
static const int A_077210_SHRIN = 32392;
// 0077210(8) ШРИН owner МОТТ; gnus.be ВНЕШ
static const int A_077211_SHVD130 = 32393;
// 0077211(8) ШVD130 owner МОТТ; gnus.be ВНЕШ
static const long long W_0000 = 5301601427;
// N_GEN 0074 gnus.lst:19 OBJECT 0000047400002223 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0001 = 4915724676;
// N_GEN 0076 gnus.lst:21 OBJECT 0000044500000604 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0002 = 2432696922;
// N_GEN 0078 gnus.lst:23 OBJECT 0000022100001132 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0003 = 10066330203;
// N_GEN 0080 gnus.lst:25 OBJECT 0000113000001133 [TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0004 = 13639877762;
// N_GEN 0082 gnus.lst:27 OBJECT 0000145500002202 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0005 = 13371441539;
// N_GEN 0084 gnus.lst:29 OBJECT 0000143500000603 [TESTED] N2 L:
// +ДИСП70/НОММБ2=001435 +extra 00000
static const long long W_0006 = 6543114631;
// N_GEN 0086 gnus.lst:31 OBJECT 0000060600000607 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0007 = 6526337775;
// N_GEN 0088 gnus.lst:33 OBJECT 0000060500001357 [TESTED] N2 L:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0008 = 17716769859;
// N_GEN 0090 gnus.lst:35 OBJECT 0000204000072103 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0009 = 4831838744;
// N_GEN 0092 gnus.lst:37 OBJECT 0000044000001030 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0010 = 20535313603;
// N_GEN 0094 gnus.lst:39 OBJECT 0000231000002303 [TESTED] N2 L:
// +ДИСП70/МТЗ=002310 +extra 00000
static const long long W_0011 = 511570870399;
// N_GEN 0096 gnus.lst:41 OBJECT 0007343400000177 [TESTED] N2 L:
// +ДИСКИ/КУСКИ=073434 +extra 00000
static const long long W_0012 = 4160749830;
// N_GEN 0098 gnus.lst:43 OBJECT 0000037000000406 [TESTED] N2 L:
// +ДИСП70/ШКЗЗ=000370 +extra 00000
static const long long W_0013 = 3640657121;
// N_GEN 0100 gnus.lst:45 OBJECT 0000033100002341 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0014 = 4429185371;
// N_GEN 0102 gnus.lst:47 OBJECT 0000041000000533 [TESTED] N2 L:
// +ДИСП70/ИПЗЖТ=000410 +extra 00000
static const long long W_0015 = 6476005483;
// N_GEN 0104 gnus.lst:49 OBJECT 0000060200000153 [TESTED] N2 L:
// +ДИСП70/ПОТЕРИ=000602 +extra 00000
static const long long W_0016 = 1828746272;
// N_GEN 0106 gnus.lst:51 OBJECT 0000015500072040 [TESTED] N2 R:
// +КАЧКА/ЧИП=072040 +extra 00000
static const long long W_0017 = 6761218483;
// N_GEN 0108 gnus.lst:53 OBJECT 0000062300000663 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0018 = 6677362425;
// N_GEN 0110 gnus.lst:55 OBJECT 0000061600073371 [TESTED] N2 L:
// +ДИСП70/СЧЗАК=000616 +extra 00000
static const long long W_0019 = 10720642585;
// N_GEN 0112 gnus.lst:57 OBJECT 0000117700003031 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 +extra 00000
static const long long W_0020 = 11609863286;
// N_GEN 0114 gnus.lst:59 OBJECT 0000126400072166 [TESTED] N2 L:
// +ДИСП70/ШОЧМГ=001264 +extra 00000
static const long long W_0021 = 11542725705;
// N_GEN 0116 gnus.lst:61 OBJECT 0000126000002111 [TESTED] N2 L:
// +ДИСП70/ШОЧНАП=001260 +extra 00000
static const long long W_0022 = 77728845824;
// N_GEN 0118 gnus.lst:63 OBJECT 0001103100010000 [TESTED] N2 L:
// +ПЧКЗ/ОРГ1=011031 +extra 00000
static const long long W_0023 = 9261023232;
// N_GEN 0120 gnus.lst:65 OBJECT 0000105000000000 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0024 = 511503762015;
// N_GEN 0122 gnus.lst:67 OBJECT 0007343000001137 [TESTED] N2 L:
// +ДИСКИ/РАБМД=073430 +extra 00000
static const long long W_0025 = 10653532454;
// N_GEN 0124 gnus.lst:69 OBJECT 0000117300000446 [TESTED] N2 L:
// +ДИСП70/ВРМАТ=001173 +extra 00000
static const long long W_0026 = 4177527183;
// N_GEN 0126 gnus.lst:71 OBJECT 0000037100000617 [TESTED] N2 L:
// +ДИСП70/КМИН=000371 +extra 00000
static const long long W_0027 = 11525947682;
// N_GEN 0128 gnus.lst:73 OBJECT 0000125700000442 [TESTED] N2 L:
// +ДИСП70/ОЧМБ=001257 +extra 00000
static const long long W_0028 = 1258323461;
// N_GEN 0130 gnus.lst:75 OBJECT 0000011300077005 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0029 = 10083107487;
// N_GEN 0132 gnus.lst:77 OBJECT 0000113100001237 [TESTED] N2 L:
// +ДИСП70/ТМД=001131 +extra 00000
static const long long W_0030 = 10552901123;
// N_GEN 0134 gnus.lst:81 OBJECT 0000116500077003 [TESTED] N2 L:
// +ДИСП70/НРЕ=001165 +extra 00000
static const long long W_0031 = 8371832053;
// N_GEN 0136 gnus.lst:83 OBJECT 0000076300002365 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 +extra 00000
static const long long W_0032 = 1325401295;
// N_GEN 0138 gnus.lst:85 OBJECT 0000011700002317 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0033 = 20585645630;
// N_GEN 0140 gnus.lst:87 OBJECT 0000231300003076 [TESTED] N2 L:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0034 = 1308655128;
// N_GEN 0142 gnus.lst:89 OBJECT 0000011600077030 [TESTED] N2 L:
// +ДИСП70/ПРМЗОН=000116 +extra 00000
static const long long W_0035 = 541568532480;
// N_GEN 0144 gnus.lst:91 OBJECT 0007703000000000 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0036 = 26793217605;
// N_GEN 0146 gnus.lst:93 OBJECT 0000307500007105 [TESTED] N2 L:
// +ДИСП70/УЧЕТРВ=003075 +extra 00000
static const long long W_0037 = 26575110364;
// N_GEN 0148 gnus.lst:95 OBJECT 0000306000000334 [TESTED] N2 L:
// +ДИСП70/МД29М=003060 +extra 00000
static const long long W_0038 = 3707797129;
// N_GEN 0150 gnus.lst:97 OBJECT 0000033500077211 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 +extra 00000
static const long long W_0039 = 18572378404;
// N_GEN 0152 gnus.lst:99 OBJECT 0000212300000444 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 +extra 00000
static const long long W_0040 = 13623101167;
// N_GEN 0154 gnus.lst:101 OBJECT 0000145400003357 [TESTED] N2 L:
// +ДИСП70/МШГ=001454 +extra 00000
static const long long W_0041 = 6442481458;
// N_GEN 0156 gnus.lst:103 OBJECT 0000060000073462 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0042 = 501672312987;
// N_GEN 0158 gnus.lst:105 OBJECT 0007231600000233 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0043 = 3556770015;
// N_GEN 0160 gnus.lst:107 OBJECT 0000032400000337 [TESTED] N2 L:
// +ДИСП70/ШКСВМ=000324 +extra 00000
static const long long W_0044 = 4848615718;
// N_GEN 0162 gnus.lst:109 OBJECT 0000044100000446 [TESTED] N2 L:
// +ДИСП70/ЗУК=000441 +extra 00000
static const long long W_0045 = 4999610679;
// N_GEN 0164 gnus.lst:111 OBJECT 0000045200000467 [TESTED] N2 L:
// +ДИСП70/РАЗМГ=000452 +extra 00000
static const long long W_0046 = 6543114631;
// N_GEN 0166 gnus.lst:113 OBJECT 0000060600000607 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0047 = 6593446282;
// N_GEN 0168 gnus.lst:115 OBJECT 0000061100000612 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0048 = 6627000716;
// N_GEN 0170 gnus.lst:117 OBJECT 0000061300000614 [TESTED] N2 L:
// +ДИСП70/ИНФМБ=000613 +extra 00000
static const long long W_0049 = 6660555152;
// N_GEN 0172 gnus.lst:119 OBJECT 0000061500000620 [TESTED] N2 L:
// +ДИСП70/РЯОМБ=000615 +extra 00000
static const long long W_0050 = 6727664018;
// N_GEN 0174 gnus.lst:121 OBJECT 0000062100000622 [TESTED] N2 L:
// +ДИСП70/ФКУСМБ=000621 +extra 00000
static const long long W_0051 = 6761218582;
// N_GEN 0176 gnus.lst:123 OBJECT 0000062300001026 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0052 = 8992588404;
// N_GEN 0178 gnus.lst:125 OBJECT 0000103000001164 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0053 = 10989077204;
// N_GEN 0180 gnus.lst:127 OBJECT 0000121700001324 [TESTED] N2 L:
// +ДИСП70/ОЧКСУМ=001217 +extra 00000
static const long long W_0054 = 12180259544;
// N_GEN 0182 gnus.lst:129 OBJECT 0000132600001330 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 +extra 00000
static const long long W_0055 = 12230591197;
// N_GEN 0184 gnus.lst:131 OBJECT 0000133100001335 [TESTED] N2 L:
// +ДИСП70/ШКНАЧ=001331 +extra 00000
static const long long W_0056 = 12348031713;
// N_GEN 0186 gnus.lst:133 OBJECT 0000134000001341 [TESTED] N2 L:
// +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0057 = 12398363366;
// N_GEN 0188 gnus.lst:135 OBJECT 0000134300001346 [TESTED] N2 L:
// +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
static const long long W_0058 = 12381586152;
// N_GEN 0190 gnus.lst:137 OBJECT 0000134200001350 [TESTED] N2 L:
// +ДИСП70/ЯМ16=001342 +extra 00000
static const long long W_0059 = 12499026666;
// N_GEN 0192 gnus.lst:139 OBJECT 0000135100001352 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0060 = 12532581101;
// N_GEN 0194 gnus.lst:141 OBJECT 0000135300001355 [TESTED] N2 L:
// +ДИСП70/ТВР1=001353 +extra 00000
static const long long W_0061 = 13472105252;
// N_GEN 0196 gnus.lst:143 OBJECT 0000144300001444 [TESTED] N2 L:
// +ДИСП70/ЗОНАТР=001443 +extra 00000
static const long long W_0062 = 13505659689;
// N_GEN 0198 gnus.lst:147 OBJECT 0000144500001451 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 +extra 00000
static const long long W_0063 = 13589545771;
// N_GEN 0200 gnus.lst:149 OBJECT 0000145200001453 [TESTED] N2 L:
// +ДИСП70/ЯМ15=001452 +extra 00000
static const long long W_0064 = 17230201893;
// N_GEN 0202 gnus.lst:151 OBJECT 0000200300002045 [TESTED] N2 L:
// +ДИСП70/ИПЗМЛ=002003 +extra 00000
static const long long W_0065 = 18169726013;
// N_GEN 0204 gnus.lst:153 OBJECT 0000207300002075 [TESTED] N2 L:
// +ДИСП70/ШЗРАЗМ=002073 +extra 00000
static const long long W_0066 = 18236834880;
// N_GEN 0206 gnus.lst:155 OBJECT 0000207700002100 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0067 = 18287166531;
// N_GEN 0208 gnus.lst:157 OBJECT 0000210200002103 [TESTED] N2 L:
// +ДИСП70/РШКИВ=002102 +extra 00000
static const long long W_0068 = 18505270404;
// N_GEN 0210 gnus.lst:159 OBJECT 0000211700002204 [TESTED] N2 L:
// +ДИСП70/ФИЗ=002117 +extra 00000
static const long long W_0069 = 19411240070;
// N_GEN 0212 gnus.lst:161 OBJECT 0000220500002206 [TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0070 = 19444794504;
// N_GEN 0214 gnus.lst:163 OBJECT 0000220700002210 [TESTED] N2 L:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_0071 = 19478348938;
// N_GEN 0216 gnus.lst:165 OBJECT 0000221100002212 [TESTED] N2 L:
// +ДИСП70/РЭ6=002211 +extra 00000
static const long long W_0072 = 19511903372;
// N_GEN 0218 gnus.lst:167 OBJECT 0000221300002214 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0073 = 19545457806;
// N_GEN 0220 gnus.lst:169 OBJECT 0000221500002216 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0074 = 19629343960;
// N_GEN 0222 gnus.lst:171 OBJECT 0000222200002330 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0075 = 20921189600;
// N_GEN 0224 gnus.lst:173 OBJECT 0000233700002340 [TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0076 = 21021852903;
// N_GEN 0226 gnus.lst:175 OBJECT 0000234500002347 [TESTED] N2 L:
// +ДИСП70/ТРР=002345 +extra 00000
static const long long W_0077 = 502343431633;
// N_GEN 0228 gnus.lst:177 OBJECT 0007236600072721 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0078 = 22095594917;
// N_GEN 0230 gnus.lst:179 OBJECT 0000244500002645 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +extra 00000
static const long long W_0079 = 24310187435;
// N_GEN 0232 gnus.lst:181 OBJECT 0000265100002653 [TESTED] N2 L:
// +ДИСП70/ШКОБМ=002651 +extra 00000
static const long long W_0080 = 24360519086;
// N_GEN 0234 gnus.lst:183 OBJECT 0000265400002656 [TESTED] N2 L:
// +ДИСП70/ОПТИМ=002654 +extra 00000
static const long long W_0081 = 24461182468;
// N_GEN 0236 gnus.lst:185 OBJECT 0000266200003004 [TESTED] N2 L:
// +ДИСП70/СМШГ=002662 +extra 00000
static const long long W_0082 = 25853691398;
// N_GEN 0238 gnus.lst:187 OBJECT 0000300500003006 [TESTED] N2 L:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0083 = 25887245832;
// N_GEN 0240 gnus.lst:189 OBJECT 0000300700003010 [TESTED] N2 L:
// +ДИСП70/ШАРБОП=003007 +extra 00000
static const long long W_0084 = 25920800269;
// N_GEN 0242 gnus.lst:191 OBJECT 0000301100003015 [TESTED] N2 L:
// +ДИСП70/Ш3=003011 +extra 00000
static const long long W_0085 = 26004686352;
// N_GEN 0244 gnus.lst:193 OBJECT 0000301600003020 [TESTED] N2 L:
// +ДИСП70/ШОПТИМ=003016 +extra 00000
static const long long W_0086 = 26021462016;
// N_GEN 0246 gnus.lst:195 OBJECT 0000301700000000 [TESTED] N2 L:
// +ДИСП70/ШЗАВЕТ=003017 +extra 00000
static const long long W_0087 = 30635198243;
// N_GEN 0248 gnus.lst:197 OBJECT 0000344200003443 [TESTED] N2 L:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0088 = 27212645975;
// N_GEN 0250 gnus.lst:199 OBJECT 0000312600003127 [TESTED] N2 L:
// +ДИСП70/ФКУСА=003126 +extra 00000
static const long long W_0089 = 27246200409;
// N_GEN 0252 gnus.lst:201 OBJECT 0000313000003131 [TESTED] N2 L:
// +ДИСП70/ФКУСАД=003130 +extra 00000
static const long long W_0090 = 27531413114;
// N_GEN 0254 gnus.lst:203 OBJECT 0000315100003172 [TESTED] N2 L:
// +ДИСП70/ОЧЛИСД=003151 +extra 00000
static const long long W_0091 = 27950843523;
// N_GEN 0256 gnus.lst:205 OBJECT 0000320200003203 [TESTED] N2 L:
// +ДИСП70/ЯЛИС=003202 +extra 00000
static const long long W_0092 = 27984397972;
// N_GEN 0258 gnus.lst:207 OBJECT 0000320400003224 [TESTED] N2 L:
// +ДИСП70/МБЛИС=003204 +extra 00000
static const long long W_0093 = 28319942302;
// N_GEN 0260 gnus.lst:211 OBJECT 0000323000003236 [TESTED] N2 L:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0094 = 27128760015;
// N_GEN 0262 gnus.lst:213 OBJECT 0000312100003317 [TESTED] N2 L:
// +ДИСП70/ДУК=003121 +extra 00000
static const long long W_0095 = 29259466449;
// N_GEN 0264 gnus.lst:215 OBJECT 0000332000003321 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0096 = 29293020885;
// N_GEN 0266 gnus.lst:217 OBJECT 0000332200003325 [TESTED] N2 L:
// +ДИСП70/SSЕСТЬ=003322 +extra 00000
static const long long W_0097 = 29360129751;
// N_GEN 0268 gnus.lst:219 OBJECT 0000332600003327 [TESTED] N2 L:
// +ДИСП70/ШЗБУДП=003326 +extra 00000
static const long long W_0098 = 29561456365;
// N_GEN 0270 gnus.lst:221 OBJECT 0000334200003355 [TESTED] N2 L:
// +ДИСП70/ШКДТП=003342 +extra 00000
static const long long W_0099 = 29813114620;
// N_GEN 0272 gnus.lst:223 OBJECT 0000336100003374 [TESTED] N2 L:
// +ДИСП70/ШМАРС=003361 +extra 00000
static const long long W_0100 = 30031218432;
// N_GEN 0274 gnus.lst:225 OBJECT 0000337600003400 [TESTED] N2 L:
// +ДИСП70/ШКОМБ=003376 +extra 00000
static const long long W_0101 = 30098327302;
// N_GEN 0276 gnus.lst:227 OBJECT 0000340200003406 [TESTED] N2 L:
// +ДИСП70/ШКОМД=003402 +extra 00000
static const long long W_0102 = 30131881737;
// N_GEN 0278 gnus.lst:229 OBJECT 0000340400003411 [TESTED] N2 L:
// +ДИСП70/ШКМЛ=003404 +extra 00000
static const long long W_0103 = 30249320765;
// N_GEN 0280 gnus.lst:231 OBJECT 0000341300000475 [TESTED] N2 L:
// +ДИСП70/ШКОШ=003413 +extra 00000
static const long long W_0104 = 4882171890;
// N_GEN 0282 gnus.lst:233 OBJECT 0000044300003762 [TESTED] N2 L:
// +ДИСП70/ШКЗАКЗ=000443 +extra 00000
static const long long W_0105 = 34141636596;
// N_GEN 0284 gnus.lst:235 OBJECT 0000376300003764 [TESTED] N2 L:
// +ДИСП70/ШЗПОМБ=003763 +extra 00000
static const long long W_0106 = 29074945130;
// N_GEN 0286 gnus.lst:237 OBJECT 0000330500072152 [TESTED] N2 L:
// +ДИСП70/ВИГ11=003305 +extra 00000
static const long long W_0107 = 500028175470;
// N_GEN 0288 gnus.lst:239 OBJECT 0007215400072156 [TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 +extra 00000
static const long long W_0108 = 501269689545;
// N_GEN 0290 gnus.lst:241 OBJECT 0007226600072311 [TESTED] N2 L:
// +КИТ/СИСТ=072266 +extra 00000
static const long long W_0109 = 501622011084;
// N_GEN 0292 gnus.lst:243 OBJECT 0007231300072314 [TESTED] N2 L:
// +КИТ/ДСТОП=072313 +extra 00000
static const long long W_0110 = 501739451606;
// N_GEN 0294 gnus.lst:245 OBJECT 0007232200072326 [TESTED] N2 L:
// +КИТ/ЗАКАЗ=072322 +extra 00000
static const long long W_0111 = 501823337688;
// N_GEN 0296 gnus.lst:247 OBJECT 0007232700072330 [TESTED] N2 L:
// +КИТ/ШКЗ=072327 +extra 00000
static const long long W_0112 = 501856892129;
// N_GEN 0298 gnus.lst:249 OBJECT 0007233100072341 [TESTED] N2 L:
// +КИТ/МПРЗ=072331 +extra 00000
static const long long W_0113 = 541484678665;
// N_GEN 0300 gnus.lst:251 OBJECT 0007702300077011 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0114 = 543447613063;
// N_GEN 0302 gnus.lst:253 OBJECT 0007721000077207 [TESTED] N2 L:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_0115 = 543414028026;
// N_GEN 0304 gnus.lst:255 OBJECT 0007720600003372 [TESTED] N2 L:
// +МОТТ/ШКАЛ=077206 +extra 00000
static const long long W_0116 = 30299652096;
// N_GEN 0306 gnus.lst:257 OBJECT 0000341600000000 [TESTED] N2 L:
// +ДИСП70/НБТ1=003416 +extra 00000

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
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "J^")) return 0xc3;
    if (!strcmp(tok, "S^")) return 0xc8;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "|")) return 0x58;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "П^")) return 0xaf;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⩾")) return 0x4f;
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
    // --- WORD 0000 @ 040000 ---
// GENERATED/FROM-LST gnus.lst:19 N_GEN 0074 КОМАНДА 00 00  0000  КОНК  А(ГУС)
// GENERATED/FROM-LST gnus.lst:20 N_GEN 0075 КОМАНДА 00 00  0000  КОНК  А(ТУСП)
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000047400002223
    // TEXT _ 1 Э _ 4 )^
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 040001 ---
// GENERATED/FROM-LST gnus.lst:21 N_GEN 0076 КОМАНДА 00 00  0000  КОНК  А(ШГП)
// GENERATED/FROM-LST gnus.lst:22 N_GEN 0077 КОМАНДА 00 00 0000 КОНК А(НОММБ1)
// GENERATED/N2 L: +ДИСП70/ШГП=000445 +extra 00000
// GENERATED/N2 R: +ДИСП70/НОММБ1=000604 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044500000604
    // TEXT _ 1 Е _ 1 4^
    emit_text_word(TEXT_01, f);
    // --- WORD 0002 @ 040002 ---
// GENERATED/FROM-LST gnus.lst:23 N_GEN 0078 КОМАНДА 00 00  0000  КОНК  А(ГОД)
// GENERATED/FROM-LST gnus.lst:24 N_GEN 0079 КОМАНДА 00 00  0000  КОНК  А(ОЗУ)
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000022100001132
    emit_word(W_0002, f);
    // --- WORD 0003 @ 040003 ---
// GENERATED/FROM-LST gnus.lst:25 N_GEN 0080 КОМАНДА 00 00  0000  КОНК  А(ТМБ)
// GENERATED/FROM-LST gnus.lst:26 N_GEN 0081 КОМАНДА 00 00  0000  КОНК  А(ТОБ)
// GENERATED/N2 L: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113000001133
    // TEXT _ 2 | _ 2 !
    emit_text_word(TEXT_02, f);
    // --- WORD 0004 @ 040004 ---
// GENERATED/FROM-LST gnus.lst:27 N_GEN 0082 КОМАНДА 00 00  0000  КОНК  А(МГРП)
// GENERATED/FROM-LST gnus.lst:28 N_GEN 0083 КОМАНДА 00 00  0000  КОНК  А(МШГП)
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000145500002202
    // TEXT _ 3 Н _ 4 2^
    emit_text_word(TEXT_03, f);
    // --- WORD 0005 @ 040005 ---
// GENERATED/FROM-LST gnus.lst:29 N_GEN 0084 КОМАНДА 00 00 0000 КОНК А(НОММБ2)
// GENERATED/FROM-LST gnus.lst:30 N_GEN 0085 КОМАНДА 00 00  0000  КОНК  А(НОММБ)
// GENERATED/N2 L: +ДИСП70/НОММБ2=001435 +extra 00000
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000143500000603
    // TEXT _ 3 < _ 1 3^
    emit_text_word(TEXT_04, f);
    // --- WORD 0006 @ 040006 ---
// GENERATED/FROM-LST gnus.lst:31 N_GEN 0086 КОМАНДА 00 00 0000 КОНК А(НОММЛ1)
// GENERATED/FROM-LST gnus.lst:32 N_GEN 0087 КОМАНДА 00 00 0000 КОНК А(НОММЛ3)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСП70/НОММЛ3=000607 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060600000607
    // TEXT _ 1 6^ _ 1 7^
    emit_text_word(TEXT_05, f);
    // --- WORD 0007 @ 040007 ---
// GENERATED/FROM-LST gnus.lst:33 N_GEN 0088 КОМАНДА 00 00  0000  КОНК  А(НОММЛ)
// GENERATED/FROM-LST gnus.lst:34 N_GEN 0089 КОМАНДА 00 00  0000  КОНК  А(ОСПОД)
// GENERATED/N2 L: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060500001357
    emit_word(W_0007, f);
    // --- WORD 0008 @ 040010 ---
// GENERATED/FROM-LST gnus.lst:35 N_GEN 0090 КОМАНДА 00 00 0000 КОНК А(ПРЕДЕЛ)
// GENERATED/FROM-LST gnus.lst:36 N_GEN 0091 КОМАНДА 00 00  0000  КОНК  А(ШКРЗ)
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000204000072103
    emit_word(W_0008, f);
    // --- WORD 0009 @ 040011 ---
// GENERATED/FROM-LST gnus.lst:37 N_GEN 0092 КОМАНДА 00 00  0000  КОНК  А(РЯПСЗ)
// GENERATED/FROM-LST gnus.lst:38 N_GEN 0093 КОМАНДА 00 00 0000 КОНК А(ТЗФСТР)
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗФСТР=001030 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044000001030
    // TEXT _ 1 А _ 2 ]
    emit_text_word(TEXT_06, f);
    // --- WORD 0010 @ 040012 ---
// GENERATED/FROM-LST gnus.lst:39 N_GEN 0094 КОМАНДА 00 00  0000  КОНК  А(МТЗ)
// GENERATED/FROM-LST gnus.lst:40 N_GEN 0095 КОМАНДА 00 00  0000  КОНК  А(МПЗ)
// GENERATED/N2 L: +ДИСП70/МТЗ=002310 +extra 00000
// GENERATED/N2 R: +ДИСП70/МПЗ=002303 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000231000002303
    // TEXT _ 4 S^ _ 4 J^
    emit_text_word(TEXT_07, f);
    // --- WORD 0011 @ 040013 ---
// GENERATED/FROM-LST gnus.lst:41 N_GEN 0096 КОМАНДА 00 00  0000  КОНК  А(КУСКИ)
// GENERATED/FROM-LST gnus.lst:42 N_GEN 0097 КОМАНДА 00 00  0000  КОНК  А(СТЗОН)
// GENERATED/N2 L: +ДИСКИ/КУСКИ=073434 +extra 00000
// GENERATED/N2 R: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007343400000177
    emit_word(W_0011, f);
    // --- WORD 0012 @ 040014 ---
// GENERATED/FROM-LST gnus.lst:43 N_GEN 0098 КОМАНДА 00 00  0000  КОНК  А(ШКЗЗ)
// GENERATED/FROM-LST gnus.lst:44 N_GEN 0099 КОМАНДА 00 00  0000  КОНК  А(ЧПОД)
// GENERATED/N2 L: +ДИСП70/ШКЗЗ=000370 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЧПОД=000406 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000037000000406
    emit_word(W_0012, f);
    // --- WORD 0013 @ 040015 ---
// GENERATED/FROM-LST gnus.lst:45 N_GEN 0100 КОМАНДА 00 00  0000  КОНК  А(РМЛ)
// GENERATED/FROM-LST gnus.lst:46 N_GEN 0101 КОМАНДА 00 00  0000  КОНК  А(Т)
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000033100002341
    emit_word(W_0013, f);
    // --- WORD 0014 @ 040016 ---
// GENERATED/FROM-LST gnus.lst:47 N_GEN 0102 КОМАНДА 00 00  0000  КОНК  А(ИПЗЖТ)
// GENERATED/FROM-LST gnus.lst:48 N_GEN 0103 КОМАНДА 00 00  0000  КОНК  А(ЖИЗОС)
// GENERATED/N2 L: +ДИСП70/ИПЗЖТ=000410 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЖИЗОС=000533 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000041000000533
    // TEXT _ 1 8 _ 1 !
    emit_text_word(TEXT_08, f);
    // --- WORD 0015 @ 040017 ---
// GENERATED/FROM-LST gnus.lst:49 N_GEN 0104 КОМАНДА 00 00 0000 КОНК А(ПОТЕРИ)
// GENERATED/FROM-LST gnus.lst:50 N_GEN 0105 КОМАНДА 00 00 00153 КОНК А(Е8) ГРВ
// GENERATED/N2 L: +ДИСП70/ПОТЕРИ=000602 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060200000153
    emit_word(W_0015, f);
    // --- WORD 0016 @ 040020 ---
// GENERATED/FROM-LST gnus.lst:51 N_GEN 0106 КОМАНДА 00 00 00155 КОНК А(Е6) ГРН
// GENERATED/FROM-LST gnus.lst:52 N_GEN 0107 КОМАНДА 00 00  0000  КОНК  А(ЧИП)
// GENERATED/N2 R: +КАЧКА/ЧИП=072040 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000015500072040
    emit_word(W_0016, f);
    // --- WORD 0017 @ 040021 ---
// GENERATED/FROM-LST gnus.lst:53 N_GEN 0108 КОМАНДА 00 00  0000  КОНК  А(ТЗНМЛ)
// GENERATED/FROM-LST gnus.lst:54 N_GEN 0109 КОМАНДА 00 00  0000  КОНК  А(ТЗНМД)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000062300000663
    // TEXT _ 1 )^ _ 1 У^
    emit_text_word(TEXT_09, f);
    // --- WORD 0018 @ 040022 ---
// GENERATED/FROM-LST gnus.lst:55 N_GEN 0110 КОМАНДА 00 00  0000  КОНК  А(СЧЗАК)
// GENERATED/FROM-LST gnus.lst:56 N_GEN 0111 КОМАНДА 00 00 0000 КОНК А(СЧЗАКД)
// GENERATED/N2 L: +ДИСП70/СЧЗАК=000616 +extra 00000
// GENERATED/N2 R: +ДИСКИ/СЧЗАКД=073371 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061600073371
    emit_word(W_0018, f);
    // --- WORD 0019 @ 040023 ---
// GENERATED/FROM-LST gnus.lst:57 N_GEN 0112 КОМАНДА 00 00  0000  КОНК  А(ОЧКУС)
// GENERATED/FROM-LST gnus.lst:58 N_GEN 0113 КОМАНДА 00 00 0000 КОНК А(ОЧКУСД)
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУСД=003031 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000117700003031
    emit_word(W_0019, f);
    // --- WORD 0020 @ 040024 ---
// GENERATED/FROM-LST gnus.lst:59 N_GEN 0114 КОМАНДА 00 00  0000  КОНК  А(ШОЧМГ)
// GENERATED/FROM-LST gnus.lst:60 N_GEN 0115 КОМАНДА 00 00  0000  КОНК  А(ШОЧМД)
// GENERATED/N2 L: +ДИСП70/ШОЧМГ=001264 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000126400072166
    emit_word(W_0020, f);
    // --- WORD 0021 @ 040025 ---
// GENERATED/FROM-LST gnus.lst:61 N_GEN 0116 КОМАНДА 00 00 0000 КОНК А(ШОЧНАП)
// GENERATED/FROM-LST gnus.lst:62 N_GEN 0117 КОМАНДА 00 00  0000  КОНК  А(КУС2)
// GENERATED/N2 L: +ДИСП70/ШОЧНАП=001260 +extra 00000
// GENERATED/N2 R: +ДИСП70/КУС2=002111 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000126000002111
    // TEXT _ 2 Р^ _ 4 U
    emit_text_word(TEXT_10, f);
    // --- WORD 0022 @ 040026 ---
// GENERATED/FROM-LST gnus.lst:63 N_GEN 0118 КОМАНДА 00 00  0000  КОНК  А(ОРГ1)
// GENERATED/FROM-LST gnus.lst:64 N_GEN 0119 КОМАНДА 00 00  0000  КОНК  А(КЗ1)
// GENERATED/N2 L: +ПЧКЗ/ОРГ1=011031 +extra 00000
// GENERATED/N2 R: +КЗ1/КЗ1=010000 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0001103100010000
    // TEXT _ ( * _ ⏨ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0023 @ 040027 ---
// GENERATED/FROM-LST gnus.lst:65 N_GEN 0120 КОМАНДА 00 00 0000 КОНК А(ШЗНМБО)
// GENERATED/FROM-LST gnus.lst:66 N_GEN 0121 КОМАНДА 00 00 00000  КОНК  А(АРМБ)
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000105000000000
    // TEXT _ 2 И _ _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0024 @ 040030 ---
// GENERATED/FROM-LST gnus.lst:67 N_GEN 0122 КОМАНДА 00 00  0000  КОНК  А(РАБМД)
// GENERATED/FROM-LST gnus.lst:68 N_GEN 0123 КОМАНДА 00 00  0000  КОНК  А(МД5)
// GENERATED/N2 L: +ДИСКИ/РАБМД=073430 +extra 00000
// GENERATED/N2 R: +ДИСП70/МД5=001137 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007343000001137
    emit_word(W_0024, f);
    // --- WORD 0025 @ 040031 ---
// GENERATED/FROM-LST gnus.lst:69 N_GEN 0124 КОМАНДА 00 00  0000  КОНК  А(ВРМАТ)
// GENERATED/FROM-LST gnus.lst:70 N_GEN 0125 КОМАНДА 00 00  0000  КОНК  А(ШКСВН)
// GENERATED/N2 L: +ДИСП70/ВРМАТ=001173 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКСВН=000446 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000117300000446
    emit_word(W_0025, f);
    // --- WORD 0026 @ 040032 ---
// GENERATED/FROM-LST gnus.lst:71 N_GEN 0126 КОМАНДА 00 00  0000  КОНК  А(КМИН)
// GENERATED/FROM-LST gnus.lst:72 N_GEN 0127 КОМАНДА 00 00 0000 КОНК А(СЧЗКМБ)
// GENERATED/N2 L: +ДИСП70/КМИН=000371 +extra 00000
// GENERATED/N2 R: +ДИСП70/СЧЗКМБ=000617 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000037100000617
    emit_word(W_0026, f);
    // --- WORD 0027 @ 040033 ---
// GENERATED/FROM-LST gnus.lst:73 N_GEN 0128 КОМАНДА 00 00  0000  КОНК  А(ОЧМБ)
// GENERATED/FROM-LST gnus.lst:74 N_GEN 0129 КОМАНДА 00 00 0000 КОНК А(ЗАНЯТА)
// GENERATED/N2 L: +ДИСП70/ОЧМБ=001257 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000125700000442
    // TEXT _ 2 П^ _ 1 В
    emit_text_word(TEXT_13, f);
    // --- WORD 0028 @ 040034 ---
// GENERATED/FROM-LST gnus.lst:75 N_GEN 0130 КОМАНДА 00 00  0000  КОНК  А(ПОДЧ)
// GENERATED/FROM-LST gnus.lst:76 N_GEN 0131 КОМАНДА 00 00  0000  КОНК  А(ШКЭ71)
// GENERATED/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000011300077005
    emit_word(W_0028, f);
    // --- WORD 0029 @ 040035 ---
// GENERATED/FROM-LST gnus.lst:77 N_GEN 0132 КОМАНДА 00 00  0000  КОНК  А(ТМД)
// GENERATED/FROM-LST gnus.lst:78 N_GEN 0133 КОМАНДА 00 00  0000  КОНК  А(МБКУС)
// GENERATED/N2 L: +ДИСП70/ТМД=001131 +extra 00000
// GENERATED/N2 R: +ДИСП70/МБКУС=001237 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113100001237
    // TEXT _ 2 ― _ 2 :^
    emit_text_word(TEXT_14, f);
    // --- WORD 0030 @ 040036 ---
// GENERATED/FROM-LST gnus.lst:81 N_GEN 0134 КОМАНДА 00 00  0000  КОНК  А(НРЕ)
// GENERATED/FROM-LST gnus.lst:82 N_GEN 0135 КОМАНДА 00 00  0000  КОНК  А(ШЗНКТ)
// GENERATED/N2 L: +ДИСП70/НРЕ=001165 +extra 00000
// GENERATED/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000116500077003
    emit_word(W_0030, f);
    // --- WORD 0031 @ 040037 ---
// GENERATED/FROM-LST gnus.lst:83 N_GEN 0136 КОМАНДА 00 00 0000 КОНК А(ТЗОНМЛ)
// GENERATED/FROM-LST gnus.lst:84 N_GEN 0137 КОМАНДА 00 00  0000  КОНК  А(ТСЛ)
// GENERATED/N2 L: +ДИСП70/ТЗОНМЛ=000763 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000076300002365
    emit_word(W_0031, f);
    // --- WORD 0032 @ 040040 ---
// GENERATED/FROM-LST gnus.lst:85 N_GEN 0138 КОМАНДА 00 00 0000 КОНК А(КВНЗАД)
// GENERATED/FROM-LST gnus.lst:86 N_GEN 0139 КОМАНДА 00 00  0000  КОНК  А(ГРУП)
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000011700002317
    // TEXT _ _ ⩾ _ 4 ⩾^
    emit_text_word(TEXT_15, f);
    // --- WORD 0033 @ 040041 ---
// GENERATED/FROM-LST gnus.lst:87 N_GEN 0140 КОМАНДА 00 00 0000 КОНК А(ЯЧРЖПЛ)
// GENERATED/FROM-LST gnus.lst:88 N_GEN 0141 КОМАНДА 00 00  0000  КОНК  А(УЧКОН)
// GENERATED/N2 L: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
// GENERATED/N2 R: +ДИСП70/УЧКОН=003076 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000231300003076
    emit_word(W_0033, f);
    // --- WORD 0034 @ 040042 ---
// GENERATED/FROM-LST gnus.lst:89 N_GEN 0142 КОМАНДА 00 00 0000 КОНК А(ПРМЗОН)
// GENERATED/FROM-LST gnus.lst:90 N_GEN 0143 КОМАНДА 00 00 0000 КОНК А(ШКОПТТ)
// GENERATED/N2 L: +ДИСП70/ПРМЗОН=000116 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000011600077030
    emit_word(W_0034, f);
    // --- WORD 0035 @ 040043 ---
// GENERATED/FROM-LST gnus.lst:91 N_GEN 0144 КОМАНДА 00 00 0000 КОНК А(ДШКОПТ)
// GENERATED/FROM-LST gnus.lst:92 N_GEN 0145 КОМАНДА 00 00 00000  КОНК  А(ТБД)
// GENERATED/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007703000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 040044 ---
// GENERATED/FROM-LST gnus.lst:93 N_GEN 0146 КОМАНДА 00 00 0000 КОНК А(УЧЕТРВ)
// GENERATED/FROM-LST gnus.lst:94 N_GEN 0147 КОМАНДА 00 00 0000 КОНК А(АДРЭ77)
// GENERATED/N2 L: +ДИСП70/УЧЕТРВ=003075 +extra 00000
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000307500007105
    emit_word(W_0036, f);
    // --- WORD 0037 @ 040045 ---
// GENERATED/FROM-LST gnus.lst:95 N_GEN 0148 КОМАНДА 00 00  0000  КОНК  А(МД29М)
// GENERATED/FROM-LST gnus.lst:96 N_GEN 0149 КОМАНДА 00 00  0000  КОНК  А(РМЛ1)
// GENERATED/N2 L: +ДИСП70/МД29М=003060 +extra 00000
// GENERATED/N2 R: +ДИСП70/РМЛ1=000334 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000306000000334
    emit_word(W_0037, f);
    // --- WORD 0038 @ 040046 ---
// GENERATED/FROM-LST gnus.lst:97 N_GEN 0150 КОМАНДА 00 00  0000  КОНК  А(РМД1)
// GENERATED/FROM-LST gnus.lst:98 N_GEN 0151 КОМАНДА 00 00 0000 КОНК А(ШVD130)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 +extra 00000
// GENERATED/N2 R: +МОТТ/ШVD130=077211 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000033500077211
    emit_word(W_0038, f);
    // --- WORD 0039 @ 040047 ---
// GENERATED/FROM-LST gnus.lst:99 N_GEN 0152 КОМАНДА 00 00  0000  КОНК  А(ТУС)
// GENERATED/FROM-LST gnus.lst:100 N_GEN 0153 КОМАНДА 00 00  0000  КОНК  А(ШГ)
// GENERATED/N2 L: +ДИСП70/ТУС=002123 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000212300000444
    emit_word(W_0039, f);
    // --- WORD 0040 @ 040050 ---
// GENERATED/FROM-LST gnus.lst:101 N_GEN 0154 КОМАНДА 00 00  0000  КОНК  А(МШГ)
// GENERATED/FROM-LST gnus.lst:102 N_GEN 0155 КОМАНДА 00 00  0000  КОНК  А(NБЛ)
// GENERATED/N2 L: +ДИСП70/МШГ=001454 +extra 00000
// GENERATED/N2 R: +ДИСП70/NБЛ=003357 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000145400003357
    emit_word(W_0040, f);
    // --- WORD 0041 @ 040051 ---
// GENERATED/FROM-LST gnus.lst:103 N_GEN 0156 КОМАНДА 00 00 0000 КОНК А(ШИФРАЦ)
// GENERATED/FROM-LST gnus.lst:104 N_GEN 0157 КОМАНДА 00 00 0000 КОНК А(НОМРМД)
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НОМРМД=073462 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060000073462
    emit_word(W_0041, f);
    // --- WORD 0042 @ 040052 ---
// GENERATED/FROM-LST gnus.lst:105 N_GEN 0158 КОМАНДА 00 00 0000 КОНК А(ЕС5017)
// GENERATED/FROM-LST gnus.lst:106 N_GEN 0159 КОМАНДА 00 00  0000  КОНК  А(ШКОК)
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007231600000233
    emit_word(W_0042, f);
    // --- WORD 0043 @ 040053 ---
// GENERATED/FROM-LST gnus.lst:107 N_GEN 0160 КОМАНДА 00 00 0000 КОНК А(ШКСВМ)
// GENERATED/FROM-LST gnus.lst:108 N_GEN 0161 КОМАНДА 00 00 0000 КОНК А(ИПОБМ)
// GENERATED/N2 L: +ДИСП70/ШКСВМ=000324 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИПОБМ=000337 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000032400000337
    emit_word(W_0043, f);
    // --- WORD 0044 @ 040054 ---
// GENERATED/FROM-LST gnus.lst:109 N_GEN 0162 КОМАНДА 00 00  0000  КОНК  А(ЗУК)
// GENERATED/FROM-LST gnus.lst:110 N_GEN 0163 КОМАНДА 00 00 0000 КОНК А(ШКСВН)
// GENERATED/N2 L: +ДИСП70/ЗУК=000441 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКСВН=000446 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044100000446
    emit_word(W_0044, f);
    // --- WORD 0045 @ 040055 ---
// GENERATED/FROM-LST gnus.lst:111 N_GEN 0164 КОМАНДА 00 00 0000 КОНК А(РАЗМГ)
// GENERATED/FROM-LST gnus.lst:112 N_GEN 0165 КОМАНДА 00 00 0000 КОНК А(МГНЕИС)
// GENERATED/N2 L: +ДИСП70/РАЗМГ=000452 +extra 00000
// GENERATED/N2 R: +ДИСП70/МГНЕИС=000467 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000045200000467
    emit_word(W_0045, f);
    // --- WORD 0046 @ 040056 ---
// GENERATED/FROM-LST gnus.lst:113 N_GEN 0166 КОМАНДА 00 00 0000 КОНК А(НОММЛ1)
// GENERATED/FROM-LST gnus.lst:114 N_GEN 0167 КОМАНДА 00 00 0000 КОНК А(НОММЛ3)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСП70/НОММЛ3=000607 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060600000607
    emit_word(W_0046, f);
    // --- WORD 0047 @ 040057 ---
// GENERATED/FROM-LST gnus.lst:115 N_GEN 0168 КОМАНДА 00 00 0000 КОНК А(ШКПЛАН)
// GENERATED/FROM-LST gnus.lst:116 N_GEN 0169 КОМАНДА 00 00 0000 КОНК А(ИНФСЛЭ)
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061100000612
    emit_word(W_0047, f);
    // --- WORD 0048 @ 040060 ---
// GENERATED/FROM-LST gnus.lst:117 N_GEN 0170 КОМАНДА 00 00 0000 КОНК А(ИНФМБ)
// GENERATED/FROM-LST gnus.lst:118 N_GEN 0171 КОМАНДА 00 00  0000  КОНК  А(РЯО)
// GENERATED/N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЯО=000614 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061300000614
    emit_word(W_0048, f);
    // --- WORD 0049 @ 040061 ---
// GENERATED/FROM-LST gnus.lst:119 N_GEN 0172 КОМАНДА 00 00 0000 КОНК А(РЯОМБ)
// GENERATED/FROM-LST gnus.lst:120 N_GEN 0173 КОМАНДА 00 00  0000  КОНК  А(ФКУС)
// GENERATED/N2 L: +ДИСП70/РЯОМБ=000615 +extra 00000
// GENERATED/N2 R: +ДИСП70/ФКУС=000620 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061500000620
    emit_word(W_0049, f);
    // --- WORD 0050 @ 040062 ---
// GENERATED/FROM-LST gnus.lst:121 N_GEN 0174 КОМАНДА 00 00 0000 КОНК А(ФКУСМБ)
// GENERATED/FROM-LST gnus.lst:122 N_GEN 0175 КОМАНДА 00 00 0000 КОНК А(ФКУСД) В
// ВЕКТОР ФКУСБ
// GENERATED/N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
// GENERATED/N2 R: +ДИСП70/ФКУСД=000622 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000062100000622
    emit_word(W_0050, f);
    // --- WORD 0051 @ 040063 ---
// GENERATED/FROM-LST gnus.lst:123 N_GEN 0176 КОМАНДА 00 00 0000 КОНК А(ТЗНМЛ)
// GENERATED/FROM-LST gnus.lst:124 N_GEN 0177 КОМАНДА 00 00 0000 КОНК А(УКАЧАЙ)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/N2 R: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000062300001026
    emit_word(W_0051, f);
    // --- WORD 0052 @ 040064 ---
// GENERATED/FROM-LST gnus.lst:125 N_GEN 0178 КОМАНДА 00 00 0000 КОНК А(ТЗФСТР)
// GENERATED/FROM-LST gnus.lst:126 N_GEN 0179 КОМАНДА 00 00  0000  КОНК  А(МПРП)
// GENERATED/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// GENERATED/N2 R: +ДИСП70/МПРП=001164 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000103000001164
    emit_word(W_0052, f);
    // --- WORD 0053 @ 040065 ---
// GENERATED/FROM-LST gnus.lst:127 N_GEN 0180 КОМАНДА 00 00 0000 КОНК А(ОЧКСУМ)
// GENERATED/FROM-LST gnus.lst:128 N_GEN 0181 КОМАНДА 00 00  0000  КОНК  А(ЗОЧ2)
// GENERATED/N2 L: +ДИСП70/ОЧКСУМ=001217 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗОЧ2=001324 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000121700001324
    emit_word(W_0053, f);
    // --- WORD 0054 @ 040066 ---
// GENERATED/FROM-LST gnus.lst:129 N_GEN 0182 КОМАНДА 00 00 0000 КОНК А(ШКЗЗП)
// GENERATED/FROM-LST gnus.lst:130 N_GEN 0183 КОМАНДА 00 00 0000 КОНК А(СКЛАД)
// GENERATED/N2 L: +ДИСП70/ШКЗЗП=001326 +extra 00000
// GENERATED/N2 R: +ДИСП70/СКЛАД=001330 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000132600001330
    emit_word(W_0054, f);
    // --- WORD 0055 @ 040067 ---
// GENERATED/FROM-LST gnus.lst:131 N_GEN 0184 КОМАНДА 00 00 0000 КОНК А(ШКНАЧ)
// GENERATED/FROM-LST gnus.lst:132 N_GEN 0185 КОМАНДА 00 00 0000 КОНК А(ЗОЧ1Б)
// GENERATED/N2 L: +ДИСП70/ШКНАЧ=001331 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗОЧ1Б=001335 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000133100001335
    emit_word(W_0055, f);
    // --- WORD 0056 @ 040070 ---
// GENERATED/FROM-LST gnus.lst:133 N_GEN 0186 КОМАНДА 00 00  0000  КОНК  А(ЯКУС)
// GENERATED/FROM-LST gnus.lst:134 N_GEN 0187 КОМАНДА 00 00 0000 КОНК А(ЯКУСМБ)
// GENERATED/N2 L: +ДИСП70/ЯКУС=001340 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯКУСМБ=001341 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000134000001341
    emit_word(W_0056, f);
    // --- WORD 0057 @ 040071 ---
// GENERATED/FROM-LST gnus.lst:135 N_GEN 0188 КОМАНДА 00 00 0000 КОНК А(ШЗЗПСЧ)
// GENERATED/FROM-LST gnus.lst:136 N_GEN 0189 КОМАНДА 00 00  0000  КОНК  А(РЯО3)
// GENERATED/N2 L: +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЯО3=001346 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000134300001346
    emit_word(W_0057, f);
    // --- WORD 0058 @ 040072 ---
// GENERATED/FROM-LST gnus.lst:137 N_GEN 0190 КОМАНДА 00 00  0000  КОНК  А(ЯМ16)
// GENERATED/FROM-LST gnus.lst:138 N_GEN 0191 КОМАНДА 00 00 0000 КОНК А(ОКДВИЖ)
// GENERATED/N2 L: +ДИСП70/ЯМ16=001342 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОКДВИЖ=001350 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000134200001350
    emit_word(W_0058, f);
    // --- WORD 0059 @ 040073 ---
// GENERATED/FROM-LST gnus.lst:139 N_GEN 0192 КОМАНДА 00 00  0000  КОНК  А(РЯО5)
// GENERATED/FROM-LST gnus.lst:140 N_GEN 0193 КОМАНДА 00 00  0000  КОНК  А(ОШМЛ)
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОШМЛ=001352 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000135100001352
    emit_word(W_0059, f);
    // --- WORD 0060 @ 040074 ---
// GENERATED/FROM-LST gnus.lst:141 N_GEN 0194 КОМАНДА 00 00  0000  КОНК  А(ТВР1)
// GENERATED/FROM-LST gnus.lst:142 N_GEN 0195 КОМАНДА 00 00 0000 КОНК А(ШКЗАН)
// GENERATED/N2 L: +ДИСП70/ТВР1=001353 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКЗАН=001355 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000135300001355
    emit_word(W_0060, f);
    // --- WORD 0061 @ 040075 ---
// GENERATED/FROM-LST gnus.lst:143 N_GEN 0196 КОМАНДА 00 00 0000 КОНК А(ЗОНАТР)
// GENERATED/FROM-LST gnus.lst:146 N_GEN 0197 КОМАНДА 00 00 0000 КОНК А(ЗОНАМЛ)
// GENERATED/N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000144300001444
    emit_word(W_0061, f);
    // --- WORD 0062 @ 040076 ---
// GENERATED/FROM-LST gnus.lst:147 N_GEN 0198 КОМАНДА 00 00  0000  КОНК  А(СОЛ)
// GENERATED/FROM-LST gnus.lst:148 N_GEN 0199 КОМАНДА 00 00  0000  КОНК  А(МПРЛ)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 +extra 00000
// GENERATED/N2 R: +ДИСП70/МПРЛ=001451 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000144500001451
    emit_word(W_0062, f);
    // --- WORD 0063 @ 040077 ---
// GENERATED/FROM-LST gnus.lst:149 N_GEN 0200 КОМАНДА 00 00  0000  КОНК  А(ЯМ15)
// GENERATED/FROM-LST gnus.lst:150 N_GEN 0201 КОМАНДА 00 00  0000  КОНК  А(БОБ)
// GENERATED/N2 L: +ДИСП70/ЯМ15=001452 +extra 00000
// GENERATED/N2 R: +ДИСП70/БОБ=001453 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000145200001453
    emit_word(W_0063, f);
    // --- WORD 0064 @ 040100 ---
// GENERATED/FROM-LST gnus.lst:151 N_GEN 0202 КОМАНДА 00 00 0000 КОНК А(ИПЗМЛ)
// GENERATED/FROM-LST gnus.lst:152 N_GEN 0203 КОМАНДА 00 00  0000  КОНК  А(ШКОТ)
// GENERATED/N2 L: +ДИСП70/ИПЗМЛ=002003 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКОТ=002045 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200300002045
    emit_word(W_0064, f);
    // --- WORD 0065 @ 040101 ---
// GENERATED/FROM-LST gnus.lst:153 N_GEN 0204 КОМАНДА 00 00 0000 КОНК А(ШЗРАЗМ)
// GENERATED/FROM-LST gnus.lst:154 N_GEN 0205 КОМАНДА 00 00  0000  КОНК  А(ШЗН)
// GENERATED/N2 L: +ДИСП70/ШЗРАЗМ=002073 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗН=002075 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000207300002075
    emit_word(W_0065, f);
    // --- WORD 0066 @ 040102 ---
// GENERATED/FROM-LST gnus.lst:155 N_GEN 0206 КОМАНДА 00 00  0000  КОНК  А(ШКИВ)
// GENERATED/FROM-LST gnus.lst:156 N_GEN 0207 КОМАНДА 00 00  0000  КОНК  А(РШЗН)
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/N2 R: +ДИСП70/РШЗН=002100 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000207700002100
    emit_word(W_0066, f);
    // --- WORD 0067 @ 040103 ---
// GENERATED/FROM-LST gnus.lst:157 N_GEN 0208 КОМАНДА 00 00 0000 КОНК А(РШКИВ)
// GENERATED/FROM-LST gnus.lst:158 N_GEN 0209 КОМАНДА 00 00 0000 КОНК А(КУС1Б)
// GENERATED/N2 L: +ДИСП70/РШКИВ=002102 +extra 00000
// GENERATED/N2 R: +ДИСП70/КУС1Б=002103 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000210200002103
    emit_word(W_0067, f);
    // --- WORD 0068 @ 040104 ---
// GENERATED/FROM-LST gnus.lst:159 N_GEN 0210 КОМАНДА 00 00  0000  КОНК  А(ФИЗ)
// GENERATED/FROM-LST gnus.lst:160 N_GEN 0211 КОМАНДА 00 00  0000  КОНК  А(РЭ1)
// GENERATED/N2 L: +ДИСП70/ФИЗ=002117 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЭ1=002204 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000211700002204
    emit_word(W_0068, f);
    // --- WORD 0069 @ 040105 ---
// GENERATED/FROM-LST gnus.lst:161 N_GEN 0212 КОМАНДА 00 00  0000  КОНК  А(РЭ2)
// GENERATED/FROM-LST gnus.lst:162 N_GEN 0213 КОМАНДА 00 00  0000  КОНК  А(РЭ3)
// GENERATED/N2 L: +ДИСП70/РЭ2=002205 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000220500002206
    emit_word(W_0069, f);
    // --- WORD 0070 @ 040106 ---
// GENERATED/FROM-LST gnus.lst:163 N_GEN 0214 КОМАНДА 00 00  0000  КОНК  А(РЭ4)
// GENERATED/FROM-LST gnus.lst:164 N_GEN 0215 КОМАНДА 00 00  0000  КОНК  А(РЭ5)
// GENERATED/N2 L: +ДИСП70/РЭ4=002207 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЭ5=002210 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000220700002210
    emit_word(W_0070, f);
    // --- WORD 0071 @ 040107 ---
// GENERATED/FROM-LST gnus.lst:165 N_GEN 0216 КОМАНДА 00 00  0000  КОНК  А(РЭ6)
// GENERATED/FROM-LST gnus.lst:166 N_GEN 0217 КОМАНДА 00 00  0000  КОНК  А(РЭ7)
// GENERATED/N2 L: +ДИСП70/РЭ6=002211 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЭ7=002212 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221100002212
    emit_word(W_0071, f);
    // --- WORD 0072 @ 040110 ---
// GENERATED/FROM-LST gnus.lst:167 N_GEN 0218 КОМАНДА 00 00  0000  КОНК  А(СМ)
// GENERATED/FROM-LST gnus.lst:168 N_GEN 0219 КОМАНДА 00 00  0000  КОНК  А(РК)
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221300002214
    emit_word(W_0072, f);
    // --- WORD 0073 @ 040111 ---
// GENERATED/FROM-LST gnus.lst:169 N_GEN 0220 КОМАНДА 00 00  0000  КОНК  А(РМР)
// GENERATED/FROM-LST gnus.lst:170 N_GEN 0221 КОМАНДА 00 00  0000  КОНК  А(И15)
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/N2 R: +ДИСП70/И15=002216 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221500002216
    emit_word(W_0073, f);
    // --- WORD 0074 @ 040112 ---
// GENERATED/FROM-LST gnus.lst:171 N_GEN 0222 КОМАНДА 00 00  0000  КОНК  А(НЗАД)
// GENERATED/FROM-LST gnus.lst:172 N_GEN 0223 КОМАНДА 00 00  0000  КОНК  А(ЛЕСТ)
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЛЕСТ=002330 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000222200002330
    emit_word(W_0074, f);
    // --- WORD 0075 @ 040113 ---
// GENERATED/FROM-LST gnus.lst:173 N_GEN 0224 КОМАНДА 00 00 0000 КОНК А(СМШГП)
// GENERATED/FROM-LST gnus.lst:174 N_GEN 0225 КОМАНДА 00 00  0000  КОНК  А(ШККЗ)
// GENERATED/N2 L: +ДИСП70/СМШГП=002337 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШККЗ=002340 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000233700002340
    emit_word(W_0075, f);
    // --- WORD 0076 @ 040114 ---
// GENERATED/FROM-LST gnus.lst:175 N_GEN 0226 КОМАНДА 00 00  0000  КОНК  А(ТРР)
// GENERATED/FROM-LST gnus.lst:176 N_GEN 0227 КОМАНДА 00 00  0000  КОНК  А(ТРР1)
// GENERATED/N2 L: +ДИСП70/ТРР=002345 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТРР1=002347 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000234500002347
    emit_word(W_0076, f);
    // --- WORD 0077 @ 040115 ---
// GENERATED/FROM-LST gnus.lst:177 N_GEN 0228 КОМАНДА 00 00  0000  КОНК  А(ТБЛ)
// GENERATED/FROM-LST gnus.lst:178 N_GEN 0229 КОМАНДА 00 00  0000  КОНК  А(ВППС)
// GENERATED/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/N2 R: +КИТ/ВППС=072721 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007236600072721
    emit_word(W_0077, f);
    // --- WORD 0078 @ 040116 ---
// GENERATED/FROM-LST gnus.lst:179 N_GEN 0230 КОМАНДА 00 00  0000  КОНК  А(ТАС)
// GENERATED/FROM-LST gnus.lst:180 N_GEN 0231 КОМАНДА 00 00  0000  КОНК  А(ШЗЗ)
// GENERATED/N2 L: +ДИСП70/ТАС=002445 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗЗ=002645 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000244500002645
    emit_word(W_0078, f);
    // --- WORD 0079 @ 040117 ---
// GENERATED/FROM-LST gnus.lst:181 N_GEN 0232 КОМАНДА 00 00 0000 КОНК А(ШКОБМ)
// GENERATED/FROM-LST gnus.lst:182 N_GEN 0233 КОМАНДА 00 00 0000 КОНК А(ЭКБУД)
// GENERATED/N2 L: +ДИСП70/ШКОБМ=002651 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭКБУД=002653 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000265100002653
    emit_word(W_0079, f);
    // --- WORD 0080 @ 040120 ---
// GENERATED/FROM-LST gnus.lst:183 N_GEN 0234 КОМАНДА 00 00 0000 КОНК А(ОПТИМ)
// GENERATED/FROM-LST gnus.lst:184 N_GEN 0235 КОМАНДА 00 00 0000 КОНК А(БУДГДР)
// GENERATED/N2 L: +ДИСП70/ОПТИМ=002654 +extra 00000
// GENERATED/N2 R: +ДИСП70/БУДГДР=002656 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000265400002656
    emit_word(W_0080, f);
    // --- WORD 0081 @ 040121 ---
// GENERATED/FROM-LST gnus.lst:185 N_GEN 0236 КОМАНДА 00 00  0000  КОНК  А(СМШГ)
// GENERATED/FROM-LST gnus.lst:186 N_GEN 0237 КОМАНДА 00 00  0000  КОНК  А(Ш1)
// GENERATED/N2 L: +ДИСП70/СМШГ=002662 +extra 00000
// GENERATED/N2 R: +ДИСП70/Ш1=003004 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000266200003004
    emit_word(W_0081, f);
    // --- WORD 0082 @ 040122 ---
// GENERATED/FROM-LST gnus.lst:187 N_GEN 0238 КОМАНДА 00 00 0000 КОНК А(ШАРСИС)
// GENERATED/FROM-LST gnus.lst:188 N_GEN 0239 КОМАНДА 00 00 0000 КОНК А(ШАРКЗ)
// GENERATED/N2 L: +ДИСП70/ШАРСИС=003005 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШАРКЗ=003006 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000300500003006
    emit_word(W_0082, f);
    // --- WORD 0083 @ 040123 ---
// GENERATED/FROM-LST gnus.lst:189 N_GEN 0240 КОМАНДА 00 00 0000 КОНК А(ШАРБОП)
// GENERATED/FROM-LST gnus.lst:190 N_GEN 0241 КОМАНДА 00 00  0000  КОНК  А(Ш2)
// GENERATED/N2 L: +ДИСП70/ШАРБОП=003007 +extra 00000
// GENERATED/N2 R: +ДИСП70/Ш2=003010 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000300700003010
    emit_word(W_0083, f);
    // --- WORD 0084 @ 040124 ---
// GENERATED/FROM-LST gnus.lst:191 N_GEN 0242 КОМАНДА 00 00  0000  КОНК  А(Ш3)
// GENERATED/FROM-LST gnus.lst:192 N_GEN 0243 КОМАНДА 00 00 0000 КОНК А(ШЗАПОС)
// GENERATED/N2 L: +ДИСП70/Ш3=003011 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗАПОС=003015 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000301100003015
    emit_word(W_0084, f);
    // --- WORD 0085 @ 040125 ---
// GENERATED/FROM-LST gnus.lst:193 N_GEN 0244 КОМАНДА 00 00 0000 КОНК А(ШОПТИМ)
// GENERATED/FROM-LST gnus.lst:194 N_GEN 0245 КОМАНДА 00 00 0000 КОНК А(ШКПРЕ)
// GENERATED/N2 L: +ДИСП70/ШОПТИМ=003016 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКПРЕ=003020 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000301600003020
    emit_word(W_0085, f);
    // --- WORD 0086 @ 040126 ---
// GENERATED/FROM-LST gnus.lst:195 N_GEN 0246 КОМАНДА 00 00 0000 КОНК А(ШЗАВЕТ)
// GENERATED/FROM-LST gnus.lst:196 N_GEN 0247 КОМАНДА 00 00 0000 КОНК А(МГВЫБ)
// GENERATED/N2 L: +ДИСП70/ШЗАВЕТ=003017 +extra 00000
// GENERATED/N2 R: NO ADDRESS for ДИСП70/МГВЫБ
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000301700000000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 040127 ---
// GENERATED/FROM-LST gnus.lst:197 N_GEN 0248 КОМАНДА 00 00 0000 КОНК А(УПРЯТ)
// GENERATED/FROM-LST gnus.lst:198 N_GEN 0249 КОМАНДА 00 00 0000 КОНК А(ШКВОС)
// GENERATED/N2 L: +ДИСП70/УПРЯТ=003442 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКВОС=003443 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000344200003443
    emit_word(W_0087, f);
    // --- WORD 0088 @ 040130 ---
// GENERATED/FROM-LST gnus.lst:199 N_GEN 0250 КОМАНДА 00 00 0000 КОНК А(ФКУСА)
// GENERATED/FROM-LST gnus.lst:200 N_GEN 0251 КОМАНДА 00 00 0000 КОНК А(ФКУСАБ)
// GENERATED/N2 L: +ДИСП70/ФКУСА=003126 +extra 00000
// GENERATED/N2 R: +ДИСП70/ФКУСАБ=003127 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000312600003127
    emit_word(W_0088, f);
    // --- WORD 0089 @ 040131 ---
// GENERATED/FROM-LST gnus.lst:201 N_GEN 0252 КОМАНДА 00 00 0000 КОНК А(ФКУСАД)
// GENERATED/FROM-LST gnus.lst:202 N_GEN 0253 КОМАНДА 00 00 0000 КОНК А(ОЧЛИС)
// GENERATED/N2 L: +ДИСП70/ФКУСАД=003130 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000313000003131
    emit_word(W_0089, f);
    // --- WORD 0090 @ 040132 ---
// GENERATED/FROM-LST gnus.lst:203 N_GEN 0254 КОМАНДА 00 00 0000 КОНК А(ОЧЛИСД)
// GENERATED/FROM-LST gnus.lst:204 N_GEN 0255 КОМАНДА 00 00  0000  КОНК  А(ЛИС2)
// GENERATED/N2 L: +ДИСП70/ОЧЛИСД=003151 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЛИС2=003172 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000315100003172
    emit_word(W_0090, f);
    // --- WORD 0091 @ 040133 ---
// GENERATED/FROM-LST gnus.lst:205 N_GEN 0256 КОМАНДА 00 00  0000  КОНК  А(ЯЛИС)
// GENERATED/FROM-LST gnus.lst:206 N_GEN 0257 КОМАНДА 00 00 0000 КОНК А(ЯЛИСМБ)
// GENERATED/N2 L: +ДИСП70/ЯЛИС=003202 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯЛИСМБ=003203 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000320200003203
    emit_word(W_0091, f);
    // --- WORD 0092 @ 040134 ---
// GENERATED/FROM-LST gnus.lst:207 N_GEN 0258 КОМАНДА 00 00 0000 КОНК А(МБЛИС)
// GENERATED/FROM-LST gnus.lst:208 N_GEN 0259 КОМАНДА 00 00 0000 КОНК А(ЛИС1Б)
// GENERATED/N2 L: +ДИСП70/МБЛИС=003204 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЛИС1Б=003224 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000320400003224
    emit_word(W_0092, f);
    // --- WORD 0093 @ 040135 ---
// GENERATED/FROM-LST gnus.lst:211 N_GEN 0260 КОМАНДА 00 00 0000 КОНК А(ЗОНВЫ)
// GENERATED/FROM-LST gnus.lst:212 N_GEN 0261 КОМАНДА 00 00  0000  КОНК  А(ИВ)
// GENERATED/N2 L: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИВ=003236 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000323000003236
    emit_word(W_0093, f);
    // --- WORD 0094 @ 040136 ---
// GENERATED/FROM-LST gnus.lst:213 N_GEN 0262 КОМАНДА 00 00  0000  КОНК  А(ДУК)
// GENERATED/FROM-LST gnus.lst:214 N_GEN 0263 КОМАНДА 00 00 0000 КОНК А(ШЗУПР)
// GENERATED/N2 L: +ДИСП70/ДУК=003121 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗУПР=003317 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000312100003317
    emit_word(W_0094, f);
    // --- WORD 0095 @ 040137 ---
// GENERATED/FROM-LST gnus.lst:215 N_GEN 0264 КОМАНДА 00 00 0000 КОНК А(ЭТУПР)
// GENERATED/FROM-LST gnus.lst:216 N_GEN 0265 КОМАНДА 00 00 0000 КОНК А(БУДУПР)
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/N2 R: +ДИСП70/БУДУПР=003321 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332000003321
    emit_word(W_0095, f);
    // --- WORD 0096 @ 040140 ---
// GENERATED/FROM-LST gnus.lst:217 N_GEN 0266 КОМАНДА 00 00 0000 КОНК А(SSЕСТЬ)
// GENERATED/FROM-LST gnus.lst:218 N_GEN 0267 КОМАНДА 00 00 0000 КОНК А(ШЗБУДС)
// GENERATED/N2 L: +ДИСП70/SSЕСТЬ=003322 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗБУДС=003325 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332200003325
    emit_word(W_0096, f);
    // --- WORD 0097 @ 040141 ---
// GENERATED/FROM-LST gnus.lst:219 N_GEN 0268 КОМАНДА 00 00 0000 КОНК А(ШЗБУДП)
// GENERATED/FROM-LST gnus.lst:220 N_GEN 0269 КОМАНДА 00 00  0000  КОНК  А(ШКДТ)
// GENERATED/N2 L: +ДИСП70/ШЗБУДП=003326 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКДТ=003327 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332600003327
    emit_word(W_0097, f);
    // --- WORD 0098 @ 040142 ---
// GENERATED/FROM-LST gnus.lst:221 N_GEN 0270 КОМАНДА 00 00 0000 КОНК А(ШКДТП)
// GENERATED/FROM-LST gnus.lst:222 N_GEN 0271 КОМАНДА 00 00 0000 КОНК А(ШКЗЗК)
// GENERATED/N2 L: +ДИСП70/ШКДТП=003342 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКЗЗК=003355 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000334200003355
    emit_word(W_0098, f);
    // --- WORD 0099 @ 040143 ---
// GENERATED/FROM-LST gnus.lst:223 N_GEN 0272 КОМАНДА 00 00 0000 КОНК А(ШМАРС)
// GENERATED/FROM-LST gnus.lst:224 N_GEN 0273 КОМАНДА 00 00  0000  КОНК  А(ШКМБ)
// GENERATED/N2 L: +ДИСП70/ШМАРС=003361 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКМБ=003374 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000336100003374
    emit_word(W_0099, f);
    // --- WORD 0100 @ 040144 ---
// GENERATED/FROM-LST gnus.lst:225 N_GEN 0274 КОМАНДА 00 00 0000 КОНК А(ШКОМБ)
// GENERATED/FROM-LST gnus.lst:226 N_GEN 0275 КОМАНДА 00 00  0000  КОНК  А(ШКМД)
// GENERATED/N2 L: +ДИСП70/ШКОМБ=003376 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКМД=003400 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000337600003400
    emit_word(W_0100, f);
    // --- WORD 0101 @ 040145 ---
// GENERATED/FROM-LST gnus.lst:227 N_GEN 0276 КОМАНДА 00 00 0000 КОНК А(ШКОМД)
// GENERATED/FROM-LST gnus.lst:228 N_GEN 0277 КОМАНДА 00 00 0000 КОНК А(ШКОМЛ)
// GENERATED/N2 L: +ДИСП70/ШКОМД=003402 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКОМЛ=003406 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000340200003406
    emit_word(W_0101, f);
    // --- WORD 0102 @ 040146 ---
// GENERATED/FROM-LST gnus.lst:229 N_GEN 0278 КОМАНДА 00 00  0000  КОНК  А(ШКМЛ)
// GENERATED/FROM-LST gnus.lst:230 N_GEN 0279 КОМАНДА 00 00  0000  КОНК  А(ШКОГ)
// GENERATED/N2 L: +ДИСП70/ШКМЛ=003404 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКОГ=003411 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000340400003411
    emit_word(W_0102, f);
    // --- WORD 0103 @ 040147 ---
// GENERATED/FROM-LST gnus.lst:231 N_GEN 0280 КОМАНДА 00 00  0000  КОНК  А(ШКОШ)
// GENERATED/FROM-LST gnus.lst:232 N_GEN 0281 КОМАНДА 00 00 0000 КОНК А(ШКЗАКС)
// GENERATED/N2 L: +ДИСП70/ШКОШ=003413 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКЗАКС=000475 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000341300000475
    emit_word(W_0103, f);
    // --- WORD 0104 @ 040150 ---
// GENERATED/FROM-LST gnus.lst:233 N_GEN 0282 КОМАНДА 00 00 0000 КОНК А(ШКЗАКЗ)
// GENERATED/FROM-LST gnus.lst:234 N_GEN 0283 КОМАНДА 00 00 0000 КОНК А(ШЗПОМД)
// GENERATED/N2 L: +ДИСП70/ШКЗАКЗ=000443 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044300003762
    emit_word(W_0104, f);
    // --- WORD 0105 @ 040151 ---
// GENERATED/FROM-LST gnus.lst:235 N_GEN 0284 КОМАНДА 00 00 0000 КОНК А(ШЗПОМБ)
// GENERATED/FROM-LST gnus.lst:236 N_GEN 0285 КОМАНДА 00 00 0000 КОНК А(ШЗЗОБМ)
// GENERATED/N2 L: +ДИСП70/ШЗПОМБ=003763 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000376300003764
    emit_word(W_0105, f);
    // --- WORD 0106 @ 040152 ---
// GENERATED/FROM-LST gnus.lst:237 N_GEN 0286 КОМАНДА 00 00 0000 КОНК А(ВИГ11)
// GENERATED/FROM-LST gnus.lst:238 N_GEN 0287 КОМАНДА 00 00 0000 КОНК А(ОЖОСВ)
// GENERATED/N2 L: +ДИСП70/ВИГ11=003305 +extra 00000
// GENERATED/N2 R: +КИТ/ОЖОСВ=072152 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000330500072152
    emit_word(W_0106, f);
    // --- WORD 0107 @ 040153 ---
// GENERATED/FROM-LST gnus.lst:239 N_GEN 0288 КОМАНДА 00 00 0000 КОНК А(ШОЧНМД)
// GENERATED/FROM-LST gnus.lst:240 N_GEN 0289 КОМАНДА 00 00  0000  КОНК  А(ШОЧЛ)
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007215400072156
    emit_word(W_0107, f);
    // --- WORD 0108 @ 040154 ---
// GENERATED/FROM-LST gnus.lst:241 N_GEN 0290 КОМАНДА 00 00  0000  КОНК  А(СИСТ)
// GENERATED/FROM-LST gnus.lst:242 N_GEN 0291 КОМАНДА 00 00 0000 КОНК А(ТАСТЗ)
// GENERATED/N2 L: +КИТ/СИСТ=072266 +extra 00000
// GENERATED/N2 R: +КИТ/ТАСТЗ=072311 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007226600072311
    emit_word(W_0108, f);
    // --- WORD 0109 @ 040155 ---
// GENERATED/FROM-LST gnus.lst:243 N_GEN 0292 КОМАНДА 00 00 0000 КОНК А(ДСТОП)
// GENERATED/FROM-LST gnus.lst:244 N_GEN 0293 КОМАНДА 00 00 0000 КОНК А(ПЕРЕ2)
// GENERATED/N2 L: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/N2 R: +КИТ/ПЕРЕ2=072314 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007231300072314
    emit_word(W_0109, f);
    // --- WORD 0110 @ 040156 ---
// GENERATED/FROM-LST gnus.lst:245 N_GEN 0294 КОМАНДА 00 00 0000 КОНК А(ЗАКАЗ)
// GENERATED/FROM-LST gnus.lst:246 N_GEN 0295 КОМАНДА 00 00  0000  КОНК  А(ШКОР)
// GENERATED/N2 L: +КИТ/ЗАКАЗ=072322 +extra 00000
// GENERATED/N2 R: +КИТ/ШКОР=072326 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007232200072326
    emit_word(W_0110, f);
    // --- WORD 0111 @ 040157 ---
// GENERATED/FROM-LST gnus.lst:247 N_GEN 0296 КОМАНДА 00 00  0000  КОНК  А(ШКЗ)
// GENERATED/FROM-LST gnus.lst:248 N_GEN 0297 КОМАНДА 00 00 0000 КОНК А(ШКВМК)
// GENERATED/N2 L: +КИТ/ШКЗ=072327 +extra 00000
// GENERATED/N2 R: +КИТ/ШКВМК=072330 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007232700072330
    emit_word(W_0111, f);
    // --- WORD 0112 @ 040160 ---
// GENERATED/FROM-LST gnus.lst:249 N_GEN 0298 КОМАНДА 00 00  0000  КОНК  А(МПРЗ)
// GENERATED/FROM-LST gnus.lst:250 N_GEN 0299 КОМАНДА 00 00  0000  КОНК  А(МПЗС)
// GENERATED/N2 L: +КИТ/МПРЗ=072331 +extra 00000
// GENERATED/N2 R: +КИТ/МПЗС=072341 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007233100072341
    emit_word(W_0112, f);
    // --- WORD 0113 @ 040161 ---
// GENERATED/FROM-LST gnus.lst:251 N_GEN 0300 КОМАНДА 00 00  0000  КОНК  А(ШКАС)
// GENERATED/FROM-LST gnus.lst:252 N_GEN 0301 КОМАНДА 00 00 0000 КОНК А(ШЗПРИМ)
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007702300077011
    emit_word(W_0113, f);
    // --- WORD 0114 @ 040162 ---
// GENERATED/FROM-LST gnus.lst:253 N_GEN 0302 КОМАНДА 00 00  0000  КОНК  А(ШРИН)
// GENERATED/FROM-LST gnus.lst:254 N_GEN 0303 КОМАНДА 00 00  0000  КОНК  А(ШНР)
// GENERATED/N2 L: +МОТТ/ШРИН=077210 +extra 00000
// GENERATED/N2 R: +МОТТ/ШНР=077207 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007721000077207
    emit_word(W_0114, f);
    // --- WORD 0115 @ 040163 ---
// GENERATED/FROM-LST gnus.lst:255 N_GEN 0304 КОМАНДА 00 00  0000  КОНК  А(ШКАЛ)
// GENERATED/FROM-LST gnus.lst:256 N_GEN 0305 КОМАНДА 00 00  0000  КОНК  А(ШКАП)
// GENERATED/N2 L: +МОТТ/ШКАЛ=077206 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКАП=003372 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0007720600003372
    emit_word(W_0115, f);
    // --- WORD 0116 @ 040164 ---
// GENERATED/FROM-LST gnus.lst:257 N_GEN 0306 КОМАНДА 00 00  0000  КОНК  А(НБТ1)
// GENERATED/FROM-LST gnus.lst:258 N_GEN 0307 КОМАНДА 00 00 00000  КОНК  А(0)
// GENERATED/N2 L: +ДИСП70/НБТ1=003416 +extra 00000
// GENERATED/FROM-LST: no gnus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000341600000000
    emit_word(W_0116, f);
    fclose(f);
    return 0;
}
